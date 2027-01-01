#include "game.hpp"
// there2 9153
Value f18(Value x_8657, Value y_8658, Box* y02_8647, Value leafy_8643) { 
return ({ const bool t377 = less(y_8658, y02_8647->v, 1); !t377 ? Value(t377) : ({ const Value t375 = leafy_8643; ({ const Value t376[] = {Value(function(w19, "", 1, {x_8657, y_8658}, 2))}; invoke(t375, NM(73), SITE(202), t376, uint32_t(1)); }); }); });
}
// stack 13737
Value f125(Value P15_9412, double o_9413) { Globals& G = *now_; if (missing(o_9413)) o_9413 = 0.0; 
(void)({ const Value t1481 = P15_9412; ({ const Value t1482[] = {({ const Value t1483[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx3_445, undefined, t1483, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t1481, NM(116), SITE(697), t1482, uint32_t(2)); }); });
Value R6_9414 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t1484 = R6_9414; ({ const Value t1485[] = {Value(function(w126, "", 2, {Value(o_9413), P15_9412}, 2))}; invoke(t1484, NM(21), SITE(698), t1485, uint32_t(1)); }); });
return undefined;
}
// crest2 18425
Value f153(Value c2_9591, Value q2_9592, double d_9593, Value x_9594, Value y_9595, Value style_9596, double a2_9597) { Globals& G = *now_; 
if (((!truthy(q2_9592) || !equal(Value(kindOf(q2_9592)), TX(193))) || (a2_9597 < 0.02))) {
return undefined;
}
(void)({ const Value t2048 = c2_9591; invoke(t2048, NM(35), SITE(932), nullptr, uint32_t(0)); });
(void)({ const Value t2049 = c2_9591; ({ const Value t2050[] = {q2_9592}; invoke(t2049, NM(121), SITE(933), t2050, uint32_t(1)); }); });
(void)({ const Value t2051 = c2_9591; ({ const Value t2052[] = {Value(((-num(x_9594)) * d_9593)), Value(((-num(y_9595)) * d_9593))}; invoke(t2051, NM(187), SITE(934), t2052, uint32_t(2)); }); });
(void)({ const double t2053 = a2_9597; set(c2_9591, NM(30), Value(t2053), SITE(935)); t2053; });
(void)({ const Value t2054 = style_9596; set(c2_9591, NM(27), t2054, SITE(936)); t2054; });
(void)({ const Value t2055 = c2_9591; ({ const Value t2056[] = {({ const Value t2057[] = {q2_9592}; call(G.hole2_596, undefined, t2057, uint32_t(1)); }), TX(194)}; invoke(t2055, NM(204), SITE(937), t2056, uint32_t(2)); }); });
(void)({ const Value t2058 = c2_9591; invoke(t2058, NM(40), SITE(938), nullptr, uint32_t(0)); });
return undefined;
}
// f3 23657
Value f274(Value r4_10580, Value w_10581, double c2_10577, double s2_10578) { 
return listed({Value(({ double t3787 = (num(r4_10580) * c2_10577); (t3787 - (num(w_10581) * s2_10578)); })), Value(({ double t3788 = (num(r4_10580) * s2_10578); (t3788 + (num(w_10581) * c2_10577)); }))});
}
// limb 23853
Value f277(Value s2_10632) { Globals& G = *now_; 
Value P15_10633 = ({ const Value t3840 = ({ const Value t3838 = s2_10632; ({ const Value t3839[] = {TX(67)}; invoke(t3838, NM(20), SITE(1965), t3839, uint32_t(1)); }); }); ({ const Value t3841[] = {G.num3_687}; invoke(t3840, NM(16), SITE(1966), t3841, uint32_t(1)); }); }); Value n3_10634 = lengthOf(P15_10633, SITE(1967)); Value q2_10635 = Value(array()); Value p_10637 = construct(global(NM(274), SITE(1968)), nullptr, uint32_t(0));
{ double i_10642 = 0.0;
for (; ({ double t3843 = i_10642; (t3843 < (num(n3_10634) - 1.0)); }); (i_10642 = (i_10642 + 1.0))) {
{ double k_10643 = 0.0;
for (; (k_10643 < 8.0); (k_10643 = (k_10643 + 1.0))) {
{
double t_10644 = (k_10643 / 8.0); Value a2_10645 = f278((i_10642 - 1.0), P15_10633, n3_10634); Value b_10646 = f278(i_10642, P15_10633, n3_10634); Value c2_10647 = f278((i_10642 + 1.0), P15_10633, n3_10634); Value d_10648 = f278((i_10642 + 2.0), P15_10633, n3_10634);
(void)({ const Value t3845 = q2_10635; ({ const Value t3846[] = {({ const Value t3847 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t3848[] = {Value(function(w279, "", 1, {b_10646, c2_10647, a2_10645, Value(t_10644), d_10648}, 2))}; invoke(t3847, NM(16), SITE(1969), t3848, uint32_t(1)); }); })}; invoke(t3845, NM(2), SITE(1970), t3846, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t3849 = q2_10635; ({ const Value t3850[] = {element(P15_10633, (num(n3_10634) - 1.0))}; invoke(t3849, NM(2), SITE(1971), t3850, uint32_t(1)); }); });
double e_10639 = (num(lengthOf(q2_10635, SITE(1972))) - 1.0); double H7_10640 = (M_PI / 2.0);
(void)({ const Value t3851 = q2_10635; ({ const Value t3852[] = {Value(function(w281, "", 2, {p_10637, Value(H7_10640), q2_10635}, 2))}; invoke(t3851, NM(21), SITE(1973), t3852, uint32_t(1)); }); });
(void)({ const Value t3853 = p_10637; ({ const Value t3854[] = {element(element(q2_10635, e_10639), 0.0), element(element(q2_10635, e_10639), 1.0), element(element(q2_10635, e_10639), 2.0), Value((f280(Value(e_10639), q2_10635) + H7_10640)), Value((f280(Value(e_10639), q2_10635) - H7_10640)), Value(true)}; invoke(t3853, NM(275), SITE(1974), t3854, uint32_t(6)); }); });
{ double i_10657 = e_10639;
for (; (i_10657 >= 0.0); (i_10657 = (i_10657 - 1.0))) {
{
const Value t3856 = listOf(element(q2_10635, i_10657)); Value x_10658 = element(t3856, 0.0); Value y_10659 = element(t3856, 1.0); Value r4_10660 = element(t3856, 2.0);
(void)({ const Value t3857 = p_10637; ({ const Value t3858[] = {add(x_10658, Value((num(r4_10660) * std::cos((f280(Value(i_10657), q2_10635) - H7_10640))))), add(y_10659, Value((num(r4_10660) * std::sin((f280(Value(i_10657), q2_10635) - H7_10640)))))}; invoke(t3857, NM(276), SITE(1975), t3858, uint32_t(2)); }); });
}
} }
(void)({ const Value t3859 = p_10637; ({ const Value t3860[] = {element(element(q2_10635, 0.0), 0.0), element(element(q2_10635, 0.0), 1.0), element(element(q2_10635, 0.0), 2.0), Value((f280(Value(0.0), q2_10635) - H7_10640)), Value((f280(Value(0.0), q2_10635) + H7_10640)), Value(true)}; invoke(t3859, NM(275), SITE(1976), t3860, uint32_t(6)); }); });
(void)({ const Value t3861 = p_10637; invoke(t3861, NM(277), SITE(1977), nullptr, uint32_t(0)); });
return p_10637;
}
// dir 23860
double f280(Value i_10650, Value q2_10635) { 
Value a2_10651 = element(q2_10635, Jmax(0.0, (num(i_10650) - 1.0))); Value b_10652 = element(q2_10635, ({ double t3872 = (num(lengthOf(q2_10635, SITE(1978))) - 1.0); Jmin(t3872, num(add(i_10650, Value(1.0)))); }));
return ({ double t3875 = ({ Value t3873 = element(b_10652, 1.0); (num(t3873) - num(element(a2_10651, 1.0))); }); std::atan2(t3875, ({ Value t3874 = element(b_10652, 0.0); (num(t3874) - num(element(a2_10651, 0.0))); })); });
}
// drawCar 24053
Value f301(Value ctx_10719, Value i_10720, Value x_10721, Value y_10722, Value k_10723, Value o_10724) { Globals& G = *now_; if (missing(o_10724)) o_10724 = Value(object()); 
Value a2_10725 = element(G.ART2_708, i_10720); Value d_10726 = element(G.D_685, i_10720);
if (!truthy(a2_10725)) {
return undefined;
}
Value p_10727 = f282(i_10720); Value dir_10728 = ({ const Value t4003 = get(o_10724, NM(370), SITE(2096)); truthy(t4003) ? t4003 : Value(1.0); }); double px3_10729 = (num(lengthOf(a2_10725, SITE(2097))) * num(k_10723)); bool auto3_10730 = (looseEqual(get(o_10724, NM(371), SITE(2098)), null) || equal(get(o_10724, NM(371), SITE(2099)), TX(307))); double size2_10731 = (truthy(get(a2_10725, NM(137), SITE(2100))) ? (px3_10729 * 1.8) : px3_10729); Value lv_10732 = (auto3_10730 ? Value(((size2_10731 < 28.0) ? 0.0 : ((size2_10731 < 230.0) ? 1.0 : 2.0))) : get(o_10724, NM(371), SITE(2101))); double fin_10733 = (auto3_10730 ? Jmin(1.0, Jmax(0.0, ((size2_10731 - 28.0) / 20.0))) : 1.0); double fin2_10734 = (auto3_10730 ? Jmin(1.0, Jmax(0.0, ((size2_10731 - 230.0) / 60.0))) : 1.0);
bool bare6_10735 = equal(get(o_10724, NM(204), SITE(2102)), TX(308)); Value P15_10736 = (truthy(({ const Value t4004 = get(o_10724, NM(193), SITE(2104)); !truthy(t4004) ? t4004 : Value(!bare6_10735); })) ? get(o_10724, NM(193), SITE(2103)) : null); Value tone3_10737 = ({ const Value t4005 = get(o_10724, NM(372), SITE(2105)); truthy(t4005) ? t4005 : Value(function(w302, "", 1, {}, 2)); }); Value ink2_10738 = ({ const Value t4006 = get(o_10724, NM(49), SITE(2106)); truthy(t4006) ? t4006 : G.INK_679; }); Value fill_10739 = (truthy(P15_10736) ? ({ const Value t4007[] = {get(P15_10736, NM(186), SITE(2107))}; call(tone3_10737, undefined, t4007, uint32_t(1)); }) : ({ const Value t4009 = get(o_10724, NM(204), SITE(2108)); truthy(t4009) ? t4009 : (truthy(get(o_10724, NM(373), SITE(2110))) ? ({ const Value t4008[] = {G.FILL_680, get(o_10724, NM(373), SITE(2109)), Value(0.3)}; call(G.mix4_712, undefined, t4008, uint32_t(3)); }) : G.FILL_680); })); Value lum2_10740 = (truthy(P15_10736) ? ({ const Value t4010[] = {get(P15_10736, NM(186), SITE(2111))}; call(G.lumOf_722, undefined, t4010, uint32_t(1)); }) : Value(0.0)); Value sun_10741 = (truthy(P15_10736) ? ({ const Value t4011[] = {TX(309)}; call(tone3_10737, undefined, t4011, uint32_t(1)); }) : TX(309)); Value pale2_10742 = (truthy(P15_10736) ? ({ const Value t4012[] = {G.INK_679}; call(tone3_10737, undefined, t4012, uint32_t(1)); }) : ink2_10738); bool tiny_10743 = (!truthy(lv_10732) && (px3_10729 < 26.0)); double W9_10744 = (truthy(get(o_10724, NM(233), SITE(2113))) ? 0.85 : (auto3_10730 ? (equal(lv_10732, Value(2.0)) ? (1.2 + (0.3 * fin2_10734)) : Jmax((tiny_10743 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_10725, NM(137), SITE(2112))) ? (px3_10729 * 1.3) : px3_10729) - 34.0) / 80.0))))) : (equal(lv_10732, Value(2.0)) ? 1.5 : (truthy(lv_10732) ? Jmax(0.95, Jmin(1.2, (px3_10729 / 85.0))) : Jmax((tiny_10743 ? 0.6 : 0.7), Jmin(1.1, (px3_10729 / 55.0))))))); double u_10745 = (num(k_10723) / 100.0); Value roll5_10746 = ({ const Value t4013 = get(o_10724, NM(374), SITE(2114)); truthy(t4013) ? t4013 : Value(0.0); });
(void)({ const Value t4014 = ctx_10719; invoke(t4014, NM(35), SITE(2115), nullptr, uint32_t(0)); });
(void)({ const Value t4015 = ctx_10719; const Value t4017 = get(t4015, NM(30), SITE(2116)); const double t4018 = (num(t4017) * num(({ const Value t4019 = get(o_10724, NM(375), SITE(2117)); !t4019.none() ? t4019 : Value(1.0); }))); set(t4015, NM(30), Value(t4018), SITE(2118)); t4018; });
(void)({ const Value t4020 = ctx_10719; ({ const Value t4021[] = {x_10721, y_10722}; invoke(t4020, NM(187), SITE(2119), t4021, uint32_t(2)); }); });
(void)({ const Value t4022 = ctx_10719; ({ const Value t4023[] = {Value((num(dir_10728) * u_10745)), Value((-u_10745))}; invoke(t4022, NM(188), SITE(2120), t4023, uint32_t(2)); }); });
if (truthy(get(o_10724, NM(376), SITE(2121)))) {
{
double h4_10791 = (num(get(element(get(a2_10725, NM(236), SITE(2122)), 0.0), NM(61), SITE(2123))) * 100.0);
(void)({ const Value t4024 = ctx_10719; ({ const Value t4025[] = {Value(0.0), Value(h4_10791)}; invoke(t4024, NM(187), SITE(2124), t4025, uint32_t(2)); }); });
(void)({ const Value t4026 = ctx_10719; ({ const Value t4027[] = {get(o_10724, NM(376), SITE(2125))}; invoke(t4026, NM(279), SITE(2126), t4027, uint32_t(1)); }); });
(void)({ const Value t4028 = ctx_10719; ({ const Value t4029[] = {Value(0.0), Value((-h4_10791))}; invoke(t4028, NM(187), SITE(2127), t4029, uint32_t(2)); }); });
}
}
(void)({ const Value t4031 = ({ const Value t4030 = TX(225); set(ctx_10719, NM(325), t4030, SITE(2128)); t4030; }); set(ctx_10719, NM(303), t4031, SITE(2129)); t4031; });
Value base11_10747 = get(ctx_10719, NM(30), SITE(2130));
const Value t4034 = listOf(({ const Value t4033 = get(d_10726, NM(189), SITE(2131)); truthy(t4033) ? t4033 : listed({get(d_10726, NM(227), SITE(2132)), ({ const Value t4032[] = {i_10720}; call(G.lowOf_718, undefined, t4032, uint32_t(1)); })}); })); Value topL_10750 = element(t4034, 0.0); Value footL_10751 = element(t4034, 1.0); Value edge7_10752 = ((!truthy(P15_10736) || bare6_10735) ? ink2_10738 : ({ const Value t4035 = Value(function(w305, "", 0, {ctx_10719, topL_10750, footL_10751, fill_10739, pale2_10742, lum2_10740}, 2)); call(t4035, undefined, nullptr, uint32_t(0)); }));
Value roof6_10753 = (truthy(({ const Value t4039 = ({ const Value t4038 = ({ const Value t4037 = P15_10736; !truthy(t4037) ? t4037 : get(P15_10736, NM(13), SITE(2134)); }); !truthy(t4038) ? t4038 : Value(!truthy(get(P15_10736, NM(377), SITE(2135)))); }); !truthy(t4039) ? t4039 : Value(!bare6_10735); })) ? ({ const Value t4036[] = {get(P15_10736, NM(13), SITE(2133))}; call(tone3_10737, undefined, t4036, uint32_t(1)); }) : fill_10739); Value lit8_10754 = ((!truthy(P15_10736) || bare6_10735) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof6_10753, sun_10741, Value(0.0)})}));
if (truthy(({ const Value t4041 = ({ const Value t4040 = lengthOf(lit8_10754, SITE(2136)); !truthy(t4040) ? t4040 : get(o_10724, NM(66), SITE(2137)); }); !truthy(t4041) ? t4041 : Value(less(get(get(o_10724, NM(66), SITE(2138)), NM(152), SITE(2139)), Value(0.03), 1)); }))) {
(void)({ const Value t4042 = lit8_10754; ({ const Value t4043[] = {listed({Value((num(get(get(o_10724, NM(66), SITE(2140)), NM(7), SITE(2141))) * num(dir_10728))), get(get(o_10724, NM(66), SITE(2142)), NM(8), SITE(2143)), get(get(o_10724, NM(66), SITE(2144)), NM(152), SITE(2145)), roof6_10753, get(get(o_10724, NM(66), SITE(2146)), NM(186), SITE(2147)), Value(1.0)})}; invoke(t4042, NM(2), SITE(2148), t4043, uint32_t(1)); }); });
}


Value rgb12_10757 = ({ const Value t4048 = ({ const Value t4046 = ({ const Value t4044 = sun_10741; ({ const Value t4045[] = {regex(TX(310), "gi")}; invoke(t4044, NM(309), SITE(2149), t4045, uint32_t(1)); }); }); ({ const Value t4047[] = {Value(function(w310, "", 1, {}, 2))}; invoke(t4046, NM(16), SITE(2150), t4047, uint32_t(1)); }); }); ({ const Value t4049[] = {TX(1)}; invoke(t4048, NM(17), SITE(2151), t4049, uint32_t(1)); }); }); Value grey2_10758 = (truthy(P15_10736) ? ({ const Value t4050[] = {TX(311)}; call(tone3_10737, undefined, t4050, uint32_t(1)); }) : ink2_10738); Value rubber2_10759 = (!truthy(P15_10736) ? ink2_10738 : Value(function(w311, "", 1, {ctx_10719, tone3_10737}, 2)));










Value open11_10771 = ({ const Value t4051 = get(d_10726, NM(378), SITE(2152)); truthy(t4051) ? t4051 : Value(equal(i_10720, Value(44.0))); }); Value holes2_10772 = (truthy(({ const Value t4053 = open11_10771; !truthy(t4053) ? t4053 : get(p_10727, NM(228), SITE(2154)); })) ? ({ const Value t4052[] = {TX(312)}; construct(global(NM(274), SITE(2153)), t4052, uint32_t(1)); }) : null);
if (truthy(holes2_10772)) {
(void)({ const Value t4054 = holes2_10772; ({ const Value t4055[] = {get(p_10727, NM(228), SITE(2155))}; invoke(t4054, NM(379), SITE(2156), t4055, uint32_t(1)); }); });
}

if (!equal(ctx_10719, G.onto_688)) {
{
(void)(G.onto_688 = ctx_10719);
(G.canvas_689 = (G.canvas_689 + 1.0));
}
}
Value night11_10774 = ({ Value t4057 = (truthy(P15_10736) ? ({ const Value t4056[] = {TX(313)}; call(tone3_10737, undefined, t4056, uint32_t(1)); }) : TX(2)); add(t4057, Value(G.canvas_689)); }); Value inked2_10776 = (truthy(P15_10736) ? grey2_10758 : ink2_10738);

Value lean6_10778 = ({ Value t4061 = ({ const Value t4058 = get(o_10724, NM(380), SITE(2157)); truthy(t4058) ? t4058 : Value(0.0); }); add(t4061, Value(({ Value t4060 = get(a2_10725, NM(244), SITE(2158)); (num(t4060) * (1.0 - num(({ const Value t4059 = get(o_10724, NM(381), SITE(2159)); truthy(t4059) ? t4059 : Value(0.0); })))); }))); });





Value wheel6_10786 = Value(function(w351, "wheel6", 2, {o_10724, ctx_10719, roll5_10746, dir_10728, p_10727, lv_10732, Value(W9_10744), Value(u_10745), base11_10747, P15_10736, rubber2_10759, ink2_10738, tone3_10737, Value(fin2_10734), a2_10725, Value(bare6_10735), Value(tiny_10743)}, 2));

if (({ Value t4062 = get(o_10724, NM(382), SITE(2160)); !equal(t4062, ({ 0.0; undefined; })); })) {
{
(void)({ Value t4064 = ({ Value t4063 = get(a2_10725, NM(236), SITE(2161)); element(t4063, get(o_10724, NM(382), SITE(2162))); }); f351(t4064, get(o_10724, NM(382), SITE(2163)), o_10724, ctx_10719, roll5_10746, dir_10728, p_10727, lv_10732, W9_10744, u_10745, base11_10747, P15_10736, rubber2_10759, ink2_10738, tone3_10737, fin2_10734, a2_10725, bare6_10735, tiny_10743); });
(void)({ const Value t4065 = ctx_10719; invoke(t4065, NM(40), SITE(2164), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t4066 = ctx_10719; invoke(t4066, NM(35), SITE(2165), nullptr, uint32_t(0)); });
(void)f329(o_10724, ctx_10719, lean6_10778, a2_10725, d_10726);
(void)f319(get(p_10727, NM(158), SITE(2166)), (W9_10744 * 0.8), 0.6, undefined, P15_10736, fill_10739, base11_10747, ctx_10719, o_10724, lv_10732, d_10726, edge7_10752, grey2_10758, ink2_10738, u_10745, sun_10741, lum2_10740, topL_10750, footL_10751, rgb12_10757);
(void)({ Value t4067 = get(p_10727, NM(383), SITE(2167)); f304(t4067, (bare6_10735 ? null : G.VOID_683), undefined, undefined, base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745); });
(void)f328(get(p_10727, NM(384), SITE(2168)), lv_10732, tiny_10743, o_10724, fin2_10734, fin_10733, bare6_10735, W9_10744, ink2_10738, ctx_10719, P15_10736, fill_10739, base11_10747, d_10726, tone3_10737, p_10727, inked2_10776, u_10745, grey2_10758, edge7_10752, sun_10741, lum2_10740, topL_10750, footL_10751, rgb12_10757, night11_10774);
(void)({ const Value t4068 = ctx_10719; invoke(t4068, NM(40), SITE(2169), nullptr, uint32_t(0)); });
if (truthy(({ const Value t4069 = lv_10732; !truthy(t4069) ? t4069 : P15_10736; }))) {
for (Walk t4070(get(p_10727, NM(308), SITE(2170))); t4070.next();) { Value q2_11098 = t4070.now();
(void)f234(ctx_10719, q2_11098, base11_10747, tone3_10737, !!truthy(get(o_10724, NM(233), SITE(2171))));
}
} else {
if (truthy(lv_10732)) {
for (Walk t4071(get(p_10727, NM(308), SITE(2172))); t4071.next();) { Value q2_11099 = t4071.now();
{
(void)({ const Value t4072 = base11_10747; set(ctx_10719, NM(30), t4072, SITE(2173)); t4072; });
(void)({ const Value t4073 = fill_10739; set(ctx_10719, NM(289), t4073, SITE(2174)); t4073; });
(void)({ const double t4074 = (2.0 * num(get(q2_11099, NM(61), SITE(2175)))); set(ctx_10719, NM(290), Value(t4074), SITE(2176)); t4074; });
(void)({ const Value t4075 = ctx_10719; invoke(t4075, NM(119), SITE(2177), nullptr, uint32_t(0)); });
(void)({ const Value t4076 = get(q2_11099, NM(117), SITE(2178)); ({ const Value t4077[] = {Value(function(w355, "", 2, {ctx_10719}, 2))}; invoke(t4076, NM(21), SITE(2179), t4077, uint32_t(1)); }); });
(void)({ const Value t4078 = ctx_10719; invoke(t4078, NM(291), SITE(2180), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_10726, NM(177), SITE(2181)), TX(120))) {
{
(void)({ Value t4079 = get(p_10727, NM(353), SITE(2182)); f304(t4079, (bare6_10735 ? null : G.VOID_683), undefined, undefined, base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745); });
(void)f353(a2_10725, wheel6_10786, P15_10736, lv_10732, d_10726, o_10724, ctx_10719, base11_10747, fin_10733);
}
}
(void)({ const Value t4080 = ctx_10719; invoke(t4080, NM(35), SITE(2183), nullptr, uint32_t(0)); });
(void)f329(o_10724, ctx_10719, lean6_10778, a2_10725, d_10726);
if (!tiny_10743) {
(void)f319(get(p_10727, NM(58), SITE(2184)), (W9_10744 * 0.9), 0.8, undefined, P15_10736, fill_10739, base11_10747, ctx_10719, o_10724, lv_10732, d_10726, edge7_10752, grey2_10758, ink2_10738, u_10745, sun_10741, lum2_10740, topL_10750, footL_10751, rgb12_10757);
}
(void)f328(get(p_10727, NM(385), SITE(2185)), lv_10732, tiny_10743, o_10724, fin2_10734, fin_10733, bare6_10735, W9_10744, ink2_10738, ctx_10719, P15_10736, fill_10739, base11_10747, d_10726, tone3_10737, p_10727, inked2_10776, u_10745, grey2_10758, edge7_10752, sun_10741, lum2_10740, topL_10750, footL_10751, rgb12_10757, night11_10774);
(void)({ const Value t4081 = ctx_10719; invoke(t4081, NM(40), SITE(2186), nullptr, uint32_t(0)); });
(void)({ const Value t4082 = ctx_10719; invoke(t4082, NM(35), SITE(2187), nullptr, uint32_t(0)); });
(void)f329(o_10724, ctx_10719, lean6_10778, a2_10725, d_10726);
if (truthy(({ const Value t4083 = get(p_10727, NM(386), SITE(2188)); !truthy(t4083) ? t4083 : lv_10732; }))) {
(void)f304(get(p_10727, NM(386), SITE(2189)), null, Value((W9_10744 * 0.9)), Value((0.75 * fin_10733)), base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745);
}
(void)f324(undefined, o_10724, p_10727, tone3_10737, d_10726, base11_10747, ctx_10719, tiny_10743, ink2_10738, grey2_10758, u_10745, lv_10732, P15_10736, rgb12_10757);
if (truthy(({ const Value t4084 = holes2_10772; !truthy(t4084) ? t4084 : P15_10736; }))) {
{
(void)({ const Value t4085 = ctx_10719; invoke(t4085, NM(35), SITE(2190), nullptr, uint32_t(0)); });
(void)({ const Value t4086 = ctx_10719; ({ const Value t4087[] = {holes2_10772, TX(194)}; invoke(t4086, NM(121), SITE(2191), t4087, uint32_t(2)); }); });
}
}
(void)({ Value t4088 = get(p_10727, NM(143), SITE(2192)); f304(t4088, fill_10739, Value((truthy(P15_10736) ? 0.0 : W9_10744)), undefined, base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745); });
if (truthy(P15_10736)) {
(void)f316(get(p_10727, NM(143), SITE(2193)), Value(1.0), P15_10736, d_10726, ctx_10719, base11_10747, tone3_10737, p_10727, lv_10732, o_10724, px3_10729, a2_10725, i_10720, lit8_10754, topL_10750, footL_10751, lum2_10740, rgb12_10757, sun_10741);
}
(void)({ Value t4089 = get(p_10727, NM(65), SITE(2194)); Value t4090 = G.GLASS_681; f304(t4089, t4090, Value((truthy(lv_10732) ? (W9_10744 * 0.7) : 0.0)), Value((0.7 * fin_10733)), base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745); });
if (truthy(({ const Value t4091 = get(p_10727, NM(312), SITE(2195)); !truthy(t4091) ? t4091 : lv_10732; }))) {
{
(void)({ Value t4093 = get(p_10727, NM(312), SITE(2196)); f304(t4093, (truthy(P15_10736) ? ({ const Value t4092[] = {TX(314)}; call(tone3_10737, undefined, t4092, uint32_t(1)); }) : fill_10739), Value((W9_10744 * 0.6)), Value((0.6 * fin_10733)), base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745); });
if (truthy(({ const Value t4094 = P15_10736; !truthy(t4094) ? t4094 : get(o_10724, NM(233), SITE(2197)); }))) {
{
for (Walk t4095(get(p_10727, NM(354), SITE(2198))); t4095.next();) { Value q2_11102 = t4095.now();
if ((({ Value t4096 = element(get(q2_11102, NM(8), SITE(2199)), 1.0); (num(t4096) - num(element(get(q2_11102, NM(8), SITE(2200)), 0.0))); }) > 1.5)) {
(void)f233(ctx_10719, q2_11102, base11_10747, tone3_10737);
}
}
}
}
}
}
if (truthy(lv_10732)) {
for (Walk t4097(get(p_10727, NM(63), SITE(2201))); t4097.next();) { Value q2_11103 = t4097.now();
if (truthy(P15_10736)) { (void)f232(ctx_10719, q2_11103, base11_10747, tone3_10737, !!truthy(get(o_10724, NM(233), SITE(2202))));
 } else { (void)f304(get(q2_11103, NM(124), SITE(2203)), fill_10739, Value((W9_10744 * 0.6)), Value((0.6 * fin_10733)), base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745);
 }
}
}
if (truthy(({ const Value t4098 = holes2_10772; !truthy(t4098) ? t4098 : P15_10736; }))) {
(void)({ const Value t4099 = ctx_10719; invoke(t4099, NM(40), SITE(2204), nullptr, uint32_t(0)); });
}
(void)f325(get(p_10727, NM(228), SITE(2205)), open11_10771, P15_10736, ctx_10719, d_10726, rgb12_10757, base11_10747, tone3_10737, lv_10732, W9_10744, edge7_10752, o_10724, p_10727, i_10720, fin2_10734, a2_10725, u_10745, grey2_10758, ink2_10738);
if (truthy(({ const Value t4100 = get(p_10727, NM(387), SITE(2206)); !truthy(t4100) ? t4100 : lv_10732; }))) {
(void)({ Value t4102 = get(p_10727, NM(387), SITE(2207)); f304(t4102, (truthy(P15_10736) ? ({ const Value t4101[] = {TX(315)}; call(tone3_10737, undefined, t4101, uint32_t(1)); }) : G.GLASS_681), Value((W9_10744 * 0.5)), Value((0.3 * fin_10733)), base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745); });
}
if (truthy(get(p_10727, NM(356), SITE(2208)))) {
for (Walk t4103(get(p_10727, NM(356), SITE(2209))); t4103.next();) { Value q2_11104 = t4103.now();
{
if (truthy(P15_10736)) {
(void)f221(ctx_10719, q2_11104, base11_10747, rgb12_10757, !!truthy(get(o_10724, NM(233), SITE(2210))));
} else {
if (!equal(get(q2_11104, NM(83), SITE(2211)), TX(212))) {
(void)({ Value t4104 = get(q2_11104, NM(124), SITE(2212)); f304(t4104, G.GLASS_681, undefined, undefined, base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745); });
}
}
}
}
}
if (truthy(({ const Value t4105 = lv_10732; !truthy(t4105) ? t4105 : P15_10736; }))) {
{
Value L5_11105 = (truthy(get(o_10724, NM(233), SITE(2214))) ? get(p_10727, NM(233), SITE(2213)) : p_10727);
if (truthy(get(o_10724, NM(233), SITE(2215)))) {
{
(void)({ const Value t4106 = get(L5_11105, NM(357), SITE(2216)); ({ const Value t4107[] = {Value(function(w356, "", 1, {ctx_10719, rgb12_10757, base11_10747, Value(fin2_10734), Value(u_10745)}, 2))}; invoke(t4106, NM(21), SITE(2217), t4107, uint32_t(1)); }); });
(void)({ const Value t4108 = get(L5_11105, NM(196), SITE(2218)); ({ const Value t4109[] = {Value(function(w357, "", 1, {ctx_10719, rgb12_10757, base11_10747, Value(fin2_10734), Value(u_10745)}, 2))}; invoke(t4108, NM(21), SITE(2219), t4109, uint32_t(1)); }); });
if (truthy(get(L5_11105, NM(360), SITE(2220)))) {
{
(void)({ const double t4110 = (num(base11_10747) * fin2_10734); set(ctx_10719, NM(30), Value(t4110), SITE(2221)); t4110; });
(void)({ const Value t4112 = ({ const Value t4111[] = {TX(316)}; call(tone3_10737, undefined, t4111, uint32_t(1)); }); set(ctx_10719, NM(27), t4112, SITE(2222)); t4112; });
(void)({ const Value t4113 = ctx_10719; ({ const Value t4114[] = {get(L5_11105, NM(360), SITE(2223))}; invoke(t4113, NM(204), SITE(2224), t4114, uint32_t(1)); }); });
}
}
(void)f321(get(L5_11105, NM(359), SITE(2225)), Jmax(1.1, (0.4 * u_10745)), (0.8 * fin_10733), lit8_10754, lum2_10740, ctx_10719, o_10724, u_10745, base11_10747, topL_10750, footL_10751, fill_10739, d_10726);
}
}
(void)({ Value t4115 = get(L5_11105, NM(259), SITE(2226)); f321(t4115, (truthy(get(o_10724, NM(233), SITE(2227))) ? Jmax(1.1, (0.42 * u_10745)) : (equal(lv_10732, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_10733), lit8_10754, lum2_10740, ctx_10719, o_10724, u_10745, base11_10747, topL_10750, footL_10751, fill_10739, d_10726); });
(void)f322(get(L5_11105, NM(388), SITE(2228)), fin_10733, lit8_10754, ctx_10719, lum2_10740, u_10745, base11_10747, topL_10750, footL_10751, fill_10739, d_10726);
if (equal(lv_10732, Value(2.0))) {
(void)({ Value t4116 = get(L5_11105, NM(389), SITE(2229)); f321(t4116, (truthy(get(o_10724, NM(233), SITE(2230))) ? Jmax(0.8, (0.3 * u_10745)) : 0.8), (0.6 * fin2_10734), lit8_10754, lum2_10740, ctx_10719, o_10724, u_10745, base11_10747, topL_10750, footL_10751, fill_10739, d_10726); });
}
(void)f313(get(p_10727, NM(143), SITE(2231)), P15_10736, lv_10732, W9_10744, edge7_10752, ctx_10719, lit8_10754, fin2_10734, u_10745, base11_10747, topL_10750, footL_10751, lum2_10740, fill_10739, d_10726);
}
} else {
if (truthy(P15_10736)) {
{
(void)f313(get(p_10727, NM(143), SITE(2232)), P15_10736, lv_10732, W9_10744, edge7_10752, ctx_10719, lit8_10754, fin2_10734, u_10745, base11_10747, topL_10750, footL_10751, lum2_10740, fill_10739, d_10726);
}
} else {
if (truthy(lv_10732)) {
{
(void)({ Value t4117 = get(p_10727, NM(259), SITE(2233)); f304(t4117, null, Value((equal(lv_10732, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_10733)), base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745); });
(void)f304(get(p_10727, NM(388), SITE(2234)), null, Value(0.9), Value((0.72 * fin_10733)), base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745);
if (equal(lv_10732, Value(2.0))) {
(void)f304(get(p_10727, NM(389), SITE(2235)), null, Value(0.75), Value((0.5 * fin2_10734)), base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745);
}
}
}
}
}
if ((!tiny_10743 || !truthy(get(a2_10725, NM(137), SITE(2236))))) {
{
(void)({ Value t4118 = get(p_10727, NM(390), SITE(2237)); f304(t4118, fill_10739, Value((truthy(P15_10736) ? 0.0 : W9_10744)), undefined, base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745); });
if (truthy(({ const Value t4119 = P15_10736; !truthy(t4119) ? t4119 : get(p_10727, NM(390), SITE(2238)); }))) {
{
(void)f316(get(p_10727, NM(390), SITE(2239)), undefined, P15_10736, d_10726, ctx_10719, base11_10747, tone3_10737, p_10727, lv_10732, o_10724, px3_10729, a2_10725, i_10720, lit8_10754, topL_10750, footL_10751, lum2_10740, rgb12_10757, sun_10741);
(void)f313(get(p_10727, NM(390), SITE(2240)), P15_10736, lv_10732, W9_10744, edge7_10752, ctx_10719, lit8_10754, fin2_10734, u_10745, base11_10747, topL_10750, footL_10751, lum2_10740, fill_10739, d_10726);
}
}
}
}
(void)f328(get(p_10727, NM(391), SITE(2241)), lv_10732, tiny_10743, o_10724, fin2_10734, fin_10733, bare6_10735, W9_10744, ink2_10738, ctx_10719, P15_10736, fill_10739, base11_10747, d_10726, tone3_10737, p_10727, inked2_10776, u_10745, grey2_10758, edge7_10752, sun_10741, lum2_10740, topL_10750, footL_10751, rgb12_10757, night11_10774);
if (truthy(get(o_10724, NM(98), SITE(2242)))) {
(void)f304(get(p_10727, NM(145), SITE(2243)), fill_10739, Value(W9_10744), undefined, base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745);
}

Value stops2_10789 = ({ const Value t4121 = get(o_10724, NM(392), SITE(2244)); !truthy(t4121) ? t4121 : Value(!truthy(({ const Value t4120 = get(d_10726, NM(393), SITE(2245)); !truthy(t4120) ? t4120 : Value(!truthy(get(o_10724, NM(98), SITE(2246)))); }))); });
if (truthy(get(p_10727, NM(394), SITE(2247)))) {
(void)({ Value t4126 = get(p_10727, NM(394), SITE(2248)); Value t4127 = (truthy(stops2_10789) ? TX(317) : (truthy(get(o_10724, NM(98), SITE(2251))) ? TX(318) : (truthy(P15_10736) ? ({ Value t4125 = element(({ const Value t4122[] = {i_10720}; call(G.tailAt_716, undefined, t4122, uint32_t(1)); }), 1.0); f358(t4125, 11.0, ({ const Value t4123 = (truthy(get(o_10724, NM(233), SITE(2249))) ? listed({TX(319), TX(320), TX(321), TX(322), TX(323)}) : listed({TX(324), TX(325), TX(326)})); ({ const Value t4124[] = {Value(function(w360, "", 1, {P15_10736}, 2))}; invoke(t4123, NM(16), SITE(2250), t4124, uint32_t(1)); }); }), ctx_10719, tone3_10737); }) : TX(327)))); f304(t4126, t4127, Value((equal(lv_10732, Value(2.0)) ? 0.8 : 0.0)), Value(0.8), base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745); });
}
if (truthy(get(p_10727, NM(255), SITE(2252)))) {
(void)({ Value t4129 = get(p_10727, NM(255), SITE(2253)); Value t4130 = (truthy(get(o_10724, NM(98), SITE(2256))) ? TX(328) : (truthy(P15_10736) ? ({ Value t4128 = element(get(d_10726, NM(133), SITE(2254)), 1.0); f358(t4128, 13.0, (truthy(get(o_10724, NM(233), SITE(2255))) ? listed({TX(329), TX(330), TX(331), TX(332), TX(333)}) : listed({TX(334), TX(335), TX(336)})), ctx_10719, tone3_10737); }) : (equal(lv_10732, Value(2.0)) ? TX(337) : null))); f304(t4129, t4130, Value((truthy(lv_10732) ? 0.8 : 0.0)), Value((0.7 * fin_10733)), base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745); });
}
if (truthy(({ const Value t4131 = get(p_10727, NM(395), SITE(2257)); !truthy(t4131) ? t4131 : Value(equal(lv_10732, Value(2.0))); }))) {
(void)({ Value t4133 = get(p_10727, NM(395), SITE(2258)); f304(t4133, (truthy(get(o_10724, NM(98), SITE(2259))) ? TX(338) : ({ const Value t4132[] = {TX(339)}; call(tone3_10737, undefined, t4132, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_10734)), base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745); });
}
if (truthy(({ const Value t4135 = ({ const Value t4134 = get(p_10727, NM(24), SITE(2260)); !truthy(t4134) ? t4134 : P15_10736; }); !truthy(t4135) ? t4135 : lv_10732; }))) {
{
(void)({ const Value t4136 = base11_10747; set(ctx_10719, NM(30), t4136, SITE(2261)); t4136; });
(void)({ const Value t4138 = ({ const Value t4137[] = {TX(340)}; call(tone3_10737, undefined, t4137, uint32_t(1)); }); set(ctx_10719, NM(27), t4138, SITE(2262)); t4138; });
(void)({ const Value t4139 = ctx_10719; ({ const Value t4140[] = {get(p_10727, NM(24), SITE(2263))}; invoke(t4139, NM(204), SITE(2264), t4140, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4141 = get(p_10727, NM(396), SITE(2265)); !truthy(t4141) ? t4141 : lv_10732; }))) {
(void)({ Value t4143 = get(p_10727, NM(396), SITE(2266)); f304(t4143, (truthy(P15_10736) ? ({ const Value t4142[] = {TX(341)}; call(tone3_10737, undefined, t4142, uint32_t(1)); }) : TX(342)), Value(0.7), Value((0.5 * fin_10733)), base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745); });
}
if (truthy(lv_10732)) {
{
(void)({ Value t4146 = get(p_10727, NM(397), SITE(2267)); f304(t4146, (truthy(({ const Value t4145 = get(d_10726, NM(398), SITE(2269)); !truthy(t4145) ? t4145 : P15_10736; })) ? ({ const Value t4144[] = {get(d_10726, NM(398), SITE(2268))}; call(tone3_10737, undefined, t4144, uint32_t(1)); }) : fill_10739), Value(0.9), Value((0.85 * fin_10733)), base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745); });
if (truthy(({ const Value t4147 = P15_10736; !truthy(t4147) ? t4147 : get(p_10727, NM(397), SITE(2270)); }))) {
{
Value B14_11115 = ({ const Value t4156 = ({ const Value t4154 = ({ const Value t4152 = ({ const Value t4150 = ({ const Value t4148 = Value(array()); ({ const Value t4149[] = {get(d_10726, NM(397), SITE(2271))}; invoke(t4148, NM(358), SITE(2272), t4149, uint32_t(1)); }); }); ({ const Value t4151[] = {TX(67)}; invoke(t4150, NM(17), SITE(2273), t4151, uint32_t(1)); }); }); ({ const Value t4153[] = {regex(TX(343), "")}; invoke(t4152, NM(20), SITE(2274), t4153, uint32_t(1)); }); }); ({ const Value t4155[] = {Value(function(w361, "", 1, {}, 2))}; invoke(t4154, NM(70), SITE(2275), t4155, uint32_t(1)); }); }); ({ const Value t4157[] = {Value(function(w362, "", 1, {}, 2))}; invoke(t4156, NM(16), SITE(2276), t4157, uint32_t(1)); }); }); double y02_11116 = num(({ const Value t4158 = global(NM(14), SITE(2277)); ({ Arr* t4159 = array(1); spread(t4159, B14_11115); const Value t4159r = invoke(t4158, NM(134), SITE(2278), t4159->a, uint32_t(t4159->n)); keep(t4159); t4159r; }); })); double y12_11117 = num(({ const Value t4160 = global(NM(14), SITE(2279)); ({ Arr* t4161 = array(1); spread(t4161, B14_11115); const Value t4161r = invoke(t4160, NM(130), SITE(2280), t4161->a, uint32_t(t4161->n)); keep(t4161); t4161r; }); })); Value g_11118 = ({ const Value t4162 = ctx_10719; ({ const Value t4163[] = {Value(0.0), Value(y12_11117), Value(0.0), Value(y02_11116)}; invoke(t4162, NM(301), SITE(2281), t4163, uint32_t(4)); }); });
(void)({ const Value t4164 = g_11118; ({ const Value t4165[] = {Value(0.0), glue({TX(218), rgb12_10757, TX(344)})}; invoke(t4164, NM(45), SITE(2282), t4165, uint32_t(2)); }); });
(void)({ const Value t4166 = g_11118; ({ const Value t4167[] = {Value(0.35), glue({TX(218), rgb12_10757, TX(345)})}; invoke(t4166, NM(45), SITE(2283), t4167, uint32_t(2)); }); });
(void)({ const Value t4168 = g_11118; ({ const Value t4169[] = {Value(0.55), TX(346)}; invoke(t4168, NM(45), SITE(2284), t4169, uint32_t(2)); }); });
(void)({ const Value t4170 = g_11118; ({ const Value t4171[] = {Value(1.0), TX(347)}; invoke(t4170, NM(45), SITE(2285), t4171, uint32_t(2)); }); });
(void)({ const Value t4172 = base11_10747; set(ctx_10719, NM(30), t4172, SITE(2286)); t4172; });
(void)({ const Value t4173 = g_11118; set(ctx_10719, NM(27), t4173, SITE(2287)); t4173; });
(void)({ const Value t4174 = ctx_10719; ({ const Value t4175[] = {get(p_10727, NM(397), SITE(2288))}; invoke(t4174, NM(204), SITE(2289), t4175, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t4176 = lv_10732; !truthy(t4176) ? t4176 : get(p_10727, NM(323), SITE(2290)); }))) {
{
(void)({ Value t4178 = get(p_10727, NM(323), SITE(2291)); f304(t4178, (truthy(P15_10736) ? ({ const Value t4177[] = {TX(314)}; call(tone3_10737, undefined, t4177, uint32_t(1)); }) : fill_10739), Value((W9_10744 * 0.6)), Value((0.6 * fin_10733)), base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745); });
if (truthy(({ const Value t4179 = P15_10736; !truthy(t4179) ? t4179 : get(o_10724, NM(233), SITE(2292)); }))) {
{
for (Walk t4180(get(p_10727, NM(355), SITE(2293))); t4180.next();) { Value q2_11121 = t4180.now();
if ((({ Value t4181 = element(get(q2_11121, NM(8), SITE(2294)), 1.0); (num(t4181) - num(element(get(q2_11121, NM(8), SITE(2295)), 0.0))); }) > 1.5)) {
(void)f233(ctx_10719, q2_11121, base11_10747, tone3_10737);
}
}
}
}
}
}
if (truthy(({ const Value t4183 = get(p_10727, NM(394), SITE(2296)); !truthy(t4183) ? t4183 : ({ const Value t4182 = stops2_10789; truthy(t4182) ? t4182 : get(o_10724, NM(98), SITE(2297)); }); }))) {
{
const Value t4185 = listOf(({ const Value t4184[] = {i_10720}; call(G.tailAt_716, undefined, t4184, uint32_t(1)); })); Value X_11122 = element(t4185, 0.0); Value Y_11123 = element(t4185, 1.0); Value hot3_11124 = stops2_10789; double r4_11125 = ({ double t4186 = (truthy(hot3_11124) ? 26.0 : 13.0); Jmax(t4186, ((truthy(hot3_11124) ? 8.0 : 3.6) / u_10745)); }); Value g_11126 = ({ const Value t4187 = ctx_10719; ({ const Value t4188[] = {X_11122, Y_11123, Value(0.0), X_11122, Y_11123, Value(r4_11125)}; invoke(t4187, NM(44), SITE(2298), t4188, uint32_t(6)); }); });
for (Walk t4189((truthy(hot3_11124) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t4189.next();) { const Value t4190 = listOf(t4189.now()); Value q2_11127 = element(t4190, 0.0); Value v_11128 = element(t4190, 1.0);
(void)({ const Value t4191 = g_11126; ({ const Value t4192[] = {q2_11127, glue({TX(348), Value((truthy(hot3_11124) ? 66.0 : 48.0)), TX(1), Value((truthy(hot3_11124) ? 52.0 : 40.0)), TX(1), v_11128, TX(22)})}; invoke(t4191, NM(45), SITE(2299), t4192, uint32_t(2)); }); });
}
(void)({ const Value t4193 = base11_10747; set(ctx_10719, NM(30), t4193, SITE(2300)); t4193; });
(void)({ const Value t4194 = g_11126; set(ctx_10719, NM(27), t4194, SITE(2301)); t4194; });
(void)({ const Value t4195 = ctx_10719; ({ const Value t4196[] = {Value((num(X_11122) - r4_11125)), Value((num(Y_11123) - r4_11125)), Value((2.0 * r4_11125)), Value((2.0 * r4_11125))}; invoke(t4195, NM(46), SITE(2302), t4196, uint32_t(4)); }); });
if (truthy(hot3_11124)) {
{
(void)({ const Value t4197 = TX(349); set(ctx_10719, NM(27), t4197, SITE(2303)); t4197; });
double c2_11129 = Jmax(2.4, (1.1 / u_10745)); double h4_11130 = Jmax(5.0, (1.7 / u_10745));
(void)({ const Value t4198 = ctx_10719; ({ const Value t4199[] = {Value((num(X_11122) - c2_11129)), Value((num(Y_11123) - h4_11130)), Value((2.0 * c2_11129)), Value((2.0 * h4_11130))}; invoke(t4198, NM(46), SITE(2304), t4199, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t4200 = get(o_10724, NM(399), SITE(2305)); !truthy(t4200) ? t4200 : get(d_10726, NM(133), SITE(2306)); }))) {
{
const Value t4201 = listOf(get(d_10726, NM(133), SITE(2307))); Value X_11131 = element(t4201, 0.0); Value Y_11132 = element(t4201, 1.0); double r4_11133 = Jmax(30.0, (9.0 / u_10745)); Value g_11134 = ({ const Value t4202 = ctx_10719; ({ const Value t4203[] = {X_11131, Y_11132, Value(0.0), X_11131, Y_11132, Value(r4_11133)}; invoke(t4202, NM(44), SITE(2308), t4203, uint32_t(6)); }); });
for (Walk t4204(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.2), Value(0.8)}), listed({Value(0.45), Value(0.26)}), listed({Value(1.0), Value(0.0)})})); t4204.next();) { const Value t4205 = listOf(t4204.now()); Value q2_11135 = element(t4205, 0.0); Value v_11136 = element(t4205, 1.0);
(void)({ const Value t4206 = g_11134; ({ const Value t4207[] = {q2_11135, glue({TX(350), v_11136, TX(22)})}; invoke(t4206, NM(45), SITE(2309), t4207, uint32_t(2)); }); });
}
(void)({ const Value t4208 = base11_10747; set(ctx_10719, NM(30), t4208, SITE(2310)); t4208; });
(void)({ const Value t4209 = g_11134; set(ctx_10719, NM(27), t4209, SITE(2311)); t4209; });
(void)({ const Value t4210 = ctx_10719; ({ const Value t4211[] = {Value((num(X_11131) - r4_11133)), Value((num(Y_11132) - r4_11133)), Value((2.0 * r4_11133)), Value((2.0 * r4_11133))}; invoke(t4210, NM(46), SITE(2312), t4211, uint32_t(4)); }); });
}
}
(void)({ const Value t4212 = ctx_10719; invoke(t4212, NM(40), SITE(2313), nullptr, uint32_t(0)); });
if (equal(get(d_10726, NM(177), SITE(2314)), TX(120))) {
(void)f353(a2_10725, wheel6_10786, P15_10736, lv_10732, d_10726, o_10724, ctx_10719, base11_10747, fin_10733);
}
(void)({ const Value t4213 = ctx_10719; invoke(t4213, NM(35), SITE(2315), nullptr, uint32_t(0)); });
(void)f329(o_10724, ctx_10719, lean6_10778, a2_10725, d_10726);
if (truthy(({ const bool t4214 = (!tiny_10743 || !truthy(get(a2_10725, NM(137), SITE(2316)))); t4214 ? Value(t4214) : get(d_10726, NM(400), SITE(2317)); }))) {
(void)f319(get(p_10727, NM(159), SITE(2318)), W9_10744, 1.0, undefined, P15_10736, fill_10739, base11_10747, ctx_10719, o_10724, lv_10732, d_10726, edge7_10752, grey2_10758, ink2_10738, u_10745, sun_10741, lum2_10740, topL_10750, footL_10751, rgb12_10757);
}
if (truthy(({ const Value t4216 = get(p_10727, NM(36), SITE(2319)); !truthy(t4216) ? t4216 : ({ const bool t4215 = (!tiny_10743 || !truthy(get(a2_10725, NM(137), SITE(2320)))); t4215 ? Value(t4215) : get(d_10726, NM(400), SITE(2321)); }); }))) {
{
(void)({ Value t4218 = get(p_10727, NM(36), SITE(2322)); f304(t4218, (truthy(P15_10736) ? ({ const Value t4217[] = {TX(351)}; call(tone3_10737, undefined, t4217, uint32_t(1)); }) : fill_10739), Value(W9_10744), Value(1.0), base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745); });
if (truthy(P15_10736)) {
{
Value g_11137 = ({ const Value t4219 = ctx_10719; ({ const Value t4220[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t4219, NM(301), SITE(2323), t4220, uint32_t(4)); }); });
(void)({ const Value t4221 = g_11137; ({ const Value t4222[] = {Value(0.0), TX(308)}; invoke(t4221, NM(45), SITE(2324), t4222, uint32_t(2)); }); });
(void)({ const Value t4223 = g_11137; ({ const Value t4224[] = {Value(1.0), TX(352)}; invoke(t4223, NM(45), SITE(2325), t4224, uint32_t(2)); }); });
(void)({ const Value t4225 = base11_10747; set(ctx_10719, NM(30), t4225, SITE(2326)); t4225; });
(void)({ const Value t4226 = g_11137; set(ctx_10719, NM(27), t4226, SITE(2327)); t4226; });
(void)({ const Value t4227 = ctx_10719; ({ const Value t4228[] = {get(p_10727, NM(36), SITE(2328))}; invoke(t4227, NM(204), SITE(2329), t4228, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_10732)) {
(void)f304(get(p_10727, NM(401), SITE(2330)), null, Value(0.85), Value((0.6 * fin_10733)), base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745);
}
(void)f328(get(p_10727, NM(402), SITE(2331)), lv_10732, tiny_10743, o_10724, fin2_10734, fin_10733, bare6_10735, W9_10744, ink2_10738, ctx_10719, P15_10736, fill_10739, base11_10747, d_10726, tone3_10737, p_10727, inked2_10776, u_10745, grey2_10758, edge7_10752, sun_10741, lum2_10740, topL_10750, footL_10751, rgb12_10757, night11_10774);
if (!equal(get(o_10724, NM(362), SITE(2332)), Value(false))) {
{
if (truthy(get(p_10727, NM(311), SITE(2333)))) {
{
Value q2_11138 = (truthy(({ const Value t4229 = get(o_10724, NM(403), SITE(2335)); !truthy(t4229) ? t4229 : Value(less(get(get(o_10724, NM(403), SITE(2336)), NM(145), SITE(2337)), Value(0.01), 1)); })) ? get(o_10724, NM(403), SITE(2334)) : null); Value a3_11139 = ({ const Value t4231 = q2_11138; !truthy(t4231) ? t4231 : ({ const Value t4230[] = {get(p_10727, NM(361), SITE(2338)), q2_11138}; call(G.greets_634, undefined, t4230, uint32_t(2)); }); }); Value L5_11140 = (truthy(q2_11138) ? ({ const Value t4232[] = {get(p_10727, NM(361), SITE(2339)), made(SHAPE(46), {a3_11139})}; call(G.lines_646, undefined, t4232, uint32_t(2)); }) : get(p_10727, NM(311), SITE(2340))); Value w_11141 = G.LEATHERS_727;
(void)({ const Value t4233 = base11_10747; set(ctx_10719, NM(30), t4233, SITE(2341)); t4233; });
if (truthy(({ const Value t4236 = ({ const Value t4235 = ({ const Value t4234 = q2_11138; !truthy(t4234) ? t4234 : Value(!truthy(get(q2_11138, NM(404), SITE(2342)))); }); !truthy(t4235) ? t4235 : Value(less(get(q2_11138, NM(145), SITE(2343)), Value(0.3), 1)); }); !truthy(t4236) ? t4236 : Value(!tiny_10743); }))) {
{
(void)({ const Value t4238 = ({ const Value t4237[] = {get(w_11141, NM(405), SITE(2344))}; call(tone3_10737, undefined, t4237, uint32_t(1)); }); set(ctx_10719, NM(27), t4238, SITE(2345)); t4238; });
for (Walk t4239(({ const Value t4240[] = {a3_11139, get(q2_11138, NM(145), SITE(2346))}; call(G.fingers_728, undefined, t4240, uint32_t(2)); })); t4239.next();) { Value f3_11142 = t4239.now();
(void)({ const Value t4241 = ctx_10719; ({ const Value t4242[] = {f3_11142}; invoke(t4241, NM(204), SITE(2347), t4242, uint32_t(1)); }); });
}
}
}
(void)({ Value t4249 = (truthy(P15_10736) ? made(SHAPE(47), {({ const Value t4243[] = {get(w_11141, NM(406), SITE(2348))}; call(tone3_10737, undefined, t4243, uint32_t(1)); }), ({ const Value t4244[] = {get(w_11141, NM(407), SITE(2349))}; call(tone3_10737, undefined, t4244, uint32_t(1)); }), ({ const Value t4245[] = {get(w_11141, NM(408), SITE(2350))}; call(tone3_10737, undefined, t4245, uint32_t(1)); }), ({ const Value t4246[] = {get(w_11141, NM(405), SITE(2351))}; call(tone3_10737, undefined, t4246, uint32_t(1)); }), ({ const Value t4247[] = {get(w_11141, NM(248), SITE(2352))}; call(tone3_10737, undefined, t4247, uint32_t(1)); })}) : made(SHAPE(47), {G.SUIT_699, G.SUIT_699, G.TYRE_682, G.TYRE_682, G.TYRE_682})); f198(ctx_10719, L5_11140, t4249, made(SHAPE(48), {(tiny_10743 ? ink2_10738 : null), grey2_10758, Value(Jmax(0.45, (0.5 / u_10745))), (truthy(({ const Value t4248 = lv_10732; !truthy(t4248) ? t4248 : P15_10736; })) ? glue({TX(218), rgb12_10757, TX(353)}) : null)})); });
}
}
if (truthy(({ const Value t4250 = get(d_10726, NM(310), SITE(2353)); !truthy(t4250) ? t4250 : Value(equal(element(get(d_10726, NM(310), SITE(2354)), 3.0), TX(265))); }))) {
(void)({ Value t4255 = get(p_10727, NM(361), SITE(2355)); Value t4256 = made(SHAPE(49), {(truthy(P15_10736) ? ({ const Value t4251[] = {TX(354)}; call(tone3_10737, undefined, t4251, uint32_t(1)); }) : fill_10739), ink2_10738, (truthy(P15_10736) ? ({ const Value t4252[] = {({ const Value t4253 = get(d_10726, NM(297), SITE(2356)); truthy(t4253) ? t4253 : TX(355); })}; call(tone3_10737, undefined, t4252, uint32_t(1)); }) : ({ const Value t4254 = get(d_10726, NM(297), SITE(2357)); truthy(t4254) ? t4254 : TX(355); }))}); f195(ctx_10719, t4255, t4256, made(SHAPE(50), {(tiny_10743 ? ink2_10738 : null), grey2_10758, Value(Jmax(0.45, (0.5 / u_10745))), Value(1.0), Value(less(lv_10732, Value(0.0), 1)), G.GLASS_681})); });
} else {
if (truthy(get(d_10726, NM(310), SITE(2358)))) {
{
const Value t4257 = listOf(get(d_10726, NM(310), SITE(2359))); Value t_11143 = element(t4257, 2.0); Value kind3_11144 = element(t4257, 3.0); const Value t4260 = listOf(({ const Value t4258 = get(a2_10725, NM(281), SITE(2360)); ({ const Value t4259[] = {Value(function(w363, "", 1, {}, 2))}; invoke(t4258, NM(16), SITE(2361), t4259, uint32_t(1)); }); })); Value hx7_11145 = element(t4260, 0.0); Value hy2_11146 = element(t4260, 1.0);
(void)({ const Value t4261 = ctx_10719; invoke(t4261, NM(35), SITE(2362), nullptr, uint32_t(0)); });
(void)({ const Value t4262 = ctx_10719; ({ const Value t4263[] = {hx7_11145, hy2_11146}; invoke(t4262, NM(187), SITE(2363), t4263, uint32_t(2)); }); });
(void)({ const Value t4264 = ctx_10719; ({ const Value t4265[] = {Value((-num(t_11143)))}; invoke(t4264, NM(279), SITE(2364), t4265, uint32_t(1)); }); });
(void)({ const Value t4266 = ctx_10719; ({ const Value t4267[] = {Value(0.94), Value(0.94)}; invoke(t4266, NM(188), SITE(2365), t4267, uint32_t(2)); }); });
(void)({ Value t4268 = call(G.HAT_701, undefined, nullptr, uint32_t(0)); f304(t4268, (tiny_10743 ? ink2_10738 : f312(P15_10736, tone3_10737, d_10726)), Value((W9_10744 * 0.9)), undefined, base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745); });
if (truthy(lv_10732)) {
(void)({ Value t4269 = call(G.VISOR2_702, undefined, nullptr, uint32_t(0)); f304(t4269, G.GLASS_681, Value((W9_10744 * 0.6)), Value((0.8 * fin_10733)), base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745); });
}
if (truthy(kind3_11144)) {
(void)({ Value t4270 = call(G.PEAK_703, undefined, nullptr, uint32_t(0)); f304(t4270, f312(P15_10736, tone3_10737, d_10726), Value((W9_10744 * 0.8)), undefined, base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745); });
}
(void)({ const Value t4271 = ctx_10719; invoke(t4271, NM(40), SITE(2366), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f328(get(p_10727, NM(409), SITE(2367)), lv_10732, tiny_10743, o_10724, fin2_10734, fin_10733, bare6_10735, W9_10744, ink2_10738, ctx_10719, P15_10736, fill_10739, base11_10747, d_10726, tone3_10737, p_10727, inked2_10776, u_10745, grey2_10758, edge7_10752, sun_10741, lum2_10740, topL_10750, footL_10751, rgb12_10757, night11_10774);
if (truthy(get(o_10724, NM(98), SITE(2368)))) {
(void)f328(get(p_10727, NM(410), SITE(2369)), lv_10732, tiny_10743, o_10724, fin2_10734, fin_10733, bare6_10735, W9_10744, ink2_10738, ctx_10719, P15_10736, fill_10739, base11_10747, d_10726, tone3_10737, p_10727, inked2_10776, u_10745, grey2_10758, edge7_10752, sun_10741, lum2_10740, topL_10750, footL_10751, rgb12_10757, night11_10774);
}
if (truthy(get(a2_10725, NM(411), SITE(2370)))) {
{
Value q2_11148 = get(a2_10725, NM(411), SITE(2371)); double X_11149 = (num(get(q2_11148, NM(7), SITE(2372))) * 100.0); double Y_11150 = (num(get(q2_11148, NM(8), SITE(2373))) * 100.0); double R6_11151 = (num(get(q2_11148, NM(61), SITE(2374))) * 100.0); Value t_11152 = ({ const Value t4272 = get(o_10724, NM(411), SITE(2375)); !t4272.none() ? t4272 : roll5_10746; }); Value s2_11153 = ({ const Value t4273 = get(o_10724, NM(412), SITE(2376)); truthy(t4273) ? t4273 : Value(0.0); });
(void)({ const Value t4274 = grey2_10758; set(ctx_10719, NM(289), t4274, SITE(2377)); t4274; });
if (less(s2_11153, Value(1.0), 0)) {
for (Walk t4275((truthy(lv_10732) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t4275.next();) { Value tip2_11154 = t4275.now();
{
(void)({ const Value t4276 = ctx_10719; invoke(t4276, NM(119), SITE(2378), nullptr, uint32_t(0)); });
{ double n3_11155 = 0.0;
for (; ({ double t4278 = n3_11155; less(Value(t4278), get(q2_11148, NM(413), SITE(2379)), 0); }); (n3_11155 = (n3_11155 + 1.0))) {
{
double h4_11156 = std::cos(num(add(t_11152, Value(({ double t4280 = ({ double t4279 = n3_11155; (t4279 * G.TAU6_678); }); (t4280 / num(get(q2_11148, NM(413), SITE(2380)))); }))))); double z_11157 = std::fabs(std::sin(num(add(t_11152, Value(({ double t4282 = ({ double t4281 = n3_11155; (t4281 * G.TAU6_678); }); (t4282 / num(get(q2_11148, NM(413), SITE(2381)))); })))))); double e_11158 = (R6_11151 * h4_11156);
if ((std::fabs(e_11158) < 12.0)) {
continue;
}
double c2_11159 = (6.5 + (4.0 * z_11157)); double f3_11160 = (((e_11158 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_11156) * 1.5))); double g_11161 = (e_11158 - f3_11160);
if (truthy(tip2_11154)) {
{
(void)({ const Value t4283 = ctx_10719; ({ const Value t4284[] = {Value((X_11149 - (c2_11159 * 0.62))), Value((Y_11150 + g_11161))}; invoke(t4283, NM(326), SITE(2382), t4284, uint32_t(2)); }); });
(void)({ const Value t4285 = ctx_10719; ({ const Value t4286[] = {Value((X_11149 - (c2_11159 * 0.5))), Value((Y_11150 + e_11158)), Value(X_11149), Value((Y_11150 + e_11158))}; invoke(t4285, NM(327), SITE(2383), t4286, uint32_t(4)); }); });
(void)({ const Value t4287 = ctx_10719; ({ const Value t4288[] = {Value((X_11149 + (c2_11159 * 0.4))), Value((Y_11150 + e_11158)), Value((X_11149 + (c2_11159 * 0.5))), Value((Y_11150 + g_11161))}; invoke(t4287, NM(327), SITE(2384), t4288, uint32_t(4)); }); });
(void)({ const Value t4289 = ctx_10719; invoke(t4289, NM(277), SITE(2385), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t4290 = ctx_10719; ({ const Value t4291[] = {Value((X_11149 - 4.0)), Value((Y_11150 + (e_11158 * 0.1)))}; invoke(t4290, NM(326), SITE(2386), t4291, uint32_t(2)); }); });
(void)({ const Value t4292 = ctx_10719; ({ const Value t4293[] = {Value((X_11149 - 4.0)), Value((Y_11150 + (e_11158 * 0.25))), Value((X_11149 - (c2_11159 * 1.25))), Value((Y_11150 + (e_11158 * 0.4))), Value((X_11149 - c2_11159)), Value((Y_11150 + (e_11158 * 0.66)))}; invoke(t4292, NM(338), SITE(2387), t4293, uint32_t(6)); }); });
(void)({ const Value t4294 = ctx_10719; ({ const Value t4295[] = {Value((X_11149 - (c2_11159 * 0.72))), Value((Y_11150 + e_11158)), Value(X_11149), Value((Y_11150 + e_11158))}; invoke(t4294, NM(327), SITE(2388), t4295, uint32_t(4)); }); });
(void)({ const Value t4296 = ctx_10719; ({ const Value t4297[] = {Value((X_11149 + (c2_11159 * 0.5))), Value((Y_11150 + e_11158)), Value((X_11149 + (c2_11159 * 0.62))), Value((Y_11150 + (e_11158 * 0.66)))}; invoke(t4296, NM(327), SITE(2389), t4297, uint32_t(4)); }); });
(void)({ const Value t4298 = ctx_10719; ({ const Value t4299[] = {Value((X_11149 + (c2_11159 * 0.75))), Value((Y_11150 + (e_11158 * 0.4))), Value((X_11149 + 4.0)), Value((Y_11150 + (e_11158 * 0.25))), Value((X_11149 + 4.0)), Value((Y_11150 + (e_11158 * 0.1)))}; invoke(t4298, NM(338), SITE(2390), t4299, uint32_t(6)); }); });
(void)({ const Value t4300 = ctx_10719; invoke(t4300, NM(277), SITE(2391), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_11154)) {
{
if (truthy(P15_10736)) {
{
(void)({ const double t4301 = (num(base11_10747) * (1.0 - num(s2_11153))); set(ctx_10719, NM(30), Value(t4301), SITE(2392)); t4301; });
(void)({ const Value t4303 = ({ const Value t4302[] = {TX(356)}; call(tone3_10737, undefined, t4302, uint32_t(1)); }); set(ctx_10719, NM(27), t4303, SITE(2393)); t4303; });
(void)({ const Value t4304 = ctx_10719; invoke(t4304, NM(204), SITE(2394), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t4305 = (num(base11_10747) * (1.0 - num(s2_11153))); set(ctx_10719, NM(30), Value(t4305), SITE(2395)); t4305; });
(void)({ const Value t4307 = (truthy(P15_10736) ? ({ const Value t4306[] = {TX(357)}; call(tone3_10737, undefined, t4306, uint32_t(1)); }) : fill_10739); set(ctx_10719, NM(27), t4307, SITE(2396)); t4307; });
(void)({ const Value t4308 = ctx_10719; invoke(t4308, NM(204), SITE(2397), nullptr, uint32_t(0)); });
(void)f303(Value((W9_10744 * 0.9)), Value((0.9 * (1.0 - num(s2_11153)))), u_10745, ctx_10719, base11_10747);
(void)({ const Value t4309 = ctx_10719; invoke(t4309, NM(291), SITE(2398), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_11153, Value(0.0), 1)) {
{
(void)({ const Value t4310 = ctx_10719; invoke(t4310, NM(119), SITE(2399), nullptr, uint32_t(0)); });
(void)({ const Value t4311 = ctx_10719; ({ const Value t4312[] = {Value(X_11149), Value(Y_11150), Value(7.0), Value(R6_11151), Value(0.0), Value(0.0), Value(G.TAU6_678)}; invoke(t4311, NM(324), SITE(2400), t4312, uint32_t(7)); }); });
(void)f303(Value(0.8), Value((0.45 * num(s2_11153))), u_10745, ctx_10719, base11_10747);
(void)({ const Value t4313 = ctx_10719; invoke(t4313, NM(291), SITE(2401), nullptr, uint32_t(0)); });
(void)({ const Value t4314 = ctx_10719; invoke(t4314, NM(119), SITE(2402), nullptr, uint32_t(0)); });
(void)({ const Value t4315 = ctx_10719; ({ const Value t4316[] = {Value(X_11149), Value((Y_11150 - R6_11151))}; invoke(t4315, NM(326), SITE(2403), t4316, uint32_t(2)); }); });
(void)({ const Value t4317 = ctx_10719; ({ const Value t4318[] = {Value(X_11149), Value((Y_11150 + R6_11151))}; invoke(t4317, NM(276), SITE(2404), t4318, uint32_t(2)); }); });
(void)f303(Value(2.2), Value((0.22 * num(s2_11153))), u_10745, ctx_10719, base11_10747);
(void)({ const Value t4319 = ctx_10719; invoke(t4319, NM(291), SITE(2405), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t4320 = ctx_10719; invoke(t4320, NM(40), SITE(2406), nullptr, uint32_t(0)); });
(void)({ const Value t4321 = ctx_10719; invoke(t4321, NM(40), SITE(2407), nullptr, uint32_t(0)); });
return undefined;
}
Value w301(const Call& c) { (void)c;  return Value(f301(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 38907
Value w421(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_11540 = num(c.fn->held_()[0]); Box* j_11542 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_11545 = num(c.fn->held_()[2]);  Value e_11546 = c[0]; 
return ({ const Value t6287[] = {add(Value(seed2_11540), e_11546), j_11542->v, Value(k_11545)}; call(G.hash_268, undefined, t6287, uint32_t(3)); });
}
// function 40903
Value w541(const Call& c) { (void)c;     Value R6_12511 = c[0]; 
return Value((truthy(get(R6_12511, NM(90), SITE(4965))) ? 1.0 : 0.0));
}
// x 40992
Value f555(double a2_12597, Value T6_12575, Value X_12581) { 
return element(({ const Value t8087 = T6_12575; ({ const Value t8088[] = {add(X_12581, Value(a2_12597))}; invoke(t8087, NM(81), SITE(5056), t8088, uint32_t(1)); }); }), 0.0);
}
// name 48832
Value w703(const Call& c) { (void)c;   const Value r4_13501 = c.fn->held_()[0]; const Value c2_13499 = c.fn->held_()[1]; Box* NAMES14_13435 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f745(r4_13501, get(c2_13499, NM(199), SITE(6567)), NAMES14_13435);
}
// function 49999
Value w853(const Call& c) { (void)c;     Value e_14434 = c[0]; 
return get(e_14434, NM(227), SITE(7404));
}
// put7 56834
Value f935(Value got_15186, Value c2_15159, bool big4_15172, double w_15166, Value line10_15169) { Globals& G = *now_; 
if (!truthy(lengthOf(got_15186, SITE(8754)))) {
return undefined;
}
Value l_15220 = ({ const Value t13408 = got_15186; ({ const Value t13409[] = {Value(0.0)}; invoke(t13408, NM(526), SITE(8755), t13409, uint32_t(1)); }); }); Value cols3_15221 = ({ const Value t13415 = ({ Arr* t13410 = array(1); spread(t13410, ({ const Value t13411[] = {({ const Value t13414 = ({ const Value t13412 = l_15220; ({ const Value t13413[] = {Value(function(w937, "", 1, {}, 2))}; invoke(t13412, NM(16), SITE(8756), t13413, uint32_t(1)); }); }); invoke(t13414, NM(59), SITE(8757), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(8758)), t13411, uint32_t(1)); })); Value{t13410}; }); invoke(t13415, NM(59), SITE(8759), nullptr, uint32_t(0)); });
(void)({ const Value t13416[] = {Value(function(w938, "", 0, {Value(big4_15172), l_15220, Value(w_15166), line10_15169, c2_15159, cols3_15221}, 2))}; call(G.plain2_1087, undefined, t13416, uint32_t(1)); });
return undefined;
}
// pouch 57330
Value w970(const Call& c) { (void)c;   const Value area6_15330 = c.fn->held_()[0]; const Value x_15335 = c.fn->held_()[1]; const Value y_15336 = c.fn->held_()[2]; const Value it_15337 = c.fn->held_()[3]; const Value S44_15332 = c.fn->held_()[4]; const Value tint4_15327 = c.fn->held_()[5]; const Value c2_15324 = c.fn->held_()[6]; const Value w_15325 = c.fn->held_()[7]; const Value line10_15328 = c.fn->held_()[8];   
(void)({ const Value t13887[] = {listed({listed({Value((num(x_15335) - 0.05)), Value((num(y_15336) - 0.07))}), listed({add(x_15335, Value(0.07)), Value((num(y_15336) - 0.07))}), listed({add(x_15335, Value(0.055)), add(y_15336, Value(0.07))}), listed({add(x_15335, Value(0.025)), add(y_15336, Value(0.1))}), listed({Value((num(x_15335) - 0.005)), add(y_15336, Value(0.1))}), listed({Value((num(x_15335) - 0.035)), add(y_15336, Value(0.07))})}), it_15337}; call(area6_15330, undefined, t13887, uint32_t(2)); });
(void)({ Value t13888 = add(x_15335, Value(0.01)); f966(t13888, add(y_15336, Value(0.1)), S44_15332, tint4_15327, c2_15324, w_15325, line10_15328); });
return undefined;
}
// handfan 57511
Value w1017(const Call& c) { (void)c;   const Value area6_15330 = c.fn->held_()[0]; const Value x_15335 = c.fn->held_()[1]; const Value y_15336 = c.fn->held_()[2]; const Value it_15337 = c.fn->held_()[3];   
(void)({ const Value t14092[] = {listed({listed({x_15335, y_15336}), listed({add(x_15335, Value(0.2)), add(y_15336, Value(0.14))}), listed({add(x_15335, Value(0.06)), add(y_15336, Value(0.24))}), listed({Value((num(x_15335) - 0.06)), add(y_15336, Value(0.2))})}), it_15337}; call(area6_15330, undefined, t14092, uint32_t(2)); });
return undefined;
}
// trace_ 58319
Value f1079(Value l_15654, Box* c2_15416) { 
(void)({ const Value t15120 = c2_15416->v; ({ const Value t15121[] = {element(element(l_15654, 0.0), 0.0), element(element(l_15654, 0.0), 1.0)}; invoke(t15120, NM(326), SITE(9624), t15121, uint32_t(2)); }); });
{ double i_15655 = 1.0;
for (; ({ double t15123 = i_15655; less(Value(t15123), lengthOf(l_15654, SITE(9625)), 2); }); (i_15655 = (i_15655 + 1.0))) {
{
Value a2_15656 = element(l_15654, ({ double t15124 = i_15655; Jmod(t15124, num(lengthOf(l_15654, SITE(9626)))); })); Value b_15657 = element(l_15654, ({ double t15125 = (i_15655 + 1.0); Jmod(t15125, num(lengthOf(l_15654, SITE(9627)))); }));
if ((i_15655 < 7.0)) {
(void)({ const Value t15126 = c2_15416->v; ({ const Value t15127[] = {element(a2_15656, 0.0), element(a2_15656, 1.0), Value((num(({ Value t15128 = element(a2_15656, 0.0); add(t15128, element(b_15657, 0.0)); })) / 2.0)), Value((num(({ Value t15129 = element(a2_15656, 1.0); add(t15129, element(b_15657, 1.0)); })) / 2.0))}; invoke(t15126, NM(327), SITE(9628), t15127, uint32_t(4)); }); });
} else {
(void)({ const Value t15130 = c2_15416->v; ({ const Value t15131[] = {element(a2_15656, 0.0), element(a2_15656, 1.0)}; invoke(t15130, NM(276), SITE(9629), t15131, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t15132 = c2_15416->v; invoke(t15132, NM(277), SITE(9630), nullptr, uint32_t(0)); });
return undefined;
}
// function 61390
Value w1174(const Call& c) { (void)c;   const Value k_16496 = c.fn->held_()[0];  Value u_16497 = c[0]; 
return Value(equal(get(u_16497, NM(152), SITE(11566)), k_16496));
}
// function 62314
Value w1207(const Call& c) { (void)c;   const Value d_16702 = c.fn->held_()[0];  const Value t18894 = listOf(c[0]); Value V5_16706 = element(t18894, 0.0); Value x_16707 = element(t18894, 1.0); Value y_16708 = element(t18894, 2.0); 
return listed({({ const Value t18895 = V5_16706; ({ const Value t18896[] = {x_16707}; invoke(t18895, NM(477), SITE(11989), t18896, uint32_t(1)); }); }), ({ const Value t18897 = V5_16706; ({ const Value t18898[] = {add(y_16708, d_16702)}; invoke(t18897, NM(560), SITE(11990), t18898, uint32_t(1)); }); })});
}
// restFront 63319
Value f1276(Value K2_17095, Value i_17096) { Globals& G = *now_; 
const Value t19640 = K2_17095; needObject(t19640); Value c2_17097 = get(t19640, NM(186), SITE(12505)); Value world_17098 = get(t19640, NM(500), SITE(12506)); Value css12_17099 = get(t19640, NM(555), SITE(12507)); Value mixc18_17100 = get(t19640, NM(556), SITE(12508)); Value L5_17101 = get(t19640, NM(207), SITE(12509)); Value dz_17102 = get(t19640, NM(587), SITE(12510)); Value line10_17103 = get(t19640, NM(49), SITE(12511)); Value ink2_17104 = ({ const Value t19641[] = {({ const Value t19642[] = {line10_17103, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17100, undefined, t19642, uint32_t(3)); }), Value(0.9)}; call(css12_17099, undefined, t19641, uint32_t(2)); }); Value box11_17105 = f1233(K2_17095, i_17096, ink2_17104, undefined); Value out10_17106 = Value(array()); Value look7_17107 = ({ Obj* t19643 = object(3); copyInto(t19643, ({ const Value t19644[] = {world_17098, i_17096}; call(G.lookOf3_2116, undefined, t19644, uint32_t(2)); })); t19643->put(NM(561), get(K2_17095, NM(613), SITE(12512))); t19643->put(NM(1102), ({ const Value t19645[] = {get(L5_17101, NM(104), SITE(12513)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19646 = (0.2 + (0.16 * num(get(L5_17101, NM(606), SITE(12514))))); (t19646 + (0.64 * num(get(L5_17101, NM(576), SITE(12515))))); }))}; call(mixc18_17100, undefined, t19645, uint32_t(3)); })); Value{t19643}; }); Value P15_17108 = ({ const Value t19647[] = {K2_17095}; call(G.paintOf2_2118, undefined, t19647, uint32_t(1)); }); Value r4_17109 = Value(function(w1277, "r4", 1, {i_17096}, 2)); Value n3_17110 = get(L5_17101, NM(65), SITE(12516));
Value warm16_17113 = Value(function(w1284, "warm16", 0, {css12_17099, n3_17110}, 2));
(void)({ Value t19648 = get(G.WC_2107, NM(493), SITE(12517)); double t19649 = (num(get(G.WC_2107, NM(60), SITE(12518))) - 1.0); Value t19650 = add(get(G.WC_2107, NM(129), SITE(12519)), Value(1.0)); f1280(TX(1107), t19648, t19649, t19650, 8.0, Value(function(w1285, "", 2, {look7_17107, P15_17108, warm16_17113, i_17096}, 2)), 3.2, box11_17105, out10_17106, c2_17097, K2_17095, i_17096, ink2_17104); });
(void)({ const Value t19651 = G.TABLES_2104; ({ const Value t19652[] = {Value(function(w1286, "", 2, {look7_17107, P15_17108, r4_17109, box11_17105, out10_17106, c2_17097, K2_17095, i_17096, ink2_17104}, 2))}; invoke(t19651, NM(21), SITE(12520), t19652, uint32_t(1)); }); });
(void)({ const Value t19653 = G.LAMPS3_2108; ({ const Value t19654[] = {Value(function(w1290, "", 2, {P15_17108, css12_17099, mixc18_17100, n3_17110, c2_17097, look7_17107, K2_17095, box11_17105, out10_17106}, 2))}; invoke(t19653, NM(21), SITE(12521), t19654, uint32_t(1)); }); });
(void)({ double t19655 = (G.BIN_2109 - 0.4); double t19656 = (G.BIN_2109 + 1.2); f1278(24.5, t19655, Value(t19656), Value(function(w1292, "", 1, {P15_17108}, 2)), box11_17105, out10_17106, c2_17097); });
(void)({ double t19657 = (G.BOARD2_2110 - 1.4); double t19658 = (G.BOARD2_2110 + 1.4); f1280(TX(1108), Value(25.4), t19657, Value(t19658), 4.0, Value(function(w1293, "", 2, {look7_17107, P15_17108, r4_17109}, 2)), MISSING, box11_17105, out10_17106, c2_17097, K2_17095, i_17096, ink2_17104); });
(void)({ double t19659 = (G.SCOPE_2111 - 0.6); double t19660 = (G.SCOPE_2111 + 0.6); f1278(27.4, t19659, Value(t19660), Value(function(w1294, "", 1, {P15_17108}, 2)), box11_17105, out10_17106, c2_17097); });
if (truthy(get(look7_17107, NM(1103), SITE(12522)))) {
(void)f1278(26.6, (-24.5), Value((-17.0)), Value(function(w1295, "", 1, {K2_17095, P15_17108, r4_17109}, 2)), box11_17105, out10_17106, c2_17097);
}
if (truthy(get(look7_17107, NM(814), SITE(12523)))) {
(void)f1278(26.6, (-25.0), Value((-16.8)), Value(function(w1296, "", 1, {look7_17107, K2_17095, P15_17108, r4_17109}, 2)), box11_17105, out10_17106, c2_17097);
}
if (truthy(get(look7_17107, NM(1104), SITE(12524)))) {
(void)f1278(27.6, (-16.0), Value(6.0), Value(function(w1297, "", 1, {P15_17108}, 2)), box11_17105, out10_17106, c2_17097);
}
Value kinds4_17114 = (truthy(get(look7_17107, NM(552), SITE(12532))) ? ({ const Value t19661 = get(look7_17107, NM(552), SITE(12525)); ({ const Value t19662[] = {Value(function(w1298, "", 1, {K2_17095}, 2))}; invoke(t19661, NM(70), SITE(12526), t19662, uint32_t(1)); }); }) : (truthy(({ Value t19668; t19668 = ({ const Value t19670 = ({ Value t19669 = get(K2_17095, NM(646), SITE(12529)); element(t19669, get(K2_17095, NM(647), SITE(12530))); }); if (t19670.none()) goto L19667; get(t19670, NM(1105), SITE(12531)); }); L19667: t19668; })) ? ({ const Value t19665 = ({ const Value t19663 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t19664[] = {Value(function(w1299, "", 2, {K2_17095, r4_17109, i_17096}, 2))}; invoke(t19663, NM(16), SITE(12527), t19664, uint32_t(1)); }); }); ({ const Value t19666[] = {Value(function(w1300, "", 1, {K2_17095}, 2))}; invoke(t19665, NM(70), SITE(12528), t19666, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_17114, SITE(12533)))) {
(void)({ const Value t19671 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t19672[] = {Value(function(w1301, "", 2, {r4_17109, look7_17107, kinds4_17114, K2_17095, i_17096, box11_17105, out10_17106, c2_17097, ink2_17104}, 2))}; invoke(t19671, NM(21), SITE(12534), t19672, uint32_t(1)); }); });
}
return out10_17106;
}
// function 64125
Value w1384(const Call& c) { (void)c;     Value a2_17454 = c[0]; 
return ({ const Value t21013 = a2_17454; ({ const Value t21014[] = {Value((-1.0))}; invoke(t21013, NM(143), SITE(13272), t21014, uint32_t(1)); }); });
}
// function 64197
Value w1391(const Call& c) { (void)c;   const Value S44_17470 = c.fn->held_()[0];  Value a2_17472 = c[0]; Value i_17473 = c[1]; 
return ({ const Value t21157 = a2_17472; ({ const Value t21158[] = {add(Value((num(get(S44_17470, NM(7), SITE(13372))) - 1.0)), i_17473), get(S44_17470, NM(493), SITE(13373))}; invoke(t21157, NM(1127), SITE(13374), t21158, uint32_t(2)); }); });
}
// function 65091
Value w1542(const Call& c) { (void)c;   const Value S44_17778 = c.fn->held_()[0];  Value b_17784 = c[0]; 
return ({ const Value t23171 = b_17784; ({ const Value t23172[] = {({ const Value t23173 = S44_17778; ({ const Value t23174[] = {TX(1428), TX(499), TX(1404)}; invoke(t23173, NM(1128), SITE(14713), t23174, uint32_t(3)); }); }), Value(8.0)}; invoke(t23171, NM(1131), SITE(14714), t23172, uint32_t(2)); }); });
}
// function 67239
Value w1782(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18414 = c.fn->held_()[0];  Value a2_18417 = c[0]; Value i_18418 = c[1]; 
return ({ const Value t27692 = a2_18417; ({ const Value t27693[] = {add(Value((num(get(S44_18414, NM(7), SITE(17728))) - 2.0)), i_18418), ({ Value t27694 = get(S44_18414, NM(493), SITE(17729)); add(t27694, Value(((num(i_18418) - 1.0) * 0.12))); }), G.slow2_2145}; invoke(t27692, NM(1127), SITE(17730), t27693, uint32_t(3)); }); });
}
// moon 68770
Value f1818(Value P15_18567) { Globals& G = *now_; 
Value MO_18568 = listed({TX(191)});
(void)({ Value t28571 = made(SHAPE(348), {TX(501), Value(3.0)}); f1819(TX(1747), 0.0, t28571, Value(function(w1822, "", 1, {}, 0)), P15_18567, MO_18568); });
(void)({ Value t28572 = made(SHAPE(348), {listed({TX(501), TX(1125)}), Value(3.0)}); f1819(TX(1748), 0.0, t28572, Value(function(w1823, "", 1, {}, 0)), P15_18567, MO_18568); });
(void)({ Value t28573 = made(SHAPE(348), {listed({TX(1116), TX(1125)}), Value(6.0)}); f1819(TX(1749), 0.0, t28573, Value(function(w1824, "", 1, {}, 0)), P15_18567, MO_18568); });
(void)({ Value t28574 = made(SHAPE(348), {listed({TX(1125), TX(1116), TX(501)}), Value(5.0)}); f1819(TX(1750), 0.0, t28574, Value(function(w1825, "", 1, {}, 0)), P15_18567, MO_18568); });
(void)({ Value t28575 = made(SHAPE(348), {listed({TX(1125), TX(1116)}), Value(7.0)}); f1819(TX(1751), 0.0, t28575, Value(function(w1831, "", 1, {}, 0)), P15_18567, MO_18568); });
(void)({ Value t28576 = made(SHAPE(348), {listed({TX(501), TX(1125)}), Value(4.0)}); f1819(TX(1752), 2.0, t28576, Value(function(w1836, "", 1, {}, 0)), P15_18567, MO_18568); });
(void)({ Value t28577 = made(SHAPE(348), {listed({TX(1125), TX(501)}), Value(4.0)}); f1819(TX(1753), 1.0, t28577, Value(function(w1837, "", 1, {}, 0)), P15_18567, MO_18568); });
(void)({ Value t28578 = made(SHAPE(362), {listed({TX(501), TX(1125)}), Value(6.0), TX(1718)}); f1819(TX(1754), 2.0, t28578, Value(function(w1840, "", 1, {}, 0)), P15_18567, MO_18568); });
(void)({ Value t28579 = made(SHAPE(362), {listed({TX(1125), TX(501)}), Value(6.0), TX(1718)}); f1819(TX(1755), 3.0, t28579, Value(function(w1845, "", 1, {}, 0)), P15_18567, MO_18568); });
(void)({ Value t28580 = made(SHAPE(363), {TX(1116), Value(1.0), TX(1718), Value(true)}); f1819(TX(1756), 3.0, t28580, Value(function(w1848, "", 1, {}, 0)), P15_18567, MO_18568); });
(void)({ Value t28581 = made(SHAPE(348), {listed({TX(1116), TX(1125)}), Value(5.0)}); f1820(TX(1757), 0.0, t28581, Value(function(w1849, "", 1, {}, 0)), P15_18567, MO_18568); });
(void)({ Value t28582 = made(SHAPE(348), {listed({TX(501), TX(1125), TX(1116)}), Value(3.4)}); f1820(TX(1758), 0.0, t28582, Value(function(w1856, "", 1, {}, 0)), P15_18567, MO_18568); });
(void)({ Value t28583 = made(SHAPE(348), {listed({TX(501), TX(1125)}), Value(3.0)}); f1821(TX(1759), 0.0, t28583, Value(function(w1857, "", 1, {}, 0)), P15_18567, MO_18568); });
(void)({ Value t28584 = made(SHAPE(351), {TX(501), Value(1.0), TX(1703)}); f1821(TX(1760), 0.0, t28584, Value(function(w1858, "", 1, {}, 0)), P15_18567, MO_18568); });
(void)({ Value t28585 = made(SHAPE(348), {listed({TX(1125), TX(1116)}), Value(5.0)}); f1820(TX(1761), 1.0, t28585, Value(function(w1859, "", 1, {}, 0)), P15_18567, MO_18568); });
(void)({ Value t28586 = made(SHAPE(348), {listed({TX(501), TX(1125), TX(1116)}), Value(6.0)}); f1820(TX(1762), 1.0, t28586, Value(function(w1860, "", 1, {}, 0)), P15_18567, MO_18568); });
(void)({ Value t28587 = made(SHAPE(348), {listed({TX(501), TX(1125)}), Value(6.0)}); f1820(TX(1763), 1.0, t28587, Value(function(w1867, "", 1, {}, 0)), P15_18567, MO_18568); });
(void)({ Value t28588 = made(SHAPE(348), {listed({TX(1125), TX(1116)}), Value(5.0)}); f1820(TX(1764), 1.0, t28588, Value(function(w1874, "", 1, {}, 0)), P15_18567, MO_18568); });
(void)({ Value t28589 = made(SHAPE(362), {TX(501), Value(6.0), TX(1718)}); f1820(TX(1765), 2.0, t28589, Value(function(w1875, "", 1, {}, 0)), P15_18567, MO_18568); });
(void)({ Value t28590 = made(SHAPE(348), {listed({TX(501), TX(1125)}), Value(4.0)}); f1820(TX(1766), 2.0, t28590, Value(function(w1881, "", 1, {}, 0)), P15_18567, MO_18568); });
(void)({ Value t28591 = made(SHAPE(362), {listed({TX(501), TX(1125)}), Value(6.0), TX(1718)}); f1820(TX(1767), 3.0, t28591, Value(function(w1884, "", 1, {}, 0)), P15_18567, MO_18568); });
(void)({ G.idle_7504; undefined; });
return undefined;
}
// T6 69234
Value f1897(Value x2_18777, Value z2_18778) { Globals& G = *now_; 
return ((less(z2_18778, Value(24.8), 1) && less(z2_18778, Value(26.0), 0)) ? ({ const Value t29624 = G.TABLES_2104; ({ const Value t29625[] = {Value(function(w1898, "", 1, {x2_18777}, 2))}; invoke(t29624, NM(208), SITE(19016), t29625, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// heaps 72714
Value w1958(const Call& c) { Globals& G = *now_; (void)c;     Value W9_19235 = c[0]; Value o_19236 = c[1]; Value seed2_19237 = c[2]; Value ph_19238 = c[3]; const Value t30813 = c[4]; needObject(t30813); Value t30814 = get(t30813, NM(191), SITE(20103)); if (t30814.undef()) t30814 = Value(0.06); Value foot8_19239 = t30814; Value t30815 = get(t30813, NM(212), SITE(20104)); if (t30815.undef()) t30815 = Value(1.0); Value flat12_19240 = t30815; Value t30816 = get(t30813, NM(92), SITE(20105)); if (t30816.undef()) t30816 = Value(0.5); Value rough_19241 = t30816; Value t30817 = get(t30813, NM(211), SITE(20106)); if (t30817.undef()) t30817 = Value(0.3); Value soft9_19242 = t30817; Value t30818 = get(t30813, NM(285), SITE(20107)); if (t30818.undef()) t30818 = Value(2.2); Value fine2_19243 = t30818; Value t30819 = get(t30813, NM(1229), SITE(20108)); if (t30819.undef()) t30819 = Value(0.1); Value wisp_19244 = t30819; Value t30820 = get(t30813, NM(65), SITE(20109)); if (t30820.undef()) t30820 = Value(0.55); Value dark5_19245 = t30820; Value t30821 = get(t30813, NM(227), SITE(20110)); if (t30821.undef()) t30821 = Value(1.0); Value high4_19246 = t30821; Value t30822 = get(t30813, NM(1230), SITE(20111)); if (t30822.undef()) t30822 = Value(0.3); Value melt_19247 = t30822; Value t30823 = get(t30813, NM(1231), SITE(20112)); if (t30823.undef()) t30823 = Value(0.1); Value fray_19248 = t30823; Value t30824 = get(t30813, NM(196), SITE(20113)); if (t30824.undef()) t30824 = Value(1.0); Value bump3_19249 = t30824; Value t30825 = get(t30813, NM(1232), SITE(20114)); if (t30825.undef()) t30825 = Value(0.05); Value knit_19250 = t30825; 
Value ox_19251 = ({ const Value t30826[] = {seed2_19237, Value(1.0)}; call(G.hash_268, undefined, t30826, uint32_t(2)); }); Value oy_19252 = ({ Value t30828 = ({ const Value t30827[] = {seed2_19237, Value(2.0)}; call(G.hash_268, undefined, t30827, uint32_t(2)); }); add(t30828, Value((num(ph_19238) * 0.012))); }); Value near15_19253 = Value(array());
Box* row9_19254 = box(Value((-1.0)));
return Value(function(w1959, "", 2, {Value(reinterpret_cast<uint64_t>(row9_19254), 0), near15_19253, o_19236, flat12_19240, ox_19251, oy_19252, knit_19250, melt_19247, foot8_19239, fine2_19243, rough_19241, wisp_19244, fray_19248, soft9_19242, bump3_19249, dark5_19245, high4_19246}, 2));
}
// clean 73424
Value f1972(Value w_19558, Value h4_19559, Value was_19560, Value wasg_19561) { Globals& G = *now_; 
Value t_19562 = call(G.now2_2287, undefined, nullptr, uint32_t(0));
if (truthy(was_19560)) {
(void)f1971(was_19560, wasg_19561);
}
double at19_19563 = (-1.0);
{ double i_19566 = 0.0;
for (; ({ double t31262 = i_19566; less(Value(t31262), lengthOf(G.old_2285, SITE(20171)), 0); }); (i_19566 = (i_19566 + 1.0))) {
{
Value q2_19567 = ({ Value t31263 = G.old_2285; element(t31263, i_19566); });
if (({ double t31264 = (num(t_19562) - num(get(q2_19567, NM(81), SITE(20172)))); (t31264 < G.REST3_2282); })) {
break;
}
if ((((at19_19563 < 0.0) && equal(get(get(q2_19567, NM(907), SITE(20173)), NM(29), SITE(20174)), w_19558)) && equal(get(get(q2_19567, NM(907), SITE(20175)), NM(42), SITE(20176)), h4_19559))) {
(void)(at19_19563 = i_19566);
}
}
} }
Value hit3_19564 = ((at19_19563 >= 0.0) ? element(({ const Value t31265 = G.old_2285; ({ const Value t31266[] = {Value(at19_19563), Value(1.0)}; invoke(t31265, NM(526), SITE(20177), t31266, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t31270 = lengthOf(G.old_2285, SITE(20178)); !truthy(t31270) ? t31270 : Value((({ double t31267 = (num(t_19562) - num(get(element(G.old_2285, 0.0), NM(81), SITE(20179)))); (t31267 > G.LONG4_2283); }) || (({ Value t31268 = G.held2_2286; less(t31268, Value(G.MOST6_2284), 1); }) && ({ double t31269 = (num(t_19562) - num(get(element(G.old_2285, 0.0), NM(81), SITE(20180)))); (t31269 > G.REST3_2282); })))); }))) {
(void)({ const Value t31271[] = {({ const Value t31272 = G.old_2285; invoke(t31272, NM(224), SITE(20181), nullptr, uint32_t(0)); })}; call(G.wipe2_2289, undefined, t31271, uint32_t(1)); });
}
if (truthy(hit3_19564)) {
{
(void)(G.held2_2286 = Value(({ Value t31274 = G.held2_2286; (num(t31274) - num(({ const Value t31273[] = {hit3_19564}; call(G.size_2288, undefined, t31273, uint32_t(1)); }))); })));
return hit3_19564;
}
}
Value can5_19565 = ({ const Value t31275 = global(NM(5), SITE(20182)); ({ const Value t31276[] = {TX(19)}; invoke(t31275, NM(41), SITE(20183), t31276, uint32_t(1)); }); });
(void)({ const Value t31277 = w_19558; set(can5_19565, NM(29), t31277, SITE(20184)); t31277; });
(void)({ const Value t31278 = h4_19559; set(can5_19565, NM(42), t31278, SITE(20185)); t31278; });
return made(SHAPE(377), {can5_19565, ({ const Value t31279 = can5_19565; ({ const Value t31280[] = {TX(20)}; invoke(t31279, NM(43), SITE(20186), t31280, uint32_t(1)); }); })});
}
// function 79820
Value w2133(const Call& c) { Globals& G = *now_; (void)c;   const Value world_20932 = c.fn->held_()[0]; const double l_21049 = num(c.fn->held_()[1]); const double n3_21045 = num(c.fn->held_()[2]);  Value X_21050 = c[0]; 
return Value(({ double t34107 = ({ Value t34106 = ({ const Value t34103[] = {({ const Value t34104 = world_20932; ({ const Value t34105[] = {X_21050}; invoke(t34104, NM(497), SITE(21986), t34105, uint32_t(1)); }); })}; call(G.base_295, undefined, t34103, uint32_t(1)); }); (num(t34106) - G.OURS_289); }); (t34107 + (G.LANE_288 * (l_21049 - n3_21045))); }));
}
// function 79878
Value w2144(const Call& c) { (void)c;   const Value z_21122 = c.fn->held_()[0]; const Value w_21123 = c.fn->held_()[1]; const Value noise4_21095 = c.fn->held_()[2]; const Value sd_21099 = c.fn->held_()[3];  Value X_21126 = c[0]; 
return ({ Value t34261 = add(z_21122, w_21123); add(t34261, Value((0.16 * num(({ const Value t34260[] = {sd_21099, Value((1750.0 + double(i32(num(z_21122)) | i32(0.0)))), Value((num(X_21126) / 19.0))}; call(noise4_21095, undefined, t34260, uint32_t(3)); }))))); });
}
// function 80000
Value w2172(const Call& c) { (void)c;   Box* l_21264 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21265 = c[0]; 
return Value(({ Value t34457 = get(q2_21265, NM(126), SITE(22195)); less(t34457, add(l_21264->v, Value(0.55)), 1); }));
}
// wall6 80070
bool f2201(Value q2_21332) { 
return (less(get(q2_21332, NM(763), SITE(22229)), Value(0.55), 1) && less(get(q2_21332, NM(1422), SITE(22230)), Value(3.4), 2));
}
Value w2201(const Call& c) { (void)c;  return Value(f2201(c[0])); }
// function 80643
Value w2229(const Call& c) { Globals& G = *now_; (void)c;   const Value one11_21556 = c.fn->held_()[0]; const Value own__21554 = c.fn->held_()[1]; const Value az_21493 = c.fn->held_()[2]; const Value angle_21487 = c.fn->held_()[3]; const double D11_21486 = num(c.fn->held_()[4]);  Value x_21713 = c[0]; Value ve_21714 = c[1]; 
(void)f2225(x_21713, one11_21556, 0.0, own__21554, az_21493, angle_21487, D11_21486);
return ({ Arr* t35333 = array(1); spread(t35333, f2226(0.0, ({ const Value t35334[] = {ve_21714, Value(0.3), Value(45.0)}; call(G.clamp4_264, undefined, t35334, uint32_t(3)); }), one11_21556)); const Value t35333r = call(G.rgb7_2566, undefined, t35333->a, uint32_t(t35333->n)); keep(t35333); t35333r; });
}
// tailGlow 81109
Value f2254(Value K2_21971, double x_21972, double y_21973, double m3_21974, Value a2_21975, Value wet7_21976) { if (missing(wet7_21976)) wet7_21976 = Value(0.0); 
const Value t35699 = K2_21971; needObject(t35699); Value c2_21977 = get(t35699, NM(186), SITE(22745)); Value css12_21978 = get(t35699, NM(555), SITE(22746)); Value RED22_21979 = get(t35699, NM(1445), SITE(22747)); Value glare2_21980 = get(t35699, NM(1444), SITE(22748)); double A3_21981 = (num(a2_21975) * (0.1 + (0.34 * num(glare2_21980)))); double R6_21982 = ((2.6 + (2.2 * num(wet7_21976))) * m3_21974);
(void)({ const Value t35700 = c2_21977; invoke(t35700, NM(35), SITE(22749), nullptr, uint32_t(0)); });
(void)({ const Value t35701 = c2_21977; ({ const Value t35702[] = {Value((x_21972 - (0.35 * R6_21982))), Value((y_21973 + (0.05 * m3_21974)))}; invoke(t35701, NM(187), SITE(22750), t35702, uint32_t(2)); }); });
(void)({ const Value t35703 = c2_21977; ({ const Value t35704[] = {Value(1.0), Value(0.2)}; invoke(t35703, NM(188), SITE(22751), t35704, uint32_t(2)); }); });
Value g_21983 = ({ const Value t35705 = c2_21977; ({ const Value t35706[] = {Value((0.3 * R6_21982)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R6_21982)}; invoke(t35705, NM(44), SITE(22752), t35706, uint32_t(6)); }); });
(void)({ const Value t35707 = g_21983; ({ const Value t35708[] = {Value(0.0), ({ const Value t35709[] = {RED22_21979, Value(A3_21981)}; call(css12_21978, undefined, t35709, uint32_t(2)); })}; invoke(t35707, NM(45), SITE(22753), t35708, uint32_t(2)); }); });
(void)({ const Value t35710 = g_21983; ({ const Value t35711[] = {Value(0.4), ({ const Value t35712[] = {RED22_21979, Value((A3_21981 * 0.38))}; call(css12_21978, undefined, t35712, uint32_t(2)); })}; invoke(t35710, NM(45), SITE(22754), t35711, uint32_t(2)); }); });
(void)({ const Value t35713 = g_21983; ({ const Value t35714[] = {Value(1.0), ({ const Value t35715[] = {RED22_21979, Value(0.0)}; call(css12_21978, undefined, t35715, uint32_t(2)); })}; invoke(t35713, NM(45), SITE(22755), t35714, uint32_t(2)); }); });
(void)({ const Value t35716 = g_21983; set(c2_21977, NM(27), t35716, SITE(22756)); t35716; });
(void)({ const Value t35717 = c2_21977; invoke(t35717, NM(119), SITE(22757), nullptr, uint32_t(0)); });
(void)({ const Value t35718 = c2_21977; ({ const Value t35719[] = {Value(0.0), Value(0.0), Value(R6_21982), Value(0.0), Value(7.0)}; invoke(t35718, NM(275), SITE(22758), t35719, uint32_t(5)); }); });
(void)({ const Value t35720 = c2_21977; invoke(t35720, NM(204), SITE(22759), nullptr, uint32_t(0)); });
(void)({ const Value t35721 = c2_21977; invoke(t35721, NM(40), SITE(22760), nullptr, uint32_t(0)); });
(void)({ Value t35722 = made(SHAPE(421), {c2_21977, css12_21978, Value((0.16 + (0.84 * num(get(K2_21971, NM(1205), SITE(22761))))))}); double t35723 = ((1.2 + (1.6 * num(get(K2_21971, NM(1205), SITE(22762))))) * m3_21974); f2251(t35722, Value(x_21972), (y_21973 - (0.7 * m3_21974)), t35723, RED22_21979, (num(a2_21975) * (0.35 + (0.6 * num(glare2_21980))))); });
return undefined;
}
// deg 82198
double f2263(Value Y2_22311, Box* yh_22052, Box* f3_22040) { Globals& G = *now_; 
return ({ double t37279 = std::atan(((num(yh_22052->v) - num(Y2_22311)) / num(f3_22040->v))); (t37279 / G.RAD8_2618); });
}
Value w2263(const Call& c) { (void)c; Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2263(c[0], yh_22052, f3_22040)); }
// at19 86385
Value f2566(Value X_24603, Value u_24604, Box* PX_22055, double z_24463, Box* PY_22056, double m3_24464, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Value world_22021, Box* yh_22052, Box* H0_22049) { 
return listed({f2571(X_24603, Value(z_24463), carX_22050, s2_22042, f3_22040, dz_22032), Value(({ double t43048 = f2572(Value(f2562(X_24603, world_22021)), Value(z_24463), yh_22052, H0_22049, f3_22040, dz_22032); (t43048 - (num(u_24604) * m3_24464)); }))});
}
// lamped 82490
Value f2619(Value p_24809, Value q2_24810, double k2_24811) { Globals& G = *now_; 
return (truthy(k2_24811) ? ({ const Value t43339[] = {p_24809, ({ const Value t43340[] = {({ const Value t43341[] = {q2_24810}; call(G.hex5_2553, undefined, t43341, uint32_t(1)); }), Value(0.95)}; call(G.lampOn_2081, undefined, t43340, uint32_t(2)); }), Value((0.7 * k2_24811))}; call(G.mixc3_2555, undefined, t43339, uint32_t(3)); }) : p_24809);
}
// under_ 82490
double f2620(Value X_24812, Value z_24813, Box* LIT6_22162, Box* near15_22171, Box* L5_22077, Box* doy_22066, Value world_22021, Box* now4_22102, Box* RG_22033) { Globals& G = *now_; 
if (less(LIT6_22162->v, Value(0.01), 0)) {
return 0.0;
}
Value t_24814 = ({ const Value t43342 = near15_22171->v; ({ const Value t43343[] = {Value(function(w2621, "", 1, {X_24812}, 2))}; invoke(t43342, NM(208), SITE(27351), t43343, uint32_t(1)); }); });
if (!truthy(t_24814)) {
return 0.0;
}
double N8_24815 = Jround((num(X_24812) / 35.0)); Value l_24816 = ({ const bool t43344 = (less(Value((N8_24815 * 35.0)), add(get(t_24814, NM(103), SITE(27352)), Value(20.0)), 1) && ((N8_24815 * 35.0) < (num(get(t_24814, NM(101), SITE(27353))) - 20.0))); !t43344 ? Value(t43344) : f2278(t_24814, N8_24815, doy_22066, world_22021, now4_22102, RG_22033, near15_22171); }); Value on14_24817 = (truthy(({ const Value t43346 = l_24816; !truthy(t43346) ? t43346 : Value(!truthy(get(l_24816, NM(1283), SITE(27355)))); })) ? ({ const Value t43345[] = {L5_22077->v, get(l_24816, NM(492), SITE(27354))}; call(G.street_2593, undefined, t43345, uint32_t(2)); }) : Value(0.0));
return (less(on14_24817, Value(0.01), 0) ? 0.0 : (Jround((32.0 * num(({ const Value t43347[] = {Value(({ double t43350 = (num(on14_24817) * num(LIT6_22162->v)); (t43350 * ({ double t43348 = (num(X_24812) - (N8_24815 * 35.0)); Value t43349 = get(l_24816, NM(60), SITE(27356)); f921(t43348, z_24813, 1.0, t43349, get(l_24816, NM(129), SITE(27357))); })); }))}; call(G.clamp4_264, undefined, t43347, uint32_t(1)); })))) / 32.0));
}
// inCut 82521
bool f2630(double X_24836, Value cuts2_22179) { 
for (Walk t43367(cuts2_22179); t43367.next();) { Value q2_24837 = t43367.now();
if (((X_24836 > (num(get(q2_24837, NM(60), SITE(27396))) - 4.0)) && less(Value(X_24836), add(get(q2_24837, NM(129), SITE(27397)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// asphaltOf 82591
Value w2646(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_22109 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t43431[] = {f2588(({ const Value t43432 = L5_22077->v; ({ const Value t43433[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t43432, NM(193), SITE(27431), t43433, uint32_t(1)); }); }), Value(0.3), snowy7_22109, white2_22071), get(L5_22077->v, NM(49), SITE(27432)), Value((0.1 + (0.06 * (1.0 - num(get(L5_22077->v, NM(607), SITE(27433)))))))}; call(G.mixc3_2555, undefined, t43431, uint32_t(3)); });
}
// rigTrailer 89847
bool f2759(Value K2_25511, Value o_25512, Value z_25513, Value H7_25514) { Globals& G = *now_; 
Value q2_25515 = ({ Value t44437 = G.RIG_2851; element(t44437, get(o_25512, NM(152), SITE(28200))); });
if (!truthy(q2_25515)) {
return false;
}
(void)f2757(K2_25511, o_25512, z_25513, H7_25514, 1.0, Value(function(w2760, "", 3, {o_25512, q2_25515, K2_25511, z_25513}, 2)));
return true;
}
Value w2759(const Call& c) { (void)c;  return Value(f2759(c[0], c[1], c[2], c[3])); }
// googie 90216
Value f2803(Value K2_25800, Value P15_25801, double a2_25802, Value o_25803) { Globals& G = *now_; 
const Value t44996 = K2_25800; needObject(t44996); Value c2_25804 = get(t44996, NM(186), SITE(28559)); Value L5_25805 = get(t44996, NM(207), SITE(28560)); Value mat5_25806 = ({ const Value t44997[] = {K2_25800}; call(G.near5_2823, undefined, t44997, uint32_t(1)); }); Value n3_25807 = ({ Value t44998 = G.COLS2_2857; element(t44998, Jmod(num(get(o_25803, NM(492), SITE(28561))), 6.0)); }); Value n22_25808 = ({ Value t44999 = G.COLS2_2857; element(t44999, Jmod(num(add(get(o_25803, NM(492), SITE(28562)), Value(3.0))), 6.0)); }); Value on14_25809 = ({ const Value t45000[] = {K2_25800, get(o_25803, NM(492), SITE(28563))}; call(G.flick2_2829, undefined, t45000, uint32_t(2)); }); Value H7_25810 = ({ const Value t45001 = get(o_25803, NM(140), SITE(28564)); truthy(t45001) ? t45001 : Value(13.0); }); Value panel_25811 = ({ const Value t45002[] = {({ Value t45003 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t45003, double(i32(num(get(o_25803, NM(492), SITE(28565)))) & i32(3.0))); })}; call(mat5_25806, undefined, t45002, uint32_t(1)); }); Value cream_25812 = ({ const Value t45004[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_25806, undefined, t45004, uint32_t(1)); });
(void)({ const Value t45005 = P15_25801; ({ const Value t45006[] = {Value((a2_25802 - 1.3)), Value(0.0), Value(0.34), Value((num(H7_25810) - 1.0)), ({ const Value t45007[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_25806, undefined, t45007, uint32_t(1)); })}; invoke(t45005, NM(476), SITE(28566), t45006, uint32_t(5)); }); });
(void)({ const Value t45008 = P15_25801; ({ const Value t45009[] = {Value((a2_25802 + 1.0)), Value(0.0), Value(0.34), add(H7_25810, Value(0.6)), ({ const Value t45010[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_25806, undefined, t45010, uint32_t(1)); })}; invoke(t45008, NM(476), SITE(28567), t45009, uint32_t(5)); }); });
(void)({ const Value t45011[] = {K2_25800, ({ const Value t45012 = P15_25801; ({ const Value t45013[] = {Value(a2_25802)}; invoke(t45012, NM(477), SITE(28568), t45013, uint32_t(1)); }); }), ({ const Value t45014 = P15_25801; ({ const Value t45015[] = {Value((num(H7_25810) - 2.6))}; invoke(t45014, NM(560), SITE(28569), t45015, uint32_t(1)); }); }), Value((11.0 * num(get(P15_25801, NM(302), SITE(28570))))), element(G.NEON2_2822, n3_25807), Value(((0.34 * num(get(L5_25805, NM(65), SITE(28571)))) * num(on14_25809)))}; call(G.glow2_2826, undefined, t45011, uint32_t(6)); });
(void)({ const Value t45016 = P15_25801; ({ const Value t45017[] = {listed({listed({Value((a2_25802 - 5.2)), Value((num(H7_25810) - 1.5))}), listed({Value((a2_25802 - 4.4)), Value((num(H7_25810) - 0.1))}), listed({Value((a2_25802 + 4.6)), add(H7_25810, Value(1.1))}), listed({Value((a2_25802 + 5.6)), Value((num(H7_25810) - 0.2))}), listed({Value((a2_25802 + 4.9)), Value((num(H7_25810) - 1.5))}), listed({Value((a2_25802 - 1.0)), Value((num(H7_25810) - 2.9))})}), panel_25811}; invoke(t45016, NM(562), SITE(28572), t45017, uint32_t(2)); }); });
(void)({ const Value t45018[] = {K2_25800, P15_25801, get(o_25803, NM(91), SITE(28573)), Value((a2_25802 + 0.1)), Value((num(H7_25810) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_25803, NM(91), SITE(28574)), SITE(28575))))))), get(G.NEON2_2822, NM(613), SITE(28576)), on14_25809}; call(G.neonText_2828, undefined, t45018, uint32_t(8)); });
(void)({ const Value t45019 = P15_25801; ({ const Value t45020[] = {Value((a2_25802 - 3.6)), Value((num(H7_25810) - 5.4)), Value(7.2), Value(2.3), cream_25812}; invoke(t45019, NM(476), SITE(28577), t45020, uint32_t(5)); }); });
(void)({ const Value t45021[] = {K2_25800, P15_25801, ({ const Value t45022 = get(o_25803, NM(1634), SITE(28578)); truthy(t45022) ? t45022 : TX(2084); }), Value(a2_25802), Value((num(H7_25810) - 4.95)), Value(1.7), element(G.NEON2_2822, n3_25807), on14_25809}; call(G.neonText_2828, undefined, t45021, uint32_t(8)); });
(void)({ const Value t45023 = P15_25801; ({ const Value t45024[] = {Value((a2_25802 - 2.6)), Value((num(H7_25810) - 7.0)), Value(5.2), Value(1.2), ({ const Value t45025[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_25806, undefined, t45025, uint32_t(1)); })}; invoke(t45023, NM(476), SITE(28579), t45024, uint32_t(5)); }); });
(void)({ const Value t45026[] = {K2_25800, P15_25801, ({ const Value t45028 = get(o_25803, NM(1635), SITE(28580)); truthy(t45028) ? t45028 : ({ Value t45027 = listed({TX(2085), TX(2086), TX(2087), TX(2088)}); element(t45027, Jmod(num(get(o_25803, NM(492), SITE(28581))), 4.0)); }); }), Value(a2_25802), Value((num(H7_25810) - 6.7)), Value(0.8), element(G.NEON2_2822, n22_25808)}; call(G.neonText_2828, undefined, t45026, uint32_t(7)); });
Value A3_25813 = listed({listed({Value((a2_25802 + 5.6)), Value((num(H7_25810) - 1.2))}), listed({Value((a2_25802 + 6.6)), Value((num(H7_25810) - 3.6))}), listed({Value((a2_25802 + 5.2)), Value((num(H7_25810) - 6.6))}), listed({Value((a2_25802 + 1.4)), Value((num(H7_25810) - 8.6))}), listed({Value((a2_25802 - 3.0)), Value((num(H7_25810) - 9.4))})});
(void)({ const Value t45029[] = {K2_25800, P15_25801, listed({A3_25813}), get(G.NEON2_2822, NM(1107), SITE(28582)), Value(1.5)}; call(G.tube5_2827, undefined, t45029, uint32_t(5)); });
(void)({ const Value t45030[] = {K2_25800, P15_25801, listed({listed({listed({Value((a2_25802 - 1.6)), Value((num(H7_25810) - 8.4))}), listed({Value((a2_25802 - 3.2)), Value((num(H7_25810) - 9.4))}), listed({Value((a2_25802 - 1.8)), Value((num(H7_25810) - 10.4))})})}), get(G.NEON2_2822, NM(1107), SITE(28583)), Value(1.5)}; call(G.tube5_2827, undefined, t45030, uint32_t(5)); });
if ((less(get(L5_25805, NM(65), SITE(28584)), Value(0.01), 1) && less(get(P15_25801, NM(302), SITE(28585)), Value(3.0), 1))) {
{ double e_25816 = 0.0;
for (; (e_25816 < 12.0); (e_25816 = (e_25816 + 1.0))) {
{
double u_25817 = ((e_25816 / 11.0) * 3.999); double q2_25818 = double(i32(u_25817) | i32(0.0)); Value x_25819 = ({ const Value t45032[] = {element(element(A3_25813, q2_25818), 0.0), element(element(A3_25813, (q2_25818 + 1.0)), 0.0), Value((u_25817 - q2_25818))}; call(G.mix3_265, undefined, t45032, uint32_t(3)); }); Value y_25820 = ({ const Value t45033[] = {element(element(A3_25813, q2_25818), 1.0), element(element(A3_25813, (q2_25818 + 1.0)), 1.0), Value((u_25817 - q2_25818))}; call(G.mix3_265, undefined, t45033, uint32_t(3)); });
if ((Jmod(({ double t45034 = e_25816; (t45034 + std::floor((num(get(K2_25800, NM(502), SITE(28586))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t45037 = ({ const Value t45035 = K2_25800; ({ const Value t45036[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L5_25805, NM(65), SITE(28587))}; invoke(t45035, NM(555), SITE(28588), t45036, uint32_t(2)); }); }); set(c2_25804, NM(27), t45037, SITE(28589)); t45037; });
(void)({ const Value t45038 = c2_25804; ({ const Value t45039[] = {Value((num(({ const Value t45040 = P15_25801; ({ const Value t45041[] = {x_25819}; invoke(t45040, NM(477), SITE(28590), t45041, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t45042 = P15_25801; ({ const Value t45043[] = {y_25820}; invoke(t45042, NM(560), SITE(28591), t45043, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t45038, NM(46), SITE(28592), t45039, uint32_t(4)); }); });
}
}
}
} }
}
Value S44_25814 = Value(array()); double S210_25815 = 1.5;
{ double e_25821 = 0.0;
for (; (e_25821 < 8.0); (e_25821 = (e_25821 + 1.0))) {
{
double t_25822 = (({ double t45045 = (e_25821 / 8.0); (t45045 * G.TAU36_2817); }) + 0.2); double r4_25823 = (truthy(double(i32(e_25821) & i32(1.0))) ? 0.8 : S210_25815);
(void)({ const Value t45046 = S44_25814; ({ const Value t45047[] = {listed({listed({Value((a2_25802 + 1.2)), add(H7_25810, Value(2.4))}), listed({Value(((a2_25802 + 1.2) + (std::cos(t_25822) * r4_25823))), add(add(H7_25810, Value(2.4)), Value((std::sin(t_25822) * r4_25823)))})})}; invoke(t45046, NM(2), SITE(28593), t45047, uint32_t(1)); }); });
}
} }
(void)({ const Value t45048[] = {K2_25800, P15_25801, S44_25814, get(G.NEON2_2822, NM(1107), SITE(28594)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t45049 = (num(get(K2_25800, NM(502), SITE(28595))) * 2.2); add(Value(t45049), get(o_25803, NM(492), SITE(28596))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube5_2827, undefined, t45048, uint32_t(6)); });
return undefined;
}
// put7 91603
Value f2827(Value up6_25987, Value c2_25980, Value low9_25988, Value css12_25981, Value K2_25979, Value mid6_25989) { 
if (less(lengthOf(up6_25987, SITE(28814)), Value(2.0), 1)) {
{
(void)({ const Value t45478 = c2_25980; invoke(t45478, NM(119), SITE(28815), nullptr, uint32_t(0)); });
(void)({ const Value t45479 = up6_25987; ({ const Value t45480[] = {Value(function(w2828, "", 2, {c2_25980}, 2))}; invoke(t45479, NM(21), SITE(28816), t45480, uint32_t(1)); }); });
for (Walk t45481(({ const Value t45484 = ({ const Value t45483 = low9_25988; invoke(t45483, NM(74), SITE(28817), nullptr, uint32_t(0)); }); invoke(t45484, NM(59), SITE(28818), nullptr, uint32_t(0)); })); t45481.next();) { const Value t45482 = listOf(t45481.now()); Value x_25994 = element(t45482, 0.0); Value y_25995 = element(t45482, 1.0);
(void)({ const Value t45485 = c2_25980; ({ const Value t45486[] = {x_25994, y_25995}; invoke(t45485, NM(276), SITE(28819), t45486, uint32_t(2)); }); });
}
(void)({ const Value t45487 = c2_25980; invoke(t45487, NM(277), SITE(28820), nullptr, uint32_t(0)); });
(void)({ const Value t45495 = ({ const Value t45488[] = {({ const Value t45489 = K2_25979; ({ const Value t45490[] = {Value(600.0), ({ const Value t45491 = K2_25979; ({ const Value t45492[] = {({ const Value t45493 = get(K2_25979, NM(207), SITE(28821)); ({ const Value t45494[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; invoke(t45493, NM(193), SITE(28822), t45494, uint32_t(1)); }); }), Value(0.8)}; invoke(t45491, NM(584), SITE(28823), t45492, uint32_t(2)); }); })}; invoke(t45489, NM(372), SITE(28824), t45490, uint32_t(2)); }); }), Value(0.9)}; call(css12_25981, undefined, t45488, uint32_t(2)); }); set(c2_25980, NM(27), t45495, SITE(28825)); t45495; });
(void)({ const Value t45496 = c2_25980; invoke(t45496, NM(204), SITE(28826), nullptr, uint32_t(0)); });
(void)({ const Value t45497 = c2_25980; invoke(t45497, NM(119), SITE(28827), nullptr, uint32_t(0)); });
(void)({ const Value t45498 = mid6_25989; ({ const Value t45499[] = {Value(function(w2829, "", 2, {c2_25980}, 2))}; invoke(t45498, NM(21), SITE(28828), t45499, uint32_t(1)); }); });
(void)({ const Value t45505 = ({ const Value t45500[] = {({ const Value t45501 = K2_25979; ({ const Value t45502[] = {Value(600.0), ({ const Value t45503 = get(K2_25979, NM(207), SITE(28829)); ({ const Value t45504[] = {listed({Value(176.0), Value(142.0), Value(116.0)})}; invoke(t45503, NM(193), SITE(28830), t45504, uint32_t(1)); }); })}; invoke(t45501, NM(372), SITE(28831), t45502, uint32_t(2)); }); }), Value(0.5)}; call(css12_25981, undefined, t45500, uint32_t(2)); }); set(c2_25980, NM(289), t45505, SITE(28832)); t45505; });
(void)({ const double t45506 = 0.9; set(c2_25980, NM(290), Value(t45506), SITE(28833)); t45506; });
(void)({ const Value t45507 = c2_25980; invoke(t45507, NM(291), SITE(28834), nullptr, uint32_t(0)); });
}
}
(void)({ const double t45510 = ({ const double t45509 = ({ const double t45508 = 0.0; set(mid6_25989, NM(82), Value(t45508), SITE(28835)); t45508; }); set(low9_25988, NM(82), Value(t45509), SITE(28836)); t45509; }); set(up6_25987, NM(82), Value(t45510), SITE(28837)); t45510; });
return undefined;
}
// hut5 99398
Value w3011(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27231 = c[0]; Value x_27232 = c[1]; Value y_27233 = c[2]; Value m3_27234 = c[3]; const Value t48145 = c[4]; needObject(t48145); Value i_27235 = get(t48145, NM(495), SITE(30386)); Value n3_27236 = get(t48145, NM(126), SITE(30387)); Value lit8_27237 = get(t48145, NM(66), SITE(30388)); Value z_27238 = get(t48145, NM(493), SITE(30389)); 
Value P15_27239 = ({ const Value t48146[] = {K2_27231, x_27232, y_27233, m3_27234, ({ const Value t48147 = K2_27231; ({ const Value t48148[] = {({ const Value t48149 = K2_27231; ({ const Value t48150[] = {({ const Value t48151 = K2_27231; ({ const Value t48152[] = {get(get(K2_27231, NM(207), SITE(30390)), NM(104), SITE(30391)), G.BLACK10_3087, Value(0.5)}; invoke(t48151, NM(556), SITE(30392), t48152, uint32_t(3)); }); }), get(get(K2_27231, NM(207), SITE(30393)), NM(579), SITE(30394)), ({ const Value t48153 = K2_27231; ({ const Value t48154[] = {z_27238}; invoke(t48153, NM(589), SITE(30395), t48154, uint32_t(1)); }); })}; invoke(t48149, NM(556), SITE(30396), t48150, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t48155 = K2_27231; ({ const Value t48156[] = {z_27238}; invoke(t48155, NM(589), SITE(30397), t48156, uint32_t(1)); }); })))))}; invoke(t48147, NM(555), SITE(30398), t48148, uint32_t(2)); }); })}; call(G.pen4_2825, undefined, t48146, uint32_t(5)); }); Value mat5_27240 = Value(function(w3012, "mat5", 1, {K2_27231, z_27238}, 2)); Value h4_27241 = ({ const Value t48157[] = {get(get(K2_27231, NM(500), SITE(30399)), NM(492), SITE(30400)), Value(765.0), i_27235}; call(G.hash_268, undefined, t48157, uint32_t(3)); });
(void)({ Value t48159 = get(K2_27231, NM(186), SITE(30402)); ({ const Value t48158 = get(P15_27239, NM(190), SITE(30401)); set(t48159, NM(289), t48158, SITE(30403)); t48158; }); });
(void)({ const double t48160 = 0.7; set(get(K2_27231, NM(186), SITE(30404)), NM(290), Value(t48160), SITE(30405)); t48160; });
{ double e_27243 = 0.0;
for (; ({ double t48162 = e_27243; (t48162 < (1.0 + double(i32((num(h4_27241) * 3.0)) | i32(0.0)))); }); (e_27243 = (e_27243 + 1.0))) {
if (less(({ const Value t48163[] = {i_27235, Value(e_27243), n3_27236}; call(G.hash_268, undefined, t48163, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t48164[] = {K2_27231, P15_27239, mat5_27240, Value(({ double t48165 = (num(i_27235) * 5.0); (t48165 + e_27243); })), made(SHAPE(522), {Value((e_27243 * 6.4)), lit8_27237})}; call(G.rondavel_7653, undefined, t48164, uint32_t(5)); });
 } else { (void)({ const Value t48166[] = {K2_27231, P15_27239, mat5_27240, Value(({ double t48167 = (num(i_27235) * 5.0); (t48167 + e_27243); })), made(SHAPE(523), {Value(((e_27243 * 6.4) - 2.0)), Value(5.6), lit8_27237, Value(false)})}; call(G.tinhouse_7654, undefined, t48166, uint32_t(5)); });
 }
} }
return undefined;
}
// T6 99511
Value f3021(double i_27339, Value T_2_27335) { 
return element(T_2_27335, i_27339);
}
// lay2 115575
Value w3398(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30695 = c[0]; Value key7_30696 = c[1]; Value w_30697 = c[2]; Value lo_30698 = c[3]; Value hi_30699 = c[4]; Value x_30700 = c[5]; Value y_30701 = c[6]; Value m3_30702 = c[7]; Value paint4_30703 = c[8]; Value t55664 = c[9]; if (t55664.undef()) t55664 = get(get(K2_30695, NM(207), SITE(34698)), NM(65), SITE(34699)); Value n3_30704 = t55664; Value t55665 = c[10]; if (t55665.undef()) t55665 = Value(object()); const Value t55666 = t55665; needObject(t55666); Value t55667 = get(t55666, NM(993), SITE(34700)); if (t55667.undef()) t55667 = Value(false); Value down5_30705 = t55667; Value t55668 = get(t55666, NM(60), SITE(34701)); if (t55668.undef()) t55668 = Value(1.0); Value a2_30706 = t55668; Value t55669 = get(t55666, NM(1192), SITE(34702)); if (t55669.undef()) t55669 = Value(false); Value flip4_30707 = t55669; 
if (truthy(get(K2_30695, NM(1720), SITE(34703)))) {
{
(void)({ const Value t55670 = K2_30695; ({ const Value t55671[] = {TX(2296), made(SHAPE(547), {key7_30696, w_30697, lo_30698, hi_30699, x_30700, Value((1.0 / num(m3_30702))), Value((-num(y_30701))), paint4_30703, down5_30705, a2_30706, flip4_30707})}; invoke(t55670, NM(1720), SITE(34704), t55671, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t55673 = ({ Value t55672 = x_30700; add(t55672, Value(((num(w_30697) * num(m3_30702)) / 2.0))); }); less(t55673, Value((num(get(get(K2_30695, NM(476), SITE(34705)), NM(7), SITE(34706))) - 2.0)), 0); }) || ({ double t55675 = ({ Value t55674 = x_30700; (num(t55674) - ((num(w_30697) * num(m3_30702)) / 2.0)); }); less(Value(t55675), add(get(K2_30695, NM(595), SITE(34707)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t55676 = K2_30695; needObject(t55676); Value c2_30708 = get(t55676, NM(186), SITE(34708)); Value S44_30709 = f3396(key7_30696, w_30697, lo_30698, hi_30699, m3_30702, paint4_30703); Value o_30710 = get(c2_30708, NM(30), SITE(34709));
if (!truthy(S44_30709)) {
{
(void)({ const Value t55677 = c2_30708; invoke(t55677, NM(35), SITE(34710), nullptr, uint32_t(0)); });
(void)({ const Value t55678 = c2_30708; ({ const Value t55679[] = {x_30700, y_30701}; invoke(t55678, NM(187), SITE(34711), t55679, uint32_t(2)); }); });
(void)({ const Value t55680 = c2_30708; ({ const Value t55681[] = {(truthy(flip4_30707) ? Value((-num(m3_30702))) : m3_30702), (truthy(down5_30705) ? m3_30702 : Value((-num(m3_30702))))}; invoke(t55680, NM(188), SITE(34712), t55681, uint32_t(2)); }); });
(void)({ const double t55682 = (num(o_30710) * num(a2_30706)); set(c2_30708, NM(30), Value(t55682), SITE(34713)); t55682; });
(void)({ const Value t55683[] = {({ const Value t55684[] = {c2_30708, Value((less(n3_30704, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_30702)))}; construct(G.Brush_3634, t55684, uint32_t(3)); })}; call(paint4_30703, undefined, t55683, uint32_t(1)); });
(void)({ const Value t55685 = c2_30708; invoke(t55685, NM(40), SITE(34714), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t55686 = down5_30705; truthy(t55686) ? t55686 : flip4_30707; }))) {
{
(void)({ const Value t55687 = c2_30708; invoke(t55687, NM(35), SITE(34715), nullptr, uint32_t(0)); });
(void)({ const Value t55688 = c2_30708; ({ const Value t55689[] = {x_30700, y_30701}; invoke(t55688, NM(187), SITE(34716), t55689, uint32_t(2)); }); });
(void)({ const Value t55690 = c2_30708; ({ const Value t55691[] = {Value((truthy(flip4_30707) ? (-1.0) : 1.0)), Value((truthy(down5_30705) ? (-1.0) : 1.0))}; invoke(t55690, NM(188), SITE(34717), t55691, uint32_t(2)); }); });
(void)(x_30700 = (y_30701 = Value(0.0)));
}
}
double X_30711 = ({ Value t55692 = x_30700; (num(t55692) - ((num(get(S44_30709, NM(4), SITE(34718))) / 2.0) * num(m3_30702))); }); double Y_30712 = ({ Value t55693 = y_30701; (num(t55693) - (num(get(S44_30709, NM(145), SITE(34719))) * num(m3_30702))); }); double W9_30713 = (num(get(S44_30709, NM(4), SITE(34720))) * num(m3_30702)); double H7_30714 = (num(get(S44_30709, NM(140), SITE(34721))) * num(m3_30702));
(void)({ const double t55694 = (num(o_30710) * num(a2_30706)); set(c2_30708, NM(30), Value(t55694), SITE(34722)); t55694; });
if ((less(n3_30704, Value(0.995), 0) || less(a2_30706, Value(1.0), 0))) {
(void)({ const Value t55695 = c2_30708; ({ const Value t55696[] = {get(S44_30709, NM(576), SITE(34723)), Value(X_30711), Value(Y_30712), Value(W9_30713), Value(H7_30714)}; invoke(t55695, NM(47), SITE(34724), t55696, uint32_t(5)); }); });
}
if (less(n3_30704, Value(0.005), 1)) {
{
(void)({ const double t55697 = ((num(o_30710) * num(a2_30706)) * num(n3_30704)); set(c2_30708, NM(30), Value(t55697), SITE(34725)); t55697; });
(void)({ const Value t55698 = c2_30708; ({ const Value t55699[] = {get(S44_30709, NM(607), SITE(34726)), Value(X_30711), Value(Y_30712), Value(W9_30713), Value(H7_30714)}; invoke(t55698, NM(47), SITE(34727), t55699, uint32_t(5)); }); });
}
}
(void)({ const Value t55700 = o_30710; set(c2_30708, NM(30), t55700, SITE(34728)); t55700; });
if (truthy(({ const Value t55701 = down5_30705; truthy(t55701) ? t55701 : flip4_30707; }))) {
(void)({ const Value t55702 = c2_30708; invoke(t55702, NM(40), SITE(34729), nullptr, uint32_t(0)); });
}
return undefined;
}
// t 117043
Value f3443(Value q2_31057, Value K2_31047, Value n3_31055) { Globals& G = *now_; 
Value v_31058 = ({ const Value t56425[] = {q2_31057}; call(G.hx5_3680, undefined, t56425, uint32_t(1)); });
return ({ const Value t56426 = K2_31047; ({ const Value t56427[] = {({ const Value t56428 = K2_31047; ({ const Value t56429[] = {({ const Value t56430 = K2_31047; ({ const Value t56431[] = {({ const Value t56432 = get(K2_31047, NM(207), SITE(35237)); ({ const Value t56433[] = {v_31058}; invoke(t56432, NM(193), SITE(35238), t56433, uint32_t(1)); }); }), listed({Value(((num(element(v_31058, 0.0)) * 0.86) + 8.0)), Value(((num(element(v_31058, 1.0)) * 0.78) + 5.0)), Value(((num(element(v_31058, 2.0)) * 0.68) + 3.0))}), n3_31055}; invoke(t56430, NM(556), SITE(35239), t56431, uint32_t(3)); }); }), get(get(K2_31047, NM(207), SITE(35240)), NM(104), SITE(35241)), Value(0.06)}; invoke(t56428, NM(556), SITE(35242), t56429, uint32_t(3)); }); })}; invoke(t56426, NM(555), SITE(35243), t56427, uint32_t(1)); }); });
}
Value w3443(const Call& c) { (void)c; const Value K2_31047 = c.fn->held_()[0]; const Value n3_31055 = c.fn->held_()[1]; return Value(f3443(c[0], K2_31047, n3_31055)); }
// thing2 117218
Value f3460(Value k_31167, Value X_31168, Value z_31169, Value w_31170, Value h4_31171, Value sd_31172, Value draw5_31173, Value seen4_31148, Value K2_31138, Value Q6_31139) { Globals& G = *now_; 
if (f3457(X_31168, z_31169, w_31170, K2_31138, Q6_31139)) {
(void)({ const Value t56716[] = {K2_31138, glue({k_31167, TX(254), w_31170, TX(254), h4_31171, TX(254), sd_31172}), Value((num(w_31170) * 1.5)), Value((-0.3)), Value(((num(h4_31171) * 1.25) + 1.0)), ({ const Value t56717 = K2_31138; ({ const Value t56718[] = {X_31168, z_31169}; invoke(t56717, NM(592), SITE(35427), t56718, uint32_t(2)); }); }), ({ const Value t56719 = K2_31138; ({ const Value t56720[] = {add(({ const Value t56721 = Q6_31139; ({ const Value t56722[] = {X_31168}; invoke(t56721, NM(640), SITE(35428), t56722, uint32_t(1)); }); }), Value(0.3)), z_31169}; invoke(t56719, NM(593), SITE(35429), t56720, uint32_t(2)); }); }), Value(({ Value t56723 = get(K2_31138, NM(116), SITE(35430)); (num(t56723) / num(add(z_31169, get(K2_31138, NM(587), SITE(35431))))); })), Value(function(w3461, "", 1, {draw5_31173, w_31170, h4_31171, sd_31172}, 2))}; call(G.lay2_7772, undefined, t56716, uint32_t(9)); });
}
return undefined;
}
Value w3460(const Call& c) { (void)c; const Value seen4_31148 = c.fn->held_()[0]; const Value K2_31138 = c.fn->held_()[1]; const Value Q6_31139 = c.fn->held_()[2]; return Value(f3460(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen4_31148, K2_31138, Q6_31139)); }
// function 117235
Value w3463(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_31139 = c.fn->held_()[0]; const Value own9_31181 = c.fn->held_()[1]; const double sd_31180 = num(c.fn->held_()[2]); const Value i_31176 = c.fn->held_()[3];  Value B14_31183 = c[0]; 
return ({ const Value t56816 = G.FRONT2_3661; const Value t56817 = element(t56816, get(Q6_31139, NM(1252), SITE(35472))); ({ const Value t56818[] = {B14_31183, Value(14.4), get(own9_31181, NM(140), SITE(35473)), Value(sd_31180), i_31176}; call(t56817, t56816, t56818, uint32_t(5)); }); });
}
// cyclists 117375
Value f3489(Value K2_31254, Value Q6_31255, double z_31256, Value v_31257, Value G22_31258, double share9_31259, Value key7_31260) { Globals& G = *now_; 
if (truthy(get(K2_31254, NM(1720), SITE(35517)))) {
return undefined;
}
double off3_31261 = (num(v_31257) * num(get(K2_31254, NM(502), SITE(35518)))); const Value t56905 = listOf(({ const Value t56904[] = {K2_31254, Value(z_31256), Value(4.0)}; call(G.span3_3681, undefined, t56904, uint32_t(3)); })); Value x02_31262 = element(t56905, 0.0); Value x12_31263 = element(t56905, 1.0);
{ Box* i_31264 = box(Value((std::floor(((num(x02_31262) - off3_31261) / num(G22_31258))) - 1.0)));
for (bool t56906 = false;; t56906 = true) { if (t56906) { i_31264 = box(i_31264->v); (i_31264->v = Value((num(i_31264->v) + 1.0)));
 } if (!({ Value t56907 = i_31264->v; less(t56907, Value(std::ceil(((num(x12_31263) - off3_31261) / num(G22_31258)))), 2); })) break;
{

if (less(f3490(0.0, Q6_31255, key7_31260, i_31264), Value(share9_31259), 1)) {
continue;
}
double X_31266 = ((num(({ Value t56908 = i_31264->v; add(t56908, Value((0.7 * num(f3490(1.0, Q6_31255, key7_31260, i_31264))))); })) * num(G22_31258)) + off3_31261);
if ((less(Value(X_31266), add(({ const Value t56909 = Q6_31255; ({ const Value t56910[] = {Value(z_31256)}; invoke(t56909, NM(60), SITE(35519), t56910, uint32_t(1)); }); }), Value(12.0)), 0) || (X_31266 > (num(({ const Value t56911 = Q6_31255; ({ const Value t56912[] = {Value(z_31256)}; invoke(t56911, NM(129), SITE(35520), t56912, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t56913 = K2_31254; ({ const Value t56914[] = {made(SHAPE(562), {TX(2164), Value(Jmod(std::fabs(num(i_31264->v)), 7.0)), Value(X_31266), Value(Jsign(num(v_31257))), Value(std::fabs(num(v_31257))), Value(1.8), ({ Value t56915 = listed({TX(2320), TX(2321), TX(2322), TX(2323)}); element(t56915, Jmod(std::fabs(num(i_31264->v)), 4.0)); }), Value(std::fabs(X_31266)), Value(0.0), Value(true)}), Value(z_31256), Value(function(w3491, "", 1, {Q6_31255}, 2))}; invoke(t56913, NM(1596), SITE(35521), t56914, uint32_t(3)); }); });
double m3_31267 = ({ Value t56916 = get(K2_31254, NM(116), SITE(35522)); (num(t56916) / num(add(Value(z_31256), get(K2_31254, NM(587), SITE(35523))))); }); double n3_31268 = (0.74 * num(get(get(K2_31254, NM(207), SITE(35524)), NM(65), SITE(35525))));
(void)({ Value t56926 = ({ const Value t56917[] = {K2_31254, ({ const Value t56918 = K2_31254; ({ const Value t56919[] = {Value(X_31266), Value(z_31256)}; invoke(t56918, NM(592), SITE(35526), t56919, uint32_t(2)); }); }), ({ const Value t56920 = K2_31254; ({ const Value t56921[] = {add(({ const Value t56922 = Q6_31255; ({ const Value t56923[] = {Value(X_31266)}; invoke(t56922, NM(640), SITE(35527), t56923, uint32_t(1)); }); }), Value(0.3)), Value(z_31256)}; invoke(t56920, NM(593), SITE(35528), t56921, uint32_t(2)); }); }), Value(m3_31267), ({ const Value t56924 = K2_31254; ({ const Value t56925[] = {get(K2_31254, NM(49), SITE(35529)), Value(0.6)}; invoke(t56924, NM(555), SITE(35530), t56925, uint32_t(2)); }); }), Value(Jsign(num(v_31257)))}; call(G.pen5_3174, undefined, t56917, uint32_t(6)); }); Value t56927 = f3439(Value(std::floor((num(f3490(2.0, Q6_31255, key7_31260, i_31264)) * 1000000.0)))); f2965(t56926, std::fabs(X_31266), t56927, Value(function(w3492, "", 1, {K2_31254, Value(n3_31268)}, 2)), undefined); });
}
} }
return undefined;
}
// function 117439
Value w3500(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31305 = c.fn->held_()[0]; const double z_31307 = num(c.fn->held_()[1]); const Value Q6_31306 = c.fn->held_()[2]; const Value U2_31308 = c.fn->held_()[3];   
const Value t57008 = K2_31305; needObject(t57008); Value c2_31309 = get(t57008, NM(186), SITE(35581)); const Value t57010 = listOf(({ const Value t57009[] = {K2_31305, Value(z_31307), Value(3.0)}; call(G.span3_3681, undefined, t57009, uint32_t(3)); })); Value x02_31310 = element(t57010, 0.0); Value x12_31311 = element(t57010, 1.0); double a2_31312 = Jmax(num(x02_31310), num(({ const Value t57011 = Q6_31306; ({ const Value t57012[] = {Value(z_31307)}; invoke(t57011, NM(60), SITE(35582), t57012, uint32_t(1)); }); }))); double b_31313 = Jmin(num(x12_31311), num(({ const Value t57013 = Q6_31306; ({ const Value t57014[] = {Value(z_31307)}; invoke(t57013, NM(129), SITE(35583), t57014, uint32_t(1)); }); })));
if ((b_31313 <= a2_31312)) {
return undefined;
}
(void)({ const Value t57015 = c2_31309; invoke(t57015, NM(119), SITE(35584), nullptr, uint32_t(0)); });
{ double X_31314 = (std::ceil((a2_31312 / 2.4)) * 2.4);
for (; (X_31314 < b_31313); (void)(X_31314 = (X_31314 + 2.4))) {
{
(void)({ const Value t57017 = c2_31309; ({ const Value t57018[] = {({ const Value t57019 = K2_31305; ({ const Value t57020[] = {Value(X_31314), Value(z_31307)}; invoke(t57019, NM(592), SITE(35585), t57020, uint32_t(2)); }); }), ({ const Value t57021 = K2_31305; ({ const Value t57022[] = {add(({ const Value t57023 = Q6_31306; ({ const Value t57024[] = {Value(X_31314)}; invoke(t57023, NM(640), SITE(35586), t57024, uint32_t(1)); }); }), Value(0.3)), Value(z_31307)}; invoke(t57021, NM(593), SITE(35587), t57022, uint32_t(2)); }); })}; invoke(t57017, NM(326), SITE(35588), t57018, uint32_t(2)); }); });
(void)({ const Value t57025 = c2_31309; ({ const Value t57026[] = {({ const Value t57027 = K2_31305; ({ const Value t57028[] = {Value(X_31314), Value(z_31307)}; invoke(t57027, NM(592), SITE(35589), t57028, uint32_t(2)); }); }), ({ const Value t57029 = K2_31305; ({ const Value t57030[] = {add(({ const Value t57031 = Q6_31306; ({ const Value t57032[] = {Value(X_31314)}; invoke(t57031, NM(640), SITE(35590), t57032, uint32_t(1)); }); }), Value(1.4)), Value(z_31307)}; invoke(t57029, NM(593), SITE(35591), t57030, uint32_t(2)); }); })}; invoke(t57025, NM(276), SITE(35592), t57026, uint32_t(2)); }); });
}
} }
for (Walk t57033(listed({Value(0.85), Value(1.4)})); t57033.next();) { Value h4_31315 = t57033.now();
{
(void)({ const Value t57034 = c2_31309; ({ const Value t57035[] = {({ const Value t57036 = K2_31305; ({ const Value t57037[] = {Value(a2_31312), Value(z_31307)}; invoke(t57036, NM(592), SITE(35593), t57037, uint32_t(2)); }); }), ({ const Value t57038 = K2_31305; ({ const Value t57039[] = {add(({ const Value t57040 = Q6_31306; ({ const Value t57041[] = {Value(a2_31312)}; invoke(t57040, NM(640), SITE(35594), t57041, uint32_t(1)); }); }), h4_31315), Value(z_31307)}; invoke(t57038, NM(593), SITE(35595), t57039, uint32_t(2)); }); })}; invoke(t57034, NM(326), SITE(35596), t57035, uint32_t(2)); }); });
{ double X_31316 = (std::ceil((a2_31312 / 12.0)) * 12.0);
for (; (X_31316 < b_31313); (void)(X_31316 = (X_31316 + 12.0))) {
(void)({ const Value t57043 = c2_31309; ({ const Value t57044[] = {({ const Value t57045 = K2_31305; ({ const Value t57046[] = {Value(X_31316), Value(z_31307)}; invoke(t57045, NM(592), SITE(35597), t57046, uint32_t(2)); }); }), ({ const Value t57047 = K2_31305; ({ const Value t57048[] = {add(({ const Value t57049 = Q6_31306; ({ const Value t57050[] = {Value(X_31316)}; invoke(t57049, NM(640), SITE(35598), t57050, uint32_t(1)); }); }), h4_31315), Value(z_31307)}; invoke(t57047, NM(593), SITE(35599), t57048, uint32_t(2)); }); })}; invoke(t57043, NM(276), SITE(35600), t57044, uint32_t(2)); }); });
} }
(void)({ const Value t57051 = c2_31309; ({ const Value t57052[] = {({ const Value t57053 = K2_31305; ({ const Value t57054[] = {Value(b_31313), Value(z_31307)}; invoke(t57053, NM(592), SITE(35601), t57054, uint32_t(2)); }); }), ({ const Value t57055 = K2_31305; ({ const Value t57056[] = {add(({ const Value t57057 = Q6_31306; ({ const Value t57058[] = {Value(b_31313)}; invoke(t57057, NM(640), SITE(35602), t57058, uint32_t(1)); }); }), h4_31315), Value(z_31307)}; invoke(t57055, NM(593), SITE(35603), t57056, uint32_t(2)); }); })}; invoke(t57051, NM(276), SITE(35604), t57052, uint32_t(2)); }); });
}
}
(void)({ const Value t57063 = ({ const Value t57059 = K2_31305; ({ const Value t57060[] = {({ const Value t57061 = U2_31308; ({ const Value t57062[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t57061, NM(876), SITE(35605), t57062, uint32_t(1)); }); }), Value(0.85)}; invoke(t57059, NM(555), SITE(35606), t57060, uint32_t(2)); }); }); set(c2_31309, NM(289), t57063, SITE(35607)); t57063; });
(void)({ const double t57064 = 1.0; set(c2_31309, NM(290), Value(t57064), SITE(35608)); t57064; });
(void)({ const Value t57065 = c2_31309; invoke(t57065, NM(291), SITE(35609), nullptr, uint32_t(0)); });
return undefined;
}
// heap4 117545
Value f3515(Value K2_31377, Value Q6_31378, Value U2_31379, Value X_31380, Value i_31381) { Globals& G = *now_; 
if (truthy(get(K2_31377, NM(1720), SITE(35673)))) {
return ({ const Value t57201[] = {K2_31377, Q6_31378, TX(1807), G.heap4_7806, X_31380, Value(55.0), i_31381, Value(22.0), Value(7.0)}; call(G.still6_3714, undefined, t57201, uint32_t(9)); });
}
double z_31382 = 55.0; const Value t57203 = listOf(({ const Value t57202[] = {K2_31377, Q6_31378, U2_31379, X_31380, Value(z_31382)}; call(G.spot3_3715, undefined, t57202, uint32_t(5)); })); Value P15_31383 = element(t57203, 0.0); Value m3_31384 = element(t57203, 1.0); Value t_31385 = element(t57203, 2.0); const Value t57204 = K2_31377; needObject(t57204); Value time_31386 = get(t57204, NM(502), SITE(35674)); double u_31387 = Jmod(num(({ double t57206 = (num(time_31386) * 0.09); add(Value(t57206), ({ const Value t57205[] = {i_31381, Value(4.0)}; call(G.hash_268, undefined, t57205, uint32_t(2)); })); })), 1.0); Value reach9_31388 = ((u_31387 < 0.5) ? ({ const Value t57207[] = {Value(u_31387), Value(0.04), Value(0.4)}; call(G.ease_267, undefined, t57207, uint32_t(3)); }) : Value((1.0 - num(({ const Value t57208[] = {Value(u_31387), Value(0.55), Value(0.92)}; call(G.ease_267, undefined, t57208, uint32_t(3)); }))))); bool full_31389 = ((u_31387 > 0.3) && (u_31387 < 0.88));
(void)({ const Value t57209 = P15_31383; ({ const Value t57210[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t57211[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_31385, undefined, t57211, uint32_t(1)); })}; invoke(t57209, NM(562), SITE(35675), t57210, uint32_t(2)); }); });
{ double e2_31393 = 0.0;
for (; (e2_31393 < 14.0); (e2_31393 = (e2_31393 + 1.0))) {
(void)({ const Value t57213 = P15_31383; ({ const Value t57214[] = {Value((1.8 + (6.4 * num(({ const Value t57215[] = {i_31381, Value(e2_31393)}; call(G.hash_268, undefined, t57215, uint32_t(2)); }))))), Value((0.2 + ({ double t57218 = (1.6 * num(({ const Value t57216[] = {i_31381, Value(e2_31393), Value(2.0)}; call(G.hash_268, undefined, t57216, uint32_t(3)); }))); (t57218 * (1.0 - (std::fabs((num(({ const Value t57217[] = {i_31381, Value(e2_31393)}; call(G.hash_268, undefined, t57217, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t57219[] = {i_31381, Value(e2_31393), Value(3.0)}; call(G.hash_268, undefined, t57219, uint32_t(3)); }))))), ({ const Value t57220[] = {(truthy(Jmod(e2_31393, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_31385, undefined, t57220, uint32_t(1)); }), Value(true)}; invoke(t57213, NM(349), SITE(35676), t57214, uint32_t(5)); }); });
} }
(void)({ const Value t57221 = P15_31383; ({ const Value t57222[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t57223[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_31385, undefined, t57223, uint32_t(1)); }), Value(true)}; invoke(t57221, NM(476), SITE(35677), t57222, uint32_t(6)); }); });
(void)({ const Value t57224 = P15_31383; ({ const Value t57225[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t57226[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_31385, undefined, t57226, uint32_t(1)); }), Value(true)}; invoke(t57224, NM(476), SITE(35678), t57225, uint32_t(6)); }); });
(void)({ const Value t57227 = P15_31383; ({ const Value t57228[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t57229[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_31385, undefined, t57229, uint32_t(1)); }), Value(true)}; invoke(t57227, NM(476), SITE(35679), t57228, uint32_t(6)); }); });
(void)({ const Value t57230 = P15_31383; ({ const Value t57231[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t57232 = K2_31377; ({ const Value t57233[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t57232, NM(555), SITE(35680), t57233, uint32_t(2)); }); }), Value(true)}; invoke(t57230, NM(476), SITE(35681), t57231, uint32_t(6)); }); });
Value a2_31390 = ({ const Value t57234[] = {Value(1.15), Value(0.5), reach9_31388}; call(G.mix3_265, undefined, t57234, uint32_t(3)); }); Value e_31391 = listed({Value(((-1.8) + (std::cos(num(a2_31390)) * 3.0))), Value((1.5 + (std::sin(num(a2_31390)) * 3.0)))}); Value q2_31392 = listed({({ Value t57236 = element(e_31391, 0.0); add(t57236, ({ const Value t57235[] = {Value(0.5), Value(2.0), reach9_31388}; call(G.mix3_265, undefined, t57235, uint32_t(3)); })); }), Value(({ Value t57238 = element(e_31391, 1.0); (num(t57238) - num(({ const Value t57237[] = {Value(1.2), Value(2.2), reach9_31388}; call(G.mix3_265, undefined, t57237, uint32_t(3)); }))); }))});
(void)({ const Value t57239 = P15_31383; ({ const Value t57240[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_31391, q2_31392})}), ({ const Value t57241[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_31385, undefined, t57241, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_31384))))}; invoke(t57239, NM(210), SITE(35682), t57240, uint32_t(3)); }); });
(void)({ const Value t57242 = P15_31383; ({ const Value t57243[] = {listed({listed({Value((num(element(q2_31392, 0.0)) - 0.5)), add(element(q2_31392, 1.0), Value(0.1))}), listed({Value((num(element(q2_31392, 0.0)) - 0.35)), Value((num(element(q2_31392, 1.0)) - 0.75))}), listed({add(element(q2_31392, 0.0), Value(0.5)), Value((num(element(q2_31392, 1.0)) - 0.8))}), listed({add(element(q2_31392, 0.0), Value(0.6)), element(q2_31392, 1.0)})}), ({ const Value t57244[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_31385, undefined, t57244, uint32_t(1)); })}; invoke(t57242, NM(562), SITE(35683), t57243, uint32_t(2)); }); });
if (full_31389) {
(void)({ const Value t57245 = P15_31383; ({ const Value t57246[] = {add(element(q2_31392, 0.0), Value(0.05)), add(element(q2_31392, 1.0), Value(0.05)), Value(0.4), ({ const Value t57247[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_31385, undefined, t57247, uint32_t(1)); }), Value(true)}; invoke(t57245, NM(349), SITE(35684), t57246, uint32_t(5)); }); });
}
(void)({ const Value t57248[] = {K2_31377, P15_31383, Value(2.6), Value(0.8), Value(1.6), m3_31384, add(i_31381, Value(7.0)), Value(4.0)}; call(G.dusty_3716, undefined, t57248, uint32_t(8)); });
if (less(({ const Value t57249[] = {i_31381, Value(6.0)}; call(G.hash_268, undefined, t57249, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t57253 = (num(X_31380) - 6.2); f3442(K2_31377, Value(t57253), Value((z_31382 - 0.1)), ({ Obj* t57250 = object(4); copyInto(t57250, ({ const Value t57251 = get(G.LOOKS3_3712, NM(1742), SITE(35685)); ({ const Value t57252[] = {Value(((num(i_31381) * 17.0) + 3.0))}; invoke(t57251, NM(256), SITE(35686), t57252, uint32_t(1)); }); })); t57250->put(NM(361), element(listed({TX(925), TX(1209), TX(2329)}), Jmod(std::fabs(num(i_31381)), 3.0))); t57250->put(NM(370), Value(1.0)); t57250->put(NM(80), Value(double(i32(num(i_31381)) & i32(31.0)))); Value{t57250}; }), MISSING); });
}
return undefined;
}
Value w3515(const Call& c) { (void)c;  return Value(f3515(c[0], c[1], c[2], c[3], c[4])); }
// clear2 118102
bool f3565(double X_31771, Value t_31754) { 
return !truthy(({ const Value t58302 = get(t_31754, NM(102), SITE(36305)); ({ const Value t58303[] = {Value(function(w3566, "", 1, {Value(X_31771)}, 2))}; invoke(t58302, NM(73), SITE(36306), t58303, uint32_t(1)); }); }));
}
// PY 118387
Value w3599(const Call& c) { (void)c;     Value h4_31976 = c[0]; 
return Value((-num(h4_31976)));
}
// function 122249
Value w3752(const Call& c) { (void)c;   const Value c2_33116 = c.fn->held_()[0]; const Value x_33127 = c.fn->held_()[1]; const double u_33128 = num(c.fn->held_()[2]); const Value far8_33123 = c.fn->held_()[3]; const Value base11_33131 = c.fn->held_()[4];  Value r4_33164 = c[0]; Value i_33165 = c[1]; 
return ({ const Value t61222 = c2_33116; const Value t61223 = element(t61222, (truthy(i_33165) ? TX(257) : TX(258))); ({ const Value t61224[] = {add(x_33127, Value((num(r4_33164) * u_33128))), Value((f3748((f3749(r4_33164, far8_33123) - 380.0), base11_33131, u_33128) - 0.3))}; call(t61223, t61222, t61224, uint32_t(2)); }); });
}
// function 122652
Value w3790(const Call& c) { (void)c;   const double G22_33479 = num(c.fn->held_()[0]); const Value s2_33490 = c.fn->held_()[1];  Value p_33503 = c[0]; Value q2_33504 = c[1]; 
return Value(({ double t61851 = std::fabs(((num(add(q2_33504, Value(0.5))) * G22_33479) - num(s2_33490))); (t61851 - std::fabs(((num(add(p_33503, Value(0.5))) * G22_33479) - num(s2_33490)))); }));
}
// function 122805
Value w3799(const Call& c) { (void)c;     Value q2_33575 = c[0]; 
return Value((truthy(get(q2_33575, NM(724), SITE(38593))) ? 1.0 : 0.0));
}
// function 122873
Value w3808(const Call& c) { (void)c;   const Value c2_33587 = c.fn->held_()[0];   
return ({ const Value t62136 = c2_33587; invoke(t62136, NM(204), SITE(38723), nullptr, uint32_t(0)); });
}
// function 123222
Value w3846(const Call& c) { (void)c;     Value v_33913 = c[0]; 
return Value((num(v_33913) * 0.86));
}
// rails2 123521
Value f3879(Value K2_34108, Value ahead3_34109) { Globals& G = *now_; if (missing(ahead3_34109)) ahead3_34109 = Value(false); 
const Value t63390 = K2_34108; needObject(t63390); Value c2_34110 = get(t63390, NM(186), SITE(39231)); Value L5_34111 = get(t63390, NM(207), SITE(39232)); Value css12_34112 = get(t63390, NM(555), SITE(39233)); Value world_34113 = get(t63390, NM(500), SITE(39234)); Value PX_34114 = get(t63390, NM(592), SITE(39235)); Value PY_34115 = get(t63390, NM(593), SITE(39236)); Value f3_34116 = get(t63390, NM(116), SITE(39237)); Value dz_34117 = get(t63390, NM(587), SITE(39238)); Value time_34118 = get(t63390, NM(502), SITE(39239)); double z_34119 = G.FZ_3957; double m3_34120 = (num(f3_34116) / num(add(Value(z_34119), dz_34117))); double G22_34121 = 9.0; Value H7_34122 = get(G.METRO_1106, NM(227), SITE(39240)); double a2_34123 = (std::floor(((num(get(K2_34108, NM(498), SITE(39241))) - 14.0) / G22_34121)) - 1.0); double b_34124 = std::ceil((num(add(get(K2_34108, NM(499), SITE(39242)), Value(14.0))) / G22_34121)); Value brick2_34126 = ({ const Value t63391[] = {K2_34108}; call(G.near6_3171, undefined, t63391, uint32_t(1)); }); Value ink2_34127 = ({ const Value t63392[] = {get(K2_34108, NM(49), SITE(39243)), Value(0.5)}; call(css12_34112, undefined, t63392, uint32_t(2)); });
(void)({ const double t63393 = 0.8; set(c2_34110, NM(290), Value(t63393), SITE(39244)); t63393; });
{ double i_34132 = a2_34123;
for (; (i_34132 <= b_34124); (i_34132 = (i_34132 + 1.0))) {
{
double X_34133 = (i_34132 * G22_34121);
if (!f3880(Value((X_34133 + (G22_34121 / 2.0))), K2_34108)) {
continue;
}
double s2_34134 = std::fabs(i_34132); Value P15_34135 = ({ const Value t63395[] = {K2_34108, ({ const Value t63396[] = {Value(X_34133), Value(z_34119)}; call(PX_34114, undefined, t63396, uint32_t(2)); }), add(({ const Value t63397[] = {({ const Value t63398 = world_34113; ({ const Value t63399[] = {Value((X_34133 + (G22_34121 / 2.0)))}; invoke(t63398, NM(42), SITE(39245), t63399, uint32_t(1)); }); }), Value(z_34119)}; call(PY_34115, undefined, t63397, uint32_t(2)); }), Value(1.0)), Value(m3_34120), ink2_34127}; call(G.pen6_3895, undefined, t63395, uint32_t(5)); }); Value wall6_34136 = ({ const Value t63400[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_34126, undefined, t63400, uint32_t(1)); });
if (!truthy(({ const Value t63401 = K2_34108; ({ const Value t63402[] = {Value((X_34133 + (G22_34121 / 2.0))), Value(13.0)}; invoke(t63401, NM(598), SITE(39246), t63402, uint32_t(2)); }); }))) {
{
(void)({ const Value t63403 = P15_34135; ({ const Value t63404[] = {Value(0.0), Value((num(H7_34122) - 1.4)), Value(G22_34121), Value(2.4), ({ const Value t63405[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_34126, undefined, t63405, uint32_t(1)); })}; invoke(t63403, NM(476), SITE(39247), t63404, uint32_t(5)); }); });
if (truthy(({ const Value t63409 = ({ const Value t63406[] = {get(K2_34108, NM(450), SITE(39248)), Value(i_34132)}; call(G.pierAt_3992, undefined, t63406, uint32_t(2)); }); !truthy(t63409) ? t63409 : Value(!truthy(({ const Value t63407 = K2_34108; ({ const Value t63408[] = {Value((X_34133 - (G22_34121 / 2.0))), Value(13.0)}; invoke(t63407, NM(598), SITE(39249), t63408, uint32_t(2)); }); }))); }))) {
(void)({ const Value t63410 = P15_34135; ({ const Value t63411[] = {Value((-0.5)), Value(0.0), Value(1.0), Value((num(H7_34122) - 1.4)), ({ const Value t63412[] = {listed({Value(166.0), Value(164.0), Value(156.0)})}; call(brick2_34126, undefined, t63412, uint32_t(1)); })}; invoke(t63410, NM(476), SITE(39250), t63411, uint32_t(5)); }); });
}
continue;
}
}
(void)({ const Value t63413 = P15_34135; ({ const Value t63414[] = {Value(0.0), Value(0.0), Value(G22_34121), H7_34122, wall6_34136}; invoke(t63413, NM(476), SITE(39251), t63414, uint32_t(5)); }); });
(void)({ const Value t63415 = P15_34135; ({ const Value t63416[] = {({ const Value t63417 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t63418[] = {Value(function(w3882, "", 1, {Value(G22_34121)}, 2))}; invoke(t63417, NM(16), SITE(39252), t63418, uint32_t(1)); }); }), ({ const Value t63419[] = {K2_34108, Value(0.1)}; call(G.shade9_3912, undefined, t63419, uint32_t(2)); }), Value(0.6)}; invoke(t63415, NM(210), SITE(39253), t63416, uint32_t(3)); }); });
Value u_34138 = f3881(1.0, s2_34134); Value arch4_34139 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G22_34121 / 2.0)), Value(4.7)}), listed({Value((G22_34121 - 1.2)), Value(4.6), Value((G22_34121 - 1.1)), Value(2.9)}), listed({Value((G22_34121 - 1.1)), Value(0.0)})});
(void)({ const Value t63420 = P15_34135; ({ const Value t63421[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G22_34121 / 2.0)), Value(5.1)}), listed({Value((G22_34121 - 0.9)), Value(5.0), Value((G22_34121 - 0.75)), Value(2.9)}), listed({Value((G22_34121 - 0.75)), Value(0.0)})}), ({ const Value t63422[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_34126, undefined, t63422, uint32_t(1)); })}; invoke(t63420, NM(747), SITE(39254), t63421, uint32_t(2)); }); });
(void)({ const Value t63423 = P15_34135; ({ const Value t63424[] = {arch4_34139, ({ const Value t63425[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_34126, undefined, t63425, uint32_t(1)); })}; invoke(t63423, NM(747), SITE(39255), t63424, uint32_t(2)); }); });
if (less(u_34138, Value(0.8), 0)) {
{
(void)({ const Value t63426 = P15_34135; ({ const Value t63427[] = {Value(1.2), Value(0.0), Value((G22_34121 - 2.4)), Value(2.7), ({ const Value t63428[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_34126, undefined, t63428, uint32_t(1)); })}; invoke(t63426, NM(476), SITE(39256), t63427, uint32_t(5)); }); });
(void)({ const Value t63429 = P15_34135; ({ const Value t63430[] = {Value(1.5), Value(0.8), Value(((G22_34121 - 3.0) * 0.55)), Value(1.5), ({ const Value t63431[] = {({ const Value t63432 = K2_34108; ({ const Value t63433[] = {({ const Value t63434 = L5_34111; ({ const Value t63435[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t63434, NM(193), SITE(39257), t63435, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t63436[] = {K2_34108}; call(G.eve3_3904, undefined, t63436, uint32_t(1)); }))) + 0.1))}; invoke(t63432, NM(556), SITE(39258), t63433, uint32_t(3)); }); })}; call(css12_34112, undefined, t63431, uint32_t(1)); })}; invoke(t63429, NM(476), SITE(39259), t63430, uint32_t(5)); }); });
(void)({ const Value t63437 = P15_34135; ({ const Value t63438[] = {Value((1.6 + ((G22_34121 - 3.0) * 0.6))), Value(0.0), Value(((G22_34121 - 3.0) * 0.34)), Value(2.1), ({ const Value t63439[] = {({ const Value t63440 = K2_34108; ({ const Value t63441[] = {({ const Value t63442 = L5_34111; ({ const Value t63443[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t63442, NM(193), SITE(39260), t63443, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t63444[] = {K2_34108}; call(G.eve3_3904, undefined, t63444, uint32_t(1)); }))) + 0.1))}; invoke(t63440, NM(556), SITE(39261), t63441, uint32_t(3)); }); })}; call(css12_34112, undefined, t63439, uint32_t(1)); })}; invoke(t63437, NM(476), SITE(39262), t63438, uint32_t(5)); }); });
(void)({ const Value t63445[] = {K2_34108, P15_34135, Value((1.5 + ((G22_34121 - 3.0) * 0.58))), Value(2.3), Value(((G22_34121 - 3.0) * 0.4)), Value(0.8), ({ const Value t63446[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3881(2.0, s2_34134)}; call(G.pickOf3_3959, undefined, t63446, uint32_t(2)); }), ({ const Value t63447[] = {listed({TX(2404), TX(2405), TX(2405), TX(2442), TX(2405), TX(2405)}), Value(s2_34134)}; call(G.turnOf2_3956, undefined, t63447, uint32_t(2)); })}; call(G.noren_3918, undefined, t63445, uint32_t(8)); });
(void)({ const Value t63448[] = {K2_34108, P15_34135, Value(1.4), Value(2.75), Value((G22_34121 - 2.8)), Value(0.85), ({ const Value t63449[] = {listed({TX(2423), TX(2424), TX(2425), TX(2442), TX(2443), TX(2400)}), Value(s2_34134)}; call(G.turnOf2_3956, undefined, t63449, uint32_t(2)); }), ({ const Value t63450[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3881(5.0, s2_34134)}; call(G.pickOf3_3959, undefined, t63450, uint32_t(2)); }), made(SHAPE(612), {Value(1.0)})}; call(G.plate5_3910, undefined, t63448, uint32_t(9)); });
{ double e_34142 = 0.0;
for (; (e_34142 < 4.0); (e_34142 = (e_34142 + 1.0))) {
(void)({ const Value t63452[] = {K2_34108, P15_34135, Value((1.7 + (e_34142 * 1.85))), Value((2.4 - (0.1 * double(i32(e_34142) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_34142) & i32(1.0))) ? TX(2) : TX(2426)), ((e_34142 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_34142 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_3917, undefined, t63452, uint32_t(9)); });
} }
if ((less(({ const Value t63453[] = {K2_34108}; call(G.hourOf_3893, undefined, t63453, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t63454[] = {K2_34108}; call(G.hourOf_3893, undefined, t63454, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_34143 = 0.0;
for (; (e_34143 < 3.0); (e_34143 = (e_34143 + 1.0))) {
if (less(f3881((10.0 + e_34143), s2_34134), Value(0.7), 0)) {
{
(void)({ const Value t63456 = P15_34135; ({ const Value t63457[] = {Value(((2.0 + (e_34143 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t63458[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_34126, undefined, t63458, uint32_t(1)); })}; invoke(t63456, NM(476), SITE(39263), t63457, uint32_t(5)); }); });
(void)({ const Value t63459 = K2_34108; ({ const Value t63460[] = {Value(((X_34133 + 2.0) + (e_34143 * 2.0))), Value((z_34119 - 1.0)), ({ Obj* t63461 = object(3); copyInto(t63461, ({ const Value t63462 = K2_34108; ({ const Value t63463[] = {Value(((s2_34134 * 7.0) + e_34143))}; invoke(t63462, NM(631), SITE(39264), t63463, uint32_t(1)); }); })); t63461->put(NM(361), (less(f3881((14.0 + e_34143), s2_34134), Value(0.5), 0) ? TX(1320) : TX(500))); t63461->put(NM(370), Value((truthy(double(i32(e_34143) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t63461}; })}; invoke(t63459, NM(505), SITE(39265), t63460, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t63464[] = {K2_34108}; call(G.eve3_3904, undefined, t63464, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63465[] = {K2_34108, P15_34135, Value(1.2), Value(0.0), Value((G22_34121 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_3909, undefined, t63465, uint32_t(8)); });
}
}
} else {
if (less(u_34138, Value(0.9), 0)) {
{
{ double e_34144 = 0.0;
for (; (e_34144 < 3.0); (e_34144 = (e_34144 + 1.0))) {
if (truthy(get(K2_34108, NM(1596), SITE(39266)))) { (void)({ const Value t63467 = P15_34135; ({ const Value t63468[] = {listed({listed({listed({Value((2.0 + (e_34144 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_34144 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_34144 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_34144 * 1.8))), Value(0.0)})})}), ({ const Value t63469[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_34126, undefined, t63469, uint32_t(1)); }), Value(1.2)}; invoke(t63467, NM(210), SITE(39267), t63468, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t63470 = P15_34135; ({ const Value t63471[] = {Value(1.3), Value(0.0), Value((G22_34121 - 2.6)), Value(2.6), ({ const Value t63472[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_34126, undefined, t63472, uint32_t(1)); })}; invoke(t63470, NM(476), SITE(39268), t63471, uint32_t(5)); }); });
(void)f3825(K2_34108, P15_34135, Value(2.0), Value(s2_34134), MISSING);
(void)f3825(K2_34108, P15_34135, Value(3.1), Value((s2_34134 + 1.0)), MISSING);
}
}
}
(void)({ const Value t63473 = P15_34135; ({ const Value t63474[] = {Value((-0.05)), Value((num(H7_34122) - 0.5)), Value((G22_34121 + 0.1)), Value(0.5), ({ const Value t63475[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_34126, undefined, t63475, uint32_t(1)); })}; invoke(t63473, NM(476), SITE(39269), t63474, uint32_t(5)); }); });
}
} }
Value run9_34128 = (truthy(ahead3_34109) ? Value(array()) : ({ Arr* t63476 = array(1); spread(t63476, ({ const Value t63477[] = {({ const Value t63480 = ({ const Value t63478 = listed({Value((num(get(K2_34108, NM(498), SITE(39270))) - 60.0)), get(K2_34108, NM(103), SITE(39271)), add(get(K2_34108, NM(499), SITE(39272)), Value(60.0))}); ({ const Value t63479[] = {Value(function(w3883, "", 1, {K2_34108}, 2))}; invoke(t63478, NM(16), SITE(39273), t63479, uint32_t(1)); }); }); ({ const Value t63481[] = {Value(function(w3884, "", 1, {}, 2))}; invoke(t63480, NM(70), SITE(39274), t63481, uint32_t(1)); }); })}; construct(global(NM(306), SITE(39275)), t63477, uint32_t(1)); })); Value{t63476}; }));
for (Walk t63482(run9_34128); t63482.next();) { Value t_34147 = t63482.now();
for (Walk t63483(listed({Value(0.0), Value(1.0)})); t63483.next();) { Value k_34148 = t63483.now();
{
Value A3_34149 = get(t_34147, NM(60), SITE(39276)); Value T6_34150 = f424(A3_34149, get(t_34147, NM(129), SITE(39277)), k_34148, time_34118);
if (!truthy(T6_34150)) {
continue;
}
const Value t63484 = T6_34150; needObject(t63484); Value dir_34151 = get(t63484, NM(370), SITE(39278)); Value X_34152 = get(t63484, NM(7), SITE(39279)); Value q2_34153 = get(t63484, NM(178), SITE(39280));
{ double e_34154 = 0.0;
for (; ({ double t63486 = e_34154; less(Value(t63486), get(G.METRO_1106, NM(529), SITE(39281)), 0); }); (e_34154 = (e_34154 + 1.0))) {
{
Value Xc_34155 = add(X_34152, Value(({ double t63487 = (e_34154 + 0.5); (t63487 * num(get(G.METRO_1106, NM(207), SITE(39282)))); }))); Value x_34156 = ({ const Value t63488[] = {Xc_34155, Value(((z_34119 + 1.0) + (num(k_34148) * 4.0)))}; call(PX_34114, undefined, t63488, uint32_t(2)); }); double mm_34157 = (num(f3_34116) / num(add(Value(((z_34119 + 1.0) + (num(k_34148) * 4.0))), dz_34117)));
if ((((less(x_34156, Value((num(get(get(K2_34108, NM(476), SITE(39283)), NM(7), SITE(39284))) - (12.0 * mm_34157))), 0) || less(x_34156, add(get(K2_34108, NM(595), SITE(39285)), Value((12.0 * mm_34157))), 1)) || less(Xc_34155, A3_34149, 0)) || less(Xc_34155, get(t_34147, NM(129), SITE(39286)), 1))) {
continue;
}
(void)({ Value t63494 = ({ const Value t63489[] = {add(add(({ const Value t63490 = world_34113; ({ const Value t63491[] = {Xc_34155}; invoke(t63490, NM(42), SITE(39287), t63491, uint32_t(1)); }); }), H7_34122), Value(0.5)), Value(((z_34119 + 1.0) + (num(k_34148) * 4.0)))}; call(PY_34115, undefined, t63489, uint32_t(2)); }); double t63495 = ((less(dir_34151, Value(0.0), 1) ? ({ double t63493 = e_34154; (t63493 == (num(get(G.METRO_1106, NM(529), SITE(39289))) - 1.0)); }) : (e_34154 == 0.0)) ? 1.0 : ((less(dir_34151, Value(0.0), 1) ? (e_34154 == 0.0) : ({ double t63492 = e_34154; (t63492 == (num(get(G.METRO_1106, NM(529), SITE(39288))) - 1.0)); })) ? (-1.0) : 0.0)); f3885(K2_34108, x_34156, t63494, mm_34157, q2_34153, dir_34151, t63495, e_34154, undefined); });
}
} }
}
}
}
(void)({ const Value t63496 = c2_34110; invoke(t63496, NM(119), SITE(39290), nullptr, uint32_t(0)); });
bool p_34129 = false;
Value l_34130 = Value(array());
{ double X_34158 = (num(get(K2_34108, NM(498), SITE(39291))) - 20.0);
for (; ({ double t63498 = X_34158; less(Value(t63498), add(get(K2_34108, NM(499), SITE(39292)), Value(20.0)), 2); }); (void)(X_34158 = (X_34158 + 6.0))) {
(void)({ const Value t63499 = l_34130; ({ const Value t63500[] = {Value(X_34158)}; invoke(t63499, NM(2), SITE(39293), t63500, uint32_t(1)); }); });
} }
for (Walk t63501(listed({Value(1.2), Value(0.0)})); t63501.next();) { Value h4_34159 = t63501.now();
{
(void)(p_34129 = false);
(void)({ const Value t63502 = c2_34110; invoke(t63502, NM(119), SITE(39294), nullptr, uint32_t(0)); });
for (Walk t63503(l_34130); t63503.next();) { Value X_34160 = t63503.now();
{
if (!f3880(X_34160, K2_34108)) {
{
(void)(p_34129 = false);
continue;
}
}
(void)({ const Value t63504 = c2_34110; const Value t63505 = element(t63504, (p_34129 ? TX(257) : TX(258))); ({ const Value t63506[] = {({ const Value t63507[] = {X_34160, Value(z_34119)}; call(PX_34114, undefined, t63507, uint32_t(2)); }), ({ const Value t63508[] = {add(add(({ const Value t63509 = world_34113; ({ const Value t63510[] = {X_34160}; invoke(t63509, NM(42), SITE(39295), t63510, uint32_t(1)); }); }), H7_34122), h4_34159), Value(z_34119)}; call(PY_34115, undefined, t63508, uint32_t(2)); })}; call(t63505, t63504, t63506, uint32_t(2)); }); });
(void)(p_34129 = true);
}
}
(void)({ const Value t63514 = ({ const Value t63512 = ({ const Value t63511[] = {K2_34108}; call(G.near6_3171, undefined, t63511, uint32_t(1)); }); ({ const Value t63513[] = {(truthy(h4_34159) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t63512, undefined, t63513, uint32_t(1)); }); }); set(c2_34110, NM(289), t63514, SITE(39296)); t63514; });
(void)({ const double t63515 = (truthy(h4_34159) ? 1.4 : Jmax(2.0, (0.9 * m3_34120))); set(c2_34110, NM(290), Value(t63515), SITE(39297)); t63515; });
(void)({ const Value t63516 = c2_34110; invoke(t63516, NM(291), SITE(39298), nullptr, uint32_t(0)); });
}
}
{ double X_34161 = (std::ceil(((num(get(K2_34108, NM(498), SITE(39299))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t63518 = X_34161; less(Value(t63518), add(get(K2_34108, NM(499), SITE(39300)), Value(20.0)), 0); }); (void)(X_34161 = (X_34161 + 2.2))) {
if (f3880(Value(X_34161), K2_34108)) {
{
(void)({ const Value t63519 = c2_34110; ({ const Value t63520[] = {({ const Value t63521[] = {Value(X_34161), Value(z_34119)}; call(PX_34114, undefined, t63521, uint32_t(2)); }), ({ const Value t63522[] = {add(({ const Value t63523 = world_34113; ({ const Value t63524[] = {Value(X_34161)}; invoke(t63523, NM(42), SITE(39301), t63524, uint32_t(1)); }); }), H7_34122), Value(z_34119)}; call(PY_34115, undefined, t63522, uint32_t(2)); })}; invoke(t63519, NM(326), SITE(39302), t63520, uint32_t(2)); }); });
(void)({ const Value t63525 = c2_34110; ({ const Value t63526[] = {({ const Value t63527[] = {Value(X_34161), Value(z_34119)}; call(PX_34114, undefined, t63527, uint32_t(2)); }), ({ const Value t63528[] = {add(add(({ const Value t63529 = world_34113; ({ const Value t63530[] = {Value(X_34161)}; invoke(t63529, NM(42), SITE(39303), t63530, uint32_t(1)); }); }), H7_34122), Value(1.2)), Value(z_34119)}; call(PY_34115, undefined, t63528, uint32_t(2)); })}; invoke(t63525, NM(276), SITE(39304), t63526, uint32_t(2)); }); });
}
}
} }
(void)({ const double t63531 = 0.8; set(c2_34110, NM(290), Value(t63531), SITE(39305)); t63531; });
(void)({ const Value t63535 = ({ const Value t63533 = ({ const Value t63532[] = {K2_34108}; call(G.near6_3171, undefined, t63532, uint32_t(1)); }); ({ const Value t63534[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t63533, undefined, t63534, uint32_t(1)); }); }); set(c2_34110, NM(289), t63535, SITE(39306)); t63535; });
(void)({ const Value t63536 = c2_34110; invoke(t63536, NM(291), SITE(39307), nullptr, uint32_t(0)); });
if (truthy(ahead3_34109)) {
return undefined;
}
{ double X_34162 = (std::ceil(((num(get(K2_34108, NM(498), SITE(39308))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t63538 = X_34162; less(Value(t63538), add(get(K2_34108, NM(499), SITE(39309)), Value(30.0)), 0); }); (void)(X_34162 = (X_34162 + 36.0))) {
if (f3880(Value(X_34162), K2_34108)) {
{
Value P15_34163 = ({ const Value t63539[] = {K2_34108, ({ const Value t63540[] = {Value(X_34162), Value(z_34119)}; call(PX_34114, undefined, t63540, uint32_t(2)); }), ({ const Value t63541[] = {add(({ const Value t63542 = world_34113; ({ const Value t63543[] = {Value(X_34162)}; invoke(t63542, NM(42), SITE(39310), t63543, uint32_t(1)); }); }), H7_34122), Value(z_34119)}; call(PY_34115, undefined, t63541, uint32_t(2)); }), Value(m3_34120), ink2_34127}; call(G.pen6_3895, undefined, t63539, uint32_t(5)); });
(void)({ const Value t63544 = P15_34163; ({ const Value t63545[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t63547 = ({ const Value t63546[] = {K2_34108}; call(G.near6_3171, undefined, t63546, uint32_t(1)); }); ({ const Value t63548[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t63547, undefined, t63548, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_34120)))}; invoke(t63544, NM(210), SITE(39311), t63545, uint32_t(3)); }); });
if (f3880(Value((X_34162 + 36.0)), K2_34108)) {
(void)({ const Value t63549 = P15_34163; ({ const Value t63550[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t63551[] = {get(K2_34108, NM(49), SITE(39312)), Value(0.5)}; call(css12_34112, undefined, t63551, uint32_t(2)); }), Value(0.7)}; invoke(t63549, NM(210), SITE(39313), t63550, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// pagodas 124435
Value f3955(Value K2_34666, Value i_34667, Value T6_34668) { Globals& G = *now_; 
Value P15_34669 = ({ const Value t64945[] = {K2_34666, T6_34668}; call(G.at10_4012, undefined, t64945, uint32_t(2)); }); Value s2_34670 = get(i_34667, NM(492), SITE(39998)); double n3_34671 = (truthy(Jmod(num(s2_34670), 3.0)) ? 5.0 : 3.0); double H7_34672 = ((n3_34671 == 5.0) ? (34.0 + (14.0 * num(({ const Value t64946 = T6_34668; ({ const Value t64947[] = {Value(1.0)}; invoke(t64946, NM(61), SITE(39999), t64947, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t64948[] = {K2_34666, P15_34669, listed({listed({Value((-14.0)), Value(10.0), TX(2477)}), listed({Value(15.0), Value(12.0), TX(1820)}), listed({Value((-20.0)), Value(14.0), TX(2445)}), listed({Value(21.0), Value(9.0), TX(2439)})}), s2_34670}; call(G.trees_4017, undefined, t64948, uint32_t(4)); });
(void)f3919(K2_34666, P15_34669, 0.0, H7_34672, n3_34671, made(SHAPE(639), {Value(less(({ const Value t64949 = T6_34668; ({ const Value t64950[] = {Value(2.0)}; invoke(t64949, NM(61), SITE(40000), t64950, uint32_t(1)); }); }), Value(0.5), 0)), s2_34670}));
if ((less(({ const Value t64951[] = {K2_34666}; call(G.eve3_3904, undefined, t64951, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t64952 = T6_34668; ({ const Value t64953[] = {Value(3.0)}; invoke(t64952, NM(61), SITE(40001), t64953, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t64954[] = {K2_34666, P15_34669, Value(((-H7_34672) * 0.16)), Value(0.0), Value((H7_34672 * 0.32)), Value((H7_34672 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_3909, undefined, t64954, uint32_t(8)); });
}
}
return undefined;
}
Value w3955(const Call& c) { (void)c;  return Value(f3955(c[0], c[1], c[2])); }
// function 129815
Value w4158(const Call& c) { Globals& G = *now_; (void)c;   const Value o_36113 = c.fn->held_()[0]; const Value F6_36122 = c.fn->held_()[1]; const Value sc_36108 = c.fn->held_()[2];  Value e_36182 = c[0]; 
return listed({({ const Value t68054 = o_36113; ({ const Value t68055[] = {e_36182}; invoke(t68054, NM(7), SITE(41899), t68055, uint32_t(1)); }); }), Value((truthy(get(F6_36122, NM(869), SITE(41908))) ? ({ Value t68056 = get(e_36182, NM(140), SITE(41900)); (num(t68056) / num(get(F6_36122, NM(855), SITE(41901)))); }) : ({ Value t68059 = ({ Value t68058 = get(e_36182, NM(617), SITE(41902)); add(t68058, Value((5.0 * num(({ const Value t68057[] = {get(get(sc_36108, NM(4), SITE(41903)), NM(492), SITE(41904)), Value(71.0), Value((num(get(e_36182, NM(103), SITE(41905))) / 60.0)), Value((num(get(e_36182, NM(493), SITE(41906))) / 90.0))}; call(G.noise2_270, undefined, t68057, uint32_t(4)); }))))); }); (num(t68059) / num(get(F6_36122, NM(855), SITE(41907)))); })))});
}
// function 130601
Value w4309(const Call& c) { (void)c;   const bool fresh5_37276 = truthy(c.fn->held_()[0]);  Value v_37296 = c[0]; 
return Value((num(v_37296) * (fresh5_37276 ? 1.3 : 1.14)));
}
// wordCard 131145
Value f4338(Value K2_37521, Value i_37522) { Globals& G = *now_; 
Value q2_37523 = ({ const Value t70182[] = {get(K2_37521, NM(500), SITE(43385)), i_37522}; call(G.wordFor_4295, undefined, t70182, uint32_t(2)); }); Value H7_37524 = ({ const Value t70183 = get(K2_37521, NM(500), SITE(43386)); ({ const Value t70184[] = {get(i_37522, NM(103), SITE(43387))}; invoke(t70183, NM(42), SITE(43388), t70184, uint32_t(1)); }); });
if (truthy(q2_37523)) {
(void)f577(K2_37521, ({ const Value t70187 = f1233(K2_37521, i_37522, ({ const Value t70185 = K2_37521; ({ const Value t70186[] = {get(K2_37521, NM(49), SITE(43389)), Value(0.0)}; invoke(t70185, NM(555), SITE(43390), t70186, uint32_t(2)); }); }), H7_37524); ({ const Value t70188[] = {Value(25.0)}; call(t70187, undefined, t70188, uint32_t(1)); }); }), q2_37523);
}
return undefined;
}
// half0 132063
double f4399(Value p_38007) { 
return ((num(({ Value t71307 = get(p_38007, NM(1784), SITE(43930)); add(t71307, get(p_38007, NM(1785), SITE(43931))); })) / 2.0) + 1.0);
}
// hoop 132072
Value f4402(Value s0_38015, Value s1_38016, double d_38017, Value c0_38018, Value c1_38019, double u0_38020, double u1_38021, double m3_38022, double N8_37927, Value L5_37902, Value C7_37909, Value sc_37901, Value out10_37903) { Globals& G = *now_; if (missing(u0_38020)) u0_38020 = 0.0; if (missing(u1_38021)) u1_38021 = 1.0; if (missing(m3_38022)) m3_38022 = Jmax(2.0, Jround((N8_37927 * (u1_38021 - u0_38020)))); 
Value p_38023 = f4386(s0_38015, C7_37909, sc_37901, out10_37903); Value q2_38024 = f4386(s1_38016, C7_37909, sc_37901, out10_37903);
{ double j_38025 = 0.0;
for (; (j_38025 < m3_38022); (j_38025 = (j_38025 + 1.0))) {
{
Value a3_38026 = ({ const Value t71311[] = {Value(u0_38020), Value(u1_38021), Value((j_38025 / m3_38022))}; call(G.mix3_265, undefined, t71311, uint32_t(3)); }); Value b2_38027 = ({ const Value t71312[] = {Value(u0_38020), Value(u1_38021), Value(((j_38025 + 1.0) / m3_38022))}; call(G.mix3_265, undefined, t71312, uint32_t(3)); });
(void)({ const Value t71313 = L5_37902; ({ const Value t71314[] = {f4400(p_38023, a3_38026, Value(d_38017), out10_37903), f4400(q2_38024, a3_38026, Value(d_38017), out10_37903), f4400(q2_38024, b2_38027, Value(d_38017), out10_37903), f4400(p_38023, b2_38027, Value(d_38017), out10_37903), c0_38018, Value(18.0)}; invoke(t71313, NM(1749), SITE(43932), t71314, uint32_t(6)); }); });
}
} }
(void)({ c1_38019; undefined; });
return undefined;
}
// css12 132366
Value f4424(Value v_38300, Value tone3_38261) { 
const Value t71465 = listOf(({ const Value t71464[] = {v_38300}; call(tone3_38261, undefined, t71464, uint32_t(1)); })); Value r4_38301 = element(t71465, 0.0); Value g_38302 = element(t71465, 1.0); Value b_38303 = element(t71465, 2.0);
return glue({TX(470), Value(double(i32(num(r4_38301)) | i32(0.0))), TX(1), Value(double(i32(num(g_38302)) | i32(0.0))), TX(1), Value(double(i32(num(b_38303)) | i32(0.0))), TX(22)});
}
// function 134589
Value w4457(const Call& c) { (void)c;   const Value out10_38458 = c.fn->held_()[0];  Value i_38509 = c[0]; Value X_38510 = c[1]; Value h4_38511 = c[2]; 
(void)({ const Value t71830 = out10_38458; ({ const Value t71831[] = {made(SHAPE(683), {listed({listed({X_38510, Value((-2.7))}), listed({add(X_38510, Value(0.6)), Value((-2.7))}), listed({add(X_38510, Value(0.6)), Value((-2.35))}), listed({X_38510, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t71830, NM(2), SITE(44156), t71831, uint32_t(1)); }); });
return undefined;
}
// function 134759
Value w4485(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38459 = c.fn->held_()[0]; const Value R6_38460 = c.fn->held_()[1]; const Value out10_38458 = c.fn->held_()[2];  Value i_38696 = c[0]; Value X_38697 = c[1]; Value h4_38698 = c[2]; 
for (Walk t71996(listed({listed({L5_38459, Value(0.0)}), listed({R6_38460, Value(1.0)})})); t71996.next();) { const Value t71997 = listOf(t71996.now()); Value e_38699 = element(t71997, 0.0); Value j_38700 = element(t71997, 1.0);
if (less(({ const Value t71998[] = {j_38700}; call(h4_38698, undefined, t71998, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_38701 = ({ double t72000 = (0.5 + (1.5 * num(({ const Value t71999[] = {j_38700, Value(1.0)}; call(h4_38698, undefined, t71999, uint32_t(2)); })))); (t72000 * (less(e_38699, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_38702 = (5.0 + (9.0 * num(({ const Value t72001[] = {j_38700, Value(2.0)}; call(h4_38698, undefined, t72001, uint32_t(2)); }))));
for (Walk t72002(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t72002.next();) { const Value t72003 = listOf(t72002.now()); Value k_38703 = element(t72003, 0.0); Value q3_38704 = element(t72003, 1.0);
(void)({ const Value t72004 = out10_38458; ({ const Value t72005[] = {made(SHAPE(682), {listed({listed({X_38697, e_38699}), listed({add(X_38697, Value((l_38702 * num(k_38703)))), e_38699}), listed({add(X_38697, Value(((l_38702 * num(k_38703)) * 0.7))), add(e_38699, Value(((w_38701 * num(k_38703)) * 0.8)))}), listed({add(X_38697, Value(((l_38702 * num(k_38703)) * 0.35))), add(e_38699, Value((w_38701 * num(k_38703))))})}), ({ const Value t72006[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_38704))))}; call(G.dim10_4378, undefined, t72006, uint32_t(2)); })})}; invoke(t72004, NM(2), SITE(44178), t72005, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t72007[] = {Value(5.0)}; call(h4_38698, undefined, t72007, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t72010 = ((-5.0) + (6.0 * num(({ const Value t72008[] = {Value(6.0)}; call(h4_38698, undefined, t72008, uint32_t(1)); })))); double t72011 = (3.0 + (3.0 * num(({ const Value t72009[] = {Value(7.0)}; call(h4_38698, undefined, t72009, uint32_t(1)); })))); f4448(X_38697, Value(t72010), t72011, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out10_38458); });
}
return undefined;
}
// function 137601
Value w4615(const Call& c) { (void)c;   const Value st6_39629 = c.fn->held_()[0];  Value y_39651 = c[0]; Value i_39652 = c[1]; 
return Value((num(y_39651) - num(element(st6_39629, i_39652))));
}
// atCut 137642
Value f4620(Value a2_39671, Value b_39672, Value cut3_39658, Value c0_39659, Value c1_39660) { Globals& G = *now_; 
return ({ const Value t73983 = cut3_39658; !truthy(t73983) ? t73983 : Value((((!truthy(element(cut3_39658, 2.0)) && less(({ const Value t73979[] = {Value((num(element(a2_39671, 0.0)) - num(c0_39659)))}; call(G.abs10_4496, undefined, t73979, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t73980[] = {Value((num(element(b_39672, 0.0)) - num(c0_39659)))}; call(G.abs10_4496, undefined, t73980, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_39658, 3.0)) && less(({ const Value t73981[] = {Value((num(element(a2_39671, 0.0)) - num(c1_39660)))}; call(G.abs10_4496, undefined, t73981, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t73982[] = {Value((num(element(b_39672, 0.0)) - num(c1_39660)))}; call(G.abs10_4496, undefined, t73982, uint32_t(1)); }), Value(0.001), 0)))); });
}
// bf 137649
double f4623(Value y_39715, Box* B14_39687, Value o_39702, Value r5_39696, Value rise_39703, Value back6_39704) { Globals& G = *now_; 
return ({ double t74056 = (num(B14_39687->v) - num(o_39702)); (t74056 + (num(({ const Value t74055[] = {Value(((num(y_39715) - num(get(r5_39696, NM(368), SITE(45788)))) / num(rise_39703)))}; call(G.clamp4_264, undefined, t74055, uint32_t(1)); })) * num(back6_39704))); });
}
Value w4623(const Call& c) { (void)c; Box* B14_39687 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_39702 = c.fn->held_()[1]; const Value r5_39696 = c.fn->held_()[2]; const Value rise_39703 = c.fn->held_()[3]; const Value back6_39704 = c.fn->held_()[4]; return Value(f4623(c[0], B14_39687, o_39702, r5_39696, rise_39703, back6_39704)); }
// function 137657
Value w4627(const Call& c) { (void)c;     Value q2_39721 = c[0]; 
return Value((Jround((num(element(q2_39721, 1.0)) * 20.0)) / 20.0));
}
// function 137735
Value w4652(const Call& c) { (void)c;   const double g_39848 = num(c.fn->held_()[0]);  Value q2_39849 = c[0]; 
return Value((num(q2_39849) / g_39848));
}
// function 137943
Value w4700(const Call& c) { (void)c;     Value q2_40083 = c[0]; 
return Value(!truthy(get(q2_40083, NM(1328), SITE(46122))));
}
// of4 138214
Value f4725(Value s2_40258) { 
Value u_40259 = s2_40258;
while (truthy(get(u_40259, NM(176), SITE(46300)))) {
(void)(u_40259 = get(u_40259, NM(176), SITE(46301)));
}
return get(u_40259, NM(1310), SITE(46302));
}
// feet 139853
Value f4864(Value A3_41156, Value st6_41157) { Globals& G = *now_; 
Value m3_41158 = get(get(A3_41156, NM(4), SITE(47410)), NM(482), SITE(47411)); double d_41159 = ({ Value t76370 = get(m3_41158, NM(103), SITE(47412)); (num(t76370) - num(get(st6_41157, NM(103), SITE(47413)))); });
if (((d_41159 < (-8.0)) || (d_41159 > 60.0))) {
return undefined;
}
Value g_41160 = get(get(A3_41156, NM(522), SITE(47414)), NM(127), SITE(47415)); Value l_41161 = ({ const Value t76372 = A3_41156; Value t76371 = get(t76372, NM(1909), SITE(47416)); if (!truthy(t76371)) { t76371 = ({ const Value t76373[] = {Value((num(lengthOf(G.BOXES3_4599, SITE(47418))) * 54.0))}; construct(global(NM(205), SITE(47419)), t76373, uint32_t(1)); }); set(t76372, NM(1909), t76371, SITE(47417)); } t76371; }); Value e_41162 = get(A3_41156, NM(287), SITE(47420));
double j_41163 = 0.0;
for (Walk t76374(G.BOXES3_4599); t76374.next();) { Value o_41164 = t76374.now();
for (Walk t76375(G.CORNER2_4598); t76375.next();) { const Value t76376 = listOf(t76375.now()); Value u_41165 = element(t76376, 0.0); Value v_41166 = element(t76376, 1.0);
{
Value p_41167 = ({ const Value t76377 = get(A3_41156, NM(1556), SITE(47421)); ({ const Value t76378[] = {({ Value t76380 = ({ Value t76379 = get(m3_41158, NM(103), SITE(47422)); add(t76379, Value((G.FIRST3_4544 / 2.0))); }); add(t76380, Value((num(v_41166) * 0.36))); }), add(o_41164, Value((num(u_41165) * 0.27))), Value(0.012)}; invoke(t76377, NM(1044), SITE(47423), t76378, uint32_t(3)); }); });
(void)({ double t76384 = ({ const double t76382 = j_41163; j_41163 = (t76382 + 1.0); t76382; }); ({ const double t76383 = ({ Value t76381 = element(p_41167, 0.0); (num(t76381) - num(element(e_41162, 0.0))); }); put(l_41161, Value(t76384), Value(t76383)); t76383; }); });
(void)({ double t76388 = ({ const double t76386 = j_41163; j_41163 = (t76386 + 1.0); t76386; }); ({ const double t76387 = ({ Value t76385 = element(p_41167, 1.0); (num(t76385) - num(element(e_41162, 1.0))); }); put(l_41161, Value(t76388), Value(t76387)); t76387; }); });
(void)({ double t76392 = ({ const double t76390 = j_41163; j_41163 = (t76390 + 1.0); t76390; }); ({ const double t76391 = ({ Value t76389 = element(p_41167, 2.0); (num(t76389) - num(element(e_41162, 2.0))); }); put(l_41161, Value(t76392), Value(t76391)); t76391; }); });
(void)({ const Value t76394 = u_41165; put(l_41161, Value(({ const double t76393 = j_41163; j_41163 = (t76393 + 1.0); t76393; })), t76394); t76394; });
(void)({ const Value t76396 = v_41166; put(l_41161, Value(({ const double t76395 = j_41163; j_41163 = (t76395 + 1.0); t76395; })), t76396); t76396; });
(void)({ const double t76398 = 0.02; put(l_41161, Value(({ const double t76397 = j_41163; j_41163 = (t76397 + 1.0); t76397; })), Value(t76398)); t76398; });
(void)({ const double t76400 = 0.022; put(l_41161, Value(({ const double t76399 = j_41163; j_41163 = (t76399 + 1.0); t76399; })), Value(t76400)); t76400; });
(void)({ const double t76402 = 0.025; put(l_41161, Value(({ const double t76401 = j_41163; j_41163 = (t76401 + 1.0); t76401; })), Value(t76402)); t76402; });
(void)({ const double t76404 = 0.62; put(l_41161, Value(({ const double t76403 = j_41163; j_41163 = (t76403 + 1.0); t76403; })), Value(t76404)); t76404; });
}
}
}
(void)({ const Value t76405 = g_41160; ({ const Value t76406[] = {get(g_41160, NM(1825), SITE(47424))}; invoke(t76405, NM(1826), SITE(47425), t76406, uint32_t(1)); }); });
(void)({ const Value t76407 = g_41160; ({ const Value t76408[] = {Value(false)}; invoke(t76407, NM(1827), SITE(47426), t76408, uint32_t(1)); }); });
(void)({ const Value t76409 = get(A3_41156, NM(522), SITE(47427)); ({ const Value t76410[] = {TX(2575)}; invoke(t76409, NM(839), SITE(47428), t76410, uint32_t(1)); }); });
(void)({ const Value t76411 = g_41160; ({ const Value t76412[] = {element(get(get(get(get(get(A3_41156, NM(522), SITE(47429)), NM(124), SITE(47430)), NM(211), SITE(47431)), NM(125), SITE(47432)), NM(81), SITE(47433)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76411, NM(1828), SITE(47434), t76412, uint32_t(4)); }); });
(void)({ const Value t76413 = get(A3_41156, NM(522), SITE(47435)); ({ const Value t76414[] = {TX(2575), l_41161, Value(j_41163)}; invoke(t76413, NM(1015), SITE(47436), t76414, uint32_t(3)); }); });
(void)({ const Value t76415 = g_41160; ({ const Value t76416[] = {Value(true)}; invoke(t76415, NM(1827), SITE(47437), t76416, uint32_t(1)); }); });
return undefined;
}
Value w4864(const Call& c) { (void)c;  return Value(f4864(c[0], c[1])); }
// function 140496
Value w4949(const Call& c) { (void)c;   const Value near15_41726 = c.fn->held_()[0]; const Value hh_41725 = c.fn->held_()[1]; const double H7_41709 = num(c.fn->held_()[2]); const Value a0_41721 = c.fn->held_()[3]; const Value b0_41722 = c.fn->held_()[4];  Value p_41746 = c[0]; 
return Value((f4943(p_41746, hh_41725, H7_41709, a0_41721, b0_41722) - 0.3));
}
// any2 140638
bool f4982(Value k_41944, Value S03_41904, Value S110_41905, Value w_41902) { 
return less(({ Value t77609 = ({ Value t77608 = f4980(S03_41904, k_41944, w_41902); add(t77608, f4980(Value((num(add(S03_41904, S110_41905)) / 2.0)), k_41944, w_41902)); }); add(t77609, f4980(S110_41905, k_41944, w_41902)); }), Value(0.4), 1);
}
// f3 144567
Value w5149(const Call& c) { (void)c;   const double tw_42460 = num(c.fn->held_()[0]); const double kE_42462 = num(c.fn->held_()[1]); const double S44_42450 = num(c.fn->held_()[2]); const double sideY_42459 = num(c.fn->held_()[3]); const double th2_42461 = num(c.fn->held_()[4]); const double TT_42452 = num(c.fn->held_()[5]);  Value p_42874 = c[0]; 
return ({ double t79497 = (-num(element(p_42874, 0.0))); f5107(Value(t79497), element(p_42874, 1.0), Value(1.0), tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452); });
}
// order2 155592
Value f5388(Value cars6_44533, Value by3_44534) { Globals& G = *now_; if (missing(by3_44534)) by3_44534 = TX(2862); 
Value fun_44535 = Value(function(w5389, "fun", 1, {}, 2)); Value l_44536 = ({ const Value t82001 = cars6_44533; ({ const Value t82002[] = {Value(function(w5390, "", 1, {fun_44535}, 2))}; invoke(t82001, NM(70), SITE(50978), t82002, uint32_t(1)); }); }); Value last4_44537 = made(SHAPE(794), {G.FUN_5130, ({ const Value t82005 = ({ const Value t82003 = cars6_44533; ({ const Value t82004[] = {fun_44535}; invoke(t82003, NM(70), SITE(50979), t82004, uint32_t(1)); }); }); ({ const Value t82006[] = {Value(function(w5391, "", 2, {}, 2))}; invoke(t82005, NM(78), SITE(50980), t82006, uint32_t(1)); }); })});
if (equal(by3_44534, TX(2863))) {
return ({ const Value t82009 = listed({made(SHAPE(794), {TX(2), ({ const Value t82007 = l_44536; ({ const Value t82008[] = {f5392(TX(2863))}; invoke(t82007, NM(78), SITE(50981), t82008, uint32_t(1)); }); })}), last4_44537}); ({ const Value t82010[] = {Value(function(w5394, "", 1, {}, 2))}; invoke(t82009, NM(70), SITE(50982), t82010, uint32_t(1)); }); });
}
if (equal(by3_44534, TX(2864))) {
{
Value g_44547 = Value(object());
for (Walk t82011(({ const Value t82012 = l_44536; ({ const Value t82013[] = {f5392(TX(2864))}; invoke(t82012, NM(78), SITE(50983), t82013, uint32_t(1)); }); })); t82011.next();) { Value c2_44548 = t82011.now();
(void)({ const Value t82017 = ({ const Value t82015 = g_44547; const Value t82016 = glue({Value((std::floor((num(get(c2_44548, NM(678), SITE(50984))) / 10.0)) * 10.0)), TX(295)}); Value t82014 = element(t82015, t82016); if (!truthy(t82014)) { t82014 = Value(array()); put(t82015, t82016, t82014); } t82014; }); ({ const Value t82018[] = {c2_44548}; invoke(t82017, NM(2), SITE(50985), t82018, uint32_t(1)); }); });
}
return ({ const Value t82024 = ({ Arr* t82019 = array(2); spread(t82019, ({ const Value t82022 = ({ const Value t82020 = global(NM(50), SITE(50986)); ({ const Value t82021[] = {g_44547}; invoke(t82020, NM(71), SITE(50987), t82021, uint32_t(1)); }); }); ({ const Value t82023[] = {Value(function(w5395, "", 1, {}, 2))}; invoke(t82022, NM(16), SITE(50988), t82023, uint32_t(1)); }); })); t82019->push(last4_44537); Value{t82019}; }); ({ const Value t82025[] = {Value(function(w5396, "", 1, {}, 2))}; invoke(t82024, NM(70), SITE(50989), t82025, uint32_t(1)); }); });
}
}
return ({ const Value t82031 = ({ Arr* t82026 = array(2); spread(t82026, ({ const Value t82029 = ({ const Value t82027 = G.NAMES9_5129; ({ const Value t82028[] = {Value(0.0), Value((-1.0))}; invoke(t82027, NM(74), SITE(50990), t82028, uint32_t(2)); }); }); ({ const Value t82030[] = {Value(function(w5397, "", 1, {l_44536}, 2))}; invoke(t82029, NM(16), SITE(50991), t82030, uint32_t(1)); }); })); t82026->push(last4_44537); Value{t82026}; }); ({ const Value t82032[] = {Value(function(w5399, "", 1, {}, 2))}; invoke(t82031, NM(70), SITE(50992), t82032, uint32_t(1)); }); });
}
// curve5 164610
Value w5477(const Call& c) { Globals& G = *now_; (void)c;     Value x_45098 = c[0]; Value L5_45099 = c[1]; Value l_45100 = c[2]; Value e_45101 = c[3]; Value y_45102 = c[4]; Value t83026 = c[5]; if (t83026.undef()) t83026 = Value(object()); const Value t83027 = t83026; needObject(t83027); Value t83028 = get(t83027, NM(493), SITE(51733)); if (t83028.undef()) t83028 = Value(23.0); Value z_45103 = t83028; Value t83029 = get(t83027, NM(1268), SITE(51734)); if (t83029.undef()) t83029 = TX(2922); Value grey2_45104 = t83029; Value inline_45105 = get(t83027, NM(2067), SITE(51735)); 
Value V5_45106 = ({ const Value t83030[] = {L5_45099, TX(1001)}; call(G.of3_5447, undefined, t83030, uint32_t(2)); });
(void)({ const Value t83032 = ({ const Value t83031[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t83031, uint32_t(2)); }); set(x_45098, NM(26), t83032, SITE(51736)); t83032; });
Value nw_45107 = (truthy(inline_45105) ? add(get(({ const Value t83033 = x_45098; ({ const Value t83034[] = {get(V5_45106, NM(302), SITE(51737))}; invoke(t83033, NM(28), SITE(51738), t83034, uint32_t(1)); }); }), NM(29), SITE(51739)), Value(6.0)) : Value(0.0));
while ((less(z_45103, Value(11.0), 1) && ({ Value t83036 = ({ const Value t83035[] = {x_45098, V5_45106, Value(0.0), Value(0.0), z_45103, grey2_45104, Value(0.0)}; call(G.sweep_5446, undefined, t83035, uint32_t(7)); }); less(t83036, Value(((num(e_45101) - num(l_45100)) - num(nw_45107))), 1); }))) {
(void)(z_45103 = Value((num(z_45103) - 0.5)));
}
(void)({ const Value t83037[] = {x_45098, (truthy(inline_45105) ? get(V5_45106, NM(302), SITE(51740)) : get(V5_45106, NM(126), SITE(51741))), l_45100, (truthy(inline_45105) ? y_45102 : Value(((num(y_45102) - (num(z_45103) * 1.05)) - 3.0))), Value(12.0), ({ const Value t83038 = get(V5_45106, NM(186), SITE(51742)); truthy(t83038) ? t83038 : grey2_45104; })}; call(G.label_60, undefined, t83037, uint32_t(6)); });
(void)({ const Value t83039[] = {x_45098, V5_45106, add(l_45100, nw_45107), y_45102, z_45103, grey2_45104}; call(G.sweep_5446, undefined, t83039, uint32_t(6)); });
return undefined;
}
// Y 164725
double f5496(Value s2_45216, double base11_45201, double lo_45202, double span7_45205, double T6_45204, Value c2_45195, double n3_45197, Value L5_45196) { 
return ((base11_45201 - 2.0) - (((num(f5495(s2_45216, c2_45195, n3_45197, L5_45196)) - lo_45202) / span7_45205) * T6_45204));
}
// heard 170590
Value f5594(Value s2_45715) { 
return ({ const Value t84236 = get(get(s2_45715, NM(2143), SITE(52963)), NM(817), SITE(52964)); truthy(t84236) ? t84236 : Value(object()); });
}
// function 170841
Value w5639(const Call& c) { (void)c;   const Value c2_45831 = c.fn->held_()[0];  Value x_45833 = c[0]; 
return Value(!truthy(({ const Value t84594 = get(get(c2_45831, NM(717), SITE(53261)), NM(1072), SITE(53262)); ({ const Value t84595[] = {get(x_45833, NM(80), SITE(53263))}; invoke(t84594, NM(443), SITE(53264), t84595, uint32_t(1)); }); })));
}
// standing 172177
Value w5701(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_45880 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_45879 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45878 = c.fn->held_()[2];  Value s2_46018 = c[0]; Value o_46019 = c[1]; 
return ({ const Value t84959[] = {f5684(s2_46018, n3_45879, D11_45878), o_46019}; call(G.standing3_8239, undefined, t84959, uint32_t(2)); });
}
// you 172856
Value f5770(Value k_46290, Value s2_46278, Value out10_46286) { 
if (!truthy(element(get(s2_46278, NM(38), SITE(54327)), k_46290))) {
(void)({ const Value t85684 = out10_46286; ({ const Value t85685[] = {k_46290}; invoke(t85684, NM(2), SITE(54328), t85685, uint32_t(1)); }); });
}
return undefined;
}
// function 174484
Value w5871(const Call& c) { (void)c;     Value x_46639 = c[0]; 
return element(x_46639, 1.0);
}
// function 176627
Value w6073(const Call& c) { (void)c;     Value p2_47322 = c[0]; 
(void)({ const Value t89338 = p2_47322; ({ const Value t89339[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(4131), Value(0.02)}; invoke(t89338, NM(171), SITE(57636), t89339, uint32_t(6)); }); });
(void)({ const Value t89340 = p2_47322; ({ const Value t89341[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(4131)}; invoke(t89340, NM(124), SITE(57637), t89341, uint32_t(2)); }); });
(void)({ const Value t89342 = p2_47322; ({ const Value t89343[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(4131), Value(0.026)}; invoke(t89342, NM(171), SITE(57638), t89343, uint32_t(6)); }); });
return undefined;
}
// at 177499
Value w6126(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_47535 = c.fn->held_()[0]; const double x_47541 = num(c.fn->held_()[1]); const double d_47540 = num(c.fn->held_()[2]); const double y02_47539 = num(c.fn->held_()[3]); const double X_47538 = num(c.fn->held_()[4]); const Value HITS_47543 = c.fn->held_()[5]; const Value up6_47537 = c.fn->held_()[6]; const double fl_47542 = num(c.fn->held_()[7]);  Value t_47544 = c[0]; 
Value f3_47545 = ({ const Value t89764[] = {Value(((num(t_47544) - 0.75) / 0.33))}; call(G.clamp45_6038, undefined, t89764, uint32_t(1)); }); Value u_47546 = ({ const Value t89765[] = {t_47544, Value(1.9), Value(2.8)}; call(G.S24_6040, undefined, t89765, uint32_t(3)); }); Value m3_47547 = ({ const Value t89766[] = {t_47544, get(c2_47535, NM(425), SITE(57948)), Value(x_47541), Value(d_47540), made(SHAPE(181), {(less(t_47544, Value(0.75), 0) ? TX(4247) : (less(t_47544, Value(2.9), 1) ? TX(4241) : ({ 0.0; undefined; })))})}; call(G.lies2_6047, undefined, t89766, uint32_t(5)); }); Value y_47548 = (less(t_47544, Value(1.7), 0) ? ({ const Value t89767[] = {Value(y02_47539), Value(0.02), Value((num(f3_47545) * num(f3_47545)))}; call(G.mix20_6037, undefined, t89767, uint32_t(3)); }) : ({ const Value t89768[] = {Value(0.1), Value(y02_47539), u_47546}; call(G.mix20_6037, undefined, t89768, uint32_t(3)); }));
if (less(t_47544, Value(0.75), 0)) {
(void)({ const Value t89769[] = {m3_47547, Value((X_47538 + 0.3)), Value(((y02_47539 - 0.04) - num(({ const Value t89770[] = {t_47544, HITS_47543, Value(0.14)}; call(G.blow2_6032, undefined, t89770, uint32_t(3)); }))))}; call(G.reach7_6043, undefined, t89769, uint32_t(3)); });
} else {
if (less(t_47544, Value(2.9), 1)) {
(void)({ const Value t89771[] = {m3_47547, Value((X_47538 + 0.3)), Value(((y02_47539 + 0.04) + (0.03 * num(({ const Value t89772[] = {t_47544, Value(2.95)}; call(G.swing2_6028, undefined, t89772, uint32_t(2)); })))))}; call(G.reach7_6043, undefined, t89771, uint32_t(3)); });
} else {
if (less(t_47544, Value(1.7), 0)) {
(void)({ const Value t89773[] = {m3_47547, Value((X_47538 + 0.36)), Value(0.34)}; call(G.reach7_6043, undefined, t89773, uint32_t(3)); });
} else {
(void)({ const Value t89774[] = {m3_47547, Value((X_47538 + 0.34)), add(y_47548, Value(0.08)), Value(1.0)}; call(G.reach7_6043, undefined, t89774, uint32_t(4)); });
}
}
}
return made(SHAPE(1004), {made(SHAPE(8), {up6_47537}), listed({m3_47547}), listed({({ const Value t89775[] = {Value(x_47541), Value(d_47540)}; call(G.board8_6044, undefined, t89775, uint32_t(2)); })}), listed({Value(function(w6127, "", 1, {Value(X_47538), Value(fl_47542), t_47544, y_47548, f3_47545, HITS_47543}, 2))})});
}
// function 179436
Value w6268(const Call& c) { (void)c;   const double top3_48059 = num(c.fn->held_()[0]); const Value k_48050 = c.fn->held_()[1]; const Value s2_48048 = c.fn->held_()[2];  Value p2_48079 = c[0]; 
double u_48080 = (top3_48059 / num(k_48050));
if ((u_48080 > 0.3)) {
{
(void)({ const Value t91334 = p2_48079; ({ const Value t91335[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4520)}; invoke(t91334, NM(61), SITE(58759), t91335, uint32_t(5)); }); });
(void)({ const Value t91336 = p2_48079; ({ const Value t91337[] = {TX(4521), Value((-1.59)), Value(0.26), Value(0.08), TX(4522)}; invoke(t91336, NM(174), SITE(58760), t91337, uint32_t(5)); }); });
(void)({ const Value t91338 = p2_48079; ({ const Value t91339[] = {TX(4523), Value((-1.59)), Value(0.18), Value(0.06), TX(4522)}; invoke(t91338, NM(174), SITE(58761), t91339, uint32_t(5)); }); });
(void)({ const Value t91340 = p2_48079; ({ const Value t91341[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4524), Value(0.035)}; invoke(t91340, NM(570), SITE(58762), t91341, uint32_t(3)); }); });
for (Walk t91342(listed({Value((-0.9)), Value((-0.2))})); t91342.next();) { Value a2_48081 = t91342.now();
(void)({ const Value t91343 = p2_48079; ({ const Value t91344[] = {listed({listed({a2_48081, Value(0.16)}), listed({a2_48081, Value(0.28)})}), TX(4362), Value(0.03)}; invoke(t91343, NM(117), SITE(58763), t91344, uint32_t(3)); }); });
}
(void)({ const Value t91345 = p2_48079; ({ const Value t91346[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(4361)}; invoke(t91345, NM(61), SITE(58764), t91346, uint32_t(5)); }); });
(void)({ const Value t91347 = p2_48079; ({ const Value t91348[] = {TX(4525), TX(4526)}; invoke(t91347, NM(550), SITE(58765), t91348, uint32_t(2)); }); });
(void)({ const Value t91349 = p2_48079; ({ const Value t91350[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4527), Value(0.012)}; invoke(t91349, NM(117), SITE(58766), t91350, uint32_t(3)); }); });
(void)({ const Value t91351 = p2_48079; ({ const Value t91352[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4527), Value(0.012)}; invoke(t91351, NM(117), SITE(58767), t91352, uint32_t(3)); }); });
(void)({ const Value t91353 = p2_48079; ({ const Value t91354[] = {TX(4528), Value(0.94), Value(0.2), Value(0.06), TX(4529)}; invoke(t91353, NM(174), SITE(58768), t91354, uint32_t(5)); }); });
if (truthy(get(s2_48048, NM(2443), SITE(58769)))) {
(void)({ const Value t91355 = p2_48079; ({ const Value t91356[] = {Value((-2.3)), Value(0.1), Value(function(w6269, "", 1, {}, 2))}; invoke(t91355, NM(664), SITE(58770), t91356, uint32_t(3)); }); });
}
}
}
if ((u_48080 > 0.5)) {
{
(void)({ const Value t91357 = p2_48079; ({ const Value t91358[] = {Value((-3.0)), Value(0.13), Value(function(w6270, "", 1, {}, 2))}; invoke(t91357, NM(664), SITE(58771), t91358, uint32_t(3)); }); });
(void)({ const Value t91359 = p2_48079; ({ const Value t91360[] = {Value((-2.35)), Value(0.13), Value(function(w6271, "", 1, {}, 2))}; invoke(t91359, NM(664), SITE(58772), t91360, uint32_t(3)); }); });
for (Walk t91361(listed({Value(1.8), Value(2.5)})); t91361.next();) { Value a2_48087 = t91361.now();
(void)({ const Value t91362 = p2_48079; ({ const Value t91363[] = {a2_48087, Value(0.42), Value(0.29), Value(0.0), TX(1840), Value(0.016)}; invoke(t91362, NM(171), SITE(58773), t91363, uint32_t(6)); }); });
}
(void)({ const Value t91364 = p2_48079; ({ const Value t91365[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4530), Value(0.022)}; invoke(t91364, NM(117), SITE(58774), t91365, uint32_t(3)); }); });
(void)({ const Value t91366 = p2_48079; ({ const Value t91367[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4530), Value(0.022)}; invoke(t91366, NM(117), SITE(58775), t91367, uint32_t(3)); }); });
}
}
return undefined;
}
// hang3 179528
Value f6277(Value id_48098, Value f3_48099, Value p_48056, Value X_48051, Value B14_48055, Value k_48050, Value P15_48047) { 
Value q2_48100 = f6276(id_48098, P15_48047);
if (truthy(q2_48100)) {
(void)({ const Value t91404 = p_48056; ({ const Value t91405[] = {({ const Value t91406[] = {get(q2_48100, NM(7), SITE(58794))}; call(X_48051, undefined, t91406, uint32_t(1)); }), Value((num(B14_48055) - (num(get(q2_48100, NM(8), SITE(58795))) * num(k_48050)))), f3_48099}; invoke(t91404, NM(81), SITE(58796), t91405, uint32_t(3)); }); });
}
return undefined;
}
// extras3 179899
Value f6323(Value c2_48176, Value where_48177, Value at19_48178) { Globals& G = *now_; 
const Value t91672 = c2_48176; needObject(t91672); Value p_48179 = get(t91672, NM(124), SITE(58927)); Value P15_48180 = get(t91672, NM(876), SITE(58928)); Value V5_48181 = get(t91672, NM(789), SITE(58929)); Value X_48182 = get(t91672, NM(477), SITE(58930)); Value s2_48183 = get(t91672, NM(103), SITE(58931)); Value t_48184 = get(t91672, NM(174), SITE(58932)); Value k_48185 = get(V5_48181, NM(152), SITE(58933));
if (truthy(get(P15_48180, NM(143), SITE(58934)))) {
return undefined;
}
if (equal(where_48177, TX(1531))) {
{
if (truthy(get(s2_48183, NM(2449), SITE(58935)))) {
(void)({ const Value t91673[] = {add(get(P15_48180, NM(186), SITE(58936)), Value(0.56)), Value(1.06), Value(function(w6324, "", 1, {}, 2))}; call(at19_48178, undefined, t91673, uint32_t(3)); });
}
if (truthy(get(s2_48183, NM(2450), SITE(58937)))) {
(void)({ const Value t91674[] = {add(get(get(get(P15_48180, NM(81), SITE(58938)), NM(2407), SITE(58939)), NM(7), SITE(58940)), Value(1.0)), Value(0.5), Value(function(w6326, "", 1, {}, 2))}; call(at19_48178, undefined, t91674, uint32_t(3)); });
}
if (truthy(get(s2_48183, NM(2443), SITE(58941)))) {
(void)({ const Value t91675[] = {Value((num(get(P15_48180, NM(186), SITE(58942))) - 0.4)), Value((G.HIGH10_6149 - 0.02)), Value(function(w6328, "", 1, {t_48184}, 2))}; call(at19_48178, undefined, t91675, uint32_t(3)); });
}
}
}
if (equal(where_48177, TX(132))) {
{
if (truthy(get(s2_48183, NM(1820), SITE(58943)))) {
(void)({ const Value t91676 = p_48179; ({ const Value t91677[] = {({ const Value t91678[] = {Value((num(get(P15_48180, NM(117), SITE(58944))) - 0.2))}; call(X_48182, undefined, t91678, uint32_t(1)); }), Value(({ Value t91679 = get(V5_48181, NM(8), SITE(58945)); (num(t91679) - (0.04 * num(k_48185))); })), Value(function(w6330, "", 1, {}, 2))}; invoke(t91676, NM(81), SITE(58946), t91677, uint32_t(3)); }); });
}
if (truthy(({ const Value t91680 = get(s2_48183, NM(2451), SITE(58947)); !truthy(t91680) ? t91680 : Value(!truthy(get(c2_48176, NM(617), SITE(58948)))); }))) {
{
double u_48197 = Jmod((num(t_48184) * 0.02), 1.0); Value a2_48198 = ({ const Value t91681[] = {Value((num(get(P15_48180, NM(12), SITE(58949))) - 0.3)), add(get(P15_48180, NM(595), SITE(58950)), Value(0.3)), Value(u_48197)}; call(G.mix23_6141, undefined, t91681, uint32_t(3)); });
(void)({ const Value t91682 = p_48179; ({ const Value t91683[] = {({ const Value t91684[] = {a2_48198}; call(X_48182, undefined, t91684, uint32_t(1)); }), get(V5_48181, NM(8), SITE(58951)), Value(function(w6331, "", 1, {t_48184}, 2))}; invoke(t91682, NM(81), SITE(58952), t91683, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t91685 = get(s2_48183, NM(2452), SITE(58953)); !truthy(t91685) ? t91685 : Value(!truthy(get(c2_48176, NM(617), SITE(58954)))); }))) {
(void)({ const Value t91686 = p_48179; ({ const Value t91687[] = {({ const Value t91688[] = {add(get(get(get(P15_48180, NM(81), SITE(58955)), NM(1565), SITE(58956)), NM(7), SITE(58957)), Value(0.8))}; call(X_48182, undefined, t91688, uint32_t(1)); }), Value(({ Value t91689 = get(V5_48181, NM(481), SITE(58958)); (num(t91689) - (num(get(P15_48180, NM(13), SITE(58959))) * num(k_48185))); })), Value(function(w6332, "", 1, {t_48184}, 2))}; invoke(t91686, NM(81), SITE(58960), t91687, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w6323(const Call& c) { (void)c;  return Value(f6323(c[0], c[1], c[2])); }
// function 179954
Value w6333(const Call& c) { (void)c;   const Value t_48184 = c.fn->held_()[0];  Value p3_48205 = c[0]; 
(void)({ const Value t91754 = p3_48205; ({ const Value t91755[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(1036), {Value(1.0)})}; invoke(t91754, NM(1137), SITE(58990), t91755, uint32_t(5)); }); });
(void)({ const Value t91756 = p3_48205; ({ const Value t91757[] = {Value(0.0), Value(0.07), Value(function(w6334, "", 1, {t_48184}, 2)), Value(0.0), Value(0.7)}; invoke(t91756, NM(664), SITE(58991), t91757, uint32_t(5)); }); });
return undefined;
}
// view 180682
Value w6350(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48280 = c.fn->held_()[0];  Value t_48284 = c[0]; 
return (less(t_48284, Value(7.6), 0) ? listed({X_48280, Value(0.95), ({ const Value t91945[] = {Value(1.55), Value(1.85), ({ const Value t91946[] = {t_48284, Value(0.0), Value(6.0)}; call(G.S37_6193, undefined, t91946, uint32_t(3)); })}; call(G.mix24_6188, undefined, t91945, uint32_t(3)); })}) : (less(t_48284, Value(12.9), 0) ? listed({({ const Value t91947[] = {add(X_48280, Value(0.02)), Value((num(X_48280) - 0.28)), ({ const Value t91948[] = {t_48284, Value(10.0), Value(11.2)}; call(G.S37_6193, undefined, t91948, uint32_t(3)); })}; call(G.mix24_6188, undefined, t91947, uint32_t(3)); }), ({ const Value t91949[] = {Value(0.66), Value(0.36), ({ const Value t91950[] = {t_48284, Value(10.0), Value(11.2)}; call(G.S37_6193, undefined, t91950, uint32_t(3)); })}; call(G.mix24_6188, undefined, t91949, uint32_t(3)); }), ({ const Value t91951[] = {Value(6.0), Value(8.0), ({ const Value t91952[] = {t_48284, Value(10.0), Value(11.2)}; call(G.S37_6193, undefined, t91952, uint32_t(3)); })}; call(G.mix24_6188, undefined, t91951, uint32_t(3)); })}) : listed({Value((num(X_48280) - 0.1)), Value(0.95), Value(1.7)})));
}
// at 180725
Value w6367(const Call& c) { Globals& G = *now_; (void)c;   const Value z_48310 = c.fn->held_()[0]; const Value r4_48309 = c.fn->held_()[1]; const Value y_48311 = c.fn->held_()[2]; const Value X_48307 = c.fn->held_()[3]; const double y02_48308 = num(c.fn->held_()[4]);  Value t_48313 = c[0]; 
Value u_48314 = ({ const Value t92078[] = {t_48313, Value(2.8), Value(4.0)}; call(G.S37_6193, undefined, t92078, uint32_t(3)); }); Value M7_48315 = listed({({ const Value t92079 = z_48310; ({ const Value t92080[] = {t_48313}; invoke(t92079, NM(81), SITE(59131), t92080, uint32_t(1)); }); }), ({ const Value t92081 = r4_48309; ({ const Value t92082[] = {t_48313}; invoke(t92081, NM(81), SITE(59132), t92082, uint32_t(1)); }); }), ({ const Value t92083 = y_48311; ({ const Value t92084[] = {t_48313}; invoke(t92083, NM(81), SITE(59133), t92084, uint32_t(1)); }); })});
if (truthy(({ const Value t92085[] = {t_48313, Value(2.7), Value(4.0)}; call(G.on7_6194, undefined, t92085, uint32_t(3)); }))) {
(void)({ Value t92088 = element(M7_48315, 1.0); Value t92089 = ({ const Value t92086[] = {add(X_48307, Value(0.7)), add(X_48307, Value(0.98)), u_48314}; call(G.mix24_6188, undefined, t92086, uint32_t(3)); }); Value t92090 = ({ const Value t92087[] = {Value(1.1), Value(0.95), u_48314}; call(G.mix24_6188, undefined, t92087, uint32_t(3)); }); f6105(t92088, t92089, t92090, made(SHAPE(1011), {Value(1.0)})); });
}
if (truthy(({ const Value t92091[] = {t_48313, Value(4.0), Value(13.1)}; call(G.on7_6194, undefined, t92091, uint32_t(3)); }))) {
(void)({ Value t92092 = element(M7_48315, 1.0); Value t92093 = add(X_48307, Value(1.0)); f6105(t92092, t92093, Value(0.95), made(SHAPE(1011), {Value(1.0)})); });
}
if (less(t_48313, Value(13.2), 1)) {
(void)({ const Value t92094 = TX(1442); set(element(M7_48315, 2.0), NM(361), t92094, SITE(59134)); t92094; });
}
return made(SHAPE(1042), {Value(1.0), M7_48315, listed({Value(function(w6368, "", 1, {X_48307, Value(y02_48308)}, 2))}), listed({Value(function(w6370, "", 1, {t_48313, X_48307, u_48314}, 2))})});
}
// at 180901
Value w6402(const Call& c) { Globals& G = *now_; (void)c;   const double t0_48410 = num(c.fn->held_()[0]); const double t1_48411 = num(c.fn->held_()[1]); const Value X_48409 = c.fn->held_()[2]; const Value G22_48408 = c.fn->held_()[3]; const Value d_48406 = c.fn->held_()[4]; const Value f3_48413 = c.fn->held_()[5];  Value t_48416 = c[0]; 
bool run9_48417 = less(t_48416, Value(0.6), 1); double down5_48418 = ({ double t92296 = (Jpow(num(({ const Value t92294[] = {Value(((num(t_48416) - t0_48410) / (t1_48411 - t0_48410)))}; call(G.clamp49_6189, undefined, t92294, uint32_t(1)); })), 2.0) * 0.85); (t92296 + (0.15 * num(({ const Value t92295[] = {t_48416, Value((t0_48410 - 0.4)), Value(t0_48410)}; call(G.S37_6193, undefined, t92295, uint32_t(3)); })))); }); double bump3_48419 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_48416) - t1_48411) - 0.1)) * 10.0))) * 0.012); Value a2_48420 = ({ const Value t92297[] = {Value((-0.05)), Value(G.CHIN_6214), Value(down5_48418)}; call(G.mix24_6188, undefined, t92297, uint32_t(3)); }); Value y_48421 = ({ Value t92298 = listed({listed({Value(0.0), X_48409, TX(1209)}), listed({Value(t0_48410), X_48409, TX(1382)}), listed({Value(9.6), X_48409, TX(500)}), listed({Value(10.4), Value((num(X_48409) - 0.5)), TX(1234)}), listed({Value(12.0), Value((num(X_48409) - 0.5)), TX(500)}), listed({Value(13.3), Value((num(get(G22_48408, NM(186), SITE(59267))) - 0.1)), TX(4669)}), listed({Value(14.6), Value((num(get(G22_48408, NM(186), SITE(59268))) - 0.1)), TX(1237)})}); f6104(t_48416, TX(3154), t92298, made(SHAPE(272), {Value((-1.0))})); }); Value z_48422 = ({ Value t92299 = listed({listed({Value(0.0), add(X_48409, Value(0.85)), TX(1396)}), listed({Value((t0_48410 + 0.4)), add(X_48409, Value(0.85)), TX(1129)}), listed({Value(8.6), add(X_48409, Value(0.85)), TX(1209)})}); f6104(t_48416, TX(3051), t92299, made(SHAPE(272), {Value((-1.0))})); });
return made(SHAPE(1054), {made(SHAPE(1055), {Value(true), Value(run9_48417), add(a2_48420, Value(bump3_48419)), Value((run9_48417 ? (0.014 * std::sin((num(t_48416) * 34.0))) : 0.0))}), listed({z_48422, y_48421}), listed({({ const Value t92300[] = {d_48406, G22_48408, add(a2_48420, Value(bump3_48419)), Value(0.0), Value((run9_48417 ? (0.01 * std::sin((num(t_48416) * 34.0))) : 0.0))}; call(G.ghost_6218, undefined, t92300, uint32_t(5)); })}), made(SHAPE(1056), {Value(Jmin(num(t_48416), 12.4)), Value(Jmax(0.0, (num(t_48416) - 11.85))), ({ const Value t92301[] = {t_48416, Value(7.0), Value(9.0)}; call(G.S37_6193, undefined, t92301, uint32_t(3)); })}), made(SHAPE(1057), {Value(less(t_48416, Value(12.4), 3))}), Value(function(w6403, "fx", 3, {Value(run9_48417), G22_48408, d_48406, t_48416, Value(t1_48411)}, 2)), listed({Value(function(w6404, "", 1, {t_48416, Value(t1_48411), G22_48408, f3_48413}, 2))})});
}
// function 180934
Value w6414(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48438 = truthy(c.fn->held_()[0]); const Value t_48447 = c.fn->held_()[1]; const Value G22_48437 = c.fn->held_()[2];  Value p_48455 = c[0]; 
if ((v_48438 && less(t_48447, Value(5.4), 1))) {
{
(void)({ const Value t92355[] = {p_48455, Value((num(get(G22_48437, NM(2134), SITE(59321))) - 0.52)), ({ const Value t92356[] = {t_48447, Value(5.4), Value(8.5)}; call(G.S37_6193, undefined, t92356, uint32_t(3)); }), t_48447}; call(G.glitter_6224, undefined, t92355, uint32_t(4)); });
double f3_48456 = Jmod((num(t_48447) * 1.1), 1.0);
(void)({ const Value t92357 = p_48455; ({ const Value t92358[] = {Value((num(get(G22_48437, NM(2134), SITE(59322))) - 0.51)), ({ const Value t92359[] = {Value(0.21), Value(0.015), Value((f3_48456 * f3_48456))}; call(G.mix24_6188, undefined, t92359, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4705), Value(0.0)}; invoke(t92357, NM(549), SITE(59323), t92358, uint32_t(6)); }); });
}
}
return undefined;
}
// push 181109
Value f6478(Value t_48647, double hit3_48641) { Globals& G = *now_; 
return (less(t_48647, Value(hit3_48641), 0) ? Value(0.0) : ({ const Value t92655[] = {Value(((f6477(t_48647, hit3_48641) * 1.6) + 0.05))}; call(G.clamp49_6189, undefined, t92655, uint32_t(1)); }));
}
// view 181111
Value w6479(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48639 = c.fn->held_()[0]; const Value G22_48640 = c.fn->held_()[1];  Value t_48648 = c[0]; 
return (less(t_48648, Value(9.6), 0) ? listed({({ const Value t92656[] = {Value((num(get(P15_48639, NM(186), SITE(59543))) - 0.4)), Value((num(get(P15_48639, NM(186), SITE(59544))) - 0.1)), ({ const Value t92657[] = {t_48648, Value(1.0), Value(3.0)}; call(G.S37_6193, undefined, t92657, uint32_t(3)); })}; call(G.mix24_6188, undefined, t92656, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G22_48640, NM(394), SITE(59545)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// function 184076
Value w6662(const Call& c) { (void)c;   const Value cx_49389 = c.fn->held_()[0]; const Value cy_49390 = c.fn->held_()[1];  Value a2_49396 = c[0]; Value r4_49397 = c[1]; 
return listed({add(cx_49389, Value((std::cos(num(a2_49396)) * num(r4_49397)))), add(cy_49390, Value((std::sin(num(a2_49396)) * num(r4_49397))))});
}
// function 184383
Value w6702(const Call& c) { (void)c;   const Value q3_49580 = c.fn->held_()[0];  Value o2_49581 = c[0]; 
return Value(({ Value t94390 = get(o2_49581, NM(80), SITE(60686)); equal(t94390, get(q3_49580, NM(80), SITE(60687))); }));
}
// function 191557
Value w6793(const Call& c) { Globals& G = *now_; (void)c;   const Value prices_49955 = c.fn->held_()[0];  Value i_49967 = c[0]; 
return ({ const Value t95160 = ({ const Value t95159[] = {i_49967}; call(G.hasPace_5243, undefined, t95159, uint32_t(1)); }); !truthy(t95160) ? t95160 : Value(less(element(prices_49955, i_49967), Value(0.0), 1)); });
}
// lowAt 194122
Value f6840(Value e_50107) { Globals& G = *now_; 
if (!truthy(call(G.unseen_6823, undefined, nullptr, uint32_t(0)))) {
return null;
}
Value l_50108 = ({ const Value t95715 = ({ const Value t95714[] = {TX(5104)}; call(G.__6734, undefined, t95714, uint32_t(1)); }); invoke(t95715, NM(11), SITE(61906), nullptr, uint32_t(0)); }); Value r4_50109 = ({ const Value t95717 = ({ const Value t95716[] = {TX(5105)}; call(G.__6734, undefined, t95716, uint32_t(1)); }); invoke(t95717, NM(11), SITE(61907), nullptr, uint32_t(0)); }); bool wide4_50110 = ({ Value t95718 = global(NM(9), SITE(61908)); less(t95718, global(NM(10), SITE(61909)), 1); }); bool swap4_50111 = ({ Value t95719 = get(l_50108, NM(12), SITE(61910)); less(t95719, get(r4_50109, NM(12), SITE(61911)), 1); }); Value first4_50112 = (swap4_50111 ? r4_50109 : l_50108); Value last4_50113 = (swap4_50111 ? l_50108 : r4_50109); Value w_50114 = (wide4_50110 ? get(first4_50112, NM(595), SITE(61912)) : Value((num(global(NM(9), SITE(61913))) * 0.38)));
Value at19_50115 = (less(get(e_50107, NM(2559), SITE(61917)), w_50114, 0) ? (swap4_50111 ? ({ const Value t95720[] = {TX(5106)}; call(G.__6734, undefined, t95720, uint32_t(1)); }) : ({ const Value t95721[] = {TX(5107)}; call(G.__6734, undefined, t95721, uint32_t(1)); })) : (({ Value t95724 = get(e_50107, NM(2559), SITE(61914)); less(t95724, (wide4_50110 ? get(last4_50113, NM(12), SITE(61915)) : Value((num(global(NM(9), SITE(61916))) - num(w_50114)))), 1); }) ? (swap4_50111 ? ({ const Value t95722[] = {TX(5107)}; call(G.__6734, undefined, t95722, uint32_t(1)); }) : ({ const Value t95723[] = {TX(5106)}; call(G.__6734, undefined, t95723, uint32_t(1)); })) : null));
if (!truthy(at19_50115)) {
return null;
}
Value q2_50116 = ({ const Value t95725 = at19_50115; invoke(t95725, NM(11), SITE(61918), nullptr, uint32_t(0)); }); bool left_50117 = equal(at19_50115, (swap4_50111 ? ({ const Value t95726[] = {TX(5106)}; call(G.__6734, undefined, t95726, uint32_t(1)); }) : ({ const Value t95727[] = {TX(5107)}; call(G.__6734, undefined, t95727, uint32_t(1)); })));
return ((({ Value t95728 = get(e_50107, NM(2560), SITE(61919)); less(t95728, Value((num(get(first4_50112, NM(2081), SITE(61920))) - 1.0)), 1); }) || (({ Value t95729 = get(e_50107, NM(2560), SITE(61921)); less(t95729, get(q2_50116, NM(13), SITE(61922)), 1); }) && (left_50117 ? ({ Value t95730 = get(e_50107, NM(2559), SITE(61923)); less(t95730, get(q2_50116, NM(595), SITE(61924)), 0); }) : ({ Value t95731 = get(e_50107, NM(2559), SITE(61925)); less(t95731, get(q2_50116, NM(12), SITE(61926)), 1); })))) ? at19_50115 : null);
}
// end 388
Value w6974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_50481 = get(G.CHIP_48, NM(586), SITE(64370));
if (equal(({ Value t97978; t97978 = ({ const Value t97979 = F6_50481; if (t97979.none()) goto L97977; get(t97979, NM(2415), SITE(64371)); }); L97977: t97978; }), self)) {
(void)({ const Value t97980 = F6_50481; invoke(t97980, NM(101), SITE(64372), nullptr, uint32_t(0)); });
}
return undefined;
}
// thirsty 750
Value w7029(const Call& c) { (void)c;     Value t_50650 = c[0]; Value car3_50651 = c[1]; 
return Value(!!truthy(({ const Value t98356 = get(t_50650, NM(2696), SITE(64746)); !t98356.none() ? t98356 : Value(({ Value t98355 = get(t_50650, NM(2585), SITE(64747)); less(t98355, Value(Jmax(0.4, (num(({ const Value t98354 = ({ Value t98352; t98352 = ({ const Value t98353 = get(car3_50651, NM(775), SITE(64748)); if (t98353.none()) goto L98351; get(t98353, NM(130), SITE(64749)); }); L98351: t98352; }); truthy(t98354) ? t98354 : Value(60.0); })) * 0.04))), 0); })); })));
}
// constructor 1248
Value w7110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51044 = c[0]; 
(void)({ const Value t99192 = ({ const Value t99191[] = {el2_51044}; construct(G.Surface_53, t99191, uint32_t(1)); }); set(self, NM(103), t99192, SITE(65489)); t99192; });
(void)({ const Value t99193 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t99193, SITE(65490)); t99193; });
(void)({ const double t99194 = 1100.0; set(self, NM(126), Value(t99194), SITE(65491)); t99194; });
(void)({ const Value t99195 = listed({TX(5464), TX(5465), TX(5466), TX(5217), TX(5227)}); set(self, NM(112), t99195, SITE(65492)); t99195; });
(void)({ const Value t99196 = Value(object()); set(self, NM(2703), t99196, SITE(65493)); t99196; });
(void)({ const Value t99197 = self; invoke(t99197, NM(530), SITE(65494), nullptr, uint32_t(0)); });
return self;
}
// k 1374
Value f7127(Value d_51118) { 
return ({ const Value t99389 = get(d_51118, NM(1), SITE(65657)); ({ const Value t99390[] = {Value(function(w7128, "", 2, {d_51118}, 2))}; invoke(t99389, NM(16), SITE(65658), t99390, uint32_t(1)); }); });
}
Value w7127(const Call& c) { (void)c;  return Value(f7127(c[0])); }
// back 2830
Value w7258(const Call& c) { (void)c; Value self = c.self;  const Value figured_51229 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value TOP17_51221 = c.fn->held_()[3]; const Value bodyOf3_51211 = c.fn->held_()[4];  Value p_51981 = c[0]; Value S44_51982 = c[1]; Value D11_51983 = c[2]; 
Value W9_51984 = TX(5948); Value st6_51985 = made(SHAPE(1269), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t101489 = p_51981; ({ const Value t101490[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t101491 = p_51981; ({ const Value t101492[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5949), TX(4445), TX(1913)}; invoke(t101491, NM(335), SITE(66939), t101492, uint32_t(7)); }); }), TX(5890), Value(1.4)}; invoke(t101489, NM(581), SITE(66940), t101490, uint32_t(5)); }); });
(void)({ const Value t101493 = p_51981; ({ const Value t101494[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5623), TX(5645), Value(1.0)}; invoke(t101493, NM(581), SITE(66941), t101494, uint32_t(5)); }); });
(void)({ const Value t101495[] = {p_51981, Value((-58.0)), Value(2.0), Value(55.0), f7149(D11_51983, TOP17_51221, bodyOf3_51211), made(SHAPE(1323), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st6_51985, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_51229, undefined, t101495, uint32_t(6)); });
(void)({ const Value t101496 = p_51981; ({ const Value t101497[] = {get(U2_51210, NM(126), SITE(66942)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5950)}; invoke(t101496, NM(440), SITE(66943), t101497, uint32_t(5)); }); });
(void)({ const Value t101498 = p_51981; ({ const Value t101499[] = {S44_51982, get(S44_51982, NM(24), SITE(66944)), get(S44_51982, NM(130), SITE(66945)), Value(52.6), Value(3.8), TX(5951)}; invoke(t101498, NM(1112), SITE(66946), t101499, uint32_t(6)); }); });
(void)({ const Value t101500 = p_51981; ({ const Value t101501[] = {S44_51982, Value(55.0), made(SHAPE(1324), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W9_51984, W9_51984, TX(5952)}), Value(5.0), TX(5795)})}; invoke(t101500, NM(2733), SITE(66947), t101501, uint32_t(3)); }); });
(void)({ const Value t101502 = p_51981; ({ const Value t101503[] = {S44_51982, Value(40.0), Value(11.2), W9_51984, made(SHAPE(1296), {st6_51985, TX(5795)})}; invoke(t101502, NM(2734), SITE(66948), t101503, uint32_t(5)); }); });
(void)({ const Value t101504 = p_51981; ({ const Value t101505[] = {add(add(TX(5534), get(S44_51982, NM(2735), SITE(66949))), TX(5953)), Value(58.0), Value((-20.0)), Value(6.0), TX(5950), made(SHAPE(1299), {Value(44.0)})}; invoke(t101504, NM(440), SITE(66950), t101505, uint32_t(6)); }); });
{ double k_51986 = 0.0;
for (; (k_51986 <= 4.0); (k_51986 = (k_51986 + 1.0))) {
{
Value w_51987 = ({ const Value t101507[] = {Value((212.0 - (16.0 * k_51986)))}; call(clk2_51199, undefined, t101507, uint32_t(1)); }); double c2_51988 = std::cos(num(w_51987)); double s2_51989 = std::sin(num(w_51987));
(void)({ const Value t101508 = p_51981; ({ const Value t101509[] = {((k_51986 > 3.0) ? TX(5954) : W9_51984), Value((truthy(Jmod(k_51986, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_51988 * 55.0))), Value((2.0 + (s2_51989 * 55.0))), Value((58.0 + (c2_51988 * 50.5))), Value((2.0 + (s2_51989 * 50.5)))}; invoke(t101508, NM(49), SITE(66951), t101509, uint32_t(6)); }); });
}
} }
if ((!truthy(get(p_51981, NM(382), SITE(66952))) && ((5.4 * num(get(p_51981, NM(152), SITE(66953)))) > 5.0))) {
(void)({ const Value t101510 = p_51981; ({ const Value t101511[] = {TX(3364), Value(58.0), Value(64.0), Value(5.4), TX(5950), made(SHAPE(185), {Value(5.0)})}; invoke(t101510, NM(440), SITE(66954), t101511, uint32_t(6)); }); });
} else {
(void)({ const Value t101512 = p_51981; ({ const Value t101513[] = {TX(5955), Value(58.0), Value(39.5), Value(Jmax(8.0, (8.6 / num(get(p_51981, NM(152), SITE(66955)))))), TX(5950)}; invoke(t101512, NM(653), SITE(66956), t101513, uint32_t(5)); }); });
}
for (Walk t101514(get(self, NM(1253), SITE(66957))); t101514.next();) { const Value t101515 = listOf(t101514.now()); Value X_51990 = element(t101515, 0.0); Value y_51991 = element(t101515, 1.0);
for (Walk t101516(listed({Value((-1.0)), Value(1.0)})); t101516.next();) { Value d_51992 = t101516.now();
{
{ double k_51993 = 0.0;
for (; (k_51993 <= 4.0); (k_51993 = (k_51993 + 1.0))) {
{
Value w_51994 = ({ const Value t101518[] = {Value((num(d_51992) * (130.0 - (20.0 * k_51993))))}; call(clk2_51199, undefined, t101518, uint32_t(1)); }); double c2_51995 = std::cos(num(w_51994)); double s2_51996 = std::sin(num(w_51994)); bool hot3_51997 = (less(X_51990, Value(0.0), 0) ? (less(d_51992, Value(0.0), 0) ? (k_51993 == 4.0) : (k_51993 == 0.0)) : (k_51993 == 0.0));
(void)({ const Value t101519 = p_51981; ({ const Value t101520[] = {(hot3_51997 ? TX(5954) : W9_51984), Value((truthy(Jmod(k_51993, 2.0)) ? 1.0 : 2.0)), add(X_51990, Value((c2_51995 * 27.0))), add(y_51991, Value((s2_51996 * 27.0))), add(X_51990, Value((c2_51995 * (truthy(Jmod(k_51993, 2.0)) ? 23.4 : 21.0)))), add(y_51991, Value((s2_51996 * (truthy(Jmod(k_51993, 2.0)) ? 23.4 : 21.0))))}; invoke(t101519, NM(49), SITE(66958), t101520, uint32_t(6)); }); });
}
} }
(void)({ const Value t101521 = p_51981; ({ const Value t101522[] = {(less(X_51990, Value(0.0), 0) ? (less(d_51992, Value(0.0), 0) ? TX(5494) : TX(5491)) : (less(d_51992, Value(0.0), 0) ? TX(4146) : TX(1826))), add(X_51990, Value((num(d_51992) * 11.0))), Value((num(y_51991) - 28.0)), Value(5.2), TX(5950), made(SHAPE(1314), {Value(20.0), Value(5.0)})}; invoke(t101521, NM(440), SITE(66959), t101522, uint32_t(6)); }); });
}
}
}
return undefined;
}
// back 2955
Value w7268(const Call& c) { (void)c;   const Value clk2_51199 = c.fn->held_()[0]; const Value SANS3_51213 = c.fn->held_()[1]; const Value U2_51210 = c.fn->held_()[2];  Value p_52063 = c[0]; Value S44_52064 = c[1]; Value D11_52065 = c[2]; 
Value W9_52066 = TX(5987);
(void)({ const Value t101686 = p_52063; ({ const Value t101687[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t101688 = p_52063; ({ const Value t101689[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5988), TX(5985), TX(5541)}; invoke(t101688, NM(335), SITE(67056), t101689, uint32_t(7)); }); }), TX(5989), Value(1.2)}; invoke(t101686, NM(476), SITE(67057), t101687, uint32_t(8)); }); });
(void)({ const Value t101690 = p_52063; ({ const Value t101691[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t101692 = p_52063; ({ const Value t101693[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5990), TX(5991), TX(5992)}; invoke(t101692, NM(335), SITE(67058), t101693, uint32_t(7)); }); }), TX(5993), Value(0.6)}; invoke(t101690, NM(476), SITE(67059), t101691, uint32_t(8)); }); });
{ double x_52072 = (-160.0);
for (; (x_52072 < 170.0); (void)(x_52072 = (x_52072 + 20.0))) {
{
(void)({ const Value t101695 = p_52063; ({ const Value t101696[] = {Value(x_52072), Value(89.0), Value(2.2), TX(4416)}; invoke(t101695, NM(349), SITE(67060), t101696, uint32_t(4)); }); });
(void)({ const Value t101697 = p_52063; ({ const Value t101698[] = {Value((x_52072 - 0.5)), Value(88.4), Value(1.1), TX(1835)}; invoke(t101697, NM(349), SITE(67061), t101698, uint32_t(4)); }); });
}
} }
for (Walk t101699(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t101699.next();) { const Value t101700 = listOf(t101699.now()); Value a2_52073 = element(t101700, 0.0); Value b_52074 = element(t101700, 1.0);
(void)({ const Value t101701 = p_52063; ({ const Value t101702[] = {a2_52073, b_52074, Value(3.8), Value((num(a2_52073) - num(b_52074)))}; invoke(t101701, NM(2744), SITE(67062), t101702, uint32_t(4)); }); });
}
(void)({ const Value t101703 = p_52063; ({ const Value t101704[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t101705 = p_52063; ({ const Value t101706[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5994), TX(417)}; invoke(t101705, NM(335), SITE(67063), t101706, uint32_t(6)); }); })}; invoke(t101703, NM(349), SITE(67064), t101704, uint32_t(4)); }); });
(void)({ const Value t101707 = p_52063; ({ const Value t101708[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5551)}; invoke(t101707, NM(349), SITE(67065), t101708, uint32_t(4)); }); });
(void)({ const Value t101709 = p_52063; ({ const Value t101710[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5995), TX(5849)}; invoke(t101709, NM(914), SITE(67066), t101710, uint32_t(5)); }); });
(void)({ const Value t101711 = p_52063; ({ const Value t101712[] = {S44_52064, get(S44_52064, NM(24), SITE(67067)), get(S44_52064, NM(130), SITE(67068)), Value(84.0), Value(5.0), TX(5964)}; invoke(t101711, NM(1112), SITE(67069), t101712, uint32_t(6)); }); });
(void)({ const Value t101713 = p_52063; ({ const Value t101714[] = {S44_52064, Value(84.0), made(SHAPE(1324), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W9_52066, W9_52066, TX(5996)}), Value(5.0), TX(5795)})}; invoke(t101713, NM(2733), SITE(67070), t101714, uint32_t(3)); }); });
(void)({ const Value t101715 = p_52063; ({ const Value t101716[] = {S44_52064, Value(57.0), Value(17.0), W9_52066, made(SHAPE(1296), {made(SHAPE(1269), {Value(0.54), Value(0.15), Value(1.0)}), TX(5892)})}; invoke(t101715, NM(2734), SITE(67071), t101716, uint32_t(5)); }); });
(void)({ const Value t101717 = p_52063; ({ const Value t101718[] = {add(TX(5584), get(S44_52064, NM(2735), SITE(67072))), Value((-66.0)), Value(34.0), Value(7.0), TX(5996), made(SHAPE(1299), {Value(54.0)})}; invoke(t101717, NM(440), SITE(67073), t101718, uint32_t(6)); }); });
(void)({ const Value t101719 = p_52063; ({ const Value t101720[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t101721 = p_52063; ({ const Value t101722[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5994), TX(417)}; invoke(t101721, NM(335), SITE(67074), t101722, uint32_t(6)); }); })}; invoke(t101719, NM(349), SITE(67075), t101720, uint32_t(4)); }); });
(void)({ const Value t101723 = p_52063; ({ const Value t101724[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5551)}; invoke(t101723, NM(349), SITE(67076), t101724, uint32_t(4)); }); });
(void)({ const Value t101725 = p_52063; ({ const Value t101726[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5995), TX(5849)}; invoke(t101725, NM(914), SITE(67077), t101726, uint32_t(5)); }); });
{ double k_52075 = 0.0;
for (; (k_52075 <= 20.0); (k_52075 = (k_52075 + 1.0))) {
{
Value w_52076 = ({ const Value t101728[] = {Value(((-120.0) + (12.0 * k_52075)))}; call(clk2_51199, undefined, t101728, uint32_t(1)); }); double c2_52077 = std::cos(num(w_52076)); double s2_52078 = std::sin(num(w_52076)); bool b_52079 = (Jmod(k_52075, 5.0) == 0.0);
(void)({ const Value t101729 = p_52063; ({ const Value t101730[] = {((k_52075 > 12.0) ? TX(5964) : W9_52066), Value((b_52079 ? 2.8 : 1.2)), Value((98.0 + (c2_52077 * 48.0))), Value(((-22.0) + (s2_52078 * 48.0))), Value((98.0 + (c2_52077 * (b_52079 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_52078 * (b_52079 ? 39.0 : 43.0))))}; invoke(t101729, NM(49), SITE(67078), t101730, uint32_t(6)); }); });
if ((Jmod(k_52075, 10.0) == 0.0)) {
(void)({ const Value t101731 = p_52063; ({ const Value t101732[] = {Value(toStr(Value((k_52075 / 10.0)))), Value((98.0 + (c2_52077 * 26.0))), Value(((-22.0) + (s2_52078 * 26.0))), Value(13.0), W9_52066, ({ Obj* t101733 = object(2); copyInto(t101733, SANS3_51213); t101733->put(NM(1960), Value(20.0)); Value{t101733}; })}; invoke(t101731, NM(2732), SITE(67079), t101732, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101734 = p_52063; ({ const Value t101735[] = {TX(3364), Value(98.0), Value(6.0), Value(7.0), TX(5996)}; invoke(t101734, NM(440), SITE(67080), t101735, uint32_t(5)); }); });
(void)f7269(TX(5997), 7.0, (-86.0), 54.0, p_52063);
(void)f7269(TX(5491), 124.0, (-86.0), 30.0, p_52063);
(void)({ const Value t101736 = p_52063; ({ const Value t101737[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5998), TX(5999), Value(1.4)}; invoke(t101736, NM(476), SITE(67081), t101737, uint32_t(8)); }); });
(void)({ const Value t101738 = p_52063; ({ const Value t101739[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5998), TX(5999), Value(1.4)}; invoke(t101738, NM(476), SITE(67082), t101739, uint32_t(8)); }); });
(void)({ const Value t101740 = p_52063; ({ const Value t101741[] = {get(U2_51210, NM(126), SITE(67083)), Value(113.0), Value(66.0), Value(6.0), TX(6000), made(SHAPE(1309), {Value(5.0), Value(18.0)})}; invoke(t101740, NM(440), SITE(67084), t101741, uint32_t(6)); }); });
return undefined;
}
// function 3567
Value w7329(const Call& c) { (void)c;   const Value p_52476 = c.fn->held_()[0];  const Value t102652 = listOf(c[0]); Value c2_52488 = element(t102652, 0.0); Value on14_52489 = element(t102652, 1.0); Value i_52490 = c[1]; 
return ({ const Value t102653 = p_52476; ({ const Value t102654[] = {Value(((-29.0) + (num(i_52490) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on14_52489) ? c2_52488 : TX(5835))}; invoke(t102653, NM(476), SITE(67607), t102654, uint32_t(6)); }); });
}
// back 6063
Value w7514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53529 = c[0]; Value S44_53530 = c[1]; Value D11_53531 = c[2]; 
Value V5_53532 = ({ const Value t105361 = self; ({ const Value t105362[] = {D11_53531}; invoke(t105361, NM(789), SITE(69346), t105362, uint32_t(1)); }); }); Value W9_53533 = TX(6472);
(void)({ const Value t105363 = p_53529; ({ const Value t105364[] = {row({-184.0, 78.0, -180.0, -40.0, -146.0, -84.0, -72.0, -90.0, 72.0, -90.0, 146.0, -84.0, 180.0, -40.0, 184.0, 78.0}), listed({Value(16.0), Value(40.0), Value(44.0), Value(50.0), Value(50.0), Value(44.0), Value(40.0), Value(16.0)}), ({ const Value t105365 = p_53529; ({ const Value t105366[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(78.0), TX(6473), TX(676), TX(5699)}; invoke(t105365, NM(335), SITE(69347), t105366, uint32_t(7)); }); }), TX(5517), Value(1.2)}; invoke(t105363, NM(581), SITE(69348), t105364, uint32_t(5)); }); });
for (Walk t105367(listed({Value((-74.0)), Value(74.0)})); t105367.next();) { Value m3_53534 = t105367.now();
{
(void)({ const Value t105368 = p_53529; ({ const Value t105369[] = {m3_53534, Value(0.0), Value(70.0), TX(444)}; invoke(t105368, NM(349), SITE(69349), t105369, uint32_t(4)); }); });
(void)({ const Value t105370 = p_53529; ({ const Value t105371[] = {m3_53534, Value(0.0), Value(68.0), Value(2.2), ({ const Value t105372 = p_53529; ({ const Value t105373[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(68.0), TX(437), TX(6474), TX(5858)}; invoke(t105372, NM(335), SITE(69350), t105373, uint32_t(7)); }); })}; invoke(t105370, NM(48), SITE(69351), t105371, uint32_t(5)); }); });
(void)({ const Value t105374 = p_53529; ({ const Value t105375[] = {m3_53534, Value(0.0), Value(66.4), ({ const Value t105376 = p_53529; ({ const Value t105377[] = {Value(0.0), Value((-66.0)), Value(0.0), Value(66.0), TX(5517), TX(408)}; invoke(t105376, NM(335), SITE(69352), t105377, uint32_t(6)); }); })}; invoke(t105374, NM(349), SITE(69353), t105375, uint32_t(4)); }); });
(void)({ const Value t105378 = p_53529; ({ const Value t105379[] = {m3_53534, Value(0.0), Value(62.0), TX(5519), TX(5623)}; invoke(t105378, NM(914), SITE(69354), t105379, uint32_t(5)); }); });
}
}
(void)({ const Value t105380 = p_53529; ({ const Value t105381[] = {S44_53530, get(S44_53530, NM(24), SITE(69355)), get(S44_53530, NM(130), SITE(69356)), Value(58.4), Value(3.0), TX(6475)}; invoke(t105380, NM(1112), SITE(69357), t105381, uint32_t(6)); }); });
(void)({ const Value t105382 = p_53529; ({ const Value t105383[] = {S44_53530, Value(60.0), made(SHAPE(1295), {listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_53533, TX(6476), TX(427)}), TX(6477)})}; invoke(t105382, NM(2733), SITE(69358), t105383, uint32_t(3)); }); });
(void)({ const Value t105384 = p_53529; ({ const Value t105385[] = {S44_53530, Value(43.0), Value(10.5), W9_53533, made(SHAPE(1296), {({ Obj* t105386 = object(2); copyInto(t105386, G.DIN_167); t105386->put(NM(174), Value(0.12)); Value{t105386}; }), TX(6478)})}; invoke(t105384, NM(2734), SITE(69359), t105385, uint32_t(5)); }); });
(void)({ const Value t105387 = p_53529; ({ const Value t105388[] = {add(TX(5584), get(S44_53530, NM(2735), SITE(69360))), Value((-74.0)), Value((-19.0)), Value(6.4), TX(6479), made(SHAPE(1309), {Value(6.0), Value(44.0)})}; invoke(t105387, NM(440), SITE(69361), t105388, uint32_t(6)); }); });
(void)({ const Value t105389 = p_53529; ({ const Value t105390[] = {V5_53532, Value(60.0), made(SHAPE(1355), {Value(4.0), Value(2.0), listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_53533, TX(6476), TX(427)})})}; invoke(t105389, NM(2733), SITE(69362), t105390, uint32_t(3)); }); });
(void)({ const Value t105391 = p_53529; ({ const Value t105392[] = {V5_53532, Value(41.6), Value(9.0), W9_53533, made(SHAPE(1311), {({ Obj* t105393 = object(2); copyInto(t105393, G.DIN_167); t105393->put(NM(174), Value(0.12)); Value{t105393}; })})}; invoke(t105391, NM(2734), SITE(69363), t105392, uint32_t(5)); }); });
(void)({ const Value t105394 = p_53529; ({ const Value t105395[] = {get(G.U_21, NM(126), SITE(69364)), Value(74.0), Value((-19.0)), Value(6.4), TX(6479), made(SHAPE(1309), {Value(6.0), Value(40.0)})}; invoke(t105394, NM(440), SITE(69365), t105395, uint32_t(6)); }); });
for (Walk t105396(listed({Value((-74.0)), Value(74.0)})); t105396.next();) { Value m3_53535 = t105396.now();
{ double k_53536 = 0.0;
for (; (k_53536 <= 4.0); (k_53536 = (k_53536 + 1.0))) {
{
Value w_53537 = ({ const Value t105398[] = {Value((212.0 - (16.0 * k_53536)))}; call(G.clk_137, undefined, t105398, uint32_t(1)); }); double c2_53538 = std::cos(num(w_53537)); double s2_53539 = std::sin(num(w_53537));
(void)({ const Value t105399 = p_53529; ({ const Value t105400[] = {(({ double t105401 = k_53536; (t105401 == (less(m3_53535, Value(0.0), 0) ? 4.0 : 0.0)); }) ? TX(6477) : W9_53533), Value((truthy(Jmod(k_53536, 2.0)) ? 0.9 : 1.7)), add(m3_53535, Value((c2_53538 * 58.0))), Value((s2_53539 * 58.0)), add(m3_53535, Value((c2_53538 * (truthy(Jmod(k_53536, 2.0)) ? 54.6 : 52.6)))), Value((s2_53539 * (truthy(Jmod(k_53536, 2.0)) ? 54.6 : 52.6)))}; invoke(t105399, NM(49), SITE(69366), t105400, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t105402 = p_53529; ({ const Value t105403[] = {TX(5494), Value((-74.0)), Value(46.0), Value(5.8), TX(6479), made(SHAPE(185), {Value(5.0)})}; invoke(t105402, NM(440), SITE(69367), t105403, uint32_t(6)); }); });
(void)({ const Value t105404 = p_53529; ({ const Value t105405[] = {TX(5491), Value(74.0), Value(46.0), Value(5.8), TX(6479), made(SHAPE(185), {Value(5.0)})}; invoke(t105404, NM(440), SITE(69368), t105405, uint32_t(6)); }); });
return undefined;
}
// live 6481
Value w7562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53731 = c[0]; Value S44_53732 = c[1]; Value D11_53733 = c[2]; Value v_53734 = c[3]; 
Value x_53735 = get(p_53731, NM(7), SITE(69753));
if (truthy(get(v_53734, NM(220), SITE(69754)))) {
{
(void)({ const double t105996 = Jmod(num(({ Value t105995 = ({ const Value t105992 = get(D11_53733, NM(776), SITE(69755)); truthy(t105992) ? t105992 : Value(0.0); }); add(t105995, Value(({ Value t105994 = ({ const Value t105993[] = {Value((num(get(v_53734, NM(1991), SITE(69756))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp2_136, undefined, t105993, uint32_t(3)); }); (num(t105994) * num(get(v_53734, NM(2637), SITE(69757)))); }))); })), 1.0); set(D11_53733, NM(776), Value(t105996), SITE(69758)); t105996; });
{ double i_53737 = 0.0;
for (; (i_53737 < 4.0); (i_53737 = (i_53737 + 1.0))) {
{
double f3_53738 = Jpow((num(({ double t105998 = i_53737; add(Value(t105998), get(D11_53733, NM(776), SITE(69759))); })) / 4.0), 2.0); double y_53739 = ((-32.0) + (122.0 * f3_53738)); double h4_53740 = (2.0 + (15.0 * f3_53738));
(void)({ const Value t105999 = p_53731; ({ const Value t106000[] = {Value(((-0.6) - (2.0 * f3_53738))), Value(y_53739), Value((1.2 + (4.0 * f3_53738))), Value(Jmin(h4_53740, (89.0 - y_53739))), TX(6585)}; invoke(t105999, NM(120), SITE(69760), t106000, uint32_t(5)); }); });
}
} }
(void)({ const Value t106001 = p_53731; ({ const Value t106002[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6577), TX(6581), Value(1.8)}; invoke(t106001, NM(581), SITE(69761), t106002, uint32_t(5)); }); });
(void)({ const Value t106003 = p_53731; ({ const Value t106004[] = {TX(6581), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t106003, NM(49), SITE(69762), t106004, uint32_t(6)); }); });
for (Walk t106005(listed({Value((-1.0)), Value(1.0)})); t106005.next();) { Value m3_53741 = t106005.now();
{
(void)({ const Value t106006 = p_53731; ({ const Value t106007[] = {Value(((num(m3_53741) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_53734, NM(174), SITE(69763)), NM(392), SITE(69764)), Value(0.05), 1) ? TX(6586) : TX(6581))}; invoke(t106006, NM(120), SITE(69765), t106007, uint32_t(5)); }); });
(void)({ const Value t106008 = p_53731; ({ const Value t106009[] = {Value(((num(m3_53741) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6581)}; invoke(t106008, NM(120), SITE(69766), t106009, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t106010[] = {Value(26.0), Value(function(w7563, "", 2, {v_53734, S44_53732, p_53731, self}, 2))}; call(G.rowOf_175, undefined, t106010, uint32_t(2)); });
Value b_53736 = (truthy(get(v_53734, NM(72), SITE(69769))) ? Value(1.0) : (truthy(get(v_53734, NM(220), SITE(69768))) ? ({ const Value t106011[] = {({ const Value t106012[] = {get(v_53734, NM(174), SITE(69767)), D11_53733}; call(G.press_158, undefined, t106012, uint32_t(2)); })}; call(G.clamp2_136, undefined, t106011, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t106013[] = {Value(14.0), Value(function(w7564, "", 2, {b_53736, p_53731, self}, 2))}; call(G.rowOf_175, undefined, t106013, uint32_t(2)); });
(void)({ const Value t106014 = p_53731; ({ const Value t106015[] = {get(v_53734, NM(2760), SITE(69770)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6587), TX(6588), made(SHAPE(1300), {Value(4.0), Value(60.0)})}; invoke(t106014, NM(2739), SITE(69771), t106015, uint32_t(7)); }); });
(void)({ const Value t106016 = p_53731; ({ const Value t106017[] = {get(v_53734, NM(1110), SITE(69772)), Value(30.0), Value((-69.0)), Value(27.0), TX(6587), TX(6588), made(SHAPE(1300), {Value(3.0), Value(58.0)})}; invoke(t106016, NM(2739), SITE(69773), t106017, uint32_t(7)); }); });
(void)({ const Value t106018 = p_53731; ({ const Value t106019[] = {get(v_53734, NM(2740), SITE(69774)), Value(75.0), Value((-60.0)), Value(8.4), TX(6582), made(SHAPE(1299), {Value(26.0)})}; invoke(t106018, NM(39), SITE(69775), t106019, uint32_t(6)); }); });
(void)({ const Value t106020 = p_53731; ({ const Value t106021[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6589), TX(6578), Value(1.2)}; invoke(t106020, NM(476), SITE(69776), t106021, uint32_t(8)); }); });
(void)({ const Value t106022 = p_53731; ({ const Value t106023[] = {get(v_53734, NM(38), SITE(69777)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t106024 = v_53734; ({ const Value t106025[] = {TX(6587), TX(6590)}; invoke(t106024, NM(190), SITE(69778), t106025, uint32_t(2)); }); }), TX(6584), made(SHAPE(1299), {Value(28.0)})}; invoke(t106022, NM(2739), SITE(69779), t106023, uint32_t(7)); }); });
return undefined;
}
// T 6586
Value w7576(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53780 = c[0]; 
double q2_53781 = Jmin(1.0, num(f3_53780));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_134 * Jpow(((q2_53781 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_53781 - 0.8)))));
}
// trip 8127
Value w7749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_54572 = ({ Value t107946 = get(self, NM(474), SITE(71568)); (num(t107946) * num(get(G.U_21, NM(152), SITE(71569)))); });
return ((w_54572 < 1000.0) ? ({ const Value t107947 = Value(w_54572); ({ const Value t107948[] = {Value(1.0)}; invoke(t107947, NM(437), SITE(71570), t107948, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_54572)))));
}
// write 8293
Value w7769(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54655 = c[0]; Value s2_54656 = c[1]; Value x_54657 = c[2]; Value y_54658 = c[3]; Value h4_54659 = c[4]; Value col_54660 = c[5]; Value st6_54661 = c[6]; 
if (({ double t108204 = (num(h4_54659) * num(get(p_54655, NM(2775), SITE(71798)))); (t108204 < (G.LEAST2_197 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t108205 = regex(TX(6775), ""); ({ const Value t108206[] = {s2_54656}; invoke(t108205, NM(72), SITE(71799), t108206, uint32_t(1)); }); }))) {
(void)({ const Value t108207 = p_54655; ({ const Value t108208[] = {s2_54656, x_54657, y_54658, h4_54659, col_54660, st6_54661}; invoke(t108207, NM(2732), SITE(71800), t108208, uint32_t(6)); }); });
} else {
(void)({ const Value t108209 = p_54655; ({ const Value t108210[] = {s2_54656, x_54657, y_54658, h4_54659, col_54660}; invoke(t108209, NM(2777), SITE(71801), t108210, uint32_t(5)); }); });
}
(void)({ const Value t108211 = get(self, NM(1303), SITE(71802)); ({ const Value t108212[] = {listed({get(self, NM(81), SITE(71803)), s2_54656, x_54657, y_54658, Value((num(h4_54659) * num(get(p_54655, NM(2775), SITE(71804)))))})}; invoke(t108211, NM(2), SITE(71805), t108212, uint32_t(1)); }); });
return Value(true);
}
// learn 8849
Value w7839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_54963 = c[0]; 
Value f3_54964 = get(self, NM(177), SITE(72697));
(void)({ const Value t109111 = f3_54964; ({ const Value t109112[] = {d_54963}; invoke(t109111, NM(2), SITE(72698), t109112, uint32_t(1)); }); });
if (less(lengthOf(f3_54964, SITE(72699)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_54965 = ({ const Value t109114 = ({ const Value t109113 = f3_54964; invoke(t109113, NM(74), SITE(72700), nullptr, uint32_t(0)); }); ({ const Value t109115[] = {Value(function(w7840, "", 2, {}, 2))}; invoke(t109114, NM(78), SITE(72701), t109115, uint32_t(1)); }); });
if (({ Value t109116 = lengthOf(f3_54964, SITE(72702)); less(t109116, Value(G.N_249), 1); })) {
(void)({ const Value t109117 = f3_54964; invoke(t109117, NM(224), SITE(72703), nullptr, uint32_t(0)); });
}
return element(l_54965, 1.0);
}
// constructor 8971
Value w7857(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t109237 = 0.0; set(self, NM(152), Value(t109237), SITE(72809)); t109237; });
(void)({ const double t109238 = 0.0; set(self, NM(145), Value(t109238), SITE(72810)); t109238; });
return self;
}
// whirlUp 10020
Value w7924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55411 = c[0]; Value X_55412 = c[1]; Value v_55413 = c[2]; Value rate_55414 = c[3]; Value z_55415 = c[4]; Value wide4_55416 = c[5]; 
if ((less(lengthOf(get(self, NM(117), SITE(73357)), SITE(73358)), Value(44.0), 1) || !truthy(get(self, NM(1579), SITE(73359))))) {
return undefined;
}
Value R6_55417 = ({ Value t110009 = get(K2_55411, NM(646), SITE(73360)); element(t110009, get(K2_55411, NM(647), SITE(73361))); }); double many4_55418 = ({ double t110016 = ({ double t110014 = ({ Value t110013 = ({ const Value t110010 = get(R6_55417, NM(552), SITE(73362)); truthy(t110010) ? t110010 : Value(0.0); }); (num(t110013) * num(({ const Value t110011[] = {Value(({ double t110012 = (num(get(K2_55411, NM(583), SITE(73363))) * 1.6); (t110012 + (0.16 * (1.0 - num(get(K2_55411, NM(294), SITE(73364)))))); }))}; call(G.clamp4_264, undefined, t110011, uint32_t(1)); }))); }); (t110014 * (1.0 - num(get(K2_55411, NM(613), SITE(73365))))); }); (t110016 * (1.0 - num(({ const Value t110015[] = {Value((num(get(get(K2_55411, NM(501), SITE(73366)), NM(754), SITE(73367))) * 2.0))}; call(G.clamp4_264, undefined, t110015, uint32_t(1)); })))); });
if (truthy(({ const Value t110021 = ({ const bool t110017 = (many4_55418 < 0.04); t110017 ? Value(t110017) : get(get(K2_55411, NM(501), SITE(73368)), NM(720), SITE(73369)); }); truthy(t110021) ? t110021 : Value(({ Value t110020 = call(G.rnd_341, undefined, nullptr, uint32_t(0)); less(t110020, Value(({ double t110019 = ((num(rate_55414) * many4_55418) * 0.016); (t110019 * num(({ const Value t110018[] = {Value((std::fabs(num(v_55413)) / 30.0))}; call(G.clamp4_264, undefined, t110018, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t110022 = get(self, NM(117), SITE(73370)); ({ const Value t110023[] = {made(SHAPE(1412), {X_55412, Value((0.1 + (0.35 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), add(z_55415, Value((((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_55416)))), Value((num(v_55413) * (0.25 + (0.4 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t110025 = (2.6 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))); (t110025 * num(({ const Value t110024[] = {Value((std::fabs(num(v_55413)) / 30.0))}; call(G.clamp4_264, undefined, t110024, uint32_t(1)); }))); }))), Value((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t110022, NM(2), SITE(73371), t110023, uint32_t(1)); }); });
return undefined;
}
// paintOf 10594
Value w7970(const Call& c) { Globals& G = *now_; (void)c;     Value i_55744 = c[0]; Value t110611 = c[1]; if (t110611.undef()) t110611 = Value(0.0); Value v_55745 = t110611; 
return (equal(Value(kindOf(v_55745)), TX(523)) ? (truthy(({ const Value t110620 = v_55745; ({ const Value t110621[] = {TX(4767)}; invoke(t110620, NM(201), SITE(73778), t110621, uint32_t(1)); }); })) ? ({ const Value t110615 = ({ Value t110614 = G.WILD_374; element(t110614, ({ const Value t110612 = v_55745; ({ const Value t110613[] = {Value(2.0)}; invoke(t110612, NM(74), SITE(73776), t110613, uint32_t(1)); }); })); }); truthy(t110615) ? t110615 : element(element(G.PAINTS_371, i_55744), 0.0); }) : ({ const Value t110616[] = {i_55744, ({ const Value t110619 = ({ const Value t110617 = G.PLAIN2_376; ({ const Value t110618[] = {Value(function(w7971, "", 1, {v_55745}, 2))}; invoke(t110617, NM(208), SITE(73777), t110618, uint32_t(1)); }); }); truthy(t110619) ? t110619 : made(SHAPE(1413), {TX(6901), v_55745, G.SILVER_361, TX(6838)}); })}; call(G.keeps_377, undefined, t110616, uint32_t(2)); })) : ({ const Value t110628 = ({ Value t110623; t110623 = ({ const Value t110624 = element(G.PAINTS_371, i_55744); if (t110624.none()) goto L110622; element(t110624, v_55745); }); L110622: t110623; }); truthy(t110628) ? t110628 : ({ Value t110626; t110626 = ({ const Value t110627 = element(G.PAINTS_371, i_55744); if (t110627.none()) goto L110625; element(t110627, 0.0); }); L110625: t110626; }); }));
}
// function 10767
Value w8008(const Call& c) { (void)c;     Value v_55871 = c[0]; 
return Value((num(v_55871) * 0.92));
}
// function 11286
Value w8063(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56075 = c.fn->held_()[0];  Value s2_56081 = c[0]; 
double a2_56082 = (less(s2_56081, Value(0.0), 1) ? 58.0 : (-62.0)); double b_56083 = (less(s2_56081, Value(0.0), 1) ? 62.0 : (-58.0));
(void)({ const Value t111205[] = {K2_56075, Value((-170.0)), Value(50.0), Value(a2_56082), Value((-98.0)), Value(96.0), Value(b_56083), TX(120)}; call(G.box2_432, undefined, t111205, uint32_t(8)); });
(void)({ const Value t111206[] = {K2_56075, Value((-30.0)), Value(50.0), Value(a2_56082), Value(40.0), Value(96.0), Value(b_56083), TX(120)}; call(G.box2_432, undefined, t111206, uint32_t(8)); });
(void)({ const Value t111207[] = {K2_56075, Value((-170.0)), Value(90.0), Value((less(s2_56081, Value(0.0), 1) ? 62.0 : (-63.0))), Value((-98.0)), Value(95.0), Value((less(s2_56081, Value(0.0), 1) ? 63.0 : (-62.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111207, uint32_t(8)); });
(void)({ const Value t111208[] = {K2_56075, Value((-30.0)), Value(90.0), Value((less(s2_56081, Value(0.0), 1) ? 62.0 : (-63.0))), Value(40.0), Value(95.0), Value((less(s2_56081, Value(0.0), 1) ? 63.0 : (-62.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111208, uint32_t(8)); });
(void)({ const Value t111209[] = {K2_56075, Value((-92.0)), Value(60.0), Value((less(s2_56081, Value(0.0), 1) ? 58.0 : (-72.0))), Value((-40.0)), Value(64.0), Value((less(s2_56081, Value(0.0), 1) ? 72.0 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111209, uint32_t(8)); });
return undefined;
}
// livery 11864
Value w8112(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56234 = c[0]; Value s2_56235 = c[1]; Value t111658 = c[2]; if (t111658.undef()) t111658 = get(get(P15_56234, NM(171), SITE(74080)), NM(813), SITE(74081)); Value k_56236 = t111658; 
return ({ const Value t111659[] = {P15_56234, ({ const Value t111660[] = {s2_56235}; call(G.shell_450, undefined, t111660, uint32_t(1)); }), Value(function(w8113, "", 0, {k_56236, P15_56234}, 2))}; call(G.inside3_452, undefined, t111659, uint32_t(3)); });
}
// back 11996
Value w8125(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56266 = c[0]; 
(void)({ const Value t111781 = P15_56266; ({ const Value t111782[] = {TX(6979), Value(0.5), TX(123), Value(0.7)}; invoke(t111781, NM(117), SITE(74121), t111782, uint32_t(4)); }); });
(void)({ const Value t111783[] = {P15_56266, TX(6980)}; call(G.line_468, undefined, t111783, uint32_t(2)); });
(void)({ const Value t111784 = P15_56266; ({ const Value t111785[] = {({ const Value t111786[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx3_445, undefined, t111786, uint32_t(4)); }), TX(119), Value(0.8)}; invoke(t111784, NM(116), SITE(74122), t111785, uint32_t(3)); }); });
(void)({ const Value t111787[] = {P15_56266, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(6981), Value(false), Value(4.0)}; call(G.lam_7230, undefined, t111787, uint32_t(5)); });
(void)({ const Value t111788 = P15_56266; ({ const Value t111789[] = {({ const Value t111790[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx3_445, undefined, t111790, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t111788, NM(116), SITE(74123), t111789, uint32_t(3)); }); });
(void)({ const Value t111791 = P15_56266; ({ const Value t111792[] = {TX(287), ({ const Value t111793[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx3_445, undefined, t111793, uint32_t(5)); })}; invoke(t111791, NM(133), SITE(74124), t111792, uint32_t(2)); }); });
(void)({ const Value t111794 = P15_56266; ({ const Value t111795[] = {({ const Value t111796[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov3_446, undefined, t111796, uint32_t(4)); }), TX(59), Value(0.9)}; invoke(t111794, NM(129), SITE(74125), t111795, uint32_t(3)); }); });
return undefined;
}
// nose 12005
Value w8126(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56267 = c[0]; 
(void)({ Value t111798 = ({ const Value t111797[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_444, undefined, t111797, uint32_t(4)); }); f97(P15_56267, t111798, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t111799 = P15_56267; ({ const Value t111800[] = {TX(143), ({ const Value t111801[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_444, undefined, t111801, uint32_t(4)); })}; invoke(t111799, NM(133), SITE(74126), t111800, uint32_t(2)); }); });
Value d_56268 = ({ const Value t111802[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111802, uint32_t(7)); });
(void)({ const Value t111803[] = {P15_56267, d_56268, Value(62.0), Value(77.0)}; call(G.hole_470, undefined, t111803, uint32_t(4)); });
(void)({ const Value t111804[] = {P15_56267, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(152), Value(0.55), Value(0.9)}; call(G.slats_469, undefined, t111804, uint32_t(9)); });
(void)({ const Value t111805 = P15_56267; ({ const Value t111806[] = {d_56268, Value(1.4), TX(116), Value(0.8)}; invoke(t111805, NM(117), SITE(74127), t111806, uint32_t(4)); }); });
(void)({ const Value t111807[] = {P15_56267, ({ const Value t111808[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan_447, undefined, t111808, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole_470, undefined, t111807, uint32_t(4)); });
(void)({ const Value t111809 = P15_56267; ({ const Value t111810[] = {({ const Value t111811[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t111811, uint32_t(5)); }), TX(119)}; invoke(t111809, NM(116), SITE(74128), t111810, uint32_t(2)); }); });
(void)({ const Value t111812 = P15_56267; ({ const Value t111813[] = {({ const Value t111814[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx3_445, undefined, t111814, uint32_t(5)); }), TX(119)}; invoke(t111812, NM(129), SITE(74129), t111813, uint32_t(2)); }); });
(void)({ const Value t111815 = P15_56267; ({ const Value t111816[] = {({ const Value t111817[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx3_445, undefined, t111817, uint32_t(5)); }), TX(119)}; invoke(t111815, NM(116), SITE(74130), t111816, uint32_t(2)); }); });
(void)({ const Value t111818 = P15_56267; ({ const Value t111819[] = {({ const Value t111820[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx3_445, undefined, t111820, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t111818, NM(135), SITE(74131), t111819, uint32_t(4)); }); });
(void)({ const Value t111821 = P15_56267; ({ const Value t111822[] = {({ const Value t111823[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov3_446, undefined, t111823, uint32_t(4)); }), TX(152), Value(0.85)}; invoke(t111821, NM(129), SITE(74132), t111822, uint32_t(3)); }); });
(void)({ const Value t111824 = P15_56267; ({ const Value t111825[] = {TX(6982), Value(1.4), TX(119), Value(1.0)}; invoke(t111824, NM(128), SITE(74133), t111825, uint32_t(4)); }); });
return undefined;
}
// vanface 12159
Value w8138(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56311 = c[0]; Value t111927 = c[1]; if (t111927.undef()) t111927 = Value(88.0); Value W9_56312 = t111927; 
(void)({ Value t111929 = ({ const Value t111928[] = {listed({Value((num(W9_56312) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W9_56312) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W9_56312, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W9_56312) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W9_56312) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_444, undefined, t111928, uint32_t(5)); }); double t111930 = (num(W9_56312) - 18.0); f97(P15_56311, t111929, Value(76.0), Value(104.0), Value(t111930), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111931 = P15_56311; ({ const Value t111932[] = {TX(143), ({ const Value t111933[] = {listed({Value((num(W9_56312) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W9_56312, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W9_56312, Value(4.0)), Value(104.0), Value(5.0)}), listed({W9_56312, Value(100.0), Value(3.0)})}; call(G.pp_444, undefined, t111933, uint32_t(4)); })}; invoke(t111931, NM(133), SITE(74173), t111932, uint32_t(2)); }); });
return undefined;
}
// back 13344
Value w8225(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56497 = c[0]; 
(void)({ const Value t113346[] = {P15_56497, ({ const Value t113347[] = {G.KTRU_519}; call(G.shell_450, undefined, t113347, uint32_t(1)); }), Value(function(w8226, "", 0, {P15_56497}, 2))}; call(G.inside3_452, undefined, t113346, uint32_t(3)); });
(void)({ const Value t113348[] = {P15_56497, ({ const Value t113349[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan_447, undefined, t113349, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one_488, undefined, t113348, uint32_t(5)); });
(void)({ const Value t113350 = P15_56497; ({ const Value t113351[] = {TX(7067), Value(2.6), TX(119), Value(1.0)}; invoke(t113350, NM(117), SITE(74565), t113351, uint32_t(4)); }); });
for (Walk t113352(listed({Value(20.0), Value(40.0)})); t113352.next();) { Value x_56499 = t113352.now();
(void)({ const Value t113353 = P15_56497; ({ const Value t113354[] = {glue({TX(89), x_56499, TX(6966), x_56499, TX(7068)}), Value(1.8), TX(119), Value(1.0)}; invoke(t113353, NM(128), SITE(74566), t113354, uint32_t(4)); }); });
}
Value g_56498 = ({ const Value t113355[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx3_445, undefined, t113355, uint32_t(5)); });
(void)({ const Value t113356 = P15_56497; ({ const Value t113357[] = {g_56498}; invoke(t113356, NM(116), SITE(74567), t113357, uint32_t(1)); }); });
(void)({ const Value t113358 = P15_56497; ({ const Value t113359[] = {g_56498, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(0.5), G.SH_453, Value(0.06)}), listed({Value(0.92), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t113358, NM(127), SITE(74568), t113359, uint32_t(4)); }); });
(void)({ const Value t113360 = P15_56497; ({ const Value t113361[] = {g_56498, Value(0.7), TX(123), Value(0.8)}; invoke(t113360, NM(117), SITE(74569), t113361, uint32_t(4)); }); });
for (Walk t113362(listed({Value(70.0), Value(79.0), Value(88.0)})); t113362.next();) { Value y_56500 = t113362.now();
(void)({ const Value t113363 = P15_56497; ({ const Value t113364[] = {glue({TX(7041), y_56500, TX(7042), y_56500}), Value(0.7), TX(123), Value(0.5)}; invoke(t113363, NM(117), SITE(74570), t113364, uint32_t(4)); }); });
}
(void)({ const Value t113365 = P15_56497; ({ const Value t113366[] = {({ const Value t113367[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx3_445, undefined, t113367, uint32_t(5)); }), TX(119)}; invoke(t113365, NM(129), SITE(74571), t113366, uint32_t(2)); }); });
for (Walk t113368(listed({Value(30.0)})); t113368.next();) { Value x_56501 = t113368.now();
(void)({ const Value t113369 = P15_56497; ({ const Value t113370[] = {({ const Value t113371[] = {Value((num(x_56501) - 3.0)), Value(58.0), add(x_56501, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx3_445, undefined, t113371, uint32_t(5)); }), TX(119)}; invoke(t113369, NM(129), SITE(74572), t113370, uint32_t(2)); }); });
}
(void)({ const Value t113372 = P15_56497; ({ const Value t113373[] = {({ const Value t113374[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t113374, uint32_t(5)); }), TX(119)}; invoke(t113372, NM(116), SITE(74573), t113373, uint32_t(2)); }); });
(void)({ const Value t113375 = P15_56497; ({ const Value t113376[] = {({ const Value t113377[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t113377, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t113375, NM(127), SITE(74574), t113376, uint32_t(4)); }); });
(void)({ const Value t113378[] = {P15_56497, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(7069), Value(false), Value(1.0), TX(119)}; call(G.lam_7230, undefined, t113378, uint32_t(6)); });
(void)({ const Value t113379[] = {P15_56497, Value(47.0)}; call(G.keip_516, undefined, t113379, uint32_t(2)); });
(void)({ const Value t113380[] = {P15_56497, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe_460, undefined, t113380, uint32_t(4)); });
return undefined;
}
// ring 16266
Value w8456(const Call& c) { (void)c;     Value x_57076 = c[0]; Value y_57077 = c[1]; Value r4_57078 = c[2]; Value t116458 = c[3]; if (t116458.undef()) t116458 = r4_57078; Value q2_57079 = t116458; 
return glue({TX(89), Value((num(x_57076) - num(r4_57078))), TX(1), y_57077, TX(6931), r4_57078, TX(1), q2_57079, TX(2757), Value((2.0 * num(r4_57078))), TX(6932), r4_57078, TX(1), q2_57079, TX(2757), Value(((-2.0) * num(r4_57078))), TX(6905)});
}
// function 25464
Value w8714(const Call& c) { (void)c;   const Value b_58196 = c.fn->held_()[0]; const double t_58197 = num(c.fn->held_()[1]);  Value q2_58198 = c[0]; Value i_58199 = c[1]; 
return add(q2_58198, Value(((num(element(b_58196, i_58199)) - num(q2_58198)) * t_58197)));
}
// front 26378
Value w8747(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58392 = c[0]; 
(void)({ const Value t123915 = P15_58392; ({ const Value t123916[] = {({ const Value t123917[] = {TX(8547)}; call(G.half_737, undefined, t123917, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t123915, NM(127), SITE(78370), t123916, uint32_t(4)); }); });
(void)({ const Value t123918 = P15_58392; ({ const Value t123919[] = {({ const Value t123920[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box4_742, undefined, t123920, uint32_t(4)); }), TX(70)}; invoke(t123918, NM(116), SITE(78371), t123919, uint32_t(2)); }); });
(void)({ const Value t123921 = P15_58392; ({ const Value t123922[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t123921, NM(150), SITE(78372), t123922, uint32_t(3)); }); });
(void)({ const Value t123923[] = {P15_58392, ({ const Value t123924[] = {G.E58f_766}; call(G.half_737, undefined, t123924, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint_744, undefined, t123923, uint32_t(6)); });
(void)({ const Value t123925[] = {P15_58392, ({ const Value t123926[] = {TX(8548)}; call(G.half_737, undefined, t123926, uint32_t(1)); }), ({ const Value t123927[] = {TX(8549)}; call(G.half_737, undefined, t123927, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane2_746, undefined, t123925, uint32_t(5)); });
(void)({ const Value t123928 = P15_58392; ({ const Value t123929[] = {({ const Value t123930[] = {TX(8550)}; call(G.run2_740, undefined, t123930, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123928, NM(117), SITE(78373), t123929, uint32_t(4)); }); });
(void)({ const Value t123931 = P15_58392; ({ const Value t123932[] = {({ const Value t123933[] = {TX(8551)}; call(G.run2_740, undefined, t123933, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123931, NM(117), SITE(78374), t123932, uint32_t(4)); }); });
(void)({ const Value t123934 = P15_58392; ({ const Value t123935[] = {({ const Value t123936[] = {TX(8552)}; call(G.half_737, undefined, t123936, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t123934, NM(127), SITE(78375), t123935, uint32_t(4)); }); });
(void)({ const Value t123937 = P15_58392; ({ const Value t123938[] = {({ const Value t123939[] = {TX(8553)}; call(G.run2_740, undefined, t123939, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123937, NM(128), SITE(78376), t123938, uint32_t(4)); }); });
(void)({ const Value t123940 = P15_58392; ({ const Value t123941[] = {({ const Value t123942[] = {TX(8554)}; call(G.shut_739, undefined, t123942, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t123940, NM(135), SITE(78377), t123941, uint32_t(4)); }); });
(void)({ const Value t123943 = P15_58392; ({ const Value t123944[] = {({ const Value t123945[] = {TX(8555)}; call(G.arch_738, undefined, t123945, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t123943, NM(117), SITE(78378), t123944, uint32_t(4)); }); });
(void)({ const Value t123946 = P15_58392; ({ const Value t123947[] = {({ const Value t123948[] = {TX(8556)}; call(G.half_737, undefined, t123948, uint32_t(1)); }), TX(70)}; invoke(t123946, NM(116), SITE(78379), t123947, uint32_t(2)); }); });
for (Walk t123949(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t123949.next();) { Value y_58393 = t123949.now();
(void)({ const Value t123950 = P15_58392; ({ const Value t123951[] = {({ const Value t123952[] = {glue({TX(8485), y_58393, TX(7305), Value((36.0 + ((num(y_58393) - 56.0) * 0.2))), TX(1), y_58393, TX(7305), Value((36.2 + ((num(y_58393) - 56.0) * 0.2))), TX(1), add(y_58393, Value(1.7)), TX(8487), add(y_58393, Value(1.7)), TX(253)})}; call(G.half_737, undefined, t123952, uint32_t(1)); }), y_58393, add(y_58393, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t123950, NM(127), SITE(78380), t123951, uint32_t(4)); }); });
}
(void)({ const Value t123953 = P15_58392; ({ const Value t123954[] = {({ const Value t123955[] = {TX(8557)}; call(G.shut_739, undefined, t123955, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t123953, NM(129), SITE(78381), t123954, uint32_t(3)); }); });
(void)({ const Value t123956 = P15_58392; ({ const Value t123957[] = {TX(117), ({ const Value t123958[] = {TX(8558)}; call(G.shut_739, undefined, t123958, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t123956, NM(133), SITE(78382), t123957, uint32_t(3)); }); });
(void)({ const Value t123959 = P15_58392; ({ const Value t123960[] = {({ const Value t123961[] = {TX(8558)}; call(G.shut_739, undefined, t123961, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t123959, NM(135), SITE(78383), t123960, uint32_t(4)); }); });
for (Walk t123962(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t123962.next();) { Value x_58394 = t123962.now();
(void)({ const Value t123963 = P15_58392; ({ const Value t123964[] = {glue({TX(89), x_58394, TX(8559)}), Value(0.25), TX(119), Value(0.45)}; invoke(t123963, NM(128), SITE(78384), t123964, uint32_t(4)); }); });
}
(void)({ const Value t123965 = P15_58392; ({ const Value t123966[] = {({ const Value t123967[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov4_741, undefined, t123967, uint32_t(3)); }), Value(0.35), TX(119), Value(0.4)}; invoke(t123965, NM(128), SITE(78385), t123966, uint32_t(4)); }); });
(void)({ const Value t123968 = P15_58392; ({ const Value t123969[] = {TX(143), ({ const Value t123970[] = {TX(8560)}; call(G.shut_739, undefined, t123970, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t123968, NM(133), SITE(78386), t123969, uint32_t(3)); }); });
(void)({ const Value t123971 = P15_58392; ({ const Value t123972[] = {({ const Value t123973[] = {TX(8561)}; call(G.shut_739, undefined, t123973, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t123971, NM(129), SITE(78387), t123972, uint32_t(2)); }); });
(void)({ const Value t123974 = P15_58392; ({ const Value t123975[] = {({ const Value t123976[] = {TX(8562)}; call(G.half_737, undefined, t123976, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t123974, NM(127), SITE(78388), t123975, uint32_t(4)); }); });
(void)({ const Value t123977 = P15_58392; ({ const Value t123978[] = {({ const Value t123979[] = {TX(8563)}; call(G.arch_738, undefined, t123979, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t123977, NM(117), SITE(78389), t123978, uint32_t(4)); }); });
(void)({ const Value t123980 = P15_58392; ({ const Value t123981[] = {({ const Value t123982[] = {TX(8564)}; call(G.arch_738, undefined, t123982, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t123980, NM(117), SITE(78390), t123981, uint32_t(4)); }); });
(void)({ const Value t123983 = P15_58392; ({ const Value t123984[] = {({ const Value t123985[] = {TX(8565)}; call(G.half_737, undefined, t123985, uint32_t(1)); }), TX(70)}; invoke(t123983, NM(116), SITE(78391), t123984, uint32_t(2)); }); });
for (Walk t123986(listed({Value(37.0), Value(39.6)})); t123986.next();) { Value y_58395 = t123986.now();
(void)({ const Value t123987 = P15_58392; ({ const Value t123988[] = {glue({TX(8566), y_58395, TX(8567)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t123987, NM(117), SITE(78392), t123988, uint32_t(4)); }); });
}
(void)({ const Value t123989 = P15_58392; ({ const Value t123990[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t123989, NM(136), SITE(78393), t123990, uint32_t(4)); }); });
(void)({ const Value t123991 = P15_58392; ({ const Value t123992[] = {({ const Value t123993[] = {TX(8568)}; call(G.half_737, undefined, t123993, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.5), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t123991, NM(127), SITE(78394), t123992, uint32_t(4)); }); });
(void)({ const Value t123994 = P15_58392; ({ const Value t123995[] = {({ const Value t123996[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box4_742, undefined, t123996, uint32_t(5)); }), TX(70)}; invoke(t123994, NM(129), SITE(78395), t123995, uint32_t(2)); }); });
(void)({ const Value t123997 = P15_58392; ({ const Value t123998[] = {({ const Value t123999[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box4_742, undefined, t123999, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t123997, NM(129), SITE(78396), t123998, uint32_t(2)); }); });
(void)({ const Value t124000 = P15_58392; ({ const Value t124001[] = {({ const Value t124002[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box4_742, undefined, t124002, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t124000, NM(135), SITE(78397), t124001, uint32_t(4)); }); });
for (Walk t124003(listed({Value(52.0), Value(56.0), Value(60.0)})); t124003.next();) { Value x_58396 = t124003.now();
(void)({ const Value t124004 = P15_58392; ({ const Value t124005[] = {glue({TX(89), x_58396, TX(8569)}), Value(0.25), TX(119), Value(0.5)}; invoke(t124004, NM(128), SITE(78398), t124005, uint32_t(4)); }); });
}
(void)({ const Value t124006 = P15_58392; ({ const Value t124007[] = {({ const Value t124008[] = {TX(8570)}; call(G.run2_740, undefined, t124008, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124006, NM(128), SITE(78399), t124007, uint32_t(4)); }); });
return undefined;
}
// sec2 28237
Value w8840(const Call& c) { Globals& G = *now_; (void)c;     Value d_58762 = c[0]; Value n3_58763 = c[1]; 
Value s2_58764 = ({ const Value t126587[] = {d_58762}; call(G.cut_802, undefined, t126587, uint32_t(1)); }); Value out10_58765 = Value(array());
{ Value i_58766 = n3_58763;
for (; ({ Value t126589 = i_58766; less(t126589, lengthOf(s2_58764, SITE(79300)), 0); }); (i_58766 = Value((num(i_58766) + 1.0)))) {
{
Value p_58767 = ({ Arr* t126590 = array(2); spread(t126590, ({ const Value t126591 = element(element(s2_58764, (num(i_58766) - 1.0)), 1.0); ({ const Value t126592[] = {Value((-2.0))}; invoke(t126591, NM(74), SITE(79301), t126592, uint32_t(1)); }); })); spread(t126590, element(element(s2_58764, i_58766), 1.0)); Value{t126590}; }); Value c2_58768 = element(element(s2_58764, i_58766), 0.0); double N8_58769 = (equal(c2_58768, TX(473)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out10_58765, SITE(79302)))) {
(void)({ const Value t126593 = out10_58765; ({ const Value t126594[] = {listed({element(p_58767, 0.0), element(p_58767, 1.0)})}; invoke(t126593, NM(2), SITE(79303), t126594, uint32_t(1)); }); });
}
{ double k_58770 = 1.0;
for (; (k_58770 <= N8_58769); (k_58770 = (k_58770 + 1.0))) {
{
double t_58771 = (k_58770 / N8_58769); double u_58772 = (1.0 - t_58771); Value w_58773 = (equal(c2_58768, TX(473)) ? listed({Value(u_58772), Value(t_58771)}) : (equal(c2_58768, TX(393)) ? listed({Value((u_58772 * u_58772)), Value(((2.0 * u_58772) * t_58771)), Value((t_58771 * t_58771))}) : listed({Value(((u_58772 * u_58772) * u_58772)), Value((((3.0 * u_58772) * u_58772) * t_58771)), Value((((3.0 * u_58772) * t_58771) * t_58771)), Value(((t_58771 * t_58771) * t_58771))})));
(void)({ const Value t126596 = out10_58765; ({ const Value t126597[] = {({ const Value t126598 = listed({Value(0.0), Value(1.0)}); ({ const Value t126599[] = {Value(function(w8841, "", 1, {w_58773, p_58767}, 2))}; invoke(t126598, NM(16), SITE(79304), t126599, uint32_t(1)); }); })}; invoke(t126596, NM(2), SITE(79305), t126597, uint32_t(1)); }); });
}
} }
}
} }
return out10_58765;
}
// bonnet 29681
Value w8904(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59130 = c[0]; 
Value T6_59131 = (truthy(get(get(P15_59130, NM(171), SITE(80263)), NM(328), SITE(80264))) ? TX(165) : TX(120)); Value N8_59132 = TX(9521);
(void)({ const Value t128966 = P15_59130; ({ const Value t128967[] = {N8_59132}; invoke(t128966, NM(116), SITE(80265), t128967, uint32_t(1)); }); });
(void)({ const Value t128968 = P15_59130; ({ const Value t128969[] = {N8_59132, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t128968, NM(127), SITE(80266), t128969, uint32_t(4)); }); });
(void)({ const Value t128970 = P15_59130; ({ const Value t128971[] = {TX(9522), T6_59131}; invoke(t128970, NM(116), SITE(80267), t128971, uint32_t(2)); }); });
(void)({ const Value t128972 = P15_59130; ({ const Value t128973[] = {TX(9523), T6_59131}; invoke(t128972, NM(116), SITE(80268), t128973, uint32_t(2)); }); });
(void)({ const Value t128974 = P15_59130; ({ const Value t128975[] = {TX(9524), Value(0.4), TX(123), Value(0.6)}; invoke(t128974, NM(117), SITE(80269), t128975, uint32_t(4)); }); });
for (Walk t128976(listed({Value(34.6), Value((-86.6))})); t128976.next();) { Value x_59133 = t128976.now();
{
(void)({ const Value t128977 = P15_59130; ({ const Value t128978[] = {glue({TX(89), Value((num(x_59133) - 0.7)), TX(9525), add(x_59133, Value(0.7)), TX(9525), add(x_59133, Value(0.5)), TX(9526), Value((num(x_59133) - 0.5)), TX(9527)})}; invoke(t128977, NM(116), SITE(80270), t128978, uint32_t(1)); }); });
(void)({ const Value t128979 = P15_59130; ({ const Value t128980[] = {({ const Value t128981[] = {x_59133, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box5_806, undefined, t128981, uint32_t(5)); })}; invoke(t128979, NM(116), SITE(80271), t128980, uint32_t(1)); }); });
(void)({ const Value t128982 = P15_59130; ({ const Value t128983[] = {({ const Value t128984[] = {x_59133, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box5_806, undefined, t128984, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t128982, NM(116), SITE(80272), t128983, uint32_t(2)); }); });
(void)({ const Value t128985 = P15_59130; ({ const Value t128986[] = {({ const Value t128987[] = {x_59133, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box5_806, undefined, t128987, uint32_t(5)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t128985, NM(117), SITE(80273), t128986, uint32_t(4)); }); });
}
}
return undefined;
}
// rim2 29830
Value w8926(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59240 = c[0]; Value r4_59241 = c[1]; Value t_59242 = c[2]; Value t129229 = c[3]; if (t129229.undef()) t129229 = TX(9539); Value col_59243 = t129229; Value t129230 = c[4]; if (t129230.undef()) t129230 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit8_59244 = t129230; 
Value e_59245 = ({ const Value t129231[] = {Value(0.0), Value(0.0), r4_59241}; call(G.el_838, undefined, t129231, uint32_t(3)); });
(void)({ const Value t129232 = P15_59240; ({ const Value t129233[] = {e_59245, t_59242, col_59243, Value(1.0)}; invoke(t129232, NM(117), SITE(80362), t129233, uint32_t(4)); }); });
(void)({ const Value t129234 = P15_59240; ({ const Value t129235[] = {({ const Value t129236[] = {Value(0.0), Value(0.0), Value((num(r4_59241) - (num(t_59242) * 0.32)))}; call(G.el_838, undefined, t129236, uint32_t(3)); }), Value((num(t_59242) * 0.3)), TX(70), Value(0.5)}; invoke(t129234, NM(117), SITE(80363), t129235, uint32_t(4)); }); });
(void)({ const Value t129237 = P15_59240; ({ const Value t129238[] = {glue({TX(89), Value(((-num(r4_59241)) * 0.82)), TX(1), Value(({ double t129239 = (num(r4_59241) * 0.57); (t129239 + (num(t_59242) * 0.2)); })), TX(6902), add(r4_59241, Value((num(t_59242) * 0.2))), TX(1), add(r4_59241, Value((num(t_59242) * 0.2))), TX(8180), Value((num(r4_59241) * 0.82)), TX(1), Value(({ double t129240 = (num(r4_59241) * 0.57); (t129240 + (num(t_59242) * 0.2)); }))}), Value((num(t_59242) * 0.22)), lit8_59244, Value(0.55)}; invoke(t129237, NM(117), SITE(80364), t129238, uint32_t(4)); }); });
return undefined;
}
// draw 31121
Value w8974(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59509 = c[0]; 
Value d_59510 = TX(9998);
(void)({ const Value t131473 = P15_59509; ({ const Value t131474[] = {d_59510, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t131473, NM(116), SITE(81225), t131474, uint32_t(2)); }); });
(void)({ const Value t131475 = P15_59509; ({ const Value t131476[] = {d_59510, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t131475, NM(127), SITE(81226), t131476, uint32_t(4)); }); });
(void)({ const Value t131477 = P15_59509; ({ const Value t131478[] = {d_59510, Value(0.45), TX(70), Value(0.85)}; invoke(t131477, NM(117), SITE(81227), t131478, uint32_t(4)); }); });
(void)({ const Value t131479 = P15_59509; ({ const Value t131480[] = {TX(9999), Value(0.35), TX(70), Value(0.7)}; invoke(t131479, NM(117), SITE(81228), t131480, uint32_t(4)); }); });
(void)({ const Value t131481[] = {P15_59509, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim2_848, undefined, t131481, uint32_t(5)); });
(void)({ const Value t131482 = P15_59509; ({ const Value t131483[] = {({ const Value t131484[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_838, undefined, t131484, uint32_t(3)); }), TX(70)}; invoke(t131482, NM(116), SITE(81229), t131483, uint32_t(2)); }); });
(void)({ const Value t131485 = P15_59509; ({ const Value t131486[] = {({ const Value t131487[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_838, undefined, t131487, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t131485, NM(117), SITE(81230), t131486, uint32_t(4)); }); });
return undefined;
}
// g 31687
Value f9005(double d_59699) { Globals& G = *now_; 
return ({ const Value t132427[] = {glue({TX(122), Value((61.0 - d_59699)), TX(10140), Value((61.4 - d_59699)), TX(124), Value((88.0 + d_59699)), TX(1), Value((61.5 - d_59699)), TX(67), Value((90.0 + d_59699)), TX(1), Value((62.6 - d_59699)), TX(67), Value((90.6 + d_59699)), TX(10172), Value((90.4 + d_59699)), TX(10173), Value((90.0 + d_59699)), TX(1), Value((78.6 + d_59699)), TX(67), Value((88.0 + d_59699)), TX(1), Value((79.6 + d_59699)), TX(10143), Value((79.8 + d_59699)), TX(10174), Value((80.6 + d_59699)), TX(7112), Value((80.8 + d_59699)), TX(160), Value((80.8 + d_59699))})}; call(G.sym_803, undefined, t132427, uint32_t(1)); });
}
// wing2 35061
Value w9123(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60542 = c[0]; Value x02_60543 = c[1]; Value x12_60544 = c[2]; Value y02_60545 = c[3]; Value y12_60546 = c[4]; Value h4_60547 = c[5]; Value s2_60548 = c[6]; Value t138552 = c[7]; if (t138552.undef()) t138552 = Value(object()); Value o_60549 = t138552; 
return ({ const Value t138553[] = {P15_60542, x02_60543, x12_60544, y02_60545, y12_60546, h4_60547, s2_60548, ({ Obj* t138554 = object(2); t138554->put(NM(81), Value(1.0)); copyInto(t138554, o_60549); Value{t138554}; })}; call(G.swell_923, undefined, t138553, uint32_t(8)); });
}
// draw 35243
Value w9153(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60716 = c[0]; Value L5_60717 = c[1]; Value X_60718 = c[2]; 
(void)({ const Value t138898 = P15_60716; ({ const Value t138899[] = {glue({TX(11325), ({ const Value t138900[] = {Value((num(L5_60717) - 4.0))}; call(G.N3_922, undefined, t138900, uint32_t(1)); })}), Value(1.4), TX(70), Value(0.7)}; invoke(t138898, NM(117), SITE(83941), t138899, uint32_t(4)); }); });
Value q2_60719 = ({ const Value t138901[] = {Value((num(L5_60717) * 0.5))}; call(X_60718, undefined, t138901, uint32_t(1)); });
(void)({ const Value t138902[] = {P15_60716, glue({TX(89), ({ const Value t138903[] = {Value((num(q2_60719) * 0.62))}; call(G.N3_922, undefined, t138903, uint32_t(1)); }), TX(6916), ({ const Value t138904[] = {Value((num(q2_60719) * 0.62))}; call(G.N3_922, undefined, t138904, uint32_t(1)); }), TX(1), ({ const Value t138905[] = {Value((num(L5_60717) - 8.0))}; call(G.N3_922, undefined, t138905, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_928, undefined, t138902, uint32_t(4)); });
(void)({ const Value t138906[] = {P15_60716, glue({TX(89), ({ const Value t138907[] = {Value((num(q2_60719) * 0.12))}; call(G.N3_922, undefined, t138907, uint32_t(1)); }), TX(11265), ({ const Value t138908[] = {Value((num(q2_60719) * 0.12))}; call(G.N3_922, undefined, t138908, uint32_t(1)); }), TX(1), ({ const Value t138909[] = {Value((num(L5_60717) - 10.0))}; call(G.N3_922, undefined, t138909, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t138906, uint32_t(4)); });
(void)({ const Value t138910[] = {P15_60716, Value((num(q2_60719) * 0.62)), Value((num(q2_60719) * 0.62)), Value(0.0), add(L5_60717, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_923, undefined, t138910, uint32_t(7)); });
(void)({ const Value t138911 = P15_60716; ({ const Value t138912[] = {glue({TX(89), ({ const Value t138913[] = {Value(((-num(({ const Value t138914[] = {L5_60717}; call(X_60718, undefined, t138914, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t138913, uint32_t(1)); }), TX(1), ({ const Value t138915[] = {Value((num(L5_60717) - 24.0))}; call(G.N3_922, undefined, t138915, uint32_t(1)); }), TX(69), ({ const Value t138916[] = {add(({ const Value t138917[] = {L5_60717}; call(X_60718, undefined, t138917, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t138916, uint32_t(1)); }), TX(1), ({ const Value t138918[] = {Value((num(L5_60717) - 24.0))}; call(G.N3_922, undefined, t138918, uint32_t(1)); }), TX(69), ({ const Value t138919[] = {add(({ const Value t138920[] = {L5_60717}; call(X_60718, undefined, t138920, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t138919, uint32_t(1)); }), TX(1), ({ const Value t138921[] = {add(L5_60717, Value(6.0))}; call(G.N3_922, undefined, t138921, uint32_t(1)); }), TX(69), ({ const Value t138922[] = {Value(((-num(({ const Value t138923[] = {L5_60717}; call(X_60718, undefined, t138923, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t138922, uint32_t(1)); }), TX(1), ({ const Value t138924[] = {add(L5_60717, Value(6.0))}; call(G.N3_922, undefined, t138924, uint32_t(1)); }), TX(91)}), TX(116), Value(0.9)}; invoke(t138911, NM(116), SITE(83942), t138912, uint32_t(3)); }); });
(void)({ const Value t138925 = P15_60716; ({ const Value t138926[] = {glue({TX(89), ({ const Value t138927[] = {Value(((-num(({ const Value t138928[] = {L5_60717}; call(X_60718, undefined, t138928, uint32_t(1)); }))) - 9.0))}; call(G.N3_922, undefined, t138927, uint32_t(1)); }), TX(1), ({ const Value t138929[] = {Value((num(L5_60717) - 24.6))}; call(G.N3_922, undefined, t138929, uint32_t(1)); }), TX(69), ({ const Value t138930[] = {add(({ const Value t138931[] = {L5_60717}; call(X_60718, undefined, t138931, uint32_t(1)); }), Value(9.0))}; call(G.N3_922, undefined, t138930, uint32_t(1)); }), TX(1), ({ const Value t138932[] = {Value((num(L5_60717) - 24.6))}; call(G.N3_922, undefined, t138932, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t138925, NM(117), SITE(83943), t138926, uint32_t(4)); }); });
for (Walk t138933(listed({Value(0.12), Value(0.88)})); t138933.next();) { Value y_60720 = t138933.now();
{ double i_60721 = 0.0;
for (; (i_60721 < 5.0); (i_60721 = (i_60721 + 1.0))) {
(void)({ const Value t138935 = P15_60716; ({ const Value t138936[] = {({ const Value t138937[] = {Value(((num(q2_60719) * (0.2 + (i_60721 * 0.16))) - 0.8)), Value(((num(L5_60717) * num(y_60720)) - 0.8)), Value(((num(q2_60719) * (0.2 + (i_60721 * 0.16))) + 0.8)), Value(((num(L5_60717) * num(y_60720)) + 0.8)), Value(0.79)}; call(G.box6_932, undefined, t138937, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t138935, NM(129), SITE(83944), t138936, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 35752
Value w9243(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H7_61152 = num(c.fn->held_()[0]); const Value k_61162 = c.fn->held_()[1]; const Value base11_61154 = c.fn->held_()[2]; const Value g_61164 = c.fn->held_()[3]; const Value vf_61149 = c.fn->held_()[4]; const Value o_61163 = c.fn->held_()[5];  const Value t139846 = listOf(c[0]); Value h4_61165 = element(t139846, 0.0); Value m3_61166 = element(t139846, 1.0); 
Value e_61167 = ({ const Value t139847 = self; ({ const Value t139848[] = {Value((num(h4_61165) / H7_61152)), k_61162}; invoke(t139847, NM(1071), SITE(84177), t139848, uint32_t(2)); }); }); Value y_61168 = (truthy(h4_61165) ? element(e_61167, 1.0) : ({ const Value t139849[] = {Value((num(element(e_61167, 0.0)) - num(g_61164)))}; call(base11_61154, undefined, t139849, uint32_t(1)); })); double u_61169 = ({ Value t139852 = add((truthy(h4_61165) ? element(e_61167, 0.0) : element(({ const Value t139850 = self; ({ const Value t139851[] = {Value(((num(y_61168) - num(vf_61149)) / H7_61152)), k_61162}; invoke(t139850, NM(1071), SITE(84178), t139851, uint32_t(2)); }); }), 0.0)), o_61163); (num(t139852) - (num(g_61164) * num(m3_61166))); });
return listed({Value(u_61169), y_61168});
}
// door 36154
Value w9275(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61306 = c[0]; 
Value I2_61307 = TX(11388);
(void)({ const Value t140368 = D11_61306; ({ const Value t140369[] = {I2_61307, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t140368, NM(116), SITE(84462), t140369, uint32_t(2)); }); });
(void)({ const Value t140370 = D11_61306; ({ const Value t140371[] = {I2_61307, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140370, NM(127), SITE(84463), t140371, uint32_t(2)); }); });
(void)({ const Value t140372 = D11_61306; ({ const Value t140373[] = {I2_61307, Value(0.4), TX(70), Value(0.8)}; invoke(t140372, NM(48), SITE(84464), t140373, uint32_t(4)); }); });
(void)({ const Value t140374 = D11_61306; ({ const Value t140375[] = {({ const Value t140376 = D11_61306; ({ const Value t140377[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t140376, NM(476), SITE(84465), t140377, uint32_t(5)); }); }), TX(70)}; invoke(t140374, NM(116), SITE(84466), t140375, uint32_t(2)); }); });
(void)({ const Value t140378 = D11_61306; ({ const Value t140379[] = {({ const Value t140380 = D11_61306; ({ const Value t140381[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t140380, NM(476), SITE(84467), t140381, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t140378, NM(48), SITE(84468), t140379, uint32_t(4)); }); });
(void)({ const Value t140382 = D11_61306; ({ const Value t140383[] = {({ const Value t140384 = D11_61306; ({ const Value t140385[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t140384, NM(476), SITE(84469), t140385, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t140382, NM(116), SITE(84470), t140383, uint32_t(4)); }); });
(void)({ const Value t140386 = D11_61306; ({ const Value t140387[] = {TX(11389), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t140386, NM(116), SITE(84471), t140387, uint32_t(4)); }); });
(void)({ const Value t140388 = D11_61306; ({ const Value t140389[] = {TX(11390), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t140388, NM(117), SITE(84472), t140389, uint32_t(5)); }); });
for (Walk t140390(listed({Value(14.0), Value(18.0), Value(22.0)})); t140390.next();) { Value b_61308 = t140390.now();
(void)({ const Value t140391 = D11_61306; ({ const Value t140392[] = {({ const Value t140393 = D11_61306; ({ const Value t140394[] = {b_61308, Value(17.3), add(b_61308, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t140393, NM(476), SITE(84473), t140394, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t140391, NM(116), SITE(84474), t140392, uint32_t(4)); }); });
}
(void)({ const Value t140395 = D11_61306; ({ const Value t140396[] = {TX(11391), Value(0.45), TX(70), Value(0.7)}; invoke(t140395, NM(117), SITE(84475), t140396, uint32_t(4)); }); });
(void)({ const Value t140397[] = {D11_61306, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_956, undefined, t140397, uint32_t(4)); });
return undefined;
}
// door 37005
Value w9327(const Call& c) { (void)c;     Value D11_61467 = c[0]; 
Value I2_61468 = TX(11544);
(void)({ const Value t141432 = D11_61467; ({ const Value t141433[] = {I2_61468, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t141432, NM(116), SITE(84964), t141433, uint32_t(2)); }); });
(void)({ const Value t141434 = D11_61467; ({ const Value t141435[] = {I2_61468, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t141434, NM(127), SITE(84965), t141435, uint32_t(2)); }); });
(void)({ const Value t141436 = D11_61467; ({ const Value t141437[] = {TX(11545), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t141436, NM(117), SITE(84966), t141437, uint32_t(4)); }); });
(void)({ const Value t141438 = D11_61467; ({ const Value t141439[] = {TX(11546), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t141438, NM(116), SITE(84967), t141439, uint32_t(4)); }); });
(void)({ const Value t141440 = D11_61467; ({ const Value t141441[] = {TX(11547), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t141440, NM(117), SITE(84968), t141441, uint32_t(5)); }); });
(void)({ const Value t141442 = D11_61467; ({ const Value t141443[] = {TX(11548), TX(70), Value(1.0), Value(1.0)}; invoke(t141442, NM(116), SITE(84969), t141443, uint32_t(4)); }); });
(void)({ const Value t141444 = D11_61467; ({ const Value t141445[] = {TX(11549), Value(0.8), TX(152), Value(0.9), Value(2.0)}; invoke(t141444, NM(117), SITE(84970), t141445, uint32_t(5)); }); });
(void)({ const Value t141446 = D11_61467; ({ const Value t141447[] = {({ const Value t141448 = D11_61467; ({ const Value t141449[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t141448, NM(15), SITE(84971), t141449, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t141446, NM(116), SITE(84972), t141447, uint32_t(4)); }); });
(void)({ const Value t141450 = D11_61467; ({ const Value t141451[] = {({ const Value t141452 = D11_61467; ({ const Value t141453[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t141452, NM(15), SITE(84973), t141453, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4), Value(2.0)}; invoke(t141450, NM(48), SITE(84974), t141451, uint32_t(5)); }); });
return undefined;
}
// door 37097
Value w9332(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61487 = c[0]; 
Value I2_61488 = TX(11561);
(void)({ const Value t141548 = D11_61487; ({ const Value t141549[] = {I2_61488, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t141548, NM(116), SITE(85019), t141549, uint32_t(2)); }); });
(void)({ const Value t141550 = D11_61487; ({ const Value t141551[] = {I2_61488, Value(0.4), TX(70), Value(0.7)}; invoke(t141550, NM(48), SITE(85020), t141551, uint32_t(4)); }); });
(void)({ const Value t141552 = D11_61487; ({ const Value t141553[] = {({ const Value t141554 = D11_61487; ({ const Value t141555[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t141554, NM(476), SITE(85021), t141555, uint32_t(5)); }); }), TX(70)}; invoke(t141552, NM(116), SITE(85022), t141553, uint32_t(2)); }); });
(void)({ const Value t141556 = D11_61487; ({ const Value t141557[] = {({ const Value t141558 = D11_61487; ({ const Value t141559[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t141558, NM(476), SITE(85023), t141559, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141556, NM(116), SITE(85024), t141557, uint32_t(4)); }); });
(void)({ const Value t141560 = D11_61487; ({ const Value t141561[] = {TX(11562), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141560, NM(116), SITE(85025), t141561, uint32_t(4)); }); });
(void)({ const Value t141562 = D11_61487; ({ const Value t141563[] = {TX(11563), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t141562, NM(117), SITE(85026), t141563, uint32_t(5)); }); });
(void)({ const Value t141564 = D11_61487; ({ const Value t141565[] = {TX(11564), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t141564, NM(116), SITE(85027), t141565, uint32_t(4)); }); });
(void)({ const Value t141566 = D11_61487; ({ const Value t141567[] = {TX(11564), Value(0.4), TX(70), Value(0.8)}; invoke(t141566, NM(48), SITE(85028), t141567, uint32_t(4)); }); });
(void)({ const Value t141568[] = {D11_61487, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_968, undefined, t141568, uint32_t(4)); });
return undefined;
}
// ec 37615
Value w9375(const Call& c) { Globals& G = *now_; (void)c;     Value p_61650 = c[0]; 
return ({ const Value t142030[] = {Value((Jround((num(p_61650) * 168.6)) * 10.0)), TX(1)}; call(G.dots_994, undefined, t142030, uint32_t(2)); });
}
// function 38743
Value w9483(const Call& c) { (void)c;   const Value band7_61988 = c.fn->held_()[0]; const Value X0_61981 = c.fn->held_()[1]; const Value Xe_61982 = c.fn->held_()[2]; const Value c2_61970 = c.fn->held_()[3]; const Value zb_61963 = c.fn->held_()[4]; const Value edge7_61977 = c.fn->held_()[5]; const Value PX_61975 = c.fn->held_()[6]; const Value PY_61976 = c.fn->held_()[7]; const Value high4_61978 = c.fn->held_()[8]; const Value dX_61979 = c.fn->held_()[9]; const Value O2_61980 = c.fn->held_()[10];  Value a2_62051 = c[0]; Value b_62052 = c[1]; Value d0_62053 = c[2]; Value d1_62054 = c[3]; 
return ({ double t142681 = (num(a2_62051) - 0.12); f9477(Value(t142681), add(b_62052, Value(0.12)), d0_62053, d1_62054, undefined, undefined, X0_61981, Xe_61982, c2_61970, zb_61963, edge7_61977, PX_61975, PY_61976, high4_61978, dX_61979, O2_61980); });
}
// high4 38783
Value w9487(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62091 = c[0]; 
return ({ const Value t142771 = self; ({ const Value t142772[] = {X_62091}; invoke(t142771, NM(227), SITE(85859), t142772, uint32_t(1)); }); });
}
// block 38832
Value w9490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_62117 = c[0]; Value i_62118 = c[1]; const Value t142777 = c[2]; needObject(t142777); Value zb_62119 = get(t142777, NM(1586), SITE(85863)); Value lamp8_62120 = get(t142777, NM(133), SITE(85864)); Value lit8_62121 = get(t142777, NM(66), SITE(85865)); Value q2_62122 = get(t142777, NM(806), SITE(85866)); 
Value K2_62123 = get(self, NM(1195), SITE(85867)); const Value t142778 = K2_62123; needObject(t142778); Value c2_62124 = get(t142778, NM(186), SITE(85868)); Value L5_62125 = get(t142778, NM(207), SITE(85869)); Value css12_62126 = get(t142778, NM(555), SITE(85870)); Value mixc18_62127 = get(t142778, NM(556), SITE(85871)); Value frost_62128 = get(t142778, NM(584), SITE(85872)); Value PX_62129 = get(t142778, NM(592), SITE(85873)); Value PY_62130 = get(t142778, NM(593), SITE(85874)); Value f3_62131 = get(t142778, NM(116), SITE(85875)); Value dz_62132 = get(t142778, NM(587), SITE(85876)); Value X0_62133 = get(t142778, NM(498), SITE(85877)); Value X1_62134 = get(t142778, NM(499), SITE(85878)); Value edge7_62135 = Value(function(w9491, "edge7", 1, {self}, 2)); Value high4_62136 = Value(function(w9492, "high4", 1, {self}, 2)); Value seed2_62137 = get(self, NM(492), SITE(85879)); double a2_62138 = ({ Value t142779 = get(o_62117, NM(477), SITE(85880)); Jmax(num(t142779), (num(X0_62133) - 3.0)); }); double b_62139 = ({ Value t142781 = ({ Value t142780 = get(o_62117, NM(477), SITE(85881)); add(t142780, get(o_62117, NM(4), SITE(85882))); }); Jmin(num(t142781), num(add(X1_62134, Value(3.0)))); });
if ((b_62139 <= a2_62138)) {
return undefined;
}
bool hedge_62140 = equal(get(o_62117, NM(152), SITE(85883)), TX(1188));
if (({ double t142782 = f9493(Value(a2_62138), edge7_62135, o_62117); (t142782 <= (num(zb_62119) - 0.4)); })) {
return undefined;
}
Value base11_62143 = (hedge_62140 ? get(get(self, NM(256), SITE(85884)), NM(2908), SITE(85885)) : (equal(get(o_62117, NM(152), SITE(85889)), TX(2018)) ? listed({Value(140.0), Value(104.0), Value(72.0)}) : (equal(get(o_62117, NM(152), SITE(85888)), TX(2764)) ? listed({Value(158.0), Value(152.0), Value(142.0)}) : get(get(self, NM(256), SITE(85886)), NM(621), SITE(85887))))); double mid6_62144 = ((a2_62138 + b_62139) / 2.0); Value col_62145 = ({ const Value t142783[] = {base11_62143, ({ const Value t142784[] = {Value(mid6_62144), Value(f9493(Value(mid6_62144), edge7_62135, o_62117))}; call(lamp8_62120, undefined, t142784, uint32_t(2)); })}; call(lit8_62121, undefined, t142783, uint32_t(2)); }); double st6_62146 = (hedge_62140 ? 0.7 : 2.2); Value XS_62147 = listed({Value(a2_62138)});
{ double n3_62158 = (std::floor((a2_62138 / st6_62146)) + 1.0);
for (; ((n3_62158 * st6_62146) < (b_62139 - 0.02)); (n3_62158 = (n3_62158 + 1.0))) {
(void)({ const Value t142786 = XS_62147; ({ const Value t142787[] = {Value((n3_62158 * st6_62146))}; invoke(t142786, NM(2), SITE(85890), t142787, uint32_t(1)); }); });
} }
(void)({ const Value t142788 = XS_62147; ({ const Value t142789[] = {Value(b_62139)}; invoke(t142788, NM(2), SITE(85891), t142789, uint32_t(1)); }); });
double al_62150 = (1.0 - (0.15 * num(q2_62122))); bool row9_62151 = ({ Value t142790 = get(o_62117, NM(617), SITE(85892)); !equal(t142790, ({ 0.0; undefined; })); }); Value fill_62152 = (row9_62151 ? Value(function(w9497, "", 0, {c2_62124}, 2)) : Value(function(w9499, "", 0, {c2_62124}, 2)));
if (truthy(({ const bool t142791 = !row9_62151; t142791 ? Value(t142791) : get(o_62117, NM(1286), SITE(85893)); }))) {
{
(void)({ const Value t142792 = c2_62124; invoke(t142792, NM(119), SITE(85894), nullptr, uint32_t(0)); });
(void)({ const Value t142793 = XS_62147; ({ const Value t142794[] = {Value(function(w9500, "", 2, {zb_62119, edge7_62135, o_62117, Value(hedge_62140), seed2_62137, Value(st6_62146), q2_62122, c2_62124, PX_62129, PY_62130, high4_62136}, 2))}; invoke(t142793, NM(21), SITE(85895), t142794, uint32_t(1)); }); });
double foot8_62165 = (equal(get(o_62117, NM(152), SITE(85896)), TX(2018)) ? 0.36 : 0.0);
{ double n3_62168 = (num(lengthOf(XS_62147, SITE(85897))) - 1.0);
for (; (n3_62168 >= 0.0); (n3_62168 = (n3_62168 - 1.0))) {
(void)({ Value t142796 = element(XS_62147, n3_62168); f9496(t142796, f9494(element(XS_62147, n3_62168), zb_62119, edge7_62135, o_62117), foot8_62165, Value(1.0), c2_62124, PX_62129, PY_62130, high4_62136); });
} }
(void)({ const Value t142797 = c2_62124; invoke(t142797, NM(277), SITE(85898), nullptr, uint32_t(0)); });
if (truthy(foot8_62165)) {
for (Walk t142798(listed({add(get(o_62117, NM(477), SITE(85899)), Value(0.2)), Value((num(({ Value t142799 = get(o_62117, NM(477), SITE(85900)); add(t142799, get(o_62117, NM(4), SITE(85901))); })) - 0.32))})); t142798.next();) { Value X_62169 = t142798.now();
{
(void)f9496(X_62169, f9494(X_62169, zb_62119, edge7_62135, o_62117), foot8_62165, Value(0.0), c2_62124, PX_62129, PY_62130, high4_62136);
(void)f9496(X_62169, f9494(X_62169, zb_62119, edge7_62135, o_62117), 0.0, Value(1.0), c2_62124, PX_62129, PY_62130, high4_62136);
(void)({ Value t142800 = add(X_62169, Value(0.12)); f9496(t142800, f9494(X_62169, zb_62119, edge7_62135, o_62117), 0.0, Value(1.0), c2_62124, PX_62129, PY_62130, high4_62136); });
(void)({ Value t142801 = add(X_62169, Value(0.12)); f9496(t142801, f9494(X_62169, zb_62119, edge7_62135, o_62117), foot8_62165, Value(1.0), c2_62124, PX_62129, PY_62130, high4_62136); });
(void)({ const Value t142802 = c2_62124; invoke(t142802, NM(277), SITE(85902), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t142806 = ({ const Value t142803[] = {({ const Value t142804[] = {({ const Value t142805[] = {col_62145, Value(0.25)}; call(frost_62128, undefined, t142805, uint32_t(2)); }), get(L5_62125, NM(104), SITE(85903)), Value(0.34)}; call(mixc18_62127, undefined, t142804, uint32_t(3)); }), Value(al_62150)}; call(css12_62126, undefined, t142803, uint32_t(2)); }); set(c2_62124, NM(27), t142806, SITE(85904)); t142806; });
(void)call(fill_62152, undefined, nullptr, uint32_t(0));
}
}

if (!equal(get(o_62117, NM(152), SITE(85905)), TX(2018))) {
{
if ((less(Value(a2_62138), get(K2_62123, NM(103), SITE(85906)), 1) && equal(Value(a2_62138), get(o_62117, NM(477), SITE(85907))))) {
(void)f9501(a2_62138, 0.0, c2_62124, css12_62126, mixc18_62127, frost_62128, col_62145, L5_62125, al_62150, fill_62152, edge7_62135, o_62117, PX_62129, PY_62130, high4_62136, hedge_62140, seed2_62137, st6_62146, q2_62122, zb_62119);
}
if ((less(Value(b_62139), get(K2_62123, NM(103), SITE(85908)), 0) && equal(Value(b_62139), ({ Value t142807 = get(o_62117, NM(477), SITE(85909)); add(t142807, get(o_62117, NM(4), SITE(85910))); })))) {
(void)f9501(b_62139, 1.0, c2_62124, css12_62126, mixc18_62127, frost_62128, col_62145, L5_62125, al_62150, fill_62152, edge7_62135, o_62117, PX_62129, PY_62130, high4_62136, hedge_62140, seed2_62137, st6_62146, q2_62122, zb_62119);
}
}
}
(void)({ const Value t142808 = c2_62124; invoke(t142808, NM(119), SITE(85911), nullptr, uint32_t(0)); });
(void)({ const Value t142809 = XS_62147; ({ const Value t142810[] = {Value(function(w9502, "", 2, {edge7_62135, o_62117, Value(hedge_62140), seed2_62137, Value(st6_62146), q2_62122, c2_62124, PX_62129, PY_62130, high4_62136}, 2))}; invoke(t142809, NM(21), SITE(85912), t142810, uint32_t(1)); }); });
{ double n3_62174 = (num(lengthOf(XS_62147, SITE(85913))) - 1.0);
for (; (n3_62174 >= 0.0); (n3_62174 = (n3_62174 - 1.0))) {
(void)({ Value t142812 = element(XS_62147, n3_62174); double t142813 = f9494(element(XS_62147, n3_62174), zb_62119, edge7_62135, o_62117); f9496(t142812, t142813, f9495(element(XS_62147, n3_62174), 0.0, o_62117, hedge_62140, seed2_62137, st6_62146, q2_62122), Value(1.0), c2_62124, PX_62129, PY_62130, high4_62136); });
} }
(void)({ const Value t142814 = c2_62124; invoke(t142814, NM(277), SITE(85914), nullptr, uint32_t(0)); });
(void)({ const Value t142818 = ({ const Value t142815[] = {({ const Value t142816[] = {({ const Value t142817[] = {col_62145, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.06 * num(get(L5_62125, NM(576), SITE(85915)))))}; call(mixc18_62127, undefined, t142817, uint32_t(3)); }), Value(0.9)}; call(frost_62128, undefined, t142816, uint32_t(2)); }), Value(al_62150)}; call(css12_62126, undefined, t142815, uint32_t(2)); }); set(c2_62124, NM(27), t142818, SITE(85916)); t142818; });
(void)call(fill_62152, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t142820 = (hedge_62140 && less(q2_62122, Value(0.6), 0)); !t142820 ? Value(t142820) : ({ const bool t142819 = !row9_62151; t142819 ? Value(t142819) : get(o_62117, NM(1286), SITE(85917)); }); }))) {
{
double m3_62175 = (num(f3_62131) / num(add(Value(f9494(Value(mid6_62144), zb_62119, edge7_62135, o_62117)), dz_62132)));
(void)({ const Value t142821 = c2_62124; invoke(t142821, NM(119), SITE(85918), nullptr, uint32_t(0)); });
{ double n3_62176 = std::floor((a2_62138 / 0.45));
for (; ((n3_62176 * 0.45) < b_62139); (n3_62176 = (n3_62176 + 1.0))) {
{
double X_62177 = (num(({ double t142824 = n3_62176; add(Value(t142824), ({ const Value t142823[] = {seed2_62137, Value(1484.0), Value(n3_62176)}; call(G.hash_268, undefined, t142823, uint32_t(3)); })); })) * 0.45); double h4_62178 = ({ Value t142826 = get(o_62117, NM(140), SITE(85919)); (num(t142826) * (0.15 + (0.75 * num(({ const Value t142825[] = {seed2_62137, Value(1485.0), Value(n3_62176)}; call(G.hash_268, undefined, t142825, uint32_t(3)); }))))); }); double w_62179 = (0.07 * m3_62175);
if (((X_62177 < a2_62138) || (X_62177 > b_62139))) {
continue;
}
Value x_62180 = ({ const Value t142827[] = {Value(X_62177), Value(f9494(Value(X_62177), zb_62119, edge7_62135, o_62117))}; call(PX_62129, undefined, t142827, uint32_t(2)); }); Value y_62181 = ({ const Value t142828[] = {add(({ const Value t142829[] = {Value(X_62177)}; call(high4_62136, undefined, t142829, uint32_t(1)); }), Value(h4_62178)), Value(f9494(Value(X_62177), zb_62119, edge7_62135, o_62117))}; call(PY_62130, undefined, t142828, uint32_t(2)); });
(void)({ const Value t142830 = c2_62124; ({ const Value t142831[] = {Value((num(x_62180) - w_62179)), y_62181}; invoke(t142830, NM(326), SITE(85920), t142831, uint32_t(2)); }); });
(void)({ const Value t142832 = c2_62124; ({ const Value t142833[] = {x_62180, Value((num(y_62181) - w_62179)), add(x_62180, Value(w_62179)), add(y_62181, Value((w_62179 * 0.3)))}; invoke(t142832, NM(327), SITE(85921), t142833, uint32_t(4)); }); });
}
} }
(void)({ const Value t142836 = ({ const Value t142834[] = {({ const Value t142835[] = {col_62145, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.1 * num(get(L5_62125, NM(576), SITE(85922)))))}; call(mixc18_62127, undefined, t142835, uint32_t(3)); }), Value((0.4 * (1.0 - (num(q2_62122) / 0.6))))}; call(css12_62126, undefined, t142834, uint32_t(2)); }); set(c2_62124, NM(289), t142836, SITE(85923)); t142836; });
(void)({ const double t142837 = Jmax(0.8, (0.016 * m3_62175)); set(c2_62124, NM(290), Value(t142837), SITE(85924)); t142837; });
(void)({ const Value t142838 = c2_62124; invoke(t142838, NM(291), SITE(85925), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 39329
Value w9532(const Call& c) { (void)c;   const Value X_62285 = c.fn->held_()[0];  Value q2_62286 = c[0]; 
return Value(((equal(get(q2_62286, NM(83), SITE(86034)), TX(492)) && less(X_62285, get(q2_62286, NM(103), SITE(86035)), 1)) && less(X_62285, get(q2_62286, NM(101), SITE(86036)), 0)));
}
// run4 40771
Value w9603(const Call& c) { (void)c;     Value K2_62699 = c[0]; Value P15_62700 = c[1]; Value v_62701 = c[2]; Value ph_62702 = c[3]; Value dir_62703 = c[4]; 
return Value((num(dir_62703) * ({ double t144018 = Jmod(num(add(Value(Jmod(({ double t144017 = (num(get(K2_62699, NM(502), SITE(86772))) * num(v_62701)); (t144017 + (num(ph_62702) * num(P15_62700))); }), num(P15_62700))), P15_62700)), num(P15_62700)); (t144018 - (num(P15_62700) / 2.0)); })));
}
// win 41097
Value w9635(const Call& c) { (void)c;     Value P15_62885 = c[0]; Value a2_62886 = c[1]; Value b_62887 = c[2]; Value n3_62888 = c[3]; Value d_62889 = c[4]; Value w_62890 = c[5]; Value h4_62891 = c[6]; Value s2_62892 = c[7]; Value t144341 = c[8]; if (t144341.undef()) t144341 = Value(0.28); Value al_62893 = t144341; 
return ({ const Value t144342 = P15_62885; ({ const Value t144343[] = {a2_62886, b_62887, n3_62888, Value(1.0), d_62889, Value(0.0), w_62890, h4_62891, s2_62892, made(SHAPE(510), {Value(1.0), al_62893})}; invoke(t144342, NM(569), SITE(87015), t144343, uint32_t(10)); }); });
}
// hex3 42645
Value w9830(const Call& c) { (void)c;     Value s2_63772 = c[0]; 
return ({ const Value t146769 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t146770[] = {Value(function(w9831, "", 1, {s2_63772}, 2))}; invoke(t146769, NM(16), SITE(88484), t146770, uint32_t(1)); }); });
}
// veil4 43310
Value f9892(double a2_64121, double b0_64122, double b1_64123, double w0_64124, double w1_64125, Value c2_64073, Value X_64077, Value r4_64079, Value m3_64076, Value y_64078) { Globals& G = *now_; 
(void)({ const Value t147618 = c2_64073; invoke(t147618, NM(119), SITE(89075), nullptr, uint32_t(0)); });
{ double e_64126 = 0.0;
for (; (e_64126 <= 6.0); (e_64126 = (e_64126 + 1.0))) {
{
double u_64127 = (e_64126 / 6.0);
(void)({ const Value t147620 = c2_64073; ({ const Value t147621[] = {add(X_64077, Value(((((a2_64121 - (w0_64124 / 2.0)) - (((w1_64125 - w0_64124) / 2.0) * u_64127)) - (0.5 * num(({ const Value t147622[] = {Value(50.0), Value(e_64126)}; call(r4_64079, undefined, t147622, uint32_t(2)); })))) * num(m3_64076)))), Value((num(y_64078) - (num(({ const Value t147623[] = {Value(b0_64122), Value(b1_64123), Value(u_64127)}; call(G.mix3_265, undefined, t147623, uint32_t(3)); })) * num(m3_64076))))}; invoke(t147620, NM(276), SITE(89076), t147621, uint32_t(2)); }); });
}
} }
{ double e_64128 = 6.0;
for (; (e_64128 >= 0.0); (e_64128 = (e_64128 - 1.0))) {
{
double u_64129 = (e_64128 / 6.0);
(void)({ const Value t147625 = c2_64073; ({ const Value t147626[] = {add(X_64077, Value(((((a2_64121 + (w0_64124 / 2.0)) + (((w1_64125 - w0_64124) / 2.0) * u_64129)) + (0.5 * num(({ const Value t147627[] = {Value(51.0), Value(e_64128)}; call(r4_64079, undefined, t147627, uint32_t(2)); })))) * num(m3_64076)))), Value((num(y_64078) - (num(({ const Value t147628[] = {Value(b0_64122), Value(b1_64123), Value(u_64129)}; call(G.mix3_265, undefined, t147628, uint32_t(3)); })) * num(m3_64076))))}; invoke(t147625, NM(276), SITE(89077), t147626, uint32_t(2)); }); });
}
} }
(void)({ const Value t147629 = c2_64073; invoke(t147629, NM(277), SITE(89078), nullptr, uint32_t(0)); });
(void)({ const Value t147630 = c2_64073; invoke(t147630, NM(204), SITE(89079), nullptr, uint32_t(0)); });
return undefined;
}
// pier 45526
Value w10009(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65132 = c[0]; Value i_65133 = c[1]; Value T6_65134 = c[2]; 
Value y_65135 = ({ const Value t150843 = K2_65132; ({ const Value t150844[] = {Value(0.0), get(i_65133, NM(493), SITE(91278))}; invoke(t150843, NM(593), SITE(91279), t150844, uint32_t(2)); }); }); Value P15_65136 = ({ Value t150848 = ({ Obj* t150845 = object(2); copyInto(t150845, T6_65134); t150845->put(NM(8), y_65135); Value{t150845}; }); f477(K2_65132, t150848, made(SHAPE(272), {Value((less(({ const Value t150846 = T6_65134; ({ const Value t150847[] = {Value(1.0)}; invoke(t150846, NM(61), SITE(91280), t150847, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D11_65137 = 4.4; Value w_65138 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_65139 = Value(array());
{ double a2_65140 = (-130.0);
for (; (a2_65140 <= 130.0); (void)(a2_65140 = (a2_65140 + 9.0))) {
(void)({ const Value t150850 = l_65139; ({ const Value t150851[] = {listed({listed({Value(a2_65140), Value((-0.4))}), listed({Value(a2_65140), Value(D11_65137)})})}; invoke(t150850, NM(2), SITE(91281), t150851, uint32_t(1)); }); });
} }
(void)({ const Value t150852 = P15_65136; ({ const Value t150853[] = {l_65139, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T6_65134, NM(302), SITE(91282))))))}; invoke(t150852, NM(210), SITE(91283), t150853, uint32_t(3)); }); });
(void)({ const Value t150854 = P15_65136; ({ const Value t150855[] = {Value((-132.0)), Value(D11_65137), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t150854, NM(476), SITE(91284), t150855, uint32_t(5)); }); });
(void)({ const Value t150856 = P15_65136; ({ const Value t150857[] = {listed({listed({listed({Value((-132.0)), Value((D11_65137 + 1.7))}), listed({Value(132.0), Value((D11_65137 + 1.7))})})}), w_65138, Value(0.9)}; invoke(t150856, NM(210), SITE(91285), t150857, uint32_t(3)); }); });
(void)({ const Value t150858 = P15_65136; ({ const Value t150859[] = {Value((-24.0)), Value((D11_65137 + 0.7)), Value(48.0), Value(5.6), w_65138}; invoke(t150858, NM(476), SITE(91286), t150859, uint32_t(5)); }); });
(void)({ const Value t150860 = P15_65136; ({ const Value t150861[] = {listed({listed({Value((-26.0)), Value((D11_65137 + 6.1))}), listed({Value((-20.0)), Value((D11_65137 + 9.6))}), listed({Value(20.0), Value((D11_65137 + 9.6))}), listed({Value(26.0), Value((D11_65137 + 6.1))})}), ({ const Value t150862 = P15_65136; ({ const Value t150863[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t150862, NM(565), SITE(91287), t150863, uint32_t(1)); }); })}; invoke(t150860, NM(562), SITE(91288), t150861, uint32_t(2)); }); });
(void)({ const Value t150864 = P15_65136; ({ const Value t150865[] = {Value((-22.0)), Value((D11_65137 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_65133, NM(492), SITE(91289)), made(SHAPE(513), {Value(1.0)})}; invoke(t150864, NM(569), SITE(91290), t150865, uint32_t(10)); }); });
for (Walk t150866(listed({Value((-21.0)), Value(13.0)})); t150866.next();) { Value a2_65141 = t150866.now();
{
(void)({ const Value t150867 = P15_65136; ({ const Value t150868[] = {a2_65141, Value((D11_65137 + 0.7)), Value(8.0), Value(10.0), w_65138}; invoke(t150867, NM(476), SITE(91291), t150868, uint32_t(5)); }); });
(void)({ const Value t150869 = P15_65136; ({ const Value t150870[] = {listed({listed({Value((num(a2_65141) - 1.0)), Value((D11_65137 + 10.6))}), listed({add(a2_65141, Value(1.0)), Value((D11_65137 + 14.0))}), listed({add(a2_65141, Value(4.0)), Value((D11_65137 + 18.0))}), listed({add(a2_65141, Value(7.0)), Value((D11_65137 + 14.0))}), listed({add(a2_65141, Value(9.0)), Value((D11_65137 + 10.6))})}), ({ const Value t150871 = P15_65136; ({ const Value t150872[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t150871, NM(565), SITE(91292), t150872, uint32_t(1)); }); })}; invoke(t150869, NM(562), SITE(91293), t150870, uint32_t(2)); }); });
(void)({ const Value t150873 = P15_65136; ({ const Value t150874[] = {add(a2_65141, Value(2.0)), Value((D11_65137 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_65133, NM(492), SITE(91294)), a2_65141), made(SHAPE(513), {Value(1.0)})}; invoke(t150873, NM(569), SITE(91295), t150874, uint32_t(10)); }); });
}
}
{ double e_65142 = 0.0;
for (; (e_65142 < 14.0); (e_65142 = (e_65142 + 1.0))) {
(void)({ const Value t150876 = P15_65136; ({ const Value t150877[] = {Value(((-128.0) + (e_65142 * 19.6))), Value((D11_65137 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_65142)))}; invoke(t150876, NM(133), SITE(91296), t150877, uint32_t(6)); }); });
} }
{ double e_65143 = 0.0;
for (; (e_65143 < 14.0); (e_65143 = (e_65143 + 1.0))) {
if ((less(get(get(K2_65132, NM(207), SITE(91297)), NM(630), SITE(91298)), Value((-5.0)), 1) && less(get(get(K2_65132, NM(501), SITE(91299)), NM(489), SITE(91300)), Value(0.2), 0))) {
(void)({ const Value t150879 = P15_65136; ({ const Value t150880[] = {Value(({ double t150882 = ((-120.0) + (e_65143 * 18.0)); (t150882 + (7.0 * std::sin(({ double t150881 = (num(get(K2_65132, NM(502), SITE(91301))) * 0.07); (t150881 + (e_65143 * 2.3)); })))); })), Value((D11_65137 + 0.7)), Value(0.6), Value(1.7), ({ Value t150883 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t150883, Jmod(e_65143, 4.0)); }), Value(false)}; invoke(t150879, NM(476), SITE(91302), t150880, uint32_t(6)); }); });
}
} }
(void)({ const Value t150884[] = {K2_65132, P15_65136, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror3_1168, undefined, t150884, uint32_t(5)); });
return undefined;
}
// function 46251
Value w10078(const Call& c) { (void)c;   const Value l_65619 = c.fn->held_()[0]; const Value T6_65620 = c.fn->held_()[1];  Value p_65624 = c[0]; 
return listed({listed({Value(({ double t152175 = ({ Value t152174 = get(p_65624, NM(7), SITE(92075)); (num(t152174) - num(get(element(l_65619, 0.0), NM(7), SITE(92076)))); }); (t152175 / num(get(T6_65620, NM(302), SITE(92077)))); })), Value((-0.2))}), listed({Value(({ double t152177 = ({ Value t152176 = get(p_65624, NM(7), SITE(92078)); (num(t152176) - num(get(element(l_65619, 0.0), NM(7), SITE(92079)))); }); (t152177 / num(get(T6_65620, NM(302), SITE(92080)))); })), Value(1.0)})});
}
// has 46265
Value w10083(const Call& c) { (void)c;     Value R6_65644 = c[0]; 
return get(R6_65644, NM(2924), SITE(92117));
}
// ropes 47574
Value w10179(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66039 = c[0]; Value q2_66040 = c[1]; Value T6_66041 = c[2]; 
if (!truthy(({ const Value t153034[] = {K2_66039}; call(G.out_1443, undefined, t153034, uint32_t(1)); }))) {
return undefined;
}
Value g_66042 = ({ const Value t153035[] = {K2_66039, Value(70.0), Value(1.15), Value((num(({ const Value t153036 = T6_66041; ({ const Value t153037[] = {Value(1.0)}; invoke(t153036, NM(61), SITE(92639), t153037, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153035, uint32_t(4)); });
{ double e_66043 = 0.0;
for (; (e_66043 < 2.0); (e_66043 = (e_66043 + 1.0))) {
(void)({ const Value t153039 = K2_66039; ({ const Value t153040[] = {Value(({ Value t153043 = ({ Value t153041 = get(q2_66040, NM(103), SITE(92640)); add(t153041, get(g_66042, NM(7), SITE(92641))); }); (num(t153043) - (({ Value t153042 = get(g_66042, NM(370), SITE(92642)); (num(t153042) * e_66043); }) * 1.4)); })), get(q2_66040, NM(493), SITE(92643)), ({ Obj* t153044 = object(7); copyInto(t153044, ({ const Value t153045 = K2_66039; ({ const Value t153046[] = {({ Value t153047 = get(q2_66040, NM(495), SITE(92644)); add(t153047, Value(e_66043)); })}; invoke(t153045, NM(631), SITE(92645), t153046, uint32_t(1)); }); })); t153044->put(NM(496), Value(({ double t153048 = (num(get(g_66042, NM(474), SITE(92646))) * 4.4); (t153048 + e_66043); }))); t153044->put(NM(370), get(g_66042, NM(370), SITE(92647))); t153044->put(NM(84), TX(511)); t153044->put(NM(510), ({ Value t153049 = listed({TX(11720), TX(1415)}); element(t153049, e_66043); })); t153044->put(NM(297), Value(4.0)); t153044->put(NM(469), ({ Value t153050 = listed({TX(11766), TX(11699)}); element(t153050, e_66043); })); Value{t153044}; })}; invoke(t153039, NM(505), SITE(92648), t153040, uint32_t(3)); }); });
} }
return undefined;
}
// bonfire 47902
Value w10208(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66237 = c[0]; Value q2_66238 = c[1]; Value T6_66239 = c[2]; 
Value P15_66240 = f477(K2_66237, T6_66239, undefined);
(void)({ const Value t153611 = T6_66239; ({ const Value t153612[] = {get(T6_66239, NM(7), SITE(93015)), get(T6_66239, NM(8), SITE(93016)), Value(4.0)}; invoke(t153611, NM(239), SITE(93017), t153612, uint32_t(3)); }); });
{ double e_66243 = 0.0;
for (; (e_66243 < 26.0); (e_66243 = (e_66243 + 1.0))) {
{
double u_66244 = Jmod((e_66243 * 0.618), 1.0); double a2_66245 = ((-3.7) + (7.4 * u_66244)); double h4_66246 = (1.0 + ({ double t153617 = (2.7 * std::sin((M_PI * num(({ const Value t153614[] = {Value((0.06 + (0.88 * u_66244)))}; call(G.clamp4_264, undefined, t153614, uint32_t(1)); }))))); (t153617 * (0.75 + (0.35 * num(({ const Value t153615 = T6_66239; ({ const Value t153616[] = {Value(e_66243)}; invoke(t153615, NM(61), SITE(93018), t153616, uint32_t(1)); }); }))))); })); double lean6_66247 = ({ double t153622 = ((0.5 - u_66244) * num(add(Value(1.6), ({ const Value t153618 = T6_66239; ({ const Value t153619[] = {Value((e_66243 + 30.0))}; invoke(t153618, NM(61), SITE(93019), t153619, uint32_t(1)); }); })))); (t153622 + ((num(({ const Value t153620 = T6_66239; ({ const Value t153621[] = {Value((e_66243 + 60.0))}; invoke(t153620, NM(61), SITE(93020), t153621, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t153623 = P15_66240; ({ const Value t153624[] = {listed({listed({listed({Value(a2_66245), Value(0.0)}), listed({Value((a2_66245 + lean6_66247)), Value(h4_66246)})})}), ({ Value t153625 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t153625, double(i32(e_66243) & i32(3.0))); }), Value(Jmax(1.2, ({ double t153628 = (0.12 + (0.14 * num(({ const Value t153626 = T6_66239; ({ const Value t153627[] = {Value((e_66243 + 90.0))}; invoke(t153626, NM(61), SITE(93021), t153627, uint32_t(1)); }); })))); (t153628 * num(get(T6_66239, NM(302), SITE(93022)))); })))}; invoke(t153623, NM(210), SITE(93023), t153624, uint32_t(3)); }); });
}
} }
(void)({ const Value t153629 = P15_66240; ({ const Value t153630[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t153629, NM(562), SITE(93024), t153630, uint32_t(3)); }); });
{ double e_66248 = 0.0;
for (; (e_66248 < 14.0); (e_66248 = (e_66248 + 1.0))) {
{
Value u_66249 = ({ const Value t153632 = T6_66239; ({ const Value t153633[] = {Value((e_66248 + 120.0))}; invoke(t153632, NM(61), SITE(93025), t153633, uint32_t(1)); }); }); double a2_66250 = ((-3.0) + (5.2 * num(u_66249)));
(void)({ const Value t153634 = P15_66240; ({ const Value t153635[] = {listed({listed({listed({Value(a2_66250), Value((0.15 + ({ double t153638 = (1.5 * std::sin((M_PI * num(u_66249)))); (t153638 * num(({ const Value t153636 = T6_66239; ({ const Value t153637[] = {Value((e_66248 + 140.0))}; invoke(t153636, NM(61), SITE(93026), t153637, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_66250 + 0.9)), ({ const Value t153639 = T6_66239; ({ const Value t153640[] = {Value(e_66248)}; invoke(t153639, NM(61), SITE(93027), t153640, uint32_t(1)); }); })), Value((0.3 + ({ double t153643 = (1.7 * std::sin((M_PI * num(u_66249)))); (t153643 * num(({ const Value t153641 = T6_66239; ({ const Value t153642[] = {Value((e_66248 + 160.0))}; invoke(t153641, NM(61), SITE(93028), t153642, uint32_t(1)); }); }))); })))})})}), ({ Value t153644 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t153644, Jmod(e_66248, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T6_66239, NM(302), SITE(93029))))))}; invoke(t153634, NM(210), SITE(93030), t153635, uint32_t(3)); }); });
}
} }
double on14_66241 = ({ double t153651 = ({ double t153649 = ({ Value t153648 = ({ const Value t153645 = get(K2_66237, NM(207), SITE(93031)); ({ const Value t153646[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t153645, NM(220), SITE(93032), t153646, uint32_t(4)); }); }); (num(t153648) * (1.0 - num(({ const Value t153647[] = {get(K2_66237, NM(488), SITE(93033)), Value(23.0), Value(23.9)}; call(G.ease_267, undefined, t153647, uint32_t(3)); })))); }); (t153649 * (less(get(K2_66237, NM(488), SITE(93034)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t153651 * (1.0 - num(({ const Value t153650[] = {get(get(K2_66237, NM(501), SITE(93035)), NM(489), SITE(93036)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t153650, uint32_t(3)); })))); });
if ((on14_66241 < 0.02)) {
return undefined;
}
(void)({ const Value t153652 = P15_66240; ({ const Value t153653[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on14_66241)), Value(0.1)}; invoke(t153652, NM(572), SITE(93037), t153653, uint32_t(6)); }); });
const Value t153654 = K2_66237; needObject(t153654); Value c2_66242 = get(t153654, NM(186), SITE(93038));
for (Walk t153655(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t153655.next();) { const Value t153656 = listOf(t153655.now()); Value w_66251 = element(t153656, 0.0); Value h4_66252 = element(t153656, 1.0); Value q1_66253 = element(t153656, 2.0);
{
(void)({ const Value t153657 = c2_66242; invoke(t153657, NM(119), SITE(93039), nullptr, uint32_t(0)); });
(void)({ const Value t153658 = c2_66242; ({ const Value t153659[] = {({ const Value t153660 = P15_66240; ({ const Value t153661[] = {Value((-num(w_66251)))}; invoke(t153660, NM(477), SITE(93040), t153661, uint32_t(1)); }); }), ({ const Value t153662 = P15_66240; ({ const Value t153663[] = {Value(0.4)}; invoke(t153662, NM(560), SITE(93041), t153663, uint32_t(1)); }); })}; invoke(t153658, NM(326), SITE(93042), t153659, uint32_t(2)); }); });
{ double e_66254 = 0.0;
for (; (e_66254 <= 8.0); (e_66254 = (e_66254 + 1.0))) {
{
double u_66255 = (e_66254 / 8.0);
(void)({ const Value t153665 = c2_66242; ({ const Value t153666[] = {({ const Value t153667 = P15_66240; ({ const Value t153668[] = {({ Value t153671 = ({ const Value t153669[] = {Value((-num(w_66251))), w_66251, Value(u_66255)}; call(G.mix3_265, undefined, t153669, uint32_t(3)); }); add(t153671, Value((0.14 * std::sin(({ double t153670 = (num(get(K2_66237, NM(502), SITE(93043))) * 9.0); (t153670 + e_66254); }))))); })}; invoke(t153667, NM(477), SITE(93044), t153668, uint32_t(1)); }); }), ({ const Value t153672 = P15_66240; ({ const Value t153673[] = {Value((0.4 + ({ double t153675 = (num(h4_66252) * Jpow(std::sin((M_PI * u_66255)), 0.7)); (t153675 * (truthy(double(i32(e_66254) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t153674 = (num(get(K2_66237, NM(502), SITE(93045))) * 11.0); (t153674 + (e_66254 * 2.0)); })))))); })))}; invoke(t153672, NM(560), SITE(93046), t153673, uint32_t(1)); }); })}; invoke(t153665, NM(276), SITE(93047), t153666, uint32_t(2)); }); });
}
} }
(void)({ const Value t153676 = c2_66242; ({ const Value t153677[] = {({ const Value t153678 = P15_66240; ({ const Value t153679[] = {w_66251}; invoke(t153678, NM(477), SITE(93048), t153679, uint32_t(1)); }); }), ({ const Value t153680 = P15_66240; ({ const Value t153681[] = {Value(0.4)}; invoke(t153680, NM(560), SITE(93049), t153681, uint32_t(1)); }); })}; invoke(t153676, NM(276), SITE(93050), t153677, uint32_t(2)); }); });
(void)({ const Value t153682 = c2_66242; invoke(t153682, NM(277), SITE(93051), nullptr, uint32_t(0)); });
(void)({ const Value t153685 = ({ const Value t153683 = K2_66237; ({ const Value t153684[] = {q1_66253, Value((0.82 * on14_66241))}; invoke(t153683, NM(555), SITE(93052), t153684, uint32_t(2)); }); }); set(c2_66242, NM(27), t153685, SITE(93053)); t153685; });
(void)({ const Value t153686 = c2_66242; invoke(t153686, NM(204), SITE(93054), nullptr, uint32_t(0)); });
}
}
{ double e_66256 = 0.0;
for (; (e_66256 < 8.0); (e_66256 = (e_66256 + 1.0))) {
(void)({ const Value t153688[] = {K2_66237, q2_66238, Value(({ double t153689 = ((e_66256 < 4.0) ? (-9.0) : 4.4); (t153689 + (Jmod(e_66256, 4.0) * 1.2)); })), made(SHAPE(1595), {Value(((e_66256 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_66256, 3.0) == 1.0) ? TX(1074) : ({ 0.0; undefined; })), Value(3.0), ({ Value t153690 = listed({TX(11699), TX(11752), TX(11781)}); element(t153690, Jmod(e_66256, 3.0)); })}), Value(e_66256)}; call(G.one5_1445, undefined, t153688, uint32_t(5)); });
} }
return undefined;
}
// rimmed 49265
Value w10255(const Call& c) { (void)c;     Value w_66402 = c[0]; Value X_66403 = c[1]; 
return ({ const Value t153971 = w_66402; ({ const Value t153972[] = {X_66403, Value(function(w10256, "", 1, {}, 2))}; invoke(t153971, NM(267), SITE(93207), t153972, uint32_t(2)); }); });
}
// step 50685
Value w10356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66691 = c[0]; Value s2_66692 = c[1]; Value v_66693 = c[2]; Value here3_66694 = c[3]; const Value t154484 = c[4]; needObject(t154484); Value off3_66695 = get(t154484, NM(442), SITE(93482)); Value special_66696 = get(t154484, NM(1511), SITE(93483)); Value odd3_66697 = get(t154484, NM(2947), SITE(93484)); Value idler_66698 = get(t154484, NM(2948), SITE(93485)); 
const Value t154485 = self; needObject(t154485); Value Q6_66699 = get(t154485, NM(1253), SITE(93486)); Value T6_66700 = get(t154485, NM(790), SITE(93487)); Value t_66701 = get(T6_66700, NM(502), SITE(93488)); double kmh_66702 = (num(v_66693) * 3.6); double me_66703 = (num(get(T6_66700, NM(85), SITE(93489))) / 2.0);
(void)({ const double t154487 = Jmax(0.0, ({ Value t154486 = get(self, NM(2247), SITE(93490)); (num(t154486) - (num(dt_66691) / 13.0)); })); set(self, NM(2247), Value(t154487), SITE(93491)); t154487; });
(void)({ const double t154489 = Jmax(0.0, ({ Value t154488 = get(self, NM(2414), SITE(93492)); (num(t154488) - (num(dt_66691) / 9.0)); })); set(self, NM(2414), Value(t154489), SITE(93493)); t154489; });
{ double i_66708 = (num(lengthOf(get(self, NM(2162), SITE(93494)), SITE(93495))) - 1.0);
for (; (i_66708 >= 0.0); (i_66708 = (i_66708 - 1.0))) {
{
Value q2_66709 = ({ Value t154491 = get(self, NM(2162), SITE(93496)); element(t154491, i_66708); });
if ((({ const Value t154492 = q2_66709; const Value t154494 = get(t154492, NM(174), SITE(93497)); const double t154495 = (num(t154494) - num(dt_66691)); set(t154492, NM(174), Value(t154495), SITE(93498)); t154495; }) <= 0.0)) {
{
(void)({ const Value t154496 = get(self, NM(2162), SITE(93499)); ({ const Value t154497[] = {Value(i_66708), Value(1.0)}; invoke(t154496, NM(526), SITE(93500), t154497, uint32_t(2)); }); });
if (truthy(({ const Value t154498 = get(T6_66700, NM(117), SITE(93501)); ({ const Value t154499[] = {get(q2_66709, NM(171), SITE(93502))}; invoke(t154498, NM(443), SITE(93503), t154499, uint32_t(1)); }); }))) {
(void)({ const Value t154500 = q2_66709; ({ const Value t154501[] = {get(q2_66709, NM(171), SITE(93504))}; invoke(t154500, NM(1131), SITE(93505), t154501, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t154503 = self; Value t154502 = get(t154503, NM(2946), SITE(93506)); if (t154502.none()) { t154502 = Value(({ Value t154507 = ({ const Value t154504 = self; invoke(t154504, NM(1383), SITE(93508), nullptr, uint32_t(0)); }); (num(t154507) * num(({ const Value t154505 = self; ({ const Value t154506[] = {get(Q6_66699, NM(1110), SITE(93509))}; invoke(t154505, NM(1069), SITE(93510), t154506, uint32_t(1)); }); }))); })); set(t154503, NM(2946), t154502, SITE(93507)); } t154502; });
(void)({ const Value t154509 = self; Value t154508 = get(t154509, NM(2945), SITE(93511)); if (t154508.none()) { t154508 = Value(({ Value t154513 = ({ const Value t154510 = self; invoke(t154510, NM(1383), SITE(93513), nullptr, uint32_t(0)); }); (num(t154513) * num(({ const Value t154511 = self; ({ const Value t154512[] = {get(Q6_66699, NM(1901), SITE(93514))}; invoke(t154511, NM(1069), SITE(93515), t154512, uint32_t(1)); }); }))); })); set(t154509, NM(2945), t154508, SITE(93512)); } t154508; });
(void)({ const Value t154515 = self; Value t154514 = get(t154515, NM(2944), SITE(93516)); if (t154514.none()) { t154514 = Value(0.0); set(t154515, NM(2944), t154514, SITE(93517)); } t154514; });
(void)({ const Value t154516 = self; const Value t154518 = get(t154516, NM(2944), SITE(93518)); const double t154519 = (num(t154518) - num(dt_66691)); set(t154516, NM(2944), Value(t154519), SITE(93519)); t154519; });
bool fast_66704 = ((less(Value(kmh_66702), get(get(Q6_66699, NM(1110), SITE(93520)), NM(2949), SITE(93521)), 1) && !truthy(off3_66695)) && !equal(get(here3_66694, NM(733), SITE(93522)), Value(0.0)));
if (fast_66704) {
(void)({ const Value t154520 = self; const Value t154522 = get(t154520, NM(2946), SITE(93523)); const double t154523 = (num(t154522) - num(dt_66691)); set(t154520, NM(2946), Value(t154523), SITE(93524)); t154523; });
}
Value known5_66705 = ({ const Value t154526 = ({ const Value t154525 = ({ const Value t154524 = special_66696; !truthy(t154524) ? t154524 : Value((kmh_66702 > 25.0)); }); !truthy(t154525) ? t154525 : Value((kmh_66702 < 190.0)); }); !truthy(t154526) ? t154526 : Value(!truthy(off3_66695)); });
if (truthy(known5_66705)) {
(void)({ const Value t154527 = self; const Value t154529 = get(t154527, NM(2945), SITE(93525)); const double t154530 = (num(t154529) - num(dt_66691)); set(t154527, NM(2945), Value(t154530), SITE(93526)); t154530; });
}
Value tear_66706 = ({ const Value t154533 = ({ const Value t154532 = ({ const Value t154531 = get(here3_66694, NM(487), SITE(93527)); !truthy(t154531) ? t154531 : Value(!truthy(off3_66695)); }); !truthy(t154532) ? t154532 : Value(less(get(here3_66694, NM(733), SITE(93528)), Value(0.0), 1)); }); !truthy(t154533) ? t154533 : Value((kmh_66702 > Jmax(75.0, (1.5 * num(get(here3_66694, NM(733), SITE(93529))))))); });
(void)({ const Value t154535 = self; Value t154534 = get(t154535, NM(2950), SITE(93530)); if (t154534.none()) { t154534 = Value((2.0 + (3.0 * num(({ const Value t154536 = self; invoke(t154536, NM(1383), SITE(93532), nullptr, uint32_t(0)); }))))); set(t154535, NM(2950), t154534, SITE(93531)); } t154534; });
if (truthy(tear_66706)) {
(void)({ const Value t154537 = self; const Value t154539 = get(t154537, NM(2950), SITE(93533)); const double t154540 = (num(t154539) - num(dt_66691)); set(t154537, NM(2950), Value(t154540), SITE(93534)); t154540; });
}
Value way4_66707 = ({ const Value t154542 = self; Value t154541 = get(t154542, NM(474), SITE(93535)); if (t154541.none()) { t154541 = ({ const Value t154543[] = {get(get(Q6_66699, NM(1110), SITE(93537)), NM(2075), SITE(93538)), ({ const Value t154544 = self; invoke(t154544, NM(1383), SITE(93539), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154543, uint32_t(2)); }); set(t154542, NM(474), t154541, SITE(93536)); } t154541; });
for (Walk t154545(get(T6_66700, NM(117), SITE(93540))); t154545.next();) { Value o_66710 = t154545.now();
{
if (truthy(({ const Value t154546 = get(o_66710, NM(780), SITE(93541)); truthy(t154546) ? t154546 : get(o_66710, NM(822), SITE(93542)); }))) {
continue;
}
double d_66711 = (num(get(o_66710, NM(103), SITE(93543))) - num(s2_66692)); double rel_66712 = (({ Value t154547 = get(o_66710, NM(296), SITE(93544)); (num(t154547) * num(get(o_66710, NM(370), SITE(93545)))); }) - num(v_66693)); double ttc_66713 = (((rel_66712 * d_66711) < 0.0) ? ((-d_66711) / rel_66712) : 99.0); Value was_66714 = ({ const Value t154548 = get(o_66710, NM(2951), SITE(93546)); !t154548.none() ? t154548 : Value(99.0); });
(void)({ const double t154549 = ttc_66713; set(o_66710, NM(2951), Value(t154549), SITE(93547)); t154549; });
if (truthy(({ const Value t154553 = ({ const Value t154550 = get(T6_66700, NM(393), SITE(93548)); !truthy(t154550) ? t154550 : Value(less(v_66693, Value(3.0), 1)); }); !truthy(t154553) ? t154553 : Value(!truthy(({ const Value t154551 = G.SILENT_1614; ({ const Value t154552[] = {get(o_66710, NM(152), SITE(93549))}; invoke(t154551, NM(84), SITE(93550), t154552, uint32_t(1)); }); }))); }))) {
{
bool first4_66716 = ((({ Value t154554 = get(o_66710, NM(2416), SITE(93551)); equal(t154554, ({ 0.0; undefined; })); }) && (ttc_66713 < 1.7)) && (less(get(o_66710, NM(370), SITE(93552)), Value(0.0), 0) ? (d_66711 > 0.0) : (d_66711 < 0.0)));
if ((first4_66716 || (((less(get(o_66710, NM(370), SITE(93553)), Value(0.0), 1) && (d_66711 < (-4.0))) && (d_66711 > ((-30.0) - (num(v_66693) * 0.5)))) && (({ const double t154557 = (num(({ const Value t154556 = get(o_66710, NM(2416), SITE(93554)); !t154556.none() ? t154556 : Value((0.4 + (2.0 * num(({ const Value t154555 = self; invoke(t154555, NM(1383), SITE(93555), nullptr, uint32_t(0)); }))))); })) - num(dt_66691)); set(o_66710, NM(2416), Value(t154557), SITE(93556)); t154557; }) < 0.0)))) {
{
(void)({ const double t154559 = (9.0 + (22.0 * num(({ const Value t154558 = self; invoke(t154558, NM(1383), SITE(93557), nullptr, uint32_t(0)); })))); set(o_66710, NM(2416), Value(t154559), SITE(93558)); t154559; });
(void)({ const Value t154560 = self; ({ const Value t154561[] = {o_66710, Value(true)}; invoke(t154560, NM(1090), SITE(93559), t154561, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t154562 = off3_66695; truthy(t154562) ? t154562 : Value(less(t_66701, get(self, NM(2335), SITE(93560)), 0)); }))) {
continue;
}

if (truthy(({ const Value t154566 = ({ const Value t154564 = ({ const Value t154563 = tear_66706; !truthy(t154563) ? t154563 : Value(less(get(self, NM(2950), SITE(93561)), Value(0.0), 0)); }); !truthy(t154564) ? t154564 : Value(f10357(element(G.LEAD3_1624, way4_66707), was_66714, ttc_66713)); }); !truthy(t154566) ? t154566 : Value((less(get(o_66710, NM(370), SITE(93562)), Value(0.0), 0) || less(({ const Value t154565 = self; invoke(t154565, NM(1383), SITE(93563), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t154567 = self; ({ const Value t154568[] = {o_66710, ({ const Value t154569 = self; ({ const Value t154570[] = {way4_66707}; invoke(t154569, NM(1437), SITE(93564), t154570, uint32_t(1)); }); }), TX(492)}; invoke(t154567, NM(2943), SITE(93565), t154568, uint32_t(3)); }); }))) {
{
(void)({ const double t154574 = ({ double t154573 = (4.0 + (9.0 * num(({ const Value t154571 = self; invoke(t154571, NM(1383), SITE(93566), nullptr, uint32_t(0)); })))); (t154573 * num(({ const Value t154572[] = {Value((90.0 / kmh_66702)), Value(0.5), Value(1.2)}; call(G.clamp4_264, undefined, t154572, uint32_t(3)); }))); }); set(self, NM(2950), Value(t154574), SITE(93567)); t154574; });
(void)({ const Value t154575 = null; set(self, NM(474), t154575, SITE(93568)); t154575; });
(void)({ const Value t154576 = add(t_66701, Value(2.5)); set(self, NM(2335), t154576, SITE(93569)); t154576; });
return undefined;
}
}
}
}
if (((((fast_66704 && less(get(self, NM(2946), SITE(93570)), Value(0.0), 0)) && f10357(element(G.LEAD3_1624, way4_66707), was_66714, ttc_66713)) && less(get(o_66710, NM(370), SITE(93571)), Value(0.0), 0)) && !truthy(get(here3_66694, NM(487), SITE(93572))))) {
{
if (truthy(({ const Value t154577 = self; ({ const Value t154578[] = {o_66710, way4_66707, TX(5424)}; invoke(t154577, NM(2943), SITE(93573), t154578, uint32_t(3)); }); }))) {
{
(void)({ const Value t154581 = ({ const Value t154579 = self; ({ const Value t154580[] = {get(Q6_66699, NM(1110), SITE(93574))}; invoke(t154579, NM(1069), SITE(93575), t154580, uint32_t(1)); }); }); set(self, NM(2946), t154581, SITE(93576)); t154581; });
(void)({ const Value t154582 = null; set(self, NM(474), t154582, SITE(93577)); t154582; });
(void)({ const Value t154583 = add(t_66701, Value(20.0)); set(self, NM(2335), t154583, SITE(93578)); t154583; });
return undefined;
}
}
}
}
if (truthy(({ const Value t154588 = ({ const Value t154586 = ({ const Value t154585 = ({ const Value t154584 = known5_66705; !truthy(t154584) ? t154584 : Value(less(get(o_66710, NM(370), SITE(93579)), Value(0.0), 0)); }); !truthy(t154585) ? t154585 : Value(less(get(self, NM(2945), SITE(93580)), Value(0.0), 0)); }); !truthy(t154586) ? t154586 : Value(f10357(Value(0.7), was_66714, ttc_66713)); }); !truthy(t154588) ? t154588 : Value(less(({ const Value t154587 = self; invoke(t154587, NM(1383), SITE(93581), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t154589 = self; ({ const Value t154590[] = {o_66710, Value((less(({ const Value t154591 = self; invoke(t154591, NM(1383), SITE(93582), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_1621 : G.TAP_1618)), TX(11813)}; invoke(t154589, NM(2943), SITE(93583), t154590, uint32_t(3)); }); }))) {
{
if (less(({ const Value t154592 = self; invoke(t154592, NM(1383), SITE(93584), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t154593 = 0.8; set(o_66710, NM(66), Value(t154593), SITE(93585)); t154593; });
}
(void)({ const Value t154596 = ({ const Value t154594 = self; ({ const Value t154595[] = {get(Q6_66699, NM(1901), SITE(93586))}; invoke(t154594, NM(1069), SITE(93587), t154595, uint32_t(1)); }); }); set(self, NM(2945), t154596, SITE(93588)); t154596; });
(void)({ const Value t154597 = add(t_66701, Value(20.0)); set(self, NM(2335), t154597, SITE(93589)); t154597; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// function 50778
Value w10362(const Call& c) { (void)c;     Value a2_66742 = c[0]; Value b_66743 = c[1]; 
return Value(({ Value t154669 = get(a2_66742, NM(103), SITE(93674)); (num(t154669) - num(get(b_66743, NM(103), SITE(93675)))); }));
}
// cop 51252
Value w10384(const Call& c) { (void)c;     Value T6_66811 = c[0]; Value t154793 = c[1]; if (t154793.undef()) t154793 = get(get(T6_66811, NM(2961), SITE(93813)), NM(256), SITE(93814)); Value look7_66812 = t154793; 
return made(SHAPE(1617), {element(element(get(get(T6_66811, NM(2961), SITE(93815)), NM(1508), SITE(93816)), 0.0), 0.0), look7_66812, get(get(T6_66811, NM(2961), SITE(93817)), NM(98), SITE(93818)), Value(true), ({ const Value t154794 = element(made(SHAPE(1618), {TX(11818), TX(11819), TX(717), TX(11820), TX(11820), TX(11821), TX(11820), TX(11821), TX(11822), TX(717), TX(11823), TX(11821)}), look7_66812); truthy(t154794) ? t154794 : TX(11824); })});
}
// function 51327
Value w10396(const Call& c) { (void)c;   const Value art2_66842 = c.fn->held_()[0];  Value e_66844 = c[0]; 
return ({ const bool t154900 = less(element(e_66844, 1.0), Value(0.0), 1); !t154900 ? Value(t154900) : ({ const bool t154899 = (!equal(Value(kindOf(element(e_66844, 0.0))), TX(1960)) || !truthy(art2_66842)); t154899 ? Value(t154899) : element(art2_66842, element(e_66844, 0.0)); }); });
}
// function 51618
Value w10432(const Call& c) { (void)c;   const Value S44_67019 = c.fn->held_()[0]; const Value M7_67020 = c.fn->held_()[1]; const Value T6_67018 = c.fn->held_()[2];  Value o_67028 = c[0]; 
return Value(((((!truthy(get(o_67028, NM(780), SITE(94461))) && !truthy(({ const Value t155438 = S44_67019; ({ const Value t155439[] = {o_67028}; invoke(t155438, NM(84), SITE(94462), t155439, uint32_t(1)); }); }))) && !truthy(({ const Value t155440 = M7_67020; ({ const Value t155441[] = {o_67028}; invoke(t155440, NM(84), SITE(94463), t155441, uint32_t(1)); }); }))) && !equal(get(o_67028, NM(152), SITE(94464)), TX(2164))) && (f10430(o_67028, T6_67018) < 450.0)));
}
// dance 56640
Value w10904(const Call& c) { Globals& G = *now_; (void)c;     Value t_69504 = c[0]; 
double b_69505 = (num(t_69504) * 5.2);
return made(SHAPE(1710), {Value((0.87 + (0.03 * num(({ const Value t162061[] = {Value((b_69505 * 2.0))}; call(G.cos2_1843, undefined, t162061, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t162062[] = {Value(b_69505)}; call(G.sin3_1842, undefined, t162062, uint32_t(1)); })))), Value((0.08 * num(({ const Value t162063[] = {Value(b_69505)}; call(G.sin3_1842, undefined, t162063, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t162064[] = {Value(b_69505)}; call(G.sin3_1842, undefined, t162064, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t162065[] = {Value(b_69505)}; call(G.sin3_1842, undefined, t162065, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t162066[] = {Value(0.0), ({ const Value t162067[] = {Value(b_69505)}; call(G.sin3_1842, undefined, t162067, uint32_t(1)); })}; call(G.max3_1845, undefined, t162066, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t162068[] = {Value(0.0), Value((-num(({ const Value t162069[] = {Value(b_69505)}; call(G.sin3_1842, undefined, t162069, uint32_t(1)); }))))}; call(G.max3_1845, undefined, t162068, uint32_t(2)); }))))})})});
}
// heavy 56687
Value w10930(const Call& c) { (void)c;      
return made(SHAPE(1046), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// build2 57917
Value w11010(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69711 = c[0]; 
if (truthy(get(q2_69711, NM(1328), SITE(101109)))) {
return q2_69711;
}
(void)({ const Value t162413 = ({ const Value t162411[] = {({ const Value t162412[] = {get(q2_69711, NM(6), SITE(101110)), Value(0.55)}; call(G.smooth_1879, undefined, t162412, uint32_t(2)); })}; call(G.P5_1880, undefined, t162411, uint32_t(1)); }); set(q2_69711, NM(365), t162413, SITE(101111)); t162413; });
if (truthy(get(q2_69711, NM(1003), SITE(101112)))) {
{
Value l_69712 = Value(array()); Value n3_69713 = lengthOf(get(q2_69711, NM(6), SITE(101113)), SITE(101114));
{ double i_69715 = 0.0;
for (; less(Value(i_69715), n3_69713, 0); (i_69715 = (i_69715 + 1.0))) {
{
Value a2_69716 = ({ Value t162415 = get(q2_69711, NM(6), SITE(101115)); element(t162415, i_69715); }); Value b_69717 = ({ Value t162416 = get(q2_69711, NM(6), SITE(101116)); element(t162416, Jmod((i_69715 + 1.0), num(n3_69713))); }); Value d_69718 = ({ const Value t162417[] = {Value(({ Value t162418 = element(b_69717, 0.0); (num(t162418) - num(element(a2_69716, 0.0))); })), Value(({ Value t162419 = element(b_69717, 1.0); (num(t162419) - num(element(a2_69716, 1.0))); }))}; call(G.hypot3_1871, undefined, t162417, uint32_t(2)); }); Value k_69719 = ({ const Value t162420[] = {Value(1.0), Value(Jround((num(d_69718) / (0.115 / (less(get(q2_69711, NM(1003), SITE(101117)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max4_1867, undefined, t162420, uint32_t(2)); });
{ double e_69720 = 0.0;
for (; less(Value(e_69720), k_69719, 0); (e_69720 = (e_69720 + 1.0))) {
(void)({ const Value t162422 = l_69712; ({ const Value t162423[] = {listed({({ const Value t162424[] = {element(a2_69716, 0.0), element(b_69717, 0.0), Value((e_69720 / num(k_69719)))}; call(G.mix3_265, undefined, t162424, uint32_t(3)); }), ({ const Value t162425[] = {element(a2_69716, 1.0), element(b_69717, 1.0), Value((e_69720 / num(k_69719)))}; call(G.mix3_265, undefined, t162425, uint32_t(3)); })})}; invoke(t162422, NM(2), SITE(101118), t162423, uint32_t(1)); }); });
} }
}
} }
Value s2_69714 = glue({TX(89), ({ const Value t162426 = element(element(l_69712, 0.0), 0.0); ({ const Value t162427[] = {Value(3.0)}; invoke(t162426, NM(437), SITE(101119), t162427, uint32_t(1)); }); }), TX(67), ({ const Value t162428 = element(element(l_69712, 0.0), 1.0); ({ const Value t162429[] = {Value(3.0)}; invoke(t162428, NM(437), SITE(101120), t162429, uint32_t(1)); }); })});
{ double i_69721 = 0.0;
for (; ({ double t162431 = i_69721; less(Value(t162431), lengthOf(l_69712, SITE(101121)), 0); }); (i_69721 = (i_69721 + 1.0))) {
{
Value a2_69722 = element(l_69712, i_69721); Value b_69723 = element(l_69712, ({ double t162432 = (i_69721 + 1.0); Jmod(t162432, num(lengthOf(l_69712, SITE(101122)))); })); double r4_69724 = (num(({ const Value t162433[] = {Value(({ Value t162434 = element(b_69723, 0.0); (num(t162434) - num(element(a2_69722, 0.0))); })), Value(({ Value t162435 = element(b_69723, 1.0); (num(t162435) - num(element(a2_69722, 1.0))); }))}; call(G.hypot3_1871, undefined, t162433, uint32_t(2)); })) * 0.62);
(void)(s2_69714 = ({ Value t162444 = s2_69714; add(t162444, glue({TX(11862), ({ const Value t162436 = Value(r4_69724); ({ const Value t162437[] = {Value(3.0)}; invoke(t162436, NM(437), SITE(101123), t162437, uint32_t(1)); }); }), TX(67), ({ const Value t162438 = Value(r4_69724); ({ const Value t162439[] = {Value(3.0)}; invoke(t162438, NM(437), SITE(101124), t162439, uint32_t(1)); }); }), TX(8180), ({ const Value t162440 = element(b_69723, 0.0); ({ const Value t162441[] = {Value(3.0)}; invoke(t162440, NM(437), SITE(101125), t162441, uint32_t(1)); }); }), TX(67), ({ const Value t162442 = element(b_69723, 1.0); ({ const Value t162443[] = {Value(3.0)}; invoke(t162442, NM(437), SITE(101126), t162443, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t162446 = ({ const Value t162445[] = {add(s2_69714, TX(4007))}; call(G.P5_1880, undefined, t162445, uint32_t(1)); }); set(q2_69711, NM(365), t162446, SITE(101127)); t162446; });
}
}
(void)({ const Value t162449 = ({ const Value t162447[] = {({ const Value t162448[] = {get(q2_69711, NM(117), SITE(101128)), Value(0.55)}; call(G.smooth_1879, undefined, t162448, uint32_t(2)); })}; call(G.P5_1880, undefined, t162447, uint32_t(1)); }); set(q2_69711, NM(542), t162449, SITE(101129)); t162449; });
return ({ ({ const bool t162450 = true; set(q2_69711, NM(1328), Value(t162450), SITE(101130)); t162450; }); (q2_69711); });
}
// function 62885
Value w11247(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70717 = c[0]; 
return made(SHAPE(1757), {({ const Value t165118[] = {get(a2_70717, NM(103), SITE(102844)), Value((30.0 - num(get(a2_70717, NM(493), SITE(102845))))), Value(0.4), Value(0.4)}; call(G.box8_2016, undefined, t165118, uint32_t(4)); }), Value(true), get(a2_70717, NM(60), SITE(102846))});
}
// ride3 64954
Value w11338(const Call& c) { (void)c;     Value S44_71052 = c[0]; Value kind3_71053 = c[1]; Value car3_71054 = c[2]; Value t166408 = c[3]; if (t166408.undef()) t166408 = Value(object()); Value o_71055 = t166408; 
Value p_71056 = ({ const Value t166409 = S44_71052; ({ const Value t166410[] = {kind3_71053, get(car3_71054, NM(7), SITE(104040)), Value((num(get(car3_71054, NM(493), SITE(104041))) - 0.1)), o_71055}; invoke(t166409, NM(411), SITE(104042), t166410, uint32_t(4)); }); });
(void)({ const Value t166411 = S44_71052; ({ const Value t166412[] = {({ const Value t166413 = Value(function(w11339, "", 0, {car3_71054, S44_71052, p_71056, o_71055}, 0)); call(t166413, undefined, nullptr, uint32_t(0)); })}; invoke(t166411, NM(453), SITE(104043), t166412, uint32_t(1)); }); });
return p_71056;
}
// pet 69812
Value w11502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71567 = c[0]; Value owner_71568 = c[1]; Value t169217 = c[2]; if (t169217.undef()) t169217 = Value(object()); Value o_71569 = t169217; 
Value c2_71570 = element(G.COATS_2167, kind3_71567); Value a2_71571 = ({ const Value t169218 = self; ({ const Value t169219[] = {({ Obj* t169220 = object(10); t169220->put(NM(1152), kind3_71567); t169220->put(NM(178), (truthy(c2_71570) ? element(c2_71570, double(i32(({ Value t169222 = ({ const Value t169221 = self; invoke(t169221, NM(61), SITE(106121), nullptr, uint32_t(0)); }); (num(t169222) * num(lengthOf(c2_71570, SITE(106122)))); })) | i32(0.0))) : TX(489))); t169220->put(NM(986), element(G.MARKS2_2168, kind3_71567)); t169220->put(NM(152), ({ const Value t169223 = self; ({ const Value t169224[] = {Value(0.92), Value(1.08)}; invoke(t169223, NM(126), SITE(106123), t169224, uint32_t(2)); }); })); t169220->put(NM(1163), owner_71568); t169220->put(NM(1134), ({ const Value t169225 = get(o_71569, NM(1134), SITE(106124)); !t169225.none() ? t169225 : Value(!!truthy(owner_71568)); })); t169220->put(NM(1145), (truthy(owner_71568) ? ({ const Value t169226 = self; ({ const Value t169227[] = {Value(0.8), Value(1.15)}; invoke(t169226, NM(126), SITE(106125), t169227, uint32_t(2)); }); }) : Value(0.0))); t169220->put(NM(1110), Value(1.25)); t169220->put(NM(985), Value(!!truthy(get(o_71569, NM(178), SITE(106126))))); copyInto(t169220, o_71569); Value{t169220}; }), ({ const Value t169229 = get(o_71569, NM(7), SITE(106127)); !t169229.none() ? t169229 : (truthy(owner_71568) ? Value(({ Value t169228 = get(owner_71568, NM(7), SITE(106128)); (num(t169228) - (num(get(owner_71568, NM(370), SITE(106129))) * 0.9)); })) : get(self, NM(7), SITE(106130))); }), ({ const Value t169231 = get(o_71569, NM(493), SITE(106131)); !t169231.none() ? t169231 : (truthy(owner_71568) ? ({ const Value t169230[] = {Value(10.0), Value((num(get(owner_71568, NM(493), SITE(106132))) - 0.12))}; call(G.max9_2189, undefined, t169230, uint32_t(2)); }) : get(self, NM(493), SITE(106133))); })}; invoke(t169218, NM(716), SITE(106134), t169219, uint32_t(3)); }); });
(void)({ const Value t169233 = a2_71571; Value t169232 = get(t169233, NM(178), SITE(106135)); if (!truthy(t169232)) { t169232 = (truthy(c2_71570) ? element(c2_71570, 0.0) : TX(489)); set(t169233, NM(178), t169232, SITE(106136)); } t169232; });
if (truthy(owner_71568)) {
(void)({ const Value t169234 = get(owner_71568, NM(370), SITE(106137)); set(a2_71571, NM(370), t169234, SITE(106138)); t169234; });
}
return a2_71571;
}
// function 69860
Value w11512(const Call& c) { (void)c;     Value q2_71598 = c[0]; 
return Value(!truthy(get(q2_71598, NM(1072), SITE(106175))));
}
// front 69888
Value w11521(const Call& c) { (void)c; Value self = c.self;  const Value g_71601 = c.fn->held_()[0];   
return ({ Value t169302 = get(self, NM(7), SITE(106198)); add(t169302, Value(({ double t169301 = (num(get(g_71601, NM(85), SITE(106199))) / 2.0); (t169301 * num(({ const Value t169300 = get(g_71601, NM(370), SITE(106200)); truthy(t169300) ? t169300 : Value(1.0); }))); }))); });
}
// home 70140
Value w11547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1891), SITE(106624)))) {
(void)({ const bool t169731 = true; set(get(self, NM(1891), SITE(106625)), NM(158), Value(t169731), SITE(106626)); t169731; });
}
return undefined;
}
// function 70304
Value w11588(const Call& c) { (void)c;   const Value E2_71799 = c.fn->held_()[0]; const double near15_71800 = num(c.fn->held_()[1]);  Value q2_71812 = c[0]; 
return (truthy(E2_71799) ? ({ Value t170054 = get(E2_71799, NM(103), SITE(106955)); add(t170054, Value(((num(q2_71812) - num(get(E2_71799, NM(103), SITE(106956)))) * near15_71800))); }) : q2_71812);
}
// at19 70464
Value w11622(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P15_71941 = c.fn->held_()[0]; const Value K2_71939 = c.fn->held_()[1]; const Value out10_71940 = c.fn->held_()[2];  Value a2_71943 = c[0]; 
if (truthy(({ const Value t170344 = ({ const Value t170342 = ({ const Value t170341 = get(a2_71943, NM(1158), SITE(107197)); truthy(t170341) ? t170341 : get(a2_71943, NM(1135), SITE(107198)); }); truthy(t170342) ? t170342 : get(a2_71943, NM(664), SITE(107199)); }); truthy(t170344) ? t170344 : ({ const Value t170343 = get(a2_71943, NM(1184), SITE(107200)); !truthy(t170343) ? t170343 : Value(less(get(a2_71943, NM(493), SITE(107201)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_71944 = ({ Value t170345 = get(P15_71941, NM(103), SITE(107202)); add(t170345, get(a2_71943, NM(7), SITE(107203))); }); double m3_71945 = ({ Value t170347 = get(K2_71939, NM(116), SITE(107204)); (num(t170347) / num(({ Value t170346 = get(a2_71943, NM(493), SITE(107205)); add(t170346, get(K2_71939, NM(587), SITE(107206))); }))); }); Value x_71946 = ({ const Value t170348 = K2_71939; ({ const Value t170349[] = {X_71944, get(a2_71943, NM(493), SITE(107207))}; invoke(t170348, NM(592), SITE(107208), t170349, uint32_t(2)); }); }); Value y_71947 = ({ const Value t170350 = K2_71939; ({ const Value t170351[] = {({ Value t170355 = ({ const Value t170352 = get(K2_71939, NM(500), SITE(107209)); ({ const Value t170353[] = {X_71944}; invoke(t170352, NM(42), SITE(107210), t170353, uint32_t(1)); }); }); add(t170355, ({ const Value t170354 = get(a2_71943, NM(145), SITE(107211)); truthy(t170354) ? t170354 : Value(0.0); })); }), get(a2_71943, NM(493), SITE(107212))}; invoke(t170350, NM(593), SITE(107213), t170351, uint32_t(2)); }); });
if ((less(x_71946, Value(({ double t170357 = (num(get(get(K2_71939, NM(476), SITE(107214)), NM(7), SITE(107215))) - 60.0); (t170357 - (num(({ const Value t170356 = get(a2_71943, NM(62), SITE(107216)); truthy(t170356) ? t170356 : Value(0.0); })) * m3_71945)); })), 0) || less(x_71946, ({ Value t170359 = add(get(K2_71939, NM(595), SITE(107217)), Value(60.0)); add(t170359, Value((num(({ const Value t170358 = get(a2_71943, NM(62), SITE(107218)); truthy(t170358) ? t170358 : Value(0.0); })) * m3_71945))); }), 1))) {
return undefined;
}
(void)({ const Value t170360 = out10_71940; ({ const Value t170361[] = {listed({Value(({ Value t170363 = get(a2_71943, NM(493), SITE(107219)); (num(t170363) - num(({ const Value t170362 = get(a2_71943, NM(1963), SITE(107220)); truthy(t170362) ? t170362 : Value(0.0); }))); })), Value(function(w11623, "", 0, {K2_71939, a2_71943, x_71946, y_71947, Value(m3_71945), self}, 2))})}; invoke(t170360, NM(2), SITE(107221), t170361, uint32_t(1)); }); });
return undefined;
}
// box 70727
Value w11666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72207 = c[0]; Value a2_72208 = c[1]; Value x_72209 = c[2]; Value y_72210 = c[3]; Value m3_72211 = c[4]; Value t_72212 = c[5]; Value line10_72213 = c[6]; 
return ({ const Value t170700 = ({ const Value t170699[] = {K2_72207, a2_72208, x_72209, y_72210, m3_72211, line10_72213}; call(G.pen2_2212, undefined, t170699, uint32_t(6)); }); ({ const Value t170701[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.32), ({ const Value t170702[] = {TX(885)}; call(t_72212, undefined, t170702, uint32_t(1)); })}; invoke(t170700, NM(476), SITE(107386), t170701, uint32_t(5)); }); });
}
// propeller 71212
Value w11719(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72587 = c[0]; Value x_72588 = c[1]; Value y_72589 = c[2]; Value m3_72590 = c[3]; Value d_72591 = c[4]; Value o_72592 = c[5]; 
double k_72593 = Jmax(num(m3_72590), 0.8);
(void)({ const Value t171446 = c2_72587; invoke(t171446, NM(35), SITE(107902), nullptr, uint32_t(0)); });
(void)({ const Value t171447 = c2_72587; ({ const Value t171448[] = {x_72588, y_72589}; invoke(t171447, NM(187), SITE(107903), t171448, uint32_t(2)); }); });
(void)({ const Value t171449 = c2_72587; ({ const Value t171450[] = {Value((num(d_72591) * k_72593)), Value(k_72593)}; invoke(t171449, NM(188), SITE(107904), t171450, uint32_t(2)); }); });
(void)({ const Value t171451 = get(o_72592, NM(190), SITE(107905)); set(c2_72587, NM(289), t171451, SITE(107906)); t171451; });
(void)({ const double t171452 = (0.7 / k_72593); set(c2_72587, NM(290), Value(t171452), SITE(107907)); t171452; });
(void)({ const Value t171453 = get(o_72592, NM(190), SITE(107908)); set(c2_72587, NM(27), t171453, SITE(107909)); t171453; });
(void)({ const Value t171454 = c2_72587; invoke(t171454, NM(119), SITE(107910), nullptr, uint32_t(0)); });
for (Walk t171455(listed({Value(2.5), Value(0.4)})); t171455.next();) { Value e_72594 = t171455.now();
{
(void)({ const Value t171456 = c2_72587; ({ const Value t171457[] = {add(e_72594, Value(0.28)), Value(1.25)}; invoke(t171456, NM(326), SITE(107911), t171457, uint32_t(2)); }); });
(void)({ const Value t171458 = c2_72587; ({ const Value t171459[] = {e_72594, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU21_2218)}; invoke(t171458, NM(275), SITE(107912), t171459, uint32_t(5)); }); });
}
}
(void)({ const Value t171460 = c2_72587; invoke(t171460, NM(204), SITE(107913), nullptr, uint32_t(0)); });
(void)({ const Value t171461 = c2_72587; invoke(t171461, NM(119), SITE(107914), nullptr, uint32_t(0)); });
(void)({ const Value t171462 = c2_72587; ({ const Value t171463[] = {Value(2.5), Value(0.5)}; invoke(t171462, NM(326), SITE(107915), t171463, uint32_t(2)); }); });
(void)({ const Value t171464 = c2_72587; ({ const Value t171465[] = {Value(2.5), Value(1.2)}; invoke(t171464, NM(276), SITE(107916), t171465, uint32_t(2)); }); });
(void)({ const Value t171466 = c2_72587; ({ const Value t171467[] = {Value(0.8), Value(0.5)}; invoke(t171466, NM(326), SITE(107917), t171467, uint32_t(2)); }); });
(void)({ const Value t171468 = c2_72587; ({ const Value t171469[] = {Value(0.4), Value(1.2)}; invoke(t171468, NM(276), SITE(107918), t171469, uint32_t(2)); }); });
(void)({ const Value t171470 = c2_72587; invoke(t171470, NM(291), SITE(107919), nullptr, uint32_t(0)); });
(void)({ const Value t171473 = ({ const Value t171471 = o_72592; ({ const Value t171472[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t171471, NM(178), SITE(107920), t171472, uint32_t(1)); }); }); set(c2_72587, NM(27), t171473, SITE(107921)); t171473; });
(void)({ const Value t171474 = c2_72587; invoke(t171474, NM(119), SITE(107922), nullptr, uint32_t(0)); });
(void)({ const Value t171475 = c2_72587; ({ const Value t171476[] = {Value(3.3), Value(0.3)}; invoke(t171475, NM(326), SITE(107923), t171476, uint32_t(2)); }); });
(void)({ const Value t171477 = c2_72587; ({ const Value t171478[] = {Value(3.4), Value((-0.35))}; invoke(t171477, NM(276), SITE(107924), t171478, uint32_t(2)); }); });
(void)({ const Value t171479 = c2_72587; ({ const Value t171480[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t171479, NM(327), SITE(107925), t171480, uint32_t(4)); }); });
(void)({ const Value t171481 = c2_72587; ({ const Value t171482[] = {Value(1.3), Value((-1.2))}; invoke(t171481, NM(276), SITE(107926), t171482, uint32_t(2)); }); });
(void)({ const Value t171483 = c2_72587; ({ const Value t171484[] = {Value((-0.6)), Value((-1.2))}; invoke(t171483, NM(276), SITE(107927), t171484, uint32_t(2)); }); });
(void)({ const Value t171485 = c2_72587; ({ const Value t171486[] = {Value((-3.4)), Value((-0.45))}; invoke(t171485, NM(276), SITE(107928), t171486, uint32_t(2)); }); });
(void)({ const Value t171487 = c2_72587; ({ const Value t171488[] = {Value((-4.3)), Value((-1.75))}; invoke(t171487, NM(276), SITE(107929), t171488, uint32_t(2)); }); });
(void)({ const Value t171489 = c2_72587; ({ const Value t171490[] = {Value((-4.75)), Value((-1.75))}; invoke(t171489, NM(276), SITE(107930), t171490, uint32_t(2)); }); });
(void)({ const Value t171491 = c2_72587; ({ const Value t171492[] = {Value((-4.4)), Value((-0.05))}; invoke(t171491, NM(276), SITE(107931), t171492, uint32_t(2)); }); });
(void)({ const Value t171493 = c2_72587; ({ const Value t171494[] = {Value((-1.0)), Value(0.6)}; invoke(t171493, NM(276), SITE(107932), t171494, uint32_t(2)); }); });
(void)({ const Value t171495 = c2_72587; ({ const Value t171496[] = {Value(2.4), Value(0.6)}; invoke(t171495, NM(276), SITE(107933), t171496, uint32_t(2)); }); });
(void)({ const Value t171497 = c2_72587; invoke(t171497, NM(277), SITE(107934), nullptr, uint32_t(0)); });
(void)({ const Value t171498 = c2_72587; invoke(t171498, NM(204), SITE(107935), nullptr, uint32_t(0)); });
(void)({ const Value t171499 = c2_72587; invoke(t171499, NM(291), SITE(107936), nullptr, uint32_t(0)); });
(void)({ const Value t171502 = ({ const Value t171500 = o_72592; ({ const Value t171501[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t171500, NM(178), SITE(107937), t171501, uint32_t(1)); }); }); set(c2_72587, NM(27), t171502, SITE(107938)); t171502; });
(void)({ const Value t171503 = c2_72587; invoke(t171503, NM(119), SITE(107939), nullptr, uint32_t(0)); });
(void)({ const Value t171504 = c2_72587; ({ const Value t171505[] = {Value(1.7), Value((-0.5))}; invoke(t171504, NM(326), SITE(107940), t171505, uint32_t(2)); }); });
(void)({ const Value t171506 = c2_72587; ({ const Value t171507[] = {Value(1.2), Value((-1.05))}; invoke(t171506, NM(276), SITE(107941), t171507, uint32_t(2)); }); });
(void)({ const Value t171508 = c2_72587; ({ const Value t171509[] = {Value((-0.7)), Value((-1.05))}; invoke(t171508, NM(276), SITE(107942), t171509, uint32_t(2)); }); });
(void)({ const Value t171510 = c2_72587; ({ const Value t171511[] = {Value((-1.0)), Value((-0.5))}; invoke(t171510, NM(276), SITE(107943), t171511, uint32_t(2)); }); });
(void)({ const Value t171512 = c2_72587; invoke(t171512, NM(277), SITE(107944), nullptr, uint32_t(0)); });
(void)({ const Value t171513 = c2_72587; invoke(t171513, NM(204), SITE(107945), nullptr, uint32_t(0)); });
(void)({ const Value t171516 = ({ const Value t171514 = o_72592; ({ const Value t171515[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t171514, NM(178), SITE(107946), t171515, uint32_t(1)); }); }); set(c2_72587, NM(27), t171516, SITE(107947)); t171516; });
(void)({ const Value t171517 = c2_72587; ({ const Value t171518[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t171517, NM(46), SITE(107948), t171518, uint32_t(4)); }); });
(void)({ const Value t171519 = c2_72587; ({ const Value t171520[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t171519, NM(46), SITE(107949), t171520, uint32_t(4)); }); });
(void)({ const double t171521 = 0.5; set(c2_72587, NM(30), Value(t171521), SITE(107950)); t171521; });
(void)({ const Value t171522 = c2_72587; invoke(t171522, NM(119), SITE(107951), nullptr, uint32_t(0)); });
(void)({ const Value t171523 = c2_72587; ({ const Value t171524[] = {Value(3.5), Value((-1.0))}; invoke(t171523, NM(326), SITE(107952), t171524, uint32_t(2)); }); });
(void)({ const Value t171525 = c2_72587; ({ const Value t171526[] = {Value(3.5), Value(1.0)}; invoke(t171525, NM(276), SITE(107953), t171526, uint32_t(2)); }); });
(void)({ const Value t171527 = c2_72587; invoke(t171527, NM(291), SITE(107954), nullptr, uint32_t(0)); });
(void)({ const double t171528 = 1.0; set(c2_72587, NM(30), Value(t171528), SITE(107955)); t171528; });
(void)({ const Value t171529 = c2_72587; invoke(t171529, NM(40), SITE(107956), nullptr, uint32_t(0)); });
if (less(get(o_72592, NM(65), SITE(107957)), Value(0.1), 1)) {
(void)({ const Value t171530[] = {c2_72587, x_72588, y_72589, o_72592}; call(G.blink_2221, undefined, t171530, uint32_t(4)); });
}
return undefined;
}
// function 72308
Value w11753(const Call& c) { (void)c;     Value q2_72798 = c[0]; 
return get(q2_72798, NM(477), SITE(108417));
}
// mesh 72551
Value w11765(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh2_2490;
}
// spud 72559
Value w11773(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_2479;
}
// cells 72652
Value w11839(const Call& c) { Globals& G = *now_; (void)c;     Value P15_72841 = c[0]; Value seed2_72842 = c[1]; 
Value g_72843 = ({ const Value t172150[] = {Value(((num(P15_72841) * num(P15_72841)) * 2.0))}; construct(global(NM(205), SITE(108492)), t172150, uint32_t(1)); });
{ double i_72844 = 0.0;
for (; ({ double t172152 = i_72844; (t172152 < ((num(P15_72841) * num(P15_72841)) * 2.0)); }); (i_72844 = (i_72844 + 1.0))) {
(void)({ double t172155 = i_72844; ({ const Value t172154 = ({ const Value t172153[] = {seed2_72842, P15_72841, Value(i_72844)}; call(G.hash_268, undefined, t172153, uint32_t(3)); }); put(g_72843, Value(t172155), t172154); t172154; }); });
} }
return Value(function(w11840, "", 2, {P15_72841, g_72843}, 2));
}
// now2 73411
Value w11901(const Call& c) { (void)c;      
return ({ const Value t173006 = global(NM(218), SITE(108528)); invoke(t173006, NM(219), SITE(108529), nullptr, uint32_t(0)); });
}
// l 77588
Value w12165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75354 = c[0]; Value s2_75355 = c[1]; Value w_75356 = c[2]; 
Value x_75357 = get(self, NM(7), SITE(112812));
(void)({ const Value t177874 = x_75357; invoke(t177874, NM(119), SITE(112813), nullptr, uint32_t(0)); });
(void)({ const Value t177875 = q2_75354; ({ const Value t177876[] = {Value(function(w12166, "", 2, {x_75357}, 2))}; invoke(t177875, NM(21), SITE(112814), t177876, uint32_t(1)); }); });
(void)({ const Value t177877 = self; ({ const Value t177878[] = {s2_75355, w_75356}; invoke(t177877, NM(190), SITE(112815), t177878, uint32_t(2)); }); });
return undefined;
}
// function 77591
Value w12166(const Call& c) { (void)c;   const Value x_75357 = c.fn->held_()[0];  Value p_75358 = c[0]; Value i_75359 = c[1]; 
return (truthy(i_75359) ? ({ const Value t177879 = x_75357; ({ const Value t177880[] = {element(p_75358, 0.0), element(p_75358, 1.0)}; invoke(t177879, NM(276), SITE(112816), t177880, uint32_t(2)); }); }) : ({ const Value t177881 = x_75357; ({ const Value t177882[] = {element(p_75358, 0.0), element(p_75358, 1.0)}; invoke(t177881, NM(326), SITE(112817), t177882, uint32_t(2)); }); }));
}
// function 78326
Value w12256(const Call& c) { (void)c;   const Value p_75693 = c.fn->held_()[0];  const Value t178846 = listOf(c[0]); Value a2_75694 = element(t178846, 0.0); Value r4_75695 = element(t178846, 1.0); 
(void)({ const Value t178847 = p_75693; ({ const Value t178848[] = {a2_75694, Value((-num(r4_75695))), Value(0.028), Value((num(r4_75695) * 2.0)), TX(4353)}; invoke(t178847, NM(61), SITE(113363), t178848, uint32_t(5)); }); });
(void)({ const Value t178849 = p_75693; ({ const Value t178850[] = {listed({listed({add(a2_75694, Value(0.009)), Value((-num(r4_75695)))}), listed({add(a2_75694, Value(0.009)), r4_75695})}), TX(1840), Value(0.004)}; invoke(t178849, NM(117), SITE(113364), t178850, uint32_t(3)); }); });
(void)({ const Value t178851 = p_75693; ({ const Value t178852[] = {listed({listed({add(a2_75694, Value(0.019)), Value((-num(r4_75695)))}), listed({add(a2_75694, Value(0.019)), r4_75695})}), TX(1840), Value(0.004)}; invoke(t178851, NM(117), SITE(113365), t178852, uint32_t(3)); }); });
return undefined;
}
// hoprow 78893
Value w12338(const Call& c) { (void)c;     Value s2_75939 = c[0]; 
return made(SHAPE(3), {({ const Value t179298 = listed({Value((-0.44)), Value((-0.22)), Value(0.0), Value(0.22), Value(0.44)}); ({ const Value t179299[] = {Value(function(w12339, "", 2, {s2_75939}, 2))}; invoke(t179298, NM(206), SITE(113582), t179299, uint32_t(1)); }); })});
}
// plume 79388
Value w12354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_76001 = c[0]; Value X_76002 = c[1]; Value z_76003 = c[2]; Value v_76004 = c[3]; Value ds_76005 = c[4]; Value much2_76006 = c[5]; Value col_76007 = c[6]; Value dir_76008 = c[7]; Value wide4_76009 = c[8]; Value first4_76010 = c[9]; 
Value rnd5_76011 = get(self, NM(1383), SITE(113622)); double a2_76012 = std::fabs(num(v_76004)); double q2_76013 = (num(({ const Value t179388[] = {Value(((a2_76012 - 2.0) / 13.0))}; call(G.clamp10_2523, undefined, t179388, uint32_t(1)); })) * num(much2_76006)); Value e_76014 = ({ const Value t179391 = ({ const Value t179389 = get(self, NM(3003), SITE(113623)); ({ const Value t179390[] = {add(TX(2592), who3_76001)}; invoke(t179389, NM(75), SITE(113624), t179390, uint32_t(1)); }); }); truthy(t179391) ? t179391 : listed({call(rnd5_76011, undefined, nullptr, uint32_t(0)), call(rnd5_76011, undefined, nullptr, uint32_t(0))}); });
if ((q2_76013 <= 0.0)) {
return undefined;
}
(void)({ const Value t179392 = e_76014; const Value t179393 = Value(0.0); const Value t179394 = element(t179392, t179393); const Value t179395 = add(t179394, Value(((3.2 * num(ds_76005)) * q2_76013))); put(t179392, t179393, t179395); t179395; });
(void)({ const Value t179396 = e_76014; const Value t179397 = Value(1.0); const Value t179398 = element(t179396, t179397); const Value t179399 = add(t179398, Value((((0.42 + (6.0 / Jmax(12.0, a2_76012))) * num(ds_76005)) * q2_76013))); put(t179396, t179397, t179399); t179399; });
(void)({ const Value t179400 = get(self, NM(3003), SITE(113625)); ({ const Value t179401[] = {add(TX(2592), who3_76001), e_76014}; invoke(t179400, NM(76), SITE(113626), t179401, uint32_t(2)); }); });
Value put7_76016 = Value(function(w12356, "put7", 1, {X_76002, dir_76008, rnd5_76011, ds_76005, col_76007, self}, 2));
{ double n3_76020 = f12355(0.0, e_76014, rnd5_76011);
for (; (({ const double t179403 = n3_76020; n3_76020 = (t179403 - 1.0); t179403; }) > 0.0); ) {
(void)({ const Value t179404[] = {made(SHAPE(1877), {add(z_76003, Value(({ double t179405 = ((less(call(rnd5_76011, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76009)); (t179405 * (0.8 + (0.5 * num(call(rnd5_76011, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76004) * (0.1 + (0.25 * num(call(rnd5_76011, undefined, nullptr, uint32_t(0))))))), Value(({ double t179407 = (0.5 + (0.9 * num(call(rnd5_76011, undefined, nullptr, uint32_t(0))))); (t179407 * num(({ const Value t179406[] = {Value((a2_76012 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp10_2523, undefined, t179406, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_76012)) * (0.7 + (0.5 * num(call(rnd5_76011, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_76011, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_76011, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_76012)), Value(1.6)})}; call(put7_76016, undefined, t179404, uint32_t(1)); });
} }
if (!truthy(first4_76010)) {
{ double n3_76021 = f12355(1.0, e_76014, rnd5_76011);
for (; (({ const double t179409 = n3_76021; n3_76021 = (t179409 - 1.0); t179409; }) > 0.0); ) {
(void)({ const Value t179410[] = {made(SHAPE(1877), {add(z_76003, Value((((num(call(rnd5_76011, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_76009)) * 2.4))), Value((num(v_76004) * (0.12 + (0.2 * num(call(rnd5_76011, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_76011, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_76011, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_76011, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_76011, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_76012)), Value((2.0 + (1.2 * num(call(rnd5_76011, undefined, nullptr, uint32_t(0))))))})}; call(put7_76016, undefined, t179410, uint32_t(1)); });
} }
}
return undefined;
}
// constructor 80743
Value w12423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t180173 = 0.0; set(self, NM(60), Value(t180173), SITE(114132)); t180173; });
(void)({ const double t180174 = 0.0; set(self, NM(103), Value(t180174), SITE(114133)); t180174; });
(void)({ const double t180175 = 0.0; set(self, NM(174), Value(t180175), SITE(114134)); t180175; });
return self;
}
// function 81795
Value w12509(const Call& c) { (void)c;   Box* l_76949 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_76951 = c[0]; Value z_76952 = c[1]; 
return ({ const Value t181306 = get(get(l_76949->v, NM(827), SITE(114875)), NM(1446), SITE(114876)); ({ const Value t181307[] = {g_76951, z_76952}; invoke(t181306, NM(1525), SITE(114877), t181307, uint32_t(2)); }); });
}
// function 87664
Value w12601(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_77611 = c.fn->held_()[0];  Value K2_77612 = c[0]; Value n3_77613 = c[1]; Value z_77614 = c[2]; Value i0_77615 = c[3]; Value N8_77616 = c[4]; Value x02_77617 = c[5]; Value dx_77618 = c[6]; Value SP_77619 = c[7]; Value Y_77620 = c[8]; 
(void)({ const Value t183039[] = {K2_77612, n3_77613, z_77614, i0_77615, N8_77616, x02_77617, dx_77618, SP_77619, Y_77620}; call(first4_77611, undefined, t183039, uint32_t(9)); });
if (((!truthy(get(({ Value t183040 = get(K2_77612, NM(646), SITE(115933)); element(t183040, get(K2_77612, NM(647), SITE(115934))); }), NM(1628), SITE(115935))) && !truthy(get(({ Value t183041 = get(K2_77612, NM(646), SITE(115936)); element(t183041, get(K2_77612, NM(649), SITE(115937))); }), NM(1628), SITE(115938)))) || !truthy(element(G.rows4_2721, z_77614)))) {
return undefined;
}
for (Walk t183042(element(G.rows4_2721, z_77614)); t183042.next();) { Value zz_77621 = t183042.now();
(void)f512(K2_77612, made(SHAPE(512), {zz_77621, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_77621, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_77621), Value(10.0), Value(true), Value(function(w12602, "has", 1, {}, 2)), Value(function(w12603, "draw", 3, {}, 2))}));
}
return undefined;
}
// lift 87682
Value w12609(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77643 = c[0]; Value i_77644 = c[1]; Value from4_77645 = c[2]; Value to2_77646 = c[3]; 
const Value t183067 = K2_77643; needObject(t183067); Value c2_77647 = get(t183067, NM(186), SITE(115953)); Value css12_77648 = get(t183067, NM(555), SITE(115954)); Value L5_77649 = get(t183067, NM(207), SITE(115955)); Value R6_77650 = ({ const Value t183068[] = {K2_77643, i_77644}; call(G.ropeOf_2728, undefined, t183068, uint32_t(2)); }); Value cols3_77651 = ({ const Value t183069 = K2_77643; ({ const Value t183070[] = {({ const Value t183071 = K2_77643; ({ const Value t183072[] = {({ const Value t183073 = get(K2_77643, NM(207), SITE(115956)); ({ const Value t183074[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t183073, NM(193), SITE(115957), t183074, uint32_t(1)); }); }), get(get(K2_77643, NM(207), SITE(115958)), NM(104), SITE(115959)), Value((0.4 * num(get(get(K2_77643, NM(207), SITE(115960)), NM(65), SITE(115961)))))}; invoke(t183071, NM(556), SITE(115962), t183072, uint32_t(3)); }); })}; invoke(t183069, NM(555), SITE(115963), t183070, uint32_t(1)); }); });
if ((({ double t183084 = ({ Value t183083 = ({ const Value t183075 = K2_77643; ({ const Value t183076[] = {({ const Value t183077 = R6_77650; ({ const Value t183078[] = {to2_77646}; invoke(t183077, NM(477), SITE(115964), t183078, uint32_t(1)); }); }), to2_77646}; invoke(t183075, NM(592), SITE(115965), t183076, uint32_t(2)); }); }); Jmin(num(t183083), num(({ const Value t183079 = K2_77643; ({ const Value t183080[] = {({ const Value t183081 = R6_77650; ({ const Value t183082[] = {from4_77645}; invoke(t183081, NM(477), SITE(115966), t183082, uint32_t(1)); }); }), from4_77645}; invoke(t183079, NM(592), SITE(115967), t183080, uint32_t(2)); }); }))); }); less(Value(t183084), add(get(K2_77643, NM(595), SITE(115968)), Value(90.0)), 1); }) || ({ double t183094 = ({ Value t183093 = ({ const Value t183085 = K2_77643; ({ const Value t183086[] = {({ const Value t183087 = R6_77650; ({ const Value t183088[] = {to2_77646}; invoke(t183087, NM(477), SITE(115969), t183088, uint32_t(1)); }); }), to2_77646}; invoke(t183085, NM(592), SITE(115970), t183086, uint32_t(2)); }); }); Jmax(num(t183093), num(({ const Value t183089 = K2_77643; ({ const Value t183090[] = {({ const Value t183091 = R6_77650; ({ const Value t183092[] = {from4_77645}; invoke(t183091, NM(477), SITE(115971), t183092, uint32_t(1)); }); }), from4_77645}; invoke(t183089, NM(592), SITE(115972), t183090, uint32_t(2)); }); }))); }); (t183094 < (num(get(get(K2_77643, NM(476), SITE(115973)), NM(7), SITE(115974))) - 90.0)); }))) {
return undefined;
}
for (Walk t183095(listed({Value(3.4), Value((-3.4))})); t183095.next();) { Value d_77653 = t183095.now();
{
(void)({ const Value t183096 = c2_77647; invoke(t183096, NM(119), SITE(115975), nullptr, uint32_t(0)); });
double n3_77654 = 22.0;
{ double e_77655 = 0.0;
for (; (e_77655 <= n3_77654); (e_77655 = (e_77655 + 1.0))) {
{
Value z_77656 = add(from4_77645, Value(({ double t183098 = (num(to2_77646) - num(from4_77645)); (t183098 * Jpow((e_77655 / n3_77654), 1.6)); })));
(void)({ const Value t183099 = c2_77647; const Value t183100 = element(t183099, (truthy(e_77655) ? TX(257) : TX(258))); ({ const Value t183101[] = {({ const Value t183102 = K2_77643; ({ const Value t183103[] = {add(({ const Value t183104 = R6_77650; ({ const Value t183105[] = {z_77656}; invoke(t183104, NM(477), SITE(115976), t183105, uint32_t(1)); }); }), d_77653), z_77656}; invoke(t183102, NM(592), SITE(115977), t183103, uint32_t(2)); }); }), ({ const Value t183106 = K2_77643; ({ const Value t183107[] = {({ const Value t183108 = R6_77650; ({ const Value t183109[] = {z_77656}; invoke(t183108, NM(8), SITE(115978), t183109, uint32_t(1)); }); }), z_77656}; invoke(t183106, NM(593), SITE(115979), t183107, uint32_t(2)); }); })}; call(t183100, t183099, t183101, uint32_t(2)); }); });
}
} }
(void)({ const Value t183110 = cols3_77651; set(c2_77647, NM(289), t183110, SITE(115980)); t183110; });
(void)({ const double t183111 = (less(from4_77645, Value(100.0), 0) ? 1.1 : 0.8); set(c2_77647, NM(290), Value(t183111), SITE(115981)); t183111; });
(void)({ const Value t183112 = c2_77647; invoke(t183112, NM(291), SITE(115982), nullptr, uint32_t(0)); });
}
}
Value draw5_77652 = Value(array());
for (Walk t183113(G.TOWERS_2727); t183113.next();) { const Value t183114 = listOf(t183113.now()); Value z_77657 = element(t183114, 0.0); Value h4_77658 = element(t183114, 1.0);
if ((less(z_77657, from4_77645, 3) && less(z_77657, to2_77646, 0))) {
(void)({ const Value t183115 = draw5_77652; ({ const Value t183116[] = {listed({z_77657, Value(0.0), h4_77658})}; invoke(t183115, NM(2), SITE(115983), t183116, uint32_t(1)); }); });
}
}
if (((less(get(K2_77643, NM(488), SITE(115984)), Value(7.6), 1) && less(get(K2_77643, NM(488), SITE(115985)), Value(22.5), 0)) && less(get(get(K2_77643, NM(501), SITE(115986)), NM(578), SITE(115987)), Value(19.0), 0))) {
{
double len3_77659 = 936.0; double gap3_77660 = 62.0; double go4_77661 = (num(get(K2_77643, NM(502), SITE(115988))) * 5.0);
for (Walk t183117(listed({Value(1.0), Value((-1.0))})); t183117.next();) { Value d_77662 = t183117.now();
{ double e_77663 = 0.0;
for (; (e_77663 < std::ceil((len3_77659 / gap3_77660))); (e_77663 = (e_77663 + 1.0))) {
{
double u_77664 = Jmod((Jmod(({ double t183120 = ({ double t183119 = (e_77663 * gap3_77660); (t183119 + (go4_77661 * num(d_77662))); }); (t183120 + (less(d_77662, Value(0.0), 1) ? 0.0 : 31.0)); }), len3_77659) + len3_77659), len3_77659); double z_77665 = (4.0 + u_77664);
if (((less(Value(z_77665), from4_77645, 3) && less(Value(z_77665), to2_77646, 0)) && (z_77665 > 11.0))) {
(void)({ const Value t183121 = draw5_77652; ({ const Value t183122[] = {listed({Value(z_77665), d_77662, Value(e_77663)})}; invoke(t183121, NM(2), SITE(115989), t183122, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t183123(({ const Value t183125 = draw5_77652; ({ const Value t183126[] = {Value(function(w12610, "", 2, {}, 2))}; invoke(t183125, NM(78), SITE(115990), t183126, uint32_t(1)); }); })); t183123.next();) { const Value t183124 = listOf(t183123.now()); Value z_77668 = element(t183124, 0.0); Value d_77669 = element(t183124, 1.0); Value e_77670 = element(t183124, 2.0);
{
double m3_77671 = ({ Value t183127 = get(K2_77643, NM(116), SITE(115991)); (num(t183127) / num(add(z_77668, get(K2_77643, NM(587), SITE(115992))))); }); Value mat5_77672 = ({ const Value t183128[] = {K2_77643, Value(Jmax(num(z_77668), 60.0))}; call(G.matAt2_2716, undefined, t183128, uint32_t(2)); }); Value X_77673 = ({ Value t183131 = ({ const Value t183129 = R6_77650; ({ const Value t183130[] = {z_77668}; invoke(t183129, NM(477), SITE(115993), t183130, uint32_t(1)); }); }); add(t183131, Value((num(d_77669) * 3.4))); }); Value P15_77674 = f477(K2_77643, made(SHAPE(88), {({ const Value t183132 = K2_77643; ({ const Value t183133[] = {X_77673, z_77668}; invoke(t183132, NM(592), SITE(115994), t183133, uint32_t(2)); }); }), ({ const Value t183134 = K2_77643; ({ const Value t183135[] = {(truthy(d_77669) ? ({ const Value t183136 = R6_77650; ({ const Value t183137[] = {z_77668}; invoke(t183136, NM(8), SITE(115995), t183137, uint32_t(1)); }); }) : ({ const Value t183138 = get(K2_77643, NM(104), SITE(115996)); ({ const Value t183139[] = {X_77673, z_77668}; invoke(t183138, NM(81), SITE(115997), t183139, uint32_t(2)); }); })), z_77668}; invoke(t183134, NM(593), SITE(115998), t183135, uint32_t(2)); }); }), Value(m3_77671), mat5_77672, ({ const Value t183140[] = {({ const Value t183141 = K2_77643; ({ const Value t183142[] = {get(K2_77643, NM(49), SITE(115999)), get(L5_77649, NM(579), SITE(116000)), ({ const Value t183143 = K2_77643; ({ const Value t183144[] = {Value(Jmax(num(z_77668), 60.0))}; invoke(t183143, NM(589), SITE(116001), t183144, uint32_t(1)); }); })}; invoke(t183141, NM(556), SITE(116002), t183142, uint32_t(3)); }); }), Value(0.7)}; call(css12_77648, undefined, t183140, uint32_t(2)); }), Value(function(w12611, "r", 1, {i_77644, e_77670}, 2))}), undefined);
if (!truthy(d_77669)) {
{
(void)({ const Value t183145 = P15_77674; ({ const Value t183146[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_77670, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t183145, NM(570), SITE(116003), t183146, uint32_t(6)); }); });
(void)({ const Value t183147 = P15_77674; ({ const Value t183148[] = {Value((-4.4)), Value((num(e_77670) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t183147, NM(476), SITE(116004), t183148, uint32_t(5)); }); });
for (Walk t183149(listed({Value((-3.4)), Value(3.4)})); t183149.next();) { Value q3_77677 = t183149.now();
(void)({ const Value t183150 = P15_77674; ({ const Value t183151[] = {Value((num(q3_77677) - 1.1)), Value((num(e_77670) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t183150, NM(476), SITE(116005), t183151, uint32_t(5)); }); });
}
(void)({ const Value t183152 = P15_77674; ({ const Value t183153[] = {Value(0.0), add(e_77670, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t183152, NM(133), SITE(116006), t183153, uint32_t(5)); }); });
continue;
}
}
Value q2_77675 = ({ Value t183155 = G.TINT_2713; element(t183155, Jmod(num(({ Value t183154 = get(i_77644, NM(492), SITE(116007)); add(t183154, Value((truthy(Jmod(num(e_77670), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t183156 = P15_77674; ({ const Value t183157[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_77671)))}; invoke(t183156, NM(210), SITE(116008), t183157, uint32_t(3)); }); });
(void)({ const Value t183158 = P15_77674; ({ const Value t183159[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_77675}; invoke(t183158, NM(562), SITE(116009), t183159, uint32_t(2)); }); });
(void)({ const Value t183160 = P15_77674; ({ const Value t183161[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t183162[] = {({ const Value t183163 = K2_77643; ({ const Value t183164[] = {({ const Value t183165 = K2_77643; ({ const Value t183166[] = {({ const Value t183167 = L5_77649; ({ const Value t183168[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t183167, NM(193), SITE(116010), t183168, uint32_t(1)); }); }), get(L5_77649, NM(579), SITE(116011)), Value(0.3)}; invoke(t183165, NM(556), SITE(116012), t183166, uint32_t(3)); }); }), G.WARM4_1157, Value((0.55 * num(({ const Value t183169 = L5_77649; ({ const Value t183170[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t183169, NM(220), SITE(116013), t183170, uint32_t(4)); }); }))))}; invoke(t183163, NM(556), SITE(116014), t183164, uint32_t(3)); }); })}; call(css12_77648, undefined, t183162, uint32_t(1)); })}; invoke(t183160, NM(562), SITE(116015), t183161, uint32_t(2)); }); });
if ((m3_77671 > 5.0)) {
{
{ double u_77678 = 0.0;
for (; (u_77678 < 3.0); (u_77678 = (u_77678 + 1.0))) {
if (less(({ const Value t183172[] = {get(i_77644, NM(492), SITE(116016)), e_77670, Value(u_77678)}; call(G.hash_268, undefined, t183172, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t183173 = P15_77674; ({ const Value t183174[] = {Value(((-0.62) + (u_77678 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t183173, NM(349), SITE(116017), t183174, uint32_t(5)); }); });
(void)({ const Value t183175 = P15_77674; ({ const Value t183176[] = {Value(((-0.84) + (u_77678 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t183178 = G.SUITS__2730; element(t183178, Jmod(({ double t183177 = (num(e_77670) * 3.0); (t183177 + u_77678); }), 6.0)); }), Value(false)}; invoke(t183175, NM(476), SITE(116018), t183176, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t183179 = P15_77674; ({ const Value t183180[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P15_77674, NM(190), SITE(116019)), Value(1.0)}; invoke(t183179, NM(210), SITE(116020), t183180, uint32_t(3)); }); });
if (truthy(({ const Value t183181[] = {K2_77643}; call(G.snowy_2718, undefined, t183181, uint32_t(1)); }))) {
(void)({ const Value t183182 = P15_77674; ({ const Value t183183[] = {({ const Value t183184 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t183185[] = {Value(function(w12612, "", 1, {}, 2))}; invoke(t183184, NM(16), SITE(116021), t183185, uint32_t(1)); }); }), ({ Value t183186 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t183186, Jmod(num(e_77670), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_77671)))}; invoke(t183182, NM(210), SITE(116022), t183183, uint32_t(3)); }); });
} else {
if (less(({ const Value t183187[] = {get(i_77644, NM(492), SITE(116023)), e_77670, Value(9.0)}; call(G.hash_268, undefined, t183187, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t183188(listed({Value((-0.45)), Value(0.45)})); t183188.next();) { Value a2_77680 = t183188.now();
(void)({ const Value t183189 = P15_77674; ({ const Value t183190[] = {a2_77680, Value((-3.3)), Value(0.33), null}; invoke(t183189, NM(349), SITE(116024), t183190, uint32_t(4)); }); });
}
(void)({ const Value t183191 = P15_77674; ({ const Value t183192[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t183191, NM(210), SITE(116025), t183192, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// iceposts 88977
Value w12756(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78283 = c[0]; Value q2_78284 = c[1]; Value T6_78285 = c[2]; 
Value P15_78286 = f477(K2_78283, T6_78285, undefined);
(void)({ const Value t184470 = listed({listed({TX(12477), Value((-8.0))}), listed({TX(12478), Value(0.0)}), listed({TX(12479), Value(8.0)})}); ({ const Value t184471[] = {Value(function(w12757, "", 1, {P15_78286}, 2))}; invoke(t184470, NM(21), SITE(116819), t184471, uint32_t(1)); }); });
if (truthy(({ const Value t184472[] = {K2_78283}; call(G.out4_2789, undefined, t184472, uint32_t(1)); }))) {
{
(void)({ const Value t184473[] = {K2_78283, q2_78284, Value(2.0), made(SHAPE(276), {Value((-1.0)), TX(511)})}; call(G.one6_2792, undefined, t184473, uint32_t(4)); });
(void)({ const Value t184474[] = {K2_78283, q2_78284, Value(3.0), made(SHAPE(276), {Value((-1.0)), TX(1075)}), Value(1.0)}; call(G.one6_2792, undefined, t184474, uint32_t(5)); });
}
}
return undefined;
}
// pane6 89597
Value w12813(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78495 = c[0]; Value h4_78496 = c[1]; 
return ({ const Value t184975 = K2_78495; ({ const Value t184976[] = {({ const Value t184977 = K2_78495; ({ const Value t184978[] = {({ const Value t184979 = K2_78495; ({ const Value t184980[] = {({ const Value t184981 = get(K2_78495, NM(207), SITE(117128)); ({ const Value t184982[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t184981, NM(193), SITE(117129), t184982, uint32_t(1)); }); }), get(get(K2_78495, NM(207), SITE(117130)), NM(104), SITE(117131)), Value(0.3)}; invoke(t184979, NM(556), SITE(117132), t184980, uint32_t(3)); }); }), G.WARM12_2819, Value((0.92 * num(({ const Value t184983 = get(K2_78495, NM(207), SITE(117133)); ({ const Value t184984[] = {h4_78496, Value(Jmod((num(h4_78496) * 7.31), 1.0))}; invoke(t184983, NM(154), SITE(117134), t184984, uint32_t(2)); }); }))))}; invoke(t184977, NM(556), SITE(117135), t184978, uint32_t(3)); }); })}; invoke(t184975, NM(555), SITE(117136), t184976, uint32_t(1)); }); });
}
// Y 89599
double f12816(Value b_78507, Value y_78499, Value m3_78500) { 
return (num(y_78499) - (num(b_78507) * num(m3_78500)));
}
Value w12816(const Call& c) { (void)c; const Value y_78499 = c.fn->held_()[0]; const Value m3_78500 = c.fn->held_()[1]; return Value(f12816(c[0], y_78499, m3_78500)); }
// flick2 89682
Value w12826(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78567 = c[0]; Value id_78568 = c[1]; 
if (less(({ const Value t185116[] = {id_78568, Value(3.0)}; call(G.hash_268, undefined, t185116, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_78569 = ({ double t185117 = (num(get(K2_78567, NM(502), SITE(117221))) * 1.1); (t185117 + (num(id_78568) * 7.0)); }); double n3_78570 = std::floor((t_78569 * 9.0));
return Value(((less(({ const Value t185118[] = {id_78568, Value(5.0), Value((t_78569 * 0.4))}; call(G.noise_269, undefined, t185118, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t185119[] = {id_78568, Value(6.0), Value(n3_78570)}; call(G.hash_268, undefined, t185119, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// trunk2 89697
Value w12832(const Call& c) { (void)c;     Value x_78587 = c[0]; Value y02_78588 = c[1]; Value y12_78589 = c[2]; Value w_78590 = c[3]; 
Value l_78591 = listed({listed({Value((num(x_78587) - num(w_78590))), y02_78588})});
{ double i_78592 = 0.0;
for (; (i_78592 <= 5.0); (i_78592 = (i_78592 + 1.0))) {
{
double a2_78593 = (M_PI * (1.0 - (i_78592 / 5.0)));
(void)({ const Value t185130 = l_78591; ({ const Value t185131[] = {listed({add(x_78587, Value((std::cos(a2_78593) * num(w_78590)))), Value(({ double t185132 = (num(y12_78589) - num(w_78590)); (t185132 + (std::sin(a2_78593) * num(w_78590))); }))})}; invoke(t185130, NM(2), SITE(117227), t185131, uint32_t(1)); }); });
}
} }
(void)({ const Value t185133 = l_78591; ({ const Value t185134[] = {listed({add(x_78587, w_78590), y02_78588})}; invoke(t185133, NM(2), SITE(117228), t185134, uint32_t(1)); }); });
return l_78591;
}
// cushion 89773
Value w12841(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78651 = c[0]; 
Value l_78652 = listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})});
{ double e_78653 = 0.0;
for (; (e_78653 < 15.0); (e_78653 = (e_78653 + 1.0))) {
{
double a2_78654 = (M_PI * (1.06 - ((1.12 * e_78653) / 14.0))); double k_78655 = ({ double t185201 = (truthy(double(i32(e_78653) & i32(1.0))) ? 0.88 : 1.04); (t185201 + (0.1 * (num(({ const Value t185200[] = {s2_78651, Value(e_78653), Value(25.0)}; call(G.hash_268, undefined, t185200, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t185202 = l_78652; ({ const Value t185203[] = {listed({Value(((std::cos(a2_78654) * 0.58) * k_78655)), Value(Jmax(0.03, (0.12 + ((std::sin(a2_78654) * 0.82) * k_78655))))})}; invoke(t185202, NM(2), SITE(117242), t185203, uint32_t(1)); }); });
}
} }
return ({ const Value t185204[] = {listed({l_78652})}; call(G.many_2831, undefined, t185204, uint32_t(1)); });
}
// BANK4 92885
Value w13085(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79813 = c[0]; Value X_79814 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t188205[] = {sd_79813, Value(1988.0), Value((num(X_79814) / 700.0))}; call(G.noise_269, undefined, t188205, uint32_t(3)); })))));
}
// cliffhouse 93739
Value w13152(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80161 = c[0]; Value i_80162 = c[1]; Value T6_80163 = c[2]; 
Value P15_80164 = ({ const Value t188941[] = {K2_80161, T6_80163, made(SHAPE(1565), {({ const Value t188942 = K2_80161; ({ const Value t188943[] = {Value(0.95), get(T6_80163, NM(302), SITE(119485))}; invoke(t188942, NM(34), SITE(119486), t188943, uint32_t(2)); }); }), Value((less(({ const Value t188944 = T6_80163; ({ const Value t188945[] = {Value(1.0)}; invoke(t188944, NM(61), SITE(119487), t188945, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188941, uint32_t(3)); }); Value s2_80165 = get(i_80162, NM(492), SITE(119488)); Value l_80166 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_80168 = 0.0;
for (; (e_80168 <= 10.0); (e_80168 = (e_80168 + 1.0))) {
(void)({ const Value t188947 = l_80166; ({ const Value t188948[] = {listed({Value(((-66.0) + (e_80168 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t188949[] = {s2_80165, Value(e_80168)}; call(G.hash_268, undefined, t188949, uint32_t(2)); })))))})}; invoke(t188947, NM(2), SITE(119489), t188948, uint32_t(1)); }); });
} }
(void)({ const Value t188950 = l_80166; ({ const Value t188951[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t188950, NM(2), SITE(119490), t188951, uint32_t(7)); }); });
(void)({ const Value t188952[] = {K2_80161, P15_80164, l_80166, G.RED11_2980, Value(9.0), Value(0.28)}; call(G.beds_2990, undefined, t188952, uint32_t(6)); });
(void)({ const Value t188953 = P15_80164; ({ const Value t188954[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t188953, NM(562), SITE(119491), t188954, uint32_t(3)); }); });
Value st6_80167 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_80169 = 0.0;
for (; (e_80169 < 9.0); (e_80169 = (e_80169 + 1.0))) {
{
double a2_80170 = ((-40.0) + (e_80169 * 9.4)); double h4_80171 = (4.0 + (6.0 * num(({ const Value t188956[] = {s2_80165, Value(e_80169), Value(4.0)}; call(G.hash_268, undefined, t188956, uint32_t(3)); })))); double w_80172 = (6.0 + (2.6 * num(({ const Value t188957[] = {s2_80165, Value(e_80169), Value(5.0)}; call(G.hash_268, undefined, t188957, uint32_t(3)); }))));
if ((e_80169 == 3.0)) {
{
(void)({ const Value t188958 = P15_80164; ({ const Value t188959[] = {Value(a2_80170), Value(14.0), Value(6.0), Value(13.0), st6_80167, Value(5.0)}; invoke(t188958, NM(570), SITE(119492), t188959, uint32_t(6)); }); });
(void)({ const Value t188960 = P15_80164; ({ const Value t188961[] = {Value((a2_80170 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t188960, NM(569), SITE(119493), t188961, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t188962 = P15_80164; ({ const Value t188963[] = {Value(a2_80170), Value(14.0), Value(w_80172), Value(h4_80171), (truthy(double(i32(e_80169) & i32(1.0))) ? st6_80167 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t188962, NM(476), SITE(119494), t188963, uint32_t(5)); }); });
(void)({ const Value t188964 = P15_80164; ({ const Value t188965[] = {Value((a2_80170 + 1.4)), Value(15.4), Value(2.0), Value(((h4_80171 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t188964, NM(569), SITE(119495), t188965, uint32_t(10)); }); });
}
} }
(void)({ const Value t188966 = P15_80164; ({ const Value t188967[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t188966, NM(210), SITE(119496), t188967, uint32_t(3)); }); });
(void)({ const Value t188968 = P15_80164; ({ const Value t188969[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t188968, NM(567), SITE(119497), t188969, uint32_t(3)); }); });
return undefined;
}
// houseboats 94072
Value w13181(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80351 = c[0]; Value i_80352 = c[1]; Value T6_80353 = c[2]; 
Value o_80354 = ({ const Value t189520[] = {K2_80351, i_80352, T6_80353, Value(0.8), Value(400.0)}; call(G.afloat2_2700, undefined, t189520, uint32_t(5)); });
if (!truthy(o_80354)) {
return undefined;
}
Value P15_80355 = ({ const Value t189521[] = {K2_80351, get(o_80354, NM(790), SITE(119857)), made(SHAPE(1889), {get(o_80354, NM(370), SITE(119858)), Value(Jmax(1.0, (2.1 / num(get(o_80354, NM(302), SITE(119859))))))})}; call(G.kit3_2978, undefined, t189521, uint32_t(3)); }); Value q2_80356 = ({ Value t189522 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t189522, Jmod(num(get(i_80352, NM(492), SITE(119860))), 3.0)); });
(void)({ const Value t189523 = P15_80355; ({ const Value t189524[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t189523, NM(562), SITE(119861), t189524, uint32_t(2)); }); });
(void)({ const Value t189525 = P15_80355; ({ const Value t189526[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t189525, NM(476), SITE(119862), t189526, uint32_t(5)); }); });
(void)({ const Value t189527 = P15_80355; ({ const Value t189528[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_80352, NM(492), SITE(119863)), made(SHAPE(518), {Value(0.9)})}; invoke(t189527, NM(569), SITE(119864), t189528, uint32_t(10)); }); });
(void)({ const Value t189529 = P15_80355; ({ const Value t189530[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_80356}; invoke(t189529, NM(476), SITE(119865), t189530, uint32_t(5)); }); });
(void)({ const Value t189531 = P15_80355; ({ const Value t189532[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P15_80355, NM(190), SITE(119866)), Value(0.9)}; invoke(t189531, NM(210), SITE(119867), t189532, uint32_t(3)); }); });
(void)({ const Value t189533 = P15_80355; ({ const Value t189534[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_80356}; invoke(t189533, NM(562), SITE(119868), t189534, uint32_t(2)); }); });
(void)({ const Value t189535 = P15_80355; ({ const Value t189536[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P15_80355, NM(302), SITE(119869))))))}; invoke(t189535, NM(210), SITE(119870), t189536, uint32_t(3)); }); });
if (truthy(({ const Value t189537[] = {K2_80351}; call(G.day6_2979, undefined, t189537, uint32_t(1)); }))) {
{ double e_80357 = 0.0;
for (; (e_80357 < 3.0); (e_80357 = (e_80357 + 1.0))) {
(void)({ const Value t189539 = P15_80355; ({ const Value t189540[] = {listed({listed({listed({Value(((-7.0) + (e_80357 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_80357 * 4.0))), Value(5.4)})})}), ({ Value t189541 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t189541, e_80357); }), Value(Jmax(1.6, (0.4 * num(get(P15_80355, NM(302), SITE(119871))))))}; invoke(t189539, NM(210), SITE(119872), t189540, uint32_t(3)); }); });
} }
}
(void)({ const Value t189542 = P15_80355; ({ const Value t189543[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P15_80355, NM(190), SITE(119873)), Value(0.9)}; invoke(t189542, NM(210), SITE(119874), t189543, uint32_t(3)); }); });
(void)({ const Value t189544[] = {K2_80351, P15_80355, Value((-11.0)), Value(14.0)}; call(G.wake3_2701, undefined, t189544, uint32_t(4)); });
(void)({ const Value t189545[] = {K2_80351, P15_80355, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror3_1168, undefined, t189545, uint32_t(5)); });
(void)({ const double t189546 = 1.0; set(get(K2_80351, NM(186), SITE(119875)), NM(30), Value(t189546), SITE(119876)); t189546; });
return undefined;
}
// function 94174
Value w13188(const Call& c) { (void)c;   const Value K2_80384 = c.fn->held_()[0]; const Value P15_80387 = c.fn->held_()[1];  const Value t189688 = listOf(c[0]); Value a2_80403 = element(t189688, 0.0); Value b_80404 = element(t189688, 1.0); Value e_80405 = c[1]; 
return ({ const Value t189689 = get(K2_80384, NM(186), SITE(119969)); const Value t189690 = element(t189689, (truthy(e_80405) ? TX(257) : TX(258))); ({ const Value t189691[] = {({ const Value t189692 = P15_80387; ({ const Value t189693[] = {a2_80403}; invoke(t189692, NM(477), SITE(119970), t189693, uint32_t(1)); }); }), ({ const Value t189694 = P15_80387; ({ const Value t189695[] = {b_80404}; invoke(t189694, NM(560), SITE(119971), t189695, uint32_t(1)); }); })}; call(t189690, t189689, t189691, uint32_t(2)); }); });
}
// function 94479
Value w13216(const Call& c) { (void)c;     Value a2_80585 = c[0]; 
return listed({listed({Value((num(a2_80585) * 0.8)), Value(21.0)}), listed({Value((num(a2_80585) * 1.2)), Value(27.0)})});
}
// pivot 94692
Value w13237(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80719 = c[0]; Value i_80720 = c[1]; Value T6_80721 = c[2]; 
Value P15_80722 = ({ const Value t190603[] = {K2_80719, T6_80721, made(SHAPE(272), {Value((less(({ const Value t190604 = T6_80721; ({ const Value t190605[] = {Value(1.0)}; invoke(t190604, NM(61), SITE(120487), t190605, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190603, uint32_t(3)); }); double n3_80723 = 6.0; double W9_80724 = 26.0; bool wet__80725 = (less(get(get(K2_80719, NM(501), SITE(120488)), NM(490), SITE(120489)), Value(4.0), 1) && less(get(({ const Value t190606 = get(K2_80719, NM(500), SITE(120490)); ({ const Value t190607[] = {get(i_80720, NM(103), SITE(120491)), Value(12.0)}; invoke(t190606, NM(81), SITE(120492), t190607, uint32_t(2)); }); }), NM(490), SITE(120493)), Value(4.0), 1));
(void)({ const Value t190608 = P15_80722; ({ const Value t190609[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t190610 = K2_80719; ({ const Value t190611[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t190610, NM(584), SITE(120494), t190611, uint32_t(2)); }); }), Value(false)}; invoke(t190608, NM(562), SITE(120495), t190609, uint32_t(3)); }); });
if (wet__80725) {
{ double e_80728 = 0.0;
for (; (e_80728 < (n3_80723 * 5.0)); (e_80728 = (e_80728 + 1.0))) {
{
double a2_80729 = ((-76.0) + ((e_80728 * W9_80724) / 5.0)); Value g_80730 = ({ const Value t190613 = get(K2_80719, NM(186), SITE(120496)); ({ const Value t190614[] = {Value(0.0), ({ const Value t190615 = P15_80722; ({ const Value t190616[] = {Value(3.6)}; invoke(t190615, NM(560), SITE(120497), t190616, uint32_t(1)); }); }), Value(0.0), ({ const Value t190617 = P15_80722; ({ const Value t190618[] = {Value(0.0)}; invoke(t190617, NM(560), SITE(120498), t190618, uint32_t(1)); }); })}; invoke(t190613, NM(301), SITE(120499), t190614, uint32_t(4)); }); }); Value q2_80731 = ({ const Value t190619 = K2_80719; ({ const Value t190620[] = {get(get(K2_80719, NM(207), SITE(120500)), NM(104), SITE(120501)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K2_80719, NM(207), SITE(120502)), NM(576), SITE(120503))))))}; invoke(t190619, NM(556), SITE(120504), t190620, uint32_t(3)); }); }); double al_80732 = (0.16 + (0.05 * std::sin(({ double t190621 = (num(get(K2_80719, NM(502), SITE(120505))) * 2.0); (t190621 + e_80728); }))));
(void)({ const Value t190622 = g_80730; ({ const Value t190623[] = {Value(0.0), ({ const Value t190624 = K2_80719; ({ const Value t190625[] = {q2_80731, Value((al_80732 * 1.6))}; invoke(t190624, NM(555), SITE(120506), t190625, uint32_t(2)); }); })}; invoke(t190622, NM(45), SITE(120507), t190623, uint32_t(2)); }); });
(void)({ const Value t190626 = g_80730; ({ const Value t190627[] = {Value(1.0), ({ const Value t190628 = K2_80719; ({ const Value t190629[] = {q2_80731, Value(0.0)}; invoke(t190628, NM(555), SITE(120508), t190629, uint32_t(2)); }); })}; invoke(t190626, NM(45), SITE(120509), t190627, uint32_t(2)); }); });
(void)({ const Value t190630 = P15_80722; ({ const Value t190631[] = {listed({listed({Value(a2_80729), Value(3.5)}), listed({Value((a2_80729 - 3.0)), Value(0.0)}), listed({Value((a2_80729 + 3.0)), Value(0.0)})})}; invoke(t190630, NM(314), SITE(120510), t190631, uint32_t(1)); }); });
(void)({ const Value t190632 = g_80730; set(get(K2_80719, NM(186), SITE(120511)), NM(27), t190632, SITE(120512)); t190632; });
(void)({ const Value t190633 = get(K2_80719, NM(186), SITE(120513)); invoke(t190633, NM(204), SITE(120514), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_80726 = Value(array()); Value low9_80727 = Value(array());
{ double e_80733 = 0.0;
for (; (e_80733 < n3_80723); (e_80733 = (e_80733 + 1.0))) {
{
double a2_80734 = ((-78.0) + (e_80733 * W9_80724)); Value l_80735 = Value(array());
{ double q2_80736 = 0.0;
for (; (q2_80736 <= 6.0); (q2_80736 = (q2_80736 + 1.0))) {
(void)({ const Value t190636 = l_80735; ({ const Value t190637[] = {listed({Value((a2_80734 + ((q2_80736 * W9_80724) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_80736) / 6.0)))))})}; invoke(t190636, NM(2), SITE(120515), t190637, uint32_t(1)); }); });
} }
(void)({ const Value t190638 = pipe6_80726; ({ const Value t190639[] = {l_80735}; invoke(t190638, NM(2), SITE(120516), t190639, uint32_t(1)); }); });
(void)({ const Value t190640 = low9_80727; ({ Arr* t190641 = array(2); t190641->push(listed({listed({Value(a2_80734), Value(3.6)}), listed({Value((a2_80734 + (W9_80724 * 0.3))), Value(3.0)}), listed({Value((a2_80734 + (W9_80724 * 0.7))), Value(3.0)}), listed({Value((a2_80734 + W9_80724)), Value(3.6)})})); spread(t190641, ({ const Value t190642 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t190643[] = {Value(function(w13238, "", 1, {Value(a2_80734), Value(W9_80724)}, 2))}; invoke(t190642, NM(16), SITE(120517), t190643, uint32_t(1)); }); })); const Value t190641r = invoke(t190640, NM(2), SITE(120518), t190641->a, uint32_t(t190641->n)); keep(t190641); t190641r; }); });
}
} }
(void)({ const Value t190644 = P15_80722; ({ const Value t190645[] = {low9_80727, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t190644, NM(210), SITE(120519), t190645, uint32_t(3)); }); });
(void)({ const Value t190646 = P15_80722; ({ const Value t190647[] = {pipe6_80726, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_80722, NM(302), SITE(120520))))))}; invoke(t190646, NM(210), SITE(120521), t190647, uint32_t(3)); }); });
{ double e_80738 = 0.0;
for (; (e_80738 <= n3_80723); (e_80738 = (e_80738 + 1.0))) {
{
double a2_80739 = ((-78.0) + (e_80738 * W9_80724));
(void)({ const Value t190649 = P15_80722; ({ const Value t190650[] = {listed({listed({listed({Value((a2_80739 - 1.9)), Value(0.7)}), listed({Value(a2_80739), Value(3.7)}), listed({Value((a2_80739 + 1.9)), Value(0.7)}), listed({Value((a2_80739 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t190649, NM(210), SITE(120522), t190650, uint32_t(3)); }); });
for (Walk t190651(listed({Value((-1.9)), Value(1.9)})); t190651.next();) { Value d_80740 = t190651.now();
(void)({ const Value t190652 = P15_80722; ({ const Value t190653[] = {add(Value(a2_80739), d_80740), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t190652, NM(349), SITE(120523), t190653, uint32_t(4)); }); });
}
(void)({ const Value t190654 = P15_80722; ({ const Value t190655[] = {Value(a2_80739), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_80738 == n3_80723) ? 0.9 : 0.0))}; invoke(t190654, NM(133), SITE(120524), t190655, uint32_t(5)); }); });
}
} }
return undefined;
}
// meerkats 98127
Value w13619(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82678 = c[0]; Value q2_82679 = c[1]; Value T6_82680 = c[2]; 
Value P15_82681 = ({ const Value t194860[] = {K2_82678, q2_82679, T6_82680}; call(G.straight3_3097, undefined, t194860, uint32_t(3)); }); Value n3_82682 = ({ const Value t194861[] = {T6_82680, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_3098, undefined, t194861, uint32_t(4)); });
(void)({ const Value t194862 = P15_82681; ({ const Value t194863[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t194864 = T6_82680; ({ const Value t194865[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t194864, NM(204), SITE(123017), t194865, uint32_t(1)); }); })}; invoke(t194862, NM(562), SITE(123018), t194863, uint32_t(2)); }); });
{ double j_82683 = 0.0;
for (; less(Value(j_82683), n3_82682, 0); (j_82683 = (j_82683 + 1.0))) {
(void)({ const Value t194867 = K2_82678; ({ const Value t194868[] = {TX(1340), Value(({ double t194872 = ({ double t194869 = (num(get(q2_82679, NM(103), SITE(123019))) - 1.2); (t194869 + ((j_82683 * 2.6) / num(n3_82682))); }); (t194872 + (0.2 * num(({ const Value t194870 = T6_82680; ({ const Value t194871[] = {Value((20.0 + j_82683))}; invoke(t194870, NM(61), SITE(123020), t194871, uint32_t(1)); }); })))); })), get(q2_82679, NM(493), SITE(123021)), made(SHAPE(2040), {Value(((std::sin(({ double t194873 = (num(get(K2_82678, NM(502), SITE(123022))) * 0.7); (t194873 + (j_82683 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t194874 = P15_82681; ({ const Value t194875[] = {Value((0.12 + (0.1 * double(i32(j_82683) & i32(1.0)))))}; invoke(t194874, NM(560), SITE(123023), t194875, uint32_t(1)); }); }), Value(1.15)})}; invoke(t194867, NM(1152), SITE(123024), t194868, uint32_t(4)); }); });
} }
return undefined;
}
// pupils 98194
Value w13631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82745 = c[0]; Value q2_82746 = c[1]; Value T6_82747 = c[2]; 
const Value t195016 = listOf(({ const Value t195015[] = {K2_82745, q2_82746, T6_82747, Value(40.0), Value(1.1)}; call(G.walkOf_3105, undefined, t195015, uint32_t(5)); })); Value X_82748 = element(t195016, 0.0); Value dir_82749 = element(t195016, 1.0); Value walk6_82750 = element(t195016, 2.0); Value col_82751 = ({ Value t195019 = listed({listed({TX(13046), TX(13047)}), listed({TX(13048), TX(13049)}), listed({TX(1008), TX(13050)})}); element(t195019, double(i32((num(({ const Value t195017 = T6_82747; ({ const Value t195018[] = {Value(3.0)}; invoke(t195017, NM(61), SITE(123112), t195018, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_82752 = ({ const Value t195020[] = {T6_82747, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_3098, undefined, t195020, uint32_t(4)); });
{ double j_82753 = 0.0;
for (; less(Value(j_82753), n3_82752, 0); (j_82753 = (j_82753 + 1.0))) {
(void)({ const Value t195022 = K2_82745; ({ const Value t195023[] = {Value((num(X_82748) - (num(dir_82749) * ({ double t195025 = (j_82753 * 0.95); (t195025 + (({ double t195024 = j_82753; (t195024 == (num(n3_82752) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K2_82745, NM(502), SITE(123113))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t195026 = get(q2_82746, NM(493), SITE(123114)); add(t195026, Value((0.5 * Jmod(j_82753, 3.0)))); })) - 0.4)), ({ Obj* t195027 = object(8); copyInto(t195027, ({ const Value t195028 = K2_82745; ({ const Value t195029[] = {({ Value t195030 = get(q2_82746, NM(495), SITE(123115)); add(t195030, Value(j_82753)); })}; invoke(t195028, NM(631), SITE(123116), t195029, uint32_t(1)); }); })); t195027->put(NM(460), element(col_82751, 0.0)); t195027->put(NM(258), element(col_82751, 1.0)); t195027->put(NM(152), Value((0.66 + (0.18 * num(({ const Value t195031 = T6_82747; ({ const Value t195032[] = {Value((10.0 + j_82753))}; invoke(t195031, NM(61), SITE(123117), t195032, uint32_t(1)); }); })))))); t195027->put(NM(370), dir_82749); t195027->put(NM(496), Value(({ double t195033 = (num(walk6_82750) * 1.35); (t195033 + (j_82753 * 2.0)); }))); t195027->put(NM(84), (truthy(double(i32(j_82753) & i32(1.0))) ? TX(511) : ({ 0.0; undefined; }))); t195027->put(NM(510), TX(13051)); Value{t195027}; })}; invoke(t195022, NM(505), SITE(123118), t195023, uint32_t(3)); }); });
} }
return undefined;
}
// barber 98397
Value w13659(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82892 = c[0]; Value q2_82893 = c[1]; Value T6_82894 = c[2]; 
Value P15_82895 = ({ const Value t195570[] = {K2_82892, q2_82893, T6_82894}; call(G.straight3_3097, undefined, t195570, uint32_t(3)); });
(void)({ const Value t195571 = P15_82895; ({ const Value t195572[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t195573 = T6_82894; ({ const Value t195574[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t195573, NM(204), SITE(123465), t195574, uint32_t(1)); }); })}; invoke(t195571, NM(476), SITE(123466), t195572, uint32_t(5)); }); });
(void)({ const Value t195575 = P15_82895; ({ const Value t195576[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t195577 = T6_82894; ({ const Value t195578[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t195577, NM(204), SITE(123467), t195578, uint32_t(1)); }); })}; invoke(t195575, NM(562), SITE(123468), t195576, uint32_t(2)); }); });
(void)({ const Value t195579 = P15_82895; ({ const Value t195580[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t195581 = T6_82894; ({ const Value t195582[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t195581, NM(204), SITE(123469), t195582, uint32_t(1)); }); })}; invoke(t195579, NM(476), SITE(123470), t195580, uint32_t(5)); }); });
(void)({ const Value t195583 = P15_82895; ({ const Value t195584[] = {TX(13068), Value(0.0), Value(2.08), Value(0.34), ({ const Value t195585 = K2_82892; ({ const Value t195586[] = {G.WHITE12_3085, Value(0.9)}; invoke(t195585, NM(555), SITE(123471), t195586, uint32_t(2)); }); })}; invoke(t195583, NM(39), SITE(123472), t195584, uint32_t(5)); }); });
(void)({ const Value t195587 = K2_82892; ({ const Value t195588[] = {Value((num(get(q2_82893, NM(103), SITE(123473))) - 0.2)), get(q2_82893, NM(493), SITE(123474)), ({ Obj* t195589 = object(4); copyInto(t195589, ({ const Value t195590 = K2_82892; ({ const Value t195591[] = {get(q2_82893, NM(495), SITE(123475))}; invoke(t195590, NM(631), SITE(123476), t195591, uint32_t(1)); }); })); t195589->put(NM(361), TX(1320)); t195589->put(NM(801), TX(1497)); t195589->put(NM(460), TX(13069)); Value{t195589}; })}; invoke(t195587, NM(505), SITE(123477), t195588, uint32_t(3)); }); });
(void)({ const Value t195592 = K2_82892; ({ const Value t195593[] = {add(get(q2_82893, NM(103), SITE(123478)), Value(0.5)), Value((num(get(q2_82893, NM(493), SITE(123479))) - 0.1)), ({ Obj* t195594 = object(3); copyInto(t195594, ({ const Value t195595 = K2_82892; ({ const Value t195596[] = {add(get(q2_82893, NM(495), SITE(123480)), Value(1.0))}; invoke(t195595, NM(631), SITE(123481), t195596, uint32_t(1)); }); })); t195594->put(NM(361), TX(1076)); t195594->put(NM(370), Value((-1.0))); Value{t195594}; })}; invoke(t195592, NM(505), SITE(123482), t195593, uint32_t(3)); }); });
(void)({ const Value t195597 = P15_82895; ({ const Value t195598[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t195599 = T6_82894; ({ const Value t195600[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t195599, NM(204), SITE(123483), t195600, uint32_t(1)); }); }), Value(true)}; invoke(t195597, NM(349), SITE(123484), t195598, uint32_t(5)); }); });
(void)({ const Value t195601 = P15_82895; ({ const Value t195602[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t195603 = T6_82894; ({ const Value t195604[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t195603, NM(204), SITE(123485), t195604, uint32_t(1)); }); })}; invoke(t195601, NM(562), SITE(123486), t195602, uint32_t(2)); }); });
return undefined;
}
// lit8 99758
Value f13771(Value q2_83555, Value K2_83540, Value T6_83543, Value L5_83551) { 
return ({ const Value t197719 = K2_83540; ({ const Value t197720[] = {({ const Value t197721 = K2_83540; ({ const Value t197722[] = {({ const Value t197723 = T6_83543; ({ const Value t197724[] = {q2_83555}; invoke(t197723, NM(876), SITE(124908), t197724, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L5_83551, NM(65), SITE(124909)))))}; invoke(t197721, NM(556), SITE(124910), t197722, uint32_t(3)); }); })}; invoke(t197719, NM(555), SITE(124911), t197720, uint32_t(1)); }); });
}
// function 99862
Value w13791(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83623 = c.fn->held_()[0];  Value X_83632 = c[0]; Value z_83633 = c[1]; Value o_83634 = c[2]; 
return ({ const Value t197872[] = {K2_83623, null, Value(function(w13792, "", 1, {X_83632, z_83633, o_83634}, 2))}; call(G.alive_2608, undefined, t197872, uint32_t(3)); });
}
// function 99863
Value w13796(const Call& c) { (void)c;   const Value K3_83640 = c.fn->held_()[0]; const Value n3_83636 = c.fn->held_()[1]; const Value X_83637 = c.fn->held_()[2]; const Value z_83638 = c.fn->held_()[3]; const Value o_83639 = c.fn->held_()[4];   
return ({ const Value t197876 = K3_83640; ({ const Value t197877[] = {n3_83636, X_83637, z_83638, o_83639}; invoke(t197876, NM(1152), SITE(125031), t197877, uint32_t(4)); }); });
}
// greens 100044
Value w13814(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83695 = c[0]; 
const Value t198016 = S44_83695; needObject(t198016); Value P15_83696 = get(t198016, NM(876), SITE(125095)); Value mat5_83697 = get(t198016, NM(559), SITE(125096));
if (less(({ const Value t198017 = S44_83695; ({ const Value t198018[] = {Value(1.0)}; invoke(t198017, NM(61), SITE(125097), t198018, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t198019[] = {S44_83695, Value((-0.6)), ({ const Value t198020 = S44_83695; ({ const Value t198021[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198020, NM(1128), SITE(125098), t198021, uint32_t(2)); }); })}; call(G.sunshade_7675, undefined, t198019, uint32_t(3)); });
}
(void)({ const Value t198022 = P15_83696; ({ const Value t198023[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t198024[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_83697, undefined, t198024, uint32_t(1)); })}; invoke(t198022, NM(562), SITE(125099), t198023, uint32_t(2)); }); });
(void)({ const Value t198025 = S44_83695; ({ const Value t198026[] = {Value(function(w13815, "", 0, {S44_83695}, 2))}; invoke(t198025, NM(233), SITE(125100), t198026, uint32_t(1)); }); });
(void)({ const Value t198027[] = {S44_83695, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_3153, undefined, t198027, uint32_t(2)); });
return undefined;
}
// kilns 101823
Value w13980(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84469 = c[0]; Value i_84470 = c[1]; Value T6_84471 = c[2]; 
const Value t199795 = T6_84471; needObject(t199795); Value r4_84472 = get(t199795, NM(61), SITE(126077)); Value P15_84473 = ({ const Value t199796[] = {K2_84469, get(T6_84471, NM(477), SITE(126078)), add(get(T6_84471, NM(8), SITE(126079)), Value(1.0)), get(T6_84471, NM(302), SITE(126080)), get(T6_84471, NM(49), SITE(126081))}; call(G.pen5_3174, undefined, t199796, uint32_t(5)); }); const Value t199797 = K2_84469; needObject(t199797); Value c2_84474 = get(t199797, NM(186), SITE(126082)); Value time_84475 = get(t199797, NM(502), SITE(126083)); double n3_84476 = (3.0 + double(i32((num(({ const Value t199798[] = {Value(1.0)}; call(r4_84472, undefined, t199798, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t199799 = 0.9; set(c2_84474, NM(290), Value(t199799), SITE(126084)); t199799; });
(void)({ const Value t199800 = P15_84473; ({ const Value t199801[] = {Value((((-n3_84476) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t199802 = T6_84471; ({ const Value t199803[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t199802, NM(559), SITE(126085), t199803, uint32_t(1)); }); })}; invoke(t199800, NM(476), SITE(126086), t199801, uint32_t(5)); }); });
(void)({ const Value t199804 = P15_84473; ({ const Value t199805[] = {listed({listed({Value((((-n3_84476) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_84476) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_84476) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t199806 = T6_84471; ({ const Value t199807[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t199806, NM(559), SITE(126087), t199807, uint32_t(1)); }); })}; invoke(t199804, NM(562), SITE(126088), t199805, uint32_t(2)); }); });
{ double j_84477 = 0.0;
for (; (j_84477 < n3_84476); (j_84477 = (j_84477 + 1.0))) {
{
double a2_84478 = (((j_84477 - (n3_84476 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t199809 = P15_84473; ({ const Value t199810[] = {listed({listed({Value((a2_84478 - 4.0)), Value(0.0)}), listed({Value((a2_84478 - 4.6)), Value(6.0), Value((a2_84478 - 1.0)), Value(10.6)}), listed({Value((a2_84478 - 0.9)), Value(12.0)}), listed({Value((a2_84478 + 0.9)), Value(12.0)}), listed({Value((a2_84478 + 1.0)), Value(10.6)}), listed({Value((a2_84478 + 4.6)), Value(6.0), Value((a2_84478 + 4.0)), Value(0.0)})}), ({ const Value t199811 = T6_84471; ({ const Value t199812[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t199811, NM(559), SITE(126089), t199812, uint32_t(1)); }); })}; invoke(t199809, NM(747), SITE(126090), t199810, uint32_t(2)); }); });
(void)({ const Value t199813 = P15_84473; ({ const Value t199814[] = {listed({listed({Value((a2_84478 - 1.0)), Value(0.0)}), listed({Value((a2_84478 - 1.0)), Value(2.2), Value(a2_84478), Value(2.3)}), listed({Value((a2_84478 + 1.0)), Value(2.2), Value((a2_84478 + 1.0)), Value(0.0)})}), ({ const Value t199815 = K2_84469; ({ const Value t199816[] = {({ const Value t199817 = K2_84469; ({ const Value t199818[] = {({ const Value t199819 = get(K2_84469, NM(207), SITE(126091)); ({ const Value t199820[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t199819, NM(193), SITE(126092), t199820, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_84477, 2.0)) ? (0.9 * num(get(get(K2_84469, NM(207), SITE(126093)), NM(65), SITE(126094)))) : 0.0))}; invoke(t199817, NM(556), SITE(126095), t199818, uint32_t(3)); }); })}; invoke(t199815, NM(555), SITE(126096), t199816, uint32_t(1)); }); })}; invoke(t199813, NM(747), SITE(126097), t199814, uint32_t(2)); }); });
if (less(get(T6_84471, NM(302), SITE(126098)), Value(1.6), 1)) {
(void)({ const Value t199821 = P15_84473; ({ const Value t199822[] = {({ const Value t199823 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t199824[] = {Value(function(w13981, "", 1, {Value(a2_84478)}, 2))}; invoke(t199823, NM(16), SITE(126099), t199824, uint32_t(1)); }); }), ({ const Value t199825 = K2_84469; ({ const Value t199826[] = {G.BLACK12_3166, Value(0.22)}; invoke(t199825, NM(555), SITE(126100), t199826, uint32_t(2)); }); }), Value(0.7)}; invoke(t199821, NM(210), SITE(126101), t199822, uint32_t(3)); }); });
}
if ((Jmod(j_84477, 2.0) == 0.0)) {
{ double e_84480 = 0.0;
for (; (e_84480 < 6.0); (e_84480 = (e_84480 + 1.0))) {
{
Value u_84481 = ({ double t199828 = e_84480; f417(time_84475, 0.06, t199828, Value(6.0), Value((j_84477 * 0.2))); });
(void)({ Value t199836 = ({ const Value t199829 = P15_84473; ({ const Value t199830[] = {Value((a2_84478 + (num(u_84481) * 14.0)))}; invoke(t199829, NM(477), SITE(126102), t199830, uint32_t(1)); }); }); Value t199837 = ({ const Value t199831 = P15_84473; ({ const Value t199832[] = {Value((12.5 + (num(u_84481) * 13.0)))}; invoke(t199831, NM(560), SITE(126103), t199832, uint32_t(1)); }); }); double t199838 = ({ double t199833 = (0.7 + (num(u_84481) * 3.0)); (t199833 * num(get(T6_84471, NM(302), SITE(126104)))); }); Value t199839 = ({ const Value t199834 = K2_84469; ({ const Value t199835[] = {get(get(K2_84469, NM(207), SITE(126105)), NM(579), SITE(126106)), get(get(K2_84469, NM(207), SITE(126107)), NM(49), SITE(126108)), Value(0.25)}; invoke(t199834, NM(556), SITE(126109), t199835, uint32_t(3)); }); }); double t199840 = (0.4 * (1.0 - num(u_84481))); f425(c2_84474, t199836, t199837, t199838, t199839, Value(t199840), Value(e_84480)); });
}
} }
}
if (truthy(({ const bool t199841 = less(get(get(K2_84469, NM(207), SITE(126110)), NM(65), SITE(126111)), Value(0.01), 1); !t199841 ? Value(t199841) : Value(Jmod(j_84477, 2.0)); }))) {
(void)({ const Value t199842[] = {K2_84469, ({ const Value t199843 = P15_84473; ({ const Value t199844[] = {Value(a2_84478)}; invoke(t199843, NM(477), SITE(126112), t199844, uint32_t(1)); }); }), ({ const Value t199845 = P15_84473; ({ const Value t199846[] = {Value(1.0)}; invoke(t199845, NM(560), SITE(126113), t199846, uint32_t(1)); }); }), Value((5.0 * num(get(T6_84471, NM(302), SITE(126114))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K2_84469, NM(207), SITE(126115)), NM(65), SITE(126116)))))}; call(G.glow3_3175, undefined, t199842, uint32_t(6)); });
}
}
} }
return undefined;
}
// region 103285
Value w14078(const Call& c) { (void)c;     Value K2_85337 = c[0]; Value X_85338 = c[1]; 
return get(({ const Value t202460 = get(K2_85337, NM(500), SITE(127909)); ({ const Value t202461[] = {X_85338}; invoke(t202460, NM(480), SITE(127910), t202461, uint32_t(1)); }); }), NM(329), SITE(127911));
}
// posthall 104143
Value w14113(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85579 = c[0]; Value i_85580 = c[1]; Value T6_85581 = c[2]; 
Value P15_85582 = ({ const Value t203148[] = {K2_85579, i_85580, T6_85581}; call(G.PT_3256, undefined, t203148, uint32_t(3)); }); const Value t203149 = T6_85581; needObject(t203149); Value r4_85583 = get(t203149, NM(61), SITE(128290)); Value wall6_85584 = ({ const Value t203150 = T6_85581; ({ const Value t203151[] = {({ Value t203153 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t203153, double(i32((num(({ const Value t203152[] = {Value(1.0)}; call(r4_85583, undefined, t203152, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203150, NM(559), SITE(128291), t203151, uint32_t(1)); }); }); Value pale2_85585 = ({ const Value t203154 = T6_85581; ({ const Value t203155[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t203154, NM(559), SITE(128292), t203155, uint32_t(1)); }); }); Value roof6_85586 = ({ const Value t203156 = T6_85581; ({ const Value t203157[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t203156, NM(559), SITE(128293), t203157, uint32_t(1)); }); }); Value sh4_85587 = ({ const Value t203158 = T6_85581; ({ const Value t203159[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t203158, NM(559), SITE(128294), t203159, uint32_t(1)); }); });
(void)({ const Value t203160 = P15_85582; ({ const Value t203161[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t203162 = T6_85581; ({ const Value t203163[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t203162, NM(559), SITE(128295), t203163, uint32_t(1)); }); })}; invoke(t203160, NM(476), SITE(128296), t203161, uint32_t(5)); }); });
(void)({ const Value t203164 = P15_85582; ({ const Value t203165[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall6_85584}; invoke(t203164, NM(476), SITE(128297), t203165, uint32_t(5)); }); });
(void)({ const Value t203166 = P15_85582; ({ const Value t203167[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall6_85584}; invoke(t203166, NM(476), SITE(128298), t203167, uint32_t(5)); }); });
(void)({ const Value t203168 = P15_85582; ({ const Value t203169[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof6_85586}; invoke(t203168, NM(562), SITE(128299), t203169, uint32_t(2)); }); });
(void)({ const Value t203170 = P15_85582; ({ const Value t203171[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof6_85586}; invoke(t203170, NM(562), SITE(128300), t203171, uint32_t(2)); }); });
(void)({ const Value t203172 = P15_85582; ({ const Value t203173[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall6_85584}; invoke(t203172, NM(747), SITE(128301), t203173, uint32_t(2)); }); });
(void)({ const Value t203174 = P15_85582; ({ const Value t203175[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_85585}; invoke(t203174, NM(476), SITE(128302), t203175, uint32_t(5)); }); });
(void)({ const Value t203176 = P15_85582; ({ const Value t203177[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_85585, Value(false)}; invoke(t203176, NM(476), SITE(128303), t203177, uint32_t(6)); }); });

for (Walk t203178(listed({Value((-1.0)), Value(1.0)})); t203178.next();) { Value d_85595 = t203178.now();
{ double e_85596 = 0.0;
for (; (e_85596 < 5.0); (e_85596 = (e_85596 + 1.0))) {
{
(void)({ double t203182 = (num(d_85595) * (8.0 + (e_85596 * 3.0))); f14114(t203182, 1.6, 0.85, 2.6, ({ const Value t203180[] = {Value(({ double t203181 = (10.0 + e_85596); (t203181 + (less(d_85595, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_85583, undefined, t203180, uint32_t(1)); }), P15_85582, K2_85579, sh4_85587, pale2_85585); });
(void)({ double t203185 = (num(d_85595) * (8.0 + (e_85596 * 3.0))); f14114(t203185, 5.5, 0.85, 2.7, ({ const Value t203183[] = {Value(({ double t203184 = (20.0 + e_85596); (t203184 + (less(d_85595, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_85583, undefined, t203183, uint32_t(1)); }), P15_85582, K2_85579, sh4_85587, pale2_85585); });
}
} }
}
(void)({ const Value t203186 = P15_85582; ({ const Value t203187[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t203188 = K2_85579; ({ const Value t203189[] = {({ const Value t203190 = K2_85579; ({ const Value t203191[] = {({ const Value t203192 = get(K2_85579, NM(207), SITE(128304)); ({ const Value t203193[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t203192, NM(193), SITE(128305), t203193, uint32_t(1)); }); }), G.WARM16_3251, Value((0.7 * num(get(get(K2_85579, NM(207), SITE(128306)), NM(65), SITE(128307)))))}; invoke(t203190, NM(556), SITE(128308), t203191, uint32_t(3)); }); })}; invoke(t203188, NM(555), SITE(128309), t203189, uint32_t(1)); }); })}; invoke(t203186, NM(747), SITE(128310), t203187, uint32_t(2)); }); });
(void)f14114((-3.8), 6.0, 0.8, 2.8, ({ const Value t203194[] = {Value(31.0)}; call(r4_85583, undefined, t203194, uint32_t(1)); }), P15_85582, K2_85579, sh4_85587, pale2_85585);
(void)f14114(3.8, 6.0, 0.8, 2.8, ({ const Value t203195[] = {Value(32.0)}; call(r4_85583, undefined, t203195, uint32_t(1)); }), P15_85582, K2_85579, sh4_85587, pale2_85585);
(void)({ const Value t203196 = P15_85582; ({ const Value t203197[] = {Value(0.0), Value(9.3), Value(1.25), pale2_85585}; invoke(t203196, NM(349), SITE(128311), t203197, uint32_t(4)); }); });
double h4_85589 = Jmod(num(get(get(K2_85579, NM(268), SITE(128312)), NM(174), SITE(128313))), 12.0);
(void)({ const Value t203198 = P15_85582; ({ const Value t203199[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_85589 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_85589 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_85589, 1.0) * G.TAU42_3249)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_85589, 1.0) * G.TAU42_3249)) * 0.95)))})})}), get(T6_85581, NM(49), SITE(128314)), Value(1.1)}; invoke(t203198, NM(210), SITE(128315), t203199, uint32_t(3)); }); });
(void)({ const Value t203200[] = {K2_85579, P15_85582, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t203201 = T6_85581; ({ const Value t203202[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t203201, NM(559), SITE(128316), t203202, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t203200, uint32_t(6)); });
(void)({ const Value t203203[] = {K2_85579, P15_85582, Value(26.0), Value(11.0), Value(5.0), ({ const Value t203204 = T6_85581; ({ const Value t203205[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t203204, NM(559), SITE(128317), t203205, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t203203, uint32_t(6)); });
if (less(get(get(K2_85579, NM(207), SITE(128318)), NM(65), SITE(128319)), Value(0.01), 1)) {
(void)({ const Value t203206[] = {K2_85579, P15_85582, ({ const Value t203207 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t203208[] = {Value(function(w14115, "", 1, {}, 2))}; invoke(t203207, NM(16), SITE(128320), t203208, uint32_t(1)); }); }), G.WARM16_3251, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t203206, uint32_t(6)); });
}
return undefined;
}
// toddyman 104818
Value w14170(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86082 = c[0]; Value q2_86083 = c[1]; Value T6_86084 = c[2]; 
Value P15_86085 = ({ const Value t204648[] = {K2_86082, get(T6_86084, NM(7), SITE(129170)), get(T6_86084, NM(8), SITE(129171)), get(T6_86084, NM(302), SITE(129172)), get(T6_86084, NM(190), SITE(129173))}; call(G.pen5_3174, undefined, t204648, uint32_t(5)); }); Value f3_86086 = get(T6_86084, NM(204), SITE(129174)); const Value t204649 = K2_86082; needObject(t204649); Value c2_86087 = get(t204649, NM(186), SITE(129175)); double H7_86088 = 13.0; double u_86089 = (0.5 + (0.42 * std::sin(({ double t204652 = (num(get(K2_86082, NM(502), SITE(129176))) * 0.07); (t204652 + (num(({ const Value t204650 = T6_86084; ({ const Value t204651[] = {Value(1.0)}; invoke(t204650, NM(61), SITE(129177), t204651, uint32_t(1)); }); })) * 6.0)); })))); double s2_86090 = (0.1 * std::sin((num(get(K2_86082, NM(502), SITE(129178))) * 1.4))); double y_86091 = ((H7_86088 * 0.84) * u_86089);
(void)({ const Value t204653 = c2_86087; invoke(t204653, NM(119), SITE(129179), nullptr, uint32_t(0)); });
(void)({ const Value t204654 = K2_86082; ({ const Value t204655[] = {c2_86087, element(get(get(K2_86082, NM(580), SITE(129180)), NM(3318), SITE(129181)), 1.0), get(T6_86084, NM(7), SITE(129182)), get(T6_86084, NM(8), SITE(129183)), Value((H7_86088 * num(get(T6_86084, NM(302), SITE(129184)))))}; invoke(t204654, NM(581), SITE(129185), t204655, uint32_t(5)); }); });
(void)({ const Value t204657 = ({ const Value t204656[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_86086, undefined, t204656, uint32_t(1)); }); set(c2_86087, NM(27), t204657, SITE(129186)); t204657; });
(void)({ const Value t204658 = c2_86087; invoke(t204658, NM(204), SITE(129187), nullptr, uint32_t(0)); });
(void)({ const Value t204661 = ({ const Value t204659 = K2_86082; ({ const Value t204660[] = {get(K2_86082, NM(49), SITE(129188)), Value(0.5)}; invoke(t204659, NM(555), SITE(129189), t204660, uint32_t(2)); }); }); set(c2_86087, NM(289), t204661, SITE(129190)); t204661; });
(void)({ const Value t204662 = c2_86087; invoke(t204662, NM(291), SITE(129191), nullptr, uint32_t(0)); });
(void)({ const Value t204663 = c2_86087; invoke(t204663, NM(119), SITE(129192), nullptr, uint32_t(0)); });
(void)({ const Value t204664 = K2_86082; ({ const Value t204665[] = {c2_86087, get(element(get(get(K2_86082, NM(580), SITE(129193)), NM(3318), SITE(129194)), 1.0), NM(52), SITE(129195)), get(T6_86084, NM(7), SITE(129196)), get(T6_86084, NM(8), SITE(129197)), Value((H7_86088 * num(get(T6_86084, NM(302), SITE(129198)))))}; invoke(t204664, NM(581), SITE(129199), t204665, uint32_t(5)); }); });
(void)({ const Value t204667 = ({ const Value t204666[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_86086, undefined, t204666, uint32_t(1)); }); set(c2_86087, NM(27), t204667, SITE(129200)); t204667; });
(void)({ const Value t204668 = c2_86087; invoke(t204668, NM(204), SITE(129201), nullptr, uint32_t(0)); });
(void)({ const Value t204669 = P15_86085; ({ const Value t204670[] = {({ Arr* t204671 = array(2); t204671->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H7_86088 * 0.82))})})); spread(t204671, ({ const Value t204672 = global(NM(122), SITE(129202)); ({ const Value t204673[] = {made(SHAPE(6), {Value(18.0)}), Value(function(w14171, "", 2, {}, 2))}; invoke(t204672, NM(123), SITE(129203), t204673, uint32_t(2)); }); })); Value{t204671}; }), ({ const Value t204674[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_86086, undefined, t204674, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T6_86084, NM(302), SITE(129204))))))}; invoke(t204669, NM(210), SITE(129205), t204670, uint32_t(3)); }); });
(void)({ const Value t204675 = P15_86085; ({ const Value t204676[] = {listed({listed({listed({Value(0.34), Value((y_86091 + 0.8))}), listed({Value(0.52), Value(((y_86091 + 0.4) + s2_86090))}), listed({Value(0.36), Value((y_86091 + s2_86090))})}), listed({listed({Value(0.34), Value((y_86091 + 0.8))}), listed({Value(0.5), Value(((y_86091 + 0.3) - s2_86090))}), listed({Value(0.34), Value(((y_86091 - 0.1) - s2_86090))})}), listed({listed({Value(0.42), Value((y_86091 + 1.3))}), listed({Value(0.3), Value(((y_86091 + 1.6) + s2_86090))})})}), ({ const Value t204677[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_86086, undefined, t204677, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T6_86084, NM(302), SITE(129206))))))}; invoke(t204675, NM(210), SITE(129207), t204676, uint32_t(3)); }); });
(void)({ const Value t204678 = P15_86085; ({ const Value t204679[] = {listed({listed({Value(0.3), Value((y_86091 + 0.8))}), listed({Value(0.34), Value((y_86091 + 1.4))}), listed({Value(0.6), Value((y_86091 + 1.4))}), listed({Value(0.56), Value((y_86091 + 0.8))})}), ({ const Value t204680[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_86086, undefined, t204680, uint32_t(1)); })}; invoke(t204678, NM(562), SITE(129208), t204679, uint32_t(2)); }); });
(void)({ const Value t204681 = P15_86085; ({ const Value t204682[] = {Value(0.42), Value((y_86091 + 1.58)), Value(0.12), ({ const Value t204683[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_86086, undefined, t204683, uint32_t(1)); })}; invoke(t204681, NM(349), SITE(129209), t204682, uint32_t(4)); }); });
(void)({ const Value t204684 = P15_86085; ({ const Value t204685[] = {Value(0.7), Value((y_86091 + 0.74)), Value(0.16), ({ const Value t204686[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_86086, undefined, t204686, uint32_t(1)); })}; invoke(t204684, NM(349), SITE(129210), t204685, uint32_t(4)); }); });
{ double e_86094 = 0.0;
for (; (e_86094 < 4.0); (e_86094 = (e_86094 + 1.0))) {
(void)({ const Value t204688 = P15_86085; ({ const Value t204689[] = {Value(((-1.8) + (e_86094 * 0.36))), Value(0.17), Value(0.17), ({ const Value t204690[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_86086, undefined, t204690, uint32_t(1)); })}; invoke(t204688, NM(349), SITE(129211), t204689, uint32_t(4)); }); });
} }
(void)({ const Value t204691 = K2_86082; ({ const Value t204692[] = {Value((num(get(q2_86083, NM(103), SITE(129212))) - 2.8)), get(q2_86083, NM(493), SITE(129213)), ({ Obj* t204693 = object(3); copyInto(t204693, ({ const Value t204694 = K2_86082; ({ const Value t204695[] = {get(q2_86083, NM(495), SITE(129214))}; invoke(t204694, NM(631), SITE(129215), t204695, uint32_t(1)); }); })); t204693->put(NM(361), TX(1320)); t204693->put(NM(370), Value(1.0)); Value{t204693}; })}; invoke(t204691, NM(505), SITE(129216), t204692, uint32_t(3)); }); });
return undefined;
}
// function 105714
Value w14230(const Call& c) { (void)c;     Value __86468 = c[0]; Value e_86469 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_86469) * 2.0)))}), listed({Value(((-134.0) + (num(e_86469) * 13.0))), Value(15.0)})});
}
// rockart 106152
Value w14276(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86802 = c[0]; Value i_86803 = c[1]; Value T6_86804 = c[2]; 
const Value t206708 = T6_86804; needObject(t206708); Value r4_86805 = get(t206708, NM(61), SITE(130368)); Value P15_86806 = ({ const Value t206709[] = {K2_86802, T6_86804, ({ const Value t206710[] = {T6_86804}; call(G.flip2_3293, undefined, t206710, uint32_t(1)); }), Value(2.0)}; call(G.P02_3290, undefined, t206709, uint32_t(4)); }); Value st6_86807 = ({ const Value t206711 = T6_86804; ({ const Value t206712[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t206711, NM(559), SITE(130369), t206712, uint32_t(1)); }); }); Value ochre_86808 = ({ const Value t206713 = T6_86804; ({ const Value t206714[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t206713, NM(559), SITE(130370), t206714, uint32_t(1)); }); });
(void)({ const Value t206715 = P15_86806; ({ const Value t206716[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t206717 = T6_86804; ({ const Value t206718[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t206717, NM(559), SITE(130371), t206718, uint32_t(1)); }); })}; invoke(t206715, NM(562), SITE(130372), t206716, uint32_t(2)); }); });
(void)({ const Value t206719 = P15_86806; ({ const Value t206720[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st6_86807}; invoke(t206719, NM(562), SITE(130373), t206720, uint32_t(2)); }); });
(void)({ const Value t206721 = P15_86806; ({ const Value t206722[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t206723 = T6_86804; ({ const Value t206724[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t206723, NM(559), SITE(130374), t206724, uint32_t(1)); }); })}; invoke(t206721, NM(562), SITE(130375), t206722, uint32_t(2)); }); });
(void)({ const Value t206725 = P15_86806; ({ const Value t206726[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t206727[] = {K2_86802, Value(0.4)}; call(G.shade8_3292, undefined, t206727, uint32_t(2)); }), Value(false)}; invoke(t206725, NM(562), SITE(130376), t206726, uint32_t(3)); }); });
{ double e_86809 = 0.0;
for (; (e_86809 < 4.0); (e_86809 = (e_86809 + 1.0))) {
{
double a2_86810 = ((-9.6) + (e_86809 * 4.4)); double y_86811 = (2.2 + (0.5 * num(({ const Value t206729[] = {Value(e_86809)}; call(r4_86805, undefined, t206729, uint32_t(1)); }))));
(void)({ const Value t206730 = P15_86806; ({ const Value t206731[] = {listed({listed({Value((a2_86810 - 1.0)), Value(y_86811)}), listed({Value((a2_86810 - 0.9)), Value((y_86811 + 0.7)), Value((0.0 + a2_86810)), Value((y_86811 + 0.7))}), listed({Value((a2_86810 + 0.7)), Value((y_86811 + 0.8)), Value((a2_86810 + 1.0)), Value((y_86811 + 1.2))}), listed({Value((a2_86810 + 1.4)), Value((y_86811 + 1.0)), Value((a2_86810 + 1.0)), Value((y_86811 + 0.8))}), listed({Value((a2_86810 + 0.8)), Value((y_86811 + 0.2)), Value((a2_86810 + 0.7)), Value(y_86811)})}), ochre_86808}; invoke(t206730, NM(747), SITE(130377), t206731, uint32_t(2)); }); });
(void)({ const Value t206732 = P15_86806; ({ const Value t206733[] = {listed({listed({listed({Value((a2_86810 - 0.8)), Value(y_86811)}), listed({Value((a2_86810 - 0.9)), Value((y_86811 - 0.8))})}), listed({listed({Value((a2_86810 - 0.6)), Value(y_86811)}), listed({Value((a2_86810 - 0.5)), Value((y_86811 - 0.8))})}), listed({listed({Value((a2_86810 + 0.5)), Value(y_86811)}), listed({Value((a2_86810 + 0.4)), Value((y_86811 - 0.8))})}), listed({listed({Value((a2_86810 + 0.7)), Value(y_86811)}), listed({Value((a2_86810 + 0.8)), Value((y_86811 - 0.8))})}), listed({listed({Value((a2_86810 + 1.1)), Value((y_86811 + 1.2))}), listed({Value((a2_86810 + 0.8)), Value((y_86811 + 1.7))})})}), ochre_86808, Value(Jmax(1.0, (0.1 * num(get(T6_86804, NM(302), SITE(130378))))))}; invoke(t206732, NM(210), SITE(130379), t206733, uint32_t(3)); }); });
}
} }
{ double e_86812 = 0.0;
for (; (e_86812 < 3.0); (e_86812 = (e_86812 + 1.0))) {
{
double a2_86813 = (9.0 + e_86812);
(void)({ const Value t206735 = P15_86806; ({ const Value t206736[] = {listed({listed({listed({Value(a2_86813), Value(1.2)}), listed({Value((a2_86813 + 0.2)), Value(1.9)}), listed({Value((a2_86813 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_86813 + 0.2)), Value(1.9)}), listed({Value((a2_86813 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_86813 - 0.3)), Value(2.2)}), listed({Value((a2_86813 + 0.9)), Value(2.4)})})}), ochre_86808, Value(Jmax(1.0, (0.1 * num(get(T6_86804, NM(302), SITE(130380))))))}; invoke(t206735, NM(210), SITE(130381), t206736, uint32_t(3)); }); });
}
} }
{ double e_86814 = 0.0;
for (; (e_86814 < 5.0); (e_86814 = (e_86814 + 1.0))) {
(void)({ const Value t206738 = P15_86806; ({ const Value t206739[] = {({ const Value t206740[] = {({ Value t206741 = get(i_86803, NM(492), SITE(130382)); add(t206741, Value(e_86814)); }), Value(((-21.0) + (e_86814 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_3187, undefined, t206740, uint32_t(7)); }), ({ const Value t206742 = T6_86804; ({ const Value t206743[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t206742, NM(559), SITE(130383), t206743, uint32_t(1)); }); }), Value(false)}; invoke(t206738, NM(562), SITE(130384), t206739, uint32_t(3)); }); });
} }
if ((less(({ const Value t206744[] = {K2_86802, get(i_86803, NM(492), SITE(130385))}; call(G.day10_3080, undefined, t206744, uint32_t(2)); }), Value(0.4), 1) && less(get(T6_86804, NM(302), SITE(130386)), Value(3.0), 1))) {
{
(void)({ const Value t206745 = K2_86802; ({ const Value t206746[] = {Value(({ Value t206747 = get(i_86803, NM(103), SITE(130387)); (num(t206747) - (num(get(P15_86806, NM(370), SITE(130388))) * 13.0)); })), Value((num(get(i_86803, NM(493), SITE(130389))) - 1.4)), ({ Obj* t206748 = object(3); copyInto(t206748, ({ const Value t206749 = K2_86802; ({ const Value t206750[] = {get(i_86803, NM(492), SITE(130390))}; invoke(t206749, NM(631), SITE(130391), t206750, uint32_t(1)); }); })); t206748->put(NM(84), TX(1389)); t206748->put(NM(370), get(P15_86806, NM(370), SITE(130392))); Value{t206748}; })}; invoke(t206745, NM(505), SITE(130393), t206746, uint32_t(3)); }); });
(void)({ const Value t206751 = K2_86802; ({ const Value t206752[] = {Value(({ Value t206753 = get(i_86803, NM(103), SITE(130394)); (num(t206753) - (num(get(P15_86806, NM(370), SITE(130395))) * 14.6)); })), Value((num(get(i_86803, NM(493), SITE(130396))) - 1.4)), ({ Obj* t206754 = object(3); copyInto(t206754, ({ const Value t206755 = K2_86802; ({ const Value t206756[] = {add(get(i_86803, NM(492), SITE(130397)), Value(1.0))}; invoke(t206755, NM(631), SITE(130398), t206756, uint32_t(1)); }); })); t206754->put(NM(84), TX(511)); t206754->put(NM(370), get(P15_86806, NM(370), SITE(130399))); Value{t206754}; })}; invoke(t206751, NM(505), SITE(130400), t206752, uint32_t(3)); }); });
}
}
return undefined;
}
// pounding 106374
Value w14301(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86953 = c[0]; Value q2_86954 = c[1]; Value T6_86955 = c[2]; 
Value P15_86956 = ({ const Value t207136[] = {K2_86953, get(T6_86955, NM(7), SITE(130666)), get(T6_86955, NM(8), SITE(130667)), get(T6_86955, NM(302), SITE(130668)), get(T6_86955, NM(190), SITE(130669))}; call(G.pen5_3174, undefined, t207136, uint32_t(5)); }); Value f3_86957 = get(T6_86955, NM(204), SITE(130670)); double w_86958 = (num(get(K2_86953, NM(502), SITE(130671))) * 4.4);
(void)({ const Value t207137 = P15_86956; ({ const Value t207138[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t207139[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_86957, undefined, t207139, uint32_t(1)); })}; invoke(t207137, NM(562), SITE(130672), t207138, uint32_t(2)); }); });
for (Walk t207140(listed({Value((-1.0)), Value(1.0)})); t207140.next();) { Value d_86959 = t207140.now();
{
double u_86960 = ((std::sin((w_86958 + (less(d_86959, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t207141 = K2_86953; ({ const Value t207142[] = {({ Value t207143 = get(q2_86954, NM(103), SITE(130673)); add(t207143, Value((num(d_86959) * 0.8))); }), get(q2_86954, NM(493), SITE(130674)), ({ Obj* t207144 = object(3); copyInto(t207144, ({ const Value t207145 = K2_86953; ({ const Value t207146[] = {add(get(q2_86954, NM(495), SITE(130675)), d_86959)}; invoke(t207145, NM(631), SITE(130676), t207146, uint32_t(1)); }); })); t207144->put(NM(361), TX(1076)); t207144->put(NM(370), Value((-num(d_86959)))); Value{t207144}; })}; invoke(t207141, NM(505), SITE(130677), t207142, uint32_t(3)); }); });
(void)({ const Value t207147 = P15_86956; ({ const Value t207148[] = {listed({listed({listed({Value((num(d_86959) * 0.1)), Value((0.5 + (0.5 * u_86960)))}), listed({Value((num(d_86959) * 0.26)), Value((1.9 + (0.5 * u_86960)))})})}), ({ const Value t207149[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_86957, undefined, t207149, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T6_86955, NM(302), SITE(130678))))))}; invoke(t207147, NM(210), SITE(130679), t207148, uint32_t(3)); }); });
Value c0_86961 = ({ const Value t207150[] = {({ Value t207151 = G.STRONG_3088; element(t207151, Jmod(double(i32(num(add(add(get(q2_86954, NM(495), SITE(130680)), d_86959), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_86957, undefined, t207150, uint32_t(1)); });
(void)({ const Value t207152 = P15_86956; ({ const Value t207153[] = {listed({listed({Value(((num(d_86959) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_86959) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_86959) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_86959) * 0.8) + 0.2)), Value(1.0)})}), c0_86961}; invoke(t207152, NM(562), SITE(130681), t207153, uint32_t(2)); }); });
}
}
(void)({ const Value t207154 = P15_86956; ({ const Value t207155[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t207156[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_86957, undefined, t207156, uint32_t(1)); })}; invoke(t207154, NM(562), SITE(130682), t207155, uint32_t(2)); }); });
{ double e_86962 = 0.0;
for (; (e_86962 < 3.0); (e_86962 = (e_86962 + 1.0))) {
(void)({ const Value t207158 = K2_86953; ({ const Value t207159[] = {TX(1482), ({ Value t207160 = add(get(q2_86954, NM(103), SITE(130683)), Value(2.0)); add(t207160, Value((e_86962 * 0.7))); }), Value((num(get(q2_86954, NM(493), SITE(130684))) - 0.2)), made(SHAPE(2106), {Value((truthy(double(i32(e_86962) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t207161 = get(K2_86953, NM(502), SITE(130685)); add(t207161, Value(e_86962)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t207162 = listed({TX(13206), TX(13207), TX(13058)}); element(t207162, e_86962); })})}; invoke(t207158, NM(1152), SITE(130686), t207159, uint32_t(4)); }); });
} }
return undefined;
}
// function 107815
Value w14383(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87227 = c.fn->held_()[0]; const Value x_87228 = c.fn->held_()[1]; const Value e_87229 = c.fn->held_()[2];   
if (less(({ const Value t207564 = S44_87227; ({ const Value t207565[] = {Value(70.0)}; invoke(t207564, NM(61), SITE(130889), t207565, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t207566[] = {get(S44_87227, NM(1195), SITE(130890)), add(get(S44_87227, NM(477), SITE(130891)), x_87228), add(get(S44_87227, NM(493), SITE(130892)), Value(0.4)), Value(double(i32(num(add(get(S44_87227, NM(495), SITE(130893)), e_87229))) & i32(4095.0))), made(SHAPE(272), {Value((less(({ const Value t207567 = S44_87227; ({ const Value t207568[] = {Value(72.0)}; invoke(t207567, NM(61), SITE(130894), t207568, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_3227, undefined, t207566, uint32_t(5)); });
} else {
(void)({ const Value t207569 = S44_87227; ({ const Value t207570[] = {x_87228, made(SHAPE(2066), {Value((-0.4)), Value((less(({ const Value t207571 = S44_87227; ({ const Value t207572[] = {Value(72.0)}; invoke(t207571, NM(61), SITE(130895), t207572, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t207573 = S44_87227; ({ const Value t207574[] = {Value(71.0)}; invoke(t207573, NM(61), SITE(130896), t207574, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1076) : TX(500))}), e_87229}; invoke(t207569, NM(505), SITE(130897), t207570, uint32_t(3)); }); });
}
return undefined;
}
// function 110029
Value w14574(const Call& c) { (void)c;     Value __88023 = c[0]; Value e_88024 = c[1]; 
return listed({add(Value((-9.5)), e_88024), Value(3.35)});
}
// parrothead 110801
Value w14639(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88554 = c[0]; Value q2_88555 = c[1]; Value T6_88556 = c[2]; 
Value P15_88557 = ({ const Value t211272[] = {K2_88554, T6_88556}; call(G.small6_3422, undefined, t211272, uint32_t(2)); }); Value s2_88558 = get(q2_88555, NM(495), SITE(133043)); const Value t211273 = listOf(listed({Value(0.0), Value(0.0)})); Value x_88559 = element(t211273, 0.0); Value y_88560 = element(t211273, 1.0);
(void)({ x_88559; undefined; });
(void)({ y_88560; undefined; });
(void)({ const Value t211274[] = {K2_88554, P15_88557, Value(1.4), Value(2.4), ({ const Value t211275 = T6_88556; ({ const Value t211276[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t211275, NM(204), SITE(133044), t211276, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_3457, undefined, t211274, uint32_t(6)); });
(void)({ const Value t211277 = K2_88554; ({ const Value t211278[] = {get(q2_88555, NM(103), SITE(133045)), get(q2_88555, NM(493), SITE(133046)), ({ Obj* t211279 = object(6); copyInto(t211279, ({ const Value t211280 = K2_88554; ({ const Value t211281[] = {s2_88558}; invoke(t211280, NM(631), SITE(133047), t211281, uint32_t(1)); }); })); t211279->put(NM(361), TX(1320)); t211279->put(NM(84), TX(1074)); t211279->put(NM(460), TX(13408)); t211279->put(NM(297), Value(2.0)); t211279->put(NM(469), TX(13204)); Value{t211279}; })}; invoke(t211277, NM(505), SITE(133048), t211278, uint32_t(3)); }); });
(void)({ const Value t211282 = P15_88557; ({ const Value t211283[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t211284 = T6_88556; ({ const Value t211285[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t211284, NM(204), SITE(133049), t211285, uint32_t(1)); }); })}; invoke(t211282, NM(476), SITE(133050), t211283, uint32_t(5)); }); });
double a2_88561 = (-0.3); double h4_88562 = 1.2;
(void)({ const Value t211286 = P15_88557; ({ const Value t211287[] = {listed({listed({Value((a2_88561 - 0.1)), Value(h4_88562)}), listed({Value((a2_88561 - 0.34)), Value((h4_88562 - 0.34))}), listed({Value(a2_88561), Value((h4_88562 + 0.06))}), listed({Value((a2_88561 + 0.06)), Value((h4_88562 + 0.26))}), listed({Value((a2_88561 + 0.16)), Value((h4_88562 + 0.16))}), listed({Value((a2_88561 + 0.08)), Value((h4_88562 - 0.02))})}), ({ const Value t211288 = T6_88556; ({ const Value t211289[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t211288, NM(204), SITE(133051), t211289, uint32_t(1)); }); })}; invoke(t211286, NM(562), SITE(133052), t211287, uint32_t(2)); }); });
(void)({ const Value t211290 = P15_88557; ({ const Value t211291[] = {listed({listed({Value((a2_88561 - 0.14)), Value((h4_88562 - 0.02))}), listed({Value((a2_88561 - 0.4)), Value((h4_88562 - 0.4))}), listed({Value((a2_88561 - 0.02)), Value(h4_88562)})}), ({ const Value t211292 = T6_88556; ({ const Value t211293[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t211292, NM(204), SITE(133053), t211293, uint32_t(1)); }); }), Value(false)}; invoke(t211290, NM(562), SITE(133054), t211291, uint32_t(3)); }); });
return undefined;
}
// gatorpond 111176
Value w14688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88861 = c[0]; Value q2_88862 = c[1]; Value T6_88863 = c[2]; 
const Value t212192 = K2_88861; needObject(t212192); Value c2_88864 = get(t212192, NM(186), SITE(133687)); Value css12_88865 = get(t212192, NM(555), SITE(133688)); Value L5_88866 = get(t212192, NM(207), SITE(133689));
(void)({ const Value t212193 = c2_88864; invoke(t212193, NM(119), SITE(133690), nullptr, uint32_t(0)); });
(void)({ const Value t212194 = c2_88864; ({ const Value t212195[] = {get(T6_88863, NM(7), SITE(133691)), get(T6_88863, NM(8), SITE(133692)), Value((11.0 * num(get(T6_88863, NM(302), SITE(133693))))), Value((1.3 * num(get(T6_88863, NM(302), SITE(133694))))), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t212194, NM(324), SITE(133695), t212195, uint32_t(7)); }); });
(void)({ const Value t212199 = ({ const Value t212196[] = {({ const Value t212197 = K2_88861; ({ const Value t212198[] = {get(L5_88866, NM(579), SITE(133696)), get(L5_88866, NM(13), SITE(133697)), Value(0.3)}; invoke(t212197, NM(556), SITE(133698), t212198, uint32_t(3)); }); })}; call(css12_88865, undefined, t212196, uint32_t(1)); }); set(c2_88864, NM(27), t212199, SITE(133699)); t212199; });
(void)({ const Value t212200 = c2_88864; invoke(t212200, NM(204), SITE(133700), nullptr, uint32_t(0)); });
(void)({ const Value t212202 = ({ const Value t212201[] = {get(K2_88861, NM(49), SITE(133701)), Value(0.4)}; call(css12_88865, undefined, t212201, uint32_t(2)); }); set(c2_88864, NM(289), t212202, SITE(133702)); t212202; });
(void)({ const Value t212203 = c2_88864; invoke(t212203, NM(291), SITE(133703), nullptr, uint32_t(0)); });
(void)({ const Value t212204 = K2_88861; ({ const Value t212205[] = {TX(1450), Value((num(get(q2_88862, NM(103), SITE(133704))) - 5.0)), Value((num(get(q2_88862, NM(493), SITE(133705))) - 1.6)), made(SHAPE(2124), {Value(1.0), TX(13424), Value(0.9)})}; invoke(t212204, NM(1152), SITE(133706), t212205, uint32_t(4)); }); });
Value P15_88867 = ({ const Value t212206[] = {K2_88861, T6_88863}; call(G.small6_3422, undefined, t212206, uint32_t(2)); });
(void)({ const Value t212207 = P15_88867; ({ const Value t212208[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t212209 = T6_88863; ({ const Value t212210[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t212209, NM(204), SITE(133707), t212210, uint32_t(1)); }); }), Value(1.4)}; invoke(t212207, NM(210), SITE(133708), t212208, uint32_t(3)); }); });
(void)({ const Value t212211 = P15_88867; ({ const Value t212212[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t212213 = T6_88863; ({ const Value t212214[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t212213, NM(204), SITE(133709), t212214, uint32_t(1)); }); })}; invoke(t212211, NM(476), SITE(133710), t212212, uint32_t(5)); }); });
(void)({ const Value t212215 = P15_88867; ({ const Value t212216[] = {TX(13448), Value(9.0), Value(1.24), Value(0.23), ({ const Value t212217[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_88865, undefined, t212217, uint32_t(1)); })}; invoke(t212215, NM(39), SITE(133711), t212216, uint32_t(5)); }); });
(void)({ const Value t212218 = P15_88867; ({ const Value t212219[] = {TX(13449), Value(9.0), Value(0.92), Value(0.25), ({ const Value t212220[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_88865, undefined, t212220, uint32_t(1)); })}; invoke(t212218, NM(39), SITE(133712), t212219, uint32_t(5)); }); });
return undefined;
}
// mat5 111399
Value f14694(Value q2_88882, Value K2_88872, Value T6_88875) { 
return ({ const Value t212286 = K2_88872; ({ const Value t212287[] = {({ const Value t212288 = T6_88875; ({ const Value t212289[] = {q2_88882}; invoke(t212288, NM(876), SITE(133758), t212289, uint32_t(1)); }); })}; invoke(t212286, NM(555), SITE(133759), t212287, uint32_t(1)); }); });
}
Value w14694(const Call& c) { (void)c; const Value K2_88872 = c.fn->held_()[0]; const Value T6_88875 = c.fn->held_()[1]; return Value(f14694(c[0], K2_88872, T6_88875)); }
// f3 112461
Value f14758(Value q2_89256, bool s2_89257, Value mat5_89252) { 
return listed({({ const Value t213258[] = {q2_89256}; call(mat5_89252, undefined, t213258, uint32_t(1)); }), Value(s2_89257)});
}
// fair3 114054
Value w14919(const Call& c) { Globals& G = *now_; (void)c;     Value e_90261 = c[0]; 
return ({ const Value t216378 = ({ const Value t216377 = ({ const Value t216376[] = {e_90261}; call(G.day15_3559, undefined, t216376, uint32_t(1)); }); !truthy(t216377) ? t216377 : Value(less(get(get(e_90261, NM(501), SITE(135969)), NM(489), SITE(135970)), Value(0.15), 0)); }); !truthy(t216378) ? t216378 : Value(less(get(get(e_90261, NM(501), SITE(135971)), NM(533), SITE(135972)), Value(0.85), 0)); });
}
// function 114590
Value w14958(const Call& c) { (void)c;     Value e_90335 = c[0]; 
return Value((less(get(e_90335, NM(614), SITE(136009)), Value(110.0), 1) && less(get(e_90335, NM(614), SITE(136010)), Value(300.0), 0)));
}
// feels 115356
Value w15019(const Call& c) { Globals& G = *now_; (void)c;     Value w_90501 = c[0]; Value s2_90502 = c[1]; Value hour_90503 = c[2]; 
double h4_90504 = Jmod((Jmod(num(hour_90503), 24.0) + 24.0), 24.0); double day17_90505 = (Jpow(Jmax(0.0, std::sin((((h4_90504 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_90504 > 6.2) && (h4_90504 < 17.8)) ? 1.0 : 0.0)); Value cool_90506 = ({ const Value t216672[] = {Value((((h4_90504 > 12.0) ? (h4_90504 - 17.8) : (h4_90504 + 6.2)) / 12.0))}; call(G.clamp4_264, undefined, t216672, uint32_t(1)); }); const Value t216675 = listOf(({ const Value t216673 = w_90501; ({ const Value t216674[] = {s2_90502}; invoke(t216673, NM(684), SITE(136222), t216674, uint32_t(1)); }); })); Value a2_90508 = element(t216675, 0.0); Value b_90509 = element(t216675, 1.0); Value t_90510 = element(t216675, 2.0); Value dome3_90511 = get(({ const Value t216676[] = {w_90501, s2_90502}; call(G.chapter_3605, undefined, t216676, uint32_t(2)); }), NM(1060), SITE(136223)); Value L5_90512 = ({ Value t216678; t216678 = ({ const Value t216679 = dome3_90511; if (t216679.none()) goto L216677; get(t216679, NM(3332), SITE(136224)); }); L216677: t216678; }); double air_90513 = ({ Value t216692 = ({ const Value t216680[] = {w_90501, s2_90502}; call(G.depthAt_3615, undefined, t216680, uint32_t(2)); }); Jmax(num(t216692), (truthy(L5_90512) ? ({ Value t216691 = ({ const Value t216681[] = {s2_90502, element(get(element(L5_90512, 0.0), NM(1710), SITE(136225)), 0.0), Value((num(({ const Value t216682 = get(element(L5_90512, 0.0), NM(1710), SITE(136226)); ({ const Value t216683[] = {Value((-1.0))}; invoke(t216682, NM(81), SITE(136227), t216683, uint32_t(1)); }); })) - 30.0))}; call(G.ease_267, undefined, t216681, uint32_t(3)); }); (num(t216691) * (1.0 - num(({ const Value t216684[] = {s2_90502, add(element(get(({ const Value t216685 = L5_90512; ({ const Value t216686[] = {Value((-1.0))}; invoke(t216685, NM(81), SITE(136228), t216686, uint32_t(1)); }); }), NM(1710), SITE(136229)), 0.0), Value(30.0)), ({ const Value t216689 = get(({ const Value t216687 = L5_90512; ({ const Value t216688[] = {Value((-1.0))}; invoke(t216687, NM(81), SITE(136230), t216688, uint32_t(1)); }); }), NM(1710), SITE(136231)); ({ const Value t216690[] = {Value((-1.0))}; invoke(t216689, NM(81), SITE(136232), t216690, uint32_t(1)); }); })}; call(G.ease_267, undefined, t216684, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t216693[] = {({ const Value t216694[] = {f15020(a2_90508, cool_90506, day17_90505), f15020(b_90509, cool_90506, day17_90505), t_90510}; call(G.mix3_265, undefined, t216694, uint32_t(3)); }), Value(21.0), Value(air_90513)}; call(G.mix3_265, undefined, t216693, uint32_t(3)); }))));
}
// dim3 115890
Value w15081(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90859 = c[0]; Value q2_90860 = c[1]; Value t217316 = c[2]; if (t217316.undef()) t217316 = Value(0.6); Value k_90861 = t217316; 
return (truthy(get(B14_90859, NM(126), SITE(136531))) ? ({ const Value t217317[] = {({ const Value t217318 = q2_90860; ({ const Value t217319[] = {Value(function(w15082, "", 1, {k_90861}, 2))}; invoke(t217318, NM(16), SITE(136530), t217319, uint32_t(1)); }); })}; call(G.css4_3649, undefined, t217317, uint32_t(1)); }) : q2_90860);
}
// hives 116306
Value w15134(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91128 = c[0]; 
(void)({ const Value t217940 = E2_91128; ({ const Value t217941[] = {TX(13596), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t217940, NM(716), SITE(136791), t217941, uint32_t(5)); }); });
(void)({ const Value t217942 = E2_91128; ({ const Value t217943[] = {Value(1.0), Value(2.7), made(SHAPE(2147), {TX(117), Value((-1.0)), Value(2.0), TX(13597), TX(13597), TX(13597), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t217942, NM(425), SITE(136792), t217943, uint32_t(3)); }); });
(void)({ Value t217947 = get(get(E2_91128, NM(1195), SITE(136794)), NM(186), SITE(136795)); ({ const Value t217946 = ({ const Value t217944 = E2_91128; ({ const Value t217945[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t217944, NM(178), SITE(136793), t217945, uint32_t(1)); }); }); set(t217947, NM(27), t217946, SITE(136796)); t217946; }); });
{ double i_91129 = 0.0;
for (; (i_91129 < 9.0); (i_91129 = (i_91129 + 1.0))) {
{
double a2_91130 = ({ double t217951 = ({ Value t217950 = get(E2_91128, NM(174), SITE(136797)); (num(t217950) * num(add(Value(1.2), ({ const Value t217949[] = {Value(i_91129), Value(3.0)}; call(G.hash_268, undefined, t217949, uint32_t(2)); })))); }); (t217951 + (i_91129 * 2.0)); });
(void)({ const Value t217952 = get(get(E2_91128, NM(1195), SITE(136798)), NM(186), SITE(136799)); ({ const Value t217953[] = {({ const Value t217954 = get(E2_91128, NM(876), SITE(136800)); ({ const Value t217955[] = {Value((std::sin(a2_91130) * num(add(Value(1.0), ({ const Value t217956[] = {Value(i_91129), Value(4.0)}; call(G.hash_268, undefined, t217956, uint32_t(2)); })))))}; invoke(t217954, NM(477), SITE(136801), t217955, uint32_t(1)); }); }), ({ const Value t217957 = get(E2_91128, NM(876), SITE(136802)); ({ const Value t217958[] = {Value((1.1 + (0.7 * std::sin(((a2_91130 * 1.7) + i_91129)))))}; invoke(t217957, NM(560), SITE(136803), t217958, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t217952, NM(46), SITE(136804), t217953, uint32_t(4)); }); });
}
} }
return undefined;
}
// boatup 116525
Value w15158(const Call& c) { (void)c;     Value E2_91235 = c[0]; 
(void)({ const Value t218244 = E2_91235; ({ const Value t218245[] = {TX(13613), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_91235, NM(495), SITE(137022)))) & i32(3.0)))}; invoke(t218244, NM(716), SITE(137023), t218245, uint32_t(6)); }); });
if (less(get(E2_91235, NM(1132), SITE(137024)), Value(0.3), 1)) {
(void)({ const Value t218246 = E2_91235; ({ const Value t218247[] = {Value(1.0), Value((-1.6)), made(SHAPE(2146), {TX(117), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t218246, NM(425), SITE(137025), t218247, uint32_t(5)); }); });
}
return undefined;
}
// sun 116544
Value w15161(const Call& c) { (void)c;     Value E2_91240 = c[0]; 
(void)({ const Value t218270 = E2_91240; ({ const Value t218271[] = {TX(1499), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_91240, NM(495), SITE(137042)))), 3.0))}; invoke(t218270, NM(716), SITE(137043), t218271, uint32_t(6)); }); });
if ((!truthy(get(E2_91240, NM(576), SITE(137044))) || less(get(E2_91240, NM(1132), SITE(137045)), Value(0.3), 0))) {
return undefined;
}
for (Walk t218272(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t218272.next();) { const Value t218273 = listOf(t218272.now()); Value k_91241 = element(t218273, 0.0); Value x_91242 = element(t218273, 1.0);
{
(void)({ const Value t218274 = get(E2_91240, NM(876), SITE(137046)); ({ const Value t218275[] = {Value((num(x_91242) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t218276 = E2_91240; ({ const Value t218277[] = {({ Value t218278 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t218278, ((Jmod(num(add(k_91241, get(E2_91240, NM(495), SITE(137048)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_91241, get(E2_91240, NM(495), SITE(137047)))), 3.0))); })}; invoke(t218276, NM(178), SITE(137049), t218277, uint32_t(1)); }); }), Value(false)}; invoke(t218274, NM(476), SITE(137050), t218275, uint32_t(6)); }); });
(void)({ const Value t218279 = E2_91240; ({ const Value t218280[] = {k_91241, x_91242, made(SHAPE(2168), {(truthy(double(i32(num(k_91241)) & i32(1.0))) ? TX(1397) : TX(1381)), Value(1.0), Value(1.0), Value(1.0), ({ Value t218281 = listed({TX(2319), TX(13614), TX(11977)}); element(t218281, Jmod(std::fabs(num(get(E2_91240, NM(495), SITE(137051)))), 3.0)); }), ({ Value t218282 = listed({TX(2319), TX(13614), TX(11977)}); element(t218282, Jmod(std::fabs(num(add(get(E2_91240, NM(495), SITE(137052)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_91241)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t218279, NM(425), SITE(137053), t218280, uint32_t(3)); }); });
}
}
return undefined;
}
// roof 116752
Value w15186(const Call& c) { (void)c;   const Value h4_91314 = c.fn->held_()[0]; const Value w_91313 = c.fn->held_()[1];  Value X_91319 = c[0]; Value z_91320 = c[1]; 
return Value(f3395(h4_91314, X_91319, z_91320, get(w_91313, NM(492), SITE(137135))));
}
// mixc 119512
Value w15293(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91656 = c[0]; Value b_91657 = c[1]; Value t_91658 = c[2]; 
return listed({({ const Value t219095[] = {element(a2_91656, 0.0), element(b_91657, 0.0), t_91658}; call(G.mix3_265, undefined, t219095, uint32_t(3)); }), ({ const Value t219096[] = {element(a2_91656, 1.0), element(b_91657, 1.0), t_91658}; call(G.mix3_265, undefined, t219096, uint32_t(3)); }), ({ const Value t219097[] = {element(a2_91656, 2.0), element(b_91657, 2.0), t_91658}; call(G.mix3_265, undefined, t219097, uint32_t(3)); })});
}
// cityGlow 123799
Value w15601(const Call& c) { (void)c;     Value K2_93314 = c[0]; 
return f3899(K2_93314, Value((0.42 * Jmin(1.0, num(({ const Value t222813 = get(K2_93314, NM(500), SITE(139595)); ({ const Value t222814[] = {get(K2_93314, NM(103), SITE(139596)), Value(function(w15602, "", 1, {}, 2))}; invoke(t222813, NM(267), SITE(139597), t222814, uint32_t(2)); }); }))))));
}
// lattice2 123864
Value w15605(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93330 = c[0]; Value P15_93331 = c[1]; Value a2_93332 = c[2]; Value b_93333 = c[3]; Value w_93334 = c[4]; Value h4_93335 = c[5]; Value wood5_93336 = c[6]; Value s2_93337 = c[7]; Value t222836 = c[8]; if (t222836.undef()) t222836 = Value(0.16); Value step5_93338 = t222836; 
Value on14_93339 = ({ const Value t222837[] = {K2_93330, ({ const Value t222838[] = {s2_93337, Value(5.0)}; call(G.hash_268, undefined, t222838, uint32_t(2)); }), Value(0.4)}; call(G.windows2_3905, undefined, t222837, uint32_t(3)); });
(void)({ const Value t222839 = P15_93331; ({ const Value t222840[] = {a2_93332, b_93333, w_93334, h4_93335, ({ const Value t222841 = K2_93330; ({ const Value t222842[] = {({ const Value t222843 = K2_93330; ({ const Value t222844[] = {({ const Value t222845 = get(K2_93330, NM(207), SITE(139610)); ({ const Value t222846[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t222845, NM(193), SITE(139611), t222846, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on14_93339)))}; invoke(t222843, NM(556), SITE(139612), t222844, uint32_t(3)); }); })}; invoke(t222841, NM(555), SITE(139613), t222842, uint32_t(1)); }); })}; invoke(t222839, NM(476), SITE(139614), t222840, uint32_t(5)); }); });
Value l_93340 = Value(array()); double n3_93341 = Jmax(4.0, ({ double t222847 = Jround((num(w_93334) / num(step5_93338))); Jmin(t222847, Jround(((num(w_93334) * num(get(P15_93331, NM(302), SITE(139615)))) / 2.6))); }));
{ double e_93342 = 0.0;
for (; (e_93342 <= n3_93341); (e_93342 = (e_93342 + 1.0))) {
(void)({ const Value t222849 = l_93340; ({ const Value t222850[] = {listed({listed({add(a2_93332, Value(((num(w_93334) * e_93342) / n3_93341))), b_93333}), listed({add(a2_93332, Value(((num(w_93334) * e_93342) / n3_93341))), add(b_93333, h4_93335)})})}; invoke(t222849, NM(2), SITE(139616), t222850, uint32_t(1)); }); });
} }
(void)({ const Value t222851 = l_93340; ({ const Value t222852[] = {listed({listed({a2_93332, add(b_93333, Value((num(h4_93335) * 0.6)))}), listed({add(a2_93332, w_93334), add(b_93333, Value((num(h4_93335) * 0.6)))})})}; invoke(t222851, NM(2), SITE(139617), t222852, uint32_t(1)); }); });
(void)({ const Value t222853 = P15_93331; ({ const Value t222854[] = {l_93340, wood5_93336, Value(Jmax(0.7, (0.06 * num(get(P15_93331, NM(302), SITE(139618))))))}; invoke(t222853, NM(210), SITE(139619), t222854, uint32_t(3)); }); });
return undefined;
}
// function 124229
Value w15626(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93469 = c.fn->held_()[0]; const double w_93471 = num(c.fn->held_()[1]); const Value K2_93465 = c.fn->held_()[2];  Value q2_93474 = c[0]; Value e_93475 = c[1]; 
return ({ const Value t223086 = P15_93469; ({ const Value t223087[] = {Value(((w_93471 / 2.0) + 3.1)), Value((7.0 - (num(e_93475) * 0.54))), Value(2.6), Value(0.55), ({ const Value t223088[] = {K2_93465, q2_93474, Value((0.3 + (0.7 * num(({ const Value t223089[] = {K2_93465}; call(G.eve3_3904, undefined, t223089, uint32_t(1)); })))))}; call(G.lit6_3906, undefined, t223088, uint32_t(3)); }), Value(false)}; invoke(t223086, NM(476), SITE(139724), t223087, uint32_t(6)); }); });
}
// shinkansen 124927
Value w15635(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93558 = c[0]; Value i_93559 = c[1]; Value T6_93560 = c[2]; 
Value w_93561 = ({ const Value t223303 = G.SLOPES_4029; ({ const Value t223304[] = {get(K2_93558, NM(500), SITE(139835))}; invoke(t223303, NM(75), SITE(139836), t223304, uint32_t(1)); }); });
if (!truthy(w_93561)) {
(void)({ const Value t223305 = G.SLOPES_4029; ({ const Value t223306[] = {get(K2_93558, NM(500), SITE(139837)), (w_93561 = construct(global(NM(679), SITE(139838)), nullptr, uint32_t(0)))}; invoke(t223305, NM(76), SITE(139839), t223306, uint32_t(2)); }); });
}
Box* l_93562 = box(({ const Value t223307 = w_93561; ({ const Value t223308[] = {get(i_93559, NM(103), SITE(139840))}; invoke(t223307, NM(75), SITE(139841), t223308, uint32_t(1)); }); }));
if (!truthy(l_93562->v)) {
{
Value g_93565 = Value(array());
{ double e_93567 = (-15.0);
for (; (e_93567 <= 15.0); (e_93567 = (e_93567 + 1.0))) {
(void)({ const Value t223310 = g_93565; ({ const Value t223311[] = {Value(({ Value t223317 = ({ const Value t223312 = get(K2_93558, NM(104), SITE(139842)); ({ const Value t223313[] = {({ Value t223314 = get(i_93559, NM(103), SITE(139843)); add(t223314, Value((e_93567 * 100.0))); }), get(i_93559, NM(493), SITE(139844))}; invoke(t223312, NM(81), SITE(139845), t223313, uint32_t(2)); }); }); (num(t223317) - num(({ const Value t223315 = get(K2_93558, NM(104), SITE(139846)); ({ const Value t223316[] = {get(i_93559, NM(103), SITE(139847)), get(i_93559, NM(493), SITE(139848))}; invoke(t223315, NM(81), SITE(139849), t223316, uint32_t(2)); }); }))); }))}; invoke(t223310, NM(2), SITE(139850), t223311, uint32_t(1)); }); });
} }
Value k_93566 = ({ const Value t223318[] = {Value((({ Value t223319 = element(g_93565, 30.0); (num(t223319) - num(element(g_93565, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp4_264, undefined, t223318, uint32_t(3)); });
(void)({ const Value t223320 = w_93561; ({ const Value t223321[] = {get(i_93559, NM(103), SITE(139851)), (l_93562->v = made(SHAPE(2212), {g_93565, k_93566, ({ const Value t223322 = global(NM(14), SITE(139852)); ({ Arr* t223323 = array(2); t223323->push(Value(0.0)); spread(t223323, ({ const Value t223324 = g_93565; ({ const Value t223325[] = {Value(function(w15636, "", 2, {k_93566}, 2))}; invoke(t223324, NM(16), SITE(139853), t223325, uint32_t(1)); }); })); const Value t223323r = invoke(t223322, NM(130), SITE(139854), t223323->a, uint32_t(t223323->n)); keep(t223323); t223323r; }); })}))}; invoke(t223320, NM(76), SITE(139855), t223321, uint32_t(2)); }); });
}
}
Value low9_93563 = Value(function(w15637, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_93562), 0)}, 2)); Value c0_93564 = get(K2_93558, NM(186), SITE(139856));
(void)({ const Value t223326 = c0_93564; invoke(t223326, NM(35), SITE(139857), nullptr, uint32_t(0)); });
(void)({ const Value t223327 = c0_93564; ({ const Value t223328[] = {Value(1.0), Value((-num(get(l_93562->v, NM(152), SITE(139858))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t223331 = ({ Value t223329 = get(l_93562->v, NM(152), SITE(139859)); (num(t223329) * num(get(T6_93560, NM(477), SITE(139860)))); }); (t223331 - ({ Value t223330 = get(l_93562->v, NM(145), SITE(139861)); (num(t223330) * num(get(T6_93560, NM(302), SITE(139862)))); })); }))}; invoke(t223327, NM(1528), SITE(139863), t223328, uint32_t(6)); }); });
(void)({ const Value t223332[] = {K2_93558, i_93559, T6_93560, low9_93563}; call(G.line5_4030, undefined, t223332, uint32_t(4)); });
(void)({ const Value t223333 = c0_93564; invoke(t223333, NM(40), SITE(139864), nullptr, uint32_t(0)); });
return undefined;
}
// footbath 125596
Value w15699(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94050 = c[0]; Value i_94051 = c[1]; Value T6_94052 = c[2]; 
Value P15_94053 = ({ const Value t224876[] = {K2_94050, T6_94052}; call(G.at10_4012, undefined, t224876, uint32_t(2)); }); Value f3_94054 = ({ const Value t224877[] = {K2_94050}; call(G.near6_3171, undefined, t224877, uint32_t(1)); }); Value s2_94055 = get(i_94051, NM(492), SITE(140655));
(void)({ const Value t224878 = P15_94053; ({ const Value t224879[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t224880[] = {element(G.WOOD5_4001, 1.0)}; call(f3_94054, undefined, t224880, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P15_94053, NM(302), SITE(140656))))))}; invoke(t224878, NM(210), SITE(140657), t224879, uint32_t(3)); }); });
(void)({ const Value t224881 = P15_94053; ({ const Value t224882[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t224883[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_94054, undefined, t224883, uint32_t(1)); })}; invoke(t224881, NM(476), SITE(140658), t224882, uint32_t(5)); }); });
(void)({ const Value t224884 = P15_94053; ({ const Value t224885[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t224886 = K2_94050; ({ const Value t224887[] = {({ const Value t224888 = K2_94050; ({ const Value t224889[] = {get(get(K2_94050, NM(207), SITE(140659)), NM(579), SITE(140660)), ({ const Value t224890 = get(K2_94050, NM(207), SITE(140661)); ({ const Value t224891[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t224890, NM(193), SITE(140662), t224891, uint32_t(1)); }); }), Value(0.5)}; invoke(t224888, NM(556), SITE(140663), t224889, uint32_t(3)); }); })}; invoke(t224886, NM(555), SITE(140664), t224887, uint32_t(1)); }); }), Value(false)}; invoke(t224884, NM(476), SITE(140665), t224885, uint32_t(6)); }); });
(void)({ const Value t224892[] = {K2_94050, P15_94053, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t224893[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_94054, undefined, t224893, uint32_t(1)); }), made(SHAPE(622), {Value(0.8)})}; call(G.roof4_3913, undefined, t224892, uint32_t(8)); });
(void)({ const Value t224894[] = {K2_94050, P15_94053, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(13722), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(614), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate5_3910, undefined, t224894, uint32_t(9)); });
Value t_94056 = ({ const Value t224895[] = {K2_94050}; call(G.hourOf_3893, undefined, t224895, uint32_t(1)); });
if ((less(t_94056, Value(7.0), 1) && less(t_94056, Value(22.0), 0))) {
{
{ double e_94057 = 0.0;
for (; (e_94057 < 4.0); (e_94057 = (e_94057 + 1.0))) {
if (less(({ const Value t224897 = T6_94052; ({ const Value t224898[] = {Value(e_94057)}; invoke(t224897, NM(61), SITE(140666), t224898, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t224899 = K2_94050; ({ const Value t224900[] = {Value(({ double t224901 = (num(get(i_94051, NM(103), SITE(140667))) - 2.8); (t224901 + (e_94057 * 1.8)); })), Value((num(get(i_94051, NM(493), SITE(140668))) - 0.2)), ({ Obj* t224902 = object(4); copyInto(t224902, ({ const Value t224903 = K2_94050; ({ const Value t224904[] = {add(s2_94055, Value(e_94057))}; invoke(t224903, NM(631), SITE(140669), t224904, uint32_t(1)); }); })); t224902->put(NM(361), TX(1320)); t224902->put(NM(370), Value((truthy(double(i32(e_94057) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t224902, (truthy(double(i32(e_94057) & i32(1.0))) ? made(SHAPE(248), {TX(13723), TX(13723)}) : Value(object()))); Value{t224902}; })}; invoke(t224899, NM(505), SITE(140670), t224900, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t224905[] = {K2_94050, P15_94053, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_94055}; call(G.steam_3953, undefined, t224905, uint32_t(8)); });
(void)({ const Value t224906[] = {K2_94050, P15_94053, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2467), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3917, undefined, t224906, uint32_t(9)); });
return undefined;
}
// step3 126053
Value w15733(const Call& c) { (void)c;     Value u_94277 = c[0]; 
return Value(((num(u_94277) / 0.72) * M_PI));
}
// dry4 127514
Value w15887(const Call& c) { (void)c;     Value e_95181 = c[0]; 
return Value(less(get(get(e_95181, NM(501), SITE(142377)), NM(489), SITE(142378)), Value(0.15), 0));
}
// function 130843
Value w16105(const Call& c) { (void)c;   const Value T6_96144 = c.fn->held_()[0]; const Value s2_96165 = c.fn->held_()[1];  Value o_96166 = c[0]; 
return ({ const Value t229494 = T6_96144; ({ const Value t229495[] = {s2_96165, o_96166}; invoke(t229494, NM(145), SITE(143365), t229495, uint32_t(2)); }); });
}
// palm 133311
Value w16289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97346 = c[0]; Value d_97347 = c[1]; Value h4_97348 = c[2]; 
(void)({ const Value t231442 = self; ({ const Value t231443[] = {X_97346, d_97347}; invoke(t231442, NM(81), SITE(144444), t231443, uint32_t(2)); }); });
double lean6_97349 = (0.8 * (num(({ const Value t231444 = self; invoke(t231444, NM(61), SITE(144445), nullptr, uint32_t(0)); })) - 0.5)); Value T6_97350 = add(X_97346, Value(((lean6_97349 * num(h4_97348)) * 0.3)));
{ double i_97351 = 0.0;
for (; (i_97351 < 4.0); (i_97351 = (i_97351 + 1.0))) {
{
double u_97352 = (i_97351 / 4.0); double v_97353 = ((i_97351 + 1.0) / 4.0); double w_97354 = (0.17 - (0.02 * i_97351));
(void)({ const Value t231446 = self; ({ const Value t231447[] = {listed({listed({Value((num(f16290(u_97352, X_97346, lean6_97349, h4_97348)) - w_97354)), Value((num(h4_97348) * u_97352)), d_97347}), listed({add(f16290(u_97352, X_97346, lean6_97349, h4_97348), Value(w_97354)), Value((num(h4_97348) * u_97352)), d_97347}), listed({add(f16290(v_97353, X_97346, lean6_97349, h4_97348), Value((w_97354 * 0.9))), Value((num(h4_97348) * v_97353)), d_97347}), listed({Value((num(f16290(v_97353, X_97346, lean6_97349, h4_97348)) - (w_97354 * 0.9))), Value((num(h4_97348) * v_97353)), d_97347})}), ({ const Value t231448[] = {get(G.C2_4379, NM(52), SITE(144446)), Value((truthy(double(i32(i_97351) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim10_4378, undefined, t231448, uint32_t(2)); })}; invoke(t231446, NM(169), SITE(144447), t231447, uint32_t(2)); }); });
}
} }
{ double i_97357 = 0.0;
for (; (i_97357 < 9.0); (i_97357 = (i_97357 + 1.0))) {
{
double a2_97358 = ((((i_97357 / 9.0) * M_PI) * 2.0) + 0.3); double L5_97359 = (2.1 + (0.5 * num(({ const Value t231450 = self; invoke(t231450, NM(61), SITE(144448), nullptr, uint32_t(0)); })))); double x_97360 = (std::cos(a2_97358) * L5_97359); double z_97361 = ((std::sin(a2_97358) * L5_97359) * 0.8); double up6_97362 = (0.35 + (0.3 * num(({ const Value t231451 = self; invoke(t231451, NM(61), SITE(144449), nullptr, uint32_t(0)); })))); double dn_97363 = (0.5 + (0.5 * num(({ const Value t231452 = self; invoke(t231452, NM(61), SITE(144450), nullptr, uint32_t(0)); })))); double w_97364 = 0.26; Value c2_97365 = ({ const Value t231453[] = {get(G.C2_4379, NM(1067), SITE(144451)), Value((0.8 + (0.35 * num(({ const Value t231454 = self; invoke(t231454, NM(61), SITE(144452), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t231453, uint32_t(2)); });
(void)({ const Value t231455 = self; ({ const Value t231456[] = {listed({listed({T6_97350, h4_97348, d_97347}), listed({add(T6_97350, Value((x_97360 * 0.5))), Value((num(add(h4_97348, Value(up6_97362))) - w_97364)), add(d_97347, Value((z_97361 * 0.5)))}), listed({add(T6_97350, Value((x_97360 * 0.55))), add(add(h4_97348, Value(up6_97362)), Value((w_97364 * 0.7))), add(d_97347, Value((z_97361 * 0.55)))}), listed({T6_97350, add(h4_97348, Value(0.12)), d_97347})}), c2_97365, Value(3.0), Value(1.0)}; invoke(t231455, NM(169), SITE(144453), t231456, uint32_t(4)); }); });
(void)({ const Value t231457 = self; ({ const Value t231458[] = {listed({listed({add(T6_97350, Value((x_97360 * 0.5))), Value((num(add(h4_97348, Value(up6_97362))) - w_97364)), add(d_97347, Value((z_97361 * 0.5)))}), listed({add(T6_97350, Value(x_97360)), Value(((num(add(h4_97348, Value(up6_97362))) - dn_97363) - 0.3)), add(d_97347, Value(z_97361))}), listed({add(T6_97350, Value(x_97360)), Value(((num(add(h4_97348, Value(up6_97362))) - dn_97363) - 0.2)), add(d_97347, Value(z_97361))}), listed({add(T6_97350, Value((x_97360 * 0.55))), add(add(h4_97348, Value(up6_97362)), Value((w_97364 * 0.7))), add(d_97347, Value((z_97361 * 0.55)))})}), ({ const Value t231459[] = {c2_97365, Value(0.88)}; call(G.dim10_4378, undefined, t231459, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231457, NM(169), SITE(144454), t231458, uint32_t(4)); }); });
}
} }
return undefined;
}
// steps 133325
Value w16291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97366 = c[0]; Value w_97367 = c[1]; Value d_97368 = c[2]; Value rows6_97369 = c[3]; Value t231460 = c[4]; if (t231460.undef()) t231460 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_97370 = t231460; 
(void)({ const Value t231461 = self; ({ const Value t231462[] = {add(X_97366, Value((num(w_97367) / 2.0))), d_97368}; invoke(t231461, NM(81), SITE(144455), t231462, uint32_t(2)); }); });
{ double r4_97373 = 0.0;
for (; less(Value(r4_97373), rows6_97369, 0); (r4_97373 = (r4_97373 + 1.0))) {
{
double y2_97374 = (0.55 + (r4_97373 * 0.42)); Value e2_97375 = add(d_97368, Value((r4_97373 * 0.8)));
(void)({ const Value t231464 = self; ({ const Value t231465[] = {X_97366, add(X_97366, w_97367), Value((y2_97374 - 0.09)), Value(y2_97374), e2_97375, c2_97370}; invoke(t231464, NM(621), SITE(144456), t231465, uint32_t(6)); }); });
(void)({ const Value t231466 = self; ({ const Value t231467[] = {X_97366, add(X_97366, w_97367), e2_97375, add(e2_97375, Value(0.34)), Value(y2_97374), Value(y2_97374), ({ const Value t231468[] = {c2_97370, Value(1.08)}; call(G.dim10_4378, undefined, t231468, uint32_t(2)); })}; invoke(t231466, NM(700), SITE(144457), t231467, uint32_t(7)); }); });
(void)({ const Value t231469 = self; ({ const Value t231470[] = {X_97366, add(X_97366, w_97367), Value((y2_97374 - 0.42)), Value((y2_97374 - 0.09)), add(e2_97375, Value(0.3)), ({ const Value t231471[] = {get(G.C2_4379, NM(65), SITE(144458)), Value(1.15)}; call(G.dim10_4378, undefined, t231471, uint32_t(2)); })}; invoke(t231469, NM(621), SITE(144459), t231470, uint32_t(6)); }); });
(void)({ const Value t231472 = self; ({ const Value t231473[] = {add(X_97366, Value(0.2)), Value((num(add(X_97366, w_97367)) - 0.2)), add(e2_97375, Value(0.16)), Value(y2_97374)}; invoke(t231472, NM(3396), SITE(144460), t231473, uint32_t(4)); }); });
}
} }
double y_97371 = (0.55 + ((num(rows6_97369) - 1.0) * 0.42)); Value e_97372 = add(d_97368, Value((num(rows6_97369) * 0.8)));
{ double i_97376 = 0.0;
for (; (i_97376 <= 3.0); (i_97376 = (i_97376 + 1.0))) {
{
Value q2_97377 = add(X_97366, Value(((num(w_97367) * i_97376) / 3.0)));
(void)({ const Value t231475 = self; ({ const Value t231476[] = {Value((num(q2_97377) - 0.03)), Value(0.0), d_97368, add(q2_97377, Value(0.03)), Value(y_97371), e_97372, Value(0.05), get(G.C2_4379, NM(1847), SITE(144461))}; invoke(t231475, NM(146), SITE(144462), t231476, uint32_t(8)); }); });
(void)({ const Value t231477 = self; ({ const Value t231478[] = {q2_97377, e_97372, Value(0.0), Value((y_97371 + 1.0)), Value(0.06), get(G.C2_4379, NM(1847), SITE(144463))}; invoke(t231477, NM(725), SITE(144464), t231478, uint32_t(6)); }); });
}
} }
(void)({ const Value t231479 = self; ({ const Value t231480[] = {X_97366, add(X_97366, w_97367), Value((y_97371 + 0.95)), Value((y_97371 + 1.0)), e_97372, get(G.C2_4379, NM(1847), SITE(144465))}; invoke(t231479, NM(621), SITE(144466), t231480, uint32_t(6)); }); });
(void)({ const Value t231481 = self; ({ const Value t231482[] = {X_97366, add(X_97366, w_97367), Value((y_97371 + 0.5)), Value((y_97371 + 0.54)), e_97372, get(G.C2_4379, NM(1847), SITE(144467))}; invoke(t231481, NM(621), SITE(144468), t231482, uint32_t(6)); }); });
return undefined;
}
// function 133523
Value w16324(const Call& c) { (void)c;   const Value K2_97441 = c.fn->held_()[0]; const Value bam_97446 = c.fn->held_()[1];  Value X_97553 = c[0]; Value i_97554 = c[1]; Value h4_97555 = c[2]; 
Value c2_97556 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_97557 = add(X_97553, Value(1.9));
(void)f16307(X_97553, 0.22, 1.5, 0.04, K2_97441, bam_97446);
{ double e_97558 = 0.0;
for (; (e_97558 < 4.0); (e_97558 = (e_97558 + 1.0))) {
{
Value u_97559 = add(X_97553, Value((e_97558 * 0.475))); double y_97560 = (0.12 + (0.06 * std::sin((num(u_97559) * 2.1))));
(void)({ const Value t231786 = K2_97441; ({ const Value t231787[] = {listed({listed({u_97559, Value(y_97560), Value((0.2 + (0.05 * double(i32(e_97558) & i32(1.0)))))}), listed({add(u_97559, Value(0.475)), Value((y_97560 + 0.02)), Value((0.25 - (0.05 * double(i32(e_97558) & i32(1.0)))))}), listed({add(u_97559, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_97558) & i32(1.0)))))}), listed({u_97559, Value(1.2), Value((0.2 + (0.05 * double(i32(e_97558) & i32(1.0)))))})}), element(c2_97556, Jmod(({ double t231788 = (num(i_97554) * 4.0); (t231788 + e_97558); }), 4.0))}; invoke(t231786, NM(169), SITE(144571), t231787, uint32_t(2)); }); });
}
} }
(void)({ const Value t231789 = K2_97441; ({ const Value t231790[] = {X_97553, E2_97557, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t231789, NM(621), SITE(144572), t231790, uint32_t(6)); }); });
return undefined;
}
// function 133534
Value w16326(const Call& c) { (void)c;   const Value B14_97562 = c.fn->held_()[0]; const Value K2_97441 = c.fn->held_()[1];  Value X_97563 = c[0]; Value i_97564 = c[1]; Value h4_97565 = c[2]; 
if (less(add(X_97563, Value(7.0)), B14_97562, 0)) {
(void)({ const Value t231793 = K2_97441; ({ const Value t231794[] = {add(X_97563, Value(0.8)), Value(0.9), (less(call(h4_97565, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t231793, NM(1118), SITE(144574), t231794, uint32_t(3)); }); });
}
return undefined;
}
// field 136058
Value w16502(const Call& c) { (void)c; Value self = c.self;  Box* _Moon_98248 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_98435 = c[0]; Value t234044 = c[1]; if (t234044.undef()) t234044 = Value(24.0); Value n3_98436 = t234044; 
return Value(function(w16503, "MOUTH", 1, {Value(reinterpret_cast<uint64_t>(_Moon_98248), 0)}, 2));
}
// leafy_ 137102
Value w16743(const Call& c) { (void)c;     Value c2_99672 = c[0]; 
return ({ const Value t235812 = ({ const Value t235810 = c2_99672; !truthy(t235810) ? t235810 : Value(({ Value t235809 = element(c2_99672, 1.0); less(t235809, Value((num(element(c2_99672, 0.0)) * 1.005)), 1); })); }); !truthy(t235812) ? t235812 : Value(({ Value t235811 = element(c2_99672, 1.0); less(t235811, Value((num(element(c2_99672, 2.0)) * 1.12)), 1); })); });
}
// hull5 137561
Value w16757(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99732 = c[0]; 
Value p_99733 = ({ const Value t235917[] = {get(q2_99732, NM(124), SITE(147266))}; call(G.ccw_4512, undefined, t235917, uint32_t(1)); });
return (truthy(({ const Value t235918[] = {p_99733}; call(G.convex_4513, undefined, t235918, uint32_t(1)); })) ? p_99733 : listed({listed({get(q2_99732, NM(321), SITE(147267)), get(q2_99732, NM(368), SITE(147268))}), listed({get(q2_99732, NM(322), SITE(147269)), get(q2_99732, NM(368), SITE(147270))}), listed({get(q2_99732, NM(322), SITE(147271)), get(q2_99732, NM(369), SITE(147272))}), listed({get(q2_99732, NM(321), SITE(147273)), get(q2_99732, NM(369), SITE(147274))})}));
}
// function 137612
Value w16762(const Call& c) { Globals& G = *now_; (void)c;   const Value o_99749 = c.fn->held_()[0]; const Value k_99752 = c.fn->held_()[1];  Value v_99753 = c[0]; Value i_99754 = c[1]; 
return ({ const Value t235973[] = {element(o_99749, i_99754), v_99753, k_99752}; call(G.mix3_265, undefined, t235973, uint32_t(3)); });
}
// apartX 137924
Value w16771(const Call& c) { (void)c;     Value a2_99782 = c[0]; Value b_99783 = c[1]; 
return Value(({ double t236023 = ({ double t236019 = ({ Value t236017 = element(a2_99782, 0.0); (num(t236017) - num(element(b_99783, 2.0))); }); Jmax(Jmax(0.0, t236019), ({ Value t236018 = element(b_99783, 0.0); (num(t236018) - num(element(a2_99782, 2.0))); })); }); Jhypot(t236023, ({ double t236022 = ({ Value t236020 = element(a2_99782, 1.0); (num(t236020) - num(element(b_99783, 3.0))); }); Jmax(Jmax(0.0, t236022), ({ Value t236021 = element(b_99783, 1.0); (num(t236021) - num(element(a2_99782, 3.0))); })); })); }));
}
// recolour 138155
Value w16775(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99793 = c[0]; Value c2_99794 = c[1]; 
if (!truthy(get(c2_99794, NM(1883), SITE(147361)))) {
return undefined;
}
Value m3_99795 = construct(global(NM(679), SITE(147362)), nullptr, uint32_t(0));
for (Walk t236037(get(c2_99794, NM(1883), SITE(147363))); t236037.next();) { Value q2_99796 = t236037.now();
if (truthy(get(q2_99796, NM(186), SITE(147364)))) {
(void)({ const Value t236038 = m3_99795; ({ const Value t236039[] = {({ const Value t236040[] = {q2_99796}; call(G.key2_4535, undefined, t236040, uint32_t(1)); }), get(q2_99796, NM(186), SITE(147365))}; invoke(t236038, NM(76), SITE(147366), t236039, uint32_t(2)); }); });
}
}
for (Walk t236041(get(f3_99793, NM(117), SITE(147367))); t236041.next();) { Value s2_99797 = t236041.now();
for (Walk t236042(listed({s2_99797, get(s2_99797, NM(565), SITE(147368)), get(s2_99797, NM(1266), SITE(147369))})); t236042.next();) { Value q2_99798 = t236042.now();
if (truthy(q2_99798)) {
(void)({ const Value t236050 = ({ const Value t236049 = ({ const Value t236043 = m3_99795; ({ const Value t236044[] = {({ const Value t236045[] = {q2_99798}; call(G.key2_4535, undefined, t236045, uint32_t(1)); })}; invoke(t236043, NM(75), SITE(147370), t236044, uint32_t(1)); }); }); truthy(t236049) ? t236049 : (truthy(({ const Value t236048 = get(q2_99798, NM(1885), SITE(147374)); !truthy(t236048) ? t236048 : get(c2_99794, NM(1197), SITE(147375)); })) ? ({ const Value t236046 = c2_99794; ({ const Value t236047[] = {get(q2_99798, NM(1885), SITE(147371))}; invoke(t236046, NM(1197), SITE(147372), t236047, uint32_t(1)); }); }) : get(q2_99798, NM(186), SITE(147373))); }); set(q2_99798, NM(186), t236050, SITE(147376)); t236050; });
}
}
}
return undefined;
}
// constructor 138896
Value w16829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236166 = ({ const Value t236165[] = {Value((G.NS2_4567 * 9.0))}; construct(global(NM(205), SITE(147481)), t236165, uint32_t(1)); }); set(self, NM(846), t236166, SITE(147482)); t236166; });
(void)({ const Value t236168 = ({ const Value t236167[] = {Value((G.NK_4568 * 6.0))}; construct(global(NM(205), SITE(147483)), t236167, uint32_t(1)); }); set(self, NM(1195), t236168, SITE(147484)); t236168; });
(void)({ const Value t236170 = ({ const Value t236169[] = {Value((G.NB_4569 * 11.0))}; construct(global(NM(205), SITE(147485)), t236169, uint32_t(1)); }); set(self, NM(365), t236170, SITE(147486)); t236170; });
(void)({ const Value t236172 = ({ const Value t236171[] = {Value((G.NB_4569 * 3.0))}; construct(global(NM(205), SITE(147487)), t236171, uint32_t(1)); }); set(self, NM(867), t236172, SITE(147488)); t236172; });
(void)({ const Value t236174 = ({ const Value t236173[] = {Value((G.NM3_4570 * 4.0))}; construct(global(NM(205), SITE(147489)), t236173, uint32_t(1)); }); set(self, NM(1416), t236174, SITE(147490)); t236174; });
(void)({ const Value t236176 = ({ const Value t236175[] = {Value((G.NM3_4570 * 2.0))}; construct(global(NM(205), SITE(147491)), t236175, uint32_t(1)); }); set(self, NM(1502), t236176, SITE(147492)); t236176; });
(void)({ const double t236177 = 0.0; set(self, NM(493), Value(t236177), SITE(147493)); t236177; });
(void)({ const double t236178 = 0.0; set(self, NM(1), Value(t236178), SITE(147494)); t236178; });
(void)({ const double t236181 = ({ const double t236180 = ({ const double t236179 = 0.0; set(self, NM(3444), Value(t236179), SITE(147495)); t236179; }); set(self, NM(3445), Value(t236180), SITE(147496)); t236180; }); set(self, NM(2776), Value(t236181), SITE(147497)); t236181; });
(void)({ const Value t236183 = ({ const Value t236182[] = {Value(12.0)}; construct(global(NM(205), SITE(147498)), t236182, uint32_t(1)); }); set(self, NM(791), t236183, SITE(147499)); t236183; });
(void)({ const double t236184 = (-0.5); set(self, NM(578), Value(t236184), SITE(147500)); t236184; });
(void)({ const double t236185 = 0.0; set(self, NM(557), Value(t236185), SITE(147501)); t236185; });
return self;
}
// function 140950
Value w16913(const Call& c) { (void)c;   const Value l_100191 = c.fn->held_()[0]; const Value X_100188 = c.fn->held_()[1]; const Value z_100189 = c.fn->held_()[2];   
return ({ const Value t237091 = l_100191; ({ const Value t237092[] = {X_100188, z_100189}; invoke(t237091, NM(81), SITE(148147), t237092, uint32_t(2)); }); });
}
// peg 141059
Value w16929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100287 = c[0]; 
Value M7_100288 = ({ const Value t237262 = self; Value t237261 = get(t237262, NM(3471), SITE(148258)); if (t237261.none()) { t237261 = construct(global(NM(679), SITE(148260)), nullptr, uint32_t(0)); set(t237262, NM(3471), t237261, SITE(148259)); } t237261; });
Value p_100289 = ({ const Value t237263 = M7_100288; ({ const Value t237264[] = {i_100287}; invoke(t237263, NM(75), SITE(148261), t237264, uint32_t(1)); }); });
if (({ Value t237265 = p_100289; equal(t237265, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100288, NM(111), SITE(148262)), Value(600.0), 1)) {
(void)({ const Value t237266 = M7_100288; invoke(t237266, NM(530), SITE(148263), nullptr, uint32_t(0)); });
}
(void)({ const Value t237267 = M7_100288; ({ const Value t237268[] = {i_100287, (p_100289 = ({ const Value t237269 = self; ({ const Value t237270[] = {Value((num(i_100287) * 40.0)), G.EMPTY_4688}; invoke(t237269, NM(178), SITE(148264), t237270, uint32_t(2)); }); }))}; invoke(t237267, NM(76), SITE(148265), t237268, uint32_t(2)); }); });
}
}
return p_100289;
}
// function 141501
Value w16985(const Call& c) { (void)c;     Value i_100732 = c[0]; 
return Value((equal(get(i_100732, NM(83), SITE(149237)), TX(492)) && !truthy(get(i_100732, NM(484), SITE(149238)))));
}
// function 141870
Value w17062(const Call& c) { (void)c;     Value i_101020 = c[0]; 
return Value(equal(get(i_101020, NM(83), SITE(149574)), TX(61)));
}
// wall6 142941
Value f17221(Value a3_102071, Value b_102072, Value ha_102073, Value hb_102074, Value V5_102050, Value lean6_102045) { 
for (Walk t240870(listed({listed({a3_102071, Value(0.0)}), listed({b_102072, Value(0.0)}), listed({b_102072, hb_102074}), listed({a3_102071, Value(0.0)}), listed({b_102072, hb_102074}), listed({a3_102071, ha_102073})})); t240870.next();) { const Value t240871 = listOf(t240870.now()); Value q2_102075 = element(t240871, 0.0); Value y_102076 = element(t240871, 1.0);
(void)({ const Value t240872 = V5_102050; ({ Arr* t240873 = array(6); spread(t240873, q2_102075); t240873->push(Value((-1.0))); t240873->push(Value((-1.0))); t240873->push(Value(0.0)); t240873->push(y_102076); spread(t240873, lean6_102045); const Value t240873r = invoke(t240872, NM(2), SITE(151693), t240873->a, uint32_t(t240873->n)); keep(t240873); t240873r; }); });
}
return undefined;
}
// at19 142960
Value w17224(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double X_102100 = num(c.fn->held_()[0]); const Value i_102083 = c.fn->held_()[1]; const double ca_102090 = num(c.fn->held_()[2]); const Value out10_102084 = c.fn->held_()[3]; const Value o_102102 = c.fn->held_()[4]; const double sa_102091 = num(c.fn->held_()[5]); const Value p_102101 = c.fn->held_()[6]; const Value down5_102104 = c.fn->held_()[7]; const double rise_102103 = num(c.fn->held_()[8]);  Value x_102112 = c[0]; Value e_102113 = c[1]; 
Value q2_102114 = ({ const Value t240919 = self; ({ const Value t240920[] = {Value((X_102100 - ((num(get(i_102083, NM(271), SITE(151743))) * num(x_102112)) * ca_102090))), out10_102084}; invoke(t240919, NM(178), SITE(151744), t240920, uint32_t(2)); }); }); Value l_102115 = ({ const Value t240921[] = {q2_102114, add(o_102102, Value((num(x_102112) * sa_102091)))}; call(G.lay3_4147, undefined, t240921, uint32_t(2)); });
(void)({ const Value t240926 = ({ Value t240925 = ({ const Value t240922 = self; ({ const Value t240923[] = {q2_102114, add(o_102102, Value((num(x_102112) * sa_102091)))}; invoke(t240922, NM(1933), SITE(151745), t240923, uint32_t(2)); }); }); add(t240925, Value(Jmin(0.0, ({ Value t240924 = get(q2_102114, NM(542), SITE(151746)); (num(t240924) - num(get(p_102101, NM(542), SITE(151747)))); })))); }); put(down5_102104, e_102113, t240926); t240926; });
return listed({({ Value t240927 = get(q2_102114, NM(7), SITE(151748)); add(t240927, element(l_102115, 0.0)); }), Value((({ double t240928 = (num(get(p_102101, NM(542), SITE(151749))) - 0.12); (t240928 - num(get(out10_102084, NM(8), SITE(151750)))); }) - rise_102103)), ({ Value t240929 = get(q2_102114, NM(493), SITE(151751)); add(t240929, element(l_102115, 1.0)); })});
}
// soft8 143776
Value w17314(const Call& c) { Globals& G = *now_; (void)c;     Value t_102566 = c[0]; 
(void)(t_102566 = ({ const Value t242152[] = {t_102566}; call(G.clamp4_264, undefined, t242152, uint32_t(1)); }));
return Value((1.0 - ({ double t242154 = ({ Value t242153 = t_102566; (num(t242153) * num(t_102566)); }); (t242154 * (3.0 - (2.0 * num(t_102566)))); })));
}
// function 145442
Value w17411(const Call& c) { (void)c;     Value c2_102925 = c[0]; 
return get(c2_102925, NM(34), SITE(153414));
}
// draw 145939
Value w17469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103067 = c[0]; Value K2_103068 = c[1]; Value s2_103069 = c[2]; Value t243278 = c[3]; if (t243278.undef()) t243278 = Value(array()); Value more8_103070 = t243278; 
Value live3_103071 = ({ Value t243280; t243280 = ({ const Value t243281 = get(get(A3_103067, NM(4), SITE(153955)), NM(1507), SITE(153956)); if (t243281.none()) goto L243279; get(t243281, NM(1015), SITE(153957)); }); L243279: t243280; });
(void)({ const Value t243282 = null; set(self, NM(143), t243282, SITE(153958)); t243282; });
if (((!truthy(({ Value t243284; t243284 = ({ const Value t243285 = live3_103071; if (t243285.none()) goto L243283; get(t243285, NM(111), SITE(153959)); }); L243283: t243284; })) && !truthy(get(get(self, NM(806), SITE(153960)), NM(111), SITE(153961)))) && !truthy(lengthOf(more8_103070, SITE(153962))))) {
return Value(0.0);
}
({ const Value t243286 = self; const Value t243288 = get(t243286, NM(126), SITE(153963)); const double t243289 = (num(t243288) + 1.0); set(t243286, NM(126), Value(t243289), SITE(153964)); t243289; });
const Value t243290 = A3_103067; needObject(t243290); Value T6_103072 = get(t243290, NM(1556), SITE(153965)); Value eye5_103073 = get(t243290, NM(287), SITE(153966)); Value w_103074 = get(t243290, NM(4), SITE(153967)); Value l_103075 = Value(array());
Value add11_103076 = Value(function(w17470, "add11", 8, {s2_103069, T6_103072, w_103074, eye5_103073, A3_103067, l_103075, self}, 2));
for (Walk t243291(more8_103070); t243291.next();) { Value m3_103092 = t243291.now();
{
Value q2_103093 = ({ const Value t243292[] = {get(m3_103092, NM(80), SITE(153968)), get(m3_103092, NM(477), SITE(153969)), Value((30.0 - num(get(m3_103092, NM(171), SITE(153970))))), get(m3_103092, NM(62), SITE(153971)), get(m3_103092, NM(145), SITE(153972)), get(m3_103092, NM(993), SITE(153973)), get(m3_103092, NM(193), SITE(153974))}; call(add11_103076, undefined, t243292, uint32_t(7)); });
if (truthy(q2_103093)) {
{
(void)({ const Value t243293 = get(m3_103092, NM(1154), SITE(153975)); set(q2_103093, NM(1154), t243293, SITE(153976)); t243293; });
(void)({ const Value t243294 = get(m3_103092, NM(280), SITE(153977)); set(q2_103093, NM(280), t243294, SITE(153978)); t243294; });
if (({ Value t243295 = get(m3_103092, NM(191), SITE(153979)); !equal(t243295, ({ 0.0; undefined; })); })) {
(void)({ const Value t243296 = get(m3_103092, NM(191), SITE(153980)); set(q2_103093, NM(8), t243296, SITE(153981)); t243296; });
}
(void)({ const Value t243297 = get(m3_103092, NM(1915), SITE(153982)); set(q2_103093, NM(1915), t243297, SITE(153983)); t243297; });
(void)({ const Value t243298 = get(m3_103092, NM(1916), SITE(153984)); set(q2_103093, NM(1916), t243298, SITE(153985)); t243298; });
}
}
}
}
for (Walk t243299(({ const Value t243303 = ({ Value t243301; t243301 = ({ const Value t243302 = live3_103071; if (t243302.none()) goto L243300; invoke(t243302, NM(1411), SITE(153986), nullptr, uint32_t(0)); }); L243300: t243301; }); truthy(t243303) ? t243303 : Value(array()); })); t243299.next();) { Value g_103094 = t243299.now();
{
for (Walk t243304(get(g_103094, NM(117), SITE(153987))); t243304.next();) { Value b_103096 = t243304.now();
{
Value p_103097 = f1945(g_103094, b_103096, K2_103068);
if (!truthy(p_103097)) {
continue;
}
Value k_103098 = get(b_103096, NM(111), SITE(153988)); Value B14_103099 = get(p_103097, NM(365), SITE(153989)); double half6_103100 = ((({ Value t243306 = ({ const Value t243305 = get(B14_103099, NM(62), SITE(153990)); truthy(t243305) ? t243305 : Value(0.0); }); Jmax(Jmax(num(t243306), (num(get(B14_103099, NM(227), SITE(153991))) * 0.85)), 0.6); }) * 1.3) * num(k_103098)); Value up6_103101 = add(({ double t243310 = ((({ Value t243308 = ({ const Value t243307 = get(B14_103099, NM(226), SITE(153992)); truthy(t243307) ? t243307 : Value(0.0); }); Jmax(num(t243308), (num(get(B14_103099, NM(227), SITE(153993))) * 1.25)); }) * 1.12) * num(k_103098)); add(Value(t243310), ({ const Value t243309 = get(get(p_103097, NM(171), SITE(153994)), NM(1202), SITE(153995)); !t243309.none() ? t243309 : Value(0.0); })); }), Value(0.15));
Value id_103102 = ({ Value t243311 = add(get(g_103094, NM(126), SITE(153996)), TX(115)); add(t243311, get(b_103096, NM(632), SITE(153997))); });
Value e2_103103 = ({ const Value t243312[] = {id_103102, get(b_103096, NM(477), SITE(153998)), get(b_103096, NM(493), SITE(153999)), Value((half6_103100 * 2.0)), up6_103101, Value(0.3), Value(function(w17471, "", 0, {K2_103068, p_103097, b_103096, id_103102, g_103094, self}, 2))}; call(add11_103076, undefined, t243312, uint32_t(7)); });
if (truthy(e2_103103)) {
(void)({ const Value t243314 = ({ const Value t243313[] = {get(p_103097, NM(152), SITE(154000)), k_103098}; call(G.fullAt_1959, undefined, t243313, uint32_t(2)); }); set(e2_103103, NM(280), t243314, SITE(154001)); t243314; });
}
}
}
if (truthy(get(g_103094, NM(1778), SITE(154002)))) {
{
Value m3_103104 = get(g_103094, NM(1778), SITE(154003)); Value id_103105 = add(get(g_103094, NM(126), SITE(154004)), TX(13954)); Value e2_103106 = ({ const Value t243315[] = {id_103105, get(m3_103104, NM(477), SITE(154005)), get(m3_103104, NM(493), SITE(154006)), Value(2.2), Value(2.3), Value(0.2), Value(function(w17472, "", 0, {K2_103068, m3_103104, id_103105, self}, 2))}; call(add11_103076, undefined, t243315, uint32_t(7)); });
if (truthy(e2_103106)) {
(void)({ const Value t243317 = ({ const Value t243316[] = {TX(1119)}; call(G.fullAt_1959, undefined, t243316, uint32_t(1)); }); set(e2_103106, NM(280), t243317, SITE(154007)); t243317; });
}
}
}
Value e_103095 = ({ const Value t243318 = w_103074; ({ const Value t243319[] = {Value(({ Value t243320 = get(g_103094, NM(103), SITE(154008)); (num(t243320) - G.SIGN2_2240); }))}; invoke(t243318, NM(497), SITE(154009), t243319, uint32_t(1)); }); });
(void)({ const Value t243321[] = {add(get(g_103094, NM(126), SITE(154010)), TX(13955)), Value(({ Value t243322 = get(g_103094, NM(103), SITE(154011)); (num(t243322) - G.SIGN2_2240); })), Value(((30.0 - num(({ const Value t243323 = get(e_103095, NM(295), SITE(154012)); !t243323.none() ? t243323 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w17473, "", 0, {K2_103068, g_103094}, 2)), Value(true)}; call(add11_103076, undefined, t243321, uint32_t(8)); });
}
}
for (Walk t243324(get(self, NM(806), SITE(154013))); t243324.next();) { const Value t243325 = listOf(t243324.now()); Value k_103107 = element(t243325, 0.0); Value q2_103108 = element(t243325, 1.0);
if (({ Value t243326 = get(q2_103108, NM(219), SITE(154014)); !equal(t243326, get(self, NM(126), SITE(154015))); })) {
(void)({ const Value t243327 = self; ({ const Value t243328[] = {k_103107}; invoke(t243327, NM(1122), SITE(154016), t243328, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_103075, SITE(154017)))) {
return Value(0.0);
}
Value due2_103077 = ({ const Value t243331 = ({ const Value t243329 = l_103075; ({ const Value t243330[] = {Value(function(w17474, "", 1, {}, 2))}; invoke(t243329, NM(70), SITE(154018), t243330, uint32_t(1)); }); }); ({ const Value t243332[] = {Value(function(w17475, "", 2, {}, 2))}; invoke(t243331, NM(78), SITE(154019), t243332, uint32_t(1)); }); });
double n3_103078 = 0.0;
for (Walk t243333(due2_103077); t243333.next();) { Value q2_103112 = t243333.now();
{
if (({ double t243335 = ({ const double t243334 = n3_103078; n3_103078 = (t243334 + 1.0); t243334; }); (t243335 >= G.BUDGET_4804); })) {
break;
}
(void)({ const Value t243336 = self; ({ const Value t243337[] = {K2_103068, q2_103112}; invoke(t243336, NM(193), SITE(154020), t243337, uint32_t(2)); }); });
}
}
const Value t243338 = self; needObject(t243338); Value gl_103079 = get(t243338, NM(522), SITE(154021)); Value d_103080 = get(t243338, NM(550), SITE(154022));
(void)({ const Value t243339 = l_103075; set(self, NM(143), t243339, SITE(154023)); t243339; });
(void)({ const Value t243340 = gl_103079; ({ const Value t243341[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243340, NM(76), SITE(154024), t243341, uint32_t(2)); }); });
(void)({ const Value t243342 = gl_103079; ({ const Value t243343[] = {TX(13956), listed({Value(0.0), Value(1.0), Value((G.FAR10_4805 * 1.25)), Value(0.0)})}; invoke(t243342, NM(76), SITE(154025), t243343, uint32_t(2)); }); });
(void)({ const Value t243344 = l_103075; ({ const Value t243345[] = {Value(function(w17476, "", 2, {}, 2))}; invoke(t243344, NM(78), SITE(154026), t243345, uint32_t(1)); }); });
for (Walk t243346(l_103075); t243346.next();) { Value q2_103115 = t243346.now();
{
if (!truthy(get(q2_103115, NM(174), SITE(154027)))) {
continue;
}
double S44_103116 = ({ Value t243347 = get(get(q2_103115, NM(174), SITE(154028)), NM(4), SITE(154029)); (num(t243347) / num(get(q2_103115, NM(1416), SITE(154030)))); }); double x02_103117 = ((-S44_103116) / 2.0); double x12_103118 = (S44_103116 / 2.0); double y02_103119 = (-num(get(q2_103115, NM(3569), SITE(154031)))); double y12_103120 = (S44_103116 - num(get(q2_103115, NM(3569), SITE(154032)))); double x_103121 = ({ Value t243348 = get(q2_103115, NM(7), SITE(154033)); (num(t243348) - num(element(eye5_103073, 0.0))); }); double y_103122 = ({ Value t243349 = get(q2_103115, NM(8), SITE(154034)); (num(t243349) - num(element(eye5_103073, 1.0))); }); double z_103123 = ({ Value t243350 = get(q2_103115, NM(4), SITE(154035)); (num(t243350) - num(element(eye5_103073, 2.0))); }); double a2_103124 = ({ const double t243351 = Jhypot(x_103121, z_103123); truthy(t243351) ? t243351 : 1.0; }); double cx_103125 = ((-z_103123) / a2_103124); double cz_103126 = (x_103121 / a2_103124);
double j_103127 = 0.0;
for (Walk t243352(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t243352.next();) { const Value t243353 = listOf(t243352.now()); Value u_103128 = element(t243353, 0.0); Value v_103129 = element(t243353, 1.0);
{
double X_103130 = (truthy(u_103128) ? x12_103118 : x02_103117);
(void)({ const double t243355 = (x_103121 + (cx_103125 * X_103130)); put(d_103080, Value(({ const double t243354 = j_103127; j_103127 = (t243354 + 1.0); t243354; })), Value(t243355)); t243355; });
(void)({ double t243358 = ({ const double t243356 = j_103127; j_103127 = (t243356 + 1.0); t243356; }); ({ const double t243357 = (y_103122 + (truthy(v_103129) ? y02_103119 : y12_103120)); put(d_103080, Value(t243358), Value(t243357)); t243357; }); });
(void)({ const double t243360 = (z_103123 + (cz_103126 * X_103130)); put(d_103080, Value(({ const double t243359 = j_103127; j_103127 = (t243359 + 1.0); t243359; })), Value(t243360)); t243360; });
(void)({ const Value t243362 = u_103128; put(d_103080, Value(({ const double t243361 = j_103127; j_103127 = (t243361 + 1.0); t243361; })), t243362); t243362; });
(void)({ const Value t243364 = v_103129; put(d_103080, Value(({ const double t243363 = j_103127; j_103127 = (t243363 + 1.0); t243363; })), t243364); t243364; });
}
}
(void)({ const Value t243365 = gl_103079; ({ const Value t243366[] = {get(q2_103115, NM(174), SITE(154036))}; invoke(t243365, NM(1128), SITE(154037), t243366, uint32_t(1)); }); });
(void)({ const Value t243367 = gl_103079; ({ const Value t243368[] = {TX(2617), d_103080, Value(30.0)}; invoke(t243367, NM(1015), SITE(154038), t243368, uint32_t(3)); }); });
}
}
(void)({ const Value t243369 = gl_103079; ({ const Value t243370[] = {TX(13956), listed({Value(0.0), Value(0.0), Value(2352.0), Value(0.0)})}; invoke(t243369, NM(76), SITE(154039), t243370, uint32_t(2)); }); });
return lengthOf(l_103075, SITE(154040));
}
// function 146231
Value w17504(const Call& c) { (void)c;   const Value s2_103297 = c.fn->held_()[0];  Value h4_103300 = c[0]; 
return Value((less(s2_103297, get(h4_103300, NM(60), SITE(154333)), 1) && less(s2_103297, Value((num(get(h4_103300, NM(129), SITE(154334))) - 100.0)), 0)));
}
// list 146764
Value w17551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103663 = c[0]; Value K2_103664 = c[1]; Value st6_103665 = c[2]; Value s2_103666 = c[3]; 
Value at19_103667 = get(self, NM(81), SITE(155021)); Value out10_103668 = Value(array()); Value time_103669 = ({ const Value t244607 = get(st6_103665, NM(502), SITE(155022)); truthy(t244607) ? t244607 : Value(0.0); }); Value dt_103670 = ({ const Value t244608[] = {Value(0.1), ({ const Value t244609[] = {Value(0.0), Value((num(time_103669) - num(get(self, NM(502), SITE(155023)))))}; call(G.max11_4827, undefined, t244609, uint32_t(2)); })}; call(G.min11_4826, undefined, t244608, uint32_t(2)); });
(void)({ const Value t244610 = time_103669; set(self, NM(502), t244610, SITE(155024)); t244610; });
if (!truthy(at19_103667)) {
{
(void)({ const Value t244611 = get(self, NM(117), SITE(155025)); invoke(t244611, NM(530), SITE(155026), nullptr, uint32_t(0)); });
return out10_103668;
}
}
if (({ Value t244612 = get(self, NM(103), SITE(155027)); !equal(t244612, get(at19_103667, NM(103), SITE(155028))); })) {
{
(void)({ const Value t244613 = get(self, NM(117), SITE(155029)); invoke(t244613, NM(530), SITE(155030), nullptr, uint32_t(0)); });
(void)({ const Value t244614 = get(at19_103667, NM(103), SITE(155031)); set(self, NM(103), t244614, SITE(155032)); t244614; });
}
}
Value life_103671 = get(get(K2_103664, NM(104), SITE(155033)), NM(1083), SITE(155034)); const Value t244615 = A3_103663; needObject(t244615); Value T6_103672 = get(t244615, NM(1556), SITE(155035)); Value eye5_103673 = get(t244615, NM(287), SITE(155036)); Value w_103674 = get(t244615, NM(4), SITE(155037)); Value all6_103675 = ({ Arr* t244616 = array(2); spread(t244616, get(life_103671, NM(12), SITE(155038))); spread(t244616, ({ const Value t244617 = life_103671; invoke(t244617, NM(292), SITE(155039), nullptr, uint32_t(0)); })); Value{t244616}; }); Value seen4_103676 = construct(global(NM(306), SITE(155040)), nullptr, uint32_t(0));
for (Walk t244618(all6_103675); t244618.next();) { Value a2_103677 = t244618.now();
{
Value q2_103678 = ({ const Value t244619 = get(self, NM(117), SITE(155041)); ({ const Value t244620[] = {get(a2_103677, NM(80), SITE(155042))}; invoke(t244619, NM(75), SITE(155043), t244620, uint32_t(1)); }); }); Value inside13_103679 = ({ const Value t244623 = ({ const Value t244622 = ({ const Value t244621 = get(a2_103677, NM(664), SITE(155044)); truthy(t244621) ? t244621 : get(a2_103677, NM(1158), SITE(155045)); }); truthy(t244622) ? t244622 : get(a2_103677, NM(1135), SITE(155046)); }); truthy(t244623) ? t244623 : get(a2_103677, NM(1184), SITE(155047)); });
(void)({ const Value t244624 = seen4_103676; ({ const Value t244625[] = {get(a2_103677, NM(80), SITE(155048))}; invoke(t244624, NM(307), SITE(155049), t244625, uint32_t(1)); }); });
if (!truthy(q2_103678)) {
{
if (truthy(inside13_103679)) {
continue;
}
const Value t244628 = listOf(({ const Value t244626 = self; ({ const Value t244627[] = {a2_103677}; invoke(t244626, NM(3375), SITE(155050), t244627, uint32_t(1)); }); })); Value x_103680 = element(t244628, 0.0); Value o_103681 = element(t244628, 1.0);
(void)({ const Value t244629 = get(self, NM(117), SITE(155051)); ({ const Value t244630[] = {get(a2_103677, NM(80), SITE(155052)), (q2_103678 = made(SHAPE(2392), {a2_103677, x_103680, o_103681, x_103680, o_103681, Value(0.0), ({ const Value t244631 = get(a2_103677, NM(370), SITE(155053)); truthy(t244631) ? t244631 : Value(1.0); })}))}; invoke(t244629, NM(76), SITE(155054), t244630, uint32_t(2)); }); });
}
}
(void)({ const Value t244632 = a2_103677; set(q2_103678, NM(60), t244632, SITE(155055)); t244632; });
(void)({ const Value t244633 = inside13_103679; set(q2_103678, NM(1188), t244633, SITE(155056)); t244633; });
if (!truthy(inside13_103679)) {
(void)({ const Value t244634 = ({ const Value t244638 = self; ({ const Value t244639[] = {a2_103677}; invoke(t244638, NM(3375), SITE(155059), t244639, uint32_t(1)); }); }); const Value t244635 = listOf(t244634); ({ const Value t244636 = element(t244635, 0.0); set(q2_103678, NM(2777), t244636, SITE(155057)); t244636; }); ({ const Value t244637 = element(t244635, 1.0); set(q2_103678, NM(428), t244637, SITE(155058)); t244637; }); t244634; });
}
}
}
for (Walk t244640(get(self, NM(117), SITE(155060))); t244640.next();) { const Value t244641 = listOf(t244640.now()); Value id_103682 = element(t244641, 0.0); Value q2_103683 = element(t244641, 1.0);
{
Value a2_103684 = get(q2_103683, NM(60), SITE(155061));
if (!truthy(({ const Value t244642 = seen4_103676; ({ const Value t244643[] = {id_103682}; invoke(t244642, NM(84), SITE(155062), t244643, uint32_t(1)); }); }))) {
(void)({ const bool t244644 = true; set(q2_103683, NM(1188), Value(t244644), SITE(155063)); t244644; });
}
const Value t244653 = listOf((truthy(({ const Value t244652 = ({ const Value t244651 = get(a2_103684, NM(1143), SITE(155067)); truthy(t244651) ? t244651 : Value(equal(get(a2_103684, NM(83), SITE(155068)), TX(1083))); }); truthy(t244652) ? t244652 : Value(less(get(a2_103684, NM(145), SITE(155069)), Value(0.4), 1)); })) ? ({ const Value t244645 = self; ({ const Value t244646[] = {q2_103683}; invoke(t244645, NM(15), SITE(155064), t244646, uint32_t(1)); }); }) : ({ const Value t244647 = self; ({ const Value t244648[] = {q2_103683, ({ const Value t244649 = self; ({ const Value t244650[] = {q2_103683}; invoke(t244649, NM(15), SITE(155065), t244650, uint32_t(1)); }); }), st6_103665, s2_103666}; invoke(t244647, NM(3015), SITE(155066), t244648, uint32_t(4)); }); }))); Value gx_103685 = element(t244653, 0.0); Value go__103686 = element(t244653, 1.0); double dx_103687 = (num(gx_103685) - num(get(q2_103683, NM(7), SITE(155070)))); double dz_103688 = (num(go__103686) - num(get(q2_103683, NM(171), SITE(155071)))); Value d_103689 = ({ const Value t244654[] = {Value(dx_103687), Value(dz_103688)}; call(G.hypot6_4825, undefined, t244654, uint32_t(2)); }); double pace5_103690 = (truthy(({ const Value t244657 = get(a2_103684, NM(1143), SITE(155073)); truthy(t244657) ? t244657 : ({ const Value t244656 = get(a2_103684, NM(145), SITE(155074)); !truthy(t244656) ? t244656 : get(a2_103684, NM(1152), SITE(155075)); }); })) ? 1000.0 : ({ double t244655 = (truthy(get(a2_103684, NM(617), SITE(155072))) ? 3.8 : 1.5); (t244655 * (less(d_103689, Value(7.0), 1) ? 1.7 : (less(d_103689, Value(2.5), 1) ? 1.25 : 1.0))); })); Value ours3_103691 = (truthy(({ const Value t244661 = ({ const Value t244660 = get(a2_103684, NM(1143), SITE(155077)); truthy(t244660) ? t244660 : Value(equal(get(a2_103684, NM(83), SITE(155078)), TX(1083))); }); truthy(t244661) ? t244661 : Value(less(get(a2_103684, NM(145), SITE(155079)), Value(0.4), 1)); })) ? Value(0.0) : ({ const Value t244658 = self; ({ const Value t244659[] = {q2_103683, st6_103665, s2_103666, Value((less(d_103689, Value(0.0001), 1) ? (dx_103687 / num(d_103689)) : 0.0)), Value((less(d_103689, Value(0.0001), 1) ? (dz_103688 / num(d_103689)) : 0.0))}; invoke(t244658, NM(491), SITE(155076), t244659, uint32_t(5)); }); })); Value go4_103692 = (less(ours3_103691, Value(0.0), 0) ? Value(0.0) : ({ const Value t244662[] = {d_103689, Value((pace5_103690 * num(dt_103670)))}; call(G.min11_4826, undefined, t244662, uint32_t(2)); }));
if (less(ours3_103691, Value(0.0), 1)) {
(void)({ const Value t244663 = q2_103683; const Value t244665 = get(t244663, NM(171), SITE(155080)); const Value t244666 = add(t244665, Value((((({ Value t244667 = get(q2_103683, NM(171), SITE(155081)); less(t244667, get(self, NM(776), SITE(155082)), 0); }) ? (-1.0) : 1.0) * 2.2) * num(dt_103670)))); set(t244663, NM(171), t244666, SITE(155083)); t244666; });
} else {
if (less(d_103689, Value(0.0001), 1)) {
{
(void)({ const Value t244668 = q2_103683; const Value t244670 = get(t244668, NM(7), SITE(155084)); const Value t244671 = add(t244670, Value(((dx_103687 / num(d_103689)) * num(go4_103692)))); set(t244668, NM(7), t244671, SITE(155085)); t244671; });
(void)({ const Value t244672 = q2_103683; const Value t244674 = get(t244672, NM(171), SITE(155086)); const Value t244675 = add(t244674, Value(((dz_103688 / num(d_103689)) * num(go4_103692)))); set(t244672, NM(171), t244675, SITE(155087)); t244675; });
}
}
}
(void)({ const Value t244676 = q2_103683; const Value t244678 = get(t244676, NM(474), SITE(155088)); const Value t244679 = add(t244678, (truthy(get(a2_103684, NM(1143), SITE(155089))) ? Value(0.0) : go4_103692)); set(t244676, NM(474), t244679, SITE(155090)); t244679; });
Value moves_103693 = (less(dt_103670, Value(0.0), 1) ? Value(((num(go4_103692) / num(dt_103670)) > 0.25)) : get(q2_103683, NM(2239), SITE(155091)));
(void)({ const Value t244680 = moves_103693; set(q2_103683, NM(2239), t244680, SITE(155092)); t244680; });
if (truthy(({ const Value t244681 = get(q2_103683, NM(1188), SITE(155093)); !truthy(t244681) ? t244681 : Value(((num(d_103689) - num(go4_103692)) < 0.05)); }))) {
{
(void)({ const Value t244682 = get(self, NM(117), SITE(155094)); ({ const Value t244683[] = {id_103682}; invoke(t244682, NM(115), SITE(155095), t244683, uint32_t(1)); }); });
continue;
}
}
Value X_103694 = ({ Value t244684 = get(at19_103667, NM(103), SITE(155096)); add(t244684, get(q2_103683, NM(7), SITE(155097))); }); Value lay5_103695 = (truthy(({ const Value t244685[] = {get(q2_103683, NM(7), SITE(155100)), Value(1.0)}; call(G.lat_2008, undefined, t244685, uint32_t(2)); })) ? get(q2_103683, NM(171), SITE(155098)) : get(q2_103683, NM(171), SITE(155099))); Value p_103696 = ({ const Value t244686 = T6_103672; ({ const Value t244687[] = {X_103694, Value(object())}; invoke(t244686, NM(81), SITE(155101), t244687, uint32_t(2)); }); }); double c2_103697 = std::cos(num(get(p_103696, NM(60), SITE(155102)))); double n3_103698 = std::sin(num(get(p_103696, NM(60), SITE(155103)))); double ex_103699 = ({ Value t244689 = ({ Value t244688 = get(p_103696, NM(7), SITE(155104)); add(t244688, Value((c2_103697 * num(lay5_103695)))); }); (num(t244689) - num(element(eye5_103673, 0.0))); }); double ez_103700 = ({ Value t244691 = ({ Value t244690 = get(p_103696, NM(493), SITE(155105)); add(t244690, Value((n3_103698 * num(lay5_103695)))); }); (num(t244691) - num(element(eye5_103673, 2.0))); }); Value r4_103701 = ({ const Value t244693 = ({ const Value t244692[] = {Value(ex_103699), Value(ez_103700)}; call(G.hypot6_4825, undefined, t244692, uint32_t(2)); }); truthy(t244693) ? t244693 : Value(1.0); });
Value mx_103702 = (truthy(moves_103693) ? Value(dx_103687) : ({ const Value t244694 = get(a2_103684, NM(370), SITE(155106)); truthy(t244694) ? t244694 : Value(1.0); })); double mo_103703 = (truthy(moves_103693) ? dz_103688 : 0.0); double wx_103704 = ((n3_103698 * num(mx_103702)) + (c2_103697 * mo_103703)); double wz_103705 = (((-c2_103697) * num(mx_103702)) + (n3_103698 * mo_103703)); double see3_103706 = (((wx_103704 * (-ez_103700)) + (wz_103705 * ex_103699)) / num(r4_103701));
if (({ Value t244697 = ({ const Value t244695[] = {Value(see3_103706)}; call(G.abs11_4824, undefined, t244695, uint32_t(1)); }); less(t244697, Value((0.12 * num(({ const Value t244696[] = {mx_103702, Value(mo_103703)}; call(G.hypot6_4825, undefined, t244696, uint32_t(2)); })))), 1); })) {
(void)({ const Value t244699 = ({ const Value t244698[] = {Value(see3_103706)}; call(G.sign3_4828, undefined, t244698, uint32_t(1)); }); set(q2_103683, NM(370), t244699, SITE(155107)); t244699; });
}
Value walk6_103707 = (!truthy(moves_103693) ? ({ 0.0; undefined; }) : (truthy(get(a2_103684, NM(1152), SITE(155112))) ? get(q2_103683, NM(474), SITE(155108)) : Value(({ double t244703 = ({ double t244701 = ({ Value t244700 = get(q2_103683, NM(474), SITE(155109)); (num(t244700) / (truthy(get(a2_103684, NM(617), SITE(155110))) ? 1.05 : 0.72)); }); (t244701 * num(G.PI9_4829)); }); (t244703 / num(({ const Value t244702 = get(a2_103684, NM(152), SITE(155111)); truthy(t244702) ? t244702 : Value(1.0); }))); })))); Value pose4_103708 = ((less(d_103689, Value(0.6), 1) && !truthy(get(a2_103684, NM(1152), SITE(155114)))) ? TX(500) : get(a2_103684, NM(361), SITE(155113)));
Value B14_103709 = ({ const Value t244705 = get(a2_103684, NM(1152), SITE(155115)); !truthy(t244705) ? t244705 : ({ Value t244704 = G.BEASTS_1948; element(t244704, get(a2_103684, NM(1152), SITE(155116))); }); }); Value k_103710 = ({ const Value t244706 = get(a2_103684, NM(152), SITE(155117)); truthy(t244706) ? t244706 : Value(1.0); }); Value air_103711 = (truthy(({ const Value t244707 = B14_103709; !truthy(t244707) ? t244707 : get(a2_103684, NM(145), SITE(155119)); })) ? get(a2_103684, NM(145), SITE(155118)) : Value(0.0)); double span7_103712 = (less(get(a2_103684, NM(390), SITE(155122)), Value(0.02), 1) ? (num(({ const Value t244712 = ({ Value t244709; t244709 = ({ const Value t244711 = ({ Value t244710 = G.FOWL_1913; element(t244710, get(a2_103684, NM(1152), SITE(155120))); }); if (t244711.none()) goto L244708; get(t244711, NM(527), SITE(155121)); }); L244708: t244709; }); truthy(t244712) ? t244712 : Value(0.0); })) * num(k_103710)) : 0.0); Value up6_103713 = (truthy(span7_103712) ? Value((((num(get(B14_103709, NM(227), SITE(155123))) * num(k_103710)) + (span7_103712 * 0.55)) + 0.1)) : (truthy(get(a2_103684, NM(1143), SITE(155128))) ? ({ const Value t244713[] = {Value(2.4), Value((num(({ const Value t244714 = get(a2_103684, NM(62), SITE(155124)); truthy(t244714) ? t244714 : Value(0.0); })) * 0.8))}; call(G.max11_4827, undefined, t244713, uint32_t(2)); }) : (truthy(B14_103709) ? Value(((num(({ const Value t244715[] = {({ const Value t244716 = get(B14_103709, NM(226), SITE(155125)); truthy(t244716) ? t244716 : Value(0.0); }), Value((num(get(B14_103709, NM(227), SITE(155126))) * 1.35))}; call(G.max11_4827, undefined, t244715, uint32_t(2)); })) * num(k_103710)) + 0.3)) : ({ double t244718 = (2.55 * num(k_103710)); add(Value(t244718), ({ const Value t244717 = get(a2_103684, NM(145), SITE(155127)); truthy(t244717) ? t244717 : Value(0.0); })); })))); Value wide4_103714 = (truthy(span7_103712) ? ({ const Value t244719[] = {Value(((num(get(B14_103709, NM(227), SITE(155129))) * 2.4) * num(k_103710))), Value((span7_103712 * 1.2))}; call(G.max11_4827, undefined, t244719, uint32_t(2)); }) : (truthy(get(a2_103684, NM(1143), SITE(155135))) ? ({ const Value t244720[] = {Value(3.0), Value((num(({ const Value t244721 = get(a2_103684, NM(62), SITE(155130)); truthy(t244721) ? t244721 : Value(0.0); })) * 1.2))}; call(G.max11_4827, undefined, t244720, uint32_t(2)); }) : Value((truthy(B14_103709) ? ((num(({ const Value t244722[] = {({ const Value t244723 = get(B14_103709, NM(62), SITE(155131)); truthy(t244723) ? t244723 : Value(0.0); }), get(B14_103709, NM(227), SITE(155132)), Value(0.5)}; call(G.max11_4827, undefined, t244722, uint32_t(3)); })) * 2.4) * num(k_103710)) : (truthy(({ const bool t244724 = equal(get(a2_103684, NM(84), SITE(155133)), TX(512)); t244724 ? Value(t244724) : get(a2_103684, NM(220), SITE(155134)); })) ? 3.0 : 2.3)))));
Value dir_103715 = get(q2_103683, NM(370), SITE(155136));
(void)({ const Value t244725 = out10_103668; ({ const Value t244726[] = {made(SHAPE(2393), {add(TX(3122), id_103682), X_103694, lay5_103695, ({ Value t244727 = get(at19_103667, NM(103), SITE(155137)); add(t244727, get(a2_103684, NM(7), SITE(155138))); }), get(a2_103684, NM(493), SITE(155139)), wide4_103714, up6_103713, Value((truthy(span7_103712) ? (0.25 + (span7_103712 * 0.3)) : 0.25)), ({ Value t244733 = ({ const Value t244728 = w_103674; ({ const Value t244729[] = {X_103694}; invoke(t244728, NM(42), SITE(155140), t244729, uint32_t(1)); }); }); add(t244733, ({ const Value t244732 = air_103711; truthy(t244732) ? t244732 : ({ const Value t244730 = self; ({ const Value t244731[] = {get(q2_103683, NM(7), SITE(155141)), lay5_103695}; invoke(t244730, NM(882), SITE(155142), t244731, uint32_t(2)); }); }); })); }), (truthy(get(a2_103684, NM(1143), SITE(155144))) ? Value(0.0) : ({ const Value t244734[] = {get(a2_103684, NM(1152), SITE(155143)), k_103710}; call(G.fullAt_1959, undefined, t244734, uint32_t(2)); })), Value(function(w17552, "paint", 0, {life_103671, K2_103664, a2_103684, dir_103715, air_103711, walk6_103707, pose4_103708, q2_103683, lay5_103695, self}, 2))})}; invoke(t244725, NM(2), SITE(155145), t244726, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t244735 = get(st6_103665, NM(710), SITE(155146)); !truthy(t244735) ? t244735 : Value(!equal(get(at19_103667, NM(83), SITE(155147)), TX(55))); }))) {
{
Value len3_103716 = ({ const Value t244736 = get(st6_103665, NM(85), SITE(155148)); truthy(t244736) ? t244736 : Value(4.5); }); Value f3_103717 = f1262(K2_103664, at19_103667, get(st6_103665, NM(710), SITE(155149)), s2_103666, len3_103716, Value(true));
if (truthy(f3_103717)) {
{
Value off3_103718 = (truthy(({ const Value t244738[] = {Value((num(s2_103666) - num(get(at19_103667, NM(103), SITE(155152))))), get(self, NM(1891), SITE(155153))}; call(G.inYard_2004, undefined, t244738, uint32_t(2)); })) ? get(self, NM(1891), SITE(155150)) : ({ const Value t244737 = get(st6_103665, NM(442), SITE(155151)); truthy(t244737) ? t244737 : Value(9.0); })); const Value t244740 = listOf(({ const Value t244739[] = {len3_103716}; call(G.capOf_2103, undefined, t244739, uint32_t(1)); })); Value cap5_103719 = element(t244740, 0.0); Value near15_103720 = element(t244740, 1.0);
(void)({ const Value t244741 = out10_103668; ({ const Value t244742[] = {made(SHAPE(2394), {TX(13959), ({ Value t244743 = add(s2_103666, cap5_103719); add(t244743, Value((0.55 * (truthy(near15_103720) ? 0.0 : 1.0)))); }), add(off3_103718, Value(({ Value t244745 = ({ const Value t244744[] = {Value((11.8 - num(off3_103718)))}; call(G.sign3_4828, undefined, t244744, uint32_t(1)); }); (num(t244745) * (1.45 - num(near15_103720))); }))), add(add(s2_103666, cap5_103719), Value(0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), ({ const Value t244746[] = {TX(1119)}; call(G.fullAt_1959, undefined, t244746, uint32_t(1)); }), element(f3_103717, 1.0)})}; invoke(t244741, NM(2), SITE(155154), t244742, uint32_t(1)); }); });
}
}
}
}
return out10_103668;
}
// function 148652
Value w17671(const Call& c) { (void)c;   const double k__104341 = num(c.fn->held_()[0]); const Value S44_104342 = c.fn->held_()[1]; const Value o_104348 = c.fn->held_()[2];  Value v_104349 = c[0]; Value i_104350 = c[1]; 
return Value(({ double t246440 = (num(v_104349) * (1.0 - (0.6 * k__104341))); (t246440 + ({ double t246439 = (k__104341 * num(element(S44_104342, i_104350))); (t246439 * (0.45 + ((0.55 * num(element(o_104348, i_104350))) / 230.0))); })); }));
}
// function 148910
Value w17690(const Call& c) { (void)c;   const Value s2_104452 = c.fn->held_()[0]; const Value back6_104464 = c.fn->held_()[1];  Value q2_104547 = c[0]; 
return ({ const Value t247401 = get(q2_104547, NM(552), SITE(157521)); !truthy(t247401) ? t247401 : Value(({ Value t247400 = add(get(q2_104547, NM(103), SITE(157522)), Value(200.0)); less(t247400, Value(((num(s2_104452) - num(back6_104464)) - 4.0)), 1); })); });
}
// function 148990
Value w17700(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_104483 = c.fn->held_()[0]; const Value L5_104484 = c.fn->held_()[1];   
return ({ const Value t247416 = get(self, NM(1186), SITE(157537)); ({ const Value t247417[] = {self, K2_104483, L5_104484}; invoke(t247416, NM(1187), SITE(157538), t247417, uint32_t(3)); }); });
}
// function 149255
Value w17731(const Call& c) { (void)c;   const Value W9_104654 = c.fn->held_()[0];  Value v_104661 = c[0]; 
return Value((num(v_104661) / num(get(W9_104654, NM(617), SITE(157778)))));
}
// seatOf2 149796
Value w17795(const Call& c) { (void)c;     Value P15_105119 = c[0]; Value i_105120 = c[1]; 
Value h4_105121 = element(made(SHAPE(2436), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))}), listed({Value(30.0), Value((-96.0))}), listed({Value(24.0), Value((-104.0))})}), i_105120);
if (!truthy(h4_105121)) {
return undefined;
}
const Value t248584 = listOf(h4_105121); Value w_105122 = element(t248584, 0.0); Value y_105123 = element(t248584, 1.0);
(void)({ const Value t248585 = P15_105119; ({ const Value t248586[] = {glue({TX(89), Value((-num(w_105122))), TX(1), y_105123, TX(124), Value(((-num(w_105122)) * 0.6)), TX(1), add(y_105123, Value(1.6)), TX(67), Value((num(w_105122) * 0.6)), TX(1), add(y_105123, Value(1.6)), TX(67), w_105122, TX(1), y_105123, TX(69), add(w_105122, Value(3.0)), TX(14018), Value(((-num(w_105122)) - 3.0)), TX(14019)}), y_105123, Value((num(y_105123) - 14.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t248585, NM(127), SITE(158523), t248586, uint32_t(4)); }); });
return undefined;
}
// paper 150966
Value w17873(const Call& c) { (void)c;     Value c2_105698 = c[0]; Value w_105699 = c[1]; Value h4_105700 = c[2]; 
(void)(c2_105698 = ({ const Value t249980 = c2_105698; truthy(t249980) ? t249980 : ({ const Value t249978 = global(NM(5), SITE(159791)); ({ const Value t249979[] = {TX(19)}; invoke(t249978, NM(41), SITE(159792), t249979, uint32_t(1)); }); }); }));
if ((less(get(c2_105698, NM(29), SITE(159793)), w_105699, 0) || less(get(c2_105698, NM(42), SITE(159794)), h4_105700, 0))) {
{
(void)({ Value t249982 = c2_105698; ({ const double t249981 = Jmax(num(get(c2_105698, NM(29), SITE(159795))), num(w_105699)); set(t249982, NM(29), Value(t249981), SITE(159796)); t249981; }); });
(void)({ Value t249984 = c2_105698; ({ const double t249983 = Jmax(num(get(c2_105698, NM(42), SITE(159797))), num(h4_105700)); set(t249984, NM(42), Value(t249983), SITE(159798)); t249983; }); });
}
}
return c2_105698;
}
// riderFlies 152223
Value w17967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_106116 = get(self, NM(2195), SITE(160638)); Value X_106117 = ({ const Value t251077 = get(self, NM(101), SITE(160639)); truthy(t251077) ? t251077 : get(self, NM(166), SITE(160640)); }); Value S44_106118 = element(get(self, NM(801), SITE(160641)), 1.0); Value l_106119 = get(get(self, NM(186), SITE(160642)), NM(245), SITE(160643)); Value x_106120 = ({ double t251078 = (num(X_106117) - num(get(get(self, NM(3448), SITE(160644)), NM(166), SITE(160645)))); add(Value(t251078), element(get(self, NM(801), SITE(160646)), 0.0)); }); Value a2_106121 = ({ const Value t251079 = self; ({ const Value t251080[] = {x_106120, Value(1.0)}; invoke(t251079, NM(362), SITE(160647), t251080, uint32_t(2)); }); }); Value deep4_106122 = ({ const Value t251081[] = {Value(({ double t251083 = ({ Value t251082 = get(c2_106116, NM(296), SITE(160648)); (num(t251082) * num(get(c2_106116, NM(296), SITE(160649)))); }); (t251083 / ((2.0 * 11.0) * G.G16_5010)); })), Value(0.25), Value(1.9)}; call(G.clamp19_5013, undefined, t251081, uint32_t(3)); }); double T6_106123 = Jmax(0.12, ({ double t251084 = (2.0 * num(add(Value(1.2), deep4_106122))); (t251084 / Jmax(3.0, num(get(c2_106116, NM(296), SITE(160650))))); })); double land2_106124 = (num(add(X_106117, deep4_106122)) - 0.25); double sit2_106125 = (num(X_106117) - 0.35); Value W9_106126 = get(get(self, NM(186), SITE(160651)), NM(214), SITE(160652));
(void)({ const bool t251085 = false; set(get(self, NM(2039), SITE(160653)), NM(362), Value(t251085), SITE(160654)); t251085; });
(void)({ const bool t251086 = true; set(self, NM(2236), Value(t251086), SITE(160655)); t251086; });
(void)({ const Value t251087 = a2_106121; ({ const Value t251088[] = {({ Arr* t251089 = array(2); t251089->push(({ const Value t251090[] = {Value(0.0), listed({({ const Value t251091[] = {Value(0.0), x_106120, S44_106118, l_106119, Value(0.0), listed({Value(0.2), Value((num(S44_106118) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S44_106118) - 0.53)), Value((-10.0))}), W9_106126, W9_106126, Value(0.0)}; call(G.key3_5054, undefined, t251091, uint32_t(10)); }), ({ const Value t251092[] = {Value((T6_106123 * 0.5)), ({ const Value t251093[] = {x_106120, Value(land2_106124), Value(0.5)}; call(G.mix12_5014, undefined, t251093, uint32_t(3)); }), add(S44_106118, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S44_106118) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S44_106118) - 0.28)), Value((-60.0))}), TX(925), TX(3020), Value(0.0)}; call(G.key3_5054, undefined, t251092, uint32_t(10)); }), ({ const Value t251094[] = {Value(T6_106123), Value(land2_106124), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(14028), TX(1396), Value(0.0)}; call(G.key3_5054, undefined, t251094, uint32_t(10)); }), ({ const Value t251095[] = {Value((T6_106123 + 0.4)), ({ const Value t251096[] = {Value(land2_106124), Value(sit2_106125), Value(0.35)}; call(G.mix12_5014, undefined, t251096, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(3020), TX(3020), Value(40.0)}; call(G.key3_5054, undefined, t251095, uint32_t(10)); }), ({ const Value t251097[] = {Value((T6_106123 + 1.0)), Value((sit2_106125 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_5028), Value(0.0)}), TX(14030), TX(14030), Value(150.0)}; call(G.key3_5054, undefined, t251097, uint32_t(10)); }), ({ const Value t251098[] = {Value((T6_106123 + 1.3)), Value(sit2_106125), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_5028), Value(34.0)}), listed({Value(0.44), Value(G.AN_5028), Value(6.0)}), TX(14030), TX(14030), Value(180.0)}; call(G.key3_5054, undefined, t251098, uint32_t(10)); })}), Value(true)}; call(G.clip_5069, undefined, t251090, uint32_t(3)); })); spread(t251089, (truthy(({ const Value t251115 = self; ({ const Value t251116[] = {get(self, NM(219), SITE(160662))}; invoke(t251115, NM(3771), SITE(160663), t251116, uint32_t(1)); }); })) ? ({ Arr* t251099 = array(3); t251099->push(({ const Value t251100[] = {TX(1320), Value(0.35)}; call(G.act_5067, undefined, t251100, uint32_t(2)); })); t251099->push(({ const Value t251101[] = {Value(sit2_106125), ({ const Value t251102 = self; ({ const Value t251103[] = {Value(1.55)}; invoke(t251102, NM(3772), SITE(160656), t251103, uint32_t(1)); }); }), Value(false)}; call(G.clip_5069, undefined, t251101, uint32_t(3)); })); spread(t251099, ({ const Value t251104 = self; ({ const Value t251105[] = {TX(13564), get(self, NM(219), SITE(160657)), Value(true)}; invoke(t251104, NM(1441), SITE(160658), t251105, uint32_t(3)); }); })); Value{t251099}; }) : ({ Arr* t251106 = array(4); t251106->push(({ const Value t251107[] = {TX(1320), Value((less(get(c2_106116, NM(2163), SITE(160659)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_5067, undefined, t251107, uint32_t(2)); })); t251106->push(({ const Value t251108[] = {Value(sit2_106125), ({ const Value t251109 = self; ({ const Value t251110[] = {Value(1.0)}; invoke(t251109, NM(3772), SITE(160660), t251110, uint32_t(1)); }); }), Value(false)}; call(G.clip_5069, undefined, t251108, uint32_t(3)); })); t251106->push(({ const Value t251111[] = {TX(1821), ({ const Value t251112[] = {Value(1.6), Value(2.6)}; call(G.between4_4565, undefined, t251112, uint32_t(2)); })}; call(G.act_5067, undefined, t251111, uint32_t(2)); })); spread(t251106, ({ const Value t251113 = self; ({ const Value t251114[] = {TX(13564)}; invoke(t251113, NM(1441), SITE(160661), t251114, uint32_t(1)); }); })); Value{t251106}; }))); Value{t251089}; })}; invoke(t251087, NM(3773), SITE(160664), t251088, uint32_t(1)); }); });
return undefined;
}
// step 153906
Value w18075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106943 = c[0]; 
if (((!truthy(get(self, NM(484), SITE(162980))) || less(get(self, NM(174), SITE(162981)), Value(0.0), 0)) || !less(dt_106943, Value(0.0), 1))) {
return get(self, NM(124), SITE(162982));
}
Value p_106944 = get(self, NM(124), SITE(162983)); Value C7_106945 = get(self, NM(186), SITE(162984)); Value L5_106946 = get(self, NM(484), SITE(162985)); Value k_106947 = get(self, NM(83), SITE(162986)); Value m3_106948 = get(self, NM(302), SITE(162987)); double n3_106949 = Jmax(1.0, std::ceil((num(dt_106943) / 0.004))); double h4_106950 = (num(dt_106943) / n3_106949);
(void)({ const Value t253806 = self; const Value t253808 = get(t253806, NM(174), SITE(162988)); const Value t253809 = add(t253808, dt_106943); set(t253806, NM(174), t253809, SITE(162989)); t253809; });
Value u_106951 = get(self, NM(174), SITE(162990));
(void)({ const Value t253810 = global(NM(50), SITE(162991)); ({ const Value t253811[] = {p_106944, G.REST4_5094}; invoke(t253810, NM(55), SITE(162992), t253811, uint32_t(2)); }); });
if (equal(k_106947, TX(2787))) {
{
Value c2_106952 = ({ const Value t253812[] = {get(self, NM(196), SITE(162993)), u_106951}; call(G.travel_4579, undefined, t253812, uint32_t(2)); });
(void)({ const Value t253813 = get(c2_106952, NM(557), SITE(162994)); set(L5_106946, NM(557), t253813, SITE(162995)); t253813; });
(void)({ const Value t253815 = ({ Value t253814 = get(c2_106952, NM(557), SITE(162996)); add(t253814, get(C7_106945, NM(148), SITE(162997))); }); set(L5_106946, NM(321), t253815, SITE(162998)); t253815; });
if ((!truthy(get(self, NM(3812), SITE(162999))) && less(u_106951, Value((num(get(c2_106952, NM(790), SITE(163000))) * 0.3)), 1))) {
{
(void)({ const bool t253816 = true; set(self, NM(3812), Value(t253816), SITE(163001)); t253816; });
(void)({ const double t253819 = (truthy(({ const Value t253817 = L5_106946; ({ const Value t253818[] = {c2_106952}; invoke(t253817, NM(1146), SITE(163003), t253818, uint32_t(1)); }); })) ? (less(element(get(self, NM(492), SITE(163002)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(441), Value(t253819), SITE(163004)); t253819; });
}
}
(void)({ const Value t253820 = get(c2_106952, NM(557), SITE(163005)); set(p_106944, NM(642), t253820, SITE(163006)); t253820; });
(void)({ const Value t253821 = get(c2_106952, NM(116), SITE(163007)); set(p_106944, NM(1990), t253821, SITE(163008)); t253821; });
(void)({ const Value t253822 = self; ({ const Value t253823[] = {p_106944, u_106951, get(c2_106952, NM(203), SITE(163009)), Value((-num(({ const Value t253824[] = {c2_106952, u_106951, get(C7_106945, NM(83), SITE(163010)), Value(({ Value t253825 = get(C7_106945, NM(149), SITE(163011)); (num(t253825) - num(get(C7_106945, NM(148), SITE(163012)))); }))}; call(G.tail2_4580, undefined, t253824, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t253822, NM(875), SITE(163013), t253823, uint32_t(6)); }); });
if ((less(get(c2_106952, NM(203), SITE(163014)), Value(0.25), 1) && less(u_106951, Value(0.5), 1))) {
{ Value i_106953 = ({ const Value t253827 = L5_106946; ({ const Value t253828[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_106951) - 0.5)) * 0.25)))), dt_106943}; invoke(t253827, NM(669), SITE(163015), t253828, uint32_t(3)); }); });
for (; truthy(({ const double t253829 = num(i_106953); i_106953 = Value((t253829 - 1.0)); t253829; })); ) {
(void)({ const Value t253830 = L5_106946; ({ const Value t253831[] = {Value(1.0), Value(({ Value t253833 = ({ Value t253832 = get(c2_106952, NM(557), SITE(163016)); add(t253832, get(C7_106945, NM(2134), SITE(163017))); }); (num(t253833) - (num(get(c2_106952, NM(116), SITE(163018))) * 0.5)); })), Value((num(get(C7_106945, NM(140), SITE(163019))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t253834[] = {({ double t253835 = (num(u_106951) * 90.0); add(Value(t253835), i_106953); })}; call(G.rand_5092, undefined, t253834, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t253830, NM(1018), SITE(163020), t253831, uint32_t(7)); }); });
} }
}
(void)({ const bool t253836 = less(u_106951, Value(2.1), 1); set(self, NM(159), Value(t253836), SITE(163021)); t253836; });
}
} else {
if (equal(k_106947, TX(14075))) {
{
{ double i_106954 = 0.0;
for (; (i_106954 < n3_106949); (i_106954 = (i_106954 + 1.0))) {
(void)({ const Value t253838 = self; ({ const Value t253839[] = {Value(h4_106950), L5_106946}; invoke(t253838, NM(3816), SITE(163022), t253839, uint32_t(2)); }); });
} }
(void)({ const Value t253840 = get(m3_106948, NM(7), SITE(163023)); set(p_106944, NM(642), t253840, SITE(163024)); t253840; });
(void)({ const Value t253841 = get(m3_106948, NM(787), SITE(163025)); set(p_106944, NM(380), t253841, SITE(163026)); t253841; });
(void)({ const Value t253842 = get(self, NM(882), SITE(163027)); set(p_106944, NM(145), t253842, SITE(163028)); t253842; });
if (truthy(get(self, NM(993), SITE(163029)))) {
{
{ Value i_106955 = ({ const Value t253844 = L5_106946; ({ const Value t253845[] = {Value(1.0), Value((num(({ const Value t253846[] = {Value((num(get(m3_106948, NM(2863), SITE(163030))) / 12.0))}; call(G.clamp20_5086, undefined, t253846, uint32_t(1)); })) * 90.0)), dt_106943}; invoke(t253844, NM(669), SITE(163031), t253845, uint32_t(3)); }); });
for (; truthy(({ const double t253847 = num(i_106955); i_106955 = Value((t253847 - 1.0)); t253847; })); ) {
(void)({ const Value t253848 = L5_106946; ({ const Value t253849[] = {({ Value t253853 = get(m3_106948, NM(7), SITE(163032)); add(t253853, Value((({ double t253852 = (num(({ const Value t253850[] = {({ double t253851 = (num(u_106951) * 77.0); add(Value(t253851), i_106955); })}; call(G.rand_5092, undefined, t253850, uint32_t(1)); })) - 0.5); (t253852 * num(get(C7_106945, NM(85), SITE(163033)))); }) * 0.6))); }), Value(0.03), Value(({ Value t253855 = get(m3_106948, NM(2863), SITE(163034)); (num(t253855) * (0.4 + (0.5 * num(({ const Value t253854[] = {add(i_106955, u_106951)}; call(G.rand_5092, undefined, t253854, uint32_t(1)); }))))); })), Value((num(({ const Value t253856[] = {({ double t253857 = (num(u_106951) * 31.0); add(Value(t253857), i_106955); })}; call(G.rand_5092, undefined, t253856, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t253858[] = {i_106955}; call(G.rand_5092, undefined, t253858, uint32_t(1)); })))))}; invoke(t253848, NM(3453), SITE(163035), t253849, uint32_t(5)); }); });
} }
{ Value i_106956 = ({ const Value t253860 = L5_106946; ({ const Value t253861[] = {Value(2.0), Value((num(({ const Value t253862[] = {Value((num(get(m3_106948, NM(2863), SITE(163036))) / 10.0))}; call(G.clamp20_5086, undefined, t253862, uint32_t(1)); })) * 20.0)), dt_106943}; invoke(t253860, NM(669), SITE(163037), t253861, uint32_t(3)); }); });
for (; truthy(({ const double t253863 = num(i_106956); i_106956 = Value((t253863 - 1.0)); t253863; })); ) {
(void)({ const Value t253864 = L5_106946; ({ const Value t253865[] = {Value(5.0), get(m3_106948, NM(7), SITE(163038)), Value(0.1), Value((num(get(m3_106948, NM(2863), SITE(163039))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t253864, NM(1018), SITE(163040), t253865, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t253869 = ({ const Value t253868 = ({ const Value t253867 = ({ const Value t253866 = get(self, NM(993), SITE(163041)); !truthy(t253866) ? t253866 : Value(less(get(m3_106948, NM(2863), SITE(163042)), Value(0.2), 0)); }); !truthy(t253867) ? t253867 : Value((std::fabs(num(get(m3_106948, NM(3815), SITE(163043)))) < 0.1)); }); !truthy(t253868) ? t253868 : Value(less(u_106951, Value(1.5), 1)); }); set(self, NM(159), t253869, SITE(163044)); t253869; });
}
} else {
{
if (!truthy(get(self, NM(3813), SITE(163045)))) {
{ double i_106957 = 0.0;
for (; (i_106957 < n3_106949); (i_106957 = (i_106957 + 1.0))) {
(void)({ const Value t253871 = self; ({ const Value t253872[] = {Value(h4_106950), L5_106946, k_106947}; invoke(t253871, NM(1175), SITE(163046), t253872, uint32_t(3)); }); });
} }
}
(void)({ const Value t253873 = global(NM(50), SITE(163047)); ({ const Value t253874[] = {p_106944, made(SHAPE(2480), {(truthy(get(self, NM(3813), SITE(163049))) ? Value(0.0) : get(m3_106948, NM(7), SITE(163048))), get(m3_106948, NM(493), SITE(163050)), get(m3_106948, NM(60), SITE(163051)), get(m3_106948, NM(1990), SITE(163052)), ({ const Value t253875[] = {Value(((-num(get(self, NM(677), SITE(163053)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp20_5086, undefined, t253875, uint32_t(3)); })})}; invoke(t253873, NM(55), SITE(163054), t253874, uint32_t(2)); }); });
(void)({ const Value t253876 = self; ({ const Value t253877[] = {dt_106943, L5_106946, k_106947, u_106951}; invoke(t253876, NM(640), SITE(163055), t253877, uint32_t(4)); }); });
(void)({ const bool t253878 = (less(get(self, NM(1110), SITE(163056)), Value(0.2), 0) && less(u_106951, Value(1.0), 1)); set(self, NM(159), Value(t253878), SITE(163057)); t253878; });
}
}
}
(void)({ const double t253879 = 0.0; set(L5_106946, NM(166), Value(t253879), SITE(163058)); t253879; });
(void)({ const Value t253881 = ({ double t253880 = (num(get(C7_106945, NM(85), SITE(163059))) / 2.0); add(Value(t253880), (equal(k_106947, TX(2787)) ? Value(0.0) : get(m3_106948, NM(7), SITE(163060)))); }); set(L5_106946, NM(166), t253881, SITE(163061)); t253881; });
(void)({ const Value t253883 = ({ Value t253882 = (equal(k_106947, TX(2787)) ? get(L5_106946, NM(557), SITE(163062)) : get(m3_106948, NM(7), SITE(163063))); add(t253882, get(C7_106945, NM(148), SITE(163064))); }); set(L5_106946, NM(321), t253883, SITE(163065)); t253883; });
(void)({ const Value t253884 = L5_106946; ({ const Value t253885[] = {dt_106943}; invoke(t253884, NM(2729), SITE(163066), t253885, uint32_t(1)); }); });
return p_106944;
}
// shape11 154777
Value w18148(const Call& c) { (void)c;     Value i_107509 = c[0]; 
return i_107509;
}
// function 154972
Value w18171(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107654 = c[0]; Value i_107655 = c[1]; Value L5_107656 = c[2]; 
return Value(!truthy(({ const Value t255862 = get(G.HUD_71, NM(2236), SITE(164995)); ({ const Value t255863[] = {(equal(element(q2_107654, 0.0), TX(5198)) ? TX(5410) : element(listed({TX(5435), TX(3024), TX(2863), TX(199)}), i_107655))}; invoke(t255862, NM(443), SITE(164996), t255863, uint32_t(1)); }); })));
}
// above 155289
Value w18182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107747 = c[0]; Value e_107748 = c[1]; Value y_107749 = c[2]; 
Value cab3_107750 = ({ const Value t256165 = ({ const Value t256160 = get(get(global(NM(5), SITE(165274)), NM(6), SITE(165275)), NM(18), SITE(165276)); ({ const Value t256161[] = {TX(5117)}; invoke(t256160, NM(2082), SITE(165277), t256161, uint32_t(1)); }); }); !truthy(t256165) ? t256165 : ({ Value t256163; t256163 = ({ const Value t256164 = get(self, NM(1595), SITE(165278)); if (t256164.none()) goto L256162; get(t256164, NM(2630), SITE(165279)); }); L256162: t256163; }); });
if (!truthy(cab3_107750)) {
return made(SHAPE(2511), {l_107747, Value((num(e_107748) - num(l_107747))), y_107749, Value((num(e_107748) - num(l_107747)))});
}
Value near15_107751 = ({ const Value t256166 = get(self, NM(1595), SITE(165280)); ({ const Value t256167[] = {l_107747, Value((num(y_107749) - 38.0)), e_107748, y_107749, Value(1.0)}; invoke(t256166, NM(735), SITE(165281), t256167, uint32_t(5)); }); }); Value x_107752 = (less(near15_107751, l_107747, 1) ? add(near15_107751, Value(6.0)) : l_107747);
if (((num(e_107748) - num(x_107752)) >= 200.0)) {
return made(SHAPE(2511), {x_107752, Value((num(e_107748) - num(x_107752))), y_107749, Value((num(e_107748) - num(x_107752)))});
}
return made(SHAPE(2511), {l_107747, Value((num(e_107748) - num(l_107747))), Value(Jmin(num(y_107749), (num(({ const Value t256168[] = {get(self, NM(1595), SITE(165282)), l_107747, e_107748}; call(G.crest_47, undefined, t256168, uint32_t(3)); })) - 8.0))), Value((num(e_107748) - num(l_107747)))});
}
// dot4 155358
Value f18190(Value m3_107795, Value y_107796, Value c2_107797, Value big4_107798, Value x_107771, double P15_107780, Value FIN_107775, Value end2_107774, double W9_107781) { 
double p_107799 = f18187(m3_107795, P15_107780, FIN_107775, end2_107774, W9_107781);
(void)({ const Value t256298 = c2_107797; set(x_107771, NM(27), t256298, SITE(165418)); t256298; });
(void)({ const Value t256299 = x_107771; ({ const Value t256300[] = {Value(f18187(Value(0.0), P15_107780, FIN_107775, end2_107774, W9_107781)), Value((num(y_107796) - (truthy(big4_107798) ? 0.5 : 0.0))), Value((p_107799 - f18187(Value(0.0), P15_107780, FIN_107775, end2_107774, W9_107781))), Value((truthy(big4_107798) ? 3.0 : 2.0))}; invoke(t256299, NM(46), SITE(165419), t256300, uint32_t(4)); }); });
double q2_107800 = (truthy(big4_107798) ? 1.35 : 1.1);
(void)({ const Value t256301 = x_107771; invoke(t256301, NM(119), SITE(165420), nullptr, uint32_t(0)); });
(void)({ const Value t256302 = x_107771; ({ const Value t256303[] = {Value((p_107799 + (6.0 * q2_107800))), add(y_107796, Value(0.7))}; invoke(t256302, NM(326), SITE(165421), t256303, uint32_t(2)); }); });
(void)({ const Value t256304 = x_107771; ({ const Value t256305[] = {Value((p_107799 - (5.0 * q2_107800))), Value((num(add(y_107796, Value(0.7))) - (4.5 * q2_107800)))}; invoke(t256304, NM(276), SITE(165422), t256305, uint32_t(2)); }); });
(void)({ const Value t256306 = x_107771; ({ const Value t256307[] = {Value((p_107799 - (5.0 * q2_107800))), add(add(y_107796, Value(0.7)), Value((4.5 * q2_107800)))}; invoke(t256306, NM(276), SITE(165423), t256307, uint32_t(2)); }); });
(void)({ const Value t256308 = x_107771; invoke(t256308, NM(204), SITE(165424), nullptr, uint32_t(0)); });
return undefined;
}
// all5 155703
Value w18239(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256600 = G.store4_5144; ({ const Value t256601[] = {TX(2865), Value(object())}; invoke(t256600, NM(75), SITE(165683), t256601, uint32_t(2)); }); });
}
// useCars 157181
Value w18371(const Call& c) { Globals& G = *now_; (void)c;     Value l_108349 = c[0]; 
(void)(G.CARS5_5240 = l_108349);
(void)({ const Value t258033 = G.KNOWN3_5244; invoke(t258033, NM(530), SITE(167048), nullptr, uint32_t(0)); });
return undefined;
}
// bike 157352
Value w18386(const Call& c) { (void)c;     Value i_108406 = c[0]; 
Value q2_108407 = f5440(i_108406);
return Value((!!truthy(q2_108407) && less(get(q2_108407, NM(62), SITE(167170)), Value(1.0), 0)));
}
// safeAt 157804
Value w18413(const Call& c) { Globals& G = *now_; (void)c;     Value k_108662 = c[0]; 
return Value(({ double t258732 = G.TOP11_5278; Jmin(t258732, std::sqrt((G.G21_5277 / Jmax(1e-9, std::fabs(num(k_108662)))))); }));
}
// function 157833
Value w18416(const Call& c) { (void)c;   const Value id_108674 = c.fn->held_()[0];  Value q2_108678 = c[0]; 
return Value(equal(get(q2_108678, NM(80), SITE(167759)), id_108674));
}
// words 158213
Value w18465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259169 = c[0]; if (t259169.undef()) t259169 = get(self, NM(1392), SITE(168227)); Value n3_108779 = t259169; 
const Value t259170 = get(self, NM(60), SITE(168228)); needObject(t259170); Value S44_108780 = get(t259170, NM(846), SITE(168229)); Value pick7_108781 = get(t259170, NM(1128), SITE(168230));
if (truthy(get(n3_108779, NM(3933), SITE(168231)))) {
return made(SHAPE(2551), {({ const Value t259171 = pick7_108781; invoke(t259171, NM(478), SITE(168232), nullptr, uint32_t(0)); }), ({ const Value t259172 = pick7_108781; invoke(t259172, NM(1830), SITE(168233), nullptr, uint32_t(0)); }), ({ const Value t259174 = get(self, NM(2166), SITE(168234)); !t259174.none() ? t259174 : ({ const Value t259173 = pick7_108781; invoke(t259173, NM(2166), SITE(168235), nullptr, uint32_t(0)); }); }), get(S44_108780, NM(702), SITE(168236))});
}
double level2_108782 = num(({ const Value t259175 = n3_108779; ({ const Value t259176[] = {TX(3248)}; invoke(t259175, NM(3950), SITE(168237), t259176, uint32_t(1)); }); })); double rivals_108783 = num(({ const Value t259177 = n3_108779; ({ const Value t259178[] = {TX(14306)}; invoke(t259177, NM(3950), SITE(168238), t259178, uint32_t(1)); }); }));
return made(SHAPE(2551), {(equal(({ const Value t259179 = n3_108779; ({ const Value t259180[] = {TX(14307)}; invoke(t259179, NM(3950), SITE(168239), t259180, uint32_t(1)); }); }), TX(3355)) ? TX(3355) : TX(5140)), ({ const Value t259181 = n3_108779; ({ const Value t259182[] = {TX(14308)}; invoke(t259181, NM(3950), SITE(168240), t259182, uint32_t(1)); }); }), Value((truthy(({ const Value t259183 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t259184[] = {Value(rivals_108783)}; invoke(t259183, NM(443), SITE(168241), t259184, uint32_t(1)); }); })) ? rivals_108783 : 0.0)), Value((truthy(element(G.LEVELS3_4795, level2_108782)) ? level2_108782 : 0.0))});
}
// again 158715
Value w18508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t259754 = self; invoke(t259754, NM(1390), SITE(168927), nullptr, uint32_t(0)); });
(void)({ const double t259755 = 0.0; set(self, NM(2366), Value(t259755), SITE(168928)); t259755; });
(void)({ const double t259756 = 0.0; set(self, NM(3982), Value(t259756), SITE(168929)); t259756; });
(void)({ const Value t259759 = ({ const Value t259757 = get(self, NM(142), SITE(168930)); ({ const Value t259758[] = {Value(function(w18509, "", 1, {}, 2))}; invoke(t259757, NM(70), SITE(168931), t259758, uint32_t(1)); }); }); set(self, NM(142), t259759, SITE(168932)); t259759; });
double one11_108930 = 0.0;
for (Walk t259760(({ Arr* t259761 = array(1); spread(t259761, get(self, NM(1474), SITE(168933))); Value{t259761}; })); t259760.next();) { Value v_108932 = t259760.now();
if ((({ Value t259762 = get(v_108932, NM(428), SITE(168934)); (num(t259762) - num(get(self, NM(174), SITE(168935)))); }) > 2.5)) {
(void)({ const Value t259763 = self; ({ const Value t259764[] = {v_108932, Value((truthy(({ const double t259765 = one11_108930; one11_108930 = (t259765 + 1.0); t259765; })) ? 0.9 : 2.5))}; invoke(t259763, NM(1122), SITE(168936), t259764, uint32_t(2)); }); });
}
}
return undefined;
}
// function 159517
Value w18616(const Call& c) { Globals& G = *now_; (void)c;     Value e_109252 = c[0]; 
return Value((({ Value t261148 = ({ const double t261145 = ({ Value t261143 = get(e_109252, NM(1743), SITE(170222)); (num(t261143) * double(less(get(e_109252, NM(140), SITE(170223)), Value(1000.0), 0))); }); truthy(t261145) ? Value(t261145) : ({ const Value t261144[] = {e_109252, TX(2213), TX(2074), TX(14436)}; call(G.at16_5324, undefined, t261144, uint32_t(4)); }); }); (num(t261148) * num(({ Value t261147 = ({ Value t261146 = get(e_109252, NM(576), SITE(170224)); add(t261146, get(e_109252, NM(426), SITE(170225))); }); add(t261147, Value((0.3 * num(get(e_109252, NM(607), SITE(170226)))))); }))); }) * 0.7));
}
// function 159521
Value w18620(const Call& c) { Globals& G = *now_; (void)c;     Value e_109256 = c[0]; 
return Value(({ double t261183 = ({ double t261181 = ({ Value t261178 = ({ Value t261175 = ({ const Value t261172[] = {e_109256, TX(2213)}; call(G.at16_5324, undefined, t261172, uint32_t(2)); }); add(t261175, Value(({ double t261174 = (0.6 * num(({ const Value t261173[] = {e_109256, TX(14437), TX(610)}; call(G.at16_5324, undefined, t261173, uint32_t(3)); }))); (t261174 * num(get(e_109256, NM(1743), SITE(170241)))); }))); }); (num(t261178) * num(({ Value t261177 = ({ double t261176 = (num(get(e_109256, NM(426), SITE(170242))) * 1.2); add(Value(t261176), get(e_109256, NM(607), SITE(170243))); }); add(t261177, Value((0.25 * num(get(e_109256, NM(576), SITE(170244)))))); }))); }); (t261181 * num(({ const Value t261179 = e_109256; ({ const Value t261180[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t261179, NM(678), SITE(170245), t261180, uint32_t(3)); }); }))); }); (t261183 * num(({ const Value t261182[] = {get(e_109256, NM(490), SITE(170246)), Value(10.0), Value(15.0)}; call(G.up3_5322, undefined, t261182, uint32_t(3)); }))); }));
}
// function 159522
Value w18621(const Call& c) { Globals& G = *now_; (void)c;     Value e_109257 = c[0]; 
return Value(({ double t261192 = ({ double t261191 = ({ double t261189 = ({ Value t261186 = ({ const Value t261184[] = {e_109257, TX(14435), TX(14438)}; call(G.at16_5324, undefined, t261184, uint32_t(3)); }); (num(t261186) * num(({ Value t261185 = get(e_109257, NM(607), SITE(170247)); add(t261185, Value((0.7 * num(get(e_109257, NM(426), SITE(170248)))))); }))); }); (t261189 * num(({ const Value t261187 = e_109257; ({ const Value t261188[] = {Value(105.0), Value(190.0)}; invoke(t261187, NM(678), SITE(170249), t261188, uint32_t(2)); }); }))); }); (t261191 * num(({ const Value t261190[] = {get(e_109257, NM(490), SITE(170250)), Value(8.0), Value(13.0)}; call(G.up3_5322, undefined, t261190, uint32_t(3)); }))); }); (t261192 * (truthy(get(e_109257, NM(1441), SITE(170251))) ? 1.5 : 0.9)); }));
}
// function 159589
Value w18684(const Call& c) { Globals& G = *now_; (void)c;     Value e_109320 = c[0]; 
return Value((({ Value t261651 = ({ Value t261648 = ({ const Value t261646[] = {e_109320, TX(2100)}; call(G.at16_5324, undefined, t261646, uint32_t(2)); }); add(t261648, Value((0.6 * num(({ const Value t261647[] = {e_109320, TX(13078), TX(14453), TX(14451), TX(13074)}; call(G.at16_5324, undefined, t261647, uint32_t(5)); }))))); }); (num(t261651) * num(({ Value t261650 = ({ Value t261649 = get(e_109320, NM(576), SITE(170465)); add(t261649, get(e_109320, NM(426), SITE(170466))); }); add(t261650, Value((0.35 * num(get(e_109320, NM(607), SITE(170467)))))); }))); }) * 0.7));
}
// function 159687
Value w18774(const Call& c) { (void)c;     Value e_109410 = c[0]; 
return Value((equal(get(e_109410, NM(673), SITE(170781)), TX(2295)) ? 1.0 : (equal(get(e_109410, NM(673), SITE(170780)), TX(627)) ? 0.7 : 0.0)));
}
// function 159698
Value w18789(const Call& c) { Globals& G = *now_; (void)c;     Value e_109425 = c[0]; 
return Value((({ double t262418 = ({ Value t262417 = ({ const Value t262415 = get(e_109425, NM(1743), SITE(170823)); truthy(t262415) ? t262415 : ({ const Value t262414[] = {e_109425, TX(2074), TX(14436)}; call(G.at16_5324, undefined, t262414, uint32_t(3)); }); }); (num(t262417) * num(({ const Value t262416[] = {get(e_109425, NM(578), SITE(170824)), Value(1.0), Value(4.0)}; call(G.up3_5322, undefined, t262416, uint32_t(3)); }))); }); (t262418 * double(less(get(e_109425, NM(490), SITE(170825)), Value((-2.0)), 1))); }) * 0.9));
}
// function 159736
Value w18814(const Call& c) { (void)c;     Value e_109453 = c[0]; 
return Value(1.0);
}
// function 160235
Value w19010(const Call& c) { (void)c;     Value p_109752 = c[0]; Value q2_109753 = c[1]; 
return Value(({ Value t264146 = element(q2_109753, 0.0); (num(t264146) - num(element(p_109752, 0.0))); }));
}
// murmur 160262
Value w19013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_109758 = c[0]; 
Value t_109759 = get(self, NM(174), SITE(172014)); Value e_109760 = get(self, NM(549), SITE(172015));
if (truthy(({ const Value t264152 = ({ const Value t264151 = ({ const bool t264150 = (less(t_109759, get(self, NM(211), SITE(172016)), 0) || less(kmh_109758, Value(40.0), 1)); t264150 ? Value(t264150) : get(e_109760, NM(720), SITE(172017)); }); truthy(t264151) ? t264151 : Value(less(get(self, NM(3118), SITE(172018)), t_109759, 1)); }); truthy(t264152) ? t264152 : Value(less(get(e_109760, NM(489), SITE(172019)), Value(0.35), 1)); }))) {
return undefined;
}
Value W9_109761 = Value(array());
double sum5_109762 = 0.0;
for (Keys t264153(G.VOX_5350); t264153.next();) { Value v2_109774 = t264153.now();
{
Value m4_109775 = element(element(G.VOX_5350, v2_109774), 7.0);
if (truthy(({ const Value t264157 = ({ const Value t264155 = ({ const Value t264154 = get(m4_109775, NM(1554), SITE(172020)); truthy(t264154) ? t264154 : get(m4_109775, NM(4080), SITE(172021)); }); truthy(t264155) ? t264155 : get(m4_109775, NM(3767), SITE(172022)); }); truthy(t264157) ? t264157 : Value(!truthy(({ const Value t264156 = get(m4_109775, NM(3896), SITE(172023)); truthy(t264156) ? t264156 : get(m4_109775, NM(425), SITE(172024)); }))); }))) {
continue;
}
double w_109776 = ({ double t264160 = std::sqrt(num(({ const Value t264158 = self; ({ const Value t264159[] = {v2_109774}; invoke(t264158, NM(2109), SITE(172025), t264159, uint32_t(1)); }); }))); (t264160 * (truthy(get(m4_109775, NM(425), SITE(172026))) ? 0.5 : 1.0)); });
if ((w_109776 > 0.1)) {
{
(void)({ const Value t264161 = W9_109761; ({ const Value t264162[] = {listed({v2_109774, Value(w_109776)})}; invoke(t264161, NM(2), SITE(172027), t264162, uint32_t(1)); }); });
(void)(sum5_109762 = (sum5_109762 + w_109776));
}
}
}
}
(void)({ const Value t264168 = add(t_109759, Value(({ double t264167 = ({ double t264165 = (({ double t264164 = (1.2 + (6.5 * Jpow(num(({ const Value t264163 = self; invoke(t264163, NM(1383), SITE(172028), nullptr, uint32_t(0)); })), 1.5))); (t264164 * (less(get(e_109760, NM(607), SITE(172029)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t264165 * (1.0 + (2.5 * num(get(e_109760, NM(172), SITE(172030)))))); }); (t264167 / num(({ const Value t264166[] = {Value((sum5_109762 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_5343, undefined, t264166, uint32_t(3)); }))); }))); set(self, NM(211), t264168, SITE(172031)); t264168; });
if (!truthy(lengthOf(W9_109761, SITE(172032)))) {
return undefined;
}
double q2_109763 = ({ Value t264170 = ({ const Value t264169 = self; invoke(t264169, NM(1383), SITE(172033), nullptr, uint32_t(0)); }); (num(t264170) * sum5_109762); }); Value v_109764 = element(element(W9_109761, 0.0), 0.0);
for (Walk t264171(W9_109761); t264171.next();) { const Value t264172 = listOf(t264171.now()); Value n3_109777 = element(t264172, 0.0); Value w_109778 = element(t264172, 1.0);
if (((q2_109763 = (q2_109763 - num(w_109778))) <= 0.0)) {
{
(void)(v_109764 = n3_109777);
break;
}
}
}
Value V5_109765 = ({ Value t264173 = G.VOX_5350; element(t264173, v_109764); }); Value m3_109766 = element(V5_109765, 7.0); Value old3_109767 = Value(function(w19014, "old3", 1, {t_109759, self}, 2)); Value L5_109768 = ({ const Value t264176 = ({ const Value t264174 = self; ({ const Value t264175[] = {v_109764}; invoke(t264174, NM(3102), SITE(172034), t264175, uint32_t(1)); }); }); ({ const Value t264177[] = {Value(function(w19015, "", 1, {old3_109767}, 2))}; invoke(t264176, NM(70), SITE(172035), t264177, uint32_t(1)); }); });
if (({ Value t264178 = lengthOf(L5_109768, SITE(172036)); less(t264178, Value((truthy(get(m3_109766, NM(1662), SITE(172037))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_109769 = element(L5_109768, double(i32(({ Value t264180 = ({ const Value t264179 = self; invoke(t264179, NM(1383), SITE(172038), nullptr, uint32_t(0)); }); (num(t264180) * num(lengthOf(L5_109768, SITE(172039)))); })) | i32(0.0))); double want_109770 = (13.0 + (13.0 * Jpow(num(({ const Value t264181 = self; invoke(t264181, NM(1383), SITE(172040), nullptr, uint32_t(0)); })), 1.4))); double z_109771 = ({ double t264184 = (truthy(get(m3_109766, NM(425), SITE(172041))) ? 3000.0 : 1300.0); Jmin(t264184, ({ Value t264183 = element(element(V5_109765, 2.0), 1.0); (num(t264183) * (1.1 + (1.6 * num(({ const Value t264182 = self; invoke(t264182, NM(1383), SITE(172042), nullptr, uint32_t(0)); }))))); })); }); Value x_109772 = ({ Value t264186 = get(self, NM(1911), SITE(172043)); add(t264186, Value((z_109771 * ((2.4 * num(({ const Value t264185 = self; invoke(t264185, NM(1383), SITE(172044), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_109773 = Jmin(want_109770, num(({ const Value t264187 = self; ({ const Value t264188[] = {element(V5_109765, 1.0), x_109772, Value(z_109771), ({ const Value t264189 = get(m3_109766, NM(140), SITE(172045)); truthy(t264189) ? t264189 : Value(0.0); })}; invoke(t264187, NM(4085), SITE(172046), t264188, uint32_t(4)); }); })));
if ((spl_109773 < 11.0)) {
return undefined;
}
(void)({ const Value t264190 = get(self, NM(3166), SITE(172047)); ({ const Value t264191[] = {k_109769, t_109759}; invoke(t264190, NM(76), SITE(172048), t264191, uint32_t(2)); }); });
(void)({ const Value t264192 = get(self, NM(171), SITE(172049)); ({ const Value t264193[] = {made(SHAPE(2589), {k_109769, add(v_109764, TX(252)), x_109772, Value(z_109771), ({ const Value t264194 = get(m3_109766, NM(140), SITE(172050)); truthy(t264194) ? t264194 : Value(0.0); }), Value(0.0), Value(spl_109773), Value((0.95 + (0.1 * num(({ const Value t264195 = self; invoke(t264195, NM(1383), SITE(172051), nullptr, uint32_t(0)); }))))), null})}; invoke(t264192, NM(1103), SITE(172052), t264193, uint32_t(1)); }); });
(void)({ Value t264197; t264197 = ({ const Value t264198 = self; const Value t264199 = get(t264198, NM(2089), SITE(172053)); if (t264199.none()) goto L264196; ({ const Value t264200[] = {made(SHAPE(2590), {t_109759, k_109769, v_109764, Value(spl_109773), Value((num(x_109772) - num(get(self, NM(1911), SITE(172054))))), Value(z_109771), ({ const Value t264201 = get(self, NM(171), SITE(172055)); ({ const Value t264202[] = {k_109769}; invoke(t264201, NM(282), SITE(172056), t264202, uint32_t(1)); }); }), kmh_109758, Value(1.0)})}; call(t264199, t264198, t264200, uint32_t(1)); }); }); L264196: t264197; });
return undefined;
}
// function 160548
Value w19047(const Call& c) { (void)c;   const Value i_109916 = c.fn->held_()[0]; const Value T6_109917 = c.fn->held_()[1];  Value q3_109931 = c[0]; 
return Value(((equal(get(q3_109931, NM(478), SITE(172562)), TX(14517)) && ({ double t264719 = std::fabs(({ Value t264718 = get(q3_109931, NM(103), SITE(172563)); (num(t264718) - num(get(i_109916, NM(103), SITE(172564)))); })); (t264719 < (num(get(T6_109917, NM(527), SITE(172565))) / 2.0)); })) && ({ Value t264720 = get(q3_109931, NM(493), SITE(172566)); less(t264720, Value((num(get(i_109916, NM(493), SITE(172567))) - 60.0)), 1); })));
}
// G22 161208
Value f19126(Value v_110182, Value c2_110175) { 
Value g_110183 = ({ const Value t265747 = c2_110175; invoke(t265747, NM(4041), SITE(173559), nullptr, uint32_t(0)); });
(void)({ const Value t265748 = v_110182; set(get(g_110183, NM(870), SITE(173560)), NM(114), t265748, SITE(173561)); t265748; });
return g_110183;
}
// function 161620
Value w19160(const Call& c) { (void)c;   const Value c2_110350 = c.fn->held_()[0]; Box* r4_110351 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_110390 = c[0]; Value n3_110391 = c[1]; 
double y_110392 = 0.0; double a2_110393 = 0.0;
double p_110394 = (34.0 / num(get(c2_110350, NM(4137), SITE(174074))));
{ double i_110395 = 0.0;
for (; less(Value(i_110395), n3_110391, 0); (i_110395 = (i_110395 + 1.0))) {
{
if ((((f19154(r4_110351) * 0.5) + 0.5) < p_110394)) {
(void)(a2_110393 = ({ double t266322 = a2_110393; (t266322 + (0.12 / (0.06 + std::fabs(f19154(r4_110351))))); }));
}
(void)(a2_110393 = ({ double t266323 = a2_110393; (t266323 * (1.0 - (260.0 / num(get(c2_110350, NM(4137), SITE(174075)))))); }));
(void)(y_110392 = ({ double t266324 = f19154(r4_110351); (t266324 * Jmin(a2_110393, 1.6)); }));
(void)({ double t266326 = i_110395; ({ const double t266325 = (0.3 * y_110392); put(x_110390, Value(t266326), Value(t266325)); t266325; }); });
}
} }
return undefined;
}
// mix 161650
Value w19161(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110396 = c[0]; 
Value f3_110397 = get(self, NM(266), SITE(174076)); Value W9_110398 = Value(object()); bool cabin2_110399 = equal(get(self, NM(956), SITE(174077)), Value(2.0)); bool moon3_110400 = equal(get(self, NM(104), SITE(174078)), TX(452));
double ear_110401 = (8.0 * num(get(get(self, NM(4103), SITE(174079)), NM(144), SITE(174080)))); Value level2_110402 = Value(function(w19162, "level2", 1, {Value(ear_110401), self}, 2));
if ((less(get(self, NM(500), SITE(174081)), Value(0.004), 1) && less(get(self, NM(1063), SITE(174082)), Value(0.02), 1))) {
{
for (Walk t266327(get(get(self, NM(4103), SITE(174083)), NM(4065), SITE(174084))); t266327.next();) { const Value t266328 = listOf(t266327.now()); Value k_110410 = element(t266328, 0.0); Value spl_110411 = element(t266328, 1.0);
(void)({ const Value t266330 = ({ const Value t266329[] = {spl_110411}; call(level2_110402, undefined, t266329, uint32_t(1)); }); put(W9_110398, k_110410, t266330); t266330; });
}
for (Walk t266331(({ const Value t266332 = get(get(self, NM(4103), SITE(174085)), NM(4064), SITE(174086)); invoke(t266332, NM(1411), SITE(174087), nullptr, uint32_t(0)); })); t266331.next();) { Value d_110412 = t266331.now();
(void)({ Value t266338 = get(d_110412, NM(80), SITE(174092)); ({ const Value t266337 = ({ const Value t266333 = global(NM(50), SITE(174088)); ({ const Value t266334[] = {({ const Value t266335[] = {({ const Value t266336[] = {get(d_110412, NM(4085), SITE(174089))}; call(level2_110402, undefined, t266336, uint32_t(1)); })}; construct(global(NM(305), SITE(174090)), t266335, uint32_t(1)); }), made(SHAPE(1649), {d_110412})}; invoke(t266333, NM(55), SITE(174091), t266334, uint32_t(2)); }); }); put(W9_110398, t266338, t266337); t266337; }); });
}
}
}
if (((less(get(self, NM(489), SITE(174093)), Value(0.01), 1) && !moon3_110400) && !truthy(get(self, NM(1892), SITE(174094))))) {
{
double r4_110413 = Jpow(num(get(self, NM(489), SITE(174095))), 0.7);
if (cabin2_110399) {
{
(void)({ const double t266340 = (num(({ const Value t266339[] = {Value((-4.0))}; call(G.db2_5357, undefined, t266339, uint32_t(1)); })) * r4_110413); set(W9_110398, NM(565), Value(t266340), SITE(174096)); t266340; });
(void)({ const double t266342 = (num(({ const Value t266341[] = {Value((-14.0))}; call(G.db2_5357, undefined, t266341, uint32_t(1)); })) * r4_110413); set(W9_110398, NM(489), Value(t266342), SITE(174097)); t266342; });
}
} else {
(void)({ const double t266344 = (num(({ const Value t266343[] = {Value((-8.0))}; call(G.db2_5357, undefined, t266343, uint32_t(1)); })) * r4_110413); set(W9_110398, NM(489), Value(t266344), SITE(174098)); t266344; });
}
}
}
if (truthy(({ Value t266346; t266346 = ({ const Value t266347 = f3_110397; if (t266347.none()) goto L266345; get(t266347, NM(220), SITE(174099)); }); L266345: t266346; }))) {
(void)({ const double t266352 = ({ Value t266351 = ({ const Value t266348[] = {Value((truthy(get(f3_110397, NM(780), SITE(174100))) ? (-11.0) : (-17.0)))}; call(G.db2_5357, undefined, t266348, uint32_t(1)); }); (num(t266351) * num(({ const Value t266349[] = {Value(((({ Value t266350 = get(self, NM(174), SITE(174101)); (num(t266350) - num(get(f3_110397, NM(669), SITE(174102)))); }) - 0.4) / 1.2))}; call(G.lim5_5356, undefined, t266349, uint32_t(1)); }))); }); set(W9_110398, NM(804), Value(t266352), SITE(174103)); t266352; });
}
(void)({ const Value t266353 = W9_110398; set(self, NM(1522), t266353, SITE(174104)); t266353; });
if (!truthy(({ const Value t266354 = self; invoke(t266354, NM(1015), SITE(174105), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t266355 = self; invoke(t266355, NM(3767), SITE(174106), nullptr, uint32_t(0)); });
if (less(({ const Value t266357 = add(({ const Value t266356 = get(self, NM(652), SITE(174107)); truthy(t266356) ? t266356 : Value(0.0); }), dt_110396); set(self, NM(652), t266357, SITE(174108)); t266357; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t266358 = 0.0; set(self, NM(652), Value(t266358), SITE(174109)); t266358; });
Value a2_110403 = get(get(self, NM(2205), SITE(174110)), NM(4023), SITE(174111));
Value q2_110404 = ({ const Value t266359 = get(get(self, NM(140), SITE(174112)), NM(219), SITE(174113)); truthy(t266359) ? t266359 : Value(object()); }); bool run9_110405 = (less(get(q2_110404, NM(2532), SITE(174114)), Value(0.0), 1) || equal(get(q2_110404, NM(2532), SITE(174115)), Value(true))); double loud_110406 = (run9_110405 ? ({ Value t266366 = ({ const Value t266360[] = {Value(({ Value t266363 = ({ const Value t266361 = get(q2_110404, NM(0), SITE(174116)); truthy(t266361) ? t266361 : Value(0.0); }); (num(t266363) / num(({ const Value t266362 = get(q2_110404, NM(2005), SITE(174117)); truthy(t266362) ? t266362 : Value(7000.0); }))); }))}; call(G.lim5_5356, undefined, t266360, uint32_t(1)); }); (num(t266366) * (0.25 + (0.75 * num(({ const Value t266364[] = {({ const Value t266365 = get(q2_110404, NM(2862), SITE(174118)); truthy(t266365) ? t266365 : Value(0.0); })}; call(G.lim5_5356, undefined, t266364, uint32_t(1)); }))))); }) : 0.0); double in__110407 = (equal(get(self, NM(956), SITE(174119)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t266367 = get(get(self, NM(143), SITE(174120)), NM(870), SITE(174121)); ({ const Value t266368[] = {Value(({ double t266371 = ({ double t266370 = (num(get(self, NM(2539), SITE(174122))) * in__110407); (t266370 * num(({ const Value t266369[] = {Value((-5.0))}; call(G.db2_5357, undefined, t266369, uint32_t(1)); }))); }); (t266371 * ((less(get(self, NM(162), SITE(174124)), Value(0.0), 1) && less(get(self, NM(162), SITE(174125)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(162), SITE(174123))), 0.7))) : 1.0)); })), a2_110403, Value(0.1)}; invoke(t266367, NM(4025), SITE(174126), t266368, uint32_t(3)); }); });
(void)({ const Value t266372 = get(get(self, NM(372), SITE(174127)), NM(4043), SITE(174128)); ({ const Value t266373[] = {Value((equal(get(self, NM(956), SITE(174129)), Value(2.0)) ? 1150.0 : 15500.0)), a2_110403, Value(0.12)}; invoke(t266372, NM(4025), SITE(174130), t266373, uint32_t(3)); }); });
(void)({ const Value t266374 = get(get(self, NM(2380), SITE(174131)), NM(870), SITE(174132)); ({ const Value t266375[] = {Value((({ Value t266377 = get(self, NM(500), SITE(174133)); (num(t266377) * num(({ const Value t266376[] = {Value((-4.0))}; call(G.db2_5357, undefined, t266376, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_110406)))), a2_110403, Value(0.15)}; invoke(t266374, NM(4025), SITE(174134), t266375, uint32_t(3)); }); });
for (Walk t266378(get(self, NM(1474), SITE(174135))); t266378.next();) { Value v_110414 = t266378.now();
if (truthy(({ const Value t266382 = ({ const Value t266381 = ({ const Value t266379 = get(v_110414, NM(4136), SITE(174136)); !truthy(t266379) ? t266379 : get(v_110414, NM(870), SITE(174137)); }); !truthy(t266381) ? t266381 : Value(({ Value t266380 = get(self, NM(174), SITE(174138)); less(t266380, get(v_110414, NM(2098), SITE(174139)), 1); })); }); !truthy(t266382) ? t266382 : Value(!truthy(get(v_110414, NM(2360), SITE(174140)))); }))) {
{
Value q3_110415 = ({ const Value t266383 = self; ({ const Value t266384[] = {v_110414}; invoke(t266383, NM(4133), SITE(174141), t266384, uint32_t(1)); }); }); Value N8_110416 = get(v_110414, NM(4136), SITE(174142));
if (truthy(({ const Value t266385 = get(v_110414, NM(4134), SITE(174143)); !truthy(t266385) ? t266385 : Value(less(a2_110403, Value((num(get(v_110414, NM(4134), SITE(174144))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t266386 = get(get(v_110414, NM(870), SITE(174145)), NM(870), SITE(174146)); ({ const Value t266387[] = {Value(({ Value t266389 = ({ const Value t266388[] = {get(q3_110415, NM(1114), SITE(174147))}; call(G.db2_5357, undefined, t266388, uint32_t(1)); }); (num(t266389) * num(get(self, NM(1063), SITE(174148)))); })), a2_110403, Value(0.09)}; invoke(t266386, NM(4025), SITE(174149), t266387, uint32_t(3)); }); });
(void)({ const Value t266390 = get(get(N8_110416, NM(116), SITE(174150)), NM(4043), SITE(174151)); ({ const Value t266391[] = {get(q3_110415, NM(116), SITE(174152)), a2_110403, Value(0.2)}; invoke(t266390, NM(4025), SITE(174153), t266391, uint32_t(3)); }); });
(void)({ const Value t266392 = get(get(N8_110416, NM(4135), SITE(174154)), NM(4043), SITE(174155)); ({ const Value t266393[] = {get(q3_110415, NM(116), SITE(174156)), a2_110403, Value(0.2)}; invoke(t266392, NM(4025), SITE(174157), t266393, uint32_t(3)); }); });
(void)({ Value t266395; t266395 = ({ const Value t266397 = ({ const Value t266396 = get(N8_110416, NM(126), SITE(174158)); if (t266396.none()) goto L266394; get(t266396, NM(971), SITE(174159)); }); ({ const Value t266398[] = {get(q3_110415, NM(971), SITE(174160)), a2_110403, Value(0.12)}; invoke(t266397, NM(4025), SITE(174161), t266398, uint32_t(3)); }); }); L266394: t266395; });
if (truthy(get(get(v_110414, NM(124), SITE(174162)), NM(2863), SITE(174163)))) {
(void)({ const Value t266399 = get(get(v_110414, NM(1061), SITE(174164)), NM(4047), SITE(174165)); ({ const Value t266400[] = {get(q3_110415, NM(1715), SITE(174166)), a2_110403, Value(0.1)}; invoke(t266399, NM(4025), SITE(174167), t266400, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t266401 = self; ({ const Value t266402[] = {a2_110403}; invoke(t266401, NM(4145), SITE(174168), t266402, uint32_t(1)); }); });
Value n3_110408 = get(self, NM(450), SITE(174169));
(void)({ const Value t266403 = get(get(self, NM(137), SITE(174170)), NM(870), SITE(174171)); ({ const Value t266404[] = {Value((({ double t266409 = ({ Value t266408 = (truthy(get(self, NM(2541), SITE(174174))) ? ({ const Value t266405[] = {Value(({ double t266407 = ({ double t266406 = G.LOUD2_5360; (t266406 + (truthy(get(self, NM(2631), SITE(174172))) ? 6.0 : 0.0)); }); (t266407 + (33.2 * std::log10(num(get(self, NM(2541), SITE(174173)))))); }))}; call(G.db2_5357, undefined, t266405, uint32_t(1)); }) : Value(0.0)); (num(t266408) * Jpow(num(n3_110408), 1.2)); }); (t266409 * (truthy(get(self, NM(4112), SITE(174175))) ? 0.18 : 1.0)); }) / (1.0 + (run9_110405 ? (0.45 + (6.0 * loud_110406)) : 0.0)))), a2_110403, Value((run9_110405 ? 0.2 : 0.7))}; invoke(t266403, NM(4025), SITE(174176), t266404, uint32_t(3)); }); });
(void)({ const Value t266410 = get(get(self, NM(4129), SITE(174177)), NM(4043), SITE(174178)); ({ const Value t266411[] = {Value(({ Value t266413 = get(({ Value t266412 = G.HORN_5364; element(t266412, get(self, NM(104), SITE(174179))); }), NM(320), SITE(174180)); (num(t266413) * (0.3 + (0.85 * num(n3_110408)))); })), a2_110403, Value(0.3)}; invoke(t266410, NM(4025), SITE(174181), t266411, uint32_t(3)); }); });
for (Keys t266414(W9_110398); t266414.next();) { Value k_110417 = t266414.now();
if ((!truthy(element(get(self, NM(588), SITE(174182)), k_110417)) || ({ Value t266415 = get(element(get(self, NM(588), SITE(174183)), k_110417), NM(1683), SITE(174184)); less(t266415, get(self, NM(174), SITE(174185)), 0); }))) {
(void)({ const Value t266416 = self; ({ const Value t266417[] = {k_110417}; invoke(t266416, NM(4146), SITE(174186), t266417, uint32_t(1)); }); });
}
}
for (Keys t266418(get(self, NM(588), SITE(174187))); t266418.next();) { Value k_110418 = t266418.now();
{
Value b_110419 = element(get(self, NM(588), SITE(174188)), k_110418); double w_110420 = num(({ const Value t266419 = element(W9_110398, k_110418); truthy(t266419) ? t266419 : Value(0.0); })); Value dr_110421 = ({ Value t266421; t266421 = ({ const Value t266422 = element(W9_110398, k_110418); if (t266422.none()) goto L266420; get(t266422, NM(550), SITE(174189)); }); L266420: t266421; });
if (truthy(({ const Value t266423 = dr_110421; !truthy(t266423) ? t266423 : get(b_110419, NM(4136), SITE(174190)); }))) {
{
double dx_110422 = ({ Value t266424 = get(dr_110421, NM(7), SITE(174191)); (num(t266424) - num(get(get(self, NM(4103), SITE(174192)), NM(1911), SITE(174193)))); }); double d_110423 = Jmax(8.0, Jhypot(dx_110422, num(get(dr_110421, NM(493), SITE(174194))))); double q3_110424 = ({ double t266429 = ({ Value t266426 = get(get(get(self, NM(4103), SITE(174195)), NM(549), SITE(174196)), NM(490), SITE(174197)); f5449(Value(d_110423), t266426, ({ Value t266425 = G.HUMID_5367; element(t266425, get(self, NM(104), SITE(174198))); })); }); (t266429 * num(({ const Value t266427 = self; ({ const Value t266428[] = {Value(d_110423), Value(Jmod(num(get(dr_110421, NM(493), SITE(174199))), 7.0))}; invoke(t266427, NM(4132), SITE(174200), t266428, uint32_t(2)); }); }))); });
(void)({ const Value t266430 = get(get(get(b_110419, NM(4136), SITE(174201)), NM(116), SITE(174202)), NM(4043), SITE(174203)); ({ const Value t266431[] = {Value(q3_110424), a2_110403, Value(0.3)}; invoke(t266430, NM(4025), SITE(174204), t266431, uint32_t(3)); }); });
(void)({ const Value t266432 = get(get(get(b_110419, NM(4136), SITE(174205)), NM(4135), SITE(174206)), NM(4043), SITE(174207)); ({ const Value t266433[] = {Value(q3_110424), a2_110403, Value(0.3)}; invoke(t266432, NM(4025), SITE(174208), t266433, uint32_t(3)); }); });
(void)({ Value t266435; t266435 = ({ const Value t266437 = ({ const Value t266436 = get(get(b_110419, NM(4136), SITE(174209)), NM(126), SITE(174210)); if (t266436.none()) goto L266434; get(t266436, NM(971), SITE(174211)); }); ({ const Value t266438[] = {({ const Value t266439[] = {Value(({ double t266443 = (num(({ const Value t266440 = self; ({ const Value t266441[] = {Value(dx_110422), get(dr_110421, NM(493), SITE(174212))}; invoke(t266440, NM(4131), SITE(174213), t266441, uint32_t(2)); }); })) * 0.85); (t266443 * (1.0 - ({ Value t266442 = get(dr_110421, NM(62), SITE(174214)); (num(t266442) / num(add(add(Value(d_110423), get(dr_110421, NM(62), SITE(174215))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_5356, undefined, t266439, uint32_t(3)); }), a2_110403, Value(0.2)}; invoke(t266437, NM(4025), SITE(174216), t266438, uint32_t(3)); }); }); L266434: t266435; });
if (truthy(get(dr_110421, NM(2863), SITE(174217)))) {
(void)({ const Value t266444 = get(get(get(b_110419, NM(4136), SITE(174218)), NM(103), SITE(174219)), NM(4047), SITE(174220)); ({ const Value t266445[] = {Value(({ double t266448 = ({ Value t266446 = get(dr_110421, NM(1715), SITE(174221)); (num(t266446) * G.SOUND_5359); }); (t266448 / ({ double t266447 = G.SOUND_5359; (t266447 + ((dx_110422 * num(get(dr_110421, NM(2863), SITE(174222)))) / d_110423)); })); })), a2_110403, Value(0.2)}; invoke(t266444, NM(4025), SITE(174223), t266445, uint32_t(3)); }); });
}
}
}
if ((w_110420 > 0.0)) {
(void)({ const double t266449 = 0.0; set(b_110419, NM(2024), Value(t266449), SITE(174224)); t266449; });
} else {
if (less(({ const Value t266451 = add(({ const Value t266450 = get(b_110419, NM(2024), SITE(174225)); truthy(t266450) ? t266450 : Value(0.0); }), Value(0.04)); set(b_110419, NM(2024), t266451, SITE(174226)); t266451; }), Value(2.0), 1)) {
{
(void)({ const Value t266452 = self; ({ const Value t266453[] = {k_110418, Value(0.4)}; invoke(t266452, NM(4117), SITE(174227), t266453, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t266455; t266455 = ({ const Value t266457 = ({ const Value t266456 = get(b_110419, NM(870), SITE(174228)); if (t266456.none()) goto L266454; get(t266456, NM(870), SITE(174229)); }); ({ const Value t266458[] = {Value(w_110420), a2_110403, Value((equal(k_110418, TX(650)) ? 0.12 : 0.8))}; invoke(t266457, NM(4025), SITE(174230), t266458, uint32_t(3)); }); }); L266454: t266455; });
if (truthy(get(b_110419, NM(1535), SITE(174231)))) {
(void)({ const Value t266459 = get(b_110419, NM(1535), SITE(174232)); ({ const Value t266460[] = {Value(function(w19163, "", 2, {k_110418, b_110419, a2_110403, self}, 2))}; invoke(t266459, NM(21), SITE(174233), t266460, uint32_t(1)); }); });
}
}
}
return undefined;
}
// take3 162072
static Sleeper g19216(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on14_110562 = c.fn->held_()[0]; Box* first4_110564 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who3_110569 = c[0]; Value file2_110570 = c[1]; Value clips2_110571 = c[2]; Value rate_110572 = c[3]; 
Value raw_110573 = (co_await Wait{({ const Value t266956 = ({ const Value t266955[] = {f19215(file2_110570)}; call(global(NM(1321), SITE(174682)), undefined, t266955, uint32_t(1)); }); ({ const Value t266957[] = {Value(function(w19217, "", 1, {file2_110570}, 2))}; invoke(t266956, NM(1332), SITE(174683), t266957, uint32_t(1)); }); })});
if (!truthy(call(on14_110562, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_110574 = Value(object());
if (truthy(first4_110564->v)) {
(void)({ const Value t266958 = Value(object()); set(self, NM(296), t266958, SITE(174684)); t266958; });
}
Value g_110575 = ({ const Value t266960 = get(self, NM(296), SITE(174685)); const Value t266961 = who3_110569; Value t266959 = element(t266960, t266961); if (!truthy(t266959)) { t266959 = Value(object()); put(t266960, t266961, t266959); } t266959; });
for (Walk t266962(clips2_110571); t266962.next();) { const Value t266963 = listOf(t266962.now()); Value id_110577 = element(t266963, 0.0); const Value t266964 = listOf(element(t266963, 1.0)); Value s2_110578 = element(t266964, 0.0); Value len3_110579 = element(t266964, 1.0); Value t266965 = element(t266964, 2.0); if (t266965.undef()) t266965 = Value(1.0); Value rank_110580 = t266965; Value t266966 = element(t266964, 3.0); if (t266966.undef()) t266966 = TX(2579); Value mood_110581 = t266966; Value t266967 = element(t266964, 4.0); if (t266967.undef()) t266967 = Value(0.2); Value wild3_110582 = t266967; Value t266968 = element(t266964, 5.0); if (t266968.undef()) t266968 = Value(0.0); Value part3_110583 = t266968;
{
Value dot4_110584 = ({ const Value t266969 = id_110577; ({ const Value t266970[] = {TX(2883)}; invoke(t266969, NM(230), SITE(174686), t266970, uint32_t(1)); }); }); Value grp_110585 = (less(dot4_110584, Value(0.0), 1) ? ({ const Value t266971 = id_110577; ({ const Value t266972[] = {Value(0.0), dot4_110584}; invoke(t266971, NM(74), SITE(174687), t266972, uint32_t(2)); }); }) : id_110577);
(void)({ Value t266974 = add(add(who3_110569, TX(115)), id_110577); ({ const Value t266973 = listed({s2_110578, len3_110579}); put(map_110574, t266974, t266973); t266973; }); });
(void)({ const Value t266978 = ({ const Value t266976 = g_110575; const Value t266977 = grp_110585; Value t266975 = element(t266976, t266977); if (!truthy(t266975)) { t266975 = Value(array()); put(t266976, t266977, t266975); } t266975; }); ({ const Value t266979[] = {made(SHAPE(2651), {add(add(who3_110569, TX(115)), id_110577), id_110577, len3_110579, mood_110581, wild3_110582, rank_110580, Value(!truthy(part3_110583))})}; invoke(t266978, NM(2), SITE(174688), t266979, uint32_t(1)); }); });
}
}
(void)({ const Value t266980 = get(self, NM(140), SITE(174689)); ({ const Value t266981[] = {TX(14548), made(SHAPE(2652), {get(raw_110573, NM(4147), SITE(174690)), map_110574, rate_110572, first4_110564->v})}; invoke(t266980, NM(2528), SITE(174691), t266981, uint32_t(2)); }); });
(void)(first4_110564->v = Value(false));
co_return undefined;
}
Value w19216(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19216(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162230
Value w19264(const Call& c) { (void)c;   const Value N8_110695 = c.fn->held_()[0]; const Value q2_110707 = c.fn->held_()[1];  Value c2_110708 = c[0]; 
return element(element(N8_110695, q2_110707), c2_110708);
}
// line10 163003
Value f19343(Value l_111060, Value n3_111061, Value c2_111062, double lw_111063, Value x_111028, Value P15_111043) { 
(void)({ const Value t268389 = c2_111062; set(x_111028, NM(289), t268389, SITE(175840)); t268389; });
(void)({ const double t268390 = lw_111063; set(x_111028, NM(290), Value(t268390), SITE(175841)); t268390; });
(void)({ const Value t268391 = TX(225); set(x_111028, NM(303), t268391, SITE(175842)); t268391; });
(void)({ const Value t268392 = x_111028; invoke(t268392, NM(119), SITE(175843), nullptr, uint32_t(0)); });
bool on14_111064 = false;
for (Walk t268393(l_111060); t268393.next();) { const Value t268394 = listOf(t268393.now()); Value r4_111065 = element(t268394, 0.0); Value q2_111066 = element(t268394, 1.0);
{
Value p_111067 = ({ const Value t268395[] = {r4_111065, (truthy(n3_111061) ? Value(f19342(q2_111066, r4_111065)) : q2_111066), n3_111061}; call(P15_111043, undefined, t268395, uint32_t(3)); });
if (on14_111064) { (void)({ const Value t268396 = x_111028; ({ Arr* t268397 = array(1); spread(t268397, p_111067); const Value t268397r = invoke(t268396, NM(276), SITE(175844), t268397->a, uint32_t(t268397->n)); keep(t268397); t268397r; }); });
 } else { (void)({ const Value t268398 = x_111028; ({ Arr* t268399 = array(1); spread(t268399, p_111067); const Value t268399r = invoke(t268398, NM(326), SITE(175845), t268399->a, uint32_t(t268399->n)); keep(t268399); t268399r; }); });
 }
(void)(on14_111064 = true);
}
}
(void)({ const Value t268400 = x_111028; invoke(t268400, NM(291), SITE(175846), nullptr, uint32_t(0)); });
return undefined;
}
// function 163692
Value w19391(const Call& c) { (void)c;     Value v_111328 = c[0]; 
return ({ const Value t269319 = ({ const Value t269317 = Value(num(v_111328)); ({ const Value t269318[] = {Value(16.0)}; invoke(t269317, NM(1193), SITE(176605), t269318, uint32_t(1)); }); }); ({ const Value t269320[] = {Value(2.0), TX(10)}; invoke(t269319, NM(1194), SITE(176606), t269320, uint32_t(2)); }); });
}
// lie 163701
Value w19393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111330 = c[0]; Value pos_111331 = c[1]; 
if (truthy(get(self, NM(4166), SITE(176610)))) {
(void)({ const Value t269325 = get(self, NM(4166), SITE(176611)); set(w_111330, NM(1902), t269325, SITE(176612)); t269325; });
} else {
(void)eraseName(w_111330, NM(1902));
}
(void)({ const Value t269328 = (truthy(get(self, NM(4165), SITE(176614))) ? ({ const Value t269326 = self; ({ const Value t269327[] = {w_111330}; invoke(t269326, NM(1419), SITE(176613), t269327, uint32_t(1)); }); }) : null); set(w_111330, NM(1188), t269328, SITE(176615)); t269328; });
Value id_111332 = ({ const Value t269329 = get(self, NM(4166), SITE(176616)); truthy(t269329) ? t269329 : TX(2); });
return Value((Jround((num(({ Value t269331 = f4489(w_111330, pos_111331, ({ const Value t269330[] = {w_111330}; call(G.siteOf_4402, undefined, t269330, uint32_t(1)); })); add(t269331, Value((equal(id_111332, TX(3335)) ? 300.0 : (equal(id_111332, TX(3653)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// at 163721
Value w19403(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_111334 = c.fn->held_()[0]; const Value height_111338 = c.fn->held_()[1]; const Value a2_111337 = c.fn->held_()[2]; const Value s2_111335 = c.fn->held_()[3]; const Value H7_111336 = c.fn->held_()[4];  Value X_111344 = c[0]; Value t_111345 = c[1]; 
Value o_111346 = ({ Obj* t269360 = object(9); copyInto(t269360, ({ const Value t269361 = w_111334; ({ const Value t269362[] = {X_111344, t_111345}; invoke(t269361, NM(81), SITE(176639), t269362, uint32_t(2)); }); })); t269360->put(NM(42), f19397(X_111344, s2_111335, H7_111336, w_111334)); t269360->put(NM(674), Value(0.0)); t269360->put(NM(708), Value(0.0)); t269360->put(NM(747), Value(0.0)); t269360->put(NM(694), a2_111337); t269360->put(NM(720), null); t269360->put(NM(751), null); t269360->put(NM(487), null); Value{t269360}; }); Value h4_111347 = get(self, NM(501), SITE(176640));
if (truthy(h4_111347)) {
{
for (Keys t269363(h4_111347); t269363.next();) { Value k_111348 = t269363.now();
if (!truthy(({ const Value t269364 = G.PLACE4_5420; ({ const Value t269365[] = {k_111348}; invoke(t269364, NM(84), SITE(176641), t269365, uint32_t(1)); }); }))) {
(void)({ const Value t269366 = element(h4_111347, k_111348); put(o_111346, k_111348, t269366); t269366; });
}
}
}
}
return o_111346;
}
// tar 163844
Value w19419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_111439 = c[0]; Value as_111440 = c[1]; Value need3_111441 = c[2]; Value snow2_111442 = c[3]; Value soil_111443 = c[4]; 
Value h4_111444 = get(self, NM(501), SITE(176884)); Value own9_111445 = ({ Value t269606; t269606 = ({ const Value t269607 = get(K2_111439, NM(1902), SITE(176885)); if (t269607.none()) goto L269605; get(t269607, NM(1556), SITE(176886)); }); L269605: t269606; }); double gy_111446 = ({ double t269609 = ({ double t269608 = (num(element(as_111440, 0.0)) * 0.3); (t269608 + (num(element(as_111440, 1.0)) * 0.59)); }); (t269609 + (num(element(as_111440, 2.0)) * 0.11)); }); bool race2_111447 = !equal(get(self, NM(1266), SITE(176887)), Value(false));
if (race2_111447) {
{
(void)(as_111440 = ({ const Value t269610 = self; ({ const Value t269611[] = {({ const Value t269612 = own9_111445; truthy(t269612) ? t269612 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t269610, NM(3169), SITE(176888), t269611, uint32_t(1)); }); }));
(void)({ const Value t269617 = ({ const Value t269613[] = {get(K2_111439, NM(36), SITE(176889)), ({ const Value t269614 = self; ({ const Value t269615[] = {listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t269614, NM(3169), SITE(176890), t269615, uint32_t(1)); }); }), ({ const Value t269616[] = {get(get(K2_111439, NM(207), SITE(176891)), NM(65), SITE(176892)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t269616, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t269613, uint32_t(3)); }); set(K2_111439, NM(36), t269617, SITE(176893)); t269617; });
}
}
if (((race2_111447 && less(get(h4_111444, NM(1385), SITE(176894)), Value(0.0), 1)) && less(get(get(K2_111439, NM(207), SITE(176895)), NM(65), SITE(176896)), Value(0.15), 1))) {
{
Value w_111448 = ({ const Value t269618 = self; ({ const Value t269619[] = {listed({Value(208.0), Value(226.0), Value(255.0)})}; invoke(t269618, NM(3169), SITE(176897), t269619, uint32_t(1)); }); });
(void)(snow2_111442 = ({ const Value t269620 = snow2_111442; ({ const Value t269621[] = {Value(function(w19420, "", 2, {w_111448}, 2))}; invoke(t269620, NM(16), SITE(176898), t269621, uint32_t(1)); }); }));
}
}
(void)({ const Value t269626 = ({ const Value t269622[] = {(race2_111447 ? as_111440 : ({ const Value t269623[] = {({ const Value t269624[] = {as_111440, listed({Value(gy_111446), Value(gy_111446), Value((gy_111446 * 1.03))}), Value(0.6)}; call(G.mixc3_2555, undefined, t269624, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * num(need3_111441)))}; call(G.mixc3_2555, undefined, t269623, uint32_t(3)); })), snow2_111442, Value((0.8 * num(({ const Value t269625[] = {get(h4_111444, NM(1385), SITE(176899)), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t269625, uint32_t(3)); }))))}; call(G.mixc3_2555, undefined, t269622, uint32_t(3)); }); set(self, NM(1420), t269626, SITE(176900)); t269626; });
(void)({ const Value t269629 = ({ const Value t269627[] = {({ const Value t269628[] = {get(self, NM(1420), SITE(176901)), G.WHITE34_5414, Value((0.1 + (0.06 * num(get(get(K2_111439, NM(207), SITE(176902)), NM(576), SITE(176903))))))}; call(G.mixc3_2555, undefined, t269628, uint32_t(3)); }), Value(0.8)}; call(G.css2_2554, undefined, t269627, uint32_t(2)); }); set(self, NM(1161), t269629, SITE(176904)); t269629; });
(void)({ const Value t269632 = ({ const Value t269630[] = {({ const Value t269631[] = {soil_111443, G.WHITE34_5414, Value(0.08)}; call(G.mixc3_2555, undefined, t269631, uint32_t(3)); }), Value(0.8)}; call(G.css2_2554, undefined, t269630, uint32_t(2)); }); set(self, NM(4167), t269632, SITE(176905)); t269632; });
return undefined;
}
// tone3 163894
Value f19425(Value q2_111509, Value a2_111510, Value L5_111485, Value lit8_111489, double hazy2_111493) { Globals& G = *now_; if (missing(a2_111510)) a2_111510 = Value(0.0); 
return ({ const Value t269866[] = {({ const Value t269867[] = {({ const Value t269868[] = {({ const Value t269869 = L5_111485; ({ const Value t269870[] = {q2_111509}; invoke(t269869, NM(193), SITE(177097), t269870, uint32_t(1)); }); }), q2_111509, Value((0.42 * num(lit8_111489)))}; call(G.mixc3_2555, undefined, t269868, uint32_t(3)); }), get(L5_111485, NM(579), SITE(177098)), ({ const Value t269871[] = {add(Value(hazy2_111493), a2_111510)}; call(G.clamp4_264, undefined, t269871, uint32_t(1)); })}; call(G.mixc3_2555, undefined, t269867, uint32_t(3)); })}; call(G.css2_2554, undefined, t269866, uint32_t(1)); });
}
Value w19425(const Call& c) { (void)c; const Value L5_111485 = c.fn->held_()[0]; const Value lit8_111489 = c.fn->held_()[1]; const double hazy2_111493 = num(c.fn->held_()[2]); return Value(f19425(c[0], c[1], L5_111485, lit8_111489, hazy2_111493)); }
// q_ 163937
double f19427(Value v_111537) { 
return (Jround((num(v_111537) / 10.0)) * 10.0);
}
Value w19427(const Call& c) { (void)c;  return Value(f19427(c[0])); }
// X 164229
Value f19469(Value q2_111809, Value box11_111793, Value K2_111791, Value s2_111795, Value k_111796) { 
return ({ Value t270395 = ({ Value t270394 = get(box11_111793, NM(7), SITE(177536)); add(t270394, Value(({ Value t270393 = get(box11_111793, NM(4), SITE(177537)); (num(t270393) * num(get(K2_111791, NM(81), SITE(177538)))); }))); }); add(t270395, Value(((num(q2_111809) - num(s2_111795)) * num(k_111796)))); });
}
// lengthOf 164461
Value w19506(const Call& c) { Globals& G = *now_; (void)c;     Value m3_111968 = c[0]; 
return glue({({ const Value t270632 = ({ const Value t270631[] = {m3_111968}; call(G.far6_5433, undefined, t270631, uint32_t(1)); }); ({ const Value t270633[] = {Value(1.0)}; invoke(t270632, NM(437), SITE(177706), t270633, uint32_t(1)); }); }), TX(67), call(G.LEN_5434, undefined, nullptr, uint32_t(0))});
}
// constructor 165599
Value w19585(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t271694 = 0.0; set(self, NM(1624), Value(t271694), SITE(178809)); t271694; });
(void)({ const Value t271696 = ({ const Value t271695 = null; set(self, NM(220), t271695, SITE(178810)); t271695; }); set(self, NM(1283), t271696, SITE(178811)); t271696; });
(void)({ const Value t271697 = ({ 0.0; undefined; }); set(self, NM(1305), t271697, SITE(178812)); t271697; });
return self;
}
// constructor 165734
Value w19594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_112400 = c[0]; 
(void)({ const Value t271874 = T6_112400; set(self, NM(790), t271874, SITE(178958)); t271874; });
(void)({ const Value t271875 = Value(array()); set(self, NM(1508), t271875, SITE(178959)); t271875; });
(void)({ const Value t271876 = Value(array()); set(self, NM(117), t271876, SITE(178960)); t271876; });
(void)({ const Value t271877 = get(T6_112400, NM(117), SITE(178961)); set(self, NM(456), t271877, SITE(178962)); t271877; });
Value C7_112401 = ({ const Value t271878 = get(get(T6_112400, NM(4), SITE(178963)), NM(1507), SITE(178964)); set(self, NM(794), t271878, SITE(178965)); t271878; });
if (truthy(C7_112401)) {
{
(void)({ const Value t271879 = Value(function(w19595, "", 0, {}, 2)); set(C7_112401, NM(1044), t271879, SITE(178966)); t271879; });
(void)({ Value t271881; t271881 = ({ const Value t271882 = get(C7_112401, NM(1022), SITE(178967)); if (t271882.none()) goto L271880; invoke(t271882, NM(530), SITE(178968), nullptr, uint32_t(0)); }); L271880: t271881; });
(void)({ Value t271884; t271884 = ({ const Value t271885 = get(C7_112401, NM(1015), SITE(178969)); if (t271885.none()) goto L271883; invoke(t271885, NM(530), SITE(178970), nullptr, uint32_t(0)); }); L271883: t271884; });
}
}
(void)({ const Value t271886 = get(self, NM(117), SITE(178971)); set(T6_112400, NM(117), t271886, SITE(178972)); t271886; });
(void)({ const Value t271887 = get(T6_112400, NM(845), SITE(178973)); invoke(t271887, NM(1390), SITE(178974), nullptr, uint32_t(0)); });
(void)({ const Value t271888 = get(T6_112400, NM(1049), SITE(178975)); invoke(t271888, NM(1390), SITE(178976), nullptr, uint32_t(0)); });
(void)({ const Value t271889 = get(T6_112400, NM(1185), SITE(178977)); invoke(t271889, NM(1390), SITE(178978), nullptr, uint32_t(0)); });
(void)({ const Value t271890 = get(T6_112400, NM(817), SITE(178979)); invoke(t271890, NM(1390), SITE(178980), nullptr, uint32_t(0)); });
(void)({ const double t271891 = 0.0; set(get(T6_112400, NM(1449), SITE(178981)), NM(82), Value(t271891), SITE(178982)); t271891; });
return self;
}
// step 166447
Value w19654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ds_112680 = c[0]; Value dt_112681 = c[1]; Value t272947 = c[2]; if (t272947.undef()) t272947 = Value(true); Value on14_112682 = t272947; 
(void)(dt_112681 = ({ const Value t272948[] = {dt_112681, Value(0.0), Value(0.1)}; call(G.clamp33_5515, undefined, t272948, uint32_t(3)); }));
(void)({ const Value t272949 = self; const Value t272951 = get(t272949, NM(2517), SITE(179972)); const Value t272952 = add(t272951, dt_112681); set(t272949, NM(2517), t272952, SITE(179973)); t272952; });
if ((less(ds_112680, Value(0.0), 0) || less(ds_112680, Value(8.0), 1))) {
(void)({ const double t272953 = 0.0; set(get(self, NM(113), SITE(179974)), NM(82), Value(t272953), SITE(179975)); t272953; });
}
if (!truthy(on14_112682)) {
for (Walk t272954(listed({get(self, NM(116), SITE(179976)), get(self, NM(61), SITE(179977)), get(self, NM(174), SITE(179978))})); t272954.next();) { Value q2_112686 = t272954.now();
(void)({ const double t272956 = ({ const double t272955 = 0.0; set(q2_112686, NM(129), Value(t272955), SITE(179979)); t272955; }); set(q2_112686, NM(493), Value(t272956), SITE(179980)); t272956; });
}
}
Value done2_112683 = Value(0.0);
for (Walk t272957(get(self, NM(113), SITE(179981))); t272957.next();) { Value q2_112687 = t272957.now();
{
(void)({ const Value t272958 = q2_112687; const Value t272960 = get(t272958, NM(7), SITE(179982)); const double t272961 = (num(t272960) - num(ds_112680)); set(t272958, NM(7), Value(t272961), SITE(179983)); t272961; });
if (less(get(q2_112687, NM(7), SITE(179984)), Value(0.0), 1)) {
continue;
}
double rest5_112688 = (less(ds_112680, Value(0.000001), 1) ? ({ Value t272963 = ({ const Value t272962[] = {Value(((-num(get(q2_112687, NM(7), SITE(179985)))) / num(ds_112680)))}; call(G.clamp33_5515, undefined, t272962, uint32_t(1)); }); (num(t272963) * num(dt_112681)); }) : 0.0);
(void)({ const Value t272964 = self; ({ const Value t272965[] = {Value(({ double t272966 = (num(dt_112681) - rest5_112688); (t272966 - num(done2_112683)); }))}; invoke(t272964, NM(639), SITE(179986), t272965, uint32_t(1)); }); });
(void)(done2_112683 = ({ const Value t272967[] = {done2_112683, Value((num(dt_112681) - rest5_112688))}; call(G.max12_5521, undefined, t272967, uint32_t(2)); }));
(void)({ const bool t272968 = true; set(q2_112687, NM(1072), Value(t272968), SITE(179987)); t272968; });
if (less(get(q2_112687, NM(152), SITE(179988)), Value(0.0), 1)) {
(void)({ const Value t272970 = ({ const Value t272969[] = {get(self, NM(1307), SITE(179989)), get(q2_112687, NM(152), SITE(179990))}; call(G.max12_5521, undefined, t272969, uint32_t(2)); }); set(self, NM(1307), t272970, SITE(179991)); t272970; });
}
if (truthy(on14_112682)) {
{
(void)({ const Value t272971 = get(q2_112687, NM(116), SITE(179992)); ({ const Value t272972[] = {Value((-num(get(q2_112687, NM(60), SITE(179993)))))}; invoke(t272971, NM(1070), SITE(179994), t272972, uint32_t(1)); }); });
if (truthy(get(q2_112687, NM(271), SITE(179995)))) {
(void)({ const Value t272973 = get(self, NM(174), SITE(179996)); ({ const Value t272974[] = {Value(({ double t272977 = (({ double t272975 = (-num(get(q2_112687, NM(271), SITE(179997)))); (t272975 * num(get(q2_112687, NM(60), SITE(179998)))); }) * 0.27); (t272977 * (({ Value t272976 = get(q2_112687, NM(116), SITE(179999)); equal(t272976, get(self, NM(116), SITE(180000))); }) ? 1.0 : 0.6)); }))}; invoke(t272973, NM(1070), SITE(180001), t272974, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t272978 = self; ({ const Value t272979[] = {Value(({ Value t272980 = dt_112681; (num(t272980) - num(done2_112683)); }))}; invoke(t272978, NM(639), SITE(180002), t272979, uint32_t(1)); }); });
if (truthy(({ const Value t272981 = get(self, NM(113), SITE(180003)); ({ const Value t272982[] = {Value(function(w19655, "", 1, {}, 2))}; invoke(t272981, NM(73), SITE(180004), t272982, uint32_t(1)); }); }))) {
(void)({ const Value t272985 = ({ const Value t272983 = get(self, NM(113), SITE(180005)); ({ const Value t272984[] = {Value(function(w19656, "", 1, {}, 2))}; invoke(t272983, NM(70), SITE(180006), t272984, uint32_t(1)); }); }); set(self, NM(113), t272985, SITE(180007)); t272985; });
}
Value f3_112684 = get(get(self, NM(116), SITE(180008)), NM(493), SITE(180009)); Value r4_112685 = get(get(self, NM(61), SITE(180010)), NM(493), SITE(180011));
(void)({ const double t272986 = (num(add(f3_112684, r4_112685)) / 2.0); set(self, NM(882), Value(t272986), SITE(180012)); t272986; });
(void)({ const Value t272989 = ({ const Value t272987[] = {Value(({ double t272988 = (num(f3_112684) - num(r4_112685)); (t272988 / num(get(self, NM(435), SITE(180013)))); })), Value((-G.TIP_5532)), Value(G.TIP_5532)}; call(G.clamp33_5515, undefined, t272987, uint32_t(3)); }); set(self, NM(849), t272989, SITE(180014)); t272989; });
(void)({ const Value t272990 = get(get(self, NM(174), SITE(180015)), NM(493), SITE(180016)); set(self, NM(374), t272990, SITE(180017)); t272990; });
(void)({ const double t272991 = (num(get(self, NM(882), SITE(180018))) * 0.5); set(self, NM(801), Value(t272991), SITE(180019)); t272991; });
{
double x_112691 = ({ double t272992 = (num(get(self, NM(849), SITE(180020))) * 0.5); (t272992 / G.HEAD4_5531); });
(void)({ const double t272995 = ({ double t272994 = (G.HEAD4_5531 * x_112691); (t272994 / num(({ const Value t272993[] = {Value((1.0 + (x_112691 * x_112691)))}; call(G.sqrt5_5517, undefined, t272993, uint32_t(1)); }))); }); set(self, NM(255), Value(t272995), SITE(180021)); t272995; });
}
return self;
}
// function 168120
Value w19819(const Call& c) { (void)c;     Value q2_113382 = c[0]; 
return ({ const Value t275592[] = {q2_113382, Value(900.0)}; call(global(NM(223), SITE(183124)), undefined, t275592, uint32_t(2)); });
}
// arrow 168394
Value w19840(const Call& c) { (void)c;     Value d_113532 = c[0]; 
return glue({TX(14782), (less(d_113532, Value(0.0), 0) ? TX(14783) : TX(14784)), TX(14785)});
}
// function 168419
Value w19844(const Call& c) { Globals& G = *now_; (void)c;     const Value t275946 = listOf(c[0]); Value n3_113545 = element(t275946, 0.0); Value w_113546 = element(t275946, 1.0); Value s2_113547 = element(t275946, 2.0); 
return glue({TX(14813), ({ const Value t275947[] = {n3_113545, TX(2)}; call(G.pic2_5578, undefined, t275947, uint32_t(2)); }), TX(14814), w_113546, TX(14815), s2_113547, TX(14816)});
}
// function 168433
Value w19852(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_113553 = c.fn->held_()[0];   
return ({ const Value t275958 = self; ({ const Value t275959[] = {(equal(get(get(b_113553, NM(105), SITE(183393)), NM(117), SITE(183394)), TX(2)) ? null : Value(num(get(get(b_113553, NM(105), SITE(183391)), NM(117), SITE(183392)))))}; invoke(t275958, NM(1049), SITE(183395), t275959, uint32_t(1)); }); });
}
// function 168600
Value w19876(const Call& c) { (void)c;     Value q2_113601 = c[0]; 
return Value(equal(element(q2_113601, 0.0), TX(2743)));
}
// can 169260
Value w19941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3849), SITE(184298)))) {
return ({ const Value t276935 = ({ Value t276933; t276933 = ({ const Value t276934 = get(global(NM(421), SITE(184299)), NM(4286), SITE(184300)); if (t276934.none()) goto L276932; get(t276934, NM(4285), SITE(184301)); }); L276932: t276933; }); !t276935.none() ? t276935 : null; });
}
Value p_113885 = ({ const Value t276936 = get(self, NM(969), SITE(184302)); invoke(t276936, NM(208), SITE(184303), nullptr, uint32_t(0)); });
return (truthy(p_113885) ? Value(!!truthy(({ Value t276938; t276938 = ({ const Value t276939 = get(p_113885, NM(4281), SITE(184304)); if (t276939.none()) goto L276937; get(t276939, NM(4282), SITE(184305)); }); L276937: t276938; }))) : null);
}
// lines 171252
Value w20092(const Call& c) { (void)c;     Value x_114381 = c[0]; 
return listed({listed({TX(2), TX(15115)}), listed({TX(15116), (({ Value t278455 = get(get(get(x_114381, NM(103), SITE(186010)), NM(2089), SITE(186011)), NM(1168), SITE(186012)); less(t278455, get(get(get(x_114381, NM(103), SITE(186013)), NM(2089), SITE(186014)), NM(2220), SITE(186015)), 1); }) ? TX(15117) : TX(15118)), TX(15119)}), listed({TX(15120), TX(15121), TX(5063)}), listed({TX(15116), TX(15122), TX(15119)}), listed({TX(248), TX(1071)}), listed({TX(2), TX(15123)}), listed({TX(15120), TX(15124), TX(15125)}), listed({TX(248), TX(15126)}), listed({TX(2), TX(15127)}), listed({TX(15116), TX(15128), TX(15129)})});
}
// lines 171328
Value w20114(const Call& c) { Globals& G = *now_; (void)c;     Value x_114399 = c[0]; 
return ({ Arr* t278464 = array(10); t278464->push(listed({TX(2), TX(15204)})); t278464->push(listed({TX(3160), TX(15205), TX(14958)})); t278464->push(listed({TX(14952), TX(15206), TX(15043)})); t278464->push(listed({TX(3160), TX(15207), TX(14958)})); t278464->push(listed({TX(3159), TX(14963), TX(15208)})); t278464->push(listed({TX(2), TX(15209)})); t278464->push(listed({TX(15210), TX(15211), TX(15016)})); t278464->push(listed({TX(2), TX(15212), TX(15213)})); spread(t278464, (truthy(({ const Value t278467 = get(x_114399, NM(715), SITE(186042)); !truthy(t278467) ? t278467 : get(x_114399, NM(57), SITE(186043)); })) ? listed({listed({TX(2), glue({TX(15214), ({ const Value t278465[] = {get(x_114399, NM(715), SITE(186040))}; call(G.sec4_5662, undefined, t278465, uint32_t(1)); }), TX(15215), ({ const Value t278466[] = {get(x_114399, NM(57), SITE(186041))}; call(G.sec4_5662, undefined, t278466, uint32_t(1)); }), TX(15216)})})}) : Value(array()))); t278464->push(listed({TX(14952), TX(15217), TX(15218)})); Value{t278464}; });
}
// then 171770
Value w20240(const Call& c) { Globals& G = *now_; (void)c;     Value x_114522 = c[0]; Value k_114523 = c[1]; 
return (equal(k_114523, TX(15728)) ? listed({listed({TX(15695), TX(15732), TX(15226)})}) : (equal(k_114523, TX(3142)) ? listed({listed({TX(15695), TX(15733), TX(15253)})}) : listed({listed({TX(2), (truthy(({ const Value t278568[] = {x_114522}; call(G.moved_5666, undefined, t278568, uint32_t(1)); })) ? TX(15734) : TX(15735))})})));
}
// r3 172448
Value w20332(const Call& c) { (void)c;     Value x_114618 = c[0]; 
return Value((Jround((num(x_114618) * 1000.0)) / 1000.0));
}
// him 172675
Value w20372(const Call& c) { (void)c;     Value r4_114698 = c[0]; 
return (equal(get(r4_114698, NM(4311), SITE(186415)), TX(250)) ? TX(15918) : TX(15919));
}
// coatFor 172771
Value w20393(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_114735 = c[0]; Value i_114736 = c[1]; Value id_114737 = c[2]; 
Value q2_114738 = ({ const Value t278808[] = {seed2_114735, id_114737, Value(1.0)}; call(G.die_5795, undefined, t278808, uint32_t(3)); }); Value r4_114739 = ({ const Value t278809[] = {seed2_114735, id_114737, Value(2.0)}; call(G.die_5795, undefined, t278809, uint32_t(3)); }); Value l_114740 = ({ const Value t278813 = ({ Value t278811; t278811 = ({ const Value t278812 = element(G.PAINTS_371, i_114736); if (t278812.none()) goto L278810; lengthOf(t278812, SITE(186457)); }); L278810: t278811; }); truthy(t278813) ? t278813 : Value(1.0); });
return (less(q2_114738, Value(0.86), 0) ? Value(std::floor(({ double t278814 = (((num(r4_114739) * num(r4_114739)) * 0.55) * num(l_114740)); (t278814 + ((num(r4_114739) * 0.45) * num(l_114740))); }))) : (less(q2_114738, Value(0.97), 0) ? get(({ Value t278815 = G.PLAIN2_376; element(t278815, std::floor((num(r4_114739) * num(lengthOf(G.PLAIN2_376, SITE(186458)))))); }), NM(186), SITE(186459)) : (less(r4_114739, Value(0.7), 0) ? TX(3034) : TX(15923))));
}
// bodyBill 172793
Value w20398(const Call& c) { Globals& G = *now_; (void)c;     Value i_114749 = c[0]; Value points_114750 = c[1]; 
return Value(Jmax(120.0, (((num(points_114750) * ({ Value t278836 = get(element(G.CARS6_5718, i_114749), NM(2246), SITE(186475)); (num(t278836) - num(get(element(G.CARS6_5718, i_114749), NM(2247), SITE(186476)))); })) / 55.0) * 1.9)));
}
// lastRuns 172821
Value w20409(const Call& c) { (void)c;     Value car3_114770 = c[0]; Value t278876 = c[1]; if (t278876.undef()) t278876 = Value(2.0); Value dist_114771 = t278876; Value t278877 = c[2]; if (t278877.undef()) t278877 = TX(2); Value ground8_114772 = t278877; 
return ({ const Value t278882 = ({ const Value t278880 = ({ const Value t278878 = get(car3_114770, NM(2089), SITE(186508)); ({ const Value t278879[] = {Value(function(w20410, "", 1, {dist_114771, ground8_114772, car3_114770}, 2))}; invoke(t278878, NM(70), SITE(186509), t278879, uint32_t(1)); }); }); ({ const Value t278881[] = {Value((-5.0))}; invoke(t278880, NM(74), SITE(186510), t278881, uint32_t(1)); }); }); ({ const Value t278883[] = {Value(function(w20411, "", 1, {}, 2))}; invoke(t278882, NM(16), SITE(186511), t278883, uint32_t(1)); }); });
}
// function 173217
Value w20484(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114900 = c[0]; 
return ({ const Value t279140 = G.LOWDOWN_5871; ({ const Value t279141[] = {get(q2_114900, NM(495), SITE(186688))}; invoke(t279140, NM(443), SITE(186689), t279141, uint32_t(1)); }); });
}
// ok 173411
Value w20584(const Call& c) { (void)c;      
return Value(true);
}
// free2 173521
Value w20592(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115002 = c[0]; 
(void)({ const Value t279312[] = {Value(((!truthy(get(s2_115002, NM(2240), SITE(186839))) && !truthy(get(s2_115002, NM(2207), SITE(186840)))) && !truthy(get(s2_115002, NM(159), SITE(186841))))), TX(16003)}; call(G.need2_5894, undefined, t279312, uint32_t(2)); });
return undefined;
}
// loan 173912
Value w20645(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115176 = c[0]; Value v_115177 = c[1]; 
(void)({ const Value t279974[] = {s2_115176}; call(G.free2_5895, undefined, t279974, uint32_t(1)); });
(void)(v_115177 = Value(num(v_115177)));
(void)({ const Value t279975[] = {Value(!truthy(get(s2_115176, NM(2175), SITE(187289)))), TX(16096)}; call(G.need2_5894, undefined, t279975, uint32_t(2)); });
(void)({ const Value t279976[] = {Value((!truthy(get(get(s2_115176, NM(2143), SITE(187290)), NM(4328), SITE(187291))) || ({ Value t279978 = get(get(s2_115176, NM(2143), SITE(187292)), NM(4328), SITE(187293)); less(t279978, ({ const Value t279977[] = {s2_115176}; call(G.stamp2_5821, undefined, t279977, uint32_t(1)); }), 2); }))), TX(16097)}; call(G.need2_5894, undefined, t279976, uint32_t(2)); });
(void)({ const Value t279979[] = {({ const Value t279981 = ({ const Value t279980[] = {s2_115176}; call(G.loanSizes_5910, undefined, t279980, uint32_t(1)); }); ({ const Value t279982[] = {v_115177}; invoke(t279981, NM(443), SITE(187294), t279982, uint32_t(1)); }); }), TX(16098)}; call(G.need2_5894, undefined, t279979, uint32_t(2)); });
(void)({ const Value t279983 = made(SHAPE(911), {Value(Jround((num(v_115177) * 1.12))), v_115177}); set(s2_115176, NM(2175), t279983, SITE(187295)); t279983; });
(void)f5763(s2_115176, v_115177, TX(3353));
(void)({ const Value t279984[] = {s2_115176, glue({TX(16099), ({ const Value t279985[] = {v_115177}; call(G.money_5707, undefined, t279985, uint32_t(1)); }), TX(16100)})}; call(G.note_5784, undefined, t279984, uint32_t(2)); });
return undefined;
}
// function 174351
Value w20708(const Call& c) { (void)c;   const Value s2_115316 = c.fn->held_()[0];  Value v_115317 = c[0]; 
return Value(less(v_115317, Value((1500.0 + (num(get(s2_115316, NM(91), SITE(187782))) * 90.0))), 2));
}
// startWord 175752
Value w20940(const Call& c) { (void)c;     Value rt_115765 = c[0]; Value pro2_115766 = c[1]; 
Value s2_115767 = ({ const Value t282244 = Value(std::fabs(num(rt_115765))); ({ const Value t282245[] = {Value(2.0)}; invoke(t282244, NM(437), SITE(189494), t282245, uint32_t(1)); }); }); Value when2_115768 = (truthy(pro2_115766) ? TX(16707) : TX(16708));
return (less(rt_115765, Value((-0.25)), 0) ? glue({s2_115767, TX(16709), when2_115768, TX(2883)}) : (less(rt_115765, Value((-0.05)), 0) ? glue({s2_115767, TX(16710)}) : (less(rt_115765, Value(0.0), 0) ? TX(16711) : (less(rt_115765, Value(0.06), 0) ? TX(16712) : (less(rt_115765, Value(0.2), 0) ? TX(2) : (less(rt_115765, Value(0.4), 0) ? glue({TX(16713), when2_115768, TX(16714)}) : (less(rt_115765, Value(1.2), 0) ? glue({TX(16715), s2_115767, TX(16716), when2_115768, TX(2883)}) : glue({s2_115767, TX(16717), when2_115768, TX(2883)}))))))));
}
// function 175812
Value w20951(const Call& c) { (void)c;   const Value h4_115795 = c.fn->held_()[0];  Value p_115801 = c[0]; Value k_115802 = c[1]; 
return listed({({ Value t282331; t282331 = ({ const Value t282332 = element(get(h4_115795, NM(2166), SITE(189644)), k_115802); if (t282332.none()) goto L282330; get(t282332, NM(91), SITE(189645)); }); L282330: t282331; }), ({ const Value t282333 = get(p_115801, NM(80), SITE(189646)); truthy(t282333) ? t282333 : TX(2); })});
}
// rival 176066
Value w20987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t282717 = get(self, NM(3849), SITE(190117)); needObject(t282717); Value S44_115897 = get(t282717, NM(846), SITE(190118)); Value cars6_115898 = get(t282717, NM(1508), SITE(190119)); Value track3_115899 = get(t282717, NM(1556), SITE(190120)); Value describe2_115900 = get(t282717, NM(3874), SITE(190121)); Value run9_115901 = get(get(S44_115897, NM(680), SITE(190122)), NM(617), SITE(190123)); Value t_115902 = ({ Value t282719; t282719 = ({ const Value t282720 = run9_115901; if (t282720.none()) goto L282718; get(t282720, NM(2196), SITE(190124)); }); L282718: t282719; });
if (!truthy(t_115902)) {
return null;
}
Value c2_115903 = element(cars6_115898, get(t_115902, NM(495), SITE(190125))); Value tr_115904 = ({ const Value t282721[] = {get(t_115902, NM(495), SITE(190126))}; call(track3_115899, undefined, t282721, uint32_t(1)); }); Value car3_115905 = ({ Obj* t282722 = object(1); copyInto(t282722, ({ const Value t282723[] = {get(t_115902, NM(495), SITE(190127)), TX(52)}; call(describe2_115900, undefined, t282723, uint32_t(2)); })); Value{t282722}; }); Value g_115906 = f5417(get(c2_115903, NM(1189), SITE(190128)), MISSING); Value end2_115907 = ({ Value t282724 = get(tr_115904, NM(1852), SITE(190129)); add(t282724, get(tr_115904, NM(2023), SITE(190130))); }); Value go4_115908 = ({ const Value t282725 = g_115906; ({ const Value t282726[] = {Value(function(w20988, "", 1, {}, 2))}; invoke(t282725, NM(711), SITE(190131), t282726, uint32_t(1)); }); }); double t0_115909 = (less(go4_115908, Value(0.0), 1) ? ((num(go4_115908) - ({ double t282728 = (num(element(g_115906, go4_115908)) - 0.305); (t282728 / Jmax(0.000001, ({ Value t282727 = element(g_115906, go4_115908); (num(t282727) - num(element(g_115906, (num(go4_115908) - 1.0)))); }))); })) / 10.0) : 0.0); double base11_115910 = (num(({ const Value t282729[] = {g_115906, get(tr_115904, NM(1852), SITE(190132))}; call(G.crossing_5171, undefined, t282729, uint32_t(2)); })) - t0_115909); Value et_115911 = ({ const Value t282731 = ({ const Value t282730 = get(t_115902, NM(2090), SITE(190133)); !t282730.none() ? t282730 : get(t_115902, NM(2291), SITE(190134)); }); !t282731.none() ? t282731 : Value(base11_115910); }); double k_115912 = (base11_115910 / num(et_115911)); Value pos_115913 = Value(array());
{ double n3_115920 = 0.0;
for (; (n3_115920 < 1800.0); (n3_115920 = (n3_115920 + 1.0))) {
{
Value p_115921 = ({ const Value t282733[] = {g_115906, Value((Jmax(0.0, (t0_115909 + (({ double t282734 = (n3_115920 / 10.0); (t282734 - num(get(t_115902, NM(1591), SITE(190135)))); }) * k_115912))) * 10.0))}; call(G.along2_5169, undefined, t282733, uint32_t(2)); });
(void)({ const Value t282735 = pos_115913; ({ const Value t282736[] = {p_115921}; invoke(t282735, NM(2), SITE(190136), t282736, uint32_t(1)); }); });
if (less(p_115921, (looseEqual(get(t_115902, NM(2090), SITE(190139)), null) ? Value((num(get(tr_115904, NM(1852), SITE(190137))) * 0.4)) : get(tr_115904, NM(1852), SITE(190138))), 3)) {
break;
}
}
} }
Value all6_115914 = (looseEqual(get(t_115902, NM(2090), SITE(190142)), null) ? f5422(pos_115913, Value((num(get(tr_115904, NM(1852), SITE(190140))) * 0.4)), end2_115907) : f5422(pos_115913, get(tr_115904, NM(1852), SITE(190141)), end2_115907)); Value own9_115915 = ({ Obj* t282737 = object(3); copyInto(t282737, car3_115905); t282737->put(NM(2025), get(get(c2_115903, NM(1266), SITE(190143)), NM(2025), SITE(190144))); t282737->put(NM(2053), get(c2_115903, NM(2053), SITE(190145))); Value{t282737}; }); Value v_115916 = ({ Value t282738 = get(own9_115915, NM(2053), SITE(190146)); Value t282739 = get(c2_115903, NM(2552), SITE(190147)); f5424(own9_115915, t282738, t282739, all6_115914, get(tr_115904, NM(1852), SITE(190148))); }); Value d_115917 = ({ const Value t282740 = self; ({ const Value t282741[] = {run9_115901}; invoke(t282740, NM(1069), SITE(190149), t282741, uint32_t(1)); }); }); Value x_115918 = (looseEqual(get(t_115902, NM(2090), SITE(190151)), null) ? null : add(({ const Value t282742[] = {all6_115914, get(tr_115904, NM(1852), SITE(190150))}; call(G.crossing_5171, undefined, t282742, uint32_t(2)); }), d_115917));
return made(SHAPE(2913), {get(t_115902, NM(91), SITE(190152)), all6_115914, get(t_115902, NM(495), SITE(190153)), d_115917, x_115918, (looseEqual(get(t_115902, NM(2090), SITE(190155)), null) ? Value((num(get(tr_115904, NM(1852), SITE(190154))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2914), {get(t_115902, NM(495), SITE(190156)), ({ Value t282745 = get(own9_115915, NM(2024), SITE(190157)); add(t282745, Value(({ Value t282744 = get(c2_115903, NM(2552), SITE(190158)); (num(t282744) * ({ Value t282743 = get(own9_115915, NM(2005), SITE(190159)); (num(t282743) - num(get(own9_115915, NM(2024), SITE(190160)))); })); }))); }), all6_115914, get(v_115916, NM(0), SITE(190161)), get(v_115916, NM(2026), SITE(190162)), d_115917})});
}
// result 176090
Value w20991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_115927 = c[0]; 
const Value t282756 = get(self, NM(3849), SITE(190200)); needObject(t282756); Value S44_115928 = get(t282756, NM(846), SITE(190201)); Value r4_115929 = get(S44_115928, NM(617), SITE(190202)); bool left_115930 = ((!looseEqual(get(r4_115929, NM(2090), SITE(190203)), null) || less(lengthOf(get(r4_115929, NM(2549), SITE(190204)), SITE(190205)), Value(0.0), 1)) || less(get(t_115927, NM(1911), SITE(190206)), Value(0.4), 1));
return made(SHAPE(2915), {({ const Value t282757 = get(r4_115929, NM(2090), SITE(190207)); !t282757.none() ? t282757 : null; }), ({ const Value t282758 = get(r4_115929, NM(2022), SITE(190208)); !t282758.none() ? t282758 : null; }), ((left_115930 || less(get(t_115927, NM(1910), SITE(190210)), Value(0.0), 1)) ? get(t_115927, NM(1591), SITE(190209)) : Value(0.0)), get(t_115927, NM(2000), SITE(190211)), get(t_115927, NM(2007), SITE(190212)), get(t_115927, NM(1844), SITE(190213)), Value((less(get(t_115927, NM(2139), SITE(190214)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_115927, NM(2245), SITE(190215)), Value(0.0), 1)), ({ const Value t282759 = get(r4_115929, NM(2195), SITE(190216)); truthy(t282759) ? t282759 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_115927, NM(908), SITE(190217))) / 100.0)))), get(get(S44_115928, NM(680), SITE(190218)), NM(2248), SITE(190219)), get(get(S44_115928, NM(680), SITE(190220)), NM(3915), SITE(190221)), ({ const Value t282760 = get(self, NM(3849), SITE(190222)); invoke(t282760, NM(4336), SITE(190223), nullptr, uint32_t(0)); })});
}
// function 177228
Value w21104(const Call& c) { (void)c;   const Value c2_116207 = c.fn->held_()[0];  Value p_116208 = c[0]; 
return ({ const Value t283526 = p_116208; ({ const Value t283527[] = {Value(0.17), Value(0.0), Value(function(w21105, "", 1, {c2_116207}, 2))}; invoke(t283526, NM(664), SITE(191001), t283527, uint32_t(3)); }); });
}
// function 178386
Value w21276(const Call& c) { (void)c;   const Value i_116602 = c.fn->held_()[0]; const Value s2_116608 = c.fn->held_()[1];  Value p2_116615 = c[0]; 
return f2035(p2_116615, i_116602, ({ Obj* t284457 = object(2); t284457->put(NM(239), Value(0.0)); copyInto(t284457, s2_116608); Value{t284457}; }));
}
// function 179169
Value w21424(const Call& c) { (void)c;     Value c2_116855 = c[0]; 
return Value(!truthy(get(c2_116855, NM(2167), SITE(192221))));
}
// function 180113
Value w21547(const Call& c) { (void)c;     Value c2_117169 = c[0]; 
return Value((less(get(c2_117169, NM(488), SITE(192901)), Value(21.0), 1) || less(get(c2_117169, NM(488), SITE(192902)), Value(5.0), 0)));
}
// function 180331
Value w21574(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117231 = c[0]; 
for (Walk t286309(listed({Value(0.0), Value(0.42)})); t286309.next();) { Value a2_117232 = t286309.now();
{
(void)({ const Value t286310 = p3_117231; ({ const Value t286311[] = {a2_117232, Value((0.62 - (num(a2_117232) * 0.5))), Value(0.33), Value(0.0), TX(1840), Value(0.02)}; invoke(t286310, NM(171), SITE(193000), t286311, uint32_t(6)); }); });
{ double n3_117233 = 0.0;
for (; (n3_117233 < 9.0); (n3_117233 = (n3_117233 + 1.0))) {
(void)({ const Value t286313 = p3_117231; ({ const Value t286314[] = {listed({listed({a2_117232, Value((0.62 - (num(a2_117232) * 0.5)))}), listed({add(a2_117232, Value((std::cos((({ double t286315 = n3_117233; (t286315 * num(G.TAU76_6191)); }) / 9.0)) * 0.33))), Value(({ double t286317 = (0.62 - (num(a2_117232) * 0.5)); (t286317 + (std::sin((({ double t286316 = n3_117233; (t286316 * num(G.TAU76_6191)); }) / 9.0)) * 0.33)); }))})}), TX(17139), Value(0.005)}; invoke(t286313, NM(117), SITE(193001), t286314, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// play 180674
Value w21651(const Call& c) { (void)c;   const Value d_117446 = c.fn->held_()[0];  Value c2_117447 = c[0]; 
return f6450(c2_117447, d_117446);
}
// standBack 181818
Value w21701(const Call& c) { (void)c;     Value t_117603 = c[0]; Value c2_117604 = c[1]; Value far8_117605 = c[2]; Value d_117606 = c[3]; 
Value from4_117607 = add(far8_117605, Value((num(d_117606) * 0.55))); Value to2_117608 = add(far8_117605, Value((num(d_117606) * 1.35)));
return ({ Value t287115 = get(c2_117604, NM(425), SITE(193491)); Value t287116 = listed({listed({Value(8.7), from4_117607, TX(4391)}), listed({Value(9.0), from4_117607, TX(272), made(SHAPE(1026), {Value(1.0)})}), listed({Value(9.7), to2_117608, TX(272)}), listed({Value(10.7), to2_117608, TX(272)}), listed({Value(11.4), to2_117608, (equal(get(c2_117604, NM(425), SITE(193492)), TX(3158)) ? TX(1236) : TX(1396))})}); f6104(t_117603, t287115, t287116, made(SHAPE(272), {Value((-num(d_117606)))})); });
}
// function 182306
Value w21774(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117773 = c[0]; 
const Value t287451 = c2_117773; needObject(t287451); Value P15_117774 = get(t287451, NM(876), SITE(193762)); double x_117775 = (num(element(get(P15_117774, NM(197), SITE(193763)), 0.0)) - 0.25); Value w_117776 = ({ const Value t287452[] = {TX(3158), get(P15_117774, NM(715), SITE(193764)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6034, t287452, uint32_t(3)); });
(void)({ const Value t287455 = ({ const Value t287453 = w_117776; ({ const Value t287454[] = {Value(x_117775), Value(1.15), made(SHAPE(181), {TX(1077)})}; invoke(t287453, NM(1127), SITE(193765), t287454, uint32_t(3)); }); }); ({ const Value t287456[] = {Value(1.0)}; invoke(t287455, NM(169), SITE(193766), t287456, uint32_t(1)); }); });
Value t0_117777 = get(w_117776, NM(174), SITE(193767));
(void)({ const Value t287463 = ({ const Value t287461 = ({ const Value t287459 = ({ const Value t287457 = w_117776; ({ const Value t287458[] = {TX(286), Value(1.8), made(SHAPE(2988), {Value(1.0)})}; invoke(t287457, NM(1131), SITE(193768), t287458, uint32_t(3)); }); }); ({ const Value t287460[] = {TX(1209), Value(2.6), made(SHAPE(181), {TX(1077)})}; invoke(t287459, NM(1131), SITE(193769), t287460, uint32_t(3)); }); }); ({ const Value t287462[] = {get(P15_117774, NM(715), SITE(193770)), Value(1.15), made(SHAPE(181), {TX(1077)})}; invoke(t287461, NM(1127), SITE(193771), t287462, uint32_t(3)); }); }); invoke(t287463, NM(101), SITE(193772), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117776, NM(174), SITE(193773)), listed({listed({add(t0_117777, Value(2.2)), TX(3158), TX(17248)})}), ({ const Value t287464 = listed({Value(0.462), Value(1.386)}); ({ const Value t287465[] = {Value(function(w21775, "", 1, {t0_117777}, 2))}; invoke(t287464, NM(16), SITE(193774), t287465, uint32_t(1)); }); }), Value(function(w21776, "at", 1, {w_117776, t0_117777, Value(x_117775)}, 2))});
}
// function 182436
Value w21810(const Call& c) { (void)c;     Value c2_117886 = c[0]; 
return get(get(c2_117886, NM(703), SITE(194021)), NM(1137), SITE(194022));
}
// function 182515
Value w21835(const Call& c) { (void)c;      
return Value(1.0);
}
// about 183048
Value w21910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_118123 = c[0]; 
Value q2_118124 = ({ Value t288415; t288415 = ({ const Value t288416 = get(self, NM(4396), SITE(194566)); if (t288416.none()) goto L288414; element(t288416, n3_118123); }); L288414: t288415; }); Value s2_118125 = ({ Value t288418; t288418 = ({ const Value t288419 = get(get(self, NM(268), SITE(194567)), NM(3976), SITE(194568)); if (t288419.none()) goto L288417; element(t288419, n3_118123); }); L288417: t288418; });
Value o_118126 = ({ const Value t288429 = q2_118124; truthy(t288429) ? t288429 : ({ const Value t288428 = s2_118125; !truthy(t288428) ? t288428 : made(SHAPE(3005), {get(s2_118125, NM(103), SITE(194569)), ({ const Value t288423 = ({ Value t288421; t288421 = ({ const Value t288422 = element(G.KNOWN4_6312, n3_118123); if (t288422.none()) goto L288420; element(t288422, 0.0); }); L288420: t288421; }); !t288423.none() ? t288423 : Value((-20.0)); }), ({ const Value t288427 = ({ Value t288425; t288425 = ({ const Value t288426 = element(G.KNOWN4_6312, n3_118123); if (t288426.none()) goto L288424; element(t288426, 1.0); }); L288424: t288425; }); !t288427.none() ? t288427 : Value(0.0); })}); }); });
return (truthy(({ const Value t288436 = o_118126; !truthy(t288436) ? t288436 : get(self, NM(1134), SITE(194574)); })) ? ({ Obj* t288430 = object(3); copyInto(t288430, o_118126); t288430->put(NM(140), ({ Value t288431 = get(o_118126, NM(140), SITE(194570)); add(t288431, get(self, NM(1134), SITE(194571))); })); t288430->put(NM(1144), ({ Value t288433; t288433 = ({ const Value t288434 = get(o_118126, NM(1144), SITE(194572)); if (t288434.none()) goto L288432; ({ const Value t288435[] = {Value(function(w21911, "", 1, {self}, 2))}; invoke(t288434, NM(16), SITE(194573), t288435, uint32_t(1)); }); }); L288432: t288433; })); Value{t288430}; }) : o_118126);
}
// function 183515
Value w21969(const Call& c) { Globals& G = *now_; (void)c;   const Value l_118278 = c.fn->held_()[0]; const Value V5_118277 = c.fn->held_()[1];  Value m3_118283 = c[0]; Value n3_118284 = c[1]; 
return ({ const Value t289190 = l_118278; ({ const Value t289191[] = {made(SHAPE(2931), {add(TX(2302), n3_118284), ({ const Value t289192 = V5_118277; ({ const Value t289193[] = {Value((num(m3_118283) - 0.6))}; invoke(t289192, NM(477), SITE(195362), t289193, uint32_t(1)); }); }), Value(({ Value t289195 = get(V5_118277, NM(481), SITE(195363)); (num(t289195) - ({ double t289194 = (G.HIGH7_6000 - 0.25); (t289194 * num(get(V5_118277, NM(152), SITE(195364)))); })); })), Value((1.2 * num(get(V5_118277, NM(152), SITE(195365))))), Value((0.25 * num(get(V5_118277, NM(152), SITE(195366)))))})}; invoke(t289190, NM(2), SITE(195367), t289191, uint32_t(1)); }); });
}
// due2 183560
Value w21980(const Call& c) { (void)c;      
return Value(0.0);
}
// function 184745
Value w22186(const Call& c) { (void)c;   const Value q2_118876 = c.fn->held_()[0];  Value c2_118878 = c[0]; 
return Value(({ Value t290851 = get(c2_118878, NM(495), SITE(196896)); equal(t290851, get(q2_118876, NM(495), SITE(196897))); }));
}
// function 185235
Value w22255(const Call& c) { Globals& G = *now_; (void)c;   const Value l_119191 = c.fn->held_()[0]; const Value c2_119190 = c.fn->held_()[1];  Value a2_119197 = c[0]; Value n3_119198 = c[1]; 
return add(a2_119197, (truthy(n3_119198) ? Value(({ double t291520 = ({ Value t291518 = get(element(l_119191, n3_119198), NM(302), SITE(197246)); (num(t291518) - num(get(element(l_119191, (num(n3_119198) - 1.0)), NM(302), SITE(197247)))); }); (t291520 * num(({ const Value t291519[] = {get(c2_119190, NM(174), SITE(197248)), Value((num(element(G.LOTS3_6427, n3_119198)) - 0.75)), add(element(G.LOTS3_6427, n3_119198), Value(0.35))}; call(G.st3_6393, undefined, t291519, uint32_t(3)); }))); })) : get(element(l_119191, 0.0), NM(302), SITE(197249))));
}
// function 185290
Value w22266(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119228 = c.fn->held_()[0];  Value a2_119233 = c[0]; Value n3_119234 = c[1]; 
Value o_119235 = ({ const Value t291630 = G.lot3_6430; ({ const Value t291631[] = {c2_119228, n3_119234}; invoke(t291630, NM(220), SITE(197314), t291631, uint32_t(2)); }); });
return (less(o_119235, Value(0.01), 0) ? Value(array()) : listed({listed({a2_119233, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_119235)))}), listed({Value((num(a2_119233) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_119235)))}), listed({a2_119233, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_119235)))})}));
}
// function 185591
Value w22307(const Call& c) { Globals& G = *now_; (void)c;   const Value p_119382 = c.fn->held_()[0]; const Value a2_119384 = c.fn->held_()[1]; const Value z_119386 = c.fn->held_()[2]; const Value b_119385 = c.fn->held_()[3]; const Value col_119387 = c.fn->held_()[4]; const Value w_119388 = c.fn->held_()[5];  Value c2_119389 = c[0]; Value n3_119390 = c[1]; 
return ({ const Value t292062[] = {p_119382, ({ const Value t292063 = element(G.HAND5_6465, c2_119389); ({ const Value t292064[] = {Value(function(w22308, "", 1, {a2_119384, n3_119390, z_119386, b_119385}, 2))}; invoke(t292063, NM(16), SITE(197585), t292064, uint32_t(1)); }); }), Value(1.0), col_119387, w_119388}; call(G.inked_6462, undefined, t292062, uint32_t(5)); });
}
// function 185622
Value w22310(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_119397 = c[0]; 
(void)({ const Value t292123 = e_119397; invoke(t292123, NM(3890), SITE(197629), nullptr, uint32_t(0)); });
Value q2_119398 = ({ const Value t292124 = get(e_119397, NM(3868), SITE(197630)); ({ const Value t292125[] = {TX(14143)}; invoke(t292124, NM(2603), SITE(197631), t292125, uint32_t(1)); }); });
if (truthy(q2_119398)) {
(void)({ const Value t292126 = self; ({ const Value t292127[] = {get(get(q2_119398, NM(105), SITE(197632)), NM(1285), SITE(197633))}; invoke(t292126, NM(4264), SITE(197634), t292127, uint32_t(1)); }); });
} else {
(void)({ const Value t292128 = self; invoke(t292128, NM(1757), SITE(197635), nullptr, uint32_t(0)); });
}
return undefined;
}
// wake 185678
Value w22317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119403 = c[0]; 
(void)({ const Value t292176 = self; invoke(t292176, NM(2335), SITE(197684), nullptr, uint32_t(0)); });
(void)({ const Value t292178 = ({ const Value t292177 = id_119403; set(self, NM(1286), t292177, SITE(197685)); t292177; }); set(self, NM(220), t292178, SITE(197686)); t292178; });
(void)({ const Value t292184 = (truthy(get(self, NM(780), SITE(197689))) ? element(G.END_6455, id_119403) : (equal(({ const Value t292183 = ({ Value t292180; t292180 = ({ const Value t292181 = get(self, NM(3849), SITE(197687)); const Value t292182 = get(t292181, NM(2573), SITE(197688)); if (t292182.none()) goto L292179; call(t292182, t292181, nullptr, uint32_t(0)); }); L292179: t292180; }); !t292183.none() ? t292183 : Value(2.0); }), Value(1.0)) ? element(G.SHORT7_6456, id_119403) : Value(0.0))); set(self, NM(174), t292184, SITE(197690)); t292184; });
(void)({ const Value t292187 = ({ const Value t292185 = element(G.CUES_6460, id_119403); ({ const Value t292186[] = {Value(function(w22318, "", 1, {self}, 2))}; invoke(t292185, NM(711), SITE(197691), t292186, uint32_t(1)); }); }); set(self, NM(4020), t292187, SITE(197692)); t292187; });
if (less(get(self, NM(4020), SITE(197693)), Value(0.0), 0)) {
(void)({ const double t292188 = 99.0; set(self, NM(4020), Value(t292188), SITE(197694)); t292188; });
}
(void)({ const Value t292190 = ({ const Value t292189 = get(self, NM(780), SITE(197695)); !truthy(t292189) ? t292189 : Value(equal(id_119403, TX(3345))); }); set(self, NM(617), t292190, SITE(197696)); t292190; });
(void)({ const Value t292191 = (truthy(get(self, NM(617), SITE(197697))) ? Value((G.START5_6417 + 0.4)) : null); set(self, NM(4427), t292191, SITE(197698)); t292191; });
(void)({ const double t292192 = (truthy(get(self, NM(617), SITE(197699))) ? 9.0 : 0.0); set(self, NM(2364), Value(t292192), SITE(197700)); t292192; });
(void)({ const double t292193 = 0.0; set(self, NM(1567), Value(t292193), SITE(197701)); t292193; });
(void)({ const bool t292194 = true; set(self, NM(1390), Value(t292194), SITE(197702)); t292194; });
if (equal(id_119403, TX(3345))) {
{
(void)({ const Value t292199 = (truthy(({ Value t292196; t292196 = ({ const Value t292197 = get(get(self, NM(3849), SITE(197703)), NM(1139), SITE(197704)); if (t292197.none()) goto L292195; ({ const Value t292198[] = {get(get(get(self, NM(550), SITE(197705)), NM(2267), SITE(197706)), NM(2499), SITE(197707))}; invoke(t292197, NM(137), SITE(197708), t292198, uint32_t(1)); }); }); L292195: t292196; })) ? made(SHAPE(612), {Value(false)}) : null); set(self, NM(2134), t292199, SITE(197709)); t292199; });
}
}
(void)({ const Value t292200 = self; ({ const Value t292201[] = {id_119403}; invoke(t292200, NM(233), SITE(197710), t292201, uint32_t(1)); }); });
(void)({ const Value t292202 = self; invoke(t292202, NM(2169), SITE(197711), nullptr, uint32_t(0)); });
return undefined;
}
// outside 186098
Value w22350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119575 = c[0]; Value V5_119576 = c[1]; Value t_119577 = c[2]; 
const Value t292795 = self; needObject(t292795); Value x_119578 = get(t292795, NM(7), SITE(198342)); Value L5_119579 = get(t292795, NM(207), SITE(198343)); Value d_119580 = get(t292795, NM(550), SITE(198344)); Value q2_119581 = element(G.PLACES8_6440, id_119575); Value b_119582 = ({ const Value t292796 = self; ({ const Value t292797[] = {id_119575}; invoke(t292796, NM(4435), SITE(198345), t292797, uint32_t(1)); }); }); Value ran3_119583 = (equal(id_119575, TX(3345)) ? get(self, NM(2364), SITE(198346)) : Value(0.0)); Value c2_119584 = made(SHAPE(3068), {t_119577, get(self, NM(790), SITE(198347)), get(L5_119579, NM(296), SITE(198348)), get(self, NM(433), SITE(198349)), d_119580, ({ const bool t292798 = equal(id_119575, get(self, NM(220), SITE(198350))); !t292798 ? Value(t292798) : get(self, NM(4426), SITE(198351)); }), ({ const bool t292799 = (equal(id_119575, TX(3345)) && less(t_119577, Value(G.START5_6417), 1)); !t292799 ? Value(t292799) : get(self, NM(617), SITE(198352)); }), ran3_119583, ((equal(id_119575, TX(3345)) && less(t_119577, Value(G.START5_6417), 1)) ? get(self, NM(4427), SITE(198353)) : null)});
(void)({ const Value t292801 = ({ const Value t292800 = get(c2_119584, NM(617), SITE(198354)); !truthy(t292800) ? t292800 : Value(less(ran3_119583, Value(0.8), 1)); }); set(c2_119584, NM(220), t292801, SITE(198355)); t292801; });
if (equal(id_119575, TX(3345))) {
{
(void)({ const Value t292802 = get(self, NM(1137), SITE(198356)); set(c2_119584, NM(1137), t292802, SITE(198357)); t292802; });
}
}
if (equal(id_119575, get(self, NM(220), SITE(198358)))) {
(void)({ const Value t292803 = t_119577; set(self, NM(4429), t292803, SITE(198359)); t292803; });
}
Value cam_119585 = ({ const Value t292804 = q2_119581; ({ const Value t292805[] = {c2_119584}; invoke(t292804, NM(1456), SITE(198360), t292805, uint32_t(1)); }); }); double k_119586 = ({ double t292808 = ({ Value t292806 = get(L5_119579, NM(4434), SITE(198361)); (num(t292806) * num(get(cam_119585, NM(493), SITE(198362)))); }); (t292808 * num(({ const Value t292807[] = {get(L5_119579, NM(57), SITE(198363)), Value(1.0), get(get(self, NM(1456), SITE(198364)), NM(125), SITE(198365))}; call(G.mix34_6447, undefined, t292807, uint32_t(3)); }))); }); double X0_119587 = ({ Value t292810 = ({ Value t292809 = get(V5_119576, NM(7), SITE(198366)); add(t292809, Value((num(get(V5_119576, NM(4), SITE(198367))) / 2.0))); }); (num(t292810) - (num(get(cam_119585, NM(7), SITE(198368))) * k_119586)); }); double Y0_119588 = ({ Value t292814 = ({ Value t292811 = get(V5_119576, NM(8), SITE(198369)); add(t292811, get(V5_119576, NM(140), SITE(198370))); }); (num(t292814) - ({ Value t292813 = (truthy(get(self, NM(433), SITE(198375))) ? get(L5_119579, NM(1791), SITE(198371)) : ({ const Value t292812[] = {Value(1.0), get(L5_119579, NM(1791), SITE(198372)), get(get(self, NM(1456), SITE(198373)), NM(125), SITE(198374))}; call(G.mix34_6447, undefined, t292812, uint32_t(3)); })); (num(t292813) * num(get(L5_119579, NM(4434), SITE(198376)))); })); }); double vis_119589 = (num(get(V5_119576, NM(4), SITE(198377))) / k_119586);
(void)({ const Value t292815 = add(get(cam_119585, NM(7), SITE(198378)), Value((vis_119589 / 2.0))); set(c2_119584, NM(452), t292815, SITE(198379)); t292815; });
Value p_119590 = ({ const Value t292816[] = {x_119578, Value(k_119586)}; construct(G.Pen5_6443, t292816, uint32_t(2)); });
(void)({ const Value t292817 = TX(17410); set(x_119578, NM(27), t292817, SITE(198380)); t292817; });
(void)({ const Value t292818 = x_119578; ({ const Value t292819[] = {get(V5_119576, NM(7), SITE(198381)), get(V5_119576, NM(8), SITE(198382)), get(V5_119576, NM(4), SITE(198383)), get(V5_119576, NM(140), SITE(198384))}; invoke(t292818, NM(46), SITE(198385), t292819, uint32_t(4)); }); });
(void)({ const Value t292820 = x_119578; ({ const Value t292821[] = {get(b_119582, NM(186), SITE(198386)), Value((X0_119587 + (num(element(get(b_119582, NM(129), SITE(198387)), 0.0)) * k_119586))), Value((Y0_119588 - (num(get(b_119582, NM(320), SITE(198388))) * k_119586))), Value((({ Value t292822 = element(get(b_119582, NM(129), SITE(198389)), 1.0); (num(t292822) - num(element(get(b_119582, NM(129), SITE(198390)), 0.0))); }) * k_119586)), Value((({ Value t292823 = get(b_119582, NM(320), SITE(198391)); (num(t292823) - num(get(b_119582, NM(319), SITE(198392)))); }) * k_119586))}; invoke(t292820, NM(47), SITE(198393), t292821, uint32_t(5)); }); });
(void)({ const Value t292824 = p_119590; ({ const Value t292825[] = {Value(X0_119587), Value(Y0_119588), Value(function(w22351, "", 1, {q2_119581, c2_119584}, 2))}; invoke(t292824, NM(81), SITE(198394), t292825, uint32_t(3)); }); });
if (truthy(get(c2_119584, NM(1137), SITE(198395)))) {
(void)({ const Value t292826 = get(c2_119584, NM(1137), SITE(198396)); set(self, NM(1137), t292826, SITE(198397)); t292826; });
}
double n3_119591 = 6.0; double W9_119592 = (std::ceil((num(get(V5_119576, NM(4), SITE(198398))) / n3_119591)) + 3.0); double H7_119593 = (std::ceil((num(get(V5_119576, NM(140), SITE(198399))) / n3_119591)) + 3.0); Value m3_119594 = ({ const Value t292828 = self; Value t292827 = get(t292828, NM(65), SITE(198400)); if (!truthy(t292827)) { t292827 = ({ const Value t292829 = self; ({ const Value t292830[] = {Value(8.0), Value(8.0)}; invoke(t292829, NM(1618), SITE(198402), t292830, uint32_t(2)); }); }); set(t292828, NM(65), t292827, SITE(198401)); } t292827; });
if ((less(get(m3_119594, NM(29), SITE(198403)), Value(W9_119592), 0) || less(get(m3_119594, NM(42), SITE(198404)), Value(H7_119593), 0))) {
{
(void)({ const double t292831 = (W9_119592 + 8.0); set(m3_119594, NM(29), Value(t292831), SITE(198405)); t292831; });
(void)({ const double t292832 = (H7_119593 + 8.0); set(m3_119594, NM(42), Value(t292832), SITE(198406)); t292832; });
}
}
Value y_119595 = ({ const Value t292833 = m3_119594; ({ const Value t292834[] = {TX(20)}; invoke(t292833, NM(43), SITE(198407), t292834, uint32_t(1)); }); });
(void)({ const Value t292835 = TX(524); set(y_119595, NM(517), t292835, SITE(198408)); t292835; });
(void)({ const double t292836 = 1.0; set(y_119595, NM(30), Value(t292836), SITE(198409)); t292836; });
(void)({ const Value t292837 = glue({TX(470), G.NIGHT4_6395, TX(22)}); set(y_119595, NM(27), t292837, SITE(198410)); t292837; });
(void)({ const Value t292838 = y_119595; ({ const Value t292839[] = {Value(0.0), Value(0.0), Value(W9_119592), Value(H7_119593)}; invoke(t292838, NM(46), SITE(198411), t292839, uint32_t(4)); }); });
(void)({ const Value t292840 = TX(742); set(y_119595, NM(517), t292840, SITE(198412)); t292840; });
for (Walk t292841(({ const Value t292843 = q2_119581; ({ const Value t292844[] = {c2_119584}; invoke(t292843, NM(197), SITE(198413), t292844, uint32_t(1)); }); })); t292841.next();) { const Value t292842 = listOf(t292841.now()); Value a2_119599 = element(t292842, 0.0); Value e_119600 = element(t292842, 1.0); Value rx_119601 = element(t292842, 2.0); Value ry_119602 = element(t292842, 3.0); Value col_119603 = element(t292842, 4.0); Value al_119604 = element(t292842, 5.0);
{ Value i_119605 = al_119604;
for (; less(i_119605, Value(0.005), 1); (void)(i_119605 = Value((num(i_119605) - 1.0)))) {
(void)({ double t292848 = ((({ double t292846 = (X0_119587 + (num(a2_119599) * k_119586)); (t292846 - num(get(V5_119576, NM(7), SITE(198414)))); }) / n3_119591) + 1.0); double t292849 = ((({ double t292847 = (Y0_119588 - (num(e_119600) * k_119586)); (t292847 - num(get(V5_119576, NM(8), SITE(198415)))); }) / n3_119591) + 1.0); double t292850 = ((num(rx_119601) * k_119586) / n3_119591); double t292851 = ((num(ry_119602) * k_119586) / n3_119591); f2028(y_119595, Value(t292848), Value(t292849), Value(t292850), Value(t292851), col_119603, Value(Jmin(1.0, num(i_119605)))); });
} }
}
(void)({ const Value t292852 = TX(2067); set(x_119578, NM(517), t292852, SITE(198416)); t292852; });
(void)({ const Value t292853 = x_119578; ({ const Value t292854[] = {m3_119594, Value(0.0), Value(0.0), Value(W9_119592), Value(H7_119593), Value((num(get(V5_119576, NM(7), SITE(198417))) - n3_119591)), Value((num(get(V5_119576, NM(8), SITE(198418))) - n3_119591)), Value((W9_119592 * n3_119591)), Value((H7_119593 * n3_119591))}; invoke(t292853, NM(47), SITE(198419), t292854, uint32_t(9)); }); });
(void)({ const Value t292855 = TX(524); set(x_119578, NM(517), t292855, SITE(198420)); t292855; });
(void)({ const Value t292856 = p_119590; ({ const Value t292857[] = {Value(X0_119587), Value(Y0_119588), Value(function(w22352, "", 1, {q2_119581, c2_119584}, 2))}; invoke(t292856, NM(81), SITE(198421), t292857, uint32_t(3)); }); });
Value T6_119596 = get(self, NM(790), SITE(198422)); double many4_119597 = Jmin(150.0, (({ Value t292858 = get(V5_119576, NM(4), SITE(198423)); (num(t292858) * num(get(V5_119576, NM(140), SITE(198424)))); }) / 1500.0));
(void)({ const Value t292859 = TX(241); set(x_119578, NM(325), t292859, SITE(198425)); t292859; });
for (Walk t292860(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t292860.next();) { const Value t292861 = listOf(t292860.now()); Value near15_119607 = element(t292861, 0.0); Value a2_119608 = element(t292861, 1.0);
{
(void)({ const Value t292862 = glue({TX(17632), a2_119608, TX(22)}); set(x_119578, NM(289), t292862, SITE(198426)); t292862; });
(void)({ const double t292863 = (truthy(near15_119607) ? 1.1 : 0.8); set(x_119578, NM(290), Value(t292863), SITE(198427)); t292863; });
(void)({ const Value t292864 = x_119578; invoke(t292864, NM(119), SITE(198428), nullptr, uint32_t(0)); });
{ double j_119609 = 0.0;
for (; (j_119609 < (many4_119597 / 2.0)); (j_119609 = (j_119609 + 1.0))) {
{
const Value t292868 = listOf(({ double t292866 = (truthy(near15_119607) ? 1.15 : 0.8); double t292867 = j_119609; f418(T6_119596, Value(t292866), Value(t292867), add(Value(21.0), near15_119607)); })); Value u_119610 = element(t292868, 0.0); Value r4_119611 = element(t292868, 1.0); double g_119612 = ({ double t292870 = (truthy(near15_119607) ? 26.0 : 15.0); (t292870 * (0.7 + (0.6 * num(({ const Value t292869[] = {Value(2.0)}; call(r4_119611, undefined, t292869, uint32_t(1)); }))))); }); double X_119613 = ({ Value t292874 = ({ Value t292873 = get(V5_119576, NM(7), SITE(198429)); add(t292873, Value(({ double t292872 = ((num(({ const Value t292871[] = {Value(1.0)}; call(r4_119611, undefined, t292871, uint32_t(1)); })) * 1.1) - 0.02); (t292872 * num(get(V5_119576, NM(4), SITE(198430)))); }))); }); (num(t292874) - (num(u_119610) * 9.0)); }); double Y_119614 = (num(({ Value t292875 = get(V5_119576, NM(8), SITE(198431)); add(t292875, Value((num(u_119610) * num(add(get(V5_119576, NM(140), SITE(198432)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t292876 = x_119578; ({ const Value t292877[] = {Value(X_119613), Value(Y_119614)}; invoke(t292876, NM(326), SITE(198433), t292877, uint32_t(2)); }); });
(void)({ const Value t292878 = x_119578; ({ const Value t292879[] = {Value((X_119613 + (g_119612 * 0.09))), Value((Y_119614 - g_119612))}; invoke(t292878, NM(276), SITE(198434), t292879, uint32_t(2)); }); });
}
} }
(void)({ const Value t292880 = x_119578; invoke(t292880, NM(291), SITE(198435), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t292881 = TX(17633); set(x_119578, NM(289), t292881, SITE(198436)); t292881; });
(void)({ const double t292882 = 0.8; set(x_119578, NM(290), Value(t292882), SITE(198437)); t292882; });
{ double j_119615 = 0.0;
for (; ({ double t292884 = j_119615; (t292884 < (truthy(get(self, NM(433), SITE(198438))) ? 26.0 : 16.0)); }); (j_119615 = (j_119615 + 1.0))) {
{
const Value t292885 = listOf(f418(T6_119596, Value(1.5), Value(j_119615), Value(60.0))); Value u_119616 = element(t292885, 0.0); Value r4_119617 = element(t292885, 1.0);
(void)({ const double t292886 = (0.8 * (1.0 - num(u_119616))); set(x_119578, NM(30), Value(t292886), SITE(198439)); t292886; });
(void)({ const Value t292887 = x_119578; invoke(t292887, NM(119), SITE(198440), nullptr, uint32_t(0)); });
double Y_119618 = (Y0_119588 + ({ double t292890 = (0.25 + ({ Value t292889 = ({ const Value t292888[] = {Value(2.0)}; call(r4_119617, undefined, t292888, uint32_t(1)); }); (num(t292889) * (num(get(L5_119579, NM(1791), SITE(198441))) - 0.3)); })); (t292890 * num(get(L5_119579, NM(4434), SITE(198442)))); })); double z_119619 = (0.5 + (((Y_119618 - Y0_119588) / num(get(L5_119579, NM(4434), SITE(198443)))) * 0.5));
(void)({ const Value t292891 = x_119578; ({ const Value t292892[] = {({ Value t292895 = get(V5_119576, NM(7), SITE(198444)); add(t292895, Value(({ Value t292894 = ({ const Value t292893[] = {Value(1.0)}; call(r4_119617, undefined, t292893, uint32_t(1)); }); (num(t292894) * num(get(V5_119576, NM(4), SITE(198445)))); }))); }), Value(Y_119618), Value(((1.0 + (7.0 * num(u_119616))) * z_119619)), Value(((0.4 + (2.0 * num(u_119616))) * z_119619)), Value(0.0), Value(0.0), G.TAU84_6444}; invoke(t292891, NM(324), SITE(198446), t292892, uint32_t(7)); }); });
(void)({ const Value t292896 = x_119578; invoke(t292896, NM(291), SITE(198447), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t292897 = 1.0; set(x_119578, NM(30), Value(t292897), SITE(198448)); t292897; });
return undefined;
}
// function 186843
Value w22458(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P15_120026 = c.fn->held_()[0]; const Value t_120027 = c.fn->held_()[1];  Value p2_120029 = c[0]; 
(void)({ const Value t293860 = self; ({ const Value t293861[] = {p2_120029}; invoke(t293860, NM(3930), SITE(199146), t293861, uint32_t(1)); }); });
Value v_120030 = element(({ const Value t293862[] = {get(P15_120026, NM(777), SITE(199147)), t_120027}; call(G.last2_6491, undefined, t293862, uint32_t(2)); }), 1.0);
(void)({ const Value t293863 = self; ({ const Value t293864[] = {p2_120029, ({ const Value t293865[] = {v_120030}; call(G.heapOf_6489, undefined, t293865, uint32_t(1)); })}; invoke(t293863, NM(1669), SITE(199148), t293864, uint32_t(2)); }); });
(void)({ const Value t293866 = self; ({ const Value t293867[] = {p2_120029, ({ const Value t293868[] = {v_120030}; call(G.heapOf_6489, undefined, t293868, uint32_t(1)); }), ({ const Value t293869 = self; invoke(t293869, NM(270), SITE(199149), nullptr, uint32_t(0)); })}; invoke(t293866, NM(1898), SITE(199150), t293867, uint32_t(3)); }); });
if (truthy(({ const Value t293870 = get(P15_120026, NM(2501), SITE(199151)); !truthy(t293870) ? t293870 : Value(!truthy(get(self, NM(780), SITE(199152)))); }))) {
(void)({ const Value t293871 = self; ({ const Value t293872[] = {p2_120029}; invoke(t293871, NM(2501), SITE(199153), t293872, uint32_t(1)); }); });
}
return undefined;
}
// j 187107
double f22493(double i_120157, Value n3_120148, Value W9_120152) { Globals& G = *now_; 
return (((num(({ const Value t294222[] = {Value(i_120157), n3_120148, Value(7.0)}; call(G.hash_268, undefined, t294222, uint32_t(3)); })) - 0.5) * num(W9_120152)) * 0.12);
}
// function 187124
Value w22500(const Call& c) { (void)c;   const Value z_120176 = c.fn->held_()[0]; const Value top3_120181 = c.fn->held_()[1];  Value o2_120187 = c[0]; 
return Value(less(({ Value t294276 = ({ Value t294275 = element(z_120176, o2_120187); add(t294275, element(z_120176, add(o2_120187, Value(1.0)))); }); add(t294276, element(z_120176, add(o2_120187, Value(2.0)))); }), top3_120181, 3));
}
// function 187381
Value w22532(const Call& c) { (void)c;   const Value n3_120370 = c.fn->held_()[0]; const Value t_120367 = c.fn->held_()[1]; const Value rate_120371 = c.fn->held_()[2]; const Value seed2_120377 = c.fn->held_()[3]; const Value way4_120375 = c.fn->held_()[4]; const Value up6_120376 = c.fn->held_()[5]; const Value size2_120372 = c.fn->held_()[6]; const Value col_120373 = c.fn->held_()[7]; const Value al_120374 = c.fn->held_()[8];  Value x_120378 = c[0]; Value k_120379 = c[1]; 
{ double i_120380 = 0.0;
for (; less(Value(i_120380), n3_120370, 0); (i_120380 = (i_120380 + 1.0))) {
{
const Value t294627 = listOf(f418(t_120367, rate_120371, Value(i_120380), seed2_120377)); Value u_120381 = element(t294627, 0.0); Value r4_120382 = element(t294627, 1.0);
(void)({ double t294631 = (({ double t294629 = (num(way4_120375) * num(u_120381)); (t294629 + (0.12 * (num(({ const Value t294628[] = {Value(1.0)}; call(r4_120382, undefined, t294628, uint32_t(1)); })) - 0.5))); }) * num(k_120379)); double t294632 = ((-(num(up6_120376) * num(u_120381))) * num(k_120379)); double t294633 = ((num(size2_120372) * num(add(Value(0.35), u_120381))) * num(k_120379)); double t294634 = ({ double t294630 = (num(al_120374) * Jmin(1.0, (num(u_120381) * 6.0))); (t294630 * (1.0 - num(u_120381))); }); f425(x_120378, Value(t294631), Value(t294632), t294633, col_120373, Value(t294634), Value(i_120380)); });
}
} }
return undefined;
}
// function 187873
Value w22607(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120632 = c[0]; 
return ({ const Value t295282 = p3_120632; ({ const Value t295283[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17927), G.INK21_6518, Value(0.004), Value(0.008)}; invoke(t295282, NM(61), SITE(199893), t295283, uint32_t(8)); }); });
}
// function 188307
Value w22681(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120816 = c[0]; 
(void)({ const Value t295833 = p2_120816; ({ const Value t295834[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t295833, NM(239), SITE(200105), t295834, uint32_t(3)); }); });
for (Walk t295835(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t295835.next();) { const Value t295836 = listOf(t295835.now()); Value a2_120817 = element(t295836, 0.0); Value b_120818 = element(t295836, 1.0);
(void)({ const Value t295837 = p2_120816; ({ const Value t295838[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_120817, b_120818})}), TX(1840), Value(0.03)}; invoke(t295837, NM(570), SITE(200106), t295838, uint32_t(3)); }); });
}
(void)({ const Value t295839 = p2_120816; ({ const Value t295840[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4785), G.INK21_6518, Value(0.02)}; invoke(t295839, NM(61), SITE(200107), t295840, uint32_t(7)); }); });
(void)({ const Value t295841 = p2_120816; ({ const Value t295842[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1839)}; invoke(t295841, NM(171), SITE(200108), t295842, uint32_t(4)); }); });
(void)({ const Value t295843 = p2_120816; ({ const Value t295844[] = {Value(0.12), Value(1.58), Value(0.11), TX(1839)}; invoke(t295843, NM(171), SITE(200109), t295844, uint32_t(4)); }); });
(void)({ const Value t295845 = p2_120816; ({ const Value t295846[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1900), Value(0.0)}; invoke(t295845, NM(171), SITE(200110), t295846, uint32_t(5)); }); });
(void)({ const Value t295847 = p2_120816; ({ const Value t295848[] = {Value(0.12), Value(1.58), Value(0.03), TX(1900), Value(0.0)}; invoke(t295847, NM(171), SITE(200111), t295848, uint32_t(5)); }); });
(void)({ const Value t295849 = p2_120816; ({ const Value t295850[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5932)}; invoke(t295849, NM(61), SITE(200112), t295850, uint32_t(5)); }); });
(void)({ const Value t295851 = p2_120816; ({ const Value t295852[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5539)}; invoke(t295851, NM(61), SITE(200113), t295852, uint32_t(5)); }); });
return undefined;
}
// count 188677
Value w22742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t296328 = get(self, NM(476), SITE(200297)); ({ const bool t296327 = !truthy(get(self, NM(1132), SITE(200296))); set(t296328, NM(2601), Value(t296327), SITE(200298)); t296327; }); });
return undefined;
}
// window_2 189166
Value w22791(const Call& c) { (void)c;     Value p_121208 = c[0]; Value a2_121209 = c[1]; Value b_121210 = c[2]; Value w_121211 = c[3]; Value h4_121212 = c[4]; Value top3_121213 = c[5]; Value bottom2_121214 = c[6]; 
(void)({ const Value t296705 = p_121208; ({ const Value t296706[] = {Value((num(a2_121209) - 0.07)), Value((num(b_121210) - 0.07)), add(w_121211, Value(0.14)), add(h4_121212, Value(0.14)), TX(1941)}; invoke(t296705, NM(61), SITE(200539), t296706, uint32_t(5)); }); });
(void)({ const Value t296707 = p_121208; ({ const Value t296708[] = {a2_121209, b_121210, w_121211, h4_121212, ({ const Value t296709 = p_121208; ({ const Value t296710[] = {Value(0.0), b_121210, Value(0.0), add(b_121210, h4_121212), listed({Value(0.0), bottom2_121214}), listed({Value(1.0), top3_121213})}; invoke(t296709, NM(127), SITE(200540), t296710, uint32_t(6)); }); })}; invoke(t296707, NM(61), SITE(200541), t296708, uint32_t(5)); }); });
(void)({ const Value t296711 = p_121208; ({ const Value t296712[] = {Value((num(add(a2_121209, Value((num(w_121211) / 2.0)))) - 0.025)), b_121210, Value(0.05), h4_121212, TX(1941), Value(0.0)}; invoke(t296711, NM(61), SITE(200542), t296712, uint32_t(6)); }); });
(void)({ const Value t296713 = p_121208; ({ const Value t296714[] = {a2_121209, add(b_121210, Value((num(h4_121212) * 0.55))), w_121211, Value(0.045), TX(1941), Value(0.0)}; invoke(t296713, NM(61), SITE(200543), t296714, uint32_t(6)); }); });
(void)({ const Value t296715 = p_121208; ({ const Value t296716[] = {Value((num(a2_121209) - 0.12)), Value((num(b_121210) - 0.12)), add(w_121211, Value(0.24)), Value(0.06), TX(18131)}; invoke(t296715, NM(61), SITE(200544), t296716, uint32_t(5)); }); });
return undefined;
}
// tapetwo 189543
Value w22856(const Call& c) { (void)c;      
return made(SHAPE(1197), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(5031), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22857, "back", 3, {}, 2)), Value(function(w22858, "live", 3, {}, 2))});
}
// live 189595
Value w22862(const Call& c) { Globals& G = *now_; (void)c;     Value p_121402 = c[0]; Value t_121403 = c[1]; Value q3_121404 = c[2]; 
(void)({ const Value t297339 = p_121402; ({ const Value t297340[] = {Value(1.85), Value(1.04), Value(2.3), Value(1.1), Value(function(w22863, "", 1, {q3_121404, t_121403}, 2))}; invoke(t297339, NM(121), SITE(200851), t297340, uint32_t(5)); }); });
(void)({ const Value t297341 = p_121402; ({ const Value t297342[] = {Value(1.85), Value(0.0), Value(function(w22864, "", 1, {q3_121404}, 2)), Value(0.022)}; invoke(t297341, NM(664), SITE(200852), t297342, uint32_t(4)); }); });
(void)({ const Value t297343 = q3_121404; ({ const Value t297344[] = {p_121402, t_121403, TX(14952), Value(4.75), made(SHAPE(1579), {Value((-1.0)), TX(1396)})}; invoke(t297343, NM(2190), SITE(200853), t297344, uint32_t(5)); }); });
(void)({ const Value t297345 = q3_121404; ({ const Value t297346[] = {p_121402, t_121403, TX(3160), Value(1.1), made(SHAPE(1926), {TX(1381), TX(1139)})}; invoke(t297345, NM(2190), SITE(200854), t297346, uint32_t(5)); }); });
(void)({ const Value t297347[] = {p_121402, t_121403, Value(3.7), Value(1.2)}; call(G.steam3_6536, undefined, t297347, uint32_t(4)); });
return undefined;
}
// towerclock 191084
Value w23144(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122210 = c[0]; 
return ({ const Value t299487[] = {Value(1.7), Value(0.0), Value(function(w23145, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4897), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4713), Value((-8.0)), Value(0.5)})}), Value(function(w23146, "live", 3, {}, 2)), Value(function(w23147, "over", 1, {}, 2))})}; call(G.FLAT3_6616, undefined, t299487, uint32_t(4)); });
}
// function 191595
Value w23223(const Call& c) { (void)c;   const Value pad3_122411 = c.fn->held_()[0]; const double x02_122415 = num(c.fn->held_()[1]); const double k_122417 = num(c.fn->held_()[2]); const double y02_122416 = num(c.fn->held_()[3]);  const Value t300196 = listOf(c[0]); Value a2_122420 = element(t300196, 0.0); Value b_122421 = element(t300196, 1.0); 
return listed({add(pad3_122411, Value(((num(a2_122420) - x02_122415) * k_122417))), add(pad3_122411, Value(((num(b_122421) - y02_122416) * k_122417)))});
}
// function 191641
Value w23238(const Call& c) { (void)c;   const double n3_122463 = num(c.fn->held_()[0]); const double lo_122461 = num(c.fn->held_()[1]); const double hi_122462 = num(c.fn->held_()[2]);  Value y_122471 = c[0]; Value i_122472 = c[1]; 
return listed({Value((2.0 + ((num(i_122472) / n3_122463) * 206.0))), Value((101.0 - (((num(y_122471) - lo_122461) / Jmax(40.0, (hi_122462 - lo_122461))) * 17.0)))});
}
// out 192286
Value w23362(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122909 = c[0]; 
Value W9_122910 = ({ const Value t301292[] = {q2_122909, Value(9.6)}; call(G.fit4_6704, undefined, t301292, uint32_t(2)); }); double c2_122911 = (0.9 + (num(({ const Value t301293[] = {get(q2_122909, NM(1062), SITE(203156))}; call(G.long3_6530, undefined, t301293, uint32_t(1)); })) / 2.0)); Value e_122912 = add(Value(0.9), ({ const Value t301294[] = {get(q2_122909, NM(1062), SITE(203157))}; call(G.long3_6530, undefined, t301294, uint32_t(1)); }));
return ({ const Value t301295[] = {q2_122909, W9_122910, made(SHAPE(3240), {Value(7.5), listed({listed({Value(1.4), TX(5030), Value((-9.0)), Value(0.3), Value(0.4)}), listed({Value(4.5), TX(4708), Value((-10.0)), Value(0.6)})}), Value((num(W9_122910) - 1.4)), Value(function(w23363, "back", 1, {W9_122910}, 2)), Value(function(w23364, "live", 2, {W9_122910, q2_122909, Value(c2_122911), e_122912}, 2))})}; call(G.at18_6709, undefined, t301295, uint32_t(3)); });
}
// draw 192824
Value w23455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_123071 = c[0]; 
Value y_123072 = (truthy(stay_123071) ? ({ Value t302011; t302011 = ({ const Value t302014 = ({ const Value t302012 = get(self, NM(605), SITE(203866)); ({ const Value t302013[] = {TX(18898)}; invoke(t302012, NM(2575), SITE(203867), t302013, uint32_t(1)); }); }); if (t302014.none()) goto L302010; get(t302014, NM(2576), SITE(203868)); }); L302010: t302011; }) : Value(0.0));
(void)({ const Value t302015 = Value(array()); set(self, NM(100), t302015, SITE(203869)); t302015; });
Value s2_123073 = get(self, NM(103), SITE(203870));
Value p_123074 = undefined;
if (!truthy(s2_123073)) {
{
(void)({ const Value t302016 = null; set(self, NM(1634), t302016, SITE(203871)); t302016; });
(void)({ const Value t302017 = get(self, NM(636), SITE(203872)); invoke(t302017, NM(1140), SITE(203873), nullptr, uint32_t(0)); });
(void)({ const Value t302018 = get(get(self, NM(605), SITE(203874)), NM(18), SITE(203875)); ({ const Value t302019[] = {TX(1589)}; invoke(t302018, NM(2582), SITE(203876), t302019, uint32_t(1)); }); });
(void)({ const Value t302020 = get(get(self, NM(605), SITE(203877)), NM(18), SITE(203878)); ({ const Value t302021[] = {TX(18899)}; invoke(t302020, NM(307), SITE(203879), t302021, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(4457), SITE(203880)), NM(476), SITE(203881)), NM(2016), SITE(203882)))) {
(void)({ const Value t302022 = get(self, NM(605), SITE(203883)); ({ const Value t302023[] = {get(get(self, NM(4457), SITE(203884)), NM(476), SITE(203885))}; invoke(t302022, NM(4468), SITE(203886), t302023, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(767), SITE(203887)), NM(220), SITE(203888)))) {
(void)({ const Value t302024 = get(self, NM(605), SITE(203889)); ({ const Value t302025[] = {get(get(self, NM(767), SITE(203890)), NM(476), SITE(203891))}; invoke(t302024, NM(2554), SITE(203892), t302025, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t302026 = get(get(self, NM(605), SITE(203893)), NM(18), SITE(203894)); ({ const Value t302027[] = {TX(18899)}; invoke(t302026, NM(2582), SITE(203895), t302027, uint32_t(1)); }); });
{
Value v_123076 = ({ const Value t302029 = ({ Arr* t302028 = array(2); t302028->push(s2_123073); spread(t302028, get(self, NM(81), SITE(203896))); const Value t302028r = call(G.view9_8309, undefined, t302028->a, uint32_t(t302028->n)); keep(t302028); t302028r; }); set(self, NM(296), t302029, SITE(203897)); t302029; });
if (!equal(get(v_123076, NM(2170), SITE(203898)), TX(3637))) {
(void)({ const Value t302030 = null; set(self, NM(2291), t302030, SITE(203899)); t302030; });
}
(void)(p_123074 = ({ const Value t302033 = ({ const Value t302032 = element(self, ({ Value t302031 = made(SHAPE(3251), {TX(3335), TX(18900), TX(18900), TX(18900), TX(3932), TX(3637), TX(965), TX(3024), TX(14676), TX(3931), TX(1109)}); element(t302031, get(v_123076, NM(2170), SITE(203900))); })); truthy(t302032) ? t302032 : get(self, NM(424), SITE(203901)); }); ({ const Value t302034[] = {self, v_123076}; invoke(t302033, NM(516), SITE(203902), t302034, uint32_t(2)); }); }));
}
Value word5_123075 = (truthy(get(self, NM(1634), SITE(203904))) ? glue({TX(18901), ({ const Value t302035[] = {get(self, NM(1634), SITE(203903))}; call(G.h3_6720, undefined, t302035, uint32_t(1)); }), TX(2803)}) : TX(2));
(void)({ const Value t302036 = null; set(self, NM(1634), t302036, SITE(203905)); t302036; });
(void)({ Value t302044 = get(self, NM(605), SITE(203920)); ({ const Value t302043 = glue({TX(18902), (truthy(get(p_123074, NM(158), SITE(203906))) ? TX(2) : TX(3335)), TX(5097), (truthy(get(p_123074, NM(158), SITE(203910))) ? glue({TX(18903), ({ const Value t302037 = global(NM(2604), SITE(203907)); ({ const Value t302038[] = {get(p_123074, NM(158), SITE(203908))}; invoke(t302037, NM(2605), SITE(203909), t302038, uint32_t(1)); }); }), TX(18904)}) : TX(2)), TX(2944), (truthy(get(p_123074, NM(1451), SITE(203913))) ? glue({TX(18905), ({ const Value t302039[] = {get(p_123074, NM(107), SITE(203911))}; call(G.h3_6720, undefined, t302039, uint32_t(1)); }), TX(18906)}) : ({ const Value t302040[] = {get(p_123074, NM(107), SITE(203912))}; call(G.h3_6720, undefined, t302040, uint32_t(1)); })), (truthy(get(p_123074, NM(1635), SITE(203915))) ? glue({TX(2963), ({ const Value t302041[] = {get(p_123074, NM(1635), SITE(203914))}; call(G.h3_6720, undefined, t302041, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(2801), (truthy(s2_123073) ? ({ const Value t302042 = self; invoke(t302042, NM(2233), SITE(203916), nullptr, uint32_t(0)); }) : TX(2)), TX(18907), word5_123075, get(p_123074, NM(6), SITE(203917)), TX(18908), (truthy(get(p_123074, NM(191), SITE(203919))) ? glue({TX(18909), get(p_123074, NM(191), SITE(203918)), TX(2848)}) : TX(2))}); set(t302044, NM(108), t302043, SITE(203921)); t302043; }); });
{
Value t_123077 = ({ const Value t302045 = get(self, NM(605), SITE(203922)); ({ const Value t302046[] = {TX(18910)}; invoke(t302045, NM(2575), SITE(203923), t302046, uint32_t(1)); }); });
if (truthy(t_123077)) {
{
(void)({ const Value t302047 = t_123077; ({ const Value t302048[] = {get(get(self, NM(1898), SITE(203924)), NM(476), SITE(203925))}; invoke(t302047, NM(2686), SITE(203926), t302048, uint32_t(1)); }); });
(void)({ const Value t302049 = get(self, NM(1898), SITE(203927)); ({ const Value t302050[] = {Value(true)}; invoke(t302049, NM(1972), SITE(203928), t302050, uint32_t(1)); }); });
}
}
}
{
Value t_123078 = ({ const Value t302051 = get(self, NM(605), SITE(203929)); ({ const Value t302052[] = {TX(18911)}; invoke(t302051, NM(2575), SITE(203930), t302052, uint32_t(1)); }); });
if (truthy(t_123078)) {
(void)({ const Value t302053 = t_123078; ({ const Value t302054[] = {get(get(self, NM(101), SITE(203931)), NM(476), SITE(203932))}; invoke(t302053, NM(2686), SITE(203933), t302054, uint32_t(1)); }); });
}
}
{
Value t_123079 = ({ const Value t302055 = get(self, NM(605), SITE(203934)); ({ const Value t302056[] = {TX(18912)}; invoke(t302055, NM(2575), SITE(203935), t302056, uint32_t(1)); }); });
if (truthy(t_123079)) {
(void)({ const Value t302057 = t_123079; ({ const Value t302058[] = {get(get(self, NM(219), SITE(203936)), NM(476), SITE(203937))}; invoke(t302057, NM(2686), SITE(203938), t302058, uint32_t(1)); }); });
}
}
{
Value t_123080 = ({ const Value t302059 = get(self, NM(605), SITE(203939)); ({ const Value t302060[] = {TX(18913)}; invoke(t302059, NM(2575), SITE(203940), t302060, uint32_t(1)); }); });
if (truthy(t_123080)) {
(void)({ const Value t302061 = t_123080; ({ const Value t302062[] = {get(get(self, NM(1820), SITE(203941)), NM(476), SITE(203942))}; invoke(t302061, NM(2686), SITE(203943), t302062, uint32_t(1)); }); });
}
}
if (truthy(({ const bool t302063 = equal(element(get(self, NM(81), SITE(203944)), 0.0), TX(3166)); !t302063 ? Value(t302063) : get(s2_123073, NM(2197), SITE(203945)); }))) {
{
Value g_123081 = ({ const Value t302064 = G.tale_5977; ({ const Value t302065[] = {s2_123073}; invoke(t302064, NM(2201), SITE(203946), t302065, uint32_t(1)); }); });
if (truthy(g_123081)) {
(void)({ const Value t302066 = get(self, NM(2236), SITE(203947)); ({ const Value t302067[] = {made(SHAPE(583), {g_123081})}; invoke(t302066, NM(2432), SITE(203948), t302067, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(self, NM(2236), SITE(203949)), NM(220), SITE(203950)))) {
(void)({ const Value t302068 = get(self, NM(605), SITE(203951)); ({ const Value t302069[] = {get(get(self, NM(2236), SITE(203952)), NM(476), SITE(203953))}; invoke(t302068, NM(2554), SITE(203954), t302069, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(767), SITE(203955)), NM(220), SITE(203956)))) {
(void)({ const Value t302070 = get(self, NM(605), SITE(203957)); ({ const Value t302071[] = {get(get(self, NM(767), SITE(203958)), NM(476), SITE(203959))}; invoke(t302070, NM(2554), SITE(203960), t302071, uint32_t(1)); }); });
}
if (truthy(get(p_123074, NM(636), SITE(203961)))) {
(void)({ const Value t302074 = ({ const Value t302072 = get(self, NM(605), SITE(203962)); ({ const Value t302073[] = {TX(18914)}; invoke(t302072, NM(2575), SITE(203963), t302073, uint32_t(1)); }); }); ({ const Value t302075[] = {get(get(self, NM(636), SITE(203964)), NM(476), SITE(203965))}; invoke(t302074, NM(1441), SITE(203966), t302075, uint32_t(1)); }); });
} else {
(void)({ const Value t302076 = get(self, NM(636), SITE(203967)); invoke(t302076, NM(1140), SITE(203968), nullptr, uint32_t(0)); });
}
(void)({ const Value t302077 = get(get(self, NM(605), SITE(203969)), NM(18), SITE(203970)); ({ const Value t302078[] = {TX(1589), Value(!!truthy(get(p_123074, NM(636), SITE(203971))))}; invoke(t302077, NM(19), SITE(203972), t302078, uint32_t(2)); }); });
(void)({ Value t302083 = ({ const Value t302080 = get(self, NM(605), SITE(203973)); ({ const Value t302081[] = {TX(18898)}; invoke(t302080, NM(2575), SITE(203974), t302081, uint32_t(1)); }); }); ({ const Value t302082 = ({ const Value t302079 = y_123072; truthy(t302079) ? t302079 : Value(0.0); }); set(t302083, NM(2576), t302082, SITE(203975)); t302082; }); });
(void)({ const Value t302084 = self; invoke(t302084, NM(4255), SITE(203976), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(113), SITE(203977)))) {
(void)({ const Value t302085 = self; invoke(t302085, NM(1103), SITE(203978), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 192915
Value w23474(const Call& c) { (void)c;   const Value pts3_123116 = c.fn->held_()[0];  Value j_123123 = c[0]; 
return Value(({ Value t302251 = ({ const Value t302247 = global(NM(14), SITE(204164)); ({ Arr* t302248 = array(1); spread(t302248, ({ const Value t302249 = pts3_123116; ({ const Value t302250[] = {Value(function(w23475, "", 1, {j_123123}, 2))}; invoke(t302249, NM(16), SITE(204165), t302250, uint32_t(1)); }); })); const Value t302248r = invoke(t302247, NM(130), SITE(204166), t302248->a, uint32_t(t302248->n)); keep(t302248); t302248r; }); }); (num(t302251) - f23472(j_123123, pts3_123116)); }));
}
// function 193007
Value w23522(const Call& c) { (void)c;     Value c2_123228 = c[0]; 
return ({ const Value t302608 = get(c2_123228, NM(2176), SITE(204510)); !truthy(t302608) ? t302608 : Value(!truthy(get(c2_123228, NM(442), SITE(204511)))); });
}
// table 193127
Value w23585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123367 = c[0]; 
return made(SHAPE(3267), {TX(3962), listed({TX(3166)}), glue({TX(18673), ({ const Value t302981[] = {get(v_123367, NM(39), SITE(204905))}; call(G.h3_6720, undefined, t302981, uint32_t(1)); }), TX(2803), ({ const Value t302984 = ({ const Value t302982 = get(v_123367, NM(1663), SITE(204906)); ({ const Value t302983[] = {Value(function(w23586, "", 1, {}, 2))}; invoke(t302982, NM(16), SITE(204907), t302983, uint32_t(1)); }); }); ({ const Value t302985[] = {TX(2)}; invoke(t302984, NM(17), SITE(204908), t302985, uint32_t(1)); }); }), ({ const Value t302988 = ({ const Value t302986 = get(v_123367, NM(2171), SITE(204909)); ({ const Value t302987[] = {Value(function(w23588, "", 1, {self}, 2))}; invoke(t302986, NM(16), SITE(204910), t302987, uint32_t(1)); }); }); ({ const Value t302989[] = {TX(2)}; invoke(t302988, NM(17), SITE(204911), t302989, uint32_t(1)); }); })})});
}
// function 193148
Value w23599(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123397 = c[0]; 
return ({ const Value t303078 = self; ({ const Value t303079[] = {c2_123397}; invoke(t303078, NM(1494), SITE(204992), t303079, uint32_t(1)); }); });
}
// side 193213
Value w23614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_123420 = c[0]; 
double h4_123421 = 5.0;
for (Walk t303238(who3_123420); t303238.next();) { Value c2_123422 = t303238.now();
(void)(h4_123421 = double(u32(num(({ double t303241 = (h4_123421 * 31.0); add(Value(t303241), ({ const Value t303239 = c2_123422; ({ const Value t303240[] = {Value(0.0)}; invoke(t303239, NM(513), SITE(205142), t303240, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return Value(((Jmod(h4_123421, 7.0) - 3.0) / 9.0));
}
// boxNow 194355
Value w23717(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6761, NM(1221), SITE(205933)), TX(52)) ? ({ const Value t304064 = get(G.S43_6761, NM(2572), SITE(205928)); truthy(t304064) ? t304064 : Value(Jmax(1.0, num(get(get(G.S43_6761, NM(2537), SITE(205929)), NM(476), SITE(205930))))); }) : get(get(G.S43_6761, NM(2537), SITE(205931)), NM(476), SITE(205932)));
}
// function 194822
Value w23807(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_123660 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_123661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_123662 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_123663 = c[0]; 
(void)(x02_123660->v = get(e_123663, NM(2559), SITE(206297)));
(void)(y02_123661->v = get(e_123663, NM(2560), SITE(206298)));
(void)(t0_123662->v = ({ const Value t304452[] = {e_123663}; call(G.fingerTime_51, undefined, t304452, uint32_t(1)); }));
return undefined;
}
// function 194858
Value w23818(const Call& c) { (void)c;   const Value e_123669 = c.fn->held_()[0];   
return ({ const Value t304502 = get(e_123669, NM(18), SITE(206337)); ({ const Value t304503[] = {TX(767)}; invoke(t304502, NM(2582), SITE(206338), t304503, uint32_t(1)); }); });
}
// function 195096
Value w23837(const Call& c) { (void)c;      
return f6873();
}
// function 195327
Value w23914(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_123819 = c.fn->held_()[0]; const Value m3_123818 = c.fn->held_()[1];  Value k_123825 = c[0]; 
const Value t305026 = listOf(({ const Value t305024 = G.RULES_4792; ({ const Value t305025[] = {Value(function(w23915, "", 1, {k_123825}, 2))}; invoke(t305024, NM(208), SITE(206804), t305025, uint32_t(1)); }); })); Value name_123826 = element(t305026, 1.0); Value o_123827 = element(t305026, 2.0); Value note2_123828 = element(t305026, 4.0);
return ({ const Value t305027[] = {add(TX(19291), k_123825), (equal(k_123825, TX(113)) ? TX(19420) : (equal(k_123825, TX(13953)) ? TX(19421) : name_123826)), o_123827, element(get(G.S43_6761, NM(2537), SITE(206805)), k_123825), add(note2_123828, (truthy(({ const Value t305028 = fr_123819; ({ const Value t305029[] = {k_123825}; invoke(t305028, NM(443), SITE(206806), t305029, uint32_t(1)); }); })) ? TX(19422) : TX(2))), (truthy(({ const Value t305030 = m3_123818; ({ const Value t305031[] = {k_123825}; invoke(t305030, NM(443), SITE(206807), t305031, uint32_t(1)); }); })) ? TX(5183) : TX(2))}; call(G.ask_7007, undefined, t305027, uint32_t(6)); });
}
// function 195347
Value w23922(const Call& c) { (void)c;     Value k_123839 = c[0]; 
return element(k_123839, 1.0);
}
// function 195363
Value w23937(const Call& c) { (void)c;     Value a2_123855 = c[0]; 
return add(TX(19561), element(a2_123855, 1.0));
}
// function 195514
Value w23995(const Call& c) { Globals& G = *now_; (void)c;     Value k_123928 = c[0]; 
return Value(({ Value t305499 = element(get(G.S43_6761, NM(2566), SITE(207213)), k_123928); equal(t305499, element(G.CONTROLS_6759, k_123928)); }));
}
// away2 195932
Value w24040(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6761, NM(603), SITE(207558)), TX(637)) || equal(get(G.S43_6761, NM(603), SITE(207559)), TX(5100))));
}
// race 196149
Value w24072(const Call& c) { Globals& G = *now_; (void)c;     Value run9_123998 = c[0]; Value o_123999 = c[1]; 
return ({ const Value t305986 = G.runs4_7087; ({ const Value t305987[] = {run9_123998, o_123999}; invoke(t305986, NM(680), SITE(207625), t305987, uint32_t(2)); }); });
}
// function 196397
Value w24120(const Call& c) { (void)c;   const Value c2_124060 = c.fn->held_()[0];  Value l_124061 = c[0]; 
return Value(({ Value t306181 = get(l_124061, NM(80), SITE(207808)); equal(t306181, get(c2_124060, NM(104), SITE(207809))); }));
}
// function 196654
Value w24182(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306498[] = {Value(false)}; call(G.horn2_6887, undefined, t306498, uint32_t(1)); });
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)f18, "leafwork.js:28 there2"},
{(const void*)f125, "traffic.js:376 stack"},
{(const void*)f153, "edgelight.js:5 crest2"},
{(const void*)f274, "carart.js:1403 f3"},
{(const void*)f277, "carart.js:1447 limb"},
{(const void*)f280, "carart.js:1450 dir"},
{(const void*)f301, "carart.js:1509 drawCar"}, {(const void*)w301, "carart.js:1509 drawCar"},
{(const void*)w421, "flow.js:16 function"},
{(const void*)w541, "germanyview.js:106 function"},
{(const void*)f555, "germanyview.js:120 x"},
{(const void*)w703, "road.js:136 name"},
{(const void*)w853, "roadcars.js:72 function"},
{(const void*)f935, "figure.js:156 put7"},
{(const void*)w970, "figure.js:205 pouch"},
{(const void*)w1017, "figure.js:212 handfan"},
{(const void*)f1079, "fauna.js:187 trace_"},
{(const void*)w1174, "stationroom.js:15 function"},
{(const void*)w1207, "stationkinds.js:138 function"},
{(const void*)f1276, "restplace.js:36 restFront"},
{(const void*)w1384, "stationlocal.js:81 function"},
{(const void*)w1391, "stationlocal.js:92 function"},
{(const void*)w1542, "stationwild.js:19 function"},
{(const void*)w1782, "stationmoonrest.js:38 function"},
{(const void*)f1818, "stationmoon.js:10 moon"},
{(const void*)f1897, "stationway.js:28 T6"},
{(const void*)w1958, "cloudpaint.js:28 heaps"},
{(const void*)f1972, "leaf.js:8 clean"},
{(const void*)w2133, "roadpaint.js:38 function"},
{(const void*)w2144, "roadpaint.js:50 function"},
{(const void*)w2172, "roadpaint.js:73 function"},
{(const void*)f2201, "roadpaint.js:88 wall6"}, {(const void*)w2201, "roadpaint.js:88 wall6"},
{(const void*)w2229, "light.js:111 function"},
{(const void*)f2254, "lightview.js:32 tailGlow"},
{(const void*)f2263, "roadview.js:249 deg"}, {(const void*)w2263, "roadview.js:249 deg"},
{(const void*)f2566, "roadview.js:893 at19"},
{(const void*)f2619, "roadview.js:308 lamped"},
{(const void*)f2620, "roadview.js:308 under_"},
{(const void*)f2630, "roadview.js:313 inCut"},
{(const void*)w2646, "roadview.js:329 asphaltOf"},
{(const void*)f2759, "nevadaview.js:67 rigTrailer"}, {(const void*)w2759, "nevadaview.js:67 rigTrailer"},
{(const void*)f2803, "nevadaview.js:147 googie"},
{(const void*)f2827, "nevadaland.js:45 put7"},
{(const void*)w3011, "africaview.js:100 hut5"},
{(const void*)f3021, "africaview.js:126 T6"},
{(const void*)w3398, "moonstamp.js:42 lay2"},
{(const void*)f3443, "mooncity.js:63 t"}, {(const void*)w3443, "mooncity.js:63 t"},
{(const void*)f3460, "mooncity.js:95 thing2"}, {(const void*)w3460, "mooncity.js:95 thing2"},
{(const void*)w3463, "mooncity.js:97 function"},
{(const void*)f3489, "mooncity.js:115 cyclists"},
{(const void*)w3500, "mooncity.js:125 function"},
{(const void*)f3515, "mooncity.js:138 heap4"}, {(const void*)w3515, "mooncity.js:138 heap4"},
{(const void*)f3565, "mooncity.js:199 clear2"},
{(const void*)w3599, "mooncity.js:247 PY"},
{(const void*)w3752, "japankit.js:130 function"},
{(const void*)w3790, "japantokyo.js:15 function"},
{(const void*)w3799, "japantokyo.js:51 function"},
{(const void*)w3808, "japantokyo.js:62 function"},
{(const void*)w3846, "japantokyo.js:139 function"},
{(const void*)f3879, "japantokyo.js:191 rails2"},
{(const void*)f3955, "japansights.js:51 pagodas"}, {(const void*)w3955, "japansights.js:51 pagodas"},
{(const void*)w4158, "earth.js:84 function"},
{(const void*)w4309, "craters.js:12 function"},
{(const void*)f4338, "roofs.js:149 wordCard"},
{(const void*)f4399, "borewall.js:27 half0"},
{(const void*)f4402, "borewall.js:29 hoop"},
{(const void*)f4424, "fans.js:31 css12"},
{(const void*)w4457, "sites.js:315 function"},
{(const void*)w4485, "sites.js:348 function"},
{(const void*)w4615, "form3.js:102 function"},
{(const void*)f4620, "form3.js:113 atCut"},
{(const void*)f4623, "form3.js:144 bf"}, {(const void*)w4623, "form3.js:144 bf"},
{(const void*)w4627, "form3.js:146 function"},
{(const void*)w4652, "form3.js:116 function"},
{(const void*)w4700, "form3.js:178 function"},
{(const void*)f4725, "houses.js:13 of4"},
{(const void*)f4864, "meet.js:87 feet"}, {(const void*)w4864, "meet.js:87 feet"},
{(const void*)w4949, "tokyo.js:35 function"},
{(const void*)f4982, "wetland.js:10 any2"},
{(const void*)w5149, "solid.js:80 f3"},
{(const void*)f5388, "order.js:9 order2"},
{(const void*)w5477, "board.js:53 curve5"},
{(const void*)f5496, "board.js:79 Y"},
{(const void*)f5594, "builder.js:14 heard"},
{(const void*)w5639, "builder.js:59 function"},
{(const void*)w5701, "story.js:588 standing"},
{(const void*)f5770, "career.js:258 you"},
{(const void*)w5871, "career.js:704 function"},
{(const void*)w6073, "shoprudy.js:49 function"},
{(const void*)w6126, "shopunder.js:37 at"},
{(const void*)w6268, "shophome.js:48 function"},
{(const void*)f6277, "shophome.js:53 hang3"},
{(const void*)f6323, "shophome.js:107 extras3"}, {(const void*)w6323, "shophome.js:107 extras3"},
{(const void*)w6333, "shophome.js:116 function"},
{(const void*)w6350, "shopshed.js:121 view"},
{(const void*)w6367, "shopshed.js:136 at"},
{(const void*)w6402, "shopshed.js:191 at"},
{(const void*)w6414, "shopshed.js:201 function"},
{(const void*)f6478, "shopshed.js:268 push"},
{(const void*)w6479, "shopshed.js:269 view"},
{(const void*)w6662, "shopdeal.js:9 function"},
{(const void*)w6702, "shopdeal.js:113 function"},
{(const void*)w6793, "careerfield.js:12 function"},
{(const void*)f6840, "main.js:216 lowAt"},
{(const void*)w6974, "draw.js:63 end"},
{(const void*)w7029, "draw.js:199 thirsty"},
{(const void*)w7110, "draw.js:315 constructor"},
{(const void*)f7127, "draw.js:352 k"}, {(const void*)w7127, "draw.js:352 k"},
{(const void*)w7258, "dials2.js:281 back"},
{(const void*)w7268, "dials2.js:309 back"},
{(const void*)w7329, "dials2.js:439 function"},
{(const void*)w7514, "dials.js:344 back"},
{(const void*)w7562, "dials.js:414 live"},
{(const void*)w7576, "dials.js:427 T"},
{(const void*)w7749, "clocks.js:242 trip"},
{(const void*)w7769, "clocks.js:279 write"},
{(const void*)w7839, "beat.js:11 learn"},
{(const void*)w7857, "ready.js:28 constructor"},
{(const void*)w7924, "motion.js:112 whirlUp"},
{(const void*)w7970, "paint.js:97 paintOf"},
{(const void*)w8008, "loads.js:34 function"},
{(const void*)w8063, "threewheel.js:68 function"},
{(const void*)w8112, "traffic.js:113 livery"},
{(const void*)w8125, "traffic.js:136 back"},
{(const void*)w8126, "traffic.js:137 nose"},
{(const void*)w8138, "traffic.js:168 vanface"},
{(const void*)w8225, "traffic.js:316 back"},
{(const void*)w8456, "eight.js:16 ring"},
{(const void*)w8714, "young.js:22 function"},
{(const void*)w8747, "young.js:353 front"},
{(const void*)w8840, "street.js:5 sec2"},
{(const void*)w8904, "street.js:526 bonnet"},
{(const void*)w8926, "icons.js:27 rim2"},
{(const void*)w8974, "icons.js:575 draw"},
{(const void*)f9005, "cars3.js:69 g"},
{(const void*)w9123, "hoods.js:7 wing2"},
{(const void*)w9153, "hoods.js:53 draw"},
{(const void*)w9243, "room.js:51 function"},
{(const void*)w9275, "street.js:17 door"},
{(const void*)w9327, "cars3.js:38 door"},
{(const void*)w9332, "cars2.js:15 door"},
{(const void*)w9375, "peoples.js:21 ec"},
{(const void*)w9483, "townside.js:69 function"},
{(const void*)w9487, "townside.js:76 high4"},
{(const void*)w9490, "townside.js:84 block"},
{(const void*)w9532, "many.js:27 function"},
{(const void*)w9603, "germanyview.js:81 run4"},
{(const void*)w9635, "germanchurches.js:6 win"},
{(const void*)w9830, "alpsview.js:7 hex3"},
{(const void*)f9892, "alpsview.js:92 veil4"},
{(const void*)w10009, "germanysights.js:121 pier"},
{(const void*)w10078, "germanyland.js:59 function"},
{(const void*)w10083, "germanyland.js:66 has"},
{(const void*)w10179, "germanylittles.js:61 ropes"},
{(const void*)w10208, "germanylittles.js:105 bonfire"},
{(const void*)w10255, "groves.js:16 rimmed"},
{(const void*)w10356, "roadhorn.js:28 step"},
{(const void*)w10362, "roadhorn.js:56 function"},
{(const void*)w10384, "roadfast.js:7 cop"},
{(const void*)w10396, "roadfast.js:24 function"},
{(const void*)w10432, "roadfast.js:82 function"},
{(const void*)w10904, "figure.js:56 dance"},
{(const void*)w10930, "figure.js:82 heavy"},
{(const void*)w11010, "fauna.js:122 build2"},
{(const void*)w11247, "roadstop.js:121 function"},
{(const void*)w11338, "stationwild.js:7 ride3"},
{(const void*)w11502, "stationlife.js:90 pet"},
{(const void*)w11512, "stationlife.js:102 function"},
{(const void*)w11521, "stationlife.js:106 front"},
{(const void*)w11547, "stationlife.js:143 home"},
{(const void*)w11588, "stationlife.js:186 function"},
{(const void*)w11622, "stationlife.js:224 at19"},
{(const void*)w11666, "stationlife.js:263 box"},
{(const void*)w11719, "roadsky.js:73 propeller"},
{(const void*)w11753, "roadherd.js:52 function"},
{(const void*)w11765, "shopwrecks.js:1 mesh"},
{(const void*)w11773, "shopwrecks.js:1 spud"},
{(const void*)w11839, "cloudpaint.js:11 cells"},
{(const void*)w11901, "leaf.js:5 now2"},
{(const void*)w12165, "shopthings.js:26 l"},
{(const void*)w12166, "shopthings.js:26 function"},
{(const void*)w12256, "shopthings.js:138 function"},
{(const void*)w12338, "cropforms.js:15 hoprow"},
{(const void*)w12354, "roaddust.js:28 plume"},
{(const void*)w12423, "light.js:160 constructor"},
{(const void*)w12509, "roadview.js:166 function"},
{(const void*)w12601, "alpsvillage.js:16 function"},
{(const void*)w12609, "alpsvillage.js:19 lift"},
{(const void*)w12756, "alpslittles.js:56 iceposts"},
{(const void*)w12813, "nevadaview.js:10 pane6"},
{(const void*)f12816, "nevadaview.js:12 Y"}, {(const void*)w12816, "nevadaview.js:12 Y"},
{(const void*)w12826, "nevadaview.js:22 flick2"},
{(const void*)w12832, "nevadaview.js:30 trunk2"},
{(const void*)w12841, "nevadaview.js:40 cushion"},
{(const void*)w13085, "nevadacanyon.js:28 BANK4"},
{(const void*)w13152, "nevadasights.js:53 cliffhouse"},
{(const void*)w13181, "nevadasights.js:86 houseboats"},
{(const void*)w13188, "nevadasights.js:94 function"},
{(const void*)w13216, "nevadasights.js:128 function"},
{(const void*)w13237, "nevadasights.js:153 pivot"},
{(const void*)w13619, "africalittles.js:52 meerkats"},
{(const void*)w13631, "africalittles.js:62 pupils"},
{(const void*)w13659, "africalittles.js:84 barber"},
{(const void*)f13771, "africaview.js:162 lit8"},
{(const void*)w13791, "stalls.js:22 function"},
{(const void*)w13796, "stalls.js:22 function"},
{(const void*)w13814, "africamarket.js:13 greens"},
{(const void*)w13980, "asiaview.js:274 kilns"},
{(const void*)w14078, "asiaplaces.js:9 region"},
{(const void*)w14113, "asiaplaces.js:170 posthall"},
{(const void*)w14170, "asiaplaces.js:235 toddyman"},
{(const void*)w14230, "africaplaces.js:138 function"},
{(const void*)w14276, "africaplaces.js:186 rockart"},
{(const void*)w14301, "africaplaces.js:221 pounding"},
{(const void*)w14383, "asiabazaar.js:8 function"},
{(const void*)w14574, "floridaview.js:166 function"},
{(const void*)w14639, "floridaview.js:244 parrothead"},
{(const void*)w14688, "floridaview.js:297 gatorpond"},
{(const void*)f14694, "floridaview.js:352 mat5"}, {(const void*)w14694, "floridaview.js:352 mat5"},
{(const void*)f14758, "floridaplaces.js:167 f3"},
{(const void*)w14919, "florida.js:5 fair3"},
{(const void*)w14958, "florida.js:81 function"},
{(const void*)w15019, "moonplace.js:42 feels"},
{(const void*)w15081, "moontown.js:13 dim3"},
{(const void*)w15134, "moontown.js:80 hives"},
{(const void*)w15158, "moontown.js:110 boatup"},
{(const void*)w15161, "moontown.js:113 sun"},
{(const void*)w15186, "mooncity.js:15 roof"},
{(const void*)w15293, "moonlockview.js:118 mixc"},
{(const void*)w15601, "japantokyo.js:230 cityGlow"},
{(const void*)w15605, "japantowns.js:7 lattice2"},
{(const void*)w15626, "japansights.js:23 function"},
{(const void*)w15635, "japanplaces.js:20 shinkansen"},
{(const void*)w15699, "japanplaces.js:80 footbath"},
{(const void*)w15733, "japanlittles.js:26 step3"},
{(const void*)w15887, "japan.js:4 dry4"},
{(const void*)w16105, "roofs.js:53 function"},
{(const void*)w16289, "sites.js:116 palm"},
{(const void*)w16291, "sites.js:118 steps"},
{(const void*)w16324, "sites.js:147 function"},
{(const void*)w16326, "sites.js:148 function"},
{(const void*)w16502, "moon.js:66 field"},
{(const void*)w16743, "form3.js:11 leafy_"},
{(const void*)w16757, "form3.js:93 hull5"},
{(const void*)w16762, "form3.js:104 function"},
{(const void*)w16771, "form3.js:170 apartX"},
{(const void*)w16775, "houses.js:6 recolour"},
{(const void*)w16829, "loose.js:40 constructor"},
{(const void*)w16913, "scene.js:52 function"},
{(const void*)w16929, "scene.js:82 peg"},
{(const void*)w16985, "scene.js:185 function"},
{(const void*)w17062, "scene.js:237 function"},
{(const void*)f17221, "scene.js:435 wall6"},
{(const void*)w17224, "scene.js:442 at19"},
{(const void*)w17314, "skin.js:6 soft8"},
{(const void*)w17411, "maker.js:25 function"},
{(const void*)w17469, "herd.js:12 draw"},
{(const void*)w17504, "moonview.js:51 function"},
{(const void*)w17551, "yard.js:33 list"},
{(const void*)w17671, "view.js:20 function"},
{(const void*)w17690, "view.js:59 function"},
{(const void*)w17700, "view.js:70 function"},
{(const void*)w17731, "view.js:108 function"},
{(const void*)w17795, "cab.js:35 seatOf2"},
{(const void*)w17873, "heat.js:6 paper"},
{(const void*)w17967, "scene.js:345 riderFlies"},
{(const void*)w18075, "crash.js:44 step"},
{(const void*)w18148, "strip.js:6 shape11"},
{(const void*)w18171, "strip.js:43 function"},
{(const void*)w18182, "strip.js:92 above"},
{(const void*)f18190, "strip.js:104 dot4"},
{(const void*)w18239, "names.js:4 all5"},
{(const void*)w18371, "pace.js:9 useCars"},
{(const void*)w18386, "rivals.js:36 bike"},
{(const void*)w18413, "courses.js:12 safeAt"},
{(const void*)w18416, "courses.js:41 function"},
{(const void*)w18465, "evening.js:49 words"},
{(const void*)w18508, "crowd.js:99 again"},
{(const void*)w18616, "surroundlife.js:24 function"},
{(const void*)w18620, "surroundlife.js:28 function"},
{(const void*)w18621, "surroundlife.js:29 function"},
{(const void*)w18684, "surroundlife.js:95 function"},
{(const void*)w18774, "surroundlife.js:191 function"},
{(const void*)w18789, "surroundlife.js:200 function"},
{(const void*)w18814, "surroundlife.js:210 function"},
{(const void*)w19010, "surround.js:231 function"},
{(const void*)w19013, "surround.js:238 murmur"},
{(const void*)w19047, "surround.js:293 function"},
{(const void*)f19126, "station.js:162 G22"},
{(const void*)w19160, "station.js:227 function"},
{(const void*)w19161, "station.js:232 mix"},
{(const void*)g19216, "announcer.js:56 take3"}, {(const void*)w19216, "announcer.js:56 take3"},
{(const void*)w19264, "announcer.js:95 function"},
{(const void*)f19343, "stage.js:119 line10"},
{(const void*)w19391, "venue.js:43 function"},
{(const void*)w19393, "venue.js:47 lie"},
{(const void*)w19403, "venue.js:54 at"},
{(const void*)w19419, "venue.js:92 tar"},
{(const void*)f19425, "venue.js:103 tone3"}, {(const void*)w19425, "venue.js:103 tone3"},
{(const void*)f19427, "venue.js:107 q_"}, {(const void*)w19427, "venue.js:107 q_"},
{(const void*)f19469, "venue.js:156 X"},
{(const void*)w19506, "board.js:13 lengthOf"},
{(const void*)w19585, "roadaid.js:100 constructor"},
{(const void*)w19594, "cast.js:7 constructor"},
{(const void*)w19654, "jolt.js:22 step"},
{(const void*)w19819, "tilt.js:15 function"},
{(const void*)w19840, "hello.js:19 arrow"},
{(const void*)w19844, "hello.js:27 function"},
{(const void*)w19852, "hello.js:31 function"},
{(const void*)w19876, "hello.js:54 function"},
{(const void*)w19941, "rumble.js:10 can"},
{(const void*)w20092, "story.js:128 lines"},
{(const void*)w20114, "story.js:169 lines"},
{(const void*)w20240, "story.js:384 then"},
{(const void*)w20332, "career.js:14 r3"},
{(const void*)w20372, "career.js:172 him"},
{(const void*)w20393, "career.js:212 coatFor"},
{(const void*)w20398, "career.js:223 bodyBill"},
{(const void*)w20409, "career.js:240 lastRuns"},
{(const void*)w20484, "career.js:409 function"},
{(const void*)w20584, "career.js:505 ok"},
{(const void*)w20592, "career.js:547 free2"},
{(const void*)w20645, "career.js:590 loan"},
{(const void*)w20708, "career.js:654 function"},
{(const void*)w20940, "careerrun.js:11 startWord"},
{(const void*)w20951, "careerrun.js:36 function"},
{(const void*)w20987, "careerrun.js:102 rival"},
{(const void*)w20991, "careerrun.js:116 result"},
{(const void*)w21104, "shopmarta.js:40 function"},
{(const void*)w21276, "shopollie.js:148 function"},
{(const void*)w21424, "shophome.js:8 function"},
{(const void*)w21547, "shophome.js:146 function"},
{(const void*)w21574, "shopshed.js:51 function"},
{(const void*)w21651, "shopshed.js:115 play"},
{(const void*)w21701, "shopacts.js:166 standBack"},
{(const void*)w21774, "shoplife.js:32 function"},
{(const void*)w21810, "shoplife.js:43 function"},
{(const void*)w21835, "shoplife.js:55 function"},
{(const void*)w21910, "shopsound.js:37 about"},
{(const void*)w21969, "shop.js:57 function"},
{(const void*)w21980, "shop.js:64 due2"},
{(const void*)w22186, "shopfilm.js:43 function"},
{(const void*)w22255, "firstplaces.js:106 function"},
{(const void*)w22266, "firstplaces.js:119 function"},
{(const void*)w22307, "firstevening.js:32 function"},
{(const void*)w22310, "firstevening.js:40 function"},
{(const void*)w22317, "firstevening.js:47 wake"},
{(const void*)w22350, "firstevening.js:126 outside"},
{(const void*)w22458, "tin.js:92 function"},
{(const void*)f22493, "lastweek.js:48 j"},
{(const void*)w22500, "lastweek.js:54 function"},
{(const void*)w22532, "weekcard.js:30 function"},
{(const void*)w22607, "weekcard.js:112 function"},
{(const void*)w22681, "weekcard.js:158 function"},
{(const void*)w22742, "weekcard.js:201 count"},
{(const void*)w22791, "storyart.js:43 window_2"},
{(const void*)w22856, "storyart.js:96 tapetwo"},
{(const void*)w22862, "storyart.js:100 live"},
{(const void*)w23144, "storyart.js:228 towerclock"},
{(const void*)w23223, "roadpages.js:19 function"},
{(const void*)w23238, "roadpages.js:31 function"},
{(const void*)w23362, "roadcards.js:102 out"},
{(const void*)w23455, "careerview.js:134 draw"},
{(const void*)w23474, "careerview.js:152 function"},
{(const void*)w23522, "careerview.js:205 function"},
{(const void*)w23585, "careerview.js:265 table"},
{(const void*)w23599, "careerview.js:272 function"},
{(const void*)w23614, "storyvoice.js:19 side"},
{(const void*)w23717, "main.js:259 boxNow"},
{(const void*)w23807, "main.js:315 function"},
{(const void*)w23818, "main.js:320 function"},
{(const void*)w23837, "main.js:352 function"},
{(const void*)w23914, "main.js:426 function"},
{(const void*)w23922, "main.js:431 function"},
{(const void*)w23937, "main.js:438 function"},
{(const void*)w23995, "main.js:477 function"},
{(const void*)w24040, "main.js:528 away2"},
{(const void*)w24072, "main.js:557 race"},
{(const void*)w24120, "main.js:592 function"},
{(const void*)w24182, "main.js:638 function"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
