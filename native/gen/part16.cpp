#include "game.hpp"
// function 11463
Value w101(const Call& c) { (void)c;     Value p_9388 = c[0]; 
return element(p_9388, 0.0);
}
// function 13774
Value w129(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9491 = c.fn->held_()[0];   
(void)({ const Value t1565 = P15_9491; ({ const Value t1566[] = {({ const Value t1567[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx3_445, undefined, t1567, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t1565, NM(116), SITE(722), t1566, uint32_t(2)); }); });
return undefined;
}
// function 18561
Value w160(const Call& c) { (void)c;     Value p_9686 = c[0]; 
return element(p_9686, 0.0);
}
// function 20237
Value w230(const Call& c) { (void)c;     Value a2_10313 = c[0]; Value b_10314 = c[1]; 
return add(a2_10313, b_10314);
}
// drawCar 24049
Value f301(Value ctx_10778, Value i_10779, Value x_10780, Value y_10781, Value k_10782, Value o_10783) { Globals& G = *now_; if (missing(o_10783)) o_10783 = Value(object()); 
Value a2_10784 = element(G.ART2_708, i_10779); Value d_10785 = element(G.D_685, i_10779);
if (!truthy(a2_10784)) {
return undefined;
}
Value p_10786 = f282(i_10779); Value dir_10787 = ({ const Value t4003 = get(o_10783, NM(370), SITE(2096)); truthy(t4003) ? t4003 : Value(1.0); }); double px3_10788 = (num(lengthOf(a2_10784, SITE(2097))) * num(k_10782)); bool auto3_10789 = (looseEqual(get(o_10783, NM(371), SITE(2098)), null) || equal(get(o_10783, NM(371), SITE(2099)), TX(307))); double size2_10790 = (truthy(get(a2_10784, NM(137), SITE(2100))) ? (px3_10788 * 1.8) : px3_10788); Value lv_10791 = (auto3_10789 ? Value(((size2_10790 < 28.0) ? 0.0 : ((size2_10790 < 230.0) ? 1.0 : 2.0))) : get(o_10783, NM(371), SITE(2101))); double fin_10792 = (auto3_10789 ? Jmin(1.0, Jmax(0.0, ((size2_10790 - 28.0) / 20.0))) : 1.0); double fin2_10793 = (auto3_10789 ? Jmin(1.0, Jmax(0.0, ((size2_10790 - 230.0) / 60.0))) : 1.0);
bool bare6_10794 = equal(get(o_10783, NM(204), SITE(2102)), TX(308)); Value P15_10795 = (truthy(({ const Value t4004 = get(o_10783, NM(193), SITE(2104)); !truthy(t4004) ? t4004 : Value(!bare6_10794); })) ? get(o_10783, NM(193), SITE(2103)) : null); Value tone3_10796 = ({ const Value t4005 = get(o_10783, NM(372), SITE(2105)); truthy(t4005) ? t4005 : Value(function(w302, "", 1, {}, 2)); }); Value ink2_10797 = ({ const Value t4006 = get(o_10783, NM(49), SITE(2106)); truthy(t4006) ? t4006 : G.INK_679; }); Value fill_10798 = (truthy(P15_10795) ? ({ const Value t4007[] = {get(P15_10795, NM(186), SITE(2107))}; call(tone3_10796, undefined, t4007, uint32_t(1)); }) : ({ const Value t4009 = get(o_10783, NM(204), SITE(2108)); truthy(t4009) ? t4009 : (truthy(get(o_10783, NM(373), SITE(2110))) ? ({ const Value t4008[] = {G.FILL_680, get(o_10783, NM(373), SITE(2109)), Value(0.3)}; call(G.mix4_712, undefined, t4008, uint32_t(3)); }) : G.FILL_680); })); Value lum2_10799 = (truthy(P15_10795) ? ({ const Value t4010[] = {get(P15_10795, NM(186), SITE(2111))}; call(G.lumOf_722, undefined, t4010, uint32_t(1)); }) : Value(0.0)); Value sun_10800 = (truthy(P15_10795) ? ({ const Value t4011[] = {TX(309)}; call(tone3_10796, undefined, t4011, uint32_t(1)); }) : TX(309)); Value pale2_10801 = (truthy(P15_10795) ? ({ const Value t4012[] = {G.INK_679}; call(tone3_10796, undefined, t4012, uint32_t(1)); }) : ink2_10797); bool tiny_10802 = (!truthy(lv_10791) && (px3_10788 < 26.0)); double W9_10803 = (truthy(get(o_10783, NM(233), SITE(2113))) ? 0.85 : (auto3_10789 ? (equal(lv_10791, Value(2.0)) ? (1.2 + (0.3 * fin2_10793)) : Jmax((tiny_10802 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_10784, NM(137), SITE(2112))) ? (px3_10788 * 1.3) : px3_10788) - 34.0) / 80.0))))) : (equal(lv_10791, Value(2.0)) ? 1.5 : (truthy(lv_10791) ? Jmax(0.95, Jmin(1.2, (px3_10788 / 85.0))) : Jmax((tiny_10802 ? 0.6 : 0.7), Jmin(1.1, (px3_10788 / 55.0))))))); double u_10804 = (num(k_10782) / 100.0); Value roll6_10805 = ({ const Value t4013 = get(o_10783, NM(374), SITE(2114)); truthy(t4013) ? t4013 : Value(0.0); });
(void)({ const Value t4014 = ctx_10778; invoke(t4014, NM(35), SITE(2115), nullptr, uint32_t(0)); });
(void)({ const Value t4015 = ctx_10778; const Value t4017 = get(t4015, NM(30), SITE(2116)); const double t4018 = (num(t4017) * num(({ const Value t4019 = get(o_10783, NM(375), SITE(2117)); !t4019.none() ? t4019 : Value(1.0); }))); set(t4015, NM(30), Value(t4018), SITE(2118)); t4018; });
(void)({ const Value t4020 = ctx_10778; ({ const Value t4021[] = {x_10780, y_10781}; invoke(t4020, NM(187), SITE(2119), t4021, uint32_t(2)); }); });
(void)({ const Value t4022 = ctx_10778; ({ const Value t4023[] = {Value((num(dir_10787) * u_10804)), Value((-u_10804))}; invoke(t4022, NM(188), SITE(2120), t4023, uint32_t(2)); }); });
if (truthy(get(o_10783, NM(376), SITE(2121)))) {
{
double h4_10850 = (num(get(element(get(a2_10784, NM(236), SITE(2122)), 0.0), NM(61), SITE(2123))) * 100.0);
(void)({ const Value t4024 = ctx_10778; ({ const Value t4025[] = {Value(0.0), Value(h4_10850)}; invoke(t4024, NM(187), SITE(2124), t4025, uint32_t(2)); }); });
(void)({ const Value t4026 = ctx_10778; ({ const Value t4027[] = {get(o_10783, NM(376), SITE(2125))}; invoke(t4026, NM(279), SITE(2126), t4027, uint32_t(1)); }); });
(void)({ const Value t4028 = ctx_10778; ({ const Value t4029[] = {Value(0.0), Value((-h4_10850))}; invoke(t4028, NM(187), SITE(2127), t4029, uint32_t(2)); }); });
}
}
(void)({ const Value t4031 = ({ const Value t4030 = TX(225); set(ctx_10778, NM(325), t4030, SITE(2128)); t4030; }); set(ctx_10778, NM(303), t4031, SITE(2129)); t4031; });
Value base11_10806 = get(ctx_10778, NM(30), SITE(2130));
const Value t4034 = listOf(({ const Value t4033 = get(d_10785, NM(189), SITE(2131)); truthy(t4033) ? t4033 : listed({get(d_10785, NM(227), SITE(2132)), ({ const Value t4032[] = {i_10779}; call(G.lowOf_718, undefined, t4032, uint32_t(1)); })}); })); Value topL_10809 = element(t4034, 0.0); Value footL_10810 = element(t4034, 1.0); Value edge8_10811 = ((!truthy(P15_10795) || bare6_10794) ? ink2_10797 : ({ const Value t4035 = Value(function(w305, "", 0, {ctx_10778, topL_10809, footL_10810, fill_10798, pale2_10801, lum2_10799}, 2)); call(t4035, undefined, nullptr, uint32_t(0)); }));
Value roof6_10812 = (truthy(({ const Value t4039 = ({ const Value t4038 = ({ const Value t4037 = P15_10795; !truthy(t4037) ? t4037 : get(P15_10795, NM(13), SITE(2134)); }); !truthy(t4038) ? t4038 : Value(!truthy(get(P15_10795, NM(377), SITE(2135)))); }); !truthy(t4039) ? t4039 : Value(!bare6_10794); })) ? ({ const Value t4036[] = {get(P15_10795, NM(13), SITE(2133))}; call(tone3_10796, undefined, t4036, uint32_t(1)); }) : fill_10798); Value lit8_10813 = ((!truthy(P15_10795) || bare6_10794) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof6_10812, sun_10800, Value(0.0)})}));
if (truthy(({ const Value t4041 = ({ const Value t4040 = lengthOf(lit8_10813, SITE(2136)); !truthy(t4040) ? t4040 : get(o_10783, NM(66), SITE(2137)); }); !truthy(t4041) ? t4041 : Value(less(get(get(o_10783, NM(66), SITE(2138)), NM(152), SITE(2139)), Value(0.03), 1)); }))) {
(void)({ const Value t4042 = lit8_10813; ({ const Value t4043[] = {listed({Value((num(get(get(o_10783, NM(66), SITE(2140)), NM(7), SITE(2141))) * num(dir_10787))), get(get(o_10783, NM(66), SITE(2142)), NM(8), SITE(2143)), get(get(o_10783, NM(66), SITE(2144)), NM(152), SITE(2145)), roof6_10812, get(get(o_10783, NM(66), SITE(2146)), NM(186), SITE(2147)), Value(1.0)})}; invoke(t4042, NM(2), SITE(2148), t4043, uint32_t(1)); }); });
}


Value rgb12_10816 = ({ const Value t4048 = ({ const Value t4046 = ({ const Value t4044 = sun_10800; ({ const Value t4045[] = {regex(TX(310), "gi")}; invoke(t4044, NM(309), SITE(2149), t4045, uint32_t(1)); }); }); ({ const Value t4047[] = {Value(function(w310, "", 1, {}, 2))}; invoke(t4046, NM(16), SITE(2150), t4047, uint32_t(1)); }); }); ({ const Value t4049[] = {TX(1)}; invoke(t4048, NM(17), SITE(2151), t4049, uint32_t(1)); }); }); Value grey2_10817 = (truthy(P15_10795) ? ({ const Value t4050[] = {TX(311)}; call(tone3_10796, undefined, t4050, uint32_t(1)); }) : ink2_10797); Value rubber2_10818 = (!truthy(P15_10795) ? ink2_10797 : Value(function(w311, "", 1, {ctx_10778, tone3_10796}, 2)));










Value open11_10830 = ({ const Value t4051 = get(d_10785, NM(378), SITE(2152)); truthy(t4051) ? t4051 : Value(equal(i_10779, Value(44.0))); }); Value holes2_10831 = (truthy(({ const Value t4053 = open11_10830; !truthy(t4053) ? t4053 : get(p_10786, NM(228), SITE(2154)); })) ? ({ const Value t4052[] = {TX(312)}; construct(global(NM(274), SITE(2153)), t4052, uint32_t(1)); }) : null);
if (truthy(holes2_10831)) {
(void)({ const Value t4054 = holes2_10831; ({ const Value t4055[] = {get(p_10786, NM(228), SITE(2155))}; invoke(t4054, NM(379), SITE(2156), t4055, uint32_t(1)); }); });
}

if (!equal(ctx_10778, G.onto_688)) {
{
(void)(G.onto_688 = ctx_10778);
(G.canvas_689 = (G.canvas_689 + 1.0));
}
}
Value night11_10833 = ({ Value t4057 = (truthy(P15_10795) ? ({ const Value t4056[] = {TX(313)}; call(tone3_10796, undefined, t4056, uint32_t(1)); }) : TX(2)); add(t4057, Value(G.canvas_689)); }); Value inked2_10835 = (truthy(P15_10795) ? grey2_10817 : ink2_10797);

Value lean6_10837 = ({ Value t4061 = ({ const Value t4058 = get(o_10783, NM(380), SITE(2157)); truthy(t4058) ? t4058 : Value(0.0); }); add(t4061, Value(({ Value t4060 = get(a2_10784, NM(244), SITE(2158)); (num(t4060) * (1.0 - num(({ const Value t4059 = get(o_10783, NM(381), SITE(2159)); truthy(t4059) ? t4059 : Value(0.0); })))); }))); });





Value wheel6_10845 = Value(function(w351, "wheel6", 2, {o_10783, ctx_10778, roll6_10805, dir_10787, p_10786, lv_10791, Value(W9_10803), Value(u_10804), base11_10806, P15_10795, rubber2_10818, ink2_10797, tone3_10796, Value(fin2_10793), a2_10784, Value(bare6_10794), Value(tiny_10802)}, 2));

if (({ Value t4062 = get(o_10783, NM(382), SITE(2160)); !equal(t4062, ({ 0.0; undefined; })); })) {
{
(void)({ Value t4064 = ({ Value t4063 = get(a2_10784, NM(236), SITE(2161)); element(t4063, get(o_10783, NM(382), SITE(2162))); }); f351(t4064, get(o_10783, NM(382), SITE(2163)), o_10783, ctx_10778, roll6_10805, dir_10787, p_10786, lv_10791, W9_10803, u_10804, base11_10806, P15_10795, rubber2_10818, ink2_10797, tone3_10796, fin2_10793, a2_10784, bare6_10794, tiny_10802); });
(void)({ const Value t4065 = ctx_10778; invoke(t4065, NM(40), SITE(2164), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t4066 = ctx_10778; invoke(t4066, NM(35), SITE(2165), nullptr, uint32_t(0)); });
(void)f329(o_10783, ctx_10778, lean6_10837, a2_10784, d_10785);
(void)f319(get(p_10786, NM(158), SITE(2166)), (W9_10803 * 0.8), 0.6, undefined, P15_10795, fill_10798, base11_10806, ctx_10778, o_10783, lv_10791, d_10785, edge8_10811, grey2_10817, ink2_10797, u_10804, sun_10800, lum2_10799, topL_10809, footL_10810, rgb12_10816);
(void)({ Value t4067 = get(p_10786, NM(383), SITE(2167)); f304(t4067, (bare6_10794 ? null : G.VOID_683), undefined, undefined, base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804); });
(void)f328(get(p_10786, NM(384), SITE(2168)), lv_10791, tiny_10802, o_10783, fin2_10793, fin_10792, bare6_10794, W9_10803, ink2_10797, ctx_10778, P15_10795, fill_10798, base11_10806, d_10785, tone3_10796, p_10786, inked2_10835, u_10804, grey2_10817, edge8_10811, sun_10800, lum2_10799, topL_10809, footL_10810, rgb12_10816, night11_10833);
(void)({ const Value t4068 = ctx_10778; invoke(t4068, NM(40), SITE(2169), nullptr, uint32_t(0)); });
if (truthy(({ const Value t4069 = lv_10791; !truthy(t4069) ? t4069 : P15_10795; }))) {
for (Walk t4070(get(p_10786, NM(308), SITE(2170))); t4070.next();) { Value q2_11157 = t4070.now();
(void)f234(ctx_10778, q2_11157, base11_10806, tone3_10796, !!truthy(get(o_10783, NM(233), SITE(2171))));
}
} else {
if (truthy(lv_10791)) {
for (Walk t4071(get(p_10786, NM(308), SITE(2172))); t4071.next();) { Value q2_11158 = t4071.now();
{
(void)({ const Value t4072 = base11_10806; set(ctx_10778, NM(30), t4072, SITE(2173)); t4072; });
(void)({ const Value t4073 = fill_10798; set(ctx_10778, NM(289), t4073, SITE(2174)); t4073; });
(void)({ const double t4074 = (2.0 * num(get(q2_11158, NM(61), SITE(2175)))); set(ctx_10778, NM(290), Value(t4074), SITE(2176)); t4074; });
(void)({ const Value t4075 = ctx_10778; invoke(t4075, NM(119), SITE(2177), nullptr, uint32_t(0)); });
(void)({ const Value t4076 = get(q2_11158, NM(117), SITE(2178)); ({ const Value t4077[] = {Value(function(w355, "", 2, {ctx_10778}, 2))}; invoke(t4076, NM(21), SITE(2179), t4077, uint32_t(1)); }); });
(void)({ const Value t4078 = ctx_10778; invoke(t4078, NM(291), SITE(2180), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_10785, NM(177), SITE(2181)), TX(120))) {
{
(void)({ Value t4079 = get(p_10786, NM(353), SITE(2182)); f304(t4079, (bare6_10794 ? null : G.VOID_683), undefined, undefined, base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804); });
(void)f353(a2_10784, wheel6_10845, P15_10795, lv_10791, d_10785, o_10783, ctx_10778, base11_10806, fin_10792);
}
}
(void)({ const Value t4080 = ctx_10778; invoke(t4080, NM(35), SITE(2183), nullptr, uint32_t(0)); });
(void)f329(o_10783, ctx_10778, lean6_10837, a2_10784, d_10785);
if (!tiny_10802) {
(void)f319(get(p_10786, NM(58), SITE(2184)), (W9_10803 * 0.9), 0.8, undefined, P15_10795, fill_10798, base11_10806, ctx_10778, o_10783, lv_10791, d_10785, edge8_10811, grey2_10817, ink2_10797, u_10804, sun_10800, lum2_10799, topL_10809, footL_10810, rgb12_10816);
}
(void)f328(get(p_10786, NM(385), SITE(2185)), lv_10791, tiny_10802, o_10783, fin2_10793, fin_10792, bare6_10794, W9_10803, ink2_10797, ctx_10778, P15_10795, fill_10798, base11_10806, d_10785, tone3_10796, p_10786, inked2_10835, u_10804, grey2_10817, edge8_10811, sun_10800, lum2_10799, topL_10809, footL_10810, rgb12_10816, night11_10833);
(void)({ const Value t4081 = ctx_10778; invoke(t4081, NM(40), SITE(2186), nullptr, uint32_t(0)); });
(void)({ const Value t4082 = ctx_10778; invoke(t4082, NM(35), SITE(2187), nullptr, uint32_t(0)); });
(void)f329(o_10783, ctx_10778, lean6_10837, a2_10784, d_10785);
if (truthy(({ const Value t4083 = get(p_10786, NM(386), SITE(2188)); !truthy(t4083) ? t4083 : lv_10791; }))) {
(void)f304(get(p_10786, NM(386), SITE(2189)), null, Value((W9_10803 * 0.9)), Value((0.75 * fin_10792)), base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804);
}
(void)f324(undefined, o_10783, p_10786, tone3_10796, d_10785, base11_10806, ctx_10778, tiny_10802, ink2_10797, grey2_10817, u_10804, lv_10791, P15_10795, rgb12_10816);
if (truthy(({ const Value t4084 = holes2_10831; !truthy(t4084) ? t4084 : P15_10795; }))) {
{
(void)({ const Value t4085 = ctx_10778; invoke(t4085, NM(35), SITE(2190), nullptr, uint32_t(0)); });
(void)({ const Value t4086 = ctx_10778; ({ const Value t4087[] = {holes2_10831, TX(194)}; invoke(t4086, NM(121), SITE(2191), t4087, uint32_t(2)); }); });
}
}
(void)({ Value t4088 = get(p_10786, NM(143), SITE(2192)); f304(t4088, fill_10798, Value((truthy(P15_10795) ? 0.0 : W9_10803)), undefined, base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804); });
if (truthy(P15_10795)) {
(void)f316(get(p_10786, NM(143), SITE(2193)), Value(1.0), P15_10795, d_10785, ctx_10778, base11_10806, tone3_10796, p_10786, lv_10791, o_10783, px3_10788, a2_10784, i_10779, lit8_10813, topL_10809, footL_10810, lum2_10799, rgb12_10816, sun_10800);
}
(void)({ Value t4089 = get(p_10786, NM(65), SITE(2194)); Value t4090 = G.GLASS_681; f304(t4089, t4090, Value((truthy(lv_10791) ? (W9_10803 * 0.7) : 0.0)), Value((0.7 * fin_10792)), base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804); });
if (truthy(({ const Value t4091 = get(p_10786, NM(312), SITE(2195)); !truthy(t4091) ? t4091 : lv_10791; }))) {
{
(void)({ Value t4093 = get(p_10786, NM(312), SITE(2196)); f304(t4093, (truthy(P15_10795) ? ({ const Value t4092[] = {TX(314)}; call(tone3_10796, undefined, t4092, uint32_t(1)); }) : fill_10798), Value((W9_10803 * 0.6)), Value((0.6 * fin_10792)), base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804); });
if (truthy(({ const Value t4094 = P15_10795; !truthy(t4094) ? t4094 : get(o_10783, NM(233), SITE(2197)); }))) {
{
for (Walk t4095(get(p_10786, NM(354), SITE(2198))); t4095.next();) { Value q2_11161 = t4095.now();
if ((({ Value t4096 = element(get(q2_11161, NM(8), SITE(2199)), 1.0); (num(t4096) - num(element(get(q2_11161, NM(8), SITE(2200)), 0.0))); }) > 1.5)) {
(void)f233(ctx_10778, q2_11161, base11_10806, tone3_10796);
}
}
}
}
}
}
if (truthy(lv_10791)) {
for (Walk t4097(get(p_10786, NM(63), SITE(2201))); t4097.next();) { Value q2_11162 = t4097.now();
if (truthy(P15_10795)) { (void)f232(ctx_10778, q2_11162, base11_10806, tone3_10796, !!truthy(get(o_10783, NM(233), SITE(2202))));
 } else { (void)f304(get(q2_11162, NM(124), SITE(2203)), fill_10798, Value((W9_10803 * 0.6)), Value((0.6 * fin_10792)), base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804);
 }
}
}
if (truthy(({ const Value t4098 = holes2_10831; !truthy(t4098) ? t4098 : P15_10795; }))) {
(void)({ const Value t4099 = ctx_10778; invoke(t4099, NM(40), SITE(2204), nullptr, uint32_t(0)); });
}
(void)f325(get(p_10786, NM(228), SITE(2205)), open11_10830, P15_10795, ctx_10778, d_10785, rgb12_10816, base11_10806, tone3_10796, lv_10791, W9_10803, edge8_10811, o_10783, p_10786, i_10779, fin2_10793, a2_10784, u_10804, grey2_10817, ink2_10797);
if (truthy(({ const Value t4100 = get(p_10786, NM(387), SITE(2206)); !truthy(t4100) ? t4100 : lv_10791; }))) {
(void)({ Value t4102 = get(p_10786, NM(387), SITE(2207)); f304(t4102, (truthy(P15_10795) ? ({ const Value t4101[] = {TX(315)}; call(tone3_10796, undefined, t4101, uint32_t(1)); }) : G.GLASS_681), Value((W9_10803 * 0.5)), Value((0.3 * fin_10792)), base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804); });
}
if (truthy(get(p_10786, NM(356), SITE(2208)))) {
for (Walk t4103(get(p_10786, NM(356), SITE(2209))); t4103.next();) { Value q2_11163 = t4103.now();
{
if (truthy(P15_10795)) {
(void)f221(ctx_10778, q2_11163, base11_10806, rgb12_10816, !!truthy(get(o_10783, NM(233), SITE(2210))));
} else {
if (!equal(get(q2_11163, NM(83), SITE(2211)), TX(212))) {
(void)({ Value t4104 = get(q2_11163, NM(124), SITE(2212)); f304(t4104, G.GLASS_681, undefined, undefined, base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804); });
}
}
}
}
}
if (truthy(({ const Value t4105 = lv_10791; !truthy(t4105) ? t4105 : P15_10795; }))) {
{
Value L5_11164 = (truthy(get(o_10783, NM(233), SITE(2214))) ? get(p_10786, NM(233), SITE(2213)) : p_10786);
if (truthy(get(o_10783, NM(233), SITE(2215)))) {
{
(void)({ const Value t4106 = get(L5_11164, NM(357), SITE(2216)); ({ const Value t4107[] = {Value(function(w356, "", 1, {ctx_10778, rgb12_10816, base11_10806, Value(fin2_10793), Value(u_10804)}, 2))}; invoke(t4106, NM(21), SITE(2217), t4107, uint32_t(1)); }); });
(void)({ const Value t4108 = get(L5_11164, NM(196), SITE(2218)); ({ const Value t4109[] = {Value(function(w357, "", 1, {ctx_10778, rgb12_10816, base11_10806, Value(fin2_10793), Value(u_10804)}, 2))}; invoke(t4108, NM(21), SITE(2219), t4109, uint32_t(1)); }); });
if (truthy(get(L5_11164, NM(360), SITE(2220)))) {
{
(void)({ const double t4110 = (num(base11_10806) * fin2_10793); set(ctx_10778, NM(30), Value(t4110), SITE(2221)); t4110; });
(void)({ const Value t4112 = ({ const Value t4111[] = {TX(316)}; call(tone3_10796, undefined, t4111, uint32_t(1)); }); set(ctx_10778, NM(27), t4112, SITE(2222)); t4112; });
(void)({ const Value t4113 = ctx_10778; ({ const Value t4114[] = {get(L5_11164, NM(360), SITE(2223))}; invoke(t4113, NM(204), SITE(2224), t4114, uint32_t(1)); }); });
}
}
(void)f321(get(L5_11164, NM(359), SITE(2225)), Jmax(1.1, (0.4 * u_10804)), (0.8 * fin_10792), lit8_10813, lum2_10799, ctx_10778, o_10783, u_10804, base11_10806, topL_10809, footL_10810, fill_10798, d_10785);
}
}
(void)({ Value t4115 = get(L5_11164, NM(259), SITE(2226)); f321(t4115, (truthy(get(o_10783, NM(233), SITE(2227))) ? Jmax(1.1, (0.42 * u_10804)) : (equal(lv_10791, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_10792), lit8_10813, lum2_10799, ctx_10778, o_10783, u_10804, base11_10806, topL_10809, footL_10810, fill_10798, d_10785); });
(void)f322(get(L5_11164, NM(388), SITE(2228)), fin_10792, lit8_10813, ctx_10778, lum2_10799, u_10804, base11_10806, topL_10809, footL_10810, fill_10798, d_10785);
if (equal(lv_10791, Value(2.0))) {
(void)({ Value t4116 = get(L5_11164, NM(389), SITE(2229)); f321(t4116, (truthy(get(o_10783, NM(233), SITE(2230))) ? Jmax(0.8, (0.3 * u_10804)) : 0.8), (0.6 * fin2_10793), lit8_10813, lum2_10799, ctx_10778, o_10783, u_10804, base11_10806, topL_10809, footL_10810, fill_10798, d_10785); });
}
(void)f313(get(p_10786, NM(143), SITE(2231)), P15_10795, lv_10791, W9_10803, edge8_10811, ctx_10778, lit8_10813, fin2_10793, u_10804, base11_10806, topL_10809, footL_10810, lum2_10799, fill_10798, d_10785);
}
} else {
if (truthy(P15_10795)) {
{
(void)f313(get(p_10786, NM(143), SITE(2232)), P15_10795, lv_10791, W9_10803, edge8_10811, ctx_10778, lit8_10813, fin2_10793, u_10804, base11_10806, topL_10809, footL_10810, lum2_10799, fill_10798, d_10785);
}
} else {
if (truthy(lv_10791)) {
{
(void)({ Value t4117 = get(p_10786, NM(259), SITE(2233)); f304(t4117, null, Value((equal(lv_10791, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_10792)), base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804); });
(void)f304(get(p_10786, NM(388), SITE(2234)), null, Value(0.9), Value((0.72 * fin_10792)), base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804);
if (equal(lv_10791, Value(2.0))) {
(void)f304(get(p_10786, NM(389), SITE(2235)), null, Value(0.75), Value((0.5 * fin2_10793)), base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804);
}
}
}
}
}
if ((!tiny_10802 || !truthy(get(a2_10784, NM(137), SITE(2236))))) {
{
(void)({ Value t4118 = get(p_10786, NM(390), SITE(2237)); f304(t4118, fill_10798, Value((truthy(P15_10795) ? 0.0 : W9_10803)), undefined, base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804); });
if (truthy(({ const Value t4119 = P15_10795; !truthy(t4119) ? t4119 : get(p_10786, NM(390), SITE(2238)); }))) {
{
(void)f316(get(p_10786, NM(390), SITE(2239)), undefined, P15_10795, d_10785, ctx_10778, base11_10806, tone3_10796, p_10786, lv_10791, o_10783, px3_10788, a2_10784, i_10779, lit8_10813, topL_10809, footL_10810, lum2_10799, rgb12_10816, sun_10800);
(void)f313(get(p_10786, NM(390), SITE(2240)), P15_10795, lv_10791, W9_10803, edge8_10811, ctx_10778, lit8_10813, fin2_10793, u_10804, base11_10806, topL_10809, footL_10810, lum2_10799, fill_10798, d_10785);
}
}
}
}
(void)f328(get(p_10786, NM(391), SITE(2241)), lv_10791, tiny_10802, o_10783, fin2_10793, fin_10792, bare6_10794, W9_10803, ink2_10797, ctx_10778, P15_10795, fill_10798, base11_10806, d_10785, tone3_10796, p_10786, inked2_10835, u_10804, grey2_10817, edge8_10811, sun_10800, lum2_10799, topL_10809, footL_10810, rgb12_10816, night11_10833);
if (truthy(get(o_10783, NM(98), SITE(2242)))) {
(void)f304(get(p_10786, NM(145), SITE(2243)), fill_10798, Value(W9_10803), undefined, base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804);
}

Value stops2_10848 = ({ const Value t4121 = get(o_10783, NM(392), SITE(2244)); !truthy(t4121) ? t4121 : Value(!truthy(({ const Value t4120 = get(d_10785, NM(393), SITE(2245)); !truthy(t4120) ? t4120 : Value(!truthy(get(o_10783, NM(98), SITE(2246)))); }))); });
if (truthy(get(p_10786, NM(394), SITE(2247)))) {
(void)({ Value t4126 = get(p_10786, NM(394), SITE(2248)); Value t4127 = (truthy(stops2_10848) ? TX(317) : (truthy(get(o_10783, NM(98), SITE(2251))) ? TX(318) : (truthy(P15_10795) ? ({ Value t4125 = element(({ const Value t4122[] = {i_10779}; call(G.tailAt_716, undefined, t4122, uint32_t(1)); }), 1.0); f358(t4125, 11.0, ({ const Value t4123 = (truthy(get(o_10783, NM(233), SITE(2249))) ? listed({TX(319), TX(320), TX(321), TX(322), TX(323)}) : listed({TX(324), TX(325), TX(326)})); ({ const Value t4124[] = {Value(function(w360, "", 1, {P15_10795}, 2))}; invoke(t4123, NM(16), SITE(2250), t4124, uint32_t(1)); }); }), ctx_10778, tone3_10796); }) : TX(327)))); f304(t4126, t4127, Value((equal(lv_10791, Value(2.0)) ? 0.8 : 0.0)), Value(0.8), base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804); });
}
if (truthy(get(p_10786, NM(255), SITE(2252)))) {
(void)({ Value t4129 = get(p_10786, NM(255), SITE(2253)); Value t4130 = (truthy(get(o_10783, NM(98), SITE(2256))) ? TX(328) : (truthy(P15_10795) ? ({ Value t4128 = element(get(d_10785, NM(133), SITE(2254)), 1.0); f358(t4128, 13.0, (truthy(get(o_10783, NM(233), SITE(2255))) ? listed({TX(329), TX(330), TX(331), TX(332), TX(333)}) : listed({TX(334), TX(335), TX(336)})), ctx_10778, tone3_10796); }) : (equal(lv_10791, Value(2.0)) ? TX(337) : null))); f304(t4129, t4130, Value((truthy(lv_10791) ? 0.8 : 0.0)), Value((0.7 * fin_10792)), base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804); });
}
if (truthy(({ const Value t4131 = get(p_10786, NM(395), SITE(2257)); !truthy(t4131) ? t4131 : Value(equal(lv_10791, Value(2.0))); }))) {
(void)({ Value t4133 = get(p_10786, NM(395), SITE(2258)); f304(t4133, (truthy(get(o_10783, NM(98), SITE(2259))) ? TX(338) : ({ const Value t4132[] = {TX(339)}; call(tone3_10796, undefined, t4132, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_10793)), base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804); });
}
if (truthy(({ const Value t4135 = ({ const Value t4134 = get(p_10786, NM(24), SITE(2260)); !truthy(t4134) ? t4134 : P15_10795; }); !truthy(t4135) ? t4135 : lv_10791; }))) {
{
(void)({ const Value t4136 = base11_10806; set(ctx_10778, NM(30), t4136, SITE(2261)); t4136; });
(void)({ const Value t4138 = ({ const Value t4137[] = {TX(340)}; call(tone3_10796, undefined, t4137, uint32_t(1)); }); set(ctx_10778, NM(27), t4138, SITE(2262)); t4138; });
(void)({ const Value t4139 = ctx_10778; ({ const Value t4140[] = {get(p_10786, NM(24), SITE(2263))}; invoke(t4139, NM(204), SITE(2264), t4140, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4141 = get(p_10786, NM(396), SITE(2265)); !truthy(t4141) ? t4141 : lv_10791; }))) {
(void)({ Value t4143 = get(p_10786, NM(396), SITE(2266)); f304(t4143, (truthy(P15_10795) ? ({ const Value t4142[] = {TX(341)}; call(tone3_10796, undefined, t4142, uint32_t(1)); }) : TX(342)), Value(0.7), Value((0.5 * fin_10792)), base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804); });
}
if (truthy(lv_10791)) {
{
(void)({ Value t4146 = get(p_10786, NM(397), SITE(2267)); f304(t4146, (truthy(({ const Value t4145 = get(d_10785, NM(398), SITE(2269)); !truthy(t4145) ? t4145 : P15_10795; })) ? ({ const Value t4144[] = {get(d_10785, NM(398), SITE(2268))}; call(tone3_10796, undefined, t4144, uint32_t(1)); }) : fill_10798), Value(0.9), Value((0.85 * fin_10792)), base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804); });
if (truthy(({ const Value t4147 = P15_10795; !truthy(t4147) ? t4147 : get(p_10786, NM(397), SITE(2270)); }))) {
{
Value B14_11174 = ({ const Value t4156 = ({ const Value t4154 = ({ const Value t4152 = ({ const Value t4150 = ({ const Value t4148 = Value(array()); ({ const Value t4149[] = {get(d_10785, NM(397), SITE(2271))}; invoke(t4148, NM(358), SITE(2272), t4149, uint32_t(1)); }); }); ({ const Value t4151[] = {TX(67)}; invoke(t4150, NM(17), SITE(2273), t4151, uint32_t(1)); }); }); ({ const Value t4153[] = {regex(TX(343), "")}; invoke(t4152, NM(20), SITE(2274), t4153, uint32_t(1)); }); }); ({ const Value t4155[] = {Value(function(w361, "", 1, {}, 2))}; invoke(t4154, NM(70), SITE(2275), t4155, uint32_t(1)); }); }); ({ const Value t4157[] = {Value(function(w362, "", 1, {}, 2))}; invoke(t4156, NM(16), SITE(2276), t4157, uint32_t(1)); }); }); double y02_11175 = num(({ const Value t4158 = global(NM(14), SITE(2277)); ({ Arr* t4159 = array(1); spread(t4159, B14_11174); const Value t4159r = invoke(t4158, NM(134), SITE(2278), t4159->a, uint32_t(t4159->n)); keep(t4159); t4159r; }); })); double y12_11176 = num(({ const Value t4160 = global(NM(14), SITE(2279)); ({ Arr* t4161 = array(1); spread(t4161, B14_11174); const Value t4161r = invoke(t4160, NM(130), SITE(2280), t4161->a, uint32_t(t4161->n)); keep(t4161); t4161r; }); })); Value g_11177 = ({ const Value t4162 = ctx_10778; ({ const Value t4163[] = {Value(0.0), Value(y12_11176), Value(0.0), Value(y02_11175)}; invoke(t4162, NM(301), SITE(2281), t4163, uint32_t(4)); }); });
(void)({ const Value t4164 = g_11177; ({ const Value t4165[] = {Value(0.0), glue({TX(218), rgb12_10816, TX(344)})}; invoke(t4164, NM(45), SITE(2282), t4165, uint32_t(2)); }); });
(void)({ const Value t4166 = g_11177; ({ const Value t4167[] = {Value(0.35), glue({TX(218), rgb12_10816, TX(345)})}; invoke(t4166, NM(45), SITE(2283), t4167, uint32_t(2)); }); });
(void)({ const Value t4168 = g_11177; ({ const Value t4169[] = {Value(0.55), TX(346)}; invoke(t4168, NM(45), SITE(2284), t4169, uint32_t(2)); }); });
(void)({ const Value t4170 = g_11177; ({ const Value t4171[] = {Value(1.0), TX(347)}; invoke(t4170, NM(45), SITE(2285), t4171, uint32_t(2)); }); });
(void)({ const Value t4172 = base11_10806; set(ctx_10778, NM(30), t4172, SITE(2286)); t4172; });
(void)({ const Value t4173 = g_11177; set(ctx_10778, NM(27), t4173, SITE(2287)); t4173; });
(void)({ const Value t4174 = ctx_10778; ({ const Value t4175[] = {get(p_10786, NM(397), SITE(2288))}; invoke(t4174, NM(204), SITE(2289), t4175, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t4176 = lv_10791; !truthy(t4176) ? t4176 : get(p_10786, NM(323), SITE(2290)); }))) {
{
(void)({ Value t4178 = get(p_10786, NM(323), SITE(2291)); f304(t4178, (truthy(P15_10795) ? ({ const Value t4177[] = {TX(314)}; call(tone3_10796, undefined, t4177, uint32_t(1)); }) : fill_10798), Value((W9_10803 * 0.6)), Value((0.6 * fin_10792)), base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804); });
if (truthy(({ const Value t4179 = P15_10795; !truthy(t4179) ? t4179 : get(o_10783, NM(233), SITE(2292)); }))) {
{
for (Walk t4180(get(p_10786, NM(355), SITE(2293))); t4180.next();) { Value q2_11180 = t4180.now();
if ((({ Value t4181 = element(get(q2_11180, NM(8), SITE(2294)), 1.0); (num(t4181) - num(element(get(q2_11180, NM(8), SITE(2295)), 0.0))); }) > 1.5)) {
(void)f233(ctx_10778, q2_11180, base11_10806, tone3_10796);
}
}
}
}
}
}
if (truthy(({ const Value t4183 = get(p_10786, NM(394), SITE(2296)); !truthy(t4183) ? t4183 : ({ const Value t4182 = stops2_10848; truthy(t4182) ? t4182 : get(o_10783, NM(98), SITE(2297)); }); }))) {
{
const Value t4185 = listOf(({ const Value t4184[] = {i_10779}; call(G.tailAt_716, undefined, t4184, uint32_t(1)); })); Value X_11181 = element(t4185, 0.0); Value Y_11182 = element(t4185, 1.0); Value hot3_11183 = stops2_10848; double r4_11184 = ({ double t4186 = (truthy(hot3_11183) ? 26.0 : 13.0); Jmax(t4186, ((truthy(hot3_11183) ? 8.0 : 3.6) / u_10804)); }); Value g_11185 = ({ const Value t4187 = ctx_10778; ({ const Value t4188[] = {X_11181, Y_11182, Value(0.0), X_11181, Y_11182, Value(r4_11184)}; invoke(t4187, NM(44), SITE(2298), t4188, uint32_t(6)); }); });
for (Walk t4189((truthy(hot3_11183) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t4189.next();) { const Value t4190 = listOf(t4189.now()); Value q2_11186 = element(t4190, 0.0); Value v_11187 = element(t4190, 1.0);
(void)({ const Value t4191 = g_11185; ({ const Value t4192[] = {q2_11186, glue({TX(348), Value((truthy(hot3_11183) ? 66.0 : 48.0)), TX(1), Value((truthy(hot3_11183) ? 52.0 : 40.0)), TX(1), v_11187, TX(22)})}; invoke(t4191, NM(45), SITE(2299), t4192, uint32_t(2)); }); });
}
(void)({ const Value t4193 = base11_10806; set(ctx_10778, NM(30), t4193, SITE(2300)); t4193; });
(void)({ const Value t4194 = g_11185; set(ctx_10778, NM(27), t4194, SITE(2301)); t4194; });
(void)({ const Value t4195 = ctx_10778; ({ const Value t4196[] = {Value((num(X_11181) - r4_11184)), Value((num(Y_11182) - r4_11184)), Value((2.0 * r4_11184)), Value((2.0 * r4_11184))}; invoke(t4195, NM(46), SITE(2302), t4196, uint32_t(4)); }); });
if (truthy(hot3_11183)) {
{
(void)({ const Value t4197 = TX(349); set(ctx_10778, NM(27), t4197, SITE(2303)); t4197; });
double c2_11188 = Jmax(2.4, (1.1 / u_10804)); double h4_11189 = Jmax(5.0, (1.7 / u_10804));
(void)({ const Value t4198 = ctx_10778; ({ const Value t4199[] = {Value((num(X_11181) - c2_11188)), Value((num(Y_11182) - h4_11189)), Value((2.0 * c2_11188)), Value((2.0 * h4_11189))}; invoke(t4198, NM(46), SITE(2304), t4199, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t4200 = get(o_10783, NM(399), SITE(2305)); !truthy(t4200) ? t4200 : get(d_10785, NM(133), SITE(2306)); }))) {
{
const Value t4201 = listOf(get(d_10785, NM(133), SITE(2307))); Value X_11190 = element(t4201, 0.0); Value Y_11191 = element(t4201, 1.0); double r4_11192 = Jmax(30.0, (9.0 / u_10804)); Value g_11193 = ({ const Value t4202 = ctx_10778; ({ const Value t4203[] = {X_11190, Y_11191, Value(0.0), X_11190, Y_11191, Value(r4_11192)}; invoke(t4202, NM(44), SITE(2308), t4203, uint32_t(6)); }); });
for (Walk t4204(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.2), Value(0.8)}), listed({Value(0.45), Value(0.26)}), listed({Value(1.0), Value(0.0)})})); t4204.next();) { const Value t4205 = listOf(t4204.now()); Value q2_11194 = element(t4205, 0.0); Value v_11195 = element(t4205, 1.0);
(void)({ const Value t4206 = g_11193; ({ const Value t4207[] = {q2_11194, glue({TX(350), v_11195, TX(22)})}; invoke(t4206, NM(45), SITE(2309), t4207, uint32_t(2)); }); });
}
(void)({ const Value t4208 = base11_10806; set(ctx_10778, NM(30), t4208, SITE(2310)); t4208; });
(void)({ const Value t4209 = g_11193; set(ctx_10778, NM(27), t4209, SITE(2311)); t4209; });
(void)({ const Value t4210 = ctx_10778; ({ const Value t4211[] = {Value((num(X_11190) - r4_11192)), Value((num(Y_11191) - r4_11192)), Value((2.0 * r4_11192)), Value((2.0 * r4_11192))}; invoke(t4210, NM(46), SITE(2312), t4211, uint32_t(4)); }); });
}
}
(void)({ const Value t4212 = ctx_10778; invoke(t4212, NM(40), SITE(2313), nullptr, uint32_t(0)); });
if (equal(get(d_10785, NM(177), SITE(2314)), TX(120))) {
(void)f353(a2_10784, wheel6_10845, P15_10795, lv_10791, d_10785, o_10783, ctx_10778, base11_10806, fin_10792);
}
(void)({ const Value t4213 = ctx_10778; invoke(t4213, NM(35), SITE(2315), nullptr, uint32_t(0)); });
(void)f329(o_10783, ctx_10778, lean6_10837, a2_10784, d_10785);
if (truthy(({ const bool t4214 = (!tiny_10802 || !truthy(get(a2_10784, NM(137), SITE(2316)))); t4214 ? Value(t4214) : get(d_10785, NM(400), SITE(2317)); }))) {
(void)f319(get(p_10786, NM(159), SITE(2318)), W9_10803, 1.0, undefined, P15_10795, fill_10798, base11_10806, ctx_10778, o_10783, lv_10791, d_10785, edge8_10811, grey2_10817, ink2_10797, u_10804, sun_10800, lum2_10799, topL_10809, footL_10810, rgb12_10816);
}
if (truthy(({ const Value t4216 = get(p_10786, NM(36), SITE(2319)); !truthy(t4216) ? t4216 : ({ const bool t4215 = (!tiny_10802 || !truthy(get(a2_10784, NM(137), SITE(2320)))); t4215 ? Value(t4215) : get(d_10785, NM(400), SITE(2321)); }); }))) {
{
(void)({ Value t4218 = get(p_10786, NM(36), SITE(2322)); f304(t4218, (truthy(P15_10795) ? ({ const Value t4217[] = {TX(351)}; call(tone3_10796, undefined, t4217, uint32_t(1)); }) : fill_10798), Value(W9_10803), Value(1.0), base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804); });
if (truthy(P15_10795)) {
{
Value g_11196 = ({ const Value t4219 = ctx_10778; ({ const Value t4220[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t4219, NM(301), SITE(2323), t4220, uint32_t(4)); }); });
(void)({ const Value t4221 = g_11196; ({ const Value t4222[] = {Value(0.0), TX(308)}; invoke(t4221, NM(45), SITE(2324), t4222, uint32_t(2)); }); });
(void)({ const Value t4223 = g_11196; ({ const Value t4224[] = {Value(1.0), TX(352)}; invoke(t4223, NM(45), SITE(2325), t4224, uint32_t(2)); }); });
(void)({ const Value t4225 = base11_10806; set(ctx_10778, NM(30), t4225, SITE(2326)); t4225; });
(void)({ const Value t4226 = g_11196; set(ctx_10778, NM(27), t4226, SITE(2327)); t4226; });
(void)({ const Value t4227 = ctx_10778; ({ const Value t4228[] = {get(p_10786, NM(36), SITE(2328))}; invoke(t4227, NM(204), SITE(2329), t4228, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_10791)) {
(void)f304(get(p_10786, NM(401), SITE(2330)), null, Value(0.85), Value((0.6 * fin_10792)), base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804);
}
(void)f328(get(p_10786, NM(402), SITE(2331)), lv_10791, tiny_10802, o_10783, fin2_10793, fin_10792, bare6_10794, W9_10803, ink2_10797, ctx_10778, P15_10795, fill_10798, base11_10806, d_10785, tone3_10796, p_10786, inked2_10835, u_10804, grey2_10817, edge8_10811, sun_10800, lum2_10799, topL_10809, footL_10810, rgb12_10816, night11_10833);
if (!equal(get(o_10783, NM(362), SITE(2332)), Value(false))) {
{
if (truthy(get(p_10786, NM(311), SITE(2333)))) {
{
Value q2_11197 = (truthy(({ const Value t4229 = get(o_10783, NM(403), SITE(2335)); !truthy(t4229) ? t4229 : Value(less(get(get(o_10783, NM(403), SITE(2336)), NM(145), SITE(2337)), Value(0.01), 1)); })) ? get(o_10783, NM(403), SITE(2334)) : null); Value a3_11198 = ({ const Value t4231 = q2_11197; !truthy(t4231) ? t4231 : ({ const Value t4230[] = {get(p_10786, NM(361), SITE(2338)), q2_11197}; call(G.greets_634, undefined, t4230, uint32_t(2)); }); }); Value L5_11199 = (truthy(q2_11197) ? ({ const Value t4232[] = {get(p_10786, NM(361), SITE(2339)), made(SHAPE(46), {a3_11198})}; call(G.lines_646, undefined, t4232, uint32_t(2)); }) : get(p_10786, NM(311), SITE(2340))); Value w_11200 = G.LEATHERS_727;
(void)({ const Value t4233 = base11_10806; set(ctx_10778, NM(30), t4233, SITE(2341)); t4233; });
if (truthy(({ const Value t4236 = ({ const Value t4235 = ({ const Value t4234 = q2_11197; !truthy(t4234) ? t4234 : Value(!truthy(get(q2_11197, NM(404), SITE(2342)))); }); !truthy(t4235) ? t4235 : Value(less(get(q2_11197, NM(145), SITE(2343)), Value(0.3), 1)); }); !truthy(t4236) ? t4236 : Value(!tiny_10802); }))) {
{
(void)({ const Value t4238 = ({ const Value t4237[] = {get(w_11200, NM(405), SITE(2344))}; call(tone3_10796, undefined, t4237, uint32_t(1)); }); set(ctx_10778, NM(27), t4238, SITE(2345)); t4238; });
for (Walk t4239(({ const Value t4240[] = {a3_11198, get(q2_11197, NM(145), SITE(2346))}; call(G.fingers_728, undefined, t4240, uint32_t(2)); })); t4239.next();) { Value f3_11201 = t4239.now();
(void)({ const Value t4241 = ctx_10778; ({ const Value t4242[] = {f3_11201}; invoke(t4241, NM(204), SITE(2347), t4242, uint32_t(1)); }); });
}
}
}
(void)({ Value t4249 = (truthy(P15_10795) ? made(SHAPE(47), {({ const Value t4243[] = {get(w_11200, NM(406), SITE(2348))}; call(tone3_10796, undefined, t4243, uint32_t(1)); }), ({ const Value t4244[] = {get(w_11200, NM(407), SITE(2349))}; call(tone3_10796, undefined, t4244, uint32_t(1)); }), ({ const Value t4245[] = {get(w_11200, NM(408), SITE(2350))}; call(tone3_10796, undefined, t4245, uint32_t(1)); }), ({ const Value t4246[] = {get(w_11200, NM(405), SITE(2351))}; call(tone3_10796, undefined, t4246, uint32_t(1)); }), ({ const Value t4247[] = {get(w_11200, NM(248), SITE(2352))}; call(tone3_10796, undefined, t4247, uint32_t(1)); })}) : made(SHAPE(47), {G.SUIT_699, G.SUIT_699, G.TYRE_682, G.TYRE_682, G.TYRE_682})); f198(ctx_10778, L5_11199, t4249, made(SHAPE(48), {(tiny_10802 ? ink2_10797 : null), grey2_10817, Value(Jmax(0.45, (0.5 / u_10804))), (truthy(({ const Value t4248 = lv_10791; !truthy(t4248) ? t4248 : P15_10795; })) ? glue({TX(218), rgb12_10816, TX(353)}) : null)})); });
}
}
if (truthy(({ const Value t4250 = get(d_10785, NM(310), SITE(2353)); !truthy(t4250) ? t4250 : Value(equal(element(get(d_10785, NM(310), SITE(2354)), 3.0), TX(265))); }))) {
(void)({ Value t4255 = get(p_10786, NM(361), SITE(2355)); Value t4256 = made(SHAPE(49), {(truthy(P15_10795) ? ({ const Value t4251[] = {TX(354)}; call(tone3_10796, undefined, t4251, uint32_t(1)); }) : fill_10798), ink2_10797, (truthy(P15_10795) ? ({ const Value t4252[] = {({ const Value t4253 = get(d_10785, NM(297), SITE(2356)); truthy(t4253) ? t4253 : TX(355); })}; call(tone3_10796, undefined, t4252, uint32_t(1)); }) : ({ const Value t4254 = get(d_10785, NM(297), SITE(2357)); truthy(t4254) ? t4254 : TX(355); }))}); f195(ctx_10778, t4255, t4256, made(SHAPE(50), {(tiny_10802 ? ink2_10797 : null), grey2_10817, Value(Jmax(0.45, (0.5 / u_10804))), Value(1.0), Value(less(lv_10791, Value(0.0), 1)), G.GLASS_681})); });
} else {
if (truthy(get(d_10785, NM(310), SITE(2358)))) {
{
const Value t4257 = listOf(get(d_10785, NM(310), SITE(2359))); Value t_11202 = element(t4257, 2.0); Value kind3_11203 = element(t4257, 3.0); const Value t4260 = listOf(({ const Value t4258 = get(a2_10784, NM(281), SITE(2360)); ({ const Value t4259[] = {Value(function(w363, "", 1, {}, 2))}; invoke(t4258, NM(16), SITE(2361), t4259, uint32_t(1)); }); })); Value hx7_11204 = element(t4260, 0.0); Value hy2_11205 = element(t4260, 1.0);
(void)({ const Value t4261 = ctx_10778; invoke(t4261, NM(35), SITE(2362), nullptr, uint32_t(0)); });
(void)({ const Value t4262 = ctx_10778; ({ const Value t4263[] = {hx7_11204, hy2_11205}; invoke(t4262, NM(187), SITE(2363), t4263, uint32_t(2)); }); });
(void)({ const Value t4264 = ctx_10778; ({ const Value t4265[] = {Value((-num(t_11202)))}; invoke(t4264, NM(279), SITE(2364), t4265, uint32_t(1)); }); });
(void)({ const Value t4266 = ctx_10778; ({ const Value t4267[] = {Value(0.94), Value(0.94)}; invoke(t4266, NM(188), SITE(2365), t4267, uint32_t(2)); }); });
(void)({ Value t4268 = call(G.HAT_701, undefined, nullptr, uint32_t(0)); f304(t4268, (tiny_10802 ? ink2_10797 : f312(P15_10795, tone3_10796, d_10785)), Value((W9_10803 * 0.9)), undefined, base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804); });
if (truthy(lv_10791)) {
(void)({ Value t4269 = call(G.VISOR2_702, undefined, nullptr, uint32_t(0)); f304(t4269, G.GLASS_681, Value((W9_10803 * 0.6)), Value((0.8 * fin_10792)), base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804); });
}
if (truthy(kind3_11203)) {
(void)({ Value t4270 = call(G.PEAK_703, undefined, nullptr, uint32_t(0)); f304(t4270, f312(P15_10795, tone3_10796, d_10785), Value((W9_10803 * 0.8)), undefined, base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804); });
}
(void)({ const Value t4271 = ctx_10778; invoke(t4271, NM(40), SITE(2366), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f328(get(p_10786, NM(409), SITE(2367)), lv_10791, tiny_10802, o_10783, fin2_10793, fin_10792, bare6_10794, W9_10803, ink2_10797, ctx_10778, P15_10795, fill_10798, base11_10806, d_10785, tone3_10796, p_10786, inked2_10835, u_10804, grey2_10817, edge8_10811, sun_10800, lum2_10799, topL_10809, footL_10810, rgb12_10816, night11_10833);
if (truthy(get(o_10783, NM(98), SITE(2368)))) {
(void)f328(get(p_10786, NM(410), SITE(2369)), lv_10791, tiny_10802, o_10783, fin2_10793, fin_10792, bare6_10794, W9_10803, ink2_10797, ctx_10778, P15_10795, fill_10798, base11_10806, d_10785, tone3_10796, p_10786, inked2_10835, u_10804, grey2_10817, edge8_10811, sun_10800, lum2_10799, topL_10809, footL_10810, rgb12_10816, night11_10833);
}
if (truthy(get(a2_10784, NM(411), SITE(2370)))) {
{
Value q2_11207 = get(a2_10784, NM(411), SITE(2371)); double X_11208 = (num(get(q2_11207, NM(7), SITE(2372))) * 100.0); double Y_11209 = (num(get(q2_11207, NM(8), SITE(2373))) * 100.0); double R6_11210 = (num(get(q2_11207, NM(61), SITE(2374))) * 100.0); Value t_11211 = ({ const Value t4272 = get(o_10783, NM(411), SITE(2375)); !t4272.none() ? t4272 : roll6_10805; }); Value s2_11212 = ({ const Value t4273 = get(o_10783, NM(412), SITE(2376)); truthy(t4273) ? t4273 : Value(0.0); });
(void)({ const Value t4274 = grey2_10817; set(ctx_10778, NM(289), t4274, SITE(2377)); t4274; });
if (less(s2_11212, Value(1.0), 0)) {
for (Walk t4275((truthy(lv_10791) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t4275.next();) { Value tip2_11213 = t4275.now();
{
(void)({ const Value t4276 = ctx_10778; invoke(t4276, NM(119), SITE(2378), nullptr, uint32_t(0)); });
{ double n3_11214 = 0.0;
for (; ({ double t4278 = n3_11214; less(Value(t4278), get(q2_11207, NM(413), SITE(2379)), 0); }); (n3_11214 = (n3_11214 + 1.0))) {
{
double h4_11215 = std::cos(num(add(t_11211, Value(({ double t4280 = ({ double t4279 = n3_11214; (t4279 * G.TAU6_678); }); (t4280 / num(get(q2_11207, NM(413), SITE(2380)))); }))))); double z_11216 = std::fabs(std::sin(num(add(t_11211, Value(({ double t4282 = ({ double t4281 = n3_11214; (t4281 * G.TAU6_678); }); (t4282 / num(get(q2_11207, NM(413), SITE(2381)))); })))))); double e_11217 = (R6_11210 * h4_11215);
if ((std::fabs(e_11217) < 12.0)) {
continue;
}
double c2_11218 = (6.5 + (4.0 * z_11216)); double f3_11219 = (((e_11217 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_11215) * 1.5))); double g_11220 = (e_11217 - f3_11219);
if (truthy(tip2_11213)) {
{
(void)({ const Value t4283 = ctx_10778; ({ const Value t4284[] = {Value((X_11208 - (c2_11218 * 0.62))), Value((Y_11209 + g_11220))}; invoke(t4283, NM(326), SITE(2382), t4284, uint32_t(2)); }); });
(void)({ const Value t4285 = ctx_10778; ({ const Value t4286[] = {Value((X_11208 - (c2_11218 * 0.5))), Value((Y_11209 + e_11217)), Value(X_11208), Value((Y_11209 + e_11217))}; invoke(t4285, NM(327), SITE(2383), t4286, uint32_t(4)); }); });
(void)({ const Value t4287 = ctx_10778; ({ const Value t4288[] = {Value((X_11208 + (c2_11218 * 0.4))), Value((Y_11209 + e_11217)), Value((X_11208 + (c2_11218 * 0.5))), Value((Y_11209 + g_11220))}; invoke(t4287, NM(327), SITE(2384), t4288, uint32_t(4)); }); });
(void)({ const Value t4289 = ctx_10778; invoke(t4289, NM(277), SITE(2385), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t4290 = ctx_10778; ({ const Value t4291[] = {Value((X_11208 - 4.0)), Value((Y_11209 + (e_11217 * 0.1)))}; invoke(t4290, NM(326), SITE(2386), t4291, uint32_t(2)); }); });
(void)({ const Value t4292 = ctx_10778; ({ const Value t4293[] = {Value((X_11208 - 4.0)), Value((Y_11209 + (e_11217 * 0.25))), Value((X_11208 - (c2_11218 * 1.25))), Value((Y_11209 + (e_11217 * 0.4))), Value((X_11208 - c2_11218)), Value((Y_11209 + (e_11217 * 0.66)))}; invoke(t4292, NM(338), SITE(2387), t4293, uint32_t(6)); }); });
(void)({ const Value t4294 = ctx_10778; ({ const Value t4295[] = {Value((X_11208 - (c2_11218 * 0.72))), Value((Y_11209 + e_11217)), Value(X_11208), Value((Y_11209 + e_11217))}; invoke(t4294, NM(327), SITE(2388), t4295, uint32_t(4)); }); });
(void)({ const Value t4296 = ctx_10778; ({ const Value t4297[] = {Value((X_11208 + (c2_11218 * 0.5))), Value((Y_11209 + e_11217)), Value((X_11208 + (c2_11218 * 0.62))), Value((Y_11209 + (e_11217 * 0.66)))}; invoke(t4296, NM(327), SITE(2389), t4297, uint32_t(4)); }); });
(void)({ const Value t4298 = ctx_10778; ({ const Value t4299[] = {Value((X_11208 + (c2_11218 * 0.75))), Value((Y_11209 + (e_11217 * 0.4))), Value((X_11208 + 4.0)), Value((Y_11209 + (e_11217 * 0.25))), Value((X_11208 + 4.0)), Value((Y_11209 + (e_11217 * 0.1)))}; invoke(t4298, NM(338), SITE(2390), t4299, uint32_t(6)); }); });
(void)({ const Value t4300 = ctx_10778; invoke(t4300, NM(277), SITE(2391), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_11213)) {
{
if (truthy(P15_10795)) {
{
(void)({ const double t4301 = (num(base11_10806) * (1.0 - num(s2_11212))); set(ctx_10778, NM(30), Value(t4301), SITE(2392)); t4301; });
(void)({ const Value t4303 = ({ const Value t4302[] = {TX(356)}; call(tone3_10796, undefined, t4302, uint32_t(1)); }); set(ctx_10778, NM(27), t4303, SITE(2393)); t4303; });
(void)({ const Value t4304 = ctx_10778; invoke(t4304, NM(204), SITE(2394), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t4305 = (num(base11_10806) * (1.0 - num(s2_11212))); set(ctx_10778, NM(30), Value(t4305), SITE(2395)); t4305; });
(void)({ const Value t4307 = (truthy(P15_10795) ? ({ const Value t4306[] = {TX(357)}; call(tone3_10796, undefined, t4306, uint32_t(1)); }) : fill_10798); set(ctx_10778, NM(27), t4307, SITE(2396)); t4307; });
(void)({ const Value t4308 = ctx_10778; invoke(t4308, NM(204), SITE(2397), nullptr, uint32_t(0)); });
(void)f303(Value((W9_10803 * 0.9)), Value((0.9 * (1.0 - num(s2_11212)))), u_10804, ctx_10778, base11_10806);
(void)({ const Value t4309 = ctx_10778; invoke(t4309, NM(291), SITE(2398), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_11212, Value(0.0), 1)) {
{
(void)({ const Value t4310 = ctx_10778; invoke(t4310, NM(119), SITE(2399), nullptr, uint32_t(0)); });
(void)({ const Value t4311 = ctx_10778; ({ const Value t4312[] = {Value(X_11208), Value(Y_11209), Value(7.0), Value(R6_11210), Value(0.0), Value(0.0), Value(G.TAU6_678)}; invoke(t4311, NM(324), SITE(2400), t4312, uint32_t(7)); }); });
(void)f303(Value(0.8), Value((0.45 * num(s2_11212))), u_10804, ctx_10778, base11_10806);
(void)({ const Value t4313 = ctx_10778; invoke(t4313, NM(291), SITE(2401), nullptr, uint32_t(0)); });
(void)({ const Value t4314 = ctx_10778; invoke(t4314, NM(119), SITE(2402), nullptr, uint32_t(0)); });
(void)({ const Value t4315 = ctx_10778; ({ const Value t4316[] = {Value(X_11208), Value((Y_11209 - R6_11210))}; invoke(t4315, NM(326), SITE(2403), t4316, uint32_t(2)); }); });
(void)({ const Value t4317 = ctx_10778; ({ const Value t4318[] = {Value(X_11208), Value((Y_11209 + R6_11210))}; invoke(t4317, NM(276), SITE(2404), t4318, uint32_t(2)); }); });
(void)f303(Value(2.2), Value((0.22 * num(s2_11212))), u_10804, ctx_10778, base11_10806);
(void)({ const Value t4319 = ctx_10778; invoke(t4319, NM(291), SITE(2405), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t4320 = ctx_10778; invoke(t4320, NM(40), SITE(2406), nullptr, uint32_t(0)); });
(void)({ const Value t4321 = ctx_10778; invoke(t4321, NM(40), SITE(2407), nullptr, uint32_t(0)); });
return undefined;
}
Value w301(const Call& c) { (void)c;  return Value(f301(c[0], c[1], c[2], c[3], c[4], c[5])); }
// dots3 24924
Value f349(double n3_11111, double R6_11112, double h4_11113, Value c2_11114, double off3_11115, Value ctx_10778, Value tone3_10796, Value base11_10806, Value blur3_11102) { Globals& G = *now_; if (missing(off3_11115)) off3_11115 = 0.0; 
(void)({ const Value t5403 = ctx_10778; invoke(t5403, NM(119), SITE(3230), nullptr, uint32_t(0)); });
{ double k2_11116 = 0.0;
for (; (k2_11116 < n3_11111); (k2_11116 = (k2_11116 + 1.0))) {
{
double t_11117 = (({ double t5405 = (k2_11116 + off3_11115); (t5405 * G.TAU6_678); }) / n3_11111);
(void)({ const Value t5406 = ctx_10778; ({ const Value t5407[] = {Value(((R6_11112 * std::cos(t_11117)) + h4_11113)), Value((R6_11112 * std::sin(t_11117)))}; invoke(t5406, NM(326), SITE(3231), t5407, uint32_t(2)); }); });
(void)({ const Value t5408 = ctx_10778; ({ const Value t5409[] = {Value((R6_11112 * std::cos(t_11117))), Value((R6_11112 * std::sin(t_11117))), Value(h4_11113), Value(0.0), Value(G.TAU6_678)}; invoke(t5408, NM(275), SITE(3232), t5409, uint32_t(5)); }); });
}
} }
(void)({ const Value t5411 = ({ const Value t5410[] = {c2_11114}; call(tone3_10796, undefined, t5410, uint32_t(1)); }); set(ctx_10778, NM(27), t5411, SITE(3233)); t5411; });
(void)({ const double t5412 = (num(base11_10806) * (1.0 - (num(blur3_11102) * 0.8))); set(ctx_10778, NM(30), Value(t5412), SITE(3234)); t5412; });
(void)({ const Value t5413 = ctx_10778; invoke(t5413, NM(204), SITE(3235), nullptr, uint32_t(0)); });
(void)({ const Value t5414 = base11_10806; set(ctx_10778, NM(30), t5414, SITE(3236)); t5414; });
return undefined;
}
// function 25173
Value w355(const Call& c) { (void)c;   const Value ctx_10778 = c.fn->held_()[0];  Value e_11159 = c[0]; Value n3_11160 = c[1]; 
return ({ const Value t5696 = ctx_10778; const Value t5697 = element(t5696, (truthy(n3_11160) ? TX(257) : TX(258))); ({ Arr* t5698 = array(1); spread(t5698, e_11159); const Value t5698r = call(t5697, t5696, t5698->a, uint32_t(t5698->n)); keep(t5698); t5698r; }); });
}
// sides 37305
Value f368(Value i_11267, Value C7_11268, Value P15_11269, Value O2_11270) { Globals& G = *now_; 
Value q2_11271 = element(G.SIDES_971, i_11267);
if (!truthy(q2_11271)) {
return null;
}
double s2_11272 = (equal(get(C7_11268, NM(271), SITE(3470)), TX(9)) ? 1.0 : (-1.0)); Value near14_11273 = ({ const Value t5764[] = {P15_11269, O2_11270, Value(s2_11272), get(q2_11271, NM(450), SITE(3471))}; construct(G.Wall_950, t5764, uint32_t(4)); }); Value far8_11274 = ({ const Value t5766 = get(q2_11271, NM(57), SITE(3472)); !truthy(t5766) ? t5766 : ({ const Value t5765[] = {P15_11269, O2_11270, Value((-s2_11272)), (equal(get(q2_11271, NM(57), SITE(3475)), TX(472)) ? get(q2_11271, NM(450), SITE(3473)) : get(q2_11271, NM(57), SITE(3474)))}; construct(G.Wall_950, t5765, uint32_t(4)); }); });
return made(SHAPE(53), {near14_11273, far8_11274, Value(function(w373, "clip", 2, {q2_11271, near14_11273, Value(s2_11272), far8_11274}, 0)), Value(function(w374, "draw", 1, {near14_11273, far8_11274, q2_11271, P15_11269}, 0))});
}
// function 40170
Value w509(const Call& c) { Globals& G = *now_; (void)c;   const Value world_12310 = c.fn->held_()[0]; const Value dom_12321 = c.fn->held_()[1]; const Value c2_12318 = c.fn->held_()[2];  Value a2_12334 = c[0]; Value b_12335 = c[1]; 
return Value(({ Value t7599 = f507(1.0, ({ const Value t7595 = G.NAMES3_1136; ({ const Value t7596[] = {a2_12334}; invoke(t7595, NM(229), SITE(4629), t7596, uint32_t(1)); }); }), world_12310, dom_12321, c2_12318); (num(t7599) - num(f507(1.0, ({ const Value t7597 = G.NAMES3_1136; ({ const Value t7598[] = {b_12335}; invoke(t7597, NM(229), SITE(4630), t7598, uint32_t(1)); }); }), world_12310, dom_12321, c2_12318))); }));
}
// function 40359
Value w515(const Call& c) { (void)c;     Value q2_12387 = c[0]; 
return Value(less(element(q2_12387, 1.0), Value(10.0), 0));
}
// r 45473
Value w586(const Call& c) { Globals& G = *now_; (void)c;   const Value o_12929 = c.fn->held_()[0];  Value n3_12961 = c[0]; 
return ({ const Value t9265[] = {get(o_12929, NM(516), SITE(5657)), n3_12961}; call(G.hash_268, undefined, t9265, uint32_t(2)); });
}
// function 48585
Value w810(const Call& c) { (void)c;   const Value lo_14001 = c.fn->held_()[0];  Value p2_14030 = c[0]; 
return Value((f801(p2_14030) + 0.45));
}
// mirrorRow 48743
double f816(Value w_14102, Value l_14103, Value X_14104, Value z_14105, Value moon3_14106) { Globals& G = *now_; 
Value B14_14107 = ({ const Value t10938 = w_14102; ({ const Value t10939[] = {X_14104}; invoke(t10938, NM(658), SITE(6810), t10939, uint32_t(1)); }); }); double z1_14108 = Jmax(53.0, num(z_14105)); double r4_14109 = Jmin((z1_14108 * 0.5), 2600.0); Value base11_14110 = ((z1_14108 < 100.0) ? ({ const Value t10940 = w_14102; ({ const Value t10941[] = {X_14104}; invoke(t10940, NM(42), SITE(6811), t10941, uint32_t(1)); }); }) : Value((num(({ Value t10949 = ({ Value t10946 = ({ const Value t10942 = w_14102; ({ const Value t10943[] = {Value((num(X_14104) - r4_14109))}; invoke(t10942, NM(42), SITE(6812), t10943, uint32_t(1)); }); }); add(t10946, ({ const Value t10944 = w_14102; ({ const Value t10945[] = {add(X_14104, Value(r4_14109))}; invoke(t10944, NM(42), SITE(6813), t10945, uint32_t(1)); }); })); }); add(t10949, Value((2.0 * num(({ const Value t10947 = w_14102; ({ const Value t10948[] = {X_14104}; invoke(t10947, NM(42), SITE(6814), t10948, uint32_t(1)); }); }))))); })) / 4.0))); double k_14111 = ((z1_14108 > 100.0) ? 706.0 : 711.0); Value X2_14112 = (truthy(moon3_14106) ? X_14104 : add(X_14104, Value(40000.0)));
Value h4_14113 = ({ const Value t10950 = l_14103; ({ const Value t10951[] = {element(B14_14107, 0.0), X2_14112, Value(z1_14108), base11_14110, Value(k_14111)}; invoke(t10950, NM(764), SITE(6815), t10951, uint32_t(5)); }); });
if (less(element(B14_14107, 2.0), Value(0.002), 1)) {
(void)(h4_14113 = ({ const Value t10952[] = {h4_14113, ({ const Value t10953 = l_14103; ({ const Value t10954[] = {element(B14_14107, 1.0), X2_14112, Value(z1_14108), base11_14110, Value(k_14111)}; invoke(t10953, NM(764), SITE(6816), t10954, uint32_t(5)); }); }), element(B14_14107, 2.0)}; call(G.mix3_265, undefined, t10952, uint32_t(3)); }));
}
Value R6_14114 = ({ Value t10955 = get(l_14103, NM(619), SITE(6817)); element(t10955, element(B14_14107, 0.0)); }); Value Q6_14115 = ({ Value t10956 = get(l_14103, NM(619), SITE(6818)); element(t10956, element(B14_14107, 1.0)); });
if (truthy(({ const Value t10957 = get(R6_14114, NM(699), SITE(6819)); truthy(t10957) ? t10957 : get(Q6_14115, NM(699), SITE(6820)); }))) {
(void)(h4_14113 = Value(Jmax(num(h4_14113), (1.5 + (z1_14108 * 0.012)))));
}
Value on14_14116 = ({ const Value t10958[] = {w_14102, X_14104, Value(1.0)}; call(G.plateauAt_1487, undefined, t10958, uint32_t(3)); });
if (less(on14_14116, Value(0.0), 1)) {
(void)(h4_14113 = ({ const Value t10959[] = {h4_14113, add(base11_14110, Value((Jmin(26.0, ((0.004 * z1_14108) + (0.05 * (z1_14108 - 53.0)))) * num(({ const Value t10960[] = {get(w_14102, NM(516), SITE(6821)), Value(1732.0), Value(((num(X_14104) / (z1_14108 + 300.0)) + (z1_14108 / 900.0)))}; call(G.noise_269, undefined, t10960, uint32_t(3)); }))))), on14_14116}; call(G.mix3_265, undefined, t10959, uint32_t(3)); }));
}
return ({ double t10966 = ({ Value t10963 = h4_14113; Jmin(num(t10963), num(add(add(({ const Value t10961 = w_14102; ({ const Value t10962[] = {X_14104}; invoke(t10961, NM(42), SITE(6822), t10962, uint32_t(1)); }); }), Value(5.0)), Value(((z1_14108 - 45.0) * 0.85))))); }); (t10966 - num(({ const Value t10964 = l_14103; ({ const Value t10965[] = {X_14104, Value(z1_14108), Value(1.0)}; invoke(t10964, NM(531), SITE(6823), t10965, uint32_t(3)); }); }))); });
}
// carLies 50185
Value f866(Value D11_14460, Value ground9_14461, Value X_14462, Value z_14463, double len3_14464, Value dir_14465, double near14_14466, double soft9_14467, double foot8_14468) { Globals& G = *now_; if (missing(soft9_14467)) soft9_14467 = 0.0; if (missing(foot8_14468)) foot8_14468 = 0.0; 
double high4_14469 = ((len3_14464 > 7.0) ? 3.4 : ((len3_14464 < 3.0) ? 0.95 : 1.0)); Value o_14470 = Value(array());
for (Walk t11470(listed({Value((-0.82)), Value(0.82)})); t11470.next();) { Value side8_14471 = t11470.now();
{
for (Walk t11471(((len3_14464 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t11471.next();) { Value e_14472 = t11471.now();
{
double dz_14473 = ((num(side8_14471) * (((len3_14464 > 7.0) || (std::fabs(num(e_14472)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side8_14471)) * foot8_14468)); Value a2_14474 = add(add(X_14462, Value((num(e_14472) * len3_14464))), Value((Jsign(num(e_14472)) * foot8_14468)));
(void)({ const Value t11472 = o_14470; ({ const Value t11473[] = {listed({a2_14474, ({ const Value t11474[] = {a2_14474, add(z_14463, Value(dz_14473))}; call(ground9_14461, undefined, t11474, uint32_t(2)); }), Value(Jmax(near14_14466, num(add(z_14463, Value(dz_14473)))))})}; invoke(t11472, NM(2), SITE(7247), t11473, uint32_t(1)); }); });
}
}
for (Walk t11475(((len3_14464 > 7.0) ? G.BOX3_1592 : G.CAR2_1591)); t11475.next();) { const Value t11476 = listOf(t11475.now()); Value u_14475 = element(t11476, 0.0); Value h4_14476 = element(t11476, 1.0);
{
double dz_14477 = (num(side8_14471) * (((len3_14464 > 7.0) || (std::fabs(num(u_14475)) < 0.45)) ? 1.0 : 0.55));
double T6_14478 = (num(h4_14476) * high4_14469); double r4_14479 = (foot8_14468 + ((soft9_14467 * T6_14478) * Jhypot(1.0, num(get(D11_14460, NM(117), SITE(7248)))))); Value a2_14480 = ({ Value t11478 = ({ Value t11477 = add(X_14462, Value(((num(u_14475) * len3_14464) * num(dir_14465)))); add(t11477, Value((num(get(D11_14460, NM(7), SITE(7249))) * T6_14478))); }); add(t11478, Value((Jsign((num(u_14475) * num(dir_14465))) * r4_14479))); }); double b_14481 = Jmax(near14_14466, num(add(({ Value t11479 = add(z_14463, Value(dz_14477)); add(t11479, Value((num(get(D11_14460, NM(522), SITE(7250))) * T6_14478))); }), Value((Jsign(num(side8_14471)) * r4_14479)))));
(void)({ const Value t11480 = o_14470; ({ const Value t11481[] = {listed({a2_14480, ({ const Value t11482[] = {a2_14480, Value(b_14481)}; call(ground9_14461, undefined, t11482, uint32_t(2)); }), Value(b_14481)})}; invoke(t11480, NM(2), SITE(7251), t11481, uint32_t(1)); }); });
}
}
}
}
return o_14470;
}
// outline2 56866
Value f958(Value p_15406, double n3_15407) { if (missing(n3_15407)) n3_15407 = 22.0; 
Value out10_15408 = Value(array());
{ double i_15409 = 0.0;
for (; (i_15409 < n3_15407); (i_15409 = (i_15409 + 1.0))) {
{
double a2_15410 = ((i_15409 / n3_15407) * 6.283185); double c2_15411 = (std::cos(a2_15410) * num(get(p_15406, NM(4), SITE(8825)))); double s2_15412 = (std::sin(a2_15410) * num(get(p_15406, NM(85), SITE(8826))));
double lo_15413 = 0.0; double hi_15414 = 0.125;
{ double u_15415 = 1.0;
for (; (u_15415 > 0.0); (void)(u_15415 = (u_15415 - 0.125))) {
if (({ double t13560 = (c2_15411 * u_15415); double t13561 = (s2_15412 * u_15415); f956(p_15406, t13560, t13561, get(p_15406, NM(365), SITE(8827))); })) {
{
(void)(lo_15413 = u_15415);
(void)(hi_15414 = Jmin(1.0, (u_15415 + 0.125)));
break;
}
}
} }
{ double k_15416 = 0.0;
for (; (k_15416 < 3.0); (k_15416 = (k_15416 + 1.0))) {
{
double u_15417 = (({ double t13563 = lo_15413; (t13563 + hi_15414); }) / 2.0);
if (f956(p_15406, (c2_15411 * u_15417), (s2_15412 * u_15417), get(p_15406, NM(365), SITE(8828)))) {
(void)(lo_15413 = u_15417);
} else {
(void)(hi_15414 = u_15417);
}
}
} }
(void)({ const Value t13564 = out10_15408; ({ const Value t13565[] = {listed({Value((c2_15411 * lo_15413)), Value((s2_15412 * lo_15413))})}; invoke(t13564, NM(2), SITE(8829), t13565, uint32_t(1)); }); });
}
} }
return out10_15408;
}
// function 57769
Value w973(const Call& c) { (void)c;   const Value c2_15418 = c.fn->held_()[0];  Value q2_15507 = c[0]; Value i_15508 = c[1]; 
return ({ const Value t13857 = c2_15418; const Value t13858 = element(t13857, (truthy(i_15508) ? TX(257) : TX(258))); ({ const Value t13859[] = {element(q2_15507, 0.0), element(q2_15507, 1.0)}; call(t13858, t13857, t13859, uint32_t(2)); }); });
}
// club 58370
Value w1040(const Call& c) { (void)c;   const Value K2_15578 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3]; const Value line10_15587 = c.fn->held_()[4]; const Value c2_15583 = c.fn->held_()[5]; const Value w_15584 = c.fn->held_()[6];   
double a2_15638 = (less(element(get(get(K2_15578, NM(892), SITE(9384)), NM(329), SITE(9385)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t14456 = listed({listed({x_15594, y_15595}), listed({add(x_15594, Value(((a2_15638 > 0.0) ? (-0.4) : 0.3))), ((a2_15638 > 0.0) ? add(y_15595, Value(0.7)) : Value(0.03))})}); f992(t14456, 0.022, ({ const Value t14455[] = {TX(846)}; call(tint4_15586, undefined, t14455, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
return undefined;
}
// pad 58493
Value w1070(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value area6_15589 = c.fn->held_()[3];   
(void)({ double t14608 = (num(x_15594) - 0.02); double t14609 = (num(y_15595) - 0.06); f991(Value(t14608), Value(t14609), 0.24, 0.17, ({ const Value t14607[] = {TX(881)}; call(tint4_15586, undefined, t14607, uint32_t(1)); }), undefined, area6_15589); });
(void)({ double t14611 = (num(y_15595) - 0.04); f991(x_15594, Value(t14611), 0.2, 0.13, ({ const Value t14610[] = {TX(882)}; call(tint4_15586, undefined, t14610, uint32_t(1)); }), Value(false), area6_15589); });
return undefined;
}
// plug 58497
Value w1071(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value line10_15587 = c.fn->held_()[3]; const Value c2_15583 = c.fn->held_()[4]; const Value w_15584 = c.fn->held_()[5];   
(void)({ Value t14613 = listed({listed({x_15594, Value((num(y_15595) - 0.02))}), listed({add(x_15594, Value(0.03)), add(y_15595, Value(0.07))})}); f992(t14613, 0.03, ({ const Value t14612[] = {TX(883)}; call(tint4_15586, undefined, t14612, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ Value t14615 = listed({listed({add(x_15594, Value(0.03)), add(y_15595, Value(0.07))}), listed({add(x_15594, Value(0.04)), add(y_15595, Value(0.1))})}); f992(t14615, 0.02, ({ const Value t14614[] = {TX(655)}; call(tint4_15586, undefined, t14614, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
return undefined;
}
// baby 58520
Value w1079(const Call& c) { (void)c;   const Value bone2_15588 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3]; const Value o_15592 = c.fn->held_()[4]; const Value disc2_15590 = c.fn->held_()[5];   
(void)({ const Value t14650[] = {listed({listed({Value((num(x_15594) - 0.1)), add(y_15595, Value(0.02))}), listed({add(x_15594, Value(0.14)), add(y_15595, Value(0.08))})}), Value(0.13), ({ const Value t14651[] = {({ const Value t14652 = get(o_15592, NM(792), SITE(9402)); truthy(t14652) ? t14652 : TX(516); })}; call(tint4_15586, undefined, t14651, uint32_t(1)); })}; call(bone2_15588, undefined, t14650, uint32_t(3)); });
(void)({ const Value t14653[] = {add(x_15594, Value(0.2)), add(y_15595, Value(0.13)), Value(0.075), ({ const Value t14654[] = {({ const Value t14655 = get(o_15592, NM(284), SITE(9403)); truthy(t14655) ? t14655 : TX(892); })}; call(tint4_15586, undefined, t14654, uint32_t(1)); })}; call(disc2_15590, undefined, t14653, uint32_t(4)); });
return undefined;
}
// headAt 58941
Value f1095(Value f3_15815, Box* c2_15675, Value N8_15742, Value face7_15749, double squeeze2_15748, double hs_15740, Value ha_15743) { 
(void)({ const Value t15183 = c2_15675->v; invoke(t15183, NM(35), SITE(9671), nullptr, uint32_t(0)); });
(void)({ const Value t15184 = c2_15675->v; ({ const Value t15185[] = {element(N8_15742, 0.0), element(N8_15742, 1.0)}; invoke(t15184, NM(187), SITE(9672), t15185, uint32_t(2)); }); });
if (truthy(face7_15749)) {
{
(void)({ const Value t15186 = c2_15675->v; ({ const Value t15187[] = {Value(0.03), Value(0.02)}; invoke(t15186, NM(187), SITE(9673), t15187, uint32_t(2)); }); });
(void)({ const Value t15188 = c2_15675->v; ({ const Value t15189[] = {Value((squeeze2_15748 * hs_15740)), Value(hs_15740)}; invoke(t15188, NM(188), SITE(9674), t15189, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t15190 = c2_15675->v; ({ const Value t15191[] = {ha_15743}; invoke(t15190, NM(279), SITE(9675), t15191, uint32_t(1)); }); });
(void)({ const Value t15192 = c2_15675->v; ({ const Value t15193[] = {Value((hs_15740 * squeeze2_15748)), Value(hs_15740)}; invoke(t15192, NM(188), SITE(9676), t15193, uint32_t(2)); }); });
}
}
(void)call(f3_15815, undefined, nullptr, uint32_t(0));
(void)({ const Value t15194 = c2_15675->v; invoke(t15194, NM(40), SITE(9677), nullptr, uint32_t(0)); });
return undefined;
}
// necks 59328
Value f1116(Box* c2_15675, Value nc_15764, Value N8_15742, Value W9_15736, Value C7_15737, Value q2_15681, bool young2_15686, Value eat_15714, Value R6_15730, Value crest3_15744) { 
(void)({ const Value t15638 = c2_15675->v; invoke(t15638, NM(119), SITE(9964), nullptr, uint32_t(0)); });
(void)f1093(N8_15742, W9_15736, C7_15737, q2_15681, young2_15686, eat_15714, R6_15730, crest3_15744, c2_15675);
(void)({ const Value t15639 = nc_15764; set(c2_15675->v, NM(27), t15639, SITE(9965)); t15639; });
(void)({ const Value t15640 = c2_15675->v; invoke(t15640, NM(204), SITE(9966), nullptr, uint32_t(0)); });
return undefined;
}
// g 61182
Value w1172(const Call& c) { (void)c;   const Value c2_16417 = c.fn->held_()[0];  Value i_16493 = c[0]; Value p_16494 = restArgs(c, 1); 
return ({ const Value t17952 = c2_16417; const Value t17953 = element(t17952, i_16493); ({ Arr* t17954 = array(1); spread(t17954, ({ const Value t17955 = p_16494; invoke(t17955, NM(212), SITE(11308), nullptr, uint32_t(0)); })); const Value t17954r = call(t17953, t17952, t17954->a, uint32_t(t17954->n)); keep(t17954); t17954r; }); });
}
// board 63899
Value f1336(Value K2_17445, Value B14_17446, Value look7_17447, Value P15_17448, Value r4_17449) { Globals& G = *now_; 
double x_17450 = G.BOARD2_2134;
for (Walk t20206(listed({Value((-0.95)), Value(0.95)})); t20206.next();) { Value q2_17451 = t20206.now();
(void)({ const Value t20207 = B14_17446; ({ const Value t20208[] = {Value((num(add(Value(x_17450), q2_17451)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t20209[] = {({ const Value t20210 = get(look7_17447, NM(53), SITE(12859)); ({ const Value t20211[] = {Value(function(w1337, "", 1, {}, 2))}; invoke(t20210, NM(16), SITE(12860), t20211, uint32_t(1)); }); })}; call(P15_17448, undefined, t20209, uint32_t(1)); })}; invoke(t20207, NM(120), SITE(12861), t20208, uint32_t(5)); }); });
}
(void)({ const Value t20212 = B14_17446; ({ const Value t20213[] = {Value((x_17450 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t20214[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P15_17448, undefined, t20214, uint32_t(1)); })}; invoke(t20212, NM(120), SITE(12862), t20213, uint32_t(5)); }); });
(void)({ const Value t20215 = B14_17446; ({ const Value t20216[] = {listed({listed({Value((x_17450 - 0.8)), Value(0.85)}), listed({Value((x_17450 - 0.8)), Value(1.5)}), listed({Value((x_17450 - 0.3)), Value(1.72)}), listed({Value((x_17450 + 0.2)), Value(1.4)}), listed({Value((x_17450 + 0.8)), Value(1.6)}), listed({Value((x_17450 + 0.8)), Value(0.85)})}), ({ const Value t20217[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P15_17448, undefined, t20217, uint32_t(1)); }), Value(false)}; invoke(t20215, NM(509), SITE(12863), t20216, uint32_t(3)); }); });
(void)({ const Value t20218 = B14_17446; ({ const Value t20219[] = {listed({listed({listed({Value((x_17450 - 0.8)), Value(1.2)}), listed({Value((x_17450 - 0.2)), Value(1.05)}), listed({Value((x_17450 + 0.3)), Value(1.3)}), listed({Value((x_17450 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t20218, NM(210), SITE(12864), t20219, uint32_t(4)); }); });
(void)({ const Value t20220 = B14_17446; ({ const Value t20221[] = {add(Value((x_17450 - 0.5)), ({ const Value t20222[] = {Value(12.0)}; call(r4_17449, undefined, t20222, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t20223 = K2_17445; ({ const Value t20224[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t20223, NM(479), SITE(12865), t20224, uint32_t(2)); }); })}; invoke(t20220, NM(349), SITE(12866), t20221, uint32_t(4)); }); });
(void)({ const Value t20225 = B14_17446; ({ const Value t20226[] = {listed({listed({Value((x_17450 - 1.2)), Value(2.16)}), listed({Value(x_17450), Value(2.55)}), listed({Value((x_17450 + 1.2)), Value(2.16)})}), ({ const Value t20227[] = {get(look7_17447, NM(491), SITE(12867))}; call(P15_17448, undefined, t20227, uint32_t(1)); })}; invoke(t20225, NM(509), SITE(12868), t20226, uint32_t(2)); }); });
return undefined;
}
// function 64586
Value w1421(const Call& c) { (void)c;     Value b_17653 = c[0]; 
return ({ const Value t21431 = b_17653; ({ const Value t21432[] = {Value(1.0)}; invoke(t21431, NM(143), SITE(13538), t21432, uint32_t(1)); }); });
}
// function 64936
static Sleeper g1479(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17770 = c[0]; 
Value c2_17771 = ({ const Value t22146 = S44_17770; ({ const Value t22147[] = {TX(1464), get(S44_17770, NM(7), SITE(14061)), add(get(S44_17770, NM(522), SITE(14062)), Value(0.04)), made(SHAPE(280), {TX(1281)})}; invoke(t22146, NM(411), SITE(14063), t22147, uint32_t(4)); }); }); Value a2_17772 = ({ const Value t22148 = S44_17770; ({ const Value t22149[] = {TX(1367), TX(78)}; invoke(t22148, NM(1138), SITE(14064), t22149, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22150 = a2_17772; ({ const Value t22151[] = {get(S44_17770, NM(7), SITE(14065)), get(S44_17770, NM(522), SITE(14066))}; invoke(t22150, NM(1136), SITE(14067), t22151, uint32_t(2)); }); })});
(void)({ const double t22152 = 1.0; set(a2_17772, NM(370), Value(t22152), SITE(14068)); t22152; });
(void)({ const Value t22153 = TX(1469); set(a2_17772, NM(698), t22153, SITE(14069)); t22153; });
(void)({ const Value t22154 = S44_17770; ({ const Value t22155[] = {TX(1465), Value((-24.0)), a2_17772}; invoke(t22154, NM(1122), SITE(14070), t22155, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22156 = a2_17772; ({ const Value t22157[] = {TX(1469), ({ const Value t22158 = S44_17770; ({ const Value t22159[] = {Value(15.0), Value(30.0)}; invoke(t22158, NM(126), SITE(14071), t22159, uint32_t(2)); }); })}; invoke(t22156, NM(1140), SITE(14072), t22157, uint32_t(2)); }); })});
if (truthy(({ const Value t22162 = get(get(S44_17770, NM(219), SITE(14073)), NM(1028), SITE(14074)); truthy(t22162) ? t22162 : ({ const Value t22160 = S44_17770; ({ const Value t22161[] = {Value(0.4)}; invoke(t22160, NM(124), SITE(14075), t22161, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t22163 = S44_17770; ({ const Value t22164[] = {TX(1444), Value((-22.0)), a2_17772}; invoke(t22163, NM(1122), SITE(14076), t22164, uint32_t(3)); }); });
(void)({ const double t22165 = 0.0; set(a2_17772, NM(698), Value(t22165), SITE(14077)); t22165; });
(void)(co_await Each{({ const Value t22166 = a2_17772; ({ const Value t22167[] = {TX(1408), Value(1.0)}; invoke(t22166, NM(1140), SITE(14078), t22167, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22168 = a2_17772; ({ const Value t22169[] = {((equal(get(get(S44_17770, NM(1093), SITE(14079)), NM(200), SITE(14080)), TX(1277)) || equal(get(get(S44_17770, NM(1093), SITE(14081)), NM(200), SITE(14082)), TX(1298))) ? TX(1265) : TX(1484)), Value(2.0)}; invoke(t22168, NM(1140), SITE(14083), t22169, uint32_t(2)); }); })});
}
}
(void)({ const double t22170 = 0.0; set(a2_17772, NM(698), Value(t22170), SITE(14084)); t22170; });
(void)(co_await Each{({ const Value t22171 = a2_17772; ({ const Value t22172[] = {TX(1182), Value(3.0)}; invoke(t22171, NM(1140), SITE(14085), t22172, uint32_t(2)); }); })});
(void)({ const bool t22173 = true; set(c2_17771, NM(1144), Value(t22173), SITE(14086)); t22173; });
(void)(co_await Each{({ const Value t22174 = a2_17772; invoke(t22174, NM(690), SITE(14087), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1479(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1479(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64954
static Sleeper g1480(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17773 = c[0]; 
const Value t22176 = listOf(({ const Value t22175[] = {S44_17773, listed({TX(1169), TX(1123), TX(1130)}), Value(2.0)}; call(G.group2_2157, undefined, t22175, uint32_t(3)); })); Value a2_17774 = element(t22176, 0.0); Value b_17775 = element(t22176, 1.0);
(void)(co_await Each{({ const Value t22177 = S44_17773; ({ const Value t22178[] = {({ const Value t22179 = a2_17774; ({ const Value t22180[] = {add(get(S44_17773, NM(7), SITE(14088)), Value(1.5)), get(S44_17773, NM(522), SITE(14089))}; invoke(t22179, NM(1136), SITE(14090), t22180, uint32_t(2)); }); }), ({ const Value t22181 = b_17775; ({ const Value t22182[] = {Value((num(get(S44_17773, NM(7), SITE(14091))) - 1.5)), get(S44_17773, NM(522), SITE(14092))}; invoke(t22181, NM(1136), SITE(14093), t22182, uint32_t(2)); }); })}; invoke(t22177, NM(292), SITE(14094), t22178, uint32_t(2)); }); })});
(void)({ const double t22183 = (-1.0); set(a2_17774, NM(370), Value(t22183), SITE(14095)); t22183; });
(void)({ const double t22184 = 1.0; set(b_17775, NM(370), Value(t22184), SITE(14096)); t22184; });
Value o_17776 = ({ const Value t22185 = S44_17773; ({ const Value t22186[] = {TX(1404), get(S44_17773, NM(7), SITE(14097)), get(S44_17773, NM(522), SITE(14098)), made(SHAPE(280), {TX(1497)})}; invoke(t22185, NM(411), SITE(14099), t22186, uint32_t(4)); }); });
{ double i_17777 = 0.0;
for (; (i_17777 < 10.0); (i_17777 = (i_17777 + 1.0))) {
{
const Value t22188 = listOf((truthy(double(i32(i_17777) & i32(1.0))) ? listed({a2_17774, b_17775}) : listed({b_17775, a2_17774}))); Value p_17778 = element(t22188, 0.0); Value q2_17779 = element(t22188, 1.0);
(void)({ const Value t22189 = S44_17773; ({ const Value t22190[] = {TX(1404), Value((-24.0)), p_17778}; invoke(t22189, NM(1122), SITE(14100), t22190, uint32_t(3)); }); });
(void)({ const Value t22191 = S44_17773; ({ const Value t22192[] = {({ const Value t22193 = p_17778; ({ const Value t22194[] = {({ const Value t22195 = S44_17773; ({ const Value t22196[] = {TX(1216), TX(1408), TX(1498)}; invoke(t22195, NM(1137), SITE(14101), t22196, uint32_t(3)); }); }), Value(0.8)}; invoke(t22193, NM(1140), SITE(14102), t22194, uint32_t(2)); }); })}; invoke(t22191, NM(453), SITE(14103), t22192, uint32_t(1)); }); });
double t_17780 = 0.0;
while ((t_17780 < 1.0)) {
{
(void)(t_17780 = ({ double t22197 = t_17780; (t22197 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t22201 = ({ Value t22200 = get(p_17778, NM(7), SITE(14104)); add(t22200, Value(({ double t22199 = ({ Value t22198 = get(q2_17779, NM(7), SITE(14105)); (num(t22198) - num(get(p_17778, NM(7), SITE(14106)))); }); (t22199 * t_17780); }))); }); set(o_17776, NM(7), t22201, SITE(14107)); t22201; });
(void)({ const double t22203 = (0.7 + ({ double t22202 = (7.0 * t_17780); (t22202 * (1.0 - t_17780)); })); set(o_17776, NM(145), Value(t22203), SITE(14108)); t22203; });
}
}
}
} }
(void)({ const double t22204 = 0.0; set(o_17776, NM(145), Value(t22204), SITE(14109)); t22204; });
(void)(co_await Each{({ const Value t22205 = S44_17773; ({ const Value t22206[] = {({ const Value t22207 = a2_17774; ({ const Value t22208[] = {TX(1183), Value(2.0)}; invoke(t22207, NM(1140), SITE(14110), t22208, uint32_t(2)); }); }), ({ const Value t22209 = b_17775; ({ const Value t22210[] = {TX(1386), Value(2.0)}; invoke(t22209, NM(1140), SITE(14111), t22210, uint32_t(2)); }); })}; invoke(t22205, NM(292), SITE(14112), t22206, uint32_t(2)); }); })});
(void)({ const bool t22211 = true; set(o_17776, NM(1144), Value(t22211), SITE(14113)); t22211; });
(void)(co_await Each{({ const Value t22212 = S44_17773; ({ const Value t22213[] = {({ const Value t22214 = a2_17774; ({ const Value t22215[] = {Value(1.0)}; invoke(t22214, NM(143), SITE(14114), t22215, uint32_t(1)); }); }), ({ const Value t22216 = b_17775; ({ const Value t22217[] = {Value((-1.0))}; invoke(t22216, NM(143), SITE(14115), t22217, uint32_t(1)); }); })}; invoke(t22212, NM(292), SITE(14116), t22213, uint32_t(2)); }); })});
co_return undefined;
}
Value w1480(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1480(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65188
static Sleeper g1517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17856 = c[0]; 
bool cold3_17857 = less(get(get(S44_17856, NM(219), SITE(14446)), NM(608), SITE(14447)), Value(14.0), 0); Value a2_17858 = ({ const Value t22706 = S44_17856; ({ const Value t22707[] = {({ const Value t22708 = S44_17856; ({ const Value t22709[] = {TX(1372), TX(1130), TX(1139), TX(1169), TX(1122)}; invoke(t22708, NM(1137), SITE(14448), t22709, uint32_t(5)); }); })}; invoke(t22706, NM(1138), SITE(14449), t22707, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22710 = a2_17858; ({ const Value t22711[] = {get(S44_17856, NM(7), SITE(14450)), get(S44_17856, NM(522), SITE(14451))}; invoke(t22710, NM(1136), SITE(14452), t22711, uint32_t(2)); }); })});
(void)({ const Value t22712 = S44_17856; ({ const Value t22713[] = {TX(1512), Value((-19.0)), a2_17858, Value(0.9)}; invoke(t22712, NM(1122), SITE(14453), t22713, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22714 = a2_17858; ({ const Value t22715[] = {TX(929), Value(1.8)}; invoke(t22714, NM(1140), SITE(14454), t22715, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22716 = a2_17858; ({ const Value t22717[] = {TX(117), Value(1.4)}; invoke(t22716, NM(1140), SITE(14455), t22717, uint32_t(2)); }); })});
if (cold3_17857) {
(void)(co_await Each{({ const Value t22718 = a2_17858; ({ const Value t22719[] = {TX(1379), ({ const Value t22720 = S44_17856; ({ const Value t22721[] = {Value(3.0), Value(5.0)}; invoke(t22720, NM(126), SITE(14456), t22721, uint32_t(2)); }); }), made(SHAPE(182), {TX(1144)})}; invoke(t22718, NM(1140), SITE(14457), t22719, uint32_t(3)); }); })});
}
(void)({ const Value t22722 = S44_17856; ({ const Value t22723[] = {TX(1234), Value((-21.0)), a2_17858}; invoke(t22722, NM(1122), SITE(14458), t22723, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22724 = a2_17858; ({ const Value t22725[] = {TX(1125), ({ const Value t22726 = S44_17856; ({ const Value t22727[] = {Value(8.0), Value(14.0)}; invoke(t22726, NM(126), SITE(14459), t22727, uint32_t(2)); }); }), made(SHAPE(182), {TX(1144)})}; invoke(t22724, NM(1140), SITE(14460), t22725, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22728 = a2_17858; ({ const Value t22729[] = {TX(637), Value(3.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t22728, NM(1140), SITE(14461), t22729, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22730 = a2_17858; ({ const Value t22731[] = {Value(1.0)}; invoke(t22730, NM(143), SITE(14462), t22731, uint32_t(1)); }); })});
co_return undefined;
}
Value w1517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65291
static Sleeper g1537(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17896 = c[0]; 
const Value t22963 = listOf(({ const Value t22962[] = {S44_17896, TX(1123), Value(2.0)}; call(G.group2_2157, undefined, t22962, uint32_t(3)); })); Value a2_17897 = element(t22963, 0.0); Value b_17898 = element(t22963, 1.0);
(void)(co_await Each{({ const Value t22964 = S44_17896; ({ const Value t22965[] = {({ const Value t22966 = a2_17897; ({ const Value t22967[] = {add(get(S44_17896, NM(7), SITE(14601)), Value(0.5)), get(S44_17896, NM(522), SITE(14602)), made(SHAPE(271), {Value(0.8)})}; invoke(t22966, NM(1136), SITE(14603), t22967, uint32_t(3)); }); }), ({ const Value t22968 = b_17898; ({ const Value t22969[] = {Value((num(get(S44_17896, NM(7), SITE(14604))) - 0.5)), get(S44_17896, NM(522), SITE(14605)), made(SHAPE(271), {Value(0.8)})}; invoke(t22968, NM(1136), SITE(14606), t22969, uint32_t(3)); }); })}; invoke(t22964, NM(292), SITE(14607), t22965, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22970[] = {S44_17896, a2_17897, b_17898, Value(14.0)}; call(G.chat_7562, undefined, t22970, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22971 = S44_17896; ({ const Value t22972[] = {({ const Value t22973 = a2_17897; ({ const Value t22974[] = {Value(1.0), made(SHAPE(271), {Value(0.8)})}; invoke(t22973, NM(143), SITE(14608), t22974, uint32_t(2)); }); }), ({ const Value t22975 = b_17898; ({ const Value t22976[] = {Value((-1.0)), made(SHAPE(271), {Value(0.8)})}; invoke(t22975, NM(143), SITE(14609), t22976, uint32_t(2)); }); })}; invoke(t22971, NM(292), SITE(14610), t22972, uint32_t(2)); }); })});
co_return undefined;
}
Value w1537(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1537(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65797
Value w1603(const Call& c) { (void)c;     Value a2_18059 = c[0]; 
return Value(({ const double t24243 = 1.0; set(a2_18059, NM(912), Value(t24243), SITE(15440)); t24243; }));
}
// function 67206
Value w1756(const Call& c) { (void)c;     Value a2_18437 = c[0]; 
(void)({ const double t26970 = 0.0; set(a2_18437, NM(698), Value(t26970), SITE(17286)); t26970; });
(void)({ const Value t26971 = TX(509); set(a2_18437, NM(361), t26971, SITE(17287)); t26971; });
return undefined;
}
// pool 74013
Value f1994(Value K2_19919, Value H7_19920, Value bot_19921) { Globals& G = *now_; 
Value p_19922 = ({ Value t31831; t31831 = ({ const Value t31832 = H7_19920; if (t31832.none()) goto L31830; get(t31832, NM(911), SITE(20483)); }); L31830: t31831; });
if (!truthy(p_19922)) {
return undefined;
}
const Value t31833 = K2_19919; needObject(t31833); Value c2_19923 = get(t31833, NM(186), SITE(20484)); Value box11_19924 = get(t31833, NM(488), SITE(20485)); Value right3_19925 = get(t31833, NM(526), SITE(20486)); Value yh_19926 = get(t31833, NM(872), SITE(20487));
(void)({ const Value t31834 = c2_19923; invoke(t31834, NM(35), SITE(20488), nullptr, uint32_t(0)); });
(void)({ const Value t31835 = TX(396); set(c2_19923, NM(468), t31835, SITE(20489)); t31835; });
(void)({ const Value t31837 = ({ const Value t31836[] = {Value((0.8 * num(get(p_19922, NM(60), SITE(20490)))))}; call(G.clamp4_264, undefined, t31836, uint32_t(1)); }); set(c2_19923, NM(30), t31837, SITE(20491)); t31837; });
(void)({ const Value t31838 = c2_19923; ({ const Value t31839[] = {get(p_19922, NM(923), SITE(20492)), get(box11_19924, NM(7), SITE(20493)), add(yh_19926, Value(0.5)), Value((num(right3_19925) - num(get(box11_19924, NM(7), SITE(20494))))), Value(((num(bot_19921) - num(yh_19926)) * 0.62))}; invoke(t31838, NM(47), SITE(20495), t31839, uint32_t(5)); }); });
(void)({ const Value t31840 = c2_19923; invoke(t31840, NM(40), SITE(20496), nullptr, uint32_t(0)); });
return undefined;
}
// function 78775
Value w2062(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20583 = c[0]; 
return ({ const Value t33110[] = {p2_20583, Value(0.04)}; call(G.spud_2503, undefined, t33110, uint32_t(2)); });
}
// function 79426
Value w2104(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20721 = c.fn->held_()[0]; const double line10_20850 = num(c.fn->held_()[1]); const Value S44_20849 = c.fn->held_()[2];  Value X_20853 = c[0]; Value t_20854 = c[1]; Value i_20855 = c[2]; 
double r4_20856 = (0.05 + (0.17 * Jpow(num(({ const Value t33749[] = {sd_20721, Value(1032.0), i_20855}; call(G.hash_268, undefined, t33749, uint32_t(3)); })), 2.2))); double v_20857 = ({ double t33752 = (line10_20850 + (0.5 * num(({ const Value t33750[] = {sd_20721, Value(1010.0), Value((num(X_20853) / 13.0))}; call(G.noise_269, undefined, t33750, uint32_t(3)); })))); (t33752 + ((num(({ const Value t33751[] = {sd_20721, Value(1033.0), i_20855}; call(G.hash_268, undefined, t33751, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_20857 < (num(t_20854) - 0.6))) {
(void)({ const Value t33753 = S44_20849; ({ const Value t33754[] = {listed({X_20853, Value(v_20857), Value(r4_20856), i_20855})}; invoke(t33753, NM(2), SITE(21672), t33754, uint32_t(1)); }); });
}
return undefined;
}
// function 80405
Value w2210(const Call& c) { (void)c;     Value q2_21472 = c[0]; 
return Value(less(get(q2_21472, NM(740), SITE(22336)), Value(0.02), 1));
}
// low9 83252
Value f2310(Value i_22707, Value k2_22708, Box* PX_22223, Box* X0_22323, double dX_22322, Value zc_22696, Value way4_22690, double m3_22697, Box* PY_22224, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Value world_22189, Value P15_22326, Value V5_22327, Box* yh_22220, Box* H0_22217) { 
return listed({({ Value t37956 = f2592(add(X0_22323->v, Value((num(i_22707) * dX_22322))), zc_22696, carX_22218, s2_22210, f3_22208, dz_22200); add(t37956, Value(({ double t37955 = ((num(way4_22690) * m3_22697) * num(k2_22708)); (t37955 * f2308(i_22707, way4_22690, X0_22323, dX_22322, world_22189, P15_22326, V5_22327)); }))); }), Value(f2593(Value(f2307(i_22707, P15_22326, V5_22327)), zc_22696, yh_22220, H0_22217, f3_22208, dz_22200))});
}
// along4 85373
Value f2478(Value a2_24046, Value b_24047, Value d_24048) { 
Value l_24049 = listed({a2_24046});
{ double i_24050 = (std::floor((num(a2_24046) / num(d_24048))) + 1.0);
for (; ({ double t41282 = (i_24050 * num(d_24048)); (t41282 < (num(b_24047) - 0.01)); }); (i_24050 = (i_24050 + 1.0))) {
if (({ double t41283 = (i_24050 * num(d_24048)); less(Value(t41283), add(a2_24046, Value(0.01)), 1); })) {
(void)({ const Value t41284 = l_24049; ({ const Value t41285[] = {Value((i_24050 * num(d_24048)))}; invoke(t41284, NM(2), SITE(26163), t41285, uint32_t(1)); }); });
}
} }
(void)({ const Value t41286 = l_24049; ({ const Value t41287[] = {b_24047}; invoke(t41286, NM(2), SITE(26164), t41287, uint32_t(1)); }); });
return l_24049;
}
Value w2478(const Call& c) { (void)c;  return Value(f2478(c[0], c[1], c[2])); }
// function 86802
Value w2590(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22189 = c.fn->held_()[1]; const Value q2_24616 = c.fn->held_()[2]; const Value A4_24758 = c.fn->held_()[3]; const Value B15_24759 = c.fn->held_()[4]; Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_24637 = num(c.fn->held_()[6]); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_24638 = num(c.fn->held_()[8]); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_24792 = c[0]; Value i_24793 = c[1]; 
return ({ const Value t43263 = c2_22187->v; const Value t43264 = element(t43263, (truthy(({ const Value t43265 = i_24793; !truthy(t43265) ? t43265 : Value((f2586(X_24792, world_22189, q2_24616, A4_24758, B15_24759) > 0.0)); })) ? TX(257) : TX(258))); ({ Arr* t43266 = array(1); spread(t43266, f2587(X_24792, Value(f2586(X_24792, world_22189, q2_24616, A4_24758, B15_24759)), PX_22223, z_24637, PY_22224, m3_24638, carX_22218, s2_22210, f3_22208, dz_22200, world_22189, yh_22220, H0_22217)); const Value t43266r = call(t43264, t43263, t43266->a, uint32_t(t43266->n)); keep(t43266); t43266r; }); });
}
// function 82291
Value w2598(const Call& c) { Globals& G = *now_; (void)c;     Value d_24830 = c[0]; 
return Value((num(d_24830) - ({ double t43278 = G.TAU35_2641; (t43278 * Jround((num(d_24830) / G.TAU35_2641))); })));
}
// function 82321
Value w2618(const Call& c) { (void)c;   Box* moves_24861 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_24865 = c.fn->held_()[1];  Value a2_24866 = restArgs(c, 0); 
(void)(moves_24861->v = Value(true));
return ({ Arr* t43327 = array(1); spread(t43327, a2_24866); const Value t43327r = call(q2_24865, undefined, t43327->a, uint32_t(t43327->n)); keep(t43327); t43327r; });
}
// asphaltOf 82951
Value w2667(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_22277 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t43632[] = {f2609(({ const Value t43633 = L5_22245->v; ({ const Value t43634[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t43633, NM(193), SITE(27569), t43634, uint32_t(1)); }); }), Value(0.3), snowy7_22277, white2_22239), get(L5_22245->v, NM(49), SITE(27570)), Value((0.1 + (0.06 * (1.0 - num(get(L5_22245->v, NM(549), SITE(27571)))))))}; call(G.mixc3_2579, undefined, t43632, uint32_t(3)); });
}
// back6 85489
Value f2683(Value z_25166, Value up6_25167, double M7_22325, Box* c2_22187, Box* PX_22223, Box* X0_22323, double dX_22322, Box* PY_22224, Value P15_22326, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Box* yh_22220, Box* H0_22217) { if (missing(up6_25167)) up6_25167 = Value(0.0); 
{ double i_25168 = M7_22325;
for (; (i_25168 >= 0.0); (i_25168 = (i_25168 - 1.0))) {
{
Value q2_25169 = f2681(i_25168, z_25166);
(void)({ const Value t43684 = c2_22187->v; ({ const Value t43685[] = {f2592(add(X0_22323->v, Value((i_25168 * dX_22322))), q2_25169, carX_22218, s2_22210, f3_22208, dz_22200), Value(f2593(add(element(P15_22326, i_25168), up6_25167), q2_25169, yh_22220, H0_22217, f3_22208, dz_22200))}; invoke(t43684, NM(276), SITE(27604), t43685, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2683(const Call& c) { (void)c; const double M7_22325 = num(c.fn->held_()[0]); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_22322 = num(c.fn->held_()[4]); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_22326 = c.fn->held_()[6]; Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2683(c[0], c[1], M7_22325, c2_22187, PX_22223, X0_22323, dX_22322, PY_22224, P15_22326, carX_22218, s2_22210, f3_22208, dz_22200, yh_22220, H0_22217)); }
// hot3 86051
double f2697(Value X_25251, Box* lamps4_22258, Box* lampK_22255, Box* glare2_22262, Box* own9_22195, Box* highK_22256) { Globals& G = *now_; 
return (truthy(lamps4_22258->v) ? ({ double t43731 = Jmin(1.3, ({ double t43729 = ({ double t43727 = (num(lampK_22255->v) * (0.25 + (0.75 * num(glare2_22262->v)))); (t43727 * std::exp(((-Jmax(0.0, ((num(X_25251) - num(own9_22195->v)) - 3.0))) / 70.0))); }); (t43729 + ({ double t43728 = (0.6 * num(highK_22256->v)); (t43728 * std::exp(((-Jmax(0.0, ((num(X_25251) - num(own9_22195->v)) - 3.0))) / 130.0))); })); })); (t43731 * num(({ const Value t43730[] = {Value((num(X_25251) - num(own9_22195->v))), Value(2.2), Value(7.0)}; call(G.ease_267, undefined, t43730, uint32_t(3)); }))); }) : 0.0);
}
Value w2697(const Call& c) { (void)c; Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_22256 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2697(c[0], lamps4_22258, lampK_22255, glare2_22262, own9_22195, highK_22256)); }
// function 90557
Value w2823(const Call& c) { (void)c;   const Value c2_25944 = c.fn->held_()[0]; const double d_25962 = num(c.fn->held_()[1]);  Value p_25963 = c[0]; Value i_25964 = c[1]; 
return ({ const Value t45200 = c2_25944; const Value t45201 = element(t45200, (truthy(i_25964) ? TX(257) : TX(258))); ({ const Value t45202[] = {element(p_25963, 0.0), Value((num(element(p_25963, 1.0)) - d_25962))}; call(t45201, t45200, t45202, uint32_t(2)); }); });
}
// tiles3 92624
Value f2919(double a2_26633, double b_26634, double W9_26635, double h4_26636, double e_26637, Value P15_26620, Value t_26626) { 
(void)({ const Value t46626 = P15_26620; ({ const Value t46627[] = {listed({listed({Value((a2_26633 - 0.5)), Value(b_26634)}), listed({Value((a2_26633 + e_26637)), Value((b_26634 + h4_26636))}), listed({Value(((a2_26633 + W9_26635) - e_26637)), Value((b_26634 + h4_26636))}), listed({Value(((a2_26633 + W9_26635) + 0.5)), Value(b_26634)})}), ({ const Value t46628 = P15_26620; ({ const Value t46629[] = {t_26626}; invoke(t46628, NM(491), SITE(29510), t46629, uint32_t(1)); }); })}; invoke(t46626, NM(487), SITE(29511), t46627, uint32_t(2)); }); });
if ((less(get(P15_26620, NM(302), SITE(29512)), Value(5.0), 1) && !truthy(get(P15_26620, NM(486), SITE(29513))))) {
(void)({ const Value t46630 = P15_26620; ({ const Value t46631[] = {({ const Value t46632 = global(NM(122), SITE(29514)); ({ const Value t46633[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w2920, "", 2, {Value(a2_26633), Value(e_26637), Value(b_26634), Value(h4_26636), Value(W9_26635)}, 2))}; invoke(t46632, NM(123), SITE(29515), t46633, uint32_t(2)); }); }), ({ const Value t46634 = t_26626; ({ const Value t46635[] = {Value(function(w2921, "", 1, {}, 2))}; invoke(t46634, NM(16), SITE(29516), t46635, uint32_t(1)); }); }), Value(0.7)}; invoke(t46630, NM(210), SITE(29517), t46631, uint32_t(3)); }); });
}
return undefined;
}
// r4 93346
Value f2936(double q3_26764, Value sd_26692, Box* e_26737, Box* j_26755, Value n3_26677) { Globals& G = *now_; 
return ({ const Value t46990[] = {sd_26692, Value((1770.0 + q3_26764)), ({ Value t46992 = ({ double t46991 = (num(e_26737->v) * 40.0); add(Value(t46991), j_26755->v); }); add(t46992, Value((num(n3_26677) * 7.0))); })}; call(G.hash_268, undefined, t46990, uint32_t(3)); });
}
// Q6 98925
Value f3016(Value a2_27341, Value K2_27331, Value X_27332, Value z_27333) { Globals& G = *now_; 
return ({ const Value t48158[] = {K2_27331, add(X_27332, a2_27341), z_27333}; call(G.spot_3115, undefined, t48158, uint32_t(3)); });
}
Value w3016(const Call& c) { (void)c; const Value K2_27331 = c.fn->held_()[0]; const Value X_27332 = c.fn->held_()[1]; const Value z_27333 = c.fn->held_()[2]; return Value(f3016(c[0], K2_27331, X_27332, z_27333)); }
// function 100259
Value w3061(const Call& c) { (void)c;   const Value area6_27670 = c.fn->held_()[0]; const Value P15_27666 = c.fn->held_()[1]; const double m3_27663 = num(c.fn->held_()[2]);  Value l_27675 = c[0]; Value f3_27676 = c[1]; Value t48901 = c[2]; if (t48901.undef()) t48901 = Value(true); Value s2_27677 = t48901; 
Value a2_27678 = Value(1000000000.0); Value b_27679 = Value((-1000000000.0)); Value c2_27680 = Value(1000000000.0); Value d_27681 = Value((-1000000000.0));
if (truthy(s2_27677)) {
for (Walk t48902(l_27675); t48902.next();) { Value p_27682 = t48902.now();
{
if (({ Value t48903 = element(p_27682, 0.0); less(t48903, a2_27678, 0); })) {
(void)(a2_27678 = element(p_27682, 0.0));
}
if (({ Value t48904 = element(p_27682, 0.0); less(t48904, b_27679, 1); })) {
(void)(b_27679 = element(p_27682, 0.0));
}
if (({ Value t48905 = element(p_27682, 1.0); less(t48905, c2_27680, 0); })) {
(void)(c2_27680 = element(p_27682, 1.0));
}
if (({ Value t48906 = element(p_27682, 1.0); less(t48906, d_27681, 1); })) {
(void)(d_27681 = element(p_27682, 1.0));
}
}
}
}
(void)({ const Value t48907 = area6_27670; ({ const Value t48908[] = {P15_27666, l_27675, f3_27676, ({ const Value t48912 = s2_27677; !truthy(t48912) ? t48912 : Value(((({ double t48911 = ({ Value t48909 = b_27679; (num(t48909) - num(a2_27678)); }); Jmax(t48911, ({ Value t48910 = d_27681; (num(t48910) - num(c2_27680)); })); }) * m3_27663) > 8.0)); })}; invoke(t48907, NM(467), SITE(30895), t48908, uint32_t(4)); }); });
return undefined;
}
// function 100321
Value w3069(const Call& c) { (void)c;     Value q2_27739 = c[0]; 
return add(q2_27739, Value(((250.0 - num(q2_27739)) * 0.35)));
}
// function 101342
Value w3105(const Call& c) { (void)c;   const Value c2_27907 = c.fn->held_()[0];   
return ({ const Value t49446 = c2_27907; invoke(t49446, NM(204), SITE(31224), nullptr, uint32_t(0)); });
}
// function 101702
Value w3132(const Call& c) { (void)c;     Value q2_28239 = c[0]; 
return (({ Value t50123 = get(q2_28239, NM(101), SITE(31616)); !equal(t50123, ({ 0.0; undefined; })); }) ? listed({get(q2_28239, NM(103), SITE(31610)), get(q2_28239, NM(101), SITE(31611))}) : listed({Value(({ Value t50121 = get(q2_28239, NM(103), SITE(31612)); (num(t50121) - (equal(get(q2_28239, NM(83), SITE(31613)), TX(54)) ? 70.0 : 16.0)); })), ({ Value t50122 = get(q2_28239, NM(103), SITE(31614)); add(t50122, Value((equal(get(q2_28239, NM(83), SITE(31615)), TX(54)) ? 70.0 : 16.0))); })}));
}
// mat5 103791
Value f3183(Value q2_28701, Value css12_28697, Value mixc18_28696, Value tone3_28695, Value z_28679, Value L5_28694) { 
return ({ const Value t51064[] = {({ const Value t51065[] = {({ const Value t51066[] = {z_28679, ({ const Value t51067 = L5_28694; ({ const Value t51068[] = {q2_28701}; invoke(t51067, NM(193), SITE(32155), t51068, uint32_t(1)); }); })}; call(tone3_28695, undefined, t51066, uint32_t(2)); }), get(L5_28694, NM(104), SITE(32156)), Value((0.14 + (0.3 * (1.0 - num(get(L5_28694, NM(502), SITE(32157)))))))}; call(mixc18_28696, undefined, t51065, uint32_t(3)); })}; call(css12_28697, undefined, t51064, uint32_t(1)); });
}
Value w3183(const Call& c) { (void)c; const Value css12_28697 = c.fn->held_()[0]; const Value mixc18_28696 = c.fn->held_()[1]; const Value tone3_28695 = c.fn->held_()[2]; const Value z_28679 = c.fn->held_()[3]; const Value L5_28694 = c.fn->held_()[4]; return Value(f3183(c[0], css12_28697, mixc18_28696, tone3_28695, z_28679, L5_28694)); }
// at19 111585
Value f3313(double n3_29955, Value f3_29956, Value K2_29948, Value o_29949, Value z_29950, Value H7_29951) { 
return f2780(K2_29948, o_29949, z_29950, H7_29951, n3_29955, Value(function(w3314, "", 4, {f3_29956}, 2)));
}
// rider6 112557
Value f3381(Value K2_30547, Value X_30548, Value z_30549, Value seed2_30550, double dir_30551, double w_30552, Value T6_30553, bool crouch_30554) { Globals& G = *now_; 
const Value t55009 = listOf(({ const Value t55008[] = {K2_30547, X_30548, z_30549}; call(G.foot4_3249, undefined, t55008, uint32_t(3)); })); Value x_30555 = element(t55009, 0.0); Value y_30556 = element(t55009, 1.0); Value m3_30557 = element(t55009, 2.0); Value P15_30558 = ({ const Value t55010[] = {K2_30547, x_30555, Value((num(y_30556) - (crouch_30554 ? ((0.06 * std::sin((w_30552 * 2.0))) * num(m3_30557)) : 0.0))), m3_30557, ({ const Value t55011 = get(T6_30553, NM(49), SITE(34252)); truthy(t55011) ? t55011 : get(T6_30553, NM(190), SITE(34253)); }), Value(dir_30551)}; call(G.pen5_3198, undefined, t55010, uint32_t(6)); }); Value f3_30559 = ({ const Value t55012 = get(T6_30553, NM(484), SITE(34254)); truthy(t55012) ? t55012 : get(T6_30553, NM(204), SITE(34255)); }); Value q2_30560 = ({ Value t55013 = G.LOUD_3542; element(t55013, Jmod(double(i32(num(seed2_30550)) & i32(1023.0)), 8.0)); });
(void)({ const Value t55014 = K2_30547; ({ const Value t55015[] = {TX(1435), X_30548, z_30549, made(SHAPE(540), {Value(dir_30551), Value(w_30552), Value(0.0), ({ Value t55016 = listed({TX(2278), TX(1437), TX(2279), TX(2280)}); element(t55016, Jmod(double(i32(num(seed2_30550)) & i32(1023.0)), 4.0)); }), TX(2281), add(Value((num(get(K2_30547, NM(507), SITE(34256))) * 2.0)), seed2_30550)})}; invoke(t55014, NM(1161), SITE(34257), t55015, uint32_t(4)); }); });
(void)({ const Value t55017 = P15_30558; ({ const Value t55018[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t55019[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_30559, undefined, t55019, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_30557))))}; invoke(t55017, NM(210), SITE(34258), t55018, uint32_t(3)); }); });
(void)({ const Value t55020 = P15_30558; ({ const Value t55021[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t55022[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30559, undefined, t55022, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_30557))))}; invoke(t55020, NM(210), SITE(34259), t55021, uint32_t(3)); }); });
(void)({ const Value t55023 = P15_30558; ({ const Value t55024[] = {(crouch_30554 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t55025[] = {q2_30560}; call(f3_30559, undefined, t55025, uint32_t(1)); })}; invoke(t55023, NM(487), SITE(34260), t55024, uint32_t(2)); }); });
const Value t55026 = listOf((crouch_30554 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_30561 = element(t55026, 0.0); Value b_30562 = element(t55026, 1.0);
(void)({ const Value t55027 = P15_30558; ({ const Value t55028[] = {a2_30561, b_30562, Value(0.13), ({ const Value t55029[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_30559, undefined, t55029, uint32_t(1)); })}; invoke(t55027, NM(349), SITE(34261), t55028, uint32_t(4)); }); });
(void)({ const Value t55030 = P15_30558; ({ const Value t55031[] = {listed({listed({Value((num(a2_30561) - 0.16)), add(b_30562, Value(0.02))}), listed({Value((num(a2_30561) - 0.1)), add(b_30562, Value(0.18))}), listed({add(a2_30561, Value(0.1)), add(b_30562, Value(0.18))}), listed({add(a2_30561, Value(0.15)), add(b_30562, Value(0.04))}), listed({add(a2_30561, Value(0.28)), add(b_30562, Value(0.02))})}), ({ const Value t55032[] = {({ Value t55033 = G.LOUD_3542; element(t55033, Jmod((double(i32(num(seed2_30550)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_30559, undefined, t55032, uint32_t(1)); })}; invoke(t55030, NM(487), SITE(34262), t55031, uint32_t(2)); }); });
(void)({ const Value t55034 = P15_30558; ({ const Value t55035[] = {listed({listed({listed({Value((num(a2_30561) - 0.3)), Value((num(b_30562) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t55036[] = {q2_30560}; call(f3_30559, undefined, t55036, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_30557))))}; invoke(t55034, NM(210), SITE(34263), t55035, uint32_t(3)); }); });
return undefined;
}
// function 118015
Value w3544(const Call& c) { Globals& G = *now_; (void)c;   const double z_31617 = num(c.fn->held_()[0]); const double d_31618 = num(c.fn->held_()[1]);  Value k_31625 = c[0]; Value q2_31626 = c[1]; 
return f3543(k_31625, ({ Obj* t57709 = object(2); copyInto(t57709, q2_31626); t57709->put(NM(516), Value(G.LUCKY_3737)); Value{t57709}; }), z_31617, d_31618, 0.0, 1000000000.0);
}
// rockRoof 119627
Value f3669(Value K2_32578, Value q2_32579, double a2_32580, double b_32581) { Globals& G = *now_; 
const Value t59714 = K2_32578; needObject(t59714); Value c2_32582 = get(t59714, NM(186), SITE(37251)); Value f3_32583 = get(t59714, NM(116), SITE(37252)); Value dz_32584 = get(t59714, NM(517), SITE(37253)); Value PX_32585 = get(t59714, NM(523), SITE(37254)); Value PY_32586 = get(t59714, NM(524), SITE(37255)); double m3_32587 = (num(f3_32583) / num(add(G.Z0_3771, dz_32584)));
(void)({ const Value t59715 = c2_32582; invoke(t59715, NM(119), SITE(37256), nullptr, uint32_t(0)); });
(void)({ const Value t59716 = c2_32582; ({ const Value t59717[] = {({ const Value t59718[] = {Value(a2_32580), G.Z0_3771}; call(PX_32585, undefined, t59718, uint32_t(2)); }), ({ const Value t59719[] = {({ Value t59720 = f3670(a2_32580, K2_32578); add(t59720, Value(G.H4_3773)); }), G.Z0_3771}; call(PY_32586, undefined, t59719, uint32_t(2)); })}; invoke(t59716, NM(326), SITE(37257), t59717, uint32_t(2)); }); });
(void)({ const Value t59721 = c2_32582; ({ const Value t59722[] = {({ const Value t59723[] = {Value(b_32581), G.Z0_3771}; call(PX_32585, undefined, t59723, uint32_t(2)); }), ({ const Value t59724[] = {({ Value t59725 = f3670(b_32581, K2_32578); add(t59725, Value(G.H4_3773)); }), G.Z0_3771}; call(PY_32586, undefined, t59724, uint32_t(2)); })}; invoke(t59721, NM(276), SITE(37258), t59722, uint32_t(2)); }); });
(void)({ const Value t59726 = c2_32582; ({ const Value t59727[] = {({ const Value t59728[] = {Value(b_32581), G.Z0_3771}; call(PX_32585, undefined, t59728, uint32_t(2)); }), ({ const Value t59729[] = {add(({ Value t59730 = f3670(b_32581, K2_32578); add(t59730, Value(G.H4_3773)); }), Value(1.0)), G.Z0_3771}; call(PY_32586, undefined, t59729, uint32_t(2)); })}; invoke(t59726, NM(276), SITE(37259), t59727, uint32_t(2)); }); });
(void)({ const Value t59731 = c2_32582; ({ const Value t59732[] = {({ const Value t59733[] = {Value(a2_32580), G.Z0_3771}; call(PX_32585, undefined, t59733, uint32_t(2)); }), ({ const Value t59734[] = {add(({ Value t59735 = f3670(a2_32580, K2_32578); add(t59735, Value(G.H4_3773)); }), Value(1.0)), G.Z0_3771}; call(PY_32586, undefined, t59734, uint32_t(2)); })}; invoke(t59731, NM(276), SITE(37260), t59732, uint32_t(2)); }); });
(void)({ const Value t59736 = c2_32582; invoke(t59736, NM(277), SITE(37261), nullptr, uint32_t(0)); });
(void)({ const Value t59738 = ({ const Value t59737[] = {K2_32578, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit5_3781, undefined, t59737, uint32_t(3)); }); set(c2_32582, NM(27), t59738, SITE(37262)); t59738; });
(void)({ const Value t59739 = c2_32582; invoke(t59739, NM(204), SITE(37263), nullptr, uint32_t(0)); });
(void)({ const Value t59742 = ({ const Value t59740 = K2_32578; ({ const Value t59741[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t59740, NM(479), SITE(37264), t59741, uint32_t(2)); }); }); set(c2_32582, NM(289), t59742, SITE(37265)); t59742; });
(void)({ const double t59743 = 1.0; set(c2_32582, NM(290), Value(t59743), SITE(37266)); t59743; });
(void)({ const Value t59744 = c2_32582; invoke(t59744, NM(291), SITE(37267), nullptr, uint32_t(0)); });
(void)({ const Value t59745 = c2_32582; invoke(t59745, NM(119), SITE(37268), nullptr, uint32_t(0)); });
{ double X_32590 = (std::ceil((a2_32580 / 3.0)) * 3.0);
for (; (X_32590 < b_32581); (void)(X_32590 = (X_32590 + 3.0))) {
{
(void)({ const Value t59747 = c2_32582; ({ const Value t59748[] = {({ const Value t59749[] = {Value(X_32590), G.Z0_3771}; call(PX_32585, undefined, t59749, uint32_t(2)); }), ({ const Value t59750[] = {add(({ Value t59751 = f3670(X_32590, K2_32578); add(t59751, Value(G.H4_3773)); }), Value(0.5)), G.Z0_3771}; call(PY_32586, undefined, t59750, uint32_t(2)); })}; invoke(t59747, NM(326), SITE(37269), t59748, uint32_t(2)); }); });
(void)({ const Value t59752 = c2_32582; ({ const Value t59753[] = {({ const Value t59754[] = {Value((X_32590 + 0.6)), G.Z0_3771}; call(PX_32585, undefined, t59754, uint32_t(2)); }), ({ const Value t59755[] = {add(({ Value t59756 = f3670(X_32590, K2_32578); add(t59756, Value(G.H4_3773)); }), Value(2.4)), G.Z0_3771}; call(PY_32586, undefined, t59755, uint32_t(2)); })}; invoke(t59752, NM(276), SITE(37270), t59753, uint32_t(2)); }); });
}
} }
(void)({ const Value t59759 = ({ const Value t59757 = K2_32578; ({ const Value t59758[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t59757, NM(479), SITE(37271), t59758, uint32_t(2)); }); }); set(c2_32582, NM(289), t59759, SITE(37272)); t59759; });
(void)({ const double t59760 = Jmax(1.0, (0.07 * m3_32587)); set(c2_32582, NM(290), Value(t59760), SITE(37273)); t59760; });
(void)({ const Value t59761 = c2_32582; invoke(t59761, NM(291), SITE(37274), nullptr, uint32_t(0)); });
return undefined;
}
// frame2 119669
Value f3671(Value K2_32591, Value q2_32592, Value S44_32593, Value X_32594) { Globals& G = *now_; 
Value k_32595 = ({ const Value t59764 = get(q2_32592, NM(1718), SITE(37277)); ({ const Value t59765[] = {X_32594}; invoke(t59764, NM(229), SITE(37278), t59765, uint32_t(1)); }); }); Value o_32596 = element(get(S44_32593, NM(171), SITE(37279)), k_32595); bool move3_32597 = (std::fabs(num(element(get(S44_32593, NM(296), SITE(37280)), k_32595))) > 0.01); const Value t59766 = K2_32591; needObject(t59766); Value c2_32598 = get(t59766, NM(186), SITE(37281)); Value f3_32599 = get(t59766, NM(116), SITE(37282)); Value dz_32600 = get(t59766, NM(517), SITE(37283)); Value time_32601 = get(t59766, NM(507), SITE(37284)); double m3_32602 = (num(f3_32599) / num(add(G.Z0_3771, dz_32600))); double m1_32603 = (num(f3_32599) / num(add(G.Z1_3772, dz_32600))); const Value t59768 = ({ const Value t59767[] = {K2_32591, X_32594}; call(G.quadOf_3799, undefined, t59767, uint32_t(2)); }); needObject(t59768); Value p_32604 = get(t59768, NM(124), SITE(37285)); Value quad2_32605 = get(t59768, NM(767), SITE(37286)); double s2_32606 = (less(get(K2_32591, NM(103), SITE(37287)), X_32594, 1) ? 1.0 : (-1.0)); double r4_32607 = Jmax(0.0, (num(k_32595) - 1.0)); double light5_32608 = 0.8; Value steel_32609 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_32610 = ({ double t59770 = ({ double t59769 = G.GATE_3605; (t59769 - G.HALF4_3774); }); (t59770 + (G.HALF4_3774 * num(o_32596))); });
{
Value P16_32616 = ({ Arr* t59771 = array(4); t59771->push(K2_32591); spread(t59771, ({ const Value t59772[] = {Value((num(G.Z1_3772) - 0.1)), Value(0.0)}; call(p_32604, undefined, t59772, uint32_t(2)); })); t59771->push(Value(m1_32603)); t59771->push(({ const Value t59773 = K2_32591; ({ const Value t59774[] = {G.BLACK18_3776, Value(0.6)}; invoke(t59773, NM(479), SITE(37288), t59774, uint32_t(2)); }); })); const Value t59771r = call(G.pen5_3198, undefined, t59771->a, uint32_t(t59771->n)); keep(t59771); t59771r; });
(void)({ const double t59775 = 0.8; set(c2_32598, NM(290), Value(t59775), SITE(37289)); t59775; });
(void)({ const Value t59776 = P16_32616; ({ const Value t59777[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H4_3773), ({ const Value t59778[] = {K2_32591, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light5_32608)}; call(G.lit5_3781, undefined, t59778, uint32_t(3)); }), Value(true)}; invoke(t59776, NM(488), SITE(37290), t59777, uint32_t(6)); }); });
(void)({ const Value t59779 = P16_32616; ({ const Value t59780[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H4_3773), ({ const Value t59781[] = {K2_32591, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light5_32608)}; call(G.lit5_3781, undefined, t59781, uint32_t(3)); }), Value(true)}; invoke(t59779, NM(488), SITE(37291), t59780, uint32_t(6)); }); });
for (Walk t59782(listed({Value((-0.42)), Value(0.3)})); t59782.next();) { Value e_32620 = t59782.now();
(void)({ const Value t59783 = P16_32616; ({ const Value t59784[] = {e_32620, Value(0.0), Value(0.12), Value(G.H4_3773), ({ const Value t59785[] = {K2_32591, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light5_32608)}; call(G.lit5_3781, undefined, t59785, uint32_t(3)); }), Value(false)}; invoke(t59783, NM(488), SITE(37292), t59784, uint32_t(6)); }); });
}
double w2_32617 = (1.0 + (3.2 * (1.0 - num(o_32596))));
(void)({ const Value t59786 = P16_32616; ({ const Value t59787[] = {listed({listed({listed({Value((-0.85)), Value(G.H4_3773)}), listed({Value((-0.85)), Value((w2_32617 + 1.0))})})}), ({ const Value t59788[] = {K2_32591, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light5_32608)}; call(G.lit5_3781, undefined, t59788, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_32603)))}; invoke(t59786, NM(210), SITE(37293), t59787, uint32_t(3)); }); });
(void)({ const Value t59789 = P16_32616; ({ const Value t59790[] = {Value((-1.1)), Value((w2_32617 - 0.4)), Value(0.5), Value(1.4), ({ const Value t59791[] = {K2_32591, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light5_32608)}; call(G.lit5_3781, undefined, t59791, uint32_t(3)); }), Value(true)}; invoke(t59789, NM(488), SITE(37294), t59790, uint32_t(6)); }); });
Value col_32618 = (less(o_32596, Value(0.97), 1) ? G.GREEN6_3778 : ((move3_32597 || less(o_32596, Value(0.0), 1)) ? G.AMBER_3652 : G.RED16_3777)); Value on14_32619 = ({ const bool t59792 = less(o_32596, Value(0.97), 1); t59792 ? Value(t59792) : (move3_32597 ? Value((Jmod((num(time_32601) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t59793 = P16_32616; ({ const Value t59794[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t59795[] = {K2_32591, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit5_3781, undefined, t59795, uint32_t(3)); }), Value(true)}; invoke(t59793, NM(488), SITE(37295), t59794, uint32_t(6)); }); });
for (Walk t59796(listed({listed({Value(0.0), G.GREEN6_3778}), listed({Value(1.0), G.AMBER_3652}), listed({Value(2.0), G.RED16_3777})})); t59796.next();) { const Value t59797 = listOf(t59796.now()); Value e_32621 = element(t59797, 0.0); Value q__32622 = element(t59797, 1.0);
(void)({ const Value t59798 = P16_32616; ({ const Value t59799[] = {Value(0.84), Value((2.5 + (num(e_32621) * 0.7))), Value(0.17), ({ const Value t59800 = K2_32591; ({ const Value t59801[] = {q__32622, Value((truthy(({ const bool t59802 = equal(q__32622, col_32618); !t59802 ? Value(t59802) : on14_32619; })) ? 1.0 : 0.16))}; invoke(t59800, NM(479), SITE(37296), t59801, uint32_t(2)); }); }), Value(false)}; invoke(t59798, NM(349), SITE(37297), t59799, uint32_t(5)); }); });
}
if (truthy(on14_32619)) {
(void)({ const Value t59803[] = {K2_32591, ({ const Value t59804 = P16_32616; ({ const Value t59805[] = {Value(0.84)}; invoke(t59804, NM(481), SITE(37298), t59805, uint32_t(1)); }); }), ({ const Value t59806 = P16_32616; ({ const Value t59807[] = {Value((2.5 + (num(({ const Value t59808 = listed({G.GREEN6_3778, G.AMBER_3652, G.RED16_3777}); ({ const Value t59809[] = {col_32618}; invoke(t59808, NM(229), SITE(37299), t59809, uint32_t(1)); }); })) * 0.7)))}; invoke(t59806, NM(485), SITE(37300), t59807, uint32_t(1)); }); }), Value((2.2 * m1_32603)), col_32618, Value(0.55)}; call(G.glow3_3199, undefined, t59803, uint32_t(6)); });
}
(void)({ const Value t59810 = P16_32616; ({ const Value t59811[] = {Value(toStr(add(k_32595, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t59812[] = {K2_32591, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit5_3781, undefined, t59812, uint32_t(3)); })}; invoke(t59810, NM(39), SITE(37301), t59811, uint32_t(5)); }); });
}
double h1_32611 = (({ double t59813 = G.H4_3773; (t59813 + G.HALF4_3774); }) + 0.9); Value wall6_32612 = ({ const Value t59814[] = {K2_32591, (equal(get(q2_32592, NM(83), SITE(37302)), TX(273)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_32592, NM(83), SITE(37305)), TX(273)) ? ({ const Value t59815[] = {Value(0.9), Value(0.3), get(get(K2_32591, NM(207), SITE(37303)), NM(65), SITE(37304))}; call(G.mix3_265, undefined, t59815, uint32_t(3)); }) : Value(0.5))}; call(G.lit5_3781, undefined, t59814, uint32_t(3)); });
(void)({ const Value t59816[] = {G.Z0_3771, G.Z1_3772, Value(G.H4_3773), Value(h1_32611), wall6_32612, Value((1.5 * s2_32606)), Value((1.5 * s2_32606)), Value(0.4)}; call(quad2_32605, undefined, t59816, uint32_t(8)); });
(void)({ const Value t59817[] = {G.Z0_3771, G.Z1_3772, Value((G.H4_3773 - 0.02)), Value((G.H4_3773 + 0.02)), wall6_32612, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_32605, undefined, t59817, uint32_t(8)); });
Value P15_32613 = ({ Arr* t59818 = array(4); t59818->push(K2_32591); spread(t59818, ({ const Value t59819[] = {G.Z0_3771, Value(0.0)}; call(p_32604, undefined, t59819, uint32_t(2)); })); t59818->push(Value(m3_32602)); t59818->push(({ const Value t59820 = K2_32591; ({ const Value t59821[] = {G.BLACK18_3776, Value(0.6)}; invoke(t59820, NM(479), SITE(37306), t59821, uint32_t(2)); }); })); const Value t59818r = call(G.pen5_3198, undefined, t59818->a, uint32_t(t59818->n)); keep(t59818); t59818r; });
(void)({ const double t59822 = 0.9; set(c2_32598, NM(290), Value(t59822), SITE(37307)); t59822; });
(void)({ const Value t59823 = P15_32613; ({ const Value t59824[] = {Value((-1.5)), Value(G.H4_3773), Value(3.0), Value((h1_32611 - G.H4_3773)), wall6_32612, Value(true)}; invoke(t59823, NM(488), SITE(37308), t59824, uint32_t(6)); }); });
(void)({ const Value t59825 = P15_32613; ({ const Value t59826[] = {Value((-1.15)), Value(G.H4_3773), Value(2.3), Value(((h1_32611 - G.H4_3773) - 0.3)), ({ const Value t59827[] = {K2_32591, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit5_3781, undefined, t59827, uint32_t(3)); }), Value(true)}; invoke(t59825, NM(488), SITE(37309), t59826, uint32_t(6)); }); });
for (Walk t59828(listed({Value(((-G.T2_3800) - 0.16)), Value((G.T2_3800 + 0.04))})); t59828.next();) { Value e_32623 = t59828.now();
(void)({ const Value t59829 = P15_32613; ({ const Value t59830[] = {e_32623, Value(G.H4_3773), Value(0.12), Value((G.HALF4_3774 + 0.3)), ({ const Value t59831[] = {K2_32591, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit5_3781, undefined, t59831, uint32_t(3)); }), Value(false)}; invoke(t59829, NM(488), SITE(37310), t59830, uint32_t(6)); }); });
}
double top3_32614 = (y_32610 + G.HALF4_3774);
if ((top3_32614 > G.H4_3773)) {
(void)f3672(K2_32591, P15_32613, Jmax(G.H4_3773, y_32610), top3_32614, MISSING);
}
double w_32615 = (y_32610 * 1.4);
for (Walk t59832(listed({Value((-0.62)), Value(0.62)})); t59832.next();) { Value e_32624 = t59832.now();
{
(void)({ const Value t59833 = P15_32613; ({ const Value t59834[] = {e_32624, Value((h1_32611 - 0.62)), Value(0.27), ({ const Value t59835[] = {K2_32591, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit5_3781, undefined, t59835, uint32_t(3)); }), Value(true)}; invoke(t59833, NM(349), SITE(37311), t59834, uint32_t(5)); }); });
(void)({ const Value t59836 = P15_32613; ({ const Value t59837[] = {listed({listed({listed({Value((num(e_32624) - (0.24 * std::cos(w_32615)))), Value(((h1_32611 - 0.62) - (0.24 * std::sin(w_32615))))}), listed({add(e_32624, Value((0.24 * std::cos(w_32615)))), Value(((h1_32611 - 0.62) + (0.24 * std::sin(w_32615))))})})}), ({ const Value t59838[] = {K2_32591, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit5_3781, undefined, t59838, uint32_t(3)); }), Value(1.0)}; invoke(t59836, NM(210), SITE(37312), t59837, uint32_t(3)); }); });
}
}
(void)({ const Value t59839 = P15_32613; ({ const Value t59840[] = {listed({listed({listed({Value((-0.62)), Value((h1_32611 - 0.35))}), listed({Value(0.62), Value((h1_32611 - 0.35))})}), listed({listed({Value(0.0), Value((h1_32611 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H4_3773, top3_32614))})})}), ({ const Value t59841[] = {K2_32591, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit5_3781, undefined, t59841, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_32602)))}; invoke(t59839, NM(210), SITE(37313), t59840, uint32_t(3)); }); });
(void)({ const Value t59842[] = {K2_32591, ({ const Value t59843 = P15_32613; ({ const Value t59844[] = {Value(0.0)}; invoke(t59843, NM(481), SITE(37314), t59844, uint32_t(1)); }); }), ({ const Value t59845 = P15_32613; ({ const Value t59846[] = {Value((h1_32611 - 0.5))}; invoke(t59845, NM(485), SITE(37315), t59846, uint32_t(1)); }); }), Value((1.6 * m3_32602)), G.WARM21_3648, Value(0.3)}; call(G.glow3_3199, undefined, t59842, uint32_t(6)); });
(void)({ r4_32607; undefined; });
if ((equal(k_32595, Value(0.0)) || equal(k_32595, Value((num(lengthOf(get(q2_32592, NM(1718), SITE(37316)), SITE(37317))) - 1.0))))) {
{
double out10_32625 = (truthy(k_32595) ? 1.0 : (-1.0));
if (({ Value t59847 = get(q2_32592, NM(271), SITE(37318)); equal(t59847, Value((truthy(k_32595) ? (-1.0) : 1.0))); })) {
{
double Y_32626 = (h1_32611 + 0.3);
for (Walk t59848(listed({Value((-1.35)), Value(1.05)})); t59848.next();) { Value e_32627 = t59848.now();
(void)({ const Value t59849 = P15_32613; ({ const Value t59850[] = {e_32627, Value((h1_32611 - 0.1)), Value(0.3), Value(0.5), ({ const Value t59851[] = {K2_32591, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit5_3781, undefined, t59851, uint32_t(3)); }), Value(true)}; invoke(t59849, NM(488), SITE(37319), t59850, uint32_t(6)); }); });
}
(void)({ const Value t59852 = P15_32613; ({ const Value t59853[] = {Value((-3.2)), Value(Y_32626), Value(6.4), Value(1.05), ({ const Value t59854[] = {K2_32591, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit5_3781, undefined, t59854, uint32_t(3)); }), Value(true)}; invoke(t59852, NM(488), SITE(37320), t59853, uint32_t(6)); }); });
(void)({ const Value t59855 = P15_32613; ({ const Value t59856[] = {({ const Value t59857 = get(q2_32592, NM(91), SITE(37321)); invoke(t59857, NM(1697), SITE(37322), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_32626 + 0.28)), Value(0.74), ({ const Value t59858 = K2_32591; ({ const Value t59859[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t59858, NM(479), SITE(37323), t59859, uint32_t(1)); }); })}; invoke(t59855, NM(39), SITE(37324), t59856, uint32_t(5)); }); });
}
}
(void)({ out10_32625; undefined; });
}
}
return undefined;
}
// at19 119763
Value f3683(double z0_32672, double h0_32673, Value z1_32674, double h1_32675, Value col_32676, Value c2_32660, Value PX_32661, double a2_32666, Value PY_32662, double b_32667, Value K2_32658) { 
(void)({ const Value t59998 = c2_32660; invoke(t59998, NM(119), SITE(37389), nullptr, uint32_t(0)); });
(void)({ const Value t59999 = c2_32660; ({ const Value t60000[] = {({ const Value t60001[] = {Value(a2_32666), Value(z0_32672)}; call(PX_32661, undefined, t60001, uint32_t(2)); }), ({ const Value t60002[] = {add(f3682(a2_32666, K2_32658), Value(h0_32673)), Value(z0_32672)}; call(PY_32662, undefined, t60002, uint32_t(2)); })}; invoke(t59999, NM(326), SITE(37390), t60000, uint32_t(2)); }); });
(void)({ const Value t60003 = c2_32660; ({ const Value t60004[] = {({ const Value t60005[] = {Value(b_32667), Value(z0_32672)}; call(PX_32661, undefined, t60005, uint32_t(2)); }), ({ const Value t60006[] = {add(f3682(b_32667, K2_32658), Value(h0_32673)), Value(z0_32672)}; call(PY_32662, undefined, t60006, uint32_t(2)); })}; invoke(t60003, NM(276), SITE(37391), t60004, uint32_t(2)); }); });
(void)({ const Value t60007 = c2_32660; ({ const Value t60008[] = {({ const Value t60009[] = {Value(b_32667), z1_32674}; call(PX_32661, undefined, t60009, uint32_t(2)); }), ({ const Value t60010[] = {add(f3682(b_32667, K2_32658), Value(h1_32675)), z1_32674}; call(PY_32662, undefined, t60010, uint32_t(2)); })}; invoke(t60007, NM(276), SITE(37392), t60008, uint32_t(2)); }); });
(void)({ const Value t60011 = c2_32660; ({ const Value t60012[] = {({ const Value t60013[] = {Value(a2_32666), z1_32674}; call(PX_32661, undefined, t60013, uint32_t(2)); }), ({ const Value t60014[] = {add(f3682(a2_32666, K2_32658), Value(h1_32675)), z1_32674}; call(PY_32662, undefined, t60014, uint32_t(2)); })}; invoke(t60011, NM(276), SITE(37393), t60012, uint32_t(2)); }); });
(void)({ const Value t60015 = c2_32660; invoke(t60015, NM(277), SITE(37394), nullptr, uint32_t(0)); });
(void)({ const Value t60016 = col_32676; set(c2_32660, NM(27), t60016, SITE(37395)); t60016; });
(void)({ const Value t60017 = c2_32660; invoke(t60017, NM(204), SITE(37396), nullptr, uint32_t(0)); });
return undefined;
}
// dice5 122847
Value f3792(Value world_33500, Value n3_33501, double i_33502, double X_33503) { Globals& G = *now_; 
Value M7_33504 = ({ const Value t61714 = ({ const Value t61717 = world_33500; Value t61716 = get(t61717, NM(1762), SITE(38444)); if (!truthy(t61716)) { t61716 = Value(object()); set(t61717, NM(1762), t61716, SITE(38445)); } t61716; }); const Value t61715 = n3_33501; Value t61713 = element(t61714, t61715); if (!truthy(t61713)) { t61713 = made(SHAPE(411), {({ const Value t61719 = ({ const Value t61718[] = {Value(1024.0)}; construct(global(NM(1411), SITE(38446)), t61718, uint32_t(1)); }); ({ const Value t61720[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t61719, NM(204), SITE(38447), t61720, uint32_t(1)); }); }), Value(array())}); put(t61714, t61715, t61713); } t61713; }); double at19_33505 = double(i32(i_33502) & i32(1023.0));
if (equal(element(get(M7_33504, NM(532), SITE(38448)), at19_33505), Value(i_33502))) {
return element(get(M7_33504, NM(296), SITE(38449)), at19_33505);
}
Value sd_33506 = get(world_33500, NM(516), SITE(38450));
(void)({ const double t61721 = i_33502; put(get(M7_33504, NM(532), SITE(38451)), Value(at19_33505), Value(t61721)); t61721; });
return ({ Value t61729 = get(M7_33504, NM(296), SITE(38452)); ({ const Value t61728 = made(SHAPE(606), {Value(({ double t61724 = (num(({ const Value t61722[] = {sd_33506, add(Value(3580.0), n3_33501), Value((X_33503 / 90.0))}; call(G.noise_269, undefined, t61722, uint32_t(3)); })) * 0.7); (t61724 + (num(({ const Value t61723[] = {sd_33506, add(Value(3581.0), n3_33501), Value((X_33503 / 26.0))}; call(G.noise_269, undefined, t61723, uint32_t(3)); })) * 0.3)); })), ({ Value t61727 = ({ const Value t61725[] = {sd_33506, add(Value(3585.0), n3_33501), Value((X_33503 / 130.0))}; call(G.noise_269, undefined, t61725, uint32_t(3)); }); add(t61727, Value((0.3 * num(({ const Value t61726[] = {sd_33506, add(Value(3586.0), n3_33501), Value((X_33503 / 40.0))}; call(G.noise_269, undefined, t61726, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t61729, Value(at19_33505), t61728); t61728; }); });
}
// rails2 123904
Value f3902(Value K2_34286, Value ahead3_34287) { Globals& G = *now_; if (missing(ahead3_34287)) ahead3_34287 = Value(false); 
const Value t63603 = K2_34286; needObject(t63603); Value c2_34288 = get(t63603, NM(186), SITE(39375)); Value L5_34289 = get(t63603, NM(207), SITE(39376)); Value css12_34290 = get(t63603, NM(479), SITE(39377)); Value world_34291 = get(t63603, NM(515), SITE(39378)); Value PX_34292 = get(t63603, NM(523), SITE(39379)); Value PY_34293 = get(t63603, NM(524), SITE(39380)); Value f3_34294 = get(t63603, NM(116), SITE(39381)); Value dz_34295 = get(t63603, NM(517), SITE(39382)); Value time_34296 = get(t63603, NM(507), SITE(39383)); double z_34297 = G.FZ_3981; double m3_34298 = (num(f3_34294) / num(add(Value(z_34297), dz_34295))); double G23_34299 = 9.0; Value H7_34300 = get(G.METRO_1280, NM(227), SITE(39384)); double a2_34301 = (std::floor(((num(get(K2_34286, NM(613), SITE(39385))) - 14.0) / G23_34299)) - 1.0); double b_34302 = std::ceil((num(add(get(K2_34286, NM(614), SITE(39386)), Value(14.0))) / G23_34299)); Value brick2_34304 = ({ const Value t63604[] = {K2_34286}; call(G.near6_3195, undefined, t63604, uint32_t(1)); }); Value ink2_34305 = ({ const Value t63605[] = {get(K2_34286, NM(49), SITE(39387)), Value(0.5)}; call(css12_34290, undefined, t63605, uint32_t(2)); });
(void)({ const double t63606 = 0.8; set(c2_34288, NM(290), Value(t63606), SITE(39388)); t63606; });
{ double i_34310 = a2_34301;
for (; (i_34310 <= b_34302); (i_34310 = (i_34310 + 1.0))) {
{
double X_34311 = (i_34310 * G23_34299);
if (!f3903(Value((X_34311 + (G23_34299 / 2.0))), K2_34286)) {
continue;
}
double s2_34312 = std::fabs(i_34310); Value P15_34313 = ({ const Value t63608[] = {K2_34286, ({ const Value t63609[] = {Value(X_34311), Value(z_34297)}; call(PX_34292, undefined, t63609, uint32_t(2)); }), add(({ const Value t63610[] = {({ const Value t63611 = world_34291; ({ const Value t63612[] = {Value((X_34311 + (G23_34299 / 2.0)))}; invoke(t63611, NM(42), SITE(39389), t63612, uint32_t(1)); }); }), Value(z_34297)}; call(PY_34293, undefined, t63610, uint32_t(2)); }), Value(1.0)), Value(m3_34298), ink2_34305}; call(G.pen6_3919, undefined, t63608, uint32_t(5)); }); Value wall6_34314 = ({ const Value t63613[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_34304, undefined, t63613, uint32_t(1)); });
if (!truthy(({ const Value t63614 = K2_34286; ({ const Value t63615[] = {Value((X_34311 + (G23_34299 / 2.0))), Value(13.0)}; invoke(t63614, NM(530), SITE(39390), t63615, uint32_t(2)); }); }))) {
{
(void)({ const Value t63616 = P15_34313; ({ const Value t63617[] = {Value(0.0), Value((num(H7_34300) - 1.4)), Value(G23_34299), Value(2.4), ({ const Value t63618[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_34304, undefined, t63618, uint32_t(1)); })}; invoke(t63616, NM(488), SITE(39391), t63617, uint32_t(5)); }); });
if (truthy(({ const Value t63622 = ({ const Value t63619[] = {get(K2_34286, NM(450), SITE(39392)), Value(i_34310)}; call(G.pierAt_4016, undefined, t63619, uint32_t(2)); }); !truthy(t63622) ? t63622 : Value(!truthy(({ const Value t63620 = K2_34286; ({ const Value t63621[] = {Value((X_34311 - (G23_34299 / 2.0))), Value(13.0)}; invoke(t63620, NM(530), SITE(39393), t63621, uint32_t(2)); }); }))); }))) {
(void)({ const Value t63623 = P15_34313; ({ const Value t63624[] = {Value((-0.5)), Value(0.0), Value(1.0), Value((num(H7_34300) - 1.4)), ({ const Value t63625[] = {listed({Value(166.0), Value(164.0), Value(156.0)})}; call(brick2_34304, undefined, t63625, uint32_t(1)); })}; invoke(t63623, NM(488), SITE(39394), t63624, uint32_t(5)); }); });
}
continue;
}
}
(void)({ const Value t63626 = P15_34313; ({ const Value t63627[] = {Value(0.0), Value(0.0), Value(G23_34299), H7_34300, wall6_34314}; invoke(t63626, NM(488), SITE(39395), t63627, uint32_t(5)); }); });
(void)({ const Value t63628 = P15_34313; ({ const Value t63629[] = {({ const Value t63630 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t63631[] = {Value(function(w3905, "", 1, {Value(G23_34299)}, 2))}; invoke(t63630, NM(16), SITE(39396), t63631, uint32_t(1)); }); }), ({ const Value t63632[] = {K2_34286, Value(0.1)}; call(G.shade9_3936, undefined, t63632, uint32_t(2)); }), Value(0.6)}; invoke(t63628, NM(210), SITE(39397), t63629, uint32_t(3)); }); });
Value u_34316 = f3904(1.0, s2_34312); Value arch4_34317 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G23_34299 / 2.0)), Value(4.7)}), listed({Value((G23_34299 - 1.2)), Value(4.6), Value((G23_34299 - 1.1)), Value(2.9)}), listed({Value((G23_34299 - 1.1)), Value(0.0)})});
(void)({ const Value t63633 = P15_34313; ({ const Value t63634[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G23_34299 / 2.0)), Value(5.1)}), listed({Value((G23_34299 - 0.9)), Value(5.0), Value((G23_34299 - 0.75)), Value(2.9)}), listed({Value((G23_34299 - 0.75)), Value(0.0)})}), ({ const Value t63635[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_34304, undefined, t63635, uint32_t(1)); })}; invoke(t63633, NM(722), SITE(39398), t63634, uint32_t(2)); }); });
(void)({ const Value t63636 = P15_34313; ({ const Value t63637[] = {arch4_34317, ({ const Value t63638[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_34304, undefined, t63638, uint32_t(1)); })}; invoke(t63636, NM(722), SITE(39399), t63637, uint32_t(2)); }); });
if (less(u_34316, Value(0.8), 0)) {
{
(void)({ const Value t63639 = P15_34313; ({ const Value t63640[] = {Value(1.2), Value(0.0), Value((G23_34299 - 2.4)), Value(2.7), ({ const Value t63641[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_34304, undefined, t63641, uint32_t(1)); })}; invoke(t63639, NM(488), SITE(39400), t63640, uint32_t(5)); }); });
(void)({ const Value t63642 = P15_34313; ({ const Value t63643[] = {Value(1.5), Value(0.8), Value(((G23_34299 - 3.0) * 0.55)), Value(1.5), ({ const Value t63644[] = {({ const Value t63645 = K2_34286; ({ const Value t63646[] = {({ const Value t63647 = L5_34289; ({ const Value t63648[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t63647, NM(193), SITE(39401), t63648, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t63649[] = {K2_34286}; call(G.eve3_3928, undefined, t63649, uint32_t(1)); }))) + 0.1))}; invoke(t63645, NM(480), SITE(39402), t63646, uint32_t(3)); }); })}; call(css12_34290, undefined, t63644, uint32_t(1)); })}; invoke(t63642, NM(488), SITE(39403), t63643, uint32_t(5)); }); });
(void)({ const Value t63650 = P15_34313; ({ const Value t63651[] = {Value((1.6 + ((G23_34299 - 3.0) * 0.6))), Value(0.0), Value(((G23_34299 - 3.0) * 0.34)), Value(2.1), ({ const Value t63652[] = {({ const Value t63653 = K2_34286; ({ const Value t63654[] = {({ const Value t63655 = L5_34289; ({ const Value t63656[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t63655, NM(193), SITE(39404), t63656, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t63657[] = {K2_34286}; call(G.eve3_3928, undefined, t63657, uint32_t(1)); }))) + 0.1))}; invoke(t63653, NM(480), SITE(39405), t63654, uint32_t(3)); }); })}; call(css12_34290, undefined, t63652, uint32_t(1)); })}; invoke(t63650, NM(488), SITE(39406), t63651, uint32_t(5)); }); });
(void)({ const Value t63658[] = {K2_34286, P15_34313, Value((1.5 + ((G23_34299 - 3.0) * 0.58))), Value(2.3), Value(((G23_34299 - 3.0) * 0.4)), Value(0.8), ({ const Value t63659[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3904(2.0, s2_34312)}; call(G.pickOf3_3983, undefined, t63659, uint32_t(2)); }), ({ const Value t63660[] = {listed({TX(2406), TX(2407), TX(2407), TX(2444), TX(2407), TX(2407)}), Value(s2_34312)}; call(G.turnOf2_3980, undefined, t63660, uint32_t(2)); })}; call(G.noren_3942, undefined, t63658, uint32_t(8)); });
(void)({ const Value t63661[] = {K2_34286, P15_34313, Value(1.4), Value(2.75), Value((G23_34299 - 2.8)), Value(0.85), ({ const Value t63662[] = {listed({TX(2425), TX(2426), TX(2427), TX(2444), TX(2445), TX(2402)}), Value(s2_34312)}; call(G.turnOf2_3980, undefined, t63662, uint32_t(2)); }), ({ const Value t63663[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3904(5.0, s2_34312)}; call(G.pickOf3_3983, undefined, t63663, uint32_t(2)); }), made(SHAPE(613), {Value(1.0)})}; call(G.plate5_3934, undefined, t63661, uint32_t(9)); });
{ double e_34320 = 0.0;
for (; (e_34320 < 4.0); (e_34320 = (e_34320 + 1.0))) {
(void)({ const Value t63665[] = {K2_34286, P15_34313, Value((1.7 + (e_34320 * 1.85))), Value((2.4 - (0.1 * double(i32(e_34320) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_34320) & i32(1.0))) ? TX(2) : TX(2428)), ((e_34320 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_34320 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_3941, undefined, t63665, uint32_t(9)); });
} }
if ((less(({ const Value t63666[] = {K2_34286}; call(G.hourOf_3917, undefined, t63666, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t63667[] = {K2_34286}; call(G.hourOf_3917, undefined, t63667, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_34321 = 0.0;
for (; (e_34321 < 3.0); (e_34321 = (e_34321 + 1.0))) {
if (less(f3904((10.0 + e_34321), s2_34312), Value(0.7), 0)) {
{
(void)({ const Value t63669 = P15_34313; ({ const Value t63670[] = {Value(((2.0 + (e_34321 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t63671[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_34304, undefined, t63671, uint32_t(1)); })}; invoke(t63669, NM(488), SITE(39407), t63670, uint32_t(5)); }); });
(void)({ const Value t63672 = K2_34286; ({ const Value t63673[] = {Value(((X_34311 + 2.0) + (e_34321 * 2.0))), Value((z_34297 - 1.0)), ({ Obj* t63674 = object(3); copyInto(t63674, ({ const Value t63675 = K2_34286; ({ const Value t63676[] = {Value(((s2_34312 * 7.0) + e_34321))}; invoke(t63675, NM(578), SITE(39408), t63676, uint32_t(1)); }); })); t63674->put(NM(361), (less(f3904((14.0 + e_34321), s2_34312), Value(0.5), 0) ? TX(1324) : TX(509))); t63674->put(NM(370), Value((truthy(double(i32(e_34321) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t63674}; })}; invoke(t63672, NM(579), SITE(39409), t63673, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t63677[] = {K2_34286}; call(G.eve3_3928, undefined, t63677, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63678[] = {K2_34286, P15_34313, Value(1.2), Value(0.0), Value((G23_34299 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_3933, undefined, t63678, uint32_t(8)); });
}
}
} else {
if (less(u_34316, Value(0.9), 0)) {
{
{ double e_34322 = 0.0;
for (; (e_34322 < 3.0); (e_34322 = (e_34322 + 1.0))) {
if (truthy(get(K2_34286, NM(1604), SITE(39410)))) { (void)({ const Value t63680 = P15_34313; ({ const Value t63681[] = {listed({listed({listed({Value((2.0 + (e_34322 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_34322 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_34322 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_34322 * 1.8))), Value(0.0)})})}), ({ const Value t63682[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_34304, undefined, t63682, uint32_t(1)); }), Value(1.2)}; invoke(t63680, NM(210), SITE(39411), t63681, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t63683 = P15_34313; ({ const Value t63684[] = {Value(1.3), Value(0.0), Value((G23_34299 - 2.6)), Value(2.6), ({ const Value t63685[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_34304, undefined, t63685, uint32_t(1)); })}; invoke(t63683, NM(488), SITE(39412), t63684, uint32_t(5)); }); });
(void)f3848(K2_34286, P15_34313, Value(2.0), Value(s2_34312), MISSING);
(void)f3848(K2_34286, P15_34313, Value(3.1), Value((s2_34312 + 1.0)), MISSING);
}
}
}
(void)({ const Value t63686 = P15_34313; ({ const Value t63687[] = {Value((-0.05)), Value((num(H7_34300) - 0.5)), Value((G23_34299 + 0.1)), Value(0.5), ({ const Value t63688[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_34304, undefined, t63688, uint32_t(1)); })}; invoke(t63686, NM(488), SITE(39413), t63687, uint32_t(5)); }); });
}
} }
Value run9_34306 = (truthy(ahead3_34287) ? Value(array()) : ({ Arr* t63689 = array(1); spread(t63689, ({ const Value t63690[] = {({ const Value t63693 = ({ const Value t63691 = listed({Value((num(get(K2_34286, NM(613), SITE(39414))) - 60.0)), get(K2_34286, NM(103), SITE(39415)), add(get(K2_34286, NM(614), SITE(39416)), Value(60.0))}); ({ const Value t63692[] = {Value(function(w3906, "", 1, {K2_34286}, 2))}; invoke(t63691, NM(16), SITE(39417), t63692, uint32_t(1)); }); }); ({ const Value t63694[] = {Value(function(w3907, "", 1, {}, 2))}; invoke(t63693, NM(70), SITE(39418), t63694, uint32_t(1)); }); })}; construct(global(NM(306), SITE(39419)), t63690, uint32_t(1)); })); Value{t63689}; }));
for (Walk t63695(run9_34306); t63695.next();) { Value t_34325 = t63695.now();
for (Walk t63696(listed({Value(0.0), Value(1.0)})); t63696.next();) { Value k_34326 = t63696.now();
{
Value A3_34327 = get(t_34325, NM(60), SITE(39420)); Value T6_34328 = f534(A3_34327, get(t_34325, NM(129), SITE(39421)), k_34326, time_34296);
if (!truthy(T6_34328)) {
continue;
}
const Value t63697 = T6_34328; needObject(t63697); Value dir_34329 = get(t63697, NM(370), SITE(39422)); Value X_34330 = get(t63697, NM(7), SITE(39423)); Value q2_34331 = get(t63697, NM(178), SITE(39424));
{ double e_34332 = 0.0;
for (; ({ double t63699 = e_34332; less(Value(t63699), get(G.METRO_1280, NM(556), SITE(39425)), 0); }); (e_34332 = (e_34332 + 1.0))) {
{
Value Xc_34333 = add(X_34330, Value(({ double t63700 = (e_34332 + 0.5); (t63700 * num(get(G.METRO_1280, NM(207), SITE(39426)))); }))); Value x_34334 = ({ const Value t63701[] = {Xc_34333, Value(((z_34297 + 1.0) + (num(k_34326) * 4.0)))}; call(PX_34292, undefined, t63701, uint32_t(2)); }); double mm_34335 = (num(f3_34294) / num(add(Value(((z_34297 + 1.0) + (num(k_34326) * 4.0))), dz_34295)));
if ((((less(x_34334, Value((num(get(get(K2_34286, NM(488), SITE(39427)), NM(7), SITE(39428))) - (12.0 * mm_34335))), 0) || less(x_34334, add(get(K2_34286, NM(526), SITE(39429)), Value((12.0 * mm_34335))), 1)) || less(Xc_34333, A3_34327, 0)) || less(Xc_34333, get(t_34325, NM(129), SITE(39430)), 1))) {
continue;
}
(void)({ Value t63707 = ({ const Value t63702[] = {add(add(({ const Value t63703 = world_34291; ({ const Value t63704[] = {Xc_34333}; invoke(t63703, NM(42), SITE(39431), t63704, uint32_t(1)); }); }), H7_34300), Value(0.5)), Value(((z_34297 + 1.0) + (num(k_34326) * 4.0)))}; call(PY_34293, undefined, t63702, uint32_t(2)); }); double t63708 = ((less(dir_34329, Value(0.0), 1) ? ({ double t63706 = e_34332; (t63706 == (num(get(G.METRO_1280, NM(556), SITE(39433))) - 1.0)); }) : (e_34332 == 0.0)) ? 1.0 : ((less(dir_34329, Value(0.0), 1) ? (e_34332 == 0.0) : ({ double t63705 = e_34332; (t63705 == (num(get(G.METRO_1280, NM(556), SITE(39432))) - 1.0)); })) ? (-1.0) : 0.0)); f3908(K2_34286, x_34334, t63707, mm_34335, q2_34331, dir_34329, t63708, e_34332, undefined); });
}
} }
}
}
}
(void)({ const Value t63709 = c2_34288; invoke(t63709, NM(119), SITE(39434), nullptr, uint32_t(0)); });
bool p_34307 = false;
Value l_34308 = Value(array());
{ double X_34336 = (num(get(K2_34286, NM(613), SITE(39435))) - 20.0);
for (; ({ double t63711 = X_34336; less(Value(t63711), add(get(K2_34286, NM(614), SITE(39436)), Value(20.0)), 2); }); (void)(X_34336 = (X_34336 + 6.0))) {
(void)({ const Value t63712 = l_34308; ({ const Value t63713[] = {Value(X_34336)}; invoke(t63712, NM(2), SITE(39437), t63713, uint32_t(1)); }); });
} }
for (Walk t63714(listed({Value(1.2), Value(0.0)})); t63714.next();) { Value h4_34337 = t63714.now();
{
(void)(p_34307 = false);
(void)({ const Value t63715 = c2_34288; invoke(t63715, NM(119), SITE(39438), nullptr, uint32_t(0)); });
for (Walk t63716(l_34308); t63716.next();) { Value X_34338 = t63716.now();
{
if (!f3903(X_34338, K2_34286)) {
{
(void)(p_34307 = false);
continue;
}
}
(void)({ const Value t63717 = c2_34288; const Value t63718 = element(t63717, (p_34307 ? TX(257) : TX(258))); ({ const Value t63719[] = {({ const Value t63720[] = {X_34338, Value(z_34297)}; call(PX_34292, undefined, t63720, uint32_t(2)); }), ({ const Value t63721[] = {add(add(({ const Value t63722 = world_34291; ({ const Value t63723[] = {X_34338}; invoke(t63722, NM(42), SITE(39439), t63723, uint32_t(1)); }); }), H7_34300), h4_34337), Value(z_34297)}; call(PY_34293, undefined, t63721, uint32_t(2)); })}; call(t63718, t63717, t63719, uint32_t(2)); }); });
(void)(p_34307 = true);
}
}
(void)({ const Value t63727 = ({ const Value t63725 = ({ const Value t63724[] = {K2_34286}; call(G.near6_3195, undefined, t63724, uint32_t(1)); }); ({ const Value t63726[] = {(truthy(h4_34337) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t63725, undefined, t63726, uint32_t(1)); }); }); set(c2_34288, NM(289), t63727, SITE(39440)); t63727; });
(void)({ const double t63728 = (truthy(h4_34337) ? 1.4 : Jmax(2.0, (0.9 * m3_34298))); set(c2_34288, NM(290), Value(t63728), SITE(39441)); t63728; });
(void)({ const Value t63729 = c2_34288; invoke(t63729, NM(291), SITE(39442), nullptr, uint32_t(0)); });
}
}
{ double X_34339 = (std::ceil(((num(get(K2_34286, NM(613), SITE(39443))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t63731 = X_34339; less(Value(t63731), add(get(K2_34286, NM(614), SITE(39444)), Value(20.0)), 0); }); (void)(X_34339 = (X_34339 + 2.2))) {
if (f3903(Value(X_34339), K2_34286)) {
{
(void)({ const Value t63732 = c2_34288; ({ const Value t63733[] = {({ const Value t63734[] = {Value(X_34339), Value(z_34297)}; call(PX_34292, undefined, t63734, uint32_t(2)); }), ({ const Value t63735[] = {add(({ const Value t63736 = world_34291; ({ const Value t63737[] = {Value(X_34339)}; invoke(t63736, NM(42), SITE(39445), t63737, uint32_t(1)); }); }), H7_34300), Value(z_34297)}; call(PY_34293, undefined, t63735, uint32_t(2)); })}; invoke(t63732, NM(326), SITE(39446), t63733, uint32_t(2)); }); });
(void)({ const Value t63738 = c2_34288; ({ const Value t63739[] = {({ const Value t63740[] = {Value(X_34339), Value(z_34297)}; call(PX_34292, undefined, t63740, uint32_t(2)); }), ({ const Value t63741[] = {add(add(({ const Value t63742 = world_34291; ({ const Value t63743[] = {Value(X_34339)}; invoke(t63742, NM(42), SITE(39447), t63743, uint32_t(1)); }); }), H7_34300), Value(1.2)), Value(z_34297)}; call(PY_34293, undefined, t63741, uint32_t(2)); })}; invoke(t63738, NM(276), SITE(39448), t63739, uint32_t(2)); }); });
}
}
} }
(void)({ const double t63744 = 0.8; set(c2_34288, NM(290), Value(t63744), SITE(39449)); t63744; });
(void)({ const Value t63748 = ({ const Value t63746 = ({ const Value t63745[] = {K2_34286}; call(G.near6_3195, undefined, t63745, uint32_t(1)); }); ({ const Value t63747[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t63746, undefined, t63747, uint32_t(1)); }); }); set(c2_34288, NM(289), t63748, SITE(39450)); t63748; });
(void)({ const Value t63749 = c2_34288; invoke(t63749, NM(291), SITE(39451), nullptr, uint32_t(0)); });
if (truthy(ahead3_34287)) {
return undefined;
}
{ double X_34340 = (std::ceil(((num(get(K2_34286, NM(613), SITE(39452))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t63751 = X_34340; less(Value(t63751), add(get(K2_34286, NM(614), SITE(39453)), Value(30.0)), 0); }); (void)(X_34340 = (X_34340 + 36.0))) {
if (f3903(Value(X_34340), K2_34286)) {
{
Value P15_34341 = ({ const Value t63752[] = {K2_34286, ({ const Value t63753[] = {Value(X_34340), Value(z_34297)}; call(PX_34292, undefined, t63753, uint32_t(2)); }), ({ const Value t63754[] = {add(({ const Value t63755 = world_34291; ({ const Value t63756[] = {Value(X_34340)}; invoke(t63755, NM(42), SITE(39454), t63756, uint32_t(1)); }); }), H7_34300), Value(z_34297)}; call(PY_34293, undefined, t63754, uint32_t(2)); }), Value(m3_34298), ink2_34305}; call(G.pen6_3919, undefined, t63752, uint32_t(5)); });
(void)({ const Value t63757 = P15_34341; ({ const Value t63758[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t63760 = ({ const Value t63759[] = {K2_34286}; call(G.near6_3195, undefined, t63759, uint32_t(1)); }); ({ const Value t63761[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t63760, undefined, t63761, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_34298)))}; invoke(t63757, NM(210), SITE(39455), t63758, uint32_t(3)); }); });
if (f3903(Value((X_34340 + 36.0)), K2_34286)) {
(void)({ const Value t63762 = P15_34341; ({ const Value t63763[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t63764[] = {get(K2_34286, NM(49), SITE(39456)), Value(0.5)}; call(css12_34290, undefined, t63764, uint32_t(2)); }), Value(0.7)}; invoke(t63762, NM(210), SITE(39457), t63763, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// store3 124573
Value f3963(Value K2_34708, Value P15_34709, double a2_34710, double w_34711, Value s2_34712, Value X_34713, Value z_34714) { Globals& G = *now_; 
Value f3_34715 = ({ const Value t64657[] = {K2_34708}; call(G.near6_3195, undefined, t64657, uint32_t(1)); }); const Value t64658 = K2_34708; needObject(t64658); Value L5_34716 = get(t64658, NM(207), SITE(39918)); Value c2_34717 = get(t64658, NM(186), SITE(39919)); const Value t64661 = listOf(({ Value t64660 = G.KONBINI_4043; element(t64660, ({ const Value t64659[] = {s2_34712, Value(4.0)}; call(G.mod2_3982, undefined, t64659, uint32_t(2)); })); })); Value name_34718 = element(t64661, 0.0); Value st6_34719 = element(t64661, 1.0); double h4_34720 = 3.7; Value n3_34721 = ({ const Value t64662[] = {K2_34708}; call(G.eve3_3928, undefined, t64662, uint32_t(1)); }); double on14_34722 = (0.25 + (0.75 * num(n3_34721)));
(void)({ const Value t64663 = P15_34709; ({ const Value t64664[] = {Value(a2_34710), Value(0.0), Value(w_34711), Value(h4_34720), ({ const Value t64665[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_34715, undefined, t64665, uint32_t(1)); })}; invoke(t64663, NM(488), SITE(39920), t64664, uint32_t(5)); }); });
if (less(n3_34721, Value(0.03), 1)) {
{
(void)({ const Value t64666 = c2_34717; invoke(t64666, NM(35), SITE(39921), nullptr, uint32_t(0)); });
(void)({ const Value t64667 = c2_34717; ({ const Value t64668[] = {({ const Value t64669 = P15_34709; ({ const Value t64670[] = {Value((a2_34710 + (w_34711 / 2.0)))}; invoke(t64669, NM(481), SITE(39922), t64670, uint32_t(1)); }); }), ({ const Value t64671 = P15_34709; ({ const Value t64672[] = {Value(0.0)}; invoke(t64671, NM(485), SITE(39923), t64672, uint32_t(1)); }); })}; invoke(t64667, NM(187), SITE(39924), t64668, uint32_t(2)); }); });
(void)({ const Value t64673 = c2_34717; ({ const Value t64674[] = {Value(1.0), Value(0.2)}; invoke(t64673, NM(188), SITE(39925), t64674, uint32_t(2)); }); });
(void)({ const Value t64675[] = {K2_34708, Value(0.0), Value(0.0), Value(((w_34711 * 0.75) * num(get(P15_34709, NM(302), SITE(39926))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_34721)))}; call(G.glow3_3199, undefined, t64675, uint32_t(6)); });
(void)({ const Value t64676 = c2_34717; invoke(t64676, NM(40), SITE(39927), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t64677 = P15_34709; ({ const Value t64678[] = {Value((a2_34710 + 0.3)), Value(0.1), Value((w_34711 - 0.6)), Value(2.5), ({ const Value t64679 = K2_34708; ({ const Value t64680[] = {({ const Value t64681 = K2_34708; ({ const Value t64682[] = {({ const Value t64683 = K2_34708; ({ const Value t64684[] = {({ const Value t64685 = L5_34716; ({ const Value t64686[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t64685, NM(193), SITE(39928), t64686, uint32_t(1)); }); }), get(L5_34716, NM(506), SITE(39929)), Value(0.2)}; invoke(t64683, NM(480), SITE(39930), t64684, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_34721))))}; invoke(t64681, NM(480), SITE(39931), t64682, uint32_t(3)); }); })}; invoke(t64679, NM(479), SITE(39932), t64680, uint32_t(1)); }); })}; invoke(t64677, NM(488), SITE(39933), t64678, uint32_t(5)); }); });
if (less(get(P15_34709, NM(302), SITE(39934)), Value(4.0), 1)) {
{
{ double e_34724 = 0.0;
for (; (e_34724 < 26.0); (e_34724 = (e_34724 + 1.0))) {
{
double x_34725 = ((a2_34710 + 0.6) + ((Jmod(e_34724, 13.0) * (w_34711 - 1.2)) / 13.0)); double y_34726 = (0.5 + (0.62 * double(i32((e_34724 / 13.0)) | i32(0.0))));
(void)({ const Value t64688 = P15_34709; ({ const Value t64689[] = {Value(x_34725), Value(y_34726), Value((((w_34711 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t64690 = K2_34708; ({ const Value t64691[] = {({ const Value t64692 = K2_34708; ({ const Value t64693[] = {({ const Value t64694 = L5_34716; ({ const Value t64695[] = {({ Value t64696 = G.BAND_3915; element(t64696, Jmod(double(i32(num(add(Value((e_34724 * 5.0)), s2_34712))) & i32(255.0)), 9.0)); })}; invoke(t64694, NM(193), SITE(39935), t64695, uint32_t(1)); }); }), ({ Value t64697 = G.BAND_3915; element(t64697, Jmod(double(i32(num(add(Value((e_34724 * 5.0)), s2_34712))) & i32(255.0)), 9.0)); }), n3_34721}; invoke(t64692, NM(480), SITE(39936), t64693, uint32_t(3)); }); }), Value(0.75)}; invoke(t64690, NM(479), SITE(39937), t64691, uint32_t(2)); }); }), Value(false)}; invoke(t64688, NM(488), SITE(39938), t64689, uint32_t(6)); }); });
}
} }
{ double e_34727 = 0.0;
for (; (e_34727 < 5.0); (e_34727 = (e_34727 + 1.0))) {
(void)({ const Value t64699 = P15_34709; ({ const Value t64700[] = {Value((a2_34710 + (w_34711 * (0.06 + (0.13 * e_34727))))), Value(1.7), Value((w_34711 * 0.1)), Value(0.74), ({ const Value t64701 = K2_34708; ({ const Value t64702[] = {({ const Value t64703 = K2_34708; ({ const Value t64704[] = {({ const Value t64705 = L5_34716; ({ const Value t64706[] = {({ Value t64707 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t64707, Jmod(double(i32(num(add(Value(e_34727), s2_34712))) & i32(7.0)), 5.0)); })}; invoke(t64705, NM(193), SITE(39939), t64706, uint32_t(1)); }); }), G.WHITE25_3908, Value((0.4 * num(n3_34721)))}; invoke(t64703, NM(480), SITE(39940), t64704, uint32_t(3)); }); })}; invoke(t64701, NM(479), SITE(39941), t64702, uint32_t(1)); }); }), Value(false)}; invoke(t64699, NM(488), SITE(39942), t64700, uint32_t(6)); }); });
} }
(void)({ const Value t64708 = P15_34709; ({ const Value t64709[] = {({ const Value t64710 = global(NM(122), SITE(39943)); ({ const Value t64711[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3964, "", 2, {Value(a2_34710), Value(w_34711)}, 2))}; invoke(t64710, NM(123), SITE(39944), t64711, uint32_t(2)); }); }), ({ const Value t64712[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_34715, undefined, t64712, uint32_t(1)); }), Value(1.0)}; invoke(t64708, NM(210), SITE(39945), t64709, uint32_t(3)); }); });
}
}
(void)({ const Value t64713 = P15_34709; ({ const Value t64714[] = {Value((a2_34710 + (w_34711 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t64715 = K2_34708; ({ const Value t64716[] = {({ const Value t64717 = K2_34708; ({ const Value t64718[] = {({ const Value t64719 = L5_34716; ({ const Value t64720[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t64719, NM(193), SITE(39946), t64720, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_34721))))}; invoke(t64717, NM(480), SITE(39947), t64718, uint32_t(3)); }); })}; invoke(t64715, NM(479), SITE(39948), t64716, uint32_t(1)); }); }), Value(true)}; invoke(t64713, NM(488), SITE(39949), t64714, uint32_t(6)); }); });
double bh_34723 = 0.98;
(void)({ const Value t64721 = st6_34719; ({ const Value t64722[] = {Value(function(w3965, "", 2, {P15_34709, Value(a2_34710), Value(h4_34720), Value(bh_34723), Value(w_34711), K2_34708, Value(on14_34722)}, 2))}; invoke(t64721, NM(21), SITE(39950), t64722, uint32_t(1)); }); });
(void)({ const Value t64723 = P15_34709; ({ const Value t64724[] = {Value((a2_34710 + (w_34711 * 0.1))), Value((h4_34720 - 1.02)), Value((w_34711 * 0.4)), Value(0.94), ({ const Value t64725[] = {K2_34708, element(st6_34719, 1.0), Value(on14_34722)}; call(G.lit6_3930, undefined, t64725, uint32_t(3)); }), Value(false)}; invoke(t64723, NM(488), SITE(39951), t64724, uint32_t(6)); }); });
(void)({ const Value t64726 = P15_34709; ({ const Value t64727[] = {name_34718, Value((a2_34710 + (w_34711 * 0.3))), Value((h4_34720 - 0.84)), Value(0.7), ({ const Value t64728 = K2_34708; ({ const Value t64729[] = {element(st6_34719, 0.0), Value(0.98)}; invoke(t64728, NM(479), SITE(39952), t64729, uint32_t(2)); }); })}; invoke(t64726, NM(39), SITE(39953), t64727, uint32_t(5)); }); });
(void)({ const Value t64730[] = {K2_34708, P15_34709, Value(a2_34710), Value((h4_34720 - 1.0)), Value(w_34711), Value(1.0), element(st6_34719, 0.0), Value(0.5)}; call(G.halo4_3933, undefined, t64730, uint32_t(8)); });
(void)({ const Value t64731 = P15_34709; ({ const Value t64732[] = {Value((a2_34710 - 0.1)), Value((h4_34720 - 0.06)), Value((w_34711 + 0.2)), Value(0.16), ({ const Value t64733[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_34715, undefined, t64733, uint32_t(1)); })}; invoke(t64731, NM(488), SITE(39954), t64732, uint32_t(5)); }); });
{ double e_34732 = 0.0;
for (; (e_34732 < 4.0); (e_34732 = (e_34732 + 1.0))) {
(void)({ const Value t64735 = P15_34709; ({ const Value t64736[] = {Value(((a2_34710 + 0.5) + (e_34732 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t64737[] = {({ Value t64738 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t64738, e_34732); })}; call(f3_34715, undefined, t64737, uint32_t(1)); }), Value(true)}; invoke(t64735, NM(488), SITE(39955), t64736, uint32_t(6)); }); });
} }
(void)f3848(K2_34708, P15_34709, Value((a2_34710 - 1.2)), s2_34712, MISSING);
if (!equal(z_34714, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t64739[] = {s2_34712, Value(5.0)}; call(G.hash_268, undefined, t64739, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t64740[] = {K2_34708, add(add(X_34713, Value(a2_34710)), Value((w_34711 * 0.86))), Value((num(z_34714) - 0.4)), Value(1.0), s2_34712, Value(1.4), made(SHAPE(636), {TX(636)})}; call(G.crowd3_4038, undefined, t64740, uint32_t(7)); });
}
if (less(({ const Value t64741[] = {s2_34712, Value(6.0)}; call(G.hash_268, undefined, t64741, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K2_34708, NM(1615), SITE(39956)))) { (void)({ const Value t64742 = P15_34709; ({ const Value t64743[] = {listed({listed({listed({Value((a2_34710 + 3.4)), Value(0.34)}), listed({Value((a2_34710 + 3.8)), Value(0.9)}), listed({Value((a2_34710 + 4.4)), Value(0.9)}), listed({Value((a2_34710 + 4.7)), Value(0.34)})})}), ({ const Value t64744[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_34715, undefined, t64744, uint32_t(1)); }), Value(1.2)}; invoke(t64742, NM(210), SITE(39957), t64743, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// templegate 124873
Value f3984(Value K2_34894, Value i_34895, Value T6_34896) { Globals& G = *now_; 
Value P15_34897 = ({ const Value t65258[] = {K2_34894, T6_34896}; call(G.at10_4036, undefined, t65258, uint32_t(2)); }); Value f3_34898 = ({ const Value t65259[] = {K2_34894}; call(G.near6_3195, undefined, t65259, uint32_t(1)); }); Value s2_34899 = get(i_34895, NM(516), SITE(40178));
(void)({ const Value t65260[] = {K2_34894, P15_34897, listed({listed({Value((-13.0)), Value(12.0), TX(2389)}), listed({Value(12.0), Value(14.0), TX(2389)}), listed({Value((-18.0)), Value(9.0), TX(2479)}), listed({Value(18.0), Value(12.0), TX(2389)}), listed({Value(9.0), Value(7.0), TX(2479)})}), s2_34899}; call(G.trees_4041, undefined, t65260, uint32_t(4)); });
for (Walk t65261(listed({Value((-1.0)), Value(1.0)})); t65261.next();) { Value d_34900 = t65261.now();
{
(void)({ const Value t65262 = P15_34897; ({ const Value t65263[] = {Value(((num(d_34900) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t65264[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_34898, undefined, t65264, uint32_t(1)); })}; invoke(t65262, NM(488), SITE(40179), t65263, uint32_t(5)); }); });
(void)({ const Value t65265 = P15_34897; ({ const Value t65266[] = {listed({listed({Value(((num(d_34900) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_34900) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_34900) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_34900) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t65267[] = {element(G.TILE5_4024, 1.0)}; call(f3_34898, undefined, t65267, uint32_t(1)); })}; invoke(t65265, NM(487), SITE(40180), t65266, uint32_t(2)); }); });
}
}
(void)({ double t65272 = (9.0 + (3.0 * num(({ const Value t65268 = T6_34896; ({ const Value t65269[] = {Value(1.0)}; invoke(t65268, NM(61), SITE(40181), t65269, uint32_t(1)); }); })))); f3944(K2_34894, P15_34897, 0.0, t65272, made(SHAPE(643), {s2_34899, ({ Value t65271 = listed({TX(2515), TX(2516), TX(2517)}); element(t65271, ({ const Value t65270[] = {s2_34899, Value(3.0)}; call(G.mod2_3982, undefined, t65270, uint32_t(2)); })); })})); });
for (Walk t65273(listed({Value((-1.0)), Value(1.0)})); t65273.next();) { Value d_34901 = t65273.now();
(void)({ const Value t65274[] = {K2_34894, P15_34897, Value((num(d_34901) * 8.0)), Value(2.0)}; call(G.lantern_4030, undefined, t65274, uint32_t(4)); });
}
(void)G.komainu_4031;
return undefined;
}
Value w3984(const Call& c) { (void)c;  return Value(f3984(c[0], c[1], c[2])); }
// foot8 129654
Value f4090(Value a2_35826, double b_35827, Box* y02_35804, Value sc_35764, Value out10_35766, Value q2_35791, Value v_35802, Value side8_35780, double X_35785) { 
return f4089(a2_35826, b_35827, Value(Jmin((-0.3), (({ Value t67286 = f4088(a2_35826, Value(b_35827), sc_35764, out10_35766, q2_35791, v_35802, side8_35780, X_35785); (num(t67286) - num(y02_35804->v)); }) - 0.8))), q2_35791, v_35802, side8_35780, y02_35804, out10_35766);
}
// function 130589
Value w4255(const Call& c) { (void)c;   Box* s2_36907 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36925 = c[0]; 
return Value((std::fabs(({ Value t69126 = s2_36907->v; (num(t69126) - num(get(q2_36925, NM(103), SITE(42662)))); })) < 150.0));
}
// Q6 132195
Value f4380(Value a2_37896, Value b_37897, Value c2_37898, Value d_37899, Value col_37900, Value L5_37850) { 
return ({ const Value t70800 = L5_37850; ({ const Value t70801[] = {a2_37896, b_37897, c2_37898, d_37899, col_37900, Value(3.0)}; invoke(t70800, NM(767), SITE(43738), t70801, uint32_t(6)); }); });
}
// function 135035
Value w4490(const Call& c) { (void)c;   const Value out10_38556 = c.fn->held_()[0];  Value i_38778 = c[0]; Value X_38779 = c[1]; 
if ((less(X_38779, Value(6.0), 0) && less(X_38779, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t72087(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t72087.next();) { const Value t72088 = listOf(t72087.now()); Value o_38780 = element(t72088, 0.0); Value g_38781 = element(t72088, 1.0);
{
Value c2_38782 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_38783 = add(X_38779, Value(9.0));
(void)({ const Value t72089 = out10_38556; ({ const Value t72090[] = {made(SHAPE(682), {listed({listed({x_38783, Value((num(o_38780) - 0.09))}), listed({add(x_38783, Value(1.9)), Value((num(o_38780) - 0.09))}), listed({add(x_38783, Value(1.9)), add(o_38780, Value(0.09))}), listed({x_38783, add(o_38780, Value(0.09))})}), c2_38782})}; invoke(t72089, NM(2), SITE(44267), t72090, uint32_t(1)); }); });
(void)({ const Value t72091 = out10_38556; ({ const Value t72092[] = {made(SHAPE(682), {listed({listed({add(x_38783, Value(1.9)), Value((num(o_38780) - 0.32))}), listed({add(x_38783, Value(3.0)), o_38780}), listed({add(x_38783, Value(3.0)), o_38780}), listed({add(x_38783, Value(1.9)), add(o_38780, Value(0.32))})}), c2_38782})}; invoke(t72091, NM(2), SITE(44268), t72092, uint32_t(1)); }); });
(void)({ g_38781; undefined; });
}
}
return undefined;
}
// P15 135465
Value f4543(double x_39191, Value y_39192, Value at19_39178, Value f3_39188, Value p_39177) { 
return ({ const Value t72639[] = {f3_39188, Value(x_39191), add(get(p_39177, NM(552), SITE(44552)), y_39192)}; call(at19_39178, undefined, t72639, uint32_t(3)); });
}
// function 138204
Value w4689(const Call& c) { (void)c;   Box* B14_39785 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_40116 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_40119 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_40127 = c[0]; Value h4_40128 = c[1]; Value b_40129 = c[2]; 
return listed({Value((num(b_40129) - num(B14_39785->v))), Value(({ double t74410 = (num(a2_40127) - num(x_40116->v)); Jhypot(t74410, (num(h4_40128) - num(y_40119->v))); }))});
}
// root 138243
Value f4694(Value s2_40157) { 
while (truthy(get(s2_40157, NM(176), SITE(46125)))) {
(void)(s2_40157 = get(s2_40157, NM(176), SITE(46126)));
}
return s2_40157;
}
// mould 138503
Value f4728(Value i_40339, Value what_40340, Value ground9_40341) { Globals& G = *now_; 
Value c2_40342 = get(i_40339, NM(778), SITE(46346)); Value H7_40343 = (truthy(ground9_40341) ? ({ Obj* t74778 = object(2); copyInto(t74778, ({ const Value t74779[] = {what_40340}; call(G.hintOf_4551, undefined, t74779, uint32_t(1)); })); t74778->put(NM(611), ground9_40341); Value{t74778}; }) : ({ const Value t74780[] = {what_40340}; call(G.hintOf_4551, undefined, t74780, uint32_t(1)); }));
if (truthy(get(H7_40343, NM(212), SITE(46347)))) {
return null;
}
if (!truthy(get(i_40339, NM(628), SITE(46348)))) {
{
Value f3_40344 = ({ const Value t74784 = get(c2_40342, NM(628), SITE(46349)); truthy(t74784) ? t74784 : ({ const Value t74782 = ({ const Value t74781[] = {what_40340, ground9_40341}; call(G.read4_4550, undefined, t74781, uint32_t(2)); }); ({ const Value t74783[] = {c2_40342}; call(t74782, undefined, t74783, uint32_t(1)); }); }); });
if (!truthy(f3_40344)) {
return null;
}
(void)({ const Value t74786 = ({ const Value t74785 = get(i_40339, NM(677), SITE(46350)); !t74785.none() ? t74785 : Value(9.0); }); set(f3_40344, NM(677), t74786, SITE(46351)); t74786; });
(void)({ const Value t74787 = f3_40344; set(i_40339, NM(628), t74787, SITE(46352)); t74787; });
if (truthy(get(i_40339, NM(294), SITE(46353)))) {
for (Walk t74788(get(f3_40344, NM(117), SITE(46354))); t74788.next();) { Value s2_40345 = t74788.now();
(void)({ const Value t74789 = Value(array()); set(s2_40345, NM(495), t74789, SITE(46355)); t74789; });
}
}
if (truthy(get(c2_40342, NM(628), SITE(46356)))) {
(void)({ const Value t74790[] = {f3_40344, c2_40342}; call(G.recolour_4549, undefined, t74790, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t74791[] = {get(i_40339, NM(628), SITE(46357)), c2_40342}; call(G.recolour_4549, undefined, t74791, uint32_t(2)); });
if (({ Value t74792 = get(i_40339, NM(677), SITE(46358)); less(t74792, get(get(i_40339, NM(628), SITE(46359)), NM(677), SITE(46360)), 1); })) {
{
(void)({ Value t74796 = get(i_40339, NM(628), SITE(46363)); ({ const Value t74795 = ({ Value t74793 = get(c2_40342, NM(775), SITE(46361)); Value t74794 = get(i_40339, NM(628), SITE(46362)); f4714(t74793, c2_40342, t74794, G.sheet4_4547, H7_40343); }); set(t74796, NM(1538), t74795, SITE(46364)); t74795; }); });
(void)({ Value t74798 = get(i_40339, NM(628), SITE(46366)); ({ const Value t74797 = get(i_40339, NM(677), SITE(46365)); set(t74798, NM(677), t74797, SITE(46367)); t74797; }); });
}
}
}
}
return get(i_40339, NM(628), SITE(46368));
}
// disc2 140061
Value f4848(double X_41055, Value o_41056, Value y_41057, double r4_41058, Value c2_41059, Value L5_40973, Value out10_40974, Value cache2_40979, Value sc_40972, Value S03_40976) { 
{ double i_41060 = 0.0;
for (; (i_41060 < 6.0); (i_41060 = (i_41060 + 1.0))) {
{
double t_41061 = ((i_41060 * M_PI) / 3.0); double u_41062 = (t_41061 + (M_PI / 3.0));
(void)({ const Value t76340 = L5_40973; ({ const Value t76341[] = {f4849(t_41061, 1.0, X_41055, o_41056, r4_41058, y_41057, out10_40974, cache2_40979, sc_40972, S03_40976), f4849(u_41062, 1.0, X_41055, o_41056, r4_41058, y_41057, out10_40974, cache2_40979, sc_40972, S03_40976), f4849(u_41062, 0.02, X_41055, o_41056, r4_41058, y_41057, out10_40974, cache2_40979, sc_40972, S03_40976), f4849(t_41061, 0.02, X_41055, o_41056, r4_41058, y_41057, out10_40974, cache2_40979, sc_40972, S03_40976), c2_41059, Value(2.0)}; invoke(t76340, NM(767), SITE(47435), t76341, uint32_t(6)); }); });
}
} }
return undefined;
}
// P15 140084
Value f4853(double u_41078, double v_41079, Value F6_40989, double W9_41069, Value out10_40974, Value cache2_40979, Value sc_40972, Value S03_40976) { Globals& G = *now_; 
return ({ double t76377 = (num(F6_40989) - 0.03); double t76378 = ((G.EL2_4613 - 0.7) + (u_41078 * W9_41069)); f4855(Value(t76377), Value(t76378), Value((f4852(u_41078) + v_41079)), out10_40974, cache2_40979, sc_40972, S03_40976); });
}
// sideOf 144382
Value f5055(Value o_42443) { Globals& G = *now_; 
if (({ Value t78113 = get(o_42443, NM(1518), SITE(48519)); !equal(t78113, ({ 0.0; undefined; })); })) {
{
Value A3_42456 = ({ Value t78114 = G.ART2_708; element(t78114, get(o_42443, NM(1518), SITE(48520))); });
return made(SHAPE(742), {Value(true), (truthy(({ const bool t78117 = !truthy(get(o_42443, NM(172), SITE(48523))); !t78117 ? Value(t78117) : ({ Value t78116 = G.SITS_650; element(t78116, get(o_42443, NM(1518), SITE(48524))); }); })) ? made(SHAPE(743), {get(o_42443, NM(1518), SITE(48521)), ({ Value t78115 = G.SITS_650; element(t78115, get(o_42443, NM(1518), SITE(48522))); })}) : null), (truthy(({ const Value t78120 = get(A3_42456, NM(361), SITE(48533)); !truthy(t78120) ? t78120 : Value(!truthy(get(o_42443, NM(172), SITE(48534)))); })) ? listed({made(SHAPE(744), {get(A3_42456, NM(361), SITE(48525)), ({ Obj* t78118 = object(7); copyInto(t78118, G.LEATHERS_727); t78118->put(NM(406), (truthy(get(A3_42456, NM(1531), SITE(48526))) ? TX(2690) : TX(2691))); t78118->put(NM(407), (truthy(get(A3_42456, NM(1531), SITE(48527))) ? TX(2692) : TX(2693))); t78118->put(NM(281), ({ const Value t78119 = get(A3_42456, NM(297), SITE(48528)); truthy(t78119) ? t78119 : (truthy(get(A3_42456, NM(1531), SITE(48530))) ? TX(355) : get(A3_42456, NM(1945), SITE(48529))); })); t78118->put(NM(198), TX(2694)); t78118->put(NM(284), TX(354)); t78118->put(NM(239), TX(376)); Value{t78118}; }), Value((truthy(get(A3_42456, NM(1531), SITE(48531))) ? 1.0 : 2.0)), Value(!!truthy(get(A3_42456, NM(298), SITE(48532))))})}) : null), Value((num(get(A3_42456, NM(394), SITE(48535))) * 100.0)), Value((({ Value t78121 = get(A3_42456, NM(166), SITE(48536)); (num(t78121) - num(get(A3_42456, NM(394), SITE(48537)))); }) * 100.0)), ({ const Value t78122 = get(A3_42456, NM(236), SITE(48538)); ({ const Value t78123[] = {Value(function(w5056, "", 1, {A3_42456}, 2))}; invoke(t78122, NM(16), SITE(48539), t78123, uint32_t(1)); }); }), get(A3_42456, NM(137), SITE(48540)), (truthy(get(A3_42456, NM(363), SITE(48551))) ? made(SHAPE(745), {get(A3_42456, NM(363), SITE(48541)), Value(!!truthy(get(o_42443, NM(172), SITE(48542)))), ({ const Value t78124 = Value(function(w5057, "", 1, {A3_42456}, 2)); ({ const Value t78125[] = {({ Obj* t78126 = object(2); copyInto(t78126, G.DRIVES_730); copyInto(t78126, (truthy(({ const Value t78128 = get(o_42443, NM(654), SITE(48546)); truthy(t78128) ? t78128 : get(A3_42456, NM(281), SITE(48547)); })) ? ({ const Value t78127[] = {get(o_42443, NM(1518), SITE(48543)), get(get(o_42443, NM(193), SITE(48544)), NM(186), SITE(48545))}; call(G.racer_729, undefined, t78127, uint32_t(2)); }) : Value(object()))); Value{t78126}; })}; call(t78124, undefined, t78125, uint32_t(1)); }); }), Value((truthy(({ const Value t78129 = get(A3_42456, NM(281), SITE(48548)); truthy(t78129) ? t78129 : get(o_42443, NM(654), SITE(48549)); })) ? 2.0 : 0.0)), Value(!!truthy(get(A3_42456, NM(298), SITE(48550))))}) : null), Value(function(w5058, "wing", 1, {A3_42456}, 2)), Value(function(w5059, "draw", 2, {o_42443, A3_42456}, 2))});
}
}
if (({ Value t78130 = get(o_42443, NM(1946), SITE(48552)); !equal(t78130, ({ 0.0; undefined; })); })) {
{
Value K3_42463 = ({ Value t78131 = get(o_42443, NM(83), SITE(48553)); f884(t78131, get(o_42443, NM(148), SITE(48554))); }); Value p2_42464 = ({ Value t78132 = get(K3_42463, NM(815), SITE(48555)); element(t78132, get(o_42443, NM(1946), SITE(48556))); }); double tail4_42465 = (truthy(get(o_42443, NM(1946), SITE(48560))) ? 0.0 : ({ Value t78134 = get(p2_42464, NM(158), SITE(48557)); (num(t78134) - ({ Value t78133 = get(K3_42463, NM(58), SITE(48558)); (num(t78133) - (num(get(K3_42463, NM(85), SITE(48559))) / 2.0)); })); })); Value all6_42466 = f5055(({ Obj* t78135 = object(3); copyInto(t78135, o_42443); t78135->put(NM(1946), ({ 0.0; undefined; })); t78135->put(NM(171), ({ Obj* t78136 = object(2); copyInto(t78136, get(o_42443, NM(171), SITE(48561))); t78136->put(NM(382), get(o_42443, NM(1946), SITE(48562))); Value{t78136}; })); Value{t78135}; }));
return made(SHAPE(746), {Value((({ Value t78137 = get(p2_42464, NM(166), SITE(48563)); (num(t78137) - num(get(p2_42464, NM(158), SITE(48564)))); }) * 100.0)), Value((num(get(p2_42464, NM(227), SITE(48565))) * 100.0)), Value(true), (truthy(get(o_42443, NM(1946), SITE(48567))) ? null : get(all6_42466, NM(426), SITE(48566))), ({ const Value t78138 = get(p2_42464, NM(4), SITE(48568)); ({ const Value t78139[] = {Value(function(w5061, "", 1, {p2_42464}, 2))}; invoke(t78138, NM(16), SITE(48569), t78139, uint32_t(1)); }); }), Value(function(w5062, "draw", 2, {Value(tail4_42465), all6_42466}, 2))});
}
}
Value K2_42444 = ({ Value t78140 = get(o_42443, NM(83), SITE(48570)); f884(t78140, get(o_42443, NM(148), SITE(48571))); }); double len3_42445 = (num(get(K2_42444, NM(85), SITE(48572))) * 100.0); double back6_42446 = ((num(get(K2_42444, NM(58), SITE(48573))) * 100.0) - (len3_42445 / 2.0)); Value axles_42447 = ({ const Value t78141 = get(K2_42444, NM(815), SITE(48574)); ({ const Value t78142[] = {Value(function(w5063, "", 2, {K2_42444, Value(back6_42446)}, 2))}; invoke(t78141, NM(206), SITE(48575), t78142, uint32_t(1)); }); });
Value p_42449 = ({ const Value t78143 = get(o_42443, NM(373), SITE(48576)); truthy(t78143) ? t78143 : TX(2052); });
Value wear5_42450 = ({ const Value t78149 = ({ Value t78145; t78145 = ({ const Value t78146 = get(o_42443, NM(171), SITE(48577)); if (t78146.none()) goto L78144; get(t78146, NM(785), SITE(48578)); }); L78144: t78145; }); truthy(t78149) ? t78149 : ({ Value t78148 = made(SHAPE(747), {made(SHAPE(748), {p_42449, TX(2695), TX(2696)}), made(SHAPE(749), {TX(2697), TX(2697), p_42449}), made(SHAPE(749), {TX(2697), TX(2697), TX(2698)}), made(SHAPE(750), {({ const Value t78147 = get(o_42443, NM(1950), SITE(48579)); truthy(t78147) ? t78147 : p_42449; }), TX(2699), TX(2700), TX(2701)})}); element(t78148, get(o_42443, NM(83), SITE(48580))); }); });
Value n3_42451 = ({ const Value t78151 = ({ Arr* t78150 = array(1); spread(t78150, p_42449); Value{t78150}; }); ({ const Value t78152[] = {Value(function(w5067, "", 2, {}, 2)), Value(0.0)}; invoke(t78151, NM(132), SITE(48581), t78152, uint32_t(2)); }); }); Value coat3_42452 = ({ Value t78153 = listed({TX(2702), TX(2703), TX(2704), TX(2705), TX(2706)}); element(t78153, Jmod(num(n3_42451), 5.0)); }); Value sits2_42453 = (equal(get(o_42443, NM(83), SITE(48584)), TX(265)) ? made(SHAPE(751), {({ const Value t78154[] = {Value((-0.18)), Value(1.0)}; call(G.steers_1649, undefined, t78154, uint32_t(2)); }), Value(!!truthy(({ Value t78156; t78156 = ({ const Value t78157 = get(o_42443, NM(171), SITE(48582)); if (t78157.none()) goto L78155; get(t78157, NM(172), SITE(48583)); }); L78155: t78156; }))), Value(0.0), made(SHAPE(752), {coat3_42452, TX(2707), TX(2707), TX(2707), (truthy(Jmod(num(n3_42451), 3.0)) ? TX(2707) : TX(687)), ({ Value t78158 = listed({TX(2708), TX(2709), TX(2710)}); element(t78158, Jmod(num(n3_42451), 3.0)); })})}) : null); Value riders_42454 = ({ const Value t78168 = ({ const bool t78167 = !truthy(({ Value t78160; t78160 = ({ const Value t78161 = get(o_42443, NM(171), SITE(48585)); if (t78161.none()) goto L78159; get(t78161, NM(172), SITE(48586)); }); L78159: t78160; })); !t78167 ? Value(t78167) : ({ Value t78163; t78163 = ({ const Value t78165 = ({ const Value t78164[] = {get(o_42443, NM(83), SITE(48587)), get(o_42443, NM(148), SITE(48588))}; call(G.company_1655, undefined, t78164, uint32_t(2)); }); if (t78165.none()) goto L78162; ({ const Value t78166[] = {Value(function(w5068, "", 1, {n3_42451, o_42443}, 2))}; invoke(t78165, NM(16), SITE(48589), t78166, uint32_t(1)); }); }); L78162: t78163; }); }); truthy(t78168) ? t78168 : null; });
Value who3_42455 = ({ const bool t78173 = (!truthy(({ Value t78170; t78170 = ({ const Value t78171 = get(o_42443, NM(171), SITE(48590)); if (t78171.none()) goto L78169; get(t78171, NM(172), SITE(48591)); }); L78169: t78170; })) && !truthy(get(o_42443, NM(1946), SITE(48592)))); !t78173 ? Value(t78173) : ({ const Value t78172[] = {element(get(K2_42444, NM(815), SITE(48593)), 0.0), get(o_42443, NM(83), SITE(48594))}; call(G.sitter_1690, undefined, t78172, uint32_t(2)); }); });
return made(SHAPE(753), {Value(len3_42445), axles_42447, sits2_42453, riders_42454, (truthy(({ Value t78179; t78179 = ({ const Value t78180 = who3_42455; if (t78180.none()) goto L78178; get(t78180, NM(863), SITE(48597)); }); L78178: t78179; })) ? ({ Obj* t78174 = object(2); copyInto(t78174, who3_42455); t78174->put(NM(271), ({ Value t78176; t78176 = ({ const Value t78177 = get(o_42443, NM(171), SITE(48595)); if (t78177.none()) goto L78175; get(t78177, NM(1520), SITE(48596)); }); L78175: t78176; })); Value{t78174}; }) : null), Value(back6_42446), Value((num(get(K2_42444, NM(227), SITE(48598))) * 100.0)), get(element(get(K2_42444, NM(815), SITE(48599)), 0.0), NM(162), SITE(48600)), Value(function(w5069, "draw", 2, {o_42443, sits2_42453, riders_42454, wear5_42450, p_42449, K2_42444}, 2))});
}
// function 144400
Value w5063(const Call& c) { (void)c;   const Value K2_42444 = c.fn->held_()[0]; const double back6_42446 = num(c.fn->held_()[1]);  Value p2_42470 = c[0]; Value n4_42471 = c[1]; 
return ({ const Value t78199 = get(p2_42470, NM(4), SITE(48634)); ({ const Value t78200[] = {Value(function(w5064, "", 1, {n4_42471, K2_42444, Value(back6_42446)}, 2))}; invoke(t78199, NM(16), SITE(48635), t78200, uint32_t(1)); }); });
}
// function 144831
Value w5136(const Call& c) { (void)c;   const double g_42904 = num(c.fn->held_()[0]);  Value t_42905 = c[0]; 
return Value(((-num(t_42905)) / g_42904));
}
// function 144941
Value w5170(const Call& c) { (void)c;   const Value skin4_42839 = c.fn->held_()[0];  Value p_43013 = c[0]; 
return Value(({ Value t79674 = ({ const Value t79672 = skin4_42839; ({ const Value t79673[] = {element(p_43013, 1.0)}; invoke(t79672, NM(149), SITE(49458), t79673, uint32_t(1)); }); }); (num(t79674) - num(element(p_43013, 2.0))); }));
}
// function 148653
Value w5329(const Call& c) { (void)c;   const Value k_44066 = c.fn->held_()[0];  Value n4_44069 = c[0]; Value i_44070 = c[1]; 
return Value((num(n4_44069) * num(element(k_44066, i_44070))));
}
// blow3 148919
Value f5348(Value d_44192, Box* at19_44147, Value R6_44134, double F6_44142, Value X_44145, Value G23_44141, Value x_44132, Value Y_44146, double hand7_44137, double off3_44144, double h4_44143) { 
{ for (; (({ Value t81173 = at19_44147->v; less(t81173, lengthOf(get(R6_44134, NM(915), SITE(50462)), SITE(50463)), 0); }) && less(get(({ Value t81174 = get(R6_44134, NM(915), SITE(50464)); element(t81174, at19_44147->v); }), NM(473), SITE(50465)), d_44192, 1)); (at19_44147->v = Value((num(at19_44147->v) + 1.0)))) {
{
Value q2_44193 = ({ Value t81175 = get(R6_44134, NM(915), SITE(50466)); element(t81175, at19_44147->v); }); double k_44194 = (F6_44142 / num(get(q2_44193, NM(473), SITE(50467)))); double r4_44195 = ((num(get(q2_44193, NM(61), SITE(50468))) * 1.25) * k_44194); Value cx_44196 = ({ Value t81176 = get(q2_44193, NM(7), SITE(50469)); f5343(t81176, get(q2_44193, NM(473), SITE(50470)), G23_44141, F6_44142, hand7_44137, R6_44134, off3_44144); });
if ((({ Value t81178 = add(cx_44196, Value(r4_44195)); less(t81178, Value(({ Value t81177 = get(G23_44141, NM(7), SITE(50471)); (num(t81177) - (num(get(G23_44141, NM(4), SITE(50472))) * 1.4)); })), 0); }) || ({ double t81180 = (num(cx_44196) - r4_44195); less(Value(t81180), ({ Value t81179 = get(G23_44141, NM(7), SITE(50473)); add(t81179, Value((num(get(G23_44141, NM(4), SITE(50474))) * 1.4))); }), 1); }))) {
continue;
}
(void)({ const Value t81181 = x_44132; invoke(t81181, NM(35), SITE(50475), nullptr, uint32_t(0)); });
(void)({ const Value t81182 = x_44132; ({ const Value t81183[] = {Value(0.05), Value(0.05)}; invoke(t81182, NM(188), SITE(50476), t81183, uint32_t(2)); }); });
(void)({ double t81185 = (num(cx_44196) * 20.0); double t81186 = (num(({ Value t81184 = f5344(get(q2_44193, NM(473), SITE(50477)), G23_44141, F6_44142, R6_44134, h4_44143); add(t81184, Value((num(get(q2_44193, NM(140), SITE(50478))) * k_44194))); })) * 20.0); Value t81187 = get(q2_44193, NM(186), SITE(50479)); Value t81188 = get(q2_44193, NM(60), SITE(50480)); f417(x_44132, Value(t81185), Value(t81186), (r4_44195 * 20.0), t81187, t81188, get(q2_44193, NM(126), SITE(50481))); });
(void)({ const Value t81189 = x_44132; invoke(t81189, NM(40), SITE(50482), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 165485
Value w5511(const Call& c) { (void)c;   const Value x_45398 = c.fn->held_()[0];  Value q2_45434 = c[0]; 
return get(({ const Value t83611 = x_45398; ({ const Value t83612[] = {q2_45434}; invoke(t83611, NM(28), SITE(52195), t83612, uint32_t(1)); }); }), NM(29), SITE(52196));
}
// function 165641
Value w5515(const Call& c) { (void)c;     Value q2_45473 = c[0]; 
return get(q2_45473, NM(1077), SITE(52277));
}
// step 171905
Value w5640(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45706 = c.fn->held_()[0]; Box* own9_45681 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45677 = c.fn->held_()[2]; Box* stamp3_45680 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45675 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45674 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45667 = c.fn->held_()[6]; Box* note2_45673 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_45693 = c.fn->held_()[8]; const Value hit3_45683 = c.fn->held_()[9]; const Value did_45731 = c.fn->held_()[10]; Box* HANDS3_45669 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show4_45709 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp67_45702 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_45701 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_45670 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap5_45698 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_45692 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_45708 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_45728 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known5_45678 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_45710 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_45727 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_45997 = c[0]; Value id_45998 = c[1]; Value step5_45999 = c[2]; Value who3_46000 = c[3]; 
(void)({ const Value t84806[] = {s2_45997}; call(free4_45706, undefined, t84806, uint32_t(1)); });
Value c2_46001 = ({ const Value t84807[] = {s2_45997, id_45998}; call(own9_45681->v, undefined, t84807, uint32_t(2)); }); Value x_46002 = ({ const Value t84811 = ({ Value t84809; t84809 = ({ const Value t84810 = c2_46001; if (t84810.none()) goto L84808; get(t84810, NM(692), SITE(53411)); }); L84808: t84809; }); !truthy(t84811) ? t84811 : f5605(c2_46001); });
(void)({ const Value t84812[] = {({ const Value t84819 = ({ const Value t84815 = x_46002; !truthy(t84815) ? t84815 : Value(({ Value t84814 = get(c2_46001, NM(143), SITE(53412)); less(t84814, ({ const Value t84813[] = {s2_45997}; call(stamp3_45680->v, undefined, t84813, uint32_t(1)); }), 2); })); }); !truthy(t84819) ? t84819 : Value(equal(({ Value t84817; t84817 = ({ const Value t84818 = get(c2_46001, NM(2148), SITE(53413)); if (t84818.none()) goto L84816; get(t84818, NM(603), SITE(53414)); }); L84816: t84817; }), TX(3020))); }), TX(3086)}; call(need3_45677, undefined, t84812, uint32_t(2)); });
(void)({ const Value t84820[] = {Value(!truthy(get(get(c2_46001, NM(2148), SITE(53415)), NM(12), SITE(53416)))), TX(3201)}; call(need3_45677, undefined, t84820, uint32_t(2)); });
(void)({ const Value t84821[] = {Value(equal(get(x_46002, NM(80), SITE(53417)), step5_45999)), TX(3202)}; call(need3_45677, undefined, t84821, uint32_t(2)); });
if (equal(who3_46000, TX(3143))) {
{
(void)({ const Value t84822[] = {get(x_46002, NM(400), SITE(53418)), TX(3203)}; call(need3_45677, undefined, t84822, uint32_t(2)); });
Value p2_46007 = ({ const Value t84823 = get(get(x_46002, NM(400), SITE(53419)), NM(718), SITE(53420)); truthy(t84823) ? t84823 : Value(0.0); }); Value n3_46008 = ({ const Value t84824 = get(get(x_46002, NM(400), SITE(53421)), NM(2188), SITE(53422)); truthy(t84824) ? t84824 : Value(0.0); });
if (truthy(n3_46008)) {
{
(void)({ const Value t84825[] = {Value(less(get(s2_45997, NM(2188), SITE(53423)), Value(0.0), 1)), TX(3200)}; call(need3_45677, undefined, t84825, uint32_t(2)); });
(void)({ const Value t84826[] = {s2_45997, p2_46007}; call(cash3_45675->v, undefined, t84826, uint32_t(2)); });
if (truthy(p2_46007)) {
(void)({ const Value t84827[] = {s2_45997, Value((-num(p2_46007))), TX(3194)}; call(pay3_45674->v, undefined, t84827, uint32_t(3)); });
}
(void)({ const bool t84828 = true; set(get(c2_46001, NM(692), SITE(53424)), NM(400), Value(t84828), SITE(53425)); t84828; });
(void)({ const Value t84829 = global(NM(50), SITE(53426)); ({ const Value t84830[] = {get(c2_46001, NM(2148), SITE(53427)), made(SHAPE(870), {step5_45999, n3_46008, f5617(s2_45997, c2_46001, ({ Obj* t84831 = object(2); copyInto(t84831, x_46002); t84831->put(NM(2188), n3_46008); Value{t84831}; }), TX(3155), clamp67_45702, HANDS3_45669)})}; invoke(t84829, NM(55), SITE(53428), t84830, uint32_t(2)); }); });
(void)({ const Value t84832 = get(K2_45667, NM(2205), SITE(53429)); ({ const Value t84833[] = {s2_45997, id_45998}; invoke(t84832, NM(2206), SITE(53430), t84833, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t84834 = true; set(get(c2_46001, NM(692), SITE(53431)), NM(400), Value(t84834), SITE(53432)); t84834; });
(void)({ const Value t84835 = get(get(c2_46001, NM(692), SITE(53433)), NM(862), SITE(53434)); ({ const Value t84836[] = {get(x_46002, NM(80), SITE(53435))}; invoke(t84835, NM(2), SITE(53436), t84836, uint32_t(1)); }); });
(void)({ const Value t84837[] = {s2_45997, glue({({ const Value t84838[] = {get(c2_46001, NM(532), SITE(53437))}; call(The2_45693, undefined, t84838, uint32_t(1)); }), TX(3204)})}; call(note2_45673->v, undefined, t84837, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t84839[] = {({ const Value t84840 = f5620(x_46002); ({ const Value t84841[] = {who3_46000}; invoke(t84840, NM(443), SITE(53438), t84841, uint32_t(1)); }); }), TX(3205)}; call(need3_45677, undefined, t84839, uint32_t(2)); });
Value p_46003 = f5618(x_46002, who3_46000, round53_45701, HANDS3_45669); Value q2_46004 = f5617(s2_45997, c2_46001, x_46002, who3_46000, clamp67_45702, HANDS3_45669);
(void)({ const Value t84842[] = {s2_45997, p_46003}; call(cash3_45675->v, undefined, t84842, uint32_t(2)); });
if (equal(get(x_46002, NM(80), SITE(53439)), TX(178))) {
(void)({ const bool t84843 = false; set(get(c2_46001, NM(692), SITE(53440)), NM(400), Value(t84843), SITE(53441)); t84843; });
}
if (equal(who3_46000, TX(3155))) {
{
(void)({ const Value t84844[] = {Value(less(get(s2_45997, NM(2188), SITE(53442)), Value(0.0), 1)), TX(3200)}; call(need3_45677, undefined, t84844, uint32_t(2)); });
if (truthy(p_46003)) {
(void)({ const Value t84845[] = {s2_45997, Value((-num(p_46003))), TX(3194)}; call(pay3_45674->v, undefined, t84845, uint32_t(3)); });
}
(void)({ const Value t84846 = global(NM(50), SITE(53443)); ({ const Value t84847[] = {get(c2_46001, NM(2148), SITE(53444)), made(SHAPE(870), {step5_45999, get(x_46002, NM(2188), SITE(53445)), q2_46004})}; invoke(t84846, NM(55), SITE(53446), t84847, uint32_t(2)); }); });
(void)({ const Value t84848 = get(K2_45667, NM(2205), SITE(53447)); ({ const Value t84849[] = {s2_45997, id_45998}; invoke(t84848, NM(2206), SITE(53448), t84849, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t84850[] = {s2_45997, Value((-num(p_46003))), TX(3206)}; call(pay3_45674->v, undefined, t84850, uint32_t(3)); });
Value bad_46005 = ({ const Value t84851[] = {s2_45997, q2_46004}; call(hit3_45683, undefined, t84851, uint32_t(2)); }); Value t_46006 = f5556(s2_45997, c2_46001, step5_45999, bad_46005, who3_46000, FAULTS2_45670, cap5_45698, the2_45692, canHave2_45708, bodily_45728, known5_45678, stamp3_45680, sponsorOffers2_45710, OWNED2_45727);
(void)({ const Value t84853 = add(({ const Value t84852[] = {s2_45997}; call(stamp3_45680->v, undefined, t84852, uint32_t(1)); }), Value(1.0)); set(c2_46001, NM(143), t84853, SITE(53449)); t84853; });
(void)({ const Value t84854 = listed({who3_46000, get(c2_46001, NM(143), SITE(53450))}); set(c2_46001, NM(81), t84854, SITE(53451)); t84854; });
(void)({ const Value t84855 = glue({get(element(HANDS3_45669->v, who3_46000), NM(91), SITE(53452)), TX(3207), t_46006}); set(c2_46001, NM(2113), t84855, SITE(53453)); t84855; });
(void)({ const Value t84856[] = {s2_45997, who3_46000, (truthy(get(c2_46001, NM(692), SITE(53458))) ? get(({ Value t84857 = G.KITS_130; element(t84857, get(get(c2_46001, NM(692), SITE(53454)), NM(152), SITE(53455))); }), NM(6), SITE(53456)) : get(c2_46001, NM(532), SITE(53457))), get(x_46002, NM(91), SITE(53459)), get(x_46002, NM(815), SITE(53460)), Value(({ Value t84858 = get(x_46002, NM(2188), SITE(53461)); (num(t84858) * G.HOURS3_5706); })), bad_46005}; call(show4_45709->v, undefined, t84856, uint32_t(7)); });
return undefined;
}
// sellengine 171977
Value w5646(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45706 = c.fn->held_()[0]; const Value need3_45677 = c.fn->held_()[1]; Box* pay3_45674 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_45673 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_45700 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_45701 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_46024 = c[0]; Value eid_46025 = c[1]; 
(void)({ const Value t84925[] = {s2_46024}; call(free4_45706, undefined, t84925, uint32_t(1)); });
Value e_46026 = ({ const Value t84926 = f5600(s2_46024); ({ const Value t84927[] = {Value(function(w5647, "", 1, {eid_46025}, 2))}; invoke(t84926, NM(208), SITE(53512), t84927, uint32_t(1)); }); });
(void)({ const Value t84928[] = {e_46026, TX(3199)}; call(need3_45677, undefined, t84928, uint32_t(2)); });
Value v_46027 = f5619(e_46026, round53_45701);
(void)({ const Value t84929[] = {s2_46024, v_46027, TX(3194)}; call(pay3_45674->v, undefined, t84929, uint32_t(3)); });
(void)({ Value t84933 = get(s2_46024, NM(364), SITE(53514)); ({ const Value t84932 = ({ const Value t84930 = f5600(s2_46024); ({ const Value t84931[] = {Value(function(w5648, "", 1, {e_46026}, 2))}; invoke(t84930, NM(70), SITE(53513), t84931, uint32_t(1)); }); }); set(t84933, NM(2199), t84932, SITE(53515)); t84932; }); });
(void)({ const Value t84934[] = {s2_46024, glue({TX(3213), get(({ Value t84935 = G.KITS_130; element(t84935, get(e_46026, NM(152), SITE(53516))); }), NM(594), SITE(53517)), TX(3214), ({ const Value t84936[] = {v_46027}; call(money2_45700->v, undefined, t84936, uint32_t(1)); }), TX(3215)})}; call(note2_45673->v, undefined, t84934, uint32_t(2)); });
return undefined;
}
// function 173415
Value w5729(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46288 = c.fn->held_()[0]; const Value stamp3_46231 = c.fn->held_()[1]; const Value RIVALS2_46230 = c.fn->held_()[2]; const Value c2_46289 = c.fn->held_()[3]; const Value v_46291 = c.fn->held_()[4]; const Value CARS7_46229 = c.fn->held_()[5];  Value id_46293 = c[0]; 
return ({ const Value t85406 = ({ const Value t85404 = ({ const Value t85401 = ({ const Value t85399 = ({ const Value t85392 = element(G.MEET_5734, id_46293); !truthy(t85392) ? t85392 : Value(({ Value t85391 = get(element(get(s2_46288, NM(2181), SITE(53991)), id_46293), NM(143), SITE(53992)); less(t85391, ({ const Value t85390[] = {s2_46288}; call(stamp3_46231, undefined, t85390, uint32_t(1)); }), 2); })); }); !truthy(t85399) ? t85399 : Value(!truthy(({ const Value t85398 = ({ const bool t85397 = equal(id_46293, TX(3235)); !t85397 ? Value(t85397) : ({ Value t85394; t85394 = ({ const Value t85396 = ({ const Value t85395 = get(s2_46288, NM(2212), SITE(53993)); if (t85395.none()) goto L85393; get(t85395, NM(116), SITE(53994)); }); if (t85396.none()) goto L85393; get(t85396, NM(2210), SITE(53995)); }); L85393: t85394; }); }); !truthy(t85398) ? t85398 : Value(!equal(get(get(get(s2_46288, NM(2212), SITE(53996)), NM(116), SITE(53997)), NM(2210), SITE(53998)), TX(3233))); }))); }); !truthy(t85401) ? t85401 : Value(({ bool t85400 = f5721(get(element(RIVALS2_46230, id_46293), NM(532), SITE(53999)), CARS7_46229); (t85400 == f5721(get(c2_46289, NM(532), SITE(54000)), CARS7_46229)); })); }); !truthy(t85404) ? t85404 : Value(({ bool t85403 = equal(get(element(RIVALS2_46230, id_46293), NM(532), SITE(54001)), Value(15.0)); (t85403 == equal(({ const Value t85402[] = {get(c2_46289, NM(532), SITE(54002))}; call(G.bodyOf_127, undefined, t85402, uint32_t(1)); }), Value(15.0))); })); }); !truthy(t85406) ? t85406 : Value((std::fabs(((num(({ Value t85405 = G.SPEED3_5736; element(t85405, get(element(RIVALS2_46230, id_46293), NM(532), SITE(54003))); })) / num(v_46291)) - 1.0)) < 0.09)); });
}
// makeCar 173904
Value f5778(Value s2_46461, Value i_46462, Value wear5_46463) { Globals& G = *now_; if (missing(wear5_46463)) wear5_46463 = Value(0.5); 
Value c2_46464 = element(G.CARS6_5767, i_46462); Value car3_46466 = ({ Obj* t85932 = object(19); t85932->put(NM(80), Value(({ const Value t85933 = s2_46461; const double t85935 = num(get(t85933, NM(80), SITE(54502))); const double t85936 = (t85935 + 1.0); set(t85933, NM(80), Value(t85936), SITE(54503)); t85935; }))); t85932->put(NM(532), i_46462); t85932->put(NM(2001), f5779(wear5_46463, s2_46461)); t85932->put(NM(2008), f5779(wear5_46463, s2_46461)); t85932->put(NM(2152), f5779(wear5_46463, s2_46461)); t85932->put(NM(2154), (truthy(get(c2_46464, NM(2151), SITE(54504))) ? f5779(wear5_46463, s2_46461) : Value(100.0))); t85932->put(NM(6), ({ const Value t85937[] = {Value((100.0 - (num(wear5_46463) * num(({ const Value t85938[] = {s2_46461, Value(20.0), Value(60.0)}; call(G.between5_5762, undefined, t85938, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp43_5752, undefined, t85937, uint32_t(3)); })); t85932->put(NM(1845), made(SHAPE(912), {get(c2_46464, NM(459), SITE(54505)), ({ const Value t85939[] = {Value((100.0 - (70.0 * f5764(s2_46461)))), Value(8.0), Value(95.0)}; call(G.clamp43_5752, undefined, t85939, uint32_t(3)); })})); t85932->put(NM(1090), Value(array())); t85932->put(NM(2147), Value(array())); t85932->put(NM(1628), Value(9999.0)); t85932->put(NM(815), Value(object())); t85932->put(NM(2155), Value(1.0)); t85932->put(NM(2074), Value(object())); t85932->put(NM(143), Value(0.0)); t85932->put(NM(2148), null); t85932->put(NM(2104), Value(array())); t85932->put(NM(293), Value(0.0)); copyInto(t85932, (truthy(({ Value t85941; t85941 = ({ const Value t85942 = get(s2_46461, NM(2212), SITE(54506)); if (t85942.none()) goto L85940; get(t85942, NM(49), SITE(54507)); }); L85940: t85941; })) ? made(SHAPE(915), {Value(1.0)}) : Value(object()))); Value{t85932}; });
if (equal(get(c2_46464, NM(83), SITE(54508)), TX(3356))) {
(void)({ const Value t85943 = made(SHAPE(916), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_46466, NM(2074), t85943, SITE(54509)); t85943; });
}
(void)({ const double t85950 = ({ const double t85949 = (Jround((({ double t85948 = ({ Value t85946 = ({ const Value t85945 = element(G.ODO_5841, i_46462); !t85945.none() ? t85945 : Value((9000.0 * num(({ const Value t85944[] = {Value((2026.0 - num(get(c2_46464, NM(652), SITE(54510))))), Value(2.0), Value(18.0)}; call(G.clamp43_5752, undefined, t85944, uint32_t(3)); })))); }); (num(t85946) * (0.65 + (0.7 * num(wear5_46463)))); }); (t85948 * num(({ const Value t85947[] = {s2_46461, Value(0.85), Value(1.15)}; call(G.between5_5762, undefined, t85947, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_46466, NM(1313), Value(t85949), SITE(54511)); t85949; }); set(car3_46466, NM(2164), Value(t85950), SITE(54512)); t85950; });
(void)({ const double t85951 = 0.0; set(car3_46466, NM(2201), Value(t85951), SITE(54513)); t85951; });
for (Walk t85952(({ const Value t85953[] = {s2_46461, ({ const Value t85954[] = {i_46462}; call(G.canHave_5794, undefined, t85954, uint32_t(1)); })}; call(G.shuffle_5764, undefined, t85953, uint32_t(2)); })); t85952.next();) { Value f3_46467 = t85952.now();
if (truthy(({ const bool t85956 = less(lengthOf(get(car3_46466, NM(2147), SITE(54514)), SITE(54515)), Value(3.0), 0); !t85956 ? Value(t85956) : ({ const Value t85955[] = {s2_46461, Value((0.1 + (0.16 * num(wear5_46463))))}; call(G.hit_5763, undefined, t85955, uint32_t(2)); }); }))) {
{
(void)({ const Value t85957 = get(car3_46466, NM(2147), SITE(54516)); ({ const Value t85958[] = {made(SHAPE(838), {f3_46467, Value(false)})}; invoke(t85957, NM(2), SITE(54517), t85958, uint32_t(1)); }); });
if (equal(f3_46467, TX(3025))) {
(void)({ const double t85959 = Jmin(num(get(car3_46466, NM(2152), SITE(54518))), 18.0); set(car3_46466, NM(2152), Value(t85959), SITE(54519)); t85959; });
}
if (equal(f3_46467, TX(1676))) {
(void)({ const double t85960 = Jmin(num(get(car3_46466, NM(2154), SITE(54520))), 24.0); set(car3_46466, NM(2154), Value(t85960), SITE(54521)); t85960; });
}
if (equal(f3_46467, TX(3357))) {
(void)({ const double t85961 = Jmin(num(get(car3_46466, NM(2001), SITE(54522))), 40.0); set(car3_46466, NM(2001), Value(t85961), SITE(54523)); t85961; });
}
}
}
}
for (Walk t85962(listed({TX(1567), TX(3006), TX(3007), TX(2876), TX(120)})); t85962.next();) { Value k_46468 = t85962.now();
(void)({ const double t85963 = Jround(num(element(car3_46466, k_46468))); put(car3_46466, k_46468, Value(t85963)); t85963; });
}
(void)({ Value t85965 = get(car3_46466, NM(1845), SITE(54526)); ({ const double t85964 = Jround(num(get(get(car3_46466, NM(1845), SITE(54524)), NM(12), SITE(54525)))); set(t85965, NM(12), Value(t85964), SITE(54527)); t85964; }); });
(void)({ const Value t85968 = ({ const Value t85966[] = {({ const Value t85967 = get(s2_46461, NM(516), SITE(54528)); truthy(t85967) ? t85967 : Value(1.0); }), i_46462, get(car3_46466, NM(80), SITE(54529))}; call(G.coatFor_5845, undefined, t85966, uint32_t(3)); }); set(car3_46466, NM(1232), t85968, SITE(54530)); t85968; });
return car3_46466;
}
Value w5778(const Call& c) { (void)c;  return Value(f5778(c[0], c[1], c[2])); }
// function 175765
Value w5900(const Call& c) { Globals& G = *now_; (void)c;   const Value e_46884 = c.fn->held_()[0];  Value x_46890 = c[0]; Value y_46891 = c[1]; 
return Value(({ Value t87467 = ({ const Value t87465[] = {element(get(e_46884, NM(2348), SITE(55855)), x_46890)}; call(G.isRival_5874, undefined, t87465, uint32_t(1)); }); (num(t87467) - num(({ const Value t87466[] = {element(get(e_46884, NM(2348), SITE(55856)), y_46891)}; call(G.isRival_5874, undefined, t87466, uint32_t(1)); }))); }));
}
// function 178304
Value w6109(const Call& c) { (void)c;   const Value s2_47623 = c.fn->held_()[0];  Value p2_47640 = c[0]; 
(void)({ const Value t89943 = p2_47640; ({ const Value t89944[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(4219), Value(1.0), Value(0.015)}; invoke(t89943, NM(61), SITE(58105), t89944, uint32_t(7)); }); });
(void)({ const Value t89945 = p2_47640; ({ const Value t89946[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(4222)}; invoke(t89945, NM(61), SITE(58106), t89946, uint32_t(5)); }); });
if (!equal(get(s2_47623, NM(2421), SITE(58107)), Value(1.0))) {
(void)({ const Value t89947 = p2_47640; ({ const Value t89948[] = {Value(0.09), Value(0.13), Value(function(w6110, "", 1, {}, 2)), Value((-0.75))}; invoke(t89947, NM(638), SITE(58108), t89948, uint32_t(4)); }); });
}
(void)({ const Value t89949 = p2_47640; ({ const Value t89950[] = {TX(4223), Value(0.15), Value(0.025), Value(0.05), TX(309)}; invoke(t89949, NM(174), SITE(58109), t89950, uint32_t(5)); }); });
return undefined;
}
// function 179985
Value w6256(const Call& c) { (void)c;   const Value dim15_48107 = c.fn->held_()[0]; const Value R6_48104 = c.fn->held_()[1];  Value p2_48179 = c[0]; 
(void)({ const Value t91240 = p2_48179; ({ const Value t91241[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t91240, NM(239), SITE(58808), t91241, uint32_t(3)); }); });
for (Walk t91242(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t91242.next();) { const Value t91243 = listOf(t91242.now()); Value a2_48180 = element(t91243, 0.0); Value b_48181 = element(t91243, 1.0);
{
(void)({ const Value t91244 = p2_48179; ({ const Value t91245[] = {a2_48180, b_48181, Value(0.56), Value(0.44), ({ const Value t91246[] = {TX(4434)}; call(dim15_48107, undefined, t91246, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t91244, NM(61), SITE(58809), t91245, uint32_t(7)); }); });
{ double n3_48182 = 0.0;
for (; (n3_48182 < 16.0); (n3_48182 = (n3_48182 + 1.0))) {
{
Value u_48183 = ({ Value t91248 = add(a2_48180, Value(0.04)); add(t91248, Value((num(call(R6_48104, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_48184 = ({ Value t91249 = add(b_48181, Value(0.04)); add(t91249, Value((num(call(R6_48104, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t91250 = p2_48179; ({ const Value t91251[] = {listed({listed({u_48183, v_48184}), listed({add(u_48183, Value(0.08)), add(v_48184, Value((0.02 * (num(call(R6_48104, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t91252[] = {TX(4435)}; call(dim15_48107, undefined, t91252, uint32_t(1)); }), Value(0.006)}; invoke(t91250, NM(117), SITE(58810), t91251, uint32_t(3)); }); });
}
} }
for (Walk t91253(listed({Value(0.17), Value(0.39)})); t91253.next();) { Value e_48185 = t91253.now();
(void)({ const Value t91254 = p2_48179; ({ const Value t91255[] = {listed({listed({add(a2_48180, e_48185), b_48181}), listed({add(a2_48180, e_48185), add(b_48181, Value(0.44))})}), ({ const Value t91256[] = {TX(4378)}; call(dim15_48107, undefined, t91256, uint32_t(1)); }), Value(0.009)}; invoke(t91254, NM(117), SITE(58811), t91255, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 180085
Value w6268(const Call& c) { (void)c;   const Value dim15_48107 = c.fn->held_()[0];  Value p3_48214 = c[0]; 
(void)({ const Value t91434 = p3_48214; ({ const Value t91435[] = {Value(0.0), Value(0.0), Value(0.31), TX(1916)}; invoke(t91434, NM(171), SITE(58874), t91435, uint32_t(4)); }); });
(void)({ const Value t91436 = p3_48214; ({ const Value t91437[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t91438[] = {TX(1903)}; call(dim15_48107, undefined, t91438, uint32_t(1)); })}; invoke(t91436, NM(171), SITE(58875), t91437, uint32_t(4)); }); });
return undefined;
}
// function 180729
Value w6303(const Call& c) { (void)c;   const Value p2_48323 = c.fn->held_()[0];  const Value t91830 = listOf(c[0]); Value q2_48324 = element(t91830, 0.0); Value c2_48325 = element(t91830, 1.0); Value n3_48326 = c[1]; 
(void)({ const Value t91831 = p2_48323; ({ const Value t91832[] = {Value((num(n3_48326) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4562), TX(4563), Value(0.015)}; invoke(t91831, NM(61), SITE(59098), t91832, uint32_t(7)); }); });
(void)({ const Value t91833 = p2_48323; ({ const Value t91834[] = {Value(((num(n3_48326) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_48326, Value(2.0)) ? 0.11 : 0.05)), c2_48325, Value(0.0)}; invoke(t91833, NM(61), SITE(59099), t91834, uint32_t(6)); }); });
(void)({ const Value t91835 = p2_48323; ({ const Value t91836[] = {Value(((num(n3_48326) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(4378), Value(1.0), Value(0.004)}; invoke(t91835, NM(61), SITE(59100), t91836, uint32_t(7)); }); });
(void)({ const Value t91837 = p2_48323; ({ const Value t91838[] = {q2_48324, Value(((num(n3_48326) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(4485)}; invoke(t91837, NM(174), SITE(59101), t91838, uint32_t(5)); }); });
return undefined;
}
// function 181369
Value w6357(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48459 = c.fn->held_()[0];  Value p2_48461 = c[0]; 
if (equal(n3_48459, Value(0.0))) {
(void)({ const Value t92235 = p2_48461; ({ const Value t92236[] = {({ const Value t92237 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t92238[] = {Value(function(w6358, "", 1, {}, 2))}; invoke(t92237, NM(16), SITE(59316), t92238, uint32_t(1)); }); }), TX(1867), G.INK14_6241, Value(0.004)}; invoke(t92235, NM(124), SITE(59317), t92236, uint32_t(4)); }); });
}
if (equal(n3_48459, Value(1.0))) {
{
(void)({ const Value t92239 = p2_48461; ({ const Value t92240[] = {Value(0.0), Value(0.0), Value(0.022), TX(1842), G.INK14_6241, Value(0.004)}; invoke(t92239, NM(171), SITE(59318), t92240, uint32_t(6)); }); });
(void)({ const Value t92241 = p2_48461; ({ const Value t92242[] = {Value(0.0), Value(0.0), Value(0.009), TX(4655), Value(0.0)}; invoke(t92241, NM(171), SITE(59319), t92242, uint32_t(5)); }); });
}
}
if (equal(n3_48459, Value(2.0))) {
{
(void)({ const Value t92243 = p2_48461; ({ const Value t92244[] = {Value(0.0), Value(0.0), Value(0.022), TX(1866), G.INK14_6241, Value(0.004)}; invoke(t92243, NM(171), SITE(59320), t92244, uint32_t(6)); }); });
(void)({ const Value t92245 = p2_48461; ({ const Value t92246[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4658), Value(0.007)}; invoke(t92245, NM(117), SITE(59321), t92246, uint32_t(3)); }); });
}
}
if (equal(n3_48459, Value(3.0))) {
{
(void)({ const Value t92247 = p2_48461; ({ const Value t92248[] = {Value(0.0), Value(0.0), Value(0.013), TX(4656), G.INK14_6241, Value(0.004)}; invoke(t92247, NM(171), SITE(59322), t92248, uint32_t(6)); }); });
for (Walk t92249(listed({Value((-1.0)), Value(1.0)})); t92249.next();) { Value d_48463 = t92249.now();
(void)({ const Value t92250 = p2_48461; ({ const Value t92251[] = {Value((num(d_48463) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4657), G.INK14_6241, Value(0.004)}; invoke(t92250, NM(472), SITE(59323), t92251, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 181858
Value w6366(const Call& c) { (void)c;     Value p2_48497 = c[0]; 
return f6349(p2_48497, undefined);
}
// at 181871
Value w6372(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48503 = c.fn->held_()[0]; const Value y_48504 = c.fn->held_()[1]; const Value X_48502 = c.fn->held_()[2];  Value t_48506 = c[0]; 
Value u_48507 = ({ const Value t92387[] = {t_48506, Value(3.0), Value(4.2)}; call(G.S37_6242, undefined, t92387, uint32_t(3)); }); Value M7_48508 = listed({({ const Value t92388 = r4_48503; ({ const Value t92389[] = {t_48506}; invoke(t92388, NM(81), SITE(59383), t92389, uint32_t(1)); }); }), ({ const Value t92390 = y_48504; ({ const Value t92391[] = {t_48506}; invoke(t92390, NM(81), SITE(59384), t92391, uint32_t(1)); }); })});
if (truthy(({ const Value t92392[] = {t_48506, Value(3.0), Value(4.2)}; call(G.on7_6243, undefined, t92392, uint32_t(3)); }))) {
(void)({ Value t92395 = element(M7_48508, 0.0); Value t92396 = ({ const Value t92393[] = {add(X_48502, Value(0.75)), add(X_48502, Value(1.0)), u_48507}; call(G.mix24_6237, undefined, t92393, uint32_t(3)); }); Value t92397 = ({ const Value t92394[] = {Value(1.0), Value(0.95), u_48507}; call(G.mix24_6237, undefined, t92394, uint32_t(3)); }); f6118(t92395, t92396, t92397, made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t92398[] = {t_48506, Value(4.2), Value(10.6)}; call(G.on7_6243, undefined, t92398, uint32_t(3)); }))) {
(void)({ Value t92399 = element(M7_48508, 0.0); Value t92400 = add(X_48502, Value(1.02)); f6118(t92399, t92400, Value(0.95), made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t92401[] = {t_48506, Value(10.7), Value(12.4)}; call(G.on7_6243, undefined, t92401, uint32_t(3)); }))) {
{
(void)({ const Value t92402 = TX(1474); set(element(M7_48508, 1.0), NM(361), t92402, SITE(59385)); t92402; });
(void)({ Value t92404 = element(M7_48508, 1.0); ({ const double t92403 = (num(t_48506) - 10.7); set(t92404, NM(174), Value(t92403), SITE(59386)); t92403; }); });
}
} else {
if (less(t_48506, Value(12.4), 1)) {
(void)({ const Value t92405 = TX(1446); set(element(M7_48508, 1.0), NM(361), t92405, SITE(59387)); t92405; });
}
}
return made(SHAPE(1044), {Value(1.0), M7_48508, listed({Value(function(w6373, "", 1, {X_48502}, 2))}), listed({Value(function(w6375, "", 1, {t_48506, X_48502, u_48507}, 2))})});
}
// function 182284
Value w6498(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48868 = c[0]; 
(void)({ const Value t93057 = p2_48868; ({ const Value t93058[] = {Value(0.0), Value(0.0), Value(0.1), TX(1867)}; invoke(t93057, NM(171), SITE(59848), t93058, uint32_t(4)); }); });
(void)({ const Value t93059 = p2_48868; ({ const Value t93060[] = {Value(0.0), Value(0.0), Value(0.03), TX(1916), Value(0.0)}; invoke(t93059, NM(171), SITE(59849), t93060, uint32_t(5)); }); });
{ double n3_48869 = 0.0;
for (; (n3_48869 < 5.0); (n3_48869 = (n3_48869 + 1.0))) {
(void)({ const Value t93062 = p2_48868; ({ const Value t93063[] = {listed({listed({Value((std::cos((({ double t93064 = n3_48869; (t93064 * num(G.TAU76_6240)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t93065 = n3_48869; (t93065 * num(G.TAU76_6240)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t93066 = n3_48869; (t93066 * num(G.TAU76_6240)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t93067 = n3_48869; (t93067 * num(G.TAU76_6240)); }) / 5.0)) * 0.085))})}), TX(1843), Value(0.012)}; invoke(t93062, NM(117), SITE(59850), t93063, uint32_t(3)); }); });
} }
return undefined;
}
// view 182478
Value w6536(const Call& c) { Globals& G = *now_; (void)c;   const double A3_49001 = num(c.fn->held_()[0]); const Value px3_49007 = c.fn->held_()[1]; const Value G23_48999 = c.fn->held_()[2]; const double D11_49004 = num(c.fn->held_()[3]); const Value drip2_49008 = c.fn->held_()[4]; const double dy_49009 = num(c.fn->held_()[5]);  Value t_49010 = c[0]; 
return (less(t_49010, Value(A3_49001), 0) ? listed({Value((num(px3_49007) - 0.62)), Value(Jmin(1.15, (num(get(G23_48999, NM(227), SITE(60044))) * 0.8))), Value(1.7)}) : (less(t_49010, Value(D11_49004), 0) ? listed({get(G23_48999, NM(186), SITE(60045)), Value(1.15), ({ const Value t93328[] = {G23_48999}; call(G.close2_6289, undefined, t93328, uint32_t(1)); })}) : listed({add(drip2_49008, Value(0.35)), Value((dy_49009 + (truthy(get(G23_48999, NM(589), SITE(60046))) ? 0.3 : 0.05))), Value((truthy(get(G23_48999, NM(589), SITE(60047))) ? 1.75 : 2.1))})));
}
// function 182946
Value w6637(const Call& c) { (void)c;     Value p_49414 = c[0]; 
return Value(0.0);
}
// function 183758
Value w6666(const Call& c) { (void)c;   const Value R6_49536 = c.fn->held_()[0];  Value v_49545 = c[0]; Value i_49546 = c[1]; 
return Value((num(v_49545) - num(element(get(R6_49536, NM(144), SITE(60584)), i_49546))));
}
// fx 185637
Value w6742(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49855 = c.fn->held_()[0]; const Value shots_49851 = c.fn->held_()[1];  Value x_49880 = c[0]; Value V5_49881 = c[1]; 
return ({ const Value t94866[] = {x_49880, V5_49881, t_49855, shots_49851}; call(G.flash3_6419, undefined, t94866, uint32_t(4)); });
}
// function 185968
Value w6770(const Call& c) { (void)c;   const Value f3_49976 = c.fn->held_()[0];  Value c3_49978 = c[0]; 
return Value(({ Value t95042 = get(c3_49978, NM(532), SITE(61196)); equal(t95042, get(get(f3_49976, NM(473), SITE(61197)), NM(532), SITE(61198))); }));
}
// at 96
Value w6965(const Call& c) { (void)c;     Value xs_50620 = c[0]; Value ys_50621 = c[1]; Value x_50622 = c[2]; 
if (less(x_50622, element(xs_50620, 0.0), 2)) {
return element(ys_50621, 0.0);
}
{ double i_50624 = 1.0;
for (; ({ double t98046 = i_50624; less(Value(t98046), lengthOf(xs_50620, SITE(64329)), 0); }); (i_50624 = (i_50624 + 1.0))) {
if (less(x_50622, element(xs_50620, i_50624), 2)) {
return ({ Value t98051 = element(ys_50621, (i_50624 - 1.0)); add(t98051, Value(({ double t98050 = ({ double t98048 = ({ Value t98047 = element(ys_50621, i_50624); (num(t98047) - num(element(ys_50621, (i_50624 - 1.0)))); }); (t98048 * (num(x_50622) - num(element(xs_50620, (i_50624 - 1.0))))); }); (t98050 / ({ Value t98049 = element(xs_50620, i_50624); (num(t98049) - num(element(xs_50620, (i_50624 - 1.0)))); })); }))); });
}
} }
double n3_50623 = (num(lengthOf(xs_50620, SITE(64330))) - 1.0);
return Value(Jmax(0.0, num(({ Value t98056 = element(ys_50621, n3_50623); add(t98056, Value(({ double t98055 = ({ double t98053 = ({ Value t98052 = element(ys_50621, n3_50623); (num(t98052) - num(element(ys_50621, (n3_50623 - 1.0)))); }); (t98053 * (num(x_50622) - num(element(xs_50620, n3_50623)))); }); (t98055 / ({ Value t98054 = element(xs_50620, n3_50623); (num(t98054) - num(element(xs_50620, (n3_50623 - 1.0)))); })); }))); }))));
}
// constructor 160
Value w6973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t98074 = c[0]; if (t98074.undef()) t98074 = Value(3.0); Value most2_50643 = t98074; Value t98075 = c[1]; if (t98075.undef()) t98075 = Value(1.7); Value least_50644 = t98075; Value t98076 = c[2]; if (t98076.undef()) t98076 = most2_50643; Value roll6_50645 = t98076; 
(void)({ const Value t98077 = most2_50643; set(self, NM(13), t98077, SITE(64343)); t98077; });
(void)({ const Value t98078 = least_50644; set(self, NM(1674), t98078, SITE(64344)); t98078; });
(void)({ const Value t98079 = roll6_50645; set(self, NM(374), t98079, SITE(64345)); t98079; });
(void)({ const Value t98080 = most2_50643; set(self, NM(3), t98080, SITE(64346)); t98080; });
(void)({ const double t98081 = 1.0; set(self, NM(152), Value(t98081), SITE(64347)); t98081; });
(void)({ const double t98082 = 0.0; set(self, NM(1163), Value(t98082), SITE(64348)); t98082; });
(void)({ const double t98083 = 0.0; set(self, NM(819), Value(t98083), SITE(64349)); t98083; });
(void)({ const double t98084 = 0.0; set(self, NM(1005), Value(t98084), SITE(64350)); t98084; });
(void)({ const double t98085 = 8.0; set(self, NM(859), Value(t98085), SITE(64351)); t98085; });
(void)({ const double t98086 = 16.0; set(self, NM(2684), Value(t98086), SITE(64352)); t98086; });
(void)({ const double t98087 = 0.0; set(self, NM(433), Value(t98087), SITE(64353)); t98087; });
(void)({ const double t98088 = 1000000000.0; set(self, NM(145), Value(t98088), SITE(64354)); t98088; });
(void)({ const double t98089 = 0.0; set(self, NM(1294), Value(t98089), SITE(64355)); t98089; });
(void)({ const bool t98090 = false; set(self, NM(2685), Value(t98090), SITE(64356)); t98090; });
(void)({ const bool t98091 = false; set(self, NM(2686), Value(t98091), SITE(64357)); t98091; });
(void)({ const double t98092 = 0.0; set(self, NM(698), Value(t98092), SITE(64358)); t98092; });
(void)({ const double t98093 = 0.0; set(self, NM(1245), Value(t98093), SITE(64359)); t98093; });
(void)({ const Value t98094 = null; set(self, NM(1313), t98094, SITE(64360)); t98094; });
(void)({ const double t98095 = 0.0; set(self, NM(2687), Value(t98095), SITE(64361)); t98095; });
(void)({ const double t98096 = 0.0; set(self, NM(1771), Value(t98096), SITE(64362)); t98096; });
(void)({ const double t98097 = 0.0; set(self, NM(126), Value(t98097), SITE(64363)); t98097; });
return self;
}
// ink 429
Value w6991(const Call& c) { Globals& G = *now_; (void)c;     Value x_50695 = c[0]; Value s2_50696 = c[1]; Value X_50697 = c[2]; Value y_50698 = c[3]; Value t98397 = c[4]; if (t98397.undef()) t98397 = Value(1.0); Value n3_50699 = t98397; 
(void)({ const Value t98398 = x_50695; ({ const Value t98399[] = {s2_50696, X_50697, y_50698}; invoke(t98398, NM(33), SITE(64711), t98399, uint32_t(3)); }); });
Value more8_50700 = ({ const Value t98400[] = {x_50695}; call(G.firm_54, undefined, t98400, uint32_t(1)); });
if (less(more8_50700, Value(0.0), 1)) {
{
Value a2_50701 = get(x_50695, NM(30), SITE(64712));
(void)({ const double t98401 = (num(a2_50701) * num(more8_50700)); set(x_50695, NM(30), Value(t98401), SITE(64713)); t98401; });
{ double i_50702 = 0.0;
for (; less(Value(i_50702), n3_50699, 0); (i_50702 = (i_50702 + 1.0))) {
(void)({ const Value t98403 = x_50695; ({ const Value t98404[] = {s2_50696, X_50697, y_50698}; invoke(t98403, NM(33), SITE(64714), t98404, uint32_t(3)); }); });
} }
(void)({ const Value t98405 = a2_50701; set(x_50695, NM(30), t98405, SITE(64715)); t98405; });
}
}
return undefined;
}
// function 599
Value w7019(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_50791 = c.fn->held_()[0]; const Value cw_50789 = c.fn->held_()[1]; const double pad3_50792 = num(c.fn->held_()[2]); const Value row9_50790 = c.fn->held_()[3]; const double base11_50797 = num(c.fn->held_()[4]); const Value small11_50795 = c.fn->held_()[5]; const double foot8_50796 = num(c.fn->held_()[6]);  Value b_50798 = c[0]; 
for (Walk t98603(out10_50791); t98603.next();) { Value i_50799 = t98603.now();
{
double px3_50800 = ((num(get(i_50799, NM(178), SITE(64877))) * num(cw_50789)) + pad3_50792); double W9_50801 = (num(cw_50789) - (pad3_50792 * 2.0)); Value y_50802 = get(i_50799, NM(8), SITE(64878));
if (truthy(get(i_50799, NM(126), SITE(64879)))) {
{
(void)({ const Value t98604[] = {b_50798, get(i_50799, NM(126), SITE(64880)), Value(px3_50800), Value((num(add(y_50802, Value((num(row9_50790) * 0.72)))) - 6.0)), Value(12.0), get(G.C_30, NM(39), SITE(64881)), TX(13), Value(600.0)}; call(G.label_60, undefined, t98604, uint32_t(8)); });
continue;
}
}
(void)({ const Value t98605[] = {b_50798, element(get(i_50799, NM(186), SITE(64882)), 1.0), Value(px3_50800), Value((num(add(y_50802, row9_50790)) - base11_50797)), small11_50795, get(G.C_30, NM(215), SITE(64883))}; call(G.label_60, undefined, t98605, uint32_t(6)); });
(void)({ const Value t98607 = ({ const Value t98606[] = {Value(Jmin(11.0, num(small11_50795))), Value(500.0)}; call(G.F_31, undefined, t98606, uint32_t(2)); }); set(b_50798, NM(26), t98607, SITE(64884)); t98607; });
(void)({ const Value t98608 = get(G.C_30, NM(215), SITE(64885)); set(b_50798, NM(27), t98608, SITE(64886)); t98608; });
(void)({ const Value t98609 = TX(9); set(b_50798, NM(31), t98609, SITE(64887)); t98609; });
(void)({ const Value t98610 = b_50798; ({ const Value t98611[] = {element(get(i_50799, NM(186), SITE(64888)), 2.0), Value((px3_50800 + W9_50801)), Value((num(add(y_50802, row9_50790)) - base11_50797))}; invoke(t98610, NM(33), SITE(64889), t98611, uint32_t(3)); }); });
(void)({ const Value t98612 = TX(13); set(b_50798, NM(31), t98612, SITE(64890)); t98612; });
(void)({ const Value t98613 = get(G.C_30, NM(49), SITE(64891)); set(b_50798, NM(27), t98613, SITE(64892)); t98613; });
(void)({ const Value t98614 = b_50798; ({ const Value t98615[] = {Value(px3_50800), Value((num(add(y_50802, row9_50790)) - foot8_50796)), Value(W9_50801), Value(2.0)}; invoke(t98614, NM(46), SITE(64893), t98615, uint32_t(4)); }); });
{ double k_50803 = 0.0;
for (; (k_50803 <= 10.0); (k_50803 = (k_50803 + 1.0))) {
{
(void)({ const Value t98617 = (truthy(Jmod(k_50803, 5.0)) ? TX(5438) : TX(2926)); set(b_50798, NM(27), t98617, SITE(64894)); t98617; });
(void)({ const Value t98618 = b_50798; ({ const Value t98619[] = {Value((px3_50800 + (((W9_50801 - 1.0) * k_50803) / 10.0))), Value(((num(add(y_50802, row9_50790)) - foot8_50796) + 2.0)), Value(1.0), Value((truthy(Jmod(k_50803, 5.0)) ? 1.0 : 2.0))}; invoke(t98618, NM(46), SITE(64895), t98619, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// slim 714
Value w7027(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t98655[] = {Value((num(global(NM(9), SITE(64952))) * 0.065)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98655, uint32_t(3)); });
}
// worry 936
Value w7074(const Call& c) { Globals& G = *now_; (void)c;     Value k_51002 = c[0]; Value v_51003 = c[1]; Value warn_51004 = c[2]; Value alarm_51005 = c[3]; 
return (equal(k_51002, TX(3303)) ? (less(v_51003, Value(15.0), 2) ? get(G.C_30, NM(24), SITE(65210)) : (less(v_51003, Value(35.0), 2) ? get(G.C_30, NM(32), SITE(65211)) : get(G.C_30, NM(211), SITE(65212)))) : (truthy(({ const Value t99004 = alarm_51005; !truthy(t99004) ? t99004 : Value(less(v_51003, alarm_51005, 3)); })) ? get(G.C_30, NM(24), SITE(65213)) : (truthy(({ const Value t99003 = warn_51004; !truthy(t99003) ? t99003 : Value(less(v_51003, warn_51004, 3)); })) ? get(G.C_30, NM(32), SITE(65214)) : get(G.C_30, NM(211), SITE(65215)))));
}
// function 3048
Value w7291(const Call& c) { (void)c;   const Value p_52326 = c.fn->held_()[0];  const Value t102233 = listOf(c[0]); Value c2_52339 = element(t102233, 0.0); Value on14_52340 = element(t102233, 1.0); Value i_52341 = c[1]; 
Value X_52342 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_52341); Value y_52343 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_52341);
(void)({ const Value t102234 = p_52326; ({ const Value t102235[] = {X_52342, y_52343, Value(4.0), (truthy(on14_52340) ? c2_52339 : TX(6019))}; invoke(t102234, NM(349), SITE(67419), t102235, uint32_t(4)); }); });
(void)({ const Value t102236 = p_52326; ({ const Value t102237[] = {X_52342, y_52343, Value(4.0), Value(0.7), TX(5926)}; invoke(t102236, NM(48), SITE(67420), t102237, uint32_t(5)); }); });
return undefined;
}
// max 3130
Value w7298(const Call& c) { (void)c;      
return Value(9000.0);
}
// live 5151
Value w7463(const Call& c) { Globals& G = *now_; (void)c;     Value p_53355 = c[0]; Value S44_53356 = c[1]; Value D11_53357 = c[2]; Value v_53358 = c[3]; 
(void)({ const Value t104359 = p_53355; ({ const Value t104360[] = {get(v_53358, NM(38), SITE(68747)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t104361 = v_53358; ({ const Value t104362[] = {TX(6210), TX(6211)}; invoke(t104361, NM(190), SITE(68748), t104362, uint32_t(2)); }); }), ({ Obj* t104363 = object(2); copyInto(t104363, G.SQUARE_169); t104363->put(NM(1961), Value(27.0)); Value{t104363}; })}; invoke(t104359, NM(2747), SITE(68749), t104360, uint32_t(6)); }); });
(void)({ const Value t104364 = p_53355; ({ const Value t104365[] = {get(v_53358, NM(1119), SITE(68750)), Value(32.5), Value(19.5), Value(12.0), TX(6202), ({ Obj* t104366 = object(3); copyInto(t104366, G.SQUARE_169); t104366->put(NM(174), Value(0.15)); t104366->put(NM(1961), Value(37.0)); Value{t104366}; })}; invoke(t104364, NM(2747), SITE(68751), t104365, uint32_t(6)); }); });
(void)({ const Value t104367 = p_53355; ({ const Value t104368[] = {get(v_53358, NM(2755), SITE(68752)), Value(55.0), Value(37.0), Value(7.6), TX(6212), made(SHAPE(1346), {Value(700.0), Value(20.0)})}; invoke(t104367, NM(39), SITE(68753), t104368, uint32_t(6)); }); });
(void)({ const Value t104369 = p_53355; ({ const Value t104370[] = {Value(0.0), Value(1.0), ({ const Value t104371 = p_53355; ({ const Value t104372[] = {S44_53356, get(v_53358, NM(0), SITE(68754))}; invoke(t104371, NM(1510), SITE(68755), t104372, uint32_t(2)); }); }), TX(5537), Value(79.0), Value(6.0), TX(6204), Value(14.0)}; invoke(t104369, NM(1520), SITE(68756), t104370, uint32_t(8)); }); });
(void)({ const Value t104373 = p_53355; ({ const Value t104374[] = {Value(0.0), Value(1.0), Value(12.0), TX(6213)}; invoke(t104373, NM(349), SITE(68757), t104374, uint32_t(4)); }); });
(void)({ const Value t104375 = p_53355; ({ const Value t104376[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(6214)}; invoke(t104375, NM(48), SITE(68758), t104376, uint32_t(5)); }); });
return undefined;
}
// on 7644
Value w7707(const Call& c) { Globals& G = *now_; (void)c;     Value p_54575 = c[0]; Value v_54576 = c[1]; 
(void)f8(p_54575, 0.0, 0.0, 5.0, ({ Value t107905 = get(v_54576, NM(1119), SITE(71430)); (num(t107905) / num(get(v_54576, NM(2790), SITE(71431)))); }), TX(309), TX(6726));
(void)({ const Value t107906 = p_54575; ({ const Value t107907[] = {get(v_54576, NM(1119), SITE(71432)), Value(0.0), Value(0.1), Value(2.2), TX(309)}; invoke(t107906, NM(2681), SITE(71433), t107907, uint32_t(5)); }); });
(void)({ const Value t107908 = p_54575; ({ const Value t107909[] = {get(G.U_21, NM(126), SITE(71434)), Value(0.0), Value(2.7), Value(1.05), TX(6239)}; invoke(t107908, NM(2791), SITE(71435), t107909, uint32_t(5)); }); });
return undefined;
}
// function 8002
Value w7732(const Call& c) { (void)c;     Value c2_54687 = c[0]; 
return Value(!truthy(get(c2_54687, NM(150), SITE(71617))));
}
// depth 8280
Value w7782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54863 = c[0]; Value c2_54864 = c[1]; 
Value g_54865 = ({ const Value t108552 = x_54863; ({ const Value t108553[] = {Value(0.0), Value(({ Value t108554 = get(c2_54864, NM(485), SITE(72042)); (num(t108554) - num(get(c2_54864, NM(61), SITE(72043)))); })), Value(0.0), Value(({ Value t108555 = get(c2_54864, NM(485), SITE(72044)); (num(t108555) - (num(get(c2_54864, NM(61), SITE(72045))) * 0.35)); }))}; invoke(t108552, NM(301), SITE(72046), t108553, uint32_t(4)); }); });
(void)({ const Value t108556 = g_54865; ({ const Value t108557[] = {Value(0.0), TX(6774)}; invoke(t108556, NM(45), SITE(72047), t108557, uint32_t(2)); }); });
(void)({ const Value t108558 = g_54865; ({ const Value t108559[] = {Value(1.0), TX(308)}; invoke(t108558, NM(45), SITE(72048), t108559, uint32_t(2)); }); });
(void)({ const Value t108560 = g_54865; set(x_54863, NM(27), t108560, SITE(72049)); t108560; });
(void)({ const Value t108561 = x_54863; invoke(t108561, NM(119), SITE(72050), nullptr, uint32_t(0)); });
(void)({ const Value t108562 = x_54863; ({ const Value t108563[] = {get(c2_54864, NM(7), SITE(72051)), get(c2_54864, NM(485), SITE(72052)), get(c2_54864, NM(61), SITE(72053)), Value(0.0), Value(G.TAU3_187)}; invoke(t108562, NM(275), SITE(72054), t108563, uint32_t(5)); }); });
(void)({ const Value t108564 = x_54863; invoke(t108564, NM(204), SITE(72055), nullptr, uint32_t(0)); });
return undefined;
}
// function 8494
Value w7800(const Call& c) { (void)c;     Value d_55050 = c[0]; 
return ({ Value t109022 = ({ const Value t109020 = d_55050; invoke(t109020, NM(1389), SITE(72506), nullptr, uint32_t(0)); }); add(t109022, Value((num(({ const Value t109021 = d_55050; invoke(t109021, NM(1390), SITE(72507), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 8648
Value w7824(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t109198 = self; invoke(t109198, NM(49), SITE(72680), nullptr, uint32_t(0)); });
(void)({ const Value t109199 = self; ({ const Value t109200[] = {Value(true)}; invoke(t109199, NM(2539), SITE(72681), t109200, uint32_t(1)); }); });
return undefined;
}
// whirlOf 9975
Value w7934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_55579 = c[0]; Value r4_55580 = c[1]; 
return (truthy(get(self, NM(1588), SITE(73563))) ? ({ const Value t110311[] = {Value(({ double t110315 = (std::fabs(num(v_55579)) / num(({ const Value t110312 = r4_55580; truthy(t110312) ? t110312 : Value(0.33); }))); (t110315 * num(({ const Value t110313[] = {({ const Value t110314 = get(self, NM(1173), SITE(73562)); truthy(t110314) ? t110314 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp4_264, undefined, t110313, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_267, undefined, t110311, uint32_t(3)); }) : Value(0.0));
}
// first 10592
Value w7986(const Call& c) { Globals& G = *now_; (void)c;     Value i_55958 = c[0]; 
return ({ const Value t110990 = element(G.FIRST_379, i_55958); !t110990.none() ? t110990 : Value(0.0); });
}
// sec 11331
Value w8088(const Call& c) { (void)c;     Value p_56341 = restArgs(c, 0); 
Value o_56342 = Value(array());
(void)({ const Value t111617 = p_56341; ({ const Value t111618[] = {Value(function(w8089, "", 2, {p_56341, o_56342}, 2))}; invoke(t111617, NM(21), SITE(74215), t111618, uint32_t(1)); }); });
return o_56342;
}
// slats 11534
Value w8103(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56397 = c[0]; Value y02_56398 = c[1]; Value y12_56399 = c[2]; Value n3_56400 = c[3]; Value w_56401 = c[4]; Value t111743 = c[5]; if (t111743.undef()) t111743 = w_56401; Value w1_56402 = t111743; Value t111744 = c[6]; if (t111744.undef()) t111744 = TX(129); Value col_56403 = t111744; Value t111745 = c[7]; if (t111745.undef()) t111745 = Value(0.7); Value a2_56404 = t111745; Value t111746 = c[8]; if (t111746.undef()) t111746 = Value(0.8); Value t_56405 = t111746; 
{ double i_56406 = 0.0;
for (; less(Value(i_56406), n3_56400, 0); (i_56406 = (i_56406 + 1.0))) {
{
Value y_56407 = ({ const Value t111748[] = {y02_56398, y12_56399, Value(((i_56406 + 0.5) / num(n3_56400)))}; call(G.I_443, undefined, t111748, uint32_t(3)); }); Value x_56408 = ({ const Value t111749[] = {w_56401, w1_56402, Value(((i_56406 + 0.5) / num(n3_56400)))}; call(G.I_443, undefined, t111749, uint32_t(3)); });
(void)({ const Value t111750 = P15_56397; ({ const Value t111751[] = {glue({TX(89), ({ const Value t111752[] = {Value((-num(x_56408)))}; call(G.N2_442, undefined, t111752, uint32_t(1)); }), TX(1), ({ const Value t111753[] = {y_56407}; call(G.N2_442, undefined, t111753, uint32_t(1)); }), TX(69), ({ const Value t111754[] = {x_56408}; call(G.N2_442, undefined, t111754, uint32_t(1)); }), TX(1), ({ const Value t111755[] = {y_56407}; call(G.N2_442, undefined, t111755, uint32_t(1)); })}), t_56405, col_56403, a2_56404}; invoke(t111750, NM(117), SITE(74260), t111751, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 12404
Value w8169(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56560 = c[0]; 
(void)({ const Value t112580 = P15_56560; ({ const Value t112581[] = {({ const Value t112582[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112582, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.3), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t112580, NM(127), SITE(74507), t112581, uint32_t(4)); }); });
(void)({ const Value t112583 = P15_56560; ({ const Value t112584[] = {({ const Value t112585[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112585, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112583, NM(127), SITE(74508), t112584, uint32_t(4)); }); });
(void)({ const Value t112586[] = {P15_56560, TX(7008), TX(7009)}; call(G.line_468, undefined, t112586, uint32_t(3)); });
(void)f115(P15_56560, listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t112587[] = {P15_56560, Value(94.0)}; call(G.vanface_498, undefined, t112587, uint32_t(2)); });
Value d_56561 = ({ const Value t112588[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112588, uint32_t(7)); });
(void)({ const Value t112589[] = {P15_56560, d_56561, Value(76.0), Value(100.0)}; call(G.hole_470, undefined, t112589, uint32_t(4)); });
(void)({ const Value t112590[] = {P15_56560, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112590, uint32_t(9)); });
(void)({ const Value t112591[] = {P15_56560, Value(36.0), Value(72.0), TX(119), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump_7286, undefined, t112591, uint32_t(7)); });
(void)({ const Value t112592[] = {P15_56560, ({ const Value t112593[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t112593, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole_470, undefined, t112592, uint32_t(4)); });
(void)({ const Value t112594 = P15_56560; ({ const Value t112595[] = {({ const Value t112596[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t112596, uint32_t(4)); }), TX(70)}; invoke(t112594, NM(129), SITE(74509), t112595, uint32_t(2)); }); });
(void)({ const Value t112597[] = {P15_56560, Value(61.0), TX(121)}; call(G.plate_7287, undefined, t112597, uint32_t(3)); });
return undefined;
}
// back 12517
Value w8177(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56588 = c[0]; 
(void)({ const Value t112711 = P15_56588; ({ const Value t112712[] = {({ const Value t112713[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx3_445, undefined, t112713, uint32_t(4)); }), TX(70), Value(0.35)}; invoke(t112711, NM(116), SITE(74542), t112712, uint32_t(3)); }); });
(void)({ const Value t112714[] = {P15_56588, ({ const Value t112715[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan_447, undefined, t112715, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one_488, undefined, t112714, uint32_t(5)); });
(void)({ const Value t112716 = P15_56588; ({ const Value t112717[] = {({ const Value t112718[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan_447, undefined, t112718, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t112716, NM(116), SITE(74543), t112717, uint32_t(3)); }); });
(void)({ const Value t112719[] = {P15_56588, ({ const Value t112720[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx3_445, undefined, t112720, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one_488, undefined, t112719, uint32_t(5)); });
(void)({ const Value t112721[] = {P15_56588, ({ const Value t112722[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx3_445, undefined, t112722, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one_488, undefined, t112721, uint32_t(5)); });
(void)({ const Value t112723 = P15_56588; ({ const Value t112724[] = {({ const Value t112725[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx3_445, undefined, t112725, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t112723, NM(117), SITE(74544), t112724, uint32_t(4)); }); });
(void)({ const Value t112726 = P15_56588; ({ const Value t112727[] = {({ const Value t112728[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx3_445, undefined, t112728, uint32_t(5)); }), TX(119)}; invoke(t112726, NM(116), SITE(74545), t112727, uint32_t(2)); }); });
(void)({ const Value t112729[] = {P15_56588, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(7014), Value(true), Value(1.4)}; call(G.lam_7283, undefined, t112729, uint32_t(5)); });
(void)({ const Value t112730[] = {P15_56588, Value(34.0), Value(47.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7286, undefined, t112730, uint32_t(6)); });
(void)({ const Value t112731 = P15_56588; ({ const Value t112732[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t112731, NM(136), SITE(74546), t112732, uint32_t(4)); }); });
(void)({ const Value t112733 = P15_56588; ({ const Value t112734[] = {({ const Value t112735[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx3_445, undefined, t112735, uint32_t(5)); }), G.KEI_464}; invoke(t112733, NM(116), SITE(74547), t112734, uint32_t(2)); }); });
(void)({ const Value t112736 = P15_56588; ({ const Value t112737[] = {TX(287), ({ const Value t112738[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx3_445, undefined, t112738, uint32_t(5)); })}; invoke(t112736, NM(133), SITE(74548), t112737, uint32_t(2)); }); });
return undefined;
}
// nose 12590
Value w8181(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56599 = c[0]; 
Value f3_56600 = ({ const Value t112825[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_444, undefined, t112825, uint32_t(6)); });
(void)({ const Value t112826 = P15_56599; ({ const Value t112827[] = {f3_56600}; invoke(t112826, NM(116), SITE(74574), t112827, uint32_t(1)); }); });
(void)({ const Value t112828 = P15_56599; ({ const Value t112829[] = {f3_56600, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.5), G.SH_453, Value(0.06)}), listed({Value(0.94), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t112828, NM(127), SITE(74575), t112829, uint32_t(4)); }); });
(void)({ const Value t112830 = P15_56599; ({ const Value t112831[] = {f3_56600, Value(0.7), TX(123), Value(0.7)}; invoke(t112830, NM(117), SITE(74576), t112831, uint32_t(4)); }); });
(void)({ const Value t112832 = P15_56599; ({ const Value t112833[] = {({ const Value t112834[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t112834, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t112832, NM(127), SITE(74577), t112833, uint32_t(4)); }); });
(void)({ const Value t112835 = P15_56599; ({ const Value t112836[] = {({ const Value t112837[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t112837, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t112835, NM(117), SITE(74578), t112836, uint32_t(4)); }); });
(void)f115(P15_56599, listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}), undefined);
(void)({ const Value t112838 = P15_56599; ({ const Value t112839[] = {TX(7019), Value(1.4), TX(70), Value(0.9)}; invoke(t112838, NM(117), SITE(74579), t112839, uint32_t(4)); }); });
Value g_56601 = ({ const Value t112840[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t112840, uint32_t(5)); });
(void)({ const Value t112841[] = {P15_56599, g_56601, Value(72.0), Value(108.0)}; call(G.hole_470, undefined, t112841, uint32_t(4)); });
(void)({ const Value t112842[] = {P15_56599, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(129), Value(0.8), Value(1.5)}; call(G.slats_469, undefined, t112842, uint32_t(9)); });
(void)({ const Value t112843 = P15_56599; ({ const Value t112844[] = {g_56601, Value(1.2), TX(119), Value(0.9)}; invoke(t112843, NM(117), SITE(74580), t112844, uint32_t(4)); }); });
(void)f96(P15_56599, TX(117), Value(57.0), 92.0, 9.4, TX(119), undefined);
(void)({ const Value t112845[] = {P15_56599, Value(77.0), Value(4.0), listed({listed({TX(143), Value(99.0)})})}; call(G.discs_507, undefined, t112845, uint32_t(4)); });
(void)({ const Value t112846 = P15_56599; ({ const Value t112847[] = {TX(7020), ({ const Value t112848[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov3_446, undefined, t112848, uint32_t(3)); })}; invoke(t112846, NM(133), SITE(74581), t112847, uint32_t(2)); }); });
(void)({ const Value t112849 = P15_56599; ({ const Value t112850[] = {({ const Value t112851[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx3_445, undefined, t112851, uint32_t(5)); }), TX(119)}; invoke(t112849, NM(116), SITE(74582), t112850, uint32_t(2)); }); });
(void)({ const Value t112852 = P15_56599; ({ const Value t112853[] = {({ const Value t112854[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx3_445, undefined, t112854, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t112852, NM(127), SITE(74583), t112853, uint32_t(4)); }); });
(void)({ const Value t112855 = P15_56599; ({ const Value t112856[] = {TX(7021), Value(3.2), TX(119), Value(1.0)}; invoke(t112855, NM(117), SITE(74584), t112856, uint32_t(4)); }); });
(void)({ const Value t112857 = P15_56599; ({ const Value t112858[] = {({ const Value t112859[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx3_445, undefined, t112859, uint32_t(5)); }), TX(128), Value(0.7)}; invoke(t112857, NM(116), SITE(74585), t112858, uint32_t(3)); }); });
(void)({ const Value t112860 = P15_56599; ({ const Value t112861[] = {TX(7022), Value(3.0), TX(129), Value(0.7)}; invoke(t112860, NM(117), SITE(74586), t112861, uint32_t(4)); }); });
(void)({ const Value t112862[] = {P15_56599, Value(75.0), TX(121)}; call(G.plate_7287, undefined, t112862, uint32_t(3)); });
(void)({ const Value t112863 = P15_56599; ({ const Value t112864[] = {({ const Value t112865[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx3_445, undefined, t112865, uint32_t(5)); }), TX(119)}; invoke(t112863, NM(116), SITE(74587), t112864, uint32_t(2)); }); });
(void)({ const Value t112866 = P15_56599; ({ const Value t112867[] = {({ const Value t112868[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx3_445, undefined, t112868, uint32_t(5)); }), TX(119)}; invoke(t112866, NM(116), SITE(74588), t112867, uint32_t(2)); }); });
(void)({ const Value t112869[] = {P15_56599, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(119)}; call(G.ears_461, undefined, t112869, uint32_t(6)); });
(void)({ const Value t112870 = P15_56599; ({ const Value t112871[] = {({ const Value t112872[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx3_445, undefined, t112872, uint32_t(5)); }), TX(119)}; invoke(t112870, NM(129), SITE(74589), t112871, uint32_t(2)); }); });
(void)({ const Value t112873 = P15_56599; ({ const Value t112874[] = {({ const Value t112875[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx3_445, undefined, t112875, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t112873, NM(129), SITE(74590), t112874, uint32_t(3)); }); });
return undefined;
}
// face 12825
Value w8197(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56623 = c[0]; 
(void)({ const Value t113073 = P15_56623; ({ const Value t113074[] = {({ const Value t113075[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx3_445, undefined, t113075, uint32_t(4)); }), TX(165)}; invoke(t113073, NM(116), SITE(74641), t113074, uint32_t(2)); }); });
return undefined;
}
// back 13870
Value w8275(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56793 = c[0]; 
(void)({ const Value t114081 = P15_56793; ({ const Value t114082[] = {({ const Value t114083[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx3_445, undefined, t114083, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t114081, NM(116), SITE(74926), t114082, uint32_t(2)); }); });
(void)({ const Value t114084 = P15_56793; ({ const Value t114085[] = {({ const Value t114086[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx3_445, undefined, t114086, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114084, NM(117), SITE(74927), t114085, uint32_t(4)); }); });
for (Walk t114087(listed({Value(40.0), Value(78.0)})); t114087.next();) { Value x_56794 = t114087.now();
(void)({ const Value t114088 = P15_56793; ({ const Value t114089[] = {glue({TX(89), x_56794, TX(7085), x_56794, TX(7086)}), Value(0.8), TX(123), Value(0.4)}; invoke(t114088, NM(128), SITE(74928), t114089, uint32_t(4)); }); });
}
(void)({ const Value t114090 = P15_56793; ({ const Value t114091[] = {({ const Value t114092[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov3_446, undefined, t114092, uint32_t(4)); }), TX(129)}; invoke(t114090, NM(116), SITE(74929), t114091, uint32_t(2)); }); });
(void)({ const Value t114093 = P15_56793; ({ const Value t114094[] = {({ const Value t114095[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx3_445, undefined, t114095, uint32_t(4)); }), TX(70)}; invoke(t114093, NM(116), SITE(74930), t114094, uint32_t(2)); }); });
(void)({ const Value t114096 = P15_56793; ({ const Value t114097[] = {({ const Value t114098[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov3_446, undefined, t114098, uint32_t(3)); }), TX(119)}; invoke(t114096, NM(129), SITE(74931), t114097, uint32_t(2)); }); });
(void)f131(P15_56793, 96.0, made(SHAPE(9), {Value(0.0)}));
(void)({ const Value t114099 = P15_56793; ({ const Value t114100[] = {TX(7087), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t114099, NM(117), SITE(74932), t114100, uint32_t(4)); }); });
(void)({ const Value t114101 = P15_56793; ({ const Value t114102[] = {TX(7088), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t114101, NM(117), SITE(74933), t114102, uint32_t(4)); }); });
(void)({ const Value t114103[] = {P15_56793, Value(104.0), Value(364.0)}; call(G.tops_524, undefined, t114103, uint32_t(3)); });
return undefined;
}
// lid 14103
Value w8291(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56841 = c[0]; 
(void)({ const Value t114362 = P15_56841; ({ const Value t114363[] = {({ const Value t114364[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx3_445, undefined, t114364, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114362, NM(116), SITE(75017), t114363, uint32_t(3)); }); });
return undefined;
}
// nose 14244
Value w8302(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56873 = c[0]; 
(void)f130(P15_56873, made(SHAPE(1433), {Value(122.0), Value(50.0), Value(312.0), TX(9), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(116), listed({Value(92.0), Value(118.0), TX(116)}), Value(function(w8303, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_56874 = ({ const Value t114519[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_444, undefined, t114519, uint32_t(8)); });
(void)({ const Value t114520 = P15_56873; ({ const Value t114521[] = {b_56874, TX(116)}; invoke(t114520, NM(116), SITE(75071), t114521, uint32_t(2)); }); });
(void)({ const Value t114522 = P15_56873; ({ const Value t114523[] = {b_56874, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.25), TX(92), Value(0.35)}), listed({Value(0.42), TX(70), Value(0.3)}), listed({Value(0.7), TX(92), Value(0.45)}), listed({Value(0.85), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t114522, NM(127), SITE(75072), t114523, uint32_t(4)); }); });
(void)({ const Value t114524 = P15_56873; ({ const Value t114525[] = {b_56874, Value(0.9), TX(70), Value(0.6)}; invoke(t114524, NM(117), SITE(75073), t114525, uint32_t(4)); }); });
for (Walk t114526(listed({Value(44.0), Value(70.0)})); t114526.next();) { Value y_56877 = t114526.now();
(void)({ const Value t114527 = P15_56873; ({ const Value t114528[] = {glue({TX(7121), y_56877, TX(7122), y_56877}), Value(0.9), TX(70), Value(0.4)}; invoke(t114527, NM(117), SITE(75074), t114528, uint32_t(4)); }); });
}
{ double x_56878 = 12.0;
for (; (x_56878 < 130.0); (void)(x_56878 = (x_56878 + 20.0))) {
(void)({ const Value t114530 = P15_56873; ({ const Value t114531[] = {({ const Value t114532[] = {Value(x_56878), Value(80.0), Value(3.6)}; call(G.ov3_446, undefined, t114532, uint32_t(3)); }), TX(149)}; invoke(t114530, NM(129), SITE(75075), t114531, uint32_t(2)); }); });
} }
(void)({ const Value t114533 = P15_56873; ({ const Value t114534[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t114533, NM(136), SITE(75076), t114534, uint32_t(4)); }); });
(void)({ const Value t114535 = P15_56873; ({ const Value t114536[] = {({ const Value t114537[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx3_445, undefined, t114537, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t114535, NM(116), SITE(75077), t114536, uint32_t(2)); }); });
{ double x_56879 = 9.0;
for (; (x_56879 < 120.0); (void)(x_56879 = (x_56879 + 18.0))) {
(void)({ const Value t114539 = P15_56873; ({ const Value t114540[] = {({ const Value t114541[] = {Value(x_56879), Value(312.0), Value(3.0)}; call(G.ov3_446, undefined, t114541, uint32_t(3)); }), TX(149)}; invoke(t114539, NM(129), SITE(75078), t114540, uint32_t(2)); }); });
} }
(void)({ const Value t114542 = P15_56873; ({ const Value t114543[] = {({ const Value t114544[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx3_445, undefined, t114544, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t114542, NM(116), SITE(75079), t114543, uint32_t(2)); }); });
(void)({ const Value t114545 = P15_56873; ({ const Value t114546[] = {({ const Value t114547[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx3_445, undefined, t114547, uint32_t(5)); }), Value(2.0), TX(116), Value(0.9)}; invoke(t114545, NM(117), SITE(75080), t114546, uint32_t(4)); }); });
(void)({ const Value t114548 = P15_56873; ({ const Value t114549[] = {({ const Value t114550[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov3_446, undefined, t114550, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t114548, NM(116), SITE(75081), t114549, uint32_t(2)); }); });
for (Walk t114551(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t114551.next();) { const Value t114552 = listOf(t114551.now()); Value x_56880 = element(t114552, 0.0); Value y_56881 = element(t114552, 1.0);
(void)({ const Value t114553 = P15_56873; ({ const Value t114554[] = {glue({TX(89), Value((num(x_56880) - 14.0)), TX(1), y_56881, TX(124), Value((num(x_56880) - 7.0)), TX(1), add(y_56881, Value(10.0)), TX(67), x_56880, TX(1), add(y_56881, Value(2.0)), TX(67), add(x_56880, Value(14.0)), TX(1), add(y_56881, Value(6.0))}), Value(2.4), TX(92), Value(0.8)}; invoke(t114553, NM(117), SITE(75082), t114554, uint32_t(4)); }); });
}
for (Walk t114555(listed({Value(92.0), Value(114.0)})); t114555.next();) { Value x_56882 = t114555.now();
{
(void)({ const Value t114556 = P15_56873; ({ const Value t114557[] = {({ const Value t114558[] = {x_56882, Value(348.0), Value(9.4)}; call(G.ov3_446, undefined, t114558, uint32_t(3)); }), TX(116)}; invoke(t114556, NM(129), SITE(75083), t114557, uint32_t(2)); }); });
(void)({ const Value t114559 = P15_56873; ({ const Value t114560[] = {({ const Value t114561[] = {x_56882, Value(348.0), Value(7.0)}; call(G.ov3_446, undefined, t114561, uint32_t(3)); }), TX(149)}; invoke(t114559, NM(129), SITE(75084), t114560, uint32_t(2)); }); });
}
}
(void)({ const Value t114562 = P15_56873; ({ const Value t114563[] = {TX(7123), Value(5.0), TX(116), Value(1.0)}; invoke(t114562, NM(128), SITE(75085), t114563, uint32_t(4)); }); });
return undefined;
}
// nose 15961
Value w8435(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57223 = c[0]; 
Value d_57224 = ({ const Value t116527[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx3_445, undefined, t116527, uint32_t(5)); });
(void)({ const Value t116528 = P15_57223; ({ const Value t116529[] = {d_57224, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t116528, NM(116), SITE(75766), t116529, uint32_t(2)); }); });
(void)({ const Value t116530 = P15_57223; ({ const Value t116531[] = {d_57224, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t116530, NM(127), SITE(75767), t116531, uint32_t(4)); }); });
(void)({ const Value t116532 = P15_57223; ({ const Value t116533[] = {d_57224, Value(0.6), TX(70), Value(0.8)}; invoke(t116532, NM(117), SITE(75768), t116533, uint32_t(4)); }); });
(void)({ const Value t116534 = P15_57223; ({ const Value t116535[] = {({ const Value t116536[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov3_446, undefined, t116536, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t116534, NM(129), SITE(75769), t116535, uint32_t(2)); }); });
(void)({ const Value t116537 = P15_57223; ({ const Value t116538[] = {({ const Value t116539[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov3_446, undefined, t116539, uint32_t(3)); }), TX(92), Value(0.8)}; invoke(t116537, NM(129), SITE(75770), t116538, uint32_t(3)); }); });
(void)({ const Value t116540[] = {P15_57223, TX(117), ({ const Value t116541[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx3_445, undefined, t116541, uint32_t(5)); })}; call(G.strip_564, undefined, t116540, uint32_t(3)); });
(void)({ const Value t116542[] = {P15_57223, TX(143), ({ const Value t116543[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx3_445, undefined, t116543, uint32_t(5)); })}; call(G.strip_564, undefined, t116542, uint32_t(3)); });
return undefined;
}
// face 16094
Value w8447(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57247 = c[0]; 
(void)({ const Value t116669 = P15_57247; ({ const Value t116670[] = {({ const Value t116671[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx3_445, undefined, t116671, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116669, NM(116), SITE(75807), t116670, uint32_t(3)); }); });
return undefined;
}
// function 16253
Value w8463(const Call& c) { Globals& G = *now_; (void)c;   const Value t_57276 = c.fn->held_()[0];   
Value shut3_57277 = ({ const Value t116798 = regex(TX(7251), ""); ({ const Value t116799[] = {t_57276}; invoke(t116798, NM(72), SITE(75847), t116799, uint32_t(1)); }); });
return f149(({ const Value t116800[] = {({ const Value t116801 = t_57276; ({ const Value t116802[] = {regex(TX(7251), ""), TX(2)}; invoke(t116801, NM(1662), SITE(75848), t116802, uint32_t(2)); }); })}; call(G.pts_575, undefined, t116800, uint32_t(1)); }), shut3_57277);
}
// function 19777
Value w8586(const Call& c) { (void)c;     Value q2_58002 = c[0]; 
return get(q2_58002, NM(66), SITE(77591));
}
// make2 23539
Value w8641(const Call& c) { (void)c;     Value s2_58152 = c[0]; Value ax2_58153 = c[1]; Value voids_58154 = c[2]; 
if (!truthy(s2_58152)) {
return null;
}
Value p_58155 = construct(global(NM(274), SITE(77748)), nullptr, uint32_t(0));
for (Walk t121877((truthy(({ const Value t121878 = global(NM(122), SITE(77749)); ({ const Value t121879[] = {s2_58152}; invoke(t121878, NM(773), SITE(77750), t121879, uint32_t(1)); }); })) ? s2_58152 : listed({s2_58152}))); t121877.next();) { Value q2_58156 = t121877.now();
(void)f239(p_58155, q2_58156, ax2_58153, voids_58154);
}
return p_58155;
}
// front 30186
Value w8955(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59521 = c[0]; 
(void)({ const Value t130229 = P15_59521; ({ const Value t130230[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t130229, NM(150), SITE(80862), t130230, uint32_t(3)); }); });
(void)({ const Value t130231 = P15_59521; ({ const Value t130232[] = {TX(9679), TX(70)}; invoke(t130231, NM(116), SITE(80863), t130232, uint32_t(2)); }); });
(void)({ const Value t130233 = P15_59521; ({ const Value t130234[] = {TX(9680), TX(1974)}; invoke(t130233, NM(116), SITE(80864), t130234, uint32_t(2)); }); });
(void)({ const Value t130235 = P15_59521; ({ const Value t130236[] = {TX(9681), TX(281)}; invoke(t130235, NM(129), SITE(80865), t130236, uint32_t(2)); }); });
Value O2_59522 = ({ const Value t130237[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull2_835, undefined, t130237, uint32_t(1)); });
(void)({ const Value t130238[] = {P15_59521, O2_59522, Value(89.2), Value(136.0), made(SHAPE(1471), {Value(0.3)})}; call(G.shell2_839, undefined, t130238, uint32_t(5)); });
(void)({ const Value t130239[] = {P15_59521, ({ const Value t130240[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull2_835, undefined, t130240, uint32_t(1)); }), ({ const Value t130241[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull2_835, undefined, t130241, uint32_t(1)); }), Value(96.0), Value(130.0)}; call(G.pane4_840, undefined, t130239, uint32_t(5)); });
(void)({ const Value t130242 = P15_59521; ({ const Value t130243[] = {TX(9682), Value(0.9), TX(70)}; invoke(t130242, NM(117), SITE(80866), t130243, uint32_t(3)); }); });
(void)({ const Value t130244 = P15_59521; ({ const Value t130245[] = {TX(9683), Value(0.9), TX(70)}; invoke(t130244, NM(117), SITE(80867), t130245, uint32_t(3)); }); });
(void)({ const Value t130246 = P15_59521; ({ const Value t130247[] = {({ const Value t130248[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull2_835, undefined, t130248, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.45), TX(113), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t130246, NM(127), SITE(80868), t130247, uint32_t(4)); }); });
(void)({ const Value t130249 = P15_59521; ({ const Value t130250[] = {TX(9684), Value(0.5), TX(123), Value(0.8)}; invoke(t130249, NM(128), SITE(80869), t130250, uint32_t(4)); }); });
(void)({ const Value t130251 = P15_59521; ({ const Value t130252[] = {TX(9685), TX(281), Value(0.5)}; invoke(t130251, NM(129), SITE(80870), t130252, uint32_t(3)); }); });
(void)({ const Value t130253 = P15_59521; ({ const Value t130254[] = {TX(9686), Value(0.8), TX(113), Value(0.6)}; invoke(t130253, NM(128), SITE(80871), t130254, uint32_t(4)); }); });
(void)({ const Value t130255 = P15_59521; ({ const Value t130256[] = {TX(9687), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130255, NM(135), SITE(80872), t130256, uint32_t(4)); }); });
(void)({ const Value t130257 = P15_59521; ({ const Value t130258[] = {({ const Value t130259[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull2_835, undefined, t130259, uint32_t(1)); }), TX(120)}; invoke(t130257, NM(116), SITE(80873), t130258, uint32_t(2)); }); });
(void)({ const Value t130260 = P15_59521; ({ const Value t130261[] = {({ const Value t130262[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull2_835, undefined, t130262, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130260, NM(127), SITE(80874), t130261, uint32_t(4)); }); });
(void)({ const Value t130263 = P15_59521; ({ const Value t130264[] = {({ const Value t130266 = ({ const Value t130265[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull2_835, undefined, t130265, uint32_t(1)); }); ({ const Value t130267[] = {TX(4008), TX(2)}; invoke(t130266, NM(1662), SITE(80875), t130267, uint32_t(2)); }); }), Value(0.5), TX(123), Value(0.8)}; invoke(t130263, NM(117), SITE(80876), t130264, uint32_t(4)); }); });
Value g_59523 = ({ const Value t130268[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull2_835, undefined, t130268, uint32_t(1)); });
(void)({ const Value t130269 = P15_59521; ({ const Value t130270[] = {g_59523, TX(70)}; invoke(t130269, NM(116), SITE(80877), t130270, uint32_t(2)); }); });
{ double y_59527 = 55.6;
for (; (y_59527 < 64.6); (void)(y_59527 = (y_59527 + 1.8))) {
(void)({ const Value t130272 = P15_59521; ({ const Value t130273[] = {glue({TX(89), Value(((-37.0) - ((y_59527 - 56.0) * 0.2))), TX(1), Value(y_59527), TX(69), Value((37.0 + ((y_59527 - 56.0) * 0.2))), TX(1), Value(y_59527)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t130272, NM(117), SITE(80878), t130273, uint32_t(4)); }); });
} }
(void)({ const Value t130274 = P15_59521; ({ const Value t130275[] = {g_59523, Value(0.4), TX(123), Value(0.8)}; invoke(t130274, NM(117), SITE(80879), t130275, uint32_t(4)); }); });
Value L5_59524 = TX(9688);
(void)({ const Value t130276 = P15_59521; ({ const Value t130277[] = {L5_59524, TX(70)}; invoke(t130276, NM(129), SITE(80880), t130277, uint32_t(2)); }); });
(void)({ const Value t130278 = P15_59521; ({ const Value t130279[] = {TX(117), L5_59524, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t130278, NM(133), SITE(80881), t130279, uint32_t(3)); }); });
if (!truthy(({ const Value t130280[] = {P15_59521, TX(117)}; call(G.on_841, undefined, t130280, uint32_t(2)); }))) {
{
(void)({ const Value t130281 = P15_59521; ({ const Value t130282[] = {L5_59524, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t130281, NM(135), SITE(80882), t130282, uint32_t(4)); }); });
(void)({ const Value t130283 = P15_59521; ({ const Value t130284[] = {({ const Value t130285[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_838, undefined, t130285, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t130283, NM(129), SITE(80883), t130284, uint32_t(2)); }); });
(void)({ const Value t130286 = P15_59521; ({ const Value t130287[] = {({ const Value t130288[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_838, undefined, t130288, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t130286, NM(135), SITE(80884), t130287, uint32_t(4)); }); });
(void)({ const Value t130289 = P15_59521; ({ const Value t130290[] = {({ const Value t130291[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_838, undefined, t130291, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t130289, NM(129), SITE(80885), t130290, uint32_t(2)); }); });
(void)({ const Value t130292 = P15_59521; ({ const Value t130293[] = {({ const Value t130294[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_838, undefined, t130294, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t130292, NM(129), SITE(80886), t130293, uint32_t(2)); }); });
(void)({ const Value t130295 = P15_59521; ({ const Value t130296[] = {({ const Value t130297[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_838, undefined, t130297, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(92), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t130295, NM(135), SITE(80887), t130296, uint32_t(4)); }); });
(void)({ const Value t130298 = P15_59521; ({ const Value t130299[] = {({ const Value t130300[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_838, undefined, t130300, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t130298, NM(129), SITE(80888), t130299, uint32_t(2)); }); });
(void)({ const Value t130301 = P15_59521; ({ const Value t130302[] = {TX(9689), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t130301, NM(129), SITE(80889), t130302, uint32_t(3)); }); });
}
}
(void)({ const Value t130303 = P15_59521; ({ const Value t130304[] = {TX(9690), TX(92), Value(0.3)}; invoke(t130303, NM(129), SITE(80890), t130304, uint32_t(3)); }); });
(void)({ const Value t130305 = P15_59521; ({ const Value t130306[] = {L5_59524, Value(0.5), TX(70), Value(0.9)}; invoke(t130305, NM(128), SITE(80891), t130306, uint32_t(4)); }); });
(void)({ const Value t130307 = P15_59521; ({ const Value t130308[] = {TX(9691), Value(0.5), TX(123), Value(0.8)}; invoke(t130307, NM(128), SITE(80892), t130308, uint32_t(4)); }); });
(void)({ const Value t130309 = P15_59521; ({ const Value t130310[] = {({ const Value t130311[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull2_835, undefined, t130311, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t130309, NM(127), SITE(80893), t130310, uint32_t(4)); }); });
(void)({ const Value t130312 = P15_59521; ({ const Value t130313[] = {TX(9692), TX(281)}; invoke(t130312, NM(129), SITE(80894), t130313, uint32_t(2)); }); });
(void)({ const Value t130314 = P15_59521; ({ const Value t130315[] = {TX(9693), TX(70)}; invoke(t130314, NM(129), SITE(80895), t130315, uint32_t(2)); }); });
(void)({ const Value t130316 = P15_59521; ({ const Value t130317[] = {TX(143), TX(9694), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t130316, NM(133), SITE(80896), t130317, uint32_t(3)); }); });
{ double x_59528 = 70.4;
for (; (x_59528 < 79.0); (void)(x_59528 = (x_59528 + 1.5))) {
(void)({ const Value t130319 = P15_59521; ({ const Value t130320[] = {glue({TX(89), Value(x_59528), TX(9695), Value(x_59528), TX(9696)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t130319, NM(128), SITE(80897), t130320, uint32_t(4)); }); });
} }
(void)({ const Value t130321 = P15_59521; ({ const Value t130322[] = {TX(9697), TX(70)}; invoke(t130321, NM(129), SITE(80898), t130322, uint32_t(2)); }); });
(void)({ const Value t130323 = P15_59521; ({ const Value t130324[] = {TX(9698), Value(0.4), TX(123), Value(0.45)}; invoke(t130323, NM(128), SITE(80899), t130324, uint32_t(4)); }); });
(void)({ const Value t130325 = P15_59521; ({ const Value t130326[] = {TX(9699), TX(113), Value(0.3)}; invoke(t130325, NM(129), SITE(80900), t130326, uint32_t(3)); }); });
Value m3_59525 = TX(9700);
(void)({ const Value t130327 = P15_59521; ({ const Value t130328[] = {m3_59525, TX(70)}; invoke(t130327, NM(116), SITE(80901), t130328, uint32_t(2)); }); });
(void)({ const Value t130329 = P15_59521; ({ const Value t130330[] = {TX(9701), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t130329, NM(127), SITE(80902), t130330, uint32_t(4)); }); });
{ double y_59529 = 29.8;
for (; (y_59529 < 42.6); (void)(y_59529 = (y_59529 + 1.7))) {
(void)({ const Value t130332 = P15_59521; ({ const Value t130333[] = {glue({TX(9702), Value(y_59529), TX(9703), Value(y_59529)}), Value(0.7), TX(70), Value(0.75)}; invoke(t130332, NM(117), SITE(80903), t130333, uint32_t(4)); }); });
} }
(void)({ const Value t130334 = P15_59521; ({ const Value t130335[] = {TX(9704), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t130334, NM(129), SITE(80904), t130335, uint32_t(2)); }); });
(void)({ const Value t130336 = P15_59521; ({ const Value t130337[] = {m3_59525, Value(0.5), TX(123), Value(0.8)}; invoke(t130336, NM(117), SITE(80905), t130337, uint32_t(4)); }); });
(void)({ const Value t130338 = P15_59521; ({ const Value t130339[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t130338, NM(136), SITE(80906), t130339, uint32_t(4)); }); });
(void)({ const Value t130340 = P15_59521; ({ const Value t130341[] = {TX(9705), TX(70)}; invoke(t130340, NM(129), SITE(80907), t130341, uint32_t(2)); }); });
(void)({ const Value t130342 = P15_59521; ({ const Value t130343[] = {TX(9706), Value(0.8), TX(281)}; invoke(t130342, NM(128), SITE(80908), t130343, uint32_t(3)); }); });
(void)({ const Value t130344 = P15_59521; ({ const Value t130345[] = {TX(9707), Value(0.4), TX(123), Value(0.5)}; invoke(t130344, NM(117), SITE(80909), t130345, uint32_t(4)); }); });
Value li_59526 = TX(9708);
(void)({ const Value t130346 = P15_59521; ({ const Value t130347[] = {li_59526, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t130346, NM(116), SITE(80910), t130347, uint32_t(2)); }); });
(void)({ const Value t130348 = P15_59521; ({ const Value t130349[] = {li_59526, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t130348, NM(127), SITE(80911), t130349, uint32_t(4)); }); });
(void)({ const Value t130350 = P15_59521; ({ const Value t130351[] = {TX(9709), Value(0.5), TX(123), Value(0.5)}; invoke(t130350, NM(128), SITE(80912), t130351, uint32_t(4)); }); });
return undefined;
}
// dash 30568
Value w8969(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59591 = c[0]; 
Value red_59592 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_59593 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t130938[] = {P15_59591, TX(9814), Value((-29.0)), Value((-23.4)), red_59592, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid2_849, undefined, t130938, uint32_t(6)); });
(void)({ const Value t130939 = P15_59591; ({ const Value t130940[] = {TX(9815), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_59593, Value(0.9)}), listed({Value(1.0), lo_59593, Value(0.25)})})}; invoke(t130939, NM(127), SITE(81128), t130940, uint32_t(4)); }); });
(void)({ const Value t130941 = P15_59591; ({ const Value t130942[] = {TX(9816), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t130941, NM(117), SITE(81129), t130942, uint32_t(4)); }); });
Value b_59594 = TX(9817);
(void)({ const Value t130943 = P15_59591; ({ const Value t130944[] = {b_59594, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t130943, NM(116), SITE(81130), t130944, uint32_t(2)); }); });
(void)({ const Value t130945 = P15_59591; ({ const Value t130946[] = {b_59594, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.7), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t130945, NM(127), SITE(81131), t130946, uint32_t(4)); }); });
(void)({ const Value t130947 = P15_59591; ({ const Value t130948[] = {b_59594, Value(0.5), TX(70), Value(0.9)}; invoke(t130947, NM(117), SITE(81132), t130948, uint32_t(4)); }); });

(void)f8970((-39.0), (-22.0), (-29.4), (-18.6), P15_59591);
(void)f8970((-39.0), (-22.0), (-40.4), (-29.8), P15_59591);
(void)f8970(17.0, 34.4, (-29.4), (-18.6), P15_59591);
(void)f8970(17.0, 35.4, (-40.4), (-29.8), P15_59591);
{ double i_59600 = 0.0;
for (; (i_59600 < 4.0); (i_59600 = (i_59600 + 1.0))) {
{
(void)({ const Value t130950 = P15_59591; ({ const Value t130951[] = {({ const Value t130952[] = {Value((19.0 + (i_59600 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_837, undefined, t130952, uint32_t(5)); }), TX(70)}; invoke(t130950, NM(116), SITE(81133), t130951, uint32_t(2)); }); });
(void)({ const Value t130953 = P15_59591; ({ const Value t130954[] = {({ const Value t130955[] = {Value((20.0 + (i_59600 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_837, undefined, t130955, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t130953, NM(116), SITE(81134), t130954, uint32_t(2)); }); });
}
} }
(void)({ const Value t130956[] = {P15_59591, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_846, undefined, t130956, uint32_t(6)); });
(void)({ const Value t130957[] = {P15_59591, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_846, undefined, t130957, uint32_t(6)); });
(void)({ const Value t130958 = P15_59591; ({ const Value t130959[] = {({ const Value t130960[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_837, undefined, t130960, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t130958, NM(116), SITE(81135), t130959, uint32_t(2)); }); });
(void)({ const Value t130961 = P15_59591; ({ const Value t130962[] = {({ const Value t130963[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_837, undefined, t130963, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t130961, NM(127), SITE(81136), t130962, uint32_t(4)); }); });
(void)({ const Value t130964[] = {P15_59591, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent4_846, undefined, t130964, uint32_t(6)); });
(void)({ const Value t130965[] = {P15_59591, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror2_850, undefined, t130965, uint32_t(5)); });
return undefined;
}
// dash 32638
Value w9048(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60156 = c[0]; 
(void)({ const Value t134400 = P15_60156; ({ const Value t134401[] = {TX(10514), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t134400, NM(116), SITE(82503), t134401, uint32_t(2)); }); });
(void)({ const Value t134402 = P15_60156; ({ const Value t134403[] = {TX(10515), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t134402, NM(127), SITE(82504), t134403, uint32_t(4)); }); });
(void)({ const Value t134404 = P15_60156; ({ const Value t134405[] = {TX(10516), Value(0.3), TX(92), Value(0.16)}; invoke(t134404, NM(117), SITE(82505), t134405, uint32_t(4)); }); });
Value H7_60157 = TX(10517);
(void)({ const Value t134406 = P15_60156; ({ const Value t134407[] = {H7_60157, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t134406, NM(116), SITE(82506), t134407, uint32_t(2)); }); });
(void)({ const Value t134408 = P15_60156; ({ const Value t134409[] = {TX(10518), Value(0.5), TX(70), Value(0.9)}; invoke(t134408, NM(117), SITE(82507), t134409, uint32_t(4)); }); });
(void)({ const Value t134410 = P15_60156; ({ const Value t134411[] = {TX(10519), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t134410, NM(116), SITE(82508), t134411, uint32_t(2)); }); });
(void)({ const Value t134412 = P15_60156; ({ const Value t134413[] = {({ const Value t134414[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t134414, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t134412, NM(116), SITE(82509), t134413, uint32_t(2)); }); });
for (Walk t134415(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t134415.next();) { const Value t134416 = listOf(t134415.now()); Value y_60159 = element(t134416, 0.0); Value h4_60160 = element(t134416, 1.0);
{
(void)({ const Value t134417 = P15_60156; ({ const Value t134418[] = {({ const Value t134419[] = {Value((-39.6)), y_60159, Value(11.4), h4_60160, Value(0.4)}; call(G.box5_806, undefined, t134419, uint32_t(5)); }), TX(70)}; invoke(t134417, NM(116), SITE(82510), t134418, uint32_t(2)); }); });
(void)({ const Value t134420 = P15_60156; ({ const Value t134421[] = {({ const Value t134422[] = {Value((-39.6)), y_60159, Value(11.4), h4_60160, Value(0.4)}; call(G.box5_806, undefined, t134422, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t134420, NM(117), SITE(82511), t134421, uint32_t(4)); }); });
{ double k_60161 = 0.0;
for (; (k_60161 < 4.0); (k_60161 = (k_60161 + 1.0))) {
(void)({ const Value t134424 = P15_60156; ({ const Value t134425[] = {glue({TX(10210), Value(({ double t134427 = ((num(y_60159) - (num(h4_60160) / 2.0)) + 1.0); (t134427 + (({ double t134426 = k_60161; (t134426 * (num(h4_60160) - 1.0)); }) / 3.4)); })), TX(10520)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t134424, NM(117), SITE(82512), t134425, uint32_t(4)); }); });
} }
{ double k_60162 = 0.0;
for (; (k_60162 < 4.0); (k_60162 = (k_60162 + 1.0))) {
(void)({ const Value t134429 = P15_60156; ({ const Value t134430[] = {glue({TX(89), Value(((-43.4) + (k_60162 * 2.6))), TX(1), Value(((num(y_60159) - (num(h4_60160) / 2.0)) + 0.4)), TX(2727), Value((num(h4_60160) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t134429, NM(117), SITE(82513), t134430, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t134431 = P15_60156; ({ const Value t134432[] = {({ const Value t134433[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box5_806, undefined, t134433, uint32_t(5)); }), TX(70)}; invoke(t134431, NM(116), SITE(82514), t134432, uint32_t(2)); }); });
(void)({ const Value t134434 = P15_60156; ({ const Value t134435[] = {({ const Value t134436[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box5_806, undefined, t134436, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t134434, NM(117), SITE(82515), t134435, uint32_t(4)); }); });
(void)({ const Value t134437 = P15_60156; ({ const Value t134438[] = {({ const Value t134439[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_805, undefined, t134439, uint32_t(3)); }), TX(70)}; invoke(t134437, NM(116), SITE(82516), t134438, uint32_t(2)); }); });
(void)({ const Value t134440 = P15_60156; ({ const Value t134441[] = {({ const Value t134442[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_805, undefined, t134442, uint32_t(3)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t134440, NM(117), SITE(82517), t134441, uint32_t(4)); }); });
(void)({ const Value t134443 = P15_60156; ({ const Value t134444[] = {TX(10521), Value(0.5), TX(152), Value(0.8)}; invoke(t134443, NM(117), SITE(82518), t134444, uint32_t(4)); }); });
(void)({ const Value t134445 = P15_60156; ({ const Value t134446[] = {({ const Value t134447[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134447, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t134445, NM(116), SITE(82519), t134446, uint32_t(2)); }); });
(void)({ const Value t134448 = P15_60156; ({ const Value t134449[] = {({ const Value t134450[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134450, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t134448, NM(117), SITE(82520), t134449, uint32_t(4)); }); });
(void)({ const Value t134451 = P15_60156; ({ const Value t134452[] = {TX(10522), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t134451, NM(116), SITE(82521), t134452, uint32_t(3)); }); });
for (Walk t134453(listed({Value(25.4)})); t134453.next();) { Value x_60163 = t134453.now();
{
(void)({ const Value t134454 = P15_60156; ({ const Value t134455[] = {({ const Value t134456[] = {x_60163, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134456, uint32_t(5)); }), TX(70)}; invoke(t134454, NM(116), SITE(82522), t134455, uint32_t(2)); }); });
(void)({ const Value t134457 = P15_60156; ({ const Value t134458[] = {({ const Value t134459[] = {x_60163, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134459, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t134457, NM(117), SITE(82523), t134458, uint32_t(4)); }); });
}
}
(void)({ const Value t134460 = P15_60156; ({ const Value t134461[] = {({ const Value t134462[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box5_806, undefined, t134462, uint32_t(5)); }), TX(70)}; invoke(t134460, NM(116), SITE(82524), t134461, uint32_t(2)); }); });
for (Walk t134463(listed({Value(35.2), Value(47.6)})); t134463.next();) { Value x_60164 = t134463.now();
{
{ double k_60165 = 0.0;
for (; (k_60165 < 5.0); (k_60165 = (k_60165 + 1.0))) {
(void)({ const Value t134465 = P15_60156; ({ const Value t134466[] = {glue({TX(89), Value((num(x_60164) - 5.6)), TX(1), Value(((-28.6) + (k_60165 * 1.3))), TX(10523)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t134465, NM(117), SITE(82525), t134466, uint32_t(4)); }); });
} }
{ double k_60166 = 0.0;
for (; (k_60166 < 4.0); (k_60166 = (k_60166 + 1.0))) {
(void)({ const Value t134468 = P15_60156; ({ const Value t134469[] = {glue({TX(89), Value(({ double t134470 = (num(x_60164) - 4.2); (t134470 + (k_60166 * 2.8)); })), TX(10524)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t134468, NM(117), SITE(82526), t134469, uint32_t(4)); }); });
} }
}
}
for (Walk t134471(listed({Value(32.0), Value(40.6), Value(49.4)})); t134471.next();) { Value x_60167 = t134471.now();
{
(void)({ const Value t134472 = P15_60156; ({ const Value t134473[] = {({ const Value t134474[] = {x_60167, Value((-34.4)), Value(2.7)}; call(G.ell_805, undefined, t134474, uint32_t(3)); }), TX(70)}; invoke(t134472, NM(116), SITE(82527), t134473, uint32_t(2)); }); });
(void)({ const Value t134475 = P15_60156; ({ const Value t134476[] = {({ const Value t134477[] = {x_60167, Value((-34.4)), Value(2.7)}; call(G.ell_805, undefined, t134477, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t134475, NM(117), SITE(82528), t134476, uint32_t(4)); }); });
(void)({ const Value t134478 = P15_60156; ({ const Value t134479[] = {glue({TX(89), x_60167, TX(10525)}), Value(0.5), TX(152), Value(0.9)}; invoke(t134478, NM(117), SITE(82529), t134479, uint32_t(4)); }); });
}
}
(void)({ const Value t134480 = P15_60156; ({ const Value t134481[] = {({ const Value t134482[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box5_806, undefined, t134482, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t134480, NM(116), SITE(82530), t134481, uint32_t(2)); }); });
(void)({ const Value t134483 = P15_60156; ({ const Value t134484[] = {({ const Value t134485[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box5_806, undefined, t134485, uint32_t(5)); }), Value(0.3), TX(129), Value(0.7)}; invoke(t134483, NM(117), SITE(82531), t134484, uint32_t(4)); }); });
(void)({ const Value t134486 = P15_60156; ({ const Value t134487[] = {({ const Value t134488[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box5_806, undefined, t134488, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t134486, NM(116), SITE(82532), t134487, uint32_t(2)); }); });
for (Walk t134489(listed({Value(31.4), Value(50.6)})); t134489.next();) { Value x_60168 = t134489.now();
{
(void)({ const Value t134490 = P15_60156; ({ const Value t134491[] = {({ const Value t134492[] = {x_60168, Value((-41.4)), Value(1.7)}; call(G.ell_805, undefined, t134492, uint32_t(3)); }), TX(129)}; invoke(t134490, NM(116), SITE(82533), t134491, uint32_t(2)); }); });
}
}
{ double k_60169 = 0.0;
for (; (k_60169 < 5.0); (k_60169 = (k_60169 + 1.0))) {
(void)({ const Value t134494 = P15_60156; ({ const Value t134495[] = {({ const Value t134496[] = {Value((36.4 + (k_60169 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t134496, uint32_t(5)); }), TX(129)}; invoke(t134494, NM(116), SITE(82534), t134495, uint32_t(2)); }); });
} }
(void)({ const Value t134497 = P15_60156; ({ const Value t134498[] = {({ const Value t134499[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box5_806, undefined, t134499, uint32_t(5)); }), TX(70)}; invoke(t134497, NM(116), SITE(82535), t134498, uint32_t(2)); }); });
Value G23_60158 = TX(10526);
(void)({ const Value t134500 = P15_60156; ({ const Value t134501[] = {G23_60158, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t134500, NM(127), SITE(82536), t134501, uint32_t(4)); }); });
(void)({ const Value t134502 = P15_60156; ({ const Value t134503[] = {G23_60158, Value(0.45), TX(70), Value(0.7)}; invoke(t134502, NM(117), SITE(82537), t134503, uint32_t(4)); }); });
(void)({ const Value t134504 = P15_60156; ({ const Value t134505[] = {({ const Value t134506[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box5_806, undefined, t134506, uint32_t(5)); }), TX(70)}; invoke(t134504, NM(116), SITE(82538), t134505, uint32_t(2)); }); });
(void)({ const Value t134507 = P15_60156; ({ const Value t134508[] = {({ const Value t134509[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t134509, uint32_t(5)); }), TX(70)}; invoke(t134507, NM(116), SITE(82539), t134508, uint32_t(2)); }); });
{ double k_60170 = 0.0;
for (; (k_60170 < 4.0); (k_60170 = (k_60170 + 1.0))) {
(void)({ const Value t134511 = P15_60156; ({ const Value t134512[] = {glue({TX(10527), Value(((-28.6) + (k_60170 * 1.3))), TX(8381)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t134511, NM(117), SITE(82540), t134512, uint32_t(4)); }); });
} }
(void)({ const Value t134513[] = {P15_60156, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror_811, undefined, t134513, uint32_t(5)); });
return undefined;
}
// draw 35521
Value w9204(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61128 = c[0]; Value L5_61129 = c[1]; Value X_61130 = c[2]; 
Value q2_61131 = ({ const Value t139759[] = {Value((num(L5_61129) * 0.5))}; call(X_61130, undefined, t139759, uint32_t(1)); });
(void)({ const Value t139760 = P15_61128; ({ const Value t139761[] = {({ const Value t139762[] = {Value(((-num(q2_61131)) * 0.05)), Value((num(L5_61129) * 0.36)), Value((num(q2_61131) * 0.05)), Value((num(L5_61129) * 0.56)), Value(3.0)}; call(G.box6_932, undefined, t139762, uint32_t(5)); }), Value((num(L5_61129) * 0.34)), Value((num(L5_61129) * 0.56)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t139760, NM(127), SITE(84262), t139761, uint32_t(4)); }); });
(void)({ const Value t139763 = P15_61128; ({ const Value t139764[] = {glue({TX(89), ({ const Value t139765[] = {Value(((-num(q2_61131)) * 0.5))}; call(G.N3_922, undefined, t139765, uint32_t(1)); }), TX(1), ({ const Value t139766[] = {Value((num(L5_61129) * 0.3))}; call(G.N3_922, undefined, t139766, uint32_t(1)); }), TX(69), ({ const Value t139767[] = {Value((num(q2_61131) * 0.5))}; call(G.N3_922, undefined, t139767, uint32_t(1)); }), TX(1), ({ const Value t139768[] = {Value((num(L5_61129) * 0.3))}; call(G.N3_922, undefined, t139768, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t139763, NM(117), SITE(84263), t139764, uint32_t(4)); }); });
for (Walk t139769(listed({Value((-1.0)), Value(1.0)})); t139769.next();) { Value s2_61132 = t139769.now();
{
(void)({ const Value t139770 = P15_61128; ({ const Value t139771[] = {({ const Value t139772[] = {Value((less(s2_61132, Value(0.0), 1) ? (num(q2_61131) * 0.6) : ((-num(q2_61131)) * 0.98))), Value(0.0), Value((less(s2_61132, Value(0.0), 1) ? (num(q2_61131) * 0.98) : ((-num(q2_61131)) * 0.6))), Value((num(L5_61129) * 0.84)), Value(9.0)}; call(G.box6_932, undefined, t139772, uint32_t(5)); }), Value(0.0), Value((num(L5_61129) * 0.84)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.5), TX(92), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.04)})})}; invoke(t139770, NM(127), SITE(84264), t139771, uint32_t(4)); }); });
(void)({ const Value t139773 = P15_61128; ({ const Value t139774[] = {glue({TX(89), ({ const Value t139775[] = {Value(((num(s2_61132) * num(q2_61131)) * 0.56))}; call(G.N3_922, undefined, t139775, uint32_t(1)); }), TX(1), ({ const Value t139776[] = {Value((num(L5_61129) * 0.06))}; call(G.N3_922, undefined, t139776, uint32_t(1)); }), TX(90), ({ const Value t139777[] = {Value(((num(s2_61132) * num(q2_61131)) * 0.52))}; call(G.N3_922, undefined, t139777, uint32_t(1)); }), TX(1), ({ const Value t139778[] = {Value((num(L5_61129) * 0.5))}; call(G.N3_922, undefined, t139778, uint32_t(1)); }), TX(67), ({ const Value t139779[] = {Value(((num(s2_61132) * num(q2_61131)) * 0.44))}; call(G.N3_922, undefined, t139779, uint32_t(1)); }), TX(1), ({ const Value t139780[] = {Value((num(L5_61129) * 0.86))}; call(G.N3_922, undefined, t139780, uint32_t(1)); })}), Value(3.4), TX(70), Value(0.12)}; invoke(t139773, NM(117), SITE(84265), t139774, uint32_t(4)); }); });
}
}
return undefined;
}
// door 36004
Value w9280(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61489 = c[0]; 
(void)({ const Value t140549 = D11_61489; ({ const Value t140550[] = {({ const Value t140551 = D11_61489; ({ const Value t140552[] = {Value(0.0), Value(60.0)}; invoke(t140551, NM(1274), SITE(84635), t140552, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.7), TX(70), Value(0.46)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140549, NM(127), SITE(84636), t140550, uint32_t(2)); }); });
Value I2_61490 = TX(11362);
(void)({ const Value t140553 = D11_61489; ({ const Value t140554[] = {I2_61490, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t140553, NM(116), SITE(84637), t140554, uint32_t(2)); }); });
(void)({ const Value t140555 = D11_61489; ({ const Value t140556[] = {I2_61490, listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140555, NM(127), SITE(84638), t140556, uint32_t(2)); }); });
(void)({ const Value t140557 = D11_61489; ({ const Value t140558[] = {I2_61490, Value(0.5), TX(70), Value(0.8)}; invoke(t140557, NM(48), SITE(84639), t140558, uint32_t(4)); }); });
(void)({ const Value t140559 = D11_61489; ({ const Value t140560[] = {TX(11363), Value(0.5), TX(70), Value(0.7)}; invoke(t140559, NM(117), SITE(84640), t140560, uint32_t(4)); }); });
(void)({ const Value t140561 = D11_61489; ({ const Value t140562[] = {TX(11364), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t140561, NM(117), SITE(84641), t140562, uint32_t(4)); }); });
(void)({ const Value t140563 = D11_61489; ({ const Value t140564[] = {({ const Value t140565 = D11_61489; ({ const Value t140566[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t140565, NM(15), SITE(84642), t140566, uint32_t(3)); }); }), TX(128), Value(1.0), Value(1.0)}; invoke(t140563, NM(116), SITE(84643), t140564, uint32_t(4)); }); });
(void)({ const Value t140567 = D11_61489; ({ const Value t140568[] = {TX(11365), Value(1.3), TX(128), Value(1.0), Value(2.5)}; invoke(t140567, NM(117), SITE(84644), t140568, uint32_t(5)); }); });
(void)({ const Value t140569[] = {D11_61489, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_953, undefined, t140569, uint32_t(5)); });
(void)({ const Value t140570 = D11_61489; ({ const Value t140571[] = {TX(11366), Value(1.6), TX(70), Value(1.0), Value(4.0)}; invoke(t140570, NM(117), SITE(84645), t140571, uint32_t(5)); }); });
(void)({ const Value t140572 = D11_61489; ({ const Value t140573[] = {({ const Value t140574 = D11_61489; ({ const Value t140575[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t140574, NM(488), SITE(84646), t140575, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t140572, NM(116), SITE(84647), t140573, uint32_t(2)); }); });
(void)({ const Value t140576 = D11_61489; ({ const Value t140577[] = {TX(11367), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t140576, NM(117), SITE(84648), t140577, uint32_t(4)); }); });
return undefined;
}
// doyOf 38350
Value w9410(const Call& c) { (void)c;     Value K2_61973 = c[0]; 
return Value(Jmod(num(({ Value t142558 = get(get(K2_61973, NM(515), SITE(85700)), NM(576), SITE(85701)); add(t142558, Value((num(get(get(K2_61973, NM(268), SITE(85702)), NM(174), SITE(85703))) / 24.0))); })), 365.0));
}
// lineTo 38627
Value w9421(const Call& c) { Globals& G = *now_; (void)c;     Value x_62013 = c[0]; Value y_62014 = c[1]; 
(void)({ const Value t142634[] = {x_62013, y_62014}; call(G.see_1056, undefined, t142634, uint32_t(2)); });
(void)f459(x_62013, y_62014);
return undefined;
}
// sill 38882
Value w9444(const Call& c) { (void)c;     Value z_62078 = c[0]; Value edge8_62079 = c[1]; 
return Value((({ double t142714 = (3.75 * num(z_62078)); (t142714 / num(add(edge8_62079, Value(0.6)))); }) - 4.6));
}
// Y 39299
double f9476(Value b_62222, Value y_62214, Value m3_62215) { 
return (num(y_62214) - (num(b_62222) * num(m3_62215)));
}
Value w9476(const Call& c) { (void)c; const Value y_62214 = c.fn->held_()[0]; const Value m3_62215 = c.fn->held_()[1]; return Value(f9476(c[0], y_62214, m3_62215)); }
// run4 39609
Value w9497(const Call& c) { (void)c;     Value K2_62424 = c[0]; Value P15_62425 = c[1]; Value v_62426 = c[2]; Value ph_62427 = c[3]; Value dir_62428 = c[4]; 
return Value((num(dir_62428) * ({ double t143624 = Jmod(num(add(Value(Jmod(({ double t143623 = (num(get(K2_62424, NM(507), SITE(86490))) * num(v_62426)); (t143623 + (num(ph_62427) * num(P15_62425))); }), num(P15_62425))), P15_62425)), num(P15_62425)); (t143624 - (num(P15_62425) / 2.0)); })));
}
// function 39734
Value w9521(const Call& c) { Globals& G = *now_; (void)c;   const Value world_62478 = c.fn->held_()[0];  Value q2_62564 = c[0]; 
return ({ const Value t143865[] = {world_62478, element(q2_62564, 2.0)}; call(G.far3_1114, undefined, t143865, uint32_t(2)); });
}
// mat5 40213
Value f9558(Value q2_62757, Value a2_62758, Value css12_62752, Value mixc18_62753, Value K2_62750, Value z_62751, Value L5_62754, double dark5_62755) { if (missing(a2_62758)) a2_62758 = Value(1.0); 
return ({ const Value t144362[] = {({ const Value t144363[] = {({ const Value t144364 = K2_62750; ({ const Value t144365[] = {z_62751, ({ const Value t144366 = L5_62754; ({ const Value t144367[] = {q2_62757}; invoke(t144366, NM(193), SITE(86921), t144367, uint32_t(1)); }); })}; invoke(t144364, NM(372), SITE(86922), t144365, uint32_t(2)); }); }), get(L5_62754, NM(104), SITE(86923)), Value(dark5_62755)}; call(mixc18_62753, undefined, t144363, uint32_t(3)); }), a2_62758}; call(css12_62752, undefined, t144362, uint32_t(2)); });
}
Value w9558(const Call& c) { (void)c; const Value css12_62752 = c.fn->held_()[0]; const Value mixc18_62753 = c.fn->held_()[1]; const Value K2_62750 = c.fn->held_()[2]; const Value z_62751 = c.fn->held_()[3]; const Value L5_62754 = c.fn->held_()[4]; const double dark5_62755 = num(c.fn->held_()[5]); return Value(f9558(c[0], c[1], css12_62752, mixc18_62753, K2_62750, z_62751, L5_62754, dark5_62755)); }
// function 41430
Value w9723(const Call& c) { (void)c;   const Value ridge9_63422 = c.fn->held_()[0];  Value y_63428 = c[0]; 
return Value(less(y_63428, ridge9_63422, 0));
}
// n 41654
Value w9751(const Call& c) { (void)c;     Value r4_63556 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t146440[] = {Value(4.0)}; call(r4_63556, undefined, t146440, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// function 41965
Value w9773(const Call& c) { (void)c;     Value p_63628 = c[0]; Value q2_63629 = c[1]; 
return Value(({ Value t146543 = element(q2_63629, 1.0); (num(t146543) - num(element(p_63628, 1.0))); }));
}
// crest3 42148
double f9790(Value a3_63766, double peak3_63747, double W9_63746, double h4_63745, Value i_63742, Value K2_63741, Value P15_63744) { Globals& G = *now_; 
double u2_63767 = ((num(a3_63766) - peak3_63747) / W9_63746);
return ((std::fabs(u2_63767) >= 1.0) ? f9789(a3_63766, K2_63741, i_63742, P15_63744) : ({ double t146976 = f9789(a3_63766, K2_63741, i_63742, P15_63744); Jmax(t146976, (((h4_63745 * Jpow((1.0 - std::fabs(u2_63767)), 1.25)) + (((34.0 * num(({ const Value t146975[] = {get(i_63742, NM(516), SITE(88610)), Value(4.0), Value((num(a3_63766) / 38.0))}; call(G.noise_269, undefined, t146975, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_63767))))) * Jmin(1.0, (std::fabs(u2_63767) * 6.0)))) - 4.0)); }));
}
// market 43163
Value w9863(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64244 = c[0]; Value q2_64245 = c[1]; Value T6_64246 = c[2]; 
const Value t148451 = K2_64244; needObject(t148451); Value c2_64247 = get(t148451, NM(186), SITE(89698)); const Value t148452 = T6_64246; needObject(t148452); Value m3_64248 = get(t148452, NM(302), SITE(89699));
{ double j_64249 = 0.0;
for (; (j_64249 < 3.0); (j_64249 = (j_64249 + 1.0))) {
{
const Value t148457 = listOf(({ const Value t148454 = T6_64246; ({ const Value t148455[] = {({ Value t148456 = get(q2_64245, NM(103), SITE(89700)); add(t148456, Value(((j_64249 - 1.0) * 4.4))); })}; invoke(t148454, NM(81), SITE(89701), t148455, uint32_t(1)); }); })); Value x_64250 = element(t148457, 0.0); Value y_64251 = element(t148457, 1.0); Value a2_64252 = ({ Value t148458 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t148458, j_64249); });
(void)({ const Value t148459 = get(T6_64246, NM(190), SITE(89702)); set(c2_64247, NM(289), t148459, SITE(89703)); t148459; });
(void)({ const double t148460 = 0.8; set(c2_64247, NM(290), Value(t148460), SITE(89704)); t148460; });
(void)({ const Value t148463 = ({ const Value t148461 = T6_64246; ({ const Value t148462[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t148461, NM(204), SITE(89705), t148462, uint32_t(1)); }); }); set(c2_64247, NM(27), t148463, SITE(89706)); t148463; });
(void)({ const Value t148464 = c2_64247; invoke(t148464, NM(119), SITE(89707), nullptr, uint32_t(0)); });
(void)({ const Value t148465 = c2_64247; ({ const Value t148466[] = {Value((num(x_64250) - (1.5 * num(m3_64248)))), Value((num(y_64251) - (0.9 * num(m3_64248)))), Value((3.0 * num(m3_64248))), Value((0.9 * num(m3_64248)))}; invoke(t148465, NM(120), SITE(89708), t148466, uint32_t(4)); }); });
(void)({ const Value t148467 = c2_64247; invoke(t148467, NM(204), SITE(89709), nullptr, uint32_t(0)); });
(void)({ const Value t148468 = c2_64247; invoke(t148468, NM(291), SITE(89710), nullptr, uint32_t(0)); });
{ double e_64253 = 0.0;
for (; (e_64253 < 6.0); (e_64253 = (e_64253 + 1.0))) {
{
(void)({ const Value t148472 = ({ const Value t148470 = T6_64246; ({ const Value t148471[] = {(truthy(double(i32(e_64253) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_64252)}; invoke(t148470, NM(204), SITE(89711), t148471, uint32_t(1)); }); }); set(c2_64247, NM(27), t148472, SITE(89712)); t148472; });
(void)({ const Value t148473 = c2_64247; invoke(t148473, NM(119), SITE(89713), nullptr, uint32_t(0)); });
(void)({ const Value t148474 = c2_64247; ({ const Value t148475[] = {add(x_64250, Value((((-1.6) + (e_64253 * 0.535)) * num(m3_64248)))), Value((num(y_64251) - (2.6 * num(m3_64248))))}; invoke(t148474, NM(326), SITE(89714), t148475, uint32_t(2)); }); });
(void)({ const Value t148476 = c2_64247; ({ const Value t148477[] = {add(x_64250, Value((((-1.6) + ((e_64253 + 1.0) * 0.535)) * num(m3_64248)))), Value((num(y_64251) - (2.6 * num(m3_64248))))}; invoke(t148476, NM(276), SITE(89715), t148477, uint32_t(2)); }); });
(void)({ const Value t148478 = c2_64247; ({ const Value t148479[] = {add(x_64250, Value((((-1.9) + ((e_64253 + 1.0) * 0.635)) * num(m3_64248)))), Value((num(y_64251) - (2.0 * num(m3_64248))))}; invoke(t148478, NM(276), SITE(89716), t148479, uint32_t(2)); }); });
(void)({ const Value t148480 = c2_64247; ({ const Value t148481[] = {add(x_64250, Value((((-1.9) + (e_64253 * 0.635)) * num(m3_64248)))), Value((num(y_64251) - (2.0 * num(m3_64248))))}; invoke(t148480, NM(276), SITE(89717), t148481, uint32_t(2)); }); });
(void)({ const Value t148482 = c2_64247; invoke(t148482, NM(204), SITE(89718), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148483 = c2_64247; invoke(t148483, NM(119), SITE(89719), nullptr, uint32_t(0)); });
(void)({ const Value t148484 = c2_64247; ({ const Value t148485[] = {Value((num(x_64250) - (1.5 * num(m3_64248)))), Value((num(y_64251) - (2.5 * num(m3_64248))))}; invoke(t148484, NM(326), SITE(89720), t148485, uint32_t(2)); }); });
(void)({ const Value t148486 = c2_64247; ({ const Value t148487[] = {Value((num(x_64250) - (1.5 * num(m3_64248)))), y_64251}; invoke(t148486, NM(276), SITE(89721), t148487, uint32_t(2)); }); });
(void)({ const Value t148488 = c2_64247; ({ const Value t148489[] = {add(x_64250, Value((1.5 * num(m3_64248)))), Value((num(y_64251) - (2.5 * num(m3_64248))))}; invoke(t148488, NM(326), SITE(89722), t148489, uint32_t(2)); }); });
(void)({ const Value t148490 = c2_64247; ({ const Value t148491[] = {add(x_64250, Value((1.5 * num(m3_64248)))), y_64251}; invoke(t148490, NM(276), SITE(89723), t148491, uint32_t(2)); }); });
(void)({ const Value t148492 = c2_64247; invoke(t148492, NM(291), SITE(89724), nullptr, uint32_t(0)); });
{ double e_64254 = 0.0;
for (; (e_64254 < 8.0); (e_64254 = (e_64254 + 1.0))) {
{
(void)({ const Value t148498 = ({ const Value t148494 = T6_64246; ({ const Value t148495[] = {({ Value t148497 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t148497, Jmod(({ double t148496 = e_64254; (t148496 + j_64249); }), 3.0)); })}; invoke(t148494, NM(204), SITE(89725), t148495, uint32_t(1)); }); }); set(c2_64247, NM(27), t148498, SITE(89726)); t148498; });
(void)({ const Value t148499 = c2_64247; invoke(t148499, NM(119), SITE(89727), nullptr, uint32_t(0)); });
(void)({ const Value t148500 = c2_64247; ({ const Value t148501[] = {add(x_64250, Value((((-1.2) + (e_64254 * 0.34)) * num(m3_64248)))), Value((num(y_64251) - (0.98 * num(m3_64248)))), Value((0.15 * num(m3_64248))), Value(0.0), Value(G.TAU11_1281)}; invoke(t148500, NM(275), SITE(89728), t148501, uint32_t(5)); }); });
(void)({ const Value t148502 = c2_64247; invoke(t148502, NM(204), SITE(89729), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148503 = K2_64244; ({ const Value t148504[] = {add(({ Value t148505 = get(q2_64245, NM(103), SITE(89730)); add(t148505, Value(((j_64249 - 1.0) * 4.4))); }), Value(2.2)), get(q2_64245, NM(522), SITE(89731)), ({ Obj* t148506 = object(3); copyInto(t148506, ({ const Value t148507 = K2_64244; ({ const Value t148508[] = {({ Value t148509 = get(q2_64245, NM(532), SITE(89732)); add(t148509, Value(j_64249)); })}; invoke(t148507, NM(578), SITE(89733), t148508, uint32_t(1)); }); })); t148506->put(NM(370), Value((-1.0))); t148506->put(NM(361), (truthy(double(i32(j_64249) & i32(1.0))) ? TX(509) : TX(1080))); Value{t148506}; })}; invoke(t148503, NM(579), SITE(89734), t148504, uint32_t(3)); }); });
}
} }
return undefined;
}
// brickchurch 44527
Value w9938(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64903 = c[0]; Value i_64904 = c[1]; Value T6_64905 = c[2]; 
Value P15_64906 = f419(K2_64903, T6_64905, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t150466 = T6_64905; ({ const Value t150467[] = {Value(1.0)}; invoke(t150466, NM(61), SITE(90988), t150467, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_64907 = ({ Value t150470 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t150470, double(i32((num(({ const Value t150468 = T6_64905; ({ const Value t150469[] = {Value(2.0)}; invoke(t150468, NM(61), SITE(90989), t150469, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_64908 = (34.0 + (14.0 * num(({ const Value t150471 = T6_64905; ({ const Value t150472[] = {Value(3.0)}; invoke(t150471, NM(61), SITE(90990), t150472, uint32_t(1)); }); }))));
(void)({ const Value t150473 = P15_64906; ({ const Value t150474[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_64907, G.TILE_1035, Value(0.0)}; invoke(t150473, NM(282), SITE(90991), t150474, uint32_t(8)); }); });
{ double e_64909 = 0.0;
for (; (e_64909 < 7.0); (e_64909 = (e_64909 + 1.0))) {
(void)({ const Value t150476 = P15_64906; ({ const Value t150477[] = {Value((10.0 + (e_64909 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T6_64905, NM(302), SITE(90992)), Value(1.0), 1))}; invoke(t150476, NM(488), SITE(90993), t150477, uint32_t(6)); }); });
} }
(void)({ const Value t150478 = P15_64906; ({ const Value t150479[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_64904, NM(516), SITE(90994)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t150478, NM(495), SITE(90995), t150479, uint32_t(10)); }); });
(void)({ const Value t150480 = P15_64906; ({ const Value t150481[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_64908), b_64907}; invoke(t150480, NM(488), SITE(90996), t150481, uint32_t(5)); }); });
for (Walk t150482(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t150482.next();) { const Value t150483 = listOf(t150482.now()); Value u_64910 = element(t150483, 0.0); Value n3_64911 = element(t150483, 1.0); Value d_64912 = element(t150483, 2.0); Value w_64913 = element(t150483, 3.0); Value hh_64914 = element(t150483, 4.0);
(void)({ const Value t150484 = P15_64906; ({ const Value t150485[] = {Value((-0.6)), Value((h4_64908 * num(u_64910))), n3_64911, Value(1.0), d_64912, Value(0.0), w_64913, hh_64914, add(get(i_64904, NM(516), SITE(90997)), Value(3.0)), made(SHAPE(1562), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t150484, NM(495), SITE(90998), t150485, uint32_t(10)); }); });
}
if (less(({ const Value t150486 = T6_64905; ({ const Value t150487[] = {Value(4.0)}; invoke(t150486, NM(61), SITE(90999), t150487, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t150488 = P15_64906; ({ const Value t150489[] = {listed({listed({Value((-3.6)), Value(h4_64908)}), listed({Value(3.5), Value((h4_64908 + 34.0))}), listed({Value(10.6), Value(h4_64908)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t150488, NM(487), SITE(91000), t150489, uint32_t(2)); }); });
} else {
{
(void)({ const Value t150490 = P15_64906; ({ const Value t150491[] = {listed({listed({Value((-3.0)), Value(h4_64908)}), listed({Value((-3.0)), Value((h4_64908 + 3.0))}), listed({Value((-0.6)), Value((h4_64908 + 3.0))}), listed({Value((-0.6)), Value((h4_64908 + 6.0))}), listed({Value(1.6), Value((h4_64908 + 6.0))}), listed({Value(1.6), Value((h4_64908 + 9.0))}), listed({Value(5.4), Value((h4_64908 + 9.0))}), listed({Value(5.4), Value((h4_64908 + 6.0))}), listed({Value(7.6), Value((h4_64908 + 6.0))}), listed({Value(7.6), Value((h4_64908 + 3.0))}), listed({Value(10.0), Value((h4_64908 + 3.0))}), listed({Value(10.0), Value(h4_64908)})}), b_64907}; invoke(t150490, NM(487), SITE(91001), t150491, uint32_t(2)); }); });
(void)({ const Value t150492 = P15_64906; ({ const Value t150493[] = {Value(0.4), Value((h4_64908 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1562), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t150492, NM(495), SITE(91002), t150493, uint32_t(10)); }); });
}
}
(void)({ const Value t150494 = P15_64906; ({ const Value t150495[] = {Value(3.5), Value((h4_64908 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t150494, NM(349), SITE(91003), t150495, uint32_t(5)); }); });
(void)({ const Value t150496 = P15_64906; ({ const Value t150497[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_64908)}), listed({Value(10.0), Value(h4_64908)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t150496, NM(493), SITE(91004), t150497, uint32_t(3)); }); });
(void)({ const Value t150498 = P15_64906; ({ const Value t150499[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(225), Value(3.0)}; invoke(t150498, NM(500), SITE(91005), t150499, uint32_t(5)); }); });
(void)({ const Value t150500 = P15_64906; ({ const Value t150501[] = {Value(56.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t150500, NM(500), SITE(91006), t150501, uint32_t(5)); }); });
return undefined;
}
// function 44821
Value w9959(const Call& c) { (void)c;     Value v_65077 = c[0]; 
return Value((num(v_65077) * 0.9));
}
// function 44894
Value w9963(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65101 = c[0]; Value i_65102 = c[1]; Value T6_65103 = c[2]; 
Value g_65104 = ({ const Value t151174 = K2_65101; ({ const Value t151175[] = {Value(0.3), get(T6_65103, NM(302), SITE(91419))}; invoke(t151174, NM(34), SITE(91420), t151175, uint32_t(2)); }); }); Value P15_65105 = f419(K2_65101, T6_65103, made(SHAPE(965), {g_65104})); double n3_65106 = 22.0;
for (Walk t151176(listed({Value(1.0), Value(0.0)})); t151176.next();) { Value back6_65107 = t151176.now();
{ double e_65108 = 0.0;
for (; (e_65108 < n3_65106); (e_65108 = (e_65108 + 1.0))) {
{
double a2_65109 = ({ double t151180 = ((e_65108 - (n3_65106 / 2.0)) * 25.0); (t151180 + (12.0 * num(({ const Value t151178 = T6_65103; ({ const Value t151179[] = {add(Value(1.0), back6_65107), Value(e_65108)}; invoke(t151178, NM(61), SITE(91421), t151179, uint32_t(2)); }); })))); }); double mid6_65110 = std::exp((-Jpow(((e_65108 - (n3_65106 * 0.45)) / 5.0), 2.0))); double h4_65111 = (truthy(back6_65107) ? ({ double t151185 = (26.0 + ((58.0 * mid6_65110) * num(({ const Value t151181 = T6_65103; ({ const Value t151182[] = {Value(3.0), Value(e_65108)}; invoke(t151181, NM(61), SITE(91422), t151182, uint32_t(2)); }); })))); (t151185 + (8.0 * num(({ const Value t151183 = T6_65103; ({ const Value t151184[] = {Value(4.0), Value(e_65108)}; invoke(t151183, NM(61), SITE(91423), t151184, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t151186 = T6_65103; ({ const Value t151187[] = {Value(5.0), Value(e_65108)}; invoke(t151186, NM(61), SITE(91424), t151187, uint32_t(2)); }); }))))); double w_65112 = (13.0 + (11.0 * num(({ const Value t151188 = T6_65103; ({ const Value t151189[] = {add(Value(6.0), back6_65107), Value(e_65108)}; invoke(t151188, NM(61), SITE(91425), t151189, uint32_t(2)); }); })))); Value q2_65113 = ({ Value t151192 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t151192, double(i32((num(({ const Value t151190 = T6_65103; ({ const Value t151191[] = {add(Value(8.0), back6_65107), Value(e_65108)}; invoke(t151190, NM(61), SITE(91426), t151191, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t151193 = T6_65103; ({ const Value t151194[] = {add(Value(10.0), back6_65107), Value(e_65108)}; invoke(t151193, NM(61), SITE(91427), t151194, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t151195 = P15_65105; ({ const Value t151196[] = {Value(a2_65109), Value((-4.0)), Value(w_65112), Value((h4_65111 + 4.0)), q2_65113}; invoke(t151195, NM(488), SITE(91428), t151196, uint32_t(5)); }); });
if ((!truthy(back6_65107) && less(({ const Value t151197 = T6_65103; ({ const Value t151198[] = {Value(12.0), Value(e_65108)}; invoke(t151197, NM(61), SITE(91429), t151198, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t151199 = P15_65105; ({ const Value t151200[] = {listed({listed({Value((a2_65109 - 0.5)), Value((h4_65111 - 0.2))}), listed({Value((a2_65109 + 3.0)), Value((h4_65111 + 5.0))}), listed({Value(((a2_65109 + w_65112) - 3.0)), Value((h4_65111 + 5.0))}), listed({Value(((a2_65109 + w_65112) + 0.5)), Value((h4_65111 - 0.2))})}), ({ const Value t151201 = P15_65105; ({ const Value t151202[] = {G.TILE_1035}; invoke(t151201, NM(491), SITE(91430), t151202, uint32_t(1)); }); })}; invoke(t151199, NM(487), SITE(91431), t151200, uint32_t(2)); }); });
} else {
(void)({ const Value t151203 = P15_65105; ({ const Value t151204[] = {Value((a2_65109 + (w_65112 * 0.3))), Value(h4_65111), Value((w_65112 * 0.3)), Value(2.6), q2_65113, Value(false)}; invoke(t151203, NM(488), SITE(91432), t151204, uint32_t(6)); }); });
}
(void)({ const Value t151205 = P15_65105; ({ const Value t151206[] = {Value((a2_65109 + 1.6)), Value(2.0), Value(std::floor(((w_65112 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_65111 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t151208 = ({ Value t151207 = get(i_65102, NM(516), SITE(91433)); add(t151207, Value(e_65108)); }); add(t151208, Value((num(back6_65107) * 40.0))); }), made(SHAPE(1520), {Value(0.94)})}; invoke(t151205, NM(495), SITE(91434), t151206, uint32_t(10)); }); });
if (truthy(({ const Value t151209 = back6_65107; !truthy(t151209) ? t151209 : Value((h4_65111 > 58.0)); }))) {
(void)({ const Value t151210 = P15_65105; ({ const Value t151211[] = {Value((a2_65109 + (w_65112 / 2.0))), Value((h4_65111 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t151210, NM(133), SITE(91435), t151211, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t151212 = P15_65105; ({ const Value t151213[] = {Value((-58.0)), Value(function(w9964, "", 0, {K2_65101, T6_65103, g_65104, i_65102}, 2))}; invoke(t151212, NM(224), SITE(91436), t151213, uint32_t(2)); }); });
return undefined;
}
// function 44907
Value w9965(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65114 = c[0]; Value i_65115 = c[1]; Value T6_65116 = c[2]; 
Value y_65117 = ({ const Value t151215 = K2_65114; ({ const Value t151216[] = {Value(0.0), get(i_65115, NM(522), SITE(91438))}; invoke(t151215, NM(524), SITE(91439), t151216, uint32_t(2)); }); });
if (less(y_65117, get(K2_65114, NM(521), SITE(91440)), 1)) {
return undefined;
}
double k_65118 = double(i32((num(({ const Value t151217 = T6_65116; ({ const Value t151218[] = {Value(1.0)}; invoke(t151217, NM(61), SITE(91441), t151218, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_65119 = (less(({ const Value t151219 = T6_65116; ({ const Value t151220[] = {Value(2.0)}; invoke(t151219, NM(61), SITE(91442), t151220, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_65120 = ({ Value t151226 = get(i_65115, NM(103), SITE(91443)); add(t151226, ({ const Value t151221[] = {K2_65114, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t151222 = T6_65116; ({ const Value t151223[] = {Value(3.0)}; invoke(t151222, NM(61), SITE(91444), t151223, uint32_t(1)); }); }))))), ({ const Value t151224 = T6_65116; ({ const Value t151225[] = {Value(4.0)}; invoke(t151224, NM(61), SITE(91445), t151225, uint32_t(1)); }); }), Value(dir_65119)}; call(G.run3_1037, undefined, t151221, uint32_t(5)); })); }); Value g_65121 = ({ const Value t151227 = K2_65114; ({ const Value t151228[] = {Value(0.11), get(T6_65116, NM(302), SITE(91446))}; invoke(t151227, NM(34), SITE(91447), t151228, uint32_t(2)); }); }); Value P15_65122 = ({ Value t151232 = ({ Obj* t151229 = object(3); copyInto(t151229, T6_65116); t151229->put(NM(481), ({ const Value t151230 = K2_65114; ({ const Value t151231[] = {x_65120, get(i_65115, NM(522), SITE(91448))}; invoke(t151230, NM(523), SITE(91449), t151231, uint32_t(2)); }); })); t151229->put(NM(8), y_65117); Value{t151229}; }); f419(K2_65114, t151232, made(SHAPE(1560), {g_65121, Value(dir_65119)})); }); Value len3_65123 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_65118);
if ((std::fabs((({ Value t151235 = ({ const Value t151233 = P15_65122; ({ const Value t151234[] = {Value(0.0)}; invoke(t151233, NM(481), SITE(91450), t151234, uint32_t(1)); }); }); (num(t151235) - num(get(get(K2_65114, NM(488), SITE(91451)), NM(7), SITE(91452)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_65118 < 2.0)) {
{
(void)({ const Value t151236[] = {P15_65122, len3_65123, Value(13.0), ({ Value t151239 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t151239, double(i32((num(({ const Value t151237 = T6_65116; ({ const Value t151238[] = {Value(5.0)}; invoke(t151237, NM(61), SITE(91453), t151238, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull3_1316, undefined, t151236, uint32_t(5)); });
(void)({ const Value t151240 = P15_65122; ({ const Value t151241[] = {Value(((-num(len3_65123)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t151240, NM(488), SITE(91454), t151241, uint32_t(5)); }); });
(void)({ const Value t151242 = P15_65122; ({ const Value t151243[] = {Value(((-num(len3_65123)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t151242, NM(488), SITE(91455), t151243, uint32_t(5)); }); });
(void)({ const Value t151244 = P15_65122; ({ const Value t151245[] = {Value(((-num(len3_65123)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_65115, NM(516), SITE(91456))}; invoke(t151244, NM(495), SITE(91457), t151245, uint32_t(9)); }); });
(void)({ const Value t151246 = P15_65122; ({ const Value t151247[] = {Value(((-num(len3_65123)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t151246, NM(488), SITE(91458), t151247, uint32_t(6)); }); });
if (!truthy(k_65118)) {
{ double e_65124 = 0.0;
for (; (e_65124 < 9.0); (e_65124 = (e_65124 + 1.0))) {
{
double h4_65125 = (1.0 + double(i32((num(({ const Value t151249 = T6_65116; ({ const Value t151250[] = {Value(6.0), Value(e_65124)}; invoke(t151249, NM(61), SITE(91459), t151250, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_65126 = 0.0;
for (; (q2_65126 < h4_65125); (q2_65126 = (q2_65126 + 1.0))) {
(void)({ const Value t151252 = P15_65122; ({ const Value t151253[] = {Value(({ double t151254 = ((-num(len3_65123)) * 0.34); (t151254 + (e_65124 * 14.4)); })), Value((13.4 + (q2_65126 * 5.0))), Value(13.4), Value(5.0), ({ Value t151258 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t151258, double(i32((num(({ const Value t151255 = T6_65116; ({ const Value t151256[] = {Value(7.0), Value(({ double t151257 = (e_65124 * 5.0); (t151257 + q2_65126); }))}; invoke(t151255, NM(61), SITE(91460), t151256, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T6_65116, NM(302), SITE(91461)), Value(0.5), 1))}; invoke(t151252, NM(488), SITE(91462), t151253, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t151259 = P15_65122; ({ const Value t151260[] = {listed({listed({listed({Value(((-num(len3_65123)) * 0.34)), Value(15.6)}), listed({Value((num(len3_65123) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len3_65123) * 0.3)), Value(13.0)}), listed({Value((num(len3_65123) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T6_65116, NM(302), SITE(91463))))))}; invoke(t151259, NM(210), SITE(91464), t151260, uint32_t(3)); }); });
}
(void)({ const Value t151261 = P15_65122; ({ const Value t151262[] = {listed({listed({listed({Value((num(len3_65123) * 0.44)), Value(14.0)}), listed({Value((num(len3_65123) * 0.44)), Value(28.0)})})}), get(P15_65122, NM(190), SITE(91465)), Value(0.7)}; invoke(t151261, NM(210), SITE(91466), t151262, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t151263[] = {P15_65122, len3_65123, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull3_1316, undefined, t151263, uint32_t(5)); });
(void)({ const Value t151264 = P15_65122; ({ const Value t151265[] = {Value(((-num(len3_65123)) * 0.42)), Value(11.0), Value((num(len3_65123) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t151264, NM(488), SITE(91467), t151265, uint32_t(5)); }); });
(void)({ const Value t151266 = P15_65122; ({ const Value t151267[] = {Value(((-num(len3_65123)) * 0.36)), Value(21.0), Value((num(len3_65123) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t151266, NM(488), SITE(91468), t151267, uint32_t(5)); }); });
(void)({ const Value t151268 = P15_65122; ({ const Value t151269[] = {Value(((-num(len3_65123)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len3_65123) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_65115, NM(516), SITE(91469)), made(SHAPE(511), {Value(1.0), Value(0.7)})}; invoke(t151268, NM(495), SITE(91470), t151269, uint32_t(10)); }); });
(void)({ const Value t151270 = P15_65122; ({ const Value t151271[] = {Value(((-num(len3_65123)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t151270, NM(488), SITE(91471), t151271, uint32_t(5)); }); });
(void)({ const Value t151272 = P15_65122; ({ const Value t151273[] = {Value(((-num(len3_65123)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t151272, NM(499), SITE(91472), t151273, uint32_t(8)); }); });
}
}
(void)({ const Value t151274 = P15_65122; ({ const Value t151275[] = {Value((num(len3_65123) * 0.44)), Value(28.0), Value(1.7), G.WHITE3_1030, Value(0.9)}; invoke(t151274, NM(133), SITE(91473), t151275, uint32_t(5)); }); });
(void)({ const Value t151276 = P15_65122; ({ const Value t151277[] = {Value(((-num(len3_65123)) * 0.4)), Value(38.0), Value(1.7), G.WHITE3_1030, Value(0.9)}; invoke(t151276, NM(133), SITE(91474), t151277, uint32_t(5)); }); });
return undefined;
}
// tr 45148
Value f9989(double b0_65309, double b1_65310, double w_65299, Value c2_65290, Value p_65296, Value m3_65294) { 

(void)({ const Value t151630 = c2_65290; invoke(t151630, NM(119), SITE(91687), nullptr, uint32_t(0)); });
(void)({ const Value t151631 = c2_65290; ({ const Value t151632[] = {Value(({ Value t151633 = get(p_65296, NM(7), SITE(91688)); (num(t151633) - f9990(b0_65309, w_65299)); })), Value(({ Value t151634 = get(p_65296, NM(8), SITE(91689)); (num(t151634) - (b0_65309 * num(m3_65294))); }))}; invoke(t151631, NM(326), SITE(91690), t151632, uint32_t(2)); }); });
(void)({ const Value t151635 = c2_65290; ({ const Value t151636[] = {Value(({ Value t151637 = get(p_65296, NM(7), SITE(91691)); (num(t151637) - f9990(b1_65310, w_65299)); })), Value(({ Value t151638 = get(p_65296, NM(8), SITE(91692)); (num(t151638) - (b1_65310 * num(m3_65294))); }))}; invoke(t151635, NM(276), SITE(91693), t151636, uint32_t(2)); }); });
(void)({ const Value t151639 = c2_65290; ({ const Value t151640[] = {({ Value t151641 = get(p_65296, NM(7), SITE(91694)); add(t151641, Value(f9990(b1_65310, w_65299))); }), Value(({ Value t151642 = get(p_65296, NM(8), SITE(91695)); (num(t151642) - (b1_65310 * num(m3_65294))); }))}; invoke(t151639, NM(276), SITE(91696), t151640, uint32_t(2)); }); });
(void)({ const Value t151643 = c2_65290; ({ const Value t151644[] = {({ Value t151645 = get(p_65296, NM(7), SITE(91697)); add(t151645, Value(f9990(b0_65309, w_65299))); }), Value(({ Value t151646 = get(p_65296, NM(8), SITE(91698)); (num(t151646) - (b0_65309 * num(m3_65294))); }))}; invoke(t151643, NM(276), SITE(91699), t151644, uint32_t(2)); }); });
(void)({ const Value t151647 = c2_65290; invoke(t151647, NM(277), SITE(91700), nullptr, uint32_t(0)); });
(void)({ const Value t151648 = c2_65290; invoke(t151648, NM(204), SITE(91701), nullptr, uint32_t(0)); });
return undefined;
}
// r 48964
Value w10253(const Call& c) { Globals& G = *now_; (void)c;   const Value w_66448 = c.fn->held_()[0]; const double id_66466 = num(c.fn->held_()[1]);  Value n4_66469 = c[0]; 
return ({ const Value t154178[] = {get(w_66448, NM(516), SITE(93326)), add(Value(964.0), n4_66469), Value(id_66466)}; call(G.hash_268, undefined, t154178, uint32_t(3)); });
}
// pose 49207
Value w10283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_66652 = c[0]; Value M7_66653 = c[1]; Value s2_66654 = c[2]; Value lat2_66655 = c[3]; Value dt_66656 = c[4]; 
Value q2_66657 = ({ const Value t154548 = w_66652; ({ const Value t154549[] = {s2_66654}; invoke(t154548, NM(661), SITE(93553), t154549, uint32_t(1)); }); }); Value h4_66658 = Value(function(w10284, "h4", 2, {q2_66657, M7_66653, self}, 2)); Value y_66659 = ({ const Value t154550[] = {s2_66654, lat2_66655}; call(h4_66658, undefined, t154550, uint32_t(2)); }); double up6_66660 = std::atan((({ Value t154553 = ({ const Value t154551[] = {add(s2_66654, Value(1.4)), lat2_66655}; call(h4_66658, undefined, t154551, uint32_t(2)); }); (num(t154553) - num(({ const Value t154552[] = {Value((num(s2_66654) - 1.4)), lat2_66655}; call(h4_66658, undefined, t154552, uint32_t(2)); }))); }) / 2.8)); double tip2_66661 = std::atan((({ Value t154556 = ({ const Value t154554[] = {s2_66654, add(lat2_66655, Value(0.8))}; call(h4_66658, undefined, t154554, uint32_t(2)); }); (num(t154556) - num(({ const Value t154555[] = {s2_66654, Value((num(lat2_66655) - 0.8))}; call(h4_66658, undefined, t154555, uint32_t(2)); }))); }) / 1.6)); bool new__66662 = (equal(get(self, NM(81), SITE(93554)), null) || (std::fabs((num(s2_66654) - num(get(self, NM(81), SITE(93555))))) > 40.0)); double k_66663 = (new__66662 ? 1.0 : (1.0 - std::exp(((-num(dt_66656)) * 9.0)))); double ky2_66664 = (new__66662 ? 1.0 : (1.0 - std::exp(((-num(dt_66656)) * 22.0))));
(void)({ const Value t154557 = s2_66654; set(self, NM(81), t154557, SITE(93556)); t154557; });
(void)({ const Value t154558 = self; const Value t154560 = get(t154558, NM(8), SITE(93557)); const Value t154561 = add(t154560, Value(((num(y_66659) - num(get(self, NM(8), SITE(93558)))) * ky2_66664))); set(t154558, NM(8), t154561, SITE(93559)); t154561; });
(void)({ const Value t154562 = self; const Value t154564 = get(t154562, NM(380), SITE(93560)); const Value t154565 = add(t154564, Value(((up6_66660 - num(get(self, NM(380), SITE(93561)))) * k_66663))); set(t154562, NM(380), t154565, SITE(93562)); t154565; });
(void)({ const Value t154566 = self; const Value t154568 = get(t154566, NM(374), SITE(93563)); const Value t154569 = add(t154568, Value(((tip2_66661 - num(get(self, NM(374), SITE(93564)))) * k_66663))); set(t154566, NM(374), t154569, SITE(93565)); t154569; });
return self;
}
// townOf 49343
Value w10293(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66693 = c[0]; 
Value t_66694 = ({ const Value t154613 = G.towns_1556; ({ const Value t154614[] = {c2_66693}; invoke(t154613, NM(75), SITE(93603), t154614, uint32_t(1)); }); });
if (({ Value t154615 = t_66694; equal(t154615, ({ 0.0; undefined; })); })) {
(void)({ const Value t154616 = G.towns_1556; ({ const Value t154617[] = {c2_66693, (t_66694 = ({ const Value t154622 = ({ Value t154619; t154619 = ({ const Value t154620 = get(c2_66693, NM(637), SITE(93604)); if (t154620.none()) goto L154618; ({ const Value t154621[] = {Value(function(w10294, "", 1, {}, 2))}; invoke(t154620, NM(208), SITE(93605), t154621, uint32_t(1)); }); }); L154618: t154619; }); truthy(t154622) ? t154622 : null; }))}; invoke(t154616, NM(76), SITE(93606), t154617, uint32_t(2)); }); });
}
return t_66694;
}
// function 51669
Value w10478(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_67424 = truthy(c.fn->held_()[0]); const Value A3_67410 = c.fn->held_()[1];  Value q2_67427 = c[0]; 
return ({ const Value t155978 = self; ({ const Value t155979[] = {q2_67427, (truthy(({ const bool t155983 = truck3_67424; !t155983 ? Value(t155983) : get(A3_67410, NM(732), SITE(94603)); })) ? Value((less(({ const Value t155980 = self; invoke(t155980, NM(1391), SITE(94600), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG3_1710 : G.DOUBLE_1711)) : ({ const Value t155981[] = {get(A3_67410, NM(2090), SITE(94601)), ({ const Value t155982 = self; invoke(t155982, NM(1391), SITE(94602), nullptr, uint32_t(0)); })}; call(G.pickWay_1713, undefined, t155981, uint32_t(2)); })), TX(11828)}; invoke(t155978, NM(2966), SITE(94604), t155979, uint32_t(3)); }); });
}
// in 51911
Value w10489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67445 = c[0]; Value b_67446 = c[1]; 
return add(a2_67445, Value(({ double t156032 = (num(b_67446) - num(a2_67445)); (t156032 * num(({ const Value t156031 = self; invoke(t156031, NM(1391), SITE(94673), nullptr, uint32_t(0)); }))); })));
}
// tarmac 52287
Value w10542(const Call& c) { Globals& G = *now_; (void)c;     Value d_67678 = c[0]; 
return ({ const Value t156685[] = {d_67678, Value(({ double t156688 = G.SIDE4_1744; (t156688 * (1.0 - (0.54 * num(({ const Value t156686[] = {({ const Value t156687[] = {d_67678}; call(G.abs_1735, undefined, t156687, uint32_t(1)); }), add(get(G.STOP_1423, NM(428), SITE(95313)), Value(6.0)), add(get(G.STOP_1423, NM(428), SITE(95314)), Value(40.0))}; call(G.ease_267, undefined, t156686, uint32_t(3)); }))))); }))}; call(G.edge3_1752, undefined, t156685, uint32_t(2)); });
}
// ask 52435
Value w10558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_67718 = c[0]; 
Value l_67719 = ({ const Value t156760[] = {get(self, NM(83), SITE(95362))}; call(G.choice_1746, undefined, t156760, uint32_t(1)); }); Value n3_67720 = ({ Value t156765 = ({ const Value t156761 = l_67719; ({ const Value t156762[] = {({ const Value t156763 = get(self, NM(2193), SITE(95363)); truthy(t156763) ? t156763 : get(self, NM(690), SITE(95364)); })}; invoke(t156761, NM(229), SITE(95365), t156762, uint32_t(1)); }); }); add(t156765, ({ const Value t156764[] = {side8_67718}; call(G.sign_1742, undefined, t156764, uint32_t(1)); })); });
if ((less(n3_67720, Value(0.0), 0) || less(n3_67720, lengthOf(l_67719, SITE(95366)), 3))) {
return Value(false);
}
(void)({ const Value t156767 = (({ Value t156766 = element(l_67719, n3_67720); equal(t156766, get(self, NM(690), SITE(95367))); }) ? null : element(l_67719, n3_67720)); set(self, NM(2193), t156767, SITE(95368)); t156767; });
(void)({ const double t156768 = G.WISH_1774; set(self, NM(12), Value(t156768), SITE(95369)); t156768; });
(void)({ const double t156769 = G.LATER_1775; set(self, NM(1771), Value(t156769), SITE(95370)); t156769; });
return Value(true);
}
// halt 53695
Value w10681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_68403 = get(self, NM(807), SITE(96968)); double v_68404 = Jmax(0.0, num(get(T6_68403, NM(296), SITE(96969))));
if (truthy(({ const Value t158339 = ({ const Value t158338 = get(self, NM(459), SITE(96970)); truthy(t158338) ? t158338 : Value(!truthy(get(self, NM(220), SITE(96971)))); }); truthy(t158339) ? t158339 : Value(!less(get(T6_68403, NM(143), SITE(96972)), Value(0.0), 1)); }))) {
return null;
}
Value E2_68405 = ({ const Value t158340 = self; ({ const Value t158341[] = {get(T6_68403, NM(103), SITE(96973)), Value((12.0 + (v_68404 * 6.2)))}; invoke(t158340, NM(101), SITE(96974), t158341, uint32_t(2)); }); });
if (!truthy(E2_68405)) {
return null;
}
double m3_68406 = (({ Value t158342 = get(E2_68405, NM(64), SITE(96975)); (num(t158342) / G.LANE_288); }) + 0.1); double turn8_68407 = Jmax(10.0, (1.5 + (9.5 * m3_68406)));
if ((((!truthy(get(self, NM(3030), SITE(96976))) && !truthy(get(self, NM(2655), SITE(96977)))) && less(get(E2_68405, NM(473), SITE(96978)), Value(4.0), 1)) && ((v_68404 * ((m3_68406 / Jmax(0.2, Jmin(0.95, (v_68404 * 0.11)))) + 1.2)) < (num(add(get(E2_68405, NM(473), SITE(96979)), Value(10.0))) - turn8_68407)))) {
return null;
}
return made(SHAPE(1664), {Value(Jmax(1.1, (num(get(E2_68405, NM(473), SITE(96980))) - turn8_68407))), Value(0.0), get(E2_68405, NM(603), SITE(96981))});
}
// clear 54727
Value w10753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68877 = c[0]; Value at19_68878 = c[1]; Value g_68879 = c[2]; 
Value need3_68880 = ({ const Value t159876 = self; ({ const Value t159877[] = {o_68877}; invoke(t159876, NM(1328), SITE(98578), t159877, uint32_t(1)); }); });
if ((less(at19_68878, Value((num(need3_68880) - 0.03)), 3) || ({ Value t159880 = ({ double t159879 = (num(at19_68878) * G.LANE4_1825); add(Value(t159879), ({ const Value t159878[] = {o_68877}; call(G.halfOf_1802, undefined, t159878, uint32_t(1)); })); }); less(t159880, get(self, NM(526), SITE(98579)), 0); }))) {
return Value(true);
}
Value to2_68881 = (equal(get(o_68877, NM(3009), SITE(98582)), Value(2.0)) ? get(o_68877, NM(1145), SITE(98580)) : get(o_68877, NM(3010), SITE(98581)));
if (((equal(to2_68881, ({ 0.0; undefined; })) || less(at19_68878, Value((num(get(o_68877, NM(81), SITE(98583))) - 0.01)), 0)) || !less(to2_68881, Value((num(need3_68880) - 0.03)), 3))) {
return Value(false);
}
double miss_68882 = (num(need3_68880) - num(get(o_68877, NM(81), SITE(98584)))); double u_68883 = ({ Value t159881 = get(o_68877, NM(296), SITE(98585)); (num(t159881) - num(get(get(self, NM(807), SITE(98586)), NM(296), SITE(98587)))); });
return Value(((miss_68882 <= 0.0) || (less(g_68879, Value(0.0), 1) && (less(get(o_68877, NM(296), SITE(98590)), Value(4.0), 0) ? ({ double t159884 = (num(g_68879) - 0.3); less(Value(t159884), ({ const Value t159882 = self; ({ const Value t159883[] = {o_68877, Value(miss_68882)}; invoke(t159882, NM(563), SITE(98588), t159883, uint32_t(2)); }); }), 1); }) : ({ double t159887 = (num(g_68879) / Jmax(0.5, u_68883)); less(Value(t159887), ({ const Value t159885 = self; ({ const Value t159886[] = {o_68877, Value(miss_68882)}; invoke(t159885, NM(2758), SITE(98589), t159886, uint32_t(2)); }); }), 1); })))));
}
// ask 54857
Value w10757(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68935 = c[0]; 
Value T6_68936 = get(self, NM(807), SITE(98811)); Value E2_68937 = add(({ Value t160112 = ({ Value t160111 = get(T6_68936, NM(103), SITE(98812)); add(t160111, Value((num(get(T6_68936, NM(85), SITE(98813))) / 2.0))); }); add(t160112, get(o_68935, NM(85), SITE(98814))); }), Value(8.0));
if (truthy(({ const Value t160117 = get(o_68935, NM(2428), SITE(98815)); !truthy(t160117) ? t160117 : Value(({ Value t160116 = get(T6_68936, NM(507), SITE(98816)); less(t160116, add(({ Value t160114; t160114 = ({ const Value t160115 = get(get(o_68935, NM(2428), SITE(98817)), NM(3068), SITE(98818)); if (t160115.none()) goto L160113; get(t160115, NM(1091), SITE(98819)); }); L160113: t160114; }), Value(6.0)), 0); })); }))) {
return undefined;
}
Value x_68938 = null;
for (Walk t160118(get(T6_68936, NM(117), SITE(98820))); t160118.next();) { Value q2_68939 = t160118.now();
if ((((((((less(get(q2_68939, NM(370), SITE(98821)), Value(0.0), 0) && !truthy(get(q2_68939, NM(757), SITE(98822)))) && !truthy(get(q2_68939, NM(838), SITE(98823)))) && ({ Value t160119 = get(q2_68939, NM(3010), SITE(98824)); equal(t160119, ({ 0.0; undefined; })); })) && ({ Value t160120 = get(o_68935, NM(3079), SITE(98825)); less(t160120, Value((less(get(q2_68939, NM(296), SITE(98826)), Value(15.0), 0) ? 7.0 : 12.0)), 1); })) && ({ double t160123 = (({ Value t160121 = get(q2_68939, NM(103), SITE(98827)); (num(t160121) - (num(get(q2_68939, NM(85), SITE(98828))) / 2.0)); }) - num(E2_68937)); (t160123 > ((({ Value t160122 = get(q2_68939, NM(296), SITE(98829)); (num(t160122) * num(get(q2_68939, NM(296), SITE(98830)))); }) / 3.2) + 1.0)); })) && ((num(get(q2_68939, NM(103), SITE(98831))) - num(E2_68937)) < 160.0)) && (!truthy(x_68938) || ({ Value t160124 = get(q2_68939, NM(103), SITE(98832)); less(t160124, get(x_68938, NM(103), SITE(98833)), 0); })))) {
(void)(x_68938 = q2_68939);
}
}
if (truthy(({ const bool t160125 = !truthy(x_68938); t160125 ? Value(t160125) : lengthOf(get(T6_68936, NM(3086), SITE(98834)), SITE(98835)); }))) {
return undefined;
}
(void)({ const Value t160126 = x_68938; set(o_68935, NM(2428), t160126, SITE(98836)); t160126; });
(void)({ Value t160129 = x_68938; ({ const Value t160128 = made(SHAPE(1673), {E2_68937, ({ Value t160127 = add(get(T6_68936, NM(507), SITE(98837)), Value(16.0)); add(t160127, Value((num(get(x_68938, NM(296), SITE(98838))) * 0.5))); }), o_68935}); set(t160129, NM(3068), t160128, SITE(98839)); t160128; }); });
(void)({ const double t160130 = 0.8; set(x_68938, NM(66), Value(t160130), SITE(98840)); t160130; });
return undefined;
}
// usual 55132
Value w10782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_69017 = c[0]; 
Value R6_69018 = ({ Value t160344 = get(get(get(self, NM(4), SITE(99069)), NM(104), SITE(99070)), NM(649), SITE(99071)); element(t160344, get(p_69017, NM(623), SITE(99072))); }); Value v_69019 = (truthy(get(p_69017, NM(462), SITE(99082))) ? get(get(get(self, NM(807), SITE(99073)), NM(1119), SITE(99074)), NM(462), SITE(99075)) : (truthy(({ const Value t160347 = get(R6_69018, NM(721), SITE(99080)); !truthy(t160347) ? t160347 : Value(!equal(get(p_69017, NM(670), SITE(99081)), TX(593))); })) ? get(R6_69018, NM(721), SITE(99076)) : ({ const Value t160346 = ({ Value t160345 = get(get(self, NM(807), SITE(99077)), NM(1119), SITE(99078)); element(t160345, get(p_69017, NM(670), SITE(99079))); }); truthy(t160346) ? t160346 : Value(25.0); })));
return Value(({ double t160352 = (num(v_69019) * (truthy(get(p_69017, NM(708), SITE(99084))) ? Jmin(1.0, (((num(get(p_69017, NM(708), SITE(99083))) / 3.6) * 1.04) / num(v_69019))) : 1.0)); (t160352 * (1.0 - num(({ const Value t160351 = ({ Value t160349; t160349 = ({ const Value t160350 = get(get(self, NM(4), SITE(99085)), NM(668), SITE(99086)); if (t160350.none()) goto L160348; get(t160350, NM(721), SITE(99087)); }); L160348: t160349; }); truthy(t160351) ? t160351 : Value(0.0); })))); }));
}
// way 57372
Value w10972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70123 = c[0]; Value b_70124 = c[1]; Value side8_70125 = c[2]; 
return ({ const bool t163367 = less(side8_70125, Value(0.0), 1); !t163367 ? Value(t163367) : ({ const Value t163365 = get(({ const Value t163363 = self; ({ const Value t163364[] = {a2_70123}; invoke(t163363, NM(1485), SITE(102042), t163364, uint32_t(1)); }); }), NM(1159), SITE(102043)); ({ const Value t163366[] = {Value(function(w10973, "", 1, {b_70124, a2_70123}, 2))}; invoke(t163365, NM(73), SITE(102044), t163366, uint32_t(1)); }); }); });
}
// pocket 57436
Value w10994(const Call& c) { Globals& G = *now_; (void)c;     Value t_70192 = c[0]; 
Value u_70193 = ({ const Value t163472[] = {t_70192, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_1943, undefined, t163472, uint32_t(4)); });
return made(SHAPE(1707), {({ const Value t163473[] = {Value(0.05), Value((-0.03)), u_70193}; call(G.mix6_1941, undefined, t163473, uint32_t(3)); }), Value(0.885), ({ Value t163476 = ({ const Value t163474[] = {Value((-0.07)), Value(0.0), u_70193}; call(G.mix6_1941, undefined, t163474, uint32_t(3)); }); add(t163476, Value((0.008 * num(({ const Value t163475[] = {Value((num(t_70192) * 0.8))}; call(G.sin4_1932, undefined, t163475, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t163477[] = {Value(0.17), Value(0.1), u_70193}; call(G.mix6_1941, undefined, t163477, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t163478[] = {Value((-0.03)), Value((-0.09)), u_70193}; call(G.mix6_1941, undefined, t163478, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t163479[] = {Value((num(t_70192) * 0.3))}; call(G.sin4_1932, undefined, t163479, uint32_t(1)); }))))});
}
// bend 57486
Value w11014(const Call& c) { Globals& G = *now_; (void)c;     Value t_70223 = c[0]; 
return made(SHAPE(1714), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t163533[] = {Value((num(t_70223) * 2.0))}; call(G.sin4_1932, undefined, t163533, uint32_t(1)); })))))});
}
// partner 57534
Value w11037(const Call& c) { Globals& G = *now_; (void)c;     Value t_70254 = c[0]; 
double b_70255 = (num(t_70254) * 3.4);
return made(SHAPE(1723), {Value((0.08 * num(({ const Value t163581[] = {Value(b_70255)}; call(G.sin4_1932, undefined, t163581, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t163582[] = {Value(0.0), ({ const Value t163583[] = {Value(b_70255)}; call(G.sin4_1932, undefined, t163583, uint32_t(1)); })}; call(G.max4_1935, undefined, t163582, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t163584[] = {Value(0.0), Value((-num(({ const Value t163585[] = {Value(b_70255)}; call(G.sin4_1932, undefined, t163585, uint32_t(1)); }))))}; call(G.max4_1935, undefined, t163584, uint32_t(2)); }))))})})});
}
// tree 57602
Value w11084(const Call& c) { Globals& G = *now_; (void)c;     Value t_70304 = c[0]; 
return made(SHAPE(1737), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t163667[] = {Value((num(t_70304) * 1.7))}; call(G.sin4_1932, undefined, t163667, uint32_t(1)); }))))});
}
// P5 58608
Value w11126(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70382 = c[0]; 
return (G.DOM3_1964 ? ({ const Value t163800[] = {s2_70382}; construct(global(NM(274), SITE(102133)), t163800, uint32_t(1)); }) : s2_70382);
}
// P7 61255
Value w11165(const Call& c) { Globals& G = *now_; (void)c;     Value t_70572 = c[0]; 
return (truthy(({ const Value t164101 = t_70572; !truthy(t164101) ? t164101 : Value(G.DOM5_2036); })) ? ({ const Value t164100[] = {t_70572}; construct(global(NM(274), SITE(102268)), t164100, uint32_t(1)); }) : t_70572);
}
// ease4 61701
Value w11190(const Call& c) { Globals& G = *now_; (void)c;     Value x_70646 = c[0]; Value a2_70647 = c[1]; Value b_70648 = c[2]; 
(void)(x_70646 = ({ const Value t164254[] = {Value(({ double t164255 = (num(x_70646) - num(a2_70647)); (t164255 / (num(b_70648) - num(a2_70647))); }))}; call(G.clamp7_2078, undefined, t164254, uint32_t(1)); }));
return Value(({ double t164257 = ({ Value t164256 = x_70646; (num(t164256) * num(x_70646)); }); (t164257 * (3.0 - (2.0 * num(x_70646)))); }));
}
// function 63545
Value w11336(const Call& c) { (void)c;   const Value K2_71308 = c.fn->held_()[0]; const Value g_71310 = c.fn->held_()[1]; const Value z_71311 = c.fn->held_()[2];   
return ({ const Value t166575 = K2_71308; ({ const Value t166576[] = {g_71310, z_71311}; invoke(t166575, NM(1603), SITE(104134), t166576, uint32_t(2)); }); });
}
// function 64068
Value w11366(const Call& c) { (void)c;   const Value more8_71410 = c.fn->held_()[0];   
return ({ const Value t167017 = more8_71410; ({ const Value t167018[] = {Value(function(w11367, "", 1, {}, 2))}; invoke(t167017, NM(529), SITE(104465), t167018, uint32_t(1)); }); });
}
// function 64115
Value w11373(const Call& c) { (void)c;   const Value S44_71430 = c.fn->held_()[0]; const Value X_71435 = c.fn->held_()[1];  Value a2_71439 = c[0]; Value i_71440 = c[1]; 
return ({ const Value t167164 = a2_71439; ({ const Value t167165[] = {({ Value t167166 = get(S44_71430, NM(7), SITE(104559)); add(t167166, element(X_71435, i_71440)); }), ({ Value t167167 = get(S44_71430, NM(522), SITE(104560)); add(t167167, Value((less(i_71440, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t167164, NM(1136), SITE(104561), t167165, uint32_t(2)); }); });
}
// group4 67288
Value w11402(const Call& c) { (void)c;     Value S44_71503 = c[0]; Value who3_71504 = c[1]; Value n3_71505 = c[2]; Value t167374 = c[3]; if (t167374.undef()) t167374 = TX(13); Value from4_71506 = t167374; Value t167375 = c[4]; if (t167375.undef()) t167375 = Value(1.0); Value gap3_71507 = t167375; 
return ({ const Value t167376 = global(NM(122), SITE(104722)); ({ const Value t167377[] = {made(SHAPE(6), {n3_71505}), Value(function(w11403, "", 2, {S44_71503, who3_71504, from4_71506, gap3_71507}, 2))}; invoke(t167376, NM(123), SITE(104723), t167377, uint32_t(2)); }); });
}
// function 68224
static Sleeper g11423(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71565 = c[0]; 
Value o_71566 = ({ const Value t167680 = S44_71565; ({ const Value t167681[] = {TX(1135), ({ const Value t167682 = S44_71565; ({ const Value t167683[] = {TX(13), TX(9)}; invoke(t167682, NM(1137), SITE(104944), t167683, uint32_t(2)); }); })}; invoke(t167680, NM(1138), SITE(104945), t167681, uint32_t(2)); }); }); Value d_71567 = ({ const Value t167684 = S44_71565; ({ const Value t167685[] = {({ const Value t167686[] = {S44_71565}; call(G.breed_2178, undefined, t167686, uint32_t(1)); }), o_71566}; invoke(t167684, NM(1139), SITE(104946), t167685, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167687 = o_71566; ({ const Value t167688[] = {Value(({ Value t167689 = get(S44_71565, NM(7), SITE(104947)); (num(t167689) - num(get(o_71566, NM(370), SITE(104948)))); })), get(S44_71565, NM(522), SITE(104949))}; invoke(t167687, NM(1136), SITE(104950), t167688, uint32_t(2)); }); })});
(void)({ const Value t167692 = ({ const Value t167690 = S44_71565; ({ const Value t167691[] = {TX(636), TX(637), TX(1213)}; invoke(t167690, NM(1137), SITE(104951), t167691, uint32_t(3)); }); }); set(o_71566, NM(361), t167692, SITE(104952)); t167692; });
(void)({ const Value t167693 = (equal(get(o_71566, NM(361), SITE(104953)), TX(636)) ? TX(636) : ({ 0.0; undefined; })); set(o_71566, NM(84), t167693, SITE(104954)); t167693; });
(void)(co_await Each{({ const Value t167694[] = {S44_71565, d_71567, ({ const Value t167695 = S44_71565; ({ const Value t167696[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t167695, NM(1137), SITE(104955), t167696, uint32_t(3)); }); })}; call(G.sniff_7556, undefined, t167694, uint32_t(3)); })});
(void)(co_await Each{({ const Value t167697[] = {S44_71565, d_71567}; call(G.pee_7557, undefined, t167697, uint32_t(2)); })});
if (truthy(({ const Value t167698 = S44_71565; ({ const Value t167699[] = {Value(0.3)}; invoke(t167698, NM(124), SITE(104956), t167699, uint32_t(1)); }); }))) {
{
(void)({ const bool t167700 = true; set(d_71567, NM(1141), Value(t167700), SITE(104957)); t167700; });
(void)(co_await Each{({ const Value t167701 = d_71567; ({ const Value t167702[] = {TX(509), Value(0.5)}; invoke(t167701, NM(1140), SITE(104958), t167702, uint32_t(2)); }); })});
(void)({ const double t167703 = (-num(get(d_71567, NM(370), SITE(104959)))); set(d_71567, NM(370), Value(t167703), SITE(104960)); t167703; });
(void)({ const Value t167704 = S44_71565; ({ const Value t167705[] = {TX(1824), get(d_71567, NM(7), SITE(104961)), get(d_71567, NM(522), SITE(104962)), made(SHAPE(1106), {Value(1.0)})}; invoke(t167704, NM(411), SITE(104963), t167705, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167706 = S44_71565; ({ const Value t167707[] = {Value(1.2)}; invoke(t167706, NM(859), SITE(104964), t167707, uint32_t(1)); }); })});
(void)({ const bool t167708 = false; set(d_71567, NM(1141), Value(t167708), SITE(104965)); t167708; });
}
}
(void)({ const Value t167709 = TX(509); set(o_71566, NM(361), t167709, SITE(104966)); t167709; });
(void)({ const Value t167710 = ({ 0.0; undefined; }); set(o_71566, NM(84), t167710, SITE(104967)); t167710; });
(void)(co_await Each{({ const Value t167711 = o_71566; ({ const Value t167712[] = {Value((equal(get(o_71566, NM(123), SITE(104968)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t167711, NM(143), SITE(104969), t167712, uint32_t(1)); }); })});
co_return undefined;
}
Value w11423(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11423(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// now 70060
Value w11535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1093), SITE(106548)), NM(219), SITE(106549));
}
// balls 71103
Value w11722(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72690 = c[0]; Value a2_72691 = c[1]; Value x_72692 = c[2]; Value y_72693 = c[3]; Value m3_72694 = c[4]; Value t_72695 = c[5]; 
Value P15_72696 = ({ const Value t171564[] = {K2_72690, a2_72691, x_72692, y_72693, m3_72694}; call(G.pen2_2236, undefined, t171564, uint32_t(5)); });
{ double i_72697 = 0.0;
for (; (i_72697 < 9.0); (i_72697 = (i_72697 + 1.0))) {
(void)({ const Value t171566 = P15_72696; ({ const Value t171567[] = {Value(({ double t171570 = (Jmod((i_72697 * 0.37), 1.0) - 0.5); (t171570 + (({ Value t171569 = ({ const Value t171568[] = {Value((num(get(a2_72691, NM(174), SITE(107964))) / 2.0))}; call(G.clamp8_2218, undefined, t171568, uint32_t(1)); }); (num(t171569) * (i_72697 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t171572 = ({ const Value t171571[] = {Value(0.0), Value((0.5 - num(get(a2_72691, NM(174), SITE(107965)))))}; call(G.max9_2213, undefined, t171571, uint32_t(2)); }); (num(t171572) * i_72697); }) * 0.1))), Value(0.05), ({ const Value t171573[] = {({ Value t171574 = listed({TX(867), TX(891), TX(899)}); element(t171574, Jmod(i_72697, 3.0)); })}; call(t_72695, undefined, t171573, uint32_t(1)); }), Value(false)}; invoke(t171566, NM(349), SITE(107966), t171567, uint32_t(5)); }); });
} }
return undefined;
}
// siren 71263
Value w11740(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72843 = c[0]; Value a2_72844 = c[1]; Value x_72845 = c[2]; Value y_72846 = c[3]; Value m3_72847 = c[4]; 
Value P15_72848 = ({ const Value t171843[] = {K2_72843, a2_72844, x_72845, y_72846, m3_72847}; call(G.pen2_2236, undefined, t171843, uint32_t(5)); }); bool b_72849 = (Jmod((num(get(K2_72843, NM(507), SITE(108119))) * 3.0), 1.0) < 0.5);
for (Walk t171844(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_72849 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t171844.next();) { const Value t171845 = listOf(t171844.now()); Value d_72850 = element(t171845, 0.0); Value q2_72851 = element(t171845, 1.0);
{
(void)({ const Value t171846 = P15_72848; ({ const Value t171847[] = {d_72850, ({ const Value t171848 = get(a2_72844, NM(140), SITE(108120)); truthy(t171848) ? t171848 : Value(1.55); }), Value(0.5), ({ const Value t171849 = K2_72843; ({ const Value t171850[] = {q2_72851, Value(((less(d_72850, Value(0.0), 1) == b_72849) ? 0.3 : 0.08))}; invoke(t171849, NM(479), SITE(108121), t171850, uint32_t(2)); }); }), Value(false)}; invoke(t171846, NM(349), SITE(108122), t171847, uint32_t(5)); }); });
(void)({ const Value t171851 = P15_72848; ({ const Value t171852[] = {d_72850, ({ const Value t171853 = get(a2_72844, NM(140), SITE(108123)); truthy(t171853) ? t171853 : Value(1.55); }), Value(0.09), ({ const Value t171854 = K2_72843; ({ const Value t171855[] = {q2_72851, Value(((less(d_72850, Value(0.0), 1) == b_72849) ? 1.0 : 0.4))}; invoke(t171854, NM(479), SITE(108124), t171855, uint32_t(2)); }); }), Value(false)}; invoke(t171851, NM(349), SITE(108125), t171852, uint32_t(5)); }); });
}
}
return undefined;
}
// tins 72973
Value w11876(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_2476;
}
// dice3 73059
Value w11892(const Call& c) { (void)c;     Value seed2_73290 = c[0]; Value k_73291 = c[1]; 
Box* n3_73292 = box(Value(0.0));
return Value(function(w11893, "", 0, {seed2_73290, k_73291, Value(reinterpret_cast<uint64_t>(n3_73292), 0)}, 2));
}
// cb 73336
Value w11907(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73438 = c[0]; Value seed2_73439 = c[1]; Value r4_73440 = c[2]; Value p_73441 = c[3]; 
Value build9_73442 = ({ const Value t173263 = ({ Value t173261; t173261 = ({ const Value t173262 = p_73441; if (t173262.none()) goto L173260; get(t173262, NM(692), SITE(109075)); }); L173260: t173261; }); truthy(t173263) ? t173263 : Value(0.0); }); Value l_73443 = Value(array()); double foot8_73444 = 0.115;
if (truthy(build9_73442)) {
return ({ const Value t173264[] = {build9_73442, W9_73438, r4_73440, p_73441, l_73443, Value(foot8_73444)}; call(G.cbs_2300, undefined, t173264, uint32_t(6)); });
}
Value age2_73445 = ({ const Value t173268 = ({ Value t173266; t173266 = ({ const Value t173267 = p_73441; if (t173267.none()) goto L173265; get(t173267, NM(1245), SITE(109076)); }); L173265: t173266; }); !t173268.none() ? t173268 : Value(1.0); }); double x_73446 = (num(W9_73438) * num(({ const Value t173269[] = {Value(0.56), Value(0.64)}; call(r4_73440, undefined, t173269, uint32_t(2)); }))); Value k_73447 = (less(age2_73445, Value(0.5), 0) ? ({ const Value t173270[] = {Value(0.7), Value(0.8)}; call(r4_73440, undefined, t173270, uint32_t(2)); }) : Value(0.87)); double wa_73448 = ({ double t173272 = (num(W9_73438) * 0.22); Jmin(t173272, num(({ const Value t173271[] = {Value(0.2), Value(0.28)}; call(r4_73440, undefined, t173271, uint32_t(2)); }))); });
(void)({ const Value t173273[] = {l_73443, r4_73440, Value((x_73446 - (wa_73448 * num(({ const Value t173274[] = {Value(1.5), Value(2.1)}; call(r4_73440, undefined, t173274, uint32_t(2)); }))))), Value((x_73446 + (wa_73448 * num(({ const Value t173275[] = {Value(1.7), Value(2.3)}; call(r4_73440, undefined, t173275, uint32_t(2)); }))))), Value(foot8_73444), ({ const Value t173276[] = {Value(0.05), Value(0.085)}; call(r4_73440, undefined, t173276, uint32_t(2)); }), Value(16.0)}; call(G.bank3_2298, undefined, t173273, uint32_t(7)); });
(void)({ double t173278 = (num(k_73447) - foot8_73444); double t173279 = (3.0 + double(i32((num(call(r4_73440, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t173280 = ({ const Value t173277[] = {Value((-0.1)), Value(0.0)}; call(r4_73440, undefined, t173277, uint32_t(2)); }); f1981(l_73443, r4_73440, x_73446, Value(foot8_73444), Value(t173278), Value(wa_73448), t173279, t173280, W9_73438, Value((less(age2_73445, Value(0.5), 0) ? 0.0 : 2.0))); });
{ double i_73449 = 0.0; double n3_73450 = (2.0 + double(i32((num(call(r4_73440, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_73449 < n3_73450); (i_73449 = (i_73449 + 1.0))) {
{
double u_73451 = (num(({ double t173283 = i_73449; add(Value(t173283), ({ const Value t173282[] = {Value(0.2), Value(0.8)}; call(r4_73440, undefined, t173282, uint32_t(2)); })); })) / n3_73450);
(void)({ double t173290 = ({ double t173287 = ({ double t173285 = (num(k_73447) - foot8_73444); (t173285 * num(({ const Value t173284[] = {Value(0.62), Value(0.16), Value(u_73451)}; call(G.mix3_265, undefined, t173284, uint32_t(3)); }))); }); (t173287 * num(({ const Value t173286[] = {Value(0.8), Value(1.15)}; call(r4_73440, undefined, t173286, uint32_t(2)); }))); }); double t173291 = (wa_73448 * num(({ const Value t173288[] = {Value(0.42), Value(0.22), Value(u_73451)}; call(G.mix3_265, undefined, t173288, uint32_t(3)); }))); f1980(l_73443, r4_73440, Value((x_73446 + (wa_73448 * (1.05 + (1.15 * u_73451))))), Value(foot8_73444), Value(t173290), Value(t173291), Value(1.9), ({ const Value t173289[] = {Value((-0.2)), Value(0.0)}; call(r4_73440, undefined, t173289, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({({ const Value t173292[] = {l_73443, p_73441, Value(x_73446), Value(foot8_73444)}; call(G.grown3_2299, undefined, t173292, uint32_t(4)); }), made(SHAPE(1823), {Value(3.0), Value(7.0), Value(foot8_73444), Value(1.0), Value(function(w11908, "calm", 2, {}, 2))}), made(SHAPE(1831), {Value(foot8_73444), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_73446), Value(wa_73448), k_73447})});
}
// calm 73346
Value w11908(const Call& c) { Globals& G = *now_; (void)c;     Value a2_73452 = c[0]; Value y_73453 = c[1]; 
return ({ const Value t173293[] = {y_73453, Value(0.52), Value(0.74)}; call(G.ease_267, undefined, t173293, uint32_t(3)); });
}
// function 74518
Value w11985(const Call& c) { (void)c;     Value __74042 = c[0]; Value i_74043 = c[1]; 
return Value((Jmod(num(i_74043), 32.0) == 0.0));
}
// when 75929
Value w12052(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74401 = c[0]; 
return Value(({ Value t175609 = ({ const Value t175608[] = {get(q2_74401, NM(268), SITE(110836)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t175608, uint32_t(3)); }); (num(t175609) * (1.0 - (0.7 * num(get(q2_74401, NM(542), SITE(110837)))))); }));
}
// launch 75998
Value w12066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74437 = c[0]; Value k_74438 = c[1]; 
Value R6_74439 = element(G.RATES2_2405, k_74438); Value r4_74440 = get(self, NM(1391), SITE(110942)); Value z_74441 = ({ const Value t175707[] = {element(get(R6_74439, NM(522), SITE(110943)), 0.0), element(get(R6_74439, NM(522), SITE(110944)), 1.0), call(r4_74440, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t175707, uint32_t(3)); }); double m3_74442 = ({ Value t175708 = get(K2_74437, NM(116), SITE(110945)); (num(t175708) / num(add(z_74441, get(K2_74437, NM(517), SITE(110946))))); }); Value L5_74443 = ({ Value t175712 = get(K2_74437, NM(103), SITE(110947)); add(t175712, Value((({ Value t175711 = get(get(K2_74437, NM(488), SITE(110948)), NM(7), SITE(110949)); (num(t175711) - num(({ const Value t175709 = K2_74437; ({ const Value t175710[] = {get(K2_74437, NM(103), SITE(110950)), z_74441}; invoke(t175709, NM(523), SITE(110951), t175710, uint32_t(2)); }); }))); }) / m3_74442))); }); Value Q6_74444 = ({ Value t175716 = get(K2_74437, NM(103), SITE(110952)); add(t175716, Value((({ Value t175715 = get(K2_74437, NM(526), SITE(110953)); (num(t175715) - num(({ const Value t175713 = K2_74437; ({ const Value t175714[] = {get(K2_74437, NM(103), SITE(110954)), z_74441}; invoke(t175713, NM(523), SITE(110955), t175714, uint32_t(2)); }); }))); }) / m3_74442))); }); double W9_74445 = (num(Q6_74444) - num(L5_74443)); double wd_74446 = (less(get(get(K2_74437, NM(504), SITE(110956)), NM(505), SITE(110957)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_74447 = ({ const Value t175717 = get(get(K2_74437, NM(268), SITE(110958)), NM(296), SITE(110959)); truthy(t175717) ? t175717 : Value(0.0); });
if (truthy(({ const Value t175719 = ({ const Value t175718 = get(K2_74437, NM(366), SITE(110960)); !truthy(t175718) ? t175718 : get(R6_74439, NM(1053), SITE(110961)); }); !truthy(t175719) ? t175719 : Value(less(z_74441, Value(45.0), 0)); }))) {
return null;
}
double sp_74448 = ({ double t175720 = Jmax(5.0, std::fabs(num(get(get(K2_74437, NM(504), SITE(110962)), NM(505), SITE(110963))))); (t175720 * num(get(R6_74439, NM(116), SITE(110964)))); });
double rel_74449 = ((wd_74446 * sp_74448) - num(v_74447));
double s2_74450 = ((rel_74449 < 0.0) ? (-1.0) : 1.0);
(void)(rel_74449 = (s2_74450 * num(({ const Value t175721[] = {Value(std::fabs(rel_74449)), Value((W9_74445 / 13.0)), Value((W9_74445 / num(get(R6_74439, NM(807), SITE(110965)))))}; call(G.clamp4_264, undefined, t175721, uint32_t(3)); }))));
Value X_74451 = ((s2_74450 < 0.0) ? add(Q6_74444, Value(3.0)) : Value((num(L5_74443) - 3.0)));
Value e_74452 = made(SHAPE(1860), {k_74438, z_74441, X_74451, add(Value(rel_74449), v_74447), Value(rel_74449), Value(s2_74450), Value(wd_74446), Value(0.0), Value(({ double t175726 = (({ const Value t175722 = self; const Value t175724 = get(t175722, NM(126), SITE(110966)); const double t175725 = (num(t175724) + 1.0); set(t175722, NM(126), Value(t175725), SITE(110967)); t175725; }) * 7.0); (t175726 + double(i32((num(call(r4_74440, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R6_74439, NM(1053), SITE(110970))) ? Value(0.0) : ({ const Value t175727[] = {get(R6_74439, NM(3229), SITE(110968)), get(R6_74439, NM(3230), SITE(110969)), call(r4_74440, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t175727, uint32_t(3)); })), call(r4_74440, undefined, nullptr, uint32_t(0)), Value(({ double t175728 = (less(call(r4_74440, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t175728 * (1.5 + (3.0 * num(call(r4_74440, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t175729 = get(self, NM(117), SITE(110971)); ({ const Value t175730[] = {e_74452}; invoke(t175729, NM(2), SITE(110972), t175730, uint32_t(1)); }); });
return e_74452;
}
// draw 76329
Value w12090(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K2_74572 = c.fn->held_()[0]; const Value y_74577 = c.fn->held_()[1]; const Value x_74578 = c.fn->held_()[2]; const double m3_74579 = num(c.fn->held_()[3]);   
return ({ const Value t176221 = self; ({ const Value t176222[] = {K2_74572, y_74577, x_74578, Value(m3_74579)}; invoke(t176221, NM(3234), SITE(111323), t176222, uint32_t(4)); }); });
}
// beat 76681
Value w12115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_74695 = c[0]; Value t176745 = c[1]; if (t176745.undef()) t176745 = Value(0.0); Value id_74696 = t176745; 
Value r4_74697 = get(here3_74695, NM(542), SITE(111708));
(void)({ const Value t176747 = self; Value t176746 = get(t176747, NM(1913), SITE(111709)); if (t176746.none()) { t176746 = Value(0.0); set(t176747, NM(1913), t176746, SITE(111710)); } t176746; });
return ({ double t176751 = ({ Value t176749 = get(self, NM(1913), SITE(111711)); (num(t176749) * (0.9 + (0.2 * num(({ const Value t176748[] = {id_74696, Value(72.0)}; call(G.hash_268, undefined, t176748, uint32_t(2)); }))))); }); add(Value(t176751), ({ const Value t176750[] = {id_74696, Value(73.0)}; call(G.hash_268, undefined, t176750, uint32_t(2)); })); });
}
// shelter 76708
Value w12118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74712 = c[0]; Value out10_74713 = c[1]; 
const Value t176779 = K2_74712; needObject(t176779); Value here3_74714 = get(t176779, NM(504), SITE(111731)); Value time_74715 = get(t176779, NM(507), SITE(111732)); Value near14_74716 = get(t176779, NM(450), SITE(111733)); Value q2_74717 = ({ const Value t176782 = get(self, NM(779), SITE(111734)); truthy(t176782) ? t176782 : ({ const Value t176780 = self; ({ const Value t176781[] = {here3_74714}; invoke(t176780, NM(754), SITE(111735), t176781, uint32_t(1)); }); }); }); Value st6_74718 = ({ const Value t176783 = near14_74716; ({ const Value t176784[] = {Value(function(w12119, "", 1, {K2_74712}, 2))}; invoke(t176783, NM(208), SITE(111736), t176784, uint32_t(1)); }); }); double wet7_74719 = ({ Value t176785 = get(q2_74717, NM(542), SITE(111737)); Jmax(num(t176785), (0.8 * num(get(here3_74714, NM(1376), SITE(111738))))); });
(void)({ const Value t176788 = ({ const Value t176786 = get(self, NM(293), SITE(111739)); ({ const Value t176787[] = {Value(function(w12120, "", 1, {time_74715}, 2))}; invoke(t176786, NM(70), SITE(111740), t176787, uint32_t(1)); }); }); set(self, NM(293), t176788, SITE(111741)); t176788; });
if (truthy(({ const Value t176791 = ({ const Value t176789 = st6_74718; !truthy(t176789) ? t176789 : Value((wet7_74719 > 0.28)); }); !truthy(t176791) ? t176791 : Value(!({ Value t176790 = get(self, NM(3239), SITE(111742)); less(t176790, add(time_74715, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(3239), SITE(111743)), time_74715, 1)) {
{
Value r4_74722 = get(self, NM(1391), SITE(111744)); bool first4_74723 = (({ Value t176792 = get(self, NM(3239), SITE(111745)); equal(t176792, ({ 0.0; undefined; })); }) || ((num(time_74715) - num(get(self, NM(3239), SITE(111746)))) > 60.0));
(void)({ const Value t176794 = ({ Value t176793 = add(time_74715, Value(7.0)); add(t176793, Value((26.0 * num(call(r4_74722, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(3239), t176794, SITE(111747)); t176794; });
if ((!first4_74723 || less(call(r4_74722, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side8_74724 = (less(call(r4_74722, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door5_74725 = ({ Value t176799 = get(st6_74718, NM(103), SITE(111748)); add(t176799, ({ const Value t176798 = ({ Value t176796; t176796 = ({ const Value t176797 = get(get(get(self, NM(4), SITE(111749)), NM(104), SITE(111750)), NM(756), SITE(111751)); if (t176797.none()) goto L176795; get(t176797, NM(1083), SITE(111752)); }); L176795: t176796; }); !t176798.none() ? t176798 : Value(3.2); })); }); double edge8_74726 = ((side8_74724 < 0.0) ? (num(door5_74725) - num(get(K2_74712, NM(613), SITE(111753)))) : (num(get(K2_74712, NM(614), SITE(111754))) - num(door5_74725))); double a2_74727 = ({ double t176800 = (27.0 + (8.0 * num(call(r4_74722, undefined, nullptr, uint32_t(0))))); Jmax(t176800, ((edge8_74726 + 3.0) + (3.0 * num(call(r4_74722, undefined, nullptr, uint32_t(0)))))); });
if ((a2_74727 < 75.0)) {
(void)({ const Value t176801 = get(self, NM(293), SITE(111755)); ({ const Value t176802[] = {made(SHAPE(1865), {door5_74725, time_74715, Value(side8_74724), Value((a2_74727 / 3.6)), Value(a2_74727), Value(double(i32((num(call(r4_74722, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r4_74722, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t176801, NM(2), SITE(111756), t176802, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st6_74718)) {
(void)({ const Value t176803 = ({ 0.0; undefined; }); set(self, NM(3239), t176803, SITE(111757)); t176803; });
}
}
for (Walk t176804(get(self, NM(293), SITE(111758))); t176804.next();) { Value e_74728 = t176804.now();
{
double v_74729 = 3.6; Value X_74730 = ({ Value t176807 = get(e_74728, NM(103), SITE(111759)); add(t176807, Value(({ Value t176806 = get(e_74728, NM(271), SITE(111760)); (num(t176806) * Jmax(0.0, ({ Value t176805 = get(e_74728, NM(60), SITE(111761)); (num(t176805) - (v_74729 * (num(time_74715) - num(get(e_74728, NM(1246), SITE(111762)))))); }))); }))); });
double left_74731 = ({ Value t176808 = get(e_74728, NM(807), SITE(111763)); (num(t176808) - (num(time_74715) - num(get(e_74728, NM(1246), SITE(111764))))); });
if ((left_74731 <= 0.0)) {
continue;
}
(void)({ const Value t176809 = out10_74713; ({ const Value t176810[] = {listed({get(e_74728, NM(522), SITE(111765)), Value(function(w12121, "", 0, {K2_74712, Value(left_74731), X_74730, e_74728, time_74715, here3_74714, self}, 2))})}; invoke(t176809, NM(2), SITE(111766), t176810, uint32_t(1)); }); });
}
}
return undefined;
}
// function 76755
Value w12123(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K2_74738 = c.fn->held_()[0]; const Value z_74745 = c.fn->held_()[1]; const Value here3_74740 = c.fn->held_()[2]; const double X_74744 = num(c.fn->held_()[3]); const Value S44_74742 = c.fn->held_()[4]; Box* i_74743 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_74746 = ({ Value t176855 = get(K2_74738, NM(116), SITE(111825)); (num(t176855) / num(add(z_74745, get(K2_74738, NM(517), SITE(111826))))); }); const Value t176856 = K2_74738; needObject(t176856); Value c2_74747 = get(t176856, NM(186), SITE(111827));
(void)({ const Value t176857 = c2_74747; invoke(t176857, NM(35), SITE(111828), nullptr, uint32_t(0)); });
(void)({ const Value t176859 = ({ const Value t176858[] = {get(here3_74740, NM(2954), SITE(111829)), Value(1.4), Value(2.4)}; call(G.ease_267, undefined, t176858, uint32_t(3)); }); set(c2_74747, NM(30), t176859, SITE(111830)); t176859; });
(void)({ const Value t176860 = c2_74747; ({ const Value t176861[] = {({ const Value t176862 = K2_74738; ({ const Value t176863[] = {Value(X_74744), z_74745}; invoke(t176862, NM(523), SITE(111831), t176863, uint32_t(2)); }); }), ({ const Value t176864 = K2_74738; ({ const Value t176865[] = {({ const Value t176866 = get(self, NM(4), SITE(111832)); ({ const Value t176867[] = {Value(X_74744)}; invoke(t176866, NM(42), SITE(111833), t176867, uint32_t(1)); }); }), z_74745}; invoke(t176864, NM(524), SITE(111834), t176865, uint32_t(2)); }); })}; invoke(t176860, NM(187), SITE(111835), t176861, uint32_t(2)); }); });
(void)({ const Value t176868 = c2_74747; ({ const Value t176869[] = {Value(m3_74746), Value((-m3_74746))}; invoke(t176868, NM(188), SITE(111836), t176869, uint32_t(2)); }); });
(void)({ const double t176870 = (0.9 / m3_74746); set(c2_74747, NM(290), Value(t176870), SITE(111837)); t176870; });
(void)({ const Value t176872 = ({ const Value t176871 = TX(225); set(c2_74747, NM(325), t176871, SITE(111838)); t176871; }); set(c2_74747, NM(303), t176872, SITE(111839)); t176872; });
(void)({ const Value t176873 = get(K2_74738, NM(190), SITE(111840)); set(c2_74747, NM(289), t176873, SITE(111841)); t176873; });
(void)({ const Value t176874 = self; ({ const Value t176875[] = {c2_74747, Value(function(w12124, "", 2, {K2_74738, z_74745, self}, 2)), ({ const Value t176876[] = {S44_74742, Value(1342.0), i_74743->v}; call(G.hash_268, undefined, t176876, uint32_t(3)); }), Value(1.0)}; invoke(t176874, NM(2440), SITE(111842), t176875, uint32_t(4)); }); });
(void)({ const Value t176877 = c2_74747; invoke(t176877, NM(40), SITE(111843), nullptr, uint32_t(0)); });
return undefined;
}
// front 77530
Value w12187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75362 = c[0]; Value A3_75363 = c[1]; 
(void)({ const Value t178067 = self; ({ const Value t178068[] = {K2_75362}; invoke(t178067, NM(256), SITE(112866), t178068, uint32_t(1)); }); });
Value wipe3_75364 = get(get(K2_75362, NM(268), SITE(112867)), NM(180), SITE(112868));
if (truthy(({ const bool t178070 = ({ Value t178069 = get(get(K2_75362, NM(268), SITE(112869)), NM(83), SITE(112870)); !equal(t178069, ({ 0.0; undefined; })); }); !t178070 ? Value(t178070) : (truthy(wipe3_75364) ? get(wipe3_75364, NM(1136), SITE(112871)) : Value((!truthy(get(get(K2_75362, NM(504), SITE(112872)), NM(695), SITE(112873))) && less(get(get(K2_75362, NM(504), SITE(112874)), NM(542), SITE(112875)), Value(0.03), 1)))); }))) {
{
Value g_75386 = ({ const Value t178071 = self; ({ const Value t178072[] = {made(SHAPE(1868), {Value(true), get(get(K2_75362, NM(268), SITE(112876)), NM(83), SITE(112877))})}; invoke(t178071, NM(228), SITE(112878), t178072, uint32_t(1)); }); });
if (truthy(({ Value t178074; t178074 = ({ const Value t178075 = g_75386; if (t178075.none()) goto L178073; get(t178075, NM(4), SITE(112879)); }); L178073: t178074; }))) {
{
const Value t178076 = K2_75362; needObject(t178076); Value c3_75387 = get(t178076, NM(186), SITE(112880)); Value H7_75388 = get(get(self, NM(4), SITE(112881)), NM(42), SITE(112882));
(void)({ const Value t178077 = c3_75387; invoke(t178077, NM(35), SITE(112883), nullptr, uint32_t(0)); });
(void)({ const Value t178078 = c3_75387; ({ const Value t178079[] = {get(A3_75363, NM(1292), SITE(112884)), get(A3_75363, NM(1627), SITE(112885))}; invoke(t178078, NM(187), SITE(112886), t178079, uint32_t(2)); }); });
(void)({ const Value t178080 = c3_75387; ({ const Value t178081[] = {Value((-std::atan((({ Value t178084 = ({ const Value t178082[] = {add(get(K2_75362, NM(1077), SITE(112887)), Value(1.3))}; call(H7_75388, undefined, t178082, uint32_t(1)); }); (num(t178084) - num(({ const Value t178083[] = {Value((num(get(K2_75362, NM(1077), SITE(112888))) - 1.3))}; call(H7_75388, undefined, t178083, uint32_t(1)); }))); }) / 2.6))))}; invoke(t178080, NM(279), SITE(112889), t178081, uint32_t(1)); }); });
(void)({ const Value t178085 = get(self, NM(110), SITE(112890)); ({ const Value t178086[] = {K2_75362, get(g_75386, NM(4), SITE(112891)), get(A3_75363, NM(1077), SITE(112892)), (truthy(wipe3_75364) ? get(wipe3_75364, NM(81), SITE(112893)) : Value((0.5 + (0.5 * std::sin(({ Value t178089 = ({ const Value t178087 = get(self, NM(110), SITE(112894)); ({ const Value t178088[] = {get(K2_75362, NM(504), SITE(112895))}; invoke(t178087, NM(1054), SITE(112896), t178088, uint32_t(1)); }); }); (num(t178089) * G.TAU28_2413); })))))), (truthy(wipe3_75364) ? Value(1.0) : ({ const Value t178090[] = {get(get(K2_75362, NM(504), SITE(112897)), NM(542), SITE(112898)), Value(0.03), Value(0.1)}; call(G.ease_267, undefined, t178090, uint32_t(3)); }))}; invoke(t178085, NM(3238), SITE(112899), t178086, uint32_t(5)); }); });
(void)({ const Value t178091 = c3_75387; invoke(t178091, NM(40), SITE(112900), nullptr, uint32_t(0)); });
}
}
}
}
const Value t178092 = K2_75362; needObject(t178092); Value c2_75365 = get(t178092, NM(186), SITE(112901)); Value box11_75366 = get(t178092, NM(488), SITE(112902)); Value t178093 = get(t178092, NM(4), SITE(112903)); if (t178093.undef()) t178093 = get(box11_75366, NM(4), SITE(112904)); Value w_75367 = t178093; Value right3_75368 = get(t178092, NM(526), SITE(112905)); Value css12_75369 = get(t178092, NM(479), SITE(112906)); Value mixc18_75370 = get(t178092, NM(480), SITE(112907)); Value L5_75371 = get(t178092, NM(207), SITE(112908)); Value here3_75372 = get(t178092, NM(504), SITE(112909)); Value f3_75373 = get(t178092, NM(116), SITE(112910)); Value dz_75374 = get(t178092, NM(517), SITE(112911)); Value time_75375 = get(t178092, NM(507), SITE(112912)); Value WHITE36_75376 = get(t178092, NM(1234), SITE(112913)); Value LAMP11_75377 = get(t178092, NM(1451), SITE(112914)); Value PX_75378 = get(t178092, NM(523), SITE(112915)); Value PY_75379 = get(t178092, NM(524), SITE(112916)); Value world_75380 = get(t178092, NM(515), SITE(112917)); Value bot_75381 = get(t178092, NM(521), SITE(112918)); Value yh_75382 = get(t178092, NM(872), SITE(112919)); Value h4_75383 = get(box11_75366, NM(140), SITE(112920)); Value W_2_75384 = get(box11_75366, NM(4), SITE(112921));
(void)({ w_75367; undefined; });
(void)({ const Value t178094 = self; ({ const Value t178095[] = {K2_75362, A3_75363}; invoke(t178094, NM(3249), SITE(112922), t178095, uint32_t(2)); }); });
Value V5_75385 = get(here3_75372, NM(730), SITE(112923));
if ((less(V5_75385, Value(1500.0), 0) && !truthy(get(here3_75372, NM(695), SITE(112924))))) {
{
Value k_75389 = ({ const Value t178096[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V5_75385)))))}; call(G.clamp4_264, undefined, t178096, uint32_t(1)); }); Value col_75390 = get(L5_75371, NM(506), SITE(112925));
Value g_75391 = ({ const Value t178097 = c2_75365; ({ const Value t178098[] = {get(box11_75366, NM(7), SITE(112926)), Value(0.0), right3_75368, Value(0.0)}; invoke(t178097, NM(301), SITE(112927), t178098, uint32_t(4)); }); });
Value near14_75392 = ({ const Value t178099[] = {Value((({ Value t178100 = get(A3_75363, NM(1292), SITE(112928)); (num(t178100) - num(get(box11_75366, NM(7), SITE(112929)))); }) / num(W_2_75384))), Value(0.1), Value(0.9)}; call(G.clamp4_264, undefined, t178099, uint32_t(3)); });
(void)({ const Value t178101 = g_75391; ({ const Value t178102[] = {Value(0.0), ({ const Value t178103[] = {col_75390, Value((0.62 * num(k_75389)))}; call(css12_75369, undefined, t178103, uint32_t(2)); })}; invoke(t178101, NM(45), SITE(112930), t178102, uint32_t(2)); }); });
(void)({ const Value t178104 = g_75391; ({ const Value t178105[] = {Value(Jmax(0.0, (num(near14_75392) - 0.22))), ({ const Value t178106[] = {col_75390, Value((0.3 * num(k_75389)))}; call(css12_75369, undefined, t178106, uint32_t(2)); })}; invoke(t178104, NM(45), SITE(112931), t178105, uint32_t(2)); }); });
(void)({ const Value t178107 = g_75391; ({ const Value t178108[] = {near14_75392, ({ const Value t178109[] = {col_75390, Value((0.16 * num(k_75389)))}; call(css12_75369, undefined, t178109, uint32_t(2)); })}; invoke(t178107, NM(45), SITE(112932), t178108, uint32_t(2)); }); });
(void)({ const Value t178110 = g_75391; ({ const Value t178111[] = {Value(Jmin(1.0, num(add(near14_75392, Value(0.28))))), ({ const Value t178112[] = {col_75390, Value((0.36 * num(k_75389)))}; call(css12_75369, undefined, t178112, uint32_t(2)); })}; invoke(t178110, NM(45), SITE(112933), t178111, uint32_t(2)); }); });
(void)({ const Value t178113 = g_75391; ({ const Value t178114[] = {Value(1.0), ({ const Value t178115[] = {col_75390, Value((0.74 * num(k_75389)))}; call(css12_75369, undefined, t178115, uint32_t(2)); })}; invoke(t178113, NM(45), SITE(112934), t178114, uint32_t(2)); }); });
(void)({ const Value t178116 = g_75391; set(c2_75365, NM(27), t178116, SITE(112935)); t178116; });
(void)({ const Value t178117 = c2_75365; ({ const Value t178118[] = {get(box11_75366, NM(7), SITE(112936)), get(box11_75366, NM(8), SITE(112937)), W_2_75384, h4_75383}; invoke(t178117, NM(46), SITE(112938), t178118, uint32_t(4)); }); });
if (less(get(here3_75372, NM(915), SITE(112939)), Value(0.05), 1)) {
{
Value y_75393 = ({ const Value t178119 = get(K2_75362, NM(521), SITE(112940)); !t178119.none() ? t178119 : add(get(box11_75366, NM(8), SITE(112941)), h4_75383); }); Value y02_75394 = ({ const Value t178120[] = {get(here3_75372, NM(42), SITE(112942)), Value(27.5)}; call(PY_75379, undefined, t178120, uint32_t(2)); });
(void)({ const Value t178124 = ({ const Value t178121[] = {({ const Value t178122 = L5_75371; ({ const Value t178123[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t178122, NM(193), SITE(112943), t178123, uint32_t(1)); }); }), Value((0.34 * num(get(here3_75372, NM(915), SITE(112944)))))}; call(css12_75369, undefined, t178121, uint32_t(2)); }); set(c2_75365, NM(27), t178124, SITE(112945)); t178124; });
(void)({ const Value t178125 = c2_75365; ({ const Value t178126[] = {get(box11_75366, NM(7), SITE(112946)), y02_75394, W_2_75384, Value(Jmax(0.0, (num(add(get(box11_75366, NM(8), SITE(112947)), h4_75383)) - num(y02_75394))))}; invoke(t178125, NM(46), SITE(112948), t178126, uint32_t(4)); }); });
(void)({ y_75393; undefined; });
}
}
if ((less(get(here3_75372, NM(1255), SITE(112949)), Value(0.2), 1) || less(get(here3_75372, NM(564), SITE(112950)), Value(0.1), 1))) {
{
Value lump2_75395 = (less(get(here3_75372, NM(564), SITE(112953)), Value(0.1), 1) ? get(here3_75372, NM(564), SITE(112951)) : ({ const Value t178127[] = {get(here3_75372, NM(1255), SITE(112952)), Value(0.2), Value(0.8)}; call(G.ease_267, undefined, t178127, uint32_t(3)); })); Value col2_75396 = ({ const Value t178128[] = {get(L5_75371, NM(506), SITE(112954)), (less(get(here3_75372, NM(564), SITE(112956)), Value(0.1), 1) ? get(L5_75371, NM(13), SITE(112955)) : WHITE36_75376), Value((less(get(here3_75372, NM(564), SITE(112958)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L5_75371, NM(502), SITE(112957))))))}; call(mixc18_75370, undefined, t178128, uint32_t(3)); });
{ double i_75397 = 0.0;
for (; (i_75397 < 7.0); (i_75397 = (i_75397 + 1.0))) {
{
double G23_75398 = (80.0 + (50.0 * num(({ const Value t178130[] = {Value(26.0), Value(i_75397)}; call(G.hash_268, undefined, t178130, uint32_t(2)); })))); const Value t178135 = listOf(({ const Value t178131[] = {({ const Value t178132[] = {Value(22.0), Value(i_75397)}; call(G.hash_268, undefined, t178132, uint32_t(2)); }), Value(G23_75398), Value(({ Value t178134 = ({ Value t178133 = get(self, NM(103), SITE(112959)); add(t178133, Value((num(get(self, NM(1308), SITE(112960))) * 0.6))); }); (num(t178134) - (num(time_75375) * 0.4)); }))}; call(G.pass_2410, undefined, t178131, uint32_t(3)); })); Value d_75399 = element(t178135, 0.0); Value j_75400 = element(t178135, 1.0); double X_75401 = ((num(d_75399) - (G23_75398 / 2.0)) + 12.0); double z_75402 = (15.0 + (26.0 * num(({ const Value t178136[] = {Value(21.0), Value(i_75397), j_75400}; call(G.hash_268, undefined, t178136, uint32_t(3)); })))); double m3_75403 = (num(f3_75373) / num(add(Value(z_75402), dz_75374))); Value x_75404 = add(get(A3_75363, NM(1292), SITE(112961)), Value((X_75401 * m3_75403))); Value y_75405 = ({ const Value t178137[] = {({ Value t178139 = add(get(here3_75372, NM(42), SITE(112962)), Value(1.2)); add(t178139, Value((2.6 * num(({ const Value t178138[] = {Value(23.0), Value(i_75397), j_75400}; call(G.hash_268, undefined, t178138, uint32_t(3)); }))))); }), Value(z_75402)}; call(PY_75379, undefined, t178137, uint32_t(2)); });
(void)({ double t178142 = ((12.0 + (18.0 * num(({ const Value t178140[] = {Value(24.0), Value(i_75397), j_75400}; call(G.hash_268, undefined, t178140, uint32_t(3)); })))) * m3_75403); double t178143 = ((1.4 + (2.6 * num(({ const Value t178141[] = {Value(25.0), Value(i_75397), j_75400}; call(G.hash_268, undefined, t178141, uint32_t(3)); })))) * m3_75403); f2046(c2_75365, x_75404, y_75405, Value(t178142), Value(t178143), col2_75396, Value((0.3 * num(lump2_75395)))); });
}
} }
}
}
if (truthy(({ const Value t178144 = get(A3_75363, NM(197), SITE(112963)); !truthy(t178144) ? t178144 : Value(!truthy(get(K2_75362, NM(1599), SITE(112964)))); }))) {
{
Value x_75406 = ({ Value t178146 = get(A3_75363, NM(1292), SITE(112965)); add(t178146, Value(({ double t178145 = (num(get(A3_75363, NM(85), SITE(112966))) * 0.48); (t178145 * num(get(A3_75363, NM(1077), SITE(112967)))); }))); }); double y_75407 = ({ Value t178147 = get(A3_75363, NM(1627), SITE(112968)); (num(t178147) - (0.7 * num(get(A3_75363, NM(1077), SITE(112969))))); });
(void)({ Value t178149 = add(x_75406, Value((1.2 * num(get(A3_75363, NM(1077), SITE(112970)))))); double t178150 = (3.4 * num(get(A3_75363, NM(1077), SITE(112971)))); double t178151 = (1.8 * num(get(A3_75363, NM(1077), SITE(112972)))); f2046(c2_75365, t178149, Value(y_75407), Value(t178150), Value(t178151), LAMP11_75377, Value(({ double t178148 = (0.5 * num(k_75389)); (t178148 * (0.35 + (0.65 * num(get(L5_75371, NM(65), SITE(112973)))))); }))); });
for (Walk t178152(get(A3_75363, NM(1195), SITE(112974))); t178152.next();) { Value o_75408 = t178152.now();
if ((less(get(o_75408, NM(370), SITE(112975)), Value(0.0), 0) && !truthy(get(o_75408, NM(442), SITE(112976))))) {
{
Value z_75409 = ({ const Value t178153 = A3_75363; ({ const Value t178154[] = {o_75408}; invoke(t178153, NM(1525), SITE(112977), t178154, uint32_t(1)); }); }); double m3_75410 = (num(f3_75373) / num(add(z_75409, dz_75374)));
(void)({ Value t178161 = ({ const Value t178155[] = {Value(({ Value t178156 = get(o_75408, NM(103), SITE(112978)); (num(t178156) - (num(get(o_75408, NM(85), SITE(112979))) * 0.5)); })), z_75409}; call(PX_75378, undefined, t178155, uint32_t(2)); }); Value t178162 = ({ const Value t178157[] = {add(({ const Value t178158 = world_75380; ({ const Value t178159[] = {get(o_75408, NM(103), SITE(112980))}; invoke(t178158, NM(42), SITE(112981), t178159, uint32_t(1)); }); }), Value(0.7)), z_75409}; call(PY_75379, undefined, t178157, uint32_t(2)); }); f2046(c2_75365, t178161, t178162, Value((3.2 * m3_75410)), Value((2.0 * m3_75410)), LAMP11_75377, Value(({ double t178160 = (0.55 * num(k_75389)); (t178160 * (0.35 + (0.65 * num(get(L5_75371, NM(65), SITE(112982)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_75372, NM(695), SITE(112983)))) {
{
if (less(get(here3_75372, NM(542), SITE(112984)), Value(0.015), 1)) {
(void)({ const Value t178163 = self; ({ const Value t178164[] = {K2_75362, A3_75363}; invoke(t178163, NM(1983), SITE(112985), t178164, uint32_t(2)); }); });
}
if (less(get(here3_75372, NM(1376), SITE(112986)), Value(0.03), 1)) {
(void)({ const Value t178165 = self; ({ const Value t178166[] = {K2_75362, A3_75363}; invoke(t178165, NM(2953), SITE(112987), t178166, uint32_t(2)); }); });
}
if (less(get(here3_75372, NM(564), SITE(112988)), Value(0.06), 1)) {
(void)({ const Value t178167 = self; ({ const Value t178168[] = {K2_75362}; invoke(t178167, NM(3250), SITE(112989), t178168, uint32_t(1)); }); });
}
(void)({ const Value t178169 = self; ({ const Value t178170[] = {K2_75362, A3_75363}; invoke(t178169, NM(3251), SITE(112990), t178170, uint32_t(2)); }); });
}
}
return undefined;
}
// more 77593
Value w12193(const Call& c) { (void)c;   const Value box11_75412 = c.fn->held_()[0]; const Value f3_75413 = c.fn->held_()[1]; const double E2_75418 = num(c.fn->held_()[2]);  Value z_75433 = c[0]; 
return Value(({ double t178180 = ({ double t178178 = f12189(z_75433, box11_75412, E2_75418, f3_75413); (t178178 * f12190(z_75433, box11_75412, E2_75418, f3_75413)); }); (t178180 / ({ double t178179 = (((num(get(box11_75412, NM(4), SITE(113005))) * num(z_75433)) / num(f3_75413)) + 6.0); (t178179 * (((num(get(box11_75412, NM(140), SITE(113006))) * num(z_75433)) / num(f3_75413)) + 4.0)); })); }));
}
// function 78613
Value w12288(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76061 = c.fn->held_()[0]; const Value f3_76062 = c.fn->held_()[1]; const Value d_76063 = c.fn->held_()[2]; const Value w_76064 = c.fn->held_()[3];  Value p2_76075 = c[0]; 
return ({ const Value t179546[] = {p2_76075, s2_76061, f3_76062, d_76063, w_76064}; call(G.head3_2480, undefined, t179546, uint32_t(5)); });
}
// warbird 78877
Value w12328(const Call& c) { (void)c;     Value p_76157 = c[0]; Value G23_76158 = c[1]; Value t179743 = c[2]; if (t179743.undef()) t179743 = Value(0.0); Value pitch_76159 = t179743; Value t179744 = c[3]; if (t179744.undef()) t179744 = Value(0.0); Value j_76160 = t179744; Value t179745 = c[4]; if (t179745.undef()) t179745 = Value(object()); Value o_76161 = t179745; 
return ({ const Value t179746 = p_76157; ({ const Value t179747[] = {Value(0.0), get(G23_76158, NM(61), SITE(113962)), Value(function(w12329, "", 1, {G23_76158, j_76160, o_76161}, 2)), pitch_76159}; invoke(t179746, NM(638), SITE(113963), t179747, uint32_t(4)); }); });
}
// landOf 82147
Value w12555(const Call& c) { Globals& G = *now_; (void)c;     Value w_77368 = c[0]; 
Box* l_77369 = box(({ const Value t182073 = G.lands_2690; ({ const Value t182074[] = {w_77368}; invoke(t182073, NM(75), SITE(115397), t182074, uint32_t(1)); }); }));
if (!truthy(l_77369->v)) {
{
(void)({ const Value t182075 = G.lands_2690; ({ const Value t182076[] = {w_77368, (l_77369->v = ({ const Value t182077[] = {w_77368}; construct(G.Land_2665, t182077, uint32_t(1)); }))}; invoke(t182075, NM(76), SITE(115398), t182076, uint32_t(2)); }); });
(void)({ Value t182080 = l_77369->v; ({ const Value t182079 = ({ const Value t182078[] = {w_77368}; construct(G.Traffic_1866, t182078, uint32_t(1)); }); set(t182080, NM(843), t182079, SITE(115399)); t182079; }); });
(void)({ Value t182086 = l_77369->v; ({ const Value t182085 = ({ Value t182084 = get(l_77369->v, NM(843), SITE(115401)); ({ const Value t182083 = ({ const Value t182082 = ({ const Value t182081[] = {w_77368, l_77369->v}; construct(G.Roadside_1523, t182081, uint32_t(2)); }); set(w_77368, NM(518), t182082, SITE(115400)); t182082; }); set(t182084, NM(518), t182083, SITE(115402)); t182083; }); }); set(t182086, NM(271), t182085, SITE(115403)); t182085; }); });
(void)({ Value t182089 = l_77369->v; ({ const Value t182088 = ({ const Value t182087[] = {w_77368}; construct(G.Guests_2125, t182087, uint32_t(1)); }); set(t182089, NM(1524), t182088, SITE(115404)); t182088; }); });
(void)({ Value t182091 = get(l_77369->v, NM(1524), SITE(115406)); ({ const Value t182090 = get(l_77369->v, NM(843), SITE(115405)); set(t182091, NM(670), t182090, SITE(115407)); t182090; }); });
(void)({ Value t182093 = get(l_77369->v, NM(1524), SITE(115408)); ({ const Value t182092 = Value(function(w12556, "", 2, {Value(reinterpret_cast<uint64_t>(l_77369), 0)}, 2)); set(t182093, NM(1028), t182092, SITE(115409)); t182092; }); });
(void)({ Value t182096 = l_77369->v; ({ const Value t182095 = ({ const Value t182094[] = {w_77368, get(l_77369->v, NM(1524), SITE(115410))}; construct(G.Life_2231, t182094, uint32_t(2)); }); set(t182096, NM(1093), t182095, SITE(115411)); t182095; }); });
(void)({ Value t182099 = l_77369->v; ({ const Value t182098 = ({ const Value t182097[] = {w_77368}; construct(G.Air_2241, t182097, uint32_t(1)); }); set(t182099, NM(732), t182098, SITE(115412)); t182098; }); });
(void)({ const Value t182101 = ({ const Value t182100[] = {w_77368}; construct(G.Herds_2270, t182100, uint32_t(1)); }); set(w_77368, NM(1515), t182101, SITE(115413)); t182101; });
(void)({ Value t182103 = get(w_77368, NM(1515), SITE(115414)); ({ const Value t182102 = Value(function(w12557, "", 2, {Value(reinterpret_cast<uint64_t>(l_77369), 0)}, 2)); set(t182103, NM(568), t182102, SITE(115415)); t182102; }); });
(void)({ const Value t182104 = Value(function(w12558, "", 2, {w_77368}, 2)); set(w_77368, NM(3008), t182104, SITE(115416)); t182104; });
(void)({ Value t182106 = l_77369->v; ({ const Value t182105 = Value(array()); set(t182106, NM(1457), t182105, SITE(115417)); t182105; }); });
(void)({ Value t182108 = l_77369->v; ({ const Value t182107 = construct(global(NM(653), SITE(115418)), nullptr, uint32_t(0)); set(t182108, NM(1481), t182107, SITE(115419)); t182107; }); });
(void)({ Value t182110 = l_77369->v; ({ const Value t182109 = construct(G.Lamp_2627, nullptr, uint32_t(0)); set(t182110, NM(133), t182109, SITE(115420)); t182109; }); });
(void)({ Value t182112 = l_77369->v; ({ const Value t182111 = construct(G.Eye_2622, nullptr, uint32_t(0)); set(t182112, NM(287), t182111, SITE(115421)); t182111; }); });
Value a2_77370 = get(w_77368, NM(104), SITE(115422));
(void)({ Value t182115 = l_77369->v; ({ const Value t182114 = ({ Obj* t182113 = object(2); copyInto(t182113, G.LEAF_2662); copyInto(t182113, get(a2_77370, NM(1082), SITE(115423))); Value{t182113}; }); set(t182115, NM(1082), t182114, SITE(115424)); t182114; }); });
if (!truthy(get(a2_77370, NM(1079), SITE(115425)))) {
(void)({ const Value t182117 = ({ Obj* t182116 = object(2); copyInto(t182116, G.STEM_2673); copyInto(t182116, get(a2_77370, NM(1117), SITE(115426))); Value{t182116}; }); set(a2_77370, NM(1117), t182117, SITE(115427)); t182117; });
}
(void)({ Value t182120 = l_77369->v; ({ const Value t182119 = ({ Obj* t182118 = object(2); copyInto(t182118, G.GOLD4_2663); copyInto(t182118, get(a2_77370, NM(1116), SITE(115428))); Value{t182118}; }); set(t182120, NM(1116), t182119, SITE(115429)); t182119; }); });
(void)({ Value t182123 = l_77369->v; ({ const Value t182122 = ({ Obj* t182121 = object(2); copyInto(t182121, G.MAT_2660); copyInto(t182121, get(a2_77370, NM(484), SITE(115430))); Value{t182121}; }); set(t182123, NM(484), t182122, SITE(115431)); t182122; }); });
if (truthy(get(a2_77370, NM(3284), SITE(115432)))) {
for (Keys t182124(get(a2_77370, NM(3284), SITE(115433))); t182124.next();) { Value k_77377 = t182124.now();
(void)({ const Value t182126 = G.SHAPES2_2685; const Value t182127 = k_77377; Value t182125 = element(t182126, t182127); if (!truthy(t182125)) { t182125 = ({ const Value t182128[] = {({ const Value t182129 = get(a2_77370, NM(3284), SITE(115434)); const Value t182130 = element(t182129, k_77377); ({ const Value t182131[] = {G.set3_2684, G.hash_268, G.SHAPES2_2685}; call(t182130, t182129, t182131, uint32_t(3)); }); })}; call(G.alike_2681, undefined, t182128, uint32_t(1)); }); put(t182126, t182127, t182125); } t182125; });
}
}
if (truthy(({ Value t182133; t182133 = ({ const Value t182134 = get(a2_77370, NM(1566), SITE(115435)); if (t182134.none()) goto L182132; get(t182134, NM(3284), SITE(115436)); }); L182132: t182133; }))) {
(void)({ const Value t182135[] = {get(get(a2_77370, NM(1566), SITE(115437)), NM(3284), SITE(115438))}; call(G.things3_1874, undefined, t182135, uint32_t(1)); });
}
}
}
return l_77369->v;
}
// at19 87844
Value f12622(double u_77902, Value i_77888, double z1_77895, Value K2_77887, Value s0_77894, double dir_77890) { 
double z_77903 = ({ Value t183612 = get(i_77888, NM(522), SITE(116313)); (num(t183612) * Jpow((z1_77895 / num(get(i_77888, NM(522), SITE(116314)))), u_77902)); }); double m3_77904 = ({ Value t183613 = get(K2_77887, NM(116), SITE(116315)); (num(t183613) / num(add(Value(z_77903), get(K2_77887, NM(517), SITE(116316))))); }); Value a2_77905 = add(s0_77894, Value((dir_77890 * (13.0 + (0.42 * (z_77903 - num(get(i_77888, NM(522), SITE(116317)))))))));
return made(SHAPE(1893), {Value(m3_77904), ({ const Value t183614 = K2_77887; ({ const Value t183615[] = {a2_77905, Value(z_77903)}; invoke(t183614, NM(523), SITE(116318), t183615, uint32_t(2)); }); }), ({ const Value t183616 = K2_77887; ({ const Value t183617[] = {({ const Value t183618 = get(K2_77887, NM(104), SITE(116319)); ({ const Value t183619[] = {a2_77905, Value(z_77903)}; invoke(t183618, NM(81), SITE(116320), t183619, uint32_t(2)); }); }), Value(z_77903)}; invoke(t183616, NM(524), SITE(116321), t183617, uint32_t(2)); }); })});
}
// r 88024
Value w12639(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_78004 = c.fn->held_()[0];  Value n3_78005 = c[0]; 
return ({ const Value t183839[] = {seed2_78004, n3_78005}; call(G.hash_268, undefined, t183839, uint32_t(2)); });
}
// squares2 88361
Value w12683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78201 = c[0]; 
for (Walk t184383(get(K2_78201, NM(450), SITE(116809))); t184383.next();) { Value i_78202 = t184383.now();
if ((equal(get(i_78202, NM(83), SITE(116810)), TX(587)) && equal(get(i_78202, NM(603), SITE(116811)), TX(12340)))) {
{
Value x_78203 = ({ const Value t184384 = K2_78201; ({ const Value t184385[] = {get(i_78202, NM(103), SITE(116812)), Value(66.0)}; invoke(t184384, NM(523), SITE(116813), t184385, uint32_t(2)); }); });
if ((less(x_78203, Value((num(get(get(K2_78201, NM(488), SITE(116814)), NM(7), SITE(116815))) - 260.0)), 1) && less(x_78203, add(get(K2_78201, NM(526), SITE(116816)), Value(260.0)), 0))) {
(void)({ const Value t184386[] = {K2_78201, i_78202}; call(G.foot3_2758, undefined, t184386, uint32_t(2)); });
}
}
}
}
return undefined;
}
// snow 88388
Value w12687(const Call& c) { (void)c;     Value e_78219 = c[0]; 
return Value((less(get(e_78219, NM(559), SITE(116840)), Value(0.5), 1) && less(get(e_78219, NM(65), SITE(116841)), Value(0.6), 0)));
}
// vineyards 88412
Value w12691(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78225 = c[0]; Value X_78226 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t184441[] = {sd_78225, Value(1424.0), Value((num(X_78226) / 1500.0))}; call(G.noise_269, undefined, t184441, uint32_t(3)); })))));
}
// crag 88414
Value w12693(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78231 = c[0]; Value X_78232 = c[1]; Value z_78233 = c[2]; 
return ({ const Value t184445[] = {({ Value t184448 = ({ const Value t184446[] = {sd_78231, Value((1660.0 + double(i32((num(z_78233) / 700.0)) | i32(0.0)))), Value((num(X_78232) / ((num(z_78233) * 0.5) + 320.0)))}; call(G.noise_269, undefined, t184446, uint32_t(3)); }); add(t184448, Value((0.12 * num(({ const Value t184447[] = {sd_78231, Value(1661.0), Value((num(X_78232) / ((num(z_78233) * 0.06) + 40.0)))}; call(G.noise_269, undefined, t184447, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_267, undefined, t184445, uint32_t(3)); });
}
// function 89047
Value w12768(const Call& c) { (void)c;     Value e_78516 = c[0]; 
return Value(less(get(e_78516, NM(559), SITE(117154)), Value(0.5), 1));
}
// truckstop 91153
Value w12952(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79461 = c[0]; Value i_79462 = c[1]; Value T6_79463 = c[2]; 
const Value t187367 = T6_79463; needObject(t187367); Value r4_79464 = get(t187367, NM(61), SITE(118570)); Value P15_79465 = ({ const Value t187368[] = {K2_79461, get(T6_79463, NM(481), SITE(118571)), add(get(T6_79463, NM(8), SITE(118572)), Value(1.0)), get(T6_79463, NM(302), SITE(118573)), get(T6_79463, NM(49), SITE(118574))}; call(G.pen4_2849, undefined, t187368, uint32_t(5)); });
(void)({ const double t187369 = 0.9; set(get(K2_79461, NM(186), SITE(118575)), NM(290), Value(t187369), SITE(118576)); t187369; });
(void)({ const Value t187370 = P15_79465; ({ const Value t187371[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t187372 = T6_79463; ({ const Value t187373[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t187372, NM(484), SITE(118577), t187373, uint32_t(1)); }); })}; invoke(t187370, NM(488), SITE(118578), t187371, uint32_t(5)); }); });
(void)({ const Value t187374 = P15_79465; ({ const Value t187375[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t187376 = T6_79463; ({ const Value t187377[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t187376, NM(484), SITE(118579), t187377, uint32_t(1)); }); })}; invoke(t187374, NM(488), SITE(118580), t187375, uint32_t(5)); }); });
{ double e_79466 = 0.0;
for (; (e_79466 < 6.0); (e_79466 = (e_79466 + 1.0))) {
(void)({ const Value t187379 = P15_79465; ({ const Value t187380[] = {Value(((-38.6) + (e_79466 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t187381[] = {K2_79461, Value(0.15)}; call(G.pane6_2848, undefined, t187381, uint32_t(2)); })}; invoke(t187379, NM(488), SITE(118581), t187380, uint32_t(5)); }); });
} }
(void)({ const Value t187382 = P15_79465; ({ const Value t187383[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t187384 = T6_79463; ({ const Value t187385[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t187384, NM(484), SITE(118582), t187385, uint32_t(1)); }); })}; invoke(t187382, NM(488), SITE(118583), t187383, uint32_t(5)); }); });
(void)({ const Value t187386 = P15_79465; ({ const Value t187387[] = {({ const Value t187388 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t187389[] = {Value(function(w12953, "", 1, {}, 2))}; invoke(t187388, NM(16), SITE(118584), t187389, uint32_t(1)); }); }), get(T6_79463, NM(49), SITE(118585)), Value(1.2)}; invoke(t187386, NM(210), SITE(118586), t187387, uint32_t(3)); }); });
if (less(get(get(K2_79461, NM(207), SITE(118587)), NM(65), SITE(118588)), Value(0.01), 1)) {
{
(void)({ Value t187393 = get(K2_79461, NM(186), SITE(118592)); ({ const Value t187392 = ({ const Value t187390 = K2_79461; ({ const Value t187391[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K2_79461, NM(207), SITE(118589)), NM(65), SITE(118590)))))}; invoke(t187390, NM(479), SITE(118591), t187391, uint32_t(2)); }); }); set(t187393, NM(27), t187392, SITE(118593)); t187392; }); });
{ double e_79468 = (-8.0);
for (; (e_79468 < 15.0); (void)(e_79468 = (e_79468 + 4.0))) {
(void)({ const Value t187395 = get(K2_79461, NM(186), SITE(118594)); ({ const Value t187396[] = {({ const Value t187397 = P15_79465; ({ const Value t187398[] = {Value(e_79468)}; invoke(t187397, NM(481), SITE(118595), t187398, uint32_t(1)); }); }), ({ const Value t187399 = P15_79465; ({ const Value t187400[] = {Value(5.9)}; invoke(t187399, NM(485), SITE(118596), t187400, uint32_t(1)); }); }), Value((1.6 * num(get(T6_79463, NM(302), SITE(118597))))), Value(1.3)}; invoke(t187395, NM(46), SITE(118598), t187396, uint32_t(4)); }); });
} }
(void)({ const Value t187401[] = {K2_79461, ({ const Value t187402 = P15_79465; ({ const Value t187403[] = {Value(3.0)}; invoke(t187402, NM(481), SITE(118599), t187403, uint32_t(1)); }); }), ({ const Value t187404 = P15_79465; ({ const Value t187405[] = {Value(3.0)}; invoke(t187404, NM(485), SITE(118600), t187405, uint32_t(1)); }); }), Value((16.0 * num(get(T6_79463, NM(302), SITE(118601))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K2_79461, NM(207), SITE(118602)), NM(65), SITE(118603)))))}; call(G.glow2_2850, undefined, t187401, uint32_t(6)); });
}
}
(void)({ const Value t187406 = P15_79465; ({ const Value t187407[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T6_79463, NM(49), SITE(118604)), Value(1.1)}; invoke(t187406, NM(210), SITE(118605), t187407, uint32_t(3)); }); });
(void)({ const Value t187408 = P15_79465; ({ const Value t187409[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t187410 = T6_79463; ({ const Value t187411[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t187410, NM(484), SITE(118606), t187411, uint32_t(1)); }); })}; invoke(t187408, NM(488), SITE(118607), t187409, uint32_t(5)); }); });
(void)({ const Value t187412[] = {K2_79461, P15_79465, TX(12525), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_2846, NM(559), SITE(118608))}; call(G.neonText_2852, undefined, t187412, uint32_t(7)); });
(void)({ const Value t187413[] = {K2_79461, P15_79465, TX(12526), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_2846, NM(1116), SITE(118609))}; call(G.neonText_2852, undefined, t187413, uint32_t(7)); });
{ double e_79469 = 0.0;
for (; (e_79469 < 3.0); (e_79469 = (e_79469 + 1.0))) {
if (less(({ const Value t187415[] = {Value((10.0 + e_79469))}; call(r4_79464, undefined, t187415, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t187416 = K2_79461; ({ const Value t187417[] = {made(SHAPE(1932), {((e_79469 == 1.0) ? TX(12527) : TX(12528)), ({ Value t187418 = add(get(i_79462, NM(103), SITE(118610)), Value(34.0)); add(t187418, Value((e_79469 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(12529), ({ Value t187420 = listed({TX(2161), TX(12530), TX(12531), TX(12532)}); element(t187420, double(i32((num(({ const Value t187419[] = {Value((20.0 + e_79469))}; call(r4_79464, undefined, t187419, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_79462, NM(522), SITE(118611))) - 2.0)), Value(function(w12954, "", 1, {K2_79461, i_79462}, 2))}; invoke(t187416, NM(1604), SITE(118612), t187417, uint32_t(3)); }); });
}
} }
return undefined;
}
// wagons 91527
Value w13007(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79778 = c[0]; Value q2_79779 = c[1]; Value T6_79780 = c[2]; 
{ double j_79781 = 0.0;
for (; (j_79781 < 3.0); (j_79781 = (j_79781 + 1.0))) {
{
Value X_79782 = ({ Value t188256 = ({ Value t188255 = get(q2_79779, NM(103), SITE(119210)); add(t188255, Value((j_79781 * 9.0))); }); add(t188256, Value((3.0 * std::sin((num(get(K2_79778, NM(507), SITE(119211))) * 0.01))))); }); const Value t188259 = listOf(({ const Value t188257 = T6_79780; ({ const Value t188258[] = {X_79782}; invoke(t188257, NM(81), SITE(119212), t188258, uint32_t(1)); }); })); Value x_79783 = element(t188259, 0.0); Value y_79784 = element(t188259, 1.0); Value P15_79785 = ({ const Value t188260[] = {K2_79778, x_79783, y_79784, get(T6_79780, NM(302), SITE(119213)), get(T6_79780, NM(190), SITE(119214))}; call(G.pen4_2849, undefined, t188260, uint32_t(5)); });
(void)({ const Value t188261 = P15_79785; ({ const Value t188262[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t188263 = T6_79780; ({ const Value t188264[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t188263, NM(204), SITE(119215), t188264, uint32_t(1)); }); })}; invoke(t188261, NM(487), SITE(119216), t188262, uint32_t(2)); }); });
(void)({ const Value t188265 = P15_79785; ({ const Value t188266[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t188267 = T6_79780; ({ const Value t188268[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t188267, NM(204), SITE(119217), t188268, uint32_t(1)); }); })}; invoke(t188265, NM(487), SITE(119218), t188266, uint32_t(2)); }); });
(void)({ const Value t188269 = P15_79785; ({ const Value t188270[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t188271 = K2_79778; ({ const Value t188272[] = {G.BLACK9_2844, Value(0.25)}; invoke(t188271, NM(479), SITE(119219), t188272, uint32_t(2)); }); }), Value(0.8)}; invoke(t188269, NM(210), SITE(119220), t188270, uint32_t(3)); }); });
for (Walk t188273(listed({Value((-1.3)), Value(1.2)})); t188273.next();) { Value a2_79786 = t188273.now();
{
(void)({ const Value t188274 = P15_79785; ({ const Value t188275[] = {a2_79786, Value(0.6), Value(0.6), null, Value(true)}; invoke(t188274, NM(349), SITE(119221), t188275, uint32_t(5)); }); });
(void)({ const Value t188276 = P15_79785; ({ const Value t188277[] = {({ const Value t188278 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t188279[] = {Value(function(w13008, "", 1, {a2_79786}, 2))}; invoke(t188278, NM(16), SITE(119222), t188279, uint32_t(1)); }); }), get(T6_79780, NM(190), SITE(119223)), Value(0.7)}; invoke(t188276, NM(210), SITE(119224), t188277, uint32_t(3)); }); });
}
}
(void)({ const Value t188280 = K2_79778; ({ const Value t188281[] = {TX(1435), add(X_79782, Value(3.9)), get(q2_79779, NM(522), SITE(119225)), made(SHAPE(1929), {Value(1.0), Value((truthy(j_79781) ? 1.0 : 0.0)), TX(12535), TX(1026), ({ Value t188282 = get(K2_79778, NM(507), SITE(119226)); add(t188282, Value(j_79781)); })})}; invoke(t188280, NM(1161), SITE(119227), t188281, uint32_t(4)); }); });
(void)({ const Value t188283 = P15_79785; ({ const Value t188284[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t188285 = T6_79780; ({ const Value t188286[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t188285, NM(204), SITE(119228), t188286, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T6_79780, NM(302), SITE(119229))))))}; invoke(t188283, NM(210), SITE(119230), t188284, uint32_t(3)); }); });
}
} }
(void)({ const Value t188287 = K2_79778; ({ const Value t188288[] = {Value((num(get(q2_79779, NM(103), SITE(119231))) - 4.0)), Value((num(get(q2_79779, NM(522), SITE(119232))) - 1.0)), ({ Obj* t188289 = object(2); copyInto(t188289, ({ const Value t188290[] = {K2_79778, Value(Jmod(num(get(q2_79779, NM(532), SITE(119233))), 50.0))}; call(G.cowboy_2890, undefined, t188290, uint32_t(2)); })); t188289->put(NM(361), TX(1417)); Value{t188289}; })}; invoke(t188287, NM(579), SITE(119234), t188288, uint32_t(3)); }); });
return undefined;
}
// mat5 91767
Value f13021(Value q2_79842, Value K2_79830, Value T6_79833) { 
return ({ const Value t188444 = K2_79830; ({ const Value t188445[] = {({ const Value t188446 = T6_79833; ({ const Value t188447[] = {q2_79842}; invoke(t188446, NM(892), SITE(119344), t188447, uint32_t(1)); }); })}; invoke(t188444, NM(479), SITE(119345), t188445, uint32_t(1)); }); });
}
// function 91775
Value w13022(const Call& c) { (void)c;     Value a2_79843 = c[0]; 
return listed({listed({a2_79843, Value(0.0)}), listed({a2_79843, Value(2.7)})});
}
// tamarisk 91929
Value w13058(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188661[] = {Value(6.0), G.feather_2925}; call(G.set5_2918, undefined, t188661, uint32_t(2)); });
}
// shorehouses 94763
Value w13254(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80936 = c[0]; Value i_80937 = c[1]; Value T6_80938 = c[2]; 
Value o_80939 = ({ const Value t190858[] = {K2_80936, i_80937, T6_80938, Value(16.0)}; call(G.across_2723, undefined, t190858, uint32_t(4)); });
if (!truthy(o_80939)) {
return undefined;
}
Value P15_80940 = ({ const Value t190859[] = {K2_80936, get(o_80939, NM(807), SITE(120756)), made(SHAPE(965), {Value(Jmax(1.0, (0.9 / num(get(get(o_80939, NM(807), SITE(120757)), NM(302), SITE(120758))))))})}; call(G.kit3_3002, undefined, t190859, uint32_t(3)); });
{ double e_80941 = 0.0;
for (; (e_80941 < 13.0); (e_80941 = (e_80941 + 1.0))) {
(void)({ const Value t190861 = P15_80940; ({ const Value t190862[] = {Value(((-70.0) + (e_80941 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t190863[] = {get(i_80937, NM(516), SITE(120759)), Value(e_80941), Value(8.0)}; call(G.hash_268, undefined, t190863, uint32_t(3)); }))))), TX(499), Value(e_80941)}; invoke(t190861, NM(500), SITE(120760), t190862, uint32_t(5)); }); });
} }
{ double e_80942 = 0.0;
for (; (e_80942 < 4.0); (e_80942 = (e_80942 + 1.0))) {
{
double a2_80943 = ({ double t190866 = ((-58.0) + (e_80942 * 32.0)); (t190866 + (8.0 * num(({ const Value t190865[] = {get(i_80937, NM(516), SITE(120761)), Value(e_80942)}; call(G.hash_268, undefined, t190865, uint32_t(2)); })))); }); double w_80944 = (13.0 + (6.0 * num(({ const Value t190867[] = {get(i_80937, NM(516), SITE(120762)), Value(e_80942), Value(1.0)}; call(G.hash_268, undefined, t190867, uint32_t(3)); })))); Value q2_80945 = ({ Value t190869 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t190869, Jmod(num(({ double t190868 = e_80942; add(Value(t190868), get(i_80937, NM(516), SITE(120763))); })), 4.0)); });
(void)({ const Value t190870 = P15_80940; ({ const Value t190871[] = {Value(a2_80943), Value((-1.0)), Value(w_80944), Value(6.4), Value((w_80944 * 0.36)), q2_80945, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t190870, NM(494), SITE(120764), t190871, uint32_t(8)); }); });
(void)({ const Value t190872 = P15_80940; ({ const Value t190873[] = {listed({listed({Value((a2_80943 + (w_80944 * 0.3))), Value(0.0)}), listed({Value((a2_80943 + (w_80944 * 0.3))), Value(6.0)}), listed({Value((a2_80943 + (w_80944 / 2.0))), Value((6.0 + (w_80944 * 0.2)))}), listed({Value((a2_80943 + (w_80944 * 0.7))), Value(6.0)}), listed({Value((a2_80943 + (w_80944 * 0.7))), Value(0.0)})}), ({ const Value t190874 = K2_80936; ({ const Value t190875[] = {({ const Value t190876 = K2_80936; ({ const Value t190877[] = {({ const Value t190878 = get(K2_80936, NM(207), SITE(120765)); ({ const Value t190879[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t190878, NM(193), SITE(120766), t190879, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t190880 = get(K2_80936, NM(207), SITE(120767)); ({ const Value t190881[] = {({ const Value t190882[] = {get(i_80937, NM(516), SITE(120768)), Value(e_80942), Value(5.0)}; call(G.hash_268, undefined, t190882, uint32_t(3)); }), ({ const Value t190883[] = {get(i_80937, NM(516), SITE(120769)), Value(e_80942), Value(6.0)}; call(G.hash_268, undefined, t190883, uint32_t(3)); })}; invoke(t190880, NM(154), SITE(120770), t190881, uint32_t(2)); }); }))))}; invoke(t190876, NM(480), SITE(120771), t190877, uint32_t(3)); }); })}; invoke(t190874, NM(479), SITE(120772), t190875, uint32_t(1)); }); })}; invoke(t190872, NM(487), SITE(120773), t190873, uint32_t(2)); }); });
(void)({ const Value t190884 = P15_80940; ({ const Value t190885[] = {Value((a2_80943 + (w_80944 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t190884, NM(488), SITE(120774), t190885, uint32_t(5)); }); });
(void)({ const Value t190886 = P15_80940; ({ const Value t190887[] = {Value(((a2_80943 + (w_80944 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t190886, NM(488), SITE(120775), t190887, uint32_t(5)); }); });
}
} }
(void)({ const Value t190888[] = {K2_80936, P15_80940, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror3_1042, undefined, t190888, uint32_t(6)); });
return undefined;
}
// openpit 94901
Value w13266(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81018 = c[0]; Value i_81019 = c[1]; Value T6_81020 = c[2]; 
Value P15_81021 = ({ const Value t191104[] = {K2_81018, T6_81020, made(SHAPE(1560), {({ const Value t191105 = K2_81018; ({ const Value t191106[] = {Value(0.3), get(T6_81020, NM(302), SITE(120887))}; invoke(t191105, NM(34), SITE(120888), t191106, uint32_t(2)); }); }), Value((less(({ const Value t191107 = T6_81020; ({ const Value t191108[] = {Value(1.0)}; invoke(t191107, NM(61), SITE(120889), t191108, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191104, uint32_t(3)); }); Value s2_81022 = get(i_81019, NM(516), SITE(120890)); double w_81023 = 520.0; double n3_81024 = 9.0; Value l_81025 = listed({listed({Value(((-w_81023) * 1.3)), Value((-190.0))})});
{ double e_81029 = 0.0;
for (; (e_81029 <= 22.0); (e_81029 = (e_81029 + 1.0))) {
{
double u_81030 = (e_81029 / 22.0);
(void)({ const Value t191110 = l_81025; ({ const Value t191111[] = {listed({Value(((-w_81023) + ((2.0 * w_81023) * u_81030))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_81030)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t191112[] = {s2_81022, Value(e_81029)}; call(G.hash_268, undefined, t191112, uint32_t(2)); }))))))})}; invoke(t191110, NM(2), SITE(120891), t191111, uint32_t(1)); }); });
}
} }
(void)({ const Value t191113 = l_81025; ({ const Value t191114[] = {listed({Value((w_81023 * 1.3)), Value((-190.0))})}; invoke(t191113, NM(2), SITE(120892), t191114, uint32_t(1)); }); });
(void)({ const Value t191115 = P15_81021; ({ const Value t191116[] = {l_81025, ({ const Value t191117 = K2_81018; ({ const Value t191118[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t191117, NM(512), SITE(120893), t191118, uint32_t(2)); }); })}; invoke(t191115, NM(487), SITE(120894), t191116, uint32_t(2)); }); });
(void)({ const Value t191119 = get(K2_81018, NM(186), SITE(120895)); invoke(t191119, NM(35), SITE(120896), nullptr, uint32_t(0)); });
(void)({ const Value t191120 = P15_81021; ({ const Value t191121[] = {l_81025}; invoke(t191120, NM(314), SITE(120897), t191121, uint32_t(1)); }); });
(void)({ const Value t191122 = get(K2_81018, NM(186), SITE(120898)); invoke(t191122, NM(121), SITE(120899), nullptr, uint32_t(0)); });
Value cut3_81026 = Value(array()); Value C7_81027 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_81031 = box(Value(0.0));
for (bool t191123 = false;; t191123 = true) { if (t191123) { e_81031 = box(e_81031->v); (e_81031->v = Value((num(e_81031->v) + 1.0)));
 } if (!less(e_81031->v, Value(n3_81024), 0)) break;
{
double u0_81032 = (num(e_81031->v) / n3_81024); double u1_81033 = (num(add(e_81031->v, Value(1.0))) / n3_81024);
(void)({ const Value t191124 = cut3_81026; ({ const Value t191125[] = {listed({Value(u0_81032), Value(u1_81033)})}; invoke(t191124, NM(2), SITE(120900), t191125, uint32_t(1)); }); });
double a2_81036 = f13267(u0_81032); double b_81037 = f13267(u1_81033);
(void)({ const Value t191126 = P15_81021; ({ const Value t191127[] = {listed({listed({Value(((-b_81037) + f13269(1.0, s2_81022, e_81031))), Value(f13268(u1_81033))}), listed({Value(((-b_81037) * 0.5)), Value(({ double t191128 = (f13268(u1_81033) + 7.0); (t191128 + f13269(2.0, s2_81022, e_81031)); }))}), listed({Value(0.0), Value((f13268(u1_81033) + 10.0))}), listed({Value((b_81037 * 0.5)), Value(({ double t191129 = (f13268(u1_81033) + 6.0); (t191129 + f13269(3.0, s2_81022, e_81031)); }))}), listed({Value((b_81037 + f13269(4.0, s2_81022, e_81031))), Value(f13268(u1_81033))}), listed({Value(a2_81036), Value(f13268(u0_81032))}), listed({Value((a2_81036 * 0.5)), Value((f13268(u0_81032) + 6.0))}), listed({Value(0.0), Value((f13268(u0_81032) + 9.0))}), listed({Value(((-a2_81036) * 0.5)), Value((f13268(u0_81032) + 6.0))}), listed({Value((-a2_81036)), Value(f13268(u0_81032))})}), ({ const Value t191130 = K2_81018; ({ const Value t191131[] = {({ const Value t191132 = element(C7_81027, e_81031->v); ({ const Value t191133[] = {Value(function(w13270, "", 1, {Value(reinterpret_cast<uint64_t>(e_81031), 0)}, 2))}; invoke(t191132, NM(16), SITE(120901), t191133, uint32_t(1)); }); }), Value(0.7)}; invoke(t191130, NM(512), SITE(120902), t191131, uint32_t(2)); }); }), Value(false)}; invoke(t191126, NM(487), SITE(120903), t191127, uint32_t(3)); }); });
(void)({ const Value t191134 = P15_81021; ({ const Value t191135[] = {listed({listed({listed({Value((-b_81037)), Value(f13268(u1_81033))}), listed({Value(((-b_81037) * 0.5)), Value((f13268(u1_81033) + 7.0))}), listed({Value(0.0), Value((f13268(u1_81033) + 10.0))}), listed({Value((b_81037 * 0.5)), Value((f13268(u1_81033) + 6.0))}), listed({Value(b_81037), Value(f13268(u1_81033))})})}), ({ const Value t191136 = K2_81018; ({ const Value t191137[] = {({ const Value t191138 = get(K2_81018, NM(207), SITE(120904)); ({ const Value t191139[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t191138, NM(193), SITE(120905), t191139, uint32_t(1)); }); }), Value(0.5)}; invoke(t191136, NM(479), SITE(120906), t191137, uint32_t(2)); }); }), Value(0.8)}; invoke(t191134, NM(210), SITE(120907), t191135, uint32_t(3)); }); });
}
} }
(void)({ const Value t191140 = P15_81021; ({ const Value t191141[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t191140, NM(215), SITE(120908), t191141, uint32_t(2)); }); });
(void)({ const Value t191142 = get(K2_81018, NM(186), SITE(120909)); invoke(t191142, NM(40), SITE(120910), nullptr, uint32_t(0)); });
(void)({ cut3_81026; undefined; });
double t_81028 = (num(get(K2_81018, NM(507), SITE(120911))) * 3.0);
{ double e_81043 = 0.0;
for (; (e_81043 < 5.0); (e_81043 = (e_81043 + 1.0))) {
{
double k_81044 = double(i32((2.0 + (e_81043 * 1.5))) | i32(0.0)); double W9_81045 = (60.0 + (210.0 * Jpow((k_81044 / n3_81024), 0.8))); double x_81046 = (Jmod((Jmod(({ double t191144 = (t_81028 * (truthy(double(i32(e_81043) & i32(1.0))) ? 1.0 : (-1.0))); (t191144 + (e_81043 * 170.0)); }), (2.0 * W9_81045)) + (2.0 * W9_81045)), (2.0 * W9_81045)) - W9_81045);
(void)({ const Value t191145 = P15_81021; ({ const Value t191146[] = {Value(x_81046), Value((((-40.0) + ((232.0 * k_81044) / n3_81024)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t191145, NM(488), SITE(120912), t191146, uint32_t(6)); }); });
(void)({ const Value t191147 = P15_81021; ({ const Value t191148[] = {Value((x_81046 + (truthy(double(i32(e_81043) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_81044) / n3_81024))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t191147, NM(133), SITE(120913), t191148, uint32_t(4)); }); });
}
} }
(void)({ const Value t191149 = P15_81021; ({ const Value t191150[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t191149, NM(133), SITE(120914), t191150, uint32_t(3)); }); });
(void)({ const Value t191151 = P15_81021; ({ const Value t191152[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t191151, NM(133), SITE(120915), t191152, uint32_t(3)); }); });
return undefined;
}
// lakeanglers 95866
Value w13380(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81662 = c[0]; Value q2_81663 = c[1]; Value T6_81664 = c[2]; 
if (!truthy(({ const Value t192707[] = {K2_81662, q2_81663}; call(G.byWater_3023, undefined, t192707, uint32_t(2)); }))) {
return undefined;
}
Value P15_81665 = f419(K2_81662, T6_81664, undefined); double n3_81666 = (2.0 + double(i32((num(({ const Value t192708 = T6_81664; ({ const Value t192709[] = {Value(1.0)}; invoke(t192708, NM(61), SITE(121894), t192709, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_81667 = 0.0;
for (; (e_81667 < n3_81666); (e_81667 = (e_81667 + 1.0))) {
{
double a2_81668 = (((e_81667 - (n3_81666 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_81667) & i32(1.0)))) {
(void)({ const Value t192711[] = {K2_81662, add(get(q2_81663, NM(103), SITE(121895)), Value(a2_81668)), get(q2_81663, NM(522), SITE(121896)), Value(1.0), ({ Value t192712 = get(q2_81663, NM(532), SITE(121897)); add(t192712, Value(e_81667)); })}; call(G.chair_3022, undefined, t192711, uint32_t(5)); });
}
double y12_81669 = (truthy(double(i32(e_81667) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t192713[] = {K2_81662, q2_81663, Value(a2_81668), ({ Obj* t192714 = object(5); t192714->put(NM(361), (truthy(double(i32(e_81667) & i32(1.0))) ? TX(2387) : TX(509))); t192714->put(NM(370), Value(1.0)); t192714->put(NM(297), Value(2.0)); t192714->put(NM(597), TX(12458)); copyInto(t192714, (truthy(double(i32(e_81667) & i32(1.0))) ? Value(object()) : made(SHAPE(1041), {made(SHAPE(165), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t192714}; }), Value(e_81667)}; call(G.doer_3030, undefined, t192713, uint32_t(5)); });
Value at19_81670 = ({ const Value t192715[] = {K2_81662, add(add(get(q2_81663, NM(103), SITE(121898)), Value(a2_81668)), Value(2.6)), T6_81664, P15_81665}; call(G.shore3_3024, undefined, t192715, uint32_t(4)); });
if (!truthy(at19_81670)) {
continue;
}
(void)({ const Value t192716 = P15_81665; ({ const Value t192717[] = {listed({listed({listed({Value((a2_81668 + 0.3)), Value(y12_81669)}), listed({Value((a2_81668 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t192718 = get(K2_81662, NM(507), SITE(121899)); add(t192718, Value(e_81667)); }))))))})}), listed({listed({Value((a2_81668 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t192719 = get(K2_81662, NM(507), SITE(121900)); add(t192719, Value(e_81667)); }))))))}), at19_81670})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t192716, NM(210), SITE(121901), t192717, uint32_t(3)); }); });
}
} }
(void)({ const Value t192720 = P15_81665; ({ const Value t192721[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t192720, NM(488), SITE(121902), t192721, uint32_t(5)); }); });
return undefined;
}
// pool2 96540
Value w13468(const Call& c) { (void)c;     Value K2_82127 = c[0]; Value P15_82128 = c[1]; Value a2_82129 = c[2]; Value w_82130 = c[3]; Value t193781 = c[4]; if (t193781.undef()) t193781 = Value(0.5); Value y_82131 = t193781; 
(void)({ const Value t193782 = P15_82128; ({ const Value t193783[] = {Value((num(a2_82129) - 0.6)), Value((-1.4)), add(w_82130, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t193782, NM(488), SITE(122571), t193783, uint32_t(5)); }); });
(void)({ const Value t193784 = P15_82128; ({ const Value t193785[] = {listed({listed({a2_82129, y_82131}), listed({add(a2_82129, Value(1.4)), add(y_82131, Value(0.7))}), listed({Value((num(add(a2_82129, w_82130)) - 1.4)), add(y_82131, Value(0.7))}), listed({add(a2_82129, w_82130), y_82131})}), ({ const Value t193786 = K2_82127; ({ const Value t193787[] = {({ const Value t193788 = K2_82127; ({ const Value t193789[] = {({ const Value t193790 = K2_82127; ({ const Value t193791[] = {get(get(K2_82127, NM(207), SITE(122572)), NM(506), SITE(122573)), ({ const Value t193792 = get(K2_82127, NM(207), SITE(122574)); ({ const Value t193793[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t193792, NM(193), SITE(122575), t193793, uint32_t(1)); }); }), Value(0.4)}; invoke(t193790, NM(480), SITE(122576), t193791, uint32_t(3)); }); }), get(get(K2_82127, NM(207), SITE(122577)), NM(104), SITE(122578)), Value(0.2)}; invoke(t193788, NM(480), SITE(122579), t193789, uint32_t(3)); }); })}; invoke(t193786, NM(479), SITE(122580), t193787, uint32_t(1)); }); }), Value(false)}; invoke(t193784, NM(487), SITE(122581), t193785, uint32_t(3)); }); });
return undefined;
}
// irontower 96741
Value w13474(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82225 = c[0]; Value i_82226 = c[1]; Value T6_82227 = c[2]; 
Value P15_82228 = ({ const Value t194102[] = {K2_82225, T6_82227}; call(G.kit4_3044, undefined, t194102, uint32_t(2)); }); Value d_82229 = get(get(K2_82225, NM(207), SITE(122760)), NM(65), SITE(122761)); Value q2_82230 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S44_82231 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t194103 = P15_82228; ({ const Value t194104[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S44_82231}; invoke(t194103, NM(488), SITE(122762), t194104, uint32_t(5)); }); });
(void)({ const Value t194105 = P15_82228; ({ const Value t194106[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S44_82231}; invoke(t194105, NM(488), SITE(122763), t194106, uint32_t(5)); }); });
(void)({ const Value t194107 = P15_82228; ({ const Value t194108[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_82226, NM(516), SITE(122764))}; invoke(t194107, NM(495), SITE(122765), t194108, uint32_t(9)); }); });
(void)({ const Value t194109 = P15_82228; ({ const Value t194110[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t194111 = P15_82228; ({ const Value t194112[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t194111, NM(491), SITE(122766), t194112, uint32_t(1)); }); })}; invoke(t194109, NM(487), SITE(122767), t194110, uint32_t(2)); }); });
(void)({ const Value t194113 = P15_82228; ({ const Value t194114[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_82226, NM(516), SITE(122768)), Value(3.0))}; invoke(t194113, NM(495), SITE(122769), t194114, uint32_t(9)); }); });
(void)({ const Value t194115[] = {K2_82225, P15_82228, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_3049, undefined, t194115, uint32_t(5)); });
(void)({ const Value t194116 = P15_82228; ({ const Value t194117[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S44_82231}; invoke(t194116, NM(488), SITE(122770), t194117, uint32_t(5)); }); });
(void)({ const Value t194118 = P15_82228; ({ const Value t194119[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_82226, NM(516), SITE(122771)), Value(5.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t194118, NM(495), SITE(122772), t194119, uint32_t(10)); }); });

(void)f13478((-1.0), P15_82228, K2_82225, i_82226, q2_82230);
(void)f13478(1.0, P15_82228, K2_82225, i_82226, q2_82230);
(void)({ const Value t194120 = P15_82228; ({ const Value t194121[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_82230}; invoke(t194120, NM(488), SITE(122773), t194121, uint32_t(5)); }); });
(void)({ const Value t194122 = P15_82228; ({ const Value t194123[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_82230}; invoke(t194122, NM(488), SITE(122774), t194123, uint32_t(5)); }); });
{
Value o_82243 = ({ const Value t194124[] = {Value(14.0), Value(function(w13481, "", 1, {}, 2))}; call(G.ring2_3053, undefined, t194124, uint32_t(2)); }); Value n3_82244 = ({ const Value t194125 = o_82243; ({ const Value t194126[] = {Value(function(w13482, "", 1, {}, 2))}; invoke(t194125, NM(16), SITE(122775), t194126, uint32_t(1)); }); });
(void)({ const Value t194127 = P15_82228; ({ const Value t194128[] = {({ Arr* t194129 = array(2); spread(t194129, o_82243); spread(t194129, ({ const Value t194131 = ({ const Value t194130 = n3_82244; invoke(t194130, NM(74), SITE(122776), nullptr, uint32_t(0)); }); invoke(t194131, NM(59), SITE(122777), nullptr, uint32_t(0)); })); Value{t194129}; }), ({ const Value t194132 = K2_82225; ({ const Value t194133[] = {({ const Value t194134 = K2_82225; ({ const Value t194135[] = {({ const Value t194136 = K2_82225; ({ const Value t194137[] = {get(i_82226, NM(522), SITE(122778)), ({ const Value t194138 = get(K2_82225, NM(207), SITE(122779)); ({ const Value t194139[] = {q2_82230}; invoke(t194138, NM(193), SITE(122780), t194139, uint32_t(1)); }); })}; invoke(t194136, NM(372), SITE(122781), t194137, uint32_t(2)); }); }), get(get(K2_82225, NM(207), SITE(122782)), NM(104), SITE(122783)), Value(0.3)}; invoke(t194134, NM(480), SITE(122784), t194135, uint32_t(3)); }); }), Value(0.4)}; invoke(t194132, NM(479), SITE(122785), t194133, uint32_t(2)); }); }), Value(false)}; invoke(t194127, NM(487), SITE(122786), t194128, uint32_t(3)); }); });
(void)({ const Value t194140 = P15_82228; ({ const Value t194141[] = {o_82243, n3_82244, Value(18.0), q2_82230, Value(1.0)}; invoke(t194140, NM(497), SITE(122787), t194141, uint32_t(5)); }); });
}
(void)({ const Value t194142 = P15_82228; ({ const Value t194143[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_82230}; invoke(t194142, NM(488), SITE(122788), t194143, uint32_t(5)); }); });
(void)({ const Value t194144 = P15_82228; ({ const Value t194145[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_82230, Value(1.6)}; invoke(t194144, NM(210), SITE(122789), t194145, uint32_t(3)); }); });
(void)f13475(P15_82228, q2_82230);
if (less(d_82229, Value(0.02), 1)) {
{
(void)({ const Value t194146[] = {K2_82225, P15_82228, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_3049, undefined, t194146, uint32_t(5)); });
double u_82248 = (Jmod(num(get(K2_82225, NM(507), SITE(122790))), 60.0) / 60.0);
{ double e_82249 = 0.0;
for (; (e_82249 < 34.0); (e_82249 = (e_82249 + 1.0))) {
{
double y_82250 = (160.0 * num(({ const Value t194148[] = {Value(e_82249), Value(3.0)}; call(G.hash_268, undefined, t194148, uint32_t(2)); }))); double v_82251 = std::sin(({ double t194151 = ({ Value t194150 = get(K2_82225, NM(507), SITE(122791)); (num(t194150) * (2.0 + (2.0 * num(({ const Value t194149[] = {Value(e_82249), Value(5.0)}; call(G.hash_268, undefined, t194149, uint32_t(2)); }))))); }); (t194151 + (e_82249 * 2.1)); }));
if (((u_82248 < 0.5) && (v_82251 > 0.2))) {
(void)({ const Value t194152 = P15_82228; ({ const Value t194153[] = {Value(({ double t194155 = ((num(({ const Value t194154[] = {Value(e_82249), Value(4.0)}; call(G.hash_268, undefined, t194154, uint32_t(2)); })) - 0.5) * 2.0); (t194155 * num(f13477(y_82250))); })), Value(y_82250), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t194158 = ((v_82251 - 0.2) * num(({ const Value t194156[] = {Value(u_82248), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t194156, uint32_t(3)); }))); (t194158 * (1.0 - num(({ const Value t194157[] = {Value(u_82248), Value(0.42), Value(0.5)}; call(G.ease_267, undefined, t194157, uint32_t(3)); })))); }))}; invoke(t194152, NM(133), SITE(122792), t194153, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t194159 = P15_82228; ({ const Value t194160[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t194159, NM(133), SITE(122793), t194160, uint32_t(5)); }); });
(void)({ const Value t194161 = P15_82228; ({ const Value t194162[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t194161, NM(498), SITE(122794), t194162, uint32_t(5)); }); });
}
}
(void)({ const Value t194163 = P15_82228; ({ const Value t194164[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S44_82231}; invoke(t194163, NM(488), SITE(122795), t194164, uint32_t(5)); }); });
(void)({ const Value t194165 = P15_82228; ({ const Value t194166[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S44_82231}; invoke(t194165, NM(488), SITE(122796), t194166, uint32_t(5)); }); });
(void)({ const Value t194167 = P15_82228; ({ const Value t194168[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S44_82231}; invoke(t194167, NM(488), SITE(122797), t194168, uint32_t(5)); }); });
(void)({ const Value t194169 = P15_82228; ({ const Value t194170[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S44_82231, Value(false)}; invoke(t194169, NM(487), SITE(122798), t194170, uint32_t(3)); }); });
(void)({ const Value t194171 = P15_82228; ({ const Value t194172[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t194171, NM(488), SITE(122799), t194172, uint32_t(5)); }); });
(void)({ const Value t194173[] = {K2_82225, P15_82228, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_3049, undefined, t194173, uint32_t(5)); });
for (Walk t194174(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t194174.next();) { Value a2_82252 = t194174.now();
(void)({ const Value t194175[] = {P15_82228, a2_82252, Value(0.0), Value(10.0), Value(double(i32(num(a2_82252)) & i32(15.0)))}; call(G.palm2_2727, undefined, t194175, uint32_t(5)); });
}
return undefined;
}
// function 96769
Value w13476(const Call& c) { (void)c;     Value u_82236 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_82236)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_82236))))))});
}
// function 96752
Value w13480(const Call& c) { Globals& G = *now_; (void)c;   const double s2_82238 = num(c.fn->held_()[0]);  Value u_82242 = c[0]; 
return listed({Value((s2_82238 * ({ Value t194201 = f13477((num(u_82242) * 56.0)); (num(t194201) - num(({ const Value t194200[] = {Value(11.0), Value(7.0), u_82242}; call(G.mix3_265, undefined, t194200, uint32_t(3)); }))); }))), Value(({ double t194202 = (num(u_82242) * 56.0); (t194202 - (truthy(u_82242) ? 0.0 : 8.0)); }))});
}
// maize 97936
Value w13561(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82709 = c[0]; 
Value L5_82710 = Value(array()); double N8_82711 = 8.0;
{ Box* i_82712 = box(Value(0.0));
for (bool t195148 = false;; t195148 = true) { if (t195148) { i_82712 = box(i_82712->v); (i_82712->v = Value((num(i_82712->v) + 1.0)));
 } if (!less(i_82712->v, Value(N8_82711), 0)) break;
{
double x_82714 = ({ double t195149 = ((num(i_82712->v) - ((N8_82711 - 1.0) / 2.0)) * 0.13); (t195149 + (0.1 * (num(f13562(Value(1.0), s2_82709, i_82712)) - 0.5))); }); double t_82715 = ({ double t195150 = (0.6 + (0.32 * num(f13562(Value(2.0), s2_82709, i_82712)))); (t195150 - ((0.1 * std::fabs((num(i_82712->v) - ((N8_82711 - 1.0) / 2.0)))) / N8_82711)); }); double bend4_82716 = (0.1 * (num(f13562(Value(3.0), s2_82709, i_82712)) - 0.5));
Value m3_82718 = f13563(0.55, x_82714, bend4_82716, t_82715); Value e_82719 = f13563(1.0, x_82714, bend4_82716, t_82715);
(void)({ const Value t195151 = L5_82710; ({ const Value t195152[] = {listed({listed({Value((x_82714 - 0.013)), Value(0.0)}), listed({Value((num(element(m3_82718, 0.0)) - 0.01)), element(m3_82718, 1.0)}), listed({Value((num(element(e_82719, 0.0)) - 0.005)), element(e_82719, 1.0)}), listed({add(element(e_82719, 0.0), Value(0.005)), element(e_82719, 1.0)}), listed({add(element(m3_82718, 0.0), Value(0.01)), element(m3_82718, 1.0)}), listed({Value((x_82714 + 0.013)), Value(0.0)})})}; invoke(t195151, NM(2), SITE(123325), t195152, uint32_t(1)); }); });
double n3_82720 = (6.0 + double(i32((num(f13562(Value(4.0), s2_82709, i_82712)) * 2.0)) | i32(0.0)));
{ double k_82723 = 0.0;
for (; (k_82723 < n3_82720); (k_82723 = (k_82723 + 1.0))) {
{
double u_82724 = (0.16 + ((0.74 * ({ double t195154 = k_82723; (t195154 + (0.5 * num(f13562(Value((10.0 + k_82723)), s2_82709, i_82712)))); })) / n3_82720)); double d_82725 = (truthy(double(i32(({ double t195155 = k_82723; (t195155 + double(i32(num(i_82712->v)) & i32(1.0))); })) & i32(1.0))) ? 1.0 : (-1.0)); double r4_82726 = ((0.17 + (0.1 * num(f13562(Value((20.0 + k_82723)), s2_82709, i_82712)))) * (1.0 - (0.45 * std::fabs((u_82724 - 0.5))))); double up6_82727 = (0.07 + (0.07 * num(f13562(Value((30.0 + k_82723)), s2_82709, i_82712)))); double down5_82728 = (0.05 + ((0.12 * num(f13562(Value((40.0 + k_82723)), s2_82709, i_82712))) * (1.2 - u_82724))); double w_82729 = 0.017; const Value t195156 = listOf(f13563(u_82724, x_82714, bend4_82716, t_82715)); Value X_82730 = element(t195156, 0.0); Value Y_82731 = element(t195156, 1.0); Value over25_82732 = Value(array()); Value under13_82733 = Value(array());
{ double q2_82734 = 0.0;
for (; (q2_82734 <= 5.0); (q2_82734 = (q2_82734 + 1.0))) {
{
double v_82735 = (q2_82734 / 5.0); Value a2_82736 = add(X_82730, Value(((d_82725 * r4_82726) * ((v_82735 * 1.15) - ((0.15 * v_82735) * v_82735))))); double c2_82737 = (num(add(Y_82731, Value(((up6_82727 * std::sin((M_PI * Jmin(1.0, (v_82735 * 0.95))))) * 1.5)))) - ((down5_82728 * v_82735) * v_82735)); double k__82738 = (w_82729 * std::sin((M_PI * (0.12 + (0.88 * v_82735)))));
(void)({ const Value t195158 = over25_82732; ({ const Value t195159[] = {listed({a2_82736, Value((c2_82737 + k__82738))})}; invoke(t195158, NM(2), SITE(123326), t195159, uint32_t(1)); }); });
(void)({ const Value t195160 = under13_82733; ({ const Value t195161[] = {listed({a2_82736, Value((c2_82737 - k__82738))})}; invoke(t195160, NM(1190), SITE(123327), t195161, uint32_t(1)); }); });
}
} }
(void)({ const Value t195162 = L5_82710; ({ const Value t195163[] = {({ Arr* t195164 = array(2); spread(t195164, over25_82732); spread(t195164, under13_82733); Value{t195164}; })}; invoke(t195162, NM(2), SITE(123328), t195163, uint32_t(1)); }); });
}
} }
for (Walk t195165(listed({Value((-2.0)), Value((-1.0)), Value(0.0), Value(1.0), Value(2.0)})); t195165.next();) { Value q2_82739 = t195165.now();
{
double a2_82740 = ({ double t195166 = (num(q2_82739) * 0.32); (t195166 + (0.2 * (num(f13562(add(Value(50.0), q2_82739), s2_82709, i_82712)) - 0.5))); }); double r4_82741 = (0.085 + (0.03 * num(f13562(add(Value(60.0), q2_82739), s2_82709, i_82712))));
(void)({ const Value t195167 = L5_82710; ({ const Value t195168[] = {({ const Value t195169[] = {element(e_82719, 0.0), Value((num(element(e_82719, 1.0)) - 0.01)), add(element(e_82719, 0.0), Value((std::sin(a2_82740) * r4_82741))), add(element(e_82719, 1.0), Value((std::cos(a2_82740) * r4_82741))), Value(0.005), Value(0.003)}; call(G.stick2_3079, undefined, t195169, uint32_t(6)); })}; invoke(t195167, NM(2), SITE(123329), t195168, uint32_t(1)); }); });
}
}
if (less(f13562(Value(70.0), s2_82709, i_82712), Value(0.45), 0)) {
{
const Value t195170 = listOf(f13563((0.44 + (0.1 * num(f13562(Value(71.0), s2_82709, i_82712)))), x_82714, bend4_82716, t_82715)); Value X_82742 = element(t195170, 0.0); Value Y_82743 = element(t195170, 1.0); double d_82744 = (less(f13562(Value(72.0), s2_82709, i_82712), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t195171 = L5_82710; ({ const Value t195172[] = {listed({listed({X_82742, Y_82743}), listed({add(X_82742, Value((d_82744 * 0.035))), add(Y_82743, Value(0.02))}), listed({add(X_82742, Value((d_82744 * 0.052))), add(Y_82743, Value(0.1))}), listed({add(X_82742, Value((d_82744 * 0.034))), add(Y_82743, Value(0.13))}), listed({add(X_82742, Value((d_82744 * 0.008))), add(Y_82743, Value(0.07))})})}; invoke(t195171, NM(2), SITE(123330), t195172, uint32_t(1)); }); });
}
}
}
} }
return ({ const Value t195173[] = {({ const Value t195174[] = {L5_82710}; call(G.many2_3078, undefined, t195174, uint32_t(1)); }), listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.58)), Value(0.7)}), listed({Value((-0.4)), Value(0.86)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.0), Value(0.92)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.42), Value(0.84)}), listed({Value(0.6), Value(0.66)}), listed({Value(0.62), Value(0.3)}), listed({Value(0.55), Value(0.0)})})}; call(G.far4_3082, undefined, t195173, uint32_t(2)); });
}
// aloe 98037
Value w13598(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195278[] = {Value(6.0), G.aloe_3098}; call(G.set6_3077, undefined, t195278, uint32_t(2)); });
}
// giraffes 98395
Value w13635(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82985 = c[0]; Value q2_82986 = c[1]; Value T6_82987 = c[2]; 
Value n3_82988 = ({ const Value t195502[] = {T6_82987, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_3122, undefined, t195502, uint32_t(4)); });
if (less(({ const Value t195503 = T6_82987; ({ const Value t195504[] = {Value(3.0)}; invoke(t195503, NM(61), SITE(123465), t195504, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f3006(K2_82985, q2_82986, T6_82987, TX(1794), n3_82988, 6.5, 1.3, 120.0, made(SHAPE(2020), {Value(function(w13636, "each", 1, {}, 2))}));
} else {
(void)({ double t195505 = (7.0 * num(n3_82988)); f3004(K2_82985, q2_82986, T6_82987, TX(1794), n3_82988, t195505, made(SHAPE(2025), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// church 99278
Value w13767(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83637 = c[0]; Value i_83638 = c[1]; Value T6_83639 = c[2]; 
if (!truthy(({ const Value t197381[] = {K2_83637, i_83638, Value((-18.0)), Value(18.0)}; call(G.wide2_3142, undefined, t197381, uint32_t(4)); }))) {
return undefined;
}
Value w_83640 = ({ const Value t197382 = T6_83639; ({ const Value t197383[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t197382, NM(484), SITE(124689), t197383, uint32_t(1)); }); }); Value roof6_83641 = ({ const Value t197384 = T6_83639; ({ const Value t197385[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t197384, NM(484), SITE(124690), t197385, uint32_t(1)); }); }); Value P15_83642 = ({ const Value t197386[] = {K2_83637, i_83638, T6_83639}; call(G.at9_3141, undefined, t197386, uint32_t(3)); }); Value lit8_83643 = ({ const Value t197387[] = {K2_83637, get(i_83638, NM(516), SITE(124691))}; call(G.inside6_3140, undefined, t197387, uint32_t(2)); });
(void)({ const Value t197388 = P15_83642; ({ const Value t197389[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_83640}; invoke(t197388, NM(488), SITE(124692), t197389, uint32_t(5)); }); });
(void)({ const Value t197390 = P15_83642; ({ const Value t197391[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof6_83641}; invoke(t197390, NM(487), SITE(124693), t197391, uint32_t(2)); }); });
for (Walk t197392(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t197392.next();) { Value x_83644 = t197392.now();
(void)({ const Value t197393 = P15_83642; ({ const Value t197394[] = {listed({listed({x_83644, Value(1.3)}), listed({x_83644, Value(3.0)}), listed({add(x_83644, Value(0.5)), Value(3.7)}), listed({add(x_83644, Value(1.0)), Value(3.0)}), listed({add(x_83644, Value(1.0)), Value(1.3)})}), ({ const Value t197395 = T6_83639; ({ const Value t197396[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t197395, NM(484), SITE(124694), t197396, uint32_t(1)); }); })}; invoke(t197393, NM(487), SITE(124695), t197394, uint32_t(2)); }); });
if (less(lit8_83643, Value(0.02), 1)) { (void)({ const Value t197397 = P15_83642; ({ const Value t197398[] = {listed({listed({x_83644, Value(1.3)}), listed({x_83644, Value(3.0)}), listed({add(x_83644, Value(0.5)), Value(3.7)}), listed({add(x_83644, Value(1.0)), Value(3.0)}), listed({add(x_83644, Value(1.0)), Value(1.3)})}), ({ const Value t197399 = K2_83637; ({ const Value t197400[] = {G.WARM13_3110, Value((0.8 * num(lit8_83643)))}; invoke(t197399, NM(479), SITE(124696), t197400, uint32_t(2)); }); }), Value(false)}; invoke(t197397, NM(487), SITE(124697), t197398, uint32_t(3)); }); });
 }
}
(void)({ const Value t197401 = P15_83642; ({ const Value t197402[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_83640}; invoke(t197401, NM(488), SITE(124698), t197402, uint32_t(5)); }); });
(void)({ const Value t197403 = P15_83642; ({ const Value t197404[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof6_83641}; invoke(t197403, NM(487), SITE(124699), t197404, uint32_t(2)); }); });
(void)({ const Value t197405 = P15_83642; ({ const Value t197406[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T6_83639, NM(49), SITE(124700)), Value(1.0)}; invoke(t197405, NM(210), SITE(124701), t197406, uint32_t(3)); }); });
(void)({ const Value t197407 = P15_83642; ({ const Value t197408[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t197409 = T6_83639; ({ const Value t197410[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t197409, NM(484), SITE(124702), t197410, uint32_t(1)); }); })}; invoke(t197407, NM(488), SITE(124703), t197408, uint32_t(5)); }); });
(void)({ const Value t197411 = P15_83642; ({ const Value t197412[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t197413 = T6_83639; ({ const Value t197414[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t197413, NM(484), SITE(124704), t197414, uint32_t(1)); }); })}; invoke(t197411, NM(487), SITE(124705), t197412, uint32_t(2)); }); });
(void)({ double t197415 = (num(get(i_83638, NM(103), SITE(124706))) - 12.0); Value t197416 = add(get(i_83638, NM(522), SITE(124707)), Value(2.0)); Value t197417 = get(i_83638, NM(516), SITE(124708)); f3003(K2_83637, TX(13083), Value(t197415), t197416, Value(14.0), t197417, get(T6_83639, NM(484), SITE(124709)), undefined, undefined); });
(void)({ const Value t197418[] = {K2_83637, ({ const Value t197419[] = {K2_83637, get(i_83638, NM(516), SITE(124710)), Value(0.8)}; call(G.day10_3104, undefined, t197419, uint32_t(3)); }), Value(function(w13768, "", 0, {K2_83637, i_83638}, 2))}; call(G.show_3106, undefined, t197418, uint32_t(3)); });
return undefined;
}
// shipwreck 99674
Value w13801(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83886 = c[0]; Value i_83887 = c[1]; Value T03_83888 = c[2]; 
if (!truthy(({ const Value t198224[] = {K2_83886, i_83887, Value((-46.0)), Value(46.0)}; call(G.wide2_3142, undefined, t198224, uint32_t(4)); }))) {
return undefined;
}
Value T6_83889 = ({ const Value t198225[] = {K2_83886, i_83887, T03_83888, Value(12.0)}; call(G.shoreline_3153, undefined, t198225, uint32_t(4)); }); Value y_83890 = ({ Value t198228 = ({ const Value t198226 = K2_83886; ({ const Value t198227[] = {Value((-0.4)), get(T6_83889, NM(522), SITE(125269))}; invoke(t198226, NM(524), SITE(125270), t198227, uint32_t(2)); }); }); add(t198228, Value((0.6 * std::sin(num(get(K2_83886, NM(507), SITE(125271))))))); }); Value P15_83891 = ({ const Value t198229[] = {K2_83886, get(T6_83889, NM(481), SITE(125272)), y_83890, get(T6_83889, NM(302), SITE(125273)), get(T6_83889, NM(49), SITE(125274))}; call(G.pen4_2849, undefined, t198229, uint32_t(5)); }); Value rust2_83892 = ({ const Value t198230 = T6_83889; ({ const Value t198231[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t198230, NM(484), SITE(125275), t198231, uint32_t(1)); }); }); Value dark5_83893 = ({ const Value t198232 = T6_83889; ({ const Value t198233[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t198232, NM(484), SITE(125276), t198233, uint32_t(1)); }); });
(void)({ const Value t198234 = P15_83891; ({ const Value t198235[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_83892}; invoke(t198234, NM(487), SITE(125277), t198235, uint32_t(2)); }); });
(void)({ const Value t198236 = P15_83891; ({ const Value t198237[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t198238 = T6_83889; ({ const Value t198239[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t198238, NM(484), SITE(125278), t198239, uint32_t(1)); }); })}; invoke(t198236, NM(487), SITE(125279), t198237, uint32_t(2)); }); });
(void)({ const Value t198240 = P15_83891; ({ const Value t198241[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T6_83889, NM(49), SITE(125280)), Value(1.0)}; invoke(t198240, NM(210), SITE(125281), t198241, uint32_t(3)); }); });
(void)({ const Value t198242 = P15_83891; ({ const Value t198243[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_83892}; invoke(t198242, NM(487), SITE(125282), t198243, uint32_t(2)); }); });
(void)({ const Value t198244 = P15_83891; ({ const Value t198245[] = {({ const Value t198246 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t198247[] = {Value(function(w13802, "", 1, {}, 2))}; invoke(t198246, NM(16), SITE(125283), t198247, uint32_t(1)); }); }), dark5_83893, Value(Jmax(1.0, (0.5 * num(get(P15_83891, NM(302), SITE(125284))))))}; invoke(t198244, NM(210), SITE(125285), t198245, uint32_t(3)); }); });
for (Walk t198248(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t198248.next();) { const Value t198249 = listOf(t198248.now()); Value a2_83895 = element(t198249, 0.0); Value b_83896 = element(t198249, 1.0); Value w_83897 = element(t198249, 2.0); Value h4_83898 = element(t198249, 3.0);
(void)({ const Value t198250 = P15_83891; ({ const Value t198251[] = {listed({listed({a2_83895, b_83896}), listed({add(a2_83895, Value(0.8)), add(b_83896, h4_83898)}), listed({add(a2_83895, w_83897), add(b_83896, Value((num(h4_83898) * 0.8)))}), listed({add(a2_83895, Value((num(w_83897) * 0.9))), Value((num(b_83896) - 0.4))})}), dark5_83893, Value(false)}; invoke(t198250, NM(487), SITE(125286), t198251, uint32_t(3)); }); });
}
{ double e_83899 = 0.0;
for (; (e_83899 < 8.0); (e_83899 = (e_83899 + 1.0))) {
{
const Value t198254 = listOf(({ Value t198253 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t198253, e_83899); })); Value a2_83900 = element(t198254, 0.0); Value b_83901 = element(t198254, 1.0);
(void)({ const Value t198255 = P15_83891; ({ const Value t198256[] = {a2_83900, add(b_83901, Value(0.35)), Value(0.32), ({ const Value t198257 = T6_83889; ({ const Value t198258[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t198257, NM(484), SITE(125287), t198258, uint32_t(1)); }); })}; invoke(t198255, NM(349), SITE(125288), t198256, uint32_t(4)); }); });
}
} }
(void)({ Value t198262 = get(K2_83886, NM(186), SITE(125292)); ({ const Value t198261 = ({ const Value t198259 = K2_83886; ({ const Value t198260[] = {G.WHITE12_3109, Value((0.55 * (0.35 + (0.65 * num(get(get(K2_83886, NM(207), SITE(125289)), NM(502), SITE(125290)))))))}; invoke(t198259, NM(479), SITE(125291), t198260, uint32_t(2)); }); }); set(t198262, NM(289), t198261, SITE(125293)); t198261; }); });
(void)({ Value t198264 = get(K2_83886, NM(186), SITE(125295)); ({ const double t198263 = Jmax(1.4, (0.5 * num(get(T6_83889, NM(302), SITE(125294))))); set(t198264, NM(290), Value(t198263), SITE(125296)); t198263; }); });
(void)({ const Value t198265 = get(K2_83886, NM(186), SITE(125297)); invoke(t198265, NM(119), SITE(125298), nullptr, uint32_t(0)); });
{ double e_83902 = 0.0;
for (; (e_83902 <= 16.0); (e_83902 = (e_83902 + 1.0))) {
{
double a2_83903 = ((-38.0) + (e_83902 * 4.6));
(void)({ const Value t198267 = get(K2_83886, NM(186), SITE(125299)); ({ const Value t198268[] = {({ const Value t198269 = P15_83891; ({ const Value t198270[] = {Value(a2_83903)}; invoke(t198269, NM(481), SITE(125300), t198270, uint32_t(1)); }); }), ({ const Value t198271 = P15_83891; ({ const Value t198272[] = {Value((0.5 + (0.7 * std::sin(({ double t198273 = (num(get(K2_83886, NM(507), SITE(125301))) * 1.2); (t198273 + (e_83902 * 1.4)); })))))}; invoke(t198271, NM(485), SITE(125302), t198272, uint32_t(1)); }); })}; invoke(t198267, NM(276), SITE(125303), t198268, uint32_t(2)); }); });
}
} }
(void)({ const Value t198274 = get(K2_83886, NM(186), SITE(125304)); invoke(t198274, NM(291), SITE(125305), nullptr, uint32_t(0)); });
return undefined;
}
// function 100586
Value w13886(const Call& c) { (void)c;   const Value P15_84188 = c.fn->held_()[0]; const Value S44_84187 = c.fn->held_()[1]; const Value K2_84190 = c.fn->held_()[2];   
(void)({ const Value t199127 = P15_84188; ({ const Value t199128[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S44_84187, NM(53), SITE(125840))}; invoke(t199127, NM(488), SITE(125841), t199128, uint32_t(5)); }); });
{ double e_84191 = 0.0;
for (; (e_84191 < 3.0); (e_84191 = (e_84191 + 1.0))) {
(void)({ const Value t199130 = K2_84190; ({ const Value t199131[] = {({ Value t199132 = add(get(S44_84187, NM(481), SITE(125842)), Value(0.5)); add(t199132, Value((e_84191 * 0.62))); }), Value((num(get(S44_84187, NM(522), SITE(125843))) - 0.1)), ({ Obj* t199133 = object(5); copyInto(t199133, ({ const Value t199134 = K2_84190; ({ const Value t199135[] = {Value(double(i32(num(({ Value t199136 = get(S44_84187, NM(532), SITE(125844)); add(t199136, Value(e_84191)); }))) & i32(1023.0)))}; invoke(t199134, NM(578), SITE(125845), t199135, uint32_t(1)); }); })); t199133->put(NM(361), TX(1324)); t199133->put(NM(818), TX(1388)); t199133->put(NM(370), Value((truthy(double(i32(e_84191) & i32(1.0))) ? 1.0 : (-1.0)))); t199133->put(NM(84), (truthy(e_84191) ? TX(1078) : ({ 0.0; undefined; }))); Value{t199133}; })}; invoke(t199130, NM(579), SITE(125846), t199131, uint32_t(3)); }); });
} }
(void)({ const Value t199137 = S44_84187; ({ const Value t199138[] = {Value((-1.3)), made(SHAPE(2072), {Value((-0.2)), TX(1080), Value(1.0)}), Value(5.0)}; invoke(t199137, NM(579), SITE(125847), t199138, uint32_t(3)); }); });
return undefined;
}
// goatmarket 100830
Value w13913(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84273 = c[0]; Value i_84274 = c[1]; Value T6_84275 = c[2]; 
Value r4_84276 = get(T6_84275, NM(61), SITE(125977)); Value z_84277 = get(i_84274, NM(522), SITE(125978)); Value mat5_84278 = get(T6_84275, NM(484), SITE(125979)); Value P15_84279 = ({ const Value t199392[] = {K2_84273, ({ const Value t199393 = K2_84273; ({ const Value t199394[] = {get(i_84274, NM(103), SITE(125980)), z_84277}; invoke(t199393, NM(523), SITE(125981), t199394, uint32_t(2)); }); }), add(({ const Value t199395 = K2_84273; ({ const Value t199396[] = {({ const Value t199397 = get(K2_84273, NM(104), SITE(125982)); ({ const Value t199398[] = {get(i_84274, NM(103), SITE(125983)), z_84277}; invoke(t199397, NM(81), SITE(125984), t199398, uint32_t(2)); }); }), z_84277}; invoke(t199395, NM(524), SITE(125985), t199396, uint32_t(2)); }); }), Value(1.0)), get(T6_84275, NM(302), SITE(125986)), get(T6_84275, NM(49), SITE(125987))}; call(G.pen4_2849, undefined, t199392, uint32_t(5)); }); Value wood5_84280 = ({ const Value t199399[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_84278, undefined, t199399, uint32_t(1)); });
if ((({ Value t199402 = ({ const Value t199400 = P15_84279; ({ const Value t199401[] = {Value((-34.0))}; invoke(t199400, NM(481), SITE(125988), t199401, uint32_t(1)); }); }); less(t199402, get(K2_84273, NM(526), SITE(125989)), 1); }) || ({ Value t199405 = ({ const Value t199403 = P15_84279; ({ const Value t199404[] = {Value(34.0)}; invoke(t199403, NM(481), SITE(125990), t199404, uint32_t(1)); }); }); less(t199405, get(get(K2_84273, NM(488), SITE(125991)), NM(7), SITE(125992)), 0); }))) {
return undefined;
}
for (Walk t199406(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t199406.next();) { Value a2_84283 = t199406.now();
(void)({ Value t199408 = add(get(i_84274, NM(103), SITE(125993)), a2_84283); Value t199409 = add(z_84277, Value(2.5)); Value t199410 = add(Value(6.0), ({ const Value t199407[] = {Value(1.0)}; call(r4_84276, undefined, t199407, uint32_t(1)); })); f3003(K2_84273, TX(2230), t199408, t199409, t199410, Value(double(i32(num(add(get(i_84274, NM(516), SITE(125994)), a2_84283))) & i32(15.0))), mat5_84278, undefined, undefined); });
}
Value back6_84281 = Value(array()); Value front7_84282 = Value(array());
{ double e_84284 = 0.0;
for (; (e_84284 <= 12.0); (e_84284 = (e_84284 + 1.0))) {
(void)({ const Value t199412 = back6_84281; ({ const Value t199413[] = {listed({listed({Value(((-24.0) + (e_84284 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_84284 * 4.0))), Value(1.5)})})}; invoke(t199412, NM(2), SITE(125995), t199413, uint32_t(1)); }); });
} }
(void)({ const Value t199414 = back6_84281; ({ const Value t199415[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t199414, NM(2), SITE(125996), t199415, uint32_t(2)); }); });
(void)({ const Value t199416 = P15_84279; ({ const Value t199417[] = {back6_84281, wood5_84280, Value(1.2)}; invoke(t199416, NM(210), SITE(125997), t199417, uint32_t(3)); }); });
(void)({ const Value t199418[] = {K2_84273, ({ const Value t199419[] = {K2_84273, get(i_84274, NM(516), SITE(125998)), Value((-1.0))}; call(G.day10_3104, undefined, t199419, uint32_t(3)); }), Value(function(w13914, "", 0, {K2_84273, i_84274, z_84277, P15_84279, mat5_84278}, 2))}; call(G.show_3106, undefined, t199418, uint32_t(3)); });
(void)({ const Value t199420 = K2_84273; ({ const Value t199421[] = {made(SHAPE(2057), {TX(1740), add(get(i_84274, NM(103), SITE(125999)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(13061), Value(0.0), Value(1.0), Value(true), TX(12445)}), Value((num(z_84277) - 1.4)), Value(function(w13916, "", 1, {K2_84273, z_84277}, 2))}; invoke(t199420, NM(1604), SITE(126000), t199421, uint32_t(3)); }); });
(void)({ front7_84282; undefined; });
return undefined;
}
// put7 101133
Value f13959(double n3_84536, double w_84537, double y_84538, double rx_84539, double ry_84540, double k_84541, Value low9_84522, Value m3_84526, Value s2_84520, Value wide4_84523, double form2_84521, double lean6_84524) { Globals& G = *now_; 
{ double i_84542 = 0.0;
for (; (i_84542 < n3_84536); (i_84542 = (i_84542 + 1.0))) {
{
double u_84543 = ((n3_84536 > 1.0) ? ((((i_84542 + 0.5) / n3_84536) * 2.0) - 1.0) : 0.0); Value v_84544 = ({ const Value t199863[] = {low9_84522, Value(1.0), Value(y_84538)}; call(G.mix3_265, undefined, t199863, uint32_t(3)); });
(void)({ const Value t199864 = m3_84526; ({ const Value t199865[] = {({ const Value t199866[] = {Value((({ double t199867 = (num(s2_84520) * 11.0); (t199867 + i_84542); }) + k_84541)), Value(({ double t199870 = ({ double t199868 = f13958(v_84544, form2_84521, lean6_84524); (t199868 + ((u_84543 * w_84537) * num(wide4_84523))); }); (t199870 + (0.05 * (num(({ const Value t199869[] = {s2_84520, Value(i_84542), Value(k_84541)}; call(G.hash_268, undefined, t199869, uint32_t(3)); })) - 0.5))); })), Value((num(add(v_84544, Value((0.09 * (num(({ const Value t199871[] = {s2_84520, Value(i_84542), Value((k_84541 + 1.0))}; call(G.hash_268, undefined, t199871, uint32_t(3)); })) - 0.5))))) - ((0.06 * u_84543) * u_84543))), Value((rx_84539 * (0.8 + (0.4 * num(({ const Value t199872[] = {s2_84520, Value(i_84542), Value((k_84541 + 2.0))}; call(G.hash_268, undefined, t199872, uint32_t(3)); })))))), Value((ry_84540 * (0.85 + (0.3 * num(({ const Value t199873[] = {s2_84520, Value(i_84542), Value((k_84541 + 3.0))}; call(G.hash_268, undefined, t199873, uint32_t(3)); })))))), Value(13.0), Value(0.24)}; call(G.blob2_3211, undefined, t199866, uint32_t(7)); })}; invoke(t199864, NM(2), SITE(126213), t199865, uint32_t(1)); }); });
}
} }
return undefined;
}
// plant4 101961
Value w14006(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84696 = c[0]; Value P15_84697 = c[1]; Value a2_84698 = c[2]; Value h4_84699 = c[3]; Value s2_84700 = c[4]; Value q2_84701 = c[5]; 
const Value t200158 = K2_84696; needObject(t200158); Value c2_84702 = get(t200158, NM(186), SITE(126346)); Value G23_84703 = ({ const Value t200159[] = {s2_84700}; call(G.palm4_3213, undefined, t200159, uint32_t(1)); });
(void)({ const Value t200166 = ({ const Value t200160 = K2_84696; ({ const Value t200161[] = {({ const Value t200162 = K2_84696; ({ const Value t200163[] = {({ const Value t200164 = get(K2_84696, NM(207), SITE(126347)); ({ const Value t200165[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t200164, NM(193), SITE(126348), t200165, uint32_t(1)); }); }), get(get(K2_84696, NM(207), SITE(126349)), NM(104), SITE(126350)), Value((0.35 * num(get(get(K2_84696, NM(207), SITE(126351)), NM(65), SITE(126352)))))}; invoke(t200162, NM(480), SITE(126353), t200163, uint32_t(3)); }); })}; invoke(t200160, NM(479), SITE(126354), t200161, uint32_t(1)); }); }); set(c2_84702, NM(27), t200166, SITE(126355)); t200166; });
(void)f14007(listed({get(G23_84703, NM(52), SITE(126356))}), c2_84702, P15_84697, a2_84698, h4_84699);
(void)({ const Value t200167 = q2_84701; set(c2_84702, NM(27), t200167, SITE(126357)); t200167; });
(void)f14007(({ const Value t200168 = get(G23_84703, NM(51), SITE(126358)); ({ const Value t200169[] = {Value(function(w14008, "", 1, {G23_84703}, 2))}; invoke(t200168, NM(70), SITE(126359), t200169, uint32_t(1)); }); }), c2_84702, P15_84697, a2_84698, h4_84699);
return undefined;
}
// function 102673
Value w14058(const Call& c) { (void)c;     Value a2_85227 = c[0]; 
return listed({a2_85227, Value(7.0)});
}
// buffalojam 103063
Value w14089(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85520 = c[0]; Value q2_85521 = c[1]; Value T6_85522 = c[2]; 
double dir_85523 = (less(({ const Value t202634 = T6_85522; ({ const Value t202635[] = {Value(1.0)}; invoke(t202634, NM(61), SITE(127974), t202635, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85524 = (Jmod(({ double t202638 = (num(get(K2_85520, NM(507), SITE(127975))) * 0.7); (t202638 + (num(({ const Value t202636 = T6_85522; ({ const Value t202637[] = {Value(2.0)}; invoke(t202636, NM(61), SITE(127976), t202637, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_85525 = 6.0;
for (; (j_85525 >= 0.0); (j_85525 = (j_85525 - 1.0))) {
(void)({ const Value t202640 = K2_85520; ({ const Value t202641[] = {TX(1563), ({ Value t202645 = get(q2_85521, NM(103), SITE(127977)); add(t202645, Value((dir_85523 * ({ double t202644 = (u_85524 - (j_85525 * 2.7)); (t202644 + (0.5 * num(({ const Value t202642 = T6_85522; ({ const Value t202643[] = {Value((5.0 + j_85525))}; invoke(t202642, NM(61), SITE(127978), t202643, uint32_t(1)); }); })))); })))); }), Value(({ Value t202646 = get(q2_85521, NM(522), SITE(127979)); (num(t202646) - (0.5 * Jmod(j_85525, 2.0))); })), made(SHAPE(2087), {Value(dir_85523), Value(((u_85524 * 1.7) + (j_85525 * 1.3))), ((Jmod(j_85525, 4.0) == 3.0) ? TX(13154) : TX(13155)), Value(({ double t202647 = (num(get(K2_85520, NM(507), SITE(127980))) * 1.5); (t202647 + j_85525); })), TX(13145)})}; invoke(t202640, NM(1161), SITE(127981), t202641, uint32_t(4)); }); });
} }
(void)({ const Value t202648[] = {K2_85520, add(get(q2_85521, NM(103), SITE(127982)), Value((dir_85523 * (u_85524 - 21.0)))), get(q2_85521, NM(522), SITE(127983)), get(q2_85521, NM(532), SITE(127984)), made(SHAPE(2088), {Value((num(get(K2_85520, NM(507), SITE(127985))) * 3.0)), Value(dir_85523), Value(0.7), TX(1393)})}; call(G.farmer_3251, undefined, t202648, uint32_t(5)); });
return undefined;
}
// netmenders 103199
Value w14100(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85628 = c[0]; Value q2_85629 = c[1]; Value T6_85630 = c[2]; 
Value P15_85631 = ({ const Value t202902[] = {K2_85628, get(T6_85630, NM(7), SITE(128203)), get(T6_85630, NM(8), SITE(128204)), get(T6_85630, NM(302), SITE(128205)), get(T6_85630, NM(190), SITE(128206))}; call(G.pen5_3198, undefined, t202902, uint32_t(5)); });
(void)({ const Value t202903 = P15_85631; ({ const Value t202904[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t202905 = T6_85630; ({ const Value t202906[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t202905, NM(204), SITE(128207), t202906, uint32_t(1)); }); })}; invoke(t202903, NM(722), SITE(128208), t202904, uint32_t(2)); }); });
if (less(get(T6_85630, NM(302), SITE(128209)), Value(3.0), 1)) {
{
Value l_85632 = Value(array());
{ double e_85636 = 1.0;
for (; (e_85636 < 14.0); (e_85636 = (e_85636 + 1.0))) {
{
double a2_85637 = ((-1.6) + (e_85636 * 0.243)); Value b_85638 = ({ const Value t202908[] = {Value((a2_85637 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_264, undefined, t202908, uint32_t(3)); }); Value d_85639 = ({ const Value t202909[] = {Value((a2_85637 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_264, undefined, t202909, uint32_t(3)); });
(void)({ const Value t202910 = l_85632; ({ const Value t202911[] = {listed({listed({Value(a2_85637), Value(0.1)}), listed({Value((num(add(Value(a2_85637), b_85638)) / 2.0)), Value(Jmin(f14101((num(add(Value(a2_85637), b_85638)) / 2.0)), 0.55))})}), listed({listed({Value(a2_85637), Value(0.1)}), listed({Value((num(add(Value(a2_85637), d_85639)) / 2.0)), Value(Jmin(f14101((num(add(Value(a2_85637), d_85639)) / 2.0)), 0.55))})})}; invoke(t202910, NM(2), SITE(128210), t202911, uint32_t(2)); }); });
}
} }
(void)({ const Value t202912 = P15_85631; ({ const Value t202913[] = {l_85632, ({ const Value t202914 = K2_85628; ({ const Value t202915[] = {G.BLACK12_3190, Value(0.22)}; invoke(t202914, NM(479), SITE(128211), t202915, uint32_t(2)); }); }), Value(0.6)}; invoke(t202912, NM(210), SITE(128212), t202913, uint32_t(3)); }); });
}
}
for (Walk t202916(listed({Value((-2.2)), Value(2.3)})); t202916.next();) { Value a2_85640 = t202916.now();
(void)({ const Value t202917[] = {K2_85628, add(get(q2_85629, NM(103), SITE(128213)), a2_85640), get(q2_85629, NM(522), SITE(128214)), ({ Value t202918 = get(q2_85629, NM(532), SITE(128215)); add(t202918, Value((less(a2_85640, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(124), {TX(1324), Value((less(a2_85640, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_3251, undefined, t202917, uint32_t(5)); });
}
return undefined;
}
// function 104847
Value w14192(const Call& c) { (void)c;   const Value K2_86228 = c.fn->held_()[0]; const Value i_86229 = c.fn->held_()[1];  Value X_86247 = c[0]; 
return ({ const Value t204751 = get(K2_86228, NM(104), SITE(129295)); ({ const Value t204752[] = {X_86247, get(i_86229, NM(522), SITE(129296))}; invoke(t204751, NM(81), SITE(129297), t204752, uint32_t(2)); }); });
}
// lanternshop 105044
Value w14209(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86397 = c[0]; Value q2_86398 = c[1]; Value T6_86399 = c[2]; 
Value P15_86400 = ({ const Value t205179[] = {K2_86397, get(T6_86399, NM(7), SITE(129542)), get(T6_86399, NM(8), SITE(129543)), get(T6_86399, NM(302), SITE(129544)), get(T6_86399, NM(190), SITE(129545))}; call(G.pen5_3198, undefined, t205179, uint32_t(5)); }); Value f3_86401 = get(T6_86399, NM(204), SITE(129546));
(void)({ const double t205180 = 0.9; set(get(K2_86397, NM(186), SITE(129547)), NM(290), Value(t205180), SITE(129548)); t205180; });
(void)({ const Value t205181 = T6_86399; ({ const Value t205182[] = {get(T6_86399, NM(7), SITE(129549)), get(T6_86399, NM(8), SITE(129550)), Value(3.0)}; invoke(t205181, NM(239), SITE(129551), t205182, uint32_t(3)); }); });
(void)({ const Value t205183 = P15_86400; ({ const Value t205184[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t205185[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_86401, undefined, t205185, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_86399, NM(302), SITE(129552))))))}; invoke(t205183, NM(210), SITE(129553), t205184, uint32_t(3)); }); });
{ double e_86402 = 0.0;
for (; (e_86402 < 14.0); (e_86402 = (e_86402 + 1.0))) {
{
double a2_86403 = ((-2.6) + (Jmod(e_86402, 7.0) * 0.86)); double b_86404 = ((e_86402 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t205187[] = {K2_86397, P15_86400, Value(a2_86403), Value(b_86404), ({ Value t205190 = G.NEON3_3193; element(t205190, ({ Value t205189 = G.SILK_3294; element(t205189, Jmod(double(i32(num(({ double t205188 = (e_86402 * 5.0); add(Value(t205188), get(q2_86398, NM(532), SITE(129554))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t205191 = T6_86399; ({ const Value t205192[] = {Value(e_86402)}; invoke(t205191, NM(61), SITE(129555), t205192, uint32_t(1)); }); })))))}; call(G.silk_3296, undefined, t205187, uint32_t(6)); });
}
} }
(void)({ const Value t205193 = K2_86397; ({ const Value t205194[] = {Value((num(get(q2_86398, NM(103), SITE(129556))) - 0.9)), Value((num(get(q2_86398, NM(522), SITE(129557))) - 0.3)), ({ Obj* t205195 = object(3); copyInto(t205195, ({ const Value t205196 = K2_86397; ({ const Value t205197[] = {get(q2_86398, NM(532), SITE(129558))}; invoke(t205196, NM(578), SITE(129559), t205197, uint32_t(1)); }); })); t205195->put(NM(361), TX(1324)); t205195->put(NM(370), Value(1.0)); Value{t205195}; })}; invoke(t205193, NM(579), SITE(129560), t205194, uint32_t(3)); }); });
(void)({ const Value t205198 = K2_86397; ({ const Value t205199[] = {add(get(q2_86398, NM(103), SITE(129561)), Value(1.2)), Value((num(get(q2_86398, NM(522), SITE(129562))) - 0.3)), ({ Obj* t205200 = object(3); copyInto(t205200, ({ const Value t205201 = K2_86397; ({ const Value t205202[] = {add(get(q2_86398, NM(532), SITE(129563)), Value(1.0))}; invoke(t205201, NM(578), SITE(129564), t205202, uint32_t(1)); }); })); t205200->put(NM(361), TX(1324)); t205200->put(NM(370), Value((-1.0))); Value{t205200}; })}; invoke(t205198, NM(579), SITE(129565), t205199, uint32_t(3)); }); });
(void)({ const Value t205203[] = {K2_86397, P15_86400, Value(0.15), Value(0.7), ({ Value t205205 = G.NEON3_3193; element(t205205, ({ Value t205204 = G.SILK_3294; element(t205204, Jmod(double(i32(num(get(q2_86398, NM(532), SITE(129566)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_3296, undefined, t205203, uint32_t(6)); });
return undefined;
}
// function 106177
Value w14287(const Call& c) { (void)c;   const Value K2_86938 = c.fn->held_()[0]; const Value P15_86942 = c.fn->held_()[1];   
return f3002(K2_86938, P15_86942, 0.0, 1.0);
}
// coralruins 106442
Value w14312(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87146 = c[0]; Value i_87147 = c[1]; Value T6_87148 = c[2]; 
const Value t207294 = T6_87148; needObject(t207294); Value r4_87149 = get(t207294, NM(61), SITE(130801)); Value P15_87150 = ({ const Value t207295[] = {K2_87146, T6_87148, ({ const Value t207296[] = {T6_87148}; call(G.flip2_3317, undefined, t207296, uint32_t(1)); }), Value(2.0)}; call(G.P02_3314, undefined, t207295, uint32_t(4)); }); Value st6_87151 = ({ const Value t207297 = T6_87148; ({ const Value t207298[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t207297, NM(484), SITE(130802), t207298, uint32_t(1)); }); }); Value dk_87152 = ({ const Value t207299 = K2_87146; ({ const Value t207300[] = {({ const Value t207301 = K2_87146; ({ const Value t207302[] = {G.BLACK14_3311, get(get(K2_87146, NM(207), SITE(130803)), NM(104), SITE(130804)), Value(0.5)}; invoke(t207301, NM(480), SITE(130805), t207302, uint32_t(3)); }); }), Value(0.8)}; invoke(t207299, NM(479), SITE(130806), t207300, uint32_t(2)); }); });
(void)({ const Value t207303 = P15_87150; ({ const Value t207304[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st6_87151}; invoke(t207303, NM(487), SITE(130807), t207304, uint32_t(2)); }); });
for (Walk t207305(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t207305.next();) { const Value t207306 = listOf(t207305.now()); Value a2_87153 = element(t207306, 0.0); Value w_87154 = element(t207306, 1.0); Value h4_87155 = element(t207306, 2.0);
(void)({ const Value t207307 = P15_87150; ({ const Value t207308[] = {listed({listed({Value((num(a2_87153) - num(w_87154))), Value(0.0)}), listed({Value((num(a2_87153) - num(w_87154))), Value((num(h4_87155) - num(w_87154)))}), listed({Value((num(a2_87153) - (num(w_87154) * 0.7))), Value((num(h4_87155) - (num(w_87154) * 0.3)))}), listed({a2_87153, h4_87155}), listed({add(a2_87153, Value((num(w_87154) * 0.7))), Value((num(h4_87155) - (num(w_87154) * 0.3)))}), listed({add(a2_87153, w_87154), Value((num(h4_87155) - num(w_87154)))}), listed({add(a2_87153, w_87154), Value(0.0)})}), dk_87152}; invoke(t207307, NM(487), SITE(130808), t207308, uint32_t(2)); }); });
}
(void)({ const Value t207309 = P15_87150; ({ const Value t207310[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st6_87151}; invoke(t207309, NM(488), SITE(130809), t207310, uint32_t(5)); }); });
{ double e_87156 = 0.0;
for (; (e_87156 < 3.0); (e_87156 = (e_87156 + 1.0))) {
(void)({ const Value t207312 = P15_87150; ({ const Value t207313[] = {Value(20.7), Value((5.0 + (e_87156 * 0.8))), Value(0.2), ({ const Value t207314 = T6_87148; ({ const Value t207315[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t207314, NM(484), SITE(130810), t207315, uint32_t(1)); }); })}; invoke(t207312, NM(349), SITE(130811), t207313, uint32_t(4)); }); });
} }
(void)({ const Value t207316 = P15_87150; ({ const Value t207317[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st6_87151}; invoke(t207316, NM(487), SITE(130812), t207317, uint32_t(2)); }); });
for (Walk t207318(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t207318.next();) { const Value t207319 = listOf(t207318.now()); Value a2_87157 = element(t207319, 0.0); Value b_87158 = element(t207319, 1.0); Value w_87159 = element(t207319, 2.0);
(void)({ const Value t207320 = P15_87150; ({ const Value t207321[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_87157, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_87157, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_87157, b_87158})})}), ({ const Value t207322 = T6_87148; ({ const Value t207323[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t207322, NM(484), SITE(130813), t207323, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_87159) * num(get(P15_87150, NM(302), SITE(130814))))))}; invoke(t207320, NM(210), SITE(130815), t207321, uint32_t(3)); }); });
}
(void)({ double t207327 = ({ Value t207324 = get(i_87147, NM(103), SITE(130816)); (num(t207324) - (num(get(P15_87150, NM(370), SITE(130817))) * 11.0)); }); Value t207328 = add(get(i_87147, NM(522), SITE(130818)), Value(0.4)); double t207329 = double(i32(num(get(i_87147, NM(516), SITE(130819)))) & i32(7.0)); Value t207330 = get(T6_87148, NM(484), SITE(130820)); Value t207331 = ({ 0.0; undefined; }); f3003(K2_87146, TX(1983), Value(t207327), t207328, Value(12.0), Value(t207329), t207330, t207331, ({ const Value t207325 = P15_87150; ({ const Value t207326[] = {Value(3.4)}; invoke(t207325, NM(485), SITE(130821), t207326, uint32_t(1)); }); })); });
{ double e_87160 = 0.0;
for (; (e_87160 < 6.0); (e_87160 = (e_87160 + 1.0))) {
(void)({ const Value t207333 = P15_87150; ({ const Value t207334[] = {({ const Value t207335[] = {({ Value t207336 = get(i_87147, NM(516), SITE(130822)); add(t207336, Value(e_87160)); }), Value(((-18.0) + (e_87160 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_3211, undefined, t207335, uint32_t(7)); }), ({ const Value t207337 = T6_87148; ({ const Value t207338[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t207337, NM(484), SITE(130823), t207338, uint32_t(1)); }); }), Value(false)}; invoke(t207333, NM(487), SITE(130824), t207334, uint32_t(3)); }); });
} }
(void)({ r4_87149; undefined; });
return undefined;
}
// buyers2 108202
Value w14431(const Call& c) { (void)c;     Value S44_87650 = c[0]; Value l_87651 = c[1]; 
return ({ const Value t208405 = S44_87650; ({ const Value t208406[] = {Value(function(w14432, "", 0, {l_87651, S44_87650}, 2))}; invoke(t208405, NM(233), SITE(131462), t208406, uint32_t(1)); }); });
}
// N32 108684
Value w14506(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87907 = c[0]; Value k_87908 = c[1]; Value X_87909 = c[2]; Value a2_87910 = c[3]; Value b_87911 = c[4]; Value c2_87912 = c[5]; 
return Value(({ double t209177 = ({ double t209175 = (num(({ const Value t209173[] = {sd_87907, k_87908, Value((num(X_87909) / num(a2_87910)))}; call(G.noise_269, undefined, t209173, uint32_t(3)); })) * 0.6); (t209175 + (num(({ const Value t209174[] = {sd_87907, add(k_87908, Value(40.0)), Value((num(X_87909) / num(b_87911)))}; call(G.noise_269, undefined, t209174, uint32_t(3)); })) * 0.27)); }); (t209177 + (num(({ const Value t209176[] = {sd_87907, add(k_87908, Value(80.0)), Value((num(X_87909) / num(c2_87912)))}; call(G.noise_269, undefined, t209176, uint32_t(3)); })) * 0.13)); }));
}
// tint 109590
Value w14564(const Call& c) { (void)c;   const Value f3_88075 = c.fn->held_()[0]; const Value K2_88063 = c.fn->held_()[1];  Value q2_88077 = c[0]; 
return (((equal(Value(kindOf(q2_88077)), TX(495)) && equal(element(q2_88077, 0.0), TX(1791))) && equal(lengthOf(q2_88077, SITE(132023)), Value(7.0))) ? ({ const Value t209366[] = {({ const Value t209367 = K2_88063; ({ const Value t209368[] = {q2_88077}; invoke(t209367, NM(1602), SITE(132022), t209368, uint32_t(1)); }); })}; call(f3_88075, undefined, t209366, uint32_t(1)); }) : q2_88077);
}
// coco 109712
Value w14575(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209501[] = {Value(8.0), ({ const Value t209502[] = {G.palm4_3213}; call(G.mid3_3228, undefined, t209502, uint32_t(1)); })}; call(G.set7_3205, undefined, t209501, uint32_t(2)); });
}
// r4 110718
Value f14647(double e_88635, Value i_88622, Box* j_88628) { Globals& G = *now_; 
return ({ const Value t211144[] = {get(i_88622, NM(516), SITE(133033)), j_88628->v, Value(e_88635)}; call(G.hash_268, undefined, t211144, uint32_t(3)); });
}
// function 111146
Value w14681(const Call& c) { (void)c;   const Value K2_88937 = c.fn->held_()[0]; const Value q2_88938 = c.fn->held_()[1];  Value X_88941 = c[0]; 
return ({ const Value t212021 = get(K2_88937, NM(104), SITE(133547)); ({ const Value t212022[] = {X_88941, get(q2_88938, NM(522), SITE(133548))}; invoke(t212021, NM(81), SITE(133549), t212022, uint32_t(2)); }); });
}
// P04 111934
Value w14748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89328 = c[0]; Value T6_89329 = c[1]; Value t213202 = c[2]; if (t213202.undef()) t213202 = Value(1.0); Value dir_89330 = t213202; 
(void)({ const double t213203 = 0.9; set(get(K2_89328, NM(186), SITE(134374)), NM(290), Value(t213203), SITE(134375)); t213203; });
return ({ const Value t213204[] = {K2_89328, get(T6_89329, NM(481), SITE(134376)), add(get(T6_89329, NM(8), SITE(134377)), Value(1.0)), get(T6_89329, NM(302), SITE(134378)), get(T6_89329, NM(49), SITE(134379)), dir_89330}; call(G.pen5_3198, undefined, t213204, uint32_t(6)); });
}
// glass2 111963
Value w14757(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89355 = c[0]; Value h4_89356 = c[1]; 
return ({ const Value t213245 = K2_89355; ({ const Value t213246[] = {({ const Value t213247 = K2_89355; ({ const Value t213248[] = {({ const Value t213249 = get(K2_89355, NM(207), SITE(134417)); ({ const Value t213250[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t213249, NM(193), SITE(134418), t213250, uint32_t(1)); }); }), G.WARM19_3501, Value(({ double t213251 = (0.75 * num(get(get(K2_89355, NM(207), SITE(134419)), NM(65), SITE(134420)))); (t213251 * (less(h4_89356, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t213247, NM(480), SITE(134421), t213248, uint32_t(3)); }); })}; invoke(t213245, NM(479), SITE(134422), t213246, uint32_t(1)); }); });
}
// posthouses 112970
Value w14812(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89741 = c[0]; Value i_89742 = c[1]; Value T6_89743 = c[2]; 
Value P15_89744 = ({ const Value t214313[] = {K2_89741, T6_89743}; call(G.P04_3508, undefined, t214313, uint32_t(2)); }); Value mat5_89745 = get(T6_89743, NM(484), SITE(134956)); Value pale2_89746 = ({ const Value t214314[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_89745, undefined, t214314, uint32_t(1)); });
{ Box* e_89747 = box(Value(0.0));
for (bool t214315 = false;; t214315 = true) { if (t214315) { e_89747 = box(e_89747->v); (e_89747->v = Value((num(e_89747->v) + 1.0)));
 } if (!less(e_89747->v, Value(5.0), 0)) break;
{
double a2_89749 = ((-46.0) + (num(e_89747->v) * 19.0)); double w_89750 = (11.0 + (3.0 * num(f14813(1.0, T6_89743, e_89747)))); Value wall6_89751 = ({ const Value t214316[] = {({ Value t214318 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t214318, Jmod(num(({ Value t214317 = get(i_89742, NM(516), SITE(134957)); add(t214317, Value((num(e_89747->v) * 5.0))); })), 6.0)); })}; call(mat5_89745, undefined, t214316, uint32_t(1)); }); Value roof6_89752 = ({ const Value t214319[] = {({ Value t214320 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t214320, double(i32((num(f14813(2.0, T6_89743, e_89747)) * 2.6)) | i32(0.0))); })}; call(mat5_89745, undefined, t214319, uint32_t(1)); }); bool three3_89753 = less(f14813(3.0, T6_89743, e_89747), Value(0.4), 0); double y02_89754 = 3.0;
(void)({ const Value t214321 = P15_89744; ({ const Value t214322[] = {({ const Value t214323[] = {P15_89744, Value((a2_89749 + 0.3)), Value(((a2_89749 + w_89750) - 0.3)), Value(4.0), Value(0.0), Value(y02_89754)}; call(G.rows__3548, undefined, t214323, uint32_t(6)); }), ({ const Value t214324[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_89745, undefined, t214324, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P15_89744, NM(302), SITE(134958))))))}; invoke(t214321, NM(210), SITE(134959), t214322, uint32_t(3)); }); });
if (less(f14813(4.0, T6_89743, e_89747), Value(0.7), 0)) {
(void)({ const Value t214325[] = {K2_89741, made(SHAPE(521), {({ Value t214326 = listed({TX(186), TX(265), TX(1738)}); element(t214326, double(i32((num(f14813(5.0, T6_89743, e_89747)) * 3.0)) | i32(0.0))); }), add(add(get(i_89742, NM(103), SITE(134960)), Value(a2_89749)), Value((w_89750 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t214327 = G.COATS5_3450; element(t214327, double(i32((num(f14813(6.0, T6_89743, e_89747)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_89742, NM(522), SITE(134961)), Value(function(w14814, "", 1, {K2_89741, i_89742}, 2))}; call(G.park_3449, undefined, t214325, uint32_t(4)); });
}
double h4_89755 = (three3_89753 ? 9.0 : 6.0);
(void)({ const Value t214328 = P15_89744; ({ const Value t214329[] = {Value(a2_89749), Value(y02_89754), Value(w_89750), Value(h4_89755), wall6_89751}; invoke(t214328, NM(488), SITE(134962), t214329, uint32_t(5)); }); });
(void)({ const Value t214330 = P15_89744; ({ const Value t214331[] = {listed({listed({Value((a2_89749 - 0.8)), Value(((y02_89754 + h4_89755) - 0.1))}), listed({Value((a2_89749 + (w_89750 * 0.28))), Value(((y02_89754 + h4_89755) + 2.6))}), listed({Value((a2_89749 + (w_89750 * 0.72))), Value(((y02_89754 + h4_89755) + 2.6))}), listed({Value(((a2_89749 + w_89750) + 0.8)), Value(((y02_89754 + h4_89755) - 0.1))})}), roof6_89752}; invoke(t214330, NM(487), SITE(134963), t214331, uint32_t(2)); }); });
if (less(f14813(7.0, T6_89743, e_89747), Value(0.6), 0)) {
{
(void)({ const Value t214332 = P15_89744; ({ const Value t214333[] = {Value((a2_89749 + (w_89750 * 0.34))), Value(((y02_89754 + h4_89755) + 1.8)), Value((w_89750 * 0.32)), Value(2.8), wall6_89751}; invoke(t214332, NM(488), SITE(134964), t214333, uint32_t(5)); }); });
(void)({ const Value t214334 = P15_89744; ({ const Value t214335[] = {Value((a2_89749 + (w_89750 * 0.37))), Value(((y02_89754 + h4_89755) + 2.4)), Value((w_89750 * 0.26)), Value(1.3), ({ const Value t214336[] = {K2_89741, f14813(8.0, T6_89743, e_89747)}; call(G.pane7_3197, undefined, t214336, uint32_t(2)); })}; invoke(t214334, NM(488), SITE(134965), t214335, uint32_t(5)); }); });
(void)({ const Value t214337 = P15_89744; ({ const Value t214338[] = {listed({listed({Value((a2_89749 + (w_89750 * 0.28))), Value(((y02_89754 + h4_89755) + 4.5))}), listed({Value((a2_89749 + (w_89750 * 0.5))), Value(((y02_89754 + h4_89755) + 6.2))}), listed({Value((a2_89749 + (w_89750 * 0.72))), Value(((y02_89754 + h4_89755) + 4.5))})}), roof6_89752}; invoke(t214337, NM(487), SITE(134966), t214338, uint32_t(2)); }); });
}
}
{ double f3_89758 = 0.0;
for (; (f3_89758 < (h4_89755 / 3.0)); (f3_89758 = (f3_89758 + 1.0))) {
{
double y_89759 = (y02_89754 + (f3_89758 * 3.0));
for (Walk t214340(listed({Value(0.1), Value(0.4), Value(0.7)})); t214340.next();) { Value u_89760 = t214340.now();
(void)({ const Value t214341 = P15_89744; ({ const Value t214342[] = {Value((a2_89749 + (w_89750 * num(u_89760)))), Value((y_89759 + 0.4)), Value((w_89750 * 0.18)), Value(1.9), ({ const Value t214343[] = {K2_89741, ({ const Value t214344[] = {get(i_89742, NM(516), SITE(134967)), Value(({ double t214345 = (num(e_89747->v) * 9.0); (t214345 + f3_89758); })), Value(double(i32((num(u_89760) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t214344, uint32_t(3)); })}; call(G.pane7_3197, undefined, t214343, uint32_t(2)); })}; invoke(t214341, NM(488), SITE(134968), t214342, uint32_t(5)); }); });
}
(void)({ const Value t214346 = P15_89744; ({ const Value t214347[] = {Value((a2_89749 - 0.9)), Value((y_89759 - 0.1)), Value((w_89750 + 1.8)), Value(0.24), pale2_89746}; invoke(t214346, NM(488), SITE(134969), t214347, uint32_t(5)); }); });
(void)({ const Value t214348 = P15_89744; ({ const Value t214349[] = {({ Arr* t214350 = array(3); t214350->push(listed({listed({Value((a2_89749 - 0.8)), Value((y_89759 + 1.0))}), listed({Value(((a2_89749 + w_89750) + 0.8)), Value((y_89759 + 1.0))})})); spread(t214350, ({ const Value t214351[] = {P15_89744, Value((a2_89749 - 0.8)), Value(((a2_89749 + w_89750) + 0.8)), Value(4.0), Value(y_89759), Value((y_89759 + 2.7))}; call(G.rows__3548, undefined, t214351, uint32_t(6)); })); spread(t214350, (less(get(P15_89744, NM(302), SITE(134970)), Value(2.4), 1) ? ({ const Value t214352[] = {P15_89744, Value((a2_89749 - 0.8)), Value(((a2_89749 + w_89750) + 0.8)), Value(20.0), Value(y_89759), Value((y_89759 + 1.0))}; call(G.rows__3548, undefined, t214352, uint32_t(6)); }) : Value(array()))); Value{t214350}; }), pale2_89746, Value(1.0)}; invoke(t214348, NM(210), SITE(134971), t214349, uint32_t(3)); }); });
}
} }
(void)({ const Value t214353 = P15_89744; ({ const Value t214354[] = {listed({listed({listed({Value(((a2_89749 + w_89750) + 0.8)), Value(y02_89754)}), listed({Value(((a2_89749 + w_89750) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_89749 + w_89750) + 0.8)), Value((y02_89754 + 1.0))}), listed({Value(((a2_89749 + w_89750) + 4.0)), Value(1.0)})})}), pale2_89746, Value(1.3)}; invoke(t214353, NM(210), SITE(134972), t214354, uint32_t(3)); }); });
if (less(f14813(9.0, T6_89743, e_89747), Value(0.7), 0)) {
(void)({ double t214357 = (6.0 + (3.0 * num(f14813(10.0, T6_89743, e_89747)))); Value t214358 = ({ Value t214355 = get(i_89742, NM(516), SITE(134973)); add(t214355, e_89747->v); }); f3307(K2_89741, P15_89744, Value(((a2_89749 + w_89750) + 4.6)), Value(t214357), t214358, ({ const Value t214356[] = {G.LEAF2_3504}; call(mat5_89745, undefined, t214356, uint32_t(1)); }), TX(2249)); });
}
}
} }
return undefined;
}
// firetower 113255
Value w14835(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89946 = c[0]; Value i_89947 = c[1]; Value T6_89948 = c[2]; 
Value P15_89949 = ({ const Value t214974[] = {K2_89946, T6_89948}; call(G.P04_3508, undefined, t214974, uint32_t(2)); }); const Value t214975 = T6_89948; needObject(t214975); Value mat5_89950 = get(t214975, NM(484), SITE(135303)); Value st6_89951 = ({ const Value t214976[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_89950, undefined, t214976, uint32_t(1)); }); double H7_89952 = 30.0;
(void)({ const Value t214977 = P15_89949; ({ const Value t214978[] = {({ Arr* t214979 = array(5); t214979->push(listed({listed({Value((-num(f14836(0.0, H7_89952)))), Value(0.0)}), listed({Value((-num(f14836(H7_89952, H7_89952)))), Value(H7_89952)})})); t214979->push(listed({listed({f14836(0.0, H7_89952), Value(0.0)}), listed({f14836(H7_89952, H7_89952), Value(H7_89952)})})); spread(t214979, ({ const Value t214980 = global(NM(122), SITE(135304)); ({ const Value t214981[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14837, "", 2, {Value(H7_89952)}, 2))}; invoke(t214980, NM(123), SITE(135305), t214981, uint32_t(2)); }); })); spread(t214979, ({ const Value t214982 = global(NM(122), SITE(135306)); ({ const Value t214983[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14838, "", 2, {Value(H7_89952)}, 2))}; invoke(t214982, NM(123), SITE(135307), t214983, uint32_t(2)); }); })); spread(t214979, ({ const Value t214984 = global(NM(122), SITE(135308)); ({ const Value t214985[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14839, "", 2, {Value(H7_89952)}, 2))}; invoke(t214984, NM(123), SITE(135309), t214985, uint32_t(2)); }); })); Value{t214979}; }), st6_89951, Value(1.2)}; invoke(t214977, NM(210), SITE(135310), t214978, uint32_t(3)); }); });
(void)({ const Value t214986 = P15_89949; ({ const Value t214987[] = {listed({({ const Value t214988 = global(NM(122), SITE(135311)); ({ const Value t214989[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14840, "", 2, {}, 2))}; invoke(t214988, NM(123), SITE(135312), t214989, uint32_t(2)); }); })}), ({ const Value t214990[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_89950, undefined, t214990, uint32_t(1)); }), Value(1.3)}; invoke(t214986, NM(210), SITE(135313), t214987, uint32_t(3)); }); });
(void)({ const Value t214991 = P15_89949; ({ const Value t214992[] = {Value((-2.4)), Value(H7_89952), Value(4.8), Value(0.3), st6_89951}; invoke(t214991, NM(488), SITE(135314), t214992, uint32_t(5)); }); });
(void)({ const Value t214993 = P15_89949; ({ const Value t214994[] = {Value((-2.1)), Value((H7_89952 + 0.3)), Value(4.2), Value(2.6), ({ const Value t214995[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89950, undefined, t214995, uint32_t(1)); })}; invoke(t214993, NM(488), SITE(135315), t214994, uint32_t(5)); }); });
(void)({ const Value t214996 = P15_89949; ({ const Value t214997[] = {Value((-1.8)), Value((H7_89952 + 1.2)), Value(3.6), Value(1.1), ({ const Value t214998[] = {K2_89946, Value(0.3)}; call(G.pane7_3197, undefined, t214998, uint32_t(2)); })}; invoke(t214996, NM(488), SITE(135316), t214997, uint32_t(5)); }); });
(void)({ const Value t214999 = P15_89949; ({ const Value t215000[] = {listed({listed({Value((-2.8)), Value((H7_89952 + 2.8))}), listed({Value(0.0), Value((H7_89952 + 4.8))}), listed({Value(2.8), Value((H7_89952 + 2.8))})}), ({ const Value t215001[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_89950, undefined, t215001, uint32_t(1)); })}; invoke(t214999, NM(487), SITE(135317), t215000, uint32_t(2)); }); });
(void)({ const Value t215002[] = {K2_89946, P15_89949, listed({listed({Value(0.0), Value((H7_89952 + 5.0))})}), G.RED15_3503}; call(G.lampRow_3258, undefined, t215002, uint32_t(4)); });
return undefined;
}
// r4 114335
Value f14956(double n3_90655, Value i_90639, Box* e_90646) { Globals& G = *now_; 
return ({ const Value t217125[] = {get(i_90639, NM(516), SITE(136484)), e_90646->v, Value(n3_90655)}; call(G.hash_268, undefined, t217125, uint32_t(3)); });
}
// function 115141
Value w15016(const Call& c) { (void)c;     Value e_90766 = c[0]; 
return Value(less(get(get(e_90766, NM(504), SITE(136585)), NM(542), SITE(136586)), Value(0.3), 0));
}
// painter 116782
Value w15192(const Call& c) { (void)c;     Value E2_91589 = c[0]; 
if ((less(get(E2_91589, NM(1141), SITE(137463)), Value(0.35), 0) || !truthy(get(E2_91589, NM(502), SITE(137464))))) {
return undefined;
}
(void)({ const Value t218915 = E2_91589; ({ const Value t218916[] = {TX(13602), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t218915, NM(691), SITE(137465), t218916, uint32_t(5)); }); });
(void)({ const Value t218917 = E2_91589; ({ const Value t218918[] = {Value(1.0), Value((-0.95)), made(SHAPE(2156), {TX(1380), Value(1.0), Value(2.0), TX(13603), Value(0.0)})}; invoke(t218917, NM(425), SITE(137466), t218918, uint32_t(3)); }); });
if (less(({ const Value t218919 = E2_91589; ({ const Value t218920[] = {Value(4.0)}; invoke(t218919, NM(61), SITE(137467), t218920, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t218921 = E2_91589; ({ const Value t218922[] = {Value(2.0), Value((-2.0)), made(SHAPE(124), {TX(1213), Value(1.0)})}; invoke(t218921, NM(425), SITE(137468), t218922, uint32_t(3)); }); });
}
return undefined;
}
// add6 120339
Value w15380(const Call& c) { Globals& G = *now_; (void)c;     Value name_92320 = c[0]; Value q2_92321 = c[1]; Value can5_92322 = c[2]; 
for (Walk t220658(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820)})); t220658.next();) { Value k_92323 = t220658.now();
if (equal(Value(kindOf(element(q2_92321, k_92323))), TX(495))) {
(void)({ const Value t220660 = ({ const Value t220659[] = {element(q2_92321, k_92323)}; call(G.P23_2836, undefined, t220659, uint32_t(1)); }); put(q2_92321, k_92323, t220660); t220660; });
}
}
(void)({ const Value t220662 = G.CARS_1682; const Value t220663 = name_92320; Value t220661 = element(t220662, t220663); if (!truthy(t220661)) { t220661 = q2_92321; put(t220662, t220663, t220661); } t220661; });
(void)({ const Value t220665 = G.CAN_1716; const Value t220666 = name_92320; Value t220664 = element(t220665, t220666); if (!truthy(t220664)) { t220664 = can5_92322; put(t220665, t220666, t220664); } t220664; });
return undefined;
}
// function 120908
Value w15426(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92572 = c.fn->held_()[0];  Value a2_92581 = c[0]; 
return ({ const Value t221404 = K2_92572; ({ const Value t221405[] = {G.BLACK20_3853, a2_92581}; invoke(t221404, NM(479), SITE(138989), t221405, uint32_t(2)); }); });
}
// H7 121306
double f15444(double x_92666, double W9_92662) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t221658[] = {Value(x_92666), Value(((-W9_92662) * 0.2)), Value(W9_92662)}; call(G.ease_267, undefined, t221658, uint32_t(3)); })), 1.6)));
}
// species 122004
Value w15501(const Call& c) { (void)c;     Value r4_93027 = c[0]; 
return (less(r4_93027, Value(0.8), 0) ? listed({TX(13656), Value(0.7), Value(3.4)}) : listed({TX(13657), Value(0.5), Value(1.6)}));
}
// torii 122310
Value w15550(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93228 = c[0]; Value P15_93229 = c[1]; Value x_93230 = c[2]; Value h4_93231 = c[3]; Value t222860 = c[4]; if (t222860.undef()) t222860 = G.VERM_3913; Value q2_93232 = t222860; Value t222861 = c[5]; if (t222861.undef()) t222861 = Value(object()); Value o_93233 = t222861; 
Value f3_93234 = ({ const Value t222863 = get(o_93233, NM(204), SITE(139825)); truthy(t222863) ? t222863 : ({ const Value t222862[] = {K2_93228}; call(G.near6_3195, undefined, t222862, uint32_t(1)); }); }); Value col_93235 = ({ const Value t222864[] = {q2_93232}; call(f3_93234, undefined, t222864, uint32_t(1)); }); Value dk_93236 = ({ const Value t222865[] = {((equal(get(o_93233, NM(191), SITE(139827)), Value(1.0)) || !truthy(get(o_93233, NM(191), SITE(139828)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_93233, NM(191), SITE(139826)))}; call(f3_93234, undefined, t222865, uint32_t(1)); }); double s2_93237 = (num(h4_93231) * 0.36); double w_93238 = (num(h4_93231) * 0.042); double W9_93239 = (num(h4_93231) * 0.66); double y_93240 = (num(h4_93231) * 0.9); Value P211_93241 = P15_93229;

(void)({ const Value t222866 = P15_93229; ({ const Value t222867[] = {Value(({ double t222868 = (num(x_93230) - s2_93237); (t222868 - (num(h4_93231) * 0.1)); })), Value((num(h4_93231) * 0.7)), Value(((s2_93237 + (num(h4_93231) * 0.1)) * 2.0)), Value((num(h4_93231) * 0.056)), col_93235}; invoke(t222866, NM(488), SITE(139829), t222867, uint32_t(5)); }); });
(void)f15551((-1.0), P211_93241, x_93230, s2_93237, w_93238, y_93240, col_93235);
(void)f15551(1.0, P211_93241, x_93230, s2_93237, w_93238, y_93240, col_93235);
(void)({ const Value t222869 = P15_93229; ({ const Value t222870[] = {Value((num(x_93230) - (num(h4_93231) * 0.03))), Value((num(h4_93231) * 0.75)), Value((num(h4_93231) * 0.06)), Value((num(h4_93231) * 0.14)), col_93235}; invoke(t222869, NM(488), SITE(139830), t222870, uint32_t(5)); }); });
(void)({ const Value t222871 = P15_93229; ({ const Value t222872[] = {Value((num(x_93230) - (W9_93239 * 0.9))), Value((num(h4_93231) * 0.88)), Value((W9_93239 * 1.8)), Value((num(h4_93231) * 0.046)), col_93235}; invoke(t222871, NM(488), SITE(139831), t222872, uint32_t(5)); }); });
(void)({ const Value t222873 = P15_93229; ({ const Value t222874[] = {listed({listed({Value((num(x_93230) - W9_93239)), Value(({ double t222875 = (num(h4_93231) * 0.965); (t222875 + (num(h4_93231) * 0.03)); }))}), listed({Value((num(x_93230) - (W9_93239 * 0.5))), Value((num(h4_93231) * 0.925)), x_93230, Value((num(h4_93231) * 0.925))}), listed({add(x_93230, Value((W9_93239 * 0.5))), Value((num(h4_93231) * 0.925)), add(x_93230, Value(W9_93239)), Value(({ double t222876 = (num(h4_93231) * 0.965); (t222876 + (num(h4_93231) * 0.03)); }))}), listed({add(x_93230, Value((W9_93239 * 1.02))), Value(({ double t222877 = (num(h4_93231) * 1.02); (t222877 + (num(h4_93231) * 0.02)); }))}), listed({add(x_93230, Value((W9_93239 * 0.5))), Value((num(h4_93231) * 0.985)), x_93230, Value((num(h4_93231) * 0.985))}), listed({Value((num(x_93230) - (W9_93239 * 0.5))), Value((num(h4_93231) * 0.985)), Value((num(x_93230) - (W9_93239 * 1.02))), Value(({ double t222878 = (num(h4_93231) * 1.02); (t222878 + (num(h4_93231) * 0.02)); }))})}), (truthy(get(o_93233, NM(1113), SITE(139832))) ? col_93235 : dk_93236)}; invoke(t222873, NM(722), SITE(139833), t222874, uint32_t(2)); }); });
if (!truthy(get(o_93233, NM(1113), SITE(139834)))) {
for (Walk t222879(listed({Value((-1.0)), Value(1.0)})); t222879.next();) { Value d_93244 = t222879.now();
(void)({ const Value t222880 = P15_93229; ({ const Value t222881[] = {Value((num(add(x_93230, Value((num(d_93244) * s2_93237)))) - (w_93238 * 1.15))), Value(0.0), Value((w_93238 * 2.3)), Value((num(h4_93231) * 0.075)), dk_93236}; invoke(t222880, NM(488), SITE(139835), t222881, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t222882 = get(o_93233, NM(91), SITE(139836)); !truthy(t222882) ? t222882 : Value(((num(h4_93231) * num(get(P15_93229, NM(302), SITE(139837)))) > 34.0)); }))) {
{
(void)({ const Value t222883 = P15_93229; ({ const Value t222884[] = {Value((num(x_93230) - (num(h4_93231) * 0.055))), Value((num(h4_93231) * 0.745)), Value((num(h4_93231) * 0.11)), Value((num(h4_93231) * 0.15)), ({ const Value t222885[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_93234, undefined, t222885, uint32_t(1)); })}; invoke(t222883, NM(488), SITE(139838), t222884, uint32_t(5)); }); });
(void)({ const Value t222886[] = {K2_93228, P15_93229, get(o_93233, NM(91), SITE(139839)), x_93230, Value((num(h4_93231) * 0.89)), Value((num(h4_93231) * 0.065)), ({ const Value t222887 = K2_93228; ({ const Value t222888[] = {({ const Value t222889 = get(K2_93228, NM(207), SITE(139840)); ({ const Value t222890[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t222889, NM(193), SITE(139841), t222890, uint32_t(1)); }); })}; invoke(t222887, NM(479), SITE(139842), t222888, uint32_t(1)); }); })}; call(G.down2_3927, undefined, t222886, uint32_t(7)); });
}
}
if (truthy(get(o_93233, NM(1782), SITE(139843)))) {
(void)({ const Value t222891[] = {K2_93228, P15_93229, Value((num(x_93230) - s2_93237)), add(x_93230, Value(s2_93237)), Value((num(h4_93231) * 0.7)), Value((num(h4_93231) * 0.06))}; call(G.rope_3940, undefined, t222891, uint32_t(6)); });
}
return undefined;
}
// function 124612
Value w15673(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93889 = c.fn->held_()[0]; const double w_93891 = num(c.fn->held_()[1]); const Value K2_93885 = c.fn->held_()[2];  Value q2_93894 = c[0]; Value e_93895 = c[1]; 
return ({ const Value t223916 = P15_93889; ({ const Value t223917[] = {Value(((w_93891 / 2.0) + 3.1)), Value((7.0 - (num(e_93895) * 0.54))), Value(2.6), Value(0.55), ({ const Value t223918[] = {K2_93885, q2_93894, Value((0.3 + (0.7 * num(({ const Value t223919[] = {K2_93885}; call(G.eve3_3928, undefined, t223919, uint32_t(1)); })))))}; call(G.lit6_3930, undefined, t223918, uint32_t(3)); }), Value(false)}; invoke(t223916, NM(488), SITE(140288), t223917, uint32_t(6)); }); });
}
// face4 124619
Value w15674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93898 = c[0]; Value P15_93899 = c[1]; Value a2_93900 = c[2]; Value b_93901 = c[3]; Value w_93902 = c[4]; Value h4_93903 = c[5]; Value k_93904 = c[6]; Value seed2_93905 = c[7]; 
const Value t223920 = K2_93898; needObject(t223920); Value c2_93906 = get(t223920, NM(186), SITE(140289)); Value L5_93907 = get(t223920, NM(207), SITE(140290)); Value t_93908 = add(Value((num(get(K2_93898, NM(507), SITE(140291))) * 0.35)), seed2_93905); double n3_93909 = std::floor(num(t_93908)); double u_93910 = (num(t_93908) - n3_93909); double on14_93911 = (0.4 + (0.6 * num(({ const Value t223921[] = {K2_93898}; call(G.eve3_3928, undefined, t223921, uint32_t(1)); }))));
(void)({ const Value t223922 = P15_93899; ({ const Value t223923[] = {a2_93900, b_93901, w_93902, h4_93903, ({ const Value t223924 = K2_93898; ({ const Value t223925[] = {({ const Value t223926 = K2_93898; ({ const Value t223927[] = {({ const Value t223928 = L5_93907; ({ const Value t223929[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t223928, NM(193), SITE(140292), t223929, uint32_t(1)); }); }), f15675(n3_93909, seed2_93905), Value(((0.55 * on14_93911) + 0.1))}; invoke(t223926, NM(480), SITE(140293), t223927, uint32_t(3)); }); })}; invoke(t223924, NM(479), SITE(140294), t223925, uint32_t(1)); }); })}; invoke(t223922, NM(488), SITE(140295), t223923, uint32_t(5)); }); });
(void)({ const Value t223930 = c2_93906; invoke(t223930, NM(35), SITE(140296), nullptr, uint32_t(0)); });
(void)({ const Value t223931 = c2_93906; invoke(t223931, NM(119), SITE(140297), nullptr, uint32_t(0)); });
(void)({ const Value t223932 = c2_93906; ({ const Value t223933[] = {({ const Value t223934 = P15_93899; ({ const Value t223935[] = {a2_93900}; invoke(t223934, NM(481), SITE(140298), t223935, uint32_t(1)); }); }), ({ const Value t223936 = P15_93899; ({ const Value t223937[] = {add(b_93901, h4_93903)}; invoke(t223936, NM(485), SITE(140299), t223937, uint32_t(1)); }); }), Value((num(w_93902) * num(get(P15_93899, NM(302), SITE(140300))))), Value((num(h4_93903) * num(get(P15_93899, NM(302), SITE(140301)))))}; invoke(t223932, NM(120), SITE(140302), t223933, uint32_t(4)); }); });
(void)({ const Value t223938 = c2_93906; invoke(t223938, NM(121), SITE(140303), nullptr, uint32_t(0)); });
Value A3_93913 = ({ const Value t223939[] = {add(add(Value(n3_93909), seed2_93905), k_93904), Value(4.0)}; call(G.mod2_3982, undefined, t223939, uint32_t(2)); }); Value B14_93914 = f15675((n3_93909 + 3.0), seed2_93905); Value col_93915 = ({ const Value t223940 = K2_93898; ({ const Value t223941[] = {B14_93914, Value(0.9)}; invoke(t223940, NM(479), SITE(140304), t223941, uint32_t(2)); }); }); double up6_93916 = ({ Value t223944 = ({ const Value t223942[] = {Value(u_93910), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t223942, uint32_t(3)); }); (num(t223944) * (1.0 - num(({ const Value t223943[] = {Value(u_93910), Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t223943, uint32_t(3)); })))); });
if (equal(A3_93913, Value(0.0))) {
{
(void)({ const Value t223945 = P15_93899; ({ const Value t223946[] = {add(a2_93900, Value((num(w_93902) * (0.3 + (0.4 * u_93910))))), add(b_93901, Value((num(h4_93903) * 0.5))), Value((num(h4_93903) * 0.34)), col_93915, Value(false)}; invoke(t223945, NM(349), SITE(140305), t223946, uint32_t(5)); }); });
(void)({ const Value t223947 = P15_93899; ({ const Value t223948[] = {({ Value t223950 = listed({TX(2436), TX(13678), TX(13679), TX(13680)}); element(t223950, ({ const Value t223949[] = {Value(n3_93909), Value(4.0)}; call(G.mod2_3982, undefined, t223949, uint32_t(2)); })); }), add(a2_93900, Value((num(w_93902) / 2.0))), add(b_93901, Value((num(h4_93903) * 0.38))), Value((num(h4_93903) * 0.26)), ({ const Value t223951 = K2_93898; ({ const Value t223952[] = {G.WHITE25_3908, Value((0.96 * up6_93916))}; invoke(t223951, NM(479), SITE(140306), t223952, uint32_t(2)); }); })}; invoke(t223947, NM(39), SITE(140307), t223948, uint32_t(5)); }); });
}
} else {
if (equal(A3_93913, Value(1.0))) {
{
{ double e_93918 = 0.0;
for (; (e_93918 < 5.0); (e_93918 = (e_93918 + 1.0))) {
{
double x_93919 = ({ Value t223954 = add(a2_93900, Value(((Jmod(((e_93918 / 5.0) + (u_93910 * 0.3)), 1.0) * num(w_93902)) * 1.3))); (num(t223954) - (num(w_93902) * 0.15)); });
(void)({ const Value t223955 = P15_93899; ({ const Value t223956[] = {listed({listed({Value(x_93919), b_93901}), listed({Value((x_93919 + (num(w_93902) * 0.12))), b_93901}), listed({Value((x_93919 + (num(w_93902) * 0.26))), add(b_93901, h4_93903)}), listed({Value((x_93919 + (num(w_93902) * 0.14))), add(b_93901, h4_93903)})}), ({ const Value t223957 = K2_93898; ({ const Value t223958[] = {f15675((n3_93909 + e_93918), seed2_93905), Value(0.6)}; invoke(t223957, NM(479), SITE(140308), t223958, uint32_t(2)); }); }), Value(false)}; invoke(t223955, NM(487), SITE(140309), t223956, uint32_t(3)); }); });
}
} }
(void)({ const Value t223959 = P15_93899; ({ const Value t223960[] = {({ Value t223962 = listed({TX(13681), TX(13682), TX(13683), TX(2420)}); element(t223962, ({ const Value t223961[] = {Value(n3_93909), Value(4.0)}; call(G.mod2_3982, undefined, t223961, uint32_t(2)); })); }), add(a2_93900, Value((num(w_93902) / 2.0))), add(b_93901, Value((num(h4_93903) * 0.34))), Value((num(h4_93903) * 0.36)), ({ const Value t223963 = K2_93898; ({ const Value t223964[] = {G.WHITE25_3908, Value((0.96 * up6_93916))}; invoke(t223963, NM(479), SITE(140310), t223964, uint32_t(2)); }); })}; invoke(t223959, NM(39), SITE(140311), t223960, uint32_t(5)); }); });
}
} else {
if (equal(A3_93913, Value(2.0))) {
{
(void)({ const Value t223965 = P15_93899; ({ const Value t223966[] = {listed({listed({a2_93900, b_93901}), listed({add(a2_93900, Value((num(w_93902) * 0.3))), add(b_93901, Value((num(h4_93903) * 0.62)))}), listed({add(a2_93900, Value((num(w_93902) * 0.46))), add(b_93901, Value((num(h4_93903) * 0.4)))}), listed({add(a2_93900, Value((num(w_93902) * 0.7))), add(b_93901, Value((num(h4_93903) * 0.8)))}), listed({add(a2_93900, w_93902), add(b_93901, Value((num(h4_93903) * 0.3)))}), listed({add(a2_93900, w_93902), b_93901})}), col_93915, Value(false)}; invoke(t223965, NM(487), SITE(140312), t223966, uint32_t(3)); }); });
(void)({ const Value t223967 = P15_93899; ({ const Value t223968[] = {add(a2_93900, Value((num(w_93902) * 0.8))), add(b_93901, Value((num(h4_93903) * 0.74))), Value((num(h4_93903) * 0.1)), ({ const Value t223969 = K2_93898; ({ const Value t223970[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t223969, NM(479), SITE(140313), t223970, uint32_t(2)); }); }), Value(false)}; invoke(t223967, NM(349), SITE(140314), t223968, uint32_t(5)); }); });
(void)({ const Value t223971 = P15_93899; ({ const Value t223972[] = {TX(13684), add(a2_93900, Value((num(w_93902) * 0.4))), add(b_93901, Value((num(h4_93903) * 0.12))), Value((num(h4_93903) * 0.2)), ({ const Value t223973 = K2_93898; ({ const Value t223974[] = {G.WHITE25_3908, Value((0.96 * up6_93916))}; invoke(t223973, NM(479), SITE(140315), t223974, uint32_t(2)); }); })}; invoke(t223971, NM(39), SITE(140316), t223972, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t223975 = P15_93899; ({ const Value t223976[] = {add(a2_93900, Value((num(w_93902) * 0.3))), add(b_93901, Value((num(h4_93903) * 0.46))), Value((num(h4_93903) * 0.22)), ({ const Value t223977 = K2_93898; ({ const Value t223978[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t223977, NM(479), SITE(140317), t223978, uint32_t(2)); }); }), Value(false)}; invoke(t223975, NM(349), SITE(140318), t223976, uint32_t(5)); }); });
(void)({ const Value t223979 = P15_93899; ({ const Value t223980[] = {listed({listed({add(a2_93900, Value((num(w_93902) * 0.16))), b_93901}), listed({add(a2_93900, Value((num(w_93902) * 0.18))), add(b_93901, Value((num(h4_93903) * 0.3))), add(a2_93900, Value((num(w_93902) * 0.3))), add(b_93901, Value((num(h4_93903) * 0.3)))}), listed({add(a2_93900, Value((num(w_93902) * 0.44))), add(b_93901, Value((num(h4_93903) * 0.3))), add(a2_93900, Value((num(w_93902) * 0.46))), b_93901})}), col_93915, Value(false)}; invoke(t223979, NM(722), SITE(140319), t223980, uint32_t(3)); }); });
{
Value x_93920 = add(a2_93900, Value((num(w_93902) * 0.3))); Value y_93921 = add(b_93901, Value((num(h4_93903) * 0.46))); double R6_93922 = (num(h4_93903) * 0.22); Value hair_93923 = ({ const Value t223981 = K2_93898; ({ const Value t223982[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t223981, NM(479), SITE(140320), t223982, uint32_t(2)); }); });
(void)({ const Value t223983 = P15_93899; ({ const Value t223984[] = {listed({listed({Value((num(x_93920) - (R6_93922 * 1.08))), Value((num(y_93921) - (R6_93922 * 0.5)))}), listed({Value((num(x_93920) - (R6_93922 * 1.3))), add(y_93921, Value((R6_93922 * 1.2))), x_93920, add(y_93921, Value((R6_93922 * 1.2)))}), listed({add(x_93920, Value((R6_93922 * 1.3))), add(y_93921, Value((R6_93922 * 1.2))), add(x_93920, Value((R6_93922 * 1.08))), Value((num(y_93921) - (R6_93922 * 0.5)))}), listed({add(x_93920, Value((R6_93922 * 0.9))), add(y_93921, Value((R6_93922 * 0.5))), Value((num(x_93920) - (R6_93922 * 0.1))), add(y_93921, Value((R6_93922 * 0.42)))}), listed({Value((num(x_93920) - (R6_93922 * 0.8))), add(y_93921, Value((R6_93922 * 0.46))), Value((num(x_93920) - (R6_93922 * 1.08))), Value((num(y_93921) - (R6_93922 * 0.5)))})}), hair_93923, Value(false)}; invoke(t223983, NM(722), SITE(140321), t223984, uint32_t(3)); }); });
for (Walk t223985(listed({Value((-1.0)), Value(1.0)})); t223985.next();) { Value d_93924 = t223985.now();
(void)({ const Value t223986 = P15_93899; ({ const Value t223987[] = {add(x_93920, Value(((num(d_93924) * R6_93922) * 0.42))), Value((num(y_93921) - (R6_93922 * 0.02))), Value((R6_93922 * 0.09)), hair_93923, Value(false)}; invoke(t223986, NM(349), SITE(140322), t223987, uint32_t(5)); }); });
}
(void)({ const Value t223988 = P15_93899; ({ const Value t223989[] = {listed({listed({listed({Value((num(x_93920) - (R6_93922 * 0.2))), Value((num(y_93921) - (R6_93922 * 0.5)))}), listed({x_93920, Value((num(y_93921) - (R6_93922 * 0.56)))}), listed({add(x_93920, Value((R6_93922 * 0.2))), Value((num(y_93921) - (R6_93922 * 0.5)))})})}), ({ const Value t223990 = K2_93898; ({ const Value t223991[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t223990, NM(479), SITE(140323), t223991, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R6_93922) * num(get(P15_93899, NM(302), SITE(140324))))))}; invoke(t223988, NM(210), SITE(140325), t223989, uint32_t(3)); }); });
}
(void)({ const Value t223992[] = {K2_93898, P15_93899, ({ Value t223994 = listed({TX(13685), TX(13686), TX(13687)}); element(t223994, ({ const Value t223993[] = {Value(n3_93909), Value(3.0)}; call(G.mod2_3982, undefined, t223993, uint32_t(2)); })); }), add(a2_93900, Value((num(w_93902) * 0.74))), add(b_93901, Value((num(h4_93903) * 0.94))), Value((num(h4_93903) * 0.26)), ({ const Value t223995 = K2_93898; ({ const Value t223996[] = {G.WHITE25_3908, Value((0.96 * up6_93916))}; invoke(t223995, NM(479), SITE(140326), t223996, uint32_t(2)); }); })}; call(G.down2_3927, undefined, t223992, uint32_t(7)); });
}
}
}
}
(void)({ const Value t223997 = c2_93906; invoke(t223997, NM(40), SITE(140327), nullptr, uint32_t(0)); });
(void)({ const Value t223998[] = {K2_93898, P15_93899, a2_93900, b_93901, w_93902, h4_93903, f15675(n3_93909, seed2_93905), Value(0.7)}; call(G.halo4_3933, undefined, t223998, uint32_t(8)); });
(void)({ const Value t223999 = P15_93899; ({ const Value t224000[] = {a2_93900, b_93901, w_93902, h4_93903, null}; invoke(t223999, NM(488), SITE(140328), t224000, uint32_t(5)); }); });
return undefined;
}
// yy 125426
double f15693(double u_94068, Box* q2_94066) { 
return ((16.6 - (num(q2_94066->v) * 3.4)) - (5.0 * std::sin((u_94068 * M_PI))));
}
// footbath 125979
Value w15746(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94470 = c[0]; Value i_94471 = c[1]; Value T6_94472 = c[2]; 
Value P15_94473 = ({ const Value t225706[] = {K2_94470, T6_94472}; call(G.at10_4036, undefined, t225706, uint32_t(2)); }); Value f3_94474 = ({ const Value t225707[] = {K2_94470}; call(G.near6_3195, undefined, t225707, uint32_t(1)); }); Value s2_94475 = get(i_94471, NM(516), SITE(141219));
(void)({ const Value t225708 = P15_94473; ({ const Value t225709[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t225710[] = {element(G.WOOD5_4025, 1.0)}; call(f3_94474, undefined, t225710, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P15_94473, NM(302), SITE(141220))))))}; invoke(t225708, NM(210), SITE(141221), t225709, uint32_t(3)); }); });
(void)({ const Value t225711 = P15_94473; ({ const Value t225712[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t225713[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_94474, undefined, t225713, uint32_t(1)); })}; invoke(t225711, NM(488), SITE(141222), t225712, uint32_t(5)); }); });
(void)({ const Value t225714 = P15_94473; ({ const Value t225715[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t225716 = K2_94470; ({ const Value t225717[] = {({ const Value t225718 = K2_94470; ({ const Value t225719[] = {get(get(K2_94470, NM(207), SITE(141223)), NM(506), SITE(141224)), ({ const Value t225720 = get(K2_94470, NM(207), SITE(141225)); ({ const Value t225721[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t225720, NM(193), SITE(141226), t225721, uint32_t(1)); }); }), Value(0.5)}; invoke(t225718, NM(480), SITE(141227), t225719, uint32_t(3)); }); })}; invoke(t225716, NM(479), SITE(141228), t225717, uint32_t(1)); }); }), Value(false)}; invoke(t225714, NM(488), SITE(141229), t225715, uint32_t(6)); }); });
(void)({ const Value t225722[] = {K2_94470, P15_94473, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t225723[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_94474, undefined, t225723, uint32_t(1)); }), made(SHAPE(623), {Value(0.8)})}; call(G.roof4_3937, undefined, t225722, uint32_t(8)); });
(void)({ const Value t225724[] = {K2_94470, P15_94473, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(13722), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(615), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate5_3934, undefined, t225724, uint32_t(9)); });
Value t_94476 = ({ const Value t225725[] = {K2_94470}; call(G.hourOf_3917, undefined, t225725, uint32_t(1)); });
if ((less(t_94476, Value(7.0), 1) && less(t_94476, Value(22.0), 0))) {
{
{ double e_94477 = 0.0;
for (; (e_94477 < 4.0); (e_94477 = (e_94477 + 1.0))) {
if (less(({ const Value t225727 = T6_94472; ({ const Value t225728[] = {Value(e_94477)}; invoke(t225727, NM(61), SITE(141230), t225728, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t225729 = K2_94470; ({ const Value t225730[] = {Value(({ double t225731 = (num(get(i_94471, NM(103), SITE(141231))) - 2.8); (t225731 + (e_94477 * 1.8)); })), Value((num(get(i_94471, NM(522), SITE(141232))) - 0.2)), ({ Obj* t225732 = object(4); copyInto(t225732, ({ const Value t225733 = K2_94470; ({ const Value t225734[] = {add(s2_94475, Value(e_94477))}; invoke(t225733, NM(578), SITE(141233), t225734, uint32_t(1)); }); })); t225732->put(NM(361), TX(1324)); t225732->put(NM(370), Value((truthy(double(i32(e_94477) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t225732, (truthy(double(i32(e_94477) & i32(1.0))) ? made(SHAPE(249), {TX(13723), TX(13723)}) : Value(object()))); Value{t225732}; })}; invoke(t225729, NM(579), SITE(141234), t225730, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t225735[] = {K2_94470, P15_94473, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_94475}; call(G.steam_3977, undefined, t225735, uint32_t(8)); });
(void)({ const Value t225736[] = {K2_94470, P15_94473, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2469), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3941, undefined, t225736, uint32_t(9)); });
return undefined;
}
// spa 126479
Value w15793(const Call& c) { Globals& G = *now_; (void)c;     Value t_94753 = c[0]; 
return Value(Jmin(1.0, ({ double t226321 = (0.06 + (0.4 * num(({ const Value t226319[] = {t_94753, Value(10.0), Value(2.0)}; call(G.bump2_4092, undefined, t226319, uint32_t(3)); })))); (t226321 + (0.9 * num(({ const Value t226320[] = {t_94753, Value(19.0), Value(2.2)}; call(G.bump2_4092, undefined, t226320, uint32_t(3)); })))); })));
}
// rickshaw 127087
Value w15856(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95181 = c[0]; Value q2_95182 = c[1]; Value T6_95183 = c[2]; 
Value one11_95184 = Value(function(w15857, "one11", 3, {K2_95181, q2_95182, T6_95183}, 2));
(void)({ const Value t227683[] = {K2_95181, get(q2_95182, NM(103), SITE(142332)), get(q2_95182, NM(522), SITE(142333)), get(q2_95182, NM(532), SITE(142334)), Value(60.0), Value(1.9), Value(object()), one11_95184}; call(G.goes_4040, undefined, t227683, uint32_t(8)); });
return undefined;
}
// kamakura 127414
Value w15894(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95431 = c[0]; Value q2_95432 = c[1]; Value T6_95433 = c[2]; 
Value P15_95434 = ({ const Value t228374[] = {K2_95431, T6_95433}; call(G.at11_4075, undefined, t228374, uint32_t(2)); }); Value w_95435 = ({ const Value t228375 = K2_95431; ({ const Value t228376[] = {({ const Value t228377 = K2_95431; ({ const Value t228378[] = {({ const Value t228379 = get(K2_95431, NM(207), SITE(142706)); ({ const Value t228380[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t228379, NM(193), SITE(142707), t228380, uint32_t(1)); }); }), get(get(K2_95431, NM(207), SITE(142708)), NM(104), SITE(142709)), Value(0.1)}; invoke(t228377, NM(480), SITE(142710), t228378, uint32_t(3)); }); })}; invoke(t228375, NM(479), SITE(142711), t228376, uint32_t(1)); }); }); double n3_95436 = Jmax(0.25, num(({ const Value t228381[] = {K2_95431}; call(G.eve3_3928, undefined, t228381, uint32_t(1)); })));
(void)({ const Value t228382 = T6_95433; ({ const Value t228383[] = {get(T6_95433, NM(7), SITE(142712)), get(T6_95433, NM(8), SITE(142713)), Value(1.7)}; invoke(t228382, NM(239), SITE(142714), t228383, uint32_t(3)); }); });
(void)({ const Value t228384 = P15_95434; ({ const Value t228385[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_95435}; invoke(t228384, NM(722), SITE(142715), t228385, uint32_t(2)); }); });
(void)({ const Value t228386 = P15_95434; ({ const Value t228387[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t228388 = K2_95431; ({ const Value t228389[] = {({ const Value t228390 = K2_95431; ({ const Value t228391[] = {({ const Value t228392 = get(K2_95431, NM(207), SITE(142716)); ({ const Value t228393[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t228392, NM(193), SITE(142717), t228393, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_95436)}; invoke(t228390, NM(480), SITE(142718), t228391, uint32_t(3)); }); })}; invoke(t228388, NM(479), SITE(142719), t228389, uint32_t(1)); }); }), Value(false)}; invoke(t228386, NM(722), SITE(142720), t228387, uint32_t(3)); }); });
(void)({ const Value t228394[] = {K2_95431, ({ const Value t228395 = P15_95434; ({ const Value t228396[] = {Value(0.0)}; invoke(t228395, NM(481), SITE(142721), t228396, uint32_t(1)); }); }), ({ const Value t228397 = P15_95434; ({ const Value t228398[] = {Value(0.6)}; invoke(t228397, NM(485), SITE(142722), t228398, uint32_t(1)); }); }), Value((2.6 * num(get(P15_95434, NM(302), SITE(142723))))), G.WARM25_3909, Value(((0.6 * n3_95436) * num(({ const Value t228399[] = {K2_95431}; call(G.eve3_3928, undefined, t228399, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t228394, uint32_t(6)); });
(void)({ const Value t228400[] = {K2_95431, get(q2_95432, NM(103), SITE(142724)), get(q2_95432, NM(522), SITE(142725)), ({ Obj* t228401 = object(4); copyInto(t228401, ({ const Value t228402 = K2_95431; ({ const Value t228403[] = {get(q2_95432, NM(532), SITE(142726))}; invoke(t228402, NM(578), SITE(142727), t228403, uint32_t(1)); }); })); t228401->put(NM(152), Value(0.62)); t228401->put(NM(361), TX(13604)); t228401->put(NM(588), TX(13812)); Value{t228401}; })}; call(G.onFloor_4074, undefined, t228400, uint32_t(4)); });
return undefined;
}
// at 128764
Value w15989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95804 = c[0]; Value t229159 = c[1]; if (t229159.undef()) t229159 = Value(object()); Value o_95805 = t229159; 
double u_95806 = ({ double t229160 = (num(s2_95804) - num(get(self, NM(461), SITE(143109)))); (t229160 / G.STEP10_4154); });
double n3_95807 = std::floor(u_95806);
if (less(Value((n3_95807 + 2.0)), get(self, NM(126), SITE(143110)), 1)) {
(void)({ const Value t229161 = self; ({ const Value t229162[] = {Value((n3_95807 + 60.0))}; invoke(t229161, NM(1552), SITE(143111), t229162, uint32_t(1)); }); });
}
if (less(Value(n3_95807), get(self, NM(302), SITE(143112)), 2)) {
(void)({ const Value t229163 = self; ({ const Value t229164[] = {Value((n3_95807 - 60.0))}; invoke(t229163, NM(158), SITE(143113), t229164, uint32_t(1)); }); });
}
(void)(u_95806 = (u_95806 - n3_95807));
Value i_95808 = add(Value(n3_95807), get(self, NM(171), SITE(143114)));
(void)({ const Value t229169 = ({ Value t229168 = element(get(self, NM(481), SITE(143115)), i_95808); add(t229168, Value(({ double t229167 = ({ Value t229166 = ({ Value t229165 = get(self, NM(481), SITE(143116)); element(t229165, add(i_95808, Value(1.0))); }); (num(t229166) - num(element(get(self, NM(481), SITE(143117)), i_95808))); }); (t229167 * u_95806); }))); }); set(o_95805, NM(7), t229169, SITE(143118)); t229169; });
(void)({ const Value t229174 = ({ Value t229173 = element(get(self, NM(883), SITE(143119)), i_95808); add(t229173, Value(({ double t229172 = ({ Value t229171 = ({ Value t229170 = get(self, NM(883), SITE(143120)); element(t229170, add(i_95808, Value(1.0))); }); (num(t229171) - num(element(get(self, NM(883), SITE(143121)), i_95808))); }); (t229172 * u_95806); }))); }); set(o_95805, NM(522), t229174, SITE(143122)); t229174; });
(void)({ const Value t229179 = ({ Value t229178 = element(get(self, NM(1510), SITE(143123)), i_95808); add(t229178, Value(({ double t229177 = ({ Value t229176 = ({ Value t229175 = get(self, NM(1510), SITE(143124)); element(t229175, add(i_95808, Value(1.0))); }); (num(t229176) - num(element(get(self, NM(1510), SITE(143125)), i_95808))); }); (t229177 * u_95806); }))); }); set(o_95805, NM(60), t229179, SITE(143126)); t229179; });
(void)({ const Value t229180 = element(get(self, NM(1204), SITE(143127)), i_95808); set(o_95805, NM(152), t229180, SITE(143128)); t229180; });
if (truthy(get(self, NM(1754), SITE(143129)))) {
{
double b_95809 = ({ double t229185 = ({ double t229184 = ({ double t229183 = ({ double t229182 = ((-0.5) * num(({ Value t229181 = get(self, NM(1204), SITE(143130)); element(t229181, add(i_95808, Value(1.0))); }))); (t229182 * G.STEP10_4154); }); (t229183 * G.STEP10_4154); }); (t229184 * u_95806); }); (t229185 * (1.0 - u_95806)); });
(void)({ const Value t229186 = o_95805; const Value t229188 = get(t229186, NM(7), SITE(143131)); const Value t229189 = add(t229188, Value((std::cos(num(get(o_95805, NM(60), SITE(143132)))) * b_95809))); set(t229186, NM(7), t229189, SITE(143133)); t229189; });
(void)({ const Value t229190 = o_95805; const Value t229192 = get(t229190, NM(522), SITE(143134)); const Value t229193 = add(t229192, Value((std::sin(num(get(o_95805, NM(60), SITE(143135)))) * b_95809))); set(t229190, NM(522), t229193, SITE(143136)); t229193; });
}
}
(void)({ const Value t229196 = ({ const Value t229194 = get(self, NM(4), SITE(143137)); ({ const Value t229195[] = {s2_95804}; invoke(t229194, NM(42), SITE(143138), t229195, uint32_t(1)); }); }); set(o_95805, NM(8), t229196, SITE(143139)); t229196; });
return o_95805;
}
// f3 128836
Value f15996(Value F6_95842, Value X_95843, Value q3_95844) { Globals& G = *now_; 
return ({ Value t229282 = element(F6_95842, get(q3_95844, NM(532), SITE(143195))); add(t229282, Value(({ Value t229281 = get(q3_95844, NM(125), SITE(143196)); (num(t229281) * num(({ Value t229280 = element(X_95843, get(q3_95844, NM(532), SITE(143197))); add(t229280, Value(({ double t229279 = ({ Value t229278 = get(q3_95844, NM(125), SITE(143198)); (num(t229278) * ({ Value t229277 = element(X_95843, add(get(q3_95844, NM(532), SITE(143199)), Value(1.0))); (num(t229277) - num(element(X_95843, get(q3_95844, NM(532), SITE(143200))))); })); }); (t229279 / (2.0 * G.STEP10_4154)); }))); }))); }))); });
}
// run9 129036
Value w16026(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_95965 = c.fn->held_()[0]; Box* run__95980 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* plumes_95977 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_96010 = restArgs(c, 0); 
if (!truthy(get(at19_95965, NM(519), SITE(143379)))) {
return ({ Arr* t229500 = array(1); spread(t229500, a2_96010); const Value t229500r = call(run__95980->v, undefined, t229500->a, uint32_t(t229500->n)); keep(t229500); t229500r; });
}
Value l_96011 = Value(array()); Value was_96012 = ({ const Value t229501[] = {l_96011}; call(G.vent5_1023, undefined, t229501, uint32_t(1)); }); const Value t229502 = listOf(a2_96010); Value m4_96013 = element(t229502, 3.0); Value ox2_96014 = element(t229502, 4.0); Value oy2_96015 = element(t229502, 5.0); Value k2_96016 = element(t229502, 6.0); Value t229503 = element(t229502, 7.0); if (t229503.undef()) t229503 = k2_96016; Value k22_96017 = t229503;
{ Finally fin_229504([&] {
(void)({ const Value t229505[] = {was_96012}; call(G.vent5_1023, undefined, t229505, uint32_t(1)); });
});
{
(void)({ Arr* t229506 = array(1); spread(t229506, a2_96010); const Value t229506r = call(run__95980->v, undefined, t229506->a, uint32_t(t229506->n)); keep(t229506); t229506r; });
}
}
(void)(plumes_95977->v = ({ const Value t229509 = ({ const Value t229507 = l_96011; ({ const Value t229508[] = {Value(function(w16027, "", 1, {k2_96016, ox2_96014, m4_96013, oy2_96015, k22_96017}, 2))}; invoke(t229507, NM(16), SITE(143380), t229508, uint32_t(1)); }); }); ({ const Value t229510[] = {Value(function(w16028, "", 1, {}, 2))}; invoke(t229509, NM(70), SITE(143381), t229510, uint32_t(1)); }); }));
return undefined;
}
// function 129201
Value w16049(const Call& c) { (void)c;   const Value name_96092 = c.fn->held_()[0]; const Value dress9_96095 = c.fn->held_()[1];  Value e_96101 = c[0]; 
return Value((equal(get(e_96101, NM(91), SITE(143531)), name_96092) && equal(get(e_96101, NM(1575), SITE(143532)), dress9_96095)));
}
// function 129410
Value w16068(const Call& c) { (void)c;   const Value a2_96170 = c.fn->held_()[0]; const Value b_96171 = c.fn->held_()[1]; const Value out10_96172 = c.fn->held_()[2];  Value K2_96173 = c[0]; 
for (Walk t229801(get(K2_96173, NM(589), SITE(143652))); t229801.next();) { Value q2_96174 = t229801.now();
if ((less(get(q2_96174, NM(103), SITE(143653)), a2_96170, 3) && less(get(q2_96174, NM(103), SITE(143654)), b_96171, 0))) {
(void)({ const Value t229802 = out10_96172; ({ const Value t229803[] = {q2_96174}; invoke(t229802, NM(2), SITE(143655), t229803, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// h4 131304
Value f16168(Value x2_96706, Value y_96689, Value W9_96683) { 
return add(y_96689, ({ const Value t230583 = W9_96683; ({ const Value t230584[] = {x2_96706}; invoke(t230583, NM(1214), SITE(144101), t230584, uint32_t(1)); }); }));
}
// h4 132658
Value f16255(Value v_97213) { Globals& G = *now_; 
return ({ const Value t231184 = element(G.HUE3_4381, v_97213); truthy(t231184) ? t231184 : get(G.HUE3_4381, NM(1835), SITE(144482)); });
}
// washing 133372
Value w16314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97598 = c[0]; Value X1_97599 = c[1]; Value d_97600 = c[2]; Value y_97601 = c[3]; Value t231876 = c[4]; if (t231876.undef()) t231876 = Value(0.0); Value y02_97602 = t231876; 
for (Walk t231877(listed({X0_97598, X1_97599})); t231877.next();) { Value X_97606 = t231877.now();
(void)({ const Value t231878 = self; ({ const Value t231879[] = {X_97606, d_97600, y02_97602, add(y_97601, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t231878, NM(700), SITE(144828), t231879, uint32_t(6)); }); });
}
(void)({ const Value t231880 = self; ({ const Value t231881[] = {X0_97598, y_97601, d_97600, X1_97599, Value((num(y_97601) - 0.04)), d_97600, Value(0.02), get(G.C2_4392, NM(65), SITE(144829))}; invoke(t231880, NM(146), SITE(144830), t231881, uint32_t(8)); }); });
Value x_97603 = add(X0_97598, Value(0.15)); double i_97604 = 0.0;
Value l_97605 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t231882 = x_97603; less(t231882, Value((num(X1_97599) - 0.3)), 0); })) {
{
double w_97607 = ((Jmod(i_97604, 3.0) == 1.0) ? 1.0 : 0.5); double h4_97608 = ((Jmod(i_97604, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_97609 = element(l_97605, Jmod((Jmod((i_97604 + Jround(num(X0_97598))), 6.0) + 6.0), 6.0));
if (less(add(x_97603, Value(w_97607)), X1_97599, 1)) {
break;
}
(void)({ const Value t231883 = self; ({ const Value t231884[] = {listed({listed({x_97603, Value(({ double t231885 = (num(y_97601) - h4_97608); (t231885 - (0.03 * double(i32(i_97604) & i32(1.0)))); })), Value((num(d_97600) - 0.04))}), listed({add(x_97603, Value(w_97607)), Value(({ double t231886 = (num(y_97601) - h4_97608); (t231886 + (0.04 * double(i32(i_97604) & i32(1.0)))); })), add(d_97600, Value(0.03))}), listed({add(x_97603, Value(w_97607)), y_97601, d_97600}), listed({x_97603, y_97601, d_97600})}), c2_97609}; invoke(t231883, NM(169), SITE(144831), t231884, uint32_t(2)); }); });
if (!(Jmod(i_97604, 3.0) == 1.0)) {
for (Walk t231887(listed({Value((-0.12)), Value(w_97607)})); t231887.next();) { Value e_97610 = t231887.now();
(void)({ const Value t231888 = self; ({ const Value t231889[] = {add(x_97603, e_97610), add(add(x_97603, e_97610), Value(0.12)), Value((num(y_97601) - 0.3)), Value((num(y_97601) - 0.04)), d_97600, ({ const Value t231890[] = {c2_97609, Value(0.92)}; call(G.dim10_4391, undefined, t231890, uint32_t(2)); })}; invoke(t231888, NM(568), SITE(144832), t231889, uint32_t(6)); }); });
}
}
(void)(x_97603 = add(x_97603, Value((w_97607 + 0.28))));
(i_97604 = (i_97604 + 1.0));
}
}
return undefined;
}
// function 133652
Value w16337(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_97795 = c.fn->held_()[0];   
Value l_97796 = Value(array()); Value first4_97797 = (less(s2_97795, Value(0.0), 0) ? listed({TX(13831), TX(13832), TX(13833), TX(13834), TX(13835), TX(13836), TX(13837), TX(13838), TX(13839), TX(13840), TX(13841), TX(13842)}) : listed({TX(13843), TX(13844), TX(13845), TX(13846), TX(13847), TX(13848), TX(13839), TX(13849), TX(13850), TX(13851), TX(13852), TX(13833)})); Value all6_97798 = listed({TX(2600), TX(3303), TX(13853), TX(12494), TX(2566), TX(13854), TX(13855), TX(13856), TX(1617), TX(13854)});
double X_97799 = (less(s2_97795, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_97800 = TX(2);
{ double i_97801 = 0.0;
for (; (X_97799 < 1700.0); (i_97801 = (i_97801 + 1.0))) {
{
const Value t232322 = listOf(({ const Value t232321 = ({ Value t232318; t232318 = ({ const Value t232319 = element(first4_97797, i_97801); if (t232319.none()) goto L232317; ({ const Value t232320[] = {TX(1)}; invoke(t232319, NM(20), SITE(145029), t232320, uint32_t(1)); }); }); L232317: t232318; }); truthy(t232321) ? t232321 : Value(array()); })); Value k_97802 = element(t232322, 0.0); Value w_97803 = element(t232322, 1.0);
if (!truthy(k_97802)) {
{
double e_97804 = double(i32(({ Value t232324 = ({ const Value t232323[] = {Value(86.0), Value(i_97801), add(s2_97795, Value(2.0))}; call(G.hash_268, undefined, t232323, uint32_t(3)); }); (num(t232324) * num(lengthOf(all6_97798, SITE(145030)))); })) | i32(0.0));
if (({ Value t232325 = element(all6_97798, e_97804); equal(t232325, was_97800); })) {
(void)(e_97804 = ({ double t232326 = (e_97804 + 3.0); Jmod(t232326, num(lengthOf(all6_97798, SITE(145031)))); }));
}
(void)(k_97802 = element(all6_97798, e_97804));
(void)(w_97803 = Value((15.0 + (25.0 * num(({ const Value t232327[] = {Value(87.0), Value(i_97801), add(s2_97795, Value(2.0))}; call(G.hash_268, undefined, t232327, uint32_t(3)); }))))));
}
}
(void)({ const Value t232328 = l_97796; ({ const Value t232329[] = {listed({Value(X_97799), Value(({ double t232330 = X_97799; (t232330 + num(w_97803)); })), k_97802})}; invoke(t232328, NM(2), SITE(145032), t232329, uint32_t(1)); }); });
(void)(X_97799 = ({ double t232331 = X_97799; (t232331 + num(w_97803)); }));
(void)(was_97800 = k_97802);
}
} }
return l_97796;
}
// function 136589
Value w16600(const Call& c) { (void)c;     Value f3_99159 = c[0]; 
return add(get(f3_99159, NM(770), SITE(146776)), Value(0.5));
}
// tube 136823
Value w16651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99451 = c[0]; Value h4_99452 = c[1]; Value Q6_99453 = c[2]; Value l_99454 = c[3]; const Value t235774 = c[4]; needObject(t235774); Value z_99455 = get(t235774, NM(522), SITE(146997)); Value H7_99456 = get(t235774, NM(552), SITE(146998)); Value a2_99457 = c[5]; Value b_99458 = c[6]; 
const Value t235775 = k_99451; needObject(t235775); Value L5_99459 = get(t235775, NM(207), SITE(146999)); Value F6_99460 = get(t235775, NM(514), SITE(147000)); Value pt_99461 = get(t235775, NM(3444), SITE(147001)); Value band7_99462 = get(t235775, NM(417), SITE(147002)); Value sc_99463 = get(t235775, NM(1254), SITE(147003)); Value fine2_99464 = get(t235775, NM(285), SITE(147004)); Value o_99465 = Value(function(w16652, "o", 1, {Q6_99453, z_99455, self}, 2)); Value m3_99466 = ({ const Value t235776 = l_99454; ({ const Value t235777[] = {Value(function(w16653, "", 1, {h4_99452}, 2))}; invoke(t235776, NM(70), SITE(147005), t235777, uint32_t(1)); }); }); Value st6_99467 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at19_99468 = Value(function(w16654, "at19", 3, {pt_99461}, 2));
if (less(lengthOf(m3_99466, SITE(147006)), Value(2.0), 0)) {
return undefined;
}
for (Walk t235778(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st6_99467}), listed({Value(2.2), Value((-0.5)), Value(0.3), st6_99467}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t235778.next();) { const Value t235779 = listOf(t235778.now()); Value e_99474 = element(t235779, 0.0); Value y02_99475 = element(t235779, 1.0); Value y12_99476 = element(t235779, 2.0); Value q2_99477 = element(t235779, 3.0);
(void)({ const Value t235780[] = {m3_99466, Value(function(w16655, "", 1, {o_99465, e_99474}, 2)), add(H7_99456, y02_99475), Value(function(w16656, "", 1, {o_99465, e_99474}, 2)), add(H7_99456, y12_99476), q2_99477, get(self, NM(3449), SITE(147007))}; call(band7_99462, undefined, t235780, uint32_t(7)); });
}
(void)({ const Value t235781[] = {m3_99466, Value(function(w16657, "", 1, {o_99465}, 2)), Value((num(H7_99456) - 0.5)), Value(function(w16658, "", 1, {o_99465}, 2)), Value((num(H7_99456) - 0.5)), ({ const Value t235782[] = {st6_99467, Value(0.5)}; call(G.dim12_4489, undefined, t235782, uint32_t(2)); }), get(self, NM(3449), SITE(147008))}; call(band7_99462, undefined, t235781, uint32_t(7)); });
if (truthy(get(self, NM(211), SITE(147009)))) {
{ double i_99482 = 0.0;
for (; ({ double t235784 = (i_99482 + 1.0); less(Value(t235784), lengthOf(m3_99466, SITE(147010)), 0); }); (i_99482 = (i_99482 + 1.0))) {
{
Value f3_99483 = ({ const Value t235785[] = {element(m3_99466, i_99482)}; call(F6_99460, undefined, t235785, uint32_t(1)); }); Value g_99484 = ({ const Value t235786[] = {element(m3_99466, (i_99482 + 1.0))}; call(F6_99460, undefined, t235786, uint32_t(1)); });
for (Walk t235787(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t235787.next();) { const Value t235788 = listOf(t235787.now()); Value x02_99485 = element(t235788, 0.0); Value y02_99486 = element(t235788, 1.0); Value x12_99487 = element(t235788, 2.0); Value y12_99488 = element(t235788, 3.0);
(void)({ const Value t235789 = self; ({ const Value t235790[] = {({ const Value t235791[] = {f3_99483, add(({ const Value t235792[] = {f3_99483}; call(o_99465, undefined, t235792, uint32_t(1)); }), x02_99485), add(H7_99456, y02_99486)}; call(pt_99461, undefined, t235791, uint32_t(3)); }), ({ const Value t235793[] = {g_99484, add(({ const Value t235794[] = {g_99484}; call(o_99465, undefined, t235794, uint32_t(1)); }), x02_99485), add(H7_99456, y02_99486)}; call(pt_99461, undefined, t235793, uint32_t(3)); }), ({ const Value t235795[] = {g_99484, add(({ const Value t235796[] = {g_99484}; call(o_99465, undefined, t235796, uint32_t(1)); }), x12_99487), add(H7_99456, y12_99488)}; call(pt_99461, undefined, t235795, uint32_t(3)); }), ({ const Value t235797[] = {f3_99483, add(({ const Value t235798[] = {f3_99483}; call(o_99465, undefined, t235798, uint32_t(1)); }), x12_99487), add(H7_99456, y12_99488)}; call(pt_99461, undefined, t235797, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t235789, NM(1067), SITE(147011), t235790, uint32_t(6)); }); });
}
}
} }
}
{ double s2_99489 = (std::ceil((num(a2_99457) / 46.0)) * 46.0);
for (; less(Value(s2_99489), b_99458, 0); (void)(s2_99489 = (s2_99489 + 46.0))) {
if ((({ double t235800 = s2_99489; less(Value(t235800), add(get(h4_99452, NM(60), SITE(147012)), Value(14.0)), 1); }) && ({ double t235801 = s2_99489; (t235801 < (num(get(h4_99452, NM(129), SITE(147013))) - 14.0)); }))) {
{
Value p_99490 = ({ const Value t235802[] = {Value(s2_99489)}; call(F6_99460, undefined, t235802, uint32_t(1)); });
(void)({ const Value t235803 = sc_99463; ({ const Value t235804[] = {L5_99459, p_99490, at19_99468, ({ const Value t235805[] = {p_99490}; call(o_99465, undefined, t235805, uint32_t(1)); }), Value((truthy(fine2_99464) ? 0.9 : 1.6)), Value(((num(H7_99456) - 0.5) + 0.4)), Value(0.9), st6_99467, Value((-0.4)), get(self, NM(3449), SITE(147014))}; invoke(t235803, NM(766), SITE(147015), t235804, uint32_t(10)); }); });
for (Walk t235806(listed({Value((-1.0)), Value(1.0)})); t235806.next();) { Value e_99491 = t235806.now();
(void)({ const Value t235807 = L5_99459; ({ const Value t235808[] = {({ const Value t235809[] = {p_99490, ({ const Value t235810[] = {p_99490}; call(o_99465, undefined, t235810, uint32_t(1)); }), Value((num(H7_99456) - 4.4))}; call(pt_99461, undefined, t235809, uint32_t(3)); }), ({ const Value t235811[] = {p_99490, ({ Value t235813 = ({ const Value t235812[] = {p_99490}; call(o_99465, undefined, t235812, uint32_t(1)); }); add(t235813, Value((num(e_99491) * 0.5))); }), Value((num(H7_99456) - 4.4))}; call(pt_99461, undefined, t235811, uint32_t(3)); }), ({ const Value t235814[] = {p_99490, ({ Value t235816 = ({ const Value t235815[] = {p_99490}; call(o_99465, undefined, t235815, uint32_t(1)); }); add(t235816, Value((num(e_99491) * 3.4))); }), Value((num(H7_99456) - 0.5))}; call(pt_99461, undefined, t235814, uint32_t(3)); }), ({ const Value t235817[] = {p_99490, ({ Value t235819 = ({ const Value t235818[] = {p_99490}; call(o_99465, undefined, t235818, uint32_t(1)); }); add(t235819, Value((num(e_99491) * 2.4))); }), Value((num(H7_99456) - 0.5))}; call(pt_99461, undefined, t235817, uint32_t(3)); }), ({ const Value t235820[] = {st6_99467, Value(0.8)}; call(G.dim12_4489, undefined, t235820, uint32_t(2)); }), get(self, NM(3449), SITE(147016))}; invoke(t235807, NM(767), SITE(147017), t235808, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// isle 136976
Value w16719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99746 = c[0]; Value h4_99747 = c[1]; Value Q6_99748 = c[2]; Value l_99749 = c[3]; const Value t236100 = c[4]; needObject(t236100); Value X_99750 = get(t236100, NM(481), SITE(147205)); Value z_99751 = get(t236100, NM(522), SITE(147206)); Value wd_99752 = get(t236100, NM(4), SITE(147207)); Value a2_99753 = c[5]; Value b_99754 = c[6]; 
Value s2_99755 = ({ const Value t236101 = Q6_99748; ({ const Value t236102[] = {X_99750}; invoke(t236101, NM(103), SITE(147208), t236102, uint32_t(1)); }); }); const Value t236103 = k_99746; needObject(t236103); Value L5_99756 = get(t236103, NM(207), SITE(147209)); Value F6_99757 = get(t236103, NM(514), SITE(147210)); Value pt_99758 = get(t236103, NM(3444), SITE(147211));
if ((less(s2_99755, a2_99753, 0) || less(s2_99755, b_99754, 3))) {
return undefined;
}
Value f3_99759 = ({ const Value t236104[] = {s2_99755}; call(F6_99757, undefined, t236104, uint32_t(1)); }); Value o_99760 = ({ const Value t236105 = self; ({ const Value t236106[] = {get(Q6_99748, NM(271), SITE(147212)), f3_99759, z_99751}; invoke(t236105, NM(651), SITE(147213), t236106, uint32_t(3)); }); }); double g_99762 = ({ Value t236109 = ({ const Value t236107 = Q6_99748; ({ const Value t236108[] = {X_99750}; invoke(t236107, NM(611), SITE(147214), t236108, uint32_t(1)); }); }); (num(t236109) - num(get(f3_99759, NM(552), SITE(147215)))); });
{ double e_99768 = 0.0;
for (; (e_99768 < 20.0); (e_99768 = (e_99768 + 1.0))) {
{
double p_99769 = ((e_99768 / 20.0) * 6.2832); double q2_99770 = (((e_99768 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t236111 = L5_99756; ({ const Value t236112[] = {f16720(p_99769, 1.0, (g_99762 - 2.8), pt_99758, f3_99759, o_99760, Q6_99748, wd_99752), f16720(q2_99770, 1.0, (g_99762 - 2.8), pt_99758, f3_99759, o_99760, Q6_99748, wd_99752), f16720(q2_99770, 0.93, (g_99762 + 0.2), pt_99758, f3_99759, o_99760, Q6_99748, wd_99752), f16720(p_99769, 0.93, (g_99762 + 0.2), pt_99758, f3_99759, o_99760, Q6_99748, wd_99752), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3449), SITE(147216))}; invoke(t236111, NM(767), SITE(147217), t236112, uint32_t(6)); }); });
(void)({ const Value t236113 = L5_99756; ({ const Value t236114[] = {f16720(p_99769, 0.93, (g_99762 + 0.2), pt_99758, f3_99759, o_99760, Q6_99748, wd_99752), f16720(q2_99770, 0.93, (g_99762 + 0.2), pt_99758, f3_99759, o_99760, Q6_99748, wd_99752), f16720(q2_99770, 0.86, (g_99762 + 0.4), pt_99758, f3_99759, o_99760, Q6_99748, wd_99752), f16720(p_99769, 0.86, (g_99762 + 0.4), pt_99758, f3_99759, o_99760, Q6_99748, wd_99752), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3449), SITE(147218))}; invoke(t236113, NM(767), SITE(147219), t236114, uint32_t(6)); }); });
(void)({ const Value t236115 = L5_99756; ({ const Value t236116[] = {f16720(p_99769, 0.86, (g_99762 + 0.4), pt_99758, f3_99759, o_99760, Q6_99748, wd_99752), f16720(q2_99770, 0.86, (g_99762 + 0.4), pt_99758, f3_99759, o_99760, Q6_99748, wd_99752), f16720(0.0, 0.0, (g_99762 + 0.4), pt_99758, f3_99759, o_99760, Q6_99748, wd_99752), f16720(0.0, 0.0, (g_99762 + 0.4), pt_99758, f3_99759, o_99760, Q6_99748, wd_99752), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t236115, NM(767), SITE(147220), t236116, uint32_t(6)); }); });
}
} }
return undefined;
}
// F6 137298
Value w16757(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_99923 = c.fn->held_()[0]; const Value V5_99910 = c.fn->held_()[1]; const Value x_99928 = c.fn->held_()[2]; const Value f3_99924 = c.fn->held_()[3]; const double y_99930 = num(c.fn->held_()[4]); const Value z_99929 = c.fn->held_()[5]; const Value b0_99934 = c.fn->held_()[6]; const Value t_99936 = c.fn->held_()[7]; const Value d_99921 = c.fn->held_()[8]; const Value e_99920 = c.fn->held_()[9]; const Value N8_99911 = c.fn->held_()[10]; const Value NH2_99912 = c.fn->held_()[11];  Value m3_99946 = c[0]; Value dp_99947 = c[1]; Value h4_99948 = c[2]; Value tex2_99949 = c[3]; Value sh4_99950 = c[4]; 
Value w_99951 = (less(side8_99923, Value(0.0), 0) ? m3_99946 : Value((-num(m3_99946))));
(void)({ const Value t236500 = V5_99910; ({ const Value t236501[] = {({ Value t236502 = add(x_99928, Value((num(get(f3_99924, NM(126), SITE(147648))) * num(w_99951)))); add(t236502, Value(((num(get(f3_99924, NM(186), SITE(147649))) * num(side8_99923)) * num(dp_99947)))); }), add(Value(y_99930), h4_99948), Value(({ double t236503 = (num(z_99929) - (num(get(f3_99924, NM(186), SITE(147650))) * num(w_99951))); (t236503 + ((num(get(f3_99924, NM(126), SITE(147651))) * num(side8_99923)) * num(dp_99947))); })), Value(f16755(tex2_99949, d_99921, e_99920, N8_99911)), Value(f16756(({ const Value t236504[] = {h4_99948, b0_99934, t_99936}; call(G.clamp4_264, undefined, t236504, uint32_t(3)); }), d_99921, NH2_99912)), Value(0.0), sh4_99950}; invoke(t236500, NM(2), SITE(147652), t236501, uint32_t(7)); }); });
return undefined;
}
// span22 137410
Value w16780(const Call& c) { Globals& G = *now_; (void)c;     Value p_100082 = c[0]; Value x_100083 = c[1]; 
return ({ const Value t236621[] = {({ const Value t236622 = p_100082; ({ const Value t236623[] = {Value(function(w16781, "", 1, {}, 2))}; invoke(t236622, NM(16), SITE(147749), t236623, uint32_t(1)); }); }), x_100083}; call(G.span5_4511, undefined, t236621, uint32_t(2)); });
}
// quad 140652
Value w16904(const Call& c) { (void)c;     Value V5_100472 = c[0]; Value a2_100473 = c[1]; Value b_100474 = c[2]; Value c2_100475 = c[3]; Value d_100476 = c[4]; Value u0_100477 = c[5]; Value v0_100478 = c[6]; Value u1_100479 = c[7]; Value v1_100480 = c[8]; 
return ({ const Value t237561 = V5_100472; ({ Arr* t237562 = array(18); spread(t237562, a2_100473); t237562->push(u0_100477); t237562->push(v1_100480); spread(t237562, b_100474); t237562->push(u1_100479); t237562->push(v1_100480); spread(t237562, c2_100475); t237562->push(u1_100479); t237562->push(v0_100478); spread(t237562, a2_100473); t237562->push(u0_100477); t237562->push(v1_100480); spread(t237562, c2_100475); t237562->push(u1_100479); t237562->push(v0_100478); spread(t237562, d_100476); t237562->push(u0_100477); t237562->push(v0_100478); const Value t237562r = invoke(t237561, NM(2), SITE(148403), t237562->a, uint32_t(t237562->n)); keep(t237562); t237562r; }); });
}
// deep4 141735
bool f17012(Value x_101027, Value y_101028, Value l_101022, Value side8_101018) { 
return less(({ const Value t238703 = l_101022; ({ const Value t238704[] = {x_101027, y_101028, side8_101018}; invoke(t238703, NM(531), SITE(149309), t238704, uint32_t(3)); }); }), Value(1.2), 1);
}
// one11 141759
Value f17016(Value R6_101060, Value m3_101061, Value side8_101051, Value w_101052, Value X_101048, Value z_101049, Value h4_101050, Box* k_101058) { Globals& G = *now_; 
Value F6_101062 = get(R6_101060, NM(138), SITE(149334));
if ((!truthy(F6_101062) || less(m3_101061, Value(0.01), 0))) {
return undefined;
}
double S44_101063 = ((num(side8_101051) * 40.0) + 760.0); Value g_101064 = ({ const Value t238761[] = {get(w_101052, NM(516), SITE(149335)), Value((S44_101063 + 10.0)), Value(({ double t238762 = (num(X_101048) / (90.0 + (num(z_101049) * 0.22))); (t238762 + (num(z_101049) / 700.0)); }))}; call(G.noise_269, undefined, t238761, uint32_t(3)); }); double more8_101065 = (Jmax(0.0, (num(({ const Value t238763 = get(R6_101060, NM(1118), SITE(149336)); truthy(t238763) ? t238763 : Value(0.0); })) - 0.5)) * 1.2); double lo_101066 = ({ Value t238770 = ({ Value t238766 = element(F6_101062, 0.0); add(t238766, Value((46.0 * num(({ const Value t238764[] = {get(w_101052, NM(516), SITE(149337)), Value((S44_101063 + 14.0)), Value(({ double t238765 = (num(X_101048) / 90.0); (t238765 + (num(z_101049) / 160.0)); }))}; call(G.noise_269, undefined, t238764, uint32_t(3)); }))))); }); Jmax(num(t238770), num(({ Value t238769 = add(({ const Value t238767 = w_101052; ({ const Value t238768[] = {X_101048}; invoke(t238767, NM(42), SITE(149338), t238768, uint32_t(1)); }); }), Value(10.0)); add(t238769, Value((50.0 * num(g_101064)))); }))); }); Value hi_101067 = ({ Value t238772 = element(F6_101062, 1.0); add(t238772, Value((110.0 * num(({ const Value t238771[] = {get(w_101052, NM(516), SITE(149339)), Value(S44_101063), Value((num(X_101048) / 220.0))}; call(G.noise_269, undefined, t238771, uint32_t(3)); }))))); });
(void)(k_101058->v = ({ Value t238778 = k_101058->v; add(t238778, Value(({ double t238777 = ({ double t238775 = (num(m3_101061) * num(({ const Value t238773[] = {h4_101050, Value(lo_101066), Value((lo_101066 + 9.0))}; call(G.ease_267, undefined, t238773, uint32_t(3)); }))); (t238775 * (1.0 - num(({ const Value t238774[] = {h4_101050, Value((num(hi_101067) - 30.0)), add(hi_101067, Value(10.0))}; call(G.ease_267, undefined, t238774, uint32_t(3)); })))); }); (t238777 * (1.0 - num(({ const Value t238776[] = {g_101064, Value((0.1 + more8_101065)), Value((0.4 + more8_101065))}; call(G.ease_267, undefined, t238776, uint32_t(3)); })))); }))); }));
return undefined;
}
// up6 143903
double f17320(Value e_102848) { 
return ({ double t242741 = ({ Value t242740 = get(e_102848, NM(872), SITE(153388)); (num(t242740) - num(get(e_102848, NM(13), SITE(153389)))); }); (t242741 / num(get(e_102848, NM(3535), SITE(153390)))); });
}
// function 144041
Value w17348(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_102938 = c.fn->held_()[0];  Value n3_102948 = c[0]; Value i_102949 = c[1]; 
return ({ const Value t242925[] = {n3_102948, element(get(B14_102938, NM(506), SITE(153529)), i_102949), Value(0.55)}; call(G.mix11_4752, undefined, t242925, uint32_t(3)); });
}
// add10 145390
Value w17376(const Call& c) { (void)c;     Value a2_103059 = c[0]; Value b_103060 = c[1]; Value t243101 = c[2]; if (t243101.undef()) t243101 = Value(1.0); Value k_103061 = t243101; 
return ({ const Value t243102 = a2_103059; ({ const Value t243103[] = {Value(function(w17377, "", 2, {b_103060, k_103061}, 2))}; invoke(t243102, NM(16), SITE(153636), t243103, uint32_t(1)); }); });
}
// full 146173
Value w17491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103464 = c[0]; Value t244097 = c[1]; if (t244097.undef()) t244097 = Value(1500.0); Value far8_103465 = t244097; 
double b_103466 = (less(far8_103465, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_103467 = std::floor(((num(s2_103464) - b_103466) / 100.0));
for (; ({ double t244099 = k_103467; (t244099 < std::floor((num(add(s2_103464, far8_103465)) / 100.0))); }); (k_103467 = (k_103467 + 1.0))) {
if (!truthy(({ const Value t244100 = get(self, NM(450), SITE(154535)); ({ const Value t244101[] = {Value(k_103467)}; invoke(t244100, NM(84), SITE(154536), t244101, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_103468 = std::floor(((num(s2_103464) - b_103466) / 200.0));
for (; ({ double t244103 = k_103468; (t244103 < std::floor((num(add(s2_103464, far8_103465)) / 200.0))); }); (k_103468 = (k_103468 + 1.0))) {
if (!truthy(({ const Value t244104 = get(self, NM(53), SITE(154537)); ({ const Value t244105[] = {Value(k_103468)}; invoke(t244104, NM(84), SITE(154538), t244105, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t244107; t244107 = element(({ const Value t244108 = get(self, NM(544), SITE(154539)); if (t244108.none()) goto L244106; get(t244108, NM(152), SITE(154540)); }), 0.0); L244106: t244107; })));
}
// sheet 146364
Value w17521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_103549 = c[0]; 
Value i_103550 = ({ const Value t244271 = get(self, NM(710), SITE(154692)); ({ const Value t244272[] = {Value(function(w17522, "", 1, {size2_103549}, 2))}; invoke(t244271, NM(686), SITE(154693), t244272, uint32_t(1)); }); });
return (less(i_103550, Value(0.0), 0) ? ({ const Value t244273 = get(self, NM(537), SITE(154694)); ({ const Value t244274[] = {size2_103549, size2_103549}; invoke(t244273, NM(1442), SITE(154695), t244274, uint32_t(2)); }); }) : element(({ const Value t244275 = get(self, NM(710), SITE(154696)); ({ const Value t244276[] = {i_103550, Value(1.0)}; invoke(t244275, NM(540), SITE(154697), t244276, uint32_t(2)); }); }), 0.0));
}
// function 146438
Value w17530(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_103558 = c.fn->held_()[0]; const Value g_103585 = c.fn->held_()[1];   
return f1964(K2_103558, ({ Value t244450 = get(g_103585, NM(103), SITE(154857)); (num(t244450) - G.SIGN2_2264); }), g_103585);
}
// white 146832
Value w17577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103904 = c[0]; 
Value m3_103905 = ({ Value t245006; t245006 = ({ const Value t245007 = get(get(self, NM(537), SITE(155300)), NM(3595), SITE(155301)); if (t245007.none()) goto L245005; get(t245007, NM(3591), SITE(155302)); }); L245005: t245006; }); Value inn_103906 = ({ const Value t245009 = ({ const Value t245008[] = {get(self, NM(4), SITE(155303)), s2_103904}; call(G.underAt_3630, undefined, t245008, uint32_t(2)); }); !truthy(t245009) ? t245009 : m3_103905; }); Value D11_103907 = (truthy(inn_103906) ? ({ const Value t245010 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t245011[] = {Value(function(w17578, "", 1, {m3_103905}, 2))}; invoke(t245010, NM(16), SITE(155304), t245011, uint32_t(1)); }); }) : ({ const Value t245015 = ({ Value t245013; t245013 = ({ const Value t245014 = get(get(self, NM(537), SITE(155305)), NM(3595), SITE(155306)); if (t245014.none()) goto L245012; get(t245014, NM(3596), SITE(155307)); }); L245012: t245013; }); truthy(t245015) ? t245015 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_103908 = Jmax(0.0, (0.46 - num(({ const Value t245016 = global(NM(14), SITE(155308)); ({ Arr* t245017 = array(1); spread(t245017, D11_103907); const Value t245017r = invoke(t245016, NM(130), SITE(155309), t245017->a, uint32_t(t245017->n)); keep(t245017); t245017r; }); }))));
return listed({add(element(D11_103907, 0.0), Value(d_103908)), add(element(D11_103907, 1.0), Value((d_103908 * 0.86))), add(element(D11_103907, 2.0), Value((d_103908 * 0.68)))});
}
// bays 147174
Value w17602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104116 = c[0]; 
Value i_104117 = get(self, NM(81), SITE(155730));
return ({ double t245576 = (num(({ const Value t245574[] = {i_104117, add(get(i_104117, NM(103), SITE(155731)), x_104116)}; call(G.tar4_4463, undefined, t245574, uint32_t(2)); })) - 30.0); add(Value(t245576), ({ const Value t245575[] = {x_104116}; call(G.verge_1754, undefined, t245575, uint32_t(1)); })); });
}
// look 147589
Value w17615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104221 = c[0]; Value K2_104222 = c[1]; Value L5_104223 = c[2]; Value s2_104224 = c[3]; Value off3_104225 = c[4]; 
Value u_104226 = get(self, NM(3611), SITE(155940)); Value sun_104227 = get(get(K2_104222, NM(544), SITE(155941)), NM(501), SITE(155942)); double up6_104228 = std::sin(num(get(sun_104227, NM(547), SITE(155943)))); Value space2_104229 = ({ const Value t245791 = get(L5_104223, NM(1472), SITE(155944)); truthy(t245791) ? t245791 : Value(0.0); }); Value air_104230 = f851(get(K2_104222, NM(504), SITE(155945)), space2_104229); double k_104231 = (truthy(off3_104225) ? 0.0 : ({ double t245796 = ({ Value t245794 = ({ const Value t245792[] = {Value((0.46 + (0.14 * num(({ const Value t245793[] = {Value(up6_104228), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t245793, uint32_t(3)); }))))), Value(0.9), space2_104229}; call(G.mix3_265, undefined, t245792, uint32_t(3)); }); (num(t245794) * num(get(L5_104223, NM(513), SITE(155946)))); }); (t245796 * num(({ const Value t245795[] = {Value(up6_104228), Value(0.03), Value(0.14)}; call(G.ease_267, undefined, t245795, uint32_t(3)); }))); }));
(void)({ const bool t245797 = (k_104231 > 0.02); set(self, NM(220), Value(t245797), SITE(155947)); t245797; });
(void)({ const Value t245798 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_104226, NM(3609), t245798, SITE(155948)); t245798; });
if (!truthy(get(self, NM(220), SITE(155949)))) {
return undefined;
}
const Value t245799 = self; needObject(t245799); Value gl_104232 = get(t245799, NM(537), SITE(155950)); Value g_104233 = get(gl_104232, NM(127), SITE(155951)); double n3_104234 = ({ double t245800 = G.LONG7_4869; Jmin(t245800, (1.0 / std::tan(Jmax(0.02, num(get(sun_104227, NM(547), SITE(155952))))))); }); Value S44_104235 = listed({Value(((-std::sin(num(get(sun_104227, NM(550), SITE(155953))))) * n3_104234)), Value((std::cos(num(get(sun_104227, NM(550), SITE(155954)))) * n3_104234))}); Value e_104236 = get(A3_104221, NM(287), SITE(155955)); Value T6_104237 = get(A3_104221, NM(1565), SITE(155956)); Value W9_104238 = get(A3_104221, NM(4), SITE(155957));
(void)({ const Value t245801 = S44_104235; set(self, NM(863), t245801, SITE(155958)); t245801; });
Value soft9_104239 = get(gl_104232, NM(295), SITE(155959)); const Value t245802 = listOf((truthy(soft9_104239) ? G.SOFT5_4870 : G.HARD3_4871)); Value near14_104240 = element(t245802, 0.0); Value wide4_104241 = element(t245802, 1.0);
(void)({ const Value t245803 = listed({element(S44_104235, 0.0), element(S44_104235, 1.0), Value((k_104231 * num((truthy(soft9_104239) ? get(air_104230, NM(36), SITE(155960)) : Value(1.0))))), Value((truthy(soft9_104239) ? (num(get(air_104230, NM(452), SITE(155961))) * Jhypot(1.0, n3_104234)) : (truthy(space2_104229) ? 1.0 : 3.0)))}); set(u_104226, NM(3609), t245803, SITE(155962)); t245803; });
(void)({ Value t245805 = get(u_104226, NM(3610), SITE(155964)); ({ const Value t245804 = get(air_104230, NM(191), SITE(155963)); put(t245805, Value(2.0), t245804); t245804; }); });
if (!truthy(get(self, NM(60), SITE(155965)))) {
{
(void)({ const Value t245810 = (truthy(soft9_104239) ? ({ const Value t245806 = gl_104232; ({ const Value t245807[] = {get(near14_104240, NM(126), SITE(155966))}; invoke(t245806, NM(1078), SITE(155967), t245807, uint32_t(1)); }); }) : ({ const Value t245808 = gl_104232; ({ const Value t245809[] = {get(near14_104240, NM(126), SITE(155968))}; invoke(t245808, NM(693), SITE(155969), t245809, uint32_t(1)); }); })); set(self, NM(60), t245810, SITE(155970)); t245810; });
(void)({ const Value t245815 = (truthy(soft9_104239) ? ({ const Value t245811 = gl_104232; ({ const Value t245812[] = {get(wide4_104241, NM(126), SITE(155971))}; invoke(t245811, NM(1078), SITE(155972), t245812, uint32_t(1)); }); }) : ({ const Value t245813 = gl_104232; ({ const Value t245814[] = {get(wide4_104241, NM(126), SITE(155973))}; invoke(t245813, NM(693), SITE(155974), t245814, uint32_t(1)); }); })); set(self, NM(129), t245815, SITE(155975)); t245815; });
}
}
(void)({ const Value t245816 = g_104233; ({ const Value t245817[] = {get(g_104233, NM(1826), SITE(155976))}; invoke(t245816, NM(1984), SITE(155977), t245817, uint32_t(1)); }); });
(void)({ const Value t245818 = g_104233; ({ const Value t245819[] = {get(g_104233, NM(3598), SITE(155978))}; invoke(t245818, NM(1984), SITE(155979), t245819, uint32_t(1)); }); });
(void)({ const Value t245820 = g_104233; ({ const Value t245821[] = {get(g_104233, NM(3612), SITE(155980))}; invoke(t245820, NM(1984), SITE(155981), t245821, uint32_t(1)); }); });
(void)({ const Value t245822 = g_104233; ({ const Value t245823[] = {get(g_104233, NM(3544), SITE(155982))}; invoke(t245822, NM(1984), SITE(155983), t245823, uint32_t(1)); }); });
(void)({ const Value t245824 = g_104233; ({ const Value t245825[] = {get(g_104233, NM(3546), SITE(155984))}; invoke(t245824, NM(1827), SITE(155985), t245825, uint32_t(1)); }); });
(void)({ const Value t245826 = g_104233; ({ const Value t245827[] = {get(g_104233, NM(3613), SITE(155986))}; invoke(t245826, NM(3614), SITE(155987), t245827, uint32_t(1)); }); });
(void)({ const Value t245828 = g_104233; ({ const Value t245829[] = {Value(true)}; invoke(t245828, NM(1828), SITE(155988), t245829, uint32_t(1)); }); });
(void)({ const Value t245830 = g_104233; ({ const Value t245831[] = {Value(1.0)}; invoke(t245830, NM(3615), SITE(155989), t245831, uint32_t(1)); }); });
(void)({ const Value t245832 = g_104233; ({ const Value t245833[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t245832, NM(3616), SITE(155990), t245833, uint32_t(4)); }); });
double y02_104242 = (Jround((num(({ const Value t245834 = W9_104238; ({ const Value t245835[] = {s2_104224}; invoke(t245834, NM(42), SITE(155991), t245835, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t245836(listed({listed({get(self, NM(129), SITE(155992)), wide4_104241, TX(13970)}), listed({get(self, NM(60), SITE(155993)), near14_104240, TX(13971)})})); t245836.next();) { const Value t245837 = listOf(t245836.now()); Value t_104243 = element(t245837, 0.0); Value q2_104244 = element(t245837, 1.0); Value name_104245 = element(t245837, 2.0);
{
Value p_104246 = ({ const Value t245838 = T6_104237; ({ const Value t245839[] = {add(s2_104224, get(q2_104244, NM(656), SITE(155994))), Value(object())}; invoke(t245838, NM(81), SITE(155995), t245839, uint32_t(2)); }); }); double y_104247 = (num(get(p_104246, NM(8), SITE(155996))) - y02_104242); double cell3_104248 = ({ double t245841 = ({ Value t245840 = get(q2_104244, NM(111), SITE(155997)); (num(t245840) / num(get(q2_104244, NM(126), SITE(155998)))); }); (t245841 * (truthy(soft9_104239) ? 16.0 : 1.0)); }); double cx_104249 = (Jround((num(({ Value t245842 = get(p_104246, NM(7), SITE(155999)); add(t245842, Value((num(element(S44_104235, 0.0)) * y_104247))); })) / cell3_104248)) * cell3_104248); double cz_104250 = (Jround((num(({ Value t245843 = get(p_104246, NM(522), SITE(156000)); add(t245843, Value((num(element(S44_104235, 1.0)) * y_104247))); })) / cell3_104248)) * cell3_104248); Value box11_104251 = ({ const Value t245850 = listed({Value((({ double t245846 = (num(({ Value t245845 = element(e_104236, 0.0); add(t245845, Value(({ Value t245844 = element(S44_104235, 0.0); (num(t245844) * (num(element(e_104236, 1.0)) - y02_104242)); }))); })) - cx_104249); (t245846 / num(get(q2_104244, NM(111), SITE(156001)))); }) + 0.5)), Value((({ double t245849 = (num(({ Value t245848 = element(e_104236, 2.0); add(t245848, Value(({ Value t245847 = element(S44_104235, 1.0); (num(t245847) * (num(element(e_104236, 1.0)) - y02_104242)); }))); })) - cz_104250); (t245849 / num(get(q2_104244, NM(111), SITE(156002)))); }) + 0.5)), Value((1.0 / num(get(q2_104244, NM(111), SITE(156003))))), Value((num(element(e_104236, 1.0)) - y02_104242))}); put(u_104226, name_104245, t245850); t245850; });
(void)({ const Value t245851 = gl_104232; ({ const Value t245852[] = {t_104243, Value((equal(name_104245, TX(13971)) ? 6.0 : 7.0))}; invoke(t245851, NM(1137), SITE(156004), t245852, uint32_t(2)); }); });
(void)({ const Value t245853 = g_104233; ({ const Value t245854[] = {get(g_104233, NM(3617), SITE(156005)), null}; invoke(t245853, NM(3618), SITE(156006), t245854, uint32_t(2)); }); });
(void)({ const Value t245855 = g_104233; ({ const Value t245856[] = {get(g_104233, NM(3619), SITE(156007))}; invoke(t245855, NM(3620), SITE(156008), t245856, uint32_t(1)); }); });
(void)({ const Value t245857 = g_104233; ({ const Value t245858[] = {get(g_104233, NM(3541), SITE(156009)), get(t_104243, NM(116), SITE(156010))}; invoke(t245857, NM(3542), SITE(156011), t245858, uint32_t(2)); }); });
(void)({ const Value t245859 = g_104233; ({ const Value t245860[] = {Value(0.0), Value(0.0), get(q2_104244, NM(126), SITE(156012)), get(q2_104244, NM(126), SITE(156013))}; invoke(t245859, NM(3543), SITE(156014), t245860, uint32_t(4)); }); });
(void)({ const Value t245861 = g_104233; ({ const Value t245862[] = {Value(({ Value t245863 = get(g_104233, NM(3621), SITE(156015)); double(i32(num(t245863)) | i32(num((truthy(soft9_104239) ? get(g_104233, NM(3622), SITE(156016)) : Value(0.0))))); }))}; invoke(t245861, NM(478), SITE(156017), t245862, uint32_t(1)); }); });
(void)({ const double t245864 = (num(element(box11_104251, 3.0)) - y_104247); set(self, NM(433), Value(t245864), SITE(156018)); t245864; });
(void)({ Value t245866 = get(u_104226, NM(3610), SITE(156019)); ({ const double t245865 = y_104247; put(t245866, Value((equal(q2_104244, wide4_104241) ? 1.0 : 0.0)), Value(t245865)); t245865; }); });
(void)({ const Value t245867 = self; ({ const Value t245868[] = {A3_104221, s2_104224, box11_104251, Value((num(s2_104224) - 85.0)), add(({ Value t245869 = add(s2_104224, get(q2_104244, NM(656), SITE(156020))); add(t245869, Value((num(get(q2_104244, NM(111), SITE(156021))) * 0.5))); }), Value(30.0)), Value(equal(q2_104244, wide4_104241)), get(q2_104244, NM(162), SITE(156022))}; invoke(t245867, NM(292), SITE(156023), t245868, uint32_t(7)); }); });
if (truthy(soft9_104239)) {
(void)({ const Value t245870 = gl_104232; ({ const Value t245871[] = {t_104243}; invoke(t245870, NM(3401), SITE(156024), t245871, uint32_t(1)); }); });
}
}
}
(void)({ const Value t245872 = g_104233; ({ const Value t245873[] = {get(g_104233, NM(3541), SITE(156025)), null}; invoke(t245872, NM(3542), SITE(156026), t245873, uint32_t(2)); }); });
(void)({ const Value t245874 = g_104233; ({ const Value t245875[] = {null}; invoke(t245874, NM(3547), SITE(156027), t245875, uint32_t(1)); }); });
(void)({ const Value t245876 = gl_104232; ({ const Value t245877[] = {get(self, NM(60), SITE(156028)), Value(6.0)}; invoke(t245876, NM(1137), SITE(156029), t245877, uint32_t(2)); }); });
(void)({ const Value t245878 = gl_104232; ({ const Value t245879[] = {get(self, NM(129), SITE(156030)), Value(7.0)}; invoke(t245878, NM(1137), SITE(156031), t245879, uint32_t(2)); }); });
(void)({ const Value t245880 = g_104233; ({ const Value t245881[] = {get(g_104233, NM(3619), SITE(156032))}; invoke(t245880, NM(3620), SITE(156033), t245881, uint32_t(1)); }); });
return undefined;
}
// function 148396
Value w17674(const Call& c) { (void)c;   const Value f3_104575 = c.fn->held_()[0]; const Value p_104577 = c.fn->held_()[1]; Box* i_104576 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t246884 = listOf(c[0]); Value u_104578 = element(t246884, 0.0); Value v_104579 = element(t246884, 1.0); Value k_104580 = c[1]; 
return ({ const Value t246885 = f3_104575; ({ const Value t246886[] = {({ Arr* t246887 = array(3); spread(t246887, p_104577); t246887->push(u_104578); t246887->push(v_104579); Value{t246887}; }), Value((num(add(Value((num(i_104576->v) * 6.0)), k_104580)) * 5.0))}; invoke(t246885, NM(76), SITE(156971), t246886, uint32_t(2)); }); });
}
// bare6 148564
Value f17691(double X_104711, Value shut3_104703) { 
return ({ const Value t247178 = shut3_104703; ({ const Value t247179[] = {Value(function(w17692, "", 1, {Value(X_104711)}, 2))}; invoke(t247178, NM(73), SITE(157186), t247179, uint32_t(1)); }); });
}
// function 149023
Value w17707(const Call& c) { Globals& G = *now_; (void)c;      
return listed({G.DARK15_4963, G.FAR12_4964});
}
// function 149789
Value w17796(const Call& c) { (void)c;     Value v_105229 = c[0]; 
return Value((num(v_105229) * 0.9));
}
// function 149799
Value w17797(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value C7_105205 = c.fn->held_()[0]; const Value K2_105198 = c.fn->held_()[1]; const Value L5_105199 = c.fn->held_()[2]; const Value s2_105201 = c.fn->held_()[3]; const Value time_105204 = c.fn->held_()[4];   
return f5320(self, C7_105205, K2_105198, L5_105199, s2_105201, time_105204);
}
// health 150276
Value w17850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// cell 150722
Value w17894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105851 = c[0]; Value w_105852 = c[1]; 
return Value(({ double t250411 = ({ double t250408 = std::floor(num(({ const Value t250407[] = {Value((num(w_105852) / G.CELL17_5011)), Value(0.0), Value((G.GW2_5013 - 1.0))}; call(G.clamp18_5006, undefined, t250407, uint32_t(3)); }))); (t250408 * G.GX_5012); }); (t250411 + std::floor(num(({ const Value t250409[] = {Value(({ Value t250410 = add(u_105851, Value((num(get(get(self, NM(124), SITE(160130)), NM(365), SITE(160131))) / 2.0))); (num(t250410) / G.CELL17_5011); })), Value(0.0), Value((G.GX_5012 - 1.0))}; call(G.clamp18_5006, undefined, t250409, uint32_t(3)); })))); }));
}
// can 151882
Value w17979(const Call& c) { Globals& G = *now_; (void)c;     Value o_106433 = c[0]; Value u_106434 = c[1]; 
(void)({ const Value t251474[] = {o_106433, Value(G.STAND2_5056), Value(3.0), Value(16.0), TX(2301), TX(1379)}; call(G.pose3_5072, undefined, t251474, uint32_t(6)); });
(void)({ const Value t251475 = o_106433; const Value t251476 = Value(12.0); const Value t251477 = element(t251475, t251476); const Value t251478 = add(t251477, Value((0.04 * std::sin(((num(u_106434) * G.TAU63_5032) * 2.4))))); put(t251475, t251476, t251478); t251478; });
return undefined;
}
// face7 153422
double f18076(double i_107031, Value X0_107000, Value k_106991, double bend4_107018) { Globals& G = *now_; 
return ({ double t253650 = (num(X0_107000) - (0.02 * num(k_106991))); (t253650 - ((bend4_107018 * (1.0 - num(element(G.RAILS_5102, (i_107031 + 1.0))))) * 0.6)); });
}
// follow 154298
Value w18130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_107433 = c[0]; Value along4_107434 = c[1]; Value dt_107435 = c[2]; 
Value c2_107436 = get(f3_107433, NM(2210), SITE(163653)); Value p_107437 = get(self, NM(124), SITE(163654)); Value C7_107438 = get(self, NM(186), SITE(163655)); Value ps_107439 = get(f3_107433, NM(2040), SITE(163656)); bool bike3_107440 = equal(get(C7_107438, NM(83), SITE(163657)), TX(776));
(void)({ const Value t254783 = f3_107433; set(self, NM(744), t254783, SITE(163658)); t254783; });
(void)({ const Value t254785 = ({ const Value t254784 = get(f3_107433, NM(1326), SITE(163659)); truthy(t254784) ? t254784 : Value(0.0); }); set(self, NM(1326), t254785, SITE(163660)); t254785; });
(void)({ const Value t254786 = global(NM(50), SITE(163661)); ({ const Value t254787[] = {p_107437, G.REST4_5118}; invoke(t254786, NM(55), SITE(163662), t254787, uint32_t(2)); }); });
if (truthy(c2_107436)) {
{
if (!equal(get(self, NM(83), SITE(163663)), TX(2788))) {
{
(void)({ const Value t254788 = TX(2788); set(self, NM(83), t254788, SITE(163664)); t254788; });
(void)({ const Value t254789 = get(c2_107436, NM(516), SITE(163665)); set(self, NM(516), t254789, SITE(163666)); t254789; });
(void)({ const double t254790 = (less(get(f3_107433, NM(441), SITE(163668)), Value(0.0), 1) ? (less(element(get(c2_107436, NM(516), SITE(163667)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(441), Value(t254790), SITE(163669)); t254790; });
}
}
if ((less(get(f3_107433, NM(441), SITE(163670)), Value(0.0), 1) && !truthy(get(self, NM(441), SITE(163671))))) {
(void)({ const double t254791 = (less(element(get(c2_107436, NM(516), SITE(163672)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(441), Value(t254791), SITE(163673)); t254791; });
}
(void)({ const Value t254792 = get(c2_107436, NM(174), SITE(163674)); set(self, NM(174), t254792, SITE(163675)); t254792; });
(void)({ const Value t254793 = get(c2_107436, NM(203), SITE(163676)); set(self, NM(203), t254793, SITE(163677)); t254793; });
(void)({ const Value t254794 = c2_107436; set(self, NM(196), t254794, SITE(163678)); t254794; });
(void)({ const Value t254795 = along4_107434; set(p_107437, NM(615), t254795, SITE(163679)); t254795; });
(void)({ const Value t254797 = ({ const Value t254796 = get(c2_107436, NM(116), SITE(163680)); truthy(t254796) ? t254796 : Value(0.0); }); set(p_107437, NM(1991), t254797, SITE(163681)); t254797; });
(void)({ const Value t254798 = self; ({ const Value t254799[] = {p_107437, get(c2_107436, NM(174), SITE(163682)), get(c2_107436, NM(203), SITE(163683)), Value((-num(get(ps_107439, NM(898), SITE(163684))))), ({ const Value t254800 = get(ps_107439, NM(3759), SITE(163685)); truthy(t254800) ? t254800 : Value(0.0); }), ({ const Value t254801 = get(c2_107436, NM(2954), SITE(163686)); truthy(t254801) ? t254801 : Value(0.0); })}; invoke(t254798, NM(891), SITE(163687), t254799, uint32_t(6)); }); });
(void)({ const bool t254803 = (truthy(({ const bool t254802 = bike3_107440; !t254802 ? Value(t254802) : get(c2_107436, NM(2178), SITE(163692)); })) ? less(get(c2_107436, NM(174), SITE(163688)), Value(1.5), 1) : (less(lengthOf(get(f3_107433, NM(200), SITE(163689)), SITE(163690)), Value(0.0), 1) || less(get(c2_107436, NM(174), SITE(163691)), Value(3.2), 1))); set(self, NM(159), Value(t254803), SITE(163693)); t254803; });
return undefined;
}
}
(void)({ const Value t254804 = null; set(self, NM(196), t254804, SITE(163694)); t254804; });
Value w_107441 = ({ const Value t254805 = get(ps_107439, NM(376), SITE(163695)); truthy(t254805) ? t254805 : Value(0.0); });
if (less(w_107441, Value(0.003), 1)) {
(void)({ const Value t254806 = self; ({ const Value t254807[] = {p_107437, w_107441, get(C7_107438, NM(148), SITE(163696))}; invoke(t254806, NM(245), SITE(163697), t254807, uint32_t(3)); }); });
}
if (truthy(({ const Value t254808 = get(f3_107433, NM(2260), SITE(163698)); !truthy(t254808) ? t254808 : Value(less(get(f3_107433, NM(296), SITE(163699)), Value(2.0), 1)); }))) {
{
Value b_107443 = get(f3_107433, NM(2260), SITE(163700)); double a2_107444 = ({ double t254810 = (0.055 * num(({ const Value t254809[] = {Value((num(get(f3_107433, NM(296), SITE(163701))) / 28.0))}; call(G.clamp22_5110, undefined, t254809, uint32_t(1)); }))); (t254810 * std::exp(((-num(get(b_107443, NM(174), SITE(163702)))) * 1.0))); }); double q2_107445 = (({ Value t254811 = get(b_107443, NM(174), SITE(163703)); (num(t254811) * G.TAU64_5113); }) * 1.05);
(void)({ const double t254812 = (a2_107444 * std::sin(q2_107445)); set(p_107437, NM(857), Value(t254812), SITE(163704)); t254812; });
(void)({ const double t254813 = ((((-1.9) * a2_107444) * std::sin((q2_107445 - 0.9))) - (((1.9 * a2_107444) * std::sin(0.9)) * std::exp(((-num(get(b_107443, NM(174), SITE(163705)))) * 3.0)))); set(p_107437, NM(271), Value(t254813), SITE(163706)); t254813; });
(void)({ const double t254815 = ((num(({ const Value t254814 = get(ps_107439, NM(3760), SITE(163707)); truthy(t254814) ? t254814 : Value(0.0); })) * 0.5) + ((a2_107444 * 0.5) * std::sin((q2_107445 + 0.6)))); set(p_107437, NM(374), Value(t254815), SITE(163708)); t254815; });
(void)({ const Value t254816 = p_107437; const Value t254818 = get(t254816, NM(145), SITE(163709)); const double t254819 = (num(t254818) - (num(({ const Value t254820 = get(ps_107439, NM(3760), SITE(163710)); truthy(t254820) ? t254820 : Value(0.0); })) * 0.5)); set(t254816, NM(145), Value(t254819), SITE(163711)); t254819; });
(void)({ const Value t254821 = TX(11935); set(self, NM(83), t254821, SITE(163712)); t254821; });
(void)({ const Value t254822 = get(b_107443, NM(174), SITE(163713)); set(self, NM(174), t254822, SITE(163714)); t254822; });
}
} else {
{
(void)({ const Value t254823 = (truthy(get(f3_107433, NM(2073), SITE(163716))) ? TX(1567) : (truthy(get(f3_107433, NM(488), SITE(163715))) ? TX(14077) : TX(2))); set(self, NM(83), t254823, SITE(163717)); t254823; });
(void)({ const Value t254824 = (truthy(get(f3_107433, NM(2073), SITE(163723))) ? get(get(f3_107433, NM(2073), SITE(163718)), NM(174), SITE(163719)) : (truthy(get(f3_107433, NM(488), SITE(163722))) ? get(get(f3_107433, NM(488), SITE(163720)), NM(174), SITE(163721)) : Value((-1.0)))); set(self, NM(174), t254824, SITE(163724)); t254824; });
}
}
Value M7_107442 = ({ const Value t254826 = self; Value t254825 = get(t254826, NM(147), SITE(163725)); if (!truthy(t254825)) { t254825 = construct(G.Loose_4595, nullptr, uint32_t(0)); set(t254826, NM(147), t254825, SITE(163726)); } t254825; });
if (truthy(({ const Value t254830 = ({ const Value t254829 = ({ const Value t254828 = ({ const Value t254827 = get(f3_107433, NM(488), SITE(163727)); !truthy(t254827) ? t254827 : Value(equal(get(get(f3_107433, NM(488), SITE(163728)), NM(1230), SITE(163729)), Value(2.0))); }); !truthy(t254828) ? t254828 : Value(!truthy(get(get(f3_107433, NM(488), SITE(163730)), NM(3792), SITE(163731)))); }); !truthy(t254829) ? t254829 : Value(less(get(get(f3_107433, NM(488), SITE(163732)), NM(174), SITE(163733)), Value(3.0), 0)); }); !truthy(t254830) ? t254830 : Value(less(get(f3_107433, NM(296), SITE(163734)), Value(1.5), 1)); }))) {
{ Value i_107446 = ({ const Value t254832 = M7_107442; ({ const Value t254833[] = {Value(0.0), Value((60.0 * num(({ const Value t254834[] = {Value((num(get(f3_107433, NM(296), SITE(163735))) / 20.0))}; call(G.clamp22_5110, undefined, t254834, uint32_t(1)); })))), dt_107435}; invoke(t254832, NM(643), SITE(163736), t254833, uint32_t(3)); }); });
for (; truthy(({ const double t254835 = num(i_107446); i_107446 = Value((t254835 - 1.0)); t254835; })); ) {
(void)({ const Value t254836 = M7_107442; ({ const Value t254837[] = {Value(({ double t254840 = (num(get(f3_107433, NM(321), SITE(163737))) - 0.2); (t254840 - (num(({ const Value t254838[] = {({ Value t254839 = get(M7_107442, NM(3461), SITE(163738)); add(t254839, i_107446); })}; call(G.rand_5116, undefined, t254838, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t254843 = get(f3_107433, NM(296), SITE(163739)); (num(t254843) * (0.55 + (0.4 * num(({ const Value t254841[] = {({ double t254842 = (num(get(M7_107442, NM(3461), SITE(163740))) * 3.0); add(Value(t254842), i_107446); })}; call(G.rand_5116, undefined, t254841, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t254844[] = {({ double t254845 = (num(get(M7_107442, NM(3461), SITE(163741))) * 7.0); add(Value(t254845), i_107446); })}; call(G.rand_5116, undefined, t254844, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t254846[] = {({ double t254847 = (num(get(M7_107442, NM(3461), SITE(163742))) * 5.0); add(Value(t254847), i_107446); })}; call(G.rand_5116, undefined, t254846, uint32_t(1)); })))))}; invoke(t254836, NM(3469), SITE(163743), t254837, uint32_t(5)); }); });
} }
}
(void)({ const double t254848 = 0.0; set(M7_107442, NM(505), Value(t254848), SITE(163744)); t254848; });
(void)({ const Value t254849 = get(f3_107433, NM(3464), SITE(163745)); set(M7_107442, NM(3464), t254849, SITE(163746)); t254849; });
(void)({ const Value t254850 = M7_107442; ({ const Value t254851[] = {dt_107435}; invoke(t254850, NM(2744), SITE(163747), t254851, uint32_t(1)); }); });
(void)({ const double t254852 = 0.0; set(self, NM(203), Value(t254852), SITE(163748)); t254852; });
(void)({ const bool t254853 = false; set(self, NM(159), Value(t254853), SITE(163749)); t254853; });
return undefined;
}
// map 155462
Value w18235(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value roof6_108142 = c.fn->held_()[0]; const bool over25_108138 = truthy(c.fn->held_()[1]); const double mapH_108139 = num(c.fn->held_()[2]); const Value h4_108130 = c.fn->held_()[3]; const double crown3_108143 = num(c.fn->held_()[4]); const Value menu_108140 = c.fn->held_()[5]; const Value wide4_108136 = c.fn->held_()[6]; const Value t_108125 = c.fn->held_()[7]; const Value x_108128 = c.fn->held_()[8]; const Value w_108129 = c.fn->held_()[9]; const Value f3_108135 = c.fn->held_()[10]; const Value rival_108126 = c.fn->held_()[11]; const Value end2_108133 = c.fn->held_()[12]; const Value FIN_108132 = c.fn->held_()[13]; const Value side8_108144 = c.fn->held_()[14];   
Value B14_108182 = get(get(global(NM(5), SITE(165776)), NM(6), SITE(165777)), NM(18), SITE(165778)); Value tight2_108183 = ({ const Value t256909 = ({ const Value t256908 = ({ const Value t256907 = ({ const Value t256903 = roof6_108142; truthy(t256903) ? t256903 : Value(((over25_108138 && (mapH_108139 > 0.0)) && equal(({ Value t256900; t256900 = get(({ const Value t256901 = self; const Value t256902 = get(t256901, NM(3876), SITE(165779)); if (t256902.none()) goto L256899; call(t256902, t256901, nullptr, uint32_t(0)); }), NM(1464), SITE(165780)); L256899: t256900; }), Value(1.0)))); }); !truthy(t256907) ? t256907 : Value(!!truthy(({ Value t256905; t256905 = ({ const Value t256906 = get(self, NM(1603), SITE(165781)); if (t256906.none()) goto L256904; get(t256906, NM(2642), SITE(165782)); }); L256904: t256905; }))); }); !truthy(t256908) ? t256908 : Value(((num(get(get(self, NM(1603), SITE(165783)), NM(506), SITE(165784))) * num(h4_108130)) < ((crown3_108143 + mapH_108139) + 40.0))); }); set(self, NM(2059), t256909, SITE(165785)); t256909; });
if (!equal(({ const Value t256910 = B14_108182; ({ const Value t256911[] = {TX(4805)}; invoke(t256910, NM(2097), SITE(165786), t256911, uint32_t(1)); }); }), tight2_108183)) {
(void)({ const Value t256912 = B14_108182; ({ const Value t256913[] = {TX(4805), Value(!!truthy(tight2_108183))}; invoke(t256912, NM(19), SITE(165787), t256913, uint32_t(2)); }); });
}
if (truthy(({ const Value t256928 = roof6_108142; !truthy(t256928) ? t256928 : ({ const Value t256927 = ({ const Value t256918 = ({ const Value t256914 = B14_108182; ({ const Value t256915[] = {TX(5354)}; invoke(t256914, NM(2097), SITE(165788), t256915, uint32_t(1)); }); }); truthy(t256918) ? t256918 : ({ const Value t256916 = B14_108182; ({ const Value t256917[] = {TX(14094)}; invoke(t256916, NM(2097), SITE(165789), t256917, uint32_t(1)); }); }); }); truthy(t256927) ? t256927 : ({ const bool t256926 = !truthy(({ const Value t256919 = B14_108182; ({ const Value t256920[] = {TX(5196)}; invoke(t256919, NM(2097), SITE(165790), t256920, uint32_t(1)); }); })); !t256926 ? Value(t256926) : ({ const bool t256925 = !truthy(({ const Value t256921 = B14_108182; ({ const Value t256922[] = {TX(5050)}; invoke(t256921, NM(2097), SITE(165791), t256922, uint32_t(1)); }); })); t256925 ? Value(t256925) : ({ const Value t256923 = B14_108182; ({ const Value t256924[] = {TX(5049)}; invoke(t256923, NM(2097), SITE(165792), t256924, uint32_t(1)); }); }); }); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t256935 = ({ const bool t256930 = !truthy(menu_108140); !t256930 ? Value(t256930) : ({ const Value t256929[] = {TX(3298)}; call(G.shows_81, undefined, t256929, uint32_t(1)); }); }); !truthy(t256935) ? t256935 : Value(!truthy(({ const Value t256934 = ({ const bool t256933 = (!truthy(wide4_108136) && !less(get(t_108125, NM(1913), SITE(165793)), Value(0.0), 1)); !t256933 ? Value(t256933) : ({ const Value t256931 = get(get(global(NM(5), SITE(165794)), NM(6), SITE(165795)), NM(18), SITE(165796)); ({ const Value t256932[] = {TX(5117)}; invoke(t256931, NM(2097), SITE(165797), t256932, uint32_t(1)); }); }); }); !truthy(t256934) ? t256934 : call(G.speaks_5132, undefined, nullptr, uint32_t(0)); }))); }))) {
{
(void)({ const Value t256936 = x_108128; invoke(t256936, NM(35), SITE(165798), nullptr, uint32_t(0)); });
double l_108185 = (truthy(wide4_108136) ? (num(w_108129) * 0.15) : (truthy(tight2_108183) ? 190.0 : ({ double t256937 = (num(get(f3_108135, NM(117), SITE(165799))) - 6.0); (t256937 + (truthy(roof6_108142) ? 42.0 : 0.0)); }))); double r4_108186 = (truthy(wide4_108136) ? ({ double t256941 = (num(w_108129) * 0.215); Jmax(t256941, num(add(({ double t256940 = (num(w_108129) - num(get(f3_108135, NM(359), SITE(165800)))); add(Value(t256940), ({ const Value t256938 = self; ({ const Value t256939[] = {x_108128, rival_108126}; invoke(t256938, NM(2253), SITE(165801), t256939, uint32_t(2)); }); })); }), Value(14.0)))); }) : ({ double t256942 = (num(get(f3_108135, NM(61), SITE(165802))) - 6.0); (t256942 + (truthy(roof6_108142) ? 42.0 : 0.0)); }));
(void)({ const Value t256943 = x_108128; ({ const Value t256944[] = {Value(l_108185), Value((crown3_108143 + (over25_108138 ? 4.0 : 0.0)))}; invoke(t256943, NM(187), SITE(165803), t256944, uint32_t(2)); }); });
if (truthy(tight2_108183)) {
{
(void)({ const Value t256945 = TX(14095); set(x_108128, NM(27), t256945, SITE(165804)); t256945; });
(void)({ const Value t256946 = x_108128; invoke(t256946, NM(119), SITE(165805), nullptr, uint32_t(0)); });
(void)({ const Value t256947 = x_108128; ({ const Value t256948[] = {Value((-2.0)), Value((-3.0)), Value((((num(w_108129) - l_108185) - r4_108186) + 4.0)), Value(36.0), Value(7.0)}; invoke(t256947, NM(1634), SITE(165806), t256948, uint32_t(5)); }); });
(void)({ const Value t256949 = x_108128; invoke(t256949, NM(204), SITE(165807), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t256950 = self; ({ const Value t256951[] = {x_108128, Value(((num(w_108129) - l_108185) - r4_108186)), Value((truthy(wide4_108136) ? 42.0 : mapH_108139)), end2_108133, FIN_108132, t_108125, rival_108126, ({ const Value t256952 = wide4_108136; truthy(t256952) ? t256952 : Value(over25_108138); }), tight2_108183}; invoke(t256950, NM(16), SITE(165808), t256951, uint32_t(9)); }); });
(void)({ const Value t256953 = x_108128; invoke(t256953, NM(40), SITE(165809), nullptr, uint32_t(0)); });
}
}
double down5_108184 = (less(w_108129, Value(700.0), 0) ? 8.0 : 22.0);
(void)({ Value t256969 = G.HUD_71; ({ const double t256968 = (truthy(({ const Value t256967 = ({ const Value t256962 = ({ const Value t256961 = ({ const Value t256960 = wide4_108136; !truthy(t256960) ? t256960 : Value(!truthy(get(f3_108135, NM(260), SITE(165817)))); }); !truthy(t256961) ? t256961 : Value(!!truthy(get(self, NM(1850), SITE(165818)))); }); !truthy(t256962) ? t256962 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); !truthy(t256967) ? t256967 : Value(equal(({ Value t256964; t256964 = get(({ const Value t256965 = self; const Value t256966 = get(t256965, NM(3876), SITE(165819)); if (t256966.none()) goto L256963; call(t256966, t256965, nullptr, uint32_t(0)); }), NM(1464), SITE(165820)); L256963: t256964; }), Value(0.0))); })) ? Jround(({ double t256959 = (num(w_108129) * (truthy(({ const Value t256957 = get(get(global(NM(5), SITE(165812)), NM(6), SITE(165813)), NM(18), SITE(165814)); ({ const Value t256958[] = {TX(5119)}; invoke(t256957, NM(2097), SITE(165815), t256958, uint32_t(1)); }); })) ? (less(w_108129, Value(700.0), 0) ? 0.318 : 0.352) : (truthy(({ const bool t256956 = less(w_108129, Value(700.0), 0); !t256956 ? Value(t256956) : ({ const Value t256954 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t256955[] = {get(self, NM(532), SITE(165810))}; invoke(t256954, NM(443), SITE(165811), t256955, uint32_t(1)); }); }); })) ? 0.47 : 0.386))); (t256959 - num(get(f3_108135, NM(3879), SITE(165816)))); })) : 0.0); set(t256969, NM(452), Value(t256968), SITE(165821)); t256968; }); });
(void)({ Value t256975 = G.HUD_71; ({ const Value t256974 = ({ const bool t256973 = less(get(G.HUD_71, NM(452), SITE(165822)), Value(0.0), 1); t256973 ? Value(t256973) : ({ const Value t256972 = ({ const Value t256971 = ({ const Value t256970 = wide4_108136; !truthy(t256970) ? t256970 : Value(!truthy(get(f3_108135, NM(260), SITE(165823)))); }); !truthy(t256971) ? t256971 : Value(!truthy(get(self, NM(1850), SITE(165824)))); }); !truthy(t256972) ? t256972 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); }); set(t256975, NM(2467), t256974, SITE(165825)); t256974; }); });
(void)({ Value t256977 = G.HUD_71; ({ const Value t256976 = get(G.HUD_71, NM(452), SITE(165826)); set(t256977, NM(647), t256976, SITE(165827)); t256976; }); });
if (truthy(({ const Value t256979 = ({ const Value t256978 = get(G.HUD_71, NM(2467), SITE(165828)); !truthy(t256978) ? t256978 : Value(less(get(G.HUD_71, NM(474), SITE(165829)), Value(3.0), 0)); }); !truthy(t256979) ? t256979 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }))) {
{
Value q2_108187 = listed({listed({TX(5453), get(t_108125, NM(2001), SITE(165830))}), listed({TX(5454), get(t_108125, NM(2008), SITE(165831))})}); double y_108188 = ({ double t256980 = (num(h4_108130) - num(get(f3_108135, NM(3880), SITE(165832)))); (t256980 - (truthy(side8_108144) ? (down5_108184 + 62.0) : 34.0)); }); Value l_108189 = (truthy(side8_108144) ? Value(({ double t256981 = (num(w_108129) - num(get(f3_108135, NM(61), SITE(165833)))); (t256981 - G.BIG_65); })) : get(f3_108135, NM(117), SITE(165834)));
(void)({ const Value t256982 = x_108128; invoke(t256982, NM(35), SITE(165835), nullptr, uint32_t(0)); });
(void)({ const Value t256983 = TX(2073); set(x_108128, NM(37), t256983, SITE(165836)); t256983; });
(void)({ const double t256984 = 4.0; set(x_108128, NM(25), Value(t256984), SITE(165837)); t256984; });
for (Walk t256985(({ const Value t256988 = q2_108187; invoke(t256988, NM(71), SITE(165838), nullptr, uint32_t(0)); })); t256985.next();) { const Value t256986 = listOf(t256985.now()); Value i_108190 = element(t256986, 0.0); const Value t256987 = listOf(element(t256986, 1.0)); Value n3_108191 = element(t256987, 0.0); Value v_108192 = element(t256987, 1.0);
if (less(v_108192, Value(99.5), 0)) {
(void)({ const Value t256989 = self; ({ const Value t256990[] = {x_108128, n3_108191, ({ Value t256991 = add(l_108189, Value(2.0)); add(t256991, Value((num(i_108190) * 36.0))); }), Value(y_108188), Value(28.0), v_108192}; invoke(t256989, NM(785), SITE(165839), t256990, uint32_t(6)); }); });
}
}
(void)({ const Value t256992 = x_108128; invoke(t256992, NM(40), SITE(165840), nullptr, uint32_t(0)); });
}
}
{
Value hid_108193 = ({ const Value t257000 = ({ const Value t256993 = get(get(global(NM(5), SITE(165841)), NM(6), SITE(165842)), NM(18), SITE(165843)); ({ const Value t256994[] = {TX(5117)}; invoke(t256993, NM(2097), SITE(165844), t256994, uint32_t(1)); }); }); !truthy(t257000) ? t257000 : Value(!!truthy(({ Value t256996; t256996 = ({ const Value t256997 = get(self, NM(1603), SITE(165845)); if (t256997.none()) goto L256995; ({ const Value t256998[] = {get(f3_108135, NM(117), SITE(165846)), Value(((num(h4_108130) - num(get(f3_108135, NM(3880), SITE(165847)))) - 2.0)), Value((num(({ Value t256999 = get(f3_108135, NM(117), SITE(165848)); add(t256999, Value(G.BIG_65)); })) - 4.0)), Value(((num(h4_108130) - num(get(f3_108135, NM(3880), SITE(165849)))) + 30.0))}; invoke(t256997, NM(176), SITE(165850), t256998, uint32_t(4)); }); }); L256995: t256996; }))); });
if (truthy(({ const Value t257002 = ({ const Value t257001 = wide4_108136; !truthy(t257001) ? t257001 : Value(less(get(G.HUD_71, NM(474), SITE(165851)), Value(3.0), 0)); }); !truthy(t257002) ? t257002 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }))) {
{
Value own9_108194 = ({ const Value t257005 = hid_108193; !truthy(t257005) ? t257005 : ({ const Value t257003 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t257004[] = {get(self, NM(532), SITE(165852))}; invoke(t257003, NM(443), SITE(165853), t257004, uint32_t(1)); }); }); }); Value l_108195 = (truthy(hid_108193) ? add(({ const Value t257006 = get(self, NM(1603), SITE(165854)); ({ const Value t257007[] = {get(f3_108135, NM(117), SITE(165855)), Value(((num(h4_108130) - num(get(f3_108135, NM(3880), SITE(165856)))) - 40.0)), Value((num(w_108129) - num(get(f3_108135, NM(61), SITE(165857))))), Value(((num(h4_108130) - num(get(f3_108135, NM(3880), SITE(165858)))) - 2.0))}; invoke(t257006, NM(710), SITE(165859), t257007, uint32_t(4)); }); }), Value(10.0)) : (truthy(side8_108144) ? Value(({ double t257008 = (num(w_108129) - num(get(f3_108135, NM(61), SITE(165860)))); (t257008 - G.BIG_65); })) : get(f3_108135, NM(117), SITE(165861)))); double y_108196 = ({ double t257009 = (num(h4_108130) - num(get(f3_108135, NM(3880), SITE(165862)))); (t257009 + (truthy(hid_108193) ? (-8.0) : (truthy(side8_108144) ? (-down5_108184) : 28.0))); });
(void)({ const double t257016 = ({ double t257015 = ((num(h4_108130) - num(get(f3_108135, NM(3880), SITE(165863)))) - y_108196); (t257015 + (truthy(({ const Value t257014 = get(G.HUD_71, NM(2467), SITE(165871)); !truthy(t257014) ? t257014 : Value((less(get(t_108125, NM(2001), SITE(165872)), Value(99.5), 0) || less(get(t_108125, NM(2008), SITE(165873)), Value(99.5), 0))); })) ? 94.0 : (truthy(({ const Value t257013 = ({ const bool t257010 = !truthy(get(G.HUD_71, NM(474), SITE(165866))); !t257010 ? Value(t257010) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); !truthy(t257013) ? t257013 : Value(!truthy(({ const Value t257011 = get(get(global(NM(5), SITE(165867)), NM(6), SITE(165868)), NM(18), SITE(165869)); ({ const Value t257012[] = {TX(5117)}; invoke(t257011, NM(2097), SITE(165870), t257012, uint32_t(1)); }); }))); })) ? ((less(get(t_108125, NM(2001), SITE(165864)), Value(99.5), 0) || less(get(t_108125, NM(2008), SITE(165865)), Value(99.5), 0)) ? 122.0 : 80.0) : (truthy(side8_108144) ? 38.0 : 34.0)))); }); set(self, NM(226), Value(t257016), SITE(165874)); t257016; });
if (!truthy(own9_108194)) {
(void)({ double t257020 = Jround(({ double t257018 = std::fabs(num(({ const Value t257017 = get(t_108125, NM(1992), SITE(165875)); truthy(t257017) ? t257017 : Value(0.0); }))); (t257018 * num(get(G.U_21, NM(152), SITE(165876)))); })); Value t257021 = get(G.U_21, NM(126), SITE(165877)); f6(x_108128, t_108125, t257020, t257021, l_108195, y_108196, Value((less(get(t_108125, NM(2632), SITE(165878)), Value(0.0), 1) && ({ Value t257019 = get(t_108125, NM(0), SITE(165879)); less(t257019, Value((num(get(t_108125, NM(2632), SITE(165880))) * 0.985)), 1); }))), MISSING); });
}
if (truthy(get(self, NM(1146), SITE(165881)))) {
{
Value M7_108197 = ({ const Value t257025 = ({ const Value t257022[] = {get(self, NM(1146), SITE(165882)), t_108125, ({ const Value t257024 = self; Value t257023 = get(t257024, NM(757), SITE(165883)); if (!truthy(t257023)) { t257023 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t257024, NM(757), t257023, SITE(165884)); } t257023; })}; call(G.raced_94, undefined, t257022, uint32_t(3)); }); ({ const Value t257026[] = {Value(function(w18236, "", 3, {}, 2))}; invoke(t257025, NM(70), SITE(165885), t257026, uint32_t(1)); }); }); Value fuel2_108198 = (truthy(({ const Value t257033 = side8_108144; !truthy(t257033) ? t257033 : Value(equal(({ Value t257029; t257029 = ({ const Value t257032 = ({ const Value t257030 = M7_108197; ({ const Value t257031[] = {Value((-1.0))}; invoke(t257030, NM(81), SITE(165887), t257031, uint32_t(1)); }); }); if (t257032.none()) goto L257028; element(t257032, 0.0); }); L257028: t257029; }), TX(5198))); })) ? ({ const Value t257027 = M7_108197; invoke(t257027, NM(79), SITE(165886), nullptr, uint32_t(0)); }) : null); double cw_108199 = 56.0; double e_108200 = (num(w_108129) - num(get(f3_108135, NM(61), SITE(165888)))); Value l0_108201 = (truthy(side8_108144) ? Value((num(w_108129) * 0.614)) : (truthy(own9_108194) ? add(({ const Value t257034 = get(self, NM(1603), SITE(165889)); ({ const Value t257035[] = {get(f3_108135, NM(117), SITE(165890)), Value((y_108196 - 30.0)), Value(e_108200), Value((y_108196 + 2.0))}; invoke(t257034, NM(710), SITE(165891), t257035, uint32_t(4)); }); }), Value(8.0)) : add(add(l_108195, Value(G.BIG_65)), Value(10.0))));
while (truthy(({ const Value t257036 = lengthOf(M7_108197, SITE(165892)); !truthy(t257036) ? t257036 : Value(less(Value(((e_108200 + 10.0) - (num(lengthOf(M7_108197, SITE(165893))) * cw_108199))), l0_108201, 0)); }))) {
(void)({ const Value t257037 = M7_108197; ({ const Value t257038[] = {Value(((less(lengthOf(M7_108197, SITE(165896)), Value(1.0), 1) && equal(element(({ const Value t257039 = M7_108197; ({ const Value t257040[] = {Value((-1.0))}; invoke(t257039, NM(81), SITE(165897), t257040, uint32_t(1)); }); }), 0.0), TX(5198))) ? (num(lengthOf(M7_108197, SITE(165894))) - 2.0) : (num(lengthOf(M7_108197, SITE(165895))) - 1.0))), Value(1.0)}; invoke(t257037, NM(540), SITE(165898), t257038, uint32_t(2)); }); });
}
if (truthy(({ const Value t257041 = lengthOf(M7_108197, SITE(165899)); truthy(t257041) ? t257041 : fuel2_108198; }))) {
{
(void)({ const Value t257042 = x_108128; invoke(t257042, NM(35), SITE(165900), nullptr, uint32_t(0)); });
(void)({ const Value t257043 = TX(2073); set(x_108128, NM(37), t257043, SITE(165901)); t257043; });
(void)({ const double t257044 = 5.0; set(x_108128, NM(25), Value(t257044), SITE(165902)); t257044; });
(void)({ const Value t257045 = M7_108197; ({ const Value t257046[] = {Value(function(w18237, "", 2, {x_108128, Value(e_108200), M7_108197, Value(cw_108199), side8_108144, h4_108130, f3_108135, Value(y_108196), own9_108194, self}, 2))}; invoke(t257045, NM(21), SITE(165903), t257046, uint32_t(1)); }); });
if (truthy(({ const Value t257048 = fuel2_108198; !truthy(t257048) ? t257048 : Value(({ double t257047 = (num(l_108195) - 58.0); (t257047 > (num(l0_108201) - 12.0)); })); }))) {
(void)({ const Value t257049[] = {x_108128, fuel2_108198, Value((num(l_108195) - 58.0)), Value(y_108196), Value(17.5), get(G.C_30, NM(211), SITE(165904))}; call(G.figure_105, undefined, t257049, uint32_t(6)); });
}
(void)({ const Value t257050 = x_108128; invoke(t257050, NM(40), SITE(165905), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
return undefined;
}
// function 156474
Value w18340(const Call& c) { (void)c;   const Value t_108522 = c.fn->held_()[0]; const Value open11_108525 = c.fn->held_()[1];  const Value t258113 = listOf(c[0]); Value n3_108546 = element(t258113, 0.0); Value k_108547 = c[1]; 
return glue({TX(14243), k_108547, TX(5155), (equal(k_108547, ({ const Value t258114 = get(t_108522, NM(995), SITE(166937)); truthy(t258114) ? t258114 : Value(0.0); })) ? TX(2613) : TX(2)), TX(14238), (truthy(open11_108525) ? TX(2) : TX(2958)), TX(5143), n3_108546, TX(5149)});
}
// done2 156565
Value w18351(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over25_108570 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_108566 = c.fn->held_()[1]; const Value f3_108569 = c.fn->held_()[2];  Value keep4_108572 = c[0]; 
if (truthy(over25_108570->v)) {
return undefined;
}
(void)(over25_108570->v = Value(true));
if (truthy(keep4_108572)) {
(void)f5411(c2_108566, get(f3_108569, NM(114), SITE(167042)));
}
(void)({ const Value t258216 = f3_108569; invoke(t258216, NM(1407), SITE(167043), nullptr, uint32_t(0)); });
(void)({ const Value t258217 = self; ({ const Value t258218[] = {get(self, NM(532), SITE(167044))}; invoke(t258217, NM(137), SITE(167045), t258218, uint32_t(1)); }); });
(void)({ Value t258220; t258220 = ({ const Value t258221 = get(self, NM(3876), SITE(167046)); const Value t258222 = get(t258221, NM(2322), SITE(167047)); if (t258222.none()) goto L258219; call(t258222, t258221, nullptr, uint32_t(0)); }); L258219: t258220; });
return undefined;
}
// num5 157176
Value w18397(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108698 = c[0]; Value i_108699 = c[1]; Value lo_108700 = c[2]; Value hi_108701 = c[3]; Value t258494 = c[4]; if (t258494.undef()) t258494 = Value(1.0); Value k_108702 = t258494; 
return ({ const Value t258495[] = {Value((num(({ const Value t258496 = element(a2_108698, i_108699); truthy(t258496) ? t258496 : Value(0.0); })) / num(k_108702))), lo_108700, hi_108701}; call(G.clamp4_264, undefined, t258495, uint32_t(3)); });
}
// ease14 157693
Value w18432(const Call& c) { Globals& G = *now_; (void)c;     Value x_108840 = c[0]; Value a2_108841 = c[1]; Value b_108842 = c[2]; 
(void)(x_108840 = ({ const Value t258988[] = {Value(({ double t258989 = (num(x_108840) - num(a2_108841)); (t258989 / (num(b_108842) - num(a2_108841))); }))}; call(G.clamp27_5265, undefined, t258988, uint32_t(1)); }));
return Value(({ double t258991 = ({ Value t258990 = x_108840; (num(t258990) * num(x_108840)); }); (t258991 * (3.0 - (2.0 * num(x_108840)))); }));
}
// not 158625
Value w18509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109295 = c[0]; 
Value i_109296 = get(n3_109295, NM(2028), SITE(168809));
if ((looseEqual(i_109296, null) || !truthy(element(get(get(self, NM(60), SITE(168810)), NM(1516), SITE(168811)), i_109296)))) {
return glue({get(get(self, NM(472), SITE(168812)), NM(424), SITE(168813)), TX(14295)});
}
Value mine7_109297 = ({ const Value t260123[] = {({ const Value t260124[] = {get(get(get(self, NM(60), SITE(168814)), NM(863), SITE(168815)), NM(532), SITE(168816))}; call(G.bodyOf_127, undefined, t260124, uint32_t(1)); })}; call(G.mayRace_5307, undefined, t260123, uint32_t(1)); });
if (truthy(mine7_109297)) {
return mine7_109297;
}
return (truthy(({ const Value t260127[] = {({ const Value t260128[] = {i_109296}; call(G.bodyOf_127, undefined, t260128, uint32_t(1)); })}; call(G.mayRace_5307, undefined, t260127, uint32_t(1)); })) ? glue({({ const Value t260125 = get(self, NM(60), SITE(168817)); ({ const Value t260126[] = {i_109296}; invoke(t260125, NM(3959), SITE(168818), t260126, uint32_t(1)); }); }), TX(14296), get(get(self, NM(472), SITE(168819)), NM(424), SITE(168820)), TX(14297)}) : TX(2));
}
// function 159287
Value w18584(const Call& c) { (void)c;   const Value stay_109519 = c.fn->held_()[0];  const Value t261045 = listOf(c[0]); Value k2_109522 = element(t261045, 0.0); 
return ({ const Value t261046 = stay_109519; ({ const Value t261047[] = {k2_109522}; invoke(t261046, NM(84), SITE(169903), t261047, uint32_t(1)); }); });
}
// hours 160219
Value w18677(const Call& c) { Globals& G = *now_; (void)c;     Value e_109823 = c[0]; Value a2_109824 = c[1]; Value b_109825 = c[2]; Value t262316 = c[3]; if (t262316.undef()) t262316 = Value(0.25); Value f3_109826 = t262316; 
return Value(({ Value t262319 = ({ const Value t262317[] = {get(e_109823, NM(633), SITE(171142)), Value((num(a2_109824) - num(f3_109826))), a2_109824}; call(G.up3_5365, undefined, t262317, uint32_t(3)); }); (num(t262319) * (1.0 - num(({ const Value t262318[] = {get(e_109823, NM(633), SITE(171143)), b_109825, add(b_109825, f3_109826)}; call(G.up3_5365, undefined, t262318, uint32_t(3)); })))); }));
}
// function 160288
Value w18740(const Call& c) { (void)c;     Value e_109891 = c[0]; 
return Value((({ Value t262813 = ({ const Value t262809 = e_109891; ({ const Value t262810[] = {TX(2240), TX(14457)}; invoke(t262809, NM(81), SITE(171389), t262810, uint32_t(2)); }); }); (num(t262813) * num(({ const Value t262811 = e_109891; ({ const Value t262812[] = {Value(0.0), Value(5.0)}; invoke(t262811, NM(624), SITE(171390), t262812, uint32_t(2)); }); }))); }) * 0.5));
}
// function 160410
Value w18853(const Call& c) { (void)c;     Value e_110004 = c[0]; 
return Value((equal(get(e_110004, NM(647), SITE(171766)), TX(1995)) ? 0.8 : (equal(get(e_110004, NM(647), SITE(171765)), TX(2297)) ? 0.2 : 0.0)));
}
// function 160420
Value w18867(const Call& c) { Globals& G = *now_; (void)c;     Value e_110018 = c[0]; 
return Value((({ double t263717 = ({ Value t263716 = ({ const Value t263714 = get(e_110018, NM(1751), SITE(171806)); truthy(t263714) ? t263714 : ({ const Value t263713[] = {e_110018, TX(2077), TX(14447)}; call(G.at16_5367, undefined, t263713, uint32_t(3)); }); }); (num(t263716) * num(({ const Value t263715[] = {get(e_110018, NM(505), SITE(171807)), Value(1.0), Value(4.0)}; call(G.up3_5365, undefined, t263715, uint32_t(3)); }))); }); (t263717 * double(less(get(e_110018, NM(608), SITE(171808)), Value((-2.0)), 1))); }) * 0.9));
}
// function 160564
Value w18948(const Call& c) { (void)c;     Value e_110107 = c[0]; 
return Value((({ Value t264144 = ({ Value t264141 = ({ const Value t264137 = e_110107; ({ const Value t264138[] = {TX(26), TX(608), TX(1969), TX(14451)}; invoke(t264137, NM(81), SITE(172017), t264138, uint32_t(4)); }); }); add(t264141, Value((0.3 * num(({ const Value t264139 = e_110107; ({ const Value t264140[] = {TX(2240)}; invoke(t264139, NM(81), SITE(172018), t264140, uint32_t(1)); }); }))))); }); (num(t264144) * num(({ const Value t264142 = e_110107; ({ const Value t264143[] = {Value(12.0), Value(22.0)}; invoke(t264142, NM(624), SITE(172019), t264143, uint32_t(2)); }); }))); }) * 0.5));
}
// function 160608
Value w18989(const Call& c) { (void)c;     Value e_110148 = c[0]; 
return Value((({ Value t264384 = ({ const Value t264380 = e_110148; ({ const Value t264381[] = {TX(600), TX(486), TX(3654), TX(618)}; invoke(t264380, NM(81), SITE(172162), t264381, uint32_t(4)); }); }); (num(t264384) * ({ double t264383 = ({ double t264382 = (0.9 * num(get(e_110148, NM(502), SITE(172163)))); (t264382 + (0.7 * num(get(e_110148, NM(426), SITE(172164))))); }); (t264383 + (0.25 * num(get(e_110148, NM(549), SITE(172165))))); })); }) * 0.8));
}
// function 160922
Value w19081(const Call& c) { (void)c;   const Value r4_110318 = c.fn->held_()[0];  Value k_110324 = c[0]; 
return Value(({ Value t265314 = ({ const Value t265312 = k_110324; ({ const Value t265313[] = {regex(TX(14498), ""), TX(2)}; invoke(t265312, NM(1662), SITE(172845), t265313, uint32_t(2)); }); }); equal(t265314, get(r4_110318, NM(425), SITE(172846))); }));
}
// function 161425
Value w19144(const Call& c) { (void)c;     const Value t266136 = c[0]; needObject(t266136); Value title_110560 = get(t266136, NM(107), SITE(173653)); Value by3_110561 = get(t266136, NM(1633), SITE(173654)); Value land3_110562 = get(t266136, NM(104), SITE(173655)); 
return made(SHAPE(2620), {title_110560, by3_110561, land3_110562});
}
// load 162787
static Sleeper g19291(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t268191 = true; set(self, NM(2558), Value(t268191), SITE(175625)); t268191; });
(void)({ const bool t268192 = false; set(self, NM(2113), Value(t268192), SITE(175626)); t268192; });
(void)({ const Value t268193 = Value(object()); set(self, NM(292), t268193, SITE(175627)); t268193; });
Value turn8_111154 = ({ const Value t268195 = add(({ const Value t268194 = get(self, NM(610), SITE(175628)); truthy(t268194) ? t268194 : Value(0.0); }), Value(1.0)); set(self, NM(610), t268195, SITE(175629)); t268195; }); Value on14_111155 = Value(function(w19292, "on14", 0, {turn8_111154, self}, 2));
Box* first4_111157 = box(Value(true));
Value more8_111158 = Value(array());
Value take3_111159 = Value(function(w19294, "take3", 4, {on14_111155, Value(reinterpret_cast<uint64_t>(first4_111157), 0), self}, 2));
Value open11_111160 = Value(function(w19296, "open11", 2, {take3_111159, on14_111155, more8_111158, self}, 2));
(void)({ const Value t268196 = Value(function(w19301, "", 0, {on14_111155, take3_111159, self}, 2)); set(self, NM(790), t268196, SITE(175630)); t268196; });
if (truthy(({ Value t268198; t268198 = ({ const Value t268199 = get(self, NM(892), SITE(175631)); if (t268199.none()) goto L268197; get(t268199, NM(459), SITE(175632)); }); L268197: t268198; }))) {
{
(void)({ const Value t268200 = Value(object()); set(self, NM(296), t268200, SITE(175633)); t268200; });
(void)({ const bool t268201 = true; set(self, NM(2113), Value(t268201), SITE(175634)); t268201; });
{
Value L5_111208 = get(self, NM(1771), SITE(175635));
(void)({ const Value t268202 = null; set(self, NM(1771), t268202, SITE(175636)); t268202; });
if (truthy(({ const Value t268205 = L5_111208; !truthy(t268205) ? t268205 : Value((({ Value t268204 = ({ const Value t268203 = global(NM(218), SITE(175637)); invoke(t268203, NM(219), SITE(175638), nullptr, uint32_t(0)); }); (num(t268204) - num(element(L5_111208, 0.0))); }) < 3000.0)); }))) {
(void)({ const Value t268206[] = {Value(function(w19305, "", 0, {L5_111208, self}, 2)), Value(600.0)}; call(global(NM(223), SITE(175639)), undefined, t268206, uint32_t(2)); });
}
}
(void)(co_await Wait{({ const Value t268208 = ({ const Value t268207 = self; invoke(t268207, NM(790), SITE(175640), nullptr, uint32_t(0)); }); ({ const Value t268209[] = {Value(function(w19306, "", 1, {}, 2))}; invoke(t268208, NM(2830), SITE(175641), t268209, uint32_t(1)); }); })});
co_return undefined;
}
}
{ bool t268212 = false; Value t268211; try {
(void)(co_await Wait{({ const Value t268213 = self; invoke(t268213, NM(457), SITE(175642), nullptr, uint32_t(0)); })});
if (!truthy(call(on14_111155, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
for (Walk t268214(({ const Value t268215 = self; invoke(t268215, NM(632), SITE(175643), nullptr, uint32_t(0)); })); t268214.next();) { Value n3_111212 = t268214.now();
if (truthy(call(on14_111155, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t268217 = ({ const Value t268216[] = {n3_111212, n3_111212}; call(open11_111160, undefined, t268216, uint32_t(2)); }); ({ const Value t268218[] = {Value(function(w19307, "", 1, {n3_111212}, 2))}; invoke(t268217, NM(2830), SITE(175644), t268218, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t268219 = first4_111157->v; !truthy(t268219) ? t268219 : call(on14_111155, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t268220[] = {element(({ const Value t268221 = self; invoke(t268221, NM(632), SITE(175645), nullptr, uint32_t(0)); }), 0.0), TX(14560)}; call(open11_111160, undefined, t268220, uint32_t(2)); })});
}
if (truthy(({ const bool t268222 = !truthy(call(on14_111155, undefined, nullptr, uint32_t(0))); t268222 ? Value(t268222) : first4_111157->v; }))) {
co_return undefined;
}
(void)({ const bool t268223 = true; set(self, NM(2113), Value(t268223), SITE(175646)); t268223; });
(void)(co_await Wait{({ const Value t268225 = ({ const Value t268224 = self; invoke(t268224, NM(790), SITE(175647), nullptr, uint32_t(0)); }); ({ const Value t268226[] = {Value(function(w19308, "", 1, {}, 2))}; invoke(t268225, NM(2830), SITE(175648), t268226, uint32_t(1)); }); })});
Value lim9_111210 = add(({ Value t268227 = G.LIMIT_5432; element(t268227, get(get(self, NM(76), SITE(175649)), NM(110), SITE(175650))); }), Value(0.001)); Value news2_111211 = Value(function(w19309, "news2", 1, {lim9_111210, self}, 2));
for (Walk t268228(({ const Value t268229 = self; invoke(t268229, NM(632), SITE(175651), nullptr, uint32_t(0)); })); t268228.next();) { Value w_111221 = t268228.now();
{
Value l_111222 = ({ const Value t268238 = ({ const Value t268236 = ({ const Value t268234 = ({ const Value t268232 = ({ const Value t268230 = more8_111158; ({ const Value t268231[] = {Value(function(w19311, "", 1, {w_111221}, 2))}; invoke(t268230, NM(70), SITE(175652), t268231, uint32_t(1)); }); }); ({ const Value t268233[] = {Value(function(w19312, "", 1, {news2_111211}, 2))}; invoke(t268232, NM(16), SITE(175653), t268233, uint32_t(1)); }); }); ({ const Value t268235[] = {Value(function(w19313, "", 1, {}, 2))}; invoke(t268234, NM(70), SITE(175654), t268235, uint32_t(1)); }); }); ({ const Value t268237[] = {Value(function(w19314, "", 1, {self}, 2))}; invoke(t268236, NM(16), SITE(175655), t268237, uint32_t(1)); }); }); ({ const Value t268239[] = {Value(function(w19315, "", 2, {}, 2))}; invoke(t268238, NM(78), SITE(175656), t268239, uint32_t(1)); }); });
double left_111223 = ({ double t268241 = G.HOLD2_5435; (t268241 / num(lengthOf(({ const Value t268240 = self; invoke(t268240, NM(632), SITE(175657), nullptr, uint32_t(0)); }), SITE(175658)))); }); Value one11_111224 = Value(0.0);
for (Walk t268242(l_111222); t268242.next();) { const Value t268243 = listOf(t268242.now()); Value q2_111232 = element(t268243, 0.0);
{
if (!truthy(call(on14_111155, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
if (truthy(({ const Value t268244 = element(q2_111232, 4.0); !truthy(t268244) ? t268244 : one11_111224; }))) {
continue;
}
Value sec7_111233 = ({ const Value t268245 = element(q2_111232, 2.0); ({ const Value t268246[] = {Value(function(w19316, "", 2, {}, 2)), Value(0.0)}; invoke(t268245, NM(132), SITE(175659), t268246, uint32_t(2)); }); });
if (less(sec7_111233, Value(left_111223), 1)) {
continue;
}
(void)(left_111223 = (left_111223 - num(sec7_111233)));
(void)({ Value t268247 = one11_111224; if (!truthy(t268247)) { t268247 = element(q2_111232, 4.0); one11_111224 = t268247; } t268247; });
(void)(co_await Wait{({ Arr* t268248 = array(1); spread(t268248, ({ const Value t268249 = q2_111232; ({ const Value t268250[] = {Value(0.0), Value(4.0)}; invoke(t268249, NM(74), SITE(175660), t268250, uint32_t(2)); }); })); const Value t268248r = call(take3_111159, undefined, t268248->a, uint32_t(t268248->n)); keep(t268248); t268248r; })});
}
}
}
}
}
 catch (Thrown& t268210) { t268212 = true; t268211 = t268210.v; } if (t268212) { Value e_111236 = t268211;
(void)({ const Value t268251 = global(NM(2510), SITE(175661)); ({ const Value t268252[] = {TX(14561), e_111236}; invoke(t268251, NM(32), SITE(175662), t268252, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w19291(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19291(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162864
Value w19311(const Call& c) { (void)c;   const Value w_111221 = c.fn->held_()[0];  Value q2_111225 = c[0]; 
return Value(equal(element(q2_111225, 0.0), w_111221));
}
// grade 164482
Value w19486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t270709 = (num(({ const Value t270703 = ({ const Value t270701 = global(NM(50), SITE(177669)); ({ const Value t270702[] = {G.GROUNDS_5184}; invoke(t270701, NM(1419), SITE(177670), t270702, uint32_t(1)); }); }); ({ const Value t270704[] = {get(self, NM(611), SITE(177671))}; invoke(t270703, NM(229), SITE(177672), t270704, uint32_t(1)); }); })) * 10000.0); (t270709 + (truthy(get(self, NM(575), SITE(177676))) ? 0.0 : ({ double t270708 = (1.0 + Jround((num(({ const Value t270705 = self; ({ const Value t270706[] = {Value(12.0)}; invoke(t270705, NM(87), SITE(177673), t270706, uint32_t(1)); }); })) * 12.0))); (t270708 + (100.0 * Jround((num(({ const Value t270707 = get(get(self, NM(504), SITE(177674)), NM(505), SITE(177675)); truthy(t270707) ? t270707 : Value(0.0); })) / 3.0)))); }))); }));
}
// bk 165104
Value w19569(const Call& c) { (void)c;   const Value x_112501 = c.fn->held_()[0]; const Value m3_112503 = c.fn->held_()[1]; const Value y_112502 = c.fn->held_()[2];  Value a2_112516 = c[0]; Value b_112517 = c[1]; 
return listed({add(x_112501, Value((num(add(a2_112516, Value(0.3))) * num(m3_112503)))), Value((num(y_112502) - (num(b_112517) * num(m3_112503))))});
}
// mile 165178
Value w19579(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(G.U_21, NM(152), SITE(178685)), Value(1.0), 0));
}
// function 165782
Value w19630(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_112720 = c.fn->held_()[0];  Value q2_112749 = c[0]; 
return Value((less(get(q2_112749, NM(103), SITE(179253)), s2_112720, 1) && (equal(get(q2_112749, NM(83), SITE(179254)), TX(54)) || ({ double t272432 = (num(get(q2_112749, NM(103), SITE(179255))) - num(s2_112720)); less(Value(t272432), ({ Value t272431 = get(G.REST6_5504, NM(626), SITE(179256)); add(t272431, get(G.STOP_1423, NM(123), SITE(179257))); }), 0); }))));
}
// function 168482
Value w19838(const Call& c) { Globals& G = *now_; (void)c;     Value m3_113755 = c[0]; 
return (less(get(G.U_21, NM(152), SITE(183077)), Value(1.0), 0) ? (less(m3_113755, Value(800.0), 1) ? add(({ const Value t276172 = Value((num(m3_113755) / 1609.34)); ({ const Value t276173[] = {Value(1.0)}; invoke(t276172, NM(437), SITE(183075), t276173, uint32_t(1)); }); }), TX(2038)) : add(Value((Jround(((num(m3_113755) * 1.0936) / 10.0)) * 10.0)), TX(14646))) : (less(m3_113755, Value(1000.0), 3) ? add(({ const Value t276174 = Value((num(m3_113755) / 1000.0)); ({ const Value t276175[] = {Value(1.0)}; invoke(t276174, NM(437), SITE(183076), t276175, uint32_t(1)); }); }), TX(2039)) : add(Value((Jround((num(m3_113755) / 10.0)) * 10.0)), TX(1967))));
}
// function 168787
Value w19870(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_113992 = c[0]; Value v_113993 = c[1]; 
return ({ const Value t277264 = ({ const Value t277261 = get(self, NM(2540), SITE(184544)); !truthy(t277261) ? t277261 : Value(equal(k_113992, Value(115.0))); }); truthy(t277264) ? t277264 : ({ const Value t277262 = get(self, NM(3876), SITE(184545)); ({ const Value t277263[] = {TX(3010), made(SHAPE(1211), {k_113992, v_113993})}; invoke(t277262, NM(2539), SITE(184546), t277263, uint32_t(2)); }); }); });
}
// tease 172397
Value w20195(const Call& c) { (void)c;      
return TX(15117);
}
// lines 172634
Value w20270(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3493), TX(15425), TX(3249)}), listed({TX(2), glue({({ const Value t280458[] = {G.FOOT4_5710}; call(G.cap2_5712, undefined, t280458, uint32_t(1)); }), TX(2884)})}), listed({TX(3493), TX(15426), TX(3249)}), listed({TX(2), TX(15427)}), listed({TX(3493), TX(15428), TX(3249)}), listed({TX(2), TX(15429)}), listed({TX(3493), TX(15430), TX(3249)}), listed({TX(3493), TX(15431), TX(3249)})});
}
// then 172840
Value w20328(const Call& c) { (void)c;     Value x_115297 = c[0]; Value k_115298 = c[1]; 
return ({ Arr* t280502 = array(3); spread(t280502, (equal(get(get(x_115297, NM(473), SITE(187808)), NM(603), SITE(187809)), TX(2681)) ? listed({listed({TX(14976), TX(15657), TX(15279)})}) : (equal(k_115298, TX(14313)) ? listed({listed({TX(14976), TX(15658), TX(15279)})}) : listed({listed({TX(14976), TX(15659), TX(15279)})})))); t280502->push(listed({TX(248), TX(15660)})); t280502->push(listed({TX(2), TX(15661)})); Value{t280502}; });
}
// lines 172905
Value w20342(const Call& c) { (void)c;      
return listed({listed({TX(2650), TX(15702), TX(15703)}), listed({TX(2), TX(15704)}), listed({TX(2650), TX(15705), TX(113)})});
}
// then 172976
Value w20360(const Call& c) { (void)c;     Value x_115340 = c[0]; Value k_115341 = c[1]; 
return ({ Arr* t280546 = array(4); spread(t280546, (equal(k_115341, TX(14963)) ? listed({listed({TX(2651), TX(15803), TX(14984)})}) : listed({listed({TX(2651), TX(15804), TX(14984)})}))); t280546->push(listed({TX(248), TX(15772)})); t280546->push(listed({TX(14953), TX(15805), TX(15806)})); t280546->push(listed({TX(2), TX(15807), TX(15695)})); Value{t280546}; });
}
// courseIn 173397
Value w20440(const Call& c) { Globals& G = *now_; (void)c;     Value id_115415 = c[0]; 
return ({ const Value t280606 = G.COURSES_5325; ({ const Value t280607[] = {Value(function(w20441, "", 1, {id_115415}, 2))}; invoke(t280606, NM(208), SITE(188036), t280607, uint32_t(1)); }); });
}
// edgeOf4 173837
Value w20483(const Call& c) { Globals& G = *now_; (void)c;     Value id_115498 = c[0]; Value m3_115499 = c[1]; Value s2_115500 = c[2]; 
return Value(({ double t280720 = ({ double t280718 = (num(element(G.EDGE7_5821, id_115498)) - 0.08); (t280718 + (0.07 * num(({ const Value t280717 = get(m3_115499, NM(2389), SITE(188081)); truthy(t280717) ? t280717 : Value(0.0); })))); }); (t280720 + (0.02 * Jmin(6.0, num(({ const Value t280719 = get(get(s2_115500, NM(2158), SITE(188082)), NM(1596), SITE(188083)); truthy(t280719) ? t280719 : Value(0.0); }))))); }));
}
// odoCurve 173928
Value w20502(const Call& c) { Globals& G = *now_; (void)c;     Value i_115529 = c[0]; Value km_115530 = c[1]; 
Value c2_115531 = element(G.CARS6_5767, i_115529); double f3_115532 = (less(get(c2_115531, NM(652), SITE(188122)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_115532 + ((1.0 - f3_115532) * std::exp(({ double t280765 = (-num(km_115530)); (t280765 / num(({ const Value t280764 = ({ Value t280763 = made(SHAPE(2822), {Value(900000.0), Value(40000.0)}); element(t280763, get(c2_115531, NM(83), SITE(188123))); }); truthy(t280764) ? t280764 : Value(100000.0); }))); })))));
}
// expected 173989
Value w20524(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115578 = c[0]; Value t280851 = c[1]; if (t280851.undef()) t280851 = Value(2.0); Value dist_115579 = t280851; Value t280852 = c[2]; if (t280852.undef()) t280852 = TX(2); Value ground9_115580 = t280852; 
Value l_115581 = ({ const Value t280853[] = {car3_115578, dist_115579, ground9_115580}; call(G.lastRuns_5863, undefined, t280853, uint32_t(3)); }); Value own22_115582 = (truthy(get(car3_115578, NM(282), SITE(188187))) ? Value(1.0) : ({ const Value t280854[] = {get(car3_115578, NM(532), SITE(188186))}; call(G.shortK_5859, undefined, t280854, uint32_t(1)); }));
if (truthy(ground9_115580)) {
return (truthy(lengthOf(l_115581, SITE(188189))) ? f20525(l_115581) : Value(({ Value t280857 = ({ const Value t280855[] = {car3_115578, dist_115579}; call(G.expected_5864, undefined, t280855, uint32_t(2)); }); (num(t280857) * num(({ const Value t280856[] = {get(car3_115578, NM(532), SITE(188188)), dist_115579, ground9_115580}; call(G.over22_5856, undefined, t280856, uint32_t(3)); }))); })));
}
if (truthy(lengthOf(l_115581, SITE(188190)))) {
return f20525(l_115581);
}
for (Walk t280858(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t280858.next();) { Value d_115588 = t280858.now();
if (!equal(d_115588, dist_115579)) {
{
Value o_115589 = ({ const Value t280859[] = {car3_115578, d_115588}; call(G.lastRuns_5863, undefined, t280859, uint32_t(2)); });
if (less(lengthOf(o_115589, SITE(188191)), Value(2.0), 3)) {
return Value(({ double t280865 = ({ double t280864 = (({ double t280863 = ({ Value t280861 = f20525(o_115589); (num(t280861) * num(element(get(({ Value t280860 = G.T5_5772; element(t280860, get(car3_115578, NM(532), SITE(188192))); }), NM(2022), SITE(188193)), dist_115579))); }); (t280863 / num(element(get(({ Value t280862 = G.T5_5772; element(t280862, get(car3_115578, NM(532), SITE(188194))); }), NM(2022), SITE(188195)), d_115588))); }) * 1.004); (t280864 * (equal(d_115588, Value(2.0)) ? (1.0 / num(own22_115582)) : 1.0)); }); (t280865 * num((equal(dist_115579, Value(2.0)) ? own22_115582 : Value(1.0)))); }));
}
}
}
}
double w_115584 = std::sin(({ double t280870 = ({ double t280868 = (num((equal(get(car3_115578, NM(80), SITE(188197)), TX(15948)) ? Value(7.0) : ({ const Value t280866 = get(car3_115578, NM(80), SITE(188196)); truthy(t280866) ? t280866 : Value(1.0); }))) * 12.9898); (t280868 + (num(lengthOf(({ const Value t280867[] = {car3_115578}; call(G.setting_5853, undefined, t280867, uint32_t(1)); }), SITE(188198))) * 4.1)); }); (t280870 + (num(({ const Value t280869 = get(car3_115578, NM(2155), SITE(188199)); truthy(t280869) ? t280869 : Value(1.0); })) * 31.0)); }));
return Value(({ double t280873 = ({ double t280871 = f5781(car3_115578, dist_115579, undefined); (t280871 * num((equal(dist_115579, Value(2.0)) ? own22_115582 : Value(1.0)))); }); (t280873 * (1.0 + ((0.01 + (0.02 * w_115584)) * (1.0 - (num(({ const Value t280872 = get(car3_115578, NM(2201), SITE(188200)); truthy(t280872) ? t280872 : Value(0.0); })) / 100.0))))); }));
}
// told4 174129
Value w20564(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115657 = c[0]; 
return ({ const Value t281003[] = {Value(((num(({ const Value t281004 = get(car3_115657, NM(2201), SITE(188284)); truthy(t281004) ? t281004 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp43_5752, undefined, t281003, uint32_t(1)); });
}
// ok 174581
Value w20699(const Call& c) { (void)c;      
return Value(true);
}
// cash 174696
Value w20706(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115808 = c[0]; Value v_115809 = c[1]; 
return ({ const Value t281285[] = {Value((less(v_115809, Value(0.0), 2) || less(get(s2_115808, NM(2121), SITE(188515)), v_115809, 3))), TX(3527)}; call(G.need2_5943, undefined, t281285, uint32_t(2)); });
}
// tyres 174953
Value w20745(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115921 = c[0]; Value id_115922 = c[1]; Value kind3_115923 = c[2]; 
(void)({ const Value t281726[] = {s2_115921}; call(G.free2_5944, undefined, t281726, uint32_t(1)); });
Value c2_115924 = ({ const Value t281727[] = {s2_115921, id_115922}; call(G.own8_5871, undefined, t281727, uint32_t(2)); }); Value t_115925 = element(G.TYRES2_5786, kind3_115923); Value p_115926 = ({ const Value t281728[] = {get(c2_115924, NM(532), SITE(188842)), kind3_115923, get(get(c2_115924, NM(815), SITE(188843)), NM(62), SITE(188844))}; call(G.tyrePrice_5949, undefined, t281728, uint32_t(3)); });
(void)({ const Value t281729[] = {({ const Value t281733 = c2_115924; !truthy(t281733) ? t281733 : ({ const Value t281731 = ({ const Value t281730[] = {get(c2_115924, NM(532), SITE(188845))}; call(G.kindsFor_5788, undefined, t281730, uint32_t(1)); }); ({ const Value t281732[] = {kind3_115923}; invoke(t281731, NM(443), SITE(188846), t281732, uint32_t(1)); }); }); }), TX(16093)}; call(G.need2_5943, undefined, t281729, uint32_t(2)); });
(void)({ const Value t281734[] = {s2_115921, p_115926}; call(G.cash_5946, undefined, t281734, uint32_t(2)); });
(void)f5776(s2_115921, Value((-num(p_115926))), TX(3303));
if (less(get(get(c2_115924, NM(1845), SITE(188847)), NM(12), SITE(188848)), Value(12.0), 1)) {
(void)({ const Value t281738 = ({ const Value t281736 = ({ Arr* t281735 = array(2); spread(t281735, get(c2_115924, NM(1090), SITE(188849))); t281735->push(get(c2_115924, NM(1845), SITE(188850))); Value{t281735}; }); ({ const Value t281737[] = {Value((-2.0))}; invoke(t281736, NM(74), SITE(188851), t281737, uint32_t(1)); }); }); set(c2_115924, NM(1090), t281738, SITE(188852)); t281738; });
}
(void)({ const Value t281739 = made(SHAPE(912), {kind3_115923, Value(100.0)}); set(c2_115924, NM(1845), t281739, SITE(188853)); t281739; });
return undefined;
}
// function 176741
Value w20920(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116339 = c.fn->held_()[0];  Value c3_116351 = c[0]; 
return ({ const Value t283376[] = {s2_116339, c3_116351}; call(G.ready6_5868, undefined, t283376, uint32_t(2)); });
}
// function 176828
Value w20992(const Call& c) { (void)c;   const Value c2_116465 = c.fn->held_()[0]; const Value now5_116466 = c.fn->held_()[1]; const Value s2_116463 = c.fn->held_()[2];  const Value t283918 = listOf(c[0]); Value k_116472 = element(t283918, 0.0); Value p_116473 = element(t283918, 1.0); 
return ({ Value t283919 = add(TX(4768), k_116472); f20990(t283919, get(p_116473, NM(126), SITE(190862)), c2_116465, now5_116466, s2_116463); });
}
// function 176856
Value w21022(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116514 = c.fn->held_()[0];  Value v_116522 = c[0]; 
return ({ const Value t284146[] = {glue({TX(16725), ({ const Value t284147[] = {v_116522}; call(G.money_5756, undefined, t284147, uint32_t(1)); })}), listed({TX(3345), v_116522}), made(SHAPE(2853), {v_116522, glue({TX(16726), ({ const Value t284148[] = {Value((num(v_116522) * 1.12))}; call(G.money_5756, undefined, t284148, uint32_t(1)); }), TX(2884)}), (({ Value t284150 = get(get(s2_116514, NM(2158), SITE(191114)), NM(4366), SITE(191115)); less(t284150, ({ const Value t284149[] = {s2_116514}; call(G.stamp2_5870, undefined, t284149, uint32_t(1)); }), 1); }) ? TX(16121) : TX(2))})}; call(G.ch_6013, undefined, t284146, uint32_t(3)); });
}
// function 177865
Value w21141(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116789 = c[0]; 
Value d_116790 = ({ const Value t284889[] = {({ const Value t284890 = get(get(c2_116789, NM(103), SITE(192066)), NM(633), SITE(192067)); !t284890.none() ? t284890 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t284889, uint32_t(1)); });
if (truthy(({ const bool t284891 = less(d_116790, Value(0.5), 0); t284891 ? Value(t284891) : get(get(c2_116789, NM(103), SITE(192068)), NM(729), SITE(192069)); }))) {
return undefined;
}
Value x_116791 = get(c2_116789, NM(7), SITE(192070)); Value w_116792 = get(get(get(c2_116789, NM(892), SITE(192071)), NM(81), SITE(192072)), NM(2420), SITE(192073)); Value X0_116793 = ({ const Value t284892 = c2_116789; ({ const Value t284893[] = {add(get(w_116792, NM(7), SITE(192074)), Value(0.1))}; invoke(t284892, NM(481), SITE(192075), t284893, uint32_t(1)); }); }); Value X1_116794 = ({ const Value t284894 = c2_116789; ({ const Value t284895[] = {({ Value t284896 = get(w_116792, NM(7), SITE(192076)); add(t284896, get(w_116792, NM(4), SITE(192077))); })}; invoke(t284894, NM(481), SITE(192078), t284895, uint32_t(1)); }); }); double Y_116795 = ({ Value t284899 = get(get(c2_116789, NM(806), SITE(192079)), NM(456), SITE(192080)); (num(t284899) - ({ Value t284898 = ({ Value t284897 = get(w_116792, NM(8), SITE(192081)); add(t284897, get(w_116792, NM(140), SITE(192082))); }); (num(t284898) * num(get(get(c2_116789, NM(806), SITE(192083)), NM(152), SITE(192084)))); })); }); Value k_116796 = get(get(c2_116789, NM(806), SITE(192085)), NM(152), SITE(192086));
(void)({ const Value t284900 = glue({TX(16788), Value((0.1 * num(d_116790))), TX(22)}); set(x_116791, NM(27), t284900, SITE(192087)); t284900; });
(void)({ const Value t284901 = x_116791; invoke(t284901, NM(119), SITE(192088), nullptr, uint32_t(0)); });
(void)({ const Value t284902 = x_116791; ({ const Value t284903[] = {X0_116793, Value(Y_116795)}; invoke(t284902, NM(326), SITE(192089), t284903, uint32_t(2)); }); });
(void)({ const Value t284904 = x_116791; ({ const Value t284905[] = {X1_116794, Value(Y_116795)}; invoke(t284904, NM(276), SITE(192090), t284905, uint32_t(2)); }); });
(void)({ const Value t284906 = x_116791; ({ const Value t284907[] = {add(X1_116794, Value((1.5 * num(k_116796)))), get(get(c2_116789, NM(806), SITE(192091)), NM(8), SITE(192092))}; invoke(t284906, NM(276), SITE(192093), t284907, uint32_t(2)); }); });
(void)({ const Value t284908 = x_116791; ({ const Value t284909[] = {add(X0_116793, Value((1.1 * num(k_116796)))), get(get(c2_116789, NM(806), SITE(192094)), NM(8), SITE(192095))}; invoke(t284908, NM(276), SITE(192096), t284909, uint32_t(2)); }); });
(void)({ const Value t284910 = x_116791; invoke(t284910, NM(277), SITE(192097), nullptr, uint32_t(0)); });
(void)({ const Value t284911 = x_116791; invoke(t284911, NM(204), SITE(192098), nullptr, uint32_t(0)); });
{ double n3_116797 = 0.0;
for (; (n3_116797 < 16.0); (n3_116797 = (n3_116797 + 1.0))) {
{
const Value t284914 = listOf(({ Value t284913 = get(c2_116789, NM(174), SITE(192099)); f380(t284913, Value(0.024), Value(n3_116797), Value(13.0)); })); Value u_116798 = element(t284914, 0.0); Value r4_116799 = element(t284914, 1.0); Value a2_116800 = ({ Value t284918 = ({ const Value t284915[] = {X0_116793, add(X1_116794, Value((1.2 * num(k_116796)))), ({ const Value t284916[] = {Value(1.0)}; call(r4_116799, undefined, t284916, uint32_t(1)); })}; call(G.mix16_6045, undefined, t284915, uint32_t(3)); }); add(t284918, Value(((std::sin(({ double t284917 = (num(get(c2_116789, NM(174), SITE(192100))) * 0.3); (t284917 + n3_116797); })) * 0.06) * num(k_116796)))); });
(void)({ const Value t284919 = glue({TX(16789), Value((0.5 * std::sin((num(u_116798) * M_PI)))), TX(22)}); set(x_116791, NM(27), t284919, SITE(192101)); t284919; });
(void)({ const Value t284920 = x_116791; ({ const Value t284921[] = {a2_116800, ({ const Value t284922[] = {Value(Y_116795), get(get(c2_116789, NM(806), SITE(192102)), NM(8), SITE(192103)), u_116798}; call(G.mix16_6045, undefined, t284922, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t284920, NM(46), SITE(192104), t284921, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 178381
Value w21212(const Call& c) { (void)c;   const Value c2_117005 = c.fn->held_()[0];  Value p_117006 = c[0]; 
if (({ double t285468 = (3.5 * num(get(get(c2_117005, NM(806), SITE(192649)), NM(152), SITE(192650)))); less(Value(t285468), get(get(c2_117005, NM(806), SITE(192651)), NM(456), SITE(192652)), 1); })) {
return undefined;
}
(void)({ const Value t285469 = p_117006; ({ const Value t285470[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(798), Value(1.0), Value(0.03)}; invoke(t285469, NM(61), SITE(192653), t285470, uint32_t(7)); }); });
(void)({ const Value t285471 = p_117006; ({ const Value t285472[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1832), Value(0.012)}; invoke(t285471, NM(117), SITE(192654), t285472, uint32_t(3)); }); });
(void)({ const Value t285473 = p_117006; ({ const Value t285474[] = {Value(0.82), Value(0.2), Value(0.012), TX(12229), Value(0.0)}; invoke(t285473, NM(171), SITE(192655), t285474, uint32_t(5)); }); });
(void)({ const Value t285475 = get(p_117006, NM(7), SITE(192656)); invoke(t285475, NM(119), SITE(192657), nullptr, uint32_t(0)); });
(void)({ const Value t285476 = get(p_117006, NM(7), SITE(192658)); ({ const Value t285477[] = {Value(0.3), Value(0.02)}; invoke(t285476, NM(326), SITE(192659), t285477, uint32_t(2)); }); });
{ double n3_117007 = 1.0;
for (; (n3_117007 < 6.0); (n3_117007 = (n3_117007 + 1.0))) {
(void)({ const Value t285479 = get(p_117006, NM(7), SITE(192660)); ({ const Value t285480[] = {Value((0.3 + ({ double t285482 = (std::sin(({ double t285481 = (num(get(c2_117005, NM(174), SITE(192661))) * 6.0); (t285481 - n3_117007); })) * 0.012); (t285482 * n3_117007); }))), Value((0.02 - (n3_117007 * 0.045)))}; invoke(t285479, NM(276), SITE(192662), t285480, uint32_t(2)); }); });
} }
(void)({ const Value t285483 = p_117006; ({ const Value t285484[] = {TX(1941), Value(0.014)}; invoke(t285483, NM(190), SITE(192663), t285484, uint32_t(2)); }); });
return undefined;
}
// until 178519
Value w21242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_117077 = c[0]; 
if (less(t_117077, get(self, NM(174), SITE(192786)), 1)) {
(void)({ const Value t285603 = self; ({ const Value t285604[] = {TX(509), Value((num(t_117077) - num(get(self, NM(174), SITE(192787)))))}; invoke(t285603, NM(1140), SITE(192788), t285604, uint32_t(2)); }); });
}
return self;
}
// function 178622
Value w21291(const Call& c) { (void)c;     Value p2_117115 = c[0]; 
(void)({ const Value t285642 = p2_117115; ({ const Value t285643[] = {TX(16832), TX(16833)}; invoke(t285642, NM(473), SITE(192818), t285643, uint32_t(2)); }); });
{ double n3_117116 = 0.0;
for (; (n3_117116 < 7.0); (n3_117116 = (n3_117116 + 1.0))) {
(void)({ const Value t285645 = p2_117115; ({ const Value t285646[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_117116 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_117116 * 0.034)))})}), TX(16834), Value(0.008)}; invoke(t285645, NM(117), SITE(192819), t285646, uint32_t(3)); }); });
} }
return undefined;
}
// function 179703
Value w21427(const Call& c) { (void)c;   const Value P15_117494 = c.fn->held_()[0]; const Value t_117497 = c.fn->held_()[1];  Value p_117498 = c[0]; 
return ({ const Value t286652 = p_117498; ({ const Value t286653[] = {add(get(P15_117494, NM(690), SITE(193517)), Value(0.36)), Value(1.5), Value(function(w21428, "", 1, {t_117497}, 2))}; invoke(t286652, NM(638), SITE(193518), t286653, uint32_t(3)); }); });
}
// weeks 179784
Value w21471(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_6226;
}
// DIM 179790
Value w21472(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_6175;
}
// function 180283
Value w21521(const Call& c) { (void)c;   const Value r4_117626 = c.fn->held_()[0]; const Value c2_117620 = c.fn->held_()[1]; Box* n3_117624 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_117629 = c[0]; 
return ({ const Value t287006 = p_117629; ({ const Value t287007[] = {Value(0.0), Value(0.0), Value(function(w21522, "", 1, {r4_117626}, 2)), ({ double t287010 = ({ Value t287009 = get(c2_117620, NM(174), SITE(193835)); (num(t287009) * (1.4 + (1.2 * num(({ const Value t287008[] = {Value(3.0)}; call(r4_117626, undefined, t287008, uint32_t(1)); }))))); }); add(Value(t287010), n3_117624->v); })}; invoke(t287006, NM(638), SITE(193836), t287007, uint32_t(4)); }); });
}
// dim15 180874
Value f21566(Value c2_117745, Value d_117741) { Globals& G = *now_; 
return ({ const Value t287418[] = {({ const Value t287419 = c2_117745; ({ const Value t287420[] = {Value(function(w21567, "", 1, {d_117741}, 2))}; invoke(t287419, NM(16), SITE(194076), t287420, uint32_t(1)); }); })}; call(G.css11_6178, undefined, t287418, uint32_t(1)); });
}
// function 181281
Value w21660(const Call& c) { (void)c;      
return Value(1.0);
}
// function 181602
Value w21705(const Call& c) { (void)c;     Value p2_118074 = c[0]; 
return ({ const Value t288411 = p2_118074; ({ const Value t288412[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4761), Value(0.0)}; invoke(t288411, NM(124), SITE(194759), t288412, uint32_t(3)); }); });
}
// function 182015
Value w21781(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118289 = c[0]; 
(void)({ const Value t288907 = p3_118289; ({ const Value t288908[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4749), G.INK14_6241, Value(0.06)}; invoke(t288907, NM(61), SITE(195050), t288908, uint32_t(7)); }); });
(void)({ const Value t288909 = p3_118289; ({ const Value t288910[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1916)}; invoke(t288909, NM(61), SITE(195051), t288910, uint32_t(5)); }); });
(void)({ const Value t288911 = p3_118289; ({ const Value t288912[] = {TX(17242), Value(0.0), TX(1916), Value(0.022)}; invoke(t288911, NM(473), SITE(195052), t288912, uint32_t(4)); }); });
(void)({ const Value t288913 = p3_118289; ({ const Value t288914[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4701), G.INK14_6241, Value(0.004)}; invoke(t288913, NM(61), SITE(195053), t288914, uint32_t(7)); }); });
(void)({ const Value t288915 = p3_118289; ({ const Value t288916[] = {TX(17243), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1916)}; invoke(t288915, NM(174), SITE(195054), t288916, uint32_t(5)); }); });
return undefined;
}
// function 183572
Value w21914(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118661 = c[0]; 
const Value t289649 = c2_118661; needObject(t289649); Value P15_118662 = get(t289649, NM(892), SITE(195609)); Value k_118663 = ({ const Value t289650[] = {TX(1403), Value((num(get(P15_118662, NM(12), SITE(195610))) - 0.5))}; construct(G.Way2_6083, t289650, uint32_t(2)); }); Value h4_118664 = ({ const Value t289651[] = {TX(3161), get(P15_118662, NM(690), SITE(195611))}; construct(G.Way2_6083, t289651, uint32_t(2)); }); Value x_118665 = add(get(P15_118662, NM(254), SITE(195612)), Value(0.45));
(void)({ const Value t289660 = ({ const Value t289658 = ({ const Value t289656 = ({ const Value t289654 = ({ const Value t289652 = k_118663; ({ const Value t289653[] = {add(x_118665, Value(0.25)), Value(1.1)}; invoke(t289652, NM(1136), SITE(195613), t289653, uint32_t(2)); }); }); ({ const Value t289655[] = {Value((-1.0))}; invoke(t289654, NM(169), SITE(195614), t289655, uint32_t(1)); }); }); ({ const Value t289657[] = {TX(4392), Value(1.4), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.34), Value(0.18)})})})}; invoke(t289656, NM(1140), SITE(195615), t289657, uint32_t(3)); }); }); ({ const Value t289659[] = {get(P15_118662, NM(4426), SITE(195616)), Value(1.1), made(SHAPE(185), {TX(1078), TX(4219)})}; invoke(t289658, NM(1136), SITE(195617), t289659, uint32_t(3)); }); }); ({ const Value t289661[] = {Value(1.0)}; invoke(t289660, NM(169), SITE(195618), t289661, uint32_t(1)); }); });
Value t0_118666 = get(k_118663, NM(174), SITE(195619));
(void)({ const Value t289668 = ({ const Value t289666 = ({ const Value t289664 = ({ const Value t289662 = k_118663; ({ const Value t289663[] = {TX(4244), Value(3.2), made(SHAPE(2967), {TX(1078), TX(4219), made(SHAPE(3005), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t289662, NM(1140), SITE(195620), t289663, uint32_t(3)); }); }); ({ const Value t289665[] = {add(x_118665, Value(0.25)), Value(1.2), made(SHAPE(185), {TX(1078), TX(4219)})}; invoke(t289664, NM(1136), SITE(195621), t289665, uint32_t(3)); }); }); ({ const Value t289667[] = {Value((num(get(P15_118662, NM(12), SITE(195622))) - 0.5)), Value(1.2)}; invoke(t289666, NM(1136), SITE(195623), t289667, uint32_t(2)); }); }); ({ const Value t289669[] = {Value(1.0)}; invoke(t289668, NM(101), SITE(195624), t289669, uint32_t(1)); }); });
(void)({ const Value t289676 = ({ const Value t289674 = ({ const Value t289672 = ({ const Value t289670 = h4_118664; ({ const Value t289671[] = {Value((num(t0_118666) - 0.4))}; invoke(t289670, NM(1151), SITE(195625), t289671, uint32_t(1)); }); }); ({ const Value t289673[] = {Value((-1.0))}; invoke(t289672, NM(169), SITE(195626), t289673, uint32_t(1)); }); }); ({ const Value t289675[] = {TX(1213), Value(3.8)}; invoke(t289674, NM(1140), SITE(195627), t289675, uint32_t(2)); }); }); invoke(t289676, NM(101), SITE(195628), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(k_118663, NM(174), SITE(195629)), listed({listed({Value((num(t0_118666) - 0.2)), TX(1403), TX(17287)}), listed({add(t0_118666, Value(2.0)), TX(3161), TX(17288)})}), Value(array()), Value(function(w21915, "at", 1, {h4_118664, k_118663}, 2))});
}
// at 183626
Value w21927(const Call& c) { (void)c;   const Value w_118707 = c.fn->held_()[0]; const Value SHUT2_118709 = c.fn->held_()[1]; const Value t0_118708 = c.fn->held_()[2]; const Value x_118706 = c.fn->held_()[3];  Value t_118710 = c[0]; 
Value m3_118711 = ({ const Value t289797 = w_118707; ({ const Value t289798[] = {t_118710}; invoke(t289797, NM(81), SITE(195731), t289798, uint32_t(1)); }); }); bool shut3_118712 = less(t_118710, SHUT2_118709, 3);
if ((equal(get(m3_118711, NM(361), SITE(195732)), TX(1238)) && less(t_118710, add(t0_118708, Value(1.0)), 0))) {
(void)({ const Value t289799 = TX(3365); set(m3_118711, NM(84), t289799, SITE(195733)); t289799; });
}
return made(SHAPE(3008), {m3_118711, Value(shut3_118712), listed({Value(function(w21928, "", 1, {x_118706, t_118710, t0_118708, Value(shut3_118712)}, 2))})});
}
// function 183640
Value w21932(const Call& c) { (void)c;   const Value x_118717 = c.fn->held_()[0]; const Value t_118720 = c.fn->held_()[1];  Value p_118722 = c[0]; 
(void)({ const Value t289817 = p_118722; ({ const Value t289818[] = {Value((num(x_118717) - 0.38)), Value(1.02), Value(function(w21933, "", 1, {}, 2)), Value(0.35)}; invoke(t289817, NM(638), SITE(195749), t289818, uint32_t(4)); }); });
{ double n3_118724 = 0.0;
for (; (n3_118724 < 4.0); (n3_118724 = (n3_118724 + 1.0))) {
{
Value u_118725 = f379(t_118720, 2.4, n3_118724, Value(4.0), undefined);
(void)({ const Value t289820 = p_118722; ({ const Value t289821[] = {Value(({ double t289822 = (num(x_118717) - 0.56); (t289822 - (num(u_118725) * 0.04)); })), Value((1.06 - (num(u_118725) * 0.5))), Value(0.005), Value(0.014), TX(4038), Value(0.0)}; invoke(t289820, NM(472), SITE(195750), t289821, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 185140
Value w22171(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now5_119361 = c.fn->held_()[0];  Value r4_119362 = c[0]; 
return glue({TX(17352), r4_119362, TX(2981), Value(equal(r4_119362, now5_119361)), TX(14238), (truthy(({ const Value t292068 = get(self, NM(1193), SITE(197937)); !truthy(t292068) ? t292068 : Value(!equal(r4_119362, get(self, NM(1193), SITE(197938)))); })) ? TX(2958) : TX(2)), TX(17353), element(G.ROOM17_6371, r4_119362), TX(5098), element(G.SHORT6_6372, r4_119362), TX(5149)});
}
// spot5 185421
Value w22226(const Call& c) { (void)c;     Value P15_119516 = c[0]; 
return Value(({ Value t292422 = add(get(P15_119516, NM(61), SITE(198257)), Value(0.3)); Jmin(num(t292422), (num(get(P15_119516, NM(526), SITE(198258))) - 1.6)); }));
}
// function 185541
Value w22240(const Call& c) { (void)c;   const Value d_119546 = c.fn->held_()[0];  Value c2_119547 = c[0]; 
return f6687(c2_119547, d_119546);
}
// function 185750
Value w22268(const Call& c) { (void)c;   const Value own9_119621 = c.fn->held_()[0];  Value m3_119625 = c[0]; 
return (equal(get(m3_119625, NM(425), SITE(198376)), TX(3155)) ? ({ Obj* t292595 = object(2); copyInto(t292595, m3_119625); copyInto(t292595, own9_119621); Value{t292595}; }) : m3_119625);
}
// function 186172
Value w22338(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_119838 = c.fn->held_()[0]; const Value t_119837 = c.fn->held_()[1]; const Value front7_119836 = c.fn->held_()[2]; const Value p_119834 = c.fn->held_()[3]; const Value c2_119835 = c.fn->held_()[4];  const Value t293148 = listOf(c[0]); Value x_119839 = element(t293148, 0.0); Value y_119840 = element(t293148, 1.0); Value when2_119841 = element(t293148, 2.0); Value d_119842 = element(t293148, 3.0); Value hop2_119843 = element(t293148, 4.0); Value col_119844 = element(t293148, 5.0); Value n3_119845 = c[1]; 
Value o_119846 = made(SHAPE(3061), {Value(((num(n3_119845) * 7.0) + 3.0)), T6_119838, null});
(void)({ const Value t293149 = element(element(G.COLS6_6473, col_119844), 0.0); set(o_119846, NM(204), t293149, SITE(198754)); t293149; });
(void)({ const Value t293150 = element(element(G.COLS6_6473, col_119844), 3.0); set(o_119846, NM(255), t293150, SITE(198755)); t293150; });
(void)({ const double t293151 = ((equal(n3_119845, Value(1.0)) || equal(n3_119845, Value(3.0))) ? (-1.0) : 1.0); set(o_119846, NM(370), Value(t293151), SITE(198756)); t293151; });
double u_119847 = (num(t_119837) - num(when2_119841));
if (((u_119847 < 0.0) || less(t_119837, Value(0.0), 2))) {
{
if (!equal(front7_119836, Value(less(y_119840, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t293152[] = {p_119834, x_119839, y_119840, ({ Obj* t293153 = object(3); copyInto(t293153, o_119846); t293153->put(NM(893), Value((less(y_119840, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t293153, (less(y_119840, Value(0.0), 0) ? made(SHAPE(2034), {Value((((0.5 + (0.5 * std::sin((num(T6_119838) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t293153}; })}; call(G.hen_6450, undefined, t293152, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t293154 = d_119842; set(o_119846, NM(370), t293154, SITE(198757)); t293154; });
double air_119848 = (less(y_119840, Value(0.0), 1) ? (0.55 + (num(hop2_119843) * 0.5)) : 0.0); double land3_119849 = ((-0.55) - (0.24 * Jmod(num(n3_119845), 3.0))); double v_119850 = (2.3 + (0.35 * num(n3_119845)));
if ((u_119847 < air_119848)) {
{
double q2_119854 = (u_119847 / air_119848); Value Y_119855 = ({ Value t293156 = ({ const Value t293155[] = {y_119840, Value(land3_119849), Value((q2_119854 * q2_119854))}; call(G.mix31_6440, undefined, t293155, uint32_t(3)); }); add(t293156, Value(((((4.0 * num(hop2_119843)) * q2_119854) * (1.0 - q2_119854)) * 0.55))); });
if (!equal(front7_119836, Value((q2_119854 > 0.3)))) {
return undefined;
}
(void)({ const Value t293157[] = {p_119834, add(x_119839, Value(((num(d_119842) * u_119847) * 1.9))), Y_119855, ({ Obj* t293158 = object(4); copyInto(t293158, o_119846); t293158->put(NM(390), Value(0.95)); t293158->put(NM(1054), Value(((u_119847 * num(G.TAU83_6437)) * 6.5))); t293158->put(NM(258), Value((-0.6))); Value{t293158}; })}; call(G.hen_6450, undefined, t293157, uint32_t(4)); });
if (less(n3_119845, Value(3.0), 0)) {
{ double i_119856 = 0.0;
for (; (i_119856 < 3.0); (i_119856 = (i_119856 + 1.0))) {
{
double a2_119857 = (u_119847 - (0.05 * i_119856));
if ((a2_119857 > 0.0)) {
(void)({ const Value t293160 = p_119834; ({ const Value t293161[] = {({ Value t293162 = add(x_119839, Value(((num(d_119842) * a2_119857) * 1.2))); add(t293162, Value((0.1 * i_119856))); }), Value(({ Value t293163 = add(y_119840, Value(0.2)); (num(t293163) - ((a2_119857 * 0.25) * (1.0 + (i_119856 * 0.3)))); })), Value(function(w22339, "", 1, {col_119844}, 2)), Value((std::sin(((a2_119857 * 5.0) + i_119856)) * 0.9))}; invoke(t293160, NM(638), SITE(198758), t293161, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_119851 = (u_119847 - air_119848); Value X_119852 = add(x_119839, Value((num(d_119842) * ((air_119848 * 1.9) + (run9_119851 * v_119850))))); double back6_119853 = (5.2 + (num(n3_119845) * 1.7));
if (!truthy(front7_119836)) {
return undefined;
}
if (((less(t_119837, Value(((G.START5_6466 + back6_119853) - 3.0)), 1) && less(d_119842, Value(0.0), 1)) && !equal(n3_119845, Value(1.0)))) {
{
double w_119859 = (((num(t_119837) - G.START5_6466) - back6_119853) + 3.0); double to2_119860 = ({ double t293164 = (num(get(c2_119835, NM(452), SITE(198759))) - 0.75); (t293164 - (num(n3_119845) * 0.34)); }); Value from4_119861 = ({ Value t293165 = add(get(c2_119835, NM(452), SITE(198760)), Value(0.8)); add(t293165, Value((num(n3_119845) * 0.3))); }); double s2_119862 = Jmin((num(from4_119861) - to2_119860), (w_119859 * 0.55));
(void)({ const Value t293166[] = {p_119834, Value((num(from4_119861) - s2_119862)), Value(land3_119849), ({ Obj* t293167 = object(3); copyInto(t293167, o_119846); t293167->put(NM(370), Value((-1.0))); copyInto(t293167, ((s2_119862 < (num(from4_119861) - to2_119860)) ? made(SHAPE(2676), {Value((s2_119862 / 0.1))}) : made(SHAPE(2034), {Value(((std::sin(({ double t293168 = (num(T6_119838) * 0.8); (t293168 + (num(n3_119845) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t293167}; })}; call(G.hen_6450, undefined, t293166, uint32_t(4)); });
return undefined;
}
}
if (({ double t293169 = std::fabs((num(X_119852) - 0.7)); (t293169 < ((num(get(c2_119835, NM(296), SITE(198761))) / 2.0) + 1.0)); })) {
(void)({ const Value t293170[] = {p_119834, X_119852, Value(land3_119849), ({ Obj* t293171 = object(4); copyInto(t293171, o_119846); t293171->put(NM(784), Value((num(X_119852) / 0.055))); t293171->put(NM(390), Value(Jmax(0.0, (0.5 - (run9_119851 * 0.6))))); t293171->put(NM(1054), Value(((run9_119851 * num(G.TAU83_6437)) * 6.0))); Value{t293171}; })}; call(G.hen_6450, undefined, t293170, uint32_t(4)); });
}
return undefined;
}
// box 186569
Value w22390(const Call& c) { (void)c;     Value v_120087 = c[0]; 
return listed({Value((((-num(v_120087)) / 2.0) - 0.5)), Value(((num(v_120087) / 2.0) + 1.8))});
}
// rng8 186699
Value w22408(const Call& c) { (void)c;     Box* s2_120160 = box(c[0]); 
return Value(function(w22409, "", 0, {Value(reinterpret_cast<uint64_t>(s2_120160), 0)}, 2));
}
// begin 187771
Value w22542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120735 = c[0]; Value P15_120736 = c[1]; Value runs5_120737 = c[2]; 
(void)({ const Value t295477 = d_120735; set(self, NM(473), t295477, SITE(200515)); t295477; });
(void)({ const Value t295478 = P15_120736; set(self, NM(892), t295478, SITE(200516)); t295478; });
(void)({ const Value t295480 = (truthy(({ const Value t295479 = runs5_120737; !truthy(t295479) ? t295479 : Value(!truthy(get(self, NM(757), SITE(200518)))); })) ? Value(0.0) : get(P15_120736, NM(101), SITE(200517))); set(self, NM(174), t295480, SITE(200519)); t295480; });
(void)({ const double t295481 = 0.0; set(self, NM(4045), Value(t295481), SITE(200520)); t295481; });
(void)({ const Value t295482 = get(P15_120736, NM(2358), SITE(200521)); ({ const Value t295483[] = {Value(function(w22543, "", 2, {}, 2))}; invoke(t295482, NM(78), SITE(200522), t295483, uint32_t(1)); }); });
(void)({ const Value t295484 = null; set(self, NM(456), t295484, SITE(200523)); t295484; });
(void)({ const bool t295485 = true; set(self, NM(1398), Value(t295485), SITE(200524)); t295485; });
(void)({ const Value t295486 = self; invoke(t295486, NM(1973), SITE(200525), nullptr, uint32_t(0)); });
return undefined;
}
// block 188042
Value w22577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120861 = c[0]; Value a2_120862 = c[1]; Value b_120863 = c[2]; 
(void)({ const Value t295890 = p_120861; ({ const Value t295891[] = {Value((num(a2_120862) - 0.08)), b_120863, Value(0.16), Value(0.07), ({ const Value t295892 = p_120861; ({ const Value t295893[] = {Value(0.0), b_120863, Value(0.0), add(b_120863, Value(0.07)), listed({Value(0.0), TX(4544)}), listed({Value(1.0), TX(17797)})}; invoke(t295892, NM(127), SITE(200857), t295893, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t295890, NM(61), SITE(200858), t295891, uint32_t(8)); }); });
(void)({ const Value t295894 = p_120861; ({ const Value t295895[] = {listed({listed({Value((num(a2_120862) - 0.08)), add(b_120863, Value(0.055))}), listed({Value((num(a2_120862) - 0.03)), add(b_120863, Value(0.07))})}), TX(17718), Value(0.0014)}; invoke(t295894, NM(117), SITE(200859), t295895, uint32_t(3)); }); });
(void)({ const Value t295896 = p_120861; ({ const Value t295897[] = {listed({listed({add(a2_120862, Value(0.08)), add(b_120863, Value(0.055))}), listed({add(a2_120862, Value(0.03)), add(b_120863, Value(0.07))})}), TX(17718), Value(0.0014)}; invoke(t295896, NM(117), SITE(200860), t295897, uint32_t(3)); }); });
for (Walk t295898(listed({Value((-0.042)), Value(0.042)})); t295898.next();) { Value d_120864 = t295898.now();
(void)({ const Value t295899 = p_120861; ({ const Value t295900[] = {Value((num(add(a2_120862, d_120864)) - 0.003)), b_120863, Value(0.006), Value(0.07), TX(4133), Value(0.0)}; invoke(t295899, NM(61), SITE(200861), t295900, uint32_t(6)); }); });
}
(void)({ const Value t295901 = self; ({ const Value t295902[] = {p_120861, TX(17798), a2_120862, add(b_120863, Value(0.024)), Value(0.024), Value(0.07), TX(4920), Value(700.0)}; invoke(t295901, NM(39), SITE(200862), t295902, uint32_t(8)); }); });
return undefined;
}
// function 188291
Value w22610(const Call& c) { (void)c;   const Value z_120979 = c.fn->held_()[0];  Value o2_120987 = c[0]; 
return ({ Value t296238 = ({ Value t296237 = element(z_120979, o2_120987); add(t296237, element(z_120979, add(o2_120987, Value(1.0)))); }); add(t296238, element(z_120979, add(o2_120987, Value(2.0)))); });
}
// draw 188433
Value w22628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(456), SITE(201208)))) {
(void)({ const Value t296451 = self; invoke(t296451, NM(4472), SITE(201209), nullptr, uint32_t(0)); });
}
const Value t296452 = self; needObject(t296452); Value x_121100 = get(t296452, NM(7), SITE(201210)); Value k_121101 = get(t296452, NM(152), SITE(201211)); Value P15_121102 = get(t296452, NM(892), SITE(201212)); Value t_121103 = get(t296452, NM(174), SITE(201213)); Value p_121104 = ({ const Value t296453[] = {x_121100, k_121101}; construct(G.Pen7_6543, t296453, uint32_t(2)); }); Value live3_121105 = get(self, NM(1141), SITE(201214)); Value arm3_121106 = (truthy(live3_121105) ? ({ const Value t296454 = self; invoke(t296454, NM(270), SITE(201215), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t296455 = true; set(p_121104, NM(285), Value(t296455), SITE(201216)); t296455; });
(void)({ const Value t296456 = x_121100; ({ const Value t296457[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t296456, NM(118), SITE(201217), t296457, uint32_t(6)); }); });
(void)({ const Value t296458 = TX(493); set(x_121100, NM(468), t296458, SITE(201218)); t296458; });
(void)({ const Value t296459 = self; ({ const Value t296460[] = {x_121100}; invoke(t296459, NM(1402), SITE(201219), t296460, uint32_t(1)); }); });
(void)({ const Value t296461 = x_121100; ({ const Value t296462[] = {get(self, NM(456), SITE(201220)), Value(0.0), Value(0.0)}; invoke(t296461, NM(47), SITE(201221), t296462, uint32_t(3)); }); });
(void)({ const Value t296463 = p_121104; ({ const Value t296464[] = {Value(0.0), get(self, NM(368), SITE(201222)), Value(function(w22629, "", 1, {P15_121102, live3_121105, t_121103, arm3_121106, self}, 2))}; invoke(t296463, NM(81), SITE(201223), t296464, uint32_t(3)); }); });
(void)({ const Value t296465 = TX(2070); set(x_121100, NM(468), t296465, SITE(201224)); t296465; });
(void)({ const Value t296466 = x_121100; ({ const Value t296467[] = {get(self, NM(189), SITE(201225)), Value(0.0), Value(0.0)}; invoke(t296466, NM(47), SITE(201226), t296467, uint32_t(3)); }); });
(void)({ const Value t296468 = TX(493); set(x_121100, NM(468), t296468, SITE(201227)); t296468; });
return undefined;
}
// back 189215
Value w22744(const Call& c) { Globals& G = *now_; (void)c;     Value p_121509 = c[0]; Value w_121510 = c[1]; Value h4_121511 = c[2]; 
return ({ const Value t297441[] = {p_121509, w_121510, h4_121511, made(SHAPE(3108), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_6593, undefined, t297441, uint32_t(4)); });
}
// back 189322
Value w22764(const Call& c) { Globals& G = *now_; (void)c;     Value p_121555 = c[0]; Value w_121556 = c[1]; Value h4_121557 = c[2]; 
(void)({ const Value t297551[] = {p_121555, Value((-0.1)), add(w_121556, Value(0.2)), h4_121557, TX(17976), TX(4062)}; call(G.block7_6589, undefined, t297551, uint32_t(6)); });
(void)({ const Value t297552[] = {p_121555, Value(0.7), Value(2.6), Value(1.6), TX(17977)}; call(G.planks3_6598, undefined, t297552, uint32_t(5)); });
for (Walk t297553(listed({Value(0.12), Value(1.02)})); t297553.next();) { Value y_121558 = t297553.now();
(void)({ const Value t297554 = p_121555; ({ const Value t297555[] = {Value(0.72), y_121558, Value(2.56), Value(0.1), TX(17978), G.INK21_6567}; invoke(t297554, NM(61), SITE(201693), t297555, uint32_t(6)); }); });
}
for (Walk t297556(listed({Value(0.13), Value(1.03)})); t297556.next();) { Value y_121559 = t297556.now();
{
(void)({ const Value t297557 = p_121555; ({ const Value t297558[] = {Value(0.6), y_121559, Value(0.5), Value(0.07), TX(5932), G.INK21_6567, Value(0.02)}; invoke(t297557, NM(61), SITE(201694), t297558, uint32_t(7)); }); });
(void)({ const Value t297559 = p_121555; ({ const Value t297560[] = {Value(1.02), add(y_121559, Value(0.035)), Value(0.014), TX(1903), Value(0.0)}; invoke(t297559, NM(171), SITE(201695), t297560, uint32_t(5)); }); });
}
}
(void)({ const Value t297561 = p_121555; ({ const Value t297562[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4471), G.INK21_6567, Value(0.015)}; invoke(t297561, NM(61), SITE(201696), t297562, uint32_t(7)); }); });
(void)({ const Value t297563 = p_121555; ({ const Value t297564[] = {Value(1.96), Value(0.9), Value(0.035), TX(4162), G.INK21_6567, Value(0.006)}; invoke(t297563, NM(171), SITE(201697), t297564, uint32_t(6)); }); });
(void)({ const Value t297565 = p_121555; ({ const Value t297566[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1916), Value(0.0)}; invoke(t297565, NM(61), SITE(201698), t297566, uint32_t(6)); }); });
(void)({ const Value t297567 = p_121555; ({ const Value t297568[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1843), G.INK21_6567, Value(0.02)}; invoke(t297567, NM(61), SITE(201699), t297568, uint32_t(7)); }); });
{ double i_121560 = 0.0;
for (; (i_121560 < 17.0); (i_121560 = (i_121560 + 1.0))) {
{
double a2_121561 = (1.82 + (0.28 * num(({ const Value t297570[] = {Value(1.0), Value(i_121560)}; call(G.hash_268, undefined, t297570, uint32_t(2)); })))); double y_121562 = (0.72 + (0.28 * num(({ const Value t297571[] = {Value(2.0), Value(i_121560)}; call(G.hash_268, undefined, t297571, uint32_t(2)); })))); double r4_121563 = (0.06 + (0.13 * num(({ const Value t297572[] = {Value(3.0), Value(i_121560)}; call(G.hash_268, undefined, t297572, uint32_t(2)); }))));
(void)({ const Value t297573 = p_121555; ({ const Value t297574[] = {listed({listed({Value(a2_121561), Value(y_121562)}), listed({Value((a2_121561 + (r4_121563 * (num(({ const Value t297575[] = {Value(4.0), Value(i_121560)}; call(G.hash_268, undefined, t297575, uint32_t(2)); })) - 0.35)))), Value((y_121562 - (r4_121563 * 0.6)))})}), (truthy(Jmod(i_121560, 3.0)) ? TX(1902) : TX(17979)), Value(0.007)}; invoke(t297573, NM(117), SITE(201700), t297574, uint32_t(3)); }); });
}
} }
(void)({ const Value t297576 = p_121555; ({ const Value t297577[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17980), G.INK21_6567, Value(0.004)}; invoke(t297576, NM(124), SITE(201701), t297577, uint32_t(4)); }); });
(void)({ const Value t297578[] = {p_121555, w_121556, TX(17981), Value(0.06)}; call(G.tarmac2_6588, undefined, t297578, uint32_t(4)); });
{ double i_121564 = 0.0;
for (; (i_121564 < 12.0); (i_121564 = (i_121564 + 1.0))) {
(void)({ const Value t297580 = p_121555; ({ const Value t297581[] = {listed({listed({Value((num(({ const Value t297582[] = {Value(5.0), Value(i_121564)}; call(G.hash_268, undefined, t297582, uint32_t(2)); })) * num(w_121556))), Value(0.06)}), listed({Value(((num(({ const Value t297583[] = {Value(5.0), Value(i_121564)}; call(G.hash_268, undefined, t297583, uint32_t(2)); })) * num(w_121556)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t297584[] = {Value(6.0), Value(i_121564)}; call(G.hash_268, undefined, t297584, uint32_t(2)); })))))})}), TX(17964), Value(0.008)}; invoke(t297580, NM(117), SITE(201702), t297581, uint32_t(3)); }); });
} }
(void)({ const Value t297585 = p_121555; ({ const Value t297586[] = {Value(2.65), Value((-0.07)), Value(function(w22765, "", 1, {}, 2))}; invoke(t297585, NM(638), SITE(201703), t297586, uint32_t(3)); }); });
(void)({ const Value t297587 = p_121555; ({ const Value t297588[] = {Value(3.72), Value((-0.06)), Value(function(w22766, "", 1, {}, 2))}; invoke(t297587, NM(638), SITE(201704), t297588, uint32_t(3)); }); });
return undefined;
}
// function 189431
Value w22784(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121602 = c[0]; 
(void)({ const Value t297727 = p2_121602; ({ const Value t297728[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t297727, NM(239), SITE(201752), t297728, uint32_t(3)); }); });
(void)({ const Value t297729 = p2_121602; ({ const Value t297730[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1885), Value(0.035)}; invoke(t297729, NM(117), SITE(201753), t297730, uint32_t(3)); }); });
(void)({ const Value t297731 = p2_121602; ({ const Value t297732[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1885)}; invoke(t297731, NM(61), SITE(201754), t297732, uint32_t(5)); }); });
(void)({ const Value t297733 = p2_121602; ({ const Value t297734[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(17127), G.INK21_6567, Value(0.02)}; invoke(t297733, NM(61), SITE(201755), t297734, uint32_t(7)); }); });
return undefined;
}
// function 189464
Value w22791(const Call& c) { (void)c;     Value p2_121616 = c[0]; 
(void)({ const Value t297784 = p2_121616; ({ const Value t297785[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t297784, NM(239), SITE(201768), t297785, uint32_t(3)); }); });
(void)({ const Value t297786 = p2_121616; ({ const Value t297787[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5932), Value(0.035)}; invoke(t297786, NM(117), SITE(201769), t297787, uint32_t(3)); }); });
for (Walk t297788(listed({Value((-0.3)), Value(0.3)})); t297788.next();) { Value d_121617 = t297788.now();
(void)({ const Value t297789 = p2_121616; ({ const Value t297790[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_121617, Value(0.0)})}), TX(5932), Value(0.03)}; invoke(t297789, NM(117), SITE(201770), t297790, uint32_t(3)); }); });
}
(void)({ const Value t297791 = p2_121616; ({ const Value t297792[] = {Value(0.02), Value(2.02), Value(function(w22792, "", 1, {}, 2)), Value((-0.3))}; invoke(t297791, NM(638), SITE(201771), t297792, uint32_t(4)); }); });
return undefined;
}
// van 189542
Value w22800(const Call& c) { (void)c;     Value q2_121653 = c[0]; 
return made(SHAPE(3093), {Value(9.4), Value(8.6), listed({TX(179), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(1435), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1489), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4722), Value((-11.0)), Value(0.3)})}), Value(function(w22801, "live", 2, {}, 2))});
}
// LOOK9 190193
Value w22874(const Call& c) { Globals& G = *now_; (void)c;     Value who3_121861 = c[0]; 
return ({ const Value t298427 = ({ const Value t298426 = ({ const Value t298425 = ({ const Value t298424 = element(G.OWN10_6628, who3_121861); truthy(t298424) ? t298424 : element(made(SHAPE(3130), {get(G.LOOKS6_6329, NM(4478), SITE(202111)), get(G.LOOKS6_6329, NM(583), SITE(202112)), get(G.LOOKS6_6329, NM(2335), SITE(202113))}), who3_121861); }); truthy(t298425) ? t298425 : element(G.WHO2_6576, who3_121861); }); truthy(t298426) ? t298426 : element(G.LOOKS6_6329, who3_121861); }); truthy(t298427) ? t298427 : get(G.LOOKS6_6329, NM(1128), SITE(202114)); });
}
// ridge9 190203
Value f22877(double n3_121879, double hi_121880, Value c3_121881, double k_121882, Value y_121875, Value w_121874, Value p_121873) { Globals& G = *now_; 
Value l_121883 = listed({listed({Value((-0.2)), Value((num(y_121875) - 0.3))})});
{ double i_121884 = 0.0;
for (; (i_121884 <= n3_121879); (i_121884 = (i_121884 + 1.0))) {
(void)({ const Value t298449 = l_121883; ({ const Value t298450[] = {listed({Value((({ double t298451 = (i_121884 / n3_121879); (t298451 * num(add(w_121874, Value(0.4)))); }) - 0.2)), add(y_121875, Value((hi_121880 * (0.35 + (0.65 * num(({ const Value t298452[] = {Value(k_121882), Value(i_121884)}; call(G.hash_268, undefined, t298452, uint32_t(2)); })))))))})}; invoke(t298449, NM(2), SITE(202119), t298450, uint32_t(1)); }); });
} }
(void)({ const Value t298453 = l_121883; ({ const Value t298454[] = {listed({add(w_121874, Value(0.2)), Value((num(y_121875) - 0.3))})}; invoke(t298453, NM(2), SITE(202120), t298454, uint32_t(1)); }); });
(void)({ const Value t298455 = p_121873; ({ const Value t298456[] = {l_121883, c3_121881, Value(0.0)}; invoke(t298455, NM(124), SITE(202121), t298456, uint32_t(3)); }); });
return undefined;
}
// function 190657
Value w22958(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122166 = c[0]; 
(void)({ const Value t299140 = p2_122166; ({ const Value t299141[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(17446), G.INK22_6622, Value(0.002), Value(0.0015)}; invoke(t299140, NM(61), SITE(202459), t299141, uint32_t(8)); }); });
(void)({ const Value t299142[] = {p2_122166, TX(18237), Value(0.02), Value(0.155), Value(0.016), TX(18218)}; call(G.hand5_6666, undefined, t299142, uint32_t(6)); });
{ double i_122167 = 0.0;
for (; (i_122167 < 5.0); (i_122167 = (i_122167 + 1.0))) {
(void)({ const Value t299144 = p2_122166; ({ const Value t299145[] = {Value(0.02), Value((0.125 - (i_122167 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t299146[] = {Value(i_122167), Value(1.0)}; call(G.hash_268, undefined, t299146, uint32_t(2)); }))))), Value(0.003), TX(18238), Value(0.0)}; invoke(t299144, NM(61), SITE(202460), t299145, uint32_t(6)); }); });
} }
(void)({ const Value t299147[] = {p2_122166, Value(0.15), Value(0.178), TX(17854)}; call(G.magnet_6667, undefined, t299147, uint32_t(4)); });
return undefined;
}
// function 192097
Value w23224(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122918 = c[0]; 
(void)({ const Value t301238 = p2_122918; ({ const Value t301239[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1867), Value(0.014)}; invoke(t301238, NM(496), SITE(203394), t301239, uint32_t(3)); }); });
(void)({ const Value t301240 = p2_122918; ({ const Value t301241[] = {Value(0.0), Value(0.0), Value(0.022), TX(5025), G.INK22_6622, Value(0.002)}; invoke(t301240, NM(171), SITE(203395), t301241, uint32_t(6)); }); });
(void)f6788(p2_122918, TX(4985), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t301242 = object(2); copyInto(t301242, get(G.CUFF_6675, NM(2233), SITE(203396))); t301242->put(NM(370), Value((-1.0))); Value{t301242}; }));
return undefined;
}
// function 192505
Value w23301(const Call& c) { (void)c;      
return Value(0.0);
}
// function 192792
Value w23344(const Call& c) { (void)c;   const Value e_123241 = c.fn->held_()[0];  Value c2_123250 = c[0]; 
return Value(({ Value t302228 = get(c2_123250, NM(80), SITE(204225)); equal(t302228, get(e_123241, NM(2252), SITE(204226))); }));
}
// function 193648
Value w23518(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_123799 = c[0]; 
(void)({ const Value t303523 = ({ const Value t303521 = self; ({ const Value t303522[] = {id_123799}; invoke(t303521, NM(4040), SITE(205020), t303522, uint32_t(1)); }); }); set(self, NM(103), t303523, SITE(205021)); t303523; });
(void)({ const Value t303524 = self; invoke(t303524, NM(35), SITE(205022), nullptr, uint32_t(0)); });
(void)({ const Value t303525 = self; ({ const Value t303526[] = {TX(3167)}; invoke(t303525, NM(4495), SITE(205023), t303526, uint32_t(1)); }); });
return undefined;
}
// function 194119
Value w23605(const Call& c) { (void)c;   const Value id_123960 = c.fn->held_()[0];  Value x_123967 = c[0]; 
return Value(equal(get(get(x_123967, NM(105), SITE(205935)), NM(1991), SITE(205936)), id_123960));
}
// function 194159
Value w23626(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_124014 = c[0]; 
return ({ const Value t304510 = self; ({ const Value t304511[] = {c2_124014}; invoke(t304510, NM(1502), SITE(206135), t304511, uint32_t(1)); }); });
}
// function 194292
Value w23695(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_124164 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_124168 = c[0]; 
return glue({(truthy(({ const bool t304936 = ({ Value t304935 = get(l_124168, NM(8), SITE(206562)); !equal(t304935, y_124164->v); }); !t304936 ? Value(t304936) : (y_124164->v = get(l_124168, NM(8), SITE(206563))); })) ? glue({TX(19132), get(l_124168, NM(8), SITE(206561)), TX(2849)}) : TX(2)), TX(19133), get(l_124168, NM(152), SITE(206564)), TX(19134), get(l_124168, NM(4), SITE(206565)), TX(19135), ({ const Value t304937[] = {get(l_124168, NM(174), SITE(206566))}; call(G.h3_6769, undefined, t304937, uint32_t(1)); }), ({ const Value t304941 = ({ const Value t304939 = ({ const Value t304938[] = {get(get(self, NM(3876), SITE(206567)), NM(1645), SITE(206568)), get(self, NM(103), SITE(206569)), l_124168}; call(G.kept16_6436, undefined, t304938, uint32_t(3)); }); ({ const Value t304940[] = {Value(function(w23696, "", 1, {self}, 2))}; invoke(t304939, NM(16), SITE(206570), t304940, uint32_t(1)); }); }); ({ const Value t304942[] = {TX(2)}; invoke(t304941, NM(17), SITE(206571), t304942, uint32_t(1)); }); }), TX(18684)});
}
// say 194385
Value w23727(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_124226 = c[0]; Value who3_124227 = c[1]; Value text2_124228 = c[2]; Value t305206 = c[3]; if (t305206.undef()) t305206 = TX(2); Value set8_124229 = t305206; 
(void)({ const Value t305207 = self; invoke(t305207, NM(1159), SITE(206812), nullptr, uint32_t(0)); });
Value x_124230 = ({ const Value t305208 = self; invoke(t305208, NM(123), SITE(206813), nullptr, uint32_t(0)); });
if ((!truthy(x_124230) || !truthy(who3_124227))) {
return Value(0.0);
}
(void)({ const Value t305209 = get(self, NM(296), SITE(206814)); ({ const Value t305210[] = {x_124230, listed({who3_124227})}; invoke(t305209, NM(834), SITE(206815), t305210, uint32_t(2)); }); });
return ({ const Value t305211 = get(self, NM(296), SITE(206816)); ({ const Value t305212[] = {({ const Value t305213[] = {scene3_124226, who3_124227, text2_124228}; call(G.lineId_5730, undefined, t305213, uint32_t(3)); }), made(SHAPE(3279), {(truthy(({ const Value t305216 = element(G.ROOM18_6778, set8_124229); !truthy(t305216) ? t305216 : Value(!truthy(({ const Value t305214 = G.PHONE2_6779; ({ const Value t305215[] = {scene3_124226}; invoke(t305214, NM(84), SITE(206817), t305215, uint32_t(1)); }); }))); })) ? element(G.ROOM18_6778, set8_124229) : TX(3123)), (truthy(({ const Value t305219 = G.PHONE2_6779; ({ const Value t305220[] = {scene3_124226}; invoke(t305219, NM(84), SITE(206819), t305220, uint32_t(1)); }); })) ? Value(0.0) : ({ const Value t305217 = self; ({ const Value t305218[] = {who3_124227}; invoke(t305217, NM(271), SITE(206818), t305218, uint32_t(1)); }); })), Value(0.08)})}; invoke(t305211, NM(1182), SITE(206820), t305212, uint32_t(2)); }); });
}
// over24 195299
Value w23808(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_124355 = ({ const Value t305853 = listed({({ const Value t305851[] = {TX(5107)}; call(G.__6783, undefined, t305851, uint32_t(1)); }), ({ const Value t305852[] = {TX(5108)}; call(G.__6783, undefined, t305852, uint32_t(1)); })}); ({ const Value t305854[] = {Value(function(w23809, "", 1, {}, 2))}; invoke(t305853, NM(16), SITE(207411), t305854, uint32_t(1)); }); }); double foot8_124356 = ({ Value t305856 = global(NM(10), SITE(207412)); (num(t305856) - ({ Value t305855 = get(element(q2_124355, 0.0), NM(2096), SITE(207413)); Jmax(num(t305855), num(get(element(q2_124355, 1.0), NM(2096), SITE(207414)))); })); }); double top3_124357 = ({ Value t305858 = global(NM(10), SITE(207415)); (num(t305858) - ({ Value t305857 = get(element(q2_124355, 0.0), NM(13), SITE(207416)); Jmax(num(t305857), num(get(element(q2_124355, 1.0), NM(13), SITE(207417)))); })); });
return (truthy(({ const Value t305860 = ({ const Value t305859 = call(G.unseen_6872, undefined, nullptr, uint32_t(0)); !truthy(t305859) ? t305859 : Value((foot8_124356 > 90.0)); }); !truthy(t305860) ? t305860 : Value(((top3_124357 - foot8_124356) > 30.0)); })) ? made(SHAPE(1506), {Value(foot8_124356), Value(top3_124357)}) : null);
}
// function 195544
Value w23834(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t306039 = G.byUp_6899; !truthy(t306039) ? Value(t306039) : Value(equal(get(get(G.host4_6791, NM(219), SITE(207624)), NM(38), SITE(207625)), Value(0.0))); }))) {
{
(void)(G.footOnly_6896 = Value(true));
(void)({ const Value t306040 = G.host4_6791; ({ const Value t306041[] = {TX(5200), made(SHAPE(107), {Value(1.0)})}; invoke(t306040, NM(2539), SITE(207626), t306041, uint32_t(2)); }); });
}
}
return undefined;
}
// function 196483
Value w24004(const Call& c) { Globals& G = *now_; (void)c;     Value k_124599 = c[0]; 
return listed({k_124599, ({ const Value t306854 = ({ Value t306852; t306852 = ({ const Value t306853 = element(G.SAY3_4396, k_124599); if (t306853.none()) goto L306851; element(t306853, 0.0); }); L306851: t306852; }); truthy(t306854) ? t306854 : get(element(G.SITES_4406, k_124599), NM(91), SITE(208348)); })});
}
// function 196483
Value w24005(const Call& c) { Globals& G = *now_; (void)c;     Value k_124600 = c[0]; 
return glue({({ const Value t306858 = ({ Value t306856; t306856 = ({ const Value t306857 = element(G.SAY3_4396, k_124600); if (t306857.none()) goto L306855; element(t306857, 0.0); }); L306855: t306856; }); truthy(t306858) ? t306858 : TX(2); }), TX(2954), ({ Value t306862 = ({ const Value t306859 = element(get(element(G.SITES_4406, k_124600), NM(91), SITE(208349)), 0.0); invoke(t306859, NM(2208), SITE(208350), nullptr, uint32_t(0)); }); add(t306862, ({ const Value t306860 = get(element(G.SITES_4406, k_124600), NM(91), SITE(208351)); ({ const Value t306861[] = {Value(1.0)}; invoke(t306860, NM(74), SITE(208352), t306861, uint32_t(1)); }); })); }), (truthy(({ const Value t306863 = element(G.LANDOF_6812, k_124600); truthy(t306863) ? t306863 : get(element(G.SITES_4406, k_124600), NM(104), SITE(208353)); })) ? TX(2) : TX(19379))});
}
// function 196519
Value w24025(const Call& c) { (void)c;     Value k_124628 = c[0]; 
return element(k_124628, 1.0);
}
// function 196559
Value w24054(const Call& c) { (void)c;     const Value t307229 = listOf(c[0]); Value n3_124669 = element(t307229, 0.0); Value i_124670 = element(t307229, 1.0); 
return glue({TX(2855), n3_124669, TX(2856), ({ const Value t307236 = ({ const Value t307234 = ({ const Value t307232 = ({ const Value t307230 = listed({listed({TX(13), i_124670, TX(114)}), listed({TX(9), i_124670, TX(2974)}), listed({TX(286), add(i_124670, Value(1.0)), TX(114)}), listed({TX(3003), add(i_124670, Value(1.0)), TX(2974)})}); ({ const Value t307231[] = {Value(function(w24055, "", 1, {}, 2))}; invoke(t307230, NM(16), SITE(208705), t307231, uint32_t(1)); }); }); ({ const Value t307233[] = {Value(function(w24056, "", 1, {}, 2))}; invoke(t307232, NM(70), SITE(208706), t307233, uint32_t(1)); }); }); ({ const Value t307235[] = {Value(function(w24057, "", 1, {}, 2))}; invoke(t307234, NM(16), SITE(208707), t307235, uint32_t(1)); }); }); ({ const Value t307237[] = {TX(2)}; invoke(t307236, NM(17), SITE(208708), t307237, uint32_t(1)); }); }), TX(2857)});
}
// function 197069
Value w24130(const Call& c) { Globals& G = *now_; (void)c;     Value e_124763 = c[0]; 
if (equal(get(get(e_124763, NM(3895), SITE(209200)), NM(80), SITE(209201)), TX(19764))) {
{
(void)({ const Value t307851 = G.drivers_5173; ({ const Value t307852[] = {get(get(e_124763, NM(3895), SITE(209202)), NM(114), SITE(209203))}; invoke(t307851, NM(3983), SITE(209204), t307852, uint32_t(1)); }); });
(void)f6874();
(void)f6871(G.sheet9_7036, Value(true));
}
}
return undefined;
}
// fuelTo 197389
Value w24208(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124832 = c[0]; 
return ({ const Value t308076[] = {made(SHAPE(3303), {get(get(G.S43_6810, NM(1146), SITE(209428)), NM(2003), SITE(209429)), get(get(G.S43_6810, NM(1146), SITE(209430)), NM(2012), SITE(209431)), get(get(get(G.S43_6810, NM(1146), SITE(209432)), NM(752), SITE(209433)), NM(130), SITE(209434))}), get(c2_124832, NM(85), SITE(209435))}; call(G.raceFuel_5271, undefined, t308076, uint32_t(2)); });
}
// open9 197670
Value w24231(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308196 = get(G.S43_6810, NM(2558), SITE(209530)); !truthy(t308196) ? t308196 : Value(!truthy(get(({ const Value t308195[] = {TX(5066)}; call(G.__6783, undefined, t308195, uint32_t(1)); }), NM(1167), SITE(209531)))); });
}
// across3 197789
Value w24261(const Call& c) { Globals& G = *now_; (void)c;     Value d_124905 = c[0]; 
return ({ const Value t308414 = ({ const Value t308408 = G.tour_7129; ({ const Value t308409[] = {TX(1400), d_124905}; invoke(t308408, NM(737), SITE(209661), t308409, uint32_t(2)); }); }); truthy(t308414) ? t308414 : ({ const Value t308413 = ({ const bool t308410 = equal(get(G.S43_6810, NM(545), SITE(209662)), TX(3063)); !t308410 ? Value(t308410) : call(G.still12_7195, undefined, nullptr, uint32_t(0)); }); !truthy(t308413) ? t308413 : Value(({ ({ const Value t308411 = G.tour_7129; ({ const Value t308412[] = {d_124905}; invoke(t308411, NM(2625), SITE(209663), t308412, uint32_t(1)); }); }); (true); })); }); });
}
// wake6 199052
Value w24378(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on13_7248) {
{
(void)(G.on13_7248 = true);
(void)({ const Value t308902[] = {G.go3_7254, Value(0.0)}; call(global(NM(223), SITE(210127)), undefined, t308902, uint32_t(2)); });
}
}
return undefined;
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)w101, "traffic.js:47 function"},
{(const void*)w129, "traffic.js:380 function"},
{(const void*)w160, "carlines.js:81 function"},
{(const void*)w230, "carpipes.js:25 function"},
{(const void*)f301, "carart.js:1509 drawCar"}, {(const void*)w301, "carart.js:1509 drawCar"},
{(const void*)f349, "carart.js:1605 dots3"},
{(const void*)w355, "carart.js:1634 function"},
{(const void*)f368, "sides.js:9 sides"},
{(const void*)w509, "germanchurches.js:49 function"},
{(const void*)w515, "germanydom.js:26 function"},
{(const void*)w586, "germanyland.js:114 r"},
{(const void*)w810, "gallery.js:17 function"},
{(const void*)f816, "roadside.js:22 mirrorRow"},
{(const void*)f866, "shadows.js:44 carLies"},
{(const void*)f958, "blobs.js:10 outline2"},
{(const void*)w973, "figure.js:158 function"},
{(const void*)w1040, "figure.js:211 club"},
{(const void*)w1070, "figure.js:214 pad"},
{(const void*)w1071, "figure.js:214 plug"},
{(const void*)w1079, "figure.js:215 baby"},
{(const void*)f1095, "fauna.js:156 headAt"},
{(const void*)f1116, "fauna.js:196 necks"},
{(const void*)w1172, "wildkin.js:132 g"},
{(const void*)f1336, "restplace.js:84 board"},
{(const void*)w1421, "stationlocal.js:95 function"},
{(const void*)g1479, "stationlocal.js:129 function"}, {(const void*)w1479, "stationlocal.js:129 function"},
{(const void*)g1480, "stationlocal.js:130 function"}, {(const void*)w1480, "stationlocal.js:130 function"},
{(const void*)g1517, "stationlocal.js:159 function"}, {(const void*)w1517, "stationlocal.js:159 function"},
{(const void*)g1537, "stationlocal.js:173 function"}, {(const void*)w1537, "stationlocal.js:173 function"},
{(const void*)w1603, "stationwild.js:39 function"},
{(const void*)w1756, "stationrest.js:71 function"},
{(const void*)f1994, "skylight.js:46 pool"},
{(const void*)w2062, "shopwrecks.js:31 function"},
{(const void*)w2104, "roadcut.js:39 function"},
{(const void*)w2210, "roadpaint.js:85 function"},
{(const void*)f2310, "roadview.js:379 low9"},
{(const void*)f2478, "roadview.js:669 along4"}, {(const void*)w2478, "roadview.js:669 along4"},
{(const void*)w2590, "roadview.js:897 function"},
{(const void*)w2598, "roadview.js:201 function"},
{(const void*)w2618, "roadview.js:218 function"},
{(const void*)w2667, "roadview.js:329 asphaltOf"},
{(const void*)f2683, "roadview.js:689 back6"}, {(const void*)w2683, "roadview.js:689 back6"},
{(const void*)f2697, "roadview.js:775 hot3"}, {(const void*)w2697, "roadview.js:775 hot3"},
{(const void*)w2823, "nevadaview.js:136 function"},
{(const void*)f2919, "nevadaland.js:168 tiles3"},
{(const void*)f2936, "nevadacanyon.js:41 r4"},
{(const void*)f3016, "africalittles.js:106 Q6"}, {(const void*)w3016, "africalittles.js:106 Q6"},
{(const void*)w3061, "stalls.js:27 function"},
{(const void*)w3069, "stalls.js:40 function"},
{(const void*)w3105, "asiaview.js:104 function"},
{(const void*)w3132, "asiaview.js:169 function"},
{(const void*)f3183, "asiaplaces.js:49 mat5"}, {(const void*)w3183, "asiaplaces.js:49 mat5"},
{(const void*)f3313, "floridaview.js:304 at19"},
{(const void*)f3381, "floridaplaces.js:138 rider6"},
{(const void*)w3544, "mooncity.js:143 function"},
{(const void*)f3669, "moonlockview.js:71 rockRoof"},
{(const void*)f3671, "moonlockview.js:75 frame2"},
{(const void*)f3683, "moonlockview.js:95 at19"},
{(const void*)f3792, "japankit.js:164 dice5"},
{(const void*)f3902, "japantokyo.js:191 rails2"},
{(const void*)f3963, "japansights.js:18 store3"},
{(const void*)f3984, "japansights.js:59 templegate"}, {(const void*)w3984, "japansights.js:59 templegate"},
{(const void*)f4090, "coarse.js:95 foot8"},
{(const void*)w4255, "gorge.js:74 function"},
{(const void*)f4380, "portal.js:34 Q6"},
{(const void*)w4490, "sites.js:342 function"},
{(const void*)f4543, "stakes.js:11 P15"},
{(const void*)w4689, "form3.js:138 function"},
{(const void*)f4694, "form3.js:172 root"},
{(const void*)f4728, "houses.js:11 mould"},
{(const void*)f4848, "meet.js:61 disc2"},
{(const void*)f4853, "meet.js:68 P15"},
{(const void*)f5055, "solid.js:7 sideOf"},
{(const void*)w5063, "solid.js:10 function"},
{(const void*)w5136, "solid.js:69 function"},
{(const void*)w5170, "solid.js:81 function"},
{(const void*)w5329, "rear.js:31 function"},
{(const void*)f5348, "rear.js:80 blow3"},
{(const void*)w5511, "board.js:83 function"},
{(const void*)w5515, "board.js:122 function"},
{(const void*)w5640, "builder.js:47 step"},
{(const void*)w5646, "builder.js:54 sellengine"},
{(const void*)w5729, "careerroad.js:24 function"},
{(const void*)f5778, "career.js:197 makeCar"}, {(const void*)w5778, "career.js:197 makeCar"},
{(const void*)w5900, "career.js:733 function"},
{(const void*)w6109, "shopmarta.js:21 function"},
{(const void*)w6256, "shopdrive.js:40 function"},
{(const void*)w6268, "shopdrive.js:48 function"},
{(const void*)w6303, "shophome.js:57 function"},
{(const void*)w6357, "shopshed.js:26 function"},
{(const void*)w6366, "shopshed.js:123 function"},
{(const void*)w6372, "shopshed.js:128 at"},
{(const void*)w6498, "shopshed.js:272 function"},
{(const void*)w6536, "shoppaint.js:31 view"},
{(const void*)w6637, "shopacts.js:141 function"},
{(const void*)w6666, "shopvoice.js:19 function"},
{(const void*)w6742, "shopbig.js:34 fx"},
{(const void*)w6770, "shopfilm.js:52 function"},
{(const void*)w6965, "tune.js:2 at"},
{(const void*)w6973, "draw.js:15 constructor"},
{(const void*)w6991, "draw.js:75 ink"},
{(const void*)w7019, "draw.js:141 function"},
{(const void*)w7027, "draw.js:179 slim"},
{(const void*)w7074, "draw.js:252 worry"},
{(const void*)w7291, "dials2.js:329 function"},
{(const void*)w7298, "dials2.js:344 max"},
{(const void*)w7463, "dials.js:186 live"},
{(const void*)w7707, "clocks.js:71 on"},
{(const void*)w7732, "clocks.js:213 function"},
{(const void*)w7782, "clocks.js:278 depth"},
{(const void*)w7800, "clocks.js:328 function"},
{(const void*)w7824, "report.js:18 function"},
{(const void*)w7934, "motion.js:103 whirlOf"},
{(const void*)w7986, "paint.js:99 first"},
{(const void*)w8088, "traffic.js:15 sec"},
{(const void*)w8103, "traffic.js:60 slats"},
{(const void*)w8169, "traffic.js:197 nose"},
{(const void*)w8177, "traffic.js:222 back"},
{(const void*)w8181, "traffic.js:228 nose"},
{(const void*)w8197, "traffic.js:258 face"},
{(const void*)w8275, "traffic.js:401 back"},
{(const void*)w8291, "traffic.js:424 lid"},
{(const void*)w8302, "traffic.js:436 nose"},
{(const void*)w8435, "traffic.js:655 nose"},
{(const void*)w8447, "traffic.js:666 face"},
{(const void*)w8463, "eight.js:12 function"},
{(const void*)w8586, "bones.js:43 function"},
{(const void*)w8641, "carart.js:1373 make2"},
{(const void*)w8955, "icons.js:200 front"},
{(const void*)w8969, "icons.js:359 dash"},
{(const void*)w9048, "cars3.js:317 dash"},
{(const void*)w9204, "hoods.js:99 draw"},
{(const void*)w9280, "young.js:39 door"},
{(const void*)w9410, "germanykit.js:43 doyOf"},
{(const void*)w9421, "form.js:38 lineTo"},
{(const void*)w9444, "water.js:30 sill"},
{(const void*)f9476, "germanyview.js:6 Y"}, {(const void*)w9476, "germanyview.js:6 Y"},
{(const void*)w9497, "germanyview.js:81 run4"},
{(const void*)w9521, "germanyview.js:101 function"},
{(const void*)f9558, "germanydom.js:6 mat5"}, {(const void*)w9558, "germanydom.js:6 mat5"},
{(const void*)w9723, "germanystation.js:59 function"},
{(const void*)w9751, "trains.js:6 n"},
{(const void*)w9773, "alpsview.js:37 function"},
{(const void*)f9790, "alpsview.js:60 crest3"},
{(const void*)w9863, "alpsview.js:158 market"},
{(const void*)w9938, "germanysights.js:116 brickchurch"},
{(const void*)w9959, "germanysights.js:161 function"},
{(const void*)w9963, "germanysights.js:175 function"},
{(const void*)w9965, "germanysights.js:180 function"},
{(const void*)f9989, "germanyland.js:37 tr"},
{(const void*)w10253, "roadside.js:95 r"},
{(const void*)w10283, "openland.js:38 pose"},
{(const void*)w10293, "townfolk.js:30 townOf"},
{(const void*)w10478, "roadhorn.js:68 function"},
{(const void*)w10489, "roadfast.js:12 in"},
{(const void*)w10542, "roadyard.js:22 tarmac"},
{(const void*)w10558, "roadyard.js:73 ask"},
{(const void*)w10681, "roadhand.js:42 halt"},
{(const void*)w10753, "roadpast.js:23 clear"},
{(const void*)w10757, "roadpast.js:56 ask"},
{(const void*)w10782, "traffic.js:22 usual"},
{(const void*)w10972, "roadage.js:168 way"},
{(const void*)w10994, "figure.js:14 pocket"},
{(const void*)w11014, "figure.js:34 bend"},
{(const void*)w11037, "figure.js:58 partner"},
{(const void*)w11084, "figure.js:105 tree"},
{(const void*)w11126, "fauna.js:14 P5"},
{(const void*)w11165, "roadbeasts.js:5 P7"},
{(const void*)w11190, "stationroom.js:5 ease4"},
{(const void*)w11336, "roadstop.js:189 function"},
{(const void*)w11366, "stationlocal.js:27 function"},
{(const void*)w11373, "stationlocal.js:36 function"},
{(const void*)w11402, "stationmoonrest.js:7 group4"},
{(const void*)g11423, "stationplays.js:84 function"}, {(const void*)w11423, "stationplays.js:84 function"},
{(const void*)w11535, "stationlife.js:72 now"},
{(const void*)w11722, "stationlife.js:263 balls"},
{(const void*)w11740, "stationlife.js:267 siren"},
{(const void*)w11876, "shopthings.js:1 tins"},
{(const void*)w11892, "cloudpaint.js:24 dice3"},
{(const void*)w11907, "cloudpaint.js:110 cb"},
{(const void*)w11908, "cloudpaint.js:113 calm"},
{(const void*)w11985, "clouds.js:175 function"},
{(const void*)w12052, "wild.js:13 when"},
{(const void*)w12066, "wild.js:39 launch"},
{(const void*)w12090, "wild.js:80 draw"},
{(const void*)w12115, "wild.js:128 beat"},
{(const void*)w12118, "wild.js:134 shelter"},
{(const void*)w12123, "wild.js:139 function"},
{(const void*)w12187, "weatherview.js:138 front"},
{(const void*)w12193, "weatherview.js:153 more"},
{(const void*)w12288, "shopthings.js:128 function"},
{(const void*)w12328, "shopwrecks.js:71 warbird"},
{(const void*)w12555, "roadview.js:166 landOf"},
{(const void*)f12622, "alpssights.js:91 at19"},
{(const void*)w12639, "alpsvillage.js:6 r"},
{(const void*)w12683, "alpsvillage.js:80 squares2"},
{(const void*)w12687, "alpsvillage.js:83 snow"},
{(const void*)w12691, "alpsland.js:5 vineyards"},
{(const void*)w12693, "alpsland.js:9 crag"},
{(const void*)w12768, "alpsregions.js:53 function"},
{(const void*)w12952, "nevadaview.js:241 truckstop"},
{(const void*)w13007, "nevadaview.js:303 wagons"},
{(const void*)f13021, "nevadaview.js:350 mat5"},
{(const void*)w13022, "nevadaview.js:351 function"},
{(const void*)w13058, "nevadaland.js:30 tamarisk"},
{(const void*)w13254, "nevadasights.js:117 shorehouses"},
{(const void*)w13266, "nevadasights.js:133 openpit"},
{(const void*)w13380, "nevadalittles.js:104 lakeanglers"},
{(const void*)w13468, "nevadacity.js:15 pool2"},
{(const void*)w13474, "nevadacity.js:47 irontower"},
{(const void*)w13476, "nevadacity.js:51 function"},
{(const void*)w13480, "nevadacity.js:51 function"},
{(const void*)w13561, "africaplants.js:23 maize"},
{(const void*)w13598, "africaplants.js:35 aloe"},
{(const void*)w13635, "africalittles.js:34 giraffes"},
{(const void*)w13767, "africaview.js:48 church"},
{(const void*)w13801, "africaview.js:79 shipwreck"},
{(const void*)w13886, "africamarket.js:31 function"},
{(const void*)w13913, "africamarket.js:75 goatmarket"},
{(const void*)f13959, "asiaview.js:49 put7"},
{(const void*)w14006, "asiaview.js:220 plant4"},
{(const void*)w14058, "asiaview.js:333 function"},
{(const void*)w14089, "asiaview.js:385 buffalojam"},
{(const void*)w14100, "asiaview.js:404 netmenders"},
{(const void*)w14192, "asiaplaces.js:199 function"},
{(const void*)w14209, "asiaplaces.js:221 lanternshop"},
{(const void*)w14287, "africaplaces.js:146 function"},
{(const void*)w14312, "africaplaces.js:176 coralruins"},
{(const void*)w14431, "asiabazaar.js:9 buyers2"},
{(const void*)w14506, "asia.js:7 N32"},
{(const void*)w14564, "floridaview.js:17 tint"},
{(const void*)w14575, "floridaview.js:30 coco"},
{(const void*)f14647, "floridaview.js:198 r4"},
{(const void*)w14681, "floridaview.js:240 function"},
{(const void*)w14748, "floridaplaces.js:7 P04"},
{(const void*)w14757, "floridaplaces.js:14 glass2"},
{(const void*)w14812, "floridaplaces.js:179 posthouses"},
{(const void*)w14835, "floridaplaces.js:206 firetower"},
{(const void*)f14956, "floridacity.js:48 r4"},
{(const void*)w15016, "florida.js:99 function"},
{(const void*)w15192, "moontown.js:93 painter"},
{(const void*)w15380, "mooncars.js:4 add6"},
{(const void*)w15426, "dreamview.js:23 function"},
{(const void*)f15444, "dreamview.js:111 H7"},
{(const void*)w15501, "dream.js:34 species"},
{(const void*)w15550, "japankit.js:73 torii"},
{(const void*)w15673, "japansights.js:23 function"},
{(const void*)w15674, "japansights.js:26 face4"},
{(const void*)f15693, "japanplaces.js:33 yy"},
{(const void*)w15746, "japanplaces.js:80 footbath"},
{(const void*)w15793, "japanlittles.js:40 spa"},
{(const void*)w15856, "japanlittles.js:109 rickshaw"},
{(const void*)w15894, "japanlittles.js:147 kamakura"},
{(const void*)w15989, "track.js:32 at"},
{(const void*)f15996, "track.js:44 f3"},
{(const void*)w16026, "stamps.js:22 run9"},
{(const void*)w16049, "stamps.js:44 function"},
{(const void*)w16068, "stamps.js:78 function"},
{(const void*)f16168, "roofs.js:75 h4"},
{(const void*)f16255, "fans.js:25 h4"},
{(const void*)w16314, "sites.js:88 washing"},
{(const void*)w16337, "sites.js:122 function"},
{(const void*)w16600, "moon.js:112 function"},
{(const void*)w16651, "moon.js:152 tube"},
{(const void*)w16719, "moon.js:170 isle"},
{(const void*)w16757, "moon.js:224 F6"},
{(const void*)w16780, "form3.js:9 span22"},
{(const void*)w16904, "lines.js:15 quad"},
{(const void*)f17012, "scene.js:164 deep4"},
{(const void*)f17016, "scene.js:172 one11"},
{(const void*)f17320, "sky.js:74 up6"},
{(const void*)w17348, "pen.js:38 function"},
{(const void*)w17376, "out.js:6 add10"},
{(const void*)w17491, "mirror.js:44 full"},
{(const void*)w17521, "herd.js:10 sheet"},
{(const void*)w17530, "herd.js:24 function"},
{(const void*)w17577, "moonview.js:85 white"},
{(const void*)w17602, "yard.js:20 bays"},
{(const void*)w17615, "sunmap.js:9 look"},
{(const void*)w17674, "fall.js:8 function"},
{(const void*)f17691, "rear.js:13 bare6"},
{(const void*)w17707, "hall.js:9 function"},
{(const void*)w17796, "view.js:123 function"},
{(const void*)w17797, "view.js:124 function"},
{(const void*)w17850, "cab.js:26 health"},
{(const void*)w17894, "glass.js:17 cell"},
{(const void*)w17979, "scene.js:146 can"},
{(const void*)f18076, "scene.js:543 face7"},
{(const void*)w18130, "crash.js:18 follow"},
{(const void*)w18235, "strip.js:41 map"},
{(const void*)w18340, "garage.js:58 function"},
{(const void*)w18351, "garage.js:72 done2"},
{(const void*)w18397, "link.js:12 num5"},
{(const void*)w18432, "wheel.js:9 ease14"},
{(const void*)w18509, "eveningroad.js:14 not"},
{(const void*)w18584, "crowd.js:67 function"},
{(const void*)w18677, "surroundlife.js:7 hours"},
{(const void*)w18740, "surroundlife.js:72 function"},
{(const void*)w18853, "surroundlife.js:192 function"},
{(const void*)w18867, "surroundlife.js:200 function"},
{(const void*)w18948, "surround.js:80 function"},
{(const void*)w18989, "surround.js:123 function"},
{(const void*)w19081, "surround.js:224 function"},
{(const void*)w19144, "station.js:47 function"},
{(const void*)g19291, "announcer.js:54 load"}, {(const void*)w19291, "announcer.js:54 load"},
{(const void*)w19311, "announcer.js:70 function"},
{(const void*)w19486, "venue.js:66 grade"},
{(const void*)w19569, "venue.js:174 bk"},
{(const void*)w19579, "board.js:11 mile"},
{(const void*)w19630, "roaddock.js:33 function"},
{(const void*)w19838, "tour.js:170 function"},
{(const void*)w19870, "tour.js:251 function"},
{(const void*)w20195, "story.js:115 tease"},
{(const void*)w20270, "story.js:253 lines"},
{(const void*)w20328, "story.js:347 then"},
{(const void*)w20342, "story.js:367 lines"},
{(const void*)w20360, "story.js:402 then"},
{(const void*)w20440, "careerroad.js:16 courseIn"},
{(const void*)w20483, "career.js:168 edgeOf4"},
{(const void*)w20502, "career.js:208 odoCurve"},
{(const void*)w20524, "career.js:242 expected"},
{(const void*)w20564, "career.js:317 told4"},
{(const void*)w20699, "career.js:505 ok"},
{(const void*)w20706, "career.js:548 cash"},
{(const void*)w20745, "career.js:574 tyres"},
{(const void*)w20920, "career.js:1007 function"},
{(const void*)w20992, "career.js:1044 function"},
{(const void*)w21022, "career.js:1056 function"},
{(const void*)w21141, "shoprudy.js:64 function"},
{(const void*)w21212, "shopmarta.js:38 function"},
{(const void*)w21242, "shopway.js:24 until"},
{(const void*)w21291, "shopunder.js:23 function"},
{(const void*)w21427, "shopollie.js:184 function"},
{(const void*)w21471, "shophome.js:1 weeks"},
{(const void*)w21472, "shopdrive.js:1 DIM"},
{(const void*)w21521, "shopdrive.js:67 function"},
{(const void*)f21566, "shophome.js:77 dim15"},
{(const void*)w21660, "shophome.js:146 function"},
{(const void*)w21705, "shopshed.js:58 function"},
{(const void*)w21781, "shopshed.js:177 function"},
{(const void*)w21914, "shoplife.js:40 function"},
{(const void*)w21927, "shoplife.js:45 at"},
{(const void*)w21932, "shoplife.js:46 function"},
{(const void*)w22171, "shopview.js:31 function"},
{(const void*)w22226, "shopdeal.js:58 spot5"},
{(const void*)w22240, "shopdeal.js:104 function"},
{(const void*)w22268, "shopbig.js:60 function"},
{(const void*)w22338, "firstplaces.js:55 function"},
{(const void*)w22390, "firstplaces.js:142 box"},
{(const void*)w22408, "firstevening.js:7 rng8"},
{(const void*)w22542, "tin.js:44 begin"},
{(const void*)w22577, "tin.js:103 block"},
{(const void*)w22610, "lastweek.js:54 function"},
{(const void*)w22628, "lastweek.js:80 draw"},
{(const void*)w22744, "weekcard.js:128 back"},
{(const void*)w22764, "weekcard.js:142 back"},
{(const void*)w22784, "weekcard.js:151 function"},
{(const void*)w22791, "weekcard.js:157 function"},
{(const void*)w22800, "weekcard.js:169 van"},
{(const void*)w22874, "storyart.js:18 LOOK9"},
{(const void*)f22877, "storyart.js:21 ridge9"},
{(const void*)w22958, "storyart.js:93 function"},
{(const void*)w23224, "storyart.js:214 function"},
{(const void*)w23301, "storyart.js:274 function"},
{(const void*)w23344, "roadpages.js:27 function"},
{(const void*)w23518, "careerview.js:72 function"},
{(const void*)w23605, "careerview.js:173 function"},
{(const void*)w23626, "careerview.js:194 function"},
{(const void*)w23695, "careerview.js:264 function"},
{(const void*)w23727, "storyvoice.js:20 say"},
{(const void*)w23808, "main.js:221 over24"},
{(const void*)w23834, "main.js:266 function"},
{(const void*)w24004, "main.js:413 function"},
{(const void*)w24005, "main.js:413 function"},
{(const void*)w24025, "main.js:428 function"},
{(const void*)w24054, "main.js:448 function"},
{(const void*)w24130, "main.js:516 function"},
{(const void*)w24208, "main.js:561 fuelTo"},
{(const void*)w24231, "main.js:603 open9"},
{(const void*)w24261, "main.js:630 across3"},
{(const void*)w24378, "makerwork.js:4 wake6"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
