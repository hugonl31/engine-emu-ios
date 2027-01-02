#include "game.hpp"
// ring7 19873
Value f201(Value S44_10098, Value m3_10099) { Globals& G = *now_; 
Value q2_10100 = (less(m3_10099, Value(1.0), 1) ? ({ const Value t2809[] = {S44_10098, m3_10099}; call(G.fine_643, undefined, t2809, uint32_t(2)); }) : S44_10098); double e_10101 = (num(lengthOf(q2_10100, SITE(1349))) - 1.0); Value l_10102 = ({ const Value t2810 = q2_10100; ({ const Value t2811[] = {Value(function(w202, "", 2, {q2_10100, Value(e_10101)}, 2))}; invoke(t2810, NM(16), SITE(1350), t2811, uint32_t(1)); }); });
return l_10102;
}
// drawCar 24049
Value f301(Value ctx_10777, Value i_10778, Value x_10779, Value y_10780, Value k_10781, Value o_10782) { Globals& G = *now_; if (missing(o_10782)) o_10782 = Value(object()); 
Value a2_10783 = element(G.ART2_708, i_10778); Value d_10784 = element(G.D_685, i_10778);
if (!truthy(a2_10783)) {
return undefined;
}
Value p_10785 = f282(i_10778); Value dir_10786 = ({ const Value t4003 = get(o_10782, NM(370), SITE(2096)); truthy(t4003) ? t4003 : Value(1.0); }); double px3_10787 = (num(lengthOf(a2_10783, SITE(2097))) * num(k_10781)); bool auto3_10788 = (looseEqual(get(o_10782, NM(371), SITE(2098)), null) || equal(get(o_10782, NM(371), SITE(2099)), TX(307))); double size2_10789 = (truthy(get(a2_10783, NM(137), SITE(2100))) ? (px3_10787 * 1.8) : px3_10787); Value lv_10790 = (auto3_10788 ? Value(((size2_10789 < 28.0) ? 0.0 : ((size2_10789 < 230.0) ? 1.0 : 2.0))) : get(o_10782, NM(371), SITE(2101))); double fin_10791 = (auto3_10788 ? Jmin(1.0, Jmax(0.0, ((size2_10789 - 28.0) / 20.0))) : 1.0); double fin2_10792 = (auto3_10788 ? Jmin(1.0, Jmax(0.0, ((size2_10789 - 230.0) / 60.0))) : 1.0);
bool bare6_10793 = equal(get(o_10782, NM(204), SITE(2102)), TX(308)); Value P15_10794 = (truthy(({ const Value t4004 = get(o_10782, NM(193), SITE(2104)); !truthy(t4004) ? t4004 : Value(!bare6_10793); })) ? get(o_10782, NM(193), SITE(2103)) : null); Value tone3_10795 = ({ const Value t4005 = get(o_10782, NM(372), SITE(2105)); truthy(t4005) ? t4005 : Value(function(w302, "", 1, {}, 2)); }); Value ink2_10796 = ({ const Value t4006 = get(o_10782, NM(49), SITE(2106)); truthy(t4006) ? t4006 : G.INK_679; }); Value fill_10797 = (truthy(P15_10794) ? ({ const Value t4007[] = {get(P15_10794, NM(186), SITE(2107))}; call(tone3_10795, undefined, t4007, uint32_t(1)); }) : ({ const Value t4009 = get(o_10782, NM(204), SITE(2108)); truthy(t4009) ? t4009 : (truthy(get(o_10782, NM(373), SITE(2110))) ? ({ const Value t4008[] = {G.FILL_680, get(o_10782, NM(373), SITE(2109)), Value(0.3)}; call(G.mix4_712, undefined, t4008, uint32_t(3)); }) : G.FILL_680); })); Value lum2_10798 = (truthy(P15_10794) ? ({ const Value t4010[] = {get(P15_10794, NM(186), SITE(2111))}; call(G.lumOf_722, undefined, t4010, uint32_t(1)); }) : Value(0.0)); Value sun_10799 = (truthy(P15_10794) ? ({ const Value t4011[] = {TX(309)}; call(tone3_10795, undefined, t4011, uint32_t(1)); }) : TX(309)); Value pale2_10800 = (truthy(P15_10794) ? ({ const Value t4012[] = {G.INK_679}; call(tone3_10795, undefined, t4012, uint32_t(1)); }) : ink2_10796); bool tiny_10801 = (!truthy(lv_10790) && (px3_10787 < 26.0)); double W9_10802 = (truthy(get(o_10782, NM(233), SITE(2113))) ? 0.85 : (auto3_10788 ? (equal(lv_10790, Value(2.0)) ? (1.2 + (0.3 * fin2_10792)) : Jmax((tiny_10801 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_10783, NM(137), SITE(2112))) ? (px3_10787 * 1.3) : px3_10787) - 34.0) / 80.0))))) : (equal(lv_10790, Value(2.0)) ? 1.5 : (truthy(lv_10790) ? Jmax(0.95, Jmin(1.2, (px3_10787 / 85.0))) : Jmax((tiny_10801 ? 0.6 : 0.7), Jmin(1.1, (px3_10787 / 55.0))))))); double u_10803 = (num(k_10781) / 100.0); Value roll6_10804 = ({ const Value t4013 = get(o_10782, NM(374), SITE(2114)); truthy(t4013) ? t4013 : Value(0.0); });
(void)({ const Value t4014 = ctx_10777; invoke(t4014, NM(35), SITE(2115), nullptr, uint32_t(0)); });
(void)({ const Value t4015 = ctx_10777; const Value t4017 = get(t4015, NM(30), SITE(2116)); const double t4018 = (num(t4017) * num(({ const Value t4019 = get(o_10782, NM(375), SITE(2117)); !t4019.none() ? t4019 : Value(1.0); }))); set(t4015, NM(30), Value(t4018), SITE(2118)); t4018; });
(void)({ const Value t4020 = ctx_10777; ({ const Value t4021[] = {x_10779, y_10780}; invoke(t4020, NM(187), SITE(2119), t4021, uint32_t(2)); }); });
(void)({ const Value t4022 = ctx_10777; ({ const Value t4023[] = {Value((num(dir_10786) * u_10803)), Value((-u_10803))}; invoke(t4022, NM(188), SITE(2120), t4023, uint32_t(2)); }); });
if (truthy(get(o_10782, NM(376), SITE(2121)))) {
{
double h4_10849 = (num(get(element(get(a2_10783, NM(236), SITE(2122)), 0.0), NM(61), SITE(2123))) * 100.0);
(void)({ const Value t4024 = ctx_10777; ({ const Value t4025[] = {Value(0.0), Value(h4_10849)}; invoke(t4024, NM(187), SITE(2124), t4025, uint32_t(2)); }); });
(void)({ const Value t4026 = ctx_10777; ({ const Value t4027[] = {get(o_10782, NM(376), SITE(2125))}; invoke(t4026, NM(279), SITE(2126), t4027, uint32_t(1)); }); });
(void)({ const Value t4028 = ctx_10777; ({ const Value t4029[] = {Value(0.0), Value((-h4_10849))}; invoke(t4028, NM(187), SITE(2127), t4029, uint32_t(2)); }); });
}
}
(void)({ const Value t4031 = ({ const Value t4030 = TX(225); set(ctx_10777, NM(325), t4030, SITE(2128)); t4030; }); set(ctx_10777, NM(303), t4031, SITE(2129)); t4031; });
Value base11_10805 = get(ctx_10777, NM(30), SITE(2130));
const Value t4034 = listOf(({ const Value t4033 = get(d_10784, NM(189), SITE(2131)); truthy(t4033) ? t4033 : listed({get(d_10784, NM(227), SITE(2132)), ({ const Value t4032[] = {i_10778}; call(G.lowOf_718, undefined, t4032, uint32_t(1)); })}); })); Value topL_10808 = element(t4034, 0.0); Value footL_10809 = element(t4034, 1.0); Value edge8_10810 = ((!truthy(P15_10794) || bare6_10793) ? ink2_10796 : ({ const Value t4035 = Value(function(w305, "", 0, {ctx_10777, topL_10808, footL_10809, fill_10797, pale2_10800, lum2_10798}, 2)); call(t4035, undefined, nullptr, uint32_t(0)); }));
Value roof6_10811 = (truthy(({ const Value t4039 = ({ const Value t4038 = ({ const Value t4037 = P15_10794; !truthy(t4037) ? t4037 : get(P15_10794, NM(13), SITE(2134)); }); !truthy(t4038) ? t4038 : Value(!truthy(get(P15_10794, NM(377), SITE(2135)))); }); !truthy(t4039) ? t4039 : Value(!bare6_10793); })) ? ({ const Value t4036[] = {get(P15_10794, NM(13), SITE(2133))}; call(tone3_10795, undefined, t4036, uint32_t(1)); }) : fill_10797); Value lit8_10812 = ((!truthy(P15_10794) || bare6_10793) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof6_10811, sun_10799, Value(0.0)})}));
if (truthy(({ const Value t4041 = ({ const Value t4040 = lengthOf(lit8_10812, SITE(2136)); !truthy(t4040) ? t4040 : get(o_10782, NM(66), SITE(2137)); }); !truthy(t4041) ? t4041 : Value(less(get(get(o_10782, NM(66), SITE(2138)), NM(152), SITE(2139)), Value(0.03), 1)); }))) {
(void)({ const Value t4042 = lit8_10812; ({ const Value t4043[] = {listed({Value((num(get(get(o_10782, NM(66), SITE(2140)), NM(7), SITE(2141))) * num(dir_10786))), get(get(o_10782, NM(66), SITE(2142)), NM(8), SITE(2143)), get(get(o_10782, NM(66), SITE(2144)), NM(152), SITE(2145)), roof6_10811, get(get(o_10782, NM(66), SITE(2146)), NM(186), SITE(2147)), Value(1.0)})}; invoke(t4042, NM(2), SITE(2148), t4043, uint32_t(1)); }); });
}


Value rgb12_10815 = ({ const Value t4048 = ({ const Value t4046 = ({ const Value t4044 = sun_10799; ({ const Value t4045[] = {regex(TX(310), "gi")}; invoke(t4044, NM(309), SITE(2149), t4045, uint32_t(1)); }); }); ({ const Value t4047[] = {Value(function(w310, "", 1, {}, 2))}; invoke(t4046, NM(16), SITE(2150), t4047, uint32_t(1)); }); }); ({ const Value t4049[] = {TX(1)}; invoke(t4048, NM(17), SITE(2151), t4049, uint32_t(1)); }); }); Value grey2_10816 = (truthy(P15_10794) ? ({ const Value t4050[] = {TX(311)}; call(tone3_10795, undefined, t4050, uint32_t(1)); }) : ink2_10796); Value rubber2_10817 = (!truthy(P15_10794) ? ink2_10796 : Value(function(w311, "", 1, {ctx_10777, tone3_10795}, 2)));










Value open11_10829 = ({ const Value t4051 = get(d_10784, NM(378), SITE(2152)); truthy(t4051) ? t4051 : Value(equal(i_10778, Value(44.0))); }); Value holes2_10830 = (truthy(({ const Value t4053 = open11_10829; !truthy(t4053) ? t4053 : get(p_10785, NM(228), SITE(2154)); })) ? ({ const Value t4052[] = {TX(312)}; construct(global(NM(274), SITE(2153)), t4052, uint32_t(1)); }) : null);
if (truthy(holes2_10830)) {
(void)({ const Value t4054 = holes2_10830; ({ const Value t4055[] = {get(p_10785, NM(228), SITE(2155))}; invoke(t4054, NM(379), SITE(2156), t4055, uint32_t(1)); }); });
}

if (!equal(ctx_10777, G.onto_688)) {
{
(void)(G.onto_688 = ctx_10777);
(G.canvas_689 = (G.canvas_689 + 1.0));
}
}
Value night11_10832 = ({ Value t4057 = (truthy(P15_10794) ? ({ const Value t4056[] = {TX(313)}; call(tone3_10795, undefined, t4056, uint32_t(1)); }) : TX(2)); add(t4057, Value(G.canvas_689)); }); Value inked2_10834 = (truthy(P15_10794) ? grey2_10816 : ink2_10796);

Value lean6_10836 = ({ Value t4061 = ({ const Value t4058 = get(o_10782, NM(380), SITE(2157)); truthy(t4058) ? t4058 : Value(0.0); }); add(t4061, Value(({ Value t4060 = get(a2_10783, NM(244), SITE(2158)); (num(t4060) * (1.0 - num(({ const Value t4059 = get(o_10782, NM(381), SITE(2159)); truthy(t4059) ? t4059 : Value(0.0); })))); }))); });





Value wheel6_10844 = Value(function(w351, "wheel6", 2, {o_10782, ctx_10777, roll6_10804, dir_10786, p_10785, lv_10790, Value(W9_10802), Value(u_10803), base11_10805, P15_10794, rubber2_10817, ink2_10796, tone3_10795, Value(fin2_10792), a2_10783, Value(bare6_10793), Value(tiny_10801)}, 2));

if (({ Value t4062 = get(o_10782, NM(382), SITE(2160)); !equal(t4062, ({ 0.0; undefined; })); })) {
{
(void)({ Value t4064 = ({ Value t4063 = get(a2_10783, NM(236), SITE(2161)); element(t4063, get(o_10782, NM(382), SITE(2162))); }); f351(t4064, get(o_10782, NM(382), SITE(2163)), o_10782, ctx_10777, roll6_10804, dir_10786, p_10785, lv_10790, W9_10802, u_10803, base11_10805, P15_10794, rubber2_10817, ink2_10796, tone3_10795, fin2_10792, a2_10783, bare6_10793, tiny_10801); });
(void)({ const Value t4065 = ctx_10777; invoke(t4065, NM(40), SITE(2164), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t4066 = ctx_10777; invoke(t4066, NM(35), SITE(2165), nullptr, uint32_t(0)); });
(void)f329(o_10782, ctx_10777, lean6_10836, a2_10783, d_10784);
(void)f319(get(p_10785, NM(158), SITE(2166)), (W9_10802 * 0.8), 0.6, undefined, P15_10794, fill_10797, base11_10805, ctx_10777, o_10782, lv_10790, d_10784, edge8_10810, grey2_10816, ink2_10796, u_10803, sun_10799, lum2_10798, topL_10808, footL_10809, rgb12_10815);
(void)({ Value t4067 = get(p_10785, NM(383), SITE(2167)); f304(t4067, (bare6_10793 ? null : G.VOID_683), undefined, undefined, base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803); });
(void)f328(get(p_10785, NM(384), SITE(2168)), lv_10790, tiny_10801, o_10782, fin2_10792, fin_10791, bare6_10793, W9_10802, ink2_10796, ctx_10777, P15_10794, fill_10797, base11_10805, d_10784, tone3_10795, p_10785, inked2_10834, u_10803, grey2_10816, edge8_10810, sun_10799, lum2_10798, topL_10808, footL_10809, rgb12_10815, night11_10832);
(void)({ const Value t4068 = ctx_10777; invoke(t4068, NM(40), SITE(2169), nullptr, uint32_t(0)); });
if (truthy(({ const Value t4069 = lv_10790; !truthy(t4069) ? t4069 : P15_10794; }))) {
for (Walk t4070(get(p_10785, NM(308), SITE(2170))); t4070.next();) { Value q2_11156 = t4070.now();
(void)f234(ctx_10777, q2_11156, base11_10805, tone3_10795, !!truthy(get(o_10782, NM(233), SITE(2171))));
}
} else {
if (truthy(lv_10790)) {
for (Walk t4071(get(p_10785, NM(308), SITE(2172))); t4071.next();) { Value q2_11157 = t4071.now();
{
(void)({ const Value t4072 = base11_10805; set(ctx_10777, NM(30), t4072, SITE(2173)); t4072; });
(void)({ const Value t4073 = fill_10797; set(ctx_10777, NM(289), t4073, SITE(2174)); t4073; });
(void)({ const double t4074 = (2.0 * num(get(q2_11157, NM(61), SITE(2175)))); set(ctx_10777, NM(290), Value(t4074), SITE(2176)); t4074; });
(void)({ const Value t4075 = ctx_10777; invoke(t4075, NM(119), SITE(2177), nullptr, uint32_t(0)); });
(void)({ const Value t4076 = get(q2_11157, NM(117), SITE(2178)); ({ const Value t4077[] = {Value(function(w355, "", 2, {ctx_10777}, 2))}; invoke(t4076, NM(21), SITE(2179), t4077, uint32_t(1)); }); });
(void)({ const Value t4078 = ctx_10777; invoke(t4078, NM(291), SITE(2180), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_10784, NM(177), SITE(2181)), TX(120))) {
{
(void)({ Value t4079 = get(p_10785, NM(353), SITE(2182)); f304(t4079, (bare6_10793 ? null : G.VOID_683), undefined, undefined, base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803); });
(void)f353(a2_10783, wheel6_10844, P15_10794, lv_10790, d_10784, o_10782, ctx_10777, base11_10805, fin_10791);
}
}
(void)({ const Value t4080 = ctx_10777; invoke(t4080, NM(35), SITE(2183), nullptr, uint32_t(0)); });
(void)f329(o_10782, ctx_10777, lean6_10836, a2_10783, d_10784);
if (!tiny_10801) {
(void)f319(get(p_10785, NM(58), SITE(2184)), (W9_10802 * 0.9), 0.8, undefined, P15_10794, fill_10797, base11_10805, ctx_10777, o_10782, lv_10790, d_10784, edge8_10810, grey2_10816, ink2_10796, u_10803, sun_10799, lum2_10798, topL_10808, footL_10809, rgb12_10815);
}
(void)f328(get(p_10785, NM(385), SITE(2185)), lv_10790, tiny_10801, o_10782, fin2_10792, fin_10791, bare6_10793, W9_10802, ink2_10796, ctx_10777, P15_10794, fill_10797, base11_10805, d_10784, tone3_10795, p_10785, inked2_10834, u_10803, grey2_10816, edge8_10810, sun_10799, lum2_10798, topL_10808, footL_10809, rgb12_10815, night11_10832);
(void)({ const Value t4081 = ctx_10777; invoke(t4081, NM(40), SITE(2186), nullptr, uint32_t(0)); });
(void)({ const Value t4082 = ctx_10777; invoke(t4082, NM(35), SITE(2187), nullptr, uint32_t(0)); });
(void)f329(o_10782, ctx_10777, lean6_10836, a2_10783, d_10784);
if (truthy(({ const Value t4083 = get(p_10785, NM(386), SITE(2188)); !truthy(t4083) ? t4083 : lv_10790; }))) {
(void)f304(get(p_10785, NM(386), SITE(2189)), null, Value((W9_10802 * 0.9)), Value((0.75 * fin_10791)), base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803);
}
(void)f324(undefined, o_10782, p_10785, tone3_10795, d_10784, base11_10805, ctx_10777, tiny_10801, ink2_10796, grey2_10816, u_10803, lv_10790, P15_10794, rgb12_10815);
if (truthy(({ const Value t4084 = holes2_10830; !truthy(t4084) ? t4084 : P15_10794; }))) {
{
(void)({ const Value t4085 = ctx_10777; invoke(t4085, NM(35), SITE(2190), nullptr, uint32_t(0)); });
(void)({ const Value t4086 = ctx_10777; ({ const Value t4087[] = {holes2_10830, TX(194)}; invoke(t4086, NM(121), SITE(2191), t4087, uint32_t(2)); }); });
}
}
(void)({ Value t4088 = get(p_10785, NM(143), SITE(2192)); f304(t4088, fill_10797, Value((truthy(P15_10794) ? 0.0 : W9_10802)), undefined, base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803); });
if (truthy(P15_10794)) {
(void)f316(get(p_10785, NM(143), SITE(2193)), Value(1.0), P15_10794, d_10784, ctx_10777, base11_10805, tone3_10795, p_10785, lv_10790, o_10782, px3_10787, a2_10783, i_10778, lit8_10812, topL_10808, footL_10809, lum2_10798, rgb12_10815, sun_10799);
}
(void)({ Value t4089 = get(p_10785, NM(65), SITE(2194)); Value t4090 = G.GLASS_681; f304(t4089, t4090, Value((truthy(lv_10790) ? (W9_10802 * 0.7) : 0.0)), Value((0.7 * fin_10791)), base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803); });
if (truthy(({ const Value t4091 = get(p_10785, NM(312), SITE(2195)); !truthy(t4091) ? t4091 : lv_10790; }))) {
{
(void)({ Value t4093 = get(p_10785, NM(312), SITE(2196)); f304(t4093, (truthy(P15_10794) ? ({ const Value t4092[] = {TX(314)}; call(tone3_10795, undefined, t4092, uint32_t(1)); }) : fill_10797), Value((W9_10802 * 0.6)), Value((0.6 * fin_10791)), base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803); });
if (truthy(({ const Value t4094 = P15_10794; !truthy(t4094) ? t4094 : get(o_10782, NM(233), SITE(2197)); }))) {
{
for (Walk t4095(get(p_10785, NM(354), SITE(2198))); t4095.next();) { Value q2_11160 = t4095.now();
if ((({ Value t4096 = element(get(q2_11160, NM(8), SITE(2199)), 1.0); (num(t4096) - num(element(get(q2_11160, NM(8), SITE(2200)), 0.0))); }) > 1.5)) {
(void)f233(ctx_10777, q2_11160, base11_10805, tone3_10795);
}
}
}
}
}
}
if (truthy(lv_10790)) {
for (Walk t4097(get(p_10785, NM(63), SITE(2201))); t4097.next();) { Value q2_11161 = t4097.now();
if (truthy(P15_10794)) { (void)f232(ctx_10777, q2_11161, base11_10805, tone3_10795, !!truthy(get(o_10782, NM(233), SITE(2202))));
 } else { (void)f304(get(q2_11161, NM(124), SITE(2203)), fill_10797, Value((W9_10802 * 0.6)), Value((0.6 * fin_10791)), base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803);
 }
}
}
if (truthy(({ const Value t4098 = holes2_10830; !truthy(t4098) ? t4098 : P15_10794; }))) {
(void)({ const Value t4099 = ctx_10777; invoke(t4099, NM(40), SITE(2204), nullptr, uint32_t(0)); });
}
(void)f325(get(p_10785, NM(228), SITE(2205)), open11_10829, P15_10794, ctx_10777, d_10784, rgb12_10815, base11_10805, tone3_10795, lv_10790, W9_10802, edge8_10810, o_10782, p_10785, i_10778, fin2_10792, a2_10783, u_10803, grey2_10816, ink2_10796);
if (truthy(({ const Value t4100 = get(p_10785, NM(387), SITE(2206)); !truthy(t4100) ? t4100 : lv_10790; }))) {
(void)({ Value t4102 = get(p_10785, NM(387), SITE(2207)); f304(t4102, (truthy(P15_10794) ? ({ const Value t4101[] = {TX(315)}; call(tone3_10795, undefined, t4101, uint32_t(1)); }) : G.GLASS_681), Value((W9_10802 * 0.5)), Value((0.3 * fin_10791)), base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803); });
}
if (truthy(get(p_10785, NM(356), SITE(2208)))) {
for (Walk t4103(get(p_10785, NM(356), SITE(2209))); t4103.next();) { Value q2_11162 = t4103.now();
{
if (truthy(P15_10794)) {
(void)f221(ctx_10777, q2_11162, base11_10805, rgb12_10815, !!truthy(get(o_10782, NM(233), SITE(2210))));
} else {
if (!equal(get(q2_11162, NM(83), SITE(2211)), TX(212))) {
(void)({ Value t4104 = get(q2_11162, NM(124), SITE(2212)); f304(t4104, G.GLASS_681, undefined, undefined, base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803); });
}
}
}
}
}
if (truthy(({ const Value t4105 = lv_10790; !truthy(t4105) ? t4105 : P15_10794; }))) {
{
Value L5_11163 = (truthy(get(o_10782, NM(233), SITE(2214))) ? get(p_10785, NM(233), SITE(2213)) : p_10785);
if (truthy(get(o_10782, NM(233), SITE(2215)))) {
{
(void)({ const Value t4106 = get(L5_11163, NM(357), SITE(2216)); ({ const Value t4107[] = {Value(function(w356, "", 1, {ctx_10777, rgb12_10815, base11_10805, Value(fin2_10792), Value(u_10803)}, 2))}; invoke(t4106, NM(21), SITE(2217), t4107, uint32_t(1)); }); });
(void)({ const Value t4108 = get(L5_11163, NM(196), SITE(2218)); ({ const Value t4109[] = {Value(function(w357, "", 1, {ctx_10777, rgb12_10815, base11_10805, Value(fin2_10792), Value(u_10803)}, 2))}; invoke(t4108, NM(21), SITE(2219), t4109, uint32_t(1)); }); });
if (truthy(get(L5_11163, NM(360), SITE(2220)))) {
{
(void)({ const double t4110 = (num(base11_10805) * fin2_10792); set(ctx_10777, NM(30), Value(t4110), SITE(2221)); t4110; });
(void)({ const Value t4112 = ({ const Value t4111[] = {TX(316)}; call(tone3_10795, undefined, t4111, uint32_t(1)); }); set(ctx_10777, NM(27), t4112, SITE(2222)); t4112; });
(void)({ const Value t4113 = ctx_10777; ({ const Value t4114[] = {get(L5_11163, NM(360), SITE(2223))}; invoke(t4113, NM(204), SITE(2224), t4114, uint32_t(1)); }); });
}
}
(void)f321(get(L5_11163, NM(359), SITE(2225)), Jmax(1.1, (0.4 * u_10803)), (0.8 * fin_10791), lit8_10812, lum2_10798, ctx_10777, o_10782, u_10803, base11_10805, topL_10808, footL_10809, fill_10797, d_10784);
}
}
(void)({ Value t4115 = get(L5_11163, NM(259), SITE(2226)); f321(t4115, (truthy(get(o_10782, NM(233), SITE(2227))) ? Jmax(1.1, (0.42 * u_10803)) : (equal(lv_10790, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_10791), lit8_10812, lum2_10798, ctx_10777, o_10782, u_10803, base11_10805, topL_10808, footL_10809, fill_10797, d_10784); });
(void)f322(get(L5_11163, NM(388), SITE(2228)), fin_10791, lit8_10812, ctx_10777, lum2_10798, u_10803, base11_10805, topL_10808, footL_10809, fill_10797, d_10784);
if (equal(lv_10790, Value(2.0))) {
(void)({ Value t4116 = get(L5_11163, NM(389), SITE(2229)); f321(t4116, (truthy(get(o_10782, NM(233), SITE(2230))) ? Jmax(0.8, (0.3 * u_10803)) : 0.8), (0.6 * fin2_10792), lit8_10812, lum2_10798, ctx_10777, o_10782, u_10803, base11_10805, topL_10808, footL_10809, fill_10797, d_10784); });
}
(void)f313(get(p_10785, NM(143), SITE(2231)), P15_10794, lv_10790, W9_10802, edge8_10810, ctx_10777, lit8_10812, fin2_10792, u_10803, base11_10805, topL_10808, footL_10809, lum2_10798, fill_10797, d_10784);
}
} else {
if (truthy(P15_10794)) {
{
(void)f313(get(p_10785, NM(143), SITE(2232)), P15_10794, lv_10790, W9_10802, edge8_10810, ctx_10777, lit8_10812, fin2_10792, u_10803, base11_10805, topL_10808, footL_10809, lum2_10798, fill_10797, d_10784);
}
} else {
if (truthy(lv_10790)) {
{
(void)({ Value t4117 = get(p_10785, NM(259), SITE(2233)); f304(t4117, null, Value((equal(lv_10790, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_10791)), base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803); });
(void)f304(get(p_10785, NM(388), SITE(2234)), null, Value(0.9), Value((0.72 * fin_10791)), base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803);
if (equal(lv_10790, Value(2.0))) {
(void)f304(get(p_10785, NM(389), SITE(2235)), null, Value(0.75), Value((0.5 * fin2_10792)), base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803);
}
}
}
}
}
if ((!tiny_10801 || !truthy(get(a2_10783, NM(137), SITE(2236))))) {
{
(void)({ Value t4118 = get(p_10785, NM(390), SITE(2237)); f304(t4118, fill_10797, Value((truthy(P15_10794) ? 0.0 : W9_10802)), undefined, base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803); });
if (truthy(({ const Value t4119 = P15_10794; !truthy(t4119) ? t4119 : get(p_10785, NM(390), SITE(2238)); }))) {
{
(void)f316(get(p_10785, NM(390), SITE(2239)), undefined, P15_10794, d_10784, ctx_10777, base11_10805, tone3_10795, p_10785, lv_10790, o_10782, px3_10787, a2_10783, i_10778, lit8_10812, topL_10808, footL_10809, lum2_10798, rgb12_10815, sun_10799);
(void)f313(get(p_10785, NM(390), SITE(2240)), P15_10794, lv_10790, W9_10802, edge8_10810, ctx_10777, lit8_10812, fin2_10792, u_10803, base11_10805, topL_10808, footL_10809, lum2_10798, fill_10797, d_10784);
}
}
}
}
(void)f328(get(p_10785, NM(391), SITE(2241)), lv_10790, tiny_10801, o_10782, fin2_10792, fin_10791, bare6_10793, W9_10802, ink2_10796, ctx_10777, P15_10794, fill_10797, base11_10805, d_10784, tone3_10795, p_10785, inked2_10834, u_10803, grey2_10816, edge8_10810, sun_10799, lum2_10798, topL_10808, footL_10809, rgb12_10815, night11_10832);
if (truthy(get(o_10782, NM(98), SITE(2242)))) {
(void)f304(get(p_10785, NM(145), SITE(2243)), fill_10797, Value(W9_10802), undefined, base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803);
}

Value stops2_10847 = ({ const Value t4121 = get(o_10782, NM(392), SITE(2244)); !truthy(t4121) ? t4121 : Value(!truthy(({ const Value t4120 = get(d_10784, NM(393), SITE(2245)); !truthy(t4120) ? t4120 : Value(!truthy(get(o_10782, NM(98), SITE(2246)))); }))); });
if (truthy(get(p_10785, NM(394), SITE(2247)))) {
(void)({ Value t4126 = get(p_10785, NM(394), SITE(2248)); Value t4127 = (truthy(stops2_10847) ? TX(317) : (truthy(get(o_10782, NM(98), SITE(2251))) ? TX(318) : (truthy(P15_10794) ? ({ Value t4125 = element(({ const Value t4122[] = {i_10778}; call(G.tailAt_716, undefined, t4122, uint32_t(1)); }), 1.0); f358(t4125, 11.0, ({ const Value t4123 = (truthy(get(o_10782, NM(233), SITE(2249))) ? listed({TX(319), TX(320), TX(321), TX(322), TX(323)}) : listed({TX(324), TX(325), TX(326)})); ({ const Value t4124[] = {Value(function(w360, "", 1, {P15_10794}, 2))}; invoke(t4123, NM(16), SITE(2250), t4124, uint32_t(1)); }); }), ctx_10777, tone3_10795); }) : TX(327)))); f304(t4126, t4127, Value((equal(lv_10790, Value(2.0)) ? 0.8 : 0.0)), Value(0.8), base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803); });
}
if (truthy(get(p_10785, NM(255), SITE(2252)))) {
(void)({ Value t4129 = get(p_10785, NM(255), SITE(2253)); Value t4130 = (truthy(get(o_10782, NM(98), SITE(2256))) ? TX(328) : (truthy(P15_10794) ? ({ Value t4128 = element(get(d_10784, NM(133), SITE(2254)), 1.0); f358(t4128, 13.0, (truthy(get(o_10782, NM(233), SITE(2255))) ? listed({TX(329), TX(330), TX(331), TX(332), TX(333)}) : listed({TX(334), TX(335), TX(336)})), ctx_10777, tone3_10795); }) : (equal(lv_10790, Value(2.0)) ? TX(337) : null))); f304(t4129, t4130, Value((truthy(lv_10790) ? 0.8 : 0.0)), Value((0.7 * fin_10791)), base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803); });
}
if (truthy(({ const Value t4131 = get(p_10785, NM(395), SITE(2257)); !truthy(t4131) ? t4131 : Value(equal(lv_10790, Value(2.0))); }))) {
(void)({ Value t4133 = get(p_10785, NM(395), SITE(2258)); f304(t4133, (truthy(get(o_10782, NM(98), SITE(2259))) ? TX(338) : ({ const Value t4132[] = {TX(339)}; call(tone3_10795, undefined, t4132, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_10792)), base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803); });
}
if (truthy(({ const Value t4135 = ({ const Value t4134 = get(p_10785, NM(24), SITE(2260)); !truthy(t4134) ? t4134 : P15_10794; }); !truthy(t4135) ? t4135 : lv_10790; }))) {
{
(void)({ const Value t4136 = base11_10805; set(ctx_10777, NM(30), t4136, SITE(2261)); t4136; });
(void)({ const Value t4138 = ({ const Value t4137[] = {TX(340)}; call(tone3_10795, undefined, t4137, uint32_t(1)); }); set(ctx_10777, NM(27), t4138, SITE(2262)); t4138; });
(void)({ const Value t4139 = ctx_10777; ({ const Value t4140[] = {get(p_10785, NM(24), SITE(2263))}; invoke(t4139, NM(204), SITE(2264), t4140, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4141 = get(p_10785, NM(396), SITE(2265)); !truthy(t4141) ? t4141 : lv_10790; }))) {
(void)({ Value t4143 = get(p_10785, NM(396), SITE(2266)); f304(t4143, (truthy(P15_10794) ? ({ const Value t4142[] = {TX(341)}; call(tone3_10795, undefined, t4142, uint32_t(1)); }) : TX(342)), Value(0.7), Value((0.5 * fin_10791)), base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803); });
}
if (truthy(lv_10790)) {
{
(void)({ Value t4146 = get(p_10785, NM(397), SITE(2267)); f304(t4146, (truthy(({ const Value t4145 = get(d_10784, NM(398), SITE(2269)); !truthy(t4145) ? t4145 : P15_10794; })) ? ({ const Value t4144[] = {get(d_10784, NM(398), SITE(2268))}; call(tone3_10795, undefined, t4144, uint32_t(1)); }) : fill_10797), Value(0.9), Value((0.85 * fin_10791)), base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803); });
if (truthy(({ const Value t4147 = P15_10794; !truthy(t4147) ? t4147 : get(p_10785, NM(397), SITE(2270)); }))) {
{
Value B14_11173 = ({ const Value t4156 = ({ const Value t4154 = ({ const Value t4152 = ({ const Value t4150 = ({ const Value t4148 = Value(array()); ({ const Value t4149[] = {get(d_10784, NM(397), SITE(2271))}; invoke(t4148, NM(358), SITE(2272), t4149, uint32_t(1)); }); }); ({ const Value t4151[] = {TX(67)}; invoke(t4150, NM(17), SITE(2273), t4151, uint32_t(1)); }); }); ({ const Value t4153[] = {regex(TX(343), "")}; invoke(t4152, NM(20), SITE(2274), t4153, uint32_t(1)); }); }); ({ const Value t4155[] = {Value(function(w361, "", 1, {}, 2))}; invoke(t4154, NM(70), SITE(2275), t4155, uint32_t(1)); }); }); ({ const Value t4157[] = {Value(function(w362, "", 1, {}, 2))}; invoke(t4156, NM(16), SITE(2276), t4157, uint32_t(1)); }); }); double y02_11174 = num(({ const Value t4158 = global(NM(14), SITE(2277)); ({ Arr* t4159 = array(1); spread(t4159, B14_11173); const Value t4159r = invoke(t4158, NM(134), SITE(2278), t4159->a, uint32_t(t4159->n)); keep(t4159); t4159r; }); })); double y12_11175 = num(({ const Value t4160 = global(NM(14), SITE(2279)); ({ Arr* t4161 = array(1); spread(t4161, B14_11173); const Value t4161r = invoke(t4160, NM(130), SITE(2280), t4161->a, uint32_t(t4161->n)); keep(t4161); t4161r; }); })); Value g_11176 = ({ const Value t4162 = ctx_10777; ({ const Value t4163[] = {Value(0.0), Value(y12_11175), Value(0.0), Value(y02_11174)}; invoke(t4162, NM(301), SITE(2281), t4163, uint32_t(4)); }); });
(void)({ const Value t4164 = g_11176; ({ const Value t4165[] = {Value(0.0), glue({TX(218), rgb12_10815, TX(344)})}; invoke(t4164, NM(45), SITE(2282), t4165, uint32_t(2)); }); });
(void)({ const Value t4166 = g_11176; ({ const Value t4167[] = {Value(0.35), glue({TX(218), rgb12_10815, TX(345)})}; invoke(t4166, NM(45), SITE(2283), t4167, uint32_t(2)); }); });
(void)({ const Value t4168 = g_11176; ({ const Value t4169[] = {Value(0.55), TX(346)}; invoke(t4168, NM(45), SITE(2284), t4169, uint32_t(2)); }); });
(void)({ const Value t4170 = g_11176; ({ const Value t4171[] = {Value(1.0), TX(347)}; invoke(t4170, NM(45), SITE(2285), t4171, uint32_t(2)); }); });
(void)({ const Value t4172 = base11_10805; set(ctx_10777, NM(30), t4172, SITE(2286)); t4172; });
(void)({ const Value t4173 = g_11176; set(ctx_10777, NM(27), t4173, SITE(2287)); t4173; });
(void)({ const Value t4174 = ctx_10777; ({ const Value t4175[] = {get(p_10785, NM(397), SITE(2288))}; invoke(t4174, NM(204), SITE(2289), t4175, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t4176 = lv_10790; !truthy(t4176) ? t4176 : get(p_10785, NM(323), SITE(2290)); }))) {
{
(void)({ Value t4178 = get(p_10785, NM(323), SITE(2291)); f304(t4178, (truthy(P15_10794) ? ({ const Value t4177[] = {TX(314)}; call(tone3_10795, undefined, t4177, uint32_t(1)); }) : fill_10797), Value((W9_10802 * 0.6)), Value((0.6 * fin_10791)), base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803); });
if (truthy(({ const Value t4179 = P15_10794; !truthy(t4179) ? t4179 : get(o_10782, NM(233), SITE(2292)); }))) {
{
for (Walk t4180(get(p_10785, NM(355), SITE(2293))); t4180.next();) { Value q2_11179 = t4180.now();
if ((({ Value t4181 = element(get(q2_11179, NM(8), SITE(2294)), 1.0); (num(t4181) - num(element(get(q2_11179, NM(8), SITE(2295)), 0.0))); }) > 1.5)) {
(void)f233(ctx_10777, q2_11179, base11_10805, tone3_10795);
}
}
}
}
}
}
if (truthy(({ const Value t4183 = get(p_10785, NM(394), SITE(2296)); !truthy(t4183) ? t4183 : ({ const Value t4182 = stops2_10847; truthy(t4182) ? t4182 : get(o_10782, NM(98), SITE(2297)); }); }))) {
{
const Value t4185 = listOf(({ const Value t4184[] = {i_10778}; call(G.tailAt_716, undefined, t4184, uint32_t(1)); })); Value X_11180 = element(t4185, 0.0); Value Y_11181 = element(t4185, 1.0); Value hot3_11182 = stops2_10847; double r4_11183 = ({ double t4186 = (truthy(hot3_11182) ? 26.0 : 13.0); Jmax(t4186, ((truthy(hot3_11182) ? 8.0 : 3.6) / u_10803)); }); Value g_11184 = ({ const Value t4187 = ctx_10777; ({ const Value t4188[] = {X_11180, Y_11181, Value(0.0), X_11180, Y_11181, Value(r4_11183)}; invoke(t4187, NM(44), SITE(2298), t4188, uint32_t(6)); }); });
for (Walk t4189((truthy(hot3_11182) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t4189.next();) { const Value t4190 = listOf(t4189.now()); Value q2_11185 = element(t4190, 0.0); Value v_11186 = element(t4190, 1.0);
(void)({ const Value t4191 = g_11184; ({ const Value t4192[] = {q2_11185, glue({TX(348), Value((truthy(hot3_11182) ? 66.0 : 48.0)), TX(1), Value((truthy(hot3_11182) ? 52.0 : 40.0)), TX(1), v_11186, TX(22)})}; invoke(t4191, NM(45), SITE(2299), t4192, uint32_t(2)); }); });
}
(void)({ const Value t4193 = base11_10805; set(ctx_10777, NM(30), t4193, SITE(2300)); t4193; });
(void)({ const Value t4194 = g_11184; set(ctx_10777, NM(27), t4194, SITE(2301)); t4194; });
(void)({ const Value t4195 = ctx_10777; ({ const Value t4196[] = {Value((num(X_11180) - r4_11183)), Value((num(Y_11181) - r4_11183)), Value((2.0 * r4_11183)), Value((2.0 * r4_11183))}; invoke(t4195, NM(46), SITE(2302), t4196, uint32_t(4)); }); });
if (truthy(hot3_11182)) {
{
(void)({ const Value t4197 = TX(349); set(ctx_10777, NM(27), t4197, SITE(2303)); t4197; });
double c2_11187 = Jmax(2.4, (1.1 / u_10803)); double h4_11188 = Jmax(5.0, (1.7 / u_10803));
(void)({ const Value t4198 = ctx_10777; ({ const Value t4199[] = {Value((num(X_11180) - c2_11187)), Value((num(Y_11181) - h4_11188)), Value((2.0 * c2_11187)), Value((2.0 * h4_11188))}; invoke(t4198, NM(46), SITE(2304), t4199, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t4200 = get(o_10782, NM(399), SITE(2305)); !truthy(t4200) ? t4200 : get(d_10784, NM(133), SITE(2306)); }))) {
{
const Value t4201 = listOf(get(d_10784, NM(133), SITE(2307))); Value X_11189 = element(t4201, 0.0); Value Y_11190 = element(t4201, 1.0); double r4_11191 = Jmax(30.0, (9.0 / u_10803)); Value g_11192 = ({ const Value t4202 = ctx_10777; ({ const Value t4203[] = {X_11189, Y_11190, Value(0.0), X_11189, Y_11190, Value(r4_11191)}; invoke(t4202, NM(44), SITE(2308), t4203, uint32_t(6)); }); });
for (Walk t4204(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.2), Value(0.8)}), listed({Value(0.45), Value(0.26)}), listed({Value(1.0), Value(0.0)})})); t4204.next();) { const Value t4205 = listOf(t4204.now()); Value q2_11193 = element(t4205, 0.0); Value v_11194 = element(t4205, 1.0);
(void)({ const Value t4206 = g_11192; ({ const Value t4207[] = {q2_11193, glue({TX(350), v_11194, TX(22)})}; invoke(t4206, NM(45), SITE(2309), t4207, uint32_t(2)); }); });
}
(void)({ const Value t4208 = base11_10805; set(ctx_10777, NM(30), t4208, SITE(2310)); t4208; });
(void)({ const Value t4209 = g_11192; set(ctx_10777, NM(27), t4209, SITE(2311)); t4209; });
(void)({ const Value t4210 = ctx_10777; ({ const Value t4211[] = {Value((num(X_11189) - r4_11191)), Value((num(Y_11190) - r4_11191)), Value((2.0 * r4_11191)), Value((2.0 * r4_11191))}; invoke(t4210, NM(46), SITE(2312), t4211, uint32_t(4)); }); });
}
}
(void)({ const Value t4212 = ctx_10777; invoke(t4212, NM(40), SITE(2313), nullptr, uint32_t(0)); });
if (equal(get(d_10784, NM(177), SITE(2314)), TX(120))) {
(void)f353(a2_10783, wheel6_10844, P15_10794, lv_10790, d_10784, o_10782, ctx_10777, base11_10805, fin_10791);
}
(void)({ const Value t4213 = ctx_10777; invoke(t4213, NM(35), SITE(2315), nullptr, uint32_t(0)); });
(void)f329(o_10782, ctx_10777, lean6_10836, a2_10783, d_10784);
if (truthy(({ const bool t4214 = (!tiny_10801 || !truthy(get(a2_10783, NM(137), SITE(2316)))); t4214 ? Value(t4214) : get(d_10784, NM(400), SITE(2317)); }))) {
(void)f319(get(p_10785, NM(159), SITE(2318)), W9_10802, 1.0, undefined, P15_10794, fill_10797, base11_10805, ctx_10777, o_10782, lv_10790, d_10784, edge8_10810, grey2_10816, ink2_10796, u_10803, sun_10799, lum2_10798, topL_10808, footL_10809, rgb12_10815);
}
if (truthy(({ const Value t4216 = get(p_10785, NM(36), SITE(2319)); !truthy(t4216) ? t4216 : ({ const bool t4215 = (!tiny_10801 || !truthy(get(a2_10783, NM(137), SITE(2320)))); t4215 ? Value(t4215) : get(d_10784, NM(400), SITE(2321)); }); }))) {
{
(void)({ Value t4218 = get(p_10785, NM(36), SITE(2322)); f304(t4218, (truthy(P15_10794) ? ({ const Value t4217[] = {TX(351)}; call(tone3_10795, undefined, t4217, uint32_t(1)); }) : fill_10797), Value(W9_10802), Value(1.0), base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803); });
if (truthy(P15_10794)) {
{
Value g_11195 = ({ const Value t4219 = ctx_10777; ({ const Value t4220[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t4219, NM(301), SITE(2323), t4220, uint32_t(4)); }); });
(void)({ const Value t4221 = g_11195; ({ const Value t4222[] = {Value(0.0), TX(308)}; invoke(t4221, NM(45), SITE(2324), t4222, uint32_t(2)); }); });
(void)({ const Value t4223 = g_11195; ({ const Value t4224[] = {Value(1.0), TX(352)}; invoke(t4223, NM(45), SITE(2325), t4224, uint32_t(2)); }); });
(void)({ const Value t4225 = base11_10805; set(ctx_10777, NM(30), t4225, SITE(2326)); t4225; });
(void)({ const Value t4226 = g_11195; set(ctx_10777, NM(27), t4226, SITE(2327)); t4226; });
(void)({ const Value t4227 = ctx_10777; ({ const Value t4228[] = {get(p_10785, NM(36), SITE(2328))}; invoke(t4227, NM(204), SITE(2329), t4228, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_10790)) {
(void)f304(get(p_10785, NM(401), SITE(2330)), null, Value(0.85), Value((0.6 * fin_10791)), base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803);
}
(void)f328(get(p_10785, NM(402), SITE(2331)), lv_10790, tiny_10801, o_10782, fin2_10792, fin_10791, bare6_10793, W9_10802, ink2_10796, ctx_10777, P15_10794, fill_10797, base11_10805, d_10784, tone3_10795, p_10785, inked2_10834, u_10803, grey2_10816, edge8_10810, sun_10799, lum2_10798, topL_10808, footL_10809, rgb12_10815, night11_10832);
if (!equal(get(o_10782, NM(362), SITE(2332)), Value(false))) {
{
if (truthy(get(p_10785, NM(311), SITE(2333)))) {
{
Value q2_11196 = (truthy(({ const Value t4229 = get(o_10782, NM(403), SITE(2335)); !truthy(t4229) ? t4229 : Value(less(get(get(o_10782, NM(403), SITE(2336)), NM(145), SITE(2337)), Value(0.01), 1)); })) ? get(o_10782, NM(403), SITE(2334)) : null); Value a3_11197 = ({ const Value t4231 = q2_11196; !truthy(t4231) ? t4231 : ({ const Value t4230[] = {get(p_10785, NM(361), SITE(2338)), q2_11196}; call(G.greets_634, undefined, t4230, uint32_t(2)); }); }); Value L5_11198 = (truthy(q2_11196) ? ({ const Value t4232[] = {get(p_10785, NM(361), SITE(2339)), made(SHAPE(46), {a3_11197})}; call(G.lines_646, undefined, t4232, uint32_t(2)); }) : get(p_10785, NM(311), SITE(2340))); Value w_11199 = G.LEATHERS_727;
(void)({ const Value t4233 = base11_10805; set(ctx_10777, NM(30), t4233, SITE(2341)); t4233; });
if (truthy(({ const Value t4236 = ({ const Value t4235 = ({ const Value t4234 = q2_11196; !truthy(t4234) ? t4234 : Value(!truthy(get(q2_11196, NM(404), SITE(2342)))); }); !truthy(t4235) ? t4235 : Value(less(get(q2_11196, NM(145), SITE(2343)), Value(0.3), 1)); }); !truthy(t4236) ? t4236 : Value(!tiny_10801); }))) {
{
(void)({ const Value t4238 = ({ const Value t4237[] = {get(w_11199, NM(405), SITE(2344))}; call(tone3_10795, undefined, t4237, uint32_t(1)); }); set(ctx_10777, NM(27), t4238, SITE(2345)); t4238; });
for (Walk t4239(({ const Value t4240[] = {a3_11197, get(q2_11196, NM(145), SITE(2346))}; call(G.fingers_728, undefined, t4240, uint32_t(2)); })); t4239.next();) { Value f3_11200 = t4239.now();
(void)({ const Value t4241 = ctx_10777; ({ const Value t4242[] = {f3_11200}; invoke(t4241, NM(204), SITE(2347), t4242, uint32_t(1)); }); });
}
}
}
(void)({ Value t4249 = (truthy(P15_10794) ? made(SHAPE(47), {({ const Value t4243[] = {get(w_11199, NM(406), SITE(2348))}; call(tone3_10795, undefined, t4243, uint32_t(1)); }), ({ const Value t4244[] = {get(w_11199, NM(407), SITE(2349))}; call(tone3_10795, undefined, t4244, uint32_t(1)); }), ({ const Value t4245[] = {get(w_11199, NM(408), SITE(2350))}; call(tone3_10795, undefined, t4245, uint32_t(1)); }), ({ const Value t4246[] = {get(w_11199, NM(405), SITE(2351))}; call(tone3_10795, undefined, t4246, uint32_t(1)); }), ({ const Value t4247[] = {get(w_11199, NM(248), SITE(2352))}; call(tone3_10795, undefined, t4247, uint32_t(1)); })}) : made(SHAPE(47), {G.SUIT_699, G.SUIT_699, G.TYRE_682, G.TYRE_682, G.TYRE_682})); f198(ctx_10777, L5_11198, t4249, made(SHAPE(48), {(tiny_10801 ? ink2_10796 : null), grey2_10816, Value(Jmax(0.45, (0.5 / u_10803))), (truthy(({ const Value t4248 = lv_10790; !truthy(t4248) ? t4248 : P15_10794; })) ? glue({TX(218), rgb12_10815, TX(353)}) : null)})); });
}
}
if (truthy(({ const Value t4250 = get(d_10784, NM(310), SITE(2353)); !truthy(t4250) ? t4250 : Value(equal(element(get(d_10784, NM(310), SITE(2354)), 3.0), TX(265))); }))) {
(void)({ Value t4255 = get(p_10785, NM(361), SITE(2355)); Value t4256 = made(SHAPE(49), {(truthy(P15_10794) ? ({ const Value t4251[] = {TX(354)}; call(tone3_10795, undefined, t4251, uint32_t(1)); }) : fill_10797), ink2_10796, (truthy(P15_10794) ? ({ const Value t4252[] = {({ const Value t4253 = get(d_10784, NM(297), SITE(2356)); truthy(t4253) ? t4253 : TX(355); })}; call(tone3_10795, undefined, t4252, uint32_t(1)); }) : ({ const Value t4254 = get(d_10784, NM(297), SITE(2357)); truthy(t4254) ? t4254 : TX(355); }))}); f195(ctx_10777, t4255, t4256, made(SHAPE(50), {(tiny_10801 ? ink2_10796 : null), grey2_10816, Value(Jmax(0.45, (0.5 / u_10803))), Value(1.0), Value(less(lv_10790, Value(0.0), 1)), G.GLASS_681})); });
} else {
if (truthy(get(d_10784, NM(310), SITE(2358)))) {
{
const Value t4257 = listOf(get(d_10784, NM(310), SITE(2359))); Value t_11201 = element(t4257, 2.0); Value kind3_11202 = element(t4257, 3.0); const Value t4260 = listOf(({ const Value t4258 = get(a2_10783, NM(281), SITE(2360)); ({ const Value t4259[] = {Value(function(w363, "", 1, {}, 2))}; invoke(t4258, NM(16), SITE(2361), t4259, uint32_t(1)); }); })); Value hx7_11203 = element(t4260, 0.0); Value hy2_11204 = element(t4260, 1.0);
(void)({ const Value t4261 = ctx_10777; invoke(t4261, NM(35), SITE(2362), nullptr, uint32_t(0)); });
(void)({ const Value t4262 = ctx_10777; ({ const Value t4263[] = {hx7_11203, hy2_11204}; invoke(t4262, NM(187), SITE(2363), t4263, uint32_t(2)); }); });
(void)({ const Value t4264 = ctx_10777; ({ const Value t4265[] = {Value((-num(t_11201)))}; invoke(t4264, NM(279), SITE(2364), t4265, uint32_t(1)); }); });
(void)({ const Value t4266 = ctx_10777; ({ const Value t4267[] = {Value(0.94), Value(0.94)}; invoke(t4266, NM(188), SITE(2365), t4267, uint32_t(2)); }); });
(void)({ Value t4268 = call(G.HAT_701, undefined, nullptr, uint32_t(0)); f304(t4268, (tiny_10801 ? ink2_10796 : f312(P15_10794, tone3_10795, d_10784)), Value((W9_10802 * 0.9)), undefined, base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803); });
if (truthy(lv_10790)) {
(void)({ Value t4269 = call(G.VISOR2_702, undefined, nullptr, uint32_t(0)); f304(t4269, G.GLASS_681, Value((W9_10802 * 0.6)), Value((0.8 * fin_10791)), base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803); });
}
if (truthy(kind3_11202)) {
(void)({ Value t4270 = call(G.PEAK_703, undefined, nullptr, uint32_t(0)); f304(t4270, f312(P15_10794, tone3_10795, d_10784), Value((W9_10802 * 0.8)), undefined, base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803); });
}
(void)({ const Value t4271 = ctx_10777; invoke(t4271, NM(40), SITE(2366), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f328(get(p_10785, NM(409), SITE(2367)), lv_10790, tiny_10801, o_10782, fin2_10792, fin_10791, bare6_10793, W9_10802, ink2_10796, ctx_10777, P15_10794, fill_10797, base11_10805, d_10784, tone3_10795, p_10785, inked2_10834, u_10803, grey2_10816, edge8_10810, sun_10799, lum2_10798, topL_10808, footL_10809, rgb12_10815, night11_10832);
if (truthy(get(o_10782, NM(98), SITE(2368)))) {
(void)f328(get(p_10785, NM(410), SITE(2369)), lv_10790, tiny_10801, o_10782, fin2_10792, fin_10791, bare6_10793, W9_10802, ink2_10796, ctx_10777, P15_10794, fill_10797, base11_10805, d_10784, tone3_10795, p_10785, inked2_10834, u_10803, grey2_10816, edge8_10810, sun_10799, lum2_10798, topL_10808, footL_10809, rgb12_10815, night11_10832);
}
if (truthy(get(a2_10783, NM(411), SITE(2370)))) {
{
Value q2_11206 = get(a2_10783, NM(411), SITE(2371)); double X_11207 = (num(get(q2_11206, NM(7), SITE(2372))) * 100.0); double Y_11208 = (num(get(q2_11206, NM(8), SITE(2373))) * 100.0); double R6_11209 = (num(get(q2_11206, NM(61), SITE(2374))) * 100.0); Value t_11210 = ({ const Value t4272 = get(o_10782, NM(411), SITE(2375)); !t4272.none() ? t4272 : roll6_10804; }); Value s2_11211 = ({ const Value t4273 = get(o_10782, NM(412), SITE(2376)); truthy(t4273) ? t4273 : Value(0.0); });
(void)({ const Value t4274 = grey2_10816; set(ctx_10777, NM(289), t4274, SITE(2377)); t4274; });
if (less(s2_11211, Value(1.0), 0)) {
for (Walk t4275((truthy(lv_10790) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t4275.next();) { Value tip2_11212 = t4275.now();
{
(void)({ const Value t4276 = ctx_10777; invoke(t4276, NM(119), SITE(2378), nullptr, uint32_t(0)); });
{ double n3_11213 = 0.0;
for (; ({ double t4278 = n3_11213; less(Value(t4278), get(q2_11206, NM(413), SITE(2379)), 0); }); (n3_11213 = (n3_11213 + 1.0))) {
{
double h4_11214 = std::cos(num(add(t_11210, Value(({ double t4280 = ({ double t4279 = n3_11213; (t4279 * G.TAU6_678); }); (t4280 / num(get(q2_11206, NM(413), SITE(2380)))); }))))); double z_11215 = std::fabs(std::sin(num(add(t_11210, Value(({ double t4282 = ({ double t4281 = n3_11213; (t4281 * G.TAU6_678); }); (t4282 / num(get(q2_11206, NM(413), SITE(2381)))); })))))); double e_11216 = (R6_11209 * h4_11214);
if ((std::fabs(e_11216) < 12.0)) {
continue;
}
double c2_11217 = (6.5 + (4.0 * z_11215)); double f3_11218 = (((e_11216 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_11214) * 1.5))); double g_11219 = (e_11216 - f3_11218);
if (truthy(tip2_11212)) {
{
(void)({ const Value t4283 = ctx_10777; ({ const Value t4284[] = {Value((X_11207 - (c2_11217 * 0.62))), Value((Y_11208 + g_11219))}; invoke(t4283, NM(326), SITE(2382), t4284, uint32_t(2)); }); });
(void)({ const Value t4285 = ctx_10777; ({ const Value t4286[] = {Value((X_11207 - (c2_11217 * 0.5))), Value((Y_11208 + e_11216)), Value(X_11207), Value((Y_11208 + e_11216))}; invoke(t4285, NM(327), SITE(2383), t4286, uint32_t(4)); }); });
(void)({ const Value t4287 = ctx_10777; ({ const Value t4288[] = {Value((X_11207 + (c2_11217 * 0.4))), Value((Y_11208 + e_11216)), Value((X_11207 + (c2_11217 * 0.5))), Value((Y_11208 + g_11219))}; invoke(t4287, NM(327), SITE(2384), t4288, uint32_t(4)); }); });
(void)({ const Value t4289 = ctx_10777; invoke(t4289, NM(277), SITE(2385), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t4290 = ctx_10777; ({ const Value t4291[] = {Value((X_11207 - 4.0)), Value((Y_11208 + (e_11216 * 0.1)))}; invoke(t4290, NM(326), SITE(2386), t4291, uint32_t(2)); }); });
(void)({ const Value t4292 = ctx_10777; ({ const Value t4293[] = {Value((X_11207 - 4.0)), Value((Y_11208 + (e_11216 * 0.25))), Value((X_11207 - (c2_11217 * 1.25))), Value((Y_11208 + (e_11216 * 0.4))), Value((X_11207 - c2_11217)), Value((Y_11208 + (e_11216 * 0.66)))}; invoke(t4292, NM(338), SITE(2387), t4293, uint32_t(6)); }); });
(void)({ const Value t4294 = ctx_10777; ({ const Value t4295[] = {Value((X_11207 - (c2_11217 * 0.72))), Value((Y_11208 + e_11216)), Value(X_11207), Value((Y_11208 + e_11216))}; invoke(t4294, NM(327), SITE(2388), t4295, uint32_t(4)); }); });
(void)({ const Value t4296 = ctx_10777; ({ const Value t4297[] = {Value((X_11207 + (c2_11217 * 0.5))), Value((Y_11208 + e_11216)), Value((X_11207 + (c2_11217 * 0.62))), Value((Y_11208 + (e_11216 * 0.66)))}; invoke(t4296, NM(327), SITE(2389), t4297, uint32_t(4)); }); });
(void)({ const Value t4298 = ctx_10777; ({ const Value t4299[] = {Value((X_11207 + (c2_11217 * 0.75))), Value((Y_11208 + (e_11216 * 0.4))), Value((X_11207 + 4.0)), Value((Y_11208 + (e_11216 * 0.25))), Value((X_11207 + 4.0)), Value((Y_11208 + (e_11216 * 0.1)))}; invoke(t4298, NM(338), SITE(2390), t4299, uint32_t(6)); }); });
(void)({ const Value t4300 = ctx_10777; invoke(t4300, NM(277), SITE(2391), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_11212)) {
{
if (truthy(P15_10794)) {
{
(void)({ const double t4301 = (num(base11_10805) * (1.0 - num(s2_11211))); set(ctx_10777, NM(30), Value(t4301), SITE(2392)); t4301; });
(void)({ const Value t4303 = ({ const Value t4302[] = {TX(356)}; call(tone3_10795, undefined, t4302, uint32_t(1)); }); set(ctx_10777, NM(27), t4303, SITE(2393)); t4303; });
(void)({ const Value t4304 = ctx_10777; invoke(t4304, NM(204), SITE(2394), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t4305 = (num(base11_10805) * (1.0 - num(s2_11211))); set(ctx_10777, NM(30), Value(t4305), SITE(2395)); t4305; });
(void)({ const Value t4307 = (truthy(P15_10794) ? ({ const Value t4306[] = {TX(357)}; call(tone3_10795, undefined, t4306, uint32_t(1)); }) : fill_10797); set(ctx_10777, NM(27), t4307, SITE(2396)); t4307; });
(void)({ const Value t4308 = ctx_10777; invoke(t4308, NM(204), SITE(2397), nullptr, uint32_t(0)); });
(void)f303(Value((W9_10802 * 0.9)), Value((0.9 * (1.0 - num(s2_11211)))), u_10803, ctx_10777, base11_10805);
(void)({ const Value t4309 = ctx_10777; invoke(t4309, NM(291), SITE(2398), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_11211, Value(0.0), 1)) {
{
(void)({ const Value t4310 = ctx_10777; invoke(t4310, NM(119), SITE(2399), nullptr, uint32_t(0)); });
(void)({ const Value t4311 = ctx_10777; ({ const Value t4312[] = {Value(X_11207), Value(Y_11208), Value(7.0), Value(R6_11209), Value(0.0), Value(0.0), Value(G.TAU6_678)}; invoke(t4311, NM(324), SITE(2400), t4312, uint32_t(7)); }); });
(void)f303(Value(0.8), Value((0.45 * num(s2_11211))), u_10803, ctx_10777, base11_10805);
(void)({ const Value t4313 = ctx_10777; invoke(t4313, NM(291), SITE(2401), nullptr, uint32_t(0)); });
(void)({ const Value t4314 = ctx_10777; invoke(t4314, NM(119), SITE(2402), nullptr, uint32_t(0)); });
(void)({ const Value t4315 = ctx_10777; ({ const Value t4316[] = {Value(X_11207), Value((Y_11208 - R6_11209))}; invoke(t4315, NM(326), SITE(2403), t4316, uint32_t(2)); }); });
(void)({ const Value t4317 = ctx_10777; ({ const Value t4318[] = {Value(X_11207), Value((Y_11208 + R6_11209))}; invoke(t4317, NM(276), SITE(2404), t4318, uint32_t(2)); }); });
(void)f303(Value(2.2), Value((0.22 * num(s2_11211))), u_10803, ctx_10777, base11_10805);
(void)({ const Value t4319 = ctx_10777; invoke(t4319, NM(291), SITE(2405), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t4320 = ctx_10777; invoke(t4320, NM(40), SITE(2406), nullptr, uint32_t(0)); });
(void)({ const Value t4321 = ctx_10777; invoke(t4321, NM(40), SITE(2407), nullptr, uint32_t(0)); });
return undefined;
}
Value w301(const Call& c) { (void)c;  return Value(f301(c[0], c[1], c[2], c[3], c[4], c[5])); }
// note2 37843
Value f398(Value l_11412, Value c2_11413, Value X_11371, Value Y_11372, Value out10_11374, Box* n3_11380) { Globals& G = *now_; 
if (truthy(({ const Value t5950 = ({ const Value t5949 = ({ const Value t5948 = G.quiet2_1010; truthy(t5948) ? t5948 : Value(!truthy(l_11412)); }); truthy(t5949) ? t5949 : get(l_11412, NM(474), SITE(3595)); }); truthy(t5950) ? t5950 : Value(less(lengthOf(l_11412, SITE(3596)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t5952 = listOf(({ const Value t5951[] = {get(c2_11413, NM(27), SITE(3597))}; call(G.colourOf_1008, undefined, t5951, uint32_t(1)); })); Value q2_11414 = element(t5952, 0.0); Value a2_11415 = element(t5952, 1.0); double al_11416 = (num(a2_11415) * num(get(c2_11413, NM(30), SITE(3598))));
if (((al_11416 < 0.6) || !equal(get(c2_11413, NM(468), SITE(3599)), TX(493)))) {
return undefined;
}
Value x02_11417 = Value(1000000000.0); Value x12_11418 = Value((-1000000000.0)); Value y02_11419 = Value(1000000000.0); Value y12_11420 = Value((-1000000000.0));
{ double i_11422 = 0.0;
for (; ({ double t5954 = i_11422; less(Value(t5954), lengthOf(l_11412, SITE(3600)), 0); }); (i_11422 = (i_11422 + 1.0))) {
{
Value X__11423 = ({ const Value t5955[] = {element(element(l_11412, i_11422), 0.0)}; call(X_11371, undefined, t5955, uint32_t(1)); }); Value Y__11424 = ({ const Value t5956[] = {element(element(l_11412, i_11422), 1.0)}; call(Y_11372, undefined, t5956, uint32_t(1)); });
if (less(X__11423, x02_11417, 0)) {
(void)(x02_11417 = X__11423);
}
if (less(X__11423, x12_11418, 1)) {
(void)(x12_11418 = X__11423);
}
if (less(Y__11424, y02_11419, 0)) {
(void)(y02_11419 = Y__11424);
}
if (less(Y__11424, y12_11420, 1)) {
(void)(y12_11420 = Y__11424);
}
}
} }
if ((({ double t5959 = ({ Value t5957 = x12_11418; (num(t5957) - num(x02_11417)); }); (t5959 * ({ Value t5958 = y12_11420; (num(t5958) - num(y02_11419)); })); }) < 0.06)) {
return undefined;
}
Value p_11421 = Value(array());
for (Walk t5960(l_11412); t5960.next();) { const Value t5961 = listOf(t5960.now()); Value x_11425 = element(t5961, 0.0); Value y_11426 = element(t5961, 1.0);
{
Value X__11427 = ({ const Value t5962[] = {x_11425}; call(X_11371, undefined, t5962, uint32_t(1)); }); Value Y__11428 = ({ const Value t5963[] = {y_11426}; call(Y_11372, undefined, t5963, uint32_t(1)); }); Value o_11429 = element(p_11421, (num(lengthOf(p_11421, SITE(3601))) - 1.0));
if ((!truthy(o_11429) || (({ double t5964 = std::fabs((num(element(o_11429, 0.0)) - num(X__11427))); (t5964 + std::fabs((num(element(o_11429, 1.0)) - num(Y__11428)))); }) > 0.02))) {
(void)({ const Value t5965 = p_11421; ({ const Value t5966[] = {listed({X__11427, Y__11428})}; invoke(t5965, NM(2), SITE(3602), t5966, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_11421, SITE(3603)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t5967 = out10_11374; ({ const Value t5968[] = {made(SHAPE(56), {p_11421, q2_11414, Value(al_11416), Value(({ const double t5969 = num(n3_11380->v); n3_11380->v = Value((t5969 + 1.0)); t5969; })), get(l_11412, NM(15), SITE(3604)), x02_11417, x12_11418, y02_11419, y12_11420})}; invoke(t5967, NM(2), SITE(3605), t5968, uint32_t(1)); }); });
return undefined;
}
// closePath 37880
Value w402(const Call& c) { (void)c; Value self = c.self;  Box* cur_11378 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11375 = c.fn->held_()[1];   
(void)(cur_11378->v = null);
(void)({ const Value t5976 = get(own9_11375, NM(277), SITE(3612)); ({ const Value t5977[] = {self}; invoke(t5976, NM(467), SITE(3613), t5977, uint32_t(1)); }); });
return undefined;
}
// marksAt 48316
Value f785(Value w_13893, Value s2_13894) { Globals& G = *now_; 
double k_13895 = std::floor((num(s2_13894) / G.PATCH_1440)); Value m3_13896 = ({ const Value t10641 = w_13893; Value t10640 = get(t10641, NM(760), SITE(6603)); if (!truthy(t10640)) { t10640 = construct(global(NM(653), SITE(6605)), nullptr, uint32_t(0)); set(t10641, NM(760), t10640, SITE(6604)); } t10640; });
Value q2_13897 = ({ const Value t10642 = m3_13896; ({ const Value t10643[] = {Value(k_13895)}; invoke(t10642, NM(75), SITE(6606), t10643, uint32_t(1)); }); });
if (truthy(q2_13897)) {
return q2_13897;
}
if (less(get(m3_13896, NM(111), SITE(6607)), Value(900.0), 1)) {
(void)({ const Value t10644 = m3_13896; invoke(t10644, NM(478), SITE(6608), nullptr, uint32_t(0)); });
}
double S44_13898 = ((k_13895 + 0.5) * G.PATCH_1440); Value a2_13899 = ({ const Value t10645 = w_13893; ({ const Value t10646[] = {Value(S44_13898)}; invoke(t10645, NM(661), SITE(6609), t10646, uint32_t(1)); }); }); Value id_13900 = ({ const Value t10647[] = {w_13893, Value(S44_13898)}; call(G.kitAt_1434, undefined, t10647, uint32_t(2)); }); double kind3_13901 = (less(get(a2_13899, NM(740), SITE(6612)), Value(0.5), 1) ? 0.0 : (truthy(({ const Value t10648 = G.TOWN_1438; ({ const Value t10649[] = {get(a2_13899, NM(80), SITE(6610))}; invoke(t10648, NM(84), SITE(6611), t10649, uint32_t(1)); }); })) ? 2.0 : 1.0)); Value key7_13902 = add(id_13900, Value(kind3_13901));
(void)(q2_13897 = element(G.READY_1439, key7_13902));
if (!truthy(q2_13897)) {
{
Value M7_13903 = element(G.MARKS_1437, id_13900);
(void)(q2_13897 = ({ Value t10653 = G.READY_1439; ({ const Value t10652 = ({ Obj* t10650 = object(6); copyInto(t10650, M7_13903); t10650->put(NM(221), key7_13902); t10650->put(NM(80), id_13900); t10650->put(NM(83), Value(kind3_13901)); t10650->put(NM(58), element(get(M7_13903, NM(58), SITE(6613)), kind3_13901)); t10650->put(NM(753), element(({ const Value t10651 = get(M7_13903, NM(753), SITE(6614)); truthy(t10651) ? t10651 : get(M7_13903, NM(58), SITE(6615)); }), kind3_13901)); Value{t10650}; }); put(t10653, key7_13902, t10652); t10652; }); }));
}
}
(void)({ const Value t10654 = m3_13896; ({ const Value t10655[] = {Value(k_13895), q2_13897}; invoke(t10654, NM(76), SITE(6616), t10655, uint32_t(2)); }); });
return q2_13897;
}
// lie 50122
Value f857(Value D11_14398, Value ground9_14399, Value X_14400, Value H7_14401, Value z_14402, double T6_14403, Value prof_14404, double near14_14405, double reach9_14406, Value memo2_14407, double k_14408, double soft9_14409, double foot8_14410) { Globals& G = *now_; if (missing(reach9_14406)) reach9_14406 = 1000000000.0; if (missing(memo2_14407)) memo2_14407 = Value(object()); if (missing(k_14408)) k_14408 = 1.0; if (missing(soft9_14409)) soft9_14409 = 0.0; if (missing(foot8_14410)) foot8_14410 = 0.0; 
double ex_14411 = (num(get(D11_14398, NM(7), SITE(7171))) * T6_14403); double ez_14412 = (num(get(D11_14398, NM(522), SITE(7172))) * T6_14403);
double tl_14413 = 1.0;
if (less(add(z_14402, Value(ez_14412)), Value(near14_14405), 0)) {
(void)(tl_14413 = Jmax(0.02, ((num(z_14402) - near14_14405) / (-ez_14412))));
}
if (((std::fabs(ez_14412) * tl_14413) > reach9_14406)) {
(void)(tl_14413 = (reach9_14406 / std::fabs(ez_14412)));
}
if ((({ Value t11380 = get(memo2_14407, NM(221), SITE(7173)); !equal(t11380, get(D11_14398, NM(221), SITE(7174))); }) || (std::fabs(({ Value t11381 = get(memo2_14407, NM(799), SITE(7175)); (num(t11381) - tl_14413); })) > 0.08))) {
{
(void)({ const Value t11382 = get(D11_14398, NM(221), SITE(7176)); set(memo2_14407, NM(221), t11382, SITE(7177)); t11382; });
(void)({ const double t11383 = tl_14413; set(memo2_14407, NM(799), Value(t11383), SITE(7178)); t11383; });
(void)({ const Value t11385 = ({ const Value t11384[] = {add(X_14400, Value(((ex_14411 * tl_14413) / 2.0))), add(z_14402, Value(((ez_14412 * tl_14413) / 2.0)))}; call(ground9_14399, undefined, t11384, uint32_t(2)); }); set(memo2_14407, NM(60), t11385, SITE(7179)); t11385; });
(void)({ const Value t11387 = ({ const Value t11386[] = {add(X_14400, Value((ex_14411 * tl_14413))), add(z_14402, Value((ez_14412 * tl_14413)))}; call(ground9_14399, undefined, t11386, uint32_t(2)); }); set(memo2_14407, NM(129), t11387, SITE(7180)); t11387; });
}
}
double t0_14414 = tl_14413; double ray_14415 = (T6_14403 * Jhypot(1.0, num(get(D11_14398, NM(117), SITE(7181)))));
(void)(tl_14413 = Jmax(0.05, ({ double t11389 = tl_14413; (t11389 + Jmax((-0.3), ({ double t11388 = f858(tl_14413, foot8_14410, soft9_14409, ray_14415); (t11388 / Jmax(0.3, (num(get(D11_14398, NM(117), SITE(7182))) * T6_14403))); }))); })));
if ((less(add(z_14402, Value((ez_14412 * tl_14413))), Value(near14_14405), 0) && (ez_14412 < 0.0))) {
(void)(tl_14413 = Jmax(0.02, ((num(z_14402) - near14_14405) / (-ez_14412))));
}
Value L5_14418 = Value(array()); Value R6_14419 = Value(array());
double last4_14420 = 0.0;
{ double i_14424 = 0.0;
for (; ({ double t11391 = i_14424; less(Value(t11391), lengthOf(G.LEVELS_1589, SITE(7183)), 0); }); (i_14424 = (i_14424 + 1.0))) {
{
double u_14425 = ({ Value t11393 = ({ Value t11392 = G.LEVELS_1589; element(t11392, i_14424); }); Jmin(num(t11393), tl_14413); }); double w_14426 = Jmax(0.0, ({ double t11394 = ((num(element(prof_14404, i_14424)) * T6_14403) * k_14408); (t11394 + f858(u_14425, foot8_14410, soft9_14409, ray_14415)); })); Value y_14427 = f859(u_14425, t0_14414, H7_14401, memo2_14407);
(void)({ const Value t11395 = L5_14418; ({ const Value t11396[] = {Value(({ Value t11397 = add(X_14400, Value((ex_14411 * u_14425))); (num(t11397) - (num(get(D11_14398, NM(797), SITE(7184))) * w_14426)); })), y_14427, Value(Jmax(near14_14405, ({ Value t11398 = add(z_14402, Value((ez_14412 * u_14425))); (num(t11398) - (num(get(D11_14398, NM(798), SITE(7185))) * w_14426)); })))}; invoke(t11395, NM(2), SITE(7186), t11396, uint32_t(3)); }); });
(void)({ const Value t11399 = R6_14419; ({ const Value t11400[] = {({ Value t11401 = add(X_14400, Value((ex_14411 * u_14425))); add(t11401, Value((num(get(D11_14398, NM(797), SITE(7187))) * w_14426))); }), y_14427, Value(Jmax(near14_14405, num(({ Value t11402 = add(z_14402, Value((ez_14412 * u_14425))); add(t11402, Value((num(get(D11_14398, NM(798), SITE(7188))) * w_14426))); }))))}; invoke(t11399, NM(2), SITE(7189), t11400, uint32_t(3)); }); });
(void)(last4_14420 = u_14425);
if (({ Value t11404 = ({ Value t11403 = G.LEVELS_1589; element(t11403, i_14424); }); less(t11404, Value(tl_14413), 3); })) {
break;
}
}
} }
if (({ double t11405 = last4_14420; (t11405 < tl_14413); })) {
(void)({ const Value t11406 = L5_14418; ({ const Value t11407[] = {add(X_14400, Value((ex_14411 * tl_14413))), f859(tl_14413, t0_14414, H7_14401, memo2_14407), add(z_14402, Value((ez_14412 * tl_14413)))}; invoke(t11406, NM(2), SITE(7190), t11407, uint32_t(3)); }); });
}
{ double i_14428 = (num(lengthOf(R6_14419, SITE(7191))) - 3.0);
for (; (i_14428 >= 0.0); (void)(i_14428 = (i_14428 - 3.0))) {
(void)({ const Value t11409 = L5_14418; ({ const Value t11410[] = {element(R6_14419, i_14428), element(R6_14419, (i_14428 + 1.0)), element(R6_14419, (i_14428 + 2.0))}; invoke(t11409, NM(2), SITE(7192), t11410, uint32_t(3)); }); });
} }
(void)({ const Value t11411 = add(z_14402, Value(Jmin(0.0, (ez_14412 * tl_14413)))); set(L5_14418, NM(101), t11411, SITE(7193)); t11411; });
return L5_14418;
}
// peak2 56451
Value f932(Value sd_15110, Value n3_15111, Value i_15112, Value R6_15113, Value dx_15114) { Globals& G = *now_; 
double X_15116 = (Jround((({ Value t13061 = ({ Value t13060 = add(i_15112, Value(0.22)); add(t13060, Value((0.56 * num(f933(0.0, sd_15110, n3_15111, i_15112))))); }); (num(t13061) * num(get(R6_15113, NM(359), SITE(8498)))); }) / num(dx_15114))) * num(dx_15114)); Value kind3_15117 = ((!truthy(get(R6_15113, NM(15), SITE(8501))) && less(f933(6.0, sd_15110, n3_15111, i_15112), Value(0.07), 0)) ? TX(777) : ((!truthy(get(R6_15113, NM(15), SITE(8500))) && less(f933(6.0, sd_15110, n3_15111, i_15112), Value(0.17), 0)) ? TX(778) : (truthy(({ const Value t13062 = get(R6_15113, NM(15), SITE(8499)); !truthy(t13062) ? t13062 : Value(less(f933(6.0, sd_15110, n3_15111, i_15112), Value(0.5), 0)); })) ? TX(779) : TX(2))));
return made(SHAPE(161), {Value(X_15116), ({ Value t13064 = ({ const Value t13063[] = {get(R6_15113, NM(433), SITE(8502)), get(R6_15113, NM(227), SITE(8503)), Value(Jpow(num(f933(1.0, sd_15110, n3_15111, i_15112)), 1.15))}; call(G.mix3_265, undefined, t13063, uint32_t(3)); }); add(t13064, Value((equal(kind3_15117, TX(778)) ? 260.0 : 0.0))); }), Value(({ double t13067 = ({ Value t13066 = get(R6_15113, NM(359), SITE(8504)); (num(t13066) * num(({ const Value t13065[] = {Value(0.62), Value(1.02), f933(2.0, sd_15110, n3_15111, i_15112)}; call(G.mix3_265, undefined, t13065, uint32_t(3)); }))); }); (t13067 * (equal(kind3_15117, TX(778)) ? 0.8 : 1.0)); })), Value(({ double t13070 = ({ Value t13069 = get(R6_15113, NM(359), SITE(8505)); (num(t13069) * num(({ const Value t13068[] = {Value(0.62), Value(1.02), f933(3.0, sd_15110, n3_15111, i_15112)}; call(G.mix3_265, undefined, t13068, uint32_t(3)); }))); }); (t13070 * (equal(kind3_15117, TX(778)) ? 0.72 : 1.0)); })), (equal(kind3_15117, TX(778)) ? Value(0.72) : (truthy(get(R6_15113, NM(15), SITE(8506))) ? Value(1.5) : ({ const Value t13071[] = {Value(0.82), Value(1.05), f933(4.0, sd_15110, n3_15111, i_15112)}; call(G.mix3_265, undefined, t13071, uint32_t(3)); }))), kind3_15117, i_15112, f933(5.0, sd_15110, n3_15111, i_15112)});
}
// one11 56826
Value f952(double q3_15369, double on14_15370, Value z0_15362, Value z1_15363, Value a2_15360, Value b_15361, Value tint4_15365, double dz_15364) { Globals& G = *now_; 
Value Zn_15371 = (equal(z0_15362, null) ? Value((0.4 * num(add(z1_15363, Value(q3_15369))))) : add(z0_15362, Value(q3_15369))); double n3_15372 = (1.0 / num(Zn_15371)); double f3_15373 = (1.0 / num(add(z1_15363, Value(q3_15369)))); double h4_15374 = (equal(z0_15362, null) ? 64.0 : G.NY2_1888); Value cv_15375 = ({ const Value t13525[] = {add(TX(199), ({ Arr* t13526 = array(6); t13526->push(a2_15360); t13526->push(b_15361); t13526->push(({ const Value t13527 = z0_15362; !t13527.none() ? t13527 : Value((-99.0)); })); t13526->push(z1_15363); t13526->push(Value(q3_15369)); spread(t13526, tint4_15365); const Value t13526r = call(G.key__1900, undefined, t13526->a, uint32_t(t13526->n)); keep(t13526); t13526r; })), Value(G.NX2_1887), Value(h4_15374), Value(function(w953, "", 2, {Value(f3_15373), Value(n3_15372), Value(h4_15374), Value(q3_15369), b_15361, z1_15363, a2_15360, z0_15362, Zn_15371}, 2))}; call(G.bake_1897, undefined, t13525, uint32_t(4)); });
double un2_15376 = (1.0 / num((equal(z0_15362, null) ? Zn_15371 : add(z0_15362, Value(dz_15364)))));
return ({ const Value t13528 = cv_15375; !truthy(t13528) ? t13528 : made(SHAPE(164), {cv_15375, Value(on14_15370), Value((G.APART3_1884 * un2_15376)), Value(un2_15376), Value((1.0 / num(add(z1_15363, Value(dz_15364)))))}); });
}
// function 57732
Value w966(const Call& c) { (void)c;   const bool big4_15430 = truthy(c.fn->held_()[0]); const Value l_15478 = c.fn->held_()[1]; const double w_15424 = num(c.fn->held_()[2]); const Value line10_15427 = c.fn->held_()[3]; const Value c2_15417 = c.fn->held_()[4]; const Value cols3_15479 = c.fn->held_()[5];   
if (big4_15430) {
{
(void)f964(({ const Value t13826 = l_15478; ({ const Value t13827[] = {Value(function(w967, "", 1, {}, 2))}; invoke(t13826, NM(70), SITE(9024), t13827, uint32_t(1)); }); }), (1.3 * w_15424), 0.0, c2_15417);
(void)({ const Value t13828 = line10_15427; set(c2_15417, NM(27), t13828, SITE(9025)); t13828; });
(void)({ const Value t13829 = c2_15417; invoke(t13829, NM(204), SITE(9026), nullptr, uint32_t(0)); });
}
}
for (Walk t13830(cols3_15479); t13830.next();) { Value q2_15494 = t13830.now();
{
(void)f964(({ const Value t13831 = l_15478; ({ const Value t13832[] = {Value(function(w968, "", 1, {q2_15494}, 2))}; invoke(t13831, NM(70), SITE(9027), t13832, uint32_t(1)); }); }), 0.0, (1.1 * w_15424), c2_15417);
(void)({ const Value t13833 = q2_15494; set(c2_15417, NM(27), t13833, SITE(9028)); t13833; });
(void)({ const Value t13834 = c2_15417; invoke(t13834, NM(204), SITE(9029), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 57766
Value w973(const Call& c) { (void)c;   const Value c2_15417 = c.fn->held_()[0];  Value q2_15506 = c[0]; Value i_15507 = c[1]; 
return ({ const Value t13857 = c2_15417; const Value t13858 = element(t13857, (truthy(i_15507) ? TX(257) : TX(258))); ({ const Value t13859[] = {element(q2_15506, 0.0), element(q2_15506, 1.0)}; call(t13858, t13857, t13859, uint32_t(2)); }); });
}
// foil 58217
Value w999(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value it_15595 = c.fn->held_()[4]; const Value S44_15590 = c.fn->held_()[5]; const Value c2_15582 = c.fn->held_()[6]; const Value w_15583 = c.fn->held_()[7]; const Value line10_15586 = c.fn->held_()[8];   
(void)({ const Value t14278[] = {listed({listed({Value((num(x_15593) - 0.06)), Value((num(y_15594) - 0.05))}), listed({add(x_15593, Value(0.1)), Value((num(y_15594) - 0.06))}), listed({add(x_15593, Value(0.09)), add(y_15594, Value(0.07))}), listed({Value((num(x_15593) - 0.05)), add(y_15594, Value(0.08))})}), ({ const Value t14279[] = {TX(804)}; call(tint4_15585, undefined, t14279, uint32_t(1)); })}; call(area6_15588, undefined, t14278, uint32_t(2)); });
(void)({ double t14280 = (num(x_15593) - 0.035); f991(Value(t14280), Value((num(y_15594) - 0.02)), 0.1, 0.055, it_15595, Value(false), area6_15588); });
(void)({ Value t14281 = add(x_15593, Value(0.03)); f994(t14281, add(y_15594, Value(0.07)), S44_15590, tint4_15585, c2_15582, w_15583, line10_15586); });
return undefined;
}
// gascan 58291
Value w1017(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6];   
(void)({ double t14377 = (num(x_15593) - 0.14); double t14378 = (num(y_15594) - 0.34); f991(Value(t14377), Value(t14378), 0.3, 0.3, ({ const Value t14376[] = {TX(826)}; call(tint4_15585, undefined, t14376, uint32_t(1)); }), undefined, area6_15588); });
(void)f992(listed({listed({Value((num(x_15593) - 0.06)), Value((num(y_15594) - 0.04))}), listed({add(x_15593, Value(0.04)), Value((num(y_15594) - 0.04))})}), 0.03, undefined, line10_15586, c2_15582, w_15583);
return undefined;
}
// balls 58557
Value w1087(const Call& c) { (void)c;   const Value time_15592 = c.fn->held_()[0]; const Value disc2_15589 = c.fn->held_()[1]; const Value S44_15590 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3];   
{ double i_15655 = 0.0;
for (; (i_15655 < 3.0); (i_15655 = (i_15655 + 1.0))) {
{
double u_15656 = Jmod(({ double t14696 = (num(time_15592) * 1.25); (t14696 + (i_15655 / 3.0)); }), 1.0);
(void)({ const Value t14697[] = {add(add(element(S44_15590, 0.0), Value(0.14)), Value((0.2 * u_15656))), Value(((num(element(S44_15590, 1.0)) - 0.1) + (((4.0 * u_15656) * (1.0 - u_15656)) * 0.75))), Value(0.045), ({ const Value t14698[] = {({ Value t14699 = listed({TX(849), TX(850), TX(900)}); element(t14699, i_15655); })}; call(tint4_15585, undefined, t14698, uint32_t(1)); }), Value(false)}; call(disc2_15589, undefined, t14697, uint32_t(5)); });
}
} }
return undefined;
}
// function 62027
Value w1203(const Call& c) { (void)c;     Value v_16732 = c[0]; 
return Value((num(v_16732) * 0.8));
}
// function 62142
Value w1216(const Call& c) { (void)c;   const Value x_16798 = c.fn->held_()[0]; const double w_16800 = num(c.fn->held_()[1]);  Value y_16801 = c[0]; 
return listed({listed({x_16798, y_16801}), listed({add(x_16798, Value(w_16800)), y_16801})});
}
// board 63896
Value f1336(Value K2_17444, Value B14_17445, Value look7_17446, Value P15_17447, Value r4_17448) { Globals& G = *now_; 
double x_17449 = G.BOARD2_2134;
for (Walk t20206(listed({Value((-0.95)), Value(0.95)})); t20206.next();) { Value q2_17450 = t20206.now();
(void)({ const Value t20207 = B14_17445; ({ const Value t20208[] = {Value((num(add(Value(x_17449), q2_17450)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t20209[] = {({ const Value t20210 = get(look7_17446, NM(53), SITE(12859)); ({ const Value t20211[] = {Value(function(w1337, "", 1, {}, 2))}; invoke(t20210, NM(16), SITE(12860), t20211, uint32_t(1)); }); })}; call(P15_17447, undefined, t20209, uint32_t(1)); })}; invoke(t20207, NM(120), SITE(12861), t20208, uint32_t(5)); }); });
}
(void)({ const Value t20212 = B14_17445; ({ const Value t20213[] = {Value((x_17449 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t20214[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P15_17447, undefined, t20214, uint32_t(1)); })}; invoke(t20212, NM(120), SITE(12862), t20213, uint32_t(5)); }); });
(void)({ const Value t20215 = B14_17445; ({ const Value t20216[] = {listed({listed({Value((x_17449 - 0.8)), Value(0.85)}), listed({Value((x_17449 - 0.8)), Value(1.5)}), listed({Value((x_17449 - 0.3)), Value(1.72)}), listed({Value((x_17449 + 0.2)), Value(1.4)}), listed({Value((x_17449 + 0.8)), Value(1.6)}), listed({Value((x_17449 + 0.8)), Value(0.85)})}), ({ const Value t20217[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P15_17447, undefined, t20217, uint32_t(1)); }), Value(false)}; invoke(t20215, NM(509), SITE(12863), t20216, uint32_t(3)); }); });
(void)({ const Value t20218 = B14_17445; ({ const Value t20219[] = {listed({listed({listed({Value((x_17449 - 0.8)), Value(1.2)}), listed({Value((x_17449 - 0.2)), Value(1.05)}), listed({Value((x_17449 + 0.3)), Value(1.3)}), listed({Value((x_17449 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t20218, NM(210), SITE(12864), t20219, uint32_t(4)); }); });
(void)({ const Value t20220 = B14_17445; ({ const Value t20221[] = {add(Value((x_17449 - 0.5)), ({ const Value t20222[] = {Value(12.0)}; call(r4_17448, undefined, t20222, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t20223 = K2_17444; ({ const Value t20224[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t20223, NM(479), SITE(12865), t20224, uint32_t(2)); }); })}; invoke(t20220, NM(349), SITE(12866), t20221, uint32_t(4)); }); });
(void)({ const Value t20225 = B14_17445; ({ const Value t20226[] = {listed({listed({Value((x_17449 - 1.2)), Value(2.16)}), listed({Value(x_17449), Value(2.55)}), listed({Value((x_17449 + 1.2)), Value(2.16)})}), ({ const Value t20227[] = {get(look7_17446, NM(491), SITE(12867))}; call(P15_17447, undefined, t20227, uint32_t(1)); })}; invoke(t20225, NM(509), SITE(12868), t20226, uint32_t(2)); }); });
return undefined;
}
// function 64886
Value w1470(const Call& c) { (void)c;     Value a2_17754 = c[0]; 
return ({ const Value t22052 = a2_17754; ({ const Value t22053[] = {Value((-1.0))}; invoke(t22052, NM(143), SITE(13986), t22053, uint32_t(1)); }); });
}
// function 65391
Value w1549(const Call& c) { (void)c;     Value a2_17926 = c[0]; 
return Value(({ const Value t23214 = a2_17926; const Value t23216 = get(t23214, NM(7), SITE(14741)); const double t23217 = (num(t23216) - 1.6); set(t23214, NM(7), Value(t23217), SITE(14742)); t23217; }));
}
// function 65688
Value w1584(const Call& c) { (void)c;     Value a2_18014 = c[0]; 
(void)({ const Value t23898 = TX(929); set(a2_18014, NM(361), t23898, SITE(15203)); t23898; });
(void)({ const Value t23899 = TX(929); set(a2_18014, NM(698), t23899, SITE(15204)); t23899; });
return undefined;
}
// function 65889
Value w1617(const Call& c) { (void)c;     Value a2_18077 = c[0]; 
return ({ const Value t24287 = a2_18077; ({ const Value t24288[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t24287, NM(143), SITE(15491), t24288, uint32_t(2)); }); });
}
// function 66289
Value w1651(const Call& c) { (void)c;   const Value g_18155 = c.fn->held_()[0];   
return Value(({ Value t25174 = get(g_18155, NM(784), SITE(16115)); equal(t25174, ({ 0.0; undefined; })); }));
}
// function 67002
Value w1739(const Call& c) { (void)c;   const Value S44_18368 = c.fn->held_()[0];  Value a2_18378 = c[0]; Value i_18379 = c[1]; 
return ({ const Value t26551 = a2_18378; ({ const Value t26552[] = {Value(({ double t26553 = (num(get(S44_18368, NM(7), SITE(16991))) - 0.9); (t26553 + (num(i_18379) * 1.8)); })), get(S44_18368, NM(522), SITE(16992))}; invoke(t26551, NM(1136), SITE(16993), t26552, uint32_t(2)); }); });
}
// function 67010
Value w1741(const Call& c) { (void)c;   const Value b_18370 = c.fn->held_()[0];  Value a2_18380 = c[0]; Value i_18381 = c[1]; 
(void)({ Value t26558 = element(b_18370, i_18381); ({ const Value t26557 = ({ Value t26556 = get(a2_18380, NM(7), SITE(16995)); add(t26556, Value((num(get(a2_18380, NM(370), SITE(16996))) * 0.5))); }); set(t26558, NM(7), t26557, SITE(16997)); t26557; }); });
(void)({ Value t26560 = element(b_18370, i_18381); ({ const Value t26559 = get(a2_18380, NM(370), SITE(16998)); set(t26560, NM(370), t26559, SITE(16999)); t26559; }); });
return undefined;
}
// function 67624
static Sleeper g1808(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18593 = c[0]; 
Value l_18594 = ({ const Value t27932[] = {S44_18593, listed({TX(53), TX(1122), TX(1346), TX(1123)}), Value(3.0)}; call(G.group4_2171, undefined, t27932, uint32_t(3)); });
(void)(co_await Each{({ const Value t27933 = S44_18593; ({ Arr* t27934 = array(1); spread(t27934, ({ const Value t27935 = l_18594; ({ const Value t27936[] = {Value(function(w1809, "", 2, {S44_18593}, 2))}; invoke(t27935, NM(16), SITE(17880), t27936, uint32_t(1)); }); })); const Value t27934r = invoke(t27933, NM(292), SITE(17881), t27934->a, uint32_t(t27934->n)); keep(t27934); t27934r; }); })});
for (Walk t27937(listed({TX(1182), TX(1498), TX(700), TX(1493)})); t27937.next();) { Value p_18597 = t27937.now();
(void)(co_await Each{({ const Value t27938 = S44_18593; ({ Arr* t27939 = array(1); spread(t27939, ({ const Value t27940 = l_18594; ({ const Value t27941[] = {Value(function(w1810, "", 2, {p_18597}, 2))}; invoke(t27940, NM(16), SITE(17882), t27941, uint32_t(1)); }); })); const Value t27939r = invoke(t27938, NM(292), SITE(17883), t27939->a, uint32_t(t27939->n)); keep(t27939); t27939r; }); })});
}
(void)(co_await Each{({ const Value t27942 = S44_18593; ({ Arr* t27943 = array(1); spread(t27943, ({ const Value t27944 = l_18594; ({ const Value t27945[] = {Value(function(w1811, "", 1, {S44_18593}, 2))}; invoke(t27944, NM(16), SITE(17884), t27945, uint32_t(1)); }); })); const Value t27943r = invoke(t27942, NM(292), SITE(17885), t27943->a, uint32_t(t27943->n)); keep(t27943); t27943r; }); })});
(void)({ const Value t27946 = S44_18593; ({ const Value t27947[] = {TX(1492), Value((-23.0)), element(l_18594, 1.0)}; invoke(t27946, NM(1122), SITE(17886), t27947, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27948 = S44_18593; ({ Arr* t27949 = array(1); spread(t27949, ({ const Value t27950 = l_18594; ({ const Value t27951[] = {Value(function(w1812, "", 1, {}, 2))}; invoke(t27950, NM(16), SITE(17887), t27951, uint32_t(1)); }); })); const Value t27949r = invoke(t27948, NM(292), SITE(17888), t27949->a, uint32_t(t27949->n)); keep(t27949); t27949r; }); })});
(void)(co_await Each{({ const Value t27952 = S44_18593; ({ Arr* t27953 = array(1); spread(t27953, ({ const Value t27954 = l_18594; ({ const Value t27955[] = {Value(function(w1813, "", 1, {}, 2))}; invoke(t27954, NM(16), SITE(17889), t27955, uint32_t(1)); }); })); const Value t27953r = invoke(t27952, NM(292), SITE(17890), t27953->a, uint32_t(t27953->n)); keep(t27953); t27953r; }); })});
co_return undefined;
}
Value w1808(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1808(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// poo 67790
static Sleeper g1821(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18636 = c[0]; Value d_18637 = c[1]; Value t28197 = c[2]; if (t28197.undef()) t28197 = Value(1.0); Value big4_18638 = t28197; 
(void)({ const bool t28198 = true; set(d_18637, NM(1141), Value(t28198), SITE(18063)); t28198; });
(void)({ const double t28199 = 1.0; set(d_18637, NM(1007), Value(t28199), SITE(18064)); t28199; });
(void)(co_await Each{({ const Value t28200 = S44_18636; ({ const Value t28201[] = {({ const Value t28202 = S44_18636; ({ const Value t28203[] = {Value(3.0), Value(5.5)}; invoke(t28202, NM(126), SITE(18065), t28203, uint32_t(2)); }); })}; invoke(t28200, NM(859), SITE(18066), t28201, uint32_t(1)); }); })});
Value p_18639 = ({ const Value t28204 = S44_18636; ({ const Value t28205[] = {TX(42), Value(({ Value t28206 = get(d_18637, NM(7), SITE(18067)); (num(t28206) - ((num(get(d_18637, NM(370), SITE(18068))) * 0.28) * num(big4_18638))); })), add(get(d_18637, NM(522), SITE(18069)), Value(0.05)), Value(150.0), made(SHAPE(287), {big4_18638})}; invoke(t28204, NM(1149), SITE(18070), t28205, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t28207 = S44_18636; ({ const Value t28208[] = {Value(1.0)}; invoke(t28207, NM(859), SITE(18071), t28208, uint32_t(1)); }); })});
(void)({ const double t28209 = 0.0; set(d_18637, NM(1007), Value(t28209), SITE(18072)); t28209; });
(void)(co_await Each{({ const Value t28210 = d_18637; ({ const Value t28211[] = {({ Value t28212 = get(d_18637, NM(7), SITE(18073)); add(t28212, Value((num(get(d_18637, NM(370), SITE(18074))) * 0.5))); })}; invoke(t28210, NM(1136), SITE(18075), t28211, uint32_t(1)); }); })});
(void)({ const bool t28213 = false; set(d_18637, NM(1141), Value(t28213), SITE(18076)); t28213; });
co_return p_18639;
}
Value w1821(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1821(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moon 69120
Value f1836(Value P15_18727) { Globals& G = *now_; 
Value MO_18728 = listed({TX(191)});
(void)({ Value t28745 = made(SHAPE(349), {TX(638), Value(3.0)}); f1837(TX(1750), 0.0, t28745, Value(function(w1840, "", 1, {}, 0)), P15_18727, MO_18728); });
(void)({ Value t28746 = made(SHAPE(349), {listed({TX(638), TX(1129)}), Value(3.0)}); f1837(TX(1751), 0.0, t28746, Value(function(w1841, "", 1, {}, 0)), P15_18727, MO_18728); });
(void)({ Value t28747 = made(SHAPE(349), {listed({TX(1120), TX(1129)}), Value(6.0)}); f1837(TX(1752), 0.0, t28747, Value(function(w1842, "", 1, {}, 0)), P15_18727, MO_18728); });
(void)({ Value t28748 = made(SHAPE(349), {listed({TX(1129), TX(1120), TX(638)}), Value(5.0)}); f1837(TX(1753), 0.0, t28748, Value(function(w1843, "", 1, {}, 0)), P15_18727, MO_18728); });
(void)({ Value t28749 = made(SHAPE(349), {listed({TX(1129), TX(1120)}), Value(7.0)}); f1837(TX(1754), 0.0, t28749, Value(function(w1849, "", 1, {}, 0)), P15_18727, MO_18728); });
(void)({ Value t28750 = made(SHAPE(349), {listed({TX(638), TX(1129)}), Value(4.0)}); f1837(TX(1755), 2.0, t28750, Value(function(w1854, "", 1, {}, 0)), P15_18727, MO_18728); });
(void)({ Value t28751 = made(SHAPE(349), {listed({TX(1129), TX(638)}), Value(4.0)}); f1837(TX(1756), 1.0, t28751, Value(function(w1855, "", 1, {}, 0)), P15_18727, MO_18728); });
(void)({ Value t28752 = made(SHAPE(363), {listed({TX(638), TX(1129)}), Value(6.0), TX(1721)}); f1837(TX(1757), 2.0, t28752, Value(function(w1858, "", 1, {}, 0)), P15_18727, MO_18728); });
(void)({ Value t28753 = made(SHAPE(363), {listed({TX(1129), TX(638)}), Value(6.0), TX(1721)}); f1837(TX(1758), 3.0, t28753, Value(function(w1863, "", 1, {}, 0)), P15_18727, MO_18728); });
(void)({ Value t28754 = made(SHAPE(364), {TX(1120), Value(1.0), TX(1721), Value(true)}); f1837(TX(1759), 3.0, t28754, Value(function(w1866, "", 1, {}, 0)), P15_18727, MO_18728); });
(void)({ Value t28755 = made(SHAPE(349), {listed({TX(1120), TX(1129)}), Value(5.0)}); f1838(TX(1760), 0.0, t28755, Value(function(w1867, "", 1, {}, 0)), P15_18727, MO_18728); });
(void)({ Value t28756 = made(SHAPE(349), {listed({TX(638), TX(1129), TX(1120)}), Value(3.4)}); f1838(TX(1761), 0.0, t28756, Value(function(w1874, "", 1, {}, 0)), P15_18727, MO_18728); });
(void)({ Value t28757 = made(SHAPE(349), {listed({TX(638), TX(1129)}), Value(3.0)}); f1839(TX(1762), 0.0, t28757, Value(function(w1875, "", 1, {}, 0)), P15_18727, MO_18728); });
(void)({ Value t28758 = made(SHAPE(352), {TX(638), Value(1.0), TX(1706)}); f1839(TX(1763), 0.0, t28758, Value(function(w1876, "", 1, {}, 0)), P15_18727, MO_18728); });
(void)({ Value t28759 = made(SHAPE(349), {listed({TX(1129), TX(1120)}), Value(5.0)}); f1838(TX(1764), 1.0, t28759, Value(function(w1877, "", 1, {}, 0)), P15_18727, MO_18728); });
(void)({ Value t28760 = made(SHAPE(349), {listed({TX(638), TX(1129), TX(1120)}), Value(6.0)}); f1838(TX(1765), 1.0, t28760, Value(function(w1878, "", 1, {}, 0)), P15_18727, MO_18728); });
(void)({ Value t28761 = made(SHAPE(349), {listed({TX(638), TX(1129)}), Value(6.0)}); f1838(TX(1766), 1.0, t28761, Value(function(w1885, "", 1, {}, 0)), P15_18727, MO_18728); });
(void)({ Value t28762 = made(SHAPE(349), {listed({TX(1129), TX(1120)}), Value(5.0)}); f1838(TX(1767), 1.0, t28762, Value(function(w1892, "", 1, {}, 0)), P15_18727, MO_18728); });
(void)({ Value t28763 = made(SHAPE(363), {TX(638), Value(6.0), TX(1721)}); f1838(TX(1768), 2.0, t28763, Value(function(w1893, "", 1, {}, 0)), P15_18727, MO_18728); });
(void)({ Value t28764 = made(SHAPE(349), {listed({TX(638), TX(1129)}), Value(4.0)}); f1838(TX(1769), 2.0, t28764, Value(function(w1899, "", 1, {}, 0)), P15_18727, MO_18728); });
(void)({ Value t28765 = made(SHAPE(363), {listed({TX(638), TX(1129)}), Value(6.0), TX(1721)}); f1838(TX(1770), 3.0, t28765, Value(function(w1902, "", 1, {}, 0)), P15_18727, MO_18728); });
(void)({ G.idle_7561; undefined; });
return undefined;
}
// function 69180
Value w1847(const Call& c) { (void)c;     Value a2_18765 = c[0]; 
return ({ const Value t28946 = a2_18765; ({ const Value t28947[] = {TX(1133), Value(2.4), made(SHAPE(273), {Value(1.0)})}; invoke(t28946, NM(1140), SITE(18550), t28947, uint32_t(3)); }); });
}
// function 69238
Value w1859(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18789 = c.fn->held_()[0];  Value a2_18791 = c[0]; Value i_18792 = c[1]; 
return ({ const Value t29103 = a2_18791; ({ const Value t29104[] = {Value(({ double t29105 = (num(get(S44_18789, NM(7), SITE(18646))) - 1.4); (t29105 + (num(i_18792) * 1.4)); })), get(S44_18789, NM(522), SITE(18647)), G.slow3_2187}; invoke(t29103, NM(1136), SITE(18648), t29104, uint32_t(3)); }); });
}
// function 69360
static Sleeper g1877(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18828 = c[0]; 
const Value t29382 = listOf(({ const Value t29381[] = {S44_18828, listed({TX(1403), TX(1172)}), Value(2.0)}; call(G.group5_2188, undefined, t29381, uint32_t(3)); })); Value a2_18829 = element(t29382, 0.0); Value b_18830 = element(t29382, 1.0);
(void)(co_await Each{({ const Value t29383 = S44_18828; ({ const Value t29384[] = {({ const Value t29385 = a2_18829; ({ const Value t29386[] = {Value((num(get(S44_18828, NM(7), SITE(18848))) - 2.4)), get(S44_18828, NM(522), SITE(18849))}; invoke(t29385, NM(1136), SITE(18850), t29386, uint32_t(2)); }); }), ({ const Value t29387 = b_18830; ({ const Value t29388[] = {add(get(S44_18828, NM(7), SITE(18851)), Value(2.4)), get(S44_18828, NM(522), SITE(18852))}; invoke(t29387, NM(1136), SITE(18853), t29388, uint32_t(2)); }); })}; invoke(t29383, NM(292), SITE(18854), t29384, uint32_t(2)); }); })});
(void)({ const double t29389 = 1.0; set(a2_18829, NM(370), Value(t29389), SITE(18855)); t29389; });
(void)({ const double t29390 = (-1.0); set(b_18830, NM(370), Value(t29390), SITE(18856)); t29390; });
Value p_18831 = ({ const Value t29391 = S44_18828; ({ const Value t29392[] = {TX(1779), add(get(a2_18829, NM(7), SITE(18857)), Value(0.3)), get(S44_18828, NM(522), SITE(18858)), made(SHAPE(8), {Value(0.9)})}; invoke(t29391, NM(411), SITE(18859), t29392, uint32_t(4)); }); });
Value from4_18832 = a2_18829; Value to2_18833 = b_18830;
{ double i_18834 = 0.0;
for (; ({ double t29396 = i_18834; less(Value(t29396), ({ const Value t29394 = S44_18828; ({ const Value t29395[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t29394, NM(1137), SITE(18860), t29395, uint32_t(3)); }); }), 0); }); (i_18834 = (i_18834 + 1.0))) {
{
(void)({ const Value t29397 = get(from4_18832, NM(370), SITE(18861)); set(p_18831, NM(370), t29397, SITE(18862)); t29397; });
(void)(co_await Each{({ const Value t29398 = from4_18832; ({ const Value t29399[] = {TX(1394), Value(0.5)}; invoke(t29398, NM(1140), SITE(18863), t29399, uint32_t(2)); }); })});
Value x02_18835 = ({ Value t29400 = get(from4_18832, NM(7), SITE(18864)); add(t29400, Value((0.3 * num(get(from4_18832, NM(370), SITE(18865)))))); }); double x12_18836 = ({ Value t29401 = get(to2_18833, NM(7), SITE(18866)); (num(t29401) - (0.3 * num(get(from4_18832, NM(370), SITE(18867))))); }); double T6_18837 = 5.0;
double t_18838 = 0.0;
while ((t_18838 < 1.0)) {
{
(void)(t_18838 = Jmin(1.0, ({ double t29402 = t_18838; (t29402 + (num((co_await Rest{undefined})) / T6_18837)); })));
(void)({ const Value t29404 = add(x02_18835, Value(({ double t29403 = (x12_18836 - num(x02_18835)); (t29403 * t_18838); }))); set(p_18831, NM(7), t29404, SITE(18868)); t29404; });
(void)({ const double t29407 = ({ double t29406 = (0.9 + ({ double t29405 = (2.6 * t_18838); (t29405 * (1.0 - t_18838)); })); (t29406 + (0.12 * std::sin((t_18838 * 9.0)))); }); set(p_18831, NM(145), Value(t29407), SITE(18869)); t29407; });
}
}
(void)(co_await Each{({ const Value t29408 = to2_18833; ({ const Value t29409[] = {TX(1490), Value(0.6)}; invoke(t29408, NM(1140), SITE(18870), t29409, uint32_t(2)); }); })});
(void)({ const Value t29410 = listed({to2_18833, from4_18832}); const Value t29411 = listOf(t29410); from4_18832 = element(t29411, 0.0); to2_18833 = element(t29411, 1.0); t29410; });
}
} }
(void)({ const Value t29412 = S44_18828; ({ const Value t29413[] = {TX(1416), Value((-18.0)), a2_18829}; invoke(t29412, NM(1122), SITE(18871), t29413, uint32_t(3)); }); });
(void)({ const bool t29414 = true; set(p_18831, NM(1144), Value(t29414), SITE(18872)); t29414; });
(void)(co_await Each{({ const Value t29415 = S44_18828; ({ const Value t29416[] = {({ const Value t29417 = a2_18829; ({ const Value t29418[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t29417, NM(143), SITE(18873), t29418, uint32_t(2)); }); }), ({ const Value t29419 = b_18830; ({ const Value t29420[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t29419, NM(143), SITE(18874), t29420, uint32_t(2)); }); })}; invoke(t29415, NM(292), SITE(18875), t29416, uint32_t(2)); }); })});
co_return undefined;
}
Value w1877(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1877(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69724
Value w1927(const Call& c) { (void)c;   const Value last4_19018 = c.fn->held_()[0];  Value q2_19044 = c[0]; 
return Value(((num(q2_19044) * num(last4_19018)) > 0.0));
}
// function 72339
Value w1961(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_19138 = c.fn->held_()[0]; const Value C7_19147 = c.fn->held_()[1]; const Value q2_19144 = c.fn->held_()[2]; const Value o_19143 = c.fn->held_()[3];   
(void)({ const Value t30542 = c2_19138; invoke(t30542, NM(35), SITE(19816), nullptr, uint32_t(0)); });
(void)({ const Value t30543 = c2_19138; invoke(t30543, NM(119), SITE(19817), nullptr, uint32_t(0)); });
(void)({ const Value t30544 = get(C7_19147, NM(294), SITE(19818)); set(c2_19138, NM(289), t30544, SITE(19819)); t30544; });
double L5_19249 = ({ Value t30545 = get(q2_19144, NM(226), SITE(19820)); (num(t30545) - num(element(get(q2_19144, NM(124), SITE(19821)), 1.0))); }); Value e_19250 = ({ const bool t30546 = less(get(o_19143, NM(1006), SITE(19822)), Value(0.5), 1); !t30546 ? Value(t30546) : get(q2_19144, NM(162), SITE(19823)); }); const Value t30547 = listOf((truthy(e_19250) ? listed({Value(0.32), Value(((-num(element(get(q2_19144, NM(124), SITE(19824)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_19144, NM(162), SITE(19825))) ? 0.14 : 0.16)), Value((truthy(get(q2_19144, NM(162), SITE(19826))) ? (L5_19249 * 0.88) : (L5_19249 * 0.96)))}))); Value hx7_19251 = element(t30547, 0.0); Value hy2_19252 = element(t30547, 1.0);
(void)({ const Value t30548 = get(C7_19147, NM(294), SITE(19827)); set(c2_19138, NM(27), t30548, SITE(19828)); t30548; });
(void)({ const Value t30549 = c2_19138; ({ const Value t30550[] = {add(hx7_19251, Value(0.04)), hy2_19252, Value((truthy(get(q2_19144, NM(162), SITE(19829))) ? 0.07 : 0.1)), Value((truthy(get(q2_19144, NM(162), SITE(19830))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU22_2246)}; invoke(t30549, NM(324), SITE(19831), t30550, uint32_t(7)); }); });
(void)({ const Value t30551 = c2_19138; invoke(t30551, NM(204), SITE(19832), nullptr, uint32_t(0)); });
(void)({ const Value t30552 = c2_19138; invoke(t30552, NM(119), SITE(19833), nullptr, uint32_t(0)); });
if (truthy(get(q2_19144, NM(162), SITE(19834)))) {
{
(void)({ const Value t30553 = c2_19138; ({ const Value t30554[] = {add(hx7_19251, Value(0.08)), add(hy2_19252, Value(0.03))}; invoke(t30553, NM(326), SITE(19835), t30554, uint32_t(2)); }); });
(void)({ const Value t30555 = c2_19138; ({ const Value t30556[] = {add(hx7_19251, Value(0.2)), Value((num(hy2_19252) - 0.06))}; invoke(t30555, NM(276), SITE(19836), t30556, uint32_t(2)); }); });
(void)({ const Value t30557 = c2_19138; ({ const Value t30558[] = {add(hx7_19251, Value(0.08)), Value((num(hy2_19252) - 0.04))}; invoke(t30557, NM(276), SITE(19837), t30558, uint32_t(2)); }); });
(void)({ const Value t30559 = get(C7_19147, NM(473), SITE(19838)); set(c2_19138, NM(27), t30559, SITE(19839)); t30559; });
}
} else {
{
(void)({ const Value t30560 = c2_19138; ({ const Value t30561[] = {add(hx7_19251, Value(0.1)), add(hy2_19252, Value(0.03))}; invoke(t30560, NM(326), SITE(19840), t30561, uint32_t(2)); }); });
(void)({ const Value t30562 = c2_19138; ({ const Value t30563[] = {add(hx7_19251, Value(0.27)), Value((num(hy2_19252) - 0.01))}; invoke(t30562, NM(276), SITE(19841), t30563, uint32_t(2)); }); });
(void)({ const Value t30564 = c2_19138; ({ const Value t30565[] = {add(hx7_19251, Value(0.1)), Value((num(hy2_19252) - 0.05))}; invoke(t30564, NM(276), SITE(19842), t30565, uint32_t(2)); }); });
(void)({ const Value t30566 = get(C7_19147, NM(1220), SITE(19843)); set(c2_19138, NM(27), t30566, SITE(19844)); t30566; });
}
}
(void)({ const Value t30567 = c2_19138; invoke(t30567, NM(204), SITE(19845), nullptr, uint32_t(0)); });
(void)({ const Value t30568 = c2_19138; invoke(t30568, NM(40), SITE(19846), nullptr, uint32_t(0)); });
return undefined;
}
// pose2 72718
Value f1963(Value g_19257, Value q2_19258, Value K2_19259) { Globals& G = *now_; 
Value T6_19260 = get(g_19257, NM(1204), SITE(19968)); Value B14_19261 = ({ const Value t30663 = ({ Value t30660; t30660 = ({ const Value t30661 = get(get(get(K2_19259, NM(515), SITE(19969)), NM(104), SITE(19970)), NM(1228), SITE(19971)); if (t30661.none()) goto L30659; element(t30661, get(q2_19258, NM(152), SITE(19972))); }); L30659: t30660; }); truthy(t30663) ? t30663 : ({ Value t30662 = G.BEASTS_2038; element(t30662, get(q2_19258, NM(152), SITE(19973))); }); }); Value wild3_19262 = ({ Value t30664 = G.WILD3_2254; element(t30664, get(q2_19258, NM(152), SITE(19974))); }); bool still13_19263 = (!truthy(get(q2_19258, NM(220), SITE(19975))) && !truthy(get(q2_19258, NM(1229), SITE(19976)))); Value sit2_19264 = ({ const Value t30667 = ({ const Value t30666 = ({ const Value t30665 = get(T6_19260, NM(363), SITE(19977)); !truthy(t30665) ? t30665 : Value(equal(get(q2_19258, NM(1230), SITE(19978)), TX(509))); }); !truthy(t30666) ? t30666 : Value(less(get(q2_19258, NM(1006), SITE(19979)), Value(0.6), 0)); }); !truthy(t30667) ? t30667 : Value(still13_19263); }); double r4_19265 = std::sin(({ double t30669 = ({ Value t30668 = get(K2_19259, NM(507), SITE(19980)); (num(t30668) * (0.13 + (0.1 * num(get(q2_19258, NM(1006), SITE(19981)))))); }); (t30669 + (num(get(q2_19258, NM(580), SITE(19982))) * 2.1)); })); Value hide_19266 = ({ Value t30671; t30671 = ({ const Value t30673 = ({ Value t30672 = G.HIDES_2269; element(t30672, get(q2_19258, NM(152), SITE(19983))); }); if (t30673.none()) goto L30670; element(t30673, std::floor(({ Value t30675 = get(q2_19258, NM(1006), SITE(19984)); (num(t30675) * num(lengthOf(({ Value t30674 = G.HIDES_2269; element(t30674, get(q2_19258, NM(152), SITE(19985))); }), SITE(19986)))); }))); }); L30670: t30671; }); double hop2_19267 = (truthy(({ const Value t30677 = get(q2_19258, NM(145), SITE(19989)); !truthy(t30677) ? t30677 : get(T6_19260, NM(1231), SITE(19990)); })) ? ({ Value t30676 = get(T6_19260, NM(1231), SITE(19987)); (num(t30676) * std::fabs(std::sin((num(get(q2_19258, NM(302), SITE(19988))) * 0.9)))); }) : 0.0);
if (!truthy(B14_19261)) {
return null;
}
return made(SHAPE(373), {B14_19261, (truthy(sit2_19264) ? get(T6_19260, NM(363), SITE(19991)) : get(q2_19258, NM(152), SITE(19992))), made(SHAPE(374), {get(q2_19258, NM(370), SITE(19993)), (still13_19263 ? ({ 0.0; undefined; }) : (truthy(wild3_19262) ? get(q2_19258, NM(302), SITE(19994)) : Value(({ double t30680 = ((num(get(q2_19258, NM(302), SITE(19995))) * 2.0) * M_PI); (t30680 / num(({ const Value t30679 = ({ const Value t30678[] = {get(q2_19258, NM(152), SITE(19996)), Value((!!truthy(get(q2_19258, NM(563), SITE(19997))) && !!truthy(get(q2_19258, NM(220), SITE(19998))))), get(q2_19258, NM(111), SITE(19999))}; call(G.STRIDE_1991, undefined, t30678, uint32_t(3)); }); truthy(t30679) ? t30679 : Value((0.8 * num(get(B14_19261, NM(227), SITE(20000))))); }))); })))), ({ double t30681 = (num(get(g_19257, NM(126), SITE(20001))) * 31.0); add(Value(t30681), get(q2_19258, NM(580), SITE(20002))); }), Value((!!truthy(get(q2_19258, NM(563), SITE(20003))) && !!truthy(get(q2_19258, NM(220), SITE(20004))))), (truthy(({ const Value t30682 = wild3_19262; !truthy(t30682) ? t30682 : Value(hop2_19267); })) ? Value(hop2_19267) : ({ 0.0; undefined; })), Value((((still13_19263 && !equal(get(q2_19258, NM(1230), SITE(20005)), TX(1797))) && !truthy(get(g_19257, NM(1233), SITE(20006)))) ? (num(({ const Value t30683[] = {Value(r4_19265), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t30683, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t30684 = (num(get(K2_19259, NM(507), SITE(20007))) * 1.4); (t30684 + (num(get(q2_19258, NM(580), SITE(20008))) * 2.0)); })), get(q2_19258, NM(111), SITE(20009)), (equal(get(q2_19258, NM(152), SITE(20012)), TX(1614)) ? ({ Value t30686 = G.COATS3_2268; element(t30686, std::floor(({ Value t30685 = get(q2_19258, NM(1006), SITE(20010)); (num(t30685) * num(lengthOf(G.COATS3_2268, SITE(20011)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_19258, NM(152), SITE(20014)), TX(1614)) ? Value(Jmod(num(get(q2_19258, NM(580), SITE(20013))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_19258, NM(152), SITE(20016)), TX(1798)) ? Value((Jmod(num(get(q2_19258, NM(580), SITE(20015))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t30688; t30688 = ({ const Value t30689 = hide_19266; if (t30689.none()) goto L30687; element(t30689, 0.0); }); L30687: t30688; }), ({ Value t30691; t30691 = ({ const Value t30692 = hide_19266; if (t30692.none()) goto L30690; element(t30692, 1.0); }); L30690: t30691; }), get(T6_19260, NM(1026), SITE(20017)), (equal(get(q2_19258, NM(152), SITE(20020)), TX(1608)) ? Value((truthy(({ const Value t30693 = get(q2_19258, NM(1229), SITE(20018)); truthy(t30693) ? t30693 : get(g_19257, NM(1233), SITE(20019)); })) ? 0.9 : (0.3 + (0.3 * r4_19265)))) : ({ 0.0; undefined; }))})});
}
// shines 72766
Value f1968(Value col2_19323, Value mixc18_19306, Value L5_19307, double g_19300) { 
return ({ const Value t30832[] = {({ const Value t30833 = L5_19307; ({ const Value t30834[] = {col2_19323}; invoke(t30833, NM(193), SITE(20134), t30834, uint32_t(1)); }); }), ({ const Value t30835[] = {col2_19323, listed({Value(5.0), Value(7.0), Value(8.0)}), Value(((0.4 * num(get(L5_19307, NM(549), SITE(20135)))) * (1.0 - Jmin(1.0, g_19300))))}; call(mixc18_19306, undefined, t30835, uint32_t(3)); }), Value(Jmax(num(get(L5_19307, NM(549), SITE(20136))), Jmin(1.0, g_19300)))}; call(mixc18_19306, undefined, t30832, uint32_t(3)); });
}
Value w1968(const Call& c) { (void)c; const Value mixc18_19306 = c.fn->held_()[0]; const Value L5_19307 = c.fn->held_()[1]; const double g_19300 = num(c.fn->held_()[2]); return Value(f1968(c[0], mixc18_19306, L5_19307, g_19300)); }
// function 73019
Value w1975(const Call& c) { Globals& G = *now_; (void)c;     Value p_19386 = c[0]; 
return ({ const Value t30986[] = {p_19386, Value(72.0)}; call(G.cells_2283, undefined, t30986, uint32_t(2)); });
}
// function 79303
Value w2087(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20720 = c.fn->held_()[0];  Value X_20747 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t33679[] = {sd_20720, Value(1011.0), Value((num(X_20747) / 5.0))}; call(G.noise_269, undefined, t33679, uint32_t(3)); })))));
}
// function 79456
Value w2107(const Call& c) { (void)c;   const Value c2_20699 = c.fn->held_()[0];  Value p_20884 = c[0]; Value i_20885 = c[1]; 
return ({ const Value t33771 = c2_20699; const Value t33772 = element(t33771, (truthy(i_20885) ? TX(257) : TX(258))); ({ const Value t33773[] = {element(p_20884, 0.0), Value((({ Value t33774 = element(p_20884, 1.0); (num(t33774) - num(element(p_20884, 2.0))); }) - 1.0))}; call(t33772, t33771, t33773, uint32_t(2)); }); });
}
// function 80043
Value w2141(const Call& c) { (void)c;   const Value q2_21137 = c.fn->held_()[0];  Value v_21140 = c[0]; Value i_21141 = c[1]; 
return Value((num(v_21140) * num(element(get(q2_21137, NM(116), SITE(22078)), i_21141))));
}
// function 80350
Value w2188(const Call& c) { (void)c;   Box* l_21422 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21423 = c[0]; 
return Value(({ Value t34628 = get(q2_21423, NM(126), SITE(22302)); less(t34628, add(l_21422->v, Value(0.55)), 1); }));
}
// function 80767
Value w2239(const Call& c) { (void)c;     Value x_21761 = c[0]; 
return x_21761;
}
// w 81110
Value f2263(double x_21942, double n3_21943) { 
double i_21944 = Jmin((n3_21943 - 2.0), std::floor(x_21942)); double t_21945 = (x_21942 - i_21944); double u_21946 = (1.0 - t_21945);
return listed({Value(i_21944), Value(((((-0.5) * t_21945) * u_21946) * u_21946)), Value((1.0 + ((t_21945 * t_21945) * ((1.5 * t_21945) - 2.5)))), Value((1.0 + ((u_21946 * u_21946) * ((1.5 * u_21946) - 2.5)))), Value(((((-0.5) * u_21946) * t_21945) * t_21945))});
}
// pave2 84025
Value f2383(Value t_23292, Box* X0_22315, double dX_22314, double M7_22317, Value P15_22318, Box* X1_22316, Box* along4_22411, Value world_22181, Box* frost_22270, Box* L5_22237, Box* FARS2_22310, Box* c2_22179, Box* PX_22215, Box* PY_22216, Box* smear_22281, Box* line10_22276, Box* snowy7_22269, Box* white2_22231, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
double a2_23294 = ({ double t39123 = (num(X0_22315->v) - 12.0); Jmax(t39123, num(add(get(t_23292, NM(103), SITE(24874)), Value(60.0)))); }); double b_23295 = ({ Value t39124 = add(X1_22316->v, Value(12.0)); Jmin(num(t39124), (num(get(t_23292, NM(101), SITE(24875))) - 80.0)); });
if ((b_23295 <= a2_23294)) {
return undefined;
}
Value XS_23296 = f2476(Value(a2_23294), Value(b_23295), Value(5.0)); double n3_23297 = (num(lengthOf(XS_23296, SITE(24876))) - 1.0); double z0_23298 = 60.5; Value yd_23299 = ({ const Value t39128 = get(get(({ const Value t39125 = world_22181; ({ const Value t39126[] = {Value((num(({ Value t39127 = get(t_23292, NM(103), SITE(24877)); add(t39127, get(t_23292, NM(101), SITE(24878))); })) / 2.0))}; invoke(t39125, NM(455), SITE(24879), t39126, uint32_t(1)); }); }), NM(329), SITE(24880)), NM(1533), SITE(24881)); !t39128.none() ? t39128 : get(get(world_22181, NM(104), SITE(24882)), NM(1533), SITE(24883)); }); Value q2_23300 = f2607(({ const Value t39129 = L5_22237->v; ({ const Value t39130[] = {({ const Value t39131 = yd_23299; truthy(t39131) ? t39131 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t39129, NM(193), SITE(24884), t39130, uint32_t(1)); }); }), Value(0.7), snowy7_22269, white2_22231); Value z1_23301 = add(FARS2_22310->v, Value(0.4));
(void)({ const Value t39132 = c2_22179->v; invoke(t39132, NM(119), SITE(24885), nullptr, uint32_t(0)); });
{ double i_23305 = 0.0;
for (; (i_23305 <= n3_23297); (i_23305 = (i_23305 + 1.0))) {
{
Value X_23306 = element(XS_23296, i_23305);
(void)({ const Value t39134 = c2_22179->v; ({ const Value t39135[] = {f2590(X_23306, Value(z0_23298), carX_22210, s2_22202, f3_22200, dz_22192), Value((f2591(f2384(X_23306, X0_22315, dX_22314, M7_22317, P15_22318), Value(z0_23298), yh_22212, H0_22209, f3_22200, dz_22192) + 1.5))}; invoke(t39134, NM(276), SITE(24886), t39135, uint32_t(2)); }); });
}
} }
{ double i_23307 = n3_23297;
for (; (i_23307 >= 0.0); (i_23307 = (i_23307 - 1.0))) {
{
Value X_23308 = element(XS_23296, i_23307);
(void)({ const Value t39137 = c2_22179->v; ({ const Value t39138[] = {f2590(X_23308, z1_23301, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(f2384(X_23308, X0_22315, dX_22314, M7_22317, P15_22318), z1_23301, yh_22212, H0_22209, f3_22200, dz_22192))}; invoke(t39137, NM(276), SITE(24887), t39138, uint32_t(2)); }); });
}
} }
(void)({ const Value t39139 = c2_22179->v; invoke(t39139, NM(277), SITE(24888), nullptr, uint32_t(0)); });
(void)({ Value t39143 = c2_22179->v; ({ const Value t39142 = ({ const Value t39140[] = {({ const Value t39141[] = {q2_23300, get(L5_22237->v, NM(104), SITE(24889)), Value((0.5 * (1.0 - num(get(L5_22237->v, NM(502), SITE(24890))))))}; call(G.mixc3_2579, undefined, t39141, uint32_t(3)); })}; call(G.css2_2578, undefined, t39140, uint32_t(1)); }); set(t39143, NM(27), t39142, SITE(24891)); t39142; }); });
(void)({ const Value t39144[] = {Value(function(w2385, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.plain2_1077, undefined, t39144, uint32_t(1)); });
if (truthy(yd_23299)) {
return undefined;
}
(void)({ const Value t39145 = c2_22179->v; invoke(t39145, NM(119), SITE(24892), nullptr, uint32_t(0)); });
{ double X_23309 = (std::ceil((a2_23294 / 3.0)) * 3.0);
for (; (X_23309 < b_23295); (void)(X_23309 = (X_23309 + 3.0))) {
{
(void)({ const Value t39147 = c2_22179->v; ({ const Value t39148[] = {f2590(Value(X_23309), Value(z0_23298), carX_22210, s2_22202, f3_22200, dz_22192), Value((f2591(f2384(Value(X_23309), X0_22315, dX_22314, M7_22317, P15_22318), Value(z0_23298), yh_22212, H0_22209, f3_22200, dz_22192) + 1.5))}; invoke(t39147, NM(326), SITE(24893), t39148, uint32_t(2)); }); });
(void)({ const Value t39149 = c2_22179->v; ({ const Value t39150[] = {f2590(Value(X_23309), z1_23301, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(f2384(Value(X_23309), X0_22315, dX_22314, M7_22317, P15_22318), z1_23301, yh_22212, H0_22209, f3_22200, dz_22192))}; invoke(t39149, NM(276), SITE(24894), t39150, uint32_t(2)); }); });
}
} }
for (Walk t39151(listed({Value(52.0), Value(45.0), Value(40.0)})); t39151.next();) { Value z_23310 = t39151.now();
{ double i_23311 = 0.0;
for (; (i_23311 <= n3_23297); (i_23311 = (i_23311 + 1.0))) {
{
Value X_23312 = element(XS_23296, i_23311);
(void)({ const Value t39153 = c2_22179->v; const Value t39154 = element(t39153, (truthy(i_23311) ? TX(257) : TX(258))); ({ const Value t39155[] = {f2590(X_23312, z_23310, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(f2384(X_23312, X0_22315, dX_22314, M7_22317, P15_22318), z_23310, yh_22212, H0_22209, f3_22200, dz_22192))}; call(t39154, t39153, t39155, uint32_t(2)); }); });
}
} }
}
(void)({ Value t39159 = c2_22179->v; ({ const Value t39158 = ({ const Value t39156[] = {G.BLACK8_2658, Value((0.13 * (1.0 - num(({ const Value t39157[] = {Value(((num(smear_22281->v) - 0.6) / 0.6))}; call(G.clamp4_264, undefined, t39157, uint32_t(1)); })))))}; call(G.css2_2578, undefined, t39156, uint32_t(2)); }); set(t39159, NM(289), t39158, SITE(24895)); t39158; }); });
(void)({ const double t39160 = 0.7; set(c2_22179->v, NM(290), Value(t39160), SITE(24896)); t39160; });
(void)({ const Value t39161 = c2_22179->v; invoke(t39161, NM(291), SITE(24897), nullptr, uint32_t(0)); });
(void)({ const Value t39162 = c2_22179->v; invoke(t39162, NM(119), SITE(24898), nullptr, uint32_t(0)); });
{ double i_23313 = 0.0;
for (; (i_23313 <= n3_23297); (i_23313 = (i_23313 + 1.0))) {
{
Value X_23314 = element(XS_23296, i_23313);
(void)({ const Value t39164 = c2_22179->v; const Value t39165 = element(t39164, (truthy(i_23313) ? TX(257) : TX(258))); ({ const Value t39166[] = {f2590(X_23314, z1_23301, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(add(f2384(X_23314, X0_22315, dX_22314, M7_22317, P15_22318), Value(0.12)), z1_23301, yh_22212, H0_22209, f3_22200, dz_22192))}; call(t39165, t39164, t39166, uint32_t(2)); }); });
}
} }
(void)({ Value t39170 = c2_22179->v; ({ const Value t39169 = ({ const Value t39167[] = {({ const Value t39168[] = {line10_22276->v, get(L5_22237->v, NM(104), SITE(24899)), Value(0.3)}; call(G.mixc3_2579, undefined, t39168, uint32_t(3)); }), Value(0.8)}; call(G.css2_2578, undefined, t39167, uint32_t(2)); }); set(t39170, NM(289), t39169, SITE(24900)); t39169; }); });
(void)({ const double t39171 = 1.2; set(c2_22179->v, NM(290), Value(t39171), SITE(24901)); t39171; });
(void)({ const Value t39172 = c2_22179->v; invoke(t39172, NM(291), SITE(24902), nullptr, uint32_t(0)); });
return undefined;
}
// put7 84410
Value f2417(Value pick7_23548, Value col_23549, double al_23550, double from4_23551, Box* c2_22179, Value l_23520, Value name_23521, Box* WX_22238, Value line_2_23530, Value move__23529) { Globals& G = *now_; if (missing(from4_23551)) from4_23551 = 0.0; 
if ((al_23550 < 0.02)) {
return undefined;
}
bool any2_23552 = false;
(void)({ const Value t39817 = c2_22179->v; invoke(t39817, NM(119), SITE(25310), nullptr, uint32_t(0)); });
{ double i_23553 = 0.0;
for (; ({ double t39819 = i_23553; less(Value(t39819), lengthOf(l_23520, SITE(25311)), 0); }); (void)(i_23553 = (i_23553 + 5.0))) {
{
Value T7_23554 = element(l_23520, (i_23553 + 3.0));
if (less(T7_23554, Value((28.0 + from4_23551)), 0)) {
continue;
}
Value w2_23555 = ({ const Value t39820[] = {name_23521, element(l_23520, i_23553)}; call(G.workOf_284, undefined, t39820, uint32_t(2)); });
if (!truthy(w2_23555)) {
return undefined;
}
if (truthy(WX_22238->v)) {
(void)(G.BEND_2694 = ({ const Value t39821 = WX_22238->v; ({ const Value t39822[] = {element(l_23520, (i_23553 + 1.0)), element(l_23520, (i_23553 + 4.0)), name_23521}; invoke(t39821, NM(683), SITE(25312), t39822, uint32_t(3)); }); }));
}
if (equal(get(c2_22179->v, NM(537), SITE(25313)), Value(true))) {
{
Value q2_23556 = ({ const Value t39823[] = {w2_23555, T7_23554}; call(pick7_23548, undefined, t39823, uint32_t(2)); });
if (truthy(lengthOf(q2_23556, SITE(25314)))) {
{
(void)(any2_23552 = true);
(void)({ const Value t39824 = c2_22179->v; ({ const Value t39825[] = {({ const Value t39826[] = {q2_23556}; call(G.massOf_283, undefined, t39826, uint32_t(1)); }), element(l_23520, (i_23553 + 1.0)), element(l_23520, (i_23553 + 2.0)), T7_23554, Value(1.0), G.BEND_2694}; invoke(t39824, NM(1463), SITE(25315), t39825, uint32_t(6)); }); });
}
}
continue;
}
}
for (Walk t39827(({ const Value t39828[] = {w2_23555, T7_23554}; call(pick7_23548, undefined, t39828, uint32_t(2)); })); t39827.next();) { Value q2_23557 = t39827.now();
{
Value X_23558 = element(l_23520, (i_23553 + 1.0)); Value Y2_23559 = element(l_23520, (i_23553 + 2.0));
(void)(any2_23552 = true);
{ double e_23560 = 0.0;
for (; ({ double t39830 = e_23560; less(Value(t39830), lengthOf(q2_23557, SITE(25316)), 0); }); (e_23560 = (e_23560 + 1.0))) {
{
Value y_23561 = element(element(q2_23557, e_23560), 1.0); Value x_23562 = add(X_23558, Value((num(({ Value t39831 = element(element(q2_23557, e_23560), 0.0); add(t39831, Value(((num(G.BEND_2694) * num(y_23561)) * num(y_23561)))); })) * num(T7_23554))));
if (truthy(e_23560)) { (void)({ const Value t39832 = line_2_23530; ({ const Value t39833[] = {c2_22179->v, x_23562, Value((num(Y2_23559) - (num(y_23561) * num(T7_23554))))}; invoke(t39832, NM(467), SITE(25317), t39833, uint32_t(3)); }); });
 } else { (void)({ const Value t39834 = move__23529; ({ const Value t39835[] = {c2_22179->v, x_23562, Value((num(Y2_23559) - (num(y_23561) * num(T7_23554))))}; invoke(t39834, NM(467), SITE(25318), t39835, uint32_t(3)); }); });
 }
}
} }
(void)(any2_23552 = true);
}
}
}
} }
if (any2_23552) {
{
(void)({ Value t39839 = c2_22179->v; ({ const Value t39838 = ({ const Value t39836[] = {col_23549, ({ const Value t39837[] = {Value(al_23550)}; call(G.clamp4_264, undefined, t39837, uint32_t(1)); })}; call(G.css2_2578, undefined, t39836, uint32_t(2)); }); set(t39839, NM(27), t39838, SITE(25319)); t39838; }); });
(void)({ const Value t39840[] = {Value(function(w2418, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.plain2_1077, undefined, t39840, uint32_t(1)); });
}
}
return undefined;
}
// function 85422
Value w2482(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24080 = c[0]; Value i_24081 = c[1]; 
return ({ const Value t41453 = c2_22179->v; const Value t41454 = element(t41453, (truthy(i_24081) ? TX(257) : TX(258))); ({ const Value t41455[] = {element(p_24080, 0.0), Value(({ Value t41456 = element(p_24080, 1.0); (num(t41456) - num(element(p_24080, 2.0))); }))}; call(t41454, t41453, t41455, uint32_t(2)); }); });
}
// base11 85904
double f2521(Value X_24263, Value world_22181, Value a2_24235) { 
return ({ double t41980 = Jround(num(({ const Value t41978 = world_22181; ({ const Value t41979[] = {a2_24235}; invoke(t41978, NM(42), SITE(26559), t41979, uint32_t(1)); }); }))); (t41980 + (0.05 * (num(X_24263) - num(a2_24235)))); });
}
// skip 86570
bool f2570(double X_24633, double z2_24634, Value world_22181, Value V5_22319, Box* X0_22315, double dX_22314, double M7_22317, Value bridges_22332, Box* tunnels_22333, bool town2_24610, Box* near14_22331, Value side__24613, Box* stop2_22335) { Globals& G = *now_; if (missing(z2_24634)) z2_24634 = 0.0; 
if (truthy(({ const Value t43181 = ({ const Value t43178 = ({ const Value t43172 = f2573(X_24633, z2_24634, town2_24610, side__24613); truthy(t43172) ? t43172 : Value((z2_24634 > (num(f2646(X_24633, stop2_22335)) - 0.5))); }); truthy(t43178) ? t43178 : ({ Value t43174; t43174 = ({ const Value t43175 = get(world_22181, NM(104), SITE(27292)); const Value t43176 = get(t43175, NM(601), SITE(27293)); if (t43176.none()) goto L43173; ({ const Value t43177[] = {world_22181, Value(X_24633)}; call(t43176, t43175, t43177, uint32_t(2)); }); }); L43173: t43174; }); }); truthy(t43181) ? t43181 : ({ const Value t43180 = get(get(world_22181, NM(104), SITE(27294)), NM(64), SITE(27295)); !truthy(t43180) ? t43180 : Value(less(element(V5_22319, ({ const Value t43179[] = {Value(Jround(((X_24633 - num(X0_22315->v)) / dX_22314))), Value(0.0), Value(M7_22317)}; call(G.clamp4_264, undefined, t43179, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t43182(bridges_22332); t43182.next();) { Value b2_24635 = t43182.now();
if (((X_24633 > (num(get(b2_24635, NM(103), SITE(27296))) - 1.0)) && less(Value(X_24633), add(get(b2_24635, NM(101), SITE(27297)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t43183(tunnels_22333->v); t43183.next();) { Value t_24636 = t43183.now();
if (((X_24633 > (num(get(t_24636, NM(103), SITE(27298))) - 8.0)) && less(Value(X_24633), add(get(t_24636, NM(101), SITE(27299)), Value(8.0)), 0))) {
return true;
}
}
if (town2_24610) {
{
for (Walk t43184(near14_22331->v); t43184.next();) { Value i_24637 = t43184.now();
if ((equal(get(i_24637, NM(83), SITE(27300)), TX(616)) && (std::fabs((X_24633 - num(get(i_24637, NM(103), SITE(27301))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// function 82344
Value w2626(const Call& c) { (void)c;   const Value st6_22182 = c.fn->held_()[0]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box11_22180 = c.fn->held_()[9]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_22181 = c.fn->held_()[11]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_24879 = c.fn->held_()[79]; const Value mk_24880 = c.fn->held_()[80];  Value K2_24883 = c[0]; 
return f2625(({ const Value t43352 = K2_24883; truthy(t43352) ? t43352 : f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); }), paint4_24879, mk_24880);
}
// low9 85499
Value f2684(Value i_25172, Value V5_22319, Value N__22321, Value A3_22320, Box* PX_22215, Box* X0_22315, double dX_22314, Box* PY_22216, Value P15_22318, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { 
Value z_25173 = (less(element(V5_22319, i_25172), Value(1.0), 1) ? element(N__22321, i_25172) : Value((num(element(A3_22320, i_25172)) - 1.0)));
return listed({f2590(add(X0_22315->v, Value((num(i_25172) * dX_22314))), z_25173, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(Value(({ Value t43681 = element(P15_22318, i_25172); (num(t43681) - num((less(element(V5_22319, i_25172), Value(1.0), 1) ? element(V5_22319, i_25172) : Value(0.0)))); })), z_25173, yh_22212, H0_22209, f3_22200, dz_22192))});
}
// function 97343
Value w2974(const Call& c) { Globals& G = *now_; (void)c;   const double H7_27039 = num(c.fn->held_()[0]); const double W9_27037 = num(c.fn->held_()[1]); Box* g_27034 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_27051 = c.fn->held_()[3];  Value K4_27059 = c[0]; Value P16_27060 = c[1]; 
return ({ const Value t47568 = P16_27060; ({ const Value t47569[] = {listed({listed({listed({Value(0.0), Value((H7_27039 * 0.7))}), listed({Value(W9_27037), Value((H7_27039 * 0.7))})})}), ({ const Value t47570 = K4_27059; ({ const Value t47571[] = {({ const Value t47572[] = {K4_27059, Value(double(i32(num(g_27034->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2936, undefined, t47572, uint32_t(3)); }), Value((0.8 * num(l_27051)))}; invoke(t47570, NM(479), SITE(30063), t47571, uint32_t(2)); }); }), Value(1.2)}; invoke(t47568, NM(210), SITE(30064), t47569, uint32_t(3)); }); });
}
// function 103799
Value w3190(const Call& c) { (void)c;     Value q2_28733 = c[0]; 
return ({ const Value t51233 = get(q2_28733, NM(1702), SITE(32254)); truthy(t51233) ? t51233 : Value(0.0); });
}
// lev 109891
Value f3293(Value X_29738, Value K2_29715, Value world_29722) { 
return ({ Value t53265 = ({ Value t53260; t53260 = ({ const Value t53262 = get(({ Value t53261 = get(K2_29715, NM(619), SITE(33337)); element(t53261, get(K2_29715, NM(620), SITE(33338))); }), NM(676), SITE(33339)); if (t53262.none()) goto L53259; get(t53262, NM(677), SITE(33340)); }); L53259: t53260; }); add(t53265, Value(Jmax(0.0, (num(({ const Value t53263 = world_29722; ({ const Value t53264[] = {X_29738}; invoke(t53263, NM(42), SITE(33341), t53264, uint32_t(1)); }); })) - 5.5)))); });
}
// function 111682
Value w3329(const Call& c) { (void)c;   const double a2_30034 = num(c.fn->held_()[0]); const double w_30035 = num(c.fn->held_()[1]); const double top3_30033 = num(c.fn->held_()[2]);  Value e_30067 = c[0]; 
return listed({listed({Value(((a2_30034 + 1.0) + ((num(e_30067) * (w_30035 - 4.0)) / 4.0))), Value((top3_30033 + 0.3))}), listed({Value(((a2_30034 + 1.0) + ((num(e_30067) * (w_30035 - 4.0)) / 4.0))), Value((top3_30033 + 1.1))})});
}
// band7 112507
Value f3375(double h0_30518, double h1_30519, Value q2_30520, Value st6_30521, Value c2_30512, Value go4_30511, Value PX_30494, double z_30502, double m3_30503, Value K2_30492, Value PY_30495, Value world_30501) { 
(void)({ const Value t54968 = c2_30512; invoke(t54968, NM(119), SITE(34214), nullptr, uint32_t(0)); });
(void)({ const Value t54969 = go4_30511; ({ const Value t54970[] = {Value(function(w3376, "", 2, {c2_30512, PX_30494, Value(z_30502), Value(h1_30519), Value(m3_30503), PY_30495, world_30501}, 2))}; invoke(t54969, NM(21), SITE(34215), t54970, uint32_t(1)); }); });
for (Walk t54971(({ const Value t54973 = ({ const Value t54972 = go4_30511; invoke(t54972, NM(74), SITE(34216), nullptr, uint32_t(0)); }); invoke(t54973, NM(59), SITE(34217), nullptr, uint32_t(0)); })); t54971.next();) { Value X_30524 = t54971.now();
(void)({ const Value t54974 = c2_30512; ({ const Value t54975[] = {({ const Value t54976[] = {X_30524, Value(z_30502)}; call(PX_30494, undefined, t54976, uint32_t(2)); }), Value((num(f3374(X_30524, PY_30495, world_30501, z_30502)) - (h0_30518 * m3_30503)))}; invoke(t54974, NM(276), SITE(34218), t54975, uint32_t(2)); }); });
}
(void)({ const Value t54977 = c2_30512; invoke(t54977, NM(277), SITE(34219), nullptr, uint32_t(0)); });
(void)({ const Value t54978 = q2_30520; set(c2_30512, NM(27), t54978, SITE(34220)); t54978; });
(void)({ const Value t54979 = c2_30512; invoke(t54979, NM(204), SITE(34221), nullptr, uint32_t(0)); });
if (truthy(st6_30521)) {
{
(void)({ const Value t54982 = ({ const Value t54980 = K2_30492; ({ const Value t54981[] = {get(K2_30492, NM(49), SITE(34222)), Value(0.7)}; invoke(t54980, NM(479), SITE(34223), t54981, uint32_t(2)); }); }); set(c2_30512, NM(289), t54982, SITE(34224)); t54982; });
(void)({ const Value t54983 = c2_30512; invoke(t54983, NM(291), SITE(34225), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// has 115451
Value w3398(const Call& c) { (void)c;   const Value free4_30734 = c.fn->held_()[0]; Box* S44_30700 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_30732 = c.fn->held_()[2]; const Value under13_30707 = c.fn->held_()[3];  Value o_30735 = c[0]; 
return ({ const bool t55754 = !!truthy(({ Value t55748; t55748 = ({ const Value t55749 = free4_30734; if (t55749.none()) goto L55747; ({ const Value t55750[] = {o_30735}; invoke(t55749, NM(84), SITE(34745), t55750, uint32_t(1)); }); }); L55747: t55748; })); t55754 ? Value(t55754) : ({ const bool t55753 = less(element(get(S44_30700->v, NM(171), SITE(34746)), k_30732), Value(0.97), 3); !t55753 ? Value(t55753) : ({ const Value t55751 = element(under13_30707, k_30732); ({ const Value t55752[] = {o_30735}; invoke(t55751, NM(84), SITE(34747), t55752, uint32_t(1)); }); }); }); });
}
// function 117848
Value w3525(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_31493 = c.fn->held_()[0]; const Value K2_31487 = c.fn->held_()[1]; const Value Q6_31488 = c.fn->held_()[2]; const Value U2_31489 = c.fn->held_()[3]; const double X_31494 = num(c.fn->held_()[4]); const Value i_31492 = c.fn->held_()[5];   
return ({ const Value t57290 = (less(({ const Value t57289[] = {Value(0.0)}; call(r4_31493, undefined, t57289, uint32_t(1)); }), Value(0.78), 1) ? G.drill_7862 : G.heap4_7863); ({ const Value t57291[] = {K2_31487, Q6_31488, U2_31489, Value(X_31494), i_31492}; call(t57290, undefined, t57291, uint32_t(5)); }); });
}
// frame2 119660
Value f3669(Value K2_32583, Value q2_32584, Value S44_32585, Value X_32586) { Globals& G = *now_; 
Value k_32587 = ({ const Value t59754 = get(q2_32584, NM(1718), SITE(37265)); ({ const Value t59755[] = {X_32586}; invoke(t59754, NM(229), SITE(37266), t59755, uint32_t(1)); }); }); Value o_32588 = element(get(S44_32585, NM(171), SITE(37267)), k_32587); bool move3_32589 = (std::fabs(num(element(get(S44_32585, NM(296), SITE(37268)), k_32587))) > 0.01); const Value t59756 = K2_32583; needObject(t59756); Value c2_32590 = get(t59756, NM(186), SITE(37269)); Value f3_32591 = get(t59756, NM(116), SITE(37270)); Value dz_32592 = get(t59756, NM(517), SITE(37271)); Value time_32593 = get(t59756, NM(507), SITE(37272)); double m3_32594 = (num(f3_32591) / num(add(G.Z0_3771, dz_32592))); double m1_32595 = (num(f3_32591) / num(add(G.Z1_3772, dz_32592))); const Value t59758 = ({ const Value t59757[] = {K2_32583, X_32586}; call(G.quadOf_3799, undefined, t59757, uint32_t(2)); }); needObject(t59758); Value p_32596 = get(t59758, NM(124), SITE(37273)); Value quad2_32597 = get(t59758, NM(767), SITE(37274)); double s2_32598 = (less(get(K2_32583, NM(103), SITE(37275)), X_32586, 1) ? 1.0 : (-1.0)); double r4_32599 = Jmax(0.0, (num(k_32587) - 1.0)); double light5_32600 = 0.8; Value steel_32601 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_32602 = ({ double t59760 = ({ double t59759 = G.GATE_3605; (t59759 - G.HALF4_3774); }); (t59760 + (G.HALF4_3774 * num(o_32588))); });
{
Value P16_32608 = ({ Arr* t59761 = array(4); t59761->push(K2_32583); spread(t59761, ({ const Value t59762[] = {Value((num(G.Z1_3772) - 0.1)), Value(0.0)}; call(p_32596, undefined, t59762, uint32_t(2)); })); t59761->push(Value(m1_32595)); t59761->push(({ const Value t59763 = K2_32583; ({ const Value t59764[] = {G.BLACK18_3776, Value(0.6)}; invoke(t59763, NM(479), SITE(37276), t59764, uint32_t(2)); }); })); const Value t59761r = call(G.pen5_3198, undefined, t59761->a, uint32_t(t59761->n)); keep(t59761); t59761r; });
(void)({ const double t59765 = 0.8; set(c2_32590, NM(290), Value(t59765), SITE(37277)); t59765; });
(void)({ const Value t59766 = P16_32608; ({ const Value t59767[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H4_3773), ({ const Value t59768[] = {K2_32583, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light5_32600)}; call(G.lit5_3781, undefined, t59768, uint32_t(3)); }), Value(true)}; invoke(t59766, NM(488), SITE(37278), t59767, uint32_t(6)); }); });
(void)({ const Value t59769 = P16_32608; ({ const Value t59770[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H4_3773), ({ const Value t59771[] = {K2_32583, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light5_32600)}; call(G.lit5_3781, undefined, t59771, uint32_t(3)); }), Value(true)}; invoke(t59769, NM(488), SITE(37279), t59770, uint32_t(6)); }); });
for (Walk t59772(listed({Value((-0.42)), Value(0.3)})); t59772.next();) { Value e_32612 = t59772.now();
(void)({ const Value t59773 = P16_32608; ({ const Value t59774[] = {e_32612, Value(0.0), Value(0.12), Value(G.H4_3773), ({ const Value t59775[] = {K2_32583, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light5_32600)}; call(G.lit5_3781, undefined, t59775, uint32_t(3)); }), Value(false)}; invoke(t59773, NM(488), SITE(37280), t59774, uint32_t(6)); }); });
}
double w2_32609 = (1.0 + (3.2 * (1.0 - num(o_32588))));
(void)({ const Value t59776 = P16_32608; ({ const Value t59777[] = {listed({listed({listed({Value((-0.85)), Value(G.H4_3773)}), listed({Value((-0.85)), Value((w2_32609 + 1.0))})})}), ({ const Value t59778[] = {K2_32583, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light5_32600)}; call(G.lit5_3781, undefined, t59778, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_32595)))}; invoke(t59776, NM(210), SITE(37281), t59777, uint32_t(3)); }); });
(void)({ const Value t59779 = P16_32608; ({ const Value t59780[] = {Value((-1.1)), Value((w2_32609 - 0.4)), Value(0.5), Value(1.4), ({ const Value t59781[] = {K2_32583, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light5_32600)}; call(G.lit5_3781, undefined, t59781, uint32_t(3)); }), Value(true)}; invoke(t59779, NM(488), SITE(37282), t59780, uint32_t(6)); }); });
Value col_32610 = (less(o_32588, Value(0.97), 1) ? G.GREEN6_3778 : ((move3_32589 || less(o_32588, Value(0.0), 1)) ? G.AMBER_3652 : G.RED16_3777)); Value on14_32611 = ({ const bool t59782 = less(o_32588, Value(0.97), 1); t59782 ? Value(t59782) : (move3_32589 ? Value((Jmod((num(time_32593) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t59783 = P16_32608; ({ const Value t59784[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t59785[] = {K2_32583, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit5_3781, undefined, t59785, uint32_t(3)); }), Value(true)}; invoke(t59783, NM(488), SITE(37283), t59784, uint32_t(6)); }); });
for (Walk t59786(listed({listed({Value(0.0), G.GREEN6_3778}), listed({Value(1.0), G.AMBER_3652}), listed({Value(2.0), G.RED16_3777})})); t59786.next();) { const Value t59787 = listOf(t59786.now()); Value e_32613 = element(t59787, 0.0); Value q__32614 = element(t59787, 1.0);
(void)({ const Value t59788 = P16_32608; ({ const Value t59789[] = {Value(0.84), Value((2.5 + (num(e_32613) * 0.7))), Value(0.17), ({ const Value t59790 = K2_32583; ({ const Value t59791[] = {q__32614, Value((truthy(({ const bool t59792 = equal(q__32614, col_32610); !t59792 ? Value(t59792) : on14_32611; })) ? 1.0 : 0.16))}; invoke(t59790, NM(479), SITE(37284), t59791, uint32_t(2)); }); }), Value(false)}; invoke(t59788, NM(349), SITE(37285), t59789, uint32_t(5)); }); });
}
if (truthy(on14_32611)) {
(void)({ const Value t59793[] = {K2_32583, ({ const Value t59794 = P16_32608; ({ const Value t59795[] = {Value(0.84)}; invoke(t59794, NM(481), SITE(37286), t59795, uint32_t(1)); }); }), ({ const Value t59796 = P16_32608; ({ const Value t59797[] = {Value((2.5 + (num(({ const Value t59798 = listed({G.GREEN6_3778, G.AMBER_3652, G.RED16_3777}); ({ const Value t59799[] = {col_32610}; invoke(t59798, NM(229), SITE(37287), t59799, uint32_t(1)); }); })) * 0.7)))}; invoke(t59796, NM(485), SITE(37288), t59797, uint32_t(1)); }); }), Value((2.2 * m1_32595)), col_32610, Value(0.55)}; call(G.glow3_3199, undefined, t59793, uint32_t(6)); });
}
(void)({ const Value t59800 = P16_32608; ({ const Value t59801[] = {Value(toStr(add(k_32587, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t59802[] = {K2_32583, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit5_3781, undefined, t59802, uint32_t(3)); })}; invoke(t59800, NM(39), SITE(37289), t59801, uint32_t(5)); }); });
}
double h1_32603 = (({ double t59803 = G.H4_3773; (t59803 + G.HALF4_3774); }) + 0.9); Value wall6_32604 = ({ const Value t59804[] = {K2_32583, (equal(get(q2_32584, NM(83), SITE(37290)), TX(273)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_32584, NM(83), SITE(37293)), TX(273)) ? ({ const Value t59805[] = {Value(0.9), Value(0.3), get(get(K2_32583, NM(207), SITE(37291)), NM(65), SITE(37292))}; call(G.mix3_265, undefined, t59805, uint32_t(3)); }) : Value(0.5))}; call(G.lit5_3781, undefined, t59804, uint32_t(3)); });
(void)({ const Value t59806[] = {G.Z0_3771, G.Z1_3772, Value(G.H4_3773), Value(h1_32603), wall6_32604, Value((1.5 * s2_32598)), Value((1.5 * s2_32598)), Value(0.4)}; call(quad2_32597, undefined, t59806, uint32_t(8)); });
(void)({ const Value t59807[] = {G.Z0_3771, G.Z1_3772, Value((G.H4_3773 - 0.02)), Value((G.H4_3773 + 0.02)), wall6_32604, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_32597, undefined, t59807, uint32_t(8)); });
Value P15_32605 = ({ Arr* t59808 = array(4); t59808->push(K2_32583); spread(t59808, ({ const Value t59809[] = {G.Z0_3771, Value(0.0)}; call(p_32596, undefined, t59809, uint32_t(2)); })); t59808->push(Value(m3_32594)); t59808->push(({ const Value t59810 = K2_32583; ({ const Value t59811[] = {G.BLACK18_3776, Value(0.6)}; invoke(t59810, NM(479), SITE(37294), t59811, uint32_t(2)); }); })); const Value t59808r = call(G.pen5_3198, undefined, t59808->a, uint32_t(t59808->n)); keep(t59808); t59808r; });
(void)({ const double t59812 = 0.9; set(c2_32590, NM(290), Value(t59812), SITE(37295)); t59812; });
(void)({ const Value t59813 = P15_32605; ({ const Value t59814[] = {Value((-1.5)), Value(G.H4_3773), Value(3.0), Value((h1_32603 - G.H4_3773)), wall6_32604, Value(true)}; invoke(t59813, NM(488), SITE(37296), t59814, uint32_t(6)); }); });
(void)({ const Value t59815 = P15_32605; ({ const Value t59816[] = {Value((-1.15)), Value(G.H4_3773), Value(2.3), Value(((h1_32603 - G.H4_3773) - 0.3)), ({ const Value t59817[] = {K2_32583, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit5_3781, undefined, t59817, uint32_t(3)); }), Value(true)}; invoke(t59815, NM(488), SITE(37297), t59816, uint32_t(6)); }); });
for (Walk t59818(listed({Value(((-G.T2_3800) - 0.16)), Value((G.T2_3800 + 0.04))})); t59818.next();) { Value e_32615 = t59818.now();
(void)({ const Value t59819 = P15_32605; ({ const Value t59820[] = {e_32615, Value(G.H4_3773), Value(0.12), Value((G.HALF4_3774 + 0.3)), ({ const Value t59821[] = {K2_32583, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit5_3781, undefined, t59821, uint32_t(3)); }), Value(false)}; invoke(t59819, NM(488), SITE(37298), t59820, uint32_t(6)); }); });
}
double top3_32606 = (y_32602 + G.HALF4_3774);
if ((top3_32606 > G.H4_3773)) {
(void)f3670(K2_32583, P15_32605, Jmax(G.H4_3773, y_32602), top3_32606, MISSING);
}
double w_32607 = (y_32602 * 1.4);
for (Walk t59822(listed({Value((-0.62)), Value(0.62)})); t59822.next();) { Value e_32616 = t59822.now();
{
(void)({ const Value t59823 = P15_32605; ({ const Value t59824[] = {e_32616, Value((h1_32603 - 0.62)), Value(0.27), ({ const Value t59825[] = {K2_32583, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit5_3781, undefined, t59825, uint32_t(3)); }), Value(true)}; invoke(t59823, NM(349), SITE(37299), t59824, uint32_t(5)); }); });
(void)({ const Value t59826 = P15_32605; ({ const Value t59827[] = {listed({listed({listed({Value((num(e_32616) - (0.24 * std::cos(w_32607)))), Value(((h1_32603 - 0.62) - (0.24 * std::sin(w_32607))))}), listed({add(e_32616, Value((0.24 * std::cos(w_32607)))), Value(((h1_32603 - 0.62) + (0.24 * std::sin(w_32607))))})})}), ({ const Value t59828[] = {K2_32583, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit5_3781, undefined, t59828, uint32_t(3)); }), Value(1.0)}; invoke(t59826, NM(210), SITE(37300), t59827, uint32_t(3)); }); });
}
}
(void)({ const Value t59829 = P15_32605; ({ const Value t59830[] = {listed({listed({listed({Value((-0.62)), Value((h1_32603 - 0.35))}), listed({Value(0.62), Value((h1_32603 - 0.35))})}), listed({listed({Value(0.0), Value((h1_32603 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H4_3773, top3_32606))})})}), ({ const Value t59831[] = {K2_32583, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit5_3781, undefined, t59831, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_32594)))}; invoke(t59829, NM(210), SITE(37301), t59830, uint32_t(3)); }); });
(void)({ const Value t59832[] = {K2_32583, ({ const Value t59833 = P15_32605; ({ const Value t59834[] = {Value(0.0)}; invoke(t59833, NM(481), SITE(37302), t59834, uint32_t(1)); }); }), ({ const Value t59835 = P15_32605; ({ const Value t59836[] = {Value((h1_32603 - 0.5))}; invoke(t59835, NM(485), SITE(37303), t59836, uint32_t(1)); }); }), Value((1.6 * m3_32594)), G.WARM21_3648, Value(0.3)}; call(G.glow3_3199, undefined, t59832, uint32_t(6)); });
(void)({ r4_32599; undefined; });
if ((equal(k_32587, Value(0.0)) || equal(k_32587, Value((num(lengthOf(get(q2_32584, NM(1718), SITE(37304)), SITE(37305))) - 1.0))))) {
{
double out10_32617 = (truthy(k_32587) ? 1.0 : (-1.0));
if (({ Value t59837 = get(q2_32584, NM(271), SITE(37306)); equal(t59837, Value((truthy(k_32587) ? (-1.0) : 1.0))); })) {
{
double Y_32618 = (h1_32603 + 0.3);
for (Walk t59838(listed({Value((-1.35)), Value(1.05)})); t59838.next();) { Value e_32619 = t59838.now();
(void)({ const Value t59839 = P15_32605; ({ const Value t59840[] = {e_32619, Value((h1_32603 - 0.1)), Value(0.3), Value(0.5), ({ const Value t59841[] = {K2_32583, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit5_3781, undefined, t59841, uint32_t(3)); }), Value(true)}; invoke(t59839, NM(488), SITE(37307), t59840, uint32_t(6)); }); });
}
(void)({ const Value t59842 = P15_32605; ({ const Value t59843[] = {Value((-3.2)), Value(Y_32618), Value(6.4), Value(1.05), ({ const Value t59844[] = {K2_32583, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit5_3781, undefined, t59844, uint32_t(3)); }), Value(true)}; invoke(t59842, NM(488), SITE(37308), t59843, uint32_t(6)); }); });
(void)({ const Value t59845 = P15_32605; ({ const Value t59846[] = {({ const Value t59847 = get(q2_32584, NM(91), SITE(37309)); invoke(t59847, NM(1697), SITE(37310), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_32618 + 0.28)), Value(0.74), ({ const Value t59848 = K2_32583; ({ const Value t59849[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t59848, NM(479), SITE(37311), t59849, uint32_t(1)); }); })}; invoke(t59845, NM(39), SITE(37312), t59846, uint32_t(5)); }); });
}
}
(void)({ out10_32617; undefined; });
}
}
return undefined;
}
// function 121724
Value w3754(const Call& c) { (void)c;   const Value K2_33209 = c.fn->held_()[0]; const Value L5_33221 = c.fn->held_()[1];  Value q2_33228 = c[0]; 
return ({ const Value t61155 = K2_33209; ({ const Value t61156[] = {({ const Value t61157 = L5_33221; ({ const Value t61158[] = {q2_33228}; invoke(t61157, NM(193), SITE(38118), t61158, uint32_t(1)); }); }), get(L5_33221, NM(104), SITE(38119)), Value(0.14)}; invoke(t61155, NM(480), SITE(38120), t61156, uint32_t(3)); }); });
}
// put7 123166
Value f3816(Value a2_33698, Value b_33699, Value t_33700, double L0_33692, double nb_33693, Value hide_33694) { Globals& G = *now_; 
{ double q2_33701 = Jmax(0.0, std::ceil(({ double t62150 = (num(a2_33698) - L0_33692); (t62150 / G.BIN2_4001); })));
for (; ({ double t62152 = q2_33701; (t62152 <= Jmin((nb_33693 - 1.0), (std::floor(({ double t62151 = (num(b_33699) - L0_33692); (t62151 / G.BIN2_4001); })) - 1.0))); }); (q2_33701 = (q2_33701 + 1.0))) {
if (less(t_33700, element(hide_33694, q2_33701), 0)) {
(void)({ const Value t62153 = t_33700; put(hide_33694, Value(q2_33701), t62153); t62153; });
}
} }
return undefined;
}
// leg3 123291
Value f3832(double a2_33838, double b_33839, Value col_33840, double q2_33841, double lw_33834, Value P15_33829) { if (missing(q2_33841)) q2_33841 = lw_33834; 
Value l_33842 = listed({Value(array()), Value(array())});
{ double h4_33843 = a2_33838;
for (; (h4_33843 <= b_33839); (void)(h4_33843 = (h4_33843 + ((b_33839 - a2_33838) / 8.0)))) {
{
(void)({ const Value t62398 = element(l_33842, 0.0); ({ const Value t62399[] = {listed({Value((-num(f3831(h4_33843)))), Value(h4_33843)})}; invoke(t62398, NM(2), SITE(38891), t62399, uint32_t(1)); }); });
(void)({ const Value t62400 = element(l_33842, 1.0); ({ const Value t62401[] = {listed({f3831(h4_33843), Value(h4_33843)})}; invoke(t62400, NM(2), SITE(38892), t62401, uint32_t(1)); }); });
}
} }
(void)({ const Value t62402 = P15_33829; ({ const Value t62403[] = {l_33842, col_33840, Value(q2_33841)}; invoke(t62402, NM(210), SITE(38893), t62403, uint32_t(3)); }); });
return undefined;
}
// function 123560
Value w3857(const Call& c) { (void)c;     Value v_34050 = c[0]; 
return Value((num(v_34050) * 0.9));
}
// rails2 123895
Value f3900(Value K2_34278, Value ahead3_34279) { Globals& G = *now_; if (missing(ahead3_34279)) ahead3_34279 = Value(false); 
const Value t63593 = K2_34278; needObject(t63593); Value c2_34280 = get(t63593, NM(186), SITE(39363)); Value L5_34281 = get(t63593, NM(207), SITE(39364)); Value css12_34282 = get(t63593, NM(479), SITE(39365)); Value world_34283 = get(t63593, NM(515), SITE(39366)); Value PX_34284 = get(t63593, NM(523), SITE(39367)); Value PY_34285 = get(t63593, NM(524), SITE(39368)); Value f3_34286 = get(t63593, NM(116), SITE(39369)); Value dz_34287 = get(t63593, NM(517), SITE(39370)); Value time_34288 = get(t63593, NM(507), SITE(39371)); double z_34289 = G.FZ_3981; double m3_34290 = (num(f3_34286) / num(add(Value(z_34289), dz_34287))); double G23_34291 = 9.0; Value H7_34292 = get(G.METRO_1280, NM(227), SITE(39372)); double a2_34293 = (std::floor(((num(get(K2_34278, NM(613), SITE(39373))) - 14.0) / G23_34291)) - 1.0); double b_34294 = std::ceil((num(add(get(K2_34278, NM(614), SITE(39374)), Value(14.0))) / G23_34291)); Value brick2_34296 = ({ const Value t63594[] = {K2_34278}; call(G.near6_3195, undefined, t63594, uint32_t(1)); }); Value ink2_34297 = ({ const Value t63595[] = {get(K2_34278, NM(49), SITE(39375)), Value(0.5)}; call(css12_34282, undefined, t63595, uint32_t(2)); });
(void)({ const double t63596 = 0.8; set(c2_34280, NM(290), Value(t63596), SITE(39376)); t63596; });
{ double i_34302 = a2_34293;
for (; (i_34302 <= b_34294); (i_34302 = (i_34302 + 1.0))) {
{
double X_34303 = (i_34302 * G23_34291);
if (!f3901(Value((X_34303 + (G23_34291 / 2.0))), K2_34278)) {
continue;
}
double s2_34304 = std::fabs(i_34302); Value P15_34305 = ({ const Value t63598[] = {K2_34278, ({ const Value t63599[] = {Value(X_34303), Value(z_34289)}; call(PX_34284, undefined, t63599, uint32_t(2)); }), add(({ const Value t63600[] = {({ const Value t63601 = world_34283; ({ const Value t63602[] = {Value((X_34303 + (G23_34291 / 2.0)))}; invoke(t63601, NM(42), SITE(39377), t63602, uint32_t(1)); }); }), Value(z_34289)}; call(PY_34285, undefined, t63600, uint32_t(2)); }), Value(1.0)), Value(m3_34290), ink2_34297}; call(G.pen6_3919, undefined, t63598, uint32_t(5)); }); Value wall6_34306 = ({ const Value t63603[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_34296, undefined, t63603, uint32_t(1)); });
if (!truthy(({ const Value t63604 = K2_34278; ({ const Value t63605[] = {Value((X_34303 + (G23_34291 / 2.0))), Value(13.0)}; invoke(t63604, NM(530), SITE(39378), t63605, uint32_t(2)); }); }))) {
{
(void)({ const Value t63606 = P15_34305; ({ const Value t63607[] = {Value(0.0), Value((num(H7_34292) - 1.4)), Value(G23_34291), Value(2.4), ({ const Value t63608[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_34296, undefined, t63608, uint32_t(1)); })}; invoke(t63606, NM(488), SITE(39379), t63607, uint32_t(5)); }); });
if (truthy(({ const Value t63612 = ({ const Value t63609[] = {get(K2_34278, NM(450), SITE(39380)), Value(i_34302)}; call(G.pierAt_4016, undefined, t63609, uint32_t(2)); }); !truthy(t63612) ? t63612 : Value(!truthy(({ const Value t63610 = K2_34278; ({ const Value t63611[] = {Value((X_34303 - (G23_34291 / 2.0))), Value(13.0)}; invoke(t63610, NM(530), SITE(39381), t63611, uint32_t(2)); }); }))); }))) {
(void)({ const Value t63613 = P15_34305; ({ const Value t63614[] = {Value((-0.5)), Value(0.0), Value(1.0), Value((num(H7_34292) - 1.4)), ({ const Value t63615[] = {listed({Value(166.0), Value(164.0), Value(156.0)})}; call(brick2_34296, undefined, t63615, uint32_t(1)); })}; invoke(t63613, NM(488), SITE(39382), t63614, uint32_t(5)); }); });
}
continue;
}
}
(void)({ const Value t63616 = P15_34305; ({ const Value t63617[] = {Value(0.0), Value(0.0), Value(G23_34291), H7_34292, wall6_34306}; invoke(t63616, NM(488), SITE(39383), t63617, uint32_t(5)); }); });
(void)({ const Value t63618 = P15_34305; ({ const Value t63619[] = {({ const Value t63620 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t63621[] = {Value(function(w3903, "", 1, {Value(G23_34291)}, 2))}; invoke(t63620, NM(16), SITE(39384), t63621, uint32_t(1)); }); }), ({ const Value t63622[] = {K2_34278, Value(0.1)}; call(G.shade9_3936, undefined, t63622, uint32_t(2)); }), Value(0.6)}; invoke(t63618, NM(210), SITE(39385), t63619, uint32_t(3)); }); });
Value u_34308 = f3902(1.0, s2_34304); Value arch4_34309 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G23_34291 / 2.0)), Value(4.7)}), listed({Value((G23_34291 - 1.2)), Value(4.6), Value((G23_34291 - 1.1)), Value(2.9)}), listed({Value((G23_34291 - 1.1)), Value(0.0)})});
(void)({ const Value t63623 = P15_34305; ({ const Value t63624[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G23_34291 / 2.0)), Value(5.1)}), listed({Value((G23_34291 - 0.9)), Value(5.0), Value((G23_34291 - 0.75)), Value(2.9)}), listed({Value((G23_34291 - 0.75)), Value(0.0)})}), ({ const Value t63625[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_34296, undefined, t63625, uint32_t(1)); })}; invoke(t63623, NM(722), SITE(39386), t63624, uint32_t(2)); }); });
(void)({ const Value t63626 = P15_34305; ({ const Value t63627[] = {arch4_34309, ({ const Value t63628[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_34296, undefined, t63628, uint32_t(1)); })}; invoke(t63626, NM(722), SITE(39387), t63627, uint32_t(2)); }); });
if (less(u_34308, Value(0.8), 0)) {
{
(void)({ const Value t63629 = P15_34305; ({ const Value t63630[] = {Value(1.2), Value(0.0), Value((G23_34291 - 2.4)), Value(2.7), ({ const Value t63631[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_34296, undefined, t63631, uint32_t(1)); })}; invoke(t63629, NM(488), SITE(39388), t63630, uint32_t(5)); }); });
(void)({ const Value t63632 = P15_34305; ({ const Value t63633[] = {Value(1.5), Value(0.8), Value(((G23_34291 - 3.0) * 0.55)), Value(1.5), ({ const Value t63634[] = {({ const Value t63635 = K2_34278; ({ const Value t63636[] = {({ const Value t63637 = L5_34281; ({ const Value t63638[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t63637, NM(193), SITE(39389), t63638, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t63639[] = {K2_34278}; call(G.eve3_3928, undefined, t63639, uint32_t(1)); }))) + 0.1))}; invoke(t63635, NM(480), SITE(39390), t63636, uint32_t(3)); }); })}; call(css12_34282, undefined, t63634, uint32_t(1)); })}; invoke(t63632, NM(488), SITE(39391), t63633, uint32_t(5)); }); });
(void)({ const Value t63640 = P15_34305; ({ const Value t63641[] = {Value((1.6 + ((G23_34291 - 3.0) * 0.6))), Value(0.0), Value(((G23_34291 - 3.0) * 0.34)), Value(2.1), ({ const Value t63642[] = {({ const Value t63643 = K2_34278; ({ const Value t63644[] = {({ const Value t63645 = L5_34281; ({ const Value t63646[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t63645, NM(193), SITE(39392), t63646, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t63647[] = {K2_34278}; call(G.eve3_3928, undefined, t63647, uint32_t(1)); }))) + 0.1))}; invoke(t63643, NM(480), SITE(39393), t63644, uint32_t(3)); }); })}; call(css12_34282, undefined, t63642, uint32_t(1)); })}; invoke(t63640, NM(488), SITE(39394), t63641, uint32_t(5)); }); });
(void)({ const Value t63648[] = {K2_34278, P15_34305, Value((1.5 + ((G23_34291 - 3.0) * 0.58))), Value(2.3), Value(((G23_34291 - 3.0) * 0.4)), Value(0.8), ({ const Value t63649[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3902(2.0, s2_34304)}; call(G.pickOf3_3983, undefined, t63649, uint32_t(2)); }), ({ const Value t63650[] = {listed({TX(2406), TX(2407), TX(2407), TX(2444), TX(2407), TX(2407)}), Value(s2_34304)}; call(G.turnOf2_3980, undefined, t63650, uint32_t(2)); })}; call(G.noren_3942, undefined, t63648, uint32_t(8)); });
(void)({ const Value t63651[] = {K2_34278, P15_34305, Value(1.4), Value(2.75), Value((G23_34291 - 2.8)), Value(0.85), ({ const Value t63652[] = {listed({TX(2425), TX(2426), TX(2427), TX(2444), TX(2445), TX(2402)}), Value(s2_34304)}; call(G.turnOf2_3980, undefined, t63652, uint32_t(2)); }), ({ const Value t63653[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3902(5.0, s2_34304)}; call(G.pickOf3_3983, undefined, t63653, uint32_t(2)); }), made(SHAPE(613), {Value(1.0)})}; call(G.plate5_3934, undefined, t63651, uint32_t(9)); });
{ double e_34312 = 0.0;
for (; (e_34312 < 4.0); (e_34312 = (e_34312 + 1.0))) {
(void)({ const Value t63655[] = {K2_34278, P15_34305, Value((1.7 + (e_34312 * 1.85))), Value((2.4 - (0.1 * double(i32(e_34312) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_34312) & i32(1.0))) ? TX(2) : TX(2428)), ((e_34312 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_34312 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_3941, undefined, t63655, uint32_t(9)); });
} }
if ((less(({ const Value t63656[] = {K2_34278}; call(G.hourOf_3917, undefined, t63656, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t63657[] = {K2_34278}; call(G.hourOf_3917, undefined, t63657, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_34313 = 0.0;
for (; (e_34313 < 3.0); (e_34313 = (e_34313 + 1.0))) {
if (less(f3902((10.0 + e_34313), s2_34304), Value(0.7), 0)) {
{
(void)({ const Value t63659 = P15_34305; ({ const Value t63660[] = {Value(((2.0 + (e_34313 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t63661[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_34296, undefined, t63661, uint32_t(1)); })}; invoke(t63659, NM(488), SITE(39395), t63660, uint32_t(5)); }); });
(void)({ const Value t63662 = K2_34278; ({ const Value t63663[] = {Value(((X_34303 + 2.0) + (e_34313 * 2.0))), Value((z_34289 - 1.0)), ({ Obj* t63664 = object(3); copyInto(t63664, ({ const Value t63665 = K2_34278; ({ const Value t63666[] = {Value(((s2_34304 * 7.0) + e_34313))}; invoke(t63665, NM(578), SITE(39396), t63666, uint32_t(1)); }); })); t63664->put(NM(361), (less(f3902((14.0 + e_34313), s2_34304), Value(0.5), 0) ? TX(1324) : TX(509))); t63664->put(NM(370), Value((truthy(double(i32(e_34313) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t63664}; })}; invoke(t63662, NM(579), SITE(39397), t63663, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t63667[] = {K2_34278}; call(G.eve3_3928, undefined, t63667, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63668[] = {K2_34278, P15_34305, Value(1.2), Value(0.0), Value((G23_34291 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_3933, undefined, t63668, uint32_t(8)); });
}
}
} else {
if (less(u_34308, Value(0.9), 0)) {
{
{ double e_34314 = 0.0;
for (; (e_34314 < 3.0); (e_34314 = (e_34314 + 1.0))) {
if (truthy(get(K2_34278, NM(1604), SITE(39398)))) { (void)({ const Value t63670 = P15_34305; ({ const Value t63671[] = {listed({listed({listed({Value((2.0 + (e_34314 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_34314 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_34314 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_34314 * 1.8))), Value(0.0)})})}), ({ const Value t63672[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_34296, undefined, t63672, uint32_t(1)); }), Value(1.2)}; invoke(t63670, NM(210), SITE(39399), t63671, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t63673 = P15_34305; ({ const Value t63674[] = {Value(1.3), Value(0.0), Value((G23_34291 - 2.6)), Value(2.6), ({ const Value t63675[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_34296, undefined, t63675, uint32_t(1)); })}; invoke(t63673, NM(488), SITE(39400), t63674, uint32_t(5)); }); });
(void)f3846(K2_34278, P15_34305, Value(2.0), Value(s2_34304), MISSING);
(void)f3846(K2_34278, P15_34305, Value(3.1), Value((s2_34304 + 1.0)), MISSING);
}
}
}
(void)({ const Value t63676 = P15_34305; ({ const Value t63677[] = {Value((-0.05)), Value((num(H7_34292) - 0.5)), Value((G23_34291 + 0.1)), Value(0.5), ({ const Value t63678[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_34296, undefined, t63678, uint32_t(1)); })}; invoke(t63676, NM(488), SITE(39401), t63677, uint32_t(5)); }); });
}
} }
Value run9_34298 = (truthy(ahead3_34279) ? Value(array()) : ({ Arr* t63679 = array(1); spread(t63679, ({ const Value t63680[] = {({ const Value t63683 = ({ const Value t63681 = listed({Value((num(get(K2_34278, NM(613), SITE(39402))) - 60.0)), get(K2_34278, NM(103), SITE(39403)), add(get(K2_34278, NM(614), SITE(39404)), Value(60.0))}); ({ const Value t63682[] = {Value(function(w3904, "", 1, {K2_34278}, 2))}; invoke(t63681, NM(16), SITE(39405), t63682, uint32_t(1)); }); }); ({ const Value t63684[] = {Value(function(w3905, "", 1, {}, 2))}; invoke(t63683, NM(70), SITE(39406), t63684, uint32_t(1)); }); })}; construct(global(NM(306), SITE(39407)), t63680, uint32_t(1)); })); Value{t63679}; }));
for (Walk t63685(run9_34298); t63685.next();) { Value t_34317 = t63685.now();
for (Walk t63686(listed({Value(0.0), Value(1.0)})); t63686.next();) { Value k_34318 = t63686.now();
{
Value A3_34319 = get(t_34317, NM(60), SITE(39408)); Value T6_34320 = f534(A3_34319, get(t_34317, NM(129), SITE(39409)), k_34318, time_34288);
if (!truthy(T6_34320)) {
continue;
}
const Value t63687 = T6_34320; needObject(t63687); Value dir_34321 = get(t63687, NM(370), SITE(39410)); Value X_34322 = get(t63687, NM(7), SITE(39411)); Value q2_34323 = get(t63687, NM(178), SITE(39412));
{ double e_34324 = 0.0;
for (; ({ double t63689 = e_34324; less(Value(t63689), get(G.METRO_1280, NM(556), SITE(39413)), 0); }); (e_34324 = (e_34324 + 1.0))) {
{
Value Xc_34325 = add(X_34322, Value(({ double t63690 = (e_34324 + 0.5); (t63690 * num(get(G.METRO_1280, NM(207), SITE(39414)))); }))); Value x_34326 = ({ const Value t63691[] = {Xc_34325, Value(((z_34289 + 1.0) + (num(k_34318) * 4.0)))}; call(PX_34284, undefined, t63691, uint32_t(2)); }); double mm_34327 = (num(f3_34286) / num(add(Value(((z_34289 + 1.0) + (num(k_34318) * 4.0))), dz_34287)));
if ((((less(x_34326, Value((num(get(get(K2_34278, NM(488), SITE(39415)), NM(7), SITE(39416))) - (12.0 * mm_34327))), 0) || less(x_34326, add(get(K2_34278, NM(526), SITE(39417)), Value((12.0 * mm_34327))), 1)) || less(Xc_34325, A3_34319, 0)) || less(Xc_34325, get(t_34317, NM(129), SITE(39418)), 1))) {
continue;
}
(void)({ Value t63697 = ({ const Value t63692[] = {add(add(({ const Value t63693 = world_34283; ({ const Value t63694[] = {Xc_34325}; invoke(t63693, NM(42), SITE(39419), t63694, uint32_t(1)); }); }), H7_34292), Value(0.5)), Value(((z_34289 + 1.0) + (num(k_34318) * 4.0)))}; call(PY_34285, undefined, t63692, uint32_t(2)); }); double t63698 = ((less(dir_34321, Value(0.0), 1) ? ({ double t63696 = e_34324; (t63696 == (num(get(G.METRO_1280, NM(556), SITE(39421))) - 1.0)); }) : (e_34324 == 0.0)) ? 1.0 : ((less(dir_34321, Value(0.0), 1) ? (e_34324 == 0.0) : ({ double t63695 = e_34324; (t63695 == (num(get(G.METRO_1280, NM(556), SITE(39420))) - 1.0)); })) ? (-1.0) : 0.0)); f3906(K2_34278, x_34326, t63697, mm_34327, q2_34323, dir_34321, t63698, e_34324, undefined); });
}
} }
}
}
}
(void)({ const Value t63699 = c2_34280; invoke(t63699, NM(119), SITE(39422), nullptr, uint32_t(0)); });
bool p_34299 = false;
Value l_34300 = Value(array());
{ double X_34328 = (num(get(K2_34278, NM(613), SITE(39423))) - 20.0);
for (; ({ double t63701 = X_34328; less(Value(t63701), add(get(K2_34278, NM(614), SITE(39424)), Value(20.0)), 2); }); (void)(X_34328 = (X_34328 + 6.0))) {
(void)({ const Value t63702 = l_34300; ({ const Value t63703[] = {Value(X_34328)}; invoke(t63702, NM(2), SITE(39425), t63703, uint32_t(1)); }); });
} }
for (Walk t63704(listed({Value(1.2), Value(0.0)})); t63704.next();) { Value h4_34329 = t63704.now();
{
(void)(p_34299 = false);
(void)({ const Value t63705 = c2_34280; invoke(t63705, NM(119), SITE(39426), nullptr, uint32_t(0)); });
for (Walk t63706(l_34300); t63706.next();) { Value X_34330 = t63706.now();
{
if (!f3901(X_34330, K2_34278)) {
{
(void)(p_34299 = false);
continue;
}
}
(void)({ const Value t63707 = c2_34280; const Value t63708 = element(t63707, (p_34299 ? TX(257) : TX(258))); ({ const Value t63709[] = {({ const Value t63710[] = {X_34330, Value(z_34289)}; call(PX_34284, undefined, t63710, uint32_t(2)); }), ({ const Value t63711[] = {add(add(({ const Value t63712 = world_34283; ({ const Value t63713[] = {X_34330}; invoke(t63712, NM(42), SITE(39427), t63713, uint32_t(1)); }); }), H7_34292), h4_34329), Value(z_34289)}; call(PY_34285, undefined, t63711, uint32_t(2)); })}; call(t63708, t63707, t63709, uint32_t(2)); }); });
(void)(p_34299 = true);
}
}
(void)({ const Value t63717 = ({ const Value t63715 = ({ const Value t63714[] = {K2_34278}; call(G.near6_3195, undefined, t63714, uint32_t(1)); }); ({ const Value t63716[] = {(truthy(h4_34329) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t63715, undefined, t63716, uint32_t(1)); }); }); set(c2_34280, NM(289), t63717, SITE(39428)); t63717; });
(void)({ const double t63718 = (truthy(h4_34329) ? 1.4 : Jmax(2.0, (0.9 * m3_34290))); set(c2_34280, NM(290), Value(t63718), SITE(39429)); t63718; });
(void)({ const Value t63719 = c2_34280; invoke(t63719, NM(291), SITE(39430), nullptr, uint32_t(0)); });
}
}
{ double X_34331 = (std::ceil(((num(get(K2_34278, NM(613), SITE(39431))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t63721 = X_34331; less(Value(t63721), add(get(K2_34278, NM(614), SITE(39432)), Value(20.0)), 0); }); (void)(X_34331 = (X_34331 + 2.2))) {
if (f3901(Value(X_34331), K2_34278)) {
{
(void)({ const Value t63722 = c2_34280; ({ const Value t63723[] = {({ const Value t63724[] = {Value(X_34331), Value(z_34289)}; call(PX_34284, undefined, t63724, uint32_t(2)); }), ({ const Value t63725[] = {add(({ const Value t63726 = world_34283; ({ const Value t63727[] = {Value(X_34331)}; invoke(t63726, NM(42), SITE(39433), t63727, uint32_t(1)); }); }), H7_34292), Value(z_34289)}; call(PY_34285, undefined, t63725, uint32_t(2)); })}; invoke(t63722, NM(326), SITE(39434), t63723, uint32_t(2)); }); });
(void)({ const Value t63728 = c2_34280; ({ const Value t63729[] = {({ const Value t63730[] = {Value(X_34331), Value(z_34289)}; call(PX_34284, undefined, t63730, uint32_t(2)); }), ({ const Value t63731[] = {add(add(({ const Value t63732 = world_34283; ({ const Value t63733[] = {Value(X_34331)}; invoke(t63732, NM(42), SITE(39435), t63733, uint32_t(1)); }); }), H7_34292), Value(1.2)), Value(z_34289)}; call(PY_34285, undefined, t63731, uint32_t(2)); })}; invoke(t63728, NM(276), SITE(39436), t63729, uint32_t(2)); }); });
}
}
} }
(void)({ const double t63734 = 0.8; set(c2_34280, NM(290), Value(t63734), SITE(39437)); t63734; });
(void)({ const Value t63738 = ({ const Value t63736 = ({ const Value t63735[] = {K2_34278}; call(G.near6_3195, undefined, t63735, uint32_t(1)); }); ({ const Value t63737[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t63736, undefined, t63737, uint32_t(1)); }); }); set(c2_34280, NM(289), t63738, SITE(39438)); t63738; });
(void)({ const Value t63739 = c2_34280; invoke(t63739, NM(291), SITE(39439), nullptr, uint32_t(0)); });
if (truthy(ahead3_34279)) {
return undefined;
}
{ double X_34332 = (std::ceil(((num(get(K2_34278, NM(613), SITE(39440))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t63741 = X_34332; less(Value(t63741), add(get(K2_34278, NM(614), SITE(39441)), Value(30.0)), 0); }); (void)(X_34332 = (X_34332 + 36.0))) {
if (f3901(Value(X_34332), K2_34278)) {
{
Value P15_34333 = ({ const Value t63742[] = {K2_34278, ({ const Value t63743[] = {Value(X_34332), Value(z_34289)}; call(PX_34284, undefined, t63743, uint32_t(2)); }), ({ const Value t63744[] = {add(({ const Value t63745 = world_34283; ({ const Value t63746[] = {Value(X_34332)}; invoke(t63745, NM(42), SITE(39442), t63746, uint32_t(1)); }); }), H7_34292), Value(z_34289)}; call(PY_34285, undefined, t63744, uint32_t(2)); }), Value(m3_34290), ink2_34297}; call(G.pen6_3919, undefined, t63742, uint32_t(5)); });
(void)({ const Value t63747 = P15_34333; ({ const Value t63748[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t63750 = ({ const Value t63749[] = {K2_34278}; call(G.near6_3195, undefined, t63749, uint32_t(1)); }); ({ const Value t63751[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t63750, undefined, t63751, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_34290)))}; invoke(t63747, NM(210), SITE(39443), t63748, uint32_t(3)); }); });
if (f3901(Value((X_34332 + 36.0)), K2_34278)) {
(void)({ const Value t63752 = P15_34333; ({ const Value t63753[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t63754[] = {get(K2_34278, NM(49), SITE(39444)), Value(0.5)}; call(css12_34282, undefined, t63754, uint32_t(2)); }), Value(0.7)}; invoke(t63752, NM(210), SITE(39445), t63753, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// g 124088
Value f3916(Value X_34435, Value world_34411) { 
return add(({ const Value t64023 = world_34411; ({ const Value t64024[] = {X_34435}; invoke(t64023, NM(42), SITE(39594), t64024, uint32_t(1)); }); }), Value(0.12));
}
// store3 124564
Value f3961(Value K2_34700, Value P15_34701, double a2_34702, double w_34703, Value s2_34704, Value X_34705, Value z_34706) { Globals& G = *now_; 
Value f3_34707 = ({ const Value t64647[] = {K2_34700}; call(G.near6_3195, undefined, t64647, uint32_t(1)); }); const Value t64648 = K2_34700; needObject(t64648); Value L5_34708 = get(t64648, NM(207), SITE(39906)); Value c2_34709 = get(t64648, NM(186), SITE(39907)); const Value t64651 = listOf(({ Value t64650 = G.KONBINI_4043; element(t64650, ({ const Value t64649[] = {s2_34704, Value(4.0)}; call(G.mod2_3982, undefined, t64649, uint32_t(2)); })); })); Value name_34710 = element(t64651, 0.0); Value st6_34711 = element(t64651, 1.0); double h4_34712 = 3.7; Value n3_34713 = ({ const Value t64652[] = {K2_34700}; call(G.eve3_3928, undefined, t64652, uint32_t(1)); }); double on14_34714 = (0.25 + (0.75 * num(n3_34713)));
(void)({ const Value t64653 = P15_34701; ({ const Value t64654[] = {Value(a2_34702), Value(0.0), Value(w_34703), Value(h4_34712), ({ const Value t64655[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_34707, undefined, t64655, uint32_t(1)); })}; invoke(t64653, NM(488), SITE(39908), t64654, uint32_t(5)); }); });
if (less(n3_34713, Value(0.03), 1)) {
{
(void)({ const Value t64656 = c2_34709; invoke(t64656, NM(35), SITE(39909), nullptr, uint32_t(0)); });
(void)({ const Value t64657 = c2_34709; ({ const Value t64658[] = {({ const Value t64659 = P15_34701; ({ const Value t64660[] = {Value((a2_34702 + (w_34703 / 2.0)))}; invoke(t64659, NM(481), SITE(39910), t64660, uint32_t(1)); }); }), ({ const Value t64661 = P15_34701; ({ const Value t64662[] = {Value(0.0)}; invoke(t64661, NM(485), SITE(39911), t64662, uint32_t(1)); }); })}; invoke(t64657, NM(187), SITE(39912), t64658, uint32_t(2)); }); });
(void)({ const Value t64663 = c2_34709; ({ const Value t64664[] = {Value(1.0), Value(0.2)}; invoke(t64663, NM(188), SITE(39913), t64664, uint32_t(2)); }); });
(void)({ const Value t64665[] = {K2_34700, Value(0.0), Value(0.0), Value(((w_34703 * 0.75) * num(get(P15_34701, NM(302), SITE(39914))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_34713)))}; call(G.glow3_3199, undefined, t64665, uint32_t(6)); });
(void)({ const Value t64666 = c2_34709; invoke(t64666, NM(40), SITE(39915), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t64667 = P15_34701; ({ const Value t64668[] = {Value((a2_34702 + 0.3)), Value(0.1), Value((w_34703 - 0.6)), Value(2.5), ({ const Value t64669 = K2_34700; ({ const Value t64670[] = {({ const Value t64671 = K2_34700; ({ const Value t64672[] = {({ const Value t64673 = K2_34700; ({ const Value t64674[] = {({ const Value t64675 = L5_34708; ({ const Value t64676[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t64675, NM(193), SITE(39916), t64676, uint32_t(1)); }); }), get(L5_34708, NM(506), SITE(39917)), Value(0.2)}; invoke(t64673, NM(480), SITE(39918), t64674, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_34713))))}; invoke(t64671, NM(480), SITE(39919), t64672, uint32_t(3)); }); })}; invoke(t64669, NM(479), SITE(39920), t64670, uint32_t(1)); }); })}; invoke(t64667, NM(488), SITE(39921), t64668, uint32_t(5)); }); });
if (less(get(P15_34701, NM(302), SITE(39922)), Value(4.0), 1)) {
{
{ double e_34716 = 0.0;
for (; (e_34716 < 26.0); (e_34716 = (e_34716 + 1.0))) {
{
double x_34717 = ((a2_34702 + 0.6) + ((Jmod(e_34716, 13.0) * (w_34703 - 1.2)) / 13.0)); double y_34718 = (0.5 + (0.62 * double(i32((e_34716 / 13.0)) | i32(0.0))));
(void)({ const Value t64678 = P15_34701; ({ const Value t64679[] = {Value(x_34717), Value(y_34718), Value((((w_34703 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t64680 = K2_34700; ({ const Value t64681[] = {({ const Value t64682 = K2_34700; ({ const Value t64683[] = {({ const Value t64684 = L5_34708; ({ const Value t64685[] = {({ Value t64686 = G.BAND_3915; element(t64686, Jmod(double(i32(num(add(Value((e_34716 * 5.0)), s2_34704))) & i32(255.0)), 9.0)); })}; invoke(t64684, NM(193), SITE(39923), t64685, uint32_t(1)); }); }), ({ Value t64687 = G.BAND_3915; element(t64687, Jmod(double(i32(num(add(Value((e_34716 * 5.0)), s2_34704))) & i32(255.0)), 9.0)); }), n3_34713}; invoke(t64682, NM(480), SITE(39924), t64683, uint32_t(3)); }); }), Value(0.75)}; invoke(t64680, NM(479), SITE(39925), t64681, uint32_t(2)); }); }), Value(false)}; invoke(t64678, NM(488), SITE(39926), t64679, uint32_t(6)); }); });
}
} }
{ double e_34719 = 0.0;
for (; (e_34719 < 5.0); (e_34719 = (e_34719 + 1.0))) {
(void)({ const Value t64689 = P15_34701; ({ const Value t64690[] = {Value((a2_34702 + (w_34703 * (0.06 + (0.13 * e_34719))))), Value(1.7), Value((w_34703 * 0.1)), Value(0.74), ({ const Value t64691 = K2_34700; ({ const Value t64692[] = {({ const Value t64693 = K2_34700; ({ const Value t64694[] = {({ const Value t64695 = L5_34708; ({ const Value t64696[] = {({ Value t64697 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t64697, Jmod(double(i32(num(add(Value(e_34719), s2_34704))) & i32(7.0)), 5.0)); })}; invoke(t64695, NM(193), SITE(39927), t64696, uint32_t(1)); }); }), G.WHITE25_3908, Value((0.4 * num(n3_34713)))}; invoke(t64693, NM(480), SITE(39928), t64694, uint32_t(3)); }); })}; invoke(t64691, NM(479), SITE(39929), t64692, uint32_t(1)); }); }), Value(false)}; invoke(t64689, NM(488), SITE(39930), t64690, uint32_t(6)); }); });
} }
(void)({ const Value t64698 = P15_34701; ({ const Value t64699[] = {({ const Value t64700 = global(NM(122), SITE(39931)); ({ const Value t64701[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3962, "", 2, {Value(a2_34702), Value(w_34703)}, 2))}; invoke(t64700, NM(123), SITE(39932), t64701, uint32_t(2)); }); }), ({ const Value t64702[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_34707, undefined, t64702, uint32_t(1)); }), Value(1.0)}; invoke(t64698, NM(210), SITE(39933), t64699, uint32_t(3)); }); });
}
}
(void)({ const Value t64703 = P15_34701; ({ const Value t64704[] = {Value((a2_34702 + (w_34703 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t64705 = K2_34700; ({ const Value t64706[] = {({ const Value t64707 = K2_34700; ({ const Value t64708[] = {({ const Value t64709 = L5_34708; ({ const Value t64710[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t64709, NM(193), SITE(39934), t64710, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_34713))))}; invoke(t64707, NM(480), SITE(39935), t64708, uint32_t(3)); }); })}; invoke(t64705, NM(479), SITE(39936), t64706, uint32_t(1)); }); }), Value(true)}; invoke(t64703, NM(488), SITE(39937), t64704, uint32_t(6)); }); });
double bh_34715 = 0.98;
(void)({ const Value t64711 = st6_34711; ({ const Value t64712[] = {Value(function(w3963, "", 2, {P15_34701, Value(a2_34702), Value(h4_34712), Value(bh_34715), Value(w_34703), K2_34700, Value(on14_34714)}, 2))}; invoke(t64711, NM(21), SITE(39938), t64712, uint32_t(1)); }); });
(void)({ const Value t64713 = P15_34701; ({ const Value t64714[] = {Value((a2_34702 + (w_34703 * 0.1))), Value((h4_34712 - 1.02)), Value((w_34703 * 0.4)), Value(0.94), ({ const Value t64715[] = {K2_34700, element(st6_34711, 1.0), Value(on14_34714)}; call(G.lit6_3930, undefined, t64715, uint32_t(3)); }), Value(false)}; invoke(t64713, NM(488), SITE(39939), t64714, uint32_t(6)); }); });
(void)({ const Value t64716 = P15_34701; ({ const Value t64717[] = {name_34710, Value((a2_34702 + (w_34703 * 0.3))), Value((h4_34712 - 0.84)), Value(0.7), ({ const Value t64718 = K2_34700; ({ const Value t64719[] = {element(st6_34711, 0.0), Value(0.98)}; invoke(t64718, NM(479), SITE(39940), t64719, uint32_t(2)); }); })}; invoke(t64716, NM(39), SITE(39941), t64717, uint32_t(5)); }); });
(void)({ const Value t64720[] = {K2_34700, P15_34701, Value(a2_34702), Value((h4_34712 - 1.0)), Value(w_34703), Value(1.0), element(st6_34711, 0.0), Value(0.5)}; call(G.halo4_3933, undefined, t64720, uint32_t(8)); });
(void)({ const Value t64721 = P15_34701; ({ const Value t64722[] = {Value((a2_34702 - 0.1)), Value((h4_34712 - 0.06)), Value((w_34703 + 0.2)), Value(0.16), ({ const Value t64723[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_34707, undefined, t64723, uint32_t(1)); })}; invoke(t64721, NM(488), SITE(39942), t64722, uint32_t(5)); }); });
{ double e_34724 = 0.0;
for (; (e_34724 < 4.0); (e_34724 = (e_34724 + 1.0))) {
(void)({ const Value t64725 = P15_34701; ({ const Value t64726[] = {Value(((a2_34702 + 0.5) + (e_34724 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t64727[] = {({ Value t64728 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t64728, e_34724); })}; call(f3_34707, undefined, t64727, uint32_t(1)); }), Value(true)}; invoke(t64725, NM(488), SITE(39943), t64726, uint32_t(6)); }); });
} }
(void)f3846(K2_34700, P15_34701, Value((a2_34702 - 1.2)), s2_34704, MISSING);
if (!equal(z_34706, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t64729[] = {s2_34704, Value(5.0)}; call(G.hash_268, undefined, t64729, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t64730[] = {K2_34700, add(add(X_34705, Value(a2_34702)), Value((w_34703 * 0.86))), Value((num(z_34706) - 0.4)), Value(1.0), s2_34704, Value(1.4), made(SHAPE(636), {TX(636)})}; call(G.crowd3_4038, undefined, t64730, uint32_t(7)); });
}
if (less(({ const Value t64731[] = {s2_34704, Value(6.0)}; call(G.hash_268, undefined, t64731, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K2_34700, NM(1615), SITE(39944)))) { (void)({ const Value t64732 = P15_34701; ({ const Value t64733[] = {listed({listed({listed({Value((a2_34702 + 3.4)), Value(0.34)}), listed({Value((a2_34702 + 3.8)), Value(0.9)}), listed({Value((a2_34702 + 4.4)), Value(0.9)}), listed({Value((a2_34702 + 4.7)), Value(0.34)})})}), ({ const Value t64734[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_34707, undefined, t64734, uint32_t(1)); }), Value(1.2)}; invoke(t64732, NM(210), SITE(39945), t64733, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// steephouse 126085
Value f4015(Value K2_35168, Value P15_35169, Value x_35170, Value k_35171, Value s2_35172) { Globals& G = *now_; 
Value f3_35173 = ({ const Value t66170[] = {K2_35168}; call(G.near6_3195, undefined, t66170, uint32_t(1)); }); bool end2_35174 = less(({ const Value t66171[] = {s2_35172, Value(3.0)}; call(G.hash_268, undefined, t66171, uint32_t(2)); }), Value(0.5), 0); bool white2_35175 = less(get(K2_35168, NM(559), SITE(40623)), Value(0.45), 1); Value thatch_35176 = ({ const Value t66172[] = {(white2_35175 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH4_4051)}; call(f3_35173, undefined, t66172, uint32_t(1)); }); Value wood5_35177 = ({ const Value t66173[] = {element(G.WOOD5_4025, 1.0)}; call(f3_35173, undefined, t66173, uint32_t(1)); }); double w_35178 = ((end2_35174 ? 10.0 : 18.0) * num(k_35171)); double h4_35179 = (3.0 * num(k_35171)); double R6_35180 = (10.5 * num(k_35171));
(void)({ const Value t66174 = P15_35169; ({ const Value t66175[] = {Value((num(x_35170) - (w_35178 / 2.0))), Value(0.0), Value(w_35178), Value(h4_35179), ({ const Value t66176[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_35173, undefined, t66176, uint32_t(1)); })}; invoke(t66174, NM(488), SITE(40624), t66175, uint32_t(5)); }); });
(void)({ const Value t66177[] = {K2_35168, P15_35169, Value((num(x_35170) - (w_35178 * 0.42))), Value((0.5 * num(k_35171))), Value((w_35178 * 0.36)), Value((1.9 * num(k_35171))), wood5_35177, s2_35172}; call(G.lattice2_4029, undefined, t66177, uint32_t(8)); });
(void)({ const Value t66178[] = {K2_35168, P15_35169, add(x_35170, Value((w_35178 * 0.04))), Value((0.5 * num(k_35171))), Value((w_35178 * 0.36)), Value((1.9 * num(k_35171))), Value(5.0), add(s2_35172, Value(1.0)), wood5_35177}; call(G.shoji_4028, undefined, t66178, uint32_t(9)); });
if (end2_35174) {
{
double e_35181 = ((w_35178 / 2.0) + (1.1 * num(k_35171)));
(void)({ const Value t66179 = P15_35169; ({ const Value t66180[] = {listed({listed({Value((num(x_35170) - e_35181)), Value((h4_35179 - (0.5 * num(k_35171))))}), listed({x_35170, Value(((h4_35179 + R6_35180) + (0.6 * num(k_35171))))}), listed({add(x_35170, Value(e_35181)), Value((h4_35179 - (0.5 * num(k_35171))))})}), thatch_35176}; invoke(t66179, NM(487), SITE(40625), t66180, uint32_t(2)); }); });
(void)({ const Value t66181 = P15_35169; ({ const Value t66182[] = {listed({listed({Value(({ double t66183 = (num(x_35170) - e_35181); (t66183 + (1.5 * num(k_35171))); })), Value((h4_35179 - (0.2 * num(k_35171))))}), listed({x_35170, Value(((h4_35179 + R6_35180) - (1.8 * num(k_35171))))}), listed({Value(({ Value t66184 = add(x_35170, Value(e_35181)); (num(t66184) - (1.5 * num(k_35171))); })), Value((h4_35179 - (0.2 * num(k_35171))))})}), ({ const Value t66185[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_35173, undefined, t66185, uint32_t(1)); })}; invoke(t66181, NM(487), SITE(40626), t66182, uint32_t(2)); }); });
for (Walk t66186(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t66186.next();) { const Value t66187 = listOf(t66186.now()); Value y_35182 = element(t66187, 0.0); Value n3_35183 = element(t66187, 1.0);
{ double q2_35184 = 0.0;
for (; less(Value(q2_35184), n3_35183, 0); (q2_35184 = (q2_35184 + 1.0))) {
(void)({ const Value t66189[] = {K2_35168, P15_35169, ({ Value t66191 = add(x_35170, Value(((({ double t66190 = q2_35184; (t66190 - (num(n3_35183) / 2.0)); }) * 1.9) * num(k_35171)))); add(t66191, Value((0.15 * num(k_35171)))); }), Value((h4_35179 + (num(y_35182) * num(k_35171)))), Value((1.6 * num(k_35171))), Value((1.5 * num(k_35171))), Value(3.0), ({ Value t66192 = add(s2_35172, y_35182); add(t66192, Value(q2_35184)); }), wood5_35177}; call(G.shoji_4028, undefined, t66189, uint32_t(9)); });
} }
}
}
} else {
{
double e_35185 = ((w_35178 / 2.0) + (0.9 * num(k_35171)));
(void)({ const Value t66193 = P15_35169; ({ const Value t66194[] = {listed({listed({Value((num(x_35170) - e_35185)), Value((h4_35179 - (0.5 * num(k_35171))))}), listed({Value(({ double t66195 = (num(x_35170) - e_35185); (t66195 + (0.7 * num(k_35171))); })), Value((h4_35179 + R6_35180))}), listed({Value(({ Value t66196 = add(x_35170, Value(e_35185)); (num(t66196) - (0.7 * num(k_35171))); })), Value((h4_35179 + R6_35180))}), listed({add(x_35170, Value(e_35185)), Value((h4_35179 - (0.5 * num(k_35171))))})}), thatch_35176}; invoke(t66193, NM(487), SITE(40627), t66194, uint32_t(2)); }); });
if (!white2_35175) {
(void)({ const Value t66197 = P15_35169; ({ const Value t66198[] = {({ const Value t66199 = global(NM(122), SITE(40628)); ({ const Value t66200[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w4016, "", 2, {x_35170, Value(e_35185), Value(h4_35179), Value(R6_35180)}, 2))}; invoke(t66199, NM(123), SITE(40629), t66200, uint32_t(2)); }); }), ({ const Value t66201[] = {K2_35168, Value(0.1)}; call(G.shade9_3936, undefined, t66201, uint32_t(2)); }), Value(0.8)}; invoke(t66197, NM(210), SITE(40630), t66198, uint32_t(3)); }); });
}
(void)({ const Value t66202 = P15_35169; ({ const Value t66203[] = {Value(({ double t66204 = (num(x_35170) - e_35185); (t66204 + (0.5 * num(k_35171))); })), Value(((h4_35179 + R6_35180) - (0.2 * num(k_35171)))), Value(((2.0 * e_35185) - num(k_35171))), Value((0.7 * num(k_35171))), ({ const Value t66205[] = {(white2_35175 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_35173, undefined, t66205, uint32_t(1)); })}; invoke(t66202, NM(488), SITE(40631), t66203, uint32_t(5)); }); });
}
}
if (less(({ const Value t66206[] = {K2_35168}; call(G.eve3_3928, undefined, t66206, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t66207[] = {K2_35168, ({ const Value t66208 = P15_35169; ({ const Value t66209[] = {x_35170}; invoke(t66208, NM(481), SITE(40632), t66209, uint32_t(1)); }); }), ({ const Value t66210 = P15_35169; ({ const Value t66211[] = {Value(1.6)}; invoke(t66210, NM(485), SITE(40633), t66211, uint32_t(1)); }); }), Value(({ double t66212 = (6.0 * num(k_35171)); (t66212 * num(get(P15_35169, NM(302), SITE(40634)))); })), G.WARM25_3909, Value((0.4 * num(({ const Value t66213[] = {K2_35168}; call(G.eve3_3928, undefined, t66213, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t66207, uint32_t(6)); });
}
return undefined;
}
// sum5 129380
Value f4047(Value q2_35512) { 
return ({ Value t66891 = ({ Value t66890 = element(q2_35512, 0.0); add(t66890, element(q2_35512, 1.0)); }); add(t66891, element(q2_35512, 2.0)); });
}
// crowns 129478
Value f4058(Value sc_35573, Value X_35574, Value z_35575, Value side8_35576) { Globals& G = *now_; 
Value w_35577 = get(sc_35573, NM(4), SITE(41074));
if (!equal(get(get(w_35577, NM(104), SITE(41075)), NM(80), SITE(41076)), TX(531))) {
return f1178(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_35578 = ({ const Value t66972[] = {z_35575}; call(G.rowOf2_4189, undefined, t66972, uint32_t(1)); }); Value sd_35579 = get(w_35577, NM(516), SITE(41077)); Value x_35580 = add(X_35574, Value((less(side8_35576, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark5_35581 = ({ Value t66974 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t66974, (less(({ const Value t66973[] = {sd_35579, Value(80.0), Value(double(i32((num(x_35580) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66973, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t66977 = ({ const Value t66975[] = {sd_35579, add(Value(3585.0), n3_35578), Value((num(x_35580) / 130.0))}; call(G.noise_269, undefined, t66975, uint32_t(3)); }); add(t66977, Value((0.3 * num(({ const Value t66976[] = {sd_35579, add(Value(3586.0), n3_35578), Value((num(x_35580) / 40.0))}; call(G.noise_269, undefined, t66976, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark5_35581;
}
Value d_35582 = get(sc_35573, NM(560), SITE(41078)); Value r4_35583 = ({ const Value t66978 = G.WHEN_3921; ({ const Value t66979[] = {d_35582}; invoke(t66978, NM(53), SITE(41079), t66979, uint32_t(1)); }); }); double b_35584 = ({ Value t66982 = ({ const Value t66980 = G.WHEN_3921; ({ const Value t66981[] = {d_35582}; invoke(t66980, NM(294), SITE(41080), t66981, uint32_t(1)); }); }); (num(t66982) * (1.0 - num(r4_35583))); });
return ({ const Value t66983[] = {({ const Value t66984[] = {f1178((less(({ const Value t66985[] = {sd_35579, Value(81.0), Value(double(i32((num(x_35580) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66985, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t66986[] = {sd_35579, Value(82.0), Value(double(i32((num(x_35580) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66986, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r4_35583}; call(G.mixc6_4186, undefined, t66984, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_35584 * 0.85))}; call(G.mixc6_4186, undefined, t66983, uint32_t(3)); });
}
// Q6 129740
Value f4097(Value a2_35889, Value b_35890, Value c2_35891, Value d_35892, Value col_35893, Value L5_35872) { Globals& G = *now_; 
return ({ const Value t67437 = L5_35872; ({ const Value t67438[] = {a2_35889, b_35890, c2_35891, d_35892, col_35893, Value(3.0), G.DECK2_4207, G.DECK2_4207, G.DECK2_4207, G.DECK2_4207}; invoke(t67437, NM(767), SITE(41345), t67438, uint32_t(10)); }); });
}
// tri2 130405
Value w4226(const Call& c) { (void)c;   const Value L5_36587 = c.fn->held_()[0]; const Value w_36604 = c.fn->held_()[1];  Value l_36627 = restArgs(c, 0); 
(void)({ const Value t68640 = l_36627; ({ const Value t68641[] = {Value(function(w4227, "", 2, {L5_36587, w_36604}, 2))}; invoke(t68640, NM(21), SITE(42344), t68641, uint32_t(1)); }); });
return undefined;
}
// function 130726
Value w4284(const Call& c) { (void)c;   const Value sd_37097 = c.fn->held_()[0]; const Value P15_37102 = c.fn->held_()[1]; Box* i_37109 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value v_37116 = c[0]; 
return Value((num(v_37116) * (0.94 + (0.12 * num(f4283(1.0, sd_37097, P15_37102, i_37109))))));
}
// ends4 130832
Value f4299(Value e_37263, Value T6_37238, Value L5_37226, Value low9_37248, Value c2_37232) { 
{ double j_37264 = 1.0;
for (; ({ double t69701 = j_37264; less(Value(t69701), get(e_37263, NM(126), SITE(43022)), 0); }); (j_37264 = (j_37264 + 1.0))) {
(void)({ Value t69706 = ({ Value t69702 = get(e_37263, NM(117), SITE(43023)); element(t69702, (j_37264 - 1.0)); }); Value t69707 = ({ Value t69703 = get(e_37263, NM(140), SITE(43024)); element(t69703, (j_37264 - 1.0)); }); Value t69708 = ({ Value t69704 = get(e_37263, NM(117), SITE(43025)); element(t69704, j_37264); }); Value t69709 = ({ Value t69705 = get(e_37263, NM(140), SITE(43026)); element(t69705, j_37264); }); f4298(t69706, t69707, t69708, t69709, listed({element(T6_37238, (j_37264 - 1.0)), element(T6_37238, j_37264)}), 0.86, L5_37226, low9_37248, c2_37232); });
} }
return undefined;
}
// wall6 131029
Value f4339(double oa_37521, Value ha_37522, double ob_37523, Value hb_37524, Value c2_37525, Value at19_37496, Value side8_37519, Value L5_37495, Value A3_37514, Value B14_37515) { 

if (less(side8_37519, Value(0.0), 0)) {
(void)({ const Value t70134 = L5_37495; ({ const Value t70135[] = {f4340(A3_37514, oa_37521, ha_37522, at19_37496, side8_37519), f4340(B14_37515, oa_37521, ha_37522, at19_37496, side8_37519), f4340(B14_37515, ob_37523, hb_37524, at19_37496, side8_37519), f4340(A3_37514, ob_37523, hb_37524, at19_37496, side8_37519), c2_37525, Value(3.0)}; invoke(t70134, NM(767), SITE(43372), t70135, uint32_t(6)); }); });
} else {
(void)({ const Value t70136 = L5_37495; ({ const Value t70137[] = {f4340(B14_37515, oa_37521, ha_37522, at19_37496, side8_37519), f4340(A3_37514, oa_37521, ha_37522, at19_37496, side8_37519), f4340(A3_37514, ob_37523, hb_37524, at19_37496, side8_37519), f4340(B14_37515, ob_37523, hb_37524, at19_37496, side8_37519), c2_37525, Value(3.0)}; invoke(t70136, NM(767), SITE(43373), t70137, uint32_t(6)); }); });
}
return undefined;
}
// mouths 132170
Value f4372(Value sc_37834, Value L5_37835, Value out10_37836) { Globals& G = *now_; 
Value w_37837 = get(sc_37834, NM(4), SITE(43643));
for (Walk t70608(({ const Value t70609[] = {w_37837, ({ Value t70610 = get(out10_37836, NM(103), SITE(43644)); add(t70610, Value((num(get(out10_37836, NM(85), SITE(43645))) / 2.0))); })}; call(G.near9_4355, undefined, t70609, uint32_t(2)); })); t70608.next();) { Value t_37838 = t70608.now();
for (Walk t70611(listed({listed({get(t_37838, NM(103), SITE(43646)), Value(1.0)}), listed({get(t_37838, NM(101), SITE(43647)), Value((-1.0))})})); t70611.next();) { const Value t70612 = listOf(t70611.now()); Value m3_37839 = element(t70612, 0.0); Value dir_37840 = element(t70612, 1.0);
if ((less(m3_37839, get(out10_37836, NM(103), SITE(43648)), 3) && less(m3_37839, ({ Value t70613 = get(out10_37836, NM(103), SITE(43649)); add(t70613, get(out10_37836, NM(85), SITE(43650))); }), 0))) {
(void)f4373(sc_37834, L5_37835, out10_37836, t_37838, m3_37839, dir_37840);
}
}
}
return undefined;
}
// function 138015
Value w4650(const Call& c) { (void)c;   const Value q2_39884 = c.fn->held_()[0];  Value y2_39904 = c[0]; Value i_39905 = c[1]; Value l_39906 = c[2]; 
return Value((!truthy(i_39905) || ({ double t74247 = (num(y2_39904) - num(element(l_39906, (num(i_39905) - 1.0)))); (t74247 > ((num(get(q2_39884, NM(140), SITE(45924))) * 0.012) + 0.02)); })));
}
// above2 138108
Value f4668(Value q2_40008, Value h4_40009, double up6_40010) { Globals& G = *now_; 
Value out10_40011 = Value(array());
{ double i_40012 = 0.0; double j_40013 = (num(lengthOf(q2_40008, SITE(45969))) - 1.0);
for (; ({ double t74306 = i_40012; less(Value(t74306), lengthOf(q2_40008, SITE(45970)), 0); }); (void)(j_40013 = ({ const double t74304 = i_40012; i_40012 = (t74304 + 1.0); t74304; }))) {
{
double e2_40014 = ((num(element(element(q2_40008, j_40013), 1.0)) - num(h4_40009)) * up6_40010); double g_40015 = ((num(element(element(q2_40008, i_40012), 1.0)) - num(h4_40009)) * up6_40010);
if (!((e2_40014 >= 0.0) == (g_40015 >= 0.0))) {
{
double t_40016 = (e2_40014 / (e2_40014 - g_40015));
(void)({ const Value t74307 = out10_40011; ({ const Value t74308[] = {listed({element(element(q2_40008, i_40012), 0.0), h4_40009, ({ const Value t74309[] = {element(element(q2_40008, j_40013), 2.0), element(element(q2_40008, i_40012), 2.0), Value(t_40016)}; call(G.mix3_265, undefined, t74309, uint32_t(3)); })})}; invoke(t74307, NM(2), SITE(45971), t74308, uint32_t(1)); }); });
}
}
if ((g_40015 >= 0.0)) {
(void)({ const Value t74310 = out10_40011; ({ const Value t74311[] = {element(q2_40008, i_40012)}; invoke(t74310, NM(2), SITE(45972), t74311, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(out10_40011, SITE(45973)), Value(2.0), 1) ? out10_40011 : null);
}
// wall6 138120
Value f4669(Value q2_40017, Value x_40018, Value sx_40019, Value side8_39780, Value mute_39994, Box* blind_39998, Box* D11_39778, Box* ex_39772, Box* eb_39773, bool tall2_39989, Box* B14_39777, Value s2_39765, Value U2_39755, Value c0_39749, Value c1_39750, Value win3_39990, Value nc_39993, Value y02_39991, Value dy_39992, Value V5_39747, Box* at19_39771, Value f3_39743, Value tone3_39746, Value card5_39744, double W9_39753, double T6_39754) { Globals& G = *now_; 
Value n3_40020 = f4656(sx_40019, 0.0, 0.0, ex_39772, eb_39773); Value col2_40021 = side8_39780;
if (truthy(lengthOf(mute_39994, SITE(45974)))) {
{
Value rest5_40022 = q2_40017;
for (Walk t74312(mute_39994); t74312.next();) { const Value t74313 = listOf(t74312.now()); Value a2_40023 = element(t74313, 0.0); Value b_40024 = element(t74313, 1.0);
{
if (!truthy(rest5_40022)) {
return undefined;
}
Value low9_40025 = f4668(rest5_40022, a2_40023, (-1.0)); Value mid6_40026 = f4668(rest5_40022, a2_40023, 1.0); Value high4_40027 = ({ const Value t74314 = mid6_40026; !truthy(t74314) ? t74314 : f4668(mid6_40026, b_40024, 1.0); }); Value bare6_40028 = ({ const Value t74315 = mid6_40026; !truthy(t74315) ? t74315 : f4668(mid6_40026, b_40024, (-1.0)); });
if (truthy(low9_40025)) {
(void)f4673(low9_40025, x_40018, sx_40019, n3_40020, col2_40021, tall2_39989, B14_39777, s2_39765, U2_39755, c0_39749, c1_39750, D11_39778, win3_39990, nc_39993, y02_39991, dy_39992, V5_39747, at19_39771, card5_39744, W9_39753, T6_39754);
}
if (truthy(bare6_40028)) {
(void)f4659(bare6_40028, G.PLAIN6_4539, col2_40021, n3_40020, undefined, undefined, V5_39747, at19_39771);
}
(void)(rest5_40022 = high4_40027);
}
}
if (truthy(rest5_40022)) {
(void)f4673(rest5_40022, x_40018, sx_40019, n3_40020, col2_40021, tall2_39989, B14_39777, s2_39765, U2_39755, c0_39749, c1_39750, D11_39778, win3_39990, nc_39993, y02_39991, dy_39992, V5_39747, at19_39771, card5_39744, W9_39753, T6_39754);
}
}
} else {
(void)f4673(q2_40017, x_40018, sx_40019, n3_40020, col2_40021, tall2_39989, B14_39777, s2_39765, U2_39755, c0_39749, c1_39750, D11_39778, win3_39990, nc_39993, y02_39991, dy_39992, V5_39747, at19_39771, card5_39744, W9_39753, T6_39754);
}
if (truthy(({ const Value t74326 = blind_39998->v; !truthy(t74326) ? t74326 : Value(({ double t74325 = ({ Value t74324 = ({ const Value t74316 = global(NM(14), SITE(45975)); ({ Arr* t74317 = array(1); spread(t74317, ({ const Value t74318 = q2_40017; ({ const Value t74319[] = {Value(function(w4670, "", 1, {}, 2))}; invoke(t74318, NM(16), SITE(45976), t74319, uint32_t(1)); }); })); const Value t74317r = invoke(t74316, NM(130), SITE(45977), t74317->a, uint32_t(t74317->n)); keep(t74317); t74317r; }); }); (num(t74324) - num(({ const Value t74320 = global(NM(14), SITE(45978)); ({ Arr* t74321 = array(1); spread(t74321, ({ const Value t74322 = q2_40017; ({ const Value t74323[] = {Value(function(w4671, "", 1, {}, 2))}; invoke(t74322, NM(16), SITE(45979), t74323, uint32_t(1)); }); })); const Value t74321r = invoke(t74320, NM(134), SITE(45980), t74321->a, uint32_t(t74321->n)); keep(t74321); t74321r; }); }))); }); (t74325 > (num(D11_39778->v) - 0.1)); })); }))) {
(void)f4678(x_40018, sx_40019, n3_40020, side8_39780, num(({ const Value t74327 = global(NM(14), SITE(45981)); ({ Arr* t74328 = array(1); spread(t74328, ({ const Value t74329 = q2_40017; ({ const Value t74330[] = {Value(function(w4672, "", 1, {}, 2))}; invoke(t74329, NM(16), SITE(45982), t74330, uint32_t(1)); }); })); const Value t74328r = invoke(t74327, NM(130), SITE(45983), t74328->a, uint32_t(t74328->n)); keep(t74328); t74328r; }); })), s2_39765, f3_39743, B14_39777, D11_39778, tone3_39746, V5_39747, at19_39771);
}
return undefined;
}
Value w4669(const Call& c) { (void)c; const Value side8_39780 = c.fn->held_()[0]; const Value mute_39994 = c.fn->held_()[1]; Box* blind_39998 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* D11_39778 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* ex_39772 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* eb_39773 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool tall2_39989 = truthy(c.fn->held_()[6]); Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value s2_39765 = c.fn->held_()[8]; const Value U2_39755 = c.fn->held_()[9]; const Value c0_39749 = c.fn->held_()[10]; const Value c1_39750 = c.fn->held_()[11]; const Value win3_39990 = c.fn->held_()[12]; const Value nc_39993 = c.fn->held_()[13]; const Value y02_39991 = c.fn->held_()[14]; const Value dy_39992 = c.fn->held_()[15]; const Value V5_39747 = c.fn->held_()[16]; Box* at19_39771 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value f3_39743 = c.fn->held_()[18]; const Value tone3_39746 = c.fn->held_()[19]; const Value card5_39744 = c.fn->held_()[20]; const double W9_39753 = num(c.fn->held_()[21]); const double T6_39754 = num(c.fn->held_()[22]); return Value(f4669(c[0], c[1], c[2], side8_39780, mute_39994, blind_39998, D11_39778, ex_39772, eb_39773, tall2_39989, B14_39777, s2_39765, U2_39755, c0_39749, c1_39750, win3_39990, nc_39993, y02_39991, dy_39992, V5_39747, at19_39771, f3_39743, tone3_39746, card5_39744, W9_39753, T6_39754)); }
// deep4 138634
double f4751(Value s2_40493, Value off3_40461, Value sg_40465, Value sc_40457, Value M7_40466, Value cols3_40467, Value out10_40459) { 
double v_40494 = 1000000000.0;
for (Walk t74979(listed({get(s2_40493, NM(321), SITE(46520)), Value((num(({ Value t74980 = get(s2_40493, NM(321), SITE(46521)); add(t74980, get(s2_40493, NM(322), SITE(46522))); })) / 2.0)), get(s2_40493, NM(322), SITE(46523))})); t74979.next();) { Value x_40495 = t74979.now();
for (Walk t74981(listed({get(s2_40493, NM(129), SITE(46524)), ({ Value t74982 = get(s2_40493, NM(129), SITE(46525)); add(t74982, Value((num(get(s2_40493, NM(1084), SITE(46526))) / 2.0))); }), ({ Value t74983 = get(s2_40493, NM(129), SITE(46527)); add(t74983, get(s2_40493, NM(1084), SITE(46528))); })})); t74981.next();) { Value b_40496 = t74981.now();
{
Value p_40497 = f4747(x_40495, cols3_40467, sc_40457, M7_40466, sg_40465, out10_40459); double o_40498 = std::fabs(num(({ Value t74985 = ({ const Value t74984[] = {p_40497}; call(off3_40461, undefined, t74984, uint32_t(1)); }); add(t74985, Value((num(sg_40465) * num(b_40496)))); }))); Value e_40499 = (less(sg_40465, Value(0.0), 0) ? get(p_40497, NM(768), SITE(46529)) : get(p_40497, NM(774), SITE(46530)));
(void)(v_40494 = ({ double t74988 = v_40494; Jmin(t74988, num((less(Value(o_40498), add(e_40499, Value(0.3)), 0) ? get(p_40497, NM(552), SITE(46531)) : ({ const Value t74986 = sc_40457; ({ const Value t74987[] = {p_40497, sg_40465, Value(o_40498), Value((num(M7_40466) - (num(sg_40465) * num(x_40495))))}; invoke(t74986, NM(775), SITE(46532), t74987, uint32_t(4)); }); })))); }));
}
}
}
return v_40494;
}
// function 138684
Value w4760(const Call& c) { (void)c;   const Value e_40545 = c.fn->held_()[0];  Value x_40547 = c[0]; 
return Value((less(x_40547, element(e_40545, 0.0), 1) && less(x_40547, element(e_40545, 1.0), 0)));
}
// box11 139870
Value f4859(double X0_41109, Value X1_41110, double o0_41111, Value o1_41112, double y02_41113, double y12_41114, Value c2_41115, double k_41116, Value L5_40965, Value out10_40966, Value cache2_40971, Value sc_40964, Value S03_40968) { Globals& G = *now_; if (missing(k_41116)) k_41116 = 3.0; 
double s2_41117 = ({ const double t76385 = Jsign(({ double t76384 = (num(add(Value(o0_41111), o1_41112)) / 2.0); (t76384 - G.MID3_4619); })); truthy(t76385) ? t76385 : 1.0; }); double i_41118 = ((s2_41117 > 0.0) ? Jmin(o0_41111, num(o1_41112)) : Jmax(o0_41111, num(o1_41112)));
(void)f4857(Value(X0_41109), Value(X0_41109), o0_41111, o1_41112, y02_41113, Value(y12_41114), f4854(c2_41115, 0.86), k_41116, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968);
(void)f4857(Value(X0_41109), X1_41110, i_41118, Value(i_41118), y02_41113, Value(y12_41114), f4854(c2_41115, 0.76), k_41116, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968);
(void)f4858(Value(X0_41109), X1_41110, o0_41111, o1_41112, Value(y12_41114), f4854(c2_41115, 1.05), k_41116, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968);
if ((y02_41113 > 1.7)) {
(void)f4858(Value(X0_41109), X1_41110, o0_41111, o1_41112, Value(y02_41113), f4854(c2_41115, 0.5), k_41116, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968);
}
return undefined;
}
// up6 140801
double f4952(Value X_41834, Value hh_41815, double H7_41799, Value a0_41811, Value b0_41812) { 
return (f4947(X_41834, H7_41799, a0_41811, b0_41812) + 1.0);
}
Value w4952(const Call& c) { (void)c; const Value hh_41815 = c.fn->held_()[0]; const double H7_41799 = num(c.fn->held_()[1]); const Value a0_41811 = c.fn->held_()[2]; const Value b0_41812 = c.fn->held_()[3]; return Value(f4952(c[0], hh_41815, H7_41799, a0_41811, b0_41812)); }
// cliffs 140890
Value f4964(Value sc_41897, Value L5_41898, Value P15_41899, Value at19_41900, Value D11_41901) { Globals& G = *now_; 
Value w_41902 = get(sc_41897, NM(4), SITE(48211)); Value sd_41903 = get(w_41902, NM(516), SITE(48212)); double s0_41904 = Jmod(num(get(element(P15_41899, 0.0), NM(103), SITE(48213))), 4000.0);
for (Keys t77495(G.CLIFFS_1332); t77495.next();) { Value name_41905 = t77495.now();
{
Value C7_41906 = element(G.CLIFFS_1332, name_41905); Value on14_41907 = ({ const Value t77496 = P15_41899; ({ const Value t77497[] = {Value(function(w4965, "", 1, {w_41902, name_41905}, 2))}; invoke(t77496, NM(16), SITE(48214), t77497, uint32_t(1)); }); });
if (less(({ const Value t77498 = global(NM(14), SITE(48215)); ({ Arr* t77499 = array(1); spread(t77499, on14_41907); const Value t77499r = invoke(t77498, NM(130), SITE(48216), t77499->a, uint32_t(t77499->n)); keep(t77499); t77499r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t77500(listed({Value((-1.0)), Value(1.0)})); t77500.next();) { Value side8_41910 = t77500.now();
for (Keys t77501(get(C7_41906, NM(64), SITE(48217))); t77501.next();) { Value key7_41911 = t77501.now();
{
double z_41912 = num(key7_41911); Value top3_41913 = ({ const Value t77502 = D11_41901; ({ const Value t77503[] = {Value(function(w4967, "", 1, {Value(z_41912)}, 2))}; invoke(t77502, NM(686), SITE(48218), t77503, uint32_t(1)); }); }); Value far8_41914 = element(D11_41901, top3_41913); Value near14_41915 = element(D11_41901, (num(top3_41913) - 1.0));
if (less(top3_41913, Value(1.0), 0)) {
continue;
}
Value l_41916 = ({ const Value t77504 = P15_41899; ({ const Value t77505[] = {Value(function(w4968, "", 2, {on14_41907, C7_41906, sd_41903, side8_41910, Value(z_41912), far8_41914, sc_41897, near14_41915, at19_41900}, 2))}; invoke(t77504, NM(16), SITE(48219), t77505, uint32_t(1)); }); });
{ double i_41944 = 0.0;
for (; ({ double t77507 = (i_41944 + 1.0); less(Value(t77507), lengthOf(l_41916, SITE(48220)), 0); }); (i_41944 = (i_41944 + 1.0))) {
{
double i0_41945 = i_41944; Value a2_41946 = element(l_41916, i_41944); Value b_41947 = element(l_41916, (i_41944 + 1.0));
if (((!truthy(a2_41946) || !truthy(b_41947)) || (({ Value t77510 = ({ double t77509 = ({ Value t77508 = get(a2_41946, NM(140), SITE(48221)); (num(t77508) - num(get(a2_41946, NM(191), SITE(48222)))); }); add(Value(t77509), get(b_41947, NM(140), SITE(48223))); }); (num(t77510) - num(get(b_41947, NM(191), SITE(48224)))); }) < 5.0))) {
continue;
}
Value c2_41948 = ({ const Value t77511 = sc_41897; ({ const Value t77512[] = {get(C7_41906, NM(178), SITE(48225)), Value(0.3)}; invoke(t77511, NM(512), SITE(48226), t77512, uint32_t(2)); }); }); Value N8_41950 = lengthOf(get(a2_41946, NM(472), SITE(48227)), SITE(48228));
Value ga_41954 = f4974(i_41944, sc_41897, l_41916, z_41912, side8_41910, sd_41903); Value gb_41955 = f4974((i_41944 + 1.0), sc_41897, l_41916, z_41912, side8_41910, sd_41903);

{ double j_41983 = 0.0;
for (; less(Value((j_41983 + 1.0)), N8_41950, 0); (j_41983 = (j_41983 + 1.0))) {
{
double ledge_41984 = double(i32(j_41983) & i32(1.0));
(void)({ Value t77526 = listed({({ Value t77514 = get(a2_41946, NM(472), SITE(48229)); element(t77514, j_41983); }), ({ Value t77515 = get(b_41947, NM(472), SITE(48230)); element(t77515, j_41983); }), ({ Value t77516 = get(b_41947, NM(472), SITE(48231)); element(t77516, (j_41983 + 1.0)); }), ({ Value t77517 = get(a2_41946, NM(472), SITE(48232)); element(t77517, (j_41983 + 1.0)); })}); Value t77527 = listed({({ double t77518 = i_41944; f4976(t77518, j_41983, ledge_41984, l_41916, sd_41903, z_41912, N8_41950, i0_41945, ga_41954, gb_41955, c2_41948); }), ({ double t77519 = (i_41944 + 1.0); f4976(t77519, j_41983, ledge_41984, l_41916, sd_41903, z_41912, N8_41950, i0_41945, ga_41954, gb_41955, c2_41948); }), ({ double t77520 = (i_41944 + 1.0); f4976(t77520, (j_41983 + 1.0), ledge_41984, l_41916, sd_41903, z_41912, N8_41950, i0_41945, ga_41954, gb_41955, c2_41948); }), ({ double t77521 = i_41944; f4976(t77521, (j_41983 + 1.0), ledge_41984, l_41916, sd_41903, z_41912, N8_41950, i0_41945, ga_41954, gb_41955, c2_41948); })}); f4978(t77526, t77527, 16.0, listed({({ double t77522 = i_41944; f4973(t77522, j_41983, s0_41904, l_41916, P15_41899, N8_41950); }), ({ double t77523 = (i_41944 + 1.0); f4973(t77523, j_41983, s0_41904, l_41916, P15_41899, N8_41950); }), ({ double t77524 = (i_41944 + 1.0); f4973(t77524, (j_41983 + 1.0), s0_41904, l_41916, P15_41899, N8_41950); }), ({ double t77525 = i_41944; f4973(t77525, (j_41983 + 1.0), s0_41904, l_41916, P15_41899, N8_41950); })}), side8_41910, L5_41898); });
}
} }
(void)({ Value t77530 = listed({({ Value t77528 = get(a2_41946, NM(472), SITE(48233)); element(t77528, (num(N8_41950) - 1.0)); }), ({ Value t77529 = get(b_41947, NM(472), SITE(48234)); element(t77529, (num(N8_41950) - 1.0)); }), get(b_41947, NM(129), SITE(48235)), get(a2_41946, NM(129), SITE(48236))}); Value t77531 = listed({ga_41954, gb_41955, gb_41955, ga_41954}); f4978(t77530, t77531, 4.0, listed({f4977(i_41944, (z_41912 - 60.0), side8_41910, s0_41904, l_41916, P15_41899), f4977((i_41944 + 1.0), (z_41912 - 60.0), side8_41910, s0_41904, l_41916, P15_41899), f4977((i_41944 + 1.0), z_41912, side8_41910, s0_41904, l_41916, P15_41899), f4977(i_41944, z_41912, side8_41910, s0_41904, l_41916, P15_41899)}), side8_41910, L5_41898); });
}
} }
}
}
}
}
}
return undefined;
}
// function 140896
Value w4967(const Call& c) { (void)c;   const double z_41912 = num(c.fn->held_()[0]);  Value d_41917 = c[0]; 
return Value(less(add(d_41917, Value(60.0)), Value(z_41912), 1));
}
// function 141074
Value w5003(const Call& c) { (void)c;   const Value v_42132 = c.fn->held_()[0]; const double i_42133 = num(c.fn->held_()[1]);  Value k_42141 = c[0]; 
return element(v_42132, add(Value(i_42133), k_42141));
}
// sideOf 144373
Value f5053(Value o_42435) { Globals& G = *now_; 
if (({ Value t78103 = get(o_42435, NM(1518), SITE(48507)); !equal(t78103, ({ 0.0; undefined; })); })) {
{
Value A3_42448 = ({ Value t78104 = G.ART2_708; element(t78104, get(o_42435, NM(1518), SITE(48508))); });
return made(SHAPE(742), {Value(true), (truthy(({ const bool t78107 = !truthy(get(o_42435, NM(172), SITE(48511))); !t78107 ? Value(t78107) : ({ Value t78106 = G.SITS_650; element(t78106, get(o_42435, NM(1518), SITE(48512))); }); })) ? made(SHAPE(743), {get(o_42435, NM(1518), SITE(48509)), ({ Value t78105 = G.SITS_650; element(t78105, get(o_42435, NM(1518), SITE(48510))); })}) : null), (truthy(({ const Value t78110 = get(A3_42448, NM(361), SITE(48521)); !truthy(t78110) ? t78110 : Value(!truthy(get(o_42435, NM(172), SITE(48522)))); })) ? listed({made(SHAPE(744), {get(A3_42448, NM(361), SITE(48513)), ({ Obj* t78108 = object(7); copyInto(t78108, G.LEATHERS_727); t78108->put(NM(406), (truthy(get(A3_42448, NM(1531), SITE(48514))) ? TX(2690) : TX(2691))); t78108->put(NM(407), (truthy(get(A3_42448, NM(1531), SITE(48515))) ? TX(2692) : TX(2693))); t78108->put(NM(281), ({ const Value t78109 = get(A3_42448, NM(297), SITE(48516)); truthy(t78109) ? t78109 : (truthy(get(A3_42448, NM(1531), SITE(48518))) ? TX(355) : get(A3_42448, NM(1945), SITE(48517))); })); t78108->put(NM(198), TX(2694)); t78108->put(NM(284), TX(354)); t78108->put(NM(239), TX(376)); Value{t78108}; }), Value((truthy(get(A3_42448, NM(1531), SITE(48519))) ? 1.0 : 2.0)), Value(!!truthy(get(A3_42448, NM(298), SITE(48520))))})}) : null), Value((num(get(A3_42448, NM(394), SITE(48523))) * 100.0)), Value((({ Value t78111 = get(A3_42448, NM(166), SITE(48524)); (num(t78111) - num(get(A3_42448, NM(394), SITE(48525)))); }) * 100.0)), ({ const Value t78112 = get(A3_42448, NM(236), SITE(48526)); ({ const Value t78113[] = {Value(function(w5054, "", 1, {A3_42448}, 2))}; invoke(t78112, NM(16), SITE(48527), t78113, uint32_t(1)); }); }), get(A3_42448, NM(137), SITE(48528)), (truthy(get(A3_42448, NM(363), SITE(48539))) ? made(SHAPE(745), {get(A3_42448, NM(363), SITE(48529)), Value(!!truthy(get(o_42435, NM(172), SITE(48530)))), ({ const Value t78114 = Value(function(w5055, "", 1, {A3_42448}, 2)); ({ const Value t78115[] = {({ Obj* t78116 = object(2); copyInto(t78116, G.DRIVES_730); copyInto(t78116, (truthy(({ const Value t78118 = get(o_42435, NM(654), SITE(48534)); truthy(t78118) ? t78118 : get(A3_42448, NM(281), SITE(48535)); })) ? ({ const Value t78117[] = {get(o_42435, NM(1518), SITE(48531)), get(get(o_42435, NM(193), SITE(48532)), NM(186), SITE(48533))}; call(G.racer_729, undefined, t78117, uint32_t(2)); }) : Value(object()))); Value{t78116}; })}; call(t78114, undefined, t78115, uint32_t(1)); }); }), Value((truthy(({ const Value t78119 = get(A3_42448, NM(281), SITE(48536)); truthy(t78119) ? t78119 : get(o_42435, NM(654), SITE(48537)); })) ? 2.0 : 0.0)), Value(!!truthy(get(A3_42448, NM(298), SITE(48538))))}) : null), Value(function(w5056, "wing", 1, {A3_42448}, 2)), Value(function(w5057, "draw", 2, {o_42435, A3_42448}, 2))});
}
}
if (({ Value t78120 = get(o_42435, NM(1946), SITE(48540)); !equal(t78120, ({ 0.0; undefined; })); })) {
{
Value K3_42455 = ({ Value t78121 = get(o_42435, NM(83), SITE(48541)); f884(t78121, get(o_42435, NM(148), SITE(48542))); }); Value p2_42456 = ({ Value t78122 = get(K3_42455, NM(815), SITE(48543)); element(t78122, get(o_42435, NM(1946), SITE(48544))); }); double tail4_42457 = (truthy(get(o_42435, NM(1946), SITE(48548))) ? 0.0 : ({ Value t78124 = get(p2_42456, NM(158), SITE(48545)); (num(t78124) - ({ Value t78123 = get(K3_42455, NM(58), SITE(48546)); (num(t78123) - (num(get(K3_42455, NM(85), SITE(48547))) / 2.0)); })); })); Value all6_42458 = f5053(({ Obj* t78125 = object(3); copyInto(t78125, o_42435); t78125->put(NM(1946), ({ 0.0; undefined; })); t78125->put(NM(171), ({ Obj* t78126 = object(2); copyInto(t78126, get(o_42435, NM(171), SITE(48549))); t78126->put(NM(382), get(o_42435, NM(1946), SITE(48550))); Value{t78126}; })); Value{t78125}; }));
return made(SHAPE(746), {Value((({ Value t78127 = get(p2_42456, NM(166), SITE(48551)); (num(t78127) - num(get(p2_42456, NM(158), SITE(48552)))); }) * 100.0)), Value((num(get(p2_42456, NM(227), SITE(48553))) * 100.0)), Value(true), (truthy(get(o_42435, NM(1946), SITE(48555))) ? null : get(all6_42458, NM(426), SITE(48554))), ({ const Value t78128 = get(p2_42456, NM(4), SITE(48556)); ({ const Value t78129[] = {Value(function(w5059, "", 1, {p2_42456}, 2))}; invoke(t78128, NM(16), SITE(48557), t78129, uint32_t(1)); }); }), Value(function(w5060, "draw", 2, {Value(tail4_42457), all6_42458}, 2))});
}
}
Value K2_42436 = ({ Value t78130 = get(o_42435, NM(83), SITE(48558)); f884(t78130, get(o_42435, NM(148), SITE(48559))); }); double len3_42437 = (num(get(K2_42436, NM(85), SITE(48560))) * 100.0); double back6_42438 = ((num(get(K2_42436, NM(58), SITE(48561))) * 100.0) - (len3_42437 / 2.0)); Value axles_42439 = ({ const Value t78131 = get(K2_42436, NM(815), SITE(48562)); ({ const Value t78132[] = {Value(function(w5061, "", 2, {K2_42436, Value(back6_42438)}, 2))}; invoke(t78131, NM(206), SITE(48563), t78132, uint32_t(1)); }); });
Value p_42441 = ({ const Value t78133 = get(o_42435, NM(373), SITE(48564)); truthy(t78133) ? t78133 : TX(2052); });
Value wear5_42442 = ({ const Value t78139 = ({ Value t78135; t78135 = ({ const Value t78136 = get(o_42435, NM(171), SITE(48565)); if (t78136.none()) goto L78134; get(t78136, NM(785), SITE(48566)); }); L78134: t78135; }); truthy(t78139) ? t78139 : ({ Value t78138 = made(SHAPE(747), {made(SHAPE(748), {p_42441, TX(2695), TX(2696)}), made(SHAPE(749), {TX(2697), TX(2697), p_42441}), made(SHAPE(749), {TX(2697), TX(2697), TX(2698)}), made(SHAPE(750), {({ const Value t78137 = get(o_42435, NM(1950), SITE(48567)); truthy(t78137) ? t78137 : p_42441; }), TX(2699), TX(2700), TX(2701)})}); element(t78138, get(o_42435, NM(83), SITE(48568))); }); });
Value n3_42443 = ({ const Value t78141 = ({ Arr* t78140 = array(1); spread(t78140, p_42441); Value{t78140}; }); ({ const Value t78142[] = {Value(function(w5065, "", 2, {}, 2)), Value(0.0)}; invoke(t78141, NM(132), SITE(48569), t78142, uint32_t(2)); }); }); Value coat3_42444 = ({ Value t78143 = listed({TX(2702), TX(2703), TX(2704), TX(2705), TX(2706)}); element(t78143, Jmod(num(n3_42443), 5.0)); }); Value sits2_42445 = (equal(get(o_42435, NM(83), SITE(48572)), TX(265)) ? made(SHAPE(751), {({ const Value t78144[] = {Value((-0.18)), Value(1.0)}; call(G.steers_1649, undefined, t78144, uint32_t(2)); }), Value(!!truthy(({ Value t78146; t78146 = ({ const Value t78147 = get(o_42435, NM(171), SITE(48570)); if (t78147.none()) goto L78145; get(t78147, NM(172), SITE(48571)); }); L78145: t78146; }))), Value(0.0), made(SHAPE(752), {coat3_42444, TX(2707), TX(2707), TX(2707), (truthy(Jmod(num(n3_42443), 3.0)) ? TX(2707) : TX(687)), ({ Value t78148 = listed({TX(2708), TX(2709), TX(2710)}); element(t78148, Jmod(num(n3_42443), 3.0)); })})}) : null); Value riders_42446 = ({ const Value t78158 = ({ const bool t78157 = !truthy(({ Value t78150; t78150 = ({ const Value t78151 = get(o_42435, NM(171), SITE(48573)); if (t78151.none()) goto L78149; get(t78151, NM(172), SITE(48574)); }); L78149: t78150; })); !t78157 ? Value(t78157) : ({ Value t78153; t78153 = ({ const Value t78155 = ({ const Value t78154[] = {get(o_42435, NM(83), SITE(48575)), get(o_42435, NM(148), SITE(48576))}; call(G.company_1655, undefined, t78154, uint32_t(2)); }); if (t78155.none()) goto L78152; ({ const Value t78156[] = {Value(function(w5066, "", 1, {n3_42443, o_42435}, 2))}; invoke(t78155, NM(16), SITE(48577), t78156, uint32_t(1)); }); }); L78152: t78153; }); }); truthy(t78158) ? t78158 : null; });
Value who3_42447 = ({ const bool t78163 = (!truthy(({ Value t78160; t78160 = ({ const Value t78161 = get(o_42435, NM(171), SITE(48578)); if (t78161.none()) goto L78159; get(t78161, NM(172), SITE(48579)); }); L78159: t78160; })) && !truthy(get(o_42435, NM(1946), SITE(48580)))); !t78163 ? Value(t78163) : ({ const Value t78162[] = {element(get(K2_42436, NM(815), SITE(48581)), 0.0), get(o_42435, NM(83), SITE(48582))}; call(G.sitter_1690, undefined, t78162, uint32_t(2)); }); });
return made(SHAPE(753), {Value(len3_42437), axles_42439, sits2_42445, riders_42446, (truthy(({ Value t78169; t78169 = ({ const Value t78170 = who3_42447; if (t78170.none()) goto L78168; get(t78170, NM(863), SITE(48585)); }); L78168: t78169; })) ? ({ Obj* t78164 = object(2); copyInto(t78164, who3_42447); t78164->put(NM(271), ({ Value t78166; t78166 = ({ const Value t78167 = get(o_42435, NM(171), SITE(48583)); if (t78167.none()) goto L78165; get(t78167, NM(1520), SITE(48584)); }); L78165: t78166; })); Value{t78164}; }) : null), Value(back6_42438), Value((num(get(K2_42436, NM(227), SITE(48586))) * 100.0)), get(element(get(K2_42436, NM(815), SITE(48587)), 0.0), NM(162), SITE(48588)), Value(function(w5067, "draw", 2, {o_42435, sits2_42445, riders_42446, wear5_42442, p_42441, K2_42436}, 2))});
}
// function 144834
Value w5141(const Call& c) { (void)c;   const Value tub_42811 = c.fn->held_()[0];  Value p_42928 = c[0]; 
return Value((std::fabs(({ Value t79553 = element(p_42928, 1.0); (num(t79553) - num(get(tub_42811, NM(8), SITE(49380)))); })) < 0.1));
}
// s2 145600
Value f5275(Value q2_43641) { 
return glue({({ const Value t80057 = element(q2_43641, 0.0); ({ const Value t80058[] = {Value(2.0)}; invoke(t80057, NM(437), SITE(49597), t80058, uint32_t(1)); }); }), TX(1), ({ const Value t80059 = element(q2_43641, 1.0); ({ const Value t80060[] = {Value(2.0)}; invoke(t80059, NM(437), SITE(49598), t80060, uint32_t(1)); }); })});
}
// add11 145632
Value f5280(Value side8_43670, Value ends4_43671, Value body4_43672, Value trim2_43673, Value o_43674, double mid6_43675, Value n3_43676, Value gl_43661, Value q2_43662, Value out10_43663) { Globals& G = *now_; 
Value sh4_43677 = ({ const Value t80087[] = {gl_43661, made(SHAPE(780), {side8_43670, ends4_43671, body4_43672, trim2_43673, get(q2_43662, NM(34), SITE(49632)), o_43674})}; call(G.shape10_8198, undefined, t80087, uint32_t(2)); });
(void)eraseName(sh4_43677, NM(710));
(void)({ const Value t80089 = ({ const Value t80088 = get(get(sh4_43677, NM(1890), SITE(49633)), NM(80), SITE(49634)); !t80088.none() ? t80088 : get(sh4_43677, NM(1890), SITE(49635)); }); set(sh4_43677, NM(1890), t80089, SITE(49636)); t80089; });
(void)({ const Value t80091 = ({ const Value t80090 = get(get(sh4_43677, NM(1442), SITE(49637)), NM(80), SITE(49638)); !t80090.none() ? t80090 : get(sh4_43677, NM(1442), SITE(49639)); }); set(sh4_43677, NM(1442), t80091, SITE(49640)); t80091; });
(void)({ const double t80092 = mid6_43675; set(sh4_43677, NM(58), Value(t80092), SITE(49641)); t80092; });
(void)({ const Value t80093 = n3_43676; set(sh4_43677, NM(126), t80093, SITE(49642)); t80093; });
(void)({ const Value t80094 = get(ends4_43671, NM(146), SITE(49643)); set(sh4_43677, NM(146), t80094, SITE(49644)); t80094; });
(void)({ const Value t80095 = out10_43663; ({ const Value t80096[] = {sh4_43677}; invoke(t80095, NM(2), SITE(49645), t80096, uint32_t(1)); }); });
return undefined;
}
// function 148047
Value w5319(const Call& c) { (void)c;   const Value p_43990 = c.fn->held_()[0]; const Value x_43989 = c.fn->held_()[1]; const Value e_43991 = c.fn->held_()[2]; const Value q2_43985 = c.fn->held_()[3]; const Value at19_43988 = c.fn->held_()[4]; const Value v_43987 = c.fn->held_()[5];  Value o2_43992 = c[0]; 
return Value(({ double t80654 = ({ Value t80652 = add(add(x_43989, Value(((num(e_43991) * num(get(get(q2_43985, NM(124), SITE(50004)), NM(4), SITE(50005)))) * 0.42))), o2_43992); (num(t80652) - num(get(p_43990, NM(7), SITE(50006)))); }); f956(p_43990, t80654, ({ Value t80653 = add(at19_43988, Value(((Jsign(num(v_43987)) * 0.28) * num(get(get(q2_43985, NM(124), SITE(50007)), NM(85), SITE(50008)))))); (num(t80653) - num(get(p_43990, NM(103), SITE(50009)))); }), undefined); }));
}
// rainy 148826
Value f5338(Value x_44118, Value R6_44119, Value B14_44120, Value G23_44121) { Globals& G = *now_; 
(void)({ const Value t80935 = ({ const Value t80932[] = {({ const Value t80933 = (truthy(get(B14_44120, NM(638), SITE(50261))) ? listed({Value(120.0), Value(118.0), Value(110.0)}) : get(B14_44120, NM(506), SITE(50260))); ({ const Value t80934[] = {Value(function(w5339, "", 1, {}, 2))}; invoke(t80933, NM(16), SITE(50262), t80934, uint32_t(1)); }); }), Value((0.55 * num(get(R6_44119, NM(1276), SITE(50263)))))}; call(G.css6_4957, undefined, t80932, uint32_t(2)); }); set(x_44118, NM(27), t80935, SITE(50264)); t80935; });
(void)({ const Value t80936 = x_44118; ({ const Value t80937[] = {Value(({ Value t80938 = get(G23_44121, NM(7), SITE(50265)); (num(t80938) - num(get(G23_44121, NM(4), SITE(50266)))); })), Value(({ Value t80939 = get(G23_44121, NM(8), SITE(50267)); (num(t80939) - num(get(G23_44121, NM(4), SITE(50268)))); })), Value((num(get(G23_44121, NM(4), SITE(50269))) * 2.0)), Value((num(get(G23_44121, NM(4), SITE(50270))) * 2.0))}; invoke(t80936, NM(46), SITE(50271), t80937, uint32_t(4)); }); });
Value c2_44122 = f5335(R6_44119, B14_44120);
(void)({ const Value t80940 = x_44118; invoke(t80940, NM(35), SITE(50272), nullptr, uint32_t(0)); });
(void)({ const Value t80941 = x_44118; ({ const Value t80942[] = {get(G23_44121, NM(7), SITE(50273)), get(G23_44121, NM(8), SITE(50274))}; invoke(t80941, NM(187), SITE(50275), t80942, uint32_t(2)); }); });
(void)({ const Value t80943 = x_44118; ({ const Value t80944[] = {Value((less(get(G23_44121, NM(271), SITE(50276)), Value(0.0), 0) ? (-1.0) : 1.0)), Value((-1.0))}; invoke(t80943, NM(188), SITE(50277), t80944, uint32_t(2)); }); });
(void)({ const Value t80945 = x_44118; ({ const Value t80946[] = {c2_44122, Value(((-G.DW_4961) / 2.0)), Value(((-G.DH_4962) / 2.0)), Value(G.DW_4961), Value(G.DH_4962)}; invoke(t80945, NM(47), SITE(50278), t80946, uint32_t(5)); }); });
(void)({ const Value t80947 = x_44118; invoke(t80947, NM(40), SITE(50279), nullptr, uint32_t(0)); });
return undefined;
}
// function 156814
Value w5432(const Call& c) { (void)c;   const Value finish2_44794 = c.fn->held_()[0];  Value p2_44801 = c[0]; 
return Value(less(p2_44801, finish2_44794, 3));
}
// function 165204
Value w5482(const Call& c) { (void)c;     Value a2_45261 = c[0]; Value q2_45262 = c[1]; 
return (({ Value t83354 = lengthOf(q2_45262, SITE(51966)); less(t83354, lengthOf(a2_45261, SITE(51967)), 1); }) ? q2_45262 : a2_45261);
}
// function 165957
Value w5531(const Call& c) { (void)c;   const Value s2_45533 = c.fn->held_()[0];  Value h5_45538 = c[0]; 
return Value((less(s2_45533, get(h5_45538, NM(60), SITE(52406)), 3) && less(s2_45533, get(h5_45538, NM(129), SITE(52407)), 2)));
}
// function 172108
Value w5579(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45829 = c.fn->held_()[0]; const Value s2_45828 = c.fn->held_()[1];  Value k2_45837 = c[0]; 
return Value(((({ Value t84384 = get(element(G.KITS_130, k2_45837), NM(6), SITE(52985)); equal(t84384, get(c2_45829, NM(532), SITE(52986))); }) && !truthy(element(f5605(s2_45828), k2_45837))) && f5606(s2_45828, k2_45837)));
}
// dreamFor 171729
Value f5613(Value s2_45930, Value c2_45931, Box* die2_45678) { 
Value k_45932 = ({ const Value t84629 = f5610(s2_45930, die2_45678); ({ const Value t84630[] = {Value(function(w5614, "", 1, {c2_45931}, 2))}; invoke(t84629, NM(208), SITE(53259), t84630, uint32_t(1)); }); });
return (truthy(({ const Value t84633 = k_45932; !truthy(t84633) ? t84633 : Value(!truthy(({ const Value t84632 = get(get(s2_45930, NM(2158), SITE(53260)), NM(2161), SITE(53261)); !truthy(t84632) ? t84632 : Value(({ Value t84631 = get(get(get(s2_45930, NM(2158), SITE(53262)), NM(2161), SITE(53263)), NM(80), SITE(53264)); !equal(t84631, get(c2_45931, NM(80), SITE(53265))); })); }))); })) ? k_45932 : TX(2));
}
// step 171871
Value w5638(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45698 = c.fn->held_()[0]; Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45669 = c.fn->held_()[2]; Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45667 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45666 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45659 = c.fn->held_()[6]; Box* note2_45665 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_45685 = c.fn->held_()[8]; const Value hit3_45675 = c.fn->held_()[9]; const Value did_45723 = c.fn->held_()[10]; Box* HANDS3_45661 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show4_45701 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp67_45694 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_45693 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap5_45690 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_45684 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_45700 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_45720 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known5_45670 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_45702 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_45719 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_45989 = c[0]; Value id_45990 = c[1]; Value step5_45991 = c[2]; Value who3_45992 = c[3]; 
(void)({ const Value t84796[] = {s2_45989}; call(free4_45698, undefined, t84796, uint32_t(1)); });
Value c2_45993 = ({ const Value t84797[] = {s2_45989, id_45990}; call(own9_45673->v, undefined, t84797, uint32_t(2)); }); Value x_45994 = ({ const Value t84801 = ({ Value t84799; t84799 = ({ const Value t84800 = c2_45993; if (t84800.none()) goto L84798; get(t84800, NM(692), SITE(53399)); }); L84798: t84799; }); !truthy(t84801) ? t84801 : f5603(c2_45993); });
(void)({ const Value t84802[] = {({ const Value t84809 = ({ const Value t84805 = x_45994; !truthy(t84805) ? t84805 : Value(({ Value t84804 = get(c2_45993, NM(143), SITE(53400)); less(t84804, ({ const Value t84803[] = {s2_45989}; call(stamp3_45672->v, undefined, t84803, uint32_t(1)); }), 2); })); }); !truthy(t84809) ? t84809 : Value(equal(({ Value t84807; t84807 = ({ const Value t84808 = get(c2_45993, NM(2148), SITE(53401)); if (t84808.none()) goto L84806; get(t84808, NM(603), SITE(53402)); }); L84806: t84807; }), TX(3020))); }), TX(3086)}; call(need3_45669, undefined, t84802, uint32_t(2)); });
(void)({ const Value t84810[] = {Value(!truthy(get(get(c2_45993, NM(2148), SITE(53403)), NM(12), SITE(53404)))), TX(3201)}; call(need3_45669, undefined, t84810, uint32_t(2)); });
(void)({ const Value t84811[] = {Value(equal(get(x_45994, NM(80), SITE(53405)), step5_45991)), TX(3202)}; call(need3_45669, undefined, t84811, uint32_t(2)); });
if (equal(who3_45992, TX(3143))) {
{
(void)({ const Value t84812[] = {get(x_45994, NM(400), SITE(53406)), TX(3203)}; call(need3_45669, undefined, t84812, uint32_t(2)); });
Value p2_45999 = ({ const Value t84813 = get(get(x_45994, NM(400), SITE(53407)), NM(718), SITE(53408)); truthy(t84813) ? t84813 : Value(0.0); }); Value n3_46000 = ({ const Value t84814 = get(get(x_45994, NM(400), SITE(53409)), NM(2188), SITE(53410)); truthy(t84814) ? t84814 : Value(0.0); });
if (truthy(n3_46000)) {
{
(void)({ const Value t84815[] = {Value(less(get(s2_45989, NM(2188), SITE(53411)), Value(0.0), 1)), TX(3200)}; call(need3_45669, undefined, t84815, uint32_t(2)); });
(void)({ const Value t84816[] = {s2_45989, p2_45999}; call(cash3_45667->v, undefined, t84816, uint32_t(2)); });
if (truthy(p2_45999)) {
(void)({ const Value t84817[] = {s2_45989, Value((-num(p2_45999))), TX(3194)}; call(pay3_45666->v, undefined, t84817, uint32_t(3)); });
}
(void)({ const bool t84818 = true; set(get(c2_45993, NM(692), SITE(53412)), NM(400), Value(t84818), SITE(53413)); t84818; });
(void)({ const Value t84819 = global(NM(50), SITE(53414)); ({ const Value t84820[] = {get(c2_45993, NM(2148), SITE(53415)), made(SHAPE(870), {step5_45991, n3_46000, f5615(s2_45989, c2_45993, ({ Obj* t84821 = object(2); copyInto(t84821, x_45994); t84821->put(NM(2188), n3_46000); Value{t84821}; }), TX(3155), clamp67_45694, HANDS3_45661)})}; invoke(t84819, NM(55), SITE(53416), t84820, uint32_t(2)); }); });
(void)({ const Value t84822 = get(K2_45659, NM(2205), SITE(53417)); ({ const Value t84823[] = {s2_45989, id_45990}; invoke(t84822, NM(2206), SITE(53418), t84823, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t84824 = true; set(get(c2_45993, NM(692), SITE(53419)), NM(400), Value(t84824), SITE(53420)); t84824; });
(void)({ const Value t84825 = get(get(c2_45993, NM(692), SITE(53421)), NM(862), SITE(53422)); ({ const Value t84826[] = {get(x_45994, NM(80), SITE(53423))}; invoke(t84825, NM(2), SITE(53424), t84826, uint32_t(1)); }); });
(void)({ const Value t84827[] = {s2_45989, glue({({ const Value t84828[] = {get(c2_45993, NM(532), SITE(53425))}; call(The2_45685, undefined, t84828, uint32_t(1)); }), TX(3204)})}; call(note2_45665->v, undefined, t84827, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t84829[] = {({ const Value t84830 = f5618(x_45994); ({ const Value t84831[] = {who3_45992}; invoke(t84830, NM(443), SITE(53426), t84831, uint32_t(1)); }); }), TX(3205)}; call(need3_45669, undefined, t84829, uint32_t(2)); });
Value p_45995 = f5616(x_45994, who3_45992, round53_45693, HANDS3_45661); Value q2_45996 = f5615(s2_45989, c2_45993, x_45994, who3_45992, clamp67_45694, HANDS3_45661);
(void)({ const Value t84832[] = {s2_45989, p_45995}; call(cash3_45667->v, undefined, t84832, uint32_t(2)); });
if (equal(get(x_45994, NM(80), SITE(53427)), TX(178))) {
(void)({ const bool t84833 = false; set(get(c2_45993, NM(692), SITE(53428)), NM(400), Value(t84833), SITE(53429)); t84833; });
}
if (equal(who3_45992, TX(3155))) {
{
(void)({ const Value t84834[] = {Value(less(get(s2_45989, NM(2188), SITE(53430)), Value(0.0), 1)), TX(3200)}; call(need3_45669, undefined, t84834, uint32_t(2)); });
if (truthy(p_45995)) {
(void)({ const Value t84835[] = {s2_45989, Value((-num(p_45995))), TX(3194)}; call(pay3_45666->v, undefined, t84835, uint32_t(3)); });
}
(void)({ const Value t84836 = global(NM(50), SITE(53431)); ({ const Value t84837[] = {get(c2_45993, NM(2148), SITE(53432)), made(SHAPE(870), {step5_45991, get(x_45994, NM(2188), SITE(53433)), q2_45996})}; invoke(t84836, NM(55), SITE(53434), t84837, uint32_t(2)); }); });
(void)({ const Value t84838 = get(K2_45659, NM(2205), SITE(53435)); ({ const Value t84839[] = {s2_45989, id_45990}; invoke(t84838, NM(2206), SITE(53436), t84839, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t84840[] = {s2_45989, Value((-num(p_45995))), TX(3206)}; call(pay3_45666->v, undefined, t84840, uint32_t(3)); });
Value bad_45997 = ({ const Value t84841[] = {s2_45989, q2_45996}; call(hit3_45675, undefined, t84841, uint32_t(2)); }); Value t_45998 = f5554(s2_45989, c2_45993, step5_45991, bad_45997, who3_45992, FAULTS2_45662, cap5_45690, the2_45684, canHave2_45700, bodily_45720, known5_45670, stamp3_45672, sponsorOffers2_45702, OWNED2_45719);
(void)({ const Value t84843 = add(({ const Value t84842[] = {s2_45989}; call(stamp3_45672->v, undefined, t84842, uint32_t(1)); }), Value(1.0)); set(c2_45993, NM(143), t84843, SITE(53437)); t84843; });
(void)({ const Value t84844 = listed({who3_45992, get(c2_45993, NM(143), SITE(53438))}); set(c2_45993, NM(81), t84844, SITE(53439)); t84844; });
(void)({ const Value t84845 = glue({get(element(HANDS3_45661->v, who3_45992), NM(91), SITE(53440)), TX(3207), t_45998}); set(c2_45993, NM(2113), t84845, SITE(53441)); t84845; });
(void)({ const Value t84846[] = {s2_45989, who3_45992, (truthy(get(c2_45993, NM(692), SITE(53446))) ? get(({ Value t84847 = G.KITS_130; element(t84847, get(get(c2_45993, NM(692), SITE(53442)), NM(152), SITE(53443))); }), NM(6), SITE(53444)) : get(c2_45993, NM(532), SITE(53445))), get(x_45994, NM(91), SITE(53447)), get(x_45994, NM(815), SITE(53448)), Value(({ Value t84848 = get(x_45994, NM(2188), SITE(53449)); (num(t84848) * G.HOURS3_5706); })), bad_45997}; call(show4_45701->v, undefined, t84846, uint32_t(7)); });
return undefined;
}
// steps3 172099
Value f5661(Value k_46048, Value done2_46049, Value at19_46050, Value keep4_46051, Box* money2_45692) { Globals& G = *now_; 
return made(SHAPE(873), {TX(3224), TX(3101), ({ const Value t84989 = get(element(G.KITS_130, k_46048), NM(885), SITE(53562)); ({ const Value t84990[] = {Value(function(w5662, "", 1, {keep4_46051, Value(reinterpret_cast<uint64_t>(money2_45692), 0), done2_46049, at19_46050}, 2))}; invoke(t84989, NM(16), SITE(53563), t84990, uint32_t(1)); }); }), Value(array())});
}
// joining 173135
Value f5676(Value w_46103, Box* SPARE2_46085, Box* TELL_46084, Box* FIXED_46086) { Globals& G = *now_; 
{ double k_46104 = 0.0;
for (; ({ double t85072 = k_46104; less(Value(t85072), lengthOf(SPARE2_46085->v, SITE(53655)), 2); }); (k_46104 = (k_46104 + 1.0))) {
{
Value gone2_46105 = ({ const Value t85075 = ({ const Value t85073 = SPARE2_46085->v; ({ const Value t85074[] = {Value(0.0), Value(k_46104)}; invoke(t85073, NM(74), SITE(53656), t85074, uint32_t(2)); }); }); ({ const Value t85076[] = {Value(function(w5677, "", 1, {}, 2))}; invoke(t85075, NM(206), SITE(53657), t85076, uint32_t(1)); }); }); Value plan9_46106 = Value(object());
Value at19_46107 = w_46103; double room9_46108 = 2.0; bool ok2_46109 = true;
for (Walk t85077(G.ORDER2_5719); t85077.next();) { Value id_46111 = t85077.now();
{
Value c2_46112 = element(G.SCENES_5718, id_46111);
if (truthy(({ const bool t85080 = less(get(c2_46112, NM(126), SITE(53658)), Value(17.0), 1); t85080 ? Value(t85080) : ({ const Value t85078 = gone2_46105; ({ const Value t85079[] = {id_46111}; invoke(t85078, NM(443), SITE(53659), t85079, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_46111, TX(773))) {
{
(void)({ const Value t85081 = get(plan9_46106, NM(1717), SITE(53660)); set(plan9_46106, NM(2221), t85081, SITE(53661)); t85081; });
continue;
}
}
if (truthy(({ const Value t85084 = ({ const Value t85082 = TELL_46084->v; ({ const Value t85083[] = {id_46111}; invoke(t85082, NM(443), SITE(53662), t85083, uint32_t(1)); }); }); !truthy(t85084) ? t85084 : Value(!equal(id_46111, element(TELL_46084->v, 0.0))); }))) {
{
(void)({ const Value t85085 = element(plan9_46106, element(TELL_46084->v, 0.0)); put(plan9_46106, id_46111, t85085); t85085; });
continue;
}
}
if (!truthy(room9_46108)) {
{
(at19_46107 = Value((num(at19_46107) + 1.0)));
(void)(room9_46108 = 2.0);
}
}
if (({ Value t85086 = get(c2_46112, NM(126), SITE(53663)); less(t85086, at19_46107, 1); })) {
{
(void)(at19_46107 = get(c2_46112, NM(126), SITE(53664)));
(void)(room9_46108 = 2.0);
}
}
(room9_46108 = (room9_46108 - 1.0));
(void)({ const Value t85087 = at19_46107; put(plan9_46106, id_46111, t85087); t85087; });
if (truthy(({ const bool t85090 = less(at19_46107, Value(17.0), 1); t85090 ? Value(t85090) : ({ const Value t85089 = element(FIXED_46086->v, id_46111); !truthy(t85089) ? t85089 : Value(({ Value t85088 = at19_46107; !equal(t85088, element(FIXED_46086->v, id_46111)); })); }); }))) {
(void)(ok2_46109 = false);
}
}
}
if ((ok2_46109 && !({ Value t85091 = get(plan9_46106, NM(2222), SITE(53665)); less(t85091, Value((num(get(plan9_46106, NM(2223), SITE(53666))) - 3.0)), 1); }))) {
return made(SHAPE(879), {plan9_46106, gone2_46105});
}
}
} }
return null;
}
// begin4 173166
Value f5678(Value s2_46113, Box* CATCH_46083, Value D11_46078, Box* SPARE2_46085, Box* TELL_46084, Box* FIXED_46086) { 
if (truthy(get(s2_46113, NM(2212), SITE(53667)))) {
return undefined;
}
bool early3_46114 = less(get(s2_46113, NM(2136), SITE(53668)), CATCH_46083->v, 2);
(void)({ const Value t85093 = made(SHAPE(880), {Value((({ Value t85092 = (early3_46114 ? Value((num(get(s2_46113, NM(652), SITE(53669))) - 1.0)) : get(s2_46113, NM(652), SITE(53670))); (num(t85092) * num(get(D11_46078, NM(2224), SITE(53671)))); }) + 1.0)), Value(object()), Value(object()), TX(2), Value(0.0), Value(array()), TX(2), Value(object())}); set(s2_46113, NM(2212), t85093, SITE(53672)); t85093; });
if ((early3_46114 && less(get(s2_46113, NM(2136), SITE(53673)), Value(1.0), 1))) {
{
const Value t85094 = f5676(get(s2_46113, NM(2136), SITE(53674)), SPARE2_46085, TELL_46084, FIXED_46086); needObject(t85094); Value plan9_46115 = get(t85094, NM(142), SITE(53675)); Value gone2_46116 = get(t85094, NM(1144), SITE(53676));
(void)({ const Value t85095 = plan9_46115; set(get(s2_46113, NM(2212), SITE(53677)), NM(142), t85095, SITE(53678)); t85095; });
for (Walk t85096(gone2_46116); t85096.next();) { Value id_46117 = t85096.now();
(void)({ const Value t85097 = TX(2); put(get(get(s2_46113, NM(2212), SITE(53679)), NM(2138), SITE(53680)), id_46117, t85097); t85097; });
}
if (truthy(({ const Value t85098 = gone2_46116; ({ const Value t85099[] = {TX(3247)}; invoke(t85098, NM(443), SITE(53681), t85099, uint32_t(1)); }); }))) {
(void)({ const double t85100 = 0.0; set(get(get(s2_46113, NM(2212), SITE(53682)), NM(116), SITE(53683)), NM(154), Value(t85100), SITE(53684)); t85100; });
}
}
}
if (!early3_46114) {
{
(void)({ const Value t85101 = D11_46078; ({ const Value t85102[] = {s2_46113, TX(3252)}; invoke(t85101, NM(717), SITE(53685), t85102, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5678(const Call& c) { (void)c; Box* CATCH_46083 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_46078 = c.fn->held_()[1]; Box* SPARE2_46085 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* TELL_46084 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* FIXED_46086 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f5678(c[0], CATCH_46083, D11_46078, SPARE2_46085, TELL_46084, FIXED_46086)); }
// u 173365
Value f5714(Value s2_46254, double k_46255, Value stamp3_46223) { Globals& G = *now_; 
return ({ const Value t85330[] = {({ const Value t85331 = get(s2_46254, NM(516), SITE(53937)); truthy(t85331) ? t85331 : Value(1.0); }), ({ const Value t85332[] = {s2_46254}; call(stamp3_46223, undefined, t85332, uint32_t(1)); }), Value((4100.0 + k_46255)), Value(7.0)}; call(G.hash_268, undefined, t85330, uint32_t(4)); });
}
// function 173534
Value w5749(const Call& c) { (void)c;   const Value may_46246 = c.fn->held_()[0]; const Value s2_46369 = c.fn->held_()[1]; const Value D11_46220 = c.fn->held_()[2]; const Value stamp3_46223 = c.fn->held_()[3]; const Value ready7_46233 = c.fn->held_()[4];  Value c3_46373 = c[0]; 
return Value(!truthy(f5720(s2_46369, c3_46373, D11_46220, stamp3_46223, ready7_46233)));
}
// function 173675
Value w5765(const Call& c) { (void)c;     Value d_46409 = c[0]; 
return get(d_46409, NM(2022), SITE(54426));
}
// firstRace 176579
Value f6000(Value s2_47219) { Globals& G = *now_; 
Value d_47220 = f5970(s2_47219); Value c2_47221 = get(d_47220, NM(1146), SITE(57429)); Value m3_47222 = ({ Value t88976 = element(get(get(element(get(d_47220, NM(2400), SITE(57430)), 1.0), NM(2086), SITE(57431)), NM(428), SITE(57432)), 1.0); f5879(s2_47219, t88976, (equal(get(s2_47219, NM(2103), SITE(57434)), c2_47221) ? TX(3615) : ({ Value t88974; t88974 = ({ const Value t88975 = c2_47221; if (t88975.none()) goto L88973; get(t88975, NM(80), SITE(57433)); }); L88973: t88974; }))); }); Value need3_47223 = (truthy(({ const Value t88977 = regex(TX(3969), ""); ({ const Value t88978[] = {get(m3_47222, NM(442), SITE(57436))}; invoke(t88977, NM(72), SITE(57437), t88978, uint32_t(1)); }); })) ? get(m3_47222, NM(2123), SITE(57435)) : Value(array())); Value it_47224 = glue({TX(3976), ({ const Value t88979[] = {({ Value t88981; t88981 = ({ const Value t88982 = c2_47221; if (t88982.none()) goto L88980; get(t88982, NM(532), SITE(57438)); }); L88980: t88981; })}; call(G.ride5_5782, undefined, t88979, uint32_t(1)); })});
return (truthy(lengthOf(need3_47223, SITE(57442))) ? glue({it_47224, TX(3977), ({ const Value t88985 = ({ const Value t88983 = need3_47223; ({ const Value t88984[] = {Value(function(w6001, "", 1, {}, 2))}; invoke(t88983, NM(16), SITE(57439), t88984, uint32_t(1)); }); }); ({ const Value t88986[] = {TX(3818)}; invoke(t88985, NM(17), SITE(57440), t88986, uint32_t(1)); }); }), TX(2835), ({ const Value t88987[] = {({ const Value t88988[] = {({ const Value t88989 = need3_47223; ({ const Value t88990[] = {Value(function(w6002, "", 1, {}, 2))}; invoke(t88989, NM(16), SITE(57441), t88990, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t88988, uint32_t(1)); })}; call(G.money_5756, undefined, t88987, uint32_t(1)); }), TX(2884)}) : glue({it_47224, TX(3978)}));
}
// function 177535
Value w6033(const Call& c) { (void)c;     Value __47388 = c[0]; Value q2_47389 = c[1]; 
return q2_47389;
}
// function 177663
Value w6046(const Call& c) { (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p3_47455 = c[0]; 
(void)({ const Value t89546 = p3_47455; ({ const Value t89547[] = {Value((-0.21)), Value((truthy(get(s2_47412, NM(2411), SITE(57818))) ? 0.0 : (-0.62))), Value(function(w6047, "", 1, {s2_47412}, 2))}; invoke(t89546, NM(638), SITE(57819), t89547, uint32_t(3)); }); });
return undefined;
}
// function 177783
Value w6087(const Call& c) { Globals& G = *now_; (void)c;   const Value b_47506 = c.fn->held_()[0]; const Value a2_47505 = c.fn->held_()[1];  Value p2_47529 = c[0]; 
double L5_47530 = (num(b_47506) - num(a2_47505)); double D11_47531 = G.DEEP5_6048;
(void)({ const Value t89717 = p2_47529; ({ const Value t89718[] = {Value((-0.12)), Value(((-D11_47531) - 0.12)), Value((L5_47530 + 0.24)), Value((D11_47531 + 0.12)), TX(4185)}; invoke(t89717, NM(61), SITE(57908), t89718, uint32_t(5)); }); });
(void)({ const Value t89719 = p2_47529; ({ const Value t89720[] = {Value(0.0), Value((-D11_47531)), Value(L5_47530), Value(D11_47531), ({ const Value t89721 = p2_47529; ({ const Value t89722[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D11_47531)), listed({Value(0.0), TX(4186)}), listed({Value(0.5), TX(4187)}), listed({Value(1.0), TX(4188)})}; invoke(t89721, NM(127), SITE(57909), t89722, uint32_t(7)); }); })}; invoke(t89719, NM(61), SITE(57910), t89720, uint32_t(5)); }); });
{ double n3_47532 = 0.0;
for (; (n3_47532 < 5.0); (n3_47532 = (n3_47532 + 1.0))) {
(void)({ const Value t89724 = p2_47529; ({ const Value t89725[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_47532) - 0.15))}), listed({Value(L5_47530), Value((((-0.3) * n3_47532) - 0.15))})}), TX(4189), Value(0.01)}; invoke(t89724, NM(117), SITE(57911), t89725, uint32_t(3)); }); });
} }
(void)({ const Value t89726 = p2_47529; ({ const Value t89727[] = {Value((L5_47530 * 0.72)), Value(((-D11_47531) + 0.012)), Value(0.42), Value(0.02), TX(4190), Value(0.0)}; invoke(t89726, NM(472), SITE(57912), t89727, uint32_t(6)); }); });
(void)({ const Value t89728 = p2_47529; ({ const Value t89729[] = {listed({listed({Value((L5_47530 * 0.62)), Value(((-D11_47531) + 0.016))}), listed({Value((L5_47530 * 0.74)), Value(((-D11_47531) + 0.016))})}), TX(4191), Value(0.006)}; invoke(t89728, NM(117), SITE(57913), t89729, uint32_t(3)); }); });
{ double n3_47533 = 0.0;
for (; (n3_47533 < 5.0); (n3_47533 = (n3_47533 + 1.0))) {
(void)({ const Value t89731 = p2_47529; ({ const Value t89732[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_47533 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_47533 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_47533 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_47533 * 0.27)))})}), TX(4192), Value(0.022)}; invoke(t89731, NM(117), SITE(57914), t89732, uint32_t(3)); }); });
} }
(void)({ const Value t89733 = p2_47529; ({ const Value t89734[] = {TX(4193), Value((L5_47530 * 0.5)), Value((-0.36)), Value(0.1), TX(4194)}; invoke(t89733, NM(174), SITE(57915), t89734, uint32_t(5)); }); });
(void)({ const Value t89735 = p2_47529; ({ const Value t89736[] = {Value((L5_47530 * 0.28)), Value((-D11_47531)), Value(function(w6088, "", 1, {}, 2))}; invoke(t89735, NM(638), SITE(57916), t89736, uint32_t(3)); }); });
(void)({ const Value t89737 = p2_47529; ({ const Value t89738[] = {Value((L5_47530 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(4145)}; invoke(t89737, NM(61), SITE(57917), t89738, uint32_t(5)); }); });
(void)({ const Value t89739 = p2_47529; ({ const Value t89740[] = {Value((L5_47530 - 0.42)), Value((-0.99)), Value(function(w6089, "", 1, {}, 2))}; invoke(t89739, NM(638), SITE(57918), t89740, uint32_t(3)); }); });
return undefined;
}
// hang3 178990
Value f6167(Value id_47868, Value f3_47869, Value p_47819, Value X_47814, Value B14_47818, Value k_47813, Value P15_47811) { 
Value q3_47870 = f6166(id_47868, P15_47811);
if (truthy(q3_47870)) {
(void)({ const Value t90400 = p_47819; ({ const Value t90401[] = {({ const Value t90402[] = {get(q3_47870, NM(7), SITE(58351))}; call(X_47814, undefined, t90402, uint32_t(1)); }), Value((num(B14_47818) - (num(get(q3_47870, NM(8), SITE(58352))) * num(k_47813)))), f3_47869}; invoke(t90400, NM(81), SITE(58353), t90401, uint32_t(3)); }); });
}
return undefined;
}
// plan7 179789
Value f6229(Value i_48067, Value wide4_48068, Value G23_48069, Value q2_48070) { Globals& G = *now_; if (missing(wide4_48068)) wide4_48068 = Value(0.0); if (missing(q2_48070)) q2_48070 = Value(object()); 
Value A3_48071 = element(G.ART2_708, i_48067); double c2_48072 = (num(({ Value t90893 = get(A3_48071, NM(394), SITE(58596)); add(t90893, get(A3_48071, NM(166), SITE(58597))); })) / 2.0); double h4_48073 = ({ double t90894 = G.HALF7_6176; Jmax(t90894, (num(lengthOf(A3_48071, SITE(58598))) / 2.0)); }); double l_48074 = ((c2_48072 - h4_48073) - 0.22); double r4_48075 = ((c2_48072 + h4_48073) + 0.2); Value W9_48076 = Value(array()); Value D11_48078 = ({ Value t90896 = G.PLACES7_6180; element(t90896, ({ const Value t90895 = get(q2_48070, NM(1145), SITE(58599)); truthy(t90895) ? t90895 : TX(3336); })); });
if (equal(get(D11_48078, NM(83), SITE(58600)), TX(1111))) {
{
(void)f6230(TX(4396), (c2_48072 - 1.05), 1.42, TX(1535), made(SHAPE(287), {listed({Value(1.25), Value(1.0)})}), W9_48076);
(void)f6230(TX(4397), (c2_48072 + 0.62), 0.02, TX(1535), made(SHAPE(287), {listed({Value(0.86), Value(2.02)})}), W9_48076);
(void)f6230(TX(4398), (c2_48072 + 1.62), 1.1, TX(1535), made(SHAPE(287), {listed({Value(0.36), Value(0.46)})}), W9_48076);
(void)f6230(TX(1963), (c2_48072 + 0.34), 1.75, TX(1535), made(SHAPE(287), {listed({Value(0.2), Value(0.16)})}), W9_48076);
(void)f6230(TX(4399), (c2_48072 + 0.97), 2.2, TX(1535), made(SHAPE(287), {listed({Value(0.18), Value(0.28)})}), W9_48076);
(void)f6230(TX(1737), (l_48074 - 0.5), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.56), Value(1.07)})}), W9_48076);
(void)f6230(TX(4400), (r4_48075 + 0.02), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.24), Value(0.5)})}), W9_48076);
}
}
if (equal(get(D11_48078, NM(83), SITE(58601)), TX(4401))) {
{
(void)f6230(TX(4402), (c2_48072 - 1.5), 0.02, TX(1535), made(SHAPE(287), {listed({Value(2.7), Value(2.7)})}), W9_48076);
(void)f6230(TX(4403), (c2_48072 + 1.45), 1.9, TX(1535), made(SHAPE(287), {listed({Value(0.16), Value(0.16)})}), W9_48076);
(void)f6230(TX(2020), (r4_48075 - 0.05), 0.0, TX(2606), made(SHAPE(287), {listed({Value(1.15), Value(1.35)})}), W9_48076);
(void)f6230(TX(4404), (l_48074 - 0.5), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.36), Value(0.72)})}), W9_48076);
}
}
if (equal(get(D11_48078, NM(83), SITE(58602)), TX(628))) {
{
(void)f6230(TX(1963), (c2_48072 - 0.1), 2.12, TX(1535), made(SHAPE(287), {listed({Value(0.34), Value(0.22)})}), W9_48076);
(void)f6230(TX(2349), (l_48074 - 0.34), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.16), Value(0.95)})}), W9_48076);
(void)f6230(TX(4405), (r4_48075 + 0.15), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.78), Value(1.0)})}), W9_48076);
}
}
if (equal(get(D11_48078, NM(83), SITE(58603)), TX(3638))) {
{
(void)f6230(TX(4406), (r4_48075 - 0.35), 0.02, TX(2606), made(SHAPE(287), {listed({Value(2.2), Value(2.5)})}), W9_48076);
(void)f6230(TX(4407), (r4_48075 + 0.1), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.52), Value(0.4)})}), W9_48076);
(void)f6230(TX(1112), (l_48074 - 1.0), 0.02, TX(1535), made(SHAPE(287), {listed({Value(0.8), Value(1.3)})}), W9_48076);
}
}
return made(SHAPE(1034), {W9_48076, ({ const Value t90897 = global(NM(50), SITE(58604)); ({ const Value t90898[] = {({ const Value t90899 = W9_48076; ({ const Value t90900[] = {Value(function(w6231, "", 1, {}, 2))}; invoke(t90899, NM(16), SITE(58605), t90900, uint32_t(1)); }); })}; invoke(t90897, NM(1388), SITE(58606), t90898, uint32_t(1)); }); }), Value(l_48074), Value(r4_48075), Value(c2_48072), Value(1.0), ({ const Value t90901 = get(q2_48070, NM(1145), SITE(58607)); truthy(t90901) ? t90901 : TX(3336); }), Value((l_48074 - 0.72)), Value((l_48074 - 0.06)), (equal(get(D11_48078, NM(83), SITE(58608)), TX(1111)) ? listed({Value((c2_48072 - 2.35)), Value((c2_48072 + 2.45))}) : listed({Value((c2_48072 - 1.9)), Value((c2_48072 + 2.25))})), Value(Jmax((r4_48075 + 0.5), (c2_48072 + 2.95)))});
}
Value w6229(const Call& c) { (void)c;  return Value(f6229(c[0], c[1], c[2], c[3])); }
// function 180765
Value w6316(const Call& c) { (void)c;     Value p3_48340 = c[0]; 
(void)({ const Value t91936 = p3_48340; ({ const Value t91937[] = {TX(4586), TX(4354)}; invoke(t91936, NM(473), SITE(59142), t91937, uint32_t(2)); }); });
(void)({ const Value t91938 = p3_48340; ({ const Value t91939[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(4587), Value(1.0), Value(0.02)}; invoke(t91938, NM(61), SITE(59143), t91939, uint32_t(7)); }); });
return undefined;
}
// function 182218
Value w6477(const Call& c) { (void)c;   const Value X_48809 = c.fn->held_()[0]; const double dx_48817 = num(c.fn->held_()[1]); const Value t_48816 = c.fn->held_()[2]; const bool off3_48821 = truthy(c.fn->held_()[3]);  Value p_48824 = c[0]; 
return ({ const Value t92979 = p_48824; ({ const Value t92980[] = {add(X_48809, Value(dx_48817)), Value((-0.04)), Value(function(w6478, "", 1, {t_48816, Value(off3_48821)}, 2))}; invoke(t92979, NM(638), SITE(59781), t92980, uint32_t(3)); }); });
}
// function 182343
Value w6520(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48937 = c[0]; 
return ({ const Value t93201[] = {p2_48937, Value(1.15)}; call(G.bow3_6280, undefined, t93201, uint32_t(2)); });
}
// function 185557
Value w6722(const Call& c) { Globals& G = *now_; (void)c;   const Value d_49789 = c.fn->held_()[0];  Value l_49795 = c[0]; 
return ({ const Value t94777 = element(l_49795, 2.0); !truthy(t94777) ? t94777 : Value(!truthy(({ const Value t94776 = get(d_49789, NM(1520), SITE(60978)); !truthy(t94776) ? t94776 : Value(({ Value t94775 = element(l_49795, 1.0); equal(t94775, ({ const Value t94774[] = {get(d_49789, NM(647), SITE(60979))}; call(G.HOST_6373, undefined, t94774, uint32_t(1)); })); })); }))); });
}
// function 185582
Value w6731(const Call& c) { (void)c;   const Value a2_49818 = c.fn->held_()[0]; const Value t_49826 = c.fn->held_()[1];  const Value t94810 = listOf(c[0]); Value w_49829 = element(t94810, 0.0); Value q2_49830 = element(t94810, 1.0); Value n3_49831 = c[1]; 
return ({ Obj* t94811 = object(6); t94811->put(NM(425), w_49829); t94811->put(NM(7), add(a2_49818, q2_49830)); t94811->put(NM(370), Value((-1.0))); t94811->put(NM(361), (less(t_49826, Value(1.6), 0) ? TX(1400) : element(listed({TX(1432), TX(1265), TX(1417)}), n3_49831))); t94811->put(NM(174), add(t_49826, Value((num(n3_49831) * 0.3)))); copyInto(t94811, (equal(n3_49831, Value(1.0)) ? made(SHAPE(561), {Value(1.0)}) : Value(0.0))); Value{t94811}; });
}
// DAWN 191398
Value f6798(double go4_50132) { 
return made(SHAPE(1199), {Value(7.4), Value(0.6), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(6.4), Value(1.4), Value(4.0), Value(2.2), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.45)})}), ((go4_50132 == 1.0) ? listed({listed({Value(0.3), TX(1587), Value((-4.0)), Value(0.4)}), listed({Value(1.2), TX(5031), Value((-2.0)), Value(0.6)}), listed({Value(2.6), TX(5031), Value((-8.0)), Value(0.9), Value(0.4)})}) : listed({listed({Value(0.5), TX(5032), Value((-14.0)), Value(0.3), Value(0.7)}), listed({Value(2.5), TX(5033), Value((-16.0)), Value(0.8), Value(0.7)})})), Value(function(w6799, "back", 3, {}, 2)), Value(function(w6800, "live", 3, {Value(go4_50132)}, 2))});
}
// function 192705
Value w6813(const Call& c) { (void)c;   const Value o_50177 = c.fn->held_()[0];  Value q3_50178 = c[0]; 
return Value(({ Value t95540 = get(get(q3_50178, NM(425), SITE(61548)), NM(91), SITE(61549)); equal(t95540, get(get(o_50177, NM(425), SITE(61550)), NM(91), SITE(61551))); }));
}
// setRival 194796
Value f6840() { Globals& G = *now_; 
Value b_50240 = ({ const Value t95830[] = {get(G.S43_6810, NM(532), SITE(61923))}; call(G.best_6841, undefined, t95830, uint32_t(1)); }); Value c2_50241 = ({ Value t95831 = G.cars5_6788; element(t95831, get(G.S43_6810, NM(532), SITE(61924))); }); Value tr_50242 = ({ const Value t95832[] = {get(G.S43_6810, NM(532), SITE(61925))}; call(G.track2_6815, undefined, t95832, uint32_t(1)); }); Value mine7_50243 = ({ const Value t95834 = ({ const bool t95833 = equal(get(G.S43_6810, NM(1914), SITE(61926)), TX(3004)); !t95833 ? Value(t95833) : b_50240; }); !truthy(t95834) ? t95834 : get(G.venue_7130, NM(575), SITE(61927)); });
(void)({ const Value t95835 = null; set(G.S43_6810, NM(2562), t95835, SITE(61928)); t95835; });
if (truthy(({ const Value t95837 = ({ const Value t95836 = call(G.friend_5202, undefined, nullptr, uint32_t(0)); !truthy(t95836) ? t95836 : Value(equal(get(G.S43_6810, NM(1230), SITE(61929)), TX(52))); }); !truthy(t95837) ? t95837 : Value(!truthy(get(G.S43_6810, NM(654), SITE(61930)))); }))) {
{
Value n3_50249 = call(G.friend_5202, undefined, nullptr, uint32_t(0));
(void)({ Value t95840 = G.S43_6810; ({ const Value t95839 = ({ Value t95838 = G.cars5_6788; f5435(n3_50249, t95838, G.shape11_5136); }); set(t95840, NM(2562), t95839, SITE(61931)); t95839; }); });
(void)({ const Value t95841 = G.host4_6791; ({ const Value t95842[] = {TX(3077), (truthy(get(G.S43_6810, NM(2562), SITE(61934))) ? made(SHAPE(1221), {get(get(G.S43_6810, NM(2562), SITE(61932)), NM(532), SITE(61933)), Value(3000.0), listed({Value(0.0), Value(0.0)}), listed({Value(900.0), Value(900.0)}), listed({Value(0.0), Value(0.0)})}) : made(SHAPE(1222), {Value((-1.0))}))}; invoke(t95841, NM(2539), SITE(61935), t95842, uint32_t(2)); }); });
(void)call(G.back4_5208, undefined, nullptr, uint32_t(0));
return undefined;
}
}
if ((!equal(get(G.S43_6810, NM(1230), SITE(61936)), TX(52)) || equal(get(G.S43_6810, NM(1914), SITE(61937)), TX(3561)))) {
{
(void)({ const Value t95843 = G.host4_6791; ({ const Value t95844[] = {TX(3077), made(SHAPE(1222), {Value((-1.0))})}; invoke(t95843, NM(2539), SITE(61938), t95844, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S43_6810, NM(654), SITE(61939)))) {
{
Value r4_50250 = ({ Value t95847 = G.S43_6810; ({ const Value t95846 = ({ const Value t95845 = G.runs4_7137; invoke(t95845, NM(1914), SITE(61940), nullptr, uint32_t(0)); }); set(t95847, NM(2562), t95846, SITE(61941)); t95846; }); });
if (truthy(r4_50250)) {
{
(void)({ const Value t95849 = ({ const Value t95848[] = {get(r4_50250, NM(532), SITE(61942))}; call(G.shape11_5136, undefined, t95848, uint32_t(1)); }); set(r4_50250, NM(83), t95849, SITE(61943)); t95849; });
(void)({ const Value t95852 = ({ const Value t95850[] = {get(r4_50250, NM(83), SITE(61944)), ({ const Value t95851[] = {get(r4_50250, NM(91), SITE(61945))}; call(G.idOf_384, undefined, t95851, uint32_t(1)); }), null}; call(G.other_387, undefined, t95850, uint32_t(3)); }); set(r4_50250, NM(1232), t95852, SITE(61946)); t95852; });
}
}
(void)({ const Value t95853 = G.host4_6791; ({ const Value t95854[] = {TX(3077), (truthy(r4_50250) ? get(r4_50250, NM(2539), SITE(61947)) : made(SHAPE(1222), {Value((-1.0))}))}; invoke(t95853, NM(2539), SITE(61948), t95854, uint32_t(2)); }); });
return undefined;
}
}
Value g_50244 = (truthy(mine7_50243) ? f5426(get(b_50240, NM(1198), SITE(61949)), MISSING) : ({ const Value t95855 = G.venue_7130; ({ const Value t95856[] = {({ const Value t95857[] = {f5426(get(c2_50241, NM(1198), SITE(61950)), MISSING), ({ Value t95858 = G.SKILL2_6844; element(t95858, get(G.S43_6810, NM(2564), SITE(61951))); })}; call(G.paced_6845, undefined, t95857, uint32_t(2)); }), get(G.S43_6810, NM(532), SITE(61952))}; invoke(t95855, NM(1163), SITE(61953), t95856, uint32_t(2)); }); })); Value car3_50245 = f6820(get(G.S43_6810, NM(532), SITE(61954)), TX(52)); Value own9_50246 = (truthy(mine7_50243) ? car3_50245 : ({ Obj* t95859 = object(3); copyInto(t95859, car3_50245); t95859->put(NM(2026), get(get(c2_50241, NM(1274), SITE(61955)), NM(2026), SITE(61956))); t95859->put(NM(2069), get(c2_50241, NM(2069), SITE(61957))); Value{t95859}; })); Value pos_50247 = ({ Value t95861 = get(tr_50242, NM(1853), SITE(61958)); f5431(g_50244, t95861, ({ Value t95860 = get(tr_50242, NM(1853), SITE(61959)); add(t95860, get(tr_50242, NM(2024), SITE(61960))); })); }); Value v_50248 = (truthy(({ const Value t95864 = mine7_50243; !truthy(t95864) ? t95864 : get(b_50240, NM(0), SITE(61966)); })) ? made(SHAPE(800), {get(b_50240, NM(0), SITE(61961)), get(b_50240, NM(2027), SITE(61962))}) : ({ Value t95862 = get(own9_50246, NM(2069), SITE(61963)); Value t95863 = get(c2_50241, NM(2563), SITE(61964)); f5433(own9_50246, t95862, t95863, pos_50247, get(tr_50242, NM(1853), SITE(61965))); }));
(void)({ Value t95868 = G.S43_6810; ({ const Value t95867 = made(SHAPE(1223), {(truthy(mine7_50243) ? TX(5056) : TX(5057)), pos_50247, ({ const Value t95865[] = {get(G.S43_6810, NM(532), SITE(61967))}; call(G.shape11_5136, undefined, t95865, uint32_t(1)); }), ({ const Value t95866[] = {pos_50247, get(tr_50242, NM(1853), SITE(61968))}; call(G.crossing_5198, undefined, t95866, uint32_t(2)); })}); set(t95868, NM(2562), t95867, SITE(61969)); t95867; }); });
(void)({ const Value t95869 = G.host4_6791; ({ const Value t95870[] = {TX(3077), made(SHAPE(1221), {get(G.S43_6810, NM(532), SITE(61970)), ({ Value t95873 = get(own9_50246, NM(2025), SITE(61971)); add(t95873, Value(({ Value t95872 = get(c2_50241, NM(2563), SITE(61972)); (num(t95872) * ({ Value t95871 = get(own9_50246, NM(2006), SITE(61973)); (num(t95871) - num(get(own9_50246, NM(2025), SITE(61974)))); })); }))); }), pos_50247, get(v_50248, NM(0), SITE(61975)), get(v_50248, NM(2027), SITE(61976))})}; invoke(t95869, NM(2539), SITE(61977), t95870, uint32_t(2)); }); });
return undefined;
}
Value w6840(const Call& c) { (void)c;  return Value(f6840()); }
// constructor 160
Value w6971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t98064 = c[0]; if (t98064.undef()) t98064 = Value(3.0); Value most2_50635 = t98064; Value t98065 = c[1]; if (t98065.undef()) t98065 = Value(1.7); Value least_50636 = t98065; Value t98066 = c[2]; if (t98066.undef()) t98066 = most2_50635; Value roll6_50637 = t98066; 
(void)({ const Value t98067 = most2_50635; set(self, NM(13), t98067, SITE(64331)); t98067; });
(void)({ const Value t98068 = least_50636; set(self, NM(1674), t98068, SITE(64332)); t98068; });
(void)({ const Value t98069 = roll6_50637; set(self, NM(374), t98069, SITE(64333)); t98069; });
(void)({ const Value t98070 = most2_50635; set(self, NM(3), t98070, SITE(64334)); t98070; });
(void)({ const double t98071 = 1.0; set(self, NM(152), Value(t98071), SITE(64335)); t98071; });
(void)({ const double t98072 = 0.0; set(self, NM(1163), Value(t98072), SITE(64336)); t98072; });
(void)({ const double t98073 = 0.0; set(self, NM(819), Value(t98073), SITE(64337)); t98073; });
(void)({ const double t98074 = 0.0; set(self, NM(1005), Value(t98074), SITE(64338)); t98074; });
(void)({ const double t98075 = 8.0; set(self, NM(859), Value(t98075), SITE(64339)); t98075; });
(void)({ const double t98076 = 16.0; set(self, NM(2684), Value(t98076), SITE(64340)); t98076; });
(void)({ const double t98077 = 0.0; set(self, NM(433), Value(t98077), SITE(64341)); t98077; });
(void)({ const double t98078 = 1000000000.0; set(self, NM(145), Value(t98078), SITE(64342)); t98078; });
(void)({ const double t98079 = 0.0; set(self, NM(1294), Value(t98079), SITE(64343)); t98079; });
(void)({ const bool t98080 = false; set(self, NM(2685), Value(t98080), SITE(64344)); t98080; });
(void)({ const bool t98081 = false; set(self, NM(2686), Value(t98081), SITE(64345)); t98081; });
(void)({ const double t98082 = 0.0; set(self, NM(698), Value(t98082), SITE(64346)); t98082; });
(void)({ const double t98083 = 0.0; set(self, NM(1245), Value(t98083), SITE(64347)); t98083; });
(void)({ const Value t98084 = null; set(self, NM(1313), t98084, SITE(64348)); t98084; });
(void)({ const double t98085 = 0.0; set(self, NM(2687), Value(t98085), SITE(64349)); t98085; });
(void)({ const double t98086 = 0.0; set(self, NM(1771), Value(t98086), SITE(64350)); t98086; });
(void)({ const double t98087 = 0.0; set(self, NM(126), Value(t98087), SITE(64351)); t98087; });
return self;
}
// metric 520
Value w7000(const Call& c) { (void)c;     Value car3_50733 = c[0]; 
return listed({listed({TX(2814), listed({listed({TX(2864), TX(2823), TX(2824), Value(0.0), get(car3_50733, NM(2532), SITE(64759))}), listed({TX(5385), TX(2826), TX(2827), Value(0.0), get(car3_50733, NM(2533), SITE(64760)), Value(0.0), Value(0.0), Value(((-num(get(car3_50733, NM(2533), SITE(64761)))) * 0.3))}), listed({TX(5386), TX(5387), TX(5388), Value(1.0), Value((equal(get(car3_50733, NM(2073), SITE(64762)), TX(1330)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(5389), TX(5390), TX(5388), Value(0.0), get(car3_50733, NM(2534), SITE(64763))}), listed({TX(5391), TX(5392), TX(5114), Value(0.0), Value((equal(get(car3_50733, NM(2073), SITE(64764)), TX(1330)) ? 130.0 : 300.0))}), listed({TX(5393), TX(5394), TX(5395), Value(1.0), Value(40.0)}), listed({TX(5396), TX(5397), TX(5114), Value(1.0), Value(50.0)}), listed({TX(4548), TX(5398), TX(4548), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(5399), ({ Arr* t98464 = array(6); t98464->push((equal(get(car3_50733, NM(2073), SITE(64768)), TX(1330)) ? listed({TX(1667), TX(5400), TX(1667), Value(2.0), Value(1.1)}) : listed({TX(5228), TX(5401), TX(5228), Value(2.0), Value((num(get(car3_50733, NM(2070), SITE(64765))) * 1.8)), Value((num(get(car3_50733, NM(2070), SITE(64766))) * 1.12)), Value((num(get(car3_50733, NM(2070), SITE(64767))) * 1.35))}))); spread(t98464, (equal(get(car3_50733, NM(2073), SITE(64769)), TX(2876)) ? listed({listed({TX(5402), TX(5403), TX(5404), Value(0.0), Value(170.0)})}) : Value(array()))); t98464->push(listed({TX(2681), TX(5405), TX(5406), Value(0.0), Value((num(get(car3_50733, NM(2532), SITE(64770))) * 1.25))})); t98464->push(listed({TX(54), TX(5407), TX(5406), Value(1.0), Value((num(get(car3_50733, NM(2532), SITE(64771))) * 0.09))})); t98464->push(listed({TX(5408), TX(5409), TX(5324), Value(1.0), ({ const Value t98468 = ({ Value t98466; t98466 = ({ const Value t98467 = get(car3_50733, NM(752), SITE(64772)); if (t98467.none()) goto L98465; get(t98467, NM(130), SITE(64773)); }); L98465: t98466; }); truthy(t98468) ? t98468 : Value(60.0); })})); spread(t98464, (less(({ Value t98470; t98470 = ({ const Value t98471 = get(car3_50733, NM(2359), SITE(64774)); if (t98471.none()) goto L98469; get(t98471, NM(2304), SITE(64775)); }); L98469: t98470; }), Value(0.0), 1) ? listed({listed({TX(1263), TX(5410), TX(5114), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t98464}; })}), listed({TX(3551), ({ const Value t98472 = listed({listed({TX(5411), TX(5412), TX(5297), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(5413), TX(5414), TX(5297), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(5415), TX(5416), TX(5388), Value(1.0), Value(7.0)}), listed({TX(5417), TX(5418), TX(5297), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t98473[] = {Value(function(w7001, "", 1, {car3_50733}, 2))}; invoke(t98472, NM(70), SITE(64776), t98473, uint32_t(1)); }); })}), listed({TX(5419), listed({listed({TX(5420), TX(5421), TX(5422), Value(0.0), get(car3_50733, NM(2536), SITE(64777))}), listed({TX(3025), TX(5423), TX(5114), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(5424), TX(5161), TX(5297), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(5425), TX(5426), TX(5427), Value(0.0), get(car3_50733, NM(2006), SITE(64778))}), listed({TX(5428), TX(5429), TX(5430), Value(0.0), Value(900.0)})})}), listed({TX(5431), listed({listed({TX(199), TX(5432), TX(199), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(5433), TX(5434), TX(5297), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(5435), TX(5436), TX(5297), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(3303), TX(5437), TX(5114), Value(0.0), Value(100.0)})})})});
}
// function 744
Value w7037(const Call& c) { (void)c;     Value g_50843 = c[0]; 
return element(g_50843, 1.0);
}
// wear 910
Value w7069(const Call& c) { Globals& G = *now_; (void)c;     Value x_50985 = c[0]; Value name_50986 = c[1]; Value l_50987 = c[2]; Value y_50988 = c[3]; Value w_50989 = c[4]; Value v_50990 = c[5]; 
Value c2_50991 = (less(v_50990, Value(60.0), 1) ? get(G.C_30, NM(211), SITE(65182)) : (less(v_50990, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(65183)) : get(G.C_30, NM(24), SITE(65184))));
(void)({ const Value t98978[] = {x_50985, name_50986, l_50987, Value((num(y_50988) - 18.2)), Value(11.5), TX(2923)}; call(G.label_60, undefined, t98978, uint32_t(6)); });
(void)({ double t98980 = (num(y_50988) - 4.5); Value t98981 = ({ const Value t98979[] = {Value(15.5), Value(600.0)}; call(G.F_31, undefined, t98979, uint32_t(2)); }); f4(x_50985, Value(std::ceil(num(v_50990))), l_50987, Value(t98980), t98981, (equal(c2_50991, get(G.C_30, NM(211), SITE(65186))) ? get(G.C_30, NM(39), SITE(65185)) : c2_50991), TX(13)); });
(void)({ const Value t98982 = TX(5448); set(x_50985, NM(27), t98982, SITE(65187)); t98982; });
(void)({ const Value t98983 = x_50985; ({ const Value t98984[] = {l_50987, y_50988, w_50989, Value(2.0)}; invoke(t98983, NM(46), SITE(65188), t98984, uint32_t(4)); }); });
(void)({ const Value t98985 = c2_50991; set(x_50985, NM(27), t98985, SITE(65189)); t98985; });
(void)({ const Value t98986 = x_50985; ({ const Value t98987[] = {l_50987, y_50988, Value((num(w_50989) * num(({ const Value t98988[] = {Value((num(v_50990) / 100.0))}; call(G.clamp_34, undefined, t98988, uint32_t(1)); })))), Value(2.0)}; invoke(t98986, NM(46), SITE(65190), t98987, uint32_t(4)); }); });
(void)({ const Value t98989 = get(G.C_30, NM(39), SITE(65191)); set(x_50985, NM(27), t98989, SITE(65192)); t98989; });
(void)({ const Value t98990 = x_50985; ({ const Value t98991[] = {Value((num(add(l_50987, Value((num(w_50989) * num(({ const Value t98992[] = {Value((num(v_50990) / 100.0))}; call(G.clamp_34, undefined, t98992, uint32_t(1)); })))))) - 1.0)), Value((num(y_50988) - 1.5)), Value(2.0), Value(5.0)}; invoke(t98990, NM(46), SITE(65193), t98991, uint32_t(4)); }); });
return undefined;
}
// q_ 992
Value f7090(Value k_51062, Value Q6_51046) { 
return ({ const Value t99220 = Q6_51046; ({ const Value t99221[] = {Value(function(w7091, "", 1, {k_51062}, 2))}; invoke(t99220, NM(208), SITE(65466), t99221, uint32_t(1)); }); });
}
// wide4 1527
double f7167(Value s2_51480, Value st6_51463, Value r4_51456, Value fit5_51468, double H7_51474) { 
Value e_51481 = ({ const Value t99939 = get(st6_51463, NM(4), SITE(66078)); !t99939.none() ? t99939 : Value(0.6); }); Value g_51482 = ({ const Value t99940 = get(st6_51463, NM(359), SITE(66079)); !t99940.none() ? t99940 : Value(0.24); });
Value w_51483 = Value((-num(g_51482)));
for (Walk t99941(s2_51480); t99941.next();) { Value c2_51484 = t99941.now();
(void)(w_51483 = ({ Value t99943 = w_51483; add(t99943, add(((equal(c2_51484, TX(4905)) && less(({ const Value t99942 = get(st6_51463, NM(61), SITE(66080)); !t99942.none() ? t99942 : Value(1.0); }), Value(0.5), 1)) ? Value((num(e_51481) * 0.62)) : e_51481), g_51482)); }));
}
return ({ double t99946 = (num(r4_51456) * num(fit5_51468)); Jmin(t99946, (num(({ Value t99945 = w_51483; add(t99945, ({ const Value t99944 = get(st6_51463, NM(174), SITE(66081)); !t99944.none() ? t99944 : Value(0.14); })); })) * H7_51474)); });
}
// function 3048
Value w7289(const Call& c) { (void)c;   const Value p_52318 = c.fn->held_()[0];  const Value t102223 = listOf(c[0]); Value c2_52331 = element(t102223, 0.0); Value on14_52332 = element(t102223, 1.0); Value i_52333 = c[1]; 
Value X_52334 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_52333); Value y_52335 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_52333);
(void)({ const Value t102224 = p_52318; ({ const Value t102225[] = {X_52334, y_52335, Value(4.0), (truthy(on14_52332) ? c2_52331 : TX(6019))}; invoke(t102224, NM(349), SITE(67407), t102225, uint32_t(4)); }); });
(void)({ const Value t102226 = p_52318; ({ const Value t102227[] = {X_52334, y_52335, Value(4.0), Value(0.7), TX(5926)}; invoke(t102226, NM(48), SITE(67408), t102227, uint32_t(5)); }); });
return undefined;
}
// function 4591
Value w7384(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_52963 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_52964 = c.fn->held_()[1]; const Value py2_52965 = c.fn->held_()[2]; const Value h4_52966 = c.fn->held_()[3]; const Value on14_52967 = c.fn->held_()[4]; const Value o_52969 = c.fn->held_()[5];   
return ({ const Value t103584 = self; ({ const Value t103585[] = {s2_52963->v, px3_52964, py2_52965, h4_52966, on14_52967, null, o_52969}; invoke(t103584, NM(1056), SITE(68220), t103585, uint32_t(7)); }); });
}
// hue 4904
Value w7418(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53197 = c[0]; 
Value q2_53198 = ({ const Value t103985 = G.HUE_148; ({ const Value t103986[] = {c2_53197}; invoke(t103985, NM(75), SITE(68506), t103986, uint32_t(1)); }); });
if (!truthy(q2_53198)) {
{
Value m3_53199 = (equal(Value(kindOf(c2_53197)), TX(495)) ? ({ const Value t103987 = regex(TX(6162), ""); ({ const Value t103988[] = {c2_53197}; invoke(t103987, NM(476), SITE(68507), t103988, uint32_t(1)); }); }) : null); const Value t103991 = listOf((truthy(m3_53199) ? ({ const Value t103989 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t103990[] = {Value(function(w7419, "", 1, {m3_53199}, 2))}; invoke(t103989, NM(16), SITE(68508), t103990, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0), Value(0.0)}))); Value r4_53200 = element(t103991, 0.0); Value g_53201 = element(t103991, 1.0); Value b_53202 = element(t103991, 2.0); double top3_53203 = Jmax(Jmax(num(r4_53200), num(g_53201)), num(b_53202));
(void)({ const Value t103992 = G.HUE_148; ({ const Value t103993[] = {c2_53197, (q2_53198 = made(SHAPE(1341), {r4_53200, g_53201, b_53202, Value((({ double t103995 = ({ double t103994 = (num(r4_53200) * 0.3); (t103994 + (num(g_53201) * 0.59)); }); (t103995 + (num(b_53202) * 0.11)); }) / 255.0)), Value((truthy(top3_53203) ? ((top3_53203 - Jmin(Jmin(num(r4_53200), num(g_53201)), num(b_53202))) / top3_53203) : 0.0))}))}; invoke(t103992, NM(76), SITE(68509), t103993, uint32_t(2)); }); });
}
}
return q2_53198;
}
// live 5077
Value w7456(const Call& c) { Globals& G = *now_; (void)c;     Value p_53328 = c[0]; Value S44_53329 = c[1]; Value D11_53330 = c[2]; Value v_53331 = c[3]; 
Value t_53332 = get(v_53331, NM(174), SITE(68660));
(void)({ const Value t104226 = listed({({ const Value t104222[] = {t_53332}; call(G.oilP_154, undefined, t104222, uint32_t(1)); }), ({ const Value t104223[] = {t_53332}; call(G.oilT_155, undefined, t104223, uint32_t(1)); }), ({ const Value t104224[] = {t_53332}; call(G.water_156, undefined, t104224, uint32_t(1)); }), ({ const Value t104225[] = {t_53332, D11_53330}; call(G.fuel_157, undefined, t104225, uint32_t(2)); })}); ({ const Value t104227[] = {Value(function(w7457, "", 2, {p_53328}, 2))}; invoke(t104226, NM(21), SITE(68661), t104227, uint32_t(1)); }); });
(void)({ const Value t104228 = p_53328; ({ const Value t104229[] = {Value((-40.0)), Value(1.0), ({ const Value t104230 = p_53328; ({ const Value t104231[] = {S44_53329, get(v_53331, NM(0), SITE(68662))}; invoke(t104230, NM(1510), SITE(68663), t104231, uint32_t(2)); }); }), TX(5566), Value(78.0), Value(4.2), TX(6184), Value(0.0)}; invoke(t104228, NM(1520), SITE(68664), t104229, uint32_t(8)); }); });
(void)({ const Value t104232 = p_53328; ({ const Value t104233[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4655)}; invoke(t104232, NM(349), SITE(68665), t104233, uint32_t(4)); }); });
(void)({ const Value t104234 = p_53328; ({ const Value t104235[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(6185)}; invoke(t104234, NM(48), SITE(68666), t104235, uint32_t(5)); }); });
(void)({ const Value t104236 = p_53328; ({ const Value t104237[] = {get(v_53331, NM(38), SITE(68667)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t104238 = v_53331; ({ const Value t104239[] = {TX(6186), TX(6187)}; invoke(t104238, NM(190), SITE(68668), t104239, uint32_t(2)); }); }), ({ Obj* t104240 = object(2); copyInto(t104240, G.DIN_167); t104240->put(NM(1961), Value(21.0)); Value{t104240}; })}; invoke(t104236, NM(2747), SITE(68669), t104237, uint32_t(6)); }); });
(void)({ const Value t104241 = p_53328; ({ const Value t104242[] = {get(v_53331, NM(1119), SITE(68670)), Value((-28.0)), Value(53.5), Value(15.5), TX(6186), ({ Obj* t104243 = object(2); copyInto(t104243, G.DIN_167); t104243->put(NM(1961), Value(46.0)); Value{t104243}; })}; invoke(t104241, NM(2747), SITE(68671), t104242, uint32_t(6)); }); });
(void)({ const Value t104244 = p_53328; ({ const Value t104245[] = {get(v_53331, NM(2755), SITE(68672)), Value((-28.0)), Value(68.5), Value(7.5), TX(6188), made(SHAPE(1342), {Value(1.0)})}; invoke(t104244, NM(39), SITE(68673), t104245, uint32_t(6)); }); });
return undefined;
}
// cell 6232
Value w7543(const Call& c) { (void)c; Value self = c.self;    Value p_53809 = c[0]; Value f3_53810 = c[1]; Value c2_53811 = c[2]; 
Value x_53812 = ({ const Value t105982 = self; ({ const Value t105983[] = {f3_53810}; invoke(t105982, NM(481), SITE(69766), t105983, uint32_t(1)); }); }); Value y_53813 = ({ const Value t105984 = self; ({ const Value t105985[] = {f3_53810}; invoke(t105984, NM(485), SITE(69767), t105985, uint32_t(1)); }); });
(void)({ const Value t105986 = p_53809; ({ const Value t105987[] = {listed({Value(((num(x_53812) - 2.6) + 4.0)), Value((num(y_53813) - 22.0)), add(add(x_53812, Value(2.4)), Value(4.0)), Value((num(y_53813) - 24.5)), Value((num(add(x_53812, Value(2.4))) - 4.0)), y_53813, Value(((num(x_53812) - 2.6) - 4.0)), add(y_53813, Value(2.5))})}; invoke(t105986, NM(314), SITE(69768), t105987, uint32_t(1)); }); });
(void)({ const Value t105988 = c2_53811; set(get(p_53809, NM(7), SITE(69769)), NM(27), t105988, SITE(69770)); t105988; });
(void)({ const Value t105989 = get(p_53809, NM(7), SITE(69771)); invoke(t105989, NM(204), SITE(69772), nullptr, uint32_t(0)); });
return undefined;
}
// unit 6965
Value w7627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_21, NM(126), SITE(70470));
}
// on 7724
Value w7710(const Call& c) { Globals& G = *now_; (void)c;     Value p_54593 = c[0]; Value v_54594 = c[1]; Value t_54595 = c[2]; Value c2_54596 = c[3]; Value D11_54597 = c[4]; 
Value I2_54598 = TX(6740); Value G23_54599 = TX(6741);
(void)({ const Value t107951 = p_54593; ({ const Value t107952[] = {get(v_54594, NM(1119), SITE(71470)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_54598, G23_54599, made(SHAPE(1388), {Value(3.0), Value(0.06)})}; invoke(t107951, NM(2754), SITE(71471), t107952, uint32_t(7)); }); });
(void)({ const Value t107953 = p_54593; ({ const Value t107954[] = {get(G.U_21, NM(126), SITE(71472)), Value(6.6), Value(2.1), Value(1.1), I2_54598}; invoke(t107953, NM(2791), SITE(71473), t107954, uint32_t(5)); }); });
(void)({ const Value t107955 = D11_54597; ({ const Value t107956[] = {p_54593, TX(6742), Value((-4.0)), Value(4.6), Value(1.9), I2_54598}; invoke(t107955, NM(233), SITE(71474), t107956, uint32_t(6)); }); });
(void)({ const Value t107957 = D11_54597; ({ const Value t107958[] = {p_54593, TX(5439), Value(4.8), Value(4.6), Value(1.5), I2_54598}; invoke(t107957, NM(233), SITE(71475), t107958, uint32_t(6)); }); });
return undefined;
}
// a2 7863
Value f7721(double f3_54649) { Globals& G = *now_; 
return ({ const Value t108043[] = {({ const Value t108044[] = {Value((-140.0)), Value(140.0), ({ const Value t108045[] = {Value(f3_54649)}; call(G.clamp3_188, undefined, t108045, uint32_t(1)); })}; call(G.mix2_189, undefined, t108044, uint32_t(3)); })}; call(G.rad_190, undefined, t108043, uint32_t(1)); });
}
// on 7928
Value w7723(const Call& c) { Globals& G = *now_; (void)c;     Value p_54658 = c[0]; Value v_54659 = c[1]; Value t_54660 = c[2]; Value c2_54661 = c[3]; 
Value I2_54662 = TX(6754); Value x_54663 = get(p_54658, NM(7), SITE(71551));
if (truthy(get(c2_54661, NM(158), SITE(71552)))) {
{
(void)({ const Value t108052 = x_54663; invoke(t108052, NM(119), SITE(71553), nullptr, uint32_t(0)); });
(void)({ const Value t108053 = x_54663; ({ const Value t108054[] = {Value((-7.7)), Value(3.6)}; invoke(t108053, NM(326), SITE(71554), t108054, uint32_t(2)); }); });
(void)({ const Value t108055 = x_54663; ({ const Value t108056[] = {Value((-7.7)), Value((-0.4))}; invoke(t108055, NM(276), SITE(71555), t108056, uint32_t(2)); }); });
(void)({ const Value t108057 = x_54663; ({ const Value t108058[] = {Value((-7.4)), Value((-2.8)), Value((-5.1)), Value((-3.2))}; invoke(t108057, NM(327), SITE(71556), t108058, uint32_t(4)); }); });
(void)({ const Value t108059 = x_54663; ({ const Value t108060[] = {Value(5.1), Value((-3.2))}; invoke(t108059, NM(276), SITE(71557), t108060, uint32_t(2)); }); });
(void)({ const Value t108061 = x_54663; ({ const Value t108062[] = {Value(7.4), Value((-2.8)), Value(7.7), Value((-0.4))}; invoke(t108061, NM(327), SITE(71558), t108062, uint32_t(4)); }); });
(void)({ const Value t108063 = x_54663; ({ const Value t108064[] = {Value(7.7), Value(3.6)}; invoke(t108063, NM(276), SITE(71559), t108064, uint32_t(2)); }); });
(void)({ const Value t108065 = x_54663; invoke(t108065, NM(277), SITE(71560), nullptr, uint32_t(0)); });
(void)({ const Value t108066 = get(c2_54661, NM(158), SITE(71561)); set(x_54663, NM(27), t108066, SITE(71562)); t108066; });
(void)({ const Value t108067 = x_54663; invoke(t108067, NM(204), SITE(71563), nullptr, uint32_t(0)); });
}
}
Value f3_54664 = ({ const Value t108068[] = {Value(((({ Value t108069 = get(v_54659, NM(0), SITE(71564)); (num(t108069) / num(get(v_54659, NM(24), SITE(71565)))); }) - 0.72) / 0.26))}; call(G.clamp3_188, undefined, t108068, uint32_t(1)); });
{ double i_54665 = 0.0;
for (; (i_54665 < 9.0); (i_54665 = (i_54665 + 1.0))) {
{
double a2_54666 = (M_PI * (0.12 + (0.095 * i_54665)));
if (({ double t108071 = (num(f3_54664) * 9.0); (t108071 > i_54665); })) {
(void)({ const Value t108072 = p_54658; ({ const Value t108073[] = {Value(((-std::cos(a2_54666)) * 9.0)), Value((1.6 - (std::sin(a2_54666) * 7.6))), Value(0.46), ((i_54665 < 4.0) ? TX(6757) : ((i_54665 < 7.0) ? TX(6758) : TX(5833)))}; invoke(t108072, NM(349), SITE(71566), t108073, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t108074[] = {p_54658, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t108075 = get(v_54659, NM(0), SITE(71567)); (num(t108075) / num(get(v_54659, NM(130), SITE(71568)))); })), I2_54662, TX(6759)}; call(G.bar_214, undefined, t108074, uint32_t(8)); });
(void)({ const Value t108076 = p_54658; ({ const Value t108077[] = {get(v_54659, NM(38), SITE(71569)), Value(0.0), Value(1.0), Value(2.9), I2_54662}; invoke(t108076, NM(2681), SITE(71570), t108077, uint32_t(5)); }); });
(void)({ const Value t108078 = p_54658; ({ const Value t108079[] = {({ const Value t108080 = G.U_21; ({ const Value t108081[] = {TX(5297), get(v_54659, NM(777), SITE(71571))}; invoke(t108080, NM(2681), SITE(71572), t108081, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_54662}; invoke(t108078, NM(2681), SITE(71573), t108079, uint32_t(5)); }); });
(void)({ const Value t108082 = p_54658; ({ const Value t108083[] = {TX(5495), Value((-4.9)), Value(2.4), Value(0.8), I2_54662}; invoke(t108082, NM(2791), SITE(71574), t108083, uint32_t(5)); }); });
(void)({ const Value t108084 = p_54658; ({ const Value t108085[] = {({ const Value t108086 = G.U_21; ({ const Value t108087[] = {TX(5297), get(v_54659, NM(2544), SITE(71575))}; invoke(t108086, NM(2681), SITE(71576), t108087, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_54662}; invoke(t108084, NM(2681), SITE(71577), t108085, uint32_t(5)); }); });
(void)({ const Value t108088 = p_54658; ({ const Value t108089[] = {TX(4147), Value(4.9), Value(2.4), Value(0.8), I2_54662}; invoke(t108088, NM(2791), SITE(71578), t108089, uint32_t(5)); }); });
return undefined;
}
// function 8643
Value w7821(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t109183 = self; ({ const Value t109184[] = {(truthy(get(global(NM(5), SITE(72661)), NM(1167), SITE(72662))) ? TX(6816) : TX(6817))}; invoke(t109183, NM(2255), SITE(72663), t109184, uint32_t(1)); }); });
(void)({ const double t109185 = 0.0; set(self, NM(1294), Value(t109185), SITE(72664)); t109185; });
if (truthy(get(global(NM(5), SITE(72665)), NM(1167), SITE(72666)))) {
(void)({ const Value t109186 = self; ({ const Value t109187[] = {Value(true)}; invoke(t109186, NM(2539), SITE(72667), t109187, uint32_t(1)); }); });
}
return undefined;
}
// streak 9673
Value w7907(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55389 = c[0]; Value l_55390 = c[1]; Value e_55391 = c[2]; Value n3_55392 = c[3]; 
return (less(l_55390, n3_55392, 0) ? add(Value(({ double t109872 = G.OURS_289; (t109872 + ({ double t109871 = G.LANE_288; (t109871 * Jmin(num(l_55390), (num(get(q2_55389, NM(126), SITE(73192))) - 1.0))); })); })), e_55391) : add(({ Value t109876 = ({ const Value t109873[] = {q2_55389}; call(G.base_295, undefined, t109873, uint32_t(1)); }); add(t109876, Value(({ double t109875 = G.LANE_288; (t109875 * ({ double t109874 = (num(l_55390) - num(n3_55392)); Jmin(t109874, Jmax(0.0, (num(get(q2_55389, NM(302), SITE(73193))) - 1.0))); })); }))); }), e_55391));
}
// ground 9880
Value w7926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_55479 = c[0]; Value X_55480 = c[1]; Value eye5_55481 = c[2]; Value k_55482 = c[3]; Value w_55483 = c[4]; Value y02_55484 = c[5]; Value y12_55485 = c[6]; Value col_55486 = c[7]; Value t110153 = c[8]; if (t110153.undef()) t110153 = Value(6.0); Value n3_55487 = t110153; 
double v_55488 = std::fabs(num(get(self, NM(296), SITE(73421)))); Value q2_55489 = ({ const Value t110154[] = {Value(v_55488), Value(8.0), Value(30.0)}; call(G.ease_267, undefined, t110154, uint32_t(3)); });
if ((!truthy(get(self, NM(1588), SITE(73422))) || less(q2_55489, Value(0.02), 0))) {
return undefined;
}
double sm_55490 = (v_55488 * 0.03);
(void)({ const Value t110155 = col_55486; set(c2_55479, NM(289), t110155, SITE(73423)); t110155; });
(void)({ const double t110156 = 1.0; set(c2_55479, NM(290), Value(t110156), SITE(73424)); t110156; });
(void)({ const Value t110157 = c2_55479; const Value t110159 = get(t110157, NM(30), SITE(73425)); const double t110160 = (num(t110159) * num(q2_55489)); set(t110157, NM(30), Value(t110160), SITE(73426)); t110160; });
(void)({ const Value t110161 = c2_55479; invoke(t110161, NM(119), SITE(73427), nullptr, uint32_t(0)); });
{ double e_55491 = 0.0;
for (; less(Value(e_55491), n3_55487, 0); (e_55491 = (e_55491 + 1.0))) {
{
Value y_55492 = ({ const Value t110163[] = {y02_55484, y12_55485, Value(((e_55491 + 0.5) / num(n3_55487)))}; call(G.mix3_265, undefined, t110163, uint32_t(3)); }); double gap3_55493 = (6.0 + (1.7 * e_55491));
{ double i_55494 = (std::floor(((num(eye5_55481) - sm_55490) / gap3_55493)) - 1.0);
for (; ({ double t110165 = (i_55494 * gap3_55493); less(Value(t110165), add(add(eye5_55481, Value((num(w_55483) / num(k_55482)))), Value(sm_55490)), 0); }); (i_55494 = (i_55494 + 1.0))) {
{
Value r4_55495 = ({ const Value t110166[] = {Value(77.0), Value((1600.0 + e_55491)), Value(i_55494)}; call(G.hash_268, undefined, t110166, uint32_t(3)); });
if (less(r4_55495, Value(0.55), 1)) {
continue;
}
double m3_55496 = (({ double t110167 = i_55494; (t110167 + (num(r4_55495) / 0.55)); }) * gap3_55493); double l_55497 = (0.2 + (sm_55490 * (0.4 + (0.77 * num(({ const Value t110168[] = {Value(78.0), Value((1600.0 + e_55491)), Value(i_55494)}; call(G.hash_268, undefined, t110168, uint32_t(3)); }))))));
(void)({ const Value t110169 = c2_55479; ({ const Value t110170[] = {({ const Value t110171[] = {Value((m3_55496 - l_55497))}; call(X_55480, undefined, t110171, uint32_t(1)); }), y_55492}; invoke(t110169, NM(326), SITE(73428), t110170, uint32_t(2)); }); });
(void)({ const Value t110172 = c2_55479; ({ const Value t110173[] = {({ const Value t110174[] = {Value((m3_55496 + l_55497))}; call(X_55480, undefined, t110174, uint32_t(1)); }), y_55492}; invoke(t110172, NM(276), SITE(73429), t110173, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110175 = c2_55479; invoke(t110175, NM(291), SITE(73430), nullptr, uint32_t(0)); });
(void)({ const Value t110176 = c2_55479; const Value t110178 = get(t110176, NM(30), SITE(73431)); const double t110179 = (num(t110178) / num(q2_55489)); set(t110176, NM(30), Value(t110179), SITE(73432)); t110179; });
return undefined;
}
// function 11061
Value w8043(const Call& c) { (void)c;   const double N8_56200 = num(c.fn->held_()[0]); const Value w_56195 = c.fn->held_()[1]; const Value y_56194 = c.fn->held_()[2]; const Value up6_56196 = c.fn->held_()[3];  Value __56206 = c[0]; Value i_56207 = c[1]; 
return f8042((((num(i_56207) / N8_56200) * 2.0) - 1.0), w_56195, y_56194, up6_56196);
}
// livery 11860
Value w8124(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56437 = c[0]; Value s2_56438 = c[1]; Value t112009 = c[2]; if (t112009.undef()) t112009 = get(get(P15_56437, NM(171), SITE(74326)), NM(829), SITE(74327)); Value k_56439 = t112009; 
return ({ const Value t112010[] = {P15_56437, ({ const Value t112011[] = {s2_56438}; call(G.shell_450, undefined, t112011, uint32_t(1)); }), Value(function(w8125, "", 0, {k_56439, P15_56437}, 2))}; call(G.inside3_452, undefined, t112010, uint32_t(3)); });
}
// back 12787
Value w8191(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56609 = c[0]; 
(void)({ const Value t113019[] = {P15_56609, TX(7031)}; call(G.line_468, undefined, t113019, uint32_t(2)); });
(void)({ const Value t113020[] = {P15_56609, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(7032), Value(true), Value(2.0), TX(6947)}; call(G.lam_7283, undefined, t113020, uint32_t(6)); });
(void)({ const Value t113021 = P15_56609; ({ const Value t113022[] = {({ const Value t113023[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx3_445, undefined, t113023, uint32_t(5)); }), TX(116)}; invoke(t113021, NM(116), SITE(74617), t113022, uint32_t(2)); }); });
(void)({ const Value t113024 = P15_56609; ({ const Value t113025[] = {TX(287), ({ const Value t113026[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx3_445, undefined, t113026, uint32_t(5)); })}; invoke(t113024, NM(133), SITE(74618), t113025, uint32_t(2)); }); });
(void)({ const Value t113027 = P15_56609; ({ const Value t113028[] = {({ const Value t113029[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx3_445, undefined, t113029, uint32_t(5)); }), TX(6947)}; invoke(t113027, NM(129), SITE(74619), t113028, uint32_t(2)); }); });
return undefined;
}
// face 14399
Value w8309(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56894 = c[0]; 
(void)({ const Value t114620 = P15_56894; ({ const Value t114621[] = {({ const Value t114622[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx3_445, undefined, t114622, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t114620, NM(116), SITE(75094), t114621, uint32_t(3)); }); });
return undefined;
}
// drawbar 14513
Value w8326(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56923 = c[0]; Value t114751 = c[1]; if (t114751.undef()) t114751 = Value(46.0); Value y_56924 = t114751; Value t114752 = c[2]; if (t114752.undef()) t114752 = Value(46.0); Value w_56925 = t114752; 
(void)({ const Value t114753 = P15_56923; ({ const Value t114754[] = {glue({TX(89), w_56925, TX(1), add(y_56924, Value(6.0)), TX(7129), Value((num(y_56924) - 2.0))}), Value(6.0), TX(129), Value(1.0)}; invoke(t114753, NM(128), SITE(75131), t114754, uint32_t(4)); }); });
(void)({ const Value t114755 = P15_56923; ({ const Value t114756[] = {glue({TX(89), w_56925, TX(1), add(y_56924, Value(3.4)), TX(7129), Value((num(y_56924) - 4.6))}), Value(1.2), TX(70), Value(0.5)}; invoke(t114755, NM(128), SITE(75132), t114756, uint32_t(4)); }); });
(void)({ const Value t114757 = P15_56923; ({ const Value t114758[] = {({ const Value t114759[] = {Value((-6.0)), Value((num(y_56924) - 9.0)), Value(6.0), add(y_56924, Value(7.0)), Value(3.0)}; call(G.bx3_445, undefined, t114759, uint32_t(5)); }), TX(119)}; invoke(t114757, NM(116), SITE(75133), t114758, uint32_t(2)); }); });
(void)({ const Value t114760 = P15_56923; ({ const Value t114761[] = {({ const Value t114762[] = {Value(12.0), Value(4.0), Value(17.0), add(y_56924, Value(14.0)), Value(1.0)}; call(G.bx3_445, undefined, t114762, uint32_t(5)); }), TX(128)}; invoke(t114760, NM(116), SITE(75134), t114761, uint32_t(2)); }); });
(void)({ const Value t114763 = P15_56923; ({ const Value t114764[] = {({ const Value t114765[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov3_446, undefined, t114765, uint32_t(4)); }), TX(154)}; invoke(t114763, NM(116), SITE(75135), t114764, uint32_t(2)); }); });
return undefined;
}
// first 14631
Value w8336(const Call& c) { (void)c;     Value P15_56949 = c[0]; 
(void)f140(P15_56949);
return undefined;
}
// face 16094
Value w8445(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57239 = c[0]; 
(void)({ const Value t116659 = P15_57239; ({ const Value t116660[] = {({ const Value t116661[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx3_445, undefined, t116661, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116659, NM(116), SITE(75795), t116660, uint32_t(3)); }); });
return undefined;
}
// band2 16269
Value w8471(const Call& c) { (void)c;     Value P15_57294 = c[0]; Value d_57295 = c[1]; Value a2_57296 = c[2]; Value b_57297 = c[3]; Value col_57298 = c[4]; Value q2_57299 = c[5]; 
return ({ const Value t116819 = P15_57294; ({ const Value t116820[] = {d_57295, a2_57296, b_57297, listed({listed({Value(0.0), col_57298, Value(0.0)}), listed({Value(0.5), col_57298, q2_57299}), listed({Value(1.0), col_57298, Value(0.0)})})}; invoke(t116819, NM(127), SITE(75847), t116820, uint32_t(4)); }); });
}
// HAND 19714
Value w8568(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57944 = c[0]; 
Value d_57945 = ({ const Value t121431[] = {({ const Value t121432[] = {get(a2_57944, NM(183), SITE(77477)), get(a2_57944, NM(2893), SITE(77478))}; call(G.sub_627, undefined, t121432, uint32_t(2)); })}; call(G.unit2_630, undefined, t121431, uint32_t(1)); });
return listed({({ const Value t121433[] = {({ const Value t121434[] = {get(a2_57944, NM(547), SITE(77479)), get(a2_57944, NM(2893), SITE(77480)), Value(0.8)}; call(G.at2_635, undefined, t121434, uint32_t(3)); }), Value(3.9), Value(3.9)}; call(G.st_636, undefined, t121433, uint32_t(3)); }), ({ const Value t121435[] = {get(a2_57944, NM(2893), SITE(77481)), Value(3.6), Value(3.8)}; call(G.st_636, undefined, t121435, uint32_t(3)); }), ({ const Value t121436[] = {({ const Value t121437[] = {get(a2_57944, NM(183), SITE(77482)), d_57945, Value((-2.6))}; call(G.add_626, undefined, t121437, uint32_t(3)); }), Value(4.3), Value(4.6)}; call(G.st_636, undefined, t121436, uint32_t(3)); }), ({ const Value t121438[] = {({ const Value t121439[] = {get(a2_57944, NM(183), SITE(77483)), d_57945, Value(1.2)}; call(G.add_626, undefined, t121439, uint32_t(3)); }), Value(4.3), Value(4.6)}; call(G.st_636, undefined, t121438, uint32_t(3)); }), ({ const Value t121440[] = {({ const Value t121441[] = {get(a2_57944, NM(183), SITE(77484)), d_57945, Value(3.4)}; call(G.add_626, undefined, t121441, uint32_t(3)); }), Value(2.8), Value(3.8)}; call(G.st_636, undefined, t121440, uint32_t(3)); })});
}
// st2 19992
Value w8595(const Call& c) { (void)c;     Value x_58013 = c[0]; Value y_58014 = c[1]; Value r4_58015 = c[2]; 
return listed({x_58013, y_58014, Value(0.0), r4_58015, r4_58015});
}
// dash 27071
Value w8784(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58701 = c[0]; 
(void)({ const Value t125747 = P15_58701; ({ const Value t125748[] = {({ const Value t125749[] = {TX(8819)}; call(G.shut_739, undefined, t125749, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125747, NM(116), SITE(79105), t125748, uint32_t(2)); }); });
(void)({ const Value t125750 = P15_58701; ({ const Value t125751[] = {TX(8820), Value(0.4), TX(129), Value(0.5)}; invoke(t125750, NM(117), SITE(79106), t125751, uint32_t(4)); }); });
(void)({ const Value t125752 = P15_58701; ({ const Value t125753[] = {({ const Value t125754[] = {TX(8821)}; call(G.shut_739, undefined, t125754, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t125752, NM(127), SITE(79107), t125753, uint32_t(4)); }); });

(void)f8785(({ const Value t125755[] = {TX(8822)}; call(G.shut_739, undefined, t125755, uint32_t(1)); }), (-46.0), (-16.0), P15_58701);
(void)f8785(({ const Value t125756[] = {TX(8823)}; call(G.shut_739, undefined, t125756, uint32_t(1)); }), (-60.0), (-23.0), P15_58701);
for (Walk t125757(listed({listed({TX(8824), Value(0.0)}), listed({TX(8825), Value(0.0)}), listed({TX(8826), Value(0.0)}), listed({TX(8827), Value(0.0)}), listed({TX(8828), Value(0.0)})})); t125757.next();) { const Value t125758 = listOf(t125757.now()); Value d_58707 = element(t125758, 0.0); Value y_58708 = element(t125758, 1.0);
(void)({ const Value t125759 = P15_58701; ({ const Value t125760[] = {d_58707, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t125759, NM(117), SITE(79108), t125760, uint32_t(4)); }); });
}

(void)f8786(Value((-8.4)), (-27.2), 11.2, Value(90.0), P15_58701);
(void)f8786(Value(12.6), (-27.2), 10.2, Value(200.0), P15_58701);
(void)f8786(Value((-25.8)), (-22.8), 4.4, Value(130.0), P15_58701);
(void)f8786(Value((-25.8)), (-32.6), 4.4, Value(60.0), P15_58701);
(void)f8786(Value(27.0), (-22.8), 3.8, Value(110.0), P15_58701);
(void)f8786(Value(27.0), (-31.6), 3.8, Value(70.0), P15_58701);
for (Walk t125761(listed({Value(42.4), Value(52.0), Value(61.6)})); t125761.next();) { Value x_58713 = t125761.now();
(void)f8786(x_58713, (-31.0), 4.4, undefined, P15_58701);
}
{ double x_58714 = 40.0;
for (; (x_58714 < 68.0); (void)(x_58714 = (x_58714 + 4.0))) {
{
(void)({ const Value t125763 = P15_58701; ({ const Value t125764[] = {glue({TX(89), Value(x_58714), TX(8829)}), Value(1.2), TX(116), Value(1.0)}; invoke(t125763, NM(117), SITE(79109), t125764, uint32_t(4)); }); });
(void)({ const Value t125765 = P15_58701; ({ const Value t125766[] = {({ const Value t125767[] = {Value(x_58714), Value((-46.4)), Value(1.0)}; call(G.ov4_741, undefined, t125767, uint32_t(3)); }), TX(116)}; invoke(t125765, NM(116), SITE(79110), t125766, uint32_t(2)); }); });
}
} }
(void)({ const Value t125768 = P15_58701; ({ const Value t125769[] = {({ const Value t125770[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov4_741, undefined, t125770, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t125768, NM(116), SITE(79111), t125769, uint32_t(2)); }); });
(void)({ const Value t125771 = P15_58701; ({ const Value t125772[] = {({ const Value t125773[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov4_741, undefined, t125773, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t125771, NM(116), SITE(79112), t125772, uint32_t(2)); }); });
(void)({ const Value t125774[] = {P15_58701, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent2_750, undefined, t125774, uint32_t(7)); });
(void)({ const Value t125775[] = {P15_58701, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent2_750, undefined, t125775, uint32_t(7)); });
return undefined;
}
// draw 27330
Value w8799(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58761 = c[0]; 
(void)({ const Value t126147 = P15_58761; ({ const Value t126148[] = {TX(8883), Value(1.6), TX(70), Value(1.0)}; invoke(t126147, NM(128), SITE(79244), t126148, uint32_t(4)); }); });
(void)({ const Value t126149 = P15_58761; ({ const Value t126150[] = {({ const Value t126151[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov4_741, undefined, t126151, uint32_t(4)); }), TX(70)}; invoke(t126149, NM(129), SITE(79245), t126150, uint32_t(2)); }); });
(void)({ const Value t126152 = P15_58761; ({ const Value t126153[] = {({ const Value t126154[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov4_741, undefined, t126154, uint32_t(4)); }), Value(9.0), Value(18.0), Value(1.0)}; invoke(t126152, NM(148), SITE(79246), t126153, uint32_t(4)); }); });
(void)({ const Value t126155[] = {P15_58761, ({ const Value t126156[] = {TX(8884)}; call(G.run2_740, undefined, t126156, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube4_756, undefined, t126155, uint32_t(5)); });
(void)({ const Value t126157[] = {P15_58761, ({ const Value t126158[] = {TX(8885)}; call(G.run2_740, undefined, t126158, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube4_756, undefined, t126157, uint32_t(5)); });
(void)({ const Value t126159 = P15_58761; ({ const Value t126160[] = {({ const Value t126161[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box4_742, undefined, t126161, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t126159, NM(129), SITE(79247), t126160, uint32_t(2)); }); });
(void)({ const Value t126162 = P15_58761; ({ const Value t126163[] = {({ const Value t126164[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov4_741, undefined, t126164, uint32_t(3)); }), TX(59), Value(0.8)}; invoke(t126162, NM(129), SITE(79248), t126163, uint32_t(3)); }); });
(void)({ const Value t126165 = P15_58761; ({ const Value t126166[] = {({ const Value t126167[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box4_742, undefined, t126167, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t126165, NM(129), SITE(79249), t126166, uint32_t(2)); }); });
(void)({ const Value t126168[] = {P15_58761, TX(8886), Value(5.4), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t126168, uint32_t(5)); });
return undefined;
}
// bonnet 28135
Value w8845(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58935 = c[0]; 
Value s2_58936 = ({ const Value t126762[] = {TX(8968)}; call(G.half_737, undefined, t126762, uint32_t(1)); });
(void)({ const Value t126763 = P15_58935; ({ const Value t126764[] = {s2_58936, listed({Value(176.0), Value(192.0), Value(200.0)}), Value(0.09)}; invoke(t126763, NM(116), SITE(79485), t126764, uint32_t(3)); }); });
(void)({ const Value t126765 = P15_58935; ({ const Value t126766[] = {({ const Value t126767[] = {TX(8969)}; call(G.arch_738, undefined, t126767, uint32_t(1)); }), Value(0.55), listed({Value(212.0), Value(220.0), Value(224.0)}), Value(0.7)}; invoke(t126765, NM(117), SITE(79486), t126766, uint32_t(4)); }); });
(void)({ const Value t126768 = P15_58935; ({ const Value t126769[] = {({ const Value t126770[] = {TX(8970)}; call(G.run2_740, undefined, t126770, uint32_t(1)); }), Value(0.5), TX(92), Value(0.35)}; invoke(t126768, NM(117), SITE(79487), t126769, uint32_t(4)); }); });
(void)({ const Value t126771 = P15_58935; ({ const Value t126772[] = {({ const Value t126773[] = {TX(8971)}; call(G.run2_740, undefined, t126773, uint32_t(1)); }), Value(0.35), TX(92), Value(0.22)}; invoke(t126771, NM(117), SITE(79488), t126772, uint32_t(4)); }); });
return undefined;
}
// dim15 29618
Value f8914(Value d_59313, double y02_59314, double y12_59315, Value s2_59316, Value b_59317, Value P15_59302) { 
return ({ const Value t129311 = P15_59302; const Value t129312 = element(t129311, (truthy(b_59317) ? TX(8891) : TX(199))); ({ const Value t129313[] = {d_59313, Value(y02_59314), Value(y12_59315), ({ const Value t129314 = s2_59316; ({ const Value t129315[] = {Value(function(w8915, "", 1, {}, 2))}; invoke(t129314, NM(16), SITE(80508), t129315, uint32_t(1)); }); })}; call(t129312, t129311, t129313, uint32_t(4)); }); });
}
// wheelM 29842
Value w8941(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59460 = c[0]; 
(void)({ const Value t129608[] = {P15_59460, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_848, undefined, t129608, uint32_t(4)); });
(void)({ const Value t129609 = P15_59460; ({ const Value t129610[] = {TX(9541), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t129609, NM(129), SITE(80616), t129610, uint32_t(2)); }); });
(void)({ const Value t129611 = P15_59460; ({ const Value t129612[] = {TX(9542), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t129611, NM(116), SITE(80617), t129612, uint32_t(2)); }); });
(void)({ const Value t129613 = P15_59460; ({ const Value t129614[] = {TX(9543), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t129613, NM(116), SITE(80618), t129614, uint32_t(2)); }); });
(void)({ const Value t129615 = P15_59460; ({ const Value t129616[] = {TX(9544), TX(59)}; invoke(t129615, NM(116), SITE(80619), t129616, uint32_t(2)); }); });
(void)({ const Value t129617 = P15_59460; ({ const Value t129618[] = {TX(9545), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t129617, NM(116), SITE(80620), t129618, uint32_t(2)); }); });
(void)({ const Value t129619 = P15_59460; ({ const Value t129620[] = {TX(9545), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(129), Value(0.3)})})}; invoke(t129619, NM(127), SITE(80621), t129620, uint32_t(4)); }); });
(void)({ const Value t129621 = P15_59460; ({ const Value t129622[] = {({ const Value t129623[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_838, undefined, t129623, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t129621, NM(117), SITE(80622), t129622, uint32_t(4)); }); });
(void)({ const Value t129624 = P15_59460; ({ const Value t129625[] = {({ const Value t129626[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_837, undefined, t129626, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t129624, NM(129), SITE(80623), t129625, uint32_t(2)); }); });
return undefined;
}
// front 30186
Value w8953(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59513 = c[0]; 
(void)({ const Value t130219 = P15_59513; ({ const Value t130220[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t130219, NM(150), SITE(80850), t130220, uint32_t(3)); }); });
(void)({ const Value t130221 = P15_59513; ({ const Value t130222[] = {TX(9679), TX(70)}; invoke(t130221, NM(116), SITE(80851), t130222, uint32_t(2)); }); });
(void)({ const Value t130223 = P15_59513; ({ const Value t130224[] = {TX(9680), TX(1974)}; invoke(t130223, NM(116), SITE(80852), t130224, uint32_t(2)); }); });
(void)({ const Value t130225 = P15_59513; ({ const Value t130226[] = {TX(9681), TX(281)}; invoke(t130225, NM(129), SITE(80853), t130226, uint32_t(2)); }); });
Value O2_59514 = ({ const Value t130227[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull2_835, undefined, t130227, uint32_t(1)); });
(void)({ const Value t130228[] = {P15_59513, O2_59514, Value(89.2), Value(136.0), made(SHAPE(1471), {Value(0.3)})}; call(G.shell2_839, undefined, t130228, uint32_t(5)); });
(void)({ const Value t130229[] = {P15_59513, ({ const Value t130230[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull2_835, undefined, t130230, uint32_t(1)); }), ({ const Value t130231[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull2_835, undefined, t130231, uint32_t(1)); }), Value(96.0), Value(130.0)}; call(G.pane4_840, undefined, t130229, uint32_t(5)); });
(void)({ const Value t130232 = P15_59513; ({ const Value t130233[] = {TX(9682), Value(0.9), TX(70)}; invoke(t130232, NM(117), SITE(80854), t130233, uint32_t(3)); }); });
(void)({ const Value t130234 = P15_59513; ({ const Value t130235[] = {TX(9683), Value(0.9), TX(70)}; invoke(t130234, NM(117), SITE(80855), t130235, uint32_t(3)); }); });
(void)({ const Value t130236 = P15_59513; ({ const Value t130237[] = {({ const Value t130238[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull2_835, undefined, t130238, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.45), TX(113), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t130236, NM(127), SITE(80856), t130237, uint32_t(4)); }); });
(void)({ const Value t130239 = P15_59513; ({ const Value t130240[] = {TX(9684), Value(0.5), TX(123), Value(0.8)}; invoke(t130239, NM(128), SITE(80857), t130240, uint32_t(4)); }); });
(void)({ const Value t130241 = P15_59513; ({ const Value t130242[] = {TX(9685), TX(281), Value(0.5)}; invoke(t130241, NM(129), SITE(80858), t130242, uint32_t(3)); }); });
(void)({ const Value t130243 = P15_59513; ({ const Value t130244[] = {TX(9686), Value(0.8), TX(113), Value(0.6)}; invoke(t130243, NM(128), SITE(80859), t130244, uint32_t(4)); }); });
(void)({ const Value t130245 = P15_59513; ({ const Value t130246[] = {TX(9687), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130245, NM(135), SITE(80860), t130246, uint32_t(4)); }); });
(void)({ const Value t130247 = P15_59513; ({ const Value t130248[] = {({ const Value t130249[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull2_835, undefined, t130249, uint32_t(1)); }), TX(120)}; invoke(t130247, NM(116), SITE(80861), t130248, uint32_t(2)); }); });
(void)({ const Value t130250 = P15_59513; ({ const Value t130251[] = {({ const Value t130252[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull2_835, undefined, t130252, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130250, NM(127), SITE(80862), t130251, uint32_t(4)); }); });
(void)({ const Value t130253 = P15_59513; ({ const Value t130254[] = {({ const Value t130256 = ({ const Value t130255[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull2_835, undefined, t130255, uint32_t(1)); }); ({ const Value t130257[] = {TX(4008), TX(2)}; invoke(t130256, NM(1662), SITE(80863), t130257, uint32_t(2)); }); }), Value(0.5), TX(123), Value(0.8)}; invoke(t130253, NM(117), SITE(80864), t130254, uint32_t(4)); }); });
Value g_59515 = ({ const Value t130258[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull2_835, undefined, t130258, uint32_t(1)); });
(void)({ const Value t130259 = P15_59513; ({ const Value t130260[] = {g_59515, TX(70)}; invoke(t130259, NM(116), SITE(80865), t130260, uint32_t(2)); }); });
{ double y_59519 = 55.6;
for (; (y_59519 < 64.6); (void)(y_59519 = (y_59519 + 1.8))) {
(void)({ const Value t130262 = P15_59513; ({ const Value t130263[] = {glue({TX(89), Value(((-37.0) - ((y_59519 - 56.0) * 0.2))), TX(1), Value(y_59519), TX(69), Value((37.0 + ((y_59519 - 56.0) * 0.2))), TX(1), Value(y_59519)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t130262, NM(117), SITE(80866), t130263, uint32_t(4)); }); });
} }
(void)({ const Value t130264 = P15_59513; ({ const Value t130265[] = {g_59515, Value(0.4), TX(123), Value(0.8)}; invoke(t130264, NM(117), SITE(80867), t130265, uint32_t(4)); }); });
Value L5_59516 = TX(9688);
(void)({ const Value t130266 = P15_59513; ({ const Value t130267[] = {L5_59516, TX(70)}; invoke(t130266, NM(129), SITE(80868), t130267, uint32_t(2)); }); });
(void)({ const Value t130268 = P15_59513; ({ const Value t130269[] = {TX(117), L5_59516, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t130268, NM(133), SITE(80869), t130269, uint32_t(3)); }); });
if (!truthy(({ const Value t130270[] = {P15_59513, TX(117)}; call(G.on_841, undefined, t130270, uint32_t(2)); }))) {
{
(void)({ const Value t130271 = P15_59513; ({ const Value t130272[] = {L5_59516, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t130271, NM(135), SITE(80870), t130272, uint32_t(4)); }); });
(void)({ const Value t130273 = P15_59513; ({ const Value t130274[] = {({ const Value t130275[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_838, undefined, t130275, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t130273, NM(129), SITE(80871), t130274, uint32_t(2)); }); });
(void)({ const Value t130276 = P15_59513; ({ const Value t130277[] = {({ const Value t130278[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_838, undefined, t130278, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t130276, NM(135), SITE(80872), t130277, uint32_t(4)); }); });
(void)({ const Value t130279 = P15_59513; ({ const Value t130280[] = {({ const Value t130281[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_838, undefined, t130281, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t130279, NM(129), SITE(80873), t130280, uint32_t(2)); }); });
(void)({ const Value t130282 = P15_59513; ({ const Value t130283[] = {({ const Value t130284[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_838, undefined, t130284, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t130282, NM(129), SITE(80874), t130283, uint32_t(2)); }); });
(void)({ const Value t130285 = P15_59513; ({ const Value t130286[] = {({ const Value t130287[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_838, undefined, t130287, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(92), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t130285, NM(135), SITE(80875), t130286, uint32_t(4)); }); });
(void)({ const Value t130288 = P15_59513; ({ const Value t130289[] = {({ const Value t130290[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_838, undefined, t130290, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t130288, NM(129), SITE(80876), t130289, uint32_t(2)); }); });
(void)({ const Value t130291 = P15_59513; ({ const Value t130292[] = {TX(9689), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t130291, NM(129), SITE(80877), t130292, uint32_t(3)); }); });
}
}
(void)({ const Value t130293 = P15_59513; ({ const Value t130294[] = {TX(9690), TX(92), Value(0.3)}; invoke(t130293, NM(129), SITE(80878), t130294, uint32_t(3)); }); });
(void)({ const Value t130295 = P15_59513; ({ const Value t130296[] = {L5_59516, Value(0.5), TX(70), Value(0.9)}; invoke(t130295, NM(128), SITE(80879), t130296, uint32_t(4)); }); });
(void)({ const Value t130297 = P15_59513; ({ const Value t130298[] = {TX(9691), Value(0.5), TX(123), Value(0.8)}; invoke(t130297, NM(128), SITE(80880), t130298, uint32_t(4)); }); });
(void)({ const Value t130299 = P15_59513; ({ const Value t130300[] = {({ const Value t130301[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull2_835, undefined, t130301, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t130299, NM(127), SITE(80881), t130300, uint32_t(4)); }); });
(void)({ const Value t130302 = P15_59513; ({ const Value t130303[] = {TX(9692), TX(281)}; invoke(t130302, NM(129), SITE(80882), t130303, uint32_t(2)); }); });
(void)({ const Value t130304 = P15_59513; ({ const Value t130305[] = {TX(9693), TX(70)}; invoke(t130304, NM(129), SITE(80883), t130305, uint32_t(2)); }); });
(void)({ const Value t130306 = P15_59513; ({ const Value t130307[] = {TX(143), TX(9694), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t130306, NM(133), SITE(80884), t130307, uint32_t(3)); }); });
{ double x_59520 = 70.4;
for (; (x_59520 < 79.0); (void)(x_59520 = (x_59520 + 1.5))) {
(void)({ const Value t130309 = P15_59513; ({ const Value t130310[] = {glue({TX(89), Value(x_59520), TX(9695), Value(x_59520), TX(9696)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t130309, NM(128), SITE(80885), t130310, uint32_t(4)); }); });
} }
(void)({ const Value t130311 = P15_59513; ({ const Value t130312[] = {TX(9697), TX(70)}; invoke(t130311, NM(129), SITE(80886), t130312, uint32_t(2)); }); });
(void)({ const Value t130313 = P15_59513; ({ const Value t130314[] = {TX(9698), Value(0.4), TX(123), Value(0.45)}; invoke(t130313, NM(128), SITE(80887), t130314, uint32_t(4)); }); });
(void)({ const Value t130315 = P15_59513; ({ const Value t130316[] = {TX(9699), TX(113), Value(0.3)}; invoke(t130315, NM(129), SITE(80888), t130316, uint32_t(3)); }); });
Value m3_59517 = TX(9700);
(void)({ const Value t130317 = P15_59513; ({ const Value t130318[] = {m3_59517, TX(70)}; invoke(t130317, NM(116), SITE(80889), t130318, uint32_t(2)); }); });
(void)({ const Value t130319 = P15_59513; ({ const Value t130320[] = {TX(9701), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t130319, NM(127), SITE(80890), t130320, uint32_t(4)); }); });
{ double y_59521 = 29.8;
for (; (y_59521 < 42.6); (void)(y_59521 = (y_59521 + 1.7))) {
(void)({ const Value t130322 = P15_59513; ({ const Value t130323[] = {glue({TX(9702), Value(y_59521), TX(9703), Value(y_59521)}), Value(0.7), TX(70), Value(0.75)}; invoke(t130322, NM(117), SITE(80891), t130323, uint32_t(4)); }); });
} }
(void)({ const Value t130324 = P15_59513; ({ const Value t130325[] = {TX(9704), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t130324, NM(129), SITE(80892), t130325, uint32_t(2)); }); });
(void)({ const Value t130326 = P15_59513; ({ const Value t130327[] = {m3_59517, Value(0.5), TX(123), Value(0.8)}; invoke(t130326, NM(117), SITE(80893), t130327, uint32_t(4)); }); });
(void)({ const Value t130328 = P15_59513; ({ const Value t130329[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t130328, NM(136), SITE(80894), t130329, uint32_t(4)); }); });
(void)({ const Value t130330 = P15_59513; ({ const Value t130331[] = {TX(9705), TX(70)}; invoke(t130330, NM(129), SITE(80895), t130331, uint32_t(2)); }); });
(void)({ const Value t130332 = P15_59513; ({ const Value t130333[] = {TX(9706), Value(0.8), TX(281)}; invoke(t130332, NM(128), SITE(80896), t130333, uint32_t(3)); }); });
(void)({ const Value t130334 = P15_59513; ({ const Value t130335[] = {TX(9707), Value(0.4), TX(123), Value(0.5)}; invoke(t130334, NM(117), SITE(80897), t130335, uint32_t(4)); }); });
Value li_59518 = TX(9708);
(void)({ const Value t130336 = P15_59513; ({ const Value t130337[] = {li_59518, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t130336, NM(116), SITE(80898), t130337, uint32_t(2)); }); });
(void)({ const Value t130338 = P15_59513; ({ const Value t130339[] = {li_59518, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t130338, NM(127), SITE(80899), t130339, uint32_t(4)); }); });
(void)({ const Value t130340 = P15_59513; ({ const Value t130341[] = {TX(9709), Value(0.5), TX(123), Value(0.5)}; invoke(t130340, NM(128), SITE(80900), t130341, uint32_t(4)); }); });
return undefined;
}
// bonnet 30250
Value w8954(const Call& c) { (void)c;     Value P15_59522 = c[0]; 
Value d_59523 = TX(9710);
(void)({ const Value t130342 = P15_59522; ({ const Value t130343[] = {d_59523, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130342, NM(127), SITE(80901), t130343, uint32_t(4)); }); });
(void)({ const Value t130344 = P15_59522; ({ const Value t130345[] = {TX(9711), Value(0.8), TX(281), Value(0.5)}; invoke(t130344, NM(117), SITE(80902), t130345, uint32_t(4)); }); });
(void)({ const Value t130346 = P15_59522; ({ const Value t130347[] = {TX(9712), Value(0.8), TX(281), Value(0.5)}; invoke(t130346, NM(117), SITE(80903), t130347, uint32_t(4)); }); });
return undefined;
}
// dash 32638
Value w9046(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60148 = c[0]; 
(void)({ const Value t134390 = P15_60148; ({ const Value t134391[] = {TX(10514), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t134390, NM(116), SITE(82491), t134391, uint32_t(2)); }); });
(void)({ const Value t134392 = P15_60148; ({ const Value t134393[] = {TX(10515), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t134392, NM(127), SITE(82492), t134393, uint32_t(4)); }); });
(void)({ const Value t134394 = P15_60148; ({ const Value t134395[] = {TX(10516), Value(0.3), TX(92), Value(0.16)}; invoke(t134394, NM(117), SITE(82493), t134395, uint32_t(4)); }); });
Value H7_60149 = TX(10517);
(void)({ const Value t134396 = P15_60148; ({ const Value t134397[] = {H7_60149, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t134396, NM(116), SITE(82494), t134397, uint32_t(2)); }); });
(void)({ const Value t134398 = P15_60148; ({ const Value t134399[] = {TX(10518), Value(0.5), TX(70), Value(0.9)}; invoke(t134398, NM(117), SITE(82495), t134399, uint32_t(4)); }); });
(void)({ const Value t134400 = P15_60148; ({ const Value t134401[] = {TX(10519), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t134400, NM(116), SITE(82496), t134401, uint32_t(2)); }); });
(void)({ const Value t134402 = P15_60148; ({ const Value t134403[] = {({ const Value t134404[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t134404, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t134402, NM(116), SITE(82497), t134403, uint32_t(2)); }); });
for (Walk t134405(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t134405.next();) { const Value t134406 = listOf(t134405.now()); Value y_60151 = element(t134406, 0.0); Value h4_60152 = element(t134406, 1.0);
{
(void)({ const Value t134407 = P15_60148; ({ const Value t134408[] = {({ const Value t134409[] = {Value((-39.6)), y_60151, Value(11.4), h4_60152, Value(0.4)}; call(G.box5_806, undefined, t134409, uint32_t(5)); }), TX(70)}; invoke(t134407, NM(116), SITE(82498), t134408, uint32_t(2)); }); });
(void)({ const Value t134410 = P15_60148; ({ const Value t134411[] = {({ const Value t134412[] = {Value((-39.6)), y_60151, Value(11.4), h4_60152, Value(0.4)}; call(G.box5_806, undefined, t134412, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t134410, NM(117), SITE(82499), t134411, uint32_t(4)); }); });
{ double k_60153 = 0.0;
for (; (k_60153 < 4.0); (k_60153 = (k_60153 + 1.0))) {
(void)({ const Value t134414 = P15_60148; ({ const Value t134415[] = {glue({TX(10210), Value(({ double t134417 = ((num(y_60151) - (num(h4_60152) / 2.0)) + 1.0); (t134417 + (({ double t134416 = k_60153; (t134416 * (num(h4_60152) - 1.0)); }) / 3.4)); })), TX(10520)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t134414, NM(117), SITE(82500), t134415, uint32_t(4)); }); });
} }
{ double k_60154 = 0.0;
for (; (k_60154 < 4.0); (k_60154 = (k_60154 + 1.0))) {
(void)({ const Value t134419 = P15_60148; ({ const Value t134420[] = {glue({TX(89), Value(((-43.4) + (k_60154 * 2.6))), TX(1), Value(((num(y_60151) - (num(h4_60152) / 2.0)) + 0.4)), TX(2727), Value((num(h4_60152) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t134419, NM(117), SITE(82501), t134420, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t134421 = P15_60148; ({ const Value t134422[] = {({ const Value t134423[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box5_806, undefined, t134423, uint32_t(5)); }), TX(70)}; invoke(t134421, NM(116), SITE(82502), t134422, uint32_t(2)); }); });
(void)({ const Value t134424 = P15_60148; ({ const Value t134425[] = {({ const Value t134426[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box5_806, undefined, t134426, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t134424, NM(117), SITE(82503), t134425, uint32_t(4)); }); });
(void)({ const Value t134427 = P15_60148; ({ const Value t134428[] = {({ const Value t134429[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_805, undefined, t134429, uint32_t(3)); }), TX(70)}; invoke(t134427, NM(116), SITE(82504), t134428, uint32_t(2)); }); });
(void)({ const Value t134430 = P15_60148; ({ const Value t134431[] = {({ const Value t134432[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_805, undefined, t134432, uint32_t(3)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t134430, NM(117), SITE(82505), t134431, uint32_t(4)); }); });
(void)({ const Value t134433 = P15_60148; ({ const Value t134434[] = {TX(10521), Value(0.5), TX(152), Value(0.8)}; invoke(t134433, NM(117), SITE(82506), t134434, uint32_t(4)); }); });
(void)({ const Value t134435 = P15_60148; ({ const Value t134436[] = {({ const Value t134437[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134437, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t134435, NM(116), SITE(82507), t134436, uint32_t(2)); }); });
(void)({ const Value t134438 = P15_60148; ({ const Value t134439[] = {({ const Value t134440[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134440, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t134438, NM(117), SITE(82508), t134439, uint32_t(4)); }); });
(void)({ const Value t134441 = P15_60148; ({ const Value t134442[] = {TX(10522), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t134441, NM(116), SITE(82509), t134442, uint32_t(3)); }); });
for (Walk t134443(listed({Value(25.4)})); t134443.next();) { Value x_60155 = t134443.now();
{
(void)({ const Value t134444 = P15_60148; ({ const Value t134445[] = {({ const Value t134446[] = {x_60155, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134446, uint32_t(5)); }), TX(70)}; invoke(t134444, NM(116), SITE(82510), t134445, uint32_t(2)); }); });
(void)({ const Value t134447 = P15_60148; ({ const Value t134448[] = {({ const Value t134449[] = {x_60155, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134449, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t134447, NM(117), SITE(82511), t134448, uint32_t(4)); }); });
}
}
(void)({ const Value t134450 = P15_60148; ({ const Value t134451[] = {({ const Value t134452[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box5_806, undefined, t134452, uint32_t(5)); }), TX(70)}; invoke(t134450, NM(116), SITE(82512), t134451, uint32_t(2)); }); });
for (Walk t134453(listed({Value(35.2), Value(47.6)})); t134453.next();) { Value x_60156 = t134453.now();
{
{ double k_60157 = 0.0;
for (; (k_60157 < 5.0); (k_60157 = (k_60157 + 1.0))) {
(void)({ const Value t134455 = P15_60148; ({ const Value t134456[] = {glue({TX(89), Value((num(x_60156) - 5.6)), TX(1), Value(((-28.6) + (k_60157 * 1.3))), TX(10523)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t134455, NM(117), SITE(82513), t134456, uint32_t(4)); }); });
} }
{ double k_60158 = 0.0;
for (; (k_60158 < 4.0); (k_60158 = (k_60158 + 1.0))) {
(void)({ const Value t134458 = P15_60148; ({ const Value t134459[] = {glue({TX(89), Value(({ double t134460 = (num(x_60156) - 4.2); (t134460 + (k_60158 * 2.8)); })), TX(10524)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t134458, NM(117), SITE(82514), t134459, uint32_t(4)); }); });
} }
}
}
for (Walk t134461(listed({Value(32.0), Value(40.6), Value(49.4)})); t134461.next();) { Value x_60159 = t134461.now();
{
(void)({ const Value t134462 = P15_60148; ({ const Value t134463[] = {({ const Value t134464[] = {x_60159, Value((-34.4)), Value(2.7)}; call(G.ell_805, undefined, t134464, uint32_t(3)); }), TX(70)}; invoke(t134462, NM(116), SITE(82515), t134463, uint32_t(2)); }); });
(void)({ const Value t134465 = P15_60148; ({ const Value t134466[] = {({ const Value t134467[] = {x_60159, Value((-34.4)), Value(2.7)}; call(G.ell_805, undefined, t134467, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t134465, NM(117), SITE(82516), t134466, uint32_t(4)); }); });
(void)({ const Value t134468 = P15_60148; ({ const Value t134469[] = {glue({TX(89), x_60159, TX(10525)}), Value(0.5), TX(152), Value(0.9)}; invoke(t134468, NM(117), SITE(82517), t134469, uint32_t(4)); }); });
}
}
(void)({ const Value t134470 = P15_60148; ({ const Value t134471[] = {({ const Value t134472[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box5_806, undefined, t134472, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t134470, NM(116), SITE(82518), t134471, uint32_t(2)); }); });
(void)({ const Value t134473 = P15_60148; ({ const Value t134474[] = {({ const Value t134475[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box5_806, undefined, t134475, uint32_t(5)); }), Value(0.3), TX(129), Value(0.7)}; invoke(t134473, NM(117), SITE(82519), t134474, uint32_t(4)); }); });
(void)({ const Value t134476 = P15_60148; ({ const Value t134477[] = {({ const Value t134478[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box5_806, undefined, t134478, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t134476, NM(116), SITE(82520), t134477, uint32_t(2)); }); });
for (Walk t134479(listed({Value(31.4), Value(50.6)})); t134479.next();) { Value x_60160 = t134479.now();
{
(void)({ const Value t134480 = P15_60148; ({ const Value t134481[] = {({ const Value t134482[] = {x_60160, Value((-41.4)), Value(1.7)}; call(G.ell_805, undefined, t134482, uint32_t(3)); }), TX(129)}; invoke(t134480, NM(116), SITE(82521), t134481, uint32_t(2)); }); });
}
}
{ double k_60161 = 0.0;
for (; (k_60161 < 5.0); (k_60161 = (k_60161 + 1.0))) {
(void)({ const Value t134484 = P15_60148; ({ const Value t134485[] = {({ const Value t134486[] = {Value((36.4 + (k_60161 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t134486, uint32_t(5)); }), TX(129)}; invoke(t134484, NM(116), SITE(82522), t134485, uint32_t(2)); }); });
} }
(void)({ const Value t134487 = P15_60148; ({ const Value t134488[] = {({ const Value t134489[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box5_806, undefined, t134489, uint32_t(5)); }), TX(70)}; invoke(t134487, NM(116), SITE(82523), t134488, uint32_t(2)); }); });
Value G23_60150 = TX(10526);
(void)({ const Value t134490 = P15_60148; ({ const Value t134491[] = {G23_60150, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t134490, NM(127), SITE(82524), t134491, uint32_t(4)); }); });
(void)({ const Value t134492 = P15_60148; ({ const Value t134493[] = {G23_60150, Value(0.45), TX(70), Value(0.7)}; invoke(t134492, NM(117), SITE(82525), t134493, uint32_t(4)); }); });
(void)({ const Value t134494 = P15_60148; ({ const Value t134495[] = {({ const Value t134496[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box5_806, undefined, t134496, uint32_t(5)); }), TX(70)}; invoke(t134494, NM(116), SITE(82526), t134495, uint32_t(2)); }); });
(void)({ const Value t134497 = P15_60148; ({ const Value t134498[] = {({ const Value t134499[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t134499, uint32_t(5)); }), TX(70)}; invoke(t134497, NM(116), SITE(82527), t134498, uint32_t(2)); }); });
{ double k_60162 = 0.0;
for (; (k_60162 < 4.0); (k_60162 = (k_60162 + 1.0))) {
(void)({ const Value t134501 = P15_60148; ({ const Value t134502[] = {glue({TX(10527), Value(((-28.6) + (k_60162 * 1.3))), TX(8381)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t134501, NM(117), SITE(82528), t134502, uint32_t(4)); }); });
} }
(void)({ const Value t134503[] = {P15_60148, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror_811, undefined, t134503, uint32_t(5)); });
return undefined;
}
// bonnet 34358
Value w9103(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60543 = c[0]; 
Value d_60544 = ({ const Value t137678[] = {TX(11106)}; call(G.shut_739, undefined, t137678, uint32_t(1)); });
(void)({ const Value t137679 = P15_60543; ({ const Value t137680[] = {d_60544}; invoke(t137679, NM(116), SITE(83646), t137680, uint32_t(1)); }); });
(void)({ const Value t137681 = P15_60543; ({ const Value t137682[] = {d_60544, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t137681, NM(127), SITE(83647), t137682, uint32_t(4)); }); });
(void)({ const Value t137683 = P15_60543; ({ const Value t137684[] = {({ const Value t137685[] = {TX(11107)}; call(G.run2_740, undefined, t137685, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t137683, NM(117), SITE(83648), t137684, uint32_t(4)); }); });
(void)({ const Value t137686 = P15_60543; ({ const Value t137687[] = {({ const Value t137688[] = {TX(11108)}; call(G.run2_740, undefined, t137688, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t137686, NM(117), SITE(83649), t137687, uint32_t(4)); }); });
return undefined;
}
// jets 35130
Value w9150(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60841 = c[0]; Value x_60842 = c[1]; Value y_60843 = c[2]; 
return ({ const Value t139088 = P15_60841; ({ const Value t139089[] = {({ const Value t139090[] = {Value((num(x_60842) - 1.4)), Value((num(y_60843) - 0.8)), add(x_60842, Value(1.4)), add(y_60843, Value(0.8)), Value(0.5)}; call(G.box6_932, undefined, t139090, uint32_t(5)); }), TX(70), Value(0.95)}; invoke(t139088, NM(129), SITE(84165), t139089, uint32_t(3)); }); });
}
// draw 35239
Value w9165(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60919 = c[0]; Value L5_60920 = c[1]; Value X_60921 = c[2]; 
(void)({ const Value t139249 = P15_60919; ({ const Value t139250[] = {glue({TX(11325), ({ const Value t139251[] = {Value((num(L5_60920) - 4.0))}; call(G.N3_922, undefined, t139251, uint32_t(1)); })}), Value(1.4), TX(70), Value(0.7)}; invoke(t139249, NM(117), SITE(84187), t139250, uint32_t(4)); }); });
Value q2_60922 = ({ const Value t139252[] = {Value((num(L5_60920) * 0.5))}; call(X_60921, undefined, t139252, uint32_t(1)); });
(void)({ const Value t139253[] = {P15_60919, glue({TX(89), ({ const Value t139254[] = {Value((num(q2_60922) * 0.62))}; call(G.N3_922, undefined, t139254, uint32_t(1)); }), TX(6916), ({ const Value t139255[] = {Value((num(q2_60922) * 0.62))}; call(G.N3_922, undefined, t139255, uint32_t(1)); }), TX(1), ({ const Value t139256[] = {Value((num(L5_60920) - 8.0))}; call(G.N3_922, undefined, t139256, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_928, undefined, t139253, uint32_t(4)); });
(void)({ const Value t139257[] = {P15_60919, glue({TX(89), ({ const Value t139258[] = {Value((num(q2_60922) * 0.12))}; call(G.N3_922, undefined, t139258, uint32_t(1)); }), TX(11265), ({ const Value t139259[] = {Value((num(q2_60922) * 0.12))}; call(G.N3_922, undefined, t139259, uint32_t(1)); }), TX(1), ({ const Value t139260[] = {Value((num(L5_60920) - 10.0))}; call(G.N3_922, undefined, t139260, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t139257, uint32_t(4)); });
(void)({ const Value t139261[] = {P15_60919, Value((num(q2_60922) * 0.62)), Value((num(q2_60922) * 0.62)), Value(0.0), add(L5_60920, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_923, undefined, t139261, uint32_t(7)); });
(void)({ const Value t139262 = P15_60919; ({ const Value t139263[] = {glue({TX(89), ({ const Value t139264[] = {Value(((-num(({ const Value t139265[] = {L5_60920}; call(X_60921, undefined, t139265, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t139264, uint32_t(1)); }), TX(1), ({ const Value t139266[] = {Value((num(L5_60920) - 24.0))}; call(G.N3_922, undefined, t139266, uint32_t(1)); }), TX(69), ({ const Value t139267[] = {add(({ const Value t139268[] = {L5_60920}; call(X_60921, undefined, t139268, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t139267, uint32_t(1)); }), TX(1), ({ const Value t139269[] = {Value((num(L5_60920) - 24.0))}; call(G.N3_922, undefined, t139269, uint32_t(1)); }), TX(69), ({ const Value t139270[] = {add(({ const Value t139271[] = {L5_60920}; call(X_60921, undefined, t139271, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t139270, uint32_t(1)); }), TX(1), ({ const Value t139272[] = {add(L5_60920, Value(6.0))}; call(G.N3_922, undefined, t139272, uint32_t(1)); }), TX(69), ({ const Value t139273[] = {Value(((-num(({ const Value t139274[] = {L5_60920}; call(X_60921, undefined, t139274, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t139273, uint32_t(1)); }), TX(1), ({ const Value t139275[] = {add(L5_60920, Value(6.0))}; call(G.N3_922, undefined, t139275, uint32_t(1)); }), TX(91)}), TX(116), Value(0.9)}; invoke(t139262, NM(116), SITE(84188), t139263, uint32_t(3)); }); });
(void)({ const Value t139276 = P15_60919; ({ const Value t139277[] = {glue({TX(89), ({ const Value t139278[] = {Value(((-num(({ const Value t139279[] = {L5_60920}; call(X_60921, undefined, t139279, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t139278, uint32_t(1)); }), TX(1), ({ const Value t139280[] = {Value((num(L5_60920) - 24.6))}; call(G.N3_922, undefined, t139280, uint32_t(1)); }), TX(69), ({ const Value t139281[] = {add(({ const Value t139282[] = {L5_60920}; call(X_60921, undefined, t139282, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t139281, uint32_t(1)); }), TX(1), ({ const Value t139283[] = {Value((num(L5_60920) - 24.6))}; call(G.N3_922, undefined, t139283, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t139276, NM(117), SITE(84189), t139277, uint32_t(4)); }); });
for (Walk t139284(listed({Value(0.12), Value(0.88)})); t139284.next();) { Value y_60923 = t139284.now();
{ double i_60924 = 0.0;
for (; (i_60924 < 5.0); (i_60924 = (i_60924 + 1.0))) {
(void)({ const Value t139286 = P15_60919; ({ const Value t139287[] = {({ const Value t139288[] = {Value(((num(q2_60922) * (0.2 + (i_60924 * 0.16))) - 0.8)), Value(((num(L5_60920) * num(y_60923)) - 0.8)), Value(((num(q2_60922) * (0.2 + (i_60924 * 0.16))) + 0.8)), Value(((num(L5_60920) * num(y_60923)) + 0.8)), Value(0.79)}; call(G.box6_932, undefined, t139288, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t139286, NM(129), SITE(84190), t139287, uint32_t(3)); }); });
} }
}
return undefined;
}
// draw 35470
Value w9196(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61082 = c[0]; Value L5_61083 = c[1]; Value X_61084 = c[2]; 
const Value t139653 = listOf(({ const Value t139652[] = {P15_61082, L5_61083, X_61084, made(SHAPE(1479), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap_926, undefined, t139652, uint32_t(4)); })); Value x_61085 = element(t139653, 0.0); Value y_61086 = element(t139653, 1.0);
(void)({ const Value t139654[] = {P15_61082, ({ const Value t139655[] = {Value((num(x_61085) * 0.62)), Value(0.0), Value((num(x_61085) * 0.5)), Value((num(y_61086) - 3.0)), Value(3.0)}; call(G.between_937, undefined, t139655, uint32_t(5)); }), Value(0.0), y_61086, Value(0.08)}; call(G.raise_929, undefined, t139654, uint32_t(5)); });
(void)({ const Value t139656[] = {P15_61082, ({ const Value t139657[] = {Value((num(x_61085) * 0.62)), Value(0.0), Value((num(x_61085) * 0.5)), Value((num(y_61086) - 3.0)), Value(3.0)}; call(G.two3_935, undefined, t139657, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_928, undefined, t139656, uint32_t(4)); });
Value q2_61087 = ({ const Value t139658[] = {Value((num(L5_61083) - 28.0))}; call(X_61084, undefined, t139658, uint32_t(1)); });
(void)({ const Value t139659[] = {P15_61082, Value((num(q2_61087) * 0.84)), Value((num(q2_61087) * 0.76)), Value(0.0), add(L5_61083, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139659, uint32_t(8)); });
(void)({ const Value t139660[] = {P15_61082, Value((num(q2_61087) * 0.54)), Value((num(q2_61087) * 0.86)), Value((num(L5_61083) - 44.0)), Value((num(L5_61083) - 13.0))}; call(G.lid3_933, undefined, t139660, uint32_t(5)); });
return undefined;
}
// door 36082
Value w9282(const Call& c) { (void)c;     Value D11_61489 = c[0]; 
(void)({ const Value t140630 = D11_61489; ({ const Value t140631[] = {TX(11379), Value(0.5), TX(70), Value(0.7)}; invoke(t140630, NM(117), SITE(84667), t140631, uint32_t(4)); }); });
(void)({ const Value t140632 = D11_61489; ({ const Value t140633[] = {TX(11380), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t140632, NM(116), SITE(84668), t140633, uint32_t(2)); }); });
(void)({ const Value t140634 = D11_61489; ({ const Value t140635[] = {TX(11380), Value(0.4), TX(70), Value(0.7)}; invoke(t140634, NM(48), SITE(84669), t140635, uint32_t(4)); }); });
(void)({ const Value t140636 = D11_61489; ({ const Value t140637[] = {({ const Value t140638 = D11_61489; ({ const Value t140639[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t140638, NM(488), SITE(84670), t140639, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t140636, NM(116), SITE(84671), t140637, uint32_t(2)); }); });
(void)({ const Value t140640 = D11_61489; ({ const Value t140641[] = {TX(11381), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t140640, NM(127), SITE(84672), t140641, uint32_t(3)); }); });
(void)({ const Value t140642 = D11_61489; ({ const Value t140643[] = {TX(11382), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t140642, NM(116), SITE(84673), t140643, uint32_t(4)); }); });
(void)({ const Value t140644 = D11_61489; ({ const Value t140645[] = {TX(11383), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t140644, NM(117), SITE(84674), t140645, uint32_t(5)); }); });
(void)({ const Value t140646 = D11_61489; ({ const Value t140647[] = {({ const Value t140648 = D11_61489; ({ const Value t140649[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t140648, NM(15), SITE(84675), t140649, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140646, NM(116), SITE(84676), t140647, uint32_t(2)); }); });
(void)({ const Value t140650 = D11_61489; ({ const Value t140651[] = {({ const Value t140652 = D11_61489; ({ const Value t140653[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t140652, NM(15), SITE(84677), t140653, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.35)}; invoke(t140650, NM(48), SITE(84678), t140651, uint32_t(4)); }); });
return undefined;
}
// door 36560
Value w9313(const Call& c) { (void)c;     Value D11_61584 = c[0]; Value P15_61585 = c[1]; 
const Value t141231 = D11_61584; needObject(t141231); Value O2_61586 = get(t141231, NM(2900), SITE(84950));
Value B14_61587 = ({ const Value t141232 = D11_61584; ({ const Value t141233[] = {TX(11467)}; invoke(t141232, NM(124), SITE(84951), t141233, uint32_t(1)); }); });
(void)({ const Value t141234 = O2_61586; ({ const Value t141235[] = {B14_61587, TX(120)}; invoke(t141234, NM(116), SITE(84952), t141235, uint32_t(2)); }); });
(void)({ const Value t141236 = O2_61586; ({ const Value t141237[] = {B14_61587, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t141236, NM(127), SITE(84953), t141237, uint32_t(4)); }); });
(void)({ const Value t141238 = O2_61586; ({ const Value t141239[] = {B14_61587, Value(0.3), TX(70), Value(0.7)}; invoke(t141238, NM(117), SITE(84954), t141239, uint32_t(4)); }); });
(void)({ const Value t141240 = D11_61584; ({ const Value t141241[] = {made(SHAPE(1504), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1517), TX(120), Value(0.84), TX(120)})}; invoke(t141240, NM(397), SITE(84955), t141241, uint32_t(1)); }); });
(void)({ const Value t141242 = P15_61585; ({ const Value t141243[] = {({ const Value t141244 = D11_61584; ({ const Value t141245[] = {TX(11468), Value(false)}; invoke(t141244, NM(124), SITE(84956), t141245, uint32_t(2)); }); }), Value(0.4), TX(70), Value(0.5)}; invoke(t141242, NM(117), SITE(84957), t141243, uint32_t(4)); }); });
(void)({ const Value t141246 = P15_61585; ({ const Value t141247[] = {({ const Value t141248 = D11_61584; ({ const Value t141249[] = {TX(11469), Value(false)}; invoke(t141248, NM(124), SITE(84958), t141249, uint32_t(2)); }); }), Value(0.35), TX(70), Value(0.45)}; invoke(t141246, NM(117), SITE(84959), t141247, uint32_t(4)); }); });
for (Walk t141250(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t141250.next();) { const Value t141251 = listOf(t141250.now()); Value u_61589 = element(t141251, 0.0); Value v_61590 = element(t141251, 1.0);
(void)({ const Value t141252 = P15_61585; ({ const Value t141253[] = {({ const Value t141254 = D11_61584; ({ const Value t141255[] = {({ const Value t141258 = ({ const Value t141256 = D11_61584; ({ const Value t141257[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t141256, NM(15), SITE(84960), t141257, uint32_t(3)); }); }); ({ const Value t141259[] = {Value(function(w9314, "", 1, {u_61589, v_61590}, 2))}; invoke(t141258, NM(16), SITE(84961), t141259, uint32_t(1)); }); })}; invoke(t141254, NM(124), SITE(84962), t141255, uint32_t(1)); }); }), TX(152), Value(0.8)}; invoke(t141252, NM(116), SITE(84963), t141253, uint32_t(3)); }); });
}
Value C7_61588 = ({ const Value t141260 = D11_61584; ({ const Value t141261[] = {TX(11470)}; invoke(t141260, NM(124), SITE(84964), t141261, uint32_t(1)); }); });
(void)({ const Value t141262 = P15_61585; ({ const Value t141263[] = {C7_61588, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t141262, NM(116), SITE(84965), t141263, uint32_t(2)); }); });
(void)({ const Value t141264 = P15_61585; ({ const Value t141265[] = {C7_61588, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.5), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t141264, NM(127), SITE(84966), t141265, uint32_t(4)); }); });
(void)({ const Value t141266 = P15_61585; ({ const Value t141267[] = {C7_61588, Value(0.4), TX(70), Value(0.8)}; invoke(t141266, NM(117), SITE(84967), t141267, uint32_t(4)); }); });
(void)({ const Value t141268 = P15_61585; ({ const Value t141269[] = {({ const Value t141270 = D11_61584; ({ const Value t141271[] = {TX(11471), Value(false)}; invoke(t141270, NM(124), SITE(84968), t141271, uint32_t(2)); }); }), Value(0.3), TX(70), Value(0.7)}; invoke(t141268, NM(117), SITE(84969), t141269, uint32_t(4)); }); });
(void)({ const Value t141272 = P15_61585; ({ const Value t141273[] = {({ const Value t141274 = D11_61584; ({ const Value t141275[] = {TX(11472), Value(false)}; invoke(t141274, NM(124), SITE(84970), t141275, uint32_t(2)); }); }), Value(0.4), TX(70), Value(0.7)}; invoke(t141272, NM(117), SITE(84971), t141273, uint32_t(4)); }); });
return undefined;
}
// stroke 38676
Value w9426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_62037 = c[0]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
if (equal(q2_62037, ({ 0.0; undefined; }))) { (void)({ const Value t142652 = get(G.P2_1043, NM(291), SITE(85755)); ({ const Value t142653[] = {self}; invoke(t142652, NM(467), SITE(85756), t142653, uint32_t(1)); }); });
 } else { (void)({ const Value t142654 = get(G.P2_1043, NM(291), SITE(85757)); ({ const Value t142655[] = {self, q2_62037}; invoke(t142654, NM(467), SITE(85758), t142655, uint32_t(2)); }); });
 }
return undefined;
}
// bank 40217
Value w9558(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62752 = c[0]; Value X_62753 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t144364[] = {sd_62752, Value(1428.0), Value((num(X_62753) / 1900.0))}; call(G.noise_269, undefined, t144364, uint32_t(3)); })))));
}
// warm2 40814
Value w9607(const Call& c) { (void)c;     Value e_63090 = c[0]; 
return Value(less(get(e_63090, NM(1483), SITE(87493)), Value(0.4), 1));
}
// function 41171
Value w9673(const Call& c) { (void)c;     Value x_63208 = c[0]; 
double a2_63209 = std::fabs(num(x_63208));
return Value(((a2_63209 < 9.4) ? 6.85 : Jmax(4.4, (6.85 - ((a2_63209 - 9.4) * 0.6)))));
}
// function 41217
Value w9690(const Call& c) { (void)c;   const Value S44_63235 = c.fn->held_()[0];  Value x_63250 = c[0]; 
return listed({x_63250, ({ const Value t145552 = S44_63235; ({ const Value t145553[] = {x_63250, ({ const Value t145554 = S44_63235; ({ const Value t145555[] = {x_63250}; invoke(t145554, NM(57), SITE(87693), t145555, uint32_t(1)); }); })}; invoke(t145552, NM(140), SITE(87694), t145553, uint32_t(2)); }); })});
}
// shine 41304
Value w9702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63319 = c[0]; Value B14_63320 = c[1]; Value T6_63321 = c[2]; Value x_63322 = c[3]; Value y_63323 = c[4]; Value w_63324 = c[5]; Value h4_63325 = c[6]; 
return ({ const Value t145710 = B14_63320; ({ const Value t145711[] = {x_63322, y_63323, w_63324, h4_63325, ({ const Value t145712 = K2_63319; ({ const Value t145713[] = {({ const Value t145714 = K2_63319; ({ const Value t145715[] = {({ const Value t145716 = T6_63321; ({ const Value t145717[] = {G.CREAM3_1222}; invoke(t145716, NM(892), SITE(87808), t145717, uint32_t(1)); }); }), listed({Value(255.0), Value(234.0), Value(190.0)}), Value((0.9 * num(get(get(K2_63319, NM(207), SITE(87809)), NM(65), SITE(87810)))))}; invoke(t145714, NM(480), SITE(87811), t145715, uint32_t(3)); }); })}; invoke(t145712, NM(479), SITE(87812), t145713, uint32_t(1)); }); })}; invoke(t145710, NM(120), SITE(87813), t145711, uint32_t(5)); }); });
}
// alphut 41991
Value w9774(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63636 = c[0]; Value i_63637 = c[1]; Value T6_63638 = c[2]; 
Value w_63639 = ({ const Value t146568[] = {K2_63636, get(T6_63638, NM(481), SITE(88311)), add(get(T6_63638, NM(8), SITE(88312)), Value(1.0)), get(T6_63638, NM(302), SITE(88313)), get(i_63637, NM(516), SITE(88314)), get(T6_63638, NM(484), SITE(88315)), Value(less(({ const Value t146569 = T6_63638; ({ const Value t146570[] = {Value(1.0)}; invoke(t146569, NM(61), SITE(88316), t146570, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_1293, undefined, t146568, uint32_t(7)); });
if (less(({ const Value t146571 = T6_63638; ({ const Value t146572[] = {Value(2.0)}; invoke(t146571, NM(61), SITE(88317), t146572, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t146573[] = {K2_63636, ({ Value t146575 = get(T6_63638, NM(481), SITE(88318)); add(t146575, Value(({ Value t146574 = add(w_63639, Value(5.0)); (num(t146574) * num(get(T6_63638, NM(302), SITE(88319)))); }))); }), add(get(T6_63638, NM(8), SITE(88320)), Value(1.0)), Value((num(get(T6_63638, NM(302), SITE(88321))) * 0.8)), add(get(i_63637, NM(516), SITE(88322)), Value(3.0)), get(T6_63638, NM(484), SITE(88323)), Value(less(({ const Value t146576 = T6_63638; ({ const Value t146577[] = {Value(1.0)}; invoke(t146576, NM(61), SITE(88324), t146577, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_1293, undefined, t146573, uint32_t(7)); });
}
if (less(({ const Value t146578 = T6_63638; ({ const Value t146579[] = {Value(3.0)}; invoke(t146578, NM(61), SITE(88325), t146579, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t146580[] = {K2_63636, ({ Value t146582 = get(T6_63638, NM(481), SITE(88326)); add(t146582, Value(({ double t146581 = (num(w_63639) * 0.7); (t146581 * num(get(T6_63638, NM(302), SITE(88327)))); }))); }), Value(({ Value t146583 = get(T6_63638, NM(8), SITE(88328)); (num(t146583) - (4.6 * num(get(T6_63638, NM(302), SITE(88329))))); })), get(T6_63638, NM(302), SITE(88330)), ({ const Value t146584 = T6_63638; ({ const Value t146585[] = {Value(4.0)}; invoke(t146584, NM(61), SITE(88331), t146585, uint32_t(1)); }); })}; call(G.smoke_1292, undefined, t146580, uint32_t(5)); });
}
if ((less(({ const Value t146586 = T6_63638; ({ const Value t146587[] = {Value(5.0)}; invoke(t146586, NM(61), SITE(88332), t146587, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T6_63638, NM(302), SITE(88333)), Value(0.8), 1))) {
(void)({ double t146589 = ({ Value t146588 = get(T6_63638, NM(481), SITE(88334)); (num(t146588) - (2.5 * num(get(T6_63638, NM(302), SITE(88335))))); }); Value t146590 = get(T6_63638, NM(8), SITE(88336)); Value t146591 = get(T6_63638, NM(302), SITE(88337)); f535(K2_63636, Value(t146589), t146590, t146591, 6.0, get(i_63637, NM(516), SITE(88338))); });
}
return undefined;
}
// sag 42186
Value f9800(Value p_63791, Value q2_63792, double u2_63793, double d_63794) { Globals& G = *now_; 
return listed({({ const Value t147016[] = {element(p_63791, 0.0), element(q2_63792, 0.0), Value(u2_63793)}; call(G.mix3_265, undefined, t147016, uint32_t(3)); }), Value((num(({ const Value t147017[] = {element(p_63791, 1.0), element(q2_63792, 1.0), Value(u2_63793)}; call(G.mix3_265, undefined, t147017, uint32_t(3)); })) - (((d_63794 * 4.0) * u2_63793) * (1.0 - u2_63793))))});
}
// veil4 42351
Value f9821(double a2_63907, double b0_63908, double b1_63909, double w0_63910, double w1_63911, Value c2_63859, Value X_63863, Value r4_63865, Value m3_63862, Value y_63864) { Globals& G = *now_; 
(void)({ const Value t147298 = c2_63859; invoke(t147298, NM(119), SITE(88812), nullptr, uint32_t(0)); });
{ double e_63912 = 0.0;
for (; (e_63912 <= 6.0); (e_63912 = (e_63912 + 1.0))) {
{
double u_63913 = (e_63912 / 6.0);
(void)({ const Value t147300 = c2_63859; ({ const Value t147301[] = {add(X_63863, Value(((((a2_63907 - (w0_63910 / 2.0)) - (((w1_63911 - w0_63910) / 2.0) * u_63913)) - (0.5 * num(({ const Value t147302[] = {Value(50.0), Value(e_63912)}; call(r4_63865, undefined, t147302, uint32_t(2)); })))) * num(m3_63862)))), Value((num(y_63864) - (num(({ const Value t147303[] = {Value(b0_63908), Value(b1_63909), Value(u_63913)}; call(G.mix3_265, undefined, t147303, uint32_t(3)); })) * num(m3_63862))))}; invoke(t147300, NM(276), SITE(88813), t147301, uint32_t(2)); }); });
}
} }
{ double e_63914 = 6.0;
for (; (e_63914 >= 0.0); (e_63914 = (e_63914 - 1.0))) {
{
double u_63915 = (e_63914 / 6.0);
(void)({ const Value t147305 = c2_63859; ({ const Value t147306[] = {add(X_63863, Value(((((a2_63907 + (w0_63910 / 2.0)) + (((w1_63911 - w0_63910) / 2.0) * u_63915)) + (0.5 * num(({ const Value t147307[] = {Value(51.0), Value(e_63914)}; call(r4_63865, undefined, t147307, uint32_t(2)); })))) * num(m3_63862)))), Value((num(y_63864) - (num(({ const Value t147308[] = {Value(b0_63908), Value(b1_63909), Value(u_63915)}; call(G.mix3_265, undefined, t147308, uint32_t(3)); })) * num(m3_63862))))}; invoke(t147305, NM(276), SITE(88814), t147306, uint32_t(2)); }); });
}
} }
(void)({ const Value t147309 = c2_63859; invoke(t147309, NM(277), SITE(88815), nullptr, uint32_t(0)); });
(void)({ const Value t147310 = c2_63859; invoke(t147310, NM(204), SITE(88816), nullptr, uint32_t(0)); });
return undefined;
}
// river2 43673
Value w9878(const Call& c) { (void)c;     Value K2_64369 = c[0]; 
return ({ const Value t148929 = get(({ Value t148927 = get(K2_64369, NM(619), SITE(90069)); element(t148927, get(K2_64369, NM(620), SITE(90070))); }), NM(676), SITE(90071)); truthy(t148929) ? t148929 : get(({ Value t148928 = get(K2_64369, NM(619), SITE(90072)); element(t148928, get(K2_64369, NM(622), SITE(90073))); }), NM(676), SITE(90074)); });
}
// function 44505
Value w9934(const Call& c) { (void)c;   const double n3_64879 = num(c.fn->held_()[0]);  Value e_64887 = c[0]; 
return listed({listed({Value(((((-n3_64879) * 3.8) - 1.0) - (num(e_64887) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_64879) * 3.8) - 1.0) - (num(e_64887) * 3.4))), Value(1.2)})});
}
// function 44907
Value w9963(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65106 = c[0]; Value i_65107 = c[1]; Value T6_65108 = c[2]; 
Value y_65109 = ({ const Value t151205 = K2_65106; ({ const Value t151206[] = {Value(0.0), get(i_65107, NM(522), SITE(91426))}; invoke(t151205, NM(524), SITE(91427), t151206, uint32_t(2)); }); });
if (less(y_65109, get(K2_65106, NM(521), SITE(91428)), 1)) {
return undefined;
}
double k_65110 = double(i32((num(({ const Value t151207 = T6_65108; ({ const Value t151208[] = {Value(1.0)}; invoke(t151207, NM(61), SITE(91429), t151208, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_65111 = (less(({ const Value t151209 = T6_65108; ({ const Value t151210[] = {Value(2.0)}; invoke(t151209, NM(61), SITE(91430), t151210, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_65112 = ({ Value t151216 = get(i_65107, NM(103), SITE(91431)); add(t151216, ({ const Value t151211[] = {K2_65106, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t151212 = T6_65108; ({ const Value t151213[] = {Value(3.0)}; invoke(t151212, NM(61), SITE(91432), t151213, uint32_t(1)); }); }))))), ({ const Value t151214 = T6_65108; ({ const Value t151215[] = {Value(4.0)}; invoke(t151214, NM(61), SITE(91433), t151215, uint32_t(1)); }); }), Value(dir_65111)}; call(G.run3_1037, undefined, t151211, uint32_t(5)); })); }); Value g_65113 = ({ const Value t151217 = K2_65106; ({ const Value t151218[] = {Value(0.11), get(T6_65108, NM(302), SITE(91434))}; invoke(t151217, NM(34), SITE(91435), t151218, uint32_t(2)); }); }); Value P15_65114 = ({ Value t151222 = ({ Obj* t151219 = object(3); copyInto(t151219, T6_65108); t151219->put(NM(481), ({ const Value t151220 = K2_65106; ({ const Value t151221[] = {x_65112, get(i_65107, NM(522), SITE(91436))}; invoke(t151220, NM(523), SITE(91437), t151221, uint32_t(2)); }); })); t151219->put(NM(8), y_65109); Value{t151219}; }); f419(K2_65106, t151222, made(SHAPE(1560), {g_65113, Value(dir_65111)})); }); Value len3_65115 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_65110);
if ((std::fabs((({ Value t151225 = ({ const Value t151223 = P15_65114; ({ const Value t151224[] = {Value(0.0)}; invoke(t151223, NM(481), SITE(91438), t151224, uint32_t(1)); }); }); (num(t151225) - num(get(get(K2_65106, NM(488), SITE(91439)), NM(7), SITE(91440)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_65110 < 2.0)) {
{
(void)({ const Value t151226[] = {P15_65114, len3_65115, Value(13.0), ({ Value t151229 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t151229, double(i32((num(({ const Value t151227 = T6_65108; ({ const Value t151228[] = {Value(5.0)}; invoke(t151227, NM(61), SITE(91441), t151228, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull3_1316, undefined, t151226, uint32_t(5)); });
(void)({ const Value t151230 = P15_65114; ({ const Value t151231[] = {Value(((-num(len3_65115)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t151230, NM(488), SITE(91442), t151231, uint32_t(5)); }); });
(void)({ const Value t151232 = P15_65114; ({ const Value t151233[] = {Value(((-num(len3_65115)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t151232, NM(488), SITE(91443), t151233, uint32_t(5)); }); });
(void)({ const Value t151234 = P15_65114; ({ const Value t151235[] = {Value(((-num(len3_65115)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_65107, NM(516), SITE(91444))}; invoke(t151234, NM(495), SITE(91445), t151235, uint32_t(9)); }); });
(void)({ const Value t151236 = P15_65114; ({ const Value t151237[] = {Value(((-num(len3_65115)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t151236, NM(488), SITE(91446), t151237, uint32_t(6)); }); });
if (!truthy(k_65110)) {
{ double e_65116 = 0.0;
for (; (e_65116 < 9.0); (e_65116 = (e_65116 + 1.0))) {
{
double h4_65117 = (1.0 + double(i32((num(({ const Value t151239 = T6_65108; ({ const Value t151240[] = {Value(6.0), Value(e_65116)}; invoke(t151239, NM(61), SITE(91447), t151240, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_65118 = 0.0;
for (; (q2_65118 < h4_65117); (q2_65118 = (q2_65118 + 1.0))) {
(void)({ const Value t151242 = P15_65114; ({ const Value t151243[] = {Value(({ double t151244 = ((-num(len3_65115)) * 0.34); (t151244 + (e_65116 * 14.4)); })), Value((13.4 + (q2_65118 * 5.0))), Value(13.4), Value(5.0), ({ Value t151248 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t151248, double(i32((num(({ const Value t151245 = T6_65108; ({ const Value t151246[] = {Value(7.0), Value(({ double t151247 = (e_65116 * 5.0); (t151247 + q2_65118); }))}; invoke(t151245, NM(61), SITE(91448), t151246, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T6_65108, NM(302), SITE(91449)), Value(0.5), 1))}; invoke(t151242, NM(488), SITE(91450), t151243, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t151249 = P15_65114; ({ const Value t151250[] = {listed({listed({listed({Value(((-num(len3_65115)) * 0.34)), Value(15.6)}), listed({Value((num(len3_65115) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len3_65115) * 0.3)), Value(13.0)}), listed({Value((num(len3_65115) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T6_65108, NM(302), SITE(91451))))))}; invoke(t151249, NM(210), SITE(91452), t151250, uint32_t(3)); }); });
}
(void)({ const Value t151251 = P15_65114; ({ const Value t151252[] = {listed({listed({listed({Value((num(len3_65115) * 0.44)), Value(14.0)}), listed({Value((num(len3_65115) * 0.44)), Value(28.0)})})}), get(P15_65114, NM(190), SITE(91453)), Value(0.7)}; invoke(t151251, NM(210), SITE(91454), t151252, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t151253[] = {P15_65114, len3_65115, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull3_1316, undefined, t151253, uint32_t(5)); });
(void)({ const Value t151254 = P15_65114; ({ const Value t151255[] = {Value(((-num(len3_65115)) * 0.42)), Value(11.0), Value((num(len3_65115) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t151254, NM(488), SITE(91455), t151255, uint32_t(5)); }); });
(void)({ const Value t151256 = P15_65114; ({ const Value t151257[] = {Value(((-num(len3_65115)) * 0.36)), Value(21.0), Value((num(len3_65115) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t151256, NM(488), SITE(91456), t151257, uint32_t(5)); }); });
(void)({ const Value t151258 = P15_65114; ({ const Value t151259[] = {Value(((-num(len3_65115)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len3_65115) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_65107, NM(516), SITE(91457)), made(SHAPE(511), {Value(1.0), Value(0.7)})}; invoke(t151258, NM(495), SITE(91458), t151259, uint32_t(10)); }); });
(void)({ const Value t151260 = P15_65114; ({ const Value t151261[] = {Value(((-num(len3_65115)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t151260, NM(488), SITE(91459), t151261, uint32_t(5)); }); });
(void)({ const Value t151262 = P15_65114; ({ const Value t151263[] = {Value(((-num(len3_65115)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t151262, NM(499), SITE(91460), t151263, uint32_t(8)); }); });
}
}
(void)({ const Value t151264 = P15_65114; ({ const Value t151265[] = {Value((num(len3_65115) * 0.44)), Value(28.0), Value(1.7), G.WHITE3_1030, Value(0.9)}; invoke(t151264, NM(133), SITE(91461), t151265, uint32_t(5)); }); });
(void)({ const Value t151266 = P15_65114; ({ const Value t151267[] = {Value(((-num(len3_65115)) * 0.4)), Value(38.0), Value(1.7), G.WHITE3_1030, Value(0.9)}; invoke(t151266, NM(133), SITE(91462), t151267, uint32_t(5)); }); });
return undefined;
}
// function 45825
Value w10050(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65590 = c.fn->held_()[0];  Value K2_65591 = c[0]; Value i_65592 = c[1]; Value T6_65593 = c[2]; 
if ((!truthy(({ const Value t152198[] = {K2_65591}; call(G.dug_1374, undefined, t152198, uint32_t(1)); })) || less(({ const Value t152199[] = {K2_65591, i_65592}; call(G.inPit_1373, undefined, t152199, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t152200 = G.sights3_1321; const Value t152201 = element(t152200, k_65590); ({ const Value t152202[] = {K2_65591, i_65592, T6_65593}; call(t152201, t152200, t152202, uint32_t(3)); }); });
} else {
if (less(({ const Value t152203[] = {K2_65591, i_65592}; call(G.inPit_1373, undefined, t152203, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t152204 = G.sights3_1321; ({ Arr* t152205 = array(2); t152205->push(K2_65591); spread(t152205, ({ const Value t152206[] = {K2_65591, i_65592, T6_65593, Value((520.0 + (90.0 * num(({ const Value t152207 = T6_65593; ({ const Value t152208[] = {Value(40.0)}; invoke(t152207, NM(61), SITE(92044), t152208, uint32_t(1)); }); })))))}; call(G.move_1371, undefined, t152206, uint32_t(4)); })); const Value t152205r = invoke(t152204, NM(2934), SITE(92045), t152205->a, uint32_t(t152205->n)); keep(t152205); t152205r; }); });
}
}
return undefined;
}
// dim3 48532
Value w10197(const Call& c) { (void)c;     Value c2_66231 = c[0]; Value k_66232 = c[1]; 
return ({ const Value t153731 = c2_66231; ({ const Value t153732[] = {Value(function(w10198, "", 1, {k_66232}, 2))}; invoke(t153731, NM(16), SITE(93006), t153732, uint32_t(1)); }); });
}
// runs 48875
Value w10233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66373 = c[0]; Value b_66374 = c[1]; Value side8_66375 = c[2]; 
Value w_66376 = get(self, NM(4), SITE(93167)); Value cut3_66377 = Value(array()); Value cap5_66378 = Value(function(w10234, "cap5", 2, {side8_66375, self}, 2));
for (Walk t153959(({ const Value t153961 = self; ({ const Value t153962[] = {a2_66373, b_66374, side8_66375}; invoke(t153961, NM(342), SITE(93168), t153962, uint32_t(3)); }); })); t153959.next();) { const Value t153960 = listOf(t153959.now()); Value x02_66381 = element(t153960, 0.0); Value x12_66382 = element(t153960, 1.0);
{ Value x_66383 = x02_66381;
for (; less(x_66383, x12_66382, 0); ) {
{
Value R6_66384 = ({ Value t153966 = get(get(w_66376, NM(104), SITE(93169)), NM(649), SITE(93170)); element(t153966, get(({ const Value t153964 = w_66376; ({ const Value t153965[] = {add(x_66383, Value(10.0))}; invoke(t153964, NM(455), SITE(93171), t153965, uint32_t(1)); }); }), NM(199), SITE(93172))); }); Value e_66385 = (truthy(get(R6_66384, NM(681), SITE(93173))) ? Value(Jmin(num(x12_66382), ((std::floor((num(add(x_66383, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_66382); Value k_66386 = (truthy(get(R6_66384, NM(681), SITE(93175))) ? ({ const Value t153967[] = {get(w_66376, NM(516), SITE(93174)), Value(646.0), Value(std::floor((num(add(x_66383, Value(10.0))) / 2600.0)))}; call(G.hash_268, undefined, t153967, uint32_t(3)); }) : Value(0.0)); Value A3_66387 = x_66383; Value B14_66388 = e_66385; Value l_66389 = ({ const bool t153969 = equal(x_66383, x02_66381); !t153969 ? Value(t153969) : ({ const Value t153968[] = {x_66383, Value((-6.0))}; call(cap5_66378, undefined, t153968, uint32_t(2)); }); }); Value r4_66390 = ({ const bool t153971 = equal(e_66385, x12_66382); !t153971 ? Value(t153971) : ({ const Value t153970[] = {e_66385, Value(6.0)}; call(cap5_66378, undefined, t153970, uint32_t(2)); }); });
(void)({ const Value t153972 = cut3_66377; ({ const Value t153973[] = {made(SHAPE(1602), {A3_66387, B14_66388, Value((less(k_66386, Value(0.4), 0) ? 0.0 : (less(k_66386, Value(0.7), 0) ? 1.0 : (truthy(get(w_66376, NM(654), SITE(93176))) ? 0.0 : 2.0)))), Value(function(w10235, "up", 1, {l_66389, A3_66387, r4_66390, B14_66388}, 2))})}; invoke(t153972, NM(2), SITE(93177), t153973, uint32_t(1)); }); });
(void)(x_66383 = e_66385);
}
} }
}
return cut3_66377;
}
// wait 51915
Value w10488(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_67440 = c[0]; 
return Value((3600.0 * num(({ Value t156027 = get(q2_67440, NM(1674), SITE(94662)); add(t156027, Value(({ double t156026 = ({ Value t156024 = get(q2_67440, NM(529), SITE(94663)); (num(t156024) - num(get(q2_67440, NM(1674), SITE(94664)))); }); (t156026 * (-std::log((1.0 - (0.985 * num(({ const Value t156025 = self; invoke(t156025, NM(1391), SITE(94665), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// function 52251
Value w10532(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_67638 = c.fn->held_()[0]; const Value t_67639 = c.fn->held_()[1];  Value q2_67653 = c[0]; 
if (less(get(q2_67653, NM(126), SITE(95282)), Value(0.0), 1)) {
{
({ const Value t156648 = q2_67653; const Value t156650 = get(t156648, NM(126), SITE(95283)); const double t156651 = (num(t156650) - 1.0); set(t156648, NM(126), Value(t156651), SITE(95284)); t156651; });
(void)({ const Value t156652 = out10_67638; ({ const Value t156653[] = {made(SHAPE(1634), {get(q2_67653, NM(80), SITE(95285)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t156652, NM(2), SITE(95286), t156653, uint32_t(1)); }); });
}
}
if ((((num(t_67639) - num(get(q2_67653, NM(174), SITE(95287)))) < 0.7) && less(t_67639, get(q2_67653, NM(174), SITE(95288)), 3))) {
return Value(true);
}
(void)({ const Value t156654 = get(self, NM(710), SITE(95289)); ({ const Value t156655[] = {get(q2_67653, NM(80), SITE(95290))}; invoke(t156654, NM(2), SITE(95291), t156655, uint32_t(1)); }); });
return Value(false);
}
// fresh 52521
Value w10568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t156878 = null; set(self, NM(1254), t156878, SITE(95474)); t156878; });
(void)({ const Value t156879 = null; set(self, NM(3006), t156879, SITE(95475)); t156879; });
(void)({ const Value t156880 = null; set(self, NM(1850), t156880, SITE(95476)); t156880; });
(void)({ const double t156881 = 0.0; set(self, NM(1415), Value(t156881), SITE(95477)); t156881; });
(void)({ const Value t156882 = construct(global(NM(653), SITE(95478)), nullptr, uint32_t(0)); set(self, NM(2251), t156882, SITE(95479)); t156882; });
return undefined;
}
// function 52685
Value w10582(const Call& c) { (void)c;   const Value s2_67849 = c.fn->held_()[0];  Value o_67850 = c[0]; 
return ({ const Value t157090 = ({ const Value t157088 = ({ const bool t157086 = (less(get(o_67850, NM(370), SITE(95746)), Value(0.0), 1) && !truthy(get(o_67850, NM(757), SITE(95747)))); !t157086 ? Value(t157086) : ({ const Value t157085 = get(o_67850, NM(753), SITE(95748)); truthy(t157085) ? t157085 : Value(less(get(o_67850, NM(81), SITE(95749)), Value(0.3), 1)); }); }); !truthy(t157088) ? t157088 : Value(({ Value t157087 = get(o_67850, NM(103), SITE(95750)); less(t157087, Value((num(s2_67849) - 220.0)), 1); })); }); !truthy(t157090) ? t157090 : Value(({ Value t157089 = get(o_67850, NM(103), SITE(95751)); less(t157089, add(s2_67849, Value(300.0)), 0); })); });
}
// function 53515
Value w10661(const Call& c) { (void)c;   const Value e_68292 = c.fn->held_()[0];  Value x_68302 = c[0]; 
return Value(!equal(x_68302, e_68292));
}
// gas 54929
Value w10763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68958 = c[0]; Value a2_68959 = c[1]; Value gap3_68960 = c[2]; Value A3_68961 = c[3]; Value was_68962 = c[4]; 
(void)(a2_68959 = ({ const Value t160189 = self; ({ const Value t160190[] = {o_68958, a2_68959, gap3_68960, A3_68961, was_68962}; invoke(t160189, NM(3088), SITE(98927), t160190, uint32_t(5)); }); }));
if (!truthy(({ const bool t160191 = less(get(o_68958, NM(3009), SITE(98928)), Value(1.0), 1); t160191 ? Value(t160191) : get(o_68958, NM(3087), SITE(98929)); }))) {
return a2_68959;
}
Value g_68963 = ({ const Value t160192 = self; ({ const Value t160193[] = {o_68958}; invoke(t160192, NM(166), SITE(98930), t160193, uint32_t(1)); }); });
if ((!less(get(o_68958, NM(3009), SITE(98931)), Value(1.0), 1) && less(get(o_68958, NM(296), SITE(98932)), Value(3.0), 0))) {
{
if (less(g_68963, Value(15.0), 1)) {
return ({ const Value t160194 = self; ({ const Value t160195[] = {o_68958, a2_68959, A3_68961, was_68962}; invoke(t160194, NM(910), SITE(98933), t160195, uint32_t(4)); }); });
}
if ((((less(get(o_68958, NM(296), SITE(98934)), Value(0.1), 0) && less(g_68963, Value((equal(was_68962, Value(2.0)) ? Jmin(3.0, num(add(Value(0.5), ({ const Value t160196 = self; ({ const Value t160197[] = {o_68958, get(o_68958, NM(81), SITE(98935))}; invoke(t160196, NM(563), SITE(98936), t160197, uint32_t(2)); }); })))) : 0.3)), 0)) && less(get(A3_68961, NM(158), SITE(98937)), Value(1.2), 1)) && ({ Value t160199 = ({ const Value t160198 = get(o_68958, NM(3085), SITE(98938)); truthy(t160198) ? t160198 : Value(0.0); }); less(t160199, Value((G.BACK2_1830 - 0.1)), 0); }))) {
{
(void)({ const double t160200 = 2.0; set(o_68958, NM(3089), Value(t160200), SITE(98939)); t160200; });
return Value(0.0);
}
}
double b_68964 = ({ Value t160201 = a2_68959; Jmin(num(t160201), (less(g_68963, Value((-0.6)), 1) ? ((Jmin(2.0, (0.7 + Jmax(0.0, num(g_68963)))) - num(get(o_68958, NM(296), SITE(98940)))) * 1.5) : (less(get(o_68958, NM(296), SITE(98941)), Value(0.1), 1) ? (-5.0) : 0.0))); });
return (less(g_68963, Value(1.5), 1) ? ({ const Value t160202 = self; ({ const Value t160203[] = {o_68958, Value(b_68964), A3_68961, was_68962}; invoke(t160202, NM(910), SITE(98942), t160203, uint32_t(4)); }); }) : Value(b_68964));
}
}
return ((less(g_68963, Value(60.0), 0) && ({ double t160209 = ({ double t160208 = (({ Value t160207 = get(o_68958, NM(296), SITE(98945)); (num(t160207) * num(get(o_68958, NM(296), SITE(98946)))); }) / 5.0); (t160208 + (num(get(o_68958, NM(296), SITE(98947))) * 0.3)); }); (t160209 > (num(g_68963) - 0.5)); })) ? Value(({ Value t160206 = a2_68959; Jmin(num(t160206), (-num(({ const Value t160204[] = {Value(((({ Value t160205 = get(o_68958, NM(296), SITE(98943)); (num(t160205) * num(get(o_68958, NM(296), SITE(98944)))); }) / 2.0) / Jmax(0.3, num(g_68963)))), Value(1.0), Value(9.0)}; call(G.clamp4_264, undefined, t160204, uint32_t(3)); })))); })) : a2_68959);
}
// function 57024
Value w10903(const Call& c) { Globals& G = *now_; (void)c;   const Value w_69689 = c.fn->held_()[0];  Value X_69715 = c[0]; 
return Value((({ Value t162645 = ({ const Value t162642[] = {({ const Value t162643 = w_69689; ({ const Value t162644[] = {X_69715}; invoke(t162643, NM(661), SITE(101794), t162644, uint32_t(1)); }); })}; call(G.base_295, undefined, t162642, uint32_t(1)); }); (num(t162645) - G.OURS_289); }) - 2.4));
}
// function 57147
Value w10934(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69742 = num(c.fn->held_()[0]); const Value on14_69768 = c.fn->held_()[1]; const Value w_69740 = c.fn->held_()[2]; const Value near14_69751 = c.fn->held_()[3]; const Value far8_69752 = c.fn->held_()[4]; const Value area6_69748 = c.fn->held_()[5]; const Value free4_69750 = c.fn->held_()[6]; const Value N8_69743 = c.fn->held_()[7]; const bool fresh5_69763 = truthy(c.fn->held_()[8]); const Value D11_69765 = c.fn->held_()[9]; const Value out10_69739 = c.fn->held_()[10];  Value h4_69874 = c[0]; 
double l_69875 = (0.55 + (0.7 * num(({ const Value t162930[] = {Value(0.0)}; call(h4_69874, undefined, t162930, uint32_t(1)); })))); double X_69876 = (S03_69742 + ({ Value t162932 = ({ const Value t162931[] = {Value(1.0)}; call(h4_69874, undefined, t162931, uint32_t(1)); }); (num(t162932) * G.CELL8_1903); }));
if (!truthy(f10930(Value((X_69876 - 3.0)), Value(((X_69876 + l_69875) + 3.0)), free4_69750, N8_69743))) {
return undefined;
}
Value Q6_69877 = ({ const Value t162933 = w_69740; ({ const Value t162934[] = {Value(X_69876)}; invoke(t162933, NM(661), SITE(101923), t162934, uint32_t(1)); }); }); bool all6_69878 = less(get(Q6_69877, NM(740), SITE(101924)), Value(0.5), 0); double n3_69879 = f10916(Value(X_69876), w_69740); double e_69880 = (all6_69878 ? (less(({ const Value t162936[] = {Value(2.0)}; call(h4_69874, undefined, t162936, uint32_t(1)); }), Value(0.3), 0) ? ({ double t162935 = G.LANE_288; (t162935 * (num(get(Q6_69877, NM(126), SITE(101925))) - 0.5)); }) : f10917(Value(X_69876), w_69740)) : ({ double t162937 = G.LANE_288; (t162937 * (num(get(Q6_69877, NM(126), SITE(101926))) - 0.5)); })); double k_69881 = ((num(({ const Value t162938[] = {Value(3.0)}; call(h4_69874, undefined, t162938, uint32_t(1)); })) - 0.5) * 1.4); Value f3_69882 = f10929(({ const Value t162939[] = {Value(4.0)}; call(h4_69874, undefined, t162939, uint32_t(1)); }), fresh5_69763, D11_69765);
(void)({ Value t162940 = listed({listed({Value(X_69876), Value(n3_69879)}), listed({Value((X_69876 + l_69875)), Value(n3_69879)}), listed({Value(((X_69876 + l_69875) + k_69881)), Value(e_69880)}), listed({Value((X_69876 + k_69881)), Value(e_69880)})}); f10913(t162940, f3_69882, made(SHAPE(1697), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out10_69739); });
return undefined;
}
// eat 57449
Value w11002(const Call& c) { Globals& G = *now_; (void)c;     Value t_70194 = c[0]; 
Value u_70195 = ({ const Value t163487[] = {t_70194, Value(3.4), Value(0.5)}; call(G.tog_1943, undefined, t163487, uint32_t(3)); });
return made(SHAPE(1709), {({ const Value t163488[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_70195}; call(G.mid2_1944, undefined, t163488, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t163490 = (0.05 * num(({ const Value t163489[] = {Value((num(t_70194) * 9.0))}; call(G.sin4_1932, undefined, t163489, uint32_t(1)); }))); (t163490 * (1.0 - num(u_70195))); })))});
}
// punch 57563
Value w11055(const Call& c) { Globals& G = *now_; (void)c;     Value t_70268 = c[0]; 
Value u_70269 = ({ const Value t163618[] = {Value(0.0), ({ const Value t163619[] = {Value((num(t_70268) * 7.0))}; call(G.sin4_1932, undefined, t163619, uint32_t(1)); })}; call(G.max4_1935, undefined, t163618, uint32_t(2)); });
return made(SHAPE(1730), {listed({Value((0.24 + (0.3 * num(u_70269)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t163620[] = {Value(0.0), Value((-num(({ const Value t163621[] = {Value((num(t_70268) * 7.0))}; call(G.sin4_1932, undefined, t163621, uint32_t(1)); }))))}; call(G.max4_1935, undefined, t163620, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t163622[] = {Value((num(t_70268) * 7.0))}; call(G.sin4_1932, undefined, t163622, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// binoc 57581
Value w11070(const Call& c) { Globals& G = *now_; (void)c;     Value t_70279 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t163634[] = {Value((num(t_70279) * 0.8))}; call(G.sin4_1932, undefined, t163634, uint32_t(1)); })))))});
}
// function 62410
Value w11239(const Call& c) { (void)c;   const Value B14_70813 = c.fn->held_()[0]; const Value x_70835 = c.fn->held_()[1]; const double w_70829 = num(c.fn->held_()[2]); const Value P15_70815 = c.fn->held_()[3]; const double t_70830 = num(c.fn->held_()[4]); const Value n3_70837 = c.fn->held_()[5];  Value c2_70846 = c[0]; Value e_70847 = c[1]; 
return ({ double t164984 = (num(e_70847) * 0.6); f11238(t164984, ((num(e_70847) * 0.6) + 0.6), 6.05, 7.25, c2_70846, B14_70813, x_70835, w_70829, P15_70815, t_70830, n3_70837); });
}
// wc 66667
Value w11396(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71488 = c[0]; 
return made(SHAPE(288), {get(G.WC_2131, NM(1083), SITE(104680)), get(G.Z_2175, NM(568), SITE(104681))});
}
// group5 69097
Value w11503(const Call& c) { (void)c;     Value S44_71790 = c[0]; Value who3_71791 = c[1]; Value n3_71792 = c[2]; Value t169454 = c[3]; if (t169454.undef()) t169454 = TX(13); Value from4_71793 = t169454; Value t169455 = c[4]; if (t169455.undef()) t169455 = Value(1.0); Value gap3_71794 = t169455; 
return ({ const Value t169456 = global(NM(122), SITE(106183)); ({ const Value t169457[] = {made(SHAPE(6), {n3_71792}), Value(function(w11504, "", 2, {S44_71790, who3_71791, from4_71793, gap3_71794}, 2))}; invoke(t169456, NM(123), SITE(106184), t169457, uint32_t(2)); }); });
}
// outside 70830
Value w11673(const Call& c) { (void)c;     Value K2_72363 = c[0]; Value a2_72364 = c[1]; 
return Value(((equal(get(get(get(K2_72363, NM(515), SITE(107772)), NM(104), SITE(107773)), NM(80), SITE(107774)), TX(191)) && !truthy(get(a2_72364, NM(638), SITE(107775)))) && !truthy(({ Value t171181; t171181 = ({ const Value t171183 = ({ const Value t171182 = get(K2_72363, NM(1093), SITE(107776)); if (t171182.none()) goto L171180; get(t171182, NM(219), SITE(107777)); }); if (t171183.none()) goto L171180; get(t171183, NM(732), SITE(107778)); }); L171180: t171181; }))));
}
// cu 73292
Value w11902(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73387 = c[0]; Value seed2_73388 = c[1]; Value r4_73389 = c[2]; Value p_73390 = c[3]; 
Value l_73391 = Value(array()); Value look7_73392 = call(r4_73389, undefined, nullptr, uint32_t(0)); double n3_73393 = (1.0 + double(i32(({ Value t173172 = call(r4_73389, undefined, nullptr, uint32_t(0)); (num(t173172) * Jmax(2.4, (num(W9_73387) * 0.9))); })) | i32(0.0))); double foot8_73394 = 0.1;
if (truthy(({ Value t173174; t173174 = ({ const Value t173175 = p_73390; if (t173175.none()) goto L173173; get(t173175, NM(57), SITE(109048)); }); L173173: t173174; }))) {
{
double at19_73395 = (num(W9_73387) * 0.05);
while (({ double t173176 = at19_73395; (t173176 < (num(W9_73387) * 0.9)); })) {
{
double z_73396 = (0.16 / (1.0 - (num(call(r4_73389, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_73397 = (z_73396 * num(({ const Value t173177[] = {Value(0.9), Value(1.5)}; call(r4_73389, undefined, t173177, uint32_t(2)); }))); double x_73398 = (at19_73395 + wa_73397);
if (((x_73398 + wa_73397) > (num(W9_73387) * 0.96))) {
break;
}
(void)({ double t173181 = (z_73396 * num(({ const Value t173178[] = {Value(0.55), Value(0.95)}; call(r4_73389, undefined, t173178, uint32_t(2)); }))); Value t173182 = ({ const Value t173179[] = {Value(1.6), Value(2.4)}; call(r4_73389, undefined, t173179, uint32_t(2)); }); f1980(l_73391, r4_73389, Value(x_73398), Value(foot8_73394), Value(t173181), Value(wa_73397), t173182, ({ const Value t173180[] = {Value((-0.2)), Value(0.04)}; call(r4_73389, undefined, t173180, uint32_t(2)); }), undefined); });
(void)({ const Value t173183[] = {l_73391, r4_73389, Value((x_73398 - (wa_73397 * 1.1))), Value((x_73398 + (wa_73397 * 1.1))), Value(foot8_73394), Value((z_73396 * 0.22)), Value(5.0)}; call(G.bank3_2298, undefined, t173183, uint32_t(7)); });
(void)(at19_73395 = ((x_73398 + wa_73397) + (Jpow(num(({ const Value t173184[] = {Value(0.05), Value(1.0)}; call(r4_73389, undefined, t173184, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_73391, made(SHAPE(1825), {Value(3.0), Value(6.0), Value(0.014), Value(foot8_73394), Value(1.1)}), made(SHAPE(1828), {Value(foot8_73394), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_73399 = 0.0;
for (; (i_73399 < n3_73393); (i_73399 = (i_73399 + 1.0))) {
{
double u_73400 = (num(({ double t173187 = i_73399; add(Value(t173187), ({ const Value t173186[] = {Value(0.0), Value(1.0)}; call(r4_73389, undefined, t173186, uint32_t(2)); })); })) / n3_73393); double k_73401 = ((i_73399 == double(i32(n3_73393) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t173188[] = {Value(0.22), Value(0.8)}; call(r4_73389, undefined, t173188, uint32_t(2)); })), 1.3) + 0.1));
{
double at19_73402 = (num(W9_73387) * num(({ const Value t173189[] = {Value(0.18), Value(0.82), ((n3_73393 > 1.0) ? Value(u_73400) : ({ const Value t173190[] = {Value(0.42), Value(0.58)}; call(r4_73389, undefined, t173190, uint32_t(2)); }))}; call(G.mix3_265, undefined, t173189, uint32_t(3)); }))); double t_73403 = (num(({ const Value t173191[] = {Value(0.34), Value(0.62)}; call(r4_73389, undefined, t173191, uint32_t(2)); })) * k_73401); double wa_73404 = (({ double t173194 = ((num(W9_73387) * num(({ const Value t173192[] = {Value(0.2), Value(0.3)}; call(r4_73389, undefined, t173192, uint32_t(2)); }))) / std::sqrt(n3_73393)); Jmin(t173194, num(({ const Value t173193[] = {Value(0.42), Value(0.62)}; call(r4_73389, undefined, t173193, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_73401)));
(void)({ Value t173198 = ({ const Value t173195[] = {W9_73387, Value(at19_73402), Value(wa_73404)}; call(G.within3_2297, undefined, t173195, uint32_t(3)); }); Value t173199 = ({ const Value t173196[] = {Value(1.6), Value(2.4)}; call(r4_73389, undefined, t173196, uint32_t(2)); }); f1980(l_73391, r4_73389, t173198, Value(foot8_73394), Value(t_73403), Value(wa_73404), t173199, ({ const Value t173197[] = {Value((-0.3)), Value(0.05)}; call(r4_73389, undefined, t173197, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t173200[] = {l_73391, r4_73389, Value((num(W9_73387) * num(({ const Value t173201[] = {Value(0.1), Value(0.2)}; call(r4_73389, undefined, t173201, uint32_t(2)); })))), Value((num(W9_73387) * num(({ const Value t173202[] = {Value(0.8), Value(0.9)}; call(r4_73389, undefined, t173202, uint32_t(2)); })))), Value(foot8_73394), ({ const Value t173203[] = {Value(0.12), Value(0.21)}; call(r4_73389, undefined, t173203, uint32_t(2)); }), Value((std::ceil((num(W9_73387) * 7.0)) + 2.0))}; call(G.bank3_2298, undefined, t173200, uint32_t(7)); });
if (less(look7_73392, Value(0.5), 0)) {
{ double i_73405 = 0.0;
for (; (i_73405 < 3.0); (i_73405 = (i_73405 + 1.0))) {
(void)({ const Value t173205 = l_73391; ({ const Value t173206[] = {listed({Value((num(W9_73387) * num(({ const Value t173207[] = {Value(0.06), Value(0.94)}; call(r4_73389, undefined, t173207, uint32_t(2)); })))), add(Value(foot8_73394), ({ const Value t173208[] = {Value(0.02), Value(0.12)}; call(r4_73389, undefined, t173208, uint32_t(2)); })), Value(0.0), ({ const Value t173209[] = {Value(0.02), Value(0.045)}; call(r4_73389, undefined, t173209, uint32_t(2)); })})}; invoke(t173205, NM(2), SITE(109049), t173206, uint32_t(1)); }); });
} }
}
return listed({l_73391, made(SHAPE(1825), {Value(3.0), Value(6.0), Value(0.012), Value(foot8_73394), Value(1.35)}), made(SHAPE(1828), {Value(foot8_73394), Value(0.6), Value((0.6 + (0.5 * num(look7_73392)))), Value(0.5), Value(0.5)})});
}
// function 75301
Value w12010(const Call& c) { (void)c;     Value e_74158 = c[0]; 
return Value(less(element(e_74158, 1.0), Value(0.0), 1));
}
// when 75924
Value w12048(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74389 = c[0]; 
return ({ const Value t175592[] = {get(q2_74389, NM(268), SITE(110811)), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t175592, uint32_t(3)); });
}
// front 77527
Value w12185(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75352 = c[0]; Value A3_75353 = c[1]; 
(void)({ const Value t178053 = self; ({ const Value t178054[] = {K2_75352}; invoke(t178053, NM(256), SITE(112843), t178054, uint32_t(1)); }); });
Value wipe3_75354 = get(get(K2_75352, NM(268), SITE(112844)), NM(180), SITE(112845));
if (truthy(({ const bool t178056 = ({ Value t178055 = get(get(K2_75352, NM(268), SITE(112846)), NM(83), SITE(112847)); !equal(t178055, ({ 0.0; undefined; })); }); !t178056 ? Value(t178056) : (truthy(wipe3_75354) ? get(wipe3_75354, NM(1136), SITE(112848)) : Value((!truthy(get(get(K2_75352, NM(504), SITE(112849)), NM(695), SITE(112850))) && less(get(get(K2_75352, NM(504), SITE(112851)), NM(542), SITE(112852)), Value(0.03), 1)))); }))) {
{
Value g_75376 = ({ const Value t178057 = self; ({ const Value t178058[] = {made(SHAPE(1868), {Value(true), get(get(K2_75352, NM(268), SITE(112853)), NM(83), SITE(112854))})}; invoke(t178057, NM(228), SITE(112855), t178058, uint32_t(1)); }); });
if (truthy(({ Value t178060; t178060 = ({ const Value t178061 = g_75376; if (t178061.none()) goto L178059; get(t178061, NM(4), SITE(112856)); }); L178059: t178060; }))) {
{
const Value t178062 = K2_75352; needObject(t178062); Value c3_75377 = get(t178062, NM(186), SITE(112857)); Value H7_75378 = get(get(self, NM(4), SITE(112858)), NM(42), SITE(112859));
(void)({ const Value t178063 = c3_75377; invoke(t178063, NM(35), SITE(112860), nullptr, uint32_t(0)); });
(void)({ const Value t178064 = c3_75377; ({ const Value t178065[] = {get(A3_75353, NM(1292), SITE(112861)), get(A3_75353, NM(1627), SITE(112862))}; invoke(t178064, NM(187), SITE(112863), t178065, uint32_t(2)); }); });
(void)({ const Value t178066 = c3_75377; ({ const Value t178067[] = {Value((-std::atan((({ Value t178070 = ({ const Value t178068[] = {add(get(K2_75352, NM(1077), SITE(112864)), Value(1.3))}; call(H7_75378, undefined, t178068, uint32_t(1)); }); (num(t178070) - num(({ const Value t178069[] = {Value((num(get(K2_75352, NM(1077), SITE(112865))) - 1.3))}; call(H7_75378, undefined, t178069, uint32_t(1)); }))); }) / 2.6))))}; invoke(t178066, NM(279), SITE(112866), t178067, uint32_t(1)); }); });
(void)({ const Value t178071 = get(self, NM(110), SITE(112867)); ({ const Value t178072[] = {K2_75352, get(g_75376, NM(4), SITE(112868)), get(A3_75353, NM(1077), SITE(112869)), (truthy(wipe3_75354) ? get(wipe3_75354, NM(81), SITE(112870)) : Value((0.5 + (0.5 * std::sin(({ Value t178075 = ({ const Value t178073 = get(self, NM(110), SITE(112871)); ({ const Value t178074[] = {get(K2_75352, NM(504), SITE(112872))}; invoke(t178073, NM(1054), SITE(112873), t178074, uint32_t(1)); }); }); (num(t178075) * G.TAU28_2413); })))))), (truthy(wipe3_75354) ? Value(1.0) : ({ const Value t178076[] = {get(get(K2_75352, NM(504), SITE(112874)), NM(542), SITE(112875)), Value(0.03), Value(0.1)}; call(G.ease_267, undefined, t178076, uint32_t(3)); }))}; invoke(t178071, NM(3238), SITE(112876), t178072, uint32_t(5)); }); });
(void)({ const Value t178077 = c3_75377; invoke(t178077, NM(40), SITE(112877), nullptr, uint32_t(0)); });
}
}
}
}
const Value t178078 = K2_75352; needObject(t178078); Value c2_75355 = get(t178078, NM(186), SITE(112878)); Value box11_75356 = get(t178078, NM(488), SITE(112879)); Value t178079 = get(t178078, NM(4), SITE(112880)); if (t178079.undef()) t178079 = get(box11_75356, NM(4), SITE(112881)); Value w_75357 = t178079; Value right3_75358 = get(t178078, NM(526), SITE(112882)); Value css12_75359 = get(t178078, NM(479), SITE(112883)); Value mixc18_75360 = get(t178078, NM(480), SITE(112884)); Value L5_75361 = get(t178078, NM(207), SITE(112885)); Value here3_75362 = get(t178078, NM(504), SITE(112886)); Value f3_75363 = get(t178078, NM(116), SITE(112887)); Value dz_75364 = get(t178078, NM(517), SITE(112888)); Value time_75365 = get(t178078, NM(507), SITE(112889)); Value WHITE36_75366 = get(t178078, NM(1234), SITE(112890)); Value LAMP11_75367 = get(t178078, NM(1451), SITE(112891)); Value PX_75368 = get(t178078, NM(523), SITE(112892)); Value PY_75369 = get(t178078, NM(524), SITE(112893)); Value world_75370 = get(t178078, NM(515), SITE(112894)); Value bot_75371 = get(t178078, NM(521), SITE(112895)); Value yh_75372 = get(t178078, NM(872), SITE(112896)); Value h4_75373 = get(box11_75356, NM(140), SITE(112897)); Value W_2_75374 = get(box11_75356, NM(4), SITE(112898));
(void)({ w_75357; undefined; });
(void)({ const Value t178080 = self; ({ const Value t178081[] = {K2_75352, A3_75353}; invoke(t178080, NM(3249), SITE(112899), t178081, uint32_t(2)); }); });
Value V5_75375 = get(here3_75362, NM(730), SITE(112900));
if ((less(V5_75375, Value(1500.0), 0) && !truthy(get(here3_75362, NM(695), SITE(112901))))) {
{
Value k_75379 = ({ const Value t178082[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V5_75375)))))}; call(G.clamp4_264, undefined, t178082, uint32_t(1)); }); Value col_75380 = get(L5_75361, NM(506), SITE(112902));
Value g_75381 = ({ const Value t178083 = c2_75355; ({ const Value t178084[] = {get(box11_75356, NM(7), SITE(112903)), Value(0.0), right3_75358, Value(0.0)}; invoke(t178083, NM(301), SITE(112904), t178084, uint32_t(4)); }); });
Value near14_75382 = ({ const Value t178085[] = {Value((({ Value t178086 = get(A3_75353, NM(1292), SITE(112905)); (num(t178086) - num(get(box11_75356, NM(7), SITE(112906)))); }) / num(W_2_75374))), Value(0.1), Value(0.9)}; call(G.clamp4_264, undefined, t178085, uint32_t(3)); });
(void)({ const Value t178087 = g_75381; ({ const Value t178088[] = {Value(0.0), ({ const Value t178089[] = {col_75380, Value((0.62 * num(k_75379)))}; call(css12_75359, undefined, t178089, uint32_t(2)); })}; invoke(t178087, NM(45), SITE(112907), t178088, uint32_t(2)); }); });
(void)({ const Value t178090 = g_75381; ({ const Value t178091[] = {Value(Jmax(0.0, (num(near14_75382) - 0.22))), ({ const Value t178092[] = {col_75380, Value((0.3 * num(k_75379)))}; call(css12_75359, undefined, t178092, uint32_t(2)); })}; invoke(t178090, NM(45), SITE(112908), t178091, uint32_t(2)); }); });
(void)({ const Value t178093 = g_75381; ({ const Value t178094[] = {near14_75382, ({ const Value t178095[] = {col_75380, Value((0.16 * num(k_75379)))}; call(css12_75359, undefined, t178095, uint32_t(2)); })}; invoke(t178093, NM(45), SITE(112909), t178094, uint32_t(2)); }); });
(void)({ const Value t178096 = g_75381; ({ const Value t178097[] = {Value(Jmin(1.0, num(add(near14_75382, Value(0.28))))), ({ const Value t178098[] = {col_75380, Value((0.36 * num(k_75379)))}; call(css12_75359, undefined, t178098, uint32_t(2)); })}; invoke(t178096, NM(45), SITE(112910), t178097, uint32_t(2)); }); });
(void)({ const Value t178099 = g_75381; ({ const Value t178100[] = {Value(1.0), ({ const Value t178101[] = {col_75380, Value((0.74 * num(k_75379)))}; call(css12_75359, undefined, t178101, uint32_t(2)); })}; invoke(t178099, NM(45), SITE(112911), t178100, uint32_t(2)); }); });
(void)({ const Value t178102 = g_75381; set(c2_75355, NM(27), t178102, SITE(112912)); t178102; });
(void)({ const Value t178103 = c2_75355; ({ const Value t178104[] = {get(box11_75356, NM(7), SITE(112913)), get(box11_75356, NM(8), SITE(112914)), W_2_75374, h4_75373}; invoke(t178103, NM(46), SITE(112915), t178104, uint32_t(4)); }); });
if (less(get(here3_75362, NM(915), SITE(112916)), Value(0.05), 1)) {
{
Value y_75383 = ({ const Value t178105 = get(K2_75352, NM(521), SITE(112917)); !t178105.none() ? t178105 : add(get(box11_75356, NM(8), SITE(112918)), h4_75373); }); Value y02_75384 = ({ const Value t178106[] = {get(here3_75362, NM(42), SITE(112919)), Value(27.5)}; call(PY_75369, undefined, t178106, uint32_t(2)); });
(void)({ const Value t178110 = ({ const Value t178107[] = {({ const Value t178108 = L5_75361; ({ const Value t178109[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t178108, NM(193), SITE(112920), t178109, uint32_t(1)); }); }), Value((0.34 * num(get(here3_75362, NM(915), SITE(112921)))))}; call(css12_75359, undefined, t178107, uint32_t(2)); }); set(c2_75355, NM(27), t178110, SITE(112922)); t178110; });
(void)({ const Value t178111 = c2_75355; ({ const Value t178112[] = {get(box11_75356, NM(7), SITE(112923)), y02_75384, W_2_75374, Value(Jmax(0.0, (num(add(get(box11_75356, NM(8), SITE(112924)), h4_75373)) - num(y02_75384))))}; invoke(t178111, NM(46), SITE(112925), t178112, uint32_t(4)); }); });
(void)({ y_75383; undefined; });
}
}
if ((less(get(here3_75362, NM(1255), SITE(112926)), Value(0.2), 1) || less(get(here3_75362, NM(564), SITE(112927)), Value(0.1), 1))) {
{
Value lump2_75385 = (less(get(here3_75362, NM(564), SITE(112930)), Value(0.1), 1) ? get(here3_75362, NM(564), SITE(112928)) : ({ const Value t178113[] = {get(here3_75362, NM(1255), SITE(112929)), Value(0.2), Value(0.8)}; call(G.ease_267, undefined, t178113, uint32_t(3)); })); Value col2_75386 = ({ const Value t178114[] = {get(L5_75361, NM(506), SITE(112931)), (less(get(here3_75362, NM(564), SITE(112933)), Value(0.1), 1) ? get(L5_75361, NM(13), SITE(112932)) : WHITE36_75366), Value((less(get(here3_75362, NM(564), SITE(112935)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L5_75361, NM(502), SITE(112934))))))}; call(mixc18_75360, undefined, t178114, uint32_t(3)); });
{ double i_75387 = 0.0;
for (; (i_75387 < 7.0); (i_75387 = (i_75387 + 1.0))) {
{
double G23_75388 = (80.0 + (50.0 * num(({ const Value t178116[] = {Value(26.0), Value(i_75387)}; call(G.hash_268, undefined, t178116, uint32_t(2)); })))); const Value t178121 = listOf(({ const Value t178117[] = {({ const Value t178118[] = {Value(22.0), Value(i_75387)}; call(G.hash_268, undefined, t178118, uint32_t(2)); }), Value(G23_75388), Value(({ Value t178120 = ({ Value t178119 = get(self, NM(103), SITE(112936)); add(t178119, Value((num(get(self, NM(1308), SITE(112937))) * 0.6))); }); (num(t178120) - (num(time_75365) * 0.4)); }))}; call(G.pass_2410, undefined, t178117, uint32_t(3)); })); Value d_75389 = element(t178121, 0.0); Value j_75390 = element(t178121, 1.0); double X_75391 = ((num(d_75389) - (G23_75388 / 2.0)) + 12.0); double z_75392 = (15.0 + (26.0 * num(({ const Value t178122[] = {Value(21.0), Value(i_75387), j_75390}; call(G.hash_268, undefined, t178122, uint32_t(3)); })))); double m3_75393 = (num(f3_75363) / num(add(Value(z_75392), dz_75364))); Value x_75394 = add(get(A3_75353, NM(1292), SITE(112938)), Value((X_75391 * m3_75393))); Value y_75395 = ({ const Value t178123[] = {({ Value t178125 = add(get(here3_75362, NM(42), SITE(112939)), Value(1.2)); add(t178125, Value((2.6 * num(({ const Value t178124[] = {Value(23.0), Value(i_75387), j_75390}; call(G.hash_268, undefined, t178124, uint32_t(3)); }))))); }), Value(z_75392)}; call(PY_75369, undefined, t178123, uint32_t(2)); });
(void)({ double t178128 = ((12.0 + (18.0 * num(({ const Value t178126[] = {Value(24.0), Value(i_75387), j_75390}; call(G.hash_268, undefined, t178126, uint32_t(3)); })))) * m3_75393); double t178129 = ((1.4 + (2.6 * num(({ const Value t178127[] = {Value(25.0), Value(i_75387), j_75390}; call(G.hash_268, undefined, t178127, uint32_t(3)); })))) * m3_75393); f2046(c2_75355, x_75394, y_75395, Value(t178128), Value(t178129), col2_75386, Value((0.3 * num(lump2_75385)))); });
}
} }
}
}
if (truthy(({ const Value t178130 = get(A3_75353, NM(197), SITE(112940)); !truthy(t178130) ? t178130 : Value(!truthy(get(K2_75352, NM(1599), SITE(112941)))); }))) {
{
Value x_75396 = ({ Value t178132 = get(A3_75353, NM(1292), SITE(112942)); add(t178132, Value(({ double t178131 = (num(get(A3_75353, NM(85), SITE(112943))) * 0.48); (t178131 * num(get(A3_75353, NM(1077), SITE(112944)))); }))); }); double y_75397 = ({ Value t178133 = get(A3_75353, NM(1627), SITE(112945)); (num(t178133) - (0.7 * num(get(A3_75353, NM(1077), SITE(112946))))); });
(void)({ Value t178135 = add(x_75396, Value((1.2 * num(get(A3_75353, NM(1077), SITE(112947)))))); double t178136 = (3.4 * num(get(A3_75353, NM(1077), SITE(112948)))); double t178137 = (1.8 * num(get(A3_75353, NM(1077), SITE(112949)))); f2046(c2_75355, t178135, Value(y_75397), Value(t178136), Value(t178137), LAMP11_75367, Value(({ double t178134 = (0.5 * num(k_75379)); (t178134 * (0.35 + (0.65 * num(get(L5_75361, NM(65), SITE(112950)))))); }))); });
for (Walk t178138(get(A3_75353, NM(1195), SITE(112951))); t178138.next();) { Value o_75398 = t178138.now();
if ((less(get(o_75398, NM(370), SITE(112952)), Value(0.0), 0) && !truthy(get(o_75398, NM(442), SITE(112953))))) {
{
Value z_75399 = ({ const Value t178139 = A3_75353; ({ const Value t178140[] = {o_75398}; invoke(t178139, NM(1525), SITE(112954), t178140, uint32_t(1)); }); }); double m3_75400 = (num(f3_75363) / num(add(z_75399, dz_75364)));
(void)({ Value t178147 = ({ const Value t178141[] = {Value(({ Value t178142 = get(o_75398, NM(103), SITE(112955)); (num(t178142) - (num(get(o_75398, NM(85), SITE(112956))) * 0.5)); })), z_75399}; call(PX_75368, undefined, t178141, uint32_t(2)); }); Value t178148 = ({ const Value t178143[] = {add(({ const Value t178144 = world_75370; ({ const Value t178145[] = {get(o_75398, NM(103), SITE(112957))}; invoke(t178144, NM(42), SITE(112958), t178145, uint32_t(1)); }); }), Value(0.7)), z_75399}; call(PY_75369, undefined, t178143, uint32_t(2)); }); f2046(c2_75355, t178147, t178148, Value((3.2 * m3_75400)), Value((2.0 * m3_75400)), LAMP11_75367, Value(({ double t178146 = (0.55 * num(k_75379)); (t178146 * (0.35 + (0.65 * num(get(L5_75361, NM(65), SITE(112959)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_75362, NM(695), SITE(112960)))) {
{
if (less(get(here3_75362, NM(542), SITE(112961)), Value(0.015), 1)) {
(void)({ const Value t178149 = self; ({ const Value t178150[] = {K2_75352, A3_75353}; invoke(t178149, NM(1983), SITE(112962), t178150, uint32_t(2)); }); });
}
if (less(get(here3_75362, NM(1376), SITE(112963)), Value(0.03), 1)) {
(void)({ const Value t178151 = self; ({ const Value t178152[] = {K2_75352, A3_75353}; invoke(t178151, NM(2953), SITE(112964), t178152, uint32_t(2)); }); });
}
if (less(get(here3_75362, NM(564), SITE(112965)), Value(0.06), 1)) {
(void)({ const Value t178153 = self; ({ const Value t178154[] = {K2_75352}; invoke(t178153, NM(3250), SITE(112966), t178154, uint32_t(1)); }); });
}
(void)({ const Value t178155 = self; ({ const Value t178156[] = {K2_75352, A3_75353}; invoke(t178155, NM(3251), SITE(112967), t178156, uint32_t(2)); }); });
}
}
return undefined;
}
// function 79036
Value w12355(const Call& c) { Globals& G = *now_; (void)c;     Value p3_76250 = c[0]; 
(void)({ const Value t179954 = p3_76250; ({ const Value t179955[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1843), Value(0.04)}; invoke(t179954, NM(117), SITE(114077), t179955, uint32_t(3)); }); });
(void)({ const Value t179956 = p3_76250; ({ const Value t179957[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4474), G.INK5_2494, Value(0.01)}; invoke(t179956, NM(61), SITE(114078), t179957, uint32_t(7)); }); });
(void)({ const Value t179958 = p3_76250; ({ const Value t179959[] = {TX(12322), Value(0.0), Value(0.9), Value(0.17), TX(1835)}; invoke(t179958, NM(174), SITE(114079), t179959, uint32_t(5)); }); });
(void)({ const Value t179960 = p3_76250; ({ const Value t179961[] = {TX(12323), Value(0.0), Value(0.7), Value(0.12), TX(1843)}; invoke(t179960, NM(174), SITE(114080), t179961, uint32_t(5)); }); });
return undefined;
}
// cloud 79921
Value w12413(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76568 = c[0]; 
const Value t180605 = K2_76568; needObject(t180605); Value L5_76569 = get(t180605, NM(207), SITE(114458)); Value mixc18_76570 = get(t180605, NM(480), SITE(114459)); Value world_76571 = get(t180605, NM(515), SITE(114460)); Value S44_76572 = get(world_76571, NM(1903), SITE(114461)); Value t_76573 = get(S44_76572, NM(168), SITE(114462)); bool salt_76574 = equal(get(S44_76572, NM(724), SITE(114463)), TX(2607)); Value c2_76575 = ({ const Value t180606[] = {({ const Value t180607 = L5_76569; ({ const Value t180608[] = {(salt_76574 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t180609 = t_76573; ({ const Value t180610[] = {Value(function(w12414, "", 2, {}, 2))}; invoke(t180609, NM(16), SITE(114464), t180610, uint32_t(1)); }); }))}; invoke(t180607, NM(193), SITE(114465), t180608, uint32_t(1)); }); }), get(L5_76569, NM(506), SITE(114466)), Value((salt_76574 ? 0.06 : 0.08))}; call(mixc18_76570, undefined, t180606, uint32_t(3)); });
return ({ const Value t180611[] = {c2_76575, ({ const Value t180612 = t_76573; ({ const Value t180613[] = {Value(function(w12415, "", 1, {}, 2))}; invoke(t180612, NM(16), SITE(114467), t180613, uint32_t(1)); }); }), Value((0.8 * num(get(L5_76569, NM(65), SITE(114468)))))}; call(mixc18_76570, undefined, t180611, uint32_t(3)); });
}
// function 82146
Value w12554(const Call& c) { (void)c;   Box* l_77357 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_77359 = c[0]; Value z_77360 = c[1]; 
return ({ const Value t182118 = get(get(l_77357->v, NM(843), SITE(115416)), NM(1454), SITE(115417)); ({ const Value t182119[] = {g_77359, z_77360}; invoke(t182118, NM(1533), SITE(115418), t182119, uint32_t(2)); }); });
}
// wake3 87169
Value w12569(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77425 = c[0]; Value P15_77426 = c[1]; Value a2_77427 = c[2]; Value len3_77428 = c[3]; 
return ({ const Value t182248 = P15_77426; ({ const Value t182249[] = {listed({listed({listed({a2_77427, Value(0.1)}), listed({Value((num(a2_77427) - num(len3_77428))), Value((-0.2))})}), listed({listed({Value((num(a2_77427) - (num(len3_77428) * 0.1))), Value((-0.35))}), listed({Value((num(a2_77427) - (num(len3_77428) * 0.8))), Value((-0.6))})})}), ({ const Value t182250 = K2_77425; ({ const Value t182251[] = {({ const Value t182252 = K2_77425; ({ const Value t182253[] = {get(get(K2_77425, NM(207), SITE(115496)), NM(49), SITE(115497)), G.WHITE3_1030, Value((0.5 * num(get(get(K2_77425, NM(207), SITE(115498)), NM(502), SITE(115499)))))}; invoke(t182252, NM(480), SITE(115500), t182253, uint32_t(3)); }); }), Value(0.4)}; invoke(t182250, NM(479), SITE(115501), t182251, uint32_t(2)); }); }), Value(0.9)}; invoke(t182248, NM(210), SITE(115502), t182249, uint32_t(3)); }); });
}
// cliffabbey 87923
Value w12625(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77931 = c[0]; Value i_77932 = c[1]; Value T6_77933 = c[2]; 
Value g_77934 = ({ const Value t183652 = K2_77931; ({ const Value t183653[] = {Value(0.55), get(T6_77933, NM(302), SITE(116337))}; invoke(t183652, NM(34), SITE(116338), t183653, uint32_t(2)); }); }); Value P15_77935 = f419(K2_77931, T6_77933, made(SHAPE(1560), {g_77934, Value((less(({ const Value t183654 = T6_77933; ({ const Value t183655[] = {Value(1.0)}; invoke(t183654, NM(61), SITE(116339), t183655, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_77936 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_77939 = 0.0;
for (; (e_77939 <= 30.0); (e_77939 = (e_77939 + 1.0))) {
{
double u_77940 = (e_77939 / 30.0);
(void)({ const Value t183657 = l_77936; ({ const Value t183658[] = {listed({Value((((-140.0) + (280.0 * u_77940)) + (5.0 * (num(({ const Value t183659[] = {get(i_77932, NM(516), SITE(116340)), Value(e_77939), Value(5.0)}; call(G.hash_268, undefined, t183659, uint32_t(3)); })) - 0.5)))), Value(({ double t183662 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_77940))))) + (30.0 * num(({ const Value t183660[] = {get(i_77932, NM(516), SITE(116341)), Value(4.0), Value((u_77940 * 6.0))}; call(G.noise_269, undefined, t183660, uint32_t(3)); })))); (t183662 + (13.0 * (num(({ const Value t183661[] = {get(i_77932, NM(516), SITE(116342)), Value(e_77939)}; call(G.hash_268, undefined, t183661, uint32_t(2)); })) - 0.5))); }))})}; invoke(t183657, NM(2), SITE(116343), t183658, uint32_t(1)); }); });
}
} }
(void)({ const Value t183663 = l_77936; ({ const Value t183664[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t183663, NM(2), SITE(116344), t183664, uint32_t(1)); }); });
(void)({ const Value t183665 = P15_77935; ({ const Value t183666[] = {l_77936, ({ const Value t183667 = K2_77931; ({ const Value t183668[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t183667, NM(512), SITE(116345), t183668, uint32_t(2)); }); })}; invoke(t183665, NM(487), SITE(116346), t183666, uint32_t(2)); }); });
if (less(get(K2_77931, NM(559), SITE(116347)), Value(0.3), 1)) {
(void)({ const Value t183669[] = {K2_77931, P15_77935, ({ const Value t183670 = l_77936; ({ const Value t183671[] = {Value(2.0), Value((-2.0))}; invoke(t183670, NM(74), SITE(116348), t183671, uint32_t(2)); }); }), Value(function(w12626, "", 1, {i_77932, K2_77931}, 2))}; call(G.cap_1296, undefined, t183669, uint32_t(4)); });
}
Value v_77937 = Value(array());
{ double e_77942 = 0.0;
for (; (e_77942 < 16.0); (e_77942 = (e_77942 + 1.0))) {
{
double a2_77943 = ({ double t183674 = ((-110.0) + (e_77942 * 15.0)); (t183674 + (8.0 * num(({ const Value t183673[] = {get(i_77932, NM(516), SITE(116349)), Value(e_77942), Value(6.0)}; call(G.hash_268, undefined, t183673, uint32_t(3)); })))); }); double j_77944 = (Jround((((a2_77943 + 140.0) / 280.0) * 30.0)) + 1.0); double b_77945 = ({ double t183676 = (num(element(element(l_77936, j_77944), 1.0)) - 8.0); Jmin(t183676, (66.0 + (80.0 * num(({ const Value t183675[] = {get(i_77932, NM(516), SITE(116350)), Value(e_77942), Value(2.0)}; call(G.hash_268, undefined, t183675, uint32_t(3)); }))))); }); double d_77946 = (14.0 + (18.0 * num(({ const Value t183677[] = {get(i_77932, NM(516), SITE(116351)), Value(e_77942), Value(7.0)}; call(G.hash_268, undefined, t183677, uint32_t(3)); }))));
if ((((a2_77943 < (-58.0)) || (a2_77943 > 60.0)) || ((b_77945 - d_77946) > 78.0))) {
(void)({ const Value t183678 = v_77937; ({ const Value t183679[] = {listed({listed({Value(a2_77943), Value(b_77945)}), listed({Value((a2_77943 + 1.5)), Value((b_77945 - (d_77946 * 0.5)))}), listed({Value(((a2_77943 + (6.0 * num(({ const Value t183680[] = {get(i_77932, NM(516), SITE(116352)), Value(e_77942), Value(8.0)}; call(G.hash_268, undefined, t183680, uint32_t(3)); })))) - 1.0)), Value((b_77945 - d_77946))})})}; invoke(t183678, NM(2), SITE(116353), t183679, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t183681 = P15_77935; ({ const Value t183682[] = {v_77937, ({ const Value t183683 = K2_77931; ({ const Value t183684[] = {G.BLACK3_1032, Value(0.28)}; invoke(t183683, NM(479), SITE(116354), t183684, uint32_t(2)); }); }), Value(0.8)}; invoke(t183681, NM(210), SITE(116355), t183682, uint32_t(3)); }); });
Value w_77938 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t183685 = P15_77935; ({ const Value t183686[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_77938}; invoke(t183685, NM(488), SITE(116356), t183686, uint32_t(5)); }); });
(void)({ const Value t183687 = P15_77935; ({ const Value t183688[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_77932, NM(516), SITE(116357))}; invoke(t183687, NM(495), SITE(116358), t183688, uint32_t(9)); }); });
(void)({ const Value t183689 = P15_77935; ({ const Value t183690[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t183691 = P15_77935; ({ const Value t183692[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t183691, NM(491), SITE(116359), t183692, uint32_t(1)); }); })}; invoke(t183689, NM(487), SITE(116360), t183690, uint32_t(2)); }); });
(void)({ const Value t183693[] = {P15_77935, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_77932, NM(516), SITE(116361)), Value(1.0), w_77938}; call(G.bell3_2730, undefined, t183693, uint32_t(8)); });
(void)({ const Value t183694 = P15_77935; ({ const Value t183695[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t183694, NM(487), SITE(116362), t183695, uint32_t(2)); }); });
(void)({ const Value t183696 = P15_77935; ({ const Value t183697[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t183696, NM(210), SITE(116363), t183697, uint32_t(3)); }); });
(void)({ const Value t183698 = P15_77935; ({ const Value t183699[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t183698, NM(493), SITE(116364), t183699, uint32_t(3)); }); });
{ double e_77947 = 0.0;
for (; (e_77947 < 14.0); (e_77947 = (e_77947 + 1.0))) {
(void)({ const Value t183701 = P15_77935; ({ const Value t183702[] = {Value(((-136.0) + (e_77947 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t183703 = T6_77933; ({ const Value t183704[] = {Value(8.0), Value(e_77947)}; invoke(t183703, NM(61), SITE(116365), t183704, uint32_t(2)); }); }))))), TX(499), Value(e_77947)}; invoke(t183701, NM(500), SITE(116366), t183702, uint32_t(5)); }); });
} }
return undefined;
}
// shape6 88018
Value w12640(const Call& c) { Globals& G = *now_; (void)c;     Value X_77996 = c[0]; Value z_77997 = c[1]; Value base11_77998 = c[2]; Value k_77999 = c[3]; Value sd_78000 = c[4]; 
Value n3_78001 = ({ const Value t183822[] = {sd_78000, add(Value(1460.0), k_77999), Value((num(X_77996) / ((num(z_77997) * 0.4) + 160.0)))}; call(G.noise_269, undefined, t183822, uint32_t(3)); }); Value g_78002 = ({ const Value t183823[] = {sd_78000, add(Value(1461.0), k_77999), Value((num(X_77996) / ((num(z_77997) * 0.1) + 40.0)))}; call(G.noise_269, undefined, t183823, uint32_t(3)); }); double off3_78003 = Jmax(0.0, (num(z_77997) - 62.0)); double a2_78004 = ((0.185 * Jmin(off3_78003, 170.0)) + ((1.4 * num(n3_78001)) * Jmin(1.0, (off3_78003 / 60.0)))); double b_78005 = ({ double t183825 = ({ double t183824 = Jmax(0.0, (num(z_77997) - 250.0)); (t183824 * (0.15 + (0.09 * num(n3_78001)))); }); (t183825 + ((0.02 * Jmin(num(z_77997), 900.0)) * num(g_78002))); });
return (less(z_77997, Value(62.0), 0) ? base11_77998 : ({ Value t183826 = add(base11_77998, Value(a2_78004)); add(t183826, Value(Jmin(b_78005, (90.0 + (40.0 * num(n3_78001)))))); }));
}
// r 88080
Value w12656(const Call& c) { Globals& G = *now_; (void)c;   const Value i_78052 = c.fn->held_()[0]; const Value e_78078 = c.fn->held_()[1];  Value n3_78084 = c[0]; 
return ({ const Value t184006[] = {get(i_78052, NM(516), SITE(116567)), e_78078, n3_78084}; call(G.hash_268, undefined, t184006, uint32_t(3)); });
}
// species 88905
Value w12754(const Call& c) { (void)c;     Value r4_78490 = c[0]; 
return (less(r4_78490, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : (less(r4_78490, Value(0.8), 0) ? listed({TX(1982), Value(12.0), Value(22.0)}) : listed({TX(24), Value(1.2), Value(3.0)})));
}
// snowy3 89056
Value w12769(const Call& c) { (void)c;     Value K2_78507 = c[0]; 
return Value(less(get(K2_78507, NM(559), SITE(117138)), Value(0.4), 1));
}
// set4 90061
Value w12872(const Call& c) { (void)c;     Value n3_78979 = c[0]; Value f3_78980 = c[1]; 
return ({ const Value t185932 = global(NM(122), SITE(117763)); ({ const Value t185933[] = {made(SHAPE(6), {n3_78979}), Value(function(w12873, "", 2, {f3_78980}, 2))}; invoke(t185932, NM(123), SITE(117764), t185933, uint32_t(2)); }); });
}
// lyingDog 91239
Value w12965(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79532 = c[0]; Value P15_79533 = c[1]; Value a2_79534 = c[2]; Value seed2_79535 = c[3]; 
Value col_79536 = ({ const Value t187590 = K2_79532; ({ const Value t187591[] = {({ const Value t187592 = K2_79532; ({ const Value t187593[] = {({ const Value t187594 = get(K2_79532, NM(207), SITE(118743)); ({ const Value t187595[] = {({ Value t187596 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t187596, Jmod(num(seed2_79535), 3.0)); })}; invoke(t187594, NM(193), SITE(118744), t187595, uint32_t(1)); }); }), get(get(K2_79532, NM(207), SITE(118745)), NM(104), SITE(118746)), Value(0.15)}; invoke(t187592, NM(480), SITE(118747), t187593, uint32_t(3)); }); })}; invoke(t187590, NM(479), SITE(118748), t187591, uint32_t(1)); }); }); double b_79537 = (0.01 * std::sin(num(add(Value((num(get(K2_79532, NM(507), SITE(118749))) * 2.1)), seed2_79535)))); double up6_79538 = ((std::sin(num(add(Value((num(get(K2_79532, NM(507), SITE(118750))) * 0.23)), seed2_79535))) > 0.72) ? 0.14 : 0.0); double tail4_79539 = (truthy(up6_79538) ? (0.05 * std::sin((num(get(K2_79532, NM(507), SITE(118751))) * 14.0))) : 0.0);
(void)({ const Value t187597 = P15_79533; ({ const Value t187598[] = {listed({listed({listed({Value((num(a2_79534) - 0.4)), Value(0.09)}), listed({Value((num(a2_79534) - 0.62)), Value((0.05 + tail4_79539))}), listed({Value((num(a2_79534) - 0.72)), Value((0.1 + tail4_79539))})})}), col_79536, Value(Jmax(1.2, (0.05 * num(get(P15_79533, NM(302), SITE(118752))))))}; invoke(t187597, NM(210), SITE(118753), t187598, uint32_t(3)); }); });
(void)({ const Value t187599 = P15_79533; ({ const Value t187600[] = {listed({listed({Value((num(a2_79534) - 0.44)), Value(0.01)}), listed({Value((num(a2_79534) - 0.48)), Value(0.12)}), listed({Value((num(a2_79534) - 0.4)), Value(0.22)}), listed({Value((num(a2_79534) - 0.26)), Value((0.265 + b_79537))}), listed({Value((num(a2_79534) - 0.05)), Value((0.24 + b_79537))}), listed({add(a2_79534, Value(0.14)), Value((0.25 + b_79537))}), listed({add(a2_79534, Value(0.24)), Value(0.22)}), listed({add(a2_79534, Value(0.28)), Value(0.1)}), listed({add(a2_79534, Value(0.5)), Value(0.06)}), listed({add(a2_79534, Value(0.5)), Value(0.01)})}), col_79536}; invoke(t187599, NM(487), SITE(118754), t187600, uint32_t(2)); }); });
(void)({ const Value t187601 = P15_79533; ({ const Value t187602[] = {listed({listed({listed({Value((num(a2_79534) - 0.1)), Value(0.02)}), listed({Value((num(a2_79534) - 0.2)), Value(0.11)}), listed({Value((num(a2_79534) - 0.36)), Value(0.1)})})}), ({ const Value t187603 = K2_79532; ({ const Value t187604[] = {G.BLACK9_2844, Value(0.3)}; invoke(t187603, NM(479), SITE(118755), t187604, uint32_t(2)); }); }), Value(0.9)}; invoke(t187601, NM(210), SITE(118756), t187602, uint32_t(3)); }); });
{
double h4_79540 = (up6_79538 * 0.9);
(void)({ const Value t187605 = P15_79533; ({ const Value t187606[] = {listed({listed({add(a2_79534, Value(0.14)), Value(0.2)}), listed({add(a2_79534, Value(0.17)), Value((0.3 + h4_79540))}), listed({add(a2_79534, Value(0.25)), Value((0.36 + h4_79540))}), listed({add(a2_79534, Value(0.35)), Value((0.35 + h4_79540))}), listed({add(a2_79534, Value(0.41)), Value((0.27 + h4_79540))}), listed({add(a2_79534, Value(0.55)), Value((0.24 + h4_79540))}), listed({add(a2_79534, Value(0.57)), Value((0.18 + h4_79540))}), listed({add(a2_79534, Value(0.52)), Value((0.14 + h4_79540))}), listed({add(a2_79534, Value(0.34)), Value((0.12 + h4_79540))}), listed({add(a2_79534, Value(0.24)), Value(0.1)})}), col_79536}; invoke(t187605, NM(487), SITE(118757), t187606, uint32_t(2)); }); });
(void)({ const Value t187607 = P15_79533; ({ const Value t187608[] = {listed({listed({add(a2_79534, Value(0.22)), Value((0.34 + h4_79540))}), listed({add(a2_79534, Value(0.16)), Value((0.2 + h4_79540))}), listed({add(a2_79534, Value(0.22)), Value((0.15 + h4_79540))}), listed({add(a2_79534, Value(0.28)), Value((0.3 + h4_79540))})}), ({ const Value t187609 = K2_79532; ({ const Value t187610[] = {({ const Value t187611 = K2_79532; ({ const Value t187612[] = {({ const Value t187613 = get(K2_79532, NM(207), SITE(118758)); ({ const Value t187614[] = {({ Value t187615 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t187615, Jmod(num(seed2_79535), 3.0)); })}; invoke(t187613, NM(193), SITE(118759), t187614, uint32_t(1)); }); }), get(get(K2_79532, NM(207), SITE(118760)), NM(104), SITE(118761)), Value(0.15)}; invoke(t187611, NM(480), SITE(118762), t187612, uint32_t(3)); }); })}; invoke(t187609, NM(479), SITE(118763), t187610, uint32_t(1)); }); }), Value(false)}; invoke(t187607, NM(487), SITE(118764), t187608, uint32_t(3)); }); });
(void)({ const Value t187616 = P15_79533; ({ const Value t187617[] = {add(a2_79534, Value(0.56)), Value((0.22 + h4_79540)), Value(0.022), ({ const Value t187618 = K2_79532; ({ const Value t187619[] = {G.BLACK9_2844, Value(0.8)}; invoke(t187618, NM(479), SITE(118765), t187619, uint32_t(2)); }); })}; invoke(t187616, NM(349), SITE(118766), t187617, uint32_t(4)); }); });
(void)({ const Value t187620 = P15_79533; ({ const Value t187621[] = {listed({listed({listed({add(a2_79534, Value(0.37)), Value((0.27 + h4_79540))}), listed({add(a2_79534, Value(0.41)), Value((0.265 + h4_79540))})})}), ({ const Value t187622 = K2_79532; ({ const Value t187623[] = {G.BLACK9_2844, Value(0.6)}; invoke(t187622, NM(479), SITE(118767), t187623, uint32_t(2)); }); }), Value(0.9)}; invoke(t187620, NM(210), SITE(118768), t187621, uint32_t(3)); }); });
}
return undefined;
}
// dogs 91349
Value w12984(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79626 = c[0]; Value q2_79627 = c[1]; Value T6_79628 = c[2]; 
Value P15_79629 = ({ const Value t187826[] = {K2_79626, q2_79627, T6_79628}; call(G.straight2_2888, undefined, t187826, uint32_t(3)); });
Value lies3_79630 = (less(({ const Value t187830 = T6_79628; ({ const Value t187831[] = {Value(1.0)}; invoke(t187830, NM(61), SITE(118923), t187831, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t187827[] = {K2_79626, ({ const Value t187828 = T6_79628; ({ const Value t187829[] = {Value(5.0)}; invoke(t187828, NM(61), SITE(118922), t187829, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__2883, undefined, t187827, uint32_t(4)); }));
(void)({ const Value t187832[] = {K2_79626, lies3_79630, Value(function(w12985, "", 0, {K2_79626, P15_79629, q2_79627, T6_79628}, 2))}; call(G.shown_2884, undefined, t187832, uint32_t(3)); });
if (less(lies3_79630, Value(0.985), 0)) {
{
double u_79631 = Jmod(num(({ double t187835 = (num(get(K2_79626, NM(507), SITE(118924))) / 30.0); add(Value(t187835), ({ const Value t187833 = T6_79628; ({ const Value t187834[] = {Value(3.0)}; invoke(t187833, NM(61), SITE(118925), t187834, uint32_t(1)); }); })); })), 2.0); double go4_79632 = (((u_79631 < 1.0) ? u_79631 : (2.0 - u_79631)) * 34.0); double dir_79633 = ((u_79631 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t187836[] = {K2_79626, Value((1.0 - num(lies3_79630))), Value(function(w12986, "", 0, {K2_79626, q2_79627, Value(go4_79632), Value(dir_79633)}, 2))}; call(G.shown_2884, undefined, t187836, uint32_t(3)); });
}
}
return undefined;
}
// ponderosa 91920
Value w13054(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188641[] = {Value(6.0), G.jeffrey_2923}; call(G.set5_2918, undefined, t188641, uint32_t(2)); });
}
// species 92912
Value w13114(const Call& c) { (void)c;     Value r4_80169 = c[0]; 
return (less(r4_80169, Value(0.7), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_80169, Value(0.84), 0) ? listed({TX(12812), Value(2.4), Value(4.4)}) : listed({TX(504), Value(0.6), Value(2.6)})));
}
// function 92915
Value w13115(const Call& c) { Globals& G = *now_; (void)c;     Value e_80170 = c[0]; 
return ({ const Value t188944 = ({ const Value t188943[] = {e_80170}; call(G.warm8_2964, undefined, t188943, uint32_t(1)); }); !truthy(t188944) ? t188944 : Value(less(get(get(e_80170, NM(504), SITE(119609)), NM(608), SITE(119610)), Value(22.0), 1)); });
}
// species 93118
Value w13122(const Call& c) { (void)c;     Value r4_80179 = c[0]; 
return (less(r4_80179, Value(0.7), 0) ? listed({TX(26), Value(0.3), Value(0.8)}) : listed({TX(504), Value(0.5), Value(1.6)}));
}
// R6 93837
Value w13167(const Call& c) { (void)c;   const Value a2_80375 = c.fn->held_()[0]; const Value up6_80378 = c.fn->held_()[1]; const Value k_80377 = c.fn->held_()[2]; const Value b_80376 = c.fn->held_()[3];  Value x_80381 = c[0]; Value y_80382 = c[1]; 
return listed({add(a2_80375, Value((({ double t189256 = (num(x_80381) * std::cos(num(up6_80378))); (t189256 - (num(y_80382) * std::sin(num(up6_80378)))); }) * num(k_80377)))), add(b_80376, Value((({ double t189257 = (num(x_80381) * std::sin(num(up6_80378))); (t189257 + (num(y_80382) * std::cos(num(up6_80378)))); }) * num(k_80377))))});
}
// openpit 94892
Value w13264(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81006 = c[0]; Value i_81007 = c[1]; Value T6_81008 = c[2]; 
Value P15_81009 = ({ const Value t191086[] = {K2_81006, T6_81008, made(SHAPE(1560), {({ const Value t191087 = K2_81006; ({ const Value t191088[] = {Value(0.3), get(T6_81008, NM(302), SITE(120864))}; invoke(t191087, NM(34), SITE(120865), t191088, uint32_t(2)); }); }), Value((less(({ const Value t191089 = T6_81008; ({ const Value t191090[] = {Value(1.0)}; invoke(t191089, NM(61), SITE(120866), t191090, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191086, uint32_t(3)); }); Value s2_81010 = get(i_81007, NM(516), SITE(120867)); double w_81011 = 520.0; double n3_81012 = 9.0; Value l_81013 = listed({listed({Value(((-w_81011) * 1.3)), Value((-190.0))})});
{ double e_81017 = 0.0;
for (; (e_81017 <= 22.0); (e_81017 = (e_81017 + 1.0))) {
{
double u_81018 = (e_81017 / 22.0);
(void)({ const Value t191092 = l_81013; ({ const Value t191093[] = {listed({Value(((-w_81011) + ((2.0 * w_81011) * u_81018))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_81018)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t191094[] = {s2_81010, Value(e_81017)}; call(G.hash_268, undefined, t191094, uint32_t(2)); }))))))})}; invoke(t191092, NM(2), SITE(120868), t191093, uint32_t(1)); }); });
}
} }
(void)({ const Value t191095 = l_81013; ({ const Value t191096[] = {listed({Value((w_81011 * 1.3)), Value((-190.0))})}; invoke(t191095, NM(2), SITE(120869), t191096, uint32_t(1)); }); });
(void)({ const Value t191097 = P15_81009; ({ const Value t191098[] = {l_81013, ({ const Value t191099 = K2_81006; ({ const Value t191100[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t191099, NM(512), SITE(120870), t191100, uint32_t(2)); }); })}; invoke(t191097, NM(487), SITE(120871), t191098, uint32_t(2)); }); });
(void)({ const Value t191101 = get(K2_81006, NM(186), SITE(120872)); invoke(t191101, NM(35), SITE(120873), nullptr, uint32_t(0)); });
(void)({ const Value t191102 = P15_81009; ({ const Value t191103[] = {l_81013}; invoke(t191102, NM(314), SITE(120874), t191103, uint32_t(1)); }); });
(void)({ const Value t191104 = get(K2_81006, NM(186), SITE(120875)); invoke(t191104, NM(121), SITE(120876), nullptr, uint32_t(0)); });
Value cut3_81014 = Value(array()); Value C7_81015 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_81019 = box(Value(0.0));
for (bool t191105 = false;; t191105 = true) { if (t191105) { e_81019 = box(e_81019->v); (e_81019->v = Value((num(e_81019->v) + 1.0)));
 } if (!less(e_81019->v, Value(n3_81012), 0)) break;
{
double u0_81020 = (num(e_81019->v) / n3_81012); double u1_81021 = (num(add(e_81019->v, Value(1.0))) / n3_81012);
(void)({ const Value t191106 = cut3_81014; ({ const Value t191107[] = {listed({Value(u0_81020), Value(u1_81021)})}; invoke(t191106, NM(2), SITE(120877), t191107, uint32_t(1)); }); });
double a2_81024 = f13265(u0_81020); double b_81025 = f13265(u1_81021);
(void)({ const Value t191108 = P15_81009; ({ const Value t191109[] = {listed({listed({Value(((-b_81025) + f13267(1.0, s2_81010, e_81019))), Value(f13266(u1_81021))}), listed({Value(((-b_81025) * 0.5)), Value(({ double t191110 = (f13266(u1_81021) + 7.0); (t191110 + f13267(2.0, s2_81010, e_81019)); }))}), listed({Value(0.0), Value((f13266(u1_81021) + 10.0))}), listed({Value((b_81025 * 0.5)), Value(({ double t191111 = (f13266(u1_81021) + 6.0); (t191111 + f13267(3.0, s2_81010, e_81019)); }))}), listed({Value((b_81025 + f13267(4.0, s2_81010, e_81019))), Value(f13266(u1_81021))}), listed({Value(a2_81024), Value(f13266(u0_81020))}), listed({Value((a2_81024 * 0.5)), Value((f13266(u0_81020) + 6.0))}), listed({Value(0.0), Value((f13266(u0_81020) + 9.0))}), listed({Value(((-a2_81024) * 0.5)), Value((f13266(u0_81020) + 6.0))}), listed({Value((-a2_81024)), Value(f13266(u0_81020))})}), ({ const Value t191112 = K2_81006; ({ const Value t191113[] = {({ const Value t191114 = element(C7_81015, e_81019->v); ({ const Value t191115[] = {Value(function(w13268, "", 1, {Value(reinterpret_cast<uint64_t>(e_81019), 0)}, 2))}; invoke(t191114, NM(16), SITE(120878), t191115, uint32_t(1)); }); }), Value(0.7)}; invoke(t191112, NM(512), SITE(120879), t191113, uint32_t(2)); }); }), Value(false)}; invoke(t191108, NM(487), SITE(120880), t191109, uint32_t(3)); }); });
(void)({ const Value t191116 = P15_81009; ({ const Value t191117[] = {listed({listed({listed({Value((-b_81025)), Value(f13266(u1_81021))}), listed({Value(((-b_81025) * 0.5)), Value((f13266(u1_81021) + 7.0))}), listed({Value(0.0), Value((f13266(u1_81021) + 10.0))}), listed({Value((b_81025 * 0.5)), Value((f13266(u1_81021) + 6.0))}), listed({Value(b_81025), Value(f13266(u1_81021))})})}), ({ const Value t191118 = K2_81006; ({ const Value t191119[] = {({ const Value t191120 = get(K2_81006, NM(207), SITE(120881)); ({ const Value t191121[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t191120, NM(193), SITE(120882), t191121, uint32_t(1)); }); }), Value(0.5)}; invoke(t191118, NM(479), SITE(120883), t191119, uint32_t(2)); }); }), Value(0.8)}; invoke(t191116, NM(210), SITE(120884), t191117, uint32_t(3)); }); });
}
} }
(void)({ const Value t191122 = P15_81009; ({ const Value t191123[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t191122, NM(215), SITE(120885), t191123, uint32_t(2)); }); });
(void)({ const Value t191124 = get(K2_81006, NM(186), SITE(120886)); invoke(t191124, NM(40), SITE(120887), nullptr, uint32_t(0)); });
(void)({ cut3_81014; undefined; });
double t_81016 = (num(get(K2_81006, NM(507), SITE(120888))) * 3.0);
{ double e_81031 = 0.0;
for (; (e_81031 < 5.0); (e_81031 = (e_81031 + 1.0))) {
{
double k_81032 = double(i32((2.0 + (e_81031 * 1.5))) | i32(0.0)); double W9_81033 = (60.0 + (210.0 * Jpow((k_81032 / n3_81012), 0.8))); double x_81034 = (Jmod((Jmod(({ double t191126 = (t_81016 * (truthy(double(i32(e_81031) & i32(1.0))) ? 1.0 : (-1.0))); (t191126 + (e_81031 * 170.0)); }), (2.0 * W9_81033)) + (2.0 * W9_81033)), (2.0 * W9_81033)) - W9_81033);
(void)({ const Value t191127 = P15_81009; ({ const Value t191128[] = {Value(x_81034), Value((((-40.0) + ((232.0 * k_81032) / n3_81012)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t191127, NM(488), SITE(120889), t191128, uint32_t(6)); }); });
(void)({ const Value t191129 = P15_81009; ({ const Value t191130[] = {Value((x_81034 + (truthy(double(i32(e_81031) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_81032) / n3_81012))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t191129, NM(133), SITE(120890), t191130, uint32_t(4)); }); });
}
} }
(void)({ const Value t191131 = P15_81009; ({ const Value t191132[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t191131, NM(133), SITE(120891), t191132, uint32_t(3)); }); });
(void)({ const Value t191133 = P15_81009; ({ const Value t191134[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t191133, NM(133), SITE(120892), t191134, uint32_t(3)); }); });
return undefined;
}
// planepole 96082
Value w13404(const Call& c) { (void)c;     Value K2_81782 = c[0]; Value q2_81783 = c[1]; Value T6_81784 = c[2]; 
Value P15_81785 = f419(K2_81782, T6_81784, made(SHAPE(273), {Value((less(({ const Value t193008 = T6_81784; ({ const Value t193009[] = {Value(1.0)}; invoke(t193008, NM(61), SITE(122060), t193009, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t193010 = P15_81785; ({ const Value t193011[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t193010, NM(488), SITE(122061), t193011, uint32_t(5)); }); });
(void)({ const Value t193012 = P15_81785; ({ const Value t193013[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t193012, NM(487), SITE(122062), t193013, uint32_t(2)); }); });

(void)({ const Value t193014 = P15_81785; ({ const Value t193015[] = {f13405(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t193014, NM(487), SITE(122063), t193015, uint32_t(2)); }); });
(void)({ const Value t193016 = P15_81785; ({ const Value t193017[] = {f13405(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t193016, NM(487), SITE(122064), t193017, uint32_t(2)); }); });
(void)({ const Value t193018 = P15_81785; ({ const Value t193019[] = {f13405(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t193018, NM(487), SITE(122065), t193019, uint32_t(3)); }); });
(void)({ const Value t193020 = P15_81785; ({ const Value t193021[] = {f13405(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t193020, NM(487), SITE(122066), t193021, uint32_t(3)); }); });
(void)({ const Value t193022 = P15_81785; ({ Arr* t193023 = array(4); spread(t193023, element(f13405(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t193023->push(Value(0.32)); t193023->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t193023->push(Value(false)); const Value t193023r = invoke(t193022, NM(349), SITE(122067), t193023->a, uint32_t(t193023->n)); keep(t193023); t193023r; }); });
return undefined;
}
// irontower 96732
Value w13472(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82213 = c[0]; Value i_82214 = c[1]; Value T6_82215 = c[2]; 
Value P15_82216 = ({ const Value t194084[] = {K2_82213, T6_82215}; call(G.kit4_3044, undefined, t194084, uint32_t(2)); }); Value d_82217 = get(get(K2_82213, NM(207), SITE(122737)), NM(65), SITE(122738)); Value q2_82218 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S44_82219 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t194085 = P15_82216; ({ const Value t194086[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S44_82219}; invoke(t194085, NM(488), SITE(122739), t194086, uint32_t(5)); }); });
(void)({ const Value t194087 = P15_82216; ({ const Value t194088[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S44_82219}; invoke(t194087, NM(488), SITE(122740), t194088, uint32_t(5)); }); });
(void)({ const Value t194089 = P15_82216; ({ const Value t194090[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_82214, NM(516), SITE(122741))}; invoke(t194089, NM(495), SITE(122742), t194090, uint32_t(9)); }); });
(void)({ const Value t194091 = P15_82216; ({ const Value t194092[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t194093 = P15_82216; ({ const Value t194094[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t194093, NM(491), SITE(122743), t194094, uint32_t(1)); }); })}; invoke(t194091, NM(487), SITE(122744), t194092, uint32_t(2)); }); });
(void)({ const Value t194095 = P15_82216; ({ const Value t194096[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_82214, NM(516), SITE(122745)), Value(3.0))}; invoke(t194095, NM(495), SITE(122746), t194096, uint32_t(9)); }); });
(void)({ const Value t194097[] = {K2_82213, P15_82216, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_3049, undefined, t194097, uint32_t(5)); });
(void)({ const Value t194098 = P15_82216; ({ const Value t194099[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S44_82219}; invoke(t194098, NM(488), SITE(122747), t194099, uint32_t(5)); }); });
(void)({ const Value t194100 = P15_82216; ({ const Value t194101[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_82214, NM(516), SITE(122748)), Value(5.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t194100, NM(495), SITE(122749), t194101, uint32_t(10)); }); });

(void)f13476((-1.0), P15_82216, K2_82213, i_82214, q2_82218);
(void)f13476(1.0, P15_82216, K2_82213, i_82214, q2_82218);
(void)({ const Value t194102 = P15_82216; ({ const Value t194103[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_82218}; invoke(t194102, NM(488), SITE(122750), t194103, uint32_t(5)); }); });
(void)({ const Value t194104 = P15_82216; ({ const Value t194105[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_82218}; invoke(t194104, NM(488), SITE(122751), t194105, uint32_t(5)); }); });
{
Value o_82231 = ({ const Value t194106[] = {Value(14.0), Value(function(w13479, "", 1, {}, 2))}; call(G.ring2_3053, undefined, t194106, uint32_t(2)); }); Value n3_82232 = ({ const Value t194107 = o_82231; ({ const Value t194108[] = {Value(function(w13480, "", 1, {}, 2))}; invoke(t194107, NM(16), SITE(122752), t194108, uint32_t(1)); }); });
(void)({ const Value t194109 = P15_82216; ({ const Value t194110[] = {({ Arr* t194111 = array(2); spread(t194111, o_82231); spread(t194111, ({ const Value t194113 = ({ const Value t194112 = n3_82232; invoke(t194112, NM(74), SITE(122753), nullptr, uint32_t(0)); }); invoke(t194113, NM(59), SITE(122754), nullptr, uint32_t(0)); })); Value{t194111}; }), ({ const Value t194114 = K2_82213; ({ const Value t194115[] = {({ const Value t194116 = K2_82213; ({ const Value t194117[] = {({ const Value t194118 = K2_82213; ({ const Value t194119[] = {get(i_82214, NM(522), SITE(122755)), ({ const Value t194120 = get(K2_82213, NM(207), SITE(122756)); ({ const Value t194121[] = {q2_82218}; invoke(t194120, NM(193), SITE(122757), t194121, uint32_t(1)); }); })}; invoke(t194118, NM(372), SITE(122758), t194119, uint32_t(2)); }); }), get(get(K2_82213, NM(207), SITE(122759)), NM(104), SITE(122760)), Value(0.3)}; invoke(t194116, NM(480), SITE(122761), t194117, uint32_t(3)); }); }), Value(0.4)}; invoke(t194114, NM(479), SITE(122762), t194115, uint32_t(2)); }); }), Value(false)}; invoke(t194109, NM(487), SITE(122763), t194110, uint32_t(3)); }); });
(void)({ const Value t194122 = P15_82216; ({ const Value t194123[] = {o_82231, n3_82232, Value(18.0), q2_82218, Value(1.0)}; invoke(t194122, NM(497), SITE(122764), t194123, uint32_t(5)); }); });
}
(void)({ const Value t194124 = P15_82216; ({ const Value t194125[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_82218}; invoke(t194124, NM(488), SITE(122765), t194125, uint32_t(5)); }); });
(void)({ const Value t194126 = P15_82216; ({ const Value t194127[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_82218, Value(1.6)}; invoke(t194126, NM(210), SITE(122766), t194127, uint32_t(3)); }); });
(void)f13473(P15_82216, q2_82218);
if (less(d_82217, Value(0.02), 1)) {
{
(void)({ const Value t194128[] = {K2_82213, P15_82216, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_3049, undefined, t194128, uint32_t(5)); });
double u_82236 = (Jmod(num(get(K2_82213, NM(507), SITE(122767))), 60.0) / 60.0);
{ double e_82237 = 0.0;
for (; (e_82237 < 34.0); (e_82237 = (e_82237 + 1.0))) {
{
double y_82238 = (160.0 * num(({ const Value t194130[] = {Value(e_82237), Value(3.0)}; call(G.hash_268, undefined, t194130, uint32_t(2)); }))); double v_82239 = std::sin(({ double t194133 = ({ Value t194132 = get(K2_82213, NM(507), SITE(122768)); (num(t194132) * (2.0 + (2.0 * num(({ const Value t194131[] = {Value(e_82237), Value(5.0)}; call(G.hash_268, undefined, t194131, uint32_t(2)); }))))); }); (t194133 + (e_82237 * 2.1)); }));
if (((u_82236 < 0.5) && (v_82239 > 0.2))) {
(void)({ const Value t194134 = P15_82216; ({ const Value t194135[] = {Value(({ double t194137 = ((num(({ const Value t194136[] = {Value(e_82237), Value(4.0)}; call(G.hash_268, undefined, t194136, uint32_t(2)); })) - 0.5) * 2.0); (t194137 * num(f13475(y_82238))); })), Value(y_82238), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t194140 = ((v_82239 - 0.2) * num(({ const Value t194138[] = {Value(u_82236), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t194138, uint32_t(3)); }))); (t194140 * (1.0 - num(({ const Value t194139[] = {Value(u_82236), Value(0.42), Value(0.5)}; call(G.ease_267, undefined, t194139, uint32_t(3)); })))); }))}; invoke(t194134, NM(133), SITE(122769), t194135, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t194141 = P15_82216; ({ const Value t194142[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t194141, NM(133), SITE(122770), t194142, uint32_t(5)); }); });
(void)({ const Value t194143 = P15_82216; ({ const Value t194144[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t194143, NM(498), SITE(122771), t194144, uint32_t(5)); }); });
}
}
(void)({ const Value t194145 = P15_82216; ({ const Value t194146[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S44_82219}; invoke(t194145, NM(488), SITE(122772), t194146, uint32_t(5)); }); });
(void)({ const Value t194147 = P15_82216; ({ const Value t194148[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S44_82219}; invoke(t194147, NM(488), SITE(122773), t194148, uint32_t(5)); }); });
(void)({ const Value t194149 = P15_82216; ({ const Value t194150[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S44_82219}; invoke(t194149, NM(488), SITE(122774), t194150, uint32_t(5)); }); });
(void)({ const Value t194151 = P15_82216; ({ const Value t194152[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S44_82219, Value(false)}; invoke(t194151, NM(487), SITE(122775), t194152, uint32_t(3)); }); });
(void)({ const Value t194153 = P15_82216; ({ const Value t194154[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t194153, NM(488), SITE(122776), t194154, uint32_t(5)); }); });
(void)({ const Value t194155[] = {K2_82213, P15_82216, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_3049, undefined, t194155, uint32_t(5)); });
for (Walk t194156(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t194156.next();) { Value a2_82240 = t194156.now();
(void)({ const Value t194157[] = {P15_82216, a2_82240, Value(0.0), Value(10.0), Value(double(i32(num(a2_82240)) & i32(15.0)))}; call(G.palm2_2727, undefined, t194157, uint32_t(5)); });
}
return undefined;
}
// function 96934
Value w13492(const Call& c) { (void)c;     Value __82341 = c[0]; Value e_82342 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_82342) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_82342) * 4.0))), Value(1.9)})});
}
// behind3 97274
Value w13514(const Call& c) { (void)c;     Value K2_82490 = c[0]; 
(void)f2945(K2_82490);
(void)f2965(K2_82490);
return undefined;
}
// function 97741
Value w13533(const Call& c) { (void)c;     Value k_82532 = c[0]; 
return listed({k_82532, listed({listed({TX(12994), TX(12995), TX(12996), TX(12997), TX(12998), TX(12999), TX(13000), TX(13001), TX(13002), TX(13003), TX(13004), TX(13005), TX(13006), TX(13007), TX(13008), TX(13009), TX(13010), TX(13011), TX(13012), TX(13013), TX(13014), TX(13015), TX(13016), TX(13017)}), listed({TX(13018), TX(13019), TX(13020), TX(13021), TX(13022), TX(13023), TX(13024), TX(13025), TX(13026), TX(13027), TX(13028), TX(13004), TX(13029), TX(13030)})})});
}
// palm3 97911
Value w13556(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82674 = c[0]; 
double lean6_82676 = (0.2 * (num(f13557(1.0, s2_82674)) - 0.5)); Value L5_82677 = Value(array()); Value W9_82678 = listed({({ const Value t195112[] = {Value(0.0), Value(0.0), Value((lean6_82676 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_3079, undefined, t195112, uint32_t(6)); }), ({ const Value t195113[] = {Value((lean6_82676 * 0.5)), Value(0.5), Value(lean6_82676), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_3079, undefined, t195113, uint32_t(6)); })}); double n3_82679 = 9.0;
{ double i_82681 = 0.0;
for (; (i_82681 < n3_82679); (i_82681 = (i_82681 + 1.0))) {
{
double a2_82682 = ({ double t195115 = ((-1.9) + ((3.8 * i_82681) / (n3_82679 - 1.0))); (t195115 + (0.16 * (num(f13557((3.0 + i_82681), s2_82674)) - 0.5))); }); double r4_82683 = (0.26 + (0.05 * num(f13557((20.0 + i_82681), s2_82674)))); double x_82684 = (lean6_82676 + (std::sin(a2_82682) * r4_82683)); double y_82685 = ((0.84 + ((std::cos(a2_82682) * r4_82683) * 0.62)) - (0.03 * std::fabs(a2_82682))); double cx_82686 = (lean6_82676 + ((std::sin(a2_82682) * r4_82683) * 0.55)); double cy_82687 = ((0.84 + ((std::cos(a2_82682) * r4_82683) * 0.62)) + 0.05);
(void)({ const Value t195116 = L5_82677; ({ const Value t195117[] = {listed({listed({Value(lean6_82676), Value(0.84)}), listed({Value(cx_82686), Value(cy_82687)}), listed({Value(x_82684), Value(y_82685)}), listed({Value((((cx_82686 * 0.96) + (lean6_82676 * 0.04)) + (std::cos(a2_82682) * 0.03))), Value((cy_82687 - 0.06))})})}; invoke(t195116, NM(2), SITE(123300), t195117, uint32_t(1)); }); });
}
} }
return ({ const Value t195118[] = {({ const Value t195119[] = {L5_82677, W9_82678}; call(G.many2_3078, undefined, t195119, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far4_3082, undefined, t195118, uint32_t(2)); });
}
// quiver 98002
Value w13569(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82778 = c[0]; 
Value L5_82780 = Value(array()); Value W9_82781 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t195215(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t195215.next();) { Value d_82794 = t195215.now();
(void)f13571(0.0, 0.46, (num(d_82794) * 0.5), 0.19, 2.0, W9_82781, L5_82780, s2_82778);
}
return ({ const Value t195216[] = {L5_82780, W9_82781}; call(G.many2_3078, undefined, t195216, uint32_t(2)); });
}
// plantain 98028
Value w13590(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195252[] = {Value(5.0), G.banana_3092}; call(G.set6_3077, undefined, t195252, uint32_t(2)); });
}
// cheetah 98476
Value w13659(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83064 = c[0]; Value q2_83065 = c[1]; Value T6_83066 = c[2]; 
Value P15_83067 = ({ const Value t195633[] = {K2_83064, q2_83065, T6_83066}; call(G.straight3_3121, undefined, t195633, uint32_t(3)); });
(void)({ const Value t195634 = P15_83067; ({ const Value t195635[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t195636 = T6_83066; ({ const Value t195637[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t195636, NM(204), SITE(123530), t195637, uint32_t(1)); }); })}; invoke(t195634, NM(487), SITE(123531), t195635, uint32_t(2)); }); });
(void)({ const Value t195638 = K2_83064; ({ const Value t195639[] = {TX(13040), get(q2_83065, NM(103), SITE(123532)), get(q2_83065, NM(522), SITE(123533)), made(SHAPE(2039), {Value((less(({ const Value t195640 = T6_83066; ({ const Value t195641[] = {Value(3.0)}; invoke(t195640, NM(61), SITE(123534), t195641, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t195642 = P15_83067; ({ const Value t195643[] = {Value(0.92)}; invoke(t195642, NM(485), SITE(123535), t195643, uint32_t(1)); }); }), Value((num(get(K2_83064, NM(507), SITE(123536))) * 0.7))})}; invoke(t195638, NM(1161), SITE(123537), t195639, uint32_t(4)); }); });
return undefined;
}
// hipponight 98517
Value w13667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83106 = c[0]; Value q2_83107 = c[1]; Value T6_83108 = c[2]; 
(void)({ Value t195721 = ({ const Value t195720[] = {T6_83108, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3122, undefined, t195720, uint32_t(4)); }); f3002(K2_83106, q2_83107, T6_83108, TX(13045), t195721, 14.0, made(SHAPE(2044), {Value(1.2)})); });
return undefined;
}
// flamingos 98521
Value w13668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83109 = c[0]; Value q2_83110 = c[1]; Value T6_83111 = c[2]; 
const Value t195722 = K2_83109; needObject(t195722); Value c2_83112 = get(t195722, NM(186), SITE(123595)); Value L5_83113 = get(t195722, NM(207), SITE(123596)); Value e_83114 = Value(array());
{ double j_83116 = 0.0;
for (; (j_83116 <= 24.0); (j_83116 = (j_83116 + 1.0))) {
{
double a2_83117 = ({ double t195724 = (j_83116 / 24.0); (t195724 * G.TAU39_3108); }); Value X_83118 = ({ Value t195726 = get(q2_83110, NM(103), SITE(123597)); add(t195726, Value((std::cos(a2_83117) * ({ double t195725 = (21.0 + (3.0 * std::sin(num(add(Value((a2_83117 * 3.0)), get(q2_83110, NM(532), SITE(123598))))))); (t195725 + (2.0 * std::sin(((a2_83117 * 5.0) + (num(get(q2_83110, NM(532), SITE(123599))) * 2.0))))); })))); }); Value z_83119 = ({ Value t195727 = add(get(q2_83110, NM(522), SITE(123600)), Value(1.6)); add(t195727, Value((std::sin(a2_83117) * (4.2 + (0.7 * std::sin(num(add(Value((a2_83117 * 4.0)), get(q2_83110, NM(532), SITE(123601)))))))))); });
(void)({ const Value t195728 = e_83114; ({ const Value t195729[] = {listed({({ const Value t195730 = K2_83109; ({ const Value t195731[] = {X_83118, z_83119}; invoke(t195730, NM(523), SITE(123602), t195731, uint32_t(2)); }); }), ({ const Value t195732 = K2_83109; ({ const Value t195733[] = {({ const Value t195734 = get(K2_83109, NM(104), SITE(123603)); ({ const Value t195735[] = {X_83118, z_83119}; invoke(t195734, NM(81), SITE(123604), t195735, uint32_t(2)); }); }), z_83119}; invoke(t195732, NM(524), SITE(123605), t195733, uint32_t(2)); }); })})}; invoke(t195728, NM(2), SITE(123606), t195729, uint32_t(1)); }); });
}
} }

(void)f13669(({ const Value t195736 = K2_83109; ({ const Value t195737[] = {({ const Value t195738 = K2_83109; ({ const Value t195739[] = {({ const Value t195740 = K2_83109; ({ const Value t195741[] = {get(L5_83113, NM(13), SITE(123607)), get(L5_83113, NM(506), SITE(123608)), Value(0.7)}; invoke(t195740, NM(480), SITE(123609), t195741, uint32_t(3)); }); }), get(L5_83113, NM(104), SITE(123610)), Value(0.3)}; invoke(t195738, NM(480), SITE(123611), t195739, uint32_t(3)); }); }), Value(0.9)}; invoke(t195736, NM(479), SITE(123612), t195737, uint32_t(2)); }); }), c2_83112, e_83114);
(void)({ Value t195743 = ({ const Value t195742[] = {T6_83111, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_3122, undefined, t195742, uint32_t(4)); }); f3002(K2_83109, q2_83110, T6_83111, TX(1248), t195743, 30.0, made(SHAPE(2028), {Value(1.0), Value(0.1)})); });
return undefined;
}
// ripple 98997
Value w13728(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83448 = c[0]; Value x_83449 = c[1]; Value y_83450 = c[2]; Value w_83451 = c[3]; Value t196755 = c[4]; if (t196755.undef()) t196755 = Value(3.0); Value n3_83452 = t196755; 
const Value t196756 = K2_83448; needObject(t196756); Value c2_83453 = get(t196756, NM(186), SITE(124247));
(void)({ const Value t196759 = ({ const Value t196757 = K2_83448; ({ const Value t196758[] = {G.WHITE12_3109, Value((0.35 * (0.3 + (0.7 * num(get(get(K2_83448, NM(207), SITE(124248)), NM(502), SITE(124249)))))))}; invoke(t196757, NM(479), SITE(124250), t196758, uint32_t(2)); }); }); set(c2_83453, NM(289), t196759, SITE(124251)); t196759; });
(void)({ const double t196760 = 0.8; set(c2_83453, NM(290), Value(t196760), SITE(124252)); t196760; });
(void)({ const Value t196761 = c2_83453; invoke(t196761, NM(119), SITE(124253), nullptr, uint32_t(0)); });
{ double e_83454 = 0.0;
for (; less(Value(e_83454), n3_83452, 0); (e_83454 = (e_83454 + 1.0))) {
{
Value u_83455 = ({ Value t196763 = get(K2_83448, NM(507), SITE(124254)); f379(t196763, 0.3, e_83454, n3_83452, undefined); });
(void)({ const Value t196764 = c2_83453; ({ const Value t196765[] = {Value((num(x_83449) - (num(w_83451) * num(add(Value(0.6), u_83455))))), add(y_83450, Value((num(u_83455) * 3.0)))}; invoke(t196764, NM(326), SITE(124255), t196765, uint32_t(2)); }); });
(void)({ const Value t196766 = c2_83453; ({ const Value t196767[] = {add(x_83449, Value((num(w_83451) * num(add(Value(0.6), u_83455))))), add(y_83450, Value((num(u_83455) * 3.0)))}; invoke(t196766, NM(276), SITE(124256), t196767, uint32_t(2)); }); });
}
} }
(void)({ const Value t196768 = c2_83453; invoke(t196768, NM(291), SITE(124257), nullptr, uint32_t(0)); });
return undefined;
}
// function 100378
Value w13851(const Call& c) { (void)c;   const Value l_84079 = c.fn->held_()[0]; const Value S44_84078 = c.fn->held_()[1];   
return ({ const Value t198767 = l_84079; ({ const Value t198768[] = {Value(function(w13852, "", 2, {S44_84078}, 2))}; invoke(t198767, NM(21), SITE(125607), t198768, uint32_t(1)); }); });
}
// turned 101009
Value w13941(const Call& c) { (void)c;     Value l_84388 = c[0]; 
double a2_84389 = 0.0;
{ double i_84390 = 0.0;
for (; ({ double t199666 = i_84390; less(Value(t199666), lengthOf(l_84388, SITE(126145)), 0); }); (i_84390 = (i_84390 + 1.0))) {
{
Value p_84391 = element(l_84388, i_84390); Value q2_84392 = element(l_84388, ({ double t199667 = (i_84390 + 1.0); Jmod(t199667, num(lengthOf(l_84388, SITE(126146)))); }));
(void)(a2_84389 = ({ double t199671 = a2_84389; (t199671 + ({ double t199670 = ({ Value t199668 = element(p_84391, 0.0); (num(t199668) * num(element(q2_84392, 1.0))); }); (t199670 - ({ Value t199669 = element(q2_84392, 0.0); (num(t199669) * num(element(p_84391, 1.0))); })); })); }));
}
} }
return ((a2_84389 < 0.0) ? ({ const Value t199673 = ({ const Value t199672 = l_84388; invoke(t199672, NM(74), SITE(126147), nullptr, uint32_t(0)); }); invoke(t199673, NM(59), SITE(126148), nullptr, uint32_t(0)); }) : l_84388);
}
// tiger 103118
Value w14093(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85560 = c[0]; Value q2_85561 = c[1]; Value T6_85562 = c[2]; 
const Value t202744 = K2_85560; needObject(t202744); Value c2_85563 = get(t202744, NM(186), SITE(128062)); Value css12_85564 = get(t202744, NM(479), SITE(128063)); Value L5_85565 = get(t202744, NM(207), SITE(128064)); double a2_85566 = ({ double t202747 = ((std::fabs(({ Value t202745 = get(K2_85560, NM(103), SITE(128065)); (num(t202745) - num(get(q2_85561, NM(103), SITE(128066)))); })) < 46.0) ? 0.95 : 0.4); (t202747 * num(({ const Value t202746[] = {get(L5_85565, NM(65), SITE(128067)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t202746, uint32_t(3)); }))); }); double y_85567 = ({ Value t202748 = get(T6_85562, NM(8), SITE(128068)); (num(t202748) - (0.75 * num(get(T6_85562, NM(302), SITE(128069))))); });
if ((less(get(L5_85565, NM(65), SITE(128070)), Value(0.3), 0) || (Jmod(num(get(K2_85560, NM(507), SITE(128071))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t202749[] = {K2_85560, get(T6_85562, NM(7), SITE(128072)), Value(y_85567), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_85566))}; call(G.glow3_3199, undefined, t202749, uint32_t(6)); });
(void)({ const Value t202751 = ({ const Value t202750[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_85566)}; call(css12_85564, undefined, t202750, uint32_t(2)); }); set(c2_85563, NM(27), t202751, SITE(128073)); t202751; });
for (Walk t202752(listed({Value((-1.0)), Value(1.0)})); t202752.next();) { Value d_85568 = t202752.now();
{
(void)({ const Value t202753 = c2_85563; invoke(t202753, NM(119), SITE(128074), nullptr, uint32_t(0)); });
(void)({ const Value t202754 = c2_85563; ({ const Value t202755[] = {({ Value t202757 = get(T6_85562, NM(7), SITE(128075)); add(t202757, Value(({ double t202756 = (num(d_85568) * 0.14); (t202756 * num(get(T6_85562, NM(302), SITE(128076)))); }))); }), Value(y_85567), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU41_3187)}; invoke(t202754, NM(324), SITE(128077), t202755, uint32_t(7)); }); });
(void)({ const Value t202758 = c2_85563; invoke(t202758, NM(204), SITE(128078), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t202760 = ({ const Value t202759[] = {K2_85560, get(T6_85562, NM(7), SITE(128079)), get(T6_85562, NM(8), SITE(128080)), get(T6_85562, NM(302), SITE(128081)), get(T6_85562, NM(190), SITE(128082))}; call(G.pen5_3198, undefined, t202759, uint32_t(5)); }); ({ const Value t202761[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t202762[] = {get(K2_85560, NM(49), SITE(128083)), Value(0.3)}; call(css12_85564, undefined, t202762, uint32_t(2)); })}; invoke(t202760, NM(722), SITE(128084), t202761, uint32_t(3)); }); });
return undefined;
}
// liondance 103254
Value w14103(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85661 = c[0]; Value q2_85662 = c[1]; Value T6_85663 = c[2]; 
Value P15_85664 = ({ const Value t203004[] = {K2_85661, get(T6_85663, NM(7), SITE(128273)), get(T6_85663, NM(8), SITE(128274)), get(T6_85663, NM(302), SITE(128275)), get(T6_85663, NM(190), SITE(128276))}; call(G.pen5_3198, undefined, t203004, uint32_t(5)); }); Value f3_85665 = get(T6_85663, NM(204), SITE(128277)); Value t_85666 = get(K2_85661, NM(507), SITE(128278)); double hop2_85667 = (std::fabs(std::sin((num(t_85666) * 2.4))) * 0.3); Value red_85668 = ({ const Value t203005[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_85665, undefined, t203005, uint32_t(1)); }); Value gold2_85669 = ({ const Value t203006[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_85665, undefined, t203006, uint32_t(1)); });
for (Walk t203007(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t203007.next();) { Value a2_85671 = t203007.now();
(void)({ const Value t203008 = P15_85664; ({ const Value t203009[] = {listed({listed({listed({a2_85671, Value(0.85)}), listed({add(a2_85671, Value((0.12 * std::sin(({ double t203010 = (num(t_85666) * 7.0); (t203010 + (num(a2_85671) * 5.0)); }))))), Value(0.0)})})}), gold2_85669, Value(Jmax(2.0, (0.16 * num(get(T6_85663, NM(302), SITE(128279))))))}; invoke(t203008, NM(210), SITE(128280), t203009, uint32_t(3)); }); });
}
(void)({ const Value t203011 = P15_85664; ({ const Value t203012[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_85667 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_85667)), Value(0.9), Value((1.5 + hop2_85667))}), listed({Value(0.9), Value((0.8 + hop2_85667))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_85668}; invoke(t203011, NM(722), SITE(128281), t203012, uint32_t(2)); }); });
(void)({ const Value t203013 = P15_85664; ({ const Value t203014[] = {({ const Value t203015 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t203016[] = {Value(function(w14104, "", 1, {Value(hop2_85667)}, 2))}; invoke(t203015, NM(16), SITE(128282), t203016, uint32_t(1)); }); }), gold2_85669, Value(1.4)}; invoke(t203013, NM(210), SITE(128283), t203014, uint32_t(3)); }); });
Value h4_85670 = ({ const Value t203017[] = {K2_85661, ({ const Value t203018 = P15_85664; ({ const Value t203019[] = {Value(1.15)}; invoke(t203018, NM(481), SITE(128284), t203019, uint32_t(1)); }); }), ({ const Value t203020 = P15_85664; ({ const Value t203021[] = {Value((1.3 + hop2_85667))}; invoke(t203020, NM(485), SITE(128285), t203021, uint32_t(1)); }); }), get(T6_85663, NM(302), SITE(128286)), get(T6_85663, NM(190), SITE(128287))}; call(G.pen5_3198, undefined, t203017, uint32_t(5)); });
(void)({ const Value t203022 = h4_85670; ({ const Value t203023[] = {Value(0.0), Value(0.15), Value(0.52), red_85668, Value(true)}; invoke(t203022, NM(349), SITE(128288), t203023, uint32_t(5)); }); });
(void)({ const Value t203024 = h4_85670; ({ const Value t203025[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t203026[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_85665, undefined, t203026, uint32_t(1)); }), Value(true)}; invoke(t203024, NM(349), SITE(128289), t203025, uint32_t(5)); }); });
(void)({ const Value t203027 = h4_85670; ({ const Value t203028[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t203029[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_85665, undefined, t203029, uint32_t(1)); })}; invoke(t203027, NM(349), SITE(128290), t203028, uint32_t(4)); }); });
(void)({ const Value t203030 = h4_85670; ({ const Value t203031[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_85666) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold2_85669}; invoke(t203030, NM(487), SITE(128291), t203031, uint32_t(2)); }); });
(void)({ const Value t203032 = h4_85670; ({ const Value t203033[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold2_85669, Value(1.6)}; invoke(t203032, NM(210), SITE(128292), t203033, uint32_t(3)); }); });
(void)({ const Value t203034 = K2_85661; ({ const Value t203035[] = {add(get(q2_85662, NM(103), SITE(128293)), Value(3.4)), get(q2_85662, NM(522), SITE(128294)), ({ Obj* t203036 = object(3); copyInto(t203036, ({ const Value t203037 = K2_85661; ({ const Value t203038[] = {get(q2_85662, NM(532), SITE(128295))}; invoke(t203037, NM(578), SITE(128296), t203038, uint32_t(1)); }); })); t203036->put(NM(361), TX(1080)); t203036->put(NM(370), Value(1.0)); Value{t203036}; })}; invoke(t203034, NM(579), SITE(128297), t203035, uint32_t(3)); }); });
(void)({ const Value t203039 = P15_85664; ({ const Value t203040[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_85668}; invoke(t203039, NM(488), SITE(128298), t203040, uint32_t(5)); }); });
{ double e_85673 = 0.0;
for (; (e_85673 < 6.0); (e_85673 = (e_85673 + 1.0))) {
(void)({ const Value t203042 = K2_85661; ({ const Value t203043[] = {Value(({ double t203044 = (num(get(q2_85662, NM(103), SITE(128299))) - 3.0); (t203044 - (e_85673 * 0.7)); })), add(get(q2_85662, NM(522), SITE(128300)), Value(0.3)), ({ Obj* t203045 = object(4); copyInto(t203045, ({ const Value t203046 = K2_85661; ({ const Value t203047[] = {({ Value t203048 = get(q2_85662, NM(532), SITE(128301)); add(t203048, Value(e_85673)); })}; invoke(t203046, NM(578), SITE(128302), t203047, uint32_t(1)); }); })); t203045->put(NM(152), Value(((Jmod(e_85673, 3.0) == 2.0) ? 0.64 : 1.0))); t203045->put(NM(370), Value(1.0)); t203045->put(NM(361), (truthy(double(i32(e_85673) & i32(1.0))) ? TX(1417) : TX(509))); Value{t203045}; })}; invoke(t203042, NM(579), SITE(128303), t203043, uint32_t(3)); }); });
} }
return undefined;
}
// function 105265
Value w14224(const Call& c) { (void)c;      
return null;
}
// flip2 105423
Value w14236(const Call& c) { (void)c;     Value T6_86638 = c[0]; Value t205864 = c[1]; if (t205864.undef()) t205864 = Value(1.0); Value n3_86639 = t205864; 
return Value((less(({ const Value t205865 = T6_86638; ({ const Value t205866[] = {n3_86639}; invoke(t205865, NM(61), SITE(130008), t205866, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// steamworks 106110
Value w14279(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86898 = c[0]; Value i_86899 = c[1]; Value T6_86900 = c[2]; 
Value P15_86901 = ({ const Value t206465[] = {K2_86898, T6_86900, ({ const Value t206466[] = {T6_86900}; call(G.flip2_3317, undefined, t206466, uint32_t(1)); })}; call(G.P02_3314, undefined, t206465, uint32_t(3)); }); const Value t206467 = K2_86898; needObject(t206467); Value c2_86902 = get(t206467, NM(186), SITE(130310)); Value L5_86903 = get(t206467, NM(207), SITE(130311)); Value time_86904 = get(t206467, NM(507), SITE(130312)); Value tin_86905 = ({ const Value t206468 = T6_86900; ({ const Value t206469[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t206468, NM(484), SITE(130313), t206469, uint32_t(1)); }); }); Value pipe6_86906 = ({ const Value t206470 = T6_86900; ({ const Value t206471[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t206470, NM(484), SITE(130314), t206471, uint32_t(1)); }); });
(void)({ const Value t206472 = P15_86901; ({ const Value t206473[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_86905}; invoke(t206472, NM(488), SITE(130315), t206473, uint32_t(5)); }); });
(void)({ const Value t206474 = P15_86901; ({ const Value t206475[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t206476 = T6_86900; ({ const Value t206477[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t206476, NM(484), SITE(130316), t206477, uint32_t(1)); }); })}; invoke(t206474, NM(488), SITE(130317), t206475, uint32_t(5)); }); });
{ double e_86907 = 0.0;
for (; (e_86907 < 5.0); (e_86907 = (e_86907 + 1.0))) {
(void)({ const Value t206479 = P15_86901; ({ const Value t206480[] = {Value(((-22.0) + (e_86907 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t206481[] = {K2_86898, Value((0.1 + (e_86907 * 0.17)))}; call(G.pane7_3197, undefined, t206481, uint32_t(2)); })}; invoke(t206479, NM(488), SITE(130318), t206480, uint32_t(5)); }); });
} }
{ double e_86908 = 0.0;
for (; (e_86908 < 5.0); (e_86908 = (e_86908 + 1.0))) {
{
double a2_86909 = (7.0 + (e_86908 * 6.4));
(void)({ const Value t206483 = P15_86901; ({ const Value t206484[] = {listed({listed({Value(a2_86909), Value(0.0)}), listed({Value((a2_86909 + 0.7)), Value(9.0)}), listed({Value((a2_86909 + 5.0)), Value(9.0)}), listed({Value((a2_86909 + 5.7)), Value(0.0)})}), ({ const Value t206485 = T6_86900; ({ const Value t206486[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t206485, NM(484), SITE(130319), t206486, uint32_t(1)); }); })}; invoke(t206483, NM(487), SITE(130320), t206484, uint32_t(2)); }); });
{ double q2_86910 = 0.0;
for (; (q2_86910 < 6.0); (q2_86910 = (q2_86910 + 1.0))) {
{
Value u_86911 = ({ double t206488 = q2_86910; f379(time_86904, 0.1, t206488, Value(6.0), Value((e_86908 * 0.17))); });
(void)({ Value t206498 = ({ const Value t206489 = P15_86901; ({ const Value t206490[] = {Value(((a2_86909 + 2.8) + ((12.0 * num(u_86911)) * num(u_86911))))}; invoke(t206489, NM(481), SITE(130321), t206490, uint32_t(1)); }); }); Value t206499 = ({ const Value t206491 = P15_86901; ({ const Value t206492[] = {Value((9.6 + (18.0 * num(u_86911))))}; invoke(t206491, NM(485), SITE(130322), t206492, uint32_t(1)); }); }); double t206500 = ({ double t206493 = (1.6 + (6.0 * num(u_86911))); (t206493 * num(get(T6_86900, NM(302), SITE(130323)))); }); Value t206501 = ({ const Value t206494 = K2_86898; ({ const Value t206495[] = {get(L5_86903, NM(506), SITE(130324)), G.WHITE16_3309, Value((0.3 + (0.4 * num(get(L5_86903, NM(502), SITE(130325))))))}; invoke(t206494, NM(480), SITE(130326), t206495, uint32_t(3)); }); }); double t206502 = ({ double t206497 = (0.5 * (1.0 - num(u_86911))); (t206497 * num(({ const Value t206496[] = {u_86911, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t206496, uint32_t(3)); }))); }); f417(c2_86902, t206498, t206499, t206500, t206501, Value(t206502), Value(q2_86910)); });
}
} }
}
} }
(void)({ const Value t206503 = P15_86901; ({ const Value t206504[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_86906, Value(Jmax(1.4, (0.8 * num(get(T6_86900, NM(302), SITE(130327))))))}; invoke(t206503, NM(210), SITE(130328), t206504, uint32_t(3)); }); });
(void)({ const Value t206505 = P15_86901; ({ const Value t206506[] = {({ const Value t206507 = global(NM(122), SITE(130329)); ({ const Value t206508[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14280, "", 2, {}, 2))}; invoke(t206507, NM(123), SITE(130330), t206508, uint32_t(2)); }); }), ({ const Value t206509 = T6_86900; ({ const Value t206510[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t206509, NM(484), SITE(130331), t206510, uint32_t(1)); }); }), Value(1.0)}; invoke(t206505, NM(210), SITE(130332), t206506, uint32_t(3)); }); });
if (less(get(L5_86903, NM(65), SITE(130333)), Value(0.01), 1)) {
(void)({ const Value t206511[] = {K2_86898, P15_86901, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3258, undefined, t206511, uint32_t(6)); });
}
return undefined;
}
// function 106653
Value w14335(const Call& c) { (void)c;   const double n3_87298 = num(c.fn->held_()[0]); const Value K2_87292 = c.fn->held_()[1]; const Value q2_87293 = c.fn->held_()[2]; const double dir_87295 = num(c.fn->held_()[3]); const Value u_87296 = c.fn->held_()[4];   
{ double j_87299 = 0.0;
for (; (j_87299 < n3_87298); (j_87299 = (j_87299 + 1.0))) {
(void)({ const Value t207764 = K2_87292; ({ const Value t207765[] = {((j_87299 == (n3_87298 - 1.0)) ? TX(2033) : TX(1614)), ({ Value t207766 = get(q2_87293, NM(103), SITE(131071)); add(t207766, Value((dir_87295 * (num(u_87296) - (j_87299 * 2.7))))); }), ({ Value t207767 = get(q2_87293, NM(522), SITE(131072)); add(t207767, Value((Jmod(j_87299, 3.0) * 0.9))); }), made(SHAPE(2105), {Value(dir_87295), Value(({ double t207768 = (num(u_87296) * 1.6); (t207768 + j_87299); })), ({ Value t207769 = get(K2_87292, NM(507), SITE(131073)); add(t207769, Value(j_87299)); }), TX(12520), Value(double(i32(j_87299) & i32(3.0)))})}; invoke(t207764, NM(1161), SITE(131074), t207765, uint32_t(4)); }); });
} }
(void)({ Value t207771 = ({ Value t207770 = get(q2_87293, NM(103), SITE(131075)); add(t207770, Value((dir_87295 * num(add(u_87296, Value(3.0)))))); }); Value t207772 = get(q2_87293, NM(522), SITE(131076)); Value t207773 = get(q2_87293, NM(532), SITE(131077)); f3275(K2_87292, t207771, t207772, t207773, dir_87295, Value((num(u_87296) * 4.2))); });
(void)({ Value t207775 = ({ Value t207774 = get(q2_87293, NM(103), SITE(131078)); add(t207774, Value((dir_87295 * ((num(u_87296) - (n3_87298 * 2.7)) - 0.6)))); }); double t207776 = (num(get(q2_87293, NM(522), SITE(131079))) - 0.3); Value t207777 = add(get(q2_87293, NM(532), SITE(131080)), Value(1.0)); f3275(K2_87292, t207775, Value(t207776), t207777, dir_87295, Value(((num(u_87296) * 4.2) + 1.0))); });
return undefined;
}
// swim 109570
Value w14561(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88051 = c[0]; Value X_88052 = c[1]; Value z_88053 = c[2]; Value seed2_88054 = c[3]; Value t209329 = c[4]; if (t209329.undef()) t209329 = Value(object()); Value o_88055 = t209329; 
const Value t209331 = listOf(({ const Value t209330[] = {K2_88051, X_88052, z_88053}; call(G.foot4_3249, undefined, t209330, uint32_t(3)); })); Value x_88056 = element(t209331, 0.0); Value y_88057 = element(t209331, 1.0); Value m3_88058 = element(t209331, 2.0); double S44_88059 = Jmod(double(u32(num(seed2_88054)) >> (u32(0.0) & 31)), 64.0); double girl_88060 = double(i32(double(i32(S44_88059) >> (u32(2.0) & 31))) & i32(1.0)); Value skin4_88061 = element(listed({TX(13322), TX(13323), TX(13324), TX(13325)}), double(i32(S44_88059) & i32(3.0))); Value col_88062 = element(listed({TX(13326), TX(13327), TX(13328), TX(11939), TX(13329), TX(13330)}), Jmod(S44_88059, 6.0)); Value f3_88063 = ({ const Value t209332[] = {K2_88051}; call(G.near6_3195, undefined, t209332, uint32_t(1)); });
if (((less(x_88056, Value((num(get(get(K2_88051, NM(488), SITE(131978)), NM(7), SITE(131979))) - 30.0)), 0) || less(x_88056, add(get(K2_88051, NM(526), SITE(131980)), Value(30.0)), 1)) || less(get(get(K2_88051, NM(504), SITE(131981)), NM(542), SITE(131982)), Value(0.25), 1))) {
return undefined;
}
const Value t209333 = K2_88051; needObject(t209333); Value c2_88064 = get(t209333, NM(186), SITE(131983));
(void)({ const Value t209334 = c2_88064; invoke(t209334, NM(35), SITE(131984), nullptr, uint32_t(0)); });
if (less(get(get(K2_88051, NM(207), SITE(131985)), NM(501), SITE(131986)), Value(0.05), 1)) {
{
(void)({ const Value t209337 = ({ const Value t209335 = K2_88051; ({ const Value t209336[] = {G.BLACK15_3436, Value((0.28 * num(get(get(K2_88051, NM(207), SITE(131987)), NM(501), SITE(131988)))))}; invoke(t209335, NM(479), SITE(131989), t209336, uint32_t(2)); }); }); set(c2_88064, NM(27), t209337, SITE(131990)); t209337; });
(void)({ const Value t209338 = c2_88064; invoke(t209338, NM(119), SITE(131991), nullptr, uint32_t(0)); });
(void)({ const Value t209339 = c2_88064; ({ const Value t209340[] = {x_88056, y_88057, Value((0.35 * num(m3_88058))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t209339, NM(324), SITE(131992), t209340, uint32_t(7)); }); });
(void)({ const Value t209341 = c2_88064; invoke(t209341, NM(204), SITE(131993), nullptr, uint32_t(0)); });
}
}
(void)f959(c2_88064, x_88056, y_88057, m3_88058, ({ Obj* t209342 = object(12); copyInto(t209342, ({ const Value t209343 = K2_88051; ({ const Value t209344[] = {Value(S44_88059)}; invoke(t209343, NM(578), SITE(131994), t209344, uint32_t(1)); }); })); t209342->put(NM(284), skin4_88061); t209342->put(NM(294), Value(1.0)); t209342->put(NM(590), Value(1.0)); t209342->put(NM(588), (truthy(girl_88060) ? col_88062 : skin4_88061)); t209342->put(NM(258), col_88062); t209342->put(NM(282), Value(girl_88060)); t209342->put(NM(273), skin4_88061); t209342->put(NM(507), get(K2_88051, NM(507), SITE(131995))); t209342->put(NM(168), Value(function(w14562, "tint", 1, {f3_88063, K2_88051}, 2))); t209342->put(NM(49), ({ const Value t209345 = K2_88051; ({ const Value t209346[] = {get(K2_88051, NM(49), SITE(131996)), Value(0.7)}; invoke(t209345, NM(479), SITE(131997), t209346, uint32_t(2)); }); })); copyInto(t209342, o_88055); Value{t209342}; }));
(void)({ const Value t209347 = c2_88064; invoke(t209347, NM(40), SITE(131998), nullptr, uint32_t(0)); });
return undefined;
}
// skater 111126
Value w14677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88907 = c[0]; Value q2_88908 = c[1]; Value T6_88909 = c[2]; 
const Value t211969 = T6_88909; needObject(t211969); Value r4_88910 = get(t211969, NM(61), SITE(133493)); Value m3_88911 = get(t211969, NM(302), SITE(133494)); const Value t211973 = listOf(({ const Value t211970[] = {({ Value t211972 = get(K2_88907, NM(507), SITE(133495)); add(t211972, Value((num(({ const Value t211971[] = {Value(2.0)}; call(r4_88910, undefined, t211971, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_3477, undefined, t211970, uint32_t(3)); })); Value at19_88912 = element(t211973, 0.0); Value dir_88913 = element(t211973, 1.0); Value X_88914 = add(get(q2_88908, NM(103), SITE(133496)), at19_88912); const Value t211975 = listOf(({ const Value t211974[] = {K2_88907, X_88914, get(q2_88908, NM(522), SITE(133497))}; call(G.foot4_3249, undefined, t211974, uint32_t(3)); })); Value x_88915 = element(t211975, 0.0); Value y_88916 = element(t211975, 1.0); Value P15_88917 = ({ const Value t211976[] = {K2_88907, x_88915, y_88916, m3_88911, get(T6_88909, NM(190), SITE(133498)), dir_88913}; call(G.pen5_3198, undefined, t211976, uint32_t(6)); }); double s2_88918 = std::sin(num(({ double t211977 = (num(get(K2_88907, NM(507), SITE(133499))) * 3.4); add(Value(t211977), get(q2_88908, NM(532), SITE(133500))); }))); double k_88919 = double(i32(double(u32(num(get(q2_88908, NM(532), SITE(133501)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_88920 = (Jmax(0.0, s2_88918) * 0.1);
if ((less(x_88915, Value((num(get(get(K2_88907, NM(488), SITE(133502)), NM(7), SITE(133503))) - 40.0)), 0) || less(x_88915, add(get(K2_88907, NM(526), SITE(133504)), Value(40.0)), 1))) {
return undefined;
}
Value F6_88921 = listed({listed({Value((0.12 + (0.3 * s2_88918))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_88918))), Value(up6_88920)})});
(void)({ const Value t211978[] = {K2_88907, X_88914, get(q2_88908, NM(522), SITE(133505)), Value(k_88919), made(SHAPE(2121), {dir_88913, Value(0.0), Value(1.0), element(listed({TX(13400), TX(13401), TX(13402), TX(13148), TX(13403), TX(13404), TX(13401), TX(13405)}), k_88919), TX(13406), TX(11780), Value(4.0), (truthy(double(i32(k_88919) & i32(1.0))) ? TX(2287) : TX(13406)), Value(0.1), made(SHAPE(1743), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_88918))), Value(((-0.34) + (0.1 * std::fabs(s2_88918))))}), listed({Value((0.06 + (0.3 * s2_88918))), Value(((-0.36) + (0.1 * std::fabs(s2_88918))))}), F6_88921})})}; call(G.swim_3452, undefined, t211978, uint32_t(5)); });
for (Walk t211979(F6_88921); t211979.next();) { const Value t211980 = listOf(t211979.now()); Value a2_88922 = element(t211980, 0.0); Value b_88923 = element(t211980, 1.0);
{
(void)({ const Value t211981 = P15_88917; ({ const Value t211982[] = {Value((num(a2_88922) - 0.07)), add(Value(0.05), b_88923), Value(0.26), Value(0.05), ({ const Value t211983 = T6_88909; ({ const Value t211984[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t211983, NM(204), SITE(133506), t211984, uint32_t(1)); }); })}; invoke(t211981, NM(488), SITE(133507), t211982, uint32_t(5)); }); });
for (Walk t211985(listed({Value(0.0), Value(0.13)})); t211985.next();) { Value w_88924 = t211985.now();
(void)({ const Value t211986 = P15_88917; ({ const Value t211987[] = {add(a2_88922, w_88924), add(Value(0.05), b_88923), Value(0.045), ({ const Value t211988 = T6_88909; ({ const Value t211989[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t211988, NM(204), SITE(133508), t211989, uint32_t(1)); }); }), Value(false)}; invoke(t211986, NM(349), SITE(133509), t211987, uint32_t(5)); }); });
}
}
}
return undefined;
}
// man4 111270
Value f14696(double a2_89038, double b_89039, Value col_89040, Value P15_89035, Value f3_89036, double m3_89034) { 
(void)({ const Value t212305 = P15_89035; ({ const Value t212306[] = {listed({listed({listed({Value(a2_89038), Value(b_89039)}), listed({Value(a2_89038), Value((b_89039 + 0.8))})})}), ({ const Value t212307[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_89036, undefined, t212307, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_89034)))}; invoke(t212305, NM(210), SITE(133750), t212306, uint32_t(3)); }); });
(void)({ const Value t212308 = P15_89035; ({ const Value t212309[] = {listed({listed({listed({Value(a2_89038), Value((b_89039 + 0.8))}), listed({Value((a2_89038 + 0.05)), Value((b_89039 + 1.4))})})}), ({ const Value t212310[] = {col_89040}; call(f3_89036, undefined, t212310, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_89034)))}; invoke(t212308, NM(210), SITE(133751), t212309, uint32_t(3)); }); });
(void)({ const Value t212311 = P15_89035; ({ const Value t212312[] = {Value((a2_89038 + 0.06)), Value((b_89039 + 1.62)), Value(0.15), ({ const Value t212313[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_89036, undefined, t212313, uint32_t(1)); }), Value(false)}; invoke(t212311, NM(349), SITE(133752), t212312, uint32_t(5)); }); });
(void)({ const Value t212314 = P15_89035; ({ const Value t212315[] = {Value((a2_89038 - 0.16)), Value((b_89039 + 1.7)), Value(0.5), Value(0.08), ({ const Value t212316[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_89036, undefined, t212316, uint32_t(1)); }), Value(false)}; invoke(t212314, NM(488), SITE(133753), t212315, uint32_t(6)); }); });
return undefined;
}
// gator 111335
Value w14702(const Call& c) { (void)c;     Value K2_89069 = c[0]; Value q2_89070 = c[1]; Value T6_89071 = c[2]; 
double n3_89072 = (1.0 + double(i32((num(({ const Value t212439 = T6_89071; ({ const Value t212440[] = {Value(1.0)}; invoke(t212439, NM(61), SITE(133828), t212440, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_89073 = 0.0;
for (; (j_89073 < n3_89072); (j_89073 = (j_89073 + 1.0))) {
(void)({ const Value t212442 = K2_89069; ({ const Value t212443[] = {TX(1454), ({ Value t212444 = get(q2_89070, NM(103), SITE(133829)); add(t212444, Value((j_89073 * 3.6))); }), ({ Value t212445 = get(q2_89070, NM(522), SITE(133830)); add(t212445, Value((0.5 * j_89073))); }), made(SHAPE(2126), {Value((less(({ const Value t212446 = T6_89071; ({ const Value t212447[] = {Value((3.0 + j_89073))}; invoke(t212446, NM(61), SITE(133831), t212447, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t212448 = listed({TX(13424), TX(13425), TX(13426)}); element(t212448, Jmod(j_89073, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t212449 = T6_89071; ({ const Value t212450[] = {Value((6.0 + j_89073))}; invoke(t212449, NM(61), SITE(133832), t212450, uint32_t(1)); }); })))))})}; invoke(t212442, NM(1161), SITE(133833), t212443, uint32_t(4)); }); });
} }
return undefined;
}
// airboat 111354
Value w14706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89095 = c[0]; Value q2_89096 = c[1]; Value T6_89097 = c[2]; 
const Value t212508 = listOf(({ const Value t212504[] = {({ Value t212507 = get(K2_89095, NM(507), SITE(133872)); add(t212507, Value((num(({ const Value t212505 = T6_89097; ({ const Value t212506[] = {Value(2.0)}; invoke(t212505, NM(61), SITE(133873), t212506, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_2996, undefined, t212504, uint32_t(4)); })); Value u_89098 = element(t212508, 0.0); Value off3_89099 = element(t212508, 1.0); Value h4_89100 = element(t212508, 2.0); Value z_89101 = add(get(q2_89096, NM(522), SITE(133874)), off3_89099); Value X_89102 = add(get(q2_89096, NM(103), SITE(133875)), u_89098); double m3_89103 = ({ Value t212509 = get(K2_89095, NM(116), SITE(133876)); (num(t212509) / num(add(z_89101, get(K2_89095, NM(517), SITE(133877))))); }); Value x_89104 = ({ const Value t212510 = K2_89095; ({ const Value t212511[] = {X_89102, z_89101}; invoke(t212510, NM(523), SITE(133878), t212511, uint32_t(2)); }); });
if ((less(x_89104, Value((num(get(get(K2_89095, NM(488), SITE(133879)), NM(7), SITE(133880))) - 60.0)), 0) || less(x_89104, add(get(K2_89095, NM(526), SITE(133881)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t212512 = 0.9; set(get(K2_89095, NM(186), SITE(133882)), NM(290), Value(t212512), SITE(133883)); t212512; });
(void)({ Value t212519 = ({ const Value t212513[] = {K2_89095, x_89104, ({ const Value t212514 = K2_89095; ({ const Value t212515[] = {({ const Value t212516 = get(K2_89095, NM(104), SITE(133884)); ({ const Value t212517[] = {X_89102, z_89101}; invoke(t212516, NM(81), SITE(133885), t212517, uint32_t(2)); }); }), z_89101}; invoke(t212514, NM(524), SITE(133886), t212515, uint32_t(2)); }); }), Value(m3_89103), get(T6_89097, NM(190), SITE(133887)), ({ const Value t212518[] = {h4_89100, Value(0.4)}; call(G.broad_2998, undefined, t212518, uint32_t(2)); })}; call(G.pen5_3198, undefined, t212513, uint32_t(6)); }); Value t212520 = Value(function(w14707, "", 1, {T6_89097}, 2)); f3309(K2_89095, t212519, t212520, get(q2_89096, NM(532), SITE(133888)), u_89098, true); });
(void)({ const double t212521 = 1.0; set(get(K2_89095, NM(186), SITE(133889)), NM(30), Value(t212521), SITE(133890)); t212521; });
return undefined;
}
// function 111426
Value w14716(const Call& c) { (void)c;   const Value K2_89154 = c.fn->held_()[0]; const Value q2_89155 = c.fn->held_()[1];  Value X_89162 = c[0]; 
return ({ const Value t212682 = get(K2_89154, NM(104), SITE(134005)); ({ const Value t212683[] = {X_89162, get(q2_89155, NM(522), SITE(134006))}; invoke(t212682, NM(81), SITE(134007), t212683, uint32_t(2)); }); });
}
// function 112745
Value w14792(const Call& c) { (void)c;   const double X_89594 = num(c.fn->held_()[0]);  Value __89604 = c[0]; Value e_89605 = c[1]; 
return listed({listed({Value((X_89594 - 0.9)), Value((num(e_89605) * 3.0))}), listed({Value((X_89594 + 0.9)), Value(((num(e_89605) * 3.0) + 3.0))})});
}
// posthouses 112961
Value w14810(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89729 = c[0]; Value i_89730 = c[1]; Value T6_89731 = c[2]; 
Value P15_89732 = ({ const Value t214295[] = {K2_89729, T6_89731}; call(G.P04_3508, undefined, t214295, uint32_t(2)); }); Value mat5_89733 = get(T6_89731, NM(484), SITE(134933)); Value pale2_89734 = ({ const Value t214296[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_89733, undefined, t214296, uint32_t(1)); });
{ Box* e_89735 = box(Value(0.0));
for (bool t214297 = false;; t214297 = true) { if (t214297) { e_89735 = box(e_89735->v); (e_89735->v = Value((num(e_89735->v) + 1.0)));
 } if (!less(e_89735->v, Value(5.0), 0)) break;
{
double a2_89737 = ((-46.0) + (num(e_89735->v) * 19.0)); double w_89738 = (11.0 + (3.0 * num(f14811(1.0, T6_89731, e_89735)))); Value wall6_89739 = ({ const Value t214298[] = {({ Value t214300 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t214300, Jmod(num(({ Value t214299 = get(i_89730, NM(516), SITE(134934)); add(t214299, Value((num(e_89735->v) * 5.0))); })), 6.0)); })}; call(mat5_89733, undefined, t214298, uint32_t(1)); }); Value roof6_89740 = ({ const Value t214301[] = {({ Value t214302 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t214302, double(i32((num(f14811(2.0, T6_89731, e_89735)) * 2.6)) | i32(0.0))); })}; call(mat5_89733, undefined, t214301, uint32_t(1)); }); bool three3_89741 = less(f14811(3.0, T6_89731, e_89735), Value(0.4), 0); double y02_89742 = 3.0;
(void)({ const Value t214303 = P15_89732; ({ const Value t214304[] = {({ const Value t214305[] = {P15_89732, Value((a2_89737 + 0.3)), Value(((a2_89737 + w_89738) - 0.3)), Value(4.0), Value(0.0), Value(y02_89742)}; call(G.rows__3548, undefined, t214305, uint32_t(6)); }), ({ const Value t214306[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_89733, undefined, t214306, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P15_89732, NM(302), SITE(134935))))))}; invoke(t214303, NM(210), SITE(134936), t214304, uint32_t(3)); }); });
if (less(f14811(4.0, T6_89731, e_89735), Value(0.7), 0)) {
(void)({ const Value t214307[] = {K2_89729, made(SHAPE(521), {({ Value t214308 = listed({TX(186), TX(265), TX(1738)}); element(t214308, double(i32((num(f14811(5.0, T6_89731, e_89735)) * 3.0)) | i32(0.0))); }), add(add(get(i_89730, NM(103), SITE(134937)), Value(a2_89737)), Value((w_89738 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t214309 = G.COATS5_3450; element(t214309, double(i32((num(f14811(6.0, T6_89731, e_89735)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_89730, NM(522), SITE(134938)), Value(function(w14812, "", 1, {K2_89729, i_89730}, 2))}; call(G.park_3449, undefined, t214307, uint32_t(4)); });
}
double h4_89743 = (three3_89741 ? 9.0 : 6.0);
(void)({ const Value t214310 = P15_89732; ({ const Value t214311[] = {Value(a2_89737), Value(y02_89742), Value(w_89738), Value(h4_89743), wall6_89739}; invoke(t214310, NM(488), SITE(134939), t214311, uint32_t(5)); }); });
(void)({ const Value t214312 = P15_89732; ({ const Value t214313[] = {listed({listed({Value((a2_89737 - 0.8)), Value(((y02_89742 + h4_89743) - 0.1))}), listed({Value((a2_89737 + (w_89738 * 0.28))), Value(((y02_89742 + h4_89743) + 2.6))}), listed({Value((a2_89737 + (w_89738 * 0.72))), Value(((y02_89742 + h4_89743) + 2.6))}), listed({Value(((a2_89737 + w_89738) + 0.8)), Value(((y02_89742 + h4_89743) - 0.1))})}), roof6_89740}; invoke(t214312, NM(487), SITE(134940), t214313, uint32_t(2)); }); });
if (less(f14811(7.0, T6_89731, e_89735), Value(0.6), 0)) {
{
(void)({ const Value t214314 = P15_89732; ({ const Value t214315[] = {Value((a2_89737 + (w_89738 * 0.34))), Value(((y02_89742 + h4_89743) + 1.8)), Value((w_89738 * 0.32)), Value(2.8), wall6_89739}; invoke(t214314, NM(488), SITE(134941), t214315, uint32_t(5)); }); });
(void)({ const Value t214316 = P15_89732; ({ const Value t214317[] = {Value((a2_89737 + (w_89738 * 0.37))), Value(((y02_89742 + h4_89743) + 2.4)), Value((w_89738 * 0.26)), Value(1.3), ({ const Value t214318[] = {K2_89729, f14811(8.0, T6_89731, e_89735)}; call(G.pane7_3197, undefined, t214318, uint32_t(2)); })}; invoke(t214316, NM(488), SITE(134942), t214317, uint32_t(5)); }); });
(void)({ const Value t214319 = P15_89732; ({ const Value t214320[] = {listed({listed({Value((a2_89737 + (w_89738 * 0.28))), Value(((y02_89742 + h4_89743) + 4.5))}), listed({Value((a2_89737 + (w_89738 * 0.5))), Value(((y02_89742 + h4_89743) + 6.2))}), listed({Value((a2_89737 + (w_89738 * 0.72))), Value(((y02_89742 + h4_89743) + 4.5))})}), roof6_89740}; invoke(t214319, NM(487), SITE(134943), t214320, uint32_t(2)); }); });
}
}
{ double f3_89746 = 0.0;
for (; (f3_89746 < (h4_89743 / 3.0)); (f3_89746 = (f3_89746 + 1.0))) {
{
double y_89747 = (y02_89742 + (f3_89746 * 3.0));
for (Walk t214322(listed({Value(0.1), Value(0.4), Value(0.7)})); t214322.next();) { Value u_89748 = t214322.now();
(void)({ const Value t214323 = P15_89732; ({ const Value t214324[] = {Value((a2_89737 + (w_89738 * num(u_89748)))), Value((y_89747 + 0.4)), Value((w_89738 * 0.18)), Value(1.9), ({ const Value t214325[] = {K2_89729, ({ const Value t214326[] = {get(i_89730, NM(516), SITE(134944)), Value(({ double t214327 = (num(e_89735->v) * 9.0); (t214327 + f3_89746); })), Value(double(i32((num(u_89748) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t214326, uint32_t(3)); })}; call(G.pane7_3197, undefined, t214325, uint32_t(2)); })}; invoke(t214323, NM(488), SITE(134945), t214324, uint32_t(5)); }); });
}
(void)({ const Value t214328 = P15_89732; ({ const Value t214329[] = {Value((a2_89737 - 0.9)), Value((y_89747 - 0.1)), Value((w_89738 + 1.8)), Value(0.24), pale2_89734}; invoke(t214328, NM(488), SITE(134946), t214329, uint32_t(5)); }); });
(void)({ const Value t214330 = P15_89732; ({ const Value t214331[] = {({ Arr* t214332 = array(3); t214332->push(listed({listed({Value((a2_89737 - 0.8)), Value((y_89747 + 1.0))}), listed({Value(((a2_89737 + w_89738) + 0.8)), Value((y_89747 + 1.0))})})); spread(t214332, ({ const Value t214333[] = {P15_89732, Value((a2_89737 - 0.8)), Value(((a2_89737 + w_89738) + 0.8)), Value(4.0), Value(y_89747), Value((y_89747 + 2.7))}; call(G.rows__3548, undefined, t214333, uint32_t(6)); })); spread(t214332, (less(get(P15_89732, NM(302), SITE(134947)), Value(2.4), 1) ? ({ const Value t214334[] = {P15_89732, Value((a2_89737 - 0.8)), Value(((a2_89737 + w_89738) + 0.8)), Value(20.0), Value(y_89747), Value((y_89747 + 1.0))}; call(G.rows__3548, undefined, t214334, uint32_t(6)); }) : Value(array()))); Value{t214332}; }), pale2_89734, Value(1.0)}; invoke(t214330, NM(210), SITE(134948), t214331, uint32_t(3)); }); });
}
} }
(void)({ const Value t214335 = P15_89732; ({ const Value t214336[] = {listed({listed({listed({Value(((a2_89737 + w_89738) + 0.8)), Value(y02_89742)}), listed({Value(((a2_89737 + w_89738) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_89737 + w_89738) + 0.8)), Value((y02_89742 + 1.0))}), listed({Value(((a2_89737 + w_89738) + 4.0)), Value(1.0)})})}), pale2_89734, Value(1.3)}; invoke(t214335, NM(210), SITE(134949), t214336, uint32_t(3)); }); });
if (less(f14811(9.0, T6_89731, e_89735), Value(0.7), 0)) {
(void)({ double t214339 = (6.0 + (3.0 * num(f14811(10.0, T6_89731, e_89735)))); Value t214340 = ({ Value t214337 = get(i_89730, NM(516), SITE(134950)); add(t214337, e_89735->v); }); f3305(K2_89729, P15_89732, Value(((a2_89737 + w_89738) + 4.6)), Value(t214339), t214340, ({ const Value t214338[] = {G.LEAF2_3504}; call(mat5_89733, undefined, t214338, uint32_t(1)); }), TX(2249)); });
}
}
} }
return undefined;
}
// assembly 113515
Value w14863(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90134 = c[0]; Value i_90135 = c[1]; Value T6_90136 = c[2]; 
Value P15_90137 = ({ const Value t215642[] = {K2_90134, T6_90136}; call(G.P04_3508, undefined, t215642, uint32_t(2)); }); const Value t215643 = T6_90136; needObject(t215643); Value mat5_90138 = get(t215643, NM(484), SITE(135613)); Value m3_90139 = get(t215643, NM(302), SITE(135614)); Value w_90140 = ({ const Value t215644[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_90138, undefined, t215644, uint32_t(1)); }); Value g_90141 = ({ const Value t215645[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_90138, undefined, t215645, uint32_t(1)); }); Value dk_90142 = ({ const Value t215646[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_90138, undefined, t215646, uint32_t(1)); });
(void)({ const Value t215647 = P15_90137; ({ const Value t215648[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_90141}; invoke(t215647, NM(488), SITE(135615), t215648, uint32_t(5)); }); });
(void)({ const Value t215649 = P15_90137; ({ const Value t215650[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_90140}; invoke(t215649, NM(488), SITE(135616), t215650, uint32_t(5)); }); });
(void)({ const Value t215651 = P15_90137; ({ const Value t215652[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_90141}; invoke(t215651, NM(488), SITE(135617), t215652, uint32_t(5)); }); });
for (Walk t215653(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t215653.next();) { Value x_90143 = t215653.now();
(void)({ const Value t215654 = P15_90137; ({ const Value t215655[] = {Value((num(x_90143) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_90143, Value(0.0), 0) ? g_90141 : dk_90142), Value(less(m3_90139, Value(0.4), 1))}; invoke(t215654, NM(488), SITE(135618), t215655, uint32_t(6)); }); });
}
(void)({ const Value t215656 = P15_90137; ({ const Value t215657[] = {({ const Value t215658 = global(NM(122), SITE(135619)); ({ const Value t215659[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14864, "", 2, {}, 2))}; invoke(t215658, NM(123), SITE(135620), t215659, uint32_t(2)); }); }), w_90140, Value(1.0)}; invoke(t215656, NM(210), SITE(135621), t215657, uint32_t(3)); }); });
(void)({ const Value t215660 = P15_90137; ({ const Value t215661[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t215662[] = {K2_90134, Value(0.1)}; call(G.dark3_3510, undefined, t215662, uint32_t(2)); }), Value(false)}; invoke(t215660, NM(487), SITE(135622), t215661, uint32_t(3)); }); });
(void)({ const Value t215663 = P15_90137; ({ const Value t215664[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t215665[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_90138, undefined, t215665, uint32_t(1)); })}; invoke(t215663, NM(349), SITE(135623), t215664, uint32_t(4)); }); });
(void)({ const Value t215666 = P15_90137; ({ const Value t215667[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t215668[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_90138, undefined, t215668, uint32_t(1)); }), Value(false)}; invoke(t215666, NM(722), SITE(135624), t215667, uint32_t(3)); }); });
(void)({ const Value t215669 = P15_90137; ({ const Value t215670[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t215671[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_90138, undefined, t215671, uint32_t(1)); }), Value(false)}; invoke(t215669, NM(349), SITE(135625), t215670, uint32_t(5)); }); });
(void)({ const Value t215672 = P15_90137; ({ const Value t215673[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t215674[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_90138, undefined, t215674, uint32_t(1)); }), Value(false)}; invoke(t215672, NM(349), SITE(135626), t215673, uint32_t(5)); }); });
(void)({ const Value t215675 = P15_90137; ({ const Value t215676[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_90140}; invoke(t215675, NM(488), SITE(135627), t215676, uint32_t(5)); }); });
(void)({ const Value t215677 = P15_90137; ({ const Value t215678[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t215679[] = {K2_90134, Value(0.3)}; call(G.glass2_3516, undefined, t215679, uint32_t(2)); })}; invoke(t215677, NM(488), SITE(135628), t215678, uint32_t(5)); }); });
(void)({ const Value t215680 = P15_90137; ({ const Value t215681[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_90141}; invoke(t215680, NM(488), SITE(135629), t215681, uint32_t(5)); }); });
if (less(get(get(K2_90134, NM(207), SITE(135630)), NM(65), SITE(135631)), Value(0.01), 1)) {
{
for (Walk t215682(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t215682.next();) { Value x_90146 = t215682.now();
(void)({ const Value t215683[] = {K2_90134, ({ const Value t215684 = P15_90137; ({ const Value t215685[] = {x_90146}; invoke(t215684, NM(481), SITE(135632), t215685, uint32_t(1)); }); }), ({ const Value t215686 = P15_90137; ({ const Value t215687[] = {Value(10.0)}; invoke(t215686, NM(485), SITE(135633), t215687, uint32_t(1)); }); }), Value((70.0 * num(m3_90139))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K2_90134, NM(207), SITE(135634)), NM(65), SITE(135635)))))}; call(G.glow3_3199, undefined, t215683, uint32_t(6)); });
}
(void)({ const Value t215688[] = {K2_90134, P15_90137, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED15_3503}; call(G.lampRow_3258, undefined, t215688, uint32_t(4)); });
if (truthy(double(i32(num(get(i_90135, NM(516), SITE(135636)))) & i32(1.0)))) {
(void)({ const Value t215689 = P15_90137; ({ const Value t215690[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t215691 = K2_90134; ({ const Value t215692[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K2_90134, NM(207), SITE(135637)), NM(65), SITE(135638)))))}; invoke(t215691, NM(479), SITE(135639), t215692, uint32_t(2)); }); }), Value(false)}; invoke(t215689, NM(488), SITE(135640), t215690, uint32_t(6)); }); });
}
}
}
return undefined;
}
// fresh 115320
Value w15026(const Call& c) { (void)c;     Value X_90783 = c[0]; Value t_90784 = c[1]; 
return made(SHAPE(2138), {X_90783, t_90784, Value(0.0), Value(array())});
}
// airNow 115717
Value w15061(const Call& c) { Globals& G = *now_; (void)c;     Value w_90899 = c[0]; Value s2_90900 = c[1]; 
return f3392(w_90899, s2_90900, G.airAt_3634);
}
// line 115827
Value w15078(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90967 = c[0]; Value v_90968 = c[1]; Value t217585 = c[2]; if (t217585.undef()) t217585 = Value(0.0); Value w_90969 = t217585; Value t217586 = c[3]; if (t217586.undef()) t217586 = Value(1.0); Value a2_90970 = t217586; 
(void)({ const Value t217587 = self; ({ const Value t217588[] = {l_90967}; invoke(t217587, NM(314), SITE(136835), t217588, uint32_t(1)); }); });
if (truthy(v_90968)) {
(void)({ Value t217594 = get(self, NM(186), SITE(136839)); ({ const Value t217593 = (!truthy(({ const Value t217591 = global(NM(122), SITE(136837)); ({ const Value t217592[] = {v_90968}; invoke(t217591, NM(773), SITE(136838), t217592, uint32_t(1)); }); })) ? v_90968 : ({ const Value t217589 = self; ({ const Value t217590[] = {v_90968, a2_90970}; invoke(t217589, NM(779), SITE(136836), t217590, uint32_t(2)); }); })); set(t217594, NM(289), t217593, SITE(136840)); t217593; }); });
} else {
(void)({ const Value t217595 = self; ({ const Value t217596[] = {(equal(a2_90970, Value(1.0)) ? Value(0.34) : a2_90970)}; invoke(t217595, NM(190), SITE(136841), t217596, uint32_t(1)); }); });
}
(void)({ Value t217598 = get(self, NM(186), SITE(136843)); ({ const double t217597 = Jmax(num(w_90969), (0.8 * num(get(self, NM(185), SITE(136842))))); set(t217598, NM(290), Value(t217597), SITE(136844)); t217597; }); });
(void)({ const Value t217599 = get(self, NM(186), SITE(136845)); invoke(t217599, NM(291), SITE(136846), nullptr, uint32_t(0)); });
return undefined;
}
// column 116080
Value w15105(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91125 = c[0]; Value w_91126 = c[1]; Value h4_91127 = c[2]; Value sd_91128 = c[3]; 
Value l_91130 = Value(array()); double n3_91131 = 26.0;
{ double i_91134 = 0.0;
for (; (i_91134 <= n3_91131); (i_91134 = (i_91134 + 1.0))) {
(void)({ const Value t217864 = l_91130; ({ const Value t217865[] = {listed({Value((-f15106((i_91134 / n3_91131), w_91126))), Value(((num(h4_91127) * i_91134) / n3_91131))})}; invoke(t217864, NM(2), SITE(136966), t217865, uint32_t(1)); }); });
} }
{ double i_91135 = n3_91131;
for (; (i_91135 >= 0.0); (i_91135 = (i_91135 - 1.0))) {
(void)({ const Value t217867 = l_91130; ({ const Value t217868[] = {listed({Value(f15106((i_91135 / n3_91131), w_91126)), Value(((num(h4_91127) * i_91135) / n3_91131))})}; invoke(t217867, NM(2), SITE(136967), t217868, uint32_t(1)); }); });
} }
(void)({ const Value t217869 = B14_91125; ({ const Value t217870[] = {l_91130, ({ Value t217871 = G.STONE3_3655; element(t217871, Jmod(num(sd_91128), 5.0)); })}; invoke(t217869, NM(487), SITE(136968), t217870, uint32_t(2)); }); });
Value c2_91132 = get(B14_91125, NM(186), SITE(136969));
(void)({ const Value t217872 = c2_91132; invoke(t217872, NM(35), SITE(136970), nullptr, uint32_t(0)); });
(void)({ const Value t217873 = B14_91125; ({ const Value t217874[] = {l_91130}; invoke(t217873, NM(314), SITE(136971), t217874, uint32_t(1)); }); });
(void)({ const Value t217875 = c2_91132; invoke(t217875, NM(277), SITE(136972), nullptr, uint32_t(0)); });
(void)({ const Value t217876 = c2_91132; invoke(t217876, NM(121), SITE(136973), nullptr, uint32_t(0)); });
(void)({ const Value t217877 = B14_91125; ({ const Value t217878[] = {Value((-num(w_91126))), w_91126, Value(6.0), Value((num(h4_91127) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_91128, Value(0.62)}; invoke(t217877, NM(1738), SITE(136974), t217878, uint32_t(10)); }); });
{ double y_91136 = 30.0;
for (; less(Value(y_91136), h4_91127, 0); (void)(y_91136 = (y_91136 + 34.0))) {
{
(void)({ const Value t217880 = B14_91125; ({ const Value t217881[] = {Value((-num(w_91126))), Value(y_91136), Value((2.0 * num(w_91126))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t217880, NM(488), SITE(136975), t217881, uint32_t(6)); }); });
(void)({ const Value t217882 = B14_91125; ({ const Value t217883[] = {Value((-num(w_91126))), Value((y_91136 + 0.3)), Value((2.0 * num(w_91126))), Value(3.0), add(sd_91128, Value(y_91136))}; invoke(t217882, NM(97), SITE(136976), t217883, uint32_t(5)); }); });
if (truthy(get(B14_91125, NM(126), SITE(136977)))) {
(void)({ const Value t217884 = B14_91125; ({ const Value t217885[] = {Value(0.0), Value((y_91136 + 3.0)), Value((num(w_91126) * 0.8)), G.WARM21_3648, Value(0.3)}; invoke(t217884, NM(470), SITE(136978), t217885, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t217886 = B14_91125; ({ const Value t217887[] = {Value(((-num(w_91126)) * 0.7)), Value(0.0), Value((num(w_91126) * 1.4)), h4_91127, Value(0.5)}; invoke(t217886, NM(15), SITE(136979), t217887, uint32_t(5)); }); });
(void)({ const Value t217888 = c2_91132; invoke(t217888, NM(40), SITE(136980), nullptr, uint32_t(0)); });
(void)({ const Value t217889 = B14_91125; ({ const Value t217890[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_91127, ({ const Value t217891 = B14_91125; ({ const Value t217892[] = {G.COOL2_3649, Value(0.5), Value(0.16)}; invoke(t217891, NM(220), SITE(136981), t217892, uint32_t(3)); }); }), Value(0.0)}; invoke(t217889, NM(488), SITE(136982), t217890, uint32_t(6)); }); });
return undefined;
}
// sport 116492
Value w15150(const Call& c) { (void)c;     Value r4_91424 = c[0]; 
return Value((8.0 + (2.4 * num(r4_91424))));
}
// orchard 116694
Value w15181(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91540 = c[0]; 
for (Walk t218776(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t218776.next();) { Value x_91541 = t218776.now();
(void)({ const Value t218777 = E2_91540; ({ const Value t218778[] = {x_91541, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_91540, NM(532), SITE(137349)))) & i32(1.0)) * 3.0)))}; invoke(t218777, NM(500), SITE(137350), t218778, uint32_t(5)); }); });
}
(void)({ const Value t218779 = get(E2_91540, NM(892), SITE(137351)); ({ const Value t218780[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t218781 = E2_91540; ({ const Value t218782[] = {G.POST2_3688}; invoke(t218781, NM(178), SITE(137352), t218782, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_91540, NM(302), SITE(137353))))))}; invoke(t218779, NM(210), SITE(137354), t218780, uint32_t(3)); }); });
if (less(get(E2_91540, NM(1141), SITE(137355)), Value(0.3), 1)) {
{
(void)({ const Value t218783 = E2_91540; ({ const Value t218784[] = {Value(1.0), Value(0.95), made(SHAPE(2148), {TX(286), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t218783, NM(425), SITE(137356), t218784, uint32_t(4)); }); });
(void)({ const Value t218785 = E2_91540; ({ const Value t218786[] = {Value(2.0), Value(2.2), made(SHAPE(2150), {TX(1379), TX(178), Value((-1.0)), Value(0.0)})}; invoke(t218785, NM(425), SITE(137357), t218786, uint32_t(3)); }); });
}
}
return undefined;
}
// bikes 116796
Value w15193(const Call& c) { (void)c;     Value E2_91589 = c[0]; 
{ double k_91590 = 0.0;
for (; (k_91590 < 6.0); (k_91590 = (k_91590 + 1.0))) {
{
if (less(({ const Value t218932 = E2_91589; ({ const Value t218933[] = {Value((5.0 + k_91590))}; invoke(t218932, NM(61), SITE(137473), t218933, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_91591 = ((-2.4) + (k_91590 * 0.9)); Value q2_91592 = ({ const Value t218934 = E2_91589; ({ const Value t218935[] = {({ Value t218937 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t218937, double(i32(num(({ double t218936 = k_91590; add(Value(t218936), get(E2_91589, NM(532), SITE(137474))); }))) & i32(3.0))); })}; invoke(t218934, NM(178), SITE(137475), t218935, uint32_t(1)); }); }); Value P15_91593 = get(E2_91589, NM(892), SITE(137476));
for (Walk t218938(listed({Value((-0.34)), Value(0.34)})); t218938.next();) { Value e_91594 = t218938.now();
(void)({ const Value t218939 = P15_91593; ({ const Value t218940[] = {add(Value(x_91591), e_91594), Value(0.33), Value(0.32), null, Value(true)}; invoke(t218939, NM(349), SITE(137477), t218940, uint32_t(5)); }); });
}
(void)({ const Value t218941 = P15_91593; ({ const Value t218942[] = {listed({listed({listed({Value((x_91591 - 0.34)), Value(0.33)}), listed({Value((x_91591 - 0.12)), Value(0.8)}), listed({Value((x_91591 + 0.24)), Value(0.82)}), listed({Value(x_91591), Value(0.33)}), listed({Value((x_91591 - 0.12)), Value(0.8)})}), listed({listed({Value((x_91591 + 0.34)), Value(0.33)}), listed({Value((x_91591 + 0.22)), Value(0.98)}), listed({Value((x_91591 + 0.36)), Value(1.0)})})}), q2_91592, Value(Jmax(1.0, (0.05 * num(get(E2_91589, NM(302), SITE(137478))))))}; invoke(t218941, NM(210), SITE(137479), t218942, uint32_t(3)); }); });
}
} }
return undefined;
}
// spanIn 119248
Value w15304(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91904 = c[0]; Value a2_91905 = c[1]; Value b_91906 = c[2]; 
return Value(((({ Value t219510 = ({ const Value t219508 = K2_91904; ({ const Value t219509[] = {b_91906, G.Z1_3772}; invoke(t219508, NM(523), SITE(137901), t219509, uint32_t(2)); }); }); less(t219510, Value((num(get(get(K2_91904, NM(488), SITE(137902)), NM(7), SITE(137903))) - 60.0)), 1); }) && ({ Value t219513 = ({ const Value t219511 = K2_91904; ({ const Value t219512[] = {a2_91905, G.Z1_3772}; invoke(t219511, NM(523), SITE(137904), t219512, uint32_t(2)); }); }); less(t219513, add(get(K2_91904, NM(526), SITE(137905)), Value(60.0)), 0); })) || (({ Value t219516 = ({ const Value t219514 = K2_91904; ({ const Value t219515[] = {b_91906, G.Z0_3771}; invoke(t219514, NM(523), SITE(137906), t219515, uint32_t(2)); }); }); less(t219516, Value((num(get(get(K2_91904, NM(488), SITE(137907)), NM(7), SITE(137908))) - 60.0)), 1); }) && ({ Value t219519 = ({ const Value t219517 = K2_91904; ({ const Value t219518[] = {a2_91905, G.Z0_3771}; invoke(t219517, NM(523), SITE(137909), t219518, uint32_t(2)); }); }); less(t219519, add(get(K2_91904, NM(526), SITE(137910)), Value(60.0)), 0); }))));
}
// mat5 120661
Value f15400(Value q2_92483, Value K2_92477, Value T6_92480) { 
return ({ const Value t221250 = K2_92477; ({ const Value t221251[] = {({ const Value t221252 = T6_92480; ({ const Value t221253[] = {q2_92483}; invoke(t221252, NM(892), SITE(138855), t221253, uint32_t(1)); }); })}; invoke(t221250, NM(479), SITE(138856), t221251, uint32_t(1)); }); });
}
Value w15400(const Call& c) { (void)c; const Value K2_92477 = c.fn->held_()[0]; const Value T6_92480 = c.fn->held_()[1]; return Value(f15400(c[0], K2_92477, T6_92480)); }
// function 120874
Value w15420(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92556 = c.fn->held_()[0];  Value v_92557 = c[0]; 
return ({ const Value t221359 = K2_92556; ({ const Value t221360[] = {({ const Value t221361 = K2_92556; ({ const Value t221362[] = {({ const Value t221363 = get(K2_92556, NM(207), SITE(138937)); ({ const Value t221364[] = {({ const Value t221365[] = {v_92557}; call(G.hx6_3869, undefined, t221365, uint32_t(1)); })}; invoke(t221363, NM(193), SITE(138938), t221364, uint32_t(1)); }); }), get(get(K2_92556, NM(207), SITE(138939)), NM(104), SITE(138940)), Value((0.22 * num(get(get(K2_92556, NM(207), SITE(138941)), NM(65), SITE(138942)))))}; invoke(t221361, NM(480), SITE(138943), t221362, uint32_t(3)); }); })}; invoke(t221359, NM(479), SITE(138944), t221360, uint32_t(1)); }); });
}
// JF 122109
Value w15504(const Call& c) { (void)c;     Value px3_93026 = c[0]; Value t222515 = c[1]; if (t222515.undef()) t222515 = Value(700.0); Value w_93027 = t222515; 
return glue({w_93027, TX(67), Value(Jmax(1.0, (Jround((num(px3_93026) * 2.0)) / 2.0))), TX(13658)});
}
// function 122231
Value w15539(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93126 = c.fn->held_()[0]; const Value a2_93127 = c.fn->held_()[1]; const Value b_93128 = c.fn->held_()[2]; const Value w_93129 = c.fn->held_()[3]; const Value h4_93130 = c.fn->held_()[4]; const Value K2_93125 = c.fn->held_()[5]; const Value q2_93132 = c.fn->held_()[6]; const Value on14_93135 = c.fn->held_()[7]; const Value o_93133 = c.fn->held_()[8];   
return ({ const Value t222702 = P15_93126; ({ const Value t222703[] = {a2_93127, b_93128, w_93129, h4_93130, ({ const Value t222704[] = {K2_93125, q2_93132, on14_93135}; call(G.lit6_3930, undefined, t222704, uint32_t(3)); }), ({ const Value t222705 = get(o_93133, NM(49), SITE(139733)); !t222705.none() ? t222705 : Value(less(get(P15_93126, NM(302), SITE(139734)), Value(6.0), 1)); })}; invoke(t222702, NM(488), SITE(139735), t222703, uint32_t(6)); }); });
}
// add11 122529
Value f15583(Value e_93441, Value c2_93433, Value at19_93436) { 
(void)({ const Value t223229 = e_93441; ({ const Value t223230[] = {Value(function(w15584, "", 2, {c2_93433, at19_93436}, 2))}; invoke(t223229, NM(21), SITE(139936), t223230, uint32_t(1)); }); });
(void)({ const Value t223231 = c2_93433; invoke(t223231, NM(277), SITE(139937), nullptr, uint32_t(0)); });
return undefined;
}
// r4 123126
Value f15611(double e_93603, double k_93604, double n3_93605) { Globals& G = *now_; 
return ({ const Value t223516[] = {Value((777.0 + n3_93605)), Value(e_93603), Value(k_93604)}; call(G.hash_268, undefined, t223516, uint32_t(3)); });
}
// townhouse2 123734
Value w15638(const Call& c) { Globals& G = *now_; (void)c;     Value l_93707 = restArgs(c, 0); 
return ({ Arr* t223608 = array(3); t223608->push(TX(13676)); t223608->push(G.townhouse__7964); spread(t223608, l_93707); const Value t223608r = call(G.whole_3986, undefined, t223608->a, uint32_t(t223608->n)); keep(t223608); t223608r; });
}
// face4 124610
Value w15672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93886 = c[0]; Value P15_93887 = c[1]; Value a2_93888 = c[2]; Value b_93889 = c[3]; Value w_93890 = c[4]; Value h4_93891 = c[5]; Value k_93892 = c[6]; Value seed2_93893 = c[7]; 
const Value t223902 = K2_93886; needObject(t223902); Value c2_93894 = get(t223902, NM(186), SITE(140266)); Value L5_93895 = get(t223902, NM(207), SITE(140267)); Value t_93896 = add(Value((num(get(K2_93886, NM(507), SITE(140268))) * 0.35)), seed2_93893); double n3_93897 = std::floor(num(t_93896)); double u_93898 = (num(t_93896) - n3_93897); double on14_93899 = (0.4 + (0.6 * num(({ const Value t223903[] = {K2_93886}; call(G.eve3_3928, undefined, t223903, uint32_t(1)); }))));
(void)({ const Value t223904 = P15_93887; ({ const Value t223905[] = {a2_93888, b_93889, w_93890, h4_93891, ({ const Value t223906 = K2_93886; ({ const Value t223907[] = {({ const Value t223908 = K2_93886; ({ const Value t223909[] = {({ const Value t223910 = L5_93895; ({ const Value t223911[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t223910, NM(193), SITE(140269), t223911, uint32_t(1)); }); }), f15673(n3_93897, seed2_93893), Value(((0.55 * on14_93899) + 0.1))}; invoke(t223908, NM(480), SITE(140270), t223909, uint32_t(3)); }); })}; invoke(t223906, NM(479), SITE(140271), t223907, uint32_t(1)); }); })}; invoke(t223904, NM(488), SITE(140272), t223905, uint32_t(5)); }); });
(void)({ const Value t223912 = c2_93894; invoke(t223912, NM(35), SITE(140273), nullptr, uint32_t(0)); });
(void)({ const Value t223913 = c2_93894; invoke(t223913, NM(119), SITE(140274), nullptr, uint32_t(0)); });
(void)({ const Value t223914 = c2_93894; ({ const Value t223915[] = {({ const Value t223916 = P15_93887; ({ const Value t223917[] = {a2_93888}; invoke(t223916, NM(481), SITE(140275), t223917, uint32_t(1)); }); }), ({ const Value t223918 = P15_93887; ({ const Value t223919[] = {add(b_93889, h4_93891)}; invoke(t223918, NM(485), SITE(140276), t223919, uint32_t(1)); }); }), Value((num(w_93890) * num(get(P15_93887, NM(302), SITE(140277))))), Value((num(h4_93891) * num(get(P15_93887, NM(302), SITE(140278)))))}; invoke(t223914, NM(120), SITE(140279), t223915, uint32_t(4)); }); });
(void)({ const Value t223920 = c2_93894; invoke(t223920, NM(121), SITE(140280), nullptr, uint32_t(0)); });
Value A3_93901 = ({ const Value t223921[] = {add(add(Value(n3_93897), seed2_93893), k_93892), Value(4.0)}; call(G.mod2_3982, undefined, t223921, uint32_t(2)); }); Value B14_93902 = f15673((n3_93897 + 3.0), seed2_93893); Value col_93903 = ({ const Value t223922 = K2_93886; ({ const Value t223923[] = {B14_93902, Value(0.9)}; invoke(t223922, NM(479), SITE(140281), t223923, uint32_t(2)); }); }); double up6_93904 = ({ Value t223926 = ({ const Value t223924[] = {Value(u_93898), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t223924, uint32_t(3)); }); (num(t223926) * (1.0 - num(({ const Value t223925[] = {Value(u_93898), Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t223925, uint32_t(3)); })))); });
if (equal(A3_93901, Value(0.0))) {
{
(void)({ const Value t223927 = P15_93887; ({ const Value t223928[] = {add(a2_93888, Value((num(w_93890) * (0.3 + (0.4 * u_93898))))), add(b_93889, Value((num(h4_93891) * 0.5))), Value((num(h4_93891) * 0.34)), col_93903, Value(false)}; invoke(t223927, NM(349), SITE(140282), t223928, uint32_t(5)); }); });
(void)({ const Value t223929 = P15_93887; ({ const Value t223930[] = {({ Value t223932 = listed({TX(2436), TX(13678), TX(13679), TX(13680)}); element(t223932, ({ const Value t223931[] = {Value(n3_93897), Value(4.0)}; call(G.mod2_3982, undefined, t223931, uint32_t(2)); })); }), add(a2_93888, Value((num(w_93890) / 2.0))), add(b_93889, Value((num(h4_93891) * 0.38))), Value((num(h4_93891) * 0.26)), ({ const Value t223933 = K2_93886; ({ const Value t223934[] = {G.WHITE25_3908, Value((0.96 * up6_93904))}; invoke(t223933, NM(479), SITE(140283), t223934, uint32_t(2)); }); })}; invoke(t223929, NM(39), SITE(140284), t223930, uint32_t(5)); }); });
}
} else {
if (equal(A3_93901, Value(1.0))) {
{
{ double e_93906 = 0.0;
for (; (e_93906 < 5.0); (e_93906 = (e_93906 + 1.0))) {
{
double x_93907 = ({ Value t223936 = add(a2_93888, Value(((Jmod(((e_93906 / 5.0) + (u_93898 * 0.3)), 1.0) * num(w_93890)) * 1.3))); (num(t223936) - (num(w_93890) * 0.15)); });
(void)({ const Value t223937 = P15_93887; ({ const Value t223938[] = {listed({listed({Value(x_93907), b_93889}), listed({Value((x_93907 + (num(w_93890) * 0.12))), b_93889}), listed({Value((x_93907 + (num(w_93890) * 0.26))), add(b_93889, h4_93891)}), listed({Value((x_93907 + (num(w_93890) * 0.14))), add(b_93889, h4_93891)})}), ({ const Value t223939 = K2_93886; ({ const Value t223940[] = {f15673((n3_93897 + e_93906), seed2_93893), Value(0.6)}; invoke(t223939, NM(479), SITE(140285), t223940, uint32_t(2)); }); }), Value(false)}; invoke(t223937, NM(487), SITE(140286), t223938, uint32_t(3)); }); });
}
} }
(void)({ const Value t223941 = P15_93887; ({ const Value t223942[] = {({ Value t223944 = listed({TX(13681), TX(13682), TX(13683), TX(2420)}); element(t223944, ({ const Value t223943[] = {Value(n3_93897), Value(4.0)}; call(G.mod2_3982, undefined, t223943, uint32_t(2)); })); }), add(a2_93888, Value((num(w_93890) / 2.0))), add(b_93889, Value((num(h4_93891) * 0.34))), Value((num(h4_93891) * 0.36)), ({ const Value t223945 = K2_93886; ({ const Value t223946[] = {G.WHITE25_3908, Value((0.96 * up6_93904))}; invoke(t223945, NM(479), SITE(140287), t223946, uint32_t(2)); }); })}; invoke(t223941, NM(39), SITE(140288), t223942, uint32_t(5)); }); });
}
} else {
if (equal(A3_93901, Value(2.0))) {
{
(void)({ const Value t223947 = P15_93887; ({ const Value t223948[] = {listed({listed({a2_93888, b_93889}), listed({add(a2_93888, Value((num(w_93890) * 0.3))), add(b_93889, Value((num(h4_93891) * 0.62)))}), listed({add(a2_93888, Value((num(w_93890) * 0.46))), add(b_93889, Value((num(h4_93891) * 0.4)))}), listed({add(a2_93888, Value((num(w_93890) * 0.7))), add(b_93889, Value((num(h4_93891) * 0.8)))}), listed({add(a2_93888, w_93890), add(b_93889, Value((num(h4_93891) * 0.3)))}), listed({add(a2_93888, w_93890), b_93889})}), col_93903, Value(false)}; invoke(t223947, NM(487), SITE(140289), t223948, uint32_t(3)); }); });
(void)({ const Value t223949 = P15_93887; ({ const Value t223950[] = {add(a2_93888, Value((num(w_93890) * 0.8))), add(b_93889, Value((num(h4_93891) * 0.74))), Value((num(h4_93891) * 0.1)), ({ const Value t223951 = K2_93886; ({ const Value t223952[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t223951, NM(479), SITE(140290), t223952, uint32_t(2)); }); }), Value(false)}; invoke(t223949, NM(349), SITE(140291), t223950, uint32_t(5)); }); });
(void)({ const Value t223953 = P15_93887; ({ const Value t223954[] = {TX(13684), add(a2_93888, Value((num(w_93890) * 0.4))), add(b_93889, Value((num(h4_93891) * 0.12))), Value((num(h4_93891) * 0.2)), ({ const Value t223955 = K2_93886; ({ const Value t223956[] = {G.WHITE25_3908, Value((0.96 * up6_93904))}; invoke(t223955, NM(479), SITE(140292), t223956, uint32_t(2)); }); })}; invoke(t223953, NM(39), SITE(140293), t223954, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t223957 = P15_93887; ({ const Value t223958[] = {add(a2_93888, Value((num(w_93890) * 0.3))), add(b_93889, Value((num(h4_93891) * 0.46))), Value((num(h4_93891) * 0.22)), ({ const Value t223959 = K2_93886; ({ const Value t223960[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t223959, NM(479), SITE(140294), t223960, uint32_t(2)); }); }), Value(false)}; invoke(t223957, NM(349), SITE(140295), t223958, uint32_t(5)); }); });
(void)({ const Value t223961 = P15_93887; ({ const Value t223962[] = {listed({listed({add(a2_93888, Value((num(w_93890) * 0.16))), b_93889}), listed({add(a2_93888, Value((num(w_93890) * 0.18))), add(b_93889, Value((num(h4_93891) * 0.3))), add(a2_93888, Value((num(w_93890) * 0.3))), add(b_93889, Value((num(h4_93891) * 0.3)))}), listed({add(a2_93888, Value((num(w_93890) * 0.44))), add(b_93889, Value((num(h4_93891) * 0.3))), add(a2_93888, Value((num(w_93890) * 0.46))), b_93889})}), col_93903, Value(false)}; invoke(t223961, NM(722), SITE(140296), t223962, uint32_t(3)); }); });
{
Value x_93908 = add(a2_93888, Value((num(w_93890) * 0.3))); Value y_93909 = add(b_93889, Value((num(h4_93891) * 0.46))); double R6_93910 = (num(h4_93891) * 0.22); Value hair_93911 = ({ const Value t223963 = K2_93886; ({ const Value t223964[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t223963, NM(479), SITE(140297), t223964, uint32_t(2)); }); });
(void)({ const Value t223965 = P15_93887; ({ const Value t223966[] = {listed({listed({Value((num(x_93908) - (R6_93910 * 1.08))), Value((num(y_93909) - (R6_93910 * 0.5)))}), listed({Value((num(x_93908) - (R6_93910 * 1.3))), add(y_93909, Value((R6_93910 * 1.2))), x_93908, add(y_93909, Value((R6_93910 * 1.2)))}), listed({add(x_93908, Value((R6_93910 * 1.3))), add(y_93909, Value((R6_93910 * 1.2))), add(x_93908, Value((R6_93910 * 1.08))), Value((num(y_93909) - (R6_93910 * 0.5)))}), listed({add(x_93908, Value((R6_93910 * 0.9))), add(y_93909, Value((R6_93910 * 0.5))), Value((num(x_93908) - (R6_93910 * 0.1))), add(y_93909, Value((R6_93910 * 0.42)))}), listed({Value((num(x_93908) - (R6_93910 * 0.8))), add(y_93909, Value((R6_93910 * 0.46))), Value((num(x_93908) - (R6_93910 * 1.08))), Value((num(y_93909) - (R6_93910 * 0.5)))})}), hair_93911, Value(false)}; invoke(t223965, NM(722), SITE(140298), t223966, uint32_t(3)); }); });
for (Walk t223967(listed({Value((-1.0)), Value(1.0)})); t223967.next();) { Value d_93912 = t223967.now();
(void)({ const Value t223968 = P15_93887; ({ const Value t223969[] = {add(x_93908, Value(((num(d_93912) * R6_93910) * 0.42))), Value((num(y_93909) - (R6_93910 * 0.02))), Value((R6_93910 * 0.09)), hair_93911, Value(false)}; invoke(t223968, NM(349), SITE(140299), t223969, uint32_t(5)); }); });
}
(void)({ const Value t223970 = P15_93887; ({ const Value t223971[] = {listed({listed({listed({Value((num(x_93908) - (R6_93910 * 0.2))), Value((num(y_93909) - (R6_93910 * 0.5)))}), listed({x_93908, Value((num(y_93909) - (R6_93910 * 0.56)))}), listed({add(x_93908, Value((R6_93910 * 0.2))), Value((num(y_93909) - (R6_93910 * 0.5)))})})}), ({ const Value t223972 = K2_93886; ({ const Value t223973[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t223972, NM(479), SITE(140300), t223973, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R6_93910) * num(get(P15_93887, NM(302), SITE(140301))))))}; invoke(t223970, NM(210), SITE(140302), t223971, uint32_t(3)); }); });
}
(void)({ const Value t223974[] = {K2_93886, P15_93887, ({ Value t223976 = listed({TX(13685), TX(13686), TX(13687)}); element(t223976, ({ const Value t223975[] = {Value(n3_93897), Value(3.0)}; call(G.mod2_3982, undefined, t223975, uint32_t(2)); })); }), add(a2_93888, Value((num(w_93890) * 0.74))), add(b_93889, Value((num(h4_93891) * 0.94))), Value((num(h4_93891) * 0.26)), ({ const Value t223977 = K2_93886; ({ const Value t223978[] = {G.WHITE25_3908, Value((0.96 * up6_93904))}; invoke(t223977, NM(479), SITE(140303), t223978, uint32_t(2)); }); })}; call(G.down2_3927, undefined, t223974, uint32_t(7)); });
}
}
}
}
(void)({ const Value t223979 = c2_93894; invoke(t223979, NM(40), SITE(140304), nullptr, uint32_t(0)); });
(void)({ const Value t223980[] = {K2_93886, P15_93887, a2_93888, b_93889, w_93890, h4_93891, f15673(n3_93897, seed2_93893), Value(0.7)}; call(G.halo4_3933, undefined, t223980, uint32_t(8)); });
(void)({ const Value t223981 = P15_93887; ({ const Value t223982[] = {a2_93888, b_93889, w_93890, h4_93891, null}; invoke(t223981, NM(488), SITE(140305), t223982, uint32_t(5)); }); });
return undefined;
}
// pleasureship 125676
Value w15716(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94252 = c[0]; Value i_94253 = c[1]; Value T6_94254 = c[2]; 
const Value t224969 = listOf(({ const Value t224965[] = {({ Value t224968 = get(K2_94252, NM(507), SITE(140810)); add(t224968, Value((300.0 * num(({ const Value t224966 = T6_94254; ({ const Value t224967[] = {Value(1.0)}; invoke(t224966, NM(61), SITE(140811), t224967, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_2996, undefined, t224965, uint32_t(4)); })); Value u_94255 = element(t224969, 0.0); Value off3_94256 = element(t224969, 1.0); Value h4_94257 = element(t224969, 2.0); Value z_94258 = add(get(i_94253, NM(522), SITE(140812)), off3_94256); Value P15_94259 = ({ const Value t224970[] = {K2_94252, ({ const Value t224971 = K2_94252; ({ const Value t224972[] = {add(get(i_94253, NM(103), SITE(140813)), u_94255), z_94258}; invoke(t224971, NM(523), SITE(140814), t224972, uint32_t(2)); }); }), ({ const Value t224973 = K2_94252; ({ const Value t224974[] = {Value(0.0), z_94258}; invoke(t224973, NM(524), SITE(140815), t224974, uint32_t(2)); }); }), Value(({ Value t224975 = get(K2_94252, NM(116), SITE(140816)); (num(t224975) / num(add(z_94258, get(K2_94252, NM(517), SITE(140817))))); })), get(T6_94254, NM(49), SITE(140818)), ({ const Value t224976[] = {h4_94257, Value(0.26)}; call(G.broad_2998, undefined, t224976, uint32_t(2)); })}; call(G.pen6_3919, undefined, t224970, uint32_t(6)); }); Value q2_94260 = get(T6_94254, NM(484), SITE(140819));
(void)({ const Value t224977 = P15_94259; ({ const Value t224978[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t224979[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_94260, undefined, t224979, uint32_t(1)); })}; invoke(t224977, NM(487), SITE(140820), t224978, uint32_t(2)); }); });
(void)({ const Value t224980 = P15_94259; ({ const Value t224981[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t224982[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_94260, undefined, t224982, uint32_t(1)); })}; invoke(t224980, NM(487), SITE(140821), t224981, uint32_t(2)); }); });
(void)({ const Value t224983 = P15_94259; ({ const Value t224984[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t224985[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_94260, undefined, t224985, uint32_t(1)); })}; invoke(t224983, NM(488), SITE(140822), t224984, uint32_t(5)); }); });
(void)({ const Value t224986 = P15_94259; ({ const Value t224987[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t224988[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_94260, undefined, t224988, uint32_t(1)); })}; invoke(t224986, NM(488), SITE(140823), t224987, uint32_t(5)); }); });
(void)({ const Value t224989[] = {K2_94252, P15_94259, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_94253, NM(516), SITE(140824)), made(SHAPE(616), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3935, undefined, t224989, uint32_t(10)); });
(void)({ const Value t224990[] = {K2_94252, P15_94259, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_94253, NM(516), SITE(140825)), Value(1.0)), made(SHAPE(616), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3935, undefined, t224990, uint32_t(10)); });
(void)({ const Value t224991 = P15_94259; ({ const Value t224992[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t224993[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_94260, undefined, t224993, uint32_t(1)); })}; invoke(t224991, NM(488), SITE(140826), t224992, uint32_t(5)); }); });
(void)({ const Value t224994 = P15_94259; ({ const Value t224995[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T6_94254, NM(49), SITE(140827)), Value(1.0)}; invoke(t224994, NM(210), SITE(140828), t224995, uint32_t(3)); }); });
(void)({ const Value t224996 = P15_94259; ({ const Value t224997[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t224998[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_94260, undefined, t224998, uint32_t(1)); }), Value(false)}; invoke(t224996, NM(488), SITE(140829), t224997, uint32_t(6)); }); });
return undefined;
}
// function 131417
Value w16175(const Call& c) { (void)c;   const Value T6_96733 = c.fn->held_()[0]; const double m3_96739 = num(c.fn->held_()[1]); const double O2_96740 = num(c.fn->held_()[2]);  Value x_96745 = c[0]; 
return ({ const Value t230608 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t230609[] = {Value(function(w16176, "", 1, {T6_96733, Value(m3_96739), x_96745, Value(O2_96740)}, 2))}; invoke(t230608, NM(16), SITE(144091), t230609, uint32_t(1)); }); });
}
// frost 131811
Value f16209(Value q2_96902, Value c2_96895) { 
return ({ const Value t230933 = c2_96895; ({ const Value t230934[] = {q2_96902}; invoke(t230933, NM(512), SITE(144289), t230934, uint32_t(1)); }); });
}
// chair 133171
Value w16289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97411 = c[0]; Value d_97412 = c[1]; 
(void)({ const Value t231558 = self; ({ const Value t231559[] = {Value((num(X_97411) - 0.22)), d_97412, Value(0.0), Value(0.45), Value(0.04), get(G.C2_4392, NM(1848), SITE(144672))}; invoke(t231558, NM(700), SITE(144673), t231559, uint32_t(6)); }); });
(void)({ const Value t231560 = self; ({ const Value t231561[] = {add(X_97411, Value(0.22)), d_97412, Value(0.0), Value(0.45), Value(0.04), get(G.C2_4392, NM(1848), SITE(144674))}; invoke(t231560, NM(700), SITE(144675), t231561, uint32_t(6)); }); });
(void)({ const Value t231562 = self; ({ const Value t231563[] = {Value((num(X_97411) - 0.25)), add(X_97411, Value(0.25)), Value(0.4), Value(0.47), d_97412, get(G.C2_4392, NM(1664), SITE(144676))}; invoke(t231562, NM(568), SITE(144677), t231563, uint32_t(6)); }); });
(void)({ const Value t231564 = self; ({ const Value t231565[] = {X_97411, add(d_97412, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t231564, NM(1785), SITE(144678), t231565, uint32_t(4)); }); });
return undefined;
}
// fogAt 136149
Value w16500(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_98643 = c[0]; Value day17_98644 = c[1]; 
return ({ const Value t234566[] = {({ const Value t234567[] = {element(G.FOG_4492, kind3_98643), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc11_4488, undefined, t234567, uint32_t(3)); }), element(G.FOG_4492, kind3_98643), day17_98644}; call(G.mixc11_4488, undefined, t234566, uint32_t(3)); });
}
// add11 136335
Value w16537(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_98748 = c.fn->held_()[0]; const Value S03_98744 = c.fn->held_()[1]; const Value S110_98745 = c.fn->held_()[2]; const Value out10_98739 = c.fn->held_()[3];  Value q2_98818 = c[0]; Value a2_98819 = c[1]; Value b_98820 = c[2]; 
Value A3_98821 = ({ const Value t234833 = self; ({ const Value t234834[] = {q2_98818}; invoke(t234833, NM(775), SITE(146520), t234834, uint32_t(1)); }); });
if (!truthy(({ const Value t234835 = sheets2_98748; ({ const Value t234836[] = {A3_98821}; invoke(t234835, NM(84), SITE(146521), t234836, uint32_t(1)); }); }))) {
{
(void)({ const Value t234837 = sheets2_98748; ({ const Value t234838[] = {A3_98821}; invoke(t234837, NM(307), SITE(146522), t234838, uint32_t(1)); }); });
({ const Value t234839 = A3_98821; const Value t234841 = get(t234839, NM(3443), SITE(146523)); const double t234842 = (num(t234841) + 1.0); set(t234839, NM(3443), Value(t234842), SITE(146524)); t234842; });
}
}
{ double k_98822 = std::floor((Jmax(num(a2_98819), num(S03_98744)) / G.CHUNK_4486));
for (; (({ double t234844 = k_98822; (t234844 * G.CHUNK_4486); }) < Jmin(num(b_98820), num(S110_98745))); (k_98822 = (k_98822 + 1.0))) {
(void)({ const Value t234845 = get(out10_98739, NM(637), SITE(146525)); ({ const Value t234846[] = {made(SHAPE(2285), {TX(2836), Value(true), A3_98821, Value(k_98822), Value((({ double t234847 = k_98822; (t234847 * G.CHUNK_4486); }) + 50.0)), ({ const Value t234848 = get(out10_98739, NM(100), SITE(146526)); ({ const Value t234849[] = {Value(function(w16538, "", 1, {}, 2))}; invoke(t234848, NM(70), SITE(146527), t234849, uint32_t(1)); }); })})}; invoke(t234845, NM(2), SITE(146528), t234846, uint32_t(1)); }); });
} }
return undefined;
}
// function 136479
Value w16574(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98986 = c.fn->held_()[0];  Value i_98987 = c[0]; 
return Value(({ double t235264 = std::fabs((num(get(i_98987, NM(103), SITE(146687))) - num(s2_98986))); less(Value(t235264), add(get(G.STOP_1423, NM(123), SITE(146688)), Value(30.0)), 0); }));
}
// function 136817
Value w16653(const Call& c) { (void)c;   const Value o_99453 = c.fn->held_()[0]; const Value e_99462 = c.fn->held_()[1];  Value f3_99466 = c[0]; 
return add(({ const Value t235806[] = {f3_99466}; call(o_99453, undefined, t235806, uint32_t(1)); }), e_99462);
}
// function 137326
Value w16763(const Call& c) { (void)c;   const Value D11_99951 = c.fn->held_()[0];  Value __99971 = c[0]; Value i_99972 = c[1]; 
return ({ Value t236512 = add(TX(13895), i_99972); f16759(t236512, 1.5, 0.0, 0.52, 50.0, f16761(1.5, 0.52, add(TX(13896), add(i_99972, Value(1.0))), undefined), undefined, D11_99951); });
}
// function 137939
Value w16807(const Call& c) { (void)c;     Value a2_100178 = c[0]; Value b_100179 = c[1]; 
return Value((num(a2_100178) - num(b_100179)));
}
// free 141204
Value w16945(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100575 = c[0]; 
(void)({ const Value t237801 = get(self, NM(537), SITE(148602)); ({ const Value t237802[] = {get(q2_100575, NM(104), SITE(148603))}; invoke(t237801, NM(710), SITE(148604), t237802, uint32_t(1)); }); });
if (truthy(get(q2_100575, NM(1816), SITE(148605)))) {
(void)({ const Value t237803 = get(self, NM(537), SITE(148606)); ({ const Value t237804[] = {get(q2_100575, NM(1816), SITE(148607))}; invoke(t237803, NM(710), SITE(148608), t237804, uint32_t(1)); }); });
}
(void)({ const Value t237805 = get(self, NM(537), SITE(148609)); ({ const Value t237806[] = {get(q2_100575, NM(670), SITE(148610))}; invoke(t237805, NM(710), SITE(148611), t237806, uint32_t(1)); }); });
(void)({ const Value t237807 = get(self, NM(537), SITE(148612)); ({ const Value t237808[] = {get(q2_100575, NM(2633), SITE(148613))}; invoke(t237807, NM(710), SITE(148614), t237808, uint32_t(1)); }); });
(void)({ const Value t237809 = get(self, NM(537), SITE(148615)); ({ const Value t237810[] = {get(q2_100575, NM(475), SITE(148616))}; invoke(t237809, NM(710), SITE(148617), t237810, uint32_t(1)); }); });
(void)({ const Value t237811 = get(self, NM(537), SITE(148618)); ({ const Value t237812[] = {get(q2_100575, NM(1064), SITE(148619))}; invoke(t237811, NM(710), SITE(148620), t237812, uint32_t(1)); }); });
(void)({ const Value t237813 = get(self, NM(537), SITE(148621)); ({ const Value t237814[] = {get(q2_100575, NM(54), SITE(148622))}; invoke(t237813, NM(710), SITE(148623), t237814, uint32_t(1)); }); });
for (Walk t237815(get(q2_100575, NM(637), SITE(148624))); t237815.next();) { Value i_100576 = t237815.now();
{
(void)({ const Value t237816 = get(self, NM(537), SITE(148625)); ({ const Value t237817[] = {get(i_100576, NM(302), SITE(148626))}; invoke(t237816, NM(710), SITE(148627), t237817, uint32_t(1)); }); });
(void)({ const Value t237818 = get(self, NM(537), SITE(148628)); ({ const Value t237819[] = {get(i_100576, NM(688), SITE(148629))}; invoke(t237818, NM(710), SITE(148630), t237819, uint32_t(1)); }); });
(void)({ const Value t237820 = get(self, NM(537), SITE(148631)); ({ const Value t237821[] = {get(i_100576, NM(494), SITE(148632))}; invoke(t237820, NM(710), SITE(148633), t237821, uint32_t(1)); }); });
(void)({ const Value t237822 = get(self, NM(537), SITE(148634)); ({ const Value t237823[] = {get(i_100576, NM(234), SITE(148635))}; invoke(t237822, NM(710), SITE(148636), t237823, uint32_t(1)); }); });
(void)({ Value t237825; t237825 = ({ const Value t237826 = get(i_100576, NM(778), SITE(148637)); if (t237826.none()) goto L237824; invoke(t237826, NM(710), SITE(148638), nullptr, uint32_t(0)); }); L237824: t237825; });
}
}
(void)({ Value t237828; t237828 = ({ const Value t237829 = get(self, NM(548), SITE(148639)); if (t237829.none()) goto L237827; ({ const Value t237830[] = {q2_100575}; invoke(t237829, NM(1149), SITE(148640), t237830, uint32_t(1)); }); }); L237827: t237828; });
(void)({ const bool t237831 = true; set(q2_100575, NM(1144), Value(t237831), SITE(148641)); t237831; });
return undefined;
}
// g 141325
double f16965(Value v_100650) { 
return (1.0 - Jpow(Jmin(1.0, (std::fabs(num(v_100650)) * 1.7)), 0.8));
}
// function 141939
Value w17053(const Call& c) { (void)c;     Value q2_101251 = c[0]; 
return get(q2_101251, NM(140), SITE(149977));
}
// function 142097
Value w17077(const Call& c) { (void)c;   const Value X2_101368 = c.fn->held_()[0]; const Value r4_101369 = c.fn->held_()[1];  Value q2_101370 = c[0]; 
return Value((less(X2_101368, Value((num(get(q2_101370, NM(103), SITE(150019))) - num(r4_101369))), 1) && less(X2_101368, add(get(q2_101370, NM(101), SITE(150020)), r4_101369), 0)));
}
// open11 142144
Value f17094(Value p_101402, Value off3_101136) { 
return ({ const Value t239510 = off3_101136; ({ const Value t239511[] = {Value(function(w17095, "", 1, {p_101402}, 2))}; invoke(t239510, NM(73), SITE(150055), t239511, uint32_t(1)); }); });
}
// signal 142430
Value w17141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101651 = c[0]; Value i_101652 = c[1]; Value at19_101653 = c[2]; Value out10_101654 = c[3]; 
Value p_101655 = ({ const Value t240025 = self; ({ const Value t240026[] = {Value((num(get(i_101652, NM(103), SITE(150468))) - 1.0)), out10_101654}; invoke(t240025, NM(178), SITE(150469), t240026, uint32_t(2)); }); });
for (Walk t240027(listed({listed({add(({ Value t240029 = get(p_101655, NM(774), SITE(150470)); add(t240029, Value(G.KERB_1510)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t240030 = (-num(get(p_101655, NM(768), SITE(150471)))); (t240030 - G.KERB_1510); }) - 0.07)), Value((-1.0))})})); t240027.next();) { const Value t240028 = listOf(t240027.now()); Value o_101656 = element(t240028, 0.0); Value dir_101657 = element(t240028, 1.0);
{
(void)({ const Value t240031 = self; ({ const Value t240032[] = {L5_101651, p_101655, at19_101653, o_101656, Value(0.14), Value(5.4), Value(0.14), G.DARK13_4715}; invoke(t240031, NM(766), SITE(150472), t240032, uint32_t(8)); }); });
(void)({ const Value t240033 = self; ({ const Value t240034[] = {L5_101651, p_101655, at19_101653, Value((num(o_101656) - (Jsign(num(o_101656)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK13_4715, Value(5.3)}; invoke(t240033, NM(766), SITE(150473), t240034, uint32_t(9)); }); });
(void)({ const Value t240035 = self; ({ const Value t240036[] = {L5_101651, p_101655, at19_101653, Value((num(o_101656) - (Jsign(num(o_101656)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t240035, NM(766), SITE(150474), t240036, uint32_t(9)); }); });
if (less(dir_101657, Value(0.0), 1)) {
(void)({ const Value t240039 = ({ const Value t240038 = out10_101654; Value t240037 = get(t240038, NM(3515), SITE(150475)); if (!truthy(t240037)) { t240037 = Value(array()); set(t240038, NM(3515), t240037, SITE(150476)); } t240037; }); ({ const Value t240040[] = {made(SHAPE(2329), {i_101652, listed({({ const Value t240041[] = {p_101655, Value((num(o_101656) - 2.9)), add(get(p_101655, NM(552), SITE(150477)), Value(5.6))}; call(at19_101653, undefined, t240041, uint32_t(3)); }), ({ const Value t240042[] = {p_101655, Value((num(o_101656) - 2.9)), add(get(p_101655, NM(552), SITE(150478)), Value(5.27))}; call(at19_101653, undefined, t240042, uint32_t(3)); }), ({ const Value t240043[] = {p_101655, Value((num(o_101656) - 2.9)), add(get(p_101655, NM(552), SITE(150479)), Value(4.94))}; call(at19_101653, undefined, t240043, uint32_t(3)); })})})}; invoke(t240039, NM(2), SITE(150480), t240040, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 142570
Value w17176(const Call& c) { (void)c;   const Value X_101829 = c.fn->held_()[0]; const Value z_101819 = c.fn->held_()[1];  Value q3_101854 = c[0]; 
return Value(((less(X_101829, Value((num(get(q3_101854, NM(103), SITE(150798))) - 6.0)), 1) && less(X_101829, add(get(q3_101854, NM(101), SITE(150799)), Value(6.0)), 0)) && less(z_101819, Value(300.0), 0)));
}
// STREET2 142838
Value f17213(Value q2_102125, Value out10_102110, Value i_102109) { 
return ({ const bool t241268 = less(get(q2_102125, NM(522), SITE(151788)), Value(60.0), 0); !t241268 ? Value(t241268) : ({ const Value t241266 = get(out10_102110, NM(100), SITE(151789)); ({ const Value t241267[] = {Value(function(w17214, "", 1, {i_102109}, 2))}; invoke(t241266, NM(73), SITE(151790), t241267, uint32_t(1)); }); }); });
}
// at19 143126
Value w17240(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_102250 = num(c.fn->held_()[0]); const Value i_102247 = c.fn->held_()[1]; const Value c2_102249 = c.fn->held_()[2]; const Value out10_102248 = c.fn->held_()[3]; const bool wet7_102252 = truthy(c.fn->held_()[4]);  Value e_102257 = c[0]; 
double u_102258 = (num(e_102257) / n3_102250); double X_102259 = ({ Value t241394 = get(i_102247, NM(481), SITE(151986)); (num(t241394) - ({ Value t241393 = get(i_102247, NM(271), SITE(151987)); (num(t241393) * num(({ const Value t241392[] = {get(c2_102249, NM(321), SITE(151988)), get(c2_102249, NM(322), SITE(151989)), Value(u_102258)}; call(G.mix3_265, undefined, t241392, uint32_t(3)); }))); })); }); Value p_102260 = ({ const Value t241395 = self; ({ const Value t241396[] = {Value(X_102259), out10_102248}; invoke(t241395, NM(178), SITE(151990), t241396, uint32_t(2)); }); }); Value edge8_102261 = (less(get(i_102247, NM(271), SITE(151993)), Value(0.0), 0) ? get(p_102260, NM(768), SITE(151991)) : get(p_102260, NM(774), SITE(151992))); double lat2_102262 = ({ Value t241398 = get(i_102247, NM(271), SITE(151994)); (num(t241398) * ({ double t241397 = std::fabs(num(get(i_102247, NM(651), SITE(151995)))); Jmax(t241397, num(add(edge8_102261, Value(12.0)))); })); }); Value o_102263 = ({ const Value t241399[] = {p_102260, Value(lat2_102262)}; call(G.lay3_4171, undefined, t241399, uint32_t(2)); }); Value h4_102264 = (wet7_102252 ? Value(1000000000.0) : ({ const Value t241400 = self; ({ const Value t241401[] = {p_102260, get(i_102247, NM(271), SITE(151996)), Value(std::fabs(lat2_102262)), Value(X_102259)}; invoke(t241400, NM(775), SITE(151997), t241401, uint32_t(4)); }); }));
return made(SHAPE(2350), {({ Value t241402 = get(p_102260, NM(7), SITE(151998)); add(t241402, element(o_102263, 0.0)); }), ({ Value t241403 = get(p_102260, NM(522), SITE(151999)); add(t241403, element(o_102263, 1.0)); }), Value(u_102258), Value(Jmax((-40.0), Jmin(0.0, ({ double t241405 = ({ double t241404 = (num(h4_102264) - 0.6); (t241404 - num(get(i_102247, NM(191), SITE(152000)))); }); (t241405 - num(get(c2_102249, NM(368), SITE(152001)))); }))))});
}
// function 143404
Value w17284(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102646 = c[0]; 
return ({ const Value t241946 = self; ({ const Value t241947[] = {k_102646}; invoke(t241946, NM(2493), SITE(152485), t241947, uint32_t(1)); }); });
}
// function 144032
Value w17346(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_102926 = c.fn->held_()[0];  Value n3_102936 = c[0]; Value i_102937 = c[1]; 
return ({ const Value t242907[] = {n3_102936, element(get(B14_102926, NM(506), SITE(153506)), i_102937), Value(0.55)}; call(G.mix11_4752, undefined, t242907, uint32_t(3)); });
}
// P15 145516
Value f17420(double r4_103228, double w_103229, double dz_103230, Value D11_103225, Value X_103226, double y_103218, double z_103217) { Globals& G = *now_; 
Value v_103231 = ({ const Value t243369[] = {({ const Value t243370 = D11_103225; ({ const Value t243371[] = {Value(function(w17421, "", 1, {Value(r4_103228)}, 2))}; invoke(t243370, NM(16), SITE(153759), t243371, uint32_t(1)); }); }), X_103226, Value(w_103229)}; call(G.add10_4770, undefined, t243369, uint32_t(3)); });
return listed({element(v_103231, 0.0), add(Value(y_103218), element(v_103231, 1.0)), Value((z_103217 + dz_103230))});
}
// function 145566
Value w17431(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_103283 = c.fn->held_()[0]; const Value tail4_103284 = c.fn->held_()[1];  Value t_103285 = c[0]; 
return ({ const Value t243414 = G.SHAPES3_4779; const Value t243415 = element(t243414, element(element(G.OUT2_2516, place9_103283), 0.0)); ({ const Value t243416[] = {({ const Value t243417[] = {t_103285}; construct(G.Shape_4776, t243417, uint32_t(1)); }), t_103285, tail4_103284}; call(t243415, t243414, t243416, uint32_t(3)); }); });
}
// warm 146263
Value w17506(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm14_5123;
}
// white 146823
Value w17575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103892 = c[0]; 
Value m3_103893 = ({ Value t244988; t244988 = ({ const Value t244989 = get(get(self, NM(537), SITE(155277)), NM(3595), SITE(155278)); if (t244989.none()) goto L244987; get(t244989, NM(3591), SITE(155279)); }); L244987: t244988; }); Value inn_103894 = ({ const Value t244991 = ({ const Value t244990[] = {get(self, NM(4), SITE(155280)), s2_103892}; call(G.underAt_3630, undefined, t244990, uint32_t(2)); }); !truthy(t244991) ? t244991 : m3_103893; }); Value D11_103895 = (truthy(inn_103894) ? ({ const Value t244992 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t244993[] = {Value(function(w17576, "", 1, {m3_103893}, 2))}; invoke(t244992, NM(16), SITE(155281), t244993, uint32_t(1)); }); }) : ({ const Value t244997 = ({ Value t244995; t244995 = ({ const Value t244996 = get(get(self, NM(537), SITE(155282)), NM(3595), SITE(155283)); if (t244996.none()) goto L244994; get(t244996, NM(3596), SITE(155284)); }); L244994: t244995; }); truthy(t244997) ? t244997 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_103896 = Jmax(0.0, (0.46 - num(({ const Value t244998 = global(NM(14), SITE(155285)); ({ Arr* t244999 = array(1); spread(t244999, D11_103895); const Value t244999r = invoke(t244998, NM(130), SITE(155286), t244999->a, uint32_t(t244999->n)); keep(t244999); t244999r; }); }))));
return listed({add(element(D11_103895, 0.0), Value(d_103896)), add(element(D11_103895, 1.0), Value((d_103896 * 0.86))), add(element(D11_103895, 2.0), Value((d_103896 * 0.68)))});
}
// look 147580
Value w17613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104209 = c[0]; Value K2_104210 = c[1]; Value L5_104211 = c[2]; Value s2_104212 = c[3]; Value off3_104213 = c[4]; 
Value u_104214 = get(self, NM(3611), SITE(155917)); Value sun_104215 = get(get(K2_104210, NM(544), SITE(155918)), NM(501), SITE(155919)); double up6_104216 = std::sin(num(get(sun_104215, NM(547), SITE(155920)))); Value space2_104217 = ({ const Value t245773 = get(L5_104211, NM(1472), SITE(155921)); truthy(t245773) ? t245773 : Value(0.0); }); Value air_104218 = f851(get(K2_104210, NM(504), SITE(155922)), space2_104217); double k_104219 = (truthy(off3_104213) ? 0.0 : ({ double t245778 = ({ Value t245776 = ({ const Value t245774[] = {Value((0.46 + (0.14 * num(({ const Value t245775[] = {Value(up6_104216), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t245775, uint32_t(3)); }))))), Value(0.9), space2_104217}; call(G.mix3_265, undefined, t245774, uint32_t(3)); }); (num(t245776) * num(get(L5_104211, NM(513), SITE(155923)))); }); (t245778 * num(({ const Value t245777[] = {Value(up6_104216), Value(0.03), Value(0.14)}; call(G.ease_267, undefined, t245777, uint32_t(3)); }))); }));
(void)({ const bool t245779 = (k_104219 > 0.02); set(self, NM(220), Value(t245779), SITE(155924)); t245779; });
(void)({ const Value t245780 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_104214, NM(3609), t245780, SITE(155925)); t245780; });
if (!truthy(get(self, NM(220), SITE(155926)))) {
return undefined;
}
const Value t245781 = self; needObject(t245781); Value gl_104220 = get(t245781, NM(537), SITE(155927)); Value g_104221 = get(gl_104220, NM(127), SITE(155928)); double n3_104222 = ({ double t245782 = G.LONG7_4869; Jmin(t245782, (1.0 / std::tan(Jmax(0.02, num(get(sun_104215, NM(547), SITE(155929))))))); }); Value S44_104223 = listed({Value(((-std::sin(num(get(sun_104215, NM(550), SITE(155930))))) * n3_104222)), Value((std::cos(num(get(sun_104215, NM(550), SITE(155931)))) * n3_104222))}); Value e_104224 = get(A3_104209, NM(287), SITE(155932)); Value T6_104225 = get(A3_104209, NM(1565), SITE(155933)); Value W9_104226 = get(A3_104209, NM(4), SITE(155934));
(void)({ const Value t245783 = S44_104223; set(self, NM(863), t245783, SITE(155935)); t245783; });
Value soft9_104227 = get(gl_104220, NM(295), SITE(155936)); const Value t245784 = listOf((truthy(soft9_104227) ? G.SOFT5_4870 : G.HARD3_4871)); Value near14_104228 = element(t245784, 0.0); Value wide4_104229 = element(t245784, 1.0);
(void)({ const Value t245785 = listed({element(S44_104223, 0.0), element(S44_104223, 1.0), Value((k_104219 * num((truthy(soft9_104227) ? get(air_104218, NM(36), SITE(155937)) : Value(1.0))))), Value((truthy(soft9_104227) ? (num(get(air_104218, NM(452), SITE(155938))) * Jhypot(1.0, n3_104222)) : (truthy(space2_104217) ? 1.0 : 3.0)))}); set(u_104214, NM(3609), t245785, SITE(155939)); t245785; });
(void)({ Value t245787 = get(u_104214, NM(3610), SITE(155941)); ({ const Value t245786 = get(air_104218, NM(191), SITE(155940)); put(t245787, Value(2.0), t245786); t245786; }); });
if (!truthy(get(self, NM(60), SITE(155942)))) {
{
(void)({ const Value t245792 = (truthy(soft9_104227) ? ({ const Value t245788 = gl_104220; ({ const Value t245789[] = {get(near14_104228, NM(126), SITE(155943))}; invoke(t245788, NM(1078), SITE(155944), t245789, uint32_t(1)); }); }) : ({ const Value t245790 = gl_104220; ({ const Value t245791[] = {get(near14_104228, NM(126), SITE(155945))}; invoke(t245790, NM(693), SITE(155946), t245791, uint32_t(1)); }); })); set(self, NM(60), t245792, SITE(155947)); t245792; });
(void)({ const Value t245797 = (truthy(soft9_104227) ? ({ const Value t245793 = gl_104220; ({ const Value t245794[] = {get(wide4_104229, NM(126), SITE(155948))}; invoke(t245793, NM(1078), SITE(155949), t245794, uint32_t(1)); }); }) : ({ const Value t245795 = gl_104220; ({ const Value t245796[] = {get(wide4_104229, NM(126), SITE(155950))}; invoke(t245795, NM(693), SITE(155951), t245796, uint32_t(1)); }); })); set(self, NM(129), t245797, SITE(155952)); t245797; });
}
}
(void)({ const Value t245798 = g_104221; ({ const Value t245799[] = {get(g_104221, NM(1826), SITE(155953))}; invoke(t245798, NM(1984), SITE(155954), t245799, uint32_t(1)); }); });
(void)({ const Value t245800 = g_104221; ({ const Value t245801[] = {get(g_104221, NM(3598), SITE(155955))}; invoke(t245800, NM(1984), SITE(155956), t245801, uint32_t(1)); }); });
(void)({ const Value t245802 = g_104221; ({ const Value t245803[] = {get(g_104221, NM(3612), SITE(155957))}; invoke(t245802, NM(1984), SITE(155958), t245803, uint32_t(1)); }); });
(void)({ const Value t245804 = g_104221; ({ const Value t245805[] = {get(g_104221, NM(3544), SITE(155959))}; invoke(t245804, NM(1984), SITE(155960), t245805, uint32_t(1)); }); });
(void)({ const Value t245806 = g_104221; ({ const Value t245807[] = {get(g_104221, NM(3546), SITE(155961))}; invoke(t245806, NM(1827), SITE(155962), t245807, uint32_t(1)); }); });
(void)({ const Value t245808 = g_104221; ({ const Value t245809[] = {get(g_104221, NM(3613), SITE(155963))}; invoke(t245808, NM(3614), SITE(155964), t245809, uint32_t(1)); }); });
(void)({ const Value t245810 = g_104221; ({ const Value t245811[] = {Value(true)}; invoke(t245810, NM(1828), SITE(155965), t245811, uint32_t(1)); }); });
(void)({ const Value t245812 = g_104221; ({ const Value t245813[] = {Value(1.0)}; invoke(t245812, NM(3615), SITE(155966), t245813, uint32_t(1)); }); });
(void)({ const Value t245814 = g_104221; ({ const Value t245815[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t245814, NM(3616), SITE(155967), t245815, uint32_t(4)); }); });
double y02_104230 = (Jround((num(({ const Value t245816 = W9_104226; ({ const Value t245817[] = {s2_104212}; invoke(t245816, NM(42), SITE(155968), t245817, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t245818(listed({listed({get(self, NM(129), SITE(155969)), wide4_104229, TX(13970)}), listed({get(self, NM(60), SITE(155970)), near14_104228, TX(13971)})})); t245818.next();) { const Value t245819 = listOf(t245818.now()); Value t_104231 = element(t245819, 0.0); Value q2_104232 = element(t245819, 1.0); Value name_104233 = element(t245819, 2.0);
{
Value p_104234 = ({ const Value t245820 = T6_104225; ({ const Value t245821[] = {add(s2_104212, get(q2_104232, NM(656), SITE(155971))), Value(object())}; invoke(t245820, NM(81), SITE(155972), t245821, uint32_t(2)); }); }); double y_104235 = (num(get(p_104234, NM(8), SITE(155973))) - y02_104230); double cell3_104236 = ({ double t245823 = ({ Value t245822 = get(q2_104232, NM(111), SITE(155974)); (num(t245822) / num(get(q2_104232, NM(126), SITE(155975)))); }); (t245823 * (truthy(soft9_104227) ? 16.0 : 1.0)); }); double cx_104237 = (Jround((num(({ Value t245824 = get(p_104234, NM(7), SITE(155976)); add(t245824, Value((num(element(S44_104223, 0.0)) * y_104235))); })) / cell3_104236)) * cell3_104236); double cz_104238 = (Jround((num(({ Value t245825 = get(p_104234, NM(522), SITE(155977)); add(t245825, Value((num(element(S44_104223, 1.0)) * y_104235))); })) / cell3_104236)) * cell3_104236); Value box11_104239 = ({ const Value t245832 = listed({Value((({ double t245828 = (num(({ Value t245827 = element(e_104224, 0.0); add(t245827, Value(({ Value t245826 = element(S44_104223, 0.0); (num(t245826) * (num(element(e_104224, 1.0)) - y02_104230)); }))); })) - cx_104237); (t245828 / num(get(q2_104232, NM(111), SITE(155978)))); }) + 0.5)), Value((({ double t245831 = (num(({ Value t245830 = element(e_104224, 2.0); add(t245830, Value(({ Value t245829 = element(S44_104223, 1.0); (num(t245829) * (num(element(e_104224, 1.0)) - y02_104230)); }))); })) - cz_104238); (t245831 / num(get(q2_104232, NM(111), SITE(155979)))); }) + 0.5)), Value((1.0 / num(get(q2_104232, NM(111), SITE(155980))))), Value((num(element(e_104224, 1.0)) - y02_104230))}); put(u_104214, name_104233, t245832); t245832; });
(void)({ const Value t245833 = gl_104220; ({ const Value t245834[] = {t_104231, Value((equal(name_104233, TX(13971)) ? 6.0 : 7.0))}; invoke(t245833, NM(1137), SITE(155981), t245834, uint32_t(2)); }); });
(void)({ const Value t245835 = g_104221; ({ const Value t245836[] = {get(g_104221, NM(3617), SITE(155982)), null}; invoke(t245835, NM(3618), SITE(155983), t245836, uint32_t(2)); }); });
(void)({ const Value t245837 = g_104221; ({ const Value t245838[] = {get(g_104221, NM(3619), SITE(155984))}; invoke(t245837, NM(3620), SITE(155985), t245838, uint32_t(1)); }); });
(void)({ const Value t245839 = g_104221; ({ const Value t245840[] = {get(g_104221, NM(3541), SITE(155986)), get(t_104231, NM(116), SITE(155987))}; invoke(t245839, NM(3542), SITE(155988), t245840, uint32_t(2)); }); });
(void)({ const Value t245841 = g_104221; ({ const Value t245842[] = {Value(0.0), Value(0.0), get(q2_104232, NM(126), SITE(155989)), get(q2_104232, NM(126), SITE(155990))}; invoke(t245841, NM(3543), SITE(155991), t245842, uint32_t(4)); }); });
(void)({ const Value t245843 = g_104221; ({ const Value t245844[] = {Value(({ Value t245845 = get(g_104221, NM(3621), SITE(155992)); double(i32(num(t245845)) | i32(num((truthy(soft9_104227) ? get(g_104221, NM(3622), SITE(155993)) : Value(0.0))))); }))}; invoke(t245843, NM(478), SITE(155994), t245844, uint32_t(1)); }); });
(void)({ const double t245846 = (num(element(box11_104239, 3.0)) - y_104235); set(self, NM(433), Value(t245846), SITE(155995)); t245846; });
(void)({ Value t245848 = get(u_104214, NM(3610), SITE(155996)); ({ const double t245847 = y_104235; put(t245848, Value((equal(q2_104232, wide4_104229) ? 1.0 : 0.0)), Value(t245847)); t245847; }); });
(void)({ const Value t245849 = self; ({ const Value t245850[] = {A3_104209, s2_104212, box11_104239, Value((num(s2_104212) - 85.0)), add(({ Value t245851 = add(s2_104212, get(q2_104232, NM(656), SITE(155997))); add(t245851, Value((num(get(q2_104232, NM(111), SITE(155998))) * 0.5))); }), Value(30.0)), Value(equal(q2_104232, wide4_104229)), get(q2_104232, NM(162), SITE(155999))}; invoke(t245849, NM(292), SITE(156000), t245850, uint32_t(7)); }); });
if (truthy(soft9_104227)) {
(void)({ const Value t245852 = gl_104220; ({ const Value t245853[] = {t_104231}; invoke(t245852, NM(3401), SITE(156001), t245853, uint32_t(1)); }); });
}
}
}
(void)({ const Value t245854 = g_104221; ({ const Value t245855[] = {get(g_104221, NM(3541), SITE(156002)), null}; invoke(t245854, NM(3542), SITE(156003), t245855, uint32_t(2)); }); });
(void)({ const Value t245856 = g_104221; ({ const Value t245857[] = {null}; invoke(t245856, NM(3547), SITE(156004), t245857, uint32_t(1)); }); });
(void)({ const Value t245858 = gl_104220; ({ const Value t245859[] = {get(self, NM(60), SITE(156005)), Value(6.0)}; invoke(t245858, NM(1137), SITE(156006), t245859, uint32_t(2)); }); });
(void)({ const Value t245860 = gl_104220; ({ const Value t245861[] = {get(self, NM(129), SITE(156007)), Value(7.0)}; invoke(t245860, NM(1137), SITE(156008), t245861, uint32_t(2)); }); });
(void)({ const Value t245862 = g_104221; ({ const Value t245863[] = {get(g_104221, NM(3619), SITE(156009))}; invoke(t245862, NM(3620), SITE(156010), t245863, uint32_t(1)); }); });
return undefined;
}
// one10 147803
Value w17630(const Call& c) { Globals& G = *now_; (void)c;     Value f3_104318 = c[0]; 
double v_104319 = Jround((128.0 * num(f3_104318)));
(void)({ const Value t246112 = G.dv2_4879; ({ const Value t246113[] = {Value(0.0), Value(v_104319)}; invoke(t246112, NM(3431), SITE(156198), t246113, uint32_t(2)); }); });
(void)({ const Value t246114 = G.dv2_4879; ({ const Value t246115[] = {Value(1.0), Value(v_104319)}; invoke(t246114, NM(3431), SITE(156199), t246115, uint32_t(2)); }); });
(void)({ const Value t246116 = G.dv2_4879; ({ const Value t246117[] = {Value(2.0), Value(v_104319)}; invoke(t246116, NM(3431), SITE(156200), t246117, uint32_t(2)); }); });
(void)({ const Value t246118 = G.dv2_4879; ({ const Value t246119[] = {Value(3.0), Value(250.0)}; invoke(t246118, NM(3431), SITE(156201), t246119, uint32_t(2)); }); });
return ({ const Value t246120 = G.dv2_4879; ({ const Value t246121[] = {Value(0.0), Value(true)}; invoke(t246120, NM(3432), SITE(156202), t246121, uint32_t(2)); }); });
}
// sure 148084
Value w17638(const Call& c) { Globals& G = *now_; (void)c;     Value o_104348 = c[0]; Value f3_104349 = c[1]; 
{ try {
return call(f3_104349, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t246172) { (void)t246172; Value e_104350 = t246172.v;
Value k_104351 = glue({get(o_104348, NM(152), SITE(156233))});
if (!truthy(({ const Value t246173 = G.told_4924; ({ const Value t246174[] = {k_104351}; invoke(t246173, NM(84), SITE(156234), t246174, uint32_t(1)); }); }))) {
{
(void)({ const Value t246175 = G.told_4924; ({ const Value t246176[] = {k_104351}; invoke(t246175, NM(307), SITE(156235), t246176, uint32_t(1)); }); });
(void)({ const Value t246177 = global(NM(2510), SITE(156236)); ({ const Value t246178[] = {TX(13979), k_104351, get(e_104350, NM(2831), SITE(156237))}; invoke(t246177, NM(32), SITE(156238), t246178, uint32_t(3)); }); });
}
}
return null;
} }
}
// beam 148295
Value w17661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_104488 = c[0]; Value A3_104489 = c[1]; Value K2_104490 = c[2]; Value L5_104491 = c[3]; 
return (truthy(({ const Value t246725 = ({ const Value t246724[] = {o_104488}; call(G.unlit_4918, undefined, t246724, uint32_t(1)); }); truthy(t246725) ? t246725 : Value((less(get(o_104488, NM(174), SITE(156782)), Value(2.0), 1) && !truthy(get(o_104488, NM(1144), SITE(156783))))); })) ? Value(0.0) : ({ const Value t246722[] = {L5_104491, ({ const Value t246723[] = {get(get(A3_104489, NM(4), SITE(156778)), NM(516), SITE(156779)), Value(991.0), Value(double(i32(num(get(o_104488, NM(80), SITE(156780)))) | i32(0.0)))}; call(G.hash_268, undefined, t246723, uint32_t(3)); }), get(K2_104490, NM(1328), SITE(156781))}; call(G.driver2_2618, undefined, t246722, uint32_t(3)); }));
}
// function 148350
Value w17666(const Call& c) { (void)c;     Value l2_104545 = c[0]; 
return Value(equal(get(l2_104545, NM(83), SITE(156934)), TX(143)));
}
// tall 148538
Value w17686(const Call& c) { Globals& G = *now_; (void)c;     Value o_104679 = c[0]; 
return (truthy(get(o_104679, NM(1518), SITE(157119))) ? ({ const Value t247085 = ({ Value t247082; t247082 = ({ const Value t247084 = ({ Value t247083 = G.ART2_708; element(t247083, get(o_104679, NM(152), SITE(157109))); }); if (t247084.none()) goto L247081; get(t247084, NM(42), SITE(157110)); }); L247081: t247082; }); truthy(t247085) ? t247085 : Value(1.3); }) : Value((truthy(({ const Value t247091 = regex(TX(13994), ""); ({ const Value t247092[] = {get(o_104679, NM(152), SITE(157117))}; invoke(t247091, NM(72), SITE(157118), t247092, uint32_t(1)); }); })) ? 1.6 : (truthy(({ const Value t247090 = get(o_104679, NM(850), SITE(157115)); !truthy(t247090) ? t247090 : Value(less(get(o_104679, NM(85), SITE(157116)), Value(5.6), 1)); })) ? 3.3 : (truthy(({ const Value t247088 = regex(TX(13993), ""); ({ const Value t247089[] = {get(o_104679, NM(152), SITE(157113))}; invoke(t247088, NM(72), SITE(157114), t247089, uint32_t(1)); }); })) ? 2.3 : (truthy(({ const Value t247086 = regex(TX(13992), ""); ({ const Value t247087[] = {get(o_104679, NM(152), SITE(157111))}; invoke(t247086, NM(72), SITE(157112), t247087, uint32_t(1)); }); })) ? 1.8 : 1.45))))));
}
// sure 149210
Value w17737(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_104790 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_104915 = c[0]; Value f3_104916 = c[1]; 
{ try {
return call(f3_104916, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t247624) { (void)t247624; Value e_104917 = t247624.v;
Value T6_104918 = ({ const Value t247626 = _Ahead_104790->v; Value t247625 = get(t247626, NM(2251), SITE(157490)); if (!truthy(t247625)) { t247625 = construct(global(NM(653), SITE(157492)), nullptr, uint32_t(0)); set(t247626, NM(2251), t247625, SITE(157491)); } t247625; }); Value k_104919 = ({ Value t247627 = add(name_104915, TX(2954)); add(t247627, get(e_104917, NM(2831), SITE(157493))); }); Value n3_104920 = ({ const Value t247630 = ({ const Value t247628 = T6_104918; ({ const Value t247629[] = {k_104919}; invoke(t247628, NM(75), SITE(157494), t247629, uint32_t(1)); }); }); truthy(t247630) ? t247630 : Value(0.0); });
(void)({ const Value t247631 = T6_104918; ({ const Value t247632[] = {k_104919, add(n3_104920, Value(1.0))}; invoke(t247631, NM(76), SITE(157495), t247632, uint32_t(2)); }); });
if (!truthy(n3_104920)) {
(void)({ const Value t247633 = global(NM(2510), SITE(157496)); ({ const Value t247634[] = {TX(2904), k_104919, ({ const Value t247640 = ({ const Value t247638 = ({ const Value t247636 = ({ const Value t247635 = get(e_104917, NM(1620), SITE(157497)); truthy(t247635) ? t247635 : TX(2); }); ({ const Value t247637[] = {TX(2066)}; invoke(t247636, NM(20), SITE(157498), t247637, uint32_t(1)); }); }); ({ const Value t247639[] = {Value(1.0), Value(4.0)}; invoke(t247638, NM(74), SITE(157499), t247639, uint32_t(2)); }); }); ({ const Value t247641[] = {TX(67)}; invoke(t247640, NM(17), SITE(157500), t247641, uint32_t(1)); }); })}; invoke(t247633, NM(32), SITE(157501), t247634, uint32_t(3)); }); });
}
return null;
} }
}
// function 149616
Value w17779(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value st6_104942 = c.fn->held_()[0]; const Value gl_104947 = c.fn->held_()[1]; const Value w_104943 = c.fn->held_()[2]; const Value h4_104945 = c.fn->held_()[3]; const double hy2_104980 = num(c.fn->held_()[4]); const Value here3_104985 = c.fn->held_()[5]; const Value J4_104975 = c.fn->held_()[6];   
return ({ const Value t248589 = get(st6_104942, NM(2962), SITE(158423)); ({ const Value t248590[] = {gl_104947, made(SHAPE(2428), {w_104943, h4_104945, Value(hy2_104980), here3_104985, get(self, NM(126), SITE(158424)), get(self, NM(12), SITE(158425)), J4_104975})}; invoke(t248589, NM(729), SITE(158426), t248590, uint32_t(2)); }); });
}
// lamps 150269
Value w17849(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 150631
Value w17885(const Call& c) { Globals& G = *now_; (void)c;     Value v_105822 = c[0]; 
return Value(Jround(num(({ const Value t250289[] = {v_105822, Value(0.0), Value(255.0)}; call(G.clamp18_5006, undefined, t250289, uint32_t(3)); }))));
}
// bead 151088
Value w17911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_106121 = c[0]; Value p_106122 = c[1]; Value k_106123 = c[2]; const Value t250897 = listOf(c[3]); Value low9_106124 = element(t250897, 0.0); Value sky3_106125 = element(t250897, 1.0); 
double x02_106126 = 99.0; double x12_106127 = (-99.0); double y02_106128 = 99.0; double y12_106129 = (-99.0);
for (Walk t250898(get(p_106122, NM(192), SITE(160467))); t250898.next();) { const Value t250899 = listOf(t250898.now()); Value a2_106134 = element(t250899, 0.0); Value b_106135 = element(t250899, 1.0);
{
(void)(x02_106126 = Jmin(x02_106126, num(a2_106134)));
(void)(x12_106127 = Jmax(x12_106127, num(a2_106134)));
(void)(y02_106128 = Jmin(y02_106128, num(b_106135)));
}
}
{ double a2_106136 = x02_106126;
for (; ({ double t250901 = a2_106136; (t250901 <= x12_106127); }); (void)(a2_106136 = (a2_106136 + 3.0))) {
(void)(y12_106129 = ({ double t250904 = y12_106129; Jmax(t250904, num(({ const Value t250902 = p_106122; ({ const Value t250903[] = {Value(a2_106136), Value(1.0)}; invoke(t250902, NM(159), SITE(160468), t250903, uint32_t(2)); }); }))); }));
} }
(void)(y12_106129 = ({ double t250905 = (y02_106128 + 1.0); Jmax(t250905, (y12_106129 + 1.0)); }));
Value c2_106130 = ({ const Value t250906 = global(NM(5), SITE(160469)); ({ const Value t250907[] = {TX(19)}; invoke(t250906, NM(41), SITE(160470), t250907, uint32_t(1)); }); }); double w_106131 = ({ double t250908 = x12_106127; (t250908 - x02_106126); }); double h4_106132 = ({ double t250909 = y12_106129; (t250909 - y02_106128); });
(void)({ const double t250910 = Jmax(1.0, std::ceil((w_106131 * num(k_106123)))); set(c2_106130, NM(29), Value(t250910), SITE(160471)); t250910; });
(void)({ const double t250911 = Jmax(1.0, std::ceil((h4_106132 * num(k_106123)))); set(c2_106130, NM(42), Value(t250911), SITE(160472)); t250911; });
Value x_106133 = ({ const Value t250912 = c2_106130; ({ const Value t250913[] = {TX(20)}; invoke(t250912, NM(43), SITE(160473), t250913, uint32_t(1)); }); });
(void)({ const Value t250914 = x_106133; ({ const Value t250915[] = {Value((num(get(c2_106130, NM(29), SITE(160474))) / w_106131)), Value((num(get(c2_106130, NM(42), SITE(160475))) / h4_106132))}; invoke(t250914, NM(188), SITE(160476), t250915, uint32_t(2)); }); });
(void)({ const Value t250916 = x_106133; ({ const Value t250917[] = {Value((-x02_106126)), Value((-y02_106128))}; invoke(t250916, NM(187), SITE(160477), t250917, uint32_t(2)); }); });
(void)({ const Value t250919 = ({ const Value t250918[] = {low9_106124, Value(0.42)}; call(G.css7_5008, undefined, t250918, uint32_t(2)); }); set(x_106133, NM(27), t250919, SITE(160478)); t250919; });
(void)({ const Value t250920 = x_106133; ({ const Value t250921[] = {element(P15_106121, 0.0)}; invoke(t250920, NM(204), SITE(160479), t250921, uint32_t(1)); }); });
(void)({ const Value t250923 = ({ const Value t250922[] = {sky3_106125, Value(0.85)}; call(G.css7_5008, undefined, t250922, uint32_t(2)); }); set(x_106133, NM(27), t250923, SITE(160480)); t250923; });
(void)({ const Value t250924 = x_106133; ({ const Value t250925[] = {element(P15_106121, 1.0)}; invoke(t250924, NM(204), SITE(160481), t250925, uint32_t(1)); }); });
return made(SHAPE(2448), {c2_106130, Value(x02_106126), Value(y02_106128), Value(w_106131), Value(h4_106132)});
}
// function 151157
Value w17917(const Call& c) { (void)c;   const Value L5_106143 = c.fn->held_()[0];  Value v_106174 = c[0]; 
return Value(Jmax(num(v_106174), (90.0 * num(({ const Value t251066 = get(L5_106143, NM(65), SITE(160624)); truthy(t251066) ? t251066 : Value(0.0); })))));
}
// rest 153006
Value w18055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106788 = c[0]; 
bool fun_106789 = less(get(self, NM(677), SITE(161895)), Value(1.0), 1);
if ((less(get(t_106788, NM(2001), SITE(161896)), Value(0.0), 2) || less(get(t_106788, NM(1326), SITE(161897)), Value(0.03), 1))) {
return ({ const Value t252852 = self; ({ const Value t252853[] = {TX(1567), t_106788}; invoke(t252852, NM(3241), SITE(161898), t252853, uint32_t(2)); }); });
}
if (less(get(t_106788, NM(2008), SITE(161899)), Value(0.0), 2)) {
return ({ const Value t252854 = self; ({ const Value t252855[] = {TX(178), t_106788}; invoke(t252854, NM(3241), SITE(161900), t252855, uint32_t(2)); }); });
}
if (less(get(t_106788, NM(2260), SITE(161901)), Value(0.0), 1)) {
return ({ const Value t252856 = self; ({ const Value t252857[] = {TX(11935), t_106788}; invoke(t252856, NM(3241), SITE(161902), t252857, uint32_t(2)); }); });
}
if (truthy(({ const Value t252858 = get(self, NM(575), SITE(161903)); truthy(t252858) ? t252858 : Value(less(get(t_106788, NM(2596), SITE(161904)), Value(0.0), 2)); }))) {
return ({ const Value t252859 = self; ({ const Value t252860[] = {TX(14048), t_106788}; invoke(t252859, NM(3241), SITE(161905), t252860, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2086), SITE(161906)))) {
(void)({ const Value t252861 = made(SHAPE(2463), {Value(0.0), TX(14036)}); set(self, NM(404), t252861, SITE(161907)); t252861; });
} else {
if (((less(get(self, NM(3778), SITE(161908)), Value(2.5), 0) && fun_106789) && less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t252862 = self; ({ const Value t252863[] = {TX(5328), t_106788}; invoke(t252862, NM(3241), SITE(161909), t252863, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t252865 = fun_106789; !t252865 ? Value(t252865) : ({ const Value t252864 = get(self, NM(2235), SITE(161910)); truthy(t252864) ? t252864 : Value(less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t252866 = made(SHAPE(2463), {Value(0.0), TX(1417)}); set(self, NM(404), t252866, SITE(161911)); t252866; });
}
}
}
return undefined;
}
// towing 153209
Value w18065(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106918 = c[0]; 
Value g_106919 = get(self, NM(3464), SITE(162318)); Value m3_106920 = get(self, NM(1785), SITE(162319));
if (!truthy(get(self, NM(2270), SITE(162320)))) {
{
if (((({ Value t253353 = get(m3_106920, NM(7), SITE(162321)); less(t253353, Value((num(({ Value t253352 = get(self, NM(321), SITE(162322)); add(t253352, get(g_106919, NM(394), SITE(162323))); })) - 6.0)), 1); }) || less(get(self, NM(1326), SITE(162324)), Value(0.02), 1)) || equal(get(self, NM(83), SITE(162325)), TX(529)))) {
return undefined;
}
(void)({ const Value t253355 = made(SHAPE(2478), {Value(0.0), Value((num(({ Value t253354 = get(self, NM(321), SITE(162326)); add(t253354, get(g_106919, NM(394), SITE(162327))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2270), t253355, SITE(162328)); t253355; });
}
}
Value r4_106921 = get(self, NM(2270), SITE(162329)); double gap3_106922 = ({ double t253357 = (num(({ Value t253356 = get(self, NM(321), SITE(162330)); add(t253356, get(g_106919, NM(394), SITE(162331))); })) - 0.55); (t253357 - num(get(r4_106921, NM(7), SITE(162332)))); });
(void)({ const Value t253358 = r4_106921; const Value t253360 = get(t253358, NM(174), SITE(162333)); const Value t253361 = add(t253360, dt_106918); set(t253358, NM(174), t253361, SITE(162334)); t253361; });
(void)({ const Value t253362 = r4_106921; const Value t253364 = get(t253362, NM(186), SITE(162335)); const Value t253365 = add(t253364, dt_106918); set(t253362, NM(186), t253365, SITE(162336)); t253365; });
if (equal(get(r4_106921, NM(103), SITE(162337)), Value(0.0))) {
{
(void)({ const Value t253366 = r4_106921; const Value t253368 = get(t253366, NM(296), SITE(162338)); const Value t253369 = add(t253368, ({ const Value t253370[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_106922)))) - num(get(r4_106921, NM(296), SITE(162339))))), Value(((-3.0) * num(dt_106918))), Value((1.4 * num(dt_106918)))}; call(G.clamp21_5037, undefined, t253370, uint32_t(3)); })); set(t253366, NM(296), t253369, SITE(162340)); t253369; });
if (((gap3_106922 < 0.03) || (less(get(r4_106921, NM(296), SITE(162341)), Value(0.02), 0) && less(get(r4_106921, NM(174), SITE(162342)), Value(3.0), 1)))) {
{
(void)({ const double t253371 = 1.0; set(r4_106921, NM(103), Value(t253371), SITE(162343)); t253371; });
(void)({ const double t253373 = ({ const double t253372 = 0.0; set(r4_106921, NM(296), Value(t253372), SITE(162344)); t253372; }); set(r4_106921, NM(186), Value(t253373), SITE(162345)); t253373; });
}
}
}
} else {
if (equal(get(r4_106921, NM(103), SITE(162346)), Value(1.0))) {
{
(void)({ const Value t253375 = ({ const Value t253374[] = {Value((num(get(r4_106921, NM(186), SITE(162347))) / 1.4))}; call(G.ease10_5039, undefined, t253374, uint32_t(1)); }); set(r4_106921, NM(3826), t253375, SITE(162348)); t253375; });
if (less(get(r4_106921, NM(186), SITE(162349)), Value(1.8), 1)) {
{
(void)({ const double t253376 = 2.0; set(r4_106921, NM(103), Value(t253376), SITE(162350)); t253376; });
(void)({ const double t253377 = 0.0; set(r4_106921, NM(186), Value(t253377), SITE(162351)); t253377; });
}
}
}
} else {
if (equal(get(r4_106921, NM(103), SITE(162352)), Value(2.0))) {
{
(void)({ const Value t253379 = ({ const Value t253378[] = {Value((num(get(r4_106921, NM(186), SITE(162353))) / 2.2))}; call(G.ease10_5039, undefined, t253378, uint32_t(1)); }); set(r4_106921, NM(145), t253379, SITE(162354)); t253379; });
if (less(get(r4_106921, NM(186), SITE(162355)), Value(2.8), 1)) {
(void)({ const double t253380 = 3.0; set(r4_106921, NM(103), Value(t253380), SITE(162356)); t253380; });
}
}
} else {
{
(void)({ const double t253382 = Jmax((-6.0), ({ Value t253381 = get(r4_106921, NM(296), SITE(162357)); (num(t253381) - (0.7 * num(dt_106918))); })); set(r4_106921, NM(296), Value(t253382), SITE(162358)); t253382; });
(void)({ const Value t253383 = r4_106921; const Value t253385 = get(t253383, NM(1580), SITE(162359)); const Value t253386 = add(t253385, Value((num(get(r4_106921, NM(296), SITE(162360))) * num(dt_106918)))); set(t253383, NM(1580), t253386, SITE(162361)); t253386; });
}
}
}
}
(void)({ const Value t253387 = r4_106921; const Value t253389 = get(t253387, NM(7), SITE(162362)); const Value t253390 = add(t253389, Value((num(get(r4_106921, NM(296), SITE(162363))) * num(dt_106918)))); set(t253387, NM(7), t253390, SITE(162364)); t253390; });
(void)({ const Value t253391 = r4_106921; const Value t253393 = get(t253391, NM(4), SITE(162365)); const Value t253394 = add(t253393, Value(((num(get(r4_106921, NM(296), SITE(162366))) * num(dt_106918)) / 0.42))); set(t253391, NM(4), t253394, SITE(162367)); t253394; });
return undefined;
}
// T6 153814
Value f18089(Value p_107223, Value ox_107205, Value k_107207, Value y_107206, Box* m3_107216) { 
Value X_107224 = add(ox_107205, Value((num(element(p_107223, 0.0)) * num(k_107207)))); double Y_107225 = (num(y_107206) - (num(element(p_107223, 1.0)) * num(k_107207)));
return listed({({ double t254184 = ({ double t254183 = (num(element(m3_107216->v, 0.0)) * num(X_107224)); (t254183 + (num(element(m3_107216->v, 2.0)) * Y_107225)); }); add(Value(t254184), element(m3_107216->v, 4.0)); }), ({ double t254186 = ({ double t254185 = (num(element(m3_107216->v, 1.0)) * num(X_107224)); (t254185 + (num(element(m3_107216->v, 3.0)) * Y_107225)); }); add(Value(t254186), element(m3_107216->v, 5.0)); })});
}
Value w18089(const Call& c) { (void)c; const Value ox_107205 = c.fn->held_()[0]; const Value k_107207 = c.fn->held_()[1]; const Value y_107206 = c.fn->held_()[2]; Box* m3_107216 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f18089(c[0], ox_107205, k_107207, y_107206, m3_107216)); }
// follow 154289
Value w18128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_107421 = c[0]; Value along4_107422 = c[1]; Value dt_107423 = c[2]; 
Value c2_107424 = get(f3_107421, NM(2210), SITE(163630)); Value p_107425 = get(self, NM(124), SITE(163631)); Value C7_107426 = get(self, NM(186), SITE(163632)); Value ps_107427 = get(f3_107421, NM(2040), SITE(163633)); bool bike3_107428 = equal(get(C7_107426, NM(83), SITE(163634)), TX(776));
(void)({ const Value t254765 = f3_107421; set(self, NM(744), t254765, SITE(163635)); t254765; });
(void)({ const Value t254767 = ({ const Value t254766 = get(f3_107421, NM(1326), SITE(163636)); truthy(t254766) ? t254766 : Value(0.0); }); set(self, NM(1326), t254767, SITE(163637)); t254767; });
(void)({ const Value t254768 = global(NM(50), SITE(163638)); ({ const Value t254769[] = {p_107425, G.REST4_5118}; invoke(t254768, NM(55), SITE(163639), t254769, uint32_t(2)); }); });
if (truthy(c2_107424)) {
{
if (!equal(get(self, NM(83), SITE(163640)), TX(2788))) {
{
(void)({ const Value t254770 = TX(2788); set(self, NM(83), t254770, SITE(163641)); t254770; });
(void)({ const Value t254771 = get(c2_107424, NM(516), SITE(163642)); set(self, NM(516), t254771, SITE(163643)); t254771; });
(void)({ const double t254772 = (less(get(f3_107421, NM(441), SITE(163645)), Value(0.0), 1) ? (less(element(get(c2_107424, NM(516), SITE(163644)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(441), Value(t254772), SITE(163646)); t254772; });
}
}
if ((less(get(f3_107421, NM(441), SITE(163647)), Value(0.0), 1) && !truthy(get(self, NM(441), SITE(163648))))) {
(void)({ const double t254773 = (less(element(get(c2_107424, NM(516), SITE(163649)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(441), Value(t254773), SITE(163650)); t254773; });
}
(void)({ const Value t254774 = get(c2_107424, NM(174), SITE(163651)); set(self, NM(174), t254774, SITE(163652)); t254774; });
(void)({ const Value t254775 = get(c2_107424, NM(203), SITE(163653)); set(self, NM(203), t254775, SITE(163654)); t254775; });
(void)({ const Value t254776 = c2_107424; set(self, NM(196), t254776, SITE(163655)); t254776; });
(void)({ const Value t254777 = along4_107422; set(p_107425, NM(615), t254777, SITE(163656)); t254777; });
(void)({ const Value t254779 = ({ const Value t254778 = get(c2_107424, NM(116), SITE(163657)); truthy(t254778) ? t254778 : Value(0.0); }); set(p_107425, NM(1991), t254779, SITE(163658)); t254779; });
(void)({ const Value t254780 = self; ({ const Value t254781[] = {p_107425, get(c2_107424, NM(174), SITE(163659)), get(c2_107424, NM(203), SITE(163660)), Value((-num(get(ps_107427, NM(898), SITE(163661))))), ({ const Value t254782 = get(ps_107427, NM(3759), SITE(163662)); truthy(t254782) ? t254782 : Value(0.0); }), ({ const Value t254783 = get(c2_107424, NM(2954), SITE(163663)); truthy(t254783) ? t254783 : Value(0.0); })}; invoke(t254780, NM(891), SITE(163664), t254781, uint32_t(6)); }); });
(void)({ const bool t254785 = (truthy(({ const bool t254784 = bike3_107428; !t254784 ? Value(t254784) : get(c2_107424, NM(2178), SITE(163669)); })) ? less(get(c2_107424, NM(174), SITE(163665)), Value(1.5), 1) : (less(lengthOf(get(f3_107421, NM(200), SITE(163666)), SITE(163667)), Value(0.0), 1) || less(get(c2_107424, NM(174), SITE(163668)), Value(3.2), 1))); set(self, NM(159), Value(t254785), SITE(163670)); t254785; });
return undefined;
}
}
(void)({ const Value t254786 = null; set(self, NM(196), t254786, SITE(163671)); t254786; });
Value w_107429 = ({ const Value t254787 = get(ps_107427, NM(376), SITE(163672)); truthy(t254787) ? t254787 : Value(0.0); });
if (less(w_107429, Value(0.003), 1)) {
(void)({ const Value t254788 = self; ({ const Value t254789[] = {p_107425, w_107429, get(C7_107426, NM(148), SITE(163673))}; invoke(t254788, NM(245), SITE(163674), t254789, uint32_t(3)); }); });
}
if (truthy(({ const Value t254790 = get(f3_107421, NM(2260), SITE(163675)); !truthy(t254790) ? t254790 : Value(less(get(f3_107421, NM(296), SITE(163676)), Value(2.0), 1)); }))) {
{
Value b_107431 = get(f3_107421, NM(2260), SITE(163677)); double a2_107432 = ({ double t254792 = (0.055 * num(({ const Value t254791[] = {Value((num(get(f3_107421, NM(296), SITE(163678))) / 28.0))}; call(G.clamp22_5110, undefined, t254791, uint32_t(1)); }))); (t254792 * std::exp(((-num(get(b_107431, NM(174), SITE(163679)))) * 1.0))); }); double q2_107433 = (({ Value t254793 = get(b_107431, NM(174), SITE(163680)); (num(t254793) * G.TAU64_5113); }) * 1.05);
(void)({ const double t254794 = (a2_107432 * std::sin(q2_107433)); set(p_107425, NM(857), Value(t254794), SITE(163681)); t254794; });
(void)({ const double t254795 = ((((-1.9) * a2_107432) * std::sin((q2_107433 - 0.9))) - (((1.9 * a2_107432) * std::sin(0.9)) * std::exp(((-num(get(b_107431, NM(174), SITE(163682)))) * 3.0)))); set(p_107425, NM(271), Value(t254795), SITE(163683)); t254795; });
(void)({ const double t254797 = ((num(({ const Value t254796 = get(ps_107427, NM(3760), SITE(163684)); truthy(t254796) ? t254796 : Value(0.0); })) * 0.5) + ((a2_107432 * 0.5) * std::sin((q2_107433 + 0.6)))); set(p_107425, NM(374), Value(t254797), SITE(163685)); t254797; });
(void)({ const Value t254798 = p_107425; const Value t254800 = get(t254798, NM(145), SITE(163686)); const double t254801 = (num(t254800) - (num(({ const Value t254802 = get(ps_107427, NM(3760), SITE(163687)); truthy(t254802) ? t254802 : Value(0.0); })) * 0.5)); set(t254798, NM(145), Value(t254801), SITE(163688)); t254801; });
(void)({ const Value t254803 = TX(11935); set(self, NM(83), t254803, SITE(163689)); t254803; });
(void)({ const Value t254804 = get(b_107431, NM(174), SITE(163690)); set(self, NM(174), t254804, SITE(163691)); t254804; });
}
} else {
{
(void)({ const Value t254805 = (truthy(get(f3_107421, NM(2073), SITE(163693))) ? TX(1567) : (truthy(get(f3_107421, NM(488), SITE(163692))) ? TX(14077) : TX(2))); set(self, NM(83), t254805, SITE(163694)); t254805; });
(void)({ const Value t254806 = (truthy(get(f3_107421, NM(2073), SITE(163700))) ? get(get(f3_107421, NM(2073), SITE(163695)), NM(174), SITE(163696)) : (truthy(get(f3_107421, NM(488), SITE(163699))) ? get(get(f3_107421, NM(488), SITE(163697)), NM(174), SITE(163698)) : Value((-1.0)))); set(self, NM(174), t254806, SITE(163701)); t254806; });
}
}
Value M7_107430 = ({ const Value t254808 = self; Value t254807 = get(t254808, NM(147), SITE(163702)); if (!truthy(t254807)) { t254807 = construct(G.Loose_4595, nullptr, uint32_t(0)); set(t254808, NM(147), t254807, SITE(163703)); } t254807; });
if (truthy(({ const Value t254812 = ({ const Value t254811 = ({ const Value t254810 = ({ const Value t254809 = get(f3_107421, NM(488), SITE(163704)); !truthy(t254809) ? t254809 : Value(equal(get(get(f3_107421, NM(488), SITE(163705)), NM(1230), SITE(163706)), Value(2.0))); }); !truthy(t254810) ? t254810 : Value(!truthy(get(get(f3_107421, NM(488), SITE(163707)), NM(3792), SITE(163708)))); }); !truthy(t254811) ? t254811 : Value(less(get(get(f3_107421, NM(488), SITE(163709)), NM(174), SITE(163710)), Value(3.0), 0)); }); !truthy(t254812) ? t254812 : Value(less(get(f3_107421, NM(296), SITE(163711)), Value(1.5), 1)); }))) {
{ Value i_107434 = ({ const Value t254814 = M7_107430; ({ const Value t254815[] = {Value(0.0), Value((60.0 * num(({ const Value t254816[] = {Value((num(get(f3_107421, NM(296), SITE(163712))) / 20.0))}; call(G.clamp22_5110, undefined, t254816, uint32_t(1)); })))), dt_107423}; invoke(t254814, NM(643), SITE(163713), t254815, uint32_t(3)); }); });
for (; truthy(({ const double t254817 = num(i_107434); i_107434 = Value((t254817 - 1.0)); t254817; })); ) {
(void)({ const Value t254818 = M7_107430; ({ const Value t254819[] = {Value(({ double t254822 = (num(get(f3_107421, NM(321), SITE(163714))) - 0.2); (t254822 - (num(({ const Value t254820[] = {({ Value t254821 = get(M7_107430, NM(3461), SITE(163715)); add(t254821, i_107434); })}; call(G.rand_5116, undefined, t254820, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t254825 = get(f3_107421, NM(296), SITE(163716)); (num(t254825) * (0.55 + (0.4 * num(({ const Value t254823[] = {({ double t254824 = (num(get(M7_107430, NM(3461), SITE(163717))) * 3.0); add(Value(t254824), i_107434); })}; call(G.rand_5116, undefined, t254823, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t254826[] = {({ double t254827 = (num(get(M7_107430, NM(3461), SITE(163718))) * 7.0); add(Value(t254827), i_107434); })}; call(G.rand_5116, undefined, t254826, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t254828[] = {({ double t254829 = (num(get(M7_107430, NM(3461), SITE(163719))) * 5.0); add(Value(t254829), i_107434); })}; call(G.rand_5116, undefined, t254828, uint32_t(1)); })))))}; invoke(t254818, NM(3469), SITE(163720), t254819, uint32_t(5)); }); });
} }
}
(void)({ const double t254830 = 0.0; set(M7_107430, NM(505), Value(t254830), SITE(163721)); t254830; });
(void)({ const Value t254831 = get(f3_107421, NM(3464), SITE(163722)); set(M7_107430, NM(3464), t254831, SITE(163723)); t254831; });
(void)({ const Value t254832 = M7_107430; ({ const Value t254833[] = {dt_107423}; invoke(t254832, NM(2744), SITE(163724), t254833, uint32_t(1)); }); });
(void)({ const double t254834 = 0.0; set(self, NM(203), Value(t254834), SITE(163725)); t254834; });
(void)({ const bool t254835 = false; set(self, NM(159), Value(t254835), SITE(163726)); t254835; });
return undefined;
}
// map 155453
Value w18233(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value roof6_108130 = c.fn->held_()[0]; const bool over25_108126 = truthy(c.fn->held_()[1]); const double mapH_108127 = num(c.fn->held_()[2]); const Value h4_108118 = c.fn->held_()[3]; const double crown3_108131 = num(c.fn->held_()[4]); const Value menu_108128 = c.fn->held_()[5]; const Value wide4_108124 = c.fn->held_()[6]; const Value t_108113 = c.fn->held_()[7]; const Value x_108116 = c.fn->held_()[8]; const Value w_108117 = c.fn->held_()[9]; const Value f3_108123 = c.fn->held_()[10]; const Value rival_108114 = c.fn->held_()[11]; const Value end2_108121 = c.fn->held_()[12]; const Value FIN_108120 = c.fn->held_()[13]; const Value side8_108132 = c.fn->held_()[14];   
Value B14_108170 = get(get(global(NM(5), SITE(165753)), NM(6), SITE(165754)), NM(18), SITE(165755)); Value tight2_108171 = ({ const Value t256891 = ({ const Value t256890 = ({ const Value t256889 = ({ const Value t256885 = roof6_108130; truthy(t256885) ? t256885 : Value(((over25_108126 && (mapH_108127 > 0.0)) && equal(({ Value t256882; t256882 = get(({ const Value t256883 = self; const Value t256884 = get(t256883, NM(3876), SITE(165756)); if (t256884.none()) goto L256881; call(t256884, t256883, nullptr, uint32_t(0)); }), NM(1464), SITE(165757)); L256881: t256882; }), Value(1.0)))); }); !truthy(t256889) ? t256889 : Value(!!truthy(({ Value t256887; t256887 = ({ const Value t256888 = get(self, NM(1603), SITE(165758)); if (t256888.none()) goto L256886; get(t256888, NM(2642), SITE(165759)); }); L256886: t256887; }))); }); !truthy(t256890) ? t256890 : Value(((num(get(get(self, NM(1603), SITE(165760)), NM(506), SITE(165761))) * num(h4_108118)) < ((crown3_108131 + mapH_108127) + 40.0))); }); set(self, NM(2059), t256891, SITE(165762)); t256891; });
if (!equal(({ const Value t256892 = B14_108170; ({ const Value t256893[] = {TX(4805)}; invoke(t256892, NM(2097), SITE(165763), t256893, uint32_t(1)); }); }), tight2_108171)) {
(void)({ const Value t256894 = B14_108170; ({ const Value t256895[] = {TX(4805), Value(!!truthy(tight2_108171))}; invoke(t256894, NM(19), SITE(165764), t256895, uint32_t(2)); }); });
}
if (truthy(({ const Value t256910 = roof6_108130; !truthy(t256910) ? t256910 : ({ const Value t256909 = ({ const Value t256900 = ({ const Value t256896 = B14_108170; ({ const Value t256897[] = {TX(5354)}; invoke(t256896, NM(2097), SITE(165765), t256897, uint32_t(1)); }); }); truthy(t256900) ? t256900 : ({ const Value t256898 = B14_108170; ({ const Value t256899[] = {TX(14094)}; invoke(t256898, NM(2097), SITE(165766), t256899, uint32_t(1)); }); }); }); truthy(t256909) ? t256909 : ({ const bool t256908 = !truthy(({ const Value t256901 = B14_108170; ({ const Value t256902[] = {TX(5196)}; invoke(t256901, NM(2097), SITE(165767), t256902, uint32_t(1)); }); })); !t256908 ? Value(t256908) : ({ const bool t256907 = !truthy(({ const Value t256903 = B14_108170; ({ const Value t256904[] = {TX(5050)}; invoke(t256903, NM(2097), SITE(165768), t256904, uint32_t(1)); }); })); t256907 ? Value(t256907) : ({ const Value t256905 = B14_108170; ({ const Value t256906[] = {TX(5049)}; invoke(t256905, NM(2097), SITE(165769), t256906, uint32_t(1)); }); }); }); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t256917 = ({ const bool t256912 = !truthy(menu_108128); !t256912 ? Value(t256912) : ({ const Value t256911[] = {TX(3298)}; call(G.shows_81, undefined, t256911, uint32_t(1)); }); }); !truthy(t256917) ? t256917 : Value(!truthy(({ const Value t256916 = ({ const bool t256915 = (!truthy(wide4_108124) && !less(get(t_108113, NM(1913), SITE(165770)), Value(0.0), 1)); !t256915 ? Value(t256915) : ({ const Value t256913 = get(get(global(NM(5), SITE(165771)), NM(6), SITE(165772)), NM(18), SITE(165773)); ({ const Value t256914[] = {TX(5117)}; invoke(t256913, NM(2097), SITE(165774), t256914, uint32_t(1)); }); }); }); !truthy(t256916) ? t256916 : call(G.speaks_5132, undefined, nullptr, uint32_t(0)); }))); }))) {
{
(void)({ const Value t256918 = x_108116; invoke(t256918, NM(35), SITE(165775), nullptr, uint32_t(0)); });
double l_108173 = (truthy(wide4_108124) ? (num(w_108117) * 0.15) : (truthy(tight2_108171) ? 190.0 : ({ double t256919 = (num(get(f3_108123, NM(117), SITE(165776))) - 6.0); (t256919 + (truthy(roof6_108130) ? 42.0 : 0.0)); }))); double r4_108174 = (truthy(wide4_108124) ? ({ double t256923 = (num(w_108117) * 0.215); Jmax(t256923, num(add(({ double t256922 = (num(w_108117) - num(get(f3_108123, NM(359), SITE(165777)))); add(Value(t256922), ({ const Value t256920 = self; ({ const Value t256921[] = {x_108116, rival_108114}; invoke(t256920, NM(2253), SITE(165778), t256921, uint32_t(2)); }); })); }), Value(14.0)))); }) : ({ double t256924 = (num(get(f3_108123, NM(61), SITE(165779))) - 6.0); (t256924 + (truthy(roof6_108130) ? 42.0 : 0.0)); }));
(void)({ const Value t256925 = x_108116; ({ const Value t256926[] = {Value(l_108173), Value((crown3_108131 + (over25_108126 ? 4.0 : 0.0)))}; invoke(t256925, NM(187), SITE(165780), t256926, uint32_t(2)); }); });
if (truthy(tight2_108171)) {
{
(void)({ const Value t256927 = TX(14095); set(x_108116, NM(27), t256927, SITE(165781)); t256927; });
(void)({ const Value t256928 = x_108116; invoke(t256928, NM(119), SITE(165782), nullptr, uint32_t(0)); });
(void)({ const Value t256929 = x_108116; ({ const Value t256930[] = {Value((-2.0)), Value((-3.0)), Value((((num(w_108117) - l_108173) - r4_108174) + 4.0)), Value(36.0), Value(7.0)}; invoke(t256929, NM(1634), SITE(165783), t256930, uint32_t(5)); }); });
(void)({ const Value t256931 = x_108116; invoke(t256931, NM(204), SITE(165784), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t256932 = self; ({ const Value t256933[] = {x_108116, Value(((num(w_108117) - l_108173) - r4_108174)), Value((truthy(wide4_108124) ? 42.0 : mapH_108127)), end2_108121, FIN_108120, t_108113, rival_108114, ({ const Value t256934 = wide4_108124; truthy(t256934) ? t256934 : Value(over25_108126); }), tight2_108171}; invoke(t256932, NM(16), SITE(165785), t256933, uint32_t(9)); }); });
(void)({ const Value t256935 = x_108116; invoke(t256935, NM(40), SITE(165786), nullptr, uint32_t(0)); });
}
}
double down5_108172 = (less(w_108117, Value(700.0), 0) ? 8.0 : 22.0);
(void)({ Value t256951 = G.HUD_71; ({ const double t256950 = (truthy(({ const Value t256949 = ({ const Value t256944 = ({ const Value t256943 = ({ const Value t256942 = wide4_108124; !truthy(t256942) ? t256942 : Value(!truthy(get(f3_108123, NM(260), SITE(165794)))); }); !truthy(t256943) ? t256943 : Value(!!truthy(get(self, NM(1850), SITE(165795)))); }); !truthy(t256944) ? t256944 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); !truthy(t256949) ? t256949 : Value(equal(({ Value t256946; t256946 = get(({ const Value t256947 = self; const Value t256948 = get(t256947, NM(3876), SITE(165796)); if (t256948.none()) goto L256945; call(t256948, t256947, nullptr, uint32_t(0)); }), NM(1464), SITE(165797)); L256945: t256946; }), Value(0.0))); })) ? Jround(({ double t256941 = (num(w_108117) * (truthy(({ const Value t256939 = get(get(global(NM(5), SITE(165789)), NM(6), SITE(165790)), NM(18), SITE(165791)); ({ const Value t256940[] = {TX(5119)}; invoke(t256939, NM(2097), SITE(165792), t256940, uint32_t(1)); }); })) ? (less(w_108117, Value(700.0), 0) ? 0.318 : 0.352) : (truthy(({ const bool t256938 = less(w_108117, Value(700.0), 0); !t256938 ? Value(t256938) : ({ const Value t256936 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t256937[] = {get(self, NM(532), SITE(165787))}; invoke(t256936, NM(443), SITE(165788), t256937, uint32_t(1)); }); }); })) ? 0.47 : 0.386))); (t256941 - num(get(f3_108123, NM(3879), SITE(165793)))); })) : 0.0); set(t256951, NM(452), Value(t256950), SITE(165798)); t256950; }); });
(void)({ Value t256957 = G.HUD_71; ({ const Value t256956 = ({ const bool t256955 = less(get(G.HUD_71, NM(452), SITE(165799)), Value(0.0), 1); t256955 ? Value(t256955) : ({ const Value t256954 = ({ const Value t256953 = ({ const Value t256952 = wide4_108124; !truthy(t256952) ? t256952 : Value(!truthy(get(f3_108123, NM(260), SITE(165800)))); }); !truthy(t256953) ? t256953 : Value(!truthy(get(self, NM(1850), SITE(165801)))); }); !truthy(t256954) ? t256954 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); }); set(t256957, NM(2467), t256956, SITE(165802)); t256956; }); });
(void)({ Value t256959 = G.HUD_71; ({ const Value t256958 = get(G.HUD_71, NM(452), SITE(165803)); set(t256959, NM(647), t256958, SITE(165804)); t256958; }); });
if (truthy(({ const Value t256961 = ({ const Value t256960 = get(G.HUD_71, NM(2467), SITE(165805)); !truthy(t256960) ? t256960 : Value(less(get(G.HUD_71, NM(474), SITE(165806)), Value(3.0), 0)); }); !truthy(t256961) ? t256961 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }))) {
{
Value q2_108175 = listed({listed({TX(5453), get(t_108113, NM(2001), SITE(165807))}), listed({TX(5454), get(t_108113, NM(2008), SITE(165808))})}); double y_108176 = ({ double t256962 = (num(h4_108118) - num(get(f3_108123, NM(3880), SITE(165809)))); (t256962 - (truthy(side8_108132) ? (down5_108172 + 62.0) : 34.0)); }); Value l_108177 = (truthy(side8_108132) ? Value(({ double t256963 = (num(w_108117) - num(get(f3_108123, NM(61), SITE(165810)))); (t256963 - G.BIG_65); })) : get(f3_108123, NM(117), SITE(165811)));
(void)({ const Value t256964 = x_108116; invoke(t256964, NM(35), SITE(165812), nullptr, uint32_t(0)); });
(void)({ const Value t256965 = TX(2073); set(x_108116, NM(37), t256965, SITE(165813)); t256965; });
(void)({ const double t256966 = 4.0; set(x_108116, NM(25), Value(t256966), SITE(165814)); t256966; });
for (Walk t256967(({ const Value t256970 = q2_108175; invoke(t256970, NM(71), SITE(165815), nullptr, uint32_t(0)); })); t256967.next();) { const Value t256968 = listOf(t256967.now()); Value i_108178 = element(t256968, 0.0); const Value t256969 = listOf(element(t256968, 1.0)); Value n3_108179 = element(t256969, 0.0); Value v_108180 = element(t256969, 1.0);
if (less(v_108180, Value(99.5), 0)) {
(void)({ const Value t256971 = self; ({ const Value t256972[] = {x_108116, n3_108179, ({ Value t256973 = add(l_108177, Value(2.0)); add(t256973, Value((num(i_108178) * 36.0))); }), Value(y_108176), Value(28.0), v_108180}; invoke(t256971, NM(785), SITE(165816), t256972, uint32_t(6)); }); });
}
}
(void)({ const Value t256974 = x_108116; invoke(t256974, NM(40), SITE(165817), nullptr, uint32_t(0)); });
}
}
{
Value hid_108181 = ({ const Value t256982 = ({ const Value t256975 = get(get(global(NM(5), SITE(165818)), NM(6), SITE(165819)), NM(18), SITE(165820)); ({ const Value t256976[] = {TX(5117)}; invoke(t256975, NM(2097), SITE(165821), t256976, uint32_t(1)); }); }); !truthy(t256982) ? t256982 : Value(!!truthy(({ Value t256978; t256978 = ({ const Value t256979 = get(self, NM(1603), SITE(165822)); if (t256979.none()) goto L256977; ({ const Value t256980[] = {get(f3_108123, NM(117), SITE(165823)), Value(((num(h4_108118) - num(get(f3_108123, NM(3880), SITE(165824)))) - 2.0)), Value((num(({ Value t256981 = get(f3_108123, NM(117), SITE(165825)); add(t256981, Value(G.BIG_65)); })) - 4.0)), Value(((num(h4_108118) - num(get(f3_108123, NM(3880), SITE(165826)))) + 30.0))}; invoke(t256979, NM(176), SITE(165827), t256980, uint32_t(4)); }); }); L256977: t256978; }))); });
if (truthy(({ const Value t256984 = ({ const Value t256983 = wide4_108124; !truthy(t256983) ? t256983 : Value(less(get(G.HUD_71, NM(474), SITE(165828)), Value(3.0), 0)); }); !truthy(t256984) ? t256984 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }))) {
{
Value own9_108182 = ({ const Value t256987 = hid_108181; !truthy(t256987) ? t256987 : ({ const Value t256985 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t256986[] = {get(self, NM(532), SITE(165829))}; invoke(t256985, NM(443), SITE(165830), t256986, uint32_t(1)); }); }); }); Value l_108183 = (truthy(hid_108181) ? add(({ const Value t256988 = get(self, NM(1603), SITE(165831)); ({ const Value t256989[] = {get(f3_108123, NM(117), SITE(165832)), Value(((num(h4_108118) - num(get(f3_108123, NM(3880), SITE(165833)))) - 40.0)), Value((num(w_108117) - num(get(f3_108123, NM(61), SITE(165834))))), Value(((num(h4_108118) - num(get(f3_108123, NM(3880), SITE(165835)))) - 2.0))}; invoke(t256988, NM(710), SITE(165836), t256989, uint32_t(4)); }); }), Value(10.0)) : (truthy(side8_108132) ? Value(({ double t256990 = (num(w_108117) - num(get(f3_108123, NM(61), SITE(165837)))); (t256990 - G.BIG_65); })) : get(f3_108123, NM(117), SITE(165838)))); double y_108184 = ({ double t256991 = (num(h4_108118) - num(get(f3_108123, NM(3880), SITE(165839)))); (t256991 + (truthy(hid_108181) ? (-8.0) : (truthy(side8_108132) ? (-down5_108172) : 28.0))); });
(void)({ const double t256998 = ({ double t256997 = ((num(h4_108118) - num(get(f3_108123, NM(3880), SITE(165840)))) - y_108184); (t256997 + (truthy(({ const Value t256996 = get(G.HUD_71, NM(2467), SITE(165848)); !truthy(t256996) ? t256996 : Value((less(get(t_108113, NM(2001), SITE(165849)), Value(99.5), 0) || less(get(t_108113, NM(2008), SITE(165850)), Value(99.5), 0))); })) ? 94.0 : (truthy(({ const Value t256995 = ({ const bool t256992 = !truthy(get(G.HUD_71, NM(474), SITE(165843))); !t256992 ? Value(t256992) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); !truthy(t256995) ? t256995 : Value(!truthy(({ const Value t256993 = get(get(global(NM(5), SITE(165844)), NM(6), SITE(165845)), NM(18), SITE(165846)); ({ const Value t256994[] = {TX(5117)}; invoke(t256993, NM(2097), SITE(165847), t256994, uint32_t(1)); }); }))); })) ? ((less(get(t_108113, NM(2001), SITE(165841)), Value(99.5), 0) || less(get(t_108113, NM(2008), SITE(165842)), Value(99.5), 0)) ? 122.0 : 80.0) : (truthy(side8_108132) ? 38.0 : 34.0)))); }); set(self, NM(226), Value(t256998), SITE(165851)); t256998; });
if (!truthy(own9_108182)) {
(void)({ double t257002 = Jround(({ double t257000 = std::fabs(num(({ const Value t256999 = get(t_108113, NM(1992), SITE(165852)); truthy(t256999) ? t256999 : Value(0.0); }))); (t257000 * num(get(G.U_21, NM(152), SITE(165853)))); })); Value t257003 = get(G.U_21, NM(126), SITE(165854)); f6(x_108116, t_108113, t257002, t257003, l_108183, y_108184, Value((less(get(t_108113, NM(2632), SITE(165855)), Value(0.0), 1) && ({ Value t257001 = get(t_108113, NM(0), SITE(165856)); less(t257001, Value((num(get(t_108113, NM(2632), SITE(165857))) * 0.985)), 1); }))), MISSING); });
}
if (truthy(get(self, NM(1146), SITE(165858)))) {
{
Value M7_108185 = ({ const Value t257007 = ({ const Value t257004[] = {get(self, NM(1146), SITE(165859)), t_108113, ({ const Value t257006 = self; Value t257005 = get(t257006, NM(757), SITE(165860)); if (!truthy(t257005)) { t257005 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t257006, NM(757), t257005, SITE(165861)); } t257005; })}; call(G.raced_94, undefined, t257004, uint32_t(3)); }); ({ const Value t257008[] = {Value(function(w18234, "", 3, {}, 2))}; invoke(t257007, NM(70), SITE(165862), t257008, uint32_t(1)); }); }); Value fuel2_108186 = (truthy(({ const Value t257015 = side8_108132; !truthy(t257015) ? t257015 : Value(equal(({ Value t257011; t257011 = ({ const Value t257014 = ({ const Value t257012 = M7_108185; ({ const Value t257013[] = {Value((-1.0))}; invoke(t257012, NM(81), SITE(165864), t257013, uint32_t(1)); }); }); if (t257014.none()) goto L257010; element(t257014, 0.0); }); L257010: t257011; }), TX(5198))); })) ? ({ const Value t257009 = M7_108185; invoke(t257009, NM(79), SITE(165863), nullptr, uint32_t(0)); }) : null); double cw_108187 = 56.0; double e_108188 = (num(w_108117) - num(get(f3_108123, NM(61), SITE(165865)))); Value l0_108189 = (truthy(side8_108132) ? Value((num(w_108117) * 0.614)) : (truthy(own9_108182) ? add(({ const Value t257016 = get(self, NM(1603), SITE(165866)); ({ const Value t257017[] = {get(f3_108123, NM(117), SITE(165867)), Value((y_108184 - 30.0)), Value(e_108188), Value((y_108184 + 2.0))}; invoke(t257016, NM(710), SITE(165868), t257017, uint32_t(4)); }); }), Value(8.0)) : add(add(l_108183, Value(G.BIG_65)), Value(10.0))));
while (truthy(({ const Value t257018 = lengthOf(M7_108185, SITE(165869)); !truthy(t257018) ? t257018 : Value(less(Value(((e_108188 + 10.0) - (num(lengthOf(M7_108185, SITE(165870))) * cw_108187))), l0_108189, 0)); }))) {
(void)({ const Value t257019 = M7_108185; ({ const Value t257020[] = {Value(((less(lengthOf(M7_108185, SITE(165873)), Value(1.0), 1) && equal(element(({ const Value t257021 = M7_108185; ({ const Value t257022[] = {Value((-1.0))}; invoke(t257021, NM(81), SITE(165874), t257022, uint32_t(1)); }); }), 0.0), TX(5198))) ? (num(lengthOf(M7_108185, SITE(165871))) - 2.0) : (num(lengthOf(M7_108185, SITE(165872))) - 1.0))), Value(1.0)}; invoke(t257019, NM(540), SITE(165875), t257020, uint32_t(2)); }); });
}
if (truthy(({ const Value t257023 = lengthOf(M7_108185, SITE(165876)); truthy(t257023) ? t257023 : fuel2_108186; }))) {
{
(void)({ const Value t257024 = x_108116; invoke(t257024, NM(35), SITE(165877), nullptr, uint32_t(0)); });
(void)({ const Value t257025 = TX(2073); set(x_108116, NM(37), t257025, SITE(165878)); t257025; });
(void)({ const double t257026 = 5.0; set(x_108116, NM(25), Value(t257026), SITE(165879)); t257026; });
(void)({ const Value t257027 = M7_108185; ({ const Value t257028[] = {Value(function(w18235, "", 2, {x_108116, Value(e_108188), M7_108185, Value(cw_108187), side8_108132, h4_108118, f3_108123, Value(y_108184), own9_108182, self}, 2))}; invoke(t257027, NM(21), SITE(165880), t257028, uint32_t(1)); }); });
if (truthy(({ const Value t257030 = fuel2_108186; !truthy(t257030) ? t257030 : Value(({ double t257029 = (num(l_108183) - 58.0); (t257029 > (num(l0_108189) - 12.0)); })); }))) {
(void)({ const Value t257031[] = {x_108116, fuel2_108186, Value((num(l_108183) - 58.0)), Value(y_108184), Value(17.5), get(G.C_30, NM(211), SITE(165881))}; call(G.figure_105, undefined, t257031, uint32_t(6)); });
}
(void)({ const Value t257032 = x_108116; invoke(t257032, NM(40), SITE(165882), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
return undefined;
}
// function 160224
Value w18686(const Call& c) { (void)c;     Value e_109827 = c[0]; 
return Value((({ double t262375 = ({ Value t262372 = ({ const Value t262368 = e_109827; ({ const Value t262369[] = {TX(179), TX(14445), TX(2057)}; invoke(t262368, NM(81), SITE(171156), t262369, uint32_t(3)); }); }); (num(t262372) * num(({ const Value t262370 = e_109827; ({ const Value t262371[] = {Value(0.0), Value(5.0)}; invoke(t262370, NM(624), SITE(171157), t262371, uint32_t(2)); }); }))); }); (t262375 * num(add(Value(0.1), ({ const Value t262373 = e_109827; ({ const Value t262374[] = {Value(55.0), Value(165.0)}; invoke(t262373, NM(652), SITE(171158), t262374, uint32_t(2)); }); })))); }) * 0.6));
}
// function 160234
Value w18696(const Call& c) { Globals& G = *now_; (void)c;     Value e_109837 = c[0]; 
return Value(({ double t262464 = ({ double t262462 = ({ Value t262459 = ({ Value t262456 = ({ const Value t262453[] = {e_109837, TX(2215)}; call(G.at16_5367, undefined, t262453, uint32_t(2)); }); add(t262456, Value(({ double t262455 = (0.6 * num(({ const Value t262454[] = {e_109837, TX(14448), TX(581)}; call(G.at16_5367, undefined, t262454, uint32_t(3)); }))); (t262455 * num(get(e_109837, NM(1751), SITE(171201)))); }))); }); (num(t262459) * num(({ Value t262458 = ({ double t262457 = (num(get(e_109837, NM(426), SITE(171202))) * 1.2); add(Value(t262457), get(e_109837, NM(549), SITE(171203))); }); add(t262458, Value((0.25 * num(get(e_109837, NM(502), SITE(171204)))))); }))); }); (t262462 * num(({ const Value t262460 = e_109837; ({ const Value t262461[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t262460, NM(652), SITE(171205), t262461, uint32_t(3)); }); }))); }); (t262464 * num(({ const Value t262463[] = {get(e_109837, NM(608), SITE(171206)), Value(10.0), Value(15.0)}; call(G.up3_5365, undefined, t262463, uint32_t(3)); }))); }));
}
// function 160299
Value w18757(const Call& c) { Globals& G = *now_; (void)c;     Value e_109898 = c[0]; 
return Value((({ Value t262913 = ({ Value t262910 = ({ const Value t262908[] = {e_109898, TX(594), TX(486), TX(11654), TX(14466), TX(14467)}; call(G.at16_5367, undefined, t262908, uint32_t(6)); }); add(t262910, Value((0.4 * num(({ const Value t262909[] = {e_109898, TX(14464), TX(11666)}; call(G.at16_5367, undefined, t262909, uint32_t(3)); }))))); }); (num(t262913) * num(({ const Value t262911 = e_109898; ({ const Value t262912[] = {Value((-1.0)), Value(4.0)}; invoke(t262911, NM(624), SITE(171421), t262912, uint32_t(2)); }); }))); }) * 0.9));
}
// eve5 160422
Value w18873(const Call& c) { (void)c;     Value e_110016 = c[0]; 
return Value(({ Value t263727 = ({ Value t263726 = get(e_110016, NM(426), SITE(171803)); add(t263726, get(e_110016, NM(549), SITE(171804))); }); (num(t263727) * double((less(get(e_110016, NM(633), SITE(171805)), Value(4.0), 1) || less(get(e_110016, NM(633), SITE(171806)), Value(1.0), 0)))); }));
}
// function 160622
Value w19007(const Call& c) { (void)c;     Value e_110156 = c[0]; 
return Value((({ Value t264515 = ({ const Value t264511 = e_110156; ({ const Value t264512[] = {TX(618), TX(14457)}; invoke(t264511, NM(81), SITE(172222), t264512, uint32_t(2)); }); }); (num(t264515) * num(({ const Value t264513 = e_110156; ({ const Value t264514[] = {Value(1.0), Value(6.0)}; invoke(t264513, NM(624), SITE(172223), t264514, uint32_t(2)); }); }))); }) * 0.8));
}
// load 162778
static Sleeper g19289(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t268173 = true; set(self, NM(2558), Value(t268173), SITE(175602)); t268173; });
(void)({ const bool t268174 = false; set(self, NM(2113), Value(t268174), SITE(175603)); t268174; });
(void)({ const Value t268175 = Value(object()); set(self, NM(292), t268175, SITE(175604)); t268175; });
Value turn8_111142 = ({ const Value t268177 = add(({ const Value t268176 = get(self, NM(610), SITE(175605)); truthy(t268176) ? t268176 : Value(0.0); }), Value(1.0)); set(self, NM(610), t268177, SITE(175606)); t268177; }); Value on14_111143 = Value(function(w19290, "on14", 0, {turn8_111142, self}, 2));
Box* first4_111145 = box(Value(true));
Value more8_111146 = Value(array());
Value take3_111147 = Value(function(w19292, "take3", 4, {on14_111143, Value(reinterpret_cast<uint64_t>(first4_111145), 0), self}, 2));
Value open11_111148 = Value(function(w19294, "open11", 2, {take3_111147, on14_111143, more8_111146, self}, 2));
(void)({ const Value t268178 = Value(function(w19299, "", 0, {on14_111143, take3_111147, self}, 2)); set(self, NM(790), t268178, SITE(175607)); t268178; });
if (truthy(({ Value t268180; t268180 = ({ const Value t268181 = get(self, NM(892), SITE(175608)); if (t268181.none()) goto L268179; get(t268181, NM(459), SITE(175609)); }); L268179: t268180; }))) {
{
(void)({ const Value t268182 = Value(object()); set(self, NM(296), t268182, SITE(175610)); t268182; });
(void)({ const bool t268183 = true; set(self, NM(2113), Value(t268183), SITE(175611)); t268183; });
{
Value L5_111196 = get(self, NM(1771), SITE(175612));
(void)({ const Value t268184 = null; set(self, NM(1771), t268184, SITE(175613)); t268184; });
if (truthy(({ const Value t268187 = L5_111196; !truthy(t268187) ? t268187 : Value((({ Value t268186 = ({ const Value t268185 = global(NM(218), SITE(175614)); invoke(t268185, NM(219), SITE(175615), nullptr, uint32_t(0)); }); (num(t268186) - num(element(L5_111196, 0.0))); }) < 3000.0)); }))) {
(void)({ const Value t268188[] = {Value(function(w19303, "", 0, {L5_111196, self}, 2)), Value(600.0)}; call(global(NM(223), SITE(175616)), undefined, t268188, uint32_t(2)); });
}
}
(void)(co_await Wait{({ const Value t268190 = ({ const Value t268189 = self; invoke(t268189, NM(790), SITE(175617), nullptr, uint32_t(0)); }); ({ const Value t268191[] = {Value(function(w19304, "", 1, {}, 2))}; invoke(t268190, NM(2830), SITE(175618), t268191, uint32_t(1)); }); })});
co_return undefined;
}
}
{ bool t268194 = false; Value t268193; try {
(void)(co_await Wait{({ const Value t268195 = self; invoke(t268195, NM(457), SITE(175619), nullptr, uint32_t(0)); })});
if (!truthy(call(on14_111143, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
for (Walk t268196(({ const Value t268197 = self; invoke(t268197, NM(632), SITE(175620), nullptr, uint32_t(0)); })); t268196.next();) { Value n3_111200 = t268196.now();
if (truthy(call(on14_111143, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t268199 = ({ const Value t268198[] = {n3_111200, n3_111200}; call(open11_111148, undefined, t268198, uint32_t(2)); }); ({ const Value t268200[] = {Value(function(w19305, "", 1, {n3_111200}, 2))}; invoke(t268199, NM(2830), SITE(175621), t268200, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t268201 = first4_111145->v; !truthy(t268201) ? t268201 : call(on14_111143, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t268202[] = {element(({ const Value t268203 = self; invoke(t268203, NM(632), SITE(175622), nullptr, uint32_t(0)); }), 0.0), TX(14560)}; call(open11_111148, undefined, t268202, uint32_t(2)); })});
}
if (truthy(({ const bool t268204 = !truthy(call(on14_111143, undefined, nullptr, uint32_t(0))); t268204 ? Value(t268204) : first4_111145->v; }))) {
co_return undefined;
}
(void)({ const bool t268205 = true; set(self, NM(2113), Value(t268205), SITE(175623)); t268205; });
(void)(co_await Wait{({ const Value t268207 = ({ const Value t268206 = self; invoke(t268206, NM(790), SITE(175624), nullptr, uint32_t(0)); }); ({ const Value t268208[] = {Value(function(w19306, "", 1, {}, 2))}; invoke(t268207, NM(2830), SITE(175625), t268208, uint32_t(1)); }); })});
Value lim9_111198 = add(({ Value t268209 = G.LIMIT_5432; element(t268209, get(get(self, NM(76), SITE(175626)), NM(110), SITE(175627))); }), Value(0.001)); Value news2_111199 = Value(function(w19307, "news2", 1, {lim9_111198, self}, 2));
for (Walk t268210(({ const Value t268211 = self; invoke(t268211, NM(632), SITE(175628), nullptr, uint32_t(0)); })); t268210.next();) { Value w_111209 = t268210.now();
{
Value l_111210 = ({ const Value t268220 = ({ const Value t268218 = ({ const Value t268216 = ({ const Value t268214 = ({ const Value t268212 = more8_111146; ({ const Value t268213[] = {Value(function(w19309, "", 1, {w_111209}, 2))}; invoke(t268212, NM(70), SITE(175629), t268213, uint32_t(1)); }); }); ({ const Value t268215[] = {Value(function(w19310, "", 1, {news2_111199}, 2))}; invoke(t268214, NM(16), SITE(175630), t268215, uint32_t(1)); }); }); ({ const Value t268217[] = {Value(function(w19311, "", 1, {}, 2))}; invoke(t268216, NM(70), SITE(175631), t268217, uint32_t(1)); }); }); ({ const Value t268219[] = {Value(function(w19312, "", 1, {self}, 2))}; invoke(t268218, NM(16), SITE(175632), t268219, uint32_t(1)); }); }); ({ const Value t268221[] = {Value(function(w19313, "", 2, {}, 2))}; invoke(t268220, NM(78), SITE(175633), t268221, uint32_t(1)); }); });
double left_111211 = ({ double t268223 = G.HOLD2_5435; (t268223 / num(lengthOf(({ const Value t268222 = self; invoke(t268222, NM(632), SITE(175634), nullptr, uint32_t(0)); }), SITE(175635)))); }); Value one11_111212 = Value(0.0);
for (Walk t268224(l_111210); t268224.next();) { const Value t268225 = listOf(t268224.now()); Value q2_111220 = element(t268225, 0.0);
{
if (!truthy(call(on14_111143, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
if (truthy(({ const Value t268226 = element(q2_111220, 4.0); !truthy(t268226) ? t268226 : one11_111212; }))) {
continue;
}
Value sec7_111221 = ({ const Value t268227 = element(q2_111220, 2.0); ({ const Value t268228[] = {Value(function(w19314, "", 2, {}, 2)), Value(0.0)}; invoke(t268227, NM(132), SITE(175636), t268228, uint32_t(2)); }); });
if (less(sec7_111221, Value(left_111211), 1)) {
continue;
}
(void)(left_111211 = (left_111211 - num(sec7_111221)));
(void)({ Value t268229 = one11_111212; if (!truthy(t268229)) { t268229 = element(q2_111220, 4.0); one11_111212 = t268229; } t268229; });
(void)(co_await Wait{({ Arr* t268230 = array(1); spread(t268230, ({ const Value t268231 = q2_111220; ({ const Value t268232[] = {Value(0.0), Value(4.0)}; invoke(t268231, NM(74), SITE(175637), t268232, uint32_t(2)); }); })); const Value t268230r = call(take3_111147, undefined, t268230->a, uint32_t(t268230->n)); keep(t268230); t268230r; })});
}
}
}
}
}
 catch (Thrown& t268192) { t268194 = true; t268193 = t268192.v; } if (t268194) { Value e_111224 = t268193;
(void)({ const Value t268233 = global(NM(2510), SITE(175638)); ({ const Value t268234[] = {TX(14561), e_111224}; invoke(t268233, NM(32), SITE(175639), t268234, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w19289(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19289(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162855
Value w19311(const Call& c) { (void)c;     Value q2_111215 = c[0]; 
return Value(less(element(q2_111215, 1.0), Value(0.0), 1));
}
// function 162966
Value w19347(const Call& c) { (void)c;     Value a2_111308 = c[0]; Value c2_111309 = c[1]; 
return add(a2_111308, get(c2_111309, NM(85), SITE(175929)));
}
// function 163005
Value w19361(const Call& c) { (void)c;   const Value o_111329 = c.fn->held_()[0];  Value c2_111337 = c[0]; 
return listed({o_111329, c2_111337});
}
// desk 164103
Value w19441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111795 = c[0]; Value t_111796 = c[1]; 
const Value t270115 = get(self, NM(296), SITE(177139)); needObject(t270115); Value k_111797 = get(t270115, NM(152), SITE(177140)); Value X_111798 = get(t270115, NM(481), SITE(177141)); Value g_111799 = get(get(self, NM(296), SITE(177142)), NM(8), SITE(177143)); Value A3_111800 = ({ Value t270116 = G.ART2_708; element(t270116, get(self, NM(532), SITE(177144))); }); bool plane2_111801 = equal(get(get(self, NM(2217), SITE(177145)), NM(83), SITE(177146)), TX(529)); Value l_111802 = ({ Value t270118 = ({ const Value t270117[] = {get(A3_111800, NM(166), SITE(177147))}; call(X_111798, undefined, t270117, uint32_t(1)); }); add(t270118, Value(((plane2_111801 ? 0.7 : 1.62) * num(k_111797)))); }); double B14_111803 = (num(g_111799) - (0.07 * num(k_111797)));
(void)({ Value t270119 = add(l_111802, Value((0.3 * num(k_111797)))); double t270120 = (0.48 * num(k_111797)); double t270121 = Jmax(2.0, (0.07 * num(k_111797))); f2046(x_111795, t270119, Value(B14_111803), Value(t270120), Value(t270121), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t270122 = add(l_111802, Value((0.06 * num(k_111797)))); double t270123 = (B14_111803 - (0.84 * num(k_111797))); double t270124 = (0.5 * num(k_111797)); f19442(t270122, t270123, t270124, (0.84 * num(k_111797)), TX(23), MISSING, x_111795); });
(void)({ Value t270125 = add(l_111802, Value((0.11 * num(k_111797)))); double t270126 = (B14_111803 - (0.66 * num(k_111797))); double t270127 = (0.4 * num(k_111797)); f19442(t270125, t270126, t270127, (0.52 * num(k_111797)), TX(14622), 0.5, x_111795); });
(void)({ double t270128 = (B14_111803 - (0.9 * num(k_111797))); double t270129 = (0.64 * num(k_111797)); f19442(l_111802, t270128, t270129, (0.07 * num(k_111797)), TX(2784), MISSING, x_111795); });
(void)({ Value t270130 = add(l_111802, Value((0.27 * num(k_111797)))); double t270131 = (B14_111803 - (1.02 * num(k_111797))); double t270132 = (0.05 * num(k_111797)); double t270133 = (0.12 * num(k_111797)); f19442(t270130, t270131, t270132, t270133, G.DARK16_5449, 0.0, x_111795); });
(void)({ Value t270134 = add(l_111802, Value((0.06 * num(k_111797)))); double t270135 = (B14_111803 - (1.4 * num(k_111797))); double t270136 = (0.5 * num(k_111797)); f19442(t270134, t270135, t270136, (0.38 * num(k_111797)), TX(14623), 1.1, x_111795); });
(void)({ const Value t270137 = x_111795; invoke(t270137, NM(35), SITE(177148), nullptr, uint32_t(0)); });
(void)({ const Value t270138 = x_111795; invoke(t270138, NM(119), SITE(177149), nullptr, uint32_t(0)); });
(void)({ const Value t270139 = x_111795; ({ const Value t270140[] = {add(l_111802, Value((0.09 * num(k_111797)))), Value((B14_111803 - (1.37 * num(k_111797)))), Value((0.44 * num(k_111797))), Value((0.32 * num(k_111797)))}; invoke(t270139, NM(120), SITE(177150), t270140, uint32_t(4)); }); });
(void)({ const Value t270141 = x_111795; invoke(t270141, NM(121), SITE(177151), nullptr, uint32_t(0)); });
Value n3_111805 = ({ const Value t270142[] = {Value(({ Value t270145 = ({ const Value t270143 = get(t_111796, NM(0), SITE(177152)); truthy(t270143) ? t270143 : Value(0.0); }); (num(t270145) / num(({ const Value t270144 = get(t_111796, NM(2006), SITE(177153)); truthy(t270144) ? t270144 : Value(6000.0); }))); }))}; call(G.clamp29_5442, undefined, t270142, uint32_t(1)); });
(void)({ const Value t270146 = get(G.C_30, NM(1635), SITE(177154)); set(x_111795, NM(289), t270146, SITE(177155)); t270146; });
(void)({ const double t270147 = Jmax(1.0, (0.025 * num(k_111797))); set(x_111795, NM(290), Value(t270147), SITE(177156)); t270147; });
(void)({ const Value t270148 = x_111795; invoke(t270148, NM(119), SITE(177157), nullptr, uint32_t(0)); });
(void)({ const Value t270149 = x_111795; ({ const Value t270150[] = {add(l_111802, Value((0.1 * num(k_111797)))), Value((B14_111803 - (1.09 * num(k_111797))))}; invoke(t270149, NM(326), SITE(177158), t270150, uint32_t(2)); }); });
(void)({ const Value t270151 = x_111795; ({ const Value t270152[] = {add(l_111802, Value(((0.1 + (0.24 * num(n3_111805))) * num(k_111797)))), Value((B14_111803 - ((1.12 + (0.1 * num(n3_111805))) * num(k_111797)))), add(l_111802, Value(((0.1 + (0.42 * num(n3_111805))) * num(k_111797)))), Value((B14_111803 - ((1.09 + (0.24 * num(n3_111805))) * num(k_111797))))}; invoke(t270151, NM(327), SITE(177159), t270152, uint32_t(4)); }); });
(void)({ const Value t270153 = x_111795; invoke(t270153, NM(291), SITE(177160), nullptr, uint32_t(0)); });
(void)({ const Value t270154 = x_111795; invoke(t270154, NM(40), SITE(177161), nullptr, uint32_t(0)); });
(void)({ const Value t270155 = TX(4238); set(x_111795, NM(27), t270155, SITE(177162)); t270155; });
(void)({ const Value t270156 = x_111795; ({ const Value t270157[] = {add(l_111802, Value((0.5 * num(k_111797)))), Value((B14_111803 - (0.955 * num(k_111797)))), Value((0.1 * num(k_111797))), Value((0.055 * num(k_111797)))}; invoke(t270156, NM(46), SITE(177163), t270157, uint32_t(4)); }); });
(void)({ const Value t270158 = TX(14624); set(x_111795, NM(27), t270158, SITE(177164)); t270158; });
(void)({ const Value t270159 = x_111795; invoke(t270159, NM(119), SITE(177165), nullptr, uint32_t(0)); });
(void)({ const Value t270160 = x_111795; ({ const Value t270161[] = {add(l_111802, Value((0.55 * num(k_111797)))), Value((B14_111803 - (0.955 * num(k_111797)))), Value((0.042 * num(k_111797))), Value(M_PI), Value(G.TAU66_5443)}; invoke(t270160, NM(275), SITE(177166), t270161, uint32_t(5)); }); });
(void)({ const Value t270162 = x_111795; invoke(t270162, NM(204), SITE(177167), nullptr, uint32_t(0)); });
(void)({ const Value t270163 = (less(get(t_111796, NM(2543), SITE(177168)), Value(0.0), 1) ? TX(12229) : TX(14625)); set(x_111795, NM(27), t270163, SITE(177169)); t270163; });
(void)({ const Value t270164 = x_111795; invoke(t270164, NM(119), SITE(177170), nullptr, uint32_t(0)); });
(void)({ const Value t270165 = x_111795; ({ const Value t270166[] = {add(l_111802, Value((0.17 * num(k_111797)))), Value((B14_111803 - (0.75 * num(k_111797)))), Value(Jmax(1.0, (0.025 * num(k_111797)))), Value(0.0), Value(G.TAU66_5443)}; invoke(t270165, NM(275), SITE(177171), t270166, uint32_t(5)); }); });
(void)({ const Value t270167 = x_111795; invoke(t270167, NM(204), SITE(177172), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1785), SITE(177173)), NM(1964), SITE(177174)))) {
(void)({ const Value t270168 = self; ({ const Value t270169[] = {x_111795}; invoke(t270168, NM(2207), SITE(177175), t270169, uint32_t(1)); }); });
}
return undefined;
}
// lay 164453
Value w19481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_111934 = c[0]; 
Value G23_111935 = get(self, NM(611), SITE(177614)); Value S44_111936 = ({ const Value t270658 = self; Value t270657 = get(t270658, NM(2253), SITE(177615)); if (!truthy(t270657)) { t270657 = Value(object()); set(t270658, NM(2253), t270657, SITE(177616)); } t270657; });
for (Walk t270659(listed({listed({Value(110.0), get(G23_111935, NM(176), SITE(177617))}), listed({Value(111.0), get(G23_111935, NM(520), SITE(177618))}), listed({Value(118.0), get(G23_111935, NM(183), SITE(177619))}), listed({Value(119.0), get(G23_111935, NM(2021), SITE(177620))}), listed({Value(120.0), get(G23_111935, NM(2020), SITE(177621))}), listed({Value(121.0), get(G23_111935, NM(3920), SITE(177622))}), listed({Value(123.0), ({ const Value t270664 = ({ Value t270662; t270662 = ({ const Value t270663 = get(G23_111935, NM(1852), SITE(177623)); if (t270663.none()) goto L270661; element(t270663, 0.0); }); L270661: t270662; }); truthy(t270664) ? t270664 : Value(0.0); })}), listed({Value(124.0), ({ const Value t270668 = ({ Value t270666; t270666 = ({ const Value t270667 = get(G23_111935, NM(1852), SITE(177624)); if (t270667.none()) goto L270665; element(t270667, 1.0); }); L270665: t270666; }); truthy(t270668) ? t270668 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t270670; t270670 = ({ const Value t270671 = get(self, NM(234), SITE(177625)); if (t270671.none()) goto L270669; get(t270671, NM(1141), SITE(177626)); }); L270669: t270670; })) ? 1.0 : 0.0))})})); t270659.next();) { const Value t270660 = listOf(t270659.now()); Value k_111937 = element(t270660, 0.0); Value v_111938 = element(t270660, 1.0);
if (!equal(element(S44_111936, k_111937), v_111938)) {
{
(void)({ const Value t270672 = v_111938; put(S44_111936, k_111937, t270672); t270672; });
(void)({ const Value t270673[] = {k_111937, v_111938}; call(send2_111934, undefined, t270673, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t270675 = get(G23_111935, NM(520), SITE(177627)); !truthy(t270675) ? t270675 : Value((std::fabs(num(({ const Value t270674 = get(self, NM(1119), SITE(177628)); truthy(t270674) ? t270674 : Value(0.0); }))) > 2.0)); }))) {
{
double x_111939 = (num(({ const Value t270676 = get(self, NM(81), SITE(177629)); truthy(t270676) ? t270676 : Value(0.0); })) - 0.9);
(void)({ const Value t270677[] = {Value(112.0), Value(({ Value t270680 = get(G23_111935, NM(520), SITE(177630)); (num(t270680) - ({ Value t270679 = ({ double t270678 = Jmod(x_111939, num(get(G23_111935, NM(520), SITE(177631)))); add(Value(t270678), get(G23_111935, NM(520), SITE(177632))); }); Jmod(num(t270679), num(get(G23_111935, NM(520), SITE(177633)))); })); }))}; call(send2_111934, undefined, t270677, uint32_t(2)); });
}
}
return undefined;
}
// drift 165885
Value w19633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_112754 = c[0]; Value v_112755 = c[1]; Value dt_112756 = c[2]; Value hold4_112757 = c[3]; Value s2_112758 = c[4]; Value goes2_112759 = c[5]; 
double way4_112760 = std::fabs(num(v_112755)); double dir_112761 = Jsign(num(v_112755));
if (((way4_112760 < 0.02) || less(dt_112756, Value(0.0), 2))) {
{
(void)({ const double t272419 = ({ const double t272418 = 0.0; set(self, NM(867), Value(t272418), SITE(179242)); t272418; }); set(self, NM(125), Value(t272419), SITE(179243)); t272419; });
if ((std::fabs(({ Value t272420 = get(self, NM(456), SITE(179244)); (num(t272420) - f19634(d_112754, goes2_112759)); })) < 0.001)) {
(void)({ const double t272421 = f19634(d_112754, goes2_112759); set(self, NM(456), Value(t272421), SITE(179245)); t272421; });
}
(void)({ const Value t272422 = get(self, NM(456), SITE(179246)); set(self, NM(442), t272422, SITE(179247)); t272422; });
return undefined;
}
}
{ double left_112767 = Jmin(num(dt_112756), 0.5);
for (; (left_112767 > 0.000001); (void)(left_112767 = (left_112767 - 0.01))) {
{
double h4_112768 = Jmin(0.01, left_112767); double x_112769 = (num(d_112754) - (num(v_112755) * left_112767)); double L5_112770 = (truthy(({ const Value t272424 = goes2_112759; !truthy(t272424) ? t272424 : Value(((x_112769 * Jsign(num(v_112755))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_112769 * Jsign(num(v_112755))))) : 120.0); double need3_112771 = ((5.2 * std::fabs(({ double t272426 = f19634(Value((truthy(({ const Value t272425 = goes2_112759; !truthy(t272425) ? t272425 : Value(((x_112769 * num(v_112755)) < 0.0)); })) ? 0.0 : (x_112769 + (num(v_112755) * G.EYE6_5501)))), goes2_112759); (t272426 - num(get(self, NM(456), SITE(179248)))); }))) * Jpow((way4_112760 / L5_112770), 2.0)); double most2_112772 = Jmax(({ double t272427 = (9.81 * num(hold4_112757)); (t272427 * (1.0 - (0.4 * num(get(self, NM(1413), SITE(179249)))))); }), Jmin(30.0, need3_112771));
Value a2_112773 = ({ const Value t272428[] = {Value(({ double t272433 = (2.0 * ({ double t272431 = ({ double t272429 = f19635(x_112769, dir_112761, way4_112760, goes2_112759); (t272429 - num(get(self, NM(456), SITE(179250)))); }); (t272431 - ({ Value t272430 = get(self, NM(125), SITE(179251)); (num(t272430) * G.EYE6_5501); })); })); (t272433 / ({ double t272432 = G.EYE6_5501; (t272432 * G.EYE6_5501); })); })), Value((-most2_112772)), Value(most2_112772)}; call(G.clamp31_5502, undefined, t272428, uint32_t(3)); });
(void)({ const Value t272434 = self; const Value t272436 = get(t272434, NM(867), SITE(179252)); const Value t272437 = add(t272436, ({ const Value t272438[] = {Value((num(a2_112773) - num(get(self, NM(867), SITE(179253))))), Value(((-48.0) * h4_112768)), Value((48.0 * h4_112768))}; call(G.clamp31_5502, undefined, t272438, uint32_t(3)); })); set(t272434, NM(867), t272437, SITE(179254)); t272437; });
(void)({ const Value t272441 = ({ const Value t272439[] = {({ Value t272440 = get(self, NM(125), SITE(179255)); add(t272440, Value((num(get(self, NM(867), SITE(179256))) * h4_112768))); }), Value(((-0.38) * way4_112760)), Value((0.38 * way4_112760))}; call(G.clamp31_5502, undefined, t272439, uint32_t(3)); }); set(self, NM(125), t272441, SITE(179257)); t272441; });
(void)({ const Value t272442 = self; const Value t272444 = get(t272442, NM(456), SITE(179258)); const Value t272445 = add(t272444, Value((num(get(self, NM(125), SITE(179259))) * h4_112768))); set(t272442, NM(456), t272445, SITE(179260)); t272445; });
if (less(get(self, NM(456), SITE(179261)), Value((-0.9)), 0)) {
{
(void)({ const double t272446 = (-0.9); set(self, NM(456), Value(t272446), SITE(179262)); t272446; });
(void)({ const double t272447 = Jmax(0.0, num(get(self, NM(125), SITE(179263)))); set(self, NM(125), Value(t272447), SITE(179264)); t272447; });
}
}
if (truthy(({ const Value t272450 = ({ const Value t272448 = goes2_112759; !truthy(t272448) ? t272448 : Value((std::fabs(x_112769) < 40.0)); }); !truthy(t272450) ? t272450 : Value(({ Value t272449 = get(self, NM(456), SITE(179265)); less(t272449, add(get(G.STOP_1423, NM(442), SITE(179266)), Value(0.3)), 1); })); }))) {
{
(void)({ const Value t272451 = add(get(G.STOP_1423, NM(442), SITE(179267)), Value(0.3)); set(self, NM(456), t272451, SITE(179268)); t272451; });
(void)({ const double t272452 = Jmin(0.0, num(get(self, NM(125), SITE(179269)))); set(self, NM(125), Value(t272452), SITE(179270)); t272452; });
}
}
}
} }
if (((!truthy(goes2_112759) && (std::fabs(num(get(self, NM(456), SITE(179271)))) < 0.004)) && (std::fabs(num(get(self, NM(125), SITE(179272)))) < 0.02))) {
(void)({ const double t272455 = ({ const double t272454 = ({ const double t272453 = 0.0; set(self, NM(867), Value(t272453), SITE(179273)); t272453; }); set(self, NM(125), Value(t272454), SITE(179274)); t272454; }); set(self, NM(456), Value(t272455), SITE(179275)); t272455; });
}
(void)({ const Value t272456 = get(self, NM(456), SITE(179276)); set(self, NM(442), t272456, SITE(179277)); t272456; });
(void)({ const Value t272457 = self; ({ const Value t272458[] = {s2_112758, d_112754}; invoke(t272457, NM(452), SITE(179278), t272458, uint32_t(2)); }); });
return undefined;
}
// take 166867
Value w19709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_113146 = c[0]; 
if (equal(get(self, NM(807), SITE(180465)), T6_113146)) {
return undefined;
}
(void)({ const Value t273676 = self; invoke(t273676, NM(1149), SITE(180466), nullptr, uint32_t(0)); });
(void)({ const Value t273677 = T6_113146; set(self, NM(807), t273677, SITE(180467)); t273677; });
(void)({ const Value t273678 = Value(function(w19710, "", 4, {T6_113146, self}, 2)); set(T6_113146, NM(2537), t273678, SITE(180468)); t273678; });
if (truthy(get(get(self, NM(3870), SITE(180469)), NM(2540), SITE(180470)))) {
(void)({ const Value t273680 = ({ const Value t273679[] = {T6_113146}; construct(G.Cast2_5539, t273679, uint32_t(1)); }); set(self, NM(234), t273680, SITE(180471)); t273680; });
}
(void)({ const Value t273681 = Value(function(w19711, "", 1, {T6_113146, self}, 2)); set(T6_113146, NM(655), t273681, SITE(180472)); t273681; });
(void)({ const Value t273682 = self; invoke(t273682, NM(691), SITE(180473), nullptr, uint32_t(0)); });
return undefined;
}
// rest3 168011
Value w19796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_113575 = get(self, NM(1603), SITE(182106));
(void)({ const Value t275322 = null; set(self, NM(1603), t275322, SITE(182107)); t275322; });
(void)({ Value t275324; t275324 = ({ const Value t275325 = r4_113575; if (t275325.none()) goto L275323; invoke(t275325, NM(101), SITE(182108), nullptr, uint32_t(0)); }); L275323: t275324; });
return undefined;
}
// lit8 168627
Value f19853(double on14_113856, Value x_113822) { 
(void)({ const Value t276476 = (truthy(on14_113856) ? TX(15) : TX(496)); set(x_113822, NM(37), t276476, SITE(183533)); t276476; });
(void)({ const double t276477 = (truthy(on14_113856) ? 5.0 : 0.0); set(x_113822, NM(25), Value(t276477), SITE(183534)); t276477; });
return undefined;
}
// flat12 168731
Value w19861(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_113866 = c.fn->held_()[0]; const Value box11_113882 = c.fn->held_()[1]; const Value st6_113881 = c.fn->held_()[2];   
return f2279(x_113866, box11_113882, get(self, NM(515), SITE(184454)), st6_113881);
}
// set 169203
static Sleeper g19918(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on14_114153 = c[0]; 
if (!truthy(on14_114153)) {
{
(void)({ const bool t277430 = false; set(self, NM(220), Value(t277430), SITE(184623)); t277430; });
(void)({ const Value t277431 = TX(2); set(self, NM(754), t277431, SITE(184624)); t277431; });
(void)({ Value t277433; t277433 = ({ const Value t277434 = global(NM(421), SITE(184625)); const Value t277435 = get(t277434, NM(4286), SITE(184626)); if (t277435.none()) goto L277432; ({ const Value t277436[] = {Value(false)}; call(t277435, t277434, t277436, uint32_t(1)); }); }); L277432: t277433; });
(void)({ const Value t277437[] = {TX(14777), get(self, NM(2198), SITE(184628))}; call(global(NM(4287), SITE(184627)), undefined, t277437, uint32_t(2)); });
(void)({ const Value t277438[] = {TX(14778), get(self, NM(2605), SITE(184630))}; call(global(NM(4287), SITE(184629)), undefined, t277438, uint32_t(2)); });
co_return ({ const Value t277439 = self; invoke(t277439, NM(2665), SITE(184631), nullptr, uint32_t(0)); });
}
}
Value D11_114154 = get(global(NM(421), SITE(184632)), NM(4288), SITE(184633));
if (!truthy(D11_114154)) {
co_return ({ const Value t277440 = TX(305); set(self, NM(754), t277440, SITE(184634)); t277440; });
}
if (truthy(get(D11_114154, NM(4289), SITE(184635)))) {
{
{ bool t277443 = false; Value t277442; try {
if (!equal((co_await Wait{({ const Value t277444 = D11_114154; invoke(t277444, NM(4289), SITE(184636), nullptr, uint32_t(0)); })}), TX(14779))) {
co_return ({ const Value t277445 = TX(3059); set(self, NM(754), t277445, SITE(184637)); t277445; });
}
}
 catch (Thrown& t277441) { t277443 = true; t277442 = t277441.v; } if (t277443) { 
co_return ({ const Value t277446 = TX(637); set(self, NM(754), t277446, SITE(184638)); t277446; });
} }
}
}
if (!truthy(get(self, NM(220), SITE(184639)))) {
{
(void)({ const bool t277447 = true; set(self, NM(220), Value(t277447), SITE(184640)); t277447; });
(void)({ const Value t277448 = self; invoke(t277448, NM(2665), SITE(184641), nullptr, uint32_t(0)); });
(void)({ Value t277450; t277450 = ({ const Value t277451 = global(NM(421), SITE(184642)); const Value t277452 = get(t277451, NM(4286), SITE(184643)); if (t277452.none()) goto L277449; ({ const Value t277453[] = {Value(true)}; call(t277452, t277451, t277453, uint32_t(1)); }); }); L277449: t277450; });
(void)({ const Value t277454[] = {TX(14777), get(self, NM(2198), SITE(184645))}; call(global(NM(2572), SITE(184644)), undefined, t277454, uint32_t(2)); });
(void)({ const Value t277455[] = {TX(14778), get(self, NM(2605), SITE(184647))}; call(global(NM(2572), SITE(184646)), undefined, t277455, uint32_t(2)); });
(void)({ const Value t277456 = TX(2613); set(self, NM(754), t277456, SITE(184648)); t277456; });
(void)(co_await Wait{({ const Value t277457[] = {Value(function(w19919, "", 1, {}, 2))}; construct(global(NM(3257), SITE(184649)), t277457, uint32_t(1)); })});
if ((equal(get(self, NM(58), SITE(184650)), null) && !truthy(get(self, NM(174), SITE(184651))))) {
(void)({ const Value t277458 = TX(305); set(self, NM(754), t277458, SITE(184652)); t277458; });
}
}
}
co_return get(self, NM(754), SITE(184653));
}
Value w19918(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19918(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 169602
Value w19963(const Call& c) { (void)c;     Value p_114351 = c[0]; 
return get(p_114351, NM(1962), SITE(185022));
}
// rumble 170339
Value w20042(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_114660 = c[0]; Value t278800 = c[1]; if (t278800.undef()) t278800 = Value(0.7); Value strong_114661 = t278800; Value t278801 = c[2]; if (t278801.undef()) t278801 = Value(0.5); Value weak2_114662 = t278801; 
if (!truthy(get(self, NM(220), SITE(185862)))) {
return undefined;
}
Value p_114663 = ({ const Value t278802 = self; invoke(t278802, NM(208), SITE(185863), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t278805; t278805 = ({ const Value t278810 = ({ const Value t278807 = ({ const Value t278806 = p_114663; if (t278806.none()) goto L278804; get(t278806, NM(4318), SITE(185864)); }); if (t278807.none()) goto L278804; const Value t278808 = get(t278807, NM(4319), SITE(185865)); if (t278808.none()) goto L278804; ({ const Value t278809[] = {TX(14925), made(SHAPE(2785), {Value(Jmin(1500.0, num(ms_114660))), strong_114661, weak2_114662})}; call(t278808, t278807, t278809, uint32_t(2)); }); }); if (t278810.none()) goto L278804; const Value t278811 = get(t278810, NM(2830), SITE(185866)); if (t278811.none()) goto L278804; ({ const Value t278812[] = {Value(function(w20043, "", 0, {}, 2))}; call(t278811, t278810, t278812, uint32_t(1)); }); }); L278804: t278805; });
}
 catch (Thrown& t278803) { (void)t278803; 
} }
return undefined;
}
// rnd 170717
Value w20071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t279136[] = {get(self, NM(516), SITE(186109)), Value(771.0), Value(({ const Value t279137 = self; const Value t279139 = get(t279137, NM(126), SITE(186110)); const double t279140 = (num(t279139) + 1.0); set(t279137, NM(126), Value(t279140), SITE(186111)); t279140; }))}; call(G.hash_268, undefined, t279136, uint32_t(3)); });
}
// none 172302
Value w20174(const Call& c) { (void)c;      
return TX(15055);
}
// then 172322
Value w20179(const Call& c) { (void)c;     Value x_115147 = c[0]; Value k_115148 = c[1]; 
return (equal(k_115148, TX(3556)) ? listed({listed({TX(3496), TX(15076), TX(14980)})}) : listed({listed({TX(3496), TX(15077), TX(15078)})}));
}
// tease 172554
Value w20250(const Call& c) { (void)c;      
return TX(15381);
}
// act 172674
Value w20294(const Call& c) { (void)c;     Value x_115248 = c[0]; Value k_115249 = c[1]; 
if (equal(k_115249, TX(15489))) {
(void)({ Value t280406 = get(x_115248, NM(116), SITE(187682)); ({ const double t280405 = ({ const double t280404 = 1.0; set(get(x_115248, NM(116), SITE(187680)), NM(4338), Value(t280404), SITE(187681)); t280404; }); set(t280406, NM(2229), Value(t280405), SITE(187683)); t280405; }); });
}
(void)({ const Value t280407 = k_115249; set(get(x_115248, NM(116), SITE(187684)), NM(4341), t280407, SITE(187685)); t280407; });
return undefined;
}
// ask 172872
Value w20340(const Call& c) { Globals& G = *now_; (void)c;     Value x_115297 = c[0]; 
return (truthy(({ const Value t280451[] = {x_115297}; call(G.know_5716, undefined, t280451, uint32_t(1)); })) ? listed({TX(2), listed({listed({TX(2330), TX(15702), TX(15703)}), listed({TX(970), TX(15704), TX(15705)})})}) : null);
}
// with 172890
Value w20345(const Call& c) { (void)c;      
return made(SHAPE(2812), {TX(15713)});
}
// lines 172970
Value w20368(const Call& c) { (void)c;     Value x_115333 = c[0]; 
Value e_115334 = get(get(get(x_115333, NM(103), SITE(187836)), NM(2212), SITE(187837)), NM(101), SITE(187838));
return (equal(e_115334, TX(3239)) ? ({ Arr* t280481 = array(5); t280481->push(listed({TX(2652), TX(15830), TX(577)})); t280481->push(listed({TX(248), TX(3053)})); t280481->push(listed({TX(2), TX(15831)})); t280481->push(listed({TX(2652), TX(15832), TX(577)})); spread(t280481, (truthy(get(get(x_115333, NM(116), SITE(187839)), NM(2230), SITE(187840))) ? listed({listed({TX(2652), TX(15833), TX(577)})}) : Value(array()))); Value{t280481}; }) : (equal(e_115334, TX(3240)) ? listed({listed({TX(2652), TX(15834), TX(577)}), listed({TX(248), TX(15835)}), listed({TX(2), TX(15836)}), listed({TX(2652), TX(15837), TX(577)})}) : listed({listed({TX(2652), TX(15838), TX(14048)}), listed({TX(2652), TX(15839), TX(14048)}), listed({TX(248), TX(4879)}), listed({TX(2), TX(15840)})})));
}
// lines 172991
Value w20375(const Call& c) { (void)c;     Value x_115344 = c[0]; 
return listed({listed({TX(2), TX(15868)}), listed({TX(2652), TX(15869), TX(15693)}), listed({TX(2652), TX(15870), TX(15693)}), listed({TX(2), TX(15871)})});
}
// function 173067
Value w20398(const Call& c) { (void)c;     Value x_115354 = c[0]; 
return Value(equal(get(get(x_115354, NM(116), SITE(187869)), NM(2210), SITE(187870)), TX(3234)));
}
// function 173071
Value w20401(const Call& c) { (void)c;     Value x_115357 = c[0]; 
return get(get(x_115357, NM(116), SITE(187873)), NM(2230), SITE(187874));
}
// r2 173580
Value w20440(const Call& c) { (void)c;     Value x_115403 = c[0]; 
return Value((Jround((num(x_115403) * 100.0)) / 100.0));
}
// rounds 174453
Value w20606(const Call& c) { (void)c;     Value s2_115708 = c[0]; Value t281075 = c[1]; if (t281075.undef()) t281075 = Value(8.0); Value n3_115709 = t281075; 
return made(SHAPE(2830), {TX(3501), n3_115709, glue({TX(15967), n3_115709, TX(15968)})});
}
// function 175133
Value w20767(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115992 = c[0]; 
return Value((less(get(get(c3_115992, NM(1845), SITE(189141)), NM(12), SITE(189142)), Value(40.0), 1) && equal(get(({ Value t282211 = G.CARS6_5767; element(t282211, get(c3_115992, NM(532), SITE(189143))); }), NM(83), SITE(189144)), TX(2744))));
}
// function 175481
Value w20813(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116097 = c.fn->held_()[0];  const Value t282442 = listOf(c[0]); Value k_116098 = element(t282442, 0.0); Value v_116099 = element(t282442, 1.0); 
return (equal(k_116098, TX(3916)) ? glue({TX(16254), get(f5855(s2_116097), NM(2283), SITE(189361)), TX(2818), ({ const Value t282443[] = {({ const Value t282444[] = {s2_116097}; call(G.shiftPay_5869, undefined, t282444, uint32_t(1)); })}; call(G.money_5756, undefined, t282443, uint32_t(1)); })}) : glue({({ const Value t282445[] = {k_116098}; call(G.cap3_5830, undefined, t282445, uint32_t(1)); }), TX(67), ({ const Value t282446[] = {v_116099}; call(G.plus_5835, undefined, t282446, uint32_t(1)); })}));
}
// place6 176527
Value w20858(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116194 = c[0]; 
for (Walk t282635(listed({TX(3894), TX(3655), TX(15975)})); t282635.next();) { Value c2_116195 = t282635.now();
{
Value l_116196 = f5790(s2_116194, c2_116195); Value k_116197 = ({ const Value t282636 = l_116196; ({ const Value t282637[] = {Value(function(w20859, "", 1, {}, 2))}; invoke(t282636, NM(686), SITE(189517), t282637, uint32_t(1)); }); });
if (less(k_116197, Value(0.0), 3)) {
return glue({({ const Value t282638[] = {add(k_116197, Value(1.0))}; call(G.nth_5988, undefined, t282638, uint32_t(1)); }), TX(3788), get(element(G.CLASSES_5803, c2_116195), NM(91), SITE(189518))});
}
}
}
return TX(2);
}
// function 176647
Value w20904(const Call& c) { (void)c;     Value x_116278 = c[0]; 
return element(x_116278, 1.0);
}
// function 176775
Value w20981(const Call& c) { (void)c;   const Value s2_116433 = c.fn->held_()[0];  Value key7_116437 = c[0]; 
return made(SHAPE(2897), {f5871(s2_116433, key7_116437), f5879(s2_116433, key7_116437, TX(3615))});
}
// id 176945
Value f21061(Value n3_116589, Value ids2_116584) { 
return ({ const Value t284230 = element(({ const Value t284229 = ({ const Value t284227 = ids2_116584; ({ const Value t284228[] = {Value(function(w21062, "", 1, {n3_116589}, 2))}; invoke(t284227, NM(208), SITE(191230), t284228, uint32_t(1)); }); }); truthy(t284229) ? t284229 : Value(array()); }), 1.0); truthy(t284230) ? t284230 : TX(2); });
}
// still 177299
Value w21120(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_8375;
}
// function 178332
Value w21205(const Call& c) { (void)c;   const Value c2_116983 = c.fn->held_()[0];  Value p_116984 = c[0]; 
(void)({ const Value t285373 = p_116984; ({ const Value t285374[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_116983, NM(103), SITE(192526)), NM(2553), SITE(192527)), Value(false)) ? TX(16821) : TX(16822)), Value(0.0)}; invoke(t285373, NM(61), SITE(192528), t285374, uint32_t(6)); }); });
(void)({ const Value t285375 = p_116984; ({ const Value t285376[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_116983, NM(174), SITE(192529))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_116983, NM(174), SITE(192530))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(4219), Value(0.006)}; invoke(t285375, NM(117), SITE(192531), t285376, uint32_t(3)); }); });
if (!equal(get(get(c2_116983, NM(103), SITE(192532)), NM(2553), SITE(192533)), Value(false))) {
{
double f3_116985 = Jmod((num(get(c2_116983, NM(174), SITE(192534))) * 0.7), 1.0);
(void)({ const Value t285377 = p_116984; ({ const Value t285378[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_116985 * 0.1))), Value(0.5), Value(1.3), glue({TX(16823), Value((0.5 * (1.0 - f3_116985))), TX(22)}), Value(0.008)}; invoke(t285377, NM(275), SITE(192535), t285378, uint32_t(7)); }); });
}
}
return undefined;
}
// lifting 178403
Value w21222(const Call& c) { (void)c;     Value p_117016 = c[0]; Value G23_117017 = c[1]; Value up6_117018 = c[2]; Value near14_117019 = c[3]; 
return f6094(p_117016, G23_117017, up6_117018, near14_117019);
}
// blow2 178456
Value w21231(const Call& c) { (void)c;     Value t_117041 = c[0]; Value hits2_117042 = c[1]; Value a2_117043 = c[2]; 
return Value((num(a2_117043) * num(({ const Value t285495 = global(NM(14), SITE(192663)); ({ Arr* t285496 = array(2); t285496->push(Value(1.0)); spread(t285496, ({ const Value t285497 = hits2_117042; ({ const Value t285498[] = {Value(function(w21232, "", 1, {t_117041}, 2))}; invoke(t285497, NM(16), SITE(192664), t285498, uint32_t(1)); }); })); const Value t285496r = invoke(t285495, NM(134), SITE(192665), t285496->a, uint32_t(t285496->n)); keep(t285496); t285496r; }); }))));
}
// function 179199
Value w21328(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_117225 = c.fn->held_()[0]; const Value G23_117224 = c.fn->held_()[1];  Value p2_117231 = c[0]; 
(void)({ const Value t286004 = p2_117231; ({ const Value t286005[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t286004, NM(239), SITE(192957), t286005, uint32_t(3)); }); });
(void)({ const Value t286006[] = {p2_117231, add(up6_117225, get(G23_117224, NM(813), SITE(192958)))}; call(G.boxstand_2440, undefined, t286006, uint32_t(2)); });
return undefined;
}
// function 179294
Value w21343(const Call& c) { (void)c;   const Value o_117268 = c.fn->held_()[0];  Value p2_117271 = c[0]; 
(void)({ const Value t286099 = p2_117271; ({ const Value t286100[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6539), Value(0.014)}; invoke(t286099, NM(117), SITE(193040), t286100, uint32_t(3)); }); });
(void)({ const Value t286101 = p2_117271; ({ const Value t286102[] = {TX(16925), TX(16926)}; invoke(t286101, NM(473), SITE(193041), t286102, uint32_t(2)); }); });
(void)({ const Value t286103 = p2_117271; ({ const Value t286104[] = {TX(16927), (less(o_117268, Value(0.1), 1) ? TX(16928) : TX(16783))}; invoke(t286103, NM(473), SITE(193042), t286104, uint32_t(2)); }); });
if (less(o_117268, Value(0.1), 1)) {
{
(void)({ const Value t286105 = p2_117271; ({ const Value t286106[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_117268))), Value(0.5)}; invoke(t286105, NM(470), SITE(193043), t286106, uint32_t(6)); }); });
(void)({ const Value t286107 = p2_117271; ({ const Value t286108[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_117268))), Value(1.4)}; invoke(t286107, NM(470), SITE(193044), t286108, uint32_t(6)); }); });
}
}
return undefined;
}
// function 179516
Value w21384(const Call& c) { Globals& G = *now_; (void)c;   const Value i_117388 = c.fn->held_()[0]; const Value h4_117397 = c.fn->held_()[1]; const Value t_117392 = c.fn->held_()[2]; const Value pull2_117393 = c.fn->held_()[3]; const Value d_117395 = c.fn->held_()[4];  Value p2_117399 = c[0]; 
return ({ const Value t286348[] = {p2_117399, (equal(i_117388, ({ 0.0; undefined; })) ? Value(({ double t286349 = (G.BEAM2_6113 - 0.7); Jmin(t286349, num(add(h4_117397, Value(0.3)))); })) : h4_117397), Value(0.0), t_117392, pull2_117393, d_117395}; call(G.blockAt_6147, undefined, t286348, uint32_t(6)); });
}
// function 179713
Value w21437(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180135
Value w21497(const Call& c) { (void)c;     Value c2_117536 = c[0]; 
double u_117537 = (Jmod(num(get(c2_117536, NM(174), SITE(193532))), 27.0) / 5.0); const Value t286734 = c2_117536; needObject(t286734); Value P15_117538 = get(t286734, NM(892), SITE(193533)); Value V5_117539 = get(t286734, NM(806), SITE(193534)); Value X_117540 = get(t286734, NM(481), SITE(193535));
if (((u_117537 < 1.0) && !truthy(({ const Value t286735 = listed({TX(628), TX(3638)}); ({ const Value t286736[] = {get(P15_117538, NM(1145), SITE(193536))}; invoke(t286735, NM(443), SITE(193537), t286736, uint32_t(1)); }); })))) {
{
double L5_117541 = ({ Value t286737 = get(P15_117538, NM(526), SITE(193538)); (num(t286737) - num(get(P15_117538, NM(12), SITE(193539)))); });
(void)({ const Value t286738 = get(c2_117536, NM(7), SITE(193540)); invoke(t286738, NM(35), SITE(193541), nullptr, uint32_t(0)); });
(void)({ const Value t286739 = get(c2_117536, NM(7), SITE(193542)); invoke(t286739, NM(119), SITE(193543), nullptr, uint32_t(0)); });
Value z0_117542 = ({ const Value t286740[] = {Value(({ Value t286741 = element(get(P15_117538, NM(688), SITE(193544)), 0.0); (num(t286741) - (equal(get(P15_117538, NM(1145), SITE(193545)), TX(179)) ? 0.6 : 0.4)); }))}; call(X_117540, undefined, t286740, uint32_t(1)); }); Value bin_117543 = ({ const Value t286743 = get(get(P15_117538, NM(81), SITE(193546)), NM(3569), SITE(193547)); !truthy(t286743) ? t286743 : Value(Jmin(num(z0_117542), num(({ const Value t286742[] = {Value((num(get(get(get(P15_117538, NM(81), SITE(193548)), NM(3569), SITE(193549)), NM(7), SITE(193550))) - 0.04))}; call(X_117540, undefined, t286742, uint32_t(1)); })))); });
(void)({ const Value t286744 = get(c2_117536, NM(7), SITE(193551)); ({ const Value t286745[] = {Value(0.0), Value(0.0), ({ const Value t286746 = bin_117543; !t286746.none() ? t286746 : z0_117542; }), get(V5_117539, NM(456), SITE(193552))}; invoke(t286744, NM(120), SITE(193553), t286745, uint32_t(4)); }); });
if (truthy(({ const Value t286747 = bin_117543; !truthy(t286747) ? t286747 : Value(less(z0_117542, bin_117543, 1)); }))) {
(void)({ const Value t286748 = get(c2_117536, NM(7), SITE(193554)); ({ const Value t286749[] = {bin_117543, Value(0.0), Value((num(z0_117542) - num(bin_117543))), Value(({ Value t286750 = get(V5_117539, NM(456), SITE(193555)); (num(t286750) - (1.1 * num(get(V5_117539, NM(152), SITE(193556))))); }))}; invoke(t286748, NM(120), SITE(193557), t286749, uint32_t(4)); }); });
}
if (truthy(({ const Value t286751 = get(P15_117538, NM(2343), SITE(193558)); !truthy(t286751) ? t286751 : Value(!equal(get(P15_117538, NM(1145), SITE(193559)), TX(179))); }))) {
(void)({ const Value t286752 = get(c2_117536, NM(7), SITE(193560)); ({ const Value t286753[] = {({ const Value t286754[] = {add(element(get(P15_117538, NM(688), SITE(193561)), 1.0), Value(0.4))}; call(X_117540, undefined, t286754, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t286757 = ({ const Value t286755[] = {Value((num(get(P15_117538, NM(2343), SITE(193562))) - 0.12))}; call(X_117540, undefined, t286755, uint32_t(1)); }); (num(t286757) - num(({ const Value t286756[] = {add(element(get(P15_117538, NM(688), SITE(193563)), 1.0), Value(0.4))}; call(X_117540, undefined, t286756, uint32_t(1)); }))); }))), get(V5_117539, NM(456), SITE(193564))}; invoke(t286752, NM(120), SITE(193565), t286753, uint32_t(4)); }); });
}
(void)({ const Value t286758 = get(c2_117536, NM(7), SITE(193566)); invoke(t286758, NM(121), SITE(193567), nullptr, uint32_t(0)); });
(void)({ const Value t286759 = get(c2_117536, NM(124), SITE(193568)); ({ const Value t286760[] = {({ const Value t286761[] = {Value(0.0)}; call(X_117540, undefined, t286761, uint32_t(1)); }), Value(({ Value t286762 = get(V5_117539, NM(456), SITE(193569)); (num(t286762) - (0.55 * num(get(V5_117539, NM(152), SITE(193570))))); })), Value(function(w21498, "", 1, {c2_117536, P15_117538, Value(L5_117541), Value(u_117537)}, 2))}; invoke(t286759, NM(81), SITE(193571), t286760, uint32_t(3)); }); });
(void)({ const Value t286763 = TX(308); set(get(c2_117536, NM(7), SITE(193572)), NM(27), t286763, SITE(193573)); t286763; });
(void)({ const Value t286764 = get(c2_117536, NM(7), SITE(193574)); invoke(t286764, NM(40), SITE(193575), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 180245
Value w21517(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117603 = c[0]; 
const Value t286921 = c2_117603; needObject(t286921); Value P15_117604 = get(t286921, NM(892), SITE(193736)); Value V5_117605 = get(t286921, NM(806), SITE(193737)); Value s2_117606 = get(c2_117603, NM(103), SITE(193738));
if (equal(get(s2_117606, NM(1468), SITE(193739)), TX(4370))) {
{ Box* n3_117607 = box(Value(0.0));
for (bool t286922 = false;; t286922 = true) { if (t286922) { n3_117607 = box(n3_117607->v); (n3_117607->v = Value((num(n3_117607->v) + 1.0)));
 } if (!less(n3_117607->v, Value(5.0), 0)) break;
{
const Value t286924 = listOf(({ Value t286923 = get(c2_117603, NM(174), SITE(193740)); f380(t286923, Value(0.09), n3_117607->v, Value(7.0)); })); Value u_117608 = element(t286924, 0.0); Value r4_117609 = element(t286924, 1.0); Value a2_117610 = ({ Value t286929 = ({ const Value t286925[] = {get(P15_117604, NM(12), SITE(193741)), get(P15_117604, NM(526), SITE(193742)), Value(({ double t286927 = (num(({ const Value t286926[] = {Value(1.0)}; call(r4_117609, undefined, t286926, uint32_t(1)); })) * 0.8); (t286927 + (num(u_117608) * 0.2)); }))}; call(G.mix22_6170, undefined, t286925, uint32_t(3)); }); add(t286929, Value((0.2 * std::sin(num(({ Value t286928 = get(c2_117603, NM(174), SITE(193743)); add(t286928, n3_117607->v); })))))); }); double y_117611 = (3.4 * (1.0 - num(u_117608)));
(void)({ const Value t286930 = get(c2_117603, NM(124), SITE(193744)); ({ const Value t286931[] = {({ const Value t286932 = c2_117603; ({ const Value t286933[] = {a2_117610}; invoke(t286932, NM(481), SITE(193745), t286933, uint32_t(1)); }); }), Value(({ Value t286934 = get(V5_117605, NM(8), SITE(193746)); (num(t286934) - (y_117611 * num(get(V5_117605, NM(152), SITE(193747))))); })), Value(function(w21518, "", 1, {r4_117609, c2_117603, Value(reinterpret_cast<uint64_t>(n3_117607), 0)}, 2))}; invoke(t286930, NM(81), SITE(193748), t286931, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// has9 180305
Value w21534(const Call& c) { Globals& G = *now_; (void)c;     Value H7_117642 = c[0]; Value k_117643 = c[1]; 
return Value(({ Value t287009 = ({ const Value t287006 = ({ Value t287004; t287004 = ({ const Value t287005 = H7_117642; if (t287005.none()) goto L287003; get(t287005, NM(260), SITE(193805)); }); L287003: t287004; }); !t287006.none() ? t287006 : Value(25.0); }); less(t287009, element(({ const Value t287007 = G.OWNED_6205; ({ const Value t287008[] = {Value(function(w21535, "", 1, {k_117643}, 2))}; invoke(t287007, NM(208), SITE(193806), t287008, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 183316
Value w21842(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118448 = c[0]; 
const Value t289073 = c2_118448; needObject(t289073); Value P15_118449 = get(t289073, NM(892), SITE(195113)); double way4_118450 = Jmod(num(get(c2_118448, NM(126), SITE(195114))), 3.0); Value w_118451 = ({ const Value t289074[] = {TX(3159), get(P15_118449, NM(690), SITE(195115))}; construct(G.Way2_6083, t289074, uint32_t(2)); });
(void)({ const Value t289077 = ({ const Value t289075 = w_118451; ({ const Value t289076[] = {Value(1.0)}; invoke(t289075, NM(169), SITE(195116), t289076, uint32_t(1)); }); }); ({ const Value t289078[] = {TX(1446), Value(2.2)}; invoke(t289077, NM(1140), SITE(195117), t289078, uint32_t(2)); }); });
Value t1_118452 = get(w_118451, NM(174), SITE(195118));
(void)({ const Value t289081 = ({ const Value t289079 = w_118451; ({ const Value t289080[] = {Value((-1.0))}; invoke(t289079, NM(169), SITE(195119), t289080, uint32_t(1)); }); }); ({ const Value t289082[] = {TX(1213), Value(1.6)}; invoke(t289081, NM(1140), SITE(195120), t289082, uint32_t(2)); }); });
(void)({ const Value t289083 = w_118451; ({ const Value t289084[] = {TX(929), Value(1.6)}; invoke(t289083, NM(1140), SITE(195121), t289084, uint32_t(2)); }); });
if ((way4_118450 == 0.0)) {
{
(void)({ const Value t289087 = ({ const Value t289085 = w_118451; ({ const Value t289086[] = {Value(1.0)}; invoke(t289085, NM(169), SITE(195122), t289086, uint32_t(1)); }); }); ({ const Value t289088[] = {TX(1446), Value(2.2)}; invoke(t289087, NM(1140), SITE(195123), t289088, uint32_t(2)); }); });
}
} else {
if ((way4_118450 == 1.0)) {
{
(void)({ const Value t289093 = ({ const Value t289091 = ({ const Value t289089 = w_118451; ({ const Value t289090[] = {add(get(P15_118449, NM(61), SITE(195124)), Value(0.52))}; invoke(t289089, NM(1136), SITE(195125), t289090, uint32_t(1)); }); }); ({ const Value t289092[] = {TX(117), Value(3.0)}; invoke(t289091, NM(1140), SITE(195126), t289092, uint32_t(2)); }); }); ({ const Value t289094[] = {get(P15_118449, NM(690), SITE(195127))}; invoke(t289093, NM(1136), SITE(195128), t289094, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t289099 = ({ const Value t289097 = ({ const Value t289095 = w_118451; ({ const Value t289096[] = {Value((num(get(P15_118449, NM(186), SITE(195129))) - 0.4))}; invoke(t289095, NM(1136), SITE(195130), t289096, uint32_t(1)); }); }); ({ const Value t289098[] = {TX(4392), Value(1.4), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.3), Value(0.3)})})})}; invoke(t289097, NM(1140), SITE(195131), t289098, uint32_t(3)); }); }); ({ const Value t289100[] = {get(P15_118449, NM(690), SITE(195132))}; invoke(t289099, NM(1136), SITE(195133), t289100, uint32_t(1)); }); });
}
}
}
(void)({ const Value t289103 = ({ const Value t289101 = w_118451; ({ const Value t289102[] = {TX(1265), Value(1.4)}; invoke(t289101, NM(1140), SITE(195134), t289102, uint32_t(2)); }); }); invoke(t289103, NM(101), SITE(195135), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118451, NM(174), SITE(195136)), listed({listed({Value(0.3), TX(3159), TX(4214)}), listed({((way4_118450 == 0.0) ? add(t1_118452, Value(3.6)) : ((way4_118450 == 1.0) ? ({ Value t289105 = add(t1_118452, Value(4.0)); add(t289105, Value((({ Value t289104 = add(get(P15_118449, NM(61), SITE(195137)), Value(0.52)); (num(t289104) - num(get(P15_118449, NM(690), SITE(195138)))); }) / 1.15))); }) : ({ Value t289107 = add(t1_118452, Value(3.4)); add(t289107, Value((({ double t289106 = (num(get(P15_118449, NM(186), SITE(195139))) - 0.4); (t289106 - num(get(P15_118449, NM(690), SITE(195140)))); }) / 1.15))); }))), TX(3159), element(listed({TX(17253), TX(17254), TX(17255)}), way4_118450)})}), Value(array()), Value(function(w21843, "at", 1, {w_118451, Value(way4_118450), t1_118452, P15_118449, c2_118448}, 0))});
}
// function 183363
Value w21857(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118487 = c[0]; 
Value w_118488 = ({ const Value t289173[] = {TX(3159), get(get(c2_118487, NM(892), SITE(195194)), NM(690), SITE(195195))}; construct(G.Way2_6083, t289173, uint32_t(2)); });
(void)({ const Value t289180 = ({ const Value t289178 = ({ const Value t289176 = ({ const Value t289174 = w_118488; ({ const Value t289175[] = {Value(1.0)}; invoke(t289174, NM(169), SITE(195196), t289175, uint32_t(1)); }); }); ({ const Value t289177[] = {TX(1187), Value(6.4), made(SHAPE(182), {TX(636)})}; invoke(t289176, NM(1140), SITE(195197), t289177, uint32_t(3)); }); }); ({ const Value t289179[] = {TX(1241), Value(1.6)}; invoke(t289178, NM(1140), SITE(195198), t289179, uint32_t(2)); }); }); invoke(t289180, NM(101), SITE(195199), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118488, NM(174), SITE(195200)), listed({listed({Value(1.2), TX(3159), TX(636)})}), Value(array()), Value(function(w21858, "at", 1, {w_118488}, 2))});
}
// function 183444
Value w21886(const Call& c) { (void)c;   const Value t_118565 = c.fn->held_()[0]; const Value t0_118563 = c.fn->held_()[1]; const double x_118561 = num(c.fn->held_()[2]);  Value p_118566 = c[0]; 
double u_118567 = std::fabs(std::sin(((num(t_118565) - num(t0_118563)) * 3.4)));
(void)({ const Value t289362 = p_118566; ({ const Value t289363[] = {listed({listed({Value((x_118561 + 0.14)), Value(1.9)}), listed({Value((x_118561 + 0.22)), Value((2.55 + (0.12 * u_118567)))})}), TX(2783), Value(0.028)}; invoke(t289362, NM(496), SITE(195359), t289363, uint32_t(3)); }); });
(void)({ const Value t289364 = p_118566; ({ const Value t289365[] = {listed({listed({Value((x_118561 + 0.14)), Value((2.55 + (0.12 * u_118567)))}), listed({Value((x_118561 + 0.32)), Value((2.55 + (0.12 * u_118567)))}), listed({Value((x_118561 + 0.3)), Value((2.72 + (0.12 * u_118567)))}), listed({Value((x_118561 + 0.16)), Value((2.72 + (0.12 * u_118567)))})}), TX(17269)}; invoke(t289364, NM(124), SITE(195360), t289365, uint32_t(2)); }); });
return undefined;
}
// at 183512
Value w21901(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_118616 = c.fn->held_()[0]; const Value w_118617 = c.fn->held_()[1];  Value t_118618 = c[0]; 
Value x02_118619 = add(get(P15_118616, NM(690), SITE(195476)), Value(0.95)); Value hit3_118620 = add(get(P15_118616, NM(690), SITE(195477)), Value(0.3)); Value u_118621 = (less(t_118618, Value(3.0), 0) ? ({ const Value t289511[] = {add(x02_118619, Value(0.4)), hit3_118620, ({ const Value t289512[] = {Value((num(t_118618) / 3.0))}; call(G.clamp55_6323, undefined, t289512, uint32_t(1)); })}; call(G.mix27_6324, undefined, t289511, uint32_t(3)); }) : (less(t_118618, Value(3.5), 0) ? add(hit3_118620, Value(((num(t_118618) - 3.0) * 0.16))) : (less(t_118618, Value(4.4), 0) ? ({ const Value t289513[] = {add(hit3_118620, Value(0.08)), hit3_118620, Value(((num(t_118618) - 3.5) / 0.9))}; call(G.mix27_6324, undefined, t289513, uint32_t(3)); }) : (less(t_118618, Value(5.0), 0) ? add(hit3_118620, Value(((num(t_118618) - 4.4) * 0.2))) : ({ const Value t289514[] = {add(hit3_118620, Value(0.12)), add(x02_118619, Value(0.6)), ({ const Value t289515[] = {Value(((num(t_118618) - 5.0) / 4.0))}; call(G.clamp55_6323, undefined, t289515, uint32_t(1)); })}; call(G.mix27_6324, undefined, t289514, uint32_t(3)); })))));
return made(SHAPE(2943), {({ const Value t289516 = w_118617; ({ const Value t289517[] = {t_118618}; invoke(t289516, NM(81), SITE(195478), t289517, uint32_t(1)); }); }), made(SHAPE(3003), {Value(1.0)}), listed({Value(function(w21902, "", 1, {u_118621, t_118618}, 2))})});
}
// back 184631
Value w22072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t291022 = null; set(self, NM(428), t291022, SITE(196885)); t291022; });
return undefined;
}
// function 184830
Value w22108(const Call& c) { (void)c;   const Value G23_119141 = c.fn->held_()[0]; const double up6_119149 = num(c.fn->held_()[1]);  Value p2_119191 = c[0]; 
return ({ const Value t291597 = p2_119191; ({ const Value t291598[] = {get(G23_119141, NM(2149), SITE(197435)), Value(0.0), Value(function(w22109, "", 1, {Value(up6_119149), G23_119141}, 2))}; invoke(t291597, NM(638), SITE(197436), t291598, uint32_t(3)); }); });
}
// function 184856
Value w22118(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_119140 = c.fn->held_()[0];  Value p2_119205 = c[0]; 
return f6114(p2_119205, get(self, NM(174), SITE(197467)), s2_119140);
}
// over23 185433
Value w22232(const Call& c) { (void)c;     Value p_119521 = c[0]; Value x_119522 = c[1]; Value y_119523 = c[2]; Value what_119524 = c[3]; 
return (equal(what_119524, TX(3344)) ? ({ const Value t292362 = p_119521; ({ const Value t292363[] = {x_119522, y_119523, Value(function(w22233, "", 1, {}, 2))}; invoke(t292362, NM(638), SITE(198190), t292363, uint32_t(3)); }); }) : ({ const Value t292364 = p_119521; ({ const Value t292365[] = {x_119522, y_119523, Value(function(w22235, "", 1, {}, 2))}; invoke(t292364, NM(638), SITE(198191), t292365, uint32_t(3)); }); }));
}
// function 185626
Value w22255(const Call& c) { Globals& G = *now_; (void)c;   const Value d_119571 = c.fn->held_()[0]; const Value u_119572 = c.fn->held_()[1];  Value p2_119573 = c[0]; 
(void)({ const Value t292436 = p2_119573; ({ const Value t292437[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(17398), G.INK16_6411, Value(0.01)}; invoke(t292436, NM(61), SITE(198240), t292437, uint32_t(7)); }); });
(void)({ const Value t292438 = p2_119573; ({ const Value t292439[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(17399), Value(0.012)}; invoke(t292438, NM(117), SITE(198241), t292439, uint32_t(3)); }); });
{ double n4_119576 = 0.0;
for (; (n4_119576 < 10.0); (n4_119576 = (n4_119576 + 1.0))) {
(void)({ const Value t292441 = p2_119573; ({ const Value t292442[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_119576 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_119576 * 0.068)))})}), TX(17400), Value(0.003)}; invoke(t292441, NM(117), SITE(198242), t292442, uint32_t(3)); }); });
} }
(void)({ const Value t292443 = p2_119573; ({ const Value t292444[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(17401), Value(0.014)}; invoke(t292443, NM(171), SITE(198243), t292444, uint32_t(6)); }); });
(void)({ const Value t292445 = p2_119573; ({ const Value t292446[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(17402), Value(0.006)}; invoke(t292445, NM(171), SITE(198244), t292446, uint32_t(6)); }); });
(void)({ const Value t292447 = p2_119573; ({ const Value t292448[] = {(truthy(get(d_119571, NM(2509), SITE(198245))) ? TX(17403) : TX(17404)), Value(0.28), Value(0.31), Value(0.05), TX(4133), TX(11), Value(600.0)}; invoke(t292447, NM(174), SITE(198246), t292448, uint32_t(7)); }); });
(void)({ const Value t292449 = p2_119573; ({ const Value t292450[] = {TX(17405), Value((-0.28)), Value(0.31), Value(0.04), TX(4145)}; invoke(t292449, NM(174), SITE(198247), t292450, uint32_t(5)); }); });
(void)({ const Value t292451 = p2_119573; ({ const Value t292452[] = {TX(17406), Value((-0.28)), Value(0.26), Value(0.04), TX(4145)}; invoke(t292451, NM(174), SITE(198248), t292452, uint32_t(5)); }); });
(void)({ const Value t292453 = p2_119573; ({ const Value t292454[] = {({ const Value t292455[] = {get(d_119571, NM(1313), SITE(198249))}; call(G.sec6_6420, undefined, t292455, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(17407)}; invoke(t292453, NM(174), SITE(198250), t292454, uint32_t(5)); }); });
if (less(u_119572, Value(0.12), 1)) {
(void)({ const Value t292456 = p2_119573; ({ const Value t292457[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t292458[] = {Value(0.14), Value(0.42), ({ const Value t292459[] = {Value(((num(u_119572) - 0.12) / 0.2))}; call(G.clamp58_6408, undefined, t292459, uint32_t(1)); })}; call(G.mix30_6409, undefined, t292458, uint32_t(3)); }), Value(0.2)})}), TX(17368), Value(0.009)}; invoke(t292456, NM(117), SITE(198251), t292457, uint32_t(3)); }); });
}
Value s2_119574 = ({ const Value t292460[] = {get(d_119571, NM(2105), SITE(198252))}; call(G.sec6_6420, undefined, t292460, uint32_t(1)); }); double n3_119575 = std::floor((({ Value t292462 = ({ const Value t292461[] = {Value(((num(u_119572) - 0.36) / 0.5))}; call(G.clamp58_6408, undefined, t292461, uint32_t(1)); }); (num(t292462) * num(lengthOf(s2_119574, SITE(198253)))); }) + 0.001));
(void)({ const Value t292463 = p2_119573; ({ const Value t292464[] = {({ const Value t292465 = s2_119574; ({ const Value t292466[] = {Value(0.0), Value(n3_119575)}; invoke(t292465, NM(74), SITE(198254), t292466, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_119575))), Value(0.03), Value(0.085), TX(17408), TX(11), Value(600.0)}; invoke(t292463, NM(174), SITE(198255), t292464, uint32_t(7)); }); });
if (less(u_119572, Value(0.9), 1)) {
(void)({ const Value t292467 = p2_119573; ({ const Value t292468[] = {add(TX(17409), get(d_119571, NM(652), SITE(198256))), Value(0.28), Value((-0.05)), Value(0.045), TX(17408)}; invoke(t292467, NM(174), SITE(198257), t292468, uint32_t(5)); }); });
}
if ((less(u_119572, Value(0.3), 1) && less(u_119572, Value(0.98), 0))) {
(void)({ const Value t292469 = p2_119573; ({ const Value t292470[] = {Value((0.16 + (0.24 * num(({ const Value t292471[] = {Value(((num(u_119572) - 0.36) / 0.5))}; call(G.clamp58_6408, undefined, t292471, uint32_t(1)); }))))), Value(0.05), Value(function(w22256, "", 1, {}, 2))}; invoke(t292469, NM(638), SITE(198258), t292470, uint32_t(3)); }); });
}
return undefined;
}
// function 186157
Value w22336(const Call& c) { Globals& G = *now_; (void)c;   const Value col_119827 = c.fn->held_()[0];  Value p2_119841 = c[0]; 
return ({ const Value t293101 = p2_119841; ({ const Value t293102[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS6_6473, col_119827), 1.0), Value(0.0)}; invoke(t293101, NM(472), SITE(198676), t293102, uint32_t(6)); }); });
}
// canvas 187039
Value w22448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_120271 = c[0]; Value h4_120272 = c[1]; 
Value c2_120273 = ({ const Value t294388 = global(NM(5), SITE(199622)); ({ const Value t294389[] = {TX(19)}; invoke(t294388, NM(41), SITE(199623), t294389, uint32_t(1)); }); });
(void)({ const double t294390 = Jmax(1.0, Jround(num(w_120271))); set(c2_120273, NM(29), Value(t294390), SITE(199624)); t294390; });
(void)({ const double t294391 = Jmax(1.0, Jround(num(h4_120272))); set(c2_120273, NM(42), Value(t294391), SITE(199625)); t294391; });
return c2_120273;
}
// function 187523
Value w22497(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_120602 = c.fn->held_()[0]; const Value v_120603 = c.fn->held_()[1]; Box* i_120600 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_120597 = c.fn->held_()[3]; const Value r4_120601 = c.fn->held_()[4];  Value p_120604 = c[0]; 
return ({ const Value t295231 = p_120604; ({ const Value t295232[] = {u_120602, v_120603, Value(function(w22498, "", 1, {Value(reinterpret_cast<uint64_t>(i_120600), 0), m3_120597, self}, 2)), r4_120601}; invoke(t295231, NM(638), SITE(200332), t295232, uint32_t(4)); }); });
}
// function 188018
Value w22576(const Call& c) { (void)c;     Value p2_120853 = c[0]; 
return ({ const Value t295846 = p2_120853; ({ const Value t295847[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t295846, NM(239), SITE(200783), t295847, uint32_t(4)); }); });
}
// function 189364
Value w22774(const Call& c) { (void)c;      
return Value(0.0);
}
// photo 189714
Value w22832(const Call& c) { (void)c;     Value q2_121718 = c[0]; 
return made(SHAPE(3125), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(18064)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(18064)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(18064)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(18064)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(18064)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(18064)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(18064)})}), listed({listed({Value(1.1), TX(1143), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(1143), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4825), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4709), Value((-11.0)), Value(0.1)})}), Value(function(w22833, "back", 1, {}, 2)), Value(function(w22835, "live", 2, {}, 2))});
}
// pick5 189795
Value w22845(const Call& c) { (void)c;     Value d_121751 = c[0]; 
return (equal(get(d_121751, NM(152), SITE(201858)), TX(3040)) ? add(TX(3040), ({ const Value t298191 = get(d_121751, NM(762), SITE(201856)); truthy(t298191) ? t298191 : TX(622); })) : get(d_121751, NM(152), SITE(201857)));
}
// live 190975
Value w23018(const Call& c) { Globals& G = *now_; (void)c;     Value p_122286 = c[0]; Value t_122287 = c[1]; Value q2_122288 = c[2]; 
(void)({ const Value t299580[] = {p_122286, Value(3.55), Value(1.0)}; call(G.bike2_6663, undefined, t299580, uint32_t(3)); });
(void)({ const Value t299581 = q2_122288; ({ const Value t299582[] = {p_122286, t_122287, TX(3235), Value(1.95), made(SHAPE(3161), {Value(1.0), TX(637)})}; invoke(t299581, NM(2205), SITE(202577), t299582, uint32_t(5)); }); });
(void)({ const Value t299583[] = {p_122286, t_122287, Value(5.4), Value(3.0), Value(70.0)}; call(G.drops2_6644, undefined, t299583, uint32_t(5)); });
return undefined;
}
// function 191490
Value w23095(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_122491 = c.fn->held_()[0]; const Value r4_122493 = c.fn->held_()[1]; const Value b_122492 = c.fn->held_()[2];  Value __122497 = c[0]; Value i_122498 = c[1]; 
return listed({add(a2_122491, Value(({ double t300197 = (0.5 * num(r4_122493)); (t300197 * num(({ const Value t300195[] = {Value(({ double t300196 = ((num(i_122498) * num(G.TAU88_6621)) / 6.0); (t300196 + (num(a2_122491) * 9.0)); }))}; call(G.cos11_6626, undefined, t300195, uint32_t(1)); }))); }))), add(b_122492, Value(({ double t300200 = (0.5 * num(r4_122493)); (t300200 * num(({ const Value t300198[] = {Value(({ double t300199 = ((num(i_122498) * num(G.TAU88_6621)) / 6.0); (t300199 + (num(a2_122491) * 9.0)); }))}; call(G.sin12_6625, undefined, t300198, uint32_t(1)); }))); })))});
}
// function 191536
Value w23109(const Call& c) { (void)c;   const Value t_122540 = c.fn->held_()[0];  Value p2_122545 = c[0]; 
return ({ const Value t300272 = p2_122545; ({ const Value t300273[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(3189), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_122540) * 40.0))})}; invoke(t300272, NM(1146), SITE(202886), t300273, uint32_t(5)); }); });
}
// over 191595
Value w23125(const Call& c) { (void)c;     Value p_122589 = c[0]; 
return ({ const Value t300372 = p_122589; ({ const Value t300373[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t300372, NM(470), SITE(202933), t300373, uint32_t(5)); }); });
}
// function 191596
Value w23127(const Call& c) { Globals& G = *now_; (void)c;     Value p_122591 = c[0]; Value w_122592 = c[1]; Value h4_122593 = c[2]; 
(void)({ const Value t300375 = p_122591; ({ const Value t300376[] = {Value((-0.1)), Value((-0.1)), add(w_122592, Value(0.2)), add(h4_122593, Value(0.2)), TX(18258), Value(0.0)}; invoke(t300375, NM(61), SITE(202934), t300376, uint32_t(6)); }); });
for (Walk t300377(listed({Value(0.12), Value(0.56)})); t300377.next();) { Value a2_122594 = t300377.now();
(void)({ const Value t300378 = p_122591; ({ const Value t300379[] = {a2_122594, Value((num(h4_122593) * 0.42)), Value(0.34), h4_122593, TX(18467), G.INK22_6622, Value(0.01), Value(0.003)}; invoke(t300378, NM(61), SITE(202935), t300379, uint32_t(8)); }); });
}
(void)({ const Value t300380 = p_122591; ({ const Value t300381[] = {Value((-0.1)), Value((-0.1)), add(w_122592, Value(0.2)), Value((num(h4_122593) * 0.4)), ({ const Value t300382 = p_122591; ({ const Value t300383[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_122593) * 0.3)), listed({Value(0.0), TX(18357)}), listed({Value(1.0), TX(18468)})}; invoke(t300382, NM(127), SITE(202936), t300383, uint32_t(6)); }); }), G.INK22_6622}; invoke(t300380, NM(61), SITE(202937), t300381, uint32_t(6)); }); });
(void)({ const Value t300384 = p_122591; ({ const Value t300385[] = {listed({listed({Value((-0.1)), Value((num(h4_122593) * 0.1))}), listed({add(w_122592, Value(0.1)), Value((num(h4_122593) * 0.1))}), listed({add(w_122592, Value(0.1)), Value((num(h4_122593) * 0.17))}), listed({Value((-0.1)), Value((num(h4_122593) * 0.17))})}), TX(18469), Value(0.0)}; invoke(t300384, NM(124), SITE(202938), t300385, uint32_t(3)); }); });
return undefined;
}
// glass 191661
Value w23137(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122631 = c[0]; 
return ({ const Value t300485[] = {Value(0.98), Value(0.0), Value(function(w23138, "", 4, {}, 2)), made(SHAPE(3186), {(less(({ Value t300487; t300487 = ({ const Value t300488 = get(q2_122631, NM(267), SITE(202985)); if (t300488.none()) goto L300486; get(t300488, NM(126), SITE(202986)); }); L300486: t300487; }), Value(20.0), 1) ? listed({Value(238.0), Value(230.0), Value(214.0)}) : listed({Value(150.0), Value(146.0), Value(144.0)})), (less(({ Value t300490; t300490 = ({ const Value t300491 = get(q2_122631, NM(267), SITE(202987)); if (t300491.none()) goto L300489; get(t300491, NM(126), SITE(202988)); }); L300489: t300490; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.4), Value(0.6), Value(0.45), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)})})), listed({listed({Value(0.8), TX(4714), Value((-18.0)), Value(0.5)})}), Value(function(w23139, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300485, uint32_t(4)); });
}
// over 191814
Value w23170(const Call& c) { Globals& G = *now_; (void)c;     Value p_122738 = c[0]; Value t_122739 = c[1]; 
(void)({ const Value t300771 = p_122738; ({ const Value t300772[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t300771, NM(470), SITE(203113), t300772, uint32_t(6)); }); });
{ double i_122740 = 0.0;
for (; (i_122740 < 6.0); (i_122740 = (i_122740 + 1.0))) {
{
double u_122741 = Jmod(num(({ double t300775 = (num(t_122739) * 0.12); add(Value(t300775), ({ const Value t300774[] = {Value(i_122740), Value(5.0)}; call(G.hash_268, undefined, t300774, uint32_t(2)); })); })), 1.0);
(void)({ const Value t300776 = p_122738; ({ const Value t300777[] = {Value((1.1 + (0.7 * num(({ const Value t300778[] = {Value(i_122740), Value(1.0)}; call(G.hash_268, undefined, t300778, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_122741))), Value(0.006), glue({TX(350), Value((0.6 * (1.0 - u_122741))), TX(22)}), Value(0.0)}; invoke(t300776, NM(171), SITE(203114), t300777, uint32_t(5)); }); });
}
} }
return undefined;
}
// live 192152
Value w23243(const Call& c) { Globals& G = *now_; (void)c;     Value p_122963 = c[0]; Value t_122964 = c[1]; Value q3_122965 = c[2]; 
double y_122966 = ((num(get(q3_122965, NM(552), SITE(203353))) / 2.0) - 0.03); Value u_122967 = ({ const Value t301290[] = {q3_122965, t_122964, Value(0.5), Value(1.1)}; call(G.since2_6671, undefined, t301290, uint32_t(4)); });
(void)f6786(p_122963, TX(265), Value(0.1), Value((y_122966 - 0.04)), Value(0.1), 1.0, get(G.CUFF_6675, NM(2233), SITE(203354)));
(void)({ const Value t301291 = p_122963; ({ const Value t301292[] = {Value(0.26), Value(y_122966), Value(function(w23244, "", 1, {u_122967}, 2)), Value(0.1), Value(1.35)}; invoke(t301291, NM(638), SITE(203355), t301292, uint32_t(5)); }); });
return undefined;
}
// function 192763
Value w23344(const Call& c) { Globals& G = *now_; (void)c;   const Value l_123232 = c.fn->held_()[0];  Value p_123235 = c[0]; Value k_123236 = c[1]; 
if (truthy(get(p_123235, NM(80), SITE(204143)))) {
(void)({ const Value t302162 = ({ const Value t302161 = ({ const Value t302159[] = {get(p_123235, NM(532), SITE(204144)), ({ const Value t302160[] = {get(get(p_123235, NM(425), SITE(204145)), NM(91), SITE(204146))}; call(G.idOf_384, undefined, t302160, uint32_t(1)); }), null}; call(G.other_387, undefined, t302159, uint32_t(3)); }); truthy(t302161) ? t302161 : element(l_123232, k_123236); }); put(l_123232, k_123236, t302162); t302162; });
}
return undefined;
}
// function 192794
Value w23360(const Call& c) { (void)c;   const Value V5_123280 = c.fn->held_()[0];  Value c3_123291 = c[0]; 
return ({ const Value t302304 = V5_123280; ({ const Value t302305[] = {c3_123291}; invoke(t302304, NM(1502), SITE(204286), t302305, uint32_t(1)); }); });
}
// function 192818
Value w23371(const Call& c) { (void)c;     Value b_123329 = c[0]; 
return (equal(b_123329, TX(1567)) ? TX(1567) : TX(3006));
}
// folk3 192850
Value w23372(const Call& c) { Globals& G = *now_; (void)c;     Value p_123330 = c[0]; Value a2_123331 = c[1]; Value n3_123332 = c[2]; Value o_123333 = c[3]; Value t302438 = c[4]; if (t302438.undef()) t302438 = Value(0.0); Value y_123334 = t302438; 
return ({ const Value t302439[] = {p_123330, a2_123331, TX(3637), ({ Obj* t302440 = object(3); copyInto(t302440, ({ Value t302441 = G.FOLK2_6730; element(t302441, Jmod(num(n3_123332), 5.0)); })); copyInto(t302440, o_123333); t302440->put(NM(174), ({ Value t302443 = ({ const Value t302442 = get(o_123333, NM(174), SITE(204444)); truthy(t302442) ? t302442 : Value(0.0); }); add(t302443, Value((num(n3_123332) * 1.9))); })); Value{t302440}; }), y_123334}; call(G.man2_6577, undefined, t302439, uint32_t(5)); });
}
// function 194164
Value w23644(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_124039 = c[0]; 
return glue({TX(19003), Value((num(({ const Value t304614 = get(self, NM(100), SITE(206200)); ({ const Value t304615[] = {c2_124039}; invoke(t304614, NM(2), SITE(206201), t304615, uint32_t(1)); }); })) - 1.0)), TX(14238), (truthy(get(c2_124039, NM(442), SITE(206202))) ? TX(2958) : TX(2)), TX(5143), ({ const Value t304616[] = {get(c2_124039, NM(2184), SITE(206203))}; call(G.h3_6769, undefined, t304616, uint32_t(1)); }), (truthy(({ const Value t304618[] = {c2_124039}; call(G.sum4_6772, undefined, t304618, uint32_t(1)); })) ? glue({TX(2964), ({ const Value t304617[] = {c2_124039}; call(G.sum4_6772, undefined, t304617, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(5149)});
}
// function 194172
Value w23649(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_124044 = c.fn->held_()[0];  Value c2_124049 = c[0]; 
return glue({TX(19027), get(c2_124049, NM(2306), SITE(206209)), TX(5155), ((std::fabs((num(get(c2_124049, NM(2306), SITE(206210))) - num(q2_124044))) < 0.005) ? TX(2613) : TX(2)), TX(5098), ({ const Value t304623[] = {element(({ const Value t304624 = get(c2_124049, NM(2184), SITE(206211)); ({ const Value t304625[] = {TX(1)}; invoke(t304624, NM(20), SITE(206212), t304625, uint32_t(1)); }); }), 0.0)}; call(G.h3_6769, undefined, t304623, uint32_t(1)); }), TX(14165), ({ const Value t304626 = get(c2_124049, NM(2306), SITE(206213)); ({ const Value t304627[] = {Value(2.0)}; invoke(t304626, NM(437), SITE(206214), t304627, uint32_t(1)); }); }), TX(19028)});
}
// function 195963
Value w23918(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_124448 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_124446 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_124447 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_124450 = c[0]; 
if (((({ Value t306343 = ({ const Value t306342[] = {e_124450}; call(G.fingerTime_51, undefined, t306342, uint32_t(1)); }); (num(t306343) - num(t0_124448->v)); }) < 300.0) && (({ double t306346 = ({ Value t306344 = get(e_124450, NM(2570), SITE(207878)); (num(t306344) - num(x02_124446->v)); }); Jhypot(t306346, ({ Value t306345 = get(e_124450, NM(2571), SITE(207879)); (num(t306345) - num(y02_124447->v)); })); }) < 8.0))) {
(void)call(G.peek_6994, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 196652
Value w24098(const Call& c) { Globals& G = *now_; (void)c;     Value k_124702 = c[0]; 
return ({ const Value t307375 = ({ const Value t307372 = G.ELSE2_7108; ({ const Value t307373[] = {k_124702}; invoke(t307372, NM(443), SITE(208790), t307373, uint32_t(1)); }); }); truthy(t307375) ? t307375 : Value(({ Value t307374 = element(get(G.S43_6810, NM(2577), SITE(208791)), k_124702); equal(t307374, element(G.CONTROLS_6808, k_124702)); })); });
}
// drive 197292
Value w24172(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124774 = c[0]; Value o_124775 = c[1]; 
return ({ const Value t307864 = G.runs4_7137; ({ const Value t307865[] = {car3_124774, o_124775}; invoke(t307864, NM(2009), SITE(209212), t307865, uint32_t(2)); }); });
}
// function 197346
Value w24203(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_124804 = c.fn->held_()[0];  Value c2_124813 = c[0]; 
return ({ Value t307999 = ({ Obj* t307993 = object(2); copyInto(t307993, ({ const Value t307994[] = {c2_124813}; call(G.aboutOf_7146, undefined, t307994, uint32_t(1)); })); t307993->put(NM(2086), ({ Value t307996; t307996 = ({ const Value t307998 = ({ const Value t307997[] = {get(c2_124813, NM(80), SITE(209330))}; call(G.heatBest_7159, undefined, t307997, uint32_t(1)); }); if (t307998.none()) goto L307995; get(t307998, NM(174), SITE(209331)); }); L307995: t307996; })); Value{t307993}; }); f5523(c2_124813, t307999, equal(c2_124813, on14_124804)); });
}
// mine6 197454
Value w24207(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(2.0)));
}
// function 197533
Value w24214(const Call& c) { (void)c;   const Value id_124822 = c.fn->held_()[0];  Value c2_124827 = c[0]; 
return Value(equal(get(c2_124827, NM(80), SITE(209371)), id_124822));
}
// function 197726
Value w24242(const Call& c) { Globals& G = *now_; (void)c;     Value e_124867 = c[0]; 
return ({ const bool t308267 = !truthy(({ const Value t308265[] = {e_124867}; call(G.still__7187, undefined, t308265, uint32_t(1)); })); !t308267 ? Value(t308267) : ({ const Value t308266[] = {e_124867}; call(G.inSight_7177, undefined, t308266, uint32_t(1)); }); });
}
// wake6 199018
Value w24375(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on13_7248) {
{
(void)(G.on13_7248 = true);
(void)({ const Value t308831[] = {G.go3_7254, Value(0.0)}; call(global(NM(223), SITE(210041)), undefined, t308831, uint32_t(2)); });
}
}
return undefined;
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)f201, "bones.js:72 ring7"},
{(const void*)f301, "carart.js:1509 drawCar"}, {(const void*)w301, "carart.js:1509 drawCar"},
{(const void*)f398, "mould.js:32 note2"},
{(const void*)w402, "mould.js:34 closePath"},
{(const void*)f785, "roadkit.js:23 marksAt"},
{(const void*)f857, "shadows.js:24 lie"},
{(const void*)f932, "massif.js:7 peak2"},
{(const void*)f952, "townlight.js:24 one11"},
{(const void*)w966, "figure.js:156 function"},
{(const void*)w973, "figure.js:158 function"},
{(const void*)w999, "figure.js:205 foil"},
{(const void*)w1017, "figure.js:208 gascan"},
{(const void*)w1087, "figure.js:215 balls"},
{(const void*)w1203, "stationroom.js:79 function"},
{(const void*)w1216, "stationroom.js:97 function"},
{(const void*)f1336, "restplace.js:84 board"},
{(const void*)w1470, "stationlocal.js:126 function"},
{(const void*)w1549, "stationwild.js:17 function"},
{(const void*)w1584, "stationwild.js:30 function"},
{(const void*)w1617, "stationwild.js:44 function"},
{(const void*)w1651, "stationwild.js:57 function"},
{(const void*)w1739, "stationrest.js:63 function"},
{(const void*)w1741, "stationrest.js:63 function"},
{(const void*)g1808, "stationmoonrest.js:41 function"}, {(const void*)w1808, "stationmoonrest.js:41 function"},
{(const void*)g1821, "stationplays.js:25 poo"}, {(const void*)w1821, "stationplays.js:25 poo"},
{(const void*)f1836, "stationmoon.js:10 moon"},
{(const void*)w1847, "stationmoon.js:16 function"},
{(const void*)w1859, "stationmoon.js:20 function"},
{(const void*)g1877, "stationmoon.js:29 function"}, {(const void*)w1877, "stationmoon.js:29 function"},
{(const void*)w1927, "stationway.js:57 function"},
{(const void*)w1961, "africabeasts.js:108 function"},
{(const void*)f1963, "roadherd.js:71 pose2"},
{(const void*)f1968, "roadposts.js:6 shines"}, {(const void*)w1968, "roadposts.js:6 shines"},
{(const void*)w1975, "cloudpaint.js:13 function"},
{(const void*)w2087, "roadcut.js:18 function"},
{(const void*)w2107, "roadcut.js:43 function"},
{(const void*)w2141, "roadpaint.js:22 function"},
{(const void*)w2188, "roadpaint.js:72 function"},
{(const void*)w2239, "light.js:56 function"},
{(const void*)f2263, "light.js:167 w"},
{(const void*)f2383, "roadview.js:504 pave2"},
{(const void*)f2417, "roadview.js:570 put7"},
{(const void*)w2482, "roadview.js:679 function"},
{(const void*)f2521, "roadview.js:759 base11"},
{(const void*)f2570, "roadview.js:877 skip"},
{(const void*)w2626, "roadview.js:220 function"},
{(const void*)f2684, "roadview.js:694 low9"},
{(const void*)w2974, "nevadacity.js:155 function"},
{(const void*)w3190, "asiaplaces.js:57 function"},
{(const void*)f3293, "floridaview.js:90 lev"},
{(const void*)w3329, "floridaview.js:331 function"},
{(const void*)f3375, "floridaplaces.js:128 band7"},
{(const void*)w3398, "moonlock.js:42 has"},
{(const void*)w3525, "mooncity.js:128 function"},
{(const void*)f3669, "moonlockview.js:75 frame2"},
{(const void*)w3754, "dreamview.js:170 function"},
{(const void*)f3816, "japantokyo.js:47 put7"},
{(const void*)f3832, "japantokyo.js:73 leg3"},
{(const void*)w3857, "japantokyo.js:135 function"},
{(const void*)f3900, "japantokyo.js:191 rails2"},
{(const void*)f3916, "japantokyo.js:217 g"},
{(const void*)f3961, "japansights.js:18 store3"},
{(const void*)f4015, "japanplaces.js:91 steephouse"},
{(const void*)f4047, "stamps.js:73 sum5"},
{(const void*)f4058, "coarse.js:40 crowns"},
{(const void*)f4097, "bridges.js:12 Q6"},
{(const void*)w4226, "gorge.js:16 tri2"},
{(const void*)w4284, "sown.js:11 function"},
{(const void*)f4299, "sown.js:40 ends4"},
{(const void*)f4339, "shuto.js:9 wall6"},
{(const void*)f4372, "portal.js:29 mouths"},
{(const void*)w4650, "form3.js:158 function"},
{(const void*)f4668, "form3.js:132 above2"},
{(const void*)f4669, "form3.js:133 wall6"}, {(const void*)w4669, "form3.js:133 wall6"},
{(const void*)f4751, "houses.js:34 deep4"},
{(const void*)w4760, "houses.js:42 function"},
{(const void*)f4859, "meet.js:19 box11"},
{(const void*)f4952, "tokyo.js:35 up6"}, {(const void*)w4952, "tokyo.js:35 up6"},
{(const void*)f4964, "cliffs.js:5 cliffs"},
{(const void*)w4967, "cliffs.js:8 function"},
{(const void*)w5003, "scene.js:31 function"},
{(const void*)f5053, "solid.js:7 sideOf"},
{(const void*)w5141, "solid.js:72 function"},
{(const void*)f5275, "out.js:79 s2"},
{(const void*)f5280, "fleet.js:8 add11"},
{(const void*)w5319, "pools.js:20 function"},
{(const void*)f5338, "rear.js:67 rainy"},
{(const void*)w5432, "rival.js:23 function"},
{(const void*)w5482, "board.js:27 function"},
{(const void*)w5531, "echo.js:11 function"},
{(const void*)w5579, "builder.js:104 function"},
{(const void*)f5613, "builder.js:16 dreamFor"},
{(const void*)w5638, "builder.js:47 step"},
{(const void*)f5661, "builder.js:98 steps3"},
{(const void*)f5676, "story.js:541 joining"},
{(const void*)f5678, "story.js:545 begin4"}, {(const void*)w5678, "story.js:545 begin4"},
{(const void*)f5714, "careerroad.js:18 u"},
{(const void*)w5749, "careerroad.js:64 function"},
{(const void*)w5765, "career.js:75 function"},
{(const void*)f6000, "career.js:940 firstRace"},
{(const void*)w6033, "shopyard.js:29 function"},
{(const void*)w6046, "shoprudy.js:31 function"},
{(const void*)w6087, "shoprudy.js:53 function"},
{(const void*)f6167, "shopollie.js:64 hang3"},
{(const void*)f6229, "shopdrive.js:17 plan7"}, {(const void*)w6229, "shopdrive.js:17 plan7"},
{(const void*)w6316, "shophome.js:64 function"},
{(const void*)w6477, "shopshed.js:263 function"},
{(const void*)w6520, "shopshed.js:296 function"},
{(const void*)w6722, "shopbig.js:12 function"},
{(const void*)w6731, "shopbig.js:26 function"},
{(const void*)f6798, "storyart.js:154 DAWN"},
{(const void*)w6813, "careerfield.js:16 function"},
{(const void*)f6840, "main.js:115 setRival"}, {(const void*)w6840, "main.js:115 setRival"},
{(const void*)w6971, "draw.js:15 constructor"},
{(const void*)w7000, "draw.js:109 metric"},
{(const void*)w7037, "draw.js:195 function"},
{(const void*)w7069, "draw.js:244 wear"},
{(const void*)f7090, "draw.js:265 q_"},
{(const void*)f7167, "dials2.js:15 wide4"},
{(const void*)w7289, "dials2.js:329 function"},
{(const void*)w7384, "dials.js:73 function"},
{(const void*)w7418, "dials.js:128 hue"},
{(const void*)w7456, "dials.js:172 live"},
{(const void*)w7543, "dials.js:381 cell"},
{(const void*)w7627, "dials.js:492 unit"},
{(const void*)w7710, "clocks.js:99 on"},
{(const void*)f7721, "clocks.js:155 a2"},
{(const void*)w7723, "clocks.js:184 on"},
{(const void*)w7821, "report.js:18 function"},
{(const void*)w7907, "motion.js:14 streak"},
{(const void*)w7926, "motion.js:80 ground"},
{(const void*)w8043, "threewheel.js:21 function"},
{(const void*)w8124, "traffic.js:113 livery"},
{(const void*)w8191, "traffic.js:253 back"},
{(const void*)w8309, "traffic.js:465 face"},
{(const void*)w8326, "traffic.js:482 drawbar"},
{(const void*)w8336, "traffic.js:500 first"},
{(const void*)w8445, "traffic.js:666 face"},
{(const void*)w8471, "eight.js:20 band2"},
{(const void*)w8568, "bones.js:20 HAND"},
{(const void*)w8595, "dusk.js:19 st2"},
{(const void*)w8784, "young.js:592 dash"},
{(const void*)w8799, "young.js:665 draw"},
{(const void*)w8845, "bikes.js:552 bonnet"},
{(const void*)f8914, "street.js:505 dim15"},
{(const void*)w8941, "icons.js:34 wheelM"},
{(const void*)w8953, "icons.js:200 front"},
{(const void*)w8954, "icons.js:227 bonnet"},
{(const void*)w9046, "cars3.js:317 dash"},
{(const void*)w9103, "cars2.js:427 bonnet"},
{(const void*)w9150, "hoods.js:27 jets"},
{(const void*)w9165, "hoods.js:53 draw"},
{(const void*)w9196, "hoods.js:91 draw"},
{(const void*)w9282, "young.js:63 door"},
{(const void*)w9313, "eight.js:83 door"},
{(const void*)w9426, "form.js:42 stroke"},
{(const void*)w9558, "germanydom.js:7 bank"},
{(const void*)w9607, "germanydom.js:101 warm2"},
{(const void*)w9673, "pumproofs.js:39 function"},
{(const void*)w9690, "pumproofs.js:63 function"},
{(const void*)w9702, "germanystation.js:17 shine"},
{(const void*)w9774, "alpsview.js:40 alphut"},
{(const void*)f9800, "alpsview.js:70 sag"},
{(const void*)f9821, "alpsview.js:92 veil4"},
{(const void*)w9878, "germanysights.js:4 river2"},
{(const void*)w9934, "germanysights.js:112 function"},
{(const void*)w9963, "germanysights.js:180 function"},
{(const void*)w10050, "germanyland.js:178 function"},
{(const void*)w10197, "gallery.js:4 dim3"},
{(const void*)w10233, "roadside.js:65 runs"},
{(const void*)w10488, "roadfast.js:13 wait"},
{(const void*)w10532, "roadfast.js:83 function"},
{(const void*)w10568, "roadclose.js:10 fresh"},
{(const void*)w10582, "roadclose.js:48 function"},
{(const void*)w10661, "roadroom.js:68 function"},
{(const void*)w10763, "roadpast.js:71 gas"},
{(const void*)w10903, "roadage.js:78 function"},
{(const void*)w10934, "roadage.js:114 function"},
{(const void*)w11002, "figure.js:24 eat"},
{(const void*)w11055, "figure.js:78 punch"},
{(const void*)w11070, "figure.js:93 binoc"},
{(const void*)w11239, "stationkinds.js:59 function"},
{(const void*)w11396, "stationrest.js:34 wc"},
{(const void*)w11503, "stationmoon.js:7 group5"},
{(const void*)w11673, "stationlife.js:231 outside"},
{(const void*)w11902, "cloudpaint.js:103 cu"},
{(const void*)w12010, "weather.js:88 function"},
{(const void*)w12048, "wild.js:11 when"},
{(const void*)w12185, "weatherview.js:138 front"},
{(const void*)w12355, "shopwrecks.js:110 function"},
{(const void*)w12413, "roaddust.js:77 cloud"},
{(const void*)w12554, "roadview.js:166 function"},
{(const void*)w12569, "alpssights.js:8 wake3"},
{(const void*)w12625, "alpssights.js:100 cliffabbey"},
{(const void*)w12640, "alpsvillage.js:9 shape6"},
{(const void*)w12656, "alpsvillage.js:24 r"},
{(const void*)w12754, "alpsregions.js:24 species"},
{(const void*)w12769, "alpslittles.js:4 snowy3"},
{(const void*)w12872, "nevadaview.js:25 set4"},
{(const void*)w12965, "nevadaview.js:263 lyingDog"},
{(const void*)w12984, "nevadaview.js:282 dogs"},
{(const void*)w13054, "nevadaland.js:30 ponderosa"},
{(const void*)w13114, "nevadaregions.js:35 species"},
{(const void*)w13115, "nevadaregions.js:37 function"},
{(const void*)w13122, "nevadaregions.js:60 species"},
{(const void*)w13167, "nevadasights.js:22 R6"},
{(const void*)w13264, "nevadasights.js:133 openpit"},
{(const void*)w13404, "nevadalittles.js:134 planepole"},
{(const void*)w13472, "nevadacity.js:47 irontower"},
{(const void*)w13492, "nevadacity.js:79 function"},
{(const void*)w13514, "nevadacity.js:145 behind3"},
{(const void*)w13533, "nevada.js:65 function"},
{(const void*)w13556, "africaplants.js:20 palm3"},
{(const void*)w13569, "africaplants.js:32 quiver"},
{(const void*)w13590, "africaplants.js:35 plantain"},
{(const void*)w13659, "africalittles.js:47 cheetah"},
{(const void*)w13667, "africalittles.js:54 hipponight"},
{(const void*)w13668, "africalittles.js:56 flamingos"},
{(const void*)w13728, "africaview.js:14 ripple"},
{(const void*)w13851, "africamarket.js:6 function"},
{(const void*)w13941, "asiaview.js:33 turned"},
{(const void*)w14093, "asiaview.js:395 tiger"},
{(const void*)w14103, "asiaview.js:412 liondance"},
{(const void*)w14224, "asiaplaces.js:243 function"},
{(const void*)w14236, "africaplaces.js:7 flip2"},
{(const void*)w14279, "africaplaces.js:142 steamworks"},
{(const void*)w14335, "africaplaces.js:207 function"},
{(const void*)w14561, "floridaview.js:17 swim"},
{(const void*)w14677, "floridaview.js:237 skater"},
{(const void*)f14696, "floridaview.js:256 man4"},
{(const void*)w14702, "floridaview.js:263 gator"},
{(const void*)w14706, "floridaview.js:267 airboat"},
{(const void*)w14716, "floridaview.js:278 function"},
{(const void*)w14792, "floridaplaces.js:158 function"},
{(const void*)w14810, "floridaplaces.js:179 posthouses"},
{(const void*)w14863, "floridaplaces.js:229 assembly"},
{(const void*)w15026, "grains.js:4 fresh"},
{(const void*)w15061, "moonplace.js:35 airNow"},
{(const void*)w15078, "moonstamp.js:17 line"},
{(const void*)w15105, "moonstamp.js:66 column"},
{(const void*)w15150, "moontown.js:46 sport"},
{(const void*)w15181, "moontown.js:82 orchard"},
{(const void*)w15193, "moontown.js:97 bikes"},
{(const void*)w15304, "moonlockview.js:12 spanIn"},
{(const void*)f15400, "moonstation.js:71 mat5"}, {(const void*)w15400, "moonstation.js:71 mat5"},
{(const void*)w15420, "dreamview.js:15 function"},
{(const void*)w15504, "japankit.js:9 JF"},
{(const void*)w15539, "japankit.js:50 function"},
{(const void*)f15583, "japankit.js:116 add11"},
{(const void*)f15611, "japantokyo.js:32 r4"},
{(const void*)w15638, "japantokyo.js:160 townhouse2"},
{(const void*)w15672, "japansights.js:26 face4"},
{(const void*)w15716, "japanplaces.js:53 pleasureship"},
{(const void*)w16175, "roofs.js:112 function"},
{(const void*)f16209, "rails.js:28 frost"},
{(const void*)w16289, "sites.js:58 chair"},
{(const void*)w16500, "moon.js:8 fogAt"},
{(const void*)w16537, "moon.js:56 add11"},
{(const void*)w16574, "moon.js:89 function"},
{(const void*)w16653, "moon.js:152 function"},
{(const void*)w16763, "moon.js:235 function"},
{(const void*)w16807, "form3.js:106 function"},
{(const void*)w16945, "scene.js:47 free"},
{(const void*)f16965, "scene.js:75 g"},
{(const void*)w17053, "scene.js:207 function"},
{(const void*)w17077, "scene.js:224 function"},
{(const void*)f17094, "scene.js:236 open11"},
{(const void*)w17141, "scene.js:287 signal"},
{(const void*)w17176, "scene.js:312 function"},
{(const void*)f17213, "scene.js:373 STREET2"},
{(const void*)w17240, "scene.js:402 at19"},
{(const void*)w17284, "scene.js:469 function"},
{(const void*)w17346, "pen.js:38 function"},
{(const void*)f17420, "out.js:54 P15"},
{(const void*)w17431, "out.js:71 function"},
{(const void*)w17506, "ride.js:1 warm"},
{(const void*)w17575, "moonview.js:85 white"},
{(const void*)w17613, "sunmap.js:9 look"},
{(const void*)w17630, "marks.js:5 one10"},
{(const void*)w17638, "others.js:17 sure"},
{(const void*)w17661, "others.js:59 beam"},
{(const void*)w17666, "others.js:70 function"},
{(const void*)w17686, "rear.js:6 tall"},
{(const void*)w17737, "view.js:37 sure"},
{(const void*)w17779, "view.js:90 function"},
{(const void*)w17849, "cab.js:26 lamps"},
{(const void*)w17885, "glass.js:7 function"},
{(const void*)w17911, "glass.js:89 bead"},
{(const void*)w17917, "glass.js:95 function"},
{(const void*)w18055, "scene.js:424 rest"},
{(const void*)w18065, "scene.js:495 towing"},
{(const void*)f18089, "scene.js:603 T6"}, {(const void*)w18089, "scene.js:603 T6"},
{(const void*)w18128, "crash.js:18 follow"},
{(const void*)w18233, "strip.js:41 map"},
{(const void*)w18686, "surroundlife.js:18 function"},
{(const void*)w18696, "surroundlife.js:28 function"},
{(const void*)w18757, "surroundlife.js:92 function"},
{(const void*)w18873, "surroundlife.js:206 eve5"},
{(const void*)w19007, "surround.js:145 function"},
{(const void*)g19289, "announcer.js:54 load"}, {(const void*)w19289, "announcer.js:54 load"},
{(const void*)w19311, "announcer.js:70 function"},
{(const void*)w19347, "announcer.js:103 function"},
{(const void*)w19361, "announcer.js:113 function"},
{(const void*)w19441, "stage.js:159 desk"},
{(const void*)w19481, "venue.js:61 lay"},
{(const void*)w19633, "roaddock.js:55 drift"},
{(const void*)w19709, "reins.js:46 take"},
{(const void*)w19796, "tour.js:76 rest3"},
{(const void*)f19853, "tour.js:226 lit8"},
{(const void*)w19861, "tour.js:247 flat12"},
{(const void*)g19918, "tilt.js:17 set"}, {(const void*)w19918, "tilt.js:17 set"},
{(const void*)w19963, "hello.js:37 function"},
{(const void*)w20042, "pad.js:82 rumble"},
{(const void*)w20071, "others.js:17 rnd"},
{(const void*)w20174, "story.js:82 none"},
{(const void*)w20179, "story.js:93 then"},
{(const void*)w20250, "story.js:228 tease"},
{(const void*)w20294, "story.js:294 act"},
{(const void*)w20340, "story.js:368 ask"},
{(const void*)w20345, "story.js:376 with"},
{(const void*)w20368, "story.js:419 lines"},
{(const void*)w20375, "story.js:431 lines"},
{(const void*)w20398, "story.js:480 function"},
{(const void*)w20401, "story.js:484 function"},
{(const void*)w20440, "career.js:14 r2"},
{(const void*)w20606, "career.js:459 rounds"},
{(const void*)w20767, "career.js:600 function"},
{(const void*)w20813, "career.js:652 function"},
{(const void*)w20858, "career.js:913 place6"},
{(const void*)w20904, "career.js:977 function"},
{(const void*)w20981, "career.js:1037 function"},
{(const void*)f21061, "careerrun.js:36 id"},
{(const void*)w21120, "shoprudy.js:1 still"},
{(const void*)w21205, "shopmarta.js:36 function"},
{(const void*)w21222, "shopmarta.js:48 lifting"},
{(const void*)w21231, "shopway.js:17 blow2"},
{(const void*)w21328, "shopollie.js:85 function"},
{(const void*)w21343, "shopollie.js:103 function"},
{(const void*)w21384, "shopollie.js:148 function"},
{(const void*)w21437, "shopollie.js:191 function"},
{(const void*)w21497, "shopdrive.js:59 function"},
{(const void*)w21517, "shopdrive.js:67 function"},
{(const void*)w21534, "shophome.js:12 has9"},
{(const void*)w21842, "shoplife.js:21 function"},
{(const void*)w21857, "shoplife.js:24 function"},
{(const void*)w21886, "shoplife.js:32 function"},
{(const void*)w21901, "shoplife.js:37 at"},
{(const void*)w22072, "shop.js:56 back"},
{(const void*)w22108, "shop.js:92 function"},
{(const void*)w22118, "shop.js:93 function"},
{(const void*)w22232, "shopdeal.js:83 over23"},
{(const void*)w22255, "shopbig.js:47 function"},
{(const void*)w22336, "firstplaces.js:57 function"},
{(const void*)w22448, "firstevening.js:93 canvas"},
{(const void*)w22497, "firstevening.js:176 function"},
{(const void*)w22576, "tin.js:104 function"},
{(const void*)w22774, "weekcard.js:147 function"},
{(const void*)w22832, "weekcard.js:188 photo"},
{(const void*)w22845, "weekcard.js:196 pick5"},
{(const void*)w23018, "storyart.js:122 live"},
{(const void*)w23095, "storyart.js:166 function"},
{(const void*)w23109, "storyart.js:174 function"},
{(const void*)w23125, "storyart.js:181 over"},
{(const void*)w23127, "storyart.js:182 function"},
{(const void*)w23137, "storyart.js:188 glass"},
{(const void*)w23170, "storyart.js:196 over"},
{(const void*)w23243, "storyart.js:222 live"},
{(const void*)w23344, "roadpages.js:27 function"},
{(const void*)w23360, "roadpages.js:42 function"},
{(const void*)w23371, "roadpages.js:57 function"},
{(const void*)w23372, "roadcards.js:19 folk3"},
{(const void*)w23644, "careerview.js:211 function"},
{(const void*)w23649, "careerview.js:214 function"},
{(const void*)w23918, "main.js:315 function"},
{(const void*)w24098, "main.js:474 function"},
{(const void*)w24172, "main.js:553 drive"},
{(const void*)w24203, "main.js:559 function"},
{(const void*)w24207, "main.js:572 mine6"},
{(const void*)w24214, "main.js:587 function"},
{(const void*)w24242, "main.js:621 function"},
{(const void*)w24375, "makerwork.js:4 wake6"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
