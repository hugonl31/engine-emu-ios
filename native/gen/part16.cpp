#include "game.hpp"
// function 9308
Value w31(const Call& c) { (void)c;     Value p_8804 = c[0]; Value i_8805 = c[1]; 
return listed({element(p_8804, 0.0), add(element(p_8804, 1.0), Value(0.004))});
}
// function 9647
Value w54(const Call& c) { Globals& G = *now_; (void)c;   const double b_9033 = num(c.fn->held_()[0]); const double a2_9032 = num(c.fn->held_()[1]);  Value i_9038 = c[0]; 
return ({ const Value t686 = ({ const Value t683 = ({ const Value t682 = ({ const Value t681 = ({ const Value t679 = G.HARD_308; ({ const Value t680[] = {get(i_9038, NM(83), SITE(328))}; invoke(t679, NM(84), SITE(329), t680, uint32_t(1)); }); }); truthy(t681) ? t681 : Value(equal(get(i_9038, NM(83), SITE(330)), TX(54))); }); truthy(t682) ? t682 : Value(equal(get(i_9038, NM(83), SITE(331)), TX(55))); }); !truthy(t683) ? t683 : Value(less(get(i_9038, NM(7), SITE(332)), Value((b_9033 + 320.0)), 0)); }); !truthy(t686) ? t686 : Value(less(({ Value t685 = get(i_9038, NM(7), SITE(333)); add(t685, ({ const Value t684 = get(i_9038, NM(85), SITE(334)); truthy(t684) ? t684 : Value(0.0); })); }), Value((a2_9032 - 320.0)), 1)); });
}
// line10 20297
Value f235(double dy_10295, Value c2_10284, Value l_10290, Value n3_10292) { 
(void)({ const Value t3242 = c2_10284; invoke(t3242, NM(119), SITE(1601), nullptr, uint32_t(0)); });
(void)({ const Value t3243 = c2_10284; ({ const Value t3244[] = {element(element(l_10290, 0.0), 0.0), add(element(element(l_10290, 0.0), 1.0), Value(dy_10295))}; invoke(t3243, NM(326), SITE(1602), t3244, uint32_t(2)); }); });
{ double i_10296 = 1.0;
for (; ({ double t3246 = i_10296; (t3246 < (num(n3_10292) - 1.0)); }); (i_10296 = (i_10296 + 1.0))) {
(void)({ const Value t3247 = c2_10284; ({ const Value t3248[] = {element(element(l_10290, i_10296), 0.0), add(element(element(l_10290, i_10296), 1.0), Value(dy_10295)), Value((num(({ Value t3249 = element(element(l_10290, i_10296), 0.0); add(t3249, element(element(l_10290, (i_10296 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t3250 = element(element(l_10290, i_10296), 1.0); add(t3250, element(element(l_10290, (i_10296 + 1.0)), 1.0)); })) / 2.0) + dy_10295))}; invoke(t3247, NM(327), SITE(1603), t3248, uint32_t(4)); }); });
} }
(void)({ const Value t3251 = c2_10284; ({ const Value t3252[] = {element(element(l_10290, (num(n3_10292) - 1.0)), 0.0), add(element(element(l_10290, (num(n3_10292) - 1.0)), 1.0), Value(dy_10295))}; invoke(t3251, NM(276), SITE(1604), t3252, uint32_t(2)); }); });
return undefined;
}
// drawCar 24053
Value f301(Value ctx_10721, Value i_10722, Value x_10723, Value y_10724, Value k_10725, Value o_10726) { Globals& G = *now_; if (missing(o_10726)) o_10726 = Value(object()); 
Value a2_10727 = element(G.ART2_708, i_10722); Value d_10728 = element(G.D_685, i_10722);
if (!truthy(a2_10727)) {
return undefined;
}
Value p_10729 = f282(i_10722); Value dir_10730 = ({ const Value t4003 = get(o_10726, NM(370), SITE(2096)); truthy(t4003) ? t4003 : Value(1.0); }); double px3_10731 = (num(lengthOf(a2_10727, SITE(2097))) * num(k_10725)); bool auto3_10732 = (looseEqual(get(o_10726, NM(371), SITE(2098)), null) || equal(get(o_10726, NM(371), SITE(2099)), TX(307))); double size2_10733 = (truthy(get(a2_10727, NM(137), SITE(2100))) ? (px3_10731 * 1.8) : px3_10731); Value lv_10734 = (auto3_10732 ? Value(((size2_10733 < 28.0) ? 0.0 : ((size2_10733 < 230.0) ? 1.0 : 2.0))) : get(o_10726, NM(371), SITE(2101))); double fin_10735 = (auto3_10732 ? Jmin(1.0, Jmax(0.0, ((size2_10733 - 28.0) / 20.0))) : 1.0); double fin2_10736 = (auto3_10732 ? Jmin(1.0, Jmax(0.0, ((size2_10733 - 230.0) / 60.0))) : 1.0);
bool bare6_10737 = equal(get(o_10726, NM(204), SITE(2102)), TX(308)); Value P15_10738 = (truthy(({ const Value t4004 = get(o_10726, NM(193), SITE(2104)); !truthy(t4004) ? t4004 : Value(!bare6_10737); })) ? get(o_10726, NM(193), SITE(2103)) : null); Value tone3_10739 = ({ const Value t4005 = get(o_10726, NM(372), SITE(2105)); truthy(t4005) ? t4005 : Value(function(w302, "", 1, {}, 2)); }); Value ink2_10740 = ({ const Value t4006 = get(o_10726, NM(49), SITE(2106)); truthy(t4006) ? t4006 : G.INK_679; }); Value fill_10741 = (truthy(P15_10738) ? ({ const Value t4007[] = {get(P15_10738, NM(186), SITE(2107))}; call(tone3_10739, undefined, t4007, uint32_t(1)); }) : ({ const Value t4009 = get(o_10726, NM(204), SITE(2108)); truthy(t4009) ? t4009 : (truthy(get(o_10726, NM(373), SITE(2110))) ? ({ const Value t4008[] = {G.FILL_680, get(o_10726, NM(373), SITE(2109)), Value(0.3)}; call(G.mix4_712, undefined, t4008, uint32_t(3)); }) : G.FILL_680); })); Value lum2_10742 = (truthy(P15_10738) ? ({ const Value t4010[] = {get(P15_10738, NM(186), SITE(2111))}; call(G.lumOf_722, undefined, t4010, uint32_t(1)); }) : Value(0.0)); Value sun_10743 = (truthy(P15_10738) ? ({ const Value t4011[] = {TX(309)}; call(tone3_10739, undefined, t4011, uint32_t(1)); }) : TX(309)); Value pale2_10744 = (truthy(P15_10738) ? ({ const Value t4012[] = {G.INK_679}; call(tone3_10739, undefined, t4012, uint32_t(1)); }) : ink2_10740); bool tiny_10745 = (!truthy(lv_10734) && (px3_10731 < 26.0)); double W9_10746 = (truthy(get(o_10726, NM(233), SITE(2113))) ? 0.85 : (auto3_10732 ? (equal(lv_10734, Value(2.0)) ? (1.2 + (0.3 * fin2_10736)) : Jmax((tiny_10745 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_10727, NM(137), SITE(2112))) ? (px3_10731 * 1.3) : px3_10731) - 34.0) / 80.0))))) : (equal(lv_10734, Value(2.0)) ? 1.5 : (truthy(lv_10734) ? Jmax(0.95, Jmin(1.2, (px3_10731 / 85.0))) : Jmax((tiny_10745 ? 0.6 : 0.7), Jmin(1.1, (px3_10731 / 55.0))))))); double u_10747 = (num(k_10725) / 100.0); Value roll5_10748 = ({ const Value t4013 = get(o_10726, NM(374), SITE(2114)); truthy(t4013) ? t4013 : Value(0.0); });
(void)({ const Value t4014 = ctx_10721; invoke(t4014, NM(35), SITE(2115), nullptr, uint32_t(0)); });
(void)({ const Value t4015 = ctx_10721; const Value t4017 = get(t4015, NM(30), SITE(2116)); const double t4018 = (num(t4017) * num(({ const Value t4019 = get(o_10726, NM(375), SITE(2117)); !t4019.none() ? t4019 : Value(1.0); }))); set(t4015, NM(30), Value(t4018), SITE(2118)); t4018; });
(void)({ const Value t4020 = ctx_10721; ({ const Value t4021[] = {x_10723, y_10724}; invoke(t4020, NM(187), SITE(2119), t4021, uint32_t(2)); }); });
(void)({ const Value t4022 = ctx_10721; ({ const Value t4023[] = {Value((num(dir_10730) * u_10747)), Value((-u_10747))}; invoke(t4022, NM(188), SITE(2120), t4023, uint32_t(2)); }); });
if (truthy(get(o_10726, NM(376), SITE(2121)))) {
{
double h4_10793 = (num(get(element(get(a2_10727, NM(236), SITE(2122)), 0.0), NM(61), SITE(2123))) * 100.0);
(void)({ const Value t4024 = ctx_10721; ({ const Value t4025[] = {Value(0.0), Value(h4_10793)}; invoke(t4024, NM(187), SITE(2124), t4025, uint32_t(2)); }); });
(void)({ const Value t4026 = ctx_10721; ({ const Value t4027[] = {get(o_10726, NM(376), SITE(2125))}; invoke(t4026, NM(279), SITE(2126), t4027, uint32_t(1)); }); });
(void)({ const Value t4028 = ctx_10721; ({ const Value t4029[] = {Value(0.0), Value((-h4_10793))}; invoke(t4028, NM(187), SITE(2127), t4029, uint32_t(2)); }); });
}
}
(void)({ const Value t4031 = ({ const Value t4030 = TX(225); set(ctx_10721, NM(325), t4030, SITE(2128)); t4030; }); set(ctx_10721, NM(303), t4031, SITE(2129)); t4031; });
Value base11_10749 = get(ctx_10721, NM(30), SITE(2130));
const Value t4034 = listOf(({ const Value t4033 = get(d_10728, NM(189), SITE(2131)); truthy(t4033) ? t4033 : listed({get(d_10728, NM(227), SITE(2132)), ({ const Value t4032[] = {i_10722}; call(G.lowOf_718, undefined, t4032, uint32_t(1)); })}); })); Value topL_10752 = element(t4034, 0.0); Value footL_10753 = element(t4034, 1.0); Value edge7_10754 = ((!truthy(P15_10738) || bare6_10737) ? ink2_10740 : ({ const Value t4035 = Value(function(w305, "", 0, {ctx_10721, topL_10752, footL_10753, fill_10741, pale2_10744, lum2_10742}, 2)); call(t4035, undefined, nullptr, uint32_t(0)); }));
Value roof6_10755 = (truthy(({ const Value t4039 = ({ const Value t4038 = ({ const Value t4037 = P15_10738; !truthy(t4037) ? t4037 : get(P15_10738, NM(13), SITE(2134)); }); !truthy(t4038) ? t4038 : Value(!truthy(get(P15_10738, NM(377), SITE(2135)))); }); !truthy(t4039) ? t4039 : Value(!bare6_10737); })) ? ({ const Value t4036[] = {get(P15_10738, NM(13), SITE(2133))}; call(tone3_10739, undefined, t4036, uint32_t(1)); }) : fill_10741); Value lit8_10756 = ((!truthy(P15_10738) || bare6_10737) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof6_10755, sun_10743, Value(0.0)})}));
if (truthy(({ const Value t4041 = ({ const Value t4040 = lengthOf(lit8_10756, SITE(2136)); !truthy(t4040) ? t4040 : get(o_10726, NM(66), SITE(2137)); }); !truthy(t4041) ? t4041 : Value(less(get(get(o_10726, NM(66), SITE(2138)), NM(152), SITE(2139)), Value(0.03), 1)); }))) {
(void)({ const Value t4042 = lit8_10756; ({ const Value t4043[] = {listed({Value((num(get(get(o_10726, NM(66), SITE(2140)), NM(7), SITE(2141))) * num(dir_10730))), get(get(o_10726, NM(66), SITE(2142)), NM(8), SITE(2143)), get(get(o_10726, NM(66), SITE(2144)), NM(152), SITE(2145)), roof6_10755, get(get(o_10726, NM(66), SITE(2146)), NM(186), SITE(2147)), Value(1.0)})}; invoke(t4042, NM(2), SITE(2148), t4043, uint32_t(1)); }); });
}


Value rgb12_10759 = ({ const Value t4048 = ({ const Value t4046 = ({ const Value t4044 = sun_10743; ({ const Value t4045[] = {regex(TX(310), "gi")}; invoke(t4044, NM(309), SITE(2149), t4045, uint32_t(1)); }); }); ({ const Value t4047[] = {Value(function(w310, "", 1, {}, 2))}; invoke(t4046, NM(16), SITE(2150), t4047, uint32_t(1)); }); }); ({ const Value t4049[] = {TX(1)}; invoke(t4048, NM(17), SITE(2151), t4049, uint32_t(1)); }); }); Value grey2_10760 = (truthy(P15_10738) ? ({ const Value t4050[] = {TX(311)}; call(tone3_10739, undefined, t4050, uint32_t(1)); }) : ink2_10740); Value rubber2_10761 = (!truthy(P15_10738) ? ink2_10740 : Value(function(w311, "", 1, {ctx_10721, tone3_10739}, 2)));










Value open11_10773 = ({ const Value t4051 = get(d_10728, NM(378), SITE(2152)); truthy(t4051) ? t4051 : Value(equal(i_10722, Value(44.0))); }); Value holes2_10774 = (truthy(({ const Value t4053 = open11_10773; !truthy(t4053) ? t4053 : get(p_10729, NM(228), SITE(2154)); })) ? ({ const Value t4052[] = {TX(312)}; construct(global(NM(274), SITE(2153)), t4052, uint32_t(1)); }) : null);
if (truthy(holes2_10774)) {
(void)({ const Value t4054 = holes2_10774; ({ const Value t4055[] = {get(p_10729, NM(228), SITE(2155))}; invoke(t4054, NM(379), SITE(2156), t4055, uint32_t(1)); }); });
}

if (!equal(ctx_10721, G.onto_688)) {
{
(void)(G.onto_688 = ctx_10721);
(G.canvas_689 = (G.canvas_689 + 1.0));
}
}
Value night11_10776 = ({ Value t4057 = (truthy(P15_10738) ? ({ const Value t4056[] = {TX(313)}; call(tone3_10739, undefined, t4056, uint32_t(1)); }) : TX(2)); add(t4057, Value(G.canvas_689)); }); Value inked2_10778 = (truthy(P15_10738) ? grey2_10760 : ink2_10740);

Value lean6_10780 = ({ Value t4061 = ({ const Value t4058 = get(o_10726, NM(380), SITE(2157)); truthy(t4058) ? t4058 : Value(0.0); }); add(t4061, Value(({ Value t4060 = get(a2_10727, NM(244), SITE(2158)); (num(t4060) * (1.0 - num(({ const Value t4059 = get(o_10726, NM(381), SITE(2159)); truthy(t4059) ? t4059 : Value(0.0); })))); }))); });





Value wheel6_10788 = Value(function(w351, "wheel6", 2, {o_10726, ctx_10721, roll5_10748, dir_10730, p_10729, lv_10734, Value(W9_10746), Value(u_10747), base11_10749, P15_10738, rubber2_10761, ink2_10740, tone3_10739, Value(fin2_10736), a2_10727, Value(bare6_10737), Value(tiny_10745)}, 2));

if (({ Value t4062 = get(o_10726, NM(382), SITE(2160)); !equal(t4062, ({ 0.0; undefined; })); })) {
{
(void)({ Value t4064 = ({ Value t4063 = get(a2_10727, NM(236), SITE(2161)); element(t4063, get(o_10726, NM(382), SITE(2162))); }); f351(t4064, get(o_10726, NM(382), SITE(2163)), o_10726, ctx_10721, roll5_10748, dir_10730, p_10729, lv_10734, W9_10746, u_10747, base11_10749, P15_10738, rubber2_10761, ink2_10740, tone3_10739, fin2_10736, a2_10727, bare6_10737, tiny_10745); });
(void)({ const Value t4065 = ctx_10721; invoke(t4065, NM(40), SITE(2164), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t4066 = ctx_10721; invoke(t4066, NM(35), SITE(2165), nullptr, uint32_t(0)); });
(void)f329(o_10726, ctx_10721, lean6_10780, a2_10727, d_10728);
(void)f319(get(p_10729, NM(158), SITE(2166)), (W9_10746 * 0.8), 0.6, undefined, P15_10738, fill_10741, base11_10749, ctx_10721, o_10726, lv_10734, d_10728, edge7_10754, grey2_10760, ink2_10740, u_10747, sun_10743, lum2_10742, topL_10752, footL_10753, rgb12_10759);
(void)({ Value t4067 = get(p_10729, NM(383), SITE(2167)); f304(t4067, (bare6_10737 ? null : G.VOID_683), undefined, undefined, base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747); });
(void)f328(get(p_10729, NM(384), SITE(2168)), lv_10734, tiny_10745, o_10726, fin2_10736, fin_10735, bare6_10737, W9_10746, ink2_10740, ctx_10721, P15_10738, fill_10741, base11_10749, d_10728, tone3_10739, p_10729, inked2_10778, u_10747, grey2_10760, edge7_10754, sun_10743, lum2_10742, topL_10752, footL_10753, rgb12_10759, night11_10776);
(void)({ const Value t4068 = ctx_10721; invoke(t4068, NM(40), SITE(2169), nullptr, uint32_t(0)); });
if (truthy(({ const Value t4069 = lv_10734; !truthy(t4069) ? t4069 : P15_10738; }))) {
for (Walk t4070(get(p_10729, NM(308), SITE(2170))); t4070.next();) { Value q2_11100 = t4070.now();
(void)f234(ctx_10721, q2_11100, base11_10749, tone3_10739, !!truthy(get(o_10726, NM(233), SITE(2171))));
}
} else {
if (truthy(lv_10734)) {
for (Walk t4071(get(p_10729, NM(308), SITE(2172))); t4071.next();) { Value q2_11101 = t4071.now();
{
(void)({ const Value t4072 = base11_10749; set(ctx_10721, NM(30), t4072, SITE(2173)); t4072; });
(void)({ const Value t4073 = fill_10741; set(ctx_10721, NM(289), t4073, SITE(2174)); t4073; });
(void)({ const double t4074 = (2.0 * num(get(q2_11101, NM(61), SITE(2175)))); set(ctx_10721, NM(290), Value(t4074), SITE(2176)); t4074; });
(void)({ const Value t4075 = ctx_10721; invoke(t4075, NM(119), SITE(2177), nullptr, uint32_t(0)); });
(void)({ const Value t4076 = get(q2_11101, NM(117), SITE(2178)); ({ const Value t4077[] = {Value(function(w355, "", 2, {ctx_10721}, 2))}; invoke(t4076, NM(21), SITE(2179), t4077, uint32_t(1)); }); });
(void)({ const Value t4078 = ctx_10721; invoke(t4078, NM(291), SITE(2180), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_10728, NM(177), SITE(2181)), TX(120))) {
{
(void)({ Value t4079 = get(p_10729, NM(353), SITE(2182)); f304(t4079, (bare6_10737 ? null : G.VOID_683), undefined, undefined, base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747); });
(void)f353(a2_10727, wheel6_10788, P15_10738, lv_10734, d_10728, o_10726, ctx_10721, base11_10749, fin_10735);
}
}
(void)({ const Value t4080 = ctx_10721; invoke(t4080, NM(35), SITE(2183), nullptr, uint32_t(0)); });
(void)f329(o_10726, ctx_10721, lean6_10780, a2_10727, d_10728);
if (!tiny_10745) {
(void)f319(get(p_10729, NM(58), SITE(2184)), (W9_10746 * 0.9), 0.8, undefined, P15_10738, fill_10741, base11_10749, ctx_10721, o_10726, lv_10734, d_10728, edge7_10754, grey2_10760, ink2_10740, u_10747, sun_10743, lum2_10742, topL_10752, footL_10753, rgb12_10759);
}
(void)f328(get(p_10729, NM(385), SITE(2185)), lv_10734, tiny_10745, o_10726, fin2_10736, fin_10735, bare6_10737, W9_10746, ink2_10740, ctx_10721, P15_10738, fill_10741, base11_10749, d_10728, tone3_10739, p_10729, inked2_10778, u_10747, grey2_10760, edge7_10754, sun_10743, lum2_10742, topL_10752, footL_10753, rgb12_10759, night11_10776);
(void)({ const Value t4081 = ctx_10721; invoke(t4081, NM(40), SITE(2186), nullptr, uint32_t(0)); });
(void)({ const Value t4082 = ctx_10721; invoke(t4082, NM(35), SITE(2187), nullptr, uint32_t(0)); });
(void)f329(o_10726, ctx_10721, lean6_10780, a2_10727, d_10728);
if (truthy(({ const Value t4083 = get(p_10729, NM(386), SITE(2188)); !truthy(t4083) ? t4083 : lv_10734; }))) {
(void)f304(get(p_10729, NM(386), SITE(2189)), null, Value((W9_10746 * 0.9)), Value((0.75 * fin_10735)), base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747);
}
(void)f324(undefined, o_10726, p_10729, tone3_10739, d_10728, base11_10749, ctx_10721, tiny_10745, ink2_10740, grey2_10760, u_10747, lv_10734, P15_10738, rgb12_10759);
if (truthy(({ const Value t4084 = holes2_10774; !truthy(t4084) ? t4084 : P15_10738; }))) {
{
(void)({ const Value t4085 = ctx_10721; invoke(t4085, NM(35), SITE(2190), nullptr, uint32_t(0)); });
(void)({ const Value t4086 = ctx_10721; ({ const Value t4087[] = {holes2_10774, TX(194)}; invoke(t4086, NM(121), SITE(2191), t4087, uint32_t(2)); }); });
}
}
(void)({ Value t4088 = get(p_10729, NM(143), SITE(2192)); f304(t4088, fill_10741, Value((truthy(P15_10738) ? 0.0 : W9_10746)), undefined, base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747); });
if (truthy(P15_10738)) {
(void)f316(get(p_10729, NM(143), SITE(2193)), Value(1.0), P15_10738, d_10728, ctx_10721, base11_10749, tone3_10739, p_10729, lv_10734, o_10726, px3_10731, a2_10727, i_10722, lit8_10756, topL_10752, footL_10753, lum2_10742, rgb12_10759, sun_10743);
}
(void)({ Value t4089 = get(p_10729, NM(65), SITE(2194)); Value t4090 = G.GLASS_681; f304(t4089, t4090, Value((truthy(lv_10734) ? (W9_10746 * 0.7) : 0.0)), Value((0.7 * fin_10735)), base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747); });
if (truthy(({ const Value t4091 = get(p_10729, NM(312), SITE(2195)); !truthy(t4091) ? t4091 : lv_10734; }))) {
{
(void)({ Value t4093 = get(p_10729, NM(312), SITE(2196)); f304(t4093, (truthy(P15_10738) ? ({ const Value t4092[] = {TX(314)}; call(tone3_10739, undefined, t4092, uint32_t(1)); }) : fill_10741), Value((W9_10746 * 0.6)), Value((0.6 * fin_10735)), base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747); });
if (truthy(({ const Value t4094 = P15_10738; !truthy(t4094) ? t4094 : get(o_10726, NM(233), SITE(2197)); }))) {
{
for (Walk t4095(get(p_10729, NM(354), SITE(2198))); t4095.next();) { Value q2_11104 = t4095.now();
if ((({ Value t4096 = element(get(q2_11104, NM(8), SITE(2199)), 1.0); (num(t4096) - num(element(get(q2_11104, NM(8), SITE(2200)), 0.0))); }) > 1.5)) {
(void)f233(ctx_10721, q2_11104, base11_10749, tone3_10739);
}
}
}
}
}
}
if (truthy(lv_10734)) {
for (Walk t4097(get(p_10729, NM(63), SITE(2201))); t4097.next();) { Value q2_11105 = t4097.now();
if (truthy(P15_10738)) { (void)f232(ctx_10721, q2_11105, base11_10749, tone3_10739, !!truthy(get(o_10726, NM(233), SITE(2202))));
 } else { (void)f304(get(q2_11105, NM(124), SITE(2203)), fill_10741, Value((W9_10746 * 0.6)), Value((0.6 * fin_10735)), base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747);
 }
}
}
if (truthy(({ const Value t4098 = holes2_10774; !truthy(t4098) ? t4098 : P15_10738; }))) {
(void)({ const Value t4099 = ctx_10721; invoke(t4099, NM(40), SITE(2204), nullptr, uint32_t(0)); });
}
(void)f325(get(p_10729, NM(228), SITE(2205)), open11_10773, P15_10738, ctx_10721, d_10728, rgb12_10759, base11_10749, tone3_10739, lv_10734, W9_10746, edge7_10754, o_10726, p_10729, i_10722, fin2_10736, a2_10727, u_10747, grey2_10760, ink2_10740);
if (truthy(({ const Value t4100 = get(p_10729, NM(387), SITE(2206)); !truthy(t4100) ? t4100 : lv_10734; }))) {
(void)({ Value t4102 = get(p_10729, NM(387), SITE(2207)); f304(t4102, (truthy(P15_10738) ? ({ const Value t4101[] = {TX(315)}; call(tone3_10739, undefined, t4101, uint32_t(1)); }) : G.GLASS_681), Value((W9_10746 * 0.5)), Value((0.3 * fin_10735)), base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747); });
}
if (truthy(get(p_10729, NM(356), SITE(2208)))) {
for (Walk t4103(get(p_10729, NM(356), SITE(2209))); t4103.next();) { Value q2_11106 = t4103.now();
{
if (truthy(P15_10738)) {
(void)f221(ctx_10721, q2_11106, base11_10749, rgb12_10759, !!truthy(get(o_10726, NM(233), SITE(2210))));
} else {
if (!equal(get(q2_11106, NM(83), SITE(2211)), TX(212))) {
(void)({ Value t4104 = get(q2_11106, NM(124), SITE(2212)); f304(t4104, G.GLASS_681, undefined, undefined, base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747); });
}
}
}
}
}
if (truthy(({ const Value t4105 = lv_10734; !truthy(t4105) ? t4105 : P15_10738; }))) {
{
Value L5_11107 = (truthy(get(o_10726, NM(233), SITE(2214))) ? get(p_10729, NM(233), SITE(2213)) : p_10729);
if (truthy(get(o_10726, NM(233), SITE(2215)))) {
{
(void)({ const Value t4106 = get(L5_11107, NM(357), SITE(2216)); ({ const Value t4107[] = {Value(function(w356, "", 1, {ctx_10721, rgb12_10759, base11_10749, Value(fin2_10736), Value(u_10747)}, 2))}; invoke(t4106, NM(21), SITE(2217), t4107, uint32_t(1)); }); });
(void)({ const Value t4108 = get(L5_11107, NM(196), SITE(2218)); ({ const Value t4109[] = {Value(function(w357, "", 1, {ctx_10721, rgb12_10759, base11_10749, Value(fin2_10736), Value(u_10747)}, 2))}; invoke(t4108, NM(21), SITE(2219), t4109, uint32_t(1)); }); });
if (truthy(get(L5_11107, NM(360), SITE(2220)))) {
{
(void)({ const double t4110 = (num(base11_10749) * fin2_10736); set(ctx_10721, NM(30), Value(t4110), SITE(2221)); t4110; });
(void)({ const Value t4112 = ({ const Value t4111[] = {TX(316)}; call(tone3_10739, undefined, t4111, uint32_t(1)); }); set(ctx_10721, NM(27), t4112, SITE(2222)); t4112; });
(void)({ const Value t4113 = ctx_10721; ({ const Value t4114[] = {get(L5_11107, NM(360), SITE(2223))}; invoke(t4113, NM(204), SITE(2224), t4114, uint32_t(1)); }); });
}
}
(void)f321(get(L5_11107, NM(359), SITE(2225)), Jmax(1.1, (0.4 * u_10747)), (0.8 * fin_10735), lit8_10756, lum2_10742, ctx_10721, o_10726, u_10747, base11_10749, topL_10752, footL_10753, fill_10741, d_10728);
}
}
(void)({ Value t4115 = get(L5_11107, NM(259), SITE(2226)); f321(t4115, (truthy(get(o_10726, NM(233), SITE(2227))) ? Jmax(1.1, (0.42 * u_10747)) : (equal(lv_10734, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_10735), lit8_10756, lum2_10742, ctx_10721, o_10726, u_10747, base11_10749, topL_10752, footL_10753, fill_10741, d_10728); });
(void)f322(get(L5_11107, NM(388), SITE(2228)), fin_10735, lit8_10756, ctx_10721, lum2_10742, u_10747, base11_10749, topL_10752, footL_10753, fill_10741, d_10728);
if (equal(lv_10734, Value(2.0))) {
(void)({ Value t4116 = get(L5_11107, NM(389), SITE(2229)); f321(t4116, (truthy(get(o_10726, NM(233), SITE(2230))) ? Jmax(0.8, (0.3 * u_10747)) : 0.8), (0.6 * fin2_10736), lit8_10756, lum2_10742, ctx_10721, o_10726, u_10747, base11_10749, topL_10752, footL_10753, fill_10741, d_10728); });
}
(void)f313(get(p_10729, NM(143), SITE(2231)), P15_10738, lv_10734, W9_10746, edge7_10754, ctx_10721, lit8_10756, fin2_10736, u_10747, base11_10749, topL_10752, footL_10753, lum2_10742, fill_10741, d_10728);
}
} else {
if (truthy(P15_10738)) {
{
(void)f313(get(p_10729, NM(143), SITE(2232)), P15_10738, lv_10734, W9_10746, edge7_10754, ctx_10721, lit8_10756, fin2_10736, u_10747, base11_10749, topL_10752, footL_10753, lum2_10742, fill_10741, d_10728);
}
} else {
if (truthy(lv_10734)) {
{
(void)({ Value t4117 = get(p_10729, NM(259), SITE(2233)); f304(t4117, null, Value((equal(lv_10734, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_10735)), base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747); });
(void)f304(get(p_10729, NM(388), SITE(2234)), null, Value(0.9), Value((0.72 * fin_10735)), base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747);
if (equal(lv_10734, Value(2.0))) {
(void)f304(get(p_10729, NM(389), SITE(2235)), null, Value(0.75), Value((0.5 * fin2_10736)), base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747);
}
}
}
}
}
if ((!tiny_10745 || !truthy(get(a2_10727, NM(137), SITE(2236))))) {
{
(void)({ Value t4118 = get(p_10729, NM(390), SITE(2237)); f304(t4118, fill_10741, Value((truthy(P15_10738) ? 0.0 : W9_10746)), undefined, base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747); });
if (truthy(({ const Value t4119 = P15_10738; !truthy(t4119) ? t4119 : get(p_10729, NM(390), SITE(2238)); }))) {
{
(void)f316(get(p_10729, NM(390), SITE(2239)), undefined, P15_10738, d_10728, ctx_10721, base11_10749, tone3_10739, p_10729, lv_10734, o_10726, px3_10731, a2_10727, i_10722, lit8_10756, topL_10752, footL_10753, lum2_10742, rgb12_10759, sun_10743);
(void)f313(get(p_10729, NM(390), SITE(2240)), P15_10738, lv_10734, W9_10746, edge7_10754, ctx_10721, lit8_10756, fin2_10736, u_10747, base11_10749, topL_10752, footL_10753, lum2_10742, fill_10741, d_10728);
}
}
}
}
(void)f328(get(p_10729, NM(391), SITE(2241)), lv_10734, tiny_10745, o_10726, fin2_10736, fin_10735, bare6_10737, W9_10746, ink2_10740, ctx_10721, P15_10738, fill_10741, base11_10749, d_10728, tone3_10739, p_10729, inked2_10778, u_10747, grey2_10760, edge7_10754, sun_10743, lum2_10742, topL_10752, footL_10753, rgb12_10759, night11_10776);
if (truthy(get(o_10726, NM(98), SITE(2242)))) {
(void)f304(get(p_10729, NM(145), SITE(2243)), fill_10741, Value(W9_10746), undefined, base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747);
}

Value stops2_10791 = ({ const Value t4121 = get(o_10726, NM(392), SITE(2244)); !truthy(t4121) ? t4121 : Value(!truthy(({ const Value t4120 = get(d_10728, NM(393), SITE(2245)); !truthy(t4120) ? t4120 : Value(!truthy(get(o_10726, NM(98), SITE(2246)))); }))); });
if (truthy(get(p_10729, NM(394), SITE(2247)))) {
(void)({ Value t4126 = get(p_10729, NM(394), SITE(2248)); Value t4127 = (truthy(stops2_10791) ? TX(317) : (truthy(get(o_10726, NM(98), SITE(2251))) ? TX(318) : (truthy(P15_10738) ? ({ Value t4125 = element(({ const Value t4122[] = {i_10722}; call(G.tailAt_716, undefined, t4122, uint32_t(1)); }), 1.0); f358(t4125, 11.0, ({ const Value t4123 = (truthy(get(o_10726, NM(233), SITE(2249))) ? listed({TX(319), TX(320), TX(321), TX(322), TX(323)}) : listed({TX(324), TX(325), TX(326)})); ({ const Value t4124[] = {Value(function(w360, "", 1, {P15_10738}, 2))}; invoke(t4123, NM(16), SITE(2250), t4124, uint32_t(1)); }); }), ctx_10721, tone3_10739); }) : TX(327)))); f304(t4126, t4127, Value((equal(lv_10734, Value(2.0)) ? 0.8 : 0.0)), Value(0.8), base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747); });
}
if (truthy(get(p_10729, NM(255), SITE(2252)))) {
(void)({ Value t4129 = get(p_10729, NM(255), SITE(2253)); Value t4130 = (truthy(get(o_10726, NM(98), SITE(2256))) ? TX(328) : (truthy(P15_10738) ? ({ Value t4128 = element(get(d_10728, NM(133), SITE(2254)), 1.0); f358(t4128, 13.0, (truthy(get(o_10726, NM(233), SITE(2255))) ? listed({TX(329), TX(330), TX(331), TX(332), TX(333)}) : listed({TX(334), TX(335), TX(336)})), ctx_10721, tone3_10739); }) : (equal(lv_10734, Value(2.0)) ? TX(337) : null))); f304(t4129, t4130, Value((truthy(lv_10734) ? 0.8 : 0.0)), Value((0.7 * fin_10735)), base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747); });
}
if (truthy(({ const Value t4131 = get(p_10729, NM(395), SITE(2257)); !truthy(t4131) ? t4131 : Value(equal(lv_10734, Value(2.0))); }))) {
(void)({ Value t4133 = get(p_10729, NM(395), SITE(2258)); f304(t4133, (truthy(get(o_10726, NM(98), SITE(2259))) ? TX(338) : ({ const Value t4132[] = {TX(339)}; call(tone3_10739, undefined, t4132, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_10736)), base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747); });
}
if (truthy(({ const Value t4135 = ({ const Value t4134 = get(p_10729, NM(24), SITE(2260)); !truthy(t4134) ? t4134 : P15_10738; }); !truthy(t4135) ? t4135 : lv_10734; }))) {
{
(void)({ const Value t4136 = base11_10749; set(ctx_10721, NM(30), t4136, SITE(2261)); t4136; });
(void)({ const Value t4138 = ({ const Value t4137[] = {TX(340)}; call(tone3_10739, undefined, t4137, uint32_t(1)); }); set(ctx_10721, NM(27), t4138, SITE(2262)); t4138; });
(void)({ const Value t4139 = ctx_10721; ({ const Value t4140[] = {get(p_10729, NM(24), SITE(2263))}; invoke(t4139, NM(204), SITE(2264), t4140, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4141 = get(p_10729, NM(396), SITE(2265)); !truthy(t4141) ? t4141 : lv_10734; }))) {
(void)({ Value t4143 = get(p_10729, NM(396), SITE(2266)); f304(t4143, (truthy(P15_10738) ? ({ const Value t4142[] = {TX(341)}; call(tone3_10739, undefined, t4142, uint32_t(1)); }) : TX(342)), Value(0.7), Value((0.5 * fin_10735)), base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747); });
}
if (truthy(lv_10734)) {
{
(void)({ Value t4146 = get(p_10729, NM(397), SITE(2267)); f304(t4146, (truthy(({ const Value t4145 = get(d_10728, NM(398), SITE(2269)); !truthy(t4145) ? t4145 : P15_10738; })) ? ({ const Value t4144[] = {get(d_10728, NM(398), SITE(2268))}; call(tone3_10739, undefined, t4144, uint32_t(1)); }) : fill_10741), Value(0.9), Value((0.85 * fin_10735)), base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747); });
if (truthy(({ const Value t4147 = P15_10738; !truthy(t4147) ? t4147 : get(p_10729, NM(397), SITE(2270)); }))) {
{
Value B14_11117 = ({ const Value t4156 = ({ const Value t4154 = ({ const Value t4152 = ({ const Value t4150 = ({ const Value t4148 = Value(array()); ({ const Value t4149[] = {get(d_10728, NM(397), SITE(2271))}; invoke(t4148, NM(358), SITE(2272), t4149, uint32_t(1)); }); }); ({ const Value t4151[] = {TX(67)}; invoke(t4150, NM(17), SITE(2273), t4151, uint32_t(1)); }); }); ({ const Value t4153[] = {regex(TX(343), "")}; invoke(t4152, NM(20), SITE(2274), t4153, uint32_t(1)); }); }); ({ const Value t4155[] = {Value(function(w361, "", 1, {}, 2))}; invoke(t4154, NM(70), SITE(2275), t4155, uint32_t(1)); }); }); ({ const Value t4157[] = {Value(function(w362, "", 1, {}, 2))}; invoke(t4156, NM(16), SITE(2276), t4157, uint32_t(1)); }); }); double y02_11118 = num(({ const Value t4158 = global(NM(14), SITE(2277)); ({ Arr* t4159 = array(1); spread(t4159, B14_11117); const Value t4159r = invoke(t4158, NM(134), SITE(2278), t4159->a, uint32_t(t4159->n)); keep(t4159); t4159r; }); })); double y12_11119 = num(({ const Value t4160 = global(NM(14), SITE(2279)); ({ Arr* t4161 = array(1); spread(t4161, B14_11117); const Value t4161r = invoke(t4160, NM(130), SITE(2280), t4161->a, uint32_t(t4161->n)); keep(t4161); t4161r; }); })); Value g_11120 = ({ const Value t4162 = ctx_10721; ({ const Value t4163[] = {Value(0.0), Value(y12_11119), Value(0.0), Value(y02_11118)}; invoke(t4162, NM(301), SITE(2281), t4163, uint32_t(4)); }); });
(void)({ const Value t4164 = g_11120; ({ const Value t4165[] = {Value(0.0), glue({TX(218), rgb12_10759, TX(344)})}; invoke(t4164, NM(45), SITE(2282), t4165, uint32_t(2)); }); });
(void)({ const Value t4166 = g_11120; ({ const Value t4167[] = {Value(0.35), glue({TX(218), rgb12_10759, TX(345)})}; invoke(t4166, NM(45), SITE(2283), t4167, uint32_t(2)); }); });
(void)({ const Value t4168 = g_11120; ({ const Value t4169[] = {Value(0.55), TX(346)}; invoke(t4168, NM(45), SITE(2284), t4169, uint32_t(2)); }); });
(void)({ const Value t4170 = g_11120; ({ const Value t4171[] = {Value(1.0), TX(347)}; invoke(t4170, NM(45), SITE(2285), t4171, uint32_t(2)); }); });
(void)({ const Value t4172 = base11_10749; set(ctx_10721, NM(30), t4172, SITE(2286)); t4172; });
(void)({ const Value t4173 = g_11120; set(ctx_10721, NM(27), t4173, SITE(2287)); t4173; });
(void)({ const Value t4174 = ctx_10721; ({ const Value t4175[] = {get(p_10729, NM(397), SITE(2288))}; invoke(t4174, NM(204), SITE(2289), t4175, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t4176 = lv_10734; !truthy(t4176) ? t4176 : get(p_10729, NM(323), SITE(2290)); }))) {
{
(void)({ Value t4178 = get(p_10729, NM(323), SITE(2291)); f304(t4178, (truthy(P15_10738) ? ({ const Value t4177[] = {TX(314)}; call(tone3_10739, undefined, t4177, uint32_t(1)); }) : fill_10741), Value((W9_10746 * 0.6)), Value((0.6 * fin_10735)), base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747); });
if (truthy(({ const Value t4179 = P15_10738; !truthy(t4179) ? t4179 : get(o_10726, NM(233), SITE(2292)); }))) {
{
for (Walk t4180(get(p_10729, NM(355), SITE(2293))); t4180.next();) { Value q2_11123 = t4180.now();
if ((({ Value t4181 = element(get(q2_11123, NM(8), SITE(2294)), 1.0); (num(t4181) - num(element(get(q2_11123, NM(8), SITE(2295)), 0.0))); }) > 1.5)) {
(void)f233(ctx_10721, q2_11123, base11_10749, tone3_10739);
}
}
}
}
}
}
if (truthy(({ const Value t4183 = get(p_10729, NM(394), SITE(2296)); !truthy(t4183) ? t4183 : ({ const Value t4182 = stops2_10791; truthy(t4182) ? t4182 : get(o_10726, NM(98), SITE(2297)); }); }))) {
{
const Value t4185 = listOf(({ const Value t4184[] = {i_10722}; call(G.tailAt_716, undefined, t4184, uint32_t(1)); })); Value X_11124 = element(t4185, 0.0); Value Y_11125 = element(t4185, 1.0); Value hot3_11126 = stops2_10791; double r4_11127 = ({ double t4186 = (truthy(hot3_11126) ? 26.0 : 13.0); Jmax(t4186, ((truthy(hot3_11126) ? 8.0 : 3.6) / u_10747)); }); Value g_11128 = ({ const Value t4187 = ctx_10721; ({ const Value t4188[] = {X_11124, Y_11125, Value(0.0), X_11124, Y_11125, Value(r4_11127)}; invoke(t4187, NM(44), SITE(2298), t4188, uint32_t(6)); }); });
for (Walk t4189((truthy(hot3_11126) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t4189.next();) { const Value t4190 = listOf(t4189.now()); Value q2_11129 = element(t4190, 0.0); Value v_11130 = element(t4190, 1.0);
(void)({ const Value t4191 = g_11128; ({ const Value t4192[] = {q2_11129, glue({TX(348), Value((truthy(hot3_11126) ? 66.0 : 48.0)), TX(1), Value((truthy(hot3_11126) ? 52.0 : 40.0)), TX(1), v_11130, TX(22)})}; invoke(t4191, NM(45), SITE(2299), t4192, uint32_t(2)); }); });
}
(void)({ const Value t4193 = base11_10749; set(ctx_10721, NM(30), t4193, SITE(2300)); t4193; });
(void)({ const Value t4194 = g_11128; set(ctx_10721, NM(27), t4194, SITE(2301)); t4194; });
(void)({ const Value t4195 = ctx_10721; ({ const Value t4196[] = {Value((num(X_11124) - r4_11127)), Value((num(Y_11125) - r4_11127)), Value((2.0 * r4_11127)), Value((2.0 * r4_11127))}; invoke(t4195, NM(46), SITE(2302), t4196, uint32_t(4)); }); });
if (truthy(hot3_11126)) {
{
(void)({ const Value t4197 = TX(349); set(ctx_10721, NM(27), t4197, SITE(2303)); t4197; });
double c2_11131 = Jmax(2.4, (1.1 / u_10747)); double h4_11132 = Jmax(5.0, (1.7 / u_10747));
(void)({ const Value t4198 = ctx_10721; ({ const Value t4199[] = {Value((num(X_11124) - c2_11131)), Value((num(Y_11125) - h4_11132)), Value((2.0 * c2_11131)), Value((2.0 * h4_11132))}; invoke(t4198, NM(46), SITE(2304), t4199, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t4200 = get(o_10726, NM(399), SITE(2305)); !truthy(t4200) ? t4200 : get(d_10728, NM(133), SITE(2306)); }))) {
{
const Value t4201 = listOf(get(d_10728, NM(133), SITE(2307))); Value X_11133 = element(t4201, 0.0); Value Y_11134 = element(t4201, 1.0); double r4_11135 = Jmax(30.0, (9.0 / u_10747)); Value g_11136 = ({ const Value t4202 = ctx_10721; ({ const Value t4203[] = {X_11133, Y_11134, Value(0.0), X_11133, Y_11134, Value(r4_11135)}; invoke(t4202, NM(44), SITE(2308), t4203, uint32_t(6)); }); });
for (Walk t4204(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.2), Value(0.8)}), listed({Value(0.45), Value(0.26)}), listed({Value(1.0), Value(0.0)})})); t4204.next();) { const Value t4205 = listOf(t4204.now()); Value q2_11137 = element(t4205, 0.0); Value v_11138 = element(t4205, 1.0);
(void)({ const Value t4206 = g_11136; ({ const Value t4207[] = {q2_11137, glue({TX(350), v_11138, TX(22)})}; invoke(t4206, NM(45), SITE(2309), t4207, uint32_t(2)); }); });
}
(void)({ const Value t4208 = base11_10749; set(ctx_10721, NM(30), t4208, SITE(2310)); t4208; });
(void)({ const Value t4209 = g_11136; set(ctx_10721, NM(27), t4209, SITE(2311)); t4209; });
(void)({ const Value t4210 = ctx_10721; ({ const Value t4211[] = {Value((num(X_11133) - r4_11135)), Value((num(Y_11134) - r4_11135)), Value((2.0 * r4_11135)), Value((2.0 * r4_11135))}; invoke(t4210, NM(46), SITE(2312), t4211, uint32_t(4)); }); });
}
}
(void)({ const Value t4212 = ctx_10721; invoke(t4212, NM(40), SITE(2313), nullptr, uint32_t(0)); });
if (equal(get(d_10728, NM(177), SITE(2314)), TX(120))) {
(void)f353(a2_10727, wheel6_10788, P15_10738, lv_10734, d_10728, o_10726, ctx_10721, base11_10749, fin_10735);
}
(void)({ const Value t4213 = ctx_10721; invoke(t4213, NM(35), SITE(2315), nullptr, uint32_t(0)); });
(void)f329(o_10726, ctx_10721, lean6_10780, a2_10727, d_10728);
if (truthy(({ const bool t4214 = (!tiny_10745 || !truthy(get(a2_10727, NM(137), SITE(2316)))); t4214 ? Value(t4214) : get(d_10728, NM(400), SITE(2317)); }))) {
(void)f319(get(p_10729, NM(159), SITE(2318)), W9_10746, 1.0, undefined, P15_10738, fill_10741, base11_10749, ctx_10721, o_10726, lv_10734, d_10728, edge7_10754, grey2_10760, ink2_10740, u_10747, sun_10743, lum2_10742, topL_10752, footL_10753, rgb12_10759);
}
if (truthy(({ const Value t4216 = get(p_10729, NM(36), SITE(2319)); !truthy(t4216) ? t4216 : ({ const bool t4215 = (!tiny_10745 || !truthy(get(a2_10727, NM(137), SITE(2320)))); t4215 ? Value(t4215) : get(d_10728, NM(400), SITE(2321)); }); }))) {
{
(void)({ Value t4218 = get(p_10729, NM(36), SITE(2322)); f304(t4218, (truthy(P15_10738) ? ({ const Value t4217[] = {TX(351)}; call(tone3_10739, undefined, t4217, uint32_t(1)); }) : fill_10741), Value(W9_10746), Value(1.0), base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747); });
if (truthy(P15_10738)) {
{
Value g_11139 = ({ const Value t4219 = ctx_10721; ({ const Value t4220[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t4219, NM(301), SITE(2323), t4220, uint32_t(4)); }); });
(void)({ const Value t4221 = g_11139; ({ const Value t4222[] = {Value(0.0), TX(308)}; invoke(t4221, NM(45), SITE(2324), t4222, uint32_t(2)); }); });
(void)({ const Value t4223 = g_11139; ({ const Value t4224[] = {Value(1.0), TX(352)}; invoke(t4223, NM(45), SITE(2325), t4224, uint32_t(2)); }); });
(void)({ const Value t4225 = base11_10749; set(ctx_10721, NM(30), t4225, SITE(2326)); t4225; });
(void)({ const Value t4226 = g_11139; set(ctx_10721, NM(27), t4226, SITE(2327)); t4226; });
(void)({ const Value t4227 = ctx_10721; ({ const Value t4228[] = {get(p_10729, NM(36), SITE(2328))}; invoke(t4227, NM(204), SITE(2329), t4228, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_10734)) {
(void)f304(get(p_10729, NM(401), SITE(2330)), null, Value(0.85), Value((0.6 * fin_10735)), base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747);
}
(void)f328(get(p_10729, NM(402), SITE(2331)), lv_10734, tiny_10745, o_10726, fin2_10736, fin_10735, bare6_10737, W9_10746, ink2_10740, ctx_10721, P15_10738, fill_10741, base11_10749, d_10728, tone3_10739, p_10729, inked2_10778, u_10747, grey2_10760, edge7_10754, sun_10743, lum2_10742, topL_10752, footL_10753, rgb12_10759, night11_10776);
if (!equal(get(o_10726, NM(362), SITE(2332)), Value(false))) {
{
if (truthy(get(p_10729, NM(311), SITE(2333)))) {
{
Value q2_11140 = (truthy(({ const Value t4229 = get(o_10726, NM(403), SITE(2335)); !truthy(t4229) ? t4229 : Value(less(get(get(o_10726, NM(403), SITE(2336)), NM(145), SITE(2337)), Value(0.01), 1)); })) ? get(o_10726, NM(403), SITE(2334)) : null); Value a3_11141 = ({ const Value t4231 = q2_11140; !truthy(t4231) ? t4231 : ({ const Value t4230[] = {get(p_10729, NM(361), SITE(2338)), q2_11140}; call(G.greets_634, undefined, t4230, uint32_t(2)); }); }); Value L5_11142 = (truthy(q2_11140) ? ({ const Value t4232[] = {get(p_10729, NM(361), SITE(2339)), made(SHAPE(46), {a3_11141})}; call(G.lines_646, undefined, t4232, uint32_t(2)); }) : get(p_10729, NM(311), SITE(2340))); Value w_11143 = G.LEATHERS_727;
(void)({ const Value t4233 = base11_10749; set(ctx_10721, NM(30), t4233, SITE(2341)); t4233; });
if (truthy(({ const Value t4236 = ({ const Value t4235 = ({ const Value t4234 = q2_11140; !truthy(t4234) ? t4234 : Value(!truthy(get(q2_11140, NM(404), SITE(2342)))); }); !truthy(t4235) ? t4235 : Value(less(get(q2_11140, NM(145), SITE(2343)), Value(0.3), 1)); }); !truthy(t4236) ? t4236 : Value(!tiny_10745); }))) {
{
(void)({ const Value t4238 = ({ const Value t4237[] = {get(w_11143, NM(405), SITE(2344))}; call(tone3_10739, undefined, t4237, uint32_t(1)); }); set(ctx_10721, NM(27), t4238, SITE(2345)); t4238; });
for (Walk t4239(({ const Value t4240[] = {a3_11141, get(q2_11140, NM(145), SITE(2346))}; call(G.fingers_728, undefined, t4240, uint32_t(2)); })); t4239.next();) { Value f3_11144 = t4239.now();
(void)({ const Value t4241 = ctx_10721; ({ const Value t4242[] = {f3_11144}; invoke(t4241, NM(204), SITE(2347), t4242, uint32_t(1)); }); });
}
}
}
(void)({ Value t4249 = (truthy(P15_10738) ? made(SHAPE(47), {({ const Value t4243[] = {get(w_11143, NM(406), SITE(2348))}; call(tone3_10739, undefined, t4243, uint32_t(1)); }), ({ const Value t4244[] = {get(w_11143, NM(407), SITE(2349))}; call(tone3_10739, undefined, t4244, uint32_t(1)); }), ({ const Value t4245[] = {get(w_11143, NM(408), SITE(2350))}; call(tone3_10739, undefined, t4245, uint32_t(1)); }), ({ const Value t4246[] = {get(w_11143, NM(405), SITE(2351))}; call(tone3_10739, undefined, t4246, uint32_t(1)); }), ({ const Value t4247[] = {get(w_11143, NM(248), SITE(2352))}; call(tone3_10739, undefined, t4247, uint32_t(1)); })}) : made(SHAPE(47), {G.SUIT_699, G.SUIT_699, G.TYRE_682, G.TYRE_682, G.TYRE_682})); f198(ctx_10721, L5_11142, t4249, made(SHAPE(48), {(tiny_10745 ? ink2_10740 : null), grey2_10760, Value(Jmax(0.45, (0.5 / u_10747))), (truthy(({ const Value t4248 = lv_10734; !truthy(t4248) ? t4248 : P15_10738; })) ? glue({TX(218), rgb12_10759, TX(353)}) : null)})); });
}
}
if (truthy(({ const Value t4250 = get(d_10728, NM(310), SITE(2353)); !truthy(t4250) ? t4250 : Value(equal(element(get(d_10728, NM(310), SITE(2354)), 3.0), TX(265))); }))) {
(void)({ Value t4255 = get(p_10729, NM(361), SITE(2355)); Value t4256 = made(SHAPE(49), {(truthy(P15_10738) ? ({ const Value t4251[] = {TX(354)}; call(tone3_10739, undefined, t4251, uint32_t(1)); }) : fill_10741), ink2_10740, (truthy(P15_10738) ? ({ const Value t4252[] = {({ const Value t4253 = get(d_10728, NM(297), SITE(2356)); truthy(t4253) ? t4253 : TX(355); })}; call(tone3_10739, undefined, t4252, uint32_t(1)); }) : ({ const Value t4254 = get(d_10728, NM(297), SITE(2357)); truthy(t4254) ? t4254 : TX(355); }))}); f195(ctx_10721, t4255, t4256, made(SHAPE(50), {(tiny_10745 ? ink2_10740 : null), grey2_10760, Value(Jmax(0.45, (0.5 / u_10747))), Value(1.0), Value(less(lv_10734, Value(0.0), 1)), G.GLASS_681})); });
} else {
if (truthy(get(d_10728, NM(310), SITE(2358)))) {
{
const Value t4257 = listOf(get(d_10728, NM(310), SITE(2359))); Value t_11145 = element(t4257, 2.0); Value kind3_11146 = element(t4257, 3.0); const Value t4260 = listOf(({ const Value t4258 = get(a2_10727, NM(281), SITE(2360)); ({ const Value t4259[] = {Value(function(w363, "", 1, {}, 2))}; invoke(t4258, NM(16), SITE(2361), t4259, uint32_t(1)); }); })); Value hx7_11147 = element(t4260, 0.0); Value hy2_11148 = element(t4260, 1.0);
(void)({ const Value t4261 = ctx_10721; invoke(t4261, NM(35), SITE(2362), nullptr, uint32_t(0)); });
(void)({ const Value t4262 = ctx_10721; ({ const Value t4263[] = {hx7_11147, hy2_11148}; invoke(t4262, NM(187), SITE(2363), t4263, uint32_t(2)); }); });
(void)({ const Value t4264 = ctx_10721; ({ const Value t4265[] = {Value((-num(t_11145)))}; invoke(t4264, NM(279), SITE(2364), t4265, uint32_t(1)); }); });
(void)({ const Value t4266 = ctx_10721; ({ const Value t4267[] = {Value(0.94), Value(0.94)}; invoke(t4266, NM(188), SITE(2365), t4267, uint32_t(2)); }); });
(void)({ Value t4268 = call(G.HAT_701, undefined, nullptr, uint32_t(0)); f304(t4268, (tiny_10745 ? ink2_10740 : f312(P15_10738, tone3_10739, d_10728)), Value((W9_10746 * 0.9)), undefined, base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747); });
if (truthy(lv_10734)) {
(void)({ Value t4269 = call(G.VISOR2_702, undefined, nullptr, uint32_t(0)); f304(t4269, G.GLASS_681, Value((W9_10746 * 0.6)), Value((0.8 * fin_10735)), base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747); });
}
if (truthy(kind3_11146)) {
(void)({ Value t4270 = call(G.PEAK_703, undefined, nullptr, uint32_t(0)); f304(t4270, f312(P15_10738, tone3_10739, d_10728), Value((W9_10746 * 0.8)), undefined, base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747); });
}
(void)({ const Value t4271 = ctx_10721; invoke(t4271, NM(40), SITE(2366), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f328(get(p_10729, NM(409), SITE(2367)), lv_10734, tiny_10745, o_10726, fin2_10736, fin_10735, bare6_10737, W9_10746, ink2_10740, ctx_10721, P15_10738, fill_10741, base11_10749, d_10728, tone3_10739, p_10729, inked2_10778, u_10747, grey2_10760, edge7_10754, sun_10743, lum2_10742, topL_10752, footL_10753, rgb12_10759, night11_10776);
if (truthy(get(o_10726, NM(98), SITE(2368)))) {
(void)f328(get(p_10729, NM(410), SITE(2369)), lv_10734, tiny_10745, o_10726, fin2_10736, fin_10735, bare6_10737, W9_10746, ink2_10740, ctx_10721, P15_10738, fill_10741, base11_10749, d_10728, tone3_10739, p_10729, inked2_10778, u_10747, grey2_10760, edge7_10754, sun_10743, lum2_10742, topL_10752, footL_10753, rgb12_10759, night11_10776);
}
if (truthy(get(a2_10727, NM(411), SITE(2370)))) {
{
Value q2_11150 = get(a2_10727, NM(411), SITE(2371)); double X_11151 = (num(get(q2_11150, NM(7), SITE(2372))) * 100.0); double Y_11152 = (num(get(q2_11150, NM(8), SITE(2373))) * 100.0); double R6_11153 = (num(get(q2_11150, NM(61), SITE(2374))) * 100.0); Value t_11154 = ({ const Value t4272 = get(o_10726, NM(411), SITE(2375)); !t4272.none() ? t4272 : roll5_10748; }); Value s2_11155 = ({ const Value t4273 = get(o_10726, NM(412), SITE(2376)); truthy(t4273) ? t4273 : Value(0.0); });
(void)({ const Value t4274 = grey2_10760; set(ctx_10721, NM(289), t4274, SITE(2377)); t4274; });
if (less(s2_11155, Value(1.0), 0)) {
for (Walk t4275((truthy(lv_10734) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t4275.next();) { Value tip2_11156 = t4275.now();
{
(void)({ const Value t4276 = ctx_10721; invoke(t4276, NM(119), SITE(2378), nullptr, uint32_t(0)); });
{ double n3_11157 = 0.0;
for (; ({ double t4278 = n3_11157; less(Value(t4278), get(q2_11150, NM(413), SITE(2379)), 0); }); (n3_11157 = (n3_11157 + 1.0))) {
{
double h4_11158 = std::cos(num(add(t_11154, Value(({ double t4280 = ({ double t4279 = n3_11157; (t4279 * G.TAU6_678); }); (t4280 / num(get(q2_11150, NM(413), SITE(2380)))); }))))); double z_11159 = std::fabs(std::sin(num(add(t_11154, Value(({ double t4282 = ({ double t4281 = n3_11157; (t4281 * G.TAU6_678); }); (t4282 / num(get(q2_11150, NM(413), SITE(2381)))); })))))); double e_11160 = (R6_11153 * h4_11158);
if ((std::fabs(e_11160) < 12.0)) {
continue;
}
double c2_11161 = (6.5 + (4.0 * z_11159)); double f3_11162 = (((e_11160 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_11158) * 1.5))); double g_11163 = (e_11160 - f3_11162);
if (truthy(tip2_11156)) {
{
(void)({ const Value t4283 = ctx_10721; ({ const Value t4284[] = {Value((X_11151 - (c2_11161 * 0.62))), Value((Y_11152 + g_11163))}; invoke(t4283, NM(326), SITE(2382), t4284, uint32_t(2)); }); });
(void)({ const Value t4285 = ctx_10721; ({ const Value t4286[] = {Value((X_11151 - (c2_11161 * 0.5))), Value((Y_11152 + e_11160)), Value(X_11151), Value((Y_11152 + e_11160))}; invoke(t4285, NM(327), SITE(2383), t4286, uint32_t(4)); }); });
(void)({ const Value t4287 = ctx_10721; ({ const Value t4288[] = {Value((X_11151 + (c2_11161 * 0.4))), Value((Y_11152 + e_11160)), Value((X_11151 + (c2_11161 * 0.5))), Value((Y_11152 + g_11163))}; invoke(t4287, NM(327), SITE(2384), t4288, uint32_t(4)); }); });
(void)({ const Value t4289 = ctx_10721; invoke(t4289, NM(277), SITE(2385), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t4290 = ctx_10721; ({ const Value t4291[] = {Value((X_11151 - 4.0)), Value((Y_11152 + (e_11160 * 0.1)))}; invoke(t4290, NM(326), SITE(2386), t4291, uint32_t(2)); }); });
(void)({ const Value t4292 = ctx_10721; ({ const Value t4293[] = {Value((X_11151 - 4.0)), Value((Y_11152 + (e_11160 * 0.25))), Value((X_11151 - (c2_11161 * 1.25))), Value((Y_11152 + (e_11160 * 0.4))), Value((X_11151 - c2_11161)), Value((Y_11152 + (e_11160 * 0.66)))}; invoke(t4292, NM(338), SITE(2387), t4293, uint32_t(6)); }); });
(void)({ const Value t4294 = ctx_10721; ({ const Value t4295[] = {Value((X_11151 - (c2_11161 * 0.72))), Value((Y_11152 + e_11160)), Value(X_11151), Value((Y_11152 + e_11160))}; invoke(t4294, NM(327), SITE(2388), t4295, uint32_t(4)); }); });
(void)({ const Value t4296 = ctx_10721; ({ const Value t4297[] = {Value((X_11151 + (c2_11161 * 0.5))), Value((Y_11152 + e_11160)), Value((X_11151 + (c2_11161 * 0.62))), Value((Y_11152 + (e_11160 * 0.66)))}; invoke(t4296, NM(327), SITE(2389), t4297, uint32_t(4)); }); });
(void)({ const Value t4298 = ctx_10721; ({ const Value t4299[] = {Value((X_11151 + (c2_11161 * 0.75))), Value((Y_11152 + (e_11160 * 0.4))), Value((X_11151 + 4.0)), Value((Y_11152 + (e_11160 * 0.25))), Value((X_11151 + 4.0)), Value((Y_11152 + (e_11160 * 0.1)))}; invoke(t4298, NM(338), SITE(2390), t4299, uint32_t(6)); }); });
(void)({ const Value t4300 = ctx_10721; invoke(t4300, NM(277), SITE(2391), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_11156)) {
{
if (truthy(P15_10738)) {
{
(void)({ const double t4301 = (num(base11_10749) * (1.0 - num(s2_11155))); set(ctx_10721, NM(30), Value(t4301), SITE(2392)); t4301; });
(void)({ const Value t4303 = ({ const Value t4302[] = {TX(356)}; call(tone3_10739, undefined, t4302, uint32_t(1)); }); set(ctx_10721, NM(27), t4303, SITE(2393)); t4303; });
(void)({ const Value t4304 = ctx_10721; invoke(t4304, NM(204), SITE(2394), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t4305 = (num(base11_10749) * (1.0 - num(s2_11155))); set(ctx_10721, NM(30), Value(t4305), SITE(2395)); t4305; });
(void)({ const Value t4307 = (truthy(P15_10738) ? ({ const Value t4306[] = {TX(357)}; call(tone3_10739, undefined, t4306, uint32_t(1)); }) : fill_10741); set(ctx_10721, NM(27), t4307, SITE(2396)); t4307; });
(void)({ const Value t4308 = ctx_10721; invoke(t4308, NM(204), SITE(2397), nullptr, uint32_t(0)); });
(void)f303(Value((W9_10746 * 0.9)), Value((0.9 * (1.0 - num(s2_11155)))), u_10747, ctx_10721, base11_10749);
(void)({ const Value t4309 = ctx_10721; invoke(t4309, NM(291), SITE(2398), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_11155, Value(0.0), 1)) {
{
(void)({ const Value t4310 = ctx_10721; invoke(t4310, NM(119), SITE(2399), nullptr, uint32_t(0)); });
(void)({ const Value t4311 = ctx_10721; ({ const Value t4312[] = {Value(X_11151), Value(Y_11152), Value(7.0), Value(R6_11153), Value(0.0), Value(0.0), Value(G.TAU6_678)}; invoke(t4311, NM(324), SITE(2400), t4312, uint32_t(7)); }); });
(void)f303(Value(0.8), Value((0.45 * num(s2_11155))), u_10747, ctx_10721, base11_10749);
(void)({ const Value t4313 = ctx_10721; invoke(t4313, NM(291), SITE(2401), nullptr, uint32_t(0)); });
(void)({ const Value t4314 = ctx_10721; invoke(t4314, NM(119), SITE(2402), nullptr, uint32_t(0)); });
(void)({ const Value t4315 = ctx_10721; ({ const Value t4316[] = {Value(X_11151), Value((Y_11152 - R6_11153))}; invoke(t4315, NM(326), SITE(2403), t4316, uint32_t(2)); }); });
(void)({ const Value t4317 = ctx_10721; ({ const Value t4318[] = {Value(X_11151), Value((Y_11152 + R6_11153))}; invoke(t4317, NM(276), SITE(2404), t4318, uint32_t(2)); }); });
(void)f303(Value(2.2), Value((0.22 * num(s2_11155))), u_10747, ctx_10721, base11_10749);
(void)({ const Value t4319 = ctx_10721; invoke(t4319, NM(291), SITE(2405), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t4320 = ctx_10721; invoke(t4320, NM(40), SITE(2406), nullptr, uint32_t(0)); });
(void)({ const Value t4321 = ctx_10721; invoke(t4321, NM(40), SITE(2407), nullptr, uint32_t(0)); });
return undefined;
}
Value w301(const Call& c) { (void)c;  return Value(f301(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 37970
Value w399(const Call& c) { (void)c;   const double X_11393 = num(c.fn->held_()[0]);  Value q2_11403 = c[0]; 
return Value((std::fabs((num(get(q2_11403, NM(103), SITE(3732))) - X_11393)) < 200.0));
}
// function 40346
Value w530(const Call& c) { (void)c;   const Value c2_12333 = c.fn->held_()[0];  Value p_12392 = c[0]; Value i_12393 = c[1]; 
return ({ const Value t7700 = c2_12333; const Value t7701 = element(t7700, (truthy(i_12393) ? TX(257) : TX(258))); ({ const Value t7702[] = {element(p_12392, 2.0), element(p_12392, 3.0)}; call(t7701, t7700, t7702, uint32_t(2)); }); });
}
// by3 41332
Value f560(Value q2_12648, Value world_12625, Value dom_12636, Value c2_12633) { 
return ({ const Value t8123 = q2_12648; ({ const Value t8124[] = {Value(function(w561, "", 2, {world_12625, dom_12636, c2_12633}, 2))}; invoke(t8123, NM(78), SITE(5080), t8124, uint32_t(1)); }); });
}
// strip6 44421
Value f606(double z1_13009, double h1_13010, double z2_13011, double h22_13012, Value col_13013, Value line10_13014, Value c2_12990, double n3_13002, Value XS_13001, Value PX_12995, Value PY_12996, Value css12_12991, Value K2_12987, Value world_12994) { if (missing(line10_13014)) line10_13014 = Value(true); 
(void)({ const Value t9094 = c2_12990; invoke(t9094, NM(119), SITE(5709), nullptr, uint32_t(0)); });
{ double i_13015 = 0.0;
for (; (i_13015 <= n3_13002); (i_13015 = (i_13015 + 1.0))) {
{
Value X_13016 = element(XS_13001, i_13015);
(void)({ const Value t9096 = c2_12990; ({ const Value t9097[] = {({ const Value t9098[] = {X_13016, Value(z1_13009)}; call(PX_12995, undefined, t9098, uint32_t(2)); }), ({ const Value t9099[] = {add(f605(X_13016, world_12994), Value(h1_13010)), Value(z1_13009)}; call(PY_12996, undefined, t9099, uint32_t(2)); })}; invoke(t9096, NM(276), SITE(5710), t9097, uint32_t(2)); }); });
}
} }
{ double i_13017 = n3_13002;
for (; (i_13017 >= 0.0); (i_13017 = (i_13017 - 1.0))) {
{
Value X_13018 = element(XS_13001, i_13017);
(void)({ const Value t9101 = c2_12990; ({ const Value t9102[] = {({ const Value t9103[] = {X_13018, Value(z2_13011)}; call(PX_12995, undefined, t9103, uint32_t(2)); }), ({ const Value t9104[] = {add(f605(X_13018, world_12994), Value(h22_13012)), Value(z2_13011)}; call(PY_12996, undefined, t9104, uint32_t(2)); })}; invoke(t9101, NM(276), SITE(5711), t9102, uint32_t(2)); }); });
}
} }
(void)({ const Value t9105 = c2_12990; invoke(t9105, NM(277), SITE(5712), nullptr, uint32_t(0)); });
(void)({ const Value t9107 = ({ const Value t9106[] = {col_13013}; call(css12_12991, undefined, t9106, uint32_t(1)); }); set(c2_12990, NM(27), t9107, SITE(5713)); t9107; });
(void)({ const Value t9108 = c2_12990; invoke(t9108, NM(204), SITE(5714), nullptr, uint32_t(0)); });
if (truthy(line10_13014)) {
{
(void)({ const Value t9109 = get(K2_12987, NM(190), SITE(5715)); set(c2_12990, NM(289), t9109, SITE(5716)); t9109; });
(void)({ const double t9110 = 0.9; set(c2_12990, NM(290), Value(t9110), SITE(5717)); t9110; });
(void)({ const Value t9111 = c2_12990; invoke(t9111, NM(291), SITE(5718), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 46452
Value w637(const Call& c) { (void)c;   const Value w_13217 = c.fn->held_()[0];  const Value t9712 = listOf(c[0]); Value a2_13252 = element(t9712, 0.0); Value b_13253 = element(t9712, 1.0); 
return listed({Value((num(w_13217) - num(a2_13252))), b_13253});
}
// function 48549
Value w743(const Call& c) { (void)c;     Value __13861 = c[0]; Value i_13862 = c[1]; 
return i_13862;
}
// list5 49173
Value f813(Value a2_14066, Value b_14067, Value kind4_14068, Box* land2_13434, Box* find2_13473, Box* here3_13472, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432, Box* N8_13450, Box* chapters_13444, Box* build9_13468) { Globals& G = *now_; 
Value out10_14069 = Value(array());
(void)({ double t11010 = Jmax((num(a2_14066) - 3000.0), (-1000000000000.0)); Value t11011 = (truthy(get(land2_13434->v, NM(483), SITE(6929))) ? add(b_14067, element(G.PAVED_1025, 0.0)) : b_14067); f812(t11010, t11011, Value(function(w814, "", 1, {b_14067, a2_14066, kind4_14068, out10_14069}, 2)), find2_13473, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468); });
return ({ const Value t11012 = out10_14069; ({ const Value t11013[] = {Value(function(w815, "", 2, {}, 2))}; invoke(t11012, NM(78), SITE(6930), t11013, uint32_t(1)); }); });
}
Value w813(const Call& c) { (void)c; Box* land2_13434 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_13473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13472 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13450 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13444 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13468 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f813(c[0], c[1], c[2], land2_13434, find2_13473, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468)); }
// gravel 61096
Value f1160(Value K2_16382, Value i_16383, Value XS_16384) { Globals& G = *now_; 
const Value t17966 = K2_16382; needObject(t17966); Value c2_16385 = get(t17966, NM(186), SITE(11379)); Value world_16386 = get(t17966, NM(500), SITE(11380)); Value css12_16387 = get(t17966, NM(555), SITE(11381)); Value mixc18_16388 = get(t17966, NM(556), SITE(11382)); Value L5_16389 = get(t17966, NM(207), SITE(11383)); Value PX_16390 = get(t17966, NM(592), SITE(11384)); Value PY_16391 = get(t17966, NM(593), SITE(11385)); Value g_16392 = ({ const Value t17970 = ({ Value t17968; t17968 = ({ const Value t17969 = get(get(world_16386, NM(104), SITE(11386)), NM(779), SITE(11387)); if (t17969.none()) goto L17967; get(t17969, NM(731), SITE(11388)); }); L17967: t17968; }); truthy(t17970) ? t17970 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_16393 = ({ const Value t17971[] = {({ const Value t17972 = L5_16389; ({ const Value t17973[] = {g_16392}; invoke(t17972, NM(193), SITE(11389), t17973, uint32_t(1)); }); }), get(L5_16389, NM(104), SITE(11390)), Value(0.35)}; call(mixc18_16388, undefined, t17971, uint32_t(3)); });
for (Walk t17974(listed({Value((-1.0)), Value(1.0)})); t17974.next();) { Value side8_16394 = t17974.now();
{
Value l_16395 = ({ const Value t17975 = XS_16384; ({ const Value t17976[] = {Value(function(w1161, "", 1, {i_16383, side8_16394}, 2))}; invoke(t17975, NM(70), SITE(11391), t17976, uint32_t(1)); }); });
if (less(lengthOf(l_16395, SITE(11392)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t17977 = c2_16385; invoke(t17977, NM(119), SITE(11393), nullptr, uint32_t(0)); });
for (Walk t17978(l_16395); t17978.next();) { Value X_16397 = t17978.now();
(void)({ const Value t17979 = c2_16385; ({ const Value t17980[] = {({ const Value t17981[] = {X_16397, add(({ const Value t17982[] = {Value((num(X_16397) - num(get(i_16383, NM(103), SITE(11394)))))}; call(G.tarmac_2010, undefined, t17982, uint32_t(1)); }), Value(0.4))}; call(PX_16390, undefined, t17981, uint32_t(2)); }), ({ const Value t17983[] = {({ const Value t17984 = world_16386; ({ const Value t17985[] = {X_16397}; invoke(t17984, NM(42), SITE(11395), t17985, uint32_t(1)); }); }), add(({ const Value t17986[] = {Value((num(X_16397) - num(get(i_16383, NM(103), SITE(11396)))))}; call(G.tarmac_2010, undefined, t17986, uint32_t(1)); }), Value(0.4))}; call(PY_16391, undefined, t17983, uint32_t(2)); })}; invoke(t17979, NM(276), SITE(11397), t17980, uint32_t(2)); }); });
}
for (Walk t17987(({ const Value t17988 = l_16395; invoke(t17988, NM(59), SITE(11398), nullptr, uint32_t(0)); })); t17987.next();) { Value X_16398 = t17987.now();
(void)({ const Value t17989 = c2_16385; ({ const Value t17990[] = {({ const Value t17991[] = {X_16398, ({ const Value t17992[] = {Value((num(X_16398) - num(get(i_16383, NM(103), SITE(11399)))))}; call(G.verge_2011, undefined, t17992, uint32_t(1)); })}; call(PX_16390, undefined, t17991, uint32_t(2)); }), ({ const Value t17993[] = {({ const Value t17994 = world_16386; ({ const Value t17995[] = {X_16398}; invoke(t17994, NM(42), SITE(11400), t17995, uint32_t(1)); }); }), ({ const Value t17996[] = {Value((num(X_16398) - num(get(i_16383, NM(103), SITE(11401)))))}; call(G.verge_2011, undefined, t17996, uint32_t(1)); })}; call(PY_16391, undefined, t17993, uint32_t(2)); })}; invoke(t17989, NM(276), SITE(11402), t17990, uint32_t(2)); }); });
}
(void)({ const Value t17997 = c2_16385; invoke(t17997, NM(277), SITE(11403), nullptr, uint32_t(0)); });
(void)({ const Value t18002 = ({ const Value t17998[] = {(less(get(K2_16382, NM(613), SITE(11406)), Value(0.3), 1) ? ({ const Value t17999[] = {q2_16393, ({ const Value t18000 = L5_16389; ({ const Value t18001[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t18000, NM(193), SITE(11404), t18001, uint32_t(1)); }); }), Value((0.8 * num(get(K2_16382, NM(613), SITE(11405)))))}; call(mixc18_16388, undefined, t17999, uint32_t(3)); }) : q2_16393)}; call(css12_16387, undefined, t17998, uint32_t(1)); }); set(c2_16385, NM(27), t18002, SITE(11407)); t18002; });
(void)({ const Value t18003[] = {Value(function(w1162, "", 0, {c2_16385}, 2))}; call(G.plain2_1087, undefined, t18003, uint32_t(1)); });
}
}
return undefined;
}
// lanes 62499
Value f1230(Value K2_16843, Value i_16844, Value slab4_16845, Value mark3_16846, Value lines7_16847, Value arrows2_16848, double reach9_16849) { if (missing(reach9_16849)) reach9_16849 = 46.0; 
const Value t19107 = K2_16843; needObject(t19107); Value c2_16850 = get(t19107, NM(186), SITE(12118)); Value world_16851 = get(t19107, NM(500), SITE(12119)); Value css12_16852 = get(t19107, NM(555), SITE(12120)); Value PX_16853 = get(t19107, NM(592), SITE(12121)); Value PY_16854 = get(t19107, NM(593), SITE(12122)); Value X0_16855 = get(t19107, NM(498), SITE(12123)); Value X1_16856 = get(t19107, NM(499), SITE(12124));
for (Walk t19108(lines7_16847); t19108.next();) { const Value t19109 = listOf(t19108.now()); Value z_16857 = element(t19109, 0.0); Value al_16858 = element(t19109, 1.0);
{ double X_16859 = (num(get(i_16844, NM(103), SITE(12125))) - reach9_16849);
for (; ({ double t19111 = X_16859; less(Value(t19111), add(get(i_16844, NM(103), SITE(12126)), Value(reach9_16849)), 0); }); (void)(X_16859 = (X_16859 + 4.5))) {
(void)({ const Value t19112[] = {Value(X_16859), Value((X_16859 + 2.4)), Value((num(z_16857) - 0.06)), add(z_16857, Value(0.06)), mark3_16846, Value((0.62 * num(al_16858)))}; call(slab4_16845, undefined, t19112, uint32_t(6)); });
} }
}
for (Walk t19113(arrows2_16848); t19113.next();) { Value z_16860 = t19113.now();
for (Walk t19114(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t19114.next();) { Value x_16861 = t19114.now();
{
Value X_16862 = add(get(i_16844, NM(103), SITE(12127)), x_16861);
if ((less(X_16862, Value((num(X0_16855) - 3.0)), 0) || less(X_16862, add(X1_16856, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t19115 = c2_16850; invoke(t19115, NM(119), SITE(12128), nullptr, uint32_t(0)); });
(void)({ const Value t19116 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t19117[] = {Value(function(w1232, "", 2, {c2_16850, PX_16853, X_16862, z_16860, PY_16854, world_16851}, 2))}; invoke(t19116, NM(21), SITE(12129), t19117, uint32_t(1)); }); });
(void)({ const Value t19118 = c2_16850; invoke(t19118, NM(277), SITE(12130), nullptr, uint32_t(0)); });
(void)({ const Value t19120 = ({ const Value t19119[] = {mark3_16846, Value(0.5)}; call(css12_16852, undefined, t19119, uint32_t(2)); }); set(c2_16850, NM(27), t19120, SITE(12131)); t19120; });
(void)({ const Value t19121 = c2_16850; invoke(t19121, NM(204), SITE(12132), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 62538
Value w1241(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_16873 = c.fn->held_()[0];  const Value t19169 = listOf(c[0]); Value x_16902 = element(t19169, 0.0); Value y_16903 = element(t19169, 1.0); Value q2_16904 = c[1]; 
return ({ const Value t19170 = c2_16873; const Value t19171 = element(t19170, (truthy(q2_16904) ? TX(257) : TX(258))); ({ const Value t19172[] = {({ const Value t19173 = self; ({ const Value t19174[] = {x_16902}; invoke(t19173, NM(477), SITE(12168), t19174, uint32_t(1)); }); }), ({ const Value t19175 = self; ({ const Value t19176[] = {y_16903}; invoke(t19175, NM(560), SITE(12169), t19176, uint32_t(1)); }); })}; call(t19171, t19170, t19172, uint32_t(2)); }); });
}
// filler 63200
Value f1262(Value K2_17015, Value i_17016, Value me_17017, Value s2_17018, Value len3_17019, Value ahead3_17020) { Globals& G = *now_; if (missing(ahead3_17020)) ahead3_17020 = Value(false); 
if ((!truthy(me_17017) || (!equal(get(me_17017, NM(777), SITE(12368)), TX(530)) && !truthy(({ const bool t19469 = equal(get(me_17017, NM(777), SITE(12369)), TX(1104)); !t19469 ? Value(t19469) : get(me_17017, NM(450), SITE(12370)); }))))) {
return null;
}
const Value t19470 = K2_17015; needObject(t19470); Value c2_17021 = get(t19470, NM(186), SITE(12371)); Value z_17022 = ({ const Value t19471[] = {({ const Value t19472 = get(me_17017, NM(442), SITE(12372)); !t19472.none() ? t19472 : get(G.STOP_1480, NM(442), SITE(12373)); })}; call(G.nozzle_2006, undefined, t19471, uint32_t(1)); }); Value car3_17023 = add(z_17022, Value((less(z_17022, Value(18.2), 1) ? 0.55 : (-0.55)))); const Value t19474 = listOf(({ const Value t19473[] = {len3_17019}; call(G.capOf_2103, undefined, t19473, uint32_t(1)); })); Value x_17024 = element(t19474, 0.0); Value near15_17025 = element(t19474, 1.0); double px3_17026 = ({ Value t19476 = ({ const Value t19475[] = {i_17016, get(me_17017, NM(1098), SITE(12374))}; call(G.dockAt_1486, undefined, t19475, uint32_t(2)); }); (num(t19476) - num(get(i_17016, NM(103), SITE(12375)))); });
return listed({z_17022, Value(function(w1263, "", 0, {K2_17015, z_17022, i_17016, s2_17018, x_17024, Value(px3_17026), ahead3_17020, car3_17023, near15_17025, c2_17021, me_17017}, 2))});
}
// restFront 63321
Value f1276(Value K2_17097, Value i_17098) { Globals& G = *now_; 
const Value t19640 = K2_17097; needObject(t19640); Value c2_17099 = get(t19640, NM(186), SITE(12505)); Value world_17100 = get(t19640, NM(500), SITE(12506)); Value css12_17101 = get(t19640, NM(555), SITE(12507)); Value mixc18_17102 = get(t19640, NM(556), SITE(12508)); Value L5_17103 = get(t19640, NM(207), SITE(12509)); Value dz_17104 = get(t19640, NM(587), SITE(12510)); Value line10_17105 = get(t19640, NM(49), SITE(12511)); Value ink2_17106 = ({ const Value t19641[] = {({ const Value t19642[] = {line10_17105, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17102, undefined, t19642, uint32_t(3)); }), Value(0.9)}; call(css12_17101, undefined, t19641, uint32_t(2)); }); Value box11_17107 = f1233(K2_17097, i_17098, ink2_17106, undefined); Value out10_17108 = Value(array()); Value look7_17109 = ({ Obj* t19643 = object(3); copyInto(t19643, ({ const Value t19644[] = {world_17100, i_17098}; call(G.lookOf3_2116, undefined, t19644, uint32_t(2)); })); t19643->put(NM(561), get(K2_17097, NM(613), SITE(12512))); t19643->put(NM(1102), ({ const Value t19645[] = {get(L5_17103, NM(104), SITE(12513)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19646 = (0.2 + (0.16 * num(get(L5_17103, NM(606), SITE(12514))))); (t19646 + (0.64 * num(get(L5_17103, NM(576), SITE(12515))))); }))}; call(mixc18_17102, undefined, t19645, uint32_t(3)); })); Value{t19643}; }); Value P15_17110 = ({ const Value t19647[] = {K2_17097}; call(G.paintOf2_2118, undefined, t19647, uint32_t(1)); }); Value r4_17111 = Value(function(w1277, "r4", 1, {i_17098}, 2)); Value n3_17112 = get(L5_17103, NM(65), SITE(12516));
Value warm16_17115 = Value(function(w1284, "warm16", 0, {css12_17101, n3_17112}, 2));
(void)({ Value t19648 = get(G.WC_2107, NM(493), SITE(12517)); double t19649 = (num(get(G.WC_2107, NM(60), SITE(12518))) - 1.0); Value t19650 = add(get(G.WC_2107, NM(129), SITE(12519)), Value(1.0)); f1280(TX(1107), t19648, t19649, t19650, 8.0, Value(function(w1285, "", 2, {look7_17109, P15_17110, warm16_17115, i_17098}, 2)), 3.2, box11_17107, out10_17108, c2_17099, K2_17097, i_17098, ink2_17106); });
(void)({ const Value t19651 = G.TABLES_2104; ({ const Value t19652[] = {Value(function(w1286, "", 2, {look7_17109, P15_17110, r4_17111, box11_17107, out10_17108, c2_17099, K2_17097, i_17098, ink2_17106}, 2))}; invoke(t19651, NM(21), SITE(12520), t19652, uint32_t(1)); }); });
(void)({ const Value t19653 = G.LAMPS3_2108; ({ const Value t19654[] = {Value(function(w1290, "", 2, {P15_17110, css12_17101, mixc18_17102, n3_17112, c2_17099, look7_17109, K2_17097, box11_17107, out10_17108}, 2))}; invoke(t19653, NM(21), SITE(12521), t19654, uint32_t(1)); }); });
(void)({ double t19655 = (G.BIN_2109 - 0.4); double t19656 = (G.BIN_2109 + 1.2); f1278(24.5, t19655, Value(t19656), Value(function(w1292, "", 1, {P15_17110}, 2)), box11_17107, out10_17108, c2_17099); });
(void)({ double t19657 = (G.BOARD2_2110 - 1.4); double t19658 = (G.BOARD2_2110 + 1.4); f1280(TX(1108), Value(25.4), t19657, Value(t19658), 4.0, Value(function(w1293, "", 2, {look7_17109, P15_17110, r4_17111}, 2)), MISSING, box11_17107, out10_17108, c2_17099, K2_17097, i_17098, ink2_17106); });
(void)({ double t19659 = (G.SCOPE_2111 - 0.6); double t19660 = (G.SCOPE_2111 + 0.6); f1278(27.4, t19659, Value(t19660), Value(function(w1294, "", 1, {P15_17110}, 2)), box11_17107, out10_17108, c2_17099); });
if (truthy(get(look7_17109, NM(1103), SITE(12522)))) {
(void)f1278(26.6, (-24.5), Value((-17.0)), Value(function(w1295, "", 1, {K2_17097, P15_17110, r4_17111}, 2)), box11_17107, out10_17108, c2_17099);
}
if (truthy(get(look7_17109, NM(814), SITE(12523)))) {
(void)f1278(26.6, (-25.0), Value((-16.8)), Value(function(w1296, "", 1, {look7_17109, K2_17097, P15_17110, r4_17111}, 2)), box11_17107, out10_17108, c2_17099);
}
if (truthy(get(look7_17109, NM(1104), SITE(12524)))) {
(void)f1278(27.6, (-16.0), Value(6.0), Value(function(w1297, "", 1, {P15_17110}, 2)), box11_17107, out10_17108, c2_17099);
}
Value kinds4_17116 = (truthy(get(look7_17109, NM(552), SITE(12532))) ? ({ const Value t19661 = get(look7_17109, NM(552), SITE(12525)); ({ const Value t19662[] = {Value(function(w1298, "", 1, {K2_17097}, 2))}; invoke(t19661, NM(70), SITE(12526), t19662, uint32_t(1)); }); }) : (truthy(({ Value t19668; t19668 = ({ const Value t19670 = ({ Value t19669 = get(K2_17097, NM(646), SITE(12529)); element(t19669, get(K2_17097, NM(647), SITE(12530))); }); if (t19670.none()) goto L19667; get(t19670, NM(1105), SITE(12531)); }); L19667: t19668; })) ? ({ const Value t19665 = ({ const Value t19663 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t19664[] = {Value(function(w1299, "", 2, {K2_17097, r4_17111, i_17098}, 2))}; invoke(t19663, NM(16), SITE(12527), t19664, uint32_t(1)); }); }); ({ const Value t19666[] = {Value(function(w1300, "", 1, {K2_17097}, 2))}; invoke(t19665, NM(70), SITE(12528), t19666, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_17116, SITE(12533)))) {
(void)({ const Value t19671 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t19672[] = {Value(function(w1301, "", 2, {r4_17111, look7_17109, kinds4_17116, K2_17097, i_17098, box11_17107, out10_17108, c2_17099, ink2_17106}, 2))}; invoke(t19671, NM(21), SITE(12534), t19672, uint32_t(1)); }); });
}
return out10_17108;
}
// function 64058
static Sleeper g1364(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17421 = c[0]; 
Value l_17422 = ({ const Value t20846[] = {S44_17421, Value(function(w1365, "", 1, {}, 2)), Value(2.0)}; call(G.group2_2133, undefined, t20846, uint32_t(3)); });
(void)(co_await Each{({ const Value t20847 = S44_17421; ({ Arr* t20848 = array(1); spread(t20848, ({ const Value t20849 = l_17422; ({ const Value t20850[] = {Value(function(w1366, "", 2, {S44_17421}, 2))}; invoke(t20849, NM(16), SITE(13164), t20850, uint32_t(1)); }); })); const Value t20848r = invoke(t20847, NM(292), SITE(13165), t20848->a, uint32_t(t20848->n)); keep(t20848); t20848r; }); })});
(void)(co_await Each{({ const Value t20851 = element(l_17422, 0.0); ({ const Value t20852[] = {TX(1414), Value(5.0), made(SHAPE(181), {TX(1414)})}; invoke(t20851, NM(1131), SITE(13166), t20852, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20853 = element(l_17422, 1.0); ({ const Value t20854[] = {TX(925), Value(3.0)}; invoke(t20853, NM(1131), SITE(13167), t20854, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20855 = S44_17421; ({ Arr* t20856 = array(1); spread(t20856, ({ const Value t20857 = l_17422; ({ const Value t20858[] = {Value(function(w1367, "", 1, {}, 2))}; invoke(t20857, NM(16), SITE(13168), t20858, uint32_t(1)); }); })); const Value t20856r = invoke(t20855, NM(292), SITE(13169), t20856->a, uint32_t(t20856->n)); keep(t20856); t20856r; }); })});
(void)(co_await Each{({ const Value t20859 = S44_17421; ({ Arr* t20860 = array(1); spread(t20860, ({ const Value t20861 = l_17422; ({ const Value t20862[] = {Value(function(w1368, "", 1, {}, 2))}; invoke(t20861, NM(16), SITE(13170), t20862, uint32_t(1)); }); })); const Value t20860r = invoke(t20859, NM(292), SITE(13171), t20860->a, uint32_t(t20860->n)); keep(t20860); t20860r; }); })});
(void)(co_await Each{({ const Value t20863 = S44_17421; ({ Arr* t20864 = array(1); spread(t20864, ({ const Value t20865 = l_17422; ({ const Value t20866[] = {Value(function(w1369, "", 1, {}, 2))}; invoke(t20865, NM(16), SITE(13172), t20866, uint32_t(1)); }); })); const Value t20864r = invoke(t20863, NM(292), SITE(13173), t20864->a, uint32_t(t20864->n)); keep(t20864); t20864r; }); })});
co_return undefined;
}
Value w1364(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1364(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64067
Value w1370(const Call& c) { (void)c;     Value S44_17429 = c[0]; 
return ({ Obj* t20884 = object(3); copyInto(t20884, ({ const Value t20885 = S44_17429; ({ const Value t20886[] = {TX(1119)}; invoke(t20885, NM(425), SITE(13184), t20886, uint32_t(1)); }); })); t20884->put(NM(286), Value(1.0)); t20884->put(NM(460), ({ const Value t20887 = S44_17429; ({ const Value t20888[] = {TX(1416), TX(1417)}; invoke(t20887, NM(1128), SITE(13185), t20888, uint32_t(2)); }); })); Value{t20884}; });
}
// function 64104
Value w1375(const Call& c) { (void)c;     Value S45_17444 = c[0]; 
return ({ Obj* t20981 = object(9); copyInto(t20981, ({ const Value t20982 = S45_17444; ({ const Value t20983[] = {TX(1119)}; invoke(t20982, NM(425), SITE(13249), t20983, uint32_t(1)); }); })); t20981->put(NM(297), Value(9.0)); t20981->put(NM(469), TX(1424)); t20981->put(NM(460), TX(1425)); t20981->put(NM(258), TX(1425)); t20981->put(NM(892), TX(1426)); t20981->put(NM(901), Value(1.0)); t20981->put(NM(466), Value(0.0)); t20981->put(NM(462), Value(0.0)); Value{t20981}; });
}
// police 64968
static Sleeper g1520(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17740 = c[0]; Value x_17741 = c[1]; Value t22803 = c[2]; if (t22803.undef()) t22803 = Value(false); Value loud_17742 = t22803; 
double s2_17743 = (truthy(loud_17742) ? ({ ({ const Value t22804 = S44_17740; ({ const Value t22805[] = {TX(1185), Value((-8.0)), made(SHAPE(287), {Value((num(element(get(S44_17740, NM(603), SITE(14503)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t22804, NM(1113), SITE(14504), t22805, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_17743; undefined; });
Value v_17744 = (co_await Each{({ const Value t22806 = S44_17740; ({ const Value t22807[] = {made(SHAPE(302), {TX(1387), ({ const Value t22809 = ({ Value t22808 = G.COPS_2124; element(t22808, get(get(S44_17740, NM(219), SITE(14505)), NM(104), SITE(14506))); }); truthy(t22809) ? t22809 : TX(755); }), x_17741, loud_17742})}; invoke(t22806, NM(1137), SITE(14507), t22807, uint32_t(1)); }); })});
if (!truthy(v_17744)) {
co_return null;
}
(void)({ const Value t22812 = ({ const Value t22811 = loud_17742; !truthy(t22811) ? t22811 : ({ const Value t22810[] = {S44_17740, TX(1515), v_17744, made(SHAPE(303), {Value(1.5)})}; call(G.ride3_2137, undefined, t22810, uint32_t(4)); }); }); set(v_17744, NM(98), t22812, SITE(14508)); t22812; });
co_return v_17744;
}
Value w1520(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1520(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65097
Value w1543(const Call& c) { (void)c;     Value b_17787 = c[0]; 
return ({ const Value t23175 = b_17787; ({ const Value t23176[] = {TX(1179), Value(2.5)}; invoke(t23175, NM(1131), SITE(14715), t23176, uint32_t(2)); }); });
}
// function 65119
static Sleeper g1549(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17798 = c[0]; 
Value o_17799 = ({ const Value t23234 = S44_17798; ({ const Value t23235[] = {TX(1131), TX(13)}; invoke(t23234, NM(1129), SITE(14757), t23235, uint32_t(2)); }); }); Value d_17800 = ({ const Value t23236 = S44_17798; ({ const Value t23237[] = {({ const Value t23238[] = {S44_17798}; call(G.breed_2154, undefined, t23238, uint32_t(1)); }), o_17799, made(SHAPE(273), {Value(false)})}; invoke(t23236, NM(1130), SITE(14758), t23237, uint32_t(3)); }); });
(void)({ const bool t23239 = true; set(d_17800, NM(735), Value(t23239), SITE(14759)); t23239; });
(void)({ const bool t23240 = true; set(d_17800, NM(1132), Value(t23240), SITE(14760)); t23240; });
(void)({ const Value t23241 = add(get(o_17799, NM(7), SITE(14761)), Value(5.0)); set(d_17800, NM(7), t23241, SITE(14762)); t23241; });
(void)({ const double t23242 = 1.0; set(d_17800, NM(370), Value(t23242), SITE(14763)); t23242; });
(void)({ const Value t23243 = TX(925); set(o_17799, NM(723), t23243, SITE(14764)); t23243; });
(void)({ const Value t23244 = S44_17798; ({ const Value t23245[] = {TX(1506), Value((-12.0)), o_17799}; invoke(t23244, NM(1113), SITE(14765), t23245, uint32_t(3)); }); });
{ Box* i_17801 = box(Value(0.0));
for (bool t23246 = false;; t23246 = true) { if (t23246) { i_17801 = box(i_17801->v); (i_17801->v = Value((num(i_17801->v) + 1.0)));
 } if (!less(i_17801->v, Value(4.0), 0)) break;
{
Value x_17802 = ({ Value t23250 = ({ Value t23247 = get(S44_17798, NM(7), SITE(14766)); add(t23247, Value((truthy(double(i32(num(i_17801->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t23250, ({ const Value t23248 = S44_17798; ({ const Value t23249[] = {Value((-1.0)), Value(1.0)}; invoke(t23248, NM(126), SITE(14767), t23249, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t23251 = S44_17798; ({ const Value t23252[] = {({ const Value t23253 = d_17800; ({ const Value t23254[] = {x_17802, Value((num(get(S44_17798, NM(493), SITE(14768))) - 0.1)), made(SHAPE(270), {Value(4.6)})}; invoke(t23253, NM(1127), SITE(14769), t23254, uint32_t(3)); }); }), ({ const Value t23255 = Value(function(w1550, "", 0, {S44_17798, o_17799, x_17802, Value(reinterpret_cast<uint64_t>(i_17801), 0)}, 0)); call(t23255, undefined, nullptr, uint32_t(0)); })}; invoke(t23251, NM(292), SITE(14770), t23252, uint32_t(2)); }); })});
(void)({ const Value t23256[] = {S44_17798, d_17800}; call(G.bark_2155, undefined, t23256, uint32_t(2)); });
(void)(co_await Each{({ const Value t23257 = o_17799; ({ const Value t23258[] = {TX(1494), Value(1.4)}; invoke(t23257, NM(1131), SITE(14771), t23258, uint32_t(2)); }); })});
}
} }
(void)({ const double t23259 = 0.0; set(o_17799, NM(723), Value(t23259), SITE(14772)); t23259; });
(void)(co_await Each{({ const Value t23260 = o_17799; ({ const Value t23261[] = {TX(1209), Value(2.0)}; invoke(t23260, NM(1131), SITE(14773), t23261, uint32_t(2)); }); })});
(void)({ const double t23263 = (({ Value t23262 = get(d_17800, NM(7), SITE(14774)); less(t23262, get(o_17799, NM(7), SITE(14775)), 1); }) ? 1.0 : (-1.0)); set(o_17799, NM(370), Value(t23263), SITE(14776)); t23263; });
(void)(co_await Each{({ const Value t23264 = o_17799; ({ const Value t23265[] = {TX(1235), Value(2.0), made(SHAPE(181), {TX(1123)})}; invoke(t23264, NM(1131), SITE(14777), t23265, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23266 = d_17800; ({ const Value t23267[] = {({ Value t23268 = get(o_17799, NM(7), SITE(14778)); add(t23268, Value((num(get(o_17799, NM(370), SITE(14779))) * 0.6))); }), Value((num(get(S44_17798, NM(493), SITE(14780))) - 0.1)), made(SHAPE(270), {Value(2.0)})}; invoke(t23266, NM(1127), SITE(14781), t23267, uint32_t(3)); }); })});
(void)({ const double t23269 = 0.3; set(d_17800, NM(990), Value(t23269), SITE(14782)); t23269; });
(void)(co_await Each{({ const Value t23270 = o_17799; ({ const Value t23271[] = {TX(1235), Value(3.0)}; invoke(t23270, NM(1131), SITE(14783), t23271, uint32_t(2)); }); })});
(void)({ const double t23272 = 0.0; set(d_17800, NM(990), Value(t23272), SITE(14784)); t23272; });
(void)({ const bool t23274 = ({ const bool t23273 = false; set(d_17800, NM(1132), Value(t23273), SITE(14785)); t23273; }); set(d_17800, NM(735), Value(t23274), SITE(14786)); t23274; });
(void)({ const bool t23275 = true; set(d_17800, NM(1134), Value(t23275), SITE(14787)); t23275; });
(void)(co_await Each{({ const Value t23276 = o_17799; invoke(t23276, NM(143), SITE(14788), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1549(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1549(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65351
Value w1567(const Call& c) { (void)c;     Value a2_17857 = c[0]; 
return Value(({ const double t23726 = 0.0; set(a2_17857, NM(723), Value(t23726), SITE(15097)); t23726; }));
}
// function 66349
static Sleeper g1679(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_18103 = c.fn->held_()[0]; const Value q2_18106 = c.fn->held_()[1]; const Value i_18107 = c.fn->held_()[2]; const Value S44_18100 = c.fn->held_()[3]; const Value T6_18102 = c.fn->held_()[4];  
bool flies_18108 = (equal(k_18103, TX(1451)) || equal(k_18103, TX(1015))); Value X_18109 = get(q2_18106, NM(7), SITE(16448));
if (flies_18108) {
{
(void)({ const Value t25687 = add(add(X_18109, Value(11.0)), i_18107); set(q2_18106, NM(7), t25687, SITE(16449)); t25687; });
(void)({ const double t25688 = 5.0; set(q2_18106, NM(145), Value(t25688), SITE(16450)); t25688; });
(void)({ const double t25689 = (-1.0); set(q2_18106, NM(370), Value(t25689), SITE(16451)); t25689; });
(void)(co_await Each{({ const Value t25690 = q2_18106; ({ const Value t25691[] = {X_18109, Value(0.0), made(SHAPE(342), {Value(true)})}; invoke(t25690, NM(1146), SITE(16452), t25691, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t25693 = ({ Value t25692 = add(element(get(S44_18100, NM(603), SITE(16453)), 1.0), Value(1.0)); add(t25692, Value((num(i_18107) * 0.7))); }); set(q2_18106, NM(7), t25693, SITE(16454)); t25693; });
(void)(co_await Each{({ const Value t25694 = q2_18106; ({ const Value t25695[] = {X_18109, get(q2_18106, NM(493), SITE(16455)), made(SHAPE(270), {Value(1.0)})}; invoke(t25694, NM(1127), SITE(16456), t25695, uint32_t(3)); }); })});
}
}
{ double n3_18110 = 0.0;
for (; (n3_18110 < 5.0); (n3_18110 = (n3_18110 + 1.0))) {
{
(void)(co_await Each{({ const Value t25697 = q2_18106; ({ const Value t25698[] = {({ Value t25701 = add(get(T6_18102, NM(7), SITE(16457)), Value(1.4)); add(t25701, ({ const Value t25699 = S44_18100; ({ const Value t25700[] = {Value(0.0), Value(1.4)}; invoke(t25699, NM(126), SITE(16458), t25700, uint32_t(2)); }); })); }), Value(({ double t25702 = (G.TZ_2106 - 0.5); (t25702 + (num(i_18107) * 0.14)); })), made(SHAPE(270), {Value(0.6)})}; invoke(t25697, NM(1127), SITE(16459), t25698, uint32_t(3)); }); })});
(void)({ const double t25703 = 1.0; set(q2_18106, NM(990), Value(t25703), SITE(16460)); t25703; });
(void)(co_await Each{({ const Value t25704 = S44_18100; ({ const Value t25705[] = {({ const Value t25706 = S44_18100; ({ const Value t25707[] = {Value(1.0), Value(2.5)}; invoke(t25706, NM(126), SITE(16461), t25707, uint32_t(2)); }); })}; invoke(t25704, NM(1069), SITE(16462), t25705, uint32_t(1)); }); })});
(void)({ const double t25708 = 0.0; set(q2_18106, NM(990), Value(t25708), SITE(16463)); t25708; });
}
} }
if (flies_18108) {
{
(void)(co_await Each{({ const Value t25709 = q2_18106; ({ const Value t25710[] = {add(get(q2_18106, NM(7), SITE(16464)), Value(13.0)), Value(7.0), made(SHAPE(343), {Value(false)})}; invoke(t25709, NM(1146), SITE(16465), t25710, uint32_t(3)); }); })});
(void)({ const bool t25711 = true; set(q2_18106, NM(1135), Value(t25711), SITE(16466)); t25711; });
}
} else {
(void)(co_await Each{({ const Value t25712 = q2_18106; ({ const Value t25713[] = {Value(1.0), made(SHAPE(270), {Value(1.6)})}; invoke(t25712, NM(143), SITE(16467), t25713, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1679(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1679(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66540
Value w1704(const Call& c) { (void)c;   const Value S44_18172 = c.fn->held_()[0];  Value dx_18174 = c[0]; Value i_18175 = c[1]; 
Value a2_18176 = ({ const Value t26119 = S44_18172; ({ const Value t26120[] = {({ const Value t26121 = S44_18172; ({ const Value t26122[] = {TX(53), TX(1118), TX(1118)}; invoke(t26121, NM(1128), SITE(16715), t26122, uint32_t(3)); }); }), TX(13)}; invoke(t26119, NM(1129), SITE(16716), t26120, uint32_t(2)); }); });
(void)({ const Value t26123 = a2_18176; const Value t26125 = get(t26123, NM(7), SITE(16717)); const double t26126 = (num(t26125) - (num(i_18175) * 0.8)); set(t26123, NM(7), Value(t26126), SITE(16718)); t26126; });
(void)({ const Value t26127 = add(get(S44_18172, NM(7), SITE(16719)), dx_18174); set(a2_18176, NM(428), t26127, SITE(16720)); t26127; });
return a2_18176;
}
// function 68826
static Sleeper g1825(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18599 = c[0]; 
Value l_18600 = ({ const Value t28733[] = {S44_18599, listed({TX(1119), TX(1342), TX(1399), TX(53)}), Value(4.0)}; call(G.group5_2164, undefined, t28733, uint32_t(3)); }); Value c2_18601 = element(l_18600, 0.0);
(void)(co_await Each{({ const Value t28734 = S44_18599; ({ Arr* t28735 = array(1); spread(t28735, ({ const Value t28736 = l_18600; ({ const Value t28737[] = {Value(function(w1826, "", 2, {S44_18599}, 2))}; invoke(t28736, NM(16), SITE(18421), t28737, uint32_t(1)); }); })); const Value t28735r = invoke(t28734, NM(292), SITE(18422), t28735->a, uint32_t(t28735->n)); keep(t28735); t28735r; }); })});
(void)({ const double t28738 = 1.0; set(c2_18601, NM(370), Value(t28738), SITE(18423)); t28738; });
(void)({ const Value t28741 = ({ const Value t28739 = l_18600; ({ const Value t28740[] = {Value(1.0)}; invoke(t28739, NM(74), SITE(18424), t28740, uint32_t(1)); }); }); ({ const Value t28742[] = {Value(function(w1827, "", 1, {}, 2))}; invoke(t28741, NM(21), SITE(18425), t28742, uint32_t(1)); }); });
{ double i_18605 = 0.0;
for (; (i_18605 < 3.0); (i_18605 = (i_18605 + 1.0))) {
(void)(co_await Each{({ const Value t28744 = S44_18599; ({ Arr* t28745 = array(2); t28745->push(({ const Value t28746 = c2_18601; ({ const Value t28747[] = {TX(1071), Value(2.6), made(SHAPE(181), {TX(1075)})}; invoke(t28746, NM(1131), SITE(18426), t28747, uint32_t(3)); }); })); spread(t28745, ({ const Value t28750 = ({ const Value t28748 = l_18600; ({ const Value t28749[] = {Value(1.0)}; invoke(t28748, NM(74), SITE(18427), t28749, uint32_t(1)); }); }); ({ const Value t28751[] = {Value(function(w1828, "", 1, {S44_18599}, 2))}; invoke(t28750, NM(16), SITE(18428), t28751, uint32_t(1)); }); })); const Value t28745r = invoke(t28744, NM(292), SITE(18429), t28745->a, uint32_t(t28745->n)); keep(t28745); t28745r; }); })});
} }
(void)(co_await Each{({ const Value t28752 = S44_18599; ({ Arr* t28753 = array(2); t28753->push(({ const Value t28754 = c2_18601; ({ const Value t28755[] = {TX(925), Value(2.4)}; invoke(t28754, NM(1131), SITE(18430), t28755, uint32_t(2)); }); })); spread(t28753, ({ const Value t28758 = ({ const Value t28756 = l_18600; ({ const Value t28757[] = {Value(1.0)}; invoke(t28756, NM(74), SITE(18431), t28757, uint32_t(1)); }); }); ({ const Value t28759[] = {Value(function(w1829, "", 1, {}, 2))}; invoke(t28758, NM(16), SITE(18432), t28759, uint32_t(1)); }); })); const Value t28753r = invoke(t28752, NM(292), SITE(18433), t28753->a, uint32_t(t28753->n)); keep(t28753); t28753r; }); })});
(void)(co_await Each{({ const Value t28760 = S44_18599; ({ Arr* t28761 = array(1); spread(t28761, ({ const Value t28762 = l_18600; ({ const Value t28763[] = {Value(function(w1830, "", 1, {}, 2))}; invoke(t28762, NM(16), SITE(18434), t28763, uint32_t(1)); }); })); const Value t28761r = invoke(t28760, NM(292), SITE(18435), t28761->a, uint32_t(t28761->n)); keep(t28761); t28761r; }); })});
co_return undefined;
}
Value w1825(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1825(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69040
Value w1861(const Call& c) { (void)c;     Value a2_18684 = c[0]; 
(void)({ const Value t29297 = ({ 0.0; undefined; }); set(a2_18684, NM(84), t29297, SITE(18799)); t29297; });
(void)({ const Value t29298 = a2_18684; const Value t29300 = get(t29298, NM(7), SITE(18800)); const double t29301 = (num(t29300) - 1.0); set(t29298, NM(7), Value(t29301), SITE(18801)); t29301; });
return undefined;
}
// spot7 74404
Value f1984(Value r4_19900, double gen_19901, Value stay_19876, Value STILL2_19879, Value da_19878, Value dz_19863, Value H7_19870) { Globals& G = *now_; if (missing(gen_19901)) gen_19901 = 0.0; 
if (truthy(({ const bool t32038 = !truthy(stay_19876); t32038 ? Value(t32038) : get(r4_19900, NM(1264), SITE(20632)); }))) {
{
(void)({ const Value t32039 = get(r4_19900, NM(493), SITE(20633)); set(STILL2_19879, NM(867), t32039, SITE(20634)); t32039; });
(void)({ const double t32041 = (num(da_19878) * num(add(({ const Value t32040 = get(r4_19900, NM(493), SITE(20635)); truthy(t32040) ? t32040 : Value(0.0); }), dz_19863))); set(STILL2_19879, NM(171), Value(t32041), SITE(20636)); t32041; });
return STILL2_19879;
}
}
double span7_19902 = (num(get(r4_19900, NM(493), SITE(20637))) * 0.5); Value u_19903 = ({ Value t32048 = ({ double t32045 = ({ double t32043 = (num(({ Value t32042 = get(stay_19876, NM(474), SITE(20638)); add(t32042, element(get(H7_19870, NM(1300), SITE(20639)), 2.0)); })) / span7_19902); (t32043 + (num(get(r4_19900, NM(1283), SITE(20640))) * 0.618)); }); add(Value(t32045), ({ const Value t32044[] = {get(H7_19870, NM(492), SITE(20641)), Value(3150.0)}; call(G.hash_268, undefined, t32044, uint32_t(2)); })); }); add(t32048, ({ const Value t32047 = ({ Value t32046 = get(H7_19870, NM(1304), SITE(20642)); element(t32046, get(r4_19900, NM(1283), SITE(20643))); }); truthy(t32047) ? t32047 : Value(0.0); })); }); double n3_19904 = (std::floor(num(u_19903)) + gen_19901); double p_19905 = (num(u_19903) - n3_19904); double Z7_19906 = (num(get(r4_19900, NM(493), SITE(20644))) * (1.25 - (0.5 * p_19905))); double key7_19907 = ((num(get(r4_19900, NM(1283), SITE(20645))) * 4.0) + double(i32(n3_19904) & i32(3.0)));
Value q2_19908 = ({ const Value t32049 = get(stay_19876, NM(855), SITE(20646)); ({ const Value t32050[] = {Value(key7_19907)}; invoke(t32049, NM(75), SITE(20647), t32050, uint32_t(1)); }); });
if ((!truthy(q2_19908) || !equal(get(q2_19908, NM(126), SITE(20648)), Value(n3_19904)))) {
(void)({ const Value t32051 = get(stay_19876, NM(855), SITE(20649)); ({ const Value t32052[] = {Value(key7_19907), (q2_19908 = made(SHAPE(386), {Value(n3_19904), Value(Z7_19906), Value(0.0), Value(span7_19902)}))}; invoke(t32051, NM(76), SITE(20650), t32052, uint32_t(2)); }); });
}
if (!equal(get(q2_19908, NM(867), SITE(20651)), Value(Z7_19906))) {
{
(void)({ const Value t32053 = q2_19908; const Value t32055 = get(t32053, NM(1305), SITE(20652)); const Value t32056 = add(t32055, Value((num(da_19878) * (num(get(q2_19908, NM(867), SITE(20653))) - Z7_19906)))); set(t32053, NM(1305), t32056, SITE(20654)); t32056; });
(void)({ const double t32057 = Z7_19906; set(q2_19908, NM(867), Value(t32057), SITE(20655)); t32057; });
}
}
(void)({ Value t32060 = q2_19908; ({ const Value t32059 = ({ Value t32058 = get(q2_19908, NM(1305), SITE(20656)); add(t32058, Value((num(da_19878) * num(add(Value(Z7_19906), dz_19863))))); }); set(t32060, NM(171), t32059, SITE(20657)); t32059; }); });
(void)({ const double t32061 = p_19905; set(q2_19908, NM(124), Value(t32061), SITE(20658)); t32061; });
return q2_19908;
}
// wall6 80072
bool f2201(Value q2_21334) { 
return (less(get(q2_21334, NM(763), SITE(22229)), Value(0.55), 1) && less(get(q2_21334, NM(1422), SITE(22230)), Value(3.4), 2));
}
Value w2201(const Call& c) { (void)c;  return Value(f2201(c[0])); }
// parcels 83218
Value f2323(double n3_22809, Value z_22810, double i0_22811, double N8_22812, Value x02_22813, double dx_22814, Box* FARS2_22152, Value world_22023, Box* f3_22042, Box* Y_22189, Box* land2_22039, Box* RG_22035, Box* PX_22057, Value box11_22022, Box* right2_22056, Box* seaNow_22147, Value rill_22103, Box* PY_22058, Box* c2_22021, Box* frost_22112, Box* L5_22079, Box* dry6_22113, Box* now4_22104, Box* doy_22068, Box* across4_22205, Box* tone3_22122, Box* carX_22052, Box* s2_22044, Box* dz_22034, Box* yh_22054, Box* H0_22051, Box* bare6_22070, Box* here3_22049, Box* snowy7_22111, Box* white2_22073, Box* ground8_22115, Box* w_22026, Box* sunX_22063, Box* airy2_22120, Value st6_22024) { Globals& G = *now_; 
Value z2_22815 = element(G.Z3_2624, (n3_22809 + 1.0));
if ((!truthy(z2_22815) || less(z2_22815, FARS2_22152->v, 0))) {
return undefined;
}
double W9_22816 = ((num(z_22810) * 0.42) + 26.0); double off4_22817 = (W9_22816 * num(({ const Value t38220[] = {get(world_22023, NM(492), SITE(24421)), Value(949.0), Value(n3_22809)}; call(G.hash_268, undefined, t38220, uint32_t(3)); }))); double a2_22818 = (std::floor((((i0_22811 * dx_22814) - off4_22817) / W9_22816)) - 1.0); double b_22819 = (std::ceil(((((i0_22811 + N8_22812) * dx_22814) - off4_22817) / W9_22816)) + 1.0); double dx2_22820 = ((G.STEP7_2625 * num(z2_22815)) / num(f3_22042->v));
{ double i_22826 = a2_22818;
for (; (i_22826 <= b_22819); (i_22826 = (i_22826 + 1.0))) {
{
double X_22827 = ((i_22826 * W9_22816) + off4_22817); const Value t38224 = listOf(({ const Value t38222 = world_22023; ({ const Value t38223[] = {Value(X_22827)}; invoke(t38222, NM(684), SITE(24422), t38223, uint32_t(1)); }); })); Value ka_22828 = element(t38224, 0.0); Value kb_22829 = element(t38224, 1.0); Value t_22830 = element(t38224, 2.0); Value R6_22831 = (less(({ const Value t38225[] = {get(world_22023, NM(492), SITE(24423)), Value(951.0), Value(i_22826), Value(n3_22809)}; call(G.hash_268, undefined, t38225, uint32_t(4)); }), t_22830, 0) ? kb_22829 : ka_22828); Value l_22832 = get(element(RG_22035->v, R6_22831), NM(1066), SITE(24424));
if (((!truthy(lengthOf(l_22832, SITE(24425))) || ({ Value t38227 = ({ const Value t38226[] = {get(world_22023, NM(492), SITE(24426)), Value((950.0 + n3_22809)), Value(i_22826)}; call(G.hash_268, undefined, t38226, uint32_t(3)); }); less(t38227, get(element(RG_22035->v, R6_22831), NM(1531), SITE(24427)), 1); })) || (less(z_22810, Value(300.0), 0) && ({ Value t38228 = f833(world_22023, Value((X_22827 + (W9_22816 / 2.0))), Value((-1.0))); less(t38228, Value((num(z_22810) - 36.0)), 0); })))) {
continue;
}
double xb_22833 = (X_22827 + (W9_22816 * (less(({ const Value t38229[] = {get(world_22023, NM(492), SITE(24428)), Value(955.0), Value(i_22826), Value(n3_22809)}; call(G.hash_268, undefined, t38229, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_22834 = listed({f2571(Value(X_22827), z_22810, carX_22052, s2_22044, f3_22042, dz_22034), f2571(Value(xb_22833), z_22810, carX_22052, s2_22044, f3_22042, dz_22034), f2571(Value(xb_22833), z2_22815, carX_22052, s2_22044, f3_22042, dz_22034), f2571(Value(X_22827), z2_22815, carX_22052, s2_22044, f3_22042, dz_22034)});
if ((({ double t38231 = ({ Value t38230 = element(p_22834, 1.0); Jmax(num(t38230), num(element(p_22834, 2.0))); }); less(Value(t38231), get(box11_22022, NM(7), SITE(24429)), 0); }) || less(Value(({ Value t38232 = element(p_22834, 0.0); Jmin(num(t38232), num(element(p_22834, 3.0))); })), right2_22056->v, 1))) {
continue;
}
if (truthy(({ const Value t38237 = ({ const Value t38233 = seaNow_22147->v; !truthy(t38233) ? t38233 : Value((less(f2325(X_22827, land2_22039, n3_22809, f3_22042, dx2_22820), Value(2.0), 0) || less(f2325(xb_22833, land2_22039, n3_22809, f3_22042, dx2_22820), Value(2.0), 0))); }); truthy(t38237) ? t38237 : ({ const Value t38236 = rill_22103; !truthy(t38236) ? t38236 : Value(((less(f2325(X_22827, land2_22039, n3_22809, f3_22042, dx2_22820), rill_22103, 0) || less(f2325(xb_22833, land2_22039, n3_22809, f3_22042, dx2_22820), rill_22103, 0)) || less(({ const Value t38234 = land2_22039->v; ({ const Value t38235[] = {Value(X_22827), z_22810}; invoke(t38234, NM(81), SITE(24430), t38235, uint32_t(2)); }); }), rill_22103, 0))); }); }))) {
continue;
}
if (truthy(({ const Value t38249 = ({ Value t38239; t38239 = ({ const Value t38240 = get(land2_22039->v, NM(1495), SITE(24431)); if (t38240.none()) goto L38238; lengthOf(t38240, SITE(24432)); }); L38238: t38239; }); !truthy(t38249) ? t38249 : Value((((less(({ const Value t38241 = land2_22039->v; ({ const Value t38242[] = {Value(X_22827), z_22810}; invoke(t38241, NM(599), SITE(24433), t38242, uint32_t(2)); }); }), Value(1.5), 1) || less(({ const Value t38243 = land2_22039->v; ({ const Value t38244[] = {Value(xb_22833), z_22810}; invoke(t38243, NM(599), SITE(24434), t38244, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t38245 = land2_22039->v; ({ const Value t38246[] = {Value(((X_22827 + xb_22833) / 2.0)), z_22810}; invoke(t38245, NM(599), SITE(24435), t38246, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t38247 = land2_22039->v; ({ const Value t38248[] = {Value(((X_22827 + xb_22833) / 2.0)), z2_22815}; invoke(t38247, NM(599), SITE(24436), t38248, uint32_t(2)); }); }), Value(1.5), 1))); }))) {
continue;
}
Value y_22835 = listed({f2324(Value(X_22827), dx_22814, i0_22811, N8_22812, Y_22189), f2324(Value(xb_22833), dx_22814, i0_22811, N8_22812, Y_22189), Value(f2572(f2325(xb_22833, land2_22039, n3_22809, f3_22042, dx2_22820), z2_22815, yh_22054, H0_22051, f3_22042, dz_22034)), Value(f2572(f2325(X_22827, land2_22039, n3_22809, f3_22042, dx2_22820), z2_22815, yh_22054, H0_22051, f3_22042, dz_22034))});
double open11_22836 = (({ double t38252 = ({ Value t38250 = element(y_22835, 2.0); (num(t38250) - num(element(y_22835, 1.0))); }); Jmax(t38252, ({ Value t38251 = element(y_22835, 3.0); (num(t38251) - num(element(y_22835, 0.0))); })); }) - 1.5);
if ((open11_22836 <= 0.0)) {
continue;
}
Value was_22837 = get(c2_22021->v, NM(30), SITE(24437));
(void)({ Value t38254 = c2_22021->v; ({ const double t38253 = (num(was_22837) * Jmin(1.0, (open11_22836 / 1.5))); set(t38254, NM(30), Value(t38253), SITE(24438)); t38253; }); });
Value q2_22838 = f2588(f2583(({ const Value t38255 = L5_22079->v; ({ const Value t38256[] = {({ const Value t38257[] = {get(get(world_22023, NM(104), SITE(24439)), NM(80), SITE(24440)), f2589(f2584(element(l_22832, double(i32(({ Value t38259 = ({ const Value t38258[] = {get(world_22023, NM(492), SITE(24441)), Value(952.0), Value(i_22826), Value(n3_22809)}; call(G.hash_268, undefined, t38258, uint32_t(4)); }); (num(t38259) * num(lengthOf(l_22832, SITE(24442)))); })) | i32(0.0))), doy_22068), world_22023, bare6_22070, doy_22068, here3_22049), doy_22068->v, ({ const Value t38260[] = {get(world_22023, NM(492), SITE(24443)), Value(956.0), Value(i_22826), Value(n3_22809)}; call(G.hash_268, undefined, t38260, uint32_t(4)); }), ({ const Value t38261[] = {get(world_22023, NM(492), SITE(24444)), Value(957.0), Value(i_22826), Value(n3_22809)}; call(G.hash_268, undefined, t38261, uint32_t(4)); })}; call(G.mown_1518, undefined, t38257, uint32_t(5)); })}; invoke(t38255, NM(193), SITE(24445), t38256, uint32_t(1)); }); }), L5_22079), undefined, snowy7_22111, white2_22073);
if (less(get(L5_22079->v, NM(863), SITE(24446)), Value(0.002), 1)) {
(void)({ Value t38263 = c2_22021->v; ({ const Value t38262 = f2314(z_22810, q2_22838, Value(less(z_22810, Value(400.0), 2)), Value(0.85), ground8_22115, c2_22021, box11_22022, right2_22056, L5_22079, w_22026, sunX_22063, airy2_22120, st6_22024, here3_22049); set(t38263, NM(27), t38262, SITE(24447)); t38262; }); });
} else {
(void)({ Value t38266 = c2_22021->v; ({ const Value t38265 = ({ const Value t38264[] = {f2592(z_22810, q2_22838, ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), Value(0.85)}; call(G.css2_2554, undefined, t38264, uint32_t(2)); }); set(t38266, NM(27), t38265, SITE(24448)); t38265; }); });
}
(void)({ const Value t38267 = c2_22021->v; invoke(t38267, NM(119), SITE(24449), nullptr, uint32_t(0)); });
(void)({ const Value t38268 = c2_22021->v; ({ const Value t38269[] = {element(p_22834, 0.0), add(element(y_22835, 0.0), Value(0.5))}; invoke(t38268, NM(326), SITE(24450), t38269, uint32_t(2)); }); });
(void)({ const Value t38270 = c2_22021->v; ({ const Value t38271[] = {Value((num(({ Value t38272 = element(p_22834, 0.0); add(t38272, element(p_22834, 1.0)); })) / 2.0)), add(f2324(Value(((X_22827 + xb_22833) / 2.0)), dx_22814, i0_22811, N8_22812, Y_22189), Value(0.5))}; invoke(t38270, NM(276), SITE(24451), t38271, uint32_t(2)); }); });
(void)({ const Value t38273 = c2_22021->v; ({ const Value t38274[] = {element(p_22834, 1.0), add(element(y_22835, 1.0), Value(0.5))}; invoke(t38273, NM(276), SITE(24452), t38274, uint32_t(2)); }); });
(void)({ const Value t38275 = c2_22021->v; ({ const Value t38276[] = {element(p_22834, 2.0), Value(({ Value t38277 = element(y_22835, 1.0); Jmax(num(t38277), num(element(y_22835, 2.0))); }))}; invoke(t38275, NM(276), SITE(24453), t38276, uint32_t(2)); }); });
(void)({ const Value t38278 = c2_22021->v; ({ const Value t38279[] = {element(p_22834, 3.0), Value(({ Value t38280 = element(y_22835, 0.0); Jmax(num(t38280), num(element(y_22835, 3.0))); }))}; invoke(t38278, NM(276), SITE(24454), t38279, uint32_t(2)); }); });
(void)({ const Value t38281[] = {Value(function(w2326, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2))}; call(G.plain2_1087, undefined, t38281, uint32_t(1)); });
if (((less(z_22810, Value(500.0), 0) && !truthy(get(element(RG_22035->v, R6_22831), NM(1530), SITE(24455)))) && less(({ const Value t38282[] = {get(world_22023, NM(492), SITE(24456)), Value(953.0), Value(i_22826), Value(n3_22809)}; call(G.hash_268, undefined, t38282, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t38283 = c2_22021->v; invoke(t38283, NM(119), SITE(24457), nullptr, uint32_t(0)); });
{ double e_22839 = 1.0;
for (; (e_22839 < 7.0); (e_22839 = (e_22839 + 1.0))) {
{
double u_22840 = (e_22839 / 7.0);
(void)({ const Value t38285 = c2_22021->v; ({ const Value t38286[] = {({ const Value t38287[] = {element(p_22834, 0.0), element(p_22834, 1.0), Value(u_22840)}; call(G.mix3_265, undefined, t38287, uint32_t(3)); }), add(f2324(({ const Value t38288[] = {Value(X_22827), Value(xb_22833), Value(u_22840)}; call(G.mix3_265, undefined, t38288, uint32_t(3)); }), dx_22814, i0_22811, N8_22812, Y_22189), Value(1.0))}; invoke(t38285, NM(326), SITE(24458), t38286, uint32_t(2)); }); });
(void)({ const Value t38289 = c2_22021->v; ({ const Value t38290[] = {({ const Value t38291[] = {element(p_22834, 3.0), element(p_22834, 2.0), Value(u_22840)}; call(G.mix3_265, undefined, t38291, uint32_t(3)); }), Value(({ Value t38293 = element(y_22835, 0.0); Jmax(num(t38293), num(({ const Value t38292[] = {element(y_22835, 3.0), element(y_22835, 2.0), Value(u_22840)}; call(G.mix3_265, undefined, t38292, uint32_t(3)); }))); }))}; invoke(t38289, NM(276), SITE(24459), t38290, uint32_t(2)); }); });
}
} }
(void)({ Value t38297 = c2_22021->v; ({ const Value t38296 = ({ const Value t38294[] = {({ const Value t38295[] = {q2_22838, get(L5_22079->v, NM(104), SITE(24460)), Value(0.6)}; call(G.mixc3_2555, undefined, t38295, uint32_t(3)); }), Value(0.5)}; call(G.css2_2554, undefined, t38294, uint32_t(2)); }); set(t38297, NM(289), t38296, SITE(24461)); t38296; }); });
(void)({ const double t38298 = 0.7; set(c2_22021->v, NM(290), Value(t38298), SITE(24462)); t38298; });
(void)({ const Value t38299 = c2_22021->v; invoke(t38299, NM(291), SITE(24463), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38300 = was_22837; set(c2_22021->v, NM(30), t38300, SITE(24464)); t38300; });
}
} }
return undefined;
}
// function 83970
Value w2387(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39545 = c2_22021->v; invoke(t39545, NM(204), SITE(25141), nullptr, uint32_t(0)); });
}
// function 84305
Value w2424(const Call& c) { (void)c;   const Value lit8_23509 = c.fn->held_()[0]; Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_23500 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_23499 = num(c.fn->held_()[3]); Box* y_23501 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r4_23502 = c.fn->held_()[6]; Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_23503 = num(c.fn->held_()[8]); const Value i_23498 = c.fn->held_()[9];  const Value t40457 = listOf(c[0]); Value a2_23548 = element(t40457, 0.0); Value b_23549 = element(t40457, 1.0); Value j_23550 = c[1]; 
(void)({ Value t40459 = c2_22021->v; ({ const Value t40458 = f2419(Value(0.9), j_23550, L5_22079, r4_23502, win3_22101, haze2_23503, i_23498); set(t40459, NM(27), t40458, SITE(25665)); t40458; }); });
(void)({ const Value t40460 = c2_22021->v; ({ const Value t40461[] = {({ Value t40462 = X_23500->v; add(t40462, Value(((num(a2_23548) * 1.2) * m3_23499))); }), Value(({ Value t40463 = y_23501->v; (num(t40463) - ((num(b_23549) * 1.2) * m3_23499)); })), Value(1.3), Value(1.6)}; invoke(t40460, NM(46), SITE(25666), t40461, uint32_t(4)); }); });
return undefined;
}
// function 88338
Value w2745(const Call& c) { (void)c;     Value q2_25453 = c[0]; 
return Value(equal(get(q2_25453, NM(83), SITE(28151)), TX(492)));
}
// googie 90218
Value f2803(Value K2_25802, Value P15_25803, double a2_25804, Value o_25805) { Globals& G = *now_; 
const Value t44996 = K2_25802; needObject(t44996); Value c2_25806 = get(t44996, NM(186), SITE(28559)); Value L5_25807 = get(t44996, NM(207), SITE(28560)); Value mat5_25808 = ({ const Value t44997[] = {K2_25802}; call(G.near5_2823, undefined, t44997, uint32_t(1)); }); Value n3_25809 = ({ Value t44998 = G.COLS2_2857; element(t44998, Jmod(num(get(o_25805, NM(492), SITE(28561))), 6.0)); }); Value n22_25810 = ({ Value t44999 = G.COLS2_2857; element(t44999, Jmod(num(add(get(o_25805, NM(492), SITE(28562)), Value(3.0))), 6.0)); }); Value on14_25811 = ({ const Value t45000[] = {K2_25802, get(o_25805, NM(492), SITE(28563))}; call(G.flick2_2829, undefined, t45000, uint32_t(2)); }); Value H7_25812 = ({ const Value t45001 = get(o_25805, NM(140), SITE(28564)); truthy(t45001) ? t45001 : Value(13.0); }); Value panel_25813 = ({ const Value t45002[] = {({ Value t45003 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t45003, double(i32(num(get(o_25805, NM(492), SITE(28565)))) & i32(3.0))); })}; call(mat5_25808, undefined, t45002, uint32_t(1)); }); Value cream_25814 = ({ const Value t45004[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_25808, undefined, t45004, uint32_t(1)); });
(void)({ const Value t45005 = P15_25803; ({ const Value t45006[] = {Value((a2_25804 - 1.3)), Value(0.0), Value(0.34), Value((num(H7_25812) - 1.0)), ({ const Value t45007[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_25808, undefined, t45007, uint32_t(1)); })}; invoke(t45005, NM(476), SITE(28566), t45006, uint32_t(5)); }); });
(void)({ const Value t45008 = P15_25803; ({ const Value t45009[] = {Value((a2_25804 + 1.0)), Value(0.0), Value(0.34), add(H7_25812, Value(0.6)), ({ const Value t45010[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_25808, undefined, t45010, uint32_t(1)); })}; invoke(t45008, NM(476), SITE(28567), t45009, uint32_t(5)); }); });
(void)({ const Value t45011[] = {K2_25802, ({ const Value t45012 = P15_25803; ({ const Value t45013[] = {Value(a2_25804)}; invoke(t45012, NM(477), SITE(28568), t45013, uint32_t(1)); }); }), ({ const Value t45014 = P15_25803; ({ const Value t45015[] = {Value((num(H7_25812) - 2.6))}; invoke(t45014, NM(560), SITE(28569), t45015, uint32_t(1)); }); }), Value((11.0 * num(get(P15_25803, NM(302), SITE(28570))))), element(G.NEON2_2822, n3_25809), Value(((0.34 * num(get(L5_25807, NM(65), SITE(28571)))) * num(on14_25811)))}; call(G.glow2_2826, undefined, t45011, uint32_t(6)); });
(void)({ const Value t45016 = P15_25803; ({ const Value t45017[] = {listed({listed({Value((a2_25804 - 5.2)), Value((num(H7_25812) - 1.5))}), listed({Value((a2_25804 - 4.4)), Value((num(H7_25812) - 0.1))}), listed({Value((a2_25804 + 4.6)), add(H7_25812, Value(1.1))}), listed({Value((a2_25804 + 5.6)), Value((num(H7_25812) - 0.2))}), listed({Value((a2_25804 + 4.9)), Value((num(H7_25812) - 1.5))}), listed({Value((a2_25804 - 1.0)), Value((num(H7_25812) - 2.9))})}), panel_25813}; invoke(t45016, NM(562), SITE(28572), t45017, uint32_t(2)); }); });
(void)({ const Value t45018[] = {K2_25802, P15_25803, get(o_25805, NM(91), SITE(28573)), Value((a2_25804 + 0.1)), Value((num(H7_25812) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_25805, NM(91), SITE(28574)), SITE(28575))))))), get(G.NEON2_2822, NM(613), SITE(28576)), on14_25811}; call(G.neonText_2828, undefined, t45018, uint32_t(8)); });
(void)({ const Value t45019 = P15_25803; ({ const Value t45020[] = {Value((a2_25804 - 3.6)), Value((num(H7_25812) - 5.4)), Value(7.2), Value(2.3), cream_25814}; invoke(t45019, NM(476), SITE(28577), t45020, uint32_t(5)); }); });
(void)({ const Value t45021[] = {K2_25802, P15_25803, ({ const Value t45022 = get(o_25805, NM(1634), SITE(28578)); truthy(t45022) ? t45022 : TX(2084); }), Value(a2_25804), Value((num(H7_25812) - 4.95)), Value(1.7), element(G.NEON2_2822, n3_25809), on14_25811}; call(G.neonText_2828, undefined, t45021, uint32_t(8)); });
(void)({ const Value t45023 = P15_25803; ({ const Value t45024[] = {Value((a2_25804 - 2.6)), Value((num(H7_25812) - 7.0)), Value(5.2), Value(1.2), ({ const Value t45025[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_25808, undefined, t45025, uint32_t(1)); })}; invoke(t45023, NM(476), SITE(28579), t45024, uint32_t(5)); }); });
(void)({ const Value t45026[] = {K2_25802, P15_25803, ({ const Value t45028 = get(o_25805, NM(1635), SITE(28580)); truthy(t45028) ? t45028 : ({ Value t45027 = listed({TX(2085), TX(2086), TX(2087), TX(2088)}); element(t45027, Jmod(num(get(o_25805, NM(492), SITE(28581))), 4.0)); }); }), Value(a2_25804), Value((num(H7_25812) - 6.7)), Value(0.8), element(G.NEON2_2822, n22_25810)}; call(G.neonText_2828, undefined, t45026, uint32_t(7)); });
Value A3_25815 = listed({listed({Value((a2_25804 + 5.6)), Value((num(H7_25812) - 1.2))}), listed({Value((a2_25804 + 6.6)), Value((num(H7_25812) - 3.6))}), listed({Value((a2_25804 + 5.2)), Value((num(H7_25812) - 6.6))}), listed({Value((a2_25804 + 1.4)), Value((num(H7_25812) - 8.6))}), listed({Value((a2_25804 - 3.0)), Value((num(H7_25812) - 9.4))})});
(void)({ const Value t45029[] = {K2_25802, P15_25803, listed({A3_25815}), get(G.NEON2_2822, NM(1107), SITE(28582)), Value(1.5)}; call(G.tube5_2827, undefined, t45029, uint32_t(5)); });
(void)({ const Value t45030[] = {K2_25802, P15_25803, listed({listed({listed({Value((a2_25804 - 1.6)), Value((num(H7_25812) - 8.4))}), listed({Value((a2_25804 - 3.2)), Value((num(H7_25812) - 9.4))}), listed({Value((a2_25804 - 1.8)), Value((num(H7_25812) - 10.4))})})}), get(G.NEON2_2822, NM(1107), SITE(28583)), Value(1.5)}; call(G.tube5_2827, undefined, t45030, uint32_t(5)); });
if ((less(get(L5_25807, NM(65), SITE(28584)), Value(0.01), 1) && less(get(P15_25803, NM(302), SITE(28585)), Value(3.0), 1))) {
{ double e_25818 = 0.0;
for (; (e_25818 < 12.0); (e_25818 = (e_25818 + 1.0))) {
{
double u_25819 = ((e_25818 / 11.0) * 3.999); double q2_25820 = double(i32(u_25819) | i32(0.0)); Value x_25821 = ({ const Value t45032[] = {element(element(A3_25815, q2_25820), 0.0), element(element(A3_25815, (q2_25820 + 1.0)), 0.0), Value((u_25819 - q2_25820))}; call(G.mix3_265, undefined, t45032, uint32_t(3)); }); Value y_25822 = ({ const Value t45033[] = {element(element(A3_25815, q2_25820), 1.0), element(element(A3_25815, (q2_25820 + 1.0)), 1.0), Value((u_25819 - q2_25820))}; call(G.mix3_265, undefined, t45033, uint32_t(3)); });
if ((Jmod(({ double t45034 = e_25818; (t45034 + std::floor((num(get(K2_25802, NM(502), SITE(28586))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t45037 = ({ const Value t45035 = K2_25802; ({ const Value t45036[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L5_25807, NM(65), SITE(28587))}; invoke(t45035, NM(555), SITE(28588), t45036, uint32_t(2)); }); }); set(c2_25806, NM(27), t45037, SITE(28589)); t45037; });
(void)({ const Value t45038 = c2_25806; ({ const Value t45039[] = {Value((num(({ const Value t45040 = P15_25803; ({ const Value t45041[] = {x_25821}; invoke(t45040, NM(477), SITE(28590), t45041, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t45042 = P15_25803; ({ const Value t45043[] = {y_25822}; invoke(t45042, NM(560), SITE(28591), t45043, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t45038, NM(46), SITE(28592), t45039, uint32_t(4)); }); });
}
}
}
} }
}
Value S44_25816 = Value(array()); double S210_25817 = 1.5;
{ double e_25823 = 0.0;
for (; (e_25823 < 8.0); (e_25823 = (e_25823 + 1.0))) {
{
double t_25824 = (({ double t45045 = (e_25823 / 8.0); (t45045 * G.TAU36_2817); }) + 0.2); double r4_25825 = (truthy(double(i32(e_25823) & i32(1.0))) ? 0.8 : S210_25817);
(void)({ const Value t45046 = S44_25816; ({ const Value t45047[] = {listed({listed({Value((a2_25804 + 1.2)), add(H7_25812, Value(2.4))}), listed({Value(((a2_25804 + 1.2) + (std::cos(t_25824) * r4_25825))), add(add(H7_25812, Value(2.4)), Value((std::sin(t_25824) * r4_25825)))})})}; invoke(t45046, NM(2), SITE(28593), t45047, uint32_t(1)); }); });
}
} }
(void)({ const Value t45048[] = {K2_25802, P15_25803, S44_25816, get(G.NEON2_2822, NM(1107), SITE(28594)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t45049 = (num(get(K2_25802, NM(502), SITE(28595))) * 2.2); add(Value(t45049), get(o_25805, NM(492), SITE(28596))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube5_2827, undefined, t45048, uint32_t(6)); });
return undefined;
}
// function 97718
Value w2969(const Call& c) { (void)c;   const Value x_26955 = c.fn->held_()[0]; const Value H7_26962 = c.fn->held_()[1]; const double e_26963 = num(c.fn->held_()[2]); const double y_26964 = num(c.fn->held_()[3]); const Value h4_26957 = c.fn->held_()[4];  Value a2_26972 = c[0]; 
return listed({listed({add(x_26955, Value((num(a2_26972) * 0.12))), Value((num(H7_26962) - 0.1))}), listed({add(x_26955, Value(((num(a2_26972) * e_26963) * 0.6))), Value((y_26964 + ((num(H7_26962) - num(h4_26957)) * 0.34)))}), listed({add(x_26955, Value((num(a2_26972) * e_26963))), Value(y_26964)})});
}
// function 99979
Value w3053(const Call& c) { (void)c;   const double X_27622 = num(c.fn->held_()[0]); const Value o_27608 = c.fn->held_()[1]; const Value G22_27616 = c.fn->held_()[2];  Value q2_27635 = c[0]; 
return Value(((equal(get(q2_27635, NM(83), SITE(30890)), TX(616)) && less(get(q2_27635, NM(493), SITE(30891)), Value(70.0), 0)) && ({ double t48885 = std::fabs((X_27622 - num(get(q2_27635, NM(103), SITE(30892))))); less(Value(t48885), ({ Value t48884 = ({ const Value t48883 = get(o_27608, NM(359), SITE(30893)); !t48883.none() ? t48883 : Value(9.0); }); add(t48884, Value((num(G22_27616) / 2.0))); }), 0); })));
}
// function 101098
Value w3094(const Call& c) { (void)c;     Value a2_27865 = c[0]; Value b_27866 = c[1]; 
return Value(({ Value t49390 = element(b_27866, 2.0); (num(t49390) - num(element(a2_27865, 2.0))); }));
}
// function 101488
Value w3131(const Call& c) { (void)c;     Value q2_28210 = c[0]; 
return Value((truthy(get(q2_28210, NM(342), SITE(31607))) ? 1.0 : 0.0));
}
// function 103406
Value w3158(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_28471 = c.fn->held_()[0]; const double a2_28472 = num(c.fn->held_()[1]); const double w_28483 = num(c.fn->held_()[2]); const Value h4_28473 = c.fn->held_()[3]; const Value K2_28470 = c.fn->held_()[4];  Value d_28500 = c[0]; Value share9_28501 = c[1]; 
return ({ const Value t50806 = P15_28471; ({ const Value t50807[] = {listed({listed({Value((a2_28472 - ({ double t50808 = ((num(d_28500) * w_28483) * 0.3); (t50808 * num(get(P15_28471, NM(370), SITE(31975)))); }))), Value(0.0)}), listed({Value((a2_28472 - ({ double t50809 = ((num(d_28500) * w_28483) * 0.3); (t50809 * num(get(P15_28471, NM(370), SITE(31976)))); }))), Value((num(h4_28473) * 0.4))}), listed({Value((a2_28472 - ({ double t50810 = ((num(d_28500) * w_28483) * 0.05); (t50810 * num(get(P15_28471, NM(370), SITE(31977)))); }))), Value((num(h4_28473) * 0.7))}), listed({Value((a2_28472 - ({ double t50811 = ((num(d_28500) * w_28483) * 0.5); (t50811 * num(get(P15_28471, NM(370), SITE(31978)))); }))), Value((num(h4_28473) * 0.42))}), listed({Value((a2_28472 - ({ double t50812 = ((num(d_28500) * w_28483) * 0.84); (t50812 * num(get(P15_28471, NM(370), SITE(31979)))); }))), Value((num(h4_28473) * 0.3))}), listed({Value((a2_28472 - ({ double t50813 = ((num(d_28500) * w_28483) * 0.84); (t50813 * num(get(P15_28471, NM(370), SITE(31980)))); }))), Value(0.0)})}), ({ const Value t50814[] = {K2_28470, Value(((0.14 * num(get(get(K2_28470, NM(207), SITE(31981)), NM(575), SITE(31982)))) * num(share9_28501)))}; call(G.shade7_3255, undefined, t50814, uint32_t(2)); }), Value(false)}; invoke(t50806, NM(562), SITE(31983), t50807, uint32_t(3)); }); });
}
// cyclists 117377
Value f3489(Value K2_31256, Value Q6_31257, double z_31258, Value v_31259, Value G22_31260, double share9_31261, Value key7_31262) { Globals& G = *now_; 
if (truthy(get(K2_31256, NM(1720), SITE(35517)))) {
return undefined;
}
double off3_31263 = (num(v_31259) * num(get(K2_31256, NM(502), SITE(35518)))); const Value t56905 = listOf(({ const Value t56904[] = {K2_31256, Value(z_31258), Value(4.0)}; call(G.span3_3681, undefined, t56904, uint32_t(3)); })); Value x02_31264 = element(t56905, 0.0); Value x12_31265 = element(t56905, 1.0);
{ Box* i_31266 = box(Value((std::floor(((num(x02_31264) - off3_31263) / num(G22_31260))) - 1.0)));
for (bool t56906 = false;; t56906 = true) { if (t56906) { i_31266 = box(i_31266->v); (i_31266->v = Value((num(i_31266->v) + 1.0)));
 } if (!({ Value t56907 = i_31266->v; less(t56907, Value(std::ceil(((num(x12_31265) - off3_31263) / num(G22_31260)))), 2); })) break;
{

if (less(f3490(0.0, Q6_31257, key7_31262, i_31266), Value(share9_31261), 1)) {
continue;
}
double X_31268 = ((num(({ Value t56908 = i_31266->v; add(t56908, Value((0.7 * num(f3490(1.0, Q6_31257, key7_31262, i_31266))))); })) * num(G22_31260)) + off3_31263);
if ((less(Value(X_31268), add(({ const Value t56909 = Q6_31257; ({ const Value t56910[] = {Value(z_31258)}; invoke(t56909, NM(60), SITE(35519), t56910, uint32_t(1)); }); }), Value(12.0)), 0) || (X_31268 > (num(({ const Value t56911 = Q6_31257; ({ const Value t56912[] = {Value(z_31258)}; invoke(t56911, NM(129), SITE(35520), t56912, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t56913 = K2_31256; ({ const Value t56914[] = {made(SHAPE(562), {TX(2164), Value(Jmod(std::fabs(num(i_31266->v)), 7.0)), Value(X_31268), Value(Jsign(num(v_31259))), Value(std::fabs(num(v_31259))), Value(1.8), ({ Value t56915 = listed({TX(2320), TX(2321), TX(2322), TX(2323)}); element(t56915, Jmod(std::fabs(num(i_31266->v)), 4.0)); }), Value(std::fabs(X_31268)), Value(0.0), Value(true)}), Value(z_31258), Value(function(w3491, "", 1, {Q6_31257}, 2))}; invoke(t56913, NM(1596), SITE(35521), t56914, uint32_t(3)); }); });
double m3_31269 = ({ Value t56916 = get(K2_31256, NM(116), SITE(35522)); (num(t56916) / num(add(Value(z_31258), get(K2_31256, NM(587), SITE(35523))))); }); double n3_31270 = (0.74 * num(get(get(K2_31256, NM(207), SITE(35524)), NM(65), SITE(35525))));
(void)({ Value t56926 = ({ const Value t56917[] = {K2_31256, ({ const Value t56918 = K2_31256; ({ const Value t56919[] = {Value(X_31268), Value(z_31258)}; invoke(t56918, NM(592), SITE(35526), t56919, uint32_t(2)); }); }), ({ const Value t56920 = K2_31256; ({ const Value t56921[] = {add(({ const Value t56922 = Q6_31257; ({ const Value t56923[] = {Value(X_31268)}; invoke(t56922, NM(640), SITE(35527), t56923, uint32_t(1)); }); }), Value(0.3)), Value(z_31258)}; invoke(t56920, NM(593), SITE(35528), t56921, uint32_t(2)); }); }), Value(m3_31269), ({ const Value t56924 = K2_31256; ({ const Value t56925[] = {get(K2_31256, NM(49), SITE(35529)), Value(0.6)}; invoke(t56924, NM(555), SITE(35530), t56925, uint32_t(2)); }); }), Value(Jsign(num(v_31259)))}; call(G.pen5_3174, undefined, t56917, uint32_t(6)); }); Value t56927 = f3439(Value(std::floor((num(f3490(2.0, Q6_31257, key7_31262, i_31266)) * 1000000.0)))); f2965(t56926, std::fabs(X_31268), t56927, Value(function(w3492, "", 1, {K2_31256, Value(n3_31270)}, 2)), undefined); });
}
} }
return undefined;
}
// heap4 117547
Value f3515(Value K2_31379, Value Q6_31380, Value U2_31381, Value X_31382, Value i_31383) { Globals& G = *now_; 
if (truthy(get(K2_31379, NM(1720), SITE(35673)))) {
return ({ const Value t57201[] = {K2_31379, Q6_31380, TX(1807), G.heap4_7807, X_31382, Value(55.0), i_31383, Value(22.0), Value(7.0)}; call(G.still6_3714, undefined, t57201, uint32_t(9)); });
}
double z_31384 = 55.0; const Value t57203 = listOf(({ const Value t57202[] = {K2_31379, Q6_31380, U2_31381, X_31382, Value(z_31384)}; call(G.spot3_3715, undefined, t57202, uint32_t(5)); })); Value P15_31385 = element(t57203, 0.0); Value m3_31386 = element(t57203, 1.0); Value t_31387 = element(t57203, 2.0); const Value t57204 = K2_31379; needObject(t57204); Value time_31388 = get(t57204, NM(502), SITE(35674)); double u_31389 = Jmod(num(({ double t57206 = (num(time_31388) * 0.09); add(Value(t57206), ({ const Value t57205[] = {i_31383, Value(4.0)}; call(G.hash_268, undefined, t57205, uint32_t(2)); })); })), 1.0); Value reach9_31390 = ((u_31389 < 0.5) ? ({ const Value t57207[] = {Value(u_31389), Value(0.04), Value(0.4)}; call(G.ease_267, undefined, t57207, uint32_t(3)); }) : Value((1.0 - num(({ const Value t57208[] = {Value(u_31389), Value(0.55), Value(0.92)}; call(G.ease_267, undefined, t57208, uint32_t(3)); }))))); bool full_31391 = ((u_31389 > 0.3) && (u_31389 < 0.88));
(void)({ const Value t57209 = P15_31385; ({ const Value t57210[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t57211[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_31387, undefined, t57211, uint32_t(1)); })}; invoke(t57209, NM(562), SITE(35675), t57210, uint32_t(2)); }); });
{ double e2_31395 = 0.0;
for (; (e2_31395 < 14.0); (e2_31395 = (e2_31395 + 1.0))) {
(void)({ const Value t57213 = P15_31385; ({ const Value t57214[] = {Value((1.8 + (6.4 * num(({ const Value t57215[] = {i_31383, Value(e2_31395)}; call(G.hash_268, undefined, t57215, uint32_t(2)); }))))), Value((0.2 + ({ double t57218 = (1.6 * num(({ const Value t57216[] = {i_31383, Value(e2_31395), Value(2.0)}; call(G.hash_268, undefined, t57216, uint32_t(3)); }))); (t57218 * (1.0 - (std::fabs((num(({ const Value t57217[] = {i_31383, Value(e2_31395)}; call(G.hash_268, undefined, t57217, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t57219[] = {i_31383, Value(e2_31395), Value(3.0)}; call(G.hash_268, undefined, t57219, uint32_t(3)); }))))), ({ const Value t57220[] = {(truthy(Jmod(e2_31395, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_31387, undefined, t57220, uint32_t(1)); }), Value(true)}; invoke(t57213, NM(349), SITE(35676), t57214, uint32_t(5)); }); });
} }
(void)({ const Value t57221 = P15_31385; ({ const Value t57222[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t57223[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_31387, undefined, t57223, uint32_t(1)); }), Value(true)}; invoke(t57221, NM(476), SITE(35677), t57222, uint32_t(6)); }); });
(void)({ const Value t57224 = P15_31385; ({ const Value t57225[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t57226[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_31387, undefined, t57226, uint32_t(1)); }), Value(true)}; invoke(t57224, NM(476), SITE(35678), t57225, uint32_t(6)); }); });
(void)({ const Value t57227 = P15_31385; ({ const Value t57228[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t57229[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_31387, undefined, t57229, uint32_t(1)); }), Value(true)}; invoke(t57227, NM(476), SITE(35679), t57228, uint32_t(6)); }); });
(void)({ const Value t57230 = P15_31385; ({ const Value t57231[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t57232 = K2_31379; ({ const Value t57233[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t57232, NM(555), SITE(35680), t57233, uint32_t(2)); }); }), Value(true)}; invoke(t57230, NM(476), SITE(35681), t57231, uint32_t(6)); }); });
Value a2_31392 = ({ const Value t57234[] = {Value(1.15), Value(0.5), reach9_31390}; call(G.mix3_265, undefined, t57234, uint32_t(3)); }); Value e_31393 = listed({Value(((-1.8) + (std::cos(num(a2_31392)) * 3.0))), Value((1.5 + (std::sin(num(a2_31392)) * 3.0)))}); Value q2_31394 = listed({({ Value t57236 = element(e_31393, 0.0); add(t57236, ({ const Value t57235[] = {Value(0.5), Value(2.0), reach9_31390}; call(G.mix3_265, undefined, t57235, uint32_t(3)); })); }), Value(({ Value t57238 = element(e_31393, 1.0); (num(t57238) - num(({ const Value t57237[] = {Value(1.2), Value(2.2), reach9_31390}; call(G.mix3_265, undefined, t57237, uint32_t(3)); }))); }))});
(void)({ const Value t57239 = P15_31385; ({ const Value t57240[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_31393, q2_31394})}), ({ const Value t57241[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_31387, undefined, t57241, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_31386))))}; invoke(t57239, NM(210), SITE(35682), t57240, uint32_t(3)); }); });
(void)({ const Value t57242 = P15_31385; ({ const Value t57243[] = {listed({listed({Value((num(element(q2_31394, 0.0)) - 0.5)), add(element(q2_31394, 1.0), Value(0.1))}), listed({Value((num(element(q2_31394, 0.0)) - 0.35)), Value((num(element(q2_31394, 1.0)) - 0.75))}), listed({add(element(q2_31394, 0.0), Value(0.5)), Value((num(element(q2_31394, 1.0)) - 0.8))}), listed({add(element(q2_31394, 0.0), Value(0.6)), element(q2_31394, 1.0)})}), ({ const Value t57244[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_31387, undefined, t57244, uint32_t(1)); })}; invoke(t57242, NM(562), SITE(35683), t57243, uint32_t(2)); }); });
if (full_31391) {
(void)({ const Value t57245 = P15_31385; ({ const Value t57246[] = {add(element(q2_31394, 0.0), Value(0.05)), add(element(q2_31394, 1.0), Value(0.05)), Value(0.4), ({ const Value t57247[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_31387, undefined, t57247, uint32_t(1)); }), Value(true)}; invoke(t57245, NM(349), SITE(35684), t57246, uint32_t(5)); }); });
}
(void)({ const Value t57248[] = {K2_31379, P15_31385, Value(2.6), Value(0.8), Value(1.6), m3_31386, add(i_31383, Value(7.0)), Value(4.0)}; call(G.dusty_3716, undefined, t57248, uint32_t(8)); });
if (less(({ const Value t57249[] = {i_31383, Value(6.0)}; call(G.hash_268, undefined, t57249, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t57253 = (num(X_31382) - 6.2); f3442(K2_31379, Value(t57253), Value((z_31384 - 0.1)), ({ Obj* t57250 = object(4); copyInto(t57250, ({ const Value t57251 = get(G.LOOKS3_3712, NM(1742), SITE(35685)); ({ const Value t57252[] = {Value(((num(i_31383) * 17.0) + 3.0))}; invoke(t57251, NM(256), SITE(35686), t57252, uint32_t(1)); }); })); t57250->put(NM(361), element(listed({TX(925), TX(1209), TX(2329)}), Jmod(std::fabs(num(i_31383)), 3.0))); t57250->put(NM(370), Value(1.0)); t57250->put(NM(80), Value(double(i32(num(i_31383)) & i32(31.0)))); Value{t57250}; }), MISSING); });
}
return undefined;
}
Value w3515(const Call& c) { (void)c;  return Value(f3515(c[0], c[1], c[2], c[3], c[4])); }
// bent 118416
Value f3607(double v_32003, double d_32004, double g_32005) { Globals& G = *now_; if (missing(g_32005)) g_32005 = 0.0; 
Value sun_32006 = ({ const Value t58727[] = {Value((-5.2)), ({ const Value t58728[] = {Value(2.4), Value(17.0), Value(g_32005)}; call(G.mix3_265, undefined, t58728, uint32_t(3)); }), Value(d_32004)}; call(G.mix3_265, undefined, t58727, uint32_t(3)); });
return made(SHAPE(581), {Value(function(w3608, "before", 1, {sun_32006, Value(v_32003)}, 2)), Value(function(w3609, "after", 2, {Value(v_32003), Value(d_32004)}, 0))});
}
// squeeze2 118675
double f3628(double az_32167, double k_32168, double view10_32162) { Globals& G = *now_; if (missing(k_32168)) k_32168 = 0.3; 
double d_32169 = (az_32167 - view10_32162);
(void)(d_32169 = ({ double t59060 = d_32169; (t59060 - ({ double t59059 = G.TAU50_3726; (t59059 * Jround(({ double t59058 = d_32169; (t59058 / G.TAU50_3726); }))); })); }));
return (view10_32162 + (d_32169 * k_32168));
}
// tint 119196
Value w3642(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32343 = c.fn->held_()[0];  Value v_32381 = c[0]; 
return ({ const Value t59472[] = {K2_32343, ({ const Value t59473[] = {v_32381}; call(G.hexa_3772, undefined, t59473, uint32_t(1)); }), Value(0.92)}; call(G.lit5_3757, undefined, t59472, uint32_t(3)); });
}
// function 119446
Value w3662(const Call& c) { (void)c;     Value v_32528 = c[0]; 
return Value((num(v_32528) * 0.7));
}
// rails2 123523
Value f3879(Value K2_34110, Value ahead3_34111) { Globals& G = *now_; if (missing(ahead3_34111)) ahead3_34111 = Value(false); 
const Value t63390 = K2_34110; needObject(t63390); Value c2_34112 = get(t63390, NM(186), SITE(39231)); Value L5_34113 = get(t63390, NM(207), SITE(39232)); Value css12_34114 = get(t63390, NM(555), SITE(39233)); Value world_34115 = get(t63390, NM(500), SITE(39234)); Value PX_34116 = get(t63390, NM(592), SITE(39235)); Value PY_34117 = get(t63390, NM(593), SITE(39236)); Value f3_34118 = get(t63390, NM(116), SITE(39237)); Value dz_34119 = get(t63390, NM(587), SITE(39238)); Value time_34120 = get(t63390, NM(502), SITE(39239)); double z_34121 = G.FZ_3957; double m3_34122 = (num(f3_34118) / num(add(Value(z_34121), dz_34119))); double G22_34123 = 9.0; Value H7_34124 = get(G.METRO_1106, NM(227), SITE(39240)); double a2_34125 = (std::floor(((num(get(K2_34110, NM(498), SITE(39241))) - 14.0) / G22_34123)) - 1.0); double b_34126 = std::ceil((num(add(get(K2_34110, NM(499), SITE(39242)), Value(14.0))) / G22_34123)); Value brick2_34128 = ({ const Value t63391[] = {K2_34110}; call(G.near6_3171, undefined, t63391, uint32_t(1)); }); Value ink2_34129 = ({ const Value t63392[] = {get(K2_34110, NM(49), SITE(39243)), Value(0.5)}; call(css12_34114, undefined, t63392, uint32_t(2)); });
(void)({ const double t63393 = 0.8; set(c2_34112, NM(290), Value(t63393), SITE(39244)); t63393; });
{ double i_34134 = a2_34125;
for (; (i_34134 <= b_34126); (i_34134 = (i_34134 + 1.0))) {
{
double X_34135 = (i_34134 * G22_34123);
if (!f3880(Value((X_34135 + (G22_34123 / 2.0))), K2_34110)) {
continue;
}
double s2_34136 = std::fabs(i_34134); Value P15_34137 = ({ const Value t63395[] = {K2_34110, ({ const Value t63396[] = {Value(X_34135), Value(z_34121)}; call(PX_34116, undefined, t63396, uint32_t(2)); }), add(({ const Value t63397[] = {({ const Value t63398 = world_34115; ({ const Value t63399[] = {Value((X_34135 + (G22_34123 / 2.0)))}; invoke(t63398, NM(42), SITE(39245), t63399, uint32_t(1)); }); }), Value(z_34121)}; call(PY_34117, undefined, t63397, uint32_t(2)); }), Value(1.0)), Value(m3_34122), ink2_34129}; call(G.pen6_3895, undefined, t63395, uint32_t(5)); }); Value wall6_34138 = ({ const Value t63400[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_34128, undefined, t63400, uint32_t(1)); });
if (!truthy(({ const Value t63401 = K2_34110; ({ const Value t63402[] = {Value((X_34135 + (G22_34123 / 2.0))), Value(13.0)}; invoke(t63401, NM(598), SITE(39246), t63402, uint32_t(2)); }); }))) {
{
(void)({ const Value t63403 = P15_34137; ({ const Value t63404[] = {Value(0.0), Value((num(H7_34124) - 1.4)), Value(G22_34123), Value(2.4), ({ const Value t63405[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_34128, undefined, t63405, uint32_t(1)); })}; invoke(t63403, NM(476), SITE(39247), t63404, uint32_t(5)); }); });
if (truthy(({ const Value t63409 = ({ const Value t63406[] = {get(K2_34110, NM(450), SITE(39248)), Value(i_34134)}; call(G.pierAt_3992, undefined, t63406, uint32_t(2)); }); !truthy(t63409) ? t63409 : Value(!truthy(({ const Value t63407 = K2_34110; ({ const Value t63408[] = {Value((X_34135 - (G22_34123 / 2.0))), Value(13.0)}; invoke(t63407, NM(598), SITE(39249), t63408, uint32_t(2)); }); }))); }))) {
(void)({ const Value t63410 = P15_34137; ({ const Value t63411[] = {Value((-0.5)), Value(0.0), Value(1.0), Value((num(H7_34124) - 1.4)), ({ const Value t63412[] = {listed({Value(166.0), Value(164.0), Value(156.0)})}; call(brick2_34128, undefined, t63412, uint32_t(1)); })}; invoke(t63410, NM(476), SITE(39250), t63411, uint32_t(5)); }); });
}
continue;
}
}
(void)({ const Value t63413 = P15_34137; ({ const Value t63414[] = {Value(0.0), Value(0.0), Value(G22_34123), H7_34124, wall6_34138}; invoke(t63413, NM(476), SITE(39251), t63414, uint32_t(5)); }); });
(void)({ const Value t63415 = P15_34137; ({ const Value t63416[] = {({ const Value t63417 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t63418[] = {Value(function(w3882, "", 1, {Value(G22_34123)}, 2))}; invoke(t63417, NM(16), SITE(39252), t63418, uint32_t(1)); }); }), ({ const Value t63419[] = {K2_34110, Value(0.1)}; call(G.shade9_3912, undefined, t63419, uint32_t(2)); }), Value(0.6)}; invoke(t63415, NM(210), SITE(39253), t63416, uint32_t(3)); }); });
Value u_34140 = f3881(1.0, s2_34136); Value arch4_34141 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G22_34123 / 2.0)), Value(4.7)}), listed({Value((G22_34123 - 1.2)), Value(4.6), Value((G22_34123 - 1.1)), Value(2.9)}), listed({Value((G22_34123 - 1.1)), Value(0.0)})});
(void)({ const Value t63420 = P15_34137; ({ const Value t63421[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G22_34123 / 2.0)), Value(5.1)}), listed({Value((G22_34123 - 0.9)), Value(5.0), Value((G22_34123 - 0.75)), Value(2.9)}), listed({Value((G22_34123 - 0.75)), Value(0.0)})}), ({ const Value t63422[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_34128, undefined, t63422, uint32_t(1)); })}; invoke(t63420, NM(747), SITE(39254), t63421, uint32_t(2)); }); });
(void)({ const Value t63423 = P15_34137; ({ const Value t63424[] = {arch4_34141, ({ const Value t63425[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_34128, undefined, t63425, uint32_t(1)); })}; invoke(t63423, NM(747), SITE(39255), t63424, uint32_t(2)); }); });
if (less(u_34140, Value(0.8), 0)) {
{
(void)({ const Value t63426 = P15_34137; ({ const Value t63427[] = {Value(1.2), Value(0.0), Value((G22_34123 - 2.4)), Value(2.7), ({ const Value t63428[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_34128, undefined, t63428, uint32_t(1)); })}; invoke(t63426, NM(476), SITE(39256), t63427, uint32_t(5)); }); });
(void)({ const Value t63429 = P15_34137; ({ const Value t63430[] = {Value(1.5), Value(0.8), Value(((G22_34123 - 3.0) * 0.55)), Value(1.5), ({ const Value t63431[] = {({ const Value t63432 = K2_34110; ({ const Value t63433[] = {({ const Value t63434 = L5_34113; ({ const Value t63435[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t63434, NM(193), SITE(39257), t63435, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t63436[] = {K2_34110}; call(G.eve3_3904, undefined, t63436, uint32_t(1)); }))) + 0.1))}; invoke(t63432, NM(556), SITE(39258), t63433, uint32_t(3)); }); })}; call(css12_34114, undefined, t63431, uint32_t(1)); })}; invoke(t63429, NM(476), SITE(39259), t63430, uint32_t(5)); }); });
(void)({ const Value t63437 = P15_34137; ({ const Value t63438[] = {Value((1.6 + ((G22_34123 - 3.0) * 0.6))), Value(0.0), Value(((G22_34123 - 3.0) * 0.34)), Value(2.1), ({ const Value t63439[] = {({ const Value t63440 = K2_34110; ({ const Value t63441[] = {({ const Value t63442 = L5_34113; ({ const Value t63443[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t63442, NM(193), SITE(39260), t63443, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t63444[] = {K2_34110}; call(G.eve3_3904, undefined, t63444, uint32_t(1)); }))) + 0.1))}; invoke(t63440, NM(556), SITE(39261), t63441, uint32_t(3)); }); })}; call(css12_34114, undefined, t63439, uint32_t(1)); })}; invoke(t63437, NM(476), SITE(39262), t63438, uint32_t(5)); }); });
(void)({ const Value t63445[] = {K2_34110, P15_34137, Value((1.5 + ((G22_34123 - 3.0) * 0.58))), Value(2.3), Value(((G22_34123 - 3.0) * 0.4)), Value(0.8), ({ const Value t63446[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3881(2.0, s2_34136)}; call(G.pickOf3_3959, undefined, t63446, uint32_t(2)); }), ({ const Value t63447[] = {listed({TX(2404), TX(2405), TX(2405), TX(2442), TX(2405), TX(2405)}), Value(s2_34136)}; call(G.turnOf2_3956, undefined, t63447, uint32_t(2)); })}; call(G.noren_3918, undefined, t63445, uint32_t(8)); });
(void)({ const Value t63448[] = {K2_34110, P15_34137, Value(1.4), Value(2.75), Value((G22_34123 - 2.8)), Value(0.85), ({ const Value t63449[] = {listed({TX(2423), TX(2424), TX(2425), TX(2442), TX(2443), TX(2400)}), Value(s2_34136)}; call(G.turnOf2_3956, undefined, t63449, uint32_t(2)); }), ({ const Value t63450[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3881(5.0, s2_34136)}; call(G.pickOf3_3959, undefined, t63450, uint32_t(2)); }), made(SHAPE(612), {Value(1.0)})}; call(G.plate5_3910, undefined, t63448, uint32_t(9)); });
{ double e_34144 = 0.0;
for (; (e_34144 < 4.0); (e_34144 = (e_34144 + 1.0))) {
(void)({ const Value t63452[] = {K2_34110, P15_34137, Value((1.7 + (e_34144 * 1.85))), Value((2.4 - (0.1 * double(i32(e_34144) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_34144) & i32(1.0))) ? TX(2) : TX(2426)), ((e_34144 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_34144 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_3917, undefined, t63452, uint32_t(9)); });
} }
if ((less(({ const Value t63453[] = {K2_34110}; call(G.hourOf_3893, undefined, t63453, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t63454[] = {K2_34110}; call(G.hourOf_3893, undefined, t63454, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_34145 = 0.0;
for (; (e_34145 < 3.0); (e_34145 = (e_34145 + 1.0))) {
if (less(f3881((10.0 + e_34145), s2_34136), Value(0.7), 0)) {
{
(void)({ const Value t63456 = P15_34137; ({ const Value t63457[] = {Value(((2.0 + (e_34145 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t63458[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_34128, undefined, t63458, uint32_t(1)); })}; invoke(t63456, NM(476), SITE(39263), t63457, uint32_t(5)); }); });
(void)({ const Value t63459 = K2_34110; ({ const Value t63460[] = {Value(((X_34135 + 2.0) + (e_34145 * 2.0))), Value((z_34121 - 1.0)), ({ Obj* t63461 = object(3); copyInto(t63461, ({ const Value t63462 = K2_34110; ({ const Value t63463[] = {Value(((s2_34136 * 7.0) + e_34145))}; invoke(t63462, NM(631), SITE(39264), t63463, uint32_t(1)); }); })); t63461->put(NM(361), (less(f3881((14.0 + e_34145), s2_34136), Value(0.5), 0) ? TX(1320) : TX(500))); t63461->put(NM(370), Value((truthy(double(i32(e_34145) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t63461}; })}; invoke(t63459, NM(505), SITE(39265), t63460, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t63464[] = {K2_34110}; call(G.eve3_3904, undefined, t63464, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63465[] = {K2_34110, P15_34137, Value(1.2), Value(0.0), Value((G22_34123 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_3909, undefined, t63465, uint32_t(8)); });
}
}
} else {
if (less(u_34140, Value(0.9), 0)) {
{
{ double e_34146 = 0.0;
for (; (e_34146 < 3.0); (e_34146 = (e_34146 + 1.0))) {
if (truthy(get(K2_34110, NM(1596), SITE(39266)))) { (void)({ const Value t63467 = P15_34137; ({ const Value t63468[] = {listed({listed({listed({Value((2.0 + (e_34146 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_34146 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_34146 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_34146 * 1.8))), Value(0.0)})})}), ({ const Value t63469[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_34128, undefined, t63469, uint32_t(1)); }), Value(1.2)}; invoke(t63467, NM(210), SITE(39267), t63468, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t63470 = P15_34137; ({ const Value t63471[] = {Value(1.3), Value(0.0), Value((G22_34123 - 2.6)), Value(2.6), ({ const Value t63472[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_34128, undefined, t63472, uint32_t(1)); })}; invoke(t63470, NM(476), SITE(39268), t63471, uint32_t(5)); }); });
(void)f3825(K2_34110, P15_34137, Value(2.0), Value(s2_34136), MISSING);
(void)f3825(K2_34110, P15_34137, Value(3.1), Value((s2_34136 + 1.0)), MISSING);
}
}
}
(void)({ const Value t63473 = P15_34137; ({ const Value t63474[] = {Value((-0.05)), Value((num(H7_34124) - 0.5)), Value((G22_34123 + 0.1)), Value(0.5), ({ const Value t63475[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_34128, undefined, t63475, uint32_t(1)); })}; invoke(t63473, NM(476), SITE(39269), t63474, uint32_t(5)); }); });
}
} }
Value run9_34130 = (truthy(ahead3_34111) ? Value(array()) : ({ Arr* t63476 = array(1); spread(t63476, ({ const Value t63477[] = {({ const Value t63480 = ({ const Value t63478 = listed({Value((num(get(K2_34110, NM(498), SITE(39270))) - 60.0)), get(K2_34110, NM(103), SITE(39271)), add(get(K2_34110, NM(499), SITE(39272)), Value(60.0))}); ({ const Value t63479[] = {Value(function(w3883, "", 1, {K2_34110}, 2))}; invoke(t63478, NM(16), SITE(39273), t63479, uint32_t(1)); }); }); ({ const Value t63481[] = {Value(function(w3884, "", 1, {}, 2))}; invoke(t63480, NM(70), SITE(39274), t63481, uint32_t(1)); }); })}; construct(global(NM(306), SITE(39275)), t63477, uint32_t(1)); })); Value{t63476}; }));
for (Walk t63482(run9_34130); t63482.next();) { Value t_34149 = t63482.now();
for (Walk t63483(listed({Value(0.0), Value(1.0)})); t63483.next();) { Value k_34150 = t63483.now();
{
Value A3_34151 = get(t_34149, NM(60), SITE(39276)); Value T6_34152 = f424(A3_34151, get(t_34149, NM(129), SITE(39277)), k_34150, time_34120);
if (!truthy(T6_34152)) {
continue;
}
const Value t63484 = T6_34152; needObject(t63484); Value dir_34153 = get(t63484, NM(370), SITE(39278)); Value X_34154 = get(t63484, NM(7), SITE(39279)); Value q2_34155 = get(t63484, NM(178), SITE(39280));
{ double e_34156 = 0.0;
for (; ({ double t63486 = e_34156; less(Value(t63486), get(G.METRO_1106, NM(529), SITE(39281)), 0); }); (e_34156 = (e_34156 + 1.0))) {
{
Value Xc_34157 = add(X_34154, Value(({ double t63487 = (e_34156 + 0.5); (t63487 * num(get(G.METRO_1106, NM(207), SITE(39282)))); }))); Value x_34158 = ({ const Value t63488[] = {Xc_34157, Value(((z_34121 + 1.0) + (num(k_34150) * 4.0)))}; call(PX_34116, undefined, t63488, uint32_t(2)); }); double mm_34159 = (num(f3_34118) / num(add(Value(((z_34121 + 1.0) + (num(k_34150) * 4.0))), dz_34119)));
if ((((less(x_34158, Value((num(get(get(K2_34110, NM(476), SITE(39283)), NM(7), SITE(39284))) - (12.0 * mm_34159))), 0) || less(x_34158, add(get(K2_34110, NM(595), SITE(39285)), Value((12.0 * mm_34159))), 1)) || less(Xc_34157, A3_34151, 0)) || less(Xc_34157, get(t_34149, NM(129), SITE(39286)), 1))) {
continue;
}
(void)({ Value t63494 = ({ const Value t63489[] = {add(add(({ const Value t63490 = world_34115; ({ const Value t63491[] = {Xc_34157}; invoke(t63490, NM(42), SITE(39287), t63491, uint32_t(1)); }); }), H7_34124), Value(0.5)), Value(((z_34121 + 1.0) + (num(k_34150) * 4.0)))}; call(PY_34117, undefined, t63489, uint32_t(2)); }); double t63495 = ((less(dir_34153, Value(0.0), 1) ? ({ double t63493 = e_34156; (t63493 == (num(get(G.METRO_1106, NM(529), SITE(39289))) - 1.0)); }) : (e_34156 == 0.0)) ? 1.0 : ((less(dir_34153, Value(0.0), 1) ? (e_34156 == 0.0) : ({ double t63492 = e_34156; (t63492 == (num(get(G.METRO_1106, NM(529), SITE(39288))) - 1.0)); })) ? (-1.0) : 0.0)); f3885(K2_34110, x_34158, t63494, mm_34159, q2_34155, dir_34153, t63495, e_34156, undefined); });
}
} }
}
}
}
(void)({ const Value t63496 = c2_34112; invoke(t63496, NM(119), SITE(39290), nullptr, uint32_t(0)); });
bool p_34131 = false;
Value l_34132 = Value(array());
{ double X_34160 = (num(get(K2_34110, NM(498), SITE(39291))) - 20.0);
for (; ({ double t63498 = X_34160; less(Value(t63498), add(get(K2_34110, NM(499), SITE(39292)), Value(20.0)), 2); }); (void)(X_34160 = (X_34160 + 6.0))) {
(void)({ const Value t63499 = l_34132; ({ const Value t63500[] = {Value(X_34160)}; invoke(t63499, NM(2), SITE(39293), t63500, uint32_t(1)); }); });
} }
for (Walk t63501(listed({Value(1.2), Value(0.0)})); t63501.next();) { Value h4_34161 = t63501.now();
{
(void)(p_34131 = false);
(void)({ const Value t63502 = c2_34112; invoke(t63502, NM(119), SITE(39294), nullptr, uint32_t(0)); });
for (Walk t63503(l_34132); t63503.next();) { Value X_34162 = t63503.now();
{
if (!f3880(X_34162, K2_34110)) {
{
(void)(p_34131 = false);
continue;
}
}
(void)({ const Value t63504 = c2_34112; const Value t63505 = element(t63504, (p_34131 ? TX(257) : TX(258))); ({ const Value t63506[] = {({ const Value t63507[] = {X_34162, Value(z_34121)}; call(PX_34116, undefined, t63507, uint32_t(2)); }), ({ const Value t63508[] = {add(add(({ const Value t63509 = world_34115; ({ const Value t63510[] = {X_34162}; invoke(t63509, NM(42), SITE(39295), t63510, uint32_t(1)); }); }), H7_34124), h4_34161), Value(z_34121)}; call(PY_34117, undefined, t63508, uint32_t(2)); })}; call(t63505, t63504, t63506, uint32_t(2)); }); });
(void)(p_34131 = true);
}
}
(void)({ const Value t63514 = ({ const Value t63512 = ({ const Value t63511[] = {K2_34110}; call(G.near6_3171, undefined, t63511, uint32_t(1)); }); ({ const Value t63513[] = {(truthy(h4_34161) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t63512, undefined, t63513, uint32_t(1)); }); }); set(c2_34112, NM(289), t63514, SITE(39296)); t63514; });
(void)({ const double t63515 = (truthy(h4_34161) ? 1.4 : Jmax(2.0, (0.9 * m3_34122))); set(c2_34112, NM(290), Value(t63515), SITE(39297)); t63515; });
(void)({ const Value t63516 = c2_34112; invoke(t63516, NM(291), SITE(39298), nullptr, uint32_t(0)); });
}
}
{ double X_34163 = (std::ceil(((num(get(K2_34110, NM(498), SITE(39299))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t63518 = X_34163; less(Value(t63518), add(get(K2_34110, NM(499), SITE(39300)), Value(20.0)), 0); }); (void)(X_34163 = (X_34163 + 2.2))) {
if (f3880(Value(X_34163), K2_34110)) {
{
(void)({ const Value t63519 = c2_34112; ({ const Value t63520[] = {({ const Value t63521[] = {Value(X_34163), Value(z_34121)}; call(PX_34116, undefined, t63521, uint32_t(2)); }), ({ const Value t63522[] = {add(({ const Value t63523 = world_34115; ({ const Value t63524[] = {Value(X_34163)}; invoke(t63523, NM(42), SITE(39301), t63524, uint32_t(1)); }); }), H7_34124), Value(z_34121)}; call(PY_34117, undefined, t63522, uint32_t(2)); })}; invoke(t63519, NM(326), SITE(39302), t63520, uint32_t(2)); }); });
(void)({ const Value t63525 = c2_34112; ({ const Value t63526[] = {({ const Value t63527[] = {Value(X_34163), Value(z_34121)}; call(PX_34116, undefined, t63527, uint32_t(2)); }), ({ const Value t63528[] = {add(add(({ const Value t63529 = world_34115; ({ const Value t63530[] = {Value(X_34163)}; invoke(t63529, NM(42), SITE(39303), t63530, uint32_t(1)); }); }), H7_34124), Value(1.2)), Value(z_34121)}; call(PY_34117, undefined, t63528, uint32_t(2)); })}; invoke(t63525, NM(276), SITE(39304), t63526, uint32_t(2)); }); });
}
}
} }
(void)({ const double t63531 = 0.8; set(c2_34112, NM(290), Value(t63531), SITE(39305)); t63531; });
(void)({ const Value t63535 = ({ const Value t63533 = ({ const Value t63532[] = {K2_34110}; call(G.near6_3171, undefined, t63532, uint32_t(1)); }); ({ const Value t63534[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t63533, undefined, t63534, uint32_t(1)); }); }); set(c2_34112, NM(289), t63535, SITE(39306)); t63535; });
(void)({ const Value t63536 = c2_34112; invoke(t63536, NM(291), SITE(39307), nullptr, uint32_t(0)); });
if (truthy(ahead3_34111)) {
return undefined;
}
{ double X_34164 = (std::ceil(((num(get(K2_34110, NM(498), SITE(39308))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t63538 = X_34164; less(Value(t63538), add(get(K2_34110, NM(499), SITE(39309)), Value(30.0)), 0); }); (void)(X_34164 = (X_34164 + 36.0))) {
if (f3880(Value(X_34164), K2_34110)) {
{
Value P15_34165 = ({ const Value t63539[] = {K2_34110, ({ const Value t63540[] = {Value(X_34164), Value(z_34121)}; call(PX_34116, undefined, t63540, uint32_t(2)); }), ({ const Value t63541[] = {add(({ const Value t63542 = world_34115; ({ const Value t63543[] = {Value(X_34164)}; invoke(t63542, NM(42), SITE(39310), t63543, uint32_t(1)); }); }), H7_34124), Value(z_34121)}; call(PY_34117, undefined, t63541, uint32_t(2)); }), Value(m3_34122), ink2_34129}; call(G.pen6_3895, undefined, t63539, uint32_t(5)); });
(void)({ const Value t63544 = P15_34165; ({ const Value t63545[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t63547 = ({ const Value t63546[] = {K2_34110}; call(G.near6_3171, undefined, t63546, uint32_t(1)); }); ({ const Value t63548[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t63547, undefined, t63548, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_34122)))}; invoke(t63544, NM(210), SITE(39311), t63545, uint32_t(3)); }); });
if (f3880(Value((X_34164 + 36.0)), K2_34110)) {
(void)({ const Value t63549 = P15_34165; ({ const Value t63550[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t63551[] = {get(K2_34110, NM(49), SITE(39312)), Value(0.5)}; call(css12_34114, undefined, t63551, uint32_t(2)); }), Value(0.7)}; invoke(t63549, NM(210), SITE(39313), t63550, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// school2 124515
Value f3963(Value K2_34735, Value i_34736, Value T6_34737) { Globals& G = *now_; 
Value P15_34738 = ({ const Value t65094[] = {K2_34735, T6_34737}; call(G.at10_4012, undefined, t65094, uint32_t(2)); }); Value f3_34739 = ({ const Value t65095[] = {K2_34735}; call(G.near6_3171, undefined, t65095, uint32_t(1)); }); const Value t65096 = K2_34735; needObject(t65096); Value L5_34740 = get(t65096, NM(207), SITE(40050)); Value s2_34741 = get(i_34736, NM(492), SITE(40051));
(void)({ const Value t65097 = P15_34738; ({ const Value t65098[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t65099[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_34739, undefined, t65099, uint32_t(1)); })}; invoke(t65097, NM(476), SITE(40052), t65098, uint32_t(5)); }); });
(void)({ const Value t65100[] = {K2_34735, P15_34738, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_34741, made(SHAPE(615), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_3911, undefined, t65100, uint32_t(10)); });
for (Walk t65101(listed({Value(3.7), Value(7.4), Value(11.1)})); t65101.next();) { Value y_34743 = t65101.now();
(void)({ const Value t65102 = P15_34738; ({ const Value t65103[] = {Value((-26.2)), y_34743, Value(40.4), Value(0.3), ({ const Value t65104[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_34739, undefined, t65104, uint32_t(1)); }), Value(false)}; invoke(t65102, NM(476), SITE(40053), t65103, uint32_t(6)); }); });
}
(void)({ const Value t65105 = P15_34738; ({ const Value t65106[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t65107[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_34739, undefined, t65107, uint32_t(1)); })}; invoke(t65105, NM(476), SITE(40054), t65106, uint32_t(5)); }); });
(void)({ const Value t65108 = P15_34738; ({ const Value t65109[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t65110 = K2_34735; ({ const Value t65111[] = {({ const Value t65112 = K2_34735; ({ const Value t65113[] = {({ const Value t65114 = L5_34740; ({ const Value t65115[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t65114, NM(193), SITE(40055), t65115, uint32_t(1)); }); }), G.WHITE25_3884, Value(0.3)}; invoke(t65112, NM(556), SITE(40056), t65113, uint32_t(3)); }); })}; invoke(t65110, NM(555), SITE(40057), t65111, uint32_t(1)); }); })}; invoke(t65108, NM(349), SITE(40058), t65109, uint32_t(4)); }); });
Value h4_34742 = ({ const Value t65116[] = {K2_34735}; call(G.hourOf_3893, undefined, t65116, uint32_t(1)); });
(void)({ const Value t65117 = P15_34738; ({ const Value t65118[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t65119 = (num(h4_34742) / 12.0); (t65119 * G.TAU54_3883); })) * 0.5))), Value((12.8 + (std::cos(({ double t65120 = (num(h4_34742) / 12.0); (t65120 * G.TAU54_3883); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t65121 = Jmod(num(h4_34742), 1.0); (t65121 * G.TAU54_3883); })) * 0.8))), Value((12.8 + (std::cos(({ double t65122 = Jmod(num(h4_34742), 1.0); (t65122 * G.TAU54_3883); })) * 0.8)))})})}), ({ const Value t65123[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_34739, undefined, t65123, uint32_t(1)); }), Value(1.2)}; invoke(t65117, NM(210), SITE(40059), t65118, uint32_t(3)); }); });
(void)({ const Value t65124 = P15_34738; ({ const Value t65125[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t65126[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_34739, undefined, t65126, uint32_t(1)); })}; invoke(t65124, NM(747), SITE(40060), t65125, uint32_t(2)); }); });
(void)({ const Value t65127 = P15_34738; ({ const Value t65128[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t65129[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_34739, undefined, t65129, uint32_t(1)); })}; invoke(t65127, NM(476), SITE(40061), t65128, uint32_t(5)); }); });
(void)({ const Value t65130[] = {K2_34735, P15_34738, listed({listed({Value((-31.0)), Value(7.0), TX(1820)}), listed({Value((-27.0)), Value(6.4), TX(1820)}), listed({Value((-20.0)), Value(6.8), TX(1820)}), listed({Value((-13.0)), Value(6.2), TX(1820)}), listed({Value(2.0), Value(6.6), TX(1820)}), listed({Value(9.0), Value(6.4), TX(1820)})}), s2_34741}; call(G.trees_4017, undefined, t65130, uint32_t(4)); });
(void)({ const Value t65131 = P15_34738; ({ const Value t65132[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t65133[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_34739, undefined, t65133, uint32_t(1)); })}; invoke(t65131, NM(476), SITE(40062), t65132, uint32_t(5)); }); });
if (((less(h4_34742, Value(8.0), 1) && less(h4_34742, Value(16.5), 0)) && less(get(get(K2_34735, NM(501), SITE(40063)), NM(489), SITE(40064)), Value(0.1), 0))) {
(void)({ const Value t65134[] = {K2_34735, add(get(i_34736, NM(103), SITE(40065)), Value(8.0)), Value((num(get(i_34736, NM(493), SITE(40066))) - 3.0)), Value(6.0), s2_34741, Value(20.0), made(SHAPE(645), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_34741)) & i32(1.0))) ? TX(2520) : TX(1452)), TX(2521), TX(2522)})}; call(G.crowd3_4014, undefined, t65134, uint32_t(7)); });
}
return undefined;
}
Value w3963(const Call& c) { (void)c;  return Value(f3963(c[0], c[1], c[2])); }
// function 129485
Value w4095(const Call& c) { (void)c;     Value t_35880 = c[0]; 
return get(t_35880, NM(140), SITE(41317));
}
// function 129827
Value w4161(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36110 = c.fn->held_()[0];  Value e_36187 = c[0]; 
return ({ const Value t68064[] = {sc_36110, get(e_36187, NM(1195), SITE(41913))}; call(G.R__4209, undefined, t68064, uint32_t(2)); });
}
// share9 129867
Value f4181(Value e_36250, Value o_36223) { Globals& G = *now_; 
return (truthy(get(e_36250, NM(58), SITE(42022))) ? Value(0.97) : (truthy(get(o_36223, NM(48), SITE(42021))) ? ({ const Value t68134[] = {Value((1.1 - (({ Value t68135 = get(e_36250, NM(140), SITE(42019)); (num(t68135) - num(get(o_36223, NM(702), SITE(42020)))); }) / 11.0))), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t68134, uint32_t(3)); }) : Value(0.0)));
}
Value w4181(const Call& c) { (void)c; const Value o_36223 = c.fn->held_()[0]; return Value(f4181(c[0], o_36223)); }
// at19 130962
Value f4321(Value p_37383, Value d_37384, Value a2_37375, Value m3_37377, Value S44_37374) { if (missing(d_37384)) d_37384 = Value(0.0); 
return ({ const Value t70000[] = {add(m3_37377, element(p_37383, 0.0)), element(p_37383, 1.0), add(({ const Value t70001 = S44_37374; ({ const Value t70002[] = {element(p_37383, 1.0)}; invoke(t70001, NM(140), SITE(43289), t70002, uint32_t(1)); }); }), d_37384)}; call(a2_37375, undefined, t70000, uint32_t(3)); });
}
// pool4 132025
double f4390(Value s2_37953, Value t_37906) { Globals& G = *now_; 
return (0.74 + (0.3 * std::cos(((({ double t71283 = (num(s2_37953) - num(get(t_37906, NM(103), SITE(43913)))); (t71283 / G.LAMPS2_1018); }) * 2.0) * M_PI))));
}
// frameOf 132599
double f4439(Value time_38397, Value die2_38398, Value cheer_38399) { 
double t_38400 = ({ double t71500 = (num(time_38397) * (0.45 + (0.5 * num(die2_38398)))); (t71500 + (num(die2_38398) * 37.0)); }); double k_38401 = std::floor(t_38400); double r4_38402 = Jmod(std::fabs((std::sin(((k_38401 * 12.9898) + (num(die2_38398) * 78.233))) * 43758.5453)), 1.0);
if ((r4_38402 > (0.1 + (0.86 * num(cheer_38399))))) {
return 0.0;
}
double q2_38403 = Jmod((r4_38402 * 7.3), 1.0);
return ((q2_38403 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t71501 = (num(time_38397) * (3.2 + (2.2 * num(die2_38398)))); (t71501 + (num(die2_38398) * 9.0)); })), 2.0)));
}
// sheetOf 132606
Value f4440(Value tone3_38404, Value key7_38405, double w_38406, Value set8_38407) { Globals& G = *now_; if (missing(w_38406)) w_38406 = 32.0; if (missing(set8_38407)) set8_38407 = null; 
(void)(key7_38405 = ({ Value t71503 = key7_38405; add(t71503, ({ const Value t71502 = set8_38407; truthy(t71502) ? t71502 : TX(2); })); }));
Value s2_38408 = ({ const Value t71504 = G.kept11_4376; ({ const Value t71505[] = {key7_38405}; invoke(t71504, NM(75), SITE(44023), t71505, uint32_t(1)); }); });
if (!truthy(s2_38408)) {
{
if (less(get(G.kept11_4376, NM(111), SITE(44024)), Value(3.0), 1)) {
(void)({ const Value t71506 = G.kept11_4376; ({ const Value t71507[] = {get(({ const Value t71509 = ({ const Value t71508 = G.kept11_4376; invoke(t71508, NM(112), SITE(44025), nullptr, uint32_t(0)); }); invoke(t71509, NM(113), SITE(44026), nullptr, uint32_t(0)); }), NM(114), SITE(44027))}; invoke(t71506, NM(115), SITE(44028), t71507, uint32_t(1)); }); });
}
(void)(s2_38408 = ({ const Value t71510 = global(NM(5), SITE(44029)); ({ const Value t71511[] = {TX(19)}; invoke(t71510, NM(41), SITE(44030), t71511, uint32_t(1)); }); }));
(void)({ Value t71513 = s2_38408; ({ const double t71512 = (G.FANS_4357 * w_38406); set(t71513, NM(29), Value(t71512), SITE(44031)); t71512; }); });
(void)({ Value t71515 = s2_38408; ({ const double t71514 = ((G.FRAMES_4358 * 2.0) * w_38406); set(t71515, NM(42), Value(t71514), SITE(44032)); t71514; }); });
(void)f4438(({ const Value t71516 = s2_38408; ({ const Value t71517[] = {TX(20)}; invoke(t71516, NM(43), SITE(44033), t71517, uint32_t(1)); }); }), w_38406, tone3_38404, set8_38407);
(void)({ const Value t71518 = G.kept11_4376; ({ const Value t71519[] = {key7_38405, s2_38408}; invoke(t71518, NM(76), SITE(44034), t71519, uint32_t(2)); }); });
}
}
return s2_38408;
}
// aside2 138778
Value f4785(Value x_40652, double X_40653, Value y_40654, double k_40655, Value H7_40656, Value tint4_40657) { Globals& G = *now_; 
Value P15_40658 = get(H7_40656, NM(876), SITE(46869));
if (!truthy(P15_40658)) {
return undefined;
}
Value f3_40659 = get(H7_40656, NM(116), SITE(46870)); Value w_40660 = get(H7_40656, NM(478), SITE(46871)); double reach9_40661 = (equal(w_40660, TX(1794)) ? (0.16 + (0.26 * (1.0 - (num(get(P15_40658, NM(550), SITE(46872))) / 0.35)))) : (equal(w_40660, TX(1125)) ? 0.34 : (equal(w_40660, TX(2645)) ? 0.2 : (equal(w_40660, TX(272)) ? 0.44 : 0.06)))); Value up6_40662 = element(get(P15_40658, NM(140), SITE(46873)), 1.0);
(void)f931(x_40652, Value(X_40653), y_40654, Value(k_40655), made(SHAPE(713), {Value((equal(w_40660, TX(2646)) ? 1.0 : (-1.0))), TX(500), get(H7_40656, NM(174), SITE(46874)), ({ const Value t75375 = get(H7_40656, NM(496), SITE(46875)); truthy(t75375) ? t75375 : ({ 0.0; undefined; }); }), Value(!equal(w_40660, TX(2646))), (equal(w_40660, TX(2646)) ? null : made(SHAPE(714), {listed({Value(reach9_40661), (equal(w_40660, TX(1125)) ? Value((0.02 - (0.02 * num(element(get(P15_40658, NM(140), SITE(46876)), 0.0))))) : up6_40662)}), listed({Value((reach9_40661 + (equal(w_40660, TX(1125)) ? 0.02 : 0.04))), (equal(w_40660, TX(1125)) ? Value(((-0.05) - (num(element(get(P15_40658, NM(140), SITE(46877)), 0.0)) * 0.55))) : add(up6_40662, Value(0.03)))}), Value((equal(w_40660, TX(272)) ? 0.08 : 0.0))})), G.SHIRT2_4552, G.LEGS7_4554, G.SKIN8_4555, TX(267), G.CAP2_4557, tint4_40657}));
(void)({ f3_40659; undefined; });
(void)({ G.ease7_4542; undefined; });
return undefined;
}
// function 139133
Value w4793(const Call& c) { (void)c;   const Value X_40714 = c.fn->held_()[0]; const double u_40717 = num(c.fn->held_()[1]); const Value d_40715 = c.fn->held_()[2]; const double v_40718 = num(c.fn->held_()[3]);  const Value t75484 = listOf(c[0]); Value x_40721 = element(t75484, 0.0); Value y_40722 = element(t75484, 1.0); Value e_40723 = element(t75484, 2.0); 
return listed({Value(({ Value t75485 = add(X_40714, Value(((num(x_40721) - num(X_40714)) * u_40717))); (num(t75485) - ((num(e_40723) - num(d_40715)) * v_40718)); })), y_40722, ({ Value t75486 = add(d_40715, Value(((num(x_40721) - num(X_40714)) * v_40718))); add(t75486, Value(((num(e_40723) - num(d_40715)) * u_40717))); })});
}
// sc 139240
double f4805(Value d_40794) { 
return (34.0 / (34.0 + Jmax(0.0, (num(d_40794) - 0.7))));
}
// function 139697
Value w4840(const Call& c) { (void)c;   const double h4_40950 = num(c.fn->held_()[0]); const Value q2_40949 = c.fn->held_()[1]; const Value out10_40878 = c.fn->held_()[2]; const Value cache2_40883 = c.fn->held_()[3]; const Value sc_40876 = c.fn->held_()[4]; const Value S03_40880 = c.fn->held_()[5];  const Value t76230 = listOf(c[0]); Value X_40951 = element(t76230, 0.0); Value o_40952 = element(t76230, 1.0); Value i_40953 = c[1]; 
return f4848(X_40951, o_40952, add(Value(h4_40950), ({ const Value t76234 = ({ Value t76232; t76232 = ({ const Value t76233 = get(q2_40949, NM(8), SITE(47342)); if (t76233.none()) goto L76231; element(t76233, i_40953); }); L76231: t76232; }); truthy(t76234) ? t76234 : Value(0.0); })), out10_40878, cache2_40883, sc_40876, S03_40880);
}
// function 139725
Value w4857(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_40878 = c.fn->held_()[0]; const Value cache2_40883 = c.fn->held_()[1]; const Value sc_40876 = c.fn->held_()[2]; const Value S03_40880 = c.fn->held_()[3];  Value v_41069 = c[0]; 
return ({ Value t76296 = element(v_41069, 0.0); double t76297 = ({ double t76295 = (G.EL2_4600 - 0.15); (t76295 - num(element(v_41069, 2.0))); }); f4848(t76296, Value(t76297), element(v_41069, 1.0), out10_40878, cache2_40883, sc_40876, S03_40880); });
}
// l 143918
Value f5032(double least_42218, Value y02_42209, Value y12_42210, Value z_42214, double d_42215, Value trim__42144, Value two11_42129, Value body__42143, Value D11_42138, Value A3_42122, Value high4_42121, Value S44_42120) { 
Value o2_42219 = Value(array());
{ Box* y_42220 = box(y02_42209);
for (bool t77984 = false;; t77984 = true) { if (t77984) { y_42220 = box(y_42220->v); (void)(y_42220->v = add(y_42220->v, Value(0.5)));
 } if (!less(y_42220->v, y12_42210, 0)) break;
(void)({ const Value t77985 = o2_42219; ({ const Value t77986[] = {({ Value t77989 = ({ const Value t77987 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t77988[] = {Value(function(w5033, "", 1, {z_42214, Value(d_42215), Value(reinterpret_cast<uint64_t>(y_42220), 0), A3_42122, high4_42121, S44_42120}, 2))}; invoke(t77987, NM(16), SITE(48420), t77988, uint32_t(1)); }); }); f5025(t77989, f5022(y_42220->v, trim__42144, two11_42129, body__42143), Value(least_42218), D11_42138); })}; invoke(t77985, NM(2), SITE(48421), t77986, uint32_t(1)); }); });
} }
return o2_42219;
}
// function 144374
Value w5103(const Call& c) { (void)c;   const Value Ol_42482 = c.fn->held_()[0]; Box* z0_42610 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value __42628 = c[0]; Value i_42629 = c[1]; 
return ({ const Value t79255 = Ol_42482; ({ const Value t79256[] = {add(z0_42610->v, i_42629)}; invoke(t79255, NM(285), SITE(49210), t79256, uint32_t(1)); }); });
}
// function 144617
Value w5163(const Call& c) { (void)c;   const Value skin4_42743 = c.fn->held_()[0];  Value p_42917 = c[0]; 
return Value(({ Value t79570 = ({ const Value t79568 = skin4_42743; ({ const Value t79569[] = {element(p_42917, 1.0)}; invoke(t79568, NM(149), SITE(49366), t79569, uint32_t(1)); }); }); (num(t79570) - num(element(p_42917, 2.0))); }));
}
// function 144960
Value w5239(const Call& c) { (void)c;   const Value A3_43417 = c.fn->held_()[0];  Value v_43426 = c[0]; Value i_43427 = c[1]; 
return Value((num(v_43426) - num(element(element(A3_43417, 0.0), i_43427))));
}
// of 145858
Value w5279(const Call& c) { (void)c;   const Value span7_43608 = c.fn->held_()[0];  Value i_43609 = c[0]; 
Value n3_43610 = ({ const Value t80029[] = {i_43609}; call(span7_43608, undefined, t80029, uint32_t(1)); });
return (less(n3_43610, Value(1.0), 1) ? glue({TX(2762), n3_43610}) : TX(2));
}
// rainy 148408
Value f5333(Value x_44028, Value R6_44029, Value B14_44030, Value G22_44031) { Globals& G = *now_; 
(void)({ const Value t80837 = ({ const Value t80834[] = {({ const Value t80835 = (truthy(get(B14_44030, NM(664), SITE(50181))) ? listed({Value(120.0), Value(118.0), Value(110.0)}) : get(B14_44030, NM(579), SITE(50180))); ({ const Value t80836[] = {Value(function(w5334, "", 1, {}, 2))}; invoke(t80835, NM(16), SITE(50182), t80836, uint32_t(1)); }); }), Value((0.55 * num(get(R6_44029, NM(1268), SITE(50183)))))}; call(G.css6_4935, undefined, t80834, uint32_t(2)); }); set(x_44028, NM(27), t80837, SITE(50184)); t80837; });
(void)({ const Value t80838 = x_44028; ({ const Value t80839[] = {Value(({ Value t80840 = get(G22_44031, NM(7), SITE(50185)); (num(t80840) - num(get(G22_44031, NM(4), SITE(50186)))); })), Value(({ Value t80841 = get(G22_44031, NM(8), SITE(50187)); (num(t80841) - num(get(G22_44031, NM(4), SITE(50188)))); })), Value((num(get(G22_44031, NM(4), SITE(50189))) * 2.0)), Value((num(get(G22_44031, NM(4), SITE(50190))) * 2.0))}; invoke(t80838, NM(46), SITE(50191), t80839, uint32_t(4)); }); });
Value c2_44032 = f5330(R6_44029, B14_44030);
(void)({ const Value t80842 = x_44028; invoke(t80842, NM(35), SITE(50192), nullptr, uint32_t(0)); });
(void)({ const Value t80843 = x_44028; ({ const Value t80844[] = {get(G22_44031, NM(7), SITE(50193)), get(G22_44031, NM(8), SITE(50194))}; invoke(t80843, NM(187), SITE(50195), t80844, uint32_t(2)); }); });
(void)({ const Value t80845 = x_44028; ({ const Value t80846[] = {Value((less(get(G22_44031, NM(271), SITE(50196)), Value(0.0), 0) ? (-1.0) : 1.0)), Value((-1.0))}; invoke(t80845, NM(188), SITE(50197), t80846, uint32_t(2)); }); });
(void)({ const Value t80847 = x_44028; ({ const Value t80848[] = {c2_44032, Value(((-G.DW_4939) / 2.0)), Value(((-G.DH_4940) / 2.0)), Value(G.DW_4939), Value(G.DH_4940)}; invoke(t80847, NM(47), SITE(50198), t80848, uint32_t(5)); }); });
(void)({ const Value t80849 = x_44028; invoke(t80849, NM(40), SITE(50199), nullptr, uint32_t(0)); });
return undefined;
}
// function 155651
Value w5401(const Call& c) { (void)c;   const Value l_44554 = c.fn->held_()[0];  Value head6_44570 = c[0]; 
return made(SHAPE(794), {head6_44570, ({ const Value t82061 = ({ const Value t82059 = l_44554; ({ const Value t82060[] = {Value(function(w5402, "", 1, {head6_44570}, 2))}; invoke(t82059, NM(70), SITE(51004), t82060, uint32_t(1)); }); }); ({ const Value t82062[] = {f5396(TX(2863))}; invoke(t82061, NM(78), SITE(51005), t82062, uint32_t(1)); }); })});
}
// moment 168427
Value f5528(Value t_45395) { Globals& G = *now_; 
(void)(t_45395 = Value(({ Value t83530 = t_45395; Jmod(num(t83530), G.ROUND_5571); })));
return made(SHAPE(826), {Value((24.0 * num(({ double t83537 = ({ double t83535 = ({ Value t83533 = ({ const Value t83531[] = {Value(0.7), Value(1.25), t_45395}; call(G.ease16_5569, undefined, t83531, uint32_t(3)); }); (num(t83533) - num(({ const Value t83532[] = {Value(2.0), Value(2.5), t_45395}; call(G.ease16_5569, undefined, t83532, uint32_t(3)); }))); }); (t83535 - num(({ const Value t83534[] = {Value(4.2), Value(4.75), t_45395}; call(G.ease16_5569, undefined, t83534, uint32_t(3)); }))); }); add(Value(t83537), ({ const Value t83536[] = {Value(5.5), Value(6.0), t_45395}; call(G.ease16_5569, undefined, t83536, uint32_t(3)); })); })))), Value(({ Value t83540 = add(Value(1.0), ({ const Value t83538[] = {Value(1.05), Value(1.95), t_45395}; call(G.ease16_5569, undefined, t83538, uint32_t(3)); })); (num(t83540) - num(({ const Value t83539[] = {Value(4.55), Value(5.45), t_45395}; call(G.ease16_5569, undefined, t83539, uint32_t(3)); }))); }))});
}
// over25 170904
Value f5557(Value s2_45603, Value k_45604) { 
(void)({ const Value t83853 = ({ const Value t83852 = get(s2_45603, NM(2143), SITE(52523)); Value t83851 = get(t83852, NM(2148), SITE(52521)); if (!truthy(t83851)) { t83851 = Value(array()); set(t83852, NM(2148), t83851, SITE(52522)); } t83851; }); ({ const Value t83854[] = {k_45604}; invoke(t83853, NM(2), SITE(52524), t83854, uint32_t(1)); }); });
(void)({ const Value t83855 = null; set(get(s2_45603, NM(2143), SITE(52525)), NM(2146), t83855, SITE(52526)); t83855; });
return undefined;
}
// function 172295
Value w5718(const Call& c) { Globals& G = *now_; (void)c;   const Value round53_46048 = c.fn->held_()[0]; const Value q2_46093 = c.fn->held_()[1];  Value v_46097 = c[0]; 
return ({ const Value t85020[] = {Value((num(v_46097) * num(({ Value t85022 = G.LONGER2_5691; element(t85022, get(({ const Value t85021[] = {get(q2_46093, NM(80), SITE(53704))}; call(G.courseIn_5701, undefined, t85021, uint32_t(1)); }), NM(111), SITE(53705))); }))))}; call(round53_46048, undefined, t85020, uint32_t(1)); });
}
// function 172423
Value w5738(const Call& c) { (void)c;   const Value e_46148 = c.fn->held_()[0];  Value q2_46182 = c[0]; 
return Value(({ Value t85299 = get(q2_46182, NM(80), SITE(53965)); equal(t85299, get(e_46148, NM(1913), SITE(53966))); }));
}
// age 173027
Value f5788(Value s2_46363, Value car3_46364, Value k_46365) { Globals& G = *now_; 
if (truthy(({ const Value t85826 = get(car3_46364, NM(2167), SITE(54409)); truthy(t85826) ? t85826 : Value(!truthy(({ Value t85825 = G.CARS6_5720; element(t85825, get(car3_46364, NM(495), SITE(54410))); }))); }))) {
return undefined;
}
for (Walk t85827(get(car3_46364, NM(2132), SITE(54411))); t85827.next();) { Value x_46366 = t85827.now();
if (!looseEqual(get(x_46366, NM(127), SITE(54412)), null)) {
(void)({ const double t85830 = Jmin(1.0, num(({ const Value t85828[] = {({ Value t85829 = get(x_46366, NM(127), SITE(54413)); add(t85829, Value((0.035 * num(k_46365)))); })}; call(G.r3_5707, undefined, t85828, uint32_t(1)); }))); set(x_46366, NM(127), Value(t85830), SITE(54414)); t85830; });
}
}
if (truthy(({ const bool t85832 = less(lengthOf(get(car3_46364, NM(2132), SITE(54415)), SITE(54416)), Value(3.0), 0); !t85832 ? Value(t85832) : ({ const Value t85831[] = {s2_46363, Value((0.035 * num(k_46365)))}; call(G.hit_5716, undefined, t85831, uint32_t(2)); }); }))) {
{
Value f3_46367 = ({ const Value t85833[] = {s2_46363, ({ const Value t85835 = ({ const Value t85834[] = {get(car3_46364, NM(495), SITE(54417))}; call(G.canHave_5747, undefined, t85834, uint32_t(1)); }); ({ const Value t85836[] = {Value(function(w5789, "", 1, {car3_46364}, 2))}; invoke(t85835, NM(70), SITE(54418), t85836, uint32_t(1)); }); })}; call(G.pick4_5714, undefined, t85833, uint32_t(2)); });
if (truthy(f3_46367)) {
(void)({ const Value t85837 = get(car3_46364, NM(2132), SITE(54419)); ({ const Value t85838[] = {made(SHAPE(918), {f3_46367, Value(false), Value(0.1)})}; invoke(t85837, NM(2), SITE(54420), t85838, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w5788(const Call& c) { (void)c;  return Value(f5788(c[0], c[1], c[2])); }
// function 173317
Value w5836(const Call& c) { Globals& G = *now_; (void)c;     Value k_46502 = c[0]; 
return ({ Value t86376; t86376 = ({ const Value t86377 = element(G.LAND2_5854, k_46502); if (t86377.none()) goto L86375; get(t86377, NM(1571), SITE(54896)); }); L86375: t86376; });
}
// function 174628
Value w5888(const Call& c) { (void)c;   const Value q2_46664 = c.fn->held_()[0];  Value g_46692 = c[0]; 
return Value(!equal(g_46692, get(q2_46664, NM(127), SITE(55537))));
}
// finishLadder 175194
Value f5933(Value s2_46886, Value e_46887) { Globals& G = *now_; 
if (truthy(get(e_46887, NM(2251), SITE(56574)))) {
{
(void)({ const Value t87994 = TX(3154); set(e_46887, NM(2378), t87994, SITE(56575)); t87994; });
if (truthy(get(e_46887, NM(2333), SITE(56576)))) {
(void)({ const Value t87995[] = {s2_46886, e_46887, get(e_46887, NM(2333), SITE(56577)), Value(2.0)}; call(G.gain_5933, undefined, t87995, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_46888 = (equal(get(e_46887, NM(1912), SITE(56578)), TX(3306)) || equal(get(e_46887, NM(1912), SITE(56579)), TX(2895)));
if ((!wonIt_46888 && ({ Value t87996 = get(e_46887, NM(2364), SITE(56580)); !equal(t87996, get(e_46887, NM(15), SITE(56581))); }))) {
(void)({ const Value t87997[] = {s2_46886, e_46887, get(e_46887, NM(2333), SITE(56582)), Value(10.0)}; call(G.gain_5933, undefined, t87997, uint32_t(4)); });
}
if (truthy(get(e_46887, NM(2365), SITE(56583)))) {
{
(void)({ const Value t87998 = get(e_46887, NM(2333), SITE(56584)); set(e_46887, NM(2378), t87998, SITE(56585)); t87998; });
(void)({ const Value t87999[] = {s2_46886, e_46887, get(e_46887, NM(2333), SITE(56586)), Value(5.0)}; call(G.gain_5933, undefined, t87999, uint32_t(4)); });
return undefined;
}
}
Value l_46889 = f5894(s2_46886, e_46887, (wonIt_46888 ? TX(3154) : get(e_46887, NM(2333), SITE(56587))));
while (less(lengthOf(l_46889, SITE(56588)), Value(1.0), 1)) {
{
Value next3_46890 = Value(array());
{ double j_46891 = 0.0;
for (; ({ double t88001 = j_46891; less(Value(t88001), lengthOf(l_46889, SITE(56589)), 0); }); (void)(j_46891 = (j_46891 + 2.0))) {
{
Value x_46892 = ({ Value t88002 = l_46889; element(t88002, j_46891); }); Value y_46893 = ({ Value t88003 = l_46889; element(t88003, (j_46891 + 1.0)); }); Value w_46894 = (equal(x_46892, TX(3154)) ? y_46893 : (equal(y_46893, TX(3154)) ? x_46892 : f5898(s2_46886, e_46887, x_46892, y_46893)));
(void)({ const Value t88004[] = {s2_46886, e_46887, w_46894, Value(10.0)}; call(G.gain_5933, undefined, t88004, uint32_t(4)); });
if (((equal(lengthOf(l_46889, SITE(56590)), Value(2.0)) && !equal(x_46892, TX(3154))) && !equal(y_46893, TX(3154)))) {
(void)({ const Value t88005[] = {s2_46886, e_46887, (equal(w_46894, x_46892) ? y_46893 : x_46892), Value(2.0)}; call(G.gain_5933, undefined, t88005, uint32_t(4)); });
}
(void)({ const Value t88006 = next3_46890; ({ const Value t88007[] = {w_46894}; invoke(t88006, NM(2), SITE(56591), t88007, uint32_t(1)); }); });
}
} }
(void)(l_46889 = next3_46890);
}
}
(void)({ const Value t88008 = element(l_46889, 0.0); set(e_46887, NM(2378), t88008, SITE(56592)); t88008; });
(void)({ const Value t88009[] = {s2_46886, e_46887, element(l_46889, 0.0), Value(5.0)}; call(G.gain_5933, undefined, t88009, uint32_t(4)); });
return undefined;
}
// function 175467
Value w5967(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_46981 = c.fn->held_()[0]; const Value s2_46980 = c.fn->held_()[1];  Value q2_47002 = c[0]; 
Value m3_47003 = (truthy(get(q2_47002, NM(1119), SITE(57089))) ? listed({made(SHAPE(943), {TX(2)})}) : ({ const Value t88545 = refs_46981; ({ const Value t88546[] = {Value(function(w5968, "", 1, {s2_46980, q2_47002}, 2))}; invoke(t88545, NM(16), SITE(57088), t88546, uint32_t(1)); }); })); Value good2_47004 = ({ const Value t88551 = ({ const Value t88547 = m3_47003; ({ const Value t88548[] = {Value(function(w5969, "", 1, {}, 2))}; invoke(t88547, NM(208), SITE(57090), t88548, uint32_t(1)); }); }); truthy(t88551) ? t88551 : ({ const Value t88549 = m3_47003; ({ const Value t88550[] = {Value(function(w5970, "", 1, {}, 2))}; invoke(t88549, NM(208), SITE(57091), t88550, uint32_t(1)); }); }); }); double fast_47005 = (truthy(({ const Value t88560 = get(q2_47002, NM(2328), SITE(57097)); !truthy(t88560) ? t88560 : ({ Value t88558; t88558 = ({ const Value t88559 = good2_47004; if (t88559.none()) goto L88557; get(t88559, NM(1137), SITE(57098)); }); L88557: t88558; }); })) ? ({ double t88556 = f5772(get(good2_47004, NM(1137), SITE(57092)), undefined, undefined); (t88556 / num(({ const Value t88552 = global(NM(14), SITE(57093)); ({ Arr* t88553 = array(1); spread(t88553, ({ const Value t88554 = get(q2_47002, NM(1508), SITE(57094)); ({ const Value t88555[] = {Value(function(w5971, "", 1, {}, 2))}; invoke(t88554, NM(16), SITE(57095), t88555, uint32_t(1)); }); })); const Value t88553r = invoke(t88552, NM(134), SITE(57096), t88553->a, uint32_t(t88553->n)); keep(t88553); t88553r; }); }))); }) : 1.0);
return made(SHAPE(981), {q2_47002, (truthy(good2_47004) ? TX(2) : ({ const Value t88567 = element(({ const Value t88565 = ({ const Value t88563 = ({ const Value t88561 = m3_47003; ({ const Value t88562[] = {Value(function(w5972, "", 1, {}, 2))}; invoke(t88561, NM(16), SITE(57099), t88562, uint32_t(1)); }); }); ({ const Value t88564[] = {Value(function(w5973, "", 1, {}, 2))}; invoke(t88563, NM(70), SITE(57100), t88564, uint32_t(1)); }); }); ({ const Value t88566[] = {Value(function(w5974, "", 2, {}, 2))}; invoke(t88565, NM(78), SITE(57101), t88566, uint32_t(1)); }); }), 0.0); truthy(t88567) ? t88567 : TX(3967); })), (truthy(good2_47004) ? ({ const Value t88568 = get(good2_47004, NM(2330), SITE(57102)); !t88568.none() ? t88568 : Value(0.0); }) : ({ Value t88570 = get(q2_47002, NM(2234), SITE(57103)); add(t88570, ({ const Value t88569 = get(q2_47002, NM(2255), SITE(57104)); truthy(t88569) ? t88569 : Value(0.0); })); })), ({ const Value t88573 = ({ const Value t88572 = ({ const Value t88571 = get(q2_47002, NM(2328), SITE(57105)); !truthy(t88571) ? t88571 : Value((fast_47005 >= 1.04)); }); !truthy(t88572) ? t88572 : Value(!truthy(get(q2_47002, NM(2290), SITE(57106)))); }); !truthy(t88573) ? t88573 : Value(!truthy(get(q2_47002, NM(211), SITE(57107)))); }), Value(({ double t88585 = ({ double t88584 = ({ Value t88580 = ({ Value t88579 = ({ Value t88576 = ({ const Value t88574[] = {q2_47002}; call(G.RANK_5955, undefined, t88574, uint32_t(1)); }); add(t88576, Value((truthy(({ const Value t88575 = get(q2_47002, NM(2328), SITE(57108)); !truthy(t88575) ? t88575 : Value(less(get(get(s2_46980, NM(2089), SITE(57109)), NM(1168), SITE(57110)), Value(2.0), 1)); })) ? ((fast_47005 < 1.015) ? 5.0 : ((fast_47005 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t88579, Value((truthy(({ const Value t88578 = get(q2_47002, NM(2295), SITE(57111)); !truthy(t88578) ? t88578 : get(({ Value t88577 = get(s2_46980, NM(2274), SITE(57112)); element(t88577, get(q2_47002, NM(2295), SITE(57113))); }), NM(2296), SITE(57114)); })) ? 0.5 : 0.0))); }); (num(t88580) - (equal(get(q2_47002, NM(221), SITE(57115)), TX(3602)) ? 1.0 : 0.0)); }); (t88584 + (truthy(({ const Value t88583 = get(q2_47002, NM(1571), SITE(57116)); !truthy(t88583) ? t88583 : ({ const Value t88581 = refs_46981; ({ const Value t88582[] = {Value(function(w5975, "", 1, {s2_46980, q2_47002}, 2))}; invoke(t88581, NM(73), SITE(57117), t88582, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t88585 - (((equal(get(q2_47002, NM(83), SITE(57118)), TX(3580)) && !truthy(get(q2_47002, NM(1571), SITE(57119)))) && less(get(s2_46980, NM(91), SITE(57120)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// plan6 177625
Value f6145(Value i_47608, Value wide4_47609, Value G22_47610) { Globals& G = *now_; if (missing(wide4_47609)) wide4_47609 = Value(0.0); 
Value A3_47611 = element(G.ART2_708, i_47608); double c2_47612 = (num(({ Value t89861 = get(A3_47611, NM(394), SITE(57988)); add(t89861, get(A3_47611, NM(166), SITE(57989))); })) / 2.0); double h4_47613 = ({ double t89862 = G.HALF6_6064; Jmax(t89862, (num(lengthOf(A3_47611, SITE(57990))) / 2.0)); }); double l_47614 = ((c2_47612 - h4_47613) - 0.22); double r4_47615 = ((c2_47612 + h4_47613) + 0.2); Value W9_47616 = Value(array());
(void)f6146(TX(4249), (l_47614 - 1.66), 0.0, TX(2604), undefined, W9_47616);
(void)f6146(TX(4250), (l_47614 - 1.6), 1.62, TX(1531), undefined, W9_47616);
(void)f6146(TX(4251), (c2_47612 - 2.16), 1.34, TX(1531), undefined, W9_47616);
(void)f6146(TX(4252), (c2_47612 - 0.88), 1.96, TX(1531), undefined, W9_47616);
(void)f6146(TX(4253), (c2_47612 - 0.22), 1.44, TX(1531), undefined, W9_47616);
(void)f6146(TX(4254), (c2_47612 - 0.16), 2.1, TX(4253), made(SHAPE(286), {listed({Value(1.06), Value(0.2)})}), W9_47616);
(void)f6146(TX(4255), (c2_47612 + 1.2), 1.5, TX(1531), undefined, W9_47616);
(void)f6146(TX(1071), (c2_47612 + 1.36), 2.3, TX(1531), made(SHAPE(286), {listed({Value(0.4), Value(0.3)})}), W9_47616);
(void)f6146(TX(4256), (r4_47615 + 0.06), 0.0, TX(2604), undefined, W9_47616);
(void)f6146(TX(4257), (r4_47615 + 0.15), 0.74, TX(4256), undefined, W9_47616);
(void)f6146(TX(4258), (r4_47615 + 0.64), 0.0, TX(2604), undefined, W9_47616);
(void)f6146(TX(4259), (r4_47615 + 1.86), 0.0, TX(2604), undefined, W9_47616);
(void)f6146(TX(4260), (r4_47615 + 0.7), 1.72, TX(1531), undefined, W9_47616);
if (less(wide4_47609, Value(0.8), 1)) {
(void)f6146(TX(4261), (l_47614 - 2.5), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.74), Value(0.8)})}), W9_47616);
}
if (less(wide4_47609, Value(1.7), 1)) {
(void)f6146(TX(4262), (r4_47615 + 2.7), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.8), Value(0.9)})}), W9_47616);
}
Value R6_47618 = ({ const Value t89863[] = {({ const Value t89864 = G22_47610; truthy(t89864) ? t89864 : made(SHAPE(1014), {Value(c2_47612), made(SHAPE(754), {Value(c2_47612), Value(0.0)}), made(SHAPE(754), {Value(c2_47612), Value(0.0)})}); })}; call(G.run8_6076, undefined, t89863, uint32_t(1)); });
return made(SHAPE(1015), {W9_47616, ({ const Value t89865 = global(NM(50), SITE(57991)); ({ const Value t89866[] = {({ const Value t89867 = W9_47616; ({ const Value t89868[] = {Value(function(w6147, "", 1, {}, 2))}; invoke(t89867, NM(16), SITE(57992), t89868, uint32_t(1)); }); })}; invoke(t89865, NM(1380), SITE(57993), t89866, uint32_t(1)); }); }), Value(l_47614), Value(r4_47615), Value(c2_47612), R6_47618, listed({Value(((c2_47612 - num(R6_47618)) - 0.13)), add(add(Value(c2_47612), R6_47618), Value(0.13))}), listed({Value((c2_47612 - 1.25)), Value((c2_47612 + 1.05))}), Value((r4_47615 + 1.22)), Value((l_47614 - 0.58)), Value((l_47614 - 0.06)), ({ const bool t89870 = !!truthy(G22_47610); !t89870 ? Value(t89870) : ({ const Value t89869[] = {G22_47610}; call(G.fits_6074, undefined, t89869, uint32_t(1)); }); }), Value((r4_47615 + 0.27)), Value(Jmin((c2_47612 - 0.5), 9.0))});
}
Value w6145(const Call& c) { (void)c;  return Value(f6145(c[0], c[1], c[2])); }
// swap2 178461
Value f6217(Value c2_47849) { Globals& G = *now_; 
const Value t90472 = c2_47849; needObject(t90472); Value G22_47850 = get(t90472, NM(703), SITE(58307)); Value i1_47851 = ({ const Value t90473 = get(c2_47849, NM(2419), SITE(58308)); !t90473.none() ? t90473 : get(G22_47850, NM(495), SITE(58309)); }); Value i2_47852 = ({ const Value t90474 = get(c2_47849, NM(2420), SITE(58310)); !t90474.none() ? t90474 : get(G22_47850, NM(495), SITE(58311)); }); Value H1_47853 = element(({ const Value t90475[] = {i1_47851}; call(G.engineSize_2425, undefined, t90475, uint32_t(1)); }), 1.0); Value H22_47854 = element(({ const Value t90476[] = {i2_47852}; call(G.engineSize_2425, undefined, t90476, uint32_t(1)); }), 1.0); Value d_47855 = ({ const Value t90477[] = {G22_47850}; call(G.side6_6109, undefined, t90477, uint32_t(1)); }); double y02_47856 = (0.24 + G.DECK3_6065); Value clear2_47857 = add(({ Value t90478 = get(G22_47850, NM(2406), SITE(58312)); add(t90478, Value(G.DECK3_6065)); }), Value(0.12)); Value far8_47858 = (less(d_47855, Value(0.0), 1) ? get(G22_47850, NM(166), SITE(58313)) : get(G22_47850, NM(394), SITE(58314))); Value mx_47859 = add(far8_47858, Value((num(d_47855) * 0.62))); Value near15_47860 = listed({({ Value t90479 = get(G22_47850, NM(2134), SITE(58315)); add(t90479, Value((num(d_47855) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_47861 = listed({get(G22_47850, NM(186), SITE(58316)), Value(1.25), Value(1.05)});
return made(SHAPE(1025), {TX(3019), listed({Value(3.75), Value(8.7)}), Value(function(w6218, "view", 1, {near15_47860, all6_47861}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(3159), TX(3019)}), listed({Value(8.7), TX(3159), TX(3026)}), listed({Value(11.3), TX(3159), TX(4393)})}), ({ Arr* t90480 = array(6); spread(t90480, ({ const Value t90481[] = {Value(0.3), Value(2.1)}; call(G.hauled_6112, undefined, t90481, uint32_t(2)); })); t90480->push(listed({Value(2.36), TX(4248), Value((-5.0)), Value(0.5), Value(3.64)})); t90480->push(listed({Value(3.86), TX(4248), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t90480, ({ const Value t90482[] = {Value(5.4), Value(7.0)}; call(G.hauled_6112, undefined, t90482, uint32_t(2)); })); t90480->push(listed({Value(7.58), TX(4248), Value((-5.0)), Value(0.5), Value(8.53)})); t90480->push(listed({Value(11.4), TX(1236)})); Value{t90480}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6219, "at", 1, {Value(y02_47856), clear2_47857, far8_47858, d_47855, mx_47859, G22_47850, i1_47851, i2_47852, H1_47853, H22_47854}, 0))});
}
Value w6217(const Call& c) { (void)c;  return Value(f6217(c[0])); }
// function 178769
Value w6228(const Call& c) { (void)c;   const Value R6_47914 = c.fn->held_()[0];  Value q2_47942 = c[0]; 
return Value((num(q2_47942) * (0.86 + (0.28 * num(call(R6_47914, undefined, nullptr, uint32_t(0)))))));
}
// function 179024
Value w6265(const Call& c) { (void)c;   const double L5_47920 = num(c.fn->held_()[0]); const Value R6_47914 = c.fn->held_()[1]; const Value dim15_47917 = c.fn->held_()[2]; const bool sn_47921 = truthy(c.fn->held_()[3]);  Value p2_48033 = c[0]; 
{ double a2_48034 = 0.0;
for (; (a2_48034 < L5_47920); (void)(a2_48034 = (a2_48034 + 0.05))) {
if (less(call(R6_47914, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t91146 = p2_48033; ({ const Value t91147[] = {listed({listed({Value(a2_48034), Value((-0.01))}), listed({Value(({ double t91148 = a2_48034; (t91148 + (0.02 * (num(call(R6_47914, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R6_47914, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t91149[] = {(sn_47921 ? TX(4413) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim15_47917, undefined, t91149, uint32_t(1)); }), Value(0.008)}; invoke(t91146, NM(117), SITE(58627), t91147, uint32_t(3)); }); });
}
} }
return undefined;
}
// fx 180939
Value w6402(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48411 = c.fn->held_()[0]; const double dead2_48406 = num(c.fn->held_()[1]); const Value G22_48404 = c.fn->held_()[2]; const Value d_48402 = c.fn->held_()[3]; const Value bad_48414 = c.fn->held_()[4];  Value x_48418 = c[0]; Value V5_48419 = c[1]; 
if ((less(t_48411, Value(0.7), 1) && less(t_48411, Value((dead2_48406 + 2.0)), 0))) {
(void)({ const Value t92304[] = {x_48418, V5_48419, G22_48404, get(d_48402, NM(495), SITE(59262)), t_48411, Value(6.0), (truthy(bad_48414) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t92306 = (truthy(bad_48414) ? 0.7 : 0.34); (t92306 * (1.0 - num(({ const Value t92305[] = {t_48411, Value(dead2_48406), Value((dead2_48406 + 2.0))}; call(G.S37_6195, undefined, t92305, uint32_t(3)); })))); }))}; call(G.hazy_6211, undefined, t92304, uint32_t(8)); });
}
return undefined;
}
// function 181046
Value w6438(const Call& c) { (void)c;   const Value h4_48531 = c.fn->held_()[0];  Value p_48534 = c[0]; 
if (equal(get(h4_48531, NM(361), SITE(59377)), TX(1375))) {
(void)({ const Value t92449 = p_48534; ({ const Value t92450[] = {Value((num(get(h4_48531, NM(7), SITE(59378))) - 0.34)), Value(1.0), Value(function(w6439, "", 1, {}, 2))}; invoke(t92449, NM(664), SITE(59379), t92450, uint32_t(3)); }); });
}
return undefined;
}
// function 181112
Value w6464(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48616 = c[0]; 
return ({ const Value t92592[] = {p2_48616, Value(1.0)}; call(G.shadesOn_6202, undefined, t92592, uint32_t(2)); });
}
// at 181550
Value w6557(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_48973 = c.fn->held_()[0]; const Value cy_48974 = c.fn->held_()[1]; const Value c2_48971 = c.fn->held_()[2]; const Value mx_48975 = c.fn->held_()[3];  Value t_48976 = c[0]; 
double u_48977 = ({ Value t93267 = ({ const Value t93265[] = {t_48976, Value(0.7), Value(1.2)}; call(G.S39_6253, undefined, t93265, uint32_t(3)); }); (num(t93267) * (1.0 - num(({ const Value t93266[] = {t_48976, Value(2.6), Value(3.1)}; call(G.S39_6253, undefined, t93266, uint32_t(3)); })))); }); Value x_48978 = add(cx_48973, Value((0.13 * u_48977))); Value y_48979 = add(cy_48974, Value((0.05 * u_48977))); Value f3_48980 = ({ const Value t93268[] = {Value(((num(t_48976) - 1.4) / 0.32))}; call(G.clamp51_6250, undefined, t93268, uint32_t(1)); }); Value m3_48981 = ({ Value t93269 = get(c2_48971, NM(425), SITE(59936)); Value t93270 = listed({listed({Value(0.0), mx_48975, TX(4802), made(SHAPE(181), {TX(4241)})}), listed({Value(0.7), mx_48975, TX(4243)}), listed({Value(3.1), mx_48975, TX(4802), made(SHAPE(181), {TX(4241)})}), listed({Value(3.9), mx_48975, TX(4243)})}); f6108(t_48976, t93269, t93270, made(SHAPE(272), {Value((-1.0))})); });
(void)({ Value t93274 = add(x_48978, Value(0.05)); Value t93275 = add(y_48979, Value((less(t_48976, Value(0.7), 0) ? (0.03 * num(({ const Value t93271[] = {t_48976, Value(0.02)}; call(G.swing2_6030, undefined, t93271, uint32_t(2)); }))) : (truthy(({ const Value t93273[] = {t_48976, Value(3.1), Value(3.9)}; call(G.on9_6254, undefined, t93273, uint32_t(3)); })) ? (0.03 * num(({ const Value t93272[] = {t_48976, Value(3.12)}; call(G.swing2_6030, undefined, t93272, uint32_t(2)); }))) : 0.0)))); f6109(m3_48981, t93274, t93275, made(SHAPE(1011), {Value(1.0)})); });
return made(SHAPE(1012), {listed({m3_48981}), listed({Value(function(w6558, "", 1, {x_48978, y_48979, Value(u_48977), t_48976, f3_48980}, 2))})});
}
// weeks3 182587
Value f6651(Value room9_49311, Value q2_49312) { Globals& G = *now_; 
Value w_49313 = ({ const Value t93841 = get(q2_49312, NM(2121), SITE(60250)); truthy(t93841) ? t93841 : Value(1.0); }); Value s2_49314 = ({ const Value t93842 = get(q2_49312, NM(1455), SITE(60251)); truthy(t93842) ? t93842 : w_49313; }); Value L5_49315 = ({ const Value t93843[] = {Value(((num(w_49313) - 1.0) / 19.0))}; call(G.clamp52_6276, undefined, t93843, uint32_t(1)); });
if (truthy(element(G.OWN9_6234, room9_49311))) {
return ({ const Value t93849 = ({ Value t93845; t93845 = ({ const Value t93846 = element(G.OWN9_6234, room9_49311); const Value t93847 = get(t93846, NM(2177), SITE(60252)); if (t93847.none()) goto L93844; ({ const Value t93848[] = {q2_49312, s2_49314, L5_49315}; call(t93847, t93846, t93848, uint32_t(3)); }); }); L93844: t93845; }); truthy(t93849) ? t93849 : Value(object()); });
}
if (equal(room9_49311, TX(3158))) {
return made(SHAPE(1150), {Value(Jmod(num(add(({ const Value t93850[] = {w_49313}; call(G.monthOf_5653, undefined, t93850, uint32_t(1)); }), Value(11.0))), 12.0)), Value(Jmod(num(s2_49314), 9.0)), ({ Value t93851 = listed({TX(4145), TX(4839), TX(4840), TX(4841), TX(4842)}); element(t93851, Jmod(num(s2_49314), 5.0)); }), Value((((3.0 - Jmod(num(s2_49314), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_49314), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t93852[] = {Value((num(s2_49314) / 14.0))}; call(G.clamp52_6276, undefined, t93852, uint32_t(1)); })}), ((Jmod(num(s2_49314), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_49314), 6.0) == 3.0) ? TX(3020) : Value(true))), Value((Jmod(num(s2_49314), 6.0) == 4.0)), Value((Jmod(num(s2_49314), 4.0) == 3.0)), ((Jmod(num(s2_49314), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_49314), 40.0) < 6.0) ? made(SHAPE(1151), {Value(0.0), Value(1.0)}) : made(SHAPE(1152), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_49314), 20.0) == 19.0) ? TX(4126) : TX(4843))});
}
return made(SHAPE(1153), {Value((7.0 + std::floor((num(s2_49314) * 1.6)))), ({ const Value t93853[] = {add(Value(0.05), L5_49315)}; call(G.clamp52_6276, undefined, t93853, uint32_t(1)); }), ({ const Value t93854[] = {Value((0.15 + (num(L5_49315) * 0.85)))}; call(G.clamp52_6276, undefined, t93854, uint32_t(1)); })});
}
// at 184374
Value w6691(const Call& c) { Globals& G = *now_; (void)c;   const double walk6_49538 = num(c.fn->held_()[0]); const Value a2_49534 = c.fn->held_()[1]; const Value w_49539 = c.fn->held_()[2]; const Value q2_49533 = c.fn->held_()[3]; const Value c2_49529 = c.fn->held_()[4]; const Value G22_49532 = c.fn->held_()[5]; const Value d_49530 = c.fn->held_()[6]; const double t1_49536 = num(c.fn->held_()[7]); const double t2_49537 = num(c.fn->held_()[8]); const Value go4_49540 = c.fn->held_()[9]; const double bank7_49535 = num(c.fn->held_()[10]); const Value P15_49531 = c.fn->held_()[11]; const Value foot8_49542 = c.fn->held_()[12];  Value t_49545 = c[0]; 
Value y_49546 = (less(t_49545, Value(walk6_49538), 0) ? made(SHAPE(1077), {TX(3154), add(a2_49534, Value(0.1)), Value(1.0), TX(500), t_49545}) : ({ const Value t94259 = w_49539; ({ const Value t94260[] = {t_49545}; invoke(t94259, NM(81), SITE(60571), t94260, uint32_t(1)); }); })); Value s2_49547 = made(SHAPE(1077), {get(q2_49533, NM(425), SITE(60572)), add(a2_49534, Value(1.05)), Value((-1.0)), TX(500), t_49545}); Value o_49548 = ({ const Value t94261[] = {q2_49533, c2_49529, t_49545, Value(99.0)}; call(G.props_6348, undefined, t94261, uint32_t(4)); }); Value z_49549 = ({ const Value t94262[] = {G22_49532, get(d_49530, NM(302), SITE(60573)), t_49545}; call(G.see2_6353, undefined, t94262, uint32_t(3)); });
if (truthy(({ const Value t94263 = y_49546; !truthy(t94263) ? t94263 : Value(less(t_49545, Value(walk6_49538), 3)); }))) {
(void)({ const double t94264 = 1.0; set(y_49546, NM(493), Value(t94264), SITE(60574)); t94264; });
}
Value it_49550 = Value(array());
if (less(t_49545, Value(walk6_49538), 0)) {
{
(void)({ const Value t94265 = it_49550; ({ const Value t94266[] = {f6687(y_49546, s2_49547, t_49545, Value(t1_49536), TX(3343)), f6687(s2_49547, y_49546, t_49545, Value(t2_49537), TX(4878))}; invoke(t94265, NM(2), SITE(60575), t94266, uint32_t(2)); }); });
if (truthy(({ const Value t94267[] = {t_49545, Value((t1_49536 + 1.6)), Value((t2_49537 - 0.6))}; call(G.on11_6340, undefined, t94267, uint32_t(3)); }))) {
{
(void)({ const Value t94268 = TX(500); set(s2_49547, NM(361), t94268, SITE(60576)); t94268; });
(void)({ const Value t94269 = TX(3343); set(s2_49547, NM(84), t94269, SITE(60577)); t94269; });
(void)({ const Value t94270 = made(SHAPE(160), {listed({Value((0.3 + (0.03 * std::sin((num(t_49545) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_49547, NM(876), t94270, SITE(60578)); t94270; });
}
}
}
} else {
(void)({ const Value t94271 = (less(t_49545, add(go4_49540, Value(1.0)), 0) ? TX(1261) : TX(1413)); set(s2_49547, NM(361), t94271, SITE(60579)); t94271; });
}
if (truthy(({ const double t94272 = bank7_49535; !truthy(t94272) ? Value(t94272) : Value(less(t_49545, Value((t1_49536 - 0.4)), 0)); }))) {
{
(void)({ const Value t94273 = TX(1376); set(y_49546, NM(361), t94273, SITE(60580)); t94273; });
(void)({ const Value t94274 = TX(1139); set(y_49546, NM(84), t94274, SITE(60581)); t94274; });
}
}
Value g_49551 = f6690(t_49545, G22_49532, go4_49540); Value clerk_49552 = (truthy(bank7_49535) ? ({ Value t94275 = listed({listed({Value(0.0), add(a2_49534, Value(0.62)), TX(500), made(SHAPE(1039), {made(SHAPE(160), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_49534, Value(0.62)), TX(500), made(SHAPE(181), {TX(1139)})}), listed({Value(4.2), add(get(P15_49531, NM(595), SITE(60582)), Value(0.6)), TX(500)})}); f6108(t_49545, TX(4874), t94275, made(SHAPE(1027), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(1159), {made(SHAPE(1165), {g_49551, Value((num(g_49551) / num(get(get(G22_49532, NM(149), SITE(60583)), NM(61), SITE(60584))))), Value((num(g_49551) / num(get(get(G22_49532, NM(149), SITE(60585)), NM(61), SITE(60586))))), Value(0.0), Value((less(t_49545, go4_49540, 1) && !truthy(foot8_49542))), Value(((less(t_49545, get(w_49539, NM(174), SITE(60587)), 1) && !truthy(foot8_49542)) ? 1.0 : 0.0))}), ({ Arr* t94276 = array(5); spread(t94276, get(o_49548, NM(2413), SITE(60588))); spread(t94276, (truthy(({ const Value t94278 = foot8_49542; !truthy(t94278) ? t94278 : Value(less(t_49545, get(w_49539, NM(174), SITE(60589)), 1)); })) ? listed({({ const Value t94277[] = {TX(3154), G22_49532, t_49545, g_49551}; call(G.leads_6356, undefined, t94277, uint32_t(4)); })}) : Value(array()))); spread(t94276, (truthy(({ const Value t94279 = clerk_49552; !truthy(t94279) ? t94279 : Value(less(t_49545, Value(4.2), 0)); })) ? listed({clerk_49552}) : Value(array()))); t94276->push(s2_49547); spread(t94276, (truthy(y_49546) ? listed({y_49546}) : Value(array()))); Value{t94276}; }), get(o_49548, NM(158), SITE(60590)), get(z_49549, NM(433), SITE(60591)), ({ Arr* t94280 = array(3); t94280->push(Value(function(w6692, "", 1, {g_49551, G22_49532, d_49530, t_49545}, 2))); spread(t94280, get(o_49548, NM(149), SITE(60592))); spread(t94280, ({ const Value t94281 = it_49550; ({ const Value t94282[] = {global(NM(332), SITE(60593))}; invoke(t94281, NM(70), SITE(60594), t94282, uint32_t(1)); }); })); Value{t94280}; })});
}
// fx 184522
Value w6733(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49665 = c.fn->held_()[0]; const Value shots_49661 = c.fn->held_()[1];  Value x_49690 = c[0]; Value V5_49691 = c[1]; 
return ({ const Value t94506[] = {x_49690, V5_49691, t_49665, shots_49661}; call(G.flash3_6372, undefined, t94506, uint32_t(4)); });
}
// sets 193634
Value f6824() { Globals& G = *now_; 
(void)({ Value t95378 = G.strip5_6755; ({ const Value t95377 = get(get(G.S43_6763, NM(2537), SITE(61505)), NM(1574), SITE(61506)); set(t95378, NM(1574), t95377, SITE(61507)); t95377; }); });
Value mic_50042 = (truthy(({ const bool t95384 = G.afoot_6775; t95384 ? Value(t95384) : ({ const bool t95383 = equal(get(G.S43_6763, NM(956), SITE(61509)), Value(2.0)); !t95383 ? Value(t95383) : ({ Value t95380; t95380 = ({ const Value t95382 = ({ Value t95381 = G.ART2_708; element(t95381, get(G.S43_6763, NM(495), SITE(61510))); }); if (t95382.none()) goto L95379; get(t95382, NM(378), SITE(61511)); }); L95379: t95380; }); }); })) ? Value(0.0) : get(G.S43_6763, NM(956), SITE(61508)));
(void)({ const Value t95385 = G.voice2_6301; ({ const Value t95386[] = {made(SHAPE(1211), {get(get(G.S43_6763, NM(829), SITE(61512)), NM(636), SITE(61513)), Value((num(get(G.S43_6763, NM(2540), SITE(61514))) / 0.9))})}; invoke(t95385, NM(76), SITE(61515), t95386, uint32_t(1)); }); });
(void)({ const Value t95387 = G.tale2_6735; ({ const Value t95388[] = {made(SHAPE(1211), {get(get(G.S43_6763, NM(829), SITE(61516)), NM(636), SITE(61517)), Value((num(get(G.S43_6763, NM(2540), SITE(61518))) / 0.9))})}; invoke(t95387, NM(76), SITE(61519), t95388, uint32_t(1)); }); });
(void)({ const Value t95389 = G.station4_6747; ({ const Value t95390[] = {made(SHAPE(1212), {get(get(G.S43_6763, NM(829), SITE(61520)), NM(2541), SITE(61521)), get(get(G.S43_6763, NM(829), SITE(61522)), NM(500), SITE(61523)), Value((num(get(G.S43_6763, NM(2540), SITE(61524))) / 0.9)), mic_50042})}; invoke(t95389, NM(76), SITE(61525), t95390, uint32_t(1)); }); });
(void)({ const Value t95391 = G.radio2_6748; ({ const Value t95392[] = {made(SHAPE(1213), {get(get(G.S43_6763, NM(829), SITE(61526)), NM(2542), SITE(61527)), Value((num(get(G.S43_6763, NM(2540), SITE(61528))) / 0.9)), (truthy(({ const bool t95397 = equal(mic_50042, Value(2.0)); !t95397 ? Value(t95397) : ({ Value t95394; t95394 = ({ const Value t95396 = ({ Value t95395 = G.ART2_708; element(t95395, get(G.S43_6763, NM(495), SITE(61529))); }); if (t95396.none()) goto L95393; get(t95396, NM(137), SITE(61530)); }); L95393: t95394; }); })) ? Value(3.0) : mic_50042)})}; invoke(t95391, NM(76), SITE(61531), t95392, uint32_t(1)); }); });
(void)({ const Value t95398 = G.stand8_6746; ({ const Value t95399[] = {made(SHAPE(1214), {Value((({ Value t95400 = get(get(G.S43_6763, NM(829), SITE(61532)), NM(1837), SITE(61533)); (num(t95400) * num(get(G.S43_6763, NM(2540), SITE(61534)))); }) / 0.9)), get(get(G.S43_6763, NM(2503), SITE(61535)), NM(1837), SITE(61536)), mic_50042})}; invoke(t95398, NM(76), SITE(61537), t95399, uint32_t(1)); }); });
(void)({ Value t95402 = G.pa_6745; ({ const bool t95401 = equal(get(get(G.S43_6763, NM(829), SITE(61538)), NM(2543), SITE(61539)), Value(0.0)); set(t95402, NM(442), Value(t95401), SITE(61540)); t95401; }); });
(void)({ const Value t95411 = ({ Arr* t95403 = array(24); spread(t95403, ({ const Value t95404[] = {call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.toSim_4802, undefined, t95404, uint32_t(1)); })); spread(t95403, (truthy(({ const bool t95405 = equal(get(G.S43_6763, NM(1221), SITE(61541)), TX(3062)); !t95405 ? Value(t95405) : get(G.S43_6763, NM(702), SITE(61542)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t95403->push(listed({Value(39.0), get(G.S43_6763, NM(1894), SITE(61543))})); t95403->push(listed({Value(26.0), get(get(G.S43_6763, NM(829), SITE(61544)), NM(484), SITE(61545))})); t95403->push(listed({Value(27.0), get(get(G.S43_6763, NM(829), SITE(61546)), NM(2544), SITE(61547))})); t95403->push(listed({Value(15.0), get(get(G.S43_6763, NM(829), SITE(61548)), NM(1913), SITE(61549))})); t95403->push(listed({Value(18.0), get(get(G.S43_6763, NM(829), SITE(61550)), NM(1844), SITE(61551))})); t95403->push(listed({Value(25.0), Value(((equal(get(G.S43_6763, NM(1221), SITE(61554)), TX(2385)) || G.airless_6776) ? 0.0 : ({ Value t95406 = get(get(G.S43_6763, NM(829), SITE(61552)), NM(578), SITE(61553)); (num(t95406) * num(G.thin3_6777)); })))})); t95403->push(listed({Value(45.0), (equal(get(G.S43_6763, NM(1221), SITE(61557)), TX(2385)) ? Value(0.0) : get(get(G.S43_6763, NM(829), SITE(61555)), NM(695), SITE(61556)))})); t95403->push(listed({Value(84.0), Value(equal(get(G.S43_6763, NM(1221), SITE(61558)), TX(2385)))})); t95403->push(listed({Value(85.0), get(get(G.S43_6763, NM(829), SITE(61559)), NM(695), SITE(61560))})); t95403->push(listed({Value(80.0), get(get(G.S43_6763, NM(829), SITE(61561)), NM(38), SITE(61562))})); t95403->push(listed({Value(81.0), get(get(G.S43_6763, NM(829), SITE(61563)), NM(38), SITE(61564))})); t95403->push(listed({Value(82.0), get(get(G.S43_6763, NM(829), SITE(61565)), NM(1012), SITE(61566))})); t95403->push(listed({Value(98.0), (equal(get(G.S43_6763, NM(1221), SITE(61569)), TX(2385)) ? Value(0.0) : get(get(G.S43_6763, NM(829), SITE(61567)), NM(500), SITE(61568)))})); t95403->push(listed({Value(79.0), Value((G.airless_6776 ? 0.0 : ({ Value t95407 = get(get(G.S43_6763, NM(829), SITE(61570)), NM(699), SITE(61571)); (num(t95407) * num(G.thin3_6777)); })))})); t95403->push(listed({Value(87.0), Value(G.aside6_6774)})); t95403->push(listed({Value(78.0), get(get(G.S43_6763, NM(829), SITE(61572)), NM(1795), SITE(61573))})); t95403->push(listed({Value(21.0), (truthy(({ const Value t95409 = ({ const Value t95408 = call(G.racing_6788, undefined, nullptr, uint32_t(0)); !truthy(t95408) ? t95408 : get(get(G.S43_6763, NM(2503), SITE(61576)), NM(1837), SITE(61577)); }); !truthy(t95409) ? t95409 : Value(!truthy(get(G.stand8_6746, NM(2098), SITE(61578)))); })) ? get(get(G.S43_6763, NM(829), SITE(61574)), NM(1837), SITE(61575)) : Value(0.0))})); t95403->push(listed({Value(22.0), (truthy(call(G.racing_6788, undefined, nullptr, uint32_t(0))) ? get(get(G.S43_6763, NM(829), SITE(61579)), NM(2543), SITE(61580)) : Value(0.0))})); t95403->push(listed({Value(4.0), (truthy(({ const bool t95410 = G.afoot_6775; t95410 ? Value(t95410) : get(G.host4_6744, NM(1394), SITE(61582)); })) ? Value(0.0) : get(G.S43_6763, NM(956), SITE(61581)))})); t95403->push(listed({Value(5.0), get(G.S43_6763, NM(2540), SITE(61583))})); t95403->push(listed({Value(2.0), Value((truthy(get(G.S43_6763, NM(2534), SITE(61584))) ? 1.0 : 0.0))})); t95403->push(listed({Value(12.0), get(get(get(G.S43_6763, NM(1137), SITE(61585)), NM(2346), SITE(61586)), NM(2289), SITE(61587))})); Value{t95403}; }); ({ const Value t95412[] = {Value(function(w6825, "", 1, {}, 2))}; invoke(t95411, NM(21), SITE(61588), t95412, uint32_t(1)); }); });
return undefined;
}
Value w6824(const Call& c) { (void)c;  return Value(f6824()); }
// f3 196414
Value f6890(Value h4_50249) { Globals& G = *now_; 
(void)({ Value t96451 = ({ const Value t96449[] = {TX(5065)}; call(G.__6736, undefined, t96449, uint32_t(1)); }); ({ const Value t96450 = ({ const Value t96442[] = {h4_50249, made(SHAPE(1241), {f6888(h4_50249), ({ const Value t96443[] = {get(get(h4_50249, NM(1830), SITE(62688)), NM(80), SITE(62689))}; call(G.nextCourse_7111, undefined, t96443, uint32_t(1)); }), Value(!!truthy(get(h4_50249, NM(2070), SITE(62690)))), (truthy(get(h4_50249, NM(2597), SITE(62693))) ? ({ const Value t96444 = get(G.evening2_6999, NM(695), SITE(62691)); invoke(t96444, NM(219), SITE(62692), nullptr, uint32_t(0)); }) : null), ({ Value t96448 = (truthy(get(h4_50249, NM(2070), SITE(62697))) ? get(({ Value t96445 = G.LEVELS3_4795; element(t96445, get(G.S43_6763, NM(702), SITE(62694))); }), NM(91), SITE(62695)) : ({ const Value t96446[] = {get(G.S43_6763, NM(702), SITE(62696)), call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.levelName_4797, undefined, t96446, uint32_t(2)); })); add(t96448, (truthy(({ const Value t96447 = get(h4_50249, NM(1308), SITE(62698)); !truthy(t96447) ? t96447 : get(G.S43_6763, NM(702), SITE(62699)); })) ? TX(5202) : TX(2))); })})}; call(G.card2_8223, undefined, t96442, uint32_t(2)); }); set(t96451, NM(108), t96450, SITE(62700)); t96450; }); });
return undefined;
}
Value w6890(const Call& c) { (void)c; const Value h4_50249 = c.fn->held_()[0]; return Value(f6890(h4_50249)); }
// hints 196875
Value f6895() { Globals& G = *now_; 
(void)f6894();
(void)({ const Value t96547 = get(G.body2_6737, NM(18), SITE(62781)); ({ const Value t96548[] = {TX(5215), Value(!!truthy(get(G.pad2_7151, NM(220), SITE(62782))))}; invoke(t96547, NM(19), SITE(62783), t96548, uint32_t(2)); }); });
for (Walk t96549(listed({listed({TX(5216), TX(286)}), listed({TX(5106), TX(5115)}), listed({TX(5107), TX(5217)}), listed({TX(5218), TX(5041)}), listed({TX(5197), TX(54)}), listed({TX(5186), (equal(get(G.S43_6763, NM(1221), SITE(62788)), TX(3062)) ? (truthy(get(get(G.pad2_7151, NM(16), SITE(62784)), NM(2610), SITE(62785))) ? TX(5219) : TX(5220)) : (truthy(get(get(G.pad2_7151, NM(16), SITE(62786)), NM(2534), SITE(62787))) ? TX(5221) : TX(5041)))}), listed({TX(5222), TX(4927)}), listed({TX(5223), TX(4878)}), listed({TX(5224), TX(774)}), listed({TX(5225), TX(1781)}), listed({TX(5226), TX(5227)}), listed({TX(5166), TX(644)}), listed({TX(5228), TX(1138)}), listed({TX(5229), TX(5168)}), listed({TX(5230), TX(5169)}), listed({TX(5159), TX(178)})})); t96549.next();) { const Value t96550 = listOf(t96549.now()); Value q2_50271 = element(t96550, 0.0); Value a2_50272 = element(t96550, 1.0);
{
Value n3_50273 = (truthy(get(G.pad2_7151, NM(220), SITE(62791))) ? ({ const Value t96551 = G.pad2_7151; ({ const Value t96552[] = {element(({ const Value t96553[] = {element(get(G.pad2_7151, NM(16), SITE(62789)), a2_50272)}; call(G.codes_5586, undefined, t96553, uint32_t(1)); }), 0.0)}; invoke(t96551, NM(91), SITE(62790), t96552, uint32_t(1)); }); }) : TX(2));
Value s2_50274 = ({ const Value t96554 = n3_50273; ({ const Value t96555[] = {regex(TX(5231), ""), TX(5232)}; invoke(t96554, NM(1654), SITE(62792), t96555, uint32_t(2)); }); });
{
Value m3_50277 = (equal(q2_50271, TX(5233)) ? TX(2) : n3_50273);
(void)({ const Value t96557 = get(({ const Value t96556[] = {q2_50271}; call(G.__6736, undefined, t96556, uint32_t(1)); }), NM(18), SITE(62793)); ({ const Value t96558[] = {TX(5234), Value(!!truthy(m3_50277))}; invoke(t96557, NM(19), SITE(62794), t96558, uint32_t(2)); }); });
}
bool small11_50275 = (equal(q2_50271, TX(5224)) || equal(q2_50271, TX(5225))); Value w_50276 = (small11_50275 ? ({ const Value t96559 = s2_50274; ({ const Value t96560[] = {regex(TX(5235), "")}; invoke(t96559, NM(309), SITE(62795), t96560, uint32_t(1)); }); }) : null);
if (equal(q2_50271, TX(5228))) {
(void)({ const Value t96562 = n3_50273; set(get(({ const Value t96561[] = {TX(5236)}; call(G.__6736, undefined, t96561, uint32_t(1)); }), NM(105), SITE(62796)), NM(969), t96562, SITE(62797)); t96562; });
}
(void)({ Value t96565 = get(({ const Value t96563[] = {q2_50271}; call(G.__6736, undefined, t96563, uint32_t(1)); }), NM(105), SITE(62799)); ({ const Value t96564 = (!small11_50275 ? n3_50273 : (truthy(w_50276) ? element(w_50276, 1.0) : (less(lengthOf(s2_50274, SITE(62798)), Value(4.0), 1) ? TX(2) : s2_50274))); set(t96565, NM(969), t96564, SITE(62800)); t96564; }); });
if (small11_50275) {
{
(void)({ const Value t96567 = get(({ const Value t96566[] = {q2_50271}; call(G.__6736, undefined, t96566, uint32_t(1)); }), NM(18), SITE(62801)); ({ const Value t96568[] = {TX(5237), Value(!!truthy(w_50276))}; invoke(t96567, NM(19), SITE(62802), t96568, uint32_t(2)); }); });
Value b_50278 = ({ const Value t96569[] = {add(q2_50271, TX(5238))}; call(G.__6736, undefined, t96569, uint32_t(1)); }); Value t_50279 = (truthy(w_50276) ? element(w_50276, 2.0) : TX(2));
if (!equal(get(get(b_50278, NM(105), SITE(62803)), NM(4), SITE(62804)), t_50279)) {
{
(void)({ const Value t96570 = t_50279; set(get(b_50278, NM(105), SITE(62805)), NM(4), t96570, SITE(62806)); t96570; });
(void)({ const Value t96572 = (truthy(t_50279) ? ({ const Value t96571[] = {t_50279}; call(G.way3_7039, undefined, t96571, uint32_t(1)); }) : TX(2)); set(b_50278, NM(108), t96572, SITE(62807)); t96572; });
}
}
}
}
}
}
return undefined;
}
// padSet 196898
Value f6896() { Globals& G = *now_; 
Value c2_50280 = ({ const Value t96573 = G.store4_5146; ({ const Value t96574[] = {TX(31), Value(object())}; invoke(t96573, NM(75), SITE(62808), t96574, uint32_t(2)); }); });
if (truthy(({ const Value t96575 = get(c2_50280, NM(16), SITE(62809)); !truthy(t96575) ? t96575 : Value(isIn(TX(3026), get(c2_50280, NM(16), SITE(62810)))); }))) {
{
(void)eraseName(c2_50280, NM(16));
(void)({ const Value t96576 = G.store4_5146; ({ const Value t96577[] = {TX(31), c2_50280}; invoke(t96576, NM(76), SITE(62811), t96577, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96579; t96579 = ({ const Value t96580 = get(c2_50280, NM(16), SITE(62812)); if (t96580.none()) goto L96578; get(t96580, NM(221), SITE(62813)); }); L96578: t96579; }), TX(5239)) && equal(get(get(c2_50280, NM(16), SITE(62814)), NM(2611), SITE(62815)), TX(5240)))) {
{
(void)({ const Value t96581 = TX(5240); set(get(c2_50280, NM(16), SITE(62816)), NM(221), t96581, SITE(62817)); t96581; });
(void)({ const Value t96582 = TX(5239); set(get(c2_50280, NM(16), SITE(62818)), NM(2611), t96582, SITE(62819)); t96582; });
(void)({ const Value t96583 = G.store4_5146; ({ const Value t96584[] = {TX(31), c2_50280}; invoke(t96583, NM(76), SITE(62820), t96584, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96586; t96586 = ({ const Value t96587 = get(c2_50280, NM(16), SITE(62821)); if (t96587.none()) goto L96585; get(t96587, NM(1012), SITE(62822)); }); L96585: t96586; }), TX(5241)) && equal(get(get(c2_50280, NM(16), SITE(62823)), NM(956), SITE(62824)), TX(5242)))) {
{
(void)({ const Value t96588 = TX(5242); set(get(c2_50280, NM(16), SITE(62825)), NM(1012), t96588, SITE(62826)); t96588; });
(void)({ const Value t96589 = TX(5241); set(get(c2_50280, NM(16), SITE(62827)), NM(956), t96589, SITE(62828)); t96589; });
(void)({ const Value t96590 = G.store4_5146; ({ const Value t96591[] = {TX(31), c2_50280}; invoke(t96590, NM(76), SITE(62829), t96591, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96593; t96593 = ({ const Value t96594 = get(c2_50280, NM(16), SITE(62830)); if (t96594.none()) goto L96592; get(t96594, NM(956), SITE(62831)); }); L96592: t96593; }), TX(5241)) && equal(get(get(c2_50280, NM(16), SITE(62832)), NM(1849), SITE(62833)), TX(5243)))) {
{
(void)({ const Value t96595 = TX(5243); set(get(c2_50280, NM(16), SITE(62834)), NM(956), t96595, SITE(62835)); t96595; });
(void)({ const Value t96596 = TX(5241); set(get(c2_50280, NM(16), SITE(62836)), NM(1849), t96596, SITE(62837)); t96596; });
(void)({ const Value t96597 = G.store4_5146; ({ const Value t96598[] = {TX(31), c2_50280}; invoke(t96597, NM(76), SITE(62838), t96598, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t96599 = get(c2_50280, NM(16), SITE(62839)); !truthy(t96599) ? t96599 : Value(!less(get(c2_50280, NM(296), SITE(62840)), Value(3.0), 3)); }))) {
{
Value m3_50283 = get(c2_50280, NM(16), SITE(62841));
if (equal(get(m3_50283, NM(2611), SITE(62842)), TX(5239))) {
(void)eraseName(m3_50283, NM(2611));
}
if (equal(get(m3_50283, NM(956), SITE(62843)), TX(5243))) {
(void)eraseName(m3_50283, NM(956));
}
if (equal(get(c2_50280, NM(296), SITE(62844)), Value(2.0))) {
{
(void)({ const double t96600 = 3.0; set(c2_50280, NM(296), Value(t96600), SITE(62845)); t96600; });
(void)({ const Value t96601 = G.store4_5146; ({ const Value t96602[] = {TX(31), c2_50280}; invoke(t96601, NM(76), SITE(62846), t96602, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t96603 = get(c2_50280, NM(16), SITE(62847)); !truthy(t96603) ? t96603 : Value(!less(get(c2_50280, NM(296), SITE(62848)), Value(3.0), 3)); }))) {
{
Value m3_50284 = get(c2_50280, NM(16), SITE(62849));
if ((equal(get(m3_50284, NM(2610), SITE(62850)), TX(5244)) && !truthy(get(m3_50284, NM(595), SITE(62851))))) {
{
(void)({ const Value t96604 = TX(5244); set(m3_50284, NM(595), t96604, SITE(62852)); t96604; });
(void)({ const Value t96605 = TX(2); set(m3_50284, NM(2610), t96605, SITE(62853)); t96605; });
}
}
if (equal(get(m3_50284, NM(2026), SITE(62854)), TX(5245))) {
{
(void)({ const double t96606 = 3.0; set(c2_50280, NM(2612), Value(t96606), SITE(62855)); t96606; });
for (Walk t96607(listed({TX(5115), TX(5217), TX(4927)})); t96607.next();) { Value a2_50286 = t96607.now();
(void)eraseAt(m3_50284, a2_50286);
}
}
}
Value base11_50285 = ({ const Value t96608[] = {Value(0.0), ({ const Value t96609 = get(c2_50280, NM(2612), SITE(62856)); truthy(t96609) ? t96609 : Value(1.0); })}; call(G.layout3_5595, undefined, t96608, uint32_t(2)); });
(void)({ const Value t96616 = ({ const Value t96610 = global(NM(50), SITE(62857)); ({ const Value t96611[] = {({ const Value t96614 = ({ const Value t96612 = global(NM(50), SITE(62858)); ({ const Value t96613[] = {m3_50284}; invoke(t96612, NM(71), SITE(62859), t96613, uint32_t(1)); }); }); ({ const Value t96615[] = {Value(function(w6897, "", 1, {base11_50285}, 2))}; invoke(t96614, NM(70), SITE(62860), t96615, uint32_t(1)); }); })}; invoke(t96610, NM(1380), SITE(62861), t96611, uint32_t(1)); }); }); set(c2_50280, NM(16), t96616, SITE(62862)); t96616; });
(void)({ const double t96617 = 3.0; set(c2_50280, NM(296), Value(t96617), SITE(62863)); t96617; });
(void)({ const Value t96618 = G.store4_5146; ({ const Value t96619[] = {TX(31), c2_50280}; invoke(t96618, NM(76), SITE(62864), t96619, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t96620 = get(c2_50280, NM(16), SITE(62865)); !truthy(t96620) ? t96620 : Value(equal(get(c2_50280, NM(296), SITE(62866)), Value(3.0))); }))) {
{
if (!truthy(get(get(c2_50280, NM(16), SITE(62867)), NM(2611), SITE(62868)))) {
(void)eraseName(get(c2_50280, NM(16), SITE(62869)), NM(2611));
}
(void)({ const double t96621 = 4.0; set(c2_50280, NM(296), Value(t96621), SITE(62870)); t96621; });
(void)({ const Value t96622 = G.store4_5146; ({ const Value t96623[] = {TX(31), c2_50280}; invoke(t96622, NM(76), SITE(62871), t96623, uint32_t(2)); }); });
}
}
Value own9_50281 = ({ const Value t96624 = get(c2_50280, NM(16), SITE(62872)); truthy(t96624) ? t96624 : Value(object()); }); Value used_50282 = ({ const Value t96627 = ({ const Value t96625 = global(NM(50), SITE(62873)); ({ const Value t96626[] = {own9_50281}; invoke(t96625, NM(1411), SITE(62874), t96626, uint32_t(1)); }); }); ({ const Value t96628[] = {G.codes_5586}; invoke(t96627, NM(206), SITE(62875), t96628, uint32_t(1)); }); });
(void)({ Value t96639 = G.pad2_7151; ({ const Value t96638 = ({ const Value t96629[] = {({ const Value t96630 = global(NM(50), SITE(62876)); ({ const Value t96631[] = {({ const Value t96636 = ({ const Value t96632 = global(NM(50), SITE(62877)); ({ const Value t96633[] = {({ const Value t96634[] = {get(c2_50280, NM(2613), SITE(62878)), (G.padFeet_7050 = ({ const Value t96635[] = {c2_50280}; call(G.feet3_7051, undefined, t96635, uint32_t(1)); }))}; call(G.layout3_5595, undefined, t96634, uint32_t(2)); })}; invoke(t96632, NM(71), SITE(62879), t96633, uint32_t(1)); }); }); ({ const Value t96637[] = {Value(function(w6898, "", 1, {own9_50281, used_50282}, 2))}; invoke(t96636, NM(16), SITE(62880), t96637, uint32_t(1)); }); })}; invoke(t96630, NM(1380), SITE(62881), t96631, uint32_t(1)); }); })}; call(G.withMenu_5589, undefined, t96629, uint32_t(1)); }); set(t96639, NM(16), t96638, SITE(62882)); t96638; }); });
(void)({ Value t96642 = G.pad2_7151; ({ const Value t96641 = ({ const Value t96640 = get(c2_50280, NM(659), SITE(62883)); truthy(t96640) ? t96640 : TX(307); }); set(t96642, NM(659), t96641, SITE(62884)); t96641; }); });
(void)({ Value t96645 = G.pad2_7151; ({ const Value t96644 = ({ const Value t96643 = get(c2_50280, NM(747), SITE(62885)); !t96643.none() ? t96643 : Value(1.0); }); set(t96645, NM(747), t96644, SITE(62886)); t96644; }); });
(void)f6895();
return undefined;
}
// block 716
Value w7020(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t98301 = get(get(global(NM(5), SITE(64690)), NM(6), SITE(64691)), NM(18), SITE(64692)); ({ const Value t98302[] = {TX(5117)}; invoke(t98301, NM(2082), SITE(64693), t98302, uint32_t(1)); }); })) ? ({ const Value t98295[] = {Value((num(global(NM(9), SITE(64682))) * 0.372)), Value(330.0), Value(356.0)}; call(G.clamp_34, undefined, t98295, uint32_t(3)); }) : Value(({ Value t98300 = (truthy(get(G.EYE_113, NM(680), SITE(64685))) ? ({ const Value t98296[] = {Value((num(global(NM(9), SITE(64683))) * 0.337)), Value(280.0), Value(322.0)}; call(G.clamp_34, undefined, t98296, uint32_t(3)); }) : ({ const Value t98297[] = {Value((num(global(NM(9), SITE(64684))) * 0.41)), Value(300.0), Value(392.0)}; call(G.clamp_34, undefined, t98297, uint32_t(3)); })); (num(t98300) - (truthy(({ const Value t98298 = get(get(global(NM(5), SITE(64686)), NM(6), SITE(64687)), NM(18), SITE(64688)); ({ const Value t98299[] = {TX(5119)}; invoke(t98298, NM(2082), SITE(64689), t98299, uint32_t(1)); }); })) ? 14.0 : 0.0)); })));
}
// nitrous 724
Value w7024(const Call& c) { Globals& G = *now_; (void)c;     Value t_50649 = c[0]; 
return listed({TX(2915), Value(toStr(Value(std::ceil((num(({ const Value t98317[] = {Value((num(({ const Value t98318 = get(t_50649, NM(908), SITE(64713)); !t98318.none() ? t98318 : Value(0.0); })) / 100.0))}; call(G.clamp_34, undefined, t98317, uint32_t(1)); })) * 100.0))))), TX(5113), (less(get(t_50649, NM(908), SITE(64716)), Value(15.0), 1) ? get(G.C_30, NM(39), SITE(64714)) : get(G.C_30, NM(32), SITE(64715))), TX(2918)});
}
// back 2830
Value w7262(const Call& c) { (void)c; Value self = c.self;  const Value figured_51246 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2]; const Value TOP17_51238 = c.fn->held_()[3]; const Value bodyOf3_51228 = c.fn->held_()[4];  Value p_51998 = c[0]; Value S44_51999 = c[1]; Value D11_52000 = c[2]; 
Value W9_52001 = TX(5948); Value st6_52002 = made(SHAPE(1269), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t101500 = p_51998; ({ const Value t101501[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t101502 = p_51998; ({ const Value t101503[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5949), TX(4445), TX(1913)}; invoke(t101502, NM(335), SITE(66934), t101503, uint32_t(7)); }); }), TX(5890), Value(1.4)}; invoke(t101500, NM(581), SITE(66935), t101501, uint32_t(5)); }); });
(void)({ const Value t101504 = p_51998; ({ const Value t101505[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5623), TX(5645), Value(1.0)}; invoke(t101504, NM(581), SITE(66936), t101505, uint32_t(5)); }); });
(void)({ const Value t101506[] = {p_51998, Value((-58.0)), Value(2.0), Value(55.0), f7153(D11_52000, TOP17_51238, bodyOf3_51228), made(SHAPE(1323), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st6_52002, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_51246, undefined, t101506, uint32_t(6)); });
(void)({ const Value t101507 = p_51998; ({ const Value t101508[] = {get(U2_51227, NM(126), SITE(66937)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5950)}; invoke(t101507, NM(440), SITE(66938), t101508, uint32_t(5)); }); });
(void)({ const Value t101509 = p_51998; ({ const Value t101510[] = {S44_51999, get(S44_51999, NM(24), SITE(66939)), get(S44_51999, NM(130), SITE(66940)), Value(52.6), Value(3.8), TX(5951)}; invoke(t101509, NM(1112), SITE(66941), t101510, uint32_t(6)); }); });
(void)({ const Value t101511 = p_51998; ({ const Value t101512[] = {S44_51999, Value(55.0), made(SHAPE(1324), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W9_52001, W9_52001, TX(5952)}), Value(5.0), TX(5795)})}; invoke(t101511, NM(2733), SITE(66942), t101512, uint32_t(3)); }); });
(void)({ const Value t101513 = p_51998; ({ const Value t101514[] = {S44_51999, Value(40.0), Value(11.2), W9_52001, made(SHAPE(1296), {st6_52002, TX(5795)})}; invoke(t101513, NM(2734), SITE(66943), t101514, uint32_t(5)); }); });
(void)({ const Value t101515 = p_51998; ({ const Value t101516[] = {add(add(TX(5534), get(S44_51999, NM(2735), SITE(66944))), TX(5953)), Value(58.0), Value((-20.0)), Value(6.0), TX(5950), made(SHAPE(1299), {Value(44.0)})}; invoke(t101515, NM(440), SITE(66945), t101516, uint32_t(6)); }); });
{ double k_52003 = 0.0;
for (; (k_52003 <= 4.0); (k_52003 = (k_52003 + 1.0))) {
{
Value w_52004 = ({ const Value t101518[] = {Value((212.0 - (16.0 * k_52003)))}; call(clk2_51216, undefined, t101518, uint32_t(1)); }); double c2_52005 = std::cos(num(w_52004)); double s2_52006 = std::sin(num(w_52004));
(void)({ const Value t101519 = p_51998; ({ const Value t101520[] = {((k_52003 > 3.0) ? TX(5954) : W9_52001), Value((truthy(Jmod(k_52003, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_52005 * 55.0))), Value((2.0 + (s2_52006 * 55.0))), Value((58.0 + (c2_52005 * 50.5))), Value((2.0 + (s2_52006 * 50.5)))}; invoke(t101519, NM(49), SITE(66946), t101520, uint32_t(6)); }); });
}
} }
if ((!truthy(get(p_51998, NM(382), SITE(66947))) && ((5.4 * num(get(p_51998, NM(152), SITE(66948)))) > 5.0))) {
(void)({ const Value t101521 = p_51998; ({ const Value t101522[] = {TX(3364), Value(58.0), Value(64.0), Value(5.4), TX(5950), made(SHAPE(185), {Value(5.0)})}; invoke(t101521, NM(440), SITE(66949), t101522, uint32_t(6)); }); });
} else {
(void)({ const Value t101523 = p_51998; ({ const Value t101524[] = {TX(5955), Value(58.0), Value(39.5), Value(Jmax(8.0, (8.6 / num(get(p_51998, NM(152), SITE(66950)))))), TX(5950)}; invoke(t101523, NM(653), SITE(66951), t101524, uint32_t(5)); }); });
}
for (Walk t101525(get(self, NM(1253), SITE(66952))); t101525.next();) { const Value t101526 = listOf(t101525.now()); Value X_52007 = element(t101526, 0.0); Value y_52008 = element(t101526, 1.0);
for (Walk t101527(listed({Value((-1.0)), Value(1.0)})); t101527.next();) { Value d_52009 = t101527.now();
{
{ double k_52010 = 0.0;
for (; (k_52010 <= 4.0); (k_52010 = (k_52010 + 1.0))) {
{
Value w_52011 = ({ const Value t101529[] = {Value((num(d_52009) * (130.0 - (20.0 * k_52010))))}; call(clk2_51216, undefined, t101529, uint32_t(1)); }); double c2_52012 = std::cos(num(w_52011)); double s2_52013 = std::sin(num(w_52011)); bool hot3_52014 = (less(X_52007, Value(0.0), 0) ? (less(d_52009, Value(0.0), 0) ? (k_52010 == 4.0) : (k_52010 == 0.0)) : (k_52010 == 0.0));
(void)({ const Value t101530 = p_51998; ({ const Value t101531[] = {(hot3_52014 ? TX(5954) : W9_52001), Value((truthy(Jmod(k_52010, 2.0)) ? 1.0 : 2.0)), add(X_52007, Value((c2_52012 * 27.0))), add(y_52008, Value((s2_52013 * 27.0))), add(X_52007, Value((c2_52012 * (truthy(Jmod(k_52010, 2.0)) ? 23.4 : 21.0)))), add(y_52008, Value((s2_52013 * (truthy(Jmod(k_52010, 2.0)) ? 23.4 : 21.0))))}; invoke(t101530, NM(49), SITE(66953), t101531, uint32_t(6)); }); });
}
} }
(void)({ const Value t101532 = p_51998; ({ const Value t101533[] = {(less(X_52007, Value(0.0), 0) ? (less(d_52009, Value(0.0), 0) ? TX(5494) : TX(5491)) : (less(d_52009, Value(0.0), 0) ? TX(4146) : TX(1826))), add(X_52007, Value((num(d_52009) * 11.0))), Value((num(y_52008) - 28.0)), Value(5.2), TX(5950), made(SHAPE(1314), {Value(20.0), Value(5.0)})}; invoke(t101532, NM(440), SITE(66954), t101533, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 2856
Value w7264(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_51216 = c.fn->held_()[0]; const Value clamp64_51218 = c.fn->held_()[1]; const Value p_52015 = c.fn->held_()[2]; const Value N8_52020 = c.fn->held_()[3];  const Value t101576 = listOf(c[0]); Value f3_52023 = element(t101576, 0.0); Value i_52024 = element(t101576, 1.0); Value d_52025 = element(t101576, 2.0); 
const Value t101577 = listOf(element(get(self, NM(1253), SITE(66979)), i_52024)); Value X_52026 = element(t101577, 0.0); Value y_52027 = element(t101577, 1.0); Value w_52028 = ({ const Value t101578[] = {Value((num(d_52025) * (130.0 - (80.0 * num(({ const Value t101579[] = {f3_52023, Value((-0.02)), Value(1.02)}; call(clamp64_51218, undefined, t101579, uint32_t(3)); }))))))}; call(clk2_51216, undefined, t101578, uint32_t(1)); });
(void)({ const Value t101580 = p_52015; ({ const Value t101581[] = {N8_52020, Value(2.0), add(X_52026, Value((std::cos(num(w_52028)) * 5.0))), add(y_52027, Value((std::sin(num(w_52028)) * 5.0))), add(X_52026, Value((std::cos(num(w_52028)) * 23.0))), add(y_52027, Value((std::sin(num(w_52028)) * 23.0)))}; invoke(t101580, NM(49), SITE(66980), t101581, uint32_t(6)); }); });
return undefined;
}
// back 2955
Value w7272(const Call& c) { (void)c;   const Value clk2_51216 = c.fn->held_()[0]; const Value SANS3_51230 = c.fn->held_()[1]; const Value U2_51227 = c.fn->held_()[2];  Value p_52080 = c[0]; Value S44_52081 = c[1]; Value D11_52082 = c[2]; 
Value W9_52083 = TX(5987);
(void)({ const Value t101697 = p_52080; ({ const Value t101698[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t101699 = p_52080; ({ const Value t101700[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5988), TX(5985), TX(5541)}; invoke(t101699, NM(335), SITE(67051), t101700, uint32_t(7)); }); }), TX(5989), Value(1.2)}; invoke(t101697, NM(476), SITE(67052), t101698, uint32_t(8)); }); });
(void)({ const Value t101701 = p_52080; ({ const Value t101702[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t101703 = p_52080; ({ const Value t101704[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5990), TX(5991), TX(5992)}; invoke(t101703, NM(335), SITE(67053), t101704, uint32_t(7)); }); }), TX(5993), Value(0.6)}; invoke(t101701, NM(476), SITE(67054), t101702, uint32_t(8)); }); });
{ double x_52089 = (-160.0);
for (; (x_52089 < 170.0); (void)(x_52089 = (x_52089 + 20.0))) {
{
(void)({ const Value t101706 = p_52080; ({ const Value t101707[] = {Value(x_52089), Value(89.0), Value(2.2), TX(4416)}; invoke(t101706, NM(349), SITE(67055), t101707, uint32_t(4)); }); });
(void)({ const Value t101708 = p_52080; ({ const Value t101709[] = {Value((x_52089 - 0.5)), Value(88.4), Value(1.1), TX(1835)}; invoke(t101708, NM(349), SITE(67056), t101709, uint32_t(4)); }); });
}
} }
for (Walk t101710(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t101710.next();) { const Value t101711 = listOf(t101710.now()); Value a2_52090 = element(t101711, 0.0); Value b_52091 = element(t101711, 1.0);
(void)({ const Value t101712 = p_52080; ({ const Value t101713[] = {a2_52090, b_52091, Value(3.8), Value((num(a2_52090) - num(b_52091)))}; invoke(t101712, NM(2744), SITE(67057), t101713, uint32_t(4)); }); });
}
(void)({ const Value t101714 = p_52080; ({ const Value t101715[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t101716 = p_52080; ({ const Value t101717[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5994), TX(417)}; invoke(t101716, NM(335), SITE(67058), t101717, uint32_t(6)); }); })}; invoke(t101714, NM(349), SITE(67059), t101715, uint32_t(4)); }); });
(void)({ const Value t101718 = p_52080; ({ const Value t101719[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5551)}; invoke(t101718, NM(349), SITE(67060), t101719, uint32_t(4)); }); });
(void)({ const Value t101720 = p_52080; ({ const Value t101721[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5995), TX(5849)}; invoke(t101720, NM(914), SITE(67061), t101721, uint32_t(5)); }); });
(void)({ const Value t101722 = p_52080; ({ const Value t101723[] = {S44_52081, get(S44_52081, NM(24), SITE(67062)), get(S44_52081, NM(130), SITE(67063)), Value(84.0), Value(5.0), TX(5964)}; invoke(t101722, NM(1112), SITE(67064), t101723, uint32_t(6)); }); });
(void)({ const Value t101724 = p_52080; ({ const Value t101725[] = {S44_52081, Value(84.0), made(SHAPE(1324), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W9_52083, W9_52083, TX(5996)}), Value(5.0), TX(5795)})}; invoke(t101724, NM(2733), SITE(67065), t101725, uint32_t(3)); }); });
(void)({ const Value t101726 = p_52080; ({ const Value t101727[] = {S44_52081, Value(57.0), Value(17.0), W9_52083, made(SHAPE(1296), {made(SHAPE(1269), {Value(0.54), Value(0.15), Value(1.0)}), TX(5892)})}; invoke(t101726, NM(2734), SITE(67066), t101727, uint32_t(5)); }); });
(void)({ const Value t101728 = p_52080; ({ const Value t101729[] = {add(TX(5584), get(S44_52081, NM(2735), SITE(67067))), Value((-66.0)), Value(34.0), Value(7.0), TX(5996), made(SHAPE(1299), {Value(54.0)})}; invoke(t101728, NM(440), SITE(67068), t101729, uint32_t(6)); }); });
(void)({ const Value t101730 = p_52080; ({ const Value t101731[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t101732 = p_52080; ({ const Value t101733[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5994), TX(417)}; invoke(t101732, NM(335), SITE(67069), t101733, uint32_t(6)); }); })}; invoke(t101730, NM(349), SITE(67070), t101731, uint32_t(4)); }); });
(void)({ const Value t101734 = p_52080; ({ const Value t101735[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5551)}; invoke(t101734, NM(349), SITE(67071), t101735, uint32_t(4)); }); });
(void)({ const Value t101736 = p_52080; ({ const Value t101737[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5995), TX(5849)}; invoke(t101736, NM(914), SITE(67072), t101737, uint32_t(5)); }); });
{ double k_52092 = 0.0;
for (; (k_52092 <= 20.0); (k_52092 = (k_52092 + 1.0))) {
{
Value w_52093 = ({ const Value t101739[] = {Value(((-120.0) + (12.0 * k_52092)))}; call(clk2_51216, undefined, t101739, uint32_t(1)); }); double c2_52094 = std::cos(num(w_52093)); double s2_52095 = std::sin(num(w_52093)); bool b_52096 = (Jmod(k_52092, 5.0) == 0.0);
(void)({ const Value t101740 = p_52080; ({ const Value t101741[] = {((k_52092 > 12.0) ? TX(5964) : W9_52083), Value((b_52096 ? 2.8 : 1.2)), Value((98.0 + (c2_52094 * 48.0))), Value(((-22.0) + (s2_52095 * 48.0))), Value((98.0 + (c2_52094 * (b_52096 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_52095 * (b_52096 ? 39.0 : 43.0))))}; invoke(t101740, NM(49), SITE(67073), t101741, uint32_t(6)); }); });
if ((Jmod(k_52092, 10.0) == 0.0)) {
(void)({ const Value t101742 = p_52080; ({ const Value t101743[] = {Value(toStr(Value((k_52092 / 10.0)))), Value((98.0 + (c2_52094 * 26.0))), Value(((-22.0) + (s2_52095 * 26.0))), Value(13.0), W9_52083, ({ Obj* t101744 = object(2); copyInto(t101744, SANS3_51230); t101744->put(NM(1960), Value(20.0)); Value{t101744}; })}; invoke(t101742, NM(2732), SITE(67074), t101743, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101745 = p_52080; ({ const Value t101746[] = {TX(3364), Value(98.0), Value(6.0), Value(7.0), TX(5996)}; invoke(t101745, NM(440), SITE(67075), t101746, uint32_t(5)); }); });
(void)f7273(TX(5997), 7.0, (-86.0), 54.0, p_52080);
(void)f7273(TX(5491), 124.0, (-86.0), 30.0, p_52080);
(void)({ const Value t101747 = p_52080; ({ const Value t101748[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5998), TX(5999), Value(1.4)}; invoke(t101747, NM(476), SITE(67076), t101748, uint32_t(8)); }); });
(void)({ const Value t101749 = p_52080; ({ const Value t101750[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5998), TX(5999), Value(1.4)}; invoke(t101749, NM(476), SITE(67077), t101750, uint32_t(8)); }); });
(void)({ const Value t101751 = p_52080; ({ const Value t101752[] = {get(U2_51227, NM(126), SITE(67078)), Value(113.0), Value(66.0), Value(6.0), TX(6000), made(SHAPE(1309), {Value(5.0), Value(18.0)})}; invoke(t101751, NM(440), SITE(67079), t101752, uint32_t(6)); }); });
return undefined;
}
// z 4567
Value f7374(Value k_52772, double ax2_52773, double ay2_52774, double bx4_52775, double by3_52776, Value lit8_52759, Value x_52752, Value ch2_52762) { 
if (equal(Value(f7373(k_52772, ch2_52762)), lit8_52759)) {
{
(void)({ const Value t103205 = x_52752; ({ const Value t103206[] = {Value(ax2_52773), Value(ay2_52774)}; invoke(t103205, NM(326), SITE(67946), t103206, uint32_t(2)); }); });
(void)({ const Value t103207 = x_52752; ({ const Value t103208[] = {Value(bx4_52775), Value(by3_52776)}; invoke(t103207, NM(276), SITE(67947), t103208, uint32_t(2)); }); });
}
}
return undefined;
}
// function 4941
Value w7420(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_53043 = c[0]; 
return ({ const Value t103691 = self; ({ const Value t103692[] = {q2_53043}; invoke(t103691, NM(186), SITE(68284), t103692, uint32_t(1)); }); });
}
// max 5807
Value w7498(const Call& c) { (void)c;     Value r4_53421 = c[0]; 
return Value((less(r4_53421, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// back 6063
Value w7518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53546 = c[0]; Value S44_53547 = c[1]; Value D11_53548 = c[2]; 
Value V5_53549 = ({ const Value t105372 = self; ({ const Value t105373[] = {D11_53548}; invoke(t105372, NM(789), SITE(69341), t105373, uint32_t(1)); }); }); Value W9_53550 = TX(6472);
(void)({ const Value t105374 = p_53546; ({ const Value t105375[] = {row({-184.0, 78.0, -180.0, -40.0, -146.0, -84.0, -72.0, -90.0, 72.0, -90.0, 146.0, -84.0, 180.0, -40.0, 184.0, 78.0}), listed({Value(16.0), Value(40.0), Value(44.0), Value(50.0), Value(50.0), Value(44.0), Value(40.0), Value(16.0)}), ({ const Value t105376 = p_53546; ({ const Value t105377[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(78.0), TX(6473), TX(676), TX(5699)}; invoke(t105376, NM(335), SITE(69342), t105377, uint32_t(7)); }); }), TX(5517), Value(1.2)}; invoke(t105374, NM(581), SITE(69343), t105375, uint32_t(5)); }); });
for (Walk t105378(listed({Value((-74.0)), Value(74.0)})); t105378.next();) { Value m3_53551 = t105378.now();
{
(void)({ const Value t105379 = p_53546; ({ const Value t105380[] = {m3_53551, Value(0.0), Value(70.0), TX(444)}; invoke(t105379, NM(349), SITE(69344), t105380, uint32_t(4)); }); });
(void)({ const Value t105381 = p_53546; ({ const Value t105382[] = {m3_53551, Value(0.0), Value(68.0), Value(2.2), ({ const Value t105383 = p_53546; ({ const Value t105384[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(68.0), TX(437), TX(6474), TX(5858)}; invoke(t105383, NM(335), SITE(69345), t105384, uint32_t(7)); }); })}; invoke(t105381, NM(48), SITE(69346), t105382, uint32_t(5)); }); });
(void)({ const Value t105385 = p_53546; ({ const Value t105386[] = {m3_53551, Value(0.0), Value(66.4), ({ const Value t105387 = p_53546; ({ const Value t105388[] = {Value(0.0), Value((-66.0)), Value(0.0), Value(66.0), TX(5517), TX(408)}; invoke(t105387, NM(335), SITE(69347), t105388, uint32_t(6)); }); })}; invoke(t105385, NM(349), SITE(69348), t105386, uint32_t(4)); }); });
(void)({ const Value t105389 = p_53546; ({ const Value t105390[] = {m3_53551, Value(0.0), Value(62.0), TX(5519), TX(5623)}; invoke(t105389, NM(914), SITE(69349), t105390, uint32_t(5)); }); });
}
}
(void)({ const Value t105391 = p_53546; ({ const Value t105392[] = {S44_53547, get(S44_53547, NM(24), SITE(69350)), get(S44_53547, NM(130), SITE(69351)), Value(58.4), Value(3.0), TX(6475)}; invoke(t105391, NM(1112), SITE(69352), t105392, uint32_t(6)); }); });
(void)({ const Value t105393 = p_53546; ({ const Value t105394[] = {S44_53547, Value(60.0), made(SHAPE(1295), {listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_53550, TX(6476), TX(427)}), TX(6477)})}; invoke(t105393, NM(2733), SITE(69353), t105394, uint32_t(3)); }); });
(void)({ const Value t105395 = p_53546; ({ const Value t105396[] = {S44_53547, Value(43.0), Value(10.5), W9_53550, made(SHAPE(1296), {({ Obj* t105397 = object(2); copyInto(t105397, G.DIN_167); t105397->put(NM(174), Value(0.12)); Value{t105397}; }), TX(6478)})}; invoke(t105395, NM(2734), SITE(69354), t105396, uint32_t(5)); }); });
(void)({ const Value t105398 = p_53546; ({ const Value t105399[] = {add(TX(5584), get(S44_53547, NM(2735), SITE(69355))), Value((-74.0)), Value((-19.0)), Value(6.4), TX(6479), made(SHAPE(1309), {Value(6.0), Value(44.0)})}; invoke(t105398, NM(440), SITE(69356), t105399, uint32_t(6)); }); });
(void)({ const Value t105400 = p_53546; ({ const Value t105401[] = {V5_53549, Value(60.0), made(SHAPE(1355), {Value(4.0), Value(2.0), listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_53550, TX(6476), TX(427)})})}; invoke(t105400, NM(2733), SITE(69357), t105401, uint32_t(3)); }); });
(void)({ const Value t105402 = p_53546; ({ const Value t105403[] = {V5_53549, Value(41.6), Value(9.0), W9_53550, made(SHAPE(1311), {({ Obj* t105404 = object(2); copyInto(t105404, G.DIN_167); t105404->put(NM(174), Value(0.12)); Value{t105404}; })})}; invoke(t105402, NM(2734), SITE(69358), t105403, uint32_t(5)); }); });
(void)({ const Value t105405 = p_53546; ({ const Value t105406[] = {get(G.U_21, NM(126), SITE(69359)), Value(74.0), Value((-19.0)), Value(6.4), TX(6479), made(SHAPE(1309), {Value(6.0), Value(40.0)})}; invoke(t105405, NM(440), SITE(69360), t105406, uint32_t(6)); }); });
for (Walk t105407(listed({Value((-74.0)), Value(74.0)})); t105407.next();) { Value m3_53552 = t105407.now();
{ double k_53553 = 0.0;
for (; (k_53553 <= 4.0); (k_53553 = (k_53553 + 1.0))) {
{
Value w_53554 = ({ const Value t105409[] = {Value((212.0 - (16.0 * k_53553)))}; call(G.clk_137, undefined, t105409, uint32_t(1)); }); double c2_53555 = std::cos(num(w_53554)); double s2_53556 = std::sin(num(w_53554));
(void)({ const Value t105410 = p_53546; ({ const Value t105411[] = {(({ double t105412 = k_53553; (t105412 == (less(m3_53552, Value(0.0), 0) ? 4.0 : 0.0)); }) ? TX(6477) : W9_53550), Value((truthy(Jmod(k_53553, 2.0)) ? 0.9 : 1.7)), add(m3_53552, Value((c2_53555 * 58.0))), Value((s2_53556 * 58.0)), add(m3_53552, Value((c2_53555 * (truthy(Jmod(k_53553, 2.0)) ? 54.6 : 52.6)))), Value((s2_53556 * (truthy(Jmod(k_53553, 2.0)) ? 54.6 : 52.6)))}; invoke(t105410, NM(49), SITE(69361), t105411, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t105413 = p_53546; ({ const Value t105414[] = {TX(5494), Value((-74.0)), Value(46.0), Value(5.8), TX(6479), made(SHAPE(185), {Value(5.0)})}; invoke(t105413, NM(440), SITE(69362), t105414, uint32_t(6)); }); });
(void)({ const Value t105415 = p_53546; ({ const Value t105416[] = {TX(5491), Value(74.0), Value(46.0), Value(5.8), TX(6479), made(SHAPE(185), {Value(5.0)})}; invoke(t105415, NM(440), SITE(69363), t105416, uint32_t(6)); }); });
return undefined;
}
// q2 6292
Value w7544(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53657 = c.fn->held_()[0];  Value i_53663 = c[0]; Value f3_53664 = c[1]; 
return ({ const Value t105735 = p_53657; ({ Arr* t105736 = array(5); spread(t105736, element(get(self, NM(542), SITE(69583)), i_53663)); t105736->push(Value((-120.0))); t105736->push(Value(120.0)); t105736->push(f3_53664); t105736->push(TX(5984)); const Value t105736r = invoke(t105735, NM(2738), SITE(69584), t105736->a, uint32_t(t105736->n)); keep(t105736); t105736r; }); });
}
// function 7080
Value w7631(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_54077 = c.fn->held_()[0]; const Value quiet4_54047 = c.fn->held_()[1]; const Value none2_54049 = c.fn->held_()[2]; const Value D11_54039 = c.fn->held_()[3]; const Value S44_54040 = c.fn->held_()[4];  Value k_54078 = c[0]; 
Value p_54079 = ({ const Value t107025[] = {b_54077, k_54078}; construct(G.Pen_147, t107025, uint32_t(2)); });
(void)({ const Value t107026 = get(self, NM(219), SITE(70640)); set(p_54079, NM(382), t107026, SITE(70641)); t107026; });
(void)({ const Value t107027 = quiet4_54047; set(p_54079, NM(2335), t107027, SITE(70642)); t107027; });
(void)({ const Value t107028 = none2_54049; set(p_54079, NM(1890), t107028, SITE(70643)); t107028; });
(void)({ const Value t107029 = get(D11_54039, NM(158), SITE(70644)); ({ const Value t107030[] = {D11_54039, p_54079, S44_54040, self}; invoke(t107029, NM(516), SITE(70645), t107030, uint32_t(4)); }); });
return undefined;
}
// v 7504
Value w7670(const Call& c) { (void)c;     Value t_54284 = c[0]; 
return ({ const Value t107426 = get(t_54284, NM(2694), SITE(71066)); !t107426.none() ? t107426 : Value(20.0); });
}
// num 7545
Value w7683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54323 = c[0]; Value x_54324 = c[1]; Value y_54325 = c[2]; Value h4_54326 = c[3]; Value c2_54327 = c[4]; Value t107459 = c[5]; if (t107459.undef()) t107459 = G.DIN2_199; Value st6_54328 = t107459; 
return Value((({ double t107462 = (num(h4_54326) * num(get(self, NM(2775), SITE(71089)))); (t107462 < (G.LEAST2_197 * 0.98)); }) ? 0.0 : ({ ({ const Value t107460 = self; ({ const Value t107461[] = {s2_54323, x_54324, y_54325, h4_54326, c2_54327, st6_54328}; invoke(t107460, NM(2732), SITE(71088), t107461, uint32_t(6)); }); }); (1.0); })));
}
// lit 8576
Value w7794(const Call& c) { (void)c;     Value t_54888 = c[0]; 
return Value((({ Value t108720 = get(t_54888, NM(449), SITE(72297)); equal(t108720, ({ 0.0; undefined; })); }) || less(get(t_54888, NM(449), SITE(72298)), Value(0.0), 1)));
}
// function 8645
Value w7811(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_54910 = c[0]; 
return ({ const Value t108835 = self; ({ const Value t108836[] = {TX(6814), Value(toStr(({ const Value t108840 = ({ Value t108838; t108838 = ({ const Value t108839 = get(e_54910, NM(2822), SITE(72405)); if (t108839.none()) goto L108837; get(t108839, NM(1612), SITE(72406)); }); L108837: t108838; }); truthy(t108840) ? t108840 : get(e_54910, NM(2822), SITE(72407)); })))}; invoke(t108835, NM(2818), SITE(72408), t108836, uint32_t(2)); }); });
}
// lively 9683
Value w7901(const Call& c) { Globals& G = *now_; (void)c;     Value k_55207 = c[0]; 
return Value((equal(element(G.set_325, k_55207), Value(2.0)) || (equal(element(G.set_325, k_55207), Value(1.0)) && !truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))))));
}
// tail 10138
Value w7934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55557 = c[0]; Value x_55558 = c[1]; Value y_55559 = c[2]; Value k_55560 = c[3]; Value len3_55561 = c[4]; Value dark5_55562 = c[5]; 
if (!truthy(get(self, NM(1195), SITE(73520)))) {
return undefined;
}
const Value t110237 = get(self, NM(1195), SITE(73521)); needObject(t110237); Value css12_55563 = get(t110237, NM(555), SITE(73522)); Value RED22_55564 = get(t110237, NM(1445), SITE(73523));
double n3_55565 = ({ double t110238 = (num(get(self, NM(2), SITE(73524))) * 0.6); (t110238 + (num(get(get(self, NM(529), SITE(73525)), NM(7), SITE(73526))) * 0.7)); }); double l_55566 = ({ double t110242 = ({ double t110241 = (({ Value t110239 = get(self, NM(1579), SITE(73527)); (num(t110239) * std::fabs(num(get(self, NM(296), SITE(73528))))); }) * num(k_55560)); (t110241 * ((0.1 * num(({ const Value t110240[] = {Value(std::fabs(num(get(self, NM(296), SITE(73529))))), Value(40.0), Value(80.0)}; call(G.ease_267, undefined, t110240, uint32_t(3)); }))) + (0.55 * n3_55565))); }); (t110242 * (truthy(dark5_55562) ? 1.0 : 0.55)); });
if (((l_55566 < 4.0) || less(get(self, NM(296), SITE(73530)), Value(1.0), 0))) {
return undefined;
}
Value g_55567 = ({ const Value t110243 = c2_55557; ({ const Value t110244[] = {Value((num(x_55558) - ((num(len3_55561) * 0.49) * num(k_55560)))), Value(0.0), Value(((num(x_55558) - ((num(len3_55561) * 0.49) * num(k_55560))) - l_55566)), Value(0.0)}; invoke(t110243, NM(301), SITE(73531), t110244, uint32_t(4)); }); });
(void)({ const Value t110245 = g_55567; ({ const Value t110246[] = {Value(0.0), ({ const Value t110247[] = {RED22_55564, Value((truthy(dark5_55562) ? 0.7 : 0.38))}; call(css12_55563, undefined, t110247, uint32_t(2)); })}; invoke(t110245, NM(45), SITE(73532), t110246, uint32_t(2)); }); });
(void)({ const Value t110248 = g_55567; ({ const Value t110249[] = {Value(1.0), ({ const Value t110250[] = {RED22_55564, Value(0.0)}; call(css12_55563, undefined, t110250, uint32_t(2)); })}; invoke(t110248, NM(45), SITE(73533), t110249, uint32_t(2)); }); });
(void)({ const Value t110251 = g_55567; set(c2_55557, NM(27), t110251, SITE(73534)); t110251; });
(void)({ const Value t110252 = c2_55557; ({ const Value t110253[] = {Value(((num(x_55558) - ((num(len3_55561) * 0.49) * num(k_55560))) - l_55566)), Value((num(y_55559) - (0.8 * num(k_55560)))), Value(l_55566), Value(1.8)}; invoke(t110252, NM(46), SITE(73535), t110253, uint32_t(4)); }); });
return undefined;
}
// top 10726
Value w8004(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55859 = c[0]; Value w_55860 = c[1]; Value h4_55861 = c[2]; 
(void)({ const Value t110775 = P15_55859; ({ const Value t110776[] = {({ const Value t110777[] = {Value((-9.0)), Value((-9.0)), add(w_55860, Value(9.0)), add(h4_55861, Value(9.0))}; call(G.bx_400, undefined, t110777, uint32_t(4)); }), listed({Value(222.0), Value(226.0), Value(226.0)})}; invoke(t110775, NM(116), SITE(73814), t110776, uint32_t(2)); }); });
return undefined;
}
// I 11316
Value w8070(const Call& c) { (void)c;     Value a2_56105 = c[0]; Value b_56106 = c[1]; Value t_56107 = c[2]; 
return add(a2_56105, Value(((num(b_56106) - num(a2_56105)) * num(t_56107))));
}
// first 13155
Value w8210(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56488 = c[0]; 
(void)({ const Value t113156 = P15_56488; ({ const Value t113157[] = {({ const Value t113158[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t113158, uint32_t(5)); }), TX(152)}; invoke(t113156, NM(116), SITE(74506), t113157, uint32_t(2)); }); });
(void)({ const Value t113159 = P15_56488; ({ const Value t113160[] = {({ const Value t113161[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t113161, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113159, NM(127), SITE(74507), t113160, uint32_t(4)); }); });
return undefined;
}
// lamps 14249
Value w8293(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56681 = c[0]; 
(void)({ const Value t114214 = P16_56681; ({ const Value t114215[] = {({ const Value t114216[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx3_445, undefined, t114216, uint32_t(5)); }), TX(119)}; invoke(t114214, NM(129), SITE(74823), t114215, uint32_t(2)); }); });
for (Walk t114217(listed({Value(82.0), Value(103.0)})); t114217.next();) { Value x_56682 = t114217.now();
(void)f96(P16_56681, TX(117), x_56682, 105.0, 8.6, TX(116), undefined);
}
(void)({ const Value t114218 = P16_56681; ({ const Value t114219[] = {TX(143), ({ const Value t114220[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx3_445, undefined, t114220, uint32_t(5)); })}; invoke(t114218, NM(133), SITE(74824), t114219, uint32_t(2)); }); });
return undefined;
}
// function 14978
Value w8353(const Call& c) { (void)c;   const Value s2_56843 = c.fn->held_()[0];  Value i_56844 = c[0]; 
return ({ const Value t114992[] = {({ const Value t114993 = s2_56843; ({ const Value t114994[] = {i_56844, add(i_56844, Value(2.0))}; invoke(t114993, NM(74), SITE(75070), t114994, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(75069)), undefined, t114992, uint32_t(2)); });
}
// face 15955
Value w8423(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57026 = c[0]; 
(void)({ const Value t116164 = P15_57026; ({ const Value t116165[] = {({ const Value t116166[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx3_445, undefined, t116166, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116164, NM(116), SITE(75500), t116165, uint32_t(3)); }); });
return undefined;
}
// bezierCurveTo 18519
Value w8533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57645 = c[0]; Value b_57646 = c[1]; Value c2_57647 = c[2]; Value d_57648 = c[3]; Value x_57649 = c[4]; Value y_57650 = c[5]; 
const Value t120918 = listOf(get(self, NM(81), SITE(77151))); Value X_57651 = element(t120918, 0.0); Value Y_57652 = element(t120918, 1.0);
{ double e_57653 = 1.0;
for (; (e_57653 <= 16.0); (e_57653 = (e_57653 + 1.0))) {
{
double t_57654 = (e_57653 / 16.0); double u_57655 = (1.0 - t_57654);
(void)({ const Value t120920 = get(self, NM(806), SITE(77152)); ({ const Value t120921[] = {listed({Value(({ double t120924 = ({ double t120923 = ({ double t120922 = (((u_57655 * u_57655) * u_57655) * num(X_57651)); (t120922 + ((((3.0 * u_57655) * u_57655) * t_57654) * num(a2_57645))); }); (t120923 + ((((3.0 * u_57655) * t_57654) * t_57654) * num(c2_57647))); }); (t120924 + (((t_57654 * t_57654) * t_57654) * num(x_57649))); })), Value(({ double t120927 = ({ double t120926 = ({ double t120925 = (((u_57655 * u_57655) * u_57655) * num(Y_57652)); (t120925 + ((((3.0 * u_57655) * u_57655) * t_57654) * num(b_57646))); }); (t120926 + ((((3.0 * u_57655) * t_57654) * t_57654) * num(d_57648))); }); (t120927 + (((t_57654 * t_57654) * t_57654) * num(y_57650))); }))})}; invoke(t120920, NM(2), SITE(77153), t120921, uint32_t(1)); }); });
}
} }
return undefined;
}
// at2 19715
Value w8557(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57751 = c[0]; Value b_57752 = c[1]; Value t_57753 = c[2]; 
return ({ const Value t121075[] = {a2_57751, ({ const Value t121076[] = {b_57752, a2_57751}; call(G.sub_627, undefined, t121076, uint32_t(2)); }), t_57753}; call(G.add_626, undefined, t121075, uint32_t(3)); });
}
// p 19725
Value f8564(double a2_57764, double u_57765, Value l_57762) { Globals& G = *now_; 
return ({ const Value t121128[] = {({ const Value t121129[] = {get(l_57762, NM(252), SITE(77255)), get(l_57762, NM(265), SITE(77256)), Value(a2_57764)}; call(G.add_626, undefined, t121129, uint32_t(3)); }), get(l_57762, NM(266), SITE(77257)), Value(u_57765)}; call(G.add_626, undefined, t121128, uint32_t(3)); });
}
// function 19781
Value w8576(const Call& c) { (void)c;     Value q2_57808 = c[0]; 
return get(q2_57808, NM(66), SITE(77328));
}
// function 19790
Value w8578(const Call& c) { Globals& G = *now_; (void)c;     Value e_57812 = c[0]; 
return made(SHAPE(1444), {get(e_57812, NM(267), SITE(77330)), ({ const Value t121208[] = {get(e_57812, NM(117), SITE(77331))}; call(G.over_645, undefined, t121208, uint32_t(1)); }), (truthy(lengthOf(get(e_57812, NM(2880), SITE(77333)), SITE(77334))) ? ({ const Value t121209[] = {get(e_57812, NM(2880), SITE(77332))}; call(G.over_645, undefined, t121209, uint32_t(1)); }) : null)});
}
// closePath 23789
Value w8638(const Call& c) { (void)c;   const Value p_57968 = c.fn->held_()[0];   
(void)({ const Value t121579 = p_57968; invoke(t121579, NM(277), SITE(77507), nullptr, uint32_t(0)); });
return undefined;
}
// function 23998
Value w8657(const Call& c) { (void)c;     Value a2_58041 = c[0]; 
return listed({Value((num(get(a2_58041, NM(7), SITE(77598))) * 100.0)), Value((num(get(a2_58041, NM(8), SITE(77599))) * 100.0)), Value((num(get(a2_58041, NM(68), SITE(77600))) * 100.0))});
}
// function 24049
Value w8691(const Call& c) { (void)c;   const Value on14_58102 = c.fn->held_()[0]; const Value a2_58101 = c.fn->held_()[1]; const double ux_58106 = num(c.fn->held_()[2]); const double uy_58107 = num(c.fn->held_()[3]);  Value k_58113 = c[0]; 
return f277(glue({f8689(1.0, (num(k_58113) * 2.4), 1.6, a2_58101, ux_58106, uy_58107), TX(67), ({ double t121873 = (3.0 + (8.0 * num(on14_58102))); f8689(t121873, (num(k_58113) * 4.0), 1.4, a2_58101, ux_58106, uy_58107); })}));
}
// front 26378
Value w8751(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58409 = c[0]; 
(void)({ const Value t123926 = P15_58409; ({ const Value t123927[] = {({ const Value t123928[] = {TX(8547)}; call(G.half_737, undefined, t123928, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t123926, NM(127), SITE(78365), t123927, uint32_t(4)); }); });
(void)({ const Value t123929 = P15_58409; ({ const Value t123930[] = {({ const Value t123931[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box4_742, undefined, t123931, uint32_t(4)); }), TX(70)}; invoke(t123929, NM(116), SITE(78366), t123930, uint32_t(2)); }); });
(void)({ const Value t123932 = P15_58409; ({ const Value t123933[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t123932, NM(150), SITE(78367), t123933, uint32_t(3)); }); });
(void)({ const Value t123934[] = {P15_58409, ({ const Value t123935[] = {G.E58f_766}; call(G.half_737, undefined, t123935, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint_744, undefined, t123934, uint32_t(6)); });
(void)({ const Value t123936[] = {P15_58409, ({ const Value t123937[] = {TX(8548)}; call(G.half_737, undefined, t123937, uint32_t(1)); }), ({ const Value t123938[] = {TX(8549)}; call(G.half_737, undefined, t123938, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane2_746, undefined, t123936, uint32_t(5)); });
(void)({ const Value t123939 = P15_58409; ({ const Value t123940[] = {({ const Value t123941[] = {TX(8550)}; call(G.run2_740, undefined, t123941, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123939, NM(117), SITE(78368), t123940, uint32_t(4)); }); });
(void)({ const Value t123942 = P15_58409; ({ const Value t123943[] = {({ const Value t123944[] = {TX(8551)}; call(G.run2_740, undefined, t123944, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123942, NM(117), SITE(78369), t123943, uint32_t(4)); }); });
(void)({ const Value t123945 = P15_58409; ({ const Value t123946[] = {({ const Value t123947[] = {TX(8552)}; call(G.half_737, undefined, t123947, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t123945, NM(127), SITE(78370), t123946, uint32_t(4)); }); });
(void)({ const Value t123948 = P15_58409; ({ const Value t123949[] = {({ const Value t123950[] = {TX(8553)}; call(G.run2_740, undefined, t123950, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123948, NM(128), SITE(78371), t123949, uint32_t(4)); }); });
(void)({ const Value t123951 = P15_58409; ({ const Value t123952[] = {({ const Value t123953[] = {TX(8554)}; call(G.shut_739, undefined, t123953, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t123951, NM(135), SITE(78372), t123952, uint32_t(4)); }); });
(void)({ const Value t123954 = P15_58409; ({ const Value t123955[] = {({ const Value t123956[] = {TX(8555)}; call(G.arch_738, undefined, t123956, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t123954, NM(117), SITE(78373), t123955, uint32_t(4)); }); });
(void)({ const Value t123957 = P15_58409; ({ const Value t123958[] = {({ const Value t123959[] = {TX(8556)}; call(G.half_737, undefined, t123959, uint32_t(1)); }), TX(70)}; invoke(t123957, NM(116), SITE(78374), t123958, uint32_t(2)); }); });
for (Walk t123960(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t123960.next();) { Value y_58410 = t123960.now();
(void)({ const Value t123961 = P15_58409; ({ const Value t123962[] = {({ const Value t123963[] = {glue({TX(8485), y_58410, TX(7305), Value((36.0 + ((num(y_58410) - 56.0) * 0.2))), TX(1), y_58410, TX(7305), Value((36.2 + ((num(y_58410) - 56.0) * 0.2))), TX(1), add(y_58410, Value(1.7)), TX(8487), add(y_58410, Value(1.7)), TX(253)})}; call(G.half_737, undefined, t123963, uint32_t(1)); }), y_58410, add(y_58410, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t123961, NM(127), SITE(78375), t123962, uint32_t(4)); }); });
}
(void)({ const Value t123964 = P15_58409; ({ const Value t123965[] = {({ const Value t123966[] = {TX(8557)}; call(G.shut_739, undefined, t123966, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t123964, NM(129), SITE(78376), t123965, uint32_t(3)); }); });
(void)({ const Value t123967 = P15_58409; ({ const Value t123968[] = {TX(117), ({ const Value t123969[] = {TX(8558)}; call(G.shut_739, undefined, t123969, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t123967, NM(133), SITE(78377), t123968, uint32_t(3)); }); });
(void)({ const Value t123970 = P15_58409; ({ const Value t123971[] = {({ const Value t123972[] = {TX(8558)}; call(G.shut_739, undefined, t123972, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t123970, NM(135), SITE(78378), t123971, uint32_t(4)); }); });
for (Walk t123973(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t123973.next();) { Value x_58411 = t123973.now();
(void)({ const Value t123974 = P15_58409; ({ const Value t123975[] = {glue({TX(89), x_58411, TX(8559)}), Value(0.25), TX(119), Value(0.45)}; invoke(t123974, NM(128), SITE(78379), t123975, uint32_t(4)); }); });
}
(void)({ const Value t123976 = P15_58409; ({ const Value t123977[] = {({ const Value t123978[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov4_741, undefined, t123978, uint32_t(3)); }), Value(0.35), TX(119), Value(0.4)}; invoke(t123976, NM(128), SITE(78380), t123977, uint32_t(4)); }); });
(void)({ const Value t123979 = P15_58409; ({ const Value t123980[] = {TX(143), ({ const Value t123981[] = {TX(8560)}; call(G.shut_739, undefined, t123981, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t123979, NM(133), SITE(78381), t123980, uint32_t(3)); }); });
(void)({ const Value t123982 = P15_58409; ({ const Value t123983[] = {({ const Value t123984[] = {TX(8561)}; call(G.shut_739, undefined, t123984, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t123982, NM(129), SITE(78382), t123983, uint32_t(2)); }); });
(void)({ const Value t123985 = P15_58409; ({ const Value t123986[] = {({ const Value t123987[] = {TX(8562)}; call(G.half_737, undefined, t123987, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t123985, NM(127), SITE(78383), t123986, uint32_t(4)); }); });
(void)({ const Value t123988 = P15_58409; ({ const Value t123989[] = {({ const Value t123990[] = {TX(8563)}; call(G.arch_738, undefined, t123990, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t123988, NM(117), SITE(78384), t123989, uint32_t(4)); }); });
(void)({ const Value t123991 = P15_58409; ({ const Value t123992[] = {({ const Value t123993[] = {TX(8564)}; call(G.arch_738, undefined, t123993, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t123991, NM(117), SITE(78385), t123992, uint32_t(4)); }); });
(void)({ const Value t123994 = P15_58409; ({ const Value t123995[] = {({ const Value t123996[] = {TX(8565)}; call(G.half_737, undefined, t123996, uint32_t(1)); }), TX(70)}; invoke(t123994, NM(116), SITE(78386), t123995, uint32_t(2)); }); });
for (Walk t123997(listed({Value(37.0), Value(39.6)})); t123997.next();) { Value y_58412 = t123997.now();
(void)({ const Value t123998 = P15_58409; ({ const Value t123999[] = {glue({TX(8566), y_58412, TX(8567)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t123998, NM(117), SITE(78387), t123999, uint32_t(4)); }); });
}
(void)({ const Value t124000 = P15_58409; ({ const Value t124001[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t124000, NM(136), SITE(78388), t124001, uint32_t(4)); }); });
(void)({ const Value t124002 = P15_58409; ({ const Value t124003[] = {({ const Value t124004[] = {TX(8568)}; call(G.half_737, undefined, t124004, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.5), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t124002, NM(127), SITE(78389), t124003, uint32_t(4)); }); });
(void)({ const Value t124005 = P15_58409; ({ const Value t124006[] = {({ const Value t124007[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box4_742, undefined, t124007, uint32_t(5)); }), TX(70)}; invoke(t124005, NM(129), SITE(78390), t124006, uint32_t(2)); }); });
(void)({ const Value t124008 = P15_58409; ({ const Value t124009[] = {({ const Value t124010[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box4_742, undefined, t124010, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t124008, NM(129), SITE(78391), t124009, uint32_t(2)); }); });
(void)({ const Value t124011 = P15_58409; ({ const Value t124012[] = {({ const Value t124013[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box4_742, undefined, t124013, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t124011, NM(135), SITE(78392), t124012, uint32_t(4)); }); });
for (Walk t124014(listed({Value(52.0), Value(56.0), Value(60.0)})); t124014.next();) { Value x_58413 = t124014.now();
(void)({ const Value t124015 = P15_58409; ({ const Value t124016[] = {glue({TX(89), x_58413, TX(8569)}), Value(0.25), TX(119), Value(0.5)}; invoke(t124015, NM(128), SITE(78393), t124016, uint32_t(4)); }); });
}
(void)({ const Value t124017 = P15_58409; ({ const Value t124018[] = {({ const Value t124019[] = {TX(8570)}; call(G.run2_740, undefined, t124019, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124017, NM(128), SITE(78394), t124018, uint32_t(4)); }); });
return undefined;
}
// dash 27313
Value w8790(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58571 = c[0]; 
(void)({ const Value t125765 = P15_58571; ({ const Value t125766[] = {({ const Value t125767[] = {TX(8878)}; call(G.run2_740, undefined, t125767, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t125765, NM(128), SITE(78977), t125766, uint32_t(4)); }); });
Value h4_58572 = ({ const Value t125768[] = {TX(8879)}; call(G.shut_739, undefined, t125768, uint32_t(1)); });
(void)({ const Value t125769 = P15_58571; ({ const Value t125770[] = {h4_58572, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t125769, NM(116), SITE(78978), t125770, uint32_t(2)); }); });
(void)({ const Value t125771 = P15_58571; ({ const Value t125772[] = {h4_58572, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t125771, NM(127), SITE(78979), t125772, uint32_t(4)); }); });
(void)({ const Value t125773 = P15_58571; ({ const Value t125774[] = {h4_58572, Value(0.5), TX(70), Value(0.8)}; invoke(t125773, NM(117), SITE(78980), t125774, uint32_t(4)); }); });
(void)({ const Value t125775 = P15_58571; ({ const Value t125776[] = {({ const Value t125777[] = {TX(8880)}; call(G.shut_739, undefined, t125777, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t125775, NM(116), SITE(78981), t125776, uint32_t(2)); }); });
Value y_58573 = ({ const Value t125778[] = {TX(8881)}; call(G.half_737, undefined, t125778, uint32_t(1)); });
(void)({ const Value t125779 = P15_58571; ({ const Value t125780[] = {y_58573, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t125779, NM(116), SITE(78982), t125780, uint32_t(2)); }); });
(void)({ const Value t125781 = P15_58571; ({ const Value t125782[] = {y_58573, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125781, NM(127), SITE(78983), t125782, uint32_t(4)); }); });
(void)({ const Value t125783 = P15_58571; ({ const Value t125784[] = {y_58573, Value(0.4), TX(70), Value(0.8)}; invoke(t125783, NM(117), SITE(78984), t125784, uint32_t(4)); }); });
(void)({ const Value t125785 = P15_58571; ({ const Value t125786[] = {({ const Value t125787[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov4_741, undefined, t125787, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t125785, NM(129), SITE(78985), t125786, uint32_t(2)); }); });
(void)({ const Value t125788 = P15_58571; ({ const Value t125789[] = {({ const Value t125790[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov4_741, undefined, t125790, uint32_t(3)); }), TX(59)}; invoke(t125788, NM(129), SITE(78986), t125789, uint32_t(2)); }); });
(void)({ const Value t125791 = P15_58571; ({ const Value t125792[] = {({ const Value t125793[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov4_741, undefined, t125793, uint32_t(3)); }), TX(128)}; invoke(t125791, NM(116), SITE(78987), t125792, uint32_t(2)); }); });
(void)({ const Value t125794 = P15_58571; ({ const Value t125795[] = {({ const Value t125796[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov4_741, undefined, t125796, uint32_t(3)); }), TX(70)}; invoke(t125794, NM(116), SITE(78988), t125795, uint32_t(2)); }); });
(void)({ const Value t125797 = P15_58571; ({ const Value t125798[] = {({ const Value t125799[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box4_742, undefined, t125799, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t125797, NM(129), SITE(78989), t125798, uint32_t(2)); }); });
Value t_58574 = ({ const Value t125800[] = {TX(8882)}; call(G.half_737, undefined, t125800, uint32_t(1)); });
(void)({ const Value t125801 = P15_58571; ({ const Value t125802[] = {t_58574}; invoke(t125801, NM(116), SITE(78990), t125802, uint32_t(1)); }); });
(void)({ const Value t125803 = P15_58571; ({ const Value t125804[] = {t_58574, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.8)})})}; invoke(t125803, NM(127), SITE(78991), t125804, uint32_t(4)); }); });
(void)({ const Value t125805 = P15_58571; ({ const Value t125806[] = {t_58574, Value(0.45), TX(123), Value(0.7)}; invoke(t125805, NM(117), SITE(78992), t125806, uint32_t(4)); }); });
return undefined;
}
// race 27467
Value w8811(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58669 = c[0]; Value kind3_58670 = c[1]; Value x_58671 = c[2]; Value y_58672 = c[3]; Value r4_58673 = c[4]; 
Value l_58674 = get(get(P15_58669, NM(171), SITE(79093)), NM(66), SITE(79094)); bool on14_58675 = (equal(l_58674, TX(8183)) || less((equal(kind3_58670, TX(117)) ? ({ Value t126018; t126018 = ({ const Value t126019 = l_58674; if (t126019.none()) goto L126017; get(t126019, NM(433), SITE(79095)); }); L126017: t126018; }) : Value(({ Value t126028 = ({ const Value t126023 = ({ Value t126021; t126021 = ({ const Value t126022 = l_58674; if (t126022.none()) goto L126020; get(t126022, NM(394), SITE(79096)); }); L126020: t126021; }); truthy(t126023) ? t126023 : Value(0.0); }); Jmax(num(t126028), num(({ const Value t126027 = ({ Value t126025; t126025 = ({ const Value t126026 = l_58674; if (t126026.none()) goto L126024; get(t126026, NM(392), SITE(79097)); }); L126024: t126025; }); truthy(t126027) ? t126027 : Value(0.0); }))); }))), Value(0.0), 1));
if (!on14_58675) {
{
if (truthy(get(get(P15_58669, NM(171), SITE(79098)), NM(742), SITE(79099)))) {
(void)({ const Value t126029 = get(get(P15_58669, NM(171), SITE(79100)), NM(742), SITE(79101)); ({ const Value t126030[] = {made(SHAPE(1461), {kind3_58670, listed({x_58671, Value((num(y_58672) - num(r4_58673))), add(x_58671, r4_58673), add(y_58672, r4_58673)})})}; invoke(t126029, NM(2), SITE(79102), t126030, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t126031 = P15_58669; ({ const Value t126032[] = {({ const Value t126033[] = {x_58671, y_58672, add(r4_58673, Value(0.7))}; call(G.ov4_741, undefined, t126033, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t126031, NM(116), SITE(79103), t126032, uint32_t(2)); }); });
(void)({ const Value t126034 = P15_58669; ({ const Value t126035[] = {kind3_58670, glue({TX(89), x_58671, TX(1), Value((num(y_58672) - num(r4_58673))), TX(6902), r4_58673, TX(1), r4_58673, TX(8179), x_58671, TX(1), add(y_58672, r4_58673), TX(91)}), element(G.LENS_787, kind3_58670)}; invoke(t126034, NM(133), SITE(79104), t126035, uint32_t(3)); }); });
return undefined;
}
// box11 30581
Value f8960(double x02_59402, double x12_59403, double y02_59404, double y12_59405, Value P15_59397) { Globals& G = *now_; 
return ({ const Value t130616 = P15_59397; ({ const Value t130617[] = {({ const Value t130618[] = {Value(x02_59402), Value(y02_59404), Value((x12_59403 - x02_59402)), Value((y12_59405 - y02_59404)), Value(0.6)}; call(G.rr_837, undefined, t130618, uint32_t(5)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t130616, NM(117), SITE(80874), t130617, uint32_t(4)); }); });
}
// p 32241
Value f9027(Value r4_59864, double t_59865, double c2_59860, double s2_59861) { 
return glue({({ const Value t133405 = Value(((num(r4_59864) * c2_59860) - (t_59865 * s2_59861))); ({ const Value t133406[] = {Value(2.0)}; invoke(t133405, NM(437), SITE(81974), t133406, uint32_t(1)); }); }), TX(1), ({ const Value t133407 = Value(((num(r4_59864) * s2_59861) + (t_59865 * c2_59860))); ({ const Value t133408[] = {Value(2.0)}; invoke(t133407, NM(437), SITE(81975), t133408, uint32_t(1)); }); })});
}
// front 33250
Value w9057(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60138 = c[0]; 
(void)({ const Value t135082 = P15_60138; ({ const Value t135083[] = {({ const Value t135084[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135084, uint32_t(4)); }), TX(70)}; invoke(t135082, NM(116), SITE(82636), t135083, uint32_t(2)); }); });
(void)({ const Value t135085 = P15_60138; ({ const Value t135086[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t135085, NM(150), SITE(82637), t135086, uint32_t(3)); }); });
(void)({ const Value t135087[] = {P15_60138, ({ const Value t135088[] = {G.E45f_895}; call(G.half_737, undefined, t135088, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint_744, undefined, t135087, uint32_t(6)); });
Value T6_60139 = ({ const Value t135089[] = {TX(10695)}; call(G.half_737, undefined, t135089, uint32_t(1)); });
(void)({ const Value t135090 = P15_60138; ({ const Value t135091[] = {T6_60139, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t135090, NM(116), SITE(82638), t135091, uint32_t(2)); }); });
(void)({ const Value t135092 = P15_60138; ({ const Value t135093[] = {T6_60139, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t135092, NM(127), SITE(82639), t135093, uint32_t(4)); }); });
(void)({ const Value t135094[] = {P15_60138, ({ const Value t135095[] = {TX(10696)}; call(G.half_737, undefined, t135095, uint32_t(1)); }), ({ const Value t135096[] = {TX(10697)}; call(G.half_737, undefined, t135096, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane2_746, undefined, t135094, uint32_t(5)); });
(void)({ const Value t135097 = P15_60138; ({ const Value t135098[] = {({ const Value t135099[] = {TX(10698)}; call(G.run2_740, undefined, t135099, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t135097, NM(117), SITE(82640), t135098, uint32_t(4)); }); });
(void)({ const Value t135100 = P15_60138; ({ const Value t135101[] = {({ const Value t135102[] = {TX(10699)}; call(G.half_737, undefined, t135102, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t135100, NM(127), SITE(82641), t135101, uint32_t(4)); }); });
(void)({ const Value t135103 = P15_60138; ({ const Value t135104[] = {({ const Value t135105[] = {TX(10700)}; call(G.run2_740, undefined, t135105, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135103, NM(117), SITE(82642), t135104, uint32_t(4)); }); });
Value O2_60140 = ({ const Value t135106[] = {TX(10701)}; call(G.shut_739, undefined, t135106, uint32_t(1)); });
(void)({ const Value t135107 = P15_60138; ({ const Value t135108[] = {O2_60140, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t135107, NM(129), SITE(82643), t135108, uint32_t(2)); }); });
for (Walk t135109(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t135109.next();) { Value y_60144 = t135109.now();
(void)({ const Value t135110 = P15_60138; ({ const Value t135111[] = {glue({TX(7080), y_60144, TX(7341), Value(Jround((40.0 + ((num(y_60144) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t135110, NM(128), SITE(82644), t135111, uint32_t(4)); }); });
}
(void)({ const Value t135112 = P15_60138; ({ const Value t135113[] = {O2_60140, Value(0.5), TX(123), Value(0.8)}; invoke(t135112, NM(128), SITE(82645), t135113, uint32_t(4)); }); });
(void)({ const Value t135114 = P15_60138; ({ const Value t135115[] = {({ const Value t135116[] = {TX(10702)}; call(G.shut_739, undefined, t135116, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t135114, NM(135), SITE(82646), t135115, uint32_t(4)); }); });
Value L5_60141 = ({ const Value t135117[] = {TX(10703)}; call(G.shut_739, undefined, t135117, uint32_t(1)); });
(void)({ const Value t135118 = P15_60138; ({ const Value t135119[] = {L5_60141, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t135118, NM(129), SITE(82647), t135119, uint32_t(2)); }); });
(void)({ const Value t135120 = P15_60138; ({ const Value t135121[] = {({ const Value t135122[] = {TX(10704)}; call(G.shut_739, undefined, t135122, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t135120, NM(135), SITE(82648), t135121, uint32_t(4)); }); });
(void)({ const Value t135123 = P15_60138; ({ const Value t135124[] = {({ const Value t135125[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov4_741, undefined, t135125, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t135123, NM(129), SITE(82649), t135124, uint32_t(2)); }); });
(void)({ const Value t135126 = P15_60138; ({ const Value t135127[] = {TX(117), ({ const Value t135128[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov4_741, undefined, t135128, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t135126, NM(133), SITE(82650), t135127, uint32_t(3)); }); });
(void)({ const Value t135129 = P15_60138; ({ const Value t135130[] = {({ const Value t135131[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov4_741, undefined, t135131, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t135129, NM(128), SITE(82651), t135130, uint32_t(4)); }); });
(void)({ const Value t135132 = P15_60138; ({ const Value t135133[] = {({ const Value t135134[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov4_741, undefined, t135134, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t135132, NM(129), SITE(82652), t135133, uint32_t(2)); }); });
(void)({ const Value t135135 = P15_60138; ({ const Value t135136[] = {TX(364), ({ const Value t135137[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov4_741, undefined, t135137, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t135135, NM(133), SITE(82653), t135136, uint32_t(3)); }); });
(void)({ const Value t135138 = P15_60138; ({ const Value t135139[] = {({ const Value t135140[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov4_741, undefined, t135140, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t135138, NM(128), SITE(82654), t135139, uint32_t(4)); }); });
(void)({ const Value t135141 = P15_60138; ({ const Value t135142[] = {TX(143), ({ const Value t135143[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t135143, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t135141, NM(133), SITE(82655), t135142, uint32_t(3)); }); });
(void)({ const Value t135144 = P15_60138; ({ const Value t135145[] = {L5_60141, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t135144, NM(135), SITE(82656), t135145, uint32_t(4)); }); });
(void)({ const Value t135146 = P15_60138; ({ const Value t135147[] = {L5_60141, Value(0.55), TX(123), Value(0.8)}; invoke(t135146, NM(128), SITE(82657), t135147, uint32_t(4)); }); });
Value e_60142 = ({ const Value t135148[] = {TX(10705)}; call(G.shut_739, undefined, t135148, uint32_t(1)); });
(void)({ const Value t135149 = P15_60138; ({ const Value t135150[] = {e_60142, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t135149, NM(129), SITE(82658), t135150, uint32_t(2)); }); });
(void)({ const Value t135151 = P15_60138; ({ const Value t135152[] = {TX(7020), ({ const Value t135153[] = {TX(10706)}; call(G.shut_739, undefined, t135153, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t135151, NM(133), SITE(82659), t135152, uint32_t(3)); }); });
(void)({ const Value t135154 = P15_60138; ({ const Value t135155[] = {e_60142, Value(0.4), TX(123), Value(0.7)}; invoke(t135154, NM(128), SITE(82660), t135155, uint32_t(4)); }); });
(void)({ const Value t135156 = P15_60138; ({ const Value t135157[] = {({ const Value t135158[] = {TX(10707)}; call(G.shut_739, undefined, t135158, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t135156, NM(129), SITE(82661), t135157, uint32_t(2)); }); });
for (Walk t135159(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t135159.next();) { Value x_60145 = t135159.now();
(void)({ const Value t135160 = P15_60138; ({ const Value t135161[] = {glue({TX(89), x_60145, TX(10708)}), Value(0.7), TX(120), Value(0.9)}; invoke(t135160, NM(128), SITE(82662), t135161, uint32_t(4)); }); });
}
for (Walk t135162(listed({Value(33.0), Value(37.4)})); t135162.next();) { Value y_60146 = t135162.now();
(void)({ const Value t135163 = P15_60138; ({ const Value t135164[] = {glue({TX(10709), y_60146, TX(10710)}), Value(0.6), TX(120), Value(0.8)}; invoke(t135163, NM(128), SITE(82663), t135164, uint32_t(4)); }); });
}
Value G22_60143 = ({ const Value t135165[] = {TX(10711)}; call(G.half_737, undefined, t135165, uint32_t(1)); });
(void)({ const Value t135166 = P15_60138; ({ const Value t135167[] = {G22_60143, TX(70)}; invoke(t135166, NM(116), SITE(82664), t135167, uint32_t(2)); }); });
for (Walk t135168(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t135168.next();) { Value x_60147 = t135168.now();
{
(void)({ const Value t135169 = P15_60138; ({ const Value t135170[] = {glue({TX(89), x_60147, TX(10712)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135169, NM(117), SITE(82665), t135170, uint32_t(4)); }); });
if (truthy(x_60147)) {
(void)({ const Value t135171 = P15_60138; ({ const Value t135172[] = {glue({TX(89), Value((-num(x_60147))), TX(10712)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135171, NM(117), SITE(82666), t135172, uint32_t(4)); }); });
}
}
}
for (Walk t135173(listed({Value(27.4), Value(31.8), Value(36.2)})); t135173.next();) { Value y_60148 = t135173.now();
(void)({ const Value t135174 = P15_60138; ({ const Value t135175[] = {glue({TX(9636), y_60148, TX(10713)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135174, NM(117), SITE(82667), t135175, uint32_t(4)); }); });
}
(void)({ const Value t135176 = P15_60138; ({ const Value t135177[] = {({ const Value t135178[] = {TX(10711)}; call(G.half_737, undefined, t135178, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t135176, NM(117), SITE(82668), t135177, uint32_t(4)); }); });
(void)({ const Value t135179 = P15_60138; ({ const Value t135180[] = {({ const Value t135181[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov4_741, undefined, t135181, uint32_t(3)); }), TX(70)}; invoke(t135179, NM(129), SITE(82669), t135180, uint32_t(2)); }); });
(void)({ const Value t135182 = P15_60138; ({ const Value t135183[] = {({ const Value t135184[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov4_741, undefined, t135184, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t135182, NM(129), SITE(82670), t135183, uint32_t(2)); }); });
(void)({ const Value t135185 = P15_60138; ({ const Value t135186[] = {({ const Value t135187[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov4_741, undefined, t135187, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t135185, NM(135), SITE(82671), t135186, uint32_t(4)); }); });
(void)({ const Value t135188 = P15_60138; ({ const Value t135189[] = {({ const Value t135190[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov4_741, undefined, t135190, uint32_t(3)); }), Value(0.4), TX(116), Value(0.7)}; invoke(t135188, NM(128), SITE(82672), t135189, uint32_t(4)); }); });
(void)({ const Value t135191 = P15_60138; ({ const Value t135192[] = {({ const Value t135193[] = {TX(10714)}; call(G.half_737, undefined, t135193, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.16)})})}; invoke(t135191, NM(127), SITE(82673), t135192, uint32_t(4)); }); });
(void)({ const Value t135194 = P15_60138; ({ const Value t135195[] = {({ const Value t135196[] = {TX(10715)}; call(G.arch_738, undefined, t135196, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135194, NM(117), SITE(82674), t135195, uint32_t(4)); }); });
(void)({ const Value t135197 = P15_60138; ({ const Value t135198[] = {({ const Value t135199[] = {TX(10716)}; call(G.half_737, undefined, t135199, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135197, NM(116), SITE(82675), t135198, uint32_t(3)); }); });
(void)({ const Value t135200 = P15_60138; ({ const Value t135201[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t135200, NM(136), SITE(82676), t135201, uint32_t(4)); }); });
(void)({ const Value t135202 = P15_60138; ({ const Value t135203[] = {({ const Value t135204[] = {TX(10717)}; call(G.run2_740, undefined, t135204, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135202, NM(128), SITE(82677), t135203, uint32_t(4)); }); });
return undefined;
}
// bonnet 34362
Value w9095(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60357 = c[0]; 
Value d_60358 = ({ const Value t137338[] = {TX(11106)}; call(G.shut_739, undefined, t137338, uint32_t(1)); });
(void)({ const Value t137339 = P15_60357; ({ const Value t137340[] = {d_60358}; invoke(t137339, NM(116), SITE(83395), t137340, uint32_t(1)); }); });
(void)({ const Value t137341 = P15_60357; ({ const Value t137342[] = {d_60358, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t137341, NM(127), SITE(83396), t137342, uint32_t(4)); }); });
(void)({ const Value t137343 = P15_60357; ({ const Value t137344[] = {({ const Value t137345[] = {TX(11107)}; call(G.run2_740, undefined, t137345, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t137343, NM(117), SITE(83397), t137344, uint32_t(4)); }); });
(void)({ const Value t137346 = P15_60357; ({ const Value t137347[] = {({ const Value t137348[] = {TX(11108)}; call(G.run2_740, undefined, t137348, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t137346, NM(117), SITE(83398), t137347, uint32_t(4)); }); });
return undefined;
}
// draw 35295
Value w9164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60769 = c[0]; Value L5_60770 = c[1]; Value X_60771 = c[2]; 
const Value t139011 = listOf(({ const Value t139010[] = {P15_60769, L5_60770, X_60771, made(SHAPE(1477), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap_926, undefined, t139010, uint32_t(4)); })); Value x_60772 = element(t139011, 0.0); Value y_60773 = element(t139011, 1.0);
(void)({ const Value t139012[] = {P15_60769, glue({TX(122), ({ const Value t139013[] = {Value((num(y_60773) * 0.18))}; call(G.N3_922, undefined, t139013, uint32_t(1)); }), TX(124), ({ const Value t139014[] = {Value((num(x_60772) * 0.62))}; call(G.N3_922, undefined, t139014, uint32_t(1)); }), TX(1), ({ const Value t139015[] = {Value((num(y_60773) * 0.18))}; call(G.N3_922, undefined, t139015, uint32_t(1)); }), TX(67), ({ const Value t139016[] = {Value((num(x_60772) * 0.56))}; call(G.N3_922, undefined, t139016, uint32_t(1)); }), TX(1), ({ const Value t139017[] = {Value((num(y_60773) * 0.9))}; call(G.N3_922, undefined, t139017, uint32_t(1)); }), TX(160), ({ const Value t139018[] = {Value((num(y_60773) * 0.94))}; call(G.N3_922, undefined, t139018, uint32_t(1)); }), TX(124), ({ const Value t139019[] = {Value(((-num(x_60772)) * 0.56))}; call(G.N3_922, undefined, t139019, uint32_t(1)); }), TX(1), ({ const Value t139020[] = {Value((num(y_60773) * 0.9))}; call(G.N3_922, undefined, t139020, uint32_t(1)); }), TX(67), ({ const Value t139021[] = {Value(((-num(x_60772)) * 0.62))}; call(G.N3_922, undefined, t139021, uint32_t(1)); }), TX(1), ({ const Value t139022[] = {Value((num(y_60773) * 0.18))}; call(G.N3_922, undefined, t139022, uint32_t(1)); }), TX(160), ({ const Value t139023[] = {Value((num(y_60773) * 0.18))}; call(G.N3_922, undefined, t139023, uint32_t(1)); }), TX(91)}), Value(0.0), y_60773, Value(0.15)}; call(G.raise_929, undefined, t139012, uint32_t(5)); });
(void)({ const Value t139024[] = {P15_60769, Value(0.0), Value(0.0), Value((num(y_60773) * 0.14)), Value((num(y_60773) * 0.96)), Value(5.0), Value((num(x_60772) * 0.5)), made(SHAPE(1486), {Value(26.0), Value(34.0)})}; call(G.wing2_924, undefined, t139024, uint32_t(8)); });
(void)({ const Value t139025[] = {P15_60769, Value((num(x_60772) * 1.42)), Value((num(x_60772) * 1.4)), Value(0.0), add(L5_60770, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1473), {Value(4.0)})}; call(G.wing2_924, undefined, t139025, uint32_t(8)); });
if (!truthy(get(get(P15_60769, NM(171), SITE(83949)), NM(655), SITE(83950)))) {
(void)({ const Value t139026[] = {P15_60769, glue({TX(122), ({ const Value t139027[] = {Value((num(y_60773) * 0.18))}; call(G.N3_922, undefined, t139027, uint32_t(1)); }), TX(124), ({ const Value t139028[] = {Value((num(x_60772) * 0.62))}; call(G.N3_922, undefined, t139028, uint32_t(1)); }), TX(1), ({ const Value t139029[] = {Value((num(y_60773) * 0.18))}; call(G.N3_922, undefined, t139029, uint32_t(1)); }), TX(67), ({ const Value t139030[] = {Value((num(x_60772) * 0.56))}; call(G.N3_922, undefined, t139030, uint32_t(1)); }), TX(1), ({ const Value t139031[] = {Value((num(y_60773) * 0.9))}; call(G.N3_922, undefined, t139031, uint32_t(1)); }), TX(160), ({ const Value t139032[] = {Value((num(y_60773) * 0.94))}; call(G.N3_922, undefined, t139032, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_928, undefined, t139026, uint32_t(4)); });
}

(void)({ const Value t139033 = P15_60769; ({ const Value t139034[] = {f9165(0.0, 8.0, L5_60770), TX(70), Value(0.9)}; invoke(t139033, NM(116), SITE(83951), t139034, uint32_t(3)); }); });
(void)({ const Value t139035 = P15_60769; ({ const Value t139036[] = {f9165(21.0, 8.0, L5_60770), TX(70), Value(0.9)}; invoke(t139035, NM(129), SITE(83952), t139036, uint32_t(3)); }); });
(void)({ const Value t139037 = P15_60769; ({ const Value t139038[] = {f9165(0.0, 8.0, L5_60770), Value(0.7), TX(116), Value(0.8)}; invoke(t139037, NM(117), SITE(83953), t139038, uint32_t(4)); }); });
(void)({ const Value t139039 = P15_60769; ({ const Value t139040[] = {f9165(21.0, 8.0, L5_60770), Value(0.7), TX(116), Value(0.8)}; invoke(t139039, NM(128), SITE(83954), t139040, uint32_t(4)); }); });
(void)({ const Value t139041[] = {P15_60769, listed({listed({Value(27.0), Value(43.0)}), listed({Value(35.0), Value(43.0)}), listed({Value(37.0), Value(52.0)}), listed({Value(25.0), Value(52.0)})}), made(SHAPE(1490), {Value(1.2), Value(1.6)})}; call(G.hole3_930, undefined, t139041, uint32_t(3)); });
(void)({ const Value t139042 = P15_60769; ({ const Value t139043[] = {TX(11326), Value(0.8), TX(128), Value(1.0)}; invoke(t139042, NM(128), SITE(83955), t139043, uint32_t(4)); }); });
return undefined;
}
// door 36041
Value w9272(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61301 = c[0]; 
(void)({ const Value t140237 = D11_61301; ({ const Value t140238[] = {TX(11368), TX(120)}; invoke(t140237, NM(116), SITE(84390), t140238, uint32_t(2)); }); });
(void)({ const Value t140239 = D11_61301; ({ const Value t140240[] = {({ const Value t140241 = D11_61301; ({ const Value t140242[] = {Value(0.0), Value(7.0)}; invoke(t140241, NM(1266), SITE(84391), t140242, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t140239, NM(127), SITE(84392), t140240, uint32_t(2)); }); });
(void)({ const Value t140243 = D11_61301; ({ const Value t140244[] = {TX(11369), Value(0.55), TX(70), Value(0.9)}; invoke(t140243, NM(117), SITE(84393), t140244, uint32_t(4)); }); });
(void)({ const Value t140245 = D11_61301; ({ const Value t140246[] = {TX(11370), Value(0.4), TX(70), Value(0.7)}; invoke(t140245, NM(48), SITE(84394), t140246, uint32_t(4)); }); });
(void)({ const Value t140247 = D11_61301; ({ const Value t140248[] = {({ const Value t140249 = D11_61301; ({ const Value t140250[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t140249, NM(15), SITE(84395), t140250, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t140247, NM(116), SITE(84396), t140248, uint32_t(4)); }); });
(void)({ const Value t140251 = D11_61301; ({ const Value t140252[] = {TX(11371), Value(1.6), TX(116), Value(1.0), Value(3.0)}; invoke(t140251, NM(117), SITE(84397), t140252, uint32_t(5)); }); });
(void)({ const Value t140253[] = {D11_61301, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(116)}; call(G.crank_953, undefined, t140253, uint32_t(6)); });
(void)({ const Value t140254 = D11_61301; ({ const Value t140255[] = {TX(11372), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t140254, NM(116), SITE(84398), t140255, uint32_t(4)); }); });
(void)({ const Value t140256 = D11_61301; ({ const Value t140257[] = {TX(11373), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t140256, NM(117), SITE(84399), t140257, uint32_t(5)); }); });
return undefined;
}
// mm 37615
Value w9375(const Call& c) { Globals& G = *now_; (void)c;     Value p_61663 = c[0]; 
return ({ const Value t142035[] = {Value((Jround((num(p_61663) * 17.4)) * 100.0)), TX(1)}; call(G.dots_994, undefined, t142035, uint32_t(2)); });
}
// wordAt 37640
Value w9387(const Call& c) { Globals& G = *now_; (void)c;     Value w_61678 = c[0]; Value X_61679 = c[1]; Value what_61680 = c[2]; 
Value s2_61681 = ({ Value t142057 = G.SAY2_997; element(t142057, ({ const Value t142056[] = {w_61678, X_61679}; call(G.peopleAt_991, undefined, t142056, uint32_t(2)); })); });
return (truthy(s2_61681) ? element(s2_61681, what_61680) : ({ 0.0; undefined; }));
}
// block 38832
Value w9494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_62134 = c[0]; Value i_62135 = c[1]; const Value t142788 = c[2]; needObject(t142788); Value zb_62136 = get(t142788, NM(1586), SITE(85858)); Value lamp8_62137 = get(t142788, NM(133), SITE(85859)); Value lit8_62138 = get(t142788, NM(66), SITE(85860)); Value q2_62139 = get(t142788, NM(806), SITE(85861)); 
Value K2_62140 = get(self, NM(1195), SITE(85862)); const Value t142789 = K2_62140; needObject(t142789); Value c2_62141 = get(t142789, NM(186), SITE(85863)); Value L5_62142 = get(t142789, NM(207), SITE(85864)); Value css12_62143 = get(t142789, NM(555), SITE(85865)); Value mixc18_62144 = get(t142789, NM(556), SITE(85866)); Value frost_62145 = get(t142789, NM(584), SITE(85867)); Value PX_62146 = get(t142789, NM(592), SITE(85868)); Value PY_62147 = get(t142789, NM(593), SITE(85869)); Value f3_62148 = get(t142789, NM(116), SITE(85870)); Value dz_62149 = get(t142789, NM(587), SITE(85871)); Value X0_62150 = get(t142789, NM(498), SITE(85872)); Value X1_62151 = get(t142789, NM(499), SITE(85873)); Value edge7_62152 = Value(function(w9495, "edge7", 1, {self}, 2)); Value high4_62153 = Value(function(w9496, "high4", 1, {self}, 2)); Value seed2_62154 = get(self, NM(492), SITE(85874)); double a2_62155 = ({ Value t142790 = get(o_62134, NM(477), SITE(85875)); Jmax(num(t142790), (num(X0_62150) - 3.0)); }); double b_62156 = ({ Value t142792 = ({ Value t142791 = get(o_62134, NM(477), SITE(85876)); add(t142791, get(o_62134, NM(4), SITE(85877))); }); Jmin(num(t142792), num(add(X1_62151, Value(3.0)))); });
if ((b_62156 <= a2_62155)) {
return undefined;
}
bool hedge_62157 = equal(get(o_62134, NM(152), SITE(85878)), TX(1188));
if (({ double t142793 = f9497(Value(a2_62155), edge7_62152, o_62134); (t142793 <= (num(zb_62136) - 0.4)); })) {
return undefined;
}
Value base11_62160 = (hedge_62157 ? get(get(self, NM(256), SITE(85879)), NM(2908), SITE(85880)) : (equal(get(o_62134, NM(152), SITE(85884)), TX(2018)) ? listed({Value(140.0), Value(104.0), Value(72.0)}) : (equal(get(o_62134, NM(152), SITE(85883)), TX(2764)) ? listed({Value(158.0), Value(152.0), Value(142.0)}) : get(get(self, NM(256), SITE(85881)), NM(621), SITE(85882))))); double mid6_62161 = ((a2_62155 + b_62156) / 2.0); Value col_62162 = ({ const Value t142794[] = {base11_62160, ({ const Value t142795[] = {Value(mid6_62161), Value(f9497(Value(mid6_62161), edge7_62152, o_62134))}; call(lamp8_62137, undefined, t142795, uint32_t(2)); })}; call(lit8_62138, undefined, t142794, uint32_t(2)); }); double st6_62163 = (hedge_62157 ? 0.7 : 2.2); Value XS_62164 = listed({Value(a2_62155)});
{ double n3_62175 = (std::floor((a2_62155 / st6_62163)) + 1.0);
for (; ((n3_62175 * st6_62163) < (b_62156 - 0.02)); (n3_62175 = (n3_62175 + 1.0))) {
(void)({ const Value t142797 = XS_62164; ({ const Value t142798[] = {Value((n3_62175 * st6_62163))}; invoke(t142797, NM(2), SITE(85885), t142798, uint32_t(1)); }); });
} }
(void)({ const Value t142799 = XS_62164; ({ const Value t142800[] = {Value(b_62156)}; invoke(t142799, NM(2), SITE(85886), t142800, uint32_t(1)); }); });
double al_62167 = (1.0 - (0.15 * num(q2_62139))); bool row9_62168 = ({ Value t142801 = get(o_62134, NM(617), SITE(85887)); !equal(t142801, ({ 0.0; undefined; })); }); Value fill_62169 = (row9_62168 ? Value(function(w9501, "", 0, {c2_62141}, 2)) : Value(function(w9503, "", 0, {c2_62141}, 2)));
if (truthy(({ const bool t142802 = !row9_62168; t142802 ? Value(t142802) : get(o_62134, NM(1286), SITE(85888)); }))) {
{
(void)({ const Value t142803 = c2_62141; invoke(t142803, NM(119), SITE(85889), nullptr, uint32_t(0)); });
(void)({ const Value t142804 = XS_62164; ({ const Value t142805[] = {Value(function(w9504, "", 2, {zb_62136, edge7_62152, o_62134, Value(hedge_62157), seed2_62154, Value(st6_62163), q2_62139, c2_62141, PX_62146, PY_62147, high4_62153}, 2))}; invoke(t142804, NM(21), SITE(85890), t142805, uint32_t(1)); }); });
double foot8_62182 = (equal(get(o_62134, NM(152), SITE(85891)), TX(2018)) ? 0.36 : 0.0);
{ double n3_62185 = (num(lengthOf(XS_62164, SITE(85892))) - 1.0);
for (; (n3_62185 >= 0.0); (n3_62185 = (n3_62185 - 1.0))) {
(void)({ Value t142807 = element(XS_62164, n3_62185); f9500(t142807, f9498(element(XS_62164, n3_62185), zb_62136, edge7_62152, o_62134), foot8_62182, Value(1.0), c2_62141, PX_62146, PY_62147, high4_62153); });
} }
(void)({ const Value t142808 = c2_62141; invoke(t142808, NM(277), SITE(85893), nullptr, uint32_t(0)); });
if (truthy(foot8_62182)) {
for (Walk t142809(listed({add(get(o_62134, NM(477), SITE(85894)), Value(0.2)), Value((num(({ Value t142810 = get(o_62134, NM(477), SITE(85895)); add(t142810, get(o_62134, NM(4), SITE(85896))); })) - 0.32))})); t142809.next();) { Value X_62186 = t142809.now();
{
(void)f9500(X_62186, f9498(X_62186, zb_62136, edge7_62152, o_62134), foot8_62182, Value(0.0), c2_62141, PX_62146, PY_62147, high4_62153);
(void)f9500(X_62186, f9498(X_62186, zb_62136, edge7_62152, o_62134), 0.0, Value(1.0), c2_62141, PX_62146, PY_62147, high4_62153);
(void)({ Value t142811 = add(X_62186, Value(0.12)); f9500(t142811, f9498(X_62186, zb_62136, edge7_62152, o_62134), 0.0, Value(1.0), c2_62141, PX_62146, PY_62147, high4_62153); });
(void)({ Value t142812 = add(X_62186, Value(0.12)); f9500(t142812, f9498(X_62186, zb_62136, edge7_62152, o_62134), foot8_62182, Value(1.0), c2_62141, PX_62146, PY_62147, high4_62153); });
(void)({ const Value t142813 = c2_62141; invoke(t142813, NM(277), SITE(85897), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t142817 = ({ const Value t142814[] = {({ const Value t142815[] = {({ const Value t142816[] = {col_62162, Value(0.25)}; call(frost_62145, undefined, t142816, uint32_t(2)); }), get(L5_62142, NM(104), SITE(85898)), Value(0.34)}; call(mixc18_62144, undefined, t142815, uint32_t(3)); }), Value(al_62167)}; call(css12_62143, undefined, t142814, uint32_t(2)); }); set(c2_62141, NM(27), t142817, SITE(85899)); t142817; });
(void)call(fill_62169, undefined, nullptr, uint32_t(0));
}
}

if (!equal(get(o_62134, NM(152), SITE(85900)), TX(2018))) {
{
if ((less(Value(a2_62155), get(K2_62140, NM(103), SITE(85901)), 1) && equal(Value(a2_62155), get(o_62134, NM(477), SITE(85902))))) {
(void)f9505(a2_62155, 0.0, c2_62141, css12_62143, mixc18_62144, frost_62145, col_62162, L5_62142, al_62167, fill_62169, edge7_62152, o_62134, PX_62146, PY_62147, high4_62153, hedge_62157, seed2_62154, st6_62163, q2_62139, zb_62136);
}
if ((less(Value(b_62156), get(K2_62140, NM(103), SITE(85903)), 0) && equal(Value(b_62156), ({ Value t142818 = get(o_62134, NM(477), SITE(85904)); add(t142818, get(o_62134, NM(4), SITE(85905))); })))) {
(void)f9505(b_62156, 1.0, c2_62141, css12_62143, mixc18_62144, frost_62145, col_62162, L5_62142, al_62167, fill_62169, edge7_62152, o_62134, PX_62146, PY_62147, high4_62153, hedge_62157, seed2_62154, st6_62163, q2_62139, zb_62136);
}
}
}
(void)({ const Value t142819 = c2_62141; invoke(t142819, NM(119), SITE(85906), nullptr, uint32_t(0)); });
(void)({ const Value t142820 = XS_62164; ({ const Value t142821[] = {Value(function(w9506, "", 2, {edge7_62152, o_62134, Value(hedge_62157), seed2_62154, Value(st6_62163), q2_62139, c2_62141, PX_62146, PY_62147, high4_62153}, 2))}; invoke(t142820, NM(21), SITE(85907), t142821, uint32_t(1)); }); });
{ double n3_62191 = (num(lengthOf(XS_62164, SITE(85908))) - 1.0);
for (; (n3_62191 >= 0.0); (n3_62191 = (n3_62191 - 1.0))) {
(void)({ Value t142823 = element(XS_62164, n3_62191); double t142824 = f9498(element(XS_62164, n3_62191), zb_62136, edge7_62152, o_62134); f9500(t142823, t142824, f9499(element(XS_62164, n3_62191), 0.0, o_62134, hedge_62157, seed2_62154, st6_62163, q2_62139), Value(1.0), c2_62141, PX_62146, PY_62147, high4_62153); });
} }
(void)({ const Value t142825 = c2_62141; invoke(t142825, NM(277), SITE(85909), nullptr, uint32_t(0)); });
(void)({ const Value t142829 = ({ const Value t142826[] = {({ const Value t142827[] = {({ const Value t142828[] = {col_62162, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.06 * num(get(L5_62142, NM(576), SITE(85910)))))}; call(mixc18_62144, undefined, t142828, uint32_t(3)); }), Value(0.9)}; call(frost_62145, undefined, t142827, uint32_t(2)); }), Value(al_62167)}; call(css12_62143, undefined, t142826, uint32_t(2)); }); set(c2_62141, NM(27), t142829, SITE(85911)); t142829; });
(void)call(fill_62169, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t142831 = (hedge_62157 && less(q2_62139, Value(0.6), 0)); !t142831 ? Value(t142831) : ({ const bool t142830 = !row9_62168; t142830 ? Value(t142830) : get(o_62134, NM(1286), SITE(85912)); }); }))) {
{
double m3_62192 = (num(f3_62148) / num(add(Value(f9498(Value(mid6_62161), zb_62136, edge7_62152, o_62134)), dz_62149)));
(void)({ const Value t142832 = c2_62141; invoke(t142832, NM(119), SITE(85913), nullptr, uint32_t(0)); });
{ double n3_62193 = std::floor((a2_62155 / 0.45));
for (; ((n3_62193 * 0.45) < b_62156); (n3_62193 = (n3_62193 + 1.0))) {
{
double X_62194 = (num(({ double t142835 = n3_62193; add(Value(t142835), ({ const Value t142834[] = {seed2_62154, Value(1484.0), Value(n3_62193)}; call(G.hash_268, undefined, t142834, uint32_t(3)); })); })) * 0.45); double h4_62195 = ({ Value t142837 = get(o_62134, NM(140), SITE(85914)); (num(t142837) * (0.15 + (0.75 * num(({ const Value t142836[] = {seed2_62154, Value(1485.0), Value(n3_62193)}; call(G.hash_268, undefined, t142836, uint32_t(3)); }))))); }); double w_62196 = (0.07 * m3_62192);
if (((X_62194 < a2_62155) || (X_62194 > b_62156))) {
continue;
}
Value x_62197 = ({ const Value t142838[] = {Value(X_62194), Value(f9498(Value(X_62194), zb_62136, edge7_62152, o_62134))}; call(PX_62146, undefined, t142838, uint32_t(2)); }); Value y_62198 = ({ const Value t142839[] = {add(({ const Value t142840[] = {Value(X_62194)}; call(high4_62153, undefined, t142840, uint32_t(1)); }), Value(h4_62195)), Value(f9498(Value(X_62194), zb_62136, edge7_62152, o_62134))}; call(PY_62147, undefined, t142839, uint32_t(2)); });
(void)({ const Value t142841 = c2_62141; ({ const Value t142842[] = {Value((num(x_62197) - w_62196)), y_62198}; invoke(t142841, NM(326), SITE(85915), t142842, uint32_t(2)); }); });
(void)({ const Value t142843 = c2_62141; ({ const Value t142844[] = {x_62197, Value((num(y_62198) - w_62196)), add(x_62197, Value(w_62196)), add(y_62198, Value((w_62196 * 0.3)))}; invoke(t142843, NM(327), SITE(85916), t142844, uint32_t(4)); }); });
}
} }
(void)({ const Value t142847 = ({ const Value t142845[] = {({ const Value t142846[] = {col_62162, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.1 * num(get(L5_62142, NM(576), SITE(85917)))))}; call(mixc18_62144, undefined, t142846, uint32_t(3)); }), Value((0.4 * (1.0 - (num(q2_62139) / 0.6))))}; call(css12_62143, undefined, t142845, uint32_t(2)); }); set(c2_62141, NM(289), t142847, SITE(85918)); t142847; });
(void)({ const double t142848 = Jmax(0.8, (0.016 * m3_62192)); set(c2_62141, NM(290), Value(t142848), SITE(85919)); t142848; });
(void)({ const Value t142849 = c2_62141; invoke(t142849, NM(291), SITE(85920), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 39186
Value w9528(const Call& c) { (void)c;     Value __62283 = c[0]; Value n3_62284 = c[1]; 
return ({ const Value t143006 = global(NM(122), SITE(86014)); ({ const Value t143007[] = {made(SHAPE(6), {n3_62284}), Value(function(w9529, "", 2, {n3_62284}, 2))}; invoke(t143006, NM(123), SITE(86015), t143007, uint32_t(2)); }); });
}
// near 40459
Value w9581(const Call& c) { (void)c;     Value K2_62501 = c[0]; 
return ({ const Value t143369 = global(NM(50), SITE(86336)); ({ const Value t143370[] = {Value(function(w9582, "", 1, {K2_62501}, 2)), made(SHAPE(586), {Value(function(w9583, "sun", 1, {K2_62501}, 2))})}; invoke(t143369, NM(55), SITE(86337), t143370, uint32_t(2)); }); });
}
// box 40480
Value w9591(const Call& c) { (void)c; Value self = c.self;    Value a2_62529 = c[0]; Value b_62530 = c[1]; Value w_62531 = c[2]; Value h4_62532 = c[3]; Value f3_62533 = c[4]; Value s2_62534 = c[5]; 
(void)({ const Value t143412 = self; ({ const Value t143413[] = {listed({listed({a2_62529, b_62530}), listed({add(a2_62529, w_62531), b_62530}), listed({add(a2_62529, w_62531), add(b_62530, h4_62532)}), listed({a2_62529, add(b_62530, h4_62532)})}), f3_62533, s2_62534}; invoke(t143412, NM(562), SITE(86365), t143413, uint32_t(3)); }); });
return undefined;
}
// schnucken 41048
Value w9633(const Call& c) { (void)c;     Value K2_62865 = c[0]; Value q2_62866 = c[1]; Value T6_62867 = c[2]; 
(void)({ const Value t144279 = K2_62865; ({ const Value t144280[] = {q2_62866, TX(1685), made(SHAPE(1522), {Value((11.0 + double(i32((num(({ const Value t144281 = T6_62867; ({ const Value t144282[] = {Value(2.0)}; invoke(t144281, NM(61), SITE(86954), t144282, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(11603), TX(11604)}), listed({TX(11605), TX(11606)}), listed({TX(11607), TX(11604)})})})}; invoke(t144279, NM(1570), SITE(86955), t144280, uint32_t(3)); }); });
if (less(get(get(K2_62865, NM(207), SITE(86956)), NM(630), SITE(86957)), Value((-3.0)), 1)) {
{
Value X_62868 = ({ Value t144285 = add(get(T6_62867, NM(477), SITE(86958)), Value(21.0)); add(t144285, Value((4.0 * num(({ const Value t144283 = T6_62867; ({ const Value t144284[] = {Value(3.0)}; invoke(t144283, NM(61), SITE(86959), t144284, uint32_t(1)); }); }))))); });
(void)({ const Value t144286 = K2_62865; ({ const Value t144287[] = {X_62868, get(T6_62867, NM(493), SITE(86960)), made(SHAPE(1523), {TX(11608), TX(11609), TX(1190), TX(374), Value(2.0), TX(11610), TX(1389), TX(500), Value((-1.0))})}; invoke(t144286, NM(505), SITE(86961), t144287, uint32_t(3)); }); });
(void)({ const Value t144288 = K2_62865; ({ const Value t144289[] = {TX(966), Value(({ double t144291 = (num(X_62868) - 3.0); (t144291 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t144290 = (num(get(K2_62865, NM(502), SITE(86962))) * 0.07); add(Value(t144290), get(q2_62866, NM(495), SITE(86963))); }))))))); })), get(T6_62867, NM(493), SITE(86964)), made(SHAPE(1524), {TX(11611), Value((num(get(K2_62865, NM(502), SITE(86965))) * 3.0))})}; invoke(t144288, NM(1152), SITE(86966), t144289, uint32_t(4)); }); });
}
}
return undefined;
}
// bank 41379
Value w9670(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63052 = c[0]; Value X_63053 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t144779[] = {sd_63052, Value(1428.0), Value((num(X_63053) / 1900.0))}; call(G.noise_269, undefined, t144779, uint32_t(3)); })))));
}
// stone 41497
Value w9679(const Call& c) { Globals& G = *now_; (void)c;     Value k_63101 = c[0]; 
Value q2_63102 = ({ const Value t144923 = G.STONE_1239; ({ const Value t144924[] = {Value(function(w9680, "", 1, {k_63101}, 2))}; invoke(t144923, NM(16), SITE(87292), t144924, uint32_t(1)); }); });
(void)({ const double t144925 = 1.0; set(q2_63102, NM(1104), Value(t144925), SITE(87293)); t144925; });
return q2_63102;
}
// day 41975
Value w9718(const Call& c) { (void)c;     Value e_63389 = c[0]; 
return Value(less(get(e_63389, NM(604), SITE(87781)), Value((-4.0)), 1));
}
// function 42443
Value w9807(const Call& c) { (void)c;   const Value x_63669 = c.fn->held_()[0];  Value y_63672 = c[0]; 
return listed({listed({x_63669, y_63672}), listed({add(x_63669, Value(3.6)), y_63672})});
}
// function 42962
Value w9852(const Call& c) { (void)c;   const Value c2_63874 = c.fn->held_()[0]; const Value X_63876 = c.fn->held_()[1]; const Value m3_63875 = c.fn->held_()[2]; const Value y_63877 = c.fn->held_()[3];  const Value t146966 = listOf(c[0]); Value a2_63883 = element(t146966, 0.0); Value b_63884 = element(t146966, 1.0); Value e_63885 = c[1]; 
return ({ const Value t146967 = c2_63874; const Value t146968 = element(t146967, (truthy(e_63885) ? TX(257) : TX(258))); ({ const Value t146969[] = {add(X_63876, Value((num(a2_63883) * num(m3_63875)))), Value((num(y_63877) - (num(b_63884) * num(m3_63875))))}; call(t146968, t146967, t146969, uint32_t(2)); }); });
}
// function 43182
Value w9881(const Call& c) { (void)c;   const Value z_64049 = c.fn->held_()[0]; const double z2_64051 = num(c.fn->held_()[1]); const Value i_64044 = c.fn->held_()[2]; const double up6_64050 = num(c.fn->held_()[3]); const Value K2_64043 = c.fn->held_()[4]; const double w_64052 = num(c.fn->held_()[5]);  Value e_64058 = c[0]; 
return f9880((num(e_64058) / 12.0), z_64049, z2_64051, i_64044, up6_64050, K2_64043, w_64052);
}
// function 43183
Value w9882(const Call& c) { (void)c;     Value p_64059 = c[0]; 
return element(p_64059, 0.0);
}
// langlauf 43815
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64317 = c[0]; Value q2_64318 = c[1]; Value T6_64319 = c[2]; 
const Value t148184 = K2_64317; needObject(t148184); Value c2_64320 = get(t148184, NM(186), SITE(89504)); Value css12_64321 = get(t148184, NM(555), SITE(89505)); Value L5_64322 = get(t148184, NM(207), SITE(89506));
{ double j_64323 = 0.0;
for (; ({ double t148188 = j_64323; (t148188 < (2.0 + (num(({ const Value t148186 = T6_64319; ({ const Value t148187[] = {Value(1.0)}; invoke(t148186, NM(61), SITE(89507), t148187, uint32_t(1)); }); })) * 3.0))); }); (j_64323 = (j_64323 + 1.0))) {
{
Value a2_64324 = ({ const Value t148189[] = {K2_64317, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t148190 = T6_64319; ({ const Value t148191[] = {Value(j_64323)}; invoke(t148190, NM(61), SITE(89508), t148191, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t148192 = T6_64319; ({ const Value t148193[] = {Value((j_64323 + 4.0))}; invoke(t148192, NM(61), SITE(89509), t148193, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148189, uint32_t(5)); }); Value X_64325 = ({ Value t148194 = get(q2_64318, NM(103), SITE(89510)); add(t148194, get(a2_64324, NM(7), SITE(89511))); }); const Value t148197 = listOf(({ const Value t148195 = T6_64319; ({ const Value t148196[] = {X_64325}; invoke(t148195, NM(81), SITE(89512), t148196, uint32_t(1)); }); })); Value x_64326 = element(t148197, 0.0); Value y_64327 = element(t148197, 1.0); Value m3_64328 = get(T6_64319, NM(302), SITE(89513));
(void)({ const Value t148198 = K2_64317; ({ const Value t148199[] = {X_64325, get(q2_64318, NM(493), SITE(89514)), ({ Obj* t148200 = object(7); copyInto(t148200, ({ const Value t148201 = K2_64317; ({ const Value t148202[] = {({ Value t148203 = get(q2_64318, NM(495), SITE(89515)); add(t148203, Value(j_64323)); })}; invoke(t148201, NM(631), SITE(89516), t148202, uint32_t(1)); }); })); t148200->put(NM(496), Value((num(get(a2_64324, NM(474), SITE(89517))) * 1.15))); t148200->put(NM(370), get(a2_64324, NM(370), SITE(89518))); t148200->put(NM(84), TX(1070)); t148200->put(NM(297), Value(3.0)); t148200->put(NM(469), ({ Value t148205 = G.HATS_1355; element(t148205, Jmod(double(i32(num(({ Value t148204 = get(q2_64318, NM(495), SITE(89519)); add(t148204, Value(j_64323)); }))) & i32(7.0)), 5.0)); })); t148200->put(NM(510), get(({ const Value t148206 = K2_64317; ({ const Value t148207[] = {({ Value t148208 = get(q2_64318, NM(495), SITE(89520)); add(t148208, Value(j_64323)); })}; invoke(t148206, NM(631), SITE(89521), t148207, uint32_t(1)); }); }), NM(460), SITE(89522))); Value{t148200}; })}; invoke(t148198, NM(505), SITE(89523), t148199, uint32_t(3)); }); });
(void)({ const Value t148214 = ({ const Value t148209[] = {({ const Value t148210 = K2_64317; ({ const Value t148211[] = {({ const Value t148212 = L5_64322; ({ const Value t148213[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t148212, NM(193), SITE(89524), t148213, uint32_t(1)); }); }), get(L5_64322, NM(49), SITE(89525)), Value(0.2)}; invoke(t148210, NM(556), SITE(89526), t148211, uint32_t(3)); }); })}; call(css12_64321, undefined, t148209, uint32_t(1)); }); set(c2_64320, NM(289), t148214, SITE(89527)); t148214; });
(void)({ const double t148215 = Jmax(1.0, (0.06 * num(m3_64328))); set(c2_64320, NM(290), Value(t148215), SITE(89528)); t148215; });
(void)({ const Value t148216 = c2_64320; invoke(t148216, NM(119), SITE(89529), nullptr, uint32_t(0)); });
(void)({ const Value t148217 = c2_64320; ({ const Value t148218[] = {Value((num(x_64326) - (0.9 * num(m3_64328)))), add(y_64327, Value(0.5))}; invoke(t148217, NM(326), SITE(89530), t148218, uint32_t(2)); }); });
(void)({ const Value t148219 = c2_64320; ({ const Value t148220[] = {add(x_64326, Value((0.9 * num(m3_64328)))), add(y_64327, Value(0.5))}; invoke(t148219, NM(276), SITE(89531), t148220, uint32_t(2)); }); });
(void)({ const Value t148221 = c2_64320; invoke(t148221, NM(291), SITE(89532), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// pier 45526
Value w10013(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65149 = c[0]; Value i_65150 = c[1]; Value T6_65151 = c[2]; 
Value y_65152 = ({ const Value t150854 = K2_65149; ({ const Value t150855[] = {Value(0.0), get(i_65150, NM(493), SITE(91273))}; invoke(t150854, NM(593), SITE(91274), t150855, uint32_t(2)); }); }); Value P15_65153 = ({ Value t150859 = ({ Obj* t150856 = object(2); copyInto(t150856, T6_65151); t150856->put(NM(8), y_65152); Value{t150856}; }); f477(K2_65149, t150859, made(SHAPE(272), {Value((less(({ const Value t150857 = T6_65151; ({ const Value t150858[] = {Value(1.0)}; invoke(t150857, NM(61), SITE(91275), t150858, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D11_65154 = 4.4; Value w_65155 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_65156 = Value(array());
{ double a2_65157 = (-130.0);
for (; (a2_65157 <= 130.0); (void)(a2_65157 = (a2_65157 + 9.0))) {
(void)({ const Value t150861 = l_65156; ({ const Value t150862[] = {listed({listed({Value(a2_65157), Value((-0.4))}), listed({Value(a2_65157), Value(D11_65154)})})}; invoke(t150861, NM(2), SITE(91276), t150862, uint32_t(1)); }); });
} }
(void)({ const Value t150863 = P15_65153; ({ const Value t150864[] = {l_65156, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T6_65151, NM(302), SITE(91277))))))}; invoke(t150863, NM(210), SITE(91278), t150864, uint32_t(3)); }); });
(void)({ const Value t150865 = P15_65153; ({ const Value t150866[] = {Value((-132.0)), Value(D11_65154), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t150865, NM(476), SITE(91279), t150866, uint32_t(5)); }); });
(void)({ const Value t150867 = P15_65153; ({ const Value t150868[] = {listed({listed({listed({Value((-132.0)), Value((D11_65154 + 1.7))}), listed({Value(132.0), Value((D11_65154 + 1.7))})})}), w_65155, Value(0.9)}; invoke(t150867, NM(210), SITE(91280), t150868, uint32_t(3)); }); });
(void)({ const Value t150869 = P15_65153; ({ const Value t150870[] = {Value((-24.0)), Value((D11_65154 + 0.7)), Value(48.0), Value(5.6), w_65155}; invoke(t150869, NM(476), SITE(91281), t150870, uint32_t(5)); }); });
(void)({ const Value t150871 = P15_65153; ({ const Value t150872[] = {listed({listed({Value((-26.0)), Value((D11_65154 + 6.1))}), listed({Value((-20.0)), Value((D11_65154 + 9.6))}), listed({Value(20.0), Value((D11_65154 + 9.6))}), listed({Value(26.0), Value((D11_65154 + 6.1))})}), ({ const Value t150873 = P15_65153; ({ const Value t150874[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t150873, NM(565), SITE(91282), t150874, uint32_t(1)); }); })}; invoke(t150871, NM(562), SITE(91283), t150872, uint32_t(2)); }); });
(void)({ const Value t150875 = P15_65153; ({ const Value t150876[] = {Value((-22.0)), Value((D11_65154 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_65150, NM(492), SITE(91284)), made(SHAPE(513), {Value(1.0)})}; invoke(t150875, NM(569), SITE(91285), t150876, uint32_t(10)); }); });
for (Walk t150877(listed({Value((-21.0)), Value(13.0)})); t150877.next();) { Value a2_65158 = t150877.now();
{
(void)({ const Value t150878 = P15_65153; ({ const Value t150879[] = {a2_65158, Value((D11_65154 + 0.7)), Value(8.0), Value(10.0), w_65155}; invoke(t150878, NM(476), SITE(91286), t150879, uint32_t(5)); }); });
(void)({ const Value t150880 = P15_65153; ({ const Value t150881[] = {listed({listed({Value((num(a2_65158) - 1.0)), Value((D11_65154 + 10.6))}), listed({add(a2_65158, Value(1.0)), Value((D11_65154 + 14.0))}), listed({add(a2_65158, Value(4.0)), Value((D11_65154 + 18.0))}), listed({add(a2_65158, Value(7.0)), Value((D11_65154 + 14.0))}), listed({add(a2_65158, Value(9.0)), Value((D11_65154 + 10.6))})}), ({ const Value t150882 = P15_65153; ({ const Value t150883[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t150882, NM(565), SITE(91287), t150883, uint32_t(1)); }); })}; invoke(t150880, NM(562), SITE(91288), t150881, uint32_t(2)); }); });
(void)({ const Value t150884 = P15_65153; ({ const Value t150885[] = {add(a2_65158, Value(2.0)), Value((D11_65154 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_65150, NM(492), SITE(91289)), a2_65158), made(SHAPE(513), {Value(1.0)})}; invoke(t150884, NM(569), SITE(91290), t150885, uint32_t(10)); }); });
}
}
{ double e_65159 = 0.0;
for (; (e_65159 < 14.0); (e_65159 = (e_65159 + 1.0))) {
(void)({ const Value t150887 = P15_65153; ({ const Value t150888[] = {Value(((-128.0) + (e_65159 * 19.6))), Value((D11_65154 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_65159)))}; invoke(t150887, NM(133), SITE(91291), t150888, uint32_t(6)); }); });
} }
{ double e_65160 = 0.0;
for (; (e_65160 < 14.0); (e_65160 = (e_65160 + 1.0))) {
if ((less(get(get(K2_65149, NM(207), SITE(91292)), NM(630), SITE(91293)), Value((-5.0)), 1) && less(get(get(K2_65149, NM(501), SITE(91294)), NM(489), SITE(91295)), Value(0.2), 0))) {
(void)({ const Value t150890 = P15_65153; ({ const Value t150891[] = {Value(({ double t150893 = ((-120.0) + (e_65160 * 18.0)); (t150893 + (7.0 * std::sin(({ double t150892 = (num(get(K2_65149, NM(502), SITE(91296))) * 0.07); (t150892 + (e_65160 * 2.3)); })))); })), Value((D11_65154 + 0.7)), Value(0.6), Value(1.7), ({ Value t150894 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t150894, Jmod(e_65160, 4.0)); }), Value(false)}; invoke(t150890, NM(476), SITE(91297), t150891, uint32_t(6)); }); });
}
} }
(void)({ const Value t150895[] = {K2_65149, P15_65153, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror3_1168, undefined, t150895, uint32_t(5)); });
return undefined;
}
// slab 46145
Value w10066(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65552 = c[0]; Value r4_65553 = c[1]; Value s2_65554 = c[2]; 
{ double e_65555 = 0.0;
for (; ({ double t152000 = e_65555; (t152000 < (1.0 + double(i32((num(({ const Value t151999[] = {Value(2.0)}; call(r4_65553, undefined, t151999, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_65555 = (e_65555 + 1.0))) {
{
double a2_65556 = ((-22.0) + (e_65555 * 24.0)); double f3_65557 = (6.0 + double(i32((num(({ const Value t152001[] = {s2_65554, Value(e_65555)}; call(G.hash_268, undefined, t152001, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_65558 = (16.0 + (5.0 * num(({ const Value t152002[] = {s2_65554, Value(e_65555), Value(1.0)}; call(G.hash_268, undefined, t152002, uint32_t(3)); }))));
(void)({ const Value t152003 = P15_65552; ({ const Value t152004[] = {Value(a2_65556), Value((-1.0)), Value(w_65558), Value(((f3_65557 * 2.9) + 2.0)), ({ Value t152006 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t152006, double(i32((num(({ const Value t152005[] = {s2_65554, Value(e_65555), Value(2.0)}; call(G.hash_268, undefined, t152005, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t152003, NM(476), SITE(91955), t152004, uint32_t(5)); }); });
(void)({ const Value t152007 = P15_65552; ({ const Value t152008[] = {Value((a2_65556 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_65558 / 3.4)) | i32(0.0)))), Value(f3_65557), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_65554, Value((e_65555 * 3.0)))}; invoke(t152007, NM(569), SITE(91956), t152008, uint32_t(9)); }); });
(void)({ const Value t152009 = P15_65552; ({ const Value t152010[] = {Value((a2_65556 + (w_65558 * 0.4))), Value(((f3_65557 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t152009, NM(476), SITE(91957), t152010, uint32_t(5)); }); });
}
} }
return undefined;
}
// inPit 46745
Value w10117(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65788 = c[0]; Value i_65789 = c[1]; 
return Value(({ Value t152469 = ({ const Value t152466[] = {get(get(K2_65788, NM(500), SITE(92249)), NM(492), SITE(92250)), get(i_65789, NM(103), SITE(92251))}; call(G.pit_1387, undefined, t152466, uint32_t(2)); }); (num(t152469) * num(({ const Value t152467 = get(K2_65788, NM(500), SITE(92252)); ({ const Value t152468[] = {get(i_65789, NM(103), SITE(92253)), Value(function(w10118, "", 1, {}, 2))}; invoke(t152467, NM(267), SITE(92254), t152468, uint32_t(2)); }); }))); }));
}
// function 46775
Value w10123(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65813 = c.fn->held_()[0];  Value K2_65814 = c[0]; Value i_65815 = c[1]; Value T6_65816 = c[2]; 
(void)({ const Value t152515 = get(K2_65814, NM(186), SITE(92296)); invoke(t152515, NM(35), SITE(92297), nullptr, uint32_t(0)); });
(void)({ const Value t152516 = G.sights3_1378; const Value t152517 = element(t152516, k_65813); ({ const Value t152518[] = {K2_65814, i_65815, T6_65816}; call(t152517, t152516, t152518, uint32_t(3)); }); });
(void)({ const Value t152519 = get(K2_65814, NM(186), SITE(92298)); invoke(t152519, NM(40), SITE(92299), nullptr, uint32_t(0)); });
return undefined;
}
// farmshop 47629
Value w10189(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66095 = c[0]; Value q2_66096 = c[1]; Value T6_66097 = c[2]; 
Value P15_66098 = f477(K2_66095, T6_66097, undefined);
(void)({ const Value t153134 = P15_66098; ({ const Value t153135[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_1161, Value(0.5)}; invoke(t153134, NM(568), SITE(92678), t153135, uint32_t(8)); }); });
(void)({ const Value t153136 = P15_66098; ({ const Value t153137[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t153136, NM(476), SITE(92679), t153137, uint32_t(5)); }); });
(void)({ const Value t153138 = P15_66098; ({ const Value t153139[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_66096, NM(495), SITE(92680))}; invoke(t153138, NM(569), SITE(92681), t153139, uint32_t(9)); }); });
(void)({ const Value t153140 = P15_66098; ({ const Value t153141[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_66096, NM(495), SITE(92682)), Value(1.0))}; invoke(t153140, NM(569), SITE(92683), t153141, uint32_t(9)); }); });
(void)({ const Value t153142 = P15_66098; ({ const Value t153143[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t153142, NM(476), SITE(92684), t153143, uint32_t(5)); }); });
(void)({ const Value t153144 = P15_66098; ({ const Value t153145[] = {TX(11769), Value(0.0), Value(3.17), Value(0.56)}; invoke(t153144, NM(39), SITE(92685), t153145, uint32_t(4)); }); });
bool fall3_66099 = (less(({ const Value t153146[] = {K2_66095}; call(G.doyOf_1165, undefined, t153146, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t153147[] = {K2_66095}; call(G.doyOf_1165, undefined, t153147, uint32_t(1)); }), Value(325.0), 0));
{ double e_66100 = 0.0;
for (; (e_66100 < 5.0); (e_66100 = (e_66100 + 1.0))) {
if (fall3_66099) {
(void)({ const Value t153149 = P15_66098; ({ const Value t153150[] = {Value((3.7 + (e_66100 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t153151 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t153151, double(i32(e_66100) & i32(1.0))); })}; invoke(t153149, NM(564), SITE(92686), t153150, uint32_t(5)); }); });
} else {
if ((e_66100 < 3.0)) {
{
(void)({ const Value t153152 = P15_66098; ({ const Value t153153[] = {Value((3.4 + (e_66100 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t153152, NM(476), SITE(92687), t153153, uint32_t(5)); }); });
(void)({ const Value t153154[] = {({ Obj* t153155 = object(2); copyInto(t153155, P15_66098); t153155->put(NM(349), Value(function(w10190, "disc", 5, {P15_66098}, 2))); Value{t153155}; }), Value((3.52 + (e_66100 * 1.15))), Value(0.78), Value(6.0), ({ Value t153156 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t153156, e_66100); }), Value(0.11)}; call(G.heap_1452, undefined, t153154, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t153157 = P15_66098; ({ const Value t153158[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t153157, NM(562), SITE(92688), t153158, uint32_t(2)); }); });
(void)({ const Value t153159 = P15_66098; ({ const Value t153160[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P15_66098, NM(190), SITE(92689)), Value(0.9)}; invoke(t153159, NM(210), SITE(92690), t153160, uint32_t(3)); }); });
if (truthy(({ const Value t153161[] = {K2_66095}; call(G.out_1443, undefined, t153161, uint32_t(1)); }))) {
{
(void)({ const Value t153162[] = {K2_66095, q2_66096, Value(2.2), made(SHAPE(276), {Value((-1.0)), TX(1074)})}; call(G.one5_1445, undefined, t153162, uint32_t(4)); });
if (less(({ const Value t153163 = T6_66097; ({ const Value t153164[] = {Value(3.0)}; invoke(t153163, NM(61), SITE(92691), t153164, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t153165[] = {K2_66095, q2_66096, Value((-4.8)), made(SHAPE(272), {Value(1.0)}), Value(2.0)}; call(G.one5_1445, undefined, t153165, uint32_t(5)); });
}
}
}
return undefined;
}
// bonfire 47902
Value w10212(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66254 = c[0]; Value q2_66255 = c[1]; Value T6_66256 = c[2]; 
Value P15_66257 = f477(K2_66254, T6_66256, undefined);
(void)({ const Value t153622 = T6_66256; ({ const Value t153623[] = {get(T6_66256, NM(7), SITE(93010)), get(T6_66256, NM(8), SITE(93011)), Value(4.0)}; invoke(t153622, NM(239), SITE(93012), t153623, uint32_t(3)); }); });
{ double e_66260 = 0.0;
for (; (e_66260 < 26.0); (e_66260 = (e_66260 + 1.0))) {
{
double u_66261 = Jmod((e_66260 * 0.618), 1.0); double a2_66262 = ((-3.7) + (7.4 * u_66261)); double h4_66263 = (1.0 + ({ double t153628 = (2.7 * std::sin((M_PI * num(({ const Value t153625[] = {Value((0.06 + (0.88 * u_66261)))}; call(G.clamp4_264, undefined, t153625, uint32_t(1)); }))))); (t153628 * (0.75 + (0.35 * num(({ const Value t153626 = T6_66256; ({ const Value t153627[] = {Value(e_66260)}; invoke(t153626, NM(61), SITE(93013), t153627, uint32_t(1)); }); }))))); })); double lean6_66264 = ({ double t153633 = ((0.5 - u_66261) * num(add(Value(1.6), ({ const Value t153629 = T6_66256; ({ const Value t153630[] = {Value((e_66260 + 30.0))}; invoke(t153629, NM(61), SITE(93014), t153630, uint32_t(1)); }); })))); (t153633 + ((num(({ const Value t153631 = T6_66256; ({ const Value t153632[] = {Value((e_66260 + 60.0))}; invoke(t153631, NM(61), SITE(93015), t153632, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t153634 = P15_66257; ({ const Value t153635[] = {listed({listed({listed({Value(a2_66262), Value(0.0)}), listed({Value((a2_66262 + lean6_66264)), Value(h4_66263)})})}), ({ Value t153636 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t153636, double(i32(e_66260) & i32(3.0))); }), Value(Jmax(1.2, ({ double t153639 = (0.12 + (0.14 * num(({ const Value t153637 = T6_66256; ({ const Value t153638[] = {Value((e_66260 + 90.0))}; invoke(t153637, NM(61), SITE(93016), t153638, uint32_t(1)); }); })))); (t153639 * num(get(T6_66256, NM(302), SITE(93017)))); })))}; invoke(t153634, NM(210), SITE(93018), t153635, uint32_t(3)); }); });
}
} }
(void)({ const Value t153640 = P15_66257; ({ const Value t153641[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t153640, NM(562), SITE(93019), t153641, uint32_t(3)); }); });
{ double e_66265 = 0.0;
for (; (e_66265 < 14.0); (e_66265 = (e_66265 + 1.0))) {
{
Value u_66266 = ({ const Value t153643 = T6_66256; ({ const Value t153644[] = {Value((e_66265 + 120.0))}; invoke(t153643, NM(61), SITE(93020), t153644, uint32_t(1)); }); }); double a2_66267 = ((-3.0) + (5.2 * num(u_66266)));
(void)({ const Value t153645 = P15_66257; ({ const Value t153646[] = {listed({listed({listed({Value(a2_66267), Value((0.15 + ({ double t153649 = (1.5 * std::sin((M_PI * num(u_66266)))); (t153649 * num(({ const Value t153647 = T6_66256; ({ const Value t153648[] = {Value((e_66265 + 140.0))}; invoke(t153647, NM(61), SITE(93021), t153648, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_66267 + 0.9)), ({ const Value t153650 = T6_66256; ({ const Value t153651[] = {Value(e_66265)}; invoke(t153650, NM(61), SITE(93022), t153651, uint32_t(1)); }); })), Value((0.3 + ({ double t153654 = (1.7 * std::sin((M_PI * num(u_66266)))); (t153654 * num(({ const Value t153652 = T6_66256; ({ const Value t153653[] = {Value((e_66265 + 160.0))}; invoke(t153652, NM(61), SITE(93023), t153653, uint32_t(1)); }); }))); })))})})}), ({ Value t153655 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t153655, Jmod(e_66265, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T6_66256, NM(302), SITE(93024))))))}; invoke(t153645, NM(210), SITE(93025), t153646, uint32_t(3)); }); });
}
} }
double on14_66258 = ({ double t153662 = ({ double t153660 = ({ Value t153659 = ({ const Value t153656 = get(K2_66254, NM(207), SITE(93026)); ({ const Value t153657[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t153656, NM(220), SITE(93027), t153657, uint32_t(4)); }); }); (num(t153659) * (1.0 - num(({ const Value t153658[] = {get(K2_66254, NM(488), SITE(93028)), Value(23.0), Value(23.9)}; call(G.ease_267, undefined, t153658, uint32_t(3)); })))); }); (t153660 * (less(get(K2_66254, NM(488), SITE(93029)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t153662 * (1.0 - num(({ const Value t153661[] = {get(get(K2_66254, NM(501), SITE(93030)), NM(489), SITE(93031)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t153661, uint32_t(3)); })))); });
if ((on14_66258 < 0.02)) {
return undefined;
}
(void)({ const Value t153663 = P15_66257; ({ const Value t153664[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on14_66258)), Value(0.1)}; invoke(t153663, NM(572), SITE(93032), t153664, uint32_t(6)); }); });
const Value t153665 = K2_66254; needObject(t153665); Value c2_66259 = get(t153665, NM(186), SITE(93033));
for (Walk t153666(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t153666.next();) { const Value t153667 = listOf(t153666.now()); Value w_66268 = element(t153667, 0.0); Value h4_66269 = element(t153667, 1.0); Value q1_66270 = element(t153667, 2.0);
{
(void)({ const Value t153668 = c2_66259; invoke(t153668, NM(119), SITE(93034), nullptr, uint32_t(0)); });
(void)({ const Value t153669 = c2_66259; ({ const Value t153670[] = {({ const Value t153671 = P15_66257; ({ const Value t153672[] = {Value((-num(w_66268)))}; invoke(t153671, NM(477), SITE(93035), t153672, uint32_t(1)); }); }), ({ const Value t153673 = P15_66257; ({ const Value t153674[] = {Value(0.4)}; invoke(t153673, NM(560), SITE(93036), t153674, uint32_t(1)); }); })}; invoke(t153669, NM(326), SITE(93037), t153670, uint32_t(2)); }); });
{ double e_66271 = 0.0;
for (; (e_66271 <= 8.0); (e_66271 = (e_66271 + 1.0))) {
{
double u_66272 = (e_66271 / 8.0);
(void)({ const Value t153676 = c2_66259; ({ const Value t153677[] = {({ const Value t153678 = P15_66257; ({ const Value t153679[] = {({ Value t153682 = ({ const Value t153680[] = {Value((-num(w_66268))), w_66268, Value(u_66272)}; call(G.mix3_265, undefined, t153680, uint32_t(3)); }); add(t153682, Value((0.14 * std::sin(({ double t153681 = (num(get(K2_66254, NM(502), SITE(93038))) * 9.0); (t153681 + e_66271); }))))); })}; invoke(t153678, NM(477), SITE(93039), t153679, uint32_t(1)); }); }), ({ const Value t153683 = P15_66257; ({ const Value t153684[] = {Value((0.4 + ({ double t153686 = (num(h4_66269) * Jpow(std::sin((M_PI * u_66272)), 0.7)); (t153686 * (truthy(double(i32(e_66271) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t153685 = (num(get(K2_66254, NM(502), SITE(93040))) * 11.0); (t153685 + (e_66271 * 2.0)); })))))); })))}; invoke(t153683, NM(560), SITE(93041), t153684, uint32_t(1)); }); })}; invoke(t153676, NM(276), SITE(93042), t153677, uint32_t(2)); }); });
}
} }
(void)({ const Value t153687 = c2_66259; ({ const Value t153688[] = {({ const Value t153689 = P15_66257; ({ const Value t153690[] = {w_66268}; invoke(t153689, NM(477), SITE(93043), t153690, uint32_t(1)); }); }), ({ const Value t153691 = P15_66257; ({ const Value t153692[] = {Value(0.4)}; invoke(t153691, NM(560), SITE(93044), t153692, uint32_t(1)); }); })}; invoke(t153687, NM(276), SITE(93045), t153688, uint32_t(2)); }); });
(void)({ const Value t153693 = c2_66259; invoke(t153693, NM(277), SITE(93046), nullptr, uint32_t(0)); });
(void)({ const Value t153696 = ({ const Value t153694 = K2_66254; ({ const Value t153695[] = {q1_66270, Value((0.82 * on14_66258))}; invoke(t153694, NM(555), SITE(93047), t153695, uint32_t(2)); }); }); set(c2_66259, NM(27), t153696, SITE(93048)); t153696; });
(void)({ const Value t153697 = c2_66259; invoke(t153697, NM(204), SITE(93049), nullptr, uint32_t(0)); });
}
}
{ double e_66273 = 0.0;
for (; (e_66273 < 8.0); (e_66273 = (e_66273 + 1.0))) {
(void)({ const Value t153699[] = {K2_66254, q2_66255, Value(({ double t153700 = ((e_66273 < 4.0) ? (-9.0) : 4.4); (t153700 + (Jmod(e_66273, 4.0) * 1.2)); })), made(SHAPE(1595), {Value(((e_66273 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_66273, 3.0) == 1.0) ? TX(1074) : ({ 0.0; undefined; })), Value(3.0), ({ Value t153701 = listed({TX(11699), TX(11752), TX(11781)}); element(t153701, Jmod(e_66273, 3.0)); })}), Value(e_66273)}; call(G.one5_1445, undefined, t153699, uint32_t(5)); });
} }
return undefined;
}
// placed2 49760
Value w10288(const Call& c) { (void)c;     Value J4_66537 = c[0]; Value x_66538 = c[1]; Value y_66539 = c[2]; 

return ({ Obj* t154129 = object(6); copyInto(t154129, J4_66537); t154129->put(NM(246), f10289(get(J4_66537, NM(246), SITE(93247)), x_66538, y_66539)); t154129->put(NM(254), f10289(get(J4_66537, NM(254), SITE(93248)), x_66538, y_66539)); t154129->put(NM(255), f10289(get(J4_66537, NM(255), SITE(93249)), x_66538, y_66539)); t154129->put(NM(257), ({ const Value t154130 = get(J4_66537, NM(257), SITE(93250)); ({ const Value t154131[] = {Value(function(w10290, "", 1, {x_66538, y_66539}, 2))}; invoke(t154130, NM(16), SITE(93251), t154131, uint32_t(1)); }); })); t154129->put(NM(258), ({ const Value t154132 = get(J4_66537, NM(258), SITE(93252)); ({ const Value t154133[] = {Value(function(w10291, "", 1, {x_66538, y_66539}, 2))}; invoke(t154132, NM(16), SITE(93253), t154133, uint32_t(1)); }); })); Value{t154129}; });
}
// clad2 49858
Value w10312(const Call& c) { Globals& G = *now_; (void)c;     Value o_66588 = c[0]; 
double id_66589 = double(i32(num(get(o_66588, NM(80), SITE(93292)))) | i32(0.0));
return made(SHAPE(1609), {({ Value t154217 = G.SKIN3_1542; element(t154217, ({ const Value t154214[] = {({ const Value t154216 = ({ Value t154215 = G.LOOK3_1551; element(t154215, get(o_66588, NM(256), SITE(93293))); }); truthy(t154216) ? t154216 : get(G.LOOK3_1551, NM(799), SITE(93294)); }), Value(id_66589), Value(1.0)}; call(G.of_1541, undefined, t154214, uint32_t(3)); })); }), ({ const Value t154218[] = {G.JACKET_1545, Value(id_66589), Value(2.0)}; call(G.of_1541, undefined, t154218, uint32_t(3)); }), ({ const Value t154219[] = {G.LEGS2_1547, Value(id_66589), Value(3.0)}; call(G.of_1541, undefined, t154219, uint32_t(3)); }), (truthy(get(o_66588, NM(297), SITE(93296))) ? ({ const Value t154220[] = {get(o_66588, NM(256), SITE(93295)), Value(id_66589)}; call(G.hairOf_1548, undefined, t154220, uint32_t(2)); }) : ({ const Value t154221[] = {G.HELM3_1546, Value(id_66589), Value(4.0)}; call(G.of_1541, undefined, t154221, uint32_t(3)); }))});
}
// send 51346
Value w10402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_66867 = c[0]; Value s2_66868 = c[1]; Value v_66869 = c[2]; Value here3_66870 = c[3]; Value st6_66871 = c[4]; 
Value T6_66872 = get(self, NM(790), SITE(93946)); Value Q6_66873 = get(T6_66872, NM(790), SITE(93947)); Value q2_66874 = element(Q6_66873, k_66867); Value S44_66875 = (equal(k_66867, TX(752)) ? ({ Obj* t154952 = object(2); copyInto(t154952, get(Q6_66873, NM(2980), SITE(93948))); copyInto(t154952, q2_66874); Value{t154952}; }) : q2_66874); Value e_66876 = ({ const Value t154953 = self; ({ const Value t154954[] = {S44_66875}; invoke(t154953, NM(1137), SITE(93949), t154954, uint32_t(1)); }); }); Value k0_66877 = element(e_66876, 0.0); double cap5_66878 = ((num(element(element(G.CAN_1626, k0_66877), 1.0)) / 3.6) * 0.97); Value name_66879 = element(G.KIND7_1671, k_66867); bool law_66880 = !equal(name_66879, TX(11825)); double lim9_66881 = (num(get(here3_66870, NM(733), SITE(93950))) / 3.6); Value moto2_66882 = get(T6_66872, NM(346), SITE(93951));
Box* over25_66883 = box((law_66880 ? ({ const Value t154955[] = {Value((1.0 + (0.08 * num(({ const Value t154956 = self; invoke(t154956, NM(1383), SITE(93952), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q6_66873, NM(159), SITE(93953)), 2.0)}; call(G.clamp4_264, undefined, t154955, uint32_t(3)); }) : ({ const Value t154957 = self; ({ Arr* t154958 = array(1); spread(t154958, get(S44_66875, NM(159), SITE(93954))); const Value t154958r = invoke(t154957, NM(664), SITE(93955), t154958->a, uint32_t(t154958->n)); keep(t154958); t154958r; }); }))); Box* free4_66884 = box(Value(Jmin(cap5_66878, (num(({ const Value t154959 = self; ({ Arr* t154960 = array(1); spread(t154960, get(S44_66875, NM(1513), SITE(93956))); const Value t154960r = invoke(t154959, NM(664), SITE(93957), t154960->a, uint32_t(t154960->n)); keep(t154960); t154960r; }); })) / 3.6))));
if (equal(name_66879, TX(11826))) {
(void)(free4_66884->v = Value(Jmin(cap5_66878, ({ Value t154963 = free4_66884->v; Jmax(num(t154963), (cap5_66878 * num(({ const Value t154961 = self; ({ const Value t154962[] = {Value(0.8), Value(0.985)}; invoke(t154961, NM(664), SITE(93958), t154962, uint32_t(2)); }); })))); }))));
}
double wild3_66885 = (law_66880 ? 1.12 : 1.5);
double W9_66887 = f10403(moto2_66882, free4_66884, T6_66872, here3_66870, wild3_66885, lim9_66881, over25_66883, cap5_66878);
bool ours3_66888 = less(({ const Value t154964 = self; invoke(t154964, NM(1383), SITE(93959), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_66888 && (std::fabs((W9_66887 - num(v_66869))) < 3.5))) {
{
if (!truthy(lim9_66881)) {
(void)(free4_66884->v = Value(Jmin(cap5_66878, num(add(v_66869, Value(6.0))))));
} else {
if (law_66880) {
(void)(over25_66883->v = Value(({ Value t154965 = element(get(Q6_66873, NM(159), SITE(93960)), 2.0); Jmin(num(t154965), (num(add(v_66869, Value(3.0))) / lim9_66881)); })));
} else {
(void)(over25_66883->v = Value(({ Value t154966 = add(element(get(S44_66875, NM(159), SITE(93961)), 1.0), Value(0.1)); Jmin(num(t154966), (num(add(v_66869, Value(5.0))) / lim9_66881)); })));
}
}
(void)(W9_66887 = f10403(moto2_66882, free4_66884, T6_66872, here3_66870, wild3_66885, lim9_66881, over25_66883, cap5_66878));
}
}
Value ahead3_66889 = add(add(get(T6_66872, NM(57), SITE(93962)), Value(2.0)), Value((std::fabs(num(v_66869)) * 2.5))); Value at19_66890 = (!ours3_66888 ? add(add(s2_66868, ahead3_66889), Value(40.0)) : (({ double t154968 = W9_66887; less(Value(t154968), add(v_66869, Value(1.2)), 1); }) ? Value((num(s2_66868) - num(({ const Value t154967[] = {Value(((W9_66887 - num(v_66869)) * 9.0)), add(Value(180.0), v_66869), Value(700.0)}; call(G.clamp4_264, undefined, t154967, uint32_t(3)); })))) : add(s2_66868, ahead3_66889)));
if ((less(at19_66890, s2_66868, 0) && ((num(v_66869) - W9_66887) > (-1.2)))) {
return Value(false);
}
Value o_66891 = ({ const Value t154969 = T6_66872; ({ const Value t154970[] = {at19_66890, Value((ours3_66888 ? 1.0 : (-1.0))), ({ const Value t154971 = get(T6_66872, NM(4), SITE(93963)); ({ const Value t154972[] = {at19_66890, Value(0.0)}; invoke(t154971, NM(81), SITE(93964), t154972, uint32_t(2)); }); }), Value(0.0), get(st6_66871, NM(1510), SITE(93965)), listed({k0_66877, Value(1.0), Value(1.0)}), Value(function(w10404, "", 1, {k0_66877, e_66876, S44_66875, name_66879, Value(reinterpret_cast<uint64_t>(over25_66883), 0), Value(reinterpret_cast<uint64_t>(free4_66884), 0), Value(cap5_66878), Value(wild3_66885), moto2_66882, Value(law_66880), self}, 2))}; invoke(t154969, NM(307), SITE(93966), t154970, uint32_t(7)); }); });
if (!truthy(o_66891)) {
return Value(false);
}
if ((std::fabs((num(get(o_66891, NM(103), SITE(93967))) - num(s2_66868))) < 100.0)) {
{
(void)({ const Value t154973 = get(T6_66872, NM(117), SITE(93968)); invoke(t154973, NM(79), SITE(93969), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t154974 = get(self, NM(1972), SITE(93970)); const Value t154975 = name_66879; const Value t154976 = element(t154974, t154975); const double t154977 = (num(t154976) + 1.0); put(t154974, t154975, Value(t154977)); t154977; });
return Value(true);
}
// function 52325
Value w10496(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_67350 = c.fn->held_()[0]; const double u_67360 = num(c.fn->held_()[1]); const double far8_67362 = num(c.fn->held_()[2]); const Value o_67359 = c.fn->held_()[3]; const Value T6_67349 = c.fn->held_()[4]; const Value want_67348 = c.fn->held_()[5]; Box* when2_67353 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_67352 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who3_67354 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_67363 = c[0]; Value n3_67364 = c[1]; 
double t0_67365 = Jmax(0.0, (({ double t156242 = ({ double t156241 = ({ Value t156240 = get(b_67363, NM(103), SITE(95356)); (num(t156240) - num(get(b_67363, NM(140), SITE(95357)))); }); (t156241 - num(get(me_67350, NM(103), SITE(95358)))); }); (t156242 - num(get(me_67350, NM(140), SITE(95359)))); }) / u_67360)); double t1_67366 = (num(({ double t156245 = ({ Value t156244 = ({ Value t156243 = get(b_67363, NM(103), SITE(95360)); add(t156243, get(b_67363, NM(140), SITE(95361))); }); (num(t156244) - num(get(me_67350, NM(103), SITE(95362)))); }); add(Value(t156245), get(me_67350, NM(140), SITE(95363))); })) / u_67360);
if (((t0_67365 > far8_67362) || (t1_67366 < 0.0))) {
return undefined;
}
double near15_67367 = ((({ double t156247 = ({ Value t156246 = get(b_67363, NM(103), SITE(95364)); (num(t156246) - num(get(b_67363, NM(140), SITE(95365)))); }); (t156247 - num(get(me_67350, NM(103), SITE(95366)))); }) < 0.0) ? 0.02 : t0_67365); Value y2_67368 = ({ const Value t156248 = self; ({ const Value t156249[] = {o_67359, b_67363, n3_67364, Value(near15_67367), Value(less(get(o_67359, NM(370), SITE(95367)), Value(0.0), 1))}; invoke(t156248, NM(2222), SITE(95368), t156249, uint32_t(5)); }); }); double dy_67369 = (num(({ const Value t156250 = self; ({ const Value t156251[] = {Value(near15_67367)}; invoke(t156250, NM(491), SITE(95369), t156251, uint32_t(1)); }); })) - num(y2_67368));
double p_67370 = (num(({ Value t156253 = ({ Value t156252 = get(b_67363, NM(4), SITE(95370)); add(t156252, get(me_67350, NM(4), SITE(95371))); }); add(t156253, Value(G.AIR3_1693)); })) - std::fabs(dy_67369));
bool home2_67371 = (((((less(get(o_67359, NM(370), SITE(95372)), Value(0.0), 0) && (dy_67369 < 0.0)) && (p_67370 > 0.0)) && less(get(T6_67349, NM(143), SITE(95373)), Value(0.3), 1)) && !truthy(({ const Value t156254 = get(get(T6_67349, NM(1512), SITE(95374)), NM(220), SITE(95375)); !truthy(t156254) ? t156254 : Value(!equal(get(get(T6_67349, NM(1512), SITE(95376)), NM(152), SITE(95377)), null)); }))) && ({ double t156260 = (num(({ Value t156257 = ({ const Value t156255 = self; ({ const Value t156256[] = {Value(near15_67367)}; invoke(t156255, NM(491), SITE(95378), t156256, uint32_t(1)); }); }); add(t156257, Value(p_67370)); })) - (2.0 * dy_67369)); less(Value(t156260), element(({ const Value t156258 = self; ({ const Value t156259[] = {Value((near15_67367 + 0.1))}; invoke(t156258, NM(673), SITE(95379), t156259, uint32_t(1)); }); }), 1.0), 0); }));
if (home2_67371) {
(void)(p_67370 = (p_67370 - (2.0 * dy_67369)));
}
if (((p_67370 <= 0.0) || ((p_67370 > 2.3) && !home2_67371))) {
return undefined;
}
double side8_67372 = (home2_67371 ? 1.0 : (((std::fabs(dy_67369) < 0.9) && (std::fabs((num(want_67348) - num(get(T6_67349, NM(143), SITE(95383))))) > 0.3)) ? Jsign((num(get(T6_67349, NM(143), SITE(95380))) - num(want_67348))) : ((std::fabs(dy_67369) > 0.25) ? Jsign(dy_67369) : ({ const double t156262 = Jsign(({ Value t156261 = get(me_67350, NM(8), SITE(95381)); (num(t156261) - num(get(b_67363, NM(8), SITE(95382)))); })); truthy(t156262) ? t156262 : 1.0; }))));
if (((t0_67365 < (num(when2_67353->v) - 0.05)) || ((std::fabs((t0_67365 - num(when2_67353->v))) <= 0.05) && ({ double t156263 = p_67370; (t156263 > std::fabs(num(need3_67352->v))); })))) {
{
(void)(when2_67353->v = Value(t0_67365));
(void)(need3_67352->v = Value((p_67370 * side8_67372)));
(void)(who3_67354->v = o_67359);
}
}
return undefined;
}
// function 52616
Value w10527(const Call& c) { (void)c;   const Value o_67549 = c.fn->held_()[0];  Value a2_67557 = c[0]; Value b_67558 = c[1]; 
return Value(({ double t156659 = std::fabs(({ Value t156657 = get(a2_67557, NM(103), SITE(95722)); (num(t156657) - num(get(o_67549, NM(103), SITE(95723)))); })); (t156659 - std::fabs(({ Value t156658 = get(b_67558, NM(103), SITE(95724)); (num(t156658) - num(get(o_67549, NM(103), SITE(95725)))); }))); }));
}
// keep 56062
Value w10752(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_68910 = c[0]; Value k_68911 = c[1]; Value f3_68912 = c[2]; Value most2_68913 = c[3]; 
Value v_68914 = ({ const Value t160988 = m3_68910; ({ const Value t160989[] = {k_68911}; invoke(t160988, NM(75), SITE(100624), t160989, uint32_t(1)); }); });
if (({ Value t160990 = v_68914; equal(t160990, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_68910, NM(111), SITE(100625)), most2_68913, 1)) {
(void)({ const Value t160991 = m3_68910; invoke(t160991, NM(530), SITE(100626), nullptr, uint32_t(0)); });
}
(void)({ const Value t160992 = m3_68910; ({ const Value t160993[] = {k_68911, (v_68914 = call(f3_68912, undefined, nullptr, uint32_t(0)))}; invoke(t160992, NM(76), SITE(100627), t160993, uint32_t(2)); }); });
}
}
return v_68914;
}
// function 56520
Value w10855(const Call& c) { (void)c;     Value m3_69437 = c[0]; 
return get(m3_69437, NM(2186), SITE(101024));
}
// constructor 60822
Value w11061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_69920 = c[0]; Value land2_69921 = c[1]; 
(void)({ const Value t162745 = w_69920; set(self, NM(4), t162745, SITE(101280)); t162745; });
(void)({ const Value t162746 = land2_69921; set(self, NM(104), t162746, SITE(101281)); t162746; });
(void)({ const bool t162747 = (equal(get(get(w_69920, NM(104), SITE(101282)), NM(80), SITE(101283)), TX(191)) && !truthy(get(w_69920, NM(482), SITE(101284)))); set(self, NM(606), Value(t162747), SITE(101285)); t162747; });
(void)({ const Value t162748 = listed({construct(global(NM(679), SITE(101286)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(101287)), nullptr, uint32_t(0))}); set(self, NM(329), t162748, SITE(101288)); t162748; });
(void)({ const Value t162749 = listed({construct(global(NM(679), SITE(101289)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(101290)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(101291)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(101292)), nullptr, uint32_t(0))}); set(self, NM(365), t162749, SITE(101293)); t162749; });
(void)({ const Value t162750 = (truthy(get(self, NM(606), SITE(101295))) ? construct(global(NM(306), SITE(101294)), nullptr, uint32_t(0)) : G.WHEELS_1984); set(self, NM(1555), t162750, SITE(101296)); t162750; });
return self;
}
// function 61294
Value w11137(const Call& c) { (void)c;   const Value home2_70208 = c.fn->held_()[0];  Value q5_70234 = c[0]; 
return Value(!equal(q5_70234, home2_70208));
}
// at19 62210
Value f11209(double u_70548, double v_70549, Value x_70544, Value d_70545, double a2_70546) { 
return listed({add(x_70544, Value((num(d_70545) * (u_70548 + (a2_70546 * v_70549))))), Value((0.26 + v_70549))});
}
// function 62921
Value w11260(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value lane3_70757 = c.fn->held_()[0]; const Value row9_70762 = c.fn->held_()[1];  Value g_70771 = c[0]; 
return listed({(less(get(g_70771, NM(174), SITE(102956)), Value(0.0), 0) ? get(g_70771, NM(1123), SITE(102954)) : get(g_70771, NM(103), SITE(102955))), get(g_70771, NM(85), SITE(102957)), (truthy(({ const bool t165243 = less(get(g_70771, NM(174), SITE(102959)), Value(0.0), 0); !t165243 ? Value(t165243) : ({ const Value t165242 = ({ const Value t165239 = ({ const Value t165237 = ({ const Value t165235 = get(self, NM(1062), SITE(102960)); !truthy(t165235) ? t165235 : Value(equal(lane3_70757, row9_70762)); }); !truthy(t165237) ? t165237 : Value(({ Value t165236 = get(get(self, NM(1062), SITE(102961)), NM(103), SITE(102962)); less(t165236, get(g_70771, NM(103), SITE(102963)), 1); })); }); !truthy(t165239) ? t165239 : Value(({ Value t165238 = get(get(self, NM(1062), SITE(102964)), NM(103), SITE(102965)); less(t165238, get(g_70771, NM(1123), SITE(102966)), 0); })); }); truthy(t165242) ? t165242 : ({ const Value t165240 = get(self, NM(117), SITE(102967)); ({ const Value t165241[] = {Value(function(w11261, "", 1, {g_70771, lane3_70757}, 2))}; invoke(t165240, NM(73), SITE(102968), t165241, uint32_t(1)); }); }); }); })) ? ({ const Value t165234[] = {get(g_70771, NM(85), SITE(102958))}; call(G.into_2025, undefined, t165234, uint32_t(1)); }) : Value(0.0))});
}
// try_ 63037
Value f11276(Value V5_70851, double far8_70852, double back6_70853, Value tightest_70854, Value g_70811, Value i_70812, Value solid3_70846) { Globals& G = *now_; 
Value rec_70855 = Value(array()); Value q2_70856 = ({ Value t165680 = element(G.YARD_2000, V5_70851); Value t165681 = get(i_70812, NM(103), SITE(103455)); f1165(g_70811, t165680, t165681, solid3_70846, Value(far8_70852), back6_70853, tightest_70854, rec_70855, Value(less(get(g_70811, NM(1068), SITE(103456)), Value(6.0), 1))); });
return (({ Value t165683 = get(q2_70856, NM(1072), SITE(103457)); equal(t165683, ({ 0.0; undefined; })); }) ? null : ({ Obj* t165682 = object(5); copyInto(t165682, q2_70856); t165682->put(NM(117), rec_70855); t165682->put(NM(428), V5_70851); t165682->put(NM(2697), tightest_70854); t165682->put(NM(158), Value(back6_70853)); Value{t165682}; }));
}
// function 63185
Value w11291(const Call& c) { (void)c;   const Value K2_70911 = c.fn->held_()[0]; const Value g_70913 = c.fn->held_()[1]; const Value z_70914 = c.fn->held_()[2];   
return ({ const Value t165768 = K2_70911; ({ const Value t165769[] = {g_70913, z_70914}; invoke(t165768, NM(1595), SITE(103562), t165769, uint32_t(2)); }); });
}
// function 67873
static Sleeper g11380(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71168 = c[0]; 
Value o_71169 = ({ const Value t166887 = S44_71168; ({ const Value t166888[] = {TX(1131), ({ const Value t166889 = S44_71168; ({ const Value t166890[] = {TX(13), TX(9)}; invoke(t166889, NM(1128), SITE(104386), t166890, uint32_t(2)); }); })}; invoke(t166887, NM(1129), SITE(104387), t166888, uint32_t(2)); }); }); Value d_71170 = ({ const Value t166891 = S44_71168; ({ const Value t166892[] = {({ const Value t166893[] = {S44_71168}; call(G.breed_2154, undefined, t166893, uint32_t(1)); }), o_71169}; invoke(t166891, NM(1130), SITE(104388), t166892, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166894 = o_71169; ({ const Value t166895[] = {Value(({ Value t166896 = get(S44_71168, NM(7), SITE(104389)); (num(t166896) - num(get(o_71169, NM(370), SITE(104390)))); })), get(S44_71168, NM(493), SITE(104391))}; invoke(t166894, NM(1127), SITE(104392), t166895, uint32_t(2)); }); })});
(void)({ const Value t166899 = ({ const Value t166897 = S44_71168; ({ const Value t166898[] = {TX(498), TX(499), TX(1209)}; invoke(t166897, NM(1128), SITE(104393), t166898, uint32_t(3)); }); }); set(o_71169, NM(361), t166899, SITE(104394)); t166899; });
(void)({ const Value t166900 = (equal(get(o_71169, NM(361), SITE(104395)), TX(498)) ? TX(498) : ({ 0.0; undefined; })); set(o_71169, NM(84), t166900, SITE(104396)); t166900; });
(void)(co_await Each{({ const Value t166901[] = {S44_71168, d_71170, ({ const Value t166902 = S44_71168; ({ const Value t166903[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t166902, NM(1128), SITE(104397), t166903, uint32_t(3)); }); })}; call(G.sniff_7500, undefined, t166901, uint32_t(3)); })});
(void)(co_await Each{({ const Value t166904[] = {S44_71168, d_71170}; call(G.pee_7501, undefined, t166904, uint32_t(2)); })});
if (truthy(({ const Value t166905 = S44_71168; ({ const Value t166906[] = {Value(0.3)}; invoke(t166905, NM(124), SITE(104398), t166906, uint32_t(1)); }); }))) {
{
(void)({ const bool t166907 = true; set(d_71170, NM(1132), Value(t166907), SITE(104399)); t166907; });
(void)(co_await Each{({ const Value t166908 = d_71170; ({ const Value t166909[] = {TX(500), Value(0.5)}; invoke(t166908, NM(1131), SITE(104400), t166909, uint32_t(2)); }); })});
(void)({ const double t166910 = (-num(get(d_71170, NM(370), SITE(104401)))); set(d_71170, NM(370), Value(t166910), SITE(104402)); t166910; });
(void)({ const Value t166911 = S44_71168; ({ const Value t166912[] = {TX(1821), get(d_71170, NM(7), SITE(104403)), get(d_71170, NM(493), SITE(104404)), made(SHAPE(1104), {Value(1.0)})}; invoke(t166911, NM(411), SITE(104405), t166912, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t166913 = S44_71168; ({ const Value t166914[] = {Value(1.2)}; invoke(t166913, NM(1069), SITE(104406), t166914, uint32_t(1)); }); })});
(void)({ const bool t166915 = false; set(d_71170, NM(1132), Value(t166915), SITE(104407)); t166915; });
}
}
(void)({ const Value t166916 = TX(500); set(o_71169, NM(361), t166916, SITE(104408)); t166916; });
(void)({ const Value t166917 = ({ 0.0; undefined; }); set(o_71169, NM(84), t166917, SITE(104409)); t166917; });
(void)(co_await Each{({ const Value t166918 = o_71169; ({ const Value t166919[] = {Value((equal(get(o_71169, NM(123), SITE(104410)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t166918, NM(143), SITE(104411), t166919, uint32_t(1)); }); })});
co_return undefined;
}
Value w11380(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11380(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68665
Value w11452(const Call& c) { (void)c;   const Value S44_71376 = c.fn->held_()[0];  Value a2_71381 = c[0]; Value i_71382 = c[1]; 
return ({ const Value t168528 = a2_71381; ({ const Value t168529[] = {Value(({ double t168530 = (num(get(S44_71376, NM(7), SITE(105540))) - 1.6); (t168530 + (num(i_71382) * 0.75)); })), ({ Value t168531 = get(S44_71376, NM(493), SITE(105541)); add(t168531, Value((0.05 * double(i32(num(i_71382)) & i32(1.0))))); })}; invoke(t168528, NM(1127), SITE(105542), t168529, uint32_t(2)); }); });
}
// function 68701
static Sleeper g11458(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71392 = c[0]; 
(void)({ const Value t168576 = S44_71392; ({ const Value t168577[] = {TX(1394), get(S44_71392, NM(7), SITE(105576)), add(get(S44_71392, NM(493), SITE(105577)), Value(0.05)), made(SHAPE(279), {TX(11938)})}; invoke(t168576, NM(411), SITE(105578), t168577, uint32_t(4)); }); });
Value a2_71393 = ({ const Value t168578 = S44_71392; ({ const Value t168579[] = {TX(1131), TX(13)}; invoke(t168578, NM(1129), SITE(105579), t168579, uint32_t(2)); }); }); Value b_71394 = ({ const Value t168580 = S44_71392; ({ const Value t168581[] = {TX(1131), TX(13)}; invoke(t168580, NM(1129), SITE(105580), t168581, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168582 = S44_71392; ({ const Value t168583[] = {({ const Value t168584 = a2_71393; ({ const Value t168585[] = {Value((num(get(S44_71392, NM(7), SITE(105581))) - 0.7)), get(S44_71392, NM(493), SITE(105582))}; invoke(t168584, NM(1127), SITE(105583), t168585, uint32_t(2)); }); }), ({ const Value t168586 = b_71394; ({ const Value t168587[] = {add(get(S44_71392, NM(7), SITE(105584)), Value(0.9)), get(S44_71392, NM(493), SITE(105585))}; invoke(t168586, NM(1127), SITE(105586), t168587, uint32_t(2)); }); })}; invoke(t168582, NM(292), SITE(105587), t168583, uint32_t(2)); }); })});
(void)({ const Value t168589 = ({ const Value t168588 = TX(1668); set(b_71394, NM(723), t168588, SITE(105588)); t168588; }); set(a2_71393, NM(723), t168589, SITE(105589)); t168589; });
(void)({ const double t168590 = (-1.0); set(b_71394, NM(370), Value(t168590), SITE(105590)); t168590; });
(void)(co_await Each{({ const Value t168591 = S44_71392; ({ const Value t168592[] = {({ const Value t168593 = a2_71393; ({ const Value t168594[] = {TX(1668), ({ const Value t168595 = S44_71392; ({ const Value t168596[] = {Value(20.0), Value(45.0)}; invoke(t168595, NM(126), SITE(105591), t168596, uint32_t(2)); }); })}; invoke(t168593, NM(1131), SITE(105592), t168594, uint32_t(2)); }); }), ({ const Value t168597 = b_71394; ({ const Value t168598[] = {TX(1668), Value(20.0)}; invoke(t168597, NM(1131), SITE(105593), t168598, uint32_t(2)); }); })}; invoke(t168591, NM(292), SITE(105594), t168592, uint32_t(2)); }); })});
(void)({ const double t168599 = 0.0; set(a2_71393, NM(723), Value(t168599), SITE(105595)); t168599; });
(void)(co_await Each{({ const Value t168600 = a2_71393; ({ const Value t168601[] = {TX(1079), Value(1.4)}; invoke(t168600, NM(1131), SITE(105596), t168601, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168602 = a2_71393; ({ const Value t168603[] = {TX(925), Value(3.0)}; invoke(t168602, NM(1131), SITE(105597), t168603, uint32_t(2)); }); })});
(void)({ const double t168604 = 0.0; set(b_71394, NM(723), Value(t168604), SITE(105598)); t168604; });
(void)(co_await Each{({ const Value t168605 = S44_71392; ({ const Value t168606[] = {({ const Value t168607 = a2_71393; ({ const Value t168608[] = {Value(1.0)}; invoke(t168607, NM(143), SITE(105599), t168608, uint32_t(1)); }); }), ({ const Value t168609 = b_71394; ({ const Value t168610[] = {Value(1.0)}; invoke(t168609, NM(143), SITE(105600), t168610, uint32_t(1)); }); })}; invoke(t168605, NM(292), SITE(105601), t168606, uint32_t(2)); }); })});
co_return undefined;
}
Value w11458(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11458(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69775
Value w11501(const Call& c) { (void)c;   const Value k_71566 = c.fn->held_()[0];  Value n3_71567 = c[0]; 
double v_71568 = (std::sin(({ double t169193 = (num(n3_71567) * 91.7); (t169193 + (num(k_71566) * 1000.0)); })) * 43758.5453);
return Value((v_71568 - std::floor(v_71568)));
}
// function 70452
Value w11622(const Call& c) { (void)c;   const Value P15_71951 = c.fn->held_()[0]; const Value a2_71950 = c.fn->held_()[1];  Value K2_71952 = c[0]; 
Value X_71953 = ({ Value t170319 = get(P15_71951, NM(103), SITE(107158)); add(t170319, get(a2_71950, NM(7), SITE(107159))); }); double m3_71954 = ({ Value t170321 = get(K2_71952, NM(116), SITE(107160)); (num(t170321) / num(({ Value t170320 = get(a2_71950, NM(493), SITE(107161)); add(t170320, get(K2_71952, NM(587), SITE(107162))); }))); });
return listed({get(a2_71950, NM(493), SITE(107163)), Value(function(w11623, "", 0, {K2_71952, a2_71950, X_71953, Value(m3_71954)}, 2))});
}
// table 70676
Value w11659(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72131 = c[0]; Value a2_72132 = c[1]; Value x_72133 = c[2]; Value y_72134 = c[3]; Value m3_72135 = c[4]; Value t_72136 = c[5]; Value line10_72137 = c[6]; 
Value P15_72138 = ({ const Value t170621[] = {K2_72131, a2_72132, x_72133, y_72134, m3_72135, line10_72137}; call(G.pen2_2212, undefined, t170621, uint32_t(6)); }); Value w_72139 = ({ const Value t170622[] = {({ const Value t170623 = get(a2_72132, NM(512), SITE(107348)); truthy(t170623) ? t170623 : TX(11989); })}; call(t_72136, undefined, t170622, uint32_t(1)); });
(void)({ const Value t170624 = P15_72138; ({ const Value t170625[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_72139}; invoke(t170624, NM(476), SITE(107349), t170625, uint32_t(5)); }); });
(void)({ const Value t170626 = P15_72138; ({ const Value t170627[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_72139, Value(0.07)}; invoke(t170626, NM(49), SITE(107350), t170627, uint32_t(3)); }); });
(void)({ const Value t170628 = P15_72138; ({ const Value t170629[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_72139, Value(0.07)}; invoke(t170628, NM(49), SITE(107351), t170629, uint32_t(3)); }); });
(void)({ const Value t170630 = P15_72138; ({ const Value t170631[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_72139}; invoke(t170630, NM(476), SITE(107352), t170631, uint32_t(5)); }); });
if (truthy(get(a2_72132, NM(1169), SITE(107353)))) {
for (Walk t170632(({ const Value t170634 = listed({listed({Value((-0.5)), TX(11990), Value(0.07)}), listed({Value((-0.2)), TX(519), Value(0.14)}), listed({Value(0.05), TX(887), Value(0.09)}), listed({Value(0.3), TX(11991), Value(0.06)}), listed({Value(0.55), TX(11721), Value(0.18)})}); ({ const Value t170635[] = {Value(0.0), get(a2_72132, NM(1169), SITE(107354))}; invoke(t170634, NM(74), SITE(107355), t170635, uint32_t(2)); }); })); t170632.next();) { const Value t170633 = listOf(t170632.now()); Value u_72140 = element(t170633, 0.0); Value q2_72141 = element(t170633, 1.0); Value h4_72142 = element(t170633, 2.0);
(void)({ const Value t170636 = P15_72138; ({ const Value t170637[] = {u_72140, Value(0.76), Value(0.14), h4_72142, ({ const Value t170638[] = {q2_72141}; call(t_72136, undefined, t170638, uint32_t(1)); })}; invoke(t170636, NM(476), SITE(107356), t170637, uint32_t(5)); }); });
}
}
return undefined;
}
// propeller 71214
Value w11723(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72606 = c[0]; Value x_72607 = c[1]; Value y_72608 = c[2]; Value m3_72609 = c[3]; Value d_72610 = c[4]; Value o_72611 = c[5]; 
double k_72612 = Jmax(num(m3_72609), 0.8);
(void)({ const Value t171466 = c2_72606; invoke(t171466, NM(35), SITE(107903), nullptr, uint32_t(0)); });
(void)({ const Value t171467 = c2_72606; ({ const Value t171468[] = {x_72607, y_72608}; invoke(t171467, NM(187), SITE(107904), t171468, uint32_t(2)); }); });
(void)({ const Value t171469 = c2_72606; ({ const Value t171470[] = {Value((num(d_72610) * k_72612)), Value(k_72612)}; invoke(t171469, NM(188), SITE(107905), t171470, uint32_t(2)); }); });
(void)({ const Value t171471 = get(o_72611, NM(190), SITE(107906)); set(c2_72606, NM(289), t171471, SITE(107907)); t171471; });
(void)({ const double t171472 = (0.7 / k_72612); set(c2_72606, NM(290), Value(t171472), SITE(107908)); t171472; });
(void)({ const Value t171473 = get(o_72611, NM(190), SITE(107909)); set(c2_72606, NM(27), t171473, SITE(107910)); t171473; });
(void)({ const Value t171474 = c2_72606; invoke(t171474, NM(119), SITE(107911), nullptr, uint32_t(0)); });
for (Walk t171475(listed({Value(2.5), Value(0.4)})); t171475.next();) { Value e_72613 = t171475.now();
{
(void)({ const Value t171476 = c2_72606; ({ const Value t171477[] = {add(e_72613, Value(0.28)), Value(1.25)}; invoke(t171476, NM(326), SITE(107912), t171477, uint32_t(2)); }); });
(void)({ const Value t171478 = c2_72606; ({ const Value t171479[] = {e_72613, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU21_2218)}; invoke(t171478, NM(275), SITE(107913), t171479, uint32_t(5)); }); });
}
}
(void)({ const Value t171480 = c2_72606; invoke(t171480, NM(204), SITE(107914), nullptr, uint32_t(0)); });
(void)({ const Value t171481 = c2_72606; invoke(t171481, NM(119), SITE(107915), nullptr, uint32_t(0)); });
(void)({ const Value t171482 = c2_72606; ({ const Value t171483[] = {Value(2.5), Value(0.5)}; invoke(t171482, NM(326), SITE(107916), t171483, uint32_t(2)); }); });
(void)({ const Value t171484 = c2_72606; ({ const Value t171485[] = {Value(2.5), Value(1.2)}; invoke(t171484, NM(276), SITE(107917), t171485, uint32_t(2)); }); });
(void)({ const Value t171486 = c2_72606; ({ const Value t171487[] = {Value(0.8), Value(0.5)}; invoke(t171486, NM(326), SITE(107918), t171487, uint32_t(2)); }); });
(void)({ const Value t171488 = c2_72606; ({ const Value t171489[] = {Value(0.4), Value(1.2)}; invoke(t171488, NM(276), SITE(107919), t171489, uint32_t(2)); }); });
(void)({ const Value t171490 = c2_72606; invoke(t171490, NM(291), SITE(107920), nullptr, uint32_t(0)); });
(void)({ const Value t171493 = ({ const Value t171491 = o_72611; ({ const Value t171492[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t171491, NM(178), SITE(107921), t171492, uint32_t(1)); }); }); set(c2_72606, NM(27), t171493, SITE(107922)); t171493; });
(void)({ const Value t171494 = c2_72606; invoke(t171494, NM(119), SITE(107923), nullptr, uint32_t(0)); });
(void)({ const Value t171495 = c2_72606; ({ const Value t171496[] = {Value(3.3), Value(0.3)}; invoke(t171495, NM(326), SITE(107924), t171496, uint32_t(2)); }); });
(void)({ const Value t171497 = c2_72606; ({ const Value t171498[] = {Value(3.4), Value((-0.35))}; invoke(t171497, NM(276), SITE(107925), t171498, uint32_t(2)); }); });
(void)({ const Value t171499 = c2_72606; ({ const Value t171500[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t171499, NM(327), SITE(107926), t171500, uint32_t(4)); }); });
(void)({ const Value t171501 = c2_72606; ({ const Value t171502[] = {Value(1.3), Value((-1.2))}; invoke(t171501, NM(276), SITE(107927), t171502, uint32_t(2)); }); });
(void)({ const Value t171503 = c2_72606; ({ const Value t171504[] = {Value((-0.6)), Value((-1.2))}; invoke(t171503, NM(276), SITE(107928), t171504, uint32_t(2)); }); });
(void)({ const Value t171505 = c2_72606; ({ const Value t171506[] = {Value((-3.4)), Value((-0.45))}; invoke(t171505, NM(276), SITE(107929), t171506, uint32_t(2)); }); });
(void)({ const Value t171507 = c2_72606; ({ const Value t171508[] = {Value((-4.3)), Value((-1.75))}; invoke(t171507, NM(276), SITE(107930), t171508, uint32_t(2)); }); });
(void)({ const Value t171509 = c2_72606; ({ const Value t171510[] = {Value((-4.75)), Value((-1.75))}; invoke(t171509, NM(276), SITE(107931), t171510, uint32_t(2)); }); });
(void)({ const Value t171511 = c2_72606; ({ const Value t171512[] = {Value((-4.4)), Value((-0.05))}; invoke(t171511, NM(276), SITE(107932), t171512, uint32_t(2)); }); });
(void)({ const Value t171513 = c2_72606; ({ const Value t171514[] = {Value((-1.0)), Value(0.6)}; invoke(t171513, NM(276), SITE(107933), t171514, uint32_t(2)); }); });
(void)({ const Value t171515 = c2_72606; ({ const Value t171516[] = {Value(2.4), Value(0.6)}; invoke(t171515, NM(276), SITE(107934), t171516, uint32_t(2)); }); });
(void)({ const Value t171517 = c2_72606; invoke(t171517, NM(277), SITE(107935), nullptr, uint32_t(0)); });
(void)({ const Value t171518 = c2_72606; invoke(t171518, NM(204), SITE(107936), nullptr, uint32_t(0)); });
(void)({ const Value t171519 = c2_72606; invoke(t171519, NM(291), SITE(107937), nullptr, uint32_t(0)); });
(void)({ const Value t171522 = ({ const Value t171520 = o_72611; ({ const Value t171521[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t171520, NM(178), SITE(107938), t171521, uint32_t(1)); }); }); set(c2_72606, NM(27), t171522, SITE(107939)); t171522; });
(void)({ const Value t171523 = c2_72606; invoke(t171523, NM(119), SITE(107940), nullptr, uint32_t(0)); });
(void)({ const Value t171524 = c2_72606; ({ const Value t171525[] = {Value(1.7), Value((-0.5))}; invoke(t171524, NM(326), SITE(107941), t171525, uint32_t(2)); }); });
(void)({ const Value t171526 = c2_72606; ({ const Value t171527[] = {Value(1.2), Value((-1.05))}; invoke(t171526, NM(276), SITE(107942), t171527, uint32_t(2)); }); });
(void)({ const Value t171528 = c2_72606; ({ const Value t171529[] = {Value((-0.7)), Value((-1.05))}; invoke(t171528, NM(276), SITE(107943), t171529, uint32_t(2)); }); });
(void)({ const Value t171530 = c2_72606; ({ const Value t171531[] = {Value((-1.0)), Value((-0.5))}; invoke(t171530, NM(276), SITE(107944), t171531, uint32_t(2)); }); });
(void)({ const Value t171532 = c2_72606; invoke(t171532, NM(277), SITE(107945), nullptr, uint32_t(0)); });
(void)({ const Value t171533 = c2_72606; invoke(t171533, NM(204), SITE(107946), nullptr, uint32_t(0)); });
(void)({ const Value t171536 = ({ const Value t171534 = o_72611; ({ const Value t171535[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t171534, NM(178), SITE(107947), t171535, uint32_t(1)); }); }); set(c2_72606, NM(27), t171536, SITE(107948)); t171536; });
(void)({ const Value t171537 = c2_72606; ({ const Value t171538[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t171537, NM(46), SITE(107949), t171538, uint32_t(4)); }); });
(void)({ const Value t171539 = c2_72606; ({ const Value t171540[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t171539, NM(46), SITE(107950), t171540, uint32_t(4)); }); });
(void)({ const double t171541 = 0.5; set(c2_72606, NM(30), Value(t171541), SITE(107951)); t171541; });
(void)({ const Value t171542 = c2_72606; invoke(t171542, NM(119), SITE(107952), nullptr, uint32_t(0)); });
(void)({ const Value t171543 = c2_72606; ({ const Value t171544[] = {Value(3.5), Value((-1.0))}; invoke(t171543, NM(326), SITE(107953), t171544, uint32_t(2)); }); });
(void)({ const Value t171545 = c2_72606; ({ const Value t171546[] = {Value(3.5), Value(1.0)}; invoke(t171545, NM(276), SITE(107954), t171546, uint32_t(2)); }); });
(void)({ const Value t171547 = c2_72606; invoke(t171547, NM(291), SITE(107955), nullptr, uint32_t(0)); });
(void)({ const double t171548 = 1.0; set(c2_72606, NM(30), Value(t171548), SITE(107956)); t171548; });
(void)({ const Value t171549 = c2_72606; invoke(t171549, NM(40), SITE(107957), nullptr, uint32_t(0)); });
if (less(get(o_72611, NM(65), SITE(107958)), Value(0.1), 1)) {
(void)({ const Value t171550[] = {c2_72606, x_72607, y_72608, o_72611}; call(G.blink_2221, undefined, t171550, uint32_t(4)); });
}
return undefined;
}
// herdsman 72369
Value w11765(const Call& c) { (void)c;     Value m3_72838 = c[0]; Value K2_72839 = c[1]; 
return ({ Obj* t172154 = object(6); copyInto(t172154, ({ const Value t172155 = K2_72839; ({ const Value t172156[] = {get(m3_72838, NM(256), SITE(108488))}; invoke(t172155, NM(631), SITE(108489), t172156, uint32_t(1)); }); })); t172154->put(NM(84), TX(1389)); t172154->put(NM(297), Value(2.0)); t172154->put(NM(469), TX(2172)); t172154->put(NM(370), Value(1.0)); t172154->put(NM(496), (truthy(get(m3_72838, NM(220), SITE(108491))) ? Value(((num(get(m3_72838, NM(302), SITE(108490))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t172154}; });
}
// function 73805
Value w11914(const Call& c) { (void)c;     const Value t173064 = listOf(c[0]); Value z_73509 = element(t173064, 0.0); Value gap3_73510 = element(t173064, 1.0); Value far8_73511 = element(t173064, 2.0); Value i_73512 = c[1]; 
return listed({made(SHAPE(1833), {TX(1804), Value((num(z_73509) * 1.04)), Value((num(gap3_73510) * 1.7)), (truthy(far8_73511) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far8_73511) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_73512, Value((less(i_73512, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1833), {TX(1805), z_73509, gap3_73510, (truthy(far8_73511) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far8_73511) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_73512, Value((less(i_73512, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// ask 74104
Value w11936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73626 = c[0]; Value seen4_73627 = c[1]; Value light5_73628 = c[2]; Value order3_73629 = c[3]; 
(void)({ const Value t173394 = get(self, NM(126), SITE(108898)); set(q2_73626, NM(3167), t173394, SITE(108899)); t173394; });
(void)({ const Value t173395 = light5_73628; set(q2_73626, NM(189), t173395, SITE(108900)); t173395; });
(void)({ const Value t173397 = ({ const Value t173396 = get(light5_73628, NM(428), SITE(108901)); !t173396.none() ? t173396 : Value(G.FORMS3_2331); }); set(q2_73626, NM(428), t173397, SITE(108902)); t173397; });
(void)({ const Value t173399 = ({ const Value t173398 = get(light5_73628, NM(456), SITE(108903)); truthy(t173398) ? t173398 : Value(0.0); }); set(q2_73626, NM(456), t173399, SITE(108904)); t173399; });
(void)({ const Value t173400 = seen4_73627; set(q2_73626, NM(1320), t173400, SITE(108905)); t173400; });
if (!truthy(get(q2_73626, NM(60), SITE(108906)))) {
{
double v_73632 = ((num(seen4_73627) * num(({ const Value t173401 = order3_73629; !t173401.none() ? t173401 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(2133), SITE(108907))) && less(Value(v_73632), get(self, NM(2526), SITE(108908)), 1))) {
{
(void)({ const double t173402 = v_73632; set(self, NM(2526), Value(t173402), SITE(108909)); t173402; });
(void)({ const Value t173403 = q2_73626; set(self, NM(3159), t173403, SITE(108910)); t173403; });
}
}
return null;
}
}
double wait_73630 = ({ Value t173404 = get(self, NM(126), SITE(108911)); (num(t173404) - num(get(q2_73626, NM(81), SITE(108912)))); }); Value due2_73631 = (truthy(({ const Value t173411 = get(q2_73626, NM(907), SITE(108921)); !truthy(t173411) ? t173411 : Value(!truthy(get(q2_73626, NM(1390), SITE(108922)))); })) ? Value(({ double t173410 = (({ Value t173405 = get(q2_73626, NM(126), SITE(108913)); !equal(t173405, get(get(light5_73628, NM(207), SITE(108914)), NM(126), SITE(108915))); }) ? (wait_73630 / 14.0) : 0.0); (t173410 + ({ double t173409 = ({ double t173408 = ({ Value t173406 = get(self, NM(502), SITE(108916)); (num(t173406) - num(get(q2_73626, NM(3168), SITE(108917)))); }); (t173408 / (({ Value t173407 = get(q2_73626, NM(3166), SITE(108918)); !equal(t173407, get(q2_73626, NM(655), SITE(108919))); }) ? 1.1 : 2.2)); }); (t173409 * (truthy(get(q2_73626, NM(129), SITE(108920))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen4_73627));
if (((less(due2_73631, Value(1.0), 1) && less(due2_73631, get(self, NM(1236), SITE(108923)), 1)) && !equal(({ Value t173413; t173413 = ({ const Value t173414 = get(self, NM(3158), SITE(108924)); if (t173414.none()) goto L173412; get(t173414, NM(806), SITE(108925)); }); L173412: t173413; }), q2_73626))) {
{
(void)({ const Value t173415 = due2_73631; set(self, NM(1236), t173415, SITE(108926)); t173415; });
(void)({ const Value t173416 = q2_73626; set(self, NM(456), t173416, SITE(108927)); t173416; });
}
}
return (truthy(({ const Value t173417 = get(q2_73626, NM(907), SITE(108928)); !truthy(t173417) ? t173417 : Value(!truthy(get(q2_73626, NM(1390), SITE(108929)))); })) ? q2_73626 : null);
}
// turbo 77918
Value w12202(const Call& c) { Globals& G = *now_; (void)c;     Value p_75518 = c[0]; Value t178180 = c[1]; if (t178180.undef()) t178180 = Value(object()); Value s2_75519 = t178180; 
Value C7_75520 = (truthy(get(s2_75519, NM(1390), SITE(112990))) ? TX(1835) : TX(12099)); Value H7_75521 = (truthy(get(s2_75519, NM(1390), SITE(112991))) ? TX(12100) : G.RUST_2407);
(void)({ const Value t178181 = p_75518; ({ const Value t178182[] = {TX(12101), H7_75521}; invoke(t178181, NM(550), SITE(112992), t178182, uint32_t(2)); }); });
(void)({ const Value t178183 = p_75518; ({ const Value t178184[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(12102)}; invoke(t178183, NM(171), SITE(112993), t178184, uint32_t(4)); }); });
(void)({ const Value t178185 = p_75518; ({ const Value t178186[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1840)}; invoke(t178185, NM(61), SITE(112994), t178186, uint32_t(5)); }); });
(void)({ const Value t178187 = p_75518; ({ const Value t178188[] = {Value(0.085), Value(0.1), Value(0.085), C7_75520}; invoke(t178187, NM(171), SITE(112995), t178188, uint32_t(4)); }); });
(void)({ const Value t178189 = p_75518; ({ const Value t178190[] = {Value(0.085), Value(0.1), Value(0.045), TX(1833)}; invoke(t178189, NM(171), SITE(112996), t178190, uint32_t(4)); }); });
(void)({ const Value t178191 = p_75518; ({ const Value t178192[] = {Value(0.085), Value(0.1), Value(function(w12203, "", 1, {}, 2)), ({ const Value t178193 = get(s2_75519, NM(412), SITE(112997)); truthy(t178193) ? t178193 : Value(0.0); })}; invoke(t178191, NM(664), SITE(112998), t178192, uint32_t(4)); }); });
(void)({ const Value t178194 = p_75518; ({ const Value t178195[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C7_75520}; invoke(t178194, NM(124), SITE(112999), t178195, uint32_t(2)); }); });
return undefined;
}
// vice 77998
Value w12212(const Call& c) { Globals& G = *now_; (void)c;     Value p_75556 = c[0]; 
(void)({ const Value t178314 = p_75556; ({ const Value t178315[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5932)}; invoke(t178314, NM(61), SITE(113059), t178315, uint32_t(5)); }); });
(void)({ const Value t178316 = p_75556; ({ const Value t178317[] = {TX(12112), TX(1834)}; invoke(t178316, NM(550), SITE(113060), t178317, uint32_t(2)); }); });
(void)({ const Value t178318 = p_75556; ({ const Value t178319[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1834)}; invoke(t178318, NM(61), SITE(113061), t178319, uint32_t(5)); }); });
(void)({ const Value t178320 = p_75556; ({ const Value t178321[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL4_2406, Value(0.02)}; invoke(t178320, NM(570), SITE(113062), t178321, uint32_t(3)); }); });
(void)({ const Value t178322 = p_75556; ({ const Value t178323[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL4_2406, Value(0.012)}; invoke(t178322, NM(117), SITE(113063), t178323, uint32_t(3)); }); });
(void)({ const Value t178324 = p_75556; ({ const Value t178325[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL4_2406}; invoke(t178324, NM(61), SITE(113064), t178325, uint32_t(5)); }); });
(void)({ const Value t178326 = p_75556; ({ const Value t178327[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL4_2406}; invoke(t178326, NM(61), SITE(113065), t178327, uint32_t(5)); }); });
return undefined;
}
// rest 78347
Value w12265(const Call& c) { (void)c;      
return Value(0.0);
}
// rgb7 80315
Value w12404(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76353 = c[0]; Value a2_76354 = c[1]; Value b_76355 = c[2]; 
double l_76356 = Jpow(num(({ Value t180030 = add(L5_76353, Value((0.3963377774 * num(a2_76354)))); add(t180030, Value((0.2158037573 * num(b_76355)))); })), 3.0); double m3_76357 = Jpow(({ double t180031 = (num(L5_76353) - (0.1055613458 * num(a2_76354))); (t180031 - (0.0638541728 * num(b_76355))); }), 3.0); double s2_76358 = Jpow(({ double t180032 = (num(L5_76353) - (0.0894841775 * num(a2_76354))); (t180032 - (1.291485548 * num(b_76355))); }), 3.0);
return listed({({ const Value t180033[] = {Value((((4.0767416621 * l_76356) - (3.3077115913 * m3_76357)) + (0.2309699292 * s2_76358)))}; call(G.s8_2564, undefined, t180033, uint32_t(1)); }), ({ const Value t180034[] = {Value(((((-1.2684380046) * l_76356) + (2.6097574011 * m3_76357)) - (0.3413193965 * s2_76358)))}; call(G.s8_2564, undefined, t180034, uint32_t(1)); }), ({ const Value t180035[] = {Value(((((-0.0041960863) * l_76356) - (0.7034186147 * m3_76357)) + (1.707614701 * s2_76358)))}; call(G.s8_2564, undefined, t180035, uint32_t(1)); })});
}
// begin 80915
Value w12441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_76489 = c[0]; Value sig_76490 = c[1]; 
if (!equal(d_76489, get(self, NM(550), SITE(114221)))) {
(void)({ const Value t180308 = self; invoke(t180308, NM(530), SITE(114222), nullptr, uint32_t(0)); });
}
(void)({ const Value t180309 = d_76489; set(self, NM(550), t180309, SITE(114223)); t180309; });
(void)({ const Value t180310 = sig_76490; set(self, NM(2700), t180310, SITE(114224)); t180310; });
({ const Value t180311 = self; const Value t180313 = get(t180311, NM(126), SITE(114225)); const double t180314 = (num(t180313) + 1.0); set(t180311, NM(126), Value(t180314), SITE(114226)); t180314; });
(void)({ const double t180315 = 320000.0; set(self, NM(12), Value(t180315), SITE(114227)); t180315; });
(void)({ const double t180317 = ({ const double t180316 = 0.0; set(self, NM(610), Value(t180316), SITE(114228)); t180316; }); set(self, NM(93), Value(t180317), SITE(114229)); t180317; });
if ((Jmod(num(get(self, NM(126), SITE(114230))), 40.0) == 0.0)) {
{
for (Walk t180318(get(self, NM(302), SITE(114231))); t180318.next();) { const Value t180319 = listOf(t180318.now()); Value k_76491 = element(t180319, 0.0); Value e_76492 = element(t180319, 1.0);
if (({ double t180322 = ({ Value t180320 = get(self, NM(126), SITE(114232)); (num(t180320) - num(get(e_76492, NM(3167), SITE(114233)))); }); (t180322 > (({ Value t180321 = get(self, NM(3247), SITE(114234)); less(t180321, Value((G.MOST9_2611 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t180323 = self; ({ const Value t180324[] = {k_76491, e_76492}; invoke(t180323, NM(1122), SITE(114235), t180324, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(2239), SITE(114236)), NM(111), SITE(114237)), Value(4000.0), 1)) {
(void)({ const Value t180325 = get(self, NM(2239), SITE(114238)); invoke(t180325, NM(530), SITE(114239), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// liveOf 81840
Value w12516(const Call& c) { Globals& G = *now_; (void)c;     Value w_76977 = c[0]; 
return ({ const Value t181332[] = {w_76977}; call(G.landOf_2667, undefined, t181332, uint32_t(1)); });
}
// kit2 86842
Value w12534(const Call& c) { (void)c;     Value K2_77092 = c[0]; Value T6_77093 = c[1]; Value o_77094 = c[2]; 
return ({ const Value t181539 = global(NM(50), SITE(115001)); ({ const Value t181540[] = {f477(K2_77092, T6_77093, o_77094), made(SHAPE(507), {K2_77092})}; invoke(t181539, NM(55), SITE(115002), t181540, uint32_t(2)); }); });
}
// function 87466
Value w12580(const Call& c) { (void)c;   const double N8_77496 = num(c.fn->held_()[0]); const Value i_77487 = c.fn->held_()[1]; const double z1_77494 = num(c.fn->held_()[2]); const Value K2_77486 = c.fn->held_()[3]; const Value s0_77493 = c.fn->held_()[4]; const double dir_77489 = num(c.fn->held_()[5]);  Value __77505 = c[0]; Value e_77506 = c[1]; 
return f12579((num(e_77506) / N8_77496), i_77487, z1_77494, K2_77486, s0_77493, dir_77489);
}
// observatory 87599
Value w12588(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77575 = c[0]; Value i_77576 = c[1]; Value T6_77577 = c[2]; 
Value P15_77578 = f477(K2_77575, T6_77577, made(SHAPE(963), {({ const Value t182964 = K2_77575; ({ const Value t182965[] = {Value(0.8), get(T6_77577, NM(302), SITE(115853))}; invoke(t182964, NM(34), SITE(115854), t182965, uint32_t(2)); }); })}));
(void)({ const Value t182966 = P15_77578; ({ const Value t182967[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_2698}; invoke(t182966, NM(562), SITE(115855), t182967, uint32_t(2)); }); });
(void)({ const Value t182968 = P15_77578; ({ const Value t182969[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t182968, NM(476), SITE(115856), t182969, uint32_t(5)); }); });
(void)({ const Value t182970 = P15_77578; ({ const Value t182971[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t182972 = P15_77578; ({ const Value t182973[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t182972, NM(565), SITE(115857), t182973, uint32_t(1)); }); })}; invoke(t182970, NM(562), SITE(115858), t182971, uint32_t(2)); }); });
(void)({ const Value t182974 = P15_77578; ({ const Value t182975[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_77576, NM(492), SITE(115859))}; invoke(t182974, NM(569), SITE(115860), t182975, uint32_t(9)); }); });
(void)({ const Value t182976 = P15_77578; ({ const Value t182977[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t182976, NM(570), SITE(115861), t182977, uint32_t(5)); }); });
Value l_77579 = Value(array());
{ double e_77580 = 0.0;
for (; (e_77580 <= 12.0); (e_77580 = (e_77580 + 1.0))) {
{
double u_77581 = ((M_PI * e_77580) / 12.0);
(void)({ const Value t182979 = l_77579; ({ const Value t182980[] = {listed({Value((12.0 + (std::cos(u_77581) * 6.6))), Value((10.0 + (std::sin(u_77581) * 6.4)))})}; invoke(t182979, NM(2), SITE(115862), t182980, uint32_t(1)); }); });
}
} }
(void)({ const Value t182981 = P15_77578; ({ const Value t182982[] = {l_77579, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t182981, NM(562), SITE(115863), t182982, uint32_t(2)); }); });
(void)({ const Value t182983 = P15_77578; ({ const Value t182984[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P15_77578, NM(190), SITE(115864)), Value(0.8)}; invoke(t182983, NM(210), SITE(115865), t182984, uint32_t(3)); }); });
return undefined;
}
// lift 87684
Value w12613(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77662 = c[0]; Value i_77663 = c[1]; Value from4_77664 = c[2]; Value to2_77665 = c[3]; 
const Value t183087 = K2_77662; needObject(t183087); Value c2_77666 = get(t183087, NM(186), SITE(115954)); Value css12_77667 = get(t183087, NM(555), SITE(115955)); Value L5_77668 = get(t183087, NM(207), SITE(115956)); Value R6_77669 = ({ const Value t183088[] = {K2_77662, i_77663}; call(G.ropeOf_2728, undefined, t183088, uint32_t(2)); }); Value cols3_77670 = ({ const Value t183089 = K2_77662; ({ const Value t183090[] = {({ const Value t183091 = K2_77662; ({ const Value t183092[] = {({ const Value t183093 = get(K2_77662, NM(207), SITE(115957)); ({ const Value t183094[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t183093, NM(193), SITE(115958), t183094, uint32_t(1)); }); }), get(get(K2_77662, NM(207), SITE(115959)), NM(104), SITE(115960)), Value((0.4 * num(get(get(K2_77662, NM(207), SITE(115961)), NM(65), SITE(115962)))))}; invoke(t183091, NM(556), SITE(115963), t183092, uint32_t(3)); }); })}; invoke(t183089, NM(555), SITE(115964), t183090, uint32_t(1)); }); });
if ((({ double t183104 = ({ Value t183103 = ({ const Value t183095 = K2_77662; ({ const Value t183096[] = {({ const Value t183097 = R6_77669; ({ const Value t183098[] = {to2_77665}; invoke(t183097, NM(477), SITE(115965), t183098, uint32_t(1)); }); }), to2_77665}; invoke(t183095, NM(592), SITE(115966), t183096, uint32_t(2)); }); }); Jmin(num(t183103), num(({ const Value t183099 = K2_77662; ({ const Value t183100[] = {({ const Value t183101 = R6_77669; ({ const Value t183102[] = {from4_77664}; invoke(t183101, NM(477), SITE(115967), t183102, uint32_t(1)); }); }), from4_77664}; invoke(t183099, NM(592), SITE(115968), t183100, uint32_t(2)); }); }))); }); less(Value(t183104), add(get(K2_77662, NM(595), SITE(115969)), Value(90.0)), 1); }) || ({ double t183114 = ({ Value t183113 = ({ const Value t183105 = K2_77662; ({ const Value t183106[] = {({ const Value t183107 = R6_77669; ({ const Value t183108[] = {to2_77665}; invoke(t183107, NM(477), SITE(115970), t183108, uint32_t(1)); }); }), to2_77665}; invoke(t183105, NM(592), SITE(115971), t183106, uint32_t(2)); }); }); Jmax(num(t183113), num(({ const Value t183109 = K2_77662; ({ const Value t183110[] = {({ const Value t183111 = R6_77669; ({ const Value t183112[] = {from4_77664}; invoke(t183111, NM(477), SITE(115972), t183112, uint32_t(1)); }); }), from4_77664}; invoke(t183109, NM(592), SITE(115973), t183110, uint32_t(2)); }); }))); }); (t183114 < (num(get(get(K2_77662, NM(476), SITE(115974)), NM(7), SITE(115975))) - 90.0)); }))) {
return undefined;
}
for (Walk t183115(listed({Value(3.4), Value((-3.4))})); t183115.next();) { Value d_77672 = t183115.now();
{
(void)({ const Value t183116 = c2_77666; invoke(t183116, NM(119), SITE(115976), nullptr, uint32_t(0)); });
double n3_77673 = 22.0;
{ double e_77674 = 0.0;
for (; (e_77674 <= n3_77673); (e_77674 = (e_77674 + 1.0))) {
{
Value z_77675 = add(from4_77664, Value(({ double t183118 = (num(to2_77665) - num(from4_77664)); (t183118 * Jpow((e_77674 / n3_77673), 1.6)); })));
(void)({ const Value t183119 = c2_77666; const Value t183120 = element(t183119, (truthy(e_77674) ? TX(257) : TX(258))); ({ const Value t183121[] = {({ const Value t183122 = K2_77662; ({ const Value t183123[] = {add(({ const Value t183124 = R6_77669; ({ const Value t183125[] = {z_77675}; invoke(t183124, NM(477), SITE(115977), t183125, uint32_t(1)); }); }), d_77672), z_77675}; invoke(t183122, NM(592), SITE(115978), t183123, uint32_t(2)); }); }), ({ const Value t183126 = K2_77662; ({ const Value t183127[] = {({ const Value t183128 = R6_77669; ({ const Value t183129[] = {z_77675}; invoke(t183128, NM(8), SITE(115979), t183129, uint32_t(1)); }); }), z_77675}; invoke(t183126, NM(593), SITE(115980), t183127, uint32_t(2)); }); })}; call(t183120, t183119, t183121, uint32_t(2)); }); });
}
} }
(void)({ const Value t183130 = cols3_77670; set(c2_77666, NM(289), t183130, SITE(115981)); t183130; });
(void)({ const double t183131 = (less(from4_77664, Value(100.0), 0) ? 1.1 : 0.8); set(c2_77666, NM(290), Value(t183131), SITE(115982)); t183131; });
(void)({ const Value t183132 = c2_77666; invoke(t183132, NM(291), SITE(115983), nullptr, uint32_t(0)); });
}
}
Value draw5_77671 = Value(array());
for (Walk t183133(G.TOWERS_2727); t183133.next();) { const Value t183134 = listOf(t183133.now()); Value z_77676 = element(t183134, 0.0); Value h4_77677 = element(t183134, 1.0);
if ((less(z_77676, from4_77664, 3) && less(z_77676, to2_77665, 0))) {
(void)({ const Value t183135 = draw5_77671; ({ const Value t183136[] = {listed({z_77676, Value(0.0), h4_77677})}; invoke(t183135, NM(2), SITE(115984), t183136, uint32_t(1)); }); });
}
}
if (((less(get(K2_77662, NM(488), SITE(115985)), Value(7.6), 1) && less(get(K2_77662, NM(488), SITE(115986)), Value(22.5), 0)) && less(get(get(K2_77662, NM(501), SITE(115987)), NM(578), SITE(115988)), Value(19.0), 0))) {
{
double len3_77678 = 936.0; double gap3_77679 = 62.0; double go4_77680 = (num(get(K2_77662, NM(502), SITE(115989))) * 5.0);
for (Walk t183137(listed({Value(1.0), Value((-1.0))})); t183137.next();) { Value d_77681 = t183137.now();
{ double e_77682 = 0.0;
for (; (e_77682 < std::ceil((len3_77678 / gap3_77679))); (e_77682 = (e_77682 + 1.0))) {
{
double u_77683 = Jmod((Jmod(({ double t183140 = ({ double t183139 = (e_77682 * gap3_77679); (t183139 + (go4_77680 * num(d_77681))); }); (t183140 + (less(d_77681, Value(0.0), 1) ? 0.0 : 31.0)); }), len3_77678) + len3_77678), len3_77678); double z_77684 = (4.0 + u_77683);
if (((less(Value(z_77684), from4_77664, 3) && less(Value(z_77684), to2_77665, 0)) && (z_77684 > 11.0))) {
(void)({ const Value t183141 = draw5_77671; ({ const Value t183142[] = {listed({Value(z_77684), d_77681, Value(e_77682)})}; invoke(t183141, NM(2), SITE(115990), t183142, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t183143(({ const Value t183145 = draw5_77671; ({ const Value t183146[] = {Value(function(w12614, "", 2, {}, 2))}; invoke(t183145, NM(78), SITE(115991), t183146, uint32_t(1)); }); })); t183143.next();) { const Value t183144 = listOf(t183143.now()); Value z_77687 = element(t183144, 0.0); Value d_77688 = element(t183144, 1.0); Value e_77689 = element(t183144, 2.0);
{
double m3_77690 = ({ Value t183147 = get(K2_77662, NM(116), SITE(115992)); (num(t183147) / num(add(z_77687, get(K2_77662, NM(587), SITE(115993))))); }); Value mat5_77691 = ({ const Value t183148[] = {K2_77662, Value(Jmax(num(z_77687), 60.0))}; call(G.matAt2_2716, undefined, t183148, uint32_t(2)); }); Value X_77692 = ({ Value t183151 = ({ const Value t183149 = R6_77669; ({ const Value t183150[] = {z_77687}; invoke(t183149, NM(477), SITE(115994), t183150, uint32_t(1)); }); }); add(t183151, Value((num(d_77688) * 3.4))); }); Value P15_77693 = f477(K2_77662, made(SHAPE(88), {({ const Value t183152 = K2_77662; ({ const Value t183153[] = {X_77692, z_77687}; invoke(t183152, NM(592), SITE(115995), t183153, uint32_t(2)); }); }), ({ const Value t183154 = K2_77662; ({ const Value t183155[] = {(truthy(d_77688) ? ({ const Value t183156 = R6_77669; ({ const Value t183157[] = {z_77687}; invoke(t183156, NM(8), SITE(115996), t183157, uint32_t(1)); }); }) : ({ const Value t183158 = get(K2_77662, NM(104), SITE(115997)); ({ const Value t183159[] = {X_77692, z_77687}; invoke(t183158, NM(81), SITE(115998), t183159, uint32_t(2)); }); })), z_77687}; invoke(t183154, NM(593), SITE(115999), t183155, uint32_t(2)); }); }), Value(m3_77690), mat5_77691, ({ const Value t183160[] = {({ const Value t183161 = K2_77662; ({ const Value t183162[] = {get(K2_77662, NM(49), SITE(116000)), get(L5_77668, NM(579), SITE(116001)), ({ const Value t183163 = K2_77662; ({ const Value t183164[] = {Value(Jmax(num(z_77687), 60.0))}; invoke(t183163, NM(589), SITE(116002), t183164, uint32_t(1)); }); })}; invoke(t183161, NM(556), SITE(116003), t183162, uint32_t(3)); }); }), Value(0.7)}; call(css12_77667, undefined, t183160, uint32_t(2)); }), Value(function(w12615, "r", 1, {i_77663, e_77689}, 2))}), undefined);
if (!truthy(d_77688)) {
{
(void)({ const Value t183165 = P15_77693; ({ const Value t183166[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_77689, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t183165, NM(570), SITE(116004), t183166, uint32_t(6)); }); });
(void)({ const Value t183167 = P15_77693; ({ const Value t183168[] = {Value((-4.4)), Value((num(e_77689) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t183167, NM(476), SITE(116005), t183168, uint32_t(5)); }); });
for (Walk t183169(listed({Value((-3.4)), Value(3.4)})); t183169.next();) { Value q3_77696 = t183169.now();
(void)({ const Value t183170 = P15_77693; ({ const Value t183171[] = {Value((num(q3_77696) - 1.1)), Value((num(e_77689) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t183170, NM(476), SITE(116006), t183171, uint32_t(5)); }); });
}
(void)({ const Value t183172 = P15_77693; ({ const Value t183173[] = {Value(0.0), add(e_77689, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t183172, NM(133), SITE(116007), t183173, uint32_t(5)); }); });
continue;
}
}
Value q2_77694 = ({ Value t183175 = G.TINT_2713; element(t183175, Jmod(num(({ Value t183174 = get(i_77663, NM(492), SITE(116008)); add(t183174, Value((truthy(Jmod(num(e_77689), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t183176 = P15_77693; ({ const Value t183177[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_77690)))}; invoke(t183176, NM(210), SITE(116009), t183177, uint32_t(3)); }); });
(void)({ const Value t183178 = P15_77693; ({ const Value t183179[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_77694}; invoke(t183178, NM(562), SITE(116010), t183179, uint32_t(2)); }); });
(void)({ const Value t183180 = P15_77693; ({ const Value t183181[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t183182[] = {({ const Value t183183 = K2_77662; ({ const Value t183184[] = {({ const Value t183185 = K2_77662; ({ const Value t183186[] = {({ const Value t183187 = L5_77668; ({ const Value t183188[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t183187, NM(193), SITE(116011), t183188, uint32_t(1)); }); }), get(L5_77668, NM(579), SITE(116012)), Value(0.3)}; invoke(t183185, NM(556), SITE(116013), t183186, uint32_t(3)); }); }), G.WARM4_1157, Value((0.55 * num(({ const Value t183189 = L5_77668; ({ const Value t183190[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t183189, NM(220), SITE(116014), t183190, uint32_t(4)); }); }))))}; invoke(t183183, NM(556), SITE(116015), t183184, uint32_t(3)); }); })}; call(css12_77667, undefined, t183182, uint32_t(1)); })}; invoke(t183180, NM(562), SITE(116016), t183181, uint32_t(2)); }); });
if ((m3_77690 > 5.0)) {
{
{ double u_77697 = 0.0;
for (; (u_77697 < 3.0); (u_77697 = (u_77697 + 1.0))) {
if (less(({ const Value t183192[] = {get(i_77663, NM(492), SITE(116017)), e_77689, Value(u_77697)}; call(G.hash_268, undefined, t183192, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t183193 = P15_77693; ({ const Value t183194[] = {Value(((-0.62) + (u_77697 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t183193, NM(349), SITE(116018), t183194, uint32_t(5)); }); });
(void)({ const Value t183195 = P15_77693; ({ const Value t183196[] = {Value(((-0.84) + (u_77697 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t183198 = G.SUITS__2730; element(t183198, Jmod(({ double t183197 = (num(e_77689) * 3.0); (t183197 + u_77697); }), 6.0)); }), Value(false)}; invoke(t183195, NM(476), SITE(116019), t183196, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t183199 = P15_77693; ({ const Value t183200[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P15_77693, NM(190), SITE(116020)), Value(1.0)}; invoke(t183199, NM(210), SITE(116021), t183200, uint32_t(3)); }); });
if (truthy(({ const Value t183201[] = {K2_77662}; call(G.snowy_2718, undefined, t183201, uint32_t(1)); }))) {
(void)({ const Value t183202 = P15_77693; ({ const Value t183203[] = {({ const Value t183204 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t183205[] = {Value(function(w12616, "", 1, {}, 2))}; invoke(t183204, NM(16), SITE(116022), t183205, uint32_t(1)); }); }), ({ Value t183206 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t183206, Jmod(num(e_77689), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_77690)))}; invoke(t183202, NM(210), SITE(116023), t183203, uint32_t(3)); }); });
} else {
if (less(({ const Value t183207[] = {get(i_77663, NM(492), SITE(116024)), e_77689, Value(9.0)}; call(G.hash_268, undefined, t183207, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t183208(listed({Value((-0.45)), Value(0.45)})); t183208.next();) { Value a2_77699 = t183208.now();
(void)({ const Value t183209 = P15_77693; ({ const Value t183210[] = {a2_77699, Value((-3.3)), Value(0.33), null}; invoke(t183209, NM(349), SITE(116025), t183210, uint32_t(4)); }); });
}
(void)({ const Value t183211 = P15_77693; ({ const Value t183212[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t183211, NM(210), SITE(116026), t183212, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 89347
Value w12792(const Call& c) { Globals& G = *now_; (void)c;     Value e_78442 = c[0]; 
return ({ const Value t184780 = ({ const Value t184779[] = {e_78442}; call(G.open4_2803, undefined, t184779, uint32_t(1)); }); !truthy(t184780) ? t184780 : Value(less(get(get(e_78442, NM(501), SITE(116995)), NM(42), SITE(116996)), Value(1450.0), 1)); });
}
// function 89557
Value w12810(const Call& c) { (void)c;   const Value k_78502 = c.fn->held_()[0]; const Value dx_78500 = c.fn->held_()[1]; const Value n3_78504 = c.fn->held_()[2];  Value v_78505 = c[0]; Value i_78506 = c[1]; 
if (((equal(k_78502, TX(2089)) || (equal(k_78502, TX(11862)) && (Jmod(num(i_78506), 7.0) == 5.0))) || (((equal(k_78502, TX(89)) || equal(k_78502, TX(473))) || equal(k_78502, TX(393))) && !truthy(double(i32(num(i_78506)) & i32(1.0)))))) {
(void)({ const double t184979 = num(({ const Value t184977 = add(v_78505, dx_78500); ({ const Value t184978[] = {Value(3.0)}; invoke(t184977, NM(437), SITE(117118), t184978, uint32_t(1)); }); })); put(n3_78504, i_78506, Value(t184979)); t184979; });
}
return undefined;
}
// neonText 89668
Value w12829(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78574 = c[0]; Value P15_78575 = c[1]; Value t_78576 = c[2]; Value a2_78577 = c[3]; Value b_78578 = c[4]; Value h4_78579 = c[5]; Value col_78580 = c[6]; Value t185097 = c[7]; if (t185097.undef()) t185097 = Value(1.0); Value on14_78581 = t185097; Value t185098 = c[8]; if (t185098.undef()) t185098 = TX(11); Value al_78582 = t185098; 
double n3_78583 = (num(get(get(K2_78574, NM(207), SITE(117193)), NM(65), SITE(117194))) * num(on14_78581)); const Value t185099 = K2_78574; needObject(t185099); Value c2_78584 = get(t185099, NM(186), SITE(117195));
if (((num(h4_78579) * num(get(P15_78575, NM(302), SITE(117196)))) < 3.4)) {
return undefined;
}
(void)({ const Value t185102 = ({ const Value t185100 = K2_78574; ({ const Value t185101[] = {Value((num(h4_78579) * num(get(P15_78575, NM(302), SITE(117197))))), Value(700.0)}; invoke(t185100, NM(586), SITE(117198), t185101, uint32_t(2)); }); }); set(c2_78584, NM(26), t185102, SITE(117199)); t185102; });
(void)({ const Value t185103 = al_78582; set(c2_78584, NM(31), t185103, SITE(117200)); t185103; });
Value q2_78585 = ({ const Value t185104[] = {Value(n3_78583), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t185104, uint32_t(3)); });
if ((n3_78583 > 0.02)) {
{
(void)({ const Value t185107 = ({ const Value t185105 = K2_78574; ({ const Value t185106[] = {col_78580, Value((0.3 * n3_78583))}; invoke(t185105, NM(555), SITE(117201), t185106, uint32_t(2)); }); }); set(c2_78584, NM(289), t185107, SITE(117202)); t185107; });
(void)({ const double t185108 = 3.0; set(c2_78584, NM(290), Value(t185108), SITE(117203)); t185108; });
(void)({ const Value t185109 = c2_78584; ({ const Value t185110[] = {t_78576, ({ const Value t185111 = P15_78575; ({ const Value t185112[] = {a2_78577}; invoke(t185111, NM(477), SITE(117204), t185112, uint32_t(1)); }); }), ({ const Value t185113 = P15_78575; ({ const Value t185114[] = {b_78578}; invoke(t185113, NM(560), SITE(117205), t185114, uint32_t(1)); }); })}; invoke(t185109, NM(1895), SITE(117206), t185110, uint32_t(3)); }); });
}
}
(void)({ const Value t185127 = ({ const Value t185115 = K2_78574; ({ const Value t185116[] = {({ const Value t185117 = K2_78574; ({ const Value t185118[] = {({ const Value t185119 = K2_78574; ({ const Value t185120[] = {({ const Value t185121 = get(K2_78574, NM(207), SITE(117207)); ({ const Value t185122[] = {({ const Value t185123 = K2_78574; ({ const Value t185124[] = {col_78580, G.WHITE11_2818, Value(0.3)}; invoke(t185123, NM(556), SITE(117208), t185124, uint32_t(3)); }); })}; invoke(t185121, NM(193), SITE(117209), t185122, uint32_t(1)); }); }), get(get(K2_78574, NM(207), SITE(117210)), NM(104), SITE(117211)), Value(0.15)}; invoke(t185119, NM(556), SITE(117212), t185120, uint32_t(3)); }); }), ({ const Value t185125 = K2_78574; ({ const Value t185126[] = {col_78580, G.WHITE11_2818, Value(0.45)}; invoke(t185125, NM(556), SITE(117213), t185126, uint32_t(3)); }); }), q2_78585}; invoke(t185117, NM(556), SITE(117214), t185118, uint32_t(3)); }); }), Value((1.0 - ((num(q2_78585) * 0.7) * (1.0 - n3_78583))))}; invoke(t185115, NM(555), SITE(117215), t185116, uint32_t(2)); }); }); set(c2_78584, NM(27), t185127, SITE(117216)); t185127; });
(void)({ const Value t185128 = c2_78584; ({ const Value t185129[] = {t_78576, ({ const Value t185130 = P15_78575; ({ const Value t185131[] = {a2_78577}; invoke(t185130, NM(477), SITE(117217), t185131, uint32_t(1)); }); }), ({ const Value t185132 = P15_78575; ({ const Value t185133[] = {b_78578}; invoke(t185132, NM(560), SITE(117218), t185133, uint32_t(1)); }); })}; invoke(t185128, NM(33), SITE(117219), t185129, uint32_t(3)); }); });
(void)({ const Value t185134 = TX(13); set(c2_78584, NM(31), t185134, SITE(117220)); t185134; });
(void)({ const double t185135 = 1.0; set(c2_78584, NM(290), Value(t185135), SITE(117221)); t185135; });
return undefined;
}
// typeOf 92108
Value w13043(const Call& c) { (void)c;     Value K2_79712 = c[0]; Value t_79713 = c[1]; 
return get(({ const Value t188047 = get(K2_79712, NM(500), SITE(118973)); ({ const Value t188048[] = {Value((num(({ Value t188049 = get(t_79713, NM(103), SITE(118974)); add(t188049, get(t_79713, NM(101), SITE(118975))); })) / 2.0))}; invoke(t188047, NM(480), SITE(118976), t188048, uint32_t(1)); }); }), NM(199), SITE(118977));
}
// night 92322
Value w13057(const Call& c) { (void)c;     Value e_79755 = c[0]; 
return Value(less(get(e_79755, NM(65), SITE(119029)), Value(0.75), 1));
}
// cliffhouse 93741
Value w13156(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80180 = c[0]; Value i_80181 = c[1]; Value T6_80182 = c[2]; 
Value P15_80183 = ({ const Value t188961[] = {K2_80180, T6_80182, made(SHAPE(1565), {({ const Value t188962 = K2_80180; ({ const Value t188963[] = {Value(0.95), get(T6_80182, NM(302), SITE(119486))}; invoke(t188962, NM(34), SITE(119487), t188963, uint32_t(2)); }); }), Value((less(({ const Value t188964 = T6_80182; ({ const Value t188965[] = {Value(1.0)}; invoke(t188964, NM(61), SITE(119488), t188965, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188961, uint32_t(3)); }); Value s2_80184 = get(i_80181, NM(492), SITE(119489)); Value l_80185 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_80187 = 0.0;
for (; (e_80187 <= 10.0); (e_80187 = (e_80187 + 1.0))) {
(void)({ const Value t188967 = l_80185; ({ const Value t188968[] = {listed({Value(((-66.0) + (e_80187 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t188969[] = {s2_80184, Value(e_80187)}; call(G.hash_268, undefined, t188969, uint32_t(2)); })))))})}; invoke(t188967, NM(2), SITE(119490), t188968, uint32_t(1)); }); });
} }
(void)({ const Value t188970 = l_80185; ({ const Value t188971[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t188970, NM(2), SITE(119491), t188971, uint32_t(7)); }); });
(void)({ const Value t188972[] = {K2_80180, P15_80183, l_80185, G.RED11_2980, Value(9.0), Value(0.28)}; call(G.beds_2990, undefined, t188972, uint32_t(6)); });
(void)({ const Value t188973 = P15_80183; ({ const Value t188974[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t188973, NM(562), SITE(119492), t188974, uint32_t(3)); }); });
Value st6_80186 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_80188 = 0.0;
for (; (e_80188 < 9.0); (e_80188 = (e_80188 + 1.0))) {
{
double a2_80189 = ((-40.0) + (e_80188 * 9.4)); double h4_80190 = (4.0 + (6.0 * num(({ const Value t188976[] = {s2_80184, Value(e_80188), Value(4.0)}; call(G.hash_268, undefined, t188976, uint32_t(3)); })))); double w_80191 = (6.0 + (2.6 * num(({ const Value t188977[] = {s2_80184, Value(e_80188), Value(5.0)}; call(G.hash_268, undefined, t188977, uint32_t(3)); }))));
if ((e_80188 == 3.0)) {
{
(void)({ const Value t188978 = P15_80183; ({ const Value t188979[] = {Value(a2_80189), Value(14.0), Value(6.0), Value(13.0), st6_80186, Value(5.0)}; invoke(t188978, NM(570), SITE(119493), t188979, uint32_t(6)); }); });
(void)({ const Value t188980 = P15_80183; ({ const Value t188981[] = {Value((a2_80189 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t188980, NM(569), SITE(119494), t188981, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t188982 = P15_80183; ({ const Value t188983[] = {Value(a2_80189), Value(14.0), Value(w_80191), Value(h4_80190), (truthy(double(i32(e_80188) & i32(1.0))) ? st6_80186 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t188982, NM(476), SITE(119495), t188983, uint32_t(5)); }); });
(void)({ const Value t188984 = P15_80183; ({ const Value t188985[] = {Value((a2_80189 + 1.4)), Value(15.4), Value(2.0), Value(((h4_80190 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t188984, NM(569), SITE(119496), t188985, uint32_t(10)); }); });
}
} }
(void)({ const Value t188986 = P15_80183; ({ const Value t188987[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t188986, NM(210), SITE(119497), t188987, uint32_t(3)); }); });
(void)({ const Value t188988 = P15_80183; ({ const Value t188989[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t188988, NM(567), SITE(119498), t188989, uint32_t(3)); }); });
return undefined;
}
// function 94024
Value w13181(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80344 = c.fn->held_()[0]; const Value T6_80346 = c.fn->held_()[1]; const Value i_80345 = c.fn->held_()[2];   
Value P15_80347 = ({ const Value t189461[] = {K2_80344, T6_80346}; call(G.kit3_2978, undefined, t189461, uint32_t(2)); });
(void)({ const Value t189462 = P15_80347; ({ const Value t189463[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t189462, NM(562), SITE(119808), t189463, uint32_t(2)); }); });
(void)({ const Value t189464 = P15_80347; ({ const Value t189465[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t189466 = P15_80347; ({ const Value t189467[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t189466, NM(565), SITE(119809), t189467, uint32_t(1)); }); })}; invoke(t189464, NM(562), SITE(119810), t189465, uint32_t(2)); }); });
(void)({ const Value t189468 = P15_80347; ({ const Value t189469[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t189470 = K2_80344; ({ const Value t189471[] = {({ const Value t189472 = K2_80344; ({ const Value t189473[] = {({ const Value t189474 = get(K2_80344, NM(207), SITE(119811)); ({ const Value t189475[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t189474, NM(193), SITE(119812), t189475, uint32_t(1)); }); }), G.WARM4_1157, Value((0.6 * num(({ const Value t189476 = get(K2_80344, NM(207), SITE(119813)); ({ const Value t189477[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t189476, NM(220), SITE(119814), t189477, uint32_t(4)); }); }))))}; invoke(t189472, NM(556), SITE(119815), t189473, uint32_t(3)); }); })}; invoke(t189470, NM(555), SITE(119816), t189471, uint32_t(1)); }); })}; invoke(t189468, NM(562), SITE(119817), t189469, uint32_t(2)); }); });
(void)({ const Value t189478 = P15_80347; ({ const Value t189479[] = {({ const Value t189480 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t189481[] = {Value(function(w13182, "", 1, {}, 2))}; invoke(t189480, NM(16), SITE(119818), t189481, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t189478, NM(210), SITE(119819), t189479, uint32_t(3)); }); });
(void)({ const Value t189482 = P15_80347; ({ const Value t189483[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t189482, NM(562), SITE(119820), t189483, uint32_t(2)); }); });
(void)({ const Value t189484 = P15_80347; ({ const Value t189485[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t189484, NM(210), SITE(119821), t189485, uint32_t(3)); }); });
(void)({ const Value t189486 = P15_80347; ({ const Value t189487[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_80345, NM(492), SITE(119822))}; invoke(t189486, NM(569), SITE(119823), t189487, uint32_t(9)); }); });
for (Walk t189488(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t189488.next();) { Value a2_80349 = t189488.now();
(void)({ const Value t189489[] = {P15_80347, a2_80349, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_80349)) & i32(15.0)))}; call(G.palm2_2703, undefined, t189489, uint32_t(5)); });
}
return undefined;
}
// planepole 95710
Value w13363(const Call& c) { (void)c;     Value K2_81393 = c[0]; Value q2_81394 = c[1]; Value T6_81395 = c[2]; 
Value P15_81396 = f477(K2_81393, T6_81395, made(SHAPE(272), {Value((less(({ const Value t192216 = T6_81395; ({ const Value t192217[] = {Value(1.0)}; invoke(t192216, NM(61), SITE(121520), t192217, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t192218 = P15_81396; ({ const Value t192219[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t192218, NM(476), SITE(121521), t192219, uint32_t(5)); }); });
(void)({ const Value t192220 = P15_81396; ({ const Value t192221[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t192220, NM(562), SITE(121522), t192221, uint32_t(2)); }); });

(void)({ const Value t192222 = P15_81396; ({ const Value t192223[] = {f13364(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t192222, NM(562), SITE(121523), t192223, uint32_t(2)); }); });
(void)({ const Value t192224 = P15_81396; ({ const Value t192225[] = {f13364(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t192224, NM(562), SITE(121524), t192225, uint32_t(2)); }); });
(void)({ const Value t192226 = P15_81396; ({ const Value t192227[] = {f13364(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t192226, NM(562), SITE(121525), t192227, uint32_t(3)); }); });
(void)({ const Value t192228 = P15_81396; ({ const Value t192229[] = {f13364(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t192228, NM(562), SITE(121526), t192229, uint32_t(3)); }); });
(void)({ const Value t192230 = P15_81396; ({ Arr* t192231 = array(4); spread(t192231, element(f13364(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t192231->push(Value(0.32)); t192231->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t192231->push(Value(false)); const Value t192231r = invoke(t192230, NM(349), SITE(121527), t192231->a, uint32_t(t192231->n)); keep(t192231); t192231r; }); });
return undefined;
}
// function 96549
Value w13450(const Call& c) { Globals& G = *now_; (void)c;     Value u_81948 = c[0]; 
double a2_81949 = ((num(u_81948) * G.TAU8_1155) + 0.1); double r4_81950 = (truthy(double(i32(Jround((num(u_81948) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_81949) * r4_81950))), Value((17.4 + (std::sin(a2_81949) * r4_81950)))});
}
// fever 97656
Value w13547(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194458[] = {Value(6.0), G.fever_3065}; call(G.set6_3053, undefined, t194458, uint32_t(2)); });
}
// aloe 97656
Value w13555(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194468[] = {Value(6.0), G.aloe_3074}; call(G.set6_3053, undefined, t194468, uint32_t(2)); });
}
// zebras 98001
Value w13586(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82568 = c[0]; Value q2_82569 = c[1]; Value T6_82570 = c[2]; 
(void)f2981(K2_82568, q2_82569, T6_82570, TX(1792), ({ const Value t194671[] = {T6_82570, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_3098, undefined, t194671, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// pan 98799
Value w13714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83176 = c[0]; Value i_83177 = c[1]; Value T6_83178 = c[2]; 
const Value t196349 = K2_83176; needObject(t196349); Value c2_83179 = get(t196349, NM(186), SITE(123968)); Value PX_83180 = get(t196349, NM(592), SITE(123969)); Value PY_83181 = get(t196349, NM(593), SITE(123970)); Value L5_83182 = get(t196349, NM(207), SITE(123971)); Value y_83183 = ({ const Value t196350 = get(K2_83176, NM(104), SITE(123972)); ({ const Value t196351[] = {get(i_83177, NM(103), SITE(123973)), get(i_83177, NM(493), SITE(123974))}; invoke(t196350, NM(81), SITE(123975), t196351, uint32_t(2)); }); });
if (!truthy(({ const Value t196352[] = {K2_83176, i_83177, Value((-240.0)), Value(240.0)}; call(G.wide2_3118, undefined, t196352, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t196353 = c2_83179; invoke(t196353, NM(119), SITE(123976), nullptr, uint32_t(0)); });
{ double e_83184 = 0.0;
for (; (e_83184 <= 20.0); (e_83184 = (e_83184 + 1.0))) {
{
double a2_83185 = ({ double t196355 = (e_83184 / 20.0); (t196355 * G.TAU39_3084); });
(void)({ const Value t196356 = c2_83179; const Value t196357 = element(t196356, (truthy(e_83184) ? TX(257) : TX(258))); ({ const Value t196358[] = {({ const Value t196359[] = {add(get(i_83177, NM(103), SITE(123977)), Value((std::cos(a2_83185) * 230.0))), add(get(i_83177, NM(493), SITE(123978)), Value((std::sin(a2_83185) * 70.0)))}; call(PX_83180, undefined, t196359, uint32_t(2)); }), Value((num(({ const Value t196360[] = {Value((num(y_83183) - 0.5)), add(get(i_83177, NM(493), SITE(123979)), Value((std::sin(a2_83185) * 70.0)))}; call(PY_83181, undefined, t196360, uint32_t(2)); })) - 1.0))}; call(t196357, t196356, t196358, uint32_t(2)); }); });
}
} }
(void)({ const Value t196361 = c2_83179; invoke(t196361, NM(277), SITE(123980), nullptr, uint32_t(0)); });
(void)({ const Value t196368 = ({ const Value t196362 = K2_83176; ({ const Value t196363[] = {({ const Value t196364 = K2_83176; ({ const Value t196365[] = {get(i_83177, NM(493), SITE(123981)), ({ const Value t196366 = L5_83182; ({ const Value t196367[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t196366, NM(193), SITE(123982), t196367, uint32_t(1)); }); })}; invoke(t196364, NM(372), SITE(123983), t196365, uint32_t(2)); }); }), Value(0.92)}; invoke(t196362, NM(555), SITE(123984), t196363, uint32_t(2)); }); }); set(c2_83179, NM(27), t196368, SITE(123985)); t196368; });
(void)({ const Value t196369 = c2_83179; invoke(t196369, NM(204), SITE(123986), nullptr, uint32_t(0)); });
if (less(({ const Value t196370[] = {K2_83176}; call(G.green2_3127, undefined, t196370, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t196371[] = {K2_83176, i_83177, Value((-120.0)), Value(110.0), Value((num(get(i_83177, NM(493), SITE(123987))) - 24.0)), add(get(i_83177, NM(493), SITE(123988)), Value(24.0)), Value((num(y_83183) - 0.4)), Value(0.8)}; call(G.flatWater_3123, undefined, t196371, uint32_t(8)); });
} else {
if ((less(get(get(K2_83176, NM(501), SITE(123989)), NM(490), SITE(123990)), Value(27.0), 1) && less(get(L5_83182, NM(576), SITE(123991)), Value(0.5), 1))) {
{
(void)({ const Value t196374 = ({ const Value t196372 = K2_83176; ({ const Value t196373[] = {get(L5_83182, NM(579), SITE(123992)), Value(0.5)}; invoke(t196372, NM(555), SITE(123993), t196373, uint32_t(2)); }); }); set(c2_83179, NM(27), t196374, SITE(123994)); t196374; });
{ double e_83186 = 0.0;
for (; (e_83186 < 6.0); (e_83186 = (e_83186 + 1.0))) {
(void)({ const Value t196376 = c2_83179; ({ const Value t196377[] = {({ const Value t196378[] = {Value(({ double t196381 = ({ double t196379 = (num(get(i_83177, NM(103), SITE(123995))) - 160.0); (t196379 + (e_83186 * 60.0)); }); (t196381 + (8.0 * std::sin(({ double t196380 = (num(get(K2_83176, NM(502), SITE(123996))) * 0.4); (t196380 + e_83186); })))); })), get(i_83177, NM(493), SITE(123997))}; call(PX_83180, undefined, t196378, uint32_t(2)); }), ({ Value t196383 = add(({ const Value t196382[] = {y_83183, add(get(i_83177, NM(493), SITE(123998)), Value(40.0))}; call(PY_83181, undefined, t196382, uint32_t(2)); }), Value(1.0)); add(t196383, Value(double(i32(e_83186) & i32(1.0)))); }), Value((50.0 * num(get(T6_83178, NM(302), SITE(123999))))), Value(1.2)}; invoke(t196376, NM(46), SITE(124000), t196377, uint32_t(4)); }); });
} }
}
}
}
{ double j_83187 = 0.0;
for (; (j_83187 < 6.0); (j_83187 = (j_83187 + 1.0))) {
(void)({ const Value t196385 = K2_83176; ({ const Value t196386[] = {((j_83187 < 4.0) ? TX(13043) : TX(13042)), Value(({ double t196387 = (num(get(i_83177, NM(103), SITE(124001))) - 40.0); (t196387 + (j_83187 * 15.0)); })), get(i_83177, NM(493), SITE(124002)), made(SHAPE(2035), {Value((truthy(double(i32(j_83187) & i32(1.0))) ? 1.0 : (-1.0))), get(K2_83176, NM(502), SITE(124003))})}; invoke(t196385, NM(1152), SITE(124004), t196386, uint32_t(4)); }); });
} }
return undefined;
}
// pitch 99025
Value w13737(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83315 = c[0]; Value i_83316 = c[1]; Value T6_83317 = c[2]; 
if (!truthy(({ const Value t196851[] = {K2_83315, i_83316, Value((-38.0)), Value(38.0)}; call(G.wide2_3118, undefined, t196851, uint32_t(4)); }))) {
return undefined;
}
const Value t196852 = K2_83315; needObject(t196852); Value c2_83318 = get(t196852, NM(186), SITE(124342)); Value PX_83319 = get(t196852, NM(592), SITE(124343)); Value PY_83320 = get(t196852, NM(593), SITE(124344)); Value y_83321 = ({ const Value t196853 = get(K2_83315, NM(104), SITE(124345)); ({ const Value t196854[] = {get(i_83316, NM(103), SITE(124346)), get(i_83316, NM(493), SITE(124347))}; invoke(t196853, NM(81), SITE(124348), t196854, uint32_t(2)); }); }); Value wood5_83323 = ({ const Value t196855 = T6_83317; ({ const Value t196856[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t196855, NM(559), SITE(124349), t196856, uint32_t(1)); }); });
(void)({ const Value t196857 = c2_83318; invoke(t196857, NM(119), SITE(124350), nullptr, uint32_t(0)); });
(void)({ const Value t196858 = c2_83318; ({ const Value t196859[] = {({ const Value t196860[] = {Value((num(get(i_83316, NM(103), SITE(124351))) - 33.0)), Value((num(get(i_83316, NM(493), SITE(124352))) - 6.0))}; call(PX_83319, undefined, t196860, uint32_t(2)); }), f13738(Value((num(get(i_83316, NM(493), SITE(124353))) - 6.0)), PY_83320, y_83321)}; invoke(t196858, NM(326), SITE(124354), t196859, uint32_t(2)); }); });
(void)({ const Value t196861 = c2_83318; ({ const Value t196862[] = {({ const Value t196863[] = {add(get(i_83316, NM(103), SITE(124355)), Value(33.0)), Value((num(get(i_83316, NM(493), SITE(124356))) - 6.0))}; call(PX_83319, undefined, t196863, uint32_t(2)); }), f13738(Value((num(get(i_83316, NM(493), SITE(124357))) - 6.0)), PY_83320, y_83321)}; invoke(t196861, NM(276), SITE(124358), t196862, uint32_t(2)); }); });
(void)({ const Value t196864 = c2_83318; ({ const Value t196865[] = {({ const Value t196866[] = {add(get(i_83316, NM(103), SITE(124359)), Value(33.0)), add(get(i_83316, NM(493), SITE(124360)), Value(13.0))}; call(PX_83319, undefined, t196866, uint32_t(2)); }), f13738(add(get(i_83316, NM(493), SITE(124361)), Value(13.0)), PY_83320, y_83321)}; invoke(t196864, NM(276), SITE(124362), t196865, uint32_t(2)); }); });
(void)({ const Value t196867 = c2_83318; ({ const Value t196868[] = {({ const Value t196869[] = {Value((num(get(i_83316, NM(103), SITE(124363))) - 33.0)), add(get(i_83316, NM(493), SITE(124364)), Value(13.0))}; call(PX_83319, undefined, t196869, uint32_t(2)); }), f13738(add(get(i_83316, NM(493), SITE(124365)), Value(13.0)), PY_83320, y_83321)}; invoke(t196867, NM(276), SITE(124366), t196868, uint32_t(2)); }); });
(void)({ const Value t196870 = c2_83318; invoke(t196870, NM(277), SITE(124367), nullptr, uint32_t(0)); });
(void)({ const Value t196877 = ({ const Value t196871 = K2_83315; ({ const Value t196872[] = {({ const Value t196873 = K2_83315; ({ const Value t196874[] = {get(i_83316, NM(493), SITE(124368)), ({ const Value t196875 = get(K2_83315, NM(207), SITE(124369)); ({ const Value t196876[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t196875, NM(193), SITE(124370), t196876, uint32_t(1)); }); })}; invoke(t196873, NM(372), SITE(124371), t196874, uint32_t(2)); }); }), Value(0.8)}; invoke(t196871, NM(555), SITE(124372), t196872, uint32_t(2)); }); }); set(c2_83318, NM(27), t196877, SITE(124373)); t196877; });
(void)({ const Value t196878 = c2_83318; invoke(t196878, NM(204), SITE(124374), nullptr, uint32_t(0)); });
for (Walk t196879(listed({Value((-32.0)), Value(32.0)})); t196879.next();) { Value a2_83325 = t196879.now();
{
Value P15_83326 = ({ const Value t196880[] = {K2_83315, i_83316, T6_83317, a2_83325}; call(G.at9_3117, undefined, t196880, uint32_t(4)); });
(void)({ const Value t196881 = P15_83326; ({ const Value t196882[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood5_83323, Value(Jmax(1.4, (0.12 * num(get(P15_83326, NM(302), SITE(124375))))))}; invoke(t196881, NM(210), SITE(124376), t196882, uint32_t(3)); }); });
}
}
(void)({ const Value t196883[] = {K2_83315, ({ const Value t196884[] = {K2_83315, get(i_83316, NM(492), SITE(124377)), Value(0.0)}; call(G.day10_3080, undefined, t196884, uint32_t(3)); }), Value(function(w13739, "", 0, {K2_83315, i_83316, T6_83317}, 2))}; call(G.show_3082, undefined, t196883, uint32_t(3)); });
return undefined;
}
// function 99846
Value w13787(const Call& c) { (void)c;   const Value K2_83613 = c.fn->held_()[0]; const Value c2_83619 = c.fn->held_()[1]; const Value i_83614 = c.fn->held_()[2];  Value X_83632 = c[0]; Value z_83633 = c[1]; Value o_83634 = c[2]; 
return f13786(X_83632, z_83633, Value(function(w13788, "", 0, {K2_83613, X_83632, z_83633, o_83634}, 2)), c2_83619, K2_83613, i_83614);
}
// pot2 100215
Value f13845(double x_83796, double y_83797, double w_83798, Value q2_83799, Value P15_83792, Value mat5_83793) { 
return ({ const Value t198345 = P15_83792; ({ const Value t198346[] = {listed({listed({Value((x_83796 - (w_83798 * 0.24))), Value(y_83797)}), listed({Value((x_83796 - (w_83798 * 0.5))), Value((y_83797 + (w_83798 * 0.36)))}), listed({Value((x_83796 - (w_83798 * 0.36))), Value((y_83797 + (w_83798 * 0.74)))}), listed({Value((x_83796 - (w_83798 * 0.2))), Value((y_83797 + (w_83798 * 0.84)))}), listed({Value((x_83796 - (w_83798 * 0.27))), Value((y_83797 + (w_83798 * 0.95)))}), listed({Value((x_83796 + (w_83798 * 0.27))), Value((y_83797 + (w_83798 * 0.95)))}), listed({Value((x_83796 + (w_83798 * 0.2))), Value((y_83797 + (w_83798 * 0.84)))}), listed({Value((x_83796 + (w_83798 * 0.36))), Value((y_83797 + (w_83798 * 0.74)))}), listed({Value((x_83796 + (w_83798 * 0.5))), Value((y_83797 + (w_83798 * 0.36)))}), listed({Value((x_83796 + (w_83798 * 0.24))), Value(y_83797)})}), ({ const Value t198347[] = {q2_83799}; call(mat5_83793, undefined, t198347, uint32_t(1)); })}; invoke(t198345, NM(562), SITE(125291), t198346, uint32_t(2)); }); });
}
// kilns 101825
Value w13984(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84488 = c[0]; Value i_84489 = c[1]; Value T6_84490 = c[2]; 
const Value t199815 = T6_84490; needObject(t199815); Value r4_84491 = get(t199815, NM(61), SITE(126078)); Value P15_84492 = ({ const Value t199816[] = {K2_84488, get(T6_84490, NM(477), SITE(126079)), add(get(T6_84490, NM(8), SITE(126080)), Value(1.0)), get(T6_84490, NM(302), SITE(126081)), get(T6_84490, NM(49), SITE(126082))}; call(G.pen5_3174, undefined, t199816, uint32_t(5)); }); const Value t199817 = K2_84488; needObject(t199817); Value c2_84493 = get(t199817, NM(186), SITE(126083)); Value time_84494 = get(t199817, NM(502), SITE(126084)); double n3_84495 = (3.0 + double(i32((num(({ const Value t199818[] = {Value(1.0)}; call(r4_84491, undefined, t199818, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t199819 = 0.9; set(c2_84493, NM(290), Value(t199819), SITE(126085)); t199819; });
(void)({ const Value t199820 = P15_84492; ({ const Value t199821[] = {Value((((-n3_84495) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t199822 = T6_84490; ({ const Value t199823[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t199822, NM(559), SITE(126086), t199823, uint32_t(1)); }); })}; invoke(t199820, NM(476), SITE(126087), t199821, uint32_t(5)); }); });
(void)({ const Value t199824 = P15_84492; ({ const Value t199825[] = {listed({listed({Value((((-n3_84495) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_84495) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_84495) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t199826 = T6_84490; ({ const Value t199827[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t199826, NM(559), SITE(126088), t199827, uint32_t(1)); }); })}; invoke(t199824, NM(562), SITE(126089), t199825, uint32_t(2)); }); });
{ double j_84496 = 0.0;
for (; (j_84496 < n3_84495); (j_84496 = (j_84496 + 1.0))) {
{
double a2_84497 = (((j_84496 - (n3_84495 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t199829 = P15_84492; ({ const Value t199830[] = {listed({listed({Value((a2_84497 - 4.0)), Value(0.0)}), listed({Value((a2_84497 - 4.6)), Value(6.0), Value((a2_84497 - 1.0)), Value(10.6)}), listed({Value((a2_84497 - 0.9)), Value(12.0)}), listed({Value((a2_84497 + 0.9)), Value(12.0)}), listed({Value((a2_84497 + 1.0)), Value(10.6)}), listed({Value((a2_84497 + 4.6)), Value(6.0), Value((a2_84497 + 4.0)), Value(0.0)})}), ({ const Value t199831 = T6_84490; ({ const Value t199832[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t199831, NM(559), SITE(126090), t199832, uint32_t(1)); }); })}; invoke(t199829, NM(747), SITE(126091), t199830, uint32_t(2)); }); });
(void)({ const Value t199833 = P15_84492; ({ const Value t199834[] = {listed({listed({Value((a2_84497 - 1.0)), Value(0.0)}), listed({Value((a2_84497 - 1.0)), Value(2.2), Value(a2_84497), Value(2.3)}), listed({Value((a2_84497 + 1.0)), Value(2.2), Value((a2_84497 + 1.0)), Value(0.0)})}), ({ const Value t199835 = K2_84488; ({ const Value t199836[] = {({ const Value t199837 = K2_84488; ({ const Value t199838[] = {({ const Value t199839 = get(K2_84488, NM(207), SITE(126092)); ({ const Value t199840[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t199839, NM(193), SITE(126093), t199840, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_84496, 2.0)) ? (0.9 * num(get(get(K2_84488, NM(207), SITE(126094)), NM(65), SITE(126095)))) : 0.0))}; invoke(t199837, NM(556), SITE(126096), t199838, uint32_t(3)); }); })}; invoke(t199835, NM(555), SITE(126097), t199836, uint32_t(1)); }); })}; invoke(t199833, NM(747), SITE(126098), t199834, uint32_t(2)); }); });
if (less(get(T6_84490, NM(302), SITE(126099)), Value(1.6), 1)) {
(void)({ const Value t199841 = P15_84492; ({ const Value t199842[] = {({ const Value t199843 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t199844[] = {Value(function(w13985, "", 1, {Value(a2_84497)}, 2))}; invoke(t199843, NM(16), SITE(126100), t199844, uint32_t(1)); }); }), ({ const Value t199845 = K2_84488; ({ const Value t199846[] = {G.BLACK12_3166, Value(0.22)}; invoke(t199845, NM(555), SITE(126101), t199846, uint32_t(2)); }); }), Value(0.7)}; invoke(t199841, NM(210), SITE(126102), t199842, uint32_t(3)); }); });
}
if ((Jmod(j_84496, 2.0) == 0.0)) {
{ double e_84499 = 0.0;
for (; (e_84499 < 6.0); (e_84499 = (e_84499 + 1.0))) {
{
Value u_84500 = ({ double t199848 = e_84499; f417(time_84494, 0.06, t199848, Value(6.0), Value((j_84496 * 0.2))); });
(void)({ Value t199856 = ({ const Value t199849 = P15_84492; ({ const Value t199850[] = {Value((a2_84497 + (num(u_84500) * 14.0)))}; invoke(t199849, NM(477), SITE(126103), t199850, uint32_t(1)); }); }); Value t199857 = ({ const Value t199851 = P15_84492; ({ const Value t199852[] = {Value((12.5 + (num(u_84500) * 13.0)))}; invoke(t199851, NM(560), SITE(126104), t199852, uint32_t(1)); }); }); double t199858 = ({ double t199853 = (0.7 + (num(u_84500) * 3.0)); (t199853 * num(get(T6_84490, NM(302), SITE(126105)))); }); Value t199859 = ({ const Value t199854 = K2_84488; ({ const Value t199855[] = {get(get(K2_84488, NM(207), SITE(126106)), NM(579), SITE(126107)), get(get(K2_84488, NM(207), SITE(126108)), NM(49), SITE(126109)), Value(0.25)}; invoke(t199854, NM(556), SITE(126110), t199855, uint32_t(3)); }); }); double t199860 = (0.4 * (1.0 - num(u_84500))); f425(c2_84493, t199856, t199857, t199858, t199859, Value(t199860), Value(e_84499)); });
}
} }
}
if (truthy(({ const bool t199861 = less(get(get(K2_84488, NM(207), SITE(126111)), NM(65), SITE(126112)), Value(0.01), 1); !t199861 ? Value(t199861) : Value(Jmod(j_84496, 2.0)); }))) {
(void)({ const Value t199862[] = {K2_84488, ({ const Value t199863 = P15_84492; ({ const Value t199864[] = {Value(a2_84497)}; invoke(t199863, NM(477), SITE(126113), t199864, uint32_t(1)); }); }), ({ const Value t199865 = P15_84492; ({ const Value t199866[] = {Value(1.0)}; invoke(t199865, NM(560), SITE(126114), t199866, uint32_t(1)); }); }), Value((5.0 * num(get(T6_84490, NM(302), SITE(126115))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K2_84488, NM(207), SITE(126116)), NM(65), SITE(126117)))))}; call(G.glow3_3175, undefined, t199862, uint32_t(6)); });
}
}
} }
return undefined;
}
// r4 103156
Value f14071(Value n3_85313, Value i_85303) { Globals& G = *now_; 
return ({ const Value t202379[] = {get(i_85303, NM(492), SITE(127840)), n3_85313}; call(G.hash_268, undefined, t202379, uint32_t(2)); });
}
Value w14071(const Call& c) { (void)c; const Value i_85303 = c.fn->held_()[0]; return Value(f14071(c[0], i_85303)); }
// posthall 104145
Value w14117(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85598 = c[0]; Value i_85599 = c[1]; Value T6_85600 = c[2]; 
Value P15_85601 = ({ const Value t203168[] = {K2_85598, i_85599, T6_85600}; call(G.PT_3256, undefined, t203168, uint32_t(3)); }); const Value t203169 = T6_85600; needObject(t203169); Value r4_85602 = get(t203169, NM(61), SITE(128291)); Value wall6_85603 = ({ const Value t203170 = T6_85600; ({ const Value t203171[] = {({ Value t203173 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t203173, double(i32((num(({ const Value t203172[] = {Value(1.0)}; call(r4_85602, undefined, t203172, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203170, NM(559), SITE(128292), t203171, uint32_t(1)); }); }); Value pale2_85604 = ({ const Value t203174 = T6_85600; ({ const Value t203175[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t203174, NM(559), SITE(128293), t203175, uint32_t(1)); }); }); Value roof6_85605 = ({ const Value t203176 = T6_85600; ({ const Value t203177[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t203176, NM(559), SITE(128294), t203177, uint32_t(1)); }); }); Value sh4_85606 = ({ const Value t203178 = T6_85600; ({ const Value t203179[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t203178, NM(559), SITE(128295), t203179, uint32_t(1)); }); });
(void)({ const Value t203180 = P15_85601; ({ const Value t203181[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t203182 = T6_85600; ({ const Value t203183[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t203182, NM(559), SITE(128296), t203183, uint32_t(1)); }); })}; invoke(t203180, NM(476), SITE(128297), t203181, uint32_t(5)); }); });
(void)({ const Value t203184 = P15_85601; ({ const Value t203185[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall6_85603}; invoke(t203184, NM(476), SITE(128298), t203185, uint32_t(5)); }); });
(void)({ const Value t203186 = P15_85601; ({ const Value t203187[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall6_85603}; invoke(t203186, NM(476), SITE(128299), t203187, uint32_t(5)); }); });
(void)({ const Value t203188 = P15_85601; ({ const Value t203189[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof6_85605}; invoke(t203188, NM(562), SITE(128300), t203189, uint32_t(2)); }); });
(void)({ const Value t203190 = P15_85601; ({ const Value t203191[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof6_85605}; invoke(t203190, NM(562), SITE(128301), t203191, uint32_t(2)); }); });
(void)({ const Value t203192 = P15_85601; ({ const Value t203193[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall6_85603}; invoke(t203192, NM(747), SITE(128302), t203193, uint32_t(2)); }); });
(void)({ const Value t203194 = P15_85601; ({ const Value t203195[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_85604}; invoke(t203194, NM(476), SITE(128303), t203195, uint32_t(5)); }); });
(void)({ const Value t203196 = P15_85601; ({ const Value t203197[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_85604, Value(false)}; invoke(t203196, NM(476), SITE(128304), t203197, uint32_t(6)); }); });

for (Walk t203198(listed({Value((-1.0)), Value(1.0)})); t203198.next();) { Value d_85614 = t203198.now();
{ double e_85615 = 0.0;
for (; (e_85615 < 5.0); (e_85615 = (e_85615 + 1.0))) {
{
(void)({ double t203202 = (num(d_85614) * (8.0 + (e_85615 * 3.0))); f14118(t203202, 1.6, 0.85, 2.6, ({ const Value t203200[] = {Value(({ double t203201 = (10.0 + e_85615); (t203201 + (less(d_85614, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_85602, undefined, t203200, uint32_t(1)); }), P15_85601, K2_85598, sh4_85606, pale2_85604); });
(void)({ double t203205 = (num(d_85614) * (8.0 + (e_85615 * 3.0))); f14118(t203205, 5.5, 0.85, 2.7, ({ const Value t203203[] = {Value(({ double t203204 = (20.0 + e_85615); (t203204 + (less(d_85614, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_85602, undefined, t203203, uint32_t(1)); }), P15_85601, K2_85598, sh4_85606, pale2_85604); });
}
} }
}
(void)({ const Value t203206 = P15_85601; ({ const Value t203207[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t203208 = K2_85598; ({ const Value t203209[] = {({ const Value t203210 = K2_85598; ({ const Value t203211[] = {({ const Value t203212 = get(K2_85598, NM(207), SITE(128305)); ({ const Value t203213[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t203212, NM(193), SITE(128306), t203213, uint32_t(1)); }); }), G.WARM16_3251, Value((0.7 * num(get(get(K2_85598, NM(207), SITE(128307)), NM(65), SITE(128308)))))}; invoke(t203210, NM(556), SITE(128309), t203211, uint32_t(3)); }); })}; invoke(t203208, NM(555), SITE(128310), t203209, uint32_t(1)); }); })}; invoke(t203206, NM(747), SITE(128311), t203207, uint32_t(2)); }); });
(void)f14118((-3.8), 6.0, 0.8, 2.8, ({ const Value t203214[] = {Value(31.0)}; call(r4_85602, undefined, t203214, uint32_t(1)); }), P15_85601, K2_85598, sh4_85606, pale2_85604);
(void)f14118(3.8, 6.0, 0.8, 2.8, ({ const Value t203215[] = {Value(32.0)}; call(r4_85602, undefined, t203215, uint32_t(1)); }), P15_85601, K2_85598, sh4_85606, pale2_85604);
(void)({ const Value t203216 = P15_85601; ({ const Value t203217[] = {Value(0.0), Value(9.3), Value(1.25), pale2_85604}; invoke(t203216, NM(349), SITE(128312), t203217, uint32_t(4)); }); });
double h4_85608 = Jmod(num(get(get(K2_85598, NM(268), SITE(128313)), NM(174), SITE(128314))), 12.0);
(void)({ const Value t203218 = P15_85601; ({ const Value t203219[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_85608 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_85608 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_85608, 1.0) * G.TAU42_3249)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_85608, 1.0) * G.TAU42_3249)) * 0.95)))})})}), get(T6_85600, NM(49), SITE(128315)), Value(1.1)}; invoke(t203218, NM(210), SITE(128316), t203219, uint32_t(3)); }); });
(void)({ const Value t203220[] = {K2_85598, P15_85601, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t203221 = T6_85600; ({ const Value t203222[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t203221, NM(559), SITE(128317), t203222, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t203220, uint32_t(6)); });
(void)({ const Value t203223[] = {K2_85598, P15_85601, Value(26.0), Value(11.0), Value(5.0), ({ const Value t203224 = T6_85600; ({ const Value t203225[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t203224, NM(559), SITE(128318), t203225, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t203223, uint32_t(6)); });
if (less(get(get(K2_85598, NM(207), SITE(128319)), NM(65), SITE(128320)), Value(0.01), 1)) {
(void)({ const Value t203226[] = {K2_85598, P15_85601, ({ const Value t203227 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t203228[] = {Value(function(w14119, "", 1, {}, 2))}; invoke(t203227, NM(16), SITE(128321), t203228, uint32_t(1)); }); }), G.WARM16_3251, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t203226, uint32_t(6)); });
}
return undefined;
}
// function 106186
Value w14282(const Call& c) { (void)c;     Value a2_86842 = c[0]; 
return listed({listed({a2_86842, Value(0.0)}), listed({a2_86842, Value(2.5)})});
}
// snowline 107389
Value w14371(const Call& c) { Globals& G = *now_; (void)c;     Value d_87220 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t207553[] = {Value(std::fabs((Jmod(num(add(d_87220, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_267, undefined, t207553, uint32_t(3)); })))));
}
// sit 107816
Value w14385(const Call& c) { (void)c;     Value S44_87242 = c[0]; Value x_87243 = c[1]; Value e_87244 = c[2]; Value t207572 = c[3]; if (t207572.undef()) t207572 = Value(object()); Value q2_87245 = t207572; 
return ({ const Value t207573 = get(S44_87242, NM(1195), SITE(130881)); ({ const Value t207574[] = {add(get(S44_87242, NM(477), SITE(130882)), x_87243), Value(({ Value t207576 = get(S44_87242, NM(493), SITE(130883)); (num(t207576) - num(({ const Value t207575 = get(q2_87245, NM(450), SITE(130884)); truthy(t207575) ? t207575 : Value(0.3); }))); })), ({ Obj* t207577 = object(4); copyInto(t207577, ({ const Value t207578 = get(S44_87242, NM(1195), SITE(130885)); ({ const Value t207579[] = {Value(double(i32(num(add(Value((num(get(S44_87242, NM(495), SITE(130886))) * 7.0)), e_87244))) & i32(4095.0)))}; invoke(t207578, NM(631), SITE(130887), t207579, uint32_t(1)); }); })); t207577->put(NM(361), TX(1320)); t207577->put(NM(801), TX(1497)); copyInto(t207577, q2_87245); Value{t207577}; })}; invoke(t207573, NM(505), SITE(130888), t207574, uint32_t(3)); }); });
}
// seller2 107817
Value w14386(const Call& c) { (void)c;     Value S44_87246 = c[0]; Value t207580 = c[1]; if (t207580.undef()) t207580 = Value(0.0); Value x_87247 = t207580; Value t207581 = c[2]; if (t207581.undef()) t207581 = Value(0.0); Value e_87248 = t207581; 
return ({ const Value t207582 = S44_87246; ({ const Value t207583[] = {Value(function(w14387, "", 0, {S44_87246, x_87247, e_87248}, 2))}; invoke(t207582, NM(233), SITE(130889), t207583, uint32_t(1)); }); });
}
// poultry 108003
Value w14415(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87330 = c[0]; 
const Value t207903 = S44_87330; needObject(t207903); Value P15_87331 = get(t207903, NM(876), SITE(131065)); Value mat5_87332 = get(t207903, NM(559), SITE(131066)); Value K2_87333 = get(t207903, NM(1195), SITE(131067)); Value cane2_87334 = ({ const Value t207904[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_87332, undefined, t207904, uint32_t(1)); });
(void)({ const Value t207905 = S44_87330; ({ const Value t207906[] = {Value(function(w14416, "", 0, {P15_87331, K2_87333, S44_87330, cane2_87334, mat5_87332}, 2))}; invoke(t207905, NM(233), SITE(131068), t207906, uint32_t(1)); }); });
if (less(({ const Value t207907 = S44_87330; ({ const Value t207908[] = {Value(3.0)}; invoke(t207907, NM(61), SITE(131069), t207908, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t207909[] = {S44_87330, Value(0.0), ({ const Value t207910 = S44_87330; ({ const Value t207911[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t207910, NM(1128), SITE(131070), t207911, uint32_t(2)); }); })}; call(G.sunshade_7676, undefined, t207909, uint32_t(3)); });
}
(void)({ const Value t207912[] = {S44_87330, listed({Value((-2.7))})}; call(G.buyers2_3359, undefined, t207912, uint32_t(2)); });
return undefined;
}
// airboats 110162
Value w14590(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88128 = c[0]; Value i_88129 = c[1]; Value T6_88130 = c[2]; 
const Value t209833 = T6_88130; needObject(t209833); Value r4_88131 = get(t209833, NM(61), SITE(132156)); Value P15_88132 = ({ const Value t209834[] = {K2_88128, i_88129, T6_88130}; call(G.begin_3421, undefined, t209834, uint32_t(3)); }); Value mat5_88133 = ({ const Value t209835[] = {K2_88128}; call(G.near6_3171, undefined, t209835, uint32_t(1)); }); Value wood5_88134 = ({ const Value t209836[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_88133, undefined, t209836, uint32_t(1)); });
(void)({ const Value t209837 = P15_88132; ({ const Value t209838[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t209839[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_88133, undefined, t209839, uint32_t(1)); }), Value(false)}; invoke(t209837, NM(747), SITE(132157), t209838, uint32_t(3)); }); });
(void)({ const Value t209840 = P15_88132; ({ const Value t209841[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t209842[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_88133, undefined, t209842, uint32_t(1)); })}; invoke(t209840, NM(476), SITE(132158), t209841, uint32_t(5)); }); });
(void)({ const Value t209843 = P15_88132; ({ const Value t209844[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t209845[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_88133, undefined, t209845, uint32_t(1)); })}; invoke(t209843, NM(562), SITE(132159), t209844, uint32_t(2)); }); });
(void)({ const Value t209846 = P15_88132; ({ const Value t209847[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t209848[] = {K2_88128, ({ const Value t209849[] = {Value(1.0)}; call(r4_88131, undefined, t209849, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209848, uint32_t(2)); })}; invoke(t209846, NM(476), SITE(132160), t209847, uint32_t(5)); }); });
(void)({ const Value t209850 = P15_88132; ({ const Value t209851[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t209852[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_88133, undefined, t209852, uint32_t(1)); })}; invoke(t209850, NM(476), SITE(132161), t209851, uint32_t(5)); }); });
(void)({ const Value t209853 = P15_88132; ({ const Value t209854[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t209855[] = {K2_88128, ({ const Value t209856[] = {Value(2.0)}; call(r4_88131, undefined, t209856, uint32_t(1)); })}; call(G.pane7_3173, undefined, t209855, uint32_t(2)); })}; invoke(t209853, NM(476), SITE(132162), t209854, uint32_t(5)); }); });
(void)({ const Value t209857 = P15_88132; ({ const Value t209858[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood5_88134, Value(Jmax(1.4, (0.3 * num(get(P15_88132, NM(302), SITE(132163))))))}; invoke(t209857, NM(210), SITE(132164), t209858, uint32_t(3)); }); });
(void)({ const Value t209859 = P15_88132; ({ const Value t209860[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t209861[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_88133, undefined, t209861, uint32_t(1)); })}; invoke(t209859, NM(476), SITE(132165), t209860, uint32_t(5)); }); });
(void)({ const Value t209862 = P15_88132; ({ const Value t209863[] = {TX(13356), Value(3.0), Value(5.55), Value(0.96), ({ const Value t209864 = K2_88128; ({ const Value t209865[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t209864, NM(555), SITE(132166), t209865, uint32_t(1)); }); })}; invoke(t209862, NM(39), SITE(132167), t209863, uint32_t(5)); }); });
(void)({ const Value t209866 = P15_88132; ({ const Value t209867[] = {({ Value t209868 = listed({TX(13357), TX(13358), TX(13359)}); element(t209868, Jmod(num(get(i_88129, NM(492), SITE(132168))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t209869 = K2_88128; ({ const Value t209870[] = {G.WHITE17_3410, Value(0.95)}; invoke(t209869, NM(555), SITE(132169), t209870, uint32_t(2)); }); })}; invoke(t209866, NM(39), SITE(132170), t209867, uint32_t(5)); }); });
(void)({ const Value t209871[] = {K2_88128, P15_88132, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_3169, NM(97), SITE(132171)), Value(1.2)}; call(G.tube6_3176, undefined, t209871, uint32_t(5)); });
{ double e_88135 = 0.0;
for (; (e_88135 < 2.0); (e_88135 = (e_88135 + 1.0))) {
(void)({ Value t209880 = ({ const Value t209873[] = {K2_88128, ({ const Value t209874 = P15_88132; ({ const Value t209875[] = {Value((12.0 + (e_88135 * 9.0)))}; invoke(t209874, NM(477), SITE(132172), t209875, uint32_t(1)); }); }), ({ const Value t209876 = P15_88132; ({ const Value t209877[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t209878 = get(K2_88128, NM(502), SITE(132173)); add(t209878, Value(e_88135)); }))))))}; invoke(t209876, NM(560), SITE(132174), t209877, uint32_t(1)); }); }), get(P15_88132, NM(302), SITE(132175)), get(P15_88132, NM(190), SITE(132176))}; call(G.pen5_3174, undefined, t209873, uint32_t(5)); }); f3288(K2_88128, t209880, mat5_88133, ({ Value t209879 = get(i_88129, NM(492), SITE(132177)); add(t209879, Value(e_88135)); }), Value(0.0), false); });
} }
(void)({ const Value t209881 = P15_88132; ({ const Value t209882[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood5_88134}; invoke(t209881, NM(476), SITE(132178), t209882, uint32_t(5)); }); });
(void)({ const Value t209883[] = {K2_88128, i_88129, Value((num(get(i_88129, NM(493), SITE(132179))) - 4.0)), listed({listed({Value((-12.0)), TX(1735), ({ Value t209884 = G.COATS5_3426; element(t209884, Jmod(num(get(i_88129, NM(492), SITE(132180))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(186), ({ Value t209885 = G.COATS5_3426; element(t209885, Jmod(double(i32(num(get(i_88129, NM(492), SITE(132181)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_3424, undefined, t209883, uint32_t(4)); });
(void)({ const Value t209886[] = {K2_88128, P15_88132, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t209886, uint32_t(4)); });
return undefined;
}
// airboat 110982
Value w14665(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88706 = c[0]; Value q2_88707 = c[1]; Value T6_88708 = c[2]; 
const Value t211716 = listOf(({ const Value t211712[] = {({ Value t211715 = get(K2_88706, NM(502), SITE(133332)); add(t211715, Value((num(({ const Value t211713 = T6_88708; ({ const Value t211714[] = {Value(2.0)}; invoke(t211713, NM(61), SITE(133333), t211714, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_2972, undefined, t211712, uint32_t(4)); })); Value u_88709 = element(t211716, 0.0); Value off3_88710 = element(t211716, 1.0); Value h4_88711 = element(t211716, 2.0); Value z_88712 = add(get(q2_88707, NM(493), SITE(133334)), off3_88710); Value X_88713 = add(get(q2_88707, NM(103), SITE(133335)), u_88709); double m3_88714 = ({ Value t211717 = get(K2_88706, NM(116), SITE(133336)); (num(t211717) / num(add(z_88712, get(K2_88706, NM(587), SITE(133337))))); }); Value x_88715 = ({ const Value t211718 = K2_88706; ({ const Value t211719[] = {X_88713, z_88712}; invoke(t211718, NM(592), SITE(133338), t211719, uint32_t(2)); }); });
if ((less(x_88715, Value((num(get(get(K2_88706, NM(476), SITE(133339)), NM(7), SITE(133340))) - 60.0)), 0) || less(x_88715, add(get(K2_88706, NM(595), SITE(133341)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t211720 = 0.9; set(get(K2_88706, NM(186), SITE(133342)), NM(290), Value(t211720), SITE(133343)); t211720; });
(void)({ Value t211727 = ({ const Value t211721[] = {K2_88706, x_88715, ({ const Value t211722 = K2_88706; ({ const Value t211723[] = {({ const Value t211724 = get(K2_88706, NM(104), SITE(133344)); ({ const Value t211725[] = {X_88713, z_88712}; invoke(t211724, NM(81), SITE(133345), t211725, uint32_t(2)); }); }), z_88712}; invoke(t211722, NM(593), SITE(133346), t211723, uint32_t(2)); }); }), Value(m3_88714), get(T6_88708, NM(190), SITE(133347)), ({ const Value t211726[] = {h4_88711, Value(0.4)}; call(G.broad_2974, undefined, t211726, uint32_t(2)); })}; call(G.pen5_3174, undefined, t211721, uint32_t(6)); }); Value t211728 = Value(function(w14666, "", 1, {T6_88708}, 2)); f3288(K2_88706, t211727, t211728, get(q2_88707, NM(495), SITE(133348)), u_88709, true); });
(void)({ const double t211729 = 1.0; set(get(K2_88706, NM(186), SITE(133349)), NM(30), Value(t211729), SITE(133350)); t211729; });
return undefined;
}
// gatorpond 111178
Value w14692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88880 = c[0]; Value q2_88881 = c[1]; Value T6_88882 = c[2]; 
const Value t212212 = K2_88880; needObject(t212212); Value c2_88883 = get(t212212, NM(186), SITE(133688)); Value css12_88884 = get(t212212, NM(555), SITE(133689)); Value L5_88885 = get(t212212, NM(207), SITE(133690));
(void)({ const Value t212213 = c2_88883; invoke(t212213, NM(119), SITE(133691), nullptr, uint32_t(0)); });
(void)({ const Value t212214 = c2_88883; ({ const Value t212215[] = {get(T6_88882, NM(7), SITE(133692)), get(T6_88882, NM(8), SITE(133693)), Value((11.0 * num(get(T6_88882, NM(302), SITE(133694))))), Value((1.3 * num(get(T6_88882, NM(302), SITE(133695))))), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t212214, NM(324), SITE(133696), t212215, uint32_t(7)); }); });
(void)({ const Value t212219 = ({ const Value t212216[] = {({ const Value t212217 = K2_88880; ({ const Value t212218[] = {get(L5_88885, NM(579), SITE(133697)), get(L5_88885, NM(13), SITE(133698)), Value(0.3)}; invoke(t212217, NM(556), SITE(133699), t212218, uint32_t(3)); }); })}; call(css12_88884, undefined, t212216, uint32_t(1)); }); set(c2_88883, NM(27), t212219, SITE(133700)); t212219; });
(void)({ const Value t212220 = c2_88883; invoke(t212220, NM(204), SITE(133701), nullptr, uint32_t(0)); });
(void)({ const Value t212222 = ({ const Value t212221[] = {get(K2_88880, NM(49), SITE(133702)), Value(0.4)}; call(css12_88884, undefined, t212221, uint32_t(2)); }); set(c2_88883, NM(289), t212222, SITE(133703)); t212222; });
(void)({ const Value t212223 = c2_88883; invoke(t212223, NM(291), SITE(133704), nullptr, uint32_t(0)); });
(void)({ const Value t212224 = K2_88880; ({ const Value t212225[] = {TX(1450), Value((num(get(q2_88881, NM(103), SITE(133705))) - 5.0)), Value((num(get(q2_88881, NM(493), SITE(133706))) - 1.6)), made(SHAPE(2124), {Value(1.0), TX(13424), Value(0.9)})}; invoke(t212224, NM(1152), SITE(133707), t212225, uint32_t(4)); }); });
Value P15_88886 = ({ const Value t212226[] = {K2_88880, T6_88882}; call(G.small6_3422, undefined, t212226, uint32_t(2)); });
(void)({ const Value t212227 = P15_88886; ({ const Value t212228[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t212229 = T6_88882; ({ const Value t212230[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t212229, NM(204), SITE(133708), t212230, uint32_t(1)); }); }), Value(1.4)}; invoke(t212227, NM(210), SITE(133709), t212228, uint32_t(3)); }); });
(void)({ const Value t212231 = P15_88886; ({ const Value t212232[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t212233 = T6_88882; ({ const Value t212234[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t212233, NM(204), SITE(133710), t212234, uint32_t(1)); }); })}; invoke(t212231, NM(476), SITE(133711), t212232, uint32_t(5)); }); });
(void)({ const Value t212235 = P15_88886; ({ const Value t212236[] = {TX(13448), Value(9.0), Value(1.24), Value(0.23), ({ const Value t212237[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_88884, undefined, t212237, uint32_t(1)); })}; invoke(t212235, NM(39), SITE(133712), t212236, uint32_t(5)); }); });
(void)({ const Value t212238 = P15_88886; ({ const Value t212239[] = {TX(13449), Value(9.0), Value(0.92), Value(0.25), ({ const Value t212240[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_88884, undefined, t212240, uint32_t(1)); })}; invoke(t212238, NM(39), SITE(133713), t212239, uint32_t(5)); }); });
return undefined;
}
// function 112931
Value w14809(const Call& c) { (void)c;     Value x_89610 = c[0]; 
return listed({listed({x_89610, Value(3.0)}), listed({x_89610, Value((less(x_89610, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// fair3 114056
Value w14923(const Call& c) { Globals& G = *now_; (void)c;     Value e_90280 = c[0]; 
return ({ const Value t216398 = ({ const Value t216397 = ({ const Value t216396[] = {e_90280}; call(G.day15_3559, undefined, t216396, uint32_t(1)); }); !truthy(t216397) ? t216397 : Value(less(get(get(e_90280, NM(501), SITE(135970)), NM(489), SITE(135971)), Value(0.15), 0)); }); !truthy(t216398) ? t216398 : Value(less(get(get(e_90280, NM(501), SITE(135972)), NM(533), SITE(135973)), Value(0.85), 0)); });
}
// species 114465
Value w14953(const Call& c) { (void)c;     Value r4_90345 = c[0]; 
return (less(r4_90345, Value(0.5), 0) ? listed({TX(2240), Value(10.0), Value(15.0)}) : (less(r4_90345, Value(0.8), 0) ? listed({TX(2239), Value(7.0), Value(11.0)}) : listed({TX(2241), Value(7.0), Value(10.0)})));
}
// roomAt 115038
Value w14995(const Call& c) { (void)c;     Value q2_90428 = c[0]; Value s2_90429 = c[1]; 
{ double i_90430 = 0.0;
for (; ({ double t216539 = i_90430; less(Value(t216539), get(q2_90428, NM(1711), SITE(136093)), 0); }); (i_90430 = (i_90430 + 1.0))) {
if ((less(s2_90429, ({ Value t216540 = get(q2_90428, NM(1710), SITE(136094)); element(t216540, i_90430); }), 3) && less(s2_90429, ({ Value t216541 = get(q2_90428, NM(1710), SITE(136095)); element(t216541, (i_90430 + 1.0)); }), 0))) {
return Value(i_90430);
}
} }
return (less(s2_90429, element(get(q2_90428, NM(1710), SITE(136097)), 0.0), 0) ? Value((-1.0)) : get(q2_90428, NM(1711), SITE(136096)));
}
// on 115419
Value w15032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90561 = c[0]; Value t216749 = c[1]; if (t216749.undef()) t216749 = Value(1.0); Value a2_90562 = t216749; Value t216750 = c[2]; if (t216750.undef()) t216750 = Value(0.3); Value idle5_90563 = t216750; 
return ({ const Value t216751[] = {(truthy(get(self, NM(126), SITE(136262))) ? v_90561 : ({ const Value t216752[] = {G.GLASS7_3633, v_90561, idle5_90563}; call(G.mixc4_3623, undefined, t216752, uint32_t(3)); })), a2_90562}; call(G.css3_3622, undefined, t216751, uint32_t(2)); });
}
// bikes 116424
Value w15152(const Call& c) { (void)c;     Value E2_91200 = c[0]; 
{ double k_91201 = 0.0;
for (; (k_91201 < 6.0); (k_91201 = (k_91201 + 1.0))) {
{
if (less(({ const Value t218140 = E2_91200; ({ const Value t218141[] = {Value((5.0 + k_91201))}; invoke(t218140, NM(61), SITE(136933), t218141, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_91202 = ((-2.4) + (k_91201 * 0.9)); Value q2_91203 = ({ const Value t218142 = E2_91200; ({ const Value t218143[] = {({ Value t218145 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t218145, double(i32(num(({ double t218144 = k_91201; add(Value(t218144), get(E2_91200, NM(495), SITE(136934))); }))) & i32(3.0))); })}; invoke(t218142, NM(178), SITE(136935), t218143, uint32_t(1)); }); }); Value P15_91204 = get(E2_91200, NM(876), SITE(136936));
for (Walk t218146(listed({Value((-0.34)), Value(0.34)})); t218146.next();) { Value e_91205 = t218146.now();
(void)({ const Value t218147 = P15_91204; ({ const Value t218148[] = {add(Value(x_91202), e_91205), Value(0.33), Value(0.32), null, Value(true)}; invoke(t218147, NM(349), SITE(136937), t218148, uint32_t(5)); }); });
}
(void)({ const Value t218149 = P15_91204; ({ const Value t218150[] = {listed({listed({listed({Value((x_91202 - 0.34)), Value(0.33)}), listed({Value((x_91202 - 0.12)), Value(0.8)}), listed({Value((x_91202 + 0.24)), Value(0.82)}), listed({Value(x_91202), Value(0.33)}), listed({Value((x_91202 - 0.12)), Value(0.8)})}), listed({listed({Value((x_91202 + 0.34)), Value(0.33)}), listed({Value((x_91202 + 0.22)), Value(0.98)}), listed({Value((x_91202 + 0.36)), Value(1.0)})})}), q2_91203, Value(Jmax(1.0, (0.05 * num(get(E2_91200, NM(302), SITE(136938))))))}; invoke(t218149, NM(210), SITE(136939), t218150, uint32_t(3)); }); });
}
} }
return undefined;
}
// spot3 117513
Value w15230(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91432 = c[0]; Value Q6_91433 = c[1]; Value U2_91434 = c[2]; Value X_91435 = c[3]; Value z_91436 = c[4]; 
double m3_91437 = ({ Value t218592 = get(K2_91432, NM(116), SITE(137268)); (num(t218592) / num(add(z_91436, get(K2_91432, NM(587), SITE(137269))))); });
return listed({({ const Value t218593[] = {K2_91432, ({ const Value t218594 = K2_91432; ({ const Value t218595[] = {X_91435, z_91436}; invoke(t218594, NM(592), SITE(137270), t218595, uint32_t(2)); }); }), ({ const Value t218596 = K2_91432; ({ const Value t218597[] = {add(({ const Value t218598 = Q6_91433; ({ const Value t218599[] = {X_91435}; invoke(t218598, NM(640), SITE(137271), t218599, uint32_t(1)); }); }), Value(0.3)), z_91436}; invoke(t218596, NM(593), SITE(137272), t218597, uint32_t(2)); }); }), Value(m3_91437), ({ const Value t218600 = K2_91432; ({ const Value t218601[] = {get(K2_91432, NM(49), SITE(137273)), Value(0.7)}; invoke(t218600, NM(555), SITE(137274), t218601, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t218593, uint32_t(5)); }), Value(m3_91437), Value(function(w15231, "", 1, {K2_91432, U2_91434}, 2))});
}
// function 120469
Value w15373(const Call& c) { (void)c;   const Value s2_92150 = c.fn->held_()[0];  Value h4_92154 = c[0]; 
return Value((({ double t220558 = (num(s2_92150) - 170.0); less(Value(t220558), get(h4_92154, NM(60), SITE(138379)), 1); }) && ({ Value t220559 = add(s2_92150, Value(170.0)); less(t220559, get(h4_92154, NM(129), SITE(138380)), 0); })));
}
// function 120503
Value w15381(const Call& c) { (void)c;   const Value v_92169 = c.fn->held_()[0];  Value i_92170 = c[0]; 
return ({ const Value t220576[] = {({ const Value t220577 = v_92169; ({ const Value t220578[] = {i_92170, add(i_92170, Value(2.0))}; invoke(t220577, NM(74), SITE(138407), t220578, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(138406)), undefined, t220576, uint32_t(2)); });
}
// blinker 120833
Value w15392(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92201 = c[0]; Value P15_92202 = c[1]; Value x_92203 = c[2]; Value y_92204 = c[3]; Value t220616 = c[4]; if (t220616.undef()) t220616 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_92205 = t220616; Value t220617 = c[5]; if (t220617.undef()) t220617 = Value(2.6); Value per_92206 = t220617; Value t220618 = c[6]; if (t220618.undef()) t220618 = Value(0.0); Value off3_92207 = t220618; 
double on__92208 = ((Jmod((num(add(get(K2_92201, NM(502), SITE(138437)), off3_92207)) / num(per_92206)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t220619[] = {K2_92201, P15_92202, x_92203, y_92204, col_92205, Value(on__92208)}; call(G.c4_3857, undefined, t220619, uint32_t(6)); });
return undefined;
}
// himawari 121758
Value w15472(const Call& c) { Globals& G = *now_; (void)c;     Value d_92664 = c[0]; 
return ({ const Value t221751[] = {d_92664, Value(196.0), Value(204.0), Value(224.0), Value(234.0)}; call(G.span4_3896, undefined, t221751, uint32_t(5)); });
}
// maple 121760
Value w15474(const Call& c) { Globals& G = *now_; (void)c;     Value d_92666 = c[0]; 
return ({ const Value t221753[] = {d_92666, Value(308.0), Value(332.0), Value(344.0), Value(354.0)}; call(G.span4_3896, undefined, t221753, uint32_t(5)); });
}
// function 121820
Value w15495(const Call& c) { (void)c;     Value v_92719 = c[0]; 
return Value(double(i32(num(v_92719)) >> (u32(3.0) & 31)));
}
// mod2 122644
Value w15554(const Call& c) { (void)c;     Value a2_93119 = c[0]; Value n3_93120 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_93119), num(n3_93120))), n3_93120)), num(n3_93120)));
}
// function 125405
Value w15684(const Call& c) { (void)c;     Value __93942 = c[0]; Value q2_93943 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_93943) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_93943) * 2.5))), Value(0.9)})});
}
// streetsign 126599
Value w15800(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94700 = c[0]; Value q2_94701 = c[1]; Value T6_94702 = c[2]; 
Value P15_94703 = ({ const Value t226638[] = {K2_94700, T6_94702}; call(G.at11_4051, undefined, t226638, uint32_t(2)); }); Value f3_94704 = ({ const Value t226639[] = {K2_94700}; call(G.near6_3171, undefined, t226639, uint32_t(1)); });
(void)({ const Value t226640[] = {K2_94700, P15_94703, Value(0.0), Value(3.1)}; call(G.mast3_4060, undefined, t226640, uint32_t(4)); });
(void)({ const Value t226641[] = {K2_94700, P15_94703, Value(0.0), Value(2.8), ({ const Value t226642[] = {K2_94700, get(q2_94701, NM(103), SITE(141622))}; call(G.limitOf_4063, undefined, t226642, uint32_t(2)); })}; call(G.ring3_4059, undefined, t226641, uint32_t(5)); });
Value u_94705 = ({ const Value t226643 = T6_94702; ({ const Value t226644[] = {Value(1.0)}; invoke(t226643, NM(61), SITE(141623), t226644, uint32_t(1)); }); });
if (less(u_94705, Value(0.5), 0)) {
{
(void)({ const Value t226645 = P15_94703; ({ const Value t226646[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t226647[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_94704, undefined, t226647, uint32_t(1)); })}; invoke(t226645, NM(349), SITE(141624), t226646, uint32_t(4)); }); });
(void)({ const Value t226648 = P15_94703; ({ const Value t226649[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t226650[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_94704, undefined, t226650, uint32_t(1)); }), Value(false)}; invoke(t226648, NM(349), SITE(141625), t226649, uint32_t(5)); }); });
(void)({ const Value t226651 = P15_94703; ({ const Value t226652[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t226653[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_94704, undefined, t226653, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P15_94703, NM(302), SITE(141626))))))}; invoke(t226651, NM(210), SITE(141627), t226652, uint32_t(3)); }); });
}
} else {
if (less(u_94705, Value(0.75), 0)) {
{
(void)({ const Value t226654 = P15_94703; ({ const Value t226655[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t226656[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_94704, undefined, t226656, uint32_t(1)); })}; invoke(t226654, NM(476), SITE(141628), t226655, uint32_t(5)); }); });
(void)({ const Value t226657 = P15_94703; ({ const Value t226658[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t226659[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_94704, undefined, t226659, uint32_t(1)); }), Value(false)}; invoke(t226657, NM(562), SITE(141629), t226658, uint32_t(3)); }); });
}
}
}
return undefined;
}
// luckycat 126683
Value w15809(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94759 = c[0]; Value q2_94760 = c[1]; Value T6_94761 = c[2]; 
Value P15_94762 = ({ const Value t226828[] = {K2_94759, T6_94761}; call(G.at11_4051, undefined, t226828, uint32_t(2)); }); Value f3_94763 = ({ const Value t226829[] = {K2_94759}; call(G.near6_3171, undefined, t226829, uint32_t(1)); }); Value w_94764 = ({ const Value t226830[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_94763, undefined, t226830, uint32_t(1)); }); Value r4_94765 = ({ const Value t226831[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_94763, undefined, t226831, uint32_t(1)); }); Value g_94766 = ({ const Value t226832[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_94763, undefined, t226832, uint32_t(1)); }); double up6_94767 = (0.14 * std::sin((num(get(K2_94759, NM(502), SITE(141732))) * 2.6)));
(void)({ const Value t226833 = T6_94761; ({ const Value t226834[] = {get(T6_94761, NM(7), SITE(141733)), get(T6_94761, NM(8), SITE(141734)), Value(0.7)}; invoke(t226833, NM(239), SITE(141735), t226834, uint32_t(3)); }); });
(void)({ const Value t226835 = P15_94762; ({ const Value t226836[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t226837[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_94763, undefined, t226837, uint32_t(1)); })}; invoke(t226835, NM(476), SITE(141736), t226836, uint32_t(5)); }); });
(void)({ const Value t226838 = P15_94762; ({ const Value t226839[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_94764}; invoke(t226838, NM(747), SITE(141737), t226839, uint32_t(2)); }); });
(void)({ const Value t226840 = P15_94762; ({ const Value t226841[] = {Value(0.0), Value(1.62), Value(0.44), w_94764}; invoke(t226840, NM(349), SITE(141738), t226841, uint32_t(4)); }); });
(void)({ const Value t226842 = P15_94762; ({ const Value t226843[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_94764}; invoke(t226842, NM(562), SITE(141739), t226843, uint32_t(2)); }); });
(void)({ const Value t226844 = P15_94762; ({ const Value t226845[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_94764}; invoke(t226844, NM(562), SITE(141740), t226845, uint32_t(2)); }); });
(void)({ const Value t226846 = P15_94762; ({ const Value t226847[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_94767))})})}), w_94764, Value(Jmax(2.4, (0.2 * num(get(P15_94762, NM(302), SITE(141741))))))}; invoke(t226846, NM(210), SITE(141742), t226847, uint32_t(3)); }); });
(void)({ const Value t226848 = P15_94762; ({ const Value t226849[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r4_94765, Value(Jmax(1.6, (0.1 * num(get(P15_94762, NM(302), SITE(141743))))))}; invoke(t226848, NM(210), SITE(141744), t226849, uint32_t(3)); }); });
(void)({ const Value t226850 = P15_94762; ({ const Value t226851[] = {Value(0.0), Value(1.18), Value(0.1), g_94766, Value(false)}; invoke(t226850, NM(349), SITE(141745), t226851, uint32_t(5)); }); });
(void)({ const Value t226852 = P15_94762; ({ const Value t226853[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_94766}; invoke(t226852, NM(476), SITE(141746), t226853, uint32_t(5)); }); });
(void)({ const Value t226854 = P15_94762; ({ const Value t226855[] = {TX(13785), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t226856[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_94763, undefined, t226856, uint32_t(1)); })}; invoke(t226854, NM(39), SITE(141747), t226855, uint32_t(5)); }); });
(void)({ const Value t226857 = P15_94762; ({ const Value t226858[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t226859[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_94763, undefined, t226859, uint32_t(1)); }), Value(1.1)}; invoke(t226857, NM(210), SITE(141748), t226858, uint32_t(3)); }); });
return undefined;
}
// boars 126931
Value w15836(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94943 = c[0]; Value q2_94944 = c[1]; Value T6_94945 = c[2]; 
(void)({ const Value t227361[] = {K2_94943, get(q2_94944, NM(103), SITE(142042)), get(q2_94944, NM(493), SITE(142043)), get(q2_94944, NM(495), SITE(142044)), Value(30.0), Value(0.9), Value(object()), Value(function(w15837, "", 3, {K2_94943, q2_94944}, 2))}; call(G.goes_4016, undefined, t227361, uint32_t(8)); });
return undefined;
}
// alp 127585
Value w15911(const Call& c) { Globals& G = *now_; (void)c;     Value X_95301 = c[0]; Value z_95302 = c[1]; Value base11_95303 = c[2]; Value k_95304 = c[3]; Value sd_95305 = c[4]; 
Value n3_95306 = ({ const Value t228066[] = {sd_95305, k_95304, X_95301, Value(((num(z_95302) * 0.42) + 230.0)), Value(((num(z_95302) * 0.15) + 70.0)), Value(((num(z_95302) * 0.05) + 22.0))}; call(G.N35_4101, undefined, t228066, uint32_t(6)); }); double off3_95307 = Jmax(0.0, (num(z_95302) - 38.0)); Value open11_95308 = ({ const Value t228067[] = {z_95302, Value(function(w15912, "", 1, {sd_95305, X_95301}, 2))}; call(G.softly2_4116, undefined, t228067, uint32_t(2)); }); Value r4_95309 = ({ const Value t228068[] = {sd_95305, add(k_95304, Value(100.0)), X_95301, Value(((num(z_95302) * 0.24) + 420.0))}; call(G.ribs2_4103, undefined, t228068, uint32_t(4)); });
if (less(z_95302, Value(60.0), 0)) {
return Value((num(base11_95303) - ((off3_95307 * 0.3) * num(open11_95308))));
}
Value hill2_95310 = add(base11_95303, Value(((Jmin(off3_95307, 1000.0) * 0.5) * ({ double t228069 = (0.45 + (0.8 * num(r4_95309))); (t228069 + (0.3 * num(n3_95306))); })))); double out10_95311 = (less(z_95302, Value(1500.0), 0) ? (num(base11_95303) - (Jmin((off3_95307 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_95306))))) : ({ double t228072 = ({ double t228071 = ({ double t228070 = (num(base11_95303) - 260.0); (t228070 + (640.0 * num(r4_95309))); }); (t228071 + (less(z_95302, Value(5000.0), 1) ? (260.0 * num(r4_95309)) : 0.0)); }); (t228072 + (less(z_95302, Value(12000.0), 1) ? (500.0 * num(r4_95309)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t228073[] = {hill2_95310, Value(out10_95311), open11_95308}; call(G.mix3_265, undefined, t228073, uint32_t(3)); }))));
}
// lay_ 128464
Value w15954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95444 = c[0]; Value o_95445 = c[1]; 
double d_95446 = std::fabs(num(o_95445)); Value a2_95447 = ({ const Value t228473 = self; ({ const Value t228474[] = {s2_95444, Value(d_95446)}; invoke(t228473, NM(169), SITE(142638), t228474, uint32_t(2)); }); }); Value t_95448 = ({ const Value t228475 = self; ({ const Value t228476[] = {s2_95444, Value(d_95446), a2_95447}; invoke(t228475, NM(1175), SITE(142639), t228476, uint32_t(3)); }); }); double c2_95449 = std::cos(num(a2_95447)); double n3_95450 = std::sin(num(a2_95447));
return listed({Value(({ double t228477 = (c2_95449 * num(o_95445)); (t228477 + (n3_95450 * num(t_95448))); })), Value(({ double t228478 = (n3_95450 * num(o_95445)); (t228478 - (c2_95449 * num(t_95448))); }))});
}
// bent 128782
Value w16001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95679 = c[0]; 
return Value(!(({ Value t228802 = element(a2_95679, 1.0); less(t228802, Value((num(element(a2_95679, 0.0)) * 1.11)), 1); }) && ({ Value t228803 = element(a2_95679, 1.0); less(t228803, Value((num(element(a2_95679, 2.0)) * 1.25)), 1); })));
}
// function 130641
Value w16082(const Call& c) { (void)c;   const Value k_95949 = c.fn->held_()[0];  Value v_95950 = c[0]; 
return Value((num(v_95950) * num(k_95949)));
}
// head6 130908
Value f16120(double d_96267, double k_96268, Value a2_96212, double s2_96225, double o_96226, Value g_96227, Value red_96218, Value L5_96210) { Globals& G = *now_; 
Value c2_96270 = ({ const Value t229677[] = {red_96218, Value(k_96268)}; call(G.dim6_4271, undefined, t229677, uint32_t(2)); }); Value l_96271 = listed({f16121(1.5, 10.6, a2_96212, s2_96225, d_96267, o_96226, g_96227), f16121(1.5, 12.2, a2_96212, s2_96225, d_96267, o_96226, g_96227), f16121((-1.6), 12.2, a2_96212, s2_96225, d_96267, o_96226, g_96227), f16121((-1.6), 10.6, a2_96212, s2_96225, d_96267, o_96226, g_96227)});
(void)({ const Value t229678 = L5_96210; ({ Arr* t229679 = array(3); spread(t229679, ((k_96268 == 1.0) ? ({ const Value t229680 = l_96271; invoke(t229680, NM(59), SITE(143487), nullptr, uint32_t(0)); }) : l_96271)); t229679->push(c2_96270); t229679->push(Value(3.0)); const Value t229679r = invoke(t229678, NM(1749), SITE(143488), t229679->a, uint32_t(t229679->n)); keep(t229679); t229679r; }); });
Value t_96272 = listed({f16121((-1.6), 9.9, a2_96212, s2_96225, d_96267, o_96226, g_96227), f16121((-1.6), 12.9, a2_96212, s2_96225, d_96267, o_96226, g_96227), f16121((-3.6), 11.4, a2_96212, s2_96225, d_96267, o_96226, g_96227), f16121((-3.6), 11.4, a2_96212, s2_96225, d_96267, o_96226, g_96227)});
(void)({ const Value t229681 = L5_96210; ({ Arr* t229682 = array(3); spread(t229682, ((k_96268 == 1.0) ? t_96272 : listed({element(t_96272, 1.0), element(t_96272, 0.0), element(t_96272, 2.0), element(t_96272, 3.0)}))); t229682->push(c2_96270); t229682->push(Value(3.0)); const Value t229682r = invoke(t229681, NM(1749), SITE(143489), t229682->a, uint32_t(t229682->n)); keep(t229682); t229682r; }); });
return undefined;
}
// panes5 131674
Value f16202(double a2_96725, double z_96726, double y02_96727, double y12_96728, double w2_96729, double every2_96730, double wide4_96731, Value far8_96673, Value glass3_96690, double gk_96691, Value L5_96675, double near15_96683, Value m3_96680, Value U2_96678, Value V5_96679) { Globals& G = *now_; 
if ((std::fabs(num(far8_96673)) > 700.0)) {
{
(void)f16199(Value(a2_96725), Value(z_96726), y02_96727, y12_96728, w2_96729, ({ const Value t230341[] = {glass3_96690, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_4328, undefined, t230341, uint32_t(3)); }), gk_96691, 0.02, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679);
return undefined;
}
}
{ double u_96732 = a2_96725;
for (; ((u_96732 + wide4_96731) <= (z_96726 + 0.01)); (void)(u_96732 = (u_96732 + every2_96730))) {
(void)({ double t230343 = u_96732; f16199(Value(t230343), Value((u_96732 + wide4_96731)), y02_96727, y12_96728, w2_96729, glass3_96690, gk_96691, 0.02, L5_96675, near15_96683, m3_96680, U2_96678, V5_96679); });
} }
return undefined;
}
// function 132955
Value w16265(const Call& c) { (void)c;   const Value X_97101 = c.fn->held_()[0]; const double u_97104 = num(c.fn->held_()[1]); const Value d_97102 = c.fn->held_()[2]; const double v_97105 = num(c.fn->held_()[3]);  const Value t230893 = listOf(c[0]); Value x_97108 = element(t230893, 0.0); Value y_97109 = element(t230893, 1.0); Value e_97110 = element(t230893, 2.0); 
return listed({Value(({ Value t230894 = add(X_97101, Value(((num(x_97108) - num(X_97101)) * u_97104))); (num(t230894) - ((num(e_97110) - num(d_97102)) * v_97105)); })), y_97109, ({ Value t230895 = add(d_97102, Value(((num(x_97108) - num(X_97101)) * v_97105))); add(t230895, Value(((num(e_97110) - num(d_97102)) * u_97104))); })});
}
// hut 133034
Value w16275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97185 = c[0]; Value d_97186 = c[1]; Value w_97187 = c[2]; Value h4_97188 = c[3]; Value c2_97189 = c[4]; Value trim2_97190 = c[5]; Value t231009 = c[6]; if (t231009.undef()) t231009 = Value(object()); const Value t231010 = t231009; needObject(t231010); Value t231011 = get(t231010, NM(64), SITE(144249)); if (t231011.undef()) t231011 = Value(5.0); Value deep4_97191 = t231011; Value t231012 = get(t231010, NM(1073), SITE(144250)); if (t231012.undef()) t231012 = Value(0.24); Value door5_97192 = t231012; Value t231013 = get(t231010, NM(1684), SITE(144251)); if (t231013.undef()) t231013 = Value(0.0); Value porch_97193 = t231013; Value t231014 = get(t231010, NM(49), SITE(144252)); if (t231014.undef()) t231014 = Value(0.0); Value line10_97194 = t231014; Value t231015 = get(t231010, NM(775), SITE(144253)); if (t231015.undef()) t231015 = Value(0.0); Value tank3_97195 = t231015; 
(void)({ const Value t231016 = self; ({ const Value t231017[] = {add(X_97185, Value((num(w_97187) / 2.0))), d_97186}; invoke(t231016, NM(81), SITE(144254), t231017, uint32_t(2)); }); });
Value D11_97196 = add(d_97186, deep4_97191);
(void)({ const Value t231018 = self; ({ const Value t231019[] = {X_97185, add(X_97185, w_97187), d_97186, D11_97196, Value(0.0), h4_97188, c2_97189}; invoke(t231018, NM(476), SITE(144255), t231019, uint32_t(7)); }); });
(void)({ const Value t231020 = self; ({ const Value t231021[] = {X_97185, add(X_97185, w_97187), Value(0.0), Value(0.72), Value((num(d_97186) - 0.02)), ({ const Value t231022[] = {trim2_97190, Value(0.82)}; call(G.dim10_4378, undefined, t231022, uint32_t(2)); })}; invoke(t231020, NM(621), SITE(144256), t231021, uint32_t(6)); }); });
(void)({ const Value t231023 = self; ({ const Value t231024[] = {Value((num(X_97185) - 0.02)), d_97186, D11_97196, Value(0.0), Value(0.72), ({ const Value t231025[] = {trim2_97190, Value(0.68)}; call(G.dim10_4378, undefined, t231025, uint32_t(2)); })}; invoke(t231023, NM(271), SITE(144257), t231024, uint32_t(6)); }); });
Value q2_97197 = add(X_97185, Value((num(w_97187) * num(door5_97192))));
(void)({ const Value t231026 = self; ({ const Value t231027[] = {Value((num(q2_97197) - 0.5)), add(q2_97197, Value(0.5)), Value(0.08), Value(2.12), Value((num(d_97186) - 0.04)), ({ const Value t231028[] = {trim2_97190, Value(1.1)}; call(G.dim10_4378, undefined, t231028, uint32_t(2)); })}; invoke(t231026, NM(621), SITE(144258), t231027, uint32_t(6)); }); });
(void)({ const Value t231029 = self; ({ const Value t231030[] = {Value((num(q2_97197) - 0.42)), add(q2_97197, Value(0.42)), Value(0.08), Value(2.02), Value((num(d_97186) - 0.05)), ({ const Value t231031[] = {get(G.C2_4379, NM(53), SITE(144259)), Value(0.7)}; call(G.dim10_4378, undefined, t231031, uint32_t(2)); })}; invoke(t231029, NM(621), SITE(144260), t231030, uint32_t(6)); }); });
for (Walk t231032((less(w_97187, Value(5.0), 1) ? listed({Value(0.52), Value(0.8)}) : listed({Value(0.7)}))); t231032.next();) { Value u_97199 = t231032.now();
{
Value x_97200 = add(X_97185, Value((num(w_97187) * num(u_97199))));
(void)({ const Value t231033 = self; ({ const Value t231034[] = {Value((num(x_97200) - 0.52)), add(x_97200, Value(0.52)), Value(0.98), Value(2.02), Value((num(d_97186) - 0.04)), ({ const Value t231035[] = {trim2_97190, Value(1.1)}; call(G.dim10_4378, undefined, t231035, uint32_t(2)); })}; invoke(t231033, NM(621), SITE(144261), t231034, uint32_t(6)); }); });
(void)({ const Value t231036 = self; ({ const Value t231037[] = {Value((num(x_97200) - 0.42)), add(x_97200, Value(0.42)), Value(1.06), Value(1.94), Value((num(d_97186) - 0.05)), listed({Value(46.0), Value(50.0), Value(52.0)})}; invoke(t231036, NM(621), SITE(144262), t231037, uint32_t(6)); }); });
{ double i_97201 = 1.0;
for (; (i_97201 < 4.0); (i_97201 = (i_97201 + 1.0))) {
(void)({ const Value t231039 = self; ({ const Value t231040[] = {Value((({ double t231041 = (num(x_97200) - 0.42); (t231041 + (i_97201 * 0.21)); }) - 0.012)), Value((({ double t231042 = (num(x_97200) - 0.42); (t231042 + (i_97201 * 0.21)); }) + 0.012)), Value(1.06), Value(1.94), Value((num(d_97186) - 0.06)), get(G.C2_4379, NM(1847), SITE(144263))}; invoke(t231039, NM(621), SITE(144264), t231040, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t231043 = self; ({ const Value t231044[] = {Value((num(X_97185) - 0.03)), add(d_97186, Value((num(deep4_97191) * 0.4))), add(add(d_97186, Value((num(deep4_97191) * 0.4))), Value(0.9)), Value(1.05), Value(1.95), listed({Value(50.0), Value(54.0), Value(56.0)})}; invoke(t231043, NM(271), SITE(144265), t231044, uint32_t(6)); }); });
double R6_97198 = 0.46;
(void)({ const Value t231045 = self; ({ const Value t231046[] = {X_97185, add(X_97185, w_97187), h4_97188, add(h4_97188, Value(R6_97198)), d_97186, ({ const Value t231047[] = {c2_97189, Value(0.98)}; call(G.dim10_4378, undefined, t231047, uint32_t(2)); })}; invoke(t231045, NM(621), SITE(144266), t231046, uint32_t(6)); }); });
(void)({ const Value t231048 = self; ({ const Value t231049[] = {X_97185, add(X_97185, w_97187), h4_97188, add(h4_97188, Value(R6_97198)), D11_97196, ({ const Value t231050[] = {c2_97189, Value(0.7)}; call(G.dim10_4378, undefined, t231050, uint32_t(2)); })}; invoke(t231048, NM(621), SITE(144267), t231049, uint32_t(6)); }); });
(void)({ const Value t231051 = self; ({ const Value t231052[] = {X_97185, d_97186, D11_97196, h4_97188, add(h4_97188, Value(R6_97198)), ({ const Value t231053[] = {c2_97189, Value(0.76)}; call(G.dim10_4378, undefined, t231053, uint32_t(2)); })}; invoke(t231051, NM(271), SITE(144268), t231052, uint32_t(6)); }); });
(void)({ const Value t231054 = self; ({ const Value t231055[] = {add(X_97185, w_97187), d_97186, D11_97196, h4_97188, add(h4_97188, Value(R6_97198)), ({ const Value t231056[] = {c2_97189, Value(0.82)}; call(G.dim10_4378, undefined, t231056, uint32_t(2)); })}; invoke(t231054, NM(271), SITE(144269), t231055, uint32_t(6)); }); });
(void)({ const Value t231057 = self; ({ const Value t231058[] = {Value((num(X_97185) - 0.04)), add(add(X_97185, w_97187), Value(0.04)), Value((num(h4_97188) - 0.1)), add(h4_97188, Value(0.02)), Value((num(d_97186) - 0.05)), ({ const Value t231059[] = {trim2_97190, Value(0.95)}; call(G.dim10_4378, undefined, t231059, uint32_t(2)); })}; invoke(t231057, NM(621), SITE(144270), t231058, uint32_t(6)); }); });
{
Value x_97202 = add(X_97185, Value((num(w_97187) * 0.38))); double y_97203 = ((2.42 < (num(h4_97188) - 0.3)) ? 2.42 : 1.6);
{ double i_97204 = 0.0;
for (; (i_97204 < 5.0); (i_97204 = (i_97204 + 1.0))) {
{
double a2_97205 = (i_97204 * 1.2566);
(void)({ const Value t231061 = self; ({ const Value t231062[] = {add(x_97202, Value((std::cos(a2_97205) * 0.17))), Value((y_97203 + (std::sin(a2_97205) * 0.17))), Value(0.1), Value((num(d_97186) - 0.03)), ({ const Value t231063[] = {trim2_97190, Value(1.15)}; call(G.dim10_4378, undefined, t231063, uint32_t(2)); })}; invoke(t231061, NM(349), SITE(144271), t231062, uint32_t(5)); }); });
}
} }
(void)({ const Value t231064 = self; ({ const Value t231065[] = {x_97202, Value(y_97203), Value(0.09), Value((num(d_97186) - 0.035)), listed({Value(206.0), Value(176.0), Value(96.0)})}; invoke(t231064, NM(349), SITE(144272), t231065, uint32_t(5)); }); });
}
if (truthy(porch_97193)) {
{
for (Walk t231066(listed({Value(0.05), Value(0.5), Value(0.95)})); t231066.next();) { Value e_97206 = t231066.now();
(void)({ const Value t231067 = self; ({ const Value t231068[] = {add(X_97185, Value((num(w_97187) * num(e_97206)))), Value((num(d_97186) - 1.9)), Value(0.0), Value(2.2), Value(0.1), ({ const Value t231069[] = {get(G.C2_4379, NM(53), SITE(144273)), Value(0.9)}; call(G.dim10_4378, undefined, t231069, uint32_t(2)); })}; invoke(t231067, NM(725), SITE(144274), t231068, uint32_t(6)); }); });
}
(void)({ const Value t231070 = self; ({ const Value t231071[] = {Value((num(X_97185) - 0.2)), add(add(X_97185, w_97187), Value(0.2)), Value((num(d_97186) - 2.2)), d_97186, Value(2.1), Value(2.7), listed({Value(134.0), Value(92.0), Value(66.0)})}; invoke(t231070, NM(700), SITE(144275), t231071, uint32_t(7)); }); });
{ double i_97207 = 0.0;
for (; ({ double t231073 = i_97207; (t231073 < (num(w_97187) / 0.5)); }); (i_97207 = (i_97207 + 1.0))) {
(void)({ const Value t231074 = self; ({ const Value t231075[] = {Value(({ double t231076 = (num(X_97185) - 0.15); (t231076 + (i_97207 * 0.5)); })), ({ Value t231077 = add(X_97185, Value(0.1)); add(t231077, Value((i_97207 * 0.5))); }), Value(2.02), Value(2.12), Value((num(d_97186) - 2.21)), listed({Value(112.0), Value(74.0), Value(54.0)})}; invoke(t231074, NM(621), SITE(144276), t231075, uint32_t(6)); }); });
} }
(void)({ const Value t231078 = self; ({ const Value t231079[] = {add(X_97185, Value(0.2)), Value((num(add(X_97185, w_97187)) - 0.2)), Value((num(d_97186) - 1.6)), d_97186, Value(0.0), Value(0.3), ({ const Value t231080[] = {c2_97189, Value(0.8)}; call(G.dim10_4378, undefined, t231080, uint32_t(2)); })}; invoke(t231078, NM(476), SITE(144277), t231079, uint32_t(7)); }); });
}
}
if (truthy(tank3_97195)) {
{
(void)({ const Value t231081 = self; ({ const Value t231082[] = {Value((num(add(X_97185, w_97187)) - 1.5)), Value((num(add(X_97185, w_97187)) - 0.5)), add(d_97186, Value(2.0)), add(d_97186, Value(3.0)), h4_97188, add(h4_97188, Value(1.15)), listed({Value(48.0), Value(52.0), Value(54.0)})}; invoke(t231081, NM(476), SITE(144278), t231082, uint32_t(7)); }); });
}
}
if (truthy(line10_97194)) {
(void)({ const Value t231083 = self; ({ const Value t231084[] = {add(X_97185, Value(0.3)), Value((num(add(X_97185, w_97187)) - 1.9)), add(d_97186, Value(1.6)), add(h4_97188, Value(1.5)), h4_97188}; invoke(t231083, NM(3395), SITE(144279), t231084, uint32_t(5)); }); });
}
return undefined;
}
// hall 133554
Value w16332(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97592 = c[0]; Value a2_97593 = c[1]; Value b_97594 = c[2]; 
Value g_97595 = get(get(K2_97592, NM(1902), SITE(144583)), NM(359), SITE(144584));
if (truthy(({ const Value t231826 = ({ const Value t231825 = g_97595; !truthy(t231825) ? t231825 : Value(less(a2_97593, element(g_97595, 1.0), 0)); }); !truthy(t231826) ? t231826 : Value(less(b_97594, element(g_97595, 0.0), 1)); }))) {
{
if (less(a2_97593, element(g_97595, 0.0), 0)) {
(void)({ const Value t231827 = G.FENCE_4390; ({ const Value t231828[] = {K2_97592, a2_97593, element(g_97595, 0.0)}; invoke(t231827, NM(1709), SITE(144585), t231828, uint32_t(3)); }); });
}
if (less(b_97594, element(g_97595, 1.0), 1)) {
(void)({ const Value t231829 = G.FENCE_4390; ({ const Value t231830[] = {K2_97592, element(g_97595, 1.0), b_97594}; invoke(t231829, NM(1709), SITE(144586), t231830, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t231831 = K2_97592; ({ const Value t231832[] = {a2_97593, b_97594, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t231831, NM(621), SITE(144587), t231832, uint32_t(6)); }); });
(void)({ const Value t231833 = K2_97592; ({ const Value t231834[] = {a2_97593, b_97594, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t231835[] = {get(G.C2_4379, NM(3396), SITE(144588)), Value(0.9)}; call(G.dim10_4378, undefined, t231835, uint32_t(2)); })}; invoke(t231833, NM(700), SITE(144589), t231834, uint32_t(7)); }); });
return undefined;
}
// paint 135018
Value w16398(const Call& c) { (void)c;   const Value K2_97939 = c.fn->held_()[0]; const Value B14_97966 = c.fn->held_()[1]; const Value kind3_97956 = c.fn->held_()[2]; const Value v_97951 = c.fn->held_()[3]; const Value o_97959 = c.fn->held_()[4];   
(void)({ const double t233254 = 1.0; set(get(K2_97939, NM(186), SITE(145368)), NM(30), Value(t233254), SITE(145369)); t233254; });
if (truthy(B14_97966)) { (void)({ const Value t233255 = K2_97939; ({ const Value t233256[] = {kind3_97956, get(K2_97939, NM(103), SITE(145370)), get(v_97951, NM(493), SITE(145371)), o_97959}; invoke(t233255, NM(1152), SITE(145372), t233256, uint32_t(4)); }); });
 } else { (void)({ const Value t233257 = K2_97939; ({ const Value t233258[] = {get(K2_97939, NM(103), SITE(145373)), get(v_97951, NM(493), SITE(145374)), o_97959}; invoke(t233257, NM(505), SITE(145375), t233258, uint32_t(3)); }); });
 }
return undefined;
}
// ground8 135747
Value f16453(Value p_98161, Value side8_98162, Value d_98163, Value sc_98139) { 
return (less(d_98163, Value(0.5), 0) ? Value((num(get(p_98161, NM(542), SITE(145694))) - 0.02)) : ({ const Value t233742 = sc_98139; ({ const Value t233743[] = {p_98161, side8_98162, add((less(side8_98162, Value(0.0), 0) ? get(p_98161, NM(1784), SITE(145695)) : get(p_98161, NM(1785), SITE(145696))), d_98163), get(p_98161, NM(103), SITE(145697))}; invoke(t233742, NM(1264), SITE(145698), t233743, uint32_t(4)); }); }));
}
// sheet 135969
Value w16486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_98343 = c[0]; 
Value id_98344 = (truthy(get(q2_98343, NM(1710), SITE(145881))) ? add(TX(473), get(q2_98343, NM(80), SITE(145877))) : ({ double t233938 = Jround(num(({ const Value t233936 = get(q2_98343, NM(60), SITE(145878)); !t233936.none() ? t233936 : get(q2_98343, NM(103), SITE(145879)); }))); add(Value(t233938), (({ Value t233937 = get(q2_98343, NM(60), SITE(145880)); !equal(t233937, ({ 0.0; undefined; })); }) ? TX(975) : TX(75))); }));
Value A3_98345 = ({ const Value t233939 = get(self, NM(2796), SITE(145882)); ({ const Value t233940[] = {id_98344}; invoke(t233939, NM(75), SITE(145883), t233940, uint32_t(1)); }); });
if (!truthy(A3_98345)) {
(void)({ const Value t233941 = get(self, NM(2796), SITE(145884)); ({ const Value t233942[] = {id_98344, (A3_98345 = (truthy(get(q2_98343, NM(1710), SITE(145885))) ? ({ const Value t233943[] = {self, id_98344, q2_98343}; construct(G.LockSheet_4495, t233943, uint32_t(3)); }) : ({ const Value t233944[] = {self, id_98344, q2_98343}; construct(G.Sheet_4494, t233944, uint32_t(3)); })))}; invoke(t233941, NM(76), SITE(145886), t233942, uint32_t(2)); }); });
}
return A3_98345;
}
// lock 136272
Value w16555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98270 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_98729 = c[0]; Value q2_98730 = c[1]; 
const Value t234541 = k_98729; needObject(t234541); Value sc_98731 = get(t234541, NM(1245), SITE(146172)); Value L5_98732 = get(t234541, NM(207), SITE(146173)); Value F6_98733 = get(t234541, NM(586), SITE(146174)); Value pt_98734 = get(t234541, NM(3429), SITE(146175)); Value band7_98735 = get(t234541, NM(417), SITE(146176)); Value across4_98736 = get(t234541, NM(497), SITE(146177)); Value line10_98737 = get(t234541, NM(49), SITE(146178)); Value fine2_98738 = get(t234541, NM(285), SITE(146179)); Value out10_98739 = get(t234541, NM(143), SITE(146180)); Value S03_98740 = get(t234541, NM(3430), SITE(146181)); Value S110_98741 = get(t234541, NM(3431), SITE(146182)); double a2_98742 = Jmax(num(get(q2_98730, NM(60), SITE(146183))), num(S03_98740)); double b_98743 = Jmin(num(get(q2_98730, NM(129), SITE(146184))), num(S110_98741)); double H7_98744 = 6.2; Value l_98745 = ({ const Value t234542[] = {Value(a2_98742), Value(b_98743), Value((truthy(fine2_98738) ? 12.0 : 36.0))}; call(line10_98737, undefined, t234542, uint32_t(3)); }); bool glass3_98746 = equal(get(q2_98730, NM(83), SITE(146185)), TX(273)); double l0_98747 = (-8.2); Value r0_98748 = Value(function(w16556, "r0", 1, {}, 2)); Value at19_98749 = Value(function(w16557, "at19", 3, {pt_98734}, 2));
if ((b_98743 <= a2_98742)) {
return undefined;
}
(void)({ const Value t234543[] = {l_98745, Value(l0_98747), Value(H7_98744), r0_98748, Value(H7_98744), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band7_98735, undefined, t234543, uint32_t(7)); });
(void)({ const Value t234544[] = {l_98745, Value(function(w16558, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_98735, undefined, t234544, uint32_t(7)); });
(void)({ const Value t234545[] = {l_98745, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_98735, undefined, t234545, uint32_t(7)); });
(void)({ const Value t234546[] = {l_98745, Value((-6.3)), Value(0.22), Value(l0_98747), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_98735, undefined, t234546, uint32_t(7)); });
(void)({ const Value t234547[] = {l_98745, Value(function(w16559, "", 1, {}, 2)), Value(0.02), Value(function(w16560, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_98735, undefined, t234547, uint32_t(7)); });
(void)({ const Value t234548[] = {l_98745, Value(function(w16561, "", 1, {}, 2)), Value(0.0), Value(function(w16562, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_98735, undefined, t234548, uint32_t(7)); });
(void)({ const Value t234549[] = {l_98745, Value(function(w16563, "", 1, {}, 2)), Value(0.2), r0_98748, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_98735, undefined, t234549, uint32_t(7)); });
if (truthy(fine2_98738)) {
{
Value G22_98760 = get(q2_98730, NM(1710), SITE(146186));
{ double i_98761 = 0.0;
for (; ({ double t234551 = (i_98761 + 1.0); less(Value(t234551), lengthOf(G22_98760, SITE(146187)), 0); }); (i_98761 = (i_98761 + 1.0))) {
{
double x_98762 = Jmax(a2_98742, num(add(element(G22_98760, i_98761), Value(1.1)))); double y_98763 = Jmin(b_98743, (num(element(G22_98760, (i_98761 + 1.0))) - 1.1));
if (((y_98763 - x_98762) > 0.5)) {
for (Walk t234552(listed({Value(1.02), Value(1.47)})); t234552.next();) { Value h4_98764 = t234552.now();
(void)({ const Value t234553[] = {({ const Value t234554[] = {Value(x_98762), Value(y_98763), Value(12.0)}; call(line10_98737, undefined, t234554, uint32_t(3)); }), Value((-6.4)), h4_98764, Value((-6.4)), add(h4_98764, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band7_98735, undefined, t234553, uint32_t(7)); });
}
}
}
} }
{ Box* s2_98765 = box(Value((std::ceil((a2_98742 / 2.4)) * 2.4)));
for (bool t234555 = false;; t234555 = true) { if (t234555) { s2_98765 = box(s2_98765->v); (void)(s2_98765->v = add(s2_98765->v, Value(2.4)));
 } if (!less(s2_98765->v, Value(b_98743), 0)) break;
if (((({ Value t234556 = s2_98765->v; less(t234556, element(G22_98760, 0.0), 1); }) && ({ Value t234559 = s2_98765->v; less(t234559, ({ const Value t234557 = G22_98760; ({ const Value t234558[] = {Value((-1.0))}; invoke(t234557, NM(81), SITE(146188), t234558, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t234560 = G22_98760; ({ const Value t234561[] = {Value(function(w16564, "", 1, {Value(reinterpret_cast<uint64_t>(s2_98765), 0)}, 2))}; invoke(t234560, NM(73), SITE(146189), t234561, uint32_t(1)); }); })))) {
(void)({ const Value t234562 = sc_98731; ({ const Value t234563[] = {L5_98732, ({ const Value t234564[] = {s2_98765->v}; call(F6_98733, undefined, t234564, uint32_t(1)); }), at19_98749, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t234562, NM(1097), SITE(146190), t234563, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_98746) {
{
(void)({ const Value t234565[] = {l_98745, Value((l0_98747 - 0.06)), Value(0.0), Value((l0_98747 - 0.06)), Value(H7_98744), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_98735, undefined, t234565, uint32_t(7)); });
(void)({ const Value t234566[] = {l_98745, Value(function(w16565, "", 1, {r0_98748}, 2)), Value(0.0), Value(function(w16566, "", 1, {r0_98748}, 2)), Value(H7_98744), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_98735, undefined, t234566, uint32_t(7)); });
for (Walk t234567(listed({get(q2_98730, NM(60), SITE(146191)), get(q2_98730, NM(129), SITE(146192))})); t234567.next();) { Value s2_98769 = t234567.now();
if ((less(s2_98769, S03_98740, 3) && less(s2_98769, S110_98741, 0))) {
{
Value f3_98770 = ({ const Value t234568[] = {s2_98769}; call(F6_98733, undefined, t234568, uint32_t(1)); }); Value c2_98771 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t234569[] = {s2_98769, Value((-8.7)), add(f16556(f3_98770), Value(0.5)), Value(6.04), Value(7.2), c2_98771, Value(18.0)}; call(across4_98736, undefined, t234569, uint32_t(7)); });
(void)({ const Value t234570[] = {s2_98769, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_98771, Value(18.0)}; call(across4_98736, undefined, t234570, uint32_t(7)); });
(void)({ const Value t234571[] = {s2_98769, Value((num(f16556(f3_98770)) - 0.04)), add(f16556(f3_98770), Value(0.5)), Value((-0.1)), Value(6.1), c2_98771, Value(18.0)}; call(across4_98736, undefined, t234571, uint32_t(7)); });
(void)({ const Value t234572 = _Moon_98270->v; ({ const Value t234573[] = {({ const Value t234574 = _Moon_98270->v; ({ const Value t234575[] = {f3_98770}; invoke(t234574, NM(3433), SITE(146193), t234575, uint32_t(1)); }); }), Value(7.2), Value(function(w16567, "", 4, {L5_98732, pt_98734, f3_98770, c2_98771}, 2))}; invoke(t234572, NM(3435), SITE(146194), t234573, uint32_t(3)); }); });
}
}
}
}
} else {
{
Value W9_98776 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_98777 = (-8.55); Value ro_98778 = Value(function(w16568, "ro", 1, {}, 2)); double roof6_98779 = 7.7;
for (Walk t234576(listed({Value(lo_98777), ro_98778})); t234576.next();) { Value o_98781 = t234576.now();
{
(void)({ const Value t234577[] = {l_98745, o_98781, Value((H7_98744 - 0.1)), o_98781, Value(roof6_98779), W9_98776, Value(3.0)}; call(band7_98735, undefined, t234577, uint32_t(7)); });
(void)({ const Value t234578[] = {l_98745, o_98781, Value((-1.6)), o_98781, Value(1.75), ({ const Value t234579[] = {W9_98776, Value(0.84)}; call(G.dim12_4476, undefined, t234579, uint32_t(2)); }), Value(3.0)}; call(band7_98735, undefined, t234578, uint32_t(7)); });
for (Walk t234580(f3671(q2_98730)); t234580.next();) { Value e_98782 = t234580.now();
{
if ((less(get(e_98782, NM(477), SITE(146195)), S03_98740, 0) || less(get(e_98782, NM(477), SITE(146196)), S110_98741, 3))) {
continue;
}
double x_98783 = ({ Value t234581 = get(e_98782, NM(477), SITE(146197)); (num(t234581) - (num(get(e_98782, NM(997), SITE(146198))) / 2.0)); });
for (Walk t234582((equal(get(e_98782, NM(152), SITE(146199)), TX(610)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H7_98744)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H7_98744)})}))); t234582.next();) { const Value t234583 = listOf(t234582.now()); Value v0_98786 = element(t234583, 0.0); Value v1_98787 = element(t234583, 1.0); Value y02_98788 = element(t234583, 2.0); Value y12_98789 = element(t234583, 3.0);
(void)({ const Value t234584[] = {listed({Value(f16569(v0_98786, x_98783, e_98782)), Value(f16569(v1_98787, x_98783, e_98782))}), o_98781, y02_98788, o_98781, y12_98789, W9_98776, Value(3.0)}; call(band7_98735, undefined, t234584, uint32_t(7)); });
}
if (truthy(({ const bool t234585 = equal(get(e_98782, NM(152), SITE(146200)), TX(610)); !t234585 ? Value(t234585) : fine2_98738; }))) {
for (Walk t234586(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t234586.next();) { const Value t234587 = listOf(t234586.now()); Value v_98790 = element(t234587, 0.0); Value i_98791 = element(t234587, 1.0);
{
Value f3_98792 = ({ const Value t234588[] = {Value(f16569(v_98790, x_98783, e_98782))}; call(F6_98733, undefined, t234588, uint32_t(1)); }); Value z_98793 = (equal(Value(kindOf(o_98781)), TX(543)) ? ({ const Value t234589[] = {f3_98792}; call(o_98781, undefined, t234589, uint32_t(1)); }) : o_98781); double n3_98794 = (less(z_98793, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_98791; undefined; });
(void)({ const Value t234590 = L5_98732; ({ const Value t234591[] = {({ const Value t234592[] = {f3_98792, z_98793, Value(1.75)}; call(pt_98734, undefined, t234592, uint32_t(3)); }), ({ const Value t234593[] = {f3_98792, add(z_98793, Value(n3_98794)), Value(1.75)}; call(pt_98734, undefined, t234593, uint32_t(3)); }), ({ const Value t234594[] = {f3_98792, add(z_98793, Value(n3_98794)), Value(4.75)}; call(pt_98734, undefined, t234594, uint32_t(3)); }), ({ const Value t234595[] = {f3_98792, z_98793, Value(4.75)}; call(pt_98734, undefined, t234595, uint32_t(3)); }), ({ const Value t234596[] = {W9_98776, Value(0.6)}; call(G.dim12_4476, undefined, t234596, uint32_t(2)); }), Value(3.0)}; invoke(t234590, NM(1749), SITE(146201), t234591, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t234597[] = {l_98745, Value(lo_98777), Value(roof6_98779), ro_98778, Value(roof6_98779), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band7_98735, undefined, t234597, uint32_t(7)); });
for (Walk t234598(listed({get(q2_98730, NM(60), SITE(146202)), get(q2_98730, NM(129), SITE(146203))})); t234598.next();) { Value s2_98795 = t234598.now();
if ((less(s2_98795, S03_98740, 3) && less(s2_98795, S110_98741, 0))) {
{
Value f3_98796 = ({ const Value t234599[] = {s2_98795}; call(F6_98733, undefined, t234599, uint32_t(1)); });
(void)({ const Value t234600[] = {s2_98795, Value(lo_98777), f16568(f3_98796), Value(H7_98744), Value(roof6_98779), W9_98776, Value(3.0)}; call(across4_98736, undefined, t234600, uint32_t(7)); });
(void)({ const Value t234601[] = {s2_98795, Value(lo_98777), Value(l0_98747), Value((-1.0)), Value(H7_98744), W9_98776, Value(3.0)}; call(across4_98736, undefined, t234601, uint32_t(7)); });
(void)({ const Value t234602[] = {s2_98795, f16556(f3_98796), f16568(f3_98796), Value((-1.0)), Value(H7_98744), W9_98776, Value(3.0)}; call(across4_98736, undefined, t234602, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t234603 = get(q2_98730, NM(1710), SITE(146204)); ({ const Value t234604[] = {Value(function(w16570, "", 2, {S03_98740, S110_98741, F6_98733, r0_98748, L5_98732, pt_98734, Value(l0_98747), Value(H7_98744), fine2_98738, sc_98731, at19_98749, Value(glass3_98746), q2_98730}, 2))}; invoke(t234603, NM(21), SITE(146205), t234604, uint32_t(1)); }); });
return undefined;
}
// function 136533
Value w16626(const Call& c) { (void)c;   const Value o_99104 = c.fn->held_()[0]; const double e_99108 = num(c.fn->held_()[1]);  Value f3_99115 = c[0]; 
return Value((num(({ const Value t235055[] = {f3_99115}; call(o_99104, undefined, t235055, uint32_t(1)); })) - e_99108));
}
// stale 136716
Value w16687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_99386 = c[0]; 
return Value((std::fabs(({ Value t235358 = ({ const Value t235354 = get(i_99386, NM(126), SITE(146707)); !t235354.none() ? t235354 : Value(0.0); }); (num(t235358) - num(({ const Value t235357 = ({ const Value t235355 = self; ({ const Value t235356[] = {get(i_99386, NM(477), SITE(146708))}; invoke(t235355, NM(3437), SITE(146709), t235356, uint32_t(1)); }); }); !t235357.none() ? t235357 : Value(0.0); }))); })) > 0.05));
}
// word3 138531
Value w16814(const Call& c) { Globals& G = *now_; (void)c;     Value pos_99845 = c[0]; Value help_99846 = c[1]; Value bike3_99847 = c[2]; Value foot8_99848 = c[3]; 
Value b_99849 = ({ const Value t236112[] = {pos_99845}; call(G.beams2_4548, undefined, t236112, uint32_t(1)); });
if (less(pos_99845, Value(G.ASTRAY_4547), 1)) {
return listed({TX(13897), TX(5301)});
}
if (truthy(get(b_99849, NM(159), SITE(147420)))) {
return listed({glue({(equal(help_99846, Value(2.0)) ? glue({({ const Value t236113 = G.U_21; ({ const Value t236114[] = {TX(2638), pos_99845, Value(1.0)}; invoke(t236113, NM(103), SITE(147421), t236114, uint32_t(3)); }); }), TX(2639)}) : TX(13898)), TX(13899), (truthy(bike3_99847) ? TX(13900) : (truthy(foot8_99848) ? TX(13901) : TX(11814)))}), TX(5301)});
}
if (truthy(get(b_99849, NM(1613), SITE(147422)))) {
return null;
}
if (truthy(get(b_99849, NM(1893), SITE(147423)))) {
return listed({TX(13902), TX(2)});
}
return listed({(equal(help_99846, Value(2.0)) ? glue({TX(13903), ({ const Value t236115 = G.U_21; ({ const Value t236116[] = {TX(2638), Value((-num(pos_99845))), Value(1.0)}; invoke(t236115, NM(103), SITE(147424), t236116, uint32_t(3)); }); })}) : (equal(help_99846, Value(1.0)) ? TX(13904) : TX(13905))), TX(2)});
}
// travel 138842
Value w16832(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99897 = c[0]; Value u_99898 = c[1]; 
if (less(u_99898, get(c2_99897, NM(790), SITE(147468)), 0)) {
{
double s2_99899 = std::sin((((num(u_99898) / num(get(c2_99897, NM(790), SITE(147469)))) * M_PI) / 2.0));
(void)({ const double t236184 = (num(get(c2_99897, NM(292), SITE(147470))) * s2_99899); set(c2_99897, NM(557), Value(t236184), SITE(147471)); t236184; });
(void)({ const double t236185 = (num(get(c2_99897, NM(1990), SITE(147472))) * s2_99899); set(c2_99897, NM(116), Value(t236185), SITE(147473)); t236185; });
(void)({ const double t236186 = (num(get(c2_99897, NM(2958), SITE(147474))) * s2_99899); set(c2_99897, NM(127), Value(t236186), SITE(147475)); t236186; });
}
} else {
{
double w_99900 = (num(u_99898) - num(get(c2_99897, NM(790), SITE(147476)))); double tb_99901 = std::sqrt(({ double t236187 = (2.0 * num(get(c2_99897, NM(158), SITE(147477)))); (t236187 / (0.55 * G.G14_4559)); })); double q2_99902 = Jmin(w_99900, tb_99901);
(void)({ const double t236188 = (num(get(c2_99897, NM(1990), SITE(147478))) * 0.93); set(c2_99897, NM(116), Value(t236188), SITE(147479)); t236188; });
(void)({ const Value t236190 = ({ const Value t236189[] = {get(c2_99897, NM(2958), SITE(147480)), get(c2_99897, NM(1123), SITE(147481)), Value((1.0 - std::exp(((-w_99900) * 5.0))))}; call(G.mix10_4561, undefined, t236189, uint32_t(3)); }); set(c2_99897, NM(127), t236190, SITE(147482)); t236190; });
(void)({ const double t236192 = ({ Value t236191 = get(c2_99897, NM(292), SITE(147483)); (num(t236191) - ((0.55 * G.G14_4559) * ((tb_99901 * q2_99902) - ((q2_99902 * q2_99902) / 2.0)))); }); set(c2_99897, NM(557), Value(t236192), SITE(147484)); t236192; });
}
}
return c2_99897;
}
// function 141857
Value w17063(const Call& c) { (void)c;   const Value p_101028 = c.fn->held_()[0];  Value q2_101033 = c[0]; 
return Value((std::fabs(({ Value t238749 = get(q2_101033, NM(103), SITE(149562)); (num(t238749) - num(get(p_101028, NM(103), SITE(149563)))); })) < 45.0));
}
// lat2 142999
Value f17231(Value e_102162, Value i_102149, Value off3_102156) { 
return (less(get(i_102149, NM(271), SITE(151836)), Value(0.0), 0) ? Value(((-num(get(e_102162, NM(1784), SITE(151834)))) - num(off3_102156))) : add(get(e_102162, NM(1785), SITE(151835)), off3_102156));
}
// footAt 143093
Value w17247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102248 = c[0]; Value o_102249 = c[1]; 
Value p_102250 = ({ Obj* t241124 = object(2); t241124->put(NM(103), s2_102248); copyInto(t241124, ({ const Value t241125 = get(self, NM(174), SITE(151905)); ({ const Value t241126[] = {s2_102248, Value(object())}; invoke(t241125, NM(1188), SITE(151906), t241126, uint32_t(2)); }); })); Value{t241124}; }); double z_102251 = (30.0 - num(({ const Value t241127[] = {p_102250, o_102249}; call(G.bow2_4151, undefined, t241127, uint32_t(2)); })));
double low9_102252 = 1000000000.0;
for (Walk t241128(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t241128.next();) { Value e_102253 = t241128.now();
(void)(low9_102252 = ({ double t241138 = low9_102252; Value t241139 = ({ const Value t241129 = self; ({ const Value t241130[] = {({ Obj* t241131 = object(2); copyInto(t241131, p_102250); t241131->put(NM(103), add(s2_102248, e_102253)); Value{t241131}; }), Value((-1.0)), Value((-num(o_102249))), Value(z_102251)}; invoke(t241129, NM(989), SITE(151907), t241130, uint32_t(4)); }); }); Jmin(Jmin(t241138, num(t241139)), num(({ const Value t241132 = self; ({ const Value t241133[] = {({ const Value t241134 = self; ({ const Value t241135[] = {add(s2_102248, e_102253), ({ const Value t241137 = self; Value t241136 = get(t241137, NM(3517), SITE(151908)); if (!truthy(t241136)) { t241136 = made(SHAPE(2311), {Value(array()), Value(0.0), Value(0.0), Value(0.0)}); set(t241137, NM(3517), t241136, SITE(151909)); } t241136; })}; invoke(t241134, NM(178), SITE(151910), t241135, uint32_t(2)); }); }), Value((-1.0)), Value((-num(o_102249))), add(s2_102248, e_102253)}; invoke(t241132, NM(1264), SITE(151911), t241133, uint32_t(4)); }); }))); }));
}
return Value(low9_102252);
}
// mixc13 143620
Value w17286(const Call& c) { (void)c;     Value a2_102457 = c[0]; Value b_102458 = c[1]; Value t_102459 = c[2]; 
return ({ const Value t241919 = a2_102457; ({ const Value t241920[] = {Value(function(w17287, "", 2, {b_102458, t_102459}, 2))}; invoke(t241919, NM(16), SITE(152800), t241920, uint32_t(1)); }); });
}
// add10 145066
Value w17336(const Call& c) { (void)c;     Value a2_102648 = c[0]; Value b_102649 = c[1]; Value t242259 = c[2]; if (t242259.undef()) t242259 = Value(1.0); Value k_102650 = t242259; 
return ({ const Value t242260 = a2_102648; ({ const Value t242261[] = {Value(function(w17337, "", 2, {b_102649, k_102650}, 2))}; invoke(t242260, NM(16), SITE(153032), t242261, uint32_t(1)); }); });
}
// function 145126
Value w17358(const Call& c) { (void)c;     Value v_102719 = c[0]; 
return Value((num(v_102719) / 2.0));
}
// function 146247
Value w17507(const Call& c) { (void)c;     Value q2_103320 = c[0]; 
return Value(equal(get(q2_103320, NM(83), SITE(154350)), TX(601)));
}
// list 146803
Value w17558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103693 = c[0]; Value K2_103694 = c[1]; Value st6_103695 = c[2]; Value s2_103696 = c[3]; 
Value at19_103697 = get(self, NM(81), SITE(155058)); Value out10_103698 = Value(array()); Value time_103699 = ({ const Value t244668 = get(st6_103695, NM(502), SITE(155059)); truthy(t244668) ? t244668 : Value(0.0); }); Value dt_103700 = ({ const Value t244669[] = {Value(0.1), ({ const Value t244670[] = {Value(0.0), Value((num(time_103699) - num(get(self, NM(502), SITE(155060)))))}; call(G.max11_4829, undefined, t244670, uint32_t(2)); })}; call(G.min11_4828, undefined, t244669, uint32_t(2)); });
(void)({ const Value t244671 = time_103699; set(self, NM(502), t244671, SITE(155061)); t244671; });
if (!truthy(at19_103697)) {
{
(void)({ const Value t244672 = get(self, NM(117), SITE(155062)); invoke(t244672, NM(530), SITE(155063), nullptr, uint32_t(0)); });
return out10_103698;
}
}
if (({ Value t244673 = get(self, NM(103), SITE(155064)); !equal(t244673, get(at19_103697, NM(103), SITE(155065))); })) {
{
(void)({ const Value t244674 = get(self, NM(117), SITE(155066)); invoke(t244674, NM(530), SITE(155067), nullptr, uint32_t(0)); });
(void)({ const Value t244675 = get(at19_103697, NM(103), SITE(155068)); set(self, NM(103), t244675, SITE(155069)); t244675; });
}
}
Value life_103701 = get(get(K2_103694, NM(104), SITE(155070)), NM(1083), SITE(155071)); const Value t244676 = A3_103693; needObject(t244676); Value T6_103702 = get(t244676, NM(1556), SITE(155072)); Value eye5_103703 = get(t244676, NM(287), SITE(155073)); Value w_103704 = get(t244676, NM(4), SITE(155074)); Value all6_103705 = ({ Arr* t244677 = array(2); spread(t244677, get(life_103701, NM(12), SITE(155075))); spread(t244677, ({ const Value t244678 = life_103701; invoke(t244678, NM(292), SITE(155076), nullptr, uint32_t(0)); })); Value{t244677}; }); Value seen4_103706 = construct(global(NM(306), SITE(155077)), nullptr, uint32_t(0));
for (Walk t244679(all6_103705); t244679.next();) { Value a2_103707 = t244679.now();
{
Value q2_103708 = ({ const Value t244680 = get(self, NM(117), SITE(155078)); ({ const Value t244681[] = {get(a2_103707, NM(80), SITE(155079))}; invoke(t244680, NM(75), SITE(155080), t244681, uint32_t(1)); }); }); Value inside13_103709 = ({ const Value t244684 = ({ const Value t244683 = ({ const Value t244682 = get(a2_103707, NM(664), SITE(155081)); truthy(t244682) ? t244682 : get(a2_103707, NM(1158), SITE(155082)); }); truthy(t244683) ? t244683 : get(a2_103707, NM(1135), SITE(155083)); }); truthy(t244684) ? t244684 : get(a2_103707, NM(1184), SITE(155084)); });
(void)({ const Value t244685 = seen4_103706; ({ const Value t244686[] = {get(a2_103707, NM(80), SITE(155085))}; invoke(t244685, NM(307), SITE(155086), t244686, uint32_t(1)); }); });
if (!truthy(q2_103708)) {
{
if (truthy(inside13_103709)) {
continue;
}
const Value t244689 = listOf(({ const Value t244687 = self; ({ const Value t244688[] = {a2_103707}; invoke(t244687, NM(3376), SITE(155087), t244688, uint32_t(1)); }); })); Value x_103710 = element(t244689, 0.0); Value o_103711 = element(t244689, 1.0);
(void)({ const Value t244690 = get(self, NM(117), SITE(155088)); ({ const Value t244691[] = {get(a2_103707, NM(80), SITE(155089)), (q2_103708 = made(SHAPE(2392), {a2_103707, x_103710, o_103711, x_103710, o_103711, Value(0.0), ({ const Value t244692 = get(a2_103707, NM(370), SITE(155090)); truthy(t244692) ? t244692 : Value(1.0); })}))}; invoke(t244690, NM(76), SITE(155091), t244691, uint32_t(2)); }); });
}
}
(void)({ const Value t244693 = a2_103707; set(q2_103708, NM(60), t244693, SITE(155092)); t244693; });
(void)({ const Value t244694 = inside13_103709; set(q2_103708, NM(1188), t244694, SITE(155093)); t244694; });
if (!truthy(inside13_103709)) {
(void)({ const Value t244695 = ({ const Value t244699 = self; ({ const Value t244700[] = {a2_103707}; invoke(t244699, NM(3376), SITE(155096), t244700, uint32_t(1)); }); }); const Value t244696 = listOf(t244695); ({ const Value t244697 = element(t244696, 0.0); set(q2_103708, NM(2777), t244697, SITE(155094)); t244697; }); ({ const Value t244698 = element(t244696, 1.0); set(q2_103708, NM(428), t244698, SITE(155095)); t244698; }); t244695; });
}
}
}
for (Walk t244701(get(self, NM(117), SITE(155097))); t244701.next();) { const Value t244702 = listOf(t244701.now()); Value id_103712 = element(t244702, 0.0); Value q2_103713 = element(t244702, 1.0);
{
Value a2_103714 = get(q2_103713, NM(60), SITE(155098));
if (!truthy(({ const Value t244703 = seen4_103706; ({ const Value t244704[] = {id_103712}; invoke(t244703, NM(84), SITE(155099), t244704, uint32_t(1)); }); }))) {
(void)({ const bool t244705 = true; set(q2_103713, NM(1188), Value(t244705), SITE(155100)); t244705; });
}
const Value t244714 = listOf((truthy(({ const Value t244713 = ({ const Value t244712 = get(a2_103714, NM(1143), SITE(155104)); truthy(t244712) ? t244712 : Value(equal(get(a2_103714, NM(83), SITE(155105)), TX(1083))); }); truthy(t244713) ? t244713 : Value(less(get(a2_103714, NM(145), SITE(155106)), Value(0.4), 1)); })) ? ({ const Value t244706 = self; ({ const Value t244707[] = {q2_103713}; invoke(t244706, NM(15), SITE(155101), t244707, uint32_t(1)); }); }) : ({ const Value t244708 = self; ({ const Value t244709[] = {q2_103713, ({ const Value t244710 = self; ({ const Value t244711[] = {q2_103713}; invoke(t244710, NM(15), SITE(155102), t244711, uint32_t(1)); }); }), st6_103695, s2_103696}; invoke(t244708, NM(3015), SITE(155103), t244709, uint32_t(4)); }); }))); Value gx_103715 = element(t244714, 0.0); Value go__103716 = element(t244714, 1.0); double dx_103717 = (num(gx_103715) - num(get(q2_103713, NM(7), SITE(155107)))); double dz_103718 = (num(go__103716) - num(get(q2_103713, NM(171), SITE(155108)))); Value d_103719 = ({ const Value t244715[] = {Value(dx_103717), Value(dz_103718)}; call(G.hypot6_4827, undefined, t244715, uint32_t(2)); }); double pace5_103720 = (truthy(({ const Value t244718 = get(a2_103714, NM(1143), SITE(155110)); truthy(t244718) ? t244718 : ({ const Value t244717 = get(a2_103714, NM(145), SITE(155111)); !truthy(t244717) ? t244717 : get(a2_103714, NM(1152), SITE(155112)); }); })) ? 1000.0 : ({ double t244716 = (truthy(get(a2_103714, NM(617), SITE(155109))) ? 3.8 : 1.5); (t244716 * (less(d_103719, Value(7.0), 1) ? 1.7 : (less(d_103719, Value(2.5), 1) ? 1.25 : 1.0))); })); Value ours3_103721 = (truthy(({ const Value t244722 = ({ const Value t244721 = get(a2_103714, NM(1143), SITE(155114)); truthy(t244721) ? t244721 : Value(equal(get(a2_103714, NM(83), SITE(155115)), TX(1083))); }); truthy(t244722) ? t244722 : Value(less(get(a2_103714, NM(145), SITE(155116)), Value(0.4), 1)); })) ? Value(0.0) : ({ const Value t244719 = self; ({ const Value t244720[] = {q2_103713, st6_103695, s2_103696, Value((less(d_103719, Value(0.0001), 1) ? (dx_103717 / num(d_103719)) : 0.0)), Value((less(d_103719, Value(0.0001), 1) ? (dz_103718 / num(d_103719)) : 0.0))}; invoke(t244719, NM(491), SITE(155113), t244720, uint32_t(5)); }); })); Value go4_103722 = (less(ours3_103721, Value(0.0), 0) ? Value(0.0) : ({ const Value t244723[] = {d_103719, Value((pace5_103720 * num(dt_103700)))}; call(G.min11_4828, undefined, t244723, uint32_t(2)); }));
if (less(ours3_103721, Value(0.0), 1)) {
(void)({ const Value t244724 = q2_103713; const Value t244726 = get(t244724, NM(171), SITE(155117)); const Value t244727 = add(t244726, Value((((({ Value t244728 = get(q2_103713, NM(171), SITE(155118)); less(t244728, get(self, NM(776), SITE(155119)), 0); }) ? (-1.0) : 1.0) * 2.2) * num(dt_103700)))); set(t244724, NM(171), t244727, SITE(155120)); t244727; });
} else {
if (less(d_103719, Value(0.0001), 1)) {
{
(void)({ const Value t244729 = q2_103713; const Value t244731 = get(t244729, NM(7), SITE(155121)); const Value t244732 = add(t244731, Value(((dx_103717 / num(d_103719)) * num(go4_103722)))); set(t244729, NM(7), t244732, SITE(155122)); t244732; });
(void)({ const Value t244733 = q2_103713; const Value t244735 = get(t244733, NM(171), SITE(155123)); const Value t244736 = add(t244735, Value(((dz_103718 / num(d_103719)) * num(go4_103722)))); set(t244733, NM(171), t244736, SITE(155124)); t244736; });
}
}
}
(void)({ const Value t244737 = q2_103713; const Value t244739 = get(t244737, NM(474), SITE(155125)); const Value t244740 = add(t244739, (truthy(get(a2_103714, NM(1143), SITE(155126))) ? Value(0.0) : go4_103722)); set(t244737, NM(474), t244740, SITE(155127)); t244740; });
Value moves_103723 = (less(dt_103700, Value(0.0), 1) ? Value(((num(go4_103722) / num(dt_103700)) > 0.25)) : get(q2_103713, NM(2239), SITE(155128)));
(void)({ const Value t244741 = moves_103723; set(q2_103713, NM(2239), t244741, SITE(155129)); t244741; });
if (truthy(({ const Value t244742 = get(q2_103713, NM(1188), SITE(155130)); !truthy(t244742) ? t244742 : Value(((num(d_103719) - num(go4_103722)) < 0.05)); }))) {
{
(void)({ const Value t244743 = get(self, NM(117), SITE(155131)); ({ const Value t244744[] = {id_103712}; invoke(t244743, NM(115), SITE(155132), t244744, uint32_t(1)); }); });
continue;
}
}
Value X_103724 = ({ Value t244745 = get(at19_103697, NM(103), SITE(155133)); add(t244745, get(q2_103713, NM(7), SITE(155134))); }); Value lay5_103725 = (truthy(({ const Value t244746[] = {get(q2_103713, NM(7), SITE(155137)), Value(1.0)}; call(G.lat_2008, undefined, t244746, uint32_t(2)); })) ? get(q2_103713, NM(171), SITE(155135)) : get(q2_103713, NM(171), SITE(155136))); Value p_103726 = ({ const Value t244747 = T6_103702; ({ const Value t244748[] = {X_103724, Value(object())}; invoke(t244747, NM(81), SITE(155138), t244748, uint32_t(2)); }); }); double c2_103727 = std::cos(num(get(p_103726, NM(60), SITE(155139)))); double n3_103728 = std::sin(num(get(p_103726, NM(60), SITE(155140)))); double ex_103729 = ({ Value t244750 = ({ Value t244749 = get(p_103726, NM(7), SITE(155141)); add(t244749, Value((c2_103727 * num(lay5_103725)))); }); (num(t244750) - num(element(eye5_103703, 0.0))); }); double ez_103730 = ({ Value t244752 = ({ Value t244751 = get(p_103726, NM(493), SITE(155142)); add(t244751, Value((n3_103728 * num(lay5_103725)))); }); (num(t244752) - num(element(eye5_103703, 2.0))); }); Value r4_103731 = ({ const Value t244754 = ({ const Value t244753[] = {Value(ex_103729), Value(ez_103730)}; call(G.hypot6_4827, undefined, t244753, uint32_t(2)); }); truthy(t244754) ? t244754 : Value(1.0); });
Value mx_103732 = (truthy(moves_103723) ? Value(dx_103717) : ({ const Value t244755 = get(a2_103714, NM(370), SITE(155143)); truthy(t244755) ? t244755 : Value(1.0); })); double mo_103733 = (truthy(moves_103723) ? dz_103718 : 0.0); double wx_103734 = ((n3_103728 * num(mx_103732)) + (c2_103727 * mo_103733)); double wz_103735 = (((-c2_103727) * num(mx_103732)) + (n3_103728 * mo_103733)); double see3_103736 = (((wx_103734 * (-ez_103730)) + (wz_103735 * ex_103729)) / num(r4_103731));
if (({ Value t244758 = ({ const Value t244756[] = {Value(see3_103736)}; call(G.abs11_4826, undefined, t244756, uint32_t(1)); }); less(t244758, Value((0.12 * num(({ const Value t244757[] = {mx_103732, Value(mo_103733)}; call(G.hypot6_4827, undefined, t244757, uint32_t(2)); })))), 1); })) {
(void)({ const Value t244760 = ({ const Value t244759[] = {Value(see3_103736)}; call(G.sign3_4830, undefined, t244759, uint32_t(1)); }); set(q2_103713, NM(370), t244760, SITE(155144)); t244760; });
}
Value walk6_103737 = (!truthy(moves_103723) ? ({ 0.0; undefined; }) : (truthy(get(a2_103714, NM(1152), SITE(155149))) ? get(q2_103713, NM(474), SITE(155145)) : Value(({ double t244764 = ({ double t244762 = ({ Value t244761 = get(q2_103713, NM(474), SITE(155146)); (num(t244761) / (truthy(get(a2_103714, NM(617), SITE(155147))) ? 1.05 : 0.72)); }); (t244762 * num(G.PI9_4831)); }); (t244764 / num(({ const Value t244763 = get(a2_103714, NM(152), SITE(155148)); truthy(t244763) ? t244763 : Value(1.0); }))); })))); Value pose4_103738 = ((less(d_103719, Value(0.6), 1) && !truthy(get(a2_103714, NM(1152), SITE(155151)))) ? TX(500) : get(a2_103714, NM(361), SITE(155150)));
Value B14_103739 = ({ const Value t244766 = get(a2_103714, NM(1152), SITE(155152)); !truthy(t244766) ? t244766 : ({ Value t244765 = G.BEASTS_1948; element(t244765, get(a2_103714, NM(1152), SITE(155153))); }); }); Value k_103740 = ({ const Value t244767 = get(a2_103714, NM(152), SITE(155154)); truthy(t244767) ? t244767 : Value(1.0); }); Value air_103741 = (truthy(({ const Value t244768 = B14_103739; !truthy(t244768) ? t244768 : get(a2_103714, NM(145), SITE(155156)); })) ? get(a2_103714, NM(145), SITE(155155)) : Value(0.0)); double span7_103742 = (less(get(a2_103714, NM(390), SITE(155159)), Value(0.02), 1) ? (num(({ const Value t244773 = ({ Value t244770; t244770 = ({ const Value t244772 = ({ Value t244771 = G.FOWL_1913; element(t244771, get(a2_103714, NM(1152), SITE(155157))); }); if (t244772.none()) goto L244769; get(t244772, NM(527), SITE(155158)); }); L244769: t244770; }); truthy(t244773) ? t244773 : Value(0.0); })) * num(k_103740)) : 0.0); Value up6_103743 = (truthy(span7_103742) ? Value((((num(get(B14_103739, NM(227), SITE(155160))) * num(k_103740)) + (span7_103742 * 0.55)) + 0.1)) : (truthy(get(a2_103714, NM(1143), SITE(155165))) ? ({ const Value t244774[] = {Value(2.4), Value((num(({ const Value t244775 = get(a2_103714, NM(62), SITE(155161)); truthy(t244775) ? t244775 : Value(0.0); })) * 0.8))}; call(G.max11_4829, undefined, t244774, uint32_t(2)); }) : (truthy(B14_103739) ? Value(((num(({ const Value t244776[] = {({ const Value t244777 = get(B14_103739, NM(226), SITE(155162)); truthy(t244777) ? t244777 : Value(0.0); }), Value((num(get(B14_103739, NM(227), SITE(155163))) * 1.35))}; call(G.max11_4829, undefined, t244776, uint32_t(2)); })) * num(k_103740)) + 0.3)) : ({ double t244779 = (2.55 * num(k_103740)); add(Value(t244779), ({ const Value t244778 = get(a2_103714, NM(145), SITE(155164)); truthy(t244778) ? t244778 : Value(0.0); })); })))); Value wide4_103744 = (truthy(span7_103742) ? ({ const Value t244780[] = {Value(((num(get(B14_103739, NM(227), SITE(155166))) * 2.4) * num(k_103740))), Value((span7_103742 * 1.2))}; call(G.max11_4829, undefined, t244780, uint32_t(2)); }) : (truthy(get(a2_103714, NM(1143), SITE(155172))) ? ({ const Value t244781[] = {Value(3.0), Value((num(({ const Value t244782 = get(a2_103714, NM(62), SITE(155167)); truthy(t244782) ? t244782 : Value(0.0); })) * 1.2))}; call(G.max11_4829, undefined, t244781, uint32_t(2)); }) : Value((truthy(B14_103739) ? ((num(({ const Value t244783[] = {({ const Value t244784 = get(B14_103739, NM(62), SITE(155168)); truthy(t244784) ? t244784 : Value(0.0); }), get(B14_103739, NM(227), SITE(155169)), Value(0.5)}; call(G.max11_4829, undefined, t244783, uint32_t(3)); })) * 2.4) * num(k_103740)) : (truthy(({ const bool t244785 = equal(get(a2_103714, NM(84), SITE(155170)), TX(512)); t244785 ? Value(t244785) : get(a2_103714, NM(220), SITE(155171)); })) ? 3.0 : 2.3)))));
Value dir_103745 = get(q2_103713, NM(370), SITE(155173));
(void)({ const Value t244786 = out10_103698; ({ const Value t244787[] = {made(SHAPE(2393), {add(TX(3122), id_103712), X_103724, lay5_103725, ({ Value t244788 = get(at19_103697, NM(103), SITE(155174)); add(t244788, get(a2_103714, NM(7), SITE(155175))); }), get(a2_103714, NM(493), SITE(155176)), wide4_103744, up6_103743, Value((truthy(span7_103742) ? (0.25 + (span7_103742 * 0.3)) : 0.25)), ({ Value t244794 = ({ const Value t244789 = w_103704; ({ const Value t244790[] = {X_103724}; invoke(t244789, NM(42), SITE(155177), t244790, uint32_t(1)); }); }); add(t244794, ({ const Value t244793 = air_103741; truthy(t244793) ? t244793 : ({ const Value t244791 = self; ({ const Value t244792[] = {get(q2_103713, NM(7), SITE(155178)), lay5_103725}; invoke(t244791, NM(882), SITE(155179), t244792, uint32_t(2)); }); }); })); }), (truthy(get(a2_103714, NM(1143), SITE(155181))) ? Value(0.0) : ({ const Value t244795[] = {get(a2_103714, NM(1152), SITE(155180)), k_103740}; call(G.fullAt_1959, undefined, t244795, uint32_t(2)); })), Value(function(w17559, "paint", 0, {life_103701, K2_103694, a2_103714, dir_103745, air_103741, walk6_103737, pose4_103738, q2_103713, lay5_103725, self}, 2))})}; invoke(t244786, NM(2), SITE(155182), t244787, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t244796 = get(st6_103695, NM(710), SITE(155183)); !truthy(t244796) ? t244796 : Value(!equal(get(at19_103697, NM(83), SITE(155184)), TX(55))); }))) {
{
Value len3_103746 = ({ const Value t244797 = get(st6_103695, NM(85), SITE(155185)); truthy(t244797) ? t244797 : Value(4.5); }); Value f3_103747 = f1262(K2_103694, at19_103697, get(st6_103695, NM(710), SITE(155186)), s2_103696, len3_103746, Value(true));
if (truthy(f3_103747)) {
{
Value off3_103748 = (truthy(({ const Value t244799[] = {Value((num(s2_103696) - num(get(at19_103697, NM(103), SITE(155189))))), get(self, NM(1891), SITE(155190))}; call(G.inYard_2004, undefined, t244799, uint32_t(2)); })) ? get(self, NM(1891), SITE(155187)) : ({ const Value t244798 = get(st6_103695, NM(442), SITE(155188)); truthy(t244798) ? t244798 : Value(9.0); })); const Value t244801 = listOf(({ const Value t244800[] = {len3_103746}; call(G.capOf_2103, undefined, t244800, uint32_t(1)); })); Value cap5_103749 = element(t244801, 0.0); Value near15_103750 = element(t244801, 1.0);
(void)({ const Value t244802 = out10_103698; ({ const Value t244803[] = {made(SHAPE(2394), {TX(13959), ({ Value t244804 = add(s2_103696, cap5_103749); add(t244804, Value((0.55 * (truthy(near15_103750) ? 0.0 : 1.0)))); }), add(off3_103748, Value(({ Value t244806 = ({ const Value t244805[] = {Value((11.8 - num(off3_103748)))}; call(G.sign3_4830, undefined, t244805, uint32_t(1)); }); (num(t244806) * (1.45 - num(near15_103750))); }))), add(add(s2_103696, cap5_103749), Value(0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), ({ const Value t244807[] = {TX(1119)}; call(G.fullAt_1959, undefined, t244807, uint32_t(1)); }), element(f3_103747, 1.0)})}; invoke(t244802, NM(2), SITE(155191), t244803, uint32_t(1)); }); });
}
}
}
}
return out10_103698;
}
// function 148092
Value w17634(const Call& c) { (void)c;     Value s2_104215 = c[0]; 
return Value((num(s2_104215) - std::floor(num(s2_104215))));
}
// lay5 150078
Value f17822(Value a2_105297, Value b_105298, Value o_105299, Value X_105300, double Y_105301, Value w2_105302, Value h4_105303, Value f__105281, Value x_105250, Value all6_105282, bool two11_105279, Value under__105278) { 
if (less(f__105281, Value(1.0), 0)) {
{
(void)({ const Value t249214 = x_105250; ({ const Value t249215[] = {o_105299, X_105300, Value(Y_105301), w2_105302, h4_105303}; invoke(t249214, NM(47), SITE(159192), t249215, uint32_t(5)); }); });
(void)({ const double t249216 = (num(all6_105282) * num(f__105281)); set(x_105250, NM(30), Value(t249216), SITE(159193)); t249216; });
}
}
if (less(f__105281, Value(0.0), 1)) {
(void)({ const Value t249217 = x_105250; ({ const Value t249218[] = {a2_105297, X_105300, Value(Y_105301), w2_105302, h4_105303}; invoke(t249217, NM(47), SITE(159194), t249218, uint32_t(5)); }); });
}
if ((two11_105279 && less(f__105281, Value(0.0), 1))) {
{
(void)({ const double t249219 = ((num(all6_105282) * num(under__105278)) * num(f__105281)); set(x_105250, NM(30), Value(t249219), SITE(159195)); t249219; });
(void)({ const Value t249220 = x_105250; ({ const Value t249221[] = {b_105298, X_105300, Value(Y_105301), w2_105302, h4_105303}; invoke(t249220, NM(47), SITE(159196), t249221, uint32_t(5)); }); });
}
}
(void)({ const Value t249222 = all6_105282; set(x_105250, NM(30), t249222, SITE(159197)); t249222; });
return undefined;
}
// x0 152100
Value w17966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t250875 = ({ Value t250873 = ({ Value t250872 = get(self, NM(166), SITE(160413)); add(t250872, get(self, NM(557), SITE(160414))); }); add(t250873, (truthy(get(self, NM(2255), SITE(160417))) ? get(get(self, NM(2255), SITE(160415)), NM(1571), SITE(160416)) : Value(0.0))); }); (num(t250875) - num((truthy(get(get(self, NM(3449), SITE(160425)), NM(244), SITE(160426))) ? ({ const Value t250874[] = {get(get(self, NM(3449), SITE(160418)), NM(723), SITE(160419)), get(get(self, NM(3449), SITE(160420)), NM(166), SITE(160421)), get(self, NM(381), SITE(160422))}; call(G.mix12_5016, undefined, t250874, uint32_t(3)); }) : get(get(self, NM(3449), SITE(160423)), NM(166), SITE(160424))))); }));
}
// riderFlies 152274
Value w17977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_106159 = get(self, NM(2195), SITE(160684)); Value X_106160 = ({ const Value t251152 = get(self, NM(101), SITE(160685)); truthy(t251152) ? t251152 : get(self, NM(166), SITE(160686)); }); Value S44_106161 = element(get(self, NM(801), SITE(160687)), 1.0); Value l_106162 = get(get(self, NM(186), SITE(160688)), NM(245), SITE(160689)); Value x_106163 = ({ double t251153 = (num(X_106160) - num(get(get(self, NM(3449), SITE(160690)), NM(166), SITE(160691)))); add(Value(t251153), element(get(self, NM(801), SITE(160692)), 0.0)); }); Value a2_106164 = ({ const Value t251154 = self; ({ const Value t251155[] = {x_106163, Value(1.0)}; invoke(t251154, NM(362), SITE(160693), t251155, uint32_t(2)); }); }); Value deep4_106165 = ({ const Value t251156[] = {Value(({ double t251158 = ({ Value t251157 = get(c2_106159, NM(296), SITE(160694)); (num(t251157) * num(get(c2_106159, NM(296), SITE(160695)))); }); (t251158 / ((2.0 * 11.0) * G.G16_5012)); })), Value(0.25), Value(1.9)}; call(G.clamp19_5015, undefined, t251156, uint32_t(3)); }); double T6_106166 = Jmax(0.12, ({ double t251159 = (2.0 * num(add(Value(1.2), deep4_106165))); (t251159 / Jmax(3.0, num(get(c2_106159, NM(296), SITE(160696))))); })); double land2_106167 = (num(add(X_106160, deep4_106165)) - 0.25); double sit2_106168 = (num(X_106160) - 0.35); Value W9_106169 = get(get(self, NM(186), SITE(160697)), NM(214), SITE(160698));
(void)({ const bool t251160 = false; set(get(self, NM(2039), SITE(160699)), NM(362), Value(t251160), SITE(160700)); t251160; });
(void)({ const bool t251161 = true; set(self, NM(2236), Value(t251161), SITE(160701)); t251161; });
(void)({ const Value t251162 = a2_106164; ({ const Value t251163[] = {({ Arr* t251164 = array(2); t251164->push(({ const Value t251165[] = {Value(0.0), listed({({ const Value t251166[] = {Value(0.0), x_106163, S44_106161, l_106162, Value(0.0), listed({Value(0.2), Value((num(S44_106161) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S44_106161) - 0.53)), Value((-10.0))}), W9_106169, W9_106169, Value(0.0)}; call(G.key3_5056, undefined, t251166, uint32_t(10)); }), ({ const Value t251167[] = {Value((T6_106166 * 0.5)), ({ const Value t251168[] = {x_106163, Value(land2_106167), Value(0.5)}; call(G.mix12_5016, undefined, t251168, uint32_t(3)); }), add(S44_106161, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S44_106161) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S44_106161) - 0.28)), Value((-60.0))}), TX(925), TX(3020), Value(0.0)}; call(G.key3_5056, undefined, t251167, uint32_t(10)); }), ({ const Value t251169[] = {Value(T6_106166), Value(land2_106167), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(14028), TX(1396), Value(0.0)}; call(G.key3_5056, undefined, t251169, uint32_t(10)); }), ({ const Value t251170[] = {Value((T6_106166 + 0.4)), ({ const Value t251171[] = {Value(land2_106167), Value(sit2_106168), Value(0.35)}; call(G.mix12_5016, undefined, t251171, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(3020), TX(3020), Value(40.0)}; call(G.key3_5056, undefined, t251170, uint32_t(10)); }), ({ const Value t251172[] = {Value((T6_106166 + 1.0)), Value((sit2_106168 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_5030), Value(0.0)}), TX(14030), TX(14030), Value(150.0)}; call(G.key3_5056, undefined, t251172, uint32_t(10)); }), ({ const Value t251173[] = {Value((T6_106166 + 1.3)), Value(sit2_106168), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_5030), Value(34.0)}), listed({Value(0.44), Value(G.AN_5030), Value(6.0)}), TX(14030), TX(14030), Value(180.0)}; call(G.key3_5056, undefined, t251173, uint32_t(10)); })}), Value(true)}; call(G.clip_5071, undefined, t251165, uint32_t(3)); })); spread(t251164, (truthy(({ const Value t251190 = self; ({ const Value t251191[] = {get(self, NM(219), SITE(160708))}; invoke(t251190, NM(3774), SITE(160709), t251191, uint32_t(1)); }); })) ? ({ Arr* t251174 = array(3); t251174->push(({ const Value t251175[] = {TX(1320), Value(0.35)}; call(G.act_5069, undefined, t251175, uint32_t(2)); })); t251174->push(({ const Value t251176[] = {Value(sit2_106168), ({ const Value t251177 = self; ({ const Value t251178[] = {Value(1.55)}; invoke(t251177, NM(3775), SITE(160702), t251178, uint32_t(1)); }); }), Value(false)}; call(G.clip_5071, undefined, t251176, uint32_t(3)); })); spread(t251174, ({ const Value t251179 = self; ({ const Value t251180[] = {TX(13564), get(self, NM(219), SITE(160703)), Value(true)}; invoke(t251179, NM(1441), SITE(160704), t251180, uint32_t(3)); }); })); Value{t251174}; }) : ({ Arr* t251181 = array(4); t251181->push(({ const Value t251182[] = {TX(1320), Value((less(get(c2_106159, NM(2163), SITE(160705)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_5069, undefined, t251182, uint32_t(2)); })); t251181->push(({ const Value t251183[] = {Value(sit2_106168), ({ const Value t251184 = self; ({ const Value t251185[] = {Value(1.0)}; invoke(t251184, NM(3775), SITE(160706), t251185, uint32_t(1)); }); }), Value(false)}; call(G.clip_5071, undefined, t251183, uint32_t(3)); })); t251181->push(({ const Value t251186[] = {TX(1821), ({ const Value t251187[] = {Value(1.6), Value(2.6)}; call(G.between4_4565, undefined, t251187, uint32_t(2)); })}; call(G.act_5069, undefined, t251186, uint32_t(2)); })); spread(t251181, ({ const Value t251188 = self; ({ const Value t251189[] = {TX(13564)}; invoke(t251188, NM(1441), SITE(160707), t251189, uint32_t(1)); }); })); Value{t251181}; }))); Value{t251164}; })}; invoke(t251162, NM(3776), SITE(160710), t251163, uint32_t(1)); }); });
return undefined;
}
// function 152447
Value w18000(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_106281 = c.fn->held_()[0];  Value q2_106284 = c[0]; 
(void)({ Value t251610 = get(self, NM(365), SITE(160914)); ({ const double t251609 = 0.0; put(t251610, add(i_106281, Value(9.0)), Value(t251609)); t251609; }); });
(void)({ const Value t251611 = TX(267); set(q2_106284, NM(84), t251611, SITE(160915)); t251611; });
return undefined;
}
// function 153513
Value w18056(const Call& c) { (void)c;     Value h4_106831 = c[0]; 
return h4_106831;
}
// waits 154559
Value w18122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2360), SITE(163739)))) {
return made(SHAPE(2485), {get(self, NM(2360), SITE(163740))});
}
if ((!truthy(({ const Value t254728 = self; invoke(t254728, NM(1522), SITE(163741), nullptr, uint32_t(0)); })) && less(get(self, NM(152), SITE(163742)), Value(0.0), 2))) {
return null;
}
Value A3_107389 = get(self, NM(1502), SITE(163743));
if (truthy(get(self, NM(2310), SITE(163744)))) {
return made(SHAPE(612), {Value(1.0)});
}
if (!truthy(({ const Value t254729 = self; invoke(t254729, NM(1522), SITE(163745), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2382), {({ const Value t254730[] = {A3_107389, ({ const Value t254731 = get(self, NM(3830), SITE(163746)); truthy(t254731) ? t254731 : Value(0.0); }), get(self, NM(221), SITE(163747))}; call(G.parts2_258, undefined, t254730, uint32_t(3)); })});
}
// overlook 154963
Value w18176(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_107604 = c[0]; Value t_107605 = c[1]; Value dt_107606 = c[2]; Value w_107607 = c[3]; Value k0_107608 = c[4]; 
Value c2_107609 = (truthy(({ Value t255388; t255388 = ({ const Value t255389 = get(self, NM(3844), SITE(164461)); if (t255389.none()) goto L255387; get(t255389, NM(501), SITE(164462)); }); L255387: t255388; })) ? get(get(self, NM(3844), SITE(164459)), NM(234), SITE(164460)) : null); double to2_107610 = (truthy(({ const Value t255395 = ({ const Value t255393 = ({ Value t255391; t255391 = ({ const Value t255392 = c2_107609; if (t255392.none()) goto L255390; get(t255392, NM(2190), SITE(164463)); }); L255390: t255391; }); !truthy(t255393) ? t255393 : Value(!less(get(t_107605, NM(1912), SITE(164464)), Value(0.0), 1)); }); !truthy(t255395) ? t255395 : Value(less(({ const Value t255394 = get(t_107605, NM(1911), SITE(164465)); truthy(t255394) ? t255394 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_107611 = ({ const Value t255396 = get(self, NM(3818), SITE(164466)); truthy(t255396) ? t255396 : Value(0.0); }); double u_107612 = ({ const double t255397 = (less(Value(to2_107610), o_107611, 1) ? Jmin(1.0, num(add(o_107611, Value((num(dt_107606) * 0.9))))) : Jmax(0.0, (num(o_107611) - (num(dt_107606) * 0.9)))); set(self, NM(3818), Value(t255397), SITE(164467)); t255397; });
if (((u_107612 <= 0.0) || !truthy(({ Value t255399; t255399 = ({ const Value t255400 = c2_107609; if (t255400.none()) goto L255398; get(t255400, NM(81), SITE(164468)); }); L255398: t255399; })))) {
return cam_107604;
}
double e_107613 = ((u_107612 * u_107612) * (3.0 - (2.0 * u_107612)));
return ({ Obj* t255401 = object(4); copyInto(t255401, cam_107604); t255401->put(NM(81), f18177(get(cam_107604, NM(81), SITE(164469)), Value(0.28), e_107613)); t255401->put(NM(3736), ({ Value t255403 = get(cam_107604, NM(3736), SITE(164470)); f18177(t255403, ({ const Value t255402 = get(t_107605, NM(1911), SITE(164471)); truthy(t255402) ? t255402 : Value(0.0); }), e_107613); })); t255401->put(NM(1453), ({ Value t255405 = get(cam_107604, NM(1453), SITE(164472)); f18177(t255405, Value(Jmax(0.6, Jmin(1.1, (({ double t255404 = (0.4 * num(w_107607)); (t255404 / num(get(c2_107609, NM(81), SITE(164473)))); }) / num(k0_107608))))), e_107613); })); Value{t255401}; });
}
// len2 155619
Value w18206(const Call& c) { Globals& G = *now_; (void)c;     Value mm_107892 = c[0]; 
return (less(get(G.U_21, NM(152), SITE(165593)), Value(1.0), 0) ? add(({ const Value t256505 = Value((num(mm_107892) / 25.4)); ({ const Value t256506[] = {Value(1.0)}; invoke(t256505, NM(437), SITE(165591), t256506, uint32_t(1)); }); }), TX(14124)) : add(({ const Value t256507 = Value((num(mm_107892) / 1000.0)); ({ const Value t256508[] = {Value(2.0)}; invoke(t256507, NM(437), SITE(165592), t256508, uint32_t(1)); }); }), TX(1964)));
}
// copy 155724
Value w18246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t256632 = global(NM(2604), SITE(165693)); ({ const Value t256633[] = {made(SHAPE(2521), {TX(14131), Value(1.0), get(get(self, NM(219), SITE(165694)), NM(91), SITE(165695)), ({ const Value t256634 = global(NM(50), SITE(165696)); ({ const Value t256635[] = {({ const Value t256637 = ({ const Value t256636[] = {get(G.D8_5145, NM(219), SITE(165697))}; call(G.keys3_5143, undefined, t256636, uint32_t(1)); }); ({ const Value t256638[] = {Value(function(w18247, "", 1, {}, 2))}; invoke(t256637, NM(16), SITE(165698), t256638, uint32_t(1)); }); })}; invoke(t256634, NM(1380), SITE(165699), t256635, uint32_t(1)); }); })})}; invoke(t256632, NM(2605), SITE(165700), t256633, uint32_t(1)); }); });
}
// net3 156372
Value w18320(const Call& c) { Globals& G = *now_; (void)c;      
return G.N7_5174;
}
// clamp24 157038
Value w18363(const Call& c) { (void)c;     Value x_108295 = c[0]; Value t257803 = c[1]; if (t257803.undef()) t257803 = Value(0.0); Value a2_108296 = t257803; Value t257804 = c[2]; if (t257804.undef()) t257804 = Value(1.0); Value b_108297 = t257804; 
return (less(x_108295, a2_108296, 0) ? a2_108296 : (less(x_108295, b_108297, 1) ? b_108297 : x_108295));
}
// constructor 157260
Value w18389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108407 = c[0]; Value t258140 = c[1]; if (t258140.undef()) t258140 = Value(0.0); Value kg_108408 = t258140; 
Value q2_108409 = ({ const Value t258141 = f5444(i_108407); set(self, NM(806), t258141, SITE(167103)); t258141; });
(void)({ const Value t258143 = ({ const Value t258142 = kg_108408; truthy(t258142) ? t258142 : get(q2_108409, NM(2010), SITE(167104)); }); set(self, NM(2010), t258143, SITE(167105)); t258143; });
(void)({ const double t258144 = 1.0; set(self, NM(2060), Value(t258144), SITE(167106)); t258144; });
(void)({ const Value t258145 = self; invoke(t258145, NM(2649), SITE(167107), nullptr, uint32_t(0)); });
return self;
}
// soon 157642
Value w18415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108549 = c[0]; Value b_108550 = c[1]; Value gap3_108551 = c[2]; 
Value X_108552 = get(self, NM(1556), SITE(167535));
if (truthy(get(b_108550, NM(143), SITE(167536)))) {
return Value(Jmax(0.0, (num(get(b_108550, NM(296), SITE(167537))) - 4.0)));
}
double u_108553 = ({ Value t258561 = get(b_108550, NM(296), SITE(167538)); Jmin(num(t258561), num(({ const Value t258557 = X_108552; ({ const Value t258558[] = {get(b_108550, NM(142), SITE(167539)), Value(({ double t258560 = ({ Value t258559 = get(b_108550, NM(103), SITE(167540)); (num(t258559) - num(get(X_108552, NM(486), SITE(167541)))); }); (t258560 + (num(get(b_108550, NM(296), SITE(167542))) * 0.7)); }))}; invoke(t258557, NM(267), SITE(167543), t258558, uint32_t(2)); }); }))); });
if (less(gap3_108551, Value(70.0), 1)) {
return Value(u_108553);
}
{ double i_108554 = 0.0;
for (; ({ double t258563 = i_108554; less(Value(t258563), get(H7_108549, NM(126), SITE(167544)), 0); }); (i_108554 = (i_108554 + 1.0))) {
{
Value o_108555 = ({ Value t258564 = get(H7_108549, NM(292), SITE(167545)); element(t258564, i_108554); });
if ((equal(o_108555, self) || equal(o_108555, b_108550))) {
continue;
}
double g_108556 = ({ double t258567 = ({ Value t258565 = get(o_108555, NM(103), SITE(167546)); (num(t258565) - num(get(b_108550, NM(103), SITE(167547)))); }); (t258567 - (num(({ Value t258566 = get(o_108555, NM(85), SITE(167548)); add(t258566, get(b_108550, NM(85), SITE(167549))); })) / 2.0)); });
if (((((g_108556 < (-1.0)) || (g_108556 > 150.0)) || ({ Value t258568 = get(o_108555, NM(296), SITE(167550)); less(t258568, Value(u_108553), 3); })) || ({ double t258571 = std::fabs(({ Value t258569 = get(o_108555, NM(8), SITE(167551)); (num(t258569) - num(get(b_108550, NM(8), SITE(167552)))); })); (t258571 > ((num(({ Value t258570 = get(o_108555, NM(4), SITE(167553)); add(t258570, get(b_108550, NM(4), SITE(167554))); })) / 2.0) + 0.1)); }))) {
continue;
}
(void)(u_108553 = ({ double t258573 = u_108553; Jmin(t258573, num(({ Value t258572 = get(o_108555, NM(296), SITE(167555)); add(t258572, Value(std::sqrt(((2.0 * 6.5) * Jmax(0.0, ((g_108556 - 3.0) - (0.15 * num(get(b_108550, NM(296), SITE(167556)))))))))); }))); }));
}
} }
return Value(u_108553);
}
// who 158162
Value w18464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259154 = get(self, NM(60), SITE(168152)); ({ const Value t259155[] = {({ const Value t259160 = ({ const Value t259159 = ({ Value t259157; t259157 = ({ const Value t259158 = get(self, NM(1392), SITE(168153)); if (t259158.none()) goto L259156; get(t259158, NM(2029), SITE(168154)); }); L259156: t259157; }); truthy(t259159) ? t259159 : get(self, NM(3944), SITE(168155)); }); truthy(t259160) ? t259160 : TX(14296); })}; invoke(t259154, NM(3945), SITE(168156), t259155, uint32_t(1)); }); });
}
// stalled 158785
Value w18521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_108976 = get(self, NM(3015), SITE(168986)); Value W9_108977 = get(self, NM(110), SITE(168987)); Value n3_108978 = get(self, NM(219), SITE(168988));
({ const Value t259857 = p_108976; const Value t259859 = get(t259857, NM(1667), SITE(168989)); const double t259860 = (num(t259859) + 1.0); set(t259857, NM(1667), Value(t259860), SITE(168990)); t259860; });
(void)({ const double t259861 = 0.0; set(self, NM(3985), Value(t259861), SITE(168991)); t259861; });
Value c2_108979 = get(p_108976, NM(1667), SITE(168992));
if (less(c2_108979, Value(1.0), 1)) {
(void)({ const Value t259862 = self; ({ const Value t259863[] = {Value(0.15), Value(1.0), TX(14416), made(SHAPE(2563), {Value(1.2)})}; invoke(t259862, NM(3998), SITE(168993), t259863, uint32_t(4)); }); });
}
if (equal(c2_108979, Value(1.0))) {
(void)({ const Value t259864 = self; ({ const Value t259865[] = {Value(0.55), Value(1.0), listed({TX(14409), TX(14412), TX(14413)}), made(SHAPE(2561), {Value(0.15)})}; invoke(t259864, NM(3998), SITE(168994), t259865, uint32_t(4)); }); });
} else {
if (equal(c2_108979, Value(2.0))) {
(void)({ const Value t259866 = self; ({ const Value t259867[] = {Value(0.85), Value(1.0), TX(1179), made(SHAPE(2561), {Value(0.3)})}; invoke(t259866, NM(3998), SITE(168995), t259867, uint32_t(4)); }); });
} else {
if ((equal(c2_108979, Value(3.0)) || (Jmod(num(c2_108979), 4.0) == 3.0))) {
{
(void)({ const Value t259868 = self; ({ const Value t259869[] = {Value(2.0), TX(1179), made(SHAPE(2561), {Value(0.8)})}; invoke(t259868, NM(3034), SITE(168996), t259869, uint32_t(3)); }); });
(void)({ const Value t259870 = self; ({ const Value t259871[] = {W9_108977, Value(1.0), listed({TX(14408), TX(774), TX(1672)}), made(SHAPE(2563), {Value(1.8)})}; invoke(t259870, NM(3998), SITE(168997), t259871, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_108979), 4.0) == 0.0)) {
(void)({ const Value t259872 = self; ({ const Value t259873[] = {Value(0.8), Value(1.0), (less(W9_108977, Value(0.5), 1) ? listed({TX(14418), TX(1428)}) : TX(1428)), made(SHAPE(2566), {Value(0.4), Value(0.6)})}; invoke(t259872, NM(3998), SITE(168998), t259873, uint32_t(4)); }); });
} else {
(void)({ const Value t259874 = self; ({ const Value t259875[] = {Value(0.5), Value(1.0), (less(W9_108977, Value(0.6), 1) ? listed({TX(14414), TX(1179), TX(14412)}) : listed({TX(14412), TX(1179)})), made(SHAPE(2561), {Value(0.3)})}; invoke(t259874, NM(3998), SITE(168999), t259875, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t259876 = get(self, NM(174), SITE(169000)); set(n3_108978, NM(3993), t259876, SITE(169001)); t259876; });
return undefined;
}
// function 159561
Value w18620(const Call& c) { (void)c;     Value e_109288 = c[0]; 
return Value((({ double t261174 = ({ Value t261171 = ({ const Value t261167 = e_109288; ({ const Value t261168[] = {TX(179), TX(14434), TX(2054)}; invoke(t261167, NM(81), SITE(170235), t261168, uint32_t(3)); }); }); (num(t261171) * num(({ const Value t261169 = e_109288; ({ const Value t261170[] = {Value(0.0), Value(5.0)}; invoke(t261169, NM(651), SITE(170236), t261170, uint32_t(2)); }); }))); }); (t261174 * num(add(Value(0.1), ({ const Value t261172 = e_109288; ({ const Value t261173[] = {Value(55.0), Value(165.0)}; invoke(t261172, NM(678), SITE(170237), t261173, uint32_t(2)); }); })))); }) * 0.6));
}
// function 159579
Value w18638(const Call& c) { (void)c;     Value e_109306 = c[0]; 
return Value(({ double t261338 = ({ double t261337 = ({ Value t261334 = ({ const Value t261330 = e_109306; ({ const Value t261331[] = {TX(2054)}; invoke(t261330, NM(81), SITE(170317), t261331, uint32_t(1)); }); }); (num(t261334) * num(({ const Value t261332 = e_109306; ({ const Value t261333[] = {Value(0.0), Value(5.0)}; invoke(t261332, NM(651), SITE(170318), t261333, uint32_t(2)); }); }))); }); (t261337 * (0.35 + (0.4 * num(({ const Value t261335 = e_109306; ({ const Value t261336[] = {Value(255.0), Value(310.0)}; invoke(t261335, NM(678), SITE(170319), t261336, uint32_t(2)); }); }))))); }); (t261338 * double(less(get(e_109306, NM(140), SITE(170320)), Value(1700.0), 0))); }));
}
// function 159591
Value w18649(const Call& c) { Globals& G = *now_; (void)c;     Value e_109317 = c[0]; 
return Value((({ Value t261423 = ({ const Value t261420[] = {e_109317, TX(11887), TX(2105), TX(1255)}; call(G.at16_5326, undefined, t261420, uint32_t(4)); }); (num(t261423) * num(({ const Value t261421 = e_109317; ({ const Value t261422[] = {Value(0.0), Value(6.0)}; invoke(t261421, NM(651), SITE(170363), t261422, uint32_t(2)); }); }))); }) * 0.6));
}
// function 159610
Value w18666(const Call& c) { Globals& G = *now_; (void)c;     Value e_109334 = c[0]; 
return Value(({ double t261558 = ({ double t261557 = ({ double t261554 = ({ Value t261552 = ({ const Value t261549 = e_109334; ({ const Value t261550[] = {TX(492), TX(2238)}; invoke(t261549, NM(81), SITE(170428), t261550, uint32_t(2)); }); }); (num(t261552) * (truthy(({ const Value t261551[] = {e_109334, TX(2246), TX(494), TX(14448)}; call(G.at16_5326, undefined, t261551, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t261554 * num(({ Value t261553 = get(e_109334, NM(607), SITE(170429)); add(t261553, Value((0.5 * num(get(e_109334, NM(426), SITE(170430)))))); }))); }); (t261557 * num(({ const Value t261555 = e_109334; ({ const Value t261556[] = {Value(60.0), Value(270.0)}; invoke(t261555, NM(678), SITE(170431), t261556, uint32_t(2)); }); }))); }); (t261558 * (truthy(get(e_109334, NM(1441), SITE(170432))) ? 1.5 : 0.5)); }));
}
// function 159766
Value w18812(const Call& c) { Globals& G = *now_; (void)c;     Value e_109483 = c[0]; 
return ({ const Value t262530[] = {get(e_109483, NM(490), SITE(170888)), Value(2.0), Value(6.0)}; call(G.up3_5324, undefined, t262530, uint32_t(3)); });
}
// function 159969
Value w18951(const Call& c) { (void)c;     Value e_109627 = c[0]; 
return Value(({ double t263383 = ({ double t263381 = ({ Value t263378 = ({ Value t263375 = ({ Value t263373 = get(e_109627, NM(607), SITE(171332)); add(t263373, Value((0.5 * num(get(e_109627, NM(426), SITE(171333)))))); }); add(t263375, Value((truthy(({ const Value t263374 = get(e_109627, NM(1441), SITE(171335)); truthy(t263374) ? t263374 : Value(less(get(e_109627, NM(489), SITE(171336)), Value(0.1), 1)); })) ? (0.5 * num(get(e_109627, NM(576), SITE(171334)))) : 0.0))); }); (num(t263378) * num(({ const Value t263376 = e_109627; ({ const Value t263377[] = {TX(14446), TX(2238)}; invoke(t263376, NM(81), SITE(171337), t263377, uint32_t(2)); }); }))); }); (t263381 * num(({ const Value t263379 = e_109627; ({ const Value t263380[] = {Value(80.0), Value(265.0)}; invoke(t263379, NM(678), SITE(171338), t263380, uint32_t(2)); }); }))); }); (t263383 * (truthy(({ const Value t263382 = get(e_109627, NM(1441), SITE(171339)); truthy(t263382) ? t263382 : Value(less(get(e_109627, NM(489), SITE(171340)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// sees 160070
Value w18985(const Call& c) { (void)c;   const Value S44_109677 = c.fn->held_()[0];  Value what_109680 = c[0]; Value r4_109681 = c[1]; 
return ({ const Value t263756 = S44_109677; ({ const Value t263757[] = {what_109680, r4_109681}; invoke(t263756, NM(3378), SITE(171586), t263757, uint32_t(2)); }); });
}
// sun_ 160074
Value w18988(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_109674 = c.fn->held_()[0];  Value a3_109684 = c[0]; Value b_109685 = c[1]; 
return ({ const Value t263762[] = {sun_109674, a3_109684, b_109685}; call(G.up4_5346, undefined, t263762, uint32_t(3)); });
}
// murmur 160312
Value w19023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_109800 = c[0]; 
Value t_109801 = get(self, NM(174), SITE(172053)); Value e_109802 = get(self, NM(549), SITE(172054));
if (truthy(({ const Value t264232 = ({ const Value t264231 = ({ const bool t264230 = (less(t_109801, get(self, NM(211), SITE(172055)), 0) || less(kmh_109800, Value(40.0), 1)); t264230 ? Value(t264230) : get(e_109802, NM(720), SITE(172056)); }); truthy(t264231) ? t264231 : Value(less(get(self, NM(3119), SITE(172057)), t_109801, 1)); }); truthy(t264232) ? t264232 : Value(less(get(e_109802, NM(489), SITE(172058)), Value(0.35), 1)); }))) {
return undefined;
}
Value W9_109803 = Value(array());
double sum5_109804 = 0.0;
for (Keys t264233(G.VOX_5352); t264233.next();) { Value v2_109816 = t264233.now();
{
Value m4_109817 = element(element(G.VOX_5352, v2_109816), 7.0);
if (truthy(({ const Value t264237 = ({ const Value t264235 = ({ const Value t264234 = get(m4_109817, NM(1554), SITE(172059)); truthy(t264234) ? t264234 : get(m4_109817, NM(4083), SITE(172060)); }); truthy(t264235) ? t264235 : get(m4_109817, NM(3770), SITE(172061)); }); truthy(t264237) ? t264237 : Value(!truthy(({ const Value t264236 = get(m4_109817, NM(3898), SITE(172062)); truthy(t264236) ? t264236 : get(m4_109817, NM(425), SITE(172063)); }))); }))) {
continue;
}
double w_109818 = ({ double t264240 = std::sqrt(num(({ const Value t264238 = self; ({ const Value t264239[] = {v2_109816}; invoke(t264238, NM(2109), SITE(172064), t264239, uint32_t(1)); }); }))); (t264240 * (truthy(get(m4_109817, NM(425), SITE(172065))) ? 0.5 : 1.0)); });
if ((w_109818 > 0.1)) {
{
(void)({ const Value t264241 = W9_109803; ({ const Value t264242[] = {listed({v2_109816, Value(w_109818)})}; invoke(t264241, NM(2), SITE(172066), t264242, uint32_t(1)); }); });
(void)(sum5_109804 = (sum5_109804 + w_109818));
}
}
}
}
(void)({ const Value t264248 = add(t_109801, Value(({ double t264247 = ({ double t264245 = (({ double t264244 = (1.2 + (6.5 * Jpow(num(({ const Value t264243 = self; invoke(t264243, NM(1383), SITE(172067), nullptr, uint32_t(0)); })), 1.5))); (t264244 * (less(get(e_109802, NM(607), SITE(172068)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t264245 * (1.0 + (2.5 * num(get(e_109802, NM(172), SITE(172069)))))); }); (t264247 / num(({ const Value t264246[] = {Value((sum5_109804 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_5345, undefined, t264246, uint32_t(3)); }))); }))); set(self, NM(211), t264248, SITE(172070)); t264248; });
if (!truthy(lengthOf(W9_109803, SITE(172071)))) {
return undefined;
}
double q2_109805 = ({ Value t264250 = ({ const Value t264249 = self; invoke(t264249, NM(1383), SITE(172072), nullptr, uint32_t(0)); }); (num(t264250) * sum5_109804); }); Value v_109806 = element(element(W9_109803, 0.0), 0.0);
for (Walk t264251(W9_109803); t264251.next();) { const Value t264252 = listOf(t264251.now()); Value n3_109819 = element(t264252, 0.0); Value w_109820 = element(t264252, 1.0);
if (((q2_109805 = (q2_109805 - num(w_109820))) <= 0.0)) {
{
(void)(v_109806 = n3_109819);
break;
}
}
}
Value V5_109807 = ({ Value t264253 = G.VOX_5352; element(t264253, v_109806); }); Value m3_109808 = element(V5_109807, 7.0); Value old3_109809 = Value(function(w19024, "old3", 1, {t_109801, self}, 2)); Value L5_109810 = ({ const Value t264256 = ({ const Value t264254 = self; ({ const Value t264255[] = {v_109806}; invoke(t264254, NM(3103), SITE(172073), t264255, uint32_t(1)); }); }); ({ const Value t264257[] = {Value(function(w19025, "", 1, {old3_109809}, 2))}; invoke(t264256, NM(70), SITE(172074), t264257, uint32_t(1)); }); });
if (({ Value t264258 = lengthOf(L5_109810, SITE(172075)); less(t264258, Value((truthy(get(m3_109808, NM(1662), SITE(172076))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_109811 = element(L5_109810, double(i32(({ Value t264260 = ({ const Value t264259 = self; invoke(t264259, NM(1383), SITE(172077), nullptr, uint32_t(0)); }); (num(t264260) * num(lengthOf(L5_109810, SITE(172078)))); })) | i32(0.0))); double want_109812 = (13.0 + (13.0 * Jpow(num(({ const Value t264261 = self; invoke(t264261, NM(1383), SITE(172079), nullptr, uint32_t(0)); })), 1.4))); double z_109813 = ({ double t264264 = (truthy(get(m3_109808, NM(425), SITE(172080))) ? 3000.0 : 1300.0); Jmin(t264264, ({ Value t264263 = element(element(V5_109807, 2.0), 1.0); (num(t264263) * (1.1 + (1.6 * num(({ const Value t264262 = self; invoke(t264262, NM(1383), SITE(172081), nullptr, uint32_t(0)); }))))); })); }); Value x_109814 = ({ Value t264266 = get(self, NM(1911), SITE(172082)); add(t264266, Value((z_109813 * ((2.4 * num(({ const Value t264265 = self; invoke(t264265, NM(1383), SITE(172083), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_109815 = Jmin(want_109812, num(({ const Value t264267 = self; ({ const Value t264268[] = {element(V5_109807, 1.0), x_109814, Value(z_109813), ({ const Value t264269 = get(m3_109808, NM(140), SITE(172084)); truthy(t264269) ? t264269 : Value(0.0); })}; invoke(t264267, NM(4088), SITE(172085), t264268, uint32_t(4)); }); })));
if ((spl_109815 < 11.0)) {
return undefined;
}
(void)({ const Value t264270 = get(self, NM(3167), SITE(172086)); ({ const Value t264271[] = {k_109811, t_109801}; invoke(t264270, NM(76), SITE(172087), t264271, uint32_t(2)); }); });
(void)({ const Value t264272 = get(self, NM(171), SITE(172088)); ({ const Value t264273[] = {made(SHAPE(2589), {k_109811, add(v_109806, TX(252)), x_109814, Value(z_109813), ({ const Value t264274 = get(m3_109808, NM(140), SITE(172089)); truthy(t264274) ? t264274 : Value(0.0); }), Value(0.0), Value(spl_109815), Value((0.95 + (0.1 * num(({ const Value t264275 = self; invoke(t264275, NM(1383), SITE(172090), nullptr, uint32_t(0)); }))))), null})}; invoke(t264272, NM(1103), SITE(172091), t264273, uint32_t(1)); }); });
(void)({ Value t264277; t264277 = ({ const Value t264278 = self; const Value t264279 = get(t264278, NM(2089), SITE(172092)); if (t264279.none()) goto L264276; ({ const Value t264280[] = {made(SHAPE(2590), {t_109801, k_109811, v_109806, Value(spl_109815), Value((num(x_109814) - num(get(self, NM(1911), SITE(172093))))), Value(z_109813), ({ const Value t264281 = get(self, NM(171), SITE(172094)); ({ const Value t264282[] = {k_109811}; invoke(t264281, NM(282), SITE(172095), t264282, uint32_t(1)); }); }), kmh_109800, Value(1.0)})}; call(t264279, t264278, t264280, uint32_t(1)); }); }); L264276: t264277; });
return undefined;
}
// one11 160437
Value w19042(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_109882 = c.fn->held_()[0]; const double L5_109884 = num(c.fn->held_()[1]);  Value x_109893 = c[0]; Value z2_109894 = c[1]; Value wait_109895 = c[2]; 
return ({ const Value t264469 = get(self, NM(2162), SITE(172270)); ({ const Value t264470[] = {made(SHAPE(2591), {add(get(self, NM(174), SITE(172271)), wait_109895), Value(function(w19043, "do", 0, {k_109882, x_109893, z2_109894, Value(L5_109884), self}, 2))})}; invoke(t264469, NM(2), SITE(172272), t264470, uint32_t(1)); }); });
}
// gem 160443
Value w19044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109896 = c[0]; 
Value t_109897 = get(self, NM(174), SITE(172277)); Value e_109898 = get(self, NM(549), SITE(172278));
if (truthy(({ const Value t264478 = ({ const bool t264477 = less(get(self, NM(780), SITE(172279)), Value(1.0), 0); t264477 ? Value(t264477) : get(o_109896, NM(2532), SITE(172280)); }); truthy(t264478) ? t264478 : get(e_109898, NM(720), SITE(172281)); }))) {
{
(void)({ const Value t264479 = null; set(self, NM(4072), t264479, SITE(172282)); t264479; });
return undefined;
}
}
if (equal(get(self, NM(4072), SITE(172283)), null)) {
(void)({ const Value t264483 = ({ Value t264482 = add(add(t_109897, Value(Jmax(0.0, (num(add(({ const Value t264480 = get(self, NM(4092), SITE(172284)); !t264480.none() ? t264480 : Value((-1000000000.0)); }), Value(420.0))) - num(t_109897))))), Value(280.0)); add(t264482, Value((300.0 * num(({ const Value t264481 = self; invoke(t264481, NM(1383), SITE(172285), nullptr, uint32_t(0)); }))))); }); set(self, NM(4072), t264483, SITE(172286)); t264483; });
}
if (less(t_109897, get(self, NM(4072), SITE(172287)), 0)) {
return undefined;
}
Value W9_109899 = Value(array());
Value sum5_109900 = Value(0.0);
for (Keys t264484(G.VOX_5352); t264484.next();) { Value v_109902 = t264484.now();
if (truthy(({ const Value t264488 = get(element(element(G.VOX_5352, v_109902), 7.0), NM(4083), SITE(172288)); !truthy(t264488) ? t264488 : Value(((num(t_109897) - num(({ const Value t264487 = ({ const Value t264485 = get(self, NM(12), SITE(172289)); ({ const Value t264486[] = {v_109902}; invoke(t264485, NM(75), SITE(172290), t264486, uint32_t(1)); }); }); !t264487.none() ? t264487 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_109903 = ({ const Value t264489 = self; ({ const Value t264490[] = {v_109902}; invoke(t264489, NM(2109), SITE(172291), t264490, uint32_t(1)); }); });
if (less(w_109903, Value(0.1), 1)) {
{
(void)({ const Value t264491 = W9_109899; ({ const Value t264492[] = {listed({v_109902, w_109903})}; invoke(t264491, NM(2), SITE(172292), t264492, uint32_t(1)); }); });
(void)(sum5_109900 = add(sum5_109900, w_109903));
}
}
}
}
}
(void)({ const Value t264494 = add(t_109897, Value((truthy(lengthOf(W9_109899, SITE(172294))) ? (420.0 + (480.0 * num(({ const Value t264493 = self; invoke(t264493, NM(1383), SITE(172293), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(4072), t264494, SITE(172295)); t264494; });
if (!truthy(lengthOf(W9_109899, SITE(172296)))) {
return undefined;
}
double q2_109901 = ({ Value t264496 = ({ const Value t264495 = self; invoke(t264495, NM(1383), SITE(172297), nullptr, uint32_t(0)); }); (num(t264496) * num(sum5_109900)); });
for (Walk t264497(W9_109899); t264497.next();) { const Value t264498 = listOf(t264497.now()); Value v_109904 = element(t264498, 0.0); Value w_109905 = element(t264498, 1.0);
if (((q2_109901 = (q2_109901 - num(w_109905))) <= 0.0)) {
{
(void)({ const Value t264499 = get(self, NM(12), SITE(172298)); ({ const Value t264500[] = {v_109904, t_109897}; invoke(t264499, NM(76), SITE(172299), t264500, uint32_t(2)); }); });
(void)({ const Value t264501 = t_109897; set(self, NM(4092), t264501, SITE(172300)); t264501; });
(void)({ const Value t264502 = self; ({ const Value t264503[] = {v_109904, Value(1.0)}; invoke(t264502, NM(17), SITE(172301), t264503, uint32_t(2)); }); });
(void)({ Value t264505; t264505 = ({ const Value t264506 = self; const Value t264507 = get(t264506, NM(2089), SITE(172302)); if (t264507.none()) goto L264504; ({ const Value t264508[] = {made(SHAPE(2598), {t_109897, v_109904})}; call(t264507, t264506, t264508, uint32_t(1)); }); }); L264504: t264505; });
break;
}
}
}
return undefined;
}
// warm 160712
Value w19069(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L5_109993 = c[0]; 
return ({ const Value t264858 = self; ({ const Value t264859[] = {L5_109993}; invoke(t264858, NM(766), SITE(172659), t264859, uint32_t(1)); }); });
}
// start 161179
Value w19120(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110195 = c[0]; 
bool own9_110196 = equal(get(p_110195, NM(2328), SITE(173370)), TX(650));

if (((!own9_110196 && less(get(p_110195, NM(4010), SITE(173371)), Value(2.0), 0)) && ({ Value t265635 = lengthOf(({ const Value t265633 = get(self, NM(1474), SITE(173372)); ({ const Value t265634[] = {Value(function(w19122, "", 1, {p_110195}, 2))}; invoke(t265633, NM(70), SITE(173373), t265634, uint32_t(1)); }); }), SITE(173374)); less(t265635, Value((truthy(f19121(p_110195)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_110198 = made(SHAPE(2633), {get(p_110195, NM(152), SITE(173375)), p_110195, get(self, NM(174), SITE(173376)), ({ Value t265638 = get(self, NM(174), SITE(173377)); add(t265638, Value(({ Value t265637 = get(({ Value t265636 = get(self, NM(3979), SITE(173378)); element(t265636, get(p_110195, NM(152), SITE(173379))); }), NM(103), SITE(173380)); (num(t265637) / num(get(p_110195, NM(1715), SITE(173381)))); }))); })});
(void)({ const Value t265639 = get(self, NM(1474), SITE(173382)); ({ const Value t265640[] = {v_110198}; invoke(t265639, NM(2), SITE(173383), t265640, uint32_t(1)); }); });
(void)({ Value t265642; t265642 = ({ const Value t265643 = self; const Value t265644 = get(t265643, NM(2089), SITE(173384)); if (t265644.none()) goto L265641; ({ const Value t265645[] = {made(SHAPE(2634), {get(self, NM(174), SITE(173385)), get(p_110195, NM(152), SITE(173386)), get(p_110195, NM(1114), SITE(173387)), get(p_110195, NM(2328), SITE(173388)), get(p_110195, NM(57), SITE(173389)), get(self, NM(1991), SITE(173390)), get(self, NM(450), SITE(173391)), Value(!!truthy(get(p_110195, NM(81), SITE(173392))))})}; call(t265644, t265643, t265645, uint32_t(1)); }); }); L265641: t265642; });
(void)({ const Value t265646 = self; ({ const Value t265647[] = {v_110198}; invoke(t265646, NM(2345), SITE(173393), t265647, uint32_t(1)); }); });
return v_110198;
}
// function 161222
Value w19127(const Call& c) { (void)c;      
return null;
}
// function 161437
Value w19145(const Call& c) { (void)c;   const Value s2_110268 = c.fn->held_()[0]; const Value f3_110269 = c.fn->held_()[1]; const Value g_110270 = c.fn->held_()[2]; Box* extra2_110273 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t266045(({ Arr* t266046 = array(4); t266046->push(s2_110268); t266046->push(f3_110269); t266046->push(g_110270); spread(t266046, extra2_110273->v); Value{t266046}; })); t266045.next();) { Value q2_110284 = t266045.now();
{ try {
(void)({ Value t266049; t266049 = ({ const Value t266050 = q2_110284; if (t266050.none()) goto L266048; invoke(t266050, NM(3883), SITE(173837), nullptr, uint32_t(0)); }); L266048: t266049; });
}
 catch (Thrown& t266047) { (void)t266047; 
} }
}
return undefined;
}
// puff3 161626
double f19162(double k_110386, double p_110387, Value t_110375) { Globals& G = *now_; 
double u_110388 = ({ double t266335 = (num(t_110375) / p_110387); (t266335 + (3.0 * num(({ const Value t266334[] = {Value(84.0), Value(k_110386), Value((num(t_110375) / 31.0))}; call(G.noise_269, undefined, t266334, uint32_t(3)); })))); }); double i_110389 = std::floor(u_110388); double f3_110390 = (u_110388 - i_110389); Value v_110391 = ({ const Value t266336[] = {Value(85.0), Value(k_110386), Value(i_110389)}; call(G.hash_268, undefined, t266336, uint32_t(3)); });
return ({ double t266338 = ((num(v_110391) * num(v_110391)) * ((f3_110390 < 0.22) ? (f3_110390 / 0.22) : Jpow(((1.0 - f3_110390) / 0.78), 1.6))); (t266338 * (1.0 + (0.35 * num(({ const Value t266337[] = {Value(86.0), Value(k_110386), Value((num(t_110375) / 0.42))}; call(G.noise_269, undefined, t266337, uint32_t(3)); }))))); });
}
// mix 161700
Value w19171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110438 = c[0]; 
Value f3_110439 = get(self, NM(266), SITE(174115)); Value W9_110440 = Value(object()); bool cabin2_110441 = equal(get(self, NM(956), SITE(174116)), Value(2.0)); bool moon3_110442 = equal(get(self, NM(104), SITE(174117)), TX(452));
double ear_110443 = (8.0 * num(get(get(self, NM(4106), SITE(174118)), NM(144), SITE(174119)))); Value level2_110444 = Value(function(w19172, "level2", 1, {Value(ear_110443), self}, 2));
if ((less(get(self, NM(500), SITE(174120)), Value(0.004), 1) && less(get(self, NM(1063), SITE(174121)), Value(0.02), 1))) {
{
for (Walk t266407(get(get(self, NM(4106), SITE(174122)), NM(4068), SITE(174123))); t266407.next();) { const Value t266408 = listOf(t266407.now()); Value k_110452 = element(t266408, 0.0); Value spl_110453 = element(t266408, 1.0);
(void)({ const Value t266410 = ({ const Value t266409[] = {spl_110453}; call(level2_110444, undefined, t266409, uint32_t(1)); }); put(W9_110440, k_110452, t266410); t266410; });
}
for (Walk t266411(({ const Value t266412 = get(get(self, NM(4106), SITE(174124)), NM(4067), SITE(174125)); invoke(t266412, NM(1411), SITE(174126), nullptr, uint32_t(0)); })); t266411.next();) { Value d_110454 = t266411.now();
(void)({ Value t266418 = get(d_110454, NM(80), SITE(174131)); ({ const Value t266417 = ({ const Value t266413 = global(NM(50), SITE(174127)); ({ const Value t266414[] = {({ const Value t266415[] = {({ const Value t266416[] = {get(d_110454, NM(4088), SITE(174128))}; call(level2_110444, undefined, t266416, uint32_t(1)); })}; construct(global(NM(305), SITE(174129)), t266415, uint32_t(1)); }), made(SHAPE(1649), {d_110454})}; invoke(t266413, NM(55), SITE(174130), t266414, uint32_t(2)); }); }); put(W9_110440, t266418, t266417); t266417; }); });
}
}
}
if (((less(get(self, NM(489), SITE(174132)), Value(0.01), 1) && !moon3_110442) && !truthy(get(self, NM(1892), SITE(174133))))) {
{
double r4_110455 = Jpow(num(get(self, NM(489), SITE(174134))), 0.7);
if (cabin2_110441) {
{
(void)({ const double t266420 = (num(({ const Value t266419[] = {Value((-4.0))}; call(G.db2_5359, undefined, t266419, uint32_t(1)); })) * r4_110455); set(W9_110440, NM(565), Value(t266420), SITE(174135)); t266420; });
(void)({ const double t266422 = (num(({ const Value t266421[] = {Value((-14.0))}; call(G.db2_5359, undefined, t266421, uint32_t(1)); })) * r4_110455); set(W9_110440, NM(489), Value(t266422), SITE(174136)); t266422; });
}
} else {
(void)({ const double t266424 = (num(({ const Value t266423[] = {Value((-8.0))}; call(G.db2_5359, undefined, t266423, uint32_t(1)); })) * r4_110455); set(W9_110440, NM(489), Value(t266424), SITE(174137)); t266424; });
}
}
}
if (truthy(({ Value t266426; t266426 = ({ const Value t266427 = f3_110439; if (t266427.none()) goto L266425; get(t266427, NM(220), SITE(174138)); }); L266425: t266426; }))) {
(void)({ const double t266432 = ({ Value t266431 = ({ const Value t266428[] = {Value((truthy(get(f3_110439, NM(780), SITE(174139))) ? (-11.0) : (-17.0)))}; call(G.db2_5359, undefined, t266428, uint32_t(1)); }); (num(t266431) * num(({ const Value t266429[] = {Value(((({ Value t266430 = get(self, NM(174), SITE(174140)); (num(t266430) - num(get(f3_110439, NM(669), SITE(174141)))); }) - 0.4) / 1.2))}; call(G.lim5_5358, undefined, t266429, uint32_t(1)); }))); }); set(W9_110440, NM(804), Value(t266432), SITE(174142)); t266432; });
}
(void)({ const Value t266433 = W9_110440; set(self, NM(1522), t266433, SITE(174143)); t266433; });
if (!truthy(({ const Value t266434 = self; invoke(t266434, NM(1015), SITE(174144), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t266435 = self; invoke(t266435, NM(3770), SITE(174145), nullptr, uint32_t(0)); });
if (less(({ const Value t266437 = add(({ const Value t266436 = get(self, NM(652), SITE(174146)); truthy(t266436) ? t266436 : Value(0.0); }), dt_110438); set(self, NM(652), t266437, SITE(174147)); t266437; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t266438 = 0.0; set(self, NM(652), Value(t266438), SITE(174148)); t266438; });
Value a2_110445 = get(get(self, NM(2205), SITE(174149)), NM(4026), SITE(174150));
Value q2_110446 = ({ const Value t266439 = get(get(self, NM(140), SITE(174151)), NM(219), SITE(174152)); truthy(t266439) ? t266439 : Value(object()); }); bool run9_110447 = (less(get(q2_110446, NM(2532), SITE(174153)), Value(0.0), 1) || equal(get(q2_110446, NM(2532), SITE(174154)), Value(true))); double loud_110448 = (run9_110447 ? ({ Value t266446 = ({ const Value t266440[] = {Value(({ Value t266443 = ({ const Value t266441 = get(q2_110446, NM(0), SITE(174155)); truthy(t266441) ? t266441 : Value(0.0); }); (num(t266443) / num(({ const Value t266442 = get(q2_110446, NM(2005), SITE(174156)); truthy(t266442) ? t266442 : Value(7000.0); }))); }))}; call(G.lim5_5358, undefined, t266440, uint32_t(1)); }); (num(t266446) * (0.25 + (0.75 * num(({ const Value t266444[] = {({ const Value t266445 = get(q2_110446, NM(2862), SITE(174157)); truthy(t266445) ? t266445 : Value(0.0); })}; call(G.lim5_5358, undefined, t266444, uint32_t(1)); }))))); }) : 0.0); double in__110449 = (equal(get(self, NM(956), SITE(174158)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t266447 = get(get(self, NM(143), SITE(174159)), NM(870), SITE(174160)); ({ const Value t266448[] = {Value(({ double t266451 = ({ double t266450 = (num(get(self, NM(2539), SITE(174161))) * in__110449); (t266450 * num(({ const Value t266449[] = {Value((-5.0))}; call(G.db2_5359, undefined, t266449, uint32_t(1)); }))); }); (t266451 * ((less(get(self, NM(162), SITE(174163)), Value(0.0), 1) && less(get(self, NM(162), SITE(174164)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(162), SITE(174162))), 0.7))) : 1.0)); })), a2_110445, Value(0.1)}; invoke(t266447, NM(4028), SITE(174165), t266448, uint32_t(3)); }); });
(void)({ const Value t266452 = get(get(self, NM(372), SITE(174166)), NM(4046), SITE(174167)); ({ const Value t266453[] = {Value((equal(get(self, NM(956), SITE(174168)), Value(2.0)) ? 1150.0 : 15500.0)), a2_110445, Value(0.12)}; invoke(t266452, NM(4028), SITE(174169), t266453, uint32_t(3)); }); });
(void)({ const Value t266454 = get(get(self, NM(2380), SITE(174170)), NM(870), SITE(174171)); ({ const Value t266455[] = {Value((({ Value t266457 = get(self, NM(500), SITE(174172)); (num(t266457) * num(({ const Value t266456[] = {Value((-4.0))}; call(G.db2_5359, undefined, t266456, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_110448)))), a2_110445, Value(0.15)}; invoke(t266454, NM(4028), SITE(174173), t266455, uint32_t(3)); }); });
for (Walk t266458(get(self, NM(1474), SITE(174174))); t266458.next();) { Value v_110456 = t266458.now();
if (truthy(({ const Value t266462 = ({ const Value t266461 = ({ const Value t266459 = get(v_110456, NM(4139), SITE(174175)); !truthy(t266459) ? t266459 : get(v_110456, NM(870), SITE(174176)); }); !truthy(t266461) ? t266461 : Value(({ Value t266460 = get(self, NM(174), SITE(174177)); less(t266460, get(v_110456, NM(2098), SITE(174178)), 1); })); }); !truthy(t266462) ? t266462 : Value(!truthy(get(v_110456, NM(2360), SITE(174179)))); }))) {
{
Value q3_110457 = ({ const Value t266463 = self; ({ const Value t266464[] = {v_110456}; invoke(t266463, NM(4136), SITE(174180), t266464, uint32_t(1)); }); }); Value N8_110458 = get(v_110456, NM(4139), SITE(174181));
if (truthy(({ const Value t266465 = get(v_110456, NM(4137), SITE(174182)); !truthy(t266465) ? t266465 : Value(less(a2_110445, Value((num(get(v_110456, NM(4137), SITE(174183))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t266466 = get(get(v_110456, NM(870), SITE(174184)), NM(870), SITE(174185)); ({ const Value t266467[] = {Value(({ Value t266469 = ({ const Value t266468[] = {get(q3_110457, NM(1114), SITE(174186))}; call(G.db2_5359, undefined, t266468, uint32_t(1)); }); (num(t266469) * num(get(self, NM(1063), SITE(174187)))); })), a2_110445, Value(0.09)}; invoke(t266466, NM(4028), SITE(174188), t266467, uint32_t(3)); }); });
(void)({ const Value t266470 = get(get(N8_110458, NM(116), SITE(174189)), NM(4046), SITE(174190)); ({ const Value t266471[] = {get(q3_110457, NM(116), SITE(174191)), a2_110445, Value(0.2)}; invoke(t266470, NM(4028), SITE(174192), t266471, uint32_t(3)); }); });
(void)({ const Value t266472 = get(get(N8_110458, NM(4138), SITE(174193)), NM(4046), SITE(174194)); ({ const Value t266473[] = {get(q3_110457, NM(116), SITE(174195)), a2_110445, Value(0.2)}; invoke(t266472, NM(4028), SITE(174196), t266473, uint32_t(3)); }); });
(void)({ Value t266475; t266475 = ({ const Value t266477 = ({ const Value t266476 = get(N8_110458, NM(126), SITE(174197)); if (t266476.none()) goto L266474; get(t266476, NM(971), SITE(174198)); }); ({ const Value t266478[] = {get(q3_110457, NM(971), SITE(174199)), a2_110445, Value(0.12)}; invoke(t266477, NM(4028), SITE(174200), t266478, uint32_t(3)); }); }); L266474: t266475; });
if (truthy(get(get(v_110456, NM(124), SITE(174201)), NM(2863), SITE(174202)))) {
(void)({ const Value t266479 = get(get(v_110456, NM(1061), SITE(174203)), NM(4050), SITE(174204)); ({ const Value t266480[] = {get(q3_110457, NM(1715), SITE(174205)), a2_110445, Value(0.1)}; invoke(t266479, NM(4028), SITE(174206), t266480, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t266481 = self; ({ const Value t266482[] = {a2_110445}; invoke(t266481, NM(4148), SITE(174207), t266482, uint32_t(1)); }); });
Value n3_110450 = get(self, NM(450), SITE(174208));
(void)({ const Value t266483 = get(get(self, NM(137), SITE(174209)), NM(870), SITE(174210)); ({ const Value t266484[] = {Value((({ double t266489 = ({ Value t266488 = (truthy(get(self, NM(2541), SITE(174213))) ? ({ const Value t266485[] = {Value(({ double t266487 = ({ double t266486 = G.LOUD2_5362; (t266486 + (truthy(get(self, NM(2631), SITE(174211))) ? 6.0 : 0.0)); }); (t266487 + (33.2 * std::log10(num(get(self, NM(2541), SITE(174212)))))); }))}; call(G.db2_5359, undefined, t266485, uint32_t(1)); }) : Value(0.0)); (num(t266488) * Jpow(num(n3_110450), 1.2)); }); (t266489 * (truthy(get(self, NM(4115), SITE(174214))) ? 0.18 : 1.0)); }) / (1.0 + (run9_110447 ? (0.45 + (6.0 * loud_110448)) : 0.0)))), a2_110445, Value((run9_110447 ? 0.2 : 0.7))}; invoke(t266483, NM(4028), SITE(174215), t266484, uint32_t(3)); }); });
(void)({ const Value t266490 = get(get(self, NM(4132), SITE(174216)), NM(4046), SITE(174217)); ({ const Value t266491[] = {Value(({ Value t266493 = get(({ Value t266492 = G.HORN_5366; element(t266492, get(self, NM(104), SITE(174218))); }), NM(320), SITE(174219)); (num(t266493) * (0.3 + (0.85 * num(n3_110450)))); })), a2_110445, Value(0.3)}; invoke(t266490, NM(4028), SITE(174220), t266491, uint32_t(3)); }); });
for (Keys t266494(W9_110440); t266494.next();) { Value k_110459 = t266494.now();
if ((!truthy(element(get(self, NM(588), SITE(174221)), k_110459)) || ({ Value t266495 = get(element(get(self, NM(588), SITE(174222)), k_110459), NM(1683), SITE(174223)); less(t266495, get(self, NM(174), SITE(174224)), 0); }))) {
(void)({ const Value t266496 = self; ({ const Value t266497[] = {k_110459}; invoke(t266496, NM(4149), SITE(174225), t266497, uint32_t(1)); }); });
}
}
for (Keys t266498(get(self, NM(588), SITE(174226))); t266498.next();) { Value k_110460 = t266498.now();
{
Value b_110461 = element(get(self, NM(588), SITE(174227)), k_110460); double w_110462 = num(({ const Value t266499 = element(W9_110440, k_110460); truthy(t266499) ? t266499 : Value(0.0); })); Value dr_110463 = ({ Value t266501; t266501 = ({ const Value t266502 = element(W9_110440, k_110460); if (t266502.none()) goto L266500; get(t266502, NM(550), SITE(174228)); }); L266500: t266501; });
if (truthy(({ const Value t266503 = dr_110463; !truthy(t266503) ? t266503 : get(b_110461, NM(4139), SITE(174229)); }))) {
{
double dx_110464 = ({ Value t266504 = get(dr_110463, NM(7), SITE(174230)); (num(t266504) - num(get(get(self, NM(4106), SITE(174231)), NM(1911), SITE(174232)))); }); double d_110465 = Jmax(8.0, Jhypot(dx_110464, num(get(dr_110463, NM(493), SITE(174233))))); double q3_110466 = ({ double t266509 = ({ Value t266506 = get(get(get(self, NM(4106), SITE(174234)), NM(549), SITE(174235)), NM(490), SITE(174236)); f5453(Value(d_110465), t266506, ({ Value t266505 = G.HUMID_5369; element(t266505, get(self, NM(104), SITE(174237))); })); }); (t266509 * num(({ const Value t266507 = self; ({ const Value t266508[] = {Value(d_110465), Value(Jmod(num(get(dr_110463, NM(493), SITE(174238))), 7.0))}; invoke(t266507, NM(4135), SITE(174239), t266508, uint32_t(2)); }); }))); });
(void)({ const Value t266510 = get(get(get(b_110461, NM(4139), SITE(174240)), NM(116), SITE(174241)), NM(4046), SITE(174242)); ({ const Value t266511[] = {Value(q3_110466), a2_110445, Value(0.3)}; invoke(t266510, NM(4028), SITE(174243), t266511, uint32_t(3)); }); });
(void)({ const Value t266512 = get(get(get(b_110461, NM(4139), SITE(174244)), NM(4138), SITE(174245)), NM(4046), SITE(174246)); ({ const Value t266513[] = {Value(q3_110466), a2_110445, Value(0.3)}; invoke(t266512, NM(4028), SITE(174247), t266513, uint32_t(3)); }); });
(void)({ Value t266515; t266515 = ({ const Value t266517 = ({ const Value t266516 = get(get(b_110461, NM(4139), SITE(174248)), NM(126), SITE(174249)); if (t266516.none()) goto L266514; get(t266516, NM(971), SITE(174250)); }); ({ const Value t266518[] = {({ const Value t266519[] = {Value(({ double t266523 = (num(({ const Value t266520 = self; ({ const Value t266521[] = {Value(dx_110464), get(dr_110463, NM(493), SITE(174251))}; invoke(t266520, NM(4134), SITE(174252), t266521, uint32_t(2)); }); })) * 0.85); (t266523 * (1.0 - ({ Value t266522 = get(dr_110463, NM(62), SITE(174253)); (num(t266522) / num(add(add(Value(d_110465), get(dr_110463, NM(62), SITE(174254))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_5358, undefined, t266519, uint32_t(3)); }), a2_110445, Value(0.2)}; invoke(t266517, NM(4028), SITE(174255), t266518, uint32_t(3)); }); }); L266514: t266515; });
if (truthy(get(dr_110463, NM(2863), SITE(174256)))) {
(void)({ const Value t266524 = get(get(get(b_110461, NM(4139), SITE(174257)), NM(103), SITE(174258)), NM(4050), SITE(174259)); ({ const Value t266525[] = {Value(({ double t266528 = ({ Value t266526 = get(dr_110463, NM(1715), SITE(174260)); (num(t266526) * G.SOUND_5361); }); (t266528 / ({ double t266527 = G.SOUND_5361; (t266527 + ((dx_110464 * num(get(dr_110463, NM(2863), SITE(174261)))) / d_110465)); })); })), a2_110445, Value(0.2)}; invoke(t266524, NM(4028), SITE(174262), t266525, uint32_t(3)); }); });
}
}
}
if ((w_110462 > 0.0)) {
(void)({ const double t266529 = 0.0; set(b_110461, NM(2024), Value(t266529), SITE(174263)); t266529; });
} else {
if (less(({ const Value t266531 = add(({ const Value t266530 = get(b_110461, NM(2024), SITE(174264)); truthy(t266530) ? t266530 : Value(0.0); }), Value(0.04)); set(b_110461, NM(2024), t266531, SITE(174265)); t266531; }), Value(2.0), 1)) {
{
(void)({ const Value t266532 = self; ({ const Value t266533[] = {k_110460, Value(0.4)}; invoke(t266532, NM(4120), SITE(174266), t266533, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t266535; t266535 = ({ const Value t266537 = ({ const Value t266536 = get(b_110461, NM(870), SITE(174267)); if (t266536.none()) goto L266534; get(t266536, NM(870), SITE(174268)); }); ({ const Value t266538[] = {Value(w_110462), a2_110445, Value((equal(k_110460, TX(650)) ? 0.12 : 0.8))}; invoke(t266537, NM(4028), SITE(174269), t266538, uint32_t(3)); }); }); L266534: t266535; });
if (truthy(get(b_110461, NM(1535), SITE(174270)))) {
(void)({ const Value t266539 = get(b_110461, NM(1535), SITE(174271)); ({ const Value t266540[] = {Value(function(w19173, "", 2, {k_110460, b_110461, a2_110445, self}, 2))}; invoke(t266539, NM(21), SITE(174272), t266540, uint32_t(1)); }); });
}
}
}
return undefined;
}
// G22 161925
Value f19195(Value v_110526, Value c2_110518) { 
Value g_110527 = ({ const Value t266756 = c2_110518; invoke(t266756, NM(4044), SITE(174477), nullptr, uint32_t(0)); });
(void)({ const Value t266757 = v_110526; set(get(g_110527, NM(870), SITE(174478)), NM(114), t266757, SITE(174479)); t266757; });
return g_110527;
}
// take3 162122
static Sleeper g19226(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on14_110604 = c.fn->held_()[0]; Box* first4_110606 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who3_110611 = c[0]; Value file2_110612 = c[1]; Value clips2_110613 = c[2]; Value rate_110614 = c[3]; 
Value raw_110615 = (co_await Wait{({ const Value t267036 = ({ const Value t267035[] = {f19225(file2_110612)}; call(global(NM(1321), SITE(174721)), undefined, t267035, uint32_t(1)); }); ({ const Value t267037[] = {Value(function(w19227, "", 1, {file2_110612}, 2))}; invoke(t267036, NM(1332), SITE(174722), t267037, uint32_t(1)); }); })});
if (!truthy(call(on14_110604, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_110616 = Value(object());
if (truthy(first4_110606->v)) {
(void)({ const Value t267038 = Value(object()); set(self, NM(296), t267038, SITE(174723)); t267038; });
}
Value g_110617 = ({ const Value t267040 = get(self, NM(296), SITE(174724)); const Value t267041 = who3_110611; Value t267039 = element(t267040, t267041); if (!truthy(t267039)) { t267039 = Value(object()); put(t267040, t267041, t267039); } t267039; });
for (Walk t267042(clips2_110613); t267042.next();) { const Value t267043 = listOf(t267042.now()); Value id_110619 = element(t267043, 0.0); const Value t267044 = listOf(element(t267043, 1.0)); Value s2_110620 = element(t267044, 0.0); Value len3_110621 = element(t267044, 1.0); Value t267045 = element(t267044, 2.0); if (t267045.undef()) t267045 = Value(1.0); Value rank_110622 = t267045; Value t267046 = element(t267044, 3.0); if (t267046.undef()) t267046 = TX(2579); Value mood_110623 = t267046; Value t267047 = element(t267044, 4.0); if (t267047.undef()) t267047 = Value(0.2); Value wild3_110624 = t267047; Value t267048 = element(t267044, 5.0); if (t267048.undef()) t267048 = Value(0.0); Value part3_110625 = t267048;
{
Value dot4_110626 = ({ const Value t267049 = id_110619; ({ const Value t267050[] = {TX(2883)}; invoke(t267049, NM(230), SITE(174725), t267050, uint32_t(1)); }); }); Value grp_110627 = (less(dot4_110626, Value(0.0), 1) ? ({ const Value t267051 = id_110619; ({ const Value t267052[] = {Value(0.0), dot4_110626}; invoke(t267051, NM(74), SITE(174726), t267052, uint32_t(2)); }); }) : id_110619);
(void)({ Value t267054 = add(add(who3_110611, TX(115)), id_110619); ({ const Value t267053 = listed({s2_110620, len3_110621}); put(map_110616, t267054, t267053); t267053; }); });
(void)({ const Value t267058 = ({ const Value t267056 = g_110617; const Value t267057 = grp_110627; Value t267055 = element(t267056, t267057); if (!truthy(t267055)) { t267055 = Value(array()); put(t267056, t267057, t267055); } t267055; }); ({ const Value t267059[] = {made(SHAPE(2651), {add(add(who3_110611, TX(115)), id_110619), id_110619, len3_110621, mood_110623, wild3_110624, rank_110622, Value(!truthy(part3_110625))})}; invoke(t267058, NM(2), SITE(174727), t267059, uint32_t(1)); }); });
}
}
(void)({ const Value t267060 = get(self, NM(140), SITE(174728)); ({ const Value t267061[] = {TX(14548), made(SHAPE(2652), {get(raw_110615, NM(4150), SITE(174729)), map_110616, rate_110614, first4_110606->v})}; invoke(t267060, NM(2528), SITE(174730), t267061, uint32_t(2)); }); });
(void)(first4_110606->v = Value(false));
co_return undefined;
}
Value w19226(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19226(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162192
Value w19244(const Call& c) { (void)c;   const Value news2_110660 = c.fn->held_()[0];  Value q2_110675 = c[0]; 
return listed({q2_110675, ({ const Value t267178[] = {q2_110675}; call(news2_110660, undefined, t267178, uint32_t(1)); })});
}
// function 162234
Value w19258(const Call& c) { (void)c;     Value a2_110716 = c[0]; Value b_110717 = c[1]; 
return Value((num(b_110717) - num(a2_110716)));
}
// function 162287
Value w19275(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who3_110735 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_110753 = c[0]; 
return (equal(Value(kindOf(w_110753)), TX(1960)) ? w_110753 : (truthy(get(w_110753, NM(2075), SITE(174966))) ? ({ const Value t267407 = self; ({ const Value t267408[] = {who3_110735->v, w_110753}; invoke(t267407, NM(474), SITE(174964), t267408, uint32_t(2)); }); }) : ({ const Value t267409 = self; ({ const Value t267410[] = {who3_110735->v, w_110753}; invoke(t267409, NM(1128), SITE(174965), t267410, uint32_t(2)); }); })));
}
// wipe 162326
Value w19290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t267483(({ const Value t267484 = get(self, NM(2412), SITE(175023)); truthy(t267484) ? t267484 : Value(array()); })); t267483.next();) { Value t_110781 = t267483.now();
(void)({ const Value t267485[] = {t_110781}; call(global(NM(1327), SITE(175024)), undefined, t267485, uint32_t(1)); });
}
(void)({ const Value t267486 = Value(array()); set(self, NM(2412), t267486, SITE(175025)); t267486; });
(void)({ Value t267488; t267488 = ({ const Value t267489 = self; const Value t267490 = get(t267489, NM(4157), SITE(175026)); if (t267490.none()) goto L267487; ({ const Value t267491[] = {TX(2), Value(0.0), TX(2)}; call(t267490, t267489, t267491, uint32_t(3)); }); }); L267487: t267488; });
return undefined;
}
// constructor 162471
Value w19314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_110847 = c[0]; 
(void)({ const Value t267630 = (truthy(el2_110847) ? ({ const Value t267629[] = {el2_110847, null, null}; construct(G.Surface_53, t267629, uint32_t(3)); }) : null); set(self, NM(103), t267630, SITE(175132)); t267630; });
(void)({ const Value t267631 = construct(G.Scene3_5087, nullptr, uint32_t(0)); set(self, NM(2202), t267631, SITE(175133)); t267631; });
(void)({ Value t267634 = get(self, NM(2202), SITE(175136)); ({ const bool t267633 = ({ const bool t267632 = true; set(get(self, NM(2202), SITE(175134)), NM(1303), Value(t267632), SITE(175135)); t267632; }); set(t267634, NM(1082), Value(t267633), SITE(175137)); t267633; }); });
(void)({ const Value t267635 = made(SHAPE(2496), {Value(function(w19315, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(296), t267635, SITE(175138)); t267635; });
(void)({ const double t267636 = 0.0; set(self, NM(331), Value(t267636), SITE(175139)); t267636; });
(void)({ const double t267645 = ({ const double t267644 = ({ const double t267643 = ({ const double t267642 = ({ const double t267641 = ({ const double t267640 = ({ const double t267639 = ({ const double t267638 = ({ const double t267637 = 0.0; set(self, NM(4080), Value(t267637), SITE(175140)); t267637; }); set(self, NM(818), Value(t267638), SITE(175141)); t267638; }); set(self, NM(524), Value(t267639), SITE(175142)); t267639; }); set(self, NM(1795), Value(t267640), SITE(175143)); t267640; }); set(self, NM(756), Value(t267641), SITE(175144)); t267641; }); set(self, NM(474), Value(t267642), SITE(175145)); t267642; }); set(self, NM(502), Value(t267643), SITE(175146)); t267643; }); set(self, NM(786), Value(t267644), SITE(175147)); t267644; }); set(self, NM(81), Value(t267645), SITE(175148)); t267645; });
(void)({ const Value t267646 = Value(array()); set(self, NM(2057), t267646, SITE(175149)); t267646; });
(void)({ const Value t267647 = Value(array()); set(self, NM(1286), t267647, SITE(175150)); t267647; });
(void)({ const Value t267649 = ({ const Value t267648[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_59, t267648, uint32_t(3)); }); set(self, NM(989), t267649, SITE(175151)); t267649; });
(void)({ const Value t267650 = made(SHAPE(2656), {TX(1396), Value(0.0), null, Value(array()), TX(2), Value(0.0), Value(0.0)}); set(self, NM(1778), t267650, SITE(175152)); t267650; });
return self;
}
// sweeps 162692
Value w19331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_110926 = c[0]; 
Value B14_110927 = get(get(self, NM(2202), SITE(175510)), NM(365), SITE(175511));
{ double i_110928 = 0.0;
for (; ({ double t267934 = i_110928; less(Value(t267934), lengthOf(B14_110927, SITE(175512)), 0); }); (void)(i_110928 = (i_110928 + 11.0))) {
if (((less(element(B14_110927, (i_110928 + 9.0)), Value(0.0), 1) && less(element(B14_110927, (i_110928 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t267935 = element(B14_110927, i_110928); (num(t267935) - num(get(m3_110926, NM(7), SITE(175513)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t267938 = i_110928; ({ const double t267937 = ({ double t267936 = (num(get(m3_110926, NM(7), SITE(175514))) - 0.5); (t267936 - (chance() * 0.16)); }); put(B14_110927, Value(t267938), Value(t267937)); t267937; }); });
(void)({ double t267940 = (i_110928 + 1.0); ({ const double t267939 = (0.02 + (chance() * 0.1)); put(B14_110927, Value(t267940), Value(t267939)); t267939; }); });
(void)({ const double t267941 = 3.0; put(B14_110927, Value((i_110928 + 9.0)), Value(t267941)); t267941; });
}
}
} }
return undefined;
}
// function 162720
Value w19340(const Call& c) { (void)c;   const Value own9_110944 = c.fn->held_()[0];  Value b_110953 = c[0]; Value n3_110954 = c[1]; 
return Value((std::fabs((({ Value t267973 = element(b_110953, 1.0); (num(t267973) / num(element(element(own9_110944, n3_110954), 1.0))); }) - 1.0)) < 0.03));
}
// mouth2 163247
Value f19367(Value a3_111200, double y2_111201, double d_111202, Value x_111180, Value k_111182, double r4_111191) { Globals& G = *now_; 
(void)({ const Value t268730 = x_111180; invoke(t268730, NM(35), SITE(176102), nullptr, uint32_t(0)); });
(void)({ const Value t268731 = x_111180; ({ const Value t268732[] = {a3_111200, Value(y2_111201)}; invoke(t268731, NM(187), SITE(176103), t268732, uint32_t(2)); }); });
(void)({ const Value t268733 = x_111180; ({ const Value t268734[] = {Value(d_111202)}; invoke(t268733, NM(279), SITE(176104), t268734, uint32_t(1)); }); });
(void)({ const Value t268735 = TX(4198); set(x_111180, NM(27), t268735, SITE(176105)); t268735; });
(void)({ const Value t268736 = G.INK8_5404; set(x_111180, NM(289), t268736, SITE(176106)); t268736; });
(void)({ const double t268737 = 1.0; set(x_111180, NM(290), Value(t268737), SITE(176107)); t268737; });
(void)({ const Value t268738 = x_111180; invoke(t268738, NM(119), SITE(176108), nullptr, uint32_t(0)); });
(void)({ const Value t268739 = x_111180; ({ const Value t268740[] = {Value(0.0), Value(((-0.15) * num(k_111182)))}; invoke(t268739, NM(326), SITE(176109), t268740, uint32_t(2)); }); });
(void)({ const Value t268741 = x_111180; ({ const Value t268742[] = {Value(((-0.2) * num(k_111182))), Value(((-r4_111191) / 2.0))}; invoke(t268741, NM(276), SITE(176110), t268742, uint32_t(2)); }); });
(void)({ const Value t268743 = x_111180; ({ const Value t268744[] = {Value(((-0.2) * num(k_111182))), Value((r4_111191 / 2.0))}; invoke(t268743, NM(276), SITE(176111), t268744, uint32_t(2)); }); });
(void)({ const Value t268745 = x_111180; ({ const Value t268746[] = {Value(0.0), Value((0.15 * num(k_111182)))}; invoke(t268745, NM(276), SITE(176112), t268746, uint32_t(2)); }); });
(void)({ const Value t268747 = x_111180; invoke(t268747, NM(277), SITE(176113), nullptr, uint32_t(0)); });
(void)({ const Value t268748 = x_111180; invoke(t268748, NM(204), SITE(176114), nullptr, uint32_t(0)); });
(void)({ const Value t268749 = x_111180; invoke(t268749, NM(291), SITE(176115), nullptr, uint32_t(0)); });
(void)({ const Value t268750 = TX(14603); set(x_111180, NM(27), t268750, SITE(176116)); t268750; });
(void)({ const Value t268751 = x_111180; invoke(t268751, NM(119), SITE(176117), nullptr, uint32_t(0)); });
(void)({ const Value t268752 = x_111180; ({ const Value t268753[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_111182))), Value((0.15 * num(k_111182))), Value(0.0), Value(0.0), Value(G.TAU66_5402)}; invoke(t268752, NM(324), SITE(176118), t268753, uint32_t(7)); }); });
(void)({ const Value t268754 = x_111180; invoke(t268754, NM(204), SITE(176119), nullptr, uint32_t(0)); });
(void)({ const Value t268755 = x_111180; invoke(t268755, NM(40), SITE(176120), nullptr, uint32_t(0)); });
return undefined;
}
// lay 163790
Value w19415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_111395 = c[0]; 
Value G22_111396 = get(self, NM(640), SITE(176693)); Value S44_111397 = ({ const Value t269457 = self; Value t269456 = get(t269457, NM(2238), SITE(176694)); if (!truthy(t269456)) { t269456 = Value(object()); set(t269457, NM(2238), t269456, SITE(176695)); } t269456; });
for (Walk t269458(listed({listed({Value(110.0), get(G22_111396, NM(176), SITE(176696))}), listed({Value(111.0), get(G22_111396, NM(590), SITE(176697))}), listed({Value(118.0), get(G22_111396, NM(183), SITE(176698))}), listed({Value(119.0), get(G22_111396, NM(2020), SITE(176699))}), listed({Value(120.0), get(G22_111396, NM(2019), SITE(176700))}), listed({Value(121.0), get(G22_111396, NM(3895), SITE(176701))}), listed({Value(123.0), ({ const Value t269463 = ({ Value t269461; t269461 = ({ const Value t269462 = get(G22_111396, NM(1851), SITE(176702)); if (t269462.none()) goto L269460; element(t269462, 0.0); }); L269460: t269461; }); truthy(t269463) ? t269463 : Value(0.0); })}), listed({Value(124.0), ({ const Value t269467 = ({ Value t269465; t269465 = ({ const Value t269466 = get(G22_111396, NM(1851), SITE(176703)); if (t269466.none()) goto L269464; element(t269466, 1.0); }); L269464: t269465; }); truthy(t269467) ? t269467 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t269469; t269469 = ({ const Value t269470 = get(self, NM(234), SITE(176704)); if (t269470.none()) goto L269468; get(t269470, NM(1132), SITE(176705)); }); L269468: t269469; })) ? 1.0 : 0.0))})})); t269458.next();) { const Value t269459 = listOf(t269458.now()); Value k_111398 = element(t269459, 0.0); Value v_111399 = element(t269459, 1.0);
if (!equal(element(S44_111397, k_111398), v_111399)) {
{
(void)({ const Value t269471 = v_111399; put(S44_111397, k_111398, t269471); t269471; });
(void)({ const Value t269472[] = {k_111398, v_111399}; call(send2_111395, undefined, t269472, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t269474 = get(G22_111396, NM(590), SITE(176706)); !truthy(t269474) ? t269474 : Value((std::fabs(num(({ const Value t269473 = get(self, NM(1110), SITE(176707)); truthy(t269473) ? t269473 : Value(0.0); }))) > 2.0)); }))) {
{
double x_111400 = (num(({ const Value t269475 = get(self, NM(81), SITE(176708)); truthy(t269475) ? t269475 : Value(0.0); })) - 0.9);
(void)({ const Value t269476[] = {Value(112.0), Value(({ Value t269479 = get(G22_111396, NM(590), SITE(176709)); (num(t269479) - ({ Value t269478 = ({ double t269477 = Jmod(x_111400, num(get(G22_111396, NM(590), SITE(176710)))); add(Value(t269477), get(G22_111396, NM(590), SITE(176711))); }); Jmod(num(t269478), num(get(G22_111396, NM(590), SITE(176712)))); })); }))}; call(send2_111395, undefined, t269476, uint32_t(2)); });
}
}
return undefined;
}
// q2 164112
Value f19460(Value d_111702, Value L5_111649, Value S44_111654, Value lit8_111652, Value cover3_111662, Value snow2_111655, Value hz_111661, Value here3_111650) { Globals& G = *now_; 
Value p_111703 = ({ const Value t270215[] = {({ const Value t270216 = L5_111649; ({ const Value t270217[] = {get(S44_111654, NM(891), SITE(177342))}; invoke(t270216, NM(193), SITE(177343), t270217, uint32_t(1)); }); }), get(S44_111654, NM(891), SITE(177344)), Value((0.4 * num(lit8_111652)))}; call(G.mixc3_2555, undefined, t270215, uint32_t(3)); });
return ({ const Value t270218[] = {({ const Value t270219[] = {(less(cover3_111662, Value(0.02), 1) ? ({ const Value t270220[] = {p_111703, snow2_111655, Value((0.9 * num(cover3_111662)))}; call(G.mixc3_2555, undefined, t270220, uint32_t(3)); }) : p_111703), get(L5_111649, NM(579), SITE(177345)), f19456(d_111702, here3_111650)}; call(G.mixc3_2555, undefined, t270219, uint32_t(3)); })}; call(G.css2_2554, undefined, t270218, uint32_t(1)); });
}
// q_ 164128
double f19465(Value v_111710) { 
return (Jround((num(v_111710) / 10.0)) * 10.0);
}
Value w19465(const Call& c) { (void)c;  return Value(f19465(c[0])); }
// ask 165086
Value w19555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_112167 = c[0]; 
return (!truthy(get(self, NM(664), SITE(178105))) ? null : (less(get(self, NM(550), SITE(178104)), Value(120.0), 1) ? Value(false) : ({ const Value t271038 = get(self, NM(2454), SITE(178102)); ({ const Value t271039[] = {side8_112167}; invoke(t271038, NM(774), SITE(178103), t271039, uint32_t(1)); }); })));
}
// step 166463
Value w19660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_112707 = c[0]; Value dt_112708 = c[1]; 
Value e_112709 = ({ const Value t272965[] = {Value((((-G.Z6_5530) * num(w_112707)) * num(dt_112708)))}; call(G.exp_5521, undefined, t272965, uint32_t(1)); }); Value c2_112710 = ({ const Value t272966[] = {Value(((num(G.ROOT_5531) * num(w_112707)) * num(dt_112708)))}; call(G.cos8_5522, undefined, t272966, uint32_t(1)); }); Value s2_112711 = ({ const Value t272967[] = {Value(((num(G.ROOT_5531) * num(w_112707)) * num(dt_112708)))}; call(G.sin9_5523, undefined, t272967, uint32_t(1)); }); Value z_112712 = get(self, NM(493), SITE(179955));
(void)({ const double t272969 = (num(e_112709) * ({ double t272968 = (num(z_112712) * num(c2_112710)); (t272968 + (num(get(self, NM(129), SITE(179956))) * num(s2_112711))); })); set(self, NM(493), Value(t272969), SITE(179957)); t272969; });
(void)({ const double t272971 = (num(e_112709) * ({ double t272970 = (num(get(self, NM(129), SITE(179958))) * num(c2_112710)); (t272970 - (num(z_112712) * num(s2_112711))); })); set(self, NM(129), Value(t272971), SITE(179959)); t272971; });
if (less(({ const Value t272972[] = {get(self, NM(493), SITE(179960)), get(self, NM(129), SITE(179961))}; call(G.hypot7_5526, undefined, t272972, uint32_t(2)); }), Value(0.00001), 0)) {
(void)({ const double t272974 = ({ const double t272973 = 0.0; set(self, NM(129), Value(t272973), SITE(179962)); t272973; }); set(self, NM(493), Value(t272974), SITE(179963)); t272974; });
}
return undefined;
}
// lefty 167006
Value w19716(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1849), SITE(180723))) && !!truthy(get(self, NM(500), SITE(180724)))) && equal(get(get(get(self, NM(500), SITE(180725)), NM(104), SITE(180726)), NM(271), SITE(180727)), TX(13))) && !truthy(get(get(self, NM(500), SITE(180728)), NM(482), SITE(180729)))));
}
// afoot 167044
Value w19721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_112869 = ({ Value t273660; t273660 = ({ const Value t273661 = get(self, NM(143), SITE(180761)); if (t273661.none()) goto L273659; get(t273661, NM(60), SITE(180762)); }); L273659: t273660; }); Value f3_112870 = get(self, NM(710), SITE(180763));
return Value(((!!truthy(a2_112869) && !truthy(get(a2_112869, NM(1135), SITE(180764)))) || ((!!truthy(f3_112870) && (std::fabs(num(({ const Value t273662 = get(self, NM(1110), SITE(180765)); truthy(t273662) ? t273662 : Value(0.0); }))) < 0.3)) && (equal(get(f3_112870, NM(777), SITE(180766)), TX(530)) || (equal(get(f3_112870, NM(777), SITE(180767)), TX(1104)) && !!truthy(get(f3_112870, NM(450), SITE(180768))))))));
}
// function 167974
Value w19815(const Call& c) { (void)c;   const Value L5_113372 = c.fn->held_()[0]; Box* k_113384 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_113385 = c[0]; Value i2_113386 = c[1]; 
if (({ Value t275586 = element(q2_113385, 2.0); less(t275586, element(element(L5_113372, k_113384->v), 2.0), 3); })) {
(void)(k_113384->v = i2_113386);
}
return undefined;
}
// function 168472
Value w19855(const Call& c) { Globals& G = *now_; (void)c;     const Value t276019 = listOf(c[0]); Value n3_113589 = element(t276019, 0.0); Value w_113590 = element(t276019, 1.0); 
return ({ const Value t276020[] = {n3_113589, w_113590}; call(G.pic2_5580, undefined, t276020, uint32_t(2)); });
}
// function 168520
Value w19868(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t276071 = false; set(self, NM(4016), Value(t276071), SITE(183487)); t276071; });
return undefined;
}
// function 169168
Value w19941(const Call& c) { (void)c;     Value i_113894 = c[0]; 
return Value(less(i_113894, Value(0.0), 3));
}
// tease 171228
Value w20079(const Call& c) { (void)c;      
return TX(15036);
}
// act 171416
Value w20136(const Call& c) { (void)c;     Value x_114457 = c[0]; Value k_114458 = c[1]; Value D11_114459 = c[2]; 
return f5666(x_114457, k_114458, D11_114459);
}
// lines 171544
Value w20178(const Call& c) { (void)c;      
return listed({listed({TX(2651), TX(14984), TX(606)}), listed({TX(2), TX(15420)}), listed({TX(2651), TX(15421), TX(6779)})});
}
// then 171770
Value w20236(const Call& c) { (void)c;     Value x_114549 = c[0]; Value k_114550 = c[1]; 
return ({ Arr* t278619 = array(2); spread(t278619, (equal(k_114550, TX(2385)) ? listed({listed({TX(2), TX(15670), TX(15671)})}) : listed({listed({TX(2), TX(15654)}), listed({TX(2651), TX(15672), TX(15673)})}))); t278619->push(listed({TX(2), TX(15674)})); Value{t278619}; });
}
// forNew 172833
Value w20409(const Call& c) { Globals& G = *now_; (void)c;     Value i_114794 = c[0]; 
return ({ const Value t278907 = ({ const Value t278906 = element(G.CARS6_5720, i_114794); !truthy(t278906) ? t278906 : Value(!truthy(({ const Value t278904 = listed({TX(3355), TX(1613)}); ({ const Value t278905[] = {get(element(G.CARS6_5720, i_114794), NM(83), SITE(186508))}; invoke(t278904, NM(443), SITE(186509), t278905, uint32_t(1)); }); }))); }); !truthy(t278907) ? t278907 : Value(less(get(element(G.CARS6_5720, i_114794), NM(2163), SITE(186510)), Value(3.0), 2)); });
}
// scene 174021
Value w20666(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115238 = c[0]; Value id_115239 = c[1]; Value t280124 = c[2]; if (t280124.undef()) t280124 = TX(14011); Value k_115240 = t280124; 
(void)({ const Value t280125[] = {s2_115238}; call(G.free2_5897, undefined, t280125, uint32_t(1)); });
(void)({ const Value t280126[] = {({ const Value t280129 = get(s2_115238, NM(2197), SITE(187386)); !truthy(t280129) ? t280129 : Value(equal(({ const Value t280127 = G.TALE_5978; ({ const Value t280128[] = {s2_115238}; invoke(t280127, NM(2201), SITE(187387), t280128, uint32_t(1)); }); }), id_115239)); }), TX(3295)}; call(G.need2_5896, undefined, t280126, uint32_t(2)); });
Value q2_115241 = get(({ const Value t280130 = G.TALE_5978; ({ const Value t280131[] = {s2_115238, id_115239}; invoke(t280130, NM(2202), SITE(187388), t280131, uint32_t(2)); }); }), NM(774), SITE(187389));
if (truthy(q2_115241)) {
{
Value c2_115242 = ({ const Value t280132 = get(q2_115241, NM(2168), SITE(187390)); ({ const Value t280133[] = {Value(function(w20667, "", 1, {k_115240}, 2))}; invoke(t280132, NM(208), SITE(187391), t280133, uint32_t(1)); }); });
(void)({ const Value t280134[] = {c2_115242, TX(16116)}; call(G.need2_5896, undefined, t280134, uint32_t(2)); });
(void)({ const Value t280135[] = {Value(!truthy(get(c2_115242, NM(442), SITE(187392)))), get(c2_115242, NM(442), SITE(187393))}; call(G.need2_5896, undefined, t280135, uint32_t(2)); });
}
}
(void)({ const Value t280136 = G.TALE_5978; ({ const Value t280137[] = {s2_115238, id_115239, k_115240}; invoke(t280136, NM(2122), SITE(187394), t280137, uint32_t(3)); }); });
return undefined;
}
// refsOf 175464
Value w20772(const Call& c) { (void)c;     Value s2_115477 = c[0]; 
return ({ Arr* t280862 = array(3); spread(t280862, (truthy(get(s2_115477, NM(2088), SITE(188039))) ? listed({TX(3614)}) : Value(array()))); spread(t280862, ({ const Value t280863 = get(s2_115477, NM(1508), SITE(188040)); ({ const Value t280864[] = {Value(function(w20773, "", 1, {}, 2))}; invoke(t280863, NM(16), SITE(188041), t280864, uint32_t(1)); }); })); spread(t280862, ({ const Value t280865 = get(s2_115477, NM(2276), SITE(188042)); ({ const Value t280866[] = {Value(function(w20774, "", 2, {}, 2))}; invoke(t280865, NM(16), SITE(188043), t280866, uint32_t(1)); }); })); Value{t280862}; });
}
// kms 175520
Value w20777(const Call& c) { (void)c;     Value v_115485 = c[0]; 
return glue({({ const Value t280877 = Value((less(v_115485, Value(20.0), 0) ? (Jround((num(v_115485) * 10.0)) / 10.0) : Jround(num(v_115485)))); ({ const Value t280878[] = {TX(2041)}; invoke(t280877, NM(1576), SITE(188069), t280878, uint32_t(1)); }); }), TX(2036)});
}
// n 175794
Value w20945(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115804 = c[0]; 
return ({ const Value t282304 = G.TALE_5978; ({ const Value t282305[] = {s2_115804}; invoke(t282304, NM(126), SITE(189525), t282305, uint32_t(1)); }); });
}
// function 176465
Value w21029(const Call& c) { (void)c;   Box* s2_116013 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_116013->v = Value(Jmod((num(s2_116013->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 176776
Value w21047(const Call& c) { (void)c;     Value c2_116051 = c[0]; 
return ({ const Value t283047 = c2_116051; ({ const Value t283048[] = {TX(1242), Value(function(w21048, "", 1, {c2_116051}, 2))}; invoke(t283047, NM(2432), SITE(190492), t283048, uint32_t(2)); }); });
}
// board8 177470
Value w21183(const Call& c) { (void)c;     Value x_116340 = c[0]; Value t283732 = c[1]; if (t283732.undef()) t283732 = Value(1.0); Value d_116341 = t283732; 
return Value(function(w21184, "", 1, {x_116340, d_116341}, 2));
}
// function 178228
Value w21253(const Call& c) { (void)c;     Value c2_116538 = c[0]; 
Value q2_116539 = get(get(get(c2_116538, NM(876), SITE(191511)), NM(81), SITE(191512)), NM(4366), SITE(191513));
if (less(({ const Value t284297 = get(get(c2_116538, NM(103), SITE(191514)), NM(3448), SITE(191515)); !t284297.none() ? t284297 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t284298 = get(c2_116538, NM(124), SITE(191516)); ({ const Value t284299[] = {({ const Value t284300 = c2_116538; ({ const Value t284301[] = {Value((num(get(q2_116539, NM(7), SITE(191517))) - 0.01))}; invoke(t284300, NM(477), SITE(191518), t284301, uint32_t(1)); }); }), Value(({ Value t284302 = get(get(c2_116538, NM(789), SITE(191519)), NM(481), SITE(191520)); (num(t284302) - (0.735 * num(get(get(c2_116538, NM(789), SITE(191521)), NM(152), SITE(191522))))); })), Value(function(w21254, "", 1, {c2_116538}, 2))}; invoke(t284298, NM(81), SITE(191523), t284299, uint32_t(3)); }); });
return undefined;
}
// HIGH 178649
Value w21351(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH10_6151);
}
// rng4 178692
Value w21387(const Call& c) { (void)c;     Box* s2_116774 = box(c[0]); 
return Value(function(w21388, "", 0, {Value(reinterpret_cast<uint64_t>(s2_116774), 0)}, 2));
}
// function 179412
Value w21459(const Call& c) { (void)c;   Box* n3_116960 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_116961 = c[0]; 
return ({ const Value t285462 = p2_116961; ({ const Value t285463[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_116960->v)) & i32(1.0))) ? TX(17039) : TX(4289)), Value(0.017)}; invoke(t285462, NM(117), SITE(192401), t285463, uint32_t(3)); }); });
}
// function 179811
Value w21477(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117014 = c.fn->held_()[0];  Value p_117015 = c[0]; 
return ({ const Value t285594[] = {p_117015, Value(0.92), Value(0.72), get(c2_117014, NM(103), SITE(192474)), get(c2_117014, NM(174), SITE(192475))}; call(G.outside4_6175, undefined, t285594, uint32_t(5)); });
}
// function 179881
Value w21500(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117061 = c[0]; 
double u_117062 = Jmod((num(get(c2_117061, NM(174), SITE(192585))) * 0.13), 1.0); Value a2_117063 = ({ const Value t285711[] = {Value((num(get(get(c2_117061, NM(876), SITE(192586)), NM(12), SITE(192587))) - 0.1)), add(get(get(c2_117061, NM(876), SITE(192588)), NM(12), SITE(192589)), Value(0.9)), Value(((u_117062 < 0.7) ? (u_117062 / 0.7) : 1.0))}; call(G.mix23_6143, undefined, t285711, uint32_t(3)); });
if ((!equal(get(get(c2_117061, NM(103), SITE(192590)), NM(1460), SITE(192591)), TX(4369)) && !equal(get(get(c2_117061, NM(103), SITE(192592)), NM(1460), SITE(192593)), TX(4372)))) {
return undefined;
}
(void)({ const Value t285712 = get(c2_117061, NM(124), SITE(192594)); ({ const Value t285713[] = {({ const Value t285714 = c2_117061; ({ const Value t285715[] = {a2_117063}; invoke(t285714, NM(477), SITE(192595), t285715, uint32_t(1)); }); }), Value(({ Value t285717 = get(get(c2_117061, NM(789), SITE(192596)), NM(8), SITE(192597)); (num(t285717) - ({ double t285716 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_117061, NM(174), SITE(192598))) * 2.0)))) * ((u_117062 < 0.7) ? 1.0 : 0.0))); (t285716 * num(get(get(c2_117061, NM(789), SITE(192599)), NM(152), SITE(192600)))); })); })), Value(function(w21501, "", 1, {c2_117061, Value(u_117062)}, 2))}; invoke(t285712, NM(81), SITE(192601), t285713, uint32_t(3)); }); });
return undefined;
}
// state 180578
Value w21619(const Call& c) { (void)c;      
return made(SHAPE(1873), {Value(0.0)});
}
// function 180697
Value w21640(const Call& c) { (void)c;     Value a3_117452 = c[0]; Value b_117453 = c[1]; 
return (({ Value t286869 = element(b_117453, 0.0); less(t286869, element(a3_117452, 0.0), 1); }) ? b_117453 : a3_117452);
}
// at 180716
Value w21650(const Call& c) { (void)c;   const Value out10_117472 = c.fn->held_()[0]; const Value z_117470 = c.fn->held_()[1];  Value t_117477 = c[0]; 
return made(SHAPE(1184), {listed({({ const Value t286910 = out10_117472; ({ const Value t286911[] = {t_117477}; invoke(t286910, NM(81), SITE(193349), t286911, uint32_t(1)); }); }), ({ const Value t286912 = z_117470; ({ const Value t286913[] = {t_117477}; invoke(t286912, NM(81), SITE(193350), t286913, uint32_t(1)); }); })})});
}
// function 182225
Value w21742(const Call& c) { (void)c;   const Value t_117701 = c.fn->held_()[0]; const Value a2_117695 = c.fn->held_()[1]; const Value x_117703 = c.fn->held_()[2]; const bool run9_117704 = truthy(c.fn->held_()[3]);  Value p_117705 = c[0]; 
if (less(t_117701, Value(6.9), 0)) {
(void)({ const Value t287243 = p_117705; ({ const Value t287244[] = {add(a2_117695, Value(0.09)), Value(0.0), Value(function(w21743, "", 1, {}, 2))}; invoke(t287243, NM(664), SITE(193562), t287244, uint32_t(3)); }); });
}
if (less(t_117701, Value(12.0), 0)) {
(void)({ const Value t287245 = p_117705; ({ const Value t287246[] = {x_117703, Value(0.0), Value(function(w21744, "", 1, {t_117701, Value(run9_117704)}, 2)), Value(0.0), Value((less(t_117701, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t287245, NM(664), SITE(193563), t287246, uint32_t(6)); }); });
}
return undefined;
}
// function 182488
Value w21822(const Call& c) { (void)c;     Value c2_117932 = c[0]; 
return get(get(c2_117932, NM(703), SITE(194057)), NM(1137), SITE(194058));
}
// back 184231
Value w22106(const Call& c) { Globals& G = *now_; (void)c;     Value p_118709 = c[0]; Value P15_118710 = c[1]; Value t_118711 = c[2]; 
(void)({ const Value t290434[] = {p_118709, Value((num(get(P15_118710, NM(186), SITE(196556))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4868), TX(4869)}), Value(0.03)}; call(G.card3_6345, undefined, t290434, uint32_t(6)); });
(void)({ const Value t290435[] = {p_118709, Value((num(get(P15_118710, NM(186), SITE(196557))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4868), TX(4869)}), Value((-0.02))}; call(G.card3_6345, undefined, t290435, uint32_t(6)); });
return undefined;
}
// sec6 184525
Value w22156(const Call& c) { (void)c;     Value v_118827 = c[0]; 
return ({ const Value t290609 = Value(num(v_118827)); ({ const Value t290610[] = {Value(3.0)}; invoke(t290609, NM(437), SITE(196690), t290610, uint32_t(1)); }); });
}
// begin 184707
Value w22180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t290746 = ({ const Value t290745 = get(self, NM(617), SITE(196790)); truthy(t290745) ? t290745 : Value(!truthy(get(self, NM(806), SITE(196791)))); }); truthy(t290746) ? t290746 : get(self, NM(1072), SITE(196792)); }))) {
return Value(!!truthy(get(self, NM(617), SITE(196793))));
}
if (!truthy(get(self, NM(142), SITE(196794)))) {
{
if (!truthy(get(self, NM(4), SITE(196795)))) {
{
(void)({ Value t290748; t290748 = ({ const Value t290749 = get(self, NM(103), SITE(196796)); if (t290749.none()) goto L290747; invoke(t290749, NM(1285), SITE(196797), nullptr, uint32_t(0)); }); L290747: t290748; });
}
}
if (!truthy(get(self, NM(4), SITE(196798)))) {
return Value(false);
}
(void)({ const Value t290750 = self; ({ const Value t290751[] = {get(self, NM(4), SITE(196799)), get(self, NM(140), SITE(196800))}; invoke(t290750, NM(4275), SITE(196801), t290751, uint32_t(2)); }); });
}
}
Value a2_118892 = ({ const Value t290752 = get(self, NM(806), SITE(196802)); ({ const Value t290753[] = {({ Obj* t290754 = object(3); copyInto(t290754, ({ const Value t290755 = self; invoke(t290755, NM(2205), SITE(196803), nullptr, uint32_t(0)); })); t290754->put(NM(673), get(self, NM(673), SITE(196804))); t290754->put(NM(806), get(self, NM(806), SITE(196805))); Value{t290754}; })}; invoke(t290752, NM(1103), SITE(196806), t290753, uint32_t(1)); }); });
(void)({ const Value t290757 = ({ Obj* t290756 = object(10); t290756->put(NM(34), Value(1.0)); t290756->put(NM(485), listed({Value(0.0), get(a2_118892, NM(85), SITE(196807))})); t290756->put(NM(210), Value(array())); t290756->put(NM(2412), Value(array())); copyInto(t290756, a2_118892); t290756->put(NM(123), Value(0.0)); t290756->put(NM(428), get(a2_118892, NM(85), SITE(196808))); t290756->put(NM(125), Value(0.0)); t290756->put(NM(171), made(SHAPE(957), {Value(function(w22181, "engine", 1, {self}, 2))})); t290756->put(NM(1127), Value(function(w22182, "go", 0, {self}, 2))); Value{t290756}; }); set(self, NM(617), t290757, SITE(196809)); t290757; });
if (truthy(get(a2_118892, NM(603), SITE(196810)))) {
(void)({ const Value t290758 = global(NM(50), SITE(196811)); ({ const Value t290759[] = {get(self, NM(1456), SITE(196812)), ({ const Value t290760 = self; ({ const Value t290761[] = {get(self, NM(603), SITE(196813))}; invoke(t290760, NM(386), SITE(196814), t290761, uint32_t(1)); }); }), made(SHAPE(366), {Value(true)})}; invoke(t290758, NM(55), SITE(196815), t290759, uint32_t(3)); }); });
}
return Value(true);
}
// sound 184763
Value w22189(const Call& c) { (void)c;   const Value snd_118911 = c.fn->held_()[0];  Value q2_118913 = restArgs(c, 0); 
return ({ Value t290836; t290836 = ({ const Value t290837 = snd_118911; if (t290837.none()) goto L290835; ({ Arr* t290838 = array(1); spread(t290838, q2_118913); const Value t290838r = invoke(t290837, NM(1103), SITE(196873), t290838->a, uint32_t(t290838->n)); keep(t290838); t290838r; }); }); L290835: t290836; });
}
// topAt 185001
Value w22234(const Call& c) { Globals& G = *now_; (void)c;     Value a2_119045 = c[0]; 
double i_119046 = 0.0;
while ((({ double t291187 = i_119046; (t291187 < (num(lengthOf(G.TOP14_6413, SITE(197094))) - 2.0)); }) && less(element(({ Value t291188 = G.TOP14_6413; element(t291188, (i_119046 + 1.0)); }), 0.0), a2_119045, 0))) {
(i_119046 = (i_119046 + 1.0));
}
const Value t291191 = listOf(listed({({ Value t291189 = G.TOP14_6413; element(t291189, i_119046); }), ({ Value t291190 = G.TOP14_6413; element(t291190, (i_119046 + 1.0)); })})); Value p_119047 = element(t291191, 0.0); Value q2_119048 = element(t291191, 1.0);
return ({ const Value t291192[] = {element(p_119047, 1.0), element(q2_119048, 1.0), ({ const Value t291193[] = {Value(({ double t291195 = (num(a2_119045) - num(element(p_119047, 0.0))); (t291195 / ({ Value t291194 = element(q2_119048, 0.0); (num(t291194) - num(element(p_119047, 0.0))); })); }))}; call(G.clamp57_6392, undefined, t291193, uint32_t(1)); })}; call(G.mix31_6393, undefined, t291192, uint32_t(3)); });
}
// box 185279
Value w22265(const Call& c) { Globals& G = *now_; (void)c;     Value v_119231 = c[0]; Value d_119232 = c[1]; 
Value l_119233 = ({ const Value t291568 = G.lot3_6432; ({ const Value t291569[] = {made(SHAPE(1649), {d_119232})}; invoke(t291568, NM(1022), SITE(197270), t291569, uint32_t(1)); }); }); Value e_119234 = ({ const Value t291570 = G.lot3_6432; ({ const Value t291571[] = {l_119233}; invoke(t291570, NM(101), SITE(197271), t291571, uint32_t(1)); }); }); double m3_119235 = (num(e_119234) / 2.0);
return listed({Value(({ double t291573 = ((m3_119235 - (num(v_119231) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t291573), (({ Value t291572 = get(element(l_119233, 0.0), NM(302), SITE(197272)); (num(t291572) - (num(v_119231) / 2.0)); }) - 0.4)); })), Value(({ Value t291577 = add(e_119234, Value(2.4)); double t291578 = ((m3_119235 + (num(v_119231) / 2.0)) + 0.4); Jmax(Jmax(num(t291577), t291578), num(add(({ Value t291576 = get(({ const Value t291574 = l_119233; ({ const Value t291575[] = {Value((-1.0))}; invoke(t291574, NM(81), SITE(197273), t291575, uint32_t(1)); }); }), NM(302), SITE(197274)); add(t291576, Value((num(v_119231) / 2.0))); }), Value(0.4)))); }))});
}
// lamps 185549
Value w22301(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119383 = c[0]; 
Value G22_119384 = ({ const Value t292047 = G.bank6_6441; ({ const Value t292048[] = {c2_119383}; invoke(t292047, NM(292), SITE(197573), t292048, uint32_t(1)); }); }); Value w_119385 = (({ Value t292051 = get(c2_119383, NM(174), SITE(197575)); less(t292051, Value(G.COME_6434), 1); }) ? ({ const Value t292049 = G.bank6_6441; ({ const Value t292050[] = {c2_119383}; invoke(t292049, NM(474), SITE(197574), t292050, uint32_t(1)); }); }) : null); Value l_119386 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM27_6400, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM27_6400, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM27_6400, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM27_6400, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G22_119384)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G22_119384)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G22_119384)))})});
if (truthy(({ Value t292053; t292053 = ({ const Value t292054 = w_119385; if (t292054.none()) goto L292052; get(t292054, NM(446), SITE(197576)); }); L292052: t292053; }))) {
(void)({ const Value t292055 = l_119386; ({ const Value t292056[] = {listed({add(get(w_119385, NM(477), SITE(197577)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_6401, Value(0.7)}), listed({add(get(w_119385, NM(477), SITE(197578)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_6401, Value(0.35)}), listed({Value((num(get(w_119385, NM(477), SITE(197579))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t292055, NM(2), SITE(197580), t292056, uint32_t(3)); }); });
}
return l_119386;
}
// function 186442
Value w22400(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_119862 = c.fn->held_()[0]; const Value v_119863 = c.fn->held_()[1]; Box* i_119860 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_119857 = c.fn->held_()[3]; const Value r4_119861 = c.fn->held_()[4];  Value p_119864 = c[0]; 
return ({ const Value t293410 = p_119864; ({ const Value t293411[] = {u_119862, v_119863, Value(function(w22401, "", 1, {Value(reinterpret_cast<uint64_t>(i_119860), 0), m3_119857, self}, 2)), r4_119861}; invoke(t293410, NM(664), SITE(198785), t293411, uint32_t(4)); }); });
}
// function 186559
Value w22434(const Call& c) { (void)c;   const Value keep4_119960 = c.fn->held_()[0];  Value q2_119966 = c[0]; 
return Value(!truthy(({ const Value t293553 = keep4_119960; ({ const Value t293554[] = {q2_119966}; invoke(t293553, NM(84), SITE(198854), t293554, uint32_t(1)); }); })));
}
// constructor 187084
Value w22496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_120164 = c[0]; 
(void)({ const Value t294157[] = {app_120164, TX(17791), listed({TX(4824), TX(1139), TX(4713), TX(4708), TX(1438), TX(4933), TX(1236), TX(4684)})}; superCall(self, c.fn, t294157, uint32_t(3), fresh); });
(void)({ const Value t294158 = get(self, NM(476), SITE(199338)); ({ const Value t294159[] = {TX(17595), TX(17792)}; invoke(t294158, NM(106), SITE(199339), t294159, uint32_t(2)); }); });
return self;
}
// live 187779
Value w22588(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120606 = c.fn->held_()[0];  Value p_120607 = c[0]; Value t_120608 = c[1]; 
double x_120609 = 5.8; double tail4_120610 = (x_120609 - (num(({ const Value t295209[] = {get(q2_120606, NM(1062), SITE(199862))}; call(G.long3_6532, undefined, t295209, uint32_t(1)); })) / 2.0));
(void)({ const Value t295210[] = {p_120607, get(q2_120606, NM(1062), SITE(199863)), Value(x_120609), Value(1.0), made(SHAPE(986), {Value(1.0)})}; call(G.auto_6534, undefined, t295210, uint32_t(5)); });
if ((!truthy(get(({ Value t295211 = G.ART2_708; element(t295211, get(get(q2_120606, NM(1062), SITE(199864)), NM(495), SITE(199865))); }), NM(137), SITE(199866))) || !equal(get(get(q2_120606, NM(1062), SITE(199867)), NM(495), SITE(199868)), Value(35.0)))) {
(void)({ const Value t295212[] = {p_120607, t_120608, Value((tail4_120610 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_6537, undefined, t295212, uint32_t(11)); });
}
double a2_120611 = Jmax(0.7, (tail4_120610 - 1.05));
(void)({ const Value t295213[] = {p_120607, t_120608, get(q2_120606, NM(80), SITE(199869)), listed({listed({Value(0.0), Value((a2_120611 - 1.4))}), listed({Value(1.3), Value(a2_120611)}), listed({Value(9.0), Value(a2_120611)})}), made(SHAPE(635), {(less(t_120608, Value(5.4), 0) ? TX(4669) : TX(925))})}; call(G.walk4_6531, undefined, t295213, uint32_t(5)); });
return undefined;
}
// function 187799
Value w22591(const Call& c) { Globals& G = *now_; (void)c;   const Value w_120617 = c.fn->held_()[0]; const Value h4_120618 = c.fn->held_()[1]; const Value c2_120619 = c.fn->held_()[2];  Value p2_120621 = c[0]; 
(void)({ const Value t295225 = p2_120621; ({ const Value t295226[] = {Value(0.0), Value(0.0), w_120617, h4_120618, c2_120619, G.INK21_6520, Value(0.004)}; invoke(t295225, NM(61), SITE(199874), t295226, uint32_t(7)); }); });
(void)({ const Value t295227[] = {(truthy(get(p2_120621, NM(664), SITE(199875))) ? p2_120621 : p2_120621), Value(0.03), Value((num(h4_120618) - 0.06)), Value((num(w_120617) - 0.07)), Value(4.0)}; call(G.lines6_6554, undefined, t295227, uint32_t(5)); });
(void)({ const Value t295228 = p2_120621; ({ const Value t295229[] = {Value((num(w_120617) / 2.0)), Value((num(h4_120618) - 0.015)), Value(0.012), TX(17415), Value(0.0)}; invoke(t295228, NM(171), SITE(199876), t295229, uint32_t(5)); }); });
return undefined;
}
// function 187811
Value w22596(const Call& c) { (void)c;     Value p3_120627 = c[0]; 
return f2035(p3_120627, Value(0.0), Value(object()));
}
// put 188722
Value w22751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_121014 = c[0]; 
(void)({ const Value t296375 = get(self, NM(476), SITE(200315)); ({ const Value t296376[] = {TX(64), get(d_121014, NM(39), SITE(200316))}; invoke(t296375, NM(106), SITE(200317), t296376, uint32_t(2)); }); });
if (({ Value t296380 = ({ Value t296378; t296378 = ({ const Value t296379 = get(self, NM(550), SITE(200318)); if (t296379.none()) goto L296377; get(t296379, NM(221), SITE(200319)); }); L296377: t296378; }); equal(t296380, get(d_121014, NM(221), SITE(200320))); })) {
return undefined;
}
Value E2_121015 = ({ const Value t296385 = ({ const Value t296381 = G.SHOW2_6556; const Value t296382 = element(t296381, ({ const Value t296383[] = {d_121014}; call(G.pick5_6557, undefined, t296383, uint32_t(1)); })); ({ const Value t296384[] = {d_121014}; call(t296382, t296381, t296384, uint32_t(1)); }); }); set(self, NM(704), t296385, SITE(200321)); t296385; }); Value P15_121016 = made(SHAPE(3116), {add(get(E2_121015, NM(101), SITE(200322)), Value(0.5)), ({ const Value t296387 = ({ const Value t296386 = get(E2_121015, NM(2345), SITE(200323)); truthy(t296386) ? t296386 : Value(array()); }); ({ const Value t296388[] = {Value(function(w22752, "", 1, {}, 2))}; invoke(t296387, NM(16), SITE(200324), t296388, uint32_t(1)); }); }), ({ const Value t296389 = get(E2_121015, NM(1512), SITE(200325)); truthy(t296389) ? t296389 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t296390 = get(E2_121015, NM(425), SITE(200326)); truthy(t296390) ? t296390 : TX(3154); })})})});
(void)({ const Value t296395 = ({ Arr* t296391 = array(1); spread(t296391, ({ const Value t296392[] = {({ const Value t296393 = get(P15_121016, NM(2345), SITE(200327)); ({ const Value t296394[] = {Value(function(w22753, "", 1, {}, 2))}; invoke(t296393, NM(16), SITE(200328), t296394, uint32_t(1)); }); })}; construct(global(NM(306), SITE(200329)), t296392, uint32_t(1)); })); Value{t296391}; }); set(self, NM(2116), t296395, SITE(200330)); t296395; });
(void)({ const Value t296396 = self; ({ const Value t296397[] = {d_121014, P15_121016, Value(true)}; invoke(t296396, NM(1285), SITE(200331), t296397, uint32_t(3)); }); });
return undefined;
}
// FLAT3 189473
Value w22842(const Call& c) { (void)c;     Value w_121372 = c[0]; Value low9_121373 = c[1]; Value back6_121374 = c[2]; Value t297140 = c[3]; if (t297140.undef()) t297140 = Value(object()); Value o_121375 = t297140; 
return made(SHAPE(3128), {w_121372, low9_121373, Value(1.0), ({ const Value t297141 = get(o_121375, NM(1243), SITE(200772)); truthy(t297141) ? t297141 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_121375, NM(197), SITE(200773)), get(o_121375, NM(2345), SITE(200774)), back6_121374, ({ const Value t297142 = get(o_121375, NM(1015), SITE(200775)); truthy(t297142) ? t297142 : Value(function(w22843, "", 0, {}, 2)); }), get(o_121375, NM(159), SITE(200776))});
}
// live 189751
Value w22898(const Call& c) { Globals& G = *now_; (void)c;     Value p_121490 = c[0]; Value t_121491 = c[1]; Value q2_121492 = c[2]; 
(void)({ const Value t297547 = q2_121492; ({ const Value t297548[] = {p_121490, t_121491, TX(3492), Value(3.35), made(SHAPE(3145), {Value((-1.0)), TX(1234), TX(497)})}; invoke(t297547, NM(2190), SITE(200945), t297548, uint32_t(5)); }); });
(void)({ const Value t297549 = q2_121492; ({ const Value t297550[] = {p_121490, t_121491, TX(2649), Value(1.35), made(SHAPE(635), {TX(1209)})}; invoke(t297549, NM(2190), SITE(200946), t297550, uint32_t(5)); }); });
{ double i_121493 = 0.0;
for (; (i_121493 < 6.0); (i_121493 = (i_121493 + 1.0))) {
{
double u_121494 = Jmod(num(({ double t297553 = (num(t_121491) * 0.7); add(Value(t297553), ({ const Value t297552[] = {Value(i_121493), Value(3.0)}; call(G.hash_268, undefined, t297552, uint32_t(2)); })); })), 1.0);
(void)({ const Value t297554 = p_121490; ({ const Value t297555[] = {Value((2.84 + (0.1 * (num(({ const Value t297556[] = {Value(i_121493), Value(1.0)}; call(G.hash_268, undefined, t297556, uint32_t(2)); })) - 0.5)))), Value((0.4 - (0.4 * u_121494))), Value(0.014), Value(0.014), glue({TX(18276), Value((0.8 * (1.0 - u_121494))), TX(22)}), Value(0.0)}; invoke(t297554, NM(61), SITE(200947), t297555, uint32_t(6)); }); });
}
} }
return undefined;
}
// bus 189761
Value w22901(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4708), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4708), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4897), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w22902, "back", 3, {}, 2)), Value(function(w22906, "live", 3, {}, 2)), Value(function(w22907, "over", 1, {}, 2))});
}
// function 190563
Value w23037(const Call& c) { Globals& G = *now_; (void)c;     Value p_121877 = c[0]; Value w_121878 = c[1]; Value h4_121879 = c[2]; 
(void)({ const Value t298631[] = {p_121877, w_121878, h4_121879, TX(18272), TX(18457)}; call(G.night10_6539, undefined, t298631, uint32_t(5)); });
(void)({ const Value t298632 = p_121877; ({ const Value t298633[] = {Value((-0.1)), Value((-0.1)), add(w_121878, Value(0.2)), Value((num(h4_121879) * 0.3)), TX(17366), Value(0.0)}; invoke(t298632, NM(61), SITE(201426), t298633, uint32_t(6)); }); });
{ double i_121880 = 0.0;
for (; (i_121880 < 40.0); (i_121880 = (i_121880 + 1.0))) {
(void)({ const Value t298635 = p_121877; ({ const Value t298636[] = {listed({listed({Value((num(({ const Value t298637[] = {Value(1.0), Value(i_121880)}; call(G.hash_268, undefined, t298637, uint32_t(2)); })) * num(w_121878))), Value((-0.02))}), listed({Value(((num(({ const Value t298638[] = {Value(1.0), Value(i_121880)}; call(G.hash_268, undefined, t298638, uint32_t(2)); })) * num(w_121878)) + 0.02)), Value((num(h4_121879) * (0.15 + (0.2 * num(({ const Value t298639[] = {Value(2.0), Value(i_121880)}; call(G.hash_268, undefined, t298639, uint32_t(2)); }))))))})}), (truthy(Jmod(i_121880, 2.0)) ? TX(18458) : TX(18459)), Value(0.005)}; invoke(t298635, NM(117), SITE(201427), t298636, uint32_t(3)); }); });
} }
(void)({ const Value t298640 = p_121877; ({ const Value t298641[] = {Value((-0.1)), Value((num(h4_121879) * 0.24)), add(w_121878, Value(0.2)), Value((num(h4_121879) * 0.56)), ({ const Value t298642 = p_121877; ({ const Value t298643[] = {Value(0.0), Value((num(h4_121879) * 0.24)), Value(0.0), Value((num(h4_121879) * 0.8)), listed({Value(0.0), TX(5029)}), listed({Value(0.3), TX(5028)}), listed({Value(0.5), TX(18460)}), listed({Value(0.7), TX(5028)}), listed({Value(1.0), TX(5027)})}; invoke(t298642, NM(127), SITE(201428), t298643, uint32_t(9)); }); }), G.INK22_6575, Value(0.0), Value(0.003)}; invoke(t298640, NM(61), SITE(201429), t298641, uint32_t(8)); }); });
{ double i_121881 = 0.0;
for (; (i_121881 < 60.0); (i_121881 = (i_121881 + 1.0))) {
(void)({ const Value t298645 = p_121877; ({ const Value t298646[] = {Value((num(({ const Value t298647[] = {Value(i_121881), Value(3.0)}; call(G.hash_268, undefined, t298647, uint32_t(2)); })) * num(w_121878))), Value((num(h4_121879) * (0.27 + (0.5 * num(({ const Value t298648[] = {Value(i_121881), Value(4.0)}; call(G.hash_268, undefined, t298648, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t298649[] = {Value(i_121881), Value(5.0)}; call(G.hash_268, undefined, t298649, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t298650[] = {Value(i_121881), Value(6.0)}; call(G.hash_268, undefined, t298650, uint32_t(2)); }))))), (truthy(Jmod(i_121881, 3.0)) ? TX(18461) : TX(18112)), Value(0.0)}; invoke(t298645, NM(549), SITE(201430), t298646, uint32_t(6)); }); });
} }
(void)({ const Value t298651 = p_121877; ({ const Value t298652[] = {Value(0.47), Value((num(h4_121879) * 0.52)), Value(0.06), Value(0.045), TX(18462), Value(0.0)}; invoke(t298651, NM(549), SITE(201431), t298652, uint32_t(6)); }); });
(void)({ const Value t298653 = p_121877; ({ const Value t298654[] = {listed({listed({Value(0.44), Value(((num(h4_121879) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_121879) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_121879) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_121879) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_121879) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_121879) * 0.52) - 0.016))})}), TX(18463), TX(18464), Value(0.004)}; invoke(t298653, NM(124), SITE(201432), t298654, uint32_t(4)); }); });
return undefined;
}
// function 190620
Value w23048(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121921 = c[0]; 
(void)({ const Value t298756 = p3_121921; ({ const Value t298757[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(17735), G.INK22_6575, Value(0.003)}; invoke(t298756, NM(549), SITE(201478), t298757, uint32_t(7)); }); });
(void)({ const Value t298758 = p3_121921; ({ const Value t298759[] = {TX(18483), TX(17735), G.INK22_6575, Value(0.003)}; invoke(t298758, NM(550), SITE(201479), t298759, uint32_t(4)); }); });
(void)({ const Value t298760 = p3_121921; ({ const Value t298761[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(4032), Value(0.0)}; invoke(t298760, NM(61), SITE(201480), t298761, uint32_t(6)); }); });
return undefined;
}
// what 190670
Value w23058(const Call& c) { (void)c;     Value p2_121950 = c[0]; Value h4_121951 = c[1]; 
return ({ const Value t298847 = p2_121950; ({ const Value t298848[] = {add(element(h4_121951, 0.0), Value(0.1)), Value((num(element(h4_121951, 1.0)) - 0.09)), Value(function(w23059, "", 1, {}, 2))}; invoke(t298847, NM(664), SITE(201522), t298848, uint32_t(3)); }); });
}
// function 191149
Value w23162(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122270 = c[0]; 
return ({ const Value t299580[] = {p2_122270, Value(0.0), Value(0.0), Value(0.15), made(SHAPE(3124), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6595, undefined, t299580, uint32_t(5)); });
}
// function 191390
Value w23201(const Call& c) { (void)c;      
return Value(0.0);
}
// function 191727
Value w23269(const Call& c) { (void)c;   const Value b_122566 = c.fn->held_()[0];  const Value t300538 = listOf(c[0]); Value v_122568 = element(t300538, 0.0); Value n3_122569 = element(t300538, 1.0); 
return glue({TX(18705), v_122568, TX(5155), (equal(v_122568, b_122566) ? TX(2612) : TX(2)), TX(2980), Value(equal(v_122568, b_122566)), TX(5097), n3_122569, TX(5149)});
}
// line8 191991
Value w23305(const Call& c) { Globals& G = *now_; (void)c;     Value p_122750 = c[0]; Value a2_122751 = c[1]; 
{ double i_122752 = 0.0;
for (; (i_122752 < 6.0); (i_122752 = (i_122752 + 1.0))) {
for (Walk t300932(listed({Value(0.0), Value(1.0)})); t300932.next();) { Value s2_122753 = t300932.now();
{
double b_122754 = ({ double t300933 = (G.FAR16_6664 - 0.03); (t300933 - (i_122752 * 0.15)); }); double x_122755 = ({ Value t300934 = add(a2_122751, Value((num(s2_122753) * 0.17))); (num(t300934) - (i_122752 * 0.02)); });
(void)({ const Value t300935 = p_122750; ({ const Value t300936[] = {listed({listed({Value(x_122755), Value(b_122754)}), listed({Value((x_122755 + 0.17)), Value(b_122754)}), listed({Value((x_122755 + 0.15)), Value((b_122754 - 0.15))}), listed({Value((x_122755 - 0.02)), Value((b_122754 - 0.15))})}), (truthy(Jmod(num(add(Value(i_122752), s2_122753)), 2.0)) ? TX(18821) : TX(18822)), Value(0.0)}; invoke(t300935, NM(124), SITE(203016), t300936, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// draw 192431
Value w23394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(481), SITE(203275)))) {
(void)({ const Value t301498 = self; invoke(t301498, NM(4438), SITE(203276), nullptr, uint32_t(0)); });
}
Value E2_123008 = get(self, NM(704), SITE(203277)); Value x_123009 = get(self, NM(7), SITE(203278)); Value t_123010 = ({ const Value t301499 = self; invoke(t301499, NM(219), SITE(203279), nullptr, uint32_t(0)); }); Value p_123011 = ({ const Value t301500[] = {x_123009, get(self, NM(1416), SITE(203280))}; construct(G.Pen10_6656, t301500, uint32_t(2)); }); Value at19_123012 = Value(function(w23395, "at19", 1, {p_123011, self}, 2));
(void)({ const Value t301501 = x_123009; ({ const Value t301502[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t301501, NM(118), SITE(203281), t301502, uint32_t(6)); }); });
(void)({ const Value t301503 = TX(524); set(x_123009, NM(517), t301503, SITE(203282)); t301503; });
(void)({ const double t301504 = 1.0; set(x_123009, NM(30), Value(t301504), SITE(203283)); t301504; });
(void)({ const Value t301505 = x_123009; ({ const Value t301506[] = {get(self, NM(481), SITE(203284)), Value(0.0), Value(0.0)}; invoke(t301505, NM(47), SITE(203285), t301506, uint32_t(3)); }); });
(void)({ const Value t301507[] = {Value(function(w23396, "", 1, {E2_123008, t_123010}, 2))}; call(at19_123012, undefined, t301507, uint32_t(1)); });
(void)({ const Value t301508 = TX(2067); set(x_123009, NM(517), t301508, SITE(203286)); t301508; });
(void)({ const Value t301509 = x_123009; ({ const Value t301510[] = {get(self, NM(189), SITE(203287)), Value(0.0), Value(0.0)}; invoke(t301509, NM(47), SITE(203288), t301510, uint32_t(3)); }); });
(void)({ const Value t301511 = TX(524); set(x_123009, NM(517), t301511, SITE(203289)); t301511; });
if (truthy(get(E2_123008, NM(159), SITE(203290)))) {
(void)({ const Value t301512[] = {Value(function(w23397, "", 1, {E2_123008, t_123010}, 2))}; call(at19_123012, undefined, t301512, uint32_t(1)); });
}
return undefined;
}
// function 192453
Value w23403(const Call& c) { Globals& G = *now_; (void)c;     Value __123021 = c[0]; Value n3_123022 = c[1]; 
return glue({Value(Jround(({ Value t301534 = ({ const Value t301533[] = {n3_123022}; call(G.num6_6719, undefined, t301533, uint32_t(1)); }); (num(t301534) * num(element(get(get(G.U_21, NM(806), SITE(203309)), NM(1110), SITE(203310)), 0.0))); }))), TX(18869)});
}
// function 192562
Value w23426(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_123052 = c[0]; 
return ({ const Value t301656 = self; ({ const Value t301657[] = {e_123052}; invoke(t301656, NM(4462), SITE(203412), t301657, uint32_t(1)); }); });
}
// unsaid 192598
Value w23430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_123057 = get(get(self, NM(103), SITE(203469)), NM(2240), SITE(203470));
if (truthy(get(e_123057, NM(1567), SITE(203471)))) {
(void)({ const Value t301713 = ({ const Value t301711 = G.way2_5977; ({ const Value t301712[] = {get(self, NM(103), SITE(203472)), get(e_123057, NM(1567), SITE(203473))}; invoke(t301711, NM(2230), SITE(203474), t301712, uint32_t(2)); }); }); set(self, NM(103), t301713, SITE(203475)); t301713; });
} else {
if (truthy(get(e_123057, NM(176), SITE(203476)))) {
{
const Value t301716 = listOf(({ const Value t301714 = G.way2_5977; ({ const Value t301715[] = {get(self, NM(103), SITE(203477))}; invoke(t301714, NM(2229), SITE(203478), t301715, uint32_t(1)); }); })); Value s2_123058 = element(t301716, 0.0); Value again4_123059 = element(t301716, 1.0);
(void)({ const Value t301717 = s2_123058; set(self, NM(103), t301717, SITE(203479)); t301717; });
(void)({ const Value t301718 = (truthy(again4_123059) ? TX(18889) : TX(18890)); set(self, NM(1634), t301718, SITE(203480)); t301718; });
}
} else {
return undefined;
}
}
(void)({ const Value t301719 = self; invoke(t301719, NM(35), SITE(203481), nullptr, uint32_t(0)); });
return undefined;
}
// draw 192876
Value w23467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_123117 = c[0]; 
Value y_123118 = (truthy(stay_123117) ? ({ Value t302083; t302083 = ({ const Value t302086 = ({ const Value t302084 = get(self, NM(605), SITE(203902)); ({ const Value t302085[] = {TX(18898)}; invoke(t302084, NM(2575), SITE(203903), t302085, uint32_t(1)); }); }); if (t302086.none()) goto L302082; get(t302086, NM(2576), SITE(203904)); }); L302082: t302083; }) : Value(0.0));
(void)({ const Value t302087 = Value(array()); set(self, NM(100), t302087, SITE(203905)); t302087; });
Value s2_123119 = get(self, NM(103), SITE(203906));
Value p_123120 = undefined;
if (!truthy(s2_123119)) {
{
(void)({ const Value t302088 = null; set(self, NM(1634), t302088, SITE(203907)); t302088; });
(void)({ const Value t302089 = get(self, NM(636), SITE(203908)); invoke(t302089, NM(1140), SITE(203909), nullptr, uint32_t(0)); });
(void)({ const Value t302090 = get(get(self, NM(605), SITE(203910)), NM(18), SITE(203911)); ({ const Value t302091[] = {TX(1589)}; invoke(t302090, NM(2582), SITE(203912), t302091, uint32_t(1)); }); });
(void)({ const Value t302092 = get(get(self, NM(605), SITE(203913)), NM(18), SITE(203914)); ({ const Value t302093[] = {TX(18899)}; invoke(t302092, NM(307), SITE(203915), t302093, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(4460), SITE(203916)), NM(476), SITE(203917)), NM(2016), SITE(203918)))) {
(void)({ const Value t302094 = get(self, NM(605), SITE(203919)); ({ const Value t302095[] = {get(get(self, NM(4460), SITE(203920)), NM(476), SITE(203921))}; invoke(t302094, NM(4471), SITE(203922), t302095, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(767), SITE(203923)), NM(220), SITE(203924)))) {
(void)({ const Value t302096 = get(self, NM(605), SITE(203925)); ({ const Value t302097[] = {get(get(self, NM(767), SITE(203926)), NM(476), SITE(203927))}; invoke(t302096, NM(2554), SITE(203928), t302097, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t302098 = get(get(self, NM(605), SITE(203929)), NM(18), SITE(203930)); ({ const Value t302099[] = {TX(18899)}; invoke(t302098, NM(2582), SITE(203931), t302099, uint32_t(1)); }); });
{
Value v_123122 = ({ const Value t302101 = ({ Arr* t302100 = array(2); t302100->push(s2_123119); spread(t302100, get(self, NM(81), SITE(203932))); const Value t302100r = call(G.view9_8311, undefined, t302100->a, uint32_t(t302100->n)); keep(t302100); t302100r; }); set(self, NM(296), t302101, SITE(203933)); t302101; });
if (!equal(get(v_123122, NM(2170), SITE(203934)), TX(3637))) {
(void)({ const Value t302102 = null; set(self, NM(2291), t302102, SITE(203935)); t302102; });
}
(void)(p_123120 = ({ const Value t302105 = ({ const Value t302104 = element(self, ({ Value t302103 = made(SHAPE(3251), {TX(3335), TX(18900), TX(18900), TX(18900), TX(3932), TX(3637), TX(965), TX(3024), TX(14676), TX(3931), TX(1109)}); element(t302103, get(v_123122, NM(2170), SITE(203936))); })); truthy(t302104) ? t302104 : get(self, NM(424), SITE(203937)); }); ({ const Value t302106[] = {self, v_123122}; invoke(t302105, NM(516), SITE(203938), t302106, uint32_t(2)); }); }));
}
Value word5_123121 = (truthy(get(self, NM(1634), SITE(203940))) ? glue({TX(18901), ({ const Value t302107[] = {get(self, NM(1634), SITE(203939))}; call(G.h3_6722, undefined, t302107, uint32_t(1)); }), TX(2803)}) : TX(2));
(void)({ const Value t302108 = null; set(self, NM(1634), t302108, SITE(203941)); t302108; });
(void)({ Value t302116 = get(self, NM(605), SITE(203956)); ({ const Value t302115 = glue({TX(18902), (truthy(get(p_123120, NM(158), SITE(203942))) ? TX(2) : TX(3335)), TX(5097), (truthy(get(p_123120, NM(158), SITE(203946))) ? glue({TX(18903), ({ const Value t302109 = global(NM(2604), SITE(203943)); ({ const Value t302110[] = {get(p_123120, NM(158), SITE(203944))}; invoke(t302109, NM(2605), SITE(203945), t302110, uint32_t(1)); }); }), TX(18904)}) : TX(2)), TX(2944), (truthy(get(p_123120, NM(1451), SITE(203949))) ? glue({TX(18905), ({ const Value t302111[] = {get(p_123120, NM(107), SITE(203947))}; call(G.h3_6722, undefined, t302111, uint32_t(1)); }), TX(18906)}) : ({ const Value t302112[] = {get(p_123120, NM(107), SITE(203948))}; call(G.h3_6722, undefined, t302112, uint32_t(1)); })), (truthy(get(p_123120, NM(1635), SITE(203951))) ? glue({TX(2963), ({ const Value t302113[] = {get(p_123120, NM(1635), SITE(203950))}; call(G.h3_6722, undefined, t302113, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(2801), (truthy(s2_123119) ? ({ const Value t302114 = self; invoke(t302114, NM(2233), SITE(203952), nullptr, uint32_t(0)); }) : TX(2)), TX(18907), word5_123121, get(p_123120, NM(6), SITE(203953)), TX(18908), (truthy(get(p_123120, NM(191), SITE(203955))) ? glue({TX(18909), get(p_123120, NM(191), SITE(203954)), TX(2848)}) : TX(2))}); set(t302116, NM(108), t302115, SITE(203957)); t302115; }); });
{
Value t_123123 = ({ const Value t302117 = get(self, NM(605), SITE(203958)); ({ const Value t302118[] = {TX(18910)}; invoke(t302117, NM(2575), SITE(203959), t302118, uint32_t(1)); }); });
if (truthy(t_123123)) {
{
(void)({ const Value t302119 = t_123123; ({ const Value t302120[] = {get(get(self, NM(1898), SITE(203960)), NM(476), SITE(203961))}; invoke(t302119, NM(2686), SITE(203962), t302120, uint32_t(1)); }); });
(void)({ const Value t302121 = get(self, NM(1898), SITE(203963)); ({ const Value t302122[] = {Value(true)}; invoke(t302121, NM(1972), SITE(203964), t302122, uint32_t(1)); }); });
}
}
}
{
Value t_123124 = ({ const Value t302123 = get(self, NM(605), SITE(203965)); ({ const Value t302124[] = {TX(18911)}; invoke(t302123, NM(2575), SITE(203966), t302124, uint32_t(1)); }); });
if (truthy(t_123124)) {
(void)({ const Value t302125 = t_123124; ({ const Value t302126[] = {get(get(self, NM(101), SITE(203967)), NM(476), SITE(203968))}; invoke(t302125, NM(2686), SITE(203969), t302126, uint32_t(1)); }); });
}
}
{
Value t_123125 = ({ const Value t302127 = get(self, NM(605), SITE(203970)); ({ const Value t302128[] = {TX(18912)}; invoke(t302127, NM(2575), SITE(203971), t302128, uint32_t(1)); }); });
if (truthy(t_123125)) {
(void)({ const Value t302129 = t_123125; ({ const Value t302130[] = {get(get(self, NM(219), SITE(203972)), NM(476), SITE(203973))}; invoke(t302129, NM(2686), SITE(203974), t302130, uint32_t(1)); }); });
}
}
{
Value t_123126 = ({ const Value t302131 = get(self, NM(605), SITE(203975)); ({ const Value t302132[] = {TX(18913)}; invoke(t302131, NM(2575), SITE(203976), t302132, uint32_t(1)); }); });
if (truthy(t_123126)) {
(void)({ const Value t302133 = t_123126; ({ const Value t302134[] = {get(get(self, NM(1820), SITE(203977)), NM(476), SITE(203978))}; invoke(t302133, NM(2686), SITE(203979), t302134, uint32_t(1)); }); });
}
}
if (truthy(({ const bool t302135 = equal(element(get(self, NM(81), SITE(203980)), 0.0), TX(3166)); !t302135 ? Value(t302135) : get(s2_123119, NM(2197), SITE(203981)); }))) {
{
Value g_123127 = ({ const Value t302136 = G.tale_5979; ({ const Value t302137[] = {s2_123119}; invoke(t302136, NM(2201), SITE(203982), t302137, uint32_t(1)); }); });
if (truthy(g_123127)) {
(void)({ const Value t302138 = get(self, NM(2236), SITE(203983)); ({ const Value t302139[] = {made(SHAPE(583), {g_123127})}; invoke(t302138, NM(2432), SITE(203984), t302139, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(self, NM(2236), SITE(203985)), NM(220), SITE(203986)))) {
(void)({ const Value t302140 = get(self, NM(605), SITE(203987)); ({ const Value t302141[] = {get(get(self, NM(2236), SITE(203988)), NM(476), SITE(203989))}; invoke(t302140, NM(2554), SITE(203990), t302141, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(767), SITE(203991)), NM(220), SITE(203992)))) {
(void)({ const Value t302142 = get(self, NM(605), SITE(203993)); ({ const Value t302143[] = {get(get(self, NM(767), SITE(203994)), NM(476), SITE(203995))}; invoke(t302142, NM(2554), SITE(203996), t302143, uint32_t(1)); }); });
}
if (truthy(get(p_123120, NM(636), SITE(203997)))) {
(void)({ const Value t302146 = ({ const Value t302144 = get(self, NM(605), SITE(203998)); ({ const Value t302145[] = {TX(18914)}; invoke(t302144, NM(2575), SITE(203999), t302145, uint32_t(1)); }); }); ({ const Value t302147[] = {get(get(self, NM(636), SITE(204000)), NM(476), SITE(204001))}; invoke(t302146, NM(1441), SITE(204002), t302147, uint32_t(1)); }); });
} else {
(void)({ const Value t302148 = get(self, NM(636), SITE(204003)); invoke(t302148, NM(1140), SITE(204004), nullptr, uint32_t(0)); });
}
(void)({ const Value t302149 = get(get(self, NM(605), SITE(204005)), NM(18), SITE(204006)); ({ const Value t302150[] = {TX(1589), Value(!!truthy(get(p_123120, NM(636), SITE(204007))))}; invoke(t302149, NM(19), SITE(204008), t302150, uint32_t(2)); }); });
(void)({ Value t302155 = ({ const Value t302152 = get(self, NM(605), SITE(204009)); ({ const Value t302153[] = {TX(18898)}; invoke(t302152, NM(2575), SITE(204010), t302153, uint32_t(1)); }); }); ({ const Value t302154 = ({ const Value t302151 = y_123118; truthy(t302151) ? t302151 : Value(0.0); }); set(t302155, NM(2576), t302154, SITE(204011)); t302154; }); });
(void)({ const Value t302156 = self; invoke(t302156, NM(4258), SITE(204012), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(113), SITE(204013)))) {
(void)({ const Value t302157 = self; invoke(t302157, NM(1103), SITE(204014), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 192967
Value w23488(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_123171 = c[0]; Value n3_123172 = c[1]; 
return made(SHAPE(3225), {get(p_123171, NM(495), SITE(204203)), element(get(get(get(self, NM(695), SITE(204204)), NM(219), SITE(204205)), NM(984), SITE(204206)), n3_123172), ({ const Value t302324 = get(p_123171, NM(80), SITE(204207)); truthy(t302324) ? t302324 : TX(2); })});
}
// function 193073
Value w23543(const Call& c) { (void)c;     Value c2_123292 = c[0]; 
return get(c2_123292, NM(2176), SITE(204651));
}
// mineNow 193470
Value w23658(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S43_6763, NM(495), SITE(205340)), Value(0.0), 0) && !truthy(get(G.S43_6763, NM(680), SITE(205341)))) && !truthy(({ const Value t303479 = call(G.built2_6742, undefined, nullptr, uint32_t(0)); ({ const Value t303480[] = {Value(function(w23659, "", 1, {}, 2))}; invoke(t303479, NM(73), SITE(205342), t303480, uint32_t(1)); }); })))) {
(void)({ Value t303483 = G.S43_6763; ({ const double t303482 = Jmax(0.0, num(({ const Value t303481[] = {get(G.S43_6763, NM(495), SITE(205343))}; call(G.bodyOf_127, undefined, t303481, uint32_t(1)); }))); set(t303483, NM(495), Value(t303482), SITE(205344)); t303482; }); });
}
(void)call(G.dress8_6779, undefined, nullptr, uint32_t(0));
return get(G.S43_6763, NM(495), SITE(205345));
}
// function 193628
Value w23674(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t303541 = equal(get(G.S43_6763, NM(1221), SITE(205423)), TX(52)); !t303541 ? Value(t303541) : ({ Value t303539; t303539 = ({ const Value t303540 = G.place8_6766; if (t303540.none()) goto L303538; get(t303540, NM(501), SITE(205424)); }); L303538: t303539; }); })) ? get(G.place8_6766, NM(2282), SITE(205422)) : null);
}
// function 194054
Value w23700(const Call& c) { Globals& G = *now_; (void)c;     Value e_123584 = c[0]; 
if ((({ Value t303849 = ({ const Value t303848 = global(NM(218), SITE(205680)); invoke(t303848, NM(219), SITE(205681), nullptr, uint32_t(0)); }); (num(t303849) - num(G.swallow_6813)); }) < 900.0)) {
{
(void)(G.swallow_6813 = Value((-9000000000.0)));
(void)({ const Value t303850 = e_123584; invoke(t303850, NM(3892), SITE(205682), nullptr, uint32_t(0)); });
(void)({ const Value t303851 = e_123584; invoke(t303851, NM(2563), SITE(205683), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// upUp 194440
Value w23736(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t304154[] = {G.inT_6850}; call(global(NM(1327), SITE(205998)), undefined, t304154, uint32_t(1)); });
if (truthy(call(G.pro_6848, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(({ const bool t304155 = !truthy(G.footOnly_6849); !t304155 ? Value(t304155) : Value(G.byUp_6852); }))) {
(void)({ const Value t304156 = G.host4_6744; ({ const Value t304157[] = {TX(5200), made(SHAPE(119), {Value(1.0)})}; invoke(t304156, NM(2528), SITE(205999), t304157, uint32_t(2)); }); });
}
(void)(G.footOnly_6849 = Value(false));
(void)(G.byUp_6852 = 0.0);
(void)call(G.foot7_6856, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 194626
Value w23766(const Call& c) { Globals& G = *now_; (void)c;     Value k_123678 = c[0]; Value v_123679 = c[1]; 
return ({ const Value t304322 = G.host4_6744; ({ const Value t304323[] = {TX(3009), made(SHAPE(1209), {k_123678, v_123679})}; invoke(t304322, NM(2528), SITE(206135), t304323, uint32_t(2)); }); });
}
// power 194729
Value w23779(const Call& c) { Globals& G = *now_; (void)c;     Value v_123687 = c[0]; 
(void)({ const Value t304388 = G.host4_6744; ({ const Value t304389[] = {TX(2823), made(SHAPE(119), {v_123687})}; invoke(t304388, NM(2528), SITE(206205), t304389, uint32_t(2)); }); });
if (truthy(v_123687)) {
(void)({ const Value t304390[] = {Value(15.0)}; call(G.buzz_6802, undefined, t304390, uint32_t(1)); });
}
return undefined;
}
// line9 195288
Value w23868(const Call& c) { Globals& G = *now_; (void)c;     Value k_123759 = c[0]; Value name_123760 = c[1]; Value right2_123761 = c[2]; Value t304788 = c[3]; if (t304788.undef()) t304788 = TX(2); Value note2_123762 = t304788; Value t304789 = c[4]; if (t304789.undef()) t304789 = TX(2); Value mark3_123763 = t304789; 
return glue({TX(19298), (equal(G.openK_6993, k_123759) ? TX(19299) : TX(2)), TX(19300), mark3_123763, TX(14159), name_123760, TX(66), (truthy(note2_123762) ? ({ const Value t304790[] = {k_123759, name_123760}; call(G.infoOf_7006, undefined, t304790, uint32_t(2)); }) : TX(2)), TX(18943), right2_123761, TX(2848), ({ const Value t304791[] = {k_123759, note2_123762}; call(G.noteOf_7007, undefined, t304791, uint32_t(2)); })});
}
// onScreen 195424
Value w23944(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t305250 = ({ const Value t305240[] = {TX(19573), TX(19574), G.MUCH_6960, get(get(G.S43_6763, NM(233), SITE(206985)), NM(4497), SITE(206986)), ({ Value t305247 = add(({ Value t305241 = G.MUCHLINE_7033; element(t305241, get(get(G.S43_6763, NM(233), SITE(206987)), NM(4497), SITE(206988))); }), TX(19575)); add(t305247, (truthy(get(G.pad2_7151, NM(220), SITE(206993))) ? glue({TX(19576), ({ const Value t305246 = ({ const Value t305245 = ({ const Value t305242 = G.pad2_7151; ({ const Value t305243[] = {element(({ const Value t305244[] = {get(get(G.pad2_7151, NM(16), SITE(206989)), NM(551), SITE(206990))}; call(G.codes_5586, undefined, t305244, uint32_t(1)); }), 0.0)}; invoke(t305242, NM(91), SITE(206991), t305243, uint32_t(1)); }); }); invoke(t305245, NM(2193), SITE(206992), nullptr, uint32_t(0)); }); truthy(t305246) ? t305246 : TX(19577); }), TX(2883)}) : TX(2))); })}; call(G.ask_7010, undefined, t305240, uint32_t(5)); }); add(t305250, ({ const Value t305248[] = {TX(19578), TX(19579), G.MUCH_6960, get(get(G.S43_6763, NM(233), SITE(206994)), NM(4496), SITE(206995)), add(({ Value t305249 = G.MUCHLINE_7033; element(t305249, get(get(G.S43_6763, NM(233), SITE(206996)), NM(4496), SITE(206997))); }), TX(19580))}; call(G.ask_7010, undefined, t305248, uint32_t(5)); })); });
}
// function 195432
Value w23953(const Call& c) { (void)c;     Value q2_123915 = c[0]; 
return element(q2_123915, 1.0);
}
// tank 196081
Value w24044(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S43_6763, NM(1137), SITE(207577)), NM(775), SITE(207578)), NM(130), SITE(207579));
}
// way 196183
Value w24071(const Call& c) { Globals& G = *now_; (void)c;     Value run9_124028 = c[0]; Value o_124029 = c[1]; 
return ({ const Value t306020 = G.runs4_7088; ({ const Value t306021[] = {run9_124028, o_124029}; invoke(t306020, NM(474), SITE(207636), t306021, uint32_t(2)); }); });
}
// function 196495
Value w24126(const Call& c) { Globals& G = *now_; (void)c;     Value e_124096 = c[0]; 
Value k_124097 = get(e_124096, NM(1371), SITE(207862));
if ((!truthy(({ const Value t306265 = G.held5_7118; ({ const Value t306266[] = {k_124097}; invoke(t306265, NM(115), SITE(207863), t306266, uint32_t(1)); }); })) || !truthy(get(G.S43_6763, NM(2547), SITE(207864))))) {
return undefined;
}
if (truthy(({ const Value t306267[] = {k_124097}; call(G.wheelKey_7117, undefined, t306267, uint32_t(1)); }))) {
return undefined;
}
if ((equal(k_124097, TX(19747)) || equal(k_124097, TX(19745)))) {
(void)({ const Value t306268[] = {Value(0.0)}; call(G.setGas_6831, undefined, t306268, uint32_t(1)); });
}
if ((equal(k_124097, TX(19748)) || equal(k_124097, TX(19746)))) {
(void)({ const Value t306269[] = {Value(0.0)}; call(G.setBrake_6832, undefined, t306269, uint32_t(1)); });
}
if ((equal(k_124097, TX(19749)) || equal(k_124097, TX(14826)))) {
(void)call(G.upUp_6858, undefined, nullptr, uint32_t(0));
}
if ((equal(k_124097, TX(19750)) || equal(k_124097, TX(14828)))) {
(void)call(G.downUp_6937, undefined, nullptr, uint32_t(0));
}
if (equal(k_124097, TX(19764))) {
(void)({ const Value t306270[] = {Value(false)}; call(G.crank7_6924, undefined, t306270, uint32_t(1)); });
}
if (equal(k_124097, TX(19753))) {
(void)call(G.handUp_6878, undefined, nullptr, uint32_t(0));
}
if (equal(k_124097, TX(19754))) {
(void)({ const Value t306271[] = {Value(false)}; call(G.horn2_6889, undefined, t306271, uint32_t(1)); });
}
if (equal(k_124097, TX(19755))) {
(void)f6877();
}
if (equal(k_124097, TX(19756))) {
(void)call(G.lampUp_6904, undefined, nullptr, uint32_t(0));
}
if (equal(k_124097, TX(19666))) {
(void)call(G.aUp_6920, undefined, nullptr, uint32_t(0));
}
if (equal(k_124097, TX(19751))) {
{
(void)(G.byKey2_6855 = 0.0);
(void)call(G.foot7_6856, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// inSight 196537
Value w24135(const Call& c) { Globals& G = *now_; (void)c;     Value e_124102 = c[0]; 
Value r4_124103 = ({ const Value t306319 = e_124102; invoke(t306319, NM(11), SITE(207890), nullptr, uint32_t(0)); }); Value q2_124104 = ({ const Value t306324 = ({ Value t306321; t306321 = ({ const Value t306323 = ({ const Value t306322[] = {e_124102}; call(G.rollOf_7127, undefined, t306322, uint32_t(1)); }); if (t306323.none()) goto L306320; invoke(t306323, NM(11), SITE(207891), nullptr, uint32_t(0)); }); L306320: t306321; }); truthy(t306324) ? t306324 : made(SHAPE(3294), {Value(0.0), global(NM(10), SITE(207892))}); });
return Value((({ Value t306325 = get(r4_124103, NM(13), SITE(207893)); less(t306325, Value((num(get(q2_124104, NM(13), SITE(207894))) - 2.0)), 3); }) && (({ Value t306326 = get(r4_124103, NM(2081), SITE(207895)); less(t306326, add(get(q2_124104, NM(2081), SITE(207896)), Value(2.0)), 2); }) || ({ Value t306329 = get(r4_124103, NM(13), SITE(207897)); less(t306329, ({ Value t306328 = get(q2_124104, NM(13), SITE(207898)); add(t306328, Value((({ Value t306327 = get(q2_124104, NM(2081), SITE(207899)); (num(t306327) - num(get(q2_124104, NM(13), SITE(207900)))); }) * 0.3))); }), 0); }))));
}
// function 196705
Value w24192(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306541[] = {G.againT_7143}; call(global(NM(1327), SITE(208035)), undefined, t306541, uint32_t(1)); });
}
// ask2 197709
Value f24239(Box* t0_124231, Box* every2_124233, Box* id_124232, Box* ask2_124234) { Globals& G = *now_; 
Value n3_124235 = ({ const Value t306887 = global(NM(218), SITE(208358)); invoke(t306887, NM(219), SITE(208359), nullptr, uint32_t(0)); }); double dt_124236 = Jmin(0.1, ((num(n3_124235) - num(t0_124231->v)) / 1000.0));
(void)(t0_124231->v = n3_124235);
if (truthy(({ const Value t306888 = get(G.S43_6763, NM(1137), SITE(208360)); !truthy(t306888) ? t306888 : Value(!truthy(get(global(NM(5), SITE(208361)), NM(1158), SITE(208362)))); }))) {
{
(void)({ const Value t306889 = G.pad2_7151; ({ const Value t306890[] = {Value(dt_124236)}; invoke(t306889, NM(4519), SITE(208363), t306890, uint32_t(1)); }); });
if (truthy(get(G.pad2_7151, NM(220), SITE(208364)))) {
{
(void)call(G.footwork_7052, undefined, nullptr, uint32_t(0));
(void)({ Value t306894 = G.rum_7150; ({ const Value t306893 = ({ const Value t306892 = ({ Value t306891 = G.POWER3_5601; element(t306891, get(get(G.S43_6763, NM(2566), SITE(208365)), NM(3608), SITE(208366))); }); !t306892.none() ? t306892 : Value(1.0); }); set(t306894, NM(449), t306893, SITE(208367)); t306893; }); });
bool road7_124238 = equal(get(G.S43_6763, NM(1221), SITE(208368)), TX(3062));
(void)({ const Value t306895 = G.rum_7150; ({ const Value t306896[] = {get(G.host4_6744, NM(219), SITE(208369)), Value(dt_124236), made(SHAPE(3298), {({ const Value t306899 = get(G.S43_6763, NM(2547), SITE(208370)); !truthy(t306899) ? t306899 : ({ const Value t306897 = listed({TX(3062), TX(52), TX(2385)}); ({ const Value t306898[] = {get(G.S43_6763, NM(603), SITE(208371))}; invoke(t306897, NM(443), SITE(208372), t306898, uint32_t(1)); }); }); }), (road7_124238 ? get(G.tour_7080, NM(2186), SITE(208373)) : null)})}; invoke(t306895, NM(681), SITE(208374), t306896, uint32_t(3)); }); });
if (truthy(({ const bool t306900 = road7_124238; !t306900 ? Value(t306900) : get(G.tour_7080, NM(2186), SITE(208375)); }))) {
(void)({ const bool t306901 = false; set(get(G.tour_7080, NM(2186), SITE(208376)), NM(590), Value(t306901), SITE(208377)); t306901; });
}
}
}
}
}
double e_124237 = (truthy(({ const Value t306902 = get(G.pad2_7151, NM(220), SITE(208378)); !truthy(t306902) ? t306902 : Value(!truthy(get(global(NM(5), SITE(208379)), NM(1158), SITE(208380)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_124237), every2_124233->v)) {
{
(void)({ const Value t306903[] = {id_124232->v}; call(global(NM(2545), SITE(208381)), undefined, t306903, uint32_t(1)); });
(void)(id_124232->v = ({ const Value t306904[] = {ask2_124234->v, (every2_124233->v = Value(e_124237))}; call(global(NM(2548), SITE(208382)), undefined, t306904, uint32_t(2)); }));
}
}
return undefined;
}
Value w24239(const Call& c) { (void)c; Box* t0_124231 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every2_124233 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_124232 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_124234 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f24239(t0_124231, every2_124233, id_124232, ask2_124234)); }
// sheet 197835
Value w24260(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet9_6988;
}
// slipOn 197846
Value w24264(const Call& c) { Globals& G = *now_; (void)c;     Value h4_124251 = c[0]; 
(void)({ const Value t306951 = h4_124251; set(({ const Value t306950[] = {TX(5065)}; call(G.__6736, undefined, t306950, uint32_t(1)); }), NM(108), t306951, SITE(208437)); t306951; });
return undefined;
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)w31, "leafwork.js:53 function"},
{(const void*)w54, "roadshape.js:67 function"},
{(const void*)f235, "carpipes.js:43 line10"},
{(const void*)f301, "carart.js:1509 drawCar"}, {(const void*)w301, "carart.js:1509 drawCar"},
{(const void*)w399, "townfolk.js:50 function"},
{(const void*)w530, "waterface.js:36 function"},
{(const void*)f560, "germanchurches.js:49 by3"},
{(const void*)f606, "alpsview.js:184 strip6"},
{(const void*)w637, "germanyland.js:119 function"},
{(const void*)w743, "road.js:23 function"},
{(const void*)f813, "road.js:219 list5"}, {(const void*)w813, "road.js:219 list5"},
{(const void*)f1160, "roadyard.js:27 gravel"},
{(const void*)f1230, "roadstop.js:27 lanes"},
{(const void*)w1241, "roadstop.js:36 function"},
{(const void*)f1262, "roadstop.js:196 filler"},
{(const void*)f1276, "restplace.js:36 restFront"},
{(const void*)g1364, "stationlocal.js:71 function"}, {(const void*)w1364, "stationlocal.js:71 function"},
{(const void*)w1370, "stationlocal.js:72 function"},
{(const void*)w1375, "stationlocal.js:81 function"},
{(const void*)g1520, "stationwild.js:8 police"}, {(const void*)w1520, "stationwild.js:8 police"},
{(const void*)w1543, "stationwild.js:19 function"},
{(const void*)g1549, "stationwild.js:21 function"}, {(const void*)w1549, "stationwild.js:21 function"},
{(const void*)w1567, "stationwild.js:30 function"},
{(const void*)g1679, "stationrest.js:45 function"}, {(const void*)w1679, "stationrest.js:45 function"},
{(const void*)w1704, "stationrest.js:58 function"},
{(const void*)g1825, "stationmoon.js:16 function"}, {(const void*)w1825, "stationmoon.js:16 function"},
{(const void*)w1861, "stationmoon.js:30 function"},
{(const void*)f1984, "clouds.js:219 spot7"},
{(const void*)f2201, "roadpaint.js:88 wall6"}, {(const void*)w2201, "roadpaint.js:88 wall6"},
{(const void*)f2323, "roadview.js:421 parcels"},
{(const void*)w2387, "roadview.js:554 function"},
{(const void*)w2424, "roadview.js:596 function"},
{(const void*)w2745, "alpsland.js:78 function"},
{(const void*)f2803, "nevadaview.js:147 googie"},
{(const void*)w2969, "africahouses.js:20 function"},
{(const void*)w3053, "stalls.js:53 function"},
{(const void*)w3094, "asiaview.js:128 function"},
{(const void*)w3131, "asiaview.js:197 function"},
{(const void*)w3158, "asiaplaces.js:45 function"},
{(const void*)f3489, "mooncity.js:115 cyclists"},
{(const void*)f3515, "mooncity.js:138 heap4"}, {(const void*)w3515, "mooncity.js:138 heap4"},
{(const void*)f3607, "moonsky.js:10 bent"},
{(const void*)f3628, "moonsky.js:64 squeeze2"},
{(const void*)w3642, "moonlockview.js:57 tint"},
{(const void*)w3662, "moonlockview.js:101 function"},
{(const void*)f3879, "japantokyo.js:191 rails2"},
{(const void*)f3963, "japansights.js:64 school2"}, {(const void*)w3963, "japansights.js:64 school2"},
{(const void*)w4095, "bridges.js:48 function"},
{(const void*)w4161, "earth.js:85 function"},
{(const void*)f4181, "earth.js:100 share9"}, {(const void*)w4181, "earth.js:100 share9"},
{(const void*)f4321, "roofs.js:86 at19"},
{(const void*)f4390, "borewall.js:8 pool4"},
{(const void*)f4439, "fans.js:65 frameOf"},
{(const void*)f4440, "fans.js:66 sheetOf"},
{(const void*)f4785, "lineup.js:51 aside2"},
{(const void*)w4793, "storypeople.js:13 function"},
{(const void*)f4805, "storypeople.js:36 sc"},
{(const void*)w4840, "meet.js:50 function"},
{(const void*)w4857, "meet.js:56 function"},
{(const void*)f5032, "skin.js:26 l"},
{(const void*)w5103, "solid.js:52 function"},
{(const void*)w5163, "solid.js:81 function"},
{(const void*)w5239, "solid.js:145 function"},
{(const void*)w5279, "rows.js:7 of"},
{(const void*)f5333, "rear.js:67 rainy"},
{(const void*)w5401, "order.js:13 function"},
{(const void*)f5528, "hello.js:9 moment"},
{(const void*)f5557, "builder.js:63 over25"},
{(const void*)w5718, "careerroad.js:22 function"},
{(const void*)w5738, "careerroad.js:56 function"},
{(const void*)f5788, "career.js:324 age"}, {(const void*)w5788, "career.js:324 age"},
{(const void*)w5836, "career.js:428 function"},
{(const void*)w5888, "career.js:724 function"},
{(const void*)f5933, "career.js:853 finishLadder"},
{(const void*)w5967, "career.js:929 function"},
{(const void*)f6145, "shopollie.js:15 plan6"}, {(const void*)w6145, "shopollie.js:15 plan6"},
{(const void*)f6217, "shopollie.js:159 swap2"}, {(const void*)w6217, "shopollie.js:159 swap2"},
{(const void*)w6228, "shopdrive.js:33 function"},
{(const void*)w6265, "shopdrive.js:53 function"},
{(const void*)w6402, "shopshed.js:186 fx"},
{(const void*)w6438, "shopshed.js:226 function"},
{(const void*)w6464, "shopshed.js:254 function"},
{(const void*)w6557, "shopacts.js:29 at"},
{(const void*)f6651, "shoplife.js:63 weeks3"},
{(const void*)w6691, "shopdeal.js:88 at"},
{(const void*)w6733, "shopbig.js:34 fx"},
{(const void*)f6824, "main.js:97 sets"}, {(const void*)w6824, "main.js:97 sets"},
{(const void*)f6890, "main.js:585 f3"}, {(const void*)w6890, "main.js:585 f3"},
{(const void*)f6895, "main.js:651 hints"},
{(const void*)f6896, "main.js:654 padSet"},
{(const void*)w7020, "draw.js:179 block"},
{(const void*)w7024, "draw.js:192 nitrous"},
{(const void*)w7262, "dials2.js:281 back"},
{(const void*)w7264, "dials2.js:288 function"},
{(const void*)w7272, "dials2.js:309 back"},
{(const void*)f7374, "dials.js:68 z"},
{(const void*)w7420, "dials.js:137 function"},
{(const void*)w7498, "dials.js:307 max"},
{(const void*)w7518, "dials.js:344 back"},
{(const void*)w7544, "dials.js:390 q2"},
{(const void*)w7631, "dials.js:533 function"},
{(const void*)w7670, "clocks.js:17 v"},
{(const void*)w7683, "clocks.js:37 num"},
{(const void*)w7794, "clocks.js:347 lit"},
{(const void*)w7811, "report.js:17 function"},
{(const void*)w7901, "motion.js:19 lively"},
{(const void*)w7934, "motion.js:138 tail"},
{(const void*)w8004, "loads.js:28 top"},
{(const void*)w8070, "traffic.js:7 I"},
{(const void*)w8210, "traffic.js:288 first"},
{(const void*)w8293, "traffic.js:436 lamps"},
{(const void*)w8353, "traffic.js:542 function"},
{(const void*)w8423, "traffic.js:654 face"},
{(const void*)w8533, "carlines.js:70 bezierCurveTo"},
{(const void*)w8557, "bones.js:19 at2"},
{(const void*)f8564, "bones.js:22 p"},
{(const void*)w8576, "bones.js:43 function"},
{(const void*)w8578, "bones.js:45 function"},
{(const void*)w8638, "carart.js:1429 closePath"},
{(const void*)w8657, "carart.js:1482 function"},
{(const void*)w8691, "carart.js:1505 function"},
{(const void*)w8751, "young.js:353 front"},
{(const void*)w8790, "young.js:659 dash"},
{(const void*)w8811, "bikes.js:37 race"},
{(const void*)f8960, "icons.js:364 box11"},
{(const void*)f9027, "cars3.js:216 p"},
{(const void*)w9057, "cars2.js:38 front"},
{(const void*)w9095, "cars2.js:427 bonnet"},
{(const void*)w9164, "hoods.js:64 draw"},
{(const void*)w9272, "young.js:47 door"},
{(const void*)w9375, "peoples.js:21 mm"},
{(const void*)w9387, "peoples.js:41 wordAt"},
{(const void*)w9494, "townside.js:84 block"},
{(const void*)w9528, "shadows.js:10 function"},
{(const void*)w9581, "germanyview.js:5 near"},
{(const void*)w9591, "germanyview.js:6 box"},
{(const void*)w9633, "germanyview.js:126 schnucken"},
{(const void*)w9670, "germanydom.js:7 bank"},
{(const void*)w9679, "germanydom.js:21 stone"},
{(const void*)w9718, "germanydom.js:101 day"},
{(const void*)w9807, "germanystation.js:63 function"},
{(const void*)w9852, "alpsview.js:41 function"},
{(const void*)w9881, "alpsview.js:79 function"},
{(const void*)w9882, "alpsview.js:79 function"},
{(const void*)w9920, "alpsview.js:143 langlauf"},
{(const void*)w10013, "germanysights.js:121 pier"},
{(const void*)w10066, "germanyland.js:43 slab"},
{(const void*)w10117, "germanyland.js:170 inPit"},
{(const void*)w10123, "germanyland.js:176 function"},
{(const void*)w10189, "germanylittles.js:71 farmshop"},
{(const void*)w10212, "germanylittles.js:105 bonfire"},
{(const void*)w10288, "roadfine.js:40 placed2"},
{(const void*)w10312, "roadfine.js:77 clad2"},
{(const void*)w10402, "roadfast.js:27 send"},
{(const void*)w10496, "roadsolid.js:62 function"},
{(const void*)w10527, "roadroom.js:62 function"},
{(const void*)w10752, "roadage.js:50 keep"},
{(const void*)w10855, "roadage.js:174 function"},
{(const void*)w11061, "roadside.js:30 constructor"},
{(const void*)w11137, "roadyard.js:86 function"},
{(const void*)f11209, "stationkinds.js:104 at19"},
{(const void*)w11260, "roadstop.js:132 function"},
{(const void*)f11276, "roadstop.js:162 try_"},
{(const void*)w11291, "roadstop.js:189 function"},
{(const void*)g11380, "stationplays.js:84 function"}, {(const void*)w11380, "stationplays.js:84 function"},
{(const void*)w11452, "stationplays.js:127 function"},
{(const void*)g11458, "stationplays.js:130 function"}, {(const void*)w11458, "stationplays.js:130 function"},
{(const void*)w11501, "stationlife.js:80 function"},
{(const void*)w11622, "stationlife.js:220 function"},
{(const void*)w11659, "stationlife.js:261 table"},
{(const void*)w11723, "roadsky.js:73 propeller"},
{(const void*)w11765, "roadherd.js:69 herdsman"},
{(const void*)w11914, "clouds.js:85 function"},
{(const void*)w11936, "clouds.js:164 ask"},
{(const void*)w12202, "shopthings.js:86 turbo"},
{(const void*)w12212, "shopthings.js:96 vice"},
{(const void*)w12265, "shopwrecks.js:4 rest"},
{(const void*)w12404, "light.js:18 rgb7"},
{(const void*)w12441, "stills.js:16 begin"},
{(const void*)w12516, "roadview.js:175 liveOf"},
{(const void*)w12534, "alpssights.js:19 kit2"},
{(const void*)w12580, "alpssights.js:91 function"},
{(const void*)w12588, "alpssights.js:104 observatory"},
{(const void*)w12613, "alpsvillage.js:19 lift"},
{(const void*)w12792, "alps.js:45 function"},
{(const void*)w12810, "tow.js:6 function"},
{(const void*)w12829, "nevadaview.js:21 neonText"},
{(const void*)w13043, "nevadaland.js:143 typeOf"},
{(const void*)w13057, "nevadaregions.js:6 night"},
{(const void*)w13156, "nevadasights.js:53 cliffhouse"},
{(const void*)w13181, "nevadasights.js:81 function"},
{(const void*)w13363, "nevadalittles.js:134 planepole"},
{(const void*)w13450, "nevadacity.js:79 function"},
{(const void*)w13547, "africaplants.js:35 fever"},
{(const void*)w13555, "africaplants.js:35 aloe"},
{(const void*)w13586, "africalittles.js:31 zebras"},
{(const void*)w13714, "africaview.js:38 pan"},
{(const void*)w13737, "africaview.js:60 pitch"},
{(const void*)w13787, "stalls.js:18 function"},
{(const void*)f13845, "africamarket.js:33 pot2"},
{(const void*)w13984, "asiaview.js:274 kilns"},
{(const void*)f14071, "asiaview.js:461 r4"}, {(const void*)w14071, "asiaview.js:461 r4"},
{(const void*)w14117, "asiaplaces.js:170 posthall"},
{(const void*)w14282, "africaplaces.js:188 function"},
{(const void*)w14371, "africa.js:134 snowline"},
{(const void*)w14385, "asiabazaar.js:8 sit"},
{(const void*)w14386, "asiabazaar.js:8 seller2"},
{(const void*)w14415, "asiabazaar.js:32 poultry"},
{(const void*)w14590, "floridaview.js:182 airboats"},
{(const void*)w14665, "floridaview.js:267 airboat"},
{(const void*)w14692, "floridaview.js:297 gatorpond"},
{(const void*)w14809, "floridaplaces.js:211 function"},
{(const void*)w14923, "florida.js:5 fair3"},
{(const void*)w14953, "florida.js:67 species"},
{(const void*)w14995, "moonlock.js:25 roomAt"},
{(const void*)w15032, "moonstamp.js:12 on"},
{(const void*)w15152, "moontown.js:97 bikes"},
{(const void*)w15230, "mooncity.js:134 spot3"},
{(const void*)w15373, "moonrest.js:48 function"},
{(const void*)w15381, "dreamview.js:15 function"},
{(const void*)w15392, "dreamview.js:99 blinker"},
{(const void*)w15472, "japankit.js:15 himawari"},
{(const void*)w15474, "japankit.js:16 maple"},
{(const void*)w15495, "japankit.js:47 function"},
{(const void*)w15554, "japantokyo.js:7 mod2"},
{(const void*)w15684, "japanplaces.js:63 function"},
{(const void*)w15800, "japanlittles.js:95 streetsign"},
{(const void*)w15809, "japanlittles.js:105 luckycat"},
{(const void*)w15836, "japanlittles.js:133 boars"},
{(const void*)w15911, "japan.js:32 alp"},
{(const void*)w15954, "track.js:46 lay_"},
{(const void*)w16001, "stamps.js:37 bent"},
{(const void*)w16082, "shuto.js:4 function"},
{(const void*)f16120, "roofs.js:70 head6"},
{(const void*)f16202, "rails.js:77 panes5"},
{(const void*)w16265, "sites.js:71 function"},
{(const void*)w16275, "sites.js:83 hut"},
{(const void*)w16332, "sites.js:152 hall"},
{(const void*)w16398, "alive.js:18 paint"},
{(const void*)f16453, "close.js:24 ground8"},
{(const void*)w16486, "moon.js:41 sheet"},
{(const void*)w16555, "moon.js:110 lock"},
{(const void*)w16626, "moon.js:155 function"},
{(const void*)w16687, "moon.js:179 stale"},
{(const void*)w16814, "lineup.js:8 word3"},
{(const void*)w16832, "loose.js:28 travel"},
{(const void*)w17063, "scene.js:237 function"},
{(const void*)f17231, "scene.js:453 lat2"},
{(const void*)w17247, "scene.js:469 footAt"},
{(const void*)w17286, "pen.js:14 mixc13"},
{(const void*)w17336, "out.js:6 add10"},
{(const void*)w17358, "out.js:22 function"},
{(const void*)w17507, "moonview.js:47 function"},
{(const void*)w17558, "yard.js:33 list"},
{(const void*)w17634, "fall.js:38 function"},
{(const void*)f17822, "cab.js:75 lay5"},
{(const void*)w17966, "scene.js:288 x0"},
{(const void*)w17977, "scene.js:345 riderFlies"},
{(const void*)w18000, "scene.js:405 function"},
{(const void*)w18056, "scene.js:626 function"},
{(const void*)w18122, "ride.js:16 waits"},
{(const void*)w18176, "strip.js:38 overlook"},
{(const void*)w18206, "carbook.js:14 len2"},
{(const void*)w18246, "profile.js:18 copy"},
{(const void*)w18320, "together.js:6 net3"},
{(const void*)w18363, "wheel.js:7 clamp24"},
{(const void*)w18389, "pace.js:25 constructor"},
{(const void*)w18415, "rivals.js:102 soon"},
{(const void*)w18464, "evening.js:23 who"},
{(const void*)w18521, "crowd.js:104 stalled"},
{(const void*)w18620, "surroundlife.js:18 function"},
{(const void*)w18638, "surroundlife.js:36 function"},
{(const void*)w18649, "surroundlife.js:48 function"},
{(const void*)w18666, "surroundlife.js:66 function"},
{(const void*)w18812, "surroundlife.js:208 function"},
{(const void*)w18951, "surround.js:155 function"},
{(const void*)w18985, "surround.js:185 sees"},
{(const void*)w18988, "surround.js:186 sun_"},
{(const void*)w19023, "surround.js:238 murmur"},
{(const void*)w19042, "surround.js:263 one11"},
{(const void*)w19044, "surround.js:266 gem"},
{(const void*)w19069, "station.js:37 warm"},
{(const void*)w19120, "station.js:144 start"},
{(const void*)w19127, "station.js:153 function"},
{(const void*)w19145, "station.js:188 function"},
{(const void*)f19162, "station.js:218 puff3"},
{(const void*)w19171, "station.js:232 mix"},
{(const void*)f19195, "radio.js:53 G22"},
{(const void*)g19226, "announcer.js:56 take3"}, {(const void*)w19226, "announcer.js:56 take3"},
{(const void*)w19244, "announcer.js:70 function"},
{(const void*)w19258, "announcer.js:82 function"},
{(const void*)w19275, "announcer.js:98 function"},
{(const void*)w19290, "announcer.js:108 wipe"},
{(const void*)w19314, "stage.js:21 constructor"},
{(const void*)w19331, "stage.js:67 sweeps"},
{(const void*)w19340, "stage.js:75 function"},
{(const void*)f19367, "stage.js:143 mouth2"},
{(const void*)w19415, "venue.js:61 lay"},
{(const void*)f19460, "venue.js:126 q2"},
{(const void*)f19465, "venue.js:128 q_"}, {(const void*)w19465, "venue.js:128 q_"},
{(const void*)w19555, "roaddock.js:23 ask"},
{(const void*)w19660, "jolt.js:14 step"},
{(const void*)w19716, "tour.js:79 lefty"},
{(const void*)w19721, "tour.js:91 afoot"},
{(const void*)w19815, "tour.js:304 function"},
{(const void*)w19855, "hello.js:26 function"},
{(const void*)w19868, "hello.js:34 function"},
{(const void*)w19941, "pad.js:63 function"},
{(const void*)w20079, "story.js:86 tease"},
{(const void*)w20136, "story.js:193 act"},
{(const void*)w20178, "story.js:265 lines"},
{(const void*)w20236, "story.js:360 then"},
{(const void*)w20409, "career.js:215 forNew"},
{(const void*)w20666, "career.js:597 scene"},
{(const void*)w20772, "career.js:926 refsOf"},
{(const void*)w20777, "career.js:956 kms"},
{(const void*)w20945, "career.js:1075 n"},
{(const void*)w21029, "shoprudy.js:6 function"},
{(const void*)w21047, "shoprudy.js:67 function"},
{(const void*)w21183, "shopunder.js:8 board8"},
{(const void*)w21253, "shopollie.js:107 function"},
{(const void*)w21351, "shophome.js:1 HIGH"},
{(const void*)w21387, "shopdrive.js:4 rng4"},
{(const void*)w21459, "shophome.js:36 function"},
{(const void*)w21477, "shophome.js:88 function"},
{(const void*)w21500, "shophome.js:98 function"},
{(const void*)w21619, "shopshed.js:80 state"},
{(const void*)w21640, "shopshed.js:101 function"},
{(const void*)w21650, "shopshed.js:109 at"},
{(const void*)w21742, "shoplife.js:20 function"},
{(const void*)w21822, "shoplife.js:43 function"},
{(const void*)w22106, "shopdeal.js:41 back"},
{(const void*)w22156, "shopbig.js:38 sec6"},
{(const void*)w22180, "shopfilm.js:26 begin"},
{(const void*)w22189, "shopfilm.js:37 sound"},
{(const void*)w22234, "firstplaces.js:43 topAt"},
{(const void*)w22265, "firstplaces.js:104 box"},
{(const void*)w22301, "firstplaces.js:160 lamps"},
{(const void*)w22400, "firstevening.js:176 function"},
{(const void*)w22434, "tin.js:16 function"},
{(const void*)w22496, "lastweek.js:24 constructor"},
{(const void*)w22588, "weekcard.js:91 live"},
{(const void*)w22591, "weekcard.js:94 function"},
{(const void*)w22596, "weekcard.js:95 function"},
{(const void*)w22751, "weekcard.js:200 put"},
{(const void*)w22842, "storyart.js:84 FLAT3"},
{(const void*)w22898, "storyart.js:111 live"},
{(const void*)w22901, "storyart.js:113 bus"},
{(const void*)w23037, "storyart.js:186 function"},
{(const void*)w23048, "storyart.js:189 function"},
{(const void*)w23058, "storyart.js:191 what"},
{(const void*)w23162, "storyart.js:229 function"},
{(const void*)w23201, "storyart.js:274 function"},
{(const void*)w23269, "roadpages.js:51 function"},
{(const void*)w23305, "roadcards.js:51 line8"},
{(const void*)w23394, "roadcards.js:118 draw"},
{(const void*)w23403, "careerview.js:12 function"},
{(const void*)w23426, "careerview.js:72 function"},
{(const void*)w23430, "careerview.js:78 unsaid"},
{(const void*)w23467, "careerview.js:134 draw"},
{(const void*)w23488, "careerview.js:152 function"},
{(const void*)w23543, "careerview.js:210 function"},
{(const void*)w23658, "main.js:58 mineNow"},
{(const void*)w23674, "main.js:93 function"},
{(const void*)w23700, "main.js:187 function"},
{(const void*)w23736, "main.js:266 upUp"},
{(const void*)w23766, "main.js:286 function"},
{(const void*)w23779, "main.js:300 power"},
{(const void*)w23868, "main.js:385 line9"},
{(const void*)w23944, "main.js:442 onScreen"},
{(const void*)w23953, "main.js:447 function"},
{(const void*)w24044, "main.js:538 tank"},
{(const void*)w24071, "main.js:552 way"},
{(const void*)w24126, "main.js:599 function"},
{(const void*)w24135, "main.js:607 inSight"},
{(const void*)w24192, "main.js:634 function"},
{(const void*)f24239, "main.js:819 ask2"}, {(const void*)w24239, "main.js:819 ask2"},
{(const void*)w24260, "main.js:830 sheet"},
{(const void*)w24264, "main.js:831 slipOn"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
