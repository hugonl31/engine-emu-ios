#include "game.hpp"
// fend 14901
Value f139(Value P15_9519) { Globals& G = *now_; 
Value d_9520 = ({ const Value t1826[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_444, undefined, t1826, uint32_t(4)); });
(void)({ const Value t1827 = P15_9519; ({ const Value t1828[] = {d_9520, TX(120)}; invoke(t1827, NM(129), SITE(829), t1828, uint32_t(2)); }); });
(void)({ const Value t1829 = P15_9519; ({ const Value t1830[] = {d_9520, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.5), G.SH_453, Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1829, NM(135), SITE(830), t1830, uint32_t(4)); }); });
(void)({ const Value t1831 = P15_9519; ({ const Value t1832[] = {d_9520, Value(0.6), TX(123), Value(0.7)}; invoke(t1831, NM(128), SITE(831), t1832, uint32_t(4)); }); });
return undefined;
}
// roofglass 16198
Value f146(Value P15_9559) { Globals& G = *now_; 
Value d_9560 = TX(171);
(void)({ const Value t1986 = P15_9559; ({ const Value t1987[] = {d_9560, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t1986, NM(116), SITE(892), t1987, uint32_t(2)); }); });
(void)({ const Value t1988 = P15_9559; ({ const Value t1989[] = {d_9560, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t1988, NM(127), SITE(893), t1989, uint32_t(4)); }); });
for (Walk t1990(listed({Value(0.0), Value(40.0), Value(80.0)})); t1990.next();) { Value x_9561 = t1990.now();
(void)({ const Value t1991 = P15_9559; ({ const Value t1992[] = {glue({TX(89), Value((num(x_9561) * 1.2)), TX(172), ({ const Value t1993[] = {Value((num(x_9561) * 0.95))}; call(G.N2_442, undefined, t1993, uint32_t(1)); }), TX(173)}), Value(2.4), TX(113), Value(1.0)}; invoke(t1991, NM(128), SITE(894), t1992, uint32_t(4)); }); });
}
return undefined;
}
// bezierCurveTo 23631
Value w266(const Call& c) { (void)c;   const Value o_10535 = c.fn->held_()[0]; const double c2_10530 = num(c.fn->held_()[1]); const double d_10531 = num(c.fn->held_()[2]);  Value a2_10541 = c[0]; Value b_10542 = c[1]; Value e_10543 = c[2]; Value g_10544 = c[3]; Value x_10545 = c[4]; Value y_10546 = c[5]; 
return ({ const Value t3691 = o_10535; ({ Arr* t3692 = array(3); spread(t3692, f263(a2_10541, b_10542, c2_10530, d_10531)); spread(t3692, f263(e_10543, g_10544, c2_10530, d_10531)); spread(t3692, f263(x_10545, y_10546, c2_10530, d_10531)); const Value t3692r = invoke(t3691, NM(338), SITE(1896), t3692->a, uint32_t(t3692->n)); keep(t3692); t3692r; }); });
}
// drawCar 24053
Value f301(Value ctx_10722, Value i_10723, Value x_10724, Value y_10725, Value k_10726, Value o_10727) { Globals& G = *now_; if (missing(o_10727)) o_10727 = Value(object()); 
Value a2_10728 = element(G.ART2_708, i_10723); Value d_10729 = element(G.D_685, i_10723);
if (!truthy(a2_10728)) {
return undefined;
}
Value p_10730 = f282(i_10723); Value dir_10731 = ({ const Value t4003 = get(o_10727, NM(370), SITE(2096)); truthy(t4003) ? t4003 : Value(1.0); }); double px3_10732 = (num(lengthOf(a2_10728, SITE(2097))) * num(k_10726)); bool auto3_10733 = (looseEqual(get(o_10727, NM(371), SITE(2098)), null) || equal(get(o_10727, NM(371), SITE(2099)), TX(307))); double size2_10734 = (truthy(get(a2_10728, NM(137), SITE(2100))) ? (px3_10732 * 1.8) : px3_10732); Value lv_10735 = (auto3_10733 ? Value(((size2_10734 < 28.0) ? 0.0 : ((size2_10734 < 230.0) ? 1.0 : 2.0))) : get(o_10727, NM(371), SITE(2101))); double fin_10736 = (auto3_10733 ? Jmin(1.0, Jmax(0.0, ((size2_10734 - 28.0) / 20.0))) : 1.0); double fin2_10737 = (auto3_10733 ? Jmin(1.0, Jmax(0.0, ((size2_10734 - 230.0) / 60.0))) : 1.0);
bool bare6_10738 = equal(get(o_10727, NM(204), SITE(2102)), TX(308)); Value P15_10739 = (truthy(({ const Value t4004 = get(o_10727, NM(193), SITE(2104)); !truthy(t4004) ? t4004 : Value(!bare6_10738); })) ? get(o_10727, NM(193), SITE(2103)) : null); Value tone3_10740 = ({ const Value t4005 = get(o_10727, NM(372), SITE(2105)); truthy(t4005) ? t4005 : Value(function(w302, "", 1, {}, 2)); }); Value ink2_10741 = ({ const Value t4006 = get(o_10727, NM(49), SITE(2106)); truthy(t4006) ? t4006 : G.INK_679; }); Value fill_10742 = (truthy(P15_10739) ? ({ const Value t4007[] = {get(P15_10739, NM(186), SITE(2107))}; call(tone3_10740, undefined, t4007, uint32_t(1)); }) : ({ const Value t4009 = get(o_10727, NM(204), SITE(2108)); truthy(t4009) ? t4009 : (truthy(get(o_10727, NM(373), SITE(2110))) ? ({ const Value t4008[] = {G.FILL_680, get(o_10727, NM(373), SITE(2109)), Value(0.3)}; call(G.mix4_712, undefined, t4008, uint32_t(3)); }) : G.FILL_680); })); Value lum2_10743 = (truthy(P15_10739) ? ({ const Value t4010[] = {get(P15_10739, NM(186), SITE(2111))}; call(G.lumOf_722, undefined, t4010, uint32_t(1)); }) : Value(0.0)); Value sun_10744 = (truthy(P15_10739) ? ({ const Value t4011[] = {TX(309)}; call(tone3_10740, undefined, t4011, uint32_t(1)); }) : TX(309)); Value pale2_10745 = (truthy(P15_10739) ? ({ const Value t4012[] = {G.INK_679}; call(tone3_10740, undefined, t4012, uint32_t(1)); }) : ink2_10741); bool tiny_10746 = (!truthy(lv_10735) && (px3_10732 < 26.0)); double W9_10747 = (truthy(get(o_10727, NM(233), SITE(2113))) ? 0.85 : (auto3_10733 ? (equal(lv_10735, Value(2.0)) ? (1.2 + (0.3 * fin2_10737)) : Jmax((tiny_10746 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_10728, NM(137), SITE(2112))) ? (px3_10732 * 1.3) : px3_10732) - 34.0) / 80.0))))) : (equal(lv_10735, Value(2.0)) ? 1.5 : (truthy(lv_10735) ? Jmax(0.95, Jmin(1.2, (px3_10732 / 85.0))) : Jmax((tiny_10746 ? 0.6 : 0.7), Jmin(1.1, (px3_10732 / 55.0))))))); double u_10748 = (num(k_10726) / 100.0); Value roll5_10749 = ({ const Value t4013 = get(o_10727, NM(374), SITE(2114)); truthy(t4013) ? t4013 : Value(0.0); });
(void)({ const Value t4014 = ctx_10722; invoke(t4014, NM(35), SITE(2115), nullptr, uint32_t(0)); });
(void)({ const Value t4015 = ctx_10722; const Value t4017 = get(t4015, NM(30), SITE(2116)); const double t4018 = (num(t4017) * num(({ const Value t4019 = get(o_10727, NM(375), SITE(2117)); !t4019.none() ? t4019 : Value(1.0); }))); set(t4015, NM(30), Value(t4018), SITE(2118)); t4018; });
(void)({ const Value t4020 = ctx_10722; ({ const Value t4021[] = {x_10724, y_10725}; invoke(t4020, NM(187), SITE(2119), t4021, uint32_t(2)); }); });
(void)({ const Value t4022 = ctx_10722; ({ const Value t4023[] = {Value((num(dir_10731) * u_10748)), Value((-u_10748))}; invoke(t4022, NM(188), SITE(2120), t4023, uint32_t(2)); }); });
if (truthy(get(o_10727, NM(376), SITE(2121)))) {
{
double h4_10794 = (num(get(element(get(a2_10728, NM(236), SITE(2122)), 0.0), NM(61), SITE(2123))) * 100.0);
(void)({ const Value t4024 = ctx_10722; ({ const Value t4025[] = {Value(0.0), Value(h4_10794)}; invoke(t4024, NM(187), SITE(2124), t4025, uint32_t(2)); }); });
(void)({ const Value t4026 = ctx_10722; ({ const Value t4027[] = {get(o_10727, NM(376), SITE(2125))}; invoke(t4026, NM(279), SITE(2126), t4027, uint32_t(1)); }); });
(void)({ const Value t4028 = ctx_10722; ({ const Value t4029[] = {Value(0.0), Value((-h4_10794))}; invoke(t4028, NM(187), SITE(2127), t4029, uint32_t(2)); }); });
}
}
(void)({ const Value t4031 = ({ const Value t4030 = TX(225); set(ctx_10722, NM(325), t4030, SITE(2128)); t4030; }); set(ctx_10722, NM(303), t4031, SITE(2129)); t4031; });
Value base11_10750 = get(ctx_10722, NM(30), SITE(2130));
const Value t4034 = listOf(({ const Value t4033 = get(d_10729, NM(189), SITE(2131)); truthy(t4033) ? t4033 : listed({get(d_10729, NM(227), SITE(2132)), ({ const Value t4032[] = {i_10723}; call(G.lowOf_718, undefined, t4032, uint32_t(1)); })}); })); Value topL_10753 = element(t4034, 0.0); Value footL_10754 = element(t4034, 1.0); Value edge7_10755 = ((!truthy(P15_10739) || bare6_10738) ? ink2_10741 : ({ const Value t4035 = Value(function(w305, "", 0, {ctx_10722, topL_10753, footL_10754, fill_10742, pale2_10745, lum2_10743}, 2)); call(t4035, undefined, nullptr, uint32_t(0)); }));
Value roof6_10756 = (truthy(({ const Value t4039 = ({ const Value t4038 = ({ const Value t4037 = P15_10739; !truthy(t4037) ? t4037 : get(P15_10739, NM(13), SITE(2134)); }); !truthy(t4038) ? t4038 : Value(!truthy(get(P15_10739, NM(377), SITE(2135)))); }); !truthy(t4039) ? t4039 : Value(!bare6_10738); })) ? ({ const Value t4036[] = {get(P15_10739, NM(13), SITE(2133))}; call(tone3_10740, undefined, t4036, uint32_t(1)); }) : fill_10742); Value lit8_10757 = ((!truthy(P15_10739) || bare6_10738) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof6_10756, sun_10744, Value(0.0)})}));
if (truthy(({ const Value t4041 = ({ const Value t4040 = lengthOf(lit8_10757, SITE(2136)); !truthy(t4040) ? t4040 : get(o_10727, NM(66), SITE(2137)); }); !truthy(t4041) ? t4041 : Value(less(get(get(o_10727, NM(66), SITE(2138)), NM(152), SITE(2139)), Value(0.03), 1)); }))) {
(void)({ const Value t4042 = lit8_10757; ({ const Value t4043[] = {listed({Value((num(get(get(o_10727, NM(66), SITE(2140)), NM(7), SITE(2141))) * num(dir_10731))), get(get(o_10727, NM(66), SITE(2142)), NM(8), SITE(2143)), get(get(o_10727, NM(66), SITE(2144)), NM(152), SITE(2145)), roof6_10756, get(get(o_10727, NM(66), SITE(2146)), NM(186), SITE(2147)), Value(1.0)})}; invoke(t4042, NM(2), SITE(2148), t4043, uint32_t(1)); }); });
}


Value rgb12_10760 = ({ const Value t4048 = ({ const Value t4046 = ({ const Value t4044 = sun_10744; ({ const Value t4045[] = {regex(TX(310), "gi")}; invoke(t4044, NM(309), SITE(2149), t4045, uint32_t(1)); }); }); ({ const Value t4047[] = {Value(function(w310, "", 1, {}, 2))}; invoke(t4046, NM(16), SITE(2150), t4047, uint32_t(1)); }); }); ({ const Value t4049[] = {TX(1)}; invoke(t4048, NM(17), SITE(2151), t4049, uint32_t(1)); }); }); Value grey2_10761 = (truthy(P15_10739) ? ({ const Value t4050[] = {TX(311)}; call(tone3_10740, undefined, t4050, uint32_t(1)); }) : ink2_10741); Value rubber2_10762 = (!truthy(P15_10739) ? ink2_10741 : Value(function(w311, "", 1, {ctx_10722, tone3_10740}, 2)));










Value open11_10774 = ({ const Value t4051 = get(d_10729, NM(378), SITE(2152)); truthy(t4051) ? t4051 : Value(equal(i_10723, Value(44.0))); }); Value holes2_10775 = (truthy(({ const Value t4053 = open11_10774; !truthy(t4053) ? t4053 : get(p_10730, NM(228), SITE(2154)); })) ? ({ const Value t4052[] = {TX(312)}; construct(global(NM(274), SITE(2153)), t4052, uint32_t(1)); }) : null);
if (truthy(holes2_10775)) {
(void)({ const Value t4054 = holes2_10775; ({ const Value t4055[] = {get(p_10730, NM(228), SITE(2155))}; invoke(t4054, NM(379), SITE(2156), t4055, uint32_t(1)); }); });
}

if (!equal(ctx_10722, G.onto_688)) {
{
(void)(G.onto_688 = ctx_10722);
(G.canvas_689 = (G.canvas_689 + 1.0));
}
}
Value night11_10777 = ({ Value t4057 = (truthy(P15_10739) ? ({ const Value t4056[] = {TX(313)}; call(tone3_10740, undefined, t4056, uint32_t(1)); }) : TX(2)); add(t4057, Value(G.canvas_689)); }); Value inked2_10779 = (truthy(P15_10739) ? grey2_10761 : ink2_10741);

Value lean6_10781 = ({ Value t4061 = ({ const Value t4058 = get(o_10727, NM(380), SITE(2157)); truthy(t4058) ? t4058 : Value(0.0); }); add(t4061, Value(({ Value t4060 = get(a2_10728, NM(244), SITE(2158)); (num(t4060) * (1.0 - num(({ const Value t4059 = get(o_10727, NM(381), SITE(2159)); truthy(t4059) ? t4059 : Value(0.0); })))); }))); });





Value wheel6_10789 = Value(function(w351, "wheel6", 2, {o_10727, ctx_10722, roll5_10749, dir_10731, p_10730, lv_10735, Value(W9_10747), Value(u_10748), base11_10750, P15_10739, rubber2_10762, ink2_10741, tone3_10740, Value(fin2_10737), a2_10728, Value(bare6_10738), Value(tiny_10746)}, 2));

if (({ Value t4062 = get(o_10727, NM(382), SITE(2160)); !equal(t4062, ({ 0.0; undefined; })); })) {
{
(void)({ Value t4064 = ({ Value t4063 = get(a2_10728, NM(236), SITE(2161)); element(t4063, get(o_10727, NM(382), SITE(2162))); }); f351(t4064, get(o_10727, NM(382), SITE(2163)), o_10727, ctx_10722, roll5_10749, dir_10731, p_10730, lv_10735, W9_10747, u_10748, base11_10750, P15_10739, rubber2_10762, ink2_10741, tone3_10740, fin2_10737, a2_10728, bare6_10738, tiny_10746); });
(void)({ const Value t4065 = ctx_10722; invoke(t4065, NM(40), SITE(2164), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t4066 = ctx_10722; invoke(t4066, NM(35), SITE(2165), nullptr, uint32_t(0)); });
(void)f329(o_10727, ctx_10722, lean6_10781, a2_10728, d_10729);
(void)f319(get(p_10730, NM(158), SITE(2166)), (W9_10747 * 0.8), 0.6, undefined, P15_10739, fill_10742, base11_10750, ctx_10722, o_10727, lv_10735, d_10729, edge7_10755, grey2_10761, ink2_10741, u_10748, sun_10744, lum2_10743, topL_10753, footL_10754, rgb12_10760);
(void)({ Value t4067 = get(p_10730, NM(383), SITE(2167)); f304(t4067, (bare6_10738 ? null : G.VOID_683), undefined, undefined, base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748); });
(void)f328(get(p_10730, NM(384), SITE(2168)), lv_10735, tiny_10746, o_10727, fin2_10737, fin_10736, bare6_10738, W9_10747, ink2_10741, ctx_10722, P15_10739, fill_10742, base11_10750, d_10729, tone3_10740, p_10730, inked2_10779, u_10748, grey2_10761, edge7_10755, sun_10744, lum2_10743, topL_10753, footL_10754, rgb12_10760, night11_10777);
(void)({ const Value t4068 = ctx_10722; invoke(t4068, NM(40), SITE(2169), nullptr, uint32_t(0)); });
if (truthy(({ const Value t4069 = lv_10735; !truthy(t4069) ? t4069 : P15_10739; }))) {
for (Walk t4070(get(p_10730, NM(308), SITE(2170))); t4070.next();) { Value q2_11101 = t4070.now();
(void)f234(ctx_10722, q2_11101, base11_10750, tone3_10740, !!truthy(get(o_10727, NM(233), SITE(2171))));
}
} else {
if (truthy(lv_10735)) {
for (Walk t4071(get(p_10730, NM(308), SITE(2172))); t4071.next();) { Value q2_11102 = t4071.now();
{
(void)({ const Value t4072 = base11_10750; set(ctx_10722, NM(30), t4072, SITE(2173)); t4072; });
(void)({ const Value t4073 = fill_10742; set(ctx_10722, NM(289), t4073, SITE(2174)); t4073; });
(void)({ const double t4074 = (2.0 * num(get(q2_11102, NM(61), SITE(2175)))); set(ctx_10722, NM(290), Value(t4074), SITE(2176)); t4074; });
(void)({ const Value t4075 = ctx_10722; invoke(t4075, NM(119), SITE(2177), nullptr, uint32_t(0)); });
(void)({ const Value t4076 = get(q2_11102, NM(117), SITE(2178)); ({ const Value t4077[] = {Value(function(w355, "", 2, {ctx_10722}, 2))}; invoke(t4076, NM(21), SITE(2179), t4077, uint32_t(1)); }); });
(void)({ const Value t4078 = ctx_10722; invoke(t4078, NM(291), SITE(2180), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_10729, NM(177), SITE(2181)), TX(120))) {
{
(void)({ Value t4079 = get(p_10730, NM(353), SITE(2182)); f304(t4079, (bare6_10738 ? null : G.VOID_683), undefined, undefined, base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748); });
(void)f353(a2_10728, wheel6_10789, P15_10739, lv_10735, d_10729, o_10727, ctx_10722, base11_10750, fin_10736);
}
}
(void)({ const Value t4080 = ctx_10722; invoke(t4080, NM(35), SITE(2183), nullptr, uint32_t(0)); });
(void)f329(o_10727, ctx_10722, lean6_10781, a2_10728, d_10729);
if (!tiny_10746) {
(void)f319(get(p_10730, NM(58), SITE(2184)), (W9_10747 * 0.9), 0.8, undefined, P15_10739, fill_10742, base11_10750, ctx_10722, o_10727, lv_10735, d_10729, edge7_10755, grey2_10761, ink2_10741, u_10748, sun_10744, lum2_10743, topL_10753, footL_10754, rgb12_10760);
}
(void)f328(get(p_10730, NM(385), SITE(2185)), lv_10735, tiny_10746, o_10727, fin2_10737, fin_10736, bare6_10738, W9_10747, ink2_10741, ctx_10722, P15_10739, fill_10742, base11_10750, d_10729, tone3_10740, p_10730, inked2_10779, u_10748, grey2_10761, edge7_10755, sun_10744, lum2_10743, topL_10753, footL_10754, rgb12_10760, night11_10777);
(void)({ const Value t4081 = ctx_10722; invoke(t4081, NM(40), SITE(2186), nullptr, uint32_t(0)); });
(void)({ const Value t4082 = ctx_10722; invoke(t4082, NM(35), SITE(2187), nullptr, uint32_t(0)); });
(void)f329(o_10727, ctx_10722, lean6_10781, a2_10728, d_10729);
if (truthy(({ const Value t4083 = get(p_10730, NM(386), SITE(2188)); !truthy(t4083) ? t4083 : lv_10735; }))) {
(void)f304(get(p_10730, NM(386), SITE(2189)), null, Value((W9_10747 * 0.9)), Value((0.75 * fin_10736)), base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748);
}
(void)f324(undefined, o_10727, p_10730, tone3_10740, d_10729, base11_10750, ctx_10722, tiny_10746, ink2_10741, grey2_10761, u_10748, lv_10735, P15_10739, rgb12_10760);
if (truthy(({ const Value t4084 = holes2_10775; !truthy(t4084) ? t4084 : P15_10739; }))) {
{
(void)({ const Value t4085 = ctx_10722; invoke(t4085, NM(35), SITE(2190), nullptr, uint32_t(0)); });
(void)({ const Value t4086 = ctx_10722; ({ const Value t4087[] = {holes2_10775, TX(194)}; invoke(t4086, NM(121), SITE(2191), t4087, uint32_t(2)); }); });
}
}
(void)({ Value t4088 = get(p_10730, NM(143), SITE(2192)); f304(t4088, fill_10742, Value((truthy(P15_10739) ? 0.0 : W9_10747)), undefined, base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748); });
if (truthy(P15_10739)) {
(void)f316(get(p_10730, NM(143), SITE(2193)), Value(1.0), P15_10739, d_10729, ctx_10722, base11_10750, tone3_10740, p_10730, lv_10735, o_10727, px3_10732, a2_10728, i_10723, lit8_10757, topL_10753, footL_10754, lum2_10743, rgb12_10760, sun_10744);
}
(void)({ Value t4089 = get(p_10730, NM(65), SITE(2194)); Value t4090 = G.GLASS_681; f304(t4089, t4090, Value((truthy(lv_10735) ? (W9_10747 * 0.7) : 0.0)), Value((0.7 * fin_10736)), base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748); });
if (truthy(({ const Value t4091 = get(p_10730, NM(312), SITE(2195)); !truthy(t4091) ? t4091 : lv_10735; }))) {
{
(void)({ Value t4093 = get(p_10730, NM(312), SITE(2196)); f304(t4093, (truthy(P15_10739) ? ({ const Value t4092[] = {TX(314)}; call(tone3_10740, undefined, t4092, uint32_t(1)); }) : fill_10742), Value((W9_10747 * 0.6)), Value((0.6 * fin_10736)), base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748); });
if (truthy(({ const Value t4094 = P15_10739; !truthy(t4094) ? t4094 : get(o_10727, NM(233), SITE(2197)); }))) {
{
for (Walk t4095(get(p_10730, NM(354), SITE(2198))); t4095.next();) { Value q2_11105 = t4095.now();
if ((({ Value t4096 = element(get(q2_11105, NM(8), SITE(2199)), 1.0); (num(t4096) - num(element(get(q2_11105, NM(8), SITE(2200)), 0.0))); }) > 1.5)) {
(void)f233(ctx_10722, q2_11105, base11_10750, tone3_10740);
}
}
}
}
}
}
if (truthy(lv_10735)) {
for (Walk t4097(get(p_10730, NM(63), SITE(2201))); t4097.next();) { Value q2_11106 = t4097.now();
if (truthy(P15_10739)) { (void)f232(ctx_10722, q2_11106, base11_10750, tone3_10740, !!truthy(get(o_10727, NM(233), SITE(2202))));
 } else { (void)f304(get(q2_11106, NM(124), SITE(2203)), fill_10742, Value((W9_10747 * 0.6)), Value((0.6 * fin_10736)), base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748);
 }
}
}
if (truthy(({ const Value t4098 = holes2_10775; !truthy(t4098) ? t4098 : P15_10739; }))) {
(void)({ const Value t4099 = ctx_10722; invoke(t4099, NM(40), SITE(2204), nullptr, uint32_t(0)); });
}
(void)f325(get(p_10730, NM(228), SITE(2205)), open11_10774, P15_10739, ctx_10722, d_10729, rgb12_10760, base11_10750, tone3_10740, lv_10735, W9_10747, edge7_10755, o_10727, p_10730, i_10723, fin2_10737, a2_10728, u_10748, grey2_10761, ink2_10741);
if (truthy(({ const Value t4100 = get(p_10730, NM(387), SITE(2206)); !truthy(t4100) ? t4100 : lv_10735; }))) {
(void)({ Value t4102 = get(p_10730, NM(387), SITE(2207)); f304(t4102, (truthy(P15_10739) ? ({ const Value t4101[] = {TX(315)}; call(tone3_10740, undefined, t4101, uint32_t(1)); }) : G.GLASS_681), Value((W9_10747 * 0.5)), Value((0.3 * fin_10736)), base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748); });
}
if (truthy(get(p_10730, NM(356), SITE(2208)))) {
for (Walk t4103(get(p_10730, NM(356), SITE(2209))); t4103.next();) { Value q2_11107 = t4103.now();
{
if (truthy(P15_10739)) {
(void)f221(ctx_10722, q2_11107, base11_10750, rgb12_10760, !!truthy(get(o_10727, NM(233), SITE(2210))));
} else {
if (!equal(get(q2_11107, NM(83), SITE(2211)), TX(212))) {
(void)({ Value t4104 = get(q2_11107, NM(124), SITE(2212)); f304(t4104, G.GLASS_681, undefined, undefined, base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748); });
}
}
}
}
}
if (truthy(({ const Value t4105 = lv_10735; !truthy(t4105) ? t4105 : P15_10739; }))) {
{
Value L5_11108 = (truthy(get(o_10727, NM(233), SITE(2214))) ? get(p_10730, NM(233), SITE(2213)) : p_10730);
if (truthy(get(o_10727, NM(233), SITE(2215)))) {
{
(void)({ const Value t4106 = get(L5_11108, NM(357), SITE(2216)); ({ const Value t4107[] = {Value(function(w356, "", 1, {ctx_10722, rgb12_10760, base11_10750, Value(fin2_10737), Value(u_10748)}, 2))}; invoke(t4106, NM(21), SITE(2217), t4107, uint32_t(1)); }); });
(void)({ const Value t4108 = get(L5_11108, NM(196), SITE(2218)); ({ const Value t4109[] = {Value(function(w357, "", 1, {ctx_10722, rgb12_10760, base11_10750, Value(fin2_10737), Value(u_10748)}, 2))}; invoke(t4108, NM(21), SITE(2219), t4109, uint32_t(1)); }); });
if (truthy(get(L5_11108, NM(360), SITE(2220)))) {
{
(void)({ const double t4110 = (num(base11_10750) * fin2_10737); set(ctx_10722, NM(30), Value(t4110), SITE(2221)); t4110; });
(void)({ const Value t4112 = ({ const Value t4111[] = {TX(316)}; call(tone3_10740, undefined, t4111, uint32_t(1)); }); set(ctx_10722, NM(27), t4112, SITE(2222)); t4112; });
(void)({ const Value t4113 = ctx_10722; ({ const Value t4114[] = {get(L5_11108, NM(360), SITE(2223))}; invoke(t4113, NM(204), SITE(2224), t4114, uint32_t(1)); }); });
}
}
(void)f321(get(L5_11108, NM(359), SITE(2225)), Jmax(1.1, (0.4 * u_10748)), (0.8 * fin_10736), lit8_10757, lum2_10743, ctx_10722, o_10727, u_10748, base11_10750, topL_10753, footL_10754, fill_10742, d_10729);
}
}
(void)({ Value t4115 = get(L5_11108, NM(259), SITE(2226)); f321(t4115, (truthy(get(o_10727, NM(233), SITE(2227))) ? Jmax(1.1, (0.42 * u_10748)) : (equal(lv_10735, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_10736), lit8_10757, lum2_10743, ctx_10722, o_10727, u_10748, base11_10750, topL_10753, footL_10754, fill_10742, d_10729); });
(void)f322(get(L5_11108, NM(388), SITE(2228)), fin_10736, lit8_10757, ctx_10722, lum2_10743, u_10748, base11_10750, topL_10753, footL_10754, fill_10742, d_10729);
if (equal(lv_10735, Value(2.0))) {
(void)({ Value t4116 = get(L5_11108, NM(389), SITE(2229)); f321(t4116, (truthy(get(o_10727, NM(233), SITE(2230))) ? Jmax(0.8, (0.3 * u_10748)) : 0.8), (0.6 * fin2_10737), lit8_10757, lum2_10743, ctx_10722, o_10727, u_10748, base11_10750, topL_10753, footL_10754, fill_10742, d_10729); });
}
(void)f313(get(p_10730, NM(143), SITE(2231)), P15_10739, lv_10735, W9_10747, edge7_10755, ctx_10722, lit8_10757, fin2_10737, u_10748, base11_10750, topL_10753, footL_10754, lum2_10743, fill_10742, d_10729);
}
} else {
if (truthy(P15_10739)) {
{
(void)f313(get(p_10730, NM(143), SITE(2232)), P15_10739, lv_10735, W9_10747, edge7_10755, ctx_10722, lit8_10757, fin2_10737, u_10748, base11_10750, topL_10753, footL_10754, lum2_10743, fill_10742, d_10729);
}
} else {
if (truthy(lv_10735)) {
{
(void)({ Value t4117 = get(p_10730, NM(259), SITE(2233)); f304(t4117, null, Value((equal(lv_10735, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_10736)), base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748); });
(void)f304(get(p_10730, NM(388), SITE(2234)), null, Value(0.9), Value((0.72 * fin_10736)), base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748);
if (equal(lv_10735, Value(2.0))) {
(void)f304(get(p_10730, NM(389), SITE(2235)), null, Value(0.75), Value((0.5 * fin2_10737)), base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748);
}
}
}
}
}
if ((!tiny_10746 || !truthy(get(a2_10728, NM(137), SITE(2236))))) {
{
(void)({ Value t4118 = get(p_10730, NM(390), SITE(2237)); f304(t4118, fill_10742, Value((truthy(P15_10739) ? 0.0 : W9_10747)), undefined, base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748); });
if (truthy(({ const Value t4119 = P15_10739; !truthy(t4119) ? t4119 : get(p_10730, NM(390), SITE(2238)); }))) {
{
(void)f316(get(p_10730, NM(390), SITE(2239)), undefined, P15_10739, d_10729, ctx_10722, base11_10750, tone3_10740, p_10730, lv_10735, o_10727, px3_10732, a2_10728, i_10723, lit8_10757, topL_10753, footL_10754, lum2_10743, rgb12_10760, sun_10744);
(void)f313(get(p_10730, NM(390), SITE(2240)), P15_10739, lv_10735, W9_10747, edge7_10755, ctx_10722, lit8_10757, fin2_10737, u_10748, base11_10750, topL_10753, footL_10754, lum2_10743, fill_10742, d_10729);
}
}
}
}
(void)f328(get(p_10730, NM(391), SITE(2241)), lv_10735, tiny_10746, o_10727, fin2_10737, fin_10736, bare6_10738, W9_10747, ink2_10741, ctx_10722, P15_10739, fill_10742, base11_10750, d_10729, tone3_10740, p_10730, inked2_10779, u_10748, grey2_10761, edge7_10755, sun_10744, lum2_10743, topL_10753, footL_10754, rgb12_10760, night11_10777);
if (truthy(get(o_10727, NM(98), SITE(2242)))) {
(void)f304(get(p_10730, NM(145), SITE(2243)), fill_10742, Value(W9_10747), undefined, base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748);
}

Value stops2_10792 = ({ const Value t4121 = get(o_10727, NM(392), SITE(2244)); !truthy(t4121) ? t4121 : Value(!truthy(({ const Value t4120 = get(d_10729, NM(393), SITE(2245)); !truthy(t4120) ? t4120 : Value(!truthy(get(o_10727, NM(98), SITE(2246)))); }))); });
if (truthy(get(p_10730, NM(394), SITE(2247)))) {
(void)({ Value t4126 = get(p_10730, NM(394), SITE(2248)); Value t4127 = (truthy(stops2_10792) ? TX(317) : (truthy(get(o_10727, NM(98), SITE(2251))) ? TX(318) : (truthy(P15_10739) ? ({ Value t4125 = element(({ const Value t4122[] = {i_10723}; call(G.tailAt_716, undefined, t4122, uint32_t(1)); }), 1.0); f358(t4125, 11.0, ({ const Value t4123 = (truthy(get(o_10727, NM(233), SITE(2249))) ? listed({TX(319), TX(320), TX(321), TX(322), TX(323)}) : listed({TX(324), TX(325), TX(326)})); ({ const Value t4124[] = {Value(function(w360, "", 1, {P15_10739}, 2))}; invoke(t4123, NM(16), SITE(2250), t4124, uint32_t(1)); }); }), ctx_10722, tone3_10740); }) : TX(327)))); f304(t4126, t4127, Value((equal(lv_10735, Value(2.0)) ? 0.8 : 0.0)), Value(0.8), base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748); });
}
if (truthy(get(p_10730, NM(255), SITE(2252)))) {
(void)({ Value t4129 = get(p_10730, NM(255), SITE(2253)); Value t4130 = (truthy(get(o_10727, NM(98), SITE(2256))) ? TX(328) : (truthy(P15_10739) ? ({ Value t4128 = element(get(d_10729, NM(133), SITE(2254)), 1.0); f358(t4128, 13.0, (truthy(get(o_10727, NM(233), SITE(2255))) ? listed({TX(329), TX(330), TX(331), TX(332), TX(333)}) : listed({TX(334), TX(335), TX(336)})), ctx_10722, tone3_10740); }) : (equal(lv_10735, Value(2.0)) ? TX(337) : null))); f304(t4129, t4130, Value((truthy(lv_10735) ? 0.8 : 0.0)), Value((0.7 * fin_10736)), base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748); });
}
if (truthy(({ const Value t4131 = get(p_10730, NM(395), SITE(2257)); !truthy(t4131) ? t4131 : Value(equal(lv_10735, Value(2.0))); }))) {
(void)({ Value t4133 = get(p_10730, NM(395), SITE(2258)); f304(t4133, (truthy(get(o_10727, NM(98), SITE(2259))) ? TX(338) : ({ const Value t4132[] = {TX(339)}; call(tone3_10740, undefined, t4132, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_10737)), base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748); });
}
if (truthy(({ const Value t4135 = ({ const Value t4134 = get(p_10730, NM(24), SITE(2260)); !truthy(t4134) ? t4134 : P15_10739; }); !truthy(t4135) ? t4135 : lv_10735; }))) {
{
(void)({ const Value t4136 = base11_10750; set(ctx_10722, NM(30), t4136, SITE(2261)); t4136; });
(void)({ const Value t4138 = ({ const Value t4137[] = {TX(340)}; call(tone3_10740, undefined, t4137, uint32_t(1)); }); set(ctx_10722, NM(27), t4138, SITE(2262)); t4138; });
(void)({ const Value t4139 = ctx_10722; ({ const Value t4140[] = {get(p_10730, NM(24), SITE(2263))}; invoke(t4139, NM(204), SITE(2264), t4140, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4141 = get(p_10730, NM(396), SITE(2265)); !truthy(t4141) ? t4141 : lv_10735; }))) {
(void)({ Value t4143 = get(p_10730, NM(396), SITE(2266)); f304(t4143, (truthy(P15_10739) ? ({ const Value t4142[] = {TX(341)}; call(tone3_10740, undefined, t4142, uint32_t(1)); }) : TX(342)), Value(0.7), Value((0.5 * fin_10736)), base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748); });
}
if (truthy(lv_10735)) {
{
(void)({ Value t4146 = get(p_10730, NM(397), SITE(2267)); f304(t4146, (truthy(({ const Value t4145 = get(d_10729, NM(398), SITE(2269)); !truthy(t4145) ? t4145 : P15_10739; })) ? ({ const Value t4144[] = {get(d_10729, NM(398), SITE(2268))}; call(tone3_10740, undefined, t4144, uint32_t(1)); }) : fill_10742), Value(0.9), Value((0.85 * fin_10736)), base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748); });
if (truthy(({ const Value t4147 = P15_10739; !truthy(t4147) ? t4147 : get(p_10730, NM(397), SITE(2270)); }))) {
{
Value B14_11118 = ({ const Value t4156 = ({ const Value t4154 = ({ const Value t4152 = ({ const Value t4150 = ({ const Value t4148 = Value(array()); ({ const Value t4149[] = {get(d_10729, NM(397), SITE(2271))}; invoke(t4148, NM(358), SITE(2272), t4149, uint32_t(1)); }); }); ({ const Value t4151[] = {TX(67)}; invoke(t4150, NM(17), SITE(2273), t4151, uint32_t(1)); }); }); ({ const Value t4153[] = {regex(TX(343), "")}; invoke(t4152, NM(20), SITE(2274), t4153, uint32_t(1)); }); }); ({ const Value t4155[] = {Value(function(w361, "", 1, {}, 2))}; invoke(t4154, NM(70), SITE(2275), t4155, uint32_t(1)); }); }); ({ const Value t4157[] = {Value(function(w362, "", 1, {}, 2))}; invoke(t4156, NM(16), SITE(2276), t4157, uint32_t(1)); }); }); double y02_11119 = num(({ const Value t4158 = global(NM(14), SITE(2277)); ({ Arr* t4159 = array(1); spread(t4159, B14_11118); const Value t4159r = invoke(t4158, NM(134), SITE(2278), t4159->a, uint32_t(t4159->n)); keep(t4159); t4159r; }); })); double y12_11120 = num(({ const Value t4160 = global(NM(14), SITE(2279)); ({ Arr* t4161 = array(1); spread(t4161, B14_11118); const Value t4161r = invoke(t4160, NM(130), SITE(2280), t4161->a, uint32_t(t4161->n)); keep(t4161); t4161r; }); })); Value g_11121 = ({ const Value t4162 = ctx_10722; ({ const Value t4163[] = {Value(0.0), Value(y12_11120), Value(0.0), Value(y02_11119)}; invoke(t4162, NM(301), SITE(2281), t4163, uint32_t(4)); }); });
(void)({ const Value t4164 = g_11121; ({ const Value t4165[] = {Value(0.0), glue({TX(218), rgb12_10760, TX(344)})}; invoke(t4164, NM(45), SITE(2282), t4165, uint32_t(2)); }); });
(void)({ const Value t4166 = g_11121; ({ const Value t4167[] = {Value(0.35), glue({TX(218), rgb12_10760, TX(345)})}; invoke(t4166, NM(45), SITE(2283), t4167, uint32_t(2)); }); });
(void)({ const Value t4168 = g_11121; ({ const Value t4169[] = {Value(0.55), TX(346)}; invoke(t4168, NM(45), SITE(2284), t4169, uint32_t(2)); }); });
(void)({ const Value t4170 = g_11121; ({ const Value t4171[] = {Value(1.0), TX(347)}; invoke(t4170, NM(45), SITE(2285), t4171, uint32_t(2)); }); });
(void)({ const Value t4172 = base11_10750; set(ctx_10722, NM(30), t4172, SITE(2286)); t4172; });
(void)({ const Value t4173 = g_11121; set(ctx_10722, NM(27), t4173, SITE(2287)); t4173; });
(void)({ const Value t4174 = ctx_10722; ({ const Value t4175[] = {get(p_10730, NM(397), SITE(2288))}; invoke(t4174, NM(204), SITE(2289), t4175, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t4176 = lv_10735; !truthy(t4176) ? t4176 : get(p_10730, NM(323), SITE(2290)); }))) {
{
(void)({ Value t4178 = get(p_10730, NM(323), SITE(2291)); f304(t4178, (truthy(P15_10739) ? ({ const Value t4177[] = {TX(314)}; call(tone3_10740, undefined, t4177, uint32_t(1)); }) : fill_10742), Value((W9_10747 * 0.6)), Value((0.6 * fin_10736)), base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748); });
if (truthy(({ const Value t4179 = P15_10739; !truthy(t4179) ? t4179 : get(o_10727, NM(233), SITE(2292)); }))) {
{
for (Walk t4180(get(p_10730, NM(355), SITE(2293))); t4180.next();) { Value q2_11124 = t4180.now();
if ((({ Value t4181 = element(get(q2_11124, NM(8), SITE(2294)), 1.0); (num(t4181) - num(element(get(q2_11124, NM(8), SITE(2295)), 0.0))); }) > 1.5)) {
(void)f233(ctx_10722, q2_11124, base11_10750, tone3_10740);
}
}
}
}
}
}
if (truthy(({ const Value t4183 = get(p_10730, NM(394), SITE(2296)); !truthy(t4183) ? t4183 : ({ const Value t4182 = stops2_10792; truthy(t4182) ? t4182 : get(o_10727, NM(98), SITE(2297)); }); }))) {
{
const Value t4185 = listOf(({ const Value t4184[] = {i_10723}; call(G.tailAt_716, undefined, t4184, uint32_t(1)); })); Value X_11125 = element(t4185, 0.0); Value Y_11126 = element(t4185, 1.0); Value hot3_11127 = stops2_10792; double r4_11128 = ({ double t4186 = (truthy(hot3_11127) ? 26.0 : 13.0); Jmax(t4186, ((truthy(hot3_11127) ? 8.0 : 3.6) / u_10748)); }); Value g_11129 = ({ const Value t4187 = ctx_10722; ({ const Value t4188[] = {X_11125, Y_11126, Value(0.0), X_11125, Y_11126, Value(r4_11128)}; invoke(t4187, NM(44), SITE(2298), t4188, uint32_t(6)); }); });
for (Walk t4189((truthy(hot3_11127) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t4189.next();) { const Value t4190 = listOf(t4189.now()); Value q2_11130 = element(t4190, 0.0); Value v_11131 = element(t4190, 1.0);
(void)({ const Value t4191 = g_11129; ({ const Value t4192[] = {q2_11130, glue({TX(348), Value((truthy(hot3_11127) ? 66.0 : 48.0)), TX(1), Value((truthy(hot3_11127) ? 52.0 : 40.0)), TX(1), v_11131, TX(22)})}; invoke(t4191, NM(45), SITE(2299), t4192, uint32_t(2)); }); });
}
(void)({ const Value t4193 = base11_10750; set(ctx_10722, NM(30), t4193, SITE(2300)); t4193; });
(void)({ const Value t4194 = g_11129; set(ctx_10722, NM(27), t4194, SITE(2301)); t4194; });
(void)({ const Value t4195 = ctx_10722; ({ const Value t4196[] = {Value((num(X_11125) - r4_11128)), Value((num(Y_11126) - r4_11128)), Value((2.0 * r4_11128)), Value((2.0 * r4_11128))}; invoke(t4195, NM(46), SITE(2302), t4196, uint32_t(4)); }); });
if (truthy(hot3_11127)) {
{
(void)({ const Value t4197 = TX(349); set(ctx_10722, NM(27), t4197, SITE(2303)); t4197; });
double c2_11132 = Jmax(2.4, (1.1 / u_10748)); double h4_11133 = Jmax(5.0, (1.7 / u_10748));
(void)({ const Value t4198 = ctx_10722; ({ const Value t4199[] = {Value((num(X_11125) - c2_11132)), Value((num(Y_11126) - h4_11133)), Value((2.0 * c2_11132)), Value((2.0 * h4_11133))}; invoke(t4198, NM(46), SITE(2304), t4199, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t4200 = get(o_10727, NM(399), SITE(2305)); !truthy(t4200) ? t4200 : get(d_10729, NM(133), SITE(2306)); }))) {
{
const Value t4201 = listOf(get(d_10729, NM(133), SITE(2307))); Value X_11134 = element(t4201, 0.0); Value Y_11135 = element(t4201, 1.0); double r4_11136 = Jmax(30.0, (9.0 / u_10748)); Value g_11137 = ({ const Value t4202 = ctx_10722; ({ const Value t4203[] = {X_11134, Y_11135, Value(0.0), X_11134, Y_11135, Value(r4_11136)}; invoke(t4202, NM(44), SITE(2308), t4203, uint32_t(6)); }); });
for (Walk t4204(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.2), Value(0.8)}), listed({Value(0.45), Value(0.26)}), listed({Value(1.0), Value(0.0)})})); t4204.next();) { const Value t4205 = listOf(t4204.now()); Value q2_11138 = element(t4205, 0.0); Value v_11139 = element(t4205, 1.0);
(void)({ const Value t4206 = g_11137; ({ const Value t4207[] = {q2_11138, glue({TX(350), v_11139, TX(22)})}; invoke(t4206, NM(45), SITE(2309), t4207, uint32_t(2)); }); });
}
(void)({ const Value t4208 = base11_10750; set(ctx_10722, NM(30), t4208, SITE(2310)); t4208; });
(void)({ const Value t4209 = g_11137; set(ctx_10722, NM(27), t4209, SITE(2311)); t4209; });
(void)({ const Value t4210 = ctx_10722; ({ const Value t4211[] = {Value((num(X_11134) - r4_11136)), Value((num(Y_11135) - r4_11136)), Value((2.0 * r4_11136)), Value((2.0 * r4_11136))}; invoke(t4210, NM(46), SITE(2312), t4211, uint32_t(4)); }); });
}
}
(void)({ const Value t4212 = ctx_10722; invoke(t4212, NM(40), SITE(2313), nullptr, uint32_t(0)); });
if (equal(get(d_10729, NM(177), SITE(2314)), TX(120))) {
(void)f353(a2_10728, wheel6_10789, P15_10739, lv_10735, d_10729, o_10727, ctx_10722, base11_10750, fin_10736);
}
(void)({ const Value t4213 = ctx_10722; invoke(t4213, NM(35), SITE(2315), nullptr, uint32_t(0)); });
(void)f329(o_10727, ctx_10722, lean6_10781, a2_10728, d_10729);
if (truthy(({ const bool t4214 = (!tiny_10746 || !truthy(get(a2_10728, NM(137), SITE(2316)))); t4214 ? Value(t4214) : get(d_10729, NM(400), SITE(2317)); }))) {
(void)f319(get(p_10730, NM(159), SITE(2318)), W9_10747, 1.0, undefined, P15_10739, fill_10742, base11_10750, ctx_10722, o_10727, lv_10735, d_10729, edge7_10755, grey2_10761, ink2_10741, u_10748, sun_10744, lum2_10743, topL_10753, footL_10754, rgb12_10760);
}
if (truthy(({ const Value t4216 = get(p_10730, NM(36), SITE(2319)); !truthy(t4216) ? t4216 : ({ const bool t4215 = (!tiny_10746 || !truthy(get(a2_10728, NM(137), SITE(2320)))); t4215 ? Value(t4215) : get(d_10729, NM(400), SITE(2321)); }); }))) {
{
(void)({ Value t4218 = get(p_10730, NM(36), SITE(2322)); f304(t4218, (truthy(P15_10739) ? ({ const Value t4217[] = {TX(351)}; call(tone3_10740, undefined, t4217, uint32_t(1)); }) : fill_10742), Value(W9_10747), Value(1.0), base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748); });
if (truthy(P15_10739)) {
{
Value g_11140 = ({ const Value t4219 = ctx_10722; ({ const Value t4220[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t4219, NM(301), SITE(2323), t4220, uint32_t(4)); }); });
(void)({ const Value t4221 = g_11140; ({ const Value t4222[] = {Value(0.0), TX(308)}; invoke(t4221, NM(45), SITE(2324), t4222, uint32_t(2)); }); });
(void)({ const Value t4223 = g_11140; ({ const Value t4224[] = {Value(1.0), TX(352)}; invoke(t4223, NM(45), SITE(2325), t4224, uint32_t(2)); }); });
(void)({ const Value t4225 = base11_10750; set(ctx_10722, NM(30), t4225, SITE(2326)); t4225; });
(void)({ const Value t4226 = g_11140; set(ctx_10722, NM(27), t4226, SITE(2327)); t4226; });
(void)({ const Value t4227 = ctx_10722; ({ const Value t4228[] = {get(p_10730, NM(36), SITE(2328))}; invoke(t4227, NM(204), SITE(2329), t4228, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_10735)) {
(void)f304(get(p_10730, NM(401), SITE(2330)), null, Value(0.85), Value((0.6 * fin_10736)), base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748);
}
(void)f328(get(p_10730, NM(402), SITE(2331)), lv_10735, tiny_10746, o_10727, fin2_10737, fin_10736, bare6_10738, W9_10747, ink2_10741, ctx_10722, P15_10739, fill_10742, base11_10750, d_10729, tone3_10740, p_10730, inked2_10779, u_10748, grey2_10761, edge7_10755, sun_10744, lum2_10743, topL_10753, footL_10754, rgb12_10760, night11_10777);
if (!equal(get(o_10727, NM(362), SITE(2332)), Value(false))) {
{
if (truthy(get(p_10730, NM(311), SITE(2333)))) {
{
Value q2_11141 = (truthy(({ const Value t4229 = get(o_10727, NM(403), SITE(2335)); !truthy(t4229) ? t4229 : Value(less(get(get(o_10727, NM(403), SITE(2336)), NM(145), SITE(2337)), Value(0.01), 1)); })) ? get(o_10727, NM(403), SITE(2334)) : null); Value a3_11142 = ({ const Value t4231 = q2_11141; !truthy(t4231) ? t4231 : ({ const Value t4230[] = {get(p_10730, NM(361), SITE(2338)), q2_11141}; call(G.greets_634, undefined, t4230, uint32_t(2)); }); }); Value L5_11143 = (truthy(q2_11141) ? ({ const Value t4232[] = {get(p_10730, NM(361), SITE(2339)), made(SHAPE(46), {a3_11142})}; call(G.lines_646, undefined, t4232, uint32_t(2)); }) : get(p_10730, NM(311), SITE(2340))); Value w_11144 = G.LEATHERS_727;
(void)({ const Value t4233 = base11_10750; set(ctx_10722, NM(30), t4233, SITE(2341)); t4233; });
if (truthy(({ const Value t4236 = ({ const Value t4235 = ({ const Value t4234 = q2_11141; !truthy(t4234) ? t4234 : Value(!truthy(get(q2_11141, NM(404), SITE(2342)))); }); !truthy(t4235) ? t4235 : Value(less(get(q2_11141, NM(145), SITE(2343)), Value(0.3), 1)); }); !truthy(t4236) ? t4236 : Value(!tiny_10746); }))) {
{
(void)({ const Value t4238 = ({ const Value t4237[] = {get(w_11144, NM(405), SITE(2344))}; call(tone3_10740, undefined, t4237, uint32_t(1)); }); set(ctx_10722, NM(27), t4238, SITE(2345)); t4238; });
for (Walk t4239(({ const Value t4240[] = {a3_11142, get(q2_11141, NM(145), SITE(2346))}; call(G.fingers_728, undefined, t4240, uint32_t(2)); })); t4239.next();) { Value f3_11145 = t4239.now();
(void)({ const Value t4241 = ctx_10722; ({ const Value t4242[] = {f3_11145}; invoke(t4241, NM(204), SITE(2347), t4242, uint32_t(1)); }); });
}
}
}
(void)({ Value t4249 = (truthy(P15_10739) ? made(SHAPE(47), {({ const Value t4243[] = {get(w_11144, NM(406), SITE(2348))}; call(tone3_10740, undefined, t4243, uint32_t(1)); }), ({ const Value t4244[] = {get(w_11144, NM(407), SITE(2349))}; call(tone3_10740, undefined, t4244, uint32_t(1)); }), ({ const Value t4245[] = {get(w_11144, NM(408), SITE(2350))}; call(tone3_10740, undefined, t4245, uint32_t(1)); }), ({ const Value t4246[] = {get(w_11144, NM(405), SITE(2351))}; call(tone3_10740, undefined, t4246, uint32_t(1)); }), ({ const Value t4247[] = {get(w_11144, NM(248), SITE(2352))}; call(tone3_10740, undefined, t4247, uint32_t(1)); })}) : made(SHAPE(47), {G.SUIT_699, G.SUIT_699, G.TYRE_682, G.TYRE_682, G.TYRE_682})); f198(ctx_10722, L5_11143, t4249, made(SHAPE(48), {(tiny_10746 ? ink2_10741 : null), grey2_10761, Value(Jmax(0.45, (0.5 / u_10748))), (truthy(({ const Value t4248 = lv_10735; !truthy(t4248) ? t4248 : P15_10739; })) ? glue({TX(218), rgb12_10760, TX(353)}) : null)})); });
}
}
if (truthy(({ const Value t4250 = get(d_10729, NM(310), SITE(2353)); !truthy(t4250) ? t4250 : Value(equal(element(get(d_10729, NM(310), SITE(2354)), 3.0), TX(265))); }))) {
(void)({ Value t4255 = get(p_10730, NM(361), SITE(2355)); Value t4256 = made(SHAPE(49), {(truthy(P15_10739) ? ({ const Value t4251[] = {TX(354)}; call(tone3_10740, undefined, t4251, uint32_t(1)); }) : fill_10742), ink2_10741, (truthy(P15_10739) ? ({ const Value t4252[] = {({ const Value t4253 = get(d_10729, NM(297), SITE(2356)); truthy(t4253) ? t4253 : TX(355); })}; call(tone3_10740, undefined, t4252, uint32_t(1)); }) : ({ const Value t4254 = get(d_10729, NM(297), SITE(2357)); truthy(t4254) ? t4254 : TX(355); }))}); f195(ctx_10722, t4255, t4256, made(SHAPE(50), {(tiny_10746 ? ink2_10741 : null), grey2_10761, Value(Jmax(0.45, (0.5 / u_10748))), Value(1.0), Value(less(lv_10735, Value(0.0), 1)), G.GLASS_681})); });
} else {
if (truthy(get(d_10729, NM(310), SITE(2358)))) {
{
const Value t4257 = listOf(get(d_10729, NM(310), SITE(2359))); Value t_11146 = element(t4257, 2.0); Value kind3_11147 = element(t4257, 3.0); const Value t4260 = listOf(({ const Value t4258 = get(a2_10728, NM(281), SITE(2360)); ({ const Value t4259[] = {Value(function(w363, "", 1, {}, 2))}; invoke(t4258, NM(16), SITE(2361), t4259, uint32_t(1)); }); })); Value hx7_11148 = element(t4260, 0.0); Value hy2_11149 = element(t4260, 1.0);
(void)({ const Value t4261 = ctx_10722; invoke(t4261, NM(35), SITE(2362), nullptr, uint32_t(0)); });
(void)({ const Value t4262 = ctx_10722; ({ const Value t4263[] = {hx7_11148, hy2_11149}; invoke(t4262, NM(187), SITE(2363), t4263, uint32_t(2)); }); });
(void)({ const Value t4264 = ctx_10722; ({ const Value t4265[] = {Value((-num(t_11146)))}; invoke(t4264, NM(279), SITE(2364), t4265, uint32_t(1)); }); });
(void)({ const Value t4266 = ctx_10722; ({ const Value t4267[] = {Value(0.94), Value(0.94)}; invoke(t4266, NM(188), SITE(2365), t4267, uint32_t(2)); }); });
(void)({ Value t4268 = call(G.HAT_701, undefined, nullptr, uint32_t(0)); f304(t4268, (tiny_10746 ? ink2_10741 : f312(P15_10739, tone3_10740, d_10729)), Value((W9_10747 * 0.9)), undefined, base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748); });
if (truthy(lv_10735)) {
(void)({ Value t4269 = call(G.VISOR2_702, undefined, nullptr, uint32_t(0)); f304(t4269, G.GLASS_681, Value((W9_10747 * 0.6)), Value((0.8 * fin_10736)), base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748); });
}
if (truthy(kind3_11147)) {
(void)({ Value t4270 = call(G.PEAK_703, undefined, nullptr, uint32_t(0)); f304(t4270, f312(P15_10739, tone3_10740, d_10729), Value((W9_10747 * 0.8)), undefined, base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748); });
}
(void)({ const Value t4271 = ctx_10722; invoke(t4271, NM(40), SITE(2366), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f328(get(p_10730, NM(409), SITE(2367)), lv_10735, tiny_10746, o_10727, fin2_10737, fin_10736, bare6_10738, W9_10747, ink2_10741, ctx_10722, P15_10739, fill_10742, base11_10750, d_10729, tone3_10740, p_10730, inked2_10779, u_10748, grey2_10761, edge7_10755, sun_10744, lum2_10743, topL_10753, footL_10754, rgb12_10760, night11_10777);
if (truthy(get(o_10727, NM(98), SITE(2368)))) {
(void)f328(get(p_10730, NM(410), SITE(2369)), lv_10735, tiny_10746, o_10727, fin2_10737, fin_10736, bare6_10738, W9_10747, ink2_10741, ctx_10722, P15_10739, fill_10742, base11_10750, d_10729, tone3_10740, p_10730, inked2_10779, u_10748, grey2_10761, edge7_10755, sun_10744, lum2_10743, topL_10753, footL_10754, rgb12_10760, night11_10777);
}
if (truthy(get(a2_10728, NM(411), SITE(2370)))) {
{
Value q2_11151 = get(a2_10728, NM(411), SITE(2371)); double X_11152 = (num(get(q2_11151, NM(7), SITE(2372))) * 100.0); double Y_11153 = (num(get(q2_11151, NM(8), SITE(2373))) * 100.0); double R6_11154 = (num(get(q2_11151, NM(61), SITE(2374))) * 100.0); Value t_11155 = ({ const Value t4272 = get(o_10727, NM(411), SITE(2375)); !t4272.none() ? t4272 : roll5_10749; }); Value s2_11156 = ({ const Value t4273 = get(o_10727, NM(412), SITE(2376)); truthy(t4273) ? t4273 : Value(0.0); });
(void)({ const Value t4274 = grey2_10761; set(ctx_10722, NM(289), t4274, SITE(2377)); t4274; });
if (less(s2_11156, Value(1.0), 0)) {
for (Walk t4275((truthy(lv_10735) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t4275.next();) { Value tip2_11157 = t4275.now();
{
(void)({ const Value t4276 = ctx_10722; invoke(t4276, NM(119), SITE(2378), nullptr, uint32_t(0)); });
{ double n3_11158 = 0.0;
for (; ({ double t4278 = n3_11158; less(Value(t4278), get(q2_11151, NM(413), SITE(2379)), 0); }); (n3_11158 = (n3_11158 + 1.0))) {
{
double h4_11159 = std::cos(num(add(t_11155, Value(({ double t4280 = ({ double t4279 = n3_11158; (t4279 * G.TAU6_678); }); (t4280 / num(get(q2_11151, NM(413), SITE(2380)))); }))))); double z_11160 = std::fabs(std::sin(num(add(t_11155, Value(({ double t4282 = ({ double t4281 = n3_11158; (t4281 * G.TAU6_678); }); (t4282 / num(get(q2_11151, NM(413), SITE(2381)))); })))))); double e_11161 = (R6_11154 * h4_11159);
if ((std::fabs(e_11161) < 12.0)) {
continue;
}
double c2_11162 = (6.5 + (4.0 * z_11160)); double f3_11163 = (((e_11161 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_11159) * 1.5))); double g_11164 = (e_11161 - f3_11163);
if (truthy(tip2_11157)) {
{
(void)({ const Value t4283 = ctx_10722; ({ const Value t4284[] = {Value((X_11152 - (c2_11162 * 0.62))), Value((Y_11153 + g_11164))}; invoke(t4283, NM(326), SITE(2382), t4284, uint32_t(2)); }); });
(void)({ const Value t4285 = ctx_10722; ({ const Value t4286[] = {Value((X_11152 - (c2_11162 * 0.5))), Value((Y_11153 + e_11161)), Value(X_11152), Value((Y_11153 + e_11161))}; invoke(t4285, NM(327), SITE(2383), t4286, uint32_t(4)); }); });
(void)({ const Value t4287 = ctx_10722; ({ const Value t4288[] = {Value((X_11152 + (c2_11162 * 0.4))), Value((Y_11153 + e_11161)), Value((X_11152 + (c2_11162 * 0.5))), Value((Y_11153 + g_11164))}; invoke(t4287, NM(327), SITE(2384), t4288, uint32_t(4)); }); });
(void)({ const Value t4289 = ctx_10722; invoke(t4289, NM(277), SITE(2385), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t4290 = ctx_10722; ({ const Value t4291[] = {Value((X_11152 - 4.0)), Value((Y_11153 + (e_11161 * 0.1)))}; invoke(t4290, NM(326), SITE(2386), t4291, uint32_t(2)); }); });
(void)({ const Value t4292 = ctx_10722; ({ const Value t4293[] = {Value((X_11152 - 4.0)), Value((Y_11153 + (e_11161 * 0.25))), Value((X_11152 - (c2_11162 * 1.25))), Value((Y_11153 + (e_11161 * 0.4))), Value((X_11152 - c2_11162)), Value((Y_11153 + (e_11161 * 0.66)))}; invoke(t4292, NM(338), SITE(2387), t4293, uint32_t(6)); }); });
(void)({ const Value t4294 = ctx_10722; ({ const Value t4295[] = {Value((X_11152 - (c2_11162 * 0.72))), Value((Y_11153 + e_11161)), Value(X_11152), Value((Y_11153 + e_11161))}; invoke(t4294, NM(327), SITE(2388), t4295, uint32_t(4)); }); });
(void)({ const Value t4296 = ctx_10722; ({ const Value t4297[] = {Value((X_11152 + (c2_11162 * 0.5))), Value((Y_11153 + e_11161)), Value((X_11152 + (c2_11162 * 0.62))), Value((Y_11153 + (e_11161 * 0.66)))}; invoke(t4296, NM(327), SITE(2389), t4297, uint32_t(4)); }); });
(void)({ const Value t4298 = ctx_10722; ({ const Value t4299[] = {Value((X_11152 + (c2_11162 * 0.75))), Value((Y_11153 + (e_11161 * 0.4))), Value((X_11152 + 4.0)), Value((Y_11153 + (e_11161 * 0.25))), Value((X_11152 + 4.0)), Value((Y_11153 + (e_11161 * 0.1)))}; invoke(t4298, NM(338), SITE(2390), t4299, uint32_t(6)); }); });
(void)({ const Value t4300 = ctx_10722; invoke(t4300, NM(277), SITE(2391), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_11157)) {
{
if (truthy(P15_10739)) {
{
(void)({ const double t4301 = (num(base11_10750) * (1.0 - num(s2_11156))); set(ctx_10722, NM(30), Value(t4301), SITE(2392)); t4301; });
(void)({ const Value t4303 = ({ const Value t4302[] = {TX(356)}; call(tone3_10740, undefined, t4302, uint32_t(1)); }); set(ctx_10722, NM(27), t4303, SITE(2393)); t4303; });
(void)({ const Value t4304 = ctx_10722; invoke(t4304, NM(204), SITE(2394), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t4305 = (num(base11_10750) * (1.0 - num(s2_11156))); set(ctx_10722, NM(30), Value(t4305), SITE(2395)); t4305; });
(void)({ const Value t4307 = (truthy(P15_10739) ? ({ const Value t4306[] = {TX(357)}; call(tone3_10740, undefined, t4306, uint32_t(1)); }) : fill_10742); set(ctx_10722, NM(27), t4307, SITE(2396)); t4307; });
(void)({ const Value t4308 = ctx_10722; invoke(t4308, NM(204), SITE(2397), nullptr, uint32_t(0)); });
(void)f303(Value((W9_10747 * 0.9)), Value((0.9 * (1.0 - num(s2_11156)))), u_10748, ctx_10722, base11_10750);
(void)({ const Value t4309 = ctx_10722; invoke(t4309, NM(291), SITE(2398), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_11156, Value(0.0), 1)) {
{
(void)({ const Value t4310 = ctx_10722; invoke(t4310, NM(119), SITE(2399), nullptr, uint32_t(0)); });
(void)({ const Value t4311 = ctx_10722; ({ const Value t4312[] = {Value(X_11152), Value(Y_11153), Value(7.0), Value(R6_11154), Value(0.0), Value(0.0), Value(G.TAU6_678)}; invoke(t4311, NM(324), SITE(2400), t4312, uint32_t(7)); }); });
(void)f303(Value(0.8), Value((0.45 * num(s2_11156))), u_10748, ctx_10722, base11_10750);
(void)({ const Value t4313 = ctx_10722; invoke(t4313, NM(291), SITE(2401), nullptr, uint32_t(0)); });
(void)({ const Value t4314 = ctx_10722; invoke(t4314, NM(119), SITE(2402), nullptr, uint32_t(0)); });
(void)({ const Value t4315 = ctx_10722; ({ const Value t4316[] = {Value(X_11152), Value((Y_11153 - R6_11154))}; invoke(t4315, NM(326), SITE(2403), t4316, uint32_t(2)); }); });
(void)({ const Value t4317 = ctx_10722; ({ const Value t4318[] = {Value(X_11152), Value((Y_11153 + R6_11154))}; invoke(t4317, NM(276), SITE(2404), t4318, uint32_t(2)); }); });
(void)f303(Value(2.2), Value((0.22 * num(s2_11156))), u_10748, ctx_10722, base11_10750);
(void)({ const Value t4319 = ctx_10722; invoke(t4319, NM(291), SITE(2405), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t4320 = ctx_10722; invoke(t4320, NM(40), SITE(2406), nullptr, uint32_t(0)); });
(void)({ const Value t4321 = ctx_10722; invoke(t4321, NM(40), SITE(2407), nullptr, uint32_t(0)); });
return undefined;
}
Value w301(const Call& c) { (void)c;  return Value(f301(c[0], c[1], c[2], c[3], c[4], c[5])); }
// lay5 24120
Value f315(Value m3_10828, double f3_10829, Value ctx_10722, Value base11_10750, Value o_10727, Value P15_10739, Value sun_10744, Value lum2_10743) { Globals& G = *now_; 
(void)({ const Value t4393 = ctx_10722; invoke(t4393, NM(35), SITE(2442), nullptr, uint32_t(0)); });
(void)({ const Value t4394 = TX(364); set(ctx_10722, NM(416), t4394, SITE(2443)); t4394; });
(void)({ const Value t4395 = ctx_10722; ({ const Value t4396[] = {Value(1.0), Value((-1.0))}; invoke(t4395, NM(188), SITE(2444), t4396, uint32_t(2)); }); });
(void)({ const double t4397 = (num(base11_10750) * f3_10829); set(ctx_10722, NM(30), Value(t4397), SITE(2445)); t4397; });
(void)({ const Value t4398 = ctx_10722; ({ const Value t4399[] = {(truthy(({ const Value t4402 = get(o_10727, NM(233), SITE(2449)); !truthy(t4402) ? t4402 : Value(!truthy(get(P15_10739, NM(415), SITE(2450)))); })) ? ({ const Value t4400[] = {get(m3_10828, NM(239), SITE(2446)), ({ const Value t4401[] = {get(P15_10739, NM(186), SITE(2447)), TX(365), Value(0.86)}; call(G.mix4_712, undefined, t4401, uint32_t(3)); })}; call(G.tinted_695, undefined, t4400, uint32_t(2)); }) : get(m3_10828, NM(239), SITE(2448))), get(m3_10828, NM(7), SITE(2451)), Value((-num(get(m3_10828, NM(8), SITE(2452))))), get(m3_10828, NM(4), SITE(2453)), get(m3_10828, NM(140), SITE(2454))}; invoke(t4398, NM(47), SITE(2455), t4399, uint32_t(5)); }); });
(void)({ const double t4406 = ({ double t4405 = ({ double t4404 = (num(base11_10750) * f3_10829); (t4404 * Jmin(1.0, (num(({ const Value t4403[] = {sun_10744}; call(G.lumOf_722, undefined, t4403, uint32_t(1)); })) * 1.05))); }); (t4405 * (truthy(get(P15_10739, NM(415), SITE(2456))) ? 0.45 : 1.0)); }); set(ctx_10722, NM(30), Value(t4406), SITE(2457)); t4406; });
(void)({ const Value t4407 = ctx_10722; ({ const Value t4408[] = {(truthy(({ const Value t4413 = ({ const Value t4412 = ({ const Value t4411 = get(o_10727, NM(233), SITE(2461)); !truthy(t4411) ? t4411 : Value(less(lum2_10743, Value(0.06), 3)); }); !truthy(t4412) ? t4412 : Value(less(lum2_10743, Value(0.8), 0)); }); !truthy(t4413) ? t4413 : Value(!truthy(get(P15_10739, NM(110), SITE(2462)))); })) ? ({ const Value t4409[] = {get(m3_10828, NM(189), SITE(2458)), ({ const Value t4410[] = {get(P15_10739, NM(186), SITE(2459))}; call(G.vivid_720, undefined, t4410, uint32_t(1)); })}; call(G.tinted_695, undefined, t4409, uint32_t(2)); }) : get(m3_10828, NM(189), SITE(2460))), get(m3_10828, NM(7), SITE(2463)), Value((-num(get(m3_10828, NM(8), SITE(2464))))), get(m3_10828, NM(4), SITE(2465)), get(m3_10828, NM(140), SITE(2466))}; invoke(t4407, NM(47), SITE(2467), t4408, uint32_t(5)); }); });
if (truthy(get(m3_10828, NM(216), SITE(2468)))) {
(void)({ const Value t4414 = ctx_10722; ({ const Value t4415[] = {get(m3_10828, NM(216), SITE(2469)), get(m3_10828, NM(7), SITE(2470)), Value((-num(get(m3_10828, NM(8), SITE(2471))))), get(m3_10828, NM(4), SITE(2472)), get(m3_10828, NM(140), SITE(2473))}; invoke(t4414, NM(47), SITE(2474), t4415, uint32_t(5)); }); });
}
(void)({ const Value t4416 = ctx_10722; invoke(t4416, NM(40), SITE(2475), nullptr, uint32_t(0)); });
return undefined;
}
// V5 37329
Value f376(Value a2_11241, Value b_11242, double s2_11238, double y_11239) { 
return glue({TX(89), Value((num(a2_11241) * s2_11238)), TX(1), Value((y_11239 + 2.4)), TX(481), Value(((less(b_11242, a2_11241, 1) ? 2.4 : (-2.4)) * s2_11238)), TX(482), Value(((num(b_11242) - (less(b_11242, a2_11241, 1) ? 2.4 : (-2.4))) * s2_11238)), TX(1), Value(y_11239), TX(483), Value(((less(b_11242, a2_11241, 1) ? 2.4 : (-2.4)) * s2_11238)), TX(484), Value(((less(b_11242, a2_11241, 1) ? 2.4 : (-2.4)) * s2_11238)), TX(485), Value(((num(b_11242) - 1.0) * s2_11238)), TX(1), Value((y_11239 + 14.0)), TX(69), Value((num(add(a2_11241, Value(1.0))) * s2_11238)), TX(1), Value((y_11239 + 14.0)), TX(91)});
}
// at19 37930
double f390(double X2_11367, Value m4_11368, Value w_11331, Value side8_11335, bool front7_11349, Value q2_11339) { Globals& G = *now_; 
Value S44_11369 = ({ const Value t6018 = w_11331; ({ const Value t6019[] = {Value(X2_11367)}; invoke(t6018, NM(497), SITE(3686), t6019, uint32_t(1)); }); }); double k2_11370 = (less(side8_11335, Value(0.0), 0) ? (num(({ const Value t6020[] = {S44_11369}; call(G.farOf_299, undefined, t6020, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t6021[] = {S44_11369}; call(G.nearOf_298, undefined, t6021, uint32_t(1)); }))));
return (front7_11349 ? (truthy(get(q2_11339, NM(491), SITE(3687))) ? ((k2_11370 + 7.2) + (2.9 * num(m4_11368))) : Jmax((k2_11370 + 2.0), (27.4 - (3.2 * num(m4_11368))))) : ((k2_11370 + 1.5) + (4.2 * num(m4_11368))));
}
// onto2 38454
Value f416(Value x_11517, Value f3_11518) { Globals& G = *now_; 
if (!truthy(G.c_1055)) {
return call(f3_11518, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t6256 = equal(get(G.c_1055, NM(522), SITE(3905)), Value(true)); !t6256 ? Value(t6256) : get(x_11517, NM(522), SITE(3906)); }))) {
{
Value was2_11522 = G.c_1055;
(void)(G.c_1055 = x_11517);
(void)({ const Value t6257 = global(NM(525), SITE(3907)); ({ const Value t6258[] = {x_11517}; invoke(t6257, NM(453), SITE(3908), t6258, uint32_t(1)); }); });
{ Finally fin_6259([&] {
(void)({ const Value t6260 = global(NM(525), SITE(3909)); ({ const Value t6261[] = {x_11517}; invoke(t6260, NM(101), SITE(3910), t6261, uint32_t(1)); }); });
(void)(G.c_1055 = was2_11522);
});
{
return call(f3_11518, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
(void)(G.has2_1068 = false);
Value was_11519 = G.c_1055; Value q2_11520 = listed({G.x0_1056, G.y0_1057, G.x1_1058, G.y1_1059, G.kx_1063, G.ky_1064}); Value l_11521 = ({ const Value t6262 = G.stack2_1065; ({ const Value t6263[] = {Value(0.0)}; invoke(t6262, NM(526), SITE(3911), t6263, uint32_t(1)); }); });
for (Walk t6264(G.NAMES2_1054); t6264.next();) { Value k_11523 = t6264.now();
(void)({ const Value t6265 = element(G.OWN_1085, k_11523); put(x_11517, k_11523, t6265); t6265; });
}
(void)(G.c_1055 = x_11517);
(void)(G.x0_1056 = (G.y0_1057 = Value(1000000000.0)));
(void)(G.x1_1058 = (G.y1_1059 = Value((-1000000000.0))));
(void)(G.kx_1063 = (G.ky_1064 = Value(1.0)));
{ Finally fin_6266([&] {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
(void)(G.has2_1068 = false);
for (Walk t6267(G.NAMES2_1054); t6267.next();) { Value k_11524 = t6267.now();
(void)eraseAt(x_11517, k_11524);
}
(void)(G.c_1055 = was_11519);
(void)({ const Value t6268 = q2_11520; const Value t6269 = listOf(t6268); G.x0_1056 = element(t6269, 0.0); G.y0_1057 = element(t6269, 1.0); G.x1_1058 = element(t6269, 2.0); G.y1_1059 = element(t6269, 3.0); G.kx_1063 = element(t6269, 4.0); G.ky_1064 = element(t6269, 5.0); t6268; });
(void)({ const double t6270 = 0.0; set(G.stack2_1065, NM(82), Value(t6270), SITE(3912)); t6270; });
(void)({ const Value t6271 = G.stack2_1065; ({ Arr* t6272 = array(1); spread(t6272, l_11521); const Value t6272r = invoke(t6271, NM(2), SITE(3913), t6272->a, uint32_t(t6272->n)); keep(t6272); t6272r; }); });
});
{
return call(f3_11518, undefined, nullptr, uint32_t(0));
}
}
}
// hull3 39270
Value f439(Value p_11684) { 
(void)({ const Value t6465 = p_11684; ({ const Value t6466[] = {Value(function(w440, "", 2, {}, 2))}; invoke(t6465, NM(78), SITE(4063), t6466, uint32_t(1)); }); });

return ({ Arr* t6467 = array(2); spread(t6467, f442(p_11684)); spread(t6467, f442(({ const Value t6469 = ({ Arr* t6468 = array(1); spread(t6468, p_11684); Value{t6468}; }); invoke(t6469, NM(59), SITE(4064), nullptr, uint32_t(0)); }))); Value{t6467}; });
}
// box11 44509
Value f613(double x_13079, double y_13080, Value u_13081, double v_13082, Value q2_13083, double up6_13084, Value P15_13050, Value a2_13051, Value b_13052, Value K2_13049, Value L5_13058, double on14_13060) { 
if ((less(u_13081, Value(0.02), 1) && (v_13082 > 0.02))) {
(void)({ const Value t9250 = P15_13050; ({ const Value t9251[] = {add(a2_13051, Value(x_13079)), add(b_13052, Value(y_13080)), u_13081, Value(v_13082), f610(q2_13083, up6_13084, K2_13049, L5_13058, on14_13060), Value(false)}; invoke(t9250, NM(476), SITE(5756), t9251, uint32_t(6)); }); });
}
return undefined;
}
// straight4 48481
Value f660(Value l_13420, Value d_13373, Box* x_13382) { 
(void)(x_13382->v = ({ Value t9898 = x_13382->v; add(t9898, ({ const Value t9896 = d_13373; ({ const Value t9897[] = {element(l_13420, 0.0), element(l_13420, 1.0)}; invoke(t9896, NM(664), SITE(6142), t9897, uint32_t(2)); }); })); }));
return undefined;
}
// function 48966
Value w733(const Call& c) { (void)c;   const Value x_13812 = c.fn->held_()[0]; const Value what_13801 = c.fn->held_()[1]; const double r4_13813 = num(c.fn->held_()[2]);  Value i_13815 = c[0]; 
return Value((equal(get(i_13815, NM(83), SITE(6620)), TX(616)) ? ({ double t10657 = std::fabs((num(get(i_13815, NM(7), SITE(6613))) - num(x_13812))); (t10657 < (equal(get(i_13815, NM(478), SITE(6615)), what_13801) ? 8000.0 : (less(get(i_13815, NM(493), SITE(6614)), Value(180.0), 1) ? 0.0 : r4_13813))); }) : (equal(get(i_13815, NM(83), SITE(6619)), TX(642)) ? false : (less(x_13812, Value((num(get(i_13815, NM(7), SITE(6616))) - 200.0)), 1) && less(x_13812, add(({ Value t10659 = get(i_13815, NM(7), SITE(6617)); add(t10659, ({ const Value t10658 = get(i_13815, NM(85), SITE(6618)); truthy(t10658) ? t10658 : Value(0.0); })); }), Value(200.0)), 0)))));
}
// reach2 55942
Value f928(Value B14_15138) { 
double len3_15139 = 0.0; double wide4_15140 = 0.0;
{ double j_15141 = 0.0;
for (; (j_15141 < 16.0); (void)(j_15141 = (j_15141 + 4.0))) {
{
(void)(len3_15139 = ({ double t13160 = len3_15139; Jmax(t13160, (({ double t13159 = std::fabs(num(element(B14_15138, (j_15141 + 1.0)))); (t13159 + (num(element(B14_15138, (j_15141 + 3.0))) * 1.1)); }) + 0.1)); }));
(void)(wide4_15140 = ({ double t13162 = wide4_15140; Jmax(t13162, (({ double t13161 = std::fabs(num(element(B14_15138, j_15141))); (t13161 + (num(element(B14_15138, (j_15141 + 2.0))) * 1.1)); }) + 0.1)); }));
}
} }
return listed({Value(len3_15139), Value(wide4_15140)});
}
// beer 57356
Value w975(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value area6_15333 = c.fn->held_()[3];   
(void)({ double t13920 = (num(x_15338) - 0.035); double t13921 = (num(y_15339) - 0.04); f963(Value(t13920), Value(t13921), 0.08, 0.13, ({ const Value t13919[] = {TX(806)}; call(tint4_15330, undefined, t13919, uint32_t(1)); }), undefined, area6_15333); });
(void)({ double t13923 = (num(x_15338) - 0.035); Value t13924 = add(y_15339, Value(0.09)); f963(Value(t13923), t13924, 0.08, 0.035, ({ const Value t13922[] = {TX(807)}; call(tint4_15330, undefined, t13922, uint32_t(1)); }), Value(false), area6_15333); });
return undefined;
}
// function 58460
Value w1092(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15419 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_15420 = c.fn->held_()[1]; const Value base11_15442 = c.fn->held_()[2]; const Value other2_15444 = c.fn->held_()[3]; const Value pat_15443 = c.fn->held_()[4]; const bool fine2_15434 = truthy(c.fn->held_()[5]); const bool close3_15436 = truthy(c.fn->held_()[6]); const Value id_15431 = c.fn->held_()[7]; const Value given3_15441 = c.fn->held_()[8]; const Value suit2_15439 = c.fn->held_()[9]; const double drop4_15466 = num(c.fn->held_()[10]); const Value q2_15425 = c.fn->held_()[11]; const Value o_15424 = c.fn->held_()[12]; const double m3_15428 = num(c.fn->held_()[13]);   
return ({ const Value t15257[] = {c2_15419->v, glue({name_15420, TX(254), base11_15442, TX(254), other2_15444, TX(254), pat_15443, TX(254), Value(fine2_15434), Value(close3_15436), TX(254), Value(Jmod(num(id_15431), 997.0)), TX(254), Value((truthy(given3_15441) ? 1.0 : 0.0)), (truthy(suit2_15439) ? TX(295) : TX(2)), TX(254), ({ const Value t15258 = Value(drop4_15466); ({ const Value t15259[] = {Value(2.0)}; invoke(t15258, NM(437), SITE(9713), t15259, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f1090(Value(function(w1093, "", 0, {base11_15442, Value(reinterpret_cast<uint64_t>(c2_15419), 0), q2_15425, Value(fine2_15434), suit2_15439, pat_15443, other2_15444, id_15431, o_15424, Value(drop4_15466), Value(close3_15436), Value(m3_15428)}, 2)), c2_15419)}; call(G.still5_1884, undefined, t15257, uint32_t(4)); });
}
// function 59119
Value w1105(const Call& c) { (void)c;     Value p_15873 = c[0]; 
return Value((less(p_15873, Value(0.5), 0) ? (1.0 - (num(p_15873) * 4.0)) : ((-3.0) + (num(p_15873) * 4.0))));
}
// edge7 59141
Value f1106(double k_15874, bool fine2_15792, Value al_15835, Value c2_15779, Value line10_15796, double lw_15795) { 
if (!fine2_15792) {
return undefined;
}
(void)({ const double t16304 = (num(al_15835) * 0.7); set(c2_15779, NM(30), Value(t16304), SITE(10444)); t16304; });
(void)({ const Value t16305 = line10_15796; set(c2_15779, NM(289), t16305, SITE(10445)); t16305; });
(void)({ const double t16306 = (lw_15795 * k_15874); set(c2_15779, NM(290), Value(t16306), SITE(10446)); t16306; });
(void)({ const Value t16307 = c2_15779; invoke(t16307, NM(291), SITE(10447), nullptr, uint32_t(0)); });
(void)({ const Value t16308 = al_15835; set(c2_15779, NM(30), t16308, SITE(10448)); t16308; });
return undefined;
}
// put7 59750
Value f1123(Value l_16061, Box* c2_15989) { 
for (Walk t16918(l_16061); t16918.next();) { const Value t16919 = listOf(t16918.now()); Value p_16062 = element(t16919, 0.0); Value w_16063 = element(t16919, 1.0);
(void)f1060(c2_15989->v, p_16062, w_16063);
}
return undefined;
}
// function 59807
Value w1128(const Call& c) { (void)c;   const Value base11_15999 = c.fn->held_()[0]; Box* c2_15989 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value body3_16023 = c.fn->held_()[2]; const Value fine2_16002 = c.fn->held_()[3]; const double walks2_15995 = num(c.fn->held_()[4]);   
(void)({ const Value t16940 = base11_15999; set(c2_15989->v, NM(27), t16940, SITE(10723)); t16940; });
(void)({ const Value t16941 = c2_15989->v; ({ const Value t16942[] = {body3_16023}; invoke(t16941, NM(204), SITE(10724), t16942, uint32_t(1)); }); });
if (truthy(fine2_16002)) {
{
Value g_16071 = ({ const Value t16943 = c2_15989->v; ({ const Value t16944[] = {Value(0.0), Value(0.46), Value(0.0), Value((truthy(walks2_15995) ? 0.24 : 0.0))}; invoke(t16943, NM(301), SITE(10725), t16944, uint32_t(4)); }); });
(void)({ const Value t16945 = g_16071; ({ const Value t16946[] = {Value(0.0), TX(1033)}; invoke(t16945, NM(45), SITE(10726), t16946, uint32_t(2)); }); });
(void)({ const Value t16947 = g_16071; ({ const Value t16948[] = {Value(0.4), TX(953)}; invoke(t16947, NM(45), SITE(10727), t16948, uint32_t(2)); }); });
(void)({ const Value t16949 = g_16071; ({ const Value t16950[] = {Value(1.0), TX(1034)}; invoke(t16949, NM(45), SITE(10728), t16950, uint32_t(2)); }); });
(void)({ const Value t16951 = g_16071; set(c2_15989->v, NM(27), t16951, SITE(10729)); t16951; });
(void)({ const Value t16952 = c2_15989->v; ({ const Value t16953[] = {body3_16023}; invoke(t16952, NM(204), SITE(10730), t16953, uint32_t(1)); }); });
}
}
return undefined;
}
// function 61795
Value w1199(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16510 = c.fn->held_()[0]; const Value p_16515 = c.fn->held_()[1]; const Value wood5_16530 = c.fn->held_()[2]; const Value T6_16505 = c.fn->held_()[3]; const Value css12_16512 = c.fn->held_()[4]; const Value n3_16517 = c.fn->held_()[5]; const Value G22_16524 = c.fn->held_()[6]; const Value seed2_16507 = c.fn->held_()[7]; const Value land2_16516 = c.fn->held_()[8]; const Value K2_16503 = c.fn->held_()[9]; const Value I2_16527 = c.fn->held_()[10];   
Value V5_16645 = ({ const Value t18723[] = {get(G.IN_2056, NM(1081), SITE(11838))}; call(box11_16510, undefined, t18723, uint32_t(1)); }); Value x_16646 = get(p_16515, NM(794), SITE(11839));
(void)({ const Value t18724 = V5_16645; ({ const Value t18725[] = {Value((num(x_16646) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f1180(wood5_16530, undefined, css12_16512, I2_16527, T6_16505, n3_16517)}; invoke(t18724, NM(120), SITE(11840), t18725, uint32_t(5)); }); });
(void)({ const Value t18726 = V5_16645; ({ const Value t18727[] = {Value((num(x_16646) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f1180(get(T6_16505, NM(1079), SITE(11841)), undefined, css12_16512, I2_16527, T6_16505, n3_16517), Value(false)}; invoke(t18726, NM(120), SITE(11842), t18727, uint32_t(6)); }); });
(void)({ const Value t18728 = V5_16645; ({ const Value t18729[] = {Value((num(x_16646) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f1180(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517)}; invoke(t18728, NM(120), SITE(11843), t18729, uint32_t(5)); }); });
Value t_16647 = add(x_16646, Value((num(get(p_16515, NM(103), SITE(11844))) * 0.22)));
(void)({ const Value t18730 = V5_16645; ({ const Value t18731[] = {Value((num(t_16647) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f1180(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517)}; invoke(t18730, NM(120), SITE(11845), t18731, uint32_t(5)); }); });
(void)({ const Value t18732 = V5_16645; ({ const Value t18733[] = {Value((num(t_16647) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f1180(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517)}; invoke(t18732, NM(120), SITE(11846), t18733, uint32_t(5)); }); });
(void)({ const Value t18734 = V5_16645; ({ const Value t18735[] = {Value((num(t_16647) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t18736[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_16517))))}; call(css12_16512, undefined, t18736, uint32_t(2)); }), Value(false)}; invoke(t18734, NM(120), SITE(11847), t18735, uint32_t(6)); }); });
{ double e_16648 = 0.0;
for (; (e_16648 < 3.0); (e_16648 = (e_16648 + 1.0))) {
(void)({ const Value t18738 = V5_16645; ({ const Value t18739[] = {Value(((num(x_16646) - ({ Value t18740 = get(p_16515, NM(103), SITE(11848)); (num(t18740) * (0.2 + (e_16648 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_16648) & i32(1.0))))), f1180(element(G22_16524, Jmod(num(add(Value((e_16648 * 2.0)), seed2_16507)), 7.0)), undefined, css12_16512, I2_16527, T6_16505, n3_16517), Value(false)}; invoke(t18738, NM(120), SITE(11849), t18739, uint32_t(6)); }); });
} }
if (equal(land2_16516, TX(509))) {
{
double u_16649 = (num(x_16646) - (num(get(p_16515, NM(103), SITE(11850))) * 0.5)); double w_16650 = (0.5 + (0.5 * num(({ const Value t18741[] = {Value((num(get(K2_16503, NM(502), SITE(11851))) * 3.0))}; call(G.sin7_2050, undefined, t18741, uint32_t(1)); }))));
(void)({ const Value t18742 = V5_16645; ({ const Value t18743[] = {Value(u_16649), Value(1.16), Value(0.1), f1180(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517)}; invoke(t18742, NM(349), SITE(11852), t18743, uint32_t(4)); }); });
(void)({ const Value t18744 = V5_16645; ({ const Value t18745[] = {Value(u_16649), Value(1.3), Value(0.07), f1180(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517)}; invoke(t18744, NM(349), SITE(11853), t18745, uint32_t(4)); }); });
(void)({ const Value t18746 = V5_16645; ({ const Value t18747[] = {Value((u_16649 + 0.07)), Value((1.2 + (0.1 * w_16650))), Value(0.04), Value(0.12), f1180(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_16512, I2_16527, T6_16505, n3_16517), Value(false)}; invoke(t18746, NM(120), SITE(11854), t18747, uint32_t(6)); }); });
}
}
return undefined;
}
// restFront 63319
Value f1276(Value K2_17098, Value i_17099) { Globals& G = *now_; 
const Value t19640 = K2_17098; needObject(t19640); Value c2_17100 = get(t19640, NM(186), SITE(12505)); Value world_17101 = get(t19640, NM(500), SITE(12506)); Value css12_17102 = get(t19640, NM(555), SITE(12507)); Value mixc18_17103 = get(t19640, NM(556), SITE(12508)); Value L5_17104 = get(t19640, NM(207), SITE(12509)); Value dz_17105 = get(t19640, NM(587), SITE(12510)); Value line10_17106 = get(t19640, NM(49), SITE(12511)); Value ink2_17107 = ({ const Value t19641[] = {({ const Value t19642[] = {line10_17106, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17103, undefined, t19642, uint32_t(3)); }), Value(0.9)}; call(css12_17102, undefined, t19641, uint32_t(2)); }); Value box11_17108 = f1233(K2_17098, i_17099, ink2_17107, undefined); Value out10_17109 = Value(array()); Value look7_17110 = ({ Obj* t19643 = object(3); copyInto(t19643, ({ const Value t19644[] = {world_17101, i_17099}; call(G.lookOf3_2116, undefined, t19644, uint32_t(2)); })); t19643->put(NM(561), get(K2_17098, NM(613), SITE(12512))); t19643->put(NM(1102), ({ const Value t19645[] = {get(L5_17104, NM(104), SITE(12513)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19646 = (0.2 + (0.16 * num(get(L5_17104, NM(606), SITE(12514))))); (t19646 + (0.64 * num(get(L5_17104, NM(576), SITE(12515))))); }))}; call(mixc18_17103, undefined, t19645, uint32_t(3)); })); Value{t19643}; }); Value P15_17111 = ({ const Value t19647[] = {K2_17098}; call(G.paintOf2_2118, undefined, t19647, uint32_t(1)); }); Value r4_17112 = Value(function(w1277, "r4", 1, {i_17099}, 2)); Value n3_17113 = get(L5_17104, NM(65), SITE(12516));
Value warm16_17116 = Value(function(w1284, "warm16", 0, {css12_17102, n3_17113}, 2));
(void)({ Value t19648 = get(G.WC_2107, NM(493), SITE(12517)); double t19649 = (num(get(G.WC_2107, NM(60), SITE(12518))) - 1.0); Value t19650 = add(get(G.WC_2107, NM(129), SITE(12519)), Value(1.0)); f1280(TX(1107), t19648, t19649, t19650, 8.0, Value(function(w1285, "", 2, {look7_17110, P15_17111, warm16_17116, i_17099}, 2)), 3.2, box11_17108, out10_17109, c2_17100, K2_17098, i_17099, ink2_17107); });
(void)({ const Value t19651 = G.TABLES_2104; ({ const Value t19652[] = {Value(function(w1286, "", 2, {look7_17110, P15_17111, r4_17112, box11_17108, out10_17109, c2_17100, K2_17098, i_17099, ink2_17107}, 2))}; invoke(t19651, NM(21), SITE(12520), t19652, uint32_t(1)); }); });
(void)({ const Value t19653 = G.LAMPS3_2108; ({ const Value t19654[] = {Value(function(w1290, "", 2, {P15_17111, css12_17102, mixc18_17103, n3_17113, c2_17100, look7_17110, K2_17098, box11_17108, out10_17109}, 2))}; invoke(t19653, NM(21), SITE(12521), t19654, uint32_t(1)); }); });
(void)({ double t19655 = (G.BIN_2109 - 0.4); double t19656 = (G.BIN_2109 + 1.2); f1278(24.5, t19655, Value(t19656), Value(function(w1292, "", 1, {P15_17111}, 2)), box11_17108, out10_17109, c2_17100); });
(void)({ double t19657 = (G.BOARD2_2110 - 1.4); double t19658 = (G.BOARD2_2110 + 1.4); f1280(TX(1108), Value(25.4), t19657, Value(t19658), 4.0, Value(function(w1293, "", 2, {look7_17110, P15_17111, r4_17112}, 2)), MISSING, box11_17108, out10_17109, c2_17100, K2_17098, i_17099, ink2_17107); });
(void)({ double t19659 = (G.SCOPE_2111 - 0.6); double t19660 = (G.SCOPE_2111 + 0.6); f1278(27.4, t19659, Value(t19660), Value(function(w1294, "", 1, {P15_17111}, 2)), box11_17108, out10_17109, c2_17100); });
if (truthy(get(look7_17110, NM(1103), SITE(12522)))) {
(void)f1278(26.6, (-24.5), Value((-17.0)), Value(function(w1295, "", 1, {K2_17098, P15_17111, r4_17112}, 2)), box11_17108, out10_17109, c2_17100);
}
if (truthy(get(look7_17110, NM(814), SITE(12523)))) {
(void)f1278(26.6, (-25.0), Value((-16.8)), Value(function(w1296, "", 1, {look7_17110, K2_17098, P15_17111, r4_17112}, 2)), box11_17108, out10_17109, c2_17100);
}
if (truthy(get(look7_17110, NM(1104), SITE(12524)))) {
(void)f1278(27.6, (-16.0), Value(6.0), Value(function(w1297, "", 1, {P15_17111}, 2)), box11_17108, out10_17109, c2_17100);
}
Value kinds4_17117 = (truthy(get(look7_17110, NM(552), SITE(12532))) ? ({ const Value t19661 = get(look7_17110, NM(552), SITE(12525)); ({ const Value t19662[] = {Value(function(w1298, "", 1, {K2_17098}, 2))}; invoke(t19661, NM(70), SITE(12526), t19662, uint32_t(1)); }); }) : (truthy(({ Value t19668; t19668 = ({ const Value t19670 = ({ Value t19669 = get(K2_17098, NM(646), SITE(12529)); element(t19669, get(K2_17098, NM(647), SITE(12530))); }); if (t19670.none()) goto L19667; get(t19670, NM(1105), SITE(12531)); }); L19667: t19668; })) ? ({ const Value t19665 = ({ const Value t19663 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t19664[] = {Value(function(w1299, "", 2, {K2_17098, r4_17112, i_17099}, 2))}; invoke(t19663, NM(16), SITE(12527), t19664, uint32_t(1)); }); }); ({ const Value t19666[] = {Value(function(w1300, "", 1, {K2_17098}, 2))}; invoke(t19665, NM(70), SITE(12528), t19666, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_17117, SITE(12533)))) {
(void)({ const Value t19671 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t19672[] = {Value(function(w1301, "", 2, {r4_17112, look7_17110, kinds4_17117, K2_17098, i_17099, box11_17108, out10_17109, c2_17100, ink2_17107}, 2))}; invoke(t19671, NM(21), SITE(12534), t19672, uint32_t(1)); }); });
}
return out10_17109;
}
// function 63368
Value w1293(const Call& c) { (void)c;   const Value look7_17110 = c.fn->held_()[0]; const Value P15_17111 = c.fn->held_()[1]; const Value r4_17112 = c.fn->held_()[2];  Value K3_17159 = c[0]; Value B14_17160 = c[1]; 
return f1318(K3_17159, B14_17160, look7_17110, P15_17111, r4_17112);
}
// function 64048
Value w1362(const Call& c) { (void)c;   const Value S44_17413 = c.fn->held_()[0];  Value a2_17420 = c[0]; 
return ({ const Value t20840 = a2_17420; ({ const Value t20841[] = {TX(1235), ({ const Value t20842 = S44_17413; ({ const Value t20843[] = {Value(6.0), Value(11.0)}; invoke(t20842, NM(126), SITE(13161), t20843, uint32_t(2)); }); })}; invoke(t20840, NM(1131), SITE(13162), t20841, uint32_t(2)); }); });
}
// function 64626
static Sleeper g1464(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17624 = c[0]; 
Value o_17625 = ({ const Value t22049 = S44_17624; ({ const Value t22050[] = {({ Obj* t22051 = object(3); copyInto(t22051, ({ const Value t22052 = S44_17624; ({ const Value t22053[] = {TX(53)}; invoke(t22052, NM(425), SITE(14011), t22053, uint32_t(1)); }); })); t22051->put(NM(297), Value(6.0)); t22051->put(NM(469), TX(510)); Value{t22051}; }), TX(13)}; invoke(t22049, NM(1129), SITE(14012), t22050, uint32_t(2)); }); });
(void)({ const Value t22054 = TX(1389); set(o_17625, NM(84), t22054, SITE(14013)); t22054; });
Value l_17626 = Value(array());
{ double i_17627 = 0.0;
for (; (i_17627 < 9.0); (i_17627 = (i_17627 + 1.0))) {
(void)({ const Value t22056 = l_17626; ({ const Value t22057[] = {({ const Value t22058 = S44_17624; ({ const Value t22059[] = {TX(1484), null, made(SHAPE(297), {({ Value t22060 = add(get(o_17625, NM(7), SITE(14014)), Value(1.0)); add(t22060, Value((i_17627 * 0.42))); }), ({ double t22063 = (num(get(S44_17624, NM(493), SITE(14015))) - 0.1); add(Value(t22063), ({ const Value t22061 = S44_17624; ({ const Value t22062[] = {Value((-0.2)), Value(0.2)}; invoke(t22061, NM(126), SITE(14016), t22062, uint32_t(2)); }); })); }), TX(519), ({ const Value t22064 = S44_17624; ({ const Value t22065[] = {Value(0.9), Value(1.1)}; invoke(t22064, NM(126), SITE(14017), t22065, uint32_t(2)); }); })})}; invoke(t22058, NM(1130), SITE(14018), t22059, uint32_t(3)); }); })}; invoke(t22056, NM(2), SITE(14019), t22057, uint32_t(1)); }); });
} }
(void)({ const Value t22066 = S44_17624; ({ const Value t22067[] = {TX(1485), Value((-18.0)), element(l_17626, 5.0)}; invoke(t22066, NM(1113), SITE(14020), t22067, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22068 = S44_17624; ({ Arr* t22069 = array(2); t22069->push(({ const Value t22070 = o_17625; ({ const Value t22071[] = {Value((num(get(S44_17624, NM(7), SITE(14021))) - 3.0)), get(S44_17624, NM(493), SITE(14022)), made(SHAPE(270), {Value(0.8)})}; invoke(t22070, NM(1127), SITE(14023), t22071, uint32_t(3)); }); })); spread(t22069, ({ const Value t22072 = l_17626; ({ const Value t22073[] = {Value(function(w1465, "", 2, {S44_17624}, 2))}; invoke(t22072, NM(16), SITE(14024), t22073, uint32_t(1)); }); })); const Value t22069r = invoke(t22068, NM(292), SITE(14025), t22069->a, uint32_t(t22069->n)); keep(t22069); t22069r; }); })});
(void)(co_await Each{({ const Value t22074 = S44_17624; ({ Arr* t22075 = array(2); t22075->push(({ const Value t22076 = o_17625; ({ const Value t22077[] = {TX(1183), Value(5.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t22076, NM(1131), SITE(14026), t22077, uint32_t(3)); }); })); spread(t22075, ({ const Value t22078 = l_17626; ({ const Value t22079[] = {Value(function(w1466, "", 1, {S44_17624}, 2))}; invoke(t22078, NM(16), SITE(14027), t22079, uint32_t(1)); }); })); const Value t22075r = invoke(t22074, NM(292), SITE(14028), t22075->a, uint32_t(t22075->n)); keep(t22075); t22075r; }); })});
(void)(co_await Each{({ const Value t22080 = S44_17624; ({ Arr* t22081 = array(2); spread(t22081, ({ const Value t22082 = l_17626; ({ const Value t22083[] = {Value(function(w1468, "", 1, {S44_17624}, 2))}; invoke(t22082, NM(16), SITE(14029), t22083, uint32_t(1)); }); })); t22081->push(({ const Value t22084 = o_17625; ({ const Value t22085[] = {Value(1.0), made(SHAPE(270), {Value(0.9)})}; invoke(t22084, NM(143), SITE(14030), t22085, uint32_t(2)); }); })); const Value t22081r = invoke(t22080, NM(292), SITE(14031), t22081->a, uint32_t(t22081->n)); keep(t22081); t22081r; }); })});
co_return undefined;
}
Value w1464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64868
static Sleeper g1507(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_17330 = c.fn->held_()[0]; Value S44_17715 = c[0]; 
Value l_17716 = ({ const Value t22632 = listed({Value(0.0), Value(1.0)}); ({ const Value t22633[] = {Value(function(w1508, "", 1, {S44_17715, KIMONO_17330}, 2))}; invoke(t22632, NM(16), SITE(14395), t22633, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22634 = S44_17715; ({ const Value t22635[] = {({ const Value t22636 = element(l_17716, 0.0); ({ const Value t22637[] = {add(get(S44_17715, NM(7), SITE(14396)), Value(0.5)), get(S44_17715, NM(493), SITE(14397))}; invoke(t22636, NM(1127), SITE(14398), t22637, uint32_t(2)); }); }), ({ const Value t22638 = element(l_17716, 1.0); ({ const Value t22639[] = {Value((num(get(S44_17715, NM(7), SITE(14399))) - 0.5)), get(S44_17715, NM(493), SITE(14400))}; invoke(t22638, NM(1127), SITE(14401), t22639, uint32_t(2)); }); })}; invoke(t22634, NM(292), SITE(14402), t22635, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22640 = element(l_17716, 0.0); ({ const Value t22641[] = {TX(1071), Value(3.0)}; invoke(t22640, NM(1131), SITE(14403), t22641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22642 = S44_17715; ({ const Value t22643[] = {({ const Value t22644 = element(l_17716, 0.0); ({ const Value t22645[] = {TX(1445), Value(4.0)}; invoke(t22644, NM(1131), SITE(14404), t22645, uint32_t(2)); }); }), ({ const Value t22646 = element(l_17716, 1.0); ({ const Value t22647[] = {TX(1413), Value(4.0)}; invoke(t22646, NM(1131), SITE(14405), t22647, uint32_t(2)); }); })}; invoke(t22642, NM(292), SITE(14406), t22643, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22648[] = {S44_17715, element(l_17716, 0.0), element(l_17716, 1.0), Value(8.0)}; call(G.chat_7507, undefined, t22648, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22649 = S44_17715; ({ const Value t22650[] = {({ const Value t22651 = element(l_17716, 0.0); ({ const Value t22652[] = {Value(1.0)}; invoke(t22651, NM(143), SITE(14407), t22652, uint32_t(1)); }); }), ({ const Value t22653 = element(l_17716, 1.0); ({ const Value t22654[] = {Value(1.0)}; invoke(t22653, NM(143), SITE(14408), t22654, uint32_t(1)); }); })}; invoke(t22649, NM(292), SITE(14409), t22650, uint32_t(2)); }); })});
co_return undefined;
}
Value w1507(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1507(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65043
Value w1532(const Call& c) { (void)c;   const Value S44_17765 = c.fn->held_()[0];  Value a2_17770 = c[0]; Value i_17771 = c[1]; 
return ({ const Value t23044 = a2_17770; ({ const Value t23045[] = {Value(({ double t23046 = (num(get(S44_17765, NM(7), SITE(14635))) - 1.5); (t23046 - (num(i_17771) * 0.75)); })), get(S44_17765, NM(493), SITE(14636))}; invoke(t23044, NM(1127), SITE(14637), t23045, uint32_t(2)); }); });
}
// function 66414
static Sleeper g1684(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18125 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t25817 = S44_18125; ({ const Value t25818[] = {Value(0.1)}; invoke(t25817, NM(1069), SITE(16531), t25818, uint32_t(1)); }); })});
co_return undefined;
}
Value w1684(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1684(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66487
Value w1694(const Call& c) { (void)c;   const Value S44_18150 = c.fn->held_()[0];  Value __18152 = c[0]; Value i_18153 = c[1]; 
return ({ const Value t25967 = S44_18150; ({ const Value t25968[] = {({ const Value t25969 = S44_18150; ({ const Value t25970[] = {TX(1119), TX(1342), TX(53), TX(1165)}; invoke(t25969, NM(1128), SITE(16626), t25970, uint32_t(4)); }); }), TX(13)}; invoke(t25967, NM(1129), SITE(16627), t25968, uint32_t(2)); }); });
}
// function 68828
Value w1827(const Call& c) { (void)c;     Value a2_18605 = c[0]; 
return Value(({ const double t28767 = (-1.0); set(a2_18605, NM(370), Value(t28767), SITE(18439)); t28767; }));
}
// board2 72373
Value f1946(Value K2_19111, double X_19112, Value g_19113) { Globals& G = *now_; 
const Value t30520 = K2_19111; needObject(t30520); Value c2_19114 = get(t30520, NM(186), SITE(19913)); Value css12_19115 = get(t30520, NM(555), SITE(19914)); Value mixc18_19116 = get(t30520, NM(556), SITE(19915)); Value L5_19117 = get(t30520, NM(207), SITE(19916)); Value f3_19118 = get(t30520, NM(116), SITE(19917)); Value dz_19119 = get(t30520, NM(587), SITE(19918)); Value WHITE36_19120 = get(t30520, NM(1225), SITE(19919)); Value BLACK23_19121 = get(t30520, NM(1226), SITE(19920)); Value land2_19122 = get(t30520, NM(104), SITE(19921)); Value world_19123 = get(t30520, NM(500), SITE(19922)); double z_19124 = 36.9; double m3_19125 = (num(f3_19118) / num(add(Value(z_19124), dz_19119))); Value x_19126 = ({ const Value t30521 = K2_19111; ({ const Value t30522[] = {Value(X_19112), Value(z_19124)}; invoke(t30521, NM(592), SITE(19923), t30522, uint32_t(2)); }); }); Value y_19127 = ({ const Value t30523 = K2_19111; ({ const Value t30524[] = {({ const Value t30525 = world_19123; ({ const Value t30526[] = {Value(X_19112)}; invoke(t30525, NM(42), SITE(19924), t30526, uint32_t(1)); }); }), Value(z_19124)}; invoke(t30523, NM(593), SITE(19925), t30524, uint32_t(2)); }); }); double up6_19128 = (2.5 * m3_19125); double R6_19129 = 12.5; double lit8_19130 = (0.5 + (0.5 * (1.0 - num(get(L5_19117, NM(607), SITE(19926)))))); bool usa_19131 = equal(({ Value t30528; t30528 = ({ const Value t30529 = get(get(world_19123, NM(104), SITE(19927)), NM(827), SITE(19928)); if (t30529.none()) goto L30527; get(t30529, NM(828), SITE(19929)); }); L30527: t30528; }), TX(1796));
if ((less(x_19126, Value((num(get(get(K2_19111, NM(476), SITE(19930)), NM(7), SITE(19931))) - 30.0)), 0) || less(x_19126, add(get(K2_19111, NM(595), SITE(19932)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land2_19122; undefined; });
(void)({ const Value t30531 = ({ const Value t30530[] = {get(L5_19117, NM(49), SITE(19933)), Value(0.9)}; call(css12_19115, undefined, t30530, uint32_t(2)); }); set(c2_19114, NM(289), t30531, SITE(19934)); t30531; });
(void)({ const double t30532 = 1.2; set(c2_19114, NM(290), Value(t30532), SITE(19935)); t30532; });
(void)({ const Value t30533 = c2_19114; invoke(t30533, NM(119), SITE(19936), nullptr, uint32_t(0)); });
(void)({ const Value t30534 = c2_19114; ({ const Value t30535[] = {x_19126, y_19127}; invoke(t30534, NM(326), SITE(19937), t30535, uint32_t(2)); }); });
(void)({ const Value t30536 = c2_19114; ({ const Value t30537[] = {x_19126, Value(((num(y_19127) - up6_19128) + (R6_19129 * 0.6)))}; invoke(t30536, NM(276), SITE(19938), t30537, uint32_t(2)); }); });
(void)({ const Value t30538 = c2_19114; invoke(t30538, NM(291), SITE(19939), nullptr, uint32_t(0)); });
(void)({ const Value t30539 = c2_19114; invoke(t30539, NM(119), SITE(19940), nullptr, uint32_t(0)); });
if (usa_19131) {
{
(void)({ const Value t30540 = c2_19114; ({ const Value t30541[] = {x_19126, Value(((num(y_19127) - up6_19128) - R6_19129))}; invoke(t30540, NM(326), SITE(19941), t30541, uint32_t(2)); }); });
(void)({ const Value t30542 = c2_19114; ({ const Value t30543[] = {add(x_19126, Value(R6_19129)), Value((num(y_19127) - up6_19128))}; invoke(t30542, NM(276), SITE(19942), t30543, uint32_t(2)); }); });
(void)({ const Value t30544 = c2_19114; ({ const Value t30545[] = {x_19126, Value(((num(y_19127) - up6_19128) + R6_19129))}; invoke(t30544, NM(276), SITE(19943), t30545, uint32_t(2)); }); });
(void)({ const Value t30546 = c2_19114; ({ const Value t30547[] = {Value((num(x_19126) - R6_19129)), Value((num(y_19127) - up6_19128))}; invoke(t30546, NM(276), SITE(19944), t30547, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30548 = c2_19114; ({ const Value t30549[] = {x_19126, Value(((num(y_19127) - up6_19128) - (R6_19129 * 1.05)))}; invoke(t30548, NM(326), SITE(19945), t30549, uint32_t(2)); }); });
(void)({ const Value t30550 = c2_19114; ({ const Value t30551[] = {add(x_19126, Value((R6_19129 * 1.1))), Value(((num(y_19127) - up6_19128) + (R6_19129 * 0.8)))}; invoke(t30550, NM(276), SITE(19946), t30551, uint32_t(2)); }); });
(void)({ const Value t30552 = c2_19114; ({ const Value t30553[] = {Value((num(x_19126) - (R6_19129 * 1.1))), Value(((num(y_19127) - up6_19128) + (R6_19129 * 0.8)))}; invoke(t30552, NM(276), SITE(19947), t30553, uint32_t(2)); }); });
}
}
(void)({ const Value t30554 = c2_19114; invoke(t30554, NM(277), SITE(19948), nullptr, uint32_t(0)); });
(void)({ const Value t30557 = ({ const Value t30555[] = {({ const Value t30556[] = {get(L5_19117, NM(104), SITE(19949)), (usa_19131 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE36_19120), Value((0.85 * lit8_19130))}; call(mixc18_19116, undefined, t30556, uint32_t(3)); })}; call(css12_19115, undefined, t30555, uint32_t(1)); }); set(c2_19114, NM(27), t30557, SITE(19950)); t30557; });
(void)({ const Value t30558 = c2_19114; invoke(t30558, NM(204), SITE(19951), nullptr, uint32_t(0)); });
(void)({ const Value t30559 = TX(225); set(c2_19114, NM(303), t30559, SITE(19952)); t30559; });
(void)({ const Value t30562 = (usa_19131 ? TX(795) : ({ const Value t30560[] = {({ const Value t30561[] = {get(L5_19117, NM(104), SITE(19953)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit8_19130)}; call(mixc18_19116, undefined, t30561, uint32_t(3)); })}; call(css12_19115, undefined, t30560, uint32_t(1)); })); set(c2_19114, NM(289), t30562, SITE(19954)); t30562; });
(void)({ const double t30563 = (usa_19131 ? 1.2 : 2.4); set(c2_19114, NM(290), Value(t30563), SITE(19955)); t30563; });
(void)({ const Value t30564 = c2_19114; invoke(t30564, NM(291), SITE(19956), nullptr, uint32_t(0)); });
Value B14_19132 = ({ const Value t30569 = ({ Value t30566; t30566 = ({ const Value t30567 = get(get(get(K2_19111, NM(500), SITE(19957)), NM(104), SITE(19958)), NM(1219), SITE(19959)); if (t30567.none()) goto L30565; element(t30567, get(g_19113, NM(152), SITE(19960))); }); L30565: t30566; }); truthy(t30569) ? t30569 : ({ Value t30568 = G.BEASTS_1948; element(t30568, get(g_19113, NM(152), SITE(19961))); }); });
if (!truthy(B14_19132)) {
return undefined;
}
Value dark5_19133 = TX(795); Value tall2_19134 = ({ const Value t30570 = get(B14_19132, NM(226), SITE(19962)); truthy(t30570) ? t30570 : get(B14_19132, NM(227), SITE(19963)); }); double k_19135 = (({ double t30571 = (10.5 / num(tall2_19134)); Jmin(t30571, (14.0 / (truthy(get(B14_19132, NM(62), SITE(19966))) ? (num(get(B14_19132, NM(62), SITE(19964))) * 2.0) : (num(get(B14_19132, NM(227), SITE(19965))) * 1.9)))); }) * (usa_19131 ? 1.05 : 0.82)); double yy_19136 = ({ double t30572 = (num(y_19127) - up6_19128); (t30572 + (usa_19131 ? ((num(tall2_19134) * k_19135) / 2.0) : (R6_19129 * 0.56))); });
(void)({ const Value t30573 = c2_19114; invoke(t30573, NM(35), SITE(19967), nullptr, uint32_t(0)); });
if (truthy(get(B14_19132, NM(451), SITE(19968)))) {
(void)({ const Value t30574 = B14_19132; ({ const Value t30575[] = {c2_19114, x_19126, Value(yy_19136), Value(k_19135), made(SHAPE(374), {Value(1.0), Value(0.0), Value(function(w1947, "tone", 0, {dark5_19133}, 2)), dark5_19133, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t30574, NM(451), SITE(19969), t30575, uint32_t(5)); }); });
} else {
(void)({ Value t30577; t30577 = ({ const Value t30578 = K2_19111; const Value t30579 = get(t30578, NM(653), SITE(19970)); if (t30579.none()) goto L30576; ({ const Value t30580[] = {get(g_19113, NM(152), SITE(19971)), x_19126, Value(yy_19136), Value(k_19135), dark5_19133}; call(t30579, t30578, t30580, uint32_t(5)); }); }); L30576: t30577; });
}
(void)({ const Value t30581 = c2_19114; invoke(t30581, NM(40), SITE(19972), nullptr, uint32_t(0)); });
return undefined;
}
// heaps 72714
Value w1958(const Call& c) { Globals& G = *now_; (void)c;     Value W9_19238 = c[0]; Value o_19239 = c[1]; Value seed2_19240 = c[2]; Value ph_19241 = c[3]; const Value t30813 = c[4]; needObject(t30813); Value t30814 = get(t30813, NM(191), SITE(20103)); if (t30814.undef()) t30814 = Value(0.06); Value foot8_19242 = t30814; Value t30815 = get(t30813, NM(212), SITE(20104)); if (t30815.undef()) t30815 = Value(1.0); Value flat12_19243 = t30815; Value t30816 = get(t30813, NM(92), SITE(20105)); if (t30816.undef()) t30816 = Value(0.5); Value rough_19244 = t30816; Value t30817 = get(t30813, NM(211), SITE(20106)); if (t30817.undef()) t30817 = Value(0.3); Value soft9_19245 = t30817; Value t30818 = get(t30813, NM(285), SITE(20107)); if (t30818.undef()) t30818 = Value(2.2); Value fine2_19246 = t30818; Value t30819 = get(t30813, NM(1229), SITE(20108)); if (t30819.undef()) t30819 = Value(0.1); Value wisp_19247 = t30819; Value t30820 = get(t30813, NM(65), SITE(20109)); if (t30820.undef()) t30820 = Value(0.55); Value dark5_19248 = t30820; Value t30821 = get(t30813, NM(227), SITE(20110)); if (t30821.undef()) t30821 = Value(1.0); Value high4_19249 = t30821; Value t30822 = get(t30813, NM(1230), SITE(20111)); if (t30822.undef()) t30822 = Value(0.3); Value melt_19250 = t30822; Value t30823 = get(t30813, NM(1231), SITE(20112)); if (t30823.undef()) t30823 = Value(0.1); Value fray_19251 = t30823; Value t30824 = get(t30813, NM(196), SITE(20113)); if (t30824.undef()) t30824 = Value(1.0); Value bump3_19252 = t30824; Value t30825 = get(t30813, NM(1232), SITE(20114)); if (t30825.undef()) t30825 = Value(0.05); Value knit_19253 = t30825; 
Value ox_19254 = ({ const Value t30826[] = {seed2_19240, Value(1.0)}; call(G.hash_268, undefined, t30826, uint32_t(2)); }); Value oy_19255 = ({ Value t30828 = ({ const Value t30827[] = {seed2_19240, Value(2.0)}; call(G.hash_268, undefined, t30827, uint32_t(2)); }); add(t30828, Value((num(ph_19241) * 0.012))); }); Value near15_19256 = Value(array());
Box* row9_19257 = box(Value((-1.0)));
return Value(function(w1959, "", 2, {Value(reinterpret_cast<uint64_t>(row9_19257), 0), near15_19256, o_19239, flat12_19243, ox_19254, oy_19255, knit_19253, melt_19250, foot8_19242, fine2_19246, rough_19244, wisp_19247, fray_19251, soft9_19245, bump3_19252, dark5_19248, high4_19249}, 2));
}
// function 79725
Value w2125(const Call& c) { (void)c;   const Value m3_20996 = c.fn->held_()[0];  Value v_21002 = c[0]; Value i_21003 = c[1]; 
return Value(((num(v_21002) * Jround((num(element(get(m3_20996, NM(116), SITE(21971)), i_21003)) * 24.0))) / 24.0));
}
// function 79820
Value w2133(const Call& c) { Globals& G = *now_; (void)c;   const Value world_20935 = c.fn->held_()[0]; const double l_21052 = num(c.fn->held_()[1]); const double n3_21048 = num(c.fn->held_()[2]);  Value X_21053 = c[0]; 
return Value(({ double t34107 = ({ Value t34106 = ({ const Value t34103[] = {({ const Value t34104 = world_20935; ({ const Value t34105[] = {X_21053}; invoke(t34104, NM(497), SITE(21986), t34105, uint32_t(1)); }); })}; call(G.base_295, undefined, t34103, uint32_t(1)); }); (num(t34106) - G.OURS_289); }); (t34107 + (G.LANE_288 * (l_21052 - n3_21048))); }));
}
// function 80000
Value w2171(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21267 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t34456 = G.OURS_289; (t34456 + ({ double t34455 = G.LANE_288; (t34455 * (num(l_21267->v) - 0.5)); })); }));
}
// halo2 81070
Value f2251(Value K2_21938, Value x_21939, double y_21940, double r4_21941, Value col_21942, double a2_21943) { 
(void)(a2_21943 = ({ double t35637 = a2_21943; (t35637 * num(get(K2_21938, NM(1205), SITE(22710)))); }));
if (((a2_21943 < 0.012) || (r4_21941 < 2.0))) {
return undefined;
}
const Value t35638 = K2_21938; needObject(t35638); Value c2_21944 = get(t35638, NM(186), SITE(22711)); Value css12_21945 = get(t35638, NM(555), SITE(22712)); Value g_21946 = ({ const Value t35639 = c2_21944; ({ const Value t35640[] = {x_21939, Value(y_21940), Value(0.0), x_21939, Value(y_21940), Value(r4_21941)}; invoke(t35639, NM(44), SITE(22713), t35640, uint32_t(6)); }); });
(void)({ const Value t35641 = g_21946; ({ const Value t35642[] = {Value(0.0), ({ const Value t35643[] = {col_21942, Value(a2_21943)}; call(css12_21945, undefined, t35643, uint32_t(2)); })}; invoke(t35641, NM(45), SITE(22714), t35642, uint32_t(2)); }); });
(void)({ const Value t35644 = g_21946; ({ const Value t35645[] = {Value(0.16), ({ const Value t35646[] = {col_21942, Value((a2_21943 * 0.52))}; call(css12_21945, undefined, t35646, uint32_t(2)); })}; invoke(t35644, NM(45), SITE(22715), t35645, uint32_t(2)); }); });
(void)({ const Value t35647 = g_21946; ({ const Value t35648[] = {Value(0.45), ({ const Value t35649[] = {col_21942, Value((a2_21943 * 0.16))}; call(css12_21945, undefined, t35649, uint32_t(2)); })}; invoke(t35647, NM(45), SITE(22716), t35648, uint32_t(2)); }); });
(void)({ const Value t35650 = g_21946; ({ const Value t35651[] = {Value(1.0), ({ const Value t35652[] = {col_21942, Value(0.0)}; call(css12_21945, undefined, t35652, uint32_t(2)); })}; invoke(t35650, NM(45), SITE(22717), t35651, uint32_t(2)); }); });
(void)({ const Value t35653 = g_21946; set(c2_21944, NM(27), t35653, SITE(22718)); t35653; });
(void)({ const Value t35654 = c2_21944; ({ const Value t35655[] = {Value((num(x_21939) - r4_21941)), Value((y_21940 - r4_21941)), Value((r4_21941 * 2.0)), Value((r4_21941 * 2.0))}; invoke(t35654, NM(46), SITE(22719), t35655, uint32_t(4)); }); });
return undefined;
}
// parcels 83216
Value f2323(double n3_22810, Value z_22811, double i0_22812, double N8_22813, Value x02_22814, double dx_22815, Box* FARS2_22153, Value world_22024, Box* f3_22043, Box* Y_22190, Box* land2_22040, Box* RG_22036, Box* PX_22058, Value box11_22023, Box* right2_22057, Box* seaNow_22148, Value rill_22104, Box* PY_22059, Box* c2_22022, Box* frost_22113, Box* L5_22080, Box* dry6_22114, Box* now4_22105, Box* doy_22069, Box* across4_22206, Box* tone3_22123, Box* carX_22053, Box* s2_22045, Box* dz_22035, Box* yh_22055, Box* H0_22052, Box* bare6_22071, Box* here3_22050, Box* snowy7_22112, Box* white2_22074, Box* ground8_22116, Box* w_22027, Box* sunX_22064, Box* airy2_22121, Value st6_22025) { Globals& G = *now_; 
Value z2_22816 = element(G.Z3_2624, (n3_22810 + 1.0));
if ((!truthy(z2_22816) || less(z2_22816, FARS2_22153->v, 0))) {
return undefined;
}
double W9_22817 = ((num(z_22811) * 0.42) + 26.0); double off4_22818 = (W9_22817 * num(({ const Value t38220[] = {get(world_22024, NM(492), SITE(24421)), Value(949.0), Value(n3_22810)}; call(G.hash_268, undefined, t38220, uint32_t(3)); }))); double a2_22819 = (std::floor((((i0_22812 * dx_22815) - off4_22818) / W9_22817)) - 1.0); double b_22820 = (std::ceil(((((i0_22812 + N8_22813) * dx_22815) - off4_22818) / W9_22817)) + 1.0); double dx2_22821 = ((G.STEP7_2625 * num(z2_22816)) / num(f3_22043->v));
{ double i_22827 = a2_22819;
for (; (i_22827 <= b_22820); (i_22827 = (i_22827 + 1.0))) {
{
double X_22828 = ((i_22827 * W9_22817) + off4_22818); const Value t38224 = listOf(({ const Value t38222 = world_22024; ({ const Value t38223[] = {Value(X_22828)}; invoke(t38222, NM(684), SITE(24422), t38223, uint32_t(1)); }); })); Value ka_22829 = element(t38224, 0.0); Value kb_22830 = element(t38224, 1.0); Value t_22831 = element(t38224, 2.0); Value R6_22832 = (less(({ const Value t38225[] = {get(world_22024, NM(492), SITE(24423)), Value(951.0), Value(i_22827), Value(n3_22810)}; call(G.hash_268, undefined, t38225, uint32_t(4)); }), t_22831, 0) ? kb_22830 : ka_22829); Value l_22833 = get(element(RG_22036->v, R6_22832), NM(1066), SITE(24424));
if (((!truthy(lengthOf(l_22833, SITE(24425))) || ({ Value t38227 = ({ const Value t38226[] = {get(world_22024, NM(492), SITE(24426)), Value((950.0 + n3_22810)), Value(i_22827)}; call(G.hash_268, undefined, t38226, uint32_t(3)); }); less(t38227, get(element(RG_22036->v, R6_22832), NM(1531), SITE(24427)), 1); })) || (less(z_22811, Value(300.0), 0) && ({ Value t38228 = f833(world_22024, Value((X_22828 + (W9_22817 / 2.0))), Value((-1.0))); less(t38228, Value((num(z_22811) - 36.0)), 0); })))) {
continue;
}
double xb_22834 = (X_22828 + (W9_22817 * (less(({ const Value t38229[] = {get(world_22024, NM(492), SITE(24428)), Value(955.0), Value(i_22827), Value(n3_22810)}; call(G.hash_268, undefined, t38229, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_22835 = listed({f2571(Value(X_22828), z_22811, carX_22053, s2_22045, f3_22043, dz_22035), f2571(Value(xb_22834), z_22811, carX_22053, s2_22045, f3_22043, dz_22035), f2571(Value(xb_22834), z2_22816, carX_22053, s2_22045, f3_22043, dz_22035), f2571(Value(X_22828), z2_22816, carX_22053, s2_22045, f3_22043, dz_22035)});
if ((({ double t38231 = ({ Value t38230 = element(p_22835, 1.0); Jmax(num(t38230), num(element(p_22835, 2.0))); }); less(Value(t38231), get(box11_22023, NM(7), SITE(24429)), 0); }) || less(Value(({ Value t38232 = element(p_22835, 0.0); Jmin(num(t38232), num(element(p_22835, 3.0))); })), right2_22057->v, 1))) {
continue;
}
if (truthy(({ const Value t38237 = ({ const Value t38233 = seaNow_22148->v; !truthy(t38233) ? t38233 : Value((less(f2325(X_22828, land2_22040, n3_22810, f3_22043, dx2_22821), Value(2.0), 0) || less(f2325(xb_22834, land2_22040, n3_22810, f3_22043, dx2_22821), Value(2.0), 0))); }); truthy(t38237) ? t38237 : ({ const Value t38236 = rill_22104; !truthy(t38236) ? t38236 : Value(((less(f2325(X_22828, land2_22040, n3_22810, f3_22043, dx2_22821), rill_22104, 0) || less(f2325(xb_22834, land2_22040, n3_22810, f3_22043, dx2_22821), rill_22104, 0)) || less(({ const Value t38234 = land2_22040->v; ({ const Value t38235[] = {Value(X_22828), z_22811}; invoke(t38234, NM(81), SITE(24430), t38235, uint32_t(2)); }); }), rill_22104, 0))); }); }))) {
continue;
}
if (truthy(({ const Value t38249 = ({ Value t38239; t38239 = ({ const Value t38240 = get(land2_22040->v, NM(1495), SITE(24431)); if (t38240.none()) goto L38238; lengthOf(t38240, SITE(24432)); }); L38238: t38239; }); !truthy(t38249) ? t38249 : Value((((less(({ const Value t38241 = land2_22040->v; ({ const Value t38242[] = {Value(X_22828), z_22811}; invoke(t38241, NM(599), SITE(24433), t38242, uint32_t(2)); }); }), Value(1.5), 1) || less(({ const Value t38243 = land2_22040->v; ({ const Value t38244[] = {Value(xb_22834), z_22811}; invoke(t38243, NM(599), SITE(24434), t38244, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t38245 = land2_22040->v; ({ const Value t38246[] = {Value(((X_22828 + xb_22834) / 2.0)), z_22811}; invoke(t38245, NM(599), SITE(24435), t38246, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t38247 = land2_22040->v; ({ const Value t38248[] = {Value(((X_22828 + xb_22834) / 2.0)), z2_22816}; invoke(t38247, NM(599), SITE(24436), t38248, uint32_t(2)); }); }), Value(1.5), 1))); }))) {
continue;
}
Value y_22836 = listed({f2324(Value(X_22828), dx_22815, i0_22812, N8_22813, Y_22190), f2324(Value(xb_22834), dx_22815, i0_22812, N8_22813, Y_22190), Value(f2572(f2325(xb_22834, land2_22040, n3_22810, f3_22043, dx2_22821), z2_22816, yh_22055, H0_22052, f3_22043, dz_22035)), Value(f2572(f2325(X_22828, land2_22040, n3_22810, f3_22043, dx2_22821), z2_22816, yh_22055, H0_22052, f3_22043, dz_22035))});
double open11_22837 = (({ double t38252 = ({ Value t38250 = element(y_22836, 2.0); (num(t38250) - num(element(y_22836, 1.0))); }); Jmax(t38252, ({ Value t38251 = element(y_22836, 3.0); (num(t38251) - num(element(y_22836, 0.0))); })); }) - 1.5);
if ((open11_22837 <= 0.0)) {
continue;
}
Value was_22838 = get(c2_22022->v, NM(30), SITE(24437));
(void)({ Value t38254 = c2_22022->v; ({ const double t38253 = (num(was_22838) * Jmin(1.0, (open11_22837 / 1.5))); set(t38254, NM(30), Value(t38253), SITE(24438)); t38253; }); });
Value q2_22839 = f2588(f2583(({ const Value t38255 = L5_22080->v; ({ const Value t38256[] = {({ const Value t38257[] = {get(get(world_22024, NM(104), SITE(24439)), NM(80), SITE(24440)), f2589(f2584(element(l_22833, double(i32(({ Value t38259 = ({ const Value t38258[] = {get(world_22024, NM(492), SITE(24441)), Value(952.0), Value(i_22827), Value(n3_22810)}; call(G.hash_268, undefined, t38258, uint32_t(4)); }); (num(t38259) * num(lengthOf(l_22833, SITE(24442)))); })) | i32(0.0))), doy_22069), world_22024, bare6_22071, doy_22069, here3_22050), doy_22069->v, ({ const Value t38260[] = {get(world_22024, NM(492), SITE(24443)), Value(956.0), Value(i_22827), Value(n3_22810)}; call(G.hash_268, undefined, t38260, uint32_t(4)); }), ({ const Value t38261[] = {get(world_22024, NM(492), SITE(24444)), Value(957.0), Value(i_22827), Value(n3_22810)}; call(G.hash_268, undefined, t38261, uint32_t(4)); })}; call(G.mown_1518, undefined, t38257, uint32_t(5)); })}; invoke(t38255, NM(193), SITE(24445), t38256, uint32_t(1)); }); }), L5_22080), undefined, snowy7_22112, white2_22074);
if (less(get(L5_22080->v, NM(863), SITE(24446)), Value(0.002), 1)) {
(void)({ Value t38263 = c2_22022->v; ({ const Value t38262 = f2314(z_22811, q2_22839, Value(less(z_22811, Value(400.0), 2)), Value(0.85), ground8_22116, c2_22022, box11_22023, right2_22057, L5_22080, w_22027, sunX_22064, airy2_22121, st6_22025, here3_22050); set(t38263, NM(27), t38262, SITE(24447)); t38262; }); });
} else {
(void)({ Value t38266 = c2_22022->v; ({ const Value t38265 = ({ const Value t38264[] = {f2592(z_22811, q2_22839, ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), Value(0.85)}; call(G.css2_2554, undefined, t38264, uint32_t(2)); }); set(t38266, NM(27), t38265, SITE(24448)); t38265; }); });
}
(void)({ const Value t38267 = c2_22022->v; invoke(t38267, NM(119), SITE(24449), nullptr, uint32_t(0)); });
(void)({ const Value t38268 = c2_22022->v; ({ const Value t38269[] = {element(p_22835, 0.0), add(element(y_22836, 0.0), Value(0.5))}; invoke(t38268, NM(326), SITE(24450), t38269, uint32_t(2)); }); });
(void)({ const Value t38270 = c2_22022->v; ({ const Value t38271[] = {Value((num(({ Value t38272 = element(p_22835, 0.0); add(t38272, element(p_22835, 1.0)); })) / 2.0)), add(f2324(Value(((X_22828 + xb_22834) / 2.0)), dx_22815, i0_22812, N8_22813, Y_22190), Value(0.5))}; invoke(t38270, NM(276), SITE(24451), t38271, uint32_t(2)); }); });
(void)({ const Value t38273 = c2_22022->v; ({ const Value t38274[] = {element(p_22835, 1.0), add(element(y_22836, 1.0), Value(0.5))}; invoke(t38273, NM(276), SITE(24452), t38274, uint32_t(2)); }); });
(void)({ const Value t38275 = c2_22022->v; ({ const Value t38276[] = {element(p_22835, 2.0), Value(({ Value t38277 = element(y_22836, 1.0); Jmax(num(t38277), num(element(y_22836, 2.0))); }))}; invoke(t38275, NM(276), SITE(24453), t38276, uint32_t(2)); }); });
(void)({ const Value t38278 = c2_22022->v; ({ const Value t38279[] = {element(p_22835, 3.0), Value(({ Value t38280 = element(y_22836, 0.0); Jmax(num(t38280), num(element(y_22836, 3.0))); }))}; invoke(t38278, NM(276), SITE(24454), t38279, uint32_t(2)); }); });
(void)({ const Value t38281[] = {Value(function(w2326, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2))}; call(G.plain2_1087, undefined, t38281, uint32_t(1)); });
if (((less(z_22811, Value(500.0), 0) && !truthy(get(element(RG_22036->v, R6_22832), NM(1530), SITE(24455)))) && less(({ const Value t38282[] = {get(world_22024, NM(492), SITE(24456)), Value(953.0), Value(i_22827), Value(n3_22810)}; call(G.hash_268, undefined, t38282, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t38283 = c2_22022->v; invoke(t38283, NM(119), SITE(24457), nullptr, uint32_t(0)); });
{ double e_22840 = 1.0;
for (; (e_22840 < 7.0); (e_22840 = (e_22840 + 1.0))) {
{
double u_22841 = (e_22840 / 7.0);
(void)({ const Value t38285 = c2_22022->v; ({ const Value t38286[] = {({ const Value t38287[] = {element(p_22835, 0.0), element(p_22835, 1.0), Value(u_22841)}; call(G.mix3_265, undefined, t38287, uint32_t(3)); }), add(f2324(({ const Value t38288[] = {Value(X_22828), Value(xb_22834), Value(u_22841)}; call(G.mix3_265, undefined, t38288, uint32_t(3)); }), dx_22815, i0_22812, N8_22813, Y_22190), Value(1.0))}; invoke(t38285, NM(326), SITE(24458), t38286, uint32_t(2)); }); });
(void)({ const Value t38289 = c2_22022->v; ({ const Value t38290[] = {({ const Value t38291[] = {element(p_22835, 3.0), element(p_22835, 2.0), Value(u_22841)}; call(G.mix3_265, undefined, t38291, uint32_t(3)); }), Value(({ Value t38293 = element(y_22836, 0.0); Jmax(num(t38293), num(({ const Value t38292[] = {element(y_22836, 3.0), element(y_22836, 2.0), Value(u_22841)}; call(G.mix3_265, undefined, t38292, uint32_t(3)); }))); }))}; invoke(t38289, NM(276), SITE(24459), t38290, uint32_t(2)); }); });
}
} }
(void)({ Value t38297 = c2_22022->v; ({ const Value t38296 = ({ const Value t38294[] = {({ const Value t38295[] = {q2_22839, get(L5_22080->v, NM(104), SITE(24460)), Value(0.6)}; call(G.mixc3_2555, undefined, t38295, uint32_t(3)); }), Value(0.5)}; call(G.css2_2554, undefined, t38294, uint32_t(2)); }); set(t38297, NM(289), t38296, SITE(24461)); t38296; }); });
(void)({ const double t38298 = 0.7; set(c2_22022->v, NM(290), Value(t38298), SITE(24462)); t38298; });
(void)({ const Value t38299 = c2_22022->v; invoke(t38299, NM(291), SITE(24463), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38300 = was_22838; set(c2_22022->v, NM(30), t38300, SITE(24464)); t38300; });
}
} }
return undefined;
}
// along4 85004
Value f2458(Value a2_23878, Value b_23879, Value d_23880) { 
Value l_23881 = listed({a2_23878});
{ double i_23882 = (std::floor((num(a2_23878) / num(d_23880))) + 1.0);
for (; ({ double t41086 = (i_23882 * num(d_23880)); (t41086 < (num(b_23879) - 0.01)); }); (i_23882 = (i_23882 + 1.0))) {
if (({ double t41087 = (i_23882 * num(d_23880)); less(Value(t41087), add(a2_23878, Value(0.01)), 1); })) {
(void)({ const Value t41088 = l_23881; ({ const Value t41089[] = {Value((i_23882 * num(d_23880)))}; invoke(t41088, NM(2), SITE(26026), t41089, uint32_t(1)); }); });
}
} }
(void)({ const Value t41090 = l_23881; ({ const Value t41091[] = {b_23879}; invoke(t41090, NM(2), SITE(26027), t41091, uint32_t(1)); }); });
return l_23881;
}
Value w2458(const Call& c) { (void)c;  return Value(f2458(c[0], c[1], c[2])); }
// zOf2 86215
double f2556(double e_24484, double z0_24462) { 
return ((e_24484 < 5.0) ? (z0_24462 - (e_24484 * 1.45)) : ((z0_24462 - 5.8) * Jpow(0.88, (e_24484 - 4.0))));
}
// beamOf 81933
Value f2582(Value o_24667, Box* L5_22080, Value world_22024, Box* need3_22088) { Globals& G = *now_; 
return (f2581(o_24667) ? Value(0.0) : ({ const Value t43091[] = {L5_22080->v, ({ const Value t43092[] = {get(world_22024, NM(492), SITE(27214)), Value(991.0), Value(double(i32(num(get(o_24667, NM(80), SITE(27215)))) | i32(0.0)))}; call(G.hash_268, undefined, t43092, uint32_t(3)); }), need3_22088->v}; call(G.driver2_2594, undefined, t43091, uint32_t(3)); }));
}
// tone3 81939
Value f2592(Value z_24679, Value q2_24680, Box* ground8_22116, Box* L5_22080, Box* airy2_22121, Value st6_22025, Box* here3_22050) { Globals& G = *now_; if (missing(q2_24680)) q2_24680 = ground8_22116->v; 
return ({ const Value t43107[] = {q2_24680, get(L5_22080->v, NM(57), SITE(27227)), Value(f2591(z_24679, airy2_22121, L5_22080, st6_22025, here3_22050))}; call(G.mixc3_2555, undefined, t43107, uint32_t(3)); });
}
Value w2592(const Call& c) { (void)c; Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st6_22025 = c.fn->held_()[3]; Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2592(c[0], c[1], ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050)); }
// function 81977
Value w2604(const Call& c) { (void)c;     Value l_24709 = c[0]; 
return ({ const Value t43153 = ({ const Value t43151 = ({ const Value t43150 = l_24709; invoke(t43150, NM(328), SITE(27248), nullptr, uint32_t(0)); }); ({ const Value t43152[] = {TX(255)}; invoke(t43151, NM(20), SITE(27249), t43152, uint32_t(1)); }); }); invoke(t43153, NM(79), SITE(27250), nullptr, uint32_t(0)); });
}
// full 88348
Value f2748(double X_25471, Value items_25443) { 
return ({ const Value t44378 = items_25443; ({ const Value t44379[] = {Value(function(w2749, "", 1, {Value(X_25471)}, 2))}; invoke(t44378, NM(73), SITE(28154), t44379, uint32_t(1)); }); });
}
// rigTrailer 89847
bool f2759(Value K2_25514, Value o_25515, Value z_25516, Value H7_25517) { Globals& G = *now_; 
Value q2_25518 = ({ Value t44437 = G.RIG_2851; element(t44437, get(o_25515, NM(152), SITE(28200))); });
if (!truthy(q2_25518)) {
return false;
}
(void)f2757(K2_25514, o_25515, z_25516, H7_25517, 1.0, Value(function(w2760, "", 3, {o_25515, q2_25518, K2_25514, z_25516}, 2)));
return true;
}
Value w2759(const Call& c) { (void)c;  return Value(f2759(c[0], c[1], c[2], c[3])); }
// buttes 89976
Value f2771(Value K2_25581, Value n3_25582, Value z_25583, Value i0_25584, Value N8_25585, Value x02_25586, Value dx_25587, Value SP_25588, Value Y_25589) { Globals& G = *now_; 
const Value t44626 = listOf(element(G.ROW4_2855, z_25583)); Value G22_25590 = element(t44626, 0.0); Value p_25591 = element(t44626, 1.0); Value lo_25592 = element(t44626, 2.0); Value hi_25593 = element(t44626, 3.0); Value wide4_25594 = element(t44626, 4.0); Value sd_25595 = get(get(K2_25581, NM(500), SITE(28317)), NM(492), SITE(28318)); double m3_25596 = ({ Value t44627 = get(K2_25581, NM(116), SITE(28319)); (num(t44627) / num(add(z_25583, get(K2_25581, NM(587), SITE(28320))))); }); double a2_25597 = (std::floor(((num(i0_25584) * num(dx_25587)) / num(G22_25590))) - 1.0); double b_25598 = (std::ceil(((num(add(i0_25584, N8_25585)) * num(dx_25587)) / num(G22_25590))) + 1.0); Value sun_25599 = ({ const Value t44628[] = {K2_25581}; call(G.sunSide_1153, undefined, t44628, uint32_t(1)); }); Value g_25600 = ({ const Value t44629[] = {K2_25581}; call(G.dusk2_2854, undefined, t44629, uint32_t(1)); }); bool snow2_25601 = ({ Value t44630 = get(K2_25581, NM(561), SITE(28321)); less(t44630, get(get(K2_25581, NM(501), SITE(28322)), NM(42), SITE(28323)), 0); });
{ Box* i_25602 = box(Value(a2_25597));
for (bool t44631 = false;; t44631 = true) { if (t44631) { i_25602 = box(i_25602->v); (i_25602->v = Value((num(i_25602->v) + 1.0)));
 } if (!less(i_25602->v, Value(b_25598), 2)) break;
{
double X_25604 = (num(({ Value t44632 = add(i_25602->v, Value(0.15)); add(t44632, Value((0.7 * num(f2772(1.0, sd_25595, n3_25582, i_25602))))); })) * num(G22_25590)); Value on14_25605 = ({ const Value t44633 = get(K2_25581, NM(500), SITE(28324)); ({ const Value t44634[] = {Value(X_25604), Value(function(w2773, "", 1, {}, 2))}; invoke(t44633, NM(267), SITE(28325), t44634, uint32_t(2)); }); });
if ((less(on14_25605, Value(0.5), 0) || less(f2772(0.0, sd_25595, n3_25582, i_25602), p_25591, 1))) {
continue;
}
Value kind3_25606 = (less(f2772(2.0, sd_25595, n3_25582, i_25602), Value(0.34), 0) ? TX(1995) : (less(f2772(2.0, sd_25595, n3_25582, i_25602), Value(0.6), 0) ? TX(2081) : (less(f2772(2.0, sd_25595, n3_25582, i_25602), Value(0.82), 0) ? TX(2082) : TX(2083)))); double h4_25607 = ({ double t44636 = (num(({ const Value t44635[] = {lo_25592, hi_25593, f2772(3.0, sd_25595, n3_25582, i_25602)}; call(G.mix3_265, undefined, t44635, uint32_t(3)); })) * m3_25596); (t44636 * (equal(kind3_25606, TX(2081)) ? 0.82 : 1.0)); }); double w_25608 = ({ double t44638 = ((num(wide4_25594) * num(({ const Value t44637[] = {Value(0.7), Value(1.25), f2772(4.0, sd_25595, n3_25582, i_25602)}; call(G.mix3_265, undefined, t44637, uint32_t(3)); }))) * m3_25596); (t44638 * (equal(kind3_25606, TX(2081)) ? 2.1 : (equal(kind3_25606, TX(2083)) ? 0.9 : 0.8))); }); Value px3_25609 = ({ const Value t44639 = K2_25581; ({ const Value t44640[] = {Value(X_25604), z_25583}; invoke(t44639, NM(592), SITE(28326), t44640, uint32_t(2)); }); }); double j_25610 = Jround(((num(px3_25609) - num(x02_25586)) / num(SP_25588)));
if ((less(px3_25609, Value((num(get(get(K2_25581, NM(476), SITE(28327)), NM(7), SITE(28328))) - w_25608)), 0) || less(px3_25609, add(get(K2_25581, NM(595), SITE(28329)), Value(w_25608)), 1))) {
continue;
}
Value y_25611 = add(element(Y_25589, ({ const Value t44641[] = {Value(j_25610), Value(0.0), Value((num(N8_25585) - 1.0))}; call(G.clamp4_264, undefined, t44641, uint32_t(3)); })), Value(2.5));
(void)f2761(K2_25581, px3_25609, y_25611, w_25608, h4_25607, made(SHAPE(508), {add(Value((num(i_25602->v) * 31.0)), n3_25582), kind3_25606, z_25583, sun_25599, g_25600, Value(snow2_25601), ({ Value t44642 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t44642, double(i32((num(f2772(5.0, sd_25595, n3_25582, i_25602)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// at19 90144
Value f2790(double e_25742, Value Y_25730, Value K2_25722, Value i0_25725, Value dx_25728, Value z_25724, Value n3_25723) { 
return ({ const Value t44901 = element(Y_25730, e_25742); !t44901.none() ? t44901 : ({ const Value t44897 = K2_25722; ({ const Value t44898[] = {element(({ const Value t44899 = get(K2_25722, NM(104), SITE(28497)); ({ const Value t44900[] = {Value((num(add(i0_25725, Value(e_25742))) * num(dx_25728))), z_25724, add(Value(700.0), n3_25723)}; invoke(t44899, NM(42), SITE(28498), t44900, uint32_t(3)); }); }), 0.0), z_25724}; invoke(t44897, NM(593), SITE(28499), t44898, uint32_t(2)); }); }); });
}
// googie 90216
Value f2803(Value K2_25803, Value P15_25804, double a2_25805, Value o_25806) { Globals& G = *now_; 
const Value t44996 = K2_25803; needObject(t44996); Value c2_25807 = get(t44996, NM(186), SITE(28559)); Value L5_25808 = get(t44996, NM(207), SITE(28560)); Value mat5_25809 = ({ const Value t44997[] = {K2_25803}; call(G.near5_2823, undefined, t44997, uint32_t(1)); }); Value n3_25810 = ({ Value t44998 = G.COLS2_2857; element(t44998, Jmod(num(get(o_25806, NM(492), SITE(28561))), 6.0)); }); Value n22_25811 = ({ Value t44999 = G.COLS2_2857; element(t44999, Jmod(num(add(get(o_25806, NM(492), SITE(28562)), Value(3.0))), 6.0)); }); Value on14_25812 = ({ const Value t45000[] = {K2_25803, get(o_25806, NM(492), SITE(28563))}; call(G.flick2_2829, undefined, t45000, uint32_t(2)); }); Value H7_25813 = ({ const Value t45001 = get(o_25806, NM(140), SITE(28564)); truthy(t45001) ? t45001 : Value(13.0); }); Value panel_25814 = ({ const Value t45002[] = {({ Value t45003 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t45003, double(i32(num(get(o_25806, NM(492), SITE(28565)))) & i32(3.0))); })}; call(mat5_25809, undefined, t45002, uint32_t(1)); }); Value cream_25815 = ({ const Value t45004[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_25809, undefined, t45004, uint32_t(1)); });
(void)({ const Value t45005 = P15_25804; ({ const Value t45006[] = {Value((a2_25805 - 1.3)), Value(0.0), Value(0.34), Value((num(H7_25813) - 1.0)), ({ const Value t45007[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_25809, undefined, t45007, uint32_t(1)); })}; invoke(t45005, NM(476), SITE(28566), t45006, uint32_t(5)); }); });
(void)({ const Value t45008 = P15_25804; ({ const Value t45009[] = {Value((a2_25805 + 1.0)), Value(0.0), Value(0.34), add(H7_25813, Value(0.6)), ({ const Value t45010[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_25809, undefined, t45010, uint32_t(1)); })}; invoke(t45008, NM(476), SITE(28567), t45009, uint32_t(5)); }); });
(void)({ const Value t45011[] = {K2_25803, ({ const Value t45012 = P15_25804; ({ const Value t45013[] = {Value(a2_25805)}; invoke(t45012, NM(477), SITE(28568), t45013, uint32_t(1)); }); }), ({ const Value t45014 = P15_25804; ({ const Value t45015[] = {Value((num(H7_25813) - 2.6))}; invoke(t45014, NM(560), SITE(28569), t45015, uint32_t(1)); }); }), Value((11.0 * num(get(P15_25804, NM(302), SITE(28570))))), element(G.NEON2_2822, n3_25810), Value(((0.34 * num(get(L5_25808, NM(65), SITE(28571)))) * num(on14_25812)))}; call(G.glow2_2826, undefined, t45011, uint32_t(6)); });
(void)({ const Value t45016 = P15_25804; ({ const Value t45017[] = {listed({listed({Value((a2_25805 - 5.2)), Value((num(H7_25813) - 1.5))}), listed({Value((a2_25805 - 4.4)), Value((num(H7_25813) - 0.1))}), listed({Value((a2_25805 + 4.6)), add(H7_25813, Value(1.1))}), listed({Value((a2_25805 + 5.6)), Value((num(H7_25813) - 0.2))}), listed({Value((a2_25805 + 4.9)), Value((num(H7_25813) - 1.5))}), listed({Value((a2_25805 - 1.0)), Value((num(H7_25813) - 2.9))})}), panel_25814}; invoke(t45016, NM(562), SITE(28572), t45017, uint32_t(2)); }); });
(void)({ const Value t45018[] = {K2_25803, P15_25804, get(o_25806, NM(91), SITE(28573)), Value((a2_25805 + 0.1)), Value((num(H7_25813) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_25806, NM(91), SITE(28574)), SITE(28575))))))), get(G.NEON2_2822, NM(613), SITE(28576)), on14_25812}; call(G.neonText_2828, undefined, t45018, uint32_t(8)); });
(void)({ const Value t45019 = P15_25804; ({ const Value t45020[] = {Value((a2_25805 - 3.6)), Value((num(H7_25813) - 5.4)), Value(7.2), Value(2.3), cream_25815}; invoke(t45019, NM(476), SITE(28577), t45020, uint32_t(5)); }); });
(void)({ const Value t45021[] = {K2_25803, P15_25804, ({ const Value t45022 = get(o_25806, NM(1634), SITE(28578)); truthy(t45022) ? t45022 : TX(2084); }), Value(a2_25805), Value((num(H7_25813) - 4.95)), Value(1.7), element(G.NEON2_2822, n3_25810), on14_25812}; call(G.neonText_2828, undefined, t45021, uint32_t(8)); });
(void)({ const Value t45023 = P15_25804; ({ const Value t45024[] = {Value((a2_25805 - 2.6)), Value((num(H7_25813) - 7.0)), Value(5.2), Value(1.2), ({ const Value t45025[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_25809, undefined, t45025, uint32_t(1)); })}; invoke(t45023, NM(476), SITE(28579), t45024, uint32_t(5)); }); });
(void)({ const Value t45026[] = {K2_25803, P15_25804, ({ const Value t45028 = get(o_25806, NM(1635), SITE(28580)); truthy(t45028) ? t45028 : ({ Value t45027 = listed({TX(2085), TX(2086), TX(2087), TX(2088)}); element(t45027, Jmod(num(get(o_25806, NM(492), SITE(28581))), 4.0)); }); }), Value(a2_25805), Value((num(H7_25813) - 6.7)), Value(0.8), element(G.NEON2_2822, n22_25811)}; call(G.neonText_2828, undefined, t45026, uint32_t(7)); });
Value A3_25816 = listed({listed({Value((a2_25805 + 5.6)), Value((num(H7_25813) - 1.2))}), listed({Value((a2_25805 + 6.6)), Value((num(H7_25813) - 3.6))}), listed({Value((a2_25805 + 5.2)), Value((num(H7_25813) - 6.6))}), listed({Value((a2_25805 + 1.4)), Value((num(H7_25813) - 8.6))}), listed({Value((a2_25805 - 3.0)), Value((num(H7_25813) - 9.4))})});
(void)({ const Value t45029[] = {K2_25803, P15_25804, listed({A3_25816}), get(G.NEON2_2822, NM(1107), SITE(28582)), Value(1.5)}; call(G.tube5_2827, undefined, t45029, uint32_t(5)); });
(void)({ const Value t45030[] = {K2_25803, P15_25804, listed({listed({listed({Value((a2_25805 - 1.6)), Value((num(H7_25813) - 8.4))}), listed({Value((a2_25805 - 3.2)), Value((num(H7_25813) - 9.4))}), listed({Value((a2_25805 - 1.8)), Value((num(H7_25813) - 10.4))})})}), get(G.NEON2_2822, NM(1107), SITE(28583)), Value(1.5)}; call(G.tube5_2827, undefined, t45030, uint32_t(5)); });
if ((less(get(L5_25808, NM(65), SITE(28584)), Value(0.01), 1) && less(get(P15_25804, NM(302), SITE(28585)), Value(3.0), 1))) {
{ double e_25819 = 0.0;
for (; (e_25819 < 12.0); (e_25819 = (e_25819 + 1.0))) {
{
double u_25820 = ((e_25819 / 11.0) * 3.999); double q2_25821 = double(i32(u_25820) | i32(0.0)); Value x_25822 = ({ const Value t45032[] = {element(element(A3_25816, q2_25821), 0.0), element(element(A3_25816, (q2_25821 + 1.0)), 0.0), Value((u_25820 - q2_25821))}; call(G.mix3_265, undefined, t45032, uint32_t(3)); }); Value y_25823 = ({ const Value t45033[] = {element(element(A3_25816, q2_25821), 1.0), element(element(A3_25816, (q2_25821 + 1.0)), 1.0), Value((u_25820 - q2_25821))}; call(G.mix3_265, undefined, t45033, uint32_t(3)); });
if ((Jmod(({ double t45034 = e_25819; (t45034 + std::floor((num(get(K2_25803, NM(502), SITE(28586))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t45037 = ({ const Value t45035 = K2_25803; ({ const Value t45036[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L5_25808, NM(65), SITE(28587))}; invoke(t45035, NM(555), SITE(28588), t45036, uint32_t(2)); }); }); set(c2_25807, NM(27), t45037, SITE(28589)); t45037; });
(void)({ const Value t45038 = c2_25807; ({ const Value t45039[] = {Value((num(({ const Value t45040 = P15_25804; ({ const Value t45041[] = {x_25822}; invoke(t45040, NM(477), SITE(28590), t45041, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t45042 = P15_25804; ({ const Value t45043[] = {y_25823}; invoke(t45042, NM(560), SITE(28591), t45043, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t45038, NM(46), SITE(28592), t45039, uint32_t(4)); }); });
}
}
}
} }
}
Value S44_25817 = Value(array()); double S210_25818 = 1.5;
{ double e_25824 = 0.0;
for (; (e_25824 < 8.0); (e_25824 = (e_25824 + 1.0))) {
{
double t_25825 = (({ double t45045 = (e_25824 / 8.0); (t45045 * G.TAU36_2817); }) + 0.2); double r4_25826 = (truthy(double(i32(e_25824) & i32(1.0))) ? 0.8 : S210_25818);
(void)({ const Value t45046 = S44_25817; ({ const Value t45047[] = {listed({listed({Value((a2_25805 + 1.2)), add(H7_25813, Value(2.4))}), listed({Value(((a2_25805 + 1.2) + (std::cos(t_25825) * r4_25826))), add(add(H7_25813, Value(2.4)), Value((std::sin(t_25825) * r4_25826)))})})}; invoke(t45046, NM(2), SITE(28593), t45047, uint32_t(1)); }); });
}
} }
(void)({ const Value t45048[] = {K2_25803, P15_25804, S44_25817, get(G.NEON2_2822, NM(1107), SITE(28594)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t45049 = (num(get(K2_25803, NM(502), SITE(28595))) * 2.2); add(Value(t45049), get(o_25806, NM(492), SITE(28596))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube5_2827, undefined, t45048, uint32_t(6)); });
return undefined;
}
// r4 91773
Value f2850(double q3_26210, Value sd_26197, Box* g_26201, Value n3_26187) { Globals& G = *now_; 
return ({ const Value t45835[] = {sd_26197, Value((1830.0 + q3_26210)), g_26201->v, n3_26187}; call(G.hash_268, undefined, t45835, uint32_t(4)); });
}
// carpet 96916
Value f2944(Value K2_26826) { Globals& G = *now_; 
Value v_26827 = get(get(K2_26826, NM(207), SITE(29817)), NM(65), SITE(29818));
if (less(v_26827, Value(0.05), 0)) {
return undefined;
}
const Value t47232 = K2_26826; needObject(t47232); Value c2_26828 = get(t47232, NM(186), SITE(29819)); double z_26829 = 47.0; double m3_26830 = ({ Value t47233 = get(K2_26826, NM(116), SITE(29820)); (num(t47233) / num(add(Value(z_26829), get(K2_26826, NM(587), SITE(29821))))); }); Value xl_26831 = ({ const Value t47234 = K2_26826; ({ const Value t47235[] = {get(K2_26826, NM(103), SITE(29822)), Value(z_26829)}; invoke(t47234, NM(592), SITE(29823), t47235, uint32_t(2)); }); }); double G22_26832 = 19.0; double a2_26833 = (std::floor((({ Value t47236 = get(K2_26826, NM(103), SITE(29824)); (num(t47236) - ((num(xl_26831) - num(get(get(K2_26826, NM(476), SITE(29825)), NM(7), SITE(29826)))) / m3_26830)); }) / G22_26832)) - 1.0); double b_26834 = (std::ceil((num(({ Value t47237 = get(K2_26826, NM(103), SITE(29827)); add(t47237, Value(((num(get(K2_26826, NM(595), SITE(29828))) - num(xl_26831)) / m3_26830))); })) / G22_26832)) + 1.0); double wet7_26835 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t47238 = get(get(K2_26826, NM(501), SITE(29829)), NM(754), SITE(29830)); truthy(t47238) ? t47238 : Value(0.0); })))));
(void)({ const Value t47239 = c2_26828; invoke(t47239, NM(35), SITE(29831), nullptr, uint32_t(0)); });
(void)({ const Value t47240 = TX(742); set(c2_26828, NM(517), t47240, SITE(29832)); t47240; });
{ double i_26836 = a2_26833;
for (; (i_26836 <= b_26834); (i_26836 = (i_26836 + 1.0))) {
{
double X_26837 = (({ double t47243 = i_26836; (t47243 + (0.5 * num(({ const Value t47242[] = {get(get(K2_26826, NM(500), SITE(29833)), NM(492), SITE(29834)), Value(1935.0), Value(i_26836)}; call(G.hash_268, undefined, t47242, uint32_t(3)); })))); }) * G22_26832); Value on14_26838 = ({ const Value t47244 = get(K2_26826, NM(500), SITE(29835)); ({ const Value t47245[] = {Value(X_26837), call(G.LIGHTS_3039, undefined, nullptr, uint32_t(0))}; invoke(t47244, NM(267), SITE(29836), t47245, uint32_t(2)); }); });
if (less(on14_26838, Value(0.1), 0)) {
continue;
}
Value x_26839 = ({ const Value t47246 = K2_26826; ({ const Value t47247[] = {Value(X_26837), Value(z_26829)}; invoke(t47246, NM(592), SITE(29837), t47247, uint32_t(2)); }); }); Value y_26840 = add(({ const Value t47248 = K2_26826; ({ const Value t47249[] = {({ const Value t47250 = get(K2_26826, NM(500), SITE(29838)); ({ const Value t47251[] = {Value(X_26837)}; invoke(t47250, NM(42), SITE(29839), t47251, uint32_t(1)); }); }), Value(z_26829)}; invoke(t47248, NM(593), SITE(29840), t47249, uint32_t(2)); }); }), Value(2.0)); double R6_26841 = ((9.0 + (7.0 * num(({ const Value t47252[] = {get(get(K2_26826, NM(500), SITE(29841)), NM(492), SITE(29842)), Value(1936.0), Value(i_26836)}; call(G.hash_268, undefined, t47252, uint32_t(3)); })))) * m3_26830); Value q2_26842 = (truthy(double(i32(i_26836) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t47253[] = {K2_26826, Value(double(i32(i_26836) & i32(31.0))), Value(24.0)}; call(G.hue2_2912, undefined, t47253, uint32_t(3)); })); Value g_26843 = ({ const Value t47254 = c2_26828; ({ const Value t47255[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R6_26841)}; invoke(t47254, NM(44), SITE(29843), t47255, uint32_t(6)); }); });
(void)({ const Value t47256 = g_26843; ({ const Value t47257[] = {Value(0.0), ({ const Value t47258 = K2_26826; ({ const Value t47259[] = {q2_26842, Value((((0.3 * num(v_26827)) * num(on14_26838)) * wet7_26835))}; invoke(t47258, NM(555), SITE(29844), t47259, uint32_t(2)); }); })}; invoke(t47256, NM(45), SITE(29845), t47257, uint32_t(2)); }); });
(void)({ const Value t47260 = g_26843; ({ const Value t47261[] = {Value(1.0), ({ const Value t47262 = K2_26826; ({ const Value t47263[] = {q2_26842, Value(0.0)}; invoke(t47262, NM(555), SITE(29846), t47263, uint32_t(2)); }); })}; invoke(t47260, NM(45), SITE(29847), t47261, uint32_t(2)); }); });
(void)({ const Value t47264 = c2_26828; invoke(t47264, NM(35), SITE(29848), nullptr, uint32_t(0)); });
(void)({ const Value t47265 = c2_26828; ({ const Value t47266[] = {x_26839, y_26840}; invoke(t47265, NM(187), SITE(29849), t47266, uint32_t(2)); }); });
(void)({ const Value t47267 = c2_26828; ({ const Value t47268[] = {Value(1.0), Value(0.17)}; invoke(t47267, NM(188), SITE(29850), t47268, uint32_t(2)); }); });
(void)({ const Value t47269 = g_26843; set(c2_26828, NM(27), t47269, SITE(29851)); t47269; });
(void)({ const Value t47270 = c2_26828; ({ const Value t47271[] = {Value((-R6_26841)), Value((-R6_26841)), Value((2.0 * R6_26841)), Value((2.0 * R6_26841))}; invoke(t47270, NM(46), SITE(29852), t47271, uint32_t(4)); }); });
(void)({ const Value t47272 = c2_26828; invoke(t47272, NM(40), SITE(29853), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t47273 = c2_26828; invoke(t47273, NM(40), SITE(29854), nullptr, uint32_t(0)); });
return undefined;
}
// function 96961
Value w2950(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_26868 = c.fn->held_()[0]; const double H7_26872 = num(c.fn->held_()[1]); const double W9_26870 = num(c.fn->held_()[2]); const Value L5_26849 = c.fn->held_()[3]; Box* g_26867 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_26856 = num(c.fn->held_()[5]); const Value sd_26848 = c.fn->held_()[6]; const Value zr_26845 = c.fn->held_()[7];  Value K3_26880 = c[0]; Value P15_26881 = c[1]; 
Value q2_26882 = ({ Value t47349 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t47349, double(i32((num(f2947(Value(5.0), sd_26848, zr_26845, g_26867)) * 5.0)) | i32(0.0))); }); double k_26883 = double(i32((num(f2947(Value(4.0), sd_26848, zr_26845, g_26867)) * 5.0)) | i32(0.0));
(void)({ const Value t47350 = P15_26881; ({ const Value t47351[] = {((k_26883 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_26872 * 0.9))}), listed({Value((W9_26870 * 0.3)), Value(H7_26872)}), listed({Value((W9_26870 * 0.7)), Value(H7_26872)}), listed({Value(W9_26870), Value((H7_26872 * 0.9))}), listed({Value(W9_26870), Value((-9.0))})}) : ((k_26883 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_26872 * 0.7))}), listed({Value((W9_26870 * 0.4)), Value((H7_26872 * 0.7))}), listed({Value((W9_26870 * 0.4)), Value(H7_26872)}), listed({Value((W9_26870 * 0.8)), Value(H7_26872)}), listed({Value((W9_26870 * 0.8)), Value((H7_26872 * 0.82))}), listed({Value(W9_26870), Value((H7_26872 * 0.82))}), listed({Value(W9_26870), Value((-9.0))})}) : ((k_26883 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_26872 * 0.8))}), listed({Value((W9_26870 * 0.5)), Value(H7_26872)}), listed({Value(W9_26870), Value((H7_26872 * 0.86))}), listed({Value(W9_26870), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H7_26872)}), listed({Value(W9_26870), Value(H7_26872)}), listed({Value(W9_26870), Value((-9.0))})})))), q2_26882}; invoke(t47350, NM(562), SITE(29925), t47351, uint32_t(2)); }); });
if (less(get(L5_26849, NM(65), SITE(29926)), Value(0.02), 0)) {
return undefined;
}
Value l_26884 = get(get(K3_26880, NM(207), SITE(29927)), NM(65), SITE(29928));
if (less(f2947(Value(6.0), sd_26848, zr_26845, g_26867), Value(0.5), 0)) {
(void)f2951(K3_26880, P15_26881, listed({Value(255.0), Value(206.0), Value(140.0)}), H7_26872, W9_26870);
} else {
(void)({ const Value t47352[] = {K3_26880, P15_26881, Value(function(w2952, "", 2, {Value(reinterpret_cast<uint64_t>(g_26867), 0), Value(H7_26872), Value(W9_26870)}, 2))}; call(G.alive_2608, undefined, t47352, uint32_t(3)); });
}
{ double e_26891 = 0.0;
for (; (e_26891 < 7.0); (e_26891 = (e_26891 + 1.0))) {
(void)({ const Value t47354 = P15_26881; ({ const Value t47355[] = {Value((W9_26870 * (0.1 + (0.8 * num(({ const Value t47356[] = {g_26867->v, Value(e_26891), Value(1.0)}; call(G.hash_268, undefined, t47356, uint32_t(3)); })))))), Value(((H7_26872 * 0.72) * num(({ const Value t47357[] = {g_26867->v, Value(e_26891), Value(2.0)}; call(G.hash_268, undefined, t47357, uint32_t(3)); })))), ({ const Value t47358[] = {Value(((2.4 * m3_26856) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp4_264, undefined, t47358, uint32_t(3)); }), G.WARM4_1157, Value(0.75), ({ const Value t47359[] = {g_26867->v, Value(e_26891), Value(3.0)}; call(G.hash_268, undefined, t47359, uint32_t(3)); })}; invoke(t47354, NM(133), SITE(29929), t47355, uint32_t(6)); }); });
} }
(void)({ const Value t47360[] = {K3_26880, P15_26881, Value(function(w2953, "", 2, {Value(H7_26872), Value(W9_26870), Value(reinterpret_cast<uint64_t>(g_26867), 0), l_26884}, 2))}; call(G.alive_2608, undefined, t47360, uint32_t(3)); });
(void)({ const Value t47361 = P15_26881; ({ const Value t47362[] = {Value((W9_26870 / 2.0)), Value(H7_26872), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t47361, NM(133), SITE(29930), t47362, uint32_t(5)); }); });
return undefined;
}
// function 99333
Value w3003(const Call& c) { (void)c;     Value __27196 = c[0]; Value e_27197 = c[1]; 
return listed({listed({Value((0.2 + (num(e_27197) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_27197) * 0.35))), Value(2.6)})});
}
// mudhouse 105316
Value f3227(Value K2_29147, Value P15_29148, Value mat5_29149, Value r4_29150, Value w_29151, Value h4_29152, Value col_29153, bool big4_29154) { Globals& G = *now_; 
Value c1_29155 = ({ const Value t52107[] = {col_29153}; call(mat5_29149, undefined, t52107, uint32_t(1)); });
(void)({ const Value t52108 = P15_29148; ({ const Value t52109[] = {listed({listed({Value((((-num(w_29151)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_29151)) / 2.0)), h4_29152}), listed({Value((num(w_29151) / 2.0)), h4_29152}), listed({Value(((num(w_29151) / 2.0) + 0.2)), Value(0.0)})}), c1_29155}; invoke(t52108, NM(562), SITE(32687), t52109, uint32_t(2)); }); });
if (big4_29154) {
{
{ double e_29156 = 0.0;
for (; ({ double t52111 = e_29156; (t52111 < (num(w_29151) / 1.1)); }); (e_29156 = (e_29156 + 1.0))) {
(void)({ const Value t52112 = P15_29148; ({ const Value t52113[] = {Value((({ double t52114 = ((-num(w_29151)) / 2.0); (t52114 + (e_29156 * 1.1)); }) + 0.1)), h4_29152, Value(0.55), Value(0.45), c1_29155}; invoke(t52112, NM(476), SITE(32688), t52113, uint32_t(5)); }); });
} }
(void)({ const Value t52115 = P15_29148; ({ const Value t52116[] = {listed({listed({listed({Value(((-num(w_29151)) / 2.0)), Value((num(h4_29152) - 0.3))}), listed({Value((num(w_29151) / 2.0)), Value((num(h4_29152) - 0.3))})})}), ({ const Value t52117[] = {K2_29147, Value(0.2)}; call(G.shade8_3292, undefined, t52117, uint32_t(2)); }), Value(0.8)}; invoke(t52115, NM(210), SITE(32689), t52116, uint32_t(3)); }); });
}
}
(void)({ const Value t52118 = P15_29148; ({ const Value t52119[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t52120[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_29149, undefined, t52120, uint32_t(1)); })}; invoke(t52118, NM(747), SITE(32690), t52119, uint32_t(2)); }); });
for (Walk t52121(listed({Value((-1.0)), Value(1.0)})); t52121.next();) { Value d_29157 = t52121.now();
if (less(w_29151, Value(5.0), 1)) {
(void)({ const Value t52122 = P15_29148; ({ const Value t52123[] = {Value((((num(d_29157) * num(w_29151)) * 0.32) - 0.3)), Value((num(h4_29152) * 0.6)), Value(0.6), Value(0.7), ({ const Value t52124[] = {K2_29147, ({ const Value t52125[] = {add(Value(30.0), d_29157)}; call(r4_29150, undefined, t52125, uint32_t(1)); })}; call(G.pane7_3173, undefined, t52124, uint32_t(2)); })}; invoke(t52122, NM(476), SITE(32691), t52123, uint32_t(5)); }); });
}
}
return undefined;
}
// function 105511
Value w3250(const Call& c) { (void)c;   const Value r4_29321 = c.fn->held_()[0];  Value a2_29331 = c[0]; 
return (equal(a2_29331, Value(1.0)) ? Value(0.5) : ({ const Value t52589[] = {a2_29331}; call(r4_29321, undefined, t52589, uint32_t(1)); }));
}
// roofAt 115384
double f3395(Value h4_30671, Value X_30672, Value z_30673, Value sd_30674) { Globals& G = *now_; 
double rag_30675 = ({ double t55619 = (6.0 + (num(z_30673) * 0.035)); (t55619 * num(({ const Value t55616[] = {sd_30674, Value(7010.0), Value(({ double t55618 = ({ double t55617 = Jmod(num(get(h4_30671, NM(492), SITE(34673))), 97.0); (t55617 + (num(z_30673) / 60.0)); }); (t55618 + (num(X_30672) / (30.0 + (num(z_30673) * 0.12)))); }))}; call(G.noise_269, undefined, t55616, uint32_t(3)); }))); }); double d_30676 = ({ double t55624 = ((({ double t55620 = (num(X_30672) - num(get(h4_30671, NM(60), SITE(34674)))); Jmin(t55620, (num(get(h4_30671, NM(129), SITE(34675))) - num(X_30672))); }) + rag_30675) - 4.0); (t55624 - (less(z_30673, Value(40.0), 1) ? ({ double t55623 = (num(z_30673) * 0.05); (t55623 * (0.5 + (0.5 * num(({ const Value t55621[] = {sd_30674, Value(7011.0), Value(({ double t55622 = Jmod(num(get(h4_30671, NM(492), SITE(34676))), 89.0); (t55622 + (num(z_30673) / 90.0)); }))}; call(G.noise_269, undefined, t55621, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_30676 <= 0.0)) {
return (-9.0);
}
double side8_30677 = (1.0 - std::exp(((-d_30676) / (equal(get(h4_30671, NM(83), SITE(34677)), TX(2295)) ? 46.0 : 62.0)))); double u_30678 = (num(z_30673) / num(get(h4_30671, NM(64), SITE(34678)))); double arch4_30679 = (equal(get(h4_30671, NM(83), SITE(34679)), TX(2295)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_30678) * u_30678)))) : (1.0 - ((0.28 * u_30678) * u_30678))); double rough_30680 = ({ double t55629 = (1.0 + ({ double t55626 = (equal(get(h4_30671, NM(83), SITE(34680)), TX(2295)) ? 0.1 : 0.055); (t55626 * num(({ const Value t55625[] = {sd_30674, Value(7012.0), add(Value((num(X_30672) / (24.0 + (num(z_30673) * 0.1)))), z_30673)}; call(G.noise_269, undefined, t55625, uint32_t(3)); }))); })); (t55629 + (0.05 * num(({ const Value t55627[] = {sd_30674, Value(7013.0), Value(({ double t55628 = (num(X_30672) / (7.0 + (num(z_30673) * 0.03))); (t55628 + (num(z_30673) * 3.0)); }))}; call(G.noise_269, undefined, t55627, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_30671, NM(227), SITE(34681))) * arch4_30679) * side8_30677) - 4.0) * rough_30680)));
}
// lay2 115575
Value w3398(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30698 = c[0]; Value key7_30699 = c[1]; Value w_30700 = c[2]; Value lo_30701 = c[3]; Value hi_30702 = c[4]; Value x_30703 = c[5]; Value y_30704 = c[6]; Value m3_30705 = c[7]; Value paint4_30706 = c[8]; Value t55664 = c[9]; if (t55664.undef()) t55664 = get(get(K2_30698, NM(207), SITE(34698)), NM(65), SITE(34699)); Value n3_30707 = t55664; Value t55665 = c[10]; if (t55665.undef()) t55665 = Value(object()); const Value t55666 = t55665; needObject(t55666); Value t55667 = get(t55666, NM(993), SITE(34700)); if (t55667.undef()) t55667 = Value(false); Value down5_30708 = t55667; Value t55668 = get(t55666, NM(60), SITE(34701)); if (t55668.undef()) t55668 = Value(1.0); Value a2_30709 = t55668; Value t55669 = get(t55666, NM(1192), SITE(34702)); if (t55669.undef()) t55669 = Value(false); Value flip4_30710 = t55669; 
if (truthy(get(K2_30698, NM(1720), SITE(34703)))) {
{
(void)({ const Value t55670 = K2_30698; ({ const Value t55671[] = {TX(2296), made(SHAPE(547), {key7_30699, w_30700, lo_30701, hi_30702, x_30703, Value((1.0 / num(m3_30705))), Value((-num(y_30704))), paint4_30706, down5_30708, a2_30709, flip4_30710})}; invoke(t55670, NM(1720), SITE(34704), t55671, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t55673 = ({ Value t55672 = x_30703; add(t55672, Value(((num(w_30700) * num(m3_30705)) / 2.0))); }); less(t55673, Value((num(get(get(K2_30698, NM(476), SITE(34705)), NM(7), SITE(34706))) - 2.0)), 0); }) || ({ double t55675 = ({ Value t55674 = x_30703; (num(t55674) - ((num(w_30700) * num(m3_30705)) / 2.0)); }); less(Value(t55675), add(get(K2_30698, NM(595), SITE(34707)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t55676 = K2_30698; needObject(t55676); Value c2_30711 = get(t55676, NM(186), SITE(34708)); Value S44_30712 = f3396(key7_30699, w_30700, lo_30701, hi_30702, m3_30705, paint4_30706); Value o_30713 = get(c2_30711, NM(30), SITE(34709));
if (!truthy(S44_30712)) {
{
(void)({ const Value t55677 = c2_30711; invoke(t55677, NM(35), SITE(34710), nullptr, uint32_t(0)); });
(void)({ const Value t55678 = c2_30711; ({ const Value t55679[] = {x_30703, y_30704}; invoke(t55678, NM(187), SITE(34711), t55679, uint32_t(2)); }); });
(void)({ const Value t55680 = c2_30711; ({ const Value t55681[] = {(truthy(flip4_30710) ? Value((-num(m3_30705))) : m3_30705), (truthy(down5_30708) ? m3_30705 : Value((-num(m3_30705))))}; invoke(t55680, NM(188), SITE(34712), t55681, uint32_t(2)); }); });
(void)({ const double t55682 = (num(o_30713) * num(a2_30709)); set(c2_30711, NM(30), Value(t55682), SITE(34713)); t55682; });
(void)({ const Value t55683[] = {({ const Value t55684[] = {c2_30711, Value((less(n3_30707, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_30705)))}; construct(G.Brush_3634, t55684, uint32_t(3)); })}; call(paint4_30706, undefined, t55683, uint32_t(1)); });
(void)({ const Value t55685 = c2_30711; invoke(t55685, NM(40), SITE(34714), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t55686 = down5_30708; truthy(t55686) ? t55686 : flip4_30710; }))) {
{
(void)({ const Value t55687 = c2_30711; invoke(t55687, NM(35), SITE(34715), nullptr, uint32_t(0)); });
(void)({ const Value t55688 = c2_30711; ({ const Value t55689[] = {x_30703, y_30704}; invoke(t55688, NM(187), SITE(34716), t55689, uint32_t(2)); }); });
(void)({ const Value t55690 = c2_30711; ({ const Value t55691[] = {Value((truthy(flip4_30710) ? (-1.0) : 1.0)), Value((truthy(down5_30708) ? (-1.0) : 1.0))}; invoke(t55690, NM(188), SITE(34717), t55691, uint32_t(2)); }); });
(void)(x_30703 = (y_30704 = Value(0.0)));
}
}
double X_30714 = ({ Value t55692 = x_30703; (num(t55692) - ((num(get(S44_30712, NM(4), SITE(34718))) / 2.0) * num(m3_30705))); }); double Y_30715 = ({ Value t55693 = y_30704; (num(t55693) - (num(get(S44_30712, NM(145), SITE(34719))) * num(m3_30705))); }); double W9_30716 = (num(get(S44_30712, NM(4), SITE(34720))) * num(m3_30705)); double H7_30717 = (num(get(S44_30712, NM(140), SITE(34721))) * num(m3_30705));
(void)({ const double t55694 = (num(o_30713) * num(a2_30709)); set(c2_30711, NM(30), Value(t55694), SITE(34722)); t55694; });
if ((less(n3_30707, Value(0.995), 0) || less(a2_30709, Value(1.0), 0))) {
(void)({ const Value t55695 = c2_30711; ({ const Value t55696[] = {get(S44_30712, NM(576), SITE(34723)), Value(X_30714), Value(Y_30715), Value(W9_30716), Value(H7_30717)}; invoke(t55695, NM(47), SITE(34724), t55696, uint32_t(5)); }); });
}
if (less(n3_30707, Value(0.005), 1)) {
{
(void)({ const double t55697 = ((num(o_30713) * num(a2_30709)) * num(n3_30707)); set(c2_30711, NM(30), Value(t55697), SITE(34725)); t55697; });
(void)({ const Value t55698 = c2_30711; ({ const Value t55699[] = {get(S44_30712, NM(607), SITE(34726)), Value(X_30714), Value(Y_30715), Value(W9_30716), Value(H7_30717)}; invoke(t55698, NM(47), SITE(34727), t55699, uint32_t(5)); }); });
}
}
(void)({ const Value t55700 = o_30713; set(c2_30711, NM(30), t55700, SITE(34728)); t55700; });
if (truthy(({ const Value t55701 = down5_30708; truthy(t55701) ? t55701 : flip4_30710; }))) {
(void)({ const Value t55702 = c2_30711; invoke(t55702, NM(40), SITE(34729), nullptr, uint32_t(0)); });
}
return undefined;
}
// r4 116773
Value f3414(double i_30815, Value Q6_30807, Value z_30808, double j_30809) { Globals& G = *now_; 
return ({ const Value t55900[] = {({ const Value t55901 = get(Q6_30807, NM(1725), SITE(34869)); !t55901.none() ? t55901 : get(Q6_30807, NM(492), SITE(34870)); }), Value((7100.0 + i_30815)), Value(double(i32(num(z_30808)) | i32(0.0))), Value(j_30809)}; call(G.hash_268, undefined, t55900, uint32_t(4)); });
}
// put2 116777
Value f3415(Value K2_30816, Value Q6_30817, Value D11_30818, Value X_30819, Value z_30820, Value g_30821, Value o_30822) { Globals& G = *now_; if (missing(o_30822)) o_30822 = Value(object()); 
double pad3_30823 = ({ Value t55904 = get(D11_30818, NM(4), SITE(34871)); (num(t55904) * num(({ const Value t55903 = ({ Value t55902 = G.PAD2_3693; element(t55902, get(D11_30818, NM(83), SITE(34872))); }); truthy(t55903) ? t55903 : Value(1.06); }))); }); double m3_30824 = ({ Value t55905 = get(K2_30816, NM(116), SITE(34873)); (num(t55905) / num(add(z_30820, get(K2_30816, NM(587), SITE(34874))))); }); double hi_30825 = ({ Value t55907 = add(get(D11_30818, NM(140), SITE(34875)), Value(18.0)); Jmin(num(t55907), num(({ const Value t55906[] = {K2_30816, z_30820}; call(G.up2_3694, undefined, t55906, uint32_t(2)); }))); });
(void)({ const Value t55908[] = {K2_30816, glue({get(D11_30818, NM(83), SITE(34876)), TX(254), get(D11_30818, NM(4), SITE(34877)), TX(254), get(D11_30818, NM(140), SITE(34878)), TX(254), get(D11_30818, NM(1723), SITE(34879)), TX(254), Value(hi_30825)}), Value(pad3_30823), Value((-2.0)), Value(hi_30825), ({ const Value t55909 = K2_30816; ({ const Value t55910[] = {X_30819, z_30820}; invoke(t55909, NM(592), SITE(34880), t55910, uint32_t(2)); }); }), ({ const Value t55911 = K2_30816; ({ const Value t55912[] = {g_30821, z_30820}; invoke(t55911, NM(593), SITE(34881), t55912, uint32_t(2)); }); }), Value(m3_30824), Value(function(w3416, "", 1, {D11_30818}, 2)), ({ const Value t55913 = get(o_30822, NM(126), SITE(34882)); !t55913.none() ? t55913 : get(get(K2_30816, NM(207), SITE(34883)), NM(65), SITE(34884)); }), o_30822}; call(G.lay2_7774, undefined, t55908, uint32_t(11)); });
return undefined;
}
// heap4 117545
Value f3515(Value K2_31380, Value Q6_31381, Value U2_31382, Value X_31383, Value i_31384) { Globals& G = *now_; 
if (truthy(get(K2_31380, NM(1720), SITE(35673)))) {
return ({ const Value t57201[] = {K2_31380, Q6_31381, TX(1807), G.heap4_7808, X_31383, Value(55.0), i_31384, Value(22.0), Value(7.0)}; call(G.still6_3714, undefined, t57201, uint32_t(9)); });
}
double z_31385 = 55.0; const Value t57203 = listOf(({ const Value t57202[] = {K2_31380, Q6_31381, U2_31382, X_31383, Value(z_31385)}; call(G.spot3_3715, undefined, t57202, uint32_t(5)); })); Value P15_31386 = element(t57203, 0.0); Value m3_31387 = element(t57203, 1.0); Value t_31388 = element(t57203, 2.0); const Value t57204 = K2_31380; needObject(t57204); Value time_31389 = get(t57204, NM(502), SITE(35674)); double u_31390 = Jmod(num(({ double t57206 = (num(time_31389) * 0.09); add(Value(t57206), ({ const Value t57205[] = {i_31384, Value(4.0)}; call(G.hash_268, undefined, t57205, uint32_t(2)); })); })), 1.0); Value reach9_31391 = ((u_31390 < 0.5) ? ({ const Value t57207[] = {Value(u_31390), Value(0.04), Value(0.4)}; call(G.ease_267, undefined, t57207, uint32_t(3)); }) : Value((1.0 - num(({ const Value t57208[] = {Value(u_31390), Value(0.55), Value(0.92)}; call(G.ease_267, undefined, t57208, uint32_t(3)); }))))); bool full_31392 = ((u_31390 > 0.3) && (u_31390 < 0.88));
(void)({ const Value t57209 = P15_31386; ({ const Value t57210[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t57211[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_31388, undefined, t57211, uint32_t(1)); })}; invoke(t57209, NM(562), SITE(35675), t57210, uint32_t(2)); }); });
{ double e2_31396 = 0.0;
for (; (e2_31396 < 14.0); (e2_31396 = (e2_31396 + 1.0))) {
(void)({ const Value t57213 = P15_31386; ({ const Value t57214[] = {Value((1.8 + (6.4 * num(({ const Value t57215[] = {i_31384, Value(e2_31396)}; call(G.hash_268, undefined, t57215, uint32_t(2)); }))))), Value((0.2 + ({ double t57218 = (1.6 * num(({ const Value t57216[] = {i_31384, Value(e2_31396), Value(2.0)}; call(G.hash_268, undefined, t57216, uint32_t(3)); }))); (t57218 * (1.0 - (std::fabs((num(({ const Value t57217[] = {i_31384, Value(e2_31396)}; call(G.hash_268, undefined, t57217, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t57219[] = {i_31384, Value(e2_31396), Value(3.0)}; call(G.hash_268, undefined, t57219, uint32_t(3)); }))))), ({ const Value t57220[] = {(truthy(Jmod(e2_31396, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_31388, undefined, t57220, uint32_t(1)); }), Value(true)}; invoke(t57213, NM(349), SITE(35676), t57214, uint32_t(5)); }); });
} }
(void)({ const Value t57221 = P15_31386; ({ const Value t57222[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t57223[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_31388, undefined, t57223, uint32_t(1)); }), Value(true)}; invoke(t57221, NM(476), SITE(35677), t57222, uint32_t(6)); }); });
(void)({ const Value t57224 = P15_31386; ({ const Value t57225[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t57226[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_31388, undefined, t57226, uint32_t(1)); }), Value(true)}; invoke(t57224, NM(476), SITE(35678), t57225, uint32_t(6)); }); });
(void)({ const Value t57227 = P15_31386; ({ const Value t57228[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t57229[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_31388, undefined, t57229, uint32_t(1)); }), Value(true)}; invoke(t57227, NM(476), SITE(35679), t57228, uint32_t(6)); }); });
(void)({ const Value t57230 = P15_31386; ({ const Value t57231[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t57232 = K2_31380; ({ const Value t57233[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t57232, NM(555), SITE(35680), t57233, uint32_t(2)); }); }), Value(true)}; invoke(t57230, NM(476), SITE(35681), t57231, uint32_t(6)); }); });
Value a2_31393 = ({ const Value t57234[] = {Value(1.15), Value(0.5), reach9_31391}; call(G.mix3_265, undefined, t57234, uint32_t(3)); }); Value e_31394 = listed({Value(((-1.8) + (std::cos(num(a2_31393)) * 3.0))), Value((1.5 + (std::sin(num(a2_31393)) * 3.0)))}); Value q2_31395 = listed({({ Value t57236 = element(e_31394, 0.0); add(t57236, ({ const Value t57235[] = {Value(0.5), Value(2.0), reach9_31391}; call(G.mix3_265, undefined, t57235, uint32_t(3)); })); }), Value(({ Value t57238 = element(e_31394, 1.0); (num(t57238) - num(({ const Value t57237[] = {Value(1.2), Value(2.2), reach9_31391}; call(G.mix3_265, undefined, t57237, uint32_t(3)); }))); }))});
(void)({ const Value t57239 = P15_31386; ({ const Value t57240[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_31394, q2_31395})}), ({ const Value t57241[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_31388, undefined, t57241, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_31387))))}; invoke(t57239, NM(210), SITE(35682), t57240, uint32_t(3)); }); });
(void)({ const Value t57242 = P15_31386; ({ const Value t57243[] = {listed({listed({Value((num(element(q2_31395, 0.0)) - 0.5)), add(element(q2_31395, 1.0), Value(0.1))}), listed({Value((num(element(q2_31395, 0.0)) - 0.35)), Value((num(element(q2_31395, 1.0)) - 0.75))}), listed({add(element(q2_31395, 0.0), Value(0.5)), Value((num(element(q2_31395, 1.0)) - 0.8))}), listed({add(element(q2_31395, 0.0), Value(0.6)), element(q2_31395, 1.0)})}), ({ const Value t57244[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_31388, undefined, t57244, uint32_t(1)); })}; invoke(t57242, NM(562), SITE(35683), t57243, uint32_t(2)); }); });
if (full_31392) {
(void)({ const Value t57245 = P15_31386; ({ const Value t57246[] = {add(element(q2_31395, 0.0), Value(0.05)), add(element(q2_31395, 1.0), Value(0.05)), Value(0.4), ({ const Value t57247[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_31388, undefined, t57247, uint32_t(1)); }), Value(true)}; invoke(t57245, NM(349), SITE(35684), t57246, uint32_t(5)); }); });
}
(void)({ const Value t57248[] = {K2_31380, P15_31386, Value(2.6), Value(0.8), Value(1.6), m3_31387, add(i_31384, Value(7.0)), Value(4.0)}; call(G.dusty_3716, undefined, t57248, uint32_t(8)); });
if (less(({ const Value t57249[] = {i_31384, Value(6.0)}; call(G.hash_268, undefined, t57249, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t57253 = (num(X_31383) - 6.2); f3442(K2_31380, Value(t57253), Value((z_31385 - 0.1)), ({ Obj* t57250 = object(4); copyInto(t57250, ({ const Value t57251 = get(G.LOOKS3_3712, NM(1742), SITE(35685)); ({ const Value t57252[] = {Value(((num(i_31384) * 17.0) + 3.0))}; invoke(t57251, NM(256), SITE(35686), t57252, uint32_t(1)); }); })); t57250->put(NM(361), element(listed({TX(925), TX(1209), TX(2329)}), Jmod(std::fabs(num(i_31384)), 3.0))); t57250->put(NM(370), Value(1.0)); t57250->put(NM(80), Value(double(i32(num(i_31384)) & i32(31.0)))); Value{t57250}; }), MISSING); });
}
return undefined;
}
Value w3515(const Call& c) { (void)c;  return Value(f3515(c[0], c[1], c[2], c[3], c[4])); }
// function 120342
Value w3684(const Call& c) { (void)c;   const double N8_32659 = num(c.fn->held_()[0]); const Value a2_32653 = c.fn->held_()[1]; const Value b_32654 = c.fn->held_()[2]; const double H7_32658 = num(c.fn->held_()[3]);  Value __32662 = c[0]; Value q2_32663 = c[1]; 
double u_32664 = (num(q2_32663) / (N8_32659 - 1.0));
return listed({Value(({ double t60186 = (num(a2_32653) - 0.35); (t60186 + (((num(b_32654) - num(a2_32653)) + 0.7) * u_32664)); })), Value(((H7_32658 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_32664) - 1.0)), 3.0))))});
}
// rails2 123521
Value f3879(Value K2_34111, Value ahead3_34112) { Globals& G = *now_; if (missing(ahead3_34112)) ahead3_34112 = Value(false); 
const Value t63390 = K2_34111; needObject(t63390); Value c2_34113 = get(t63390, NM(186), SITE(39231)); Value L5_34114 = get(t63390, NM(207), SITE(39232)); Value css12_34115 = get(t63390, NM(555), SITE(39233)); Value world_34116 = get(t63390, NM(500), SITE(39234)); Value PX_34117 = get(t63390, NM(592), SITE(39235)); Value PY_34118 = get(t63390, NM(593), SITE(39236)); Value f3_34119 = get(t63390, NM(116), SITE(39237)); Value dz_34120 = get(t63390, NM(587), SITE(39238)); Value time_34121 = get(t63390, NM(502), SITE(39239)); double z_34122 = G.FZ_3957; double m3_34123 = (num(f3_34119) / num(add(Value(z_34122), dz_34120))); double G22_34124 = 9.0; Value H7_34125 = get(G.METRO_1106, NM(227), SITE(39240)); double a2_34126 = (std::floor(((num(get(K2_34111, NM(498), SITE(39241))) - 14.0) / G22_34124)) - 1.0); double b_34127 = std::ceil((num(add(get(K2_34111, NM(499), SITE(39242)), Value(14.0))) / G22_34124)); Value brick2_34129 = ({ const Value t63391[] = {K2_34111}; call(G.near6_3171, undefined, t63391, uint32_t(1)); }); Value ink2_34130 = ({ const Value t63392[] = {get(K2_34111, NM(49), SITE(39243)), Value(0.5)}; call(css12_34115, undefined, t63392, uint32_t(2)); });
(void)({ const double t63393 = 0.8; set(c2_34113, NM(290), Value(t63393), SITE(39244)); t63393; });
{ double i_34135 = a2_34126;
for (; (i_34135 <= b_34127); (i_34135 = (i_34135 + 1.0))) {
{
double X_34136 = (i_34135 * G22_34124);
if (!f3880(Value((X_34136 + (G22_34124 / 2.0))), K2_34111)) {
continue;
}
double s2_34137 = std::fabs(i_34135); Value P15_34138 = ({ const Value t63395[] = {K2_34111, ({ const Value t63396[] = {Value(X_34136), Value(z_34122)}; call(PX_34117, undefined, t63396, uint32_t(2)); }), add(({ const Value t63397[] = {({ const Value t63398 = world_34116; ({ const Value t63399[] = {Value((X_34136 + (G22_34124 / 2.0)))}; invoke(t63398, NM(42), SITE(39245), t63399, uint32_t(1)); }); }), Value(z_34122)}; call(PY_34118, undefined, t63397, uint32_t(2)); }), Value(1.0)), Value(m3_34123), ink2_34130}; call(G.pen6_3895, undefined, t63395, uint32_t(5)); }); Value wall6_34139 = ({ const Value t63400[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_34129, undefined, t63400, uint32_t(1)); });
if (!truthy(({ const Value t63401 = K2_34111; ({ const Value t63402[] = {Value((X_34136 + (G22_34124 / 2.0))), Value(13.0)}; invoke(t63401, NM(598), SITE(39246), t63402, uint32_t(2)); }); }))) {
{
(void)({ const Value t63403 = P15_34138; ({ const Value t63404[] = {Value(0.0), Value((num(H7_34125) - 1.4)), Value(G22_34124), Value(2.4), ({ const Value t63405[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_34129, undefined, t63405, uint32_t(1)); })}; invoke(t63403, NM(476), SITE(39247), t63404, uint32_t(5)); }); });
if (truthy(({ const Value t63409 = ({ const Value t63406[] = {get(K2_34111, NM(450), SITE(39248)), Value(i_34135)}; call(G.pierAt_3992, undefined, t63406, uint32_t(2)); }); !truthy(t63409) ? t63409 : Value(!truthy(({ const Value t63407 = K2_34111; ({ const Value t63408[] = {Value((X_34136 - (G22_34124 / 2.0))), Value(13.0)}; invoke(t63407, NM(598), SITE(39249), t63408, uint32_t(2)); }); }))); }))) {
(void)({ const Value t63410 = P15_34138; ({ const Value t63411[] = {Value((-0.5)), Value(0.0), Value(1.0), Value((num(H7_34125) - 1.4)), ({ const Value t63412[] = {listed({Value(166.0), Value(164.0), Value(156.0)})}; call(brick2_34129, undefined, t63412, uint32_t(1)); })}; invoke(t63410, NM(476), SITE(39250), t63411, uint32_t(5)); }); });
}
continue;
}
}
(void)({ const Value t63413 = P15_34138; ({ const Value t63414[] = {Value(0.0), Value(0.0), Value(G22_34124), H7_34125, wall6_34139}; invoke(t63413, NM(476), SITE(39251), t63414, uint32_t(5)); }); });
(void)({ const Value t63415 = P15_34138; ({ const Value t63416[] = {({ const Value t63417 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t63418[] = {Value(function(w3882, "", 1, {Value(G22_34124)}, 2))}; invoke(t63417, NM(16), SITE(39252), t63418, uint32_t(1)); }); }), ({ const Value t63419[] = {K2_34111, Value(0.1)}; call(G.shade9_3912, undefined, t63419, uint32_t(2)); }), Value(0.6)}; invoke(t63415, NM(210), SITE(39253), t63416, uint32_t(3)); }); });
Value u_34141 = f3881(1.0, s2_34137); Value arch4_34142 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G22_34124 / 2.0)), Value(4.7)}), listed({Value((G22_34124 - 1.2)), Value(4.6), Value((G22_34124 - 1.1)), Value(2.9)}), listed({Value((G22_34124 - 1.1)), Value(0.0)})});
(void)({ const Value t63420 = P15_34138; ({ const Value t63421[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G22_34124 / 2.0)), Value(5.1)}), listed({Value((G22_34124 - 0.9)), Value(5.0), Value((G22_34124 - 0.75)), Value(2.9)}), listed({Value((G22_34124 - 0.75)), Value(0.0)})}), ({ const Value t63422[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_34129, undefined, t63422, uint32_t(1)); })}; invoke(t63420, NM(747), SITE(39254), t63421, uint32_t(2)); }); });
(void)({ const Value t63423 = P15_34138; ({ const Value t63424[] = {arch4_34142, ({ const Value t63425[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_34129, undefined, t63425, uint32_t(1)); })}; invoke(t63423, NM(747), SITE(39255), t63424, uint32_t(2)); }); });
if (less(u_34141, Value(0.8), 0)) {
{
(void)({ const Value t63426 = P15_34138; ({ const Value t63427[] = {Value(1.2), Value(0.0), Value((G22_34124 - 2.4)), Value(2.7), ({ const Value t63428[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_34129, undefined, t63428, uint32_t(1)); })}; invoke(t63426, NM(476), SITE(39256), t63427, uint32_t(5)); }); });
(void)({ const Value t63429 = P15_34138; ({ const Value t63430[] = {Value(1.5), Value(0.8), Value(((G22_34124 - 3.0) * 0.55)), Value(1.5), ({ const Value t63431[] = {({ const Value t63432 = K2_34111; ({ const Value t63433[] = {({ const Value t63434 = L5_34114; ({ const Value t63435[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t63434, NM(193), SITE(39257), t63435, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t63436[] = {K2_34111}; call(G.eve3_3904, undefined, t63436, uint32_t(1)); }))) + 0.1))}; invoke(t63432, NM(556), SITE(39258), t63433, uint32_t(3)); }); })}; call(css12_34115, undefined, t63431, uint32_t(1)); })}; invoke(t63429, NM(476), SITE(39259), t63430, uint32_t(5)); }); });
(void)({ const Value t63437 = P15_34138; ({ const Value t63438[] = {Value((1.6 + ((G22_34124 - 3.0) * 0.6))), Value(0.0), Value(((G22_34124 - 3.0) * 0.34)), Value(2.1), ({ const Value t63439[] = {({ const Value t63440 = K2_34111; ({ const Value t63441[] = {({ const Value t63442 = L5_34114; ({ const Value t63443[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t63442, NM(193), SITE(39260), t63443, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t63444[] = {K2_34111}; call(G.eve3_3904, undefined, t63444, uint32_t(1)); }))) + 0.1))}; invoke(t63440, NM(556), SITE(39261), t63441, uint32_t(3)); }); })}; call(css12_34115, undefined, t63439, uint32_t(1)); })}; invoke(t63437, NM(476), SITE(39262), t63438, uint32_t(5)); }); });
(void)({ const Value t63445[] = {K2_34111, P15_34138, Value((1.5 + ((G22_34124 - 3.0) * 0.58))), Value(2.3), Value(((G22_34124 - 3.0) * 0.4)), Value(0.8), ({ const Value t63446[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3881(2.0, s2_34137)}; call(G.pickOf3_3959, undefined, t63446, uint32_t(2)); }), ({ const Value t63447[] = {listed({TX(2404), TX(2405), TX(2405), TX(2442), TX(2405), TX(2405)}), Value(s2_34137)}; call(G.turnOf2_3956, undefined, t63447, uint32_t(2)); })}; call(G.noren_3918, undefined, t63445, uint32_t(8)); });
(void)({ const Value t63448[] = {K2_34111, P15_34138, Value(1.4), Value(2.75), Value((G22_34124 - 2.8)), Value(0.85), ({ const Value t63449[] = {listed({TX(2423), TX(2424), TX(2425), TX(2442), TX(2443), TX(2400)}), Value(s2_34137)}; call(G.turnOf2_3956, undefined, t63449, uint32_t(2)); }), ({ const Value t63450[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3881(5.0, s2_34137)}; call(G.pickOf3_3959, undefined, t63450, uint32_t(2)); }), made(SHAPE(612), {Value(1.0)})}; call(G.plate5_3910, undefined, t63448, uint32_t(9)); });
{ double e_34145 = 0.0;
for (; (e_34145 < 4.0); (e_34145 = (e_34145 + 1.0))) {
(void)({ const Value t63452[] = {K2_34111, P15_34138, Value((1.7 + (e_34145 * 1.85))), Value((2.4 - (0.1 * double(i32(e_34145) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_34145) & i32(1.0))) ? TX(2) : TX(2426)), ((e_34145 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_34145 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_3917, undefined, t63452, uint32_t(9)); });
} }
if ((less(({ const Value t63453[] = {K2_34111}; call(G.hourOf_3893, undefined, t63453, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t63454[] = {K2_34111}; call(G.hourOf_3893, undefined, t63454, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_34146 = 0.0;
for (; (e_34146 < 3.0); (e_34146 = (e_34146 + 1.0))) {
if (less(f3881((10.0 + e_34146), s2_34137), Value(0.7), 0)) {
{
(void)({ const Value t63456 = P15_34138; ({ const Value t63457[] = {Value(((2.0 + (e_34146 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t63458[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_34129, undefined, t63458, uint32_t(1)); })}; invoke(t63456, NM(476), SITE(39263), t63457, uint32_t(5)); }); });
(void)({ const Value t63459 = K2_34111; ({ const Value t63460[] = {Value(((X_34136 + 2.0) + (e_34146 * 2.0))), Value((z_34122 - 1.0)), ({ Obj* t63461 = object(3); copyInto(t63461, ({ const Value t63462 = K2_34111; ({ const Value t63463[] = {Value(((s2_34137 * 7.0) + e_34146))}; invoke(t63462, NM(631), SITE(39264), t63463, uint32_t(1)); }); })); t63461->put(NM(361), (less(f3881((14.0 + e_34146), s2_34137), Value(0.5), 0) ? TX(1320) : TX(500))); t63461->put(NM(370), Value((truthy(double(i32(e_34146) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t63461}; })}; invoke(t63459, NM(505), SITE(39265), t63460, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t63464[] = {K2_34111}; call(G.eve3_3904, undefined, t63464, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63465[] = {K2_34111, P15_34138, Value(1.2), Value(0.0), Value((G22_34124 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_3909, undefined, t63465, uint32_t(8)); });
}
}
} else {
if (less(u_34141, Value(0.9), 0)) {
{
{ double e_34147 = 0.0;
for (; (e_34147 < 3.0); (e_34147 = (e_34147 + 1.0))) {
if (truthy(get(K2_34111, NM(1596), SITE(39266)))) { (void)({ const Value t63467 = P15_34138; ({ const Value t63468[] = {listed({listed({listed({Value((2.0 + (e_34147 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_34147 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_34147 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_34147 * 1.8))), Value(0.0)})})}), ({ const Value t63469[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_34129, undefined, t63469, uint32_t(1)); }), Value(1.2)}; invoke(t63467, NM(210), SITE(39267), t63468, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t63470 = P15_34138; ({ const Value t63471[] = {Value(1.3), Value(0.0), Value((G22_34124 - 2.6)), Value(2.6), ({ const Value t63472[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_34129, undefined, t63472, uint32_t(1)); })}; invoke(t63470, NM(476), SITE(39268), t63471, uint32_t(5)); }); });
(void)f3825(K2_34111, P15_34138, Value(2.0), Value(s2_34137), MISSING);
(void)f3825(K2_34111, P15_34138, Value(3.1), Value((s2_34137 + 1.0)), MISSING);
}
}
}
(void)({ const Value t63473 = P15_34138; ({ const Value t63474[] = {Value((-0.05)), Value((num(H7_34125) - 0.5)), Value((G22_34124 + 0.1)), Value(0.5), ({ const Value t63475[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_34129, undefined, t63475, uint32_t(1)); })}; invoke(t63473, NM(476), SITE(39269), t63474, uint32_t(5)); }); });
}
} }
Value run9_34131 = (truthy(ahead3_34112) ? Value(array()) : ({ Arr* t63476 = array(1); spread(t63476, ({ const Value t63477[] = {({ const Value t63480 = ({ const Value t63478 = listed({Value((num(get(K2_34111, NM(498), SITE(39270))) - 60.0)), get(K2_34111, NM(103), SITE(39271)), add(get(K2_34111, NM(499), SITE(39272)), Value(60.0))}); ({ const Value t63479[] = {Value(function(w3883, "", 1, {K2_34111}, 2))}; invoke(t63478, NM(16), SITE(39273), t63479, uint32_t(1)); }); }); ({ const Value t63481[] = {Value(function(w3884, "", 1, {}, 2))}; invoke(t63480, NM(70), SITE(39274), t63481, uint32_t(1)); }); })}; construct(global(NM(306), SITE(39275)), t63477, uint32_t(1)); })); Value{t63476}; }));
for (Walk t63482(run9_34131); t63482.next();) { Value t_34150 = t63482.now();
for (Walk t63483(listed({Value(0.0), Value(1.0)})); t63483.next();) { Value k_34151 = t63483.now();
{
Value A3_34152 = get(t_34150, NM(60), SITE(39276)); Value T6_34153 = f424(A3_34152, get(t_34150, NM(129), SITE(39277)), k_34151, time_34121);
if (!truthy(T6_34153)) {
continue;
}
const Value t63484 = T6_34153; needObject(t63484); Value dir_34154 = get(t63484, NM(370), SITE(39278)); Value X_34155 = get(t63484, NM(7), SITE(39279)); Value q2_34156 = get(t63484, NM(178), SITE(39280));
{ double e_34157 = 0.0;
for (; ({ double t63486 = e_34157; less(Value(t63486), get(G.METRO_1106, NM(529), SITE(39281)), 0); }); (e_34157 = (e_34157 + 1.0))) {
{
Value Xc_34158 = add(X_34155, Value(({ double t63487 = (e_34157 + 0.5); (t63487 * num(get(G.METRO_1106, NM(207), SITE(39282)))); }))); Value x_34159 = ({ const Value t63488[] = {Xc_34158, Value(((z_34122 + 1.0) + (num(k_34151) * 4.0)))}; call(PX_34117, undefined, t63488, uint32_t(2)); }); double mm_34160 = (num(f3_34119) / num(add(Value(((z_34122 + 1.0) + (num(k_34151) * 4.0))), dz_34120)));
if ((((less(x_34159, Value((num(get(get(K2_34111, NM(476), SITE(39283)), NM(7), SITE(39284))) - (12.0 * mm_34160))), 0) || less(x_34159, add(get(K2_34111, NM(595), SITE(39285)), Value((12.0 * mm_34160))), 1)) || less(Xc_34158, A3_34152, 0)) || less(Xc_34158, get(t_34150, NM(129), SITE(39286)), 1))) {
continue;
}
(void)({ Value t63494 = ({ const Value t63489[] = {add(add(({ const Value t63490 = world_34116; ({ const Value t63491[] = {Xc_34158}; invoke(t63490, NM(42), SITE(39287), t63491, uint32_t(1)); }); }), H7_34125), Value(0.5)), Value(((z_34122 + 1.0) + (num(k_34151) * 4.0)))}; call(PY_34118, undefined, t63489, uint32_t(2)); }); double t63495 = ((less(dir_34154, Value(0.0), 1) ? ({ double t63493 = e_34157; (t63493 == (num(get(G.METRO_1106, NM(529), SITE(39289))) - 1.0)); }) : (e_34157 == 0.0)) ? 1.0 : ((less(dir_34154, Value(0.0), 1) ? (e_34157 == 0.0) : ({ double t63492 = e_34157; (t63492 == (num(get(G.METRO_1106, NM(529), SITE(39288))) - 1.0)); })) ? (-1.0) : 0.0)); f3885(K2_34111, x_34159, t63494, mm_34160, q2_34156, dir_34154, t63495, e_34157, undefined); });
}
} }
}
}
}
(void)({ const Value t63496 = c2_34113; invoke(t63496, NM(119), SITE(39290), nullptr, uint32_t(0)); });
bool p_34132 = false;
Value l_34133 = Value(array());
{ double X_34161 = (num(get(K2_34111, NM(498), SITE(39291))) - 20.0);
for (; ({ double t63498 = X_34161; less(Value(t63498), add(get(K2_34111, NM(499), SITE(39292)), Value(20.0)), 2); }); (void)(X_34161 = (X_34161 + 6.0))) {
(void)({ const Value t63499 = l_34133; ({ const Value t63500[] = {Value(X_34161)}; invoke(t63499, NM(2), SITE(39293), t63500, uint32_t(1)); }); });
} }
for (Walk t63501(listed({Value(1.2), Value(0.0)})); t63501.next();) { Value h4_34162 = t63501.now();
{
(void)(p_34132 = false);
(void)({ const Value t63502 = c2_34113; invoke(t63502, NM(119), SITE(39294), nullptr, uint32_t(0)); });
for (Walk t63503(l_34133); t63503.next();) { Value X_34163 = t63503.now();
{
if (!f3880(X_34163, K2_34111)) {
{
(void)(p_34132 = false);
continue;
}
}
(void)({ const Value t63504 = c2_34113; const Value t63505 = element(t63504, (p_34132 ? TX(257) : TX(258))); ({ const Value t63506[] = {({ const Value t63507[] = {X_34163, Value(z_34122)}; call(PX_34117, undefined, t63507, uint32_t(2)); }), ({ const Value t63508[] = {add(add(({ const Value t63509 = world_34116; ({ const Value t63510[] = {X_34163}; invoke(t63509, NM(42), SITE(39295), t63510, uint32_t(1)); }); }), H7_34125), h4_34162), Value(z_34122)}; call(PY_34118, undefined, t63508, uint32_t(2)); })}; call(t63505, t63504, t63506, uint32_t(2)); }); });
(void)(p_34132 = true);
}
}
(void)({ const Value t63514 = ({ const Value t63512 = ({ const Value t63511[] = {K2_34111}; call(G.near6_3171, undefined, t63511, uint32_t(1)); }); ({ const Value t63513[] = {(truthy(h4_34162) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t63512, undefined, t63513, uint32_t(1)); }); }); set(c2_34113, NM(289), t63514, SITE(39296)); t63514; });
(void)({ const double t63515 = (truthy(h4_34162) ? 1.4 : Jmax(2.0, (0.9 * m3_34123))); set(c2_34113, NM(290), Value(t63515), SITE(39297)); t63515; });
(void)({ const Value t63516 = c2_34113; invoke(t63516, NM(291), SITE(39298), nullptr, uint32_t(0)); });
}
}
{ double X_34164 = (std::ceil(((num(get(K2_34111, NM(498), SITE(39299))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t63518 = X_34164; less(Value(t63518), add(get(K2_34111, NM(499), SITE(39300)), Value(20.0)), 0); }); (void)(X_34164 = (X_34164 + 2.2))) {
if (f3880(Value(X_34164), K2_34111)) {
{
(void)({ const Value t63519 = c2_34113; ({ const Value t63520[] = {({ const Value t63521[] = {Value(X_34164), Value(z_34122)}; call(PX_34117, undefined, t63521, uint32_t(2)); }), ({ const Value t63522[] = {add(({ const Value t63523 = world_34116; ({ const Value t63524[] = {Value(X_34164)}; invoke(t63523, NM(42), SITE(39301), t63524, uint32_t(1)); }); }), H7_34125), Value(z_34122)}; call(PY_34118, undefined, t63522, uint32_t(2)); })}; invoke(t63519, NM(326), SITE(39302), t63520, uint32_t(2)); }); });
(void)({ const Value t63525 = c2_34113; ({ const Value t63526[] = {({ const Value t63527[] = {Value(X_34164), Value(z_34122)}; call(PX_34117, undefined, t63527, uint32_t(2)); }), ({ const Value t63528[] = {add(add(({ const Value t63529 = world_34116; ({ const Value t63530[] = {Value(X_34164)}; invoke(t63529, NM(42), SITE(39303), t63530, uint32_t(1)); }); }), H7_34125), Value(1.2)), Value(z_34122)}; call(PY_34118, undefined, t63528, uint32_t(2)); })}; invoke(t63525, NM(276), SITE(39304), t63526, uint32_t(2)); }); });
}
}
} }
(void)({ const double t63531 = 0.8; set(c2_34113, NM(290), Value(t63531), SITE(39305)); t63531; });
(void)({ const Value t63535 = ({ const Value t63533 = ({ const Value t63532[] = {K2_34111}; call(G.near6_3171, undefined, t63532, uint32_t(1)); }); ({ const Value t63534[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t63533, undefined, t63534, uint32_t(1)); }); }); set(c2_34113, NM(289), t63535, SITE(39306)); t63535; });
(void)({ const Value t63536 = c2_34113; invoke(t63536, NM(291), SITE(39307), nullptr, uint32_t(0)); });
if (truthy(ahead3_34112)) {
return undefined;
}
{ double X_34165 = (std::ceil(((num(get(K2_34111, NM(498), SITE(39308))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t63538 = X_34165; less(Value(t63538), add(get(K2_34111, NM(499), SITE(39309)), Value(30.0)), 0); }); (void)(X_34165 = (X_34165 + 36.0))) {
if (f3880(Value(X_34165), K2_34111)) {
{
Value P15_34166 = ({ const Value t63539[] = {K2_34111, ({ const Value t63540[] = {Value(X_34165), Value(z_34122)}; call(PX_34117, undefined, t63540, uint32_t(2)); }), ({ const Value t63541[] = {add(({ const Value t63542 = world_34116; ({ const Value t63543[] = {Value(X_34165)}; invoke(t63542, NM(42), SITE(39310), t63543, uint32_t(1)); }); }), H7_34125), Value(z_34122)}; call(PY_34118, undefined, t63541, uint32_t(2)); }), Value(m3_34123), ink2_34130}; call(G.pen6_3895, undefined, t63539, uint32_t(5)); });
(void)({ const Value t63544 = P15_34166; ({ const Value t63545[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t63547 = ({ const Value t63546[] = {K2_34111}; call(G.near6_3171, undefined, t63546, uint32_t(1)); }); ({ const Value t63548[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t63547, undefined, t63548, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_34123)))}; invoke(t63544, NM(210), SITE(39311), t63545, uint32_t(3)); }); });
if (f3880(Value((X_34165 + 36.0)), K2_34111)) {
(void)({ const Value t63549 = P15_34166; ({ const Value t63550[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t63551[] = {get(K2_34111, NM(49), SITE(39312)), Value(0.5)}; call(css12_34115, undefined, t63551, uint32_t(2)); }), Value(0.7)}; invoke(t63549, NM(210), SITE(39313), t63550, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// A3 129414
Value f4085(Value f3_35814, Value o_35815, double y_35816, Value R6_35770, Value H7_35779, Value out10_35774) { 
Value z_35817 = ({ const Value t67299[] = {f3_35814, o_35815, Value(0.0)}; call(R6_35770, undefined, t67299, uint32_t(3)); });
return listed({element(z_35817, 0.0), Value(((num(H7_35779) - num(get(out10_35774, NM(8), SITE(41229)))) + y_35816)), element(z_35817, 2.0)});
}
// step5 129612
double f4109(double q2_36019, Value N8_35965, Value LG_35957, Value X_35973, Value col_35958, Box* j_35980, Value h4_35984) { 
return ((((q2_36019 >= 0.0) && less(Value(q2_36019), N8_35965, 0)) && (std::fabs((num(get(element(LG_35957, q2_36019), NM(103), SITE(41624))) - num(X_35973))) < 1.0)) ? f4108(get(({ Value t67816 = element(col_35958, q2_36019); element(t67816, j_35980->v); }), NM(140), SITE(41623)), h4_35984, Value(0.0)) : 0.0);
}
// function 131103
Value w4334(const Call& c) { (void)c;   const Value T6_37488 = c.fn->held_()[0]; const Value sc_37489 = c.fn->held_()[1]; const Value L5_37490 = c.fn->held_()[2]; const Value i_37491 = c.fn->held_()[3]; const Value S44_37495 = c.fn->held_()[4];   
return f4320(T6_37488, sc_37489, L5_37490, i_37491, S44_37495);
}
// function 131906
Value w4375(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_37761 = c.fn->held_()[0]; const Value at19_37767 = c.fn->held_()[1]; const Value wall6_37766 = c.fn->held_()[2]; const double l_37772 = num(c.fn->held_()[3]); const Value r4_37773 = c.fn->held_()[4]; const double am_37778 = num(c.fn->held_()[5]); const double side__37780 = num(c.fn->held_()[6]); const double SPRING_37779 = num(c.fn->held_()[7]); const double sd_37765 = num(c.fn->held_()[8]); const Value L5_37755 = c.fn->held_()[9];  const Value t70700 = listOf(c[0]); Value y02_37808 = element(t70700, 0.0); Value y12_37809 = element(t70700, 1.0); Value i_37810 = c[1]; 

if (less(y02_37808, Value((5.7 + (num(get(B14_37761, NM(1829), SITE(43648))) * 0.5))), 3)) {
{
(void)f4376(l_37772, r4_37773, 0.0, B14_37761, i_37810, at19_37767, y02_37808, y12_37809, wall6_37766, sd_37765, L5_37755);
return undefined;
}
}
(void)f4376(l_37772, Value((am_37778 - side__37780)), 0.0, B14_37761, i_37810, at19_37767, y02_37808, y12_37809, wall6_37766, sd_37765, L5_37755);
(void)f4376((am_37778 + side__37780), r4_37773, 40.0, B14_37761, i_37810, at19_37767, y02_37808, y12_37809, wall6_37766, sd_37765, L5_37755);
if (less(y12_37809, Value(SPRING_37779), 2)) {
return undefined;
}
double m4_37812 = Jmax(12.0, (Jround((((2.0 * side__37780) / num(get(B14_37761, NM(1104), SITE(43649)))) / 2.0)) * 2.0));
{ double k_37823 = 0.0;
for (; (k_37823 < m4_37812); (k_37823 = (k_37823 + 1.0))) {
{
Value a2_37824 = f4377(k_37823, m4_37812, am_37778, side__37780, SPRING_37779, B14_37761); Value b_37825 = f4377((k_37823 + 1.0), m4_37812, am_37778, side__37780, SPRING_37779, B14_37761); Value ya_37826 = ({ const Value t70702[] = {element(a2_37824, 1.0), y02_37808, y12_37809}; call(G.clamp4_264, undefined, t70702, uint32_t(3)); }); Value yb_37827 = ({ const Value t70703[] = {element(b_37825, 1.0), y02_37808, y12_37809}; call(G.clamp4_264, undefined, t70703, uint32_t(3)); });
if ((Jmin(num(ya_37826), num(yb_37827)) >= (num(y12_37809) - 0.001))) {
continue;
}
(void)({ Value t70710 = ({ const Value t70704[] = {element(a2_37824, 0.0), ya_37826}; call(at19_37767, undefined, t70704, uint32_t(2)); }); Value t70711 = ({ const Value t70705[] = {element(b_37825, 0.0), yb_37827}; call(at19_37767, undefined, t70705, uint32_t(2)); }); Value t70712 = ({ const Value t70706[] = {element(b_37825, 0.0), y12_37809}; call(at19_37767, undefined, t70706, uint32_t(2)); }); Value t70713 = ({ const Value t70707[] = {element(a2_37824, 0.0), y12_37809}; call(at19_37767, undefined, t70707, uint32_t(2)); }); f4373(t70710, t70711, t70712, t70713, ({ double t70709 = (60.0 + double(i32(({ double t70708 = k_37823; (t70708 + double(i32(num(i_37810)) & i32(1.0))); })) >> (u32(((m4_37812 > 12.0) ? 0.0 : 1.0)) & 31))); f4372(wall6_37766, i_37810, t70709, (num(add(y02_37808, y12_37809)) / 2.0), B14_37761, sd_37765); }), L5_37755); });
}
} }
return undefined;
}
// V5 132074
Value f4400(Value p_38012, Value u_38013, Value d_38014, Value out10_37906) { 
double r4_38015 = f4399(p_38012); double k_38016 = (M_PI * num(u_38013));
return ({ double t71309 = ({ double t71308 = f4398(p_38012); (t71308 - ((r4_38015 - num(d_38014)) * std::cos(k_38016))); }); f4387(p_38012, Value(t71309), Value((2.75 + ((2.95 - num(d_38014)) * Jpow(Jmax(0.0, std::sin(k_38016)), 0.92)))), out10_37906); });
}
// join2 134943
Value f4513(double k_38870, Value N8_38845, Box* i_38862, Value n3_38865, Value X_38846) { 
Value m3_38871 = (((k_38870 > 0.0) && (k_38870 < (num(N8_38845) - 1.0))) ? (equal(Value(k_38870), i_38862->v) ? f4512(k_38870, (k_38870 + 1.0), X_38846) : f4512((k_38870 - 1.0), k_38870, X_38846)) : null);
if ((!truthy(m3_38871) || (({ double t72270 = ({ Value t72268 = element(m3_38871, 0.0); (num(t72268) * num(element(n3_38865, 0.0))); }); (t72270 + ({ Value t72269 = element(m3_38871, 1.0); (num(t72269) * num(element(n3_38865, 1.0))); })); }) < 0.3))) {
return n3_38865;
}
Value x_38872 = ({ Value t72271 = element(n3_38865, 0.0); add(t72271, element(m3_38871, 0.0)); }); Value z_38873 = ({ Value t72272 = element(n3_38865, 1.0); add(t72272, element(m3_38871, 1.0)); }); double q3_38874 = (2.0 / ({ double t72273 = (num(x_38872) * num(x_38872)); (t72273 + (num(z_38873) * num(z_38873))); }));
return listed({Value((num(x_38872) * q3_38874)), Value((num(z_38873) * q3_38874))});
}
// below4 135049
Value f4521(Value sc_38918, Value X_38919, Value o_38920, Value h4_38921, Value side8_38922) { Globals& G = *now_; 
if (truthy(({ const bool t72293 = (less(o_38920, Value(110.0), 0) || !equal(get(get(get(sc_38918, NM(4), SITE(44308)), NM(104), SITE(44309)), NM(80), SITE(44310)), TX(48))); t72293 ? Value(t72293) : get(get(sc_38918, NM(4), SITE(44311)), NM(482), SITE(44312)); }))) {
return h4_38921;
}
double k_38923 = ({ double t72298 = ({ Value t72296 = ({ const Value t72294[] = {get(sc_38918, NM(4), SITE(44313)), X_38919}; call(G.rimAt_4433, undefined, t72294, uint32_t(2)); }); (num(t72296) * num(({ const Value t72295[] = {o_38920, Value(110.0), Value(190.0)}; call(G.ease_267, undefined, t72295, uint32_t(3)); }))); }); (t72298 * (1.0 - num(({ const Value t72297[] = {get(sc_38918, NM(4), SITE(44314)), X_38919, side8_38922}; call(G.plateauAt_1490, undefined, t72297, uint32_t(3)); })))); });
return ((k_38923 > 0.0) ? ({ const Value t72299[] = {h4_38921, Value(Jmin(num(h4_38921), (num(({ const Value t72300 = get(sc_38918, NM(4), SITE(44315)); ({ const Value t72301[] = {X_38919}; invoke(t72300, NM(42), SITE(44316), t72301, uint32_t(1)); }); })) - 420.0))), Value(k_38923)}; call(G.mix3_265, undefined, t72299, uint32_t(3)); }) : h4_38921);
}
// function 137407
Value w4594(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39581 = c.fn->held_()[0]; const double G22_39564 = num(c.fn->held_()[1]);  Value e_39588 = c[0]; 
return (less(({ const Value t73658[] = {Value(({ Value t73659 = element(e_39588, 1.0); (num(t73659) - num(get(s2_39581, NM(369), SITE(45398)))); }))}; call(G.abs10_4496, undefined, t73658, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_39588, 0.0), Value((num(element(e_39588, 1.0)) - G22_39564))}) : e_39588);
}
// function 137606
Value w4606(const Call& c) { (void)c;     Value q2_39641 = c[0]; 
return get(q2_39641, NM(140), SITE(45573));
}
// bf 137655
double f4623(Value y_39718, Box* B14_39690, Value o_39705, Value r5_39699, Value rise_39706, Value back6_39707) { Globals& G = *now_; 
return ({ double t74056 = (num(B14_39690->v) - num(o_39705)); (t74056 + (num(({ const Value t74055[] = {Value(((num(y_39718) - num(get(r5_39699, NM(368), SITE(45788)))) / num(rise_39706)))}; call(G.clamp4_264, undefined, t74055, uint32_t(1)); })) * num(back6_39707))); });
}
Value w4623(const Call& c) { (void)c; Box* B14_39690 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_39705 = c.fn->held_()[1]; const Value r5_39699 = c.fn->held_()[2]; const Value rise_39706 = c.fn->held_()[3]; const Value back6_39707 = c.fn->held_()[4]; return Value(f4623(c[0], B14_39690, o_39705, r5_39699, rise_39706, back6_39707)); }
// fr 139566
Value f4851(Value q2_41006, Value sc_40877) { 
return ({ const Value t76284 = sc_40877; ({ const Value t76285[] = {q2_41006, Value(0.8)}; invoke(t76284, NM(584), SITE(47359), t76285, uint32_t(2)); }); });
}
// h4 139624
Value f4856(double e_41061, Box* n3_41041, Value s2_41042, Box* r4_41057, Box* i_41058) { Globals& G = *now_; 
return ({ const Value t76293[] = {Value(({ double t76294 = (num(n3_41041->v) * 2.0); (t76294 + (less(s2_41042, Value(0.0), 1) ? 1.0 : 0.0)); })), r4_41057->v, i_41058->v, Value(e_41061)}; call(G.hash_268, undefined, t76293, uint32_t(4)); });
}
// at19 140148
Value f4899(Value X_41403, Value o_41404, Value h4_41405, Value out10_41378, Value cache2_41383, Value sc_41376) { 
Value p_41406 = f4898(X_41403, cache2_41383, sc_41376, out10_41378);
return listed({({ Value t76970 = get(p_41406, NM(7), SITE(47840)); add(t76970, Value((num(get(p_41406, NM(186), SITE(47841))) * num(o_41404)))); }), add(Value(({ Value t76971 = get(p_41406, NM(542), SITE(47842)); (num(t76971) - num(get(out10_41378, NM(8), SITE(47843)))); })), h4_41405), ({ Value t76972 = get(p_41406, NM(493), SITE(47844)); add(t76972, Value((num(get(p_41406, NM(126), SITE(47845))) * num(o_41404)))); })});
}
// frame5 140166
Value f4909(Value X_41450, Value q2_41451, Value L5_41377, Value sc_41376, Value cache2_41383, Value out10_41378) { Globals& G = *now_; 
for (Walk t76984(listed({get(q2_41451, NM(207), SITE(47851)), get(q2_41451, NM(329), SITE(47852))})); t76984.next();) { Value o_41454 = t76984.now();
{
double y_41455 = f4906(X_41450, o_41454, sc_41376, cache2_41383, out10_41378);
(void)({ double t76985 = (num(X_41450) - 0.16); Value t76986 = add(X_41450, Value(0.16)); double t76987 = (num(o_41454) - 0.16); Value t76988 = add(o_41454, Value(0.16)); double t76989 = G.TOP8_4639; Value t76990 = G.STEEL9_4631; f4904(t76985, t76986, t76987, t76988, y_41455, t76989, t76990, get(q2_41451, NM(58), SITE(47853)), L5_41377, out10_41378, cache2_41383, sc_41376); });
if ((y_41455 > (-1.0))) {
(void)({ double t76991 = (num(X_41450) - 0.7); Value t76992 = add(X_41450, Value(0.7)); double t76993 = (num(o_41454) - 0.42); Value t76994 = add(o_41454, Value(0.42)); Value t76995 = listed({Value(150.0), Value(150.0), Value(144.0)}); f4904(t76991, t76992, t76993, t76994, y_41455, 0.32, t76995, get(q2_41451, NM(58), SITE(47854)), L5_41377, out10_41378, cache2_41383, sc_41376); });
}
}
}
for (Walk t76996(listed({Value(G.LOW10_4638), Value((G.TOP8_4639 - 0.12))})); t76996.next();) { Value y_41456 = t76996.now();
(void)({ double t76997 = (num(X_41450) - 0.17); double t76998 = (num(X_41450) - 0.17); Value t76999 = get(q2_41451, NM(207), SITE(47855)); Value t77000 = get(q2_41451, NM(329), SITE(47856)); Value t77001 = add(y_41456, Value(0.12)); f4902(Value(t76997), Value(t76998), t76999, t77000, y_41456, t77001, f4900(G.STEEL9_4631, 0.9), MISSING, L5_41377, out10_41378, cache2_41383, sc_41376); });
}
(void)({ double t77002 = (num(X_41450) - 0.17); Value t77003 = add(X_41450, Value(0.17)); Value t77004 = get(q2_41451, NM(207), SITE(47857)); Value t77005 = get(q2_41451, NM(329), SITE(47858)); double t77006 = G.LOW10_4638; f4903(Value(t77002), t77003, t77004, t77005, t77006, f4900(G.STEEL9_4631, 0.5), MISSING, L5_41377, out10_41378, cache2_41383, sc_41376); });
double n3_41452 = Jround((({ Value t77007 = get(q2_41451, NM(329), SITE(47859)); (num(t77007) - num(get(q2_41451, NM(207), SITE(47860)))); }) / 1.1)); double d_41453 = (({ Value t77008 = get(q2_41451, NM(329), SITE(47861)); (num(t77008) - num(get(q2_41451, NM(207), SITE(47862)))); }) / n3_41452);
{ double i_41457 = 0.0;
for (; (i_41457 < n3_41452); (i_41457 = (i_41457 + 1.0))) {
{
Value o0_41458 = ({ Value t77010 = get(q2_41451, NM(207), SITE(47863)); add(t77010, Value((i_41457 * d_41453))); }); Value o1_41459 = add(o0_41458, Value(d_41453)); const Value t77011 = listOf((truthy(double(i32(i_41457) & i32(1.0))) ? listed({Value((G.TOP8_4639 - 0.12)), Value((G.LOW10_4638 + 0.12))}) : listed({Value((G.LOW10_4638 + 0.12)), Value((G.TOP8_4639 - 0.12))}))); Value y02_41460 = element(t77011, 0.0); Value y12_41461 = element(t77011, 1.0);
(void)({ const Value t77012 = L5_41377; ({ const Value t77013[] = {({ double t77014 = (num(X_41450) - 0.16); f4899(Value(t77014), o0_41458, Value((num(y02_41460) - 0.04)), out10_41378, cache2_41383, sc_41376); }), ({ double t77015 = (num(X_41450) - 0.16); f4899(Value(t77015), o1_41459, Value((num(y12_41461) - 0.04)), out10_41378, cache2_41383, sc_41376); }), ({ double t77016 = (num(X_41450) - 0.16); f4899(Value(t77016), o1_41459, add(y12_41461, Value(0.04)), out10_41378, cache2_41383, sc_41376); }), ({ double t77017 = (num(X_41450) - 0.16); f4899(Value(t77017), o0_41458, add(y02_41460, Value(0.04)), out10_41378, cache2_41383, sc_41376); }), f4900(G.STEEL9_4631, 0.8), Value(3.0)}; invoke(t77012, NM(1749), SITE(47864), t77013, uint32_t(6)); }); });
}
} }
return undefined;
}
// quad2 140620
Value f4973(Value P42_41891, Value C42_41892, double k_41893, Value W42_41894, Value side8_41823, Value L5_41811) { 
for (Walk t77498((less(side8_41823, Value(0.0), 0) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(1.0), Value(0.0), Value(3.0), Value(1.0), Value(3.0), Value(2.0)}))); t77498.next();) { Value v_41895 = t77498.now();
(void)({ const Value t77499 = L5_41811; ({ const Value t77500[] = {element(P42_41891, v_41895), element(C42_41892, v_41895), Value(k_41893), element(element(W42_41894, v_41895), 0.0), element(element(W42_41894, v_41895), 1.0)}; invoke(t77499, NM(716), SITE(48189), t77500, uint32_t(5)); }); });
}
return undefined;
}
// function 143890
Value w5027(const Call& c) { (void)c;     Value v_42194 = c[0]; Value i_42195 = c[1]; 
return (truthy(v_42194) ? i_42195 : Value((-1.0)));
}
// function 144032
Value w5047(const Call& c) { (void)c;     Value v_42344 = c[0]; 
return v_42344;
}
// topH 144383
Value w5105(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_42611 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_42612 = num(c.fn->held_()[1]); const double zH_42498 = num(c.fn->held_()[2]); const Value Ol_42483 = c.fn->held_()[3]; Box* a2_42613 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_42639 = c[0]; 
double v_42640 = (num(z_42639) - num(z0_42611->v));
if (((v_42640 >= n3_42612) || less(z_42639, Value((zH_42498 - 6.0)), 0))) {
return null;
}
if ((v_42640 <= 0.0)) {
return ({ const Value t79261 = Ol_42483; ({ const Value t79262[] = {z_42639}; invoke(t79261, NM(285), SITE(49211), t79262, uint32_t(1)); }); });
}
double i_42641 = std::floor(v_42640);
return ({ const Value t79263[] = {element(a2_42613->v, i_42641), element(a2_42613->v, (i_42641 + 1.0)), Value((v_42640 - i_42641))}; call(G.mix3_265, undefined, t79263, uint32_t(3)); });
}
// tube8 144967
Value f5240(Value S45_43432, Value k_43433, Value n3_43434, Value m3_43435, Value end2_43436, Value at__43393, Value V32_43394, Value N36_43395, Value put7_42517, Value names6_43389, Value c2_42482, double S44_42469, double TT_42471, Value V5_42516, Value len3_42475) { 
return f200(S45_43432, k_43433, f5234(Value(object()), Value(0.0), at__43393, V32_43394, N36_43395, put7_42517, names6_43389, c2_42482, S44_42469, TT_42471, V5_42516, len3_42475), n3_43434, m3_43435, end2_43436);
}
Value w5240(const Call& c) { (void)c; const Value at__43393 = c.fn->held_()[0]; const Value V32_43394 = c.fn->held_()[1]; const Value N36_43395 = c.fn->held_()[2]; const Value put7_42517 = c.fn->held_()[3]; const Value names6_43389 = c.fn->held_()[4]; const Value c2_42482 = c.fn->held_()[5]; const double S44_42469 = num(c.fn->held_()[6]); const double TT_42471 = num(c.fn->held_()[7]); const Value V5_42516 = c.fn->held_()[8]; const Value len3_42475 = c.fn->held_()[9]; return Value(f5240(c[0], c[1], c[2], c[3], c[4], at__43393, V32_43394, N36_43395, put7_42517, names6_43389, c2_42482, S44_42469, TT_42471, V5_42516, len3_42475)); }
// function 145030
Value w5259(const Call& c) { (void)c;     Value q2_43512 = c[0]; 
return Value((equal(get(q2_43512, NM(83), SITE(49479)), TX(60)) || equal(get(q2_43512, NM(83), SITE(49480)), TX(279))));
}
// edge7 150852
Value f5350(double e_44195, Value L5_44185, Value P15_44125) { 
return ({ const Value t81290 = L5_44185; ({ const Value t81291[] = {Value(function(w5351, "", 1, {P15_44125, Value(e_44195)}, 2))}; invoke(t81290, NM(16), SITE(50529), t81291, uint32_t(1)); }); });
}
// glyph 154827
double f5385(Value x_44525, Value i_44526, double px3_44527, Value py2_44528, double k_44529, Value dist_44530, Value o_44531) { Globals& G = *now_; if (missing(o_44531)) o_44531 = Value(object()); 
Value a2_44532 = element(G.ART2_708, i_44526); Value q2_44533 = ({ const Value t81932 = get(a2_44532, NM(1992), SITE(50873)); !t81932.none() ? t81932 : get(a2_44532, NM(166), SITE(50874)); }); Value nose2_44534 = add(q2_44533, Value(({ double t81934 = (num(get(a2_44532, NM(166), SITE(50875))) - num(q2_44533)); (t81934 * num(({ const Value t81933 = get(o_44531, NM(381), SITE(50876)); truthy(t81933) ? t81933 : Value(0.0); }))); })));
(void)({ double t81938 = (px3_44527 - (num(nose2_44534) * k_44529)); f2055(x_44525, i_44526, Value(t81938), py2_44528, Value(k_44529), made(SHAPE(793), {({ Value t81936; t81936 = ({ const Value t81937 = get(o_44531, NM(193), SITE(50877)); if (t81937.none()) goto L81935; get(t81937, NM(186), SITE(50878)); }); L81935: t81936; })})); });
(void)({ double t81940 = (px3_44527 - (num(nose2_44534) * k_44529)); f301(x_44525, i_44526, Value(t81940), py2_44528, Value(k_44529), ({ Obj* t81939 = object(2); t81939->put(NM(374), Value((num(dist_44530) / num(get(element(get(a2_44532, NM(236), SITE(50879)), 0.0), NM(61), SITE(50880)))))); copyInto(t81939, o_44531); Value{t81939}; })); });
return (num(lengthOf(a2_44532, SITE(50881))) * k_44529);
}
// path4 164775
Value f5501(Value a2_45236, Value b_45237, Value c2_45214, double n3_45216, Value x_45209, Value l_45217, double r4_45218, double base11_45220, double lo_45221, double span7_45224, double T6_45223, Value L5_45215) { 
double i0_45238 = std::ceil((({ double t83238 = (num(a2_45236) - num(get(c2_45214, NM(103), SITE(51907)))); (t83238 / num(get(c2_45214, NM(85), SITE(51908)))); }) * n3_45216)); double i1_45239 = std::floor((({ double t83239 = (num(b_45237) - num(get(c2_45214, NM(103), SITE(51909)))); (t83239 / num(get(c2_45214, NM(85), SITE(51910)))); }) * n3_45216));
(void)({ const Value t83240 = x_45209; ({ const Value t83241[] = {f5498(a2_45236, l_45217, c2_45214, r4_45218), Value(f5500(a2_45236, base11_45220, lo_45221, span7_45224, T6_45223, c2_45214, n3_45216, L5_45215))}; invoke(t83240, NM(326), SITE(51911), t83241, uint32_t(2)); }); });
{ double i_45240 = i0_45238;
for (; (i_45240 <= i1_45239); (i_45240 = (i_45240 + 1.0))) {
(void)({ const Value t83243 = x_45209; ({ const Value t83244[] = {f5498(({ Value t83246 = get(c2_45214, NM(103), SITE(51912)); add(t83246, Value(({ double t83245 = (i_45240 / n3_45216); (t83245 * num(get(c2_45214, NM(85), SITE(51913)))); }))); }), l_45217, c2_45214, r4_45218), Value(f5500(({ Value t83248 = get(c2_45214, NM(103), SITE(51914)); add(t83248, Value(({ double t83247 = (i_45240 / n3_45216); (t83247 * num(get(c2_45214, NM(85), SITE(51915)))); }))); }), base11_45220, lo_45221, span7_45224, T6_45223, c2_45214, n3_45216, L5_45215))}; invoke(t83243, NM(276), SITE(51916), t83244, uint32_t(2)); }); });
} }
(void)({ const Value t83249 = x_45209; ({ const Value t83250[] = {f5498(b_45237, l_45217, c2_45214, r4_45218), Value(f5500(b_45237, base11_45220, lo_45221, span7_45224, T6_45223, c2_45214, n3_45216, L5_45215))}; invoke(t83249, NM(276), SITE(51917), t83250, uint32_t(2)); }); });
return undefined;
}
// function 170996
Value w5566(const Call& c) { Globals& G = *now_; (void)c;   const Value k_45635 = c.fn->held_()[0];  Value c2_45644 = c[0]; 
return Value((({ Value t83998 = get(c2_45644, NM(495), SITE(52686)); equal(t83998, get(element(G.KITS_130, k_45635), NM(6), SITE(52687))); }) && !truthy(get(c2_45644, NM(2133), SITE(52688)))));
}
// function 175465
Value w5968(const Call& c) { (void)c;   const Value s2_46981 = c.fn->held_()[0]; const Value q2_47003 = c.fn->held_()[1];  Value r4_47007 = c[0]; 
return f5872(s2_46981, get(q2_47003, NM(221), SITE(57121)), r4_47007);
}
// function 176586
Value w6043(const Call& c) { (void)c;   const Value s2_47231 = c.fn->held_()[0];  Value p2_47278 = c[0]; 
(void)({ const Value t89204 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t89205[] = {Value(function(w6044, "", 2, {p2_47278, s2_47231}, 2))}; invoke(t89204, NM(21), SITE(57561), t89205, uint32_t(1)); }); });
return undefined;
}
// function 176633
Value w6061(const Call& c) { (void)c;     Value p2_47302 = c[0]; 
(void)({ const Value t89267 = p2_47302; ({ const Value t89268[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t89267, NM(239), SITE(57594), t89268, uint32_t(3)); }); });
(void)({ const Value t89269 = p2_47302; ({ const Value t89270[] = {Value(0.32), Value(0.0), Value(function(w6062, "", 1, {}, 2))}; invoke(t89269, NM(664), SITE(57595), t89270, uint32_t(3)); }); });
return undefined;
}
// function 177576
Value w6140(const Call& c) { (void)c;   const bool old3_47592 = truthy(c.fn->held_()[0]); const Value i1_47578 = c.fn->held_()[1]; const Value i2_47579 = c.fn->held_()[2];  Value p2_47601 = c[0]; 
return f2035(p2_47601, (old3_47592 ? i1_47578 : i2_47579), made(SHAPE(990), {Value(0.0)}));
}
// function 178025
Value w6181(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47737 = c[0]; 
return ({ const Value t90237 = p2_47737; ({ const Value t90238[] = {TX(4365), G.SHEET3_6071}; invoke(t90237, NM(550), SITE(58172), t90238, uint32_t(2)); }); });
}
// function 178955
Value w6256(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_47918 = c.fn->held_()[0];  Value p2_48019 = c[0]; 
for (Walk t91043(listed({Value(0.04), Value(2.12)})); t91043.next();) { Value a2_48020 = t91043.now();
(void)({ const Value t91044 = p2_48019; ({ const Value t91045[] = {a2_48020, Value(0.0), Value(0.05), Value(2.05), ({ const Value t91046[] = {TX(1864)}; call(dim15_47918, undefined, t91046, uint32_t(1)); })}; invoke(t91044, NM(61), SITE(58586), t91045, uint32_t(5)); }); });
}
(void)({ const Value t91047 = p2_48019; ({ const Value t91048[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t91049[] = {TX(4469)}; call(dim15_47918, undefined, t91049, uint32_t(1)); })}; invoke(t91047, NM(124), SITE(58587), t91048, uint32_t(2)); }); });
{ double a2_48021 = (-0.1);
for (; (a2_48021 < 2.2); (void)(a2_48021 = (a2_48021 + 0.3))) {
(void)({ const Value t91051 = p2_48019; ({ const Value t91052[] = {listed({listed({Value(a2_48021), Value(1.98)}), listed({Value((a2_48021 + 0.3)), Value(1.98)}), listed({Value((a2_48021 + 0.15)), Value(1.84)})}), ({ const Value t91053[] = {TX(4469)}; call(dim15_47918, undefined, t91053, uint32_t(1)); }), G.INK12_6124, Value(0.008)}; invoke(t91051, NM(124), SITE(58588), t91052, uint32_t(4)); }); });
} }
(void)({ const Value t91054 = p2_48019; ({ const Value t91055[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t91056[] = {TX(4470)}; call(dim15_47918, undefined, t91056, uint32_t(1)); })}; invoke(t91054, NM(61), SITE(58589), t91055, uint32_t(5)); }); });
for (Walk t91057(listed({Value(0.45), Value(1.6)})); t91057.next();) { Value a2_48022 = t91057.now();
(void)({ const Value t91058 = p2_48019; ({ const Value t91059[] = {listed({listed({a2_48022, Value(0.0)}), listed({a2_48022, Value(0.72)})}), ({ const Value t91060[] = {TX(1840)}; call(dim15_47918, undefined, t91060, uint32_t(1)); }), Value(0.03)}; invoke(t91058, NM(117), SITE(58590), t91059, uint32_t(3)); }); });
}
(void)({ const Value t91061 = p2_48019; ({ const Value t91062[] = {Value(1.2), Value(0.77), Value(function(w6257, "", 1, {}, 2))}; invoke(t91061, NM(664), SITE(58591), t91062, uint32_t(3)); }); });
(void)({ const Value t91063 = p2_48019; ({ const Value t91064[] = {Value(0.8), Value(0.77), Value(function(w6258, "", 1, {}, 2))}; invoke(t91063, NM(664), SITE(58592), t91064, uint32_t(3)); }); });
(void)({ const Value t91065 = p2_48019; ({ const Value t91066[] = {Value(1.75), Value(0.31), Value(function(w6259, "", 1, {dim15_47918}, 2))}; invoke(t91065, NM(664), SITE(58593), t91066, uint32_t(3)); }); });
return undefined;
}
// function 179611
Value w6294(const Call& c) { (void)c;   const Value p2_48134 = c.fn->held_()[0];  const Value t91470 = listOf(c[0]); Value q2_48135 = element(t91470, 0.0); Value c2_48136 = element(t91470, 1.0); Value n3_48137 = c[1]; 
(void)({ const Value t91471 = p2_48134; ({ const Value t91472[] = {Value((num(n3_48137) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4561), TX(4562), Value(0.015)}; invoke(t91471, NM(61), SITE(58821), t91472, uint32_t(7)); }); });
(void)({ const Value t91473 = p2_48134; ({ const Value t91474[] = {Value(((num(n3_48137) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_48137, Value(2.0)) ? 0.11 : 0.05)), c2_48136, Value(0.0)}; invoke(t91473, NM(61), SITE(58822), t91474, uint32_t(6)); }); });
(void)({ const Value t91475 = p2_48134; ({ const Value t91476[] = {Value(((num(n3_48137) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(4377), Value(1.0), Value(0.004)}; invoke(t91475, NM(61), SITE(58823), t91476, uint32_t(7)); }); });
(void)({ const Value t91477 = p2_48134; ({ const Value t91478[] = {q2_48135, Value(((num(n3_48137) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(4484)}; invoke(t91477, NM(174), SITE(58824), t91478, uint32_t(5)); }); });
return undefined;
}
// slide4 181069
Value f6448(Value t_48574, double x02_48569, Value G22_48566, double t0_48568) { Globals& G = *now_; 
return ({ const Value t92494[] = {Value(x02_48569), Value((num(get(G22_48566, NM(394), SITE(59403))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_48574) - t0_48568))) * 1.8))))}; call(G.mix24_6190, undefined, t92494, uint32_t(3)); });
}
// function 181572
Value w6564(const Call& c) { Globals& G = *now_; (void)c;   const double R6_48992 = num(c.fn->held_()[0]);  Value p2_49006 = c[0]; 
return ({ const Value t93335[] = {p2_49006, made(SHAPE(1122), {Value(R6_48992), null, Value(1.0)})}; call(G.hub_2417, undefined, t93335, uint32_t(2)); });
}
// draw 181642
Value w6584(const Call& c) { (void)c;   const Value X_49069 = c.fn->held_()[0]; const double arm3_49067 = num(c.fn->held_()[1]); const double L5_49068 = num(c.fn->held_()[2]); const double pump_49062 = num(c.fn->held_()[3]); const Value y_49060 = c.fn->held_()[4]; const Value G22_49059 = c.fn->held_()[5]; const Value d_49063 = c.fn->held_()[6]; const Value out10_49065 = c.fn->held_()[7];  Value p_49070 = c[0]; Value i_49071 = c[1]; Value t93427 = c[2]; if (t93427.undef()) t93427 = Value(object()); Value s2_49072 = t93427; 
(void)({ const Value t93428 = p_49070; ({ const Value t93429[] = {X_49069, Value(0.0), Value(function(w6585, "", 1, {Value(arm3_49067), Value(L5_49068), Value(pump_49062), i_49071, y_49060, s2_49072, G22_49059}, 2)), Value(0.0), d_49063, Value(1.0)}; invoke(t93428, NM(664), SITE(60009), t93429, uint32_t(6)); }); });
if (!equal(i_49071, ({ 0.0; undefined; }))) {
(void)({ const Value t93430 = p_49070; ({ const Value t93431[] = {Value((num(X_49069) - (num(d_49063) * num(out10_49065)))), y_49060, Value(function(w6586, "", 1, {i_49071, s2_49072}, 2)), ({ const Value t93432 = get(s2_49072, NM(2436), SITE(60010)); truthy(t93432) ? t93432 : Value(0.0); })}; invoke(t93430, NM(664), SITE(60011), t93431, uint32_t(4)); }); });
}
return undefined;
}
// back 190321
Value w6792(const Call& c) { Globals& G = *now_; (void)c;     Value p_49952 = c[0]; Value w_49953 = c[1]; Value h4_49954 = c[2]; 
(void)({ const Value t95084[] = {p_49952, w_49953, h4_49954, made(SHAPE(1198), {listed({TX(5033), TX(5034)}), listed({TX(5035), TX(5036)}), TX(5037), TX(5038), Value(1.0), Value(0.34), TX(5039)})}; call(G.strip3_6612, undefined, t95084, uint32_t(4)); });
(void)({ const Value t95085 = p_49952; ({ const Value t95086[] = {Value((-0.1)), Value(0.36), add(w_49953, Value(0.2)), Value(0.16), TX(5040), Value(0.0)}; invoke(t95085, NM(61), SITE(61218), t95086, uint32_t(6)); }); });
return undefined;
}
// tryOut 193658
Value f6829() { Globals& G = *now_; 
(void)f6828(undefined);
if (truthy(({ const bool t95432 = (!truthy(get(G.S43_6763, NM(2546), SITE(61600))) || !truthy(get(G.S43_6763, NM(2547), SITE(61601)))); t95432 ? Value(t95432) : get(G.S43_6763, NM(680), SITE(61602)); }))) {
return undefined;
}
Value t0_50049 = ({ const Value t95433 = global(NM(218), SITE(61603)); invoke(t95433, NM(219), SITE(61604), nullptr, uint32_t(0)); });
Box* ran3_50050 = box(Value(0.0)); Box* key7_50051 = box(Value(false));
(void)({ const Value t95434 = G.host4_6744; ({ const Value t95435[] = {TX(2823), made(SHAPE(119), {Value(true)})}; invoke(t95434, NM(2528), SITE(61605), t95435, uint32_t(2)); }); });
(void)({ const Value t95436 = G.host4_6744; ({ const Value t95437[] = {TX(3009), made(SHAPE(1209), {Value(72.0), Value(0.0)})}; invoke(t95436, NM(2528), SITE(61606), t95437, uint32_t(2)); }); });
(void)(G.trial_6793 = ({ const Value t95438[] = {Value(function(w6830, "", 0, {t0_50049, Value(reinterpret_cast<uint64_t>(ran3_50050), 0), Value(reinterpret_cast<uint64_t>(key7_50051), 0)}, 2)), Value(60.0)}; call(global(NM(2548), SITE(61607)), undefined, t95438, uint32_t(2)); }));
return undefined;
}
// suits 731
Value w7026(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50655 = c[0]; 
Value id_50656 = glue({get(G.U_21, NM(126), SITE(64727)), ({ const Value t98330 = G.U_21; ({ const Value t98331[] = {TX(5390)}; invoke(t98330, NM(91), SITE(64728), t98331, uint32_t(1)); }); }), ({ const Value t98332 = G.U_21; ({ const Value t98333[] = {TX(5299)}; invoke(t98332, NM(91), SITE(64729), t98333, uint32_t(1)); }); }), ({ const Value t98337 = ({ Value t98335; t98335 = ({ const Value t98336 = get(car3_50655, NM(2346), SITE(64730)); if (t98336.none()) goto L98334; get(t98336, NM(2289), SITE(64731)); }); L98334: t98335; }); truthy(t98337) ? t98337 : Value(0.0); })});
if ((equal(({ Value t98339; t98339 = ({ const Value t98340 = G.fit_86; if (t98340.none()) goto L98338; get(t98340, NM(1137), SITE(64732)); }); L98338: t98339; }), car3_50655) && equal(get(G.fit_86, NM(80), SITE(64733)), id_50656))) {
return get(G.fit_86, NM(207), SITE(64734));
}
Value all6_50657 = ({ const Value t98341[] = {car3_50655}; call(G.byKey_89, undefined, t98341, uint32_t(1)); }); Value air_50658 = ({ const bool t98342 = !equal(get(car3_50655, NM(2058), SITE(64735)), TX(1326)); !t98342 ? Value(t98342) : TX(5227); }); Value heat_50659 = (truthy(get(all6_50657, NM(2694), SITE(64736))) ? TX(5419) : TX(5415)); Value L5_50660 = listed({heat_50659, ({ const Value t98343 = air_50658; truthy(t98343) ? t98343 : (truthy(get(all6_50657, NM(2695), SITE(64737))) ? TX(5417) : TX(5415)); })});
if (({ Value t98344 = element(L5_50660, 0.0); equal(t98344, element(L5_50660, 1.0)); })) {
(void)({ const Value t98345 = TX(2863); put(L5_50660, Value(1.0), t98345); t98345; });
}
(void)(G.fit_86 = made(SHAPE(1262), {car3_50655, id_50656, ({ const Value t98350 = ({ const Value t98348 = ({ const Value t98346 = L5_50660; ({ const Value t98347[] = {Value(function(w7027, "", 1, {all6_50657}, 2))}; invoke(t98346, NM(16), SITE(64738), t98347, uint32_t(1)); }); }); ({ const Value t98349[] = {global(NM(332), SITE(64739))}; invoke(t98348, NM(70), SITE(64740), t98349, uint32_t(1)); }); }); ({ const Value t98351[] = {Value(function(w7028, "", 1, {}, 2))}; invoke(t98350, NM(16), SITE(64741), t98351, uint32_t(1)); }); })}));
return get(G.fit_86, NM(207), SITE(64742));
}
// dusk 844
Value w7052(const Call& c) { Globals& G = *now_; (void)c;     Value x_50748 = c[0]; Value w_50749 = c[1]; Value y02_50750 = c[2]; Value y12_50751 = c[3]; Value a2_50752 = c[4]; 
if (less(a2_50752, Value(0.015), 0)) {
return undefined;
}
Value q2_50753 = ({ const Value t98526 = x_50748; ({ const Value t98527[] = {Value(0.0), y02_50750, Value(0.0), y12_50751}; invoke(t98526, NM(301), SITE(64856), t98527, uint32_t(4)); }); });
(void)({ const Value t98528 = q2_50753; ({ const Value t98529[] = {Value(0.0), TX(5445)}; invoke(t98528, NM(45), SITE(64857), t98529, uint32_t(2)); }); });
(void)({ const Value t98530 = q2_50753; ({ const Value t98531[] = {Value(0.45), glue({TX(21), ({ const Value t98532 = Value((num(a2_50752) * 0.7)); ({ const Value t98533[] = {Value(3.0)}; invoke(t98532, NM(437), SITE(64858), t98533, uint32_t(1)); }); }), TX(22)})}; invoke(t98530, NM(45), SITE(64859), t98531, uint32_t(2)); }); });
(void)({ const Value t98534 = q2_50753; ({ const Value t98535[] = {Value(1.0), glue({TX(21), ({ const Value t98536 = a2_50752; ({ const Value t98537[] = {Value(3.0)}; invoke(t98536, NM(437), SITE(64860), t98537, uint32_t(1)); }); }), TX(22)})}; invoke(t98534, NM(45), SITE(64861), t98535, uint32_t(2)); }); });
(void)({ const Value t98538 = q2_50753; set(x_50748, NM(27), t98538, SITE(64862)); t98538; });
(void)({ const Value t98539 = x_50748; ({ const Value t98540[] = {Value(0.0), y02_50750, w_50749, Value((num(y12_50751) - num(y02_50750)))}; invoke(t98539, NM(46), SITE(64863), t98540, uint32_t(4)); }); });
if (less(get(G.HUD_71, NM(394), SITE(64864)), Value(0.0), 1)) {
{
Value p_50754 = ({ const Value t98541 = x_50748; ({ const Value t98542[] = {Value(0.0), y12_50751, Value(0.0), add(y12_50751, get(G.HUD_71, NM(394), SITE(64865)))}; invoke(t98541, NM(301), SITE(64866), t98542, uint32_t(4)); }); });
(void)({ const Value t98543 = p_50754; ({ const Value t98544[] = {Value(0.0), glue({TX(21), ({ const Value t98545 = a2_50752; ({ const Value t98546[] = {Value(3.0)}; invoke(t98545, NM(437), SITE(64867), t98546, uint32_t(1)); }); }), TX(22)})}; invoke(t98543, NM(45), SITE(64868), t98544, uint32_t(2)); }); });
(void)({ const Value t98547 = p_50754; ({ const Value t98548[] = {Value(1.0), glue({TX(21), ({ const Value t98549 = Value((num(a2_50752) * 0.4)); ({ const Value t98550[] = {Value(3.0)}; invoke(t98549, NM(437), SITE(64869), t98550, uint32_t(1)); }); }), TX(22)})}; invoke(t98547, NM(45), SITE(64870), t98548, uint32_t(2)); }); });
(void)({ const Value t98551 = p_50754; set(x_50748, NM(27), t98551, SITE(64871)); t98551; });
(void)({ const Value t98552 = x_50748; ({ const Value t98553[] = {Value(0.0), y12_50751, w_50749, get(G.HUD_71, NM(394), SITE(64872))}; invoke(t98552, NM(46), SITE(64873), t98553, uint32_t(4)); }); });
}
}
return undefined;
}
// function 959
Value w7071(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_50815 = c.fn->held_()[0]; const Value all6_50816 = c.fn->held_()[1];  Value k_50823 = c[0]; 
bool na_50824 = (equal(k_50823, TX(2680)) && equal(get(car3_50815, NM(2058), SITE(65015)), TX(1326))); Value c2_50825 = element(all6_50816, (equal(k_50823, TX(2680)) ? (na_50824 ? TX(1663) : TX(5227)) : k_50823));
if (!truthy(c2_50825)) {
return null;
}
Value o_50826 = ({ Arr* t98740 = array(1); spread(t98740, c2_50825); Value{t98740}; });
(void)({ const Value t98741 = (na_50824 ? TX(5402) : element(G.SIDE_116, k_50823)); put(o_50826, Value(1.0), t98741); t98741; });
return o_50826;
}
// speed 1010
Value f7088(Value l_50885, double y_50886, Value f3_50887, Value x_50874, double v_50859, Value S44_50856, Value race2_50855, Value G22_50854, Value grey2_50858) { Globals& G = *now_; 
(void)({ const Value t98896 = ({ const Value t98895[] = {f3_50887, Value(600.0)}; call(G.F_31, undefined, t98895, uint32_t(2)); }); set(x_50874, NM(26), t98896, SITE(65234)); t98896; });
Value n3_50888 = get(({ const Value t98897 = x_50874; ({ const Value t98898[] = {TX(5444)}; invoke(t98897, NM(28), SITE(65235), t98898, uint32_t(1)); }); }), NM(29), SITE(65236));
(void)({ Value t98901 = add(l_50885, n3_50888); Value t98902 = ({ const Value t98899[] = {f3_50887, Value(600.0)}; call(G.F_31, undefined, t98899, uint32_t(2)); }); f4(x_50874, Value(v_50859), t98901, Value(y_50886), t98902, (truthy(({ const Value t98900 = get(S44_50856, NM(159), SITE(65239)); !truthy(t98900) ? t98900 : Value(!truthy(race2_50855)); })) ? get(G.C_30, NM(32), SITE(65237)) : get(G.C_30, NM(39), SITE(65238))), undefined); });
(void)({ const Value t98903[] = {x_50874, get(G.U_21, NM(126), SITE(65240)), ({ Value t98904 = add(l_50885, n3_50888); add(t98904, Value((truthy(get(G22_50854, NM(145), SITE(65241))) ? 4.0 : 5.0))); }), Value(y_50886), Value(13.0), grey2_50858}; call(G.label_60, undefined, t98903, uint32_t(6)); });
return undefined;
}
// clear2 1544
Value f7162(Value l2_51307, double H7_51290, Value clk2_51218, Value mix40_51219, Value a0_51274, Value a1_51275, double n3_51289, Value x_51270, Value r4_51272, Value q2_51280, Value y_51271, Value st6_51279, Value fit5_51284) { 
return ({ const Value t99622 = l2_51307; ({ const Value t99623[] = {Value(function(w7163, "", 2, {l2_51307, Value(H7_51290), clk2_51218, mix40_51219, a0_51274, a1_51275, Value(n3_51289), x_51270, r4_51272, q2_51280, y_51271, st6_51279, fit5_51284}, 2))}; invoke(t99622, NM(597), SITE(65840), t99623, uint32_t(1)); }); });
}
// function 1602
Value w7168(const Call& c) { (void)c;   const Value p_51346 = c.fn->held_()[0];  Value f3_51351 = c[0]; Value i_51352 = c[1]; 
return ({ const Value t99699 = p_51346; ({ const Value t99700[] = {Value(((num(i_51352) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_51351, TX(5538)}; invoke(t99699, NM(2738), SITE(65886), t99700, uint32_t(7)); }); });
}
// back 1623
Value w7171(const Call& c) { (void)c;   const Value LEAN4_51234 = c.fn->held_()[0];  Value p_51356 = c[0]; Value S44_51357 = c[1]; Value D11_51358 = c[2]; 
(void)({ const Value t99701 = p_51356; ({ const Value t99702[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -101.0, 44.0, -84.0, 150.0, -78.0, 154.0, 70.0, 44.0, 84.0, -56.0, 101.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(5541), TX(5542), Value(1.4)}; invoke(t99701, NM(581), SITE(65887), t99702, uint32_t(5)); }); });
(void)({ const Value t99703 = p_51356; ({ const Value t99704[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(5517)}; invoke(t99703, NM(349), SITE(65888), t99704, uint32_t(4)); }); });
(void)({ const Value t99705 = p_51356; ({ const Value t99706[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1840)}; invoke(t99705, NM(48), SITE(65889), t99706, uint32_t(5)); }); });
(void)({ const Value t99707 = p_51356; ({ const Value t99708[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(5543), TX(5544)}; invoke(t99707, NM(914), SITE(65890), t99708, uint32_t(5)); }); });
(void)({ const Value t99709 = p_51356; ({ const Value t99710[] = {S44_51357, get(S44_51357, NM(24), SITE(65891)), get(S44_51357, NM(130), SITE(65892)), Value(87.0), Value(8.0), TX(5545)}; invoke(t99709, NM(1112), SITE(65893), t99710, uint32_t(6)); }); });
(void)({ const Value t99711 = p_51356; ({ const Value t99712[] = {S44_51357, Value(91.0), made(SHAPE(1298), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5546), TX(5546), TX(702)})})}; invoke(t99711, NM(2733), SITE(65894), t99712, uint32_t(3)); }); });
(void)({ const Value t99713 = p_51356; ({ const Value t99714[] = {S44_51357, Value(65.0), Value(14.5), TX(5546), made(SHAPE(1296), {LEAN4_51234, TX(5547)})}; invoke(t99713, NM(2734), SITE(65895), t99714, uint32_t(5)); }); });
(void)({ const Value t99715 = p_51356; ({ const Value t99716[] = {add(add(TX(5534), get(S44_51357, NM(2735), SITE(65896))), TX(2828)), Value((-56.0)), Value(32.0), Value(8.0), TX(5548), made(SHAPE(1220), {Value(1.0)})}; invoke(t99715, NM(440), SITE(65897), t99716, uint32_t(6)); }); });
(void)({ const Value t99717 = p_51356; ({ const Value t99718[] = {TX(5549), Value((-56.0)), Value((-30.0)), Value(6.6), TX(5550), made(SHAPE(1220), {Value(1.0)})}; invoke(t99717, NM(440), SITE(65898), t99718, uint32_t(6)); }); });
(void)({ const Value t99719 = p_51356; ({ const Value t99720[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(5551), TX(5552)}; invoke(t99719, NM(154), SITE(65899), t99720, uint32_t(7)); }); });
(void)({ const Value t99721 = p_51356; ({ const Value t99722[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(2710), TX(5553), Value(1.2)}; invoke(t99721, NM(476), SITE(65900), t99722, uint32_t(8)); }); });
(void)({ const Value t99723 = p_51356; ({ const Value t99724[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(5554), TX(5555)}; invoke(t99723, NM(476), SITE(65901), t99724, uint32_t(7)); }); });
{ double i_51359 = 0.0;
for (; (i_51359 < 5.0); (i_51359 = (i_51359 + 1.0))) {
(void)({ const Value t99726 = p_51356; ({ const Value t99727[] = {Value((58.0 + (i_51359 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(5556)}; invoke(t99726, NM(476), SITE(65902), t99727, uint32_t(6)); }); });
} }
return undefined;
}
// max 2286
Value w7217(const Call& c) { (void)c;      
return Value(6000.0);
}
// back 2830
Value w7262(const Call& c) { (void)c; Value self = c.self;  const Value figured_51248 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value TOP17_51240 = c.fn->held_()[3]; const Value bodyOf3_51230 = c.fn->held_()[4];  Value p_52000 = c[0]; Value S44_52001 = c[1]; Value D11_52002 = c[2]; 
Value W9_52003 = TX(5948); Value st6_52004 = made(SHAPE(1269), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t101508 = p_52000; ({ const Value t101509[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t101510 = p_52000; ({ const Value t101511[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5949), TX(4445), TX(1913)}; invoke(t101510, NM(335), SITE(66942), t101511, uint32_t(7)); }); }), TX(5890), Value(1.4)}; invoke(t101508, NM(581), SITE(66943), t101509, uint32_t(5)); }); });
(void)({ const Value t101512 = p_52000; ({ const Value t101513[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5623), TX(5645), Value(1.0)}; invoke(t101512, NM(581), SITE(66944), t101513, uint32_t(5)); }); });
(void)({ const Value t101514[] = {p_52000, Value((-58.0)), Value(2.0), Value(55.0), f7153(D11_52002, TOP17_51240, bodyOf3_51230), made(SHAPE(1323), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st6_52004, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_51248, undefined, t101514, uint32_t(6)); });
(void)({ const Value t101515 = p_52000; ({ const Value t101516[] = {get(U2_51229, NM(126), SITE(66945)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5950)}; invoke(t101515, NM(440), SITE(66946), t101516, uint32_t(5)); }); });
(void)({ const Value t101517 = p_52000; ({ const Value t101518[] = {S44_52001, get(S44_52001, NM(24), SITE(66947)), get(S44_52001, NM(130), SITE(66948)), Value(52.6), Value(3.8), TX(5951)}; invoke(t101517, NM(1112), SITE(66949), t101518, uint32_t(6)); }); });
(void)({ const Value t101519 = p_52000; ({ const Value t101520[] = {S44_52001, Value(55.0), made(SHAPE(1324), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W9_52003, W9_52003, TX(5952)}), Value(5.0), TX(5795)})}; invoke(t101519, NM(2733), SITE(66950), t101520, uint32_t(3)); }); });
(void)({ const Value t101521 = p_52000; ({ const Value t101522[] = {S44_52001, Value(40.0), Value(11.2), W9_52003, made(SHAPE(1296), {st6_52004, TX(5795)})}; invoke(t101521, NM(2734), SITE(66951), t101522, uint32_t(5)); }); });
(void)({ const Value t101523 = p_52000; ({ const Value t101524[] = {add(add(TX(5534), get(S44_52001, NM(2735), SITE(66952))), TX(5953)), Value(58.0), Value((-20.0)), Value(6.0), TX(5950), made(SHAPE(1299), {Value(44.0)})}; invoke(t101523, NM(440), SITE(66953), t101524, uint32_t(6)); }); });
{ double k_52005 = 0.0;
for (; (k_52005 <= 4.0); (k_52005 = (k_52005 + 1.0))) {
{
Value w_52006 = ({ const Value t101526[] = {Value((212.0 - (16.0 * k_52005)))}; call(clk2_51218, undefined, t101526, uint32_t(1)); }); double c2_52007 = std::cos(num(w_52006)); double s2_52008 = std::sin(num(w_52006));
(void)({ const Value t101527 = p_52000; ({ const Value t101528[] = {((k_52005 > 3.0) ? TX(5954) : W9_52003), Value((truthy(Jmod(k_52005, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_52007 * 55.0))), Value((2.0 + (s2_52008 * 55.0))), Value((58.0 + (c2_52007 * 50.5))), Value((2.0 + (s2_52008 * 50.5)))}; invoke(t101527, NM(49), SITE(66954), t101528, uint32_t(6)); }); });
}
} }
if ((!truthy(get(p_52000, NM(382), SITE(66955))) && ((5.4 * num(get(p_52000, NM(152), SITE(66956)))) > 5.0))) {
(void)({ const Value t101529 = p_52000; ({ const Value t101530[] = {TX(3364), Value(58.0), Value(64.0), Value(5.4), TX(5950), made(SHAPE(185), {Value(5.0)})}; invoke(t101529, NM(440), SITE(66957), t101530, uint32_t(6)); }); });
} else {
(void)({ const Value t101531 = p_52000; ({ const Value t101532[] = {TX(5955), Value(58.0), Value(39.5), Value(Jmax(8.0, (8.6 / num(get(p_52000, NM(152), SITE(66958)))))), TX(5950)}; invoke(t101531, NM(653), SITE(66959), t101532, uint32_t(5)); }); });
}
for (Walk t101533(get(self, NM(1253), SITE(66960))); t101533.next();) { const Value t101534 = listOf(t101533.now()); Value X_52009 = element(t101534, 0.0); Value y_52010 = element(t101534, 1.0);
for (Walk t101535(listed({Value((-1.0)), Value(1.0)})); t101535.next();) { Value d_52011 = t101535.now();
{
{ double k_52012 = 0.0;
for (; (k_52012 <= 4.0); (k_52012 = (k_52012 + 1.0))) {
{
Value w_52013 = ({ const Value t101537[] = {Value((num(d_52011) * (130.0 - (20.0 * k_52012))))}; call(clk2_51218, undefined, t101537, uint32_t(1)); }); double c2_52014 = std::cos(num(w_52013)); double s2_52015 = std::sin(num(w_52013)); bool hot3_52016 = (less(X_52009, Value(0.0), 0) ? (less(d_52011, Value(0.0), 0) ? (k_52012 == 4.0) : (k_52012 == 0.0)) : (k_52012 == 0.0));
(void)({ const Value t101538 = p_52000; ({ const Value t101539[] = {(hot3_52016 ? TX(5954) : W9_52003), Value((truthy(Jmod(k_52012, 2.0)) ? 1.0 : 2.0)), add(X_52009, Value((c2_52014 * 27.0))), add(y_52010, Value((s2_52015 * 27.0))), add(X_52009, Value((c2_52014 * (truthy(Jmod(k_52012, 2.0)) ? 23.4 : 21.0)))), add(y_52010, Value((s2_52015 * (truthy(Jmod(k_52012, 2.0)) ? 23.4 : 21.0))))}; invoke(t101538, NM(49), SITE(66961), t101539, uint32_t(6)); }); });
}
} }
(void)({ const Value t101540 = p_52000; ({ const Value t101541[] = {(less(X_52009, Value(0.0), 0) ? (less(d_52011, Value(0.0), 0) ? TX(5494) : TX(5491)) : (less(d_52011, Value(0.0), 0) ? TX(4146) : TX(1826))), add(X_52009, Value((num(d_52011) * 11.0))), Value((num(y_52010) - 28.0)), Value(5.2), TX(5950), made(SHAPE(1314), {Value(20.0), Value(5.0)})}; invoke(t101540, NM(440), SITE(66962), t101541, uint32_t(6)); }); });
}
}
}
return undefined;
}
// max 2885
Value w7266(const Call& c) { (void)c;     Value r4_52042 = c[0]; 
return Value((std::ceil(((num(r4_52042) * 1.1) / 1000.0)) * 1000.0));
}
// back 2955
Value w7272(const Call& c) { (void)c;   const Value clk2_51218 = c.fn->held_()[0]; const Value SANS3_51232 = c.fn->held_()[1]; const Value U2_51229 = c.fn->held_()[2];  Value p_52082 = c[0]; Value S44_52083 = c[1]; Value D11_52084 = c[2]; 
Value W9_52085 = TX(5987);
(void)({ const Value t101705 = p_52082; ({ const Value t101706[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t101707 = p_52082; ({ const Value t101708[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5988), TX(5985), TX(5541)}; invoke(t101707, NM(335), SITE(67059), t101708, uint32_t(7)); }); }), TX(5989), Value(1.2)}; invoke(t101705, NM(476), SITE(67060), t101706, uint32_t(8)); }); });
(void)({ const Value t101709 = p_52082; ({ const Value t101710[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t101711 = p_52082; ({ const Value t101712[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5990), TX(5991), TX(5992)}; invoke(t101711, NM(335), SITE(67061), t101712, uint32_t(7)); }); }), TX(5993), Value(0.6)}; invoke(t101709, NM(476), SITE(67062), t101710, uint32_t(8)); }); });
{ double x_52091 = (-160.0);
for (; (x_52091 < 170.0); (void)(x_52091 = (x_52091 + 20.0))) {
{
(void)({ const Value t101714 = p_52082; ({ const Value t101715[] = {Value(x_52091), Value(89.0), Value(2.2), TX(4416)}; invoke(t101714, NM(349), SITE(67063), t101715, uint32_t(4)); }); });
(void)({ const Value t101716 = p_52082; ({ const Value t101717[] = {Value((x_52091 - 0.5)), Value(88.4), Value(1.1), TX(1835)}; invoke(t101716, NM(349), SITE(67064), t101717, uint32_t(4)); }); });
}
} }
for (Walk t101718(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t101718.next();) { const Value t101719 = listOf(t101718.now()); Value a2_52092 = element(t101719, 0.0); Value b_52093 = element(t101719, 1.0);
(void)({ const Value t101720 = p_52082; ({ const Value t101721[] = {a2_52092, b_52093, Value(3.8), Value((num(a2_52092) - num(b_52093)))}; invoke(t101720, NM(2744), SITE(67065), t101721, uint32_t(4)); }); });
}
(void)({ const Value t101722 = p_52082; ({ const Value t101723[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t101724 = p_52082; ({ const Value t101725[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5994), TX(417)}; invoke(t101724, NM(335), SITE(67066), t101725, uint32_t(6)); }); })}; invoke(t101722, NM(349), SITE(67067), t101723, uint32_t(4)); }); });
(void)({ const Value t101726 = p_52082; ({ const Value t101727[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5551)}; invoke(t101726, NM(349), SITE(67068), t101727, uint32_t(4)); }); });
(void)({ const Value t101728 = p_52082; ({ const Value t101729[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5995), TX(5849)}; invoke(t101728, NM(914), SITE(67069), t101729, uint32_t(5)); }); });
(void)({ const Value t101730 = p_52082; ({ const Value t101731[] = {S44_52083, get(S44_52083, NM(24), SITE(67070)), get(S44_52083, NM(130), SITE(67071)), Value(84.0), Value(5.0), TX(5964)}; invoke(t101730, NM(1112), SITE(67072), t101731, uint32_t(6)); }); });
(void)({ const Value t101732 = p_52082; ({ const Value t101733[] = {S44_52083, Value(84.0), made(SHAPE(1324), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W9_52085, W9_52085, TX(5996)}), Value(5.0), TX(5795)})}; invoke(t101732, NM(2733), SITE(67073), t101733, uint32_t(3)); }); });
(void)({ const Value t101734 = p_52082; ({ const Value t101735[] = {S44_52083, Value(57.0), Value(17.0), W9_52085, made(SHAPE(1296), {made(SHAPE(1269), {Value(0.54), Value(0.15), Value(1.0)}), TX(5892)})}; invoke(t101734, NM(2734), SITE(67074), t101735, uint32_t(5)); }); });
(void)({ const Value t101736 = p_52082; ({ const Value t101737[] = {add(TX(5584), get(S44_52083, NM(2735), SITE(67075))), Value((-66.0)), Value(34.0), Value(7.0), TX(5996), made(SHAPE(1299), {Value(54.0)})}; invoke(t101736, NM(440), SITE(67076), t101737, uint32_t(6)); }); });
(void)({ const Value t101738 = p_52082; ({ const Value t101739[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t101740 = p_52082; ({ const Value t101741[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5994), TX(417)}; invoke(t101740, NM(335), SITE(67077), t101741, uint32_t(6)); }); })}; invoke(t101738, NM(349), SITE(67078), t101739, uint32_t(4)); }); });
(void)({ const Value t101742 = p_52082; ({ const Value t101743[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5551)}; invoke(t101742, NM(349), SITE(67079), t101743, uint32_t(4)); }); });
(void)({ const Value t101744 = p_52082; ({ const Value t101745[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5995), TX(5849)}; invoke(t101744, NM(914), SITE(67080), t101745, uint32_t(5)); }); });
{ double k_52094 = 0.0;
for (; (k_52094 <= 20.0); (k_52094 = (k_52094 + 1.0))) {
{
Value w_52095 = ({ const Value t101747[] = {Value(((-120.0) + (12.0 * k_52094)))}; call(clk2_51218, undefined, t101747, uint32_t(1)); }); double c2_52096 = std::cos(num(w_52095)); double s2_52097 = std::sin(num(w_52095)); bool b_52098 = (Jmod(k_52094, 5.0) == 0.0);
(void)({ const Value t101748 = p_52082; ({ const Value t101749[] = {((k_52094 > 12.0) ? TX(5964) : W9_52085), Value((b_52098 ? 2.8 : 1.2)), Value((98.0 + (c2_52096 * 48.0))), Value(((-22.0) + (s2_52097 * 48.0))), Value((98.0 + (c2_52096 * (b_52098 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_52097 * (b_52098 ? 39.0 : 43.0))))}; invoke(t101748, NM(49), SITE(67081), t101749, uint32_t(6)); }); });
if ((Jmod(k_52094, 10.0) == 0.0)) {
(void)({ const Value t101750 = p_52082; ({ const Value t101751[] = {Value(toStr(Value((k_52094 / 10.0)))), Value((98.0 + (c2_52096 * 26.0))), Value(((-22.0) + (s2_52097 * 26.0))), Value(13.0), W9_52085, ({ Obj* t101752 = object(2); copyInto(t101752, SANS3_51232); t101752->put(NM(1960), Value(20.0)); Value{t101752}; })}; invoke(t101750, NM(2732), SITE(67082), t101751, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101753 = p_52082; ({ const Value t101754[] = {TX(3364), Value(98.0), Value(6.0), Value(7.0), TX(5996)}; invoke(t101753, NM(440), SITE(67083), t101754, uint32_t(5)); }); });
(void)f7273(TX(5997), 7.0, (-86.0), 54.0, p_52082);
(void)f7273(TX(5491), 124.0, (-86.0), 30.0, p_52082);
(void)({ const Value t101755 = p_52082; ({ const Value t101756[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5998), TX(5999), Value(1.4)}; invoke(t101755, NM(476), SITE(67084), t101756, uint32_t(8)); }); });
(void)({ const Value t101757 = p_52082; ({ const Value t101758[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5998), TX(5999), Value(1.4)}; invoke(t101757, NM(476), SITE(67085), t101758, uint32_t(8)); }); });
(void)({ const Value t101759 = p_52082; ({ const Value t101760[] = {get(U2_51229, NM(126), SITE(67086)), Value(113.0), Value(66.0), Value(6.0), TX(6000), made(SHAPE(1309), {Value(5.0), Value(18.0)})}; invoke(t101759, NM(440), SITE(67087), t101760, uint32_t(6)); }); });
return undefined;
}
// function 4512
Value w7370(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52712 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52713 = c.fn->held_()[1]; const Value py2_52714 = c.fn->held_()[2]; const Value h4_52715 = c.fn->held_()[3]; const Value on14_52716 = c.fn->held_()[4]; const Value o_52718 = c.fn->held_()[5];   
return ({ const Value t103172 = self; ({ const Value t103173[] = {s2_52712->v, px3_52713, py2_52714, h4_52715, on14_52716, null, ({ Obj* t103174 = object(2); copyInto(t103174, o_52718); t103174->put(NM(2753), Value(1.0)); Value{t103174}; })}; invoke(t103172, NM(2739), SITE(67926), t103173, uint32_t(7)); }); });
}
// function 5175
Value w7456(const Call& c) { (void)c;   const Value S44_53168 = c.fn->held_()[0];  Value i_53172 = c[0]; Value f3_53173 = c[1]; 
return (less(f3_53173, get(S44_53168, NM(24), SITE(68514)), 3) ? TX(6222) : TX(425));
}
// back 6063
Value w7518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53548 = c[0]; Value S44_53549 = c[1]; Value D11_53550 = c[2]; 
Value V5_53551 = ({ const Value t105380 = self; ({ const Value t105381[] = {D11_53550}; invoke(t105380, NM(789), SITE(69349), t105381, uint32_t(1)); }); }); Value W9_53552 = TX(6472);
(void)({ const Value t105382 = p_53548; ({ const Value t105383[] = {row({-184.0, 78.0, -180.0, -40.0, -146.0, -84.0, -72.0, -90.0, 72.0, -90.0, 146.0, -84.0, 180.0, -40.0, 184.0, 78.0}), listed({Value(16.0), Value(40.0), Value(44.0), Value(50.0), Value(50.0), Value(44.0), Value(40.0), Value(16.0)}), ({ const Value t105384 = p_53548; ({ const Value t105385[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(78.0), TX(6473), TX(676), TX(5699)}; invoke(t105384, NM(335), SITE(69350), t105385, uint32_t(7)); }); }), TX(5517), Value(1.2)}; invoke(t105382, NM(581), SITE(69351), t105383, uint32_t(5)); }); });
for (Walk t105386(listed({Value((-74.0)), Value(74.0)})); t105386.next();) { Value m3_53553 = t105386.now();
{
(void)({ const Value t105387 = p_53548; ({ const Value t105388[] = {m3_53553, Value(0.0), Value(70.0), TX(444)}; invoke(t105387, NM(349), SITE(69352), t105388, uint32_t(4)); }); });
(void)({ const Value t105389 = p_53548; ({ const Value t105390[] = {m3_53553, Value(0.0), Value(68.0), Value(2.2), ({ const Value t105391 = p_53548; ({ const Value t105392[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(68.0), TX(437), TX(6474), TX(5858)}; invoke(t105391, NM(335), SITE(69353), t105392, uint32_t(7)); }); })}; invoke(t105389, NM(48), SITE(69354), t105390, uint32_t(5)); }); });
(void)({ const Value t105393 = p_53548; ({ const Value t105394[] = {m3_53553, Value(0.0), Value(66.4), ({ const Value t105395 = p_53548; ({ const Value t105396[] = {Value(0.0), Value((-66.0)), Value(0.0), Value(66.0), TX(5517), TX(408)}; invoke(t105395, NM(335), SITE(69355), t105396, uint32_t(6)); }); })}; invoke(t105393, NM(349), SITE(69356), t105394, uint32_t(4)); }); });
(void)({ const Value t105397 = p_53548; ({ const Value t105398[] = {m3_53553, Value(0.0), Value(62.0), TX(5519), TX(5623)}; invoke(t105397, NM(914), SITE(69357), t105398, uint32_t(5)); }); });
}
}
(void)({ const Value t105399 = p_53548; ({ const Value t105400[] = {S44_53549, get(S44_53549, NM(24), SITE(69358)), get(S44_53549, NM(130), SITE(69359)), Value(58.4), Value(3.0), TX(6475)}; invoke(t105399, NM(1112), SITE(69360), t105400, uint32_t(6)); }); });
(void)({ const Value t105401 = p_53548; ({ const Value t105402[] = {S44_53549, Value(60.0), made(SHAPE(1295), {listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_53552, TX(6476), TX(427)}), TX(6477)})}; invoke(t105401, NM(2733), SITE(69361), t105402, uint32_t(3)); }); });
(void)({ const Value t105403 = p_53548; ({ const Value t105404[] = {S44_53549, Value(43.0), Value(10.5), W9_53552, made(SHAPE(1296), {({ Obj* t105405 = object(2); copyInto(t105405, G.DIN_167); t105405->put(NM(174), Value(0.12)); Value{t105405}; }), TX(6478)})}; invoke(t105403, NM(2734), SITE(69362), t105404, uint32_t(5)); }); });
(void)({ const Value t105406 = p_53548; ({ const Value t105407[] = {add(TX(5584), get(S44_53549, NM(2735), SITE(69363))), Value((-74.0)), Value((-19.0)), Value(6.4), TX(6479), made(SHAPE(1309), {Value(6.0), Value(44.0)})}; invoke(t105406, NM(440), SITE(69364), t105407, uint32_t(6)); }); });
(void)({ const Value t105408 = p_53548; ({ const Value t105409[] = {V5_53551, Value(60.0), made(SHAPE(1355), {Value(4.0), Value(2.0), listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_53552, TX(6476), TX(427)})})}; invoke(t105408, NM(2733), SITE(69365), t105409, uint32_t(3)); }); });
(void)({ const Value t105410 = p_53548; ({ const Value t105411[] = {V5_53551, Value(41.6), Value(9.0), W9_53552, made(SHAPE(1311), {({ Obj* t105412 = object(2); copyInto(t105412, G.DIN_167); t105412->put(NM(174), Value(0.12)); Value{t105412}; })})}; invoke(t105410, NM(2734), SITE(69366), t105411, uint32_t(5)); }); });
(void)({ const Value t105413 = p_53548; ({ const Value t105414[] = {get(G.U_21, NM(126), SITE(69367)), Value(74.0), Value((-19.0)), Value(6.4), TX(6479), made(SHAPE(1309), {Value(6.0), Value(40.0)})}; invoke(t105413, NM(440), SITE(69368), t105414, uint32_t(6)); }); });
for (Walk t105415(listed({Value((-74.0)), Value(74.0)})); t105415.next();) { Value m3_53554 = t105415.now();
{ double k_53555 = 0.0;
for (; (k_53555 <= 4.0); (k_53555 = (k_53555 + 1.0))) {
{
Value w_53556 = ({ const Value t105417[] = {Value((212.0 - (16.0 * k_53555)))}; call(G.clk_137, undefined, t105417, uint32_t(1)); }); double c2_53557 = std::cos(num(w_53556)); double s2_53558 = std::sin(num(w_53556));
(void)({ const Value t105418 = p_53548; ({ const Value t105419[] = {(({ double t105420 = k_53555; (t105420 == (less(m3_53554, Value(0.0), 0) ? 4.0 : 0.0)); }) ? TX(6477) : W9_53552), Value((truthy(Jmod(k_53555, 2.0)) ? 0.9 : 1.7)), add(m3_53554, Value((c2_53557 * 58.0))), Value((s2_53558 * 58.0)), add(m3_53554, Value((c2_53557 * (truthy(Jmod(k_53555, 2.0)) ? 54.6 : 52.6)))), Value((s2_53558 * (truthy(Jmod(k_53555, 2.0)) ? 54.6 : 52.6)))}; invoke(t105418, NM(49), SITE(69369), t105419, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t105421 = p_53548; ({ const Value t105422[] = {TX(5494), Value((-74.0)), Value(46.0), Value(5.8), TX(6479), made(SHAPE(185), {Value(5.0)})}; invoke(t105421, NM(440), SITE(69370), t105422, uint32_t(6)); }); });
(void)({ const Value t105423 = p_53548; ({ const Value t105424[] = {TX(5491), Value(74.0), Value(46.0), Value(5.8), TX(6479), made(SHAPE(185), {Value(5.0)})}; invoke(t105423, NM(440), SITE(69371), t105424, uint32_t(6)); }); });
return undefined;
}
// live 6252
Value w7538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53638 = c[0]; Value S44_53639 = c[1]; Value D11_53640 = c[2]; Value v_53641 = c[3]; 
(void)({ const Value t105671[] = {Value(34.0), Value(function(w7539, "", 2, {v_53641, S44_53639, p_53638, self}, 2))}; call(G.rowOf_175, undefined, t105671, uint32_t(2)); });
double k_53642 = (truthy(get(v_53641, NM(72), SITE(69544))) ? 1.0 : (truthy(get(v_53641, NM(220), SITE(69543))) ? ({ Value t105672 = get(v_53641, NM(1991), SITE(69540)); (num(t105672) / num(get(get(D11_53640, NM(1137), SITE(69541)), NM(2525), SITE(69542)))); }) : 0.0));
(void)({ const Value t105673[] = {Value(20.0), Value(function(w7540, "", 2, {Value(k_53642), p_53638, self}, 2))}; call(G.rowOf_175, undefined, t105673, uint32_t(2)); });
(void)({ const Value t105674 = p_53638; ({ const Value t105675[] = {get(v_53641, NM(1110), SITE(69545)), Value(38.0), Value(30.0), Value(29.0), TX(6528), TX(6526), made(SHAPE(1331), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t105674, NM(2739), SITE(69546), t105675, uint32_t(7)); }); });
(void)({ const Value t105676 = p_53638; ({ const Value t105677[] = {get(v_53641, NM(2740), SITE(69547)), Value(32.0), Value(55.0), Value(9.0), TX(6524)}; invoke(t105676, NM(39), SITE(69548), t105677, uint32_t(5)); }); });
(void)({ const Value t105678 = p_53638; ({ const Value t105679[] = {get(v_53641, NM(38), SITE(69549)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t105680 = v_53641; ({ const Value t105681[] = {TX(6528), TX(6529)}; invoke(t105680, NM(190), SITE(69550), t105681, uint32_t(2)); }); }), TX(6526), made(SHAPE(1368), {Value(0.2)})}; invoke(t105678, NM(2739), SITE(69551), t105679, uint32_t(7)); }); });
return undefined;
}
// function 6374
Value w7549(const Call& c) { (void)c;   const double top3_53686 = num(c.fn->held_()[0]);  Value q2_53690 = c[0]; 
return Value(((top3_53686 / num(q2_53690)) <= 6.5));
}
// cog 6989
Value w7623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_53961 = c[0]; Value gear_53962 = c[1]; Value X_53963 = c[2]; Value y_53964 = c[3]; Value c2_53965 = c[4]; Value r4_53966 = c[5]; 
(void)({ const Value t106701 = TX(6689); set(x_53961, NM(27), t106701, SITE(70243)); t106701; });
(void)({ const Value t106702 = x_53961; invoke(t106702, NM(119), SITE(70244), nullptr, uint32_t(0)); });
(void)({ const Value t106703 = x_53961; ({ const Value t106704[] = {X_53963, y_53964, r4_53966, Value(0.0), Value(G.TAU2_135)}; invoke(t106703, NM(275), SITE(70245), t106704, uint32_t(5)); }); });
(void)({ const Value t106705 = x_53961; invoke(t106705, NM(204), SITE(70246), nullptr, uint32_t(0)); });
(void)({ Value t106707 = add(y_53964, Value(7.3)); f4(x_53961, gear_53962, X_53963, t106707, ({ const Value t106706[] = {Value(20.0), Value(600.0)}; call(G.F_31, undefined, t106706, uint32_t(2)); }), c2_53965, TX(11)); });
return undefined;
}
// a2 7767
Value f7705(double f3_54433) { Globals& G = *now_; 
return ({ const Value t107662[] = {({ const Value t107663[] = {Value((-92.0)), Value(92.0), Value(f3_54433)}; call(G.mix2_189, undefined, t107663, uint32_t(3)); })}; call(G.rad_190, undefined, t107662, uint32_t(1)); });
}
// function 8018
Value w7734(const Call& c) { (void)c;   const Value D11_54515 = c.fn->held_()[0];  Value c2_54516 = c[0]; Value j_54517 = c[1]; 
return Value(((((!equal(j_54517, get(D11_54515, NM(1122), SITE(71393))) && !truthy(get(c2_54516, NM(150), SITE(71394)))) && !truthy(get(c2_54516, NM(2176), SITE(71395)))) && (!equal(get(c2_54516, NM(152), SITE(71396)), TX(6760)) || (({ Value t107821 = get(c2_54516, NM(4), SITE(71397)); (num(t107821) * num(get(c2_54516, NM(140), SITE(71398)))); }) < 260.0))) && (equal(get(c2_54516, NM(152), SITE(71399)), TX(6760)) || ({ double t107825 = ({ double t107824 = ({ Value t107822 = get(c2_54516, NM(7), SITE(71400)); (num(t107822) - num(get(D11_54515, NM(7), SITE(71401)))); }); Jhypot(t107824, ({ Value t107823 = get(c2_54516, NM(8), SITE(71402)); (num(t107823) - num(get(D11_54515, NM(8), SITE(71403)))); })); }); (t107825 > (num(get(D11_54515, NM(61), SITE(71404))) * 0.95)); }))));
}
// function 8085
Value w7747(const Call& c) { (void)c;   const Value n3_54564 = c.fn->held_()[0]; const Value D11_54563 = c.fn->held_()[1];  Value c2_54572 = c[0]; Value j_54573 = c[1]; 
return ({ const bool t107946 = !equal(j_54573, n3_54564); !t107946 ? Value(t107946) : ({ const Value t107945 = ({ const Value t107940 = ({ const Value t107939 = get(c2_54572, NM(2176), SITE(71537)); truthy(t107939) ? t107939 : Value(equal(get(c2_54572, NM(152), SITE(71538)), TX(6760))); }); truthy(t107940) ? t107940 : get(c2_54572, NM(150), SITE(71539)); }); truthy(t107945) ? t107945 : Value(({ double t107944 = ({ double t107943 = ({ Value t107941 = get(c2_54572, NM(7), SITE(71540)); (num(t107941) - num(get(D11_54563, NM(7), SITE(71541)))); }); Jhypot(t107943, ({ Value t107942 = get(c2_54572, NM(8), SITE(71542)); (num(t107942) - num(get(D11_54563, NM(8), SITE(71543)))); })); }); (t107944 > (num(get(D11_54563, NM(61), SITE(71544))) * 0.95)); })); }); });
}
// function 8780
Value w7827(const Call& c) { (void)c;     const Value t109028 = listOf(c[0]); Value k_54951 = element(t109028, 0.0); Value v_54952 = element(t109028, 1.0); 
return add(k_54951, Value(Jround(num(v_54952))));
}
// function 8803
Value w7832(const Call& c) { (void)c;   const Value G22_54954 = c.fn->held_()[0];  Value b_54969 = c[0]; Value i_54970 = c[1]; Value a2_54971 = c[2]; 
return lengthOf(({ const Value t109076 = G22_54954; ({ const Value t109077[] = {Value(function(w7833, "", 1, {b_54969, a2_54971, i_54970}, 2))}; invoke(t109076, NM(70), SITE(72650), t109077, uint32_t(1)); }); }), SITE(72651));
}
// off 8929
Value w7852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t109195 = 0.0; set(self, NM(174), Value(t109195), SITE(72763)); t109195; });
(void)({ const double t109196 = 0.0; set(self, NM(152), Value(t109196), SITE(72764)); t109196; });
(void)({ const double t109197 = 0.0; set(self, NM(1634), Value(t109197), SITE(72765)); t109197; });
(void)({ const bool t109198 = false; set(self, NM(233), Value(t109198), SITE(72766)); t109198; });
(void)({ const double t109199 = 0.0; set(self, NM(780), Value(t109199), SITE(72767)); t109199; });
(void)({ const Value t109200 = TX(2); set(self, NM(39), t109200, SITE(72768)); t109200; });
return undefined;
}
// rgb2 8968
Value w7860(const Call& c) { (void)c;     Value c2_55037 = c[0]; Value a2_55038 = c[1]; 
return glue({TX(218), Value(double(i32(num(element(c2_55037, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_55037, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_55037, 2.0))) | i32(0.0))), TX(1), a2_55038, TX(22)});
}
// function 9391
Value w7882(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55148 = c[0]; Value i_55149 = c[1]; 
Value way4_55150 = (less(({ const Value t109461[] = {q2_55148}; call(G.turnOf_282, undefined, t109461, uint32_t(1)); }), Value(0.0), 1) ? ({ const Value t109460 = ({ const Value t109459 = q2_55148; invoke(t109459, NM(74), SITE(72899), nullptr, uint32_t(0)); }); invoke(t109460, NM(59), SITE(72900), nullptr, uint32_t(0)); }) : q2_55148);
return (truthy(i_55149) ? ({ Arr* t109462 = array(2); t109462->push(G.GAP_281); spread(t109462, way4_55150); Value{t109462}; }) : way4_55150);
}
// paintOf 10594
Value w7974(const Call& c) { Globals& G = *now_; (void)c;     Value i_55763 = c[0]; Value t110630 = c[1]; if (t110630.undef()) t110630 = Value(0.0); Value v_55764 = t110630; 
return (equal(Value(kindOf(v_55764)), TX(523)) ? (truthy(({ const Value t110639 = v_55764; ({ const Value t110640[] = {TX(4767)}; invoke(t110639, NM(201), SITE(73781), t110640, uint32_t(1)); }); })) ? ({ const Value t110634 = ({ Value t110633 = G.WILD_374; element(t110633, ({ const Value t110631 = v_55764; ({ const Value t110632[] = {Value(2.0)}; invoke(t110631, NM(74), SITE(73779), t110632, uint32_t(1)); }); })); }); truthy(t110634) ? t110634 : element(element(G.PAINTS_371, i_55763), 0.0); }) : ({ const Value t110635[] = {i_55763, ({ const Value t110638 = ({ const Value t110636 = G.PLAIN2_376; ({ const Value t110637[] = {Value(function(w7975, "", 1, {v_55764}, 2))}; invoke(t110636, NM(208), SITE(73780), t110637, uint32_t(1)); }); }); truthy(t110638) ? t110638 : made(SHAPE(1413), {TX(6901), v_55764, G.SILVER_361, TX(6838)}); })}; call(G.keeps_377, undefined, t110635, uint32_t(2)); })) : ({ const Value t110647 = ({ Value t110642; t110642 = ({ const Value t110643 = element(G.PAINTS_371, i_55763); if (t110643.none()) goto L110641; element(t110643, v_55764); }); L110641: t110642; }); truthy(t110647) ? t110647 : ({ Value t110645; t110645 = ({ const Value t110646 = element(G.PAINTS_371, i_55763); if (t110646.none()) goto L110644; element(t110646, 0.0); }); L110644: t110645; }); }));
}
// flat 11034
Value w8026(const Call& c) { (void)c;     Value K2_55954 = c[0]; Value l_55955 = c[1]; Value k_55956 = c[2]; Value n3_55957 = c[3]; 
return ({ const Value t110878 = K2_55954; ({ const Value t110879[] = {l_55955, k_55956, n3_55957}; invoke(t110878, NM(1264), SITE(73867), t110879, uint32_t(3)); }); });
}
// shade 11083
Value w8040(const Call& c) { (void)c;     Value P15_56038 = c[0]; Value d_56039 = c[1]; Value y02_56040 = c[2]; Value y12_56041 = c[3]; 
return ({ const Value t110965 = P15_56038; ({ const Value t110966[] = {d_56039, y02_56040, y12_56041, listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t110965, NM(127), SITE(73883), t110966, uint32_t(4)); }); });
}
// bx3 11329
Value w8074(const Call& c) { Globals& G = *now_; (void)c;     Value x02_56121 = c[0]; Value y02_56122 = c[1]; Value x12_56123 = c[2]; Value y12_56124 = c[3]; Value t111254 = c[4]; if (t111254.undef()) t111254 = Value(0.0); Value r4_56125 = t111254; 
return ({ const Value t111255[] = {listed({x02_56121, y02_56122, r4_56125}), listed({x12_56123, y02_56122, r4_56125}), listed({x12_56123, y12_56124, r4_56125}), listed({x02_56121, y12_56124, r4_56125})}; call(G.pp_444, undefined, t111255, uint32_t(4)); });
}
// nose 12892
Value w8192(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56440 = c[0]; 
Value d_56441 = ({ const Value t112803[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx3_445, undefined, t112803, uint32_t(5)); });
(void)({ const Value t112804[] = {P15_56440, d_56441, Value(74.0), Value(92.0)}; call(G.hole_470, undefined, t112804, uint32_t(4)); });
(void)({ const Value t112805[] = {P15_56440, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(129), Value(0.8), Value(1.2)}; call(G.slats_469, undefined, t112805, uint32_t(9)); });
(void)({ const Value t112806 = P15_56440; ({ const Value t112807[] = {d_56441, Value(1.0), TX(152), Value(0.7)}; invoke(t112806, NM(117), SITE(74407), t112807, uint32_t(4)); }); });
(void)({ const Value t112808 = P15_56440; ({ const Value t112809[] = {TX(117), ({ const Value t112810[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx3_445, undefined, t112810, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t112808, NM(133), SITE(74408), t112809, uint32_t(3)); }); });
(void)({ const Value t112811 = P15_56440; ({ const Value t112812[] = {({ const Value t112813[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx3_445, undefined, t112813, uint32_t(5)); }), Value(1.0), TX(119), Value(0.9)}; invoke(t112811, NM(128), SITE(74409), t112812, uint32_t(4)); }); });
(void)({ const Value t112814 = P15_56440; ({ const Value t112815[] = {TX(143), ({ const Value t112816[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx3_445, undefined, t112816, uint32_t(5)); })}; invoke(t112814, NM(133), SITE(74410), t112815, uint32_t(2)); }); });
for (Walk t112817(listed({Value(70.0), Value(84.0), Value(97.0)})); t112817.next();) { Value y_56442 = t112817.now();
(void)({ const Value t112818 = P15_56440; ({ const Value t112819[] = {glue({TX(7043), y_56442, TX(7044), y_56442}), Value(3.0), TX(119), Value(1.0)}; invoke(t112818, NM(117), SITE(74411), t112819, uint32_t(4)); }); });
}
for (Walk t112820(listed({Value(50.0), Value(26.0)})); t112820.next();) { Value x_56443 = t112820.now();
(void)({ const Value t112821 = P15_56440; ({ const Value t112822[] = {glue({TX(89), x_56443, TX(7045), x_56443, TX(7046)}), Value(3.2), TX(119), Value(1.0)}; invoke(t112821, NM(128), SITE(74412), t112822, uint32_t(4)); }); });
}
for (Walk t112823(listed({Value(70.6), Value(84.6), Value(97.6)})); t112823.next();) { Value y_56444 = t112823.now();
(void)({ const Value t112824 = P15_56440; ({ const Value t112825[] = {glue({TX(7043), y_56444, TX(7044), y_56444}), Value(0.6), TX(129), Value(0.6)}; invoke(t112824, NM(117), SITE(74413), t112825, uint32_t(4)); }); });
}
return undefined;
}
// back 13279
Value w8225(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56512 = c[0]; 
(void)({ const Value t113317[] = {P15_56512, TX(7063)}; call(G.line_468, undefined, t113317, uint32_t(2)); });
(void)({ const Value t113318[] = {P15_56512, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(6948), Value(true), Value(2.4)}; call(G.lam_7232, undefined, t113318, uint32_t(5)); });
(void)({ const Value t113319 = P15_56512; ({ const Value t113320[] = {({ const Value t113321[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan_447, undefined, t113321, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t113319, NM(116), SITE(74557), t113320, uint32_t(3)); }); });
(void)({ const Value t113322[] = {P15_56512, Value(77.0)}; call(G.keip_516, undefined, t113322, uint32_t(2)); });
(void)({ const Value t113323 = P15_56512; ({ const Value t113324[] = {({ const Value t113325[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx3_445, undefined, t113325, uint32_t(5)); }), TX(119)}; invoke(t113323, NM(116), SITE(74558), t113324, uint32_t(2)); }); });
(void)({ const Value t113326 = P15_56512; ({ const Value t113327[] = {TX(287), ({ const Value t113328[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx3_445, undefined, t113328, uint32_t(5)); })}; invoke(t113326, NM(133), SITE(74559), t113327, uint32_t(2)); }); });
(void)({ const Value t113329 = P15_56512; ({ const Value t113330[] = {({ const Value t113331[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx3_445, undefined, t113331, uint32_t(5)); }), TX(6947)}; invoke(t113329, NM(129), SITE(74560), t113330, uint32_t(2)); }); });
return undefined;
}
// formsOf 19238
Value w8538(const Call& c) { Globals& G = *now_; (void)c;     Value i_57675 = c[0]; 
return ({ const Value t120955 = G.kept2_606; const Value t120956 = i_57675; Value t120954 = element(t120955, t120956); if (t120954.none()) { t120954 = ({ const Value t120958 = ({ const Value t120957 = element(G.FORMS_605, i_57675); truthy(t120957) ? t120957 : Value(array()); }); ({ const Value t120959[] = {Value(function(w8539, "", 1, {i_57675}, 2))}; invoke(t120958, NM(16), SITE(77173), t120959, uint32_t(1)); }); }); put(t120955, t120956, t120954); } t120954; });
}
// run 19342
Value w8543(const Call& c) { (void)c;     Value P15_57690 = c[0]; 
return Value(function(w8544, "", 1, {P15_57690}, 2));
}
// seatOf 19994
Value w8585(const Call& c) { (void)c;     Value S44_57827 = c[0]; 
return made(SHAPE(1446), {listed({element(S44_57827, 0.0), element(S44_57827, 1.0)}), Value((-num(element(S44_57827, 2.0)))), Value(((-num(element(S44_57827, 2.0))) * 0.25)), (truthy(element(S44_57827, 3.0)) ? listed({Value((num(element(S44_57827, 3.0)) - 1.0)), add(element(S44_57827, 4.0), Value(9.0)), Value(16.0)}) : listed({add(element(S44_57827, 0.0), Value(42.0)), add(element(S44_57827, 1.0), Value(30.0)), Value(12.0)})), Value(0.35), Value(2.5)});
}
// function 20018
Value w8604(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_57866 = c.fn->held_()[0];  Value v_57875 = c[0]; 
return ({ const Value t121326[] = {add(at19_57866, element(v_57875, 2.0)), element(v_57875, 1.0), element(v_57875, 4.0)}; call(G.st2_657, undefined, t121326, uint32_t(3)); });
}
// without 20116
Value w8619(const Call& c) { Globals& G = *now_; (void)c;     Value t_57918 = c[0]; Value S44_57919 = c[1]; 
return (truthy(S44_57919) ? ({ const Value t121436 = ({ const Value t121435[] = {t_57918}; call(G.split_669, undefined, t121435, uint32_t(1)); }); ({ const Value t121437[] = {Value(function(w8620, "", 2, {S44_57919}, 2))}; invoke(t121436, NM(70), SITE(77448), t121437, uint32_t(1)); }); }) : t_57918);
}
// function 23999
Value w8660(const Call& c) { (void)c;     Value a2_58049 = c[0]; 
return element(a2_58049, 0.0);
}
// front 26378
Value w8751(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58411 = c[0]; 
(void)({ const Value t123934 = P15_58411; ({ const Value t123935[] = {({ const Value t123936[] = {TX(8547)}; call(G.half_737, undefined, t123936, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t123934, NM(127), SITE(78373), t123935, uint32_t(4)); }); });
(void)({ const Value t123937 = P15_58411; ({ const Value t123938[] = {({ const Value t123939[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box4_742, undefined, t123939, uint32_t(4)); }), TX(70)}; invoke(t123937, NM(116), SITE(78374), t123938, uint32_t(2)); }); });
(void)({ const Value t123940 = P15_58411; ({ const Value t123941[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t123940, NM(150), SITE(78375), t123941, uint32_t(3)); }); });
(void)({ const Value t123942[] = {P15_58411, ({ const Value t123943[] = {G.E58f_766}; call(G.half_737, undefined, t123943, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint_744, undefined, t123942, uint32_t(6)); });
(void)({ const Value t123944[] = {P15_58411, ({ const Value t123945[] = {TX(8548)}; call(G.half_737, undefined, t123945, uint32_t(1)); }), ({ const Value t123946[] = {TX(8549)}; call(G.half_737, undefined, t123946, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane2_746, undefined, t123944, uint32_t(5)); });
(void)({ const Value t123947 = P15_58411; ({ const Value t123948[] = {({ const Value t123949[] = {TX(8550)}; call(G.run2_740, undefined, t123949, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123947, NM(117), SITE(78376), t123948, uint32_t(4)); }); });
(void)({ const Value t123950 = P15_58411; ({ const Value t123951[] = {({ const Value t123952[] = {TX(8551)}; call(G.run2_740, undefined, t123952, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123950, NM(117), SITE(78377), t123951, uint32_t(4)); }); });
(void)({ const Value t123953 = P15_58411; ({ const Value t123954[] = {({ const Value t123955[] = {TX(8552)}; call(G.half_737, undefined, t123955, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t123953, NM(127), SITE(78378), t123954, uint32_t(4)); }); });
(void)({ const Value t123956 = P15_58411; ({ const Value t123957[] = {({ const Value t123958[] = {TX(8553)}; call(G.run2_740, undefined, t123958, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123956, NM(128), SITE(78379), t123957, uint32_t(4)); }); });
(void)({ const Value t123959 = P15_58411; ({ const Value t123960[] = {({ const Value t123961[] = {TX(8554)}; call(G.shut_739, undefined, t123961, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t123959, NM(135), SITE(78380), t123960, uint32_t(4)); }); });
(void)({ const Value t123962 = P15_58411; ({ const Value t123963[] = {({ const Value t123964[] = {TX(8555)}; call(G.arch_738, undefined, t123964, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t123962, NM(117), SITE(78381), t123963, uint32_t(4)); }); });
(void)({ const Value t123965 = P15_58411; ({ const Value t123966[] = {({ const Value t123967[] = {TX(8556)}; call(G.half_737, undefined, t123967, uint32_t(1)); }), TX(70)}; invoke(t123965, NM(116), SITE(78382), t123966, uint32_t(2)); }); });
for (Walk t123968(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t123968.next();) { Value y_58412 = t123968.now();
(void)({ const Value t123969 = P15_58411; ({ const Value t123970[] = {({ const Value t123971[] = {glue({TX(8485), y_58412, TX(7305), Value((36.0 + ((num(y_58412) - 56.0) * 0.2))), TX(1), y_58412, TX(7305), Value((36.2 + ((num(y_58412) - 56.0) * 0.2))), TX(1), add(y_58412, Value(1.7)), TX(8487), add(y_58412, Value(1.7)), TX(253)})}; call(G.half_737, undefined, t123971, uint32_t(1)); }), y_58412, add(y_58412, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t123969, NM(127), SITE(78383), t123970, uint32_t(4)); }); });
}
(void)({ const Value t123972 = P15_58411; ({ const Value t123973[] = {({ const Value t123974[] = {TX(8557)}; call(G.shut_739, undefined, t123974, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t123972, NM(129), SITE(78384), t123973, uint32_t(3)); }); });
(void)({ const Value t123975 = P15_58411; ({ const Value t123976[] = {TX(117), ({ const Value t123977[] = {TX(8558)}; call(G.shut_739, undefined, t123977, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t123975, NM(133), SITE(78385), t123976, uint32_t(3)); }); });
(void)({ const Value t123978 = P15_58411; ({ const Value t123979[] = {({ const Value t123980[] = {TX(8558)}; call(G.shut_739, undefined, t123980, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t123978, NM(135), SITE(78386), t123979, uint32_t(4)); }); });
for (Walk t123981(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t123981.next();) { Value x_58413 = t123981.now();
(void)({ const Value t123982 = P15_58411; ({ const Value t123983[] = {glue({TX(89), x_58413, TX(8559)}), Value(0.25), TX(119), Value(0.45)}; invoke(t123982, NM(128), SITE(78387), t123983, uint32_t(4)); }); });
}
(void)({ const Value t123984 = P15_58411; ({ const Value t123985[] = {({ const Value t123986[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov4_741, undefined, t123986, uint32_t(3)); }), Value(0.35), TX(119), Value(0.4)}; invoke(t123984, NM(128), SITE(78388), t123985, uint32_t(4)); }); });
(void)({ const Value t123987 = P15_58411; ({ const Value t123988[] = {TX(143), ({ const Value t123989[] = {TX(8560)}; call(G.shut_739, undefined, t123989, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t123987, NM(133), SITE(78389), t123988, uint32_t(3)); }); });
(void)({ const Value t123990 = P15_58411; ({ const Value t123991[] = {({ const Value t123992[] = {TX(8561)}; call(G.shut_739, undefined, t123992, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t123990, NM(129), SITE(78390), t123991, uint32_t(2)); }); });
(void)({ const Value t123993 = P15_58411; ({ const Value t123994[] = {({ const Value t123995[] = {TX(8562)}; call(G.half_737, undefined, t123995, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t123993, NM(127), SITE(78391), t123994, uint32_t(4)); }); });
(void)({ const Value t123996 = P15_58411; ({ const Value t123997[] = {({ const Value t123998[] = {TX(8563)}; call(G.arch_738, undefined, t123998, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t123996, NM(117), SITE(78392), t123997, uint32_t(4)); }); });
(void)({ const Value t123999 = P15_58411; ({ const Value t124000[] = {({ const Value t124001[] = {TX(8564)}; call(G.arch_738, undefined, t124001, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t123999, NM(117), SITE(78393), t124000, uint32_t(4)); }); });
(void)({ const Value t124002 = P15_58411; ({ const Value t124003[] = {({ const Value t124004[] = {TX(8565)}; call(G.half_737, undefined, t124004, uint32_t(1)); }), TX(70)}; invoke(t124002, NM(116), SITE(78394), t124003, uint32_t(2)); }); });
for (Walk t124005(listed({Value(37.0), Value(39.6)})); t124005.next();) { Value y_58414 = t124005.now();
(void)({ const Value t124006 = P15_58411; ({ const Value t124007[] = {glue({TX(8566), y_58414, TX(8567)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t124006, NM(117), SITE(78395), t124007, uint32_t(4)); }); });
}
(void)({ const Value t124008 = P15_58411; ({ const Value t124009[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t124008, NM(136), SITE(78396), t124009, uint32_t(4)); }); });
(void)({ const Value t124010 = P15_58411; ({ const Value t124011[] = {({ const Value t124012[] = {TX(8568)}; call(G.half_737, undefined, t124012, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.5), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t124010, NM(127), SITE(78397), t124011, uint32_t(4)); }); });
(void)({ const Value t124013 = P15_58411; ({ const Value t124014[] = {({ const Value t124015[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box4_742, undefined, t124015, uint32_t(5)); }), TX(70)}; invoke(t124013, NM(129), SITE(78398), t124014, uint32_t(2)); }); });
(void)({ const Value t124016 = P15_58411; ({ const Value t124017[] = {({ const Value t124018[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box4_742, undefined, t124018, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t124016, NM(129), SITE(78399), t124017, uint32_t(2)); }); });
(void)({ const Value t124019 = P15_58411; ({ const Value t124020[] = {({ const Value t124021[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box4_742, undefined, t124021, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t124019, NM(135), SITE(78400), t124020, uint32_t(4)); }); });
for (Walk t124022(listed({Value(52.0), Value(56.0), Value(60.0)})); t124022.next();) { Value x_58415 = t124022.now();
(void)({ const Value t124023 = P15_58411; ({ const Value t124024[] = {glue({TX(89), x_58415, TX(8569)}), Value(0.25), TX(119), Value(0.5)}; invoke(t124023, NM(128), SITE(78401), t124024, uint32_t(4)); }); });
}
(void)({ const Value t124025 = P15_58411; ({ const Value t124026[] = {({ const Value t124027[] = {TX(8570)}; call(G.run2_740, undefined, t124027, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124025, NM(128), SITE(78402), t124026, uint32_t(4)); }); });
return undefined;
}
// mirror 28261
Value w8853(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58829 = c[0]; Value x_58830 = c[1]; Value y_58831 = c[2]; Value t126639 = c[3]; if (t126639.undef()) t126639 = Value(34.0); Value w_58832 = t126639; Value t126640 = c[4]; if (t126640.undef()) t126640 = Value(9.0); Value h4_58833 = t126640; 
(void)(y_58831 = add(y_58831, Value(7.0)));
(void)({ const Value t126641 = P15_58829; ({ const Value t126642[] = {({ const Value t126643[] = {x_58830, add(({ Value t126644 = y_58831; add(t126644, Value((num(h4_58833) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box5_806, undefined, t126643, uint32_t(4)); }), TX(70)}; invoke(t126641, NM(116), SITE(79316), t126642, uint32_t(2)); }); });
(void)({ const Value t126645 = P15_58829; ({ const Value t126646[] = {({ const Value t126647[] = {x_58830, y_58831, w_58832, h4_58833, Value(3.0)}; call(G.box5_806, undefined, t126647, uint32_t(5)); }), TX(70)}; invoke(t126645, NM(116), SITE(79317), t126646, uint32_t(2)); }); });
(void)({ const Value t126648 = P15_58829; ({ const Value t126649[] = {({ const Value t126650[] = {x_58830, y_58831, Value((num(w_58832) - 2.4)), Value((num(h4_58833) - 2.4)), Value(2.0)}; call(G.box5_806, undefined, t126650, uint32_t(5)); }), Value(({ Value t126651 = y_58831; (num(t126651) - (num(h4_58833) / 2.0)); })), ({ Value t126652 = y_58831; add(t126652, Value((num(h4_58833) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t126648, NM(127), SITE(79318), t126649, uint32_t(4)); }); });
return undefined;
}
// bonnet 33465
Value w9063(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60175 = c[0]; 
Value d_60176 = ({ const Value t135526[] = {TX(10783)}; call(G.shut_739, undefined, t135526, uint32_t(1)); });
(void)({ const Value t135527 = P15_60175; ({ const Value t135528[] = {d_60176}; invoke(t135527, NM(116), SITE(82788), t135528, uint32_t(1)); }); });
(void)({ const Value t135529 = P15_60175; ({ const Value t135530[] = {d_60176, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t135529, NM(127), SITE(82789), t135530, uint32_t(4)); }); });
(void)({ const Value t135531 = P15_60175; ({ const Value t135532[] = {({ const Value t135533[] = {TX(10784)}; call(G.run2_740, undefined, t135533, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135531, NM(117), SITE(82790), t135532, uint32_t(4)); }); });
(void)({ const Value t135534 = P15_60175; ({ const Value t135535[] = {({ const Value t135536[] = {TX(10785)}; call(G.run2_740, undefined, t135536, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135534, NM(117), SITE(82791), t135535, uint32_t(4)); }); });
(void)({ const Value t135537 = P15_60175; ({ const Value t135538[] = {({ const Value t135539[] = {TX(10786)}; call(G.run2_740, undefined, t135539, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t135537, NM(117), SITE(82792), t135538, uint32_t(4)); }); });
return undefined;
}
// lid3 35133
Value w9141(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60652 = c[0]; Value x02_60653 = c[1]; Value x12_60654 = c[2]; Value y02_60655 = c[3]; Value y12_60656 = c[4]; 
return ({ const Value t138753 = P15_60652; ({ const Value t138754[] = {({ const Value t138755[] = {x02_60653, y02_60655, x12_60654, y12_60656, Value(3.0)}; call(G.box6_932, undefined, t138755, uint32_t(5)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t138753, NM(128), SITE(83921), t138754, uint32_t(4)); }); });
}
// function 35714
Value w9235(const Call& c) { (void)c;   const Value uf_61120 = c.fn->held_()[0];  const Value t139728 = listOf(c[0]); Value u_61128 = element(t139728, 0.0); 
return Value(less(u_61128, uf_61120, 1));
}
// door 35986
Value w9269(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61295 = c[0]; 
(void)({ const Value t140182 = D11_61295; ({ const Value t140183[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t140182, NM(117), SITE(84368), t140183, uint32_t(4)); }); });
Value I2_61296 = TX(11359);
(void)({ const Value t140184 = D11_61295; ({ const Value t140185[] = {I2_61296, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t140184, NM(116), SITE(84369), t140185, uint32_t(2)); }); });
(void)({ const Value t140186 = D11_61295; ({ const Value t140187[] = {I2_61296, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t140186, NM(127), SITE(84370), t140187, uint32_t(2)); }); });
(void)({ const Value t140188 = D11_61295; ({ const Value t140189[] = {I2_61296, Value(0.4), TX(70), Value(0.7)}; invoke(t140188, NM(48), SITE(84371), t140189, uint32_t(4)); }); });
(void)({ const Value t140190 = D11_61295; ({ const Value t140191[] = {({ const Value t140192 = D11_61295; ({ const Value t140193[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t140192, NM(476), SITE(84372), t140193, uint32_t(5)); }); }), TX(70)}; invoke(t140190, NM(116), SITE(84373), t140191, uint32_t(2)); }); });
(void)({ const Value t140194 = D11_61295; ({ const Value t140195[] = {({ const Value t140196 = D11_61295; ({ const Value t140197[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t140196, NM(476), SITE(84374), t140197, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t140194, NM(116), SITE(84375), t140195, uint32_t(4)); }); });
(void)({ const Value t140198 = D11_61295; ({ const Value t140199[] = {TX(11360), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t140198, NM(116), SITE(84376), t140199, uint32_t(4)); }); });
(void)({ const Value t140200 = D11_61295; ({ const Value t140201[] = {TX(11361), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t140200, NM(117), SITE(84377), t140201, uint32_t(5)); }); });
(void)({ const Value t140202 = D11_61295; ({ const Value t140203[] = {({ const Value t140204 = D11_61295; ({ const Value t140205[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t140204, NM(476), SITE(84378), t140205, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t140202, NM(116), SITE(84379), t140203, uint32_t(4)); }); });
(void)({ const Value t140206[] = {D11_61295, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_952, undefined, t140206, uint32_t(4)); });
return undefined;
}
// block 38832
Value w9494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_62136 = c[0]; Value i_62137 = c[1]; const Value t142796 = c[2]; needObject(t142796); Value zb_62138 = get(t142796, NM(1586), SITE(85866)); Value lamp8_62139 = get(t142796, NM(133), SITE(85867)); Value lit8_62140 = get(t142796, NM(66), SITE(85868)); Value q2_62141 = get(t142796, NM(806), SITE(85869)); 
Value K2_62142 = get(self, NM(1195), SITE(85870)); const Value t142797 = K2_62142; needObject(t142797); Value c2_62143 = get(t142797, NM(186), SITE(85871)); Value L5_62144 = get(t142797, NM(207), SITE(85872)); Value css12_62145 = get(t142797, NM(555), SITE(85873)); Value mixc18_62146 = get(t142797, NM(556), SITE(85874)); Value frost_62147 = get(t142797, NM(584), SITE(85875)); Value PX_62148 = get(t142797, NM(592), SITE(85876)); Value PY_62149 = get(t142797, NM(593), SITE(85877)); Value f3_62150 = get(t142797, NM(116), SITE(85878)); Value dz_62151 = get(t142797, NM(587), SITE(85879)); Value X0_62152 = get(t142797, NM(498), SITE(85880)); Value X1_62153 = get(t142797, NM(499), SITE(85881)); Value edge7_62154 = Value(function(w9495, "edge7", 1, {self}, 2)); Value high4_62155 = Value(function(w9496, "high4", 1, {self}, 2)); Value seed2_62156 = get(self, NM(492), SITE(85882)); double a2_62157 = ({ Value t142798 = get(o_62136, NM(477), SITE(85883)); Jmax(num(t142798), (num(X0_62152) - 3.0)); }); double b_62158 = ({ Value t142800 = ({ Value t142799 = get(o_62136, NM(477), SITE(85884)); add(t142799, get(o_62136, NM(4), SITE(85885))); }); Jmin(num(t142800), num(add(X1_62153, Value(3.0)))); });
if ((b_62158 <= a2_62157)) {
return undefined;
}
bool hedge_62159 = equal(get(o_62136, NM(152), SITE(85886)), TX(1188));
if (({ double t142801 = f9497(Value(a2_62157), edge7_62154, o_62136); (t142801 <= (num(zb_62138) - 0.4)); })) {
return undefined;
}
Value base11_62162 = (hedge_62159 ? get(get(self, NM(256), SITE(85887)), NM(2908), SITE(85888)) : (equal(get(o_62136, NM(152), SITE(85892)), TX(2018)) ? listed({Value(140.0), Value(104.0), Value(72.0)}) : (equal(get(o_62136, NM(152), SITE(85891)), TX(2764)) ? listed({Value(158.0), Value(152.0), Value(142.0)}) : get(get(self, NM(256), SITE(85889)), NM(621), SITE(85890))))); double mid6_62163 = ((a2_62157 + b_62158) / 2.0); Value col_62164 = ({ const Value t142802[] = {base11_62162, ({ const Value t142803[] = {Value(mid6_62163), Value(f9497(Value(mid6_62163), edge7_62154, o_62136))}; call(lamp8_62139, undefined, t142803, uint32_t(2)); })}; call(lit8_62140, undefined, t142802, uint32_t(2)); }); double st6_62165 = (hedge_62159 ? 0.7 : 2.2); Value XS_62166 = listed({Value(a2_62157)});
{ double n3_62177 = (std::floor((a2_62157 / st6_62165)) + 1.0);
for (; ((n3_62177 * st6_62165) < (b_62158 - 0.02)); (n3_62177 = (n3_62177 + 1.0))) {
(void)({ const Value t142805 = XS_62166; ({ const Value t142806[] = {Value((n3_62177 * st6_62165))}; invoke(t142805, NM(2), SITE(85893), t142806, uint32_t(1)); }); });
} }
(void)({ const Value t142807 = XS_62166; ({ const Value t142808[] = {Value(b_62158)}; invoke(t142807, NM(2), SITE(85894), t142808, uint32_t(1)); }); });
double al_62169 = (1.0 - (0.15 * num(q2_62141))); bool row9_62170 = ({ Value t142809 = get(o_62136, NM(617), SITE(85895)); !equal(t142809, ({ 0.0; undefined; })); }); Value fill_62171 = (row9_62170 ? Value(function(w9501, "", 0, {c2_62143}, 2)) : Value(function(w9503, "", 0, {c2_62143}, 2)));
if (truthy(({ const bool t142810 = !row9_62170; t142810 ? Value(t142810) : get(o_62136, NM(1286), SITE(85896)); }))) {
{
(void)({ const Value t142811 = c2_62143; invoke(t142811, NM(119), SITE(85897), nullptr, uint32_t(0)); });
(void)({ const Value t142812 = XS_62166; ({ const Value t142813[] = {Value(function(w9504, "", 2, {zb_62138, edge7_62154, o_62136, Value(hedge_62159), seed2_62156, Value(st6_62165), q2_62141, c2_62143, PX_62148, PY_62149, high4_62155}, 2))}; invoke(t142812, NM(21), SITE(85898), t142813, uint32_t(1)); }); });
double foot8_62184 = (equal(get(o_62136, NM(152), SITE(85899)), TX(2018)) ? 0.36 : 0.0);
{ double n3_62187 = (num(lengthOf(XS_62166, SITE(85900))) - 1.0);
for (; (n3_62187 >= 0.0); (n3_62187 = (n3_62187 - 1.0))) {
(void)({ Value t142815 = element(XS_62166, n3_62187); f9500(t142815, f9498(element(XS_62166, n3_62187), zb_62138, edge7_62154, o_62136), foot8_62184, Value(1.0), c2_62143, PX_62148, PY_62149, high4_62155); });
} }
(void)({ const Value t142816 = c2_62143; invoke(t142816, NM(277), SITE(85901), nullptr, uint32_t(0)); });
if (truthy(foot8_62184)) {
for (Walk t142817(listed({add(get(o_62136, NM(477), SITE(85902)), Value(0.2)), Value((num(({ Value t142818 = get(o_62136, NM(477), SITE(85903)); add(t142818, get(o_62136, NM(4), SITE(85904))); })) - 0.32))})); t142817.next();) { Value X_62188 = t142817.now();
{
(void)f9500(X_62188, f9498(X_62188, zb_62138, edge7_62154, o_62136), foot8_62184, Value(0.0), c2_62143, PX_62148, PY_62149, high4_62155);
(void)f9500(X_62188, f9498(X_62188, zb_62138, edge7_62154, o_62136), 0.0, Value(1.0), c2_62143, PX_62148, PY_62149, high4_62155);
(void)({ Value t142819 = add(X_62188, Value(0.12)); f9500(t142819, f9498(X_62188, zb_62138, edge7_62154, o_62136), 0.0, Value(1.0), c2_62143, PX_62148, PY_62149, high4_62155); });
(void)({ Value t142820 = add(X_62188, Value(0.12)); f9500(t142820, f9498(X_62188, zb_62138, edge7_62154, o_62136), foot8_62184, Value(1.0), c2_62143, PX_62148, PY_62149, high4_62155); });
(void)({ const Value t142821 = c2_62143; invoke(t142821, NM(277), SITE(85905), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t142825 = ({ const Value t142822[] = {({ const Value t142823[] = {({ const Value t142824[] = {col_62164, Value(0.25)}; call(frost_62147, undefined, t142824, uint32_t(2)); }), get(L5_62144, NM(104), SITE(85906)), Value(0.34)}; call(mixc18_62146, undefined, t142823, uint32_t(3)); }), Value(al_62169)}; call(css12_62145, undefined, t142822, uint32_t(2)); }); set(c2_62143, NM(27), t142825, SITE(85907)); t142825; });
(void)call(fill_62171, undefined, nullptr, uint32_t(0));
}
}

if (!equal(get(o_62136, NM(152), SITE(85908)), TX(2018))) {
{
if ((less(Value(a2_62157), get(K2_62142, NM(103), SITE(85909)), 1) && equal(Value(a2_62157), get(o_62136, NM(477), SITE(85910))))) {
(void)f9505(a2_62157, 0.0, c2_62143, css12_62145, mixc18_62146, frost_62147, col_62164, L5_62144, al_62169, fill_62171, edge7_62154, o_62136, PX_62148, PY_62149, high4_62155, hedge_62159, seed2_62156, st6_62165, q2_62141, zb_62138);
}
if ((less(Value(b_62158), get(K2_62142, NM(103), SITE(85911)), 0) && equal(Value(b_62158), ({ Value t142826 = get(o_62136, NM(477), SITE(85912)); add(t142826, get(o_62136, NM(4), SITE(85913))); })))) {
(void)f9505(b_62158, 1.0, c2_62143, css12_62145, mixc18_62146, frost_62147, col_62164, L5_62144, al_62169, fill_62171, edge7_62154, o_62136, PX_62148, PY_62149, high4_62155, hedge_62159, seed2_62156, st6_62165, q2_62141, zb_62138);
}
}
}
(void)({ const Value t142827 = c2_62143; invoke(t142827, NM(119), SITE(85914), nullptr, uint32_t(0)); });
(void)({ const Value t142828 = XS_62166; ({ const Value t142829[] = {Value(function(w9506, "", 2, {edge7_62154, o_62136, Value(hedge_62159), seed2_62156, Value(st6_62165), q2_62141, c2_62143, PX_62148, PY_62149, high4_62155}, 2))}; invoke(t142828, NM(21), SITE(85915), t142829, uint32_t(1)); }); });
{ double n3_62193 = (num(lengthOf(XS_62166, SITE(85916))) - 1.0);
for (; (n3_62193 >= 0.0); (n3_62193 = (n3_62193 - 1.0))) {
(void)({ Value t142831 = element(XS_62166, n3_62193); double t142832 = f9498(element(XS_62166, n3_62193), zb_62138, edge7_62154, o_62136); f9500(t142831, t142832, f9499(element(XS_62166, n3_62193), 0.0, o_62136, hedge_62159, seed2_62156, st6_62165, q2_62141), Value(1.0), c2_62143, PX_62148, PY_62149, high4_62155); });
} }
(void)({ const Value t142833 = c2_62143; invoke(t142833, NM(277), SITE(85917), nullptr, uint32_t(0)); });
(void)({ const Value t142837 = ({ const Value t142834[] = {({ const Value t142835[] = {({ const Value t142836[] = {col_62164, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.06 * num(get(L5_62144, NM(576), SITE(85918)))))}; call(mixc18_62146, undefined, t142836, uint32_t(3)); }), Value(0.9)}; call(frost_62147, undefined, t142835, uint32_t(2)); }), Value(al_62169)}; call(css12_62145, undefined, t142834, uint32_t(2)); }); set(c2_62143, NM(27), t142837, SITE(85919)); t142837; });
(void)call(fill_62171, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t142839 = (hedge_62159 && less(q2_62141, Value(0.6), 0)); !t142839 ? Value(t142839) : ({ const bool t142838 = !row9_62170; t142838 ? Value(t142838) : get(o_62136, NM(1286), SITE(85920)); }); }))) {
{
double m3_62194 = (num(f3_62150) / num(add(Value(f9498(Value(mid6_62163), zb_62138, edge7_62154, o_62136)), dz_62151)));
(void)({ const Value t142840 = c2_62143; invoke(t142840, NM(119), SITE(85921), nullptr, uint32_t(0)); });
{ double n3_62195 = std::floor((a2_62157 / 0.45));
for (; ((n3_62195 * 0.45) < b_62158); (n3_62195 = (n3_62195 + 1.0))) {
{
double X_62196 = (num(({ double t142843 = n3_62195; add(Value(t142843), ({ const Value t142842[] = {seed2_62156, Value(1484.0), Value(n3_62195)}; call(G.hash_268, undefined, t142842, uint32_t(3)); })); })) * 0.45); double h4_62197 = ({ Value t142845 = get(o_62136, NM(140), SITE(85922)); (num(t142845) * (0.15 + (0.75 * num(({ const Value t142844[] = {seed2_62156, Value(1485.0), Value(n3_62195)}; call(G.hash_268, undefined, t142844, uint32_t(3)); }))))); }); double w_62198 = (0.07 * m3_62194);
if (((X_62196 < a2_62157) || (X_62196 > b_62158))) {
continue;
}
Value x_62199 = ({ const Value t142846[] = {Value(X_62196), Value(f9498(Value(X_62196), zb_62138, edge7_62154, o_62136))}; call(PX_62148, undefined, t142846, uint32_t(2)); }); Value y_62200 = ({ const Value t142847[] = {add(({ const Value t142848[] = {Value(X_62196)}; call(high4_62155, undefined, t142848, uint32_t(1)); }), Value(h4_62197)), Value(f9498(Value(X_62196), zb_62138, edge7_62154, o_62136))}; call(PY_62149, undefined, t142847, uint32_t(2)); });
(void)({ const Value t142849 = c2_62143; ({ const Value t142850[] = {Value((num(x_62199) - w_62198)), y_62200}; invoke(t142849, NM(326), SITE(85923), t142850, uint32_t(2)); }); });
(void)({ const Value t142851 = c2_62143; ({ const Value t142852[] = {x_62199, Value((num(y_62200) - w_62198)), add(x_62199, Value(w_62198)), add(y_62200, Value((w_62198 * 0.3)))}; invoke(t142851, NM(327), SITE(85924), t142852, uint32_t(4)); }); });
}
} }
(void)({ const Value t142855 = ({ const Value t142853[] = {({ const Value t142854[] = {col_62164, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.1 * num(get(L5_62144, NM(576), SITE(85925)))))}; call(mixc18_62146, undefined, t142854, uint32_t(3)); }), Value((0.4 * (1.0 - (num(q2_62141) / 0.6))))}; call(css12_62145, undefined, t142853, uint32_t(2)); }); set(c2_62143, NM(289), t142855, SITE(85926)); t142855; });
(void)({ const double t142856 = Jmax(0.8, (0.016 * m3_62194)); set(c2_62143, NM(290), Value(t142856), SITE(85927)); t142856; });
(void)({ const Value t142857 = c2_62143; invoke(t142857, NM(291), SITE(85928), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// to 38916
Value w9509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_62202 = c[0]; 
double d_62203 = (num(t_62202) - num(({ const Value t142894 = get(self, NM(174), SITE(85947)); !t142894.none() ? t142894 : t_62202; })));
(void)({ const Value t142895 = t_62202; set(self, NM(174), t142895, SITE(85948)); t142895; });
(void)({ const double t142896 = (((d_62203 > 0.0) && (d_62203 < 0.3)) ? d_62203 : 0.0); set(self, NM(2637), Value(t142896), SITE(85949)); t142896; });
({ const Value t142897 = self; const Value t142899 = get(t142897, NM(126), SITE(85950)); const double t142900 = (num(t142899) + 1.0); set(t142897, NM(126), Value(t142900), SITE(85951)); t142900; });
if (less(get(get(self, NM(302), SITE(85952)), NM(111), SITE(85953)), Value(400.0), 1)) {
(void)({ const Value t142901 = get(self, NM(302), SITE(85954)); invoke(t142901, NM(530), SITE(85955), nullptr, uint32_t(0)); });
}
return self;
}
// roughOf 40223
Value w9579(const Call& c) { (void)c;     Value K2_62498 = c[0]; 
return ({ const Value t143368 = K2_62498; Value t143367 = get(t143368, NM(2914), SITE(86336)); if (t143367.none()) { t143367 = ({ Value t143369 = get(K2_62498, NM(501), SITE(86338)); f517(t143369, get(get(K2_62498, NM(268), SITE(86339)), NM(174), SITE(86340))); }); set(t143368, NM(2914), t143367, SITE(86337)); } t143367; });
}
// longRoof 40529
Value w9593(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62539 = c[0]; Value P15_62540 = c[1]; Value a2_62541 = c[2]; Value w_62542 = c[3]; Value eave_62543 = c[4]; Value top3_62544 = c[5]; Value hip_62545 = c[6]; Value col_62546 = c[7]; Value lines7_62547 = c[8]; 
(void)({ const Value t143432 = P15_62540; ({ const Value t143433[] = {listed({listed({Value((num(a2_62541) - 0.6)), eave_62543}), listed({add(a2_62541, hip_62545), top3_62544}), listed({Value((num(add(a2_62541, w_62542)) - num(hip_62545))), top3_62544}), listed({add(add(a2_62541, w_62542), Value(0.6)), eave_62543})}), col_62546}; invoke(t143432, NM(562), SITE(86383), t143433, uint32_t(2)); }); });
if (truthy(lines7_62547)) {
{
Value l_62548 = Value(array());
{ double e_62549 = 1.0;
for (; less(Value(e_62549), lines7_62547, 0); (e_62549 = (e_62549 + 1.0))) {
{
double u_62550 = (e_62549 / num(lines7_62547));
(void)({ const Value t143435 = l_62548; ({ const Value t143436[] = {listed({listed({Value(({ double t143437 = (num(a2_62541) - 0.6); (t143437 + (num(add(hip_62545, Value(0.6))) * u_62550)); })), ({ const Value t143438[] = {eave_62543, top3_62544, Value(u_62550)}; call(G.mix3_265, undefined, t143438, uint32_t(3)); })}), listed({Value(({ Value t143439 = add(add(a2_62541, w_62542), Value(0.6)); (num(t143439) - (num(add(hip_62545, Value(0.6))) * u_62550)); })), ({ const Value t143440[] = {eave_62543, top3_62544, Value(u_62550)}; call(G.mix3_265, undefined, t143440, uint32_t(3)); })})})}; invoke(t143435, NM(2), SITE(86384), t143436, uint32_t(1)); }); });
}
} }
(void)({ const Value t143441 = P15_62540; ({ const Value t143442[] = {l_62548, ({ const Value t143443 = K2_62539; ({ const Value t143444[] = {({ const Value t143445 = K2_62539; ({ const Value t143446[] = {get(get(K2_62539, NM(207), SITE(86385)), NM(104), SITE(86386)), G.BLACK5_1191, Value(0.4)}; invoke(t143445, NM(556), SITE(86387), t143446, uint32_t(3)); }); }), Value(0.3)}; invoke(t143443, NM(555), SITE(86388), t143444, uint32_t(2)); }); }), Value(0.6)}; invoke(t143441, NM(210), SITE(86389), t143442, uint32_t(3)); }); });
}
}
return undefined;
}
// bank 41379
Value w9670(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63054 = c[0]; Value X_63055 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t144787[] = {sd_63054, Value(1428.0), Value((num(X_63055) / 1900.0))}; call(G.noise_269, undefined, t144787, uint32_t(3)); })))));
}
// topSide 42162
Value w9762(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63451 = c[0]; Value i_63452 = c[1]; 
Value k_63453 = ({ const Value t145810[] = {land2_63451, i_63452}; call(G.kindOf2_1303, undefined, t145810, uint32_t(2)); }); Value S44_63454 = element(G.SLABS_1268, k_63453);
return (truthy(S44_63454) ? Value(function(w9763, "", 0, {S44_63454}, 2)) : (equal(k_63453, TX(559)) ? Value(function(w9764, "", 1, {}, 2)) : (equal(k_63453, TX(558)) ? Value(function(w9765, "", 1, {}, 2)) : (equal(k_63453, TX(563)) ? Value(function(w9766, "", 0, {}, 2)) : (equal(k_63453, TX(554)) ? Value(function(w9767, "", 0, {}, 2)) : (equal(k_63453, TX(562)) ? Value(function(w9768, "", 0, {}, 2)) : null))))));
}
// function 42310
Value w9790(const Call& c) { (void)c;     Value __63587 = c[0]; Value e_63588 = c[1]; 
return listed({listed({Value(((-4.4) + (num(e_63588) * 0.4))), Value(0.0)}), listed({Value(((-4.4) + (num(e_63588) * 0.4))), Value(0.42)})});
}
// crest3 43107
double f9863(Value a3_63991, double peak3_63972, double W9_63971, double h4_63970, Value i_63967, Value K2_63966, Value P15_63969) { Globals& G = *now_; 
double u2_63992 = ((num(a3_63991) - peak3_63972) / W9_63971);
return ((std::fabs(u2_63992) >= 1.0) ? f9862(a3_63991, K2_63966, i_63967, P15_63969) : ({ double t147305 = f9862(a3_63991, K2_63966, i_63967, P15_63969); Jmax(t147305, (((h4_63970 * Jpow((1.0 - std::fabs(u2_63992)), 1.25)) + (((34.0 * num(({ const Value t147304[] = {get(i_63967, NM(492), SITE(88864)), Value(4.0), Value((num(a3_63991) / 38.0))}; call(G.noise_269, undefined, t147304, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_63992))))) * Jmin(1.0, (std::fabs(u2_63992) * 6.0)))) - 4.0)); }));
}
// marmots 43582
Value w9910(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64225 = c[0]; Value q2_64226 = c[1]; Value T6_64227 = c[2]; 
const Value t147823 = K2_64225; needObject(t147823); Value c2_64228 = get(t147823, NM(186), SITE(89210)); bool shy_64229 = ((std::fabs(({ Value t147824 = get(q2_64226, NM(103), SITE(89211)); (num(t147824) - num(get(K2_64225, NM(103), SITE(89212)))); })) < 46.0) && less(get(K2_64225, NM(296), SITE(89213)), Value(2.0), 1)); Value col_64230 = TX(489);
(void)({ const Value t147825 = T6_64227; ({ const Value t147826[] = {get(T6_64227, NM(7), SITE(89214)), get(T6_64227, NM(8), SITE(89215)), Value(1.0)}; invoke(t147825, NM(239), SITE(89216), t147826, uint32_t(3)); }); });
(void)({ const Value t147829 = ({ const Value t147827 = T6_64227; ({ const Value t147828[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t147827, NM(204), SITE(89217), t147828, uint32_t(1)); }); }); set(c2_64228, NM(27), t147829, SITE(89218)); t147829; });
(void)({ const Value t147830 = c2_64228; invoke(t147830, NM(119), SITE(89219), nullptr, uint32_t(0)); });
(void)({ const Value t147831 = c2_64228; ({ const Value t147832[] = {get(T6_64227, NM(7), SITE(89220)), get(T6_64227, NM(8), SITE(89221)), Value((1.2 * num(get(T6_64227, NM(302), SITE(89222))))), Value((0.32 * num(get(T6_64227, NM(302), SITE(89223))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t147831, NM(324), SITE(89224), t147832, uint32_t(7)); }); });
(void)({ const Value t147833 = c2_64228; invoke(t147833, NM(204), SITE(89225), nullptr, uint32_t(0)); });
Value u_64231 = ({ const Value t147834[] = {Value(((46.0 - std::fabs(({ Value t147835 = get(q2_64226, NM(103), SITE(89226)); (num(t147835) - num(get(K2_64225, NM(103), SITE(89227)))); }))) / 26.0))}; call(G.clamp4_264, undefined, t147834, uint32_t(1)); });
{ double j_64232 = 0.0;
for (; (j_64232 < 4.0); (j_64232 = (j_64232 + 1.0))) {
{
double a2_64233 = ({ double t147839 = ((num(({ const Value t147837 = T6_64227; ({ const Value t147838[] = {Value((1.0 + j_64232))}; invoke(t147837, NM(61), SITE(89228), t147838, uint32_t(1)); }); })) - 0.5) * 9.0); (t147839 + ((j_64232 - 1.5) * 1.6)); }); double x_64234 = (shy_64229 ? (a2_64233 * (1.0 - num(u_64231))) : (a2_64233 + (truthy(j_64232) ? 0.0 : 0.0)));
if ((shy_64229 && less(u_64231, Value(0.94), 1))) {
continue;
}
bool run9_64235 = (shy_64229 && less(u_64231, Value(0.03), 1));
(void)({ const Value t147840 = K2_64225; ({ const Value t147841[] = {((!run9_64235 && ((j_64232 == 0.0) || less(({ const Value t147842[] = {get(q2_64226, NM(495), SITE(89229)), Value(j_64232), Value(double(i32((num(get(K2_64225, NM(502), SITE(89230))) / 5.0)) | i32(0.0)))}; call(G.hash_268, undefined, t147842, uint32_t(3)); }), Value(0.3), 0))) ? TX(11695) : TX(1189)), add(get(q2_64226, NM(103), SITE(89231)), Value(x_64234)), get(q2_64226, NM(493), SITE(89232)), made(SHAPE(1545), {Value((shy_64229 ? (-Jsign(a2_64233)) : (less(({ const Value t147843[] = {get(q2_64226, NM(495), SITE(89233)), Value(j_64232)}; call(G.hash_268, undefined, t147843, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_64230, (run9_64235 ? Value(({ double t147844 = (num(get(K2_64225, NM(103), SITE(89234))) * 3.0); (t147844 + j_64232); })) : ({ 0.0; undefined; }))})}; invoke(t147840, NM(1152), SITE(89235), t147841, uint32_t(4)); }); });
}
} }
return undefined;
}
// stadel 43711
Value w9914(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64272 = c[0]; Value q2_64273 = c[1]; Value T6_64274 = c[2]; 
Value w_64275 = ({ const Value t148003[] = {K2_64272, get(T6_64274, NM(7), SITE(89359)), get(T6_64274, NM(8), SITE(89360)), get(T6_64274, NM(302), SITE(89361)), get(q2_64273, NM(495), SITE(89362)), Value(function(w9915, "", 1, {T6_64274}, 2))}; call(G.hut_1350, undefined, t148003, uint32_t(6)); });
(void)({ const Value t148004 = T6_64274; ({ const Value t148005[] = {({ Value t148007 = get(T6_64274, NM(7), SITE(89363)); add(t148007, Value(({ double t148006 = (num(w_64275) / 2.0); (t148006 * num(get(T6_64274, NM(302), SITE(89364)))); }))); }), get(T6_64274, NM(8), SITE(89365)), Value((num(w_64275) * 0.55))}; invoke(t148004, NM(239), SITE(89366), t148005, uint32_t(3)); }); });
return undefined;
}
// top3 45295
double f9996(Value a2_65013) { 
return (52.0 + (10.0 * std::cos((num(a2_65013) / 120.0))));
}
// houseboats 45504
Value w10012(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65140 = c[0]; Value i_65141 = c[1]; Value T6_65142 = c[2]; 
Value R6_65143 = ({ const Value t150831[] = {K2_65140}; call(G.river2_1370, undefined, t150831, uint32_t(1)); });
if (!truthy(R6_65143)) {
return undefined;
}
Value y_65144 = ({ const Value t150832 = K2_65140; ({ const Value t150833[] = {get(R6_65143, NM(702), SITE(91261)), get(i_65141, NM(493), SITE(91262))}; invoke(t150832, NM(593), SITE(91263), t150833, uint32_t(2)); }); }); double n3_65145 = 4.0;
{ double e_65147 = 0.0;
for (; (e_65147 < n3_65145); (e_65147 = (e_65147 + 1.0))) {
{
Value P16_65148 = ({ Value t150836 = ({ Obj* t150835 = object(2); copyInto(t150835, T6_65142); t150835->put(NM(8), y_65144); Value{t150835}; }); f477(K2_65140, t150836, made(SHAPE(1568), {Value(((e_65147 - (n3_65145 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_65149 = ({ Value t150838 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t150838, Jmod(num(({ double t150837 = e_65147; add(Value(t150837), get(i_65141, NM(492), SITE(91264))); })), 4.0)); }); double b_65150 = (0.08 * std::sin(({ double t150839 = (num(get(K2_65140, NM(502), SITE(91265))) * 0.7); (t150839 + (e_65147 * 2.0)); })));
(void)({ const Value t150840 = P16_65148; ({ const Value t150841[] = {Value((-6.0)), Value(b_65150), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t150840, NM(476), SITE(91266), t150841, uint32_t(5)); }); });
(void)({ const Value t150842 = P16_65148; ({ const Value t150843[] = {Value((-4.6)), Value((0.8 + b_65150)), Value(8.6), Value(2.5), q2_65149}; invoke(t150842, NM(476), SITE(91267), t150843, uint32_t(5)); }); });
(void)({ const Value t150844 = P16_65148; ({ const Value t150845[] = {Value((-5.0)), Value((3.3 + b_65150)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t150844, NM(476), SITE(91268), t150845, uint32_t(5)); }); });
(void)({ const Value t150846 = P16_65148; ({ const Value t150847[] = {Value((-4.0)), Value((1.4 + b_65150)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t150848 = get(i_65141, NM(492), SITE(91269)); add(t150848, Value(e_65147)); })}; invoke(t150846, NM(569), SITE(91270), t150847, uint32_t(9)); }); });
(void)({ const Value t150849 = P16_65148; ({ const Value t150850[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_65150))}), listed({Value(4.2), Value((1.8 + b_65150))}), listed({Value(6.2), Value((1.8 + b_65150))}), listed({Value(6.2), Value((0.8 + b_65150))})})}), get(P16_65148, NM(190), SITE(91271)), Value(0.7)}; invoke(t150849, NM(210), SITE(91272), t150850, uint32_t(3)); }); });
if (((less(({ const Value t150851 = T6_65142; ({ const Value t150852[] = {Value(3.0), Value(e_65147)}; invoke(t150851, NM(61), SITE(91273), t150852, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K2_65140, NM(501), SITE(91274)), NM(490), SITE(91275)), Value(12.0), 1)) && less(get(get(K2_65140, NM(207), SITE(91276)), NM(630), SITE(91277)), Value((-3.0)), 1))) {
{
(void)({ const Value t150853 = P16_65148; ({ const Value t150854[] = {Value((-1.0)), Value((3.6 + b_65150)), Value(0.6), Value(1.5), ({ Value t150855 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t150855, double(i32(e_65147) & i32(1.0))); }), Value(false)}; invoke(t150853, NM(476), SITE(91278), t150854, uint32_t(6)); }); });
(void)({ const Value t150856 = P16_65148; ({ const Value t150857[] = {Value((-0.7)), Value((5.4 + b_65150)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t150856, NM(349), SITE(91279), t150857, uint32_t(5)); }); });
}
}
(void)({ const Value t150858[] = {K2_65140, P16_65148, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror3_1168, undefined, t150858, uint32_t(5)); });
}
} }
Value P15_65146 = f477(K2_65140, ({ Obj* t150859 = object(2); copyInto(t150859, T6_65142); t150859->put(NM(8), y_65144); Value{t150859}; }), undefined);
(void)({ const Value t150860 = P15_65146; ({ const Value t150861[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t150860, NM(476), SITE(91280), t150861, uint32_t(5)); }); });
return undefined;
}
// pier 45526
Value w10013(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65151 = c[0]; Value i_65152 = c[1]; Value T6_65153 = c[2]; 
Value y_65154 = ({ const Value t150862 = K2_65151; ({ const Value t150863[] = {Value(0.0), get(i_65152, NM(493), SITE(91281))}; invoke(t150862, NM(593), SITE(91282), t150863, uint32_t(2)); }); }); Value P15_65155 = ({ Value t150867 = ({ Obj* t150864 = object(2); copyInto(t150864, T6_65153); t150864->put(NM(8), y_65154); Value{t150864}; }); f477(K2_65151, t150867, made(SHAPE(272), {Value((less(({ const Value t150865 = T6_65153; ({ const Value t150866[] = {Value(1.0)}; invoke(t150865, NM(61), SITE(91283), t150866, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D11_65156 = 4.4; Value w_65157 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_65158 = Value(array());
{ double a2_65159 = (-130.0);
for (; (a2_65159 <= 130.0); (void)(a2_65159 = (a2_65159 + 9.0))) {
(void)({ const Value t150869 = l_65158; ({ const Value t150870[] = {listed({listed({Value(a2_65159), Value((-0.4))}), listed({Value(a2_65159), Value(D11_65156)})})}; invoke(t150869, NM(2), SITE(91284), t150870, uint32_t(1)); }); });
} }
(void)({ const Value t150871 = P15_65155; ({ const Value t150872[] = {l_65158, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T6_65153, NM(302), SITE(91285))))))}; invoke(t150871, NM(210), SITE(91286), t150872, uint32_t(3)); }); });
(void)({ const Value t150873 = P15_65155; ({ const Value t150874[] = {Value((-132.0)), Value(D11_65156), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t150873, NM(476), SITE(91287), t150874, uint32_t(5)); }); });
(void)({ const Value t150875 = P15_65155; ({ const Value t150876[] = {listed({listed({listed({Value((-132.0)), Value((D11_65156 + 1.7))}), listed({Value(132.0), Value((D11_65156 + 1.7))})})}), w_65157, Value(0.9)}; invoke(t150875, NM(210), SITE(91288), t150876, uint32_t(3)); }); });
(void)({ const Value t150877 = P15_65155; ({ const Value t150878[] = {Value((-24.0)), Value((D11_65156 + 0.7)), Value(48.0), Value(5.6), w_65157}; invoke(t150877, NM(476), SITE(91289), t150878, uint32_t(5)); }); });
(void)({ const Value t150879 = P15_65155; ({ const Value t150880[] = {listed({listed({Value((-26.0)), Value((D11_65156 + 6.1))}), listed({Value((-20.0)), Value((D11_65156 + 9.6))}), listed({Value(20.0), Value((D11_65156 + 9.6))}), listed({Value(26.0), Value((D11_65156 + 6.1))})}), ({ const Value t150881 = P15_65155; ({ const Value t150882[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t150881, NM(565), SITE(91290), t150882, uint32_t(1)); }); })}; invoke(t150879, NM(562), SITE(91291), t150880, uint32_t(2)); }); });
(void)({ const Value t150883 = P15_65155; ({ const Value t150884[] = {Value((-22.0)), Value((D11_65156 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_65152, NM(492), SITE(91292)), made(SHAPE(513), {Value(1.0)})}; invoke(t150883, NM(569), SITE(91293), t150884, uint32_t(10)); }); });
for (Walk t150885(listed({Value((-21.0)), Value(13.0)})); t150885.next();) { Value a2_65160 = t150885.now();
{
(void)({ const Value t150886 = P15_65155; ({ const Value t150887[] = {a2_65160, Value((D11_65156 + 0.7)), Value(8.0), Value(10.0), w_65157}; invoke(t150886, NM(476), SITE(91294), t150887, uint32_t(5)); }); });
(void)({ const Value t150888 = P15_65155; ({ const Value t150889[] = {listed({listed({Value((num(a2_65160) - 1.0)), Value((D11_65156 + 10.6))}), listed({add(a2_65160, Value(1.0)), Value((D11_65156 + 14.0))}), listed({add(a2_65160, Value(4.0)), Value((D11_65156 + 18.0))}), listed({add(a2_65160, Value(7.0)), Value((D11_65156 + 14.0))}), listed({add(a2_65160, Value(9.0)), Value((D11_65156 + 10.6))})}), ({ const Value t150890 = P15_65155; ({ const Value t150891[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t150890, NM(565), SITE(91295), t150891, uint32_t(1)); }); })}; invoke(t150888, NM(562), SITE(91296), t150889, uint32_t(2)); }); });
(void)({ const Value t150892 = P15_65155; ({ const Value t150893[] = {add(a2_65160, Value(2.0)), Value((D11_65156 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_65152, NM(492), SITE(91297)), a2_65160), made(SHAPE(513), {Value(1.0)})}; invoke(t150892, NM(569), SITE(91298), t150893, uint32_t(10)); }); });
}
}
{ double e_65161 = 0.0;
for (; (e_65161 < 14.0); (e_65161 = (e_65161 + 1.0))) {
(void)({ const Value t150895 = P15_65155; ({ const Value t150896[] = {Value(((-128.0) + (e_65161 * 19.6))), Value((D11_65156 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_65161)))}; invoke(t150895, NM(133), SITE(91299), t150896, uint32_t(6)); }); });
} }
{ double e_65162 = 0.0;
for (; (e_65162 < 14.0); (e_65162 = (e_65162 + 1.0))) {
if ((less(get(get(K2_65151, NM(207), SITE(91300)), NM(630), SITE(91301)), Value((-5.0)), 1) && less(get(get(K2_65151, NM(501), SITE(91302)), NM(489), SITE(91303)), Value(0.2), 0))) {
(void)({ const Value t150898 = P15_65155; ({ const Value t150899[] = {Value(({ double t150901 = ((-120.0) + (e_65162 * 18.0)); (t150901 + (7.0 * std::sin(({ double t150900 = (num(get(K2_65151, NM(502), SITE(91304))) * 0.07); (t150900 + (e_65162 * 2.3)); })))); })), Value((D11_65156 + 0.7)), Value(0.6), Value(1.7), ({ Value t150902 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t150902, Jmod(e_65162, 4.0)); }), Value(false)}; invoke(t150898, NM(476), SITE(91305), t150899, uint32_t(6)); }); });
}
} }
(void)({ const Value t150903[] = {K2_65151, P15_65155, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror3_1168, undefined, t150903, uint32_t(5)); });
return undefined;
}
// function 46629
Value w10109(const Call& c) { (void)c;   const double mid6_65762 = num(c.fn->held_()[0]);  Value e_65763 = c[0]; 
return add(Value(mid6_65762), e_65763);
}
// r 46700
Value w10112(const Call& c) { (void)c;   const Value h4_65768 = c.fn->held_()[0];   
return h4_65768;
}
// bonfire 47902
Value w10212(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66256 = c[0]; Value q2_66257 = c[1]; Value T6_66258 = c[2]; 
Value P15_66259 = f477(K2_66256, T6_66258, undefined);
(void)({ const Value t153630 = T6_66258; ({ const Value t153631[] = {get(T6_66258, NM(7), SITE(93018)), get(T6_66258, NM(8), SITE(93019)), Value(4.0)}; invoke(t153630, NM(239), SITE(93020), t153631, uint32_t(3)); }); });
{ double e_66262 = 0.0;
for (; (e_66262 < 26.0); (e_66262 = (e_66262 + 1.0))) {
{
double u_66263 = Jmod((e_66262 * 0.618), 1.0); double a2_66264 = ((-3.7) + (7.4 * u_66263)); double h4_66265 = (1.0 + ({ double t153636 = (2.7 * std::sin((M_PI * num(({ const Value t153633[] = {Value((0.06 + (0.88 * u_66263)))}; call(G.clamp4_264, undefined, t153633, uint32_t(1)); }))))); (t153636 * (0.75 + (0.35 * num(({ const Value t153634 = T6_66258; ({ const Value t153635[] = {Value(e_66262)}; invoke(t153634, NM(61), SITE(93021), t153635, uint32_t(1)); }); }))))); })); double lean6_66266 = ({ double t153641 = ((0.5 - u_66263) * num(add(Value(1.6), ({ const Value t153637 = T6_66258; ({ const Value t153638[] = {Value((e_66262 + 30.0))}; invoke(t153637, NM(61), SITE(93022), t153638, uint32_t(1)); }); })))); (t153641 + ((num(({ const Value t153639 = T6_66258; ({ const Value t153640[] = {Value((e_66262 + 60.0))}; invoke(t153639, NM(61), SITE(93023), t153640, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t153642 = P15_66259; ({ const Value t153643[] = {listed({listed({listed({Value(a2_66264), Value(0.0)}), listed({Value((a2_66264 + lean6_66266)), Value(h4_66265)})})}), ({ Value t153644 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t153644, double(i32(e_66262) & i32(3.0))); }), Value(Jmax(1.2, ({ double t153647 = (0.12 + (0.14 * num(({ const Value t153645 = T6_66258; ({ const Value t153646[] = {Value((e_66262 + 90.0))}; invoke(t153645, NM(61), SITE(93024), t153646, uint32_t(1)); }); })))); (t153647 * num(get(T6_66258, NM(302), SITE(93025)))); })))}; invoke(t153642, NM(210), SITE(93026), t153643, uint32_t(3)); }); });
}
} }
(void)({ const Value t153648 = P15_66259; ({ const Value t153649[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t153648, NM(562), SITE(93027), t153649, uint32_t(3)); }); });
{ double e_66267 = 0.0;
for (; (e_66267 < 14.0); (e_66267 = (e_66267 + 1.0))) {
{
Value u_66268 = ({ const Value t153651 = T6_66258; ({ const Value t153652[] = {Value((e_66267 + 120.0))}; invoke(t153651, NM(61), SITE(93028), t153652, uint32_t(1)); }); }); double a2_66269 = ((-3.0) + (5.2 * num(u_66268)));
(void)({ const Value t153653 = P15_66259; ({ const Value t153654[] = {listed({listed({listed({Value(a2_66269), Value((0.15 + ({ double t153657 = (1.5 * std::sin((M_PI * num(u_66268)))); (t153657 * num(({ const Value t153655 = T6_66258; ({ const Value t153656[] = {Value((e_66267 + 140.0))}; invoke(t153655, NM(61), SITE(93029), t153656, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_66269 + 0.9)), ({ const Value t153658 = T6_66258; ({ const Value t153659[] = {Value(e_66267)}; invoke(t153658, NM(61), SITE(93030), t153659, uint32_t(1)); }); })), Value((0.3 + ({ double t153662 = (1.7 * std::sin((M_PI * num(u_66268)))); (t153662 * num(({ const Value t153660 = T6_66258; ({ const Value t153661[] = {Value((e_66267 + 160.0))}; invoke(t153660, NM(61), SITE(93031), t153661, uint32_t(1)); }); }))); })))})})}), ({ Value t153663 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t153663, Jmod(e_66267, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T6_66258, NM(302), SITE(93032))))))}; invoke(t153653, NM(210), SITE(93033), t153654, uint32_t(3)); }); });
}
} }
double on14_66260 = ({ double t153670 = ({ double t153668 = ({ Value t153667 = ({ const Value t153664 = get(K2_66256, NM(207), SITE(93034)); ({ const Value t153665[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t153664, NM(220), SITE(93035), t153665, uint32_t(4)); }); }); (num(t153667) * (1.0 - num(({ const Value t153666[] = {get(K2_66256, NM(488), SITE(93036)), Value(23.0), Value(23.9)}; call(G.ease_267, undefined, t153666, uint32_t(3)); })))); }); (t153668 * (less(get(K2_66256, NM(488), SITE(93037)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t153670 * (1.0 - num(({ const Value t153669[] = {get(get(K2_66256, NM(501), SITE(93038)), NM(489), SITE(93039)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t153669, uint32_t(3)); })))); });
if ((on14_66260 < 0.02)) {
return undefined;
}
(void)({ const Value t153671 = P15_66259; ({ const Value t153672[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on14_66260)), Value(0.1)}; invoke(t153671, NM(572), SITE(93040), t153672, uint32_t(6)); }); });
const Value t153673 = K2_66256; needObject(t153673); Value c2_66261 = get(t153673, NM(186), SITE(93041));
for (Walk t153674(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t153674.next();) { const Value t153675 = listOf(t153674.now()); Value w_66270 = element(t153675, 0.0); Value h4_66271 = element(t153675, 1.0); Value q1_66272 = element(t153675, 2.0);
{
(void)({ const Value t153676 = c2_66261; invoke(t153676, NM(119), SITE(93042), nullptr, uint32_t(0)); });
(void)({ const Value t153677 = c2_66261; ({ const Value t153678[] = {({ const Value t153679 = P15_66259; ({ const Value t153680[] = {Value((-num(w_66270)))}; invoke(t153679, NM(477), SITE(93043), t153680, uint32_t(1)); }); }), ({ const Value t153681 = P15_66259; ({ const Value t153682[] = {Value(0.4)}; invoke(t153681, NM(560), SITE(93044), t153682, uint32_t(1)); }); })}; invoke(t153677, NM(326), SITE(93045), t153678, uint32_t(2)); }); });
{ double e_66273 = 0.0;
for (; (e_66273 <= 8.0); (e_66273 = (e_66273 + 1.0))) {
{
double u_66274 = (e_66273 / 8.0);
(void)({ const Value t153684 = c2_66261; ({ const Value t153685[] = {({ const Value t153686 = P15_66259; ({ const Value t153687[] = {({ Value t153690 = ({ const Value t153688[] = {Value((-num(w_66270))), w_66270, Value(u_66274)}; call(G.mix3_265, undefined, t153688, uint32_t(3)); }); add(t153690, Value((0.14 * std::sin(({ double t153689 = (num(get(K2_66256, NM(502), SITE(93046))) * 9.0); (t153689 + e_66273); }))))); })}; invoke(t153686, NM(477), SITE(93047), t153687, uint32_t(1)); }); }), ({ const Value t153691 = P15_66259; ({ const Value t153692[] = {Value((0.4 + ({ double t153694 = (num(h4_66271) * Jpow(std::sin((M_PI * u_66274)), 0.7)); (t153694 * (truthy(double(i32(e_66273) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t153693 = (num(get(K2_66256, NM(502), SITE(93048))) * 11.0); (t153693 + (e_66273 * 2.0)); })))))); })))}; invoke(t153691, NM(560), SITE(93049), t153692, uint32_t(1)); }); })}; invoke(t153684, NM(276), SITE(93050), t153685, uint32_t(2)); }); });
}
} }
(void)({ const Value t153695 = c2_66261; ({ const Value t153696[] = {({ const Value t153697 = P15_66259; ({ const Value t153698[] = {w_66270}; invoke(t153697, NM(477), SITE(93051), t153698, uint32_t(1)); }); }), ({ const Value t153699 = P15_66259; ({ const Value t153700[] = {Value(0.4)}; invoke(t153699, NM(560), SITE(93052), t153700, uint32_t(1)); }); })}; invoke(t153695, NM(276), SITE(93053), t153696, uint32_t(2)); }); });
(void)({ const Value t153701 = c2_66261; invoke(t153701, NM(277), SITE(93054), nullptr, uint32_t(0)); });
(void)({ const Value t153704 = ({ const Value t153702 = K2_66256; ({ const Value t153703[] = {q1_66272, Value((0.82 * on14_66260))}; invoke(t153702, NM(555), SITE(93055), t153703, uint32_t(2)); }); }); set(c2_66261, NM(27), t153704, SITE(93056)); t153704; });
(void)({ const Value t153705 = c2_66261; invoke(t153705, NM(204), SITE(93057), nullptr, uint32_t(0)); });
}
}
{ double e_66275 = 0.0;
for (; (e_66275 < 8.0); (e_66275 = (e_66275 + 1.0))) {
(void)({ const Value t153707[] = {K2_66256, q2_66257, Value(({ double t153708 = ((e_66275 < 4.0) ? (-9.0) : 4.4); (t153708 + (Jmod(e_66275, 4.0) * 1.2)); })), made(SHAPE(1595), {Value(((e_66275 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_66275, 3.0) == 1.0) ? TX(1074) : ({ 0.0; undefined; })), Value(3.0), ({ Value t153709 = listed({TX(11699), TX(11752), TX(11781)}); element(t153709, Jmod(e_66275, 3.0)); })}), Value(e_66275)}; call(G.one5_1445, undefined, t153707, uint32_t(5)); });
} }
return undefined;
}
// secs 49440
Value w10276(const Call& c) { Globals& G = *now_; (void)c;     Value m3_66500 = c[0]; Value a2_66501 = c[1]; Value top3_66502 = c[2]; Value fast_66503 = c[3]; 
return Value(({ double t154094 = ((2.19 * num(m3_66500)) / num(top3_66502)); double t154095 = std::sqrt(((7.52 * num(m3_66500)) / num(a2_66501))); double t154096 = Jcbrt((({ double t154091 = (52.5 * num(m3_66500)); (t154091 / G.G3_1519); }) / num(fast_66503))); Jmax(Jmax(Jmax(Jmax(0.3, t154094), t154095), t154096), std::sqrt(std::sqrt(({ double t154093 = (({ double t154092 = (840.0 * num(m3_66500)); (t154092 / G.G3_1519); }) / num(fast_66503)); (t154093 / G.SOFT2_1524); })))); }));
}
// function 49781
Value w10303(const Call& c) { Globals& G = *now_; (void)c;     const Value t154191 = listOf(c[0]); Value x_66565 = element(t154191, 0.0); Value z_66566 = element(t154191, 1.0); Value n3_66567 = element(t154191, 2.0); 
return listed({({ const Value t154192[] = {get(({ const Value t154193[] = {Value(0.0), Value(double(i32(num(n3_66567)) & i32(1.0)))}; call(G.sits_1557, undefined, t154193, uint32_t(2)); }), NM(800), SITE(93289)), x_66565, Value(1.6)}; call(G.placed2_1558, undefined, t154192, uint32_t(3)); }), z_66566, n3_66567});
}
// lorry 49989
Value w10328(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66629 = c[0]; 
return listed({G.CAB_1583, element(G.TRAILER_1590, r4_66629)});
}
// bags 50089
Value w10339(const Call& c) { (void)c;     Value c2_66669 = c[0]; Value a2_66670 = c[1]; Value b_66671 = c[2]; Value y_66672 = c[3]; 
(void)({ const Value t154404 = c2_66669; ({ const Value t154405[] = {add(a2_66670, Value(0.1)), add(y_66672, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t154404, NM(120), SITE(93392), t154405, uint32_t(4)); }); });
(void)({ const Value t154406 = c2_66669; ({ const Value t154407[] = {add(a2_66670, Value(0.65)), add(y_66672, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t154406, NM(120), SITE(93393), t154407, uint32_t(4)); }); });
(void)({ const Value t154408 = c2_66669; ({ const Value t154409[] = {Value((num(b_66671) - 0.5)), add(y_66672, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t154408, NM(120), SITE(93394), t154409, uint32_t(4)); }); });
return Value(true);
}
// strip 53049
Value w10565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_67763 = c[0]; Value t1_67764 = c[1]; Value o_67765 = c[2]; 
Value a2_67766 = get(self, NM(1556), SITE(96227)); Value i_67767 = ({ const Value t157148[] = {Value(Jround((num(t0_67763) / G.STEP2_1709))), Value(0.0), Value(G.SEE_1710)}; call(G.clamp4_264, undefined, t157148, uint32_t(3)); }); Value j_67768 = ({ const Value t157149[] = {Value(std::ceil((num(t1_67764) / G.STEP2_1709))), i_67767, Value(G.SEE_1710)}; call(G.clamp4_264, undefined, t157149, uint32_t(3)); });
double lo_67769 = 99.0; double hi_67770 = (-99.0);
{ Value k_67776 = i_67767;
for (; less(k_67776, j_67768, 2); (k_67776 = Value((num(k_67776) + 1.0)))) {
{
(void)(lo_67769 = ({ double t157151 = lo_67769; Jmin(t157151, num(element(a2_67766, k_67776))); }));
(void)(hi_67770 = ({ double t157152 = hi_67770; Jmax(t157152, num(element(a2_67766, k_67776))); }));
}
} }
if (truthy(({ const Value t157159 = ({ const Value t157153 = o_67765; !truthy(t157153) ? t157153 : Value(less(get(o_67765, NM(370), SITE(96228)), Value(0.0), 1)); }); !truthy(t157159) ? t157159 : Value((less(t0_67763, Value(1.2), 0) || (std::fabs(({ Value t157158 = ({ const Value t157154 = self; ({ const Value t157155[] = {get(self, NM(776), SITE(96229))}; invoke(t157154, NM(8), SITE(96230), t157155, uint32_t(1)); }); }); (num(t157158) - num(({ const Value t157156 = self; ({ const Value t157157[] = {get(self, NM(2993), SITE(96231))}; invoke(t157156, NM(8), SITE(96232), t157157, uint32_t(1)); }); }))); })) > 0.2))); }))) {
{
Value g_67777 = ({ const Value t157160 = self; ({ const Value t157161[] = {get(self, NM(776), SITE(96233))}; invoke(t157160, NM(8), SITE(96234), t157161, uint32_t(1)); }); });
(void)(lo_67769 = ({ double t157162 = lo_67769; Jmin(Jmin(t157162, num(g_67777)), Jmax(num(element(a2_67766, 0.0)), num(g_67777))); }));
(void)(hi_67770 = ({ double t157163 = hi_67770; Jmax(Jmax(t157163, num(g_67777)), Jmin(num(element(a2_67766, 0.0)), num(g_67777))); }));
}
}
Value h4_67771 = ({ const Value t157164[] = {get(self, NM(790), SITE(96235))}; call(G.halfOf_1700, undefined, t157164, uint32_t(1)); }); Value q2_67772 = get(get(self, NM(790), SITE(96236)), NM(732), SITE(96237)); Value z_67773 = ({ const Value t157165 = get(get(self, NM(790), SITE(96238)), NM(4), SITE(96239)); ({ const Value t157166[] = {(truthy(o_67765) ? get(o_67765, NM(103), SITE(96240)) : get(get(self, NM(790), SITE(96241)), NM(103), SITE(96242)))}; invoke(t157165, NM(497), SITE(96243), t157166, uint32_t(1)); }); }); double e_67774 = (truthy(({ const Value t157173 = ({ const Value t157171 = o_67765; !truthy(t157171) ? t157171 : Value(!equal(get(self, NM(152), SITE(96248)), null)); }); !truthy(t157173) ? t157173 : Value(({ double t157172 = lo_67769; (t157172 > (num(get(q2_67772, NM(126), SITE(96249))) - 0.5)); })); })) ? ({ Value t157170 = ({ double t157169 = ({ double t157168 = G.LANE_288; (t157168 * ({ Value t157167 = get(z_67773, NM(126), SITE(96244)); (num(t157167) - num(get(q2_67772, NM(126), SITE(96245)))); })); }); add(Value(t157169), get(z_67773, NM(1422), SITE(96246))); }); (num(t157170) - num(get(q2_67772, NM(1422), SITE(96247)))); }) : 0.0);
double off3_67775 = (({ Value t157174 = get(get(self, NM(790), SITE(96250)), NM(473), SITE(96251)); less(t157174, Value(Jmax((num(t1_67764) * num(get(get(self, NM(790), SITE(96252)), NM(296), SITE(96253)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1653), {Value((((({ double t157176 = G.OURS_289; (t157176 + ({ double t157175 = G.LANE_288; (t157175 * lo_67769); })); }) - num(h4_67771)) + e_67774) - off3_67775)), add(add(Value(({ double t157178 = G.OURS_289; (t157178 + ({ double t157177 = G.LANE_288; (t157177 * hi_67770); })); })), h4_67771), Value(e_67774)), t1_67764});
}
// function 56076
Value w10758(const Call& c) { (void)c;     Value i_68924 = c[0]; 
return Value(equal(get(i_68924, NM(83), SITE(100637)), TX(495)));
}
// line10 56178
Value f10789(Value p_69058, Value wide4_69059, Value f3_69060, Value o_69061, Value out10_69022) { Globals& G = *now_; if (missing(o_69061)) o_69061 = Value(object()); 
if (less(lengthOf(p_69058, SITE(100840)), Value(1.0), 1)) {
{
Value a2_69062 = Value(1000000000000.0); Value b_69063 = Value((-1000000000000.0));
for (Walk t161334(p_69058); t161334.next();) { Value q2_69064 = t161334.now();
{
(void)(a2_69062 = ({ const Value t161335[] = {a2_69062, element(q2_69064, 0.0)}; call(G.min2_1822, undefined, t161335, uint32_t(2)); }));
(void)(b_69063 = ({ const Value t161336[] = {b_69063, element(q2_69064, 0.0)}; call(G.max2_1823, undefined, t161336, uint32_t(2)); }));
}
}
(void)({ const Value t161337 = out10_69022; ({ const Value t161338[] = {({ Obj* t161339 = object(8); t161339->put(NM(174), TX(965)); t161339->put(NM(124), p_69058); t161339->put(NM(4), wide4_69059); t161339->put(NM(116), (equal(Value(kindOf(f3_69060)), TX(1960)) ? listed({f3_69060, f3_69060, f3_69060}) : f3_69060)); t161339->put(NM(60), a2_69062); t161339->put(NM(129), b_69063); t161339->put(NM(732), Value(0.0)); copyInto(t161339, o_69061); Value{t161339}; })}; invoke(t161337, NM(2), SITE(100841), t161338, uint32_t(1)); }); });
}
}
return undefined;
}
Value w10789(const Call& c) { (void)c; const Value out10_69022 = c.fn->held_()[0]; return Value(f10789(c[0], c[1], c[2], c[3], out10_69022)); }
// function 56298
Value w10816(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_69025 = num(c.fn->held_()[0]); const Value on14_69051 = c.fn->held_()[1]; const Value w_69023 = c.fn->held_()[2]; const Value far8_69035 = c.fn->held_()[3]; const Value near15_69034 = c.fn->held_()[4]; const Value j_69021 = c.fn->held_()[5]; const Value line10_69032 = c.fn->held_()[6]; const double wide4_69146 = num(c.fn->held_()[7]); const Value free4_69033 = c.fn->held_()[8]; const Value N8_69026 = c.fn->held_()[9]; const Value out10_69022 = c.fn->held_()[10];  Value h4_69197 = c[0]; 
double X_69198 = (S03_69025 + ({ Value t161537 = ({ const Value t161536[] = {Value(0.0)}; call(h4_69197, undefined, t161536, uint32_t(1)); }); (num(t161537) * G.CELL6_1813); }));
if (!truthy(({ double t161538 = (X_69198 - 3.0); f10805(Value(t161538), Value((X_69198 + 3.0)), free4_69033, N8_69026); }))) {
return undefined;
}
Value Q6_69199 = ({ const Value t161539 = w_69023; ({ const Value t161540[] = {Value(X_69198)}; invoke(t161539, NM(497), SITE(100881), t161540, uint32_t(1)); }); }); double e_69200 = (less(get(Q6_69199, NM(763), SITE(100883)), Value(0.5), 1) ? ({ double t161541 = G.LANE_288; (t161541 * (num(get(Q6_69199, NM(126), SITE(100882))) - 0.5)); }) : f10792(Value(X_69198), w_69023)); Value p_69201 = Value(array());
double o_69202 = (less(({ const Value t161542[] = {Value(1.0)}; call(h4_69197, undefined, t161542, uint32_t(1)); }), Value(0.7), 0) ? (f10791(Value(X_69198), w_69023) + 0.05) : (G.LANE_288 * 0.5));
double end2_69203 = (less(({ const Value t161546[] = {Value(2.0)}; call(h4_69197, undefined, t161546, uint32_t(1)); }), Value(0.5), 0) ? (e_69200 - 0.05) : ({ double t161545 = o_69202; (t161545 + ({ double t161544 = (e_69200 - o_69202); (t161544 * (0.35 + (0.5 * num(({ const Value t161543[] = {Value(3.0)}; call(h4_69197, undefined, t161543, uint32_t(1)); }))))); })); }));
{ double k_69204 = 0.0;
for (; ((k_69204 < 14.0) && (o_69202 < end2_69203)); (k_69204 = (k_69204 + 1.0))) {
{
(void)({ const Value t161548 = p_69201; ({ const Value t161549[] = {listed({Value(X_69198), ({ const Value t161550[] = {Value(o_69202), Value((f10792(Value(X_69198), w_69023) - 0.05))}; call(G.min2_1822, undefined, t161550, uint32_t(2)); })})}; invoke(t161548, NM(2), SITE(100884), t161549, uint32_t(1)); }); });
(void)(X_69198 = ({ double t161556 = X_69198; (t161556 + ((num(({ const Value t161551 = self; ({ const Value t161552[] = {Value(200.0), Value(({ double t161553 = (num(j_69021) * 16.0); (t161553 + k_69204); })), ({ const Value t161554[] = {Value((num(({ const Value t161555[] = {Value(4.0)}; call(h4_69197, undefined, t161555, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161554, uint32_t(1)); })}; invoke(t161551, NM(140), SITE(100885), t161552, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_69202 = ({ double t161562 = o_69202; (t161562 + (0.45 + (0.6 * num(({ const Value t161557 = self; ({ const Value t161558[] = {Value(201.0), Value(({ double t161559 = (num(j_69021) * 16.0); (t161559 + k_69204); })), ({ const Value t161560[] = {Value((num(({ const Value t161561[] = {Value(4.0)}; call(h4_69197, undefined, t161561, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161560, uint32_t(1)); })}; invoke(t161557, NM(140), SITE(100886), t161558, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t161563 = p_69201; ({ const Value t161564[] = {listed({Value(X_69198), ({ const Value t161565[] = {Value(o_69202), Value(end2_69203), Value((f10792(Value(X_69198), w_69023) - 0.05))}; call(G.min2_1822, undefined, t161565, uint32_t(3)); })})}; invoke(t161563, NM(2), SITE(100887), t161564, uint32_t(1)); }); });
(void)({ double t161567 = (wide4_69146 * (0.8 + (0.5 * num(({ const Value t161566[] = {Value(5.0)}; call(h4_69197, undefined, t161566, uint32_t(1)); }))))); f10789(p_69201, Value(t161567), Value(0.46), made(SHAPE(1681), {Value(1.0)}), out10_69022); });
return undefined;
}
// argue 56558
Value w10872(const Call& c) { Globals& G = *now_; (void)c;     Value t_69471 = c[0]; 
return made(SHAPE(1694), {Value((0.1 + (0.05 * num(({ const Value t162003[] = {Value((num(t_69471) * 5.0))}; call(G.sin3_1842, undefined, t162003, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t162004[] = {Value((num(t_69471) * 8.0))}; call(G.sin3_1842, undefined, t162004, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t162005[] = {Value((num(t_69471) * 6.0))}; call(G.sin3_1842, undefined, t162005, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t162006[] = {Value((num(t_69471) * 4.0))}; call(G.sin3_1842, undefined, t162006, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t162007[] = {Value((num(t_69471) * 7.0))}; call(G.sin3_1842, undefined, t162007, uint32_t(1)); }))))});
}
// drum 56662
Value w10918(const Call& c) { Globals& G = *now_; (void)c;     Value t_69537 = c[0]; 
return made(SHAPE(1704), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t162120[] = {Value(0.0), ({ const Value t162121[] = {Value((num(t_69537) * 13.0))}; call(G.sin3_1842, undefined, t162121, uint32_t(1)); })}; call(G.max3_1845, undefined, t162120, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t162122[] = {Value(0.0), ({ const Value t162123[] = {Value(((num(t_69537) * 13.0) + 2.4))}; call(G.sin3_1842, undefined, t162123, uint32_t(1)); })}; call(G.max3_1845, undefined, t162122, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t162124[] = {Value((num(t_69537) * 6.5))}; call(G.sin3_1842, undefined, t162124, uint32_t(1)); }))))});
}
// read 56699
Value w10946(const Call& c) { Globals& G = *now_; (void)c;     Value t_69563 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t162161[] = {Value((num(t_69563) * 0.7))}; call(G.sin3_1842, undefined, t162161, uint32_t(1)); })))))});
}
// back 56769
Value w10988(const Call& c) { (void)c;     Value t_69614 = c[0]; 
return made(SHAPE(1737), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// cell 60887
Value w11069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_69970 = c[0]; Value side8_69971 = c[1]; 
return ({ const Value t162847[] = {({ Value t162848 = get(self, NM(329), SITE(101376)); element(t162848, (less(side8_69971, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_69970, Value(function(w11070, "", 0, {n3_69970, side8_69971, self}, 2))}; call(G.keep_1990, undefined, t162847, uint32_t(3)); });
}
// fork 61082
Value w11107(const Call& c) { Globals& G = *now_; (void)c;     Value d_70137 = c[0]; 
return ({ const Value t163209[] = {Value(28.1), Value((31.75 - ({ Value t163211 = ({ const Value t163210[] = {d_70137}; call(G.slip_1485, undefined, t163210, uint32_t(1)); }); (num(t163211) * num(get(G.YARD_2000, NM(794), SITE(101617)))); })))}; call(G.min6_1995, undefined, t163209, uint32_t(2)); });
}
// tarmac 61087
Value w11112(const Call& c) { Globals& G = *now_; (void)c;     Value d_70144 = c[0]; 
return ({ const Value t163227[] = {d_70144, Value(({ double t163230 = G.SIDE4_2001; (t163230 * (1.0 - (0.54 * num(({ const Value t163228[] = {({ const Value t163229[] = {d_70144}; call(G.abs5_1992, undefined, t163229, uint32_t(1)); }), add(get(G.STOP_1480, NM(428), SITE(101625)), Value(6.0)), add(get(G.STOP_1480, NM(428), SITE(101626)), Value(40.0))}; call(G.ease_267, undefined, t163228, uint32_t(3)); }))))); }))}; call(G.edge3_2009, undefined, t163227, uint32_t(2)); });
}
// constructor 61224
Value w11127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t163292 = get(G.STOP_1480, NM(442), SITE(101663)); set(self, NM(125), t163292, SITE(101664)); t163292; });
(void)({ const double t163293 = 0.0; set(self, NM(847), Value(t163293), SITE(101665)); t163293; });
(void)({ const Value t163295 = ({ const Value t163294 = TX(11862); set(self, NM(715), t163294, SITE(101666)); t163294; }); set(self, NM(776), t163295, SITE(101667)); t163295; });
(void)({ const Value t163296 = null; set(self, NM(2178), t163296, SITE(101668)); t163296; });
(void)({ const double t163298 = ({ const double t163297 = 0.0; set(self, NM(1764), Value(t163297), SITE(101669)); t163297; }); set(self, NM(12), Value(t163298), SITE(101670)); t163298; });
(void)({ const Value t163299 = TX(54); set(self, NM(83), t163299, SITE(101671)); t163299; });
(void)({ const double t163300 = 0.0; set(self, NM(1305), Value(t163300), SITE(101672)); t163300; });
(void)({ const double t163301 = 0.0; set(self, NM(60), Value(t163301), SITE(101673)); t163301; });
return self;
}
// outfit 61342
Value w11144(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70242 = c[0]; Value a2_70243 = c[1]; Value t163440 = c[2]; if (t163440.undef()) t163440 = (equal(get(a2_70243, NM(83), SITE(101802)), TX(1083)) ? Value(7.0) : get(a2_70243, NM(80), SITE(101801))); Value id_70244 = t163440; 
return ({ Obj* t163441 = object(5); copyInto(t163441, f1168(id_70244, a2_70243)); t163441->put(NM(524), get(get(K2_70242, NM(207), SITE(101803)), NM(65), SITE(101804))); t163441->put(NM(169), Value(function(w11145, "face", 1, {K2_70242}, 2))); copyInto(t163441, (truthy(get(a2_70243, NM(1176), SITE(101805))) ? made(SHAPE(1749), {made(SHAPE(1750), {TX(11882), Value(1.0)}), TX(11883), TX(11883), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t163441, (truthy(get(a2_70243, NM(84), SITE(101810))) ? made(SHAPE(181), {(truthy(({ const Value t163444 = G.NOTOUT_2046; ({ const Value t163445[] = {get(a2_70243, NM(84), SITE(101808))}; invoke(t163444, NM(84), SITE(101809), t163445, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t163443 = ({ Value t163442 = G.PACKET_2041; element(t163442, get(a2_70243, NM(84), SITE(101806))); }); truthy(t163443) ? t163443 : get(a2_70243, NM(84), SITE(101807)); }))}) : Value(0.0))); Value{t163441}; });
}
// function 61426
Value w11164(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_70286 = c[0]; 
return Value(!truthy(({ const Value t163536 = ({ const Value t163535 = get(self, NM(1083), SITE(101906)); invoke(t163535, NM(292), SITE(101907), nullptr, uint32_t(0)); }); ({ const Value t163537[] = {Value(function(w11165, "", 1, {q2_70286}, 2))}; invoke(t163536, NM(73), SITE(101908), t163537, uint32_t(1)); }); })));
}
// function 62159
Value w11204(const Call& c) { (void)c;     Value v_70519 = c[0]; 
return Value((num(v_70519) * 0.8));
}
// shop 62802
Value w11244(const Call& c) { (void)c;     Value K2_70711 = c[0]; Value i_70712 = c[1]; Value B14_70713 = c[2]; Value T6_70714 = c[3]; 
(void)({ const Value t165000 = B14_70713; ({ const Value t165001[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t165002 = T6_70714; ({ const Value t165003[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t165002, NM(876), SITE(102715), t165003, uint32_t(1)); }); })}; invoke(t165000, NM(120), SITE(102716), t165001, uint32_t(5)); }); });
(void)({ const Value t165004 = B14_70713; ({ const Value t165005[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t165006 = T6_70714; ({ const Value t165007[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t165006, NM(876), SITE(102717), t165007, uint32_t(1)); }); })}; invoke(t165004, NM(120), SITE(102718), t165005, uint32_t(5)); }); });
(void)({ const Value t165008 = T6_70714; ({ const Value t165009[] = {B14_70713}; invoke(t165008, NM(673), SITE(102719), t165009, uint32_t(1)); }); });
(void)({ const Value t165010 = B14_70713; ({ const Value t165011[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t165012 = T6_70714; ({ const Value t165013[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t165012, NM(876), SITE(102720), t165013, uint32_t(1)); }); })}; invoke(t165010, NM(581), SITE(102721), t165011, uint32_t(2)); }); });
for (Walk t165014(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t165014.next();) { Value x_70715 = t165014.now();
(void)({ const Value t165015 = B14_70713; ({ const Value t165016[] = {Value((num(x_70715) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t165017 = T6_70714; ({ const Value t165018[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t165017, NM(876), SITE(102722), t165018, uint32_t(1)); }); })}; invoke(t165015, NM(120), SITE(102723), t165016, uint32_t(5)); }); });
}
(void)({ const Value t165019 = B14_70713; ({ const Value t165020[] = {TX(11910), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t165021 = K2_70711; ({ const Value t165022[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t165021, NM(555), SITE(102724), t165022, uint32_t(2)); }); }), Value(700.0)}; invoke(t165019, NM(39), SITE(102725), t165020, uint32_t(6)); }); });
(void)({ const Value t165023 = B14_70713; ({ const Value t165024[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t165025 = T6_70714; ({ const Value t165026[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t165025, NM(876), SITE(102726), t165026, uint32_t(1)); }); })}; invoke(t165023, NM(120), SITE(102727), t165024, uint32_t(5)); }); });
return undefined;
}
// function 67748
static Sleeper g11370(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71136 = c[0]; 
Value a2_71137 = ({ const Value t166666 = S44_71136; ({ const Value t166667[] = {({ const Value t166668 = S44_71136; ({ const Value t166669[] = {TX(1119), TX(1342), TX(1161), TX(1126), TX(53)}; invoke(t166668, NM(1128), SITE(104230), t166669, uint32_t(5)); }); })}; invoke(t166666, NM(1129), SITE(104231), t166667, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166670 = a2_71137; ({ const Value t166671[] = {get(S44_71136, NM(7), SITE(104232)), get(S44_71136, NM(493), SITE(104233))}; invoke(t166670, NM(1127), SITE(104234), t166671, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166672[] = {S44_71136, a2_71137, ({ const Value t166673 = S44_71136; ({ const Value t166674[] = {Value(18.0), Value(40.0)}; invoke(t166673, NM(126), SITE(104235), t166674, uint32_t(2)); }); })}; call(G.smoker_7505, undefined, t166672, uint32_t(3)); })});
(void)(co_await Each{({ const Value t166675 = a2_71137; invoke(t166675, NM(143), SITE(104236), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 68310
Value w11412(const Call& c) { (void)c;     Value N8_71267 = c[0]; Value P15_71268 = c[1]; 
return Value(true);
}
// function 68439
static Sleeper g11428(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_71318 = c.fn->held_()[0]; const Value S44_71303 = c.fn->held_()[1];  
{ double i_71319 = 0.0;
for (; (i_71319 < 6.0); (i_71319 = (i_71319 + 1.0))) {
{
(void)(co_await Each{({ const Value t168059 = b_71318; ({ const Value t168060[] = {({ Value t168063 = get(b_71318, NM(7), SITE(105212)); add(t168063, ({ const Value t168061 = S44_71303; ({ const Value t168062[] = {Value((-0.8)), Value(0.8)}; invoke(t168061, NM(126), SITE(105213), t168062, uint32_t(2)); }); })); }), get(b_71318, NM(493), SITE(105214)), made(SHAPE(270), {Value(0.5)})}; invoke(t168059, NM(1127), SITE(105215), t168060, uint32_t(3)); }); })});
(void)({ const double t168064 = 1.0; set(b_71318, NM(990), Value(t168064), SITE(105216)); t168064; });
(void)(co_await Each{({ const Value t168065 = S44_71303; ({ const Value t168066[] = {({ const Value t168067 = S44_71303; ({ const Value t168068[] = {Value(0.6), Value(2.0)}; invoke(t168067, NM(126), SITE(105217), t168068, uint32_t(2)); }); })}; invoke(t168065, NM(1069), SITE(105218), t168066, uint32_t(1)); }); })});
(void)({ const double t168069 = 0.0; set(b_71318, NM(990), Value(t168069), SITE(105219)); t168069; });
(void)(co_await Each{({ const Value t168070 = S44_71303; ({ const Value t168071[] = {({ const Value t168072 = S44_71303; ({ const Value t168073[] = {Value(0.2), Value(1.0)}; invoke(t168072, NM(126), SITE(105220), t168073, uint32_t(2)); }); })}; invoke(t168070, NM(1069), SITE(105221), t168071, uint32_t(1)); }); })});
}
} }
co_return undefined;
}
Value w11428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69537
Value w11479(const Call& c) { (void)c;   const Value R6_71480 = c.fn->held_()[0];   
return Value(less(get(R6_71480, NM(137), SITE(105820)), Value(0.05), 0));
}
// pieces 71081
Value w11717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72580 = c[0]; 
return ({ const Value t171360 = get(self, NM(117), SITE(107829)); ({ const Value t171361[] = {Value(function(w11718, "", 1, {K2_72580}, 2))}; invoke(t171360, NM(16), SITE(107830), t171361, uint32_t(1)); }); });
}
// propeller 71212
Value w11723(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72606 = c[0]; Value x_72607 = c[1]; Value y_72608 = c[2]; Value m3_72609 = c[3]; Value d_72610 = c[4]; Value o_72611 = c[5]; 
double k_72612 = Jmax(num(m3_72609), 0.8);
(void)({ const Value t171465 = c2_72606; invoke(t171465, NM(35), SITE(107905), nullptr, uint32_t(0)); });
(void)({ const Value t171466 = c2_72606; ({ const Value t171467[] = {x_72607, y_72608}; invoke(t171466, NM(187), SITE(107906), t171467, uint32_t(2)); }); });
(void)({ const Value t171468 = c2_72606; ({ const Value t171469[] = {Value((num(d_72610) * k_72612)), Value(k_72612)}; invoke(t171468, NM(188), SITE(107907), t171469, uint32_t(2)); }); });
(void)({ const Value t171470 = get(o_72611, NM(190), SITE(107908)); set(c2_72606, NM(289), t171470, SITE(107909)); t171470; });
(void)({ const double t171471 = (0.7 / k_72612); set(c2_72606, NM(290), Value(t171471), SITE(107910)); t171471; });
(void)({ const Value t171472 = get(o_72611, NM(190), SITE(107911)); set(c2_72606, NM(27), t171472, SITE(107912)); t171472; });
(void)({ const Value t171473 = c2_72606; invoke(t171473, NM(119), SITE(107913), nullptr, uint32_t(0)); });
for (Walk t171474(listed({Value(2.5), Value(0.4)})); t171474.next();) { Value e_72613 = t171474.now();
{
(void)({ const Value t171475 = c2_72606; ({ const Value t171476[] = {add(e_72613, Value(0.28)), Value(1.25)}; invoke(t171475, NM(326), SITE(107914), t171476, uint32_t(2)); }); });
(void)({ const Value t171477 = c2_72606; ({ const Value t171478[] = {e_72613, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU21_2218)}; invoke(t171477, NM(275), SITE(107915), t171478, uint32_t(5)); }); });
}
}
(void)({ const Value t171479 = c2_72606; invoke(t171479, NM(204), SITE(107916), nullptr, uint32_t(0)); });
(void)({ const Value t171480 = c2_72606; invoke(t171480, NM(119), SITE(107917), nullptr, uint32_t(0)); });
(void)({ const Value t171481 = c2_72606; ({ const Value t171482[] = {Value(2.5), Value(0.5)}; invoke(t171481, NM(326), SITE(107918), t171482, uint32_t(2)); }); });
(void)({ const Value t171483 = c2_72606; ({ const Value t171484[] = {Value(2.5), Value(1.2)}; invoke(t171483, NM(276), SITE(107919), t171484, uint32_t(2)); }); });
(void)({ const Value t171485 = c2_72606; ({ const Value t171486[] = {Value(0.8), Value(0.5)}; invoke(t171485, NM(326), SITE(107920), t171486, uint32_t(2)); }); });
(void)({ const Value t171487 = c2_72606; ({ const Value t171488[] = {Value(0.4), Value(1.2)}; invoke(t171487, NM(276), SITE(107921), t171488, uint32_t(2)); }); });
(void)({ const Value t171489 = c2_72606; invoke(t171489, NM(291), SITE(107922), nullptr, uint32_t(0)); });
(void)({ const Value t171492 = ({ const Value t171490 = o_72611; ({ const Value t171491[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t171490, NM(178), SITE(107923), t171491, uint32_t(1)); }); }); set(c2_72606, NM(27), t171492, SITE(107924)); t171492; });
(void)({ const Value t171493 = c2_72606; invoke(t171493, NM(119), SITE(107925), nullptr, uint32_t(0)); });
(void)({ const Value t171494 = c2_72606; ({ const Value t171495[] = {Value(3.3), Value(0.3)}; invoke(t171494, NM(326), SITE(107926), t171495, uint32_t(2)); }); });
(void)({ const Value t171496 = c2_72606; ({ const Value t171497[] = {Value(3.4), Value((-0.35))}; invoke(t171496, NM(276), SITE(107927), t171497, uint32_t(2)); }); });
(void)({ const Value t171498 = c2_72606; ({ const Value t171499[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t171498, NM(327), SITE(107928), t171499, uint32_t(4)); }); });
(void)({ const Value t171500 = c2_72606; ({ const Value t171501[] = {Value(1.3), Value((-1.2))}; invoke(t171500, NM(276), SITE(107929), t171501, uint32_t(2)); }); });
(void)({ const Value t171502 = c2_72606; ({ const Value t171503[] = {Value((-0.6)), Value((-1.2))}; invoke(t171502, NM(276), SITE(107930), t171503, uint32_t(2)); }); });
(void)({ const Value t171504 = c2_72606; ({ const Value t171505[] = {Value((-3.4)), Value((-0.45))}; invoke(t171504, NM(276), SITE(107931), t171505, uint32_t(2)); }); });
(void)({ const Value t171506 = c2_72606; ({ const Value t171507[] = {Value((-4.3)), Value((-1.75))}; invoke(t171506, NM(276), SITE(107932), t171507, uint32_t(2)); }); });
(void)({ const Value t171508 = c2_72606; ({ const Value t171509[] = {Value((-4.75)), Value((-1.75))}; invoke(t171508, NM(276), SITE(107933), t171509, uint32_t(2)); }); });
(void)({ const Value t171510 = c2_72606; ({ const Value t171511[] = {Value((-4.4)), Value((-0.05))}; invoke(t171510, NM(276), SITE(107934), t171511, uint32_t(2)); }); });
(void)({ const Value t171512 = c2_72606; ({ const Value t171513[] = {Value((-1.0)), Value(0.6)}; invoke(t171512, NM(276), SITE(107935), t171513, uint32_t(2)); }); });
(void)({ const Value t171514 = c2_72606; ({ const Value t171515[] = {Value(2.4), Value(0.6)}; invoke(t171514, NM(276), SITE(107936), t171515, uint32_t(2)); }); });
(void)({ const Value t171516 = c2_72606; invoke(t171516, NM(277), SITE(107937), nullptr, uint32_t(0)); });
(void)({ const Value t171517 = c2_72606; invoke(t171517, NM(204), SITE(107938), nullptr, uint32_t(0)); });
(void)({ const Value t171518 = c2_72606; invoke(t171518, NM(291), SITE(107939), nullptr, uint32_t(0)); });
(void)({ const Value t171521 = ({ const Value t171519 = o_72611; ({ const Value t171520[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t171519, NM(178), SITE(107940), t171520, uint32_t(1)); }); }); set(c2_72606, NM(27), t171521, SITE(107941)); t171521; });
(void)({ const Value t171522 = c2_72606; invoke(t171522, NM(119), SITE(107942), nullptr, uint32_t(0)); });
(void)({ const Value t171523 = c2_72606; ({ const Value t171524[] = {Value(1.7), Value((-0.5))}; invoke(t171523, NM(326), SITE(107943), t171524, uint32_t(2)); }); });
(void)({ const Value t171525 = c2_72606; ({ const Value t171526[] = {Value(1.2), Value((-1.05))}; invoke(t171525, NM(276), SITE(107944), t171526, uint32_t(2)); }); });
(void)({ const Value t171527 = c2_72606; ({ const Value t171528[] = {Value((-0.7)), Value((-1.05))}; invoke(t171527, NM(276), SITE(107945), t171528, uint32_t(2)); }); });
(void)({ const Value t171529 = c2_72606; ({ const Value t171530[] = {Value((-1.0)), Value((-0.5))}; invoke(t171529, NM(276), SITE(107946), t171530, uint32_t(2)); }); });
(void)({ const Value t171531 = c2_72606; invoke(t171531, NM(277), SITE(107947), nullptr, uint32_t(0)); });
(void)({ const Value t171532 = c2_72606; invoke(t171532, NM(204), SITE(107948), nullptr, uint32_t(0)); });
(void)({ const Value t171535 = ({ const Value t171533 = o_72611; ({ const Value t171534[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t171533, NM(178), SITE(107949), t171534, uint32_t(1)); }); }); set(c2_72606, NM(27), t171535, SITE(107950)); t171535; });
(void)({ const Value t171536 = c2_72606; ({ const Value t171537[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t171536, NM(46), SITE(107951), t171537, uint32_t(4)); }); });
(void)({ const Value t171538 = c2_72606; ({ const Value t171539[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t171538, NM(46), SITE(107952), t171539, uint32_t(4)); }); });
(void)({ const double t171540 = 0.5; set(c2_72606, NM(30), Value(t171540), SITE(107953)); t171540; });
(void)({ const Value t171541 = c2_72606; invoke(t171541, NM(119), SITE(107954), nullptr, uint32_t(0)); });
(void)({ const Value t171542 = c2_72606; ({ const Value t171543[] = {Value(3.5), Value((-1.0))}; invoke(t171542, NM(326), SITE(107955), t171543, uint32_t(2)); }); });
(void)({ const Value t171544 = c2_72606; ({ const Value t171545[] = {Value(3.5), Value(1.0)}; invoke(t171544, NM(276), SITE(107956), t171545, uint32_t(2)); }); });
(void)({ const Value t171546 = c2_72606; invoke(t171546, NM(291), SITE(107957), nullptr, uint32_t(0)); });
(void)({ const double t171547 = 1.0; set(c2_72606, NM(30), Value(t171547), SITE(107958)); t171547; });
(void)({ const Value t171548 = c2_72606; invoke(t171548, NM(40), SITE(107959), nullptr, uint32_t(0)); });
if (less(get(o_72611, NM(65), SITE(107960)), Value(0.1), 1)) {
(void)({ const Value t171549[] = {c2_72606, x_72607, y_72608, o_72611}; call(G.blink_2221, undefined, t171549, uint32_t(4)); });
}
return undefined;
}
// net 71423
Value w11729(const Call& c) { Globals& G = *now_; (void)c;     Value x02_72641 = c[0]; Value x12_72642 = c[1]; Value y02_72643 = c[2]; Value y12_72644 = c[3]; Value g_72645 = c[4]; Value sd_72646 = c[5]; 
Value t_72647 = TX(2);
{ double j_72648 = 0.0; Value y_72649 = y02_72643;
for (; less(y_72649, y12_72644, 0); (void)(y_72649 = ({ Value t171771 = y_72649; add(t171771, Value((num(g_72645) * 0.86))); })), (j_72648 = (j_72648 + 1.0))) {
{ double i_72650 = 0.0; Value x_72651 = add(x02_72641, Value(((double(i32(j_72648) & i32(1.0)) * num(g_72645)) / 2.0)));
for (; less(x_72651, x12_72642, 0); (void)(x_72651 = add(x_72651, g_72645)), (i_72650 = (i_72650 + 1.0))) {
{
Value p_72652 = TX(2);
{ double e_72653 = 0.0;
for (; (e_72653 < 6.0); (e_72653 = (e_72653 + 1.0))) {
{
double a2_72654 = ((({ double t171775 = e_72653; (t171775 * G.TAU22_2222); }) / 6.0) + 0.5); double r4_72655 = (num(g_72645) * (0.41 + (0.12 * num(({ const Value t171776[] = {sd_72646, Value(i_72650), Value(j_72648), Value(e_72653)}; call(G.hash_268, undefined, t171776, uint32_t(4)); })))));
(void)(p_72652 = ({ Value t171786 = p_72652; add(t171786, ({ Value t171785 = add(({ Value t171782 = (truthy(e_72653) ? TX(473) : TX(89)); add(t171782, ({ const Value t171780 = ({ Value t171779 = add(x_72651, Value((std::cos(a2_72654) * r4_72655))); add(t171779, Value(({ double t171778 = (num(g_72645) * 0.12); (t171778 * (num(({ const Value t171777[] = {sd_72646, Value(i_72650), Value(j_72648)}; call(G.hash_268, undefined, t171777, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t171781[] = {Value(3.0)}; invoke(t171780, NM(437), SITE(108109), t171781, uint32_t(1)); }); })); }), TX(67)); add(t171785, ({ const Value t171783 = add(y_72649, Value((std::sin(a2_72654) * r4_72655))); ({ const Value t171784[] = {Value(3.0)}; invoke(t171783, NM(437), SITE(108110), t171784, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_72647 = ({ Value t171787 = t_72647; add(t171787, add(p_72652, TX(4007))); }));
}
} }
} }
return t_72647;
}
// mug 72608
Value w11821(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_2441;
}
// cc 73213
Value w11887(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73312 = c[0]; Value ph_73313 = c[1]; Value r4_73314 = c[2]; 
Value a2_73315 = ({ const Value t172830[] = {Value((-0.6)), Value(0.6)}; call(r4_73314, undefined, t172830, uint32_t(2)); }); double ca_73316 = std::cos(num(a2_73315)); double sa_73317 = std::sin(num(a2_73315)); Value k_73318 = ({ const Value t172831[] = {Value(9.0), Value(12.0)}; call(r4_73314, undefined, t172831, uint32_t(2)); }); Value s0_73319 = ({ const Value t172832[] = {s2_73312, Value(7.0)}; call(G.hash_268, undefined, t172832, uint32_t(2)); }); Value s1_73320 = ({ const Value t172833[] = {s2_73312, Value(8.0)}; call(G.hash_268, undefined, t172833, uint32_t(2)); });
return Value(function(w11888, "", 3, {s0_73319, s1_73320, ph_73313, Value(ca_73316), Value(sa_73317), k_73318}, 2));
}
// silencer 77928
Value w12204(const Call& c) { Globals& G = *now_; (void)c;     Value p_75524 = c[0]; Value t178200 = c[1]; if (t178200.undef()) t178200 = Value(object()); Value s2_75525 = t178200; 
Value C7_75526 = (truthy(get(s2_75525, NM(1390), SITE(113003))) ? TX(1864) : TX(4131));
(void)({ const Value t178201 = p_75524; ({ const Value t178202[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_75525, NM(1390), SITE(113004))) ? TX(4612) : G.RUST_2407), Value(0.05)}; invoke(t178201, NM(570), SITE(113005), t178202, uint32_t(3)); }); });
(void)({ const Value t178203 = p_75524; ({ const Value t178204[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t178205 = p_75524; ({ const Value t178206[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(12103)}), listed({Value(0.6), C7_75526}), listed({Value(1.0), (truthy(get(s2_75525, NM(1390), SITE(113006))) ? TX(12104) : TX(12105))})}; invoke(t178205, NM(127), SITE(113007), t178206, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t178203, NM(61), SITE(113008), t178204, uint32_t(7)); }); });
(void)({ const Value t178207 = p_75524; ({ const Value t178208[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C7_75526, Value(0.055)}; invoke(t178207, NM(570), SITE(113009), t178208, uint32_t(3)); }); });
if (!truthy(get(s2_75525, NM(1390), SITE(113010)))) {
{
(void)({ const Value t178209 = p_75524; ({ const Value t178210[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(12106), Value(0.0)}; invoke(t178209, NM(171), SITE(113011), t178210, uint32_t(5)); }); });
(void)({ const Value t178211 = p_75524; ({ const Value t178212[] = {Value(0.12), Value(0.06), Value(0.016), TX(12106), Value(0.0)}; invoke(t178211, NM(171), SITE(113012), t178212, uint32_t(5)); }); });
}
}
return undefined;
}
// function 78187
Value w12233(const Call& c) { (void)c;   const Value p_75625 = c.fn->held_()[0]; const Value w_75628 = c.fn->held_()[1];  const Value t178626 = listOf(c[0]); Value t_75631 = element(t178626, 0.0); Value y_75632 = element(t178626, 1.0); Value z_75633 = element(t178626, 2.0); Value c2_75634 = element(t178626, 3.0); 
return ({ const Value t178627 = p_75625; ({ const Value t178628[] = {t_75631, Value((num(w_75628) / 2.0)), y_75632, z_75633, ({ const Value t178629 = c2_75634; truthy(t178629) ? t178629 : TX(12178); })}; invoke(t178627, NM(174), SITE(113230), t178628, uint32_t(5)); }); });
}
// function 78197
Value w12237(const Call& c) { (void)c;   const Value p_75641 = c.fn->held_()[0];  const Value t178650 = listOf(c[0]); Value a2_75643 = element(t178650, 0.0); Value w_75644 = element(t178650, 1.0); Value h4_75645 = element(t178650, 2.0); Value c2_75646 = element(t178650, 3.0); Value t_75647 = element(t178650, 4.0); 
(void)({ const Value t178651 = p_75641; ({ const Value t178652[] = {a2_75643, Value(0.0), w_75644, h4_75645, ({ const Value t178653 = p_75641; ({ const Value t178654[] = {a2_75643, Value(0.0), add(a2_75643, w_75644), Value(0.0), listed({Value(0.0), TX(5519)}), listed({Value(0.3), c2_75646}), listed({Value(1.0), TX(2710)})}; invoke(t178653, NM(127), SITE(113243), t178654, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t178651, NM(61), SITE(113244), t178652, uint32_t(7)); }); });
if (truthy(t_75647)) {
{
(void)({ const Value t178655 = p_75641; ({ const Value t178656[] = {add(a2_75643, Value(0.008)), Value((num(h4_75645) * 0.3)), Value((num(w_75644) - 0.016)), Value((num(h4_75645) * 0.36)), TX(4165), Value(0.0)}; invoke(t178655, NM(61), SITE(113245), t178656, uint32_t(6)); }); });
(void)({ const Value t178657 = p_75641; ({ const Value t178658[] = {t_75647, add(a2_75643, Value((num(w_75644) / 2.0))), Value((num(h4_75645) * 0.38)), Value((num(h4_75645) * 0.22)), TX(4309)}; invoke(t178657, NM(174), SITE(113246), t178658, uint32_t(5)); }); });
}
}
return undefined;
}
// blown 78553
Value w12291(const Call& c) { (void)c;     Value p_75783 = c[0]; Value G22_75784 = c[1]; Value t178997 = c[2]; if (t178997.undef()) t178997 = Value(0.0); Value pitch_75785 = t178997; Value t178998 = c[3]; if (t178998.undef()) t178998 = Value(0.0); Value j_75786 = t178998; Value t178999 = c[4]; if (t178999.undef()) t178999 = Value(object()); Value o_75787 = t178999; 
return ({ const Value t179000 = p_75783; ({ const Value t179001[] = {Value(0.0), get(G22_75784, NM(61), SITE(113432)), Value(function(w12292, "", 1, {G22_75784, j_75786, o_75787}, 2)), pitch_75785}; invoke(t179000, NM(664), SITE(113433), t179001, uint32_t(4)); }); });
}
// pen3 78559
Value w12294(const Call& c) { Globals& G = *now_; (void)c;     Value x_75790 = c[0]; Value k_75791 = c[1]; 
return ({ const Value t179010[] = {x_75790, k_75791}; construct(G.Pen2_2405, t179010, uint32_t(2)); });
}
// spotOf 81780
Value w12511(const Call& c) { Globals& G = *now_; (void)c;     Value w_76958 = c[0]; Value s2_76959 = c[1]; Value t_76960 = c[2]; Value d_76961 = c[3]; Value el2_76962 = c[4]; Value here3_76963 = c[5]; 
Value a2_76964 = ({ Value t181241; t181241 = ({ const Value t181243 = get(({ const Value t181242[] = {w_76958}; call(G.heavenOf_2335, undefined, t181242, uint32_t(1)); }), NM(329), SITE(114827)); if (t181243.none()) goto L181240; get(t181243, NM(60), SITE(114828)); }); L181240: t181241; });
if (truthy(({ const Value t181245 = ({ const bool t181244 = !truthy(a2_76964); t181244 ? Value(t181244) : get(get(w_76958, NM(104), SITE(114829)), NM(1064), SITE(114830)); }); truthy(t181245) ? t181245 : Value(less(el2_76962, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark5_76965 = ({ const Value t181246[] = {Value(({ const double t181249 = ({ Value t181247 = get(a2_76964, NM(417), SITE(114831)); Value t181248 = get(a2_76964, NM(275), SITE(114832)); Jmax(Jmax(num(t181247), num(t181248)), (0.8 * num(get(a2_76964, NM(1267), SITE(114833))))); }); truthy(t181249) ? t181249 : 0.0; }))}; call(G.clamp4_264, undefined, t181246, uint32_t(1)); }); double back6_76966 = ({ Value t181252 = ({ const Value t181250[] = {Value((-std::cos(num(d_76961)))), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t181250, uint32_t(3)); }); Jmax(Jmax(num(t181252), (0.85 * num(({ const Value t181251[] = {el2_76962, Value(26.0), Value(44.0)}; call(G.ease_267, undefined, t181251, uint32_t(3)); })))), 0.55); });
return Value(({ double t181261 = ({ double t181258 = ({ double t181254 = (num(dark5_76965) * back6_76966); (t181254 * num(({ const Value t181253[] = {el2_76962, Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t181253, uint32_t(3)); }))); }); (t181258 * num(({ const Value t181255[] = {({ const Value t181256[] = {get(w_76958, NM(492), SITE(114834)), Value(884.0), Value(({ double t181257 = (num(s2_76959) / 7000.0); (t181257 + (num(t_76960) * 0.8)); }))}; call(G.noise_269, undefined, t181256, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_267, undefined, t181255, uint32_t(3)); }))); }); (t181261 * (1.0 - num(({ const Value t181259[] = {({ const Value t181260 = get(here3_76963, NM(489), SITE(114835)); truthy(t181260) ? t181260 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t181259, uint32_t(3)); })))); }));
}
// borgo 86934
Value w12541(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77166 = c[0]; Value i_77167 = c[1]; Value T6_77168 = c[2]; 
Value A3_77169 = (truthy(({ const Value t181706[] = {K2_77166}; call(G.river3_2693, undefined, t181706, uint32_t(1)); })) ? ({ const Value t181705[] = {K2_77166, i_77167, T6_77168, Value(12.0)}; call(G.across_2699, undefined, t181705, uint32_t(4)); }) : made(SHAPE(1887), {T6_77168}));
if (!truthy(A3_77169)) {
return undefined;
}
Value P15_77170 = ({ const Value t181707[] = {K2_77166, get(A3_77169, NM(790), SITE(115077)), made(SHAPE(272), {Value((less(({ const Value t181708 = T6_77168; ({ const Value t181709[] = {Value(1.0)}; invoke(t181708, NM(61), SITE(115078), t181709, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2704, undefined, t181707, uint32_t(3)); }); double n3_77171 = (11.0 + double(i32((num(({ const Value t181710 = T6_77168; ({ const Value t181711[] = {Value(2.0)}; invoke(t181710, NM(61), SITE(115079), t181711, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_77172 = 3.0;
for (; (q2_77172 >= 0.0); (q2_77172 = (q2_77172 - 1.0))) {
{
double k_77173 = (n3_77171 - (q2_77172 * 2.0));
{ double e_77174 = 0.0;
for (; (e_77174 < k_77173); (e_77174 = (e_77174 + 1.0))) {
{
double a2_77175 = ({ double t181717 = ((e_77174 - (k_77173 / 2.0)) * 11.4); (t181717 + (5.0 * num(({ const Value t181714 = T6_77168; ({ const Value t181715[] = {Value(({ double t181716 = (q2_77172 * 20.0); (t181716 + e_77174); }))}; invoke(t181714, NM(61), SITE(115080), t181715, uint32_t(1)); }); })))); }); double b_77176 = ({ double t181720 = (q2_77172 * 8.5); (t181720 + (2.5 * num(({ const Value t181718 = T6_77168; ({ const Value t181719[] = {Value((40.0 + e_77174)), Value(q2_77172)}; invoke(t181718, NM(61), SITE(115081), t181719, uint32_t(2)); }); })))); });
if (less(({ const Value t181721 = T6_77168; ({ const Value t181722[] = {Value((60.0 + e_77174)), Value(q2_77172)}; invoke(t181721, NM(61), SITE(115082), t181722, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t181723[] = {P15_77170, Value((a2_77175 + 4.0)), Value(b_77176), Value(13.0), Value(double(i32(e_77174) & i32(3.0)))}; call(G.cypress_2702, undefined, t181723, uint32_t(5)); });
continue;
}
}
(void)({ const Value t181724[] = {P15_77170, Value(a2_77175), Value((b_77176 - (5.0 * double((q2_77172 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t181725 = T6_77168; ({ const Value t181726[] = {Value((80.0 + e_77174)), Value(q2_77172)}; invoke(t181725, NM(61), SITE(115083), t181726, uint32_t(2)); }); }))))), Value(({ double t181729 = (2.0 + double(i32((num(({ const Value t181727 = T6_77168; ({ const Value t181728[] = {Value((90.0 + e_77174)), Value(q2_77172)}; invoke(t181727, NM(61), SITE(115084), t181728, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t181729 + ((q2_77172 > 0.0) ? 1.0 : 0.0)); })), ({ Value t181731 = ({ Value t181730 = get(i_77167, NM(492), SITE(115085)); add(t181730, Value((e_77174 * 7.0))); }); add(t181731, Value((q2_77172 * 41.0))); }), made(SHAPE(1888), {Value(((q2_77172 == 0.0) && less(get(T6_77168, NM(302), SITE(115086)), Value(0.8), 1)))})}; call(G.casa_2705, undefined, t181724, uint32_t(7)); });
}
} }
if ((q2_77172 == 2.0)) {
(void)({ const Value t181732[] = {P15_77170, Value((6.0 + (20.0 * (num(({ const Value t181733 = T6_77168; ({ const Value t181734[] = {Value(4.0)}; invoke(t181733, NM(61), SITE(115087), t181734, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_77167, NM(492), SITE(115088)), Value(double(i32((num(({ const Value t181735 = T6_77168; ({ const Value t181736[] = {Value(5.0)}; invoke(t181735, NM(61), SITE(115089), t181736, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_2706, undefined, t181732, uint32_t(7)); });
}
}
} }
(void)({ const Value t181737 = P15_77170; ({ const Value t181738[] = {Value(((-n3_77171) * 6.0)), Value((-1.6)), Value((n3_77171 * 12.4)), Value(2.0), G.STONE2_2696}; invoke(t181737, NM(476), SITE(115090), t181738, uint32_t(5)); }); });
{ double e_77177 = 0.0;
for (; truthy(({ const bool t181740 = (e_77177 < 7.0); !t181740 ? Value(t181740) : get(A3_77169, NM(329), SITE(115091)); })); (e_77177 = (e_77177 + 1.0))) {
{
double a2_77178 = (((-n3_77171) * 5.6) + ((e_77177 * n3_77171) * 1.8));
(void)({ const Value t181741 = P15_77170; ({ const Value t181742[] = {listed({listed({Value(a2_77178), Value((-1.5))}), listed({Value((a2_77178 + 0.6)), Value((-2.6))}), listed({Value((a2_77178 + 5.0)), Value((-2.6))}), listed({Value((a2_77178 + 6.0)), Value((-1.4))})}), ({ Value t181743 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t181743, Jmod(e_77177, 3.0)); }), Value(false)}; invoke(t181741, NM(562), SITE(115092), t181742, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_77169, NM(329), SITE(115093)))) {
(void)({ const Value t181744[] = {K2_77166, P15_77170, Value(((-n3_77171) * 6.0)), Value((n3_77171 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror3_1168, undefined, t181744, uint32_t(6)); });
}
return undefined;
}
// lift 87682
Value w12613(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77662 = c[0]; Value i_77663 = c[1]; Value from4_77664 = c[2]; Value to2_77665 = c[3]; 
const Value t183086 = K2_77662; needObject(t183086); Value c2_77666 = get(t183086, NM(186), SITE(115956)); Value css12_77667 = get(t183086, NM(555), SITE(115957)); Value L5_77668 = get(t183086, NM(207), SITE(115958)); Value R6_77669 = ({ const Value t183087[] = {K2_77662, i_77663}; call(G.ropeOf_2728, undefined, t183087, uint32_t(2)); }); Value cols3_77670 = ({ const Value t183088 = K2_77662; ({ const Value t183089[] = {({ const Value t183090 = K2_77662; ({ const Value t183091[] = {({ const Value t183092 = get(K2_77662, NM(207), SITE(115959)); ({ const Value t183093[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t183092, NM(193), SITE(115960), t183093, uint32_t(1)); }); }), get(get(K2_77662, NM(207), SITE(115961)), NM(104), SITE(115962)), Value((0.4 * num(get(get(K2_77662, NM(207), SITE(115963)), NM(65), SITE(115964)))))}; invoke(t183090, NM(556), SITE(115965), t183091, uint32_t(3)); }); })}; invoke(t183088, NM(555), SITE(115966), t183089, uint32_t(1)); }); });
if ((({ double t183103 = ({ Value t183102 = ({ const Value t183094 = K2_77662; ({ const Value t183095[] = {({ const Value t183096 = R6_77669; ({ const Value t183097[] = {to2_77665}; invoke(t183096, NM(477), SITE(115967), t183097, uint32_t(1)); }); }), to2_77665}; invoke(t183094, NM(592), SITE(115968), t183095, uint32_t(2)); }); }); Jmin(num(t183102), num(({ const Value t183098 = K2_77662; ({ const Value t183099[] = {({ const Value t183100 = R6_77669; ({ const Value t183101[] = {from4_77664}; invoke(t183100, NM(477), SITE(115969), t183101, uint32_t(1)); }); }), from4_77664}; invoke(t183098, NM(592), SITE(115970), t183099, uint32_t(2)); }); }))); }); less(Value(t183103), add(get(K2_77662, NM(595), SITE(115971)), Value(90.0)), 1); }) || ({ double t183113 = ({ Value t183112 = ({ const Value t183104 = K2_77662; ({ const Value t183105[] = {({ const Value t183106 = R6_77669; ({ const Value t183107[] = {to2_77665}; invoke(t183106, NM(477), SITE(115972), t183107, uint32_t(1)); }); }), to2_77665}; invoke(t183104, NM(592), SITE(115973), t183105, uint32_t(2)); }); }); Jmax(num(t183112), num(({ const Value t183108 = K2_77662; ({ const Value t183109[] = {({ const Value t183110 = R6_77669; ({ const Value t183111[] = {from4_77664}; invoke(t183110, NM(477), SITE(115974), t183111, uint32_t(1)); }); }), from4_77664}; invoke(t183108, NM(592), SITE(115975), t183109, uint32_t(2)); }); }))); }); (t183113 < (num(get(get(K2_77662, NM(476), SITE(115976)), NM(7), SITE(115977))) - 90.0)); }))) {
return undefined;
}
for (Walk t183114(listed({Value(3.4), Value((-3.4))})); t183114.next();) { Value d_77672 = t183114.now();
{
(void)({ const Value t183115 = c2_77666; invoke(t183115, NM(119), SITE(115978), nullptr, uint32_t(0)); });
double n3_77673 = 22.0;
{ double e_77674 = 0.0;
for (; (e_77674 <= n3_77673); (e_77674 = (e_77674 + 1.0))) {
{
Value z_77675 = add(from4_77664, Value(({ double t183117 = (num(to2_77665) - num(from4_77664)); (t183117 * Jpow((e_77674 / n3_77673), 1.6)); })));
(void)({ const Value t183118 = c2_77666; const Value t183119 = element(t183118, (truthy(e_77674) ? TX(257) : TX(258))); ({ const Value t183120[] = {({ const Value t183121 = K2_77662; ({ const Value t183122[] = {add(({ const Value t183123 = R6_77669; ({ const Value t183124[] = {z_77675}; invoke(t183123, NM(477), SITE(115979), t183124, uint32_t(1)); }); }), d_77672), z_77675}; invoke(t183121, NM(592), SITE(115980), t183122, uint32_t(2)); }); }), ({ const Value t183125 = K2_77662; ({ const Value t183126[] = {({ const Value t183127 = R6_77669; ({ const Value t183128[] = {z_77675}; invoke(t183127, NM(8), SITE(115981), t183128, uint32_t(1)); }); }), z_77675}; invoke(t183125, NM(593), SITE(115982), t183126, uint32_t(2)); }); })}; call(t183119, t183118, t183120, uint32_t(2)); }); });
}
} }
(void)({ const Value t183129 = cols3_77670; set(c2_77666, NM(289), t183129, SITE(115983)); t183129; });
(void)({ const double t183130 = (less(from4_77664, Value(100.0), 0) ? 1.1 : 0.8); set(c2_77666, NM(290), Value(t183130), SITE(115984)); t183130; });
(void)({ const Value t183131 = c2_77666; invoke(t183131, NM(291), SITE(115985), nullptr, uint32_t(0)); });
}
}
Value draw5_77671 = Value(array());
for (Walk t183132(G.TOWERS_2727); t183132.next();) { const Value t183133 = listOf(t183132.now()); Value z_77676 = element(t183133, 0.0); Value h4_77677 = element(t183133, 1.0);
if ((less(z_77676, from4_77664, 3) && less(z_77676, to2_77665, 0))) {
(void)({ const Value t183134 = draw5_77671; ({ const Value t183135[] = {listed({z_77676, Value(0.0), h4_77677})}; invoke(t183134, NM(2), SITE(115986), t183135, uint32_t(1)); }); });
}
}
if (((less(get(K2_77662, NM(488), SITE(115987)), Value(7.6), 1) && less(get(K2_77662, NM(488), SITE(115988)), Value(22.5), 0)) && less(get(get(K2_77662, NM(501), SITE(115989)), NM(578), SITE(115990)), Value(19.0), 0))) {
{
double len3_77678 = 936.0; double gap3_77679 = 62.0; double go4_77680 = (num(get(K2_77662, NM(502), SITE(115991))) * 5.0);
for (Walk t183136(listed({Value(1.0), Value((-1.0))})); t183136.next();) { Value d_77681 = t183136.now();
{ double e_77682 = 0.0;
for (; (e_77682 < std::ceil((len3_77678 / gap3_77679))); (e_77682 = (e_77682 + 1.0))) {
{
double u_77683 = Jmod((Jmod(({ double t183139 = ({ double t183138 = (e_77682 * gap3_77679); (t183138 + (go4_77680 * num(d_77681))); }); (t183139 + (less(d_77681, Value(0.0), 1) ? 0.0 : 31.0)); }), len3_77678) + len3_77678), len3_77678); double z_77684 = (4.0 + u_77683);
if (((less(Value(z_77684), from4_77664, 3) && less(Value(z_77684), to2_77665, 0)) && (z_77684 > 11.0))) {
(void)({ const Value t183140 = draw5_77671; ({ const Value t183141[] = {listed({Value(z_77684), d_77681, Value(e_77682)})}; invoke(t183140, NM(2), SITE(115992), t183141, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t183142(({ const Value t183144 = draw5_77671; ({ const Value t183145[] = {Value(function(w12614, "", 2, {}, 2))}; invoke(t183144, NM(78), SITE(115993), t183145, uint32_t(1)); }); })); t183142.next();) { const Value t183143 = listOf(t183142.now()); Value z_77687 = element(t183143, 0.0); Value d_77688 = element(t183143, 1.0); Value e_77689 = element(t183143, 2.0);
{
double m3_77690 = ({ Value t183146 = get(K2_77662, NM(116), SITE(115994)); (num(t183146) / num(add(z_77687, get(K2_77662, NM(587), SITE(115995))))); }); Value mat5_77691 = ({ const Value t183147[] = {K2_77662, Value(Jmax(num(z_77687), 60.0))}; call(G.matAt2_2716, undefined, t183147, uint32_t(2)); }); Value X_77692 = ({ Value t183150 = ({ const Value t183148 = R6_77669; ({ const Value t183149[] = {z_77687}; invoke(t183148, NM(477), SITE(115996), t183149, uint32_t(1)); }); }); add(t183150, Value((num(d_77688) * 3.4))); }); Value P15_77693 = f477(K2_77662, made(SHAPE(88), {({ const Value t183151 = K2_77662; ({ const Value t183152[] = {X_77692, z_77687}; invoke(t183151, NM(592), SITE(115997), t183152, uint32_t(2)); }); }), ({ const Value t183153 = K2_77662; ({ const Value t183154[] = {(truthy(d_77688) ? ({ const Value t183155 = R6_77669; ({ const Value t183156[] = {z_77687}; invoke(t183155, NM(8), SITE(115998), t183156, uint32_t(1)); }); }) : ({ const Value t183157 = get(K2_77662, NM(104), SITE(115999)); ({ const Value t183158[] = {X_77692, z_77687}; invoke(t183157, NM(81), SITE(116000), t183158, uint32_t(2)); }); })), z_77687}; invoke(t183153, NM(593), SITE(116001), t183154, uint32_t(2)); }); }), Value(m3_77690), mat5_77691, ({ const Value t183159[] = {({ const Value t183160 = K2_77662; ({ const Value t183161[] = {get(K2_77662, NM(49), SITE(116002)), get(L5_77668, NM(579), SITE(116003)), ({ const Value t183162 = K2_77662; ({ const Value t183163[] = {Value(Jmax(num(z_77687), 60.0))}; invoke(t183162, NM(589), SITE(116004), t183163, uint32_t(1)); }); })}; invoke(t183160, NM(556), SITE(116005), t183161, uint32_t(3)); }); }), Value(0.7)}; call(css12_77667, undefined, t183159, uint32_t(2)); }), Value(function(w12615, "r", 1, {i_77663, e_77689}, 2))}), undefined);
if (!truthy(d_77688)) {
{
(void)({ const Value t183164 = P15_77693; ({ const Value t183165[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_77689, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t183164, NM(570), SITE(116006), t183165, uint32_t(6)); }); });
(void)({ const Value t183166 = P15_77693; ({ const Value t183167[] = {Value((-4.4)), Value((num(e_77689) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t183166, NM(476), SITE(116007), t183167, uint32_t(5)); }); });
for (Walk t183168(listed({Value((-3.4)), Value(3.4)})); t183168.next();) { Value q3_77696 = t183168.now();
(void)({ const Value t183169 = P15_77693; ({ const Value t183170[] = {Value((num(q3_77696) - 1.1)), Value((num(e_77689) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t183169, NM(476), SITE(116008), t183170, uint32_t(5)); }); });
}
(void)({ const Value t183171 = P15_77693; ({ const Value t183172[] = {Value(0.0), add(e_77689, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t183171, NM(133), SITE(116009), t183172, uint32_t(5)); }); });
continue;
}
}
Value q2_77694 = ({ Value t183174 = G.TINT_2713; element(t183174, Jmod(num(({ Value t183173 = get(i_77663, NM(492), SITE(116010)); add(t183173, Value((truthy(Jmod(num(e_77689), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t183175 = P15_77693; ({ const Value t183176[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_77690)))}; invoke(t183175, NM(210), SITE(116011), t183176, uint32_t(3)); }); });
(void)({ const Value t183177 = P15_77693; ({ const Value t183178[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_77694}; invoke(t183177, NM(562), SITE(116012), t183178, uint32_t(2)); }); });
(void)({ const Value t183179 = P15_77693; ({ const Value t183180[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t183181[] = {({ const Value t183182 = K2_77662; ({ const Value t183183[] = {({ const Value t183184 = K2_77662; ({ const Value t183185[] = {({ const Value t183186 = L5_77668; ({ const Value t183187[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t183186, NM(193), SITE(116013), t183187, uint32_t(1)); }); }), get(L5_77668, NM(579), SITE(116014)), Value(0.3)}; invoke(t183184, NM(556), SITE(116015), t183185, uint32_t(3)); }); }), G.WARM4_1157, Value((0.55 * num(({ const Value t183188 = L5_77668; ({ const Value t183189[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t183188, NM(220), SITE(116016), t183189, uint32_t(4)); }); }))))}; invoke(t183182, NM(556), SITE(116017), t183183, uint32_t(3)); }); })}; call(css12_77667, undefined, t183181, uint32_t(1)); })}; invoke(t183179, NM(562), SITE(116018), t183180, uint32_t(2)); }); });
if ((m3_77690 > 5.0)) {
{
{ double u_77697 = 0.0;
for (; (u_77697 < 3.0); (u_77697 = (u_77697 + 1.0))) {
if (less(({ const Value t183191[] = {get(i_77663, NM(492), SITE(116019)), e_77689, Value(u_77697)}; call(G.hash_268, undefined, t183191, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t183192 = P15_77693; ({ const Value t183193[] = {Value(((-0.62) + (u_77697 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t183192, NM(349), SITE(116020), t183193, uint32_t(5)); }); });
(void)({ const Value t183194 = P15_77693; ({ const Value t183195[] = {Value(((-0.84) + (u_77697 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t183197 = G.SUITS__2730; element(t183197, Jmod(({ double t183196 = (num(e_77689) * 3.0); (t183196 + u_77697); }), 6.0)); }), Value(false)}; invoke(t183194, NM(476), SITE(116021), t183195, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t183198 = P15_77693; ({ const Value t183199[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P15_77693, NM(190), SITE(116022)), Value(1.0)}; invoke(t183198, NM(210), SITE(116023), t183199, uint32_t(3)); }); });
if (truthy(({ const Value t183200[] = {K2_77662}; call(G.snowy_2718, undefined, t183200, uint32_t(1)); }))) {
(void)({ const Value t183201 = P15_77693; ({ const Value t183202[] = {({ const Value t183203 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t183204[] = {Value(function(w12616, "", 1, {}, 2))}; invoke(t183203, NM(16), SITE(116024), t183204, uint32_t(1)); }); }), ({ Value t183205 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t183205, Jmod(num(e_77689), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_77690)))}; invoke(t183201, NM(210), SITE(116025), t183202, uint32_t(3)); }); });
} else {
if (less(({ const Value t183206[] = {get(i_77663, NM(492), SITE(116026)), e_77689, Value(9.0)}; call(G.hash_268, undefined, t183206, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t183207(listed({Value((-0.45)), Value(0.45)})); t183207.next();) { Value a2_77699 = t183207.now();
(void)({ const Value t183208 = P15_77693; ({ const Value t183209[] = {a2_77699, Value((-3.3)), Value(0.33), null}; invoke(t183208, NM(349), SITE(116027), t183209, uint32_t(4)); }); });
}
(void)({ const Value t183210 = P15_77693; ({ const Value t183211[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t183210, NM(210), SITE(116028), t183211, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// summer 88413
Value w12702(const Call& c) { Globals& G = *now_; (void)c;     Value e_78074 = c[0]; 
return ({ const bool t184063 = (less(get(e_78074, NM(614), SITE(116544)), Value(135.0), 1) && less(get(e_78074, NM(614), SITE(116545)), Value(265.0), 0)); !t184063 ? Value(t184063) : ({ const Value t184062[] = {e_78074}; call(G.day2_2774, undefined, t184062, uint32_t(1)); }); });
}
// paloverde 89827
Value w12856(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185299[] = {Value(5.0), G.paloverde_2837}; call(G.set4_2830, undefined, t185299, uint32_t(2)); });
}
// function 92017
Value w13034(const Call& c) { (void)c;     Value a2_79690 = c[0]; Value b_79691 = c[1]; 
return Value(({ Value t188010 = element(a2_79690, 0.0); (num(t188010) - num(element(b_79691, 0.0))); }));
}
// cliffhouse 93739
Value w13156(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80180 = c[0]; Value i_80181 = c[1]; Value T6_80182 = c[2]; 
Value P15_80183 = ({ const Value t188960[] = {K2_80180, T6_80182, made(SHAPE(1565), {({ const Value t188961 = K2_80180; ({ const Value t188962[] = {Value(0.95), get(T6_80182, NM(302), SITE(119488))}; invoke(t188961, NM(34), SITE(119489), t188962, uint32_t(2)); }); }), Value((less(({ const Value t188963 = T6_80182; ({ const Value t188964[] = {Value(1.0)}; invoke(t188963, NM(61), SITE(119490), t188964, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188960, uint32_t(3)); }); Value s2_80184 = get(i_80181, NM(492), SITE(119491)); Value l_80185 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_80187 = 0.0;
for (; (e_80187 <= 10.0); (e_80187 = (e_80187 + 1.0))) {
(void)({ const Value t188966 = l_80185; ({ const Value t188967[] = {listed({Value(((-66.0) + (e_80187 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t188968[] = {s2_80184, Value(e_80187)}; call(G.hash_268, undefined, t188968, uint32_t(2)); })))))})}; invoke(t188966, NM(2), SITE(119492), t188967, uint32_t(1)); }); });
} }
(void)({ const Value t188969 = l_80185; ({ const Value t188970[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t188969, NM(2), SITE(119493), t188970, uint32_t(7)); }); });
(void)({ const Value t188971[] = {K2_80180, P15_80183, l_80185, G.RED11_2980, Value(9.0), Value(0.28)}; call(G.beds_2990, undefined, t188971, uint32_t(6)); });
(void)({ const Value t188972 = P15_80183; ({ const Value t188973[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t188972, NM(562), SITE(119494), t188973, uint32_t(3)); }); });
Value st6_80186 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_80188 = 0.0;
for (; (e_80188 < 9.0); (e_80188 = (e_80188 + 1.0))) {
{
double a2_80189 = ((-40.0) + (e_80188 * 9.4)); double h4_80190 = (4.0 + (6.0 * num(({ const Value t188975[] = {s2_80184, Value(e_80188), Value(4.0)}; call(G.hash_268, undefined, t188975, uint32_t(3)); })))); double w_80191 = (6.0 + (2.6 * num(({ const Value t188976[] = {s2_80184, Value(e_80188), Value(5.0)}; call(G.hash_268, undefined, t188976, uint32_t(3)); }))));
if ((e_80188 == 3.0)) {
{
(void)({ const Value t188977 = P15_80183; ({ const Value t188978[] = {Value(a2_80189), Value(14.0), Value(6.0), Value(13.0), st6_80186, Value(5.0)}; invoke(t188977, NM(570), SITE(119495), t188978, uint32_t(6)); }); });
(void)({ const Value t188979 = P15_80183; ({ const Value t188980[] = {Value((a2_80189 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t188979, NM(569), SITE(119496), t188980, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t188981 = P15_80183; ({ const Value t188982[] = {Value(a2_80189), Value(14.0), Value(w_80191), Value(h4_80190), (truthy(double(i32(e_80188) & i32(1.0))) ? st6_80186 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t188981, NM(476), SITE(119497), t188982, uint32_t(5)); }); });
(void)({ const Value t188983 = P15_80183; ({ const Value t188984[] = {Value((a2_80189 + 1.4)), Value(15.4), Value(2.0), Value(((h4_80190 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t188983, NM(569), SITE(119498), t188984, uint32_t(10)); }); });
}
} }
(void)({ const Value t188985 = P15_80183; ({ const Value t188986[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t188985, NM(210), SITE(119499), t188986, uint32_t(3)); }); });
(void)({ const Value t188987 = P15_80183; ({ const Value t188988[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t188987, NM(567), SITE(119500), t188988, uint32_t(3)); }); });
return undefined;
}
// pivot 94692
Value w13241(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80738 = c[0]; Value i_80739 = c[1]; Value T6_80740 = c[2]; 
Value P15_80741 = ({ const Value t190622[] = {K2_80738, T6_80740, made(SHAPE(272), {Value((less(({ const Value t190623 = T6_80740; ({ const Value t190624[] = {Value(1.0)}; invoke(t190623, NM(61), SITE(120490), t190624, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190622, uint32_t(3)); }); double n3_80742 = 6.0; double W9_80743 = 26.0; bool wet__80744 = (less(get(get(K2_80738, NM(501), SITE(120491)), NM(490), SITE(120492)), Value(4.0), 1) && less(get(({ const Value t190625 = get(K2_80738, NM(500), SITE(120493)); ({ const Value t190626[] = {get(i_80739, NM(103), SITE(120494)), Value(12.0)}; invoke(t190625, NM(81), SITE(120495), t190626, uint32_t(2)); }); }), NM(490), SITE(120496)), Value(4.0), 1));
(void)({ const Value t190627 = P15_80741; ({ const Value t190628[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t190629 = K2_80738; ({ const Value t190630[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t190629, NM(584), SITE(120497), t190630, uint32_t(2)); }); }), Value(false)}; invoke(t190627, NM(562), SITE(120498), t190628, uint32_t(3)); }); });
if (wet__80744) {
{ double e_80747 = 0.0;
for (; (e_80747 < (n3_80742 * 5.0)); (e_80747 = (e_80747 + 1.0))) {
{
double a2_80748 = ((-76.0) + ((e_80747 * W9_80743) / 5.0)); Value g_80749 = ({ const Value t190632 = get(K2_80738, NM(186), SITE(120499)); ({ const Value t190633[] = {Value(0.0), ({ const Value t190634 = P15_80741; ({ const Value t190635[] = {Value(3.6)}; invoke(t190634, NM(560), SITE(120500), t190635, uint32_t(1)); }); }), Value(0.0), ({ const Value t190636 = P15_80741; ({ const Value t190637[] = {Value(0.0)}; invoke(t190636, NM(560), SITE(120501), t190637, uint32_t(1)); }); })}; invoke(t190632, NM(301), SITE(120502), t190633, uint32_t(4)); }); }); Value q2_80750 = ({ const Value t190638 = K2_80738; ({ const Value t190639[] = {get(get(K2_80738, NM(207), SITE(120503)), NM(104), SITE(120504)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K2_80738, NM(207), SITE(120505)), NM(576), SITE(120506))))))}; invoke(t190638, NM(556), SITE(120507), t190639, uint32_t(3)); }); }); double al_80751 = (0.16 + (0.05 * std::sin(({ double t190640 = (num(get(K2_80738, NM(502), SITE(120508))) * 2.0); (t190640 + e_80747); }))));
(void)({ const Value t190641 = g_80749; ({ const Value t190642[] = {Value(0.0), ({ const Value t190643 = K2_80738; ({ const Value t190644[] = {q2_80750, Value((al_80751 * 1.6))}; invoke(t190643, NM(555), SITE(120509), t190644, uint32_t(2)); }); })}; invoke(t190641, NM(45), SITE(120510), t190642, uint32_t(2)); }); });
(void)({ const Value t190645 = g_80749; ({ const Value t190646[] = {Value(1.0), ({ const Value t190647 = K2_80738; ({ const Value t190648[] = {q2_80750, Value(0.0)}; invoke(t190647, NM(555), SITE(120511), t190648, uint32_t(2)); }); })}; invoke(t190645, NM(45), SITE(120512), t190646, uint32_t(2)); }); });
(void)({ const Value t190649 = P15_80741; ({ const Value t190650[] = {listed({listed({Value(a2_80748), Value(3.5)}), listed({Value((a2_80748 - 3.0)), Value(0.0)}), listed({Value((a2_80748 + 3.0)), Value(0.0)})})}; invoke(t190649, NM(314), SITE(120513), t190650, uint32_t(1)); }); });
(void)({ const Value t190651 = g_80749; set(get(K2_80738, NM(186), SITE(120514)), NM(27), t190651, SITE(120515)); t190651; });
(void)({ const Value t190652 = get(K2_80738, NM(186), SITE(120516)); invoke(t190652, NM(204), SITE(120517), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_80745 = Value(array()); Value low9_80746 = Value(array());
{ double e_80752 = 0.0;
for (; (e_80752 < n3_80742); (e_80752 = (e_80752 + 1.0))) {
{
double a2_80753 = ((-78.0) + (e_80752 * W9_80743)); Value l_80754 = Value(array());
{ double q2_80755 = 0.0;
for (; (q2_80755 <= 6.0); (q2_80755 = (q2_80755 + 1.0))) {
(void)({ const Value t190655 = l_80754; ({ const Value t190656[] = {listed({Value((a2_80753 + ((q2_80755 * W9_80743) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_80755) / 6.0)))))})}; invoke(t190655, NM(2), SITE(120518), t190656, uint32_t(1)); }); });
} }
(void)({ const Value t190657 = pipe6_80745; ({ const Value t190658[] = {l_80754}; invoke(t190657, NM(2), SITE(120519), t190658, uint32_t(1)); }); });
(void)({ const Value t190659 = low9_80746; ({ Arr* t190660 = array(2); t190660->push(listed({listed({Value(a2_80753), Value(3.6)}), listed({Value((a2_80753 + (W9_80743 * 0.3))), Value(3.0)}), listed({Value((a2_80753 + (W9_80743 * 0.7))), Value(3.0)}), listed({Value((a2_80753 + W9_80743)), Value(3.6)})})); spread(t190660, ({ const Value t190661 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t190662[] = {Value(function(w13242, "", 1, {Value(a2_80753), Value(W9_80743)}, 2))}; invoke(t190661, NM(16), SITE(120520), t190662, uint32_t(1)); }); })); const Value t190660r = invoke(t190659, NM(2), SITE(120521), t190660->a, uint32_t(t190660->n)); keep(t190660); t190660r; }); });
}
} }
(void)({ const Value t190663 = P15_80741; ({ const Value t190664[] = {low9_80746, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t190663, NM(210), SITE(120522), t190664, uint32_t(3)); }); });
(void)({ const Value t190665 = P15_80741; ({ const Value t190666[] = {pipe6_80745, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_80741, NM(302), SITE(120523))))))}; invoke(t190665, NM(210), SITE(120524), t190666, uint32_t(3)); }); });
{ double e_80757 = 0.0;
for (; (e_80757 <= n3_80742); (e_80757 = (e_80757 + 1.0))) {
{
double a2_80758 = ((-78.0) + (e_80757 * W9_80743));
(void)({ const Value t190668 = P15_80741; ({ const Value t190669[] = {listed({listed({listed({Value((a2_80758 - 1.9)), Value(0.7)}), listed({Value(a2_80758), Value(3.7)}), listed({Value((a2_80758 + 1.9)), Value(0.7)}), listed({Value((a2_80758 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t190668, NM(210), SITE(120525), t190669, uint32_t(3)); }); });
for (Walk t190670(listed({Value((-1.9)), Value(1.9)})); t190670.next();) { Value d_80759 = t190670.now();
(void)({ const Value t190671 = P15_80741; ({ const Value t190672[] = {add(Value(a2_80758), d_80759), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t190671, NM(349), SITE(120526), t190672, uint32_t(4)); }); });
}
(void)({ const Value t190673 = P15_80741; ({ const Value t190674[] = {Value(a2_80758), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_80757 == n3_80742) ? 0.9 : 0.0))}; invoke(t190673, NM(133), SITE(120527), t190674, uint32_t(5)); }); });
}
} }
return undefined;
}
// sunkcar 95031
Value w13290(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80997 = c[0]; Value q2_80998 = c[1]; Value T6_80999 = c[2]; 
Value P15_81000 = f477(K2_80997, T6_80999, made(SHAPE(272), {Value((less(({ const Value t191231 = T6_80999; ({ const Value t191232[] = {Value(1.0)}; invoke(t191231, NM(61), SITE(120910), t191232, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t191233 = get(K2_80997, NM(186), SITE(120911)); invoke(t191233, NM(35), SITE(120912), nullptr, uint32_t(0)); });
(void)({ const Value t191234 = get(K2_80997, NM(186), SITE(120913)); invoke(t191234, NM(119), SITE(120914), nullptr, uint32_t(0)); });
(void)({ const Value t191235 = get(K2_80997, NM(186), SITE(120915)); ({ const Value t191236[] = {Value((num(get(T6_80999, NM(7), SITE(120916))) - 90.0)), Value((num(get(T6_80999, NM(8), SITE(120917))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t191235, NM(120), SITE(120918), t191236, uint32_t(4)); }); });
(void)({ const Value t191237 = get(K2_80997, NM(186), SITE(120919)); invoke(t191237, NM(121), SITE(120920), nullptr, uint32_t(0)); });
(void)({ const Value t191238 = get(K2_80997, NM(186), SITE(120921)); ({ const Value t191239[] = {get(T6_80999, NM(7), SITE(120922)), get(T6_80999, NM(8), SITE(120923))}; invoke(t191238, NM(187), SITE(120924), t191239, uint32_t(2)); }); });
(void)({ const Value t191240 = get(K2_80997, NM(186), SITE(120925)); ({ const Value t191241[] = {Value((0.16 * num(get(P15_81000, NM(370), SITE(120926)))))}; invoke(t191240, NM(279), SITE(120927), t191241, uint32_t(1)); }); });
(void)({ const Value t191242 = get(K2_80997, NM(186), SITE(120928)); ({ const Value t191243[] = {Value((-num(get(T6_80999, NM(7), SITE(120929))))), Value((-num(get(T6_80999, NM(8), SITE(120930)))))}; invoke(t191242, NM(187), SITE(120931), t191243, uint32_t(2)); }); });
(void)({ const Value t191244 = P15_81000; ({ const Value t191245[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t191244, NM(562), SITE(120932), t191245, uint32_t(2)); }); });
(void)({ const Value t191246 = P15_81000; ({ const Value t191247[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t191246, NM(562), SITE(120933), t191247, uint32_t(2)); }); });
(void)({ const Value t191248 = get(K2_80997, NM(186), SITE(120934)); invoke(t191248, NM(40), SITE(120935), nullptr, uint32_t(0)); });
(void)({ const Value t191249 = P15_81000; ({ const Value t191250[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t191251 = K2_80997; ({ const Value t191252[] = {({ const Value t191253 = K2_80997; ({ const Value t191254[] = {get(get(K2_80997, NM(207), SITE(120936)), NM(104), SITE(120937)), G.WHITE3_1156, Value((0.3 * num(get(get(K2_80997, NM(207), SITE(120938)), NM(576), SITE(120939)))))}; invoke(t191253, NM(556), SITE(120940), t191254, uint32_t(3)); }); }), Value(0.5)}; invoke(t191251, NM(555), SITE(120941), t191252, uint32_t(2)); }); }), Value(1.4)}; invoke(t191249, NM(210), SITE(120942), t191250, uint32_t(3)); }); });
return undefined;
}
// h4 97501
Value f13508(double n4_82249, Value s2_82244) { Globals& G = *now_; 
return ({ const Value t194274[] = {s2_82244, Value(n4_82249)}; call(G.hash_268, undefined, t194274, uint32_t(2)); });
}
// tuft2 97589
Value w13523(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82353 = c[0]; 
Value L5_82354 = Value(array()); double n3_82355 = 15.0;
{ double i_82356 = 0.0;
for (; (i_82356 < n3_82355); (i_82356 = (i_82356 + 1.0))) {
{
double u_82357 = (((({ double t194379 = i_82356; (t194379 + (0.7 * (num(({ const Value t194378[] = {s2_82353, Value(i_82356)}; call(G.hash_268, undefined, t194378, uint32_t(2)); })) - 0.5))); }) / (n3_82355 - 1.0)) * 2.0) - 1.0); double r4_82358 = (0.55 + ((0.45 * num(({ const Value t194380[] = {s2_82353, Value(i_82356), Value(2.0)}; call(G.hash_268, undefined, t194380, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_82357))))); double x_82359 = (u_82357 * (0.34 + (0.3 * num(({ const Value t194381[] = {s2_82353, Value(i_82356), Value(3.0)}; call(G.hash_268, undefined, t194381, uint32_t(3)); }))))); double y_82360 = (r4_82358 * (1.0 - ((0.28 * u_82357) * u_82357))); double b_82361 = (u_82357 * 0.2); double w_82362 = 0.026;
(void)({ const Value t194382 = L5_82354; ({ const Value t194383[] = {listed({listed({Value((b_82361 - w_82362)), Value(0.0)}), listed({Value(((b_82361 + ((x_82359 - b_82361) * 0.22)) - (w_82362 * 0.8))), Value((y_82360 * 0.6))}), listed({Value((x_82359 - (Jsign(u_82357) * 0.01))), Value(y_82360)}), listed({Value(((b_82361 + ((x_82359 - b_82361) * 0.22)) + (w_82362 * 0.8))), Value((y_82360 * 0.58))}), listed({Value((b_82361 + w_82362)), Value(0.0)})})}; invoke(t194382, NM(2), SITE(122772), t194383, uint32_t(1)); }); });
}
} }
return ({ const Value t194384[] = {({ const Value t194385[] = {L5_82354}; call(G.many2_3054, undefined, t194385, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far4_3058, undefined, t194384, uint32_t(2)); });
}
// school 98732
Value w13705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83137 = c[0]; Value i_83138 = c[1]; Value T6_83139 = c[2]; 
if (!truthy(({ const Value t196193[] = {K2_83137, i_83138, Value((-40.0)), Value(40.0)}; call(G.wide2_3118, undefined, t196193, uint32_t(4)); }))) {
return undefined;
}
Value P15_83140 = ({ const Value t196194[] = {K2_83137, i_83138, T6_83139}; call(G.at9_3117, undefined, t196194, uint32_t(3)); }); Value wall6_83141 = element(G.STRONG_3088, 7.0); double lit8_83142 = (num(({ const Value t196195[] = {K2_83137}; call(G.lampOn2_3115, undefined, t196195, uint32_t(1)); })) * 0.3);
for (Walk t196196(listed({Value((-22.0)), Value(2.0)})); t196196.next();) { Value x_83143 = t196196.now();
{
(void)({ const Value t196197[] = {K2_83137, P15_83140, get(T6_83139, NM(559), SITE(123865)), add(get(i_83138, NM(492), SITE(123866)), x_83143), made(SHAPE(2054), {x_83143, Value(19.0), Value(3.0), wall6_83141, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit8_83142), Value(true)})}; call(G.tinhouse_7656, undefined, t196197, uint32_t(5)); });
(void)({ const Value t196198 = P15_83140; ({ const Value t196199[] = {x_83143, Value(0.0), Value(19.0), Value(0.9), ({ const Value t196200 = T6_83139; ({ const Value t196201[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t196200, NM(559), SITE(123867), t196201, uint32_t(1)); }); }), Value(false)}; invoke(t196198, NM(476), SITE(123868), t196199, uint32_t(6)); }); });
}
}
(void)({ const Value t196202 = P15_83140; ({ const Value t196203[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T6_83139, NM(49), SITE(123869)), Value(1.2)}; invoke(t196202, NM(210), SITE(123870), t196203, uint32_t(3)); }); });
{
double w_83144 = (num(get(K2_83137, NM(502), SITE(123871))) * 3.0); Value l_83145 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_83146 = 0.0;
for (; (e_83146 <= 6.0); (e_83146 = (e_83146 + 1.0))) {
(void)({ const Value t196205 = l_83145; ({ const Value t196206[] = {listed({Value((24.0 + (e_83146 * 0.45))), Value((7.8 + (0.16 * std::sin((w_83144 - e_83146)))))})}; invoke(t196205, NM(2), SITE(123872), t196206, uint32_t(1)); }); });
} }
{ double e_83147 = 6.0;
for (; (e_83147 >= 0.0); (e_83147 = (e_83147 - 1.0))) {
(void)({ const Value t196208 = l_83145; ({ const Value t196209[] = {listed({Value((24.0 + (e_83147 * 0.45))), Value((6.4 + (0.16 * std::sin((w_83144 - e_83147)))))})}; invoke(t196208, NM(2), SITE(123873), t196209, uint32_t(1)); }); });
} }
(void)({ const Value t196210 = P15_83140; ({ const Value t196211[] = {l_83145, ({ const Value t196212 = T6_83139; ({ const Value t196213[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t196212, NM(559), SITE(123874), t196213, uint32_t(1)); }); })}; invoke(t196210, NM(562), SITE(123875), t196211, uint32_t(2)); }); });
}
if (less(({ const Value t196214 = T6_83139; ({ const Value t196215[] = {Value(2.0)}; invoke(t196214, NM(61), SITE(123876), t196215, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t196216 = P15_83140; ({ const Value t196217[] = {TX(13077), Value(11.5), Value(3.2), Value(1.05), ({ const Value t196218 = K2_83137; ({ const Value t196219[] = {G.WHITE12_3085, Value(0.85)}; invoke(t196218, NM(555), SITE(123877), t196219, uint32_t(2)); }); })}; invoke(t196216, NM(39), SITE(123878), t196217, uint32_t(5)); }); });
}
(void)f2974(K2_83137, P15_83140, get(T6_83139, NM(559), SITE(123879)), (-25.0), 0.8);
(void)({ double t196220 = (num(get(i_83138, NM(103), SITE(123880))) - 1.4); double t196221 = (num(get(i_83138, NM(493), SITE(123881))) - 3.0); Value t196222 = get(i_83138, NM(492), SITE(123882)); f2980(K2_83137, TX(2175), Value(t196220), Value(t196221), Value(7.0), t196222, get(T6_83139, NM(559), SITE(123883)), undefined, undefined); });
(void)({ const Value t196223[] = {K2_83137, ({ const Value t196224[] = {K2_83137, get(i_83138, NM(492), SITE(123884)), Value(1.4)}; call(G.day10_3080, undefined, t196224, uint32_t(3)); }), Value(function(w13706, "", 0, {K2_83137, i_83138}, 2))}; call(G.show_3082, undefined, t196223, uint32_t(3)); });
return undefined;
}
// pan 98797
Value w13714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83176 = c[0]; Value i_83177 = c[1]; Value T6_83178 = c[2]; 
const Value t196348 = K2_83176; needObject(t196348); Value c2_83179 = get(t196348, NM(186), SITE(123970)); Value PX_83180 = get(t196348, NM(592), SITE(123971)); Value PY_83181 = get(t196348, NM(593), SITE(123972)); Value L5_83182 = get(t196348, NM(207), SITE(123973)); Value y_83183 = ({ const Value t196349 = get(K2_83176, NM(104), SITE(123974)); ({ const Value t196350[] = {get(i_83177, NM(103), SITE(123975)), get(i_83177, NM(493), SITE(123976))}; invoke(t196349, NM(81), SITE(123977), t196350, uint32_t(2)); }); });
if (!truthy(({ const Value t196351[] = {K2_83176, i_83177, Value((-240.0)), Value(240.0)}; call(G.wide2_3118, undefined, t196351, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t196352 = c2_83179; invoke(t196352, NM(119), SITE(123978), nullptr, uint32_t(0)); });
{ double e_83184 = 0.0;
for (; (e_83184 <= 20.0); (e_83184 = (e_83184 + 1.0))) {
{
double a2_83185 = ({ double t196354 = (e_83184 / 20.0); (t196354 * G.TAU39_3084); });
(void)({ const Value t196355 = c2_83179; const Value t196356 = element(t196355, (truthy(e_83184) ? TX(257) : TX(258))); ({ const Value t196357[] = {({ const Value t196358[] = {add(get(i_83177, NM(103), SITE(123979)), Value((std::cos(a2_83185) * 230.0))), add(get(i_83177, NM(493), SITE(123980)), Value((std::sin(a2_83185) * 70.0)))}; call(PX_83180, undefined, t196358, uint32_t(2)); }), Value((num(({ const Value t196359[] = {Value((num(y_83183) - 0.5)), add(get(i_83177, NM(493), SITE(123981)), Value((std::sin(a2_83185) * 70.0)))}; call(PY_83181, undefined, t196359, uint32_t(2)); })) - 1.0))}; call(t196356, t196355, t196357, uint32_t(2)); }); });
}
} }
(void)({ const Value t196360 = c2_83179; invoke(t196360, NM(277), SITE(123982), nullptr, uint32_t(0)); });
(void)({ const Value t196367 = ({ const Value t196361 = K2_83176; ({ const Value t196362[] = {({ const Value t196363 = K2_83176; ({ const Value t196364[] = {get(i_83177, NM(493), SITE(123983)), ({ const Value t196365 = L5_83182; ({ const Value t196366[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t196365, NM(193), SITE(123984), t196366, uint32_t(1)); }); })}; invoke(t196363, NM(372), SITE(123985), t196364, uint32_t(2)); }); }), Value(0.92)}; invoke(t196361, NM(555), SITE(123986), t196362, uint32_t(2)); }); }); set(c2_83179, NM(27), t196367, SITE(123987)); t196367; });
(void)({ const Value t196368 = c2_83179; invoke(t196368, NM(204), SITE(123988), nullptr, uint32_t(0)); });
if (less(({ const Value t196369[] = {K2_83176}; call(G.green2_3127, undefined, t196369, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t196370[] = {K2_83176, i_83177, Value((-120.0)), Value(110.0), Value((num(get(i_83177, NM(493), SITE(123989))) - 24.0)), add(get(i_83177, NM(493), SITE(123990)), Value(24.0)), Value((num(y_83183) - 0.4)), Value(0.8)}; call(G.flatWater_3123, undefined, t196370, uint32_t(8)); });
} else {
if ((less(get(get(K2_83176, NM(501), SITE(123991)), NM(490), SITE(123992)), Value(27.0), 1) && less(get(L5_83182, NM(576), SITE(123993)), Value(0.5), 1))) {
{
(void)({ const Value t196373 = ({ const Value t196371 = K2_83176; ({ const Value t196372[] = {get(L5_83182, NM(579), SITE(123994)), Value(0.5)}; invoke(t196371, NM(555), SITE(123995), t196372, uint32_t(2)); }); }); set(c2_83179, NM(27), t196373, SITE(123996)); t196373; });
{ double e_83186 = 0.0;
for (; (e_83186 < 6.0); (e_83186 = (e_83186 + 1.0))) {
(void)({ const Value t196375 = c2_83179; ({ const Value t196376[] = {({ const Value t196377[] = {Value(({ double t196380 = ({ double t196378 = (num(get(i_83177, NM(103), SITE(123997))) - 160.0); (t196378 + (e_83186 * 60.0)); }); (t196380 + (8.0 * std::sin(({ double t196379 = (num(get(K2_83176, NM(502), SITE(123998))) * 0.4); (t196379 + e_83186); })))); })), get(i_83177, NM(493), SITE(123999))}; call(PX_83180, undefined, t196377, uint32_t(2)); }), ({ Value t196382 = add(({ const Value t196381[] = {y_83183, add(get(i_83177, NM(493), SITE(124000)), Value(40.0))}; call(PY_83181, undefined, t196381, uint32_t(2)); }), Value(1.0)); add(t196382, Value(double(i32(e_83186) & i32(1.0)))); }), Value((50.0 * num(get(T6_83178, NM(302), SITE(124001))))), Value(1.2)}; invoke(t196375, NM(46), SITE(124002), t196376, uint32_t(4)); }); });
} }
}
}
}
{ double j_83187 = 0.0;
for (; (j_83187 < 6.0); (j_83187 = (j_83187 + 1.0))) {
(void)({ const Value t196384 = K2_83176; ({ const Value t196385[] = {((j_83187 < 4.0) ? TX(13043) : TX(13042)), Value(({ double t196386 = (num(get(i_83177, NM(103), SITE(124003))) - 40.0); (t196386 + (j_83187 * 15.0)); })), get(i_83177, NM(493), SITE(124004)), made(SHAPE(2035), {Value((truthy(double(i32(j_83187) & i32(1.0))) ? 1.0 : (-1.0))), get(K2_83176, NM(502), SITE(124005))})}; invoke(t196384, NM(1152), SITE(124006), t196385, uint32_t(4)); }); });
} }
return undefined;
}
// function 100158
Value w13836(const Call& c) { (void)c;     Value v_83772 = c[0]; 
return Value((num(v_83772) * 0.8));
}
// kilns 101823
Value w13984(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84488 = c[0]; Value i_84489 = c[1]; Value T6_84490 = c[2]; 
const Value t199814 = T6_84490; needObject(t199814); Value r4_84491 = get(t199814, NM(61), SITE(126080)); Value P15_84492 = ({ const Value t199815[] = {K2_84488, get(T6_84490, NM(477), SITE(126081)), add(get(T6_84490, NM(8), SITE(126082)), Value(1.0)), get(T6_84490, NM(302), SITE(126083)), get(T6_84490, NM(49), SITE(126084))}; call(G.pen5_3174, undefined, t199815, uint32_t(5)); }); const Value t199816 = K2_84488; needObject(t199816); Value c2_84493 = get(t199816, NM(186), SITE(126085)); Value time_84494 = get(t199816, NM(502), SITE(126086)); double n3_84495 = (3.0 + double(i32((num(({ const Value t199817[] = {Value(1.0)}; call(r4_84491, undefined, t199817, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t199818 = 0.9; set(c2_84493, NM(290), Value(t199818), SITE(126087)); t199818; });
(void)({ const Value t199819 = P15_84492; ({ const Value t199820[] = {Value((((-n3_84495) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t199821 = T6_84490; ({ const Value t199822[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t199821, NM(559), SITE(126088), t199822, uint32_t(1)); }); })}; invoke(t199819, NM(476), SITE(126089), t199820, uint32_t(5)); }); });
(void)({ const Value t199823 = P15_84492; ({ const Value t199824[] = {listed({listed({Value((((-n3_84495) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_84495) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_84495) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t199825 = T6_84490; ({ const Value t199826[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t199825, NM(559), SITE(126090), t199826, uint32_t(1)); }); })}; invoke(t199823, NM(562), SITE(126091), t199824, uint32_t(2)); }); });
{ double j_84496 = 0.0;
for (; (j_84496 < n3_84495); (j_84496 = (j_84496 + 1.0))) {
{
double a2_84497 = (((j_84496 - (n3_84495 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t199828 = P15_84492; ({ const Value t199829[] = {listed({listed({Value((a2_84497 - 4.0)), Value(0.0)}), listed({Value((a2_84497 - 4.6)), Value(6.0), Value((a2_84497 - 1.0)), Value(10.6)}), listed({Value((a2_84497 - 0.9)), Value(12.0)}), listed({Value((a2_84497 + 0.9)), Value(12.0)}), listed({Value((a2_84497 + 1.0)), Value(10.6)}), listed({Value((a2_84497 + 4.6)), Value(6.0), Value((a2_84497 + 4.0)), Value(0.0)})}), ({ const Value t199830 = T6_84490; ({ const Value t199831[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t199830, NM(559), SITE(126092), t199831, uint32_t(1)); }); })}; invoke(t199828, NM(747), SITE(126093), t199829, uint32_t(2)); }); });
(void)({ const Value t199832 = P15_84492; ({ const Value t199833[] = {listed({listed({Value((a2_84497 - 1.0)), Value(0.0)}), listed({Value((a2_84497 - 1.0)), Value(2.2), Value(a2_84497), Value(2.3)}), listed({Value((a2_84497 + 1.0)), Value(2.2), Value((a2_84497 + 1.0)), Value(0.0)})}), ({ const Value t199834 = K2_84488; ({ const Value t199835[] = {({ const Value t199836 = K2_84488; ({ const Value t199837[] = {({ const Value t199838 = get(K2_84488, NM(207), SITE(126094)); ({ const Value t199839[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t199838, NM(193), SITE(126095), t199839, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_84496, 2.0)) ? (0.9 * num(get(get(K2_84488, NM(207), SITE(126096)), NM(65), SITE(126097)))) : 0.0))}; invoke(t199836, NM(556), SITE(126098), t199837, uint32_t(3)); }); })}; invoke(t199834, NM(555), SITE(126099), t199835, uint32_t(1)); }); })}; invoke(t199832, NM(747), SITE(126100), t199833, uint32_t(2)); }); });
if (less(get(T6_84490, NM(302), SITE(126101)), Value(1.6), 1)) {
(void)({ const Value t199840 = P15_84492; ({ const Value t199841[] = {({ const Value t199842 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t199843[] = {Value(function(w13985, "", 1, {Value(a2_84497)}, 2))}; invoke(t199842, NM(16), SITE(126102), t199843, uint32_t(1)); }); }), ({ const Value t199844 = K2_84488; ({ const Value t199845[] = {G.BLACK12_3166, Value(0.22)}; invoke(t199844, NM(555), SITE(126103), t199845, uint32_t(2)); }); }), Value(0.7)}; invoke(t199840, NM(210), SITE(126104), t199841, uint32_t(3)); }); });
}
if ((Jmod(j_84496, 2.0) == 0.0)) {
{ double e_84499 = 0.0;
for (; (e_84499 < 6.0); (e_84499 = (e_84499 + 1.0))) {
{
Value u_84500 = ({ double t199847 = e_84499; f417(time_84494, 0.06, t199847, Value(6.0), Value((j_84496 * 0.2))); });
(void)({ Value t199855 = ({ const Value t199848 = P15_84492; ({ const Value t199849[] = {Value((a2_84497 + (num(u_84500) * 14.0)))}; invoke(t199848, NM(477), SITE(126105), t199849, uint32_t(1)); }); }); Value t199856 = ({ const Value t199850 = P15_84492; ({ const Value t199851[] = {Value((12.5 + (num(u_84500) * 13.0)))}; invoke(t199850, NM(560), SITE(126106), t199851, uint32_t(1)); }); }); double t199857 = ({ double t199852 = (0.7 + (num(u_84500) * 3.0)); (t199852 * num(get(T6_84490, NM(302), SITE(126107)))); }); Value t199858 = ({ const Value t199853 = K2_84488; ({ const Value t199854[] = {get(get(K2_84488, NM(207), SITE(126108)), NM(579), SITE(126109)), get(get(K2_84488, NM(207), SITE(126110)), NM(49), SITE(126111)), Value(0.25)}; invoke(t199853, NM(556), SITE(126112), t199854, uint32_t(3)); }); }); double t199859 = (0.4 * (1.0 - num(u_84500))); f425(c2_84493, t199855, t199856, t199857, t199858, Value(t199859), Value(e_84499)); });
}
} }
}
if (truthy(({ const bool t199860 = less(get(get(K2_84488, NM(207), SITE(126113)), NM(65), SITE(126114)), Value(0.01), 1); !t199860 ? Value(t199860) : Value(Jmod(j_84496, 2.0)); }))) {
(void)({ const Value t199861[] = {K2_84488, ({ const Value t199862 = P15_84492; ({ const Value t199863[] = {Value(a2_84497)}; invoke(t199862, NM(477), SITE(126115), t199863, uint32_t(1)); }); }), ({ const Value t199864 = P15_84492; ({ const Value t199865[] = {Value(1.0)}; invoke(t199864, NM(560), SITE(126116), t199865, uint32_t(1)); }); }), Value((5.0 * num(get(T6_84490, NM(302), SITE(126117))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K2_84488, NM(207), SITE(126118)), NM(65), SITE(126119)))))}; call(G.glow3_3175, undefined, t199861, uint32_t(6)); });
}
}
} }
return undefined;
}
// r4 103154
Value f14071(Value n3_85313, Value i_85303) { Globals& G = *now_; 
return ({ const Value t202378[] = {get(i_85303, NM(492), SITE(127842)), n3_85313}; call(G.hash_268, undefined, t202378, uint32_t(2)); });
}
Value w14071(const Call& c) { (void)c; const Value i_85303 = c.fn->held_()[0]; return Value(f14071(c[0], i_85303)); }
// function 103313
Value w14090(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_85371 = c.fn->held_()[0];  Value j_85374 = c[0]; 
return listed({Value((num(({ Value t202512 = add(j_85374, Value(0.5)); add(t202512, Value((0.3 * (num(({ const Value t202511[] = {sd_85371, Value(2300.0), j_85374}; call(G.hash_268, undefined, t202511, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t202513[] = {sd_85371, Value(2301.0), j_85374}; call(G.hash_268, undefined, t202513, uint32_t(3)); })))))});
}
// posthall 104143
Value w14117(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85598 = c[0]; Value i_85599 = c[1]; Value T6_85600 = c[2]; 
Value P15_85601 = ({ const Value t203167[] = {K2_85598, i_85599, T6_85600}; call(G.PT_3256, undefined, t203167, uint32_t(3)); }); const Value t203168 = T6_85600; needObject(t203168); Value r4_85602 = get(t203168, NM(61), SITE(128293)); Value wall6_85603 = ({ const Value t203169 = T6_85600; ({ const Value t203170[] = {({ Value t203172 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t203172, double(i32((num(({ const Value t203171[] = {Value(1.0)}; call(r4_85602, undefined, t203171, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203169, NM(559), SITE(128294), t203170, uint32_t(1)); }); }); Value pale2_85604 = ({ const Value t203173 = T6_85600; ({ const Value t203174[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t203173, NM(559), SITE(128295), t203174, uint32_t(1)); }); }); Value roof6_85605 = ({ const Value t203175 = T6_85600; ({ const Value t203176[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t203175, NM(559), SITE(128296), t203176, uint32_t(1)); }); }); Value sh4_85606 = ({ const Value t203177 = T6_85600; ({ const Value t203178[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t203177, NM(559), SITE(128297), t203178, uint32_t(1)); }); });
(void)({ const Value t203179 = P15_85601; ({ const Value t203180[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t203181 = T6_85600; ({ const Value t203182[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t203181, NM(559), SITE(128298), t203182, uint32_t(1)); }); })}; invoke(t203179, NM(476), SITE(128299), t203180, uint32_t(5)); }); });
(void)({ const Value t203183 = P15_85601; ({ const Value t203184[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall6_85603}; invoke(t203183, NM(476), SITE(128300), t203184, uint32_t(5)); }); });
(void)({ const Value t203185 = P15_85601; ({ const Value t203186[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall6_85603}; invoke(t203185, NM(476), SITE(128301), t203186, uint32_t(5)); }); });
(void)({ const Value t203187 = P15_85601; ({ const Value t203188[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof6_85605}; invoke(t203187, NM(562), SITE(128302), t203188, uint32_t(2)); }); });
(void)({ const Value t203189 = P15_85601; ({ const Value t203190[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof6_85605}; invoke(t203189, NM(562), SITE(128303), t203190, uint32_t(2)); }); });
(void)({ const Value t203191 = P15_85601; ({ const Value t203192[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall6_85603}; invoke(t203191, NM(747), SITE(128304), t203192, uint32_t(2)); }); });
(void)({ const Value t203193 = P15_85601; ({ const Value t203194[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_85604}; invoke(t203193, NM(476), SITE(128305), t203194, uint32_t(5)); }); });
(void)({ const Value t203195 = P15_85601; ({ const Value t203196[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_85604, Value(false)}; invoke(t203195, NM(476), SITE(128306), t203196, uint32_t(6)); }); });

for (Walk t203197(listed({Value((-1.0)), Value(1.0)})); t203197.next();) { Value d_85614 = t203197.now();
{ double e_85615 = 0.0;
for (; (e_85615 < 5.0); (e_85615 = (e_85615 + 1.0))) {
{
(void)({ double t203201 = (num(d_85614) * (8.0 + (e_85615 * 3.0))); f14118(t203201, 1.6, 0.85, 2.6, ({ const Value t203199[] = {Value(({ double t203200 = (10.0 + e_85615); (t203200 + (less(d_85614, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_85602, undefined, t203199, uint32_t(1)); }), P15_85601, K2_85598, sh4_85606, pale2_85604); });
(void)({ double t203204 = (num(d_85614) * (8.0 + (e_85615 * 3.0))); f14118(t203204, 5.5, 0.85, 2.7, ({ const Value t203202[] = {Value(({ double t203203 = (20.0 + e_85615); (t203203 + (less(d_85614, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_85602, undefined, t203202, uint32_t(1)); }), P15_85601, K2_85598, sh4_85606, pale2_85604); });
}
} }
}
(void)({ const Value t203205 = P15_85601; ({ const Value t203206[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t203207 = K2_85598; ({ const Value t203208[] = {({ const Value t203209 = K2_85598; ({ const Value t203210[] = {({ const Value t203211 = get(K2_85598, NM(207), SITE(128307)); ({ const Value t203212[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t203211, NM(193), SITE(128308), t203212, uint32_t(1)); }); }), G.WARM16_3251, Value((0.7 * num(get(get(K2_85598, NM(207), SITE(128309)), NM(65), SITE(128310)))))}; invoke(t203209, NM(556), SITE(128311), t203210, uint32_t(3)); }); })}; invoke(t203207, NM(555), SITE(128312), t203208, uint32_t(1)); }); })}; invoke(t203205, NM(747), SITE(128313), t203206, uint32_t(2)); }); });
(void)f14118((-3.8), 6.0, 0.8, 2.8, ({ const Value t203213[] = {Value(31.0)}; call(r4_85602, undefined, t203213, uint32_t(1)); }), P15_85601, K2_85598, sh4_85606, pale2_85604);
(void)f14118(3.8, 6.0, 0.8, 2.8, ({ const Value t203214[] = {Value(32.0)}; call(r4_85602, undefined, t203214, uint32_t(1)); }), P15_85601, K2_85598, sh4_85606, pale2_85604);
(void)({ const Value t203215 = P15_85601; ({ const Value t203216[] = {Value(0.0), Value(9.3), Value(1.25), pale2_85604}; invoke(t203215, NM(349), SITE(128314), t203216, uint32_t(4)); }); });
double h4_85608 = Jmod(num(get(get(K2_85598, NM(268), SITE(128315)), NM(174), SITE(128316))), 12.0);
(void)({ const Value t203217 = P15_85601; ({ const Value t203218[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_85608 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_85608 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_85608, 1.0) * G.TAU42_3249)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_85608, 1.0) * G.TAU42_3249)) * 0.95)))})})}), get(T6_85600, NM(49), SITE(128317)), Value(1.1)}; invoke(t203217, NM(210), SITE(128318), t203218, uint32_t(3)); }); });
(void)({ const Value t203219[] = {K2_85598, P15_85601, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t203220 = T6_85600; ({ const Value t203221[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t203220, NM(559), SITE(128319), t203221, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t203219, uint32_t(6)); });
(void)({ const Value t203222[] = {K2_85598, P15_85601, Value(26.0), Value(11.0), Value(5.0), ({ const Value t203223 = T6_85600; ({ const Value t203224[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t203223, NM(559), SITE(128320), t203224, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t203222, uint32_t(6)); });
if (less(get(get(K2_85598, NM(207), SITE(128321)), NM(65), SITE(128322)), Value(0.01), 1)) {
(void)({ const Value t203225[] = {K2_85598, P15_85601, ({ const Value t203226 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t203227[] = {Value(function(w14119, "", 1, {}, 2))}; invoke(t203226, NM(16), SITE(128323), t203227, uint32_t(1)); }); }), G.WARM16_3251, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t203225, uint32_t(6)); });
}
return undefined;
}
// function 104609
Value w14160(const Call& c) { (void)c;     const Value t204301 = listOf(c[0]); Value x_85960 = element(t204301, 0.0); Value b_85961 = element(t204301, 1.0); 
return listed({x_85960, Value(Jmax((-0.2), num(b_85961)))});
}
// toddyman 104818
Value w14174(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86101 = c[0]; Value q2_86102 = c[1]; Value T6_86103 = c[2]; 
Value P15_86104 = ({ const Value t204667[] = {K2_86101, get(T6_86103, NM(7), SITE(129173)), get(T6_86103, NM(8), SITE(129174)), get(T6_86103, NM(302), SITE(129175)), get(T6_86103, NM(190), SITE(129176))}; call(G.pen5_3174, undefined, t204667, uint32_t(5)); }); Value f3_86105 = get(T6_86103, NM(204), SITE(129177)); const Value t204668 = K2_86101; needObject(t204668); Value c2_86106 = get(t204668, NM(186), SITE(129178)); double H7_86107 = 13.0; double u_86108 = (0.5 + (0.42 * std::sin(({ double t204671 = (num(get(K2_86101, NM(502), SITE(129179))) * 0.07); (t204671 + (num(({ const Value t204669 = T6_86103; ({ const Value t204670[] = {Value(1.0)}; invoke(t204669, NM(61), SITE(129180), t204670, uint32_t(1)); }); })) * 6.0)); })))); double s2_86109 = (0.1 * std::sin((num(get(K2_86101, NM(502), SITE(129181))) * 1.4))); double y_86110 = ((H7_86107 * 0.84) * u_86108);
(void)({ const Value t204672 = c2_86106; invoke(t204672, NM(119), SITE(129182), nullptr, uint32_t(0)); });
(void)({ const Value t204673 = K2_86101; ({ const Value t204674[] = {c2_86106, element(get(get(K2_86101, NM(580), SITE(129183)), NM(3318), SITE(129184)), 1.0), get(T6_86103, NM(7), SITE(129185)), get(T6_86103, NM(8), SITE(129186)), Value((H7_86107 * num(get(T6_86103, NM(302), SITE(129187)))))}; invoke(t204673, NM(581), SITE(129188), t204674, uint32_t(5)); }); });
(void)({ const Value t204676 = ({ const Value t204675[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_86105, undefined, t204675, uint32_t(1)); }); set(c2_86106, NM(27), t204676, SITE(129189)); t204676; });
(void)({ const Value t204677 = c2_86106; invoke(t204677, NM(204), SITE(129190), nullptr, uint32_t(0)); });
(void)({ const Value t204680 = ({ const Value t204678 = K2_86101; ({ const Value t204679[] = {get(K2_86101, NM(49), SITE(129191)), Value(0.5)}; invoke(t204678, NM(555), SITE(129192), t204679, uint32_t(2)); }); }); set(c2_86106, NM(289), t204680, SITE(129193)); t204680; });
(void)({ const Value t204681 = c2_86106; invoke(t204681, NM(291), SITE(129194), nullptr, uint32_t(0)); });
(void)({ const Value t204682 = c2_86106; invoke(t204682, NM(119), SITE(129195), nullptr, uint32_t(0)); });
(void)({ const Value t204683 = K2_86101; ({ const Value t204684[] = {c2_86106, get(element(get(get(K2_86101, NM(580), SITE(129196)), NM(3318), SITE(129197)), 1.0), NM(52), SITE(129198)), get(T6_86103, NM(7), SITE(129199)), get(T6_86103, NM(8), SITE(129200)), Value((H7_86107 * num(get(T6_86103, NM(302), SITE(129201)))))}; invoke(t204683, NM(581), SITE(129202), t204684, uint32_t(5)); }); });
(void)({ const Value t204686 = ({ const Value t204685[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_86105, undefined, t204685, uint32_t(1)); }); set(c2_86106, NM(27), t204686, SITE(129203)); t204686; });
(void)({ const Value t204687 = c2_86106; invoke(t204687, NM(204), SITE(129204), nullptr, uint32_t(0)); });
(void)({ const Value t204688 = P15_86104; ({ const Value t204689[] = {({ Arr* t204690 = array(2); t204690->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H7_86107 * 0.82))})})); spread(t204690, ({ const Value t204691 = global(NM(122), SITE(129205)); ({ const Value t204692[] = {made(SHAPE(6), {Value(18.0)}), Value(function(w14175, "", 2, {}, 2))}; invoke(t204691, NM(123), SITE(129206), t204692, uint32_t(2)); }); })); Value{t204690}; }), ({ const Value t204693[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_86105, undefined, t204693, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T6_86103, NM(302), SITE(129207))))))}; invoke(t204688, NM(210), SITE(129208), t204689, uint32_t(3)); }); });
(void)({ const Value t204694 = P15_86104; ({ const Value t204695[] = {listed({listed({listed({Value(0.34), Value((y_86110 + 0.8))}), listed({Value(0.52), Value(((y_86110 + 0.4) + s2_86109))}), listed({Value(0.36), Value((y_86110 + s2_86109))})}), listed({listed({Value(0.34), Value((y_86110 + 0.8))}), listed({Value(0.5), Value(((y_86110 + 0.3) - s2_86109))}), listed({Value(0.34), Value(((y_86110 - 0.1) - s2_86109))})}), listed({listed({Value(0.42), Value((y_86110 + 1.3))}), listed({Value(0.3), Value(((y_86110 + 1.6) + s2_86109))})})}), ({ const Value t204696[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_86105, undefined, t204696, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T6_86103, NM(302), SITE(129209))))))}; invoke(t204694, NM(210), SITE(129210), t204695, uint32_t(3)); }); });
(void)({ const Value t204697 = P15_86104; ({ const Value t204698[] = {listed({listed({Value(0.3), Value((y_86110 + 0.8))}), listed({Value(0.34), Value((y_86110 + 1.4))}), listed({Value(0.6), Value((y_86110 + 1.4))}), listed({Value(0.56), Value((y_86110 + 0.8))})}), ({ const Value t204699[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_86105, undefined, t204699, uint32_t(1)); })}; invoke(t204697, NM(562), SITE(129211), t204698, uint32_t(2)); }); });
(void)({ const Value t204700 = P15_86104; ({ const Value t204701[] = {Value(0.42), Value((y_86110 + 1.58)), Value(0.12), ({ const Value t204702[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_86105, undefined, t204702, uint32_t(1)); })}; invoke(t204700, NM(349), SITE(129212), t204701, uint32_t(4)); }); });
(void)({ const Value t204703 = P15_86104; ({ const Value t204704[] = {Value(0.7), Value((y_86110 + 0.74)), Value(0.16), ({ const Value t204705[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_86105, undefined, t204705, uint32_t(1)); })}; invoke(t204703, NM(349), SITE(129213), t204704, uint32_t(4)); }); });
{ double e_86113 = 0.0;
for (; (e_86113 < 4.0); (e_86113 = (e_86113 + 1.0))) {
(void)({ const Value t204707 = P15_86104; ({ const Value t204708[] = {Value(((-1.8) + (e_86113 * 0.36))), Value(0.17), Value(0.17), ({ const Value t204709[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_86105, undefined, t204709, uint32_t(1)); })}; invoke(t204707, NM(349), SITE(129214), t204708, uint32_t(4)); }); });
} }
(void)({ const Value t204710 = K2_86101; ({ const Value t204711[] = {Value((num(get(q2_86102, NM(103), SITE(129215))) - 2.8)), get(q2_86102, NM(493), SITE(129216)), ({ Obj* t204712 = object(3); copyInto(t204712, ({ const Value t204713 = K2_86101; ({ const Value t204714[] = {get(q2_86102, NM(495), SITE(129217))}; invoke(t204713, NM(631), SITE(129218), t204714, uint32_t(1)); }); })); t204712->put(NM(361), TX(1320)); t204712->put(NM(370), Value(1.0)); Value{t204712}; })}; invoke(t204710, NM(505), SITE(129219), t204711, uint32_t(3)); }); });
return undefined;
}
// ridge4 105058
Value w14203(const Call& c) { Globals& G = *now_; (void)c;     Value sd_86264 = c[0]; Value k_86265 = c[1]; Value x_86266 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t205094[] = {sd_86264, k_86265, x_86266}; call(G.noise_269, undefined, t205094, uint32_t(3)); })))));
}
// species 106778
Value w14352(const Call& c) { (void)c;     Value r4_87200 = c[0]; 
return (less(r4_87200, Value(0.8), 0) ? listed({TX(13211), Value(0.4), Value(1.0)}) : (less(r4_87200, Value(0.9), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87200, Value(0.94), 0) ? listed({TX(13073), Value(1.2), Value(2.6)}) : (less(r4_87200, Value(0.98), 0) ? listed({TX(2228), Value(1.8), Value(3.6)}) : listed({TX(13098), Value(3.0), Value(5.5)})))));
}
// fish 107890
Value w14399(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87282 = c[0]; 
const Value t207708 = S44_87282; needObject(t207708); Value P15_87283 = get(t207708, NM(876), SITE(130961)); Value mat5_87284 = get(t207708, NM(559), SITE(130962)); Value K2_87285 = get(t207708, NM(1195), SITE(130963));
if (less(({ const Value t207709 = S44_87282; ({ const Value t207710[] = {Value(1.0)}; invoke(t207709, NM(61), SITE(130964), t207710, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t207711[] = {S44_87282, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_7676, undefined, t207711, uint32_t(5)); });
}
(void)({ const Value t207712 = S44_87282; ({ const Value t207713[] = {Value(function(w14400, "", 0, {P15_87283, mat5_87284, S44_87282, K2_87285}, 2))}; invoke(t207712, NM(233), SITE(130965), t207713, uint32_t(1)); }); });
(void)({ const Value t207714[] = {S44_87282, Value(0.1)}; call(G.seller2_3358, undefined, t207714, uint32_t(2)); });
(void)({ const Value t207715[] = {S44_87282, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_3359, undefined, t207715, uint32_t(2)); });
(void)({ const Value t207716 = S44_87282; ({ const Value t207717[] = {Value(0.0), Value(1.85)}; invoke(t207716, NM(1664), SITE(130966), t207717, uint32_t(2)); }); });
return undefined;
}
// lorry 108017
Value w14418(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87339 = c[0]; 
const Value t207934 = S44_87339; needObject(t207934); Value K2_87340 = get(t207934, NM(1195), SITE(131090)); Value P15_87341 = get(t207934, NM(876), SITE(131091));
(void)({ const Value t207935 = K2_87340; ({ const Value t207936[] = {made(SHAPE(520), {TX(1735), get(S44_87339, NM(477), SITE(131092)), Value((less(({ const Value t207937 = S44_87339; ({ const Value t207938[] = {Value(4.0)}; invoke(t207937, NM(61), SITE(131093), t207938, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t207939 = listed({TX(13121), TX(13217), TX(13132)}); element(t207939, Jmod(num(get(S44_87339, NM(495), SITE(131094))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S44_87339, NM(493), SITE(131095)), get(get(K2_87340, NM(500), SITE(131096)), NM(42), SITE(131097))}; invoke(t207935, NM(1596), SITE(131098), t207936, uint32_t(3)); }); });
double d_87342 = (less(({ const Value t207940 = S44_87339; ({ const Value t207941[] = {Value(4.0)}; invoke(t207940, NM(61), SITE(131099), t207941, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t207942 = S44_87339; ({ const Value t207943[] = {Value(function(w14419, "", 0, {S44_87339, Value(d_87342)}, 2))}; invoke(t207942, NM(233), SITE(131100), t207943, uint32_t(1)); }); });
(void)({ const Value t207944[] = {S44_87339, listed({Value((d_87342 * 1.6))})}; call(G.buyers2_3359, undefined, t207944, uint32_t(2)); });
(void)({ P15_87341; undefined; });
return undefined;
}
// N32 108301
Value w14463(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87506 = c[0]; Value k_87507 = c[1]; Value X_87508 = c[2]; Value a2_87509 = c[3]; Value b_87510 = c[4]; Value c2_87511 = c[5]; 
return Value(({ double t208366 = ({ double t208364 = (num(({ const Value t208362[] = {sd_87506, k_87507, Value((num(X_87508) / num(a2_87509)))}; call(G.noise_269, undefined, t208362, uint32_t(3)); })) * 0.6); (t208364 + (num(({ const Value t208363[] = {sd_87506, add(k_87507, Value(40.0)), Value((num(X_87508) / num(b_87510)))}; call(G.noise_269, undefined, t208363, uint32_t(3)); })) * 0.27)); }); (t208366 + (num(({ const Value t208365[] = {sd_87506, add(k_87507, Value(80.0)), Value((num(X_87508) / num(c2_87511)))}; call(G.noise_269, undefined, t208365, uint32_t(3)); })) * 0.13)); }));
}
// royal 109210
Value w14522(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87677 = c[0]; 
Value m3_87678 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_87680 = 0.0;
for (; (i_87680 < 10.0); (i_87680 = (i_87680 + 1.0))) {
{
Value a2_87681 = ({ Value t208561 = ({ const Value t208559[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_87680 / 9.0))}; call(G.mix3_265, undefined, t208559, uint32_t(3)); }); add(t208561, Value((0.1 * (num(({ const Value t208560[] = {s2_87677, Value(i_87680)}; call(G.hash_268, undefined, t208560, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t208562 = m3_87678; ({ const Value t208563[] = {({ const Value t208564[] = {Value(0.0), Value(0.84), a2_87681, Value((0.19 + (0.03 * num(({ const Value t208565[] = {s2_87677, Value(i_87680), Value(2.0)}; call(G.hash_268, undefined, t208565, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_87681)))))), Value(0.03)}; call(G.frond_3188, undefined, t208564, uint32_t(6)); })}; invoke(t208562, NM(2), SITE(131463), t208563, uint32_t(1)); }); });
}
} }
Value g_87679 = ({ const Value t208566[] = {m3_87678}; call(G.many3_3183, undefined, t208566, uint32_t(1)); });
(void)({ const Value t208567 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_87679, NM(52), t208567, SITE(131464)); t208567; });
(void)({ const double t208568 = 13.0; set(g_87679, NM(56), Value(t208568), SITE(131465)); t208568; });
(void)({ const Value t208569 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_87679, NM(57), t208569, SITE(131466)); t208569; });
return g_87679;
}
// mangrove 109329
Value w14539(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208701[] = {Value(5.0), ({ const Value t208702[] = {G.mangrove_3433}; call(G.mid3_3204, undefined, t208702, uint32_t(1)); })}; call(G.set7_3181, undefined, t208701, uint32_t(2)); });
}
// dolphins 110730
Value w14635(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88502 = c[0]; Value q2_88503 = c[1]; Value T6_88504 = c[2]; 
{ double j_88505 = 0.0;
for (; (j_88505 < 4.0); (j_88505 = (j_88505 + 1.0))) {
{
Value t0_88506 = ({ Value t211143 = ({ double t211142 = (num(get(K2_88502, NM(502), SITE(132928))) * 0.3); add(Value(t211142), ({ const Value t211140 = T6_88504; ({ const Value t211141[] = {Value(j_88505)}; invoke(t211140, NM(61), SITE(132929), t211141, uint32_t(1)); }); })); }); add(t211143, Value((j_88505 * 0.11))); }); double t_88507 = Jmod(num(t0_88506), 1.0); Value X_88508 = ({ Value t211146 = ({ Value t211145 = get(q2_88503, NM(103), SITE(132930)); add(t211145, element(({ const Value t211144[] = {Value((std::floor(num(t0_88506)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_3453, undefined, t211144, uint32_t(3)); }), 0.0)); }); add(t211146, Value((j_88505 * 4.0))); }); Value z_88509 = ({ Value t211147 = get(q2_88503, NM(493), SITE(132931)); add(t211147, Value((j_88505 * 3.0))); }); double m3_88510 = ({ Value t211148 = get(K2_88502, NM(116), SITE(132932)); (num(t211148) / num(add(z_88509, get(K2_88502, NM(587), SITE(132933))))); }); double u_88511 = (t_88507 / 0.34);
if ((u_88511 > 1.0)) {
{
continue;
}
}
double h4_88512 = ((std::sin((M_PI * u_88511)) * 1.5) - 0.4); double a2_88513 = (std::cos((M_PI * u_88511)) * 0.7); const Value t211149 = K2_88502; needObject(t211149); Value c2_88514 = get(t211149, NM(186), SITE(132934));
Value x_88515 = ({ const Value t211150 = K2_88502; ({ const Value t211151[] = {add(X_88508, Value((u_88511 * 4.0))), z_88509}; invoke(t211150, NM(592), SITE(132935), t211151, uint32_t(2)); }); }); Value y02_88516 = ({ const Value t211152 = K2_88502; ({ const Value t211153[] = {Value(0.0), z_88509}; invoke(t211152, NM(593), SITE(132936), t211153, uint32_t(2)); }); });
(void)({ const Value t211154 = c2_88514; invoke(t211154, NM(35), SITE(132937), nullptr, uint32_t(0)); });
(void)({ const Value t211155 = c2_88514; invoke(t211155, NM(119), SITE(132938), nullptr, uint32_t(0)); });
(void)({ const Value t211156 = c2_88514; ({ const Value t211157[] = {Value((num(x_88515) - (5.0 * m3_88510))), Value((num(y02_88516) - (5.0 * m3_88510))), Value((10.0 * m3_88510)), Value((5.0 * m3_88510))}; invoke(t211156, NM(120), SITE(132939), t211157, uint32_t(4)); }); });
(void)({ const Value t211158 = c2_88514; invoke(t211158, NM(121), SITE(132940), nullptr, uint32_t(0)); });
(void)({ const Value t211159 = c2_88514; ({ const Value t211160[] = {x_88515, Value((num(y02_88516) - (h4_88512 * m3_88510)))}; invoke(t211159, NM(187), SITE(132941), t211160, uint32_t(2)); }); });
(void)({ const Value t211161 = c2_88514; ({ const Value t211162[] = {Value((-a2_88513))}; invoke(t211161, NM(279), SITE(132942), t211162, uint32_t(1)); }); });
Value P15_88517 = ({ const Value t211163[] = {K2_88502, Value(0.0), Value(0.0), Value((m3_88510 * 1.15)), get(T6_88504, NM(190), SITE(132943))}; call(G.pen5_3174, undefined, t211163, uint32_t(5)); });
(void)({ const double t211164 = 0.8; set(c2_88514, NM(290), Value(t211164), SITE(132944)); t211164; });
(void)({ const Value t211165 = P15_88517; ({ const Value t211166[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t211167 = T6_88504; ({ const Value t211168[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t211167, NM(204), SITE(132945), t211168, uint32_t(1)); }); })}; invoke(t211165, NM(747), SITE(132946), t211166, uint32_t(2)); }); });
(void)({ const Value t211169 = c2_88514; invoke(t211169, NM(40), SITE(132947), nullptr, uint32_t(0)); });
(void)({ Value t211173 = get(K2_88502, NM(186), SITE(132951)); ({ const Value t211172 = ({ const Value t211170 = K2_88502; ({ const Value t211171[] = {G.WHITE17_3410, Value(((0.5 * num(get(get(K2_88502, NM(207), SITE(132948)), NM(576), SITE(132949)))) * (1.0 - (std::fabs((u_88511 - 0.5)) * 1.4))))}; invoke(t211170, NM(555), SITE(132950), t211171, uint32_t(2)); }); }); set(t211173, NM(27), t211172, SITE(132952)); t211172; }); });
(void)({ const Value t211174 = get(K2_88502, NM(186), SITE(132953)); ({ const Value t211175[] = {Value((num(x_88515) - (1.2 * m3_88510))), Value((num(y02_88516) - 1.0)), Value((2.4 * m3_88510)), Value(1.4)}; invoke(t211174, NM(46), SITE(132954), t211175, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 112452
Value w14760(const Call& c) { (void)c;     Value __89264 = c[0]; Value e_89265 = c[1]; 
return listed({Value(((-11.0) + (num(e_89265) * 1.8))), Value(3.3)});
}
// function 112910
Value w14806(const Call& c) { (void)c;   const double x02_89572 = num(c.fn->held_()[0]);  Value __89594 = c[0]; Value e_89595 = c[1]; 
return Value((num(add(Value(std::ceil((x02_89572 / 45.0))), e_89595)) * 45.0));
}
// function 113221
Value w14830(const Call& c) { (void)c;     Value __89798 = c[0]; Value e_89799 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_89799) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_89799) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_89799) * 0.5))), Value((-3.0))})});
}
// function 113383
Value w14852(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_89918 = c.fn->held_()[0]; const double dir_89923 = num(c.fn->held_()[1]); const Value u_89921 = c.fn->held_()[2]; const Value K2_89917 = c.fn->held_()[3]; const Value T6_89919 = c.fn->held_()[4]; const Value f3_89920 = c.fn->held_()[5];   
{ double e_89924 = 0.0;
for (; (e_89924 < 2.0); (e_89924 = (e_89924 + 1.0))) {
{
Value X_89925 = ({ Value t215414 = get(q2_89918, NM(103), SITE(135407)); add(t215414, Value((dir_89923 * (num(u_89921) - (e_89924 * 7.0))))); }); Value P15_89926 = ({ const Value t215415[] = {K2_89917, T6_89919, X_89925, Value(({ Value t215416 = add(get(q2_89918, NM(493), SITE(135408)), Value(2.0)); (num(t215416) - (e_89924 * 2.0)); })), Value(dir_89923)}; call(G.afloat3_3529, undefined, t215415, uint32_t(5)); }); double s2_89927 = std::sin(({ double t215417 = (num(get(K2_89917, NM(502), SITE(135409))) * 2.0); (t215417 + e_89924); }));
(void)({ const Value t215418 = P15_89926; ({ const Value t215419[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t215420[] = {(truthy(e_89924) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_89920, undefined, t215420, uint32_t(1)); })}; invoke(t215418, NM(747), SITE(135410), t215419, uint32_t(2)); }); });
for (Walk t215421(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t215421.next();) { const Value t215422 = listOf(t215421.now()); Value x_89928 = element(t215422, 0.0); Value k_89929 = element(t215422, 1.0);
{
(void)({ const Value t215423[] = {K2_89917, P15_89926, x_89928, Value(0.2), ({ const Value t215424[] = {({ Value t215426 = G.SHADE_3417; element(t215426, Jmod(double(i32(num(add(({ Value t215425 = get(q2_89918, NM(495), SITE(135411)); add(t215425, Value((e_89924 * 2.0))); }), k_89929))) & i32(1023.0)), 6.0)); })}; call(f3_89920, undefined, t215424, uint32_t(1)); }), ({ const Value t215427[] = {(truthy(k_89929) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_89920, undefined, t215427, uint32_t(1)); })}; call(G.body_3494, undefined, t215423, uint32_t(6)); });
(void)({ const Value t215428 = P15_89926; ({ const Value t215429[] = {listed({listed({listed({add(add(x_89928, Value(0.5)), Value((0.2 * s2_89927))), Value(1.3)}), listed({Value((num(add(x_89928, Value(0.2))) - (0.2 * s2_89927))), Value((-0.1))})})}), ({ const Value t215430[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_89920, undefined, t215430, uint32_t(1)); }), Value(1.3)}; invoke(t215428, NM(210), SITE(135412), t215429, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// back3 113841
Value w14896(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90190 = c[0]; Value z_90191 = c[1]; 
if (!equal(z_90191, Value(95.0))) {
return undefined;
}
(void)({ const Value t216136[] = {K2_90190, Value(88.0), Value(36.0), Value(function(w14897, "", 3, {K2_90190}, 2))}; call(G.each3_3546, undefined, t216136, uint32_t(4)); });
return undefined;
}
// terrace3 113913
Value w14906(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90214 = c[0]; Value i_90215 = c[1]; Value X_90216 = c[2]; Value m3_90217 = c[3]; 

if ((less(f14907(Value(1.0), K2_90214, i_90215), Value(0.62), 1) || less(get(get(K2_90214, NM(501), SITE(135854)), NM(489), SITE(135855)), Value(0.4), 1))) {
return undefined;
}
Value mat5_90219 = ({ const Value t216186[] = {K2_90214}; call(G.near6_3171, undefined, t216186, uint32_t(1)); }); Value P15_90220 = ({ const Value t216187[] = {K2_90214, ({ const Value t216188 = K2_90214; ({ const Value t216189[] = {X_90216, Value(56.6)}; invoke(t216188, NM(592), SITE(135856), t216189, uint32_t(2)); }); }), add(({ const Value t216190 = K2_90214; ({ const Value t216191[] = {({ const Value t216192 = get(K2_90214, NM(500), SITE(135857)); ({ const Value t216193[] = {add(X_90216, Value(9.0))}; invoke(t216192, NM(42), SITE(135858), t216193, uint32_t(1)); }); }), Value(56.6)}; invoke(t216190, NM(593), SITE(135859), t216191, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t216194 = get(K2_90214, NM(116), SITE(135860)); (num(t216194) / num(add(Value(56.6), get(K2_90214, NM(587), SITE(135861))))); })), ({ const Value t216195 = K2_90214; ({ const Value t216196[] = {get(K2_90214, NM(49), SITE(135862)), Value(0.7)}; invoke(t216195, NM(555), SITE(135863), t216196, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t216187, uint32_t(5)); }); Value q2_90221 = ({ const Value t216197[] = {({ Value t216198 = G.SHADE_3417; element(t216198, double(i32((num(f14907(Value(2.0), K2_90214, i_90215)) * 6.0)) | i32(0.0))); })}; call(mat5_90219, undefined, t216197, uint32_t(1)); });
(void)({ const double t216199 = 0.9; set(get(K2_90214, NM(186), SITE(135864)), NM(290), Value(t216199), SITE(135865)); t216199; });
{ double e_90223 = 0.0;
for (; (e_90223 < 4.0); (e_90223 = (e_90223 + 1.0))) {
{
double a2_90224 = (2.4 + (e_90223 * 4.0));
(void)({ const Value t216201[] = {K2_90214, P15_90220, Value(a2_90224), Value(2.5), q2_90221, Value(0.0)}; call(G.parasol2_3457, undefined, t216201, uint32_t(6)); });
(void)({ const Value t216202 = P15_90220; ({ const Value t216203[] = {Value((a2_90224 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t216204[] = {G.CREAM6_3537}; call(mat5_90219, undefined, t216204, uint32_t(1)); })}; invoke(t216202, NM(476), SITE(135866), t216203, uint32_t(5)); }); });
(void)({ const Value t216205 = P15_90220; ({ const Value t216206[] = {listed({listed({listed({Value(a2_90224), Value(0.0)}), listed({Value(a2_90224), Value(0.7)})})}), get(P15_90220, NM(190), SITE(135867)), Value(1.0)}; invoke(t216205, NM(210), SITE(135868), t216206, uint32_t(3)); }); });
if ((less(get(get(K2_90214, NM(207), SITE(135869)), NM(630), SITE(135870)), Value((-22.0)), 1) && less(get(K2_90214, NM(488), SITE(135871)), Value(8.0), 1))) {
{
for (Walk t216207(listed({Value((-1.0)), Value(1.0)})); t216207.next();) { Value d_90225 = t216207.now();
if (less(f14907(add(Value((10.0 + (e_90223 * 2.0))), d_90225), K2_90214, i_90215), Value(0.72), 0)) {
(void)({ const Value t216208 = K2_90214; ({ const Value t216209[] = {({ Value t216210 = add(X_90216, Value(a2_90224)); add(t216210, Value((num(d_90225) * 0.85))); }), Value(56.4), ({ Obj* t216211 = object(5); copyInto(t216211, ({ const Value t216212 = K2_90214; ({ const Value t216213[] = {Value(double(i32(num(add(Value(({ double t216214 = (num(i_90215) * 11.0); (t216214 + (e_90223 * 2.0)); })), d_90225))) & i32(4095.0)))}; invoke(t216212, NM(631), SITE(135872), t216213, uint32_t(1)); }); })); t216211->put(NM(361), TX(1320)); t216211->put(NM(801), TX(1460)); t216211->put(NM(370), Value((-num(d_90225)))); t216211->put(NM(84), (less(d_90225, Value(0.0), 1) ? TX(1074) : ({ 0.0; undefined; }))); Value{t216211}; })}; invoke(t216208, NM(505), SITE(135873), t216209, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t216215 = P15_90220; ({ const Value t216216[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t216217[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_90219, undefined, t216217, uint32_t(1)); })}; invoke(t216215, NM(562), SITE(135874), t216216, uint32_t(2)); }); });
(void)({ m3_90217; undefined; });
return undefined;
}
// lock 114994
Value w14989(const Call& c) { (void)c;     Value id_90404 = c[0]; Value gates2_90405 = c[1]; Value side8_90406 = c[2]; Value kind3_90407 = c[3]; Value name_90408 = c[4]; Value t216511 = c[5]; if (t216511.undef()) t216511 = Value(object()); Value o_90409 = t216511; 
return ({ Obj* t216512 = object(9); t216512->put(NM(80), id_90404); t216512->put(NM(60), Value((num(element(gates2_90405, 0.0)) - 3.0))); t216512->put(NM(129), add(({ const Value t216513 = gates2_90405; ({ const Value t216514[] = {Value((-1.0))}; invoke(t216513, NM(81), SITE(136077), t216514, uint32_t(1)); }); }), Value(3.0))); t216512->put(NM(1710), gates2_90405); t216512->put(NM(271), side8_90406); t216512->put(NM(1711), Value((num(lengthOf(gates2_90405, SITE(136078))) - 1.0))); t216512->put(NM(83), kind3_90407); t216512->put(NM(91), name_90408); copyInto(t216512, o_90409); Value{t216512}; });
}
// stall 116436
Value w15154(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91208 = c[0]; 
(void)({ const Value t218155 = E2_91208; ({ const Value t218156[] = {TX(12666), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_91208, NM(495), SITE(136945)))), 5.0))}; invoke(t218155, NM(716), SITE(136946), t218156, uint32_t(6)); }); });
if (less(get(E2_91208, NM(1132), SITE(136947)), Value(0.2), 1)) {
{
(void)({ const Value t218157 = E2_91208; ({ const Value t218158[] = {Value(1.0), Value(0.5), made(SHAPE(2157), {({ Value t218159 = listed({TX(4243), TX(497), TX(1375)}); element(t218159, Jmod(std::fabs(num(get(E2_91208, NM(495), SITE(136948)))), 3.0)); }), Value((-1.0)), TX(488), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t218157, NM(425), SITE(136949), t218158, uint32_t(5)); }); });
if (less(({ const Value t218160 = E2_91208; ({ const Value t218161[] = {Value(4.0)}; invoke(t218160, NM(61), SITE(136950), t218161, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t218162 = E2_91208; ({ const Value t218163[] = {Value(2.0), Value((-1.4)), made(SHAPE(2146), {TX(499), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t218162, NM(425), SITE(136951), t218163, uint32_t(5)); }); });
}
if (less(({ const Value t218164 = E2_91208; ({ const Value t218165[] = {Value(5.0)}; invoke(t218164, NM(61), SITE(136952), t218165, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218166 = E2_91208; ({ const Value t218167[] = {Value(3.0), Value(1.5), made(SHAPE(56), {TX(925), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t218166, NM(425), SITE(136953), t218167, uint32_t(5)); }); });
}
}
}
(void)({ const Value t218168[] = {E2_91208, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_3667, undefined, t218168, uint32_t(4)); });
return undefined;
}
// yoga 116516
Value w15161(const Call& c) { (void)c;     Value E2_91251 = c[0]; 
if (less(get(E2_91251, NM(1132), SITE(137018)), Value(0.3), 0)) {
return undefined;
}
Value p_91252 = ({ Value t218254 = listed({TX(1489), TX(691), TX(12886), TX(13604)}); element(t218254, std::floor(double(i32(num(({ double t218253 = (num(get(E2_91251, NM(174), SITE(137019))) / 9.0); add(Value(t218253), get(E2_91251, NM(495), SITE(137020))); }))) & i32(3.0)))); });
{ double k_91253 = 0.0;
for (; (k_91253 < 5.0); (k_91253 = (k_91253 + 1.0))) {
{
(void)({ const Value t218256 = get(E2_91251, NM(876), SITE(137021)); ({ const Value t218257[] = {Value(((-3.6) + (k_91253 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t218258 = E2_91251; ({ const Value t218259[] = {({ Value t218260 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t218260, Jmod(k_91253, 3.0)); })}; invoke(t218258, NM(178), SITE(137022), t218259, uint32_t(1)); }); }), Value(false)}; invoke(t218256, NM(476), SITE(137023), t218257, uint32_t(6)); }); });
(void)({ const Value t218261 = E2_91251; ({ const Value t218262[] = {Value((1.0 + k_91253)), Value(((-3.0) + (k_91253 * 1.8))), made(SHAPE(2166), {p_91252, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t218261, NM(425), SITE(137024), t218262, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 116754
Value w15194(const Call& c) { (void)c;   const Value d_91344 = c.fn->held_()[0]; const Value w_91343 = c.fn->held_()[1];   

return made(SHAPE(2173), {d_91344, add(TX(75), get(d_91344, NM(492), SITE(137143))), get(d_91344, NM(492), SITE(137144)), TX(273), Value(function(w15196, "a", 1, {d_91344}, 2)), Value(function(w15197, "b", 1, {d_91344}, 2)), Value(function(w15198, "ground", 1, {w_91343, d_91344}, 2)), Value(function(w15199, "may", 2, {d_91344}, 2))});
}
// FOUNTAIN 117174
Value w15211(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91387 = c[0]; Value w_91388 = c[1]; 
(void)({ const Value t218505 = B14_91387; ({ const Value t218506[] = {listed({listed({Value(((-num(w_91388)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_91388)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_91388) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_91388) / 2.0)), Value(0.0)})}), element(G.STONE3_3631, 2.0)}; invoke(t218505, NM(562), SITE(137200), t218506, uint32_t(2)); }); });
(void)({ const Value t218507 = B14_91387; ({ const Value t218508[] = {Value(((-num(w_91388)) / 2.0)), Value(0.5), w_91388, Value(0.16), ({ const Value t218509 = B14_91387; ({ const Value t218510[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t218509, NM(220), SITE(137201), t218510, uint32_t(3)); }); }), Value(0.0)}; invoke(t218507, NM(476), SITE(137202), t218508, uint32_t(6)); }); });
(void)({ const Value t218511 = B14_91387; ({ const Value t218512[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_3631, 1.0)}; invoke(t218511, NM(562), SITE(137203), t218512, uint32_t(2)); }); });
(void)({ const Value t218513 = B14_91387; ({ const Value t218514[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_3631, 1.0)}; invoke(t218513, NM(476), SITE(137204), t218514, uint32_t(5)); }); });
return undefined;
}
// open5 118093
Value w15234(const Call& c) { (void)c;     Value K2_91454 = c[0]; Value t_91455 = c[1]; 
return ({ const bool t218634 = !!truthy(get(t_91455, NM(102), SITE(137294))); !t218634 ? Value(t218634) : ({ const Value t218632 = get(t_91455, NM(102), SITE(137295)); ({ const Value t218633[] = {Value(function(w15235, "", 1, {K2_91454}, 2))}; invoke(t218632, NM(73), SITE(137296), t218633, uint32_t(1)); }); }); });
}
// probe 121336
Value w15439(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92557 = c[0]; Value q2_92558 = c[1]; Value T6_92559 = c[2]; 
Value P15_92560 = ({ const Value t221614[] = {K2_92557, T6_92559}; call(G.small8_3839, undefined, t221614, uint32_t(2)); }); Value f3_92561 = get(T6_92559, NM(204), SITE(139074));
(void)({ const Value t221615 = T6_92559; ({ const Value t221616[] = {get(T6_92559, NM(7), SITE(139075)), get(T6_92559, NM(8), SITE(139076)), Value(1.3)}; invoke(t221615, NM(239), SITE(139077), t221616, uint32_t(3)); }); });
(void)({ const Value t221617 = P15_92560; ({ const Value t221618[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t221617, NM(210), SITE(139078), t221618, uint32_t(3)); }); });
(void)({ const Value t221619 = P15_92560; ({ const Value t221620[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t221621[] = {G.GOLD5_3836}; call(f3_92561, undefined, t221621, uint32_t(1)); })}; invoke(t221619, NM(562), SITE(139079), t221620, uint32_t(2)); }); });
(void)f3722(K2_92557, P15_92560, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t221622[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_92561, undefined, t221622, uint32_t(1)); }), undefined);
(void)({ const Value t221623 = P15_92560; ({ const Value t221624[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t221623, NM(210), SITE(139080), t221624, uint32_t(3)); }); });
(void)({ const Value t221625[] = {K2_92557, P15_92560, Value((-0.5)), Value(1.62), G.CYAN2_3830, Value(((Jmod(num(({ Value t221626 = get(K2_92557, NM(502), SITE(139081)); add(t221626, get(q2_92558, NM(495), SITE(139082))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_3857, undefined, t221625, uint32_t(6)); });
return undefined;
}
// crop2 121770
Value w15485(const Call& c) { (void)c;     Value d_92677 = c[0]; 
(void)(d_92677 = Value(Jmod((Jmod(num(d_92677), 365.0) + 365.0), 365.0)));
for (Walk t221759(listed({listed({Value(108.0), Value(128.0), TX(496)}), listed({Value(128.0), Value(156.0), TX(50)}), listed({Value(156.0), Value(230.0), TX(57)}), listed({Value(230.0), Value(268.0), TX(2180)})})); t221759.next();) { const Value t221760 = listOf(t221759.now()); Value a2_92678 = element(t221760, 0.0); Value b_92679 = element(t221760, 1.0); Value k_92680 = element(t221760, 2.0);
if ((less(d_92677, a2_92678, 3) && less(d_92677, b_92679, 0))) {
return listed({k_92680, Value(({ double t221761 = (num(d_92677) - num(a2_92678)); (t221761 / (num(b_92679) - num(a2_92678))); }))});
}
}
return listed({TX(2181), Value((less(d_92677, Value(268.0), 1) ? ((num(d_92677) - 268.0) / 205.0) : (num(add(d_92677, Value(97.0))) / 205.0)))});
}
// treeOf 122119
Value w15537(const Call& c) { Globals& G = *now_; (void)c;     Value k_93019 = c[0]; Value s2_93020 = c[1]; 
return ({ const Value t222345 = ({ Value t222343 = ({ const Value t222342 = ({ const Value t222340 = ({ Value t222335; t222335 = ({ const Value t222336 = G.POOL3_3938; if (t222336.none()) goto L222334; element(t222336, k_93019); }); L222334: t222335; }); truthy(t222340) ? t222340 : ({ Value t222338; t222338 = ({ const Value t222339 = element(G.HELD_3937, k_93019); if (t222339.none()) goto L222337; element(t222339, 0.0); }); L222337: t222338; }); }); truthy(t222342) ? t222342 : ({ const Value t222341[] = {Value(1.0), G.sugi_3920}; call(G.set7_3181, undefined, t222341, uint32_t(2)); }); }); element(t222343, Jmod(num(s2_93020), 6.0)); }); truthy(t222345) ? t222345 : element(({ const Value t222344[] = {Value(1.0), G.sugi_3920}; call(G.set7_3181, undefined, t222344, uint32_t(2)); }), 0.0); });
}
// y 122672
Value f15564(Value q2_93166, Value P15_93145, Value hz_93160, double k_93159) { 
Value Y_93167 = ({ const Value t222621 = P15_93145; ({ const Value t222622[] = {q2_93166}; invoke(t222621, NM(560), SITE(139506), t222622, uint32_t(1)); }); });
return listed({Y_93167, add(hz_93160, Value(((num(Y_93167) - num(hz_93160)) * k_93159)))});
}
// nightly 122763
Value w15572(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93225 = c[0]; Value x_93226 = c[1]; Value y_93227 = c[2]; Value w_93228 = c[3]; Value h4_93229 = c[4]; Value cw_93230 = c[5]; Value ch2_93231 = c[6]; Value seed2_93232 = c[7]; Value t222724 = c[8]; if (t222724.undef()) t222724 = Value(1.0); Value al_93233 = t222724; 
double n3_93234 = (num(({ const Value t222725[] = {K2_93225}; call(G.eve3_3904, undefined, t222725, uint32_t(1)); })) * num(al_93233));
if ((((n3_93234 < 0.03) || less(w_93228, Value(1.0), 0)) || less(h4_93229, Value(1.0), 0))) {
return undefined;
}
double u_93235 = ((double(i32((num(({ const Value t222726[] = {seed2_93232, Value(71.0)}; call(G.hash_268, undefined, t222726, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_93236 = ((double(i32((num(({ const Value t222727[] = {seed2_93232, Value(72.0)}; call(G.hash_268, undefined, t222727, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_93239 = (num(cw_93230) * 2.2); double px3_93240 = ((want_93239 > 10.0) ? 14.0 : ((want_93239 > 5.0) ? 7.0 : 4.0)); Value t_93241 = ({ const Value t222728[] = {K2_93225, Value(px3_93240), Value(f15574(({ double t222730 = (0.45 * num(({ const Value t222729[] = {K2_93225}; call(G.eve3_3904, undefined, t222729, uint32_t(1)); }))); Jmax(t222730, num(f15573(u_93235, 0.75, K2_93225))); }))), Value(f15574((num(f15573(v_93236, 0.35, K2_93225)) * 0.95))), Value(((u_93235 < 0.5) ? f15574((num(f15573(v_93236, 0.55, K2_93225)) * 0.8)) : 0.0))}; call(G.nightTex_3972, undefined, t222728, uint32_t(5)); });
if (!truthy(t_93241)) {
return undefined;
}
const Value t222731 = K2_93225; needObject(t222731); Value c2_93242 = get(t222731, NM(186), SITE(139562)); double sx_93243 = (num(cw_93230) / px3_93240); double sy_93244 = (num(ch2_93231) / px3_93240); double ox_93245 = (num(({ const Value t222732[] = {Value((num(seed2_93232) * 5.0)), Value(16.0)}; call(G.mod2_3958, undefined, t222732, uint32_t(2)); })) * px3_93240); double oy_93246 = (num(({ const Value t222733[] = {Value((num(seed2_93232) * 11.0)), Value(32.0)}; call(G.mod2_3958, undefined, t222733, uint32_t(2)); })) * px3_93240);
(void)({ const Value t222734 = c2_93242; invoke(t222734, NM(35), SITE(139563), nullptr, uint32_t(0)); });
(void)({ const Value t222735 = c2_93242; const Value t222737 = get(t222735, NM(30), SITE(139564)); const double t222738 = (num(t222737) * n3_93234); set(t222735, NM(30), Value(t222738), SITE(139565)); t222738; });
(void)({ const Value t222739 = c2_93242; ({ const Value t222740[] = {x_93226, y_93227}; invoke(t222739, NM(187), SITE(139566), t222740, uint32_t(2)); }); });
(void)({ const Value t222741 = c2_93242; ({ const Value t222742[] = {Value(sx_93243), Value(sy_93244)}; invoke(t222741, NM(188), SITE(139567), t222742, uint32_t(2)); }); });
(void)({ const Value t222743 = c2_93242; ({ const Value t222744[] = {Value((-ox_93245)), Value((-oy_93246))}; invoke(t222743, NM(187), SITE(139568), t222744, uint32_t(2)); }); });
(void)({ const Value t222745 = t_93241; set(c2_93242, NM(27), t222745, SITE(139569)); t222745; });
(void)({ const Value t222746 = c2_93242; ({ const Value t222747[] = {Value(ox_93245), Value(oy_93246), Value((num(w_93228) / sx_93243)), Value((num(h4_93229) / sy_93244))}; invoke(t222746, NM(46), SITE(139570), t222747, uint32_t(4)); }); });
(void)({ const Value t222748 = c2_93242; invoke(t222748, NM(40), SITE(139571), nullptr, uint32_t(0)); });
return undefined;
}
// g 125116
Value f15660(Value u_93726, double dir_93724) { 
return listed({Value((dir_93724 * ({ double t223794 = ((-15.0) + (33.0 * num(u_93726))); (t223794 - ((7.0 * std::sin((num(u_93726) * 3.2))) * num(u_93726))); }))), Value(({ double t223795 = ((9.4 * num(u_93726)) * num(u_93726)); (t223795 + (1.2 * num(u_93726))); }))});
}
// ring3 126070
Value w15740(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94313 = c[0]; Value P15_94314 = c[1]; Value a2_94315 = c[2]; Value b_94316 = c[3]; Value n3_94317 = c[4]; Value t225435 = c[5]; if (t225435.undef()) t225435 = Value(0.3); Value r4_94318 = t225435; 
(void)({ const Value t225436 = P15_94314; ({ const Value t225437[] = {a2_94315, b_94316, r4_94318, ({ const Value t225439 = ({ const Value t225438[] = {K2_94313}; call(G.near6_3171, undefined, t225438, uint32_t(1)); }); ({ const Value t225440[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t225439, undefined, t225440, uint32_t(1)); }); })}; invoke(t225436, NM(349), SITE(140939), t225437, uint32_t(4)); }); });
(void)({ const Value t225441 = P15_94314; ({ const Value t225442[] = {a2_94315, b_94316, Value((num(r4_94318) * 0.76)), ({ const Value t225444 = ({ const Value t225443[] = {K2_94313}; call(G.near6_3171, undefined, t225443, uint32_t(1)); }); ({ const Value t225445[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t225444, undefined, t225445, uint32_t(1)); }); }), Value(false)}; invoke(t225441, NM(349), SITE(140940), t225442, uint32_t(5)); }); });
(void)({ const Value t225446 = P15_94314; ({ const Value t225447[] = {Value(toStr(n3_94317)), a2_94315, Value((num(b_94316) - (num(r4_94318) * 0.36))), Value((num(r4_94318) * 0.98)), ({ const Value t225449 = ({ const Value t225448[] = {K2_94313}; call(G.near6_3171, undefined, t225448, uint32_t(1)); }); ({ const Value t225450[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t225449, undefined, t225450, uint32_t(1)); }); })}; invoke(t225446, NM(39), SITE(140941), t225447, uint32_t(5)); }); });
return undefined;
}
// species 127751
Value w15919(const Call& c) { (void)c;     Value r4_95321 = c[0]; 
return (less(r4_95321, Value(0.5), 0) ? listed({TX(2387), Value(12.0), Value(22.0)}) : (less(r4_95321, Value(0.78), 0) ? listed({TX(2388), Value(7.0), Value(13.0)}) : (less(r4_95321, Value(0.9), 0) ? listed({TX(2576), Value(8.0), Value(13.0)}) : listed({TX(1820), Value(5.0), Value(8.0)}))));
}
// tree 128810
Value w16005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_95691 = c[0]; Value pick7_95692 = c[1]; Value j_95693 = c[2]; Value dress9_95694 = c[3]; 
Value T6_95695 = get(self, NM(552), SITE(142937)); Value key7_95696 = add(add(add(name_95691, pick7_95692), j_95693), dress9_95694);
Value q2_95697 = ({ const Value t228834 = get(T6_95695, NM(16), SITE(142938)); ({ const Value t228835[] = {key7_95696}; invoke(t228834, NM(75), SITE(142939), t228835, uint32_t(1)); }); });
if (truthy(q2_95697)) {
{
(void)({ Value t228837 = q2_95697; ({ const Value t228836 = get(self, NM(1972), SITE(142940)); set(t228837, NM(3166), t228836, SITE(142941)); t228836; }); });
return q2_95697;
}
}
if (less(get(get(T6_95695, NM(16), SITE(142942)), NM(111), SITE(142943)), Value(40.0), 3)) {
{
Value l_95699 = ({ const Value t228840 = ({ Arr* t228838 = array(1); spread(t228838, ({ const Value t228839 = get(T6_95695, NM(16), SITE(142944)); invoke(t228839, NM(1411), SITE(142945), nullptr, uint32_t(0)); })); Value{t228838}; }); ({ const Value t228841[] = {Value(function(w16006, "", 1, {name_95691, dress9_95694}, 2))}; invoke(t228840, NM(70), SITE(142946), t228841, uint32_t(1)); }); });
if (({ Value t228842 = lengthOf(l_95699, SITE(142947)); less(t228842, Value((less(get(get(T6_95695, NM(16), SITE(142948)), NM(111), SITE(142949)), Value(64.0), 0) ? 4.0 : 1.0)), 3); })) {
{
(void)(q2_95697 = element(l_95699, ({ Value t228843 = add(Value((num(pick7_95692) * 2.0)), j_95693); Jmod(num(t228843), num(lengthOf(l_95699, SITE(142950)))); })));
(void)({ Value t228845 = q2_95697; ({ const Value t228844 = get(self, NM(1972), SITE(142951)); set(t228845, NM(3166), t228844, SITE(142952)); t228844; }); });
return q2_95697;
}
}
}
}
Value n3_95698 = undefined;
if (less(get(get(T6_95695, NM(16), SITE(142953)), NM(111), SITE(142954)), Value(64.0), 0)) {
(void)(n3_95698 = get(get(T6_95695, NM(16), SITE(142955)), NM(111), SITE(142956)));
} else {
{
Value old3_95701 = null;
for (Walk t228846(get(T6_95695, NM(16), SITE(142957))); t228846.next();) { const Value t228847 = listOf(t228846.now()); Value k_95702 = element(t228847, 0.0); Value e_95703 = element(t228847, 1.0);
if ((!truthy(old3_95701) || ({ Value t228848 = get(e_95703, NM(3166), SITE(142958)); less(t228848, get(element(old3_95701, 1.0), NM(3166), SITE(142959)), 0); }))) {
(void)(old3_95701 = listed({k_95702, e_95703}));
}
}
(void)(n3_95698 = get(element(old3_95701, 1.0), NM(126), SITE(142960)));
(void)({ const Value t228849 = get(T6_95695, NM(16), SITE(142961)); ({ const Value t228850[] = {element(old3_95701, 0.0)}; invoke(t228849, NM(115), SITE(142962), t228850, uint32_t(1)); }); });
(void)({ const bool t228851 = true; set(self, NM(110), Value(t228851), SITE(142963)); t228851; });
}
}
(void)(q2_95697 = made(SHAPE(2240), {n3_95698, Value((Jmod(num(n3_95698), 8.0) / 8.0)), Value((double(i32(num(n3_95698)) >> (u32(3.0) & 31)) / 8.0)), ({ const Value t228852 = self; ({ const Value t228853[] = {name_95691}; invoke(t228852, NM(3383), SITE(142964), t228853, uint32_t(1)); }); }), get(self, NM(1972), SITE(142965)), name_95691, pick7_95692, j_95693, dress9_95694}));
(void)({ const Value t228854 = get(T6_95695, NM(16), SITE(142966)); ({ const Value t228855[] = {key7_95696, q2_95697}; invoke(t228854, NM(76), SITE(142967), t228855, uint32_t(2)); }); });
(void)({ const Value t228856 = get(self, NM(3378), SITE(142968)); ({ const Value t228857[] = {q2_95697}; invoke(t228856, NM(2), SITE(142969), t228857, uint32_t(1)); }); });
return q2_95697;
}
// needles 129559
Value w16049(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95836 = c[0]; Value K2_95837 = c[1]; Value k_95838 = c[2]; 
Value d_95839 = ({ const Value t229062 = get(sc_95836, NM(614), SITE(143161)); !t229062.none() ? t229062 : Value(200.0); });
(void)({ const Value t229070 = ({ const Value t229063[] = {get(K2_95837, NM(186), SITE(143162)), ({ const Value t229064[] = {G.STRAW3_4198, G.RAINS_4199, Value(({ Value t229067 = ({ const Value t229065[] = {d_95839, Value(172.0), Value(192.0)}; call(G.ease_267, undefined, t229065, uint32_t(3)); }); (num(t229067) * (1.0 - num(({ const Value t229066[] = {d_95839, Value(265.0), Value(292.0)}; call(G.ease_267, undefined, t229066, uint32_t(3)); })))); }))}; call(G.mixc7_4190, undefined, t229064, uint32_t(3)); }), Value(({ double t229069 = (0.85 * num(k_95838)); (t229069 * num(({ const Value t229068[] = {get(K2_95837, NM(700), SITE(143163)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t229068, uint32_t(3)); }))); }))}; call(G.mixc7_4190, undefined, t229063, uint32_t(3)); }); set(K2_95837, NM(186), t229070, SITE(143164)); t229070; });
(void)({ const Value t229071 = K2_95837; const Value t229073 = get(t229071, NM(1405), SITE(143165)); const double t229074 = (num(t229073) * (1.0 - (0.8 * num(k_95838)))); set(t229071, NM(1405), Value(t229074), SITE(143166)); t229074; });
if (truthy(get(K2_95837, NM(1067), SITE(143167)))) {
(void)({ const Value t229076 = ({ const Value t229075[] = {get(K2_95837, NM(1067), SITE(143168)), G.CHIR_4200, k_95838}; call(G.mixc7_4190, undefined, t229075, uint32_t(3)); }); set(K2_95837, NM(1067), t229076, SITE(143169)); t229076; });
}
return undefined;
}
// stone 131091
Value w16143(const Call& c) { Globals& G = *now_; (void)c;     Value l_96400 = c[0]; Value i_96401 = c[1]; 
(void)({ const Value t229847[] = {l_96400, Value((-14.2)), Value(27.42), Value(0.0), Value(10.93), Value(3.95), ({ Value t229850 = G.STONE6_4290; element(t229850, (truthy(({ const Value t229848 = G.LOWLAND_1278; ({ const Value t229849[] = {get(i_96401, NM(650), SITE(143562))}; invoke(t229848, NM(84), SITE(143563), t229849, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), Value(0.02)}; call(G.onEnd_4286, undefined, t229847, uint32_t(8)); });
return undefined;
}
// wet7 131497
bool f16168(Value z_96493, double a2_96486, Value b_96487, Value c2_96484) { 
{ double X_96494 = a2_96486;
for (; less(Value(X_96494), b_96487, 2); (void)(X_96494 = (X_96494 + 150.0))) {
{
Value p_96495 = ({ Obj* t230013 = object(2); t230013->put(NM(103), Value(X_96494)); copyInto(t230013, ({ const Value t230014 = get(c2_96484, NM(174), SITE(143674)); ({ const Value t230015[] = {Value(X_96494), Value(object())}; invoke(t230014, NM(1188), SITE(143675), t230015, uint32_t(2)); }); })); Value{t230013}; }); Value h4_96496 = ({ const Value t230016 = c2_96484; ({ const Value t230017[] = {Value(X_96494), z_96493}; invoke(t230016, NM(12), SITE(143676), t230017, uint32_t(2)); }); });
(void)({ p_96495; undefined; });
if (!equal(({ const Value t230018 = c2_96484; ({ const Value t230019[] = {Value(X_96494), z_96493, h4_96496}; invoke(t230018, NM(1592), SITE(143677), t230019, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// panes5 131672
Value f16202(double a2_96725, double z_96726, double y02_96727, double y12_96728, double w2_96729, double every2_96730, double wide4_96731, Value far8_96673, Value glass3_96690, double gk_96691, Value L5_96675, double near15_96683, Value m3_96680, Value U2_96678, Value V5_96679) { Globals& G = *now_; 
if ((std::fabs(num(far8_96673)) > 700.0)) {
{
(void)f16199(Value(a2_96725), Value(z_96726), y02_96727, y12_96728, w2_96729, ({ const Value t230340[] = {glass3_96690, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_4328, undefined, t230340, uint32_t(3)); }), gk_96691, 0.02, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
return undefined;
}
}
{ double u_96732 = a2_96725;
for (; ((u_96732 + wide4_96731) <= (z_96726 + 0.01)); (void)(u_96732 = (u_96732 + every2_96730))) {
(void)({ double t230342 = u_96732; f16199(Value(t230342), Value((u_96732 + wide4_96731)), y02_96727, y12_96728, w2_96729, glass3_96690, gk_96691, 0.02, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679); });
} }
return undefined;
}
// dim8 131819
Value w16206(const Call& c) { (void)c;     Value c2_96790 = c[0]; Value k_96791 = c[1]; 
return listed({Value((num(element(c2_96790, 0.0)) * num(k_96791))), Value((num(element(c2_96790, 1.0)) * num(k_96791))), Value((num(element(c2_96790, 2.0)) * num(k_96791)))});
}
// r 132655
Value w16225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_96836 = restArgs(c, 0); 
return ({ Arr* t230417 = array(4); t230417->push(Value(({ double t230418 = (num(get(self, NM(126), SITE(143954))) * 2.0); (t230418 + (less(get(self, NM(103), SITE(143955)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t230417->push(Value(611.0)); spread(t230417, e_96836); t230417->push(Value(({ const Value t230419 = self; const double t230421 = num(get(t230419, NM(495), SITE(143956))); const double t230422 = (t230421 + 1.0); set(t230419, NM(495), Value(t230422), SITE(143957)); t230421; }))); const Value t230417r = call(G.hash_268, undefined, t230417->a, uint32_t(t230417->n)); keep(t230417); t230417r; });
}
// hut 133032
Value w16275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97185 = c[0]; Value d_97186 = c[1]; Value w_97187 = c[2]; Value h4_97188 = c[3]; Value c2_97189 = c[4]; Value trim2_97190 = c[5]; Value t231008 = c[6]; if (t231008.undef()) t231008 = Value(object()); const Value t231009 = t231008; needObject(t231009); Value t231010 = get(t231009, NM(64), SITE(144251)); if (t231010.undef()) t231010 = Value(5.0); Value deep4_97191 = t231010; Value t231011 = get(t231009, NM(1073), SITE(144252)); if (t231011.undef()) t231011 = Value(0.24); Value door5_97192 = t231011; Value t231012 = get(t231009, NM(1684), SITE(144253)); if (t231012.undef()) t231012 = Value(0.0); Value porch_97193 = t231012; Value t231013 = get(t231009, NM(49), SITE(144254)); if (t231013.undef()) t231013 = Value(0.0); Value line10_97194 = t231013; Value t231014 = get(t231009, NM(775), SITE(144255)); if (t231014.undef()) t231014 = Value(0.0); Value tank3_97195 = t231014; 
(void)({ const Value t231015 = self; ({ const Value t231016[] = {add(X_97185, Value((num(w_97187) / 2.0))), d_97186}; invoke(t231015, NM(81), SITE(144256), t231016, uint32_t(2)); }); });
Value D11_97196 = add(d_97186, deep4_97191);
(void)({ const Value t231017 = self; ({ const Value t231018[] = {X_97185, add(X_97185, w_97187), d_97186, D11_97196, Value(0.0), h4_97188, c2_97189}; invoke(t231017, NM(476), SITE(144257), t231018, uint32_t(7)); }); });
(void)({ const Value t231019 = self; ({ const Value t231020[] = {X_97185, add(X_97185, w_97187), Value(0.0), Value(0.72), Value((num(d_97186) - 0.02)), ({ const Value t231021[] = {trim2_97190, Value(0.82)}; call(G.dim10_4378, undefined, t231021, uint32_t(2)); })}; invoke(t231019, NM(621), SITE(144258), t231020, uint32_t(6)); }); });
(void)({ const Value t231022 = self; ({ const Value t231023[] = {Value((num(X_97185) - 0.02)), d_97186, D11_97196, Value(0.0), Value(0.72), ({ const Value t231024[] = {trim2_97190, Value(0.68)}; call(G.dim10_4378, undefined, t231024, uint32_t(2)); })}; invoke(t231022, NM(271), SITE(144259), t231023, uint32_t(6)); }); });
Value q2_97197 = add(X_97185, Value((num(w_97187) * num(door5_97192))));
(void)({ const Value t231025 = self; ({ const Value t231026[] = {Value((num(q2_97197) - 0.5)), add(q2_97197, Value(0.5)), Value(0.08), Value(2.12), Value((num(d_97186) - 0.04)), ({ const Value t231027[] = {trim2_97190, Value(1.1)}; call(G.dim10_4378, undefined, t231027, uint32_t(2)); })}; invoke(t231025, NM(621), SITE(144260), t231026, uint32_t(6)); }); });
(void)({ const Value t231028 = self; ({ const Value t231029[] = {Value((num(q2_97197) - 0.42)), add(q2_97197, Value(0.42)), Value(0.08), Value(2.02), Value((num(d_97186) - 0.05)), ({ const Value t231030[] = {get(G.C2_4379, NM(53), SITE(144261)), Value(0.7)}; call(G.dim10_4378, undefined, t231030, uint32_t(2)); })}; invoke(t231028, NM(621), SITE(144262), t231029, uint32_t(6)); }); });
for (Walk t231031((less(w_97187, Value(5.0), 1) ? listed({Value(0.52), Value(0.8)}) : listed({Value(0.7)}))); t231031.next();) { Value u_97199 = t231031.now();
{
Value x_97200 = add(X_97185, Value((num(w_97187) * num(u_97199))));
(void)({ const Value t231032 = self; ({ const Value t231033[] = {Value((num(x_97200) - 0.52)), add(x_97200, Value(0.52)), Value(0.98), Value(2.02), Value((num(d_97186) - 0.04)), ({ const Value t231034[] = {trim2_97190, Value(1.1)}; call(G.dim10_4378, undefined, t231034, uint32_t(2)); })}; invoke(t231032, NM(621), SITE(144263), t231033, uint32_t(6)); }); });
(void)({ const Value t231035 = self; ({ const Value t231036[] = {Value((num(x_97200) - 0.42)), add(x_97200, Value(0.42)), Value(1.06), Value(1.94), Value((num(d_97186) - 0.05)), listed({Value(46.0), Value(50.0), Value(52.0)})}; invoke(t231035, NM(621), SITE(144264), t231036, uint32_t(6)); }); });
{ double i_97201 = 1.0;
for (; (i_97201 < 4.0); (i_97201 = (i_97201 + 1.0))) {
(void)({ const Value t231038 = self; ({ const Value t231039[] = {Value((({ double t231040 = (num(x_97200) - 0.42); (t231040 + (i_97201 * 0.21)); }) - 0.012)), Value((({ double t231041 = (num(x_97200) - 0.42); (t231041 + (i_97201 * 0.21)); }) + 0.012)), Value(1.06), Value(1.94), Value((num(d_97186) - 0.06)), get(G.C2_4379, NM(1847), SITE(144265))}; invoke(t231038, NM(621), SITE(144266), t231039, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t231042 = self; ({ const Value t231043[] = {Value((num(X_97185) - 0.03)), add(d_97186, Value((num(deep4_97191) * 0.4))), add(add(d_97186, Value((num(deep4_97191) * 0.4))), Value(0.9)), Value(1.05), Value(1.95), listed({Value(50.0), Value(54.0), Value(56.0)})}; invoke(t231042, NM(271), SITE(144267), t231043, uint32_t(6)); }); });
double R6_97198 = 0.46;
(void)({ const Value t231044 = self; ({ const Value t231045[] = {X_97185, add(X_97185, w_97187), h4_97188, add(h4_97188, Value(R6_97198)), d_97186, ({ const Value t231046[] = {c2_97189, Value(0.98)}; call(G.dim10_4378, undefined, t231046, uint32_t(2)); })}; invoke(t231044, NM(621), SITE(144268), t231045, uint32_t(6)); }); });
(void)({ const Value t231047 = self; ({ const Value t231048[] = {X_97185, add(X_97185, w_97187), h4_97188, add(h4_97188, Value(R6_97198)), D11_97196, ({ const Value t231049[] = {c2_97189, Value(0.7)}; call(G.dim10_4378, undefined, t231049, uint32_t(2)); })}; invoke(t231047, NM(621), SITE(144269), t231048, uint32_t(6)); }); });
(void)({ const Value t231050 = self; ({ const Value t231051[] = {X_97185, d_97186, D11_97196, h4_97188, add(h4_97188, Value(R6_97198)), ({ const Value t231052[] = {c2_97189, Value(0.76)}; call(G.dim10_4378, undefined, t231052, uint32_t(2)); })}; invoke(t231050, NM(271), SITE(144270), t231051, uint32_t(6)); }); });
(void)({ const Value t231053 = self; ({ const Value t231054[] = {add(X_97185, w_97187), d_97186, D11_97196, h4_97188, add(h4_97188, Value(R6_97198)), ({ const Value t231055[] = {c2_97189, Value(0.82)}; call(G.dim10_4378, undefined, t231055, uint32_t(2)); })}; invoke(t231053, NM(271), SITE(144271), t231054, uint32_t(6)); }); });
(void)({ const Value t231056 = self; ({ const Value t231057[] = {Value((num(X_97185) - 0.04)), add(add(X_97185, w_97187), Value(0.04)), Value((num(h4_97188) - 0.1)), add(h4_97188, Value(0.02)), Value((num(d_97186) - 0.05)), ({ const Value t231058[] = {trim2_97190, Value(0.95)}; call(G.dim10_4378, undefined, t231058, uint32_t(2)); })}; invoke(t231056, NM(621), SITE(144272), t231057, uint32_t(6)); }); });
{
Value x_97202 = add(X_97185, Value((num(w_97187) * 0.38))); double y_97203 = ((2.42 < (num(h4_97188) - 0.3)) ? 2.42 : 1.6);
{ double i_97204 = 0.0;
for (; (i_97204 < 5.0); (i_97204 = (i_97204 + 1.0))) {
{
double a2_97205 = (i_97204 * 1.2566);
(void)({ const Value t231060 = self; ({ const Value t231061[] = {add(x_97202, Value((std::cos(a2_97205) * 0.17))), Value((y_97203 + (std::sin(a2_97205) * 0.17))), Value(0.1), Value((num(d_97186) - 0.03)), ({ const Value t231062[] = {trim2_97190, Value(1.15)}; call(G.dim10_4378, undefined, t231062, uint32_t(2)); })}; invoke(t231060, NM(349), SITE(144273), t231061, uint32_t(5)); }); });
}
} }
(void)({ const Value t231063 = self; ({ const Value t231064[] = {x_97202, Value(y_97203), Value(0.09), Value((num(d_97186) - 0.035)), listed({Value(206.0), Value(176.0), Value(96.0)})}; invoke(t231063, NM(349), SITE(144274), t231064, uint32_t(5)); }); });
}
if (truthy(porch_97193)) {
{
for (Walk t231065(listed({Value(0.05), Value(0.5), Value(0.95)})); t231065.next();) { Value e_97206 = t231065.now();
(void)({ const Value t231066 = self; ({ const Value t231067[] = {add(X_97185, Value((num(w_97187) * num(e_97206)))), Value((num(d_97186) - 1.9)), Value(0.0), Value(2.2), Value(0.1), ({ const Value t231068[] = {get(G.C2_4379, NM(53), SITE(144275)), Value(0.9)}; call(G.dim10_4378, undefined, t231068, uint32_t(2)); })}; invoke(t231066, NM(725), SITE(144276), t231067, uint32_t(6)); }); });
}
(void)({ const Value t231069 = self; ({ const Value t231070[] = {Value((num(X_97185) - 0.2)), add(add(X_97185, w_97187), Value(0.2)), Value((num(d_97186) - 2.2)), d_97186, Value(2.1), Value(2.7), listed({Value(134.0), Value(92.0), Value(66.0)})}; invoke(t231069, NM(700), SITE(144277), t231070, uint32_t(7)); }); });
{ double i_97207 = 0.0;
for (; ({ double t231072 = i_97207; (t231072 < (num(w_97187) / 0.5)); }); (i_97207 = (i_97207 + 1.0))) {
(void)({ const Value t231073 = self; ({ const Value t231074[] = {Value(({ double t231075 = (num(X_97185) - 0.15); (t231075 + (i_97207 * 0.5)); })), ({ Value t231076 = add(X_97185, Value(0.1)); add(t231076, Value((i_97207 * 0.5))); }), Value(2.02), Value(2.12), Value((num(d_97186) - 2.21)), listed({Value(112.0), Value(74.0), Value(54.0)})}; invoke(t231073, NM(621), SITE(144278), t231074, uint32_t(6)); }); });
} }
(void)({ const Value t231077 = self; ({ const Value t231078[] = {add(X_97185, Value(0.2)), Value((num(add(X_97185, w_97187)) - 0.2)), Value((num(d_97186) - 1.6)), d_97186, Value(0.0), Value(0.3), ({ const Value t231079[] = {c2_97189, Value(0.8)}; call(G.dim10_4378, undefined, t231079, uint32_t(2)); })}; invoke(t231077, NM(476), SITE(144279), t231078, uint32_t(7)); }); });
}
}
if (truthy(tank3_97195)) {
{
(void)({ const Value t231080 = self; ({ const Value t231081[] = {Value((num(add(X_97185, w_97187)) - 1.5)), Value((num(add(X_97185, w_97187)) - 0.5)), add(d_97186, Value(2.0)), add(d_97186, Value(3.0)), h4_97188, add(h4_97188, Value(1.15)), listed({Value(48.0), Value(52.0), Value(54.0)})}; invoke(t231080, NM(476), SITE(144280), t231081, uint32_t(7)); }); });
}
}
if (truthy(line10_97194)) {
(void)({ const Value t231082 = self; ({ const Value t231083[] = {add(X_97185, Value(0.3)), Value((num(add(X_97185, w_97187)) - 1.9)), add(d_97186, Value(1.6)), add(h4_97188, Value(1.5)), h4_97188}; invoke(t231082, NM(3394), SITE(144281), t231083, uint32_t(5)); }); });
}
return undefined;
}
// grey 135110
Value w16403(const Call& c) { (void)c;     Value sc_97979 = c[0]; Value k_97980 = c[1]; Value lies3_97981 = c[2]; 
return ({ const Value t233261 = sc_97979; ({ const Value t233262[] = {listed({Value((206.0 * num(k_97980))), Value((194.0 * num(k_97980))), Value((168.0 * num(k_97980)))}), lies3_97981}; invoke(t233261, NM(584), SITE(145380), t233262, uint32_t(2)); }); });
}
// function 136099
Value w16517(const Call& c) { (void)c;     Value f3_98506 = c[0]; 
return Value(((-num(get(f3_98506, NM(1784), SITE(146050)))) - 0.5));
}
// lock 136270
Value w16555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98270 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_98729 = c[0]; Value q2_98730 = c[1]; 
const Value t234540 = k_98729; needObject(t234540); Value sc_98731 = get(t234540, NM(1245), SITE(146174)); Value L5_98732 = get(t234540, NM(207), SITE(146175)); Value F6_98733 = get(t234540, NM(586), SITE(146176)); Value pt_98734 = get(t234540, NM(3428), SITE(146177)); Value band7_98735 = get(t234540, NM(417), SITE(146178)); Value across4_98736 = get(t234540, NM(497), SITE(146179)); Value line10_98737 = get(t234540, NM(49), SITE(146180)); Value fine2_98738 = get(t234540, NM(285), SITE(146181)); Value out10_98739 = get(t234540, NM(143), SITE(146182)); Value S03_98740 = get(t234540, NM(3429), SITE(146183)); Value S110_98741 = get(t234540, NM(3430), SITE(146184)); double a2_98742 = Jmax(num(get(q2_98730, NM(60), SITE(146185))), num(S03_98740)); double b_98743 = Jmin(num(get(q2_98730, NM(129), SITE(146186))), num(S110_98741)); double H7_98744 = 6.2; Value l_98745 = ({ const Value t234541[] = {Value(a2_98742), Value(b_98743), Value((truthy(fine2_98738) ? 12.0 : 36.0))}; call(line10_98737, undefined, t234541, uint32_t(3)); }); bool glass3_98746 = equal(get(q2_98730, NM(83), SITE(146187)), TX(273)); double l0_98747 = (-8.2); Value r0_98748 = Value(function(w16556, "r0", 1, {}, 2)); Value at19_98749 = Value(function(w16557, "at19", 3, {pt_98734}, 2));
if ((b_98743 <= a2_98742)) {
return undefined;
}
(void)({ const Value t234542[] = {l_98745, Value(l0_98747), Value(H7_98744), r0_98748, Value(H7_98744), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band7_98735, undefined, t234542, uint32_t(7)); });
(void)({ const Value t234543[] = {l_98745, Value(function(w16558, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_98735, undefined, t234543, uint32_t(7)); });
(void)({ const Value t234544[] = {l_98745, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_98735, undefined, t234544, uint32_t(7)); });
(void)({ const Value t234545[] = {l_98745, Value((-6.3)), Value(0.22), Value(l0_98747), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_98735, undefined, t234545, uint32_t(7)); });
(void)({ const Value t234546[] = {l_98745, Value(function(w16559, "", 1, {}, 2)), Value(0.02), Value(function(w16560, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_98735, undefined, t234546, uint32_t(7)); });
(void)({ const Value t234547[] = {l_98745, Value(function(w16561, "", 1, {}, 2)), Value(0.0), Value(function(w16562, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_98735, undefined, t234547, uint32_t(7)); });
(void)({ const Value t234548[] = {l_98745, Value(function(w16563, "", 1, {}, 2)), Value(0.2), r0_98748, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_98735, undefined, t234548, uint32_t(7)); });
if (truthy(fine2_98738)) {
{
Value G22_98760 = get(q2_98730, NM(1710), SITE(146188));
{ double i_98761 = 0.0;
for (; ({ double t234550 = (i_98761 + 1.0); less(Value(t234550), lengthOf(G22_98760, SITE(146189)), 0); }); (i_98761 = (i_98761 + 1.0))) {
{
double x_98762 = Jmax(a2_98742, num(add(element(G22_98760, i_98761), Value(1.1)))); double y_98763 = Jmin(b_98743, (num(element(G22_98760, (i_98761 + 1.0))) - 1.1));
if (((y_98763 - x_98762) > 0.5)) {
for (Walk t234551(listed({Value(1.02), Value(1.47)})); t234551.next();) { Value h4_98764 = t234551.now();
(void)({ const Value t234552[] = {({ const Value t234553[] = {Value(x_98762), Value(y_98763), Value(12.0)}; call(line10_98737, undefined, t234553, uint32_t(3)); }), Value((-6.4)), h4_98764, Value((-6.4)), add(h4_98764, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band7_98735, undefined, t234552, uint32_t(7)); });
}
}
}
} }
{ Box* s2_98765 = box(Value((std::ceil((a2_98742 / 2.4)) * 2.4)));
for (bool t234554 = false;; t234554 = true) { if (t234554) { s2_98765 = box(s2_98765->v); (void)(s2_98765->v = add(s2_98765->v, Value(2.4)));
 } if (!less(s2_98765->v, Value(b_98743), 0)) break;
if (((({ Value t234555 = s2_98765->v; less(t234555, element(G22_98760, 0.0), 1); }) && ({ Value t234558 = s2_98765->v; less(t234558, ({ const Value t234556 = G22_98760; ({ const Value t234557[] = {Value((-1.0))}; invoke(t234556, NM(81), SITE(146190), t234557, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t234559 = G22_98760; ({ const Value t234560[] = {Value(function(w16564, "", 1, {Value(reinterpret_cast<uint64_t>(s2_98765), 0)}, 2))}; invoke(t234559, NM(73), SITE(146191), t234560, uint32_t(1)); }); })))) {
(void)({ const Value t234561 = sc_98731; ({ const Value t234562[] = {L5_98732, ({ const Value t234563[] = {s2_98765->v}; call(F6_98733, undefined, t234563, uint32_t(1)); }), at19_98749, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t234561, NM(1097), SITE(146192), t234562, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_98746) {
{
(void)({ const Value t234564[] = {l_98745, Value((l0_98747 - 0.06)), Value(0.0), Value((l0_98747 - 0.06)), Value(H7_98744), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_98735, undefined, t234564, uint32_t(7)); });
(void)({ const Value t234565[] = {l_98745, Value(function(w16565, "", 1, {r0_98748}, 2)), Value(0.0), Value(function(w16566, "", 1, {r0_98748}, 2)), Value(H7_98744), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_98735, undefined, t234565, uint32_t(7)); });
for (Walk t234566(listed({get(q2_98730, NM(60), SITE(146193)), get(q2_98730, NM(129), SITE(146194))})); t234566.next();) { Value s2_98769 = t234566.now();
if ((less(s2_98769, S03_98740, 3) && less(s2_98769, S110_98741, 0))) {
{
Value f3_98770 = ({ const Value t234567[] = {s2_98769}; call(F6_98733, undefined, t234567, uint32_t(1)); }); Value c2_98771 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t234568[] = {s2_98769, Value((-8.7)), add(f16556(f3_98770), Value(0.5)), Value(6.04), Value(7.2), c2_98771, Value(18.0)}; call(across4_98736, undefined, t234568, uint32_t(7)); });
(void)({ const Value t234569[] = {s2_98769, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_98771, Value(18.0)}; call(across4_98736, undefined, t234569, uint32_t(7)); });
(void)({ const Value t234570[] = {s2_98769, Value((num(f16556(f3_98770)) - 0.04)), add(f16556(f3_98770), Value(0.5)), Value((-0.1)), Value(6.1), c2_98771, Value(18.0)}; call(across4_98736, undefined, t234570, uint32_t(7)); });
(void)({ const Value t234571 = _Moon_98270->v; ({ const Value t234572[] = {({ const Value t234573 = _Moon_98270->v; ({ const Value t234574[] = {f3_98770}; invoke(t234573, NM(3432), SITE(146195), t234574, uint32_t(1)); }); }), Value(7.2), Value(function(w16567, "", 4, {L5_98732, pt_98734, f3_98770, c2_98771}, 2))}; invoke(t234571, NM(3434), SITE(146196), t234572, uint32_t(3)); }); });
}
}
}
}
} else {
{
Value W9_98776 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_98777 = (-8.55); Value ro_98778 = Value(function(w16568, "ro", 1, {}, 2)); double roof6_98779 = 7.7;
for (Walk t234575(listed({Value(lo_98777), ro_98778})); t234575.next();) { Value o_98781 = t234575.now();
{
(void)({ const Value t234576[] = {l_98745, o_98781, Value((H7_98744 - 0.1)), o_98781, Value(roof6_98779), W9_98776, Value(3.0)}; call(band7_98735, undefined, t234576, uint32_t(7)); });
(void)({ const Value t234577[] = {l_98745, o_98781, Value((-1.6)), o_98781, Value(1.75), ({ const Value t234578[] = {W9_98776, Value(0.84)}; call(G.dim12_4476, undefined, t234578, uint32_t(2)); }), Value(3.0)}; call(band7_98735, undefined, t234577, uint32_t(7)); });
for (Walk t234579(f3671(q2_98730)); t234579.next();) { Value e_98782 = t234579.now();
{
if ((less(get(e_98782, NM(477), SITE(146197)), S03_98740, 0) || less(get(e_98782, NM(477), SITE(146198)), S110_98741, 3))) {
continue;
}
double x_98783 = ({ Value t234580 = get(e_98782, NM(477), SITE(146199)); (num(t234580) - (num(get(e_98782, NM(997), SITE(146200))) / 2.0)); });
for (Walk t234581((equal(get(e_98782, NM(152), SITE(146201)), TX(610)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H7_98744)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H7_98744)})}))); t234581.next();) { const Value t234582 = listOf(t234581.now()); Value v0_98786 = element(t234582, 0.0); Value v1_98787 = element(t234582, 1.0); Value y02_98788 = element(t234582, 2.0); Value y12_98789 = element(t234582, 3.0);
(void)({ const Value t234583[] = {listed({Value(f16569(v0_98786, x_98783, e_98782)), Value(f16569(v1_98787, x_98783, e_98782))}), o_98781, y02_98788, o_98781, y12_98789, W9_98776, Value(3.0)}; call(band7_98735, undefined, t234583, uint32_t(7)); });
}
if (truthy(({ const bool t234584 = equal(get(e_98782, NM(152), SITE(146202)), TX(610)); !t234584 ? Value(t234584) : fine2_98738; }))) {
for (Walk t234585(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t234585.next();) { const Value t234586 = listOf(t234585.now()); Value v_98790 = element(t234586, 0.0); Value i_98791 = element(t234586, 1.0);
{
Value f3_98792 = ({ const Value t234587[] = {Value(f16569(v_98790, x_98783, e_98782))}; call(F6_98733, undefined, t234587, uint32_t(1)); }); Value z_98793 = (equal(Value(kindOf(o_98781)), TX(543)) ? ({ const Value t234588[] = {f3_98792}; call(o_98781, undefined, t234588, uint32_t(1)); }) : o_98781); double n3_98794 = (less(z_98793, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_98791; undefined; });
(void)({ const Value t234589 = L5_98732; ({ const Value t234590[] = {({ const Value t234591[] = {f3_98792, z_98793, Value(1.75)}; call(pt_98734, undefined, t234591, uint32_t(3)); }), ({ const Value t234592[] = {f3_98792, add(z_98793, Value(n3_98794)), Value(1.75)}; call(pt_98734, undefined, t234592, uint32_t(3)); }), ({ const Value t234593[] = {f3_98792, add(z_98793, Value(n3_98794)), Value(4.75)}; call(pt_98734, undefined, t234593, uint32_t(3)); }), ({ const Value t234594[] = {f3_98792, z_98793, Value(4.75)}; call(pt_98734, undefined, t234594, uint32_t(3)); }), ({ const Value t234595[] = {W9_98776, Value(0.6)}; call(G.dim12_4476, undefined, t234595, uint32_t(2)); }), Value(3.0)}; invoke(t234589, NM(1749), SITE(146203), t234590, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t234596[] = {l_98745, Value(lo_98777), Value(roof6_98779), ro_98778, Value(roof6_98779), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band7_98735, undefined, t234596, uint32_t(7)); });
for (Walk t234597(listed({get(q2_98730, NM(60), SITE(146204)), get(q2_98730, NM(129), SITE(146205))})); t234597.next();) { Value s2_98795 = t234597.now();
if ((less(s2_98795, S03_98740, 3) && less(s2_98795, S110_98741, 0))) {
{
Value f3_98796 = ({ const Value t234598[] = {s2_98795}; call(F6_98733, undefined, t234598, uint32_t(1)); });
(void)({ const Value t234599[] = {s2_98795, Value(lo_98777), f16568(f3_98796), Value(H7_98744), Value(roof6_98779), W9_98776, Value(3.0)}; call(across4_98736, undefined, t234599, uint32_t(7)); });
(void)({ const Value t234600[] = {s2_98795, Value(lo_98777), Value(l0_98747), Value((-1.0)), Value(H7_98744), W9_98776, Value(3.0)}; call(across4_98736, undefined, t234600, uint32_t(7)); });
(void)({ const Value t234601[] = {s2_98795, f16556(f3_98796), f16568(f3_98796), Value((-1.0)), Value(H7_98744), W9_98776, Value(3.0)}; call(across4_98736, undefined, t234601, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t234602 = get(q2_98730, NM(1710), SITE(146206)); ({ const Value t234603[] = {Value(function(w16570, "", 2, {S03_98740, S110_98741, F6_98733, r0_98748, L5_98732, pt_98734, Value(l0_98747), Value(H7_98744), fine2_98738, sc_98731, at19_98749, Value(glass3_98746), q2_98730}, 2))}; invoke(t234602, NM(21), SITE(146207), t234603, uint32_t(1)); }); });
return undefined;
}
// function 136499
Value w16612(const Call& c) { (void)c;     Value v_99049 = c[0]; 
return Value(less(v_99049, Value(0.4), 1));
}
// u 136982
double f16717(Value m3_99541, Value d_99520, Value e_99519, Value N8_99510) { 
return (num(({ Value t235687 = get(d_99520, NM(7), SITE(147077)); add(t235687, Value(({ double t235686 = ({ Value t235685 = (truthy(get(e_99519, NM(1192), SITE(147080))) ? Value((num(({ Value t235684 = element(get(d_99520, NM(476), SITE(147078)), 0.0); add(t235684, element(get(d_99520, NM(476), SITE(147079)), 2.0)); })) - num(m3_99541))) : m3_99541); (num(t235685) - num(element(get(d_99520, NM(476), SITE(147081)), 0.0))); }); (t235686 * num(get(d_99520, NM(806), SITE(147082)))); }))); })) / num(N8_99510));
}
// convex 137505
Value w16757(const Call& c) { (void)c;     Value p_99727 = c[0]; 
{ double i_99728 = 0.0;
for (; ({ double t235905 = i_99728; less(Value(t235905), lengthOf(p_99727, SITE(147264)), 0); }); (i_99728 = (i_99728 + 1.0))) {
{
Value a2_99729 = element(p_99727, i_99728); Value b_99730 = element(p_99727, ({ double t235906 = (i_99728 + 1.0); Jmod(t235906, num(lengthOf(p_99727, SITE(147265)))); })); Value c2_99731 = element(p_99727, ({ double t235907 = (i_99728 + 2.0); Jmod(t235907, num(lengthOf(p_99727, SITE(147266)))); }));
if ((({ double t235914 = ({ double t235910 = ({ Value t235908 = element(b_99730, 0.0); (num(t235908) - num(element(a2_99729, 0.0))); }); (t235910 * ({ Value t235909 = element(c2_99731, 1.0); (num(t235909) - num(element(b_99730, 1.0))); })); }); (t235914 - ({ double t235913 = ({ Value t235911 = element(b_99730, 1.0); (num(t235911) - num(element(a2_99729, 1.0))); }); (t235913 * ({ Value t235912 = element(c2_99731, 0.0); (num(t235912) - num(element(b_99730, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// function 137637
Value w16771(const Call& c) { (void)c;     Value a2_99789 = c[0]; Value b_99790 = c[1]; 
return Value((num(a2_99789) - num(b_99790)));
}
// dark4 137638
Value w16772(const Call& c) { (void)c;     Value c2_99791 = c[0]; Value k_99792 = c[1]; 
return ({ const Value t236028 = c2_99791; ({ const Value t236029[] = {Value(function(w16773, "", 1, {k_99792}, 2))}; invoke(t236028, NM(16), SITE(147354), t236029, uint32_t(1)); }); });
}
// call 138649
Value w16815(const Call& c) { Globals& G = *now_; (void)c;     Value pos_99850 = c[0]; Value phase2_99851 = c[1]; 
return (less(phase2_99851, Value(1.0), 3) ? TX(2646) : (less(pos_99850, Value(G.WIDE10_4545), 3) ? TX(272) : (less(pos_99850, Value((-G.EARLY_4546)), 3) ? TX(2645) : (less(pos_99850, Value((-1.5)), 1) ? TX(1125) : TX(1794)))));
}
// hold 138662
Value w16818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_99853 = c[0]; Value t_99854 = c[1]; Value pos_99855 = c[2]; 
double w_99856 = (0.5 + (0.5 * std::sin((num(t_99854) * 5.2)))); Value g_99857 = ({ const Value t236122[] = {Value(((-num(pos_99855)) / 1.5))}; call(G.clamp12_4540, undefined, t236122, uint32_t(1)); });
return (equal(what_99853, TX(1794)) ? made(SHAPE(2298), {listed({Value(0.25), ({ const Value t236123[] = {Value((-0.13)), Value((-0.02)), Value(w_99856)}; call(G.mix9_4541, undefined, t236123, uint32_t(3)); })}), listed({({ const Value t236124[] = {Value(0.24), Value(0.13), Value(w_99856)}; call(G.mix9_4541, undefined, t236124, uint32_t(3)); }), ({ const Value t236125[] = {Value(0.12), Value(0.36), Value(w_99856)}; call(G.mix9_4541, undefined, t236125, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_99856))}) : (equal(what_99853, TX(1125)) ? made(SHAPE(2298), {listed({({ const Value t236126[] = {Value(0.17), Value(0.31), g_99857}; call(G.mix9_4541, undefined, t236126, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t236127[] = {Value(0.07), Value(0.44), g_99857}; call(G.mix9_4541, undefined, t236127, uint32_t(3)); }), ({ const Value t236128[] = {Value(0.02), Value(0.1), g_99857}; call(G.mix9_4541, undefined, t236128, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_99853, TX(2645)) ? made(SHAPE(2298), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_99853, TX(272)) ? made(SHAPE(2298), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t236129[] = {Value((-0.02)), Value(0.13), Value(w_99856)}; call(G.mix9_4541, undefined, t236129, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(2298), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// constructor 138902
Value w16834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236195 = ({ const Value t236194[] = {Value((G.NS2_4567 * 9.0))}; construct(global(NM(205), SITE(147491)), t236194, uint32_t(1)); }); set(self, NM(846), t236195, SITE(147492)); t236195; });
(void)({ const Value t236197 = ({ const Value t236196[] = {Value((G.NK_4568 * 6.0))}; construct(global(NM(205), SITE(147493)), t236196, uint32_t(1)); }); set(self, NM(1195), t236197, SITE(147494)); t236197; });
(void)({ const Value t236199 = ({ const Value t236198[] = {Value((G.NB_4569 * 11.0))}; construct(global(NM(205), SITE(147495)), t236198, uint32_t(1)); }); set(self, NM(365), t236199, SITE(147496)); t236199; });
(void)({ const Value t236201 = ({ const Value t236200[] = {Value((G.NB_4569 * 3.0))}; construct(global(NM(205), SITE(147497)), t236200, uint32_t(1)); }); set(self, NM(867), t236201, SITE(147498)); t236201; });
(void)({ const Value t236203 = ({ const Value t236202[] = {Value((G.NM3_4570 * 4.0))}; construct(global(NM(205), SITE(147499)), t236202, uint32_t(1)); }); set(self, NM(1416), t236203, SITE(147500)); t236203; });
(void)({ const Value t236205 = ({ const Value t236204[] = {Value((G.NM3_4570 * 2.0))}; construct(global(NM(205), SITE(147501)), t236204, uint32_t(1)); }); set(self, NM(1502), t236205, SITE(147502)); t236205; });
(void)({ const double t236206 = 0.0; set(self, NM(493), Value(t236206), SITE(147503)); t236206; });
(void)({ const double t236207 = 0.0; set(self, NM(1), Value(t236207), SITE(147504)); t236207; });
(void)({ const double t236210 = ({ const double t236209 = ({ const double t236208 = 0.0; set(self, NM(3444), Value(t236208), SITE(147505)); t236208; }); set(self, NM(3445), Value(t236209), SITE(147506)); t236209; }); set(self, NM(2776), Value(t236210), SITE(147507)); t236210; });
(void)({ const Value t236212 = ({ const Value t236211[] = {Value(12.0)}; construct(global(NM(205), SITE(147508)), t236211, uint32_t(1)); }); set(self, NM(791), t236212, SITE(147509)); t236212; });
(void)({ const double t236213 = (-0.5); set(self, NM(578), Value(t236213), SITE(147510)); t236213; });
(void)({ const double t236214 = 0.0; set(self, NM(557), Value(t236214), SITE(147511)); t236214; });
return self;
}
// left_ 140941
Value w16914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100200 = c[0]; Value z_100201 = c[1]; 
Value h4_100202 = ({ const Value t237060 = self; ({ const Value t237061[] = {X_100200, z_100201, Value((-1.0)), (truthy(({ const bool t237073 = (less(z_100201, Value(57.0), 1) && less(z_100201, Value(83.0), 0)); !t237073 ? Value(t237073) : ({ const Value t237072[] = {get(self, NM(4), SITE(148123)), X_100200}; call(G.ditch_4677, undefined, t237072, uint32_t(2)); }); })) ? Value(({ Value t237069 = ({ const Value t237062 = self; ({ const Value t237063[] = {X_100200, z_100201}; invoke(t237062, NM(3463), SITE(148121), t237063, uint32_t(2)); }); }); Jmin(num(t237069), ({ Value t237068 = ({ const Value t237064[] = {self, X_100200}; call(G.levelOf_4678, undefined, t237064, uint32_t(2)); }); (num(t237068) - ({ double t237067 = (0.9 * num(({ const Value t237065[] = {z_100201, Value(57.0), Value(63.0)}; call(G.ease_267, undefined, t237065, uint32_t(3)); }))); (t237067 * (1.0 - num(({ const Value t237066[] = {z_100201, Value(74.0), Value(83.0)}; call(G.ease_267, undefined, t237066, uint32_t(3)); })))); })); })); })) : ({ const Value t237070 = self; ({ const Value t237071[] = {X_100200, z_100201}; invoke(t237070, NM(3463), SITE(148122), t237071, uint32_t(2)); }); }))}; invoke(t237060, NM(176), SITE(148124), t237061, uint32_t(4)); }); });
return ((less(z_100201, Value(30.0), 1) && less(z_100201, Value(340.0), 0)) ? ({ Value t237077 = get(self, NM(4), SITE(148125)); double t237078 = (num(z_100201) - num(({ const Value t237074[] = {({ const Value t237075 = get(self, NM(4), SITE(148126)); ({ const Value t237076[] = {X_100200}; invoke(t237075, NM(497), SITE(148127), t237076, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t237074, uint32_t(1)); }))); f4364(t237077, X_100200, Value(t237078), (less(z_100201, Value(230.0), 0) ? f4348(get(self, NM(4), SITE(148128)), X_100200, z_100201, h4_100202) : h4_100202), Value((-1.0))); }) : h4_100202);
}
// f3 141259
Value f16956(Value l_100464, Value X_100461, Value z_100462, Value side8_100459, Value d_100463) { 
(void)({ const double t237592 = 0.0; set(l_100464, NM(3252), Value(t237592), SITE(148520)); t237592; });
Value v_100467 = ({ const Value t237593 = l_100464; ({ const Value t237594[] = {X_100461, z_100462, side8_100459}; invoke(t237593, NM(599), SITE(148521), t237594, uint32_t(3)); }); }); Value fan2_100468 = (less(v_100467, Value(9.0), 1) ? get(l_100464, NM(3252), SITE(148522)) : Value(0.0)); double r4_100469 = (2.5 + (num(d_100463) * 0.04));
return listed({v_100467, ({ const Value t237595 = l_100464; ({ const Value t237596[] = {Value((num(X_100461) - 3.0)), z_100462, side8_100459}; invoke(t237595, NM(599), SITE(148523), t237596, uint32_t(3)); }); }), ({ const Value t237597 = l_100464; ({ const Value t237598[] = {add(X_100461, Value(3.0)), z_100462, side8_100459}; invoke(t237597, NM(599), SITE(148524), t237598, uint32_t(3)); }); }), ({ const Value t237599 = l_100464; ({ const Value t237600[] = {X_100461, Value((num(z_100462) - r4_100469)), side8_100459}; invoke(t237599, NM(599), SITE(148525), t237600, uint32_t(3)); }); }), ({ const Value t237601 = l_100464; ({ const Value t237602[] = {X_100461, add(z_100462, Value(r4_100469)), side8_100459}; invoke(t237601, NM(599), SITE(148526), t237602, uint32_t(3)); }); }), fan2_100468});
}
// x 141628
Value w17012(const Call& c) { Globals& G = *now_; (void)c;     Value e_100850 = c[0]; 
return ({ const Value t238640[] = {get(e_100850, NM(103), SITE(149422))}; call(G.toFro3_4719, undefined, t238640, uint32_t(1)); });
}
// function 142105
Value w17100(const Call& c) { (void)c;   const Value X_101244 = c.fn->held_()[0];  Value t_101247 = c[0]; 
return Value((less(X_101244, get(t_101247, NM(103), SITE(149896)), 1) && less(X_101244, get(t_101247, NM(101), SITE(149897)), 0)));
}
// pts3 142142
Value f17113(double x02_101287, double x12_101288, double d_101289) { 
Value l_101290 = listed({Value(x02_101287)});
{ double X_101291 = ((std::floor(((x02_101287 / d_101289) + 0.000001)) * d_101289) + d_101289);
for (; (X_101291 < (x12_101288 - 0.01)); (void)(X_101291 = (X_101291 + d_101289))) {
(void)({ const Value t239381 = l_101290; ({ const Value t239382[] = {Value(X_101291)}; invoke(t239381, NM(2), SITE(150034), t239382, uint32_t(1)); }); });
} }
(void)({ const Value t239383 = l_101290; ({ const Value t239384[] = {Value(x12_101288)}; invoke(t239383, NM(2), SITE(150035), t239384, uint32_t(1)); }); });
return l_101290;
}
// function 142397
Value w17160(const Call& c) { (void)c;   const Value X_101626 = c.fn->held_()[0]; const Value r4_101627 = c.fn->held_()[1];  Value q2_101629 = c[0]; 
return Value((less(X_101626, Value((num(get(q2_101629, NM(103), SITE(150563))) - num(r4_101627))), 1) && less(X_101626, add(get(q2_101629, NM(101), SITE(150564)), r4_101627), 0)));
}
// wrap 143178
Value w17251(const Call& c) { (void)c;     Value d_102280 = c[0]; 
return Value((num(d_102280) - ((2.0 * M_PI) * Jround(((num(d_102280) / 2.0) / M_PI)))));
}
// widthOf 145846
Value w17452(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103057 = c[0]; 
Value w_103058 = ({ const Value t243250 = G.wide3_4789; ({ const Value t243251[] = {s2_103057}; invoke(t243250, NM(75), SITE(153919), t243251, uint32_t(1)); }); });
if (({ Value t243252 = w_103058; equal(t243252, ({ 0.0; undefined; })); })) {
{
(void)({ Value t243253 = G.ruler_4788; if (!truthy(t243253)) { t243253 = ({ const Value t243256 = ({ const Value t243254 = global(NM(5), SITE(153920)); ({ const Value t243255[] = {TX(19)}; invoke(t243254, NM(41), SITE(153921), t243255, uint32_t(1)); }); }); ({ const Value t243257[] = {TX(20)}; invoke(t243256, NM(43), SITE(153922), t243257, uint32_t(1)); }); }); G.ruler_4788 = t243253; } t243253; });
(void)({ const Value t243258 = TX(13951); set(G.ruler_4788, NM(26), t243258, SITE(153923)); t243258; });
(void)({ const Value t243259 = G.wide3_4789; ({ const Value t243260[] = {s2_103057, (w_103058 = get(({ const Value t243261 = G.ruler_4788; ({ const Value t243262[] = {s2_103057}; invoke(t243261, NM(28), SITE(153924), t243262, uint32_t(1)); }); }), NM(29), SITE(153925)))}; invoke(t243259, NM(76), SITE(153926), t243260, uint32_t(2)); }); });
}
}
return w_103058;
}
// function 146349
Value w17523(const Call& c) { (void)c;     Value a2_103388 = c[0]; Value b_103389 = c[1]; 
return Value(({ Value t244016 = get(b_103389, NM(60), SITE(154565)); (num(t244016) - num(get(a2_103388, NM(60), SITE(154566)))); }));
}
// on14 146793
Value w17557(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value s2_103682 = c.fn->held_()[0]; const Value st6_103681 = c.fn->held_()[1]; const Value len3_103687 = c.fn->held_()[2]; const Value v_103685 = c.fn->held_()[3];  Value x_103689 = c[0]; Value o_103690 = c[1]; 
double e_103691 = (num(x_103689) - num(s2_103682)); double g_103692 = (less(get(st6_103681, NM(296), SITE(155046)), Value(0.0), 0) ? (-e_103691) : e_103691);
(void)({ const double t244664 = ({ double t244663 = ({ Value t244656 = ({ const Value t244648 = get(st6_103681, NM(442), SITE(155047)); truthy(t244648) ? t244648 : Value(0.0); }); (num(t244656) * ((({ Value t244654 = ({ const Value t244653[] = {Value(e_103691)}; call(G.abs11_4826, undefined, t244653, uint32_t(1)); }); less(t244654, Value((num(len3_103687) / 2.0)), 0); }) || less(({ const Value t244655 = get(st6_103681, NM(442), SITE(155052)); truthy(t244655) ? t244655 : Value(0.0); }), Value(5.0), 0)) ? 1.0 : ({ Value t244652 = ({ const Value t244649[] = {Value((num(x_103689) - num(get(get(self, NM(81), SITE(155048)), NM(103), SITE(155049))))), Value(14.1)}; call(G.lat_2008, undefined, t244649, uint32_t(2)); }); (num(t244652) / num(({ const Value t244650[] = {Value(1.0), ({ const Value t244651[] = {Value((num(s2_103682) - num(get(get(self, NM(81), SITE(155050)), NM(103), SITE(155051))))), Value(14.1)}; call(G.lat_2008, undefined, t244651, uint32_t(2)); })}; call(G.max11_4829, undefined, t244650, uint32_t(2)); }))); }))); }); (t244663 + ((({ Value t244661 = ({ const Value t244660[] = {Value(e_103691)}; call(G.abs11_4826, undefined, t244660, uint32_t(1)); }); less(t244661, Value((num(len3_103687) / 2.0)), 0); }) || less(({ const Value t244662 = get(st6_103681, NM(442), SITE(155057)); truthy(t244662) ? t244662 : Value(0.0); }), Value(5.0), 3)) ? 0.0 : ({ Value t244659 = ({ const Value t244657[] = {Value((num(x_103689) - num(get(get(self, NM(81), SITE(155053)), NM(103), SITE(155054))))), Value(14.1)}; call(G.lat_2008, undefined, t244657, uint32_t(2)); }); (num(t244659) - num(({ const Value t244658[] = {Value((num(s2_103682) - num(get(get(self, NM(81), SITE(155055)), NM(103), SITE(155056))))), Value(14.1)}; call(G.lat_2008, undefined, t244658, uint32_t(2)); }))); }))); }); set(self, NM(776), Value(t244664), SITE(155058)); t244664; });
return Value((((g_103692 > (((-num(len3_103687)) / 2.0) - 0.4)) && (g_103692 < ({ double t244665 = ((num(len3_103687) / 2.0) + 1.2); (t244665 + (num(v_103685) * 2.5)); }))) && less(({ const Value t244666[] = {Value((num(o_103690) - num(get(self, NM(776), SITE(155059)))))}; call(G.abs11_4826, undefined, t244666, uint32_t(1)); }), Value(1.4), 0)));
}
// list 146801
Value w17558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103693 = c[0]; Value K2_103694 = c[1]; Value st6_103695 = c[2]; Value s2_103696 = c[3]; 
Value at19_103697 = get(self, NM(81), SITE(155060)); Value out10_103698 = Value(array()); Value time_103699 = ({ const Value t244667 = get(st6_103695, NM(502), SITE(155061)); truthy(t244667) ? t244667 : Value(0.0); }); Value dt_103700 = ({ const Value t244668[] = {Value(0.1), ({ const Value t244669[] = {Value(0.0), Value((num(time_103699) - num(get(self, NM(502), SITE(155062)))))}; call(G.max11_4829, undefined, t244669, uint32_t(2)); })}; call(G.min11_4828, undefined, t244668, uint32_t(2)); });
(void)({ const Value t244670 = time_103699; set(self, NM(502), t244670, SITE(155063)); t244670; });
if (!truthy(at19_103697)) {
{
(void)({ const Value t244671 = get(self, NM(117), SITE(155064)); invoke(t244671, NM(530), SITE(155065), nullptr, uint32_t(0)); });
return out10_103698;
}
}
if (({ Value t244672 = get(self, NM(103), SITE(155066)); !equal(t244672, get(at19_103697, NM(103), SITE(155067))); })) {
{
(void)({ const Value t244673 = get(self, NM(117), SITE(155068)); invoke(t244673, NM(530), SITE(155069), nullptr, uint32_t(0)); });
(void)({ const Value t244674 = get(at19_103697, NM(103), SITE(155070)); set(self, NM(103), t244674, SITE(155071)); t244674; });
}
}
Value life_103701 = get(get(K2_103694, NM(104), SITE(155072)), NM(1083), SITE(155073)); const Value t244675 = A3_103693; needObject(t244675); Value T6_103702 = get(t244675, NM(1556), SITE(155074)); Value eye5_103703 = get(t244675, NM(287), SITE(155075)); Value w_103704 = get(t244675, NM(4), SITE(155076)); Value all6_103705 = ({ Arr* t244676 = array(2); spread(t244676, get(life_103701, NM(12), SITE(155077))); spread(t244676, ({ const Value t244677 = life_103701; invoke(t244677, NM(292), SITE(155078), nullptr, uint32_t(0)); })); Value{t244676}; }); Value seen4_103706 = construct(global(NM(306), SITE(155079)), nullptr, uint32_t(0));
for (Walk t244678(all6_103705); t244678.next();) { Value a2_103707 = t244678.now();
{
Value q2_103708 = ({ const Value t244679 = get(self, NM(117), SITE(155080)); ({ const Value t244680[] = {get(a2_103707, NM(80), SITE(155081))}; invoke(t244679, NM(75), SITE(155082), t244680, uint32_t(1)); }); }); Value inside13_103709 = ({ const Value t244683 = ({ const Value t244682 = ({ const Value t244681 = get(a2_103707, NM(664), SITE(155083)); truthy(t244681) ? t244681 : get(a2_103707, NM(1158), SITE(155084)); }); truthy(t244682) ? t244682 : get(a2_103707, NM(1135), SITE(155085)); }); truthy(t244683) ? t244683 : get(a2_103707, NM(1184), SITE(155086)); });
(void)({ const Value t244684 = seen4_103706; ({ const Value t244685[] = {get(a2_103707, NM(80), SITE(155087))}; invoke(t244684, NM(307), SITE(155088), t244685, uint32_t(1)); }); });
if (!truthy(q2_103708)) {
{
if (truthy(inside13_103709)) {
continue;
}
const Value t244688 = listOf(({ const Value t244686 = self; ({ const Value t244687[] = {a2_103707}; invoke(t244686, NM(3375), SITE(155089), t244687, uint32_t(1)); }); })); Value x_103710 = element(t244688, 0.0); Value o_103711 = element(t244688, 1.0);
(void)({ const Value t244689 = get(self, NM(117), SITE(155090)); ({ const Value t244690[] = {get(a2_103707, NM(80), SITE(155091)), (q2_103708 = made(SHAPE(2392), {a2_103707, x_103710, o_103711, x_103710, o_103711, Value(0.0), ({ const Value t244691 = get(a2_103707, NM(370), SITE(155092)); truthy(t244691) ? t244691 : Value(1.0); })}))}; invoke(t244689, NM(76), SITE(155093), t244690, uint32_t(2)); }); });
}
}
(void)({ const Value t244692 = a2_103707; set(q2_103708, NM(60), t244692, SITE(155094)); t244692; });
(void)({ const Value t244693 = inside13_103709; set(q2_103708, NM(1188), t244693, SITE(155095)); t244693; });
if (!truthy(inside13_103709)) {
(void)({ const Value t244694 = ({ const Value t244698 = self; ({ const Value t244699[] = {a2_103707}; invoke(t244698, NM(3375), SITE(155098), t244699, uint32_t(1)); }); }); const Value t244695 = listOf(t244694); ({ const Value t244696 = element(t244695, 0.0); set(q2_103708, NM(2777), t244696, SITE(155096)); t244696; }); ({ const Value t244697 = element(t244695, 1.0); set(q2_103708, NM(428), t244697, SITE(155097)); t244697; }); t244694; });
}
}
}
for (Walk t244700(get(self, NM(117), SITE(155099))); t244700.next();) { const Value t244701 = listOf(t244700.now()); Value id_103712 = element(t244701, 0.0); Value q2_103713 = element(t244701, 1.0);
{
Value a2_103714 = get(q2_103713, NM(60), SITE(155100));
if (!truthy(({ const Value t244702 = seen4_103706; ({ const Value t244703[] = {id_103712}; invoke(t244702, NM(84), SITE(155101), t244703, uint32_t(1)); }); }))) {
(void)({ const bool t244704 = true; set(q2_103713, NM(1188), Value(t244704), SITE(155102)); t244704; });
}
const Value t244713 = listOf((truthy(({ const Value t244712 = ({ const Value t244711 = get(a2_103714, NM(1143), SITE(155106)); truthy(t244711) ? t244711 : Value(equal(get(a2_103714, NM(83), SITE(155107)), TX(1083))); }); truthy(t244712) ? t244712 : Value(less(get(a2_103714, NM(145), SITE(155108)), Value(0.4), 1)); })) ? ({ const Value t244705 = self; ({ const Value t244706[] = {q2_103713}; invoke(t244705, NM(15), SITE(155103), t244706, uint32_t(1)); }); }) : ({ const Value t244707 = self; ({ const Value t244708[] = {q2_103713, ({ const Value t244709 = self; ({ const Value t244710[] = {q2_103713}; invoke(t244709, NM(15), SITE(155104), t244710, uint32_t(1)); }); }), st6_103695, s2_103696}; invoke(t244707, NM(3015), SITE(155105), t244708, uint32_t(4)); }); }))); Value gx_103715 = element(t244713, 0.0); Value go__103716 = element(t244713, 1.0); double dx_103717 = (num(gx_103715) - num(get(q2_103713, NM(7), SITE(155109)))); double dz_103718 = (num(go__103716) - num(get(q2_103713, NM(171), SITE(155110)))); Value d_103719 = ({ const Value t244714[] = {Value(dx_103717), Value(dz_103718)}; call(G.hypot6_4827, undefined, t244714, uint32_t(2)); }); double pace5_103720 = (truthy(({ const Value t244717 = get(a2_103714, NM(1143), SITE(155112)); truthy(t244717) ? t244717 : ({ const Value t244716 = get(a2_103714, NM(145), SITE(155113)); !truthy(t244716) ? t244716 : get(a2_103714, NM(1152), SITE(155114)); }); })) ? 1000.0 : ({ double t244715 = (truthy(get(a2_103714, NM(617), SITE(155111))) ? 3.8 : 1.5); (t244715 * (less(d_103719, Value(7.0), 1) ? 1.7 : (less(d_103719, Value(2.5), 1) ? 1.25 : 1.0))); })); Value ours3_103721 = (truthy(({ const Value t244721 = ({ const Value t244720 = get(a2_103714, NM(1143), SITE(155116)); truthy(t244720) ? t244720 : Value(equal(get(a2_103714, NM(83), SITE(155117)), TX(1083))); }); truthy(t244721) ? t244721 : Value(less(get(a2_103714, NM(145), SITE(155118)), Value(0.4), 1)); })) ? Value(0.0) : ({ const Value t244718 = self; ({ const Value t244719[] = {q2_103713, st6_103695, s2_103696, Value((less(d_103719, Value(0.0001), 1) ? (dx_103717 / num(d_103719)) : 0.0)), Value((less(d_103719, Value(0.0001), 1) ? (dz_103718 / num(d_103719)) : 0.0))}; invoke(t244718, NM(491), SITE(155115), t244719, uint32_t(5)); }); })); Value go4_103722 = (less(ours3_103721, Value(0.0), 0) ? Value(0.0) : ({ const Value t244722[] = {d_103719, Value((pace5_103720 * num(dt_103700)))}; call(G.min11_4828, undefined, t244722, uint32_t(2)); }));
if (less(ours3_103721, Value(0.0), 1)) {
(void)({ const Value t244723 = q2_103713; const Value t244725 = get(t244723, NM(171), SITE(155119)); const Value t244726 = add(t244725, Value((((({ Value t244727 = get(q2_103713, NM(171), SITE(155120)); less(t244727, get(self, NM(776), SITE(155121)), 0); }) ? (-1.0) : 1.0) * 2.2) * num(dt_103700)))); set(t244723, NM(171), t244726, SITE(155122)); t244726; });
} else {
if (less(d_103719, Value(0.0001), 1)) {
{
(void)({ const Value t244728 = q2_103713; const Value t244730 = get(t244728, NM(7), SITE(155123)); const Value t244731 = add(t244730, Value(((dx_103717 / num(d_103719)) * num(go4_103722)))); set(t244728, NM(7), t244731, SITE(155124)); t244731; });
(void)({ const Value t244732 = q2_103713; const Value t244734 = get(t244732, NM(171), SITE(155125)); const Value t244735 = add(t244734, Value(((dz_103718 / num(d_103719)) * num(go4_103722)))); set(t244732, NM(171), t244735, SITE(155126)); t244735; });
}
}
}
(void)({ const Value t244736 = q2_103713; const Value t244738 = get(t244736, NM(474), SITE(155127)); const Value t244739 = add(t244738, (truthy(get(a2_103714, NM(1143), SITE(155128))) ? Value(0.0) : go4_103722)); set(t244736, NM(474), t244739, SITE(155129)); t244739; });
Value moves_103723 = (less(dt_103700, Value(0.0), 1) ? Value(((num(go4_103722) / num(dt_103700)) > 0.25)) : get(q2_103713, NM(2239), SITE(155130)));
(void)({ const Value t244740 = moves_103723; set(q2_103713, NM(2239), t244740, SITE(155131)); t244740; });
if (truthy(({ const Value t244741 = get(q2_103713, NM(1188), SITE(155132)); !truthy(t244741) ? t244741 : Value(((num(d_103719) - num(go4_103722)) < 0.05)); }))) {
{
(void)({ const Value t244742 = get(self, NM(117), SITE(155133)); ({ const Value t244743[] = {id_103712}; invoke(t244742, NM(115), SITE(155134), t244743, uint32_t(1)); }); });
continue;
}
}
Value X_103724 = ({ Value t244744 = get(at19_103697, NM(103), SITE(155135)); add(t244744, get(q2_103713, NM(7), SITE(155136))); }); Value lay5_103725 = (truthy(({ const Value t244745[] = {get(q2_103713, NM(7), SITE(155139)), Value(1.0)}; call(G.lat_2008, undefined, t244745, uint32_t(2)); })) ? get(q2_103713, NM(171), SITE(155137)) : get(q2_103713, NM(171), SITE(155138))); Value p_103726 = ({ const Value t244746 = T6_103702; ({ const Value t244747[] = {X_103724, Value(object())}; invoke(t244746, NM(81), SITE(155140), t244747, uint32_t(2)); }); }); double c2_103727 = std::cos(num(get(p_103726, NM(60), SITE(155141)))); double n3_103728 = std::sin(num(get(p_103726, NM(60), SITE(155142)))); double ex_103729 = ({ Value t244749 = ({ Value t244748 = get(p_103726, NM(7), SITE(155143)); add(t244748, Value((c2_103727 * num(lay5_103725)))); }); (num(t244749) - num(element(eye5_103703, 0.0))); }); double ez_103730 = ({ Value t244751 = ({ Value t244750 = get(p_103726, NM(493), SITE(155144)); add(t244750, Value((n3_103728 * num(lay5_103725)))); }); (num(t244751) - num(element(eye5_103703, 2.0))); }); Value r4_103731 = ({ const Value t244753 = ({ const Value t244752[] = {Value(ex_103729), Value(ez_103730)}; call(G.hypot6_4827, undefined, t244752, uint32_t(2)); }); truthy(t244753) ? t244753 : Value(1.0); });
Value mx_103732 = (truthy(moves_103723) ? Value(dx_103717) : ({ const Value t244754 = get(a2_103714, NM(370), SITE(155145)); truthy(t244754) ? t244754 : Value(1.0); })); double mo_103733 = (truthy(moves_103723) ? dz_103718 : 0.0); double wx_103734 = ((n3_103728 * num(mx_103732)) + (c2_103727 * mo_103733)); double wz_103735 = (((-c2_103727) * num(mx_103732)) + (n3_103728 * mo_103733)); double see3_103736 = (((wx_103734 * (-ez_103730)) + (wz_103735 * ex_103729)) / num(r4_103731));
if (({ Value t244757 = ({ const Value t244755[] = {Value(see3_103736)}; call(G.abs11_4826, undefined, t244755, uint32_t(1)); }); less(t244757, Value((0.12 * num(({ const Value t244756[] = {mx_103732, Value(mo_103733)}; call(G.hypot6_4827, undefined, t244756, uint32_t(2)); })))), 1); })) {
(void)({ const Value t244759 = ({ const Value t244758[] = {Value(see3_103736)}; call(G.sign3_4830, undefined, t244758, uint32_t(1)); }); set(q2_103713, NM(370), t244759, SITE(155146)); t244759; });
}
Value walk6_103737 = (!truthy(moves_103723) ? ({ 0.0; undefined; }) : (truthy(get(a2_103714, NM(1152), SITE(155151))) ? get(q2_103713, NM(474), SITE(155147)) : Value(({ double t244763 = ({ double t244761 = ({ Value t244760 = get(q2_103713, NM(474), SITE(155148)); (num(t244760) / (truthy(get(a2_103714, NM(617), SITE(155149))) ? 1.05 : 0.72)); }); (t244761 * num(G.PI9_4831)); }); (t244763 / num(({ const Value t244762 = get(a2_103714, NM(152), SITE(155150)); truthy(t244762) ? t244762 : Value(1.0); }))); })))); Value pose4_103738 = ((less(d_103719, Value(0.6), 1) && !truthy(get(a2_103714, NM(1152), SITE(155153)))) ? TX(500) : get(a2_103714, NM(361), SITE(155152)));
Value B14_103739 = ({ const Value t244765 = get(a2_103714, NM(1152), SITE(155154)); !truthy(t244765) ? t244765 : ({ Value t244764 = G.BEASTS_1948; element(t244764, get(a2_103714, NM(1152), SITE(155155))); }); }); Value k_103740 = ({ const Value t244766 = get(a2_103714, NM(152), SITE(155156)); truthy(t244766) ? t244766 : Value(1.0); }); Value air_103741 = (truthy(({ const Value t244767 = B14_103739; !truthy(t244767) ? t244767 : get(a2_103714, NM(145), SITE(155158)); })) ? get(a2_103714, NM(145), SITE(155157)) : Value(0.0)); double span7_103742 = (less(get(a2_103714, NM(390), SITE(155161)), Value(0.02), 1) ? (num(({ const Value t244772 = ({ Value t244769; t244769 = ({ const Value t244771 = ({ Value t244770 = G.FOWL_1913; element(t244770, get(a2_103714, NM(1152), SITE(155159))); }); if (t244771.none()) goto L244768; get(t244771, NM(527), SITE(155160)); }); L244768: t244769; }); truthy(t244772) ? t244772 : Value(0.0); })) * num(k_103740)) : 0.0); Value up6_103743 = (truthy(span7_103742) ? Value((((num(get(B14_103739, NM(227), SITE(155162))) * num(k_103740)) + (span7_103742 * 0.55)) + 0.1)) : (truthy(get(a2_103714, NM(1143), SITE(155167))) ? ({ const Value t244773[] = {Value(2.4), Value((num(({ const Value t244774 = get(a2_103714, NM(62), SITE(155163)); truthy(t244774) ? t244774 : Value(0.0); })) * 0.8))}; call(G.max11_4829, undefined, t244773, uint32_t(2)); }) : (truthy(B14_103739) ? Value(((num(({ const Value t244775[] = {({ const Value t244776 = get(B14_103739, NM(226), SITE(155164)); truthy(t244776) ? t244776 : Value(0.0); }), Value((num(get(B14_103739, NM(227), SITE(155165))) * 1.35))}; call(G.max11_4829, undefined, t244775, uint32_t(2)); })) * num(k_103740)) + 0.3)) : ({ double t244778 = (2.55 * num(k_103740)); add(Value(t244778), ({ const Value t244777 = get(a2_103714, NM(145), SITE(155166)); truthy(t244777) ? t244777 : Value(0.0); })); })))); Value wide4_103744 = (truthy(span7_103742) ? ({ const Value t244779[] = {Value(((num(get(B14_103739, NM(227), SITE(155168))) * 2.4) * num(k_103740))), Value((span7_103742 * 1.2))}; call(G.max11_4829, undefined, t244779, uint32_t(2)); }) : (truthy(get(a2_103714, NM(1143), SITE(155174))) ? ({ const Value t244780[] = {Value(3.0), Value((num(({ const Value t244781 = get(a2_103714, NM(62), SITE(155169)); truthy(t244781) ? t244781 : Value(0.0); })) * 1.2))}; call(G.max11_4829, undefined, t244780, uint32_t(2)); }) : Value((truthy(B14_103739) ? ((num(({ const Value t244782[] = {({ const Value t244783 = get(B14_103739, NM(62), SITE(155170)); truthy(t244783) ? t244783 : Value(0.0); }), get(B14_103739, NM(227), SITE(155171)), Value(0.5)}; call(G.max11_4829, undefined, t244782, uint32_t(3)); })) * 2.4) * num(k_103740)) : (truthy(({ const bool t244784 = equal(get(a2_103714, NM(84), SITE(155172)), TX(512)); t244784 ? Value(t244784) : get(a2_103714, NM(220), SITE(155173)); })) ? 3.0 : 2.3)))));
Value dir_103745 = get(q2_103713, NM(370), SITE(155175));
(void)({ const Value t244785 = out10_103698; ({ const Value t244786[] = {made(SHAPE(2393), {add(TX(3122), id_103712), X_103724, lay5_103725, ({ Value t244787 = get(at19_103697, NM(103), SITE(155176)); add(t244787, get(a2_103714, NM(7), SITE(155177))); }), get(a2_103714, NM(493), SITE(155178)), wide4_103744, up6_103743, Value((truthy(span7_103742) ? (0.25 + (span7_103742 * 0.3)) : 0.25)), ({ Value t244793 = ({ const Value t244788 = w_103704; ({ const Value t244789[] = {X_103724}; invoke(t244788, NM(42), SITE(155179), t244789, uint32_t(1)); }); }); add(t244793, ({ const Value t244792 = air_103741; truthy(t244792) ? t244792 : ({ const Value t244790 = self; ({ const Value t244791[] = {get(q2_103713, NM(7), SITE(155180)), lay5_103725}; invoke(t244790, NM(882), SITE(155181), t244791, uint32_t(2)); }); }); })); }), (truthy(get(a2_103714, NM(1143), SITE(155183))) ? Value(0.0) : ({ const Value t244794[] = {get(a2_103714, NM(1152), SITE(155182)), k_103740}; call(G.fullAt_1959, undefined, t244794, uint32_t(2)); })), Value(function(w17559, "paint", 0, {life_103701, K2_103694, a2_103714, dir_103745, air_103741, walk6_103737, pose4_103738, q2_103713, lay5_103725, self}, 2))})}; invoke(t244785, NM(2), SITE(155184), t244786, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t244795 = get(st6_103695, NM(710), SITE(155185)); !truthy(t244795) ? t244795 : Value(!equal(get(at19_103697, NM(83), SITE(155186)), TX(55))); }))) {
{
Value len3_103746 = ({ const Value t244796 = get(st6_103695, NM(85), SITE(155187)); truthy(t244796) ? t244796 : Value(4.5); }); Value f3_103747 = f1262(K2_103694, at19_103697, get(st6_103695, NM(710), SITE(155188)), s2_103696, len3_103746, Value(true));
if (truthy(f3_103747)) {
{
Value off3_103748 = (truthy(({ const Value t244798[] = {Value((num(s2_103696) - num(get(at19_103697, NM(103), SITE(155191))))), get(self, NM(1891), SITE(155192))}; call(G.inYard_2004, undefined, t244798, uint32_t(2)); })) ? get(self, NM(1891), SITE(155189)) : ({ const Value t244797 = get(st6_103695, NM(442), SITE(155190)); truthy(t244797) ? t244797 : Value(9.0); })); const Value t244800 = listOf(({ const Value t244799[] = {len3_103746}; call(G.capOf_2103, undefined, t244799, uint32_t(1)); })); Value cap5_103749 = element(t244800, 0.0); Value near15_103750 = element(t244800, 1.0);
(void)({ const Value t244801 = out10_103698; ({ const Value t244802[] = {made(SHAPE(2394), {TX(13959), ({ Value t244803 = add(s2_103696, cap5_103749); add(t244803, Value((0.55 * (truthy(near15_103750) ? 0.0 : 1.0)))); }), add(off3_103748, Value(({ Value t244805 = ({ const Value t244804[] = {Value((11.8 - num(off3_103748)))}; call(G.sign3_4830, undefined, t244804, uint32_t(1)); }); (num(t244805) * (1.45 - num(near15_103750))); }))), add(add(s2_103696, cap5_103749), Value(0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), ({ const Value t244806[] = {TX(1119)}; call(G.fullAt_1959, undefined, t244806, uint32_t(1)); }), element(f3_103747, 1.0)})}; invoke(t244801, NM(2), SITE(155193), t244802, uint32_t(1)); }); });
}
}
}
}
return out10_103698;
}
// stamp 148659
Value w17667(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K2_104337 = c[0]; 
(void)({ const Value t246431 = ({ const Value t246430[] = {get(self, NM(4), SITE(156629))}; call(G.heavenOf_2335, undefined, t246430, uint32_t(1)); }); ({ const Value t246432[] = {K2_104337}; invoke(t246431, NM(1285), SITE(156630), t246432, uint32_t(1)); }); });
return K2_104337;
}
// wipe 150445
Value w17848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Glass_105342 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value W9_105474 = c[0]; Value turned3_105475 = c[1]; Value rain2_105476 = c[2]; 
Value D11_105477 = get(self, NM(1074), SITE(159459)); Value L5_105478 = get(get(self, NM(124), SITE(159460)), NM(257), SITE(159461));
(void)({ const Value t249593 = L5_105478; ({ const Value t249594[] = {Value(function(w17849, "", 2, {Value(reinterpret_cast<uint64_t>(_Glass_105342), 0), D11_105477, turned3_105475, rain2_105476, self}, 2))}; invoke(t249593, NM(21), SITE(159462), t249594, uint32_t(1)); }); });
return undefined;
}
// riderFlies 152272
Value w17977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_106159 = get(self, NM(2195), SITE(160686)); Value X_106160 = ({ const Value t251151 = get(self, NM(101), SITE(160687)); truthy(t251151) ? t251151 : get(self, NM(166), SITE(160688)); }); Value S44_106161 = element(get(self, NM(801), SITE(160689)), 1.0); Value l_106162 = get(get(self, NM(186), SITE(160690)), NM(245), SITE(160691)); Value x_106163 = ({ double t251152 = (num(X_106160) - num(get(get(self, NM(3448), SITE(160692)), NM(166), SITE(160693)))); add(Value(t251152), element(get(self, NM(801), SITE(160694)), 0.0)); }); Value a2_106164 = ({ const Value t251153 = self; ({ const Value t251154[] = {x_106163, Value(1.0)}; invoke(t251153, NM(362), SITE(160695), t251154, uint32_t(2)); }); }); Value deep4_106165 = ({ const Value t251155[] = {Value(({ double t251157 = ({ Value t251156 = get(c2_106159, NM(296), SITE(160696)); (num(t251156) * num(get(c2_106159, NM(296), SITE(160697)))); }); (t251157 / ((2.0 * 11.0) * G.G16_5012)); })), Value(0.25), Value(1.9)}; call(G.clamp19_5015, undefined, t251155, uint32_t(3)); }); double T6_106166 = Jmax(0.12, ({ double t251158 = (2.0 * num(add(Value(1.2), deep4_106165))); (t251158 / Jmax(3.0, num(get(c2_106159, NM(296), SITE(160698))))); })); double land2_106167 = (num(add(X_106160, deep4_106165)) - 0.25); double sit2_106168 = (num(X_106160) - 0.35); Value W9_106169 = get(get(self, NM(186), SITE(160699)), NM(214), SITE(160700));
(void)({ const bool t251159 = false; set(get(self, NM(2039), SITE(160701)), NM(362), Value(t251159), SITE(160702)); t251159; });
(void)({ const bool t251160 = true; set(self, NM(2236), Value(t251160), SITE(160703)); t251160; });
(void)({ const Value t251161 = a2_106164; ({ const Value t251162[] = {({ Arr* t251163 = array(2); t251163->push(({ const Value t251164[] = {Value(0.0), listed({({ const Value t251165[] = {Value(0.0), x_106163, S44_106161, l_106162, Value(0.0), listed({Value(0.2), Value((num(S44_106161) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S44_106161) - 0.53)), Value((-10.0))}), W9_106169, W9_106169, Value(0.0)}; call(G.key3_5056, undefined, t251165, uint32_t(10)); }), ({ const Value t251166[] = {Value((T6_106166 * 0.5)), ({ const Value t251167[] = {x_106163, Value(land2_106167), Value(0.5)}; call(G.mix12_5016, undefined, t251167, uint32_t(3)); }), add(S44_106161, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S44_106161) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S44_106161) - 0.28)), Value((-60.0))}), TX(925), TX(3020), Value(0.0)}; call(G.key3_5056, undefined, t251166, uint32_t(10)); }), ({ const Value t251168[] = {Value(T6_106166), Value(land2_106167), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(14028), TX(1396), Value(0.0)}; call(G.key3_5056, undefined, t251168, uint32_t(10)); }), ({ const Value t251169[] = {Value((T6_106166 + 0.4)), ({ const Value t251170[] = {Value(land2_106167), Value(sit2_106168), Value(0.35)}; call(G.mix12_5016, undefined, t251170, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(3020), TX(3020), Value(40.0)}; call(G.key3_5056, undefined, t251169, uint32_t(10)); }), ({ const Value t251171[] = {Value((T6_106166 + 1.0)), Value((sit2_106168 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_5030), Value(0.0)}), TX(14030), TX(14030), Value(150.0)}; call(G.key3_5056, undefined, t251171, uint32_t(10)); }), ({ const Value t251172[] = {Value((T6_106166 + 1.3)), Value(sit2_106168), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_5030), Value(34.0)}), listed({Value(0.44), Value(G.AN_5030), Value(6.0)}), TX(14030), TX(14030), Value(180.0)}; call(G.key3_5056, undefined, t251172, uint32_t(10)); })}), Value(true)}; call(G.clip_5071, undefined, t251164, uint32_t(3)); })); spread(t251163, (truthy(({ const Value t251189 = self; ({ const Value t251190[] = {get(self, NM(219), SITE(160710))}; invoke(t251189, NM(3773), SITE(160711), t251190, uint32_t(1)); }); })) ? ({ Arr* t251173 = array(3); t251173->push(({ const Value t251174[] = {TX(1320), Value(0.35)}; call(G.act_5069, undefined, t251174, uint32_t(2)); })); t251173->push(({ const Value t251175[] = {Value(sit2_106168), ({ const Value t251176 = self; ({ const Value t251177[] = {Value(1.55)}; invoke(t251176, NM(3774), SITE(160704), t251177, uint32_t(1)); }); }), Value(false)}; call(G.clip_5071, undefined, t251175, uint32_t(3)); })); spread(t251173, ({ const Value t251178 = self; ({ const Value t251179[] = {TX(13564), get(self, NM(219), SITE(160705)), Value(true)}; invoke(t251178, NM(1441), SITE(160706), t251179, uint32_t(3)); }); })); Value{t251173}; }) : ({ Arr* t251180 = array(4); t251180->push(({ const Value t251181[] = {TX(1320), Value((less(get(c2_106159, NM(2163), SITE(160707)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_5069, undefined, t251181, uint32_t(2)); })); t251180->push(({ const Value t251182[] = {Value(sit2_106168), ({ const Value t251183 = self; ({ const Value t251184[] = {Value(1.0)}; invoke(t251183, NM(3774), SITE(160708), t251184, uint32_t(1)); }); }), Value(false)}; call(G.clip_5071, undefined, t251182, uint32_t(3)); })); t251180->push(({ const Value t251185[] = {TX(1821), ({ const Value t251186[] = {Value(1.6), Value(2.6)}; call(G.between4_4565, undefined, t251186, uint32_t(2)); })}; call(G.act_5069, undefined, t251185, uint32_t(2)); })); spread(t251180, ({ const Value t251187 = self; ({ const Value t251188[] = {TX(13564)}; invoke(t251187, NM(1441), SITE(160709), t251188, uint32_t(1)); }); })); Value{t251180}; }))); Value{t251163}; })}; invoke(t251161, NM(3775), SITE(160712), t251162, uint32_t(1)); }); });
return undefined;
}
// hole 153290
Value w18032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106701 = c[0]; Value ox_106702 = c[1]; Value y_106703 = c[2]; Value k_106704 = c[3]; 
Value q2_106705 = get(self, NM(1067), SITE(162211));
for (Walk t252960(get(q2_106705, NM(117), SITE(162212))); t252960.next();) { Value p_106706 = t252960.now();
(void)({ const Value t252961 = x_106701; ({ const Value t252962[] = {add(ox_106702, Value((num(element(p_106706, 0.0)) * num(k_106704)))), Value((num(y_106703) - (num(element(p_106706, 1.0)) * num(k_106704))))}; invoke(t252961, NM(276), SITE(162213), t252962, uint32_t(2)); }); });
}
{ Value i_106707 = lengthOf(get(q2_106705, NM(61), SITE(162214)), SITE(162215));
for (; truthy(({ const double t252964 = num(i_106707); i_106707 = Value((t252964 - 1.0)); t252964; })); ) {
(void)({ const Value t252965 = x_106701; ({ const Value t252966[] = {add(ox_106702, Value((num(element(({ Value t252967 = get(q2_106705, NM(61), SITE(162216)); element(t252967, i_106707); }), 0.0)) * num(k_106704)))), Value((num(y_106703) - (num(element(({ Value t252968 = get(q2_106705, NM(61), SITE(162217)); element(t252968, i_106707); }), 1.0)) * num(k_106704))))}; invoke(t252965, NM(276), SITE(162218), t252966, uint32_t(2)); }); });
} }
(void)({ const Value t252969 = x_106701; invoke(t252969, NM(277), SITE(162219), nullptr, uint32_t(0)); });
return undefined;
}
// function 154383
Value w18113(const Call& c) { Globals& G = *now_; (void)c;     Value v_107381 = c[0]; 
return ({ const Value t254694[] = {Value(Jround(num(v_107381))), Value(0.0), Value(255.0)}; call(G.clamp20_5088, undefined, t254694, uint32_t(3)); });
}
// long 155619
Value w18208(const Call& c) { Globals& G = *now_; (void)c;     Value i_107894 = c[0]; 
return Value(({ const double t256511 = (num(({ Value t256509; t256509 = ({ const Value t256510 = element(G.BOOK_5119, i_107894); if (t256510.none()) goto L256508; get(t256510, NM(282), SITE(165596)); }); L256508: t256509; })) / 1000.0); truthy(t256511) ? t256511 : 0.0; }));
}
// function 155635
Value w18212(const Call& c) { (void)c;     Value c2_107898 = c[0]; 
return Value(equal(get(get(c2_107898, NM(1266), SITE(165601)), NM(3861), SITE(165602)), Value(2.0)));
}
// pre 155675
Value w18228(const Call& c) { (void)c;     Value id_107917 = c[0]; 
return (truthy(id_107917) ? glue({TX(14126), id_107917, TX(2883)}) : TX(14127));
}
// get 155680
Value w18232(const Call& c) { Globals& G = *now_; (void)c;     Value k_107922 = c[0]; Value d_107923 = c[1]; 
return ({ const Value t256567[] = {add(({ const Value t256568[] = {get(G.D8_5145, NM(219), SITE(165638))}; call(G.pre_5141, undefined, t256568, uint32_t(1)); }), k_107922), d_107923}; call(G.read5_5138, undefined, t256567, uint32_t(2)); });
}
// tail3 156433
Value w18332(const Call& c) { Globals& G = *now_; (void)c;     Value o_108167 = c[0]; Value foe_108168 = c[1]; 
return Value((!equal(foe_108168, G.WALL6_5197) && ({ double t257330 = ({ Value t257328 = get(o_108167, NM(103), SITE(166395)); (num(t257328) - num(get(foe_108168, NM(103), SITE(166396)))); }); (t257330 > (0.35 * num(({ Value t257329 = get(o_108167, NM(85), SITE(166397)); add(t257329, get(foe_108168, NM(85), SITE(166398))); })))); })));
}
// typed 158250
Value w18473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_108820 = c[0]; 
Value n3_108821 = get(self, NM(1392), SITE(168264));
if (((!truthy(n3_108821) || !equal(get(self, NM(2526), SITE(168265)), TX(14299))) || less(lengthOf(({ const Value t259235 = s2_108820; ({ const Value t259236[] = {regex(TX(14304), "g"), TX(2)}; invoke(t259235, NM(1654), SITE(168266), t259236, uint32_t(2)); }); }), SITE(168267)), Value(4.0), 0))) {
return Value(false);
}
(void)({ const Value t259237 = TX(2); set(self, NM(3943), t259237, SITE(168268)); t259237; });
if (truthy(({ const Value t259238 = n3_108821; ({ const Value t259239[] = {s2_108820}; invoke(t259238, NM(17), SITE(168269), t259239, uint32_t(1)); }); }))) {
return Value(true);
}
(void)({ const Value t259240 = get(self, NM(60), SITE(168270)); ({ const Value t259241[] = {TX(14305), TX(5301), Value(3000.0)}; invoke(t259240, NM(1173), SITE(168271), t259241, uint32_t(3)); }); });
return Value(false);
}
// roar 158516
Value w18504(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108946 = c[0]; 
return ({ const bool t259577 = ({ Value t259574 = get(c2_108946, NM(2861), SITE(168755)); equal(t259574, Value(G.RUN5_5304)); }); t259577 ? Value(t259577) : ({ const bool t259576 = ({ Value t259575 = get(c2_108946, NM(2861), SITE(168756)); less(t259575, Value(G.RUN5_5304), 0); }); !t259576 ? Value(t259576) : get(get(get(c2_108946, NM(219), SITE(168757)), NM(2236), SITE(168758)), NM(3977), SITE(168759)); }); });
}
// function 159618
Value w18675(const Call& c) { Globals& G = *now_; (void)c;     Value e_109344 = c[0]; 
return Value((({ double t261607 = ({ Value t261604 = ({ const Value t261600[] = {e_109344, TX(14450), TX(14448)}; call(G.at16_5326, undefined, t261600, uint32_t(3)); }); (num(t261604) * num(({ Value t261603 = ({ Value t261602 = ({ Value t261601 = get(e_109344, NM(4063), SITE(170461)); add(t261601, get(e_109344, NM(426), SITE(170462))); }); add(t261602, Value((0.15 * num(get(e_109344, NM(576), SITE(170463)))))); }); add(t261603, Value((0.1 * num(get(e_109344, NM(607), SITE(170464)))))); }))); }); (t261607 * num(({ const Value t261605 = e_109344; ({ const Value t261606[] = {Value(40.0), Value(215.0)}; invoke(t261605, NM(678), SITE(170465), t261606, uint32_t(2)); }); }))); }) * 0.6));
}
// function 159904
Value w18891(const Call& c) { (void)c;     Value e_109568 = c[0]; 
return Value(({ double t262991 = ({ double t262990 = ({ Value t262987 = ({ const Value t262983 = e_109568; ({ const Value t262984[] = {TX(24), TX(2100), TX(1952)}; invoke(t262983, NM(81), SITE(171124), t262984, uint32_t(3)); }); }); (num(t262987) * (truthy(({ const Value t262985 = e_109568; ({ const Value t262986[] = {TX(1949)}; invoke(t262985, NM(81), SITE(171125), t262986, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262990 * num(({ const Value t262988 = e_109568; ({ const Value t262989[] = {Value(1.0), Value(6.0)}; invoke(t262988, NM(651), SITE(171126), t262989, uint32_t(2)); }); }))); }); (t262991 * (truthy(get(e_109568, NM(1885), SITE(171127))) ? 0.9 : 1.1)); }));
}
// function 160271
Value w19016(const Call& c) { (void)c;   const Value r4_109775 = c.fn->held_()[0]; const Value m3_109778 = c.fn->held_()[1];  Value q2_109791 = c[0]; 
return Value((({ Value t264212 = get(q2_109791, NM(296), SITE(172048)); equal(t264212, get(r4_109775, NM(296), SITE(172049))); }) && !truthy(get(m3_109778, NM(4084), SITE(172050)))));
}
// function 160302
Value w19021(const Call& c) { (void)c;   const Value r4_109775 = c.fn->held_()[0]; const Value t_109777 = c.fn->held_()[1]; const double long4_109788 = num(c.fn->held_()[2]);  Value q2_109798 = c[0]; 
return Value((((!equal(q2_109798, r4_109775) && ({ Value t264221 = get(q2_109798, NM(296), SITE(172056)); equal(t264221, get(r4_109775, NM(296), SITE(172057))); })) && less(get(q2_109798, NM(126), SITE(172058)), Value(0.0), 2)) && ({ Value t264222 = get(q2_109798, NM(113), SITE(172059)); less(t264222, add(t_109777, Value(long4_109788)), 1); })));
}
// murmur 160311
Value w19023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_109801 = c[0]; 
Value t_109802 = get(self, NM(174), SITE(172062)); Value e_109803 = get(self, NM(549), SITE(172063));
if (truthy(({ const Value t264226 = ({ const Value t264225 = ({ const bool t264224 = (less(t_109802, get(self, NM(211), SITE(172064)), 0) || less(kmh_109801, Value(40.0), 1)); t264224 ? Value(t264224) : get(e_109803, NM(720), SITE(172065)); }); truthy(t264225) ? t264225 : Value(less(get(self, NM(3118), SITE(172066)), t_109802, 1)); }); truthy(t264226) ? t264226 : Value(less(get(e_109803, NM(489), SITE(172067)), Value(0.35), 1)); }))) {
return undefined;
}
Value W9_109804 = Value(array());
double sum5_109805 = 0.0;
for (Keys t264227(G.VOX_5352); t264227.next();) { Value v2_109817 = t264227.now();
{
Value m4_109818 = element(element(G.VOX_5352, v2_109817), 7.0);
if (truthy(({ const Value t264231 = ({ const Value t264229 = ({ const Value t264228 = get(m4_109818, NM(1554), SITE(172068)); truthy(t264228) ? t264228 : get(m4_109818, NM(4082), SITE(172069)); }); truthy(t264229) ? t264229 : get(m4_109818, NM(3769), SITE(172070)); }); truthy(t264231) ? t264231 : Value(!truthy(({ const Value t264230 = get(m4_109818, NM(3898), SITE(172071)); truthy(t264230) ? t264230 : get(m4_109818, NM(425), SITE(172072)); }))); }))) {
continue;
}
double w_109819 = ({ double t264234 = std::sqrt(num(({ const Value t264232 = self; ({ const Value t264233[] = {v2_109817}; invoke(t264232, NM(2109), SITE(172073), t264233, uint32_t(1)); }); }))); (t264234 * (truthy(get(m4_109818, NM(425), SITE(172074))) ? 0.5 : 1.0)); });
if ((w_109819 > 0.1)) {
{
(void)({ const Value t264235 = W9_109804; ({ const Value t264236[] = {listed({v2_109817, Value(w_109819)})}; invoke(t264235, NM(2), SITE(172075), t264236, uint32_t(1)); }); });
(void)(sum5_109805 = (sum5_109805 + w_109819));
}
}
}
}
(void)({ const Value t264242 = add(t_109802, Value(({ double t264241 = ({ double t264239 = (({ double t264238 = (1.2 + (6.5 * Jpow(num(({ const Value t264237 = self; invoke(t264237, NM(1383), SITE(172076), nullptr, uint32_t(0)); })), 1.5))); (t264238 * (less(get(e_109803, NM(607), SITE(172077)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t264239 * (1.0 + (2.5 * num(get(e_109803, NM(172), SITE(172078)))))); }); (t264241 / num(({ const Value t264240[] = {Value((sum5_109805 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_5345, undefined, t264240, uint32_t(3)); }))); }))); set(self, NM(211), t264242, SITE(172079)); t264242; });
if (!truthy(lengthOf(W9_109804, SITE(172080)))) {
return undefined;
}
double q2_109806 = ({ Value t264244 = ({ const Value t264243 = self; invoke(t264243, NM(1383), SITE(172081), nullptr, uint32_t(0)); }); (num(t264244) * sum5_109805); }); Value v_109807 = element(element(W9_109804, 0.0), 0.0);
for (Walk t264245(W9_109804); t264245.next();) { const Value t264246 = listOf(t264245.now()); Value n3_109820 = element(t264246, 0.0); Value w_109821 = element(t264246, 1.0);
if (((q2_109806 = (q2_109806 - num(w_109821))) <= 0.0)) {
{
(void)(v_109807 = n3_109820);
break;
}
}
}
Value V5_109808 = ({ Value t264247 = G.VOX_5352; element(t264247, v_109807); }); Value m3_109809 = element(V5_109808, 7.0); Value old3_109810 = Value(function(w19024, "old3", 1, {t_109802, self}, 2)); Value L5_109811 = ({ const Value t264250 = ({ const Value t264248 = self; ({ const Value t264249[] = {v_109807}; invoke(t264248, NM(3102), SITE(172082), t264249, uint32_t(1)); }); }); ({ const Value t264251[] = {Value(function(w19025, "", 1, {old3_109810}, 2))}; invoke(t264250, NM(70), SITE(172083), t264251, uint32_t(1)); }); });
if (({ Value t264252 = lengthOf(L5_109811, SITE(172084)); less(t264252, Value((truthy(get(m3_109809, NM(1662), SITE(172085))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_109812 = element(L5_109811, double(i32(({ Value t264254 = ({ const Value t264253 = self; invoke(t264253, NM(1383), SITE(172086), nullptr, uint32_t(0)); }); (num(t264254) * num(lengthOf(L5_109811, SITE(172087)))); })) | i32(0.0))); double want_109813 = (13.0 + (13.0 * Jpow(num(({ const Value t264255 = self; invoke(t264255, NM(1383), SITE(172088), nullptr, uint32_t(0)); })), 1.4))); double z_109814 = ({ double t264258 = (truthy(get(m3_109809, NM(425), SITE(172089))) ? 3000.0 : 1300.0); Jmin(t264258, ({ Value t264257 = element(element(V5_109808, 2.0), 1.0); (num(t264257) * (1.1 + (1.6 * num(({ const Value t264256 = self; invoke(t264256, NM(1383), SITE(172090), nullptr, uint32_t(0)); }))))); })); }); Value x_109815 = ({ Value t264260 = get(self, NM(1911), SITE(172091)); add(t264260, Value((z_109814 * ((2.4 * num(({ const Value t264259 = self; invoke(t264259, NM(1383), SITE(172092), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_109816 = Jmin(want_109813, num(({ const Value t264261 = self; ({ const Value t264262[] = {element(V5_109808, 1.0), x_109815, Value(z_109814), ({ const Value t264263 = get(m3_109809, NM(140), SITE(172093)); truthy(t264263) ? t264263 : Value(0.0); })}; invoke(t264261, NM(4087), SITE(172094), t264262, uint32_t(4)); }); })));
if ((spl_109816 < 11.0)) {
return undefined;
}
(void)({ const Value t264264 = get(self, NM(3166), SITE(172095)); ({ const Value t264265[] = {k_109812, t_109802}; invoke(t264264, NM(76), SITE(172096), t264265, uint32_t(2)); }); });
(void)({ const Value t264266 = get(self, NM(171), SITE(172097)); ({ const Value t264267[] = {made(SHAPE(2589), {k_109812, add(v_109807, TX(252)), x_109815, Value(z_109814), ({ const Value t264268 = get(m3_109809, NM(140), SITE(172098)); truthy(t264268) ? t264268 : Value(0.0); }), Value(0.0), Value(spl_109816), Value((0.95 + (0.1 * num(({ const Value t264269 = self; invoke(t264269, NM(1383), SITE(172099), nullptr, uint32_t(0)); }))))), null})}; invoke(t264266, NM(1103), SITE(172100), t264267, uint32_t(1)); }); });
(void)({ Value t264271; t264271 = ({ const Value t264272 = self; const Value t264273 = get(t264272, NM(2089), SITE(172101)); if (t264273.none()) goto L264270; ({ const Value t264274[] = {made(SHAPE(2590), {t_109802, k_109812, v_109807, Value(spl_109816), Value((num(x_109815) - num(get(self, NM(1911), SITE(172102))))), Value(z_109814), ({ const Value t264275 = get(self, NM(171), SITE(172103)); ({ const Value t264276[] = {k_109812}; invoke(t264275, NM(282), SITE(172104), t264276, uint32_t(1)); }); }), kmh_109801, Value(1.0)})}; call(t264273, t264272, t264274, uint32_t(1)); }); }); L264270: t264271; });
return undefined;
}
// function 160434
Value w19041(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_109893 = c[0]; 
return Value((equal(get(i_109893, NM(478), SITE(172275)), TX(765)) && (({ double t264462 = ({ Value t264461 = get(i_109893, NM(103), SITE(172276)); (num(t264461) - num(get(self, NM(1911), SITE(172277)))); }); Jhypot(t264462, num(get(i_109893, NM(493), SITE(172278)))); }) < 1500.0)));
}
// drone 160504
Value w19047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109916 = c[0]; Value k_109917 = c[1]; Value x_109918 = c[2]; Value z_109919 = c[3]; Value L5_109920 = c[4]; Value t264552 = c[5]; if (t264552.undef()) t264552 = Value(1.0); Value on14_109921 = t264552; Value t264553 = c[6]; if (t264553.undef()) t264553 = Value(object()); Value more8_109922 = t264553; 
Value T6_109923 = (equal(k_109917, TX(4091)) ? listed({TX(4091)}) : ({ const Value t264554 = self; ({ const Value t264555[] = {k_109917}; invoke(t264554, NM(4088), SITE(172351), t264555, uint32_t(1)); }); }));
if ((less(on14_109921, Value(0.02), 2) || !truthy(lengthOf(T6_109923, SITE(172352))))) {
return ({ ({ const Value t264556 = get(self, NM(4066), SITE(172353)); ({ const Value t264557[] = {id_109916}; invoke(t264556, NM(115), SITE(172354), t264557, uint32_t(1)); }); }); undefined; });
}
double spl_109924 = ({ Value t264562 = ({ const Value t264558 = get(more8_109922, NM(13), SITE(172355)); !t264558.none() ? t264558 : Value(99.0); }); Jmin(num(t264562), num(add(({ const Value t264559 = self; ({ const Value t264560[] = {L5_109920, x_109918, z_109919, ({ const Value t264561 = get(more8_109922, NM(140), SITE(172356)); truthy(t264561) ? t264561 : Value(6.0); })}; invoke(t264559, NM(4087), SITE(172357), t264560, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on14_109921))))))); });
if ((spl_109924 < 17.0)) {
return ({ ({ const Value t264563 = get(self, NM(4066), SITE(172358)); ({ const Value t264564[] = {id_109916}; invoke(t264563, NM(115), SITE(172359), t264564, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t264565 = get(self, NM(446), SITE(172360)); ({ const Value t264566[] = {id_109916}; invoke(t264565, NM(307), SITE(172361), t264566, uint32_t(1)); }); });
Value d_109925 = ({ const Value t264567 = get(self, NM(4066), SITE(172362)); ({ const Value t264568[] = {id_109916}; invoke(t264567, NM(75), SITE(172363), t264568, uint32_t(1)); }); });
if (truthy(d_109925)) {
(void)({ const Value t264569 = global(NM(50), SITE(172364)); ({ const Value t264570[] = {d_109925, made(SHAPE(2602), {x_109918, z_109919, Value(spl_109924), ({ const Value t264571 = get(more8_109922, NM(2863), SITE(172365)); truthy(t264571) ? t264571 : Value(0.0); }), ({ const Value t264572 = get(more8_109922, NM(62), SITE(172366)); truthy(t264572) ? t264572 : Value(0.0); })})}; invoke(t264569, NM(55), SITE(172367), t264570, uint32_t(2)); }); });
} else {
(void)({ const Value t264573 = get(self, NM(4066), SITE(172368)); ({ const Value t264574[] = {id_109916, made(SHAPE(2603), {id_109916, element(T6_109923, ({ double t264577 = double(i32(({ Value t264576 = ({ const Value t264575[] = {Value(double(i32(Jround(num(x_109918))) & i32(65535.0))), Value(48.0)}; call(G.hash_268, undefined, t264575, uint32_t(2)); }); (num(t264576) * num(lengthOf(T6_109923, SITE(172369)))); })) | i32(0.0)); Jmod(t264577, num(lengthOf(T6_109923, SITE(172370)))); })), x_109918, z_109919, ({ const Value t264578 = get(more8_109922, NM(140), SITE(172371)); truthy(t264578) ? t264578 : Value(6.0); }), Value(spl_109924), ({ const Value t264579 = get(more8_109922, NM(2863), SITE(172372)); truthy(t264579) ? t264579 : Value(0.0); }), ({ const Value t264580 = get(more8_109922, NM(62), SITE(172373)); truthy(t264580) ? t264580 : Value(0.0); }), ({ const Value t264581 = get(more8_109922, NM(1715), SITE(172374)); truthy(t264581) ? t264581 : Value(1.0); }), ({ const Value t264582 = get(more8_109922, NM(372), SITE(172375)); truthy(t264582) ? t264582 : Value(0.0); })})}; invoke(t264573, NM(76), SITE(172376), t264574, uint32_t(2)); }); });
}
return undefined;
}
// decode 161229
Value w19129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110212 = c[0]; 
Value c2_110213 = get(self, NM(2205), SITE(173465));
return ({ const Value t265709 = ({ const Value t265707 = ({ const Value t265705 = self; ({ const Value t265706[] = {id_110212}; invoke(t265705, NM(1321), SITE(173466), t265706, uint32_t(1)); }); }); ({ const Value t265708[] = {Value(function(w19130, "", 1, {c2_110213}, 2))}; invoke(t265707, NM(1332), SITE(173467), t265708, uint32_t(1)); }); }); ({ const Value t265710[] = {Value(function(w19132, "", 0, {}, 2))}; invoke(t265709, NM(2816), SITE(173468), t265710, uint32_t(1)); }); });
}
// ring 161445
Value w19146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110286 = c[0]; Value E2_110287 = c[1]; 
Value R6_110288 = get(c2_110286, NM(4139), SITE(173847)); double n3_110289 = std::ceil((num(R6_110288) * Jmin(3.4, num(({ Value t266051 = get(E2_110287, NM(394), SITE(173848)); add(t266051, Value((num(({ const Value t266050 = ({ Value t266046; t266046 = ({ const Value t266049 = ({ const Value t266047 = get(E2_110287, NM(158), SITE(173849)); ({ const Value t266048[] = {Value((-1.0))}; invoke(t266047, NM(81), SITE(173850), t266048, uint32_t(1)); }); }); if (t266049.none()) goto L266045; element(t266049, 0.0); }); L266045: t266046; }); truthy(t266050) ? t266050 : Value(0.0); })) * 0.55))); }))))); Value G22_110290 = ({ const Value t266052[] = {Value(n3_110289)}; construct(global(NM(205), SITE(173851)), t266052, uint32_t(1)); }); Value A3_110291 = ({ const Value t266053[] = {Value((double(i32(n3_110289) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(205), SITE(173852)), t266053, uint32_t(1)); }); Value b_110292 = ({ const Value t266054 = c2_110286; ({ const Value t266055[] = {Value(2.0), Value(n3_110289), R6_110288}; invoke(t266054, NM(4140), SITE(173853), t266055, uint32_t(3)); }); });
double sum5_110293 = 0.0;

(void)({ double t266057 = ({ double t266056 = (truthy(lengthOf(get(E2_110287, NM(158), SITE(173854)), SITE(173855))) ? 0.28 : 1.0); (t266056 * std::exp((((-6.9) * 0.012) / num(get(E2_110287, NM(394), SITE(173856)))))); }); f19147(Value(0.012), n3_110289, Value(t266057), (num(get(E2_110287, NM(394), SITE(173857))) / 6.9), 0.0, R6_110288, n3_110289, G22_110290); });
for (Walk t266058(get(E2_110287, NM(158), SITE(173858))); t266058.next();) { const Value t266059 = listOf(t266058.now()); Value at19_110306 = element(t266059, 0.0); Value k2_110307 = element(t266059, 1.0);
(void)({ double t266060 = (0.6 * num(R6_110288)); f19147(at19_110306, t266060, k2_110307, 0.05, (0.012 * num(R6_110288)), R6_110288, n3_110289, G22_110290); });
}
{ double i_110308 = 0.0;
for (; ({ double t266062 = i_110308; less(Value(t266062), lengthOf(A3_110291, SITE(173859)), 0); }); (i_110308 = (i_110308 + 1.0))) {
(void)({ double t266065 = i_110308; ({ const double t266064 = (1.0 - std::exp((({ double t266063 = ((-6.283) * num(get(E2_110287, NM(1623), SITE(173860)))); (t266063 * (1.0 - (((0.55 * i_110308) * 64.0) / n3_110289))); }) / num(R6_110288)))); put(A3_110291, Value(t266065), Value(t266064)); t266064; }); });
} }
{ double ch2_110309 = 0.0;
for (; (ch2_110309 < 2.0); (ch2_110309 = (ch2_110309 + 1.0))) {
{
Value x_110310 = ({ const Value t266067 = b_110292; ({ const Value t266068[] = {Value(ch2_110309)}; invoke(t266067, NM(4141), SITE(173861), t266068, uint32_t(1)); }); });
double y_110311 = 0.0; double z_110312 = 0.0; double r4_110313 = double(i32((7919.0 * (ch2_110309 + 1.0))) | i32(0.0));
{ double i_110314 = 0.0;
for (; (i_110314 < n3_110289); (i_110314 = (i_110314 + 1.0))) {
{
(void)(r4_110313 = double(i32((Jimul(r4_110313, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_110315 = element(A3_110291, double(i32(i_110314) >> (u32(6.0) & 31)));
(void)(y_110311 = ({ double t266071 = y_110311; (t266071 + (num(a2_110315) * ({ double t266070 = (r4_110313 / 2147483648.0); (t266070 - y_110311); }))); }));
(void)(z_110312 = ({ double t266073 = z_110312; (t266073 + (num(a2_110315) * ({ double t266072 = y_110311; (t266072 - z_110312); }))); }));
double v_110316 = ({ double t266074 = z_110312; (t266074 * num(element(G22_110290, i_110314))); });
(void)({ const double t266075 = v_110316; put(x_110310, Value(i_110314), Value(t266075)); t266075; });
(void)(sum5_110293 = (sum5_110293 + (v_110316 * v_110316)));
}
} }
}
} }
double k_110295 = (1.0 / std::sqrt((sum5_110293 / 2.0)));
{ double ch2_110317 = 0.0;
for (; (ch2_110317 < 2.0); (ch2_110317 = (ch2_110317 + 1.0))) {
{
Value x_110318 = ({ const Value t266077 = b_110292; ({ const Value t266078[] = {Value(ch2_110317)}; invoke(t266077, NM(4141), SITE(173862), t266078, uint32_t(1)); }); });
{ double i_110319 = 0.0;
for (; (i_110319 < n3_110289); (i_110319 = (i_110319 + 1.0))) {
(void)({ const Value t266080 = x_110318; const Value t266081 = Value(i_110319); const Value t266082 = element(t266080, t266081); const double t266083 = (num(t266082) * k_110295); put(t266080, t266081, Value(t266083)); t266083; });
} }
}
} }
return b_110292;
}
// mix 161699
Value w19171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110439 = c[0]; 
Value f3_110440 = get(self, NM(266), SITE(174124)); Value W9_110441 = Value(object()); bool cabin2_110442 = equal(get(self, NM(956), SITE(174125)), Value(2.0)); bool moon3_110443 = equal(get(self, NM(104), SITE(174126)), TX(452));
double ear_110444 = (8.0 * num(get(get(self, NM(4105), SITE(174127)), NM(144), SITE(174128)))); Value level2_110445 = Value(function(w19172, "level2", 1, {Value(ear_110444), self}, 2));
if ((less(get(self, NM(500), SITE(174129)), Value(0.004), 1) && less(get(self, NM(1063), SITE(174130)), Value(0.02), 1))) {
{
for (Walk t266401(get(get(self, NM(4105), SITE(174131)), NM(4067), SITE(174132))); t266401.next();) { const Value t266402 = listOf(t266401.now()); Value k_110453 = element(t266402, 0.0); Value spl_110454 = element(t266402, 1.0);
(void)({ const Value t266404 = ({ const Value t266403[] = {spl_110454}; call(level2_110445, undefined, t266403, uint32_t(1)); }); put(W9_110441, k_110453, t266404); t266404; });
}
for (Walk t266405(({ const Value t266406 = get(get(self, NM(4105), SITE(174133)), NM(4066), SITE(174134)); invoke(t266406, NM(1411), SITE(174135), nullptr, uint32_t(0)); })); t266405.next();) { Value d_110455 = t266405.now();
(void)({ Value t266412 = get(d_110455, NM(80), SITE(174140)); ({ const Value t266411 = ({ const Value t266407 = global(NM(50), SITE(174136)); ({ const Value t266408[] = {({ const Value t266409[] = {({ const Value t266410[] = {get(d_110455, NM(4087), SITE(174137))}; call(level2_110445, undefined, t266410, uint32_t(1)); })}; construct(global(NM(305), SITE(174138)), t266409, uint32_t(1)); }), made(SHAPE(1649), {d_110455})}; invoke(t266407, NM(55), SITE(174139), t266408, uint32_t(2)); }); }); put(W9_110441, t266412, t266411); t266411; }); });
}
}
}
if (((less(get(self, NM(489), SITE(174141)), Value(0.01), 1) && !moon3_110443) && !truthy(get(self, NM(1892), SITE(174142))))) {
{
double r4_110456 = Jpow(num(get(self, NM(489), SITE(174143))), 0.7);
if (cabin2_110442) {
{
(void)({ const double t266414 = (num(({ const Value t266413[] = {Value((-4.0))}; call(G.db2_5359, undefined, t266413, uint32_t(1)); })) * r4_110456); set(W9_110441, NM(565), Value(t266414), SITE(174144)); t266414; });
(void)({ const double t266416 = (num(({ const Value t266415[] = {Value((-14.0))}; call(G.db2_5359, undefined, t266415, uint32_t(1)); })) * r4_110456); set(W9_110441, NM(489), Value(t266416), SITE(174145)); t266416; });
}
} else {
(void)({ const double t266418 = (num(({ const Value t266417[] = {Value((-8.0))}; call(G.db2_5359, undefined, t266417, uint32_t(1)); })) * r4_110456); set(W9_110441, NM(489), Value(t266418), SITE(174146)); t266418; });
}
}
}
if (truthy(({ Value t266420; t266420 = ({ const Value t266421 = f3_110440; if (t266421.none()) goto L266419; get(t266421, NM(220), SITE(174147)); }); L266419: t266420; }))) {
(void)({ const double t266426 = ({ Value t266425 = ({ const Value t266422[] = {Value((truthy(get(f3_110440, NM(780), SITE(174148))) ? (-11.0) : (-17.0)))}; call(G.db2_5359, undefined, t266422, uint32_t(1)); }); (num(t266425) * num(({ const Value t266423[] = {Value(((({ Value t266424 = get(self, NM(174), SITE(174149)); (num(t266424) - num(get(f3_110440, NM(669), SITE(174150)))); }) - 0.4) / 1.2))}; call(G.lim5_5358, undefined, t266423, uint32_t(1)); }))); }); set(W9_110441, NM(804), Value(t266426), SITE(174151)); t266426; });
}
(void)({ const Value t266427 = W9_110441; set(self, NM(1522), t266427, SITE(174152)); t266427; });
if (!truthy(({ const Value t266428 = self; invoke(t266428, NM(1015), SITE(174153), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t266429 = self; invoke(t266429, NM(3769), SITE(174154), nullptr, uint32_t(0)); });
if (less(({ const Value t266431 = add(({ const Value t266430 = get(self, NM(652), SITE(174155)); truthy(t266430) ? t266430 : Value(0.0); }), dt_110439); set(self, NM(652), t266431, SITE(174156)); t266431; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t266432 = 0.0; set(self, NM(652), Value(t266432), SITE(174157)); t266432; });
Value a2_110446 = get(get(self, NM(2205), SITE(174158)), NM(4025), SITE(174159));
Value q2_110447 = ({ const Value t266433 = get(get(self, NM(140), SITE(174160)), NM(219), SITE(174161)); truthy(t266433) ? t266433 : Value(object()); }); bool run9_110448 = (less(get(q2_110447, NM(2532), SITE(174162)), Value(0.0), 1) || equal(get(q2_110447, NM(2532), SITE(174163)), Value(true))); double loud_110449 = (run9_110448 ? ({ Value t266440 = ({ const Value t266434[] = {Value(({ Value t266437 = ({ const Value t266435 = get(q2_110447, NM(0), SITE(174164)); truthy(t266435) ? t266435 : Value(0.0); }); (num(t266437) / num(({ const Value t266436 = get(q2_110447, NM(2005), SITE(174165)); truthy(t266436) ? t266436 : Value(7000.0); }))); }))}; call(G.lim5_5358, undefined, t266434, uint32_t(1)); }); (num(t266440) * (0.25 + (0.75 * num(({ const Value t266438[] = {({ const Value t266439 = get(q2_110447, NM(2862), SITE(174166)); truthy(t266439) ? t266439 : Value(0.0); })}; call(G.lim5_5358, undefined, t266438, uint32_t(1)); }))))); }) : 0.0); double in__110450 = (equal(get(self, NM(956), SITE(174167)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t266441 = get(get(self, NM(143), SITE(174168)), NM(870), SITE(174169)); ({ const Value t266442[] = {Value(({ double t266445 = ({ double t266444 = (num(get(self, NM(2539), SITE(174170))) * in__110450); (t266444 * num(({ const Value t266443[] = {Value((-5.0))}; call(G.db2_5359, undefined, t266443, uint32_t(1)); }))); }); (t266445 * ((less(get(self, NM(162), SITE(174172)), Value(0.0), 1) && less(get(self, NM(162), SITE(174173)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(162), SITE(174171))), 0.7))) : 1.0)); })), a2_110446, Value(0.1)}; invoke(t266441, NM(4027), SITE(174174), t266442, uint32_t(3)); }); });
(void)({ const Value t266446 = get(get(self, NM(372), SITE(174175)), NM(4045), SITE(174176)); ({ const Value t266447[] = {Value((equal(get(self, NM(956), SITE(174177)), Value(2.0)) ? 1150.0 : 15500.0)), a2_110446, Value(0.12)}; invoke(t266446, NM(4027), SITE(174178), t266447, uint32_t(3)); }); });
(void)({ const Value t266448 = get(get(self, NM(2380), SITE(174179)), NM(870), SITE(174180)); ({ const Value t266449[] = {Value((({ Value t266451 = get(self, NM(500), SITE(174181)); (num(t266451) * num(({ const Value t266450[] = {Value((-4.0))}; call(G.db2_5359, undefined, t266450, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_110449)))), a2_110446, Value(0.15)}; invoke(t266448, NM(4027), SITE(174182), t266449, uint32_t(3)); }); });
for (Walk t266452(get(self, NM(1474), SITE(174183))); t266452.next();) { Value v_110457 = t266452.now();
if (truthy(({ const Value t266456 = ({ const Value t266455 = ({ const Value t266453 = get(v_110457, NM(4138), SITE(174184)); !truthy(t266453) ? t266453 : get(v_110457, NM(870), SITE(174185)); }); !truthy(t266455) ? t266455 : Value(({ Value t266454 = get(self, NM(174), SITE(174186)); less(t266454, get(v_110457, NM(2098), SITE(174187)), 1); })); }); !truthy(t266456) ? t266456 : Value(!truthy(get(v_110457, NM(2360), SITE(174188)))); }))) {
{
Value q3_110458 = ({ const Value t266457 = self; ({ const Value t266458[] = {v_110457}; invoke(t266457, NM(4135), SITE(174189), t266458, uint32_t(1)); }); }); Value N8_110459 = get(v_110457, NM(4138), SITE(174190));
if (truthy(({ const Value t266459 = get(v_110457, NM(4136), SITE(174191)); !truthy(t266459) ? t266459 : Value(less(a2_110446, Value((num(get(v_110457, NM(4136), SITE(174192))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t266460 = get(get(v_110457, NM(870), SITE(174193)), NM(870), SITE(174194)); ({ const Value t266461[] = {Value(({ Value t266463 = ({ const Value t266462[] = {get(q3_110458, NM(1114), SITE(174195))}; call(G.db2_5359, undefined, t266462, uint32_t(1)); }); (num(t266463) * num(get(self, NM(1063), SITE(174196)))); })), a2_110446, Value(0.09)}; invoke(t266460, NM(4027), SITE(174197), t266461, uint32_t(3)); }); });
(void)({ const Value t266464 = get(get(N8_110459, NM(116), SITE(174198)), NM(4045), SITE(174199)); ({ const Value t266465[] = {get(q3_110458, NM(116), SITE(174200)), a2_110446, Value(0.2)}; invoke(t266464, NM(4027), SITE(174201), t266465, uint32_t(3)); }); });
(void)({ const Value t266466 = get(get(N8_110459, NM(4137), SITE(174202)), NM(4045), SITE(174203)); ({ const Value t266467[] = {get(q3_110458, NM(116), SITE(174204)), a2_110446, Value(0.2)}; invoke(t266466, NM(4027), SITE(174205), t266467, uint32_t(3)); }); });
(void)({ Value t266469; t266469 = ({ const Value t266471 = ({ const Value t266470 = get(N8_110459, NM(126), SITE(174206)); if (t266470.none()) goto L266468; get(t266470, NM(971), SITE(174207)); }); ({ const Value t266472[] = {get(q3_110458, NM(971), SITE(174208)), a2_110446, Value(0.12)}; invoke(t266471, NM(4027), SITE(174209), t266472, uint32_t(3)); }); }); L266468: t266469; });
if (truthy(get(get(v_110457, NM(124), SITE(174210)), NM(2863), SITE(174211)))) {
(void)({ const Value t266473 = get(get(v_110457, NM(1061), SITE(174212)), NM(4049), SITE(174213)); ({ const Value t266474[] = {get(q3_110458, NM(1715), SITE(174214)), a2_110446, Value(0.1)}; invoke(t266473, NM(4027), SITE(174215), t266474, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t266475 = self; ({ const Value t266476[] = {a2_110446}; invoke(t266475, NM(4147), SITE(174216), t266476, uint32_t(1)); }); });
Value n3_110451 = get(self, NM(450), SITE(174217));
(void)({ const Value t266477 = get(get(self, NM(137), SITE(174218)), NM(870), SITE(174219)); ({ const Value t266478[] = {Value((({ double t266483 = ({ Value t266482 = (truthy(get(self, NM(2541), SITE(174222))) ? ({ const Value t266479[] = {Value(({ double t266481 = ({ double t266480 = G.LOUD2_5362; (t266480 + (truthy(get(self, NM(2631), SITE(174220))) ? 6.0 : 0.0)); }); (t266481 + (33.2 * std::log10(num(get(self, NM(2541), SITE(174221)))))); }))}; call(G.db2_5359, undefined, t266479, uint32_t(1)); }) : Value(0.0)); (num(t266482) * Jpow(num(n3_110451), 1.2)); }); (t266483 * (truthy(get(self, NM(4114), SITE(174223))) ? 0.18 : 1.0)); }) / (1.0 + (run9_110448 ? (0.45 + (6.0 * loud_110449)) : 0.0)))), a2_110446, Value((run9_110448 ? 0.2 : 0.7))}; invoke(t266477, NM(4027), SITE(174224), t266478, uint32_t(3)); }); });
(void)({ const Value t266484 = get(get(self, NM(4131), SITE(174225)), NM(4045), SITE(174226)); ({ const Value t266485[] = {Value(({ Value t266487 = get(({ Value t266486 = G.HORN_5366; element(t266486, get(self, NM(104), SITE(174227))); }), NM(320), SITE(174228)); (num(t266487) * (0.3 + (0.85 * num(n3_110451)))); })), a2_110446, Value(0.3)}; invoke(t266484, NM(4027), SITE(174229), t266485, uint32_t(3)); }); });
for (Keys t266488(W9_110441); t266488.next();) { Value k_110460 = t266488.now();
if ((!truthy(element(get(self, NM(588), SITE(174230)), k_110460)) || ({ Value t266489 = get(element(get(self, NM(588), SITE(174231)), k_110460), NM(1683), SITE(174232)); less(t266489, get(self, NM(174), SITE(174233)), 0); }))) {
(void)({ const Value t266490 = self; ({ const Value t266491[] = {k_110460}; invoke(t266490, NM(4148), SITE(174234), t266491, uint32_t(1)); }); });
}
}
for (Keys t266492(get(self, NM(588), SITE(174235))); t266492.next();) { Value k_110461 = t266492.now();
{
Value b_110462 = element(get(self, NM(588), SITE(174236)), k_110461); double w_110463 = num(({ const Value t266493 = element(W9_110441, k_110461); truthy(t266493) ? t266493 : Value(0.0); })); Value dr_110464 = ({ Value t266495; t266495 = ({ const Value t266496 = element(W9_110441, k_110461); if (t266496.none()) goto L266494; get(t266496, NM(550), SITE(174237)); }); L266494: t266495; });
if (truthy(({ const Value t266497 = dr_110464; !truthy(t266497) ? t266497 : get(b_110462, NM(4138), SITE(174238)); }))) {
{
double dx_110465 = ({ Value t266498 = get(dr_110464, NM(7), SITE(174239)); (num(t266498) - num(get(get(self, NM(4105), SITE(174240)), NM(1911), SITE(174241)))); }); double d_110466 = Jmax(8.0, Jhypot(dx_110465, num(get(dr_110464, NM(493), SITE(174242))))); double q3_110467 = ({ double t266503 = ({ Value t266500 = get(get(get(self, NM(4105), SITE(174243)), NM(549), SITE(174244)), NM(490), SITE(174245)); f5453(Value(d_110466), t266500, ({ Value t266499 = G.HUMID_5369; element(t266499, get(self, NM(104), SITE(174246))); })); }); (t266503 * num(({ const Value t266501 = self; ({ const Value t266502[] = {Value(d_110466), Value(Jmod(num(get(dr_110464, NM(493), SITE(174247))), 7.0))}; invoke(t266501, NM(4134), SITE(174248), t266502, uint32_t(2)); }); }))); });
(void)({ const Value t266504 = get(get(get(b_110462, NM(4138), SITE(174249)), NM(116), SITE(174250)), NM(4045), SITE(174251)); ({ const Value t266505[] = {Value(q3_110467), a2_110446, Value(0.3)}; invoke(t266504, NM(4027), SITE(174252), t266505, uint32_t(3)); }); });
(void)({ const Value t266506 = get(get(get(b_110462, NM(4138), SITE(174253)), NM(4137), SITE(174254)), NM(4045), SITE(174255)); ({ const Value t266507[] = {Value(q3_110467), a2_110446, Value(0.3)}; invoke(t266506, NM(4027), SITE(174256), t266507, uint32_t(3)); }); });
(void)({ Value t266509; t266509 = ({ const Value t266511 = ({ const Value t266510 = get(get(b_110462, NM(4138), SITE(174257)), NM(126), SITE(174258)); if (t266510.none()) goto L266508; get(t266510, NM(971), SITE(174259)); }); ({ const Value t266512[] = {({ const Value t266513[] = {Value(({ double t266517 = (num(({ const Value t266514 = self; ({ const Value t266515[] = {Value(dx_110465), get(dr_110464, NM(493), SITE(174260))}; invoke(t266514, NM(4133), SITE(174261), t266515, uint32_t(2)); }); })) * 0.85); (t266517 * (1.0 - ({ Value t266516 = get(dr_110464, NM(62), SITE(174262)); (num(t266516) / num(add(add(Value(d_110466), get(dr_110464, NM(62), SITE(174263))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_5358, undefined, t266513, uint32_t(3)); }), a2_110446, Value(0.2)}; invoke(t266511, NM(4027), SITE(174264), t266512, uint32_t(3)); }); }); L266508: t266509; });
if (truthy(get(dr_110464, NM(2863), SITE(174265)))) {
(void)({ const Value t266518 = get(get(get(b_110462, NM(4138), SITE(174266)), NM(103), SITE(174267)), NM(4049), SITE(174268)); ({ const Value t266519[] = {Value(({ double t266522 = ({ Value t266520 = get(dr_110464, NM(1715), SITE(174269)); (num(t266520) * G.SOUND_5361); }); (t266522 / ({ double t266521 = G.SOUND_5361; (t266521 + ((dx_110465 * num(get(dr_110464, NM(2863), SITE(174270)))) / d_110466)); })); })), a2_110446, Value(0.2)}; invoke(t266518, NM(4027), SITE(174271), t266519, uint32_t(3)); }); });
}
}
}
if ((w_110463 > 0.0)) {
(void)({ const double t266523 = 0.0; set(b_110462, NM(2024), Value(t266523), SITE(174272)); t266523; });
} else {
if (less(({ const Value t266525 = add(({ const Value t266524 = get(b_110462, NM(2024), SITE(174273)); truthy(t266524) ? t266524 : Value(0.0); }), Value(0.04)); set(b_110462, NM(2024), t266525, SITE(174274)); t266525; }), Value(2.0), 1)) {
{
(void)({ const Value t266526 = self; ({ const Value t266527[] = {k_110461, Value(0.4)}; invoke(t266526, NM(4119), SITE(174275), t266527, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t266529; t266529 = ({ const Value t266531 = ({ const Value t266530 = get(b_110462, NM(870), SITE(174276)); if (t266530.none()) goto L266528; get(t266530, NM(870), SITE(174277)); }); ({ const Value t266532[] = {Value(w_110463), a2_110446, Value((equal(k_110461, TX(650)) ? 0.12 : 0.8))}; invoke(t266531, NM(4027), SITE(174278), t266532, uint32_t(3)); }); }); L266528: t266529; });
if (truthy(get(b_110462, NM(1535), SITE(174279)))) {
(void)({ const Value t266533 = get(b_110462, NM(1535), SITE(174280)); ({ const Value t266534[] = {Value(function(w19173, "", 2, {k_110461, b_110462, a2_110446, self}, 2))}; invoke(t266533, NM(21), SITE(174281), t266534, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 162233
Value w19260(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_110720 = c[0]; 
return Value((1.0 + (({ Value t267266 = get(get(self, NM(76), SITE(174872)), NM(110), SITE(174873)); (num(t267266) * num(get(c2_110720, NM(110), SITE(174874)))); }) * 2.5)));
}
// function 162234
Value w19261(const Call& c) { (void)c;     Value a2_110721 = c[0]; Value b_110722 = c[1]; 
return add(a2_110721, b_110722);
}
// function 162341
Value w19294(const Call& c) { (void)c;     Value c2_110798 = c[0]; 
return listed({TX(1971), c2_110798});
}
// clamp27 164499
Value w19509(const Call& c) { (void)c;     Value v_112004 = c[0]; Value t270694 = c[1]; if (t270694.undef()) t270694 = Value(0.0); Value a2_112005 = t270694; Value t270695 = c[2]; if (t270695.undef()) t270695 = Value(1.0); Value b_112006 = t270695; 
return (less(v_112004, a2_112005, 0) ? a2_112005 : (less(v_112004, b_112006, 1) ? b_112006 : v_112004));
}
// thin 164571
Value w19519(const Call& c) { (void)c;     Value x_112015 = c[0]; 
if (truthy(get(x_112015, NM(25), SITE(177758)))) {
{
(void)({ const Value t270709 = TX(14637); set(x_112015, NM(37), t270709, SITE(177759)); t270709; });
(void)({ const double t270710 = 4.0; set(x_112015, NM(25), Value(t270710), SITE(177760)); t270710; });
}
}
return undefined;
}
// of3 164634
Value w19530(const Call& c) { (void)c;     Value L5_112082 = c[0]; Value k_112083 = c[1]; 
return ({ const Value t270794 = L5_112082; ({ const Value t270795[] = {Value(function(w19531, "", 1, {k_112083}, 2))}; invoke(t270794, NM(208), SITE(177819), t270795, uint32_t(1)); }); });
}
// let 166041
Value w19626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272258 = Value(object()); set(self, NM(2526), t272258, SITE(179324)); t272258; });
return undefined;
}
// block 166199
Value w19641(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112586 = c[0]; Value side8_112587 = c[1]; Value T6_112588 = c[2]; 
if (!truthy(({ Value t272389; t272389 = ({ const Value t272390 = get(T6_112588, NM(588), SITE(179458)); if (t272390.none()) goto L272388; get(t272390, NM(1147), SITE(179459)); }); L272388: t272389; }))) {
return null;
}
Value M7_112589 = get(self, NM(2909), SITE(179460)); double k_112590 = ({ double t272391 = (std::floor((num(s2_112586) / 4.0)) * 2.0); (t272391 + (less(side8_112587, Value(0.0), 1) ? 1.0 : 0.0)); });
if ((!equal(get(self, NM(4191), SITE(179461)), T6_112588) || less(get(M7_112589, NM(111), SITE(179462)), Value(800.0), 1))) {
{
(void)({ const Value t272392 = M7_112589; invoke(t272392, NM(530), SITE(179463), nullptr, uint32_t(0)); });
(void)({ const Value t272393 = T6_112588; set(self, NM(4191), t272393, SITE(179464)); t272393; });
}
}
Value b_112591 = ({ const Value t272394 = M7_112589; ({ const Value t272395[] = {Value(k_112590)}; invoke(t272394, NM(75), SITE(179465), t272395, uint32_t(1)); }); });
if (({ Value t272396 = b_112591; equal(t272396, ({ 0.0; undefined; })); })) {
(void)({ const Value t272397 = M7_112589; ({ const Value t272398[] = {Value(k_112590), (b_112591 = ({ const Value t272399 = get(T6_112588, NM(588), SITE(179466)); ({ const Value t272400[] = {Value(((std::floor((num(s2_112586) / 4.0)) * 4.0) + 2.0)), side8_112587}; invoke(t272399, NM(1147), SITE(179467), t272400, uint32_t(2)); }); }))}; invoke(t272397, NM(76), SITE(179468), t272398, uint32_t(2)); }); });
}
return b_112591;
}
// step 166496
Value w19664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ds_112723 = c[0]; Value dt_112724 = c[1]; Value t273021 = c[2]; if (t273021.undef()) t273021 = Value(true); Value on14_112725 = t273021; 
(void)(dt_112724 = ({ const Value t273022[] = {dt_112724, Value(0.0), Value(0.1)}; call(G.clamp33_5517, undefined, t273022, uint32_t(3)); }));
(void)({ const Value t273023 = self; const Value t273025 = get(t273023, NM(2517), SITE(180020)); const Value t273026 = add(t273025, dt_112724); set(t273023, NM(2517), t273026, SITE(180021)); t273026; });
if ((less(ds_112723, Value(0.0), 0) || less(ds_112723, Value(8.0), 1))) {
(void)({ const double t273027 = 0.0; set(get(self, NM(113), SITE(180022)), NM(82), Value(t273027), SITE(180023)); t273027; });
}
if (!truthy(on14_112725)) {
for (Walk t273028(listed({get(self, NM(116), SITE(180024)), get(self, NM(61), SITE(180025)), get(self, NM(174), SITE(180026))})); t273028.next();) { Value q2_112729 = t273028.now();
(void)({ const double t273030 = ({ const double t273029 = 0.0; set(q2_112729, NM(129), Value(t273029), SITE(180027)); t273029; }); set(q2_112729, NM(493), Value(t273030), SITE(180028)); t273030; });
}
}
Value done2_112726 = Value(0.0);
for (Walk t273031(get(self, NM(113), SITE(180029))); t273031.next();) { Value q2_112730 = t273031.now();
{
(void)({ const Value t273032 = q2_112730; const Value t273034 = get(t273032, NM(7), SITE(180030)); const double t273035 = (num(t273034) - num(ds_112723)); set(t273032, NM(7), Value(t273035), SITE(180031)); t273035; });
if (less(get(q2_112730, NM(7), SITE(180032)), Value(0.0), 1)) {
continue;
}
double rest5_112731 = (less(ds_112723, Value(0.000001), 1) ? ({ Value t273037 = ({ const Value t273036[] = {Value(((-num(get(q2_112730, NM(7), SITE(180033)))) / num(ds_112723)))}; call(G.clamp33_5517, undefined, t273036, uint32_t(1)); }); (num(t273037) * num(dt_112724)); }) : 0.0);
(void)({ const Value t273038 = self; ({ const Value t273039[] = {Value(({ double t273040 = (num(dt_112724) - rest5_112731); (t273040 - num(done2_112726)); }))}; invoke(t273038, NM(639), SITE(180034), t273039, uint32_t(1)); }); });
(void)(done2_112726 = ({ const Value t273041[] = {done2_112726, Value((num(dt_112724) - rest5_112731))}; call(G.max12_5523, undefined, t273041, uint32_t(2)); }));
(void)({ const bool t273042 = true; set(q2_112730, NM(1072), Value(t273042), SITE(180035)); t273042; });
if (less(get(q2_112730, NM(152), SITE(180036)), Value(0.0), 1)) {
(void)({ const Value t273044 = ({ const Value t273043[] = {get(self, NM(1307), SITE(180037)), get(q2_112730, NM(152), SITE(180038))}; call(G.max12_5523, undefined, t273043, uint32_t(2)); }); set(self, NM(1307), t273044, SITE(180039)); t273044; });
}
if (truthy(on14_112725)) {
{
(void)({ const Value t273045 = get(q2_112730, NM(116), SITE(180040)); ({ const Value t273046[] = {Value((-num(get(q2_112730, NM(60), SITE(180041)))))}; invoke(t273045, NM(1070), SITE(180042), t273046, uint32_t(1)); }); });
if (truthy(get(q2_112730, NM(271), SITE(180043)))) {
(void)({ const Value t273047 = get(self, NM(174), SITE(180044)); ({ const Value t273048[] = {Value(({ double t273051 = (({ double t273049 = (-num(get(q2_112730, NM(271), SITE(180045)))); (t273049 * num(get(q2_112730, NM(60), SITE(180046)))); }) * 0.27); (t273051 * (({ Value t273050 = get(q2_112730, NM(116), SITE(180047)); equal(t273050, get(self, NM(116), SITE(180048))); }) ? 1.0 : 0.6)); }))}; invoke(t273047, NM(1070), SITE(180049), t273048, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t273052 = self; ({ const Value t273053[] = {Value(({ Value t273054 = dt_112724; (num(t273054) - num(done2_112726)); }))}; invoke(t273052, NM(639), SITE(180050), t273053, uint32_t(1)); }); });
if (truthy(({ const Value t273055 = get(self, NM(113), SITE(180051)); ({ const Value t273056[] = {Value(function(w19665, "", 1, {}, 2))}; invoke(t273055, NM(73), SITE(180052), t273056, uint32_t(1)); }); }))) {
(void)({ const Value t273059 = ({ const Value t273057 = get(self, NM(113), SITE(180053)); ({ const Value t273058[] = {Value(function(w19666, "", 1, {}, 2))}; invoke(t273057, NM(70), SITE(180054), t273058, uint32_t(1)); }); }); set(self, NM(113), t273059, SITE(180055)); t273059; });
}
Value f3_112727 = get(get(self, NM(116), SITE(180056)), NM(493), SITE(180057)); Value r4_112728 = get(get(self, NM(61), SITE(180058)), NM(493), SITE(180059));
(void)({ const double t273060 = (num(add(f3_112727, r4_112728)) / 2.0); set(self, NM(882), Value(t273060), SITE(180060)); t273060; });
(void)({ const Value t273063 = ({ const Value t273061[] = {Value(({ double t273062 = (num(f3_112727) - num(r4_112728)); (t273062 / num(get(self, NM(435), SITE(180061)))); })), Value((-G.TIP_5534)), Value(G.TIP_5534)}; call(G.clamp33_5517, undefined, t273061, uint32_t(3)); }); set(self, NM(849), t273063, SITE(180062)); t273063; });
(void)({ const Value t273064 = get(get(self, NM(174), SITE(180063)), NM(493), SITE(180064)); set(self, NM(374), t273064, SITE(180065)); t273064; });
(void)({ const double t273065 = (num(get(self, NM(882), SITE(180066))) * 0.5); set(self, NM(801), Value(t273065), SITE(180067)); t273065; });
{
double x_112734 = ({ double t273066 = (num(get(self, NM(849), SITE(180068))) * 0.5); (t273066 / G.HEAD4_5533); });
(void)({ const double t273069 = ({ double t273068 = (G.HEAD4_5533 * x_112734); (t273068 / num(({ const Value t273067[] = {Value((1.0 + (x_112734 * x_112734)))}; call(G.sqrt5_5519, undefined, t273067, uint32_t(1)); }))); }); set(self, NM(255), Value(t273069), SITE(180069)); t273069; });
}
return self;
}
// function 166911
Value w19700(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  Box* go4_112842 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at19_112839 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_112838 = c.fn->held_()[2];  Value e_112845 = c[0]; 
if (!truthy(get(self, NM(1585), SITE(180647)))) {
{
(void)(go4_112842->v = made(SHAPE(2739), {get(e_112845, NM(2564), SITE(180648)), get(e_112845, NM(2559), SITE(180649)), get(e_112845, NM(2560), SITE(180650))}));
return undefined;
}
}
if (truthy(at19_112839->v)) {
return undefined;
}
(void)(at19_112839->v = made(SHAPE(2740), {get(e_112845, NM(2564), SITE(180651)), get(e_112845, NM(2559), SITE(180652)), get(self, NM(4199), SITE(180653)), ({ const Value t273550[] = {e_112845}; call(G.fingerTime_51, undefined, t273550, uint32_t(1)); })}));
{ try {
(void)({ const Value t273552 = el2_112838; ({ const Value t273553[] = {get(e_112845, NM(2564), SITE(180654))}; invoke(t273552, NM(2565), SITE(180655), t273553, uint32_t(1)); }); });
}
 catch (Thrown& t273551) { (void)t273551; 
} }
return undefined;
}
// X 167678
Value w19771(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_113224 = c.fn->held_()[0]; const double half6_113229 = num(c.fn->held_()[1]); const Value k_113226 = c.fn->held_()[2];  Value m4_113234 = c[0]; 
return add(px3_113224, Value((({ Value t275401 = add(Value(half6_113229), m4_113234); (num(t275401) - num(get(self, NM(1911), SITE(182986)))); }) * num(k_113226))));
}
// move3 168488
Value w19864(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* f3_113580 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_113576 = c.fn->held_()[1];  Value e_113598 = c[0]; 
if ((!truthy(f3_113580->v) || ({ Value t276036 = get(e_113598, NM(2564), SITE(183452)); !equal(t276036, get(f3_113580->v, NM(80), SITE(183453))); }))) {
return undefined;
}
double dx_113599 = ({ Value t276037 = get(e_113598, NM(2559), SITE(183454)); (num(t276037) - num(get(f3_113580->v, NM(7), SITE(183455)))); }); double dy_113600 = ({ Value t276038 = get(e_113598, NM(2560), SITE(183456)); (num(t276038) - num(get(f3_113580->v, NM(8), SITE(183457)))); });
if (!truthy(get(f3_113580->v, NM(220), SITE(183458)))) {
{
if (((std::fabs(dx_113599) < 9.0) || (std::fabs(dx_113599) < (1.2 * std::fabs(dy_113600))))) {
return undefined;
}
(void)({ const bool t276039 = true; set(f3_113580->v, NM(220), Value(t276039), SITE(183459)); t276039; });
(void)({ const bool t276040 = true; set(self, NM(4015), Value(t276040), SITE(183460)); t276040; });
(void)({ Value t276042 = f3_113580->v; ({ const Value t276041 = get(e_113598, NM(2559), SITE(183461)); set(t276042, NM(7), t276041, SITE(183462)); t276041; }); });
}
}
Value n3_113601 = ({ const Value t276043 = global(NM(218), SITE(183463)); invoke(t276043, NM(219), SITE(183464), nullptr, uint32_t(0)); }); Value W9_113602 = ({ const Value t276044 = get(el2_113576, NM(3841), SITE(183465)); truthy(t276044) ? t276044 : Value(1.0); });
(void)({ Value t276049 = f3_113580->v; ({ const Value t276048 = ({ const Value t276045[] = {get(f3_113580->v, NM(296), SITE(183466)), Value(({ double t276047 = ({ Value t276046 = get(e_113598, NM(2559), SITE(183467)); (num(t276046) - num(get(f3_113580->v, NM(1305), SITE(183468)))); }); (t276047 / Jmax(4.0, (num(n3_113601) - num(get(f3_113580->v, NM(174), SITE(183469)))))); })), Value(0.5)}; call(G.mix15_5570, undefined, t276045, uint32_t(3)); }); set(t276049, NM(296), t276048, SITE(183470)); t276048; }); });
(void)({ Value t276051 = f3_113580->v; ({ const Value t276050 = get(e_113598, NM(2559), SITE(183471)); set(t276051, NM(1305), t276050, SITE(183472)); t276050; }); });
(void)({ const Value t276052 = n3_113601; set(f3_113580->v, NM(174), t276052, SITE(183473)); t276052; });
double a2_113603 = ({ Value t276054 = get(f3_113580->v, NM(81), SITE(183474)); (num(t276054) - (({ Value t276053 = get(e_113598, NM(2559), SITE(183475)); (num(t276053) - num(get(f3_113580->v, NM(7), SITE(183476)))); }) / num(W9_113602))); });
if ((a2_113603 < 0.0)) {
(void)(a2_113603 = (a2_113603 * 0.25));
}
if (({ double t276055 = a2_113603; (t276055 > (G.PAGES_5572 - 1.0)); })) {
(void)(a2_113603 = ({ double t276057 = (G.PAGES_5572 - 1.0); (t276057 + ((({ double t276056 = a2_113603; (t276056 - G.PAGES_5572); }) + 1.0) * 0.25)); }));
}
(void)({ const Value t276059 = ({ const Value t276058[] = {Value(a2_113603), Value((num(get(f3_113580->v, NM(81), SITE(183477))) - 1.0)), add(get(f3_113580->v, NM(81), SITE(183478)), Value(1.0))}; call(G.clamp36_5568, undefined, t276058, uint32_t(3)); }); set(self, NM(1567), t276059, SITE(183479)); t276059; });
return undefined;
}
// unlike2 170076
Value w19994(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114178 = c[0]; Value b_114179 = c[1]; 
Value p_114180 = ({ const Value t277838[] = {a2_114178}; call(G.rgb10_5648, undefined, t277838, uint32_t(1)); }); Value q2_114181 = ({ const Value t277839[] = {b_114179}; call(G.rgb10_5648, undefined, t277839, uint32_t(1)); }); double m3_114182 = (num(({ Value t277840 = element(p_114180, 0.0); add(t277840, element(q2_114181, 0.0)); })) / 512.0); Value d_114183 = listed({Value(({ Value t277841 = element(p_114180, 0.0); (num(t277841) - num(element(q2_114181, 0.0))); })), Value(({ Value t277842 = element(p_114180, 1.0); (num(t277842) - num(element(q2_114181, 1.0))); })), Value(({ Value t277843 = element(p_114180, 2.0); (num(t277843) - num(element(q2_114181, 2.0))); }))});
return Value(std::sqrt(({ double t277848 = ({ double t277846 = ({ double t277844 = ((2.0 + m3_114182) * num(element(d_114183, 0.0))); (t277844 * num(element(d_114183, 0.0))); }); (t277846 + ({ double t277845 = (4.0 * num(element(d_114183, 1.0))); (t277845 * num(element(d_114183, 1.0))); })); }); (t277848 + ({ double t277847 = ((3.0 - m3_114182) * num(element(d_114183, 2.0))); (t277847 * num(element(d_114183, 2.0))); })); })));
}
// weather 170283
Value w20018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mu_114256 = c[0]; Value t278140 = c[1]; if (t278140.undef()) t278140 = Value(0.0); Value mm_114257 = t278140; 
(void)({ const Value t278143 = ({ const Value t278141[] = {Value((num(mu_114256) / num(({ const Value t278142 = get(get(self, NM(1556), SITE(185564)), NM(2019), SITE(185565)); truthy(t278142) ? t278142 : Value(1.0); })))), Value(0.1), Value(1.5)}; call(G.clamp4_264, undefined, t278141, uint32_t(3)); }); set(self, NM(2348), t278143, SITE(185566)); t278143; });
(void)({ const Value t278144 = mm_114257; set(self, NM(1592), t278144, SITE(185567)); t278144; });
return undefined;
}
// tease 171127
Value w20050(const Call& c) { (void)c;      
return TX(14919);
}
// lines 171128
Value w20051(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14920)}), listed({TX(2650), TX(14921), TX(14922)}), listed({TX(2650), TX(14923), TX(14922)}), listed({TX(2), TX(14924)}), listed({TX(2650), TX(14925), TX(14926)}), listed({TX(2650), TX(14927), TX(113)}), listed({TX(2), TX(14928)}), listed({TX(14929), TX(14930), TX(14045)}), listed({TX(2650), TX(14931), TX(14932)}), listed({TX(2650), TX(14933), TX(117)}), listed({TX(14929), TX(14934), TX(14045)}), listed({TX(2650), TX(14935), TX(4259)})});
}
// then 171365
Value w20119(const Call& c) { (void)c;     Value x_114439 = c[0]; Value k_114440 = c[1]; 
return (equal(k_114440, TX(272)) ? listed({listed({TX(2), TX(15199)})}) : listed({listed({TX(2), TX(15200)})}));
}
// then 171442
Value w20140(const Call& c) { (void)c;     Value x_114462 = c[0]; Value k_114463 = c[1]; 
return ({ Arr* t278554 = array(2); spread(t278554, (equal(k_114463, TX(14994)) ? listed({listed({TX(2650), TX(15326), TX(6779)}), listed({TX(14929), TX(15327), TX(15328)})}) : listed({listed({TX(2), TX(15329)}), listed({TX(2650), TX(15330), TX(2575)})}))); t278554->push(listed({TX(2650), (truthy(get(get(x_114462, NM(116), SITE(186108)), NM(845), SITE(186109))) ? TX(15331) : TX(15332)), TX(4259)})); Value{t278554}; });
}
// function 172011
Value w20316(const Call& c) { (void)c;     Value x_114629 = c[0]; 
return Value((less(get(x_114629, NM(126), SITE(186381)), Value(3.0), 1) && less(get(x_114629, NM(126), SITE(186382)), Value(9.0), 0)));
}
// shuffle 172513
Value w20353(const Call& c) { (void)c;     Value s2_114678 = c[0]; Value a2_114679 = c[1]; 
Value o_114680 = ({ Arr* t278737 = array(1); spread(t278737, a2_114679); Value{t278737}; });
{ double i_114681 = (num(lengthOf(o_114680, SITE(186423))) - 1.0);
for (; (i_114681 > 0.0); (i_114681 = (i_114681 - 1.0))) {
{
double j_114682 = std::floor(({ double t278739 = f5755(s2_114678); (t278739 * (i_114681 + 1.0)); }));
(void)({ const Value t278740 = listed({element(o_114680, j_114682), element(o_114680, i_114681)}); const Value t278741 = listOf(t278740); ({ const Value t278742 = element(t278741, 0.0); put(o_114680, Value(i_114681), t278742); t278742; }); ({ const Value t278743 = element(t278741, 1.0); put(o_114680, Value(j_114682), t278743); t278743; }); t278740; });
}
} }
return o_114680;
}
// grown5 172659
Value w20372(const Call& c) { (void)c;     Value x_114724 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t278793 = get(x_114724, NM(127), SITE(186439)); !t278793.none() ? t278793 : Value(1.0); })))));
}
// bodyBill 172842
Value w20408(const Call& c) { Globals& G = *now_; (void)c;     Value i_114792 = c[0]; Value points_114793 = c[1]; 
return Value(Jmax(120.0, (((num(points_114793) * ({ Value t278910 = get(element(G.CARS6_5720, i_114792), NM(2246), SITE(186523)); (num(t278910) - num(get(element(G.CARS6_5720, i_114792), NM(2247), SITE(186524)))); })) / 55.0) * 1.9)));
}
// flat10 172868
Value w20417(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114806 = c[0]; Value e_114807 = c[1]; Value t278942 = c[2]; if (t278942.undef()) t278942 = Value(2.0); Value dist_114808 = t278942; 
return ({ const bool t278947 = (equal(dist_114808, Value(2.0)) && !truthy(({ Value t278944; t278944 = ({ const Value t278945 = get(s2_114806, NM(2197), SITE(186554)); if (t278945.none()) goto L278943; get(t278945, NM(49), SITE(186555)); }); L278943: t278944; }))); !t278947 ? Value(t278947) : ({ const Value t278946[] = {e_114807}; call(G.atHome_5813, undefined, t278946, uint32_t(1)); }); });
}
// function 172889
Value w20429(const Call& c) { (void)c;   const Value dist_114836 = c.fn->held_()[0];  Value l2_114842 = c[0]; 
return Value(equal(get(l2_114842, NM(550), SITE(186596)), dist_114836));
}
// spare3 173010
Value w20461(const Call& c) { (void)c;     Value car3_114896 = c[0]; 
return Value((less(({ const Value t279112 = get(car3_114896, NM(2186), SITE(186662)); truthy(t279112) ? t279112 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t279111 = get(car3_114896, NM(2186), SITE(186661)); truthy(t279111) ? t279111 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// function 173385
Value w20516(const Call& c) { (void)c;     Value c3_114982 = c[0]; 
return Value(f5772(c3_114982, undefined, undefined));
}
// text 173447
Value w20548(const Call& c) { (void)c;      
return TX(15977);
}
// mixture 173918
Value w20651(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115200 = c[0]; Value id_115201 = c[1]; Value k_115202 = c[2]; Value who3_115203 = c[3]; 
(void)({ const Value t279970[] = {s2_115200}; call(G.free2_5897, undefined, t279970, uint32_t(1)); });
Value c2_115204 = ({ const Value t279971[] = {s2_115200, id_115201}; call(G.own8_5824, undefined, t279971, uint32_t(2)); }); Value q2_115205 = ({ const Value t279972[] = {s2_115200, c2_115204, who3_115203}; call(G.mixJob_5904, undefined, t279972, uint32_t(3)); });
(void)({ const Value t279973[] = {Value(!truthy(({ Value t279975; t279975 = ({ const Value t279976 = c2_115204; if (t279976.none()) goto L279974; get(t279976, NM(2146), SITE(187300)); }); L279974: t279975; }))), TX(16087)}; call(G.need2_5896, undefined, t279973, uint32_t(2)); });
(void)({ const Value t279977[] = {({ const Value t279988 = ({ const Value t279982 = ({ const Value t279979 = c2_115204; !truthy(t279979) ? t279979 : ({ const Value t279978[] = {s2_115200, c2_115204}; call(G.ready6_5821, undefined, t279978, uint32_t(2)); }); }); !truthy(t279982) ? t279982 : ({ const Value t279980 = listed({TX(15140), TX(14422)}); ({ const Value t279981[] = {k_115202}; invoke(t279980, NM(443), SITE(187301), t279981, uint32_t(1)); }); }); }); !truthy(t279988) ? t279988 : Value(!truthy(({ const Value t279987 = ({ const bool t279986 = equal(({ Value t279984; t279984 = ({ const Value t279985 = get(c2_115204, NM(829), SITE(187302)); if (t279985.none()) goto L279983; get(t279985, NM(152), SITE(187303)); }); L279983: t279984; }), k_115202); !t279986 ? Value(t279986) : get(get(c2_115204, NM(829), SITE(187304)), NM(1328), SITE(187305)); }); !truthy(t279987) ? t279987 : get(get(c2_115204, NM(829), SITE(187306)), NM(2236), SITE(187307)); }))); }), TX(16088)}; call(G.need2_5896, undefined, t279977, uint32_t(2)); });
(void)({ const Value t279989[] = {s2_115200, get(q2_115205, NM(781), SITE(187308))}; call(G.cash_5899, undefined, t279989, uint32_t(2)); });
if (equal(who3_115203, TX(3154))) {
{
(void)({ const Value t279990[] = {s2_115200}; call(G.evening_5898, undefined, t279990, uint32_t(1)); });
(void)({ const Value t279993 = ({ const Value t279991[] = {({ Value t279992 = get(s2_115200, NM(260), SITE(187309)); add(t279992, Value(((100.0 - num(get(s2_115200, NM(260), SITE(187310)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp40_5705, undefined, t279991, uint32_t(3)); }); set(s2_115200, NM(260), t279993, SITE(187311)); t279993; });
}
}
if (truthy(get(q2_115205, NM(781), SITE(187312)))) {
(void)f5767(s2_115200, Value((-num(get(q2_115205, NM(781), SITE(187313))))), TX(3205));
}
(void)({ const Value t279995 = made(SHAPE(2829), {k_115202, Value(!truthy(({ const Value t279994[] = {s2_115200, get(q2_115205, NM(1125), SITE(187314))}; call(G.hit_5716, undefined, t279994, uint32_t(2)); }))), Value((equal(who3_115203, TX(3160)) || !!truthy(get(c2_115204, NM(2050), SITE(187315)))))}); set(c2_115204, NM(829), t279995, SITE(187316)); t279995; });
return undefined;
}
// cond 175518
Value w20776(const Call& c) { (void)c;     Value v_115483 = c[0]; 
return (less(v_115483, Value(0.0), 2) ? TX(5260) : (less(v_115483, Value(15.0), 0) ? TX(16278) : (less(v_115483, Value(38.0), 0) ? TX(16279) : (less(v_115483, Value(60.0), 0) ? TX(15519) : (less(v_115483, Value(82.0), 0) ? TX(3061) : TX(5258))))));
}
// scene 175791
Value w20938(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115793 = c[0]; Value id_115794 = c[1]; 
return ({ const Value t282296 = G.TALE_5978; ({ const Value t282297[] = {s2_115793, id_115794}; invoke(t282296, NM(2202), SITE(189532), t282297, uint32_t(2)); }); });
}
// function 175832
Value w20957(const Call& c) { (void)c;   const Value S44_115824 = c.fn->held_()[0];  Value k_115828 = c[0]; 
return listed({k_115828, element(get(S44_115824, NM(2537), SITE(189617)), k_115828)});
}
// function 176908
Value w21079(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_116111 = c.fn->held_()[0]; const Value i_116104 = c.fn->held_()[1]; const Value s2_116100 = c.fn->held_()[2]; const Value n3_116110 = c.fn->held_()[3];  Value p2_116112 = c[0]; 
return ({ const Value t283233[] = {p2_116112, ({ Obj* t283234 = object(6); t283234->put(NM(61), Value((num(get(w_116111, NM(68), SITE(190727))) * 0.72))); t283234->put(NM(209), Value((num(get(w_116111, NM(61), SITE(190728))) * 0.98))); t283234->put(NM(392), get(({ const Value t283235[] = {i_116104, get(self, NM(1223), SITE(190729))}; call(G.paintOf_378, undefined, t283235, uint32_t(2)); }), NM(392), SITE(190730))); t283234->put(NM(438), Value(0.0)); t283234->put(NM(346), Value(equal(get(get(self, NM(127), SITE(190731)), NM(83), SITE(190732)), TX(772)))); copyInto(t283234, ({ const Value t283239 = ({ Value t283237; t283237 = ({ const Value t283238 = get(s2_116100, NM(2463), SITE(190733)); if (t283238.none()) goto L283236; element(t283238, n3_116110); }); L283236: t283237; }); truthy(t283239) ? t283239 : Value(0.0); })); Value{t283234}; })}; call(G.hub_2417, undefined, t283233, uint32_t(2)); });
}
// function 177045
Value w21093(const Call& c) { (void)c;     Value p_116197 = c[0]; 
return element(p_116197, 0.0);
}
// function 177277
Value w21115(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116250 = c.fn->held_()[0];  Value p2_116252 = c[0]; 
return ({ const Value t283602[] = {p2_116252, made(SHAPE(2923), {get(c2_116250, NM(174), SITE(191050)), get(get(c2_116250, NM(103), SITE(191051)), NM(2480), SITE(191052))})}; call(G.plant2_2458, undefined, t283602, uint32_t(2)); });
}
// stove 177450
Value w21174(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_6078;
}
// function 177467
Value w21182(const Call& c) { (void)c;   const Value x_116337 = c.fn->held_()[0]; const Value d_116338 = c.fn->held_()[1];  Value p_116339 = c[0]; 
return ({ const Value t283735 = p_116339; ({ const Value t283736[] = {Value((num(x_116337) - (num(d_116338) * 0.78))), Value(0.0), Value(function(w21183, "", 1, {}, 2)), Value(0.0), d_116338, Value(1.0)}; invoke(t283735, NM(664), SITE(191191), t283736, uint32_t(6)); }); });
}
// folds 177739
Value w21204(const Call& c) { (void)c;     Value p_116402 = c[0]; Value l_116403 = c[1]; Value t283937 = c[2]; if (t283937.undef()) t283937 = TX(16840); Value c2_116404 = t283937; 
for (Walk t283938(l_116403); t283938.next();) { Value q2_116405 = t283938.now();
(void)({ const Value t283939 = p_116402; ({ const Value t283940[] = {q2_116405, Value(0.0), c2_116404, Value(0.009)}; invoke(t283939, NM(550), SITE(191292), t283940, uint32_t(4)); }); });
}
return undefined;
}
// lift4 178088
Value w21223(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_116466 = c[0]; Value G22_116467 = c[1]; Value up6_116468 = c[2]; Value near15_116469 = c[3]; Value P15_116470 = c[4]; Value s2_116471 = c[5]; 
if (!truthy(get(P15_116470, NM(882), SITE(191394)))) {
return undefined;
}
double deck4_116472 = ({ double t284133 = G.DECK3_6065; Jmax(t284133, num(({ const Value t284132 = ({ Value t284130; t284130 = ({ const Value t284131 = get(s2_116471, NM(1137), SITE(191395)); if (t284131.none()) goto L284129; get(t284131, NM(1244), SITE(191396)); }); L284129: t284130; }); !t284132.none() ? t284132 : up6_116468; }))); }); Value c2_116473 = get(P15_116470, NM(186), SITE(191397)); Value R6_116474 = get(P15_116470, NM(617), SITE(191398));
(void)({ const Value t284134[] = {Value(function(w21224, "", 1, {c2_116473, near15_116469, R6_116474, Value(deck4_116472)}, 2))}; call(floor9_116466, undefined, t284134, uint32_t(1)); });
return undefined;
}
// function 178091
Value w21225(const Call& c) { Globals& G = *now_; (void)c;   const Value near15_116469 = c.fn->held_()[0]; const Value R6_116474 = c.fn->held_()[1]; const double deck4_116472 = num(c.fn->held_()[2]);  Value p2_116476 = c[0]; 
if (!truthy(near15_116469)) {
{
(void)({ const Value t284137 = p2_116476; ({ const Value t284138[] = {Value(0.04), Value(0.14), Value(function(w21226, "", 1, {R6_116474, Value(deck4_116472)}, 2))}; invoke(t284137, NM(664), SITE(191400), t284138, uint32_t(3)); }); });
(void)({ const Value t284139 = p2_116476; ({ const Value t284140[] = {Value((-num(R6_116474))), Value(((deck4_116472 - G.DECK3_6065) + 0.03)), Value((2.0 * num(R6_116474))), Value((G.DECK3_6065 - 0.03)), TX(16894)}; invoke(t284139, NM(61), SITE(191401), t284140, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t284141[] = {p2_116476, R6_116474, Value(deck4_116472), Value(1.0)}; call(G.posts2_6093, undefined, t284141, uint32_t(4)); });
for (Walk t284142(listed({Value((-1.0)), Value(1.0)})); t284142.next();) { Value d_116478 = t284142.now();
(void)({ const Value t284143 = p2_116476; ({ const Value t284144[] = {Value(((num(d_116478) * (num(R6_116474) - 0.02)) - 0.07)), Value(((deck4_116472 - G.DECK3_6065) - 0.02)), Value(0.14), Value(0.13), TX(16886)}; invoke(t284143, NM(61), SITE(191402), t284144, uint32_t(5)); }); });
}
(void)({ const Value t284145 = p2_116476; ({ const Value t284146[] = {Value((-num(R6_116474))), Value((deck4_116472 - G.DECK3_6065)), Value((2.0 * num(R6_116474))), Value(G.DECK3_6065), ({ const Value t284147 = p2_116476; ({ const Value t284148[] = {Value(0.0), Value((deck4_116472 - G.DECK3_6065)), Value(0.0), Value(deck4_116472), listed({Value(0.0), TX(16895)}), listed({Value(0.75), TX(16896)}), listed({Value(1.0), TX(16897)})}; invoke(t284147, NM(127), SITE(191403), t284148, uint32_t(7)); }); })}; invoke(t284145, NM(61), SITE(191404), t284146, uint32_t(5)); }); });
(void)({ const Value t284149 = p2_116476; ({ const Value t284150[] = {listed({listed({Value(((-num(R6_116474)) + 0.02)), Value((deck4_116472 - 0.012))}), listed({Value((num(R6_116474) - 0.02)), Value((deck4_116472 - 0.012))})}), TX(16898), Value(0.008)}; invoke(t284149, NM(117), SITE(191405), t284150, uint32_t(3)); }); });
{ double n3_116479 = 0.0;
for (; (n3_116479 < 5.0); (n3_116479 = (n3_116479 + 1.0))) {
(void)({ const Value t284152 = p2_116476; ({ const Value t284153[] = {Value((({ double t284155 = ((-num(R6_116474)) + 0.5); (t284155 + (({ double t284154 = n3_116479; (t284154 * ((2.0 * num(R6_116474)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_116472 - 0.1)), Value(0.04), Value(0.03), TX(16899), Value(0.0)}; invoke(t284152, NM(61), SITE(191406), t284153, uint32_t(6)); }); });
} }
(void)({ const Value t284156 = p2_116476; ({ const Value t284157[] = {Value(((-num(R6_116474)) - 0.02)), Value((deck4_116472 - 0.02)), Value(0.05), Value(0.09), TX(4289)}; invoke(t284156, NM(61), SITE(191407), t284157, uint32_t(5)); }); });
(void)({ const Value t284158 = p2_116476; ({ const Value t284159[] = {Value((num(R6_116474) - 0.03)), Value((deck4_116472 - 0.02)), Value(0.05), Value(0.13), TX(4289)}; invoke(t284158, NM(61), SITE(191408), t284159, uint32_t(5)); }); });
return undefined;
}
// function 178499
Value w21293(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116672 = c[0]; 
const Value t284542 = c2_116672; needObject(t284542); Value P15_116673 = get(t284542, NM(876), SITE(191741)); Value w_116674 = ({ const Value t284543[] = {TX(3159), get(P15_116673, NM(715), SITE(191742))}; construct(G.Way2_6036, t284543, uint32_t(2)); }); Value x_116675 = add(get(P15_116673, NM(61), SITE(191743)), Value(0.02));
(void)({ const Value t284548 = ({ const Value t284546 = ({ const Value t284544 = w_116674; ({ const Value t284545[] = {x_116675, Value(1.0)}; invoke(t284544, NM(1127), SITE(191744), t284545, uint32_t(2)); }); }); ({ const Value t284547[] = {Value(1.0)}; invoke(t284546, NM(169), SITE(191745), t284547, uint32_t(1)); }); }); ({ const Value t284549[] = {TX(4391), Value(1.2), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t284548, NM(1131), SITE(191746), t284549, uint32_t(3)); }); });
Value t0_116676 = get(w_116674, NM(174), SITE(191747));
(void)({ const Value t284560 = ({ const Value t284558 = ({ const Value t284556 = ({ const Value t284554 = ({ const Value t284552 = ({ const Value t284550 = w_116674; ({ const Value t284551[] = {TX(804), Value(2.4)}; invoke(t284550, NM(1131), SITE(191748), t284551, uint32_t(2)); }); }); ({ const Value t284553[] = {TX(1121), Value(2.4), made(SHAPE(184), {TX(1074), TX(4382)})}; invoke(t284552, NM(1131), SITE(191749), t284553, uint32_t(3)); }); }); ({ const Value t284555[] = {get(P15_116673, NM(715), SITE(191750)), Value(0.95), made(SHAPE(184), {TX(1074), TX(4382)})}; invoke(t284554, NM(1127), SITE(191751), t284555, uint32_t(3)); }); }); ({ const Value t284557[] = {Value(1.0)}; invoke(t284556, NM(169), SITE(191752), t284557, uint32_t(1)); }); }); ({ const Value t284559[] = {TX(1209), Value(1.0)}; invoke(t284558, NM(1131), SITE(191753), t284559, uint32_t(2)); }); }); invoke(t284560, NM(101), SITE(191754), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116674, NM(174), SITE(191755)), listed({listed({add(t0_116676, Value(2.6)), TX(3159), TX(16930)})}), listed({listed({t0_116676, TX(1657), Value(3.0), Value(0.8), add(t0_116676, Value(2.4))})}), Value(function(w21294, "at", 1, {w_116674, t0_116676, x_116675}, 2))});
}
// answer 178653
Value w21356(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_6182;
}
// function 179105
Value w21407(const Call& c) { (void)c;   const double S03_116822 = num(c.fn->held_()[0]); const Value u_116824 = c.fn->held_()[1]; const Value c2_116817 = c.fn->held_()[2];  Value p_116825 = c[0]; 
{ double r4_116826 = 0.0;
for (; (r4_116826 < 6.0); (r4_116826 = (r4_116826 + 1.0))) {
{ double n3_116827 = 0.0;
for (; (n3_116827 < 15.0); (n3_116827 = (n3_116827 + 1.0))) {
{
double a2_116828 = ({ double t285022 = ((S03_116822 + 0.45) + (r4_116826 * 0.42)); (t285022 + (n3_116827 * 0.17)); }); double q2_116829 = (Jmod(({ double t285023 = (n3_116827 * 37.0); (t285023 + (r4_116826 * 61.0)); }), 100.0) / 100.0);
if (((a2_116828 > (S03_116822 + 3.0)) || less(Value(q2_116829), u_116824, 1))) {
continue;
}
double y_116830 = ((0.95 + (r4_116826 * 0.2)) + 0.2); double j_116831 = (0.05 * std::fabs(std::sin(((num(get(c2_116817, NM(174), SITE(192113))) * (6.0 + (q2_116829 * 4.0))) + (q2_116829 * 9.0)))));
(void)({ const Value t285024 = p_116825; ({ const Value t285025[] = {listed({listed({Value((a2_116828 - 0.03)), Value(((y_116830 - 0.06) + j_116831))}), listed({Value((a2_116828 - 0.05)), Value(((y_116830 + 0.05) + j_116831))})}), ({ Value t285026 = listed({TX(4449), TX(4450), TX(4143)}); element(t285026, Jmod(n3_116827, 3.0)); }), Value(0.02)}; invoke(t285024, NM(117), SITE(192114), t285025, uint32_t(3)); }); });
(void)({ const Value t285027 = p_116825; ({ const Value t285028[] = {listed({listed({Value((a2_116828 + 0.03)), Value(((y_116830 - 0.06) + j_116831))}), listed({Value((a2_116828 + 0.055)), Value(((y_116830 + 0.05) + j_116831))})}), ({ Value t285029 = listed({TX(4449), TX(4450), TX(4143)}); element(t285029, Jmod(n3_116827, 3.0)); }), Value(0.02)}; invoke(t285027, NM(117), SITE(192115), t285028, uint32_t(3)); }); });
(void)({ const Value t285030 = p_116825; ({ const Value t285031[] = {Value(a2_116828), Value(((y_116830 - 0.01) + j_116831)), Value(0.034), ({ Value t285032 = listed({TX(4449), TX(4450), TX(4143)}); element(t285032, Jmod(n3_116827, 3.0)); }), Value(0.0)}; invoke(t285030, NM(171), SITE(192116), t285031, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 179346
Value w21448(const Call& c) { (void)c;   const Value p_116936 = c.fn->held_()[0];  const Value t285341 = listOf(c[0]); Value a2_116937 = element(t285341, 0.0); Value c2_116938 = element(t285341, 1.0); Value q2_116939 = element(t285341, 2.0); Value n3_116940 = c[1]; 
(void)({ const Value t285342 = p_116936; ({ const Value t285343[] = {a2_116937, Value(0.175), Value(0.18), Value(0.19), TX(5891), Value(1.0), Value(0.01)}; invoke(t285342, NM(61), SITE(192355), t285343, uint32_t(7)); }); });
(void)({ const Value t285344 = p_116936; ({ const Value t285345[] = {a2_116937, Value(0.225), Value(0.18), Value(0.09), c2_116938, Value(0.0)}; invoke(t285344, NM(61), SITE(192356), t285345, uint32_t(6)); }); });
(void)({ const Value t285346 = p_116936; ({ const Value t285347[] = {q2_116939, add(a2_116937, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_116940, Value(1.0)) ? TX(2720) : TX(4484))}; invoke(t285346, NM(174), SITE(192357), t285347, uint32_t(5)); }); });
return undefined;
}
// function 179838
Value w21481(const Call& c) { (void)c;   const Value t_117030 = c.fn->held_()[0];  Value p_117034 = c[0]; 
double f3_117035 = (0.5 + (0.5 * std::sin((num(t_117030) * 40.0))));
(void)({ const Value t285648 = p_117034; ({ const Value t285649[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_117035) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(17069), Value(0.0)}; invoke(t285648, NM(124), SITE(192534), t285649, uint32_t(3)); }); });
(void)({ const Value t285650 = p_117034; ({ const Value t285651[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_117035) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(17069), Value(0.0)}; invoke(t285650, NM(124), SITE(192535), t285651, uint32_t(3)); }); });
return undefined;
}
// function 179874
Value w21497(const Call& c) { (void)c;   const Value c2_117056 = c.fn->held_()[0];  Value p_117057 = c[0]; 
(void)({ const Value t285709 = p_117057; ({ const Value t285710[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(17079), Value(1.0), Value(0.02)}; invoke(t285709, NM(61), SITE(192594), t285710, uint32_t(7)); }); });
(void)({ const Value t285711 = p_117057; ({ const Value t285712[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_117056, NM(174), SITE(192595))), 8.0) < 0.14) ? TX(6563) : TX(17080)), Value(0.0)}; invoke(t285711, NM(171), SITE(192596), t285712, uint32_t(5)); }); });
return undefined;
}
// function 180511
Value w21610(const Call& c) { (void)c;   const double L5_117334 = num(c.fn->held_()[0]); const Value R6_117332 = c.fn->held_()[1];  Value p2_117336 = c[0]; 
{ double a2_117337 = (-0.2);
for (; (a2_117337 < L5_117334); (void)(a2_117337 = (a2_117337 + 0.5))) {
(void)({ const Value t286579 = p2_117336; ({ const Value t286580[] = {Value(a2_117337), Value((0.7 + (num(call(R6_117332, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(470), Value(double(i32((70.0 + (num(call(R6_117332, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((100.0 + (num(call(R6_117332, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((66.0 + (num(call(R6_117332, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t286579, NM(171), SITE(193185), t286580, uint32_t(5)); }); });
} }
(void)({ const Value t286581 = p2_117336; ({ const Value t286582[] = {Value(0.0), Value(0.0), Value(L5_117334), Value(0.8), TX(17174), Value(0.0)}; invoke(t286581, NM(61), SITE(193186), t286582, uint32_t(6)); }); });
(void)({ const Value t286583 = p2_117336; ({ const Value t286584[] = {Value(0.0), Value(0.2), Value(L5_117334), Value(0.3), TX(1931), Value(0.0)}; invoke(t286583, NM(61), SITE(193187), t286584, uint32_t(6)); }); });
(void)({ const Value t286585 = p2_117336; ({ const Value t286586[] = {Value(0.0), Value(0.26), Value(L5_117334), Value(0.05), TX(4446), Value(0.0)}; invoke(t286585, NM(61), SITE(193188), t286586, uint32_t(6)); }); });
{ double a2_117338 = 0.1;
for (; (a2_117338 < L5_117334); (void)(a2_117338 = (a2_117338 + 1.5))) {
(void)({ const Value t286588 = p2_117336; ({ const Value t286589[] = {Value(a2_117338), Value(0.0), Value(0.06), Value(2.1), TX(1840), Value(0.0)}; invoke(t286588, NM(61), SITE(193189), t286589, uint32_t(6)); }); });
} }
{ double y_117339 = 0.55;
for (; (y_117339 < 2.1); (void)(y_117339 = (y_117339 + 0.13))) {
(void)({ const Value t286591 = p2_117336; ({ const Value t286592[] = {listed({listed({Value(0.0), Value(y_117339)}), listed({Value(L5_117334), Value(y_117339)})}), TX(17175), Value(0.007)}; invoke(t286591, NM(117), SITE(193190), t286592, uint32_t(3)); }); });
} }
{ double a2_117340 = 0.0;
for (; (a2_117340 < L5_117334); (void)(a2_117340 = (a2_117340 + 0.13))) {
(void)({ const Value t286594 = p2_117336; ({ const Value t286595[] = {listed({listed({Value(a2_117340), Value(0.5)}), listed({Value(a2_117340), Value(2.1)})}), TX(17176), Value(0.006)}; invoke(t286594, NM(117), SITE(193191), t286595, uint32_t(3)); }); });
} }
(void)({ const Value t286596 = p2_117336; ({ const Value t286597[] = {Value((L5_117334 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4473)}; invoke(t286596, NM(61), SITE(193192), t286597, uint32_t(5)); }); });
(void)({ const Value t286598 = p2_117336; ({ const Value t286599[] = {TX(17177), Value(((L5_117334 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(12300), TX(11), Value(600.0)}; invoke(t286598, NM(174), SITE(193193), t286599, uint32_t(7)); }); });
(void)({ const Value t286600 = p2_117336; ({ const Value t286601[] = {TX(17178), Value(((L5_117334 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1840)}; invoke(t286600, NM(174), SITE(193194), t286601, uint32_t(5)); }); });
return undefined;
}
// play 180722
Value w21659(const Call& c) { (void)c;   const Value d_117485 = c.fn->held_()[0];  Value c2_117488 = c[0]; 
return f6419(c2_117488, d_117485);
}
// function 182384
Value w21791(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117836 = c[0]; 
const Value t287569 = c2_117836; needObject(t287569); Value P15_117837 = get(t287569, NM(876), SITE(193848)); Value w_117838 = ({ const Value t287570[] = {TX(3158), Value((num(get(P15_117837, NM(12), SITE(193849))) - 0.4)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t287570, uint32_t(3)); }); double a2_117839 = (num(get(P15_117837, NM(186), SITE(193850))) - 0.5); Value h4_117840 = ({ const Value t287571[] = {TX(3160), get(P15_117837, NM(715), SITE(193851))}; construct(G.Way2_6036, t287571, uint32_t(2)); }); Value k_117841 = ({ const Value t287572[] = {TX(1399), Value((num(get(P15_117837, NM(12), SITE(193852))) - 0.4)), made(SHAPE(1078), {Value(9.5), Value(1.0), made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t287572, uint32_t(3)); });
(void)({ const Value t287575 = ({ const Value t287573 = w_117838; ({ const Value t287574[] = {Value(a2_117839), Value(0.95)}; invoke(t287573, NM(1127), SITE(193853), t287574, uint32_t(2)); }); }); ({ const Value t287576[] = {Value(1.0)}; invoke(t287575, NM(169), SITE(193854), t287576, uint32_t(1)); }); });
Value t0_117842 = get(w_117838, NM(174), SITE(193855));
(void)({ const Value t287581 = ({ const Value t287579 = ({ const Value t287577 = w_117838; ({ const Value t287578[] = {TX(1121), Value(2.6), made(SHAPE(184), {TX(1074), TX(4165)})}; invoke(t287577, NM(1131), SITE(193856), t287578, uint32_t(3)); }); }); ({ const Value t287580[] = {Value((num(get(P15_117837, NM(12), SITE(193857))) - 0.5)), Value(1.05)}; invoke(t287579, NM(1127), SITE(193858), t287580, uint32_t(2)); }); }); ({ const Value t287582[] = {Value(1.0)}; invoke(t287581, NM(101), SITE(193859), t287582, uint32_t(1)); }); });
Value n0_117843 = add(t0_117842, Value(2.6));
(void)({ const double t287584 = ({ Value t287583 = get(k_117841, NM(174), SITE(193860)); Jmax(num(t287583), num(add(get(w_117838, NM(174), SITE(193861)), Value(0.3)))); }); set(k_117841, NM(174), Value(t287584), SITE(193862)); t287584; });
(void)({ Value t287586 = get(k_117841, NM(152), SITE(193864)); ({ const Value t287585 = listed({Value(0.0), Value((num(get(P15_117837, NM(12), SITE(193863))) - 0.4)), TX(500), made(SHAPE(1059), {Value(1.0)})}); put(t287586, Value(0.0), t287585); t287585; }); });
(void)({ const Value t287591 = ({ const Value t287589 = ({ const Value t287587 = k_117841; ({ const Value t287588[] = {Value(a2_117839), Value(0.62), made(SHAPE(181), {TX(1077)})}; invoke(t287587, NM(1127), SITE(193865), t287588, uint32_t(3)); }); }); ({ const Value t287590[] = {Value((num(get(P15_117837, NM(12), SITE(193866))) - 0.5)), Value(1.3), made(SHAPE(181), {TX(1077)})}; invoke(t287589, NM(1127), SITE(193867), t287590, uint32_t(3)); }); }); ({ const Value t287592[] = {Value(1.0)}; invoke(t287591, NM(101), SITE(193868), t287592, uint32_t(1)); }); });
(void)({ const Value t287603 = ({ const Value t287601 = ({ const Value t287599 = ({ const Value t287597 = ({ const Value t287595 = ({ const Value t287593 = h4_117840; ({ const Value t287594[] = {Value((num(t0_117842) - 0.6))}; invoke(t287593, NM(1142), SITE(193869), t287594, uint32_t(1)); }); }); ({ const Value t287596[] = {Value((-1.0))}; invoke(t287595, NM(169), SITE(193870), t287596, uint32_t(1)); }); }); ({ const Value t287598[] = {TX(1209), Value(3.4)}; invoke(t287597, NM(1131), SITE(193871), t287598, uint32_t(2)); }); }); ({ const Value t287600[] = {TX(925), Value(1.6)}; invoke(t287599, NM(1131), SITE(193872), t287600, uint32_t(2)); }); }); ({ const Value t287602[] = {TX(1396), Value(2.0)}; invoke(t287601, NM(1131), SITE(193873), t287602, uint32_t(2)); }); }); invoke(t287603, NM(101), SITE(193874), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {Value(({ Value t287604 = get(k_117841, NM(174), SITE(193875)); Jmax(num(t287604), num(get(h4_117840, NM(174), SITE(193876)))); })), listed({listed({add(t0_117842, Value(0.5)), TX(3160), TX(17251)})}), Value(array()), Value(function(w21792, "at", 1, {w_117838, k_117841, t0_117842, Value(a2_117839), P15_117837, h4_117840}, 0))});
}
// at 182465
Value w21815(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117911 = c.fn->held_()[0];  Value t_117912 = c[0]; 
return made(SHAPE(2945), {({ const Value t287806 = w_117911; ({ const Value t287807[] = {t_117912}; invoke(t287806, NM(81), SITE(194025), t287807, uint32_t(1)); }); }), made(SHAPE(2996), {Value((0.06 * (1.0 - num(({ const Value t287808[] = {t_117912, Value(2.0), Value(3.0)}; call(G.S40_6280, undefined, t287808, uint32_t(3)); })))))})});
}
// function 182562
Value w21843(const Call& c) { Globals& G = *now_; (void)c;     Value k_117997 = c[0]; 
return Value(equal(element(element(G.STORIES3_6284, k_117997), 0.0), TX(3160)));
}
// function 183582
Value w21983(const Call& c) { (void)c;   const double m3_118331 = num(c.fn->held_()[0]);  Value q2_118336 = c[0]; 
return Value(less(element(q2_118336, 2.0), Value(m3_118331), 0));
}
// function 183968
Value w22055(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t290069 = get(self, NM(636), SITE(196201)); ({ const Value t290068 = Value(object()); set(t290069, NM(4257), t290068, SITE(196202)); t290068; }); });
return undefined;
}
// low9 184147
double f22095(double n3_118672, Value car3_118667) { Globals& G = *now_; 
return (Jround((num(({ const Value t290377[] = {Value(((n3_118672 - num(get(car3_118667, NM(6), SITE(196515)))) / n3_118672))}; call(G.clamp54_6335, undefined, t290377, uint32_t(1)); })) * 10.0)) / 10.0);
}
// function 184273
Value w22118(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118732 = c.fn->held_()[0]; const Value kick_118733 = c.fn->held_()[1];  Value p2_118736 = c[0]; 
(void)({ const Value t290493 = p2_118736; ({ const Value t290494[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(5568), Value(0.0)}; invoke(t290493, NM(61), SITE(196613), t290494, uint32_t(6)); }); });
double j_118737 = (less(t_118732, kick_118733, 1) ? ({ double t290495 = (0.012 * std::sin((num(t_118732) * 40.0))); (t290495 * Jmax(0.0, (1.0 - (num(t_118732) - num(kick_118733))))); }) : 0.0);
Value R6_118738 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(17349)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(4438)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(4437)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(4161)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(4448)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(17349)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(4377)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(17360)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1834)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(17349)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(4179)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(16964)})});
for (Walk t290496(R6_118738); t290496.next();) { const Value t290497 = listOf(t290496.now()); Value a2_118739 = element(t290497, 0.0); Value b_118740 = element(t290497, 1.0); Value w_118741 = element(t290497, 2.0); Value h4_118742 = element(t290497, 3.0); Value f3_118743 = element(t290497, 4.0);
(void)({ const Value t290498 = p2_118736; ({ const Value t290499[] = {add(a2_118739, Value((j_118737 * num(b_118740)))), b_118740, w_118741, h4_118742, f3_118743, G.INK15_6338, Value(0.02)}; invoke(t290498, NM(61), SITE(196614), t290499, uint32_t(7)); }); });
}
(void)({ const Value t290500 = p2_118736; ({ const Value t290501[] = {Value(1.2), Value(1.74), Value(function(w22119, "", 1, {}, 2))}; invoke(t290500, NM(664), SITE(196615), t290501, uint32_t(3)); }); });
(void)({ const Value t290502 = p2_118736; ({ const Value t290503[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(4448), G.INK15_6338, Value(0.01)}; invoke(t290502, NM(61), SITE(196616), t290503, uint32_t(7)); }); });
return undefined;
}
// topAt 184998
Value w22232(const Call& c) { Globals& G = *now_; (void)c;     Value a2_119042 = c[0]; 
double i_119043 = 0.0;
while ((({ double t291189 = i_119043; (t291189 < (num(lengthOf(G.TOP14_6413, SITE(197106))) - 2.0)); }) && less(element(({ Value t291190 = G.TOP14_6413; element(t291190, (i_119043 + 1.0)); }), 0.0), a2_119042, 0))) {
(i_119043 = (i_119043 + 1.0));
}
const Value t291193 = listOf(listed({({ Value t291191 = G.TOP14_6413; element(t291191, i_119043); }), ({ Value t291192 = G.TOP14_6413; element(t291192, (i_119043 + 1.0)); })})); Value p_119044 = element(t291193, 0.0); Value q2_119045 = element(t291193, 1.0);
return ({ const Value t291194[] = {element(p_119044, 1.0), element(q2_119045, 1.0), ({ const Value t291195[] = {Value(({ double t291197 = (num(a2_119042) - num(element(p_119044, 0.0))); (t291197 / ({ Value t291196 = element(q2_119045, 0.0); (num(t291196) - num(element(p_119044, 0.0))); })); }))}; call(G.clamp57_6392, undefined, t291195, uint32_t(1)); })}; call(G.mix31_6393, undefined, t291194, uint32_t(3)); });
}
// at19 185943
Value f22348(Value s2_119520, Value fx2_119521, Value fy2_119522, double X_119523, double Y_119524) { 
return made(SHAPE(3066), {s2_119520, Value((X_119523 - (num(fx2_119521) * num(s2_119520)))), Value((Y_119524 - (num(fy2_119522) * num(s2_119520))))});
}
// outside 186147
Value w22360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119618 = c[0]; Value V5_119619 = c[1]; Value t_119620 = c[2]; 
const Value t292869 = self; needObject(t292869); Value x_119621 = get(t292869, NM(7), SITE(198390)); Value L5_119622 = get(t292869, NM(207), SITE(198391)); Value d_119623 = get(t292869, NM(550), SITE(198392)); Value q2_119624 = element(G.PLACES8_6442, id_119618); Value b_119625 = ({ const Value t292870 = self; ({ const Value t292871[] = {id_119618}; invoke(t292870, NM(4437), SITE(198393), t292871, uint32_t(1)); }); }); Value ran3_119626 = (equal(id_119618, TX(3345)) ? get(self, NM(2364), SITE(198394)) : Value(0.0)); Value c2_119627 = made(SHAPE(3068), {t_119620, get(self, NM(790), SITE(198395)), get(L5_119622, NM(296), SITE(198396)), get(self, NM(433), SITE(198397)), d_119623, ({ const bool t292872 = equal(id_119618, get(self, NM(220), SITE(198398))); !t292872 ? Value(t292872) : get(self, NM(4428), SITE(198399)); }), ({ const bool t292873 = (equal(id_119618, TX(3345)) && less(t_119620, Value(G.START5_6419), 1)); !t292873 ? Value(t292873) : get(self, NM(617), SITE(198400)); }), ran3_119626, ((equal(id_119618, TX(3345)) && less(t_119620, Value(G.START5_6419), 1)) ? get(self, NM(4429), SITE(198401)) : null)});
(void)({ const Value t292875 = ({ const Value t292874 = get(c2_119627, NM(617), SITE(198402)); !truthy(t292874) ? t292874 : Value(less(ran3_119626, Value(0.8), 1)); }); set(c2_119627, NM(220), t292875, SITE(198403)); t292875; });
if (equal(id_119618, TX(3345))) {
{
(void)({ const Value t292876 = get(self, NM(1137), SITE(198404)); set(c2_119627, NM(1137), t292876, SITE(198405)); t292876; });
}
}
if (equal(id_119618, get(self, NM(220), SITE(198406)))) {
(void)({ const Value t292877 = t_119620; set(self, NM(4431), t292877, SITE(198407)); t292877; });
}
Value cam_119628 = ({ const Value t292878 = q2_119624; ({ const Value t292879[] = {c2_119627}; invoke(t292878, NM(1456), SITE(198408), t292879, uint32_t(1)); }); }); double k_119629 = ({ double t292882 = ({ Value t292880 = get(L5_119622, NM(4436), SITE(198409)); (num(t292880) * num(get(cam_119628, NM(493), SITE(198410)))); }); (t292882 * num(({ const Value t292881[] = {get(L5_119622, NM(57), SITE(198411)), Value(1.0), get(get(self, NM(1456), SITE(198412)), NM(125), SITE(198413))}; call(G.mix34_6449, undefined, t292881, uint32_t(3)); }))); }); double X0_119630 = ({ Value t292884 = ({ Value t292883 = get(V5_119619, NM(7), SITE(198414)); add(t292883, Value((num(get(V5_119619, NM(4), SITE(198415))) / 2.0))); }); (num(t292884) - (num(get(cam_119628, NM(7), SITE(198416))) * k_119629)); }); double Y0_119631 = ({ Value t292888 = ({ Value t292885 = get(V5_119619, NM(8), SITE(198417)); add(t292885, get(V5_119619, NM(140), SITE(198418))); }); (num(t292888) - ({ Value t292887 = (truthy(get(self, NM(433), SITE(198423))) ? get(L5_119622, NM(1791), SITE(198419)) : ({ const Value t292886[] = {Value(1.0), get(L5_119622, NM(1791), SITE(198420)), get(get(self, NM(1456), SITE(198421)), NM(125), SITE(198422))}; call(G.mix34_6449, undefined, t292886, uint32_t(3)); })); (num(t292887) * num(get(L5_119622, NM(4436), SITE(198424)))); })); }); double vis_119632 = (num(get(V5_119619, NM(4), SITE(198425))) / k_119629);
(void)({ const Value t292889 = add(get(cam_119628, NM(7), SITE(198426)), Value((vis_119632 / 2.0))); set(c2_119627, NM(452), t292889, SITE(198427)); t292889; });
Value p_119633 = ({ const Value t292890[] = {x_119621, Value(k_119629)}; construct(G.Pen5_6445, t292890, uint32_t(2)); });
(void)({ const Value t292891 = TX(17410); set(x_119621, NM(27), t292891, SITE(198428)); t292891; });
(void)({ const Value t292892 = x_119621; ({ const Value t292893[] = {get(V5_119619, NM(7), SITE(198429)), get(V5_119619, NM(8), SITE(198430)), get(V5_119619, NM(4), SITE(198431)), get(V5_119619, NM(140), SITE(198432))}; invoke(t292892, NM(46), SITE(198433), t292893, uint32_t(4)); }); });
(void)({ const Value t292894 = x_119621; ({ const Value t292895[] = {get(b_119625, NM(186), SITE(198434)), Value((X0_119630 + (num(element(get(b_119625, NM(129), SITE(198435)), 0.0)) * k_119629))), Value((Y0_119631 - (num(get(b_119625, NM(320), SITE(198436))) * k_119629))), Value((({ Value t292896 = element(get(b_119625, NM(129), SITE(198437)), 1.0); (num(t292896) - num(element(get(b_119625, NM(129), SITE(198438)), 0.0))); }) * k_119629)), Value((({ Value t292897 = get(b_119625, NM(320), SITE(198439)); (num(t292897) - num(get(b_119625, NM(319), SITE(198440)))); }) * k_119629))}; invoke(t292894, NM(47), SITE(198441), t292895, uint32_t(5)); }); });
(void)({ const Value t292898 = p_119633; ({ const Value t292899[] = {Value(X0_119630), Value(Y0_119631), Value(function(w22361, "", 1, {q2_119624, c2_119627}, 2))}; invoke(t292898, NM(81), SITE(198442), t292899, uint32_t(3)); }); });
if (truthy(get(c2_119627, NM(1137), SITE(198443)))) {
(void)({ const Value t292900 = get(c2_119627, NM(1137), SITE(198444)); set(self, NM(1137), t292900, SITE(198445)); t292900; });
}
double n3_119634 = 6.0; double W9_119635 = (std::ceil((num(get(V5_119619, NM(4), SITE(198446))) / n3_119634)) + 3.0); double H7_119636 = (std::ceil((num(get(V5_119619, NM(140), SITE(198447))) / n3_119634)) + 3.0); Value m3_119637 = ({ const Value t292902 = self; Value t292901 = get(t292902, NM(65), SITE(198448)); if (!truthy(t292901)) { t292901 = ({ const Value t292903 = self; ({ const Value t292904[] = {Value(8.0), Value(8.0)}; invoke(t292903, NM(1618), SITE(198450), t292904, uint32_t(2)); }); }); set(t292902, NM(65), t292901, SITE(198449)); } t292901; });
if ((less(get(m3_119637, NM(29), SITE(198451)), Value(W9_119635), 0) || less(get(m3_119637, NM(42), SITE(198452)), Value(H7_119636), 0))) {
{
(void)({ const double t292905 = (W9_119635 + 8.0); set(m3_119637, NM(29), Value(t292905), SITE(198453)); t292905; });
(void)({ const double t292906 = (H7_119636 + 8.0); set(m3_119637, NM(42), Value(t292906), SITE(198454)); t292906; });
}
}
Value y_119638 = ({ const Value t292907 = m3_119637; ({ const Value t292908[] = {TX(20)}; invoke(t292907, NM(43), SITE(198455), t292908, uint32_t(1)); }); });
(void)({ const Value t292909 = TX(524); set(y_119638, NM(517), t292909, SITE(198456)); t292909; });
(void)({ const double t292910 = 1.0; set(y_119638, NM(30), Value(t292910), SITE(198457)); t292910; });
(void)({ const Value t292911 = glue({TX(470), G.NIGHT4_6397, TX(22)}); set(y_119638, NM(27), t292911, SITE(198458)); t292911; });
(void)({ const Value t292912 = y_119638; ({ const Value t292913[] = {Value(0.0), Value(0.0), Value(W9_119635), Value(H7_119636)}; invoke(t292912, NM(46), SITE(198459), t292913, uint32_t(4)); }); });
(void)({ const Value t292914 = TX(742); set(y_119638, NM(517), t292914, SITE(198460)); t292914; });
for (Walk t292915(({ const Value t292917 = q2_119624; ({ const Value t292918[] = {c2_119627}; invoke(t292917, NM(197), SITE(198461), t292918, uint32_t(1)); }); })); t292915.next();) { const Value t292916 = listOf(t292915.now()); Value a2_119642 = element(t292916, 0.0); Value e_119643 = element(t292916, 1.0); Value rx_119644 = element(t292916, 2.0); Value ry_119645 = element(t292916, 3.0); Value col_119646 = element(t292916, 4.0); Value al_119647 = element(t292916, 5.0);
{ Value i_119648 = al_119647;
for (; less(i_119648, Value(0.005), 1); (void)(i_119648 = Value((num(i_119648) - 1.0)))) {
(void)({ double t292922 = ((({ double t292920 = (X0_119630 + (num(a2_119642) * k_119629)); (t292920 - num(get(V5_119619, NM(7), SITE(198462)))); }) / n3_119634) + 1.0); double t292923 = ((({ double t292921 = (Y0_119631 - (num(e_119643) * k_119629)); (t292921 - num(get(V5_119619, NM(8), SITE(198463)))); }) / n3_119634) + 1.0); double t292924 = ((num(rx_119644) * k_119629) / n3_119634); double t292925 = ((num(ry_119645) * k_119629) / n3_119634); f2028(y_119638, Value(t292922), Value(t292923), Value(t292924), Value(t292925), col_119646, Value(Jmin(1.0, num(i_119648)))); });
} }
}
(void)({ const Value t292926 = TX(2067); set(x_119621, NM(517), t292926, SITE(198464)); t292926; });
(void)({ const Value t292927 = x_119621; ({ const Value t292928[] = {m3_119637, Value(0.0), Value(0.0), Value(W9_119635), Value(H7_119636), Value((num(get(V5_119619, NM(7), SITE(198465))) - n3_119634)), Value((num(get(V5_119619, NM(8), SITE(198466))) - n3_119634)), Value((W9_119635 * n3_119634)), Value((H7_119636 * n3_119634))}; invoke(t292927, NM(47), SITE(198467), t292928, uint32_t(9)); }); });
(void)({ const Value t292929 = TX(524); set(x_119621, NM(517), t292929, SITE(198468)); t292929; });
(void)({ const Value t292930 = p_119633; ({ const Value t292931[] = {Value(X0_119630), Value(Y0_119631), Value(function(w22362, "", 1, {q2_119624, c2_119627}, 2))}; invoke(t292930, NM(81), SITE(198469), t292931, uint32_t(3)); }); });
Value T6_119639 = get(self, NM(790), SITE(198470)); double many4_119640 = Jmin(150.0, (({ Value t292932 = get(V5_119619, NM(4), SITE(198471)); (num(t292932) * num(get(V5_119619, NM(140), SITE(198472)))); }) / 1500.0));
(void)({ const Value t292933 = TX(241); set(x_119621, NM(325), t292933, SITE(198473)); t292933; });
for (Walk t292934(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t292934.next();) { const Value t292935 = listOf(t292934.now()); Value near15_119650 = element(t292935, 0.0); Value a2_119651 = element(t292935, 1.0);
{
(void)({ const Value t292936 = glue({TX(17632), a2_119651, TX(22)}); set(x_119621, NM(289), t292936, SITE(198474)); t292936; });
(void)({ const double t292937 = (truthy(near15_119650) ? 1.1 : 0.8); set(x_119621, NM(290), Value(t292937), SITE(198475)); t292937; });
(void)({ const Value t292938 = x_119621; invoke(t292938, NM(119), SITE(198476), nullptr, uint32_t(0)); });
{ double j_119652 = 0.0;
for (; (j_119652 < (many4_119640 / 2.0)); (j_119652 = (j_119652 + 1.0))) {
{
const Value t292942 = listOf(({ double t292940 = (truthy(near15_119650) ? 1.15 : 0.8); double t292941 = j_119652; f418(T6_119639, Value(t292940), Value(t292941), add(Value(21.0), near15_119650)); })); Value u_119653 = element(t292942, 0.0); Value r4_119654 = element(t292942, 1.0); double g_119655 = ({ double t292944 = (truthy(near15_119650) ? 26.0 : 15.0); (t292944 * (0.7 + (0.6 * num(({ const Value t292943[] = {Value(2.0)}; call(r4_119654, undefined, t292943, uint32_t(1)); }))))); }); double X_119656 = ({ Value t292948 = ({ Value t292947 = get(V5_119619, NM(7), SITE(198477)); add(t292947, Value(({ double t292946 = ((num(({ const Value t292945[] = {Value(1.0)}; call(r4_119654, undefined, t292945, uint32_t(1)); })) * 1.1) - 0.02); (t292946 * num(get(V5_119619, NM(4), SITE(198478)))); }))); }); (num(t292948) - (num(u_119653) * 9.0)); }); double Y_119657 = (num(({ Value t292949 = get(V5_119619, NM(8), SITE(198479)); add(t292949, Value((num(u_119653) * num(add(get(V5_119619, NM(140), SITE(198480)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t292950 = x_119621; ({ const Value t292951[] = {Value(X_119656), Value(Y_119657)}; invoke(t292950, NM(326), SITE(198481), t292951, uint32_t(2)); }); });
(void)({ const Value t292952 = x_119621; ({ const Value t292953[] = {Value((X_119656 + (g_119655 * 0.09))), Value((Y_119657 - g_119655))}; invoke(t292952, NM(276), SITE(198482), t292953, uint32_t(2)); }); });
}
} }
(void)({ const Value t292954 = x_119621; invoke(t292954, NM(291), SITE(198483), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t292955 = TX(17633); set(x_119621, NM(289), t292955, SITE(198484)); t292955; });
(void)({ const double t292956 = 0.8; set(x_119621, NM(290), Value(t292956), SITE(198485)); t292956; });
{ double j_119658 = 0.0;
for (; ({ double t292958 = j_119658; (t292958 < (truthy(get(self, NM(433), SITE(198486))) ? 26.0 : 16.0)); }); (j_119658 = (j_119658 + 1.0))) {
{
const Value t292959 = listOf(f418(T6_119639, Value(1.5), Value(j_119658), Value(60.0))); Value u_119659 = element(t292959, 0.0); Value r4_119660 = element(t292959, 1.0);
(void)({ const double t292960 = (0.8 * (1.0 - num(u_119659))); set(x_119621, NM(30), Value(t292960), SITE(198487)); t292960; });
(void)({ const Value t292961 = x_119621; invoke(t292961, NM(119), SITE(198488), nullptr, uint32_t(0)); });
double Y_119661 = (Y0_119631 + ({ double t292964 = (0.25 + ({ Value t292963 = ({ const Value t292962[] = {Value(2.0)}; call(r4_119660, undefined, t292962, uint32_t(1)); }); (num(t292963) * (num(get(L5_119622, NM(1791), SITE(198489))) - 0.3)); })); (t292964 * num(get(L5_119622, NM(4436), SITE(198490)))); })); double z_119662 = (0.5 + (((Y_119661 - Y0_119631) / num(get(L5_119622, NM(4436), SITE(198491)))) * 0.5));
(void)({ const Value t292965 = x_119621; ({ const Value t292966[] = {({ Value t292969 = get(V5_119619, NM(7), SITE(198492)); add(t292969, Value(({ Value t292968 = ({ const Value t292967[] = {Value(1.0)}; call(r4_119660, undefined, t292967, uint32_t(1)); }); (num(t292968) * num(get(V5_119619, NM(4), SITE(198493)))); }))); }), Value(Y_119661), Value(((1.0 + (7.0 * num(u_119659))) * z_119662)), Value(((0.4 + (2.0 * num(u_119659))) * z_119662)), Value(0.0), Value(0.0), G.TAU84_6446}; invoke(t292965, NM(324), SITE(198494), t292966, uint32_t(7)); }); });
(void)({ const Value t292970 = x_119621; invoke(t292970, NM(291), SITE(198495), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t292971 = 1.0; set(x_119621, NM(30), Value(t292971), SITE(198496)); t292971; });
return undefined;
}
// function 186205
Value w22364(const Call& c) { Globals& G = *now_; (void)c;     Value __119670 = c[0]; Value i_119671 = c[1]; 
return listed({({ const Value t293040[] = {Value(1.0), i_119671}; call(G.hash_268, undefined, t293040, uint32_t(2)); }), ({ const Value t293041[] = {Value(2.0), i_119671}; call(G.hash_268, undefined, t293041, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t293042[] = {Value(3.0), i_119671}; call(G.hash_268, undefined, t293042, uint32_t(2)); })), 2.4))))});
}
// function 186490
Value w22417(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_119899 = num(c.fn->held_()[0]); const double h4_119900 = num(c.fn->held_()[1]); const Value u_119897 = c.fn->held_()[2];  Value p_119934 = c[0]; 
(void)({ const Value t293499 = p_119934; ({ const Value t293500[] = {TX(17708), Value((((-w_119899) / 2.0) + 0.012)), Value(((h4_119900 / 2.0) - 0.036)), Value(0.036), TX(17709), TX(13)}; invoke(t293499, NM(174), SITE(198840), t293500, uint32_t(6)); }); });
(void)({ const Value t293501 = p_119934; ({ const Value t293502[] = {listed({listed({Value((((-w_119899) / 2.0) + 0.012)), Value(((h4_119900 / 2.0) - 0.043))}), listed({Value(((w_119899 / 2.0) - 0.012)), Value(((h4_119900 / 2.0) - 0.043))})}), TX(17514), Value(0.003)}; invoke(t293501, NM(117), SITE(198841), t293502, uint32_t(3)); }); });
(void)({ const Value t293503 = p_119934; ({ const Value t293504[] = {TX(17710), Value((((-w_119899) / 2.0) + 0.012)), Value(((h4_119900 / 2.0) - 0.065)), Value(0.0168), TX(17711), TX(13), Value(600.0)}; invoke(t293503, NM(174), SITE(198842), t293504, uint32_t(7)); }); });
{ double i_119935 = 0.0;
for (; (i_119935 < 6.0); (i_119935 = (i_119935 + 1.0))) {
(void)({ const Value t293506 = p_119934; ({ const Value t293507[] = {listed({listed({Value((((-w_119899) / 2.0) + 0.012)), Value((((h4_119900 / 2.0) - 0.078) - (i_119935 * 0.0105)))}), listed({Value((((w_119899 / 2.0) - 0.014) - (0.03 * num(({ const Value t293508[] = {Value(3.0), Value(i_119935)}; call(G.hash_268, undefined, t293508, uint32_t(2)); }))))), Value((((h4_119900 / 2.0) - 0.078) - (i_119935 * 0.0105)))})}), TX(17712), Value(0.0024)}; invoke(t293506, NM(117), SITE(198843), t293507, uint32_t(3)); }); });
} }
(void)({ const Value t293509 = p_119934; ({ const Value t293510[] = {listed({listed({Value((((-w_119899) / 2.0) + 0.02)), Value((((-h4_119900) / 2.0) + 0.024))}), listed({Value(((w_119899 / 2.0) - 0.02)), Value((((-h4_119900) / 2.0) + 0.024))})}), TX(17711), Value(0.0016)}; invoke(t293509, NM(117), SITE(198844), t293510, uint32_t(3)); }); });
(void)({ const Value t293511 = p_119934; ({ const Value t293512[] = {listed({listed({Value((((-w_119899) / 2.0) + 0.01)), Value((((-h4_119900) / 2.0) + 0.024))}), listed({Value((((-w_119899) / 2.0) + 0.016)), Value((((-h4_119900) / 2.0) + 0.034))})}), TX(17514), Value(0.002)}; invoke(t293511, NM(117), SITE(198845), t293512, uint32_t(3)); }); });
(void)({ const Value t293513 = p_119934; ({ const Value t293514[] = {listed({listed({Value((((-w_119899) / 2.0) + 0.016)), Value((((-h4_119900) / 2.0) + 0.024))}), listed({Value((((-w_119899) / 2.0) + 0.01)), Value((((-h4_119900) / 2.0) + 0.034))})}), TX(17514), Value(0.002)}; invoke(t293513, NM(117), SITE(198846), t293514, uint32_t(3)); }); });
(void)({ const Value t293515 = p_119934; ({ const Value t293516[] = {Value(0.004), Value((((-h4_119900) / 2.0) + 0.03)), Value(function(w22418, "", 1, {u_119897, self}, 2))}; invoke(t293515, NM(664), SITE(198847), t293516, uint32_t(3)); }); });
return undefined;
}
// function 186963
Value w22487(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_120139 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_120140 = c[0]; 
return ({ const Value t294121 = self; ({ const Value t294122[] = {p6_120140, i_120139->v}; invoke(t294121, NM(1037), SITE(199319), t294122, uint32_t(2)); }); });
}
// block7 187445
Value w22548(const Call& c) { Globals& G = *now_; (void)c;     Value p_120446 = c[0]; Value a2_120447 = c[1]; Value w_120448 = c[2]; Value h4_120449 = c[3]; Value c2_120450 = c[4]; Value t294731 = c[5]; if (t294731.undef()) t294731 = TX(945); Value line10_120451 = t294731; Value t294732 = c[6]; if (t294732.undef()) t294732 = Value(0.2); Value bh_120452 = t294732; Value t294733 = c[7]; if (t294733.undef()) t294733 = Value(0.42); Value bw_120453 = t294733; 
(void)({ const Value t294734 = p_120446; ({ const Value t294735[] = {a2_120447, Value(0.0), w_120448, h4_120449, c2_120450, Value(0.0)}; invoke(t294734, NM(61), SITE(199688), t294735, uint32_t(6)); }); });
{ double r4_120454 = 0.0;
for (; less(Value((r4_120454 * num(bh_120452))), h4_120449, 0); (r4_120454 = (r4_120454 + 1.0))) {
{
(void)({ const Value t294737 = p_120446; ({ const Value t294738[] = {listed({listed({a2_120447, Value((r4_120454 * num(bh_120452)))}), listed({add(a2_120447, w_120448), Value((r4_120454 * num(bh_120452)))})}), line10_120451, Value(0.008)}; invoke(t294737, NM(117), SITE(199689), t294738, uint32_t(3)); }); });
{ double q2_120455 = 0.0;
for (; less(Value((q2_120455 * num(bw_120453))), w_120448, 0); (q2_120455 = (q2_120455 + 1.0))) {
{
Value x_120456 = ({ Value t294740 = add(a2_120447, Value((q2_120455 * num(bw_120453)))); add(t294740, Value((truthy(double(i32(r4_120454) & i32(1.0))) ? (num(bw_120453) / 2.0) : 0.0))); });
if (less(x_120456, add(a2_120447, w_120448), 0)) {
(void)({ const Value t294741 = p_120446; ({ const Value t294742[] = {listed({listed({x_120456, Value((r4_120454 * num(bh_120452)))}), listed({x_120456, Value(Jmin(num(h4_120449), num(add(Value((r4_120454 * num(bh_120452))), bh_120452))))})}), line10_120451, Value(0.008)}; invoke(t294741, NM(117), SITE(199690), t294742, uint32_t(3)); }); });
}
if (less(({ const Value t294743[] = {Value(r4_120454), Value(q2_120455), Value(7.0)}; call(G.hash_268, undefined, t294743, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t294744 = p_120446; ({ const Value t294745[] = {x_120456, Value((r4_120454 * num(bh_120452))), Value(Jmin(num(bw_120453), (num(add(a2_120447, w_120448)) - num(x_120456)))), Value(Jmin(num(bh_120452), (num(h4_120449) - (r4_120454 * num(bh_120452))))), (less(({ const Value t294746[] = {Value(r4_120454), Value(q2_120455), Value(8.0)}; call(G.hash_268, undefined, t294746, uint32_t(3)); }), Value(0.5), 0) ? TX(17819) : TX(4325)), Value(0.0)}; invoke(t294744, NM(61), SITE(199691), t294745, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// board9 187542
Value w22559(const Call& c) { Globals& G = *now_; (void)c;     Value p_120506 = c[0]; Value w_120507 = c[1]; Value h4_120508 = c[2]; Value t294904 = c[3]; if (t294904.undef()) t294904 = Value(0.0); Value y_120509 = t294904; 
(void)({ const Value t294905 = p_120506; ({ const Value t294906[] = {Value((-0.05)), Value((num(y_120509) - 0.05)), add(w_120507, Value(0.1)), add(h4_120508, Value(0.1)), TX(17859), Value(0.0)}; invoke(t294905, NM(61), SITE(199752), t294906, uint32_t(6)); }); });
{ double i_120510 = 0.0;
for (; ({ double t294908 = (i_120510 * 0.19); less(Value(t294908), add(h4_120508, Value(0.1)), 0); }); (i_120510 = (i_120510 + 1.0))) {
{
(void)({ const Value t294909 = p_120506; ({ const Value t294910[] = {listed({listed({Value(0.0), add(y_120509, Value((i_120510 * 0.19)))}), listed({w_120507, add(y_120509, Value((i_120510 * 0.19)))})}), TX(17860), Value(0.004)}; invoke(t294909, NM(117), SITE(199753), t294910, uint32_t(3)); }); });
{ double n3_120511 = 0.0;
for (; (n3_120511 < 9.0); (n3_120511 = (n3_120511 + 1.0))) {
{
double a2_120512 = (num(({ const Value t294912[] = {Value(i_120510), Value(n3_120511)}; call(G.hash_268, undefined, t294912, uint32_t(2)); })) * num(w_120507)); Value b_120513 = ({ Value t294914 = add(add(y_120509, Value((i_120510 * 0.19))), Value(0.02)); add(t294914, Value((0.15 * num(({ const Value t294913[] = {Value(i_120510), Value(n3_120511), Value(2.0)}; call(G.hash_268, undefined, t294913, uint32_t(3)); }))))); });
(void)({ const Value t294915 = p_120506; ({ const Value t294916[] = {listed({listed({Value(a2_120512), b_120513}), listed({Value(((a2_120512 + 0.1) + (0.2 * num(({ const Value t294917[] = {Value(i_120510), Value(n3_120511), Value(3.0)}; call(G.hash_268, undefined, t294917, uint32_t(3)); }))))), add(b_120513, Value(0.004))})}), TX(17861), Value(0.0025)}; invoke(t294915, NM(117), SITE(199754), t294916, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// phorn 188077
Value w22638(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120743 = c[0]; 
return (truthy(get(q2_120743, NM(2305), SITE(200031))) ? made(SHAPE(3089), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(11884), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(1388), Value((-13.0)), Value(0.5)})}), Value(function(w22639, "back", 1, {}, 2)), Value(function(w22640, "live", 2, {}, 2))}) : made(SHAPE(3092), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6547, listed({listed({Value(0.4), TX(14532), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(14533), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(14534), Value((-7.0)), Value(0.6)})}), Value(function(w22642, "back", 3, {}, 2)), Value(function(w22643, "live", 2, {}, 2))}));
}
// function 188280
Value w22675(const Call& c) { (void)c;      
return Value(0.0);
}
// doomshed 188533
Value w22719(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120938 = c[0]; 
bool T6_120939 = equal(get(q2_120938, NM(2146), SITE(200235)), TX(766)); const Value t296157 = listOf(({ const Value t296156 = ({ Value t296155 = made(SHAPE(3113), {listed({G.star_7568, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_7570, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t296155, get(q2_120938, NM(2146), SITE(200236))); }); truthy(t296156) ? t296156 : listed({G.v10_8354, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw5_120940 = element(t296157, 0.0); Value y02_120941 = element(t296157, 1.0); Value big4_120942 = element(t296157, 2.0); Value bw_120943 = element(t296157, 3.0); Value bh_120944 = element(t296157, 4.0); double foot8_120945 = (equal(get(q2_120938, NM(2146), SITE(200237)), TX(2747)) ? 0.02 : 0.13);
return made(SHAPE(3114), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T6_120939 ? listed({listed({Value(0.6), TX(12012), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(4246), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4709), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4709), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(923), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(923), Value((-5.0)), Value(0.6)})})), Value(function(w22720, "back", 3, {Value(T6_120939)}, 2)), Value(function(w22721, "live", 2, {q2_120938, Value(T6_120939), y02_120941, draw5_120940, big4_120942, Value(foot8_120945), bw_120943, bh_120944}, 2)), Value(function(w22727, "over", 1, {}, 2))});
}
// function 189299
Value w22815(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121302 = c[0]; 
return ({ const Value t296947[] = {p2_121302}; call(G.drum_2444, undefined, t296947, uint32_t(1)); });
}
// function 189841
Value w22909(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121521 = c[0]; 
(void)({ const Value t297697 = p2_121521; ({ const Value t297698[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.42), TX(18310), G.INK22_6575, Value(0.02)}; invoke(t297697, NM(61), SITE(201017), t297698, uint32_t(7)); }); });
(void)({ const Value t297699 = p2_121521; ({ const Value t297700[] = {Value((-0.22)), Value(0.42), Value(0.44), Value(0.03), TX(18311)}; invoke(t297699, NM(61), SITE(201018), t297700, uint32_t(5)); }); });
(void)({ const Value t297701 = p2_121521; ({ const Value t297702[] = {Value(0.02), Value(0.45), Value(function(w22910, "", 1, {}, 2))}; invoke(t297701, NM(664), SITE(201019), t297702, uint32_t(3)); }); });
return undefined;
}
// over 190730
Value w23071(const Call& c) { Globals& G = *now_; (void)c;     Value p_121995 = c[0]; Value t_121996 = c[1]; 
(void)({ const Value t298952 = p_121995; ({ const Value t298953[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t298952, NM(524), SITE(201578), t298953, uint32_t(6)); }); });
{ double i_121997 = 0.0;
for (; (i_121997 < 6.0); (i_121997 = (i_121997 + 1.0))) {
{
double u_121998 = Jmod(num(({ double t298956 = (num(t_121996) * 0.12); add(Value(t298956), ({ const Value t298955[] = {Value(i_121997), Value(5.0)}; call(G.hash_268, undefined, t298955, uint32_t(2)); })); })), 1.0);
(void)({ const Value t298957 = p_121995; ({ const Value t298958[] = {Value((1.1 + (0.7 * num(({ const Value t298959[] = {Value(i_121997), Value(1.0)}; call(G.hash_268, undefined, t298959, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_121998))), Value(0.006), glue({TX(350), Value((0.6 * (1.0 - u_121998))), TX(22)}), Value(0.0)}; invoke(t298957, NM(171), SITE(201579), t298958, uint32_t(5)); }); });
}
} }
return undefined;
}
// bake 191327
Value w23192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_122362 = get(self, NM(704), SITE(202070)); bool flat12_122363 = (less(get(self, NM(227), SITE(202071)), Value(0.5), 0) && !truthy(get(E2_122362, NM(285), SITE(202072)))); Value low9_122364 = (flat12_122363 ? Value(Jmin(num(({ const Value t299833 = get(E2_122362, NM(433), SITE(202073)); !t299833.none() ? t299833 : Value(0.5); })), 0.2)) : ({ const Value t299834 = get(E2_122362, NM(433), SITE(202074)); !t299834.none() ? t299834 : Value(0.5); })); Value W9_122365 = (flat12_122363 ? Value(({ Value t299839 = get(E2_122362, NM(4), SITE(202075)); Jmax(num(t299839), ({ Value t299838 = add(({ const Value t299837 = ({ const Value t299836 = get(E2_122362, NM(13), SITE(202076)); truthy(t299836) ? t299836 : ({ Value t299835 = G.TOPS4_6640; element(t299835, get(self, NM(91), SITE(202077))); }); }); truthy(t299837) ? t299837 : Value(1.88); }), low9_122364); (num(t299838) / num(get(self, NM(227), SITE(202078)))); })); })) : (truthy(({ const bool t299844 = less(get(self, NM(227), SITE(202083)), Value(0.5), 0); !t299844 ? Value(t299844) : ({ Value t299843 = G.TOPS4_6640; element(t299843, get(self, NM(91), SITE(202084))); }); })) ? Value(({ Value t299842 = get(E2_122362, NM(4), SITE(202079)); Jmax(num(t299842), ({ Value t299841 = add(({ Value t299840 = G.TOPS4_6640; element(t299840, get(self, NM(91), SITE(202080))); }), low9_122364); (num(t299841) / num(get(self, NM(227), SITE(202081)))); })); })) : get(E2_122362, NM(4), SITE(202082)))); const Value t299847 = listOf(({ const Value t299845 = self; ({ const Value t299846[] = {get(self, NM(227), SITE(202085)), Value(0.0)}; invoke(t299845, NM(2796), SITE(202086), t299846, uint32_t(2)); }); })); Value b_122366 = element(t299847, 0.0); Value l_122367 = element(t299847, 1.0); double M7_122368 = ({ const double t299848 = (num(get(get(self, NM(186), SITE(202087)), NM(29), SITE(202088))) / num(W9_122365)); set(self, NM(1416), Value(t299848), SITE(202089)); t299848; }); double h4_122369 = ({ const double t299849 = ((num(get(get(self, NM(186), SITE(202090)), NM(42), SITE(202091))) / M7_122368) - num(low9_122364)); set(self, NM(542), Value(t299849), SITE(202092)); t299849; });
(void)({ const double t299851 = Jround(({ Value t299850 = get(get(self, NM(186), SITE(202093)), NM(42), SITE(202094)); (num(t299850) - (num(low9_122364) * M7_122368)); })); set(self, NM(368), Value(t299851), SITE(202095)); t299851; });
Value p_122370 = ({ const Value t299852[] = {({ const Value t299853 = b_122366; ({ const Value t299854[] = {TX(20)}; invoke(t299853, NM(43), SITE(202096), t299854, uint32_t(1)); }); }), Value(M7_122368)}; construct(G.Pen9_6573, t299852, uint32_t(2)); });
if (truthy(get(E2_122362, NM(285), SITE(202097)))) {
(void)({ const bool t299855 = true; set(p_122370, NM(285), Value(t299855), SITE(202098)); t299855; });
}
(void)({ const Value t299856 = p_122370; ({ const Value t299857[] = {Value(0.0), get(self, NM(368), SITE(202099)), Value(function(w23193, "", 1, {E2_122362, W9_122365, Value(h4_122369), self}, 2))}; invoke(t299856, NM(81), SITE(202100), t299857, uint32_t(3)); }); });
Value y_122371 = ({ const Value t299858 = l_122367; ({ const Value t299859[] = {TX(20)}; invoke(t299858, NM(43), SITE(202101), t299859, uint32_t(1)); }); });
(void)({ const Value t299860 = glue({TX(470), get(E2_122362, NM(1243), SITE(202102)), TX(22)}); set(y_122371, NM(27), t299860, SITE(202103)); t299860; });
(void)({ const Value t299861 = y_122371; ({ const Value t299862[] = {Value(0.0), Value(0.0), get(l_122367, NM(29), SITE(202104)), get(l_122367, NM(42), SITE(202105))}; invoke(t299861, NM(46), SITE(202106), t299862, uint32_t(4)); }); });
(void)({ const Value t299863 = TX(742); set(y_122371, NM(517), t299863, SITE(202107)); t299863; });
for (Walk t299864(({ const Value t299866 = get(E2_122362, NM(197), SITE(202108)); truthy(t299866) ? t299866 : Value(array()); })); t299864.next();) { const Value t299865 = listOf(t299864.now()); Value a2_122373 = element(t299865, 0.0); Value b2_122374 = element(t299865, 1.0); Value r4_122375 = element(t299865, 2.0); Value q2_122376 = element(t299865, 3.0); Value c2_122377 = element(t299865, 4.0); Value al_122378 = element(t299865, 5.0);
(void)({ double t299868 = (num(a2_122373) * M7_122368); double t299869 = ({ Value t299867 = get(self, NM(368), SITE(202109)); (num(t299867) - (num(b2_122374) * M7_122368)); }); double t299870 = (num(r4_122375) * M7_122368); f2028(y_122371, Value(t299868), Value(t299869), Value(t299870), Value((num(q2_122376) * M7_122368)), c2_122377, al_122378); });
}
return undefined;
}
// me 191662
Value w23238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_122473 = c[0]; 
Value A3_122474 = get(get(self, NM(296), SITE(202557)), NM(3851), SITE(202558)); Value sim_122475 = f5900(get(get(self, NM(296), SITE(202559)), NM(103), SITE(202560)), car3_122473); Value all6_122476 = ({ const Value t300291 = get(A3_122474, NM(292), SITE(202561)); truthy(t300291) ? t300291 : get(A3_122474, NM(1508), SITE(202562)); });
(void)({ const Value t300292[] = {get(A3_122474, NM(1508), SITE(202563))}; call(G.useCars_5243, undefined, t300292, uint32_t(1)); });
return ({ Obj* t300293 = object(2); copyInto(t300293, ({ Value t300301 = ({ const Value t300298 = ({ const Value t300294 = all6_122476; ({ const Value t300295[] = {Value(function(w23239, "", 1, {sim_122475}, 2))}; invoke(t300294, NM(208), SITE(202564), t300295, uint32_t(1)); }); }); truthy(t300298) ? t300298 : ({ Value t300297 = get(A3_122474, NM(1508), SITE(202565)); element(t300297, ({ const Value t300296[] = {get(sim_122475, NM(495), SITE(202566))}; call(G.bodyOf_127, undefined, t300296, uint32_t(1)); })); }); }); f6794(sim_122475, t300301, ({ Value t300300 = get(A3_122474, NM(1508), SITE(202567)); element(t300300, ({ const Value t300299[] = {get(sim_122475, NM(495), SITE(202568))}; call(G.bodyOf_127, undefined, t300299, uint32_t(1)); })); })); })); t300293->put(NM(2499), sim_122475); Value{t300293}; });
}
// europe 191945
Value w23293(const Call& c) { Globals& G = *now_; (void)c;     Value p_122726 = c[0]; 
(void)({ const Value t300878 = p_122726; ({ const Value t300879[] = {TX(18807), TX(18808), G.INK23_6658, Value(0.006)}; invoke(t300878, NM(550), SITE(203002), t300879, uint32_t(4)); }); });
(void)({ const Value t300880 = p_122726; ({ const Value t300881[] = {Value((-0.045)), Value(0.07), Value(0.09), Value(0.09), TX(18809), Value(0.0)}; invoke(t300880, NM(61), SITE(203003), t300881, uint32_t(6)); }); });
return undefined;
}
// shake 192092
double f23331(Value k_122842, Value t_122837) { Globals& G = *now_; 
return (0.005 * num(({ const Value t301105[] = {Value(({ double t301106 = (num(t_122837) * 31.0); (t301106 + (num(k_122842) * 2.0)); }))}; call(G.sin13_6661, undefined, t301105, uint32_t(1)); })));
}
// function 192151
Value w23343(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122874 = c[0]; 
(void)({ const Value t301169[] = {p2_122874, Value(0.0), Value(1.15), Value(0.74)}; call(G.table10_6672, undefined, t301169, uint32_t(4)); });
{ double i_122875 = 0.0;
for (; (i_122875 < 3.0); (i_122875 = (i_122875 + 1.0))) {
(void)({ const Value t301171 = p2_122874; ({ const Value t301172[] = {Value((0.14 + (i_122875 * 0.1))), Value(0.74), Value(0.2), Value((0.02 + (0.012 * i_122875))), TX(18833), G.INK23_6658, Value(0.004)}; invoke(t301171, NM(61), SITE(203121), t301172, uint32_t(7)); }); });
} }
return undefined;
}
// leave 192605
Value w23429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t301722 = get(self, NM(4459), SITE(203494)); invoke(t301722, NM(1140), SITE(203495), nullptr, uint32_t(0)); });
return undefined;
}
// function 192788
Value w23452(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own9_123090 = c.fn->held_()[0];   
if (({ Value t301995 = get(self, NM(220), SITE(203802)); equal(t301995, get(own9_123090, NM(80), SITE(203803))); })) {
{
(void)({ const Value t301996 = self; invoke(t301996, NM(2335), SITE(203804), nullptr, uint32_t(0)); });
(void)({ const Value t301997 = self; ({ const Value t301998[] = {listed({TX(3178), get(own9_123090, NM(80), SITE(203805))})}; invoke(t301997, NM(1131), SITE(203806), t301998, uint32_t(1)); }); });
}
}
return undefined;
}
// draw 192873
Value w23465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_123114 = c[0]; 
Value y_123115 = (truthy(stay_123114) ? ({ Value t302085; t302085 = ({ const Value t302088 = ({ const Value t302086 = get(self, NM(605), SITE(203914)); ({ const Value t302087[] = {TX(18898)}; invoke(t302086, NM(2575), SITE(203915), t302087, uint32_t(1)); }); }); if (t302088.none()) goto L302084; get(t302088, NM(2576), SITE(203916)); }); L302084: t302085; }) : Value(0.0));
(void)({ const Value t302089 = Value(array()); set(self, NM(100), t302089, SITE(203917)); t302089; });
Value s2_123116 = get(self, NM(103), SITE(203918));
Value p_123117 = undefined;
if (!truthy(s2_123116)) {
{
(void)({ const Value t302090 = null; set(self, NM(1634), t302090, SITE(203919)); t302090; });
(void)({ const Value t302091 = get(self, NM(636), SITE(203920)); invoke(t302091, NM(1140), SITE(203921), nullptr, uint32_t(0)); });
(void)({ const Value t302092 = get(get(self, NM(605), SITE(203922)), NM(18), SITE(203923)); ({ const Value t302093[] = {TX(1589)}; invoke(t302092, NM(2582), SITE(203924), t302093, uint32_t(1)); }); });
(void)({ const Value t302094 = get(get(self, NM(605), SITE(203925)), NM(18), SITE(203926)); ({ const Value t302095[] = {TX(18899)}; invoke(t302094, NM(307), SITE(203927), t302095, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(4459), SITE(203928)), NM(476), SITE(203929)), NM(2016), SITE(203930)))) {
(void)({ const Value t302096 = get(self, NM(605), SITE(203931)); ({ const Value t302097[] = {get(get(self, NM(4459), SITE(203932)), NM(476), SITE(203933))}; invoke(t302096, NM(4470), SITE(203934), t302097, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(767), SITE(203935)), NM(220), SITE(203936)))) {
(void)({ const Value t302098 = get(self, NM(605), SITE(203937)); ({ const Value t302099[] = {get(get(self, NM(767), SITE(203938)), NM(476), SITE(203939))}; invoke(t302098, NM(2554), SITE(203940), t302099, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t302100 = get(get(self, NM(605), SITE(203941)), NM(18), SITE(203942)); ({ const Value t302101[] = {TX(18899)}; invoke(t302100, NM(2582), SITE(203943), t302101, uint32_t(1)); }); });
{
Value v_123119 = ({ const Value t302103 = ({ Arr* t302102 = array(2); t302102->push(s2_123116); spread(t302102, get(self, NM(81), SITE(203944))); const Value t302102r = call(G.view9_8312, undefined, t302102->a, uint32_t(t302102->n)); keep(t302102); t302102r; }); set(self, NM(296), t302103, SITE(203945)); t302103; });
if (!equal(get(v_123119, NM(2170), SITE(203946)), TX(3637))) {
(void)({ const Value t302104 = null; set(self, NM(2291), t302104, SITE(203947)); t302104; });
}
(void)(p_123117 = ({ const Value t302107 = ({ const Value t302106 = element(self, ({ Value t302105 = made(SHAPE(3251), {TX(3335), TX(18900), TX(18900), TX(18900), TX(3932), TX(3637), TX(965), TX(3024), TX(14676), TX(3931), TX(1109)}); element(t302105, get(v_123119, NM(2170), SITE(203948))); })); truthy(t302106) ? t302106 : get(self, NM(424), SITE(203949)); }); ({ const Value t302108[] = {self, v_123119}; invoke(t302107, NM(516), SITE(203950), t302108, uint32_t(2)); }); }));
}
Value word5_123118 = (truthy(get(self, NM(1634), SITE(203952))) ? glue({TX(18901), ({ const Value t302109[] = {get(self, NM(1634), SITE(203951))}; call(G.h3_6722, undefined, t302109, uint32_t(1)); }), TX(2803)}) : TX(2));
(void)({ const Value t302110 = null; set(self, NM(1634), t302110, SITE(203953)); t302110; });
(void)({ Value t302118 = get(self, NM(605), SITE(203968)); ({ const Value t302117 = glue({TX(18902), (truthy(get(p_123117, NM(158), SITE(203954))) ? TX(2) : TX(3335)), TX(5097), (truthy(get(p_123117, NM(158), SITE(203958))) ? glue({TX(18903), ({ const Value t302111 = global(NM(2604), SITE(203955)); ({ const Value t302112[] = {get(p_123117, NM(158), SITE(203956))}; invoke(t302111, NM(2605), SITE(203957), t302112, uint32_t(1)); }); }), TX(18904)}) : TX(2)), TX(2944), (truthy(get(p_123117, NM(1451), SITE(203961))) ? glue({TX(18905), ({ const Value t302113[] = {get(p_123117, NM(107), SITE(203959))}; call(G.h3_6722, undefined, t302113, uint32_t(1)); }), TX(18906)}) : ({ const Value t302114[] = {get(p_123117, NM(107), SITE(203960))}; call(G.h3_6722, undefined, t302114, uint32_t(1)); })), (truthy(get(p_123117, NM(1635), SITE(203963))) ? glue({TX(2963), ({ const Value t302115[] = {get(p_123117, NM(1635), SITE(203962))}; call(G.h3_6722, undefined, t302115, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(2801), (truthy(s2_123116) ? ({ const Value t302116 = self; invoke(t302116, NM(2233), SITE(203964), nullptr, uint32_t(0)); }) : TX(2)), TX(18907), word5_123118, get(p_123117, NM(6), SITE(203965)), TX(18908), (truthy(get(p_123117, NM(191), SITE(203967))) ? glue({TX(18909), get(p_123117, NM(191), SITE(203966)), TX(2848)}) : TX(2))}); set(t302118, NM(108), t302117, SITE(203969)); t302117; }); });
{
Value t_123120 = ({ const Value t302119 = get(self, NM(605), SITE(203970)); ({ const Value t302120[] = {TX(18910)}; invoke(t302119, NM(2575), SITE(203971), t302120, uint32_t(1)); }); });
if (truthy(t_123120)) {
{
(void)({ const Value t302121 = t_123120; ({ const Value t302122[] = {get(get(self, NM(1898), SITE(203972)), NM(476), SITE(203973))}; invoke(t302121, NM(2686), SITE(203974), t302122, uint32_t(1)); }); });
(void)({ const Value t302123 = get(self, NM(1898), SITE(203975)); ({ const Value t302124[] = {Value(true)}; invoke(t302123, NM(1972), SITE(203976), t302124, uint32_t(1)); }); });
}
}
}
{
Value t_123121 = ({ const Value t302125 = get(self, NM(605), SITE(203977)); ({ const Value t302126[] = {TX(18911)}; invoke(t302125, NM(2575), SITE(203978), t302126, uint32_t(1)); }); });
if (truthy(t_123121)) {
(void)({ const Value t302127 = t_123121; ({ const Value t302128[] = {get(get(self, NM(101), SITE(203979)), NM(476), SITE(203980))}; invoke(t302127, NM(2686), SITE(203981), t302128, uint32_t(1)); }); });
}
}
{
Value t_123122 = ({ const Value t302129 = get(self, NM(605), SITE(203982)); ({ const Value t302130[] = {TX(18912)}; invoke(t302129, NM(2575), SITE(203983), t302130, uint32_t(1)); }); });
if (truthy(t_123122)) {
(void)({ const Value t302131 = t_123122; ({ const Value t302132[] = {get(get(self, NM(219), SITE(203984)), NM(476), SITE(203985))}; invoke(t302131, NM(2686), SITE(203986), t302132, uint32_t(1)); }); });
}
}
{
Value t_123123 = ({ const Value t302133 = get(self, NM(605), SITE(203987)); ({ const Value t302134[] = {TX(18913)}; invoke(t302133, NM(2575), SITE(203988), t302134, uint32_t(1)); }); });
if (truthy(t_123123)) {
(void)({ const Value t302135 = t_123123; ({ const Value t302136[] = {get(get(self, NM(1820), SITE(203989)), NM(476), SITE(203990))}; invoke(t302135, NM(2686), SITE(203991), t302136, uint32_t(1)); }); });
}
}
if (truthy(({ const bool t302137 = equal(element(get(self, NM(81), SITE(203992)), 0.0), TX(3166)); !t302137 ? Value(t302137) : get(s2_123116, NM(2197), SITE(203993)); }))) {
{
Value g_123124 = ({ const Value t302138 = G.tale_5979; ({ const Value t302139[] = {s2_123116}; invoke(t302138, NM(2201), SITE(203994), t302139, uint32_t(1)); }); });
if (truthy(g_123124)) {
(void)({ const Value t302140 = get(self, NM(2236), SITE(203995)); ({ const Value t302141[] = {made(SHAPE(583), {g_123124})}; invoke(t302140, NM(2432), SITE(203996), t302141, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(self, NM(2236), SITE(203997)), NM(220), SITE(203998)))) {
(void)({ const Value t302142 = get(self, NM(605), SITE(203999)); ({ const Value t302143[] = {get(get(self, NM(2236), SITE(204000)), NM(476), SITE(204001))}; invoke(t302142, NM(2554), SITE(204002), t302143, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(767), SITE(204003)), NM(220), SITE(204004)))) {
(void)({ const Value t302144 = get(self, NM(605), SITE(204005)); ({ const Value t302145[] = {get(get(self, NM(767), SITE(204006)), NM(476), SITE(204007))}; invoke(t302144, NM(2554), SITE(204008), t302145, uint32_t(1)); }); });
}
if (truthy(get(p_123117, NM(636), SITE(204009)))) {
(void)({ const Value t302148 = ({ const Value t302146 = get(self, NM(605), SITE(204010)); ({ const Value t302147[] = {TX(18914)}; invoke(t302146, NM(2575), SITE(204011), t302147, uint32_t(1)); }); }); ({ const Value t302149[] = {get(get(self, NM(636), SITE(204012)), NM(476), SITE(204013))}; invoke(t302148, NM(1441), SITE(204014), t302149, uint32_t(1)); }); });
} else {
(void)({ const Value t302150 = get(self, NM(636), SITE(204015)); invoke(t302150, NM(1140), SITE(204016), nullptr, uint32_t(0)); });
}
(void)({ const Value t302151 = get(get(self, NM(605), SITE(204017)), NM(18), SITE(204018)); ({ const Value t302152[] = {TX(1589), Value(!!truthy(get(p_123117, NM(636), SITE(204019))))}; invoke(t302151, NM(19), SITE(204020), t302152, uint32_t(2)); }); });
(void)({ Value t302157 = ({ const Value t302154 = get(self, NM(605), SITE(204021)); ({ const Value t302155[] = {TX(18898)}; invoke(t302154, NM(2575), SITE(204022), t302155, uint32_t(1)); }); }); ({ const Value t302156 = ({ const Value t302153 = y_123115; truthy(t302153) ? t302153 : Value(0.0); }); set(t302157, NM(2576), t302156, SITE(204023)); t302156; }); });
(void)({ const Value t302158 = self; invoke(t302158, NM(4257), SITE(204024), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(113), SITE(204025)))) {
(void)({ const Value t302159 = self; invoke(t302159, NM(1103), SITE(204026), nullptr, uint32_t(0)); });
}
return undefined;
}
// folded 193006
Value w23504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123208 = c[0]; Value title_123209 = c[1]; Value right2_123210 = c[2]; Value note2_123211 = c[3]; Value inside13_123212 = c[4]; Value bare6_123213 = c[5]; 
Value on14_123214 = element(get(self, NM(1990), SITE(204316)), id_123208);
return glue({(truthy(bare6_123213) ? TX(2) : TX(18668)), TX(18955), id_123208, TX(18956), Value(!!truthy(on14_123214)), TX(18625), ({ const Value t302426[] = {title_123209}; call(G.h3_6722, undefined, t302426, uint32_t(1)); }), TX(17597), ({ const Value t302427[] = {right2_123210}; call(G.h3_6722, undefined, t302427, uint32_t(1)); }), TX(18957), (truthy(on14_123214) ? TX(5095) : TX(2973)), TX(18958), (truthy(note2_123211) ? glue({TX(2963), ({ const Value t302428[] = {note2_123211}; call(G.h3_6722, undefined, t302428, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(5149), (truthy(on14_123214) ? glue({TX(18959), call(inside13_123212, undefined, nullptr, uint32_t(0)), TX(2848)}) : TX(2)), (truthy(bare6_123213) ? TX(2) : TX(2848))});
}
// function 193016
Value w23507(const Call& c) { Globals& G = *now_; (void)c;     const Value t302442 = listOf(c[0]); Value a2_123219 = element(t302442, 0.0); Value b_123220 = element(t302442, 1.0); 
return glue({TX(14813), ({ const Value t302443[] = {a2_123219}; call(G.h3_6722, undefined, t302443, uint32_t(1)); }), TX(14161), ({ const Value t302444[] = {b_123220}; call(G.h3_6722, undefined, t302444, uint32_t(1)); }), TX(18667)});
}
// function 193065
Value w23536(const Call& c) { (void)c;   Box* main_123267 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_123278 = c[0]; 
return Value(!equal(c2_123278, main_123267->v));
}
// function 193070
Value w23541(const Call& c) { (void)c;     Value c2_123289 = c[0]; 
return get(c2_123289, NM(2176), SITE(204663));
}
// $ 193305
Value w23634(const Call& c) { (void)c;     Value q2_123490 = c[0]; 
return ({ const Value t303374 = global(NM(5), SITE(205238)); ({ const Value t303375[] = {q2_123490}; invoke(t303374, NM(2575), SITE(205239), t303375, uint32_t(1)); }); });
}
// unseen 194170
Value w23705(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303960 = ({ const Value t303956 = get(G.body2_6737, NM(18), SITE(205786)); ({ const Value t303957[] = {TX(1949)}; invoke(t303956, NM(2082), SITE(205787), t303957, uint32_t(1)); }); }); truthy(t303960) ? t303960 : ({ const Value t303958 = get(G.body2_6737, NM(18), SITE(205788)); ({ const Value t303959[] = {TX(2594)}; invoke(t303958, NM(2082), SITE(205789), t303959, uint32_t(1)); }); }); });
}
// parkIt 194509
Value w23746(const Call& c) { Globals& G = *now_; (void)c;     Value stop2_123648 = c[0]; 
if (truthy(({ const Value t304185 = ({ const bool t304183 = (!equal(get(G.S43_6763, NM(1221), SITE(206049)), TX(3062)) || G.shut2_6778); t304183 ? Value(t304183) : get(get(G.S43_6763, NM(1137), SITE(206050)), NM(411), SITE(206051)); }); truthy(t304185) ? t304185 : Value(!truthy(({ const bool t304184 = equal(get(G.S43_6763, NM(603), SITE(206052)), TX(3062)); t304184 ? Value(t304184) : stop2_123648; }))); }))) {
return undefined;
}
if (truthy(({ const Value t304187 = stop2_123648; !truthy(t304187) ? t304187 : Value((less(get(get(G.host4_6744, NM(219), SITE(206053)), NM(2532), SITE(206054)), Value(0.0), 1) || (std::fabs(num(({ const Value t304186 = get(get(G.host4_6744, NM(219), SITE(206055)), NM(1991), SITE(206056)); truthy(t304186) ? t304186 : Value(0.0); }))) > 0.3))); }))) {
(void)({ const Value t304188 = G.host4_6744; ({ const Value t304189[] = {TX(5101)}; invoke(t304188, NM(2528), SITE(206057), t304189, uint32_t(1)); }); });
}
(void)(G.handSelf_6865 = true);
(void)({ const Value t304190[] = {Value(true)}; call(G.takes2_6875, undefined, t304190, uint32_t(1)); });
(void)(G.handOn_6862 = Value(true));
(void)(G.pulled_6867 = false);
(void)(G.heldIn_6882 = (truthy(stop2_123648) ? Value(0.0) : get(get(G.host4_6744, NM(219), SITE(206058)), NM(38), SITE(206059))));
(void)({ const Value t304191 = G.host4_6744; ({ const Value t304192[] = {TX(3009), made(SHAPE(1209), {Value(70.0), Value(1.0)})}; invoke(t304191, NM(2528), SITE(206060), t304192, uint32_t(2)); }); });
return undefined;
}
// pull 194536
Value w23748(const Call& c) { Globals& G = *now_; (void)c;     Value v_123652 = c[0]; 
bool first4_123653 = (less(G.drawn_6884, Value(0.0), 2) && less(v_123652, Value(0.0), 1));
(void)(G.drawn_6884 = v_123652);
if (first4_123653) {
{
(void)(G.wasSet_6868 = G.handOn_6862);
(void)(G.most_6870 = 0.0);
if (!truthy(G.wasSet_6868)) {
(void)({ const Value t304205[] = {call(G.keeps2_6874, undefined, nullptr, uint32_t(0))}; call(G.takes2_6875, undefined, t304205, uint32_t(1)); });
}
}
}
(void)(G.most_6870 = Jmax(G.most_6870, num(v_123652)));
if (truthy(G.wasSet_6868)) {
{
(void)(G.pulled_6867 = false);
if (truthy(({ const bool t304206 = less(v_123652, Value(0.3), 1); !t304206 ? Value(t304206) : G.handOn_6862; }))) {
{
(void)(G.handSelf_6865 = false);
(void)({ const Value t304207[] = {Value(false)}; call(G.hand6_6866, undefined, t304207, uint32_t(1)); });
}
}
return undefined;
}
}
(void)(G.pulled_6867 = less(v_123652, Value(0.3), 1));
if (less(v_123652, Value(0.0), 1)) {
{
(void)(G.handOn_6862 = Value(true));
return ({ const Value t304208 = G.host4_6744; ({ const Value t304209[] = {TX(3009), made(SHAPE(1209), {Value(70.0), (truthy(G.latch_6869) ? Value(G.most_6870) : v_123652)})}; invoke(t304208, NM(2528), SITE(206075), t304209, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t304211 = ({ const Value t304210 = G.latch_6869; !truthy(t304210) ? t304210 : Value((G.most_6870 > 0.3)); }); !truthy(t304211) ? t304211 : call(G.keeps2_6874, undefined, nullptr, uint32_t(0)); }))) {
{
(void)(G.handOn_6862 = Value(false));
return call(G.setHand_6876, undefined, nullptr, uint32_t(0));
}
}
(void)(G.handOn_6862 = Value(false));
(void)(G.handSelf_6865 = false);
(void)({ const Value t304212 = G.host4_6744; ({ const Value t304213[] = {TX(3009), made(SHAPE(1209), {Value(70.0), Value(0.0)})}; invoke(t304212, NM(2528), SITE(206076), t304213, uint32_t(2)); }); });
return undefined;
}
// function 194692
Value w23771(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6910 = Value(0.0));
(void)({ const Value t304376[] = {Value(true)}; call(G.crank7_6924, undefined, t304376, uint32_t(1)); });
return undefined;
}
// function 194856
Value w23812(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.menuNow_7067, undefined, nullptr, uint32_t(0));
}
// function 195251
Value w23855(const Call& c) { Globals& G = *now_; (void)c;     Value side8_123746 = c[0]; 
return (truthy(G.hello_6984) ? ({ const Value t304747 = G.hello_6984; ({ const Value t304748[] = {side8_123746}; invoke(t304747, NM(2613), SITE(206577), t304748, uint32_t(1)); }); }) : ({ const Value t304749 = G.tour_7081; ({ const Value t304750[] = {side8_123746}; invoke(t304749, NM(2613), SITE(206578), t304750, uint32_t(1)); }); }));
}
// function 195376
Value w23924(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_123862 = c.fn->held_()[0]; const Value m3_123861 = c.fn->held_()[1];  Value k_123868 = c[0]; 
const Value t305100 = listOf(({ const Value t305098 = G.RULES_4792; ({ const Value t305099[] = {Value(function(w23925, "", 1, {k_123868}, 2))}; invoke(t305098, NM(208), SITE(206852), t305099, uint32_t(1)); }); })); Value name_123869 = element(t305100, 1.0); Value o_123870 = element(t305100, 2.0); Value note2_123871 = element(t305100, 4.0);
return ({ const Value t305101[] = {add(TX(19291), k_123868), (equal(k_123868, TX(113)) ? TX(19420) : (equal(k_123868, TX(13953)) ? TX(19421) : name_123869)), o_123870, element(get(G.S43_6763, NM(2537), SITE(206853)), k_123868), add(note2_123871, (truthy(({ const Value t305102 = fr_123862; ({ const Value t305103[] = {k_123868}; invoke(t305102, NM(443), SITE(206854), t305103, uint32_t(1)); }); })) ? TX(19422) : TX(2))), (truthy(({ const Value t305104 = m3_123861; ({ const Value t305105[] = {k_123868}; invoke(t305104, NM(443), SITE(206855), t305105, uint32_t(1)); }); })) ? TX(5183) : TX(2))}; call(G.ask_7009, undefined, t305101, uint32_t(6)); });
}
// function 195387
Value w23929(const Call& c) { (void)c;   const Value k_123878 = c.fn->held_()[0];  Value q2_123879 = c[0]; 
return Value(equal(element(q2_123879, 0.0), k_123878));
}
// function 196099
Value w24062(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3289), {get(G.S43_6763, NM(956), SITE(207622))});
}
// spoken 196887
Value w24228(const Call& c) { Globals& G = *now_; (void)c;     Value s2_124193 = c[0]; 
for (Walk t306754(G.KEYS3_7155); t306754.next();) { const Value t306755 = listOf(t306754.now()); Value q2_124194 = element(t306755, 0.0); Value a2_124195 = element(t306755, 1.0); Value w_124196 = element(t306755, 2.0); Value t306756 = element(t306755, 3.0); if (t306756.undef()) t306756 = TX(2); Value z_124197 = t306756;
if (truthy(({ const Value t306757 = q2_124194; ({ const Value t306758[] = {s2_124193}; invoke(t306757, NM(72), SITE(208165), t306758, uint32_t(1)); }); }))) {
{
Value n3_124198 = ({ const Value t306759 = G.pad2_7152; ({ const Value t306760[] = {element(({ const Value t306761[] = {element(get(G.pad2_7152, NM(16), SITE(208166)), a2_124195)}; call(G.codes_5586, undefined, t306761, uint32_t(1)); }), 0.0)}; invoke(t306759, NM(91), SITE(208167), t306760, uint32_t(1)); }); });
return (truthy(n3_124198) ? ({ const Value t306762 = s2_124193; ({ const Value t306763[] = {q2_124194, add(add(w_124196, n3_124198), z_124197)}; invoke(t306762, NM(1654), SITE(208168), t306763, uint32_t(2)); }); }) : s2_124193);
}
}
}
return s2_124193;
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)f139, "traffic.js:522 fend"},
{(const void*)f146, "traffic.js:674 roofglass"},
{(const void*)w266, "carart.js:1396 bezierCurveTo"},
{(const void*)f301, "carart.js:1509 drawCar"}, {(const void*)w301, "carart.js:1509 drawCar"},
{(const void*)f315, "carart.js:1524 lay5"},
{(const void*)f376, "sides.js:15 V5"},
{(const void*)f390, "townfolk.js:36 at19"},
{(const void*)f416, "form.js:58 onto2"},
{(const void*)f439, "shadows.js:40 hull3"},
{(const void*)f613, "window.js:9 box11"},
{(const void*)f660, "bends.js:18 straight4"},
{(const void*)w733, "road.js:168 function"},
{(const void*)f928, "blobs.js:8 reach2"},
{(const void*)w975, "figure.js:207 beer"},
{(const void*)w1092, "fauna.js:199 function"},
{(const void*)w1105, "fauna.js:278 function"},
{(const void*)f1106, "fauna.js:280 edge7"},
{(const void*)f1123, "wildkin.js:48 put7"},
{(const void*)w1128, "wildkin.js:56 function"},
{(const void*)w1199, "stationroom.js:98 function"},
{(const void*)f1276, "restplace.js:36 restFront"},
{(const void*)w1293, "restplace.js:47 function"},
{(const void*)w1362, "stationlocal.js:70 function"},
{(const void*)g1464, "stationlocal.js:134 function"}, {(const void*)w1464, "stationlocal.js:134 function"},
{(const void*)g1507, "stationlocal.js:162 function"}, {(const void*)w1507, "stationlocal.js:162 function"},
{(const void*)w1532, "stationwild.js:17 function"},
{(const void*)g1684, "stationrest.js:49 function"}, {(const void*)w1684, "stationrest.js:49 function"},
{(const void*)w1694, "stationrest.js:54 function"},
{(const void*)w1827, "stationmoon.js:16 function"},
{(const void*)f1946, "roadherd.js:73 board2"},
{(const void*)w1958, "cloudpaint.js:28 heaps"},
{(const void*)w2125, "roadpaint.js:27 function"},
{(const void*)w2133, "roadpaint.js:38 function"},
{(const void*)w2171, "roadpaint.js:73 function"},
{(const void*)f2251, "lightview.js:26 halo2"},
{(const void*)f2323, "roadview.js:421 parcels"},
{(const void*)f2458, "roadview.js:669 along4"}, {(const void*)w2458, "roadview.js:669 along4"},
{(const void*)f2556, "roadview.js:881 zOf2"},
{(const void*)f2582, "roadview.js:204 beamOf"},
{(const void*)f2592, "roadview.js:208 tone3"}, {(const void*)w2592, "roadview.js:208 tone3"},
{(const void*)w2604, "roadview.js:218 function"},
{(const void*)f2748, "alpsland.js:81 full"},
{(const void*)f2759, "nevadaview.js:67 rigTrailer"}, {(const void*)w2759, "nevadaview.js:67 rigTrailer"},
{(const void*)f2771, "nevadaview.js:97 buttes"},
{(const void*)f2790, "nevadaview.js:130 at19"},
{(const void*)f2803, "nevadaview.js:147 googie"},
{(const void*)f2850, "nevadaland.js:70 r4"},
{(const void*)f2944, "nevadacity.js:150 carpet"},
{(const void*)w2950, "nevadacity.js:155 function"},
{(const void*)w3003, "africaview.js:88 function"},
{(const void*)f3227, "africaplaces.js:74 mudhouse"},
{(const void*)w3250, "africaplaces.js:113 function"},
{(const void*)f3395, "moonplace.js:50 roofAt"},
{(const void*)w3398, "moonstamp.js:42 lay2"},
{(const void*)f3414, "mooncity.js:26 r4"},
{(const void*)f3415, "mooncity.js:28 put2"},
{(const void*)f3515, "mooncity.js:138 heap4"}, {(const void*)w3515, "mooncity.js:138 heap4"},
{(const void*)w3684, "moonrest.js:16 function"},
{(const void*)f3879, "japantokyo.js:191 rails2"},
{(const void*)f4085, "bridges.js:31 A3"},
{(const void*)f4109, "earth.js:41 step5"},
{(const void*)w4334, "roofs.js:129 function"},
{(const void*)w4375, "portal.js:37 function"},
{(const void*)f4400, "borewall.js:28 V5"},
{(const void*)f4513, "mend.js:24 join2"},
{(const void*)f4521, "canyon.js:15 below4"},
{(const void*)w4594, "form3.js:69 function"},
{(const void*)w4606, "form3.js:102 function"},
{(const void*)f4623, "form3.js:144 bf"}, {(const void*)w4623, "form3.js:144 bf"},
{(const void*)f4851, "meet.js:17 fr"},
{(const void*)f4856, "meet.js:35 h4"},
{(const void*)f4899, "gate.js:26 at19"},
{(const void*)f4909, "gate.js:31 frame5"},
{(const void*)f4973, "cliffs.js:18 quad2"},
{(const void*)w5027, "skin.js:22 function"},
{(const void*)w5047, "skin.js:39 function"},
{(const void*)w5105, "solid.js:52 topH"},
{(const void*)f5240, "solid.js:147 tube8"}, {(const void*)w5240, "solid.js:147 tube8"},
{(const void*)w5259, "solid.js:160 function"},
{(const void*)f5350, "fork.js:28 edge7"},
{(const void*)f5385, "strip.js:8 glyph"},
{(const void*)f5501, "board.js:80 path4"},
{(const void*)w5566, "builder.js:89 function"},
{(const void*)w5968, "career.js:929 function"},
{(const void*)w6043, "shoprudy.js:33 function"},
{(const void*)w6061, "shoprudy.js:39 function"},
{(const void*)w6140, "shopunder.js:47 function"},
{(const void*)w6181, "shopollie.js:73 function"},
{(const void*)w6256, "shopdrive.js:48 function"},
{(const void*)w6294, "shophome.js:57 function"},
{(const void*)f6448, "shopshed.js:237 slide4"},
{(const void*)w6564, "shopacts.js:39 function"},
{(const void*)w6584, "shopacts.js:62 draw"},
{(const void*)w6792, "storyart.js:154 back"},
{(const void*)f6829, "main.js:102 tryOut"},
{(const void*)w7026, "draw.js:193 suits"},
{(const void*)w7052, "draw.js:228 dusk"},
{(const void*)w7071, "draw.js:254 function"},
{(const void*)f7088, "draw.js:267 speed"},
{(const void*)f7162, "dials2.js:16 clear2"},
{(const void*)w7168, "dials2.js:29 function"},
{(const void*)w7171, "dials2.js:33 back"},
{(const void*)w7217, "dials2.js:163 max"},
{(const void*)w7262, "dials2.js:281 back"},
{(const void*)w7266, "dials2.js:293 max"},
{(const void*)w7272, "dials2.js:309 back"},
{(const void*)w7370, "dials.js:58 function"},
{(const void*)w7456, "dials.js:191 function"},
{(const void*)w7518, "dials.js:344 back"},
{(const void*)w7538, "dials.js:383 live"},
{(const void*)w7549, "dials.js:401 function"},
{(const void*)w7623, "dials.js:502 cog"},
{(const void*)f7705, "clocks.js:115 a2"},
{(const void*)w7734, "clocks.js:217 function"},
{(const void*)w7747, "clocks.js:233 function"},
{(const void*)w7827, "report.js:37 function"},
{(const void*)w7832, "report.js:42 function"},
{(const void*)w7852, "ready.js:16 off"},
{(const void*)w7860, "ready.js:26 rgb2"},
{(const void*)w7882, "leafwork.js:73 function"},
{(const void*)w7974, "paint.js:97 paintOf"},
{(const void*)w8026, "threewheel.js:11 flat"},
{(const void*)w8040, "threewheel.js:25 shade"},
{(const void*)w8074, "traffic.js:10 bx3"},
{(const void*)w8192, "traffic.js:264 nose"},
{(const void*)w8225, "traffic.js:308 back"},
{(const void*)w8538, "carforms.js:378 formsOf"},
{(const void*)w8543, "bodylight.js:6 run"},
{(const void*)w8585, "dusk.js:17 seatOf"},
{(const void*)w8604, "dusk.js:32 function"},
{(const void*)w8619, "carvents.js:42 without"},
{(const void*)w8660, "carart.js:1482 function"},
{(const void*)w8751, "young.js:353 front"},
{(const void*)w8853, "street.js:16 mirror"},
{(const void*)w9063, "cars2.js:121 bonnet"},
{(const void*)w9141, "hoods.js:25 lid3"},
{(const void*)w9235, "room.js:36 function"},
{(const void*)w9269, "young.js:33 door"},
{(const void*)w9494, "townside.js:84 block"},
{(const void*)w9509, "flow.js:21 to"},
{(const void*)w9579, "waterface.js:6 roughOf"},
{(const void*)w9593, "germanyview.js:23 longRoof"},
{(const void*)w9670, "germanydom.js:7 bank"},
{(const void*)w9762, "pumproofs.js:40 topSide"},
{(const void*)w9790, "germanystation.js:26 function"},
{(const void*)f9863, "alpsview.js:60 crest3"},
{(const void*)w9910, "alpsview.js:132 marmots"},
{(const void*)w9914, "alpsview.js:137 stadel"},
{(const void*)f9996, "germanysights.js:97 top3"},
{(const void*)w10012, "germanysights.js:118 houseboats"},
{(const void*)w10013, "germanysights.js:121 pier"},
{(const void*)w10109, "germanyland.js:145 function"},
{(const void*)w10112, "germanyland.js:162 r"},
{(const void*)w10212, "germanylittles.js:105 bonfire"},
{(const void*)w10276, "roadlean.js:10 secs"},
{(const void*)w10303, "roadfine.js:48 function"},
{(const void*)w10328, "roadcars.js:68 lorry"},
{(const void*)w10339, "roadcars.js:86 bags"},
{(const void*)w10565, "roadhand.js:73 strip"},
{(const void*)w10758, "roadage.js:53 function"},
{(const void*)f10789, "roadage.js:88 line10"}, {(const void*)w10789, "roadage.js:88 line10"},
{(const void*)w10816, "roadage.js:123 function"},
{(const void*)w10872, "figure.js:19 argue"},
{(const void*)w10918, "figure.js:66 drum"},
{(const void*)w10946, "figure.js:94 read"},
{(const void*)w10988, "figure.js:137 back"},
{(const void*)w11069, "roadside.js:49 cell"},
{(const void*)w11107, "roadyard.js:13 fork"},
{(const void*)w11112, "roadyard.js:22 tarmac"},
{(const void*)w11127, "roadyard.js:71 constructor"},
{(const void*)w11144, "moonsuit.js:20 outfit"},
{(const void*)w11164, "stationroom.js:26 function"},
{(const void*)w11204, "stationkinds.js:90 function"},
{(const void*)w11244, "roadstop.js:99 shop"},
{(const void*)g11370, "stationplays.js:76 function"}, {(const void*)w11370, "stationplays.js:76 function"},
{(const void*)w11412, "stationplays.js:105 when"},
{(const void*)g11428, "stationplays.js:112 function"}, {(const void*)w11428, "stationplays.js:112 function"},
{(const void*)w11479, "stationlife.js:45 function"},
{(const void*)w11717, "roadsky.js:51 pieces"},
{(const void*)w11723, "roadsky.js:73 propeller"},
{(const void*)w11729, "africabeasts.js:8 net"},
{(const void*)w11821, "shopthings.js:1 mug"},
{(const void*)w11887, "cloudpaint.js:182 cc"},
{(const void*)w12204, "shopthings.js:87 silencer"},
{(const void*)w12233, "shopthings.js:117 function"},
{(const void*)w12237, "shopthings.js:119 function"},
{(const void*)w12291, "shopwrecks.js:78 blown"},
{(const void*)w12294, "shopwrecks.js:79 pen3"},
{(const void*)w12511, "roadview.js:165 spotOf"},
{(const void*)w12541, "alpssights.js:31 borgo"},
{(const void*)w12613, "alpsvillage.js:19 lift"},
{(const void*)w12702, "alpsregions.js:5 summer"},
{(const void*)w12856, "nevadaview.js:46 paloverde"},
{(const void*)w13034, "nevadaland.js:124 function"},
{(const void*)w13156, "nevadasights.js:53 cliffhouse"},
{(const void*)w13241, "nevadasights.js:153 pivot"},
{(const void*)w13290, "nevadalittles.js:40 sunkcar"},
{(const void*)f13508, "africaplants.js:16 h4"},
{(const void*)w13523, "africaplants.js:27 tuft2"},
{(const void*)w13705, "africaview.js:31 school"},
{(const void*)w13714, "africaview.js:38 pan"},
{(const void*)w13836, "africamarket.js:27 function"},
{(const void*)w13984, "asiaview.js:274 kilns"},
{(const void*)f14071, "asiaview.js:461 r4"}, {(const void*)w14071, "asiaview.js:461 r4"},
{(const void*)w14090, "asiaplaces.js:21 function"},
{(const void*)w14117, "asiaplaces.js:170 posthall"},
{(const void*)w14160, "asiaplaces.js:212 function"},
{(const void*)w14174, "asiaplaces.js:235 toddyman"},
{(const void*)w14203, "africaplaces.js:17 ridge4"},
{(const void*)w14352, "africa.js:65 species"},
{(const void*)w14399, "asiabazaar.js:19 fish"},
{(const void*)w14418, "asiabazaar.js:34 lorry"},
{(const void*)w14463, "asia.js:7 N32"},
{(const void*)w14522, "floridaview.js:20 royal"},
{(const void*)w14539, "floridaview.js:30 mangrove"},
{(const void*)w14635, "floridaview.js:236 dolphins"},
{(const void*)w14760, "floridaplaces.js:165 function"},
{(const void*)w14806, "floridaplaces.js:209 function"},
{(const void*)w14830, "floridaplaces.js:235 function"},
{(const void*)w14852, "floridaplaces.js:256 function"},
{(const void*)w14896, "floridacity.js:23 back3"},
{(const void*)w14906, "floridacity.js:42 terrace3"},
{(const void*)w14989, "moonlock.js:13 lock"},
{(const void*)w15154, "moontown.js:100 stall"},
{(const void*)w15161, "moontown.js:108 yoga"},
{(const void*)w15194, "mooncity.js:16 function"},
{(const void*)w15211, "mooncity.js:89 FOUNTAIN"},
{(const void*)w15234, "mooncity.js:196 open5"},
{(const void*)w15439, "dreamview.js:164 probe"},
{(const void*)w15485, "japankit.js:19 crop2"},
{(const void*)w15537, "japankit.js:106 treeOf"},
{(const void*)f15564, "japantokyo.js:22 y"},
{(const void*)w15572, "japantokyo.js:35 nightly"},
{(const void*)f15660, "japanplaces.js:40 g"},
{(const void*)w15740, "japanlittles.js:29 ring3"},
{(const void*)w15919, "japan.js:61 species"},
{(const void*)w16005, "stamps.js:43 tree"},
{(const void*)w16049, "earth.js:22 needles"},
{(const void*)w16143, "roofs.js:123 stone"},
{(const void*)f16168, "rails.js:19 wet7"},
{(const void*)f16202, "rails.js:77 panes5"},
{(const void*)w16206, "portal.js:6 dim8"},
{(const void*)w16225, "sites.js:20 r"},
{(const void*)w16275, "sites.js:83 hut"},
{(const void*)w16403, "canyon.js:33 grey"},
{(const void*)w16517, "moon.js:74 function"},
{(const void*)w16555, "moon.js:110 lock"},
{(const void*)w16612, "moon.js:150 function"},
{(const void*)f16717, "moon.js:222 u"},
{(const void*)w16757, "form3.js:88 convex"},
{(const void*)w16771, "form3.js:106 function"},
{(const void*)w16772, "form3.js:106 dark4"},
{(const void*)w16815, "lineup.js:25 call"},
{(const void*)w16818, "lineup.js:30 hold"},
{(const void*)w16834, "loose.js:40 constructor"},
{(const void*)w16914, "scene.js:54 left_"},
{(const void*)f16956, "scene.js:131 f3"},
{(const void*)w17012, "scene.js:204 x"},
{(const void*)w17100, "scene.js:283 function"},
{(const void*)f17113, "scene.js:292 pts3"},
{(const void*)w17160, "scene.js:348 function"},
{(const void*)w17251, "sky.js:6 wrap"},
{(const void*)w17452, "rows.js:4 widthOf"},
{(const void*)w17523, "moonview.js:72 function"},
{(const void*)w17557, "yard.js:31 on14"},
{(const void*)w17558, "yard.js:33 list"},
{(const void*)w17667, "view.js:9 stamp"},
{(const void*)w17848, "glass.js:53 wipe"},
{(const void*)w17977, "scene.js:345 riderFlies"},
{(const void*)w18032, "scene.js:594 hole"},
{(const void*)w18113, "crash.js:126 function"},
{(const void*)w18208, "carbook.js:16 long"},
{(const void*)w18212, "order.js:4 function"},
{(const void*)w18228, "profile.js:4 pre"},
{(const void*)w18232, "profile.js:8 get"},
{(const void*)w18332, "body.js:10 tail3"},
{(const void*)w18473, "evening.js:45 typed"},
{(const void*)w18504, "crowd.js:28 roar"},
{(const void*)w18675, "surroundlife.js:75 function"},
{(const void*)w18891, "surround.js:92 function"},
{(const void*)w19016, "surround.js:229 function"},
{(const void*)w19021, "surround.js:235 function"},
{(const void*)w19023, "surround.js:238 murmur"},
{(const void*)w19041, "surround.js:262 function"},
{(const void*)w19047, "surround.js:278 drone"},
{(const void*)w19129, "station.js:155 decode"},
{(const void*)w19146, "station.js:191 ring"},
{(const void*)w19171, "station.js:232 mix"},
{(const void*)w19260, "announcer.js:82 function"},
{(const void*)w19261, "announcer.js:82 function"},
{(const void*)w19294, "announcer.js:113 function"},
{(const void*)w19509, "board.js:9 clamp27"},
{(const void*)w19519, "board.js:36 thin"},
{(const void*)w19530, "board.js:45 of3"},
{(const void*)w19626, "reins.js:10 let"},
{(const void*)w19641, "reins.js:34 block"},
{(const void*)w19664, "jolt.js:22 step"},
{(const void*)w19700, "tour.js:57 function"},
{(const void*)w19771, "tour.js:238 X"},
{(const void*)w19864, "hello.js:33 move3"},
{(const void*)w19994, "heat.js:26 unlike2"},
{(const void*)w20018, "heat.js:60 weather"},
{(const void*)w20050, "story.js:29 tease"},
{(const void*)w20051, "story.js:30 lines"},
{(const void*)w20119, "story.js:161 then"},
{(const void*)w20140, "story.js:209 then"},
{(const void*)w20316, "story.js:509 function"},
{(const void*)w20353, "career.js:22 shuffle"},
{(const void*)w20372, "career.js:115 grown5"},
{(const void*)w20408, "career.js:223 bodyBill"},
{(const void*)w20417, "career.js:239 flat10"},
{(const void*)w20429, "career.js:247 function"},
{(const void*)w20461, "career.js:315 spare3"},
{(const void*)w20516, "career.js:466 function"},
{(const void*)w20548, "career.js:494 text"},
{(const void*)w20651, "career.js:584 mixture"},
{(const void*)w20776, "career.js:956 cond"},
{(const void*)w20938, "career.js:1075 scene"},
{(const void*)w20957, "careerrun.js:26 function"},
{(const void*)w21079, "shopcar.js:13 function"},
{(const void*)w21093, "shopcar.js:40 function"},
{(const void*)w21115, "shopmarta.js:40 function"},
{(const void*)w21174, "shopollie.js:1 stove"},
{(const void*)w21182, "shopunder.js:8 function"},
{(const void*)w21204, "shopollie.js:34 folds"},
{(const void*)w21223, "shopollie.js:84 lift4"},
{(const void*)w21225, "shopollie.js:84 function"},
{(const void*)w21293, "shopollie.js:177 function"},
{(const void*)w21356, "shophome.js:1 answer"},
{(const void*)w21407, "shopdrive.js:62 function"},
{(const void*)w21448, "shophome.js:30 function"},
{(const void*)w21481, "shophome.js:90 function"},
{(const void*)w21497, "shophome.js:97 function"},
{(const void*)w21610, "shopshed.js:69 function"},
{(const void*)w21659, "shopshed.js:114 play"},
{(const void*)w21791, "shoplife.js:35 function"},
{(const void*)w21815, "shoplife.js:41 at"},
{(const void*)w21843, "shoplife.js:52 function"},
{(const void*)w21983, "shop.js:59 function"},
{(const void*)w22055, "shopview.js:18 function"},
{(const void*)f22095, "shopdeal.js:16 low9"},
{(const void*)w22118, "shopdeal.js:54 function"},
{(const void*)w22232, "firstplaces.js:43 topAt"},
{(const void*)f22348, "firstevening.js:89 at19"},
{(const void*)w22360, "firstevening.js:126 outside"},
{(const void*)w22364, "firstevening.js:138 function"},
{(const void*)w22417, "firstevening.js:186 function"},
{(const void*)w22487, "tin.js:110 function"},
{(const void*)w22548, "weekcard.js:35 block7"},
{(const void*)w22559, "weekcard.js:54 board9"},
{(const void*)w22638, "weekcard.js:126 phorn"},
{(const void*)w22675, "weekcard.js:147 function"},
{(const void*)w22719, "weekcard.js:180 doomshed"},
{(const void*)w22815, "storyart.js:60 function"},
{(const void*)w22909, "storyart.js:120 function"},
{(const void*)w23071, "storyart.js:196 over"},
{(const void*)w23192, "storyart.js:263 bake"},
{(const void*)w23238, "roadpages.js:24 me"},
{(const void*)w23293, "roadcards.js:45 europe"},
{(const void*)f23331, "roadcards.js:70 shake"},
{(const void*)w23343, "roadcards.js:79 function"},
{(const void*)w23429, "careerview.js:79 leave"},
{(const void*)w23452, "careerview.js:115 function"},
{(const void*)w23465, "careerview.js:134 draw"},
{(const void*)w23504, "careerview.js:174 folded"},
{(const void*)w23507, "careerview.js:176 function"},
{(const void*)w23536, "careerview.js:206 function"},
{(const void*)w23541, "careerview.js:210 function"},
{(const void*)w23634, "main.js:14 $"},
{(const void*)w23705, "main.js:216 unseen"},
{(const void*)w23746, "main.js:277 parkIt"},
{(const void*)w23748, "main.js:279 pull"},
{(const void*)w23771, "main.js:296 function"},
{(const void*)w23812, "main.js:315 function"},
{(const void*)w23855, "main.js:372 function"},
{(const void*)w23924, "main.js:426 function"},
{(const void*)w23929, "main.js:428 function"},
{(const void*)w24062, "main.js:543 function"},
{(const void*)w24228, "main.js:655 spoken"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
