#include "game.hpp"
// function 9149
Value w19(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8715 = c.fn->held_()[0]; const Value y_8716 = c.fn->held_()[1];  Value l_8717 = c[0]; 
return ({ const Value t378[] = {l_8717, x_8715, y_8716}; call(G.inside_277, undefined, t378, uint32_t(3)); });
}
// straight 9479
Value f42(Value l_9004, double t_9005) { 
double far8_9006 = 0.0; double at19_9007 = 0.0;
{ double i_9010 = 1.0;
for (; ({ double t562 = i_9010; less(Value(t562), lengthOf(l_9004, SITE(266)), 0); }); (i_9010 = (i_9010 + 1.0))) {
{
double d_9011 = ({ double t565 = Jpow(({ Value t563 = element(element(l_9004, i_9010), 0.0); (num(t563) - num(element(element(l_9004, 0.0), 0.0))); }), 2.0); (t565 + Jpow(({ Value t564 = element(element(l_9004, i_9010), 1.0); (num(t564) - num(element(element(l_9004, 0.0), 1.0))); }), 2.0)); });
if ((d_9011 > far8_9006)) {
{
(void)(far8_9006 = d_9011);
(void)(at19_9007 = i_9010);
}
}
}
} }
Value keep4_9008 = ({ const Value t566[] = {lengthOf(l_9004, SITE(267))}; construct(global(NM(77), SITE(268)), t566, uint32_t(1)); }); Value todo_9009 = listed({listed({Value(0.0), Value(at19_9007)}), listed({Value(at19_9007), lengthOf(l_9004, SITE(269))})});
(void)({ const double t568 = ({ const double t567 = 1.0; put(keep4_9008, Value(at19_9007), Value(t567)); t567; }); put(keep4_9008, Value(0.0), Value(t568)); t568; });
while (truthy(lengthOf(todo_9009, SITE(270)))) {
{
const Value t570 = listOf(({ const Value t569 = todo_9009; invoke(t569, NM(79), SITE(271), nullptr, uint32_t(0)); })); Value a2_9012 = element(t570, 0.0); Value b_9013 = element(t570, 1.0); Value P15_9014 = element(l_9004, a2_9012); Value Q6_9015 = element(l_9004, Jmod(num(b_9013), num(lengthOf(l_9004, SITE(272))))); double dx_9016 = ({ Value t571 = element(Q6_9015, 0.0); (num(t571) - num(element(P15_9014, 0.0))); }); double dy_9017 = ({ Value t572 = element(Q6_9015, 1.0); (num(t572) - num(element(P15_9014, 1.0))); }); double n3_9018 = ({ const double t573 = Jhypot(dx_9016, dy_9017); truthy(t573) ? t573 : 1.0; });
double m3_9019 = t_9005; Value k_9020 = Value((-1.0));
{ Value i_9021 = add(a2_9012, Value(1.0));
for (; less(i_9021, b_9013, 0); (i_9021 = Value((num(i_9021) + 1.0)))) {
{
double d_9022 = (std::fabs(({ double t577 = (({ Value t575 = element(element(l_9004, i_9021), 0.0); (num(t575) - num(element(P15_9014, 0.0))); }) * dy_9017); (t577 - (({ Value t576 = element(element(l_9004, i_9021), 1.0); (num(t576) - num(element(P15_9014, 1.0))); }) * dx_9016)); })) / n3_9018);
if ((d_9022 > m3_9019)) {
{
(void)(m3_9019 = d_9022);
(void)(k_9020 = i_9021);
}
}
}
} }
if (less(k_9020, Value(0.0), 1)) {
{
(void)({ const double t578 = 1.0; put(keep4_9008, k_9020, Value(t578)); t578; });
(void)({ const Value t579 = todo_9009; ({ const Value t580[] = {listed({a2_9012, k_9020}), listed({k_9020, b_9013})}; invoke(t579, NM(2), SITE(273), t580, uint32_t(2)); }); });
}
}
}
}
return ({ const Value t581 = l_9004; ({ const Value t582[] = {Value(function(w43, "", 2, {keep4_9008}, 2))}; invoke(t581, NM(70), SITE(274), t582, uint32_t(1)); }); });
}
// function 9584
Value w47(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_9041 = truthy(c.fn->held_()[0]); const Value b_9040 = c.fn->held_()[1]; const Value a2_9039 = c.fn->held_()[2];  Value i_9042 = c[0]; 
return ({ const Value t627 = ({ const Value t619 = G.HARD_308; ({ const Value t620[] = {get(i_9042, NM(83), SITE(289))}; invoke(t619, NM(84), SITE(290), t620, uint32_t(1)); }); }); !truthy(t627) ? t627 : (all6_9041 ? Value((({ Value t621 = get(i_9042, NM(7), SITE(291)); less(t621, add(b_9040, Value(260.0)), 0); }) && ({ Value t624 = ({ Value t623 = get(i_9042, NM(7), SITE(292)); add(t623, ({ const Value t622 = get(i_9042, NM(85), SITE(293)); truthy(t622) ? t622 : Value(0.0); })); }); less(t624, Value((num(a2_9039) - 260.0)), 1); }))) : ({ const Value t625 = listed({a2_9039, b_9040}); ({ const Value t626[] = {Value(function(w48, "", 1, {i_9042}, 2))}; invoke(t625, NM(73), SITE(294), t626, uint32_t(1)); }); })); });
}
// function 23930
Value w296(const Call& c) { (void)c;   const Value k_10763 = c.fn->held_()[0];  Value f3_10764 = c[0]; 
return Value(equal(get(f3_10764, NM(83), SITE(2089)), k_10763));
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
// body3 24467
Value f329(Value o_10782, Value ctx_10777, Value lean6_10836, Value a2_10783, Value d_10784) { 
if (truthy(get(o_10782, NM(434), SITE(2851)))) {
(void)({ const Value t4841 = ctx_10777; ({ const Value t4842[] = {Value(0.0), Value(((-num(get(o_10782, NM(434), SITE(2852)))) * 100.0))}; invoke(t4841, NM(187), SITE(2853), t4842, uint32_t(2)); }); });
}
if (truthy(lean6_10836)) {
{
double c2_10980 = (truthy(get(a2_10783, NM(244), SITE(2855))) ? 0.0 : (num(get(d_10784, NM(435), SITE(2854))) / 2.0)); double h4_10981 = (num(get(element(get(a2_10783, NM(236), SITE(2856)), 0.0), NM(61), SITE(2857))) * 100.0);
(void)({ const Value t4843 = ctx_10777; ({ const Value t4844[] = {Value(c2_10980), Value(h4_10981)}; invoke(t4843, NM(187), SITE(2858), t4844, uint32_t(2)); }); });
(void)({ const Value t4845 = ctx_10777; ({ const Value t4846[] = {lean6_10836}; invoke(t4845, NM(279), SITE(2859), t4846, uint32_t(1)); }); });
(void)({ const Value t4847 = ctx_10777; ({ const Value t4848[] = {Value((-c2_10980)), Value((-h4_10981))}; invoke(t4847, NM(187), SITE(2860), t4848, uint32_t(2)); }); });
}
}
return undefined;
}
// function 37898
Value w406(const Call& c) { (void)c;   const Value t_11453 = c.fn->held_()[0]; const Value o_11449 = c.fn->held_()[1]; const Value m3_11450 = c.fn->held_()[2]; const Value q2_11451 = c.fn->held_()[3]; const Value z_11452 = c.fn->held_()[4];  Value i_11454 = c[0]; 
return Value(({ double t6018 = ({ double t6016 = ({ double t6013 = ({ double t6010 = Jpow((1.0 - num(t_11453)), 3.0); (t6010 * num(element(o_11449, i_11454))); }); (t6013 + ({ double t6012 = ({ double t6011 = (3.0 * num(t_11453)); (t6011 * Jpow((1.0 - num(t_11453)), 2.0)); }); (t6012 * num(element(m3_11450, i_11454))); })); }); (t6016 + ({ double t6015 = ({ double t6014 = ((3.0 * num(t_11453)) * num(t_11453)); (t6014 * (1.0 - num(t_11453))); }); (t6015 * num(element(q2_11451, i_11454))); })); }); (t6018 + ({ double t6017 = Jpow(num(t_11453), 3.0); (t6017 * num(element(z_11452, i_11454))); })); }));
}
// arc 37904
Value w407(const Call& c) { (void)c; Value self = c.self;  Box* NEW_11386 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11375 = c.fn->held_()[1];  Value x_11455 = c[0]; Value y_11456 = c[1]; Value r4_11457 = c[2]; Value a2_11458 = c[3]; Value b_11459 = c[4]; Value q2_11460 = c[5]; 
(void)({ const Value t6019 = get(get(NEW_11386->v, NM(324), SITE(3630)), NM(220), SITE(3631)); ({ const Value t6020[] = {self, x_11455, y_11456, r4_11457, r4_11457, Value(0.0), a2_11458, b_11459, q2_11460}; invoke(t6019, NM(467), SITE(3632), t6020, uint32_t(9)); }); });
(void)({ const Value t6021 = get(own9_11375, NM(275), SITE(3633)); ({ const Value t6022[] = {self, x_11455, y_11456, r4_11457, a2_11458, b_11459, q2_11460}; invoke(t6021, NM(467), SITE(3634), t6022, uint32_t(7)); }); });
return undefined;
}
// function 39753
Value w490(const Call& c) { (void)c;   const Value c2_12180 = c.fn->held_()[0];  const Value t7386 = listOf(c[0]); Value x_12205 = element(t7386, 0.0); Value y_12206 = element(t7386, 1.0); Value e_12207 = c[1]; 
return ({ const Value t7387 = c2_12180; const Value t7388 = element(t7387, (truthy(e_12207) ? TX(257) : TX(258))); ({ const Value t7389[] = {x_12205, y_12206}; call(t7388, t7387, t7389, uint32_t(2)); }); });
}
// at19 39803
Value f499(double e_12253, double d_12254, bool cut3_12249, Box* a2_12241, bool on14_12250, Box* i_12246, Value x02_12230, Value SP_12232, Value Y_12233, Value N8_12229, Value world_12236, Value i0_12228) { Globals& G = *now_; 
double w_12255 = Jpow(({ double t7435 = (cut3_12249 ? 1.0 : ((e_12253 - num(a2_12241->v)) / 8.0)); Jmin(Jmin(1.0, t7435), (on14_12250 ? 1.0 : ((num(i_12246->v) - e_12253) / 8.0))); }), 0.6);
return listed({add(x02_12230, Value((e_12253 * num(SP_12232)))), ({ Value t7437 = element(Y_12233, Jmin(e_12253, (num(N8_12229) - 1.0))); add(t7437, Value(((d_12254 * w_12255) * (1.0 + (0.3 * num(({ const Value t7436[] = {get(world_12236, NM(516), SITE(4540)), Value(1510.0), Value((num(add(i0_12228, Value(e_12253))) / 9.0))}; call(G.noise_269, undefined, t7436, uint32_t(3)); }))))))); })});
}
// function 40176
Value w511(const Call& c) { (void)c;   const Value z_12313 = c.fn->held_()[0]; const Value G23_12315 = c.fn->held_()[1]; const Value g_12314 = c.fn->held_()[2];  Value q2_12337 = c[0]; 
return Value((equal(get(q2_12337, NM(522), SITE(4632)), z_12313) && equal(Value(std::floor((num(get(q2_12337, NM(103), SITE(4633))) / num(G23_12315)))), g_12314)));
}
// function 47866
Value w653(const Call& c) { (void)c;   const Value put7_13267 = c.fn->held_()[0]; Box* top3_13234 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_13427 = c.fn->held_()[2]; const Value high4_13252 = c.fn->held_()[3]; const Value humps_13250 = c.fn->held_()[4]; const double m3_13241 = num(c.fn->held_()[5]); const Value X_13239 = c.fn->held_()[6]; const Value E2_13247 = c.fn->held_()[7]; const Value H7_13245 = c.fn->held_()[8]; const Value G23_13246 = c.fn->held_()[9]; const Value c2_13221 = c.fn->held_()[10]; const Value items_13264 = c.fn->held_()[11];  Value o_13429 = c[0]; Value i_13430 = c[1]; 
return ({ Value t10152 = ({ Value t10144 = get(o_13429, NM(7), SITE(6186)); add(t10144, Value((num(get(o_13429, NM(85), SITE(6187))) / 2.0))); }); f642(TX(369), t10152, made(SHAPE(105), {Value((({ Value t10150 = get(o_13429, NM(7), SITE(6192)); less(t10150, top3_13234->v, 0); }) ? (num(lengthOf(({ const Value t10145 = pins2_13427; ({ const Value t10146[] = {Value(function(w654, "", 1, {Value(reinterpret_cast<uint64_t>(top3_13234), 0)}, 2))}; invoke(t10145, NM(70), SITE(6188), t10146, uint32_t(1)); }); }), SITE(6189))) - num(i_13430)) : ({ Value t10149 = add(i_13430, Value(1.0)); (num(t10149) - num(lengthOf(({ const Value t10147 = pins2_13427; ({ const Value t10148[] = {Value(function(w655, "", 1, {Value(reinterpret_cast<uint64_t>(top3_13234), 0)}, 2))}; invoke(t10147, NM(70), SITE(6190), t10148, uint32_t(1)); }); }), SITE(6191)))); }))), Value(Jround(num(element(f637(({ Value t10151 = get(o_13429, NM(7), SITE(6193)); add(t10151, Value((num(get(o_13429, NM(85), SITE(6194))) / 2.0))); }), humps_13250, m3_13241, X_13239, E2_13247, H7_13245, G23_13246), 0.0))))}), c2_13221, items_13264); });
}
// name 47873
Value w656(const Call& c) { (void)c;   const Value r4_13223 = c.fn->held_()[0]; const Value c2_13221 = c.fn->held_()[1]; Box* NAMES14_13157 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f698(r4_13223, get(c2_13221, NM(199), SITE(6197)), NAMES14_13157);
}
// lone3 48006
Value f682(Value out10_13518, Value put7_13519, Box* seed2_13152) { 
const Value t10201 = listOf(get(get(out10_13518, NM(329), SITE(6232)), NM(713), SITE(6233))); Value what_13520 = element(t10201, 0.0); Value z0_13521 = element(t10201, 1.0); Value z1_13522 = element(t10201, 2.0); Value gap3_13523 = element(t10201, 3.0); Value by3_13524 = element(t10201, 4.0); Value was_13526 = Value(array());
(void)({ const Value t10204 = ({ const Value t10202 = get(out10_13518, NM(637), SITE(6234)); ({ const Value t10203[] = {Value(function(w688, "", 1, {}, 2))}; invoke(t10202, NM(70), SITE(6235), t10203, uint32_t(1)); }); }); ({ const Value t10205[] = {Value(function(w689, "", 2, {by3_13524, z0_13521, z1_13522, Value(reinterpret_cast<uint64_t>(seed2_13152), 0), out10_13518, was_13526, what_13520, put7_13519}, 2))}; invoke(t10204, NM(21), SITE(6236), t10205, uint32_t(1)); }); });
{ double i_13543 = 0.0;
for (; ({ double t10207 = ((i_13543 + 1.0) * num(gap3_13523)); less(Value(t10207), get(out10_13518, NM(207), SITE(6237)), 0); }); (i_13543 = (i_13543 + 1.0))) {
{
double x_13544 = (({ double t10208 = (i_13543 + 0.15); (t10208 + (0.7 * num(f683(5.0, Value(i_13543), seed2_13152, out10_13518)))); }) * num(gap3_13523));
if (truthy(f684(Value(x_13544), 130.0, out10_13518, was_13526, what_13520))) {
(void)({ Value t10210 = add(z0_13521, Value(({ double t10209 = (num(z1_13522) - num(z0_13521)); (t10209 * num(f683(6.0, Value(i_13543), seed2_13152, out10_13518))); }))); f687(Value(x_13544), t10210, 7.0, Value(i_13543), was_13526, put7_13519, what_13520, seed2_13152, out10_13518); });
}
}
} }
return undefined;
}
// function 47634
Value w719(const Call& c) { (void)c;   Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_13641 = c[0]; 
return f693(c2_13641, TX(594), REG_13155);
}
// owner 47652
Value f731(Value j_13664, Value key7_13665, Box* owners_13179, Box* seed2_13152, Box* REG_13155, Box* journeys9_13162, Box* JOURNEYS_13156) { 
return ({ Value t10408 = add(j_13664, key7_13665); f694(owners_13179->v, t10408, Value(function(w732, "", 0, {j_13664, key7_13665, Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(REG_13155), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0)}, 2)), 900.0); });
}
// at19 48670
Value f815(Value q2_14094, Value T6_14081, Value side8_14080) { 
return (truthy(({ const Value t10936 = global(NM(122), SITE(6808)); ({ const Value t10937[] = {element(T6_14081, q2_14094)}; invoke(t10936, NM(773), SITE(6809), t10937, uint32_t(1)); }); })) ? ({ Value t10934 = element(T6_14081, q2_14094); element(t10934, (less(side8_14080, Value(0.0), 1) ? 1.0 : 0.0)); }) : ({ const Value t10935 = element(T6_14081, q2_14094); truthy(t10935) ? t10935 : Value(0.0); }));
}
// function 49382
Value w832(const Call& c) { (void)c;   const Value K2_14241 = c.fn->held_()[0]; const Value w_14244 = c.fn->held_()[1]; const Value q2_14246 = c.fn->held_()[2];  Value p_14247 = c[0]; 
return listed({get(p_14247, NM(522), SITE(6978)), Value(function(w833, "", 0, {K2_14241, p_14247, w_14244, q2_14246}, 2))});
}
// u 50081
double f852(Value x_14369, double a3_14370, double b_14371) { 
double t_14372 = Jmax(0.0, Jmin(1.0, ((num(x_14369) - a3_14370) / (b_14371 - a3_14370))));
return ((t_14372 * t_14372) * (3.0 - (2.0 * t_14372)));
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
// manners 51818
Value f911(Value land3_14933) { Globals& G = *now_; 
Value T6_14934 = get(land3_14933, NM(843), SITE(8181)); Value D11_14935 = ({ const Value t12628 = ({ Value t12627 = G.PLACES2_1723; element(t12627, get(T6_14934, NM(844), SITE(8182))); }); truthy(t12628) ? t12628 : get(G.PLACES2_1723, NM(816), SITE(8183)); }); Value out10_14936 = ({ Obj* t12629 = object(2); copyInto(t12629, D11_14935); copyInto(t12629, T6_14934); Value{t12629}; });
for (Walk t12630(listed({TX(760), TX(761), TX(762), TX(763), TX(764), TX(765)})); t12630.next();) { Value k_14937 = t12630.now();
if (truthy(({ const Value t12631 = element(D11_14935, k_14937); !truthy(t12631) ? t12631 : Value(!equal(element(T6_14934, k_14937), null)); }))) {
(void)({ const Value t12633 = ({ Obj* t12632 = object(2); copyInto(t12632, element(D11_14935, k_14937)); copyInto(t12632, element(T6_14934, k_14937)); Value{t12632}; }); put(out10_14936, k_14937, t12633); t12633; });
}
}
if (truthy(({ const Value t12634 = get(out10_14936, NM(845), SITE(8184)); !truthy(t12634) ? t12634 : get(out10_14936, NM(846), SITE(8185)); }))) {
{
Value C7_14938 = get(out10_14936, NM(846), SITE(8186)); Value mix40_14939 = Value(object());
for (Keys t12635(get(out10_14936, NM(845), SITE(8187))); t12635.next();) { Value k_14940 = t12635.now();
{
Value l_14941 = ({ const Value t12636 = element(get(out10_14936, NM(845), SITE(8188)), k_14940); ({ const Value t12637[] = {Value(function(w912, "", 1, {}, 2))}; invoke(t12636, NM(70), SITE(8189), t12637, uint32_t(1)); }); }); Value all6_14942 = ({ const Value t12638 = l_14941; ({ const Value t12639[] = {Value(function(w913, "", 2, {}, 2)), Value(0.0)}; invoke(t12638, NM(132), SITE(8190), t12639, uint32_t(2)); }); }); Value q2_14943 = (equal(k_14940, TX(594)) ? get(C7_14938, NM(674), SITE(8191)) : (equal(k_14940, TX(486)) ? Value((num(get(C7_14938, NM(87), SITE(8192))) * 0.5)) : get(C7_14938, NM(87), SITE(8193))));
(void)({ const Value t12642 = ({ Arr* t12640 = array(2); spread(t12640, l_14941); t12640->push(listed({TX(766), Value(({ double t12641 = (num(all6_14942) * num(q2_14943)); (t12641 / (1.0 - num(q2_14943))); })), Value((equal(k_14940, TX(594)) ? 0.82 : 0.93))})); Value{t12640}; }); put(mix40_14939, k_14940, t12642); t12642; });
}
}
(void)({ const Value t12643 = mix40_14939; set(out10_14936, NM(845), t12643, SITE(8194)); t12643; });
}
}
if (!truthy(get(land3_14933, NM(710), SITE(8195)))) {
{
(void)({ const Value t12645 = ({ const Value t12644 = get(T6_14934, NM(847), SITE(8196)); truthy(t12644) ? t12644 : null; }); set(out10_14936, NM(847), t12645, SITE(8197)); t12645; });
(void)({ const Value t12646 = null; set(out10_14936, NM(848), t12646, SITE(8198)); t12646; });
}
}
return out10_14936;
}
// tint4 63566
Value f1283(Value q2_17198, Value K2_17173) { Globals& G = *now_; 
return ({ const Value t19681 = K2_17173; ({ const Value t19682[] = {({ const Value t19683 = K2_17173; ({ const Value t19684[] = {({ const Value t19685 = K2_17173; ({ const Value t19686[] = {({ const Value t19687 = get(K2_17173, NM(207), SITE(12515)); ({ const Value t19688[] = {({ const Value t19689[] = {q2_17198}; call(G.hx3_2102, undefined, t19689, uint32_t(1)); })}; invoke(t19687, NM(193), SITE(12516), t19688, uint32_t(1)); }); }), get(get(K2_17173, NM(207), SITE(12517)), NM(104), SITE(12518)), Value((0.25 * num(get(get(K2_17173, NM(207), SITE(12519)), NM(65), SITE(12520)))))}; invoke(t19685, NM(480), SITE(12521), t19686, uint32_t(3)); }); }), ({ const Value t19690[] = {({ const Value t19691[] = {q2_17198}; call(G.hx3_2102, undefined, t19691, uint32_t(1)); })}; call(G.lampOn_2105, undefined, t19690, uint32_t(1)); }), Value((0.8 * num(get(get(K2_17173, NM(207), SITE(12522)), NM(65), SITE(12523)))))}; invoke(t19683, NM(480), SITE(12524), t19684, uint32_t(3)); }); })}; invoke(t19681, NM(479), SITE(12525), t19682, uint32_t(1)); }); });
}
Value w1283(const Call& c) { (void)c; const Value K2_17173 = c.fn->held_()[0]; return Value(f1283(c[0], K2_17173)); }
// function 63915
Value w1339(const Call& c) { (void)c;     Value y_17463 = c[0]; 
return listed({listed({Value((-19.2)), y_17463}), listed({Value((-18.65)), y_17463})});
}
// function 64859
Value w1460(const Call& c) { (void)c;     Value q2_17736 = c[0]; 
return Value(({ const bool t21987 = true; set(q2_17736, NM(1144), Value(t21987), SITE(13950)); t21987; }));
}
// function 64975
Value w1481(const Call& c) { (void)c;     Value S44_17780 = c[0]; 
return ({ Obj* t22218 = object(3); copyInto(t22218, ({ const Value t22219 = S44_17780; ({ const Value t22220[] = {TX(1169)}; invoke(t22219, NM(425), SITE(14117), t22220, uint32_t(1)); }); })); t22218->put(NM(297), Value(4.0)); t22218->put(NM(597), ({ const Value t22221 = S44_17780; ({ const Value t22222[] = {TX(1288), TX(1399), TX(1287)}; invoke(t22221, NM(1137), SITE(14118), t22222, uint32_t(3)); }); })); Value{t22218}; });
}
// function 65014
Value w1490(const Call& c) { (void)c;     Value S45_17798 = c[0]; 
return ({ Obj* t22348 = object(4); copyInto(t22348, ({ const Value t22349 = S45_17798; ({ const Value t22350[] = {({ const Value t22351 = S45_17798; ({ const Value t22352[] = {TX(1346), TX(1123), TX(1346)}; invoke(t22351, NM(1137), SITE(14203), t22352, uint32_t(3)); }); })}; invoke(t22349, NM(425), SITE(14204), t22350, uint32_t(1)); }); })); t22348->put(NM(588), TX(891)); t22348->put(NM(151), Value(1.0)); t22348->put(NM(258), TX(1287)); Value{t22348}; });
}
// function 65796
Value w1604(const Call& c) { (void)c;   const Value S44_18041 = c.fn->held_()[0]; const Value D11_18043 = c.fn->held_()[1];  Value a2_18059 = c[0]; Value i_18060 = c[1]; 
return ({ const Value t24244 = Value(function(w1605, "", 0, {S44_18041, i_18060, a2_18059, D11_18043}, 0)); call(t24244, undefined, nullptr, uint32_t(0)); });
}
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
// shadow 70832
Value f1932(Value K2_19061, Value x_19062, Value y_19063, double w_19064) { Globals& G = *now_; 
if ((less(get(get(K2_19061, NM(207), SITE(19275)), NM(501), SITE(19276)), Value(0.05), 1) && !truthy(get(K2_19061, NM(1092), SITE(19277))))) {
(void)({ Value t30006 = get(K2_19061, NM(186), SITE(19278)); Value t30007 = ({ const Value t30005[] = {Value(1.1), Value((w_19064 * 0.09))}; call(G.max9_2213, undefined, t30005, uint32_t(2)); }); Value t30008 = Value(function(w1933, "", 1, {K2_19061}, 2)); f853(t30006, x_19062, y_19063, w_19064, t30007, t30008, (0.28 * num(get(get(K2_19061, NM(207), SITE(19279)), NM(501), SITE(19280))))); });
}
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
// function 74845
Value w2010(const Call& c) { (void)c;   const Value X_20131 = c.fn->held_()[0]; const Value gap3_20098 = c.fn->held_()[1]; const double m3_20097 = num(c.fn->held_()[2]);  Value q2_20133 = c[0]; 
return Value(({ double t32363 = (num(X_20131) - num(get(q2_20133, NM(481), SITE(20899)))); (t32363 < ((num(gap3_20098) * m3_20097) * 0.55)); }));
}
// starSide 78775
Value f2063(Value p_20583, Value s2_20584) { Globals& G = *now_; if (missing(s2_20584)) s2_20584 = Value(object()); 
Value hot3_20585 = ({ const Value t33111 = get(s2_20584, NM(585), SITE(21376)); truthy(t33111) ? t33111 : Value(0.0); });
(void)({ const Value t33112 = p_20583; ({ const Value t33113[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1885), G.INK5_2494, Value(0.06)}; invoke(t33112, NM(61), SITE(21377), t33113, uint32_t(7)); }); });
(void)({ const Value t33114 = p_20583; ({ const Value t33115[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1842), G.INK5_2494, Value(0.02)}; invoke(t33114, NM(61), SITE(21378), t33115, uint32_t(7)); }); });
(void)({ const Value t33116 = p_20583; ({ const Value t33117[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1876), Value(0.075)}; invoke(t33116, NM(496), SITE(21379), t33117, uint32_t(3)); }); });
for (Walk t33118(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t33118.next();) { Value a2_20600 = t33118.now();
if ((less(a2_20600, Value(8.0), 0) || equal(a2_20600, Value(8.0)))) {
(void)f2064(((num(a2_20600) * num(G.TAU30_2493)) / 9.0), p_20583, hot3_20585, s2_20584);
}
}
for (Walk t33119(listed({Value(4.0), Value(3.0)})); t33119.next();) { Value a2_20601 = t33119.now();
(void)f2064(((num(a2_20601) * num(G.TAU30_2493)) / 9.0), p_20583, hot3_20585, s2_20584);
}
for (Walk t33120(listed({Value(2.0)})); t33120.next();) { Value a2_20602 = t33120.now();
(void)f2064(((num(a2_20602) * num(G.TAU30_2493)) / 9.0), p_20583, hot3_20585, s2_20584);
}
(void)({ const Value t33121 = p_20583; ({ const Value t33122[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t33123 = p_20583; ({ const Value t33124[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1869)}), listed({Value(0.6), TX(1863)}), listed({Value(1.0), TX(1832)})}; invoke(t33123, NM(127), SITE(21380), t33124, uint32_t(7)); }); })}; invoke(t33121, NM(124), SITE(21381), t33122, uint32_t(2)); }); });
(void)({ const Value t33125 = p_20583; ({ const Value t33126[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK5_2494, Value(0.006)}; invoke(t33125, NM(117), SITE(21382), t33126, uint32_t(3)); }); });
(void)({ const Value t33127 = p_20583; ({ const Value t33128[] = {Value(0.46), Value(0.0), Value(function(w2066, "", 1, {}, 2)), Value((-0.12))}; invoke(t33127, NM(638), SITE(21383), t33128, uint32_t(4)); }); });
if (!equal(get(s2_20584, NM(1399), SITE(21384)), Value(0.0))) {
{
(void)({ const Value t33129 = p_20583; ({ const Value t33130[] = {Value((-0.02)), Value((-0.54)), Value(function(w2067, "", 1, {hot3_20585}, 2))}; invoke(t33129, NM(638), SITE(21385), t33130, uint32_t(3)); }); });
if (less(hot3_20585, Value(0.5), 0)) {
(void)({ const Value t33131 = p_20583; ({ const Value t33132[] = {Value(0.1), Value((-0.4)), Value(function(w2068, "", 1, {}, 2)), Value((-0.75))}; invoke(t33131, NM(638), SITE(21386), t33132, uint32_t(4)); }); });
} else {
(void)({ const Value t33133 = p_20583; ({ const Value t33134[] = {Value(0.1), Value((-0.4)), Value(function(w2069, "", 1, {}, 2)), Value(0.0)}; invoke(t33133, NM(638), SITE(21387), t33134, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2063(const Call& c) { (void)c;  return Value(f2063(c[0], c[1])); }
// function 80234
Value w2163(const Call& c) { (void)c;   const Value z_21287 = c.fn->held_()[0]; const Value noise4_21255 = c.fn->held_()[1]; const Value sd_21259 = c.fn->held_()[2];  Value X_21288 = c[0]; 
return Value(({ double t34437 = (num(z_21287) - 0.2); (t34437 - (0.1 * num(({ const Value t34436[] = {sd_21259, Value((1754.0 + double(i32(num(z_21287)) | i32(0.0)))), Value((num(X_21288) / 5.0))}; call(noise4_21255, undefined, t34436, uint32_t(3)); })))); }));
}
// max13 80337
double f2177(Value k_21410, Value M7_21319, Value Q6_21318) { 
double n3_21411 = 0.0;
{ double i_21412 = 0.0;
for (; less(Value(i_21412), M7_21319, 2); (void)(i_21412 = (i_21412 + 8.0))) {
(void)(n3_21411 = ({ double t34619 = n3_21411; Jmax(t34619, num(element(element(Q6_21318, i_21412), k_21410))); }));
} }
return std::ceil((n3_21411 - 0.02));
}
// low9 83243
Value f2308(Value i_22699, Value k2_22700, Box* PX_22215, Box* X0_22315, double dX_22314, Value zc_22688, Value way4_22682, double m3_22689, Box* PY_22216, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Value world_22181, Value P15_22318, Value V5_22319, Box* yh_22212, Box* H0_22209) { 
return listed({({ Value t37946 = f2590(add(X0_22315->v, Value((num(i_22699) * dX_22314))), zc_22688, carX_22210, s2_22202, f3_22200, dz_22192); add(t37946, Value(({ double t37945 = ((num(way4_22682) * m3_22689) * num(k2_22700)); (t37945 * f2306(i_22699, way4_22682, X0_22315, dX_22314, world_22181, P15_22318, V5_22319)); }))); }), Value(f2591(Value(f2305(i_22699, P15_22318, V5_22319)), zc_22688, yh_22212, H0_22209, f3_22200, dz_22192))});
}
// at_z 83841
Value f2361(Value q2_23157, Value FRONT5_22329) { Globals& G = *now_; 
return ({ const Value t38836 = element(G.Z3_2648, q2_23157); !t38836.none() ? t38836 : ({ Value t38835 = listed({FRONT5_22329, Value((num(FRONT5_22329) * 0.6)), Value((num(FRONT5_22329) * 0.25))}); element(t38835, (num(q2_23157) - num(lengthOf(G.Z3_2648, SITE(24719))))); }); });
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
// function 84450
Value w2420(const Call& c) { (void)c;   const Value l_23520 = c.fn->held_()[0]; Box* i_23564 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_23573 = 9.0; double b2_23574 = (-9.0); double d2_23575 = 9.0; double e2_23576 = (-9.0);
for (Walk t39842(({ const Value t39843 = get(element(l_23520, i_23564->v), NM(51), SITE(25322)); truthy(t39843) ? t39843 : listed({element(l_23520, i_23564->v)}); })); t39842.next();) { Value p_23577 = t39842.now();
for (Walk t39844(p_23577); t39844.next();) { const Value t39845 = listOf(t39844.now()); Value x_23578 = element(t39845, 0.0); Value y_23579 = element(t39845, 1.0);
{
(void)(a3_23573 = Jmin(a3_23573, num(x_23578)));
(void)(b2_23574 = Jmax(b2_23574, num(x_23578)));
(void)(d2_23575 = Jmin(d2_23575, num(y_23579)));
(void)(e2_23576 = Jmax(e2_23576, num(y_23579)));
}
}
}
return listed({Value(a3_23573), Value(b2_23574), Value(d2_23575), Value(e2_23576)});
}
// function 86728
Value w2580(const Call& c) { Globals& G = *now_; (void)c;   Box* j_24731 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G23_24628 = num(c.fn->held_()[1]);  Value i_24738 = c[0]; 
return Value(({ double t43216 = std::fabs(({ double t43215 = (num(add(j_24731->v, Value(0.5))) * G23_24628); (t43215 - num(get(i_24738, NM(103), SITE(27316)))); })); less(Value(t43216), add(get(G.STOP_1423, NM(123), SITE(27317)), Value(G23_24628)), 0); }));
}
// part3 82281
Value f2595(Value q2_24821, Box* RG_22193, Box* ra_22232, Box* rt_22234, Box* rb_22233) { 
return ({ double t43267 = (truthy(element(element(RG_22193->v, ra_22232->v), q2_24821)) ? (1.0 - num(rt_22234->v)) : 0.0); add(Value(t43267), (truthy(element(element(RG_22193->v, rb_22233->v), q2_24821)) ? rt_22234->v : Value(0.0))); });
}
// function 82344
Value w2626(const Call& c) { (void)c;   const Value st6_22182 = c.fn->held_()[0]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box11_22180 = c.fn->held_()[9]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_22181 = c.fn->held_()[11]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_24879 = c.fn->held_()[79]; const Value mk_24880 = c.fn->held_()[80];  Value K2_24883 = c[0]; 
return f2625(({ const Value t43352 = K2_24883; truthy(t43352) ? t43352 : f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); }), paint4_24879, mk_24880);
}
// full 88722
Value f2769(double X_25638, Value items_25610) { 
return ({ const Value t44581 = items_25610; ({ const Value t44582[] = {Value(function(w2770, "", 1, {Value(X_25638)}, 2))}; invoke(t44581, NM(73), SITE(28286), t44582, uint32_t(1)); }); });
}
// function 93379
Value w2937(const Call& c) { (void)c;   const Value K2_26668 = c.fn->held_()[0]; const Value D11_26689 = c.fn->held_()[1]; const Value z_26670 = c.fn->held_()[2];  Value q2_26775 = c[0]; 
return ({ const Value t46987 = K2_26668; ({ const Value t46988[] = {add(element(q2_26775, 0.0), D11_26689), z_26670}; invoke(t46987, NM(524), SITE(29681), t46988, uint32_t(2)); }); });
}
// function 99707
Value w3024(const Call& c) { (void)c;     Value __27363 = c[0]; Value e_27364 = c[1]; 
return listed({listed({Value((0.2 + (num(e_27364) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_27364) * 0.35))), Value(2.6)})});
}
// y 99982
Value f3053(Value X_27608, Value z_27609, Value PY_27595, Value world_27596) { 
return ({ const Value t48807[] = {({ const Value t48808 = world_27596; ({ const Value t48809[] = {X_27608}; invoke(t48808, NM(42), SITE(30833), t48809, uint32_t(1)); }); }), z_27609}; call(PY_27595, undefined, t48807, uint32_t(2)); });
}
// r4 101736
Value f3137(double n3_28264, Value sd_28216, Value q2_28258, Box* e_28259) { Globals& G = *now_; 
return ({ const Value t50120[] = {sd_28216, Value((1944.0 + n3_28264)), element(q2_28258, 3.0), e_28259->v}; call(G.hash_268, undefined, t50120, uint32_t(4)); });
}
// function 101833
Value w3147(const Call& c) { (void)c;   const Value c2_28320 = c.fn->held_()[0];  Value p_28352 = c[0]; Value i_28353 = c[1]; 
return ({ const Value t50273 = c2_28320; const Value t50274 = element(t50273, (truthy(i_28353) ? TX(257) : TX(258))); ({ const Value t50275[] = {element(p_28352, 0.0), Value((num(element(p_28352, 1.0)) - 0.5))}; call(t50274, t50273, t50275, uint32_t(2)); }); });
}
// function 105867
Value w3266(const Call& c) { (void)c;   const double X_29476 = num(c.fn->held_()[0]); const double G23_29454 = num(c.fn->held_()[1]); const Value rooms2_29457 = c.fn->held_()[2];  Value q2_29482 = c[0]; 
return Value(((equal(get(q2_29482, NM(83), SITE(33007)), TX(587)) && less(get(q2_29482, NM(522), SITE(33008)), Value(90.0), 0)) && ({ double t52731 = std::fabs(((X_29476 + (G23_29454 / 2.0)) - num(get(q2_29482, NM(103), SITE(33009))))); less(Value(t52731), add(({ const Value t52730 = element(rooms2_29457, get(q2_29482, NM(603), SITE(33010))); truthy(t52730) ? t52730 : Value(11.0); }), Value((G23_29454 / 2.0))), 0); })));
}
// function 115490
Value w3402(const Call& c) { (void)c;     Value a2_30757 = c[0]; Value b_30758 = c[1]; 
return Value(({ Value t55779 = get(b_30758, NM(103), SITE(34766)); (num(t55779) - num(get(a2_30757, NM(103), SITE(34767)))); }));
}
// function 118720
Value w3612(const Call& c) { (void)c;     Value B14_32119 = c[0]; 
(void)({ const Value t58874 = B14_32119; ({ const Value t58875[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t58874, NM(488), SITE(36717), t58875, uint32_t(5)); }); });
(void)({ const Value t58876 = B14_32119; ({ const Value t58877[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t58876, NM(488), SITE(36718), t58877, uint32_t(6)); }); });
return undefined;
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
// r4 121033
Value f3729(double n3_33061, Value world_33045, Box* e_33051, Box* i_33057) { Globals& G = *now_; 
return ({ const Value t60836[] = {get(world_33045, NM(516), SITE(37904)), add(add(Value(3400.0), e_33051->v), Value((n3_33061 * 9.0))), i_33057->v}; call(G.hash_268, undefined, t60836, uint32_t(3)); });
}
// function 123247
Value w3829(const Call& c) { (void)c;   const Value c2_33757 = c.fn->held_()[0];   
return ({ const Value t62339 = c2_33757; invoke(t62339, NM(204), SITE(38855), nullptr, uint32_t(0)); });
}
// r4 123497
Value f3848(double n3_34000, Value s2_33978) { Globals& G = *now_; 
return ({ const Value t62923[] = {s2_33978, Value(n3_34000), Value(31.0)}; call(G.hash_268, undefined, t62923, uint32_t(3)); });
}
// put7 123535
Value f3852(Value K3_34025, Value P16_34026, double x_34015, double g_33987, Box* e_34020, double hh_34017, double SW_33996, Value s2_33978, bool white2_34021, Value q2_34022, Value on14_33992, bool tired2_34023) { Globals& G = *now_; 
return ({ const Value t62924[] = {K3_34025, P16_34026, Value(x_34015), Value(((g_33987 + 0.3) + (num(e_34020->v) * hh_34017))), Value(SW_33996), Value((hh_34017 - 0.14)), ({ const Value t62925[] = {get(G.WORD_3925, NM(226), SITE(39096)), ({ const Value t62926[] = {s2_33978, e_34020->v, Value(63.0)}; call(G.hash_268, undefined, t62926, uint32_t(3)); })}; call(G.pickOf3_3983, undefined, t62925, uint32_t(2)); }), (white2_34021 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_34022), made(SHAPE(621), {Value(true), Value((num(on14_33992) * (tired2_34023 ? (0.4 + (0.6 * (less(({ const Value t62927[] = {Value(std::floor((num(get(K3_34025, NM(507), SITE(39097))) * 6.0))), s2_33978}; call(G.hash_268, undefined, t62927, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_34021 ? q2_34022 : null), Value((white2_34021 ? 0.0 : (truthy(double(i32(num(e_34020->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate5_3934, undefined, t62924, uint32_t(9)); });
}
Value w3852(const Call& c) { (void)c; const double x_34015 = num(c.fn->held_()[0]); const double g_33987 = num(c.fn->held_()[1]); Box* e_34020 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_34017 = num(c.fn->held_()[3]); const double SW_33996 = num(c.fn->held_()[4]); const Value s2_33978 = c.fn->held_()[5]; const bool white2_34021 = truthy(c.fn->held_()[6]); const Value q2_34022 = c.fn->held_()[7]; const Value on14_33992 = c.fn->held_()[8]; const bool tired2_34023 = truthy(c.fn->held_()[9]); return Value(f3852(c[0], c[1], x_34015, g_33987, e_34020, hh_34017, SW_33996, s2_33978, white2_34021, q2_34022, on14_33992, tired2_34023)); }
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
// function 124175
Value w3926(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34501 = c.fn->held_()[0];  Value X_34505 = c[0]; 
return ({ Value t64149; t64149 = ({ const Value t64151 = ({ const Value t64150[] = {K2_34501, X_34505}; call(G.lookAt2_3985, undefined, t64150, uint32_t(2)); }); if (t64151.none()) goto L64148; get(t64151, NM(256), SITE(39679)); }); L64148: t64149; });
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
// pick7 129625
Value f4082(Value l_35768, Value u_35769) { 
return element(l_35768, double(i32((num(u_35769) * num(lengthOf(l_35768, SITE(41268))))) | i32(0.0)));
}
// V5 129988
Value f4131(Value x_36198, Value y_36199, Value sc_36123, Value side8_36126) { 
return ({ const Value t68020 = get(sc_36123, NM(104), SITE(41757)); ({ const Value t68021[] = {x_36198, y_36199, side8_36126}; invoke(t68020, NM(531), SITE(41758), t68021, uint32_t(3)); }); });
}
// put4 130078
Value f4142(Value L5_36238, Value l_36239, double kind3_36240, Value col_36241, Value W9_36242, Value second4_36243, Value share9_36244) { Globals& G = *now_; 
for (Walk t68037(G.T3_4238); t68037.next();) { Value t_36245 = t68037.now();
for (Walk t68038(t_36245); t68038.next();) { Value i_36246 = t68038.now();
{
Value e_36247 = element(l_36239, i_36246); Value w_36248 = ({ const Value t68039[] = {e_36247}; call(W9_36242, undefined, t68039, uint32_t(1)); });
(void)({ const Value t68040 = L5_36238; ({ const Value t68041[] = {get(e_36247, NM(124), SITE(41772)), ({ const Value t68042[] = {e_36247}; call(col_36241, undefined, t68042, uint32_t(1)); }), Value(kind3_36240), element(w_36248, 0.0), element(w_36248, 1.0), (truthy(second4_36243) ? ({ const Value t68043[] = {e_36247}; call(second4_36243, undefined, t68043, uint32_t(1)); }) : null), (truthy(second4_36243) ? ({ const Value t68044[] = {e_36247, i_36246}; call(share9_36244, undefined, t68044, uint32_t(2)); }) : Value(0.0))}; invoke(t68040, NM(691), SITE(41773), t68041, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 130541
Value w4240(const Call& c) { (void)c;   const double X_36798 = num(c.fn->held_()[0]);  Value q2_36817 = c[0]; 
return Value((less(Value(X_36798), get(q2_36817, NM(103), SITE(42562)), 1) && less(Value(X_36798), get(q2_36817, NM(101), SITE(42563)), 0)));
}
// function 132436
Value w4411(const Call& c) { (void)c;     Value u_38175 = c[0]; 
return u_38175;
}
// function 134884
Value w4462(const Call& c) { (void)c;   const Value out10_38548 = c.fn->held_()[0];  Value i_38599 = c[0]; Value X_38600 = c[1]; Value h4_38601 = c[2]; 
(void)({ const Value t71924 = out10_38548; ({ const Value t71925[] = {made(SHAPE(683), {listed({listed({X_38600, Value((-2.7))}), listed({add(X_38600, Value(0.6)), Value((-2.7))}), listed({add(X_38600, Value(0.6)), Value((-2.35))}), listed({X_38600, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t71924, NM(2), SITE(44236), t71925, uint32_t(1)); }); });
return undefined;
}
// z 138066
Value f4662(Value q2_39964, Value b_39955) { 
return listed({element(q2_39964, 0.0), element(q2_39964, 1.0), ({ const Value t74295[] = {element(q2_39964, 1.0)}; call(b_39955, undefined, t74295, uint32_t(1)); })});
}
Value w4662(const Call& c) { (void)c; const Value b_39955 = c.fn->held_()[0]; return Value(f4662(c[0], b_39955)); }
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
// from4 138250
Value f4702(Value q2_40166, double y_40167, Value o_40168) { Globals& G = *now_; 
return (truthy(get(q2_40166, NM(302), SITE(46187))) ? get(get(q2_40166, NM(302), SITE(46175)), NM(129), SITE(46176)) : Value(({ double t74563 = ({ Value t74562 = (equal(get(get(q2_40166, NM(103), SITE(46179)), NM(83), SITE(46180)), TX(1085)) ? Value(1000000000.0) : get(get(q2_40166, NM(103), SITE(46177)), NM(129), SITE(46178))); Jmin(num(t74562), num(({ const Value t74560[] = {get(q2_40166, NM(103), SITE(46181)), ({ const Value t74561[] = {Value(y_40167), element(get(q2_40166, NM(7), SITE(46182)), 1.0), element(get(q2_40166, NM(7), SITE(46183)), 3.0)}; call(G.clamp4_264, undefined, t74561, uint32_t(3)); })}; call(G.lean2_4524, undefined, t74560, uint32_t(2)); }))); }); (t74563 - (truthy(get(o_40168, NM(103), SITE(46186))) ? 0.0 : (truthy(get(get(q2_40166, NM(103), SITE(46184)), NM(491), SITE(46185))) ? 1.5 : 0.2))); })));
}
// function 138261
Value w4707(const Call& c) { (void)c;     Value e_40181 = c[0]; 
return element(e_40181, 1.0);
}
// F6 140720
double f4940(Value p_41753) { Globals& G = *now_; 
return ({ double t77341 = (-num(get(p_41753, NM(768), SITE(48117)))); (t77341 - G.ARCH_4670); });
}
Value w4940(const Call& c) { (void)c;  return Value(f4940(c[0])); }
// mast4 140757
bool f4943(double X_41780, double i0_41739, double G23_41734, double i1_41740) { 
return ((X_41780 > (i0_41739 * G23_41734)) && (X_41780 < (i1_41740 * G23_41734)));
}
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
// function 144808
Value w5130(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_42816 = c.fn->held_()[0]; const Value len3_42562 = c.fn->held_()[1]; const Value E2_42547 = c.fn->held_()[2]; const double M7_42814 = num(c.fn->held_()[3]); const Value W9_42804 = c.fn->held_()[4]; const Value TOP17_42815 = c.fn->held_()[5]; const Value tub_42811 = c.fn->held_()[6]; const Value O2_42803 = c.fn->held_()[7]; Box* topH_42599 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value base11_42807 = c.fn->held_()[9]; Box* hem_42813 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value roof6_42808 = c.fn->held_()[11]; const Value bay4_42809 = c.fn->held_()[12];  Value u_42872 = c[0]; 
Value z_42873 = add(back0_42816, Value((num(u_42872) * (num(len3_42562) - num(back0_42816))))); const Value t79422 = listOf(f5129(z_42873, O2_42803, len3_42562, topH_42599, base11_42807, E2_42547, hem_42813, roof6_42808, bay4_42809)); Value t_42874 = element(t79422, 0.0); Value b_42875 = element(t79422, 1.0); Value pl_42876 = ({ const Value t79423[] = {get(E2_42547, NM(142), SITE(49328)), Value((num(z_42873) / num(len3_42562)))}; call(G.line6_4765, undefined, t79423, uint32_t(2)); }); double d_42877 = Jmin(3.2, ((num(t_42874) - num(b_42875)) * 0.25)); Value l_42878 = Value(array());
{ double k_42880 = 0.0;
for (; (k_42880 <= M7_42814); (k_42880 = (k_42880 + 1.0))) {
{
Value y_42881 = (truthy(get(E2_42547, NM(1969), SITE(49330))) ? Value(({ double t79428 = ({ Value t79426 = add(b_42875, Value((k_42880 * 0.1))); Jmax(num(t79426), num(({ Value t79425 = get(E2_42547, NM(1969), SITE(49329)); element(t79425, k_42880); }))); }); Jmin(t79428, ({ double t79427 = (num(t_42874) - d_42877); (t79427 - ((M7_42814 - k_42880) * 0.1)); })); })) : add(b_42875, Value((({ double t79429 = ((num(t_42874) - d_42877) - num(b_42875)); (t79429 * k_42880); }) / M7_42814))));
(void)({ const Value t79430 = l_42878; ({ const Value t79431[] = {listed({f5128((num(f5121(y_42881, E2_42547)) * num(pl_42876)), y_42881, z_42873, E2_42547), y_42881, z_42873})}; invoke(t79430, NM(2), SITE(49331), t79431, uint32_t(1)); }); });
}
} }
Value we_42879 = element(element(l_42878, M7_42814), 0.0);
for (Walk t79432(TOP17_42815); t79432.next();) { Value q2_42882 = t79432.now();
(void)({ const Value t79433 = l_42878; ({ const Value t79434[] = {listed({Value((num(we_42879) * num(q2_42882))), (truthy(({ const Value t79437 = ({ const Value t79436 = ({ const Value t79435 = tub_42811; !truthy(t79435) ? t79435 : Value(less(q2_42882, get(tub_42811, NM(4), SITE(49333)), 0)); }); !truthy(t79436) ? t79436 : Value(less(z_42873, element(get(tub_42811, NM(522), SITE(49334)), 0.0), 1)); }); !truthy(t79437) ? t79437 : Value(less(z_42873, element(get(tub_42811, NM(522), SITE(49335)), 1.0), 0)); })) ? get(tub_42811, NM(8), SITE(49332)) : Value((num(t_42874) - (d_42877 * Jpow(num(q2_42882), 5.0))))), z_42873})}; invoke(t79433, NM(2), SITE(49336), t79434, uint32_t(1)); }); });
}
return l_42878;
}
// function 144944
Value w5171(const Call& c) { (void)c;   const Value back0_42816 = c.fn->held_()[0]; const Value len3_42562 = c.fn->held_()[1];  Value u_43019 = c[0]; 
return add(back0_42816, Value((num(u_43019) * (num(len3_42562) - num(back0_42816)))));
}
// function 145003
Value w5188(const Call& c) { (void)c;   const Value q2_43076 = c.fn->held_()[0]; const Value ring7_42818 = c.fn->held_()[1];  const Value t79720 = listOf(c[0]); Value a2_43083 = element(t79720, 0.0); Value b_43084 = element(t79720, 1.0); 
return ({ const Value t79721[] = {element(element(ring7_42818, a2_43083), b_43084)}; call(q2_43076, undefined, t79721, uint32_t(1)); });
}
// function 145114
Value w5211(const Call& c) { (void)c;     Value q2_43276 = c[0]; 
return Value((({ Value t79811 = element(q2_43276, 0.0); (num(t79811) - (num(element(q2_43276, 2.0)) / 2.0)); }) - 1.0));
}
// function 145202
Value w5221(const Call& c) { (void)c;     Value v_43379 = c[0]; 
return Value((num(v_43379) * 0.001));
}
// stride2 151723
Value f5360(Value p_44344, Value amp_44345, Value run9_44346, Value o_44347) { Globals& G = *now_; 
double L5_44348 = ((truthy(run9_44346) ? G.RUNLONG_5060 : G.LONG8_5059) * num(amp_44345));
(void)({ const Value t81432 = (truthy(run9_44346) ? Value((0.855 - (0.03 * std::cos(({ double t81429 = ((num(p_44344) - 0.14) * 2.0); (t81429 * G.TAU63_5032); }))))) : ({ const Value t81430[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t81431 = ((num(p_44344) - 0.3) * 2.0); (t81431 * G.TAU63_5032); }))))), Value(Jmin(1.0, num(amp_44345)))}; call(G.mix12_5038, undefined, t81430, uint32_t(3)); })); put(o_44347, Value(0.0), t81432); t81432; });
{ double s2_44349 = 0.0;
for (; (s2_44349 < 2.0); (s2_44349 = (s2_44349 + 1.0))) {
{
Value c2_44350 = add(p_44344, Value((s2_44349 * 0.5))); double b_44351 = (3.0 + (s2_44349 * 3.0));
(void)f5358(c2_44350, Value(L5_44348), amp_44345, run9_44346);
(void)({ const Value t81434 = element(G._f_5071, 0.0); put(o_44347, Value(b_44351), t81434); t81434; });
(void)({ const Value t81435 = element(G._f_5071, 1.0); put(o_44347, Value((b_44351 + 1.0)), t81435); t81435; });
(void)({ const Value t81436 = element(G._f_5071, 2.0); put(o_44347, Value((b_44351 + 2.0)), t81436); t81436; });
double w_44352 = std::cos(({ Value t81437 = add(c2_44350, Value(0.53)); (num(t81437) * G.TAU63_5032); })); double ua_44353 = ({ double t81438 = (truthy(run9_44346) ? (5.0 + (34.0 * w_44352)) : ((-4.0) + ((17.0 * w_44352) * num(amp_44345)))); (t81438 * G.D6_5033); }); double el2_44354 = ({ double t81439 = (truthy(run9_44346) ? (88.0 + (14.0 * w_44352)) : (20.0 + ((11.0 * w_44352) * num(amp_44345)))); (t81439 * G.D6_5033); }); double h4_44355 = (9.0 + (s2_44349 * 2.0));
(void)({ const double t81441 = ({ double t81440 = (G.UA_5053 * std::sin(ua_44353)); (t81440 + (G.FA_5054 * std::sin((ua_44353 + el2_44354)))); }); put(o_44347, Value(h4_44355), Value(t81441)); t81441; });
(void)({ const double t81443 = ({ double t81442 = ((-G.UA_5053) * std::cos(ua_44353)); (t81442 - (G.FA_5054 * std::cos((ua_44353 + el2_44354)))); }); put(o_44347, Value((h4_44355 + 1.0)), Value(t81443)); t81443; });
}
} }
(void)({ const double t81445 = ({ double t81444 = (truthy(run9_44346) ? 12.0 : 2.5); (t81444 * G.D6_5033); }); put(o_44347, Value(1.0), Value(t81445)); t81445; });
(void)({ const double t81446 = 0.0; put(o_44347, Value(2.0), Value(t81446)); t81446; });
return undefined;
}
Value w5360(const Call& c) { (void)c;  return Value(f5360(c[0], c[1], c[2], c[3])); }
// function 172152
Value w5595(const Call& c) { (void)c;     Value n3_45886 = c[0]; Value x2_45887 = c[1]; 
return add(n3_45886, get(x2_45887, NM(2188), SITE(53177)));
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
// function 173561
Value w5758(const Call& c) { (void)c;   const Value D11_46220 = c.fn->held_()[0]; const Value the2_46238 = c.fn->held_()[1];  Value x_46393 = c[0]; 
return ({ const Value t85736 = D11_46220; ({ const Value t85737[] = {glue({TX(3333), ({ const Value t85738[] = {get(x_46393, NM(532), SITE(54307))}; call(the2_46238, undefined, t85738, uint32_t(1)); })}), listed({TX(3298), get(x_46393, NM(80), SITE(54308))})}; invoke(t85736, NM(1136), SITE(54309), t85737, uint32_t(2)); }); });
}
// needs 173988
Value f5780(Value s2_46478, Value car3_46479, Value et_46480, Value trap_46481, Value mine7_46482) { Globals& G = *now_; if (missing(mine7_46482)) mine7_46482 = Value(true); 
Value c2_46483 = ({ Value t86052 = G.CARS6_5767; element(t86052, get(car3_46479, NM(532), SITE(54586))); }); bool bike3_46484 = equal(get(c2_46483, NM(83), SITE(54587)), TX(776)); Value y_46485 = get(c2_46483, NM(652), SITE(54588)); Value out10_46486 = Value(array());
if (bike3_46484) {
(void)f5781(TX(3359), s2_46478, out10_46486);
}
if (less(et_46480, Value(14.0), 0)) {
(void)f5781(TX(2775), s2_46478, out10_46486);
}
if ((less(et_46480, Value(10.0), 0) || less(trap_46481, Value(217.3), 1))) {
(void)f5781(TX(3360), s2_46478, out10_46486);
}
if (((bike3_46484 || equal(get(c2_46483, NM(83), SITE(54589)), TX(1617))) || equal(get(c2_46483, NM(83), SITE(54590)), TX(770)))) {
return out10_46486;
}
bool spared_46489 = (((less(y_46485, Value(2014.0), 3) && less(et_46480, Value(9.0), 3)) && less(trap_46481, Value(240.0), 2)) || ((less(y_46485, Value(2008.0), 3) && less(et_46480, Value(10.0), 3)) && less(trap_46481, Value(217.3), 2)));
if ((equal(get(get(car3_46479, NM(1845), SITE(54591)), NM(83), SITE(54592)), TX(3361)) && less(et_46480, Value(14.0), 0))) {
(void)f5782(TX(3362), mine7_46482, car3_46479, out10_46486);
}
if (!spared_46489) {
{
if (less(et_46480, Value(12.0), 0)) {
(void)f5782(TX(3363), mine7_46482, car3_46479, out10_46486);
}
if ((less(et_46480, Value(10.0), 0) || less(trap_46481, Value(217.3), 1))) {
(void)f5782(TX(3364), mine7_46482, car3_46479, out10_46486);
} else {
if ((less(et_46480, Value(11.5), 0) && !truthy(get(get(car3_46479, NM(2074), SITE(54593)), NM(2303), SITE(54594))))) {
(void)f5782(TX(3365), mine7_46482, car3_46479, out10_46486);
}
}
}
}
if (less(trap_46481, Value(240.0), 1)) {
(void)f5782(TX(3366), mine7_46482, car3_46479, out10_46486);
}
return out10_46486;
}
Value w5780(const Call& c) { (void)c;  return Value(f5780(c[0], c[1], c[2], c[3], c[4])); }
// R6 174009
Value f5785(bool win3_46504, Value why_46505, double margin_46506) { Globals& G = *now_; if (missing(margin_46506)) margin_46506 = 0.0; 
return made(SHAPE(917), {Value(win3_46504), why_46505, Value((truthy(margin_46506) ? Jmax(0.001, num(({ const Value t86077[] = {Value(std::fabs(margin_46506))}; call(G.r3_5754, undefined, t86077, uint32_t(1)); }))) : 0.0))});
}
// function 174359
Value w5832(const Call& c) { (void)c;   const Value here3_46655 = c.fn->held_()[0]; const Value had_46654 = c.fn->held_()[1];  Value t_46663 = c[0]; 
return Value((!truthy(({ const Value t86623 = here3_46655; ({ const Value t86624[] = {t_46663}; invoke(t86623, NM(443), SITE(55063), t86624, uint32_t(1)); }); })) && !truthy(({ const Value t86627 = ({ const Value t86625 = had_46654; ({ const Value t86626[] = {Value((-5.0))}; invoke(t86625, NM(74), SITE(55064), t86626, uint32_t(1)); }); }); ({ const Value t86628[] = {t_46663}; invoke(t86627, NM(443), SITE(55065), t86628, uint32_t(1)); }); }))));
}
// situation 174549
Value f5856(Value s2_46739) { Globals& G = *now_; 
Value seen4_46740 = ({ const Value t86869 = get(s2_46739, NM(2158), SITE(55289)); Value t86868 = get(t86869, NM(363), SITE(55287)); if (!truthy(t86868)) { t86868 = Value(array()); set(t86869, NM(363), t86868, SITE(55288)); } t86868; }); Value free__46741 = ({ const Value t86872 = ({ const Value t86870 = global(NM(50), SITE(55290)); ({ const Value t86871[] = {G.SITS4_5936}; invoke(t86870, NM(112), SITE(55291), t86871, uint32_t(1)); }); }); ({ const Value t86873[] = {Value(function(w5857, "", 1, {seen4_46740, s2_46739}, 2))}; invoke(t86872, NM(70), SITE(55292), t86873, uint32_t(1)); }); });
if (less(lengthOf(seen4_46740, SITE(55293)), Value(13.0), 1)) {
(void)({ const Value t86874 = seen4_46740; ({ const Value t86875[] = {Value(0.0), Value(8.0)}; invoke(t86874, NM(540), SITE(55294), t86875, uint32_t(2)); }); });
}
Value k_46742 = ({ const Value t86876[] = {s2_46739, free__46741}; call(G.pick4_5761, undefined, t86876, uint32_t(2)); });
if (!truthy(k_46742)) {
return null;
}
(void)({ const Value t86877 = seen4_46740; ({ const Value t86878[] = {k_46742}; invoke(t86877, NM(2), SITE(55295), t86878, uint32_t(1)); }); });
Value q2_46743 = element(G.SITS4_5936, k_46742); Value id_46744 = ({ const Value t86884 = get(q2_46743, NM(80), SITE(55296)); truthy(t86884) ? t86884 : (truthy(get(q2_46743, NM(425), SITE(55300))) ? ({ const Value t86879[] = {s2_46739, ({ const Value t86882 = ({ const Value t86880 = global(NM(50), SITE(55297)); ({ const Value t86881[] = {G.RIVALS_5820}; invoke(t86880, NM(112), SITE(55298), t86881, uint32_t(1)); }); }); ({ const Value t86883[] = {Value(function(w5858, "", 1, {s2_46739}, 2))}; invoke(t86882, NM(70), SITE(55299), t86883, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86879, uint32_t(2)); }) : null); }); Value r4_46745 = ({ const Value t86885 = element(G.RIVALS_5820, id_46744); truthy(t86885) ? t86885 : s2_46739; });
return made(SHAPE(941), {k_46742, id_46744, ({ const Value t86886 = q2_46743; ({ const Value t86887[] = {r4_46745}; invoke(t86886, NM(107), SITE(55301), t86887, uint32_t(1)); }); }), ({ const Value t86888 = q2_46743; ({ const Value t86889[] = {r4_46745}; invoke(t86888, NM(39), SITE(55302), t86889, uint32_t(1)); }); }), get(q2_46743, NM(60), SITE(55303)), (equal(Value(kindOf(get(q2_46743, NM(129), SITE(55306)))), TX(505)) ? ({ const Value t86890 = q2_46743; ({ const Value t86891[] = {r4_46745}; invoke(t86890, NM(129), SITE(55304), t86891, uint32_t(1)); }); }) : get(q2_46743, NM(129), SITE(55305)))});
}
// callBefore 175796
Value f5911(Value s2_46927) { Globals& G = *now_; 
Value e_46928 = get(s2_46927, NM(2255), SITE(55993));
if ((!truthy(e_46928) || !equal(get(e_46928, NM(1913), SITE(55994)), TX(969)))) {
return null;
}
Value race2_46929 = ({ const bool t87587 = equal(get(e_46928, NM(1230), SITE(55995)), TX(3356)); !t87587 ? Value(t87587) : get(e_46928, NM(2347), SITE(55996)); });
if (!truthy(get(get(s2_46927, NM(2104), SITE(55997)), NM(293), SITE(55998)))) {
return TX(3646);
}
if (!truthy(race2_46929)) {
return null;
}
if ((less(get(e_46928, NM(1177), SITE(55999)), Value(1.0), 1) && ({ Value t87588 = get(e_46928, NM(15), SITE(56000)); equal(t87588, get(e_46928, NM(1177), SITE(56001))); }))) {
return TX(3647);
}
Value m3_46930 = ({ Value t87589 = get(s2_46927, NM(2181), SITE(56002)); element(t87589, get(e_46928, NM(2347), SITE(56003))); });
if (truthy(({ const bool t87592 = equal(get(e_46928, NM(83), SITE(56004)), TX(3555)); t87592 ? Value(t87592) : ({ const Value t87591 = m3_46930; !truthy(t87591) ? t87591 : Value(less(({ Value t87590 = get(m3_46930, NM(4), SITE(56005)); add(t87590, get(m3_46930, NM(117), SITE(56006))); }), Value(1.0), 1)); }); }))) {
return TX(3648);
}
if (((equal(get(e_46928, NM(83), SITE(56007)), TX(985)) && equal(get(e_46928, NM(15), SITE(56008)), Value(1.0))) && !truthy(get(e_46928, NM(2362), SITE(56009))))) {
{
Value l_46931 = ({ const Value t87593 = global(NM(50), SITE(56010)); ({ const Value t87594[] = {G.CLASSES_5803}; invoke(t87593, NM(112), SITE(56011), t87594, uint32_t(1)); }); }); Value k_46932 = ({ const Value t87595 = l_46931; ({ const Value t87596[] = {get(e_46928, NM(2310), SITE(56012))}; invoke(t87595, NM(229), SITE(56013), t87596, uint32_t(1)); }); }); Value was_46933 = ({ const Value t87597 = l_46931; ({ const Value t87598[] = {({ const Value t87599 = get(get(s2_46927, NM(2158), SITE(56014)), NM(2363), SITE(56015)); !t87599.none() ? t87599 : get(e_46928, NM(2310), SITE(56016)); })}; invoke(t87597, NM(229), SITE(56017), t87598, uint32_t(1)); }); });
if (less(k_46932, ({ const Value t87600 = get(get(s2_46927, NM(2158), SITE(56018)), NM(2364), SITE(56019)); !t87600.none() ? t87600 : k_46932; }), 1)) {
return TX(1078);
}
if (less(k_46932, was_46933, 0)) {
return TX(3649);
}
}
}
return null;
}
// verdict2 176102
Value f5926(Value s2_47020, Value e_47021, Value me_47022, Value o_47023) { Globals& G = *now_; 
Value n3_47024 = (truthy(get(e_47021, NM(2035), SITE(56518))) ? add(TX(3641), ({ const Value t88039[] = {get(e_47021, NM(2035), SITE(56516))}; call(G.carName_5773, undefined, t88039, uint32_t(1)); })) : ({ const Value t88040[] = {s2_47020, get(e_47021, NM(2347), SITE(56517))}; call(G.nameOf2_5876, undefined, t88040, uint32_t(2)); })); Value g_47025 = ({ const Value t88041[] = {get(o_47023, NM(2308), SITE(56519)), Value(3.0)}; call(G.sec5_5758, undefined, t88041, uint32_t(2)); });

return ({ Value t88053 = made(SHAPE(972), {(truthy(get(o_47023, NM(154), SITE(56520))) ? glue({({ const Value t88042[] = {n3_47024}; call(G.cap3_5830, undefined, t88042, uint32_t(1)); }), TX(3718), g_47025, TX(3719)}) : glue({TX(3720), g_47025, TX(3721)})), (truthy(get(o_47023, NM(154), SITE(56521))) ? glue({TX(3722), ({ const Value t88043[] = {n3_47024}; call(G.cap3_5830, undefined, t88043, uint32_t(1)); }), TX(3723)}) : TX(3724)), (truthy(get(o_47023, NM(154), SITE(56525))) ? glue({(truthy(({ const bool t88049 = equal(get(e_47021, NM(83), SITE(56523)), TX(3555)); !t88049 ? Value(t88049) : ({ const Value t88048[] = {get(e_47021, NM(2347), SITE(56524))}; call(G.isRival_5874, undefined, t88048, uint32_t(1)); }); })) ? ({ const Value t88044[] = {({ const Value t88045[] = {({ Value t88046 = G.RIVALS_5820; element(t88046, get(e_47021, NM(2347), SITE(56522))); })}; call(G.he_5828, undefined, t88045, uint32_t(1)); })}; call(G.cap3_5830, undefined, t88044, uint32_t(1)); }) : ({ const Value t88047[] = {n3_47024}; call(G.cap3_5830, undefined, t88047, uint32_t(1)); })), TX(3725)}) : TX(3726)), (truthy(get(o_47023, NM(154), SITE(56532))) ? glue({({ const Value t88050[] = {n3_47024}; call(G.cap3_5830, undefined, t88050, uint32_t(1)); }), TX(3727), f5927(get(get(e_47021, NM(2211), SITE(56526)), NM(2105), SITE(56527))), TX(3728), ({ const Value t88051[] = {get(get(e_47021, NM(2211), SITE(56528)), NM(2306), SITE(56529))}; call(G.an_5759, undefined, t88051, uint32_t(1)); }), TX(3729)}) : glue({f5927(get(me_47022, NM(2105), SITE(56530))), TX(3728), ({ const Value t88052[] = {get(me_47022, NM(2306), SITE(56531))}; call(G.an_5759, undefined, t88052, uint32_t(1)); }), TX(3730), g_47025, TX(3731)})), (truthy(get(o_47023, NM(154), SITE(56533))) ? glue({TX(3732), n3_47024, TX(3733)}) : glue({TX(3734)})), (truthy(get(o_47023, NM(154), SITE(56534))) ? glue({TX(3735), g_47025, TX(2940)}) : glue({TX(3736), g_47025, TX(2940)}))}); element(t88053, get(o_47023, NM(2307), SITE(56535))); });
}
// work 176403
Value w5954(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47127 = c.fn->held_()[0];   
(void)f5774(s2_47127, Value(G.WINTERPAY_5817), TX(3916));
(void)({ const Value t88626[] = {s2_47127, ({ const Value t88627[] = {s2_47127, TX(3917), listed({TX(3918), TX(3919), glue({TX(3920), (truthy(lengthOf(get(s2_47127, NM(1516), SITE(57138)), SITE(57139))) ? glue({TX(3210), ({ const Value t88628[] = {get(element(get(s2_47127, NM(1516), SITE(57136)), 0.0), NM(532), SITE(57137))}; call(G.ride5_5782, undefined, t88628, uint32_t(1)); })}) : TX(3921)), TX(3922)})})}; call(G.say3_5765, undefined, t88627, uint32_t(3)); })}; call(G.note_5833, undefined, t88626, uint32_t(2)); });
return undefined;
}
// function 176451
Value w5960(const Call& c) { (void)c;   const Value s2_47127 = c.fn->held_()[0];  Value c2_47142 = c[0]; 
return ({ Value t88677 = get(s2_47127, NM(2289), SITE(57169)); ({ const Value t88676 = Value(object()); put(t88677, c2_47142, t88676); t88676; }); });
}
// bury 177752
Value f6080(Value m3_47512, double y_47513, Value f3_47514, double rot_47515, double sc_47516, Value p_47498, Value X_47501, Value g_47502, Value k_47500) { if (missing(rot_47515)) rot_47515 = 0.0; if (missing(sc_47516)) sc_47516 = 1.0; 
return ({ const Value t89694 = p_47498; ({ const Value t89695[] = {({ const Value t89696[] = {m3_47512}; call(X_47501, undefined, t89696, uint32_t(1)); }), add(g_47502, Value((y_47513 * num(k_47500)))), Value(function(w6081, "", 1, {f3_47514, Value(rot_47515), Value(sc_47516)}, 2))}; invoke(t89694, NM(81), SITE(57899), t89695, uint32_t(3)); }); });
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
// function 180671
Value w6290(const Call& c) { (void)c;     Value p2_48303 = c[0]; 
(void)({ const Value t91783 = p2_48303; ({ const Value t91784[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(4545)}; invoke(t91783, NM(61), SITE(59068), t91784, uint32_t(5)); }); });
(void)({ const Value t91785 = p2_48303; ({ const Value t91786[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(4546)}; invoke(t91785, NM(61), SITE(59069), t91786, uint32_t(5)); }); });
return undefined;
}
// function 181352
Value w6358(const Call& c) { Globals& G = *now_; (void)c;   const Value u_48459 = c.fn->held_()[0]; const Value n3_48464 = c.fn->held_()[1]; const double x_48460 = num(c.fn->held_()[2]); const Value t_48462 = c.fn->held_()[3]; const double y_48461 = num(c.fn->held_()[4]);  const Value t92268 = listOf(c[0]); Value a2_48466 = element(t92268, 0.0); Value b_48467 = element(t92268, 1.0); Value i_48468 = c[1]; 
Value e_48469 = ({ const Value t92269[] = {Value(({ double t92270 = (num(u_48459) * 1.6); (t92270 - ((1.0 - (less(i_48468, Value(9.0), 0) ? (num(i_48468) / 8.0) : ((num(n3_48464) - num(i_48468)) / 5.0))) * 0.6)); }))}; call(G.clamp52_6238, undefined, t92269, uint32_t(1)); }); double g_48470 = ((num(i_48468) * num(G.TAU76_6240)) / num(n3_48464)); Value f3_48471 = ({ const Value t92271[] = {e_48469}; call(G.ease22_6239, undefined, t92271, uint32_t(1)); });
return listed({({ Value t92274 = ({ const Value t92272[] = {a2_48466, Value((x_48460 + (0.17 * std::cos(g_48470)))), f3_48471}; call(G.mix24_6237, undefined, t92272, uint32_t(3)); }); add(t92274, Value((({ double t92273 = ((0.02 * std::sin(num(add(Value((num(t_48462) * 7.0)), i_48468)))) * num(u_48459)); (t92273 * (1.0 - num(u_48459))); }) * 4.0))); }), ({ Value t92276 = ({ const Value t92275[] = {b_48467, Value(((y_48461 - 0.16) + ((0.3 * std::sin(g_48470)) * 0.8))), f3_48471}; call(G.mix24_6237, undefined, t92275, uint32_t(3)); }); add(t92276, Value((0.34 * std::sin((M_PI * num(f3_48471)))))); })});
}
// function 181845
Value w6371(const Call& c) { (void)c;   const Value X_48494 = c.fn->held_()[0];  Value p_48501 = c[0]; 
return ({ const Value t92396 = p_48501; ({ const Value t92397[] = {X_48494, Value(0.12), Value(function(w6372, "", 1, {}, 2))}; invoke(t92396, NM(638), SITE(59376), t92397, uint32_t(3)); }); });
}
// seizes 182016
Value f6406(Value c2_48583, Value d_48584) { 
const Value t92639 = c2_48583; needObject(t92639); Value P15_48585 = get(t92639, NM(892), SITE(59522)); Value G23_48586 = get(t92639, NM(678), SITE(59523)); Value X_48587 = add(get(G23_48586, NM(166), SITE(59524)), Value(0.42)); double dead2_48588 = 5.4; double x02_48589 = (num(get(G23_48586, NM(2149), SITE(59525))) - 0.52); double len3_48590 = 14.0; double mid6_48591 = (num(add(add(get(G23_48586, NM(394), SITE(59526)), X_48587), Value(1.05))) / 2.0);
return made(SHAPE(1052), {Value(len3_48590), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_48588), Value(function(w6407, "view", 1, {Value(x02_48589), Value(mid6_48591)}, 2)), listed({listed({Value(1.5), TX(3071), TX(4703)}), listed({Value(11.2), TX(3071), TX(4704)})}), listed({listed({Value(dead2_48588), TX(268), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4705), Value(0.0), Value(0.5), Value(len3_48590)})}), Value(function(w6408, "at", 1, {Value(dead2_48588), X_48587, G23_48586, d_48584, Value(x02_48589)}, 0))});
}
Value w6406(const Call& c) { (void)c;  return Value(f6406(c[0], c[1])); }
// function 182218
Value w6479(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48807 = c.fn->held_()[0]; const Value t_48816 = c.fn->held_()[1];  Value p_48826 = c[0]; 
return ({ const Value t92981[] = {p_48826, Value((num(get(P15_48807, NM(12), SITE(59782))) - 0.3)), add(get(P15_48807, NM(526), SITE(59783)), Value(0.3)), t_48816}; call(G.ridge2_2511, undefined, t92981, uint32_t(4)); });
}
// function 182623
Value w6561(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49131 = c.fn->held_()[0];  Value p2_49151 = c[0]; 
return ({ const Value t93604 = p2_49151; ({ const Value t93605[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t93606[] = {t_49131, Value(2.6), Value(2.9)}; call(G.S39_6300, undefined, t93606, uint32_t(3)); })))))}; invoke(t93604, NM(239), SITE(60188), t93605, uint32_t(3)); }); });
}
// function 182770
Value w6602(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49273 = c.fn->held_()[0]; const double down5_49285 = num(c.fn->held_()[1]);  Value p3_49294 = c[0]; 
return ({ const Value t93849[] = {p3_49294, made(SHAPE(1007), {get(G23_49273, NM(661), SITE(60322)), Value((down5_49285 > 0.5))})}; call(G.gearbox_2450, undefined, t93849, uint32_t(2)); });
}
// function 182933
Value w6640(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_49427 = c.fn->held_()[0]; const bool a2_49424 = truthy(c.fn->held_()[1]); const Value i1_49409 = c.fn->held_()[2]; const Value t_49423 = c.fn->held_()[3]; const Value i2_49410 = c.fn->held_()[4]; const Value H1_49411 = c.fn->held_()[5]; const Value H22_49415 = c.fn->held_()[6]; const Value c2_49407 = c.fn->held_()[7]; const Value G23_49408 = c.fn->held_()[8];  Value p_49434 = c[0]; 
return ({ const Value t94085 = h4_49427; ({ const Value t94086[] = {p_49434, (a2_49424 ? i1_49409 : (less(t_49423, Value(7.15), 0) ? i2_49410 : ({ 0.0; undefined; }))), made(SHAPE(1146), {Value((0.04 * std::sin((num(t_49423) * 4.0)))), (a2_49424 ? H1_49411 : H22_49415), Value(((a2_49424 && equal(get(c2_49407, NM(425), SITE(60453)), TX(3159))) && equal(i1_49409, ({ const Value t94087[] = {get(G23_49408, NM(532), SITE(60454))}; call(G.bodyOf_127, undefined, t94087, uint32_t(1)); }))))})}; invoke(t94085, NM(451), SITE(60455), t94086, uint32_t(3)); }); });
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
// getElementById 11
Value w6938(const Call& c) { (void)c;      
return null;
}
// saying 28
Value w6949(const Call& c) { Globals& G = *now_; (void)c;      
return G.saying_223;
}
// metric 520
Value w7000(const Call& c) { (void)c;     Value car3_50733 = c[0]; 
return listed({listed({TX(2814), listed({listed({TX(2864), TX(2823), TX(2824), Value(0.0), get(car3_50733, NM(2532), SITE(64759))}), listed({TX(5385), TX(2826), TX(2827), Value(0.0), get(car3_50733, NM(2533), SITE(64760)), Value(0.0), Value(0.0), Value(((-num(get(car3_50733, NM(2533), SITE(64761)))) * 0.3))}), listed({TX(5386), TX(5387), TX(5388), Value(1.0), Value((equal(get(car3_50733, NM(2073), SITE(64762)), TX(1330)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(5389), TX(5390), TX(5388), Value(0.0), get(car3_50733, NM(2534), SITE(64763))}), listed({TX(5391), TX(5392), TX(5114), Value(0.0), Value((equal(get(car3_50733, NM(2073), SITE(64764)), TX(1330)) ? 130.0 : 300.0))}), listed({TX(5393), TX(5394), TX(5395), Value(1.0), Value(40.0)}), listed({TX(5396), TX(5397), TX(5114), Value(1.0), Value(50.0)}), listed({TX(4548), TX(5398), TX(4548), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(5399), ({ Arr* t98464 = array(6); t98464->push((equal(get(car3_50733, NM(2073), SITE(64768)), TX(1330)) ? listed({TX(1667), TX(5400), TX(1667), Value(2.0), Value(1.1)}) : listed({TX(5228), TX(5401), TX(5228), Value(2.0), Value((num(get(car3_50733, NM(2070), SITE(64765))) * 1.8)), Value((num(get(car3_50733, NM(2070), SITE(64766))) * 1.12)), Value((num(get(car3_50733, NM(2070), SITE(64767))) * 1.35))}))); spread(t98464, (equal(get(car3_50733, NM(2073), SITE(64769)), TX(2876)) ? listed({listed({TX(5402), TX(5403), TX(5404), Value(0.0), Value(170.0)})}) : Value(array()))); t98464->push(listed({TX(2681), TX(5405), TX(5406), Value(0.0), Value((num(get(car3_50733, NM(2532), SITE(64770))) * 1.25))})); t98464->push(listed({TX(54), TX(5407), TX(5406), Value(1.0), Value((num(get(car3_50733, NM(2532), SITE(64771))) * 0.09))})); t98464->push(listed({TX(5408), TX(5409), TX(5324), Value(1.0), ({ const Value t98468 = ({ Value t98466; t98466 = ({ const Value t98467 = get(car3_50733, NM(752), SITE(64772)); if (t98467.none()) goto L98465; get(t98467, NM(130), SITE(64773)); }); L98465: t98466; }); truthy(t98468) ? t98468 : Value(60.0); })})); spread(t98464, (less(({ Value t98470; t98470 = ({ const Value t98471 = get(car3_50733, NM(2359), SITE(64774)); if (t98471.none()) goto L98469; get(t98471, NM(2304), SITE(64775)); }); L98469: t98470; }), Value(0.0), 1) ? listed({listed({TX(1263), TX(5410), TX(5114), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t98464}; })}), listed({TX(3551), ({ const Value t98472 = listed({listed({TX(5411), TX(5412), TX(5297), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(5413), TX(5414), TX(5297), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(5415), TX(5416), TX(5388), Value(1.0), Value(7.0)}), listed({TX(5417), TX(5418), TX(5297), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t98473[] = {Value(function(w7001, "", 1, {car3_50733}, 2))}; invoke(t98472, NM(70), SITE(64776), t98473, uint32_t(1)); }); })}), listed({TX(5419), listed({listed({TX(5420), TX(5421), TX(5422), Value(0.0), get(car3_50733, NM(2536), SITE(64777))}), listed({TX(3025), TX(5423), TX(5114), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(5424), TX(5161), TX(5297), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(5425), TX(5426), TX(5427), Value(0.0), get(car3_50733, NM(2006), SITE(64778))}), listed({TX(5428), TX(5429), TX(5430), Value(0.0), Value(900.0)})})}), listed({TX(5431), listed({listed({TX(199), TX(5432), TX(199), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(5433), TX(5434), TX(5297), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(5435), TX(5436), TX(5297), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(3303), TX(5437), TX(5114), Value(0.0), Value(100.0)})})})});
}
// second 840
Value w7055(const Call& c) { Globals& G = *now_; (void)c;     Value x_50915 = c[0]; Value t_50916 = c[1]; Value l_50917 = c[2]; Value e_50918 = c[3]; Value y_50919 = c[4]; Value calm2_50920 = c[5]; Value had_50921 = c[6]; 
return ({ const Value t98852[] = {x_50915, t_50916, add(l_50917, Value(8.0)), Value((num(e_50918) - 8.0)), y_50919, made(SHAPE(1267), {Value(1.0), Value(1.0)}), ({ const Value t98856 = ({ const Value t98854 = ({ const Value t98853 = get(G.HUD_71, NM(271), SITE(65101)); truthy(t98853) ? t98853 : Value(array()); }); ({ const Value t98855[] = {Value(function(w7056, "", 1, {had_50921}, 2))}; invoke(t98854, NM(70), SITE(65102), t98855, uint32_t(1)); }); }); ({ const Value t98857[] = {Value(function(w7057, "", 1, {t_50916, calm2_50920}, 2))}; invoke(t98856, NM(16), SITE(65103), t98857, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(17.0)}; call(G.footing_99, undefined, t98852, uint32_t(12)); });
}
// function 1394
Value w7145(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H7_51330 = num(c.fn->held_()[0]); const Value b_51337 = c.fn->held_()[1]; const Value w_51327 = c.fn->held_()[2]; const Value X_51331 = c.fn->held_()[3]; const Value hi_51332 = c.fn->held_()[4]; const Value best2_51333 = c.fn->held_()[5];  Value n3_51341 = c[0]; Value k_51342 = c[1]; 
double y02_51343 = (H7_51330 * num(add(k_51342, Value(1.0)))); Value Y_51344 = Value(function(w7146, "Y", 1, {Value(y02_51343), k_51342, Value(H7_51330), self}, 2));
(void)({ const Value t99789 = get(G.C_30, NM(49), SITE(65959)); set(b_51337, NM(27), t99789, SITE(65960)); t99789; });
(void)({ const Value t99790 = b_51337; ({ const Value t99791[] = {Value(0.0), Value(y02_51343), w_51327, Value(1.0)}; invoke(t99790, NM(46), SITE(65961), t99791, uint32_t(4)); }); });


if (truthy(get(self, NM(2102), SITE(65962)))) {
(void)({ Value t99792 = get(self, NM(2719), SITE(65963)); Value t99793 = f7149(get(self, NM(2719), SITE(65964)), k_51342); f7147(t99792, t99793, TX(5479), 1.2, listed({Value(3.0), Value(3.0)}), b_51337, X_51331, Y_51344); });
}
Value ys_51347 = f7149(hi_51332, k_51342);
(void)({ Value t99794 = (truthy(k_51342) ? get(G.C_30, NM(1119), SITE(65965)) : get(G.C_30, NM(1635), SITE(65966))); f7147(hi_51332, ys_51347, t99794, 2.0, Value(array()), b_51337, X_51331, Y_51344); });
(void)({ const Value t99795[] = {b_51337, n3_51341, Value(0.0), Value(((H7_51330 * num(k_51342)) + 14.0)), Value(12.5)}; call(G.label_60, undefined, t99795, uint32_t(5)); });
(void)({ const Value t99796[] = {b_51337, glue({({ const Value t99797 = G.U_21; ({ const Value t99798[] = {(truthy(k_51342) ? TX(2827) : TX(2824)), element(element(best2_51333, k_51342), 1.0)}; invoke(t99797, NM(103), SITE(65967), t99798, uint32_t(2)); }); }), TX(2861), element(element(best2_51333, k_51342), 0.0)}), Value(44.0), Value(((H7_51330 * num(k_51342)) + 14.0)), Value(13.0), get(G.C_30, NM(39), SITE(65968)), TX(13), Value(600.0)}; call(G.label_60, undefined, t99796, uint32_t(8)); });
return undefined;
}
// paper2 2110
Value f7213(double x_51764, double y_51765, double r4_51766, double k_51767, Value p_51758) { 
(void)({ const Value t100815 = p_51758; ({ const Value t100816[] = {Value(x_51764), Value(y_51765), Value((r4_51766 + 1.6)), TX(5544)}; invoke(t100815, NM(349), SITE(66573), t100816, uint32_t(4)); }); });
(void)({ const Value t100817 = p_51758; ({ const Value t100818[] = {Value((x_51764 + k_51767)), Value((y_51765 - (k_51767 * 0.6))), Value(r4_51766), ({ const Value t100819 = p_51758; ({ const Value t100820[] = {Value((x_51764 - r4_51766)), Value((y_51765 - r4_51766)), Value((x_51764 + r4_51766)), Value((y_51765 + r4_51766)), TX(5765), TX(5766)}; invoke(t100819, NM(335), SITE(66574), t100820, uint32_t(6)); }); })}; invoke(t100817, NM(349), SITE(66575), t100818, uint32_t(4)); }); });
(void)({ const Value t100821 = p_51758; ({ const Value t100822[] = {Value((x_51764 + k_51767)), Value((y_51765 - (k_51767 * 0.6))), Value((r4_51766 - 1.4)), Value(0.8), TX(5759)}; invoke(t100821, NM(48), SITE(66576), t100822, uint32_t(5)); }); });
return undefined;
}
// function 2688
Value w7259(const Call& c) { (void)c;   const Value p_52089 = c.fn->held_()[0];  const Value t101665 = listOf(c[0]); Value c2_52105 = element(t101665, 0.0); Value on14_52106 = element(t101665, 1.0); Value i_52107 = c[1]; 
return ({ const Value t101666 = p_52089; ({ const Value t101667[] = {Value(((-8.0) + (num(i_52107) * 8.0))), Value(34.0), Value(2.8), (truthy(on14_52106) ? c2_52105 : TX(661))}; invoke(t101666, NM(349), SITE(67087), t101667, uint32_t(4)); }); });
}
// function 3507
Value w7335(const Call& c) { (void)c;   const Value p_52630 = c.fn->held_()[0];  const Value t102925 = listOf(c[0]); Value c2_52646 = element(t102925, 0.0); Value on14_52647 = element(t102925, 1.0); Value i_52648 = c[1]; 
return ({ const Value t102926 = p_52630; ({ const Value t102927[] = {Value((-3.4)), Value(((-52.0) + (num(i_52648) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on14_52647) ? c2_52646 : TX(5645))}; invoke(t102926, NM(488), SITE(67807), t102927, uint32_t(6)); }); });
}
// alias 3729
Value w7352(const Call& c) { Globals& G = *now_; (void)c;     Value t_52753 = c[0]; 
for (Keys t103236(G.ROWS_126); t103236.next();) { Value i_52754 = t103236.now();
if (({ Value t103237 = element(t_52753, element(element(G.ROWS_126, i_52754), 0.0)); !equal(t103237, ({ 0.0; undefined; })); })) {
(void)({ const Value t103238 = global(NM(50), SITE(67992)); ({ const Value t103239[] = {t_52753, i_52754, made(SHAPE(1340), {element(t_52753, element(element(G.ROWS_126, i_52754), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t103238, NM(1618), SITE(67993), t103239, uint32_t(3)); }); });
}
}
return t_52753;
}
// two 5010
Value w7450(const Call& c) { (void)c;     Value D11_53300 = c[0]; 
return (equal(get(get(D11_53300, NM(1146), SITE(68611)), NM(2073), SITE(68612)), TX(1330)) ? TX(6164) : TX(5505));
}
// live 6287
Value w7551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53843 = c[0]; Value S44_53844 = c[1]; Value D11_53845 = c[2]; Value v_53846 = c[3]; 
Value t_53847 = get(v_53846, NM(174), SITE(69818)); Value q2_53848 = Value(function(w7552, "q2", 2, {p_53843, self}, 2));
(void)({ const Value t106049[] = {Value(0.0), ({ const Value t106050[] = {t_53847}; call(G.oilP_154, undefined, t106050, uint32_t(1)); })}; call(q2_53848, undefined, t106049, uint32_t(2)); });
(void)({ const Value t106051[] = {Value(1.0), ({ const Value t106052[] = {t_53847}; call(G.water_156, undefined, t106052, uint32_t(1)); })}; call(q2_53848, undefined, t106051, uint32_t(2)); });
(void)({ const Value t106053[] = {Value(5.0), ({ const Value t106054[] = {t_53847, D11_53845}; call(G.fuel_157, undefined, t106054, uint32_t(2)); })}; call(q2_53848, undefined, t106053, uint32_t(2)); });
if (truthy(get(v_53846, NM(220), SITE(69819)))) {
(void)({ const Value t106055 = p_53843; ({ const Value t106056[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_53847, NM(2543), SITE(69820))) ? TX(6544) : TX(6537))}; invoke(t106055, NM(349), SITE(69821), t106056, uint32_t(4)); }); });
}
(void)({ const Value t106057 = p_53843; ({ const Value t106058[] = {get(v_53846, NM(38), SITE(69822)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t106059 = v_53846; ({ const Value t106060[] = {TX(6535), TX(5634)}; invoke(t106059, NM(190), SITE(69823), t106060, uint32_t(2)); }); }), ({ Obj* t106061 = object(2); copyInto(t106061, G.SANS_166); t106061->put(NM(1961), Value(28.0)); Value{t106061}; })}; invoke(t106057, NM(2747), SITE(69824), t106058, uint32_t(6)); }); });
(void)({ const Value t106062 = p_53843; ({ const Value t106063[] = {get(v_53846, NM(1119), SITE(69825)), Value(102.0), Value(40.0), Value(22.0), TX(6535), ({ Obj* t106064 = object(2); copyInto(t106064, G.SANS_166); t106064->put(NM(1961), Value(54.0)); Value{t106064}; })}; invoke(t106062, NM(2747), SITE(69826), t106063, uint32_t(6)); }); });
(void)({ const Value t106065 = p_53843; ({ const Value t106066[] = {get(v_53846, NM(2755), SITE(69827)), Value(102.0), Value(61.0), Value(8.6), TX(6538), made(SHAPE(1301), {Value(44.0)})}; invoke(t106065, NM(39), SITE(69828), t106066, uint32_t(6)); }); });
(void)({ const Value t106067 = p_53843; ({ const Value t106068[] = {Value((-62.0)), Value(4.0), ({ const Value t106069 = p_53843; ({ const Value t106070[] = {S44_53844, get(v_53846, NM(0), SITE(69829))}; invoke(t106069, NM(1510), SITE(69830), t106070, uint32_t(2)); }); }), TX(5537), Value(67.0), Value(6.0), TX(5984), Value(13.0)}; invoke(t106067, NM(1520), SITE(69831), t106068, uint32_t(8)); }); });
(void)({ const Value t106071 = p_53843; ({ const Value t106072[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(6545)}; invoke(t106071, NM(349), SITE(69832), t106072, uint32_t(4)); }); });
(void)({ const Value t106073 = p_53843; ({ const Value t106074[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(6540)}; invoke(t106073, NM(48), SITE(69833), t106074, uint32_t(5)); }); });
return undefined;
}
// pos 6666
Value w7599(const Call& c) { (void)c; Value self = c.self;    Value S44_54021 = c[0]; Value r4_54022 = c[1]; Value now5_54023 = c[2]; 
const Value t106614 = listOf(({ const Value t106612 = self; ({ const Value t106613[] = {S44_54021, r4_54022, now5_54023}; invoke(t106612, NM(485), SITE(70186), t106613, uint32_t(3)); }); })); Value a2_54024 = element(t106614, 0.0); Value y_54025 = element(t106614, 1.0);
return ((std::fabs(num(a2_54024)) > 1.3) ? null : listed({Value(6.0), y_54025, Value(1.0), Value(0.0)}));
}
// TEMPS 7554
Value w7693(const Call& c) { (void)c;     Value p_54520 = c[0]; Value v_54521 = c[1]; Value x_54522 = c[2]; Value y_54523 = c[3]; Value w_54524 = c[4]; Value col_54525 = c[5]; Value dim15_54526 = c[6]; Value t107816 = c[7]; if (t107816.undef()) t107816 = Value(2.5); Value gap3_54527 = t107816; 
(void)({ const Value t107817 = listed({listed({TX(5976), Value(((num(get(v_54521, NM(777), SITE(71356))) - 40.0) / 90.0)), Value(less(get(v_54521, NM(777), SITE(71357)), Value(116.0), 1))}), listed({TX(5977), Value(((num(get(v_54521, NM(2544), SITE(71358))) - 40.0) / 110.0)), Value(less(get(v_54521, NM(2544), SITE(71359)), Value(135.0), 1))}), listed({TX(622), get(v_54521, NM(685), SITE(71360)), Value(less(get(v_54521, NM(685), SITE(71361)), Value(0.1), 0))})}); ({ const Value t107818[] = {Value(function(w7694, "", 2, {p_54520, x_54522, y_54523, gap3_54527, dim15_54526, w_54524, col_54525}, 2))}; invoke(t107817, NM(21), SITE(71362), t107818, uint32_t(1)); }); });
return undefined;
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
// function 8043
Value w7750(const Call& c) { (void)c;     Value c3_54735 = c[0]; 
return Value((equal(get(c3_54735, NM(152), SITE(71720)), TX(5463)) && less(get(c3_54735, NM(61), SITE(71721)), Value(7.4), 3)));
}
// function 8272
Value w7778(const Call& c) { (void)c;   const Value l_54849 = c.fn->held_()[0]; Box* n3_54850 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_54849, ({ const double t108540 = num(n3_54850->v); n3_54850->v = Value((t108540 + 1.0)); t108540; }));
}
// reel 8565
Value w7801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55067 = c[0]; Value c2_55068 = c[1]; 
Value q2_55069 = get(c2_55068, NM(2799), SITE(72528)); Value s2_55070 = ({ const Value t109049 = Value(toStr(Value(Jmod(std::floor((({ Value t109048 = get(self, NM(762), SITE(72529)); (num(t109048) * num(get(G.U_21, NM(152), SITE(72530)))); }) * 10.0)), 10000.0)))); ({ const Value t109050[] = {Value(4.0), TX(10)}; invoke(t109049, NM(1203), SITE(72531), t109050, uint32_t(2)); }); }); double w_55071 = (num(get(q2_55069, NM(140), SITE(72532))) * 0.92); double X_55072 = (num(get(c2_55068, NM(7), SITE(72533))) - (w_55071 * 2.0));
(void)({ const Value t109051 = p_55067; ({ const Value t109052[] = {Value((X_55072 - (w_55071 * 0.12))), Value(({ Value t109053 = get(q2_55069, NM(8), SITE(72534)); (num(t109053) - (num(get(q2_55069, NM(140), SITE(72535))) * 0.72)); })), Value((w_55071 * 4.24)), Value((num(get(q2_55069, NM(140), SITE(72536))) * 1.44)), element(get(q2_55069, NM(178), SITE(72537)), 0.0)}; invoke(t109051, NM(120), SITE(72538), t109052, uint32_t(5)); }); });
(void)({ const Value t109054 = p_55067; ({ const Value t109055[] = {Value((X_55072 + (w_55071 * 3.0))), Value(({ Value t109056 = get(q2_55069, NM(8), SITE(72539)); (num(t109056) - (num(get(q2_55069, NM(140), SITE(72540))) * 0.72)); })), Value((w_55071 * 1.1)), Value((num(get(q2_55069, NM(140), SITE(72541))) * 1.44)), element(get(q2_55069, NM(178), SITE(72542)), 2.0)}; invoke(t109054, NM(120), SITE(72543), t109055, uint32_t(5)); }); });
{ double i_55073 = 0.0;
for (; (i_55073 < 4.0); (i_55073 = (i_55073 + 1.0))) {
(void)({ const Value t109058 = p_55067; ({ const Value t109059[] = {element(s2_55070, i_55073), Value((X_55072 + (w_55071 * (i_55073 + 0.5)))), get(q2_55069, NM(8), SITE(72544)), get(q2_55069, NM(140), SITE(72545)), element(get(q2_55069, NM(178), SITE(72546)), 1.0), G.DIN2_199}; invoke(t109058, NM(2681), SITE(72547), t109059, uint32_t(6)); }); });
} }
return undefined;
}
// mark 8717
Value w7831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55115 = c[0]; 
if (!truthy(get(self, NM(220), SITE(72734)))) {
return undefined;
}
Value t_55116 = call(G.now_242, undefined, nullptr, uint32_t(0)); double d_55117 = (num(t_55116) - num(get(self, NM(2837), SITE(72735))));
(void)({ const Value t109257 = t_55116; set(self, NM(2837), t109257, SITE(72736)); t109257; });
(void)({ Value t109260 = get(self, NM(124), SITE(72738)); ({ const Value t109259 = add(({ const Value t109258 = element(get(self, NM(124), SITE(72737)), k_55115); truthy(t109258) ? t109258 : Value(0.0); }), Value(d_55117)); put(t109260, k_55115, t109259); t109259; }); });
return undefined;
}
// ease 9030
Value w7877(const Call& c) { Globals& G = *now_; (void)c;     Value x_55268 = c[0]; Value a2_55269 = c[1]; Value b_55270 = c[2]; 
return ({ const Value t109707[] = {({ const Value t109708[] = {Value(({ double t109709 = (num(x_55268) - num(a2_55269)); (t109709 / (num(b_55270) - num(a2_55269))); }))}; call(G.clamp4_264, undefined, t109708, uint32_t(1)); })}; call(G.S2_266, undefined, t109707, uint32_t(1)); });
}
// turnOf 9382
Value w7888(const Call& c) { (void)c;     Value l_55327 = c[0]; 
double a2_55328 = 0.0;
{ double i_55329 = 0.0; double j_55330 = (num(lengthOf(l_55327, SITE(73137))) - 1.0);
for (; ({ double t109782 = i_55329; less(Value(t109782), lengthOf(l_55327, SITE(73138)), 0); }); (void)(j_55330 = ({ const double t109780 = i_55329; i_55329 = (t109780 + 1.0); t109780; }))) {
(void)(a2_55328 = ({ double t109786 = a2_55328; (t109786 + ({ double t109785 = ({ Value t109783 = element(element(l_55327, j_55330), 0.0); (num(t109783) * num(element(element(l_55327, i_55329), 1.0))); }); (t109785 - ({ Value t109784 = element(element(l_55327, i_55329), 0.0); (num(t109784) * num(element(element(l_55327, j_55330), 1.0))); })); })); }));
} }
return Value(a2_55328);
}
// pic 10195
Value w7950(const Call& c) { (void)c;     Value w_55784 = c[0]; Value d_55785 = c[1]; 
return glue({TX(6831), w_55784, TX(6832), w_55784, TX(6833), d_55785, TX(5180)});
}
// coats 10326
Value w7959(const Call& c) { (void)c;     Value l_55802 = c[0]; 
return ({ const Value t110722 = l_55802; ({ const Value t110723[] = {Value(function(w7960, "", 1, {}, 2))}; invoke(t110722, NM(16), SITE(73898), t110723, uint32_t(1)); }); });
}
// bx2 11011
Value w8031(const Call& c) { (void)c;     Value x02_56128 = c[0]; Value y02_56129 = c[1]; Value x12_56130 = c[2]; Value y12_56131 = c[3]; 
return glue({TX(89), x02_56128, TX(1), y02_56129, TX(69), x12_56130, TX(1), y02_56129, TX(69), x12_56130, TX(1), y12_56131, TX(69), x02_56128, TX(1), y12_56131, TX(91)});
}
// back 13275
Value w8233(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56696 = c[0]; 
(void)({ const Value t113649[] = {P15_56696, TX(7063)}; call(G.line_468, undefined, t113649, uint32_t(2)); });
(void)({ const Value t113650[] = {P15_56696, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(6948), Value(true), Value(2.4)}; call(G.lam_7283, undefined, t113650, uint32_t(5)); });
(void)({ const Value t113651 = P15_56696; ({ const Value t113652[] = {({ const Value t113653[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan_447, undefined, t113653, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t113651, NM(116), SITE(74800), t113652, uint32_t(3)); }); });
(void)({ const Value t113654[] = {P15_56696, Value(77.0)}; call(G.keip_516, undefined, t113654, uint32_t(2)); });
(void)({ const Value t113655 = P15_56696; ({ const Value t113656[] = {({ const Value t113657[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx3_445, undefined, t113657, uint32_t(5)); }), TX(119)}; invoke(t113655, NM(116), SITE(74801), t113656, uint32_t(2)); }); });
(void)({ const Value t113658 = P15_56696; ({ const Value t113659[] = {TX(287), ({ const Value t113660[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx3_445, undefined, t113660, uint32_t(5)); })}; invoke(t113658, NM(133), SITE(74802), t113659, uint32_t(2)); }); });
(void)({ const Value t113661 = P15_56696; ({ const Value t113662[] = {({ const Value t113663[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx3_445, undefined, t113663, uint32_t(5)); }), TX(6947)}; invoke(t113661, NM(129), SITE(74803), t113662, uint32_t(2)); }); });
return undefined;
}
// unit2 19680
Value w8560(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57908 = c[0]; 
Value g_57909 = ({ const Value t121381 = ({ const Value t121380[] = {a2_57908}; call(G.len_629, undefined, t121380, uint32_t(1)); }); truthy(t121381) ? t121381 : Value(1.0); });
return listed({Value((num(element(a2_57908, 0.0)) / num(g_57909))), Value((num(element(a2_57908, 1.0)) / num(g_57909))), Value((num(element(a2_57908, 2.0)) / num(g_57909)))});
}
// two2 19685
Value w8562(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57912 = c[0]; Value b_57913 = c[1]; Value p_57914 = c[2]; Value q2_57915 = c[3]; Value pole3_57916 = c[4]; 
Value D11_57917 = ({ const Value t121391[] = {({ const Value t121392[] = {b_57913, a2_57912}; call(G.sub_627, undefined, t121392, uint32_t(2)); })}; call(G.len_629, undefined, t121391, uint32_t(1)); }); double d_57918 = Jmin(num(D11_57917), (num(add(p_57914, q2_57915)) * 0.9995)); Value e_57919 = ({ const Value t121393[] = {({ const Value t121394[] = {b_57913, a2_57912}; call(G.sub_627, undefined, t121394, uint32_t(2)); })}; call(G.unit2_630, undefined, t121393, uint32_t(1)); }); double u_57920 = ((({ double t121395 = (num(p_57914) * num(p_57914)); (t121395 - (num(q2_57915) * num(q2_57915))); }) + (d_57918 * d_57918)) / (2.0 * d_57918)); double v_57921 = std::sqrt(Jmax(0.0, ((num(p_57914) * num(p_57914)) - (u_57920 * u_57920)))); Value n3_57922 = ({ const Value t121396[] = {({ const Value t121397[] = {pole3_57916, e_57919, Value((-num(({ const Value t121398[] = {pole3_57916, e_57919}; call(G.dot_628, undefined, t121398, uint32_t(2)); }))))}; call(G.add_626, undefined, t121397, uint32_t(3)); })}; call(G.unit2_630, undefined, t121396, uint32_t(1)); });
return made(SHAPE(1441), {({ const Value t121399[] = {({ const Value t121400[] = {a2_57912, e_57919, Value(u_57920)}; call(G.add_626, undefined, t121400, uint32_t(3)); }), n3_57922, Value(v_57921)}; call(G.add_626, undefined, t121399, uint32_t(3)); }), ({ const Value t121401[] = {a2_57912, e_57919, Value(d_57918)}; call(G.add_626, undefined, t121401, uint32_t(3)); }), Value((num(D11_57917) / num(add(p_57914, q2_57915))))});
}
// function 19777
Value w8584(const Call& c) { (void)c;     Value q2_57994 = c[0]; 
return get(q2_57994, NM(66), SITE(77579));
}
// function 20085
Value w8625(const Call& c) { (void)c;     Value q2_58081 = c[0]; 
return ({ const Value t121707 = q2_58081; invoke(t121707, NM(328), SITE(77665), nullptr, uint32_t(0)); });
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
// draw 28192
Value w8849(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58950 = c[0]; 
(void)({ const Value t126898[] = {P15_58950, ({ const Value t126899[] = {TX(8981)}; call(G.run2_740, undefined, t126899, uint32_t(1)); }), Value(1.2), listed({Value(196.0), Value(202.0), Value(205.0)}), Value(0.5)}; call(G.tube4_756, undefined, t126898, uint32_t(5)); });
(void)({ const Value t126900 = P15_58950; ({ const Value t126901[] = {({ const Value t126902[] = {Value(46.4), Value((-6.8)), Value(1.4)}; call(G.ov4_741, undefined, t126902, uint32_t(3)); }), listed({Value(204.0), Value(209.0), Value(211.0)})}; invoke(t126900, NM(129), SITE(79532), t126901, uint32_t(2)); }); });
(void)({ const Value t126903[] = {P15_58950, TX(8982), Value(2.6), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.2)}; call(G.tube4_756, undefined, t126903, uint32_t(5)); });
(void)({ const Value t126904 = P15_58950; ({ const Value t126905[] = {({ const Value t126906[] = {Value(20.4), Value((-6.6)), Value(4.4), Value(8.0), Value(1.2)}; call(G.box4_742, undefined, t126906, uint32_t(5)); }), listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t126904, NM(129), SITE(79533), t126905, uint32_t(2)); }); });
(void)({ const Value t126907 = P15_58950; ({ const Value t126908[] = {({ const Value t126909[] = {Value(20.4), Value((-6.6)), Value(4.4), Value(8.0), Value(1.2)}; call(G.box4_742, undefined, t126909, uint32_t(5)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t126907, NM(128), SITE(79534), t126908, uint32_t(4)); }); });
(void)({ const Value t126910[] = {P15_58950, TX(8983), Value(4.5), TX(70), Value(0.14)}; call(G.tube4_756, undefined, t126910, uint32_t(5)); });
{ double i_58951 = 0.0;
for (; (i_58951 < 8.0); (i_58951 = (i_58951 + 1.0))) {
(void)({ const Value t126912 = P15_58950; ({ const Value t126913[] = {glue({TX(89), Value((28.0 + (i_58951 * 1.9))), TX(1), ({ const Value t126914[] = {Value(((-2.9) - (i_58951 * 0.61)))}; call(G.R2_778, undefined, t126914, uint32_t(1)); }), TX(69), Value((27.0 + (i_58951 * 1.9))), TX(1), ({ const Value t126915[] = {Value(((-6.4) - (i_58951 * 0.61)))}; call(G.R2_778, undefined, t126915, uint32_t(1)); })}), Value(0.25), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}; invoke(t126912, NM(128), SITE(79535), t126913, uint32_t(4)); }); });
} }
return undefined;
}
// band3 28251
Value w8858(const Call& c) { (void)c;     Value P15_58997 = c[0]; Value d_58998 = c[1]; Value y02_58999 = c[2]; Value ym_59000 = c[3]; Value y12_59001 = c[4]; Value col_59002 = c[5]; Value a2_59003 = c[6]; 
return ({ const Value t126961 = P15_58997; ({ const Value t126962[] = {d_58998, y02_58999, y12_59001, listed({listed({Value(0.0), col_59002, Value(0.0)}), listed({Value(({ double t126963 = (num(ym_59000) - num(y02_58999)); (t126963 / (num(y12_59001) - num(y02_58999))); })), col_59002, a2_59003}), listed({Value(1.0), col_59002, Value(0.0)})})}; invoke(t126961, NM(127), SITE(79555), t126962, uint32_t(4)); }); });
}
// function 29770
Value w8925(const Call& c) { (void)c;     const Value t129477 = listOf(c[0]); Value x_59381 = element(t129477, 0.0); Value y_59382 = element(t129477, 1.0); 
return listed({x_59381, y_59382});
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
// row9 35092
Value f9145(Value n3_60801, double w_60802, Value col_60803, double a2_60804, double e_60805, double y02_60787, double y12_60788, Value P15_60782, Value L5_60791, Value pts3_60783) { Globals& G = *now_; 
{ double i_60806 = 1.0;
for (; less(Value(i_60806), n3_60801, 2); (i_60806 = (i_60806 + 1.0))) {
{
double y_60807 = ((y02_60787 + (((y12_60788 - y02_60787) * (i_60806 - 0.5)) / num(n3_60801))) + e_60805); Value c2_60808 = f9144(y_60807, pts3_60783);
if (truthy(({ const Value t139037 = c2_60808; !truthy(t139037) ? t139037 : Value((({ Value t139036 = element(c2_60808, 1.0); (num(t139036) - num(element(c2_60808, 0.0))); }) > (w_60802 * 2.0))); }))) {
(void)({ const Value t139038 = P15_60782; const Value t139039 = element(t139038, L5_60791); ({ const Value t139040[] = {glue({TX(89), ({ const Value t139041[] = {add(element(c2_60808, 0.0), Value((w_60802 / 2.0)))}; call(G.N3_922, undefined, t139041, uint32_t(1)); }), TX(1), ({ const Value t139042[] = {Value(y_60807)}; call(G.N3_922, undefined, t139042, uint32_t(1)); }), TX(69), ({ const Value t139043[] = {Value((num(element(c2_60808, 1.0)) - (w_60802 / 2.0)))}; call(G.N3_922, undefined, t139043, uint32_t(1)); }), TX(1), ({ const Value t139044[] = {Value(y_60807)}; call(G.N3_922, undefined, t139044, uint32_t(1)); })}), Value(w_60802), col_60803, Value(a2_60804)}; call(t139039, t139038, t139040, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 35105
Value w9146(const Call& c) { (void)c;     Value q2_60813 = c[0]; 
return element(q2_60813, 0.0);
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
// list2 35610
Value w9219(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61193 = c[0]; 
Value v_61194 = ({ const Value t139876 = G.kept5_946; ({ const Value t139877[] = {s2_61193}; invoke(t139876, NM(75), SITE(84272), t139877, uint32_t(1)); }); });
if (!truthy(v_61194)) {
(void)({ const Value t139878 = G.kept5_946; ({ const Value t139879[] = {s2_61193, (v_61194 = ({ const Value t139883 = ({ const Value t139881 = ({ const Value t139880 = s2_61193; invoke(t139880, NM(328), SITE(84273), nullptr, uint32_t(0)); }); ({ const Value t139882[] = {regex(TX(244), "")}; invoke(t139881, NM(20), SITE(84274), t139882, uint32_t(1)); }); }); ({ const Value t139884[] = {Value(function(w9220, "", 1, {}, 2))}; invoke(t139883, NM(16), SITE(84275), t139884, uint32_t(1)); }); }))}; invoke(t139878, NM(76), SITE(84276), t139879, uint32_t(2)); }); });
}
return v_61194;
}
// top 35651
Value w9226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_61229 = c[0]; 
const Value t139943 = listOf(get(self, NM(49), SITE(84302))); Value a2_61230 = element(t139943, 0.0); Value b_61231 = element(t139943, 1.0); Value c2_61232 = element(t139943, 2.0);
if ((({ Value t139944 = element(b_61231, 0.0); (num(t139944) - num(element(a2_61230, 0.0))); }) < 1.0)) {
return ({ const Value t139945[] = {element(b_61231, 1.0), element(c2_61232, 1.0), Value(({ double t139947 = (num(u_61229) - num(element(b_61231, 0.0))); (t139947 / ({ Value t139946 = element(c2_61232, 0.0); (num(t139946) - num(element(b_61231, 0.0))); })); }))}; call(G.mix5_947, undefined, t139945, uint32_t(3)); });
}
return (less(u_61229, element(b_61231, 0.0), 0) ? ({ const Value t139948[] = {element(a2_61230, 1.0), element(b_61231, 1.0), Value(({ double t139950 = (num(u_61229) - num(element(a2_61230, 0.0))); (t139950 / ({ Value t139949 = element(b_61231, 0.0); (num(t139949) - num(element(a2_61230, 0.0))); })); }))}; call(G.mix5_947, undefined, t139948, uint32_t(3)); }) : ({ const Value t139951[] = {element(b_61231, 1.0), element(c2_61232, 1.0), Value(({ double t139953 = (num(u_61229) - num(element(b_61231, 0.0))); (t139953 / ({ Value t139952 = element(c2_61232, 0.0); (num(t139952) - num(element(b_61231, 0.0))); })); }))}; call(G.mix5_947, undefined, t139951, uint32_t(3)); }));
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
// function 37609
Value w9378(const Call& c) { (void)c;   const Value X_61842 = c.fn->held_()[0];  Value q2_61843 = c[0]; 
return Value(((equal(get(q2_61843, NM(83), SITE(85520)), TX(486)) && less(X_61842, get(q2_61843, NM(103), SITE(85521)), 1)) && less(X_61842, get(q2_61843, NM(101), SITE(85522)), 0)));
}
// X 39299
Value f9473(Value a2_62213, Value x_62205, Value m3_62207, Value dir_62209) { 
return add(x_62205, Value(((num(a2_62213) * num(m3_62207)) * num(dir_62209))));
}
Value w9473(const Call& c) { (void)c; const Value x_62205 = c.fn->held_()[0]; const Value m3_62207 = c.fn->held_()[1]; const Value dir_62209 = c.fn->held_()[2]; return Value(f9473(c[0], x_62205, m3_62207, dir_62209)); }
// area 39300
Value w9475(const Call& c) { (void)c;   const Value c2_62210 = c.fn->held_()[0]; const Value X_62211 = c.fn->held_()[1]; const Value Y_62212 = c.fn->held_()[2]; const Value ink2_62208 = c.fn->held_()[3]; const Value x_62205 = c.fn->held_()[4]; const Value m3_62207 = c.fn->held_()[5]; const Value dir_62209 = c.fn->held_()[6]; const Value y_62206 = c.fn->held_()[7];  Value l_62215 = c[0]; Value f3_62216 = c[1]; Value t142970 = c[2]; if (t142970.undef()) t142970 = Value(true); Value s2_62217 = t142970; 
(void)({ const Value t142971 = c2_62210; invoke(t142971, NM(119), SITE(86062), nullptr, uint32_t(0)); });
(void)({ const Value t142972 = l_62215; ({ const Value t142973[] = {Value(function(w9476, "", 2, {c2_62210, X_62211, Y_62212, x_62205, m3_62207, dir_62209, y_62206}, 2))}; invoke(t142972, NM(21), SITE(86063), t142973, uint32_t(1)); }); });
(void)({ const Value t142974 = c2_62210; invoke(t142974, NM(277), SITE(86064), nullptr, uint32_t(0)); });
for (Walk t142975((truthy(({ const Value t142976 = global(NM(122), SITE(86065)); ({ const Value t142977[] = {f3_62216}; invoke(t142976, NM(773), SITE(86066), t142977, uint32_t(1)); }); })) ? f3_62216 : listed({f3_62216}))); t142975.next();) { Value q2_62221 = t142975.now();
{
(void)({ const Value t142978 = q2_62221; set(c2_62210, NM(27), t142978, SITE(86067)); t142978; });
(void)({ const Value t142979 = c2_62210; invoke(t142979, NM(204), SITE(86068), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_62217)) {
{
(void)({ const Value t142980 = ink2_62208; set(c2_62210, NM(289), t142980, SITE(86069)); t142980; });
(void)({ const Value t142981 = c2_62210; invoke(t142981, NM(291), SITE(86070), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// h 40901
Value w9613(const Call& c) { (void)c;     Value o_63095 = c[0]; 
return Value((3.75 + ((17.4 - num(o_63095)) * 0.085)));
}
// band7 41368
Value f9713(double lo_63377, double hi_63378, Value fill_63379, Value c2_63363, Value N8_63362, Value l_63361) { 
(void)({ const Value t145890 = c2_63363; invoke(t145890, NM(119), SITE(87907), nullptr, uint32_t(0)); });
{ double n3_63380 = 1.0;
for (; ({ double t145892 = n3_63380; (t145892 < (num(N8_63362) - 1.0)); }); (n3_63380 = (n3_63380 + 1.0))) {
(void)({ const Value t145893 = c2_63363; const Value t145894 = element(t145893, ((n3_63380 > 1.0) ? TX(257) : TX(258))); ({ const Value t145895[] = {element(element(l_63361, n3_63380), 0.0), element(element(l_63361, n3_63380), lo_63377)}; call(t145894, t145893, t145895, uint32_t(2)); }); });
} }
{ double n3_63381 = (num(N8_63362) - 2.0);
for (; (n3_63381 > 0.0); (n3_63381 = (n3_63381 - 1.0))) {
(void)({ const Value t145897 = c2_63363; ({ const Value t145898[] = {element(element(l_63361, n3_63381), 0.0), element(element(l_63361, n3_63381), hi_63378)}; invoke(t145897, NM(276), SITE(87908), t145898, uint32_t(2)); }); });
} }
(void)({ const Value t145899 = c2_63363; invoke(t145899, NM(277), SITE(87909), nullptr, uint32_t(0)); });
(void)({ const Value t145900 = fill_63379; set(c2_63363, NM(27), t145900, SITE(87910)); t145900; });
(void)({ const Value t145901 = c2_63363; invoke(t145901, NM(204), SITE(87911), nullptr, uint32_t(0)); });
return undefined;
}
// function 41686
Value w9760(const Call& c) { (void)c;   const Value s2_63558 = c.fn->held_()[0];  Value i_63559 = c[0]; 
return ({ const Value t146451[] = {({ const Value t146452 = s2_63558; ({ const Value t146453[] = {i_63559, add(i_63559, Value(2.0))}; invoke(t146452, NM(74), SITE(88223), t146453, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(88222)), undefined, t146451, uint32_t(2)); });
}
// function 42175
Value w9798(const Call& c) { (void)c;   const Value top4_63783 = c.fn->held_()[0]; const Value T6_63735 = c.fn->held_()[1]; const Value k_63781 = c.fn->held_()[2]; const double peak3_63739 = num(c.fn->held_()[3]); const double W9_63738 = num(c.fn->held_()[4]); const double h4_63737 = num(c.fn->held_()[5]); const Value i_63734 = c.fn->held_()[6]; const Value K2_63733 = c.fn->held_()[7]; const Value P15_63736 = c.fn->held_()[8];  Value a3_63786 = c[0]; Value e_63787 = c[1]; 
return ({ Value t147015 = ({ const Value t147011[] = {a3_63786}; call(top4_63783, undefined, t147011, uint32_t(1)); }); add(t147015, Value(({ double t147014 = (truthy(double(i32(num(e_63787)) & i32(1.0))) ? 0.0 : (7.0 + (5.0 * num(({ const Value t147012 = T6_63735; ({ const Value t147013[] = {add(Value(20.0), k_63781), e_63787}; invoke(t147012, NM(61), SITE(88616), t147013, uint32_t(2)); }); }))))); (t147014 * Jmin(1.0, (f9792(a3_63786, peak3_63739, W9_63738, h4_63737, i_63734, K2_63733, P15_63736) / 40.0))); }))); });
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
// dot4 45049
Value f9984(double n3_65246, Value col_65247, double r4_65248, double al_65249, Value c2_65214, Value l_65212, Value T6_65213, Value m3_65218, Value css12_65215, Value mixc18_65216, Value K2_65211, Value L5_65217) { Globals& G = *now_; 
if ((al_65249 < 0.02)) {
return undefined;
}
(void)({ const Value t151460 = c2_65214; invoke(t151460, NM(119), SITE(91531), nullptr, uint32_t(0)); });
for (Walk t151461(l_65212); t151461.next();) { Value p_65250 = t151461.now();
{ double e_65251 = 0.0;
for (; (e_65251 < n3_65246); (e_65251 = (e_65251 + 1.0))) {
{
double u_65252 = ({ Value t151465 = ({ const Value t151463[] = {Value(({ double t151464 = (num(get(p_65250, NM(532), SITE(91532))) * 31.0); (t151464 + e_65251); })), get(T6_65213, NM(127), SITE(91533)), Value(2.0)}; call(G.hash_268, undefined, t151463, uint32_t(3)); }); (num(t151465) * G.TAU7_1029); }); double v_65253 = ((std::sqrt(num(({ const Value t151466[] = {Value(({ double t151467 = (num(get(p_65250, NM(532), SITE(91534))) * 31.0); (t151467 + e_65251); })), get(T6_65213, NM(127), SITE(91535)), Value(3.0)}; call(G.hash_268, undefined, t151466, uint32_t(3)); }))) * 0.85) * num(m3_65218));
Value x_65254 = add(get(p_65250, NM(7), SITE(91536)), Value((std::cos(u_65252) * v_65253))); double y_65255 = (({ Value t151468 = get(p_65250, NM(8), SITE(91537)); (num(t151468) - (1.95 * num(m3_65218))); }) + ((std::sin(u_65252) * v_65253) * 1.2));
if ((r4_65248 < 2.2)) {
(void)({ const Value t151469 = c2_65214; ({ const Value t151470[] = {Value((num(x_65254) - (r4_65248 / 2.0))), Value((y_65255 - (r4_65248 / 2.0))), Value(r4_65248), Value(r4_65248)}; invoke(t151469, NM(120), SITE(91538), t151470, uint32_t(4)); }); });
} else {
{
(void)({ const Value t151471 = c2_65214; ({ const Value t151472[] = {add(x_65254, Value((r4_65248 * 0.55))), Value(y_65255)}; invoke(t151471, NM(326), SITE(91539), t151472, uint32_t(2)); }); });
(void)({ const Value t151473 = c2_65214; ({ const Value t151474[] = {x_65254, Value(y_65255), Value((r4_65248 * 0.55)), Value(0.0), Value(G.TAU7_1029)}; invoke(t151473, NM(275), SITE(91540), t151474, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t151481 = ({ const Value t151475[] = {({ const Value t151476[] = {({ const Value t151477 = K2_65211; ({ const Value t151478[] = {get(T6_65213, NM(522), SITE(91541)), ({ const Value t151479 = L5_65217; ({ const Value t151480[] = {col_65247}; invoke(t151479, NM(193), SITE(91542), t151480, uint32_t(1)); }); })}; invoke(t151477, NM(372), SITE(91543), t151478, uint32_t(2)); }); }), get(L5_65217, NM(104), SITE(91544)), Value((0.35 * num(get(L5_65217, NM(65), SITE(91545)))))}; call(mixc18_65216, undefined, t151476, uint32_t(3)); }), Value(al_65249)}; call(css12_65215, undefined, t151475, uint32_t(2)); }); set(c2_65214, NM(27), t151481, SITE(91546)); t151481; });
(void)({ const Value t151482 = c2_65214; invoke(t151482, NM(204), SITE(91547), nullptr, uint32_t(0)); });
return undefined;
}
// a2 45469
double f10027(Value q2_65507, Value sd_65502, Value n3_65504) { Globals& G = *now_; 
return double(i32((num(({ const Value t151982[] = {sd_65502, Value(1752.0), q2_65507}; call(G.hash_268, undefined, t151982, uint32_t(3)); })) * num(n3_65504))) | i32(0.0));
}
// function 46033
Value w10067(const Call& c) { (void)c;     Value e_65610 = c[0]; 
return Value((less(get(e_65610, NM(560), SITE(92060)), Value(250.0), 1) && less(get(e_65610, NM(560), SITE(92061)), Value(285.0), 0)));
}
// function 47134
Value w10157(const Call& c) { (void)c;   const Value h4_66135 = c.fn->held_()[0];  Value s2_66136 = c[0]; 
Value m3_66137 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_66138 = (4.0 + double(i32((num(({ const Value t153611[] = {s2_66136, Value(1.0)}; call(h4_66135, undefined, t153611, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_66139 = 0.0;
for (; (i_66139 < n3_66138); (i_66139 = (i_66139 + 1.0))) {
{
double y_66140 = (0.56 + ((0.38 * i_66139) / (n3_66138 - 1.0))); double w_66141 = ({ double t153614 = (0.25 - ((0.15 * i_66139) / n3_66138)); (t153614 * (0.75 + (0.5 * num(({ const Value t153613[] = {s2_66136, Value(i_66139), Value(2.0)}; call(h4_66135, undefined, t153613, uint32_t(3)); }))))); }); double x_66142 = ({ double t153616 = ((num(({ const Value t153615[] = {s2_66136, Value(i_66139), Value(3.0)}; call(h4_66135, undefined, t153615, uint32_t(3)); })) - 0.5) * 0.2); (t153616 * (1.0 - (i_66139 / n3_66138))); }); Value l_66143 = Value(array());
{ double e_66144 = 0.0;
for (; (e_66144 < 14.0); (e_66144 = (e_66144 + 1.0))) {
{
double a2_66145 = (((e_66144 / 14.0) * M_PI) * 2.0); double r4_66146 = (0.82 + (0.3 * num(({ const Value t153618[] = {s2_66136, Value(({ double t153619 = (i_66139 * 20.0); (t153619 + e_66144); }))}; call(h4_66135, undefined, t153618, uint32_t(2)); }))));
(void)({ const Value t153620 = l_66143; ({ const Value t153621[] = {listed({Value((x_66142 + ((std::cos(a2_66145) * w_66141) * r4_66146))), Value((y_66140 + (((std::sin(a2_66145) * 0.09) * r4_66146) * ((std::sin(a2_66145) < 0.0) ? 0.55 : 1.0))))})}; invoke(t153620, NM(2), SITE(92918), t153621, uint32_t(1)); }); });
}
} }
(void)({ const Value t153622 = m3_66137; ({ const Value t153623[] = {l_66143}; invoke(t153622, NM(2), SITE(92919), t153623, uint32_t(1)); }); });
}
} }
return ({ const Value t153624 = global(NM(50), SITE(92920)); ({ const Value t153625[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {m3_66137})}; invoke(t153624, NM(55), SITE(92921), t153625, uint32_t(2)); }); });
}
// tarAt 48694
Value w10207(const Call& c) { Globals& G = *now_; (void)c;     Value w_66256 = c[0]; Value X_66257 = c[1]; Value side8_66258 = c[2]; 
return (less(side8_66258, Value(0.0), 0) ? ({ const Value t153763[] = {({ const Value t153764 = w_66256; ({ const Value t153765[] = {X_66257}; invoke(t153764, NM(661), SITE(93027), t153765, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t153763, uint32_t(1)); }) : Value(35.6));
}
// function 49021
Value w10261(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value s2_66497 = c.fn->held_()[0]; const Value side8_66498 = c.fn->held_()[1]; const Value free4_66499 = c.fn->held_()[2];   
return ({ const Value t154254 = self; ({ const Value t154255[] = {Value(((std::floor((num(s2_66497) / 10.0)) * 10.0) + 5.0)), side8_66498, free4_66499}; invoke(t154254, NM(2944), SITE(93377), t154255, uint32_t(3)); }); });
}
// blob3 49567
Value f10297(Value P15_66704, double cx_66705, double cy2_66706, double rx_66707, double ry2_66708, double low9_66709, double N8_66695, Value round14_66690, bool crown3_66693, bool stone3_66694, Value n3_66692, Value kind3_66689) { 
{ double e_66710 = 0.0;
for (; (e_66710 < N8_66695); (e_66710 = (e_66710 + 1.0))) {
{
double g_66711 = (((e_66710 / N8_66695) * M_PI) * 2.0);
(void)({ const Value t154635 = P15_66704; const Value t154636 = element(t154635, (truthy(e_66710) ? TX(257) : TX(258))); ({ const Value t154637[] = {Value((cx_66705 + ((std::cos(g_66711) * f10296(e_66710, round14_66690, crown3_66693, stone3_66694, n3_66692, kind3_66689)) * rx_66707))), Value((cy2_66706 + (Jmin(low9_66709, (std::sin(g_66711) * f10296(e_66710, round14_66690, crown3_66693, stone3_66694, n3_66692, kind3_66689))) * ry2_66708)))}; call(t154636, t154635, t154637, uint32_t(2)); }); });
}
} }
(void)({ const Value t154638 = P15_66704; invoke(t154638, NM(277), SITE(93616), nullptr, uint32_t(0)); });
return undefined;
}
// function 49842
Value w10343(const Call& c) { (void)c;     Value a2_66966 = c[0]; Value b_66967 = c[1]; 
return Value(({ Value t155126 = get(element(a2_66966, 0.0), NM(473), SITE(93981)); (num(t155126) - num(get(element(b_66967, 0.0), NM(473), SITE(93982)))); }));
}
// end2 49914
Value f10356(double X_67042, double e_67043, Value c2_66996, Value css12_66998, Value mixc18_66999, Value frost_67000, Value col_67017, Value L5_66997, double al_67022, Value fill_67024, Value edge8_67007, Value o_66989, Value PX_67001, Value PY_67002, Value high4_67008, bool hedge_67012, Value seed2_67009, double st6_67018, Value q2_66994, Value zb_66991) { 
(void)({ const Value t155216 = c2_66996; invoke(t155216, NM(119), SITE(94057), nullptr, uint32_t(0)); });
(void)f10351(Value(X_67042), f10348(Value(X_67042), edge8_67007, o_66989), 0.0, Value(0.0), c2_66996, PX_67001, PY_67002, high4_67008);
(void)({ double t155217 = f10348(Value(X_67042), edge8_67007, o_66989); f10351(Value(X_67042), t155217, f10350(Value(X_67042), 1.0, o_66989, hedge_67012, seed2_67009, st6_67018, q2_66994), Value(1.0), c2_66996, PX_67001, PY_67002, high4_67008); });
(void)({ double t155218 = f10349(Value(X_67042), zb_66991, edge8_67007, o_66989); f10351(Value(X_67042), t155218, f10350(Value(X_67042), 0.0, o_66989, hedge_67012, seed2_67009, st6_67018, q2_66994), Value(1.0), c2_66996, PX_67001, PY_67002, high4_67008); });
(void)f10351(Value(X_67042), f10349(Value(X_67042), zb_66991, edge8_67007, o_66989), 0.0, Value(1.0), c2_66996, PX_67001, PY_67002, high4_67008);
(void)({ const Value t155219 = c2_66996; invoke(t155219, NM(277), SITE(94058), nullptr, uint32_t(0)); });
(void)({ const Value t155223 = ({ const Value t155220[] = {({ const Value t155221[] = {({ const Value t155222[] = {col_67017, Value(0.25)}; call(frost_67000, undefined, t155222, uint32_t(2)); }), get(L5_66997, NM(104), SITE(94059)), Value((truthy(e_67043) ? 0.2 : 0.44))}; call(mixc18_66999, undefined, t155221, uint32_t(3)); }), Value(al_67022)}; call(css12_66998, undefined, t155220, uint32_t(2)); }); set(c2_66996, NM(27), t155223, SITE(94060)); t155223; });
(void)call(fill_67024, undefined, nullptr, uint32_t(0));
return undefined;
}
// tinged 50242
Value w10372(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67113 = c[0]; Value t_67114 = c[1]; 
Value q2_67115 = (less(t_67114, Value(0.0), 1) ? G.DRY2_1603 : G.FULL_1604); double u_67116 = Jmin(1.0, std::fabs(num(t_67114)));
double g_67117 = ({ Value t155300 = element(c2_67113, 1.0); (num(t155300) * num(({ const Value t155299[] = {Value(1.0), element(q2_67115, 1.0), Value(u_67116)}; call(G.mix3_265, undefined, t155299, uint32_t(3)); }))); });
return listed({Value(({ Value t155302 = element(c2_67113, 0.0); (num(t155302) * num(({ const Value t155301[] = {Value(1.0), element(q2_67115, 0.0), Value(u_67116)}; call(G.mix3_265, undefined, t155301, uint32_t(3)); }))); })), Value(g_67117), Value((less(t_67114, Value(0.0), 1) ? ({ double t155307 = ({ Value t155304 = element(c2_67113, 2.0); (num(t155304) * num(({ const Value t155303[] = {Value(1.0), element(q2_67115, 2.0), Value(u_67116)}; call(G.mix3_265, undefined, t155303, uint32_t(3)); }))); }); Jmin(t155307, ({ double t155306 = (G.STRAW_1605 * g_67117); Jmax(t155306, ({ double t155305 = (num(element(c2_67113, 2.0)) * g_67117); (t155305 / num(element(c2_67113, 1.0))); })); })); }) : ({ Value t155309 = element(c2_67113, 2.0); (num(t155309) * num(({ const Value t155308[] = {Value(1.0), element(q2_67115, 2.0), Value(u_67116)}; call(G.mix3_265, undefined, t155308, uint32_t(3)); }))); })))});
}
// box 50862
Value w10434(const Call& c) { (void)c;     Value c2_67269 = c[0]; Value a2_67270 = c[1]; Value b_67271 = c[2]; Value y_67272 = c[3]; 
(void)({ const Value t155554 = c2_67269; ({ const Value t155555[] = {a2_67270, add(y_67272, Value(0.1))}; invoke(t155554, NM(326), SITE(94199), t155555, uint32_t(2)); }); });
(void)({ const Value t155556 = c2_67269; ({ const Value t155557[] = {a2_67270, add(y_67272, Value(0.38)), add(a2_67270, Value(0.2)), add(y_67272, Value(0.4))}; invoke(t155556, NM(327), SITE(94200), t155557, uint32_t(4)); }); });
(void)({ const Value t155558 = c2_67269; ({ const Value t155559[] = {Value((num(b_67271) - 0.3)), add(y_67272, Value(0.4))}; invoke(t155558, NM(276), SITE(94201), t155559, uint32_t(2)); }); });
(void)({ const Value t155560 = c2_67269; ({ const Value t155561[] = {add(b_67271, Value(0.2)), add(y_67272, Value(0.34)), add(b_67271, Value(0.3)), add(y_67272, Value(0.1))}; invoke(t155560, NM(327), SITE(94202), t155561, uint32_t(4)); }); });
(void)({ const Value t155562 = c2_67269; invoke(t155562, NM(277), SITE(94203), nullptr, uint32_t(0)); });
return Value(true);
}
// at 51864
Value w10481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67427 = c[0]; 
double k_67428 = std::floor((num(s2_67427) / G.STEP3_1728));
Value q2_67429 = ({ const Value t155984 = get(self, NM(302), SITE(94602)); ({ const Value t155985[] = {Value(k_67428)}; invoke(t155984, NM(75), SITE(94603), t155985, uint32_t(1)); }); });
if (!truthy(q2_67429)) {
{
if (less(get(get(self, NM(302), SITE(94604)), NM(111), SITE(94605)), Value(1500.0), 1)) {
for (Walk t155986(({ const Value t155987 = get(self, NM(302), SITE(94606)); invoke(t155987, NM(112), SITE(94607), nullptr, uint32_t(0)); })); t155986.next();) { Value n3_67432 = t155986.now();
{
(void)({ const Value t155988 = get(self, NM(302), SITE(94608)); ({ const Value t155989[] = {n3_67432}; invoke(t155988, NM(115), SITE(94609), t155989, uint32_t(1)); }); });
if (less(get(get(self, NM(302), SITE(94610)), NM(111), SITE(94611)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_67430 = ({ const Value t155990 = get(self, NM(4), SITE(94612)); ({ const Value t155991[] = {Value(((k_67428 + 0.5) * G.STEP3_1728)), Value(0.0)}; invoke(t155990, NM(81), SITE(94613), t155991, uint32_t(2)); }); }); Value c2_67431 = ({ const Value t155992 = get(self, NM(4), SITE(94614)); ({ const Value t155993[] = {Value(((k_67428 + 0.5) * G.STEP3_1728))}; invoke(t155992, NM(661), SITE(94615), t155993, uint32_t(1)); }); });
(void)(q2_67429 = made(SHAPE(1624), {Value(std::floor(num(add(get(c2_67431, NM(126), SITE(94616)), Value(0.02))))), Value(std::floor(num(add(get(c2_67431, NM(302), SITE(94617)), Value(0.02))))), ({ const Value t155994 = get(self, NM(4), SITE(94618)); ({ const Value t155995[] = {Value(((k_67428 + 0.5) * G.STEP3_1728))}; invoke(t155994, NM(662), SITE(94619), t155995, uint32_t(1)); }); }), get(p_67430, NM(708), SITE(94620)), get(p_67430, NM(670), SITE(94621)), Value(equal(get(p_67430, NM(670), SITE(94622)), TX(593))), get(p_67430, NM(623), SITE(94623)), get(p_67430, NM(462), SITE(94624)), get(p_67430, NM(695), SITE(94625)), get(p_67430, NM(648), SITE(94626)), Value(std::fabs(num(get(p_67430, NM(722), SITE(94627))))), Value(k_67428), Value(false)}));
(void)({ const Value t155996 = get(self, NM(302), SITE(94628)); ({ const Value t155997[] = {Value(k_67428), q2_67429}; invoke(t155996, NM(76), SITE(94629), t155997, uint32_t(2)); }); });
}
}
return q2_67429;
}
// every 52531
Value w10570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_67764 = c[0]; Value t156884 = c[1]; if (t156884.undef()) t156884 = Value(1.0); Value k_67765 = t156884; 
Value share9_67766 = ({ const Value t156885[] = {({ const Value t156886 = get(st6_67764, NM(87), SITE(95482)); !t156886.none() ? t156886 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp4_264, undefined, t156885, uint32_t(3)); }); double m3_67767 = (((60.0 * num(({ Value t156889 = G.EVERY2_1778; element(t156889, ({ const Value t156887[] = {Value(Jround(num(({ const Value t156888 = get(st6_67764, NM(677), SITE(95483)); !t156888.none() ? t156888 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t156887, uint32_t(3)); })); }))) * num(k_67765)) / num(share9_67766));
return Value((m3_67767 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t156890 = self; invoke(t156890, NM(1391), SITE(95484), nullptr, uint32_t(0)); }))))))))));
}
// function 52722
Value w10589(const Call& c) { (void)c;     Value i_67887 = c[0]; 
return Value((((equal(get(i_67887, NM(83), SITE(95860)), TX(54)) || equal(get(i_67887, NM(83), SITE(95861)), TX(55))) || equal(get(i_67887, NM(83), SITE(95862)), TX(369))) || equal(get(i_67887, NM(83), SITE(95863)), TX(592))));
}
// sees 54564
Value w10736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68791 = c[0]; Value dir_68792 = c[1]; Value far8_68793 = c[2]; 
Value m3_68794 = far8_68793;
{ double x_68795 = 0.0;
for (; ({ double t159612 = x_68795; (t159612 < Jmin(num(m3_68794), 260.0)); }); (void)(x_68795 = (x_68795 + 20.0))) {
{
Value p_68796 = ({ const Value t159613 = get(get(self, NM(807), SITE(98302)), NM(762), SITE(98303)); ({ const Value t159614[] = {add(s2_68791, Value((num(dir_68792) * x_68795)))}; invoke(t159613, NM(81), SITE(98304), t159614, uint32_t(1)); }); });
if (truthy(get(p_68796, NM(695), SITE(98305)))) {
return Value(x_68795);
}
if (less(get(p_68796, NM(722), SITE(98306)), Value((1.0 / 760.0)), 1)) {
(void)(m3_68794 = Value(({ Value t159616 = m3_68794; Jmin(num(t159616), ({ double t159615 = x_68795; (t159615 + (6.3 / std::sqrt(num(get(p_68796, NM(722), SITE(98307)))))); })); })));
} else {
if (truthy(get(p_68796, NM(662), SITE(98308)))) {
(void)(m3_68794 = Value(({ Value t159617 = m3_68794; Jmin(num(t159617), (x_68795 + 150.0)); })));
}
}
}
} }
return m3_68794;
}
// past 54603
Value w10738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68823 = c[0]; Value c2_68824 = c[1]; Value more8_68825 = c[2]; 
return Value(({ double t159685 = ({ double t159683 = ({ Value t159682 = get(o_68823, NM(103), SITE(98392)); (num(t159682) - num(get(c2_68824, NM(103), SITE(98393)))); }); (t159683 * num(get(o_68823, NM(370), SITE(98394)))); }); less(Value(t159685), add(Value((num(({ Value t159684 = get(o_68823, NM(85), SITE(98395)); add(t159684, get(c2_68824, NM(85), SITE(98396))); })) / 2.0)), more8_68825), 1); }));
}
// h 56951
Value w10878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_69632 = c[0]; Value i_69633 = c[1]; Value t162467 = c[2]; if (t162467.undef()) t162467 = Value(0.0); Value j_69634 = t162467; 
return ({ const Value t162468[] = {get(self, NM(516), SITE(101681)), add(Value(G.SALT_1908), e_69632), i_69633, j_69634}; call(G.hash_268, undefined, t162468, uint32_t(4)); });
}
// h4 57018
Value w10898(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_69701 = c.fn->held_()[0];  Value e_69707 = c[0]; 
return ({ const Value t162636 = self; ({ const Value t162637[] = {add(Value(40.0), e_69707), get(k_69701, NM(532), SITE(101790))}; invoke(t162636, NM(140), SITE(101791), t162637, uint32_t(2)); }); });
}
// lanes2 57079
Value f10922(Value X_69799, Value w_69740) { Globals& G = *now_; 
Value q2_69800 = ({ const Value t162838 = w_69740; ({ const Value t162839[] = {X_69799}; invoke(t162838, NM(661), SITE(101905), t162839, uint32_t(1)); }); });
return listed({({ const Value t162840[] = {q2_69800, Value(1.0)}; call(G.lanesOf_300, undefined, t162840, uint32_t(2)); }), ({ const Value t162841[] = {q2_69800, Value((-1.0))}; call(G.lanesOf_300, undefined, t162841, uint32_t(2)); }), q2_69800});
}
// function 57375
Value w10974(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_70125 = c.fn->held_()[0]; const double g3_70126 = num(c.fn->held_()[1]);  Value v_70129 = c[0]; Value i_70130 = c[1]; 
return ({ const Value t163374[] = {Value((((num(element(m3_70125, i_70130)) * 0.72) + (g3_70126 * 0.26)) / num(v_70129))), Value(0.4), Value(1.4)}; call(G.clamp4_264, undefined, t163374, uint32_t(3)); });
}
// ready 60581
Value w11149(const Call& c) { Globals& G = *now_; (void)c;     Value q2_70516 = c[0]; 
if (!truthy(get(q2_70516, NM(1336), SITE(102205)))) {
{
(void)({ const double t164002 = 1.0; set(q2_70516, NM(1336), Value(t164002), SITE(102206)); t164002; });
(void)({ const Value t164006 = ({ const Value t164003[] = {(truthy(get(q2_70516, NM(1022), SITE(102209))) ? ({ const Value t164004[] = {get(q2_70516, NM(244), SITE(102207)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_2017, undefined, t164004, uint32_t(5)); }) : ({ const Value t164005[] = {get(q2_70516, NM(244), SITE(102208)), Value(0.55)}; call(G.smooth_1969, undefined, t164005, uint32_t(2)); }))}; call(G.P6_2014, undefined, t164003, uint32_t(1)); }); set(q2_70516, NM(863), t164006, SITE(102210)); t164006; });
(void)({ const Value t164010 = ({ const Value t164007[] = {(truthy(get(q2_70516, NM(1022), SITE(102213))) ? ({ const Value t164008[] = {get(q2_70516, NM(784), SITE(102211)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_2017, undefined, t164008, uint32_t(5)); }) : ({ const Value t164009[] = {get(q2_70516, NM(784), SITE(102212)), Value(0.55)}; call(G.smooth_1969, undefined, t164009, uint32_t(2)); }))}; call(G.P6_2014, undefined, t164007, uint32_t(1)); }); set(q2_70516, NM(1013), t164010, SITE(102214)); t164010; });
(void)({ const Value t164013 = ({ const Value t164011[] = {({ const Value t164012[] = {get(q2_70516, NM(3134), SITE(102215)), Value(0.55)}; call(G.smooth_1969, undefined, t164012, uint32_t(2)); })}; call(G.P6_2014, undefined, t164011, uint32_t(1)); }); set(q2_70516, NM(552), t164013, SITE(102216)); t164013; });
(void)({ const Value t164015 = ({ const Value t164014[] = {get(q2_70516, NM(169), SITE(102217))}; call(G.P6_2014, undefined, t164014, uint32_t(1)); }); set(q2_70516, NM(514), t164015, SITE(102218)); t164015; });
(void)({ const Value t164018 = ({ const Value t164017 = get(q2_70516, NM(1022), SITE(102219)); !truthy(t164017) ? t164017 : ({ const Value t164016[] = {G.RUFF_2023}; call(G.P6_2014, undefined, t164016, uint32_t(1)); }); }); set(q2_70516, NM(329), t164018, SITE(102220)); t164018; });
}
}
return q2_70516;
}
// step 61604
Value w11177(const Call& c) { Globals& G = *now_; (void)c;     Value x_70615 = c[0]; Value a2_70616 = c[1]; Value b_70617 = c[2]; 
Value u_70618 = ({ const Value t164195[] = {Value(({ double t164196 = (num(x_70615) - num(a2_70616)); (t164196 / (num(b_70617) - num(a2_70616))); }))}; call(G.clamp4_264, undefined, t164195, uint32_t(1)); });
return Value(({ double t164197 = (num(u_70618) * num(u_70618)); (t164197 * (3.0 - (2.0 * num(u_70618)))); }));
}
// say2 62269
Value w11223(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70736 = c[0]; Value B14_70737 = c[1]; Value T6_70738 = c[2]; Value t_70739 = c[3]; Value x_70740 = c[4]; Value y_70741 = c[5]; Value h4_70742 = c[6]; Value c2_70743 = c[7]; Value t164686 = c[8]; if (t164686.undef()) t164686 = G.WARM9_2085; Value on14_70744 = t164686; 
return ({ const Value t164687 = B14_70737; ({ const Value t164688[] = {t_70739, x_70740, y_70741, h4_70742, ({ const Value t164689 = K2_70736; ({ const Value t164690[] = {(less(get(get(K2_70736, NM(207), SITE(102743)), NM(65), SITE(102744)), Value(0.01), 1) ? ({ const Value t164691 = K2_70736; ({ const Value t164692[] = {({ const Value t164693 = T6_70738; ({ const Value t164694[] = {c2_70743}; invoke(t164693, NM(892), SITE(102738), t164694, uint32_t(1)); }); }), on14_70744, Value((0.85 * num(get(get(K2_70736, NM(207), SITE(102739)), NM(65), SITE(102740)))))}; invoke(t164691, NM(480), SITE(102741), t164692, uint32_t(3)); }); }) : ({ const Value t164695 = T6_70738; ({ const Value t164696[] = {c2_70743}; invoke(t164695, NM(892), SITE(102742), t164696, uint32_t(1)); }); })), Value(0.97)}; invoke(t164689, NM(479), SITE(102745), t164690, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t164687, NM(39), SITE(102746), t164688, uint32_t(7)); }); });
}
// roomOf 63090
Value w11276(const Call& c) { Globals& G = *now_; (void)c;     Value world_71060 = c[0]; Value i_71061 = c[1]; 
Value R6_71062 = ({ const Value t165663 = G.made4_2111; ({ const Value t165664[] = {i_71061}; invoke(t165663, NM(75), SITE(103191), t165664, uint32_t(1)); }); });
if (({ Value t165665 = R6_71062; equal(t165665, ({ 0.0; undefined; })); })) {
{
Value s2_71063 = get(get(world_71060, NM(104), SITE(103192)), NM(756), SITE(103193)); Value rk_71064 = ({ const Value t165666[] = {get(get(world_71060, NM(104), SITE(103194)), NM(80), SITE(103195)), i_71061}; call(G.kindOf2_1242, undefined, t165666, uint32_t(2)); }); Value q2_71065 = (truthy(({ const Value t165681 = element(G.ROOMS_2088, rk_71064); truthy(t165681) ? t165681 : ({ Value t165679; t165679 = ({ const Value t165680 = s2_71063; if (t165680.none()) goto L165678; get(t165680, NM(606), SITE(103201)); }); L165678: t165679; }); })) ? ({ const Value t165672 = element(G.ROOMS_2088, rk_71064); truthy(t165672) ? t165672 : ({ Value t165668; t165668 = ({ const Value t165669 = s2_71063; const Value t165670 = get(t165669, NM(647), SITE(103196)); if (t165670.none()) goto L165667; ({ const Value t165671[] = {i_71061}; call(t165670, t165669, t165671, uint32_t(1)); }); }); L165667: t165668; }); }) : ({ const Value t165677 = ({ const Value t165676 = ({ Value t165674 = G.ROOMS2_2110; element(t165674, ({ const Value t165673[] = {get(get(world_71060, NM(104), SITE(103197)), NM(80), SITE(103198)), i_71061}; call(G.kindOf2_1242, undefined, t165673, uint32_t(2)); })); }); truthy(t165676) ? t165676 : ({ Value t165675 = G.ROOMS2_2110; element(t165675, get(i_71061, NM(256), SITE(103199))); }); }); truthy(t165677) ? t165677 : get(G.ROOMS2_2110, NM(756), SITE(103200)); }));
(void)({ const Value t165682 = G.made4_2111; ({ const Value t165683[] = {i_71061, (R6_71062 = (truthy(q2_71065) ? ({ Obj* t165684 = object(1); copyInto(t165684, q2_71065); Value{t165684}; }) : null))}; invoke(t165682, NM(76), SITE(103202), t165683, uint32_t(2)); }); });
}
}
return R6_71062;
}
// function 63668
Value w11340(const Call& c) { Globals& G = *now_; (void)c;   const Value b_71312 = c.fn->held_()[0]; const Value u_71313 = c.fn->held_()[1];  Value v_71314 = c[0]; Value q2_71315 = c[1]; 
return add(v_71314, Value(({ double t166584 = (num(element(b_71312, q2_71315)) - num(v_71314)); (t166584 * num(({ const Value t166583[] = {u_71313}; call(G.clamp4_264, undefined, t166583, uint32_t(1)); }))); })));
}
// wheel2 67733
Value w11406(const Call& c) { (void)c;     Value S44_71512 = c[0]; Value a2_71513 = c[1]; Value b_71514 = c[2]; 
Value q2_71515 = made(SHAPE(613), {Value(true)});
(void)({ const double t167390 = 1.0; set(b_71514, NM(1186), Value(t167390), SITE(104718)); t167390; });
(void)({ const Value t167391 = S44_71512; ({ const Value t167392[] = {({ const Value t167393 = Value(function(w11407, "", 0, {q2_71515, a2_71513, b_71514}, 0)); call(t167393, undefined, nullptr, uint32_t(0)); })}; invoke(t167391, NM(453), SITE(104719), t167392, uint32_t(1)); }); });
return q2_71515;
}
// function 68604
static Sleeper g11448(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71642 = c[0]; 
Value a2_71643 = ({ const Value t168416 = S44_71642; ({ const Value t168417[] = {TX(1135), ({ const Value t168418 = S44_71642; ({ const Value t168419[] = {TX(13), TX(9)}; invoke(t168418, NM(1137), SITE(105457), t168419, uint32_t(2)); }); })}; invoke(t168416, NM(1138), SITE(105458), t168417, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168420 = a2_71643; ({ const Value t168421[] = {get(S44_71642, NM(7), SITE(105459)), get(S44_71642, NM(522), SITE(105460))}; invoke(t168420, NM(1136), SITE(105461), t168421, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168422 = a2_71643; ({ const Value t168423[] = {TX(1572), ({ const Value t168424 = S44_71642; ({ const Value t168425[] = {Value(3.0), Value(5.0)}; invoke(t168424, NM(126), SITE(105462), t168425, uint32_t(2)); }); })}; invoke(t168422, NM(1140), SITE(105463), t168423, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168426 = a2_71643; ({ const Value t168427[] = {TX(1137), Value(1.4)}; invoke(t168426, NM(1140), SITE(105464), t168427, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168428 = a2_71643; ({ const Value t168429[] = {Value((equal(get(a2_71643, NM(123), SITE(105465)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t168428, NM(143), SITE(105466), t168429, uint32_t(1)); }); })});
co_return undefined;
}
Value w11448(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11448(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68765
static Sleeper g11464(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71686 = c[0]; 
Value a2_71687 = ({ const Value t168759 = S44_71686; ({ const Value t168760[] = {({ const Value t168761 = S44_71686; ({ const Value t168762[] = {TX(1169), TX(1123), TX(1346)}; invoke(t168761, NM(1137), SITE(105695), t168762, uint32_t(3)); }); }), TX(13)}; invoke(t168759, NM(1138), SITE(105696), t168760, uint32_t(2)); }); });
(void)({ const Value t168763 = TX(11928); set(a2_71687, NM(790), t168763, SITE(105697)); t168763; });
Value c2_71688 = ({ const Value t168764 = S44_71686; ({ const Value t168765[] = {TX(630), add(get(S44_71686, NM(7), SITE(105698)), Value(0.9)), get(S44_71686, NM(522), SITE(105699))}; invoke(t168764, NM(411), SITE(105700), t168765, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168766 = a2_71687; ({ const Value t168767[] = {get(S44_71686, NM(7), SITE(105701)), get(S44_71686, NM(522), SITE(105702))}; invoke(t168766, NM(1136), SITE(105703), t168767, uint32_t(2)); }); })});
(void)({ const double t168768 = 1.0; set(a2_71687, NM(370), Value(t168768), SITE(105704)); t168768; });
{ double i_71689 = 0.0;
for (; (i_71689 < 6.0); (i_71689 = (i_71689 + 1.0))) {
{
(void)(co_await Each{({ const Value t168770 = a2_71687; ({ const Value t168771[] = {TX(1265), ({ const Value t168772 = S44_71686; ({ const Value t168773[] = {Value(3.0), Value(7.0)}; invoke(t168772, NM(126), SITE(105705), t168773, uint32_t(2)); }); })}; invoke(t168770, NM(1140), SITE(105706), t168771, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168774 = a2_71687; ({ const Value t168775[] = {({ const Value t168776 = S44_71686; ({ const Value t168777[] = {TX(637), TX(636), TX(1213), TX(1125)}; invoke(t168776, NM(1137), SITE(105707), t168777, uint32_t(4)); }); }), ({ const Value t168778 = S44_71686; ({ const Value t168779[] = {Value(2.0), Value(5.0)}; invoke(t168778, NM(126), SITE(105708), t168779, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t168774, NM(1140), SITE(105709), t168775, uint32_t(3)); }); })});
}
} }
(void)({ const bool t168780 = true; set(c2_71688, NM(1144), Value(t168780), SITE(105710)); t168780; });
(void)(co_await Each{({ const Value t168781 = a2_71687; ({ const Value t168782[] = {TX(1241), Value(2.0)}; invoke(t168781, NM(1140), SITE(105711), t168782, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168783 = a2_71687; ({ const Value t168784[] = {Value(1.0)}; invoke(t168783, NM(143), SITE(105712), t168784, uint32_t(1)); }); })});
co_return undefined;
}
Value w11464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68893
static Sleeper g11482(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71736 = c[0]; 
Value a2_71737 = ({ const Value t169032 = S44_71736; ({ const Value t169033[] = {TX(1135)}; invoke(t169032, NM(1138), SITE(105886), t169033, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t169034 = a2_71737; ({ const Value t169035[] = {get(S44_71736, NM(7), SITE(105887)), get(S44_71736, NM(522), SITE(105888))}; invoke(t169034, NM(1136), SITE(105889), t169035, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169036 = a2_71737; ({ const Value t169037[] = {TX(1133), Value(6.0)}; invoke(t169036, NM(1140), SITE(105890), t169037, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169038 = a2_71737; ({ const Value t169039[] = {TX(1246), ({ const Value t169040 = S44_71736; ({ const Value t169041[] = {Value(6.0), Value(12.0)}; invoke(t169040, NM(126), SITE(105891), t169041, uint32_t(2)); }); }), made(SHAPE(182), {(truthy(({ const Value t169044 = S44_71736; ({ const Value t169045[] = {Value(0.4)}; invoke(t169044, NM(124), SITE(105893), t169045, uint32_t(1)); }); })) ? TX(1470) : (truthy(({ const Value t169042 = S44_71736; ({ const Value t169043[] = {Value(0.5)}; invoke(t169042, NM(124), SITE(105892), t169043, uint32_t(1)); }); })) ? TX(88) : ({ 0.0; undefined; })))})}; invoke(t169038, NM(1140), SITE(105894), t169039, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169046 = a2_71737; ({ const Value t169047[] = {TX(1125), Value(6.0), made(SHAPE(182), {TX(1263)})}; invoke(t169046, NM(1140), SITE(105895), t169047, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169048 = a2_71737; invoke(t169048, NM(143), SITE(105896), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69015
Value w11494(const Call& c) { (void)c;     Value a2_71770 = c[0]; 
return Value(({ const double t169311 = 1.0; set(a2_71770, NM(370), Value(t169311), SITE(106078)); t169311; }));
}
// loop 70274
Value w11573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_72022 = c[0]; Value a2_72023 = c[1]; Value t170161 = c[2]; if (t170161.undef()) t170161 = Value((-16.0)); Value dB_72024 = t170161; 
Value q2_72025 = made(SHAPE(1791), {k_72022, dB_72024, a2_72023, self});
(void)({ const Value t170162 = get(get(self, NM(1093), SITE(106777)), NM(3163), SITE(106778)); ({ const Value t170163[] = {q2_72025}; invoke(t170162, NM(307), SITE(106779), t170163, uint32_t(1)); }); });
return Value(function(w11574, "", 0, {q2_72025, self}, 2));
}
// home 70490
Value w11592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1892), SITE(107160)))) {
(void)({ const bool t170530 = true; set(get(self, NM(1892), SITE(107161)), NM(158), Value(t170530), SITE(107162)); t170530; });
}
return undefined;
}
// puddle 71006
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72486 = c[0]; Value a2_72487 = c[1]; Value x_72488 = c[2]; Value y_72489 = c[3]; Value m3_72490 = c[4]; Value t_72491 = c[5]; 
double u_72492 = ({ Value t171370 = ({ const Value t171366[] = {Value((num(get(a2_72487, NM(174), SITE(107867))) / 4.0))}; call(G.clamp8_2218, undefined, t171366, uint32_t(1)); }); (num(t171370) * num(({ const Value t171367[] = {Value(((({ Value t171369 = ({ const Value t171368 = get(a2_72487, NM(1151), SITE(107868)); !t171368.none() ? t171368 : Value(1000000000.0); }); (num(t171369) - num(get(K2_72486, NM(507), SITE(107869)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp8_2218, undefined, t171367, uint32_t(1)); }))); }); Value P15_72493 = ({ const Value t171371[] = {K2_72486, a2_72487, x_72488, y_72489, m3_72490}; call(G.pen2_2236, undefined, t171371, uint32_t(5)); });
(void)({ const Value t171372 = P15_72493; ({ const Value t171373[] = {Value(0.0), Value(0.0), Value((num(({ const Value t171374 = get(a2_72487, NM(111), SITE(107870)); truthy(t171374) ? t171374 : Value(0.35); })) * u_72492)), Value(0.035), ({ const Value t171375 = K2_72486; ({ const Value t171376[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t171375, NM(479), SITE(107871), t171376, uint32_t(2)); }); })}; invoke(t171372, NM(490), SITE(107872), t171373, uint32_t(5)); }); });
return undefined;
}
// table 71024
Value w11700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72518 = c[0]; Value a2_72519 = c[1]; Value x_72520 = c[2]; Value y_72521 = c[3]; Value m3_72522 = c[4]; Value t_72523 = c[5]; Value line10_72524 = c[6]; 
Value P15_72525 = ({ const Value t171400[] = {K2_72518, a2_72519, x_72520, y_72521, m3_72522, line10_72524}; call(G.pen2_2236, undefined, t171400, uint32_t(6)); }); Value w_72526 = ({ const Value t171401[] = {({ const Value t171402 = get(a2_72519, NM(792), SITE(107883)); truthy(t171402) ? t171402 : TX(11990); })}; call(t_72523, undefined, t171401, uint32_t(1)); });
(void)({ const Value t171403 = P15_72525; ({ const Value t171404[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_72526}; invoke(t171403, NM(488), SITE(107884), t171404, uint32_t(5)); }); });
(void)({ const Value t171405 = P15_72525; ({ const Value t171406[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_72526, Value(0.07)}; invoke(t171405, NM(49), SITE(107885), t171406, uint32_t(3)); }); });
(void)({ const Value t171407 = P15_72525; ({ const Value t171408[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_72526, Value(0.07)}; invoke(t171407, NM(49), SITE(107886), t171408, uint32_t(3)); }); });
(void)({ const Value t171409 = P15_72525; ({ const Value t171410[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_72526}; invoke(t171409, NM(488), SITE(107887), t171410, uint32_t(5)); }); });
if (truthy(get(a2_72519, NM(1178), SITE(107888)))) {
for (Walk t171411(({ const Value t171413 = listed({listed({Value((-0.5)), TX(11991), Value(0.07)}), listed({Value((-0.2)), TX(654), Value(0.14)}), listed({Value(0.05), TX(891), Value(0.09)}), listed({Value(0.3), TX(11992), Value(0.06)}), listed({Value(0.55), TX(11716), Value(0.18)})}); ({ const Value t171414[] = {Value(0.0), get(a2_72519, NM(1178), SITE(107889))}; invoke(t171413, NM(74), SITE(107890), t171414, uint32_t(2)); }); })); t171411.next();) { const Value t171412 = listOf(t171411.now()); Value u_72527 = element(t171412, 0.0); Value q2_72528 = element(t171412, 1.0); Value h4_72529 = element(t171412, 2.0);
(void)({ const Value t171415 = P15_72525; ({ const Value t171416[] = {u_72527, Value(0.76), Value(0.14), h4_72529, ({ const Value t171417[] = {q2_72528}; call(t_72523, undefined, t171417, uint32_t(1)); })}; invoke(t171415, NM(488), SITE(107891), t171416, uint32_t(5)); }); });
}
}
return undefined;
}
// cells 73002
Value w11884(const Call& c) { Globals& G = *now_; (void)c;     Value P15_73247 = c[0]; Value seed2_73248 = c[1]; 
Value g_73249 = ({ const Value t172949[] = {Value(((num(P15_73247) * num(P15_73247)) * 2.0))}; construct(global(NM(205), SITE(109028)), t172949, uint32_t(1)); });
{ double i_73250 = 0.0;
for (; ({ double t172951 = i_73250; (t172951 < ((num(P15_73247) * num(P15_73247)) * 2.0)); }); (i_73250 = (i_73250 + 1.0))) {
(void)({ double t172954 = i_73250; ({ const Value t172953 = ({ const Value t172952[] = {seed2_73248, P15_73247, Value(i_73250)}; call(G.hash_268, undefined, t172952, uint32_t(3)); }); put(g_73249, Value(t172954), t172953); t172953; }); });
} }
return Value(function(w11885, "", 2, {P15_73247, g_73249}, 2));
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
// function 73533
Value w11923(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_73657 = c.fn->held_()[0]; const Value a2_73661 = c.fn->held_()[1]; const Value s2_73663 = c.fn->held_()[2]; const Value w_73662 = c.fn->held_()[3]; const Value ph_73659 = c.fn->held_()[4]; const Value old3_73664 = c.fn->held_()[5];  Value x_73665 = c[0]; Value y_73666 = c[1]; 
double u_73667 = (num(x_73665) / num(W9_73657)); double c2_73668 = ({ double t173570 = (0.5 + (((num(a2_73661) * (num(x_73665) - (num(W9_73657) / 2.0))) / num(W9_73657)) * 4.0)); (t173570 + (0.02 * num(({ const Value t173569[] = {add(Value((num(x_73665) * 0.1)), s2_73663), Value(0.3)}; call(G.fb_2288, undefined, t173569, uint32_t(2)); })))); }); double k_73669 = (num(w_73662) * num(({ const Value t173571[] = {Value(0.45), Value(1.2), Value(u_73667)}; call(G.mix3_265, undefined, t173571, uint32_t(3)); }))); double v_73670 = ((num(y_73666) - c2_73668) / k_73669); Value t_73671 = ({ const Value t173572[] = {add(Value((num(x_73665) * 0.9)), s2_73663), Value(({ double t173573 = (num(y_73666) * 1.2); (t173573 + (num(ph_73659) * 0.01)); }))}; call(G.fb_2288, undefined, t173572, uint32_t(2)); }); double b_73672 = std::exp((((-v_73670) * v_73670) * ((v_73670 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_2290 = ({ const Value t173574[] = {Value(({ double t173582 = ({ double t173578 = ({ double t173576 = (b_73672 * (1.0 + ((1.1 * num(old3_73664)) * num(t_73671)))); (t173576 * num(({ const Value t173575[] = {Value(u_73667), Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t173575, uint32_t(3)); }))); }); (t173578 * (1.0 - num(({ const Value t173577[] = {Value(u_73667), Value(0.6), Value(1.0)}; call(G.ease_267, undefined, t173577, uint32_t(3)); })))); }); (t173582 * (1.0 - ({ double t173581 = (0.7 * num(old3_73664)); (t173581 * num(({ const Value t173579[] = {({ const Value t173580[] = {add(Value((num(x_73665) * 0.16)), s2_73663), Value(0.7)}; call(G.fb_2288, undefined, t173580, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t173579, uint32_t(3)); }))); }))); }))}; call(G.clamp4_264, undefined, t173574, uint32_t(1)); }));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value((0.15 * (1.0 - b_73672))));
return undefined;
}
// mmh 75130
Value w11992(const Call& c) { Globals& G = *now_; (void)c;     Value r4_74108 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t174532[] = {r4_74108}; call(G.clamp4_264, undefined, t174532, uint32_t(1)); })), 2.6)));
}
// name 75335
Value w12017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_74174 = get(self, NM(1294), SITE(110071)); Value n3_74175 = get(self, NM(219), SITE(110072)); Value names6_74176 = made(SHAPE(1853), {TX(12032), TX(12052), TX(12053), TX(12044)});
if (truthy(({ const Value t174738 = ({ const Value t174737 = o_74174; !truthy(t174737) ? t174737 : Value(less(get(o_74174, NM(542), SITE(110073)), Value(0.05), 1)); }); !truthy(t174738) ? t174738 : Value(((equal(n3_74175, TX(12043)) || equal(n3_74175, TX(12042))) || equal(n3_74175, TX(12044)))); }))) {
return (less(get(o_74174, NM(1111), SITE(110074)), Value(0.5), 1) ? (equal(n3_74175, TX(12044)) ? TX(12054) : TX(12049)) : n3_74175);
}
return ({ const Value t174739 = element(names6_74176, n3_74175); truthy(t174739) ? t174739 : n3_74175; });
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
// w 77917
Value w12207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_75730 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t178655 = c[0]; if (t178655.undef()) t178655 = Value(0.0); Value m3_75747 = t178655; 
return Value(Jmax(num(m3_75747), ({ double t178656 = (0.9 / num(get(self, NM(152), SITE(113334)))); (t178656 / std::sqrt(num(get(_Pen_75730->v, NM(522), SITE(113335))))); })));
}
// function 78273
Value w12244(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75909 = c[0]; 
{ double n3_75910 = 0.0;
for (; (n3_75910 < 6.0); (n3_75910 = (n3_75910 + 1.0))) {
(void)({ const Value t178976 = p2_75909; ({ const Value t178977[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t178978 = n3_75910; (t178978 * G.TAU29_2421); }) / 6.0)) * 0.04)), Value((std::sin((({ double t178979 = n3_75910; (t178979 * G.TAU29_2421); }) / 6.0)) * 0.04))})}), TX(4069), Value(0.008)}; invoke(t178976, NM(117), SITE(113535), t178977, uint32_t(3)); }); });
} }
return undefined;
}
// chain2 78305
Value w12248(const Call& c) { Globals& G = *now_; (void)c;     Value p_75924 = c[0]; Value a2_75925 = c[1]; Value b_75926 = c[2]; Value load_75927 = c[3]; 
double n3_75928 = Jmax(2.0, Jround((({ double t179026 = ({ Value t179024 = element(b_75926, 0.0); (num(t179024) - num(element(a2_75925, 0.0))); }); Jhypot(t179026, ({ Value t179025 = element(b_75926, 1.0); (num(t179025) - num(element(a2_75925, 1.0))); })); }) / 0.045)));
{ double i_75929 = 0.0;
for (; (i_75929 < n3_75928); (i_75929 = (i_75929 + 1.0))) {
{
double u_75930 = ((i_75929 + 0.5) / n3_75928); Value X_75931 = ({ const Value t179028[] = {element(a2_75925, 0.0), element(b_75926, 0.0), Value(u_75930)}; call(G.mix7_2423, undefined, t179028, uint32_t(3)); }); Value Y_75932 = ({ const Value t179029[] = {element(a2_75925, 1.0), element(b_75926, 1.0), Value(u_75930)}; call(G.mix7_2423, undefined, t179029, uint32_t(3)); });
(void)({ const Value t179030 = p_75924; ({ const Value t179031[] = {X_75931, Y_75932, Value(0.016), Value(0.0), (truthy(double(i32(i_75929) & i32(1.0))) ? TX(1843) : TX(4613)), Value(0.007)}; invoke(t179030, NM(171), SITE(113561), t179031, uint32_t(6)); }); });
}
} }
return undefined;
}
// extras 78696
Value w12308(const Call& c) { (void)c;      
return undefined;
}
// function 78927
Value w12341(const Call& c) { (void)c;   const double L5_76195 = num(c.fn->held_()[0]); const Value R6_76193 = c.fn->held_()[1]; const bool late3_76196 = truthy(c.fn->held_()[2]);  Value p2_76201 = c[0]; 
{ double a2_76202 = (-0.3);
for (; (a2_76202 < (L5_76195 + 0.4)); (void)(a2_76202 = (a2_76202 + 0.55))) {
(void)({ const Value t179831 = p2_76201; ({ const Value t179832[] = {Value(a2_76202), Value((0.12 + (num(call(R6_76193, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f12340(TX(12286), TX(12287), late3_76196), Value(0.0)}; invoke(t179831, NM(171), SITE(114013), t179832, uint32_t(5)); }); });
} }
(void)({ const Value t179833 = p2_76201; ({ const Value t179834[] = {Value(0.0), Value(0.0), Value(L5_76195), Value(0.2), f12340(TX(12288), TX(12289), late3_76196), Value(0.0)}; invoke(t179833, NM(61), SITE(114014), t179834, uint32_t(6)); }); });
for (Walk t179835(listed({listed({Value(0.5), TX(12290), TX(12291)}), listed({Value(1.35), TX(1944), TX(2)}), listed({Value(2.2), TX(4906), TX(12292)})})); t179835.next();) { const Value t179836 = listOf(t179835.now()); Value a2_76203 = element(t179836, 0.0); Value c2_76204 = element(t179836, 1.0); Value t_76205 = element(t179836, 2.0);
(void)({ const Value t179837 = p2_76201; ({ const Value t179838[] = {a2_76203, Value(0.18), Value(function(w12342, "", 1, {c2_76204, t_76205, Value(late3_76196)}, 2))}; invoke(t179837, NM(638), SITE(114015), t179838, uint32_t(3)); }); });
}
(void)({ const Value t179839 = p2_76201; ({ const Value t179840[] = {Value((L5_76195 * 0.56)), Value(0.2), Value(function(w12343, "", 1, {Value(late3_76196)}, 2))}; invoke(t179839, NM(638), SITE(114016), t179840, uint32_t(3)); }); });
(void)({ const Value t179841 = p2_76201; ({ const Value t179842[] = {Value((L5_76195 - 0.75)), Value(0.2), Value(function(w12344, "", 1, {}, 2))}; invoke(t179841, NM(638), SITE(114017), t179842, uint32_t(3)); }); });
{ double a2_76209 = 0.0;
for (; (a2_76209 < L5_76195); (void)(a2_76209 = (a2_76209 + 0.28))) {
{
Value c2_76210 = ({ Value t179844 = listed({TX(12290), TX(4979), TX(4906)}); element(t179844, Jmod(Jround((a2_76209 / 0.28)), 3.0)); });
(void)({ const Value t179845 = p2_76201; ({ const Value t179846[] = {listed({listed({Value(a2_76209), Value((1.52 + (0.05 * std::sin((a2_76209 * 2.0)))))}), listed({Value((a2_76209 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_76209 * 2.0)))))}), listed({Value((a2_76209 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_76209 * 2.0)))))})}), f12340(c2_76210, TX(12293), late3_76196), Value(0.0)}; invoke(t179845, NM(124), SITE(114018), t179846, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 79226
Value w12376(const Call& c) { (void)c;     Value l_76327 = c[0]; 
return ({ const Value t180080 = ({ const Value t180078 = l_76327; ({ const Value t180079[] = {Value(function(w12377, "", 1, {}, 2))}; invoke(t180078, NM(70), SITE(114113), t180079, uint32_t(1)); }); }); ({ const Value t180081[] = {Value(function(w12378, "", 1, {}, 2))}; invoke(t180080, NM(16), SITE(114114), t180081, uint32_t(1)); }); });
}
// poplar 82010
Value w12530(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77245 = c[0]; 
Value l_77246 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_77247 = 0.0;
for (; (i_77247 <= 6.0); (i_77247 = (i_77247 + 1.0))) {
(void)({ const Value t181901 = l_77246; ({ const Value t181902[] = {listed({Value(({ double t181904 = (-(0.085 + (0.03 * num(({ const Value t181903[] = {s2_77245, Value(i_77247)}; call(G.hash_268, undefined, t181903, uint32_t(2)); }))))); (t181904 * std::sin((M_PI * (0.12 + ((0.88 * i_77247) / 6.0))))); })), Value((0.1 + ((0.9 * i_77247) / 6.0)))})}; invoke(t181901, NM(2), SITE(115317), t181902, uint32_t(1)); }); });
} }
{ double i_77248 = 5.0;
for (; (i_77248 >= 0.0); (i_77248 = (i_77248 - 1.0))) {
(void)({ const Value t181906 = l_77246; ({ const Value t181907[] = {listed({Value(({ double t181909 = (0.085 + (0.03 * num(({ const Value t181908[] = {s2_77245, Value(i_77248), Value(1.0)}; call(G.hash_268, undefined, t181908, uint32_t(3)); })))); (t181909 * std::sin((M_PI * (0.12 + ((0.88 * i_77248) / 6.0))))); })), Value((0.1 + ((0.9 * i_77248) / 6.0)))})}; invoke(t181906, NM(2), SITE(115318), t181907, uint32_t(1)); }); });
} }
(void)({ const Value t181910 = l_77246; ({ const Value t181911[] = {listed({Value(0.015), Value(0.0)})}; invoke(t181910, NM(2), SITE(115319), t181911, uint32_t(1)); }); });
(void)({ const Value t181912 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_77246, NM(52), t181912, SITE(115320)); t181912; });
return l_77246;
}
// edgeOf 82240
Value w12561(const Call& c) { Globals& G = *now_; (void)c;     Value col_77393 = c[0]; Value line10_77394 = c[1]; 
return ({ const Value t182173[] = {({ const Value t182174[] = {col_77393, line10_77394, Value(0.34)}; call(G.mixc3_2579, undefined, t182174, uint32_t(3)); }), ({ const Value t182175[] = {col_77393, G.BLACK8_2658, Value(0.66)}; call(G.mixc3_2579, undefined, t182175, uint32_t(3)); }), ({ const Value t182176[] = {Value(({ double t182178 = ({ double t182177 = (num(element(col_77393, 0.0)) * 0.3); (t182177 + (num(element(col_77393, 1.0)) * 0.59)); }); (t182178 + (num(element(col_77393, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_267, undefined, t182176, uint32_t(3)); })}; call(G.mixc3_2579, undefined, t182173, uint32_t(3)); });
}
// function 87609
Value w12605(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_77738 = c.fn->held_()[0]; const Value l_77739 = c.fn->held_()[1]; const Value d_77737 = c.fn->held_()[2]; const Value i_77722 = c.fn->held_()[3];  const Value t183151 = listOf(c[0]); Value a2_77745 = element(t183151, 0.0); Value b_77746 = element(t183151, 1.0); Value e_77747 = c[1]; 
const Value t183153 = listOf(element(at19_77738, ({ double t183152 = (num(lengthOf(at19_77738, SITE(116007))) - 1.0); Jmin(t183152, num(add(e_77747, Value(1.0)))); }))); Value a22_77748 = element(t183153, 0.0); Value b2_77749 = element(t183153, 1.0);
{ double q2_77750 = 0.0;
for (; (q2_77750 < 4.0); (q2_77750 = (q2_77750 + 1.0))) {
{
double u_77751 = (q2_77750 / 4.0);
(void)({ const Value t183155 = l_77739; ({ const Value t183156[] = {listed({Value((num(d_77737) * num(({ Value t183160 = ({ const Value t183157[] = {a2_77745, a22_77748, Value(u_77751)}; call(G.mix3_265, undefined, t183157, uint32_t(3)); }); add(t183160, Value((9.0 * (num(({ const Value t183158[] = {get(i_77722, NM(516), SITE(116008)), Value(({ double t183159 = (num(e_77747) * 4.0); (t183159 + q2_77750); })), d_77737}; call(G.hash_268, undefined, t183158, uint32_t(3)); })) - 0.5)))); })))), ({ Value t183164 = ({ const Value t183161[] = {b_77746, b2_77749, Value(u_77751)}; call(G.mix3_265, undefined, t183161, uint32_t(3)); }); add(t183164, Value((less(b_77746, Value(0.0), 1) ? (26.0 * (num(({ const Value t183162[] = {get(i_77722, NM(516), SITE(116009)), Value(({ double t183163 = (num(e_77747) * 4.0); (t183163 + q2_77750); })), add(d_77737, Value(7.0))}; call(G.hash_268, undefined, t183162, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t183155, NM(2), SITE(116010), t183156, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 87680
Value w12610(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_77785 = c.fn->held_()[0]; const Value i_77780 = c.fn->held_()[1]; const Value ups_77784 = c.fn->held_()[2];  const Value t183237 = listOf(c[0]); Value a2_77787 = element(t183237, 0.0); Value b_77788 = element(t183237, 1.0); Value e_77789 = c[1]; 
(void)({ const Value t183238 = hill2_77785; ({ const Value t183239[] = {listed({a2_77787, add(b_77788, Value((6.0 * (num(({ const Value t183240[] = {get(i_77780, NM(516), SITE(116060)), add(Value(30.0), e_77789)}; call(G.hash_268, undefined, t183240, uint32_t(2)); })) - 0.5))))})}; invoke(t183238, NM(2), SITE(116061), t183239, uint32_t(1)); }); });
Value n3_77790 = element(ups_77784, add(e_77789, Value(1.0)));
if (truthy(n3_77790)) {
for (Walk t183241(listed({Value(0.33), Value(0.67)})); t183241.next();) { Value u_77791 = t183241.now();
(void)({ const Value t183242 = hill2_77785; ({ const Value t183243[] = {listed({({ const Value t183244[] = {a2_77787, element(n3_77790, 0.0), u_77791}; call(G.mix3_265, undefined, t183244, uint32_t(3)); }), ({ Value t183248 = ({ const Value t183245[] = {b_77788, element(n3_77790, 1.0), u_77791}; call(G.mix3_265, undefined, t183245, uint32_t(3)); }); add(t183248, Value(({ double t183247 = (less(e_77789, Value(3.0), 1) ? 16.0 : 5.0); (t183247 * (num(({ const Value t183246[] = {get(i_77780, NM(516), SITE(116062)), add(Value(50.0), e_77789), Value(double(i32((num(u_77791) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t183246, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t183242, NM(2), SITE(116063), t183243, uint32_t(1)); }); });
}
}
return undefined;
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
// function 88141
Value w12663(const Call& c) { (void)c;   const Value s2_78102 = c.fn->held_()[0];  Value i_78103 = c[0]; 
return ({ const Value t184063[] = {({ const Value t184064 = s2_78102; ({ const Value t184065[] = {i_78103, add(i_78103, Value(2.0))}; invoke(t184064, NM(74), SITE(116605), t184065, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(116604)), undefined, t184063, uint32_t(2)); });
}
// open2 88378
Value w12684(const Call& c) { (void)c;     Value e_78206 = c[0]; 
return Value((less(get(e_78206, NM(559), SITE(116815)), Value(0.25), 0) && less(get(e_78206, NM(65), SITE(116816)), Value(0.6), 0)));
}
// function 88417
Value w12694(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_78225 = c.fn->held_()[0]; const Value soft9_78228 = c.fn->held_()[1]; const Value low9_78226 = c.fn->held_()[2]; const Value more8_78227 = c.fn->held_()[3];  Value X_78229 = c[0]; Value z_78230 = c[1]; Value base11_78231 = c[2]; Value k_78232 = c[3]; Value sd_78233 = c[4]; Value w_78234 = c[5]; 
Value B14_78235 = ({ const Value t184438[] = {w_78234, X_78229}; call(G.shoreAt_2776, undefined, t184438, uint32_t(2)); }); double R6_78236 = (0.5 + (0.5 * num(({ const Value t184439[] = {sd_78233, add(Value(1430.0), k_78232), Value((num(X_78229) / ((num(z_78230) * 0.9) + 400.0)))}; call(G.noise_269, undefined, t184439, uint32_t(3)); })))); Value q2_78237 = ({ const Value t184440[] = {sd_78233, add(Value(1440.0), k_78232), Value((num(X_78229) / ((num(z_78230) * 0.16) + 80.0)))}; call(G.noise_269, undefined, t184440, uint32_t(3)); });
if (less(z_78230, Value(62.0), 0)) {
return Value(({ Value t184442 = add(V5_78225, Value(1.6)); Jmax(num(t184442), ({ double t184441 = (num(base11_78231) - 1.4); (t184441 + (0.3 * num(q2_78237))); })); }));
}
if (less(z_78230, Value(78.0), 0)) {
return Value((less(B14_78235, Value(90.0), 0) ? ({ Value t184443 = add(V5_78225, Value(1.4)); Jmax(num(t184443), (num(base11_78231) - 2.0)); }) : ({ Value t184444 = add(V5_78225, Value(0.9)); Jmax(num(t184444), (num(base11_78231) - 3.4)); })));
}
double L5_78239 = (200.0 * num(({ const Value t184445[] = {z_78230, Value(78.0), Value(110.0)}; call(G.ease_267, undefined, t184445, uint32_t(3)); })));
Value y_78240 = f12695(B14_78235, base11_78231, V5_78225, z_78230, soft9_78228, low9_78226, more8_78227, R6_78236);
if ((L5_78239 > 20.0)) {
{
Value b0_78242 = ({ const Value t184446[] = {w_78234, Value((num(X_78229) - L5_78239))}; call(G.shoreAt_2776, undefined, t184446, uint32_t(2)); }); Value b1_78243 = ({ const Value t184447[] = {w_78234, add(X_78229, Value(L5_78239))}; call(G.shoreAt_2776, undefined, t184447, uint32_t(2)); });
if ((std::fabs((num(b1_78243) - num(b0_78242))) > 60.0)) {
{
(void)(y_78240 = ({ double t184449 = (num(({ Value t184448 = f12695(b0_78242, base11_78231, V5_78225, z_78230, soft9_78228, low9_78226, more8_78227, R6_78236); add(t184448, f12695(b1_78243, base11_78231, V5_78225, z_78230, soft9_78228, low9_78226, more8_78227, R6_78236)); })) / 2.0); add(Value(t184449), y_78240); }));
for (Walk t184450(listed({Value(0.25), Value(0.5), Value(0.75)})); t184450.next();) { Value e_78244 = t184450.now();
(void)(y_78240 = ({ Value t184454 = y_78240; add(t184454, ({ Value t184453 = f12695(({ const Value t184451[] = {w_78234, Value((num(X_78229) - (L5_78239 * num(e_78244))))}; call(G.shoreAt_2776, undefined, t184451, uint32_t(2)); }), base11_78231, V5_78225, z_78230, soft9_78228, low9_78226, more8_78227, R6_78236); add(t184453, f12695(({ const Value t184452[] = {w_78234, add(X_78229, Value((L5_78239 * num(e_78244))))}; call(G.shoreAt_2776, undefined, t184452, uint32_t(2)); }), base11_78231, V5_78225, z_78230, soft9_78228, low9_78226, more8_78227, R6_78236)); })); }));
}
(void)(y_78240 = Value((num(y_78240) / 8.0)));
}
}
}
}
return ({ const Value t184455[] = {Value((num(V5_78225) - 3.0)), ({ Value t184456 = y_78240; add(t184456, Value(((2.0 + (num(z_78230) * 0.003)) * num(q2_78237)))); }), ({ const Value t184457[] = {Value((num(z_78230) - num(B14_78235))), Value(((-12.0) - (num(z_78230) * 0.05))), Value((8.0 + (num(z_78230) * 0.05)))}; call(G.ease_267, undefined, t184457, uint32_t(3)); })}; call(G.mix3_265, undefined, t184455, uint32_t(3)); });
}
// share 88505
Value w12712(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_78322 = c.fn->held_()[0]; const Value K2_78313 = c.fn->held_()[1];  Value X_78330 = c[0]; 
return Value(({ Value t184703 = ({ const Value t184699[] = {({ const Value t184700[] = {sd_78322, Value(1671.0), Value((num(X_78330) / 640.0))}; call(G.noise_269, undefined, t184700, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_267, undefined, t184699, uint32_t(3)); }); (num(t184703) * num(({ const Value t184701 = get(K2_78313, NM(515), SITE(116964)); ({ const Value t184702[] = {X_78330, Value(function(w12713, "", 1, {}, 2))}; invoke(t184701, NM(267), SITE(116965), t184702, uint32_t(2)); }); }))); }));
}
// function 88999
Value w12758(const Call& c) { (void)c;     Value e_78494 = c[0]; 
return Value((less(get(e_78494, NM(560), SITE(117119)), Value(250.0), 1) && less(get(e_78494, NM(560), SITE(117120)), Value(300.0), 0)));
}
// day3 89535
Value w12822(const Call& c) { (void)c;     Value e_78802 = c[0]; 
return Value(less(get(e_78802, NM(65), SITE(117532)), Value(0.6), 0));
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
// reservoir 91810
Value w13024(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79848 = c[0]; Value X_79849 = c[1]; 
return Value(({ double t188511 = (520.0 + (300.0 * num(({ const Value t188509[] = {sd_79848, Value(1426.0), Value((num(X_79849) / 2600.0))}; call(G.noise_269, undefined, t188509, uint32_t(3)); })))); (t188511 + (60.0 * num(({ const Value t188510[] = {sd_79848, Value(1427.0), Value((num(X_79849) / 500.0))}; call(G.noise_269, undefined, t188510, uint32_t(3)); })))); }));
}
// species 93564
Value w13140(const Call& c) { (void)c;     Value r4_80240 = c[0]; 
return (less(r4_80240, Value(0.55), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_80240, Value(0.8), 0) ? listed({TX(12811), Value(7.0), Value(12.0)}) : listed({TX(12633), Value(0.8), Value(1.8)})));
}
// species 93689
Value w13142(const Call& c) { (void)c;     Value r4_80244 = c[0]; 
return (less(r4_80244, Value(0.5), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_80244, Value(0.72), 0) ? listed({TX(12835), Value(2.0), Value(4.6)}) : (less(r4_80244, Value(0.86), 0) ? listed({TX(12634), Value(0.6), Value(1.4)}) : listed({TX(504), Value(0.7), Value(2.8)}))));
}
// function 94135
Value w13199(const Call& c) { (void)c;     Value v_80588 = c[0]; 
return Value((num(v_80588) * 0.93));
}
// function 94146
Value w13201(const Call& c) { (void)c;     Value __80596 = c[0]; Value e_80597 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_80597) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_80597) * 0.62)))})});
}
// y 94274
double f13212(double a2_80679) { 
return ((22.0 + (13.0 * std::sin((a2_80679 * 0.09)))) + (6.0 * std::sin((a2_80679 * 0.21))));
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
// function 95548
Value w13347(const Call& c) { (void)c;   const Value K2_81463 = c.fn->held_()[0]; const Value q2_81464 = c.fn->held_()[1];  Value X_81470 = c[0]; 
return ({ const Value t192233 = get(K2_81463, NM(104), SITE(121597)); ({ const Value t192234[] = {X_81470, get(q2_81464, NM(522), SITE(121598))}; invoke(t192233, NM(81), SITE(121599), t192234, uint32_t(2)); }); });
}
// canyonwalk 95550
Value w13348(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81471 = c[0]; Value q2_81472 = c[1]; Value T6_81473 = c[2]; 
(void)({ const Value t192235[] = {K2_81471, q2_81472, Value(2.0), Value(7.0), made(SHAPE(1971), {TX(510), Value(2.0), TX(12602)})}; call(G.walkers_3042, undefined, t192235, uint32_t(5)); });
return undefined;
}
// crowd 95629
Value w13355(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81524 = c[0]; Value q2_81525 = c[1]; Value T6_81526 = c[2]; 
double n3_81527 = (less(get(get(K2_81524, NM(207), SITE(121658)), NM(65), SITE(121659)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K2_81524, NM(504), SITE(121660)), NM(542), SITE(121661)), Value(0.5), 1)) {
return ({ const Value t192344[] = {K2_81524, q2_81525, Value(1.0), Value(6.0)}; call(G.walkers_3042, undefined, t192344, uint32_t(4)); });
}
(void)({ const Value t192345[] = {K2_81524, q2_81525, Value(n3_81527), Value(5.0)}; call(G.walkers_3042, undefined, t192345, uint32_t(4)); });
return undefined;
}
// balewagon 96272
Value w13427(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81908 = c[0]; Value q2_81909 = c[1]; Value T6_81910 = c[2]; 
Value g_81911 = ({ const Value t193306[] = {K2_81908, Value(120.0), Value(2.4), Value((num(({ const Value t193307 = T6_81910; ({ const Value t193308[] = {Value(1.0)}; invoke(t193307, NM(61), SITE(122245), t193308, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t193306, uint32_t(4)); }); Value d_81912 = ({ const Value t193309 = get(g_81911, NM(370), SITE(122246)); truthy(t193309) ? t193309 : Value(1.0); }); Value X_81913 = ({ Value t193310 = get(q2_81909, NM(103), SITE(122247)); add(t193310, get(g_81911, NM(7), SITE(122248))); }); const Value t193313 = listOf(({ const Value t193311 = T6_81910; ({ const Value t193312[] = {Value((num(X_81913) - (6.6 * num(d_81912))))}; invoke(t193311, NM(81), SITE(122249), t193312, uint32_t(1)); }); })); Value x_81914 = element(t193313, 0.0); Value y_81915 = element(t193313, 1.0); Value P15_81916 = ({ Value t193315 = ({ Obj* t193314 = object(3); copyInto(t193314, T6_81910); t193314->put(NM(7), x_81914); t193314->put(NM(8), y_81915); Value{t193314}; }); f419(K2_81908, t193315, made(SHAPE(273), {d_81912})); });
(void)({ const Value t193316 = K2_81908; ({ const Value t193317[] = {made(SHAPE(477), {TX(180), X_81913, d_81912, Value(2.4), Value(5.0), TX(2009), get(g_81911, NM(7), SITE(122250))}), get(q2_81909, NM(522), SITE(122251)), Value(function(w13428, "", 1, {K2_81908, q2_81909}, 2))}; invoke(t193316, NM(1604), SITE(122252), t193317, uint32_t(3)); }); });
(void)({ const Value t193318 = P15_81916; ({ const Value t193319[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t193318, NM(488), SITE(122253), t193319, uint32_t(5)); }); });
(void)({ const Value t193320 = P15_81916; ({ const Value t193321[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P15_81916, NM(190), SITE(122254)), Value(1.4)}; invoke(t193320, NM(210), SITE(122255), t193321, uint32_t(3)); }); });
for (Walk t193322(listed({Value((-2.2)), Value(1.8)})); t193322.next();) { Value a2_81918 = t193322.now();
(void)({ const Value t193323 = P15_81916; ({ const Value t193324[] = {a2_81918, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t193323, NM(349), SITE(122256), t193324, uint32_t(4)); }); });
}
{ double r4_81919 = 0.0;
for (; (r4_81919 < 3.0); (r4_81919 = (r4_81919 + 1.0))) {
{ double e_81920 = 0.0;
for (; (e_81920 < 5.0); (e_81920 = (e_81920 + 1.0))) {
(void)({ const Value t193327 = P15_81916; ({ const Value t193328[] = {Value(((-3.2) + (e_81920 * 1.28))), Value((1.0 + (r4_81919 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t193329 = r4_81919; (t193329 + e_81920); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t193327, NM(488), SITE(122257), t193328, uint32_t(5)); }); });
} }
} }
return undefined;
}
// oldtractors 96412
Value w13444(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82012 = c[0]; Value q2_82013 = c[1]; Value T6_82014 = c[2]; 
Value g_82015 = ({ const Value t193591[] = {K2_82012, Value(110.0), Value(3.4), Value((num(({ const Value t193592 = T6_82014; ({ const Value t193593[] = {Value(1.0)}; invoke(t193592, NM(61), SITE(122427), t193593, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t193591, uint32_t(4)); }); Value d_82016 = ({ const Value t193594 = get(g_82015, NM(370), SITE(122428)); truthy(t193594) ? t193594 : Value(1.0); });
{ double e_82017 = 0.0;
for (; (e_82017 < 4.0); (e_82017 = (e_82017 + 1.0))) {
{
double X_82018 = ({ Value t193597 = ({ Value t193596 = get(q2_82013, NM(103), SITE(122429)); add(t193596, get(g_82015, NM(7), SITE(122430))); }); (num(t193597) - ((num(d_82016) * e_82017) * 5.4)); }); const Value t193600 = listOf(({ const Value t193598 = T6_82014; ({ const Value t193599[] = {Value(X_82018)}; invoke(t193598, NM(81), SITE(122431), t193599, uint32_t(1)); }); })); Value x_82019 = element(t193600, 0.0); Value y_82020 = element(t193600, 1.0);
(void)({ const Value t193601 = G.small4_3043; ({ const Value t193602[] = {K2_82012, ({ Obj* t193603 = object(2); copyInto(t193603, q2_82013); t193603->put(NM(532), ({ Value t193604 = get(q2_82013, NM(532), SITE(122432)); add(t193604, Value(e_82017)); })); Value{t193603}; }), ({ Obj* t193605 = object(4); copyInto(t193605, T6_82014); t193605->put(NM(7), x_82019); t193605->put(NM(8), y_82020); t193605->put(NM(61), Value(function(w13445, "r", 0, {d_82016}, 2))); Value{t193605}; })}; invoke(t193601, NM(3323), SITE(122433), t193602, uint32_t(3)); }); });
(void)({ const Value t193606 = get(K2_82012, NM(186), SITE(122434)); invoke(t193606, NM(35), SITE(122435), nullptr, uint32_t(0)); });
(void)({ const Value t193607 = get(K2_82012, NM(186), SITE(122436)); ({ const Value t193608[] = {Value(0.0), Value(((-0.72) * num(get(T6_82014, NM(302), SITE(122437)))))}; invoke(t193607, NM(187), SITE(122438), t193608, uint32_t(2)); }); });
(void)({ const Value t193609 = K2_82012; ({ const Value t193610[] = {Value((X_82018 - (0.72 * num(d_82016)))), get(q2_82013, NM(522), SITE(122439)), ({ Obj* t193611 = object(5); copyInto(t193611, ({ const Value t193612 = K2_82012; ({ const Value t193613[] = {({ Value t193614 = get(q2_82013, NM(532), SITE(122440)); add(t193614, Value(e_82017)); })}; invoke(t193612, NM(578), SITE(122441), t193613, uint32_t(1)); }); })); t193611->put(NM(361), TX(1324)); t193611->put(NM(370), d_82016); t193611->put(NM(297), Value(2.0)); t193611->put(NM(152), Value(0.96)); Value{t193611}; })}; invoke(t193609, NM(579), SITE(122442), t193610, uint32_t(3)); }); });
(void)({ const Value t193615 = get(K2_82012, NM(186), SITE(122443)); invoke(t193615, NM(40), SITE(122444), nullptr, uint32_t(0)); });
}
} }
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
// nestpole 98853
Value w13713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83356 = c[0]; Value q2_83357 = c[1]; Value T6_83358 = c[2]; 
Value P15_83359 = ({ const Value t196569[] = {K2_83356, q2_83357, T6_83358}; call(G.straight3_3121, undefined, t196569, uint32_t(3)); }); Value wood5_83360 = ({ const Value t196570 = T6_83358; ({ const Value t196571[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t196570, NM(204), SITE(124107), t196571, uint32_t(1)); }); });
(void)({ const Value t196572 = P15_83359; ({ const Value t196573[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood5_83360, Value(Jmax(1.8, (0.18 * num(get(P15_83359, NM(302), SITE(124108))))))}; invoke(t196572, NM(210), SITE(124109), t196573, uint32_t(3)); }); });
(void)({ Value t196574 = get(T6_83358, NM(204), SITE(124110)); f3011(K2_83356, P15_83359, t196574, 0.0, 4.2, 1.5, 1.3, get(q2_83357, NM(532), SITE(124111))); });
return undefined;
}
// wide2 98947
Value w13722(const Call& c) { (void)c;     Value K2_83391 = c[0]; Value i_83392 = c[1]; Value a2_83393 = c[2]; Value b_83394 = c[3]; 
return Value((({ Value t196651 = ({ const Value t196649 = K2_83391; ({ const Value t196650[] = {add(get(i_83392, NM(103), SITE(124170)), b_83394), get(i_83392, NM(522), SITE(124171))}; invoke(t196649, NM(523), SITE(124172), t196650, uint32_t(2)); }); }); less(t196651, Value((num(get(get(K2_83391, NM(488), SITE(124173)), NM(7), SITE(124174))) - 40.0)), 1); }) && ({ Value t196654 = ({ const Value t196652 = K2_83391; ({ const Value t196653[] = {add(get(i_83392, NM(103), SITE(124175)), a2_83393), get(i_83392, NM(522), SITE(124176))}; invoke(t196652, NM(523), SITE(124177), t196653, uint32_t(2)); }); }); less(t196654, add(get(K2_83391, NM(526), SITE(124178)), Value(40.0)), 0); })));
}
// function 99538
Value w13786(const Call& c) { (void)c;     Value a2_83784 = c[0]; 
return listed({listed({a2_83784, Value(0.0)}), listed({a2_83784, Value(4.4)})});
}
// function 100219
Value w13831(const Call& c) { (void)c;   const Value K2_84002 = c.fn->held_()[0]; const Value n3_84024 = c.fn->held_()[1]; const Value X_84025 = c.fn->held_()[2]; const Value z_84026 = c.fn->held_()[3]; const Value o_84027 = c.fn->held_()[4];   
return ({ const Value t198659 = K2_84002; ({ const Value t198660[] = {n3_84024, X_84025, z_84026, o_84027}; invoke(t198659, NM(1161), SITE(125550), t198660, uint32_t(4)); }); });
}
// function 100373
Value w13849(const Call& c) { (void)c;   const Value S44_84073 = c.fn->held_()[0]; const Value x_84074 = c.fn->held_()[1]; const Value e_84075 = c.fn->held_()[2];   
const Value t198754 = S44_84073; needObject(t198754); Value K2_84076 = get(t198754, NM(1204), SITE(125600)); Value r4_84077 = get(t198754, NM(61), SITE(125601));
if (less(({ const Value t198755[] = {Value(70.0)}; call(r4_84077, undefined, t198755, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t198758 = add(get(S44_84073, NM(481), SITE(125602)), x_84074); Value t198759 = add(get(S44_84073, NM(522), SITE(125603)), Value(0.4)); Value t198760 = add(get(S44_84073, NM(532), SITE(125604)), e_84075); f3005(K2_84076, t198758, t198759, t198760, made(SHAPE(124), {(less(({ const Value t198756[] = {Value(71.0)}; call(r4_84077, undefined, t198756, uint32_t(1)); }), Value(0.3), 0) ? TX(1080) : TX(509)), Value((less(({ const Value t198757[] = {Value(72.0)}; call(r4_84077, undefined, t198757, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t198761 = S44_84073; ({ const Value t198762[] = {x_84074, made(SHAPE(2068), {Value((-0.4)), Value((less(({ const Value t198763[] = {Value(72.0)}; call(r4_84077, undefined, t198763, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t198764[] = {Value(71.0)}; call(r4_84077, undefined, t198764, uint32_t(1)); }), Value(0.4), 0) ? TX(1080) : TX(509))}), e_84075}; invoke(t198761, NM(579), SITE(125605), t198762, uint32_t(3)); }); });
}
return undefined;
}
// function 101008
Value w13940(const Call& c) { (void)c;   const Value f3_84385 = c.fn->held_()[0];  Value __84386 = c[0]; Value i_84387 = c[1]; 
return ({ const Value t199664[] = {add(i_84387, Value(1.0))}; call(f3_84385, undefined, t199664, uint32_t(1)); });
}
// drybush 101264
Value w13990(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200023[] = {Value(4.0), Value(function(w13991, "", 1, {}, 2))}; call(G.set7_3205, undefined, t200023, uint32_t(2)); });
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
// plain5 103705
Value w14135(const Call& c) { Globals& G = *now_; (void)c;     Value X_85791 = c[0]; Value z_85792 = c[1]; Value base11_85793 = c[2]; Value k_85794 = c[3]; Value sd_85795 = c[4]; 
double n3_85796 = ({ double t203335 = (num(({ const Value t203333[] = {sd_85795, k_85794, Value((num(X_85791) / ((num(z_85792) * 0.4) + 220.0)))}; call(G.noise_269, undefined, t203333, uint32_t(3)); })) * 0.7); (t203335 + (num(({ const Value t203334[] = {sd_85795, add(k_85794, Value(40.0)), Value((num(X_85791) / ((num(z_85792) * 0.14) + 60.0)))}; call(G.noise_269, undefined, t203334, uint32_t(3)); })) * 0.3)); }); double r4_85797 = (1.06 - Jhypot(num(({ const Value t203336[] = {sd_85795, add(k_85794, Value(100.0)), Value((num(X_85791) / ((num(z_85792) * 0.3) + 800.0)))}; call(G.noise_269, undefined, t203336, uint32_t(3)); })), 0.16));
return Value(({ double t203337 = ((num(base11_85793) - 0.8) + ((Jmin(num(z_85792), 900.0) * 0.004) * n3_85796)); (t203337 + (less(z_85792, Value(5000.0), 0) ? 0.0 : ((less(z_85792, Value(9000.0), 0) ? 90.0 : (less(z_85792, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r4_85797) * r4_85797)) + (0.3 * n3_85796))))); }));
}
// function 105783
Value w14258(const Call& c) { (void)c;   const Value raw_86744 = c.fn->held_()[0]; const Value j_86750 = c.fn->held_()[1];  Value q2_86751 = c[0]; 
return Value(less(({ const Value t206000[] = {j_86750}; call(raw_86744, undefined, t206000, uint32_t(1)); }), q2_86751, 0));
}
// fish 108264
Value w14440(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87671 = c[0]; 
const Value t208501 = S44_87671; needObject(t208501); Value P15_87672 = get(t208501, NM(892), SITE(131499)); Value mat5_87673 = get(t208501, NM(484), SITE(131500)); Value K2_87674 = get(t208501, NM(1204), SITE(131501));
if (less(({ const Value t208502 = S44_87671; ({ const Value t208503[] = {Value(1.0)}; invoke(t208502, NM(61), SITE(131502), t208503, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t208504[] = {S44_87671, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_7731, undefined, t208504, uint32_t(5)); });
}
(void)({ const Value t208505 = S44_87671; ({ const Value t208506[] = {Value(function(w14441, "", 0, {P15_87672, mat5_87673, S44_87671, K2_87674}, 2))}; invoke(t208505, NM(233), SITE(131503), t208506, uint32_t(1)); }); });
(void)({ const Value t208507[] = {S44_87671, Value(0.1)}; call(G.seller2_3382, undefined, t208507, uint32_t(2)); });
(void)({ const Value t208508[] = {S44_87671, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_3383, undefined, t208508, uint32_t(2)); });
(void)({ const Value t208509 = S44_87671; ({ const Value t208510[] = {Value(0.0), Value(1.85)}; invoke(t208509, NM(1672), SITE(131504), t208510, uint32_t(2)); }); });
return undefined;
}
// cars4 109564
Value w14557(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88031 = c[0]; Value i_88032 = c[1]; Value z_88033 = c[2]; Value l_88034 = c[3]; 
for (Walk t209312(l_88034); t209312.next();) { const Value t209313 = listOf(t209312.now()); Value x_88035 = element(t209313, 0.0); Value k_88036 = element(t209313, 1.0); Value col_88037 = element(t209313, 2.0); Value dir_88038 = element(t209313, 3.0);
(void)({ const Value t209314[] = {K2_88031, made(SHAPE(521), {k_88036, add(get(i_88032, NM(103), SITE(131968)), x_88035), ({ const Value t209315 = dir_88038; truthy(t209315) ? t209315 : Value(1.0); }), Value(0.0), Value(5.0), col_88037, Value(0.0), Value(1.0), Value(true)}), z_88033, Value(function(w14558, "", 1, {z_88033, K2_88031}, 2))}; call(G.park_3449, undefined, t209314, uint32_t(4)); });
}
return undefined;
}
// mangrove 109703
Value w14580(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209494[] = {Value(5.0), ({ const Value t209495[] = {G.mangrove_3457}; call(G.mid3_3228, undefined, t209495, uint32_t(1)); })}; call(G.set7_3205, undefined, t209494, uint32_t(2)); });
}
// function 110441
Value w14622(const Call& c) { (void)c;     Value __88461 = c[0]; Value e_88462 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_88462) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_88462) * 4.0))), Value(1.7)})});
}
// beachcart 111075
Value w14673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88868 = c[0]; Value q2_88869 = c[1]; Value T6_88870 = c[2]; 
Value P15_88871 = ({ const Value t211852[] = {K2_88868, T6_88870}; call(G.small6_3446, undefined, t211852, uint32_t(2)); }); Value f3_88872 = get(T6_88870, NM(204), SITE(133421)); const Value t211853 = T6_88870; needObject(t211853); Value r4_88873 = get(t211853, NM(61), SITE(133422));
(void)({ const Value t211854[] = {K2_88868, P15_88871, Value(0.2), Value(3.0), ({ const Value t211855[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_88872, undefined, t211855, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_3481, undefined, t211854, uint32_t(6)); });
(void)({ const Value t211856 = P15_88871; ({ const Value t211857[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t211858[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_88872, undefined, t211858, uint32_t(1)); })}; invoke(t211856, NM(488), SITE(133423), t211857, uint32_t(5)); }); });
(void)({ const Value t211859 = P15_88871; ({ const Value t211860[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t211861[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_88872, undefined, t211861, uint32_t(1)); }), Value(false)}; invoke(t211859, NM(488), SITE(133424), t211860, uint32_t(6)); }); });
(void)({ const Value t211862 = P15_88871; ({ const Value t211863[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t211864[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_88872, undefined, t211864, uint32_t(1)); })}; invoke(t211862, NM(349), SITE(133425), t211863, uint32_t(4)); }); });
(void)({ const Value t211865 = P15_88871; ({ const Value t211866[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t211867[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_88872, undefined, t211867, uint32_t(1)); })}; invoke(t211865, NM(349), SITE(133426), t211866, uint32_t(4)); }); });
(void)({ const Value t211868 = P15_88871; ({ const Value t211869[] = {({ Value t211871 = listed({TX(13397), TX(13398), TX(13399)}); element(t211871, double(i32((num(({ const Value t211870[] = {Value(1.0)}; call(r4_88873, undefined, t211870, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t211872 = K2_88868; ({ const Value t211873[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t211872, NM(479), SITE(133427), t211873, uint32_t(1)); }); })}; invoke(t211868, NM(39), SITE(133428), t211869, uint32_t(5)); }); });
(void)({ const Value t211874 = K2_88868; ({ const Value t211875[] = {Value((num(get(q2_88869, NM(103), SITE(133429))) - 2.2)), get(q2_88869, NM(522), SITE(133430)), ({ Obj* t211876 = object(3); copyInto(t211876, ({ const Value t211877 = K2_88868; ({ const Value t211878[] = {get(q2_88869, NM(532), SITE(133431))}; invoke(t211877, NM(578), SITE(133432), t211878, uint32_t(1)); }); })); t211876->put(NM(297), Value(2.0)); t211876->put(NM(597), TX(13204)); Value{t211876}; })}; invoke(t211874, NM(579), SITE(133433), t211875, uint32_t(3)); }); });
(void)({ const Value t211879[] = {K2_88868, add(get(q2_88869, NM(103), SITE(133434)), Value(2.4)), get(q2_88869, NM(522), SITE(133435)), add(get(q2_88869, NM(532), SITE(133436)), Value(7.0)), made(SHAPE(1959), {Value(0.7), Value((-1.0))})}; call(G.swim_3452, undefined, t211879, uint32_t(5)); });
return undefined;
}
// caneman 111361
Value w14708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89106 = c[0]; Value q2_89107 = c[1]; Value T6_89108 = c[2]; 
(void)({ const Value t212524 = K2_89106; ({ const Value t212525[] = {get(q2_89107, NM(103), SITE(133892)), get(q2_89107, NM(522), SITE(133893)), ({ Obj* t212526 = object(5); copyInto(t212526, ({ const Value t212527 = K2_89106; ({ const Value t212528[] = {get(q2_89107, NM(532), SITE(133894))}; invoke(t212527, NM(578), SITE(133895), t212528, uint32_t(1)); }); })); t212526->put(NM(361), TX(1324)); t212526->put(NM(818), TX(178)); t212526->put(NM(297), Value(2.0)); t212526->put(NM(597), TX(13093)); Value{t212526}; })}; invoke(t212524, NM(579), SITE(133896), t212525, uint32_t(3)); }); });
Value P15_89109 = ({ const Value t212529[] = {K2_89106, T6_89108}; call(G.small6_3446, undefined, t212529, uint32_t(2)); });
(void)({ const Value t212530 = P15_89109; ({ const Value t212531[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T6_89108, NM(190), SITE(133897)), Value(0.9)}; invoke(t212530, NM(210), SITE(133898), t212531, uint32_t(3)); }); });
(void)({ const Value t212532 = P15_89109; ({ const Value t212533[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t212534 = T6_89108; ({ const Value t212535[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t212534, NM(204), SITE(133899), t212535, uint32_t(1)); }); })}; invoke(t212532, NM(488), SITE(133900), t212533, uint32_t(5)); }); });
return undefined;
}
// vulturemeal 111381
Value w14710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89126 = c[0]; Value q2_89127 = c[1]; Value T6_89128 = c[2]; 
{ double j_89129 = 0.0;
for (; (j_89129 < 4.0); (j_89129 = (j_89129 + 1.0))) {
{
Value P15_89130 = ({ const Value t212560[] = {K2_89126, ({ Value t212562 = get(T6_89128, NM(7), SITE(133920)); add(t212562, Value(({ double t212561 = ((j_89129 - 1.5) * 0.8); (t212561 * num(get(T6_89128, NM(302), SITE(133921)))); }))); }), get(T6_89128, NM(8), SITE(133922)), get(T6_89128, NM(302), SITE(133923)), get(T6_89128, NM(190), SITE(133924)), Value((truthy(double(i32(j_89129) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3198, undefined, t212560, uint32_t(6)); }); double peck_89131 = (Jmax(0.0, std::sin(({ double t212563 = (num(get(K2_89126, NM(507), SITE(133925))) * 2.0); (t212563 + (j_89129 * 2.0)); }))) * 0.2);
(void)({ const Value t212564 = P15_89130; ({ const Value t212565[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_89131))})})}), ({ const Value t212566 = T6_89128; ({ const Value t212567[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t212566, NM(204), SITE(133926), t212567, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T6_89128, NM(302), SITE(133927))))))}; invoke(t212564, NM(210), SITE(133928), t212565, uint32_t(3)); }); });
(void)({ const Value t212568 = P15_89130; ({ const Value t212569[] = {Value(0.38), Value((0.52 - peck_89131)), Value(0.06), ({ const Value t212570 = T6_89128; ({ const Value t212571[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t212570, NM(204), SITE(133929), t212571, uint32_t(1)); }); }), Value(false)}; invoke(t212568, NM(349), SITE(133930), t212569, uint32_t(5)); }); });
(void)({ const Value t212572 = P15_89130; ({ const Value t212573[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_89131))}), listed({Value(0.52), Value((0.45 - peck_89131))})})}), ({ const Value t212574 = T6_89128; ({ const Value t212575[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t212574, NM(204), SITE(133931), t212575, uint32_t(1)); }); }), Value(1.1)}; invoke(t212572, NM(210), SITE(133932), t212573, uint32_t(3)); }); });
(void)({ const Value t212576 = P15_89130; ({ const Value t212577[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t212578 = T6_89128; ({ const Value t212579[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t212578, NM(204), SITE(133933), t212579, uint32_t(1)); }); })}; invoke(t212576, NM(722), SITE(133934), t212577, uint32_t(2)); }); });
(void)({ const Value t212580 = P15_89130; ({ const Value t212581[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T6_89128, NM(190), SITE(133935))}; invoke(t212580, NM(210), SITE(133936), t212581, uint32_t(2)); }); });
}
} }
return undefined;
}
// pool3 112031
Value w14768(const Call& c) { Globals& G = *now_; (void)c;     Value sd_89436 = c[0]; Value i_89437 = c[1]; 
return (less(({ const Value t213375[] = {sd_89436, Value(1446.0), i_89437}; call(G.hash_268, undefined, t213375, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t213373 = ({ Value t213372 = add(i_89437, Value(0.4)); add(t213372, Value((0.2 * num(({ const Value t213371[] = {sd_89436, Value(1447.0), i_89437}; call(G.hash_268, undefined, t213371, uint32_t(3)); }))))); }); (num(t213373) * G.POOL2_3531); })), Value((30.0 + (22.0 * num(({ const Value t213374[] = {sd_89436, Value(1448.0), i_89437}; call(G.hash_268, undefined, t213374, uint32_t(3)); })))))}));
}
// function 112740
Value w14791(const Call& c) { (void)c;   const double y_89602 = num(c.fn->held_()[0]);  Value x_89603 = c[0]; 
return listed({listed({x_89603, Value(y_89602)}), listed({x_89603, Value((y_89602 + 3.0))})});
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
// function 113974
Value w14917(const Call& c) { (void)c;   const double n3_90478 = num(c.fn->held_()[0]); const Value K2_90474 = c.fn->held_()[1]; const Value q2_90475 = c.fn->held_()[2]; const double dir_90477 = num(c.fn->held_()[3]); const Value u_90479 = c.fn->held_()[4]; const Value T6_90476 = c.fn->held_()[5];   
{ double e_90481 = 0.0;
for (; (e_90481 < n3_90478); (e_90481 = (e_90481 + 1.0))) {
(void)({ Value t216705 = ({ Value t216701 = get(q2_90475, NM(103), SITE(136218)); add(t216701, Value((dir_90477 * (num(u_90479) - (e_90481 * 3.6))))); }); Value t216706 = ({ Value t216702 = get(q2_90475, NM(522), SITE(136219)); add(t216702, Value((double(i32(e_90481) & i32(1.0)) * 1.2))); }); Value t216707 = ({ Value t216703 = get(q2_90475, NM(532), SITE(136220)); add(t216703, Value(e_90481)); }); f3379(K2_90474, t216705, t216706, t216707, dir_90477, ({ double t216704 = (num(u_90479) * 1.3); (t216704 + e_90481); }), T6_90476, false); });
} }
return undefined;
}
// day14 114377
Value w14958(const Call& c) { (void)c;     Value e_90662 = c[0]; 
return Value(less(get(e_90662, NM(65), SITE(136502)), Value(0.6), 0));
}
// function 115651
Value w15046(const Call& c) { (void)c;     Value k_90847 = c[0]; 
return Value(!equal(k_90847, TX(572)));
}
// domeAt 115701
Value w15055(const Call& c) { Globals& G = *now_; (void)c;     Value w_90883 = c[0]; Value s2_90884 = c[1]; 
Value d_90885 = get(({ const Value t217448[] = {w_90883, s2_90884}; call(G.chapter_3629, undefined, t217448, uint32_t(2)); }), NM(1075), SITE(136739));
return (truthy(({ const Value t217450 = ({ const Value t217449 = d_90885; !truthy(t217449) ? t217449 : Value(less(s2_90884, get(d_90885, NM(103), SITE(136740)), 3)); }); !truthy(t217450) ? t217450 : Value(less(s2_90884, get(d_90885, NM(101), SITE(136741)), 2)); })) ? d_90885 : null);
}
// drum 116019
Value w15096(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91076 = c[0]; Value w_91077 = c[1]; Value h4_91078 = c[2]; Value sd_91079 = c[3]; 
Value st6_91081 = ({ Value t217768 = G.METAL2_3656; element(t217768, Jmod(num(sd_91079), 3.0)); });
(void)({ const Value t217769 = B14_91076; ({ const Value t217770[] = {listed({listed({Value(((-num(w_91077)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_91077)) / 2.0)), Value((num(h4_91078) - 6.0))}), listed({Value(((-num(w_91077)) * 0.4)), h4_91078, Value(0.0), h4_91078}), listed({Value((num(w_91077) * 0.4)), h4_91078, Value((num(w_91077) / 2.0)), Value((num(h4_91078) - 6.0))}), listed({Value((num(w_91077) / 2.0)), Value(0.0)})}), st6_91081}; invoke(t217769, NM(487), SITE(136929), t217770, uint32_t(2)); }); });
(void)({ const Value t217771 = B14_91076; ({ const Value t217772[] = {Value((((-num(w_91077)) / 2.0) + 0.8)), Value(((num(w_91077) / 2.0) - 0.8)), Value(6.0), Value((num(h4_91078) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_91079, Value(0.66), (less(f15097(4.0, sd_91079), Value(0.3), 0) ? G.TEAL_3651 : G.WARM21_3648)}; invoke(t217771, NM(1738), SITE(136930), t217772, uint32_t(11)); }); });
(void)({ const Value t217773 = B14_91076; ({ const Value t217774[] = {Value(((-num(w_91077)) / 2.0)), Value(0.0), w_91077, Value((num(h4_91078) - 3.0)), Value(0.42)}; invoke(t217773, NM(15), SITE(136931), t217774, uint32_t(5)); }); });
{ double y_91083 = (18.0 + (14.0 * num(f15097(1.0, sd_91079))));
for (; ({ double t217777 = y_91083; (t217777 < (num(h4_91078) - 10.0)); }); (void)(y_91083 = ({ double t217775 = y_91083; (t217775 + (22.0 + (22.0 * num(f15097(double(i32(y_91083) | i32(0.0)), sd_91079))))); }))) {
{
double W9_91084 = (num(w_91077) * (1.24 + (0.3 * num(f15097(double(i32((y_91083 + 3.0)) | i32(0.0)), sd_91079)))));
(void)({ const Value t217778 = B14_91076; ({ const Value t217779[] = {listed({listed({Value(((-W9_91084) / 2.0)), Value(y_91083)}), listed({Value(((-W9_91084) * 0.4)), Value((y_91083 + 3.2))}), listed({Value((W9_91084 * 0.4)), Value((y_91083 + 3.2))}), listed({Value((W9_91084 / 2.0)), Value(y_91083)}), listed({Value((W9_91084 * 0.44)), Value((y_91083 - 1.6))}), listed({Value(((-W9_91084) * 0.44)), Value((y_91083 - 1.6))})}), element(G.STONE3_3655, 2.0)}; invoke(t217778, NM(487), SITE(136932), t217779, uint32_t(2)); }); });
(void)({ const Value t217780 = B14_91076; ({ const Value t217781[] = {Value(((-W9_91084) * 0.42)), Value((y_91083 + 0.7)), Value((W9_91084 * 0.84)), Value(1.3), ({ const Value t217782 = B14_91076; ({ const Value t217783[] = {G.WARM21_3648, Value(0.95), Value(0.3)}; invoke(t217782, NM(220), SITE(136933), t217783, uint32_t(3)); }); }), Value(0.0)}; invoke(t217780, NM(488), SITE(136934), t217781, uint32_t(6)); }); });
if (less(f15097(double(i32(y_91083) | i32(0.0)), sd_91079), Value(0.6), 0)) {
(void)({ const Value t217784 = B14_91076; ({ const Value t217785[] = {Value(((-W9_91084) * 0.4)), Value((y_91083 + 3.1)), Value((W9_91084 * 0.8)), Value(1.7), add(sd_91079, Value(double(i32(y_91083) | i32(0.0))))}; invoke(t217784, NM(97), SITE(136935), t217785, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t217786 = B14_91076; ({ const Value t217787[] = {listed({listed({Value(0.0), h4_91078}), listed({Value(0.0), add(h4_91078, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t217786, NM(49), SITE(136936), t217787, uint32_t(3)); }); });
return undefined;
}
// curtain 122344
Value w15555(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93266 = c[0]; Value P15_93267 = c[1]; Value a2_93268 = c[2]; Value y_93269 = c[3]; Value w_93270 = c[4]; Value h4_93271 = c[5]; Value q2_93272 = c[6]; Value t_93273 = c[7]; 
Value f3_93274 = ({ const Value t222938[] = {K2_93266}; call(G.near6_3195, undefined, t222938, uint32_t(1)); }); double n3_93275 = Jmax(2.0, Jround((num(w_93270) / 0.5)));
(void)({ const Value t222939 = P15_93267; ({ const Value t222940[] = {listed({listed({listed({Value((num(a2_93268) - 0.1)), y_93269}), listed({add(add(a2_93268, w_93270), Value(0.1)), y_93269})})}), ({ const Value t222941[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_93274, undefined, t222941, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_93267, NM(302), SITE(139848))))))}; invoke(t222939, NM(210), SITE(139849), t222940, uint32_t(3)); }); });
{ double i_93278 = 0.0;
for (; (i_93278 < n3_93275); (i_93278 = (i_93278 + 1.0))) {
(void)({ const Value t222943 = P15_93267; ({ const Value t222944[] = {listed({listed({add(add(a2_93268, Value(((num(w_93270) * i_93278) / n3_93275))), Value(0.02)), y_93269}), listed({Value((num(add(a2_93268, Value(((num(w_93270) * (i_93278 + 1.0)) / n3_93275)))) - 0.02)), y_93269}), listed({Value(({ double t222945 = (num(add(a2_93268, Value(((num(w_93270) * (i_93278 + 1.0)) / n3_93275)))) - 0.03); (t222945 + f15556(i_93278, K2_93266, a2_93268)); })), Value((num(y_93269) - num(h4_93271)))}), listed({({ Value t222946 = add(add(a2_93268, Value(((num(w_93270) * i_93278) / n3_93275))), Value(0.03)); add(t222946, Value(f15556(i_93278, K2_93266, a2_93268))); }), Value((num(y_93269) - num(h4_93271)))})}), ({ const Value t222947[] = {q2_93272}; call(f3_93274, undefined, t222947, uint32_t(1)); }), Value(false)}; invoke(t222943, NM(487), SITE(139850), t222944, uint32_t(3)); }); });
} }
if (truthy(({ const Value t222948 = t_93273; !truthy(t222948) ? t222948 : Value(((num(h4_93271) * num(get(P15_93267, NM(302), SITE(139851)))) > 5.0)); }))) {
(void)({ const Value t222949 = P15_93267; ({ const Value t222950[] = {t_93273, add(a2_93268, Value((num(w_93270) / 2.0))), Value((num(y_93269) - (num(h4_93271) * 0.82))), Value(({ double t222953 = (num(h4_93271) * 0.72); Jmin(t222953, ({ double t222952 = (num(w_93270) * 0.9); (t222952 / num(lengthOf(({ Arr* t222951 = array(1); spread(t222951, t_93273); Value{t222951}; }), SITE(139852)))); })); })), ({ const Value t222954 = K2_93266; ({ const Value t222955[] = {({ const Value t222956 = get(K2_93266, NM(207), SITE(139853)); ({ const Value t222957[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t222956, NM(193), SITE(139854), t222957, uint32_t(1)); }); })}; invoke(t222954, NM(479), SITE(139855), t222955, uint32_t(1)); }); })}; invoke(t222949, NM(39), SITE(139856), t222950, uint32_t(5)); }); });
}
return undefined;
}
// function 124138
Value w15645(const Call& c) { (void)c;   const Value X_93718 = c.fn->held_()[0]; const Value q2_93719 = c.fn->held_()[1]; const Value k_93720 = c.fn->held_()[2];  Value K3_93721 = c[0]; 
return ({ const Value t223623 = ({ const Value t223622 = K3_93721; Value t223621 = get(t223622, NM(1772), SITE(140133)); if (!truthy(t223621)) { t223621 = Value(array()); set(t223622, NM(1772), t223621, SITE(140134)); } t223621; }); ({ const Value t223624[] = {listed({X_93718, q2_93719, k_93720})}; invoke(t223623, NM(2), SITE(140135), t223624, uint32_t(1)); }); });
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
// tanukis 126837
Value w15825(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94986 = c[0]; Value q2_94987 = c[1]; Value T6_94988 = c[2]; 
double n3_94989 = (1.0 + double(i32((num(({ const Value t227098 = T6_94988; ({ const Value t227099[] = {Value(1.0)}; invoke(t227098, NM(61), SITE(141970), t227099, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t227100[] = {K2_94986, get(q2_94987, NM(103), SITE(141971)), get(q2_94987, NM(522), SITE(141972)), get(q2_94987, NM(532), SITE(141973)), Value(24.0), Value(0.8), Value(object()), Value(function(w15826, "", 3, {Value(n3_94989), K2_94986, q2_94987}, 2))}; call(G.goes_4040, undefined, t227100, uint32_t(8)); });
if (less(({ const Value t227101[] = {K2_94986}; call(G.eve3_3928, undefined, t227101, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P15_94994 = ({ const Value t227102[] = {K2_94986, T6_94988}; call(G.at11_4075, undefined, t227102, uint32_t(2)); });
(void)({ const Value t227103 = P15_94994; ({ const Value t227104[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t227106 = ({ const Value t227105[] = {K2_94986}; call(G.near6_3195, undefined, t227105, uint32_t(1)); }); ({ const Value t227107[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t227106, undefined, t227107, uint32_t(1)); }); }), Value(1.0)}; invoke(t227103, NM(210), SITE(141974), t227104, uint32_t(3)); }); });
}
}
return undefined;
}
// ease_ 128926
double f16008(double v_95917, Value ramp_95912) { 
return (num(ramp_95912) * (((v_95917 * v_95917) * v_95917) - ((((v_95917 * v_95917) * v_95917) * v_95917) / 2.0)));
}
// function 129159
Value w16044(const Call& c) { (void)c;      
return undefined;
}
// function 131316
Value w16170(const Call& c) { (void)c;   const Value y_96677 = c.fn->held_()[0];   
return Value((num(y_96677) - 0.1));
}
// onEnd 131369
Value w16172(const Call& c) { (void)c;     Value l_96717 = c[0]; Value s2_96718 = c[1]; Value o_96719 = c[2]; Value y_96720 = c[3]; Value w_96721 = c[4]; Value h4_96722 = c[5]; Value c2_96723 = c[6]; Value t230579 = c[7]; if (t230579.undef()) t230579 = Value(0.05); Value z_96724 = t230579; 
return ({ const Value t230580 = l_96717; ({ const Value t230581[] = {made(SHAPE(2246), {s2_96718, o_96719, y_96720, w_96721, h4_96722, c2_96723, z_96724})}; invoke(t230580, NM(2), SITE(144081), t230581, uint32_t(1)); }); });
}
// function 131671
Value w16192(const Call& c) { (void)c;     Value p_96811 = c[0]; Value q2_96812 = c[1]; 
return Value(({ double t230681 = ({ Value t230679 = element(q2_96812, 5.0); (num(t230679) * num(element(q2_96812, 7.0))); }); (t230681 - ({ Value t230680 = element(p_96811, 5.0); (num(t230680) * num(element(p_96811, 7.0))); })); }));
}
// constructor 132932
Value w16260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_97211 = c[0]; Value s2_97212 = c[1]; Value site_97213 = c[2]; 
(void)({ const Value t231181 = n3_97211; set(self, NM(126), t231181, SITE(144466)); t231181; });
(void)({ const Value t231182 = s2_97212; set(self, NM(103), t231182, SITE(144467)); t231182; });
(void)({ const Value t231183 = site_97213; set(self, NM(1903), t231183, SITE(144468)); t231183; });
(void)({ const double t231184 = ((num(n3_97211) * G.G13_4390) + 4.0); set(self, NM(481), Value(t231184), SITE(144469)); t231184; });
(void)({ const Value t231185 = Value(array()); set(self, NM(116), t231185, SITE(144470)); t231185; });
(void)({ const Value t231186 = Value(array()); set(self, NM(579), t231186, SITE(144471)); t231186; });
(void)({ const Value t231187 = Value(array()); set(self, NM(197), t231187, SITE(144472)); t231187; });
(void)({ const Value t231188 = Value(array()); set(self, NM(1920), t231188, SITE(144473)); t231188; });
(void)({ const double t231189 = 0.0; set(self, NM(532), Value(t231189), SITE(144474)); t231189; });
(void)({ const Value t231190 = listed({add(get(self, NM(481), SITE(144475)), Value(12.0)), Value(0.0)}); set(self, NM(127), t231190, SITE(144476)); t231190; });
return self;
}
// P15 133223
Value f16297(Value u_97458, Value v_97459, Value across4_97449, Value X_97444, Value y_97445, Value d_97446, Value S44_97452) { 
return (truthy(across4_97449) ? listed({X_97444, add(y_97445, v_97459), add(d_97446, Value((num(S44_97452) * num(u_97458))))}) : listed({Value((num(X_97444) - (num(S44_97452) * num(u_97458)))), add(y_97445, v_97459), d_97446}));
}
// seat 133262
Value w16304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97504 = c[0]; Value d_97505 = c[1]; Value c2_97506 = c[2]; Value t231688 = c[3]; if (t231688.undef()) t231688 = Value(1.0); Value full_97507 = t231688; 
(void)({ const Value t231689 = self; ({ const Value t231690[] = {X_97504, d_97505}; invoke(t231689, NM(81), SITE(144744), t231690, uint32_t(2)); }); });
for (Walk t231691(listed({Value((-0.2)), Value(0.2)})); t231691.next();) { Value q2_97508 = t231691.now();
{
(void)({ const Value t231692 = self; ({ const Value t231693[] = {add(X_97504, q2_97508), d_97505, Value(0.0), Value(0.42), Value(0.045), ({ const Value t231694[] = {c2_97506, Value(0.8)}; call(G.dim10_4391, undefined, t231694, uint32_t(2)); })}; invoke(t231692, NM(700), SITE(144745), t231693, uint32_t(6)); }); });
(void)({ const Value t231695 = self; ({ const Value t231696[] = {add(X_97504, q2_97508), add(d_97505, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t231697[] = {c2_97506, Value(0.7)}; call(G.dim10_4391, undefined, t231697, uint32_t(2)); })}; invoke(t231695, NM(700), SITE(144746), t231696, uint32_t(6)); }); });
}
}
(void)({ const Value t231698 = self; ({ const Value t231699[] = {Value((num(X_97504) - 0.24)), add(X_97504, Value(0.24)), Value((num(d_97505) - 0.02)), add(d_97505, Value(0.42)), Value(0.42), Value(0.42), c2_97506}; invoke(t231698, NM(675), SITE(144747), t231699, uint32_t(7)); }); });
(void)({ const Value t231700 = self; ({ const Value t231701[] = {Value((num(X_97504) - 0.24)), add(X_97504, Value(0.24)), Value(0.46), Value(0.86), add(d_97505, Value(0.42)), ({ const Value t231702[] = {c2_97506, Value(0.92)}; call(G.dim10_4391, undefined, t231702, uint32_t(2)); })}; invoke(t231700, NM(568), SITE(144748), t231701, uint32_t(6)); }); });
if (truthy(full_97507)) {
(void)({ const Value t231703 = self; ({ const Value t231704[] = {X_97504, add(d_97505, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t231703, NM(1785), SITE(144749), t231704, uint32_t(4)); }); });
}
return undefined;
}
// blocks 133671
Value w16337(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97800 = c[0]; Value a2_97801 = c[1]; Value b_97802 = c[2]; 
{ double X_97803 = (std::ceil((num(a2_97801) / 4.0)) * 4.0);
for (; less(Value(X_97803), b_97802, 0); (void)(X_97803 = (X_97803 + 4.0))) {
{
Value c2_97804 = ({ const Value t232333[] = {listed({Value(164.0), Value(162.0), Value(154.0)}), Value((0.9 + (0.14 * num(({ const Value t232334[] = {Value(78.0), Value(X_97803), add(get(K2_97800, NM(103), SITE(145016)), Value(2.0))}; call(G.hash_268, undefined, t232334, uint32_t(3)); })))))}; call(G.dim10_4391, undefined, t232333, uint32_t(2)); });
(void)({ const Value t232335 = K2_97800; ({ const Value t232336[] = {listed({listed({Value((X_97803 + 0.04)), Value(0.0), Value(0.0)}), listed({Value((X_97803 + 3.96)), Value(0.0), Value(0.0)}), listed({Value((X_97803 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_97803 + 0.04)), Value(0.32), Value(0.14)})}), ({ const Value t232337[] = {c2_97804, Value(0.74)}; call(G.dim10_4391, undefined, t232337, uint32_t(2)); })}; invoke(t232335, NM(169), SITE(145017), t232336, uint32_t(2)); }); });
(void)({ const Value t232338 = K2_97800; ({ const Value t232339[] = {listed({listed({Value((X_97803 + 0.04)), Value(0.32), Value(0.14)}), listed({Value((X_97803 + 3.96)), Value(0.32), Value(0.14)}), listed({Value((X_97803 + 3.96)), Value(0.86), Value(0.22)}), listed({Value((X_97803 + 0.04)), Value(0.86), Value(0.22)})}), ({ const Value t232340[] = {c2_97804, Value(0.92)}; call(G.dim10_4391, undefined, t232340, uint32_t(2)); })}; invoke(t232338, NM(169), SITE(145018), t232339, uint32_t(2)); }); });
(void)({ const Value t232341 = K2_97800; ({ const Value t232342[] = {Value((X_97803 + 0.04)), Value((X_97803 + 3.96)), Value(0.22), Value(0.4), Value(0.86), Value(0.86), ({ const Value t232343[] = {c2_97804, Value(1.1)}; call(G.dim10_4391, undefined, t232343, uint32_t(2)); })}; invoke(t232341, NM(675), SITE(145019), t232342, uint32_t(7)); }); });
(void)({ const Value t232344 = K2_97800; ({ const Value t232345[] = {Value((X_97803 + 0.04)), Value((X_97803 + 3.96)), Value(0.0), Value(0.86), Value(0.6), ({ const Value t232346[] = {c2_97804, Value(0.6)}; call(G.dim10_4391, undefined, t232346, uint32_t(2)); })}; invoke(t232344, NM(568), SITE(145020), t232345, uint32_t(6)); }); });
if (truthy(({ const Value t232347 = get(get(K2_97800, NM(1903), SITE(145021)), NM(184), SITE(145022)); !truthy(t232347) ? t232347 : Value((Jmod(X_97803, 16.0) == 0.0)); }))) {
{ double i_97805 = 0.0;
for (; (i_97805 < 5.0); (i_97805 = (i_97805 + 1.0))) {
(void)({ const Value t232349 = K2_97800; ({ const Value t232350[] = {listed({listed({Value(({ double t232351 = (X_97803 + 0.3); (t232351 + (i_97805 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t232352 = (X_97803 + 0.66); (t232352 + (i_97805 * 0.72)); })), Value(0.36), Value(0.13)}), listed({Value(({ double t232353 = (X_97803 + 0.96); (t232353 + (i_97805 * 0.72)); })), Value(0.8), Value(0.2)}), listed({Value(({ double t232354 = (X_97803 + 0.6); (t232354 + (i_97805 * 0.72)); })), Value(0.8), Value(0.2)})}), (truthy(double(i32(i_97805) & i32(1.0))) ? listed({Value(188.0), Value(150.0), Value(60.0)}) : listed({Value(48.0), Value(48.0), Value(48.0)}))}; invoke(t232349, NM(169), SITE(145023), t232350, uint32_t(2)); }); });
} }
}
}
} }
return undefined;
}
// cane2 133742
Value f16348(Value X_97868, double d_97869, double h4_97870, double lean6_97871, Value K2_97841, Value bam_97846) { Globals& G = *now_; if (missing(lean6_97871)) lean6_97871 = 0.0; 
(void)({ const Value t232455 = K2_97841; ({ const Value t232456[] = {listed({listed({Value((num(X_97868) - 0.04)), Value(0.0), Value(d_97869)}), listed({add(X_97868, Value(0.04)), Value(0.0), Value(d_97869)}), listed({add(add(X_97868, Value(0.04)), Value(lean6_97871)), Value(h4_97870), Value(d_97869)}), listed({Value(((num(X_97868) - 0.04) + lean6_97871)), Value(h4_97870), Value(d_97869)})}), bam_97846}; invoke(t232455, NM(169), SITE(145072), t232456, uint32_t(2)); }); });
(void)({ const Value t232457 = K2_97841; ({ const Value t232458[] = {listed({listed({X_97868, Value(0.0), Value((d_97869 - 0.04))}), listed({X_97868, Value(0.0), Value((d_97869 + 0.04))}), listed({add(X_97868, Value(lean6_97871)), Value(h4_97870), Value((d_97869 + 0.04))}), listed({add(X_97868, Value(lean6_97871)), Value(h4_97870), Value((d_97869 - 0.04))})}), ({ const Value t232459[] = {bam_97846, Value(0.8)}; call(G.dim10_4391, undefined, t232459, uint32_t(2)); })}; invoke(t232457, NM(169), SITE(145073), t232458, uint32_t(2)); }); });
return undefined;
}
// bricks 133811
Value w16362(const Call& c) { (void)c;   const Value K2_97841 = c.fn->held_()[0]; const Value a2_97842 = c.fn->held_()[1]; const Value b_97843 = c.fn->held_()[2]; const Value g_97844 = c.fn->held_()[3]; const Value S44_97847 = c.fn->held_()[4];  Value A3_97941 = c[0]; Value B14_97942 = c[1]; 
return f16345(A3_97941, B14_97942, 1.5, Value(function(w16363, "", 3, {K2_97841}, 2)), a2_97842, b_97843, g_97844, S44_97847);
}
// P15 133888
Value f16374(double u_98004, double v_98005, double z_98006, Value e_98000, Value D11_97995) { Globals& G = *now_; 
return (truthy(e_98000) ? listed({Value(((num(get(G.TOWER3_4411, NM(481), SITE(145164))) - 0.02) - z_98006)), add(get(G.TOWER3_4411, NM(8), SITE(145165)), Value(v_98005)), Value((num(add(D11_97995, get(G.TOWER3_4411, NM(638), SITE(145166)))) - u_98004))}) : listed({add(({ Value t232717 = get(G.TOWER3_4411, NM(481), SITE(145167)); add(t232717, get(G.TOWER3_4411, NM(220), SITE(145168))); }), Value(u_98004)), add(get(G.TOWER3_4411, NM(8), SITE(145169)), Value(v_98005)), Value(((num(D11_97995) - 0.02) - z_98006))}));
}
// function 134414
Value w16402(const Call& c) { (void)c;   const Value K2_98132 = c.fn->held_()[0];  Value a2_98186 = c[0]; 
return ({ const Value t233593 = K2_98132; ({ const Value t233594[] = {a2_98186, Value(5.4), Value(2.8), Value(3.0)}; invoke(t233593, NM(3424), SITE(145623), t233594, uint32_t(4)); }); });
}
// one11 134833
Value f16421(double a2_98284, double l_98285, double w_98286) { 
double s2_98287 = std::sin(a2_98284); double c2_98288 = std::cos(a2_98284);
return ({ const Value t233903 = listed({listed({Value((-0.16)), Value((-w_98286))}), listed({Value((-0.16)), Value(w_98286)}), listed({Value(l_98285), Value((w_98286 * 0.6))}), listed({Value(l_98285), Value(((-w_98286) * 0.6))})}); ({ const Value t233904[] = {Value(function(w16422, "", 1, {Value(s2_98287), Value(c2_98288)}, 2))}; invoke(t233903, NM(16), SITE(145804), t233904, uint32_t(1)); }); });
}
// function 136401
Value w16552(const Call& c) { (void)c;     Value f3_98894 = c[0]; 
return Value(((-num(get(f3_98894, NM(768), SITE(146588)))) - 0.5));
}
// function 136576
Value w16594(const Call& c) { (void)c;     Value f3_99143 = c[0]; 
return Value((-num(get(f3_99143, NM(768), SITE(146749)))));
}
// falls 136871
Value w16687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99569 = c[0]; Value h4_99570 = c[1]; Value Q6_99571 = c[2]; Value l_99572 = c[3]; const Value t235918 = c[4]; needObject(t235918); Value X_99573 = get(t235918, NM(481), SITE(147067)); Value wide4_99574 = get(t235918, NM(4), SITE(147068)); Value H7_99575 = get(t235918, NM(552), SITE(147069)); Value a2_99576 = c[5]; Value b_99577 = c[6]; 
Value s2_99578 = ({ const Value t235919 = Q6_99571; ({ const Value t235920[] = {X_99573}; invoke(t235919, NM(103), SITE(147070), t235920, uint32_t(1)); }); }); const Value t235921 = k_99569; needObject(t235921); Value F6_99579 = get(t235921, NM(514), SITE(147071)); Value pt_99580 = get(t235921, NM(3444), SITE(147072));
if (((less(s2_99578, a2_99576, 0) || less(s2_99578, b_99577, 3)) || !truthy(get(self, NM(211), SITE(147073))))) {
return undefined;
}
Value f3_99581 = ({ const Value t235922[] = {s2_99578}; call(F6_99579, undefined, t235922, uint32_t(1)); }); double last4_99582 = (num(get(h4_99570, NM(64), SITE(147074))) - 34.0); double e_99583 = (num(wide4_99574) / 2.0); Value side8_99584 = get(Q6_99571, NM(271), SITE(147075)); Value col_99586 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t235923(listed({listed({Value((e_99583 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_99583 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_99583 * 1.1)), Value(2.0), Value(0.3)})})); t235923.next();) { const Value t235924 = listOf(t235923.now()); Value d_99591 = element(t235924, 0.0); Value x_99592 = element(t235924, 1.0); Value c2_99593 = element(t235924, 2.0);
(void)({ const Value t235925 = self; ({ const Value t235926[] = {f16688(Value((-num(d_99591))), x_99592, H7_99575, pt_99580, f3_99581, side8_99584, last4_99582), f16688(d_99591, x_99592, H7_99575, pt_99580, f3_99581, side8_99584, last4_99582), ({ double t235927 = (num(d_99591) * 1.5); f16688(Value(t235927), add(x_99592, Value(3.0)), Value((-0.3)), pt_99580, f3_99581, side8_99584, last4_99582); }), ({ double t235928 = ((-num(d_99591)) * 1.5); f16688(Value(t235928), add(x_99592, Value(3.0)), Value((-0.3)), pt_99580, f3_99581, side8_99584, last4_99582); }), col_99586, c2_99593, c2_99593, Value((num(c2_99593) * 0.45)), Value((num(c2_99593) * 0.45))}; invoke(t235925, NM(1067), SITE(147076), t235926, uint32_t(9)); }); });
}
return undefined;
}
// go 139592
Value w16882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_100393 = c[0]; 
Value A3_100394 = get(self, NM(1915), SITE(148164)); Value h4_100395 = ({ const Value t237310 = get(self, NM(633), SITE(148165)); !t237310.none() ? t237310 : Value(0.0); }); Value l_100396 = ({ const Value t237315 = ({ const Value t237311 = A3_100394; ({ const Value t237312[] = {Value(function(w16883, "", 1, {which_100393}, 2))}; invoke(t237311, NM(208), SITE(148166), t237312, uint32_t(1)); }); }); truthy(t237315) ? t237315 : ((equal(get(self, NM(1145), SITE(148171)), TX(600)) && (less(h4_100395, Value(16.3), 1) && less(h4_100395, Value(17.2), 0))) ? element(A3_100394, 0.0) : element(A3_100394, (equal(get(self, NM(126), SITE(148170)), Value(0.0)) ? 0.0 : double(i32(({ Value t237314 = ({ const Value t237313[] = {get(self, NM(516), SITE(148167)), Value(71.0), get(self, NM(126), SITE(148168))}; call(G.hash_268, undefined, t237313, uint32_t(3)); }); (num(t237314) * num(lengthOf(A3_100394, SITE(148169)))); })) | i32(0.0))))); });
({ const Value t237316 = self; const Value t237318 = get(t237316, NM(126), SITE(148172)); const double t237319 = (num(t237318) + 1.0); set(t237316, NM(126), Value(t237319), SITE(148173)); t237319; });
(void)({ const Value t237323 = ({ Obj* t237320 = object(5); copyInto(t237320, l_100396); t237320->put(NM(174), Value(0.0)); t237320->put(NM(123), ({ const Value t237322 = ({ Value t237321 = get(self, NM(2792), SITE(148174)); element(t237321, get(l_100396, NM(91), SITE(148175))); }); truthy(t237322) ? t237322 : Value(1.0); })); t237320->put(NM(442), Value(false)); t237320->put(NM(1233), Value(0.0)); Value{t237320}; }); set(self, NM(2205), t237323, SITE(148176)); t237323; });
(void)({ const Value t237324 = get(self, NM(1339), SITE(148177)); ({ const Value t237325[] = {TX(5351)}; invoke(t237324, NM(2), SITE(148178), t237325, uint32_t(1)); }); });
return l_100396;
}
// hang2 140639
Value w16900(const Call& c) { (void)c;     Value sc_100457 = c[0]; Value out10_100458 = c[1]; Value V5_100459 = c[2]; 
if (truthy(lengthOf(V5_100459, SITE(148373)))) {
(void)({ const Value t237538 = get(out10_100458, NM(637), SITE(148374)); ({ const Value t237539[] = {made(SHAPE(2310), {TX(969), get(out10_100458, NM(103), SITE(148375)), Value(true), Value(true), ({ const Value t237540 = get(sc_100457, NM(537), SITE(148376)); ({ const Value t237541[] = {TX(2618), ({ const Value t237542[] = {V5_100459}; construct(global(NM(205), SITE(148377)), t237542, uint32_t(1)); })}; invoke(t237540, NM(1890), SITE(148378), t237541, uint32_t(2)); }); }), made(SHAPE(2292), {f4930(sc_100457), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w16901, "free", 0, {}, 0))})})}; invoke(t237538, NM(2), SITE(148379), t237539, uint32_t(1)); }); });
}
return undefined;
}
// toFro3 141139
Value w16939(const Call& c) { (void)c;     Value X_100559 = c[0]; 
double m3_100560 = Jmod((Jmod(num(X_100559), 8000.0) + 8000.0), 8000.0);
return Value(((m3_100560 > 4000.0) ? (8000.0 - m3_100560) : m3_100560));
}
// line 143975
Value w17333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102882 = c[0]; Value w_102883 = c[1]; Value col_102884 = c[2]; Value a2_102885 = c[3]; 
Value c2_102886 = get(self, NM(186), SITE(153424));
(void)({ const Value t242805 = w_102883; set(c2_102886, NM(290), t242805, SITE(153425)); t242805; });
(void)({ const Value t242808 = ({ const Value t242806 = self; ({ const Value t242807[] = {col_102884, a2_102885}; invoke(t242806, NM(479), SITE(153426), t242807, uint32_t(2)); }); }); set(c2_102886, NM(289), t242808, SITE(153427)); t242808; });
(void)({ const Value t242809 = c2_102886; ({ const Value t242810[] = {p_102882}; invoke(t242809, NM(291), SITE(153428), t242810, uint32_t(1)); }); });
return undefined;
}
// constructor 146347
Value w17518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103536 = c[0]; 
(void)({ const Value t244242 = gl_103536; set(self, NM(537), t244242, SITE(154658)); t244242; });
(void)({ const Value t244243 = construct(global(NM(653), SITE(154659)), nullptr, uint32_t(0)); set(self, NM(779), t244243, SITE(154660)); t244243; });
(void)({ const Value t244244 = Value(array()); set(self, NM(710), t244244, SITE(154661)); t244244; });
(void)({ const Value t244249 = ({ const Value t244247 = ({ const Value t244245 = global(NM(5), SITE(154662)); ({ const Value t244246[] = {TX(19)}; invoke(t244245, NM(41), SITE(154663), t244246, uint32_t(1)); }); }); ({ const Value t244248[] = {TX(20)}; invoke(t244247, NM(43), SITE(154664), t244248, uint32_t(1)); }); }); set(self, NM(186), t244249, SITE(154665)); t244249; });
(void)({ const Value t244251 = ({ const Value t244250[] = {Value(30.0)}; construct(global(NM(205), SITE(154666)), t244250, uint32_t(1)); }); set(self, NM(473), t244251, SITE(154667)); t244251; });
(void)({ const double t244252 = 0.0; set(self, NM(126), Value(t244252), SITE(154668)); t244252; });
return self;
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
// function 148279
Value w17658(const Call& c) { (void)c;   const Value was_104472 = c.fn->held_()[0]; const Value i_104470 = c.fn->held_()[1]; const Value v_104471 = c.fn->held_()[2];  Value q2_104475 = c[0]; Value n3_104476 = c[1]; 
return ({ const Value t246700 = global(NM(50), SITE(156751)); ({ const Value t246701[] = {({ const Value t246702 = element(was_104472, n3_104476); truthy(t246702) ? t246702 : Value(object()); }), element(q2_104475, 3.0), made(SHAPE(2411), {Value(({ Value t246704 = ({ Value t246703 = get(i_104470, NM(481), SITE(156752)); add(t246703, element(q2_104475, 1.0)); }); (num(t246704) - num(get(v_104471, NM(103), SITE(156753)))); })), get(v_104471, NM(271), SITE(156754)), add(Value((num(get(v_104471, NM(532), SITE(156755))) * 8.0)), n3_104476), Value(0.0), ({ const Value t246705 = get(element(q2_104475, 3.0), NM(442), SITE(156756)); truthy(t246705) ? t246705 : Value(1.0); })})}; invoke(t246700, NM(55), SITE(156757), t246701, uint32_t(3)); }); });
}
// pair 148362
Value w17667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104549 = c[0]; Value P15_104550 = c[1]; Value l_104551 = c[2]; Value z_104552 = c[3]; Value r4_104553 = c[4]; Value c2_104554 = c[5]; Value a2_104555 = c[6]; Value run9_104556 = c[7]; 
for (Walk t246846(((std::fabs(num(get(l_104551, NM(7), SITE(156937)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_104551, NM(7), SITE(156935)), Value((-num(get(l_104551, NM(7), SITE(156936)))))}))); t246846.next();) { Value x_104557 = t246846.now();
{
Value p_104558 = ({ const Value t246847[] = {x_104557, get(l_104551, NM(8), SITE(156938)), z_104552}; call(P15_104550, undefined, t246847, uint32_t(3)); });
(void)({ const Value t246848 = A3_104549; ({ const Value t246849[] = {p_104558, r4_104553, c2_104554, a2_104555}; invoke(t246848, NM(1059), SITE(156939), t246849, uint32_t(4)); }); });
if (truthy(run9_104556)) {
(void)({ const Value t246850 = A3_104549; ({ const Value t246851[] = {p_104558, Value(Jmin(0.16, (num(r4_104553) * 0.26))), c2_104554, Value((num(a2_104555) * 0.8)), run9_104556}; invoke(t246850, NM(1588), SITE(156940), t246851, uint32_t(5)); }); });
}
}
}
return undefined;
}
// tone 149635
Value w17780(const Call& c) { (void)c;     Value q2_105117 = c[0]; 
return q2_105117;
}
// function 151119
Value w17913(const Call& c) { (void)c;   const Value l_106153 = c.fn->held_()[0];  const Value t251054 = listOf(c[0]); Value a2_106154 = element(t251054, 0.0); Value b_106155 = element(t251054, 1.0); Value i_106156 = c[1]; 
return (truthy(i_106156) ? ({ const Value t251055 = l_106153; ({ const Value t251056[] = {a2_106154, b_106155}; invoke(t251055, NM(276), SITE(160614), t251056, uint32_t(2)); }); }) : ({ const Value t251057 = l_106153; ({ const Value t251058[] = {a2_106154, b_106155}; invoke(t251057, NM(326), SITE(160615), t251058, uint32_t(2)); }); }));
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
// lost 155033
Value w18176(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now5_107882 = c[0]; 
(void)({ const Value t255809 = ({ const Value t255807 = ({ const Value t255806 = get(self, NM(2139), SITE(164581)); truthy(t255806) ? t255806 : Value(array()); }); ({ const Value t255808[] = {Value(function(w18177, "", 1, {now5_107882}, 2))}; invoke(t255807, NM(70), SITE(164582), t255808, uint32_t(1)); }); }); set(self, NM(2139), t255809, SITE(164583)); t255809; });
(void)({ const Value t255810 = get(self, NM(2139), SITE(164584)); ({ const Value t255811[] = {now5_107882}; invoke(t255810, NM(2), SITE(164585), t255811, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2139), SITE(164586)), SITE(164587)), Value(2.0), 1)) {
(void)({ const Value t255812 = TX(14079); set(self, NM(2373), t255812, SITE(164588)); t255812; });
}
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
// h 156301
Value w18308(const Call& c) { (void)c;     Value s2_108448 = c[0]; 
return ({ const Value t257788 = Value(toStr(s2_108448)); ({ const Value t257789[] = {regex(TX(14139), "g"), Value(function(w18309, "", 1, {}, 2))}; invoke(t257788, NM(1662), SITE(166582), t257789, uint32_t(2)); }); });
}
// function 156433
Value w18326(const Call& c) { (void)c;   Box* id_108463 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* last4_108468 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* vx_108467 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value end2_108480 = c.fn->held_()[3];  Value e_108502 = c[0]; 
if (({ Value t257910 = get(e_108502, NM(2575), SITE(166723)); !equal(t257910, id_108463->v); })) {
return undefined;
}
if ((({ Value t257911 = get(e_108502, NM(2689), SITE(166724)); (num(t257911) - num(last4_108468->v)); }) > 90.0)) {
(void)(vx_108467->v = Value(0.0));
}
(void)({ const Value t257912[] = {Value(true)}; call(end2_108480, undefined, t257912, uint32_t(1)); });
return undefined;
}
// refresh 156650
Value w18363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_108606 = ({ const Value t258344 = self; invoke(t258344, NM(1146), SITE(167197), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(780), SITE(167198)))) {
(void)({ const Value t258345 = get(self, NM(722), SITE(167199)); ({ const Value t258346[] = {car3_108606, get(car3_108606, NM(2066), SITE(167200)), get(car3_108606, NM(2102), SITE(167201))}; invoke(t258345, NM(76), SITE(167202), t258346, uint32_t(3)); }); });
}
(void)({ const Value t258347 = self; invoke(t258347, NM(2749), SITE(167203), nullptr, uint32_t(0)); });
(void)({ const Value t258348 = self; invoke(t258348, NM(3909), SITE(167204), nullptr, uint32_t(0)); });
return undefined;
}
// word4 157161
Value w18393(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108679 = c[0]; Value from4_108680 = c[1]; Value n3_108681 = c[2]; 
Value s2_108682 = TX(2);
{ Value i_108683 = from4_108680;
for (; (({ Value t258470 = i_108683; less(t258470, add(from4_108680, n3_108681), 0); }) && ({ Value t258471 = i_108683; less(t258471, lengthOf(a2_108679, SITE(167276)), 0); })); (i_108683 = Value((num(i_108683) + 1.0)))) {
(void)(s2_108682 = ({ Value t258474 = s2_108682; add(t258474, ({ const Value t258473 = ({ Value t258472 = G.ABC_5243; element(t258472, element(a2_108679, i_108683)); }); truthy(t258473) ? t258473 : TX(2); })); }));
} }
return s2_108682;
}
// soon 158305
Value w18481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109088 = c[0]; Value b_109089 = c[1]; Value gap3_109090 = c[2]; 
Value X_109091 = get(self, NM(1565), SITE(168456));
if (truthy(get(b_109089, NM(143), SITE(168457)))) {
return Value(Jmax(0.0, (num(get(b_109089, NM(296), SITE(168458))) - 4.0)));
}
double u_109092 = ({ Value t259762 = get(b_109089, NM(296), SITE(168459)); Jmin(num(t259762), num(({ const Value t259758 = X_109091; ({ const Value t259759[] = {get(b_109089, NM(142), SITE(168460)), Value(({ double t259761 = ({ Value t259760 = get(b_109089, NM(103), SITE(168461)); (num(t259760) - num(get(X_109091, NM(461), SITE(168462)))); }); (t259761 + (num(get(b_109089, NM(296), SITE(168463))) * 0.7)); }))}; invoke(t259758, NM(267), SITE(168464), t259759, uint32_t(2)); }); }))); });
if (less(gap3_109090, Value(70.0), 1)) {
return Value(u_109092);
}
{ double i_109093 = 0.0;
for (; ({ double t259764 = i_109093; less(Value(t259764), get(H7_109088, NM(126), SITE(168465)), 0); }); (i_109093 = (i_109093 + 1.0))) {
{
Value o_109094 = ({ Value t259765 = get(H7_109088, NM(292), SITE(168466)); element(t259765, i_109093); });
if ((equal(o_109094, self) || equal(o_109094, b_109089))) {
continue;
}
double g_109095 = ({ double t259768 = ({ Value t259766 = get(o_109094, NM(103), SITE(168467)); (num(t259766) - num(get(b_109089, NM(103), SITE(168468)))); }); (t259768 - (num(({ Value t259767 = get(o_109094, NM(85), SITE(168469)); add(t259767, get(b_109089, NM(85), SITE(168470))); })) / 2.0)); });
if (((((g_109095 < (-1.0)) || (g_109095 > 150.0)) || ({ Value t259769 = get(o_109094, NM(296), SITE(168471)); less(t259769, Value(u_109092), 3); })) || ({ double t259772 = std::fabs(({ Value t259770 = get(o_109094, NM(8), SITE(168472)); (num(t259770) - num(get(b_109089, NM(8), SITE(168473)))); })); (t259772 > ((num(({ Value t259771 = get(o_109094, NM(4), SITE(168474)); add(t259771, get(b_109089, NM(4), SITE(168475))); })) / 2.0) + 0.1)); }))) {
continue;
}
(void)(u_109092 = ({ double t259774 = u_109092; Jmin(t259774, num(({ Value t259773 = get(o_109094, NM(296), SITE(168476)); add(t259773, Value(std::sqrt(((2.0 * 6.5) * Jmax(0.0, ((g_109095 - 3.0) - (0.15 * num(get(b_109089, NM(296), SITE(168477)))))))))); }))); }));
}
} }
return Value(u_109092);
}
// start 158852
Value w18536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109346 = call(G.net3_5201, undefined, nullptr, uint32_t(0));
(void)({ const Value t260377 = ({ const Value t260376 = ({ const Value t260375 = TX(2); set(self, NM(2334), t260375, SITE(169093)); t260375; }); set(self, NM(3966), t260376, SITE(169094)); t260376; }); set(self, NM(2832), t260377, SITE(169095)); t260377; });
(void)({ const Value t260379 = ({ const Value t260378 = get(self, NM(60), SITE(169096)); invoke(t260378, NM(3969), SITE(169097), nullptr, uint32_t(0)); }); set(self, NM(91), t260379, SITE(169098)); t260379; });
if (!truthy(({ const Value t260380 = n3_109346; ({ const Value t260381[] = {get(self, NM(91), SITE(169099)), Value(equal(get(self, NM(2537), SITE(169100)), TX(14310)))}; invoke(t260380, NM(137), SITE(169101), t260381, uint32_t(2)); }); }))) {
{
(void)({ const Value t260382 = TX(14312); set(self, NM(2832), t260382, SITE(169102)); t260382; });
return undefined;
}
}
if (equal(get(self, NM(2537), SITE(169103)), TX(14310))) {
(void)({ const Value t260383 = n3_109346; invoke(t260383, NM(2428), SITE(169104), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t260384 = n3_109346; invoke(t260384, NM(3970), SITE(169105), nullptr, uint32_t(0)); });
(void)({ const Value t260385 = n3_109346; ({ const Value t260386[] = {Value(true)}; invoke(t260385, NM(2194), SITE(169106), t260386, uint32_t(1)); }); });
}
}
return undefined;
}
// function 159278
Value w18582(const Call& c) { (void)c;   const Value stay_109507 = c.fn->held_()[0];  const Value t261027 = listOf(c[0]); Value k2_109510 = element(t261027, 0.0); 
return ({ const Value t261028 = stay_109507; ({ const Value t261029[] = {k2_109510}; invoke(t261028, NM(84), SITE(169880), t261029, uint32_t(1)); }); });
}
// function 159840
Value w18624(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_109639 = c.fn->held_()[0]; const Value has10_109645 = c.fn->held_()[1];  Value c3_109651 = c[0]; 
return Value(({ double t261711 = std::exp(({ double t261708 = ((-std::fabs((num(get(c3_109651, NM(111), SITE(170492))) - num(want_109639)))) * 1.5); (t261708 - (Jpow(({ Value t261707 = get(c3_109651, NM(110), SITE(170493)); (num(t261707) - (num(get(self, NM(110), SITE(170494))) * 0.9)); }), 2.0) * 3.0)); })); (t261711 * (truthy(({ const Value t261709 = has10_109645; ({ const Value t261710[] = {get(c3_109651, NM(80), SITE(170495))}; invoke(t261709, NM(84), SITE(170496), t261710, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// function 160340
Value w18794(const Call& c) { (void)c;     Value e_109935 = c[0]; 
return Value((({ Value t263144 = ({ const Value t263140 = e_109935; ({ const Value t263141[] = {TX(486), TX(600), TX(3654)}; invoke(t263140, NM(81), SITE(171538), t263141, uint32_t(3)); }); }); (num(t263144) * num(({ const Value t263142 = e_109935; ({ const Value t263143[] = {Value((-1.0)), Value(3.0)}; invoke(t263142, NM(624), SITE(171539), t263143, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160346
Value w18800(const Call& c) { (void)c;     Value e_109941 = c[0]; 
return Value(({ double t263195 = ({ Value t263192 = ({ const Value t263190 = e_109941; ({ const Value t263191[] = {TX(618)}; invoke(t263190, NM(81), SITE(171558), t263191, uint32_t(1)); }); }); (num(t263192) * (equal(get(e_109941, NM(623), SITE(171559)), TX(2275)) ? 0.4 : 1.0)); }); (t263195 * num(({ const Value t263193 = e_109941; ({ const Value t263194[] = {Value((-4.0)), Value(1.0)}; invoke(t263193, NM(624), SITE(171560), t263194, uint32_t(2)); }); }))); }));
}
// function 160416
Value w18867(const Call& c) { Globals& G = *now_; (void)c;     Value e_110008 = c[0]; 
return Value((({ double t263717 = ({ Value t263716 = ({ const Value t263714 = get(e_110008, NM(1751), SITE(171791)); truthy(t263714) ? t263714 : ({ const Value t263713[] = {e_110008, TX(2215)}; call(G.at16_5367, undefined, t263713, uint32_t(2)); }); }); (num(t263716) * num(({ const Value t263715[] = {get(e_110008, NM(505), SITE(171792)), Value(1.0), Value(4.0)}; call(G.up3_5365, undefined, t263715, uint32_t(3)); }))); }); (t263717 * double(less(get(e_110008, NM(608), SITE(171793)), Value((-2.0)), 1))); }) * 0.9));
}
// function 160425
Value w18876(const Call& c) { Globals& G = *now_; (void)c;     Value e_110020 = c[0]; 
return ({ const Value t263729[] = {get(e_110020, NM(608), SITE(171807)), Value(0.0), Value(4.0)}; call(G.up3_5365, undefined, t263729, uint32_t(3)); });
}
// function 160452
Value w18892(const Call& c) { (void)c;     Value e_110036 = c[0]; 
return Value(1.0);
}
// function 160511
Value w18903(const Call& c) { (void)c;     Value e_110052 = c[0]; 
return Value((({ double t263785 = ({ Value t263782 = ({ const Value t263778 = e_110052; ({ const Value t263779[] = {TX(2057), TX(179), TX(486), TX(14445)}; invoke(t263778, NM(81), SITE(171820), t263779, uint32_t(4)); }); }); (num(t263782) * num(({ const Value t263780 = e_110052; ({ const Value t263781[] = {Value((-3.0)), Value(3.0)}; invoke(t263780, NM(624), SITE(171821), t263781, uint32_t(2)); }); }))); }); (t263785 * num(({ const Value t263783 = e_110052; ({ const Value t263784[] = {Value(60.0), Value(190.0)}; invoke(t263783, NM(652), SITE(171822), t263784, uint32_t(2)); }); }))); }) * 1.3));
}
// function 160605
Value w18991(const Call& c) { (void)c;     Value e_110140 = c[0]; 
return Value(({ double t264393 = ({ double t264392 = ({ Value t264389 = ({ const Value t264385 = e_110140; ({ const Value t264386[] = {TX(2057), TX(3654), TX(600), TX(634)}; invoke(t264385, NM(81), SITE(172154), t264386, uint32_t(4)); }); }); (num(t264389) * num(({ const Value t264387 = e_110140; ({ const Value t264388[] = {Value((-4.0)), Value(2.0)}; invoke(t264387, NM(624), SITE(172155), t264388, uint32_t(2)); }); }))); }); (t264392 * num(({ const Value t264390 = e_110140; ({ const Value t264391[] = {Value(52.0), Value(225.0)}; invoke(t264390, NM(652), SITE(172156), t264391, uint32_t(2)); }); }))); }); (t264393 * (truthy(get(e_110140, NM(1886), SITE(172157))) ? 1.0 : 2.0)); }));
}
// function 161020
Value w19095(const Call& c) { (void)c;   const Value v_110372 = c.fn->held_()[0];  Value r4_110375 = c[0]; 
return Value(equal(get(r4_110375, NM(296), SITE(173063)), v_110372));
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
// height 164430
Value f19473(Value X_111920, Value s2_111916, Value H7_111917, Value w_111915) { Globals& G = *now_; 
Value u_111921 = ({ const Value t270634[] = {Value((less(X_111920, s2_111916, 0) ? ((num(s2_111916) - 500.0) - num(X_111920)) : ((num(X_111920) - num(s2_111916)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_267, undefined, t270634, uint32_t(3)); });
return (less(u_111921, Value(0.0), 2) ? H7_111917 : ({ const Value t270635[] = {H7_111917, ({ const Value t270636 = w_111915; ({ const Value t270637[] = {X_111920}; invoke(t270636, NM(42), SITE(177597), t270637, uint32_t(1)); }); }), u_111921}; call(G.mix3_265, undefined, t270635, uint32_t(3)); }));
}
Value w19473(const Call& c) { (void)c; const Value s2_111916 = c.fn->held_()[0]; const Value H7_111917 = c.fn->held_()[1]; const Value w_111915 = c.fn->held_()[2]; return Value(f19473(c[0], s2_111916, H7_111917, w_111915)); }
// dark 164469
Value w19483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(1204), SITE(177645))) ? less(get(get(self, NM(1204), SITE(177643)), NM(66), SITE(177644)), Value(0.3), 1) : true));
}
// function 164951
Value w19547(const Call& c) { (void)c;     Value v_112396 = c[0]; 
return Value((1.0 + ((num(v_112396) - 1.0) * 0.62)));
}
// of3 165298
Value w19596(const Call& c) { (void)c;     Value L5_112620 = c[0]; Value k_112621 = c[1]; 
return ({ const Value t272001 = L5_112620; ({ const Value t272002[] = {Value(function(w19597, "", 1, {k_112621}, 2))}; invoke(t272001, NM(208), SITE(178731), t272002, uint32_t(1)); }); });
}
// three2 165408
Value w19600(const Call& c) { Globals& G = *now_; (void)c;     Value x_112637 = c[0]; Value L5_112638 = c[1]; Value l_112639 = c[2]; Value e_112640 = c[3]; Value y_112641 = c[4]; Value grey2_112642 = c[5]; 

if (((num(e_112640) - num(l_112639)) < 190.0)) {
{
(void)({ const Value t272033[] = {x_112637, L5_112638, l_112639, e_112640, Value((num(y_112641) - 43.0)), made(SHAPE(819), {Value(13.5), Value(22.0), grey2_112642, f19601(TX(13), L5_112638)})}; call(G.big3_8270, undefined, t272033, uint32_t(6)); });
(void)({ const Value t272034[] = {x_112637, L5_112638, l_112639, e_112640, Value((num(y_112641) - 27.0)), made(SHAPE(818), {Value(15.5), grey2_112642, Value(1.0)})}; call(G.curve5_8271, undefined, t272034, uint32_t(6)); });
(void)({ Value t272035 = listed({listed({f19601(TX(2904), L5_112638), f19601(TX(2907), L5_112638)}), listed({f19601(TX(2917), L5_112638)})}); f5497(x_112637, t272035, l_112639, e_112640, Value((num(y_112641) - 12.0)), Value(14.0), grey2_112642, Value(12.5)); });
return undefined;
}
}
(void)({ const Value t272036[] = {x_112637, L5_112638, l_112639, e_112640, Value((num(y_112641) - 39.0)), made(SHAPE(2697), {Value(19.0), Value(25.0), grey2_112642})}; call(G.big3_8270, undefined, t272036, uint32_t(6)); });
(void)({ Value t272037 = listed({listed({f19601(TX(2904), L5_112638), f19601(TX(2907), L5_112638)}), listed({f19601(TX(13), L5_112638), f19601(TX(2917), L5_112638)})}); f5497(x_112637, t272037, l_112639, e_112640, Value((num(y_112641) - 18.0)), Value(17.0), grey2_112642, undefined); });
return undefined;
}
// function 165670
Value w19612(const Call& c) { (void)c;   const Value q2_112675 = c.fn->held_()[0];  Value x_112677 = c[0]; Value v_112678 = c[1]; 
Value b_112679 = ({ const Value t272164 = get(q2_112675, NM(100), SITE(178922)); ({ const Value t272165[] = {Value(function(w19613, "", 1, {q2_112675, x_112677}, 2))}; invoke(t272164, NM(208), SITE(178923), t272165, uint32_t(1)); }); });
if (truthy(b_112679)) {
{
if ((less(get(b_112679, NM(296), SITE(178924)), Value(3.0), 0) && less(add(get(b_112679, NM(296), SITE(178925)), v_112678), Value(3.0), 3))) {
({ const Value t272166 = q2_112675; const Value t272168 = get(t272166, NM(203), SITE(178926)); const double t272169 = (num(t272168) + 1.0); set(t272166, NM(203), Value(t272169), SITE(178927)); t272169; });
}
(void)({ const Value t272170 = b_112679; const Value t272172 = get(t272170, NM(296), SITE(178928)); const Value t272173 = add(t272172, v_112678); set(t272170, NM(296), t272173, SITE(178929)); t272173; });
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
// function 167749
Value w19768(const Call& c) { (void)c;     Value a2_113526 = c[0]; Value b_113527 = c[1]; 
return Value(({ Value t275006 = get(a2_113526, NM(103), SITE(181679)); (num(t275006) - num(get(b_113527, NM(103), SITE(181680)))); }));
}
// afoot 168080
Value w19808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_113589 = ({ Value t275398; t275398 = ({ const Value t275399 = get(self, NM(143), SITE(182191)); if (t275399.none()) goto L275397; get(t275399, NM(60), SITE(182192)); }); L275397: t275398; }); Value f3_113590 = get(self, NM(685), SITE(182193));
return Value(((!!truthy(a2_113589) && !truthy(get(a2_113589, NM(1144), SITE(182194)))) || ((!!truthy(f3_113590) && (std::fabs(num(({ const Value t275400 = get(self, NM(1119), SITE(182195)); truthy(t275400) ? t275400 : Value(0.0); }))) < 0.3)) && (equal(get(f3_113590, NM(754), SITE(182196)), TX(490)) || (equal(get(f3_113590, NM(754), SITE(182197)), TX(1108)) && !!truthy(get(f3_113590, NM(450), SITE(182198))))))));
}
// arrow 168419
Value w19831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113721 = c[0]; Value w_113722 = c[1]; Value y_113723 = c[2]; 
if (!truthy(get(self, NM(203), SITE(182941)))) {
return undefined;
}
Value D11_113724 = get(self, NM(1107), SITE(182942)); Value f3_113725 = get(self, NM(685), SITE(182943)); Value on14_113726 = ({ const Value t276048 = ({ const Value t276047 = get(D11_113724, NM(610), SITE(182944)); !truthy(t276047) ? t276047 : Value(!truthy(get(D11_113724, NM(638), SITE(182945)))); }); !truthy(t276048) ? t276048 : get(f3_113725, NM(756), SITE(182946)); });
(void)({ const Value t276053 = ({ Value t276052 = ({ const Value t276049 = get(self, NM(4260), SITE(182947)); truthy(t276049) ? t276049 : Value(0.0); }); add(t276052, Value((({ double t276051 = (truthy(on14_113726) ? 1.0 : 0.0); (t276051 - num(({ const Value t276050 = get(self, NM(4260), SITE(182948)); truthy(t276050) ? t276050 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(4260), t276053, SITE(182949)); t276053; });
if (less(get(self, NM(4260), SITE(182950)), Value(0.03), 0)) {
return undefined;
}
bool lit8_113727 = (Jmod((num(get(self, NM(507), SITE(182951))) * 1.45), 1.0) < 0.55); double X_113728 = Jround((num(w_113722) / 2.0)); double Y_113729 = Jround(num(y_113723)); double d_113730 = (equal(({ Value t276055; t276055 = get(({ const Value t276056 = get(self, NM(515), SITE(182952)); if (t276056.none()) goto L276054; get(t276056, NM(104), SITE(182953)); }), NM(271), SITE(182954)); L276054: t276055; }), TX(13)) ? (-1.0) : 1.0);
(void)({ const Value t276057 = x_113721; invoke(t276057, NM(35), SITE(182955), nullptr, uint32_t(0)); });
(void)({ const double t276058 = (num(get(self, NM(4260), SITE(182956))) * 0.6); set(x_113721, NM(30), Value(t276058), SITE(182957)); t276058; });
(void)({ const Value t276059 = TX(14720); set(x_113721, NM(27), t276059, SITE(182958)); t276059; });
(void)({ const Value t276060 = x_113721; invoke(t276060, NM(119), SITE(182959), nullptr, uint32_t(0)); });
(void)({ const Value t276061 = x_113721; ({ const Value t276062[] = {Value((X_113728 + 4.0)), Value(Y_113729), Value(14.0), Value(0.0), Value(7.0)}; invoke(t276061, NM(275), SITE(182960), t276062, uint32_t(5)); }); });
(void)({ const Value t276063 = x_113721; invoke(t276063, NM(204), SITE(182961), nullptr, uint32_t(0)); });
(void)({ const double t276064 = (num(get(self, NM(4260), SITE(182962))) * (lit8_113727 ? 1.0 : 0.25)); set(x_113721, NM(30), Value(t276064), SITE(182963)); t276064; });
(void)({ const Value t276065 = TX(14721); set(x_113721, NM(27), t276065, SITE(182964)); t276065; });
(void)({ const Value t276066 = x_113721; invoke(t276066, NM(119), SITE(182965), nullptr, uint32_t(0)); });
(void)({ const Value t276067 = listed({listed({Value(9.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(0.0), Value((-3.0))}), listed({Value((-9.0)), Value((-3.0))}), listed({Value((-9.0)), Value(3.0)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(7.0)})}); ({ const Value t276068[] = {Value(function(w19832, "", 2, {x_113721, Value(X_113728), Value(d_113730), Value(Y_113729)}, 2))}; invoke(t276067, NM(21), SITE(182966), t276068, uint32_t(1)); }); });
(void)({ const Value t276069 = x_113721; invoke(t276069, NM(277), SITE(182967), nullptr, uint32_t(0)); });
(void)({ const Value t276070 = x_113721; invoke(t276070, NM(204), SITE(182968), nullptr, uint32_t(0)); });
(void)({ const Value t276071 = x_113721; invoke(t276071, NM(40), SITE(182969), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 169167
Value w19913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer3_114149 = c[0]; Value may_114150 = c[1]; 
(void)({ const Value t277396 = steer3_114149; set(self, NM(2625), t277396, SITE(184582)); t277396; });
(void)({ const Value t277397 = may_114150; set(self, NM(1314), t277397, SITE(184583)); t277397; });
(void)({ const double t277398 = 0.0; set(self, NM(2201), Value(t277398), SITE(184584)); t277398; });
(void)({ const Value t277399 = Value(object()); set(self, NM(2357), t277399, SITE(184585)); t277399; });
(void)({ const bool t277400 = false; set(self, NM(150), Value(t277400), SITE(184586)); t277400; });
(void)({ const double t277401 = 0.0; set(self, NM(610), Value(t277401), SITE(184587)); t277401; });
(void)({ const Value t277402 = TX(2); set(self, NM(754), t277402, SITE(184588)); t277402; });
(void)({ const bool t277403 = false; set(self, NM(220), Value(t277403), SITE(184589)); t277403; });
(void)({ const Value t277404 = self; invoke(t277404, NM(2665), SITE(184590), nullptr, uint32_t(0)); });
(void)({ const Value t277405 = Value(function(w19914, "", 0, {self}, 2)); set(self, NM(2605), t277405, SITE(184591)); t277405; });
(void)({ const Value t277406 = Value(function(w19915, "", 1, {self}, 2)); set(self, NM(2198), t277406, SITE(184592)); t277406; });
return self;
}
// u16 169289
double f19925(double i_114177, Value b_114167) { 
return ({ double t277562 = double(int32_t(u32(num(element(b_114167, i_114177))) << (u32(8.0) & 31))); double(i32(t277562) | i32(num(element(b_114167, (i_114177 + 1.0))))); });
}
// constructor 171016
Value w20081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114879 = c[0]; Value track3_114880 = c[1]; 
Value q2_114881 = ({ const Value t279507 = f5451(get(p_114879, NM(532), SITE(186514))); set(self, NM(779), t279507, SITE(186515)); t279507; });
(void)({ const Value t279508[] = {self}; call(G.blank3_5673, undefined, t279508, uint32_t(1)); });
(void)({ const Value t279509 = track3_114880; set(self, NM(1565), t279509, SITE(186516)); t279509; });
(void)({ const Value t279510 = get(p_114879, NM(1291), SITE(186517)); set(self, NM(1291), t279510, SITE(186518)); t279510; });
(void)({ const Value t279511 = get(p_114879, NM(532), SITE(186519)); set(self, NM(532), t279511, SITE(186520)); t279511; });
(void)({ const Value t279514 = ({ const Value t279513 = get(p_114879, NM(425), SITE(186521)); truthy(t279513) ? t279513 : ({ Obj* t279512 = object(2); copyInto(t279512, G.QUIET2_5675); t279512->put(NM(91), get(p_114879, NM(91), SITE(186522))); Value{t279512}; }); }); set(self, NM(425), t279514, SITE(186523)); t279514; });
(void)({ const Value t279516 = ({ const Value t279515 = get(p_114879, NM(91), SITE(186524)); truthy(t279515) ? t279515 : get(get(self, NM(425), SITE(186525)), NM(91), SITE(186526)); }); set(self, NM(91), t279516, SITE(186527)); t279516; });
(void)({ const Value t279518 = ({ const Value t279517 = get(p_114879, NM(1146), SITE(186528)); truthy(t279517) ? t279517 : get(q2_114881, NM(91), SITE(186529)); }); set(self, NM(1146), t279518, SITE(186530)); t279518; });
(void)({ const Value t279520 = ({ const Value t279519 = get(p_114879, NM(2011), SITE(186531)); truthy(t279519) ? t279519 : get(q2_114881, NM(2011), SITE(186532)); }); set(self, NM(2011), t279520, SITE(186533)); t279520; });
(void)({ const Value t279522 = ({ const Value t279521 = get(p_114879, NM(449), SITE(186534)); truthy(t279521) ? t279521 : Value(1.0); }); set(self, NM(449), t279522, SITE(186535)); t279522; });
(void)({ const Value t279523 = get(q2_114881, NM(85), SITE(186536)); set(self, NM(85), t279523, SITE(186537)); t279523; });
(void)({ const Value t279524 = get(q2_114881, NM(62), SITE(186538)); set(self, NM(4), t279524, SITE(186539)); t279524; });
(void)({ const Value t279526 = ({ const Value t279525 = get(p_114879, NM(1232), SITE(186540)); truthy(t279525) ? t279525 : null; }); set(self, NM(1232), t279526, SITE(186541)); t279526; });
(void)({ const bool t279527 = !truthy(get(p_114879, NM(425), SITE(186542))); set(self, NM(1614), Value(t279527), SITE(186543)); t279527; });
(void)({ const Value t279528 = made(SHAPE(2789), {q2_114881, get(q2_114881, NM(2025), SITE(186544)), Value(1.0)}); set(self, NM(302), t279528, SITE(186545)); t279528; });
(void)({ const Value t279530 = ({ Value t279529 = get(self, NM(2011), SITE(186546)); f5452(q2_114881, track3_114880, Value(0.87), Value(0.7), t279529, get(track3_114880, NM(2020), SITE(186547)), undefined); }); set(self, NM(142), t279530, SITE(186548)); t279530; });
(void)({ const Value t279531 = global(NM(50), SITE(186549)); ({ const Value t279532[] = {self, made(SHAPE(2790), {Value(true), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(100.0), ({ const Value t279533[] = {get(p_114879, NM(532), SITE(186550))}; call(G.softOf_5306, undefined, t279533, uint32_t(1)); }), Value(false), Value(true), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-1000000000000000000.0)), get(q2_114881, NM(2025), SITE(186551)), Value(0.0)})}; invoke(t279531, NM(55), SITE(186552), t279532, uint32_t(2)); }); });
return self;
}
// log 172651
Value w20287(const Call& c) { Globals& G = *now_; (void)c;     Value x_115243 = c[0]; Value k_115244 = c[1]; 
return (equal(k_115244, TX(15455)) ? glue({TX(15467), G.FOOT4_5710, TX(15468)}) : TX(15469));
}
// lines 172783
Value w20323(const Call& c) { (void)c;     Value x_115278 = c[0]; 
return listed({listed({TX(2650), TX(15619), TX(15620)}), listed({TX(2650), TX(15621), TX(15622)}), listed({TX(2), TX(15623)}), listed({TX(2), TX(15624)}), listed({TX(14972), TX(15625), TX(15626)}), listed({TX(15627), TX(15628), TX(15626)}), listed({TX(3643), TX(15629), TX(15630)}), listed({TX(248), TX(15631)}), listed({TX(2), TX(15632)}), listed({TX(15140), TX(15633), TX(15634)}), listed({TX(15136), TX(15635), TX(4392)}), listed({TX(248), TX(15636), TX(3250)}), listed({TX(2), TX(15637), TX(15638)}), listed({TX(248), TX(15639)}), listed({TX(2651), TX(15640), TX(15641)}), listed({TX(2652), TX(15642), TX(3249)}), listed({TX(2652), TX(15643), TX(3249)}), listed({TX(2), TX(15644)}), listed({TX(248), TX(15636), TX(15645)}), listed({TX(14972), TX(15646), TX(15647)})});
}
// ask 172850
Value w20332(const Call& c) { (void)c;      
return listed({TX(15685), listed({listed({TX(2387), TX(15686), TX(15687)}), listed({TX(5042), TX(15688), TX(15689)})})});
}
// then 172851
Value w20333(const Call& c) { (void)c;     Value x_115289 = c[0]; Value k_115290 = c[1]; 
return ({ Arr* t280440 = array(2); spread(t280440, (equal(k_115290, TX(2387)) ? listed({listed({TX(2), TX(15690), TX(15691)})}) : listed({listed({TX(2), TX(15674)}), listed({TX(2652), TX(15692), TX(15693)})}))); t280440->push(listed({TX(2), TX(15694)})); Value{t280440}; });
}
// function 173093
Value w20412(const Call& c) { (void)c;     Value x_115369 = c[0]; 
return Value(less(get(x_115369, NM(563), SITE(187915)), Value((-1.0)), 0));
}
// clamp43 173579
Value w20439(const Call& c) { (void)c;     Value x_115400 = c[0]; Value t280537 = c[1]; if (t280537.undef()) t280537 = Value(0.0); Value a2_115401 = t280537; Value t280538 = c[2]; if (t280538.undef()) t280538 = Value(1.0); Value b_115402 = t280538; 
return (less(x_115400, a2_115401, 0) ? a2_115401 : (less(x_115400, b_115402, 1) ? b_115402 : x_115400));
}
// function 174044
Value w20545(const Call& c) { (void)c;     Value x_115616 = c[0]; 
return Value(!looseEqual(x_115616, null));
}
// function 174349
Value w20585(const Call& c) { (void)c;     Value q2_115678 = c[0]; 
return Value(!equal(get(q2_115678, NM(152), SITE(188261)), TX(770)));
}
// title 174525
Value w20634(const Call& c) { (void)c;     Value r4_115740 = c[0]; 
return glue({get(r4_115740, NM(126), SITE(188350)), TX(15985)});
}
// text 174539
Value w20676(const Call& c) { (void)c;      
return TX(16014);
}
// set 175015
Value w20751(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115949 = c[0]; Value id_115950 = c[1]; Value k_115951 = c[2]; Value v_115952 = c[3]; 
Value e_115953 = get(s2_115949, NM(2255), SITE(188852)); Value c2_115954 = (truthy(e_115953) ? ({ const Value t281815[] = {s2_115949}; call(G.carOf2_5967, undefined, t281815, uint32_t(1)); }) : ({ const Value t281816[] = {s2_115949, id_115950}; call(G.own8_5871, undefined, t281816, uint32_t(2)); }));
(void)({ const Value t281817[] = {({ const Value t281823 = ({ const Value t281819 = ({ const Value t281818 = c2_115954; !truthy(t281818) ? t281818 : Value((!truthy(e_115953) || equal(get(e_115953, NM(1913), SITE(188853)), TX(3638)))); }); !truthy(t281819) ? t281819 : Value(!truthy(get(c2_115954, NM(2182), SITE(188854)))); }); !truthy(t281823) ? t281823 : Value(!truthy(({ Value t281821; t281821 = ({ const Value t281822 = e_115953; if (t281822.none()) goto L281820; get(t281822, NM(233), SITE(188855)); }); L281820: t281821; }))); }), TX(16109)}; call(G.need2_5943, undefined, t281817, uint32_t(2)); });
Value l_115955 = element(({ const Value t281824[] = {c2_115954}; call(G.tuneLimits_5982, undefined, t281824, uint32_t(1)); }), k_115951);
(void)({ const Value t281825[] = {({ const Value t281828 = l_115955; !truthy(t281828) ? t281828 : ({ const Value t281826 = listed({TX(4821), TX(5228)}); ({ const Value t281827[] = {k_115951}; invoke(t281826, NM(443), SITE(188856), t281827, uint32_t(1)); }); }); }), TX(16110)}; call(G.need2_5943, undefined, t281825, uint32_t(2)); });
(void)({ const Value t281832 = ({ Obj* t281829 = object(2); copyInto(t281829, get(c2_115954, NM(76), SITE(188857))); { const Name k_ = nameOf(k_115951); t281829->put(k_, ({ const Value t281830[] = {({ const Value t281831[] = {Value(num(v_115952)), element(l_115955, 0.0), element(l_115955, 1.0)}; call(G.clamp43_5752, undefined, t281831, uint32_t(3)); })}; call(G.r2_5753, undefined, t281830, uint32_t(1)); })); } Value{t281829}; }); set(c2_115954, NM(76), t281832, SITE(188858)); t281832; });
if (truthy(({ Value t281834; t281834 = ({ const Value t281835 = e_115953; if (t281835.none()) goto L281833; get(t281835, NM(2305), SITE(188859)); }); L281833: t281834; }))) {
(void)({ const Value t281839 = ({ const Value t281836[] = {e_115953, ({ const Value t281837[] = {c2_115954, get(e_115953, NM(1458), SITE(188860)), ({ const Value t281838[] = {e_115953}; call(G.groundOf_5857, undefined, t281838, uint32_t(1)); })}; call(G.expected_5864, undefined, t281837, uint32_t(3)); })}; call(G.clampDial_5983, undefined, t281836, uint32_t(2)); }); set(e_115953, NM(2306), t281839, SITE(188861)); t281839; });
}
return undefined;
}
// fits3 176630
Value f20888(Value x_116254, Value refs_116250, Value s2_116246) { 
return ({ const Value t282855 = get(get(x_116254, NM(779), SITE(189781)), NM(1128), SITE(189782)); truthy(t282855) ? t282855 : ({ const Value t282853 = refs_116250; ({ const Value t282854[] = {Value(function(w20889, "", 1, {s2_116246, x_116254}, 2))}; invoke(t282853, NM(73), SITE(189783), t282854, uint32_t(1)); }); }); });
}
Value w20888(const Call& c) { (void)c; const Value refs_116250 = c.fn->held_()[0]; const Value s2_116246 = c.fn->held_()[1]; return Value(f20888(c[0], refs_116250, s2_116246)); }
// function 176638
Value w20895(const Call& c) { (void)c;     Value m3_116267 = c[0]; 
return ({ const Value t282877 = get(m3_116267, NM(2344), SITE(189816)); !t282877.none() ? t282877 : Value(0.0); });
}
// function 176641
Value w20896(const Call& c) { (void)c;     Value c2_116268 = c[0]; 
return ({ const Value t282878 = get(c2_116268, NM(2148), SITE(189817)); !truthy(t282878) ? t282878 : Value(less(get(get(c2_116268, NM(2148), SITE(189818)), NM(12), SITE(189819)), Value(0.0), 1)); });
}
// function 176809
Value w21006(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116483 = c.fn->held_()[0];  const Value t283987 = listOf(c[0]); Value id_116484 = element(t283987, 0.0); Value r4_116485 = element(t283987, 1.0); 
Value m3_116486 = element(get(s2_116483, NM(2181), SITE(190944)), id_116484);
return made(SHAPE(2907), {TX(4932), get(r4_116485, NM(126), SITE(190945)), get(r4_116485, NM(126), SITE(190946)), ({ const Value t283988[] = {get(r4_116485, NM(532), SITE(190947))}; call(G.carName_5773, undefined, t283988, uint32_t(1)); }), glue({get(r4_116485, NM(49), SITE(190948)), TX(67), (truthy(({ Value t283989 = get(m3_116486, NM(4), SITE(190952)); add(t283989, get(m3_116486, NM(117), SITE(190953))); })) ? glue({TX(14375), get(m3_116486, NM(117), SITE(190949)), TX(2835), (equal(get(r4_116485, NM(4348), SITE(190950)), TX(250)) ? TX(15940) : TX(15941)), TX(67), get(m3_116486, NM(4), SITE(190951)), TX(2884)}) : TX(16684)), (({ Value t283991 = get(m3_116486, NM(143), SITE(190954)); less(t283991, ({ const Value t283990[] = {s2_116483}; call(G.stamp2_5870, undefined, t283990, uint32_t(1)); }), 1); }) ? TX(16685) : TX(2)), (less(get(m3_116486, NM(2297), SITE(190955)), Value(3.0), 3) ? glue({TX(67), ({ const Value t283992[] = {({ const Value t283993[] = {r4_116485}; call(G.he_5828, undefined, t283993, uint32_t(1)); })}; call(G.cap3_5830, undefined, t283992, uint32_t(1)); }), TX(3412), ({ const Value t283994[] = {r4_116485}; call(G.his_5829, undefined, t283994, uint32_t(1)); }), TX(16686)}) : TX(2)), (truthy(get(m3_116486, NM(2300), SITE(190956))) ? glue({TX(67), ({ const Value t283995[] = {({ const Value t283996[] = {r4_116485}; call(G.he_5828, undefined, t283996, uint32_t(1)); })}; call(G.cap3_5830, undefined, t283995, uint32_t(1)); }), TX(3442)}) : TX(2))}), get(r4_116485, NM(532), SITE(190957)), Value(array())});
}
// function 176815
Value w21011(const Call& c) { Globals& G = *now_; (void)c;     const Value t284017 = listOf(c[0]); Value k_116492 = element(t284017, 0.0); Value m3_116493 = element(t284017, 1.0); 
const Value t284020 = listOf(({ const Value t284018 = k_116492; ({ const Value t284019[] = {TX(2884)}; invoke(t284018, NM(20), SITE(190980), t284019, uint32_t(1)); }); })); Value i_116494 = element(t284020, 0.0); Value d_116495 = element(t284020, 1.0);
return glue({({ const Value t284021[] = {Value(num(i_116494))}; call(G.carName_5773, undefined, t284021, uint32_t(1)); }), TX(2835), (equal(d_116495, TX(270)) ? TX(3785) : TX(3786)), TX(2835), (truthy(get(m3_116493, NM(2105), SITE(190982))) ? ({ const Value t284022[] = {get(m3_116493, NM(2105), SITE(190981)), Value(3.0)}; call(G.sec5_5758, undefined, t284022, uint32_t(2)); }) : TX(16692)), (truthy(get(m3_116493, NM(1313), SITE(190986))) ? glue({TX(16693), ({ const Value t284025 = ({ const Value t284023 = get(m3_116493, NM(1313), SITE(190983)); ({ const Value t284024[] = {Value(function(w21012, "", 1, {}, 2))}; invoke(t284023, NM(16), SITE(190984), t284024, uint32_t(1)); }); }); ({ const Value t284026[] = {TX(2835)}; invoke(t284025, NM(17), SITE(190985), t284026, uint32_t(1)); }); }), TX(16694)}) : TX(2))});
}
// function 177265
Value w21108(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host5_116740 = c.fn->held_()[0]; const Value S44_116739 = c.fn->held_()[1]; const Value car3_116736 = c.fn->held_()[2]; const Value broke_116737 = c.fn->held_()[3];   
Value t2_116743 = get(host5_116740, NM(219), SITE(191918));
if ((({ Value t284755 = get(S44_116739, NM(2542), SITE(191919)); equal(t284755, get(car3_116736, NM(532), SITE(191920))); }) && (less(get(t2_116743, NM(2001), SITE(191921)), Value(0.0), 2) || less(get(t2_116743, NM(2008), SITE(191922)), Value(0.0), 2)))) {
{
(void)({ const Value t284756[] = {get(self, NM(221), SITE(191924))}; call(global(NM(2556), SITE(191923)), undefined, t284756, uint32_t(1)); });
(void)({ const Value t284757[] = {Value(function(w21109, "", 0, {S44_116739, broke_116737}, 2)), Value(2600.0)}; call(global(NM(223), SITE(191925)), undefined, t284757, uint32_t(2)); });
}
}
return undefined;
}
// function 177817
Value w21134(const Call& c) { (void)c;   const Value c2_116762 = c.fn->held_()[0];  Value p_116763 = c[0]; 
return ({ Value t284798 = get(c2_116762, NM(103), SITE(191961)); f6023(p_116763, Value(1.3), Value(0.95), t284798, get(c2_116762, NM(174), SITE(191962)), TX(3123)); });
}
// pumping 177923
Value w21166(const Call& c) { (void)c;     Value t_116836 = c[0]; Value s2_116837 = c[1]; 
return (({ Value t284960 = get(s2_116837, NM(821), SITE(192159)); !equal(t284960, ({ 0.0; undefined; })); }) ? get(s2_116837, NM(821), SITE(192158)) : Value((Jmod(num(t_116836), 53.0) > 43.0)));
}
// drawing 177931
Value w21170(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_6071;
}
// function 179192
Value w21327(const Call& c) { (void)c;   const Value up6_117225 = c.fn->held_()[0]; const Value deck4_117227 = c.fn->held_()[1]; const Value G23_117224 = c.fn->held_()[2];  Value p2_117229 = c[0]; 
Value h4_117230 = ({ double t285995 = (num(up6_117225) - num(deck4_117227)); add(Value(t285995), get(G23_117224, NM(813), SITE(192952))); });
(void)({ const Value t285996 = p2_117229; ({ const Value t285997[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(16920)}; invoke(t285996, NM(61), SITE(192953), t285997, uint32_t(5)); }); });
(void)({ const Value t285998 = p2_117229; ({ const Value t285999[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_117230) * 0.55)), TX(4290)}; invoke(t285998, NM(61), SITE(192954), t285999, uint32_t(5)); }); });
(void)({ const Value t286000 = p2_117229; ({ const Value t286001[] = {Value((-0.02)), Value((num(h4_117230) * 0.5)), Value(0.04), Value(((num(h4_117230) * 0.5) - 0.03)), TX(16921)}; invoke(t286000, NM(61), SITE(192955), t286001, uint32_t(5)); }); });
(void)({ const Value t286002 = p2_117229; ({ const Value t286003[] = {Value((-0.06)), Value((num(h4_117230) - 0.035)), Value(0.12), Value(0.035), TX(357)}; invoke(t286002, NM(61), SITE(192956), t286003, uint32_t(5)); }); });
return undefined;
}
// function 179294
Value w21342(const Call& c) { (void)c;   const Value o_117268 = c.fn->held_()[0]; const double a2_117269 = num(c.fn->held_()[1]);  Value p_117270 = c[0]; 
return ({ const Value t286097 = p_117270; ({ const Value t286098[] = {Value(0.0), Value(0.0), Value(function(w21343, "", 1, {o_117268}, 2)), Value(a2_117269)}; invoke(t286097, NM(638), SITE(193039), t286098, uint32_t(4)); }); });
}
// function 179647
Value w21416(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117462 = c[0]; 
const Value t286525 = c2_117462; needObject(t286525); Value P15_117463 = get(t286525, NM(892), SITE(193391)); Value x_117464 = add(get(get(get(P15_117463, NM(81), SITE(193392)), NM(2442), SITE(193393)), NM(7), SITE(193394)), Value(0.1)); Value w_117465 = ({ const Value t286526[] = {TX(3160), get(P15_117463, NM(690), SITE(193395)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t286526, uint32_t(3)); });
(void)({ const Value t286529 = ({ const Value t286527 = w_117465; ({ const Value t286528[] = {x_117464, Value(1.0)}; invoke(t286527, NM(1136), SITE(193396), t286528, uint32_t(2)); }); }); ({ const Value t286530[] = {Value(1.0)}; invoke(t286529, NM(169), SITE(193397), t286530, uint32_t(1)); }); });
Value t0_117466 = get(w_117465, NM(174), SITE(193398));
(void)({ const Value t286535 = ({ const Value t286533 = ({ const Value t286531 = w_117465; ({ const Value t286532[] = {TX(4392), Value(1.5), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.2), Value(0.24)})})})}; invoke(t286531, NM(1140), SITE(193399), t286532, uint32_t(3)); }); }); ({ const Value t286534[] = {add(x_117464, Value(0.5)), Value(0.8)}; invoke(t286533, NM(1136), SITE(193400), t286534, uint32_t(2)); }); }); ({ const Value t286536[] = {Value(1.0)}; invoke(t286535, NM(169), SITE(193401), t286536, uint32_t(1)); }); });
Value t2_117467 = get(w_117465, NM(174), SITE(193402));
(void)({ const Value t286541 = ({ const Value t286539 = ({ const Value t286537 = w_117465; ({ const Value t286538[] = {TX(4392), Value(1.5), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.2), Value(0.1)})})})}; invoke(t286537, NM(1140), SITE(193403), t286538, uint32_t(3)); }); }); ({ const Value t286540[] = {add(x_117464, Value(0.95)), Value(0.8)}; invoke(t286539, NM(1136), SITE(193404), t286540, uint32_t(2)); }); }); ({ const Value t286542[] = {Value(1.0)}; invoke(t286541, NM(169), SITE(193405), t286542, uint32_t(1)); }); });
Value t3_117468 = get(w_117465, NM(174), SITE(193406));
(void)({ const Value t286543 = w_117465; ({ const Value t286544[] = {TX(4392), Value(1.4), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.2), Value(0.3)})})})}; invoke(t286543, NM(1140), SITE(193407), t286544, uint32_t(3)); }); });
Value t1_117469 = get(w_117465, NM(174), SITE(193408));
(void)({ const Value t286549 = ({ const Value t286547 = ({ const Value t286545 = w_117465; ({ const Value t286546[] = {TX(1265), Value(1.6)}; invoke(t286545, NM(1140), SITE(193409), t286546, uint32_t(2)); }); }); ({ const Value t286548[] = {get(P15_117463, NM(690), SITE(193410)), Value(1.0)}; invoke(t286547, NM(1136), SITE(193411), t286548, uint32_t(2)); }); }); invoke(t286549, NM(101), SITE(193412), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117465, NM(174), SITE(193413)), listed({listed({Value((num(t1_117469) - 3.2)), TX(3160), TX(16960)})}), ({ const Value t286550 = listed({add(t0_117466, Value(0.02)), add(t0_117466, Value(1.5)), t2_117467, add(t2_117467, Value(1.5)), t3_117468, t1_117469}); ({ const Value t286551[] = {Value(function(w21417, "", 2, {}, 2))}; invoke(t286550, NM(16), SITE(193414), t286551, uint32_t(1)); }); }), Value(function(w21418, "at", 1, {w_117465, t0_117466, t1_117469}, 2))});
}
// at 179707
Value w21434(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117507 = c.fn->held_()[0]; const Value t0_117508 = c.fn->held_()[1];  Value t_117509 = c[0]; 
return made(SHAPE(2955), {({ const Value t286699 = w_117507; ({ const Value t286700[] = {t_117509}; invoke(t286699, NM(81), SITE(193509), t286700, uint32_t(1)); }); }), made(SHAPE(2956), {TX(4260), ({ const Value t286701[] = {t_117509, add(t0_117508, Value(0.6)), add(t0_117508, Value(5.0))}; call(G.on5_6106, undefined, t286701, uint32_t(3)); })})});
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
// function 180186
Value w21505(const Call& c) { (void)c;     Value c2_117560 = c[0]; 
if (!equal(get(get(c2_117560, NM(892), SITE(193634)), NM(1145), SITE(193635)), TX(3638))) {
return undefined;
}
const Value t286832 = get(c2_117560, NM(806), SITE(193636)); needObject(t286832); Value k_117561 = get(t286832, NM(152), SITE(193637)); Value B14_117562 = get(t286832, NM(456), SITE(193638)); Value w_117563 = get(t286832, NM(4), SITE(193639)); double L5_117564 = (num(w_117563) / num(k_117561)); double S03_117565 = (L5_117564 * 0.1); double T03_117566 = (L5_117564 * 0.56); Value u_117567 = ({ const Value t286833 = get(get(c2_117560, NM(103), SITE(193640)), NM(403), SITE(193641)); truthy(t286833) ? t286833 : Value(0.0); });
if (truthy(u_117567)) {
(void)({ const Value t286834 = get(c2_117560, NM(124), SITE(193642)); ({ const Value t286835[] = {Value(0.0), B14_117562, Value(function(w21506, "", 1, {Value(S03_117565), u_117567, c2_117560}, 2))}; invoke(t286834, NM(81), SITE(193643), t286835, uint32_t(3)); }); });
}
if (({ Value t286836 = get(get(c2_117560, NM(103), SITE(193644)), NM(1868), SITE(193645)); !equal(t286836, ({ 0.0; undefined; })); })) {
(void)({ const Value t286837 = get(c2_117560, NM(124), SITE(193646)); ({ const Value t286838[] = {Value(((T03_117566 + 0.1) * num(k_117561))), Value((num(B14_117562) - (2.4 * num(k_117561)))), Value(function(w21507, "", 1, {c2_117560}, 2))}; invoke(t286837, NM(81), SITE(193647), t286838, uint32_t(3)); }); });
}
return undefined;
}
// offer 181789
Value w21743(const Call& c) { Globals& G = *now_; (void)c;     Value d_118202 = c[0]; 
return made(SHAPE(2974), {(truthy(({ const Value t288697[] = {d_118202}; call(G.kin4_6246, undefined, t288697, uint32_t(1)); })) ? TX(3069) : TX(3070)), listed({({ Obj* t288698 = object(6); copyInto(t288698, d_118202); t288698->put(NM(647), TX(2387)); t288698->put(NM(1145), TX(3336)); t288698->put(NM(633), Value(18.4)); t288698->put(NM(729), Value(0.0)); t288698->put(NM(1112), Value(function(w21744, "play", 1, {d_118202}, 0))); Value{t288698}; })})});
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
// function 183358
Value w21852(const Call& c) { (void)c;   const double a2_118468 = num(c.fn->held_()[0]);  Value p_118482 = c[0]; 
return ({ const Value t289166 = p_118482; ({ const Value t289167[] = {Value((a2_118468 - 0.7)), Value(0.0), Value(function(w21853, "", 1, {}, 2))}; invoke(t289166, NM(638), SITE(195188), t289167, uint32_t(3)); }); });
}
// function 183359
Value w21854(const Call& c) { (void)c;   const Value x_118478 = c.fn->held_()[0];  Value p_118484 = c[0]; 
return ({ const Value t289169 = p_118484; ({ const Value t289170[] = {Value((num(x_118478) - 0.5)), Value(0.0), Value(function(w21855, "", 1, {}, 2))}; invoke(t289169, NM(638), SITE(195189), t289170, uint32_t(3)); }); });
}
// function 183398
Value w21867(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118513 = c[0]; 
const Value t289251 = c2_118513; needObject(t289251); Value P15_118514 = get(t289251, NM(892), SITE(195255)); Value G23_118515 = get(t289251, NM(678), SITE(195256)); Value r4_118516 = get(get(G23_118515, NM(149), SITE(195257)), NM(61), SITE(195258)); Value a2_118517 = add(get(P15_118514, NM(690), SITE(195259)), Value(0.5)); double v_118518 = 1.5; Value w_118519 = ({ const Value t289252[] = {TX(3159), get(P15_118514, NM(690), SITE(195260))}; construct(G.Way2_6083, t289252, uint32_t(2)); }); double stop2_118520 = ((num(get(P15_118514, NM(526), SITE(195261))) - num(r4_118516)) - 0.05);

double hit3_118522 = 0.0;
while (((hit3_118522 < 6.0) && less(f21868(Value(hit3_118522), a2_118517, v_118518), Value(stop2_118520), 0))) {
(void)(hit3_118522 = (hit3_118522 + 0.01));
}
(void)({ const Value t289263 = ({ const Value t289261 = ({ const Value t289259 = ({ const Value t289257 = ({ const Value t289255 = ({ const Value t289253 = w_118519; ({ const Value t289254[] = {Value(1.0)}; invoke(t289253, NM(169), SITE(195262), t289254, uint32_t(1)); }); }); ({ const Value t289256[] = {TX(1386), Value(0.9)}; invoke(t289255, NM(1140), SITE(195263), t289256, uint32_t(2)); }); }); ({ const Value t289258[] = {Value(Jmin((stop2_118520 - 0.5), (num(get(P15_118514, NM(526), SITE(195264))) - 0.9))), Value(1.9), made(SHAPE(282), {Value(1.0)})}; invoke(t289257, NM(1136), SITE(195265), t289258, uint32_t(3)); }); }); ({ const Value t289260[] = {TX(117), Value(1.0)}; invoke(t289259, NM(1140), SITE(195266), t289260, uint32_t(2)); }); }); ({ const Value t289262[] = {get(P15_118514, NM(690), SITE(195267)), Value(1.0)}; invoke(t289261, NM(1136), SITE(195268), t289262, uint32_t(2)); }); }); invoke(t289263, NM(101), SITE(195269), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118519, NM(174), SITE(195270)), listed({listed({Value(0.5), TX(3159), TX(17263)})}), listed({listed({Value(0.0), TX(4683), Value(0.0), Value(0.4), Value(hit3_118522)}), listed({Value(hit3_118522), TX(4723), Value(0.0), Value(1.0)})}), Value(function(w21869, "at", 1, {Value(stop2_118520), P15_118514, w_118519, r4_118516, G23_118515, a2_118517, c2_118513, Value(v_118518)}, 0))});
}
// at 183577
Value w21921(const Call& c) { Globals& G = *now_; (void)c;   const Value k_118678 = c.fn->held_()[0]; const Value t0_118679 = c.fn->held_()[1]; const Value t1_118680 = c.fn->held_()[2]; const double a2_118676 = num(c.fn->held_()[3]);  Value t_118681 = c[0]; 
Value m3_118682 = ({ const Value t289697 = k_118678; ({ const Value t289698[] = {t_118681}; invoke(t289697, NM(81), SITE(195623), t289698, uint32_t(1)); }); });
return made(SHAPE(1014), {listed({m3_118682}), (truthy(({ const Value t289700 = ({ const Value t289699[] = {t_118681, Value((num(t0_118679) - 0.5)), add(t1_118680, Value(2.6))}; call(G.on10_6328, undefined, t289699, uint32_t(3)); }); !truthy(t289700) ? t289700 : m3_118682; })) ? listed({Value(function(w21922, "", 1, {m3_118682, Value(a2_118676)}, 2))}) : Value(array()))});
}
// function 183595
Value w21925(const Call& c) { (void)c;   const Value x_118689 = c.fn->held_()[0]; const Value t_118693 = c.fn->held_()[1]; const Value t0_118691 = c.fn->held_()[2]; const bool shut3_118695 = truthy(c.fn->held_()[3]);  Value p_118696 = c[0]; 
return ({ const Value t289729 = p_118696; ({ const Value t289730[] = {Value((num(x_118689) - 0.5)), Value(0.0), Value(function(w21926, "", 1, {t_118693, t0_118691, Value(shut3_118695)}, 2))}; invoke(t289729, NM(638), SITE(195648), t289730, uint32_t(3)); }); });
}
// tone2 183753
Value w21968(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118763 = c[0]; 
return get(({ const Value t289834 = ({ const Value t289833 = element(G.ROOMS4_6344, room9_118763); truthy(t289833) ? t289833 : ({ Value t289832 = G.ROOMS4_6344; element(t289832, element(G.SAME2_6342, room9_118763)); }); }); truthy(t289834) ? t289834 : get(G.ROOMS4_6344, NM(1533), SITE(195730)); }), NM(372), SITE(195731));
}
// function 185101
Value w22166(const Call& c) { (void)c;   const Value room9_119342 = c.fn->held_()[0];  Value b_119343 = c[0]; 
return ({ const Value t291988 = b_119343; ({ const Value t291989[] = {TX(5170), Value(equal(get(get(b_119343, NM(105), SITE(197842)), NM(647), SITE(197843)), room9_119342))}; invoke(t291988, NM(106), SITE(197844), t291989, uint32_t(2)); }); });
}
// function 185106
Value w22168(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now5_119344 = c.fn->held_()[0];  Value r4_119345 = c[0]; 
return glue({TX(17348), r4_119345, TX(2981), Value(equal(r4_119345, now5_119344)), TX(14238), (truthy(({ const Value t291997 = get(self, NM(1193), SITE(197851)); !truthy(t291997) ? t291997 : Value(!equal(r4_119345, get(self, NM(1193), SITE(197852)))); })) ? TX(2958) : TX(2)), TX(17349), element(G.ROOM17_6371, r4_119345), TX(5098), element(G.SHORT6_6372, r4_119345), TX(5149)});
}
// marks4 185230
Value w22191(const Call& c) { Globals& G = *now_; (void)c;     Value car3_119410 = c[0]; 

return made(SHAPE(3046), {Value(f22194(66.0, car3_119410)), Value((truthy(({ const Value t292189 = get(get(G.FAULTS_5789, NM(2491), SITE(198040)), NM(1165), SITE(198041)); ({ const Value t292190[] = {get(car3_119410, NM(532), SITE(198042))}; invoke(t292189, NM(443), SITE(198043), t292190, uint32_t(1)); }); })) ? 0.0 : f22194(48.0, car3_119410))), f22192(TX(3034), car3_119410), f22192(TX(3054), car3_119410), Value((Jround((num(({ const Value t292191[] = {Value(((78.0 - num(get(car3_119410, NM(2001), SITE(198044)))) / 60.0))}; call(G.clamp57_6382, undefined, t292191, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t292192 = f22192(TX(1214), car3_119410); truthy(t292192) ? t292192 : f22192(TX(1676), car3_119410); }), f22192(TX(3032), car3_119410), Value((Jround((num(({ const Value t292193[] = {Value(((45.0 - num(get(get(car3_119410, NM(1845), SITE(198045)), NM(12), SITE(198046)))) / 45.0))}; call(G.clamp57_6382, undefined, t292193, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// function 185317
Value w22205(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_119454 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_119455 = c[0]; 
(void)({ const Value t292260 = p2_119455; ({ const Value t292261[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t292262 = listed({TX(4448), TX(1837), TX(4449), TX(4162)}); element(t292262, n3_119454->v); }), G.INK15_6385, Value(0.01)}; invoke(t292260, NM(61), SITE(198107), t292261, uint32_t(7)); }); });
(void)({ const Value t292263 = p2_119455; ({ const Value t292264[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(4426), Value(0.0)}; invoke(t292263, NM(61), SITE(198108), t292264, uint32_t(6)); }); });
return undefined;
}
// function 185433
Value w22233(const Call& c) { (void)c;     Value p2_119525 = c[0]; 
{ double n3_119526 = 0.0;
for (; (n3_119526 < 3.0); (n3_119526 = (n3_119526 + 1.0))) {
(void)({ const Value t292367 = p2_119525; ({ const Value t292368[] = {Value(0.0), Value((n3_119526 * 0.012)), Value(function(w22234, "", 1, {}, 2)), Value((0.1 * (n3_119526 - 1.0)))}; invoke(t292367, NM(638), SITE(198192), t292368, uint32_t(4)); }); });
} }
(void)({ const Value t292369 = p2_119525; ({ const Value t292370[] = {Value(0.0), Value(0.05), Value(0.016), TX(17386), Value(0.0)}; invoke(t292369, NM(171), SITE(198193), t292370, uint32_t(5)); }); });
return undefined;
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
// who2 185973
Value w22312(const Call& c) { Globals& G = *now_; (void)c;     Value p_119696 = c[0]; Value m3_119697 = c[1]; Value look7_119698 = c[2]; Value T6_119699 = c[3]; 
return ({ const Value t292853[] = {p_119696, get(m3_119697, NM(7), SITE(198579)), ({ const Value t292854 = get(m3_119697, NM(8), SITE(198580)); truthy(t292854) ? t292854 : Value(0.0); }), Value(function(w22313, "", 2, {look7_119698, m3_119697, T6_119699}, 2))}; call(G.px2_6449, undefined, t292853, uint32_t(4)); });
}
// function 186138
Value w22335(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_119821 = c.fn->held_()[0]; const Value t_119820 = c.fn->held_()[1]; const Value front7_119819 = c.fn->held_()[2]; const Value p_119817 = c.fn->held_()[3]; const Value c2_119818 = c.fn->held_()[4];  const Value t293077 = listOf(c[0]); Value x_119822 = element(t293077, 0.0); Value y_119823 = element(t293077, 1.0); Value when2_119824 = element(t293077, 2.0); Value d_119825 = element(t293077, 3.0); Value hop2_119826 = element(t293077, 4.0); Value col_119827 = element(t293077, 5.0); Value n3_119828 = c[1]; 
Value o_119829 = made(SHAPE(3061), {Value(((num(n3_119828) * 7.0) + 3.0)), T6_119821, null});
(void)({ const Value t293078 = element(element(G.COLS6_6473, col_119827), 0.0); set(o_119829, NM(204), t293078, SITE(198668)); t293078; });
(void)({ const Value t293079 = element(element(G.COLS6_6473, col_119827), 3.0); set(o_119829, NM(255), t293079, SITE(198669)); t293079; });
(void)({ const double t293080 = ((equal(n3_119828, Value(1.0)) || equal(n3_119828, Value(3.0))) ? (-1.0) : 1.0); set(o_119829, NM(370), Value(t293080), SITE(198670)); t293080; });
double u_119830 = (num(t_119820) - num(when2_119824));
if (((u_119830 < 0.0) || less(t_119820, Value(0.0), 2))) {
{
if (!equal(front7_119819, Value(less(y_119823, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t293081[] = {p_119817, x_119822, y_119823, ({ Obj* t293082 = object(3); copyInto(t293082, o_119829); t293082->put(NM(893), Value((less(y_119823, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t293082, (less(y_119823, Value(0.0), 0) ? made(SHAPE(2034), {Value((((0.5 + (0.5 * std::sin((num(T6_119821) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t293082}; })}; call(G.hen_6450, undefined, t293081, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t293083 = d_119825; set(o_119829, NM(370), t293083, SITE(198671)); t293083; });
double air_119831 = (less(y_119823, Value(0.0), 1) ? (0.55 + (num(hop2_119826) * 0.5)) : 0.0); double land3_119832 = ((-0.55) - (0.24 * Jmod(num(n3_119828), 3.0))); double v_119833 = (2.3 + (0.35 * num(n3_119828)));
if ((u_119830 < air_119831)) {
{
double q2_119837 = (u_119830 / air_119831); Value Y_119838 = ({ Value t293085 = ({ const Value t293084[] = {y_119823, Value(land3_119832), Value((q2_119837 * q2_119837))}; call(G.mix31_6440, undefined, t293084, uint32_t(3)); }); add(t293085, Value(((((4.0 * num(hop2_119826)) * q2_119837) * (1.0 - q2_119837)) * 0.55))); });
if (!equal(front7_119819, Value((q2_119837 > 0.3)))) {
return undefined;
}
(void)({ const Value t293086[] = {p_119817, add(x_119822, Value(((num(d_119825) * u_119830) * 1.9))), Y_119838, ({ Obj* t293087 = object(4); copyInto(t293087, o_119829); t293087->put(NM(390), Value(0.95)); t293087->put(NM(1054), Value(((u_119830 * num(G.TAU83_6437)) * 6.5))); t293087->put(NM(258), Value((-0.6))); Value{t293087}; })}; call(G.hen_6450, undefined, t293086, uint32_t(4)); });
if (less(n3_119828, Value(3.0), 0)) {
{ double i_119839 = 0.0;
for (; (i_119839 < 3.0); (i_119839 = (i_119839 + 1.0))) {
{
double a2_119840 = (u_119830 - (0.05 * i_119839));
if ((a2_119840 > 0.0)) {
(void)({ const Value t293089 = p_119817; ({ const Value t293090[] = {({ Value t293091 = add(x_119822, Value(((num(d_119825) * a2_119840) * 1.2))); add(t293091, Value((0.1 * i_119839))); }), Value(({ Value t293092 = add(y_119823, Value(0.2)); (num(t293092) - ((a2_119840 * 0.25) * (1.0 + (i_119839 * 0.3)))); })), Value(function(w22336, "", 1, {col_119827}, 2)), Value((std::sin(((a2_119840 * 5.0) + i_119839)) * 0.9))}; invoke(t293089, NM(638), SITE(198672), t293090, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_119834 = (u_119830 - air_119831); Value X_119835 = add(x_119822, Value((num(d_119825) * ((air_119831 * 1.9) + (run9_119834 * v_119833))))); double back6_119836 = (5.2 + (num(n3_119828) * 1.7));
if (!truthy(front7_119819)) {
return undefined;
}
if (((less(t_119820, Value(((G.START5_6466 + back6_119836) - 3.0)), 1) && less(d_119825, Value(0.0), 1)) && !equal(n3_119828, Value(1.0)))) {
{
double w_119842 = (((num(t_119820) - G.START5_6466) - back6_119836) + 3.0); double to2_119843 = ({ double t293093 = (num(get(c2_119818, NM(452), SITE(198673))) - 0.75); (t293093 - (num(n3_119828) * 0.34)); }); Value from4_119844 = ({ Value t293094 = add(get(c2_119818, NM(452), SITE(198674)), Value(0.8)); add(t293094, Value((num(n3_119828) * 0.3))); }); double s2_119845 = Jmin((num(from4_119844) - to2_119843), (w_119842 * 0.55));
(void)({ const Value t293095[] = {p_119817, Value((num(from4_119844) - s2_119845)), Value(land3_119832), ({ Obj* t293096 = object(3); copyInto(t293096, o_119829); t293096->put(NM(370), Value((-1.0))); copyInto(t293096, ((s2_119845 < (num(from4_119844) - to2_119843)) ? made(SHAPE(2676), {Value((s2_119845 / 0.1))}) : made(SHAPE(2034), {Value(((std::sin(({ double t293097 = (num(T6_119821) * 0.8); (t293097 + (num(n3_119828) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t293096}; })}; call(G.hen_6450, undefined, t293095, uint32_t(4)); });
return undefined;
}
}
if (({ double t293098 = std::fabs((num(X_119835) - 0.7)); (t293098 < ((num(get(c2_119818, NM(296), SITE(198675))) / 2.0) + 1.0)); })) {
(void)({ const Value t293099[] = {p_119817, X_119835, Value(land3_119832), ({ Obj* t293100 = object(4); copyInto(t293100, o_119829); t293100->put(NM(784), Value((num(X_119835) / 0.055))); t293100->put(NM(390), Value(Jmax(0.0, (0.5 - (run9_119834 * 0.6))))); t293100->put(NM(1054), Value(((run9_119834 * num(G.TAU83_6437)) * 6.0))); Value{t293100}; })}; call(G.hen_6450, undefined, t293099, uint32_t(4)); });
}
return undefined;
}
// function 186344
Value w22357(const Call& c) { (void)c;   const double say6_119926 = num(c.fn->held_()[0]); const Value c2_119917 = c.fn->held_()[1];  Value x_119962 = c[0]; 
return f5472(x_119962, TX(17517), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say6_119926 * 5.0)), ((4.4 - say6_119926) * 4.0)), Value((truthy(get(c2_119917, NM(433), SITE(198800))) ? 150.0 : 128.0)));
}
// count 187894
Value w22557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh5_120782 = c[0]; 
Value v_120783 = (truthy(get(self, NM(1141), SITE(200622))) ? element(({ const Value t295611[] = {get(get(self, NM(892), SITE(200617)), NM(2350), SITE(200618)), get(self, NM(174), SITE(200619))}; call(G.last2_6540, undefined, t295611, uint32_t(2)); }), 1.0) : get(get(self, NM(473), SITE(200620)), NM(219), SITE(200621)));
if (truthy(({ const Value t295613 = ({ const Value t295612 = fresh5_120782; truthy(t295612) ? t295612 : Value(!equal(v_120783, get(self, NM(2251), SITE(200623)))); }); truthy(t295613) ? t295613 : Value(!truthy(get(self, NM(1141), SITE(200624)))); }))) {
(void)({ Value t295615; t295615 = ({ const Value t295616 = get(self, NM(3876), SITE(200625)); const Value t295617 = get(t295616, NM(1973), SITE(200626)); if (t295617.none()) goto L295614; ({ const Value t295618[] = {({ const Value t295619 = v_120783; set(self, NM(2251), t295619, SITE(200627)); t295619; })}; call(t295617, t295616, t295618, uint32_t(1)); }); }); L295614: t295615; });
}
return undefined;
}
// function 189349
Value w22769(const Call& c) { (void)c;     Value p2_121566 = c[0]; 
(void)({ const Value t297574 = p2_121566; ({ const Value t297575[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(986), {Value(1.0), Value(1.0)})}; invoke(t297574, NM(1146), SITE(201640), t297575, uint32_t(5)); }); });
(void)({ const Value t297576 = p2_121566; ({ const Value t297577[] = {TX(17992), Value(0.0), Value(0.36), Value(0.1), TX(1843)}; invoke(t297576, NM(174), SITE(201641), t297577, uint32_t(5)); }); });
return undefined;
}
// function 189485
Value w22795(const Call& c) { (void)c;   Box* i_121619 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_121617 = c.fn->held_()[1];  Value p2_121620 = c[0]; 
(void)({ const Value t297789 = p2_121620; ({ const Value t297790[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t297792 = listed({TX(17123), TX(4383), TX(18023), TX(18024)}); element(t297792, Jmod(double(i32(num(({ Value t297791 = i_121619->v; add(t297791, Value((num(a2_121617) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t297789, NM(124), SITE(201713), t297790, uint32_t(3)); }); });
return undefined;
}
// function 189858
Value w22861(const Call& c) { (void)c;   const Value E2_121796 = c.fn->held_()[0]; const Value t_121798 = c.fn->held_()[1];  Value p2_121802 = c[0]; 
return ({ const Value t298300 = E2_121796; ({ const Value t298301[] = {p2_121802, t_121798}; invoke(t298300, NM(780), SITE(201996), t298301, uint32_t(2)); }); });
}
// railbroke 191008
Value w23025(const Call& c) { (void)c;      
return f6791(0.0);
}
// live 191601
Value w23128(const Call& c) { Globals& G = *now_; (void)c;     Value p_122595 = c[0]; Value t_122596 = c[1]; Value q3_122597 = c[2]; 
double y_122598 = ((num(get(q3_122597, NM(552), SITE(202939))) * 0.3) + 0.06);
(void)({ const Value t300386 = p_122595; ({ const Value t300387[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t300386, NM(239), SITE(202940), t300387, uint32_t(4)); }); });
(void)({ const Value t300388 = p_122595; ({ const Value t300389[] = {Value(0.46), Value((y_122598 - 0.085)), Value(0.16), Value(0.02), TX(18470), Value(0.0)}; invoke(t300388, NM(472), SITE(202941), t300389, uint32_t(6)); }); });
(void)({ const Value t300390 = p_122595; ({ const Value t300391[] = {Value(0.46), Value(y_122598), Value(0.095), TX(18454), G.INK22_6622, Value(0.003)}; invoke(t300390, NM(171), SITE(202942), t300391, uint32_t(6)); }); });
(void)({ const Value t300392 = p_122595; ({ const Value t300393[] = {Value(0.46), Value(y_122598), Value(0.072), TX(18455), TX(18456), Value(0.002)}; invoke(t300392, NM(171), SITE(202943), t300393, uint32_t(6)); }); });
(void)({ const Value t300394 = p_122595; ({ const Value t300395[] = {Value(0.46), Value(y_122598), Value(0.02), TX(1867), G.INK22_6622, Value(0.002)}; invoke(t300394, NM(171), SITE(202944), t300395, uint32_t(6)); }); });
(void)({ const Value t300396 = p_122595; ({ const Value t300397[] = {TX(18457), Value(0.46), Value((y_122598 - 0.05)), Value(0.03), TX(18166)}; invoke(t300396, NM(174), SITE(202945), t300397, uint32_t(5)); }); });
(void)({ const Value t300398 = p_122595; ({ const Value t300399[] = {Value(0.54), Value((y_122598 - 0.07)), Value(0.02), Value(0.012), TX(18246), G.INK22_6622, Value(0.001), Value(0.0014)}; invoke(t300398, NM(61), SITE(202946), t300399, uint32_t(8)); }); });
return undefined;
}
// function 191940
Value w23200(const Call& c) { Globals& G = *now_; (void)c;     Value p_122826 = c[0]; Value w_122827 = c[1]; Value h4_122828 = c[2]; 
(void)({ const Value t300972[] = {p_122826, w_122827, h4_122828, TX(18345), TX(18346)}; call(G.night10_6586, undefined, t300972, uint32_t(5)); });
for (Walk t300973(listed({listed({Value(0.12), TX(18349)}), listed({Value(1.42), TX(18350)})})); t300973.next();) { const Value t300974 = listOf(t300973.now()); Value a2_122829 = element(t300974, 0.0); Value c2_122830 = element(t300974, 1.0);
{
(void)({ const Value t300975 = p_122826; ({ const Value t300976[] = {Value((num(a2_122829) - 0.3)), Value((num(h4_122828) * 0.2)), Value(0.72), Value((num(h4_122828) * 0.4)), c2_122830}; invoke(t300975, NM(61), SITE(203214), t300976, uint32_t(5)); }); });
(void)({ const Value t300977 = p_122826; ({ const Value t300978[] = {listed({listed({Value((num(a2_122829) - 0.4)), Value((num(h4_122828) * 0.6))}), listed({add(a2_122829, Value(0.5)), Value((num(h4_122828) * 0.6))}), listed({add(a2_122829, Value(0.36)), Value((num(h4_122828) * 0.74))}), listed({Value((num(a2_122829) - 0.26)), Value((num(h4_122828) * 0.74))})}), TX(18352)}; invoke(t300977, NM(124), SITE(203215), t300978, uint32_t(2)); }); });
(void)({ const Value t300979 = p_122826; ({ const Value t300980[] = {a2_122829, Value((num(h4_122828) * 0.2)), Value(0.16), Value((num(h4_122828) * 0.26)), TX(18315)}; invoke(t300979, NM(61), SITE(203216), t300980, uint32_t(5)); }); });
}
}
(void)({ const Value t300981 = p_122826; ({ const Value t300982[] = {Value((-0.1)), Value((-0.1)), add(w_122827, Value(0.2)), Value((num(h4_122828) * 0.32)), TX(18261), Value(0.0)}; invoke(t300981, NM(61), SITE(203217), t300982, uint32_t(6)); }); });
return undefined;
}
// live 192136
Value w23239(const Call& c) { Globals& G = *now_; (void)c;     Value p_122951 = c[0]; Value t_122952 = c[1]; Value q3_122953 = c[2]; 
double y_122954 = ((num(get(q3_122953, NM(552), SITE(203346))) / 2.0) - 0.14);
(void)({ const Value t301271 = p_122951; ({ const Value t301272[] = {Value(0.42), Value((y_122954 + 0.01)), Value(0.17), Value(0.03), TX(18608), Value(0.0)}; invoke(t301271, NM(472), SITE(203347), t301272, uint32_t(6)); }); });
(void)({ const Value t301273[] = {p_122951, Value(0.4), Value(y_122954), TX(4383), Value(2.2)}; call(G.MUG_6683, undefined, t301273, uint32_t(5)); });
Value u_122955 = ({ const Value t301274[] = {q3_122953, t_122952, Value(0.4), Value(0.7)}; call(G.since2_6671, undefined, t301274, uint32_t(4)); });
(void)({ const Value t301275 = p_122951; ({ const Value t301276[] = {Value(0.42), Value(((y_122954 + 0.36) - (0.13 * num(u_122955)))), Value(function(w23240, "", 1, {u_122955}, 2)), Value(0.5)}; invoke(t301275, NM(638), SITE(203348), t301276, uint32_t(4)); }); });
if (less(u_122955, Value(1.0), 3)) {
{ double i_122957 = 0.0;
for (; (i_122957 < 3.0); (i_122957 = (i_122957 + 1.0))) {
(void)({ const Value t301278 = p_122951; ({ const Value t301279[] = {Value(0.4), Value((y_122954 + 0.215)), Value((0.02 + (0.02 * i_122957))), Value(0.2), Value(2.9), TX(18609), Value(0.002)}; invoke(t301278, NM(275), SITE(203349), t301279, uint32_t(7)); }); });
} }
}
for (Walk t301280(listed({Value(0.62), Value(0.67)})); t301280.next();) { Value a2_122958 = t301280.now();
(void)({ const Value t301281 = p_122951; ({ const Value t301282[] = {a2_122958, Value(y_122954), Value(0.04), Value(0.04), TX(18610), G.INK22_6622, Value(0.004), Value(0.002)}; invoke(t301281, NM(61), SITE(203350), t301282, uint32_t(8)); }); });
}
(void)({ const Value t301283[] = {p_122951, t_122952, Value(0.4), Value((y_122954 + 0.24)), Value(5.0)}; call(G.steam3_6585, undefined, t301283, uint32_t(5)); });
return undefined;
}
// function 192248
Value w23266(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123033 = c[0]; 
(void)({ const Value t301434 = p2_123033; ({ const Value t301435[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(18472), G.INK22_6622, Value(0.002), Value(0.0016)}; invoke(t301434, NM(61), SITE(203435), t301435, uint32_t(8)); }); });
(void)({ const Value t301436 = p2_123033; ({ const Value t301437[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(18626), Value(0.002)}; invoke(t301436, NM(117), SITE(203436), t301437, uint32_t(3)); }); });
(void)({ const Value t301438 = p2_123033; ({ const Value t301439[] = {TX(18194), Value((-0.01)), Value(0.045), Value(0.06), TX(5700)}; invoke(t301438, NM(174), SITE(203437), t301439, uint32_t(5)); }); });
(void)({ const Value t301440[] = {p2_123033, TX(18627), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1843)}; call(G.hand5_6666, undefined, t301440, uint32_t(6)); });
(void)({ const Value t301441 = p2_123033; ({ const Value t301442[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1843), Value(0.003)}; invoke(t301441, NM(117), SITE(203438), t301442, uint32_t(3)); }); });
return undefined;
}
// function 192794
Value w23359(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_123281 = c.fn->held_()[0];  Value w_123290 = c[0]; 
return glue({TX(14165), ({ const Value t302301[] = {element(w_123290, 0.0)}; call(G.clock6_6698, undefined, t302301, uint32_t(1)); }), TX(18704), ({ const Value t302302[] = {({ const Value t302303[] = {element(w_123290, 1.0)}; call(G.ours2_5776, undefined, t302303, uint32_t(1)); })}; call(h4_123281, undefined, t302302, uint32_t(1)); })});
}
// back 192969
Value w23386(const Call& c) { (void)c;     Value p_123429 = c[0]; Value w_123430 = c[1]; Value h4_123431 = c[2]; Value o_123432 = c[3]; 
(void)({ const Value t302600 = p_123429; ({ const Value t302601[] = {Value((-0.1)), Value(0.4), add(w_123430, Value(0.2)), Value(0.72), ({ const Value t302602 = p_123429; ({ const Value t302603[] = {Value(0.0), Value(1.12), Value(0.0), Value(0.4), listed({Value(0.0), TX(18787)}), listed({Value(1.0), TX(18788)})}; invoke(t302602, NM(127), SITE(204504), t302603, uint32_t(6)); }); }), Value(0.0)}; invoke(t302600, NM(61), SITE(204505), t302601, uint32_t(6)); }); });
for (Walk t302604(listed({listed({Value((num(w_123430) * 0.98)), Value(0.8), Value(1.5), TX(18789)}), listed({Value((num(w_123430) * 0.5)), Value(0.55), Value(1.25), TX(18789)}), listed({Value((num(w_123430) * 0.36)), Value(0.5), Value(1.75), TX(18790)}), listed({Value((num(w_123430) * 0.68)), Value(0.7), Value(2.0), TX(18791)}), listed({Value((num(w_123430) * 0.88)), Value(0.45), Value(1.5), TX(18790)})})); t302604.next();) { const Value t302605 = listOf(t302604.now()); Value a2_123433 = element(t302605, 0.0); Value r4_123434 = element(t302605, 1.0); Value t_123435 = element(t302605, 2.0); Value c2_123436 = element(t302605, 3.0);
{
(void)({ const Value t302606 = p_123429; ({ const Value t302607[] = {glue({TX(89), Value((num(a2_123433) - num(r4_123434))), TX(18792), Value((num(a2_123433) - (num(r4_123434) * 0.95))), TX(67), Value((0.9 + (num(t_123435) * 0.7))), TX(67), Value((num(a2_123433) - (num(r4_123434) * 0.4))), TX(67), Value((0.95 + (num(t_123435) * 0.92))), TX(393), add(a2_123433, Value((num(r4_123434) * 0.1))), TX(67), add(Value(1.0), t_123435), TX(67), add(a2_123433, Value((num(r4_123434) * 0.5))), TX(67), Value((0.9 + (num(t_123435) * 0.82))), TX(393), add(a2_123433, Value((num(r4_123434) * 0.95))), TX(67), Value((0.9 + (num(t_123435) * 0.5))), TX(67), add(a2_123433, r4_123434), TX(18793)}), c2_123436, Value(0.0)}; invoke(t302606, NM(473), SITE(204506), t302607, uint32_t(3)); }); });
(void)({ const Value t302608 = p_123429; ({ const Value t302609[] = {glue({TX(89), add(a2_123433, Value((num(r4_123434) * 0.1))), TX(18792), add(a2_123433, Value((num(r4_123434) * 0.3))), TX(67), Value((0.9 + (num(t_123435) * 0.5))), TX(67), add(a2_123433, Value((num(r4_123434) * 0.5))), TX(67), Value((0.9 + (num(t_123435) * 0.82))), TX(393), add(a2_123433, Value((num(r4_123434) * 0.95))), TX(67), Value((0.9 + (num(t_123435) * 0.5))), TX(67), add(a2_123433, r4_123434), TX(18793)}), TX(18794), Value(0.0)}; invoke(t302608, NM(473), SITE(204507), t302609, uint32_t(3)); }); });
(void)({ const Value t302610 = p_123429; ({ const Value t302611[] = {Value((num(a2_123433) - num(r4_123434))), Value(0.9), Value((2.0 * num(r4_123434))), Value(0.06), TX(18795), Value(0.0)}; invoke(t302610, NM(61), SITE(204508), t302611, uint32_t(6)); }); });
}
}
(void)({ const Value t302612 = p_123429; ({ const Value t302613[] = {Value((-0.1)), Value(0.4), Value(3.0), Value(0.14), TX(18796), TX(18797), Value(0.012)}; invoke(t302612, NM(61), SITE(204509), t302613, uint32_t(7)); }); });
return undefined;
}
// back 192990
Value w23389(const Call& c) { Globals& G = *now_; (void)c;     Value p_123441 = c[0]; Value w_123442 = c[1]; Value h4_123443 = c[2]; Value o_123444 = c[3]; 
(void)({ const Value t302638[] = {p_123441, w_123442, Value(1.0), Value(1.35), TX(18802), Value(31.0), Value(5.0), Value(1.0)}; call(G.ridge8_6735, undefined, t302638, uint32_t(8)); });
(void)({ const Value t302639[] = {p_123441, w_123442, Value(0.6), Value(0.8), TX(18803), Value(32.0), Value(6.0)}; call(G.ridge8_6735, undefined, t302639, uint32_t(7)); });
(void)({ const Value t302640 = p_123441; ({ const Value t302641[] = {Value((-0.1)), Value(0.4), add(w_123442, Value(0.2)), Value(0.46), TX(18804), Value(0.0)}; invoke(t302640, NM(61), SITE(204520), t302641, uint32_t(6)); }); });
{ double i_123445 = 0.0;
for (; (i_123445 < 26.0); (i_123445 = (i_123445 + 1.0))) {
(void)({ const Value t302643 = p_123441; ({ const Value t302644[] = {Value((num(({ const Value t302645[] = {Value(33.0), Value(i_123445)}; call(G.hash_268, undefined, t302645, uint32_t(2)); })) * num(w_123442))), Value((0.46 + (0.36 * num(({ const Value t302646[] = {Value(34.0), Value(i_123445)}; call(G.hash_268, undefined, t302646, uint32_t(2)); }))))), Value(0.1), Value(0.035), (truthy(Jmod(i_123445, 3.0)) ? TX(18805) : TX(18806)), Value(0.0)}; invoke(t302643, NM(472), SITE(204521), t302644, uint32_t(6)); }); });
} }
for (Walk t302647(listed({listed({Value((num(w_123442) * 0.44)), Value(1.1)}), listed({Value((num(w_123442) * 0.9)), Value(1.35)}), listed({Value(0.6), Value(0.9)})})); t302647.next();) { const Value t302648 = listOf(t302647.now()); Value a2_123446 = element(t302648, 0.0); Value s2_123447 = element(t302648, 1.0);
{
(void)({ const Value t302649 = p_123441; ({ const Value t302650[] = {listed({listed({a2_123446, Value(0.55)}), listed({add(a2_123446, Value((0.05 * num(s2_123447)))), Value((0.55 + (0.6 * num(s2_123447))))}), listed({Value((num(a2_123446) - (0.2 * num(s2_123447)))), Value((0.55 + (0.98 * num(s2_123447))))})}), TX(16891), Value((0.05 * num(s2_123447)))}; invoke(t302649, NM(496), SITE(204522), t302650, uint32_t(3)); }); });
(void)({ const Value t302651 = p_123441; ({ const Value t302652[] = {listed({listed({add(a2_123446, Value((0.05 * num(s2_123447)))), Value((0.55 + (0.6 * num(s2_123447))))}), listed({add(a2_123446, Value((0.3 * num(s2_123447)))), Value((0.55 + (0.98 * num(s2_123447))))})}), TX(16891), Value((0.045 * num(s2_123447)))}; invoke(t302651, NM(117), SITE(204523), t302652, uint32_t(3)); }); });
for (Walk t302653(listed({listed({Value((-0.3)), Value(1.05), Value(0.46)}), listed({Value(0.3), Value(1.08), Value(0.5)}), listed({Value(0.0), Value(1.18), Value(0.5)})})); t302653.next();) { const Value t302654 = listOf(t302653.now()); Value x_123448 = element(t302654, 0.0); Value y_123449 = element(t302654, 1.0); Value r4_123450 = element(t302654, 2.0);
(void)({ const Value t302655 = p_123441; ({ const Value t302656[] = {add(a2_123446, Value((num(x_123448) * num(s2_123447)))), Value((0.55 + (num(y_123449) * num(s2_123447)))), Value((num(r4_123450) * num(s2_123447))), Value((0.13 * num(s2_123447))), TX(18807), Value(0.0)}; invoke(t302655, NM(472), SITE(204524), t302656, uint32_t(6)); }); });
}
}
}
return undefined;
}
// steps_ 194079
Value w23599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123941 = c[0]; 
return glue({TX(18962), ({ const Value t304218[] = {get(g_123941, NM(107), SITE(205820))}; call(G.h3_6769, undefined, t304218, uint32_t(1)); }), TX(18963), ({ const Value t304221 = ({ const Value t304219 = get(g_123941, NM(885), SITE(205821)); ({ const Value t304220[] = {Value(function(w23600, "", 1, {}, 2))}; invoke(t304219, NM(16), SITE(205822), t304220, uint32_t(1)); }); }); ({ const Value t304222[] = {TX(2)}; invoke(t304221, NM(17), SITE(205823), t304222, uint32_t(1)); }); }), TX(18964)});
}
// function 194119
Value w23619(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123990 = c[0]; 
return glue({TX(19007), get(c2_123990, NM(80), SITE(206042)), TX(19008), ({ const Value t304429[] = {({ const Value t304430[] = {get(c2_123990, NM(532), SITE(206043))}; call(G.ours2_5776, undefined, t304430, uint32_t(1)); })}; call(G.h3_6769, undefined, t304429, uint32_t(1)); }), TX(5149)});
}
// function 194127
Value w23624(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123998 = c[0]; 
return ({ const Value t304441 = self; ({ const Value t304442[] = {c2_123998}; invoke(t304441, NM(1502), SITE(206050), t304442, uint32_t(1)); }); });
}
// $ 194389
Value w23733(const Call& c) { (void)c;     Value q2_124233 = c[0]; 
return ({ const Value t305193 = global(NM(5), SITE(206773)); ({ const Value t305194[] = {q2_124233}; invoke(t305193, NM(2586), SITE(206774), t305194, uint32_t(1)); }); });
}
// function 194709
Value w23770(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_6835, undefined, nullptr, uint32_t(0))));
}
// function 195794
Value w23874(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6957 = Value(0.0));
(void)({ const Value t306194[] = {Value(false)}; call(G.power_6963, undefined, t306194, uint32_t(1)); });
return undefined;
}
// reach8 195871
Value w23891(const Call& c) { Globals& G = *now_; (void)c;     Value t_124433 = c[0]; 
double v_124434 = (num(get(t_124433, NM(1992), SITE(207792))) / 3.6);
if (truthy(({ const Value t306258 = ({ const Value t306257 = ({ const Value t306256 = G.back5_6972; !truthy(t306256) ? t306256 : Value(equal(get(G.S43_6810, NM(1230), SITE(207793)), TX(52))); }); !truthy(t306257) ? t306257 : Value(equal(get(t_124433, NM(1913), SITE(207794)), Value(0.0))); }); !truthy(t306258) ? t306258 : Value(((num(get(t_124433, NM(2634), SITE(207795))) - ((v_124434 * v_124434) / 2.2)) < 0.07)); }))) {
{
(void)({ const Value t306259[] = {G.backT_6974}; call(global(NM(1335), SITE(207796)), undefined, t306259, uint32_t(1)); });
(void)({ const Value t306260[] = {Value(false)}; call(G.walks_6976, undefined, t306260, uint32_t(1)); });
}
}
return undefined;
}
// downDown 195886
Value w23895(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.downFoot_6982 = ({ const Value t306272 = call(G.pro_6895, undefined, nullptr, uint32_t(0)); !truthy(t306272) ? t306272 : Value(!truthy(({ const Value t306271 = get(G.S43_6810, NM(1905), SITE(207815)); !truthy(t306271) ? t306271 : Value(equal(get(get(G.host4_6791, NM(219), SITE(207816)), NM(38), SITE(207817)), Value(0.0))); }))); }));
if (!truthy(G.downFoot_6982)) {
return call(G.down4_6980, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t306273 = true; set(G.S43_6810, NM(1878), Value(t306273), SITE(207818)); t306273; });
(void)(G.byDown_6900 = 1.0);
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 197315
Value w24191(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_124788 = c.fn->held_()[0];  Value c2_124789 = c[0]; 
return Value(({ Value t307917 = get(c2_124789, NM(104), SITE(209257)); equal(t307917, get(element(G.LANDS2_4153, n3_124788), NM(80), SITE(209258))); }));
}
// function 197727
Value w24243(const Call& c) { (void)c;     Value e_124868 = c[0]; 
return ({ const Value t308268 = e_124868; ({ const Value t308269[] = {TX(19811)}; invoke(t308268, NM(2579), SITE(209537), t308269, uint32_t(1)); }); });
}
// function 197805
Value w24287(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_7017, undefined, nullptr, uint32_t(0));
}
// function 197943
Value w24312(const Call& c) { (void)c;     Value q2_124914 = c[0]; 
return element(q2_124914, 0.0);
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)w19, "leafwork.js:28 function"},
{(const void*)f42, "leafwork.js:95 straight"},
{(const void*)w47, "roadshape.js:46 function"},
{(const void*)w296, "carart.js:1462 function"},
{(const void*)f301, "carart.js:1509 drawCar"}, {(const void*)w301, "carart.js:1509 drawCar"},
{(const void*)f329, "carart.js:1572 body3"},
{(const void*)w406, "mould.js:36 function"},
{(const void*)w407, "mould.js:37 arc"},
{(const void*)w490, "germanyview.js:107 function"},
{(const void*)f499, "germanyview.js:113 at19"},
{(const void*)w511, "germanchurches.js:51 function"},
{(const void*)w653, "road.js:134 function"},
{(const void*)w656, "road.js:136 name"},
{(const void*)f682, "road.js:168 lone3"},
{(const void*)w719, "road.js:43 function"},
{(const void*)f731, "road.js:51 owner"},
{(const void*)f815, "groves.js:34 at19"},
{(const void*)w832, "townfolk.js:46 function"},
{(const void*)f852, "shadows.js:6 u"},
{(const void*)f857, "shadows.js:24 lie"},
{(const void*)f911, "roaddrivers.js:69 manners"},
{(const void*)f1283, "roadstop.js:197 tint4"}, {(const void*)w1283, "roadstop.js:197 tint4"},
{(const void*)w1339, "restplace.js:89 function"},
{(const void*)w1460, "stationlocal.js:124 function"},
{(const void*)w1481, "stationlocal.js:133 function"},
{(const void*)w1490, "stationlocal.js:139 function"},
{(const void*)w1604, "stationwild.js:39 function"},
{(const void*)f1836, "stationmoon.js:10 moon"},
{(const void*)g1877, "stationmoon.js:29 function"}, {(const void*)w1877, "stationmoon.js:29 function"},
{(const void*)f1932, "stationlife.js:234 shadow"},
{(const void*)f1963, "roadherd.js:71 pose2"},
{(const void*)w2010, "clouds.js:243 function"},
{(const void*)f2063, "shopwrecks.js:34 starSide"}, {(const void*)w2063, "shopwrecks.js:34 starSide"},
{(const void*)w2163, "roadpaint.js:50 function"},
{(const void*)f2177, "roadpaint.js:66 max13"},
{(const void*)f2308, "roadview.js:379 low9"},
{(const void*)f2361, "roadview.js:474 at_z"},
{(const void*)f2383, "roadview.js:504 pave2"},
{(const void*)w2420, "roadview.js:571 function"},
{(const void*)w2580, "roadview.js:893 function"},
{(const void*)f2595, "roadview.js:200 part3"},
{(const void*)w2626, "roadview.js:220 function"},
{(const void*)f2769, "alpsland.js:81 full"},
{(const void*)w2937, "nevadacanyon.js:46 function"},
{(const void*)w3024, "africaview.js:88 function"},
{(const void*)f3053, "africaview.js:143 y"},
{(const void*)f3137, "asiaview.js:175 r4"},
{(const void*)w3147, "asiaview.js:190 function"},
{(const void*)w3266, "africaplaces.js:108 function"},
{(const void*)w3402, "moonlock.js:48 function"},
{(const void*)w3612, "mooncity.js:231 function"},
{(const void*)f3669, "moonlockview.js:75 frame2"},
{(const void*)f3729, "dreamview.js:51 r4"},
{(const void*)w3829, "japantokyo.js:62 function"},
{(const void*)f3848, "japantokyo.js:119 r4"},
{(const void*)f3852, "japantokyo.js:128 put7"}, {(const void*)w3852, "japantokyo.js:128 put7"},
{(const void*)f3900, "japantokyo.js:191 rails2"},
{(const void*)w3926, "japantokyo.js:233 function"},
{(const void*)f3961, "japansights.js:18 store3"},
{(const void*)f4015, "japanplaces.js:91 steephouse"},
{(const void*)f4082, "coarse.js:89 pick7"},
{(const void*)f4131, "earth.js:42 V5"},
{(const void*)f4142, "earth.js:55 put4"},
{(const void*)w4240, "gorge.js:56 function"},
{(const void*)w4411, "borewall.js:37 function"},
{(const void*)w4462, "sites.js:315 function"},
{(const void*)f4662, "form3.js:119 z"}, {(const void*)w4662, "form3.js:119 z"},
{(const void*)f4669, "form3.js:133 wall6"}, {(const void*)w4669, "form3.js:133 wall6"},
{(const void*)f4702, "form3.js:177 from4"},
{(const void*)w4707, "form3.js:178 function"},
{(const void*)f4940, "tokyo.js:15 F6"}, {(const void*)w4940, "tokyo.js:15 F6"},
{(const void*)f4943, "tokyo.js:24 mast4"},
{(const void*)f4964, "cliffs.js:5 cliffs"},
{(const void*)f5053, "solid.js:7 sideOf"},
{(const void*)w5130, "solid.js:68 function"},
{(const void*)w5171, "solid.js:82 function"},
{(const void*)w5188, "solid.js:88 function"},
{(const void*)w5211, "solid.js:117 function"},
{(const void*)w5221, "solid.js:135 function"},
{(const void*)f5360, "scene.js:112 stride2"}, {(const void*)w5360, "scene.js:112 stride2"},
{(const void*)w5595, "builder.js:127 function"},
{(const void*)w5638, "builder.js:47 step"},
{(const void*)w5758, "careerroad.js:68 function"},
{(const void*)f5780, "career.js:257 needs"}, {(const void*)w5780, "career.js:257 needs"},
{(const void*)f5785, "career.js:268 R6"},
{(const void*)w5832, "career.js:415 function"},
{(const void*)f5856, "career.js:507 situation"},
{(const void*)f5911, "career.js:755 callBefore"},
{(const void*)f5926, "career.js:811 verdict2"},
{(const void*)w5954, "career.js:892 work"},
{(const void*)w5960, "career.js:893 function"},
{(const void*)f6080, "shoprudy.js:48 bury"},
{(const void*)f6229, "shopdrive.js:17 plan7"}, {(const void*)w6229, "shopdrive.js:17 plan7"},
{(const void*)w6290, "shophome.js:54 function"},
{(const void*)w6358, "shopshed.js:30 function"},
{(const void*)w6371, "shopshed.js:130 function"},
{(const void*)f6406, "shopshed.js:182 seizes"}, {(const void*)w6406, "shopshed.js:182 seizes"},
{(const void*)w6479, "shopshed.js:263 function"},
{(const void*)w6561, "shopacts.js:23 function"},
{(const void*)w6602, "shopacts.js:76 function"},
{(const void*)w6640, "shopacts.js:152 function"},
{(const void*)f6840, "main.js:115 setRival"}, {(const void*)w6840, "main.js:115 setRival"},
{(const void*)w6938, "shim.js:2 getElementById"},
{(const void*)w6949, "clocks.js:1 saying"},
{(const void*)w7000, "draw.js:109 metric"},
{(const void*)w7055, "draw.js:225 second"},
{(const void*)w7145, "draw.js:362 function"},
{(const void*)f7213, "dials2.js:129 paper2"},
{(const void*)w7259, "dials2.js:254 function"},
{(const void*)w7335, "dials2.js:427 function"},
{(const void*)w7352, "swaps.js:9 alias"},
{(const void*)w7450, "dials.js:152 two"},
{(const void*)w7551, "dials.js:390 live"},
{(const void*)w7599, "dials.js:438 pos"},
{(const void*)w7693, "clocks.js:40 TEMPS"},
{(const void*)w7723, "clocks.js:184 on"},
{(const void*)w7750, "clocks.js:227 function"},
{(const void*)w7778, "clocks.js:275 function"},
{(const void*)w7801, "clocks.js:345 reel"},
{(const void*)w7831, "report.js:31 mark"},
{(const void*)w7877, "noise.js:2 ease"},
{(const void*)w7888, "leafwork.js:72 turnOf"},
{(const void*)w7950, "keysigns.js:3 pic"},
{(const void*)w7959, "paint.js:6 coats"},
{(const void*)w8031, "threewheel.js:7 bx2"},
{(const void*)w8233, "traffic.js:308 back"},
{(const void*)w8560, "bones.js:5 unit2"},
{(const void*)w8562, "bones.js:7 two2"},
{(const void*)w8584, "bones.js:43 function"},
{(const void*)w8625, "carvents.js:37 function"},
{(const void*)w8784, "young.js:592 dash"},
{(const void*)w8849, "bikes.js:567 draw"},
{(const void*)w8858, "street.js:11 band3"},
{(const void*)w8925, "icons.js:5 function"},
{(const void*)w8953, "icons.js:200 front"},
{(const void*)w9046, "cars3.js:317 dash"},
{(const void*)f9145, "hoods.js:18 row9"},
{(const void*)w9146, "hoods.js:20 function"},
{(const void*)w9165, "hoods.js:53 draw"},
{(const void*)w9219, "room.js:10 list2"},
{(const void*)w9226, "room.js:22 top"},
{(const void*)w9313, "eight.js:83 door"},
{(const void*)w9378, "many.js:27 function"},
{(const void*)f9473, "germanyview.js:6 X"}, {(const void*)w9473, "germanyview.js:6 X"},
{(const void*)w9475, "germanyview.js:6 area"},
{(const void*)w9613, "slabs.js:14 h"},
{(const void*)f9713, "germanystation.js:38 band7"},
{(const void*)w9760, "alpsview.js:7 function"},
{(const void*)w9798, "alpsview.js:66 function"},
{(const void*)w9963, "germanysights.js:180 function"},
{(const void*)f9984, "germanyland.js:30 dot4"},
{(const void*)f10027, "germanyland.js:111 a2"},
{(const void*)w10067, "germanyregions.js:34 function"},
{(const void*)w10157, "europe.js:24 function"},
{(const void*)w10207, "groves.js:45 tarAt"},
{(const void*)w10261, "roadside.js:114 function"},
{(const void*)f10297, "townside.js:19 blob3"},
{(const void*)w10343, "townside.js:76 function"},
{(const void*)f10356, "townside.js:89 end2"},
{(const void*)w10372, "meadow.js:26 tinged"},
{(const void*)w10434, "roadcars.js:81 box"},
{(const void*)w10481, "roaddrivers.js:81 at"},
{(const void*)w10570, "roadclose.js:12 every"},
{(const void*)w10589, "roadclose.js:57 function"},
{(const void*)w10736, "roadround.js:14 sees"},
{(const void*)w10738, "roadround.js:28 past"},
{(const void*)w10878, "roadage.js:51 h"},
{(const void*)w10898, "roadage.js:74 h4"},
{(const void*)f10922, "roadage.js:92 lanes2"},
{(const void*)w10974, "roadage.js:170 function"},
{(const void*)w11149, "wildkin.js:30 ready"},
{(const void*)w11177, "nature.js:6 step"},
{(const void*)w11223, "stationkinds.js:20 say2"},
{(const void*)w11276, "roadstop.js:89 roomOf"},
{(const void*)w11340, "restplace.js:33 function"},
{(const void*)w11406, "stationplays.js:20 wheel2"},
{(const void*)g11448, "stationplays.js:101 function"}, {(const void*)w11448, "stationplays.js:101 function"},
{(const void*)g11464, "stationplays.js:110 function"}, {(const void*)w11464, "stationplays.js:110 function"},
{(const void*)g11482, "stationplays.js:119 function"}, {(const void*)w11482, "stationplays.js:119 function"},
{(const void*)w11494, "stationplays.js:127 function"},
{(const void*)w11573, "stationlife.js:110 loop"},
{(const void*)w11592, "stationlife.js:143 home"},
{(const void*)w11696, "stationlife.js:259 puddle"},
{(const void*)w11700, "stationlife.js:261 table"},
{(const void*)w11884, "cloudpaint.js:11 cells"},
{(const void*)w11902, "cloudpaint.js:103 cu"},
{(const void*)w11923, "cloudpaint.js:172 function"},
{(const void*)w11992, "weather.js:45 mmh"},
{(const void*)w12017, "weather.js:105 name"},
{(const void*)w12185, "weatherview.js:138 front"},
{(const void*)w12207, "shopthings.js:23 w"},
{(const void*)w12244, "shopthings.js:86 function"},
{(const void*)w12248, "shopthings.js:93 chain2"},
{(const void*)w12308, "shopwrecks.js:4 extras"},
{(const void*)w12341, "shopwrecks.js:86 function"},
{(const void*)w12376, "cropforms.js:9 function"},
{(const void*)w12530, "roadview.js:140 poplar"},
{(const void*)w12561, "roadview.js:184 edgeOf"},
{(const void*)w12605, "alpssights.js:65 function"},
{(const void*)w12610, "alpssights.js:71 function"},
{(const void*)w12625, "alpssights.js:100 cliffabbey"},
{(const void*)w12663, "alpsvillage.js:32 function"},
{(const void*)w12684, "alpsvillage.js:83 open2"},
{(const void*)w12694, "alpsland.js:12 function"},
{(const void*)w12712, "alpsland.js:30 share"},
{(const void*)w12758, "alpsregions.js:37 function"},
{(const void*)w12822, "alps.js:4 day3"},
{(const void*)w12965, "nevadaview.js:263 lyingDog"},
{(const void*)w13024, "nevadaland.js:4 reservoir"},
{(const void*)w13140, "nevadathird.js:10 species"},
{(const void*)w13142, "nevadathird.js:26 species"},
{(const void*)w13199, "nevadasights.js:55 function"},
{(const void*)w13201, "nevadasights.js:57 function"},
{(const void*)f13212, "nevadasights.js:68 y"},
{(const void*)w13264, "nevadasights.js:133 openpit"},
{(const void*)w13347, "nevadalittles.js:63 function"},
{(const void*)w13348, "nevadalittles.js:64 canyonwalk"},
{(const void*)w13355, "nevadalittles.js:77 crowd"},
{(const void*)w13427, "nevadalittles.js:161 balewagon"},
{(const void*)w13444, "nevadalittles.js:181 oldtractors"},
{(const void*)w13472, "nevadacity.js:47 irontower"},
{(const void*)w13713, "africalittles.js:95 nestpole"},
{(const void*)w13722, "africaview.js:7 wide2"},
{(const void*)w13786, "africaview.js:66 function"},
{(const void*)w13831, "stalls.js:18 function"},
{(const void*)w13849, "africamarket.js:5 function"},
{(const void*)w13940, "asiaview.js:33 function"},
{(const void*)w13990, "asiaview.js:65 drybush"},
{(const void*)w14103, "asiaview.js:412 liondance"},
{(const void*)w14135, "asiaplaces.js:27 plain5"},
{(const void*)w14258, "africaplaces.js:94 function"},
{(const void*)w14440, "asiabazaar.js:19 fish"},
{(const void*)w14557, "floridaview.js:13 cars4"},
{(const void*)w14580, "floridaview.js:30 mangrove"},
{(const void*)w14622, "floridaview.js:171 function"},
{(const void*)w14673, "floridaview.js:233 beachcart"},
{(const void*)w14708, "floridaview.js:268 caneman"},
{(const void*)w14710, "floridaview.js:271 vulturemeal"},
{(const void*)w14768, "floridaplaces.js:38 pool3"},
{(const void*)w14791, "floridaplaces.js:158 function"},
{(const void*)w14810, "floridaplaces.js:179 posthouses"},
{(const void*)w14863, "floridaplaces.js:229 assembly"},
{(const void*)w14917, "floridaplaces.js:284 function"},
{(const void*)w14958, "floridacity.js:57 day14"},
{(const void*)w15046, "moonplace.js:11 function"},
{(const void*)w15055, "moonplace.js:27 domeAt"},
{(const void*)w15096, "moonstamp.js:58 drum"},
{(const void*)w15555, "japankit.js:85 curtain"},
{(const void*)w15645, "japantokyo.js:224 function"},
{(const void*)w15672, "japansights.js:26 face4"},
{(const void*)w15716, "japanplaces.js:53 pleasureship"},
{(const void*)w15825, "japanlittles.js:81 tanukis"},
{(const void*)f16008, "track.js:69 ease_"},
{(const void*)w16044, "stamps.js:39 function"},
{(const void*)w16170, "roofs.js:78 function"},
{(const void*)w16172, "roofs.js:97 onEnd"},
{(const void*)w16192, "steam.js:4 function"},
{(const void*)w16260, "sites.js:19 constructor"},
{(const void*)f16297, "sites.js:67 P15"},
{(const void*)w16304, "sites.js:74 seat"},
{(const void*)w16337, "sites.js:127 blocks"},
{(const void*)f16348, "sites.js:138 cane2"},
{(const void*)w16362, "sites.js:146 bricks"},
{(const void*)f16374, "sites.js:165 P15"},
{(const void*)w16402, "sites.js:229 function"},
{(const void*)f16421, "sites.js:306 one11"},
{(const void*)w16552, "moon.js:74 function"},
{(const void*)w16594, "moon.js:112 function"},
{(const void*)w16687, "moon.js:159 falls"},
{(const void*)w16882, "cast.js:17 go"},
{(const void*)w16900, "lines.js:14 hang2"},
{(const void*)w16939, "scene.js:43 toFro3"},
{(const void*)w17333, "pen.js:26 line"},
{(const void*)w17518, "herd.js:9 constructor"},
{(const void*)w17613, "sunmap.js:9 look"},
{(const void*)w17658, "others.js:55 function"},
{(const void*)w17667, "others.js:73 pair"},
{(const void*)w17780, "view.js:92 tone"},
{(const void*)w17913, "glass.js:92 function"},
{(const void*)w18065, "scene.js:495 towing"},
{(const void*)w18128, "crash.js:18 follow"},
{(const void*)w18176, "ride.js:22 lost"},
{(const void*)w18233, "strip.js:41 map"},
{(const void*)w18308, "garage.js:13 h"},
{(const void*)w18326, "garage.js:41 function"},
{(const void*)w18363, "garage.js:92 refresh"},
{(const void*)w18393, "link.js:11 word4"},
{(const void*)w18481, "rivals.js:104 soon"},
{(const void*)w18536, "evening.js:31 start"},
{(const void*)w18582, "crowd.js:67 function"},
{(const void*)w18624, "crowd.js:231 function"},
{(const void*)w18794, "surroundlife.js:131 function"},
{(const void*)w18800, "surroundlife.js:137 function"},
{(const void*)w18867, "surroundlife.js:202 function"},
{(const void*)w18876, "surroundlife.js:208 function"},
{(const void*)w18892, "surroundlife.js:211 function"},
{(const void*)w18903, "surround.js:36 function"},
{(const void*)w18991, "surround.js:128 function"},
{(const void*)w19095, "surround.js:246 function"},
{(const void*)g19289, "announcer.js:54 load"}, {(const void*)w19289, "announcer.js:54 load"},
{(const void*)w19441, "stage.js:159 desk"},
{(const void*)f19473, "venue.js:53 height"}, {(const void*)w19473, "venue.js:53 height"},
{(const void*)w19483, "venue.js:65 dark"},
{(const void*)w19547, "venue.js:157 function"},
{(const void*)w19596, "board.js:45 of3"},
{(const void*)w19600, "board.js:74 three2"},
{(const void*)w19612, "board.js:136 function"},
{(const void*)w19633, "roaddock.js:55 drift"},
{(const void*)w19768, "tour.js:27 function"},
{(const void*)w19808, "tour.js:95 afoot"},
{(const void*)w19831, "tour.js:162 arrow"},
{(const void*)w19913, "tilt.js:13 constructor"},
{(const void*)f19925, "jpg.js:13 u16"},
{(const void*)w20081, "fed.js:18 constructor"},
{(const void*)w20287, "story.js:280 log"},
{(const void*)w20323, "story.js:340 lines"},
{(const void*)w20332, "story.js:359 ask"},
{(const void*)w20333, "story.js:360 then"},
{(const void*)w20412, "story.js:507 function"},
{(const void*)w20439, "career.js:14 clamp43"},
{(const void*)w20545, "career.js:289 function"},
{(const void*)w20585, "career.js:408 function"},
{(const void*)w20634, "career.js:491 title"},
{(const void*)w20676, "career.js:502 text"},
{(const void*)w20751, "career.js:585 set"},
{(const void*)f20888, "career.js:970 fits3"}, {(const void*)w20888, "career.js:970 fits3"},
{(const void*)w20895, "career.js:973 function"},
{(const void*)w20896, "career.js:974 function"},
{(const void*)w21006, "career.js:1054 function"},
{(const void*)w21011, "career.js:1055 function"},
{(const void*)w21108, "careerrun.js:128 function"},
{(const void*)w21134, "shoprudy.js:62 function"},
{(const void*)w21166, "shoprudy.js:76 pumping"},
{(const void*)w21170, "shopmarta.js:1 drawing"},
{(const void*)w21327, "shopollie.js:85 function"},
{(const void*)w21342, "shopollie.js:103 function"},
{(const void*)w21416, "shopollie.js:183 function"},
{(const void*)w21434, "shopollie.js:188 at"},
{(const void*)w21497, "shopdrive.js:59 function"},
{(const void*)w21505, "shopdrive.js:62 function"},
{(const void*)w21743, "shopshed.js:107 offer"},
{(const void*)w21842, "shoplife.js:21 function"},
{(const void*)w21852, "shoplife.js:23 function"},
{(const void*)w21854, "shoplife.js:23 function"},
{(const void*)w21867, "shoplife.js:28 function"},
{(const void*)w21921, "shoplife.js:44 at"},
{(const void*)w21925, "shoplife.js:45 function"},
{(const void*)w21968, "shopvoice.js:29 tone2"},
{(const void*)w22166, "shopview.js:30 function"},
{(const void*)w22168, "shopview.js:31 function"},
{(const void*)w22191, "shopdeal.js:16 marks4"},
{(const void*)w22205, "shopdeal.js:42 function"},
{(const void*)w22233, "shopdeal.js:83 function"},
{(const void*)w22255, "shopbig.js:47 function"},
{(const void*)w22312, "firstplaces.js:12 who2"},
{(const void*)w22335, "firstplaces.js:55 function"},
{(const void*)w22357, "firstplaces.js:95 function"},
{(const void*)w22557, "tin.js:73 count"},
{(const void*)w22769, "weekcard.js:146 function"},
{(const void*)w22795, "weekcard.js:164 function"},
{(const void*)w22861, "weekcard.js:214 function"},
{(const void*)w23025, "storyart.js:125 railbroke"},
{(const void*)w23128, "storyart.js:182 live"},
{(const void*)w23200, "storyart.js:208 function"},
{(const void*)w23239, "storyart.js:220 live"},
{(const void*)w23266, "storyart.js:230 function"},
{(const void*)w23359, "roadpages.js:42 function"},
{(const void*)w23386, "roadcards.js:36 back"},
{(const void*)w23389, "roadcards.js:38 back"},
{(const void*)w23599, "careerview.js:170 steps_"},
{(const void*)w23619, "careerview.js:192 function"},
{(const void*)w23624, "careerview.js:195 function"},
{(const void*)w23733, "main.js:14 $"},
{(const void*)w23770, "main.js:93 function"},
{(const void*)w23874, "main.js:296 function"},
{(const void*)w23891, "main.js:304 reach8"},
{(const void*)w23895, "main.js:308 downDown"},
{(const void*)w24191, "main.js:557 function"},
{(const void*)w24243, "main.js:621 function"},
{(const void*)w24287, "main.js:634 function"},
{(const void*)w24312, "main.js:645 function"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
