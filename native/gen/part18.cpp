#include "game.hpp"
// sprig 9157
Value f23(Value x_8731, Value y_8732, double w_8733, double u_8734) { 
return listed({listed({Value((num(x_8731) - (w_8733 * 0.5))), y_8732}), listed({Value((num(x_8731) - (w_8733 * 0.8))), add(y_8732, Value((u_8734 * 0.8)))}), listed({Value((num(x_8731) - (w_8733 * 0.1))), add(y_8732, Value((u_8734 * 0.55)))}), listed({add(x_8731, Value((w_8733 * 0.1))), add(y_8732, Value(u_8734))}), listed({add(x_8731, Value((w_8733 * 0.45))), add(y_8732, Value((u_8734 * 0.5)))}), listed({add(x_8731, Value((w_8733 * 0.9))), add(y_8732, Value((u_8734 * 0.75)))}), listed({add(x_8731, Value((w_8733 * 0.45))), y_8732})});
}
// keyword 10221
Value f61(Value el2_9120, Value word5_9121, Value q2_9122) { Globals& G = *now_; if (missing(q2_9122)) q2_9122 = TX(2); 
if (equal(get(get(el2_9120, NM(105), SITE(359)), NM(103), SITE(360)), word5_9121)) {
return undefined;
}
(void)({ const Value t725 = word5_9121; set(get(el2_9120, NM(105), SITE(361)), NM(103), t725, SITE(362)); t725; });
Value s2_9123 = element(G.KEYSIGN_354, word5_9121);
(void)({ const Value t726 = get(el2_9120, NM(18), SITE(363)); ({ const Value t727[] = {TX(63), Value(!!truthy(s2_9123))}; invoke(t726, NM(19), SITE(364), t727, uint32_t(2)); }); });
(void)({ const Value t728 = el2_9120; ({ const Value t729[] = {TX(64), word5_9121}; invoke(t728, NM(106), SITE(365), t729, uint32_t(2)); }); });
(void)({ const Value t730 = word5_9121; set(el2_9120, NM(107), t730, SITE(366)); t730; });
if (truthy(s2_9123)) {
(void)({ const Value t732 = glue({q2_9122, TX(65), ({ const Value t731 = element(G.SHORT3_355, word5_9121); truthy(t731) ? t731 : word5_9121; }), TX(66), s2_9123}); set(el2_9120, NM(108), t732, SITE(367)); t732; });
} else {
(void)({ const Value t733 = word5_9121; set(el2_9120, NM(109), t733, SITE(368)); t733; });
}
return undefined;
}
// function 10892
Value w81(const Call& c) { (void)c;     Value v_9296 = c[0]; 
return Value((num(v_9296) * 0.85));
}
// stern 13841
Value f131(Value P15_9527, double top3_9528, Value o_9529) { Globals& G = *now_; if (missing(o_9529)) o_9529 = Value(object()); 
Value w_9530 = ({ const Value t1629 = get(o_9529, NM(4), SITE(758)); !t1629.none() ? t1629 : Value(118.0); }); Value y_9531 = ({ const Value t1630 = get(o_9529, NM(8), SITE(759)); !t1630.none() ? t1630 : Value((top3_9528 - 20.0)); }); Value t_9532 = ({ const Value t1631 = get(o_9529, NM(199), SITE(760)); truthy(t1631) ? t1631 : TX(121); });
(void)({ const Value t1632 = P15_9527; ({ const Value t1633[] = {({ const Value t1634[] = {Value((num(w_9530) - 54.0)), Value(20.0), Value((num(w_9530) - 4.0)), Value((top3_9528 - 6.0)), Value(1.0)}; call(G.bx3_445, undefined, t1634, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1632, NM(129), SITE(761), t1633, uint32_t(2)); }); });
(void)({ const Value t1635 = P15_9527; ({ const Value t1636[] = {({ const Value t1637[] = {Value(34.0), Value(46.0), Value(42.0), Value(top3_9528)}; call(G.bx3_445, undefined, t1637, uint32_t(4)); }), TX(119)}; invoke(t1635, NM(129), SITE(762), t1636, uint32_t(2)); }); });
(void)({ const Value t1638[] = {P15_9527, Value((top3_9528 - 12.0)), w_9530}; call(G.deck_529, undefined, t1638, uint32_t(3)); });
(void)({ const Value t1639 = P15_9527; ({ const Value t1640[] = {({ const Value t1641[] = {Value((num(w_9530) - 44.0)), Value((num(y_9531) - 14.0)), w_9530, add(y_9531, Value(2.0)), Value(2.0)}; call(G.bx3_445, undefined, t1641, uint32_t(5)); }), TX(119)}; invoke(t1639, NM(129), SITE(763), t1640, uint32_t(2)); }); });
(void)({ const Value t1642[] = {P15_9527, listed({listed({Value((num(w_9530) - 42.0)), Value((num(y_9531) - 12.0))}), listed({Value((num(w_9530) - 2.0)), Value((num(y_9531) - 12.0))}), listed({Value((num(w_9530) - 2.0)), y_9531}), listed({Value((num(w_9530) - 42.0)), y_9531})}), TX(130), Value(false), Value(1.0), TX(119)}; call(G.lam_7283, undefined, t1642, uint32_t(6)); });
if (!equal(get(o_9529, NM(146), SITE(764)), Value(0.0))) {
{
Value d_9533 = ({ const Value t1643[] = {Value(((-num(w_9530)) + 8.0)), Value(42.0), Value((num(w_9530) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx3_445, undefined, t1643, uint32_t(5)); });
(void)({ const Value t1644 = P15_9527; ({ const Value t1645[] = {d_9533, TX(129)}; invoke(t1644, NM(116), SITE(765), t1645, uint32_t(2)); }); });
(void)({ const Value t1646 = P15_9527; ({ const Value t1647[] = {d_9533, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1646, NM(127), SITE(766), t1647, uint32_t(4)); }); });
}
}
(void)({ const Value t1648[] = {P15_9527, Value((num(y_9531) - 6.0)), t_9532, ({ const Value t1649 = get(o_9529, NM(185), SITE(767)); !t1649.none() ? t1649 : Value(((-num(w_9530)) * 0.28)); }), get(o_9529, NM(168), SITE(768))}; call(G.plate_7287, undefined, t1648, uint32_t(5)); });
return undefined;
}
// bend4 23554
Value f255(Value s2_10519, double g_10520) { 
return (truthy(get(s2_10519, NM(336), SITE(1823))) ? ({ Value t3525 = get(s2_10519, NM(336), SITE(1820)); f253(s2_10519, t3525, ({ Value t3524 = get(s2_10519, NM(58), SITE(1821)); add(t3524, Value((g_10520 * num(get(s2_10519, NM(337), SITE(1822)))))); })); }) : null);
}
// function 23930
Value w296(const Call& c) { (void)c;   const Value k_10764 = c.fn->held_()[0];  Value f3_10765 = c[0]; 
return Value(equal(get(f3_10765, NM(83), SITE(2089)), k_10764));
}
// driftOf 39072
Value f468(Value K2_11908) { Globals& G = *now_; 
if (!truthy(get(K2_11908, NM(515), SITE(4134)))) {
return Value(0.0);
}
Value d_11909 = ({ const Value t6819 = G.DRIFT_1093; ({ const Value t6820[] = {get(K2_11908, NM(515), SITE(4135))}; invoke(t6819, NM(75), SITE(4136), t6820, uint32_t(1)); }); });
if (!truthy(d_11909)) {
(void)({ const Value t6821 = G.DRIFT_1093; ({ const Value t6822[] = {get(K2_11908, NM(515), SITE(4137)), (d_11909 = made(SHAPE(63), {get(K2_11908, NM(507), SITE(4138)), Value(0.0)}))}; invoke(t6821, NM(76), SITE(4139), t6822, uint32_t(2)); }); });
}
if (({ Value t6823 = get(K2_11908, NM(507), SITE(4140)); !equal(t6823, get(d_11909, NM(174), SITE(4141))); })) {
{
(void)({ const Value t6824 = d_11909; const Value t6826 = get(t6824, NM(7), SITE(4142)); const double t6827 = (num(t6826) - ({ double t6831 = (num(({ const Value t6828 = get(get(K2_11908, NM(504), SITE(4143)), NM(505), SITE(4144)); truthy(t6828) ? t6828 : Value(0.0); })) * 0.22); (t6831 * num(({ const Value t6829[] = {Value(({ Value t6830 = get(K2_11908, NM(507), SITE(4145)); (num(t6830) - num(get(d_11909, NM(174), SITE(4146)))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t6829, uint32_t(3)); }))); })); set(t6824, NM(7), Value(t6827), SITE(4147)); t6827; });
(void)({ Value t6833 = d_11909; ({ const Value t6832 = get(K2_11908, NM(507), SITE(4148)); set(t6833, NM(174), t6832, SITE(4149)); t6832; }); });
}
}
return get(d_11909, NM(7), SITE(4150));
}
// function 39762
Value w493(const Call& c) { (void)c;   const Value c2_12181 = c.fn->held_()[0];  const Value t7390 = listOf(c[0]); Value x_12212 = element(t7390, 0.0); Value y_12213 = element(t7390, 1.0); Value e_12214 = c[1]; 
return ({ const Value t7391 = c2_12181; const Value t7392 = element(t7391, (truthy(e_12214) ? TX(257) : TX(258))); ({ const Value t7393[] = {x_12212, add(y_12213, Value(0.4))}; call(t7392, t7391, t7393, uint32_t(2)); }); });
}
// X 41842
Value f544(double a2_12606, Value x_12583, Value m3_12585) { 
return add(x_12583, Value((a2_12606 * num(m3_12585))));
}
// could 47641
Value f724(Value j_13650, Value key7_13651, Box* REG_13156, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153) { 
return ({ const Value t10388 = f699(j_13650, journeys9_13163, JOURNEYS_13157, seed2_13153); ({ const Value t10389[] = {Value(function(w725, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13156), 0), key7_13651}, 2))}; invoke(t10388, NM(70), SITE(6391), t10389, uint32_t(1)); }); });
}
// seen 48629
Value f813(Value w_14054, double x_14055, Value side8_14056) { Globals& G = *now_; 
Value M7_14057 = ({ const Value t10858 = w_14054; Value t10857 = get(t10858, NM(771), SITE(6748)); if (!truthy(t10857)) { t10857 = construct(global(NM(653), SITE(6750)), nullptr, uint32_t(0)); set(t10858, NM(771), t10857, SITE(6749)); } t10857; }); double i_14058 = Jround((x_14055 / 40.0)); double key7_14059 = ((i_14058 * 2.0) + (less(side8_14056, Value(0.0), 1) ? 1.0 : 0.0));
Value v_14060 = ({ const Value t10859 = M7_14057; ({ const Value t10860[] = {Value(key7_14059)}; invoke(t10859, NM(75), SITE(6751), t10860, uint32_t(1)); }); });
if (({ Value t10861 = v_14060; !equal(t10861, ({ 0.0; undefined; })); })) {
return v_14060;
}
if (less(get(M7_14057, NM(111), SITE(6752)), Value(4000.0), 1)) {
(void)({ const Value t10862 = M7_14057; invoke(t10862, NM(478), SITE(6753), nullptr, uint32_t(0)); });
}
(void)(v_14060 = Value(0.0));
Value S44_14061 = get(w_14054, NM(518), SITE(6754)); double X_14062 = (i_14058 * 40.0); const Value t10865 = listOf(({ const Value t10863 = w_14054; ({ const Value t10864[] = {Value(X_14062)}; invoke(t10863, NM(658), SITE(6755), t10864, uint32_t(1)); }); })); Value a2_14063 = element(t10865, 0.0); Value b_14064 = element(t10865, 1.0); Value t_14065 = element(t10865, 2.0); Value A3_14066 = element(get(get(w_14054, NM(104), SITE(6756)), NM(649), SITE(6757)), a2_14063); Value B14_14067 = element(get(get(w_14054, NM(104), SITE(6758)), NM(649), SITE(6759)), b_14064); Value rv_14068 = (less(t_14065, Value(0.5), 0) ? ({ const Value t10866 = get(A3_14066, NM(676), SITE(6760)); truthy(t10866) ? t10866 : get(B14_14067, NM(676), SITE(6761)); }) : ({ const Value t10867 = get(B14_14067, NM(676), SITE(6762)); truthy(t10867) ? t10867 : get(A3_14066, NM(676), SITE(6763)); })); bool sea_14069 = !!truthy(({ const Value t10868 = get(A3_14066, NM(699), SITE(6764)); truthy(t10868) ? t10868 : get(B14_14067, NM(699), SITE(6765)); })); Value eye5_14070 = add(({ const Value t10869 = w_14054; ({ const Value t10870[] = {Value(X_14062)}; invoke(t10869, NM(42), SITE(6766), t10870, uint32_t(1)); }); }), Value(1.3));
if (!truthy(S44_14061)) {
return Value(0.0);
}
if (truthy(({ const Value t10871 = element(G.UNDER_1491, a2_14063); truthy(t10871) ? t10871 : element(G.UNDER_1491, b_14064); }))) {
{
(void)({ const Value t10872 = M7_14057; ({ const Value t10873[] = {Value(key7_14059), Value(0.0)}; invoke(t10872, NM(76), SITE(6767), t10873, uint32_t(2)); }); });
return Value(0.0);
}
}
bool lake4_14071 = (less(side8_14056, Value(0.0), 0) && less(({ const Value t10874 = get(get(S44_14061, NM(104), SITE(6768)), NM(561), SITE(6769)); ({ const Value t10875[] = {Value(X_14062), Value(60.0)}; invoke(t10874, NM(545), SITE(6770), t10875, uint32_t(2)); }); }), Value(0.9), 0));
double top3_14072 = (-9.0);
for (Walk t10876(G.LOOKS2_1492); t10876.next();) { Value z_14073 = t10876.now();
{
double d_14074 = (num(z_14073) - 34.0); Value h4_14075 = ({ const Value t10877 = S44_14061; ({ const Value t10878[] = {Value(X_14062), z_14073, side8_14056}; invoke(t10877, NM(611), SITE(6771), t10878, uint32_t(3)); }); }); Value wet7_14076 = ({ const bool t10885 = less(side8_14056, Value(0.0), 0); !t10885 ? Value(t10885) : ({ const Value t10884 = ({ const Value t10880 = ({ const Value t10879 = rv_14068; !truthy(t10879) ? t10879 : Value(less(h4_14075, get(rv_14068, NM(677), SITE(6772)), 0)); }); truthy(t10880) ? t10880 : Value((sea_14069 && less(h4_14075, Value(0.2), 0))); }); truthy(t10884) ? t10884 : ({ const bool t10883 = lake4_14071; !t10883 ? Value(t10883) : ({ const Value t10881 = get(get(S44_14061, NM(104), SITE(6773)), NM(561), SITE(6774)); ({ const Value t10882[] = {Value(X_14062), z_14073}; invoke(t10881, NM(729), SITE(6775), t10882, uint32_t(2)); }); }); }); }); }); Value at19_14077 = (truthy(({ const Value t10887 = ({ const Value t10886 = wet7_14076; !truthy(t10886) ? t10886 : rv_14068; }); !truthy(t10887) ? t10887 : Value(less(h4_14075, get(rv_14068, NM(677), SITE(6777)), 0)); })) ? get(rv_14068, NM(677), SITE(6776)) : Value(Jmax(num(h4_14075), 0.0))); double k_14078 = ((num(at19_14077) - num(eye5_14070)) / d_14074);
if (truthy(({ const Value t10888 = wet7_14076; !truthy(t10888) ? t10888 : Value((k_14078 > (top3_14072 - 0.012))); }))) {
{
(void)(v_14060 = Value(1.0));
break;
}
}
(void)(top3_14072 = Jmax(top3_14072, k_14078));
if (truthy(({ const Value t10895 = ({ const Value t10892 = ({ const Value t10891 = ({ const Value t10890 = ({ Value t10889 = G.DROPS_1490; element(t10889, get(get(w_14054, NM(104), SITE(6778)), NM(80), SITE(6779))); }); !truthy(t10890) ? t10890 : Value(less(z_14073, Value(120.0), 3)); }); !truthy(t10891) ? t10891 : Value(less(z_14073, Value(420.0), 2)); }); !truthy(t10892) ? t10892 : Value((k_14078 > (top3_14072 - 0.004))); }); !truthy(t10895) ? t10895 : Value(({ double t10894 = (num(eye5_14070) - num(h4_14075)); less(Value(t10894), ({ Value t10893 = G.DROPS_1490; element(t10893, get(get(w_14054, NM(104), SITE(6780)), NM(80), SITE(6781))); }), 1); })); }))) {
(void)(v_14060 = Value(Jmax(num(v_14060), 0.8)));
}
}
}
(void)({ const Value t10896 = M7_14057; ({ const Value t10897[] = {Value(key7_14059), v_14060}; invoke(t10896, NM(76), SITE(6782), t10897, uint32_t(2)); }); });
return v_14060;
}
// when 50385
Value f871(Value C7_14543, Value d_14544, double m3_14545) { Globals& G = *now_; 
double u_14546 = ({ const double t11628 = Jsign(m3_14545); truthy(t11628) ? t11628 : 1.0; });
if (less(Value((num(element(({ const Value t11629[] = {C7_14543, Value(1.0)}; call(G.at4_1621, undefined, t11629, uint32_t(2)); }), 0.0)) * u_14546)), d_14544, 2)) {
return get(C7_14543, NM(807), SITE(7385));
}
double a2_14547 = 0.0; double b_14548 = 1.0;
{ double i_14549 = 15.0;
for (; (i_14549 > 0.0); (i_14549 = (i_14549 - 1.0))) {
if (less(Value((num(element(({ const Value t11631[] = {C7_14543, Value((i_14549 / 16.0))}; call(G.at4_1621, undefined, t11631, uint32_t(2)); }), 0.0)) * u_14546)), d_14544, 0)) {
{
(void)(a2_14547 = (i_14549 / 16.0));
(void)(b_14548 = (a2_14547 + (1.0 / 16.0)));
break;
}
}
} }
if ((!truthy(a2_14547) && less(d_14544, Value(0.0), 2))) {
return Value(0.0);
}
{ double i_14550 = 0.0;
for (; (i_14550 < 6.0); (i_14550 = (i_14550 + 1.0))) {
{
double c2_14551 = (({ double t11633 = a2_14547; (t11633 + b_14548); }) / 2.0);
if (less(Value((num(element(({ const Value t11634[] = {C7_14543, Value(c2_14551)}; call(G.at4_1621, undefined, t11634, uint32_t(2)); }), 0.0)) * u_14546)), d_14544, 0)) {
(void)(a2_14547 = c2_14551);
} else {
(void)(b_14548 = c2_14551);
}
}
} }
return Value(({ double t11635 = b_14548; (t11635 * num(get(C7_14543, NM(807), SITE(7386)))); }));
}
// function 51278
Value w907(const Call& c) { (void)c;     Value p_14893 = c[0]; Value n3_14894 = c[1]; 
return add(p_14893, n3_14894);
}
// function 57777
Value w975(const Call& c) { (void)c;   const Value c2_15418 = c.fn->held_()[0];  Value q2_15512 = c[0]; Value i_15513 = c[1]; 
return ({ const Value t13870 = c2_15418; const Value t13871 = element(t13870, (truthy(i_15513) ? TX(257) : TX(258))); ({ const Value t13872[] = {element(q2_15512, 0.0), element(q2_15512, 1.0)}; call(t13871, t13870, t13872, uint32_t(2)); }); });
}
// leg3 57800
Value f977(Value q2_15519, Value far8_15520, Value hx7_15433, Value h4_15432, Value P15_15430, bool going2_15429, Value bone2_15448, Value shorts_15455, Value o_15422, Value skin4_15442, Value tr_15440, bool big4_15431, Value tint4_15427, Value shoe_15443, Box* few2_15444, Value got_15445, Value c2_15418, Value line10_15428, double w_15425) { Globals& G = *now_; 
Value a2_15521 = listed({add(hx7_15433, Value((truthy(far8_15520) ? (-0.02) : 0.02))), h4_15432}); Value b_15522 = (truthy(get(P15_15430, NM(212), SITE(9060))) ? listed({add(element(q2_15519, 0.0), hx7_15433), add(h4_15432, element(q2_15519, 1.0))}) : listed({add(element(q2_15519, 0.0), Value((going2_15429 ? 0.0 : 0.0))), add(element(q2_15519, 1.0), Value(0.05))})); const Value t13887 = listOf(({ const Value t13885[] = {a2_15521, b_15522, Value(0.432), Value(0.422), Value((truthy(({ const Value t13886 = get(P15_15430, NM(250), SITE(9061)); !truthy(t13886) ? t13886 : Value(!truthy(far8_15520)); })) ? 1.0 : 1.0))}; call(G.joint_1948, undefined, t13885, uint32_t(5)); })); Value kn_15523 = element(t13887, 0.0); Value ft_15524 = element(t13887, 1.0);
if (less(get(P15_15430, NM(245), SITE(9062)), Value(1.2), 1)) {
{
(void)({ const Value t13889 = ({ const Value t13888[] = {element(a2_15521, 0.0), element(ft_15524, 0.0), Value(0.5)}; call(G.mix6_1941, undefined, t13888, uint32_t(3)); }); put(kn_15523, Value(0.0), t13889); t13889; });
(void)({ const Value t13891 = add(({ const Value t13890[] = {element(a2_15521, 1.0), element(ft_15524, 1.0), Value(0.5)}; call(G.mix6_1941, undefined, t13890, uint32_t(3)); }), Value(0.02)); put(kn_15523, Value(1.0), t13891); t13891; });
}
}
(void)({ Value t13894 = listed({a2_15521, kn_15523, ft_15524}); f970(t13894, Value(0.125), (truthy(({ const Value t13893 = shorts_15455; truthy(t13893) ? t13893 : ({ const Value t13892 = get(o_15422, NM(151), SITE(9063)); !truthy(t13892) ? t13892 : Value(!truthy(get(o_15422, NM(896), SITE(9064)))); }); })) ? skin4_15442 : tr_15440), few2_15444, got_15445, c2_15418, big4_15431, line10_15428, w_15425); });
if (truthy(({ const Value t13899 = ({ const Value t13898 = ({ Value t13896; t13896 = ({ const Value t13897 = get(o_15422, NM(896), SITE(9065)); if (t13897.none()) goto L13895; get(t13897, NM(348), SITE(9066)); }); L13895: t13896; }); !truthy(t13898) ? t13898 : Value(!truthy(far8_15520)); }); !truthy(t13899) ? t13899 : Value(big4_15431); }))) {
(void)({ Value t13901 = listed({a2_15521, kn_15523, ft_15524}); f972(t13901, 0.03, ({ const Value t13900[] = {get(get(o_15422, NM(896), SITE(9067)), NM(348), SITE(9068))}; call(tint4_15427, undefined, t13900, uint32_t(1)); }), c2_15418, w_15425); });
}
if (truthy(shorts_15455)) {
(void)f970(listed({a2_15521, ({ const Value t13902[] = {a2_15521, kn_15523, Value(0.9)}; call(G.mid2_1944, undefined, t13902, uint32_t(3)); })}), Value(0.15), tr_15440, few2_15444, got_15445, c2_15418, big4_15431, line10_15428, w_15425);
}
(void)f970(listed({ft_15524, listed({({ Value t13903 = element(ft_15524, 0.0); add(t13903, Value((truthy(get(P15_15430, NM(212), SITE(9069))) ? 0.0 : 0.11))); }), ({ Value t13904 = element(ft_15524, 1.0); add(t13904, Value((truthy(get(P15_15430, NM(212), SITE(9070))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_15443, few2_15444, got_15445, c2_15418, big4_15431, line10_15428, w_15425);
return undefined;
}
// go4 57878
Value f982(Value l_15541, double W9_15542, Value col_15543, Value c2_15418) { 
(void)({ const Value t13939 = c2_15418; invoke(t13939, NM(119), SITE(9091), nullptr, uint32_t(0)); });
(void)({ const Value t13940 = l_15541; ({ const Value t13941[] = {Value(function(w983, "", 2, {c2_15418}, 2))}; invoke(t13940, NM(21), SITE(9092), t13941, uint32_t(1)); }); });
(void)({ const Value t13942 = col_15543; set(c2_15418, NM(289), t13942, SITE(9093)); t13942; });
(void)({ const double t13943 = W9_15542; set(c2_15418, NM(290), Value(t13943), SITE(9094)); t13943; });
(void)({ const Value t13944 = c2_15418; invoke(t13944, NM(291), SITE(9095), nullptr, uint32_t(0)); });
return undefined;
}
// hose 58324
Value w1025(const Call& c) { Globals& G = *now_; (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value c2_15583 = c.fn->held_()[3]; const Value w_15584 = c.fn->held_()[4]; const Value time_15593 = c.fn->held_()[5]; const Value line10_15587 = c.fn->held_()[6];   
(void)({ Value t14404 = listed({listed({Value((num(x_15594) - 0.4)), Value(0.02)}), listed({Value((num(x_15594) - 0.2)), Value((num(y_15595) - 0.4))}), listed({x_15594, y_15595}), listed({add(x_15594, Value(0.1)), add(y_15595, Value(0.04))})}); f992(t14404, 0.035, ({ const Value t14403[] = {TX(835)}; call(tint4_15586, undefined, t14403, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ const Value t14406 = ({ const Value t14405[] = {TX(809)}; call(tint4_15586, undefined, t14405, uint32_t(1)); }); set(c2_15583, NM(289), t14406, SITE(9377)); t14406; });
(void)({ const Value t14408 = ({ const Value t14407[] = {Value(0.02), Value((0.9 * num(w_15584)))}; call(G.max4_1935, undefined, t14407, uint32_t(2)); }); set(c2_15583, NM(290), t14408, SITE(9378)); t14408; });
(void)({ const Value t14409 = c2_15583; invoke(t14409, NM(119), SITE(9379), nullptr, uint32_t(0)); });
{ double i_15629 = 0.0;
for (; (i_15629 < 6.0); (i_15629 = (i_15629 + 1.0))) {
{
Value u_15630 = f379(time_15593, 2.2, i_15629, Value(6.0), undefined); Value X_15631 = ({ Value t14411 = add(x_15594, Value(0.12)); add(t14411, Value((num(u_15630) * 1.3))); }); double Y_15632 = ({ Value t14413 = ({ Value t14412 = add(y_15595, Value(0.05)); add(t14412, Value((num(u_15630) * 0.25))); }); (num(t14413) - ((num(u_15630) * num(u_15630)) * 0.8)); });
(void)({ const Value t14414 = c2_15583; ({ const Value t14415[] = {X_15631, Value(Y_15632)}; invoke(t14414, NM(326), SITE(9380), t14415, uint32_t(2)); }); });
(void)({ const Value t14416 = c2_15583; ({ const Value t14417[] = {add(X_15631, Value(0.1)), Value((Y_15632 - 0.02))}; invoke(t14416, NM(276), SITE(9381), t14417, uint32_t(2)); }); });
}
} }
(void)({ const Value t14418 = c2_15583; invoke(t14418, NM(291), SITE(9382), nullptr, uint32_t(0)); });
return undefined;
}
// cuffs 58428
Value w1053(const Call& c) { (void)c;   const Value disc2_15590 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3];   
(void)({ const Value t14515[] = {add(x_15594, Value(0.05)), y_15595, Value(0.04), ({ const Value t14516[] = {TX(856)}; call(tint4_15586, undefined, t14516, uint32_t(1)); })}; call(disc2_15590, undefined, t14515, uint32_t(4)); });
return undefined;
}
// function 62965
Value w1272(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17110 = c.fn->held_()[0]; const Value i_17106 = c.fn->held_()[1]; const Value look7_17120 = c.fn->held_()[2]; const Value own9_17121 = c.fn->held_()[3]; const Value K2_17105 = c.fn->held_()[4]; const Value B14_17130 = c.fn->held_()[5]; const Value T6_17123 = c.fn->held_()[6];   
return ({ const Value t19488 = ({ const Value t19487 = ({ const Value t19486 = ({ Value t19485 = G.KINDS5_2096; element(t19485, ({ const Value t19484[] = {get(get(world_17110, NM(104), SITE(12369)), NM(80), SITE(12370)), i_17106}; call(G.kindOf2_1242, undefined, t19484, uint32_t(2)); })); }); truthy(t19486) ? t19486 : get(look7_17120, NM(606), SITE(12371)); }); truthy(t19487) ? t19487 : get(own9_17121, NM(606), SITE(12372)); }); ({ const Value t19489[] = {K2_17105, i_17106, B14_17130, T6_17123}; call(t19488, undefined, t19489, uint32_t(4)); }); });
}
// function 64280
Value w1355(const Call& c) { (void)c;     Value a2_17524 = c[0]; 
return ({ const Value t20738 = TX(1393); set(a2_17524, NM(84), t20738, SITE(13081)); t20738; });
}
// when 64546
Value w1407(const Call& c) { (void)c;     Value N8_17630 = c[0]; 
return Value(less(get(N8_17630, NM(505), SITE(13459)), Value(8.0), 1));
}
// function 66246
Value w1640(const Call& c) { (void)c;     Value b_18145 = c[0]; 
return ({ const Value t25029 = TX(1606); set(b_18145, NM(1161), t25029, SITE(16009)); t25029; });
}
// function 67022
Value w1743(const Call& c) { (void)c;     Value q2_18384 = c[0]; 
return Value(({ const bool t26563 = true; set(q2_18384, NM(1144), Value(t26563), SITE(17001)); t26563; }));
}
// function 67603
Value w1802(const Call& c) { (void)c;     Value a2_18584 = c[0]; 
return ({ const Value t27872 = a2_18584; ({ const Value t27873[] = {Value((-1.0)), made(SHAPE(271), {Value(1.2)})}; invoke(t27872, NM(143), SITE(17840), t27873, uint32_t(2)); }); });
}
// function 69179
Value w1844(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18758 = c.fn->held_()[0];  Value a2_18761 = c[0]; Value i_18762 = c[1]; 
return ({ const Value t28938 = a2_18761; ({ const Value t28939[] = {Value(({ Value t28940 = get(S44_18758, NM(7), SITE(18544)); (num(t28940) - (truthy(i_18762) ? ((-0.4) - (num(i_18762) * 0.8)) : 1.6)); })), get(S44_18758, NM(522), SITE(18545)), G.slow3_2187}; invoke(t28938, NM(1136), SITE(18546), t28939, uint32_t(3)); }); });
}
// head6 72158
Value f1947(Value f3_19196, Value c2_19139, Value q2_19145, double turn8_19164, double bob_19158) { 
return f1946(Value(function(w1948, "", 0, {c2_19139, q2_19145, Value(turn8_19164), f3_19196}, 2)), c2_19139, bob_19158);
}
// function 79151
Value w2078(const Call& c) { (void)c;   Box* flag3_20656 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20670 = c[0]; 
return Value((truthy(element(q2_20670, flag3_20656->v)) ? 1.0 : 0.0));
}
// function 80044
Value w2138(const Call& c) { Globals& G = *now_; (void)c;   const Value near14_21114 = c.fn->held_()[0]; const Value world_21100 = c.fn->held_()[1];  Value X_21130 = c[0]; 
return Value(({ Value t34242 = f2133(X_21130, world_21100); (num(t34242) - G.OURS_289); }));
}
// function 80238
Value w2163(const Call& c) { (void)c;   const Value z_21290 = c.fn->held_()[0]; const Value w_21291 = c.fn->held_()[1]; const Value noise4_21263 = c.fn->held_()[2]; const Value sd_21267 = c.fn->held_()[3];  Value X_21293 = c[0]; 
return Value(({ double t34443 = (num(z_21290) - num(w_21291)); (t34443 + (0.16 * num(({ const Value t34442[] = {sd_21267, Value((1746.0 + double(i32(num(z_21290)) | i32(0.0)))), Value((num(X_21293) / 23.0))}; call(noise4_21263, undefined, t34442, uint32_t(3)); })))); }));
}
// H7 83234
double f2307(Value i_22689, Value P15_22326, Value V5_22327) { 
return ({ Value t37948 = element(P15_22326, i_22689); (num(t37948) - num(element(V5_22327, i_22689))); });
}
// fronts14 84075
Value f2388(Box* f3_22208, Box* dz_22200, Box* s2_22210, Box* carX_22218, Value box11_22188, Box* right3_22222, Box* smear_22289, Value world_22189, Box* near14_22339, Box* clearOf_22346, Box* PX_22223, Box* PY_22224, Box* line10_22284, Box* c2_22187, Box* L5_22245, Box* hour_22263, Box* win3_22267, Box* yh_22220, Box* H0_22217, Value st6_22190, Box* keep4_22299, Box* big4_22292, Box* turn8_22204, Box* sunX_22229, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Box* land3_22205, Box* v_22197, Box* vel_22196, Box* k_22207, Box* bot_22221, Box* X0_22323, Box* X1_22324, Box* pale2_22283, Box* white2_22239, Box* here3_22215, Box* here__22243, Box* time_22202, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* glare2_22262, Box* thick_22264, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* RG_22201, Box* now5_22270, Box* own9_22195, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* tone3_22288, Box* across4_22371, Box* airy2_22286, Box* frost_22278, Box* dry6_22279, Box* ground9_22281, Box* rock3_22282, Box* ride6_22458, Box* veh_22460, Box* folk4_22412, Box* lives_22408, Box* herd_22416, Box* animal_22414, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* headlamp_22462, Box* kit__22295) { Globals& G = *now_; 
double z_23323 = 60.0; double m3_23324 = (num(f3_22208->v) / num(add(Value(z_23323), dz_22200->v))); double G23_23325 = 17.0; double a2_23326 = std::floor((((num(s2_22210->v) - ((num(carX_22218->v) - num(get(box11_22188, NM(7), SITE(24916)))) / m3_23324)) - 30.0) / G23_23325)); double b_23327 = std::ceil((num(add(add(s2_22210->v, Value(((num(right3_22222->v) - num(carX_22218->v)) / m3_23324))), Value(12.0))) / G23_23325)); double blur3_23328 = (num(smear_22289->v) * m3_23324);
{ Box* i_23329 = box(Value(a2_23326));
for (bool t39188 = false;; t39188 = true) { if (t39188) { i_23329 = box(i_23329->v); (i_23329->v = Value((num(i_23329->v) + 1.0)));
 } if (!less(i_23329->v, Value(b_23327), 2)) break;
{
double X_23330 = (num(i_23329->v) * G23_23325); Value t_23332 = ({ const Value t39189[] = {made(SHAPE(468), {world_22189, near14_22339->v}), Value(X_23330)}; call(G.homeAt_996, undefined, t39189, uint32_t(2)); });
if (((!truthy(t_23332) || less(f2389(0.0, world_22189, i_23329), Value(0.66), 1)) || !f2650(Value((X_23330 + 8.0)), Value(24.0), near14_22339))) {
continue;
}
double W9_23333 = ((10.0 + (6.0 * num(f2389(1.0, world_22189, i_23329)))) * m3_23324); double fl_23334 = (1.0 + double(i32((num(f2389(2.0, world_22189, i_23329)) * 3.0)) | i32(0.0))); double H7_23335 = (((fl_23334 * 2.9) + 0.8) * m3_23324); Value x_23336 = f2592(Value(X_23330), Value(z_23323), carX_22218, s2_22210, f3_22208, dz_22200); double y_23337 = (f2593(({ const Value t39190 = world_22189; ({ const Value t39191[] = {Value((X_23330 + 7.0))}; invoke(t39190, NM(42), SITE(24917), t39191, uint32_t(1)); }); }), Value(z_23323), yh_22220, H0_22217, f3_22208, dz_22200) + 2.0); Value gable_23338 = f2389(3.0, world_22189, i_23329); double roof6_23339 = (less(gable_23338, Value(0.75), 0) ? ((2.2 + (2.4 * num(f2389(4.0, world_22189, i_23329)))) * m3_23324) : (0.5 * m3_23324)); Value wall6_23340 = ({ Value t39192 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t39192, double(i32((num(f2389(5.0, world_22189, i_23329)) * 5.0)) | i32(0.0))); }); Value ink2_23341 = ({ const Value t39193[] = {line10_22284->v, Value(0.55)}; call(G.css2_2578, undefined, t39193, uint32_t(2)); });
(void)({ const Value t39194 = ink2_23341; set(c2_22187->v, NM(289), t39194, SITE(24918)); t39194; });
(void)({ const double t39195 = 1.0; set(c2_22187->v, NM(290), Value(t39195), SITE(24919)); t39195; });
if (truthy(({ const Value t39196 = get(get(world_22189, NM(104), SITE(24920)), NM(631), SITE(24921)); !truthy(t39196) ? t39196 : Value(less(f2389(9.0, world_22189, i_23329), Value(0.42), 0)); }))) {
{
(void)({ const Value t39197 = get(world_22189, NM(104), SITE(24922)); ({ const Value t39198[] = {f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295), x_23336, Value(y_23337), Value(m3_23324), made(SHAPE(469), {Value((7.4 + (2.0 * num(f2389(1.0, world_22189, i_23329))))), Value(2.0), ({ Value t39199 = get(world_22189, NM(516), SITE(24923)); add(t39199, Value((num(i_23329->v) * 7.0))); })})}; invoke(t39197, NM(631), SITE(24924), t39198, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t39200 = c2_22187->v; invoke(t39200, NM(119), SITE(24925), nullptr, uint32_t(0)); });
(void)({ const Value t39201 = c2_22187->v; ({ const Value t39202[] = {x_23336, Value((y_23337 - H7_23335)), Value(W9_23333), Value(H7_23335)}; invoke(t39201, NM(120), SITE(24926), t39202, uint32_t(4)); }); });
(void)({ Value t39208 = c2_22187->v; ({ const Value t39207 = ({ const Value t39203[] = {({ const Value t39204[] = {({ const Value t39205 = L5_22245->v; ({ const Value t39206[] = {wall6_23340}; invoke(t39205, NM(193), SITE(24927), t39206, uint32_t(1)); }); }), get(L5_22245->v, NM(104), SITE(24928)), Value(0.2)}; call(G.mixc3_2579, undefined, t39204, uint32_t(3)); })}; call(G.css2_2578, undefined, t39203, uint32_t(1)); }); set(t39208, NM(27), t39207, SITE(24929)); t39207; }); });
(void)({ const Value t39209 = c2_22187->v; invoke(t39209, NM(204), SITE(24930), nullptr, uint32_t(0)); });
(void)({ const Value t39210 = c2_22187->v; invoke(t39210, NM(291), SITE(24931), nullptr, uint32_t(0)); });
(void)({ const Value t39211 = c2_22187->v; invoke(t39211, NM(119), SITE(24932), nullptr, uint32_t(0)); });
if (less(gable_23338, Value(0.3), 0)) {
{
(void)({ const Value t39212 = c2_22187->v; ({ const Value t39213[] = {Value((num(x_23336) - (0.4 * m3_23324))), Value((y_23337 - H7_23335))}; invoke(t39212, NM(326), SITE(24933), t39213, uint32_t(2)); }); });
(void)({ const Value t39214 = c2_22187->v; ({ const Value t39215[] = {add(x_23336, Value((W9_23333 / 2.0))), Value(((y_23337 - H7_23335) - (roof6_23339 * 1.3)))}; invoke(t39214, NM(276), SITE(24934), t39215, uint32_t(2)); }); });
(void)({ const Value t39216 = c2_22187->v; ({ const Value t39217[] = {add(add(x_23336, Value(W9_23333)), Value((0.4 * m3_23324))), Value((y_23337 - H7_23335))}; invoke(t39216, NM(276), SITE(24935), t39217, uint32_t(2)); }); });
}
} else {
if (less(gable_23338, Value(0.75), 0)) {
{
(void)({ const Value t39218 = c2_22187->v; ({ const Value t39219[] = {Value((num(x_23336) - (0.4 * m3_23324))), Value((y_23337 - H7_23335))}; invoke(t39218, NM(326), SITE(24936), t39219, uint32_t(2)); }); });
(void)({ const Value t39220 = c2_22187->v; ({ const Value t39221[] = {add(x_23336, Value((0.9 * m3_23324))), Value(((y_23337 - H7_23335) - roof6_23339))}; invoke(t39220, NM(276), SITE(24937), t39221, uint32_t(2)); }); });
(void)({ const Value t39222 = c2_22187->v; ({ const Value t39223[] = {Value((num(add(x_23336, Value(W9_23333))) - (0.9 * m3_23324))), Value(((y_23337 - H7_23335) - roof6_23339))}; invoke(t39222, NM(276), SITE(24938), t39223, uint32_t(2)); }); });
(void)({ const Value t39224 = c2_22187->v; ({ const Value t39225[] = {add(add(x_23336, Value(W9_23333)), Value((0.4 * m3_23324))), Value((y_23337 - H7_23335))}; invoke(t39224, NM(276), SITE(24939), t39225, uint32_t(2)); }); });
Value q2_23346 = add(x_23336, Value((W9_23333 * 0.72)));
(void)({ const Value t39226 = c2_22187->v; ({ const Value t39227[] = {q2_23346, Value(((y_23337 - H7_23335) - (roof6_23339 * 0.8)))}; invoke(t39226, NM(326), SITE(24940), t39227, uint32_t(2)); }); });
(void)({ const Value t39228 = c2_22187->v; ({ const Value t39229[] = {q2_23346, Value((((y_23337 - H7_23335) - roof6_23339) - (1.0 * m3_23324)))}; invoke(t39228, NM(276), SITE(24941), t39229, uint32_t(2)); }); });
(void)({ const Value t39230 = c2_22187->v; ({ const Value t39231[] = {add(q2_23346, Value((0.8 * m3_23324))), Value((((y_23337 - H7_23335) - roof6_23339) - (1.0 * m3_23324)))}; invoke(t39230, NM(276), SITE(24942), t39231, uint32_t(2)); }); });
(void)({ const Value t39232 = c2_22187->v; ({ const Value t39233[] = {add(q2_23346, Value((0.8 * m3_23324))), Value(((y_23337 - H7_23335) - (roof6_23339 * 0.8)))}; invoke(t39232, NM(276), SITE(24943), t39233, uint32_t(2)); }); });
}
} else {
(void)({ const Value t39234 = c2_22187->v; ({ const Value t39235[] = {Value((num(x_23336) - (0.2 * m3_23324))), Value(((y_23337 - H7_23335) - roof6_23339)), Value((W9_23333 + (0.4 * m3_23324))), Value(roof6_23339)}; invoke(t39234, NM(120), SITE(24944), t39235, uint32_t(4)); }); });
}
}
(void)({ const Value t39236 = c2_22187->v; invoke(t39236, NM(277), SITE(24945), nullptr, uint32_t(0)); });
(void)({ Value t39242 = c2_22187->v; ({ const Value t39241 = ({ const Value t39237[] = {({ const Value t39238[] = {({ const Value t39239 = L5_22245->v; ({ const Value t39240[] = {(less(gable_23338, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t39239, NM(624), SITE(24946), t39240, uint32_t(1)); }); }), get(L5_22245->v, NM(104), SITE(24947)), Value(0.2)}; call(G.mixc3_2579, undefined, t39238, uint32_t(3)); })}; call(G.css2_2578, undefined, t39237, uint32_t(1)); }); set(t39242, NM(27), t39241, SITE(24948)); t39241; }); });
(void)({ const Value t39243 = c2_22187->v; invoke(t39243, NM(204), SITE(24949), nullptr, uint32_t(0)); });
(void)({ const Value t39244 = c2_22187->v; invoke(t39244, NM(291), SITE(24950), nullptr, uint32_t(0)); });
double nw_23342 = Jmax(2.0, Jround(((W9_23333 / m3_23324) / 3.0))); bool shopF_23343 = less(f2389(6.0, world_22189, i_23329), Value(0.4), 0); double open__23344 = ({ double t39248 = ({ Value t39247 = ({ const Value t39245[] = {get(L5_22245->v, NM(577), SITE(24951)), f2389(8.0, world_22189, i_23329), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_2614, undefined, t39245, uint32_t(5)); }); (num(t39247) * (1.0 - (0.8 * num(({ const Value t39246[] = {hour_22263->v, add(Value(22.0), f2389(9.0, world_22189, i_23329)), add(Value(22.1), f2389(9.0, world_22189, i_23329))}; call(G.ease_267, undefined, t39246, uint32_t(3)); }))))); }); (t39248 * (less(hour_22263->v, add(Value(5.0), f2389(9.0, world_22189, i_23329)), 0) ? 0.2 : 1.0)); });
{ double u_23347 = 0.0;
for (; (u_23347 < fl_23334); (u_23347 = (u_23347 + 1.0))) {
{ double j_23348 = 0.0;
for (; (j_23348 < nw_23342); (j_23348 = (j_23348 + 1.0))) {
{
double wx_23349 = (num(add(x_23336, Value(((W9_23333 * (j_23348 + 0.5)) / nw_23342)))) - (0.55 * m3_23324)); double wy_23350 = (y_23337 - (((u_23347 * 2.9) + 2.3) * m3_23324)); Value on14_23351 = ({ const Value t39251[] = {({ const Value t39252[] = {i_23329->v, Value(j_23348), Value((u_23347 + 7.0))}; call(G.hash_268, undefined, t39252, uint32_t(3)); }), ({ const Value t39253[] = {i_23329->v, Value(j_23348), Value((u_23347 + 8.0))}; call(G.hash_268, undefined, t39253, uint32_t(3)); })}; call(win3_22267->v, undefined, t39251, uint32_t(2)); });
if ((!truthy(u_23347) && shopF_23343)) {
continue;
}
(void)({ Value t39260 = c2_22187->v; ({ const Value t39259 = ({ const Value t39254[] = {({ const Value t39255[] = {({ const Value t39256[] = {({ const Value t39257 = L5_22245->v; ({ const Value t39258[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t39257, NM(193), SITE(24952), t39258, uint32_t(1)); }); }), get(L5_22245->v, NM(104), SITE(24953)), Value(0.3)}; call(G.mixc3_2579, undefined, t39256, uint32_t(3)); }), G.WARM11_2654, Value((0.85 * num(on14_23351)))}; call(G.mixc3_2579, undefined, t39255, uint32_t(3)); })}; call(G.css2_2578, undefined, t39254, uint32_t(1)); }); set(t39260, NM(27), t39259, SITE(24954)); t39259; }); });
(void)({ const Value t39261 = c2_22187->v; ({ const Value t39262[] = {Value(wx_23349), Value(wy_23350), Value((1.1 * m3_23324)), Value((1.35 * m3_23324))}; invoke(t39261, NM(46), SITE(24955), t39262, uint32_t(4)); }); });
if (truthy(({ const bool t39263 = (blur3_23328 < 9.0); !t39263 ? Value(t39263) : Value(u_23347); }))) {
(void)({ const Value t39264 = c2_22187->v; ({ const Value t39265[] = {Value(wx_23349), Value(wy_23350), Value((1.1 * m3_23324)), Value((1.35 * m3_23324))}; invoke(t39264, NM(607), SITE(24956), t39265, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_23343) {
{
(void)({ Value t39271 = c2_22187->v; ({ const Value t39270 = ({ const Value t39266[] = {({ const Value t39267[] = {({ const Value t39268 = L5_22245->v; ({ const Value t39269[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t39268, NM(193), SITE(24957), t39269, uint32_t(1)); }); }), G.WARM11_2654, Value((0.55 * open__23344))}; call(G.mixc3_2579, undefined, t39267, uint32_t(3)); })}; call(G.css2_2578, undefined, t39266, uint32_t(1)); }); set(t39271, NM(27), t39270, SITE(24958)); t39270; }); });
(void)({ const Value t39272 = c2_22187->v; ({ const Value t39273[] = {add(x_23336, Value((0.6 * m3_23324))), Value((y_23337 - (2.4 * m3_23324))), Value((W9_23333 - (1.2 * m3_23324))), Value((2.0 * m3_23324))}; invoke(t39272, NM(46), SITE(24959), t39273, uint32_t(4)); }); });
(void)({ Value t39279 = c2_22187->v; ({ const Value t39278 = ({ const Value t39274[] = {({ const Value t39275 = L5_22245->v; ({ const Value t39276[] = {({ Value t39277 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t39277, double(i32((num(f2389(7.0, world_22189, i_23329)) * 3.0)) | i32(0.0))); })}; invoke(t39275, NM(193), SITE(24960), t39276, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t39274, uint32_t(1)); }); set(t39279, NM(27), t39278, SITE(24961)); t39278; }); });
(void)({ const Value t39280 = c2_22187->v; invoke(t39280, NM(119), SITE(24962), nullptr, uint32_t(0)); });
(void)({ const Value t39281 = c2_22187->v; ({ const Value t39282[] = {add(x_23336, Value((0.4 * m3_23324))), Value((y_23337 - (2.9 * m3_23324)))}; invoke(t39281, NM(326), SITE(24963), t39282, uint32_t(2)); }); });
(void)({ const Value t39283 = c2_22187->v; ({ const Value t39284[] = {Value((num(add(x_23336, Value(W9_23333))) - (0.4 * m3_23324))), Value((y_23337 - (2.9 * m3_23324)))}; invoke(t39283, NM(276), SITE(24964), t39284, uint32_t(2)); }); });
(void)({ const Value t39285 = c2_22187->v; ({ const Value t39286[] = {add(x_23336, Value(W9_23333)), Value((y_23337 - (2.3 * m3_23324)))}; invoke(t39285, NM(276), SITE(24965), t39286, uint32_t(2)); }); });
(void)({ const Value t39287 = c2_22187->v; ({ const Value t39288[] = {x_23336, Value((y_23337 - (2.3 * m3_23324)))}; invoke(t39287, NM(276), SITE(24966), t39288, uint32_t(2)); }); });
(void)({ const Value t39289 = c2_22187->v; invoke(t39289, NM(204), SITE(24967), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w2388(const Call& c) { (void)c; Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22188 = c.fn->held_()[4]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_22189 = c.fn->held_()[7]; Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value st6_22190 = c.fn->held_()[19]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2388(f3_22208, dz_22200, s2_22210, carX_22218, box11_22188, right3_22222, smear_22289, world_22189, near14_22339, clearOf_22346, PX_22223, PY_22224, line10_22284, c2_22187, L5_22245, hour_22263, win3_22267, yh_22220, H0_22217, st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, land3_22205, v_22197, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, kit__22295)); }
// inner 84405
Value f2415(Value l_23528, Value name_23529, Value paint4_23530, Value leaf4_23531, Value z_23532, double crisp_23533, Box* c2_22187, Box* L5_22245, Box* airy2_22286, Box* WX_22246, Value st6_22190, Box* here3_22215) { Globals& G = *now_; 
double s0_23535 = f2416(0.0, l_23528);
{ double i_23547 = 5.0;
for (; ({ double t39765 = i_23547; less(Value(t39765), lengthOf(l_23528, SITE(25286)), 0); }); (void)(i_23547 = (i_23547 + 5.0))) {
if (!(f2416(i_23547, l_23528) == s0_23535)) {
{
Value parts5_23548 = construct(global(NM(653), SITE(25287)), nullptr, uint32_t(0));
{ double e_23549 = 0.0;
for (; ({ double t39767 = e_23549; less(Value(t39767), lengthOf(l_23528, SITE(25288)), 0); }); (void)(e_23549 = (e_23549 + 5.0))) {
{
double k2_23550 = f2416(e_23549, l_23528);
if ((k2_23550 > 0.0)) {
(void)({ const Value t39775 = ({ const Value t39774 = ({ const Value t39768 = parts5_23548; ({ const Value t39769[] = {Value(k2_23550)}; invoke(t39768, NM(75), SITE(25289), t39769, uint32_t(1)); }); }); truthy(t39774) ? t39774 : ({ const Value t39772 = ({ const Value t39770 = parts5_23548; ({ const Value t39771[] = {Value(k2_23550), Value(array())}; invoke(t39770, NM(76), SITE(25290), t39771, uint32_t(2)); }); }); ({ const Value t39773[] = {Value(k2_23550)}; invoke(t39772, NM(75), SITE(25291), t39773, uint32_t(1)); }); }); }); ({ const Value t39776[] = {element(l_23528, e_23549), element(l_23528, (e_23549 + 1.0)), element(l_23528, (e_23549 + 2.0)), element(l_23528, (e_23549 + 3.0)), element(l_23528, (e_23549 + 4.0))}; invoke(t39775, NM(2), SITE(25292), t39776, uint32_t(5)); }); });
}
}
} }
for (Walk t39777(({ const Value t39778 = parts5_23548; invoke(t39778, NM(1419), SITE(25293), nullptr, uint32_t(0)); })); t39777.next();) { Value p_23551 = t39777.now();
(void)f2415(p_23551, name_23529, paint4_23530, leaf4_23531, z_23532, crisp_23533, c2_22187, L5_22245, airy2_22286, WX_22246, st6_22190, here3_22215);
}
return undefined;
}
}
} }
Value P16_23536 = ({ const Value t39779 = global(NM(50), SITE(25294)); ({ const Value t39780[] = {c2_22187->v}; invoke(t39779, NM(463), SITE(25295), t39780, uint32_t(1)); }); }); Value move__23537 = ({ const Value t39781 = get(P16_23536, NM(326), SITE(25296)); truthy(t39781) ? t39781 : get(c2_22187->v, NM(326), SITE(25297)); }); Value line_2_23538 = ({ const Value t39782 = get(P16_23536, NM(276), SITE(25298)); truthy(t39782) ? t39782 : get(c2_22187->v, NM(276), SITE(25299)); });
double day17_23539 = (0.28 + (0.72 * num(get(L5_22245->v, NM(502), SITE(25300))))); Value sun_23540 = ({ const Value t39783[] = {Value((0.45 + (0.55 * ({ Value t39785 = get(L5_22245->v, NM(501), SITE(25301)); Jmax(num(t39785), ({ const double t39784 = (0.7 * num(get(L5_22245->v, NM(513), SITE(25302)))); truthy(t39784) ? t39784 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t39783, uint32_t(1)); }); Value big5_23542 = ({ const Value t39786 = l_23528; ({ const Value t39787[] = {Value(function(w2418, "", 3, {l_23528}, 2)), Value(0.0)}; invoke(t39786, NM(132), SITE(25303), t39787, uint32_t(2)); }); }); double A4_23543 = ({ double t39788 = ((crisp_23533 * num(f2417(big5_23542))) * day17_23539); (t39788 * (1.0 - f2611(z_23532, st6_22190, here3_22215))); });
if ((A4_23543 < 0.03)) {
return undefined;
}

if (((crisp_23533 * num(f2417(big5_23542))) <= 0.85)) {
(void)({ Value t39789 = Value(function(w2421, "", 1, {}, 2)); f2419(t39789, paint4_23530, (crisp_23533 * num(f2417(big5_23542))), 22.0, c2_22187, l_23528, name_23529, WX_22246, line_2_23538, move__23537); });
} else {
{
(void)({ Value t39792 = c2_22187->v; ({ const Value t39791 = ({ const Value t39790[] = {paint4_23530, Value((crisp_23533 * num(f2417(big5_23542))))}; call(G.css2_2578, undefined, t39790, uint32_t(2)); }); set(t39792, NM(27), t39791, SITE(25304)); t39791; }); });
{ Box* i_23572 = box(Value(0.0));
for (bool t39793 = false;; t39793 = true) { if (t39793) { i_23572 = box(i_23572->v); (void)(i_23572->v = add(i_23572->v, Value(5.0)));
 } if (!({ Value t39794 = i_23572->v; less(t39794, lengthOf(l_23528, SITE(25305)), 0); })) break;
{
Value T7_23573 = element(l_23528, add(i_23572->v, Value(3.0))); Value X_23574 = element(l_23528, add(i_23572->v, Value(1.0))); Value Y2_23575 = element(l_23528, add(i_23572->v, Value(2.0))); Value w2_23576 = ({ const Value t39795[] = {name_23529, element(l_23528, i_23572->v)}; call(G.workOf_284, undefined, t39795, uint32_t(2)); });
if ((!truthy(w2_23576) || !truthy(lengthOf(get(w2_23576, NM(68), SITE(25306)), SITE(25307))))) {
continue;
}
if (truthy(WX_22246->v)) {
(void)(G.BEND_2694 = ({ const Value t39796 = WX_22246->v; ({ const Value t39797[] = {X_23574, element(l_23528, add(i_23572->v, Value(4.0))), name_23529}; invoke(t39796, NM(683), SITE(25308), t39797, uint32_t(3)); }); }));
}
const Value t39801 = listOf(({ const Value t39799 = w2_23576; Value t39798 = get(t39799, NM(488), SITE(25309)); if (!truthy(t39798)) { t39798 = ({ const Value t39800 = Value(function(w2422, "", 0, {l_23528, Value(reinterpret_cast<uint64_t>(i_23572), 0)}, 2)); call(t39800, undefined, nullptr, uint32_t(0)); }); set(t39799, NM(488), t39798, SITE(25310)); } t39798; })); Value a2_23577 = element(t39801, 0.0); Value b_23578 = element(t39801, 1.0); Value d_23579 = element(t39801, 2.0); Value e_23580 = element(t39801, 3.0);
(void)({ const Value t39802 = c2_22187->v; invoke(t39802, NM(119), SITE(25311), nullptr, uint32_t(0)); });
if (equal(get(c2_22187->v, NM(537), SITE(25312)), Value(true))) {
(void)({ const Value t39803 = c2_22187->v; ({ const Value t39804[] = {({ const Value t39805[] = {get(w2_23576, NM(68), SITE(25313))}; call(G.massOf_283, undefined, t39805, uint32_t(1)); }), X_23574, Y2_23575, T7_23573, Value(1.0), G.BEND_2694}; invoke(t39803, NM(1463), SITE(25314), t39804, uint32_t(6)); }); });
} else {
for (Walk t39806(get(w2_23576, NM(68), SITE(25315))); t39806.next();) { Value q2_23588 = t39806.now();
{ double o_23589 = 0.0;
for (; ({ double t39808 = o_23589; less(Value(t39808), lengthOf(q2_23588, SITE(25316)), 0); }); (o_23589 = (o_23589 + 1.0))) {
{
Value y_23590 = element(element(q2_23588, o_23589), 1.0); Value x_23591 = add(X_23574, Value((num(({ Value t39809 = element(element(q2_23588, o_23589), 0.0); add(t39809, Value(((num(G.BEND_2694) * num(y_23590)) * num(y_23590)))); })) * num(T7_23573))));
if (truthy(o_23589)) { (void)({ const Value t39810 = c2_22187->v; ({ const Value t39811[] = {x_23591, Value((num(Y2_23575) - (num(y_23590) * num(T7_23573))))}; invoke(t39810, NM(276), SITE(25317), t39811, uint32_t(2)); }); });
 } else { (void)({ const Value t39812 = c2_22187->v; ({ const Value t39813[] = {x_23591, Value((num(Y2_23575) - (num(y_23590) * num(T7_23573))))}; invoke(t39812, NM(326), SITE(25318), t39813, uint32_t(2)); }); });
 }
}
} }
}
}
(void)({ const Value t39814[] = {add(X_23574, Value((num(a2_23577) * num(T7_23573)))), Value((num(Y2_23575) - (num(e_23580) * num(T7_23573)))), add(X_23574, Value((num(b_23578) * num(T7_23573)))), Value((num(Y2_23575) - (num(d_23579) * num(T7_23573)))), Value(function(w2423, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2))}; call(G.partOf_1076, undefined, t39814, uint32_t(5)); });
}
} }
}
}
(void)({ Value t39816 = Value(function(w2424, "", 1, {}, 2)); f2419(t39816, ({ const Value t39815[] = {paint4_23530, G.BLACK8_2658, Value(0.36)}; call(G.mixc3_2579, undefined, t39815, uint32_t(3)); }), (0.6 * A4_23543), MISSING, c2_22187, l_23528, name_23529, WX_22246, line_2_23538, move__23537); });
Value light5_23545 = ({ const Value t39817[] = {paint4_23530, ({ const Value t39818[] = {({ const Value t39819 = L5_22245->v; ({ const Value t39820[] = {leaf4_23531}; invoke(t39819, NM(66), SITE(25319), t39820, uint32_t(1)); }); }), get(L5_22245->v, NM(349), SITE(25320)), Value(0.22)}; call(G.mixc3_2579, undefined, t39818, uint32_t(3)); }), Value(0.62)}; call(G.mixc3_2579, undefined, t39817, uint32_t(3)); });
(void)({ const Value t39821[] = {({ const Value t39822[] = {({ const Value t39823 = get(L5_22245->v, NM(271), SITE(25321)); truthy(t39823) ? t39823 : Value(0.0); })}; call(G.sunLean_1026, undefined, t39822, uint32_t(1)); }), Value(function(w2425, "", 2, {light5_23545, Value(A4_23543), sun_23540, Value(reinterpret_cast<uint64_t>(c2_22187), 0), l_23528, name_23529, Value(reinterpret_cast<uint64_t>(WX_22246), 0), line_2_23538, move__23537}, 2))}; call(G.halves_1028, undefined, t39821, uint32_t(2)); });
(void)({ Value t39825 = Value(function(w2427, "", 1, {}, 2)); f2419(t39825, ({ const Value t39824[] = {paint4_23530, G.BLACK8_2658, Value(0.72)}; call(G.mixc3_2579, undefined, t39824, uint32_t(3)); }), (0.6 * A4_23543), 34.0, c2_22187, l_23528, name_23529, WX_22246, line_2_23538, move__23537); });
return undefined;
}
// footLow 84565
Value f2434(Value what_23660, Value X_23661, Value z_23662, Value st6_22190, Box* land3_22205) { Globals& G = *now_; 
Value w2_23663 = (truthy(get(st6_22190, NM(224), SITE(25417))) ? Value(0.0) : element(G.SPAN2_2686, what_23660));
if (!truthy(w2_23663)) {
return ({ const Value t39988 = land3_22205->v; ({ const Value t39989[] = {X_23661, z_23662}; invoke(t39988, NM(81), SITE(25418), t39989, uint32_t(2)); }); });
}
double low9_23664 = 1000000000.0;
{ double e_23665 = (-4.0);
for (; (e_23665 <= 4.0); (e_23665 = (e_23665 + 1.0))) {
(void)(low9_23664 = ({ double t39993 = low9_23664; Jmin(t39993, num(({ const Value t39991 = land3_22205->v; ({ const Value t39992[] = {add(X_23661, Value(((e_23665 * num(w2_23663)) / 4.0))), z_23662}; invoke(t39991, NM(81), SITE(25419), t39992, uint32_t(2)); }); }))); }));
} }
return Value(low9_23664);
}
// function 85698
Value w2490(const Call& c) { (void)c;   const double X_24121 = num(c.fn->held_()[0]);  Value b_24123 = c[0]; 
return Value(((X_24121 > (num(get(b_24123, NM(103), SITE(26299))) - 2.0)) && less(Value(X_24121), add(get(b_24123, NM(101), SITE(26300)), Value(2.0)), 0)));
}
// function 85714
Value w2493(const Call& c) { (void)c;     Value q2_24130 = c[0]; 
return Value(less(element(q2_24130, 1.0), Value(1.0), 1));
}
// function 86470
Value w2710(const Call& c) { (void)c;   Box* mine7_22471 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_25281 = c[0]; 
return ({ const Value t43774 = mine7_22471->v; ({ const Value t43775[] = {q2_25281}; invoke(t43774, NM(372), SITE(27640), t43775, uint32_t(1)); }); });
}
// function 88152
Value w2748(const Call& c) { (void)c;   const Value K2_25501 = c.fn->held_()[0]; const Value R6_25507 = c.fn->held_()[1]; const double d_25518 = num(c.fn->held_()[2]);  Value z_25519 = c[0]; 
return listed({({ const Value t44369 = K2_25501; ({ const Value t44370[] = {({ Value t44375 = ({ const Value t44371 = R6_25507; ({ const Value t44372[] = {z_25519}; invoke(t44371, NM(481), SITE(28143), t44372, uint32_t(1)); }); }); add(t44375, Value(((d_25518 * num(({ const Value t44373 = R6_25507; ({ const Value t44374[] = {z_25519}; invoke(t44373, NM(4), SITE(28144), t44374, uint32_t(1)); }); }))) / 2.0))); }), z_25519}; invoke(t44369, NM(523), SITE(28145), t44370, uint32_t(2)); }); }), ({ const Value t44376 = K2_25501; ({ const Value t44377[] = {({ const Value t44378 = get(K2_25501, NM(104), SITE(28146)); ({ const Value t44379[] = {({ Value t44384 = ({ const Value t44380 = R6_25507; ({ const Value t44381[] = {z_25519}; invoke(t44380, NM(481), SITE(28147), t44381, uint32_t(1)); }); }); add(t44384, Value(((d_25518 * num(({ const Value t44382 = R6_25507; ({ const Value t44383[] = {z_25519}; invoke(t44382, NM(4), SITE(28148), t44383, uint32_t(1)); }); }))) / 2.0))); }), z_25519}; invoke(t44378, NM(81), SITE(28149), t44379, uint32_t(2)); }); }), z_25519}; invoke(t44376, NM(524), SITE(28150), t44377, uint32_t(2)); }); })});
}
// function 90298
Value w2792(const Call& c) { (void)c;   const Value c2_25703 = c.fn->held_()[0]; const Value x_25698 = c.fn->held_()[1]; const double w_25700 = num(c.fn->held_()[2]); const Value y_25699 = c.fn->held_()[3]; const double h4_25701 = num(c.fn->held_()[4]); const double foot8_25719 = num(c.fn->held_()[5]); const Value css12_25705 = c.fn->held_()[6]; const Value shade10_25721 = c.fn->held_()[7]; const double hard_25722 = num(c.fn->held_()[8]); const Value o_25702 = c.fn->held_()[9];  Value side8_25738 = c[0]; Value share9_25739 = c[1]; 
(void)({ const Value t44801 = c2_25703; invoke(t44801, NM(119), SITE(28441), nullptr, uint32_t(0)); });
Value cx_25740 = add(x_25698, Value(({ double t44802 = (num(side8_25738) * w_25700); (t44802 * (0.02 + (0.06 * num(f2785(5.0, o_25702))))); })));
(void)({ const Value t44803 = c2_25703; ({ const Value t44804[] = {add(cx_25740, Value(((num(side8_25738) * w_25700) * 0.04))), Value((num(y_25699) - (h4_25701 * 1.1)))}; invoke(t44803, NM(326), SITE(28442), t44804, uint32_t(2)); }); });
(void)({ const Value t44805 = c2_25703; ({ const Value t44806[] = {cx_25740, Value((num(y_25699) - (h4_25701 * 0.8)))}; invoke(t44805, NM(276), SITE(28443), t44806, uint32_t(2)); }); });
(void)({ const Value t44807 = c2_25703; ({ const Value t44808[] = {add(cx_25740, Value(((num(side8_25738) * w_25700) * 0.05))), Value((num(y_25699) - (h4_25701 * 0.62)))}; invoke(t44807, NM(276), SITE(28444), t44808, uint32_t(2)); }); });
(void)({ const Value t44809 = c2_25703; ({ const Value t44810[] = {Value((num(cx_25740) - ((num(side8_25738) * w_25700) * 0.02))), Value((num(y_25699) - (h4_25701 * foot8_25719)))}; invoke(t44809, NM(276), SITE(28445), t44810, uint32_t(2)); }); });
(void)({ const Value t44811 = c2_25703; ({ const Value t44812[] = {add(cx_25740, Value(((num(side8_25738) * w_25700) * 0.12))), Value((num(y_25699) - ((h4_25701 * foot8_25719) * 0.55)))}; invoke(t44811, NM(276), SITE(28446), t44812, uint32_t(2)); }); });
(void)({ const Value t44813 = c2_25703; ({ const Value t44814[] = {add(cx_25740, Value(((num(side8_25738) * w_25700) * 0.06))), add(y_25699, Value(6.0))}; invoke(t44813, NM(276), SITE(28447), t44814, uint32_t(2)); }); });
(void)({ const Value t44815 = c2_25703; ({ const Value t44816[] = {add(cx_25740, Value(((num(side8_25738) * w_25700) * 1.2))), add(y_25699, Value(6.0))}; invoke(t44815, NM(276), SITE(28448), t44816, uint32_t(2)); }); });
(void)({ const Value t44817 = c2_25703; ({ const Value t44818[] = {add(cx_25740, Value(((num(side8_25738) * w_25700) * 1.2))), Value((num(y_25699) - (h4_25701 * 1.1)))}; invoke(t44817, NM(276), SITE(28449), t44818, uint32_t(2)); }); });
(void)({ const Value t44819 = c2_25703; invoke(t44819, NM(277), SITE(28450), nullptr, uint32_t(0)); });
(void)({ const Value t44821 = ({ const Value t44820[] = {shade10_25721, Value(((0.72 * hard_25722) * num(share9_25739)))}; call(css12_25705, undefined, t44820, uint32_t(2)); }); set(c2_25703, NM(27), t44821, SITE(28451)); t44821; });
(void)({ const Value t44822 = c2_25703; invoke(t44822, NM(204), SITE(28452), nullptr, uint32_t(0)); });
return undefined;
}
// function 90486
Value w2809(const Call& c) { (void)c;     Value q2_25890 = c[0]; 
return Value((truthy(get(q2_25890, NM(342), SITE(28625))) ? 1.0 : 0.0));
}
// function 91602
Value w2833(const Call& c) { (void)c;   Box* i_26033 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_26037 = c.fn->held_()[1]; const Value q2_26038 = c.fn->held_()[2]; const Value world_26015 = c.fn->held_()[3];  Value n3_26041 = c[0]; 
return (equal(i_26033->v, chapel_26037) ? (equal(n3_26041, Value(2.0)) ? Value(0.9) : f2831(n3_26041, world_26015, i_26033)) : (equal(n3_26041, Value(2.0)) ? get(q2_26038, NM(152), SITE(28774)) : (equal(n3_26041, Value(5.0)) ? ({ const Value t45321 = get(q2_26038, NM(1644), SITE(28775)); !t45321.none() ? t45321 : f2831(Value(5.0), world_26015, i_26033); }) : (equal(n3_26041, get(q2_26038, NM(91), SITE(28777))) ? get(q2_26038, NM(81), SITE(28776)) : f2831(n3_26041, world_26015, i_26033)))));
}
// function 100270
Value w3063(const Call& c) { (void)c;   const double out10_27671 = num(c.fn->held_()[0]); const Value K2_27658 = c.fn->held_()[1];  Value f3_27685 = c[0]; 
if ((out10_27671 < 0.02)) {
return undefined;
}
const Value t48914 = K2_27658; needObject(t48914); Value c2_27686 = get(t48914, NM(186), SITE(30897)); Value a2_27687 = get(c2_27686, NM(30), SITE(30898));
(void)({ const double t48915 = (num(a2_27687) * out10_27671); set(c2_27686, NM(30), Value(t48915), SITE(30899)); t48915; });
(void)call(f3_27685, undefined, nullptr, uint32_t(0));
(void)({ const Value t48916 = a2_27687; set(c2_27686, NM(30), t48916, SITE(30900)); t48916; });
return undefined;
}
// fronts7 103396
Value f3169(Value K2_28523) { Globals& G = *now_; 
const Value t50669 = K2_28523; needObject(t50669); Value world_28524 = get(t50669, NM(515), SITE(31937)); Value right3_28525 = get(t50669, NM(526), SITE(31938)); Value box11_28526 = get(t50669, NM(488), SITE(31939)); Value PX_28527 = get(t50669, NM(523), SITE(31940)); Value PY_28528 = get(t50669, NM(524), SITE(31941)); Value f3_28529 = get(t50669, NM(116), SITE(31942)); Value dz_28530 = get(t50669, NM(517), SITE(31943)); Value s2_28531 = get(t50669, NM(103), SITE(31944)); Value around2_28532 = get(t50669, NM(450), SITE(31945)); Value clearOf_28533 = get(t50669, NM(530), SITE(31946)); Value c2_28534 = get(t50669, NM(186), SITE(31947)); double z_28535 = 60.0; double m3_28536 = (num(f3_28529) / num(add(Value(z_28535), dz_28530))); double G23_28537 = 5.2; double a2_28538 = std::floor(((num(s2_28531) - ((({ Value t50671 = ({ const Value t50670[] = {s2_28531, Value(z_28535)}; call(PX_28527, undefined, t50670, uint32_t(2)); }); (num(t50671) - num(get(box11_28526, NM(7), SITE(31948)))); }) + 40.0) / m3_28536)) / G23_28537)); double b_28539 = std::ceil((num(add(s2_28531, Value((((num(right3_28525) - num(({ const Value t50672[] = {s2_28531, Value(z_28535)}; call(PX_28527, undefined, t50672, uint32_t(2)); }))) + 40.0) / m3_28536)))) / G23_28537)); Value mat5_28540 = ({ const Value t50673[] = {K2_28523}; call(G.near6_3195, undefined, t50673, uint32_t(1)); }); Value ink2_28541 = ({ const Value t50674 = K2_28523; ({ const Value t50675[] = {get(K2_28523, NM(49), SITE(31949)), Value(0.7)}; invoke(t50674, NM(479), SITE(31950), t50675, uint32_t(2)); }); }); Value wide4_28542 = made(SHAPE(531), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t50676 = 0.9; set(c2_28534, NM(290), Value(t50676), SITE(31951)); t50676; });
(void)({ const Value t50677 = ink2_28541; set(c2_28534, NM(289), t50677, SITE(31952)); t50677; });
{ Box* i_28543 = box(Value(a2_28538));
for (bool t50678 = false;; t50678 = true) { if (t50678) { i_28543 = box(i_28543->v); (i_28543->v = Value((num(i_28543->v) + 1.0)));
 } if (!less(i_28543->v, Value(b_28539), 2)) break;
{
double X_28544 = (num(i_28543->v) * G23_28537); Value r4_28545 = Value(function(w3170, "r4", 1, {world_28524, Value(reinterpret_cast<uint64_t>(i_28543), 0)}, 2)); Value t_28546 = ({ const Value t50679[] = {K2_28523, Value(X_28544)}; call(G.homeAt_996, undefined, t50679, uint32_t(2)); });
if (truthy(({ const bool t50683 = ((!truthy(t_28546) || less(f3170(Value(0.0), world_28524, i_28543), Value(0.9), 1)) || !truthy(({ const Value t50680[] = {Value((X_28544 + 2.6)), Value(24.0)}; call(clearOf_28533, undefined, t50680, uint32_t(2)); }))); t50683 ? Value(t50683) : ({ const Value t50681 = around2_28532; ({ const Value t50682[] = {Value(function(w3171, "", 1, {Value(X_28544), wide4_28542}, 2))}; invoke(t50681, NM(73), SITE(31953), t50682, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t50689 = ({ const Value t50684[] = {K2_28523, ({ const Value t50685[] = {Value(X_28544), Value(z_28535)}; call(PX_28527, undefined, t50685, uint32_t(2)); }), add(({ const Value t50686[] = {({ const Value t50687 = world_28524; ({ const Value t50688[] = {Value((X_28544 + 2.6))}; invoke(t50687, NM(42), SITE(31954), t50688, uint32_t(1)); }); }), Value(z_28535)}; call(PY_28528, undefined, t50686, uint32_t(2)); }), Value(2.0)), Value(m3_28536), ink2_28541}; call(G.pen5_3198, undefined, t50684, uint32_t(5)); }); f3172(K2_28523, t50689, r4_28545, mat5_28540, i_28543->v, G23_28537, Value(X_28544)); });
}
} }
(void)f3174(K2_28523);
return undefined;
}
Value w3169(const Call& c) { (void)c;  return Value(f3169(c[0])); }
// over13 103954
Value f3200(Value K2_28838, Value n3_28839, Value z_28840, Value i0_28841, Value N8_28842, Value x02_28843, Value dx_28844, Value SP_28845, Value Y_28846) { Globals& G = *now_; 
(void)({ const Value t51344 = G.view5_3268; ({ const Value t51345[] = {K2_28838, n3_28839, z_28840, i0_28841, N8_28842, x02_28843, dx_28844, SP_28845, Y_28846}; invoke(t51344, NM(159), SITE(32335), t51345, uint32_t(9)); }); });
Value A3_28847 = ({ Value t51346 = get(K2_28838, NM(619), SITE(32336)); element(t51346, get(K2_28838, NM(620), SITE(32337))); }); Value B14_28848 = ({ Value t51347 = get(K2_28838, NM(619), SITE(32338)); element(t51347, get(K2_28838, NM(622), SITE(32339))); });
if (truthy(({ const bool t51348 = equal(z_28840, Value(15000.0)); !t51348 ? Value(t51348) : f3201(TX(2198), A3_28847, B14_28848); }))) {
(void)f3176(K2_28838);
}
if (truthy(({ const Value t51349 = element(G.FIELD3_3292, z_28840); !truthy(t51349) ? t51349 : f3201(TX(2199), A3_28847, B14_28848); }))) {
(void)f3182(K2_28838, z_28840, i0_28841, N8_28842, x02_28843, dx_28844, SP_28845, Y_28846);
}
if (truthy(({ const bool t51350 = ((equal(z_28840, Value(150.0)) || equal(z_28840, Value(95.0))) || equal(z_28840, Value(68.0))); !t51350 ? Value(t51350) : f3201(TX(2200), A3_28847, B14_28848); }))) {
(void)f3188(K2_28838, z_28840, i0_28841, N8_28842, x02_28843, dx_28844, SP_28845, Y_28846);
}
if (truthy(({ const bool t51351 = (((equal(z_28840, Value(1800.0)) || equal(z_28840, Value(900.0))) || equal(z_28840, Value(480.0))) || equal(z_28840, Value(260.0))); !t51351 ? Value(t51351) : f3201(TX(1994), A3_28847, B14_28848); }))) {
(void)({ const Value t51352[] = {K2_28838, z_28840, i0_28841, N8_28842, x02_28843, dx_28844, SP_28845, Y_28846}; call(G.skyline3_7762, undefined, t51352, uint32_t(8)); });
}
return undefined;
}
Value w3200(const Call& c) { (void)c;  return Value(f3200(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 105570
Value w3240(const Call& c) { (void)c;   const Value c2_29175 = c.fn->held_()[0];   
return ({ const Value t52165 = c2_29175; invoke(t52165, NM(204), SITE(32750), nullptr, uint32_t(0)); });
}
// person3 117422
Value f3465(Value K2_31225, Value X_31226, Value z_31227, Value o_31228, double up__31229) { Globals& G = *now_; if (missing(up__31229)) up__31229 = 0.0; 
if (truthy(get(K2_31225, NM(1728), SITE(35346)))) {
return undefined;
}
Value x_31230 = ({ const Value t56612 = K2_31225; ({ const Value t56613[] = {X_31226, z_31227}; invoke(t56612, NM(523), SITE(35347), t56613, uint32_t(2)); }); });
if ((less(x_31230, Value((num(get(get(K2_31225, NM(488), SITE(35348)), NM(7), SITE(35349))) - 20.0)), 0) || less(x_31230, add(get(K2_31225, NM(526), SITE(35350)), Value(20.0)), 1))) {
return undefined;
}
double m3_31231 = ({ Value t56614 = get(K2_31225, NM(116), SITE(35351)); (num(t56614) / num(add(z_31227, get(K2_31225, NM(517), SITE(35352))))); }); Value y_31232 = ({ const Value t56615 = K2_31225; ({ const Value t56616[] = {add(({ const Value t56617 = get(K2_31225, NM(515), SITE(35353)); ({ const Value t56618[] = {X_31226}; invoke(t56617, NM(42), SITE(35354), t56618, uint32_t(1)); }); }), Value(up__31229)), z_31227}; invoke(t56615, NM(524), SITE(35355), t56616, uint32_t(2)); }); }); Value n3_31233 = ({ const Value t56619 = get(o_31228, NM(323), SITE(35356)); !t56619.none() ? t56619 : Value((0.74 * num(get(get(K2_31225, NM(207), SITE(35357)), NM(65), SITE(35358))))); }); Value t_31234 = Value(function(w3466, "t", 1, {K2_31225, n3_31233}, 2));
if ((less(get(get(K2_31225, NM(207), SITE(35359)), NM(501), SITE(35360)), Value(0.05), 1) && !truthy(up__31229))) {
{
(void)({ Value t56623 = get(K2_31225, NM(186), SITE(35364)); ({ const Value t56622 = ({ const Value t56620 = K2_31225; ({ const Value t56621[] = {G.BLACK17_3703, Value((0.34 * num(get(get(K2_31225, NM(207), SITE(35361)), NM(501), SITE(35362)))))}; invoke(t56620, NM(479), SITE(35363), t56621, uint32_t(2)); }); }); set(t56623, NM(27), t56622, SITE(35365)); t56622; }); });
(void)({ const Value t56624 = get(K2_31225, NM(186), SITE(35366)); invoke(t56624, NM(119), SITE(35367), nullptr, uint32_t(0)); });
(void)({ const Value t56625 = get(K2_31225, NM(186), SITE(35368)); ({ const Value t56626[] = {x_31230, y_31232, Value((0.4 * m3_31231)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU49_3701)}; invoke(t56625, NM(324), SITE(35369), t56626, uint32_t(7)); }); });
(void)({ const Value t56627 = get(K2_31225, NM(186), SITE(35370)); invoke(t56627, NM(204), SITE(35371), nullptr, uint32_t(0)); });
}
}
(void)({ Value t56637 = get(K2_31225, NM(186), SITE(35372)); f959(t56637, x_31230, y_31232, Value(m3_31231), ({ Obj* t56628 = object(5); copyInto(t56628, o_31228); t56628->put(NM(168), t_31234); t56628->put(NM(49), ({ const Value t56629 = K2_31225; ({ const Value t56630[] = {({ const Value t56631 = K2_31225; ({ const Value t56632[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K2_31225, NM(207), SITE(35373)), NM(65), SITE(35374))}; invoke(t56631, NM(480), SITE(35375), t56632, uint32_t(3)); }); }), Value(0.62)}; invoke(t56629, NM(479), SITE(35376), t56630, uint32_t(2)); }); })); t56628->put(NM(507), ({ Value t56634 = get(K2_31225, NM(507), SITE(35377)); add(t56634, ({ const Value t56633 = get(o_31228, NM(80), SITE(35378)); truthy(t56633) ? t56633 : Value(0.0); })); })); t56628->put(NM(174), ({ Value t56636 = get(K2_31225, NM(507), SITE(35379)); add(t56636, ({ const Value t56635 = get(o_31228, NM(80), SITE(35380)); truthy(t56635) ? t56635 : Value(0.0); })); })); Value{t56628}; })); });
return undefined;
}
// boats 118293
Value f3566(Value K2_31793, Value Q6_31794) { Globals& G = *now_; 
if (truthy(get(K2_31793, NM(1728), SITE(36181)))) {
return undefined;
}
for (Walk t58081(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t58081.next();) { const Value t58082 = listOf(t58081.now()); Value z_31795 = element(t58082, 0.0); Value v_31796 = element(t58082, 1.0); Value G23_31797 = element(t58082, 2.0);
{
const Value t58084 = listOf(({ const Value t58083[] = {K2_31793, z_31795, Value(20.0)}; call(G.span3_3705, undefined, t58083, uint32_t(3)); })); Value x02_31798 = element(t58084, 0.0); Value x12_31799 = element(t58084, 1.0); double off3_31800 = (num(v_31796) * num(get(K2_31793, NM(507), SITE(36182))));
{ Box* i_31801 = box(Value(std::floor(((num(x02_31798) - off3_31800) / num(G23_31797)))));
for (bool t58085 = false;; t58085 = true) { if (t58085) { i_31801 = box(i_31801->v); (i_31801->v = Value((num(i_31801->v) + 1.0)));
 } if (!({ Value t58086 = i_31801->v; less(t58086, Value(std::ceil(((num(x12_31799) - off3_31800) / num(G23_31797)))), 2); })) break;
{

if (less(f3567(0.0, Q6_31794, z_31795, i_31801), Value(0.7), 1)) {
continue;
}
double X_31803 = ((num(({ Value t58087 = i_31801->v; add(t58087, f3567(1.0, Q6_31794, z_31795, i_31801)); })) * num(G23_31797)) + off3_31800);
if ((less(Value(X_31803), add(({ const Value t58088 = Q6_31794; ({ const Value t58089[] = {z_31795}; invoke(t58088, NM(60), SITE(36183), t58089, uint32_t(1)); }); }), Value(14.0)), 0) || (X_31803 > (num(({ const Value t58090 = Q6_31794; ({ const Value t58091[] = {z_31795}; invoke(t58090, NM(129), SITE(36184), t58091, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_31804 = ({ Value t58092 = get(K2_31793, NM(116), SITE(36185)); (num(t58092) / num(add(z_31795, get(K2_31793, NM(517), SITE(36186))))); }); Value P15_31805 = ({ const Value t58093[] = {K2_31793, ({ const Value t58094 = K2_31793; ({ const Value t58095[] = {Value(X_31803), z_31795}; invoke(t58094, NM(523), SITE(36187), t58095, uint32_t(2)); }); }), ({ const Value t58096 = K2_31793; ({ const Value t58097[] = {Value(({ double t58102 = ({ Value t58100 = ({ const Value t58098 = Q6_31794; ({ const Value t58099[] = {Value(X_31803)}; invoke(t58098, NM(611), SITE(36188), t58099, uint32_t(1)); }); }); (num(t58100) - G.DEEP2_3741); }); (t58102 + (0.06 * std::sin(num(({ double t58101 = (num(get(K2_31793, NM(507), SITE(36189))) * 0.9); add(Value(t58101), i_31801->v); }))))); })), z_31795}; invoke(t58096, NM(524), SITE(36190), t58097, uint32_t(2)); }); }), Value(m3_31804), ({ const Value t58103 = K2_31793; ({ const Value t58104[] = {get(K2_31793, NM(49), SITE(36191)), Value(0.7)}; invoke(t58103, NM(479), SITE(36192), t58104, uint32_t(2)); }); }), Value(Jsign(num(v_31796)))}; call(G.pen5_3198, undefined, t58093, uint32_t(6)); }); bool big4_31807 = less(f3567(2.0, Q6_31794, z_31795, i_31801), Value(0.4), 0);
(void)({ const double t58105 = 0.8; set(get(K2_31793, NM(186), SITE(36193)), NM(290), Value(t58105), SITE(36194)); t58105; });
if (big4_31807) {
{
(void)({ const Value t58106 = P15_31805; ({ const Value t58107[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3568(listed({Value(206.0), Value(208.0), Value(204.0)}), K2_31793)}; invoke(t58106, NM(722), SITE(36195), t58107, uint32_t(2)); }); });
(void)({ const Value t58108 = P15_31805; ({ const Value t58109[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t58110 = K2_31793; ({ const Value t58111[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K2_31793, NM(207), SITE(36196)), NM(65), SITE(36197))))))}; invoke(t58110, NM(479), SITE(36198), t58111, uint32_t(2)); }); })}; invoke(t58108, NM(722), SITE(36199), t58109, uint32_t(2)); }); });
(void)({ const Value t58112 = P15_31805; ({ const Value t58113[] = {({ const Value t58114 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t58115[] = {Value(function(w3569, "", 1, {}, 2))}; invoke(t58114, NM(16), SITE(36200), t58115, uint32_t(1)); }); })}; invoke(t58112, NM(210), SITE(36201), t58113, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t58116 = P15_31805; ({ const Value t58117[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3568(({ const Value t58119 = ({ Value t58118 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t58118, double(i32(Jmod(num(i_31801->v), 3.0)) & i32(3.0))); }); truthy(t58119) ? t58119 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K2_31793)}; invoke(t58116, NM(722), SITE(36202), t58117, uint32_t(2)); }); });
(void)({ const Value t58120 = P15_31805; ({ const Value t58121[] = {Value((-0.6)), Value(1.5), Value(0.24), f3568(listed({Value(180.0), Value(140.0), Value(110.0)}), K2_31793)}; invoke(t58120, NM(349), SITE(36203), t58121, uint32_t(4)); }); });
(void)({ const Value t58122 = P15_31805; ({ const Value t58123[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3568(listed({Value(70.0), Value(90.0), Value(120.0)}), K2_31793), Value(Jmax(1.4, (0.4 * m3_31804)))}; invoke(t58122, NM(210), SITE(36204), t58123, uint32_t(3)); }); });
}
}
(void)({ Value t58127 = get(K2_31793, NM(186), SITE(36206)); ({ const Value t58126 = ({ const Value t58124 = K2_31793; ({ const Value t58125[] = {G.WARM21_3648, Value(0.28)}; invoke(t58124, NM(479), SITE(36205), t58125, uint32_t(2)); }); }); set(t58127, NM(27), t58126, SITE(36207)); t58126; }); });
{ double e_31811 = 0.0;
for (; (e_31811 < 4.0); (e_31811 = (e_31811 + 1.0))) {
(void)({ const Value t58129 = get(K2_31793, NM(186), SITE(36208)); ({ const Value t58130[] = {Value(({ Value t58133 = ({ const Value t58131 = P15_31805; ({ const Value t58132[] = {Value(0.0)}; invoke(t58131, NM(481), SITE(36209), t58132, uint32_t(1)); }); }); (num(t58133) - (((4.0 - e_31811) * m3_31804) * 0.6)); })), ({ const Value t58134 = P15_31805; ({ const Value t58135[] = {Value(((-0.5) - (e_31811 * 0.7)))}; invoke(t58134, NM(485), SITE(36210), t58135, uint32_t(1)); }); }), Value((((4.0 - e_31811) * m3_31804) * 1.2)), Value(1.0)}; invoke(t58129, NM(46), SITE(36211), t58130, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// y 118399
Value f3576(Value X_31879, Value K2_31865, Value Q6_31866, double z_31867) { 
return ({ const Value t58355 = K2_31865; ({ const Value t58356[] = {add(({ const Value t58357 = Q6_31866; ({ const Value t58358[] = {X_31879}; invoke(t58357, NM(611), SITE(36347), t58358, uint32_t(1)); }); }), Value(0.4)), Value(z_31867)}; invoke(t58355, NM(524), SITE(36348), t58356, uint32_t(2)); }); });
}
// cave 118436
Value f3580(Value K2_31899, Value t_31900) { Globals& G = *now_; 
const Value t58379 = K2_31899; needObject(t58379); Value c2_31901 = get(t58379, NM(186), SITE(36356)); Value PX_31902 = get(t58379, NM(523), SITE(36357)); Value PY_31903 = get(t58379, NM(524), SITE(36358)); Value world_31904 = get(t58379, NM(515), SITE(36359)); Value box11_31905 = get(t58379, NM(488), SITE(36360)); Value right3_31906 = get(t58379, NM(526), SITE(36361)); Value bot_31907 = get(t58379, NM(521), SITE(36362)); Value X0_31908 = get(t58379, NM(613), SITE(36363)); Value X1_31909 = get(t58379, NM(614), SITE(36364)); double TZ2_31910 = 29.0;
(void)f3586(K2_31899, t_31900);
for (Walk t58380(get(t_31900, NM(102), SITE(36365))); t58380.next();) { Value h4_31911 = t58380.now();
{
if ((({ Value t58381 = get(h4_31911, NM(129), SITE(36366)); less(t58381, Value((num(X0_31908) - 40.0)), 0); }) || ({ Value t58382 = get(h4_31911, NM(60), SITE(36367)); less(t58382, add(X1_31909, Value(40.0)), 1); }))) {
{
if (((({ Value t58383 = get(h4_31911, NM(60), SITE(36368)); (num(t58383) - num(get(K2_31899, NM(103), SITE(36369)))); }) > 0.0) && (({ Value t58384 = get(h4_31911, NM(60), SITE(36370)); (num(t58384) - num(get(K2_31899, NM(103), SITE(36371)))); }) < 900.0))) {
(void)(void)(({ const Value t58385[] = {world_31904, h4_31911}; call(G.hallPlace_3712, undefined, t58385, uint32_t(2)); })), f3585();
}
continue;
}
}
Value Q6_31912 = ({ const Value t58386[] = {world_31904, h4_31911}; call(G.hallPlace_3712, undefined, t58386, uint32_t(2)); });
Value l_31914 = Value(array());
(void)f3582(get(h4_31911, NM(60), SITE(36372)), 1.0, 0.0, l_31914, h4_31911, world_31904);
Value n3_31916 = lengthOf(l_31914, SITE(36373));
(void)f3582(get(h4_31911, NM(129), SITE(36374)), (-1.0), 1.0, l_31914, h4_31911, world_31904);
Value p_31917 = ({ const Value t58393 = ({ Arr* t58387 = array(2); spread(t58387, ({ const Value t58388 = l_31914; ({ const Value t58389[] = {Value(0.0), n3_31916}; invoke(t58388, NM(74), SITE(36375), t58389, uint32_t(2)); }); })); spread(t58387, ({ const Value t58392 = ({ const Value t58390 = l_31914; ({ const Value t58391[] = {n3_31916}; invoke(t58390, NM(74), SITE(36376), t58391, uint32_t(1)); }); }); invoke(t58392, NM(59), SITE(36377), nullptr, uint32_t(0)); })); Value{t58387}; }); ({ const Value t58394[] = {Value(function(w3583, "", 1, {PX_31902, Value(TZ2_31910), PY_31903}, 2))}; invoke(t58393, NM(16), SITE(36378), t58394, uint32_t(1)); }); });
(void)({ const Value t58395 = c2_31901; invoke(t58395, NM(35), SITE(36379), nullptr, uint32_t(0)); });
(void)({ const Value t58396 = c2_31901; invoke(t58396, NM(119), SITE(36380), nullptr, uint32_t(0)); });
(void)({ const Value t58397 = p_31917; ({ const Value t58398[] = {Value(function(w3584, "", 2, {c2_31901}, 2))}; invoke(t58397, NM(21), SITE(36381), t58398, uint32_t(1)); }); });
(void)({ const Value t58399 = c2_31901; invoke(t58399, NM(277), SITE(36382), nullptr, uint32_t(0)); });
(void)({ const Value t58400 = c2_31901; invoke(t58400, NM(121), SITE(36383), nullptr, uint32_t(0)); });
(void)f3546(K2_31899, Q6_31912);
(void)({ const Value t58401 = c2_31901; invoke(t58401, NM(40), SITE(36384), nullptr, uint32_t(0)); });
for (Walk t58402(listed({listed({Value(1.0), n3_31916}), listed({n3_31916, Value((num(lengthOf(p_31917, SITE(36385))) - 1.0))})})); t58402.next();) { const Value t58403 = listOf(t58402.now()); Value a2_31928 = element(t58403, 0.0); Value b_31929 = element(t58403, 1.0);
{
(void)({ const Value t58404 = c2_31901; invoke(t58404, NM(119), SITE(36386), nullptr, uint32_t(0)); });
{ Value i_31930 = a2_31928;
for (; less(i_31930, b_31929, 0); (i_31930 = Value((num(i_31930) + 1.0)))) {
(void)({ const Value t58406 = c2_31901; ({ const Value t58407[] = {element(element(p_31917, i_31930), 0.0), element(element(p_31917, i_31930), 1.0)}; invoke(t58406, NM(276), SITE(36387), t58407, uint32_t(2)); }); });
} }
(void)({ const Value t58414 = ({ const Value t58408 = K2_31899; ({ const Value t58409[] = {({ const Value t58410 = K2_31899; ({ const Value t58411[] = {({ const Value t58412 = get(K2_31899, NM(207), SITE(36388)); ({ const Value t58413[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t58412, NM(193), SITE(36389), t58413, uint32_t(1)); }); }), get(get(K2_31899, NM(207), SITE(36390)), NM(104), SITE(36391)), Value(0.1)}; invoke(t58410, NM(480), SITE(36392), t58411, uint32_t(3)); }); }), Value(0.9)}; invoke(t58408, NM(479), SITE(36393), t58409, uint32_t(2)); }); }); set(c2_31901, NM(289), t58414, SITE(36394)); t58414; });
(void)({ const double t58415 = 2.4; set(c2_31901, NM(290), Value(t58415), SITE(36395)); t58415; });
(void)({ const Value t58416 = c2_31901; invoke(t58416, NM(291), SITE(36396), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box11_31905; undefined; });
(void)({ right3_31906; undefined; });
(void)({ bot_31907; undefined; });
return undefined;
}
Value w3580(const Call& c) { (void)c;  return Value(f3580(c[0], c[1])); }
// function 118823
Value w3634(const Call& c) { Globals& G = *now_; (void)c;     Value x_32195 = c[0]; Value e_32196 = c[1]; 
return ({ const Value t58997[] = {Value(std::tan(({ Value t58999 = ({ const Value t58998[] = {e_32196, Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t58998, uint32_t(3)); }); (num(t58999) * G.RAD9_3751); })))}; call(G.space_3755, undefined, t58997, uint32_t(1)); });
}
// r4 118844
Value f3639(Value i_32209, Value seed2_32200, Value k_32204, double n3_32205) { Globals& G = *now_; 
return ({ const Value t59011[] = {seed2_32200, add(Value((7900.0 + (num(k_32204) * 20.0))), i_32209), Value(n3_32205)}; call(G.hash_268, undefined, t59011, uint32_t(3)); });
}
Value w3639(const Call& c) { (void)c; const Value seed2_32200 = c.fn->held_()[0]; const Value k_32204 = c.fn->held_()[1]; const double n3_32205 = num(c.fn->held_()[2]); return Value(f3639(c[0], seed2_32200, k_32204, n3_32205)); }
// house5 121743
Value f3759(Value K2_33244, Value P15_33245, Value r4_33246, Value mat5_33247, double i_33248, double G23_33249, Value name_33250) { Globals& G = *now_; 
const Value t61170 = K2_33244; needObject(t61170); Value L5_33251 = get(t61170, NM(207), SITE(38137)); Value c2_33252 = get(t61170, NM(186), SITE(38138)); Value kind3_33254 = (truthy(double(i32(i_33248) & i32(1.0))) ? ({ const Value t61173 = ({ const Value t61171 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t61172[] = {Value(function(w3761, "", 1, {Value(i_33248), K2_33244}, 2))}; invoke(t61171, NM(16), SITE(38139), t61172, uint32_t(1)); }); }); ({ const Value t61174[] = {Value(function(w3762, "", 1, {Value(i_33248), K2_33244}, 2))}; invoke(t61173, NM(208), SITE(38140), t61174, uint32_t(1)); }); }) : Value(f3760(i_33248, K2_33244))); Value wall6_33255 = ({ const Value t61175[] = {({ Value t61177 = G.HULL4_3859; element(t61177, double(i32((num(({ const Value t61176[] = {Value(2.0)}; call(r4_33246, undefined, t61176, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_33247, undefined, t61175, uint32_t(1)); }); Value dark5_33256 = ({ const Value t61178[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_33247, undefined, t61178, uint32_t(1)); }); Value col_33257 = ({ Value t61180 = listed({G.CYAN2_3854, G.AMBER3_3856, G.ROSE3_3857, G.MINT2_3858, G.VIOLET2_3855}); element(t61180, double(i32((num(({ const Value t61179[] = {Value(3.0)}; call(r4_33246, undefined, t61179, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm16_33258 = ({ const Value t61181 = K2_33244; ({ const Value t61182[] = {({ const Value t61183 = K2_33244; ({ const Value t61184[] = {({ const Value t61185 = mat5_33247; ({ const Value t61186[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t61185, NM(1757), SITE(38141), t61186, uint32_t(1)); }); }), G.WARM24_3851, Value((0.82 * num(({ const Value t61187 = L5_33251; ({ const Value t61188[] = {({ const Value t61189[] = {Value(4.0)}; call(r4_33246, undefined, t61189, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t61187, NM(220), SITE(38142), t61188, uint32_t(4)); }); }))))}; invoke(t61183, NM(480), SITE(38143), t61184, uint32_t(3)); }); })}; invoke(t61181, NM(479), SITE(38144), t61182, uint32_t(1)); }); });

if (equal(kind3_33254, Value(0.0))) {
{
(void)f3741(K2_33244, P15_33245, Value(9.0), Value(8.4), made(SHAPE(603), {mat5_33247, Value(i_33248), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3765(9.0, MISSING, P15_33245, dark5_33256, warm16_33258, L5_33251, K2_33244);
(void)f3763(9.0, 8.6, 1.1, MISSING, P15_33245, name_33250, mat5_33247, K2_33244, col_33257, L5_33251, r4_33246);
}
} else {
if (equal(kind3_33254, Value(1.0))) {
{
for (Walk t61190(({ Arr* t61192 = array(3); t61192->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t61192->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t61192, (less(({ const Value t61193[] = {Value(6.0)}; call(r4_33246, undefined, t61193, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t61192}; })); t61190.next();) { const Value t61191 = listOf(t61190.now()); Value x_33271 = element(t61191, 0.0); Value y_33272 = element(t61191, 1.0); Value w_33273 = element(t61191, 2.0);
{
(void)({ const Value t61194 = P15_33245; ({ const Value t61195[] = {listed({listed({add(x_33271, Value(1.0)), y_33272}), listed({x_33271, add(y_33272, Value(0.4)), x_33271, add(y_33272, Value(2.2))}), listed({x_33271, add(y_33272, Value(4.2)), add(x_33271, Value(1.2)), add(y_33272, Value(4.4))}), listed({Value((num(add(x_33271, w_33273)) - 1.2)), add(y_33272, Value(4.4))}), listed({add(x_33271, w_33273), add(y_33272, Value(4.2)), add(x_33271, w_33273), add(y_33272, Value(2.2))}), listed({add(x_33271, w_33273), add(y_33272, Value(0.4)), Value((num(add(x_33271, w_33273)) - 1.0)), y_33272})}), wall6_33255}; invoke(t61194, NM(722), SITE(38145), t61195, uint32_t(2)); }); });
(void)({ const Value t61196 = P15_33245; ({ const Value t61197[] = {listed({listed({listed({add(x_33271, Value((num(w_33273) * 0.3))), add(y_33272, Value(0.1))}), listed({add(x_33271, Value((num(w_33273) * 0.3))), add(y_33272, Value(4.3))})}), listed({listed({add(x_33271, Value((num(w_33273) * 0.7))), add(y_33272, Value(0.1))}), listed({add(x_33271, Value((num(w_33273) * 0.7))), add(y_33272, Value(4.3))})})}), null, Value(0.7)}; invoke(t61196, NM(210), SITE(38146), t61197, uint32_t(3)); }); });
{ double e_33274 = 0.0;
for (; ({ double t61199 = e_33274; (t61199 < std::floor((num(w_33273) / 3.4))); }); (e_33274 = (e_33274 + 1.0))) {
if (truthy(({ const Value t61201 = y_33272; truthy(t61201) ? t61201 : Value((std::fabs((num(({ Value t61200 = add(x_33271, Value(2.0)); add(t61200, Value((e_33274 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t61202 = P15_33245; ({ const Value t61203[] = {({ Value t61204 = add(x_33271, Value(2.0)); add(t61204, Value((e_33274 * 3.4))); }), add(y_33272, Value(2.5)), Value(0.85), ({ const Value t61205[] = {K2_33244, ({ const Value t61206[] = {Value(i_33248), Value(e_33274), Value(double(i32(num(y_33272)) | i32(0.0)))}; call(G.hash_268, undefined, t61206, uint32_t(3)); })}; call(G.pane7_3197, undefined, t61205, uint32_t(2)); }), Value(true)}; invoke(t61202, NM(349), SITE(38147), t61203, uint32_t(5)); }); });
}
} }
}
}
(void)f3765(9.0, MISSING, P15_33245, dark5_33256, warm16_33258, L5_33251, K2_33244);
(void)f3763(9.0, (less(({ const Value t61207[] = {Value(6.0)}; call(r4_33246, undefined, t61207, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P15_33245, name_33250, mat5_33247, K2_33244, col_33257, L5_33251, r4_33246);
}
} else {
if (equal(kind3_33254, Value(2.0))) {
{
(void)({ const Value t61208 = P15_33245; ({ const Value t61209[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall6_33255}; invoke(t61208, NM(722), SITE(38148), t61209, uint32_t(2)); }); });
for (Walk t61210(listed({Value(0.82), Value(0.64)})); t61210.next();) { Value u_33275 = t61210.now();
(void)({ const Value t61211 = P15_33245; ({ const Value t61212[] = {listed({({ const Value t61213 = global(NM(122), SITE(38149)); ({ const Value t61214[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3766, "", 2, {u_33275}, 2))}; invoke(t61213, NM(123), SITE(38150), t61214, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t61211, NM(210), SITE(38151), t61212, uint32_t(3)); }); });
}
(void)({ const Value t61215 = P15_33245; ({ const Value t61216[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm16_33258}; invoke(t61215, NM(722), SITE(38152), t61216, uint32_t(2)); }); });
(void)({ const Value t61217 = P15_33245; ({ const Value t61218[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t61217, NM(210), SITE(38153), t61218, uint32_t(3)); }); });
if (less(({ const Value t61219[] = {Value(7.0)}; call(r4_33246, undefined, t61219, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t61220 = P15_33245; ({ const Value t61221[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t61222[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_33247, undefined, t61222, uint32_t(1)); })}; invoke(t61220, NM(722), SITE(38154), t61221, uint32_t(2)); }); });
}
}
(void)f3763(9.0, 7.3, 1.05, 0.0, P15_33245, name_33250, mat5_33247, K2_33244, col_33257, L5_33251, r4_33246);
}
} else {
if (equal(kind3_33254, Value(3.0))) {
{
double h4_33279 = (8.0 + (5.0 * num(({ const Value t61223[] = {Value(8.0)}; call(r4_33246, undefined, t61223, uint32_t(1)); }))));
(void)({ const Value t61224 = P15_33245; ({ const Value t61225[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_33279 * 0.6))}), listed({Value(1.6), Value(h4_33279), Value(5.0), Value(h4_33279)}), listed({Value(11.0), Value((h4_33279 * 1.04))}), listed({Value(16.6), Value(h4_33279), Value(16.8), Value((h4_33279 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall6_33255}; invoke(t61224, NM(722), SITE(38155), t61225, uint32_t(2)); }); });
(void)({ const Value t61226 = c2_33252; const Value t61228 = get(t61226, NM(30), SITE(38156)); const double t61229 = (num(t61228) * 0.45); set(t61226, NM(30), Value(t61229), SITE(38157)); t61229; });
(void)({ const Value t61230 = P15_33245; ({ const Value t61231[] = {({ const Value t61232 = global(NM(122), SITE(38158)); ({ const Value t61233[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3767, "", 2, {Value(h4_33279)}, 2))}; invoke(t61232, NM(123), SITE(38159), t61233, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t61230, NM(210), SITE(38160), t61231, uint32_t(3)); }); });
(void)({ const Value t61234 = c2_33252; const Value t61236 = get(t61234, NM(30), SITE(38161)); const double t61237 = (num(t61236) / 0.45); set(t61234, NM(30), Value(t61237), SITE(38162)); t61237; });
{ double y_33282 = 4.0;
for (; (y_33282 < (h4_33279 - 2.0)); (void)(y_33282 = (y_33282 + 3.4))) {
{ double e_33283 = 0.0;
for (; (e_33283 < 4.0); (e_33283 = (e_33283 + 1.0))) {
(void)({ const Value t61240 = P15_33245; ({ const Value t61241[] = {listed({listed({Value((3.4 + (e_33283 * 3.4))), Value(y_33282)}), listed({Value((3.4 + (e_33283 * 3.4))), Value((y_33282 + 1.7)), Value((4.2 + (e_33283 * 3.4))), Value((y_33282 + 1.7))}), listed({Value((5.0 + (e_33283 * 3.4))), Value((y_33282 + 1.7)), Value((5.0 + (e_33283 * 3.4))), Value(y_33282)})}), ({ const Value t61242[] = {K2_33244, ({ const Value t61243[] = {Value(i_33248), Value(e_33283), Value(double(i32(y_33282) | i32(0.0)))}; call(G.hash_268, undefined, t61243, uint32_t(3)); })}; call(G.pane7_3197, undefined, t61242, uint32_t(2)); })}; invoke(t61240, NM(722), SITE(38163), t61241, uint32_t(2)); }); });
} }
} }
(void)f3765(9.0, MISSING, P15_33245, dark5_33256, warm16_33258, L5_33251, K2_33244);
(void)f3763(9.0, (h4_33279 + 0.8), MISSING, MISSING, P15_33245, name_33250, mat5_33247, K2_33244, col_33257, L5_33251, r4_33246);
}
} else {
{
double tall2_33284 = (2.0 + double(i32((num(({ const Value t61244[] = {Value(9.0)}; call(r4_33246, undefined, t61244, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3763(9.0, (1.55 + (tall2_33284 * 4.0)), 1.1, 0.7, P15_33245, name_33250, mat5_33247, K2_33244, col_33257, L5_33251, r4_33246);
{ double e_33285 = 0.0;
for (; (e_33285 < 3.0); (e_33285 = (e_33285 + 1.0))) {
{ double y_33286 = 0.0;
for (; (y_33286 < tall2_33284); (y_33286 = (y_33286 + 1.0))) {
{
(void)({ const Value t61247 = P15_33245; ({ const Value t61248[] = {Value((0.6 + (e_33285 * 5.8))), Value((1.2 + (y_33286 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t61250 = double(i32(y_33286) & i32(1.0)); double(i32(t61250) ^ i32(double(i32(e_33285) & i32(1.0)))); })) ? wall6_33255 : ({ const Value t61249[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_33247, undefined, t61249, uint32_t(1)); }))}; invoke(t61247, NM(488), SITE(38164), t61248, uint32_t(5)); }); });
if (truthy(({ const bool t61251 = !(e_33285 == 1.0); t61251 ? Value(t61251) : Value(y_33286); }))) {
(void)({ const Value t61252 = P15_33245; ({ const Value t61253[] = {Value((1.6 + (e_33285 * 5.8))), Value((2.2 + (y_33286 * 4.0))), Value(3.2), Value(1.6), ({ const Value t61254[] = {K2_33244, ({ const Value t61255[] = {Value(i_33248), Value(e_33285), Value(y_33286)}; call(G.hash_268, undefined, t61255, uint32_t(3)); })}; call(G.pane7_3197, undefined, t61254, uint32_t(2)); })}; invoke(t61252, NM(488), SITE(38165), t61253, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t61256 = P15_33245; ({ const Value t61257[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t61256, NM(210), SITE(38166), t61257, uint32_t(3)); }); });
(void)({ const Value t61258 = P15_33245; ({ const Value t61259[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t61260[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_33247, undefined, t61260, uint32_t(1)); })}; invoke(t61258, NM(487), SITE(38167), t61259, uint32_t(2)); }); });
(void)f3765(9.0, 1.25, P15_33245, dark5_33256, warm16_33258, L5_33251, K2_33244);
(void)f3745(K2_33244, P15_33245, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t61261[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_33247, undefined, t61261, uint32_t(1)); }), dark5_33256);
}
}
}
}
}
return undefined;
}
// cornershrine 123624
Value f3873(Value K2_34110, Value P15_34111, double a2_34112, double w_34113, double s2_34114) { Globals& G = *now_; 
Value f3_34115 = ({ const Value t63122[] = {K2_34110}; call(G.near6_3195, undefined, t63122, uint32_t(1)); }); const Value t63123 = K2_34110; needObject(t63123); Value L5_34116 = get(t63123, NM(207), SITE(39183));
(void)({ const Value t63124 = P15_34111; ({ const Value t63125[] = {Value(a2_34112), Value(0.0), Value(w_34113), Value(0.25), ({ const Value t63126[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_34115, undefined, t63126, uint32_t(1)); })}; invoke(t63124, NM(488), SITE(39184), t63125, uint32_t(5)); }); });
(void)({ const Value t63127[] = {K2_34110, P15_34111, Value(((a2_34112 + w_34113) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t63128[] = {Value(s2_34114), Value(1.0)}; call(G.hash_268, undefined, t63128, uint32_t(2)); }))))), TX(2433), ({ const Value t63129[] = {Value(s2_34114), Value(6.0)}; call(G.mod2_3982, undefined, t63129, uint32_t(2)); })}; call(G.grow2_3969, undefined, t63127, uint32_t(6)); });
(void)({ const Value t63130 = P15_34111; ({ const Value t63131[] = {Value((a2_34112 + (w_34113 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t63132[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_34115, undefined, t63132, uint32_t(1)); })}; invoke(t63130, NM(488), SITE(39185), t63131, uint32_t(5)); }); });
(void)({ const Value t63133 = P15_34111; ({ const Value t63134[] = {Value(((a2_34112 + (w_34113 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t63135 = K2_34110; ({ const Value t63136[] = {({ const Value t63137 = K2_34110; ({ const Value t63138[] = {({ const Value t63139 = L5_34116; ({ const Value t63140[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t63139, NM(193), SITE(39186), t63140, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t63141[] = {K2_34110}; call(G.eve3_3928, undefined, t63141, uint32_t(1)); }))))}; invoke(t63137, NM(480), SITE(39187), t63138, uint32_t(3)); }); })}; invoke(t63135, NM(479), SITE(39188), t63136, uint32_t(1)); }); })}; invoke(t63133, NM(488), SITE(39189), t63134, uint32_t(5)); }); });
(void)({ const Value t63142[] = {K2_34110, P15_34111, Value(((a2_34112 + (w_34113 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t63143[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_34115, undefined, t63143, uint32_t(1)); }), made(SHAPE(623), {Value(0.8)})}; call(G.roof4_3937, undefined, t63142, uint32_t(8)); });
(void)({ const Value t63144[] = {K2_34110, P15_34111, Value((a2_34112 + (w_34113 * 0.3))), Value(3.6), G.VERM_3913, made(SHAPE(93), {TX(2434)})}; call(G.torii_3939, undefined, t63144, uint32_t(6)); });
for (Walk t63145(listed({Value(1.2), Value((w_34113 * 0.56))})); t63145.next();) { Value d_34117 = t63145.now();
{
(void)({ const Value t63146 = P15_34111; ({ const Value t63147[] = {Value((num(add(Value(a2_34112), d_34117)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t63148[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_34115, undefined, t63148, uint32_t(1)); })}; invoke(t63146, NM(488), SITE(39190), t63147, uint32_t(5)); }); });
(void)({ const Value t63149 = P15_34111; ({ const Value t63150[] = {listed({listed({Value((num(add(Value(a2_34112), d_34117)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_34112), d_34117)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_34112), d_34117)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_34112), d_34117), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_34112), d_34117), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_34112), d_34117), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_34112), d_34117), Value(0.26)), Value(1.0)})}), ({ const Value t63151[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_34115, undefined, t63151, uint32_t(1)); })}; invoke(t63149, NM(487), SITE(39191), t63150, uint32_t(2)); }); });
}
}
{ double e_34118 = 0.0;
for (; (e_34118 < 5.0); (e_34118 = (e_34118 + 1.0))) {
(void)({ const Value t63153[] = {K2_34110, P15_34111, Value(((a2_34112 + 0.8) + ((e_34118 * (w_34113 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(2), (truthy(double(i32(e_34118) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_3941, undefined, t63153, uint32_t(8)); });
} }
(void)({ const Value t63154 = P15_34111; ({ const Value t63155[] = {listed({listed({listed({Value(a2_34112), Value(0.0)}), listed({Value(a2_34112), Value(1.1)}), listed({Value((a2_34112 + (w_34113 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_34112 + w_34113)), Value(0.0)}), listed({Value((a2_34112 + w_34113)), Value(1.1)})})}), ({ const Value t63156[] = {G.VERM_3913}; call(f3_34115, undefined, t63156, uint32_t(1)); }), Value(1.4)}; invoke(t63154, NM(210), SITE(39192), t63155, uint32_t(3)); }); });
return undefined;
}
// function 123748
Value w3878(const Call& c) { (void)c;     Value v_34157 = c[0]; 
return Value((num(v_34157) * 0.82));
}
// dome2 124137
Value f3922(Value K2_34465, Value on14_34466) { Globals& G = *now_; 
const Value t64046 = K2_34465; needObject(t64046); Value c2_34467 = get(t64046, NM(186), SITE(39612)); Value L5_34468 = get(t64046, NM(207), SITE(39613)); double a2_34469 = ({ double t64050 = ({ Value t64048 = get(L5_34468, NM(65), SITE(39614)); (num(t64048) * num(({ const Value t64047[] = {on14_34466}; call(G.clamp4_264, undefined, t64047, uint32_t(1)); }))); }); (t64050 * ({ double t64049 = (0.5 + (0.5 * num(get(get(K2_34465, NM(504), SITE(39615)), NM(551), SITE(39616))))); (t64049 + (0.3 * num(get(get(K2_34465, NM(504), SITE(39617)), NM(542), SITE(39618))))); })); });
if ((a2_34469 < 0.03)) {
return undefined;
}
Value y_34470 = add(get(K2_34465, NM(872), SITE(39619)), Value(10.0)); double h4_34471 = (num(get(get(K2_34465, NM(488), SITE(39620)), NM(140), SITE(39621))) * 0.44); Value g_34472 = ({ const Value t64051 = c2_34467; ({ const Value t64052[] = {Value(0.0), y_34470, Value(0.0), Value((num(y_34470) - h4_34471))}; invoke(t64051, NM(301), SITE(39622), t64052, uint32_t(4)); }); }); Value neon_34473 = ({ const Value t64053 = get(K2_34465, NM(515), SITE(39623)); ({ const Value t64054[] = {get(K2_34465, NM(103), SITE(39624)), Value(function(w3923, "", 1, {}, 2))}; invoke(t64053, NM(267), SITE(39625), t64054, uint32_t(2)); }); }); Value q2_34474 = ({ const Value t64055 = K2_34465; ({ const Value t64056[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_34473)))}; invoke(t64055, NM(480), SITE(39626), t64056, uint32_t(3)); }); });
(void)({ const Value t64057 = g_34472; ({ const Value t64058[] = {Value(0.0), ({ const Value t64059 = K2_34465; ({ const Value t64060[] = {q2_34474, Value((0.6 * a2_34469))}; invoke(t64059, NM(479), SITE(39627), t64060, uint32_t(2)); }); })}; invoke(t64057, NM(45), SITE(39628), t64058, uint32_t(2)); }); });
(void)({ const Value t64061 = g_34472; ({ const Value t64062[] = {Value(0.35), ({ const Value t64063 = K2_34465; ({ const Value t64064[] = {({ const Value t64065 = K2_34465; ({ const Value t64066[] = {q2_34474, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t64065, NM(480), SITE(39629), t64066, uint32_t(3)); }); }), Value((0.3 * a2_34469))}; invoke(t64063, NM(479), SITE(39630), t64064, uint32_t(2)); }); })}; invoke(t64061, NM(45), SITE(39631), t64062, uint32_t(2)); }); });
(void)({ const Value t64067 = g_34472; ({ const Value t64068[] = {Value(1.0), ({ const Value t64069 = K2_34465; ({ const Value t64070[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t64069, NM(479), SITE(39632), t64070, uint32_t(2)); }); })}; invoke(t64067, NM(45), SITE(39633), t64068, uint32_t(2)); }); });
(void)({ const Value t64071 = g_34472; set(c2_34467, NM(27), t64071, SITE(39634)); t64071; });
(void)({ const Value t64072 = c2_34467; ({ const Value t64073[] = {get(get(K2_34465, NM(488), SITE(39635)), NM(7), SITE(39636)), Value((num(y_34470) - h4_34471)), get(get(K2_34465, NM(488), SITE(39637)), NM(4), SITE(39638)), Value(h4_34471)}; invoke(t64072, NM(46), SITE(39639), t64073, uint32_t(4)); }); });
return undefined;
}
// put7 129835
Value f4113(Value X_36024, Value z_36025, Value side8_36026, Value sc_36005, Value out10_36007) { Globals& G = *now_; 
Value p_36027 = ({ const Value t67597 = sc_36005; ({ const Value t67598[] = {X_36024, out10_36007}; invoke(t67597, NM(178), SITE(41450), t67598, uint32_t(2)); }); }); Value e_36028 = (less(side8_36026, Value(0.0), 0) ? get(p_36027, NM(768), SITE(41451)) : get(p_36027, NM(770), SITE(41452))); double o_36029 = Jmax(num(e_36028), (less(side8_36026, Value(0.0), 0) ? (num(z_36025) - 30.0) : (num(add(e_36028, z_36025)) - 35.6))); Value l_36030 = ({ const Value t67599[] = {p_36027, Value((num(side8_36026) * o_36029))}; call(G.lay3_4171, undefined, t67599, uint32_t(2)); });
return made(SHAPE(662), {({ Value t67600 = get(p_36027, NM(7), SITE(41453)); add(t67600, element(l_36030, 0.0)); }), ({ Value t67601 = get(p_36027, NM(522), SITE(41454)); add(t67601, element(l_36030, 1.0)); }), ({ const Value t67602 = sc_36005; ({ const Value t67603[] = {p_36027, side8_36026, Value(o_36029), X_36024}; invoke(t67602, NM(775), SITE(41455), t67603, uint32_t(4)); }); })});
}
// function 130606
Value w4262(const Call& c) { (void)c;   const double X_36956 = num(c.fn->held_()[0]);  Value q2_36973 = c[0]; 
return Value((less(Value(X_36956), get(q2_36973, NM(103), SITE(42728)), 1) && less(Value(X_36956), get(q2_36973, NM(101), SITE(42729)), 0)));
}
// craters 130979
Value f4328(Value sc_37430, Value L5_37431, Value out10_37432, double S03_37433, Value len3_37434, Value free4_37435, Value toFro4_37436) { Globals& G = *now_; 
Value w_37437 = get(sc_37430, NM(4), SITE(43290)); Value sd_37438 = get(w_37437, NM(516), SITE(43291)); Value M7_37439 = get(sc_37430, NM(548), SITE(43292));
for (Walk t70001(listed({Value((-1.0)), Value(1.0)})); t70001.next();) { Value side8_37440 = t70001.now();
{ Box* n3_37441 = box(Value(0.0));
for (bool t70002 = false;; t70002 = true) { if (t70002) { n3_37441 = box(n3_37441->v); (n3_37441->v = Value((num(n3_37441->v) + 1.0)));
 } if (!({ Value t70003 = n3_37441->v; less(t70003, lengthOf(G.KINDS10_4284, SITE(43293)), 0); })) break;
{
const Value t70005 = listOf(({ Value t70004 = G.KINDS10_4284; element(t70004, n3_37441->v); })); Value G23_37442 = element(t70005, 0.0); Value often3_37443 = element(t70005, 1.0); Value r0_37444 = element(t70005, 2.0); Value r12_37445 = element(t70005, 3.0); Value d0_37446 = element(t70005, 4.0); Value d1_37447 = element(t70005, 5.0);
{ Box* i_37448 = box(Value(std::ceil(((S03_37433 - (num(G23_37442) * 0.5)) / num(G23_37442)))));
for (bool t70006 = false;; t70006 = true) { if (t70006) { i_37448 = box(i_37448->v); (i_37448->v = Value((num(i_37448->v) + 1.0)));
 } if (!({ double t70007 = (num(add(i_37448->v, Value(0.5))) * num(G23_37442)); less(Value(t70007), add(Value(S03_37433), len3_37434), 0); })) break;
{
double X_37450 = (num(({ Value t70008 = add(i_37448->v, Value(0.2)); add(t70008, Value((0.6 * num(f4329(1.0, sd_37438, n3_37441, side8_37440, i_37448))))); })) * num(G23_37442));
if (((less(f4329(0.0, sd_37438, n3_37441, side8_37440, i_37448), often3_37443, 1) || (X_37450 < S03_37433)) || less(Value(X_37450), add(Value(S03_37433), len3_37434), 3))) {
continue;
}
Value R6_37451 = add(r0_37444, Value(({ double t70009 = (num(r12_37445) - num(r0_37444)); (t70009 * Jpow(num(f4329(2.0, sd_37438, n3_37441, side8_37440, i_37448)), 1.7)); }))); Value D11_37452 = ({ const Value t70010[] = {add(d0_37446, Value((2.1 * num(R6_37451)))), d1_37447, Value(Jpow(num(f4329(3.0, sd_37438, n3_37441, side8_37440, i_37448)), 1.6))}; call(G.mix3_265, undefined, t70010, uint32_t(3)); }); double wide4_37453 = (2.1 * num(R6_37451));
if (truthy(({ const Value t70020 = ({ const Value t70017 = ({ const bool t70015 = (((num(D11_37452) - wide4_37453) < 14.0) || !truthy(({ const Value t70011[] = {Value(X_37450), Value(wide4_37453)}; call(free4_37435, undefined, t70011, uint32_t(2)); }))); t70015 ? Value(t70015) : ({ const Value t70014 = M7_37439; !truthy(t70014) ? t70014 : lengthOf(({ const Value t70012 = M7_37439; ({ const Value t70013[] = {Value((X_37450 - wide4_37453)), Value((X_37450 + wide4_37453))}; invoke(t70012, NM(1818), SITE(43294), t70013, uint32_t(2)); }); }), SITE(43295)); }); }); truthy(t70017) ? t70017 : ({ const Value t70016[] = {w_37437, Value(X_37450)}; call(G.domeAt_3631, undefined, t70016, uint32_t(2)); }); }); truthy(t70020) ? t70020 : Value(less(({ const Value t70018 = w_37437; ({ const Value t70019[] = {Value(X_37450), Value(function(w4330, "", 1, {}, 2))}; invoke(t70018, NM(267), SITE(43296), t70019, uint32_t(2)); }); }), Value(0.2), 1)); }))) {
continue;
}
if (truthy(({ const Value t70023 = ({ const Value t70021 = w_37437; ({ const Value t70022[] = {Value(((X_37450 - wide4_37453) - 20.0)), Value(((X_37450 + wide4_37453) + 20.0))}; invoke(t70021, NM(100), SITE(43297), t70022, uint32_t(2)); }); }); ({ const Value t70024[] = {Value(function(w4331, "", 1, {D11_37452, Value(wide4_37453), Value(X_37450)}, 2))}; invoke(t70023, NM(73), SITE(43298), t70024, uint32_t(1)); }); }))) {
continue;
}
bool fresh5_37454 = less(f4329(4.0, sd_37438, n3_37441, side8_37440, i_37448), Value(0.2), 0); double N8_37455 = (less(R6_37451, Value(9.0), 1) ? 16.0 : (less(R6_37451, Value(3.8), 1) ? 12.0 : 8.0)); double top3_37456 = ({ double t70025 = ((fresh5_37454 ? 0.4 : (0.24 + (0.1 * num(f4329(5.0, sd_37438, n3_37441, side8_37440, i_37448))))) * num(R6_37451)); Jmin(t70025, (1.3 + (0.13 * num(R6_37451)))); }); double low__37457 = (0.05 * num(R6_37451)); double lift6_37458 = (0.05 + (0.006 * num(R6_37451))); Value rows6_37459 = listed({listed({Value(2.1), Value((-0.12))}), listed({Value(1.5), Value(0.2)}), listed({Value(1.02), Value(1.0)}), listed({Value(0.9), Value(0.84)}), listed({Value(0.6), Value(0.16)}), listed({Value(0.0), Value(0.0)})}); Value net5_37460 = Value(array());
Value p0_37461 = ({ const Value t70026 = sc_37430; ({ const Value t70027[] = {Value(X_37450), out10_37432}; invoke(t70026, NM(178), SITE(43299), t70027, uint32_t(2)); }); }); Value e0_37462 = (less(side8_37440, Value(0.0), 0) ? get(p0_37461, NM(768), SITE(43300)) : get(p0_37461, NM(774), SITE(43301))); Value H0_37463 = ({ const Value t70028 = sc_37430; ({ const Value t70029[] = {p0_37461, side8_37440, add(e0_37462, D11_37452), Value(X_37450)}; invoke(t70028, NM(775), SITE(43302), t70029, uint32_t(4)); }); }); Value K2_37464 = get(({ const Value t70030 = sc_37430; ({ const Value t70031[] = {Value(X_37450), add(Value(30.0), D11_37452), H0_37463, side8_37440}; invoke(t70030, NM(1792), SITE(43303), t70031, uint32_t(4)); }); }), NM(186), SITE(43304)); Value pale2_37465 = ({ const Value t70032 = K2_37464; ({ const Value t70033[] = {Value(function(w4332, "", 1, {Value(fresh5_37454)}, 2))}; invoke(t70032, NM(16), SITE(43305), t70033, uint32_t(1)); }); }); Value wall6_37466 = ({ const Value t70034 = K2_37464; ({ const Value t70035[] = {Value(function(w4333, "", 1, {Value(fresh5_37454)}, 2))}; invoke(t70034, NM(16), SITE(43306), t70035, uint32_t(1)); }); }); Value dim15_37467 = ({ const Value t70036 = K2_37464; ({ const Value t70037[] = {Value(function(w4334, "", 1, {}, 2))}; invoke(t70036, NM(16), SITE(43307), t70037, uint32_t(1)); }); }); Value tint4_37468 = listed({K2_37464, K2_37464, pale2_37465, wall6_37466, wall6_37466, dim15_37467}); Value tilt2_37469 = listed({Value((-0.1)), Value((-0.5)), Value((-0.3)), Value(0.9), Value(0.7), Value(0.0)});
bool bad_37470 = false;
{ double j_37477 = 0.0;
for (; (({ double t70039 = j_37477; less(Value(t70039), lengthOf(rows6_37459, SITE(43308)), 0); }) && !bad_37470); (j_37477 = (j_37477 + 1.0))) {
{
const Value t70040 = listOf(element(rows6_37459, j_37477)); Value q2_37478 = element(t70040, 0.0); Value u_37479 = element(t70040, 1.0); Value l_37480 = Value(array());
{ double e_37481 = 0.0;
for (; ({ double t70042 = e_37481; (t70042 < (truthy(q2_37478) ? N8_37455 : 1.0)); }); (e_37481 = (e_37481 + 1.0))) {
{
double a2_37482 = ({ double t70043 = (e_37481 / N8_37455); (t70043 * G.TAU55_4283); }); double k_37483 = ({ double t70046 = (num(R6_37451) * num(q2_37478)); (t70046 * (1.0 + (less(q2_37478, Value(0.3), 1) ? ({ double t70045 = (0.1 * (num(({ const Value t70044[] = {sd_37438, Value((1970.0 + e_37481)), i_37448->v, n3_37441->v}; call(G.hash_268, undefined, t70044, uint32_t(4)); })) - 0.5)); (t70045 + (0.07 * std::sin(((2.0 * a2_37482) + (6.0 * num(f4329(6.0, sd_37438, n3_37441, side8_37440, i_37448))))))); }) : 0.0))); }); Value high4_37484 = ({ const Value t70047[] = {Value(low__37457), Value(top3_37456), Value(Jpow((0.5 + (0.5 * std::cos((a2_37482 - 0.9)))), 1.4))}; call(G.mix3_265, undefined, t70047, uint32_t(3)); }); double x_37485 = (X_37450 + (k_37483 * std::cos(a2_37482))); Value d_37486 = add(D11_37452, Value((k_37483 * std::sin(a2_37482)))); Value p_37487 = ({ const Value t70048 = sc_37430; ({ const Value t70049[] = {Value(x_37485), out10_37432}; invoke(t70048, NM(178), SITE(43309), t70049, uint32_t(2)); }); }); Value o_37488 = add((less(side8_37440, Value(0.0), 0) ? get(p_37487, NM(768), SITE(43310)) : get(p_37487, NM(774), SITE(43311))), d_37486); Value h4_37489 = ({ const Value t70050 = sc_37430; ({ const Value t70051[] = {p_37487, side8_37440, o_37488, Value(x_37485)}; invoke(t70050, NM(775), SITE(43312), t70051, uint32_t(4)); }); }); Value v_37490 = ({ const Value t70052[] = {p_37487, Value((num(side8_37440) * num(o_37488)))}; call(G.lay3_4171, undefined, t70052, uint32_t(2)); });
if (({ double t70053 = std::fabs((num(h4_37489) - num(H0_37463))); (t70053 > ((1.1 * num(R6_37451)) + 1.0)); })) {
{
(void)(bad_37470 = true);
break;
}
}
Value y_37491 = ({ Value t70056 = add(h4_37489, Value(lift6_37458)); add(t70056, Value(({ double t70055 = (num(high4_37484) * num(u_37479)); (t70055 * (less(u_37479, Value(0.5), 1) ? (0.9 + (0.2 * num(({ const Value t70054[] = {sd_37438, Value((1990.0 + e_37481)), i_37448->v, n3_37441->v}; call(G.hash_268, undefined, t70054, uint32_t(4)); })))) : 1.0)); }))); });
Value g_37492 = ({ const Value t70057[] = {side8_37440, Value((num(element(tilt2_37469, j_37477)) * std::sin(a2_37482))), Value((num(element(tilt2_37469, j_37477)) * std::cos(a2_37482)))}; call(G.light3_4217, undefined, t70057, uint32_t(3)); }); double f3_37493 = Jmax(0.55, (less(g_37492, Value(1.0), 1) ? (1.0 + ({ double t70058 = (((j_37477 > 2.0) && (j_37477 < 5.0)) ? 2.6 : 1.0); (t70058 * (num(g_37492) - 1.0)); })) : (1.0 + (1.5 * (num(g_37492) - 1.0)))));
(void)({ const Value t70059 = l_37480; ({ const Value t70060[] = {made(SHAPE(672), {({ const Value t70061 = element(tint4_37468, j_37477); ({ const Value t70062[] = {Value(function(w4335, "", 1, {Value(f3_37493)}, 2))}; invoke(t70061, NM(16), SITE(43313), t70062, uint32_t(1)); }); }), listed({({ Value t70063 = get(p_37487, NM(7), SITE(43314)); add(t70063, element(v_37490, 0.0)); }), Value((num(y_37491) - num(get(out10_37432, NM(8), SITE(43315))))), ({ Value t70064 = get(p_37487, NM(522), SITE(43316)); add(t70064, element(v_37490, 1.0)); })}), listed({({ Value t70066 = ({ const Value t70065[] = {Value(x_37485)}; call(toFro4_37436, undefined, t70065, uint32_t(1)); }); add(t70066, Value((0.6 * num(y_37491)))); }), Value(({ double t70067 = (num(side8_37440) * num(d_37486)); (t70067 + (0.8 * num(y_37491))); }))})})}; invoke(t70059, NM(2), SITE(43317), t70060, uint32_t(1)); }); });
}
} }
(void)({ const Value t70068 = net5_37460; ({ const Value t70069[] = {l_37480}; invoke(t70068, NM(2), SITE(43318), t70069, uint32_t(1)); }); });
}
} }
if (bad_37470) {
continue;
}
{ double j_37495 = 0.0;
for (; ({ double t70071 = (j_37495 + 1.0); less(Value(t70071), lengthOf(net5_37460, SITE(43319)), 0); }); (j_37495 = (j_37495 + 1.0))) {
{ double e_37496 = 0.0;
for (; (e_37496 < N8_37455); (e_37496 = (e_37496 + 1.0))) {
{
Value A3_37497 = ({ Value t70073 = element(net5_37460, j_37495); element(t70073, e_37496); }); Value B14_37498 = ({ Value t70074 = element(net5_37460, j_37495); element(t70074, Jmod((e_37496 + 1.0), N8_37455)); }); Value C7_37499 = ({ const Value t70076 = ({ Value t70075 = element(net5_37460, (j_37495 + 1.0)); element(t70075, Jmod((e_37496 + 1.0), N8_37455)); }); truthy(t70076) ? t70076 : element(element(net5_37460, (j_37495 + 1.0)), 0.0); }); Value E2_37500 = ({ const Value t70078 = ({ Value t70077 = element(net5_37460, (j_37495 + 1.0)); element(t70077, e_37496); }); truthy(t70078) ? t70078 : element(element(net5_37460, (j_37495 + 1.0)), 0.0); });
for (Walk t70079((less(lengthOf(element(net5_37460, (j_37495 + 1.0)), SITE(43320)), Value(1.0), 1) ? (less(side8_37440, Value(0.0), 0) ? listed({A3_37497, B14_37498, C7_37499, A3_37497, C7_37499, E2_37500}) : listed({B14_37498, A3_37497, E2_37500, B14_37498, E2_37500, C7_37499})) : (less(side8_37440, Value(0.0), 0) ? listed({A3_37497, B14_37498, E2_37500}) : listed({B14_37498, A3_37497, E2_37500})))); t70079.next();) { Value q2_37501 = t70079.now();
(void)({ const Value t70080 = L5_37431; ({ const Value t70081[] = {get(q2_37501, NM(124), SITE(43321)), get(q2_37501, NM(186), SITE(43322)), Value(0.0), element(get(q2_37501, NM(4), SITE(43323)), 0.0), element(get(q2_37501, NM(4), SITE(43324)), 1.0)}; invoke(t70080, NM(691), SITE(43325), t70081, uint32_t(5)); }); });
}
}
} }
} }
}
} }
}
} }
}
return undefined;
}
// ringP 132232
Value f4385(double i_37924, Value k_37925, Value A3_37866, double am_37873, double half6_37872) { 
const Value t70839 = listOf(element(A3_37866, i_37924)); Value x_37926 = element(t70839, 0.0); Value y_37927 = element(t70839, 1.0); double dx_37928 = (num(x_37926) - am_37873); double dy_37929 = Jmax(0.0, (num(y_37927) - 2.75)); double n3_37930 = ({ const double t70840 = Jhypot((dx_37928 / half6_37872), (dy_37929 / 2.95)); truthy(t70840) ? t70840 : 1.0; }); double nx_37931 = ((dx_37928 / half6_37872) / n3_37930); double ny_37932 = ((dy_37929 / 2.95) / n3_37930); double g_37933 = ({ const double t70841 = Jhypot(nx_37931, ny_37932); truthy(t70841) ? t70841 : 1.0; });
return listed({add(x_37926, Value(((nx_37931 / g_37933) * num(k_37925)))), add(y_37927, Value(((ny_37932 / g_37933) * num(k_37925))))});
}
// fields 134715
Value w4448(const Call& c) { Globals& G = *now_; (void)c;     Value K2_38505 = c[0]; Value X_38506 = c[1]; Value near14_38507 = c[2]; Value s2_38508 = c[3]; const Value t71624 = c[4]; needObject(t71624); Value t71625 = get(t71624, NM(1178), SITE(44127)); if (t71625.undef()) t71625 = Value(1.0); Value food_38509 = t71625; Value t71626 = get(t71624, NM(1808), SITE(44128)); if (t71626.undef()) t71626 = Value(0.0); Value alps2_38510 = t71626; 
(void)({ const Value t71627 = K2_38505; ({ const Value t71628[] = {add(X_38506, Value(12.0)), Value(1.0)}; invoke(t71627, NM(81), SITE(44129), t71628, uint32_t(2)); }); });
(void)({ const double t71629 = (0.25 + (0.75 * num(near14_38507))); set(K2_38505, NM(280), Value(t71629), SITE(44130)); t71629; });
if (less(near14_38507, Value(0.06), 1)) {
(void)({ const Value t71630 = K2_38505; ({ const Value t71631[] = {X_38506, add(X_38506, Value(25.0)), Value(0.85), Value((0.85 + (0.8 * (1.0 - num(near14_38507)))))}; invoke(t71630, NM(1838), SITE(44131), t71631, uint32_t(4)); }); });
}
(void)({ const double t71632 = 1.0; set(K2_38505, NM(280), Value(t71632), SITE(44132)); t71632; });
Value x_38511 = X_38506;
Value n3_38512 = get(K2_38505, NM(126), SITE(44133));
if ((equal(n3_38512, Value(0.0)) || (equal(n3_38512, Value(1.0)) && less(s2_38508, Value(0.0), 1)))) {
{
(void)({ const Value t71633 = K2_38505; ({ const Value t71634[] = {add(X_38506, Value(1.0)), Value(21.0), Value(2.6), Value(5.0)}; invoke(t71633, NM(885), SITE(44134), t71634, uint32_t(4)); }); });
(void)(x_38511 = add(X_38506, Value(26.0)));
}
}
if (truthy(({ const Value t71635 = food_38509; !truthy(t71635) ? t71635 : Value(equal(n3_38512, Value((less(s2_38508, Value(0.0), 0) ? 1.0 : 2.0)))); }))) {
{
(void)({ const Value t71636 = K2_38505; ({ const Value t71637[] = {x_38511, Value(5.0), listed({Value(188.0), Value(184.0), Value(170.0)})}; invoke(t71636, NM(1839), SITE(44135), t71637, uint32_t(3)); }); });
(void)(x_38511 = add(x_38511, Value(7.4)));
(void)({ const Value t71638 = K2_38505; ({ const Value t71639[] = {x_38511, Value(5.0), Value(3.2), get(G.C2_4392, NM(24), SITE(44136)), made(SHAPE(679), {listed({listed({Value(186.0), Value(148.0), Value(78.0)}), listed({Value(150.0), Value(88.0), Value(48.0)}), listed({Value(198.0), Value(180.0), Value(130.0)})})})}; invoke(t71638, NM(1840), SITE(44137), t71639, uint32_t(5)); }); });
(void)(x_38511 = add(x_38511, Value(4.4)));
(void)({ const Value t71640 = K2_38505; ({ const Value t71641[] = {add(x_38511, Value(1.5)), Value(6.0), get(G.C2_4392, NM(1841), SITE(44138))}; invoke(t71640, NM(1842), SITE(44139), t71641, uint32_t(3)); }); });
(void)({ const Value t71642 = K2_38505; ({ const Value t71643[] = {add(x_38511, Value(4.6)), Value(6.5), get(G.C2_4392, NM(1626), SITE(44140))}; invoke(t71642, NM(1842), SITE(44141), t71643, uint32_t(3)); }); });
(void)(x_38511 = add(x_38511, Value(6.0)));
}
}
while (({ Value t71644 = x_38511; less(t71644, add(X_38506, Value(23.0)), 0); })) {
{
Value q2_38513 = ({ const Value t71645 = K2_38505; invoke(t71645, NM(61), SITE(44142), nullptr, uint32_t(0)); }); double d_38514 = (7.0 + (4.0 * num(({ const Value t71646 = K2_38505; invoke(t71646, NM(61), SITE(44143), nullptr, uint32_t(0)); }))));
if (({ Value t71648 = ({ const Value t71647 = K2_38505; invoke(t71647, NM(61), SITE(44144), nullptr, uint32_t(0)); }); less(t71648, Value((0.15 + (0.85 * num(near14_38507)))), 1); })) {
{
(void)(x_38511 = add(x_38511, Value(7.0)));
continue;
}
}
if (less(q2_38513, Value(0.26), 0)) {
{
(void)({ const Value t71649 = K2_38505; ({ const Value t71650[] = {x_38511, Value(d_38514), ({ const Value t71651 = K2_38505; ({ const Value t71652[] = {G.CARS3_4395}; invoke(t71651, NM(1137), SITE(44145), t71652, uint32_t(1)); }); })}; invoke(t71649, NM(1843), SITE(44146), t71650, uint32_t(3)); }); });
(void)(x_38511 = add(x_38511, Value(6.4)));
}
} else {
if (less(q2_38513, Value(0.44), 0)) {
{
(void)({ const Value t71653 = K2_38505; ({ const Value t71654[] = {x_38511, Value(d_38514), ({ const Value t71655 = K2_38505; ({ const Value t71656[] = {G.CARS3_4395}; invoke(t71655, NM(1137), SITE(44147), t71656, uint32_t(1)); }); }), Value(less(({ const Value t71657 = K2_38505; invoke(t71657, NM(61), SITE(44148), nullptr, uint32_t(0)); }), Value(0.5), 0))}; invoke(t71653, NM(1146), SITE(44149), t71654, uint32_t(4)); }); });
(void)(x_38511 = add(x_38511, Value(5.2)));
}
} else {
if (less(q2_38513, Value(0.64), 0)) {
{
Value c2_38515 = ({ const Value t71658 = K2_38505; ({ const Value t71659[] = {G.TENTS_4393}; invoke(t71658, NM(1137), SITE(44150), t71659, uint32_t(1)); }); });
(void)({ const Value t71660 = K2_38505; ({ const Value t71661[] = {x_38511, Value((d_38514 - 1.0)), Value(3.6), c2_38515}; invoke(t71660, NM(1844), SITE(44151), t71661, uint32_t(4)); }); });
(void)({ const Value t71662 = K2_38505; ({ const Value t71663[] = {Value((num(x_38511) - 0.4)), Value((d_38514 - 0.6)), ({ const Value t71664 = K2_38505; ({ const Value t71665[] = {G.CARS3_4395}; invoke(t71664, NM(1137), SITE(44152), t71665, uint32_t(1)); }); })}; invoke(t71662, NM(1146), SITE(44153), t71663, uint32_t(3)); }); });
(void)({ const Value t71666 = K2_38505; ({ const Value t71667[] = {add(x_38511, Value(4.2)), Value((d_38514 - 1.2))}; invoke(t71666, NM(1845), SITE(44154), t71667, uint32_t(2)); }); });
(void)(x_38511 = add(x_38511, Value(6.0)));
}
} else {
if (less(q2_38513, Value(0.78), 0)) {
{
(void)({ const Value t71668 = K2_38505; ({ const Value t71669[] = {x_38511, Value((d_38514 + 1.0))}; invoke(t71668, NM(1846), SITE(44155), t71669, uint32_t(2)); }); });
(void)(x_38511 = add(x_38511, Value(7.6)));
}
} else {
if (truthy(alps2_38510)) {
{
(void)({ const Value t71670 = K2_38505; ({ const Value t71671[] = {x_38511, Value(d_38514)}; invoke(t71670, NM(81), SITE(44156), t71671, uint32_t(2)); }); });
(void)({ const Value t71672 = K2_38505; ({ const Value t71673[] = {x_38511, add(x_38511, Value(2.6)), Value(d_38514), Value((d_38514 + 1.1)), Value(0.68), Value(0.76), get(G.C2_4392, NM(53), SITE(44157))}; invoke(t71672, NM(488), SITE(44158), t71673, uint32_t(7)); }); });
(void)({ const Value t71674 = K2_38505; ({ const Value t71675[] = {add(x_38511, Value(0.4)), Value((d_38514 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4392, NM(53), SITE(44159))}; invoke(t71674, NM(700), SITE(44160), t71675, uint32_t(6)); }); });
(void)({ const Value t71676 = K2_38505; ({ const Value t71677[] = {add(x_38511, Value(2.2)), Value((d_38514 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4392, NM(53), SITE(44161))}; invoke(t71676, NM(700), SITE(44162), t71677, uint32_t(6)); }); });
(void)({ const Value t71678 = K2_38505; ({ const Value t71679[] = {add(x_38511, Value(0.7)), Value((d_38514 + 1.3)), Value(0.45), Value(1.0)}; invoke(t71678, NM(1785), SITE(44163), t71679, uint32_t(4)); }); });
(void)({ const Value t71680 = K2_38505; ({ const Value t71681[] = {add(x_38511, Value(1.8)), Value((d_38514 + 1.3)), Value(0.45), Value(1.0)}; invoke(t71680, NM(1785), SITE(44164), t71681, uint32_t(4)); }); });
(void)(x_38511 = add(x_38511, Value(4.0)));
}
} else {
{
(void)({ const Value t71682 = K2_38505; ({ const Value t71683[] = {x_38511, Value(d_38514), ({ const Value t71684 = K2_38505; ({ const Value t71685[] = {G.CARS3_4395}; invoke(t71684, NM(1137), SITE(44165), t71685, uint32_t(1)); }); }), Value(3.0)}; invoke(t71682, NM(1847), SITE(44166), t71683, uint32_t(4)); }); });
(void)(x_38511 = add(x_38511, Value(6.2)));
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
// function 135169
Value w4511(const Call& c) { (void)c;   const Value q2_38888 = c.fn->held_()[0]; const Value r4_38889 = c.fn->held_()[1];  Value v_38892 = c[0]; 
return Value((({ double t72302 = (num(element(q2_38888, 1.0)) - num(v_38892)); (t72302 * (num(element(r4_38889, 1.0)) - num(v_38892))); }) < 0.0));
}
// function 135631
Value w4560(const Call& c) { Globals& G = *now_; (void)c;     Value x_39379 = c[0]; 
return listed({x_39379, Value(G.TZ_2130)});
}
// function 137508
Value w4583(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39583 = c.fn->held_()[0];  Value s3_39594 = c[0]; 
return Value(((((((!truthy(get(s3_39594, NM(491), SITE(45219))) && ({ Value t73539 = get(s3_39594, NM(13), SITE(45220)); less(t73539, Value((0.3 * num(get(s3_39594, NM(433), SITE(45221))))), 0); })) && ({ Value t73541 = ({ const Value t73540[] = {get(s3_39594, NM(321), SITE(45222)), get(s3_39594, NM(322), SITE(45223)), get(q2_39583, NM(321), SITE(45224)), get(q2_39583, NM(322), SITE(45225))}; call(G.cross4_4518, undefined, t73540, uint32_t(4)); }); less(t73541, Value((0.92 * num(get(s3_39594, NM(4), SITE(45226))))), 1); })) && ({ Value t73542 = get(q2_39583, NM(369), SITE(45227)); less(t73542, Value((num(get(s3_39594, NM(369), SITE(45228))) - 0.2)), 1); })) && ({ Value t73543 = get(q2_39583, NM(369), SITE(45229)); less(t73543, add(get(s3_39594, NM(369), SITE(45230)), Value(1.6)), 0); })) && ({ Value t73544 = get(q2_39583, NM(321), SITE(45231)); less(t73544, Value((num(get(s3_39594, NM(321), SITE(45232))) - 2.5)), 1); })) && ({ Value t73545 = get(q2_39583, NM(322), SITE(45233)); less(t73545, add(get(s3_39594, NM(322), SITE(45234)), Value(2.5)), 0); })));
}
// go4 137802
Value f4606(Value s2_39702) { 
if (truthy(get(s2_39702, NM(1878), SITE(45615)))) {
return get(s2_39702, NM(1878), SITE(45616));
}
Value u_39703 = get(s2_39702, NM(176), SITE(45617)); Value d_39704 = (truthy(u_39703) ? (equal(get(u_39703, NM(1870), SITE(45619)), TX(2613)) ? f4606(u_39703) : get(u_39703, NM(129), SITE(45618))) : Value(0.0));
(void)({ const Value t73844 = ({ const Value t73843 = d_39704; truthy(t73843) ? t73843 : Value(1e-9); }); set(s2_39702, NM(1878), t73844, SITE(45620)); t73844; });
(void)({ const Value t73845 = s2_39702; const Value t73847 = get(t73845, NM(129), SITE(45621)); const Value t73848 = add(t73847, d_39704); set(t73845, NM(129), t73848, SITE(45622)); t73848; });
return get(s2_39702, NM(1878), SITE(45623));
}
// bf 137966
double f4630(Value y_39813, Box* B14_39785, Value o_39800, Value r5_39794, Value rise_39801, Value back6_39802) { Globals& G = *now_; 
return ({ double t74160 = (num(B14_39785->v) - num(o_39800)); (t74160 + (num(({ const Value t74159[] = {Value(((num(y_39813) - num(get(r5_39794, NM(368), SITE(45880)))) / num(rise_39801)))}; call(G.clamp4_264, undefined, t74159, uint32_t(1)); })) * num(back6_39802))); });
}
Value w4630(const Call& c) { (void)c; Box* B14_39785 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_39800 = c.fn->held_()[1]; const Value r5_39794 = c.fn->held_()[2]; const Value rise_39801 = c.fn->held_()[3]; const Value back6_39802 = c.fn->held_()[4]; return Value(f4630(c[0], B14_39785, o_39800, r5_39794, rise_39801, back6_39802)); }
// lit8 138053
Value f4660(Value q2_39948, Value card5_39752, Value tone3_39754) { Globals& G = *now_; 
return ({ const Value t74268[] = {q2_39948, card5_39752, tone3_39754}; call(G.lamplit_4534, undefined, t74268, uint32_t(3)); });
}
// b0 138248
Value f4701(Value q2_40165) { 
return (truthy(get(q2_40165, NM(302), SITE(46162))) ? get(get(q2_40165, NM(302), SITE(46158)), NM(129), SITE(46159)) : get(get(q2_40165, NM(103), SITE(46160)), NM(129), SITE(46161)));
}
// b1 138248
Value f4702(Value q2_40166) { 
return (truthy(get(q2_40166, NM(302), SITE(46169))) ? get(get(q2_40166, NM(302), SITE(46163)), NM(129), SITE(46164)) : ({ Value t74551 = get(get(q2_40166, NM(103), SITE(46165)), NM(129), SITE(46166)); add(t74551, get(get(q2_40166, NM(103), SITE(46167)), NM(1084), SITE(46168))); }));
}
// H7 138621
Value f4751(Value x_40493, double b_40494, Value ground9_40470, Value off3_40469, Value sg_40473, Value M7_40474, Value cols3_40475, Value sc_40465, Value out10_40467) { 
Value p_40495 = f4749(x_40493, cols3_40475, sc_40465, M7_40474, sg_40473, out10_40467);
return ({ const Value t74979[] = {p_40495, ({ Value t74981 = ({ const Value t74980[] = {p_40495}; call(off3_40469, undefined, t74980, uint32_t(1)); }); add(t74981, Value((num(sg_40473) * b_40494))); }), Value((num(M7_40474) - (num(sg_40473) * num(x_40493))))}; call(ground9_40470, undefined, t74979, uint32_t(3)); });
}
// wires 139849
Value w4833(const Call& c) { (void)c;      
return null;
}
// lines3 140664
Value f4936(Value sc_41686, Value L5_41687, Value at19_41688, Value out10_41689) { Globals& G = *now_; 
Value w_41690 = get(sc_41686, NM(4), SITE(48020)); Value land3_41691 = get(sc_41686, NM(104), SITE(48021)); Value V5_41692 = Value(array()); Value S03_41693 = get(out10_41689, NM(103), SITE(48022)); Value S110_41694 = add(S03_41693, get(out10_41689, NM(85), SITE(48023)));
if (truthy(({ const Value t77205 = get(land3_41691, NM(1079), SITE(48024)); truthy(t77205) ? t77205 : get(get(w_41690, NM(104), SITE(48025)), NM(1079), SITE(48026)); }))) {
return undefined;
}
for (Walk t77206(listed({Value(true), Value(false)})); t77206.next();) { Value pole3_41695 = t77206.now();
{
double gap3_41696 = (truthy(pole3_41695) ? 46.0 : 300.0); double z_41697 = (truthy(pole3_41695) ? 59.0 : 150.0);
{ double i_41706 = (std::floor((num(S03_41693) / gap3_41696)) - 1.0);
for (; less(Value((i_41706 * gap3_41696)), S110_41694, 0); (i_41706 = (i_41706 + 1.0))) {
{
Value a2_41707 = f4937(i_41706, w_41690, gap3_41696, pole3_41695, sc_41686, land3_41691, z_41697, out10_41689);
if (((!truthy(a2_41707) || less(get(a2_41707, NM(481), SITE(48027)), S03_41693, 0)) || less(get(a2_41707, NM(481), SITE(48028)), S110_41694, 3))) {
continue;
}
Value b_41708 = f4937((i_41706 + 1.0), w_41690, gap3_41696, pole3_41695, sc_41686, land3_41691, z_41697, out10_41689);
if ((!truthy(b_41708) && !truthy(f4937((i_41706 - 1.0), w_41690, gap3_41696, pole3_41695, sc_41686, land3_41691, z_41697, out10_41689)))) {
continue;
}
Value P15_41709 = ({ Obj* t77208 = object(2); copyInto(t77208, get(a2_41707, NM(124), SITE(48029))); t77208->put(NM(552), get(a2_41707, NM(140), SITE(48030))); Value{t77208}; });
if (truthy(pole3_41695)) {
{
Value col_41710 = ({ const Value t77209 = sc_41686; ({ const Value t77210[] = {G.WOOD6_4662, Value(0.3)}; invoke(t77209, NM(512), SITE(48031), t77210, uint32_t(2)); }); }); double T6_41711 = 8.5;
(void)({ const Value t77211 = sc_41686; ({ const Value t77212[] = {L5_41687, P15_41709, at19_41688, get(a2_41707, NM(171), SITE(48032)), Value(0.26), Value(T6_41711), Value(0.26), col_41710}; invoke(t77211, NM(766), SITE(48033), t77212, uint32_t(8)); }); });
(void)({ const Value t77213 = sc_41686; ({ const Value t77214[] = {L5_41687, P15_41709, at19_41688, get(a2_41707, NM(171), SITE(48034)), Value(1.9), Value(0.12), Value(0.12), col_41710, Value((T6_41711 * 0.93))}; invoke(t77213, NM(766), SITE(48035), t77214, uint32_t(9)); }); });
if (truthy(b_41708)) {
for (Walk t77215(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t77215.next();) { const Value t77216 = listOf(t77215.now()); Value v_41712 = element(t77216, 0.0); Value y_41713 = element(t77216, 1.0);
(void)({ Value t77221 = ({ const Value t77217[] = {sc_41686, out10_41689, get(a2_41707, NM(481), SITE(48036)), add(get(a2_41707, NM(171), SITE(48037)), v_41712), ({ Value t77218 = get(a2_41707, NM(140), SITE(48038)); add(t77218, Value((T6_41711 * num(y_41713)))); })}; call(G.place5_4669, undefined, t77217, uint32_t(5)); }); f4933(V5_41692, t77221, ({ const Value t77219[] = {sc_41686, out10_41689, get(b_41708, NM(481), SITE(48039)), add(get(b_41708, NM(171), SITE(48040)), v_41712), ({ Value t77220 = get(b_41708, NM(140), SITE(48041)); add(t77220, Value((T6_41711 * num(y_41713)))); })}; call(G.place5_4669, undefined, t77219, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_41714 = (num(get(a2_41707, NM(140), SITE(48042))) - 1.0); Value l_41715 = ({ const Value t77222[] = {get(a2_41707, NM(124), SITE(48043)), get(a2_41707, NM(171), SITE(48044))}; call(G.lay3_4171, undefined, t77222, uint32_t(2)); }); Value e_41716 = listed({({ Value t77223 = get(P15_41709, NM(7), SITE(48045)); add(t77223, element(l_41715, 0.0)); }), Value((f3_41714 - num(get(out10_41689, NM(8), SITE(48046))))), ({ Value t77224 = get(P15_41709, NM(522), SITE(48047)); add(t77224, element(l_41715, 1.0)); })}); double T6_41717 = 46.0;
for (Walk t77225(listed({listed({get(P15_41709, NM(186), SITE(48048)), get(P15_41709, NM(126), SITE(48049))}), listed({get(P15_41709, NM(126), SITE(48050)), Value((-num(get(P15_41709, NM(186), SITE(48051)))))})})); t77225.next();) { const Value t77226 = listOf(t77225.now()); Value dx_41718 = element(t77226, 0.0); Value dz_41719 = element(t77226, 1.0);
{
double r4_41720 = 8.6;
(void)({ const Value t77227[] = {V5_41692, f4938((-1.0), 0.0, e_41716, dx_41718, r4_41720, dz_41719), f4938(1.0, 0.0, e_41716, dx_41718, r4_41720, dz_41719), f4938(1.0, T6_41717, e_41716, dx_41718, r4_41720, dz_41719), f4938((-1.0), T6_41717, e_41716, dx_41718, r4_41720, dz_41719), element(G.PYLON_4666, 0.0), Value(0.0), element(G.PYLON_4666, 1.0), Value(1.0)}; call(G.quad_4668, undefined, t77227, uint32_t(9)); });
}
}
if (truthy(b_41708)) {
for (Walk t77228(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t77228.next();) { const Value t77229 = listOf(t77228.now()); Value v_41724 = element(t77229, 0.0); Value y_41725 = element(t77229, 1.0);
(void)({ Value t77232 = ({ const Value t77230[] = {sc_41686, out10_41689, get(a2_41707, NM(481), SITE(48052)), add(get(a2_41707, NM(171), SITE(48053)), v_41724), add(get(a2_41707, NM(140), SITE(48054)), y_41725)}; call(G.place5_4669, undefined, t77230, uint32_t(5)); }); f4933(V5_41692, t77232, ({ const Value t77231[] = {sc_41686, out10_41689, get(b_41708, NM(481), SITE(48055)), add(get(b_41708, NM(171), SITE(48056)), v_41724), add(get(b_41708, NM(140), SITE(48057)), y_41725)}; call(G.place5_4669, undefined, t77231, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t77233[] = {sc_41686, out10_41689, V5_41692}; call(G.hang2_4667, undefined, t77233, uint32_t(3)); });
return undefined;
}
// function 140907
Value w4970(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_41915 = c.fn->held_()[0]; const Value C7_41914 = c.fn->held_()[1]; const Value sd_41911 = c.fn->held_()[2]; const Value side8_41918 = c.fn->held_()[3]; const double z_41920 = num(c.fn->held_()[4]); const Value far8_41922 = c.fn->held_()[5]; const Value sc_41905 = c.fn->held_()[6]; const Value near14_41923 = c.fn->held_()[7]; const Value at19_41908 = c.fn->held_()[8];  Value p_41926 = c[0]; Value i_41927 = c[1]; 
Value X_41928 = get(p_41926, NM(103), SITE(48251)); double q2_41929 = ({ Value t77546 = element(on14_41915, i_41927); (num(t77546) * num(({ const Value t77544 = C7_41914; ({ const Value t77545[] = {sd_41911, (less(side8_41918, Value(0.0), 0) ? X_41928 : add(X_41928, Value(40000.0))), Value(z_41920)}; invoke(t77544, NM(87), SITE(48252), t77545, uint32_t(3)); }); }))); });
if (truthy(({ const bool t77547 = (q2_41929 < 0.02); t77547 ? Value(t77547) : get(p_41926, NM(1797), SITE(48253)); }))) {
return null;
}
Value e_41930 = (less(side8_41918, Value(0.0), 0) ? get(p_41926, NM(768), SITE(48254)) : get(p_41926, NM(774), SITE(48255))); Value o_41931 = add(e_41930, far8_41922);
if (({ double t77549 = std::fabs(num(({ const Value t77548[] = {p_41926, Value((num(side8_41918) * num(o_41931)))}; call(G.bow2_4175, undefined, t77548, uint32_t(2)); }))); (t77549 < (num(o_41931) * 0.7)); })) {
return null;
}
double deep4_41932 = ({ double t77552 = (q2_41929 * num(element(get(C7_41914, NM(64), SITE(48256)), z_41920))); (t77552 * (0.72 + (0.5 * num(({ const Value t77550[] = {add(sd_41911, get(C7_41914, NM(221), SITE(48257))), add(Value(1610.0), ({ const Value t77551[] = {Value(z_41920)}; call(G.rowOf2_4189, undefined, t77551, uint32_t(1)); })), Value((num(X_41928) / ((z_41920 * 0.09) + 20.0)))}; call(G.noise_269, undefined, t77550, uint32_t(3)); }))))); }); Value h1_41933 = ({ const Value t77553 = sc_41905; ({ const Value t77554[] = {p_41926, side8_41918, add(e_41930, far8_41922), X_41928}; invoke(t77553, NM(775), SITE(48258), t77554, uint32_t(4)); }); }); Value h0_41934 = ({ const Value t77555 = sc_41905; ({ const Value t77556[] = {p_41926, side8_41918, add(e_41930, near14_41923), X_41928}; invoke(t77555, NM(775), SITE(48259), t77556, uint32_t(4)); }); }); double rise_41935 = (num(h1_41933) - num(h0_41934));
if ((rise_41935 < 12.0)) {
return null;
}
Value u_41936 = ({ const Value t77557[] = {Value(((deep4_41932 / rise_41935) + ((0.05 * q2_41929) * num(add(Value(1.0), ({ const Value t77558[] = {add(sd_41911, get(C7_41914, NM(221), SITE(48260))), Value(1618.0), Value((num(X_41928) / ((z_41920 * 0.05) + 14.0)))}; call(G.noise_269, undefined, t77558, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp4_264, undefined, t77557, uint32_t(3)); }); Value d_41937 = ({ const Value t77559[] = {far8_41922, near14_41923, u_41936}; call(G.mix3_265, undefined, t77559, uint32_t(3)); }); double foot8_41938 = (num(h1_41933) - (rise_41935 * num(u_41936)));
double h22_41939 = (num(h1_41933) - (1.5 * num(u_41936))); double H7_41940 = ((h22_41939 - foot8_41938) + 2.0); Value n3_41941 = get(C7_41914, NM(518), SITE(48261)); Value e__41942 = Value(array()); Value o2_41943 = Value(array());
{ double j_41944 = 0.0;
for (; less(Value(j_41944), n3_41941, 0); (j_41944 = (j_41944 + 1.0))) {
{
double y02_41946 = ((foot8_41938 - 2.0) + (H7_41940 * f4971(j_41944, n3_41941, sd_41911, C7_41914, X_41928, z_41920))); double y12_41947 = ((foot8_41938 - 2.0) + (H7_41940 * f4971((j_41944 + 1.0), n3_41941, sd_41911, C7_41914, X_41928, z_41920))); double o__41949 = (num(d_41937) - f4972(j_41944, H7_41940, n3_41941, sd_41911, C7_41914, X_41928, z_41920));
(void)({ const Value t77561 = o2_41943; ({ const Value t77562[] = {Value(o__41949), Value((o__41949 + Jmin(3.0, (H7_41940 * 0.03))))}; invoke(t77561, NM(2), SITE(48262), t77562, uint32_t(2)); }); });
(void)({ const Value t77563 = e__41942; ({ const Value t77564[] = {({ const Value t77565[] = {p_41926, Value((num(side8_41918) * num(add(e_41930, Value(o__41949))))), Value(y02_41946)}; call(at19_41908, undefined, t77565, uint32_t(3)); }), ({ const Value t77566[] = {p_41926, Value((num(side8_41918) * num(add(add(e_41930, Value(o__41949)), Value(Jmin(3.0, (H7_41940 * 0.03))))))), Value((({ double t77567 = j_41944; (t77567 == (num(n3_41941) - 1.0)); }) ? h22_41939 : y12_41947))}; call(at19_41908, undefined, t77566, uint32_t(3)); })}; invoke(t77563, NM(2), SITE(48263), t77564, uint32_t(2)); }); });
}
} }
return made(SHAPE(738), {X_41928, Value(h22_41939), Value((foot8_41938 - 2.0)), e__41942, o2_41943, ({ const Value t77568[] = {p_41926, Value((num(side8_41918) * num(o_41931))), add(h1_41933, Value(0.4))}; call(at19_41908, undefined, t77568, uint32_t(3)); }), Value(q2_41929)});
}
// function 144145
Value w5010(const Call& c) { (void)c;   const double reach9_42167 = num(c.fn->held_()[0]); const Value plan9_42158 = c.fn->held_()[1]; const Value from4_42160 = c.fn->held_()[2]; const Value len3_42159 = c.fn->held_()[3];  Value dir_42178 = c[0]; 
Value l_42179 = Value(array());
{ double d_42180 = 0.0;
for (; (d_42180 < reach9_42167); (void)(d_42180 = (d_42180 + 0.5))) {
(void)({ const Value t77789 = l_42179; ({ const Value t77790[] = {Value(std::fabs(({ Value t77795 = ({ const Value t77791[] = {({ Value t77792 = (less(dir_42178, Value(0.0), 1) ? from4_42160 : len3_42159); add(t77792, Value((num(dir_42178) * (d_42180 + 0.5)))); })}; call(plan9_42158, undefined, t77791, uint32_t(1)); }); (num(t77795) - num(({ const Value t77793[] = {({ Value t77794 = (less(dir_42178, Value(0.0), 1) ? from4_42160 : len3_42159); add(t77794, Value((num(dir_42178) * d_42180))); })}; call(plan9_42158, undefined, t77793, uint32_t(1)); }))); })))}; invoke(t77789, NM(2), SITE(48366), t77790, uint32_t(1)); }); });
} }
return l_42179;
}
// function 144472
Value w5085(const Call& c) { (void)c;     Value p_42548 = c[0]; 
return listed({Value((-num(element(p_42548, 0.0)))), element(p_42548, 1.0)});
}
// function 144839
Value w5141(const Call& c) { (void)c;   const double z_42910 = num(c.fn->held_()[0]); const double y_42911 = num(c.fn->held_()[1]);  Value a2_42912 = c[0]; 
return Value(({ double t79486 = ({ double t79485 = (z_42910 - num(get(a2_42912, NM(7), SITE(49360)))); Jhypot(t79485, (y_42911 - num(get(a2_42912, NM(61), SITE(49361))))); }); less(Value(t79486), add(get(a2_42912, NM(61), SITE(49362)), Value(5.0)), 0); }));
}
// add_ 145282
Value f5241(Value wear5_43502, Value x03_43503, Value at__43488, Value V32_43489, Value N36_43490, Value put7_42612, Value names6_43484, Value c2_42577, double S44_42564, double TT_42566, Value V5_42611, Value len3_42570) { 
return Value(function(w5242, "", 7, {wear5_43502, at__43488, V32_43489, x03_43503, N36_43490, put7_42612, names6_43484, c2_42577, Value(S44_42564), Value(TT_42566), V5_42611, len3_42570}, 2));
}
// tone3 154847
Value f5375(double v_44521, Value light5_44507, Value c2_44515) { 
return ({ const Value t81850 = light5_44507; ({ const Value t81851[] = {({ const Value t81852 = c2_44515; ({ const Value t81853[] = {Value(function(w5376, "", 1, {Value(v_44521)}, 2))}; invoke(t81852, NM(16), SITE(50887), t81853, uint32_t(1)); }); })}; invoke(t81850, NM(193), SITE(50888), t81851, uint32_t(1)); }); });
}
// two10 165346
Value w5493(const Call& c) { Globals& G = *now_; (void)c;     Value x_45325 = c[0]; Value L5_45326 = c[1]; Value l_45327 = c[2]; Value X_45328 = c[3]; Value e_45329 = c[4]; Value y_45330 = c[5]; Value t83425 = c[6]; if (t83425.undef()) t83425 = Value(object()); const Value t83426 = t83425; needObject(t83426); Value grey2_45331 = get(t83426, NM(1276), SITE(52024)); Value t83427 = get(t83426, NM(2083), SITE(52025)); if (t83427.undef()) t83427 = Value(19.0); Value fz_45332 = t83427; 
(void)({ const Value t83428[] = {x_45325, L5_45326, l_45327, e_45329, Value((num(y_45330) - 37.0)), made(SHAPE(820), {grey2_45331})}; call(G.big3_8271, undefined, t83428, uint32_t(6)); });
(void)({ const Value t83429[] = {x_45325, ({ const Value t83430 = listed({TX(13), TX(2904), TX(2907), TX(2917)}); ({ const Value t83431[] = {Value(function(w5494, "", 1, {L5_45326}, 2))}; invoke(t83430, NM(16), SITE(52026), t83431, uint32_t(1)); }); }), X_45328, e_45329, y_45330, made(SHAPE(821), {grey2_45331, fz_45332, Value(40.0), Value(1.0)})}; call(G.row6_8275, undefined, t83429, uint32_t(6)); });
return undefined;
}
// lights3 165514
Value f5513(Value x_45440, double cx_45441, double y_45442, Value now5_45443, double k_45444) { Globals& G = *now_; if (missing(k_45444)) k_45444 = 1.0; 
bool on14_45445 = (!truthy(get(now5_45443, NM(1576), SITE(52199))) && (equal(get(now5_45443, NM(1913), SITE(52200)), TX(2398)) || equal(get(now5_45443, NM(1913), SITE(52201)), TX(616)))); bool go4_45446 = (((k_45444 > 0.8) && equal(get(now5_45443, NM(1913), SITE(52202)), TX(2897))) && less(get(now5_45443, NM(174), SITE(52203)), Value(1.5), 0));
if ((!on14_45445 && !go4_45446)) {
return null;
}
double s2_45447 = (38.0 * k_45444); double r4_45448 = (14.5 * k_45444); double W9_45449 = ((G.LAMPS7_5472 * s2_45447) + (14.0 * k_45444)); double H7_45450 = (s2_45447 + (8.0 * k_45444)); double l_45451 = (cx_45441 - (W9_45449 / 2.0));
(void)({ const Value t83614 = x_45440; invoke(t83614, NM(35), SITE(52204), nullptr, uint32_t(0)); });
(void)({ const Value t83615 = TX(496); set(x_45440, NM(37), t83615, SITE(52205)); t83615; });
(void)({ const double t83616 = 0.0; set(x_45440, NM(25), Value(t83616), SITE(52206)); t83616; });
(void)({ const Value t83618 = (go4_45446 ? ({ const Value t83617[] = {Value(((1.5 - num(get(now5_45443, NM(174), SITE(52207)))) / 0.5))}; call(G.clamp30_5469, undefined, t83617, uint32_t(1)); }) : Value(1.0)); set(x_45440, NM(30), t83618, SITE(52208)); t83618; });
(void)({ const Value t83619 = TX(2620); set(x_45440, NM(27), t83619, SITE(52209)); t83619; });
(void)({ const Value t83620 = TX(2621); set(x_45440, NM(289), t83620, SITE(52210)); t83620; });
(void)({ const double t83621 = 1.0; set(x_45440, NM(290), Value(t83621), SITE(52211)); t83621; });
(void)({ const Value t83622 = x_45440; invoke(t83622, NM(119), SITE(52212), nullptr, uint32_t(0)); });
(void)({ const Value t83623 = x_45440; ({ const Value t83624[] = {Value((l_45451 + 0.5)), Value((y_45442 + 0.5)), Value((W9_45449 - 1.0)), Value((H7_45450 - 1.0)), Value(9.0)}; invoke(t83623, NM(1634), SITE(52213), t83624, uint32_t(5)); }); });
(void)({ const Value t83625 = x_45440; invoke(t83625, NM(204), SITE(52214), nullptr, uint32_t(0)); });
(void)({ const Value t83626 = x_45440; invoke(t83626, NM(291), SITE(52215), nullptr, uint32_t(0)); });
{ double i_45452 = 0.0;
for (; ({ double t83628 = i_45452; (t83628 < G.LAMPS7_5472); }); (i_45452 = (i_45452 + 1.0))) {
{
double X_45453 = ((l_45451 + (7.0 * k_45444)) + ((i_45452 + 0.5) * s2_45447)); double Y_45454 = (y_45442 + (H7_45450 / 2.0)); bool lit8_45455 = (!go4_45446 && ({ double t83630 = i_45452; less(Value(t83630), ({ const Value t83629 = get(now5_45443, NM(197), SITE(52216)); truthy(t83629) ? t83629 : Value(0.0); }), 0); }));
if (lit8_45455) {
{
Value g_45456 = ({ const Value t83631 = x_45440; ({ const Value t83632[] = {Value(X_45453), Value(Y_45454), Value(0.0), Value(X_45453), Value(Y_45454), Value((r4_45448 * 1.7))}; invoke(t83631, NM(44), SITE(52217), t83632, uint32_t(6)); }); });
(void)({ const Value t83633 = g_45456; ({ const Value t83634[] = {Value(0.0), TX(2930)}; invoke(t83633, NM(45), SITE(52218), t83634, uint32_t(2)); }); });
(void)({ const Value t83635 = g_45456; ({ const Value t83636[] = {Value(1.0), TX(2931)}; invoke(t83635, NM(45), SITE(52219), t83636, uint32_t(2)); }); });
(void)({ const Value t83637 = g_45456; set(x_45440, NM(27), t83637, SITE(52220)); t83637; });
(void)({ const Value t83638 = x_45440; invoke(t83638, NM(119), SITE(52221), nullptr, uint32_t(0)); });
(void)({ const Value t83639 = x_45440; ({ const Value t83640[] = {Value(X_45453), Value(Y_45454), Value((r4_45448 * 1.7)), Value(0.0), Value(G.TAU68_5470)}; invoke(t83639, NM(275), SITE(52222), t83640, uint32_t(5)); }); });
(void)({ const Value t83641 = x_45440; invoke(t83641, NM(204), SITE(52223), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t83642 = x_45440; invoke(t83642, NM(119), SITE(52224), nullptr, uint32_t(0)); });
(void)({ const Value t83643 = x_45440; ({ const Value t83644[] = {Value(X_45453), Value(Y_45454), Value(r4_45448), Value(0.0), Value(G.TAU68_5470)}; invoke(t83643, NM(275), SITE(52225), t83644, uint32_t(5)); }); });
(void)({ const Value t83645 = (lit8_45455 ? TX(2932) : TX(697)); set(x_45440, NM(27), t83645, SITE(52226)); t83645; });
(void)({ const Value t83646 = x_45440; invoke(t83646, NM(204), SITE(52227), nullptr, uint32_t(0)); });
(void)({ const Value t83647 = (lit8_45455 ? TX(2933) : TX(2633)); set(x_45440, NM(289), t83647, SITE(52228)); t83647; });
(void)({ const double t83648 = (lit8_45455 ? 0.8 : 1.1); set(x_45440, NM(290), Value(t83648), SITE(52229)); t83648; });
(void)({ const Value t83649 = x_45440; invoke(t83649, NM(291), SITE(52230), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t83650 = x_45440; invoke(t83650, NM(40), SITE(52231), nullptr, uint32_t(0)); });
return listed({Value(l_45451), Value(y_45442), Value((l_45451 + W9_45449)), Value((y_45442 + H7_45450))});
}
// feed 171001
Value f5541(Value o_45617, Value age2_45618, Value q2_45619) { Globals& G = *now_; 
Value g_45620 = get(o_45617, NM(127), SITE(52472));
(void)({ const Value t83953 = get(q2_45619, NM(103), SITE(52473)); set(g_45620, NM(103), t83953, SITE(52474)); t83953; });
(void)({ const Value t83954 = get(q2_45619, NM(8), SITE(52475)); set(g_45620, NM(8), t83954, SITE(52476)); t83954; });
(void)({ const Value t83955 = get(q2_45619, NM(296), SITE(52477)); set(g_45620, NM(296), t83955, SITE(52478)); t83955; });
(void)({ const Value t83956 = get(q2_45619, NM(866), SITE(52479)); set(g_45620, NM(866), t83956, SITE(52480)); t83956; });
(void)({ const Value t83958 = ({ const Value t83957 = get(q2_45619, NM(60), SITE(52481)); truthy(t83957) ? t83957 : Value(0.0); }); set(g_45620, NM(60), t83958, SITE(52482)); t83958; });
(void)({ const double t83959 = 0.0; set(g_45620, NM(1245), Value(t83959), SITE(52483)); t83959; });
if (!truthy(get(o_45617, NM(833), SITE(52484)))) {
{
(void)({ const bool t83960 = true; set(o_45617, NM(833), Value(t83960), SITE(52485)); t83960; });
(void)({ const Value t83961 = get(q2_45619, NM(103), SITE(52486)); set(o_45617, NM(103), t83961, SITE(52487)); t83961; });
(void)({ const Value t83962 = get(q2_45619, NM(8), SITE(52488)); set(o_45617, NM(8), t83962, SITE(52489)); t83962; });
(void)({ const Value t83964 = ({ const Value t83963 = get(q2_45619, NM(296), SITE(52490)); set(o_45617, NM(2098), t83963, SITE(52491)); t83963; }); set(o_45617, NM(296), t83964, SITE(52492)); t83964; });
(void)({ const Value t83966 = ({ const Value t83965 = get(q2_45619, NM(866), SITE(52493)); set(o_45617, NM(2099), t83965, SITE(52494)); t83965; }); set(o_45617, NM(866), t83966, SITE(52495)); t83966; });
}
}
if (less(age2_45618, Value(0.0), 0)) {
{
(void)({ const Value t83967 = g_45620; const Value t83969 = get(t83967, NM(103), SITE(52496)); const Value t83970 = add(t83969, Value((num(get(g_45620, NM(296), SITE(52497))) * num(age2_45618)))); set(t83967, NM(103), t83970, SITE(52498)); t83970; });
(void)({ const Value t83971 = g_45620; const Value t83973 = get(t83971, NM(8), SITE(52499)); const Value t83974 = add(t83973, Value((num(get(g_45620, NM(866), SITE(52500))) * num(age2_45618)))); set(t83971, NM(8), t83974, SITE(52501)); t83974; });
}
}
{ double t_45621 = Jmin(num(age2_45618), 1.0);
for (; (t_45621 > 0.000001); (void)(t_45621 = (t_45621 - 0.05))) {
(void)({ const Value t83976[] = {g_45620, Value(Jmin(t_45621, 0.05))}; call(G.on3_5674, undefined, t83976, uint32_t(2)); });
} }
return undefined;
}
// rumour 171838
Value w5627(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45706 = c.fn->held_()[0]; Box* own9_45681 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45677 = c.fn->held_()[2]; const Value evening3_45676 = c.fn->held_()[3]; Box* note2_45673 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_45692 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_45962 = c[0]; Value id_45963 = c[1]; 
(void)({ const Value t84686[] = {s2_45962}; call(free4_45706, undefined, t84686, uint32_t(1)); });
Value c2_45964 = ({ const Value t84687[] = {s2_45962, id_45963}; call(own9_45681->v, undefined, t84687, uint32_t(2)); }); Value k_45965 = ({ const Value t84692 = c2_45964; !truthy(t84692) ? t84692 : ({ const Value t84690 = ({ const Value t84688 = global(NM(50), SITE(53317)); ({ const Value t84689[] = {G.KITS_130}; invoke(t84688, NM(112), SITE(53318), t84689, uint32_t(1)); }); }); ({ const Value t84691[] = {Value(function(w5628, "", 1, {c2_45964, s2_45962}, 2))}; invoke(t84690, NM(208), SITE(53319), t84691, uint32_t(1)); }); }); });
(void)({ const Value t84693[] = {k_45965, TX(3186)}; call(need3_45677, undefined, t84693, uint32_t(2)); });
(void)({ const Value t84694[] = {s2_45962}; call(evening3_45676, undefined, t84694, uint32_t(1)); });
(void)f5603(s2_45962, k_45965, MISSING);
(void)({ const Value t84695[] = {s2_45962, glue({TX(3187), ({ const Value t84696[] = {get(c2_45964, NM(532), SITE(53320))}; call(the2_45692->v, undefined, t84696, uint32_t(1)); }), TX(3039), element(get(get(element(G.KITS_130, k_45965), NM(2131), SITE(53321)), NM(606), SITE(53322)), 1.0)})}; call(note2_45673->v, undefined, t84695, uint32_t(2)); });
return undefined;
}
// terms 173409
Value f5726(Value s2_46281, Value c2_46282, Value q2_46283, Value round53_46238, Value speedOf_46251, Value D11_46228, Value wrecks_46255, Value worth3_46239) { Globals& G = *now_; if (missing(q2_46283)) q2_46283 = get(get(s2_46281, NM(2090), SITE(53974)), NM(219), SITE(53975)); 
Value g_46284 = ({ Value t85374 = G.GRADES_5737; element(t85374, f5719(c2_46282, speedOf_46251, D11_46228)); }); Value purse_46285 = ({ const Value t85375 = get(g_46284, NM(2248), SITE(53976)); ({ const Value t85376[] = {Value(function(w5727, "", 1, {round53_46238, q2_46283}, 2))}; invoke(t85375, NM(16), SITE(53977), t85376, uint32_t(1)); }); }); Value share9_46286 = f5725(s2_46281, c2_46282, wrecks_46255, round53_46238, worth3_46239);
return made(SHAPE(888), {get(g_46284, NM(2249), SITE(53978)), (truthy(get(q2_46283, NM(2250), SITE(53979))) ? listed({({ const Value t85377[] = {Value((num(element(purse_46285, 0.0)) * 0.75))}; call(round53_46238, undefined, t85377, uint32_t(1)); }), ({ const Value t85378[] = {Value((num(element(purse_46285, 0.0)) * 0.15))}; call(round53_46238, undefined, t85378, uint32_t(1)); })}) : purse_46285), share9_46286, ({ Value t85379 = add(get(g_46284, NM(2249), SITE(53980)), share9_46286); add(t85379, Value(G.TOW2_5746)); })});
}
Value w5726(const Call& c) { (void)c; const Value round53_46238 = c.fn->held_()[0]; const Value speedOf_46251 = c.fn->held_()[1]; const Value D11_46228 = c.fn->held_()[2]; const Value wrecks_46255 = c.fn->held_()[3]; const Value worth3_46239 = c.fn->held_()[4]; return Value(f5726(c[0], c[1], c[2], round53_46238, speedOf_46251, D11_46228, wrecks_46255, worth3_46239)); }
// page 173571
Value w5753(const Call& c) { Globals& G = *now_; (void)c;   const Value may_46254 = c.fn->held_()[0]; const Value speedOf_46251 = c.fn->held_()[1]; const Value D11_46228 = c.fn->held_()[2]; const Value terms_46257 = c.fn->held_()[3]; const Value day17_46259 = c.fn->held_()[4]; const Value wrecks_46255 = c.fn->held_()[5]; const Value the2_46246 = c.fn->held_()[6]; const Value stamp3_46231 = c.fn->held_()[7]; const Value ready7_46241 = c.fn->held_()[8]; const Value round53_46238 = c.fn->held_()[9]; const Value worth3_46239 = c.fn->held_()[10];  Value s2_46384 = c[0]; Value ref_46385 = c[1]; 
Value q2_46386 = ({ Value t85685; t85685 = ({ const Value t85686 = get(s2_46384, NM(2090), SITE(54279)); if (t85686.none()) goto L85684; get(t85686, NM(219), SITE(54280)); }); L85684: t85685; });
if (!truthy(q2_46386)) {
return null;
}
Value k_46387 = ({ const Value t85687[] = {get(q2_46386, NM(80), SITE(54281))}; call(G.courseIn_5748, undefined, t85687, uint32_t(1)); }); Value C7_46388 = ({ Value t85688 = G.CIRCLES_5733; element(t85688, get(q2_46386, NM(104), SITE(54282))); }); Value ok2_46389 = ({ const Value t85691 = ({ const Value t85689 = get(s2_46384, NM(1516), SITE(54283)); ({ const Value t85690[] = {Value(function(w5754, "", 1, {may_46254, s2_46384, D11_46228, stamp3_46231, ready7_46241}, 2))}; invoke(t85689, NM(70), SITE(54284), t85690, uint32_t(1)); }); }); ({ const Value t85692[] = {Value(function(w5755, "", 2, {speedOf_46251, D11_46228}, 2))}; invoke(t85691, NM(78), SITE(54285), t85692, uint32_t(1)); }); }); Value c2_46390 = ({ const Value t85699 = ({ const Value t85698 = ({ const Value t85695 = ({ const Value t85693 = get(s2_46384, NM(1516), SITE(54286)); ({ const Value t85694[] = {Value(function(w5756, "", 1, {ref_46385}, 2))}; invoke(t85693, NM(208), SITE(54287), t85694, uint32_t(1)); }); }); truthy(t85695) ? t85695 : element(ok2_46389, 0.0); }); truthy(t85698) ? t85698 : ({ const Value t85696 = get(s2_46384, NM(1516), SITE(54288)); ({ const Value t85697[] = {Value(function(w5757, "", 1, {D11_46228}, 2))}; invoke(t85696, NM(208), SITE(54289), t85697, uint32_t(1)); }); }); }); truthy(t85699) ? t85699 : element(get(s2_46384, NM(1516), SITE(54290)), 0.0); }); Value no_46391 = f5722(s2_46384, c2_46390, D11_46228, stamp3_46231, ready7_46241); Value t_46392 = (truthy(({ const Value t85703 = ({ const Value t85700 = c2_46390; !truthy(t85700) ? t85700 : Value(less(f5719(c2_46390, speedOf_46251, D11_46228), Value(0.0), 3)); }); !truthy(t85703) ? t85703 : ({ Value t85702 = G.SPEED3_5736; element(t85702, ({ const Value t85701[] = {get(c2_46390, NM(532), SITE(54291))}; call(G.bodyOf_127, undefined, t85701, uint32_t(1)); })); }); })) ? f5726(s2_46384, c2_46390, undefined, round53_46238, speedOf_46251, D11_46228, wrecks_46255, worth3_46239) : null); Value d_46393 = f5730(s2_46384, stamp3_46231);
return made(SHAPE(899), {TX(3298), k_46387, C7_46388, get(q2_46386, NM(104), SITE(54292)), ({ Value t85705; t85705 = ({ const Value t85706 = c2_46390; if (t85706.none()) goto L85704; get(t85706, NM(532), SITE(54293)); }); L85704: t85705; }), (truthy(c2_46390) ? ({ const Value t85707 = D11_46228; ({ const Value t85708[] = {c2_46390}; invoke(t85707, NM(2187), SITE(54294), t85708, uint32_t(1)); }); }) : Value(0.0)), ({ Value t85710; t85710 = ({ const Value t85711 = c2_46390; if (t85711.none()) goto L85709; get(t85711, NM(80), SITE(54295)); }); L85709: t85710; }), c2_46390, ({ const Value t85715 = t_46392; !truthy(t85715) ? t85715 : ({ Obj* t85712 = object(2); copyInto(t85712, t_46392); t85712->put(NM(2248), ({ const Value t85713 = get(t_46392, NM(2248), SITE(54296)); ({ const Value t85714[] = {Value(function(w5758, "", 1, {D11_46228, s2_46384}, 2))}; invoke(t85713, NM(16), SITE(54297), t85714, uint32_t(1)); }); })); Value{t85712}; }); }), get(q2_46386, NM(2250), SITE(54298)), d_46393, get(k_46387, NM(91), SITE(54299)), glue({d_46393, TX(2835), get(C7_46388, NM(91), SITE(54300))}), (equal(d_46393, TX(3293)) ? TX(3328) : get(C7_46388, NM(2274), SITE(54301))), ({ const Value t85717 = ({ Value t85716 = get(get(s2_46384, NM(2090), SITE(54302)), NM(2086), SITE(54303)); element(t85716, get(q2_46386, NM(80), SITE(54304))); }); truthy(t85717) ? t85717 : null; }), ({ const Value t85721 = ({ Value t85719; t85719 = ({ const Value t85720 = get(get(s2_46384, NM(2090), SITE(54305)), NM(1313), SITE(54306)); if (t85720.none()) goto L85718; element(t85720, get(q2_46386, NM(80), SITE(54307))); }); L85718: t85719; }); truthy(t85721) ? t85721 : null; }), Value(less(f5723(s2_46384), Value(2.0), 3)), f5731(s2_46384, TX(3295), undefined), listed({TX(3167)}), listed({made(SHAPE(847), {TX(2), ({ Arr* t85722 = array(3); t85722->push(({ const Value t85723 = D11_46228; ({ const Value t85724[] = {TX(3329), listed({TX(3298), ({ const Value t85728 = ({ Value t85726; t85726 = ({ const Value t85727 = c2_46390; if (t85727.none()) goto L85725; get(t85727, NM(80), SITE(54308)); }); L85725: t85726; }); !t85728.none() ? t85728 : Value(0.0); })}), made(SHAPE(900), {({ const Value t85732 = ({ Value t85730; t85730 = ({ const Value t85731 = t_46392; if (t85731.none()) goto L85729; get(t85731, NM(2249), SITE(54309)); }); L85729: t85730; }); truthy(t85732) ? t85732 : Value(0.0); }), Value(1.0), Value(true), ({ const Value t85733 = no_46391; truthy(t85733) ? t85733 : (less(get(s2_46384, NM(2121), SITE(54310)), Value(0.0), 0) ? TX(3297) : TX(2)); })})}; invoke(t85723, NM(1261), SITE(54311), t85724, uint32_t(3)); }); })); spread(t85722, ({ const Value t85736 = ({ const Value t85734 = ok2_46389; ({ const Value t85735[] = {Value(function(w5759, "", 1, {c2_46390}, 2))}; invoke(t85734, NM(70), SITE(54312), t85735, uint32_t(1)); }); }); ({ const Value t85737[] = {Value(function(w5760, "", 1, {D11_46228, the2_46246}, 2))}; invoke(t85736, NM(16), SITE(54313), t85737, uint32_t(1)); }); })); t85722->push(({ const Value t85738 = D11_46228; ({ const Value t85739[] = {TX(3330), listed({TX(3331)}), made(SHAPE(852), {TX(3332)})}; invoke(t85738, NM(1261), SITE(54314), t85739, uint32_t(3)); }); })); Value{t85722}; })})})});
}
// mk 174509
Value f5854(Value by3_46729, Value g_46730, double base11_46731, Value s2_46721, double k_46722) { Globals& G = *now_; 
Value o_46732 = ({ const Value t86816 = G.GOALS_5931; const Value t86817 = element(t86816, g_46730); ({ const Value t86818[] = {s2_46721}; call(t86817, t86816, t86818, uint32_t(1)); }); });
return ({ Obj* t86819 = object(6); t86819->put(NM(1633), by3_46729); copyInto(t86819, o_46732); t86819->put(NM(219), Value(0.0)); t86819->put(NM(1085), ({ const Value t86820[] = {Value((base11_46731 * k_46722))}; call(G.round52_5757, undefined, t86820, uint32_t(1)); })); t86819->put(NM(145), ({ const Value t86821[] = {Value(((base11_46731 * k_46722) * 0.2))}; call(G.round52_5757, undefined, t86821, uint32_t(1)); })); t86819->put(NM(1091), Value(({ double t86823 = G.LAST_RACE_5813; Jmin(t86823, num(({ Value t86822 = get(s2_46721, NM(2136), SITE(55238)); add(t86822, Value((equal(g_46730, TX(771)) ? 9.0 : 8.0))); }))); }))); Value{t86819}; });
}
// function 176538
Value w5968(const Call& c) { Globals& G = *now_; (void)c;     Value n3_47164 = c[0]; 
return (equal(n3_47164, TX(3155)) ? n3_47164 : add(TX(3641), ({ const Value t88736[] = {Value(23.0)}; call(G.carName_5773, undefined, t88736, uint32_t(1)); })));
}
// function 176592
Value w5991(const Call& c) { (void)c;     Value x_47216 = c[0]; 
return element(x_47216, 1.0);
}
// function 177757
Value w6076(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47420 = c.fn->held_()[0];  Value p3_47497 = c[0]; 
return ({ const Value t89639[] = {p3_47497, ({ Obj* t89640 = object(3); t89640->put(NM(2416), Value(1.0)); t89640->put(NM(186), TX(4166)); copyInto(t89640, get(s2_47420, NM(2409), SITE(57876))); Value{t89640}; })}; call(G.mug_2465, undefined, t89639, uint32_t(2)); });
}
// function 177794
Value w6086(const Call& c) { (void)c;     Value p2_47530 = c[0]; 
(void)({ const Value t89717 = p2_47530; ({ const Value t89718[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(4132), Value(0.02)}; invoke(t89717, NM(171), SITE(57916), t89718, uint32_t(6)); }); });
(void)({ const Value t89719 = p2_47530; ({ const Value t89720[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(4132)}; invoke(t89719, NM(124), SITE(57917), t89720, uint32_t(2)); }); });
(void)({ const Value t89721 = p2_47530; ({ const Value t89722[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(4132), Value(0.026)}; invoke(t89721, NM(171), SITE(57918), t89722, uint32_t(6)); }); });
return undefined;
}
// function 178689
Value w6148(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47782 = c.fn->held_()[0];  Value p2_47789 = c[0]; 
(void)({ const Value t90209 = p2_47789; ({ const Value t90210[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t90209, NM(239), SITE(58255), t90210, uint32_t(3)); }); });
(void)({ const Value t90211[] = {p2_47789, Value(Jmax(0.14, (num(y_47782) - 0.035))), Value(0.3)}; call(G.jack_2443, undefined, t90211, uint32_t(3)); });
(void)({ const Value t90212[] = {p2_47789, Value(Jmax(0.14, (num(y_47782) - 0.035)))}; call(G.wood3_6095, undefined, t90212, uint32_t(2)); });
return undefined;
}
// still9 178920
Value f6157(Value x_47817, Value V5_47818, Value P15_47819, Value s2_47820) { Globals& G = *now_; 
const Value t90245 = V5_47818; needObject(t90245); Value k_47821 = get(t90245, NM(152), SITE(58275)); Value X_47822 = get(t90245, NM(481), SITE(58276)); Value g_47823 = get(t90245, NM(8), SITE(58277)); Value w_47824 = get(t90245, NM(4), SITE(58278)); Value h4_47825 = get(t90245, NM(140), SITE(58279)); Value B14_47826 = get(V5_47818, NM(456), SITE(58280)); Value p_47827 = ({ const Value t90246[] = {x_47817, k_47821}; construct(G.Pen2_2429, t90246, uint32_t(2)); }); Value R6_47828 = ({ const Value t90247[] = {Value(29.0)}; call(G.rng3_6115, undefined, t90247, uint32_t(1)); }); double top3_47829 = (num(B14_47826) - (G.HIGH8_6108 * num(k_47821))); double y02_47830 = Jmax(0.0, top3_47829);
Value G23_47831 = undefined;
{ double a2_47836 = ((-0.2) * num(k_47821));
for (; less(Value(a2_47836), w_47824, 0); ) {
{
double b_47837 = ((0.11 + (num(call(R6_47828, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_47821)); Value u_47838 = call(R6_47828, undefined, nullptr, uint32_t(0));
(void)({ const Value t90249 = glue({TX(470), Value(double(i32((88.0 + (num(u_47838) * 26.0))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (num(u_47838) * 19.0))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (num(u_47838) * 13.0))) | i32(0.0))), TX(22)}); set(x_47817, NM(27), t90249, SITE(58281)); t90249; });
(void)({ const Value t90250 = x_47817; ({ const Value t90251[] = {Value(a2_47836), Value(y02_47830), Value(b_47837), Value((num(B14_47826) - y02_47830))}; invoke(t90250, NM(46), SITE(58282), t90251, uint32_t(4)); }); });
(void)({ const Value t90252 = TX(4264); set(x_47817, NM(27), t90252, SITE(58283)); t90252; });
(void)({ const Value t90253 = x_47817; ({ const Value t90254[] = {Value(({ double t90255 = (a2_47836 + b_47837); (t90255 - Jmax(1.0, (0.008 * num(k_47821)))); })), Value(y02_47830), Value(Jmax(1.0, (0.008 * num(k_47821)))), Value((num(B14_47826) - y02_47830))}; invoke(t90253, NM(46), SITE(58284), t90254, uint32_t(4)); }); });
{ double n3_47839 = 0.0;
for (; (n3_47839 < 3.0); (n3_47839 = (n3_47839 + 1.0))) {
{
double q3_47840 = (y02_47830 + ({ Value t90257 = call(R6_47828, undefined, nullptr, uint32_t(0)); (num(t90257) * (num(B14_47826) - y02_47830)); }));
(void)({ const Value t90258 = TX(4265); set(x_47817, NM(27), t90258, SITE(58285)); t90258; });
(void)({ const Value t90259 = x_47817; invoke(t90259, NM(119), SITE(58286), nullptr, uint32_t(0)); });
(void)({ const Value t90260 = x_47817; ({ const Value t90261[] = {Value(({ double t90262 = a2_47836; (t90262 + (b_47837 * (0.3 + (0.4 * num(call(R6_47828, undefined, nullptr, uint32_t(0))))))); })), Value(q3_47840), Value((0.012 * num(k_47821))), Value((0.02 * num(k_47821))), Value(0.0), Value(0.0), G.TAU73_6099}; invoke(t90260, NM(324), SITE(58287), t90261, uint32_t(7)); }); });
(void)({ const Value t90263 = x_47817; invoke(t90263, NM(204), SITE(58288), nullptr, uint32_t(0)); });
}
} }
(void)(a2_47836 = (a2_47836 + b_47837));
}
} }
(void)(G23_47831 = ({ const Value t90264 = x_47817; ({ const Value t90265[] = {Value(0.0), Value(y02_47830), Value(0.0), B14_47826}; invoke(t90264, NM(301), SITE(58289), t90265, uint32_t(4)); }); }));
(void)({ const Value t90266 = G23_47831; ({ const Value t90267[] = {Value(0.0), TX(4266)}; invoke(t90266, NM(45), SITE(58290), t90267, uint32_t(2)); }); });
(void)({ const Value t90268 = G23_47831; ({ const Value t90269[] = {Value(0.4), TX(4267)}; invoke(t90268, NM(45), SITE(58291), t90269, uint32_t(2)); }); });
(void)({ const Value t90270 = G23_47831; ({ const Value t90271[] = {Value(1.0), TX(4268)}; invoke(t90270, NM(45), SITE(58292), t90271, uint32_t(2)); }); });
(void)({ const Value t90272 = G23_47831; set(x_47817, NM(27), t90272, SITE(58293)); t90272; });
(void)({ const Value t90273 = x_47817; ({ const Value t90274[] = {Value(0.0), Value(y02_47830), w_47824, Value((num(B14_47826) - y02_47830))}; invoke(t90273, NM(46), SITE(58294), t90274, uint32_t(4)); }); });
(void)({ const Value t90275 = p_47827; ({ const Value t90276[] = {Value(0.0), B14_47826, Value(function(w6158, "", 1, {w_47824, k_47821}, 2))}; invoke(t90275, NM(81), SITE(58295), t90276, uint32_t(3)); }); });
if ((top3_47829 > 0.0)) {
{
(void)({ const Value t90277 = TX(4269); set(x_47817, NM(27), t90277, SITE(58296)); t90277; });
(void)({ const Value t90278 = x_47817; ({ const Value t90279[] = {Value(0.0), Value(0.0), w_47824, Value(top3_47829)}; invoke(t90278, NM(46), SITE(58297), t90279, uint32_t(4)); }); });
(void)({ const Value t90280 = p_47827; ({ const Value t90281[] = {Value(0.0), Value(top3_47829), Value(function(w6159, "", 1, {w_47824, k_47821, Value(top3_47829), X_47822, P15_47819}, 2))}; invoke(t90280, NM(81), SITE(58298), t90281, uint32_t(3)); }); });
if ((top3_47829 > (0.55 * num(k_47821)))) {
(void)({ const Value t90282 = p_47827; ({ const Value t90283[] = {({ const Value t90284[] = {Value((num(get(P15_47819, NM(186), SITE(58299))) - 1.9))}; call(X_47822, undefined, t90284, uint32_t(1)); }), Value((top3_47829 - (0.15 * num(k_47821)))), Value(function(w6160, "", 1, {}, 2))}; invoke(t90282, NM(81), SITE(58300), t90283, uint32_t(3)); }); });
}
}
}
(void)({ const Value t90285 = p_47827; ({ const Value t90286[] = {Value(0.0), Value(top3_47829), Value(function(w6161, "", 1, {w_47824, k_47821, X_47822, P15_47819}, 2))}; invoke(t90285, NM(81), SITE(58301), t90286, uint32_t(3)); }); });
(void)({ const Value t90287 = p_47827; ({ const Value t90288[] = {Value(0.0), Value((num(g_47823) - (G.BEAM2_6113 * num(k_47821)))), Value(function(w6162, "", 1, {w_47824, k_47821, X_47822, P15_47819}, 2))}; invoke(t90287, NM(81), SITE(58302), t90288, uint32_t(3)); }); });
(void)(G23_47831 = ({ const Value t90289 = x_47817; ({ const Value t90290[] = {Value(0.0), B14_47826, Value(0.0), g_47823}; invoke(t90289, NM(301), SITE(58303), t90290, uint32_t(4)); }); }));
(void)({ const Value t90291 = G23_47831; ({ const Value t90292[] = {Value(0.0), TX(4270)}; invoke(t90291, NM(45), SITE(58304), t90292, uint32_t(2)); }); });
(void)({ const Value t90293 = G23_47831; ({ const Value t90294[] = {Value(1.0), TX(4271)}; invoke(t90293, NM(45), SITE(58305), t90294, uint32_t(2)); }); });
(void)({ const Value t90295 = G23_47831; set(x_47817, NM(27), t90295, SITE(58306)); t90295; });
(void)({ const Value t90296 = x_47817; ({ const Value t90297[] = {Value(0.0), B14_47826, w_47824, Value((num(g_47823) - num(B14_47826)))}; invoke(t90296, NM(46), SITE(58307), t90297, uint32_t(4)); }); });
{ double r4_47853 = 0.0;
for (; (r4_47853 < 4.0); (r4_47853 = (r4_47853 + 1.0))) {
{ double a2_47854 = 0.0;
for (; less(Value(a2_47854), w_47824, 0); (void)(a2_47854 = ({ double t90299 = a2_47854; (t90299 + (0.16 * num(k_47821))); }))) {
{
(void)({ const Value t90301 = glue({TX(218), (less(call(R6_47828, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4272) : TX(4273)), TX(1), Value((0.08 + (num(call(R6_47828, undefined, nullptr, uint32_t(0))) * 0.12))), TX(22)}); set(x_47817, NM(27), t90301, SITE(58308)); t90301; });
(void)({ const Value t90302 = x_47817; ({ const Value t90303[] = {Value((({ double t90304 = a2_47854; (t90304 + (truthy(double(i32(r4_47853) & i32(1.0))) ? (0.08 * num(k_47821)) : 0.0)); }) + 0.5)), add(add(B14_47826, Value((({ double t90305 = r4_47853; (t90305 * (num(g_47823) - num(B14_47826))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_47821)) - 1.0)), Value((((num(g_47823) - num(B14_47826)) / 4.0) - 1.0))}; invoke(t90302, NM(46), SITE(58309), t90303, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t90306 = TX(4274); set(x_47817, NM(27), t90306, SITE(58310)); t90306; });
for (Walk t90307(listed({listed({add(get(P15_47819, NM(186), SITE(58311)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P15_47819, NM(186), SITE(58312))) - 0.9)), Value(0.18)})})); t90307.next();) { const Value t90308 = listOf(t90307.now()); Value a2_47855 = element(t90308, 0.0); Value r4_47856 = element(t90308, 1.0);
{
(void)({ const Value t90309 = x_47817; invoke(t90309, NM(119), SITE(58313), nullptr, uint32_t(0)); });
(void)({ const Value t90310 = x_47817; ({ const Value t90311[] = {({ const Value t90312[] = {a2_47855}; call(X_47822, undefined, t90312, uint32_t(1)); }), Value((num(g_47823) - (0.17 * num(k_47821)))), Value((num(r4_47856) * num(k_47821))), Value((0.05 * num(k_47821))), Value(0.0), Value(0.0), G.TAU73_6099}; invoke(t90310, NM(324), SITE(58314), t90311, uint32_t(7)); }); });
(void)({ const Value t90313 = x_47817; invoke(t90313, NM(204), SITE(58315), nullptr, uint32_t(0)); });
}
}
(void)(G23_47831 = ({ const Value t90314 = x_47817; ({ const Value t90315[] = {Value(0.0), g_47823, Value(0.0), h4_47825}; invoke(t90314, NM(301), SITE(58316), t90315, uint32_t(4)); }); }));
(void)({ const Value t90316 = G23_47831; ({ const Value t90317[] = {Value(0.0), TX(4275)}; invoke(t90316, NM(45), SITE(58317), t90317, uint32_t(2)); }); });
(void)({ const Value t90318 = G23_47831; ({ const Value t90319[] = {Value(1.0), TX(4276)}; invoke(t90318, NM(45), SITE(58318), t90319, uint32_t(2)); }); });
(void)({ const Value t90320 = G23_47831; set(x_47817, NM(27), t90320, SITE(58319)); t90320; });
(void)({ const Value t90321 = x_47817; ({ const Value t90322[] = {Value(0.0), g_47823, w_47824, Value((num(h4_47825) - num(g_47823)))}; invoke(t90321, NM(46), SITE(58320), t90322, uint32_t(4)); }); });
{ double n3_47857 = double(i32(((num(w_47824) * (num(h4_47825) - num(g_47823))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t90324 = n3_47857; n3_47857 = (t90324 - 1.0); t90324; })); ) {
{
(void)({ const Value t90326 = ({ Value t90325 = listed({TX(4171), TX(4172), TX(4173)}); element(t90325, Jmod(n3_47857, 3.0)); }); set(x_47817, NM(27), t90326, SITE(58321)); t90326; });
double r4_47858 = (0.6 + (num(call(R6_47828, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t90327 = x_47817; ({ const Value t90328[] = {Value((num(call(R6_47828, undefined, nullptr, uint32_t(0))) * num(w_47824))), ({ Value t90330 = add(g_47823, Value((0.12 * num(k_47821)))); add(t90330, Value(({ Value t90329 = call(R6_47828, undefined, nullptr, uint32_t(0)); (num(t90329) * (num(h4_47825) - num(g_47823))); }))); }), Value((r4_47858 * 1.7)), Value(r4_47858)}; invoke(t90327, NM(46), SITE(58322), t90328, uint32_t(4)); }); });
}
} }
{ double a2_47859 = 0.0;
for (; less(Value(a2_47859), w_47824, 0); (void)(a2_47859 = ({ double t90331 = a2_47859; (t90331 + (0.085 * num(k_47821))); }))) {
{
Value u_47860 = call(R6_47828, undefined, nullptr, uint32_t(0));
(void)({ const Value t90333 = glue({TX(470), Value(double(i32((104.0 + (num(u_47860) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((76.0 + (num(u_47860) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(u_47860) * 14.0))) | i32(0.0))), TX(22)}); set(x_47817, NM(27), t90333, SITE(58323)); t90333; });
(void)({ const Value t90334 = x_47817; ({ const Value t90335[] = {Value((a2_47859 + 0.5)), g_47823, Value(((0.085 * num(k_47821)) - 1.0)), Value((0.11 * num(k_47821)))}; invoke(t90334, NM(46), SITE(58324), t90335, uint32_t(4)); }); });
}
} }
(void)({ const Value t90336 = TX(4277); set(x_47817, NM(27), t90336, SITE(58325)); t90336; });
(void)({ const Value t90337 = x_47817; ({ const Value t90338[] = {Value(0.0), g_47823, w_47824, Value(1.0)}; invoke(t90337, NM(46), SITE(58326), t90338, uint32_t(4)); }); });

(void)({ Value t90339 = add(get(P15_47819, NM(61), SITE(58327)), Value(1.0)); f6163(t90339, 0.36, Value(function(w6165, "", 1, {}, 2)), 0.2, MISSING, p_47827, X_47822, g_47823, k_47821); });
(void)({ double t90340 = (num(get(P15_47819, NM(117), SITE(58328))) - 1.1); f6163(Value(t90340), 0.4, Value(function(w6167, "", 1, {}, 2)), 0.2, 1.2, p_47827, X_47822, g_47823, k_47821); });
(void)({ const Value t90341[] = {p_47827, V5_47818, P15_47819, s2_47820}; call(G.burrow_6138, undefined, t90341, uint32_t(4)); });

(void)f6169(TX(4252), Value(function(w6170, "", 1, {}, 2)), p_47827, X_47822, B14_47826, k_47821, P15_47819);
(void)f6169(TX(4253), Value(function(w6171, "", 1, {}, 2)), p_47827, X_47822, B14_47826, k_47821, P15_47819);
(void)f6169(TX(4254), Value(function(w6173, "", 1, {s2_47820}, 2)), p_47827, X_47822, B14_47826, k_47821, P15_47819);
(void)f6169(TX(4255), Value(function(w6174, "", 1, {}, 2)), p_47827, X_47822, B14_47826, k_47821, P15_47819);
(void)f6169(TX(4256), Value(function(w6176, "", 1, {s2_47820}, 2)), p_47827, X_47822, B14_47826, k_47821, P15_47819);
(void)f6169(TX(1075), Value(function(w6177, "", 1, {}, 2)), p_47827, X_47822, B14_47826, k_47821, P15_47819);
(void)f6169(TX(4251), Value(function(w6179, "", 1, {}, 2)), p_47827, X_47822, B14_47826, k_47821, P15_47819);
(void)f6169(TX(4261), Value(function(w6182, "", 1, {}, 2)), p_47827, X_47822, B14_47826, k_47821, P15_47819);
Value q2_47835 = f6168(TX(4257), P15_47819);
(void)({ const Value t90342 = p_47827; ({ const Value t90343[] = {({ const Value t90344[] = {add(get(q2_47835, NM(7), SITE(58329)), Value(0.21))}; call(X_47822, undefined, t90344, uint32_t(1)); }), B14_47826, Value(function(w6185, "", 1, {}, 2))}; invoke(t90342, NM(81), SITE(58330), t90343, uint32_t(3)); }); });
(void)f6169(TX(4259), Value(function(w6186, "", 1, {s2_47820}, 2)), p_47827, X_47822, B14_47826, k_47821, P15_47819);
(void)f6169(TX(4260), Value(function(w6187, "", 1, {s2_47820}, 2)), p_47827, X_47822, B14_47826, k_47821, P15_47819);
(void)f6169(TX(4263), Value(function(w6188, "", 1, {}, 2)), p_47827, X_47822, B14_47826, k_47821, P15_47819);
(void)f6169(TX(4262), Value(function(w6189, "", 1, {s2_47820}, 2)), p_47827, X_47822, B14_47826, k_47821, P15_47819);
if (truthy(({ const Value t90345 = get(s2_47820, NM(294), SITE(58331)); !truthy(t90345) ? t90345 : f6168(TX(4259), P15_47819); }))) {
(void)({ const Value t90346 = p_47827; ({ const Value t90347[] = {({ const Value t90348[] = {add(get(f6168(TX(4259), P15_47819), NM(7), SITE(58332)), Value(1.06))}; call(X_47822, undefined, t90348, uint32_t(1)); }), Value((num(B14_47826) - (0.03 * num(k_47821)))), Value(function(w6190, "", 1, {}, 2))}; invoke(t90346, NM(81), SITE(58333), t90347, uint32_t(3)); }); });
}
if (!truthy(get(P15_47819, NM(898), SITE(58334)))) {
(void)({ const Value t90349[] = {p_47827, V5_47818, P15_47819, s2_47820}; call(G.parked_6139, undefined, t90349, uint32_t(4)); });
}
(void)({ const Value t90350[] = {p_47827, V5_47818, P15_47819, s2_47820}; call(G.cups_6137, undefined, t90350, uint32_t(4)); });
return undefined;
}
Value w6157(const Call& c) { (void)c;  return Value(f6157(c[0], c[1], c[2], c[3])); }
// function 179013
Value w6165(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47867 = c[0]; 
for (Walk t90396(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t90396.next();) { const Value t90397 = listOf(t90396.now()); Value a2_47868 = element(t90397, 0.0); Value b_47869 = element(t90397, 1.0); Value r4_47870 = element(t90397, 2.0); Value n3_47871 = element(t90397, 3.0);
{
{ double q3_47872 = 0.0;
for (; less(Value(q3_47872), n3_47871, 0); (q3_47872 = (q3_47872 + 1.0))) {
(void)({ const Value t90399 = p2_47867; ({ const Value t90400[] = {a2_47868, b_47869, Value(function(w6166, "", 1, {r4_47870}, 2)), Value((({ double t90401 = q3_47872; (t90401 * num(G.TAU73_6099)); }) / num(n3_47871)))}; invoke(t90399, NM(638), SITE(58357), t90400, uint32_t(4)); }); });
} }
(void)({ const Value t90402 = p2_47867; ({ const Value t90403[] = {a2_47868, b_47869, r4_47870, TX(4294), TX(4184), Value(0.006)}; invoke(t90402, NM(171), SITE(58358), t90403, uint32_t(6)); }); });
(void)({ const Value t90404 = p2_47867; ({ const Value t90405[] = {a2_47868, b_47869, Value((num(r4_47870) * 0.3)), TX(4295), Value(0.0)}; invoke(t90404, NM(171), SITE(58359), t90405, uint32_t(5)); }); });
}
}
return undefined;
}
// function 179245
Value w6193(const Call& c) { (void)c;   const Value d_47932 = c.fn->held_()[0];  Value q2_47939 = c[0]; 
return Value(double(i32((num(q2_47939) * (0.2 + (0.8 * num(d_47932))))) | i32(0.0)));
}
// function 180713
Value w6295(const Call& c) { Globals& G = *now_; (void)c;   const Value p_48264 = c.fn->held_()[0]; const Value X_48259 = c.fn->held_()[1]; const Value B14_48263 = c.fn->held_()[2]; const Value k_48258 = c.fn->held_()[3]; const Value P15_48255 = c.fn->held_()[4];  Value n3_48314 = c[0]; Value i_48315 = c[1]; 
return ({ Value t91807 = add(TX(4498), i_48315); f6290(t91807, (truthy(({ const Value t91805 = regex(TX(4549), ""); ({ const Value t91806[] = {n3_48314}; invoke(t91805, NM(72), SITE(59087), t91806, uint32_t(1)); }); })) ? G.shell4_6214 : (truthy(({ const Value t91803 = regex(TX(4548), "i"); ({ const Value t91804[] = {n3_48314}; invoke(t91803, NM(72), SITE(59086), t91804, uint32_t(1)); }); })) ? G.piston_6215 : (truthy(({ const Value t91801 = regex(TX(4547), "i"); ({ const Value t91802[] = {n3_48314}; invoke(t91801, NM(72), SITE(59085), t91802, uint32_t(1)); }); })) ? G.pinion_6216 : G.shaft_6217))), p_48264, X_48259, B14_48263, k_48258, P15_48255); });
}
// at 181984
Value w6404(const Call& c) { Globals& G = *now_; (void)c;   const Value y_48573 = c.fn->held_()[0]; const Value t0_48576 = c.fn->held_()[1]; const Value w_48572 = c.fn->held_()[2]; const Value c3_48579 = c.fn->held_()[3]; const bool v_48574 = truthy(c.fn->held_()[4]); const Value d_48569 = c.fn->held_()[5]; const Value G23_48571 = c.fn->held_()[6]; const double hx7_48582 = num(c.fn->held_()[7]); const double hy2_48583 = num(c.fn->held_()[8]); const Value l_48581 = c.fn->held_()[9]; const Value c22_48578 = c.fn->held_()[10];  Value t_48585 = c[0]; 
Value m3_48586 = ({ const Value t92624 = y_48573; ({ const Value t92625[] = {t_48585}; invoke(t92624, NM(81), SITE(59519), t92625, uint32_t(1)); }); });
if ((({ Value t92626 = get(m3_48586, NM(784), SITE(59520)); equal(t92626, ({ 0.0; undefined; })); }) && less(t_48585, t0_48576, 1))) {
{
(void)({ const double t92627 = 0.0; set(m3_48586, NM(522), Value(t92627), SITE(59521)); t92627; });
if (less(t_48585, add(t0_48576, Value(0.9)), 0)) {
(void)({ Value t92628 = add(element(w_48572, 0.0), Value(0.04)); f6118(m3_48586, t92628, add(element(w_48572, 1.0), Value(0.04)), undefined); });
}
if (less(t_48585, c3_48579, 1)) {
{
(void)({ const Value t92629 = (v_48574 ? TX(1446) : TX(1386)); set(m3_48586, NM(361), t92629, SITE(59522)); t92629; });
}
}
}
}
return made(SHAPE(1051), {({ const Value t92630[] = {d_48569}; call(G.low7_6264, undefined, t92630, uint32_t(1)); }), listed({m3_48586}), listed({({ const Value t92631[] = {d_48569, G23_48571, get(({ const Value t92632[] = {d_48569}; call(G.low7_6264, undefined, t92632, uint32_t(1)); }), NM(380), SITE(59523))}; call(G.ghost_6267, undefined, t92631, uint32_t(3)); })}), listed({Value(function(w6405, "", 1, {t_48585, t0_48576, G23_48571, c3_48579, Value(hx7_48582), Value(hy2_48583), l_48581, c22_48578, d_48569}, 2))})});
}
// function 182081
Value w6418(const Call& c) { (void)c;     Value p2_48639 = c[0]; 
return ({ const Value t92705 = p2_48639; ({ const Value t92706[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1832), Value(0.035)}; invoke(t92705, NM(496), SITE(59571), t92706, uint32_t(3)); }); });
}
// function 182162
Value w6448(const Call& c) { (void)c;     Value p2_48725 = c[0]; 
(void)({ const Value t92811 = p2_48725; ({ const Value t92812[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1867), Value(0.014)}; invoke(t92811, NM(117), SITE(59657), t92812, uint32_t(3)); }); });
for (Walk t92813(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t92813.next();) { Value a2_48726 = t92813.now();
(void)({ const Value t92814 = p2_48725; ({ const Value t92815[] = {listed({listed({a2_48726, Value(0.11)}), listed({a2_48726, Value(0.17)})}), TX(1867), Value(0.006)}; invoke(t92814, NM(117), SITE(59658), t92815, uint32_t(3)); }); });
}
return undefined;
}
// landed 182242
Value f6475(Value c2_48814) { 
const Value t92972 = c2_48814; needObject(t92972); Value P15_48815 = get(t92972, NM(892), SITE(59780)); Value G23_48816 = get(t92972, NM(678), SITE(59781)); Value X_48817 = add(get(P15_48815, NM(186), SITE(59782)), Value(1.0)); double hit3_48818 = 2.6; double half__48819 = 7.4; double len3_48820 = 14.4;
return made(SHAPE(1043), {Value(len3_48820), listed({Value(half__48819)}), Value(function(w6477, "view", 1, {Value(half__48819), P15_48815}, 2)), Value(array()), listed({listed({Value(0.0), TX(4722), Value(0.0), Value(0.6), Value(hit3_48818)}), listed({Value(hit3_48818), TX(4723), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(1423), Value(3.0)}), listed({Value((half__48819 + 0.3)), TX(4727), Value(0.0), Value(0.5), Value(len3_48820)}), listed({Value((half__48819 + 2.28)), TX(4728), Value(0.0), Value(0.7), Value((half__48819 + 4.2))})}), Value(function(w6478, "at", 1, {Value(half__48819), P15_48815, X_48817, Value(hit3_48818)}, 0))});
}
Value w6475(const Call& c) { (void)c;  return Value(f6475(c[0])); }
// at 182511
Value w6546(const Call& c) { Globals& G = *now_; (void)c;   const double B14_49044 = num(c.fn->held_()[0]); const Value way4_49045 = c.fn->held_()[1]; const Value base11_49047 = c.fn->held_()[2]; const double A3_49043 = num(c.fn->held_()[3]); const Value from4_49039 = c.fn->held_()[4]; const Value scene3_49052 = c.fn->held_()[5]; const Value host5_49051 = c.fn->held_()[6]; const Value G23_49041 = c.fn->held_()[7]; const Value col_49042 = c.fn->held_()[8]; const Value lx2_49050 = c.fn->held_()[9];  Value t_49061 = c[0]; 
if (less(t_49061, Value(B14_49044), 0)) {
{
Value q2_49068 = ({ Obj* t93386 = object(2); copyInto(t93386, ({ const Value t93387 = way4_49045; ({ const Value t93388[] = {t_49061}; invoke(t93387, NM(81), SITE(60080), t93388, uint32_t(1)); }); })); t93386->put(NM(174), t_49061); Value{t93386}; }); Value m4_49069 = f6533(TX(1534), q2_49068, t_49061, 0.0, base11_49047); Value go4_49070 = ({ const Value t93391 = ({ const Value t93389[] = {t_49061, Value(0.14), Value((A3_49043 - 0.02))}; call(G.on8_6288, undefined, t93389, uint32_t(3)); }); truthy(t93391) ? t93391 : ({ const Value t93390[] = {t_49061, Value((A3_49043 + 0.06)), Value((B14_49044 - 0.06))}; call(G.on8_6288, undefined, t93390, uint32_t(3)); }); });
return made(SHAPE(1116), {made(SHAPE(1103), {made(SHAPE(1104), {from4_49039, get(q2_49068, NM(1069), SITE(60081)), made(SHAPE(1117), {Value(2.0)})})}), scene3_49052, listed({host5_49051, m4_49069}), listed({({ const Value t93392[] = {m4_49069, Value((num(get(G23_49041, NM(394), SITE(60082))) - 2.4)), Value(1.1), TX(4285)}; call(G.hose_6295, undefined, t93392, uint32_t(4)); })}), (truthy(go4_49070) ? ({ const Value t93393[] = {q2_49068, col_49042, Value(true)}; call(G.mist4_6294, undefined, t93393, uint32_t(3)); }) : null)});
}
}
double u_49062 = (num(t_49061) - B14_49044); Value r4_49063 = ({ const Value t93394[] = {Value(u_49062), Value(0.1), Value(0.85)}; call(G.S38_6287, undefined, t93394, uint32_t(3)); }); Value hot3_49064 = ({ const Value t93395[] = {Value(u_49062), Value(0.95), Value(1.35)}; call(G.S38_6287, undefined, t93395, uint32_t(3)); }); Value X_49065 = ({ const Value t93396[] = {add(lx2_49050, Value(0.5)), lx2_49050, r4_49063}; call(G.mix25_6284, undefined, t93396, uint32_t(3)); }); double py2_49066 = (truthy(get(G23_49041, NM(589), SITE(60085))) ? ((num(get(G23_49041, NM(227), SITE(60083))) * 0.95) + 0.42) : Jmax(num(add(get(G23_49041, NM(2419), SITE(60084)), Value(0.55))), 1.35)); Value m3_49067 = ({ Value t93398 = listed({listed({Value(0.0), add(lx2_49050, Value(1.06)), TX(1387)}), listed({Value(0.9), add(lx2_49050, Value(0.56)), TX(1387)}), listed({Value(1.05), add(lx2_49050, Value(0.56)), TX(1213)})}); f6117(Value(u_49062), TX(1534), t93398, ({ Obj* t93397 = object(3); copyInto(t93397, base11_49047); t93397->put(NM(370), Value((-1.0))); t93397->put(NM(84), null); Value{t93397}; })); });
if ((u_49062 < 1.0)) {
{
(void)({ const double t93399 = (-1.0); set(m3_49067, NM(370), Value(t93399), SITE(60086)); t93399; });
(void)({ Value t93400 = add(X_49065, Value(0.06)); f6118(m3_49067, t93400, Value(1.05), made(SHAPE(1013), {Value(1.0)})); });
(void)({ const Value t93401 = ((u_49062 < 0.85) ? Value((num(get(m3_49067, NM(7), SITE(60087))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_49067, NM(784), t93401, SITE(60088)); t93401; });
if (({ Value t93402 = get(m3_49067, NM(784), SITE(60089)); !equal(t93402, ({ 0.0; undefined; })); })) {
(void)({ const double t93403 = 1.0; set(m3_49067, NM(400), Value(t93403), SITE(60090)); t93403; });
}
}
}
return made(SHAPE(1116), {made(SHAPE(1103), {made(SHAPE(1104), {from4_49039, null, made(SHAPE(1117), {Value(2.0)})})}), scene3_49052, listed({host5_49051, m3_49067}), listed({Value(function(w6547, "", 1, {X_49065, Value(py2_49066), hot3_49064, G23_49041}, 2))}), (less(hot3_49064, Value(0.02), 1) ? Value(function(w6548, "", 3, {X_49065, Value(py2_49066), hot3_49064}, 2)) : null)});
}
// function 182688
Value w6572(const Call& c) { Globals& G = *now_; (void)c;   const double R6_49181 = num(c.fn->held_()[0]);  Value p2_49194 = c[0]; 
return ({ const Value t93694[] = {p2_49194, made(SHAPE(1123), {Value(R6_49181), null})}; call(G.hub_2441, undefined, t93694, uint32_t(2)); });
}
// function 182691
Value w6574(const Call& c) { (void)c;   const Value w_49177 = c.fn->held_()[0]; const Value G23_49175 = c.fn->held_()[1]; const Value n3_49176 = c.fn->held_()[2]; const Value c2_49174 = c.fn->held_()[3];  Value p2_49196 = c[0]; 
(void)({ const Value t93696 = p2_49196; ({ const Value t93697[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t93696, NM(239), SITE(60241), t93697, uint32_t(3)); }); });
(void)({ const Value t93698 = p2_49196; ({ const Value t93699[] = {Value(0.0), get(w_49177, NM(61), SITE(60242)), Value(function(w6575, "", 1, {G23_49175, n3_49176, c2_49174}, 2))}; invoke(t93698, NM(638), SITE(60243), t93699, uint32_t(3)); }); });
return undefined;
}
// service 182701
Value f6576(Value c2_49198) { Globals& G = *now_; 
const Value t93701 = c2_49198; needObject(t93701); Value G23_49199 = get(t93701, NM(678), SITE(60246)); Value d_49200 = ({ const Value t93702[] = {G23_49199}; call(G.side7_6307, undefined, t93702, uint32_t(1)); }); Value mx_49201 = ({ const Value t93703[] = {G23_49199}; call(G.lean5_6308, undefined, t93703, uint32_t(1)); }); Value ex_49202 = ({ const Value t93704[] = {get(G23_49199, NM(2149), SITE(60247)), Value((num(get(G23_49199, NM(186), SITE(60248))) - 1.35)), add(get(G23_49199, NM(186), SITE(60249)), Value(1.35))}; call(G.clamp54_6297, undefined, t93704, uint32_t(3)); }); bool lift6_49203 = equal(get(c2_49198, NM(425), SITE(60250)), TX(3161)); double up6_49204 = (lift6_49203 ? 1.62 : 0.0); double F6_49205 = (lift6_49203 ? 0.0 : (-G.DEEP5_6048)); double cut3_49206 = 2.5; Value wx_49207 = add(ex_49202, Value((less(ex_49202, get(G23_49199, NM(186), SITE(60251)), 1) ? (-0.6) : 0.6))); double dir_49208 = Jsign((num(ex_49202) - num(wx_49207))); double y02_49209 = (up6_49204 + Jmax(0.1, (num(get(G23_49199, NM(813), SITE(60252))) - 0.04))); double mouth2_49210 = (F6_49205 + (lift6_49203 ? 1.12 : 0.1));
return made(SHAPE(1009), {TX(4240), Value(function(w6577, "view", 1, {Value(cut3_49206), ex_49202, Value(lift6_49203), mx_49201, d_49200}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_49206)}), listed({listed({Value(1.0), get(c2_49198, NM(425), SITE(60253)), TX(4240)})}), listed({listed({Value(0.02), TX(4242)}), listed({Value(0.78), TX(4810), Value(0.0), Value(0.5), Value(cut3_49206)}), listed({Value((cut3_49206 + 0.5)), TX(4811), Value(0.0), Value(0.5), Value((cut3_49206 + 1.79))}), listed({Value((cut3_49206 + 2.18)), TX(4812)})}), Value(function(w6578, "at", 1, {Value(cut3_49206), c2_49198, wx_49207, Value(dir_49208), Value(F6_49205), ex_49202, Value(y02_49209), Value(up6_49204), Value(lift6_49203), Value(mouth2_49210), mx_49201, d_49200, G23_49199}, 0))});
}
Value w6576(const Call& c) { (void)c;  return Value(f6576(c[0])); }
// function 182719
Value w6583(const Call& c) { (void)c;   const Value c2_49198 = c.fn->held_()[0];  Value p2_49225 = c[0]; 
(void)({ const Value t93738 = p2_49225; ({ const Value t93739[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_49198, NM(425), SITE(60264)), TX(3161)) ? TX(1867) : TX(4148))}; invoke(t93738, NM(124), SITE(60265), t93739, uint32_t(2)); }); });
(void)({ const Value t93740 = p2_49225; ({ const Value t93741[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(2711)}; invoke(t93740, NM(61), SITE(60266), t93741, uint32_t(5)); }); });
(void)({ const Value t93742 = p2_49225; ({ const Value t93743[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(4166), Value(0.0)}; invoke(t93742, NM(61), SITE(60267), t93743, uint32_t(6)); }); });
(void)({ const Value t93744 = p2_49225; ({ const Value t93745[] = {TX(4147), Value(0.005), Value((-0.115)), Value(0.055), TX(4310)}; invoke(t93744, NM(174), SITE(60268), t93745, uint32_t(5)); }); });
return undefined;
}
// function 182928
Value w6633(const Call& c) { (void)c;   const Value wx_49392 = c.fn->held_()[0]; const Value wy_49393 = c.fn->held_()[1]; const Value t_49395 = c.fn->held_()[2]; const Value wux_49398 = c.fn->held_()[3]; const Value arc2_49396 = c.fn->held_()[4]; const Value gx_49401 = c.fn->held_()[5];  Value p_49403 = c[0]; 
(void)({ const Value t94028 = p_49403; ({ const Value t94029[] = {Value((num(wx_49392) - 0.03)), Value((num(wy_49393) - 0.055)), Value(0.27), Value(0.1), (less(t_49395, Value(3.0), 0) ? TX(4831) : TX(4832)), Value(0.6), Value(0.01)}; invoke(t94028, NM(61), SITE(60420), t94029, uint32_t(7)); }); });
if (less(t_49395, Value(0.5), 1)) {
(void)({ const Value t94030 = p_49403; ({ const Value t94031[] = {listed({listed({Value((num(wx_49392) - 0.03)), add(wy_49393, Value(0.045))}), listed({wux_49398, add(wy_49393, Value(0.045))})}), (truthy(arc2_49396) ? TX(4833) : TX(4834)), Value(0.012)}; invoke(t94030, NM(117), SITE(60421), t94031, uint32_t(3)); }); });
}
if (less(t_49395, Value(3.4), 1)) {
(void)({ const Value t94032 = p_49403; ({ const Value t94033[] = {listed({listed({Value((num(wx_49392) - 0.03)), add(wy_49393, Value(0.045))}), listed({gx_49401, add(wy_49393, Value(0.045))})}), TX(1867), Value(0.014)}; invoke(t94032, NM(117), SITE(60422), t94033, uint32_t(3)); }); });
}
return undefined;
}
// function 183763
Value w6668(const Call& c) { (void)c;   const Value R6_49536 = c.fn->held_()[0];  Value v_49561 = c[0]; Value i_49562 = c[1]; 
return Value((num(v_49561) - num(element(get(R6_49536, NM(144), SITE(60585)), i_49562))));
}
// function 185628
Value w6738(const Call& c) { Globals& G = *now_; (void)c;   const Value X_49862 = c.fn->held_()[0]; const Value Y_49861 = c.fn->held_()[1]; const double h4_49846 = num(c.fn->held_()[2]); const bool open11_49871 = truthy(c.fn->held_()[3]); const bool first4_49844 = truthy(c.fn->held_()[4]); const double g_49865 = num(c.fn->held_()[5]); const double land3_49869 = num(c.fn->held_()[6]); const double ly2_49870 = num(c.fn->held_()[7]); const Value t_49855 = c.fn->held_()[8]; const Value P15_49842 = c.fn->held_()[9];  Value p_49873 = c[0]; 
(void)({ const Value t94849 = p_49873; ({ const Value t94850[] = {X_49862, Y_49861, Value(function(w6739, "", 1, {Value(h4_49846), Value(open11_49871), Value(first4_49844)}, 2))}; invoke(t94849, NM(638), SITE(61031), t94850, uint32_t(3)); }); });
if (open11_49871) {
(void)({ const Value t94851 = p_49873; ({ const Value t94852[] = {((g_49865 < land3_49869) ? add(X_49862, Value((0.5 * g_49865))) : ({ Value t94854 = add(X_49862, Value((0.5 * land3_49869))); add(t94854, Value((0.22 * num(({ const Value t94853[] = {Value(((g_49865 - land3_49869) / 0.6))}; call(G.clamp58_6408, undefined, t94853, uint32_t(1)); }))))); })), Value(ly2_49870), Value(function(w6740, "", 1, {Value(h4_49846)}, 2)), Value(((g_49865 < land3_49869) ? (g_49865 * 5.0) : (land3_49869 * 5.0)))}; invoke(t94851, NM(638), SITE(61032), t94852, uint32_t(4)); }); });
}
if (!first4_49844) {
{ Box* n3_49876 = box(Value(0.0));
for (bool t94855 = false;; t94855 = true) { if (t94855) { n3_49876 = box(n3_49876->v); (n3_49876->v = Value((num(n3_49876->v) + 1.0)));
 } if (!less(n3_49876->v, Value(34.0), 0)) break;
{
double s2_49877 = ({ double t94856 = (num(t_49855) - 2.6); (t94856 - (Jmod(num(n3_49876->v), 9.0) * 0.16)); });
if ((s2_49877 < 0.0)) {
continue;
}
double yy_49878 = (3.1 - (s2_49877 * (0.55 + (Jmod(num(n3_49876->v), 5.0) * 0.1))));
if ((yy_49878 > 0.02)) {
(void)({ const Value t94857 = p_49873; ({ const Value t94858[] = {Value(({ double t94860 = ({ double t94859 = (num(get(P15_49842, NM(61), SITE(61033))) - 0.8); (t94859 + ((Jmod((num(n3_49876->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t94860 + (0.1 * std::sin(num(add(Value((s2_49877 * 3.0)), n3_49876->v))))); })), Value(yy_49878), Value(function(w6741, "", 1, {Value(reinterpret_cast<uint64_t>(n3_49876), 0)}, 2)), add(Value((s2_49877 * 4.0)), n3_49876->v)}; invoke(t94857, NM(638), SITE(61034), t94858, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 185708
Value w6758(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49919 = c.fn->held_()[0]; const double B14_49915 = num(c.fn->held_()[1]); const Value d_49908 = c.fn->held_()[2];  Value p3_49940 = c[0]; 
return ({ const Value t94938[] = {p3_49940, Value(0.46), made(SHAPE(1181), {Value(less(t_49919, Value(B14_49915), 1)), Value(toStr(get(d_49908, NM(126), SITE(61083))))})}; call(G.trophy_6416, undefined, t94938, uint32_t(3)); });
}
// filmsFor 185959
Value f6766(Value a2_49968, Value s2_49969, Value n3_49970, Value show4_49971) { 
Value l_49972 = Value(array());
for (Walk t95021(listed({Value(function(w6767, "", 0, {a2_49968, s2_49969, n3_49970, show4_49971}, 2)), Value(function(w6768, "", 0, {a2_49968, s2_49969, n3_49970}, 2)), Value(function(w6769, "", 0, {a2_49968, s2_49969, n3_49970}, 2))})); t95021.next();) { Value f3_49973 = t95021.now();
{ try {
Value q2_49974 = call(f3_49973, undefined, nullptr, uint32_t(0));
if (truthy(q2_49974)) {
(void)({ const Value t95023 = l_49972; ({ const Value t95024[] = {q2_49974}; invoke(t95023, NM(2), SITE(61180), t95024, uint32_t(1)); }); });
}
}
 catch (Thrown& t95022) { (void)t95022; Value e_49975 = t95022.v;
(void)({ const Value t95025 = global(NM(2510), SITE(61181)); ({ const Value t95026[] = {TX(4925), e_49975}; invoke(t95025, NM(32), SITE(61182), t95026, uint32_t(2)); }); });
} }
}
for (Walk t95027(l_49972); t95027.next();) { Value f3_49976 = t95027.now();
{
Value c2_49977 = (equal(get(f3_49976, NM(80), SITE(61193)), TX(4766)) ? ({ const Value t95028 = get(n3_49970, NM(1516), SITE(61183)); ({ const Value t95029[] = {Value((-1.0))}; invoke(t95028, NM(81), SITE(61184), t95029, uint32_t(1)); }); }) : (equal(get(f3_49976, NM(80), SITE(61192)), TX(4891)) ? ({ const Value t95030 = get(n3_49970, NM(1516), SITE(61185)); ({ const Value t95031[] = {Value((-1.0))}; invoke(t95030, NM(81), SITE(61186), t95031, uint32_t(1)); }); }) : (equal(get(f3_49976, NM(80), SITE(61191)), TX(3027)) ? ({ const Value t95032 = get(n3_49970, NM(1516), SITE(61187)); ({ const Value t95033[] = {Value(function(w6770, "", 1, {f3_49976}, 2))}; invoke(t95032, NM(208), SITE(61188), t95033, uint32_t(1)); }); }) : ({ const Value t95034 = get(s2_49969, NM(1516), SITE(61189)); ({ const Value t95035[] = {Value(function(w6771, "", 1, {f3_49976}, 2))}; invoke(t95034, NM(208), SITE(61190), t95035, uint32_t(1)); }); }))));
if (less(({ Value t95037; t95037 = ({ const Value t95038 = c2_49977; if (t95038.none()) goto L95036; get(t95038, NM(2001), SITE(61194)); }); L95036: t95037; }), Value(0.0), 1)) {
(void)({ const Value t95039 = f5909(n3_49970, c2_49977); set(f3_49976, NM(2511), t95039, SITE(61195)); t95039; });
}
}
}
return l_49972;
}
// function 185968
Value w6771(const Call& c) { (void)c;   const Value f3_49976 = c.fn->held_()[0];  Value c3_49979 = c[0]; 
return Value(({ Value t95043 = get(c3_49979, NM(532), SITE(61199)); equal(t95043, get(get(f3_49976, NM(473), SITE(61200)), NM(532), SITE(61201))); }));
}
// function 195203
Value w6851(const Call& c) { (void)c;     const Value t96059 = listOf(c[0]); Value q2_50310 = element(t96059, 0.0); Value n3_50311 = element(t96059, 1.0); Value k_50312 = c[1]; 
return glue({TX(5097), q2_50310, TX(5098), add(k_50312, Value(1.0)), TX(3104), add(k_50312, Value(2.0)), TX(2835), element(listed({TX(5099), TX(3557), TX(3062), TX(5100)}), q2_50310), TX(67), Value(double(i32(num(n3_50311)) | i32(0.0))), TX(66)});
}
// startHeat 197393
Value w6888(const Call& c) { Globals& G = *now_; (void)c;     const Value t96618 = c[0]; needObject(t96618); Value course2_50404 = get(t96618, NM(1831), SITE(62715)); Value t96619 = get(t96618, NM(2181), SITE(62716)); if (t96619.undef()) t96619 = Value(3.0); Value rivals_50405 = t96619; Value t96620 = get(t96618, NM(677), SITE(62717)); if (t96620.undef()) t96620 = get(G.S43_6810, NM(677), SITE(62718)); Value level2_50406 = t96620; Value own9_50407 = get(t96618, NM(2085), SITE(62719)); Value two11_50408 = get(t96618, NM(736), SITE(62720)); 
Value c2_50409 = ({ const Value t96621 = G.COURSES_5325; ({ const Value t96622[] = {Value(function(w6889, "", 1, {course2_50404}, 2))}; invoke(t96621, NM(208), SITE(62721), t96622, uint32_t(1)); }); });
if (!truthy(c2_50409)) {
return Value(false);
}
(void)({ const Value t96623[] = {G.cars5_6788}; call(G.useCars_5283, undefined, t96623, uint32_t(1)); });
{
Value no_50412 = ({ const Value t96624[] = {({ const Value t96625[] = {get(G.S43_6810, NM(532), SITE(62722))}; call(G.bodyOf_127, undefined, t96625, uint32_t(1)); })}; call(G.mayRace_5307, undefined, t96624, uint32_t(1)); });
if (truthy(no_50412)) {
{
if (truthy(G.sheet9_7036)) {
(void)f6871(G.sheet9_7036, undefined);
}
(void)({ const Value t96626[] = {no_50412, TX(2), Value(4000.0)}; call(G.say4_8515, undefined, t96626, uint32_t(3)); });
return Value(false);
}
}
}
(void)f6831();
(void)f6893();
if (truthy(G.sheet9_7036)) {
(void)f6871(G.sheet9_7036, undefined);
}
(void)(G.starting_7151 = true);
(void)f6879(TX(3063), undefined);
(void)(G.starting_7151 = false);
if (!truthy(get(G.S43_6810, NM(2558), SITE(62723)))) {
(void)call(G.begin3_8562, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t96627 = G.tour_7129; ({ const Value t96628[] = {made(SHAPE(1229), {({ const Value t96629 = G.LANDS2_4153; ({ const Value t96630[] = {Value(function(w6890, "", 1, {c2_50409}, 2))}; invoke(t96629, NM(686), SITE(62724), t96630, uint32_t(1)); }); }), get(c2_50409, NM(516), SITE(62725)), get(c2_50409, NM(516), SITE(62726)), ({ const Value t96632 = ({ Value t96631 = listed({null, Value(105.0), Value(190.0), Value(285.0), Value(20.0), Value(190.0)}); element(t96631, get(c2_50409, NM(1468), SITE(62727))); }); !t96632.none() ? t96632 : ({ 0.0; undefined; }); }), get(c2_50409, NM(2475), SITE(62728)), Value(1.0), Value(1.0)})}; invoke(t96627, NM(2599), SITE(62729), t96628, uint32_t(1)); }); });
(void)({ const Value t96633 = global(NM(50), SITE(62730)); ({ const Value t96634[] = {get(G.tour_7129, NM(76), SITE(62731)), made(SHAPE(1230), {get(c2_50409, NM(633), SITE(62732)), Value(0.0), Value(0.0)})}; invoke(t96633, NM(55), SITE(62733), t96634, uint32_t(2)); }); });
(void)({ Value t96637 = G.tour_7129; ({ const Value t96636 = ({ const Value t96635 = G.tour_7129; invoke(t96635, NM(1148), SITE(62734), nullptr, uint32_t(0)); }); set(t96637, NM(633), t96636, SITE(62735)); t96636; }); });
(void)({ const Value t96638 = null; set(G.tour_7129, NM(1231), t96638, SITE(62736)); t96638; });
(void)({ const Value t96639[] = {G.cars5_6788}; call(G.useCars_5283, undefined, t96639, uint32_t(1)); });
(void)({ const Value t96640 = get(G.tour_7129, NM(2475), SITE(62737)); ({ const Value t96641[] = {Value(0.02), made(SHAPE(1231), {get(c2_50409, NM(103), SITE(62738)), Value(0.0), get(G.tour_7129, NM(633), SITE(62739)), Value(1.0), Value(0.0)})}; invoke(t96640, NM(655), SITE(62740), t96641, uint32_t(2)); }); });
Value h4_50410 = ({ const Value t96642[] = {({ Obj* t96643 = object(11); t96643->put(NM(1520), get(G.tour_7129, NM(2600), SITE(62741))); t96643->put(NM(2020), ({ const Value t96644[] = {get(get(G.tour_7129, NM(2475), SITE(62742)), NM(1294), SITE(62743))}; call(G.ground6_5272, undefined, t96644, uint32_t(1)); })); t96643->put(NM(1831), ({ const Value t96645[] = {get(c2_50409, NM(80), SITE(62744)), get(G.tour_7129, NM(515), SITE(62745))}; call(G.courseOf_5326, undefined, t96645, uint32_t(2)); })); t96643->put(NM(515), get(G.tour_7129, NM(515), SITE(62746))); t96643->put(NM(1146), made(SHAPE(1232), {({ const Value t96646[] = {get(G.S43_6810, NM(532), SITE(62747))}; call(G.bodyOf_127, undefined, t96646, uint32_t(1)); }), ({ const Value t96647[] = {get(G.S43_6810, NM(532), SITE(62748))}; call(G.worn_383, undefined, t96647, uint32_t(1)); }), get(get(({ Value t96648 = G.cars5_6788; element(t96648, get(G.S43_6810, NM(532), SITE(62749))); }), NM(1274), SITE(62750)), NM(2529), SITE(62751)), ({ const Value t96649[] = {({ Value t96650 = G.cars5_6788; element(t96650, get(G.S43_6810, NM(532), SITE(62752))); })}; call(G.called_5178, undefined, t96649, uint32_t(1)); }), get(get(get(G.S43_6810, NM(1146), SITE(62753)), NM(2359), SITE(62754)), NM(2070), SITE(62755))})); t96643->put(NM(1516), ({ const Value t96654 = ({ const Value t96652 = ({ const Value t96651[] = {G.cars5_6788}; call(G.inPlay_5152, undefined, t96651, uint32_t(1)); }); ({ const Value t96653[] = {Value(function(w6891, "", 1, {}, 2))}; invoke(t96652, NM(16), SITE(62756), t96653, uint32_t(1)); }); }); ({ const Value t96655[] = {G.hasPace_5285}; invoke(t96654, NM(70), SITE(62757), t96655, uint32_t(1)); }); })); t96643->put(NM(2181), rivals_50405); t96643->put(NM(677), level2_50406); t96643->put(NM(516), Value((1.0 + Jmod(num(({ Value t96657 = ({ const Value t96656 = global(NM(745), SITE(62758)); invoke(t96656, NM(219), SITE(62759), nullptr, uint32_t(0)); }); add(t96657, Value(((G.heats_7152 = (G.heats_7152 + 1.0)) * 7919.0))); })), 1000000.0)))); copyInto(t96643, (truthy(own9_50407) ? made(SHAPE(1233), {get(own9_50407, NM(2601), SITE(62760)), get(own9_50407, NM(516), SITE(62761)), made(SHAPE(1232), {({ const Value t96658[] = {get(G.S43_6810, NM(532), SITE(62762))}; call(G.bodyOf_127, undefined, t96658, uint32_t(1)); }), ({ const Value t96659[] = {get(G.S43_6810, NM(532), SITE(62763))}; call(G.worn_383, undefined, t96659, uint32_t(1)); }), get(own9_50407, NM(2011), SITE(62764)), get(own9_50407, NM(91), SITE(62765)), get(own9_50407, NM(449), SITE(62766))})}) : Value(object()))); copyInto(t96643, ({ const Value t96660 = two11_50408; truthy(t96660) ? t96660 : Value(object()); })); Value{t96643}; })}; construct(G.Heat2_5697, t96642, uint32_t(1)); });
if (truthy(own9_50407)) {
{
(void)({ const Value t96661 = made(SHAPE(1234), {get(own9_50407, NM(183), SITE(62767))}); set(h4_50410, NM(2085), t96661, SITE(62768)); t96661; });
(void)({ const Value t96662 = get(own9_50407, NM(1000), SITE(62769)); ({ const Value t96663[] = {Value(function(w6892, "", 2, {h4_50410}, 2))}; invoke(t96662, NM(21), SITE(62770), t96663, uint32_t(1)); }); });
}
}
(void)({ const Value t96664 = global(NM(50), SITE(62771)); ({ const Value t96665[] = {h4_50410, made(SHAPE(1235), {made(SHAPE(1236), {course2_50404, (truthy(two11_50408) ? get(G.pick6_7139, NM(2181), SITE(62772)) : rivals_50405), (truthy(two11_50408) ? get(G.S43_6810, NM(677), SITE(62773)) : level2_50406)}), Value(0.0), get(get(h4_50410, NM(1145), SITE(62774)), NM(103), SITE(62775)), Value(false), Value(false)})}; invoke(t96664, NM(55), SITE(62776), t96665, uint32_t(2)); }); });
(void)({ const bool t96666 = true; set(get(h4_50410, NM(219), SITE(62777)), NM(1576), Value(t96666), SITE(62778)); t96666; });
(void)({ const Value t96667 = get(G.S43_6810, NM(532), SITE(62779)); set(h4_50410, NM(818), t96667, SITE(62780)); t96667; });
(void)({ Value t96669 = G.tour_7129; ({ const Value t96668 = get(get(h4_50410, NM(1145), SITE(62781)), NM(103), SITE(62782)); set(t96669, NM(1912), t96668, SITE(62783)); t96668; }); });
(void)({ const double t96670 = 0.0; set(G.tour_7129, NM(2603), Value(t96670), SITE(62784)); t96670; });
(void)({ const Value t96671 = h4_50410; set(G.tour_7129, NM(2540), t96671, SITE(62785)); t96671; });
(void)({ Value t96673 = G.news_7153; ({ const Value t96672 = construct(G.News_5495, nullptr, uint32_t(0)); set(t96673, NM(219), t96672, SITE(62786)); t96672; }); });
(void)({ const double t96674 = 0.0; set(G.trip3_7216, NM(13), Value(t96674), SITE(62787)); t96674; });
(void)({ const Value t96675 = get(G.body2_6784, NM(18), SITE(62788)); ({ const Value t96676[] = {TX(5201)}; invoke(t96675, NM(307), SITE(62789), t96676, uint32_t(1)); }); });
if (truthy(({ const Value t96681 = ({ const Value t96677 = get(G.tour_7129, NM(1771), SITE(62790)); truthy(t96677) ? t96677 : get(G.tour_7129, NM(2604), SITE(62791)); }); truthy(t96681) ? t96681 : ({ Value t96679; t96679 = ({ const Value t96680 = get(G.tour_7129, NM(1603), SITE(62792)); if (t96680.none()) goto L96678; get(t96680, NM(2373), SITE(62793)); }); L96678: t96679; }); }))) {
(void)({ const Value t96682 = G.tour_7129; invoke(t96682, NM(2605), SITE(62794), nullptr, uint32_t(0)); });
}
(void)({ const Value t96683 = G.wipers_6940; invoke(t96683, NM(478), SITE(62795), nullptr, uint32_t(0)); });
(void)({ const Value t96684 = G.host4_6791; ({ const Value t96685[] = {TX(5102)}; invoke(t96684, NM(2539), SITE(62796), t96685, uint32_t(1)); }); });
if (!truthy(get(G.S43_6810, NM(654), SITE(62797)))) {
(void)({ const Value t96686 = G.host4_6791; ({ const Value t96687[] = {TX(3519)}; invoke(t96686, NM(2539), SITE(62798), t96687, uint32_t(1)); }); });
}
(void)({ const Value t96688 = G.host4_6791; ({ const Value t96689[] = {TX(3010), made(SHAPE(1211), {Value(13.0), ({ const Value t96690[] = {c2_50409}; call(G.fuelTo_7150, undefined, t96690, uint32_t(1)); })})}; invoke(t96688, NM(2539), SITE(62799), t96689, uint32_t(2)); }); });
if (!less(get(get(G.host4_6791, NM(219), SITE(62800)), NM(2543), SITE(62801)), Value(0.0), 1)) {
(void)({ const Value t96691 = G.host4_6791; ({ const Value t96692[] = {TX(3503), made(SHAPE(1212), {Value(true)})}; invoke(t96691, NM(2539), SITE(62802), t96692, uint32_t(2)); }); });
}
(void)({ const bool t96693 = true; set(G.host4_6791, NM(2606), Value(t96693), SITE(62803)); t96693; });
(void)({ const double t96694 = 0.0; set(G.tour_7129, NM(1823), Value(t96694), SITE(62804)); t96694; });
(void)f6875();
return Value(true);
}
// still 198824
Value w6925(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S43_6810, NM(233), SITE(64216)), NM(2584), SITE(64217))));
}
// ask 198827
Value w6927(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t97937 = G.tilt_7032; invoke(t97937, NM(2665), SITE(64219), nullptr, uint32_t(0)); });
return ({ const Value t97938 = G.tilt_7032; ({ const Value t97939[] = {Value(true)}; invoke(t97938, NM(76), SITE(64220), t97939, uint32_t(1)); }); });
}
// done 198833
Value w6930(const Call& c) { Globals& G = *now_; (void)c;   const Value runs5_50583 = c.fn->held_()[0];  Value level2_50586 = c[0]; 
(void)(G.hello_7031 = null);
(void)({ const Value t97949[] = {Value(1.0)}; call(G.greeted_5171, undefined, t97949, uint32_t(1)); });
(void)({ const Value t97950[] = {Value(G.LATEST_5648)}; call(G.told2_5172, undefined, t97950, uint32_t(1)); });
(void)({ const Value t97951 = G.store4_5170; ({ const Value t97952[] = {TX(5362), Value(0.0)}; invoke(t97951, NM(76), SITE(64238), t97952, uint32_t(2)); }); });
if (!truthy(get(get(G.S43_6810, NM(2577), SITE(64239)), NM(1237), SITE(64240)))) {
(void)({ const Value t97953 = G.tilt_7032; ({ const Value t97954[] = {Value(false)}; invoke(t97953, NM(76), SITE(64241), t97954, uint32_t(1)); }); });
}
if (!equal(level2_50586, null)) {
{
(void)f6867(level2_50586, Value(true));
(void)f6875();
}
}
if (truthy(runs5_50583)) {
{
(void)({ const Value t97955 = G.host4_6791; ({ const Value t97956[] = {({ const Value t97957 = get(global(NM(5), SITE(64242)), NM(1167), SITE(64243)); truthy(t97957) ? t97957 : get(G.halt_7001, NM(220), SITE(64244)); })}; invoke(t97955, NM(1577), SITE(64245), t97956, uint32_t(1)); }); });
if (truthy(({ const bool t97958 = !truthy(get(global(NM(5), SITE(64246)), NM(1167), SITE(64247))); !t97958 ? Value(t97958) : call(G.stands4_6920, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6928, undefined, nullptr, uint32_t(0));
}
}
}
(void)({ const Value t97959[] = {(truthy(get(G.pad2_7200, NM(220), SITE(64248))) ? call(G.first3_7185, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7181, undefined, t97959, uint32_t(1)); });
return undefined;
}
// begin3 198911
static Sleeper g6932(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t97976 = c[0]; if (t97976.undef()) t97976 = Value(true); Value sound_50587 = t97976; 
if (truthy(get(G.S43_6810, NM(2558), SITE(64259)))) {
co_return undefined;
}
(void)({ const bool t97977 = true; set(G.S43_6810, NM(2558), Value(t97977), SITE(64260)); t97977; });
(void)({ const bool t97979 = true; set(({ const Value t97978[] = {TX(5363)}; call(G.__6783, undefined, t97978, uint32_t(1)); }), NM(1167), Value(t97979), SITE(64261)); t97979; });
(void)({ const Value t97980 = get(G.body2_6784, NM(18), SITE(64262)); ({ const Value t97981[] = {TX(3561)}; invoke(t97980, NM(2593), SITE(64263), t97981, uint32_t(1)); }); });
(void)({ const Value t97982 = G.host4_6791; ({ const Value t97983[] = {TX(5365), made(SHAPE(107), {Value(false)})}; invoke(t97982, NM(2539), SITE(64264), t97983, uint32_t(2)); }); });
if (truthy(get(G.host4_6791, NM(2220), SITE(64265)))) {
(void)({ const Value t97984 = G.host4_6791; ({ const Value t97985[] = {Value(false)}; invoke(t97984, NM(1577), SITE(64266), t97985, uint32_t(1)); }); });
} else {
if (truthy(sound_50587)) {
{
(void)(co_await Wait{({ const Value t97986 = G.host4_6791; invoke(t97986, NM(2666), SITE(64267), nullptr, uint32_t(0)); })});
(void)({ const bool t97987 = true; set(G.pa_6792, NM(1314), Value(t97987), SITE(64268)); t97987; });
(void)({ const Value t97989 = ({ const Value t97988 = G.stand8_6793; invoke(t97988, NM(834), SITE(64269), nullptr, uint32_t(0)); }); ({ const Value t97990[] = {G.sets_8507}; invoke(t97989, NM(1340), SITE(64270), t97990, uint32_t(1)); }); });
}
}
}
{ bool t97993 = false; Value t97992; try {
(void)({ Value t97999 = G.S43_6810; ({ const Value t97998 = (co_await Wait{({ Value t97995; t97995 = ({ const Value t97996 = get(global(NM(2667), SITE(64271)), NM(2668), SITE(64272)); if (t97996.none()) goto L97994; ({ const Value t97997[] = {TX(396)}; invoke(t97996, NM(2669), SITE(64273), t97997, uint32_t(1)); }); }); L97994: t97995; })}); set(t97999, NM(1193), t97998, SITE(64274)); t97998; }); });
}
 catch (Thrown& t97991) { t97993 = true; t97992 = t97991.v; } if (t97993) { 
} }
co_return undefined;
}
Value w6932(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g6932(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// under 31
Value w6954(const Call& c) { Globals& G = *now_; (void)c;      
return G.under_234;
}
// constructor 550
Value w7008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50757 = c[0]; 
(void)({ const Value t98513 = ({ const Value t98512[] = {el2_50757}; construct(G.Surface_53, t98512, uint32_t(1)); }); set(self, NM(103), t98513, SITE(64804)); t98513; });
(void)({ const Value t98514 = Value(object()); set(self, NM(2708), t98514, SITE(64805)); t98514; });
(void)({ const Value t98515 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(1005), t98515, SITE(64806)); t98515; });
return self;
}
// swap 725
Value w7034(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50838 = c[0]; Value t_50839 = c[1]; 
Value o_50840 = ({ Arr* t98680 = array(1); spread(t98680, q2_50838); Value{t98680}; });
if (truthy(get(G.HUD_71, NM(2304), SITE(64989)))) {
(void)({ const Value t98682 = ({ const Value t98681[] = {t_50839}; call(G.nitrous_84, undefined, t98681, uint32_t(1)); }); set(o_50840, NM(638), t98682, SITE(64990)); t98682; });
}
return o_50840;
}
// function 1334
Value w7136(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_51313 = c.fn->held_()[0]; const Value w_51300 = c.fn->held_()[1]; const Value h4_51301 = c.fn->held_()[2];  Value n4_51315 = c[0]; Value i_51316 = c[1]; 
return ({ const Value t99726[] = {q2_51313, n4_51315, Value(((num(add(i_51316, Value(0.5))) / 4.0) * num(w_51300))), Value((num(h4_51301) - 5.0)), Value(11.0), get(G.C_30, NM(215), SITE(65890)), TX(11)}; call(G.label_60, undefined, t99726, uint32_t(7)); });
}
// live 3107
Value w7295(const Call& c) { (void)c; Value self = c.self;  const Value volt2_51418 = c.fn->held_()[0]; const Value oilT2_51414 = c.fn->held_()[1]; const Value oilP2_51413 = c.fn->held_()[2]; const Value water5_51415 = c.fn->held_()[3]; const Value fuel2_51416 = c.fn->held_()[4]; const Value clk2_51410 = c.fn->held_()[5]; const Value clamp67_51412 = c.fn->held_()[6]; const Value SANS3_51424 = c.fn->held_()[7]; const Value SOFT11_51428 = c.fn->held_()[8]; const Value TOP17_51432 = c.fn->held_()[9]; const Value bodyOf3_51422 = c.fn->held_()[10]; const Value U2_51421 = c.fn->held_()[11];  Value p_52369 = c[0]; Value S44_52370 = c[1]; Value D11_52371 = c[2]; Value v_52372 = c[3]; 
Value t_52373 = get(v_52372, NM(174), SITE(67458)); Value N8_52374 = TX(6027); Value hub2_52375 = TX(685);
(void)({ const Value t102299 = listed({({ const Value t102294[] = {t_52373}; call(volt2_51418, undefined, t102294, uint32_t(1)); }), ({ const Value t102295[] = {t_52373}; call(oilT2_51414, undefined, t102295, uint32_t(1)); }), ({ const Value t102296[] = {t_52373}; call(oilP2_51413, undefined, t102296, uint32_t(1)); }), ({ const Value t102297[] = {t_52373}; call(water5_51415, undefined, t102297, uint32_t(1)); }), ({ const Value t102298[] = {t_52373, D11_52371}; call(fuel2_51416, undefined, t102298, uint32_t(2)); })}); ({ const Value t102300[] = {Value(function(w7296, "", 2, {p_52369, clk2_51410, clamp67_51412, N8_52374, hub2_52375, self}, 2))}; invoke(t102299, NM(21), SITE(67459), t102300, uint32_t(1)); }); });
(void)({ const Value t102306 = listed({listed({TX(5833), ({ const Value t102301 = get(v_52372, NM(220), SITE(67460)); !truthy(t102301) ? t102301 : Value(!truthy(get(t_52373, NM(2543), SITE(67461)))); })}), listed({TX(5833), ({ const Value t102304 = ({ const Value t102302 = get(v_52372, NM(220), SITE(67462)); !truthy(t102302) ? t102302 : get(t_52373, NM(2543), SITE(67463)); }); !truthy(t102304) ? t102304 : Value(less(({ const Value t102303 = get(t_52373, NM(2711), SITE(67464)); truthy(t102303) ? t102303 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102305 = get(v_52372, NM(220), SITE(67465)); !truthy(t102305) ? t102305 : Value(!!truthy(get(t_52373, NM(2712), SITE(67466)))); })}), listed({TX(5833), Value(!!truthy(get(t_52373, NM(1520), SITE(67467))))})}); ({ const Value t102307[] = {Value(function(w7297, "", 2, {p_52369}, 2))}; invoke(t102306, NM(21), SITE(67468), t102307, uint32_t(1)); }); });
(void)f7162(p_52369, get(v_52372, NM(1119), SITE(67469)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT11_51428);
(void)({ const Value t102308 = p_52369; ({ const Value t102309[] = {get(v_52372, NM(38), SITE(67470)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t102310 = v_52372; ({ const Value t102311[] = {TX(6020), TX(5958)}; invoke(t102310, NM(190), SITE(67471), t102311, uint32_t(2)); }); }), ({ Obj* t102312 = object(2); copyInto(t102312, SANS3_51424); t102312->put(NM(1961), Value(14.0)); Value{t102312}; })}; invoke(t102308, NM(2747), SITE(67472), t102309, uint32_t(6)); }); });
for (Walk t102313(listed({listed({Value((-57.0)), ({ const Value t102315[] = {Value(((-125.0) + (250.0 * num(f7167(v_52372, f7163(D11_52371, TOP17_51432, bodyOf3_51422), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t102315, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t102316 = p_52369; ({ const Value t102317[] = {S44_52370, get(v_52372, NM(0), SITE(67473))}; invoke(t102316, NM(1510), SITE(67474), t102317, uint32_t(2)); }); })})})); t102313.next();) { const Value t102314 = listOf(t102313.now()); Value X_52385 = element(t102314, 0.0); Value w_52386 = element(t102314, 1.0);
{
(void)({ const Value t102318 = p_52369; ({ const Value t102319[] = {X_52385, Value(14.0), w_52386, TX(5566), Value(48.0), Value(3.0), N8_52374, Value(0.0)}; invoke(t102318, NM(1520), SITE(67475), t102319, uint32_t(8)); }); });
(void)({ const Value t102320 = p_52369; ({ const Value t102321[] = {X_52385, Value(14.0), Value(9.4), hub2_52375}; invoke(t102320, NM(349), SITE(67476), t102321, uint32_t(4)); }); });
(void)({ const Value t102322 = p_52369; ({ const Value t102323[] = {X_52385, Value(14.0), Value(9.4), Value(0.9), TX(6018)}; invoke(t102322, NM(48), SITE(67477), t102323, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4313
Value w7358(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_52765 = c.fn->held_()[0];  Value k_52766 = c[0]; 
return Value(equal(get(element(G.DOOMED_131, k_52766), NM(1145), SITE(68014)), place9_52765));
}
// A 4826
Value w7410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_53117 = c[0]; Value v_53118 = c[1]; 
(void)(v_53118 = ({ const Value t103832[] = {v_53118, Value(((-num(get(S44_53117, NM(130), SITE(68395)))) * 0.012)), Value((num(get(S44_53117, NM(130), SITE(68396))) * 1.012))}; call(G.clamp2_136, undefined, t103832, uint32_t(3)); }));
if (truthy(get(S44_53117, NM(683), SITE(68397)))) {
{
Value b_53119 = get(S44_53117, NM(683), SITE(68398));
{ double i_53120 = 1.0;
for (; ({ double t103834 = i_53120; less(Value(t103834), lengthOf(b_53119, SITE(68399)), 0); }); (i_53120 = (i_53120 + 1.0))) {
if ((({ Value t103835 = v_53118; less(t103835, element(element(b_53119, i_53120), 0.0), 2); }) || ({ double t103836 = i_53120; (t103836 == (num(lengthOf(b_53119, SITE(68400))) - 1.0)); }))) {
return ({ const Value t103837[] = {({ Value t103843 = element(element(b_53119, (i_53120 - 1.0)), 1.0); add(t103843, Value(({ double t103842 = ({ double t103840 = ({ Value t103838 = element(element(b_53119, i_53120), 1.0); (num(t103838) - num(element(element(b_53119, (i_53120 - 1.0)), 1.0))); }); (t103840 * ({ Value t103839 = v_53118; (num(t103839) - num(element(element(b_53119, (i_53120 - 1.0)), 0.0))); })); }); (t103842 / ({ Value t103841 = element(element(b_53119, i_53120), 0.0); (num(t103841) - num(element(element(b_53119, (i_53120 - 1.0)), 0.0))); })); }))); })}; call(G.clk_137, undefined, t103837, uint32_t(1)); });
}
} }
}
}
return ({ const Value t103844[] = {({ Value t103848 = get(S44_53117, NM(2745), SITE(68401)); add(t103848, Value(({ double t103847 = ({ double t103846 = ({ Value t103845 = get(S44_53117, NM(2746), SITE(68402)); (num(t103845) - num(get(S44_53117, NM(2745), SITE(68403)))); }); (t103846 * num(v_53118)); }); (t103847 / num(get(S44_53117, NM(130), SITE(68404)))); }))); })}; call(G.clk_137, undefined, t103844, uint32_t(1)); });
}
// back 5051
Value w7456(const Call& c) { Globals& G = *now_; (void)c;     Value p_53323 = c[0]; Value S44_53324 = c[1]; 
Value H7_53325 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t104183 = p_53323; ({ const Value t104184[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(414), TX(6171), Value(1.2)}; invoke(t104183, NM(509), SITE(68645), t104184, uint32_t(5)); }); });
(void)({ const Value t104185 = p_53323; ({ const Value t104186[] = {H7_53325, Value(10.0), ({ const Value t104187 = p_53323; ({ const Value t104188[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(667), TX(409), TX(6172)}; invoke(t104187, NM(335), SITE(68646), t104188, uint32_t(7)); }); }), TX(4647), Value(1.4)}; invoke(t104185, NM(509), SITE(68647), t104186, uint32_t(5)); }); });
(void)({ const Value t104189 = p_53323; ({ const Value t104190[] = {({ const Value t104191 = H7_53325; ({ const Value t104192[] = {Value(function(w7457, "", 2, {}, 2))}; invoke(t104191, NM(16), SITE(68648), t104192, uint32_t(1)); }); }), Value(9.0), ({ const Value t104193 = p_53323; ({ const Value t104194[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(404), TX(414)}; invoke(t104193, NM(335), SITE(68649), t104194, uint32_t(6)); }); }), TX(15)}; invoke(t104189, NM(509), SITE(68650), t104190, uint32_t(4)); }); });
(void)({ const Value t104195 = p_53323; ({ const Value t104196[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t104197 = p_53323; ({ const Value t104198[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t104197, NM(1848), SITE(68651), t104198, uint32_t(3)); }); })}; invoke(t104195, NM(349), SITE(68652), t104196, uint32_t(4)); }); });
(void)({ const Value t104199 = p_53323; ({ const Value t104200[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5716)}; invoke(t104199, NM(349), SITE(68653), t104200, uint32_t(4)); }); });
(void)({ const Value t104201 = p_53323; ({ const Value t104202[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(6173), TX(316)}; invoke(t104201, NM(930), SITE(68654), t104202, uint32_t(5)); }); });
(void)({ const Value t104203 = p_53323; ({ const Value t104204[] = {S44_53324, Value(81.0), made(SHAPE(1297), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6174), TX(6175), TX(6176)}), TX(6177)})}; invoke(t104203, NM(2748), SITE(68655), t104204, uint32_t(3)); }); });
(void)({ const Value t104205 = p_53323; ({ const Value t104206[] = {S44_53324, get(S44_53324, NM(24), SITE(68656)), get(S44_53324, NM(130), SITE(68657)), Value(82.4), Value(2.6), TX(6177)}; invoke(t104205, NM(1121), SITE(68658), t104206, uint32_t(6)); }); });
(void)({ const Value t104207 = p_53323; ({ const Value t104208[] = {S44_53324, Value(56.0), Value(14.0), TX(6174), made(SHAPE(1298), {made(SHAPE(1271), {Value(0.7), Value(0.13), Value(0.62)}), TX(317)})}; invoke(t104207, NM(2749), SITE(68659), t104208, uint32_t(5)); }); });
(void)({ const Value t104209 = p_53323; ({ const Value t104210[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(6178)}; invoke(t104209, NM(48), SITE(68660), t104210, uint32_t(5)); }); });
(void)({ const Value t104211 = p_53323; ({ const Value t104212[] = {add(TX(5781), get(S44_53324, NM(2750), SITE(68661))), Value((-40.0)), Value(24.5), Value(7.6), TX(6175), made(SHAPE(1301), {Value(44.0)})}; invoke(t104211, NM(440), SITE(68662), t104212, uint32_t(6)); }); });
(void)({ const Value t104213 = p_53323; ({ const Value t104214[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(6179), TX(6180)}; invoke(t104213, NM(154), SITE(68663), t104214, uint32_t(7)); }); });
if (!truthy(get(p_53323, NM(2349), SITE(68664)))) {
(void)({ const Value t104215 = p_53323; ({ const Value t104216[] = {TX(6181), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t104215, NM(49), SITE(68665), t104216, uint32_t(6)); }); });
}
for (Walk t104217(({ const Value t104219 = listed({TX(6182), TX(4147), TX(5492), TX(5491)}); invoke(t104219, NM(71), SITE(68666), nullptr, uint32_t(0)); })); t104217.next();) { const Value t104218 = listOf(t104217.now()); Value i_53328 = element(t104218, 0.0); Value n3_53329 = element(t104218, 1.0);
{
double x_53330 = (64.0 + (double(i32(num(i_53328)) & i32(1.0)) * 40.0)); double y_53331 = ((-56.0) + (double(i32(num(i_53328)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t104220 = p_53323; ({ const Value t104221[] = {Value(x_53330), Value(y_53331), Value(36.0), Value(42.0), Value(4.0), ({ const Value t104222 = p_53323; ({ const Value t104223[] = {Value(x_53330), Value((y_53331 + 20.0)), Value(26.0)}; invoke(t104222, NM(1848), SITE(68667), t104223, uint32_t(3)); }); })}; invoke(t104220, NM(488), SITE(68668), t104221, uint32_t(6)); }); });
(void)({ const Value t104224 = p_53323; ({ const Value t104225[] = {Value((x_53330 + 1.6)), Value((y_53331 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(6183)}; invoke(t104224, NM(488), SITE(68669), t104225, uint32_t(6)); }); });
{ double k_53332 = 0.0;
for (; (k_53332 <= 4.0); (k_53332 = (k_53332 + 1.0))) {
{
Value a2_53333 = ({ const Value t104227[] = {Value(((-58.0) + (k_53332 * 29.0)))}; call(G.clk_137, undefined, t104227, uint32_t(1)); }); double c2_53334 = std::cos(num(a2_53333)); double q2_53335 = std::sin(num(a2_53333));
(void)({ const Value t104228 = p_53323; ({ const Value t104229[] = {(((!equal(i_53328, Value(3.0)) && (k_53332 == 4.0)) || (equal(i_53328, Value(3.0)) && !truthy(k_53332))) ? TX(317) : TX(6174)), Value((truthy(Jmod(k_53332, 2.0)) ? 1.0 : 2.0)), Value(((x_53330 + 18.0) + (c2_53334 * 18.0))), Value(((y_53331 + 25.0) + (q2_53335 * 18.0))), Value(((x_53330 + 18.0) + (c2_53334 * 13.5))), Value(((y_53331 + 25.0) + (q2_53335 * 13.5)))}; invoke(t104228, NM(49), SITE(68670), t104229, uint32_t(6)); }); });
}
} }
(void)({ const Value t104230 = p_53323; ({ const Value t104231[] = {n3_53329, Value((x_53330 + 18.0)), Value((y_53331 + 34.5)), Value(7.4), TX(6175), made(SHAPE(1311), {Value(6.0), Value(27.0)})}; invoke(t104230, NM(440), SITE(68671), t104231, uint32_t(6)); }); });
}
}
return undefined;
}
// block 5177
Value w7467(const Call& c) { (void)c;     Value p_53366 = c[0]; Value S44_53367 = c[1]; Value col_53368 = c[2]; 
{ double i_53369 = 0.0;
for (; (i_53369 < 22.0); (i_53369 = (i_53369 + 1.0))) {
{
Value a2_53370 = add(({ const Value t104397 = p_53366; ({ const Value t104398[] = {S44_53367, Value((({ Value t104399 = get(S44_53367, NM(130), SITE(68770)); (num(t104399) * i_53369); }) / 22.0))}; invoke(t104397, NM(1510), SITE(68771), t104398, uint32_t(2)); }); }), Value(0.012)); double b_53371 = (num(({ const Value t104400 = p_53366; ({ const Value t104401[] = {S44_53367, Value((({ Value t104402 = get(S44_53367, NM(130), SITE(68772)); (num(t104402) * (i_53369 + 1.0)); }) / 22.0))}; invoke(t104400, NM(1510), SITE(68773), t104401, uint32_t(2)); }); })) - 0.012); Value c2_53372 = ({ const Value t104403[] = {Value(i_53369), Value((({ Value t104404 = get(S44_53367, NM(130), SITE(68774)); (num(t104404) * (i_53369 + 0.5)); }) / 22.0))}; call(col_53368, undefined, t104403, uint32_t(2)); });
if (!truthy(c2_53372)) {
continue;
}
Value q2_53373 = listed({Value(std::cos(num(a2_53370))), Value(std::sin(num(a2_53370))), Value(std::cos(b_53371)), Value(std::sin(b_53371))});
(void)({ const Value t104405 = p_53366; ({ const Value t104406[] = {listed({Value((num(element(q2_53373, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_53373, 1.0)) * 104.0))), Value((num(element(q2_53373, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_53373, 1.0)) * 128.0))), Value((num(element(q2_53373, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_53373, 3.0)) * 128.0))), Value((num(element(q2_53373, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_53373, 3.0)) * 104.0)))})}; invoke(t104405, NM(314), SITE(68775), t104406, uint32_t(1)); }); });
(void)({ const Value t104407 = c2_53372; set(get(p_53366, NM(7), SITE(68776)), NM(27), t104407, SITE(68777)); t104407; });
(void)({ const Value t104408 = get(p_53366, NM(7), SITE(68778)); invoke(t104408, NM(204), SITE(68779), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// within 10184
Value w7947(const Call& c) { Globals& G = *now_; (void)c;     Value L5_55778 = c[0]; Value t110627 = c[1]; if (t110627.undef()) t110627 = null; Value w_55779 = t110627; Value t110628 = c[2]; if (t110628.undef()) t110628 = Value(0.0); Value s2_55780 = t110628; 
double k_55781 = (truthy(w_55779) ? f60(w_55779, s2_55780) : 0.0); Value q2_55782 = ({ const Value t110629 = L5_55778; ({ const Value t110630[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t110629, NM(193), SITE(73815), t110630, uint32_t(1)); }); });
return ({ const Value t110631 = G.LAMPS_347; ({ const Value t110632[] = {Value(function(w7948, "", 2, {q2_55782, Value(k_55781)}, 2))}; invoke(t110631, NM(16), SITE(73816), t110632, uint32_t(1)); }); });
}
// step 10275
Value w7960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55798 = c[0]; Value t110668 = c[1]; if (t110668.undef()) t110668 = Value(object()); const Value t110669 = t110668; needObject(t110669); Value t110670 = get(t110669, NM(542), SITE(73854)); if (t110670.undef()) t110670 = Value(0.0); Value rain2_55799 = t110670; Value t110671 = get(t110669, NM(486), SITE(73855)); if (t110671.undef()) t110671 = Value(0.0); Value snow2_55800 = t110671; Value t110672 = get(t110669, NM(449), SITE(73856)); if (t110672.undef()) t110672 = Value(true); Value power2_55801 = t110672; Value t110673 = get(t110669, NM(296), SITE(73857)); if (t110673.undef()) t110673 = Value(0.0); Value v_55802 = t110673; Value t110674 = get(t110669, NM(721), SITE(73858)); if (t110674.undef()) t110674 = Value(1.0); Value pace5_55803 = t110674; Value t110675 = c[2]; if (t110675.undef()) t110675 = null; Value send2_55804 = t110675; 
(void)(dt_55798 = Value(Jmin(0.1, num(dt_55798))));
Value fall3_55805 = ({ const Value t110676[] = {({ double t110677 = (num(add(rain2_55799, Value((0.55 * num(snow2_55800))))) * (0.8 + (Jmin(40.0, std::fabs(num(v_55802))) / 60.0))); add(Value(t110677), get(self, NM(1804), SITE(73859))); })}; call(G.clamp4_264, undefined, t110676, uint32_t(1)); });
(void)({ const double t110679 = Jmax(0.0, ({ Value t110678 = get(self, NM(1804), SITE(73860)); (num(t110678) - (num(dt_55798) * 0.9)); })); set(self, NM(1804), Value(t110679), SITE(73861)); t110679; });
(void)({ const Value t110680 = self; const Value t110682 = get(t110680, NM(729), SITE(73862)); const Value t110683 = add(t110682, Value(({ double t110685 = (num(fall3_55805) - num(get(self, NM(729), SITE(73863)))); (t110685 * (1.0 - std::exp(({ double t110684 = (-num(dt_55798)); (t110684 / (less(fall3_55805, get(self, NM(729), SITE(73864)), 1) ? 0.8 : 4.0)); })))); }))); set(t110680, NM(729), t110683, SITE(73865)); t110683; });
if ((less(get(self, NM(729), SITE(73866)), Value(0.002), 0) && !truthy(fall3_55805))) {
(void)({ const double t110686 = 0.0; set(self, NM(729), Value(t110686), SITE(73867)); t110686; });
}
(void)({ const Value t110691 = (truthy(({ const Value t110690 = ({ const bool t110688 = less(get(self, NM(729), SITE(73869)), Value(0.03), 1); t110688 ? Value(t110688) : get(self, NM(1136), SITE(73870)); }); truthy(t110690) ? t110690 : Value(({ Value t110689 = get(self, NM(1230), SITE(73871)); !equal(t110689, Value((truthy(get(self, NM(1892), SITE(73872))) ? G.OFF_357 : 0.0))); })); })) ? Value(0.0) : ({ Value t110687 = get(self, NM(446), SITE(73868)); add(t110687, dt_55798); })); set(self, NM(446), t110691, SITE(73873)); t110691; });
if (truthy(({ const bool t110696 = less(({ const Value t110692 = self; const Value t110694 = get(t110692, NM(2251), SITE(73874)); const Value t110695 = add(t110694, dt_55798); set(t110692, NM(2251), t110695, SITE(73875)); t110695; }), Value(3.0), 1); !t110696 ? Value(t110696) : send2_55804; }))) {
{
(void)({ const double t110697 = 0.0; set(self, NM(2251), Value(t110697), SITE(73876)); t110697; });
(void)({ const Value t110698[] = {Value(137.0), Value(num(({ const Value t110699 = get(self, NM(729), SITE(73877)); ({ const Value t110700[] = {Value(2.0)}; invoke(t110699, NM(437), SITE(73878), t110700, uint32_t(1)); }); })))}; call(send2_55804, undefined, t110698, uint32_t(2)); });
(void)({ const Value t110701[] = {Value(136.0), Value(0.0)}; call(send2_55804, undefined, t110701, uint32_t(2)); });
}
}
if (!truthy(get(self, NM(1136), SITE(73879)))) {
{
Value m3_55806 = get(self, NM(1230), SITE(73880)); Value w_55807 = get(self, NM(729), SITE(73881));
if (less(get(self, NM(698), SITE(73882)), Value(0.0), 1)) {
(void)({ const Value t110702 = self; const Value t110704 = get(t110702, NM(698), SITE(73883)); const double t110705 = (num(t110704) - num(dt_55798)); set(t110702, NM(698), Value(t110705), SITE(73884)); t110705; });
}
if ((((!truthy(power2_55801) || equal(m3_55806, Value(G.OFF_357))) || less(get(self, NM(698), SITE(73885)), Value(0.0), 1)) || (equal(m3_55806, Value(0.0)) && less(w_55807, Value(0.03), 0)))) {
return undefined;
}
(void)({ const double t110706 = (num(((equal(m3_55806, Value(3.0)) || (equal(m3_55806, Value(0.0)) && less(w_55807, Value(0.7), 1))) ? element(G.WAY_358, 3.0) : element(G.WAY_358, 2.0))) * num(pace5_55803)); set(self, NM(762), Value(t110706), SITE(73886)); t110706; });
(void)({ const double t110707 = 1.0; set(self, NM(1136), Value(t110707), SITE(73887)); t110707; });
(void)({ const double t110708 = 0.0; set(self, NM(174), Value(t110708), SITE(73888)); t110708; });
({ const Value t110709 = self; const Value t110711 = get(t110709, NM(2880), SITE(73889)); const double t110712 = (num(t110711) + 1.0); set(t110709, NM(2880), Value(t110712), SITE(73890)); t110712; });
if (truthy(send2_55804)) {
{
(void)({ const double t110713 = 0.0; set(self, NM(2251), Value(t110713), SITE(73891)); t110713; });
(void)({ const Value t110714[] = {Value(137.0), Value(num(({ const Value t110715 = w_55807; ({ const Value t110716[] = {Value(2.0)}; invoke(t110715, NM(437), SITE(73892), t110716, uint32_t(1)); }); })))}; call(send2_55804, undefined, t110714, uint32_t(2)); });
(void)({ const Value t110717[] = {Value(136.0), Value(num(({ const Value t110718 = get(self, NM(762), SITE(73893)); ({ const Value t110719[] = {Value(3.0)}; invoke(t110718, NM(437), SITE(73894), t110719, uint32_t(1)); }); })))}; call(send2_55804, undefined, t110717, uint32_t(2)); });
}
}
}
}
(void)({ const Value t110720 = self; const Value t110722 = get(t110720, NM(174), SITE(73895)); const Value t110723 = add(t110722, Value(({ Value t110724 = dt_55798; (num(t110724) / num(get(self, NM(762), SITE(73896)))); }))); set(t110720, NM(174), t110723, SITE(73897)); t110723; });
if (less(get(self, NM(174), SITE(73898)), Value(2.0), 3)) {
{
Value m3_55808 = get(self, NM(1230), SITE(73899)); Value w_55809 = get(self, NM(729), SITE(73900));
(void)({ const double t110725 = 0.0; set(self, NM(81), Value(t110725), SITE(73901)); t110725; });
(void)({ const double t110726 = 0.0; set(self, NM(174), Value(t110726), SITE(73902)); t110726; });
(void)({ const double t110727 = 0.0; set(self, NM(1136), Value(t110727), SITE(73903)); t110727; });
(void)({ const bool t110728 = false; set(self, NM(158), Value(t110728), SITE(73904)); t110728; });
(void)({ const double t110729 = (equal(m3_55808, Value(1.0)) ? G.REST_359 : ((equal(m3_55808, Value(0.0)) && less(w_55809, Value(0.3), 0)) ? (0.6 + (20.0 * (0.3 - num(w_55809)))) : 0.0)); set(self, NM(698), Value(t110729), SITE(73905)); t110729; });
return undefined;
}
}
(void)({ const bool t110730 = less(get(self, NM(174), SITE(73906)), Value(1.0), 1); set(self, NM(158), Value(t110730), SITE(73907)); t110730; });
(void)({ const double t110731 = (0.5 - (0.5 * std::cos((num(get(self, NM(174), SITE(73908))) * M_PI)))); set(self, NM(81), Value(t110731), SITE(73909)); t110731; });
return undefined;
}
// ruby 10631
Value w7992(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55973 = c[0]; Value b_55974 = c[1]; Value lamp8_55975 = c[2]; 
Value r4_55976 = element(q2_55973, 0.0);
if (((((less(r4_55976, Value(40.0), 2) || (less(r4_55976, Value(190.0), 3) && !truthy(lamp8_55975))) || less(r4_55976, Value((num(element(q2_55973, 1.0)) * 2.4)), 0)) || less(r4_55976, Value((num(element(q2_55973, 2.0)) * 2.0)), 0)) || (less(element(q2_55973, 1.0), Value(58.0), 1) && ({ Value t111010 = element(q2_55973, 1.0); less(t111010, Value((num(element(q2_55973, 2.0)) * 1.8)), 1); })))) {
return q2_55973;
}
bool red_55977 = (({ Value t111011 = element(b_55974, 0.0); less(t111011, Value((num(element(b_55974, 1.0)) * 1.8)), 1); }) && ({ Value t111012 = element(b_55974, 0.0); less(t111012, Value((num(element(b_55974, 2.0)) * 1.4)), 1); })); double low9_55978 = (red_55977 ? Jmax(0.0, Jmin(1.0, ((176.0 - num(element(b_55974, 0.0))) / 34.0))) : 0.0); double to2_55979 = (truthy(({ const Value t111013[] = {b_55974}; call(G.darkRed_389, undefined, t111013, uint32_t(1)); })) ? Jmin(188.0, (50.0 + (num(r4_55976) * 0.92))) : Jmin(Jmin(num(r4_55976), (97.0 - (low9_55978 * 14.0))), ((38.0 - (low9_55978 * 10.0)) + (num(r4_55976) * (0.37 - (low9_55978 * 0.09)))))); double k_55980 = (to2_55979 / num(r4_55976));
return listed({Value(to2_55979), Value((num(element(q2_55973, 1.0)) * k_55980)), Value((num(element(q2_55973, 2.0)) * k_55980))});
}
// function 10689
Value w8009(const Call& c) { (void)c;   const double k_56036 = num(c.fn->held_()[0]);  Value v_56037 = c[0]; 
return Value((num(v_56037) * k_56036));
}
// back 11566
Value w8106(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56414 = c[0]; 
(void)({ const Value t111760 = P15_56414; ({ const Value t111761[] = {({ const Value t111762[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx3_445, undefined, t111762, uint32_t(4)); }), TX(119)}; invoke(t111760, NM(116), SITE(74264), t111761, uint32_t(2)); }); });
(void)({ const Value t111763[] = {P15_56414, TX(6933), TX(6934)}; call(G.line_468, undefined, t111763, uint32_t(3)); });
(void)({ const Value t111764 = P15_56414; ({ const Value t111765[] = {({ const Value t111766[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx3_445, undefined, t111766, uint32_t(4)); }), TX(119)}; invoke(t111764, NM(129), SITE(74265), t111765, uint32_t(2)); }); });
(void)({ const Value t111767[] = {P15_56414, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(6935), Value(true), Value(0.8)}; call(G.lam_7283, undefined, t111767, uint32_t(5)); });
(void)({ const Value t111768 = P15_56414; ({ const Value t111769[] = {({ const Value t111770[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx3_445, undefined, t111770, uint32_t(5)); }), TX(116)}; invoke(t111768, NM(116), SITE(74266), t111769, uint32_t(2)); }); });
return undefined;
}
// nose 11835
Value w8125(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56444 = c[0]; 
(void)({ const Value t112009 = P15_56444; ({ const Value t112010[] = {TX(6971), Value(2.6), TX(70), Value(1.0)}; invoke(t112009, NM(128), SITE(74335), t112010, uint32_t(4)); }); });
(void)f97(P15_56444, TX(6972), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t112011 = P15_56444; ({ const Value t112012[] = {TX(143), ({ const Value t112013[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov3_446, undefined, t112013, uint32_t(4)); })}; invoke(t112011, NM(133), SITE(74336), t112012, uint32_t(2)); }); });
(void)({ const Value t112014[] = {P15_56444, ({ const Value t112015[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan_447, undefined, t112015, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole_470, undefined, t112014, uint32_t(4)); });
(void)({ const Value t112016 = P15_56444; ({ const Value t112017[] = {({ const Value t112018[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov3_446, undefined, t112018, uint32_t(4)); }), TX(70)}; invoke(t112016, NM(129), SITE(74337), t112017, uint32_t(2)); }); });
(void)f107(P15_56444, 62.0, 32.0, 3.4);
return undefined;
}
// function 11860
Value w8127(const Call& c) { Globals& G = *now_; (void)c;   const Value k_56447 = c.fn->held_()[0]; const Value P15_56445 = c.fn->held_()[1];   
for (Walk t112022((equal(Value(kindOf(k_56447)), TX(495)) ? ({ const Value t112024 = element(G.LIV_477, k_56447); truthy(t112024) ? t112024 : Value(array()); }) : k_56447)); t112022.next();) { const Value t112023 = listOf(t112022.now()); Value a2_56448 = element(t112023, 0.0); Value b_56449 = element(t112023, 1.0); Value col_56450 = element(t112023, 2.0);
(void)({ const Value t112025 = P15_56445; ({ const Value t112026[] = {({ const Value t112027[] = {Value((-110.0)), a2_56448, Value(110.0), b_56449}; call(G.bx3_445, undefined, t112027, uint32_t(4)); }), col_56450}; invoke(t112025, NM(116), SITE(74340), t112026, uint32_t(2)); }); });
}
return undefined;
}
// lid 11936
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56467 = c[0]; 
(void)({ const Value t112098[] = {P15_56467, G.WAGON_475, ({ const Value t112099 = get(get(P15_56467, NM(171), SITE(74361)), NM(829), SITE(74362)); truthy(t112099) ? t112099 : TX(716); })}; call(G.livery_478, undefined, t112098, uint32_t(3)); });
return undefined;
}
// back 12212
Value w8157(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56531 = c[0]; 
for (Walk t112348(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t112348.next();) { const Value t112349 = listOf(t112348.now()); Value y_56532 = element(t112349, 0.0); Value x_56533 = element(t112349, 1.0);
(void)({ const Value t112350 = P15_56531; ({ const Value t112351[] = {({ const Value t112352[] = {Value((num(x_56533) - 4.0)), y_56532, add(x_56533, Value(3.0)), add(y_56532, Value(6.0)), Value(1.4)}; call(G.bx3_445, undefined, t112352, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112350, NM(129), SITE(74448), t112351, uint32_t(3)); }); });
}
(void)({ const Value t112353 = P15_56531; ({ const Value t112354[] = {TX(6992), Value(0.9), TX(123), Value(0.9)}; invoke(t112353, NM(117), SITE(74449), t112354, uint32_t(4)); }); });
(void)({ const Value t112355 = P15_56531; ({ const Value t112356[] = {TX(6993), Value(0.6), TX(123), Value(0.7)}; invoke(t112355, NM(128), SITE(74450), t112356, uint32_t(4)); }); });
(void)({ const Value t112357[] = {P15_56531, ({ const Value t112358[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_444, undefined, t112358, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane_487, undefined, t112357, uint32_t(4)); });
(void)({ const Value t112359[] = {P15_56531, Value(36.0), Value(57.0), TX(119), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump_7286, undefined, t112359, uint32_t(7)); });
(void)({ const Value t112360 = P15_56531; ({ const Value t112361[] = {({ const Value t112362[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx3_445, undefined, t112362, uint32_t(5)); }), TX(70)}; invoke(t112360, NM(116), SITE(74451), t112361, uint32_t(2)); }); });
(void)({ const Value t112363[] = {P15_56531, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(6994), Value(true), Value(1.6)}; call(G.lam_7283, undefined, t112363, uint32_t(5)); });
(void)({ const Value t112364 = P15_56531; ({ const Value t112365[] = {({ const Value t112366[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx3_445, undefined, t112366, uint32_t(5)); }), TX(119)}; invoke(t112364, NM(116), SITE(74452), t112365, uint32_t(2)); }); });
(void)({ const Value t112367 = P15_56531; ({ const Value t112368[] = {({ const Value t112369[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx3_445, undefined, t112369, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t112367, NM(116), SITE(74453), t112368, uint32_t(3)); }); });
(void)({ const Value t112370[] = {P15_56531, Value(95.0), TX(121), Value((-30.0))}; call(G.plate_7287, undefined, t112370, uint32_t(4)); });
(void)({ const Value t112371 = P15_56531; ({ const Value t112372[] = {TX(287), ({ const Value t112373[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx3_445, undefined, t112373, uint32_t(5)); })}; invoke(t112371, NM(133), SITE(74454), t112372, uint32_t(2)); }); });
(void)({ const Value t112374[] = {P15_56531, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe_460, undefined, t112374, uint32_t(4)); });
return undefined;
}
// back 14391
Value w8310(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56900 = c[0]; 
(void)({ const Value t114618 = P15_56900; ({ const Value t114619[] = {({ const Value t114620[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx3_445, undefined, t114620, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114618, NM(117), SITE(75103), t114619, uint32_t(4)); }); });
(void)({ const Value t114621[] = {P15_56900, ({ const Value t114622[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx3_445, undefined, t114622, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one_488, undefined, t114621, uint32_t(5)); });
for (Walk t114623(listed({Value(60.0)})); t114623.next();) { Value x_56901 = t114623.now();
(void)({ const Value t114624 = P15_56900; ({ const Value t114625[] = {glue({TX(89), x_56901, TX(7085), x_56901, TX(7124)}), Value(0.8), TX(123), Value(0.4)}; invoke(t114624, NM(128), SITE(75104), t114625, uint32_t(4)); }); });
}
(void)({ const Value t114626[] = {P15_56900}; call(G.bare_537, undefined, t114626, uint32_t(1)); });
(void)({ const Value t114627[] = {P15_56900, Value(92.0), Value(390.0)}; call(G.tops_524, undefined, t114627, uint32_t(3)); });
(void)({ const Value t114628 = P15_56900; ({ const Value t114629[] = {TX(7087), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t114628, NM(117), SITE(75105), t114629, uint32_t(4)); }); });
return undefined;
}
// back 16137
Value w8451(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57255 = c[0]; 
Value d_57256 = ({ const Value t116709[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx3_445, undefined, t116709, uint32_t(5)); });
(void)({ const Value t116710 = P15_57255; ({ const Value t116711[] = {d_57256, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t116710, NM(116), SITE(75819), t116711, uint32_t(2)); }); });
(void)({ const Value t116712 = P15_57255; ({ const Value t116713[] = {d_57256, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116712, NM(127), SITE(75820), t116713, uint32_t(4)); }); });
{ double x_57257 = 12.0;
for (; (x_57257 < 120.0); (void)(x_57257 = (x_57257 + 18.0))) {
(void)({ const Value t116715 = P15_57255; ({ const Value t116716[] = {glue({TX(89), Value(x_57257), TX(7248), Value(x_57257), TX(7249)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t116715, NM(128), SITE(75821), t116716, uint32_t(4)); }); });
} }
for (Walk t116717(listed({Value(186.0), Value(250.0)})); t116717.next();) { Value y_57258 = t116717.now();
(void)({ const Value t116718 = P15_57255; ({ const Value t116719[] = {({ const Value t116720[] = {Value((-120.0)), y_57258, Value(120.0), add(y_57258, Value(9.0))}; call(G.bx3_445, undefined, t116720, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t116718, NM(116), SITE(75822), t116719, uint32_t(2)); }); });
}
(void)({ const Value t116721 = P15_57255; ({ const Value t116722[] = {d_57256, Value(0.9), TX(70), Value(0.8)}; invoke(t116721, NM(117), SITE(75823), t116722, uint32_t(4)); }); });
(void)({ const Value t116723 = P15_57255; ({ const Value t116724[] = {({ const Value t116725[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx3_445, undefined, t116725, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t116723, NM(116), SITE(75824), t116724, uint32_t(2)); }); });
(void)({ const Value t116726 = P15_57255; ({ const Value t116727[] = {({ const Value t116728[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov3_446, undefined, t116728, uint32_t(4)); }), TX(129)}; invoke(t116726, NM(116), SITE(75825), t116727, uint32_t(2)); }); });
(void)({ const Value t116729 = P15_57255; ({ const Value t116730[] = {({ const Value t116731[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx3_445, undefined, t116731, uint32_t(4)); }), TX(70)}; invoke(t116729, NM(116), SITE(75826), t116730, uint32_t(2)); }); });
(void)({ const Value t116732[] = {P15_57255, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_569, undefined, t116732, uint32_t(5)); });
(void)({ const Value t116733[] = {P15_57255, Value(120.0), Value(92.0)}; call(G.moontail_567, undefined, t116733, uint32_t(3)); });
return undefined;
}
// pts 16234
Value w8460(const Call& c) { (void)c;     Value t_57271 = c[0]; 
return ({ const Value t116786 = ({ const Value t116784 = ({ const Value t116783 = t_57271; invoke(t116783, NM(328), SITE(75839), nullptr, uint32_t(0)); }); ({ const Value t116785[] = {regex(TX(244), "")}; invoke(t116784, NM(20), SITE(75840), t116785, uint32_t(1)); }); }); ({ const Value t116787[] = {Value(function(w8461, "", 1, {}, 2))}; invoke(t116786, NM(16), SITE(75841), t116787, uint32_t(1)); }); });
}
// function 16234
Value w8461(const Call& c) { (void)c;     Value q2_57272 = c[0]; 
Value hard_57273 = ({ const Value t116788 = q2_57272; ({ const Value t116789[] = {TX(253)}; invoke(t116788, NM(202), SITE(75842), t116789, uint32_t(1)); }); }); const Value t116796 = listOf(({ const Value t116794 = ({ const Value t116792 = ({ const Value t116790 = q2_57272; ({ const Value t116791[] = {TX(253), TX(2)}; invoke(t116790, NM(1662), SITE(75843), t116791, uint32_t(2)); }); }); ({ const Value t116793[] = {TX(1)}; invoke(t116792, NM(20), SITE(75844), t116793, uint32_t(1)); }); }); ({ const Value t116795[] = {global(NM(305), SITE(75845))}; invoke(t116794, NM(16), SITE(75846), t116795, uint32_t(1)); }); })); Value x_57274 = element(t116796, 0.0); Value y_57275 = element(t116796, 1.0);
return made(SHAPE(1438), {x_57274, y_57275, hard_57273});
}
// dash 16936
Value w8492(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57433 = c[0]; 
(void)({ const Value t118228 = P15_57433; ({ const Value t118229[] = {({ const Value t118230[] = {TX(7591)}; call(G.s_576, undefined, t118230, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t118228, NM(116), SITE(76338), t118229, uint32_t(2)); }); });
(void)({ const Value t118231 = P15_57433; ({ const Value t118232[] = {({ const Value t118233[] = {TX(7592)}; call(G.s_576, undefined, t118233, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t118231, NM(127), SITE(76339), t118232, uint32_t(4)); }); });
(void)({ const Value t118234 = P15_57433; ({ const Value t118235[] = {({ const Value t118236[] = {TX(7593)}; call(G.s_576, undefined, t118236, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t118234, NM(117), SITE(76340), t118235, uint32_t(4)); }); });
(void)({ const Value t118237 = P15_57433; ({ const Value t118238[] = {({ const Value t118239[] = {TX(7594)}; call(G.s_576, undefined, t118239, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t118237, NM(117), SITE(76341), t118238, uint32_t(4)); }); });
(void)({ const Value t118240 = P15_57433; ({ const Value t118241[] = {({ const Value t118242[] = {TX(7595)}; call(G.s_576, undefined, t118242, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t118240, NM(117), SITE(76342), t118241, uint32_t(4)); }); });
(void)({ const Value t118243 = P15_57433; ({ const Value t118244[] = {({ const Value t118245[] = {TX(7596)}; call(G.s_576, undefined, t118245, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t118243, NM(117), SITE(76343), t118244, uint32_t(4)); }); });
(void)({ const Value t118246 = P15_57433; ({ const Value t118247[] = {({ const Value t118248[] = {TX(7597)}; call(G.s_576, undefined, t118248, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t118246, NM(116), SITE(76344), t118247, uint32_t(2)); }); });
for (Walk t118249(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t118249.next();) { const Value t118250 = listOf(t118249.now()); Value x_57435 = element(t118250, 0.0); Value y_57436 = element(t118250, 1.0); Value t118251 = element(t118250, 2.0); if (t118251.undef()) t118251 = Value(1.0); Value z_57437 = t118251;
{

Value A3_57439 = f8493(TX(7598), x_57435, z_57437, y_57436);
(void)({ const Value t118252 = P15_57433; ({ const Value t118253[] = {A3_57439, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t118252, NM(116), SITE(76345), t118253, uint32_t(2)); }); });
(void)({ const Value t118254 = P15_57433; ({ const Value t118255[] = {A3_57439, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t118254, NM(127), SITE(76346), t118255, uint32_t(4)); }); });
Value C7_57440 = f8493(TX(7599), x_57435, z_57437, y_57436);
(void)({ const Value t118256 = P15_57433; ({ const Value t118257[] = {C7_57440, TX(70)}; invoke(t118256, NM(116), SITE(76347), t118257, uint32_t(2)); }); });
(void)({ const Value t118258 = P15_57433; ({ const Value t118259[] = {C7_57440, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t118258, NM(117), SITE(76348), t118259, uint32_t(4)); }); });
{ double i_57446 = 0.0;
for (; (i_57446 < 4.0); (i_57446 = (i_57446 + 1.0))) {
(void)({ const Value t118261 = P15_57433; ({ const Value t118262[] = {glue({TX(89), Value((num(x_57435) - (((i_57446 > 2.0) ? 8.2 : 9.0) * num(z_57437)))), TX(1), Value((num(y_57436) - ((28.0 + (i_57446 * 1.9)) * num(z_57437)))), TX(7341), add(x_57435, Value((((i_57446 > 2.0) ? 8.2 : 9.0) * num(z_57437))))}), Value((0.5 * num(z_57437))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t118261, NM(117), SITE(76349), t118262, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t118263 = P15_57433; ({ const Value t118264[] = {({ const Value t118265[] = {TX(7600)}; call(G.s_576, undefined, t118265, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t118263, NM(116), SITE(76350), t118264, uint32_t(2)); }); });
(void)({ const Value t118266 = P15_57433; ({ const Value t118267[] = {({ const Value t118268[] = {TX(7601)}; call(G.s_576, undefined, t118268, uint32_t(1)); }), TX(70)}; invoke(t118266, NM(116), SITE(76351), t118267, uint32_t(2)); }); });
for (Walk t118269(listed({Value(60.4), Value(68.0), Value(75.6)})); t118269.next();) { Value x_57447 = t118269.now();
(void)({ const Value t118270 = P15_57433; ({ const Value t118271[] = {glue({TX(89), Value((num(x_57447) - 2.4)), TX(7602), add(x_57447, Value(2.4)), TX(7603)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t118270, NM(117), SITE(76352), t118271, uint32_t(4)); }); });
}
(void)({ const Value t118272 = P15_57433; ({ const Value t118273[] = {({ const Value t118274[] = {TX(7604)}; call(G.s_576, undefined, t118274, uint32_t(1)); }), TX(70)}; invoke(t118272, NM(116), SITE(76353), t118273, uint32_t(2)); }); });
{ double i_57448 = 0.0;
for (; (i_57448 < 7.0); (i_57448 = (i_57448 + 1.0))) {
{
(void)({ const Value t118276 = P15_57433; ({ const Value t118277[] = {({ const Value t118278[] = {Value((53.4 + (i_57448 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t118278, uint32_t(5)); }), ((i_57448 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(128))}; invoke(t118276, NM(116), SITE(76354), t118277, uint32_t(2)); }); });
(void)({ const Value t118279 = P15_57433; ({ const Value t118280[] = {({ const Value t118281[] = {Value((53.4 + (i_57448 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box3_580, undefined, t118281, uint32_t(5)); }), TX(70), Value(0.35)}; invoke(t118279, NM(116), SITE(76355), t118280, uint32_t(3)); }); });
}
} }
{ double i_57449 = 0.0;
for (; (i_57449 < 5.0); (i_57449 = (i_57449 + 1.0))) {
{
(void)({ const Value t118283 = P15_57433; ({ const Value t118284[] = {({ const Value t118285[] = {Value(((-62.0) + (i_57449 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t118285, uint32_t(5)); }), TX(70)}; invoke(t118283, NM(116), SITE(76356), t118284, uint32_t(2)); }); });
(void)({ const Value t118286 = P15_57433; ({ const Value t118287[] = {({ const Value t118288[] = {Value(((-62.0) + (i_57449 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t118288, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t118286, NM(117), SITE(76357), t118287, uint32_t(4)); }); });
}
} }
Value H7_57434 = ({ const Value t118289[] = {TX(7605)}; call(G.m_577, undefined, t118289, uint32_t(1)); });
(void)({ const Value t118290 = P15_57433; ({ const Value t118291[] = {H7_57434, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t118290, NM(116), SITE(76358), t118291, uint32_t(2)); }); });
(void)({ const Value t118292 = P15_57433; ({ const Value t118293[] = {H7_57434, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t118292, NM(127), SITE(76359), t118293, uint32_t(4)); }); });
(void)({ const Value t118294 = P15_57433; ({ const Value t118295[] = {H7_57434, Value(0.35), TX(70), Value(0.7)}; invoke(t118294, NM(117), SITE(76360), t118295, uint32_t(4)); }); });
(void)({ const Value t118296 = P15_57433; ({ const Value t118297[] = {({ const Value t118298[] = {TX(7606)}; call(G.m_577, undefined, t118298, uint32_t(1)); }), TX(70)}; invoke(t118296, NM(116), SITE(76361), t118297, uint32_t(2)); }); });
(void)({ const Value t118299 = P15_57433; ({ const Value t118300[] = {({ const Value t118301[] = {TX(7607)}; call(G.s_576, undefined, t118301, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t118299, NM(128), SITE(76362), t118300, uint32_t(4)); }); });
(void)({ const Value t118302 = P15_57433; ({ const Value t118303[] = {({ const Value t118304[] = {TX(7608)}; call(G.m_577, undefined, t118304, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t118302, NM(116), SITE(76363), t118303, uint32_t(2)); }); });
(void)({ const Value t118305 = P15_57433; ({ const Value t118306[] = {({ const Value t118307[] = {TX(7515)}; call(G.s_576, undefined, t118307, uint32_t(1)); }), TX(70)}; invoke(t118305, NM(116), SITE(76364), t118306, uint32_t(2)); }); });
(void)({ const Value t118308 = P15_57433; ({ const Value t118309[] = {({ const Value t118310[] = {TX(7609)}; call(G.s_576, undefined, t118310, uint32_t(1)); }), TX(70)}; invoke(t118308, NM(116), SITE(76365), t118309, uint32_t(2)); }); });
(void)({ const Value t118311 = P15_57433; ({ const Value t118312[] = {({ const Value t118313[] = {TX(7610)}; call(G.s_576, undefined, t118313, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t118311, NM(116), SITE(76366), t118312, uint32_t(2)); }); });
return undefined;
}
// draw 17450
Value w8509(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57578 = c[0]; 
(void)({ const Value t119334 = P15_57578; ({ const Value t119335[] = {({ const Value t119336[] = {TX(7819)}; call(G.s_576, undefined, t119336, uint32_t(1)); }), TX(70), Value(0.0)}; invoke(t119334, NM(129), SITE(76715), t119335, uint32_t(3)); }); });
(void)({ const Value t119337 = P15_57578; ({ const Value t119338[] = {({ const Value t119339[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring_579, undefined, t119339, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t119337, NM(117), SITE(76716), t119338, uint32_t(4)); }); });
(void)({ const Value t119340 = P15_57578; ({ const Value t119341[] = {({ const Value t119342[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring_579, undefined, t119342, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t119340, NM(117), SITE(76717), t119341, uint32_t(4)); }); });
(void)({ const Value t119343 = P15_57578; ({ const Value t119344[] = {({ const Value t119345[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring_579, undefined, t119345, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t119343, NM(117), SITE(76718), t119344, uint32_t(4)); }); });
(void)({ const Value t119346 = P15_57578; ({ const Value t119347[] = {({ const Value t119348[] = {TX(7820)}; call(G.s_576, undefined, t119348, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t119346, NM(129), SITE(76719), t119347, uint32_t(2)); }); });
(void)({ const Value t119349 = P15_57578; ({ const Value t119350[] = {({ const Value t119351[] = {TX(7821)}; call(G.m_577, undefined, t119351, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t119349, NM(116), SITE(76720), t119350, uint32_t(2)); }); });
(void)({ const Value t119352 = P15_57578; ({ const Value t119353[] = {({ const Value t119354[] = {TX(7822)}; call(G.m_577, undefined, t119354, uint32_t(1)); }), TX(70)}; invoke(t119352, NM(116), SITE(76721), t119353, uint32_t(2)); }); });
(void)({ const Value t119355 = P15_57578; ({ const Value t119356[] = {({ const Value t119357[] = {TX(7823)}; call(G.s_576, undefined, t119357, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t119355, NM(128), SITE(76722), t119356, uint32_t(4)); }); });
Value H7_57579 = ({ const Value t119358[] = {TX(7824)}; call(G.m_577, undefined, t119358, uint32_t(1)); });
(void)({ const Value t119359 = P15_57578; ({ const Value t119360[] = {H7_57579, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t119359, NM(116), SITE(76723), t119360, uint32_t(2)); }); });
(void)({ const Value t119361 = P15_57578; ({ const Value t119362[] = {H7_57579, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t119361, NM(127), SITE(76724), t119362, uint32_t(4)); }); });
(void)({ const Value t119363 = P15_57578; ({ const Value t119364[] = {H7_57579, Value(0.35), TX(70), Value(0.8)}; invoke(t119363, NM(117), SITE(76725), t119364, uint32_t(4)); }); });
(void)({ const Value t119365 = P15_57578; ({ const Value t119366[] = {({ const Value t119367[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring_579, undefined, t119367, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t119365, NM(117), SITE(76726), t119366, uint32_t(4)); }); });
return undefined;
}
// q2 17658
Value f8515(double r4_57621, double w_57622, double c2_57617, double t_57618) { Globals& G = *now_; 
return glue({({ const Value t119799[] = {Value(((c2_57617 * r4_57621) - (t_57618 * w_57622)))}; call(G.n2_574, undefined, t119799, uint32_t(1)); }), TX(1), ({ const Value t119800[] = {Value(((t_57618 * r4_57621) + (c2_57617 * w_57622)))}; call(G.n2_574, undefined, t119800, uint32_t(1)); }), TX(253)});
}
// bonnet 18293
Value w8531(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57791 = c[0]; 
Value d_57792 = ({ const Value t120998[] = {TX(8112)}; call(G.s_576, undefined, t120998, uint32_t(1)); });
(void)({ const Value t120999 = P15_57791; ({ const Value t121000[] = {d_57792}; invoke(t120999, NM(116), SITE(77309), t121000, uint32_t(1)); }); });
(void)({ const Value t121001 = P15_57791; ({ const Value t121002[] = {d_57792, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t121001, NM(127), SITE(77310), t121002, uint32_t(4)); }); });
(void)({ const Value t121003 = P15_57791; ({ const Value t121004[] = {({ const Value t121005[] = {TX(8113)}; call(G.s_576, undefined, t121005, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t121003, NM(117), SITE(77311), t121004, uint32_t(4)); }); });
(void)({ const Value t121006 = P15_57791; ({ const Value t121007[] = {({ const Value t121008[] = {TX(8114)}; call(G.s_576, undefined, t121008, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t121006, NM(117), SITE(77312), t121007, uint32_t(4)); }); });
return undefined;
}
// form 31511
Value w9006(const Call& c) { (void)c;     Value x_59821 = c[0]; Value y_59822 = c[1]; Value w_59823 = c[2]; Value h4_59824 = c[3]; 
double c2_59825 = (Jmin(num(w_59823), num(h4_59824)) * 0.24);
return glue({TX(89), Value(((num(x_59821) - (num(w_59823) / 2.0)) + c2_59825)), TX(1), Value((num(y_59822) - (num(h4_59824) / 2.0))), TX(2726), Value((num(w_59823) - (2.0 * c2_59825))), TX(155), Value(c2_59825), TX(1), Value(c2_59825), TX(2727), Value((num(h4_59824) - (2.0 * c2_59825))), TX(155), Value((-c2_59825)), TX(1), Value(c2_59825), TX(2726), Value(((2.0 * c2_59825) - num(w_59823))), TX(155), Value((-c2_59825)), TX(1), Value((-c2_59825)), TX(2727), Value(((2.0 * c2_59825) - num(h4_59824))), TX(91)});
}
// T6 31640
Value f9017(double d_59899) { 
return glue({TX(89), Value((14.4 - d_59899)), TX(1), Value((77.0 + d_59899)), TX(124), Value((13.8 - d_59899)), TX(1), Value(74.6), TX(67), Value((13.8 - d_59899)), TX(1), Value(72.6), TX(67), Value((14.4 - d_59899)), TX(1), Value((71.6 - d_59899)), TX(10144), Value((71.4 - d_59899)), TX(10145), Value((71.2 - d_59899)), TX(10146), Value((69.6 - d_59899)), TX(10139), Value((69.4 - d_59899)), TX(69), Value((79.6 + d_59899)), TX(1), Value((69.6 - d_59899)), TX(124), Value((80.8 + d_59899)), TX(10147), Value((81.4 + d_59899)), TX(9259), Value((81.2 + d_59899)), TX(1), Value((77.4 + d_59899)), TX(9279), Value((78.0 + d_59899)), TX(10148), Value((78.0 + d_59899)), TX(477), Value((77.2 + d_59899)), TX(10149), Value((77.1 + d_59899)), TX(91)});
}
// dash 33313
Value w9069(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60349 = c[0]; 
(void)({ const Value t135570 = P15_60349; ({ const Value t135571[] = {({ const Value t135572[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box4_742, undefined, t135572, uint32_t(5)); }), TX(70)}; invoke(t135570, NM(116), SITE(82946), t135571, uint32_t(2)); }); });
(void)({ const Value t135573 = P15_60349; ({ const Value t135574[] = {({ const Value t135575[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box4_742, undefined, t135575, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t135573, NM(127), SITE(82947), t135574, uint32_t(4)); }); });
(void)({ const Value t135576 = P15_60349; ({ const Value t135577[] = {({ const Value t135578[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box4_742, undefined, t135578, uint32_t(4)); }), TX(70)}; invoke(t135576, NM(116), SITE(82948), t135577, uint32_t(2)); }); });
Value d_60350 = ({ const Value t135579[] = {TX(10728)}; call(G.shut_739, undefined, t135579, uint32_t(1)); });
(void)({ const Value t135580 = P15_60349; ({ const Value t135581[] = {d_60350, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t135580, NM(116), SITE(82949), t135581, uint32_t(2)); }); });
(void)({ const Value t135582 = P15_60349; ({ const Value t135583[] = {d_60350, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t135582, NM(127), SITE(82950), t135583, uint32_t(4)); }); });
for (Walk t135584(listed({Value(46.0), Value(86.0)})); t135584.next();) { Value x_60352 = t135584.now();
{
(void)({ const Value t135585 = P15_60349; ({ const Value t135586[] = {({ const Value t135587[] = {x_60352, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov4_741, undefined, t135587, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t135585, NM(117), SITE(82951), t135586, uint32_t(4)); }); });
(void)({ const Value t135588 = P15_60349; ({ const Value t135589[] = {({ const Value t135590[] = {x_60352, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov4_741, undefined, t135590, uint32_t(4)); }), TX(70), Value(0.4)}; invoke(t135588, NM(116), SITE(82952), t135589, uint32_t(3)); }); });
}
}
(void)({ const Value t135591 = P15_60349; ({ const Value t135592[] = {({ const Value t135593[] = {TX(10729)}; call(G.shut_739, undefined, t135593, uint32_t(1)); }), TX(70)}; invoke(t135591, NM(116), SITE(82953), t135592, uint32_t(2)); }); });
(void)({ const Value t135594 = P15_60349; ({ const Value t135595[] = {({ const Value t135596[] = {TX(10730)}; call(G.shut_739, undefined, t135596, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t135594, NM(127), SITE(82954), t135595, uint32_t(4)); }); });
(void)({ const Value t135597 = P15_60349; ({ const Value t135598[] = {TX(10731), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t135597, NM(117), SITE(82955), t135598, uint32_t(4)); }); });
(void)({ const Value t135599 = P15_60349; ({ const Value t135600[] = {TX(10732), Value(0.6), TX(70), Value(0.7)}; invoke(t135599, NM(117), SITE(82956), t135600, uint32_t(4)); }); });
(void)({ const Value t135601 = P15_60349; ({ const Value t135602[] = {({ const Value t135603[] = {TX(10733)}; call(G.shut_739, undefined, t135603, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t135601, NM(127), SITE(82957), t135602, uint32_t(4)); }); });
(void)({ const Value t135604 = P15_60349; ({ const Value t135605[] = {({ const Value t135606[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135606, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t135604, NM(116), SITE(82958), t135605, uint32_t(2)); }); });
(void)({ const Value t135607 = P15_60349; ({ const Value t135608[] = {({ const Value t135609[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135609, uint32_t(5)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t135607, NM(117), SITE(82959), t135608, uint32_t(4)); }); });
(void)({ const Value t135610 = P15_60349; ({ const Value t135611[] = {({ const Value t135612[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t135612, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t135610, NM(116), SITE(82960), t135611, uint32_t(2)); }); });
for (Walk t135613(listed({Value(40.4), Value(54.8)})); t135613.next();) { Value x_60353 = t135613.now();
(void)({ const Value t135614 = P15_60349; ({ const Value t135615[] = {({ const Value t135616[] = {x_60353, Value((-41.6)), Value(1.3)}; call(G.ov4_741, undefined, t135616, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t135614, NM(116), SITE(82961), t135615, uint32_t(2)); }); });
}
(void)({ const Value t135617 = P15_60349; ({ const Value t135618[] = {({ const Value t135619[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box4_742, undefined, t135619, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135617, NM(116), SITE(82962), t135618, uint32_t(2)); }); });
for (Walk t135620(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t135620.next();) { const Value t135621 = listOf(t135620.now()); Value y_60354 = element(t135621, 0.0); Value x_60355 = element(t135621, 1.0);
{
(void)({ const Value t135622 = P15_60349; ({ const Value t135623[] = {glue({TX(10734), y_60354, TX(10735)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t135622, NM(117), SITE(82963), t135623, uint32_t(3)); }); });
(void)({ const Value t135624 = P15_60349; ({ const Value t135625[] = {({ const Value t135626[] = {x_60355, Value((num(y_60354) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box4_742, undefined, t135626, uint32_t(5)); }), TX(152)}; invoke(t135624, NM(116), SITE(82964), t135625, uint32_t(2)); }); });
}
}
for (Walk t135627(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t135627.next();) { Value x_60356 = t135627.now();
{
(void)({ const Value t135628 = P15_60349; ({ const Value t135629[] = {({ const Value t135630[] = {x_60356, Value((-41.4)), Value(2.1)}; call(G.ov4_741, undefined, t135630, uint32_t(3)); }), TX(70)}; invoke(t135628, NM(116), SITE(82965), t135629, uint32_t(2)); }); });
(void)({ const Value t135631 = P15_60349; ({ const Value t135632[] = {({ const Value t135633[] = {x_60356, Value((-41.4)), Value(1.9)}; call(G.ov4_741, undefined, t135633, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t135631, NM(117), SITE(82966), t135632, uint32_t(3)); }); });
(void)({ const Value t135634 = P15_60349; ({ const Value t135635[] = {({ const Value t135636[] = {x_60356, Value((-41.4)), Value(0.7)}; call(G.ov4_741, undefined, t135636, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t135634, NM(116), SITE(82967), t135635, uint32_t(3)); }); });
}
}
(void)({ const Value t135637[] = {P15_60349, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_750, undefined, t135637, uint32_t(7)); });
(void)({ const Value t135638[] = {P15_60349, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_750, undefined, t135638, uint32_t(7)); });
Value h4_60351 = ({ const Value t135639[] = {TX(10736)}; call(G.shut_739, undefined, t135639, uint32_t(1)); });
(void)({ const Value t135640 = P15_60349; ({ const Value t135641[] = {h4_60351, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135640, NM(116), SITE(82968), t135641, uint32_t(2)); }); });
(void)({ const Value t135642 = P15_60349; ({ const Value t135643[] = {h4_60351, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t135642, NM(127), SITE(82969), t135643, uint32_t(4)); }); });
(void)({ const Value t135644 = P15_60349; ({ const Value t135645[] = {({ const Value t135646[] = {TX(10737)}; call(G.shut_739, undefined, t135646, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t135644, NM(127), SITE(82970), t135645, uint32_t(4)); }); });
(void)({ const Value t135647 = P15_60349; ({ const Value t135648[] = {({ const Value t135649[] = {TX(10738)}; call(G.run2_740, undefined, t135649, uint32_t(1)); }), Value(0.7), TX(70), Value(0.8)}; invoke(t135647, NM(117), SITE(82971), t135648, uint32_t(4)); }); });
(void)({ const Value t135650 = P15_60349; ({ const Value t135651[] = {({ const Value t135652[] = {TX(10739)}; call(G.shut_739, undefined, t135652, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t135650, NM(127), SITE(82972), t135651, uint32_t(4)); }); });
(void)({ const Value t135653 = P15_60349; ({ const Value t135654[] = {({ const Value t135655[] = {TX(10740)}; call(G.run2_740, undefined, t135655, uint32_t(1)); }), Value(1.3), TX(128), Value(1.0)}; invoke(t135653, NM(117), SITE(82973), t135654, uint32_t(4)); }); });
(void)({ const Value t135656 = P15_60349; ({ const Value t135657[] = {({ const Value t135658[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov4_741, undefined, t135658, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t135656, NM(127), SITE(82974), t135657, uint32_t(4)); }); });
(void)({ const Value t135659 = P15_60349; ({ const Value t135660[] = {({ const Value t135661[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov4_741, undefined, t135661, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t135659, NM(116), SITE(82975), t135660, uint32_t(3)); }); });
return undefined;
}
// draw 34039
Value w9097(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60484 = c[0]; 
(void)({ const Value t137051[] = {P15_60484, Value(1.4), Value(24.6)}; call(G.stalks_751, undefined, t137051, uint32_t(3)); });
Value c2_60485 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t137052(listed({Value((-1.0)), Value(1.0)})); t137052.next();) { Value k_60486 = t137052.now();
(void)({ const Value t137053[] = {P15_60484, listed({listed({Value((num(k_60486) * 4.0)), Value(0.4)}), listed({Value((num(k_60486) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_60485}; call(G.spoke2_749, undefined, t137053, uint32_t(5)); });
}
(void)({ const Value t137054[] = {P15_60484, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_60485}; call(G.spoke2_749, undefined, t137054, uint32_t(5)); });
(void)({ const Value t137055[] = {P15_60484, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim_748, undefined, t137055, uint32_t(4)); });
(void)({ const Value t137056 = P15_60484; ({ const Value t137057[] = {({ const Value t137058[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov4_741, undefined, t137058, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t137056, NM(127), SITE(83446), t137057, uint32_t(4)); }); });
(void)({ const Value t137059 = P15_60484; ({ const Value t137060[] = {({ const Value t137061[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov4_741, undefined, t137061, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t137059, NM(117), SITE(83447), t137060, uint32_t(4)); }); });
{ double k_60487 = 0.0;
for (; (k_60487 < 6.0); (k_60487 = (k_60487 + 1.0))) {
(void)({ const Value t137063 = P15_60484; ({ const Value t137064[] = {({ const Value t137065[] = {Value((5.2 * std::cos((k_60487 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_60487 * 1.047))))), Value(0.5)}; call(G.ov4_741, undefined, t137065, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t137063, NM(116), SITE(83448), t137064, uint32_t(2)); }); });
} }
(void)({ const Value t137066 = P15_60484; ({ const Value t137067[] = {({ const Value t137068[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov4_741, undefined, t137068, uint32_t(3)); }), TX(70)}; invoke(t137066, NM(116), SITE(83449), t137067, uint32_t(2)); }); });
(void)({ const Value t137069 = P15_60484; ({ const Value t137070[] = {({ const Value t137071[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov4_741, undefined, t137071, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t137069, NM(116), SITE(83450), t137070, uint32_t(2)); }); });
(void)({ const Value t137072 = P15_60484; ({ const Value t137073[] = {({ const Value t137074[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov4_741, undefined, t137074, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t137072, NM(127), SITE(83451), t137073, uint32_t(4)); }); });
return undefined;
}
// bonnet 34358
Value w9105(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60551 = c[0]; 
Value d_60552 = ({ const Value t137688[] = {TX(11106)}; call(G.shut_739, undefined, t137688, uint32_t(1)); });
(void)({ const Value t137689 = P15_60551; ({ const Value t137690[] = {d_60552}; invoke(t137689, NM(116), SITE(83658), t137690, uint32_t(1)); }); });
(void)({ const Value t137691 = P15_60551; ({ const Value t137692[] = {d_60552, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t137691, NM(127), SITE(83659), t137692, uint32_t(4)); }); });
(void)({ const Value t137693 = P15_60551; ({ const Value t137694[] = {({ const Value t137695[] = {TX(11107)}; call(G.run2_740, undefined, t137695, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t137693, NM(117), SITE(83660), t137694, uint32_t(4)); }); });
(void)({ const Value t137696 = P15_60551; ({ const Value t137697[] = {({ const Value t137698[] = {TX(11108)}; call(G.run2_740, undefined, t137698, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t137696, NM(117), SITE(83661), t137697, uint32_t(4)); }); });
return undefined;
}
// dash 34770
Value w9128(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60670 = c[0]; 
Value tube8_60671 = TX(11250);
(void)({ const Value t138419 = P15_60670; ({ const Value t138420[] = {tube8_60671, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t138419, NM(117), SITE(83935), t138420, uint32_t(4)); }); });
(void)({ const Value t138421 = P15_60670; ({ const Value t138422[] = {TX(11251), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t138421, NM(117), SITE(83936), t138422, uint32_t(4)); }); });
(void)({ const Value t138423 = P15_60670; ({ const Value t138424[] = {TX(11252), Value(1.2), TX(70), Value(0.9)}; invoke(t138423, NM(117), SITE(83937), t138424, uint32_t(4)); }); });
(void)({ const Value t138425 = P15_60670; ({ const Value t138426[] = {TX(11253), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t138425, NM(116), SITE(83938), t138426, uint32_t(2)); }); });
(void)({ const Value t138427 = P15_60670; ({ const Value t138428[] = {TX(11254), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t138427, NM(116), SITE(83939), t138428, uint32_t(2)); }); });
Value A3_60672 = ({ const Value t138429[] = {TX(11255)}; call(G.shut_739, undefined, t138429, uint32_t(1)); });
(void)({ const Value t138430 = P15_60670; ({ const Value t138431[] = {A3_60672, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t138430, NM(116), SITE(83940), t138431, uint32_t(2)); }); });
(void)({ const Value t138432 = P15_60670; ({ const Value t138433[] = {A3_60672, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138432, NM(127), SITE(83941), t138433, uint32_t(4)); }); });
(void)({ const Value t138434 = P15_60670; ({ const Value t138435[] = {({ const Value t138436[] = {TX(11256)}; call(G.run2_740, undefined, t138436, uint32_t(1)); }), Value(0.4), TX(92), Value(0.3)}; invoke(t138434, NM(117), SITE(83942), t138435, uint32_t(4)); }); });
{ double x_60677 = (-70.0);
for (; (x_60677 < 27.0); (void)(x_60677 = (x_60677 + 5.6))) {
{
(void)({ const Value t138438 = P15_60670; ({ const Value t138439[] = {({ const Value t138440[] = {Value(x_60677), Value((-38.0)), Value(0.5)}; call(G.ov4_741, undefined, t138440, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t138438, NM(116), SITE(83943), t138439, uint32_t(2)); }); });
(void)({ const Value t138441 = P15_60670; ({ const Value t138442[] = {({ const Value t138443[] = {Value((x_60677 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov4_741, undefined, t138443, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t138441, NM(116), SITE(83944), t138442, uint32_t(2)); }); });
}
} }
for (Walk t138444(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t138444.next();) { const Value t138445 = listOf(t138444.now()); Value x_60678 = element(t138445, 0.0); Value y_60679 = element(t138445, 1.0);
(void)({ const Value t138446 = P15_60670; ({ const Value t138447[] = {({ const Value t138448[] = {x_60678, y_60679, Value(0.5)}; call(G.ov4_741, undefined, t138448, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t138446, NM(116), SITE(83945), t138447, uint32_t(2)); }); });
}
(void)({ const Value t138449 = P15_60670; ({ const Value t138450[] = {({ const Value t138451[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov4_741, undefined, t138451, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t138449, NM(116), SITE(83946), t138450, uint32_t(2)); }); });
(void)({ const Value t138452 = P15_60670; ({ const Value t138453[] = {({ const Value t138454[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov4_741, undefined, t138454, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138452, NM(127), SITE(83947), t138453, uint32_t(4)); }); });
{ double i_60680 = 0.0;
for (; (i_60680 < 6.0); (i_60680 = (i_60680 + 1.0))) {
{
double t_60681 = ((i_60680 * M_PI) / 3.0);
(void)({ const Value t138456 = P15_60670; ({ const Value t138457[] = {({ const Value t138458[] = {Value((30.6 + (std::cos(t_60681) * 2.7))), Value(((-42.8) + (std::sin(t_60681) * 2.7))), Value(0.6)}; call(G.ov4_741, undefined, t138458, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t138456, NM(116), SITE(83948), t138457, uint32_t(2)); }); });
}
} }
(void)({ const Value t138459 = P15_60670; ({ const Value t138460[] = {({ const Value t138461[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov4_741, undefined, t138461, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t138459, NM(116), SITE(83949), t138460, uint32_t(2)); }); });
Value H7_60673 = ({ const Value t138462[] = {TX(11257)}; call(G.shut_739, undefined, t138462, uint32_t(1)); });
(void)({ const Value t138463 = P15_60670; ({ const Value t138464[] = {H7_60673, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t138463, NM(116), SITE(83950), t138464, uint32_t(2)); }); });
(void)({ const Value t138465 = P15_60670; ({ const Value t138466[] = {H7_60673, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t138465, NM(127), SITE(83951), t138466, uint32_t(4)); }); });
(void)({ const Value t138467 = P15_60670; ({ const Value t138468[] = {({ const Value t138469[] = {TX(11258)}; call(G.run2_740, undefined, t138469, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t138467, NM(117), SITE(83952), t138468, uint32_t(4)); }); });
Value X_60674 = ({ const Value t138470[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box4_742, undefined, t138470, uint32_t(5)); });
(void)({ const Value t138471 = P15_60670; ({ const Value t138472[] = {X_60674, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t138471, NM(116), SITE(83953), t138472, uint32_t(2)); }); });
(void)({ const Value t138473 = P15_60670; ({ const Value t138474[] = {X_60674, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t138473, NM(117), SITE(83954), t138474, uint32_t(4)); }); });
(void)({ const Value t138475 = P15_60670; ({ const Value t138476[] = {({ const Value t138477[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov4_741, undefined, t138477, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138475, NM(116), SITE(83955), t138476, uint32_t(2)); }); });
(void)({ const Value t138478 = P15_60670; ({ const Value t138479[] = {({ const Value t138480[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov4_741, undefined, t138480, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t138478, NM(116), SITE(83956), t138479, uint32_t(2)); }); });
Value R6_60675 = ({ const Value t138481[] = {TX(11259)}; call(G.shut_739, undefined, t138481, uint32_t(1)); });
(void)({ const Value t138482 = P15_60670; ({ const Value t138483[] = {R6_60675, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t138482, NM(116), SITE(83957), t138483, uint32_t(2)); }); });
(void)({ const Value t138484 = P15_60670; ({ const Value t138485[] = {R6_60675, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t138484, NM(127), SITE(83958), t138485, uint32_t(4)); }); });
(void)({ const Value t138486[] = {P15_60670, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138486, uint32_t(5)); });
(void)({ const Value t138487[] = {P15_60670, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138487, uint32_t(5)); });
(void)({ const Value t138488[] = {P15_60670, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_911, undefined, t138488, uint32_t(5)); });
(void)({ const Value t138489[] = {P15_60670, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_911, undefined, t138489, uint32_t(5)); });
(void)({ const Value t138490[] = {P15_60670, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_911, undefined, t138490, uint32_t(5)); });
for (Walk t138491(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t138491.next();) { Value x_60682 = t138491.now();
(void)({ const Value t138492[] = {P15_60670, x_60682, Value((-33.4))}; call(G.flick_912, undefined, t138492, uint32_t(3)); });
}
for (Walk t138493(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t138493.next();) { const Value t138494 = listOf(t138493.now()); Value x_60683 = element(t138494, 0.0); Value y_60684 = element(t138494, 1.0); Value w_60685 = element(t138494, 2.0);
{
(void)({ const Value t138495 = P15_60670; ({ const Value t138496[] = {({ const Value t138497[] = {Value((num(x_60683) - (num(w_60685) / 2.0))), Value((num(y_60684) - 0.55)), w_60685, Value(1.1), Value(0.2)}; call(G.box4_742, undefined, t138497, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t138495, NM(116), SITE(83959), t138496, uint32_t(3)); }); });
(void)({ const Value t138498 = P15_60670; ({ const Value t138499[] = {glue({TX(89), Value(((num(x_60683) - (num(w_60685) / 2.0)) + 0.7)), TX(1), y_60684, TX(7341), Value((num(add(x_60683, Value((num(w_60685) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t138498, NM(117), SITE(83960), t138499, uint32_t(4)); }); });
}
}
(void)({ const Value t138500[] = {P15_60670, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_910, undefined, t138500, uint32_t(2)); });
(void)({ const Value t138501 = P15_60670; ({ const Value t138502[] = {({ const Value t138503[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov4_741, undefined, t138503, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t138501, NM(116), SITE(83961), t138502, uint32_t(2)); }); });
(void)({ const Value t138504 = P15_60670; ({ const Value t138505[] = {({ const Value t138506[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov4_741, undefined, t138506, uint32_t(3)); }), TX(70)}; invoke(t138504, NM(116), SITE(83962), t138505, uint32_t(2)); }); });
(void)({ const Value t138507 = P15_60670; ({ const Value t138508[] = {({ const Value t138509[] = {TX(11260)}; call(G.shut_739, undefined, t138509, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t138507, NM(116), SITE(83963), t138508, uint32_t(2)); }); });
(void)({ const Value t138510 = P15_60670; ({ const Value t138511[] = {TX(11261), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t138510, NM(117), SITE(83964), t138511, uint32_t(4)); }); });
(void)({ const Value t138512 = P15_60670; ({ const Value t138513[] = {TX(11262), Value(0.5), TX(92), Value(0.35)}; invoke(t138512, NM(117), SITE(83965), t138513, uint32_t(4)); }); });
Value K2_60676 = ({ const Value t138514[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box4_742, undefined, t138514, uint32_t(5)); });
(void)({ const Value t138515 = P15_60670; ({ const Value t138516[] = {K2_60676, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t138515, NM(116), SITE(83966), t138516, uint32_t(2)); }); });
(void)({ const Value t138517 = P15_60670; ({ const Value t138518[] = {K2_60676, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t138517, NM(127), SITE(83967), t138518, uint32_t(4)); }); });
return undefined;
}
// between 35133
Value w9154(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60857 = c[0]; Value y02_60858 = c[1]; Value x12_60859 = c[2]; Value y12_60860 = c[3]; Value t139108 = c[4]; if (t139108.undef()) t139108 = Value(0.0); Value b_60861 = t139108; 
return get((G.lane_936 = made(SHAPE(1477), {x02_60857, x12_60859, y02_60858, y12_60860, b_60861, glue({({ const Value t139109[] = {x02_60857, y02_60858, x12_60859, y12_60860, b_60861}; call(G.two3_935, undefined, t139109, uint32_t(5)); }), TX(69), ({ const Value t139110[] = {Value((-num(x12_60859)))}; call(G.N3_922, undefined, t139110, uint32_t(1)); }), TX(1), ({ const Value t139111[] = {y12_60860}; call(G.N3_922, undefined, t139111, uint32_t(1)); }), TX(90), ({ const Value t139112[] = {Value((((-num(add(x02_60857, x12_60859))) / 2.0) - num(b_60861)))}; call(G.N3_922, undefined, t139112, uint32_t(1)); }), TX(1), ({ const Value t139113[] = {Value((num(add(y02_60858, y12_60860)) / 2.0))}; call(G.N3_922, undefined, t139113, uint32_t(1)); }), TX(67), ({ const Value t139114[] = {Value((-num(x02_60857)))}; call(G.N3_922, undefined, t139114, uint32_t(1)); }), TX(1), ({ const Value t139115[] = {y02_60858}; call(G.N3_922, undefined, t139115, uint32_t(1)); }), TX(91)})})), NM(473), SITE(84178));
}
// draw 35360
Value w9183(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61012 = c[0]; Value L5_61013 = c[1]; Value X_61014 = c[2]; 
(void)({ const Value t139475[] = {P15_61012, L5_61013, X_61014, made(SHAPE(1495), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain_938, undefined, t139475, uint32_t(4)); });
return undefined;
}
// function 35823
Value w9272(const Call& c) { (void)c;     Value n3_61458 = c[0]; 
return Value(Jround((num(n3_61458) * 0.92)));
}
// door 36903
Value w9337(const Call& c) { (void)c;     Value D11_61665 = c[0]; 
(void)({ const Value t141667 = D11_61665; ({ const Value t141668[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t141667, NM(117), SITE(85162), t141668, uint32_t(4)); }); });
Value I2_61666 = TX(11523);
(void)({ const Value t141669 = D11_61665; ({ const Value t141670[] = {I2_61666, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t141669, NM(116), SITE(85163), t141670, uint32_t(2)); }); });
(void)({ const Value t141671 = D11_61665; ({ const Value t141672[] = {I2_61666, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t141671, NM(127), SITE(85164), t141672, uint32_t(2)); }); });
(void)({ const Value t141673 = D11_61665; ({ const Value t141674[] = {I2_61666, Value(0.35), TX(70), Value(0.6)}; invoke(t141673, NM(48), SITE(85165), t141674, uint32_t(4)); }); });
(void)({ const Value t141675 = D11_61665; ({ const Value t141676[] = {({ const Value t141677 = D11_61665; ({ const Value t141678[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t141677, NM(488), SITE(85166), t141678, uint32_t(5)); }); }), TX(70)}; invoke(t141675, NM(116), SITE(85167), t141676, uint32_t(2)); }); });
(void)({ const Value t141679 = D11_61665; ({ const Value t141680[] = {({ const Value t141681 = D11_61665; ({ const Value t141682[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t141681, NM(488), SITE(85168), t141682, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t141679, NM(116), SITE(85169), t141680, uint32_t(4)); }); });
(void)({ const Value t141683 = D11_61665; ({ const Value t141684[] = {TX(11524), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t141683, NM(116), SITE(85170), t141684, uint32_t(4)); }); });
(void)({ const Value t141685 = D11_61665; ({ const Value t141686[] = {TX(11525), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t141685, NM(117), SITE(85171), t141686, uint32_t(5)); }); });
(void)({ const Value t141687 = D11_61665; ({ const Value t141688[] = {TX(11526), TX(70), Value(0.9), Value(5.6)}; invoke(t141687, NM(116), SITE(85172), t141688, uint32_t(4)); }); });
(void)({ const Value t141689 = D11_61665; ({ const Value t141690[] = {({ const Value t141691 = D11_61665; ({ const Value t141692[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t141691, NM(15), SITE(85173), t141692, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t141689, NM(116), SITE(85174), t141690, uint32_t(2)); }); });
(void)({ const Value t141693 = D11_61665; ({ const Value t141694[] = {({ const Value t141695 = D11_61665; ({ const Value t141696[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t141695, NM(15), SITE(85175), t141696, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4)}; invoke(t141693, NM(48), SITE(85176), t141694, uint32_t(4)); }); });
{ double k_61667 = (-3.0);
for (; (k_61667 < 4.0); (k_61667 = (k_61667 + 1.0))) {
(void)({ const Value t141698 = D11_61665; ({ const Value t141699[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_61667 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_61667 * 1.3)))})}), Value(0.3), TX(129), Value(0.35)}; invoke(t141698, NM(117), SITE(85177), t141699, uint32_t(4)); }); });
} }
return undefined;
}
// function 40196
Value w9556(const Call& c) { (void)c;   const Value used_62734 = c.fn->held_()[0];  Value a2_62748 = c[0]; Value b_62749 = c[1]; 
return (({ Value t144359 = f9555(b_62749, used_62734); less(t144359, f9555(a2_62748, used_62734), 0); }) ? b_62749 : a2_62748);
}
// n 41656
Value w9753(const Call& c) { (void)c;      
return Value(11.0);
}
// X 41928
Value f9767(Value a2_63607, Value x_63596, Value m3_63598) { 
return add(x_63596, Value((num(a2_63607) * num(m3_63598))));
}
// coaltub 46392
Value w10092(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65713 = c[0]; Value q2_65714 = c[1]; Value T6_65715 = c[2]; 
Value P15_65716 = f419(K2_65713, T6_65715, undefined);
(void)({ const Value t152391 = T6_65715; ({ const Value t152392[] = {get(T6_65715, NM(7), SITE(92172)), get(T6_65715, NM(8), SITE(92173)), Value(1.4)}; invoke(t152391, NM(239), SITE(92174), t152392, uint32_t(3)); }); });
(void)({ const Value t152393 = P15_65716; ({ const Value t152394[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t152393, NM(488), SITE(92175), t152394, uint32_t(5)); }); });
(void)({ const Value t152395 = P15_65716; ({ const Value t152396[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t152395, NM(487), SITE(92176), t152396, uint32_t(2)); }); });
for (Walk t152397(listed({Value((-0.7)), Value(0.7)})); t152397.next();) { Value a2_65717 = t152397.now();
(void)({ const Value t152398 = P15_65716; ({ const Value t152399[] = {a2_65717, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t152398, NM(349), SITE(92177), t152399, uint32_t(4)); }); });
}
if (less(get(K2_65713, NM(294), SITE(92178)), Value(0.4), 0)) {
(void)({ const Value t152400[] = {P15_65716, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_1393, undefined, t152400, uint32_t(7)); });
}
(void)({ const Value t152401 = P15_65716; ({ const Value t152402[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t152401, NM(210), SITE(92179), t152402, uint32_t(3)); }); });
return undefined;
}
// function 46920
Value w10138(const Call& c) { (void)c;     Value __66025 = c[0]; Value e_66026 = c[1]; 
return listed({Value(((-7.0) + ((num(e_66026) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_66026) * 0.525)))))});
}
// species 47208
Value w10161(const Call& c) { (void)c;     Value r4_66156 = c[0]; 
return (less(r4_66156, Value(0.7), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// r4 47562
Value f10174(Value a2_66172, Value b_66173, Value c2_66174, Box* n3_66175) { Globals& G = *now_; 
return ({ const Value t153648[] = {a2_66172, b_66173, c2_66174, (n3_66175->v = Value((num(n3_66175->v) + 1.0)))}; call(G.hash_268, undefined, t153648, uint32_t(4)); });
}
Value w10174(const Call& c) { (void)c; const Value a2_66172 = c.fn->held_()[0]; const Value b_66173 = c.fn->held_()[1]; const Value c2_66174 = c.fn->held_()[2]; Box* n3_66175 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f10174(a2_66172, b_66173, c2_66174, n3_66175)); }
// grow3 48850
Value f10230(Value v2_66355, double r4_66356, bool on14_66357) { 
return ({ const Value t153930 = v2_66355; ({ const Value t153931[] = {Value(function(w10231, "", 2, {Value(r4_66356), v2_66355, Value(on14_66357)}, 2))}; invoke(t153930, NM(16), SITE(93161), t153931, uint32_t(1)); }); });
}
// block 49000
Value w10260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66492 = c[0]; Value side8_66493 = c[1]; 
Value w_66494 = get(self, NM(4), SITE(93354));
if (truthy(get(w_66494, NM(457), SITE(93355)))) {
return null;
}
Value k_66495 = ({ const Value t154219 = self; ({ const Value t154220[] = {X_66492, side8_66493}; invoke(t154219, NM(629), SITE(93356), t154220, uint32_t(2)); }); }); Value q2_66496 = ({ const Value t154221 = w_66494; ({ const Value t154222[] = {X_66492}; invoke(t154221, NM(661), SITE(93357), t154222, uint32_t(1)); }); });
if (equal(k_66495, TX(592))) {
return made(SHAPE(1605), {Value(0.24), TX(11796)});
}
if (equal(k_66495, TX(61))) {
return made(SHAPE(1605), {Value(0.24), TX(11797)});
}
if (equal(k_66495, TX(62))) {
return made(SHAPE(1605), {Value(0.24), TX(11798)});
}
if ((equal(k_66495, TX(779)) || equal(k_66495, TX(1105)))) {
return made(SHAPE(1605), {Value(0.24), TX(11799)});
}
if (equal(k_66495, TX(1806))) {
return made(SHAPE(1605), {Value((num(get(G.WALL_1463, NM(442), SITE(93358))) - 0.03)), TX(11799)});
}
double d_66497 = 99.0;
for (Walk t154223(({ const Value t154224 = w_66494; ({ const Value t154225[] = {Value((num(X_66492) - 40.0)), add(X_66492, Value(40.0)), TX(592)}; invoke(t154224, NM(100), SITE(93359), t154225, uint32_t(3)); }); })); t154223.next();) { Value i_66499 = t154223.now();
(void)(d_66497 = ({ double t154227 = d_66497; Jmin(t154227, ({ double t154226 = (num(get(i_66499, NM(103), SITE(93360))) - num(X_66492)); Jmax(Jmax(0.0, t154226), (num(X_66492) - num(get(i_66499, NM(101), SITE(93361))))); })); }));
}
Value rail4_66498 = ({ const Value t154228 = self; ({ const Value t154229[] = {X_66492, side8_66493}; invoke(t154228, NM(740), SITE(93362), t154229, uint32_t(2)); }); });
if (truthy(({ const Value t154230 = rail4_66498; truthy(t154230) ? t154230 : Value((d_66497 < 16.0)); }))) {
return made(SHAPE(1605), {Value((num(((d_66497 > 26.0) ? ({ const Value t154231[] = {q2_66496, side8_66493}; call(G.railOff_1512, undefined, t154231, uint32_t(2)); }) : ({ const Value t154232[] = {Value(0.24), ({ const Value t154233[] = {q2_66496, side8_66493}; call(G.railOff_1512, undefined, t154233, uint32_t(2)); }), ({ const Value t154234[] = {Value(d_66497), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t154234, uint32_t(3)); })}; call(G.mix3_265, undefined, t154232, uint32_t(3)); }))) - 0.05)), (truthy(({ const Value t154236 = rail4_66498; !truthy(t154236) ? t154236 : Value(equal(get(rail4_66498, NM(83), SITE(93364)), Value(2.0))); })) ? TX(11800) : (truthy(({ const Value t154235 = rail4_66498; !truthy(t154235) ? t154235 : Value(equal(get(rail4_66498, NM(83), SITE(93363)), Value(1.0))); })) ? TX(11799) : ((d_66497 < 26.0) ? TX(11796) : TX(11801))))});
}
for (Walk t154237(({ const Value t154238 = self; ({ const Value t154239[] = {X_66492, add(X_66492, Value(0.01)), side8_66493}; invoke(t154238, NM(1562), SITE(93365), t154239, uint32_t(3)); }); })); t154237.next();) { Value b_66500 = t154237.now();
if (truthy(({ const Value t154248 = ({ const Value t154244 = get(b_66500, NM(779), SITE(93366)); !truthy(t154244) ? t154244 : Value(!truthy(({ Value t154241; t154241 = ({ const Value t154242 = get(w_66494, NM(1561), SITE(93367)); if (t154242.none()) goto L154240; ({ const Value t154243[] = {get(get(b_66500, NM(779), SITE(93368)), NM(532), SITE(93369))}; invoke(t154242, NM(84), SITE(93370), t154243, uint32_t(1)); }); }); L154240: t154241; }))); }); !truthy(t154248) ? t154248 : Value(({ double t154247 = std::fabs((num(X_66492) - num(get(get(b_66500, NM(779), SITE(93371)), NM(103), SITE(93372))))); (t154247 < (equal(get(get(b_66500, NM(779), SITE(93376)), NM(91), SITE(93377)), TX(11802)) ? 13.5 : (truthy(({ const Value t154245 = G.LONGER_1519; ({ const Value t154246[] = {get(get(b_66500, NM(779), SITE(93373)), NM(91), SITE(93374))}; invoke(t154245, NM(84), SITE(93375), t154246, uint32_t(1)); }); })) ? 5.0 : 2.4))); })); }))) {
return made(SHAPE(1605), {Value((num(get(get(b_66500, NM(779), SITE(93378)), NM(442), SITE(93379))) - 0.9)), TX(11803)});
}
}
return (truthy(({ const bool t154254 = less(side8_66493, Value(0.0), 0); !t154254 ? Value(t154254) : ({ Value t154250; t154250 = lengthOf(({ const Value t154251 = get(self, NM(104), SITE(93380)); const Value t154252 = get(t154251, NM(1480), SITE(93381)); if (t154252.none()) goto L154249; ({ const Value t154253[] = {Value((num(X_66492) - 0.5)), add(X_66492, Value(0.5))}; call(t154252, t154251, t154253, uint32_t(2)); }); }), SITE(93382)); L154249: t154250; }); })) ? made(SHAPE(1605), {Value(2.2), TX(11804)}) : null);
}
// add11 49027
Value f10266(Value X_66514, double a2_66510, double b_66511, Value l_66512) { 
if ((less(X_66514, Value((a2_66510 - 9.0)), 3) && less(X_66514, Value((b_66511 + 9.0)), 0))) {
(void)({ const Value t154281 = l_66512; ({ const Value t154282[] = {X_66514}; invoke(t154281, NM(2), SITE(93409), t154282, uint32_t(1)); }); });
}
return undefined;
}
// function 50002
Value w10362(const Call& c) { (void)c;   const Value l_67070 = c.fn->held_()[0];  Value c2_67071 = c[0]; 
(void)({ const Value t155238 = c2_67071; invoke(t155238, NM(119), SITE(94073), nullptr, uint32_t(0)); });
for (Walk t155239(l_67070); t155239.next();) { Value p_67072 = t155239.now();
(void)({ const Value t155240 = p_67072; ({ const Value t155241[] = {Value(function(w10363, "", 2, {c2_67071}, 2))}; invoke(t155240, NM(21), SITE(94074), t155241, uint32_t(1)); }); });
}
return undefined;
}
// function 50214
Value w10370(const Call& c) { Globals& G = *now_; (void)c;   const double sun_67098 = num(c.fn->held_()[0]); const Value a2_67094 = c.fn->held_()[1]; const Value b_67095 = c.fn->held_()[2]; const double t_67096 = num(c.fn->held_()[3]); const double grey2_67099 = num(c.fn->held_()[4]); const Value wet7_67097 = c.fn->held_()[5];  Value k_67100 = c[0]; 
return Value(({ double t155277 = (sun_67098 * num(({ const Value t155273[] = {element(a2_67094, k_67100), element(b_67095, k_67100), Value(t_67096)}; call(G.mix3_265, undefined, t155273, uint32_t(3)); }))); (t155277 + (grey2_67099 * num(({ const Value t155274[] = {({ Value t155275 = G.CLOUDY_1595; element(t155275, (num(k_67100) - 1.0)); }), ({ Value t155276 = G.RAIN_1596; element(t155276, (num(k_67100) - 1.0)); }), wet7_67097}; call(G.mix3_265, undefined, t155274, uint32_t(3)); })))); }));
}
// sledge 50903
Value w10439(const Call& c) { (void)c;     Value c2_67298 = c[0]; Value a2_67299 = c[1]; Value b_67300 = c[2]; Value y_67301 = c[3]; 
double m3_67302 = (num(add(a2_67299, b_67300)) / 2.0);
(void)({ const Value t155617 = c2_67298; ({ const Value t155618[] = {Value((m3_67302 - 0.6)), add(y_67301, Value(0.08))}; invoke(t155617, NM(326), SITE(94238), t155618, uint32_t(2)); }); });
(void)({ const Value t155619 = c2_67298; ({ const Value t155620[] = {Value((m3_67302 + 0.4)), add(y_67301, Value(0.08))}; invoke(t155619, NM(276), SITE(94239), t155620, uint32_t(2)); }); });
(void)({ const Value t155621 = c2_67298; ({ const Value t155622[] = {Value((m3_67302 + 0.65)), add(y_67301, Value(0.1)), Value((m3_67302 + 0.6)), add(y_67301, Value(0.36))}; invoke(t155621, NM(327), SITE(94240), t155622, uint32_t(4)); }); });
(void)({ const Value t155623 = c2_67298; ({ const Value t155624[] = {Value((m3_67302 - 0.55)), add(y_67301, Value(0.3))}; invoke(t155623, NM(326), SITE(94241), t155624, uint32_t(2)); }); });
(void)({ const Value t155625 = c2_67298; ({ const Value t155626[] = {Value((m3_67302 + 0.5)), add(y_67301, Value(0.3))}; invoke(t155625, NM(276), SITE(94242), t155626, uint32_t(2)); }); });
(void)({ const Value t155627 = c2_67298; ({ const Value t155628[] = {Value((m3_67302 - 0.4)), add(y_67301, Value(0.08))}; invoke(t155627, NM(326), SITE(94243), t155628, uint32_t(2)); }); });
(void)({ const Value t155629 = c2_67298; ({ const Value t155630[] = {Value((m3_67302 - 0.4)), add(y_67301, Value(0.3))}; invoke(t155629, NM(276), SITE(94244), t155630, uint32_t(2)); }); });
(void)({ const Value t155631 = c2_67298; ({ const Value t155632[] = {Value((m3_67302 + 0.2)), add(y_67301, Value(0.08))}; invoke(t155631, NM(326), SITE(94245), t155632, uint32_t(2)); }); });
(void)({ const Value t155633 = c2_67298; ({ const Value t155634[] = {Value((m3_67302 + 0.2)), add(y_67301, Value(0.3))}; invoke(t155633, NM(276), SITE(94246), t155634, uint32_t(2)); }); });
return undefined;
}
// pay 52947
Value w10610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead3_67982 = c[0]; 
double i_67983 = (truthy(ahead3_67982) ? 0.0 : 1.0);
if (less(element(get(self, NM(3025), SITE(96121)), i_67983), Value(1.0), 0)) {
return Value(false);
}
({ const Value t157434 = get(self, NM(3025), SITE(96122)); const Value t157435 = Value(i_67983); const Value t157436 = element(t157434, t157435); const double t157437 = (num(t157436) - 1.0); put(t157434, t157435, Value(t157437)); t157437; });
return Value(true);
}
// hits 54258
Value w10723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68679 = c[0]; Value me_68680 = c[1]; Value t159167 = c[2]; if (t159167.undef()) t159167 = ({ const Value t159168 = get(get(self, NM(807), SITE(97818)), NM(4), SITE(97819)); ({ const Value t159169[] = {get(o_68679, NM(103), SITE(97820)), get(o_68679, NM(81), SITE(97821)), get(o_68679, NM(370), SITE(97822))}; invoke(t159168, NM(522), SITE(97823), t159169, uint32_t(3)); }); }); Value z_68681 = t159167; Value t159170 = c[3]; if (t159170.undef()) t159170 = Value(0.1); Value air_68682 = t159170; 
Value h4_68683 = add(({ const Value t159171[] = {o_68679}; call(G.halfOf_1802, undefined, t159171, uint32_t(1)); }), air_68682);
return Value((({ Value t159172 = add(z_68681, h4_68683); less(t159172, get(me_68680, NM(60), SITE(97824)), 1); }) && ({ double t159173 = (num(z_68681) - num(h4_68683)); less(Value(t159173), get(me_68680, NM(129), SITE(97825)), 0); })));
}
// constructor 54531
Value w10733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68788 = c[0]; 
(void)({ const Value t159599 = T6_68788; set(self, NM(807), t159599, SITE(98296)); t159599; });
(void)({ const Value t159600 = self; invoke(t159600, NM(1398), SITE(98297), nullptr, uint32_t(0)); });
return self;
}
// function 56313
Value w10853(const Call& c) { (void)c;   const Value m3_69518 = c.fn->held_()[0]; const Value o_69506 = c.fn->held_()[1];  Value h4_69530 = c[0]; 
return Value(((!truthy(({ const Value t162237 = get(h4_69530, NM(189), SITE(101441)); !truthy(t162237) ? t162237 : m3_69518; })) && (({ double t162239 = ({ Value t162238 = get(h4_69530, NM(103), SITE(101442)); (num(t162238) - num(get(o_69506, NM(103), SITE(101443)))); }); (t162239 * num(get(o_69506, NM(370), SITE(101444)))); }) > (-20.0))) && (({ double t162241 = ({ Value t162240 = get(h4_69530, NM(103), SITE(101445)); (num(t162240) - num(get(o_69506, NM(103), SITE(101446)))); }); (t162241 * num(get(o_69506, NM(370), SITE(101447)))); }) < 330.0)));
}
// look 56974
Value w10891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69658 = c[0]; Value t162503 = c[1]; if (t162503.undef()) t162503 = Value(1.0); Value side8_69659 = t162503; 
Value n3_69660 = ({ const Value t162504[] = {Value((num(s2_69658) / G.STEP5_1904))}; call(G.floor_1910, undefined, t162504, uint32_t(1)); }); double k_69661 = ({ double t162505 = (num(n3_69660) * 2.0); (t162505 + (less(side8_69659, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t162506 = self; ({ const Value t162507[] = {get(self, NM(207), SITE(101720)), Value(k_69661), Value(function(w10892, "", 0, {n3_69660, side8_69659, self}, 2)), Value(1500.0)}; invoke(t162506, NM(400), SITE(101721), t162507, uint32_t(4)); }); });
}
// put7 57014
Value f10899(Value x02_69701, Value x12_69702, Value o0_69703, Value o1_69704, Value f3_69705, Value more8_69706, Value a2_69696, Value b_69697, Value out10_69698) { Globals& G = *now_; 
Value p_69707 = ({ const Value t162645[] = {a2_69696, x02_69701}; call(G.max3_1913, undefined, t162645, uint32_t(2)); }); Value q2_69708 = ({ const Value t162646[] = {b_69697, x12_69702}; call(G.min3_1912, undefined, t162646, uint32_t(2)); });
if (((num(q2_69708) - num(p_69707)) > 0.5)) {
(void)({ const Value t162647 = out10_69698; ({ const Value t162648[] = {({ Obj* t162649 = object(6); t162649->put(NM(60), p_69707); t162649->put(NM(129), q2_69708); t162649->put(NM(1095), o0_69703); t162649->put(NM(1096), o1_69704); t162649->put(NM(116), f3_69705); copyInto(t162649, more8_69706); Value{t162649}; })}; invoke(t162647, NM(2), SITE(101812), t162648, uint32_t(1)); }); });
}
return undefined;
}
// cross 57434
Value w10993(const Call& c) { Globals& G = *now_; (void)c;     Value t_70191 = c[0]; 
return made(SHAPE(1706), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t163471[] = {Value((num(t_70191) * 0.6))}; call(G.sin4_1932, undefined, t163471, uint32_t(1)); }))))});
}
// M3 58765
Value w11137(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70444 = c[0]; 
return (G.DOM3_1964 ? ({ const Value t163906[] = {s2_70444}; construct(global(NM(274), SITE(102185)), t163906, uint32_t(1)); }) : s2_70444);
}
// colour 61625
Value w11181(const Call& c) { (void)c;     Value q2_70632 = c[0]; 
return ({ const Value t164217 = ({ const Value t164216 = ({ const Value t164215 = ({ const Value t164214 = ({ const Value t164212 = global(NM(122), SITE(102346)); ({ const Value t164213[] = {q2_70632}; invoke(t164212, NM(773), SITE(102347), t164213, uint32_t(1)); }); }); !truthy(t164214) ? t164214 : Value(equal(lengthOf(q2_70632, SITE(102348)), Value(3.0))); }); !truthy(t164215) ? t164215 : Value(equal(Value(kindOf(element(q2_70632, 0.0))), TX(1963))); }); !truthy(t164216) ? t164216 : Value(equal(Value(kindOf(element(q2_70632, 1.0))), TX(1963))); }); !truthy(t164217) ? t164217 : Value(equal(Value(kindOf(element(q2_70632, 2.0))), TX(1963))); });
}
// keep 61889
static Sleeper g11218(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70721 = c[0]; Value k_70722 = c[1]; 
Value p_70723 = get(self, NM(124), SITE(102627));
{ for (; ; ) {
{
if (truthy(get(self, NM(3138), SITE(102628)))) {
{
(void)({ const double t164515 = (-num(get(p_70723, NM(103), SITE(102629)))); set(k_70722, NM(370), Value(t164515), SITE(102630)); t164515; });
(void)({ const Value t164517 = ({ const Value t164516 = TX(286); set(k_70722, NM(698), t164516, SITE(102631)); t164516; }); set(k_70722, NM(361), t164517, SITE(102632)); t164517; });
(void)(co_await Each{({ const Value t164518 = S44_70721; ({ const Value t164519[] = {Value(function(w11219, "", 0, {self}, 2)), Value(60.0)}; invoke(t164518, NM(1151), SITE(102633), t164519, uint32_t(2)); }); })});
(void)({ const double t164520 = 0.0; set(k_70722, NM(698), Value(t164520), SITE(102634)); t164520; });
(void)(co_await Each{({ const Value t164521 = k_70722; ({ const Value t164522[] = {TX(1386), Value(2.4)}; invoke(t164521, NM(1140), SITE(102635), t164522, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t164523 = k_70722; ({ const Value t164524[] = {TX(1187), Value(8.0), made(SHAPE(182), {TX(636)})}; invoke(t164523, NM(1140), SITE(102636), t164524, uint32_t(3)); }); })});
continue;
}
}
Value a2_70724 = element(get(self, NM(779), SITE(102637)), 0.0);
if (truthy(({ const Value t164530 = ({ const Value t164528 = ({ const Value t164525 = a2_70724; !truthy(t164525) ? t164525 : get(a2_70724, NM(638), SITE(102638)); }); !truthy(t164528) ? t164528 : Value(less(({ const Value t164526[] = {Value(({ Value t164527 = get(a2_70724, NM(7), SITE(102639)); (num(t164527) - num(get(p_70723, NM(1085), SITE(102640)))); }))}; call(G.abs6_2073, undefined, t164526, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t164530) ? t164530 : Value(({ Value t164529 = get(a2_70724, NM(784), SITE(102641)); equal(t164529, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t164531 = (-num(get(p_70723, NM(103), SITE(102642)))); set(k_70722, NM(370), Value(t164531), SITE(102643)); t164531; });
(void)(co_await Each{({ const Value t164532 = k_70722; ({ const Value t164533[] = {(truthy(get(self, NM(3137), SITE(102645))) ? ({ const Value t164534 = S44_70721; ({ const Value t164535[] = {TX(117), TX(635)}; invoke(t164534, NM(1137), SITE(102644), t164535, uint32_t(2)); }); }) : TX(637)), ({ const Value t164536 = S44_70721; ({ const Value t164537[] = {Value(0.8), Value(1.8)}; invoke(t164536, NM(126), SITE(102646), t164537, uint32_t(2)); }); })}; invoke(t164532, NM(1140), SITE(102647), t164533, uint32_t(2)); }); })});
if (truthy(({ const bool t164540 = !truthy(get(self, NM(3137), SITE(102648))); !t164540 ? Value(t164540) : ({ const Value t164538 = S44_70721; ({ const Value t164539[] = {Value(0.5)}; invoke(t164538, NM(124), SITE(102649), t164539, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t164541 = k_70722; ({ const Value t164542[] = {TX(1417), Value(1.0)}; invoke(t164541, NM(1140), SITE(102650), t164542, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_70725 = Value(function(w11220, "busy3", 0, {self}, 2)); Value r4_70726 = ({ const Value t164543 = S44_70721; invoke(t164543, NM(61), SITE(102651), nullptr, uint32_t(0)); });
if (less(r4_70726, Value(0.22), 0)) {
{
(void)({ const Value t164544 = get(p_70723, NM(103), SITE(102652)); set(k_70722, NM(370), t164544, SITE(102653)); t164544; });
(void)(co_await Each{({ const Value t164545 = k_70722; ({ const Value t164546[] = {TX(929), ({ const Value t164547 = S44_70721; ({ const Value t164548[] = {Value(1.0), Value(3.0)}; invoke(t164547, NM(126), SITE(102654), t164548, uint32_t(2)); }); })}; invoke(t164545, NM(1140), SITE(102655), t164546, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t164549 = k_70722; ({ const Value t164550[] = {TX(117), ({ const Value t164551 = S44_70721; ({ const Value t164552[] = {Value(1.0), Value(4.0)}; invoke(t164551, NM(126), SITE(102656), t164552, uint32_t(2)); }); }), made(SHAPE(273), {get(p_70723, NM(103), SITE(102657))})}; invoke(t164549, NM(1140), SITE(102658), t164550, uint32_t(3)); }); })});
(void)({ const double t164553 = (-num(get(p_70723, NM(103), SITE(102659)))); set(k_70722, NM(370), Value(t164553), SITE(102660)); t164553; });
}
} else {
if (less(r4_70726, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t164554 = k_70722; ({ const Value t164555[] = {TX(1673), Value(3.4)}; invoke(t164554, NM(1140), SITE(102661), t164555, uint32_t(2)); }); })});
}
} else {
{
Value T6_70727 = ({ Value t164558 = get(S44_70721, NM(174), SITE(102662)); add(t164558, ({ const Value t164556 = S44_70721; ({ const Value t164557[] = {Value(3.0), Value(9.0)}; invoke(t164556, NM(126), SITE(102663), t164557, uint32_t(2)); }); })); }); Value o_70728 = ({ const Value t164559 = S44_70721; ({ const Value t164560[] = {TX(637), TX(1400), TX(636), TX(1142), TX(117), TX(637), TX(1213), TX(1385)}; invoke(t164559, NM(1137), SITE(102664), t164560, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t164561 = k_70722; ({ const Value t164562[] = {o_70728, Value(function(w11221, "", 0, {busy3_70725, S44_70721, T6_70727}, 2)), made(SHAPE(182), {(equal(o_70728, TX(636)) ? TX(636) : (equal(o_70728, TX(1385)) ? TX(1143) : (equal(o_70728, TX(1142)) ? TX(1231) : ({ 0.0; undefined; }))))})}; invoke(t164561, NM(1140), SITE(102665), t164562, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w11218(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11218(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rows3 62273
Value w11226(const Call& c) { (void)c;     Value x02_70755 = c[0]; Value x12_70756 = c[1]; Value l_70757 = c[2]; 
return ({ const Value t164711 = l_70757; ({ const Value t164712[] = {Value(function(w11227, "", 1, {x02_70755, x12_70756}, 2))}; invoke(t164711, NM(16), SITE(102770), t164712, uint32_t(1)); }); });
}
// rice 62638
Value w11259(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70985 = c[0]; Value i_70986 = c[1]; Value B14_70987 = c[2]; Value T6_70988 = c[3]; 
Value P15_70989 = get(T6_70988, NM(892), SITE(103097)); Value tile2_70990 = ({ const Value t165448[] = {K2_70985, T6_70988, listed({Value(84.0), Value(92.0), Value(102.0)})}; call(G.top2_2093, undefined, t165448, uint32_t(3)); }); Value white2_70991 = listed({Value(236.0), Value(234.0), Value(224.0)}); Value band7_70992 = listed({Value(211.0), Value(180.0), Value(90.0)});
(void)({ const Value t165449 = B14_70987; ({ const Value t165450[] = {Value(4.6), Value(0.0), Value(7.8), Value(5.0), ({ const Value t165451[] = {white2_70991}; call(P15_70989, undefined, t165451, uint32_t(1)); })}; invoke(t165449, NM(120), SITE(103098), t165450, uint32_t(5)); }); });
(void)({ const Value t165452 = B14_70987; ({ const Value t165453[] = {Value(4.6), Value(0.0), Value(7.8), Value(1.5), ({ const Value t165454[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(P15_70989, undefined, t165454, uint32_t(1)); }), Value(false)}; invoke(t165452, NM(120), SITE(103099), t165453, uint32_t(6)); }); });
if (less(get(B14_70987, NM(302), SITE(103100)), Value(6.0), 1)) {
(void)({ const Value t165455 = B14_70987; ({ const Value t165456[] = {({ Arr* t165457 = array(2); spread(t165457, ({ const Value t165458 = global(NM(122), SITE(103101)); ({ const Value t165459[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w11260, "", 2, {}, 2))}; invoke(t165458, NM(123), SITE(103102), t165459, uint32_t(2)); }); })); spread(t165457, ({ const Value t165460 = global(NM(122), SITE(103103)); ({ const Value t165461[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w11261, "", 2, {}, 2))}; invoke(t165460, NM(123), SITE(103104), t165461, uint32_t(2)); }); })); Value{t165457}; }), Value(0.8), Value(0.8), white2_70991}; invoke(t165455, NM(210), SITE(103105), t165456, uint32_t(4)); }); });
}
(void)({ const Value t165462 = B14_70987; ({ const Value t165463[] = {listed({listed({Value(3.8), Value(4.8)}), listed({Value(5.4), Value(7.2)}), listed({Value(11.6), Value(7.2)}), listed({Value(13.2), Value(4.8)})}), tile2_70990}; invoke(t165462, NM(509), SITE(103106), t165463, uint32_t(2)); }); });
if (!truthy(get(T6_70988, NM(656), SITE(103107)))) {
(void)({ const Value t165464 = B14_70987; ({ const Value t165465[] = {Value(5.1), Value(7.1), Value(6.8), Value(0.34), tile2_70990}; invoke(t165464, NM(120), SITE(103108), t165465, uint32_t(5)); }); });
}
if (less(get(B14_70987, NM(302), SITE(103109)), Value(5.0), 1)) {
(void)({ const Value t165466 = B14_70987; ({ const Value t165467[] = {({ const Value t165468[] = {Value(5.0), Value(7.0), Value(5.2), Value(11.8), Value(0.55)}; call(G.cols_2092, undefined, t165468, uint32_t(5)); }), Value(0.6), Value(0.35)}; invoke(t165466, NM(210), SITE(103110), t165467, uint32_t(3)); }); });
}
(void)({ const Value t165469[] = {B14_70987, Value(7.8), Value(2.6), Value(1.5), Value(1.4), ({ const Value t165470[] = {listed({Value(72.0), Value(74.0), Value(78.0)})}; call(P15_70989, undefined, t165470, uint32_t(1)); })}; call(G.lone2_2097, undefined, t165469, uint32_t(6)); });
(void)({ const Value t165471[] = {B14_70987, Value(7.95), Value(2.75), Value(1.2), Value(1.1), ({ const Value t165472[] = {listed({Value(96.0), Value(88.0), Value(78.0)})}; call(P15_70989, undefined, t165472, uint32_t(1)); }), Value(false)}; call(G.lone2_2097, undefined, t165471, uint32_t(7)); });
(void)({ const Value t165473 = B14_70987; ({ const Value t165474[] = {Value((-9.2)), Value(0.0), Value(13.4), Value(3.4), ({ const Value t165475[] = {listed({Value(214.0), Value(216.0), Value(208.0)})}; call(P15_70989, undefined, t165475, uint32_t(1)); })}; invoke(t165473, NM(120), SITE(103111), t165474, uint32_t(5)); }); });
if (less(get(B14_70987, NM(302), SITE(103112)), Value(6.0), 1)) {
(void)({ const Value t165476 = B14_70987; ({ const Value t165477[] = {({ const Value t165478[] = {Value(0.0), Value(3.4), Value((-9.0)), Value(4.1), Value(0.6)}; call(G.cols_2092, undefined, t165478, uint32_t(5)); }), Value(0.4), Value(0.22)}; invoke(t165476, NM(210), SITE(103113), t165477, uint32_t(3)); }); });
}
(void)({ const Value t165479 = B14_70987; ({ const Value t165480[] = {listed({listed({Value((-9.7)), Value(3.3)}), listed({Value((-9.1)), Value(4.5)}), listed({Value(4.0), Value(4.5)}), listed({Value(4.6), Value(3.3)})}), ({ const Value t165481[] = {K2_70985, T6_70988, listed({Value(146.0), Value(154.0), Value(152.0)})}; call(G.top2_2093, undefined, t165481, uint32_t(3)); })}; invoke(t165479, NM(509), SITE(103114), t165480, uint32_t(2)); }); });
(void)({ const Value t165482 = T6_70988; ({ const Value t165483[] = {B14_70987}; invoke(t165482, NM(647), SITE(103115), t165483, uint32_t(1)); }); });
(void)({ const Value t165484 = B14_70987; ({ const Value t165485[] = {Value((-9.2)), Value(2.86), Value(13.4), Value(0.62), ({ const Value t165486[] = {band7_70992}; call(P15_70989, undefined, t165486, uint32_t(1)); })}; invoke(t165484, NM(120), SITE(103116), t165485, uint32_t(5)); }); });
(void)({ const Value t165487 = B14_70987; ({ const Value t165488[] = {Value((-9.2)), Value(2.78), Value(13.4), Value(0.1), ({ const Value t165489[] = {listed({Value(122.0), Value(91.0), Value(62.0)})}; call(P15_70989, undefined, t165489, uint32_t(1)); }), Value(false)}; invoke(t165487, NM(120), SITE(103117), t165488, uint32_t(6)); }); });
(void)({ const Value t165490[] = {K2_70985, B14_70987, T6_70988, TX(11907), Value((-5.8)), Value(2.96), Value(0.46), listed({Value(84.0), Value(60.0), Value(40.0)})}; call(G.say2_2090, undefined, t165490, uint32_t(8)); });
(void)({ const Value t165491 = B14_70987; ({ const Value t165492[] = {Value(4.7), Value(0.0), Value(0.5), Value(1.1), ({ const Value t165493[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_70989, undefined, t165493, uint32_t(1)); })}; invoke(t165491, NM(120), SITE(103118), t165492, uint32_t(5)); }); });
(void)({ const Value t165494 = B14_70987; ({ const Value t165495[] = {Value(5.3), Value(0.0), Value(0.5), Value(1.1), ({ const Value t165496[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_70989, undefined, t165496, uint32_t(1)); })}; invoke(t165494, NM(120), SITE(103119), t165495, uint32_t(5)); }); });
if (!truthy(get(T6_70988, NM(656), SITE(103120)))) {
{ double e_70997 = 0.0;
for (; (e_70997 < 3.0); (e_70997 = (e_70997 + 1.0))) {
{
double x_70998 = ((-21.0) + (e_70997 * 3.7)); Value q2_70999 = ({ const Value t165498[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(P15_70989, undefined, t165498, uint32_t(1)); });
(void)({ const Value t165499 = B14_70987; ({ const Value t165500[] = {listed({listed({Value(x_70998), Value(0.4)}), listed({Value(x_70998), Value(1.02)}), listed({Value((x_70998 + 1.9)), Value(1.02)}), listed({Value((x_70998 + 1.9)), Value(1.75)}), listed({Value((x_70998 + 2.7)), Value(1.75)}), listed({Value((x_70998 + 3.15)), Value(1.1)}), listed({Value((x_70998 + 3.15)), Value(0.4)})}), q2_70999}; invoke(t165499, NM(509), SITE(103121), t165500, uint32_t(2)); }); });
(void)({ const Value t165501 = B14_70987; ({ const Value t165502[] = {listed({listed({Value((x_70998 + 2.0)), Value(1.1)}), listed({Value((x_70998 + 2.0)), Value(1.62)}), listed({Value((x_70998 + 2.62)), Value(1.62)}), listed({Value((x_70998 + 2.95)), Value(1.1)})}), ({ const Value t165503[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(P15_70989, undefined, t165503, uint32_t(1)); })}; invoke(t165501, NM(509), SITE(103122), t165502, uint32_t(2)); }); });
for (Walk t165504(listed({Value(0.55), Value(2.6)})); t165504.next();) { Value u_71000 = t165504.now();
(void)({ const Value t165505 = B14_70987; ({ const Value t165506[] = {add(Value(x_70998), u_71000), Value(0.3), Value(0.3), ({ const Value t165507[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_70989, undefined, t165507, uint32_t(1)); })}; invoke(t165505, NM(349), SITE(103123), t165506, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// tint 62943
Value w11270(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71031 = c[0]; Value i_71032 = c[1]; Value look7_71033 = c[2]; Value ink2_71034 = c[3]; 
const Value t165538 = K2_71031; needObject(t165538); Value css12_71035 = get(t165538, NM(479), SITE(103139)); Value mixc18_71036 = get(t165538, NM(480), SITE(103140)); Value L5_71037 = get(t165538, NM(207), SITE(103141)); Value P15_71038 = Value(function(w11271, "P15", 1, {mixc18_71036, L5_71037}, 2));
return made(SHAPE(176), {P15_71038, ink2_71034, Value(function(w11272, "glow", 0, {css12_71035, L5_71037}, 2)), get(L5_71037, NM(65), SITE(103142)), Value(function(w11273, "r", 1, {i_71032}, 2)), ({ const Value t165539[] = {get(K2_71031, NM(515), SITE(103143)), i_71032, ({ const Value t165540 = get(look7_71033, NM(1101), SITE(103144)); truthy(t165540) ? t165540 : G.ACCENT_2106; })}; call(G.accentOf_1252, undefined, t165539, uint32_t(3)); })});
}
// bring 63286
Value w11313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t166063 = c[0]; if (t166063.undef()) t166063 = Value(object()); Value o_71186 = t166063; 
Value i_71187 = get(self, NM(532), SITE(103541)); bool rest5_71188 = equal(({ Value t166065; t166065 = ({ const Value t166066 = i_71187; if (t166066.none()) goto L166064; get(t166066, NM(83), SITE(103542)); }); L166064: t166065; }), TX(55)); Value lane3_71189 = (rest5_71188 ? TX(1565) : ({ const Value t166067 = get(o_71186, NM(753), SITE(103543)); truthy(t166067) ? t166067 : TX(1565); })); Value land3_71190 = get(get(get(self, NM(4), SITE(103544)), NM(104), SITE(103545)), NM(843), SITE(103546));
if ((!truthy(i_71187) || less(lengthOf(get(self, NM(117), SITE(103547)), SITE(103548)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t166074 = equal(lane3_71189, TX(1391)); !t166074 ? Value(t166074) : ({ const Value t166073 = ({ const bool t166070 = (equal(get(self, NM(1502), SITE(103549)), TX(1565)) || equal(get(self, NM(1502), SITE(103550)), TX(1391))); t166070 ? Value(t166070) : ({ const Value t166068 = get(self, NM(117), SITE(103551)); ({ const Value t166069[] = {Value(function(w11314, "", 1, {}, 2))}; invoke(t166068, NM(73), SITE(103552), t166069, uint32_t(1)); }); }); }); truthy(t166073) ? t166073 : Value(less(lengthOf(({ const Value t166071 = get(self, NM(117), SITE(103553)); ({ const Value t166072[] = {Value(function(w11315, "", 1, {i_71187}, 2))}; invoke(t166071, NM(70), SITE(103554), t166072, uint32_t(1)); }); }), SITE(103555)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_71191 = ({ const Value t166087 = get(o_71186, NM(152), SITE(103556)); truthy(t166087) ? t166087 : element(({ const Value t166075[] = {({ const Value t166084 = ({ const Value t166083 = ({ const Value t166082 = ({ const Value t166081 = ({ Value t166077; t166077 = ({ const Value t166078 = get(get(self, NM(4), SITE(103557)), NM(104), SITE(103558)); const Value t166079 = get(t166078, NM(601), SITE(103559)); if (t166079.none()) goto L166076; ({ const Value t166080[] = {get(self, NM(4), SITE(103560)), get(i_71187, NM(103), SITE(103561))}; call(t166079, t166078, t166080, uint32_t(2)); }); }); L166076: t166077; }); !truthy(t166081) ? t166081 : get(land3_71190, NM(1863), SITE(103562)); }); truthy(t166082) ? t166082 : get(land3_71190, NM(1524), SITE(103563)); }); truthy(t166083) ? t166083 : G.KINDS6_2120; }); ({ const Value t166085[] = {Value(function(w11316, "", 1, {}, 2))}; invoke(t166084, NM(70), SITE(103564), t166085, uint32_t(1)); }); }), ({ const Value t166086 = self; invoke(t166086, NM(61), SITE(103565), nullptr, uint32_t(0)); })}; call(G.pick2_1698, undefined, t166075, uint32_t(2)); }), 0.0); }); Value sort2_71192 = (equal(k_71191, TX(175)) ? ({ const Value t166088[] = {get(self, NM(4), SITE(103566)), get(i_71187, NM(103), SITE(103567))}; call(G.tukAt_1191, undefined, t166088, uint32_t(2)); }) : TX(2)); Value len3_71193 = get(f884(k_71191, sort2_71192), NM(85), SITE(103568)); Value p_71194 = (equal(lane3_71189, TX(1391)) ? made(SHAPE(1761), {Value((-1.0)), ({ Value t166090 = get(i_71187, NM(103), SITE(103569)); add(t166090, ({ const Value t166089 = get(o_71186, NM(7), SITE(103570)); !t166089.none() ? t166089 : Value((-3.0)); })); })}) : (truthy(get(o_71186, NM(737), SITE(103574))) ? ({ const Value t166095 = ({ const Value t166091 = self; ({ const Value t166092[] = {lane3_71189, len3_71193, Value(false)}; invoke(t166091, NM(3144), SITE(103571), t166092, uint32_t(3)); }); }); truthy(t166095) ? t166095 : ({ const Value t166093 = self; ({ const Value t166094[] = {lane3_71189, len3_71193, Value(true)}; invoke(t166093, NM(3144), SITE(103572), t166094, uint32_t(3)); }); }); }) : ({ const Value t166096 = self; ({ const Value t166097[] = {lane3_71189, len3_71193}; invoke(t166096, NM(3144), SITE(103573), t166097, uint32_t(2)); }); })));
if (!truthy(p_71194)) {
return null;
}
Value c2_71195 = get(land3_71190, NM(193), SITE(103575)); Value g_71196 = made(SHAPE(1762), {lane3_71189, (rest5_71188 ? TX(17) : element(G.HOME2_2123, lane3_71189)), element(G.YARD_1743, (rest5_71188 ? TX(17) : lane3_71189)), Value(0.0), get(p_71194, NM(1107), SITE(103576)), k_71191, sort2_71192, Value(1.0), len3_71193, get(p_71194, NM(1132), SITE(103577)), Value(({ double t166099 = ({ Value t166098 = get(i_71187, NM(103), SITE(103578)); (num(t166098) - num(get(G.STOP_1423, NM(123), SITE(103579)))); }); (t166099 - (truthy(get(o_71186, NM(1164), SITE(103580))) ? 20.0 : 60.0)); })), Value((truthy(get(o_71186, NM(1164), SITE(103581))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t166102 = get(o_71186, NM(193), SITE(103582)); truthy(t166102) ? t166102 : element(c2_71195, double(i32(({ Value t166101 = ({ const Value t166100 = self; invoke(t166100, NM(61), SITE(103583), nullptr, uint32_t(0)); }); (num(t166101) * num(lengthOf(c2_71195, SITE(103584)))); })) | i32(0.0))); }), ({ const Value t166103 = get(o_71186, NM(1150), SITE(103585)); truthy(t166103) ? t166103 : TX(2611); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t166104 = self; invoke(t166104, NM(61), SITE(103586), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_71186, NM(737), SITE(103587)))), Value(1000000000.0), Value(!!truthy(get(o_71186, NM(1164), SITE(103588))))});
(void)({ const Value t166105 = get(g_71196, NM(690), SITE(103589)); set(g_71196, NM(428), t166105, SITE(103590)); t166105; });
Value L5_71197 = (equal(Value(kindOf(get(land3_71190, NM(1569), SITE(103594)))), TX(505)) ? ({ const Value t166106 = land3_71190; ({ const Value t166107[] = {k_71191, ({ const Value t166108 = get(self, NM(219), SITE(103591)); truthy(t166108) ? t166108 : made(SHAPE(479), {Value(0.0)}); })}; invoke(t166106, NM(1569), SITE(103592), t166107, uint32_t(2)); }); }) : ({ Value t166110; t166110 = ({ const Value t166111 = get(land3_71190, NM(1569), SITE(103593)); if (t166111.none()) goto L166109; element(t166111, k_71191); }); L166109: t166110; }));
if (truthy(({ const Value t166114 = L5_71197; !truthy(t166114) ? t166114 : Value(({ Value t166113 = ({ const Value t166112 = self; invoke(t166112, NM(61), SITE(103595), nullptr, uint32_t(0)); }); less(t166113, element(L5_71197, 1.0), 0); })); }))) {
(void)({ const Value t166117 = element(({ const Value t166115[] = {element(L5_71197, 0.0), ({ const Value t166116 = self; invoke(t166116, NM(61), SITE(103596), nullptr, uint32_t(0)); })}; call(G.pick2_1698, undefined, t166115, uint32_t(2)); }), 0.0); set(g_71196, NM(834), t166117, SITE(103597)); t166117; });
}
for (Walk t166118(get(self, NM(117), SITE(103598))); t166118.next();) { Value q2_71201 = t166118.now();
if (({ double t166121 = std::fabs(({ Value t166119 = get(q2_71201, NM(103), SITE(103599)); (num(t166119) - num(get(g_71196, NM(103), SITE(103600)))); })); (t166121 < ((num(({ Value t166120 = get(q2_71201, NM(85), SITE(103601)); add(t166120, get(g_71196, NM(85), SITE(103602))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t166122 = get(self, NM(117), SITE(103603)); ({ const Value t166123[] = {g_71196}; invoke(t166122, NM(2), SITE(103604), t166123, uint32_t(1)); }); });
return g_71196;
}
// function 64008
static Sleeper g11360(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71396 = c.fn->held_()[0]; const Value eat_71397 = c.fn->held_()[1]; Value S44_71398 = c[0]; 
Value c2_71399 = ({ const Value t166850 = S44_71398; ({ const Value t166851[] = {TX(1617), get(S44_71398, NM(7), SITE(104332)), get(S44_71398, NM(522), SITE(104333)), ({ Obj* t166852 = object(3); t166852->put(NM(62), Value(1.6)); copyInto(t166852, get(o_71396, NM(1127), SITE(104334))); t166852->put(NM(39), ({ const Value t166861 = (({ Value t166857 = get(get(S44_71398, NM(1093), SITE(104341)), NM(81), SITE(104342)); equal(t166857, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t166853[] = {get(get(S44_71398, NM(1093), SITE(104335)), NM(4), SITE(104336)), get(get(S44_71398, NM(1093), SITE(104337)), NM(81), SITE(104338)), ({ Value t166855; t166855 = ({ const Value t166856 = get(o_71396, NM(1127), SITE(104339)); if (t166856.none()) goto L166854; get(t166856, NM(39), SITE(104340)); }); L166854: t166855; })}; call(G.wordAt_1196, undefined, t166853, uint32_t(3)); })); !t166861.none() ? t166861 : ({ Value t166859; t166859 = ({ const Value t166860 = get(o_71396, NM(1127), SITE(104343)); if (t166860.none()) goto L166858; get(t166860, NM(39), SITE(104344)); }); L166858: t166859; }); })); Value{t166852}; })}; invoke(t166850, NM(411), SITE(104345), t166851, uint32_t(4)); }); }); Value a2_71400 = ({ const Value t166862 = S44_71398; ({ const Value t166863[] = {({ const Value t166864 = get(o_71396, NM(425), SITE(104346)); truthy(t166864) ? t166864 : TX(1165); }), TX(13), add(get(S44_71398, NM(522), SITE(104347)), Value(0.12))}; invoke(t166862, NM(1138), SITE(104348), t166863, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166865 = a2_71400; ({ const Value t166866[] = {Value((num(get(S44_71398, NM(7), SITE(104349))) - 0.3)), add(get(S44_71398, NM(522), SITE(104350)), Value(0.12))}; invoke(t166865, NM(1136), SITE(104351), t166866, uint32_t(2)); }); })});
(void)({ const double t166867 = 1.0; set(a2_71400, NM(370), Value(t166867), SITE(104352)); t166867; });
{ double i_71401 = 0.0;
for (; ({ double t166871 = i_71401; less(Value(t166871), ({ const Value t166869 = S44_71398; ({ const Value t166870[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t166869, NM(1137), SITE(104353), t166870, uint32_t(3)); }); }), 0); }); (i_71401 = (i_71401 + 1.0))) {
{
Value b_71402 = ({ const Value t166872 = S44_71398; ({ const Value t166873[] = {({ const Value t166874 = get(o_71396, NM(1128), SITE(104354)); truthy(t166874) ? t166874 : TX(1135); }), TX(9)}; invoke(t166872, NM(1138), SITE(104355), t166873, uint32_t(2)); }); });
if (truthy(get(o_71396, NM(1122), SITE(104356)))) {
(void)({ const Value t166875 = S44_71398; ({ const Value t166876[] = {get(o_71396, NM(1122), SITE(104357)), ({ const Value t166877 = get(o_71396, NM(1123), SITE(104358)); truthy(t166877) ? t166877 : Value((-24.0)); }), c2_71399}; invoke(t166875, NM(1122), SITE(104359), t166876, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166878 = S44_71398; ({ const Value t166879[] = {({ const Value t166880 = b_71402; ({ const Value t166881[] = {add(get(S44_71398, NM(7), SITE(104360)), Value(1.5)), get(S44_71398, NM(522), SITE(104361))}; invoke(t166880, NM(1136), SITE(104362), t166881, uint32_t(2)); }); }), ({ const Value t166882 = a2_71400; ({ const Value t166883[] = {({ const Value t166884 = S44_71398; ({ const Value t166885[] = {TX(117), TX(1142), TX(1213), TX(1246)}; invoke(t166884, NM(1137), SITE(104363), t166885, uint32_t(4)); }); }), ({ const Value t166886 = S44_71398; ({ const Value t166887[] = {Value(4.0), Value(8.0)}; invoke(t166886, NM(126), SITE(104364), t166887, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t166882, NM(1140), SITE(104365), t166883, uint32_t(3)); }); })}; invoke(t166878, NM(292), SITE(104366), t166879, uint32_t(2)); }); })});
(void)({ const double t166888 = (-1.0); set(b_71402, NM(370), Value(t166888), SITE(104367)); t166888; });
(void)(co_await Each{({ const Value t166889 = b_71402; ({ const Value t166890[] = {TX(929), Value(1.4)}; invoke(t166889, NM(1140), SITE(104368), t166890, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166891 = S44_71398; ({ const Value t166892[] = {({ const Value t166893 = a2_71400; ({ const Value t166894[] = {({ const Value t166895 = get(o_71396, NM(1296), SITE(104369)); truthy(t166895) ? t166895 : TX(117); }), ({ const Value t166896 = S44_71398; ({ const Value t166897[] = {Value(3.0), Value(6.0)}; invoke(t166896, NM(126), SITE(104370), t166897, uint32_t(2)); }); })}; invoke(t166893, NM(1140), SITE(104371), t166894, uint32_t(2)); }); }), ({ const Value t166898 = b_71402; ({ const Value t166899[] = {TX(637), ({ const Value t166900 = S44_71398; ({ const Value t166901[] = {Value(3.0), Value(5.0)}; invoke(t166900, NM(126), SITE(104372), t166901, uint32_t(2)); }); })}; invoke(t166898, NM(1140), SITE(104373), t166899, uint32_t(2)); }); })}; invoke(t166891, NM(292), SITE(104374), t166892, uint32_t(2)); }); })});
(void)({ const Value t166903 = ({ const Value t166902 = get(o_71396, NM(84), SITE(104375)); truthy(t166902) ? t166902 : TX(1283); }); set(b_71402, NM(84), t166903, SITE(104376)); t166903; });
if (truthy(get(o_71396, NM(792), SITE(104377)))) {
(void)({ const Value t166906 = ({ const Value t166904 = S44_71398; ({ const Value t166905[] = {get(o_71396, NM(792), SITE(104378))}; invoke(t166904, NM(1137), SITE(104379), t166905, uint32_t(1)); }); }); set(b_71402, NM(792), t166906, SITE(104380)); t166906; });
}
(void)(co_await Each{({ const Value t166907 = b_71402; ({ const Value t166908[] = {({ Value t166911 = get(S44_71398, NM(7), SITE(104381)); add(t166911, ({ const Value t166909 = S44_71398; ({ const Value t166910[] = {Value(2.0), Value(3.0)}; invoke(t166909, NM(126), SITE(104382), t166910, uint32_t(2)); }); })); }), get(S44_71398, NM(522), SITE(104383))}; invoke(t166907, NM(1136), SITE(104384), t166908, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166912 = b_71402; ({ const Value t166913[] = {eat_71397, ({ const Value t166914 = S44_71398; ({ const Value t166915[] = {Value(6.0), Value(14.0)}; invoke(t166914, NM(126), SITE(104385), t166915, uint32_t(2)); }); })}; invoke(t166912, NM(1140), SITE(104386), t166913, uint32_t(2)); }); })});
if (truthy(({ const Value t166916 = S44_71398; ({ const Value t166917[] = {Value(0.35)}; invoke(t166916, NM(124), SITE(104387), t166917, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166918 = b_71402; ({ const Value t166919[] = {TX(1265), Value(1.6)}; invoke(t166918, NM(1140), SITE(104388), t166919, uint32_t(2)); }); })});
}
(void)({ const Value t166920 = ({ 0.0; undefined; }); set(b_71402, NM(84), t166920, SITE(104389)); t166920; });
(void)({ const Value t166921 = S44_71398; ({ const Value t166922[] = {({ const Value t166923 = b_71402; ({ const Value t166924[] = {Value(1.0)}; invoke(t166923, NM(143), SITE(104390), t166924, uint32_t(1)); }); })}; invoke(t166921, NM(453), SITE(104391), t166922, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t166925 = a2_71400; ({ const Value t166926[] = {TX(1213), Value(3.0)}; invoke(t166925, NM(1140), SITE(104392), t166926, uint32_t(2)); }); })});
(void)({ const bool t166927 = true; set(c2_71399, NM(1144), Value(t166927), SITE(104393)); t166927; });
(void)(co_await Each{({ const Value t166928 = a2_71400; ({ const Value t166929[] = {Value((-1.0))}; invoke(t166928, NM(143), SITE(104394), t166929, uint32_t(1)); }); })});
co_return undefined;
}
Value w11360(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11360(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66636
Value w11393(const Call& c) { (void)c;     Value a2_71489 = c[0]; 
(void)({ const Value t167349 = ({ const Value t167348 = TX(1623); set(a2_71489, NM(361), t167348, SITE(104692)); t167348; }); set(a2_71489, NM(698), t167349, SITE(104693)); t167349; });
return undefined;
}
// function 68307
Value w11428(const Call& c) { (void)c;   const Value buy2_71588 = c.fn->held_()[0];   
return get(buy2_71588, NM(862), SITE(105088));
}
// group5 69100
Value w11505(const Call& c) { (void)c;     Value S44_71800 = c[0]; Value who3_71801 = c[1]; Value n3_71802 = c[2]; Value t169468 = c[3]; if (t169468.undef()) t169468 = TX(13); Value from4_71803 = t169468; Value t169469 = c[4]; if (t169469.undef()) t169469 = Value(1.0); Value gap3_71804 = t169469; 
return ({ const Value t169470 = global(NM(122), SITE(106206)); ({ const Value t169471[] = {made(SHAPE(6), {n3_71802}), Value(function(w11506, "", 2, {S44_71800, who3_71801, from4_71803, gap3_71804}, 2))}; invoke(t169470, NM(123), SITE(106207), t169471, uint32_t(2)); }); });
}
// x 70232
Value w11564(const Call& c) { (void)c;   const Value g_72017 = c.fn->held_()[0]; const Value L5_72018 = c.fn->held_()[1];   
return Value(({ Value t170105 = get(g_72017, NM(103), SITE(106751)); (num(t170105) - num(get(get(L5_72018, NM(1145), SITE(106752)), NM(103), SITE(106753)))); }));
}
// function 70803
Value w11665(const Call& c) { (void)c;   const Value P15_72348 = c.fn->held_()[0]; const Value a2_72347 = c.fn->held_()[1];  Value K2_72349 = c[0]; 
Value X_72350 = ({ Value t171112 = get(P15_72348, NM(103), SITE(107716)); add(t171112, get(a2_72347, NM(7), SITE(107717))); }); double m3_72351 = ({ Value t171114 = get(K2_72349, NM(116), SITE(107718)); (num(t171114) / num(({ Value t171113 = get(a2_72347, NM(522), SITE(107719)); add(t171113, get(K2_72349, NM(517), SITE(107720))); }))); });
return listed({get(a2_72347, NM(522), SITE(107721)), Value(function(w11666, "", 0, {K2_72349, a2_72347, X_72350, Value(m3_72351)}, 2))});
}
// courier 70973
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72453 = c[0]; Value a2_72454 = c[1]; Value x_72455 = c[2]; Value y_72456 = c[3]; Value m3_72457 = c[4]; Value t_72458 = c[5]; Value line10_72459 = c[6]; 
Value P15_72460 = ({ const Value t171311[] = {K2_72453, a2_72454, x_72455, y_72456, m3_72457, line10_72459}; call(G.pen2_2236, undefined, t171311, uint32_t(6)); });
(void)({ const Value t171312 = P15_72460; ({ const Value t171313[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(11969)}; invoke(t171312, NM(490), SITE(107865), t171313, uint32_t(5)); }); });
for (Walk t171314(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t171314.next();) { Value q2_72461 = t171314.now();
(void)({ const Value t171315[] = {P15_72460, t_72458, q2_72461, Value(0.12)}; call(G.wheel3_2237, undefined, t171315, uint32_t(4)); });
}
(void)({ const Value t171316 = P15_72460; ({ const Value t171317[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t171318[] = {({ const Value t171319 = get(a2_72454, NM(792), SITE(107866)); truthy(t171319) ? t171319 : TX(11970); })}; call(t_72458, undefined, t171318, uint32_t(1)); })}; invoke(t171316, NM(509), SITE(107867), t171317, uint32_t(2)); }); });
(void)({ const Value t171320 = P15_72460; ({ const Value t171321[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t171322[] = {TX(11971)}; call(t_72458, undefined, t171322, uint32_t(1)); })}; invoke(t171320, NM(509), SITE(107868), t171321, uint32_t(2)); }); });
(void)({ const Value t171323 = P15_72460; ({ const Value t171324[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t171325[] = {TX(11972)}; call(t_72458, undefined, t171325, uint32_t(1)); }), Value(0.05)}; invoke(t171323, NM(49), SITE(107869), t171324, uint32_t(3)); }); });
(void)({ const Value t171326 = P15_72460; ({ const Value t171327[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line10_72459, Value(0.014)}; invoke(t171326, NM(49), SITE(107870), t171327, uint32_t(3)); }); });
(void)({ const Value t171328 = P15_72460; ({ const Value t171329[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t171330[] = {TX(1504)}; call(t_72458, undefined, t171330, uint32_t(1)); })}; invoke(t171328, NM(509), SITE(107871), t171329, uint32_t(2)); }); });
(void)({ const Value t171331 = P15_72460; ({ const Value t171332[] = {Value(0.4), Value(0.36), Value(0.03), TX(11973), Value(false)}; invoke(t171331, NM(349), SITE(107872), t171332, uint32_t(5)); }); });
return undefined;
}
// crate 71122
Value w11726(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72722 = c[0]; Value a2_72723 = c[1]; Value x_72724 = c[2]; Value y_72725 = c[3]; Value m3_72726 = c[4]; Value t_72727 = c[5]; Value line10_72728 = c[6]; 
Value P15_72729 = ({ const Value t171597[] = {K2_72722, a2_72723, x_72724, y_72725, m3_72726, line10_72728}; call(G.pen2_2236, undefined, t171597, uint32_t(6)); });
(void)({ const Value t171598 = P15_72729; ({ const Value t171599[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t171600[] = {TX(890)}; call(t_72727, undefined, t171600, uint32_t(1)); })}; invoke(t171598, NM(488), SITE(107974), t171599, uint32_t(5)); }); });
{ double i_72730 = 0.0;
for (; (i_72730 < 5.0); (i_72730 = (i_72730 + 1.0))) {
(void)({ const Value t171602 = P15_72729; ({ const Value t171603[] = {Value(((-0.26) + (i_72730 * 0.13))), Value(0.36), Value(0.07), ({ const Value t171604[] = {({ const Value t171606 = get(a2_72723, NM(792), SITE(107975)); truthy(t171606) ? t171606 : ({ Value t171605 = listed({TX(867), TX(891), TX(869)}); element(t171605, Jmod(i_72730, 3.0)); }); })}; call(t_72727, undefined, t171604, uint32_t(1)); }), Value(false)}; invoke(t171602, NM(349), SITE(107976), t171603, uint32_t(5)); }); });
} }
return undefined;
}
// bike 71139
Value w11729(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72747 = c[0]; Value a2_72748 = c[1]; Value x_72749 = c[2]; Value y_72750 = c[3]; Value m3_72751 = c[4]; Value t_72752 = c[5]; Value line10_72753 = c[6]; 
Value P15_72754 = ({ const Value t171623[] = {K2_72747, a2_72748, x_72749, y_72750, m3_72751, line10_72753}; call(G.pen2_2236, undefined, t171623, uint32_t(6)); }); Value q2_72755 = ({ const Value t171624[] = {({ const Value t171625 = get(a2_72748, NM(792), SITE(107981)); truthy(t171625) ? t171625 : TX(1399); })}; call(t_72752, undefined, t171624, uint32_t(1)); });
for (Walk t171626(listed({Value((-0.52)), Value(0.52)})); t171626.next();) { Value u_72756 = t171626.now();
{
(void)({ const Value t171627 = get(P15_72754, NM(186), SITE(107982)); invoke(t171627, NM(119), SITE(107983), nullptr, uint32_t(0)); });
(void)({ const Value t171628 = get(P15_72754, NM(186), SITE(107984)); ({ const Value t171629[] = {({ const Value t171630 = P15_72754; ({ const Value t171631[] = {u_72756}; invoke(t171630, NM(481), SITE(107985), t171631, uint32_t(1)); }); }), ({ const Value t171632 = P15_72754; ({ const Value t171633[] = {Value(0.34)}; invoke(t171632, NM(485), SITE(107986), t171633, uint32_t(1)); }); }), Value((0.33 * num(m3_72751))), Value(0.0), Value(G.TAU20_2217)}; invoke(t171628, NM(275), SITE(107987), t171629, uint32_t(5)); }); });
(void)({ Value t171636 = get(P15_72754, NM(186), SITE(107988)); ({ const Value t171635 = ({ const Value t171634[] = {TX(649)}; call(t_72752, undefined, t171634, uint32_t(1)); }); set(t171636, NM(289), t171635, SITE(107989)); t171635; }); });
(void)({ Value t171639 = get(P15_72754, NM(186), SITE(107990)); ({ const Value t171638 = ({ const Value t171637[] = {Value(1.2), Value((0.04 * num(m3_72751)))}; call(G.max9_2213, undefined, t171637, uint32_t(2)); }); set(t171639, NM(290), t171638, SITE(107991)); t171638; }); });
(void)({ const Value t171640 = get(P15_72754, NM(186), SITE(107992)); invoke(t171640, NM(291), SITE(107993), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t171641 = P15_72754; ({ const Value t171642[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_72755, Value(0.04)}; invoke(t171641, NM(49), SITE(107994), t171642, uint32_t(3)); }); });
(void)({ const Value t171643 = P15_72754; ({ const Value t171644[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_72755, Value(0.04)}; invoke(t171643, NM(49), SITE(107995), t171644, uint32_t(3)); }); });
(void)({ const Value t171645 = P15_72754; ({ const Value t171646[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_72755, Value(0.035)}; invoke(t171645, NM(49), SITE(107996), t171646, uint32_t(3)); }); });
(void)({ const Value t171647 = P15_72754; ({ const Value t171648[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_72755}; invoke(t171647, NM(49), SITE(107997), t171648, uint32_t(2)); }); });
(void)({ const Value t171649 = P15_72754; ({ const Value t171650[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t171651[] = {TX(649)}; call(t_72752, undefined, t171651, uint32_t(1)); }), Value(0.035)}; invoke(t171649, NM(49), SITE(107998), t171650, uint32_t(3)); }); });
if (truthy(get(a2_72748, NM(1183), SITE(107999)))) {
{
(void)({ const Value t171652 = P15_72754; ({ const Value t171653[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t171654[] = {TX(12003)}; call(t_72752, undefined, t171654, uint32_t(1)); })}; invoke(t171652, NM(488), SITE(108000), t171653, uint32_t(5)); }); });
(void)({ const Value t171655 = P15_72754; ({ const Value t171656[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t171657[] = {TX(12003)}; call(t_72752, undefined, t171657, uint32_t(1)); })}; invoke(t171655, NM(488), SITE(108001), t171656, uint32_t(5)); }); });
}
}
return undefined;
}
// mouse 72960
Value w11863(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_2481;
}
// function 75685
Value w12033(const Call& c) { (void)c;     Value q2_74311 = c[0]; 
return Value((equal(get(q2_74311, NM(152), SITE(110693)), Value(0.0)) && !truthy(get(q2_74311, NM(452), SITE(110694)))));
}
// when 75930
Value w12053(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74402 = c[0]; 
return ({ const Value t175610[] = {get(q2_74402, NM(268), SITE(110838)), Value(0.4), Value(0.8)}; call(G.ease_267, undefined, t175610, uint32_t(3)); });
}
// seat 76093
Value w12074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74489 = c[0]; Value col_74490 = c[1]; Value y_74491 = c[2]; 
(void)({ const Value t175866 = col_74490; set(c2_74489, NM(289), t175866, SITE(111076)); t175866; });
Value w_74492 = get(c2_74489, NM(290), SITE(111077));
(void)({ const double t175867 = Jmax(0.07, (num(w_74492) * 1.3)); set(c2_74489, NM(290), Value(t175867), SITE(111078)); t175867; });
(void)({ const Value t175868 = c2_74489; invoke(t175868, NM(119), SITE(111079), nullptr, uint32_t(0)); });
(void)({ const Value t175869 = c2_74489; ({ const Value t175870[] = {Value((-0.22)), y_74491}; invoke(t175869, NM(326), SITE(111080), t175870, uint32_t(2)); }); });
(void)({ const Value t175871 = c2_74489; ({ const Value t175872[] = {Value((-0.18)), add(y_74491, Value(0.45))}; invoke(t175871, NM(276), SITE(111081), t175872, uint32_t(2)); }); });
(void)({ const Value t175873 = c2_74489; ({ const Value t175874[] = {Value((-0.3)), add(y_74491, Value(0.95))}; invoke(t175873, NM(276), SITE(111082), t175874, uint32_t(2)); }); });
(void)({ const Value t175875 = c2_74489; ({ const Value t175876[] = {Value(0.24), y_74491}; invoke(t175875, NM(326), SITE(111083), t175876, uint32_t(2)); }); });
(void)({ const Value t175877 = c2_74489; ({ const Value t175878[] = {Value(0.2), add(y_74491, Value(0.45))}; invoke(t175877, NM(276), SITE(111084), t175878, uint32_t(2)); }); });
(void)({ const Value t175879 = c2_74489; ({ const Value t175880[] = {Value((-0.18)), add(y_74491, Value(0.45))}; invoke(t175879, NM(276), SITE(111085), t175880, uint32_t(2)); }); });
(void)({ const Value t175881 = c2_74489; ({ const Value t175882[] = {Value(0.2), add(y_74491, Value(0.45))}; invoke(t175881, NM(326), SITE(111086), t175882, uint32_t(2)); }); });
(void)({ const Value t175883 = c2_74489; ({ const Value t175884[] = {Value(0.2), add(y_74491, Value(0.66))}; invoke(t175883, NM(276), SITE(111087), t175884, uint32_t(2)); }); });
(void)({ const Value t175885 = c2_74489; ({ const Value t175886[] = {Value((-0.23)), add(y_74491, Value(0.66))}; invoke(t175885, NM(276), SITE(111088), t175886, uint32_t(2)); }); });
(void)({ const Value t175887 = c2_74489; invoke(t175887, NM(291), SITE(111089), nullptr, uint32_t(0)); });
(void)({ const Value t175888 = w_74492; set(c2_74489, NM(290), t175888, SITE(111090)); t175888; });
return undefined;
}
// side8 76815
Value f12131(double d_74804, double k_74805, Value hs_74790, double m3_74777, Value K2_74767, Value q2_74768, Value time_74774, Value z_74776, double slim4_74783, double H7_74779, double tip2_74782, Value G23_74778) { if (missing(k_74805)) k_74805 = 1.0; 
return ({ const Value t177050 = hs_74790; ({ const Value t177051[] = {Value(function(w12132, "", 1, {Value(d_74804), Value(k_74805), Value(m3_74777), K2_74767, q2_74768, time_74774, z_74776, Value(slim4_74783), Value(H7_74779), Value(tip2_74782), G23_74778}, 2))}; invoke(t177050, NM(16), SITE(111968), t177051, uint32_t(1)); }); });
}
// all6 77303
Value f12174(Value l2_75162, Value plain12_75163, Value c2_75119) { Globals& G = *now_; 
(void)({ const Value t177703 = c2_75119; invoke(t177703, NM(119), SITE(112547), nullptr, uint32_t(0)); });
for (Walk t177704(l2_75162); t177704.next();) { const Value t177705 = listOf(t177704.now()); Value x_75164 = element(t177705, 0.0); Value y_75165 = element(t177705, 1.0); Value rx_75166 = element(t177705, 2.0); Value ry_75167 = element(t177705, 3.0); Value p_75168 = element(t177705, 4.0);
{
double u_75169 = (num(rx_75166) * 0.45); double d_75170 = (num(ry_75167) * 0.3);
(void)({ const Value t177706 = c2_75119; ({ const Value t177707[] = {add(x_75164, rx_75166), y_75165}; invoke(t177706, NM(326), SITE(112548), t177707, uint32_t(2)); }); });
(void)({ const Value t177708 = c2_75119; ({ const Value t177709[] = {x_75164, y_75165, rx_75166, ry_75167, Value((-num(p_75168))), Value(0.0), Value(G.TAU28_2413)}; invoke(t177708, NM(324), SITE(112549), t177709, uint32_t(7)); }); });
if (truthy(plain12_75163)) {
continue;
}
(void)({ const Value t177710 = c2_75119; ({ const Value t177711[] = {Value((num(x_75164) - (u_75169 * 0.2))), add(y_75165, Value(d_75170))}; invoke(t177710, NM(326), SITE(112550), t177711, uint32_t(2)); }); });
(void)({ const Value t177712 = c2_75119; ({ const Value t177713[] = {Value((num(x_75164) - (num(rx_75166) * 0.75))), add(y_75165, Value(d_75170)), Value(u_75169), Value((num(ry_75167) * 0.62)), Value((-num(p_75168))), Value(0.0), Value(G.TAU28_2413)}; invoke(t177712, NM(324), SITE(112551), t177713, uint32_t(7)); }); });
(void)({ const Value t177714 = c2_75119; ({ const Value t177715[] = {add(add(x_75164, Value((num(rx_75166) * 0.7))), Value(u_75169)), Value((num(y_75165) - d_75170))}; invoke(t177714, NM(326), SITE(112552), t177715, uint32_t(2)); }); });
(void)({ const Value t177716 = c2_75119; ({ const Value t177717[] = {add(x_75164, Value((num(rx_75166) * 0.7))), Value((num(y_75165) - d_75170)), Value(u_75169), Value((num(ry_75167) * 0.55)), Value((-num(p_75168))), Value(0.0), Value(G.TAU28_2413)}; invoke(t177716, NM(324), SITE(112553), t177717, uint32_t(7)); }); });
}
}
return undefined;
}
// p 77952
Value w12215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75779 = c[0]; Value f3_75780 = c[1]; Value t178700 = c[2]; if (t178700.undef()) t178700 = Value(1.0); Value s2_75781 = t178700; Value lw_75782 = c[3]; 
Value x_75783 = get(self, NM(7), SITE(113380));
(void)({ const Value t178701 = x_75783; invoke(t178701, NM(119), SITE(113381), nullptr, uint32_t(0)); });
(void)({ const Value t178702 = q2_75779; ({ const Value t178703[] = {Value(function(w12216, "", 2, {x_75783}, 2))}; invoke(t178702, NM(21), SITE(113382), t178703, uint32_t(1)); }); });
(void)({ const Value t178704 = x_75783; invoke(t178704, NM(277), SITE(113383), nullptr, uint32_t(0)); });
if (truthy(f3_75780)) {
{
(void)({ const Value t178705 = f3_75780; set(x_75783, NM(27), t178705, SITE(113384)); t178705; });
(void)({ const Value t178706 = x_75783; invoke(t178706, NM(204), SITE(113385), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178707 = self; ({ const Value t178708[] = {s2_75781, lw_75782}; invoke(t178707, NM(190), SITE(113386), t178708, uint32_t(2)); }); });
return undefined;
}
// function 78003
Value w12222(const Call& c) { (void)c;   const Value q2_75820 = c.fn->held_()[0];  const Value t178749 = listOf(c[0]); Value u_75821 = element(t178749, 0.0); Value v_75822 = element(t178749, 1.0); 
return ({ const Value t178750 = q2_75820; ({ const Value t178751[] = {u_75821, v_75822}; invoke(t178750, NM(45), SITE(113415), t178751, uint32_t(2)); }); });
}
// hub 78084
Value w12234(const Call& c) { Globals& G = *now_; (void)c;     Value p_75880 = c[0]; Value t178829 = c[1]; if (t178829.undef()) t178829 = Value(object()); Value s2_75881 = t178829; 
if (truthy(get(s2_75881, NM(346), SITE(113468)))) {
{
(void)({ const Value t178830 = p_75880; ({ const Value t178831[] = {Value(0.0), Value(0.0), Value(0.02), TX(12079), Value(0.8)}; invoke(t178830, NM(171), SITE(113469), t178831, uint32_t(5)); }); });
(void)({ const Value t178832 = p_75880; ({ const Value t178833[] = {Value(0.0), Value(0.0), Value(0.008), TX(661), Value(0.0)}; invoke(t178832, NM(171), SITE(113470), t178833, uint32_t(5)); }); });
(void)({ const Value t178834[] = {p_75880, Value(0.105), Value(0.1)}; call(G.caliper_2439, undefined, t178834, uint32_t(3)); });
return undefined;
}
}
Value R6_75882 = ({ const Value t178835 = get(s2_75881, NM(61), SITE(113471)); truthy(t178835) ? t178835 : Value(0.14); });
if (truthy(get(s2_75881, NM(209), SITE(113472)))) {
{
(void)({ const Value t178836 = p_75880; ({ const Value t178837[] = {Value(0.0), Value(0.0), get(s2_75881, NM(209), SITE(113473)), TX(404), Value(0.0)}; invoke(t178836, NM(171), SITE(113474), t178837, uint32_t(5)); }); });
(void)({ const Value t178838 = get(p_75880, NM(7), SITE(113475)); invoke(t178838, NM(35), SITE(113476), nullptr, uint32_t(0)); });
(void)({ const Value t178839 = get(p_75880, NM(7), SITE(113477)); invoke(t178839, NM(119), SITE(113478), nullptr, uint32_t(0)); });
(void)({ const Value t178840 = get(p_75880, NM(7), SITE(113479)); ({ const Value t178841[] = {Value(0.0), Value(0.0), get(s2_75881, NM(209), SITE(113480)), Value(0.0), Value(G.TAU29_2421)}; invoke(t178840, NM(275), SITE(113481), t178841, uint32_t(5)); }); });
(void)({ const Value t178842 = get(p_75880, NM(7), SITE(113482)); invoke(t178842, NM(121), SITE(113483), nullptr, uint32_t(0)); });
(void)({ const Value t178843 = p_75880; ({ const Value t178844[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_75881, NM(209), SITE(113484))) * 1.05))})}), TX(12080), Value(0.045)}; invoke(t178843, NM(496), SITE(113485), t178844, uint32_t(3)); }); });
{ double n3_75883 = 0.0;
for (; (n3_75883 < 5.0); (n3_75883 = (n3_75883 + 1.0))) {
(void)({ const Value t178846 = p_75880; ({ const Value t178847[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_75883 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_75883 * 0.042)))})}), TX(4148), Value(0.017)}; invoke(t178846, NM(117), SITE(113486), t178847, uint32_t(3)); }); });
} }
(void)({ const Value t178848 = p_75880; ({ const Value t178849[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(2717), Value(0.035)}; invoke(t178848, NM(496), SITE(113487), t178849, uint32_t(3)); }); });
(void)({ const Value t178850 = get(p_75880, NM(7), SITE(113488)); invoke(t178850, NM(40), SITE(113489), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178851 = p_75880; ({ const Value t178852[] = {Value(0.0), Value(0.0), Value(0.075), TX(1843)}; invoke(t178851, NM(171), SITE(113490), t178852, uint32_t(4)); }); });
if (!equal(get(s2_75881, NM(349), SITE(113491)), Value(0.0))) {
(void)({ const Value t178853 = p_75880; ({ const Value t178854[] = {Value(0.0), ({ const Value t178855 = get(s2_75881, NM(1580), SITE(113492)); truthy(t178855) ? t178855 : Value(0.0); }), Value(function(w12235, "", 1, {s2_75881, R6_75882}, 2))}; invoke(t178853, NM(638), SITE(113493), t178854, uint32_t(3)); }); });
}
(void)({ const Value t178856 = p_75880; ({ const Value t178857[] = {Value(0.0), Value(0.0), Value(0.034), TX(2717)}; invoke(t178856, NM(171), SITE(113494), t178857, uint32_t(4)); }); });
{ double n3_75887 = 0.0;
for (; (n3_75887 < 5.0); (n3_75887 = (n3_75887 + 1.0))) {
(void)({ const Value t178859 = p_75880; ({ const Value t178860[] = {Value((std::cos(((({ double t178861 = n3_75887; (t178861 * G.TAU29_2421); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t178862 = n3_75887; (t178862 * G.TAU29_2421); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(12079), Value(0.6)}; invoke(t178859, NM(171), SITE(113495), t178860, uint32_t(5)); }); });
} }
if (!equal(get(s2_75881, NM(438), SITE(113496)), null)) {
{
Value u_75888 = ({ const Value t178863 = get(s2_75881, NM(438), SITE(113497)); truthy(t178863) ? t178863 : Value(0.0); }); Value a2_75889 = ({ const Value t178864[] = {Value(0.0), Value(1.05), u_75888}; call(G.mix7_2423, undefined, t178864, uint32_t(3)); });
(void)({ const Value t178865 = p_75880; ({ const Value t178866[] = {Value(({ double t178867 = (((-std::cos(0.35)) * num(R6_75882)) * 0.78); (t178867 - (num(u_75888) * 0.02)); })), Value(({ double t178868 = ((std::sin(0.35) * num(R6_75882)) * 0.78); (t178868 + (num(u_75888) * 0.17)); })), Value(function(w12237, "", 1, {s2_75881}, 2)), add(Value(0.35), a2_75889)}; invoke(t178865, NM(638), SITE(113498), t178866, uint32_t(4)); }); });
if (less(u_75888, Value(0.5), 1)) {
(void)({ const Value t178869 = p_75880; ({ const Value t178870[] = {listed({listed({Value((((-std::cos(0.35)) * num(R6_75882)) * 0.78)), Value(((num(R6_75882) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t178871 = get(s2_75881, NM(209), SITE(113499)); truthy(t178871) ? t178871 : Value(0.34); })) * 0.96))})}), TX(12079), Value(0.009)}; invoke(t178869, NM(117), SITE(113500), t178870, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 78614
Value w12289(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76061 = c.fn->held_()[0]; const Value f3_76062 = c.fn->held_()[1]; const Value d_76063 = c.fn->held_()[2]; const Value w_76064 = c.fn->held_()[3];  Value p2_76076 = c[0]; 
return ({ const Value t179547[] = {p2_76076, s2_76061, f3_76062, d_76063, w_76064}; call(G.head3_2480, undefined, t179547, uint32_t(5)); });
}
// mouse 78627
Value w12292(const Call& c) { Globals& G = *now_; (void)c;     Value p_76083 = c[0]; Value t179569 = c[1]; if (t179569.undef()) t179569 = Value(object()); Value s2_76084 = t179569; 
double h4_76085 = ({ double t179571 = (std::sin((num(({ const Value t179570 = get(s2_76084, NM(174), SITE(113873)); truthy(t179570) ? t179570 : Value(0.0); })) * 30.0)) * 0.003); (t179571 * (truthy(get(s2_76084, NM(563), SITE(113874))) ? 1.0 : 0.0)); });
(void)({ const Value t179572 = p_76083; ({ const Value t179573[] = {TX(12215), Value(0.0), TX(12216), Value(0.006)}; invoke(t179572, NM(473), SITE(113875), t179573, uint32_t(4)); }); });
(void)({ const Value t179574 = p_76083; ({ const Value t179575[] = {glue({TX(12217), Value((0.036 + h4_76085)), TX(12218)}), TX(12219)}; invoke(t179574, NM(473), SITE(113876), t179575, uint32_t(2)); }); });
(void)({ const Value t179576 = p_76083; ({ const Value t179577[] = {Value(0.012), Value(0.036), Value(0.011), TX(12220)}; invoke(t179576, NM(171), SITE(113877), t179577, uint32_t(4)); }); });
(void)({ const Value t179578 = p_76083; ({ const Value t179579[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK6_2435, Value(0.0)}; invoke(t179578, NM(171), SITE(113878), t179579, uint32_t(5)); }); });
if (truthy(get(s2_76084, NM(3256), SITE(113879)))) {
(void)({ const Value t179580 = p_76083; ({ const Value t179581[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(12221), Value(1.0), Value(0.004)}; invoke(t179580, NM(61), SITE(113880), t179581, uint32_t(7)); }); });
}
return undefined;
}
// function 79011
Value w12350(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_76234 = c.fn->held_()[0];  Value p2_76238 = c[0]; 
return ({ const Value t179906[] = {p2_76238, Value((num(h4_76234) * 0.085))}; call(G.spud_2503, undefined, t179906, uint32_t(2)); });
}
// function 79936
Value w12419(const Call& c) { (void)c;     Value v_76596 = c[0]; Value i_76597 = c[1]; 
return Value(Jmin(255.0, (num(v_76596) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_76597)))));
}
// g 80006
Value f12431(Value z_76684, Value X_76685) { 
return (equal(Value(kindOf(z_76684)), TX(1963)) ? z_76684 : ({ const Value t180766[] = {X_76685}; call(z_76684, undefined, t180766, uint32_t(1)); }));
}
// function 88348
Value w12680(const Call& c) { (void)c;     Value __78193 = c[0]; Value e_78194 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_78194) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_78194) * 0.22))), Value(1.7)})});
}
// r4 88520
Value f12716(double q2_78356, Value sd_78334, Box* g_78349, Value n3_78326) { Globals& G = *now_; 
return ({ const Value t184722[] = {sd_78334, Value((1710.0 + q2_78356)), g_78349->v, n3_78326}; call(G.hash_268, undefined, t184722, uint32_t(4)); });
}
// lines 90000
Value w12865(const Call& c) { (void)c;   const Value c2_78923 = c.fn->held_()[0]; const Value X_78924 = c.fn->held_()[1]; const Value Y_78925 = c.fn->held_()[2]; const Value ink2_78921 = c.fn->held_()[3]; const Value x_78918 = c.fn->held_()[4]; const Value m3_78920 = c.fn->held_()[5]; const Value dir_78922 = c.fn->held_()[6]; const Value y_78919 = c.fn->held_()[7];  Value l_78932 = c[0]; Value col_78933 = c[1]; Value w_78934 = c[2]; 
(void)({ const Value t185829 = c2_78923; invoke(t185829, NM(119), SITE(117709), nullptr, uint32_t(0)); });
for (Walk t185830(l_78932); t185830.next();) { Value q2_78936 = t185830.now();
{ double i_78937 = 0.0;
for (; ({ double t185832 = i_78937; less(Value(t185832), lengthOf(q2_78936, SITE(117710)), 0); }); (i_78937 = (i_78937 + 1.0))) {
(void)({ const Value t185833 = c2_78923; const Value t185834 = element(t185833, (truthy(i_78937) ? TX(257) : TX(258))); ({ const Value t185835[] = {f12862(element(element(q2_78936, i_78937), 0.0), x_78918, m3_78920, dir_78922), Value(f12863(element(element(q2_78936, i_78937), 1.0), y_78919, m3_78920))}; call(t185834, t185833, t185835, uint32_t(2)); }); });
} }
}
(void)({ const Value t185837 = ({ const Value t185836 = col_78933; truthy(t185836) ? t185836 : ink2_78921; }); set(c2_78923, NM(289), t185837, SITE(117711)); t185837; });
Value o_78935 = get(c2_78923, NM(290), SITE(117712));
(void)({ const Value t185839 = ({ const Value t185838 = w_78934; truthy(t185838) ? t185838 : o_78935; }); set(c2_78923, NM(290), t185839, SITE(117713)); t185839; });
(void)({ const Value t185840 = c2_78923; invoke(t185840, NM(291), SITE(117714), nullptr, uint32_t(0)); });
(void)({ const Value t185841 = o_78935; set(c2_78923, NM(290), t185841, SITE(117715)); t185841; });
return undefined;
}
// wood5 90743
Value f12923(Value q2_79228, Value T6_79221) { 
return ({ const Value t186473 = T6_79221; ({ const Value t186474[] = {({ Value t186475 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t186475, double(i32((num(q2_79228) * 4.0)) | i32(0.0))); })}; invoke(t186473, NM(484), SITE(118023), t186474, uint32_t(1)); }); });
}
// stall 91427
Value w12997(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79694 = c[0]; Value q2_79695 = c[1]; Value T6_79696 = c[2]; 
Value P15_79697 = ({ const Value t187997[] = {K2_79694, q2_79695, T6_79696}; call(G.straight2_2888, undefined, t187997, uint32_t(3)); }); Value wood5_79698 = ({ const Value t187998 = T6_79696; ({ const Value t187999[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t187998, NM(204), SITE(119037), t187999, uint32_t(1)); }); });
(void)({ const Value t188000 = P15_79697; ({ const Value t188001[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood5_79698, Value(Jmax(1.5, (0.09 * num(get(T6_79696, NM(302), SITE(119038))))))}; invoke(t188000, NM(210), SITE(119039), t188001, uint32_t(3)); }); });
(void)({ const Value t188002 = P15_79697; ({ const Value t188003[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t188004 = T6_79696; ({ const Value t188005[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t188004, NM(204), SITE(119040), t188005, uint32_t(1)); }); })}; invoke(t188002, NM(487), SITE(119041), t188003, uint32_t(2)); }); });
(void)({ const Value t188006 = P15_79697; ({ const Value t188007[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood5_79698}; invoke(t188006, NM(488), SITE(119042), t188007, uint32_t(5)); }); });
{ double e_79699 = 0.0;
for (; (e_79699 < 5.0); (e_79699 = (e_79699 + 1.0))) {
(void)({ const Value t188009 = P15_79697; ({ const Value t188010[] = {Value(((-2.0) + (e_79699 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t188011 = T6_79696; ({ const Value t188012[] = {({ Value t188013 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t188013, Jmod(e_79699, 3.0)); })}; invoke(t188011, NM(204), SITE(119043), t188012, uint32_t(1)); }); }), Value(false)}; invoke(t188009, NM(488), SITE(119044), t188010, uint32_t(6)); }); });
} }
{ double e_79700 = 0.0;
for (; (e_79700 < 9.0); (e_79700 = (e_79700 + 1.0))) {
(void)({ const Value t188015 = P15_79697; ({ const Value t188016[] = {Value(((-1.9) + (e_79700 * 0.46))), Value(0.86), Value(0.06), ({ const Value t188017 = T6_79696; ({ const Value t188018[] = {(truthy(double(i32(e_79700) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t188017, NM(204), SITE(119045), t188018, uint32_t(1)); }); })}; invoke(t188015, NM(349), SITE(119046), t188016, uint32_t(4)); }); });
} }
(void)({ const Value t188019 = P15_79697; ({ const Value t188020[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t188021 = T6_79696; ({ const Value t188022[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t188021, NM(204), SITE(119047), t188022, uint32_t(1)); }); })}; invoke(t188019, NM(488), SITE(119048), t188020, uint32_t(5)); }); });
(void)({ const Value t188023 = P15_79697; ({ const Value t188024[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t188025 = T6_79696; ({ const Value t188026[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t188025, NM(204), SITE(119049), t188026, uint32_t(1)); }); }), Value(1.2)}; invoke(t188023, NM(210), SITE(119050), t188024, uint32_t(3)); }); });
(void)({ const Value t188027 = K2_79694; ({ const Value t188028[] = {Value((num(get(q2_79695, NM(103), SITE(119051))) - 1.2)), add(get(q2_79695, NM(522), SITE(119052)), Value(0.5)), ({ Obj* t188029 = object(4); copyInto(t188029, ({ const Value t188030 = K2_79694; ({ const Value t188031[] = {get(q2_79695, NM(532), SITE(119053))}; invoke(t188030, NM(578), SITE(119054), t188031, uint32_t(1)); }); })); t188029->put(NM(283), TX(907)); t188029->put(NM(361), TX(1324)); t188029->put(NM(818), TX(1388)); Value{t188029}; })}; invoke(t188027, NM(579), SITE(119055), t188028, uint32_t(3)); }); });
if (less(({ const Value t188032 = T6_79696; ({ const Value t188033[] = {Value(1.0)}; invoke(t188032, NM(61), SITE(119056), t188033, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t188034 = K2_79694; ({ const Value t188035[] = {add(get(q2_79695, NM(103), SITE(119057)), Value(3.4)), Value((num(get(q2_79695, NM(522), SITE(119058))) - 0.4)), ({ Obj* t188036 = object(3); copyInto(t188036, ({ const Value t188037 = K2_79694; ({ const Value t188038[] = {add(get(q2_79695, NM(532), SITE(119059)), Value(9.0))}; invoke(t188037, NM(578), SITE(119060), t188038, uint32_t(1)); }); })); t188036->put(NM(370), Value((-1.0))); t188036->put(NM(84), TX(1079)); Value{t188036}; })}; invoke(t188034, NM(579), SITE(119061), t188035, uint32_t(3)); }); });
}
return undefined;
}
// mat5 91795
Value f13025(Value q2_79857, Value K2_79845, Value T6_79848) { 
return ({ const Value t188523 = K2_79845; ({ const Value t188524[] = {({ const Value t188525 = T6_79848; ({ const Value t188526[] = {q2_79857}; invoke(t188525, NM(892), SITE(119392), t188526, uint32_t(1)); }); })}; invoke(t188523, NM(479), SITE(119393), t188524, uint32_t(1)); }); });
}
// greats 92397
Value w13075(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80084 = c[0]; Value t_80085 = c[1]; 
if (truthy(get(t_80085, NM(3302), SITE(119477)))) {
return get(t_80085, NM(3302), SITE(119478));
}
if (!equal(({ const Value t188805[] = {K2_80084, t_80085}; call(G.typeOf_2946, undefined, t188805, uint32_t(2)); }), TX(52))) {
return ({ const Value t188806 = Value(array()); set(t_80085, NM(3302), t188806, SITE(119479)); t188806; });
}
Value l_80086 = ({ const Value t188809 = ({ const Value t188807 = G.GREAT_2942; ({ const Value t188808[] = {Value(function(w13076, "", 2, {K2_80084, t_80085}, 2))}; invoke(t188807, NM(16), SITE(119480), t188808, uint32_t(1)); }); }); ({ const Value t188810[] = {Value(function(w13077, "", 2, {}, 2))}; invoke(t188809, NM(78), SITE(119481), t188810, uint32_t(1)); }); }); double room9_80087 = ({ double t188812 = (({ Value t188811 = get(t_80085, NM(101), SITE(119482)); (num(t188811) - num(get(t_80085, NM(103), SITE(119483)))); }) - 700.0); (t188812 / num(lengthOf(l_80086, SITE(119484)))); }); Value busy3_80088 = ({ const Value t188813 = get(K2_80084, NM(515), SITE(119485)); ({ const Value t188814[] = {get(t_80085, NM(103), SITE(119486)), get(t_80085, NM(101), SITE(119487)), TX(587)}; invoke(t188813, NM(100), SITE(119488), t188814, uint32_t(3)); }); });
return ({ const Value t188819 = ({ const Value t188817 = ({ const Value t188815 = l_80086; ({ const Value t188816[] = {Value(function(w13078, "", 2, {t_80085, Value(room9_80087), busy3_80088}, 2))}; invoke(t188815, NM(16), SITE(119489), t188816, uint32_t(1)); }); }); ({ const Value t188818[] = {Value(function(w13079, "", 3, {busy3_80088}, 2))}; invoke(t188817, NM(70), SITE(119490), t188818, uint32_t(1)); }); }); set(t_80085, NM(3302), t188819, SITE(119491)); t188819; });
}
// function 92400
Value w13077(const Call& c) { (void)c;     Value a2_80091 = c[0]; Value b_80092 = c[1]; 
return Value(({ Value t188821 = element(a2_80091, 0.0); (num(t188821) - num(element(b_80092, 0.0))); }));
}
// regions5 92710
Value w13107(const Call& c) { Globals& G = *now_; (void)c;     Value old3_80163 = c[0]; Value plain12_80164 = c[1]; 
const Value t188936 = old3_80163; needObject(t188936); Value basin2_80165 = get(t188936, NM(3303), SITE(119603)); Value mojave_80166 = get(t188936, NM(1811), SITE(119604)); Value buttes2_80167 = get(t188936, NM(1640), SITE(119605)); Value town2_80168 = get(t188936, NM(462), SITE(119606)); Value wild3_80169 = get(mojave_80166, NM(589), SITE(119607)); Value water5_80170 = made(SHAPE(1944), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_80171 = Value(function(w13108, "only2", 1, {}, 2));
return made(SHAPE(1945), {({ Obj* t188937 = object(36); copyInto(t188937, basin2_80165); t188937->put(NM(91), TX(12611)); t188937->put(NM(677), Value(1284.0)); t188937->put(NM(96), Value(14000.0)); t188937->put(NM(714), Value(1.4)); t188937->put(NM(655), listed({Value(1300.0), Value(2100.0)})); t188937->put(NM(715), Value(0.3)); t188937->put(NM(130), Value(3.0)); t188937->put(NM(61), listed({Value(6000.0), Value(20000.0)})); t188937->put(NM(682), Value(0.92)); t188937->put(NM(685), Value(30.0)); t188937->put(NM(505), Value(5.6)); t188937->put(NM(3256), Value(true)); t188937->put(NM(1395), Value(true)); t188937->put(NM(565), Value(false)); t188937->put(NM(1597), Value(0.0)); t188937->put(NM(192), get(G.SHAPE3_2915, NM(3304), SITE(119608))); t188937->put(NM(359), Value(2300.0)); t188937->put(NM(697), Value(3400.0)); t188937->put(NM(1469), listed({Value(124.0), Value(112.0), Value(112.0)})); t188937->put(NM(692), Value(array())); t188937->put(NM(611), listed({Value(244.0), Value(242.0), Value(236.0)})); t188937->put(NM(1081), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t188937->put(NM(1539), Value(0.1)); t188937->put(NM(566), listed({Value(198.0), Value(190.0), Value(180.0)})); t188937->put(NM(450), Value(array())); t188937->put(NM(475), Value(0.02)); t188937->put(NM(454), Value(0.0)); t188937->put(NM(1480), Value(0.0)); t188937->put(NM(1537), listed({Value(190.0), Value(178.0), Value(136.0)})); t188937->put(NM(1114), Value(function(w13110, "species", 1, {}, 2))); t188937->put(NM(696), listed({listed({TX(12612), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(12613), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(12614), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(12615), Value(259.0), Value(259.0)}), listed({TX(12612), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1990), Value(1400.0), Value(2600.0)}), listed({TX(12616), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(12617), Value(1700.0), Value(2700.0)})})); t188937->put(NM(342), Value(true)); t188937->put(NM(732), listed({listed({TX(11631), Value(1.0)}), listed({TX(11634), Value(1.0)}), listed({TX(12010), Value(1.4)}), listed({TX(12618), Value(0.8)}), listed({TX(12368), Value(0.6)})})); t188937->put(NM(589), listed({listed({TX(12619), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2963}), listed({TX(12620), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12621), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2963}), listed({TX(12622), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(12623), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(12624), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(12625), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w13111, "", 1, {}, 2))}), listed({TX(1824), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2963}), listed({TX(2016), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12353), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2960}), listed({TX(1075), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12626), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_2961}), listed({TX(12627), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12593), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t188937->put(NM(1563), listed({listed({TX(616), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_2961}), listed({TX(12628), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(12629), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2963}), listed({TX(12630), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_2960})})); Value{t188937}; }), ({ Obj* t188938 = object(29); copyInto(t188938, mojave_80166); t188938->put(NM(91), TX(12631)); t188938->put(NM(677), Value(1180.0)); t188938->put(NM(96), Value(7000.0)); t188938->put(NM(714), Value(44.0)); t188938->put(NM(655), listed({Value(600.0), Value(980.0)})); t188938->put(NM(715), Value(6.0)); t188938->put(NM(61), listed({Value(1100.0), Value(5200.0)})); t188938->put(NM(682), Value(0.52)); t188938->put(NM(685), Value(24.0)); t188938->put(NM(505), Value(4.0)); t188938->put(NM(342), Value(false)); t188938->put(NM(565), Value(false)); t188938->put(NM(3312), Value(true)); t188938->put(NM(192), ({ const Value t188939[] = {made(SHAPE(1946), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain12_80164, undefined, t188939, uint32_t(1)); })); t188938->put(NM(359), Value(1700.0)); t188938->put(NM(697), Value(2600.0)); t188938->put(NM(1469), listed({Value(150.0), Value(120.0), Value(98.0)})); t188938->put(NM(611), listed({Value(180.0), Value(152.0), Value(114.0)})); t188938->put(NM(1081), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t188938->put(NM(566), listed({Value(186.0), Value(154.0), Value(124.0)})); t188938->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(12633), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(12634), Value(0.3), Value(0.7), Value(0.05)})})); t188938->put(NM(475), Value(1.5)); t188938->put(NM(1480), Value(0.12)); t188938->put(NM(87), Value(0.5)); t188938->put(NM(1114), Value(function(w13112, "species", 1, {}, 2))); t188938->put(NM(696), listed({listed({TX(12635), Value(130.0), Value(230.0)}), listed({TX(12636), Value(300.0), Value(560.0)}), listed({TX(12635), Value(160.0), Value(300.0)}), listed({TX(12637), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(12636), Value(340.0), Value(620.0)}), listed({TX(12638), Value(130.0), Value(240.0)}), listed({TX(12639), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(12640), Value(260.0), Value(460.0)})})); t188938->put(NM(589), ({ Arr* t188940 = array(10); t188940->push(listed({TX(12641), Value(4.0), Value(54.0), Value(72.0)})); t188940->push(listed({TX(12642), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2963})); t188940->push(listed({TX(12643), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2963})); t188940->push(listed({TX(12644), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2962})); t188940->push(listed({TX(12626), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_2961})); t188940->push(listed({TX(1478), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2964})); t188940->push(listed({TX(12645), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_2960})); t188940->push(listed({TX(12646), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_2960})); spread(t188940, ({ const Value t188941[] = {wild3_80169, TX(1227), TX(1228), TX(11922), TX(12647), TX(1075), TX(2016), TX(12353), TX(12648), TX(1400), TX(2019)}; call(only2_80171, undefined, t188941, uint32_t(11)); })); t188940->push(listed({TX(1748), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm8_2964})); Value{t188940}; })); t188938->put(NM(1563), listed({listed({TX(12649), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(616), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_2961}), listed({TX(1204), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2963})})); Value{t188938}; }), ({ Obj* t188942 = object(35); copyInto(t188942, buttes2_80167); t188942->put(NM(91), TX(12650)); t188942->put(NM(737), Value(0.06)); t188942->put(NM(677), Value(1480.0)); t188942->put(NM(96), Value(5200.0)); t188942->put(NM(714), Value(60.0)); t188942->put(NM(655), listed({Value(420.0), Value(700.0)})); t188942->put(NM(715), Value(7.0)); t188942->put(NM(130), Value(7.6)); t188942->put(NM(672), Value(44.0)); t188942->put(NM(673), Value(24.0)); t188942->put(NM(61), listed({Value(280.0), Value(2200.0)})); t188942->put(NM(682), Value(0.34)); t188942->put(NM(685), Value(24.0)); t188942->put(NM(505), Value(3.2)); t188942->put(NM(1640), Value(0.0)); t188942->put(NM(1986), Value(true)); t188942->put(NM(708), Value(90.0)); t188942->put(NM(192), get(G.SHAPE3_2915, NM(3306), SITE(119609))); t188942->put(NM(359), Value(1500.0)); t188942->put(NM(697), Value(2400.0)); t188942->put(NM(1469), listed({Value(172.0), Value(104.0), Value(78.0)})); t188942->put(NM(1555), Value(true)); t188942->put(NM(1597), Value(0.1)); t188942->put(NM(611), listed({Value(184.0), Value(116.0), Value(80.0)})); t188942->put(NM(1081), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t188942->put(NM(566), listed({Value(190.0), Value(104.0), Value(70.0)})); t188942->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(12633), Value(0.4), Value(0.8), Value(0.08)})})); t188942->put(NM(475), Value(0.72)); t188942->put(NM(1480), Value(0.5)); t188942->put(NM(1114), Value(function(w13113, "species", 1, {}, 2))); t188942->put(NM(692), listed({listed({TX(592), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(61), Value(0.5), Value(120.0), Value(420.0)})})); t188942->put(NM(696), listed({listed({TX(12651), Value(300.0), Value(520.0)}), listed({TX(12652), Value(150.0), Value(260.0)}), listed({TX(12653), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(12654), Value(330.0), Value(560.0)}), listed({TX(12655), Value(151.0), Value(168.0)}), listed({TX(12656), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(12652), Value(180.0), Value(320.0)}), listed({TX(12657), Value(420.0), Value(760.0)}), listed({TX(12654), Value(330.0), Value(560.0)}), listed({TX(12651), Value(340.0), Value(600.0)})})); t188942->put(NM(589), listed({listed({TX(12658), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12659), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(12660), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12661), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2963}), listed({TX(12662), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12641), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(12663), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12664), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2963}), listed({TX(12645), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_2960}), listed({TX(12665), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_2960}), listed({TX(1075), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12666), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(1210), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2963}), listed({TX(1227), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(11922), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2961}), listed({TX(12353), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2960}), listed({TX(2016), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12644), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2962}), listed({TX(12626), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_2961})})); t188942->put(NM(1563), listed({listed({TX(12667), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2963}), listed({TX(12629), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2963}), listed({TX(87), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2963})})); Value{t188942}; }), ({ Obj* t188943 = object(28); copyInto(t188943, town2_80168); t188943->put(NM(91), TX(12668)); t188943->put(NM(689), TX(52)); t188943->put(NM(342), Value(false)); t188943->put(NM(837), Value(true)); t188943->put(NM(677), Value(620.0)); t188943->put(NM(682), Value(0.84)); t188943->put(NM(61), listed({Value(1600.0), Value(5000.0)})); t188943->put(NM(685), Value(5.0)); t188943->put(NM(505), Value(2.2)); t188943->put(NM(701), Value(false)); t188943->put(NM(1098), TX(305)); t188943->put(NM(192), get(G.SHAPE3_2915, NM(635), SITE(119610))); t188943->put(NM(177), listed({Value(500.0), Value(900.0)})); t188943->put(NM(611), listed({Value(150.0), Value(136.0), Value(118.0)})); t188943->put(NM(1081), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t188943->put(NM(1539), Value(0.0)); t188943->put(NM(475), Value(0.02)); t188943->put(NM(454), Value(0.0)); t188943->put(NM(450), Value(array())); t188943->put(NM(87), Value(1.6)); t188943->put(NM(845), TX(52)); t188943->put(NM(721), Value(13.0)); t188943->put(NM(696), listed({listed({TX(12669), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(12670), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(11732), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(12671), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(12669), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(12672), Value(210.0), Value(260.0), Value(1.0)})})); t188943->put(NM(1114), Value(function(w13114, "species", 1, {}, 2))); t188943->put(NM(732), listed({listed({TX(11632), Value(2.0)}), listed({TX(12011), Value(1.6)}), listed({TX(12010), Value(1.0)}), listed({TX(11634), Value(0.6)})})); t188943->put(NM(589), listed({listed({TX(4898), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(12673), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12674), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12675), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12676), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12677), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(12678), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(11642), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(2016), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12593), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(1075), Value(1.0), Value(0.0), Value(0.0)})})); t188943->put(NM(1563), listed({listed({TX(12679), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12680), Value(1.6), Value(0.0), Value(0.0)})})); Value{t188943}; }), ({ Obj* t188944 = object(30); copyInto(t188944, town2_80168); t188944->put(NM(91), TX(12681)); t188944->put(NM(689), TX(2106)); t188944->put(NM(342), Value(false)); t188944->put(NM(2403), Value(true)); t188944->put(NM(1665), Value(1800.0)); t188944->put(NM(677), Value(690.0)); t188944->put(NM(655), listed({Value(460.0), Value(620.0)})); t188944->put(NM(682), Value(0.5)); t188944->put(NM(61), listed({Value(600.0), Value(2400.0)})); t188944->put(NM(685), Value(5.0)); t188944->put(NM(505), Value(2.6)); t188944->put(NM(701), Value(false)); t188944->put(NM(1098), TX(305)); t188944->put(NM(192), get(G.SHAPE3_2915, NM(635), SITE(119611))); t188944->put(NM(177), listed({Value(500.0), Value(1000.0)})); t188944->put(NM(611), listed({Value(166.0), Value(142.0), Value(112.0)})); t188944->put(NM(1081), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t188944->put(NM(1539), Value(0.22)); t188944->put(NM(475), Value(0.3)); t188944->put(NM(454), Value(0.62)); t188944->put(NM(450), Value(array())); t188944->put(NM(87), Value(1.2)); t188944->put(NM(845), TX(486)); t188944->put(NM(721), Value(15.0)); t188944->put(NM(696), listed({listed({TX(12682), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(12683), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(769), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12684), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(12685), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(12686), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(12683), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(12682), Value(90.0), Value(130.0), Value(1.0)})})); t188944->put(NM(1114), Value(function(w13115, "species", 1, {}, 2))); t188944->put(NM(732), listed({listed({TX(11632), Value(2.0)}), listed({TX(138), Value(2.0)}), listed({TX(11634), Value(1.0)}), listed({TX(12011), Value(0.6)}), listed({TX(12010), Value(0.8)})})); t188944->put(NM(589), listed({listed({TX(12687), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12688), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2963}), listed({TX(12689), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12690), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2963}), listed({TX(12691), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2964}), listed({TX(12692), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2963}), listed({TX(12693), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12694), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2964}), listed({TX(2016), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(12695), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12646), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12696), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2960})})); t188944->put(NM(1563), listed({listed({TX(1227), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12679), Value(1.0), Value(0.0), Value(0.0)})})); Value{t188944}; }), ({ Obj* t188945 = object(38); copyInto(t188945, mojave_80166); copyInto(t188945, water5_80170); t188945->put(NM(91), TX(12697)); t188945->put(NM(677), add(get(G.LEVEL5_2906, NM(1650), SITE(119612)), Value(10.0))); t188945->put(NM(96), Value(2600.0)); t188945->put(NM(714), Value(5.0)); t188945->put(NM(655), listed({Value(340.0), Value(480.0)})); t188945->put(NM(715), Value(2.6)); t188945->put(NM(130), Value(7.0)); t188945->put(NM(672), Value(55.0)); t188945->put(NM(673), Value(26.0)); t188945->put(NM(61), listed({Value(260.0), Value(1700.0)})); t188945->put(NM(682), Value(0.24)); t188945->put(NM(685), Value(13.0)); t188945->put(NM(505), Value(4.0)); t188945->put(NM(175), add(get(G.LEVEL5_2906, NM(1650), SITE(119613)), Value(6.0))); t188945->put(NM(575), Value((-0.5))); t188945->put(NM(676), made(SHAPE(1903), {get(G.LEVEL5_2906, NM(1650), SITE(119614)), listed({Value(36.0), Value(88.0), Value(116.0)})})); t188945->put(NM(567), get(G.BANK3_2907, NM(1650), SITE(119615))); t188945->put(NM(48), Value(true)); t188945->put(NM(192), get(G.SHAPE3_2915, NM(1650), SITE(119616))); t188945->put(NM(1469), listed({Value(146.0), Value(98.0), Value(78.0)})); t188945->put(NM(359), Value(900.0)); t188945->put(NM(697), Value(1700.0)); t188945->put(NM(1597), Value(0.0)); t188945->put(NM(708), Value(90.0)); t188945->put(NM(611), listed({Value(172.0), Value(128.0), Value(96.0)})); t188945->put(NM(1081), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t188945->put(NM(1539), Value(0.2)); t188945->put(NM(566), listed({Value(152.0), Value(98.0), Value(76.0)})); t188945->put(NM(475), Value(0.34)); t188945->put(NM(454), Value(0.0)); t188945->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(26), Value(0.3), Value(0.5), Value(0.08)})})); t188945->put(NM(1114), Value(function(w13116, "species", 1, {}, 2))); t188945->put(NM(696), listed({listed({TX(12698), Value(260.0), Value(300.0)}), listed({TX(12699), Value(160.0), Value(235.0)}), listed({TX(12700), Value(130.0), Value(170.0)}), listed({TX(12701), Value(108.0), Value(126.0)}), listed({TX(12702), Value(152.0), Value(210.0)}), listed({TX(12703), Value(108.0), Value(124.0)}), listed({TX(12699), Value(160.0), Value(252.0)}), listed({TX(12700), Value(130.0), Value(170.0)})})); t188945->put(NM(732), listed({listed({TX(11631), Value(2.4)}), listed({TX(12368), Value(1.6)}), listed({TX(12647), Value(1.4)}), listed({TX(12011), Value(0.6)})})); t188945->put(NM(589), listed({listed({TX(12704), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12705), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(2283), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2964}), listed({TX(12706), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1221), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12645), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(2016), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1075), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12353), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2960}), listed({TX(1228), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2964}), listed({TX(12707), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w13117, "", 1, {}, 2))}), listed({TX(12644), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2962}), listed({TX(12593), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t188945->put(NM(1563), listed({listed({TX(12708), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(616), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_2961})})); Value{t188945}; }), ({ Obj* t188946 = object(46); copyInto(t188946, basin2_80165); t188946->put(NM(91), TX(12709)); t188946->put(NM(737), Value(0.15)); t188946->put(NM(719), Value(false)); t188946->put(NM(704), Value(true)); t188946->put(NM(677), Value(2360.0)); t188946->put(NM(96), Value(4200.0)); t188946->put(NM(714), Value(46.0)); t188946->put(NM(655), listed({Value(360.0), Value(540.0)})); t188946->put(NM(715), Value(7.0)); t188946->put(NM(130), Value(7.4)); t188946->put(NM(672), Value(44.0)); t188946->put(NM(673), Value(24.0)); t188946->put(NM(61), listed({Value(220.0), Value(1700.0)})); t188946->put(NM(682), Value(0.3)); t188946->put(NM(685), Value(22.0)); t188946->put(NM(505), Value(4.0)); t188946->put(NM(575), Value(0.1)); t188946->put(NM(708), Value(90.0)); t188946->put(NM(192), get(G.SHAPE3_2915, NM(3313), SITE(119617))); t188946->put(NM(359), Value(1500.0)); t188946->put(NM(697), Value(2400.0)); t188946->put(NM(1469), listed({Value(112.0), Value(118.0), Value(92.0)})); t188946->put(NM(1597), Value(0.4)); t188946->put(NM(1555), Value(true)); t188946->put(NM(175), Value(1200.0)); t188946->put(NM(845), TX(12609)); t188946->put(NM(1098), TX(623)); t188946->put(NM(1538), Value(false)); t188946->put(NM(138), listed({Value(2000.0), Value(3050.0), ({ const Value t188947[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_2908, undefined, t188947, uint32_t(2)); })})); t188946->put(NM(611), ({ const Value t188948[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_2908, undefined, t188948, uint32_t(2)); })); t188946->put(NM(1081), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t188946->put(NM(1539), Value(0.2)); t188946->put(NM(566), listed({Value(150.0), Value(132.0), Value(116.0)})); t188946->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.1)})})); t188946->put(NM(475), Value(0.74)); t188946->put(NM(454), Value(0.01)); t188946->put(NM(1480), Value(0.24)); t188946->put(NM(1537), listed({Value(156.0), Value(158.0), Value(92.0)})); t188946->put(NM(1554), Value(3000.0)); t188946->put(NM(1114), Value(function(w13118, "species", 3, {}, 2))); t188946->put(NM(696), listed({listed({TX(12710), Value(151.0), Value(164.0)}), listed({TX(12711), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(12712), Value(300.0), Value(460.0)}), listed({TX(12713), Value(151.0), Value(164.0)}), listed({TX(12714), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(12715), Value(151.0), Value(170.0)}), listed({TX(12710), Value(151.0), Value(164.0)}), listed({TX(12716), Value(420.0), Value(760.0)})})); t188946->put(NM(732), listed({listed({TX(12717), Value(2.4)}), listed({TX(12368), Value(1.8)}), listed({TX(11634), Value(1.4)}), listed({TX(138), Value(2.0)})})); t188946->put(NM(692), listed({listed({TX(592), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t188946->put(NM(589), listed({listed({TX(12718), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2960}), listed({TX(12719), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(12720), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm8_2964}), listed({TX(12721), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2966}), listed({TX(12722), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(12723), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2965}), listed({TX(12724), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2965}), listed({TX(12725), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2967}), listed({TX(12726), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(12644), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2962}), listed({TX(1210), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2963}), listed({TX(12727), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_2960}), listed({TX(2016), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1075), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12728), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2960}), listed({TX(12662), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2963})})); t188946->put(NM(1563), listed({listed({TX(1204), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2963}), listed({TX(12729), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_2960}), listed({TX(87), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2963})})); Value{t188946}; }), ({ Obj* t188949 = object(47); copyInto(t188949, basin2_80165); copyInto(t188949, water5_80170); t188949->put(NM(91), TX(12730)); t188949->put(NM(737), Value(1.01)); t188949->put(NM(719), Value(false)); t188949->put(NM(704), Value(false)); t188949->put(NM(677), add(get(G.LEVEL5_2906, NM(1656), SITE(119618)), Value(9.0))); t188949->put(NM(96), Value(2600.0)); t188949->put(NM(714), Value(5.0)); t188949->put(NM(655), listed({Value(340.0), Value(470.0)})); t188949->put(NM(715), Value(2.6)); t188949->put(NM(130), Value(6.0)); t188949->put(NM(672), Value(55.0)); t188949->put(NM(673), Value(26.0)); t188949->put(NM(61), listed({Value(240.0), Value(1600.0)})); t188949->put(NM(682), Value(0.24)); t188949->put(NM(685), Value(14.0)); t188949->put(NM(505), Value(3.0)); t188949->put(NM(175), add(get(G.LEVEL5_2906, NM(1656), SITE(119619)), Value(5.0))); t188949->put(NM(575), Value(0.1)); t188949->put(NM(708), Value(80.0)); t188949->put(NM(676), made(SHAPE(1903), {get(G.LEVEL5_2906, NM(1656), SITE(119620)), listed({Value(30.0), Value(98.0), Value(122.0)})})); t188949->put(NM(567), get(G.BANK3_2907, NM(1656), SITE(119621))); t188949->put(NM(3314), Value(true)); t188949->put(NM(192), get(G.SHAPE3_2915, NM(1656), SITE(119622))); t188949->put(NM(1469), listed({Value(122.0), Value(122.0), Value(116.0)})); t188949->put(NM(359), Value(900.0)); t188949->put(NM(697), Value(1700.0)); t188949->put(NM(1597), Value(0.1)); t188949->put(NM(845), TX(12609)); t188949->put(NM(1538), Value(false)); t188949->put(NM(1098), TX(623)); t188949->put(NM(611), listed({Value(128.0), Value(118.0), Value(86.0)})); t188949->put(NM(1081), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t188949->put(NM(1539), Value(0.16)); t188949->put(NM(566), listed({Value(168.0), Value(162.0), Value(152.0)})); t188949->put(NM(138), listed({add(get(G.LEVEL5_2906, NM(1656), SITE(119623)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t188949->put(NM(475), Value(0.52)); t188949->put(NM(454), Value(0.05)); t188949->put(NM(450), Value(array())); t188949->put(NM(1537), listed({Value(150.0), Value(148.0), Value(92.0)})); t188949->put(NM(1554), Value(2700.0)); t188949->put(NM(1114), Value(function(w13119, "species", 1, {}, 2))); t188949->put(NM(696), listed({listed({TX(12731), Value(500.0), Value(900.0)}), listed({TX(12732), Value(175.0), Value(250.0)}), listed({TX(12733), Value(151.0), Value(170.0)}), listed({TX(12734), Value(160.0), Value(250.0)}), listed({TX(12735), Value(500.0), Value(900.0)}), listed({TX(12732), Value(170.0), Value(252.0)}), listed({TX(12736), Value(500.0), Value(900.0)}), listed({TX(12731), Value(500.0), Value(900.0)}), listed({TX(12716), Value(700.0), Value(1200.0)})})); t188949->put(NM(732), listed({listed({TX(11631), Value(1.6)}), listed({TX(12717), Value(1.8)}), listed({TX(12368), Value(1.2)}), listed({TX(11634), Value(1.4)}), listed({TX(138), Value(1.4)})})); t188949->put(NM(589), listed({listed({TX(12737), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2964}), listed({TX(12738), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2964}), listed({TX(1559), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(12739), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2963}), listed({TX(12641), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12740), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2965}), listed({TX(12723), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2965}), listed({TX(2016), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1075), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12353), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2960}), listed({TX(12719), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12705), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12707), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w13120, "", 1, {}, 2))}), listed({TX(12741), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12644), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2962})})); t188949->put(NM(1563), listed({listed({TX(12675), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2963}), listed({TX(1204), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2963})})); Value{t188949}; }), ({ Obj* t188950 = object(32); copyInto(t188950, mojave_80166); t188950->put(NM(91), TX(12742)); t188950->put(NM(677), Value(700.0)); t188950->put(NM(96), Value(12000.0)); t188950->put(NM(714), Value(8.0)); t188950->put(NM(655), listed({Value(900.0), Value(1500.0)})); t188950->put(NM(715), Value(1.4)); t188950->put(NM(130), Value(3.4)); t188950->put(NM(61), listed({Value(3500.0), Value(12000.0)})); t188950->put(NM(682), Value(0.8)); t188950->put(NM(685), Value(24.0)); t188950->put(NM(505), Value(5.0)); t188950->put(NM(342), Value(false)); t188950->put(NM(565), Value(true)); t188950->put(NM(1597), Value(1.0)); t188950->put(NM(192), get(G.SHAPE3_2915, NM(3315), SITE(119624))); t188950->put(NM(359), Value(1500.0)); t188950->put(NM(697), Value(2300.0)); t188950->put(NM(1098), TX(623)); t188950->put(NM(1469), listed({Value(142.0), Value(112.0), Value(94.0)})); t188950->put(NM(692), Value(array())); t188950->put(NM(611), listed({Value(192.0), Value(168.0), Value(132.0)})); t188950->put(NM(1081), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t188950->put(NM(475), Value(0.26)); t188950->put(NM(454), Value(0.0)); t188950->put(NM(1480), Value(0.0)); t188950->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(26), Value(0.3), Value(0.5), Value(0.08)})})); t188950->put(NM(1114), Value(function(w13121, "species", 1, {}, 2))); t188950->put(NM(696), listed({listed({TX(12743), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(12744), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(12745), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(12746), Value(420.0), Value(760.0)}), listed({TX(12743), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(12747), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(12748), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(12617), Value(1700.0), Value(2700.0)})})); t188950->put(NM(732), listed({listed({TX(12010), Value(2.4)}), listed({TX(12618), Value(1.4)}), listed({TX(12368), Value(1.0)}), listed({TX(12647), Value(1.4)}), listed({TX(12011), Value(1.0)})})); t188950->put(NM(589), listed({listed({TX(12749), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2960}), listed({TX(12750), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12630), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_2960}), listed({TX(12751), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(12752), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(12753), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2963}), listed({TX(1425), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1228), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2964}), listed({TX(1227), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(12593), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2019), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1824), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2963}), listed({TX(12625), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w13122, "", 1, {}, 2))}), listed({TX(2016), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(11922), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2961}), listed({TX(12626), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_2961})})); t188950->put(NM(1563), listed({listed({TX(616), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_2961}), listed({TX(12754), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_2960}), listed({TX(12755), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2963})})); Value{t188950}; }), ({ Obj* t188951 = object(35); copyInto(t188951, get(old3_80163, NM(3316), SITE(119625))); t188951->put(NM(91), TX(12756)); t188951->put(NM(737), Value(0.15)); t188951->put(NM(677), Value(1420.0)); t188951->put(NM(96), Value(5000.0)); t188951->put(NM(714), Value(60.0)); t188951->put(NM(655), listed({Value(420.0), Value(680.0)})); t188951->put(NM(715), Value(7.0)); t188951->put(NM(130), Value(7.4)); t188951->put(NM(672), Value(44.0)); t188951->put(NM(673), Value(24.0)); t188951->put(NM(61), listed({Value(300.0), Value(2400.0)})); t188951->put(NM(682), Value(0.36)); t188951->put(NM(685), Value(20.0)); t188951->put(NM(505), Value(4.0)); t188951->put(NM(3317), Value(true)); t188951->put(NM(708), Value(90.0)); t188951->put(NM(192), ({ const Value t188952[] = {made(SHAPE(1946), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain12_80164, undefined, t188952, uint32_t(1)); })); t188951->put(NM(359), Value(1300.0)); t188951->put(NM(697), Value(2100.0)); t188951->put(NM(1469), listed({Value(148.0), Value(104.0), Value(84.0)})); t188951->put(NM(1555), Value(true)); t188951->put(NM(1098), TX(623)); t188951->put(NM(575), Value((-0.44))); t188951->put(NM(611), listed({Value(162.0), Value(120.0), Value(90.0)})); t188951->put(NM(1081), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t188951->put(NM(566), listed({Value(166.0), Value(104.0), Value(78.0)})); t188951->put(NM(475), Value(0.6)); t188951->put(NM(454), Value(0.03)); t188951->put(NM(1480), Value(0.42)); t188951->put(NM(1114), Value(function(w13123, "species", 1, {}, 2))); t188951->put(NM(696), listed({listed({TX(12757), Value(1810.0), Value(1900.0)}), listed({TX(12758), Value(520.0), Value(900.0)}), listed({TX(12759), Value(260.0), Value(460.0)}), listed({TX(12760), Value(151.0), Value(164.0)}), listed({TX(12761), Value(700.0), Value(1200.0)}), listed({TX(12640), Value(170.0), Value(340.0)}), listed({TX(12757), Value(1810.0), Value(1900.0)}), listed({TX(12758), Value(560.0), Value(900.0)}), listed({TX(12759), Value(280.0), Value(480.0)}), listed({TX(12762), Value(100.0), Value(180.0), Value(1.0)})})); t188951->put(NM(692), listed({listed({TX(592), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(61), Value(0.5), Value(120.0), Value(340.0)})})); t188951->put(NM(589), listed({listed({TX(12763), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_2960}), listed({TX(12764), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(12765), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12766), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2960}), listed({TX(12767), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(12768), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(1221), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_2960}), listed({TX(2016), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1400), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2019), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(2014), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(12769), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2960}), listed({TX(1227), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(12647), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_2960}), listed({TX(12593), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12770), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2963}), listed({TX(1075), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2963})})); t188951->put(NM(1563), listed({listed({TX(12771), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2963}), listed({TX(12772), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12773), Value(1.0), Value(54.0), Value(60.0)})})); Value{t188951}; }), ({ Obj* t188953 = object(32); copyInto(t188953, buttes2_80167); t188953->put(NM(91), TX(12774)); t188953->put(NM(677), Value(1660.0)); t188953->put(NM(96), Value(6000.0)); t188953->put(NM(714), Value(36.0)); t188953->put(NM(655), listed({Value(480.0), Value(800.0)})); t188953->put(NM(715), Value(5.0)); t188953->put(NM(61), listed({Value(700.0), Value(3600.0)})); t188953->put(NM(682), Value(0.46)); t188953->put(NM(685), Value(25.0)); t188953->put(NM(505), Value(5.0)); t188953->put(NM(1640), Value(0.0)); t188953->put(NM(184), Value(true)); t188953->put(NM(192), get(G.SHAPE3_2915, NM(3310), SITE(119626))); t188953->put(NM(359), Value(1700.0)); t188953->put(NM(697), Value(2700.0)); t188953->put(NM(1469), listed({Value(156.0), Value(108.0), Value(100.0)})); t188953->put(NM(1597), Value(0.1)); t188953->put(NM(611), listed({Value(186.0), Value(162.0), Value(140.0)})); t188953->put(NM(1081), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t188953->put(NM(566), listed({Value(172.0), Value(128.0), Value(116.0)})); t188953->put(NM(450), listed({listed({TX(26), Value(0.2), Value(0.5), Value(0.07)})})); t188953->put(NM(475), Value(0.16)); t188953->put(NM(1480), Value(0.0)); t188953->put(NM(454), Value(0.0)); t188953->put(NM(1537), listed({Value(176.0), Value(156.0), Value(104.0)})); t188953->put(NM(1114), Value(function(w13124, "species", 1, {}, 2))); t188953->put(NM(692), listed({listed({TX(592), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t188953->put(NM(696), listed({listed({TX(12775), Value(130.0), Value(220.0)}), listed({TX(12776), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(12777), Value(96.0), Value(103.0)}), listed({TX(12778), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(12775), Value(150.0), Value(260.0)}), listed({TX(12779), Value(151.0), Value(166.0)}), listed({TX(12655), Value(151.0), Value(168.0)})})); t188953->put(NM(732), listed({listed({TX(12368), Value(2.0)}), listed({TX(12647), Value(1.6)}), listed({TX(12717), Value(1.4)}), listed({TX(11634), Value(1.6)})})); t188953->put(NM(589), listed({listed({TX(12780), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(12781), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2963}), listed({TX(12782), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12783), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12784), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm8_2964}), listed({TX(935), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2960}), listed({TX(12558), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_2960}), listed({TX(1075), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12666), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2963}), listed({TX(12728), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2960}), listed({TX(2016), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12772), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(11922), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2961}), listed({TX(1425), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1227), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(12353), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2960})})); t188953->put(NM(1563), listed({listed({TX(12649), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(12629), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2963}), listed({TX(87), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2963})})); Value{t188953}; }), ({ Obj* t188954 = object(38); copyInto(t188954, basin2_80165); t188954->put(NM(91), TX(12785)); t188954->put(NM(719), Value(false)); t188954->put(NM(575), Value(0.1)); t188954->put(NM(677), Value(1500.0)); t188954->put(NM(96), Value(9000.0)); t188954->put(NM(714), Value(10.0)); t188954->put(NM(655), listed({Value(760.0), Value(1200.0)})); t188954->put(NM(715), Value(1.6)); t188954->put(NM(130), Value(4.0)); t188954->put(NM(61), listed({Value(1800.0), Value(8000.0)})); t188954->put(NM(682), Value(0.74)); t188954->put(NM(685), Value(18.0)); t188954->put(NM(505), Value(3.4)); t188954->put(NM(87), Value(0.6)); t188954->put(NM(1597), Value(0.8)); t188954->put(NM(3318), Value(true)); t188954->put(NM(192), get(G.SHAPE3_2915, NM(3315), SITE(119627))); t188954->put(NM(359), Value(1200.0)); t188954->put(NM(697), Value(2000.0)); t188954->put(NM(1098), TX(623)); t188954->put(NM(1538), Value(false)); t188954->put(NM(1469), listed({Value(128.0), Value(108.0), Value(94.0)})); t188954->put(NM(845), TX(179)); t188954->put(NM(708), Value(100.0)); t188954->put(NM(611), listed({Value(146.0), Value(138.0), Value(96.0)})); t188954->put(NM(1081), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t188954->put(NM(1539), Value(0.72)); t188954->put(NM(475), Value(0.22)); t188954->put(NM(454), Value(0.1)); t188954->put(NM(1480), Value(0.0)); t188954->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.05)})})); t188954->put(NM(1537), listed({Value(146.0), Value(156.0), Value(84.0)})); t188954->put(NM(1114), Value(function(w13125, "species", 1, {}, 2))); t188954->put(NM(696), listed({listed({TX(12786), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12787), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(12788), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(12789), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(12790), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(12786), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(12791), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(12792), Value(92.0), Value(150.0), Value(1.0)})})); t188954->put(NM(732), listed({listed({TX(11634), Value(2.0)}), listed({TX(12368), Value(2.0)}), listed({TX(11633), Value(1.6)}), listed({TX(12793), Value(1.4)}), listed({TX(12396), Value(1.4)})})); t188954->put(NM(589), listed({listed({TX(12794), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2963}), listed({TX(12795), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2967}), listed({TX(12796), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2967}), listed({TX(12797), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2963}), listed({TX(12798), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_2960}), listed({TX(12799), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_2960}), listed({TX(12800), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2960}), listed({TX(12801), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2964}), listed({TX(12802), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(12803), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(12695), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2016), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12804), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12805), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_2960}), listed({TX(2012), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(12806), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm8_2964})})); t188954->put(NM(1563), listed({listed({TX(2003), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2963}), listed({TX(12807), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_2960}), listed({TX(12808), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2963})})); Value{t188954}; })});
}
// lap 93722
Value w13146(const Call& c) { Globals& G = *now_; (void)c;     Value t_80259 = c[0]; Value v_80260 = c[1]; Value half6_80261 = c[2]; Value R6_80262 = c[3]; 
Value d_80263 = ({ const Value t189049[] = {Value((num(t_80259) * num(v_80260))), Value(({ double t189050 = (4.0 * num(half6_80261)); (t189050 + (G.TAU37_2994 * num(R6_80262))); }))}; call(G.mod_2995, undefined, t189049, uint32_t(2)); });
if (({ Value t189051 = d_80263; less(t189051, Value((2.0 * num(half6_80261))), 0); })) {
return listed({Value((num(d_80263) - num(half6_80261))), Value(0.0), Value(1.0)});
}
(void)(d_80263 = Value(({ Value t189052 = d_80263; (num(t189052) - (2.0 * num(half6_80261))); })));
if (({ Value t189053 = d_80263; less(t189053, Value((M_PI * num(R6_80262))), 0); })) {
{
double a3_80265 = (num(d_80263) / num(R6_80262));
return listed({add(half6_80261, Value((num(R6_80262) * std::sin(a3_80265)))), Value((num(R6_80262) * (1.0 - std::cos(a3_80265)))), Value(std::cos(a3_80265))});
}
}
(void)(d_80263 = Value(({ Value t189054 = d_80263; (num(t189054) - (M_PI * num(R6_80262))); })));
if (({ Value t189055 = d_80263; less(t189055, Value((2.0 * num(half6_80261))), 0); })) {
return listed({Value((num(half6_80261) - num(d_80263))), Value((2.0 * num(R6_80262))), Value((-1.0))});
}
double a2_80264 = (({ Value t189056 = d_80263; (num(t189056) - (2.0 * num(half6_80261))); }) / num(R6_80262));
return listed({Value(({ double t189057 = (-num(half6_80261)); (t189057 - (num(R6_80262) * std::sin(a2_80264))); })), Value((num(R6_80262) * (1.0 + std::cos(a2_80264)))), Value((-std::cos(a2_80264)))});
}
// wintry 93751
Value w13152(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80291 = c[0]; 
Value d_80292 = ({ const Value t189070[] = {K2_80291}; call(G.doyOf_1039, undefined, t189070, uint32_t(1)); });
return ((less(d_80292, Value(312.0), 1) || less(d_80292, Value(105.0), 0)) ? ({ const Value t189071 = global(NM(50), SITE(119662)); ({ const Value t189072[] = {({ const Value t189073 = global(NM(50), SITE(119663)); ({ const Value t189074[] = {K2_80291}; invoke(t189073, NM(1616), SITE(119664), t189074, uint32_t(1)); }); }), made(SHAPE(1018), {Value(1.0)})}; invoke(t189071, NM(55), SITE(119665), t189072, uint32_t(2)); }); }) : K2_80291);
}
// function 93900
Value w13177(const Call& c) { (void)c;   const double x_80426 = num(c.fn->held_()[0]); const double d_80425 = num(c.fn->held_()[1]);  const Value t189382 = listOf(c[0]); Value a2_80432 = element(t189382, 0.0); Value b_80433 = element(t189382, 1.0); 
return listed({Value((x_80426 + (num(a2_80432) * d_80425))), Value((num(b_80433) - 0.4))});
}
// skihill 94661
Value w13246(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80875 = c[0]; Value i_80876 = c[1]; Value T6_80877 = c[2]; 
Value P15_80878 = ({ const Value t190706[] = {K2_80875, T6_80877, made(SHAPE(1560), {({ const Value t190707 = K2_80875; ({ const Value t190708[] = {Value(0.55), get(T6_80877, NM(302), SITE(120655))}; invoke(t190707, NM(34), SITE(120656), t190708, uint32_t(2)); }); }), Value((less(({ const Value t190709 = T6_80877; ({ const Value t190710[] = {Value(1.0)}; invoke(t190709, NM(61), SITE(120657), t190710, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190706, uint32_t(3)); }); Value run__80879 = (less(get(K2_80875, NM(559), SITE(120664)), Value(0.3), 1) ? ({ const Value t190711 = K2_80875; ({ const Value t190712[] = {({ const Value t190713 = K2_80875; ({ const Value t190714[] = {get(get(K2_80875, NM(207), SITE(120658)), NM(104), SITE(120659)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K2_80875, NM(207), SITE(120660)), NM(502), SITE(120661))))))}; invoke(t190713, NM(480), SITE(120662), t190714, uint32_t(3)); }); })}; invoke(t190711, NM(479), SITE(120663), t190712, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_80880 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_80881 = 0.0;
for (; (e_80881 <= 26.0); (e_80881 = (e_80881 + 1.0))) {
{
double a2_80882 = ((-300.0) + (e_80881 * 24.0));
(void)({ const Value t190716 = l_80880; ({ const Value t190717[] = {listed({Value(a2_80882), Value((((((116.0 * std::exp((-Jpow(((a2_80882 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_80882 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_80882 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t190718[] = {get(i_80876, NM(516), SITE(120665)), Value(e_80881)}; call(G.hash_268, undefined, t190718, uint32_t(2)); })))))})}; invoke(t190716, NM(2), SITE(120666), t190717, uint32_t(1)); }); });
}
} }
(void)({ const Value t190719 = l_80880; ({ const Value t190720[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t190719, NM(2), SITE(120667), t190720, uint32_t(1)); }); });
(void)({ const Value t190721 = P15_80878; ({ const Value t190722[] = {l_80880, ({ const Value t190723 = K2_80875; ({ const Value t190724[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t190723, NM(512), SITE(120668), t190724, uint32_t(2)); }); })}; invoke(t190721, NM(487), SITE(120669), t190722, uint32_t(2)); }); });
(void)({ const Value t190725 = P15_80878; ({ const Value t190726[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__80879, Value(false)}; invoke(t190725, NM(487), SITE(120670), t190726, uint32_t(3)); }); });
(void)({ const Value t190727 = P15_80878; ({ const Value t190728[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__80879, Value(false)}; invoke(t190727, NM(487), SITE(120671), t190728, uint32_t(3)); }); });
{ double e_80883 = 0.0;
for (; (e_80883 < 20.0); (e_80883 = (e_80883 + 1.0))) {
{
double a2_80884 = ((-88.0) + (e_80883 * 10.4));
(void)({ const Value t190730 = P15_80878; ({ const Value t190731[] = {Value(a2_80884), Value((4.0 + (14.0 * num(({ const Value t190732[] = {get(i_80876, NM(516), SITE(120672)), Value(e_80883), Value(2.0)}; call(G.hash_268, undefined, t190732, uint32_t(3)); }))))), Value(13.0), TX(499), Value(e_80883)}; invoke(t190730, NM(500), SITE(120673), t190731, uint32_t(5)); }); });
}
} }
(void)({ const Value t190733 = P15_80878; ({ const Value t190734[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P15_80878, NM(190), SITE(120674)), Value(0.7)}; invoke(t190733, NM(210), SITE(120675), t190734, uint32_t(3)); }); });
{ double e_80885 = 0.0;
for (; (e_80885 < 5.0); (e_80885 = (e_80885 + 1.0))) {
(void)({ const Value t190736 = P15_80878; ({ const Value t190737[] = {listed({listed({listed({Value((14.6 + (e_80885 * 1.7))), Value((2.0 + (e_80885 * 22.0)))}), listed({Value((14.6 + (e_80885 * 1.7))), Value((9.0 + (e_80885 * 22.0)))})})}), get(P15_80878, NM(190), SITE(120676)), Value(1.1)}; invoke(t190736, NM(210), SITE(120677), t190737, uint32_t(3)); }); });
} }
{ double e_80886 = 0.0;
for (; (e_80886 < 9.0); (e_80886 = (e_80886 + 1.0))) {
{
double u_80887 = Jmod(({ double t190739 = (num(get(K2_80875, NM(507), SITE(120678))) * 0.014); (t190739 + (e_80886 / 9.0)); }), 1.0);
(void)({ const Value t190740 = P15_80878; ({ const Value t190741[] = {Value((14.0 + (8.0 * u_80887))), Value(((-1.0) + (104.0 * u_80887))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t190740, NM(488), SITE(120679), t190741, uint32_t(6)); }); });
}
} }
(void)({ const Value t190742 = P15_80878; ({ const Value t190743[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t190742, NM(282), SITE(120680), t190743, uint32_t(8)); }); });
(void)({ const Value t190744 = P15_80878; ({ const Value t190745[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_80876, NM(516), SITE(120681))}; invoke(t190744, NM(495), SITE(120682), t190745, uint32_t(9)); }); });
if (less(get(K2_80875, NM(559), SITE(120683)), Value(0.4), 1)) {
{ double e_80888 = 0.0;
for (; (e_80888 < 5.0); (e_80888 = (e_80888 + 1.0))) {
(void)({ const Value t190747 = P15_80878; ({ const Value t190748[] = {Value((18.0 - (e_80888 * 8.0))), Value((90.0 - (e_80888 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t190747, NM(133), SITE(120684), t190748, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 95037
Value w13280(const Call& c) { (void)c;     Value a2_81120 = c[0]; 
return listed({listed({a2_81120, Value(0.0)}), listed({a2_81120, Value(7.0)})});
}
// snowy6 95273
Value w13307(const Call& c) { (void)c;     Value K2_81259 = c[0]; 
return Value(less(get(K2_81259, NM(559), SITE(121285)), Value(0.4), 1));
}
// table5 95314
Value w13318(const Call& c) { (void)c;     Value P15_81321 = c[0]; Value a2_81322 = c[1]; Value t191875 = c[2]; if (t191875.undef()) t191875 = Value(1.8); Value w_81323 = t191875; 
(void)({ const Value t191876 = P15_81321; ({ const Value t191877[] = {a2_81322, Value(0.7), w_81323, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t191876, NM(488), SITE(121366), t191877, uint32_t(5)); }); });
(void)({ const Value t191878 = P15_81321; ({ const Value t191879[] = {listed({listed({listed({add(a2_81322, Value(0.2)), Value(0.0)}), listed({add(a2_81322, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_81322, w_81323)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_81322, w_81323)) - 0.2)), Value(0.7)})})}), get(P15_81321, NM(190), SITE(121367)), Value(1.0)}; invoke(t191878, NM(210), SITE(121368), t191879, uint32_t(3)); }); });
return undefined;
}
// walkers 95359
Value w13326(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81366 = c[0]; Value q2_81367 = c[1]; Value n3_81368 = c[2]; Value wide4_81369 = c[3]; Value t191953 = c[4]; if (t191953.undef()) t191953 = Value(object()); Value o_81370 = t191953; 
{ Box* e_81371 = box(Value(0.0));
for (bool t191954 = false;; t191954 = true) { if (t191954) { e_81371 = box(e_81371->v); (e_81371->v = Value((num(e_81371->v) + 1.0)));
 } if (!less(e_81371->v, n3_81368, 0)) break;
(void)({ const Value t191955 = K2_81366; ({ const Value t191956[] = {({ Obj* t191957 = object(3); copyInto(t191957, q2_81367); t191957->put(NM(103), ({ Value t191959 = get(q2_81367, NM(103), SITE(121417)); add(t191959, Value((({ Value t191958 = e_81371->v; (num(t191958) - ((num(n3_81368) - 1.0) / 2.0)); }) * num(wide4_81369)))); })); t191957->put(NM(61), Value(function(w13327, "r", 1, {q2_81367, Value(reinterpret_cast<uint64_t>(e_81371), 0)}, 2))); Value{t191957}; }), Value((6.0 + (9.0 * num(({ const Value t191960[] = {get(q2_81367, NM(532), SITE(121418)), e_81371->v, Value(3.0)}; call(G.hash_268, undefined, t191960, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t191961[] = {get(q2_81367, NM(532), SITE(121419)), e_81371->v, Value(4.0)}; call(G.hash_268, undefined, t191961, uint32_t(3)); }))))), ({ Obj* t191962 = object(2); copyInto(t191962, ({ const Value t191963 = K2_81366; ({ const Value t191964[] = {({ double t191965 = (num(get(q2_81367, NM(532), SITE(121420))) * 5.0); add(Value(t191965), e_81371->v); })}; invoke(t191963, NM(578), SITE(121421), t191964, uint32_t(1)); }); })); copyInto(t191962, o_81370); Value{t191962}; }), (truthy(({ const bool t191966 = equal(e_81371->v, Value(0.0)); !t191966 ? Value(t191966) : get(o_81370, NM(2327), SITE(121422)); })) ? TX(970) : Value(0.0)), (less(({ const Value t191970[] = {get(q2_81367, NM(532), SITE(121425)), e_81371->v, Value(5.0)}; call(G.hash_268, undefined, t191970, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t191967 = K2_81366; ({ const Value t191968[] = {add(({ double t191969 = (num(get(q2_81367, NM(532), SITE(121423))) * 5.0); add(Value(t191969), e_81371->v); }), Value(30.0))}; invoke(t191967, NM(578), SITE(121424), t191968, uint32_t(1)); }); }) : Value(0.0))}; invoke(t191955, NM(1606), SITE(121426), t191956, uint32_t(6)); }); });
} }
return undefined;
}
// goldcar 95752
Value w13367(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81593 = c[0]; Value q2_81594 = c[1]; Value T6_81595 = c[2]; 
Value P15_81596 = f419(K2_81593, T6_81595, made(SHAPE(273), {Value((less(({ const Value t192505 = T6_81595; ({ const Value t192506[] = {Value(1.0)}; invoke(t192505, NM(61), SITE(121784), t192506, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t192507 = T6_81595; ({ const Value t192508[] = {get(T6_81595, NM(7), SITE(121785)), get(T6_81595, NM(8), SITE(121786)), Value(2.4)}; invoke(t192507, NM(239), SITE(121787), t192508, uint32_t(3)); }); });
(void)({ const Value t192509 = P15_81596; ({ const Value t192510[] = {listed({listed({Value((-2.3)), Value(0.28)}), listed({Value((-2.35)), Value(0.8)}), listed({Value((-1.6)), Value(0.95)}), listed({Value((-0.9)), Value(1.16)}), listed({Value(0.1), Value(1.14)}), listed({Value(1.2), Value(0.72)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.3), Value(0.28)})}), listed({Value(214.0), Value(170.0), Value(70.0)})}; invoke(t192509, NM(487), SITE(121788), t192510, uint32_t(2)); }); });
(void)({ const Value t192511 = P15_81596; ({ const Value t192512[] = {listed({listed({Value((-1.0)), Value(1.0)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(0.05), Value(1.08)}), listed({Value(0.7), Value(0.84)})}), listed({Value(50.0), Value(54.0), Value(60.0)})}; invoke(t192511, NM(487), SITE(121789), t192512, uint32_t(2)); }); });
for (Walk t192513(listed({Value((-1.4)), Value(1.4)})); t192513.next();) { Value a2_81597 = t192513.now();
(void)({ const Value t192514 = P15_81596; ({ const Value t192515[] = {a2_81597, Value(0.34), Value(0.34), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t192514, NM(349), SITE(121790), t192515, uint32_t(4)); }); });
}
{ double e_81598 = 0.0;
for (; (e_81598 < 5.0); (e_81598 = (e_81598 + 1.0))) {
(void)({ const Value t192517[] = {K2_81593, q2_81594, Value(((e_81598 < 3.0) ? ((-4.4) + (e_81598 * 0.8)) : (1.2 + (e_81598 * 0.8)))), made(SHAPE(1984), {Value(((e_81598 < 3.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_81598) & i32(1.0))) ? TX(1079) : ({ 0.0; undefined; })), ((e_81598 == 2.0) ? TX(636) : ({ 0.0; undefined; }))}), Value(e_81598)}; call(G.one7_3028, undefined, t192517, uint32_t(5)); });
} }
return undefined;
}
// oldadit 96197
Value w13420(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81862 = c[0]; Value q2_81863 = c[1]; Value T6_81864 = c[2]; 
Value P15_81865 = f419(K2_81862, T6_81864, undefined);
(void)({ const Value t193195 = P15_81865; ({ const Value t193196[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t193197 = K2_81862; ({ const Value t193198[] = {({ const Value t193199 = get(K2_81862, NM(207), SITE(122183)); ({ const Value t193200[] = {({ const Value t193205 = ({ Value t193202; t193202 = ({ const Value t193204 = ({ Value t193203 = get(K2_81862, NM(619), SITE(122184)); element(t193203, get(get(K2_81862, NM(504), SITE(122185)), NM(623), SITE(122186))); }); if (t193204.none()) goto L193201; get(t193204, NM(566), SITE(122187)); }); L193201: t193202; }); truthy(t193205) ? t193205 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t193199, NM(193), SITE(122188), t193200, uint32_t(1)); }); }), Value(0.3)}; invoke(t193197, NM(512), SITE(122189), t193198, uint32_t(2)); }); })}; invoke(t193195, NM(487), SITE(122190), t193196, uint32_t(2)); }); });
(void)({ const Value t193206 = P15_81865; ({ const Value t193207[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t193206, NM(487), SITE(122191), t193207, uint32_t(2)); }); });
(void)({ const Value t193208 = P15_81865; ({ const Value t193209[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T6_81864, NM(302), SITE(122192))))))}; invoke(t193208, NM(210), SITE(122193), t193209, uint32_t(3)); }); });
(void)({ const Value t193210 = P15_81865; ({ const Value t193211[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T6_81864, NM(302), SITE(122194))))))}; invoke(t193210, NM(210), SITE(122195), t193211, uint32_t(3)); }); });
(void)({ const Value t193212[] = {P15_81865, TX(12952), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_3034, undefined, t193212, uint32_t(6)); });
(void)({ const Value t193213 = P15_81865; ({ const Value t193214[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t193213, NM(487), SITE(122196), t193214, uint32_t(2)); }); });
if (((less(({ const Value t193215 = T6_81864; ({ const Value t193216[] = {Value(3.0)}; invoke(t193215, NM(61), SITE(122197), t193216, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K2_81862, NM(207), SITE(122198)), NM(577), SITE(122199)), Value(2.0), 0)) && less(get(get(K2_81862, NM(207), SITE(122200)), NM(577), SITE(122201)), Value((-7.0)), 1))) {
{ double e_81866 = 0.0;
for (; (e_81866 < 5.0); (e_81866 = (e_81866 + 1.0))) {
{
double t_81867 = ({ double t193218 = (num(get(K2_81862, NM(507), SITE(122202))) * 1.4); (t193218 + (e_81866 * 1.3)); }); double a2_81868 = (2.6 * std::sin(((t_81867 * 0.7) + e_81866))); double b_81869 = ((3.0 + (1.6 * std::sin(t_81867))) + (e_81866 * 0.5)); double f3_81870 = (0.2 * std::sin(({ double t193219 = (num(get(K2_81862, NM(507), SITE(122203))) * 16.0); (t193219 + e_81866); })));
(void)({ const Value t193220 = P15_81865; ({ const Value t193221[] = {listed({listed({Value((a2_81868 - 0.32)), Value((b_81869 + f3_81870))}), listed({Value(a2_81868), Value(b_81869)}), listed({Value((a2_81868 + 0.32)), Value((b_81869 + f3_81870))}), listed({Value(a2_81868), Value((b_81869 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t193220, NM(487), SITE(122204), t193221, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// outlets 96961
Value w13496(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82363 = c[0]; Value i_82364 = c[1]; Value T6_82365 = c[2]; 
Value P15_82366 = ({ const Value t194555[] = {K2_82363, T6_82365}; call(G.kit4_3044, undefined, t194555, uint32_t(2)); }); Value q2_82367 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_82368 = 0.0;
for (; (e_82368 < 6.0); (e_82368 = (e_82368 + 1.0))) {
{
double a2_82369 = ((-48.0) + (e_82368 * 16.0)); double h4_82370 = (6.0 + (2.0 * num(({ const Value t194557[] = {get(i_82364, NM(516), SITE(123018)), Value(e_82368)}; call(G.hash_268, undefined, t194557, uint32_t(2)); }))));
(void)({ const Value t194558 = P15_82366; ({ const Value t194559[] = {Value(a2_82369), Value((-3.0)), Value(16.0), Value((h4_82370 + 3.0)), element(q2_82367, Jmod(e_82368, 3.0))}; invoke(t194558, NM(488), SITE(123019), t194559, uint32_t(5)); }); });
(void)({ const Value t194560 = P15_82366; ({ const Value t194561[] = {Value((a2_82369 - 0.3)), Value(h4_82370), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t194560, NM(488), SITE(123020), t194561, uint32_t(5)); }); });
(void)({ const Value t194562 = P15_82366; ({ const Value t194563[] = {Value((a2_82369 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t194564 = get(i_82364, NM(516), SITE(123021)); add(t194564, Value(e_82368)); }), made(SHAPE(511), {Value(1.0), Value(0.8)})}; invoke(t194562, NM(495), SITE(123022), t194563, uint32_t(10)); }); });
(void)({ const Value t194565 = P15_82366; ({ const Value t194566[] = {({ Value t194568 = listed({TX(12986), TX(12987), TX(12988), TX(2270), TX(12989), TX(12990)}); element(t194568, Jmod(num(({ double t194567 = e_82368; add(Value(t194567), get(i_82364, NM(516), SITE(123023))); })), 6.0)); }), Value((a2_82369 + 8.0)), Value((h4_82370 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t194565, NM(39), SITE(123024), t194566, uint32_t(5)); }); });
}
} }
(void)({ const Value t194569 = P15_82366; ({ const Value t194570[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t194569, NM(488), SITE(123025), t194570, uint32_t(5)); }); });
(void)({ const Value t194571 = P15_82366; ({ const Value t194572[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t194573 = P15_82366; ({ const Value t194574[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t194573, NM(491), SITE(123026), t194574, uint32_t(1)); }); })}; invoke(t194571, NM(487), SITE(123027), t194572, uint32_t(2)); }); });
for (Walk t194575(listed({listed({Value((-34.0)), TX(186), TX(2161)}), listed({Value((-27.0)), TX(139), TX(821), Value((-1.0))}), listed({Value((-14.0)), TX(1738), TX(12506)}), listed({Value(8.0), TX(772), TX(824)}), listed({Value(16.0), TX(186), TX(2158), Value((-1.0))}), listed({Value(30.0), TX(139), TX(11718)})})); t194575.next();) { const Value t194576 = listOf(t194575.now()); Value d_82371 = element(t194576, 0.0); Value k_82372 = element(t194576, 1.0); Value paint4_82373 = element(t194576, 2.0); Value dir_82374 = element(t194576, 3.0);
(void)({ const Value t194577 = K2_82363; ({ const Value t194578[] = {made(SHAPE(521), {k_82372, add(get(i_82364, NM(103), SITE(123028)), d_82371), ({ const Value t194579 = dir_82374; truthy(t194579) ? t194579 : Value(1.0); }), Value(0.0), Value(4.7), paint4_82373, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_82364, NM(522), SITE(123029))) - 1.0)), Value(function(w13497, "", 1, {K2_82363, i_82364}, 2))}; invoke(t194577, NM(1604), SITE(123030), t194578, uint32_t(3)); }); });
}
for (Walk t194580(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t194580.next();) { Value a2_82376 = t194580.now();
(void)({ const Value t194581[] = {P15_82366, a2_82376, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_82376)) & i32(15.0)))}; call(G.palm2_2727, undefined, t194581, uint32_t(5)); });
}
return undefined;
}
// quiver 98037
Value w13599(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195279[] = {Value(5.0), G.quiver_3099}; call(G.set6_3077, undefined, t195279, uint32_t(2)); });
}
// panes3 98229
Value w13611(const Call& c) { (void)c;     Value a2_82865 = c[0]; Value b_82866 = c[1]; Value n3_82867 = c[2]; Value y02_82868 = c[3]; Value y12_82869 = c[4]; Value t195344 = c[5]; if (t195344.undef()) t195344 = Value(0.08); Value gap3_82870 = t195344; 
Value t_82871 = TX(2);
double w_82872 = (({ double t195345 = (num(b_82866) - num(a2_82865)); (t195345 - (num(gap3_82870) * (num(n3_82867) - 1.0))); }) / num(n3_82867));
{ double i_82873 = 0.0;
for (; less(Value(i_82873), n3_82867, 0); (i_82873 = (i_82873 + 1.0))) {
{
Value x_82874 = add(a2_82865, Value(({ double t195347 = i_82873; (t195347 * num(add(Value(w_82872), gap3_82870))); })));
(void)(t_82871 = ({ Value t195352 = t_82871; add(t195352, glue({TX(89), ({ const Value t195348 = x_82874; ({ const Value t195349[] = {Value(2.0)}; invoke(t195348, NM(437), SITE(123382), t195349, uint32_t(1)); }); }), TX(67), y02_82868, TX(1829), y12_82869, TX(2092), ({ const Value t195350 = add(x_82874, Value(w_82872)); ({ const Value t195351[] = {Value(2.0)}; invoke(t195350, NM(437), SITE(123383), t195351, uint32_t(1)); }); }), TX(1829), y02_82868, TX(4008)})); }));
}
} }
return t_82871;
}
// each 98480
Value w13659(const Call& c) { (void)c;     Value j_83072 = c[0]; 
return made(SHAPE(2038), {Value(equal(j_83072, Value(0.0)))});
}
// hens 98645
Value w13690(const Call& c) { (void)c;     Value K2_83217 = c[0]; Value q2_83218 = c[1]; Value T6_83219 = c[2]; 
{ double j_83220 = 0.0;
for (; (j_83220 < 5.0); (j_83220 = (j_83220 + 1.0))) {
{
double t_83221 = ({ double t196049 = (num(get(K2_83217, NM(507), SITE(123806))) * 0.35); (t196049 + (j_83220 * 1.7)); });
(void)({ const Value t196050 = K2_83217; ({ const Value t196051[] = {TX(1486), add(({ Value t196052 = get(q2_83218, NM(103), SITE(123807)); add(t196052, Value((j_83220 * 0.9))); }), Value((std::sin(t_83221) * 0.7))), Value((num(({ Value t196053 = get(q2_83218, NM(522), SITE(123808)); add(t196053, Value((0.5 * Jmod(j_83220, 3.0)))); })) - 0.5)), made(SHAPE(2049), {Value(((std::cos(t_83221) > 0.0) ? 1.0 : (-1.0))), Value((t_83221 * 7.0)), Value(((std::sin(({ double t196054 = (num(get(K2_83217, NM(507), SITE(123809))) * 2.0); (t196054 + (j_83220 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t196055 = listed({TX(13056), TX(13057), TX(13058)}); element(t196055, Jmod(j_83220, 3.0)); })})}; invoke(t196050, NM(1161), SITE(123810), t196051, uint32_t(4)); }); });
}
} }
return undefined;
}
// wheel5 98957
Value w13725(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83407 = c[0]; Value P15_83408 = c[1]; Value x_83409 = c[2]; Value y_83410 = c[3]; Value r4_83411 = c[4]; Value n3_83412 = c[5]; Value col_83413 = c[6]; 
Value t_83414 = ({ const Value t196673 = K2_83407; ({ const Value t196674[] = {TX(13072), Value((num(({ const Value t196675[] = {get(get(K2_83407, NM(504), SITE(124202)), NM(541), SITE(124203)), Value(0.8), Value(9.0)}; call(G.clamp4_264, undefined, t196675, uint32_t(3)); })) * 0.32))}; invoke(t196673, NM(610), SITE(124204), t196674, uint32_t(2)); }); }); Value l_83415 = Value(array());
{ double j_83416 = 0.0;
for (; less(Value(j_83416), n3_83412, 0); (j_83416 = (j_83416 + 1.0))) {
{
Value a2_83417 = add(t_83414, Value((({ double t196677 = j_83416; (t196677 * G.TAU39_3108); }) / num(n3_83412))));
(void)({ const Value t196678 = l_83415; ({ const Value t196679[] = {listed({listed({add(x_83409, Value(((std::cos(num(a2_83417)) * num(r4_83411)) * 0.22))), add(y_83410, Value(((std::sin(num(a2_83417)) * num(r4_83411)) * 0.24)))}), listed({add(x_83409, Value((std::cos(num(a2_83417)) * num(r4_83411)))), add(y_83410, Value(((std::sin(num(a2_83417)) * num(r4_83411)) * 1.06)))})})}; invoke(t196678, NM(2), SITE(124205), t196679, uint32_t(1)); }); });
}
} }
(void)({ const Value t196680 = P15_83408; ({ const Value t196681[] = {l_83415, col_83413, Value(Jmax(1.1, (((0.3 * num(get(P15_83408, NM(302), SITE(124206)))) * num(r4_83411)) / 1.6)))}; invoke(t196680, NM(210), SITE(124207), t196681, uint32_t(3)); }); });
(void)({ const Value t196682 = get(K2_83407, NM(186), SITE(124208)); invoke(t196682, NM(119), SITE(124209), nullptr, uint32_t(0)); });
(void)({ const Value t196683 = get(K2_83407, NM(186), SITE(124210)); ({ const Value t196684[] = {({ const Value t196685 = P15_83408; ({ const Value t196686[] = {x_83409}; invoke(t196685, NM(481), SITE(124211), t196686, uint32_t(1)); }); }), ({ const Value t196687 = P15_83408; ({ const Value t196688[] = {y_83410}; invoke(t196687, NM(485), SITE(124212), t196688, uint32_t(1)); }); }), Value(({ double t196689 = (num(r4_83411) * 0.72); (t196689 * num(get(P15_83408, NM(302), SITE(124213)))); })), Value(({ double t196690 = (num(r4_83411) * 0.76); (t196690 * num(get(P15_83408, NM(302), SITE(124214)))); })), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t196683, NM(324), SITE(124215), t196684, uint32_t(7)); }); });
(void)({ const Value t196691 = get(K2_83407, NM(186), SITE(124216)); invoke(t196691, NM(291), SITE(124217), nullptr, uint32_t(0)); });
return undefined;
}
// mokoro 99320
Value w13770(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83660 = c[0]; Value i_83661 = c[1]; Value T6_83662 = c[2]; 
if (!truthy(({ const Value t197476[] = {K2_83660, i_83661, Value((-160.0)), Value(160.0)}; call(G.wide2_3142, undefined, t197476, uint32_t(4)); }))) {
return undefined;
}
double u_83663 = Jmod(num(({ double t197479 = ((num(get(K2_83660, NM(507), SITE(124750))) * 0.9) / 300.0); add(Value(t197479), ({ const Value t197477 = T6_83662; ({ const Value t197478[] = {Value(1.0)}; invoke(t197477, NM(61), SITE(124751), t197478, uint32_t(1)); }); })); })), 2.0); double a2_83664 = ((((u_83663 < 1.0) ? u_83663 : (2.0 - u_83663)) * 300.0) - 150.0); double d_83665 = ((u_83663 < 1.0) ? 1.0 : (-1.0)); Value x_83666 = ({ const Value t197480 = K2_83660; ({ const Value t197481[] = {add(get(i_83661, NM(103), SITE(124752)), Value(a2_83664)), get(i_83661, NM(522), SITE(124753))}; invoke(t197480, NM(523), SITE(124754), t197481, uint32_t(2)); }); }); double y_83667 = ({ Value t197484 = ({ const Value t197482 = K2_83660; ({ const Value t197483[] = {Value(G.RIVER2_3150), get(i_83661, NM(522), SITE(124755))}; invoke(t197482, NM(524), SITE(124756), t197483, uint32_t(2)); }); }); (num(t197484) - (0.3 * std::sin((num(get(K2_83660, NM(507), SITE(124757))) * 1.4)))); }); Value P15_83668 = ({ const Value t197485[] = {K2_83660, x_83666, Value(y_83667), get(T6_83662, NM(302), SITE(124758)), get(T6_83662, NM(49), SITE(124759)), Value(d_83665)}; call(G.pen4_2849, undefined, t197485, uint32_t(6)); });
(void)({ const Value t197486[] = {K2_83660, x_83666, Value((y_83667 + 2.0)), Value((4.0 * num(get(T6_83662, NM(302), SITE(124760))))), Value(2.0)}; call(G.ripple_3148, undefined, t197486, uint32_t(5)); });
double sway2_83669 = (std::sin((num(get(K2_83660, NM(507), SITE(124761))) * 0.9)) * 0.5);
Value Q6_83670 = ({ const Value t197487[] = {K2_83660, Value((num(add(get(i_83661, NM(103), SITE(124762)), Value(a2_83664))) - (d_83665 * 2.0))), get(i_83661, NM(522), SITE(124763)), get(T6_83662, NM(49), SITE(124764)), Value(d_83665), Value((y_83667 - (0.2 * num(get(T6_83662, NM(302), SITE(124765))))))}; call(G.spot_3115, undefined, t197487, uint32_t(6)); });
(void)({ const Value t197488 = K2_83660; ({ const Value t197489[] = {get(K2_83660, NM(186), SITE(124766)), ({ const Value t197490 = Q6_83670; ({ const Value t197491[] = {Value(0.0)}; invoke(t197490, NM(481), SITE(124767), t197491, uint32_t(1)); }); }), ({ const Value t197492 = Q6_83670; ({ const Value t197493[] = {Value(0.0)}; invoke(t197492, NM(485), SITE(124768), t197493, uint32_t(1)); }); }), get(T6_83662, NM(302), SITE(124769)), ({ Obj* t197494 = object(5); copyInto(t197494, ({ const Value t197495 = K2_83660; ({ const Value t197496[] = {Value(Jmod(num(get(i_83661, NM(516), SITE(124770))), 37.0))}; invoke(t197495, NM(578), SITE(124771), t197496, uint32_t(1)); }); })); t197494->put(NM(370), Value(d_83665)); t197494->put(NM(49), get(T6_83662, NM(49), SITE(124772))); t197494->put(NM(507), get(K2_83660, NM(507), SITE(124773))); t197494->put(NM(361), TX(1080)); Value{t197494}; })}; invoke(t197488, NM(1614), SITE(124774), t197489, uint32_t(5)); }); });
Value S44_83671 = ({ const Value t197497[] = {K2_83660, add(add(get(i_83661, NM(103), SITE(124775)), Value(a2_83664)), Value((d_83665 * 0.8))), get(i_83661, NM(522), SITE(124776)), get(T6_83662, NM(49), SITE(124777)), Value(d_83665), Value((y_83667 - (0.12 * num(get(T6_83662, NM(302), SITE(124778))))))}; call(G.spot_3115, undefined, t197497, uint32_t(6)); });
(void)({ const Value t197498 = K2_83660; ({ const Value t197499[] = {get(K2_83660, NM(186), SITE(124779)), ({ const Value t197500 = S44_83671; ({ const Value t197501[] = {Value(0.0)}; invoke(t197500, NM(481), SITE(124780), t197501, uint32_t(1)); }); }), ({ const Value t197502 = S44_83671; ({ const Value t197503[] = {Value(0.0)}; invoke(t197502, NM(485), SITE(124781), t197503, uint32_t(1)); }); }), get(T6_83662, NM(302), SITE(124782)), ({ Obj* t197504 = object(5); copyInto(t197504, ({ const Value t197505 = K2_83660; ({ const Value t197506[] = {Value(Jmod(num(get(i_83661, NM(516), SITE(124783))), 41.0))}; invoke(t197505, NM(578), SITE(124784), t197506, uint32_t(1)); }); })); t197504->put(NM(370), Value(d_83665)); t197504->put(NM(49), get(T6_83662, NM(49), SITE(124785))); t197504->put(NM(507), get(K2_83660, NM(507), SITE(124786))); t197504->put(NM(361), TX(1324)); Value{t197504}; })}; invoke(t197498, NM(1614), SITE(124787), t197499, uint32_t(5)); }); });
(void)({ const Value t197507 = P15_83668; ({ const Value t197508[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway2_83669)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway2_83669 * 0.4))), Value(0.0)})})}), get(T6_83662, NM(49), SITE(124788)), Value(Jmax(0.8, (0.07 * num(get(T6_83662, NM(302), SITE(124789))))))}; invoke(t197507, NM(210), SITE(124790), t197508, uint32_t(3)); }); });
(void)({ const Value t197509 = P15_83668; ({ const Value t197510[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t197511 = T6_83662; ({ const Value t197512[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t197511, NM(484), SITE(124791), t197512, uint32_t(1)); }); })}; invoke(t197509, NM(487), SITE(124792), t197510, uint32_t(2)); }); });
return undefined;
}
// function 100493
Value w13871(const Call& c) { (void)c;   const Value P15_84139 = c.fn->held_()[0]; const Value mat5_84140 = c.fn->held_()[1];   
{ double e_84149 = 0.0;
for (; (e_84149 < 3.0); (e_84149 = (e_84149 + 1.0))) {
{
double x_84150 = (1.5 + (e_84149 * 0.62)); double h4_84151 = 1.05;
(void)({ const Value t198943 = P15_84139; ({ const Value t198944[] = {listed({listed({Value((x_84150 - 0.24)), Value(0.0)}), listed({Value((x_84150 - 0.3)), Value(0.6)}), listed({Value((x_84150 - 0.2)), Value(h4_84151)}), listed({Value((x_84150 + 0.2)), Value(h4_84151)}), listed({Value((x_84150 + 0.3)), Value(0.6)}), listed({Value((x_84150 + 0.24)), Value(0.0)})}), ({ const Value t198945[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_84140, undefined, t198945, uint32_t(1)); })}; invoke(t198943, NM(487), SITE(125713), t198944, uint32_t(2)); }); });
(void)({ const Value t198946 = P15_84139; ({ const Value t198947[] = {listed({listed({Value((x_84150 - 0.22)), Value((h4_84151 - 0.04))}), listed({Value((x_84150 - 0.1)), Value((h4_84151 + 0.2))}), listed({Value((x_84150 + 0.12)), Value((h4_84151 + 0.2))}), listed({Value((x_84150 + 0.22)), Value((h4_84151 - 0.04))})}), ({ const Value t198948[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_84140, undefined, t198948, uint32_t(1)); })}; invoke(t198946, NM(487), SITE(125714), t198947, uint32_t(2)); }); });
}
} }
return undefined;
}
// shopAt 101932
Value w14000(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84661 = c[0]; Value X_84662 = c[1]; Value i_84663 = c[2]; 
return ({ const Value t200098[] = {({ const Value t200100 = ({ const Value t200099[] = {get(K2_84661, NM(515), SITE(126300)), X_84662, TX(2175)}; call(G.wordAt_1196, undefined, t200099, uint32_t(3)); }); truthy(t200100) ? t200100 : listed({TX(13116)}); }), i_84663}; call(G.pickOf_1198, undefined, t200098, uint32_t(2)); });
}
// soil 102043
double f14016(double a2_84785, Value K2_84754, Value i_84755) { 
return ({ Value t200386 = ({ const Value t200382 = get(K2_84754, NM(104), SITE(126480)); ({ const Value t200383[] = {add(get(i_84755, NM(103), SITE(126481)), Value(a2_84785)), get(i_84755, NM(522), SITE(126482))}; invoke(t200382, NM(81), SITE(126483), t200383, uint32_t(2)); }); }); (num(t200386) - num(({ const Value t200384 = get(K2_84754, NM(104), SITE(126484)); ({ const Value t200385[] = {get(i_84755, NM(103), SITE(126485)), get(i_84755, NM(522), SITE(126486))}; invoke(t200384, NM(81), SITE(126487), t200385, uint32_t(2)); }); }))); });
}
// spirit 102837
Value w14071(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85335 = c[0]; Value q2_85336 = c[1]; Value T6_85337 = c[2]; 
const Value t202135 = T6_85337; needObject(t202135); Value m3_85338 = get(t202135, NM(302), SITE(127616)); Value P15_85339 = ({ const Value t202136[] = {K2_85335, get(T6_85337, NM(7), SITE(127617)), get(T6_85337, NM(8), SITE(127618)), m3_85338, get(T6_85337, NM(190), SITE(127619))}; call(G.pen5_3198, undefined, t202136, uint32_t(5)); }); Value f3_85340 = get(T6_85337, NM(204), SITE(127620)); const Value t202137 = K2_85335; needObject(t202137); Value c2_85341 = get(t202137, NM(186), SITE(127621)); Value time_85342 = get(t202137, NM(507), SITE(127622));
(void)({ const Value t202138 = T6_85337; ({ const Value t202139[] = {get(T6_85337, NM(7), SITE(127623)), get(T6_85337, NM(8), SITE(127624)), Value(0.7)}; invoke(t202138, NM(239), SITE(127625), t202139, uint32_t(3)); }); });
(void)({ const double t202140 = 0.9; set(c2_85341, NM(290), Value(t202140), SITE(127626)); t202140; });
(void)({ const Value t202141 = P15_85339; ({ const Value t202142[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t202143[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_85340, undefined, t202143, uint32_t(1)); })}; invoke(t202141, NM(488), SITE(127627), t202142, uint32_t(5)); }); });
(void)({ const Value t202144 = P15_85339; ({ const Value t202145[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t202146[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_85340, undefined, t202146, uint32_t(1)); })}; invoke(t202144, NM(488), SITE(127628), t202145, uint32_t(5)); }); });
(void)({ const Value t202147 = P15_85339; ({ const Value t202148[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t202149[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_85340, undefined, t202149, uint32_t(1)); })}; invoke(t202147, NM(488), SITE(127629), t202148, uint32_t(5)); }); });
(void)({ const Value t202150 = P15_85339; ({ const Value t202151[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t202152 = K2_85335; ({ const Value t202153[] = {({ const Value t202154 = K2_85335; ({ const Value t202155[] = {({ const Value t202156 = get(K2_85335, NM(207), SITE(127630)); ({ const Value t202157[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t202156, NM(193), SITE(127631), t202157, uint32_t(1)); }); }), G.WARM15_3189, Value((0.8 * num(get(get(K2_85335, NM(207), SITE(127632)), NM(65), SITE(127633)))))}; invoke(t202154, NM(480), SITE(127634), t202155, uint32_t(3)); }); })}; invoke(t202152, NM(479), SITE(127635), t202153, uint32_t(1)); }); })}; invoke(t202150, NM(488), SITE(127636), t202151, uint32_t(5)); }); });
(void)({ const Value t202158 = P15_85339; ({ const Value t202159[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t202160[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_85340, undefined, t202160, uint32_t(1)); })}; invoke(t202158, NM(722), SITE(127637), t202159, uint32_t(2)); }); });
(void)({ const Value t202161 = P15_85339; ({ const Value t202162[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t202163[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_85340, undefined, t202163, uint32_t(1)); })}; invoke(t202161, NM(722), SITE(127638), t202162, uint32_t(3)); }); });
(void)({ const Value t202164 = P15_85339; ({ const Value t202165[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t202166[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_85340, undefined, t202166, uint32_t(1)); }), Value(false)}; invoke(t202164, NM(349), SITE(127639), t202165, uint32_t(5)); }); });
if (less(get(get(K2_85335, NM(207), SITE(127640)), NM(65), SITE(127641)), Value(0.01), 1)) {
(void)({ const Value t202167[] = {K2_85335, ({ const Value t202168 = P15_85339; ({ const Value t202169[] = {Value(0.0)}; invoke(t202168, NM(481), SITE(127642), t202169, uint32_t(1)); }); }), ({ const Value t202170 = P15_85339; ({ const Value t202171[] = {Value(1.6)}; invoke(t202170, NM(485), SITE(127643), t202171, uint32_t(1)); }); }), Value((1.6 * num(m3_85338))), G.WARM15_3189, Value((0.4 * num(get(get(K2_85335, NM(207), SITE(127644)), NM(65), SITE(127645)))))}; call(G.glow3_3199, undefined, t202167, uint32_t(6)); });
}
{ double e_85343 = 0.0;
for (; (e_85343 < 3.0); (e_85343 = (e_85343 + 1.0))) {
{
Value u_85344 = f379(time_85342, 0.2, e_85343, Value(3.0), undefined);
(void)({ Value t202180 = ({ const Value t202173 = P15_85339; ({ const Value t202174[] = {Value((0.55 + (std::sin(({ double t202175 = (num(u_85344) * 6.0); (t202175 + e_85343); })) * 0.1)))}; invoke(t202173, NM(481), SITE(127646), t202174, uint32_t(1)); }); }); Value t202181 = ({ const Value t202176 = P15_85339; ({ const Value t202177[] = {Value((1.4 + (num(u_85344) * 1.5)))}; invoke(t202176, NM(485), SITE(127647), t202177, uint32_t(1)); }); }); double t202182 = ((0.05 + (num(u_85344) * 0.18)) * num(m3_85338)); Value t202183 = ({ const Value t202178 = K2_85335; ({ const Value t202179[] = {get(get(K2_85335, NM(207), SITE(127648)), NM(506), SITE(127649)), G.WHITE14_3188, Value(0.3)}; invoke(t202178, NM(480), SITE(127650), t202179, uint32_t(3)); }); }); double t202184 = (0.3 * (1.0 - num(u_85344))); f417(c2_85341, t202180, t202181, t202182, t202183, Value(t202184), Value(e_85343)); });
}
} }
return undefined;
}
// function 104679
Value w14176(const Call& c) { (void)c;     Value a2_86117 = c[0]; 
return listed({a2_86117, Value(3.4)});
}
// function 104902
Value w14197(const Call& c) { (void)c;   Box* a2_86297 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_86299 = num(c.fn->held_()[1]); const double up6_86300 = num(c.fn->held_()[2]);  Value __86304 = c[0]; Value e_86305 = c[1]; 
return listed({listed({({ Value t204907 = add(a2_86297->v, Value(0.3)); add(t204907, Value(((num(e_86305) * (w_86299 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t204908 = add(a2_86297->v, Value(0.3)); add(t204908, Value(((num(e_86305) * (w_86299 - 0.6)) / 5.0))); }), Value(up6_86300)})});
}
// date 105436
Value w14243(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t205897[] = {Value(6.0), ({ const Value t205898[] = {Value(function(w14244, "", 1, {}, 2))}; call(G.mid3_3228, undefined, t205898, uint32_t(1)); })}; call(G.set7_3205, undefined, t205897, uint32_t(2)); });
}
// function 106191
Value w14289(const Call& c) { (void)c;   const Value K2_86952 = c.fn->held_()[0]; const Value i_86953 = c.fn->held_()[1];  Value X_86964 = c[0]; 
return ({ const Value t206672 = get(K2_86952, NM(104), SITE(130442)); ({ const Value t206673[] = {X_86964, get(i_86953, NM(522), SITE(130443))}; invoke(t206672, NM(81), SITE(130444), t206673, uint32_t(2)); }); });
}
// night4 106882
Value w14366(const Call& c) { (void)c;     Value e_87484 = c[0]; 
return Value(less(get(e_87484, NM(65), SITE(131412)), Value(0.75), 1));
}
// whitechapel 110686
Value w14644(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88607 = c[0]; Value i_88608 = c[1]; Value T6_88609 = c[2]; 
const Value t211036 = T6_88609; needObject(t211036); Value r4_88610 = get(t211036, NM(61), SITE(132956)); Value P15_88611 = ({ const Value t211037[] = {K2_88607, i_88608, T6_88609}; call(G.begin_3445, undefined, t211037, uint32_t(3)); }); Value q2_88612 = ({ const Value t211038 = T6_88609; ({ const Value t211039[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t211038, NM(484), SITE(132957), t211039, uint32_t(1)); }); }); Value roof6_88613 = ({ const Value t211040 = T6_88609; ({ const Value t211041[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t211040, NM(484), SITE(132958), t211041, uint32_t(1)); }); });
(void)({ const Value t211042 = P15_88611; ({ const Value t211043[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_88612}; invoke(t211042, NM(488), SITE(132959), t211043, uint32_t(5)); }); });
(void)({ const Value t211044 = P15_88611; ({ const Value t211045[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof6_88613}; invoke(t211044, NM(487), SITE(132960), t211045, uint32_t(2)); }); });
(void)({ const Value t211046 = P15_88611; ({ const Value t211047[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_88612}; invoke(t211046, NM(488), SITE(132961), t211047, uint32_t(5)); }); });
(void)({ const Value t211048 = P15_88611; ({ const Value t211049[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof6_88613}; invoke(t211048, NM(487), SITE(132962), t211049, uint32_t(2)); }); });
(void)({ const Value t211050 = P15_88611; ({ const Value t211051[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_88612}; invoke(t211050, NM(488), SITE(132963), t211051, uint32_t(5)); }); });
(void)({ const Value t211052 = P15_88611; ({ const Value t211053[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof6_88613}; invoke(t211052, NM(487), SITE(132964), t211053, uint32_t(2)); }); });
(void)({ const Value t211054 = P15_88611; ({ const Value t211055[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t211054, NM(210), SITE(132965), t211055, uint32_t(1)); }); });
{ double e_88614 = 0.0;
for (; (e_88614 < 4.0); (e_88614 = (e_88614 + 1.0))) {
(void)({ const Value t211057 = P15_88611; ({ const Value t211058[] = {listed({listed({Value(((-1.6) + (e_88614 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_88614 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_88614 * 3.2))), Value(3.5), Value(((-0.4) + (e_88614 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_88614 * 3.2))), Value(1.2)})}), ({ const Value t211059[] = {K2_88607, ({ const Value t211060[] = {Value(e_88614)}; call(r4_88610, undefined, t211060, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane7_3197, undefined, t211059, uint32_t(3)); })}; invoke(t211057, NM(722), SITE(132966), t211058, uint32_t(2)); }); });
} }
(void)({ const Value t211061 = P15_88611; ({ const Value t211062[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t211063 = T6_88609; ({ const Value t211064[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t211063, NM(484), SITE(132967), t211064, uint32_t(1)); }); })}; invoke(t211061, NM(488), SITE(132968), t211062, uint32_t(5)); }); });
(void)({ Value t211067 = get(i_88608, NM(516), SITE(132969)); f3307(K2_88607, P15_88611, Value(17.0), Value(11.0), t211067, ({ const Value t211065 = T6_88609; ({ const Value t211066[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t211065, NM(484), SITE(132970), t211066, uint32_t(1)); }); }), TX(2243)); });
return undefined;
}
// boards 111042
Value w14672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88844 = c[0]; Value q2_88845 = c[1]; Value T6_88846 = c[2]; 
Value P15_88847 = ({ const Value t211792[] = {K2_88844, T6_88846}; call(G.small6_3446, undefined, t211792, uint32_t(2)); }); const Value t211793 = T6_88846; needObject(t211793); Value r4_88848 = get(t211793, NM(61), SITE(133385));
{ double j_88849 = 0.0;
for (; (j_88849 < 7.0); (j_88849 = (j_88849 + 1.0))) {
{
double a2_88850 = ((-3.0) + (j_88849 * 0.85)); double h4_88851 = (2.0 + (0.7 * num(({ const Value t211795[] = {Value(j_88849)}; call(r4_88848, undefined, t211795, uint32_t(1)); })))); double t_88852 = (0.18 * (num(({ const Value t211796[] = {Value((20.0 + j_88849))}; call(r4_88848, undefined, t211796, uint32_t(1)); })) - 0.3));
(void)({ const Value t211797 = P15_88847; ({ const Value t211798[] = {listed({listed({Value((a2_88850 - 0.16)), Value(0.0)}), listed({Value(((a2_88850 - 0.34) + (t_88852 * 0.5))), Value((h4_88851 * 0.5)), Value((a2_88850 + t_88852)), Value(h4_88851)}), listed({Value(((a2_88850 + 0.34) + (t_88852 * 0.5))), Value((h4_88851 * 0.5)), Value((a2_88850 + 0.16)), Value(0.0)})}), ({ const Value t211799 = T6_88846; ({ const Value t211800[] = {({ Value t211803 = G.SHADE_3441; element(t211803, Jmod(({ double t211802 = j_88849; (t211802 + double(i32((num(({ const Value t211801[] = {Value(9.0)}; call(r4_88848, undefined, t211801, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t211799, NM(204), SITE(133386), t211800, uint32_t(1)); }); })}; invoke(t211797, NM(722), SITE(133387), t211798, uint32_t(2)); }); });
(void)({ const Value t211804 = P15_88847; ({ const Value t211805[] = {listed({listed({listed({Value(a2_88850), Value(0.1)}), listed({Value((a2_88850 + t_88852)), Value((h4_88851 - 0.1))})})}), ({ const Value t211806 = K2_88844; ({ const Value t211807[] = {G.WHITE17_3434, Value(0.55)}; invoke(t211806, NM(479), SITE(133388), t211807, uint32_t(2)); }); }), Value(0.8)}; invoke(t211804, NM(210), SITE(133389), t211805, uint32_t(3)); }); });
}
} }
(void)({ const Value t211808 = P15_88847; ({ const Value t211809[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t211810 = T6_88846; ({ const Value t211811[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t211810, NM(204), SITE(133390), t211811, uint32_t(1)); }); })}; invoke(t211808, NM(488), SITE(133391), t211809, uint32_t(5)); }); });
if (less(get(get(K2_88844, NM(207), SITE(133392)), NM(65), SITE(133393)), Value(0.5), 0)) {
(void)({ const Value t211812[] = {K2_88844, add(get(q2_88845, NM(103), SITE(133394)), Value(4.2)), get(q2_88845, NM(522), SITE(133395)), get(q2_88845, NM(532), SITE(133396)), made(SHAPE(636), {TX(509)})}; call(G.swim_3452, undefined, t211812, uint32_t(5)); });
}
return undefined;
}
// function 111208
Value w14690(const Call& c) { (void)c;   const Value K2_88992 = c.fn->held_()[0]; const Value q2_88993 = c.fn->held_()[1];  Value X_88996 = c[0]; 
return ({ const Value t212159 = get(K2_88992, NM(104), SITE(133654)); ({ const Value t212160[] = {X_88996, get(q2_88993, NM(522), SITE(133655))}; invoke(t212159, NM(81), SITE(133656), t212160, uint32_t(2)); }); });
}
// yellowbridge 113267
Value w14841(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89963 = c[0]; Value i_89964 = c[1]; Value T6_89965 = c[2]; 
Value z_89966 = get(i_89964, NM(522), SITE(135318)); double m3_89967 = ({ Value t215004 = get(K2_89963, NM(116), SITE(135319)); (num(t215004) / num(add(z_89966, get(K2_89963, NM(517), SITE(135320))))); }); Value P15_89968 = ({ const Value t215005[] = {K2_89963, ({ const Value t215006 = K2_89963; ({ const Value t215007[] = {get(i_89964, NM(103), SITE(135321)), z_89966}; invoke(t215006, NM(523), SITE(135322), t215007, uint32_t(2)); }); }), ({ const Value t215008 = K2_89963; ({ const Value t215009[] = {Value(0.0), z_89966}; invoke(t215008, NM(524), SITE(135323), t215009, uint32_t(2)); }); }), Value(m3_89967), get(T6_89965, NM(49), SITE(135324))}; call(G.pen5_3198, undefined, t215005, uint32_t(5)); }); const Value t215010 = T6_89965; needObject(t215010); Value mat5_89969 = get(t215010, NM(484), SITE(135325)); Value con_89970 = ({ const Value t215011[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_89969, undefined, t215011, uint32_t(1)); }); double E2_89972 = 3400.0; double x02_89973 = Jmax((-E2_89972), ((({ Value t215014 = get(get(K2_89963, NM(488), SITE(135326)), NM(7), SITE(135327)); (num(t215014) - num(({ const Value t215012 = P15_89968; ({ const Value t215013[] = {Value(0.0)}; invoke(t215012, NM(481), SITE(135328), t215013, uint32_t(1)); }); }))); }) / m3_89967) - 60.0)); double x12_89974 = Jmin(E2_89972, ((({ Value t215017 = get(K2_89963, NM(526), SITE(135329)); (num(t215017) - num(({ const Value t215015 = P15_89968; ({ const Value t215016[] = {Value(0.0)}; invoke(t215015, NM(481), SITE(135330), t215016, uint32_t(1)); }); }))); }) / m3_89967) + 60.0));
if ((x12_89974 <= x02_89973)) {
return undefined;
}
(void)({ const double t215018 = 0.7; set(get(K2_89963, NM(186), SITE(135331)), NM(290), Value(t215018), SITE(135332)); t215018; });
Value l_89975 = Value(array());
{ double e_89978 = 0.0;
for (; (e_89978 <= 60.0); (e_89978 = (e_89978 + 1.0))) {
{
Value x_89979 = ({ const Value t215020[] = {Value(x02_89973), Value(x12_89974), Value((e_89978 / 60.0))}; call(G.mix3_265, undefined, t215020, uint32_t(3)); });
(void)({ const Value t215021 = l_89975; ({ const Value t215022[] = {listed({x_89979, Value(f14842(x_89979))})}; invoke(t215021, NM(2), SITE(135333), t215022, uint32_t(1)); }); });
}
} }
(void)({ const Value t215023 = P15_89968; ({ const Value t215024[] = {({ const Value t215029 = ({ const Value t215027 = ({ const Value t215025 = global(NM(122), SITE(135334)); ({ const Value t215026[] = {made(SHAPE(6), {Value((std::floor(((x12_89974 - x02_89973) / 42.0)) + 1.0))}), Value(function(w14843, "", 2, {Value(x02_89973)}, 2))}; invoke(t215025, NM(123), SITE(135335), t215026, uint32_t(2)); }); }); ({ const Value t215028[] = {Value(function(w14844, "", 1, {Value(x12_89974)}, 2))}; invoke(t215027, NM(70), SITE(135336), t215028, uint32_t(1)); }); }); ({ const Value t215030[] = {Value(function(w14845, "", 1, {}, 2))}; invoke(t215029, NM(16), SITE(135337), t215030, uint32_t(1)); }); }), con_89970, Value(Jmax(1.0, (4.0 * m3_89967)))}; invoke(t215023, NM(210), SITE(135338), t215024, uint32_t(3)); }); });
(void)({ const Value t215031 = P15_89968; ({ const Value t215032[] = {({ Arr* t215033 = array(2); spread(t215033, ({ const Value t215034 = l_89975; ({ const Value t215035[] = {Value(function(w14846, "", 1, {}, 2))}; invoke(t215034, NM(16), SITE(135339), t215035, uint32_t(1)); }); })); spread(t215033, ({ const Value t215038 = ({ const Value t215037 = ({ const Value t215036 = l_89975; invoke(t215036, NM(74), SITE(135340), nullptr, uint32_t(0)); }); invoke(t215037, NM(59), SITE(135341), nullptr, uint32_t(0)); }); ({ const Value t215039[] = {Value(function(w14847, "", 1, {}, 2))}; invoke(t215038, NM(16), SITE(135342), t215039, uint32_t(1)); }); })); Value{t215033}; }), con_89970, Value(false)}; invoke(t215031, NM(487), SITE(135343), t215032, uint32_t(3)); }); });
(void)({ const Value t215040 = P15_89968; ({ const Value t215041[] = {listed({({ const Value t215042 = l_89975; ({ const Value t215043[] = {Value(function(w14848, "", 1, {}, 2))}; invoke(t215042, NM(16), SITE(135344), t215043, uint32_t(1)); }); })}), ({ const Value t215044[] = {K2_89963, Value(0.25)}; call(G.dark3_3510, undefined, t215044, uint32_t(2)); }), Value(1.0)}; invoke(t215040, NM(210), SITE(135345), t215041, uint32_t(3)); }); });
for (Walk t215045(listed({Value((-1.0)), Value(1.0)})); t215045.next();) { Value d_89990 = t215045.now();
{
double x_89991 = (num(d_89990) * 183.0);
(void)({ const Value t215046 = P15_89968; ({ const Value t215047[] = {Value((x_89991 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_89970, Value(false)}; invoke(t215046, NM(488), SITE(135346), t215047, uint32_t(6)); }); });
(void)({ const Value t215048 = P15_89968; ({ const Value t215049[] = {listed({listed({Value((x_89991 - 3.6)), Value(0.0)}), listed({Value((x_89991 - 2.0)), Value(131.0)}), listed({Value((x_89991 + 2.0)), Value(131.0)}), listed({Value((x_89991 + 3.6)), Value(0.0)})}), con_89970, Value((m3_89967 > 0.5))}; invoke(t215048, NM(487), SITE(135347), t215049, uint32_t(3)); }); });
Value f3_89992 = Value(array());
{ double e_89993 = 1.0;
for (; (e_89993 <= 21.0); (e_89993 = (e_89993 + 1.0))) {
(void)({ const Value t215051 = f3_89992; ({ const Value t215052[] = {listed({listed({Value(x_89991), Value((76.0 + (e_89993 * 2.3)))}), listed({Value((x_89991 - (e_89993 * 8.2))), Value(59.0)})}), listed({listed({Value(x_89991), Value((76.0 + (e_89993 * 2.3)))}), listed({Value((x_89991 + (e_89993 * 8.2))), Value(59.0)})})}; invoke(t215051, NM(2), SITE(135348), t215052, uint32_t(2)); }); });
} }
(void)({ const Value t215053 = P15_89968; ({ const Value t215054[] = {f3_89992, ({ const Value t215055 = K2_89963; ({ const Value t215056[] = {({ const Value t215057 = K2_89963; ({ const Value t215058[] = {({ const Value t215059 = K2_89963; ({ const Value t215060[] = {({ const Value t215061 = K2_89963; ({ const Value t215062[] = {z_89966, ({ const Value t215063 = get(K2_89963, NM(207), SITE(135349)); ({ const Value t215064[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t215063, NM(193), SITE(135350), t215064, uint32_t(1)); }); })}; invoke(t215061, NM(372), SITE(135351), t215062, uint32_t(2)); }); }), get(get(K2_89963, NM(207), SITE(135352)), NM(104), SITE(135353)), Value((0.4 * (1.0 - num(get(get(K2_89963, NM(207), SITE(135354)), NM(502), SITE(135355))))))}; invoke(t215059, NM(480), SITE(135356), t215060, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K2_89963, NM(207), SITE(135357)), NM(65), SITE(135358)))))}; invoke(t215057, NM(480), SITE(135359), t215058, uint32_t(3)); }); })}; invoke(t215055, NM(479), SITE(135360), t215056, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_89967)))}; invoke(t215053, NM(210), SITE(135361), t215054, uint32_t(3)); }); });
if (less(get(get(K2_89963, NM(207), SITE(135362)), NM(65), SITE(135363)), Value(0.01), 1)) {
(void)({ const Value t215065[] = {K2_89963, ({ const Value t215066 = P15_89968; ({ const Value t215067[] = {Value(x_89991)}; invoke(t215066, NM(481), SITE(135364), t215067, uint32_t(1)); }); }), ({ const Value t215068 = P15_89968; ({ const Value t215069[] = {Value(96.0)}; invoke(t215068, NM(485), SITE(135365), t215069, uint32_t(1)); }); }), Value((60.0 * m3_89967)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K2_89963, NM(207), SITE(135366)), NM(65), SITE(135367)))))}; call(G.glow3_3199, undefined, t215065, uint32_t(6)); });
}
for (Walk t215070(listed({Value((-34.0)), Value(34.0)})); t215070.next();) { Value e_89994 = t215070.now();
(void)({ const Value t215071 = P15_89968; ({ const Value t215072[] = {Value((num(add(Value(x_89991), e_89994)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_89970, Value(false)}; invoke(t215071, NM(488), SITE(135368), t215072, uint32_t(6)); }); });
}
}
}
(void)({ const Value t215073[] = {K2_89963, P15_89968, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED15_3503}; call(G.lampRow_3258, undefined, t215073, uint32_t(4)); });
(void)({ const Value t215074[] = {K2_89963, P15_89968, ({ const Value t215077 = ({ const Value t215075 = global(NM(122), SITE(135369)); ({ const Value t215076[] = {made(SHAPE(6), {Value(Jmin(90.0, std::floor(((x12_89974 - x02_89973) / 45.0))))}), Value(function(w14849, "", 2, {Value(x02_89973)}, 2))}; invoke(t215075, NM(123), SITE(135370), t215076, uint32_t(2)); }); }); ({ const Value t215078[] = {Value(function(w14850, "", 1, {}, 2))}; invoke(t215077, NM(16), SITE(135371), t215078, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_3258, undefined, t215074, uint32_t(6)); });
{ double e_89998 = 0.0;
for (; (e_89998 < 7.0); (e_89998 = (e_89998 + 1.0))) {
{
double u_89999 = (Jmod((Jmod(({ double t215081 = ({ Value t215080 = get(K2_89963, NM(507), SITE(135372)); (num(t215080) * (truthy(double(i32(e_89998) & i32(1.0))) ? 26.0 : (-26.0))); }); (t215081 + (e_89998 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_89999 > x02_89973) && (u_89999 < x12_89974))) {
{
(void)({ Value t215087 = get(K2_89963, NM(186), SITE(135376)); ({ const Value t215086 = (less(get(get(K2_89963, NM(207), SITE(135374)), NM(65), SITE(135375)), Value(0.4), 1) ? ({ const Value t215082 = K2_89963; ({ const Value t215083[] = {(truthy(double(i32(e_89998) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t215082, NM(479), SITE(135373), t215083, uint32_t(2)); }); }) : ({ const Value t215084[] = {({ Value t215085 = G.SHADE_3441; element(t215085, Jmod(e_89998, 6.0)); })}; call(mat5_89969, undefined, t215084, uint32_t(1)); })); set(t215087, NM(27), t215086, SITE(135377)); t215086; }); });
(void)({ const Value t215088 = get(K2_89963, NM(186), SITE(135378)); ({ const Value t215089[] = {({ const Value t215090 = P15_89968; ({ const Value t215091[] = {Value(u_89999)}; invoke(t215090, NM(481), SITE(135379), t215091, uint32_t(1)); }); }), ({ const Value t215092 = P15_89968; ({ const Value t215093[] = {Value((f14842(Value(u_89999)) + 4.6))}; invoke(t215092, NM(485), SITE(135380), t215093, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_89967))), Value(Jmax(1.2, (2.4 * m3_89967)))}; invoke(t215088, NM(46), SITE(135381), t215089, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 113972
Value w14917(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90475 = c.fn->held_()[0]; const Value q2_90476 = c.fn->held_()[1]; const double dir_90478 = num(c.fn->held_()[2]); const Value u_90479 = c.fn->held_()[3]; const Value T6_90477 = c.fn->held_()[4];   
{ double e_90485 = 0.0;
for (; (e_90485 < 6.0); (e_90485 = (e_90485 + 1.0))) {
(void)({ const Value t216684 = K2_90475; ({ const Value t216685[] = {({ Value t216687 = get(q2_90476, NM(103), SITE(136225)); add(t216687, Value((dir_90478 * ({ double t216686 = (num(u_90479) - (truthy(e_90485) ? 1.6 : 0.0)); (t216686 - (e_90485 * 0.8)); })))); }), ({ Value t216688 = get(q2_90476, NM(522), SITE(136226)); add(t216688, Value((Jmod(e_90485, 3.0) * 0.4))); }), ({ Obj* t216689 = object(4); copyInto(t216689, ({ const Value t216690 = K2_90475; ({ const Value t216691[] = {({ Value t216692 = get(q2_90476, NM(532), SITE(136227)); add(t216692, Value(e_90485)); })}; invoke(t216690, NM(578), SITE(136228), t216691, uint32_t(1)); }); })); t216689->put(NM(370), Value(dir_90478)); t216689->put(NM(784), Value(({ double t216693 = (num(u_90479) * 4.0); (t216693 + e_90485); }))); copyInto(t216689, (truthy(e_90485) ? Value(object()) : made(SHAPE(249), {TX(13487), TX(13487)}))); Value{t216689}; })}; invoke(t216684, NM(579), SITE(136229), t216685, uint32_t(3)); }); });
} }
const Value t216696 = listOf(({ const Value t216694[] = {K2_90475, ({ Value t216695 = get(q2_90476, NM(103), SITE(136230)); add(t216695, Value((dir_90478 * num(add(u_90479, Value(0.5)))))); }), get(q2_90476, NM(522), SITE(136231))}; call(G.foot4_3249, undefined, t216694, uint32_t(3)); })); Value x_90481 = element(t216696, 0.0); Value y_90482 = element(t216696, 1.0); Value m3_90483 = element(t216696, 2.0); Value P15_90484 = ({ const Value t216697[] = {K2_90475, x_90481, y_90482, m3_90483, get(T6_90477, NM(190), SITE(136232)), Value(dir_90478)}; call(G.pen5_3198, undefined, t216697, uint32_t(6)); });
(void)({ const Value t216698 = P15_90484; ({ const Value t216699[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t216700 = K2_90475; ({ const Value t216701[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t216700, NM(479), SITE(136233), t216701, uint32_t(1)); }); })}; invoke(t216698, NM(488), SITE(136234), t216699, uint32_t(5)); }); });
(void)({ const Value t216702 = P15_90484; ({ const Value t216703[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t216704 = T6_90477; ({ const Value t216705[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t216704, NM(204), SITE(136235), t216705, uint32_t(1)); }); }), Value(1.0)}; invoke(t216702, NM(210), SITE(136236), t216703, uint32_t(3)); }); });
(void)({ const Value t216706[] = {K2_90475, ({ const Value t216707 = P15_90484; ({ const Value t216708[] = {Value(0.0)}; invoke(t216707, NM(481), SITE(136237), t216708, uint32_t(1)); }); }), ({ const Value t216709 = P15_90484; ({ const Value t216710[] = {Value(0.83)}; invoke(t216709, NM(485), SITE(136238), t216710, uint32_t(1)); }); }), Value((6.0 * num(m3_90483))), G.WARM19_3501, Value(0.6)}; call(G.glow3_3199, undefined, t216706, uint32_t(6)); });
return undefined;
}
// blackbear 114010
Value w14922(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90507 = c[0]; Value q2_90508 = c[1]; Value T6_90509 = c[2]; 
double dir_90510 = (less(({ const Value t216765 = T6_90509; ({ const Value t216766[] = {Value(1.0)}; invoke(t216765, NM(61), SITE(136276), t216766, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t216768 = listOf(({ const Value t216767[] = {K2_90507, T6_90509, Value(0.7), Value(26.0)}; call(G.pace3_3551, undefined, t216767, uint32_t(4)); })); Value u_90511 = element(t216768, 0.0); Value a2_90512 = element(t216768, 1.0); Value f3_90513 = get(T6_90509, NM(204), SITE(136277));
(void)({ const Value t216769[] = {K2_90507, a2_90512, Value(function(w14923, "", 0, {K2_90507, q2_90508, Value(dir_90510), u_90511, T6_90509, f3_90513}, 2))}; call(G.faded2_3552, undefined, t216769, uint32_t(3)); });
return undefined;
}
// yachtrow 114332
Value w14955(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90638 = c[0]; Value i_90639 = c[1]; Value T6_90640 = c[2]; 
Value mat5_90641 = ({ const Value t217066[] = {K2_90638}; call(G.near6_3195, undefined, t217066, uint32_t(1)); }); Value z_90642 = get(i_90639, NM(522), SITE(136448)); double m3_90643 = ({ Value t217067 = get(K2_90638, NM(116), SITE(136449)); (num(t217067) / num(add(z_90642, get(K2_90638, NM(517), SITE(136450))))); }); const Value t217068 = K2_90638; needObject(t217068); Value L5_90644 = get(t217068, NM(207), SITE(136451)); Value night11_90645 = ({ const Value t217069 = L5_90644; ({ const Value t217070[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t217069, NM(220), SITE(136452), t217070, uint32_t(4)); }); });
{ Box* e_90646 = box(Value(3.0));
for (bool t217071 = false;; t217071 = true) { if (t217071) { e_90646 = box(e_90646->v); (e_90646->v = Value((num(e_90646->v) - 1.0)));
 } if (!less(e_90646->v, Value(0.0), 3)) break;
{
double len3_90648 = (30.0 + (26.0 * num(f14956(1.0, i_90639, e_90646)))); double a2_90649 = ((-96.0) + (num(e_90646->v) * 58.0)); double h4_90650 = (len3_90648 / 34.0); Value P15_90651 = ({ const Value t217072[] = {K2_90638, ({ const Value t217073 = K2_90638; ({ const Value t217074[] = {add(get(i_90639, NM(103), SITE(136453)), Value(a2_90649)), z_90642}; invoke(t217073, NM(523), SITE(136454), t217074, uint32_t(2)); }); }), ({ const Value t217075 = K2_90638; ({ const Value t217076[] = {Value((0.08 * std::sin(num(({ double t217077 = (num(get(K2_90638, NM(507), SITE(136455))) * 0.7); add(Value(t217077), e_90646->v); }))))), z_90642}; invoke(t217075, NM(524), SITE(136456), t217076, uint32_t(2)); }); }), Value(m3_90643), get(T6_90640, NM(49), SITE(136457)), Value((truthy(double(i32(num(e_90646->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3198, undefined, t217072, uint32_t(6)); }); Value hull6_90652 = ({ const Value t217078[] = {(less(f14956(2.0, i_90639, e_90646), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f14956(2.0, i_90639, e_90646), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_90641, undefined, t217078, uint32_t(1)); }); Value white2_90653 = ({ const Value t217079[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_90641, undefined, t217079, uint32_t(1)); }); Value win3_90654 = ({ const Value t217080 = K2_90638; ({ const Value t217081[] = {({ const Value t217082 = K2_90638; ({ const Value t217083[] = {({ const Value t217084 = L5_90644; ({ const Value t217085[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t217084, NM(193), SITE(136458), t217085, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night11_90645)))}; invoke(t217082, NM(480), SITE(136459), t217083, uint32_t(3)); }); })}; invoke(t217080, NM(479), SITE(136460), t217081, uint32_t(1)); }); });
(void)({ const double t217086 = 0.9; set(get(K2_90638, NM(186), SITE(136461)), NM(290), Value(t217086), SITE(136462)); t217086; });
if ((({ Value t217089 = ({ const Value t217087 = P15_90651; ({ const Value t217088[] = {Value((-60.0))}; invoke(t217087, NM(481), SITE(136463), t217088, uint32_t(1)); }); }); less(t217089, add(get(K2_90638, NM(526), SITE(136464)), Value(300.0)), 1); }) || ({ Value t217092 = ({ const Value t217090 = P15_90651; ({ const Value t217091[] = {Value(60.0)}; invoke(t217090, NM(481), SITE(136465), t217091, uint32_t(1)); }); }); less(t217092, Value((num(get(get(K2_90638, NM(488), SITE(136466)), NM(7), SITE(136467))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t217093 = P15_90651; ({ const Value t217094[] = {listed({listed({Value(((-len3_90648) / 2.0)), Value((-0.4))}), listed({Value((((-len3_90648) / 2.0) - 0.4)), Value((2.4 * h4_90650))}), listed({Value((len3_90648 * 0.28)), Value((2.8 * h4_90650))}), listed({Value((len3_90648 / 2.0)), Value((4.0 * h4_90650))}), listed({Value((len3_90648 * 0.4)), Value(0.4)}), listed({Value((len3_90648 * 0.36)), Value((-0.4))})}), hull6_90652}; invoke(t217093, NM(487), SITE(136468), t217094, uint32_t(2)); }); });
(void)({ const Value t217095 = P15_90651; ({ const Value t217096[] = {listed({listed({listed({Value(((-len3_90648) / 2.0)), Value(0.5)}), listed({Value((len3_90648 * 0.39)), Value(0.7)})})}), ({ const Value t217097[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_90641, undefined, t217097, uint32_t(1)); }), Value(1.0)}; invoke(t217095, NM(210), SITE(136469), t217096, uint32_t(3)); }); });
(void)({ const Value t217098 = P15_90651; ({ const Value t217099[] = {listed({listed({listed({Value(((-len3_90648) * 0.4)), Value((1.6 * h4_90650))}), listed({Value((len3_90648 * 0.26)), Value((1.9 * h4_90650))})})}), win3_90654, Value(Jmax(1.2, (0.5 * m3_90643)))}; invoke(t217098, NM(210), SITE(136470), t217099, uint32_t(3)); }); });
(void)({ const Value t217100 = P15_90651; ({ const Value t217101[] = {listed({listed({Value(((-len3_90648) * 0.42)), Value((2.5 * h4_90650))}), listed({Value(((-len3_90648) * 0.4)), Value((4.7 * h4_90650))}), listed({Value((len3_90648 * 0.16)), Value((4.7 * h4_90650))}), listed({Value((len3_90648 * 0.27)), Value((2.8 * h4_90650))})}), white2_90653}; invoke(t217100, NM(487), SITE(136471), t217101, uint32_t(2)); }); });
(void)({ const Value t217102 = P15_90651; ({ const Value t217103[] = {listed({listed({Value(((-len3_90648) * 0.36)), Value((3.0 * h4_90650))}), listed({Value(((-len3_90648) * 0.36)), Value((4.2 * h4_90650))}), listed({Value((len3_90648 * 0.14)), Value((4.2 * h4_90650))}), listed({Value((len3_90648 * 0.22)), Value((3.1 * h4_90650))})}), win3_90654}; invoke(t217102, NM(487), SITE(136472), t217103, uint32_t(2)); }); });
(void)({ const Value t217104 = P15_90651; ({ const Value t217105[] = {listed({listed({Value(((-len3_90648) * 0.3)), Value((4.7 * h4_90650))}), listed({Value(((-len3_90648) * 0.28)), Value((6.7 * h4_90650))}), listed({Value((len3_90648 * 0.04)), Value((6.7 * h4_90650))}), listed({Value((len3_90648 * 0.13)), Value((4.7 * h4_90650))})}), white2_90653}; invoke(t217104, NM(487), SITE(136473), t217105, uint32_t(2)); }); });
(void)({ const Value t217106 = P15_90651; ({ const Value t217107[] = {listed({listed({Value(((-len3_90648) * 0.22)), Value((5.1 * h4_90650))}), listed({Value(((-len3_90648) * 0.22)), Value((6.2 * h4_90650))}), listed({Value((len3_90648 * 0.02)), Value((6.2 * h4_90650))}), listed({Value((len3_90648 * 0.09)), Value((5.1 * h4_90650))})}), win3_90654}; invoke(t217106, NM(487), SITE(136474), t217107, uint32_t(2)); }); });
if ((len3_90648 > 42.0)) {
{
(void)({ const Value t217108 = P15_90651; ({ const Value t217109[] = {listed({listed({Value(((-len3_90648) * 0.2)), Value((6.7 * h4_90650))}), listed({Value(((-len3_90648) * 0.18)), Value((8.2 * h4_90650))}), listed({Value(((-len3_90648) * 0.02)), Value((8.2 * h4_90650))}), listed({Value((len3_90648 * 0.02)), Value((6.7 * h4_90650))})}), white2_90653}; invoke(t217108, NM(487), SITE(136475), t217109, uint32_t(2)); }); });
}
}
(void)({ const Value t217110 = P15_90651; ({ const Value t217111[] = {listed({listed({listed({Value(((-len3_90648) * 0.1)), Value((6.7 * h4_90650))}), listed({Value(((-len3_90648) * 0.13)), Value((11.0 * h4_90650))})}), listed({listed({Value(((-len3_90648) * 0.16)), Value((9.4 * h4_90650))}), listed({Value(((-len3_90648) * 0.08)), Value((9.4 * h4_90650))})})}), white2_90653, Value(1.4)}; invoke(t217110, NM(210), SITE(136476), t217111, uint32_t(3)); }); });
(void)({ const Value t217112 = P15_90651; ({ const Value t217113[] = {Value(((-len3_90648) * 0.13)), Value((11.0 * h4_90650)), Value(0.2), ({ const Value t217114 = K2_90638; ({ const Value t217115[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L5_90644, NM(65), SITE(136477))}; invoke(t217114, NM(479), SITE(136478), t217115, uint32_t(2)); }); }), Value(false)}; invoke(t217112, NM(349), SITE(136479), t217113, uint32_t(5)); }); });
if (less(night11_90645, Value(0.02), 1)) {
{
(void)({ const Value t217116 = P15_90651; ({ const Value t217117[] = {Value(((-len3_90648) * 0.45)), Value((-0.5)), Value((len3_90648 * 0.8)), Value(0.5), ({ const Value t217118 = K2_90638; ({ const Value t217119[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night11_90645)))}; invoke(t217118, NM(479), SITE(136480), t217119, uint32_t(2)); }); }), Value(false)}; invoke(t217116, NM(488), SITE(136481), t217117, uint32_t(6)); }); });
(void)({ const Value t217120[] = {K2_90638, ({ const Value t217121 = P15_90651; ({ const Value t217122[] = {Value(0.0)}; invoke(t217121, NM(481), SITE(136482), t217122, uint32_t(1)); }); }), ({ const Value t217123 = P15_90651; ({ const Value t217124[] = {Value((-0.4))}; invoke(t217123, NM(485), SITE(136483), t217124, uint32_t(1)); }); }), Value(((len3_90648 * 0.4) * m3_90643)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night11_90645)))}; call(G.glow3_3199, undefined, t217120, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// function 115376
Value w15031(const Call& c) { (void)c;   const Value x_90800 = c.fn->held_()[0]; const Value d_90802 = c.fn->held_()[1];  Value __90803 = c[0]; Value i_90804 = c[1]; 
return add(x_90800, Value((num(i_90804) * num(d_90802))));
}
// r4 116002
Value f15093(double i_91068, Value sd_91062) { Globals& G = *now_; 
return ({ const Value t217773[] = {sd_91062, Value(1.0), Value(i_91068)}; call(G.hash_268, undefined, t217773, uint32_t(3)); });
}
// door2 116283
Value w15131(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91291 = c[0]; Value x_91292 = c[1]; Value w_91293 = c[2]; Value h4_91294 = c[3]; Value q2_91295 = c[4]; 
(void)({ const Value t218167 = B14_91291; ({ const Value t218168[] = {Value((num(x_91292) - 0.1)), Value(0.0), add(w_91293, Value(0.2)), add(h4_91294, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t218167, NM(488), SITE(137103), t218168, uint32_t(6)); }); });
(void)({ const Value t218169 = B14_91291; ({ const Value t218170[] = {x_91292, Value(0.0), w_91293, h4_91294, q2_91295, Value(0.5)}; invoke(t218169, NM(488), SITE(137104), t218170, uint32_t(6)); }); });
(void)({ const Value t218171 = B14_91291; ({ const Value t218172[] = {add(x_91292, Value((num(w_91293) * 0.2))), Value((num(h4_91294) * 0.55)), Value((num(w_91293) * 0.6)), Value((num(h4_91294) * 0.32)), ({ const Value t218173 = B14_91291; ({ const Value t218174[] = {G.WARM21_3648, Value(0.9), Value(0.4)}; invoke(t218173, NM(220), SITE(137105), t218174, uint32_t(3)); }); }), Value(0.4)}; invoke(t218171, NM(488), SITE(137106), t218172, uint32_t(6)); }); });
(void)({ const Value t218175 = B14_91291; ({ const Value t218176[] = {add(x_91292, Value((num(w_91293) * 0.85))), Value((num(h4_91294) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t218175, NM(349), SITE(137107), t218176, uint32_t(4)); }); });
return undefined;
}
// tubesAt 117114
Value w15226(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_91716 = c[0]; Value z_91717 = c[1]; Value time_91718 = c[2]; Value t219208 = c[3]; if (t219208.undef()) t219208 = Value(2.0); Value many4_91719 = t219208; 
Value a2_91720 = ({ const Value t219209 = Q6_91716; ({ const Value t219210[] = {z_91717}; invoke(t219209, NM(60), SITE(137676), t219210, uint32_t(1)); }); }); Value b_91721 = ({ const Value t219211 = Q6_91716; ({ const Value t219212[] = {z_91717}; invoke(t219211, NM(129), SITE(137677), t219212, uint32_t(1)); }); }); double T6_91722 = (num(add(Value(700.0), b_91721)) - num(a2_91720)); double n3_91723 = Jmax(1.0, Jround((T6_91722 / 1600.0))); Value l_91724 = Value(array());
{ double j_91725 = 0.0;
for (; less(Value(j_91725), many4_91719, 0); (j_91725 = (j_91725 + 1.0))) {
{ double i_91726 = 0.0;
for (; (i_91726 < n3_91723); (i_91726 = (i_91726 + 1.0))) {
{
double u_91727 = (num(({ const Value t219215[] = {({ Value t219217 = ({ Value t219216 = add(time_91718, Value((j_91725 * 23.0))); add(t219216, Value(Jmod(num(get(Q6_91716, NM(516), SITE(137678))), 40.0))); }); add(t219217, Value((((i_91726 * T6_91722) / n3_91723) / 34.0))); }), Value(34.0), Value(T6_91722)}; call(G.flow_3707, undefined, t219215, uint32_t(3)); })) - 300.0);
(void)({ const Value t219218 = l_91724; ({ const Value t219219[] = {made(SHAPE(2173), {(truthy(double(i32(j_91725) & i32(1.0))) ? Value((num(b_91721) - u_91727)) : add(a2_91720, Value(u_91727))), Value((truthy(double(i32(j_91725) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_91725)})}; invoke(t219218, NM(2), SITE(137679), t219219, uint32_t(1)); }); });
}
} }
} }
return l_91724;
}
// a 117139
Value w15239(const Call& c) { (void)c;   const Value d_91745 = c.fn->held_()[0];  Value z_91748 = c[0]; 
return Value((({ Value t219242 = get(d_91745, NM(331), SITE(137709)); (num(t219242) - f15238(z_91748, d_91745)); }) + 14.0));
}
// nextAir 119583
Value w15329(const Call& c) { (void)c;     Value K2_92032 = c[0]; Value q2_92033 = c[1]; 
return ({ const Value t219855 = q2_92033; Value t219854 = get(t219855, NM(113), SITE(138067)); if (t219854.none()) { t219854 = ({ const Value t219856 = Value(function(w15330, "", 0, {q2_92033, K2_92032}, 2)); call(t219856, undefined, nullptr, uint32_t(0)); }); set(t219855, NM(113), t219854, SITE(138068)); } t219854; });
}
// height 119895
Value w15341(const Call& c) { (void)c;      
return Value(0.0);
}
// add7 121092
Value w15431(const Call& c) { Globals& G = *now_; (void)c;     Value name_92593 = c[0]; Value q2_92594 = c[1]; Value can5_92595 = c[2]; 
for (Walk t221410(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820)})); t221410.next();) { Value k_92596 = t221410.now();
if (equal(Value(kindOf(element(q2_92594, k_92596))), TX(495))) {
(void)({ const Value t221412 = ({ const Value t221411[] = {element(q2_92594, k_92596)}; call(G.P23_2836, undefined, t221411, uint32_t(1)); }); put(q2_92594, k_92596, t221412); t221412; });
}
}
(void)({ const Value t221414 = G.CARS_1682; const Value t221415 = name_92593; Value t221413 = element(t221414, t221415); if (!truthy(t221413)) { t221413 = q2_92594; put(t221414, t221415, t221413); } t221413; });
(void)({ const Value t221417 = G.CAN_1716; const Value t221418 = name_92593; Value t221416 = element(t221417, t221418); if (!truthy(t221416)) { t221416 = can5_92595; put(t221417, t221418, t221416); } t221416; });
return undefined;
}
// ajisai 122136
Value w15512(const Call& c) { Globals& G = *now_; (void)c;     Value d_93062 = c[0]; 
return ({ const Value t222558[] = {d_93062, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_3920, undefined, t222558, uint32_t(5)); });
}
// placeOf 122568
Value w15589(const Call& c) { (void)c;     Value w_93466 = c[0]; Value s2_93467 = c[1]; 
Value m3_93468 = ({ const Value t223270 = w_93466; Value t223269 = get(t223270, NM(3373), SITE(139963)); if (!truthy(t223269)) { t223269 = construct(global(NM(653), SITE(139965)), nullptr, uint32_t(0)); set(t223270, NM(3373), t223269, SITE(139964)); } t223269; }); Value c2_93469 = ({ const Value t223271 = w_93466; ({ const Value t223272[] = {s2_93467}; invoke(t223271, NM(455), SITE(139966), t223272, uint32_t(1)); }); }); Value RG_93470 = get(get(w_93466, NM(104), SITE(139967)), NM(649), SITE(139968));
Value q2_93471 = ({ const Value t223273 = m3_93468; ({ const Value t223274[] = {get(c2_93469, NM(580), SITE(139969))}; invoke(t223273, NM(75), SITE(139970), t223274, uint32_t(1)); }); });
if (({ Value t223275 = q2_93471; equal(t223275, ({ 0.0; undefined; })); })) {
{
Value a2_93472 = ({ const Value t223276 = w_93466; ({ const Value t223277[] = {Value(((num(get(c2_93469, NM(580), SITE(139971))) * 230000.0) + 100.0))}; invoke(t223276, NM(455), SITE(139972), t223277, uint32_t(1)); }); }); Value best2_93473 = null;
Value l_93474 = Value(array());
{ Value x_93477 = Value(((num(get(c2_93469, NM(580), SITE(139973))) * 230000.0) + 100.0)); double n3_93478 = 0.0;
for (; (n3_93478 < 40.0); (n3_93478 = (n3_93478 + 1.0))) {
{
(void)(a2_93472 = ({ const Value t223279 = w_93466; ({ const Value t223280[] = {x_93477}; invoke(t223279, NM(455), SITE(139974), t223280, uint32_t(1)); }); }));
if (({ Value t223281 = get(a2_93472, NM(580), SITE(139975)); !equal(t223281, get(c2_93469, NM(580), SITE(139976))); })) {
break;
}
(void)({ const Value t223282 = l_93474; ({ const Value t223283[] = {listed({get(a2_93472, NM(199), SITE(139977)), get(a2_93472, NM(461), SITE(139978)), get(a2_93472, NM(207), SITE(139979))})}; invoke(t223282, NM(2), SITE(139980), t223283, uint32_t(1)); }); });
(void)(x_93477 = add(({ Value t223284 = get(a2_93472, NM(461), SITE(139981)); add(t223284, get(a2_93472, NM(207), SITE(139982))); }), Value(50.0)));
}
} }
for (Walk t223285(listed({TX(2215), TX(1293), TX(13663), TX(571)})); t223285.next();) { Value k_93479 = t223285.now();
if (!truthy(best2_93473)) {
(void)(best2_93473 = ({ const Value t223288 = ({ const Value t223286 = l_93474; ({ const Value t223287[] = {Value(function(w15590, "", 1, {k_93479, RG_93470}, 2))}; invoke(t223286, NM(208), SITE(139983), t223287, uint32_t(1)); }); }); truthy(t223288) ? t223288 : null; }));
}
}
Value mid6_93475 = ({ const Value t223290 = best2_93473; !truthy(t223290) ? t223290 : ({ Value t223289 = element(best2_93473, 1.0); add(t223289, Value((num(element(best2_93473, 2.0)) * 0.5))); }); }); Value rest5_93476 = ({ const Value t223296 = best2_93473; !truthy(t223296) ? t223296 : element(({ const Value t223294 = ({ const Value t223291 = w_93466; ({ const Value t223292[] = {element(best2_93473, 1.0), ({ Value t223293 = element(best2_93473, 1.0); add(t223293, element(best2_93473, 2.0)); }), TX(55)}; invoke(t223291, NM(100), SITE(139984), t223292, uint32_t(3)); }); }); ({ const Value t223295[] = {Value(function(w15591, "", 2, {mid6_93475}, 2))}; invoke(t223294, NM(78), SITE(139985), t223295, uint32_t(1)); }); }), 0.0); });
(void)(q2_93471 = (truthy(best2_93473) ? (truthy(rest5_93476) ? add(get(rest5_93476, NM(103), SITE(139986)), Value(300.0)) : mid6_93475) : null));
(void)({ const Value t223297 = m3_93468; ({ const Value t223298[] = {get(c2_93469, NM(580), SITE(139987)), q2_93471}; invoke(t223297, NM(76), SITE(139988), t223298, uint32_t(2)); }); });
if (less(get(m3_93468, NM(111), SITE(139989)), Value(12.0), 1)) {
(void)({ const Value t223299 = m3_93468; ({ const Value t223300[] = {get(({ const Value t223302 = ({ const Value t223301 = m3_93468; invoke(t223301, NM(112), SITE(139990), nullptr, uint32_t(0)); }); invoke(t223302, NM(113), SITE(139991), nullptr, uint32_t(0)); }), NM(114), SITE(139992))}; invoke(t223299, NM(115), SITE(139993), t223300, uint32_t(1)); }); });
}
}
}
return q2_93471;
}
// mirror8 123402
Value w15619(const Call& c) { (void)c;     Value K2_93653 = c[0]; Value x_93654 = c[1]; Value y_93655 = c[2]; Value w_93656 = c[3]; Value h4_93657 = c[4]; Value q2_93658 = c[5]; Value a2_93659 = c[6]; 
if (less(a2_93659, Value(0.02), 0)) {
return undefined;
}
const Value t223563 = K2_93653; needObject(t223563); Value c2_93660 = get(t223563, NM(186), SITE(140139)); Value g_93661 = ({ const Value t223564 = c2_93660; ({ const Value t223565[] = {Value(0.0), y_93655, Value(0.0), add(y_93655, h4_93657)}; invoke(t223564, NM(301), SITE(140140), t223565, uint32_t(4)); }); });
(void)({ const Value t223566 = g_93661; ({ const Value t223567[] = {Value(0.0), ({ const Value t223568 = K2_93653; ({ const Value t223569[] = {q2_93658, a2_93659}; invoke(t223568, NM(479), SITE(140141), t223569, uint32_t(2)); }); })}; invoke(t223566, NM(45), SITE(140142), t223567, uint32_t(2)); }); });
(void)({ const Value t223570 = g_93661; ({ const Value t223571[] = {Value(1.0), ({ const Value t223572 = K2_93653; ({ const Value t223573[] = {q2_93658, Value(0.0)}; invoke(t223572, NM(479), SITE(140143), t223573, uint32_t(2)); }); })}; invoke(t223570, NM(45), SITE(140144), t223571, uint32_t(2)); }); });
(void)({ const Value t223574 = g_93661; set(c2_93660, NM(27), t223574, SITE(140145)); t223574; });
(void)({ const Value t223575 = c2_93660; ({ const Value t223576[] = {Value((num(x_93654) - (num(w_93656) / 2.0))), y_93655, w_93656, h4_93657}; invoke(t223575, NM(46), SITE(140146), t223576, uint32_t(4)); }); });
return undefined;
}
// plain8 126172
Value w15763(const Call& c) { (void)c;     Value q2_94617 = c[0]; 
return Value((((less(get(q2_94617, NM(58), SITE(141396)), Value(0.5), 1) && less(get(q2_94617, NM(126), SITE(141397)), Value(1.02), 0)) && less(get(q2_94617, NM(302), SITE(141398)), Value(1.02), 0)) && equal(get(q2_94617, NM(4), SITE(141399)), Value(0.0))));
}
// function 126839
Value w15826(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94990 = c.fn->held_()[0]; const Value q2_94991 = c.fn->held_()[1]; const Value T6_94992 = c.fn->held_()[2];  Value X_94993 = c[0]; Value j_94994 = c[1]; Value dir_94995 = c[2]; Value u_94996 = c[3]; 
(void)({ Value t227097 = get(q2_94991, NM(522), SITE(141981)); Value t227098 = add(get(q2_94991, NM(532), SITE(141982)), j_94994); f4033(K2_94990, X_94993, t227097, t227098, made(SHAPE(2225), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_94995, add(({ const Value t227096[] = {u_94996}; call(G.step3_4080, undefined, t227096, uint32_t(1)); }), j_94994), made(SHAPE(182), {TX(1393)})})); });
Value P15_94997 = ({ const Value t227099[] = {K2_94990, ({ const Value t227100 = K2_94990; ({ const Value t227101[] = {X_94993, get(q2_94991, NM(522), SITE(141983))}; invoke(t227100, NM(523), SITE(141984), t227101, uint32_t(2)); }); }), ({ const Value t227102 = K2_94990; ({ const Value t227103[] = {({ const Value t227104 = get(K2_94990, NM(515), SITE(141985)); ({ const Value t227105[] = {X_94993}; invoke(t227104, NM(42), SITE(141986), t227105, uint32_t(1)); }); }), get(q2_94991, NM(522), SITE(141987))}; invoke(t227102, NM(524), SITE(141988), t227103, uint32_t(2)); }); }), get(T6_94992, NM(302), SITE(141989)), get(T6_94992, NM(190), SITE(141990)), dir_94995}; call(G.pen6_3919, undefined, t227099, uint32_t(6)); });
(void)({ const Value t227106 = P15_94997; ({ const Value t227107[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t227109 = ({ const Value t227108[] = {K2_94990}; call(G.near6_3195, undefined, t227108, uint32_t(1)); }); ({ const Value t227110[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t227109, undefined, t227110, uint32_t(1)); }); })}; invoke(t227106, NM(487), SITE(141991), t227107, uint32_t(2)); }); });
(void)({ const Value t227111 = P15_94997; ({ const Value t227112[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t227114 = ({ const Value t227113[] = {K2_94990}; call(G.near6_3195, undefined, t227113, uint32_t(1)); }); ({ const Value t227115[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t227114, undefined, t227115, uint32_t(1)); }); }), Value(false)}; invoke(t227111, NM(488), SITE(141992), t227112, uint32_t(6)); }); });
return undefined;
}
// oden 127012
Value w15847(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95128 = c[0]; Value q2_95129 = c[1]; Value T6_95130 = c[2]; 
Value P15_95131 = ({ const Value t227511[] = {K2_95128, T6_95130}; call(G.at11_4075, undefined, t227511, uint32_t(2)); });
(void)({ const Value t227512 = T6_95130; ({ const Value t227513[] = {get(T6_95130, NM(7), SITE(142211)), get(T6_95130, NM(8), SITE(142212)), Value(1.8)}; invoke(t227512, NM(239), SITE(142213), t227513, uint32_t(3)); }); });
(void)({ const Value t227514[] = {K2_95128, P15_95131, Value(3.0), TX(2408), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_95129, NM(532), SITE(142214))}; call(G.stand4_4082, undefined, t227514, uint32_t(7)); });
(void)({ const Value t227515[] = {K2_95128, P15_95131, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(2), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_3941, undefined, t227515, uint32_t(8)); });
(void)({ const Value t227516[] = {K2_95128, P15_95131, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_95129, NM(532), SITE(142215))}; call(G.steam_3977, undefined, t227516, uint32_t(8)); });
(void)({ const Value t227517 = K2_95128; ({ const Value t227518[] = {Value((num(get(q2_95129, NM(103), SITE(142216))) - 0.2)), add(get(q2_95129, NM(522), SITE(142217)), Value(0.4)), ({ Obj* t227519 = object(4); copyInto(t227519, ({ const Value t227520 = K2_95128; ({ const Value t227521[] = {get(q2_95129, NM(532), SITE(142218))}; invoke(t227520, NM(578), SITE(142219), t227521, uint32_t(1)); }); })); t227519->put(NM(588), TX(2287)); t227519->put(NM(297), Value(1.0)); t227519->put(NM(597), TX(2287)); Value{t227519}; })}; invoke(t227517, NM(579), SITE(142220), t227518, uint32_t(3)); }); });
{ double e_95132 = 0.0;
for (; (e_95132 < 2.0); (e_95132 = (e_95132 + 1.0))) {
(void)({ const Value t227523 = K2_95128; ({ const Value t227524[] = {Value(({ double t227525 = (num(get(q2_95129, NM(103), SITE(142221))) - 1.0); (t227525 + (e_95132 * 1.3)); })), Value((num(get(q2_95129, NM(522), SITE(142222))) - 0.4)), ({ Obj* t227526 = object(4); copyInto(t227526, ({ const Value t227527 = K2_95128; ({ const Value t227528[] = {({ Value t227529 = add(get(q2_95129, NM(532), SITE(142223)), Value(2.0)); add(t227529, Value(e_95132)); })}; invoke(t227527, NM(578), SITE(142224), t227528, uint32_t(1)); }); })); t227526->put(NM(361), TX(1324)); t227526->put(NM(818), TX(1501)); t227526->put(NM(370), Value((truthy(e_95132) ? (-1.0) : 1.0))); Value{t227526}; })}; invoke(t227523, NM(579), SITE(142225), t227524, uint32_t(3)); }); });
} }
return undefined;
}
// room 127597
Value w15905(const Call& c) { (void)c;      
return made(SHAPE(2090), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(1096)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// one11 128933
Value w16009(const Call& c) { (void)c;     const Value t229386 = listOf(c[0]); Value len3_95922 = element(t229386, 0.0); Value r4_95923 = element(t229386, 1.0); Value ramp_95924 = element(t229386, 2.0); Value u_95925 = c[1]; 
if ((!truthy(r4_95923) || less(u_95925, Value(0.0), 2))) {
return Value(0.0);
}
double k_95926 = (1.0 / num(r4_95923)); double b_95928 = (num(len3_95922) - num(ramp_95924));
return Value((k_95926 * (less(u_95925, ramp_95924, 0) ? f16010((num(u_95925) / num(ramp_95924)), ramp_95924) : (less(u_95925, Value(b_95928), 0) ? (num(u_95925) - (num(ramp_95924) / 2.0)) : ({ double t229388 = ({ double t229387 = (b_95928 - (num(ramp_95924) / 2.0)); (t229387 + Jmin((num(u_95925) - b_95928), num(ramp_95924))); }); (t229388 - f16010((Jmin((num(u_95925) - b_95928), num(ramp_95924)) / num(ramp_95924)), ramp_95924)); })))));
}
// function 129399
Value w16066(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z7_96166 = c.fn->held_()[0];  Value K2_96168 = c[0]; 
(void)({ const Value t229792 = get(K2_96168, NM(104), SITE(143647)); set(self, NM(104), t229792, SITE(143648)); t229792; });
{ double i_96169 = 6.0;
for (; (i_96169 < 12.0); (i_96169 = (i_96169 + 1.0))) {
(void)({ Value t229797 = get(self, NM(3403), SITE(143650)); double t229798 = i_96169; ({ const Value t229796 = ({ const Value t229794 = K2_96168; ({ const Value t229795[] = {Value(i_96169), element(Z7_96166, i_96169)}; invoke(t229794, NM(475), SITE(143649), t229795, uint32_t(2)); }); }); put(t229797, Value(t229798), t229796); t229796; }); });
} }
return Value(1.0);
}
// trolley 133113
Value w16285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97377 = c[0]; Value d_97378 = c[1]; 
(void)({ const Value t231444 = self; ({ const Value t231445[] = {X_97377, d_97378}; invoke(t231444, NM(81), SITE(144627), t231445, uint32_t(2)); }); });
Value c2_97379 = listed({Value(156.0), Value(162.0), Value(164.0)});
{ double i_97380 = 0.0;
for (; (i_97380 < 6.0); (i_97380 = (i_97380 + 1.0))) {
(void)({ const Value t231447 = self; ({ const Value t231448[] = {add(X_97377, Value((i_97380 * 0.15))), Value((0.5 - (0.015 * i_97380))), d_97378, add(X_97377, Value((i_97380 * 0.17))), Value(0.95), d_97378, Value(0.015), c2_97379}; invoke(t231447, NM(146), SITE(144628), t231448, uint32_t(8)); }); });
} }
for (Walk t231449(listed({Value(0.5), Value(0.65), Value(0.8), Value(0.95)})); t231449.next();) { Value y_97381 = t231449.now();
{
(void)({ const Value t231450 = self; ({ const Value t231451[] = {X_97377, y_97381, d_97378, add(X_97377, Value(0.88)), y_97381, d_97378, Value(0.018), c2_97379}; invoke(t231450, NM(146), SITE(144629), t231451, uint32_t(8)); }); });
(void)({ const Value t231452 = self; ({ const Value t231453[] = {X_97377, y_97381, add(d_97378, Value(0.5)), add(X_97377, Value(0.88)), y_97381, add(d_97378, Value(0.5)), Value(0.018), ({ const Value t231454[] = {c2_97379, Value(0.8)}; call(G.dim10_4391, undefined, t231454, uint32_t(2)); })}; invoke(t231452, NM(146), SITE(144630), t231453, uint32_t(8)); }); });
}
}
(void)({ const Value t231455 = self; ({ const Value t231456[] = {X_97377, Value(0.22), d_97378, add(X_97377, Value(0.85)), Value(0.22), d_97378, Value(0.025), c2_97379}; invoke(t231455, NM(146), SITE(144631), t231456, uint32_t(8)); }); });
(void)({ const Value t231457 = self; ({ const Value t231458[] = {X_97377, Value(0.22), d_97378, add(X_97377, Value(0.1)), Value(0.5), d_97378, Value(0.025), c2_97379}; invoke(t231457, NM(146), SITE(144632), t231458, uint32_t(8)); }); });
(void)({ const Value t231459 = self; ({ const Value t231460[] = {Value((num(X_97377) - 0.22)), Value(1.0), d_97378, X_97377, Value(0.92), d_97378, Value(0.03), listed({Value(160.0), Value(62.0), Value(50.0)})}; invoke(t231459, NM(146), SITE(144633), t231460, uint32_t(8)); }); });
for (Walk t231461(listed({Value(0.05), Value(0.8)})); t231461.next();) { Value q2_97382 = t231461.now();
(void)({ const Value t231462 = self; ({ const Value t231463[] = {add(X_97377, q2_97382), Value(0.07), Value(0.07), d_97378, get(G.C2_4392, NM(995), SITE(144634))}; invoke(t231462, NM(349), SITE(144635), t231463, uint32_t(5)); }); });
}
return undefined;
}
// write 133229
Value w16298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97455 = c[0]; Value X_97456 = c[1]; Value y_97457 = c[2]; Value d_97458 = c[3]; Value h4_97459 = c[4]; Value c2_97460 = c[5]; Value t231645 = c[6]; if (t231645.undef()) t231645 = Value(object()); const Value t231646 = t231645; needObject(t231646); Value t231647 = get(t231646, NM(661), SITE(144734)); if (t231647.undef()) t231647 = Value(0.0); Value across4_97461 = t231647; Value t231648 = get(t231646, NM(1214), SITE(144735)); if (t231648.undef()) t231648 = Value(0.13); Value thick_97462 = t231648; Value t231649 = get(t231646, NM(152), SITE(144736)); if (t231649.undef()) t231649 = Value(3.0); Value k_97463 = t231649; 
Value S44_97464 = get(self, NM(103), SITE(144737)); double e_97465 = (num(h4_97459) / 6.0); Value W9_97466 = ({ const Value t231650[] = {t_97455, h4_97459}; call(G.lettersWide_4399, undefined, t231650, uint32_t(2)); }); double w_97467 = ((num(h4_97459) * num(thick_97462)) / 2.0);
double u0_97468 = ((-num(W9_97466)) / 2.0);

for (Walk t231651(t_97455); t231651.next();) { Value q2_97472 = t231651.now();
{
Value n3_97473 = ({ const Value t231652 = element(G.NARROW_4398, q2_97472); !t231652.none() ? t231652 : Value(4.0); }); double off3_97474 = ((4.0 - num(n3_97473)) / 2.0);
for (Walk t231653(({ const Value t231654 = element(G.STROKES2_4397, q2_97472); truthy(t231654) ? t231654 : Value(array()); })); t231653.next();) { Value l_97475 = t231653.now();
{ double i_97476 = 1.0;
for (; ({ double t231656 = i_97476; less(Value(t231656), lengthOf(l_97475, SITE(144738)), 0); }); (i_97476 = (i_97476 + 1.0))) {
{
const Value t231657 = listOf(element(l_97475, (i_97476 - 1.0))); Value x02_97477 = element(t231657, 0.0); Value y02_97478 = element(t231657, 1.0); const Value t231658 = listOf(element(l_97475, i_97476)); Value x12_97479 = element(t231658, 0.0); Value y12_97480 = element(t231658, 1.0); double L5_97481 = ({ double t231659 = (num(x12_97479) - num(x02_97477)); Jhypot(t231659, (num(y12_97480) - num(y02_97478))); }); double tx_97482 = (((num(x12_97479) - num(x02_97477)) / L5_97481) * w_97467); double ty_97483 = (((num(y12_97480) - num(y02_97478)) / L5_97481) * w_97467); Value a2_97484 = listed({Value(({ double t231660 = u0_97468; (t231660 + ((num(x02_97477) - off3_97474) * e_97465)); })), Value((num(y02_97478) * e_97465))}); Value b_97485 = listed({Value(({ double t231661 = u0_97468; (t231661 + ((num(x12_97479) - off3_97474) * e_97465)); })), Value((num(y12_97480) * e_97465))});
(void)({ const Value t231662 = self; ({ const Value t231663[] = {listed({({ double t231664 = ((num(element(a2_97484, 0.0)) - tx_97482) - ty_97483); f16299(Value(t231664), Value(((num(element(a2_97484, 1.0)) - ty_97483) + tx_97482)), across4_97461, X_97456, y_97457, d_97458, S44_97464); }), ({ double t231665 = (num(add(element(b_97485, 0.0), Value(tx_97482))) - ty_97483); f16299(Value(t231665), add(add(element(b_97485, 1.0), Value(ty_97483)), Value(tx_97482)), across4_97461, X_97456, y_97457, d_97458, S44_97464); }), ({ Value t231666 = add(add(element(b_97485, 0.0), Value(tx_97482)), Value(ty_97483)); f16299(t231666, Value((num(add(element(b_97485, 1.0), Value(ty_97483))) - tx_97482)), across4_97461, X_97456, y_97457, d_97458, S44_97464); }), ({ double t231667 = ((num(element(a2_97484, 0.0)) - tx_97482) + ty_97483); f16299(Value(t231667), Value(((num(element(a2_97484, 1.0)) - ty_97483) - tx_97482)), across4_97461, X_97456, y_97457, d_97458, S44_97464); })}), c2_97460, k_97463}; invoke(t231662, NM(169), SITE(144739), t231663, uint32_t(3)); }); });
}
} }
}
(void)(u0_97468 = ({ double t231668 = u0_97468; (t231668 + (num(add(n3_97473, Value(1.4))) * e_97465)); }));
}
}
return undefined;
}
// africa 135855
Value w16461(const Call& c) { Globals& G = *now_; (void)c;     Value R6_98439 = c[0]; 
return ({ Arr* t234123 = array(2); spread(t234123, (truthy(get(R6_98439, NM(1675), SITE(145972))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t234123, (truthy(get(R6_98439, NM(1703), SITE(145973))) ? G.FARS_4472 : Value(array()))); Value{t234123}; });
}
// function 136490
Value w16579(const Call& c) { (void)c;   const Value lats_98992 = c.fn->held_()[0]; const Value R6_99001 = c.fn->held_()[1]; const Value l_98990 = c.fn->held_()[2]; const Value h4_98974 = c.fn->held_()[3]; const Value side8_99000 = c.fn->held_()[4]; const Value base11_98988 = c.fn->held_()[5];  Value s2_99005 = c[0]; Value i_99006 = c[1]; 
return ({ const Value t235289 = lats_98992; ({ const Value t235290[] = {Value(function(w16580, "", 2, {R6_99001, i_99006, lats_98992, l_98990, h4_98974, s2_99005, side8_99000, base11_98988}, 2))}; invoke(t235289, NM(16), SITE(146714), t235290, uint32_t(1)); }); });
}
// flies 138487
bool f16823(Value s2_100230) { 
while (truthy(s2_100230)) {
{
if (truthy(get(s2_100230, NM(1883), SITE(147980)))) {
return true;
}
(void)(s2_100230 = get(s2_100230, NM(176), SITE(147981)));
}
}
return false;
}
// function 141056
Value w16928(const Call& c) { Globals& G = *now_; (void)c;     Value d_100530 = c[0]; Value j_100531 = c[1]; 
return (truthy(({ const Value t237618 = G.NEARD_4707; ({ const Value t237619[] = {d_100530}; invoke(t237618, NM(443), SITE(148454), t237619, uint32_t(1)); }); })) ? null : ({ const Value t237617 = Value(function(w16929, "", 0, {j_100531, d_100530}, 2)); call(t237617, undefined, nullptr, uint32_t(0)); }));
}
// function 141701
Value w17007(const Call& c) { (void)c;   const double d2_100999 = num(c.fn->held_()[0]);  Value v_101003 = c[0]; 
return Value((num(v_101003) * d2_100999));
}
// function 141827
Value w17029(const Call& c) { (void)c;     Value i_101157 = c[0]; 
return Value((equal(get(i_101157, NM(83), SITE(149814)), TX(54)) || (equal(get(i_101157, NM(83), SITE(149815)), TX(55)) && ({ Value t239286 = get(i_101157, NM(516), SITE(149816)); !equal(t239286, ({ 0.0; undefined; })); }))));
}
// grown 142255
Value w17114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101482 = c[0]; 
Value q2_101483 = get(self, NM(1576), SITE(150233));
if (truthy(({ const Value t239683 = q2_101483; !truthy(t239683) ? t239683 : Value(!equal(get(q2_101483, NM(152), SITE(150234)), k_101482)); }))) {
{
(void)({ const Value t239684 = self; ({ const Value t239685[] = {get(q2_101483, NM(779), SITE(150235))}; invoke(t239684, NM(710), SITE(150236), t239685, uint32_t(1)); }); });
(void)(q2_101483 = null);
}
}
(void)({ const Value t239686 = null; set(self, NM(1576), t239686, SITE(150237)); t239686; });
if (!truthy(q2_101483)) {
{
Value e_101484 = ({ const Value t239687 = self; ({ const Value t239688[] = {k_101482}; invoke(t239687, NM(3512), SITE(150238), t239688, uint32_t(1)); }); });
if ((!truthy(e_101484) || !truthy(lengthOf(get(get(self, NM(268), SITE(150239)), NM(3394), SITE(150240)), SITE(150241))))) {
return e_101484;
}
(void)(q2_101483 = made(SHAPE(2324), {k_101482, e_101484}));
}
}
(void)({ const Value t239689 = get(self, NM(268), SITE(150242)); ({ const Value t239690[] = {Value(4.0)}; invoke(t239689, NM(1552), SITE(150243), t239690, uint32_t(1)); }); });
if (!truthy(lengthOf(get(get(self, NM(268), SITE(150244)), NM(3394), SITE(150245)), SITE(150246)))) {
return get(q2_101483, NM(779), SITE(150247));
}
(void)({ const Value t239691 = q2_101483; set(self, NM(1576), t239691, SITE(150248)); t239691; });
return null;
}
// growing 142272
Value w17115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101485 = c[0]; 
if ((!truthy(({ const Value t239692 = self; ({ const Value t239693[] = {Value((2.0 * num(k_101485)))}; invoke(t239692, NM(1796), SITE(150249), t239693, uint32_t(1)); }); })) && !truthy(({ const Value t239694 = self; ({ const Value t239695[] = {Value(((2.0 * num(k_101485)) + 1.0))}; invoke(t239694, NM(1796), SITE(150250), t239695, uint32_t(1)); }); })))) {
return ({ const Value t239696 = self; ({ const Value t239697[] = {k_101485}; invoke(t239696, NM(3513), SITE(150251), t239697, uint32_t(1)); }); });
}
Value g_101486 = get(self, NM(3514), SITE(150252));
if ((!truthy(g_101486) || !equal(get(g_101486, NM(152), SITE(150253)), k_101485))) {
{
Value out10_101487 = ({ const Value t239698 = self; ({ const Value t239699[] = {k_101485}; invoke(t239698, NM(1567), SITE(150254), t239699, uint32_t(1)); }); });
(void)({ const Value t239700 = self; ({ const Value t239701[] = {out10_101487, Value((num(k_101485) * G.WOOD7_4696))}; invoke(t239700, NM(3510), SITE(150255), t239701, uint32_t(2)); }); });
(void)({ const Value t239702 = made(SHAPE(2325), {k_101485, out10_101487}); set(self, NM(3514), t239702, SITE(150256)); t239702; });
return null;
}
}
(void)({ const Value t239703 = null; set(self, NM(3514), t239703, SITE(150257)); t239703; });
(void)({ const Value t239704 = self; ({ const Value t239705[] = {get(g_101486, NM(143), SITE(150258)), Value(((num(k_101485) * G.WOOD7_4696) + 100.0))}; invoke(t239704, NM(3510), SITE(150259), t239705, uint32_t(2)); }); });
return ({ const Value t239706 = self; ({ const Value t239707[] = {get(g_101486, NM(143), SITE(150260))}; invoke(t239706, NM(3511), SITE(150261), t239707, uint32_t(1)); }); });
}
// Q6 142490
Value f17162(Value X_101733, double off3_101734, Value h4_101735, Value C7_101687, Value at19_101679, Value o_101720, Value side8_101699, Box* gb_101715, Value g_101713, Box* ga_101714, Value to2_101716) { 
Value p_101736 = ({ const Value t240236[] = {X_101733}; call(C7_101687, undefined, t240236, uint32_t(1)); }); Value u_101737 = f17159(X_101733, gb_101715, g_101713, ga_101714);
return ({ const Value t240237[] = {p_101736, ({ Value t240239 = ({ const Value t240238[] = {p_101736}; call(o_101720, undefined, t240238, uint32_t(1)); }); add(t240239, Value((num(side8_101699) * off3_101734))); }), Value(({ Value t240241 = ({ Value t240240 = get(p_101736, NM(552), SITE(150658)); add(t240240, Value((num(add(h4_101735, Value(f17161(X_101733, g_101713, to2_101716)))) * num(u_101737)))); }); (num(t240241) - (less(u_101737, Value(0.999), 0) ? (0.3 * (1.0 - num(u_101737))) : 0.0)); }))}; call(at19_101679, undefined, t240237, uint32_t(3)); });
}
// S44 142502
Value f17165(double h0_101746, double h1_101747, Value col_101748, double off3_101749, double off1_101750, Value L5_101678, Value A3_101743, Value B14_101744, Value C7_101687, Value at19_101679, Value o_101720, Value side8_101699, Box* gb_101715, Value g_101713, Box* ga_101714, Value to2_101716) { if (missing(off3_101749)) off3_101749 = 0.0; if (missing(off1_101750)) off1_101750 = off3_101749; 
return ({ const Value t240248 = L5_101678; ({ const Value t240249[] = {f17162(A3_101743, off3_101749, Value(h0_101746), C7_101687, at19_101679, o_101720, side8_101699, gb_101715, g_101713, ga_101714, to2_101716), f17162(B14_101744, off3_101749, Value(h0_101746), C7_101687, at19_101679, o_101720, side8_101699, gb_101715, g_101713, ga_101714, to2_101716), f17162(B14_101744, off1_101750, Value(h1_101747), C7_101687, at19_101679, o_101720, side8_101699, gb_101715, g_101713, ga_101714, to2_101716), f17162(A3_101743, off1_101750, Value(h1_101747), C7_101687, at19_101679, o_101720, side8_101699, gb_101715, g_101713, ga_101714, to2_101716), col_101748, Value(3.0)}; invoke(t240248, NM(767), SITE(150664), t240249, uint32_t(6)); }); });
}
// paint4 142852
Value f17220(Value at19_102142, Value draw5_102143, Value st6_102131, Value i_102121, Value opt_102129, Value f3_102126, Value old3_102128) { 
Value t_102144 = get(st6_102131, NM(507), SITE(151834));
(void)({ const Value t241301 = ({ const Value t241300 = i_102121; Value t241299 = get(t241300, NM(1126), SITE(151835)); if (t241299.none()) { t241299 = t_102144; set(t241300, NM(1126), t241299, SITE(151836)); } t241299; }); set(st6_102131, NM(507), t241301, SITE(151837)); t241301; });
Value c2_102145 = undefined;
{ Finally fin_241302([&] {
(void)({ const Value t241303 = t_102144; set(st6_102131, NM(507), t241303, SITE(151838)); t241303; });
});
{
(void)(c2_102145 = ({ const Value t241304 = st6_102131; ({ const Value t241305[] = {({ Obj* t241306 = object(5); copyInto(t241306, at19_102142); copyInto(t241306, opt_102129); t241306->put(NM(152), Value((num(get(at19_102142, NM(152), SITE(151839))) * num(f3_102126)))); t241306->put(NM(3), Value(f17219(get(at19_102142, NM(3), SITE(151840)), f3_102126))); t241306->put(NM(226), ({ const Value t241307 = get(at19_102142, NM(226), SITE(151841)); !truthy(t241307) ? t241307 : Value(f17219(get(at19_102142, NM(226), SITE(151842)), f3_102126)); })); Value{t241306}; }), draw5_102143}; invoke(t241304, NM(193), SITE(151843), t241305, uint32_t(2)); }); }));
}
}
if (truthy(c2_102145)) {
{
(void)({ const Value t241308 = get(c2_102145, NM(488), SITE(151844)); set(i_102121, NM(488), t241308, SITE(151845)); t241308; });
(void)({ Value t241310 = c2_102145; ({ const Value t241309 = get(st6_102131, NM(66), SITE(151846)); set(t241310, NM(66), t241309, SITE(151847)); t241309; }); });
}
} else {
(void)({ const bool t241311 = true; set(i_102121, NM(1891), Value(t241311), SITE(151848)); t241311; });
}
if (truthy(old3_102128)) {
(void)({ const Value t241312 = old3_102128; invoke(t241312, NM(710), SITE(151849), nullptr, uint32_t(0)); });
}
return c2_102145;
}
Value w17220(const Call& c) { (void)c; const Value st6_102131 = c.fn->held_()[0]; const Value i_102121 = c.fn->held_()[1]; const Value opt_102129 = c.fn->held_()[2]; const Value f3_102126 = c.fn->held_()[3]; const Value old3_102128 = c.fn->held_()[4]; return Value(f17220(c[0], c[1], st6_102131, i_102121, opt_102129, f3_102126, old3_102128)); }
// terrace 143204
Value w17250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102379 = c[0]; Value out10_102380 = c[1]; 
Value c2_102381 = get(i_102379, NM(778), SITE(152179)); Value L5_102382 = ({ const Value t241560[] = {Value(60.0)}; construct(G.Heap_4727, t241560, uint32_t(1)); }); Value sg_102383 = get(i_102379, NM(271), SITE(152180)); Value F6_102384 = get(i_102379, NM(191), SITE(152181)); double x02_102385 = (num(({ Value t241561 = get(i_102379, NM(651), SITE(152182)); add(t241561, get(c2_102381, NM(321), SITE(152183))); })) - 0.5); Value x12_102386 = add(({ Value t241562 = get(i_102379, NM(651), SITE(152184)); add(t241562, get(c2_102381, NM(322), SITE(152185))); }), Value(0.5)); Value p0_102387 = ({ const Value t241563 = self; ({ const Value t241564[] = {get(i_102379, NM(481), SITE(152186)), out10_102380}; invoke(t241563, NM(178), SITE(152187), t241564, uint32_t(2)); }); }); Value C7_102388 = ({ const Value t241565 = self; ({ const Value t241566[] = {get(({ const Value t241567 = self; ({ const Value t241568[] = {get(i_102379, NM(481), SITE(152188)), ({ const Value t241569 = self; ({ const Value t241570[] = {p0_102387, get(i_102379, NM(651), SITE(152189))}; invoke(t241569, NM(776), SITE(152190), t241570, uint32_t(2)); }); }), F6_102384, sg_102383}; invoke(t241567, NM(1792), SITE(152191), t241568, uint32_t(4)); }); }), NM(186), SITE(152192))}; invoke(t241565, NM(512), SITE(152193), t241566, uint32_t(1)); }); });
Value land3_102390 = Value(function(w17252, "land3", 2, {out10_102380, sg_102383, self}, 2)); Value pt_102391 = Value(function(w17253, "pt", 3, {out10_102380, self}, 2)); Value W9_102392 = Value(function(w17254, "W9", 2, {}, 2));
double n3_102394 = 6.0; double near14_102395 = (num(get(i_102379, NM(481), SITE(152194))) - 1.6); Value far8_102396 = add(get(i_102379, NM(481), SITE(152195)), Value(7.0));
{ double e_102422 = 0.0;
for (; (e_102422 < n3_102394); (e_102422 = (e_102422 + 1.0))) {
{
Value a2_102423 = ({ const Value t241572[] = {Value(x02_102385), x12_102386, Value((e_102422 / n3_102394))}; call(G.mix3_265, undefined, t241572, uint32_t(3)); }); Value b_102424 = ({ const Value t241573[] = {Value(x02_102385), x12_102386, Value(((e_102422 + 1.0) / n3_102394))}; call(G.mix3_265, undefined, t241573, uint32_t(3)); });
(void)({ Value t241574 = listed({Value(near14_102395), a2_102423, F6_102384}); Value t241575 = listed({Value(near14_102395), b_102424, F6_102384}); Value t241576 = listed({far8_102396, b_102424, F6_102384}); f17255(t241574, t241575, t241576, listed({far8_102396, a2_102423, F6_102384}), 1.03, L5_102382, pt_102391, C7_102388, W9_102392); });
(void)({ Value t241577 = f17257(Value(near14_102395), a2_102423, (-1.0), Value(0.0), F6_102384, land3_102390); Value t241578 = f17257(Value(near14_102395), b_102424, (-1.0), Value(0.0), F6_102384, land3_102390); Value t241579 = listed({Value(near14_102395), b_102424, F6_102384}); f17255(t241577, t241578, t241579, listed({Value(near14_102395), a2_102423, F6_102384}), 0.9, L5_102382, pt_102391, C7_102388, W9_102392); });
}
} }
for (Walk t241580(listed({listed({Value(x02_102385), Value((-1.0))}), listed({x12_102386, Value(1.0)})})); t241580.next();) { const Value t241581 = listOf(t241580.now()); Value x_102425 = element(t241581, 0.0); Value d_102426 = element(t241581, 1.0);
{
Value a2_102427 = f17257(Value(near14_102395), x_102425, 0.0, d_102426, F6_102384, land3_102390); Value b_102428 = f17257(far8_102396, x_102425, 0.0, d_102426, F6_102384, land3_102390);
(void)({ Value t241582 = listed({far8_102396, x_102425, F6_102384}); Value t241583 = listed({Value(near14_102395), x_102425, F6_102384}); f17255(a2_102427, b_102428, t241582, t241583, (less(d_102426, Value(0.0), 0) ? 0.84 : 0.98), L5_102382, pt_102391, C7_102388, W9_102392); });
Value q2_102429 = f17257(Value(near14_102395), x_102425, (-1.0), Value(0.0), F6_102384, land3_102390);
(void)({ Value t241584 = listed({Value(near14_102395), x_102425, F6_102384}); f17255(q2_102429, a2_102427, t241584, listed({Value(near14_102395), x_102425, F6_102384}), 0.88, L5_102382, pt_102391, C7_102388, W9_102392); });
}
}
(void)({ const Value t241588 = ({ const Value t241585 = get(self, NM(537), SITE(152196)); ({ const Value t241586[] = {TX(1971), ({ const Value t241587 = L5_102382; invoke(t241587, NM(235), SITE(152197), nullptr, uint32_t(0)); })}; invoke(t241585, NM(1890), SITE(152198), t241586, uint32_t(2)); }); }); set(i_102379, NM(494), t241588, SITE(152199)); t241588; });
return undefined;
}
// want 143381
Value w17280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102635 = c[0]; Value most2_102636 = c[1]; Value t241915 = c[2]; if (t241915.undef()) t241915 = Value(0.0); Value lead_102637 = t241915; 
if (truthy(({ const Value t241916 = lengthOf(get(get(self, NM(268), SITE(152479)), NM(3394), SITE(152480)), SITE(152481)); !truthy(t241916) ? t241916 : Value(!truthy(get(self, NM(1576), SITE(152482)))); }))) {
return ({ const Value t241917 = get(self, NM(268), SITE(152483)); ({ const Value t241918[] = {Value(4.0)}; invoke(t241917, NM(1552), SITE(152484), t241918, uint32_t(1)); }); });
}
Box* n3_102638 = box(Value(0.0));
Value ring7_102639 = Value(function(w17281, "ring7", 5, {Value(reinterpret_cast<uint64_t>(n3_102638), 0), most2_102636, self}, 2));
Value S44_102640 = add(s2_102635, Value(Jmax(0.0, num(lead_102637)))); double B14_102641 = ((num(s2_102635) - 30.0) + Jmin(0.0, num(lead_102637)));
(void)({ const Value t241919[] = {get(self, NM(450), SITE(152485)), Value(std::floor((B14_102641 / G.PIECE_4692))), Value(std::floor(({ Value t241920 = add(S44_102640, Value(700.0)); (num(t241920) / G.PIECE_4692); }))), Value(function(w17282, "", 1, {self}, 2)), Value(1.0)}; call(ring7_102639, undefined, t241919, uint32_t(5)); });
(void)({ const Value t241921[] = {get(self, NM(53), SITE(152486)), Value(std::floor((B14_102641 / G.WOOD7_4696))), Value(std::floor(({ Value t241922 = add(S44_102640, Value(900.0)); (num(t241922) / G.WOOD7_4696); }))), Value(function(w17283, "", 1, {self}, 2)), Value(1.0)}; call(ring7_102639, undefined, t241921, uint32_t(5)); });
double a2_102642 = std::floor((B14_102641 / G.PIECE_4692)); double e_102643 = ({ double t241924 = std::ceil(({ Value t241923 = add(S44_102640, Value(G.SEE2_4693)); (num(t241923) / G.DEEP4_4694); })); (t241924 * G.DEEP4_4694); });
(void)({ const Value t241925[] = {get(self, NM(450), SITE(152487)), Value(a2_102642), Value(((e_102643 / G.PIECE_4692) - 1.0)), Value(function(w17284, "", 1, {self}, 2))}; call(ring7_102639, undefined, t241925, uint32_t(4)); });
(void)({ const Value t241926[] = {get(self, NM(62), SITE(152488)), Value(std::floor(({ Value t241927 = add(s2_102635, Value(G.SEE2_4693)); (num(t241927) / G.DEEP4_4694); }))), Value(std::floor(({ Value t241928 = add(S44_102640, Value(G.FAR9_4695)); (num(t241928) / G.DEEP4_4694); }))), Value(function(w17285, "", 1, {self}, 2))}; call(ring7_102639, undefined, t241926, uint32_t(4)); });
(void)({ const Value t241929[] = {get(self, NM(53), SITE(152489)), Value(std::floor((B14_102641 / G.WOOD7_4696))), Value(std::floor(({ Value t241930 = add(S44_102640, Value(G.TREES3_4697)); (num(t241930) / G.WOOD7_4696); }))), Value(function(w17286, "", 1, {self}, 2))}; call(ring7_102639, undefined, t241929, uint32_t(4)); });
return n3_102638->v;
}
// got 143660
Value w17303(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_102749 = c[0]; Value q2_102750 = c[1]; 
if (equal(n3_102749, get(self, NM(2989), SITE(152916)))) {
{
(void)({ const Value t242294 = q2_102750; set(self, NM(1757), t242294, SITE(152917)); t242294; });
(void)({ const double t242295 = 0.0; set(self, NM(1502), Value(t242295), SITE(152918)); t242295; });
}
}
return undefined;
}
// hex8 144376
Value w17366(const Call& c) { (void)c;     Value s2_103021 = c[0]; 
return ({ const Value t243060 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t243061[] = {Value(function(w17367, "", 1, {s2_103021}, 2))}; invoke(t243060, NM(16), SITE(153612), t243061, uint32_t(1)); }); });
}
// function 145575
Value w17433(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_103295 = c.fn->held_()[0]; const Value tail4_103296 = c.fn->held_()[1];  Value t_103297 = c[0]; 
return ({ const Value t243432 = G.SHAPES3_4779; const Value t243433 = element(t243432, element(element(G.OUT2_2516, place9_103295), 0.0)); ({ const Value t243434[] = {({ const Value t243435[] = {t_103297}; construct(G.Shape_4776, t243435, uint32_t(1)); }), t_103297, tail4_103296}; call(t243433, t243432, t243434, uint32_t(3)); }); });
}
// function 146254
Value w17494(const Call& c) { (void)c;     Value q2_103474 = c[0]; 
return element(q2_103474, 0.0);
}
// function 146313
Value w17516(const Call& c) { (void)c;   const Value s2_103508 = c.fn->held_()[0];  Value p_103517 = c[0]; Value q2_103518 = c[1]; 
return Value(({ double t244203 = std::fabs((num(get(p_103517, NM(481), SITE(154627))) - num(s2_103508))); (t244203 - std::fabs((num(get(q2_103518, NM(481), SITE(154628))) - num(s2_103508)))); }));
}
// function 146442
Value w17531(const Call& c) { Globals& G = *now_; (void)c;     Value q2_103600 = c[0]; 
return Value((!truthy(get(q2_103600, NM(174), SITE(154858))) || (!truthy(get(q2_103600, NM(757), SITE(154859))) && ({ Value t244452 = get(q2_103600, NM(1245), SITE(154860)); less(t244452, ({ const Value t244451[] = {q2_103600}; call(G.beat_4826, undefined, t244451, uint32_t(1)); }), 3); }))));
}
// sh3 146544
Value w17540(const Call& c) { (void)c;     Value c2_103662 = c[0]; Value k_103663 = c[1]; 
return ({ const Value t244563 = c2_103662; ({ const Value t244564[] = {Value(function(w17541, "", 1, {k_103663}, 2))}; invoke(t244563, NM(16), SITE(154969), t244564, uint32_t(1)); }); });
}
// draw 148403
Value w17675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104581 = c[0]; Value K2_104582 = c[1]; Value L5_104583 = c[2]; const Value t246888 = c[3]; needObject(t246888); Value E2_104584 = get(t246888, NM(679), SITE(156972)); Value V5_104585 = get(t246888, NM(806), SITE(156973)); Value wind_104586 = get(t246888, NM(505), SITE(156974)); Value dt_104587 = get(t246888, NM(2649), SITE(156975)); Value px3_104588 = get(t246888, NM(185), SITE(156976)); Value fw_104589 = get(t246888, NM(1823), SITE(156977)); Value y02_104590 = get(t246888, NM(368), SITE(156978)); Value grade_104591 = get(t246888, NM(648), SITE(156979)); Value eaves_104592 = get(t246888, NM(3636), SITE(156980)); Value glass3_104593 = get(t246888, NM(228), SITE(156981)); 
Value h4_104594 = get(K2_104582, NM(504), SITE(156982)); Value gl_104595 = get(self, NM(537), SITE(156983)); Value l_104596 = Value(array()); double r4_104597 = ({ Value t246889 = get(h4_104594, NM(542), SITE(156984)); (num(t246889) * (1.0 - num(get(h4_104594, NM(1111), SITE(156985))))); }); double q2_104598 = ({ Value t246890 = get(h4_104594, NM(542), SITE(156986)); (num(t246890) * num(get(h4_104594, NM(1111), SITE(156987)))); }); Value WHITE36_104599 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky3_104600 = ({ const Value t246891 = K2_104582; ({ const Value t246892[] = {get(L5_104583, NM(506), SITE(156988)), WHITE36_104599, Value((0.08 + (0.27 * num(get(L5_104583, NM(502), SITE(156989))))))}; invoke(t246891, NM(480), SITE(156990), t246892, uint32_t(3)); }); }); double day17_104601 = (0.35 + (0.65 * num(get(L5_104583, NM(502), SITE(156991)))));
if (truthy(({ const Value t246893 = get(K2_104582, NM(528), SITE(156992)); truthy(t246893) ? t246893 : get(h4_104594, NM(491), SITE(156993)); }))) {
return Value(0.0);
}
(void)({ const Value t246896 = ({ const Value t246894[] = {({ Value t246895 = get(self, NM(819), SITE(156994)); add(t246895, Value(((less(dt_104587, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_104587)))); }), Value(0.4), Value(1.0)}; call(G.clamp4_264, undefined, t246894, uint32_t(3)); }); set(self, NM(819), t246896, SITE(156995)); t246896; });
if ((r4_104597 > 0.015)) {
{
Value c2_104605 = ({ const Value t246897 = K2_104582; ({ const Value t246898[] = {sky3_104600, WHITE36_104599, Value((0.05 + (0.25 * num(get(L5_104583, NM(502), SITE(156996))))))}; invoke(t246897, NM(480), SITE(156997), t246898, uint32_t(3)); }); }); double g2_104606 = (truthy(glass3_104593) ? 0.5 : 1.0);
(void)({ const Value t246899 = l_104596; ({ const Value t246900[] = {listed({TX(13980), Value((0.12 + (0.7 * r4_104597))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_104605, Value(((0.62 * g2_104606) * g2_104606))}), listed({TX(2565), Value((0.15 + (0.85 * r4_104597))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_104605, Value((0.5 * g2_104606))}), listed({TX(13981), Value((0.1 + (0.7 * r4_104597))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_104605, Value((0.34 * (0.5 + (0.5 * g2_104606))))})}; invoke(t246899, NM(2), SITE(156998), t246900, uint32_t(3)); }); });
}
}
if ((q2_104598 > 0.02)) {
{
Value c2_104607 = ({ const Value t246905 = ({ const Value t246901 = K2_104582; ({ const Value t246902[] = {({ const Value t246903 = K2_104582; ({ const Value t246904[] = {get(L5_104583, NM(506), SITE(156999)), WHITE36_104599, Value((0.12 + (0.43 * num(get(L5_104583, NM(502), SITE(157000))))))}; invoke(t246903, NM(480), SITE(157001), t246904, uint32_t(3)); }); }), WHITE36_104599, Value((0.08 + (0.67 * num(get(L5_104583, NM(502), SITE(157002))))))}; invoke(t246901, NM(480), SITE(157003), t246902, uint32_t(3)); }); }); ({ const Value t246906[] = {Value(function(w17676, "", 1, {Value(day17_104601)}, 2))}; invoke(t246905, NM(16), SITE(157004), t246906, uint32_t(1)); }); }); Value st6_104608 = ({ const Value t246907 = get(h4_104594, NM(1286), SITE(157005)); truthy(t246907) ? t246907 : Value(0.0); }); double f3_104609 = (1.15 + (1.1 * num(st6_104608)));
(void)({ const Value t246908 = l_104596; ({ const Value t246909[] = {listed({TX(13982), Value((0.08 + (0.5 * q2_104598))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_104609), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_104607, Value(0.92), Value(0.5)}), listed({TX(13983), Value((0.2 + (0.8 * q2_104598))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_104609 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_104607, Value(0.9), Value(0.4)}), listed({TX(13984), Value((0.2 + (0.8 * q2_104598))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_104609 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_104607, Value(0.75), Value(0.3)})}; invoke(t246908, NM(2), SITE(157006), t246909, uint32_t(3)); }); });
}
}
if (less(get(h4_104594, NM(1376), SITE(157007)), Value(0.03), 1)) {
{
Value c2_104611 = ({ const Value t246912 = ({ const Value t246910 = K2_104582; ({ const Value t246911[] = {get(L5_104583, NM(49), SITE(157008)), WHITE36_104599, Value(0.75)}; invoke(t246910, NM(480), SITE(157009), t246911, uint32_t(3)); }); }); ({ const Value t246913[] = {Value(function(w17677, "", 1, {Value(day17_104601)}, 2))}; invoke(t246912, NM(16), SITE(157010), t246913, uint32_t(1)); }); });
(void)({ const Value t246914 = l_104596; ({ const Value t246915[] = {listed({TX(13985), Value((0.05 + (0.16 * num(get(h4_104594, NM(1376), SITE(157011)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_104611, Value(0.95)}), listed({TX(13986), Value((0.1 + (0.4 * num(get(h4_104594, NM(1376), SITE(157012)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_104611, Value(0.85)})}; invoke(t246914, NM(2), SITE(157013), t246915, uint32_t(2)); }); });
}
}
if (less(get(h4_104594, NM(564), SITE(157014)), Value(0.06), 1)) {
{
Value c2_104613 = ({ const Value t246916 = L5_104583; ({ const Value t246917[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t246916, NM(193), SITE(157015), t246917, uint32_t(1)); }); });
Value own9_104614 = listed({Value(0.81), Value(0.64), Value(0.44)});
(void)({ const Value t246918 = l_104596; ({ const Value t246919[] = {listed({TX(13987), Value((0.1 + (0.5 * num(get(h4_104594, NM(564), SITE(157016)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_104613, Value(0.55), Value(0.5), Value(0.0), null, own9_104614}), listed({TX(13988), Value((0.2 + (0.7 * num(get(h4_104594, NM(564), SITE(157017)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_104613, Value(0.4), Value(0.6), Value(0.0), null, own9_104614})}; invoke(t246918, NM(2), SITE(157018), t246919, uint32_t(2)); }); });
}
}
for (Walk t246920(({ Value t246921 = get(get(K2_104582, NM(515), SITE(157019)), NM(668), SITE(157020)); f2043(K2_104582, t246921, get(K2_104582, NM(103), SITE(157021))); })); t246920.next();) { Value q3_104615 = t246920.now();
(void)({ const Value t246922 = get(q3_104615, NM(1396), SITE(157022)); ({ const Value t246923[] = {Value(function(w17678, "", 2, {l_104596, q3_104615, L5_104583}, 2))}; invoke(t246922, NM(21), SITE(157023), t246923, uint32_t(1)); }); });
}
if (!truthy(lengthOf(l_104596, SITE(157024)))) {
return Value(0.0);
}
Value g_104602 = get(gl_104595, NM(127), SITE(157025));
double n3_104603 = 0.0;
(void)({ const Value t246924 = gl_104595; ({ const Value t246925[] = {TX(13944), made(SHAPE(2412), {px3_104588, Value((1.0 - num(({ const Value t246926[] = {get(L5_104583, NM(65), SITE(157026)), Value(0.15), Value(0.6)}; call(G.ease_267, undefined, t246926, uint32_t(3)); })))), element(eaves_104592, 0.0), element(eaves_104592, 1.0)})}; invoke(t246924, NM(855), SITE(157027), t246925, uint32_t(2)); }); });
(void)({ const Value t246927 = g_104602; ({ const Value t246928[] = {Value(false)}; invoke(t246927, NM(1828), SITE(157028), t246928, uint32_t(1)); }); });
for (Walk t246929(l_104596); t246929.next();) { const Value t246930 = listOf(t246929.now()); Value id_104619 = element(t246930, 0.0); Value share9_104620 = element(t246930, 1.0); Value box11_104621 = element(t246930, 2.0); Value fall3_104622 = element(t246930, 3.0); Value take3_104623 = element(t246930, 4.0); Value size2_104624 = element(t246930, 5.0); Value expo_104625 = element(t246930, 6.0); Value col_104626 = element(t246930, 7.0); Value a2_104627 = element(t246930, 8.0); Value t246931 = element(t246930, 9.0); if (t246931.undef()) t246931 = Value(0.0); Value wander2_104628 = t246931; Value t246932 = element(t246930, 10.0); if (t246932.undef()) t246932 = Value(0.0); Value leaf4_104629 = t246932; Value t246933 = element(t246930, 11.0); if (t246933.undef()) t246933 = null; Value puff3_104630 = t246933; Value t246934 = element(t246930, 12.0); if (t246934.undef()) t246934 = null; Value own9_104631 = t246934;
{
Value w_104632 = ({ const Value t246936 = get(self, NM(762), SITE(157029)); const Value t246937 = id_104619; Value t246935 = element(t246936, t246937); if (!truthy(t246935)) { t246935 = made(SHAPE(2413), {Value(0.0), Value(0.0), Value(0.0)}); put(t246936, t246937, t246935); } t246935; }); Value v_104633 = listed({Value((num(element(wind_104586, 0.0)) * num(take3_104623))), Value((-num(fall3_104622))), Value((num(element(wind_104586, 2.0)) * num(take3_104623)))});
(void)({ const Value t246940 = ({ const Value t246938[] = {({ Value t246939 = get(w_104632, NM(7), SITE(157030)); add(t246939, Value((num(element(v_104633, 0.0)) * num(dt_104587)))); }), element(box11_104621, 0.0)}; call(G.mod3_4931, undefined, t246938, uint32_t(2)); }); set(w_104632, NM(7), t246940, SITE(157031)); t246940; });
(void)({ const Value t246943 = ({ const Value t246941[] = {({ Value t246942 = get(w_104632, NM(8), SITE(157032)); add(t246942, Value((num(element(v_104633, 1.0)) * num(dt_104587)))); }), element(box11_104621, 1.0)}; call(G.mod3_4931, undefined, t246941, uint32_t(2)); }); set(w_104632, NM(8), t246943, SITE(157033)); t246943; });
(void)({ const Value t246946 = ({ const Value t246944[] = {({ Value t246945 = get(w_104632, NM(522), SITE(157034)); add(t246945, Value((num(element(v_104633, 2.0)) * num(dt_104587)))); }), element(box11_104621, 2.0)}; call(G.mod3_4931, undefined, t246944, uint32_t(2)); }); set(w_104632, NM(522), t246946, SITE(157035)); t246946; });
double m3_104634 = (truthy(puff3_104630) ? Jmax(1.0, Jround(({ double t246947 = (num(share9_104620) * G.MOST18_4932); (t246947 * num(get(self, NM(819), SITE(157036)))); }))) : Jround(({ double t246950 = ({ Value t246949 = ({ const Value t246948[] = {share9_104620}; call(G.clamp4_264, undefined, t246948, uint32_t(1)); }); (num(t246949) * G.MOST18_4932); }); (t246950 * num(get(self, NM(819), SITE(157037)))); })));
if (((m3_104634 < 4.0) && !truthy(puff3_104630))) {
continue;
}
(void)(n3_104603 = (n3_104603 + m3_104634));
double ahead3_104635 = 0.36; Value C7_104636 = listed({Value((({ Value t246951 = element(fw_104589, 0.0); (num(t246951) * num(element(box11_104621, 0.0))); }) * ahead3_104635)), Value((num(element(box11_104621, 1.0)) * 0.22)), Value((({ Value t246952 = element(fw_104589, 2.0); (num(t246952) * num(element(box11_104621, 2.0))); }) * ahead3_104635))});
(void)({ const Value t246953 = gl_104595; ({ const Value t246954[] = {TX(178), box11_104621}; invoke(t246953, NM(76), SITE(157038), t246954, uint32_t(2)); }); });
(void)({ const Value t246955 = gl_104595; ({ const Value t246956[] = {TX(5200), listed({({ const Value t246957[] = {Value(({ Value t246958 = get(w_104632, NM(7), SITE(157039)); (num(t246958) - num(element(E2_104584, 0.0))); })), element(box11_104621, 0.0)}; call(G.mod3_4931, undefined, t246957, uint32_t(2)); }), ({ const Value t246959[] = {Value(({ Value t246960 = get(w_104632, NM(8), SITE(157040)); (num(t246960) - num(element(E2_104584, 1.0))); })), element(box11_104621, 1.0)}; call(G.mod3_4931, undefined, t246959, uint32_t(2)); }), ({ const Value t246961[] = {Value(({ Value t246962 = get(w_104632, NM(522), SITE(157041)); (num(t246962) - num(element(E2_104584, 2.0))); })), element(box11_104621, 2.0)}; call(G.mod3_4931, undefined, t246961, uint32_t(2)); })})}; invoke(t246955, NM(76), SITE(157042), t246956, uint32_t(2)); }); });
(void)({ const Value t246963 = gl_104595; ({ const Value t246964[] = {TX(287), C7_104636}; invoke(t246963, NM(76), SITE(157043), t246964, uint32_t(2)); }); });
(void)({ const Value t246965 = gl_104595; ({ const Value t246966[] = {TX(13989), listed({Value((({ Value t246967 = element(v_104633, 0.0); (num(t246967) - num(element(V5_104585, 0.0))); }) * num(expo_104625))), Value((({ Value t246968 = element(v_104633, 1.0); (num(t246968) - num(element(V5_104585, 1.0))); }) * num(expo_104625))), Value((({ Value t246969 = element(v_104633, 2.0); (num(t246969) - num(element(V5_104585, 2.0))); }) * num(expo_104625)))})}; invoke(t246965, NM(76), SITE(157044), t246966, uint32_t(2)); }); });
(void)({ const Value t246970 = gl_104595; ({ const Value t246971[] = {TX(13990), listed({Value((num(element(col_104626, 0.0)) / 255.0)), Value((num(element(col_104626, 1.0)) / 255.0)), Value((num(element(col_104626, 2.0)) / 255.0)), a2_104627})}; invoke(t246970, NM(76), SITE(157045), t246971, uint32_t(2)); }); });
(void)({ const Value t246972 = gl_104595; ({ const Value t246973[] = {TX(13991), ({ const Value t246974 = own9_104631; truthy(t246974) ? t246974 : G.PALE4_4933; })}; invoke(t246972, NM(76), SITE(157046), t246973, uint32_t(2)); }); });
(void)({ const Value t246975 = gl_104595; ({ const Value t246976[] = {TX(13956), listed({size2_104624, wander2_104628, (truthy(puff3_104630) ? add(leaf4_104629, Value(4.0)) : leaf4_104629), Value((truthy(({ const bool t246977 = equal(element(id_104619, 0.0), TX(75)); t246977 ? Value(t246977) : leaf4_104629; })) ? 0.0 : 1.0))})}; invoke(t246975, NM(76), SITE(157047), t246976, uint32_t(2)); }); });
if (truthy(puff3_104630)) {
{
(void)({ const Value t246978 = gl_104595; ({ const Value t246979[] = {TX(1971), listed({Value((num(element(fw_104589, 0.0)) * num(grade_104591))), y02_104590, Value((num(element(fw_104589, 2.0)) * num(grade_104591)))})}; invoke(t246978, NM(76), SITE(157048), t246979, uint32_t(2)); }); });
(void)({ const Value t246980 = gl_104595; ({ const Value t246981[] = {TX(928), (truthy(get(puff3_104630, NM(757), SITE(157052))) ? listed({Value((-9.0)), Value((-8.0)), Value(0.045), get(puff3_104630, NM(87), SITE(157049))}) : listed({get(puff3_104630, NM(319), SITE(157050)), get(puff3_104630, NM(320), SITE(157051)), Value(0.0), Value(1.0)}))}; invoke(t246980, NM(76), SITE(157053), t246981, uint32_t(2)); }); });
}
}
(void)({ const Value t246982 = gl_104595; ({ const Value t246983[] = {get(self, NM(1890), SITE(157054)), Value(0.0), Value((m3_104634 * 6.0))}; invoke(t246982, NM(451), SITE(157055), t246983, uint32_t(3)); }); });
}
}
Value hit3_104604 = ((r4_104597 > 0.05) ? ({ const Value t246984[] = {Value((r4_104597 * 1.1))}; call(G.clamp4_264, undefined, t246984, uint32_t(1)); }) : (less(get(h4_104594, NM(1376), SITE(157057)), Value(0.05), 1) ? get(h4_104594, NM(1376), SITE(157056)) : Value(0.0)));
if (truthy(hit3_104604)) {
{
bool hail_104637 = (r4_104597 <= 0.05); Value box11_104638 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_104639 = Jround(({ double t246985 = (num(hit3_104604) * 1500.0); (t246985 * num(get(self, NM(819), SITE(157058)))); })); Value c2_104640 = ({ const Value t246986 = K2_104582; ({ const Value t246987[] = {sky3_104600, WHITE36_104599, Value((0.03 + (0.45 * num(get(L5_104583, NM(502), SITE(157059))))))}; invoke(t246986, NM(480), SITE(157060), t246987, uint32_t(3)); }); });
(void)({ const Value t246988 = gl_104595; ({ const Value t246989[] = {TX(178), box11_104638}; invoke(t246988, NM(76), SITE(157061), t246989, uint32_t(2)); }); });
(void)({ const Value t246990 = gl_104595; ({ const Value t246991[] = {TX(5200), listed({({ const Value t246992[] = {Value((-num(element(E2_104584, 0.0)))), Value(26.0)}; call(G.mod3_4931, undefined, t246992, uint32_t(2)); }), Value(0.0), ({ const Value t246993[] = {Value((-num(element(E2_104584, 2.0)))), Value(26.0)}; call(G.mod3_4931, undefined, t246993, uint32_t(2)); })})}; invoke(t246990, NM(76), SITE(157062), t246991, uint32_t(2)); }); });
(void)({ const Value t246994 = gl_104595; ({ const Value t246995[] = {TX(287), listed({Value((num(element(fw_104589, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_104589, 2.0)) * 11.0))})}; invoke(t246994, NM(76), SITE(157063), t246995, uint32_t(2)); }); });
(void)({ const Value t246996 = gl_104595; ({ const Value t246997[] = {TX(13989), listed({Value((num(element(fw_104589, 0.0)) * num(grade_104591))), y02_104590, Value((num(element(fw_104589, 2.0)) * num(grade_104591)))})}; invoke(t246996, NM(76), SITE(157064), t246997, uint32_t(2)); }); });
(void)({ const Value t246998 = gl_104595; ({ const Value t246999[] = {TX(13990), listed({Value((num(element(c2_104640, 0.0)) / 255.0)), Value((num(element(c2_104640, 1.0)) / 255.0)), Value((num(element(c2_104640, 2.0)) / 255.0)), Value((hail_104637 ? 0.9 : 0.5))})}; invoke(t246998, NM(76), SITE(157065), t246999, uint32_t(2)); }); });
(void)({ const Value t247000 = gl_104595; ({ const Value t247001[] = {TX(13991), G.PALE4_4933}; invoke(t247000, NM(76), SITE(157066), t247001, uint32_t(2)); }); });
(void)({ const Value t247002 = gl_104595; ({ const Value t247003[] = {TX(13956), listed({Value((hail_104637 ? 0.012 : 0.03)), Value(0.0), Value((hail_104637 ? 3.0 : 2.0)), Value(1.0)})}; invoke(t247002, NM(76), SITE(157067), t247003, uint32_t(2)); }); });
(void)({ const Value t247004 = gl_104595; ({ const Value t247005[] = {get(self, NM(1890), SITE(157068)), Value(0.0), Value((m3_104639 * 6.0))}; invoke(t247004, NM(451), SITE(157069), t247005, uint32_t(3)); }); });
}
}
(void)({ const Value t247006 = g_104602; ({ const Value t247007[] = {Value(true)}; invoke(t247006, NM(1828), SITE(157070), t247007, uint32_t(1)); }); });
(void)({ G.mix3_265; undefined; });
return Value(n3_104603);
}
// function 148519
Value w17685(const Call& c) { (void)c;     Value s2_104686 = c[0]; 
return Value((num(s2_104686) - std::floor(num(s2_104686))));
}
// slim3 148548
Value w17689(const Call& c) { Globals& G = *now_; (void)c;     Value o_104692 = c[0]; 
return Value(less(({ const Value t247111[] = {o_104692}; call(G.halfOf_1802, undefined, t247111, uint32_t(1)); }), Value(0.5), 0));
}
// beside6 148559
Value w17690(const Call& c) { Globals& G = *now_; (void)c;     Value w_104693 = c[0]; Value s2_104694 = c[1]; Value A3_104695 = c[2]; 
double k_104696 = std::floor((num(s2_104694) / G.LOT2_4953)); Value S44_104697 = get(A3_104695, NM(1298), SITE(157143));
if ((equal(({ Value t247113; t247113 = ({ const Value t247114 = S44_104697; if (t247114.none()) goto L247112; get(t247114, NM(152), SITE(157144)); }); L247112: t247113; }), Value(k_104696)) && equal(get(S44_104697, NM(4), SITE(157145)), w_104693))) {
return S44_104697;
}
Value n3_104698 = ({ const Value t247115 = made(SHAPE(2414), {Value(k_104696), w_104693, Value(array()), Value(array()), Value(array()), null, null, Value(1.0)}); set(A3_104695, NM(1298), t247115, SITE(157146)); t247115; }); Value id_104699 = get(get(w_104693, NM(104), SITE(157147)), NM(80), SITE(157148)); double a2_104700 = ((num(s2_104694) - G.BACK5_4952) - 6.0); Value b_104701 = add(s2_104694, Value(G.LOT2_4953)); Value G23_104702 = element(G.GROWS_4951, id_104699);
if ((!truthy(G23_104702) || !truthy(element(G.TOWN3_4949, id_104699)))) {
return n3_104698;
}
Value shut3_104703 = ({ Arr* t247116 = array(2); spread(t247116, ({ const Value t247117 = w_104693; ({ const Value t247118[] = {Value(a2_104700), b_104701, TX(61)}; invoke(t247117, NM(100), SITE(157149), t247118, uint32_t(3)); }); })); spread(t247116, ({ const Value t247119 = w_104693; ({ const Value t247120[] = {Value(a2_104700), b_104701, TX(592)}; invoke(t247119, NM(100), SITE(157150), t247120, uint32_t(3)); }); })); Value{t247116}; });
(void)({ const Value t247121 = element(G23_104702, 2.0); set(n3_104698, NM(97), t247121, SITE(157151)); t247121; });
(void)({ const Value t247122 = element(G23_104702, 3.0); set(n3_104698, NM(3639), t247122, SITE(157152)); t247122; });
Value rows6_104705 = f378(w_104693, Value(a2_104700), b_104701);
for (Walk t247123(rows6_104705); t247123.next();) { Value t_104713 = t247123.now();
{
Value type_104714 = ({ const Value t247128 = ({ const Value t247127 = get(t_104713, NM(256), SITE(157153)); truthy(t247127) ? t247127 : get(({ const Value t247124 = w_104693; ({ const Value t247125[] = {Value((({ double t247126 = Jmax(num(get(t_104713, NM(60), SITE(157154))), a2_104700); (t247126 + Jmin(num(get(t_104713, NM(129), SITE(157155))), num(b_104701))); }) / 2.0))}; invoke(t247124, NM(455), SITE(157156), t247125, uint32_t(1)); }); }), NM(199), SITE(157157)); }); truthy(t247128) ? t247128 : TX(2); }); Value H7_104715 = (truthy(({ const Value t247129 = G.HIGH5_4950; ({ const Value t247130[] = {type_104714}; invoke(t247129, NM(72), SITE(157158), t247130, uint32_t(1)); }); })) ? listed({Value(16.0), Value(34.0), G.TOWER4_4947}) : element(G.TOWN3_4949, id_104699)); Value g_104716 = ({ const Value t247131[] = {get(t_104713, NM(256), SITE(157159))}; call(G.lotOf_994, undefined, t247131, uint32_t(1)); });
(void)({ const Value t247132 = element(H7_104715, 2.0); set(n3_104698, NM(1206), t247132, SITE(157160)); t247132; });
{ double i_104717 = std::floor((Jmax(num(get(t_104713, NM(60), SITE(157161))), a2_104700) / num(g_104716)));
for (; ({ double t247134 = (i_104717 * num(g_104716)); (t247134 < Jmin(num(get(t_104713, NM(129), SITE(157162))), num(b_104701))); }); (i_104717 = (i_104717 + 1.0))) {
for (Walk t247135(listed({Value((-1.0)), Value(1.0)})); t247135.next();) { Value side8_104718 = t247135.now();
{
double p_104719 = ({ Value t247136 = get(t_104713, NM(60), SITE(157163)); Jmax(num(t247136), (i_104717 * num(g_104716))); }); double q2_104720 = ({ Value t247137 = get(t_104713, NM(129), SITE(157164)); Jmin(num(t247137), num(add(Value((i_104717 * num(g_104716))), g_104716))); });
if (truthy(({ const Value t247140 = ({ const bool t247138 = ((q2_104720 - p_104719) < 3.0); t247138 ? Value(t247138) : f17691(((p_104719 + q2_104720) / 2.0), shut3_104703); }); truthy(t247140) ? t247140 : Value(less(({ const Value t247139[] = {get(w_104693, NM(516), SITE(157165)), Value(881.0), Value(i_104717), side8_104718}; call(G.hash_268, undefined, t247139, uint32_t(4)); }), Value(0.06), 0)); }))) {
continue;
}
(void)({ const Value t247141 = get(n3_104698, NM(454), SITE(157166)); ({ const Value t247142[] = {listed({Value(p_104719), Value(q2_104720), side8_104718, ({ const Value t247143[] = {element(H7_104715, 0.0), element(H7_104715, 1.0), ({ const Value t247144[] = {get(w_104693, NM(516), SITE(157167)), Value(882.0), Value(i_104717), side8_104718}; call(G.hash_268, undefined, t247144, uint32_t(4)); })}; call(G.mix3_265, undefined, t247143, uint32_t(3)); }), Value(double(i32((num(({ const Value t247145[] = {get(w_104693, NM(516), SITE(157168)), Value(883.0), Value(i_104717), side8_104718}; call(G.hash_268, undefined, t247145, uint32_t(4)); })) * 4.0)) | i32(0.0)))})}; invoke(t247141, NM(2), SITE(157169), t247142, uint32_t(1)); }); });
}
}
} }
{ double X_104721 = (std::ceil((Jmax(num(get(t_104713, NM(60), SITE(157170))), a2_104700) / 35.0)) * 35.0);
for (; ({ double t247147 = X_104721; (t247147 < Jmin(num(get(t_104713, NM(129), SITE(157171))), num(b_104701))); }); (void)(X_104721 = (X_104721 + 35.0))) {
(void)({ const Value t247148 = get(n3_104698, NM(197), SITE(157172)); ({ const Value t247149[] = {Value(X_104721)}; invoke(t247148, NM(2), SITE(157173), t247149, uint32_t(1)); }); });
} }
}
}
const Value t247152 = listOf(({ const Value t247150 = w_104693; ({ const Value t247151[] = {Value((num(s2_104694) - 40.0))}; invoke(t247150, NM(658), SITE(157174), t247151, uint32_t(1)); }); })); Value ra_104706 = element(t247152, 0.0); Value rb_104707 = element(t247152, 1.0); Value u_104708 = element(t247152, 2.0); Value R6_104709 = get(get(w_104693, NM(104), SITE(157175)), NM(649), SITE(157176)); double thick_104710 = Jmin(1.0, num(({ const Value t247153[] = {({ const Value t247157 = ({ Value t247155; t247155 = ({ const Value t247156 = element(R6_104709, ra_104706); if (t247156.none()) goto L247154; get(t247156, NM(475), SITE(157177)); }); L247154: t247155; }); truthy(t247157) ? t247157 : Value(0.0); }), ({ const Value t247161 = ({ Value t247159; t247159 = ({ const Value t247160 = element(R6_104709, rb_104707); if (t247160.none()) goto L247158; get(t247160, NM(475), SITE(157178)); }); L247158: t247159; }); truthy(t247161) ? t247161 : Value(0.0); }), u_104708}; call(G.mix3_265, undefined, t247153, uint32_t(3)); })));
{ double i_104722 = std::floor((a2_104700 / 8.0));
for (; less(Value((i_104722 * 8.0)), b_104701, 0); (i_104722 = (i_104722 + 1.0))) {
for (Walk t247163(listed({Value((-1.0)), Value(1.0)})); t247163.next();) { Value side8_104723 = t247163.now();
{ double r4_104724 = 0.0;
for (; (r4_104724 < 2.0); (r4_104724 = (r4_104724 + 1.0))) {
{
double X_104725 = (num(({ double t247166 = i_104722; add(Value(t247166), ({ const Value t247165[] = {get(w_104693, NM(516), SITE(157179)), Value((884.0 + r4_104724)), Value(i_104722), side8_104723}; call(G.hash_268, undefined, t247165, uint32_t(4)); })); })) * 8.0);
if (truthy(({ const Value t247171 = ({ const bool t247168 = less(({ const Value t247167[] = {get(w_104693, NM(516), SITE(157180)), Value((886.0 + r4_104724)), Value(i_104722), side8_104723}; call(G.hash_268, undefined, t247167, uint32_t(4)); }), Value((thick_104710 * 0.92)), 1); t247168 ? Value(t247168) : f17691(X_104725, shut3_104703); }); truthy(t247171) ? t247171 : ({ const Value t247169 = rows6_104705; ({ const Value t247170[] = {Value(function(w17693, "", 1, {Value(X_104725)}, 2))}; invoke(t247169, NM(73), SITE(157181), t247170, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t247172 = get(n3_104698, NM(475), SITE(157182)); ({ const Value t247173[] = {listed({Value(X_104725), side8_104723, Value(({ double t247175 = (7.0 + (13.0 * r4_104724)); (t247175 + (8.0 * num(({ const Value t247174[] = {get(w_104693, NM(516), SITE(157183)), Value((888.0 + r4_104724)), Value(i_104722), side8_104723}; call(G.hash_268, undefined, t247174, uint32_t(4)); })))); })), ({ const Value t247176[] = {element(G23_104702, 0.0), element(G23_104702, 1.0), ({ const Value t247177[] = {get(w_104693, NM(516), SITE(157184)), Value((890.0 + r4_104724)), Value(i_104722), side8_104723}; call(G.hash_268, undefined, t247177, uint32_t(4)); })}; call(G.mix3_265, undefined, t247176, uint32_t(3)); })})}; invoke(t247172, NM(2), SITE(157185), t247173, uint32_t(1)); }); });
}
} }
}
} }
return n3_104698;
}
// sc0 149044
Value w17712(const Call& c) { (void)c;     Value A3_104800 = c[0]; 
return ({ const Value t247358 = get(get(A3_104800, NM(173), SITE(157315)), NM(62), SITE(157316)); invoke(t247358, NM(1419), SITE(157317), nullptr, uint32_t(0)); });
}
// w 149648
double f17784(double i_105145, Value L5_105133) { 
return Jmin(1.0, num(({ const Value t248651 = L5_105133; ({ const Value t248652[] = {Value(((i_105145 + 0.5) / 6.0)), Value(0.55)}; invoke(t248651, NM(154), SITE(158486), t248652, uint32_t(2)); }); })));
}
// land 150880
Value w17899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105949 = c[0]; Value w_105950 = c[1]; Value r4_105951 = c[2]; 
Value D11_105952 = get(self, NM(1084), SITE(160272)); Value c2_105953 = ({ const Value t250644 = self; ({ const Value t250645[] = {u_105949, w_105950}; invoke(t250644, NM(1734), SITE(160273), t250645, uint32_t(2)); }); });
double last4_105954 = (-1.0); double many4_105955 = 0.0;
{ Value j_105956 = (truthy(get(self, NM(126), SITE(160276))) ? element(get(self, NM(255), SITE(160275)), c2_105953) : Value((-1.0))); double k_105957 = 0.0;
for (; ((less(j_105956, Value(0.0), 3) && ({ Value t250648 = j_105956; less(t250648, get(self, NM(126), SITE(160277)), 0); })) && (k_105957 < 12.0)); (void)(j_105956 = ({ Value t250646 = get(self, NM(113), SITE(160274)); element(t250646, j_105956); })), (k_105957 = (k_105957 + 1.0))) {
{
double e_105958 = ({ Value t250649 = j_105956; (num(t250649) * G.S21_5010); }); Value m3_105959 = element(D11_105952, (e_105958 + 2.0)); double a2_105960 = (num(element(D11_105952, e_105958)) - num(u_105949)); double b_105961 = (num(element(D11_105952, (e_105958 + 1.0))) - num(w_105950)); Value l_105962 = add(m3_105959, Value((num(r4_105951) * 0.5)));
if (truthy(({ const bool t250650 = less(m3_105959, Value(0.0), 2); t250650 ? Value(t250650) : element(D11_105952, (e_105958 + 7.0)); }))) {
continue;
}
(many4_105955 = (many4_105955 + 1.0));
if (((last4_105954 < 0.0) || less(m3_105959, element(D11_105952, (last4_105954 + 2.0)), 1))) {
(void)(last4_105954 = e_105958);
}
if ((((a2_105960 * a2_105960) + (b_105961 * b_105961)) < (num(l_105962) * num(l_105962)))) {
{
(void)({ const double t250652 = Jmin(0.62, Jcbrt(({ double t250651 = ((num(m3_105959) * num(m3_105959)) * num(m3_105959)); (t250651 + ((num(r4_105951) * num(r4_105951)) * num(r4_105951))); }))); put(D11_105952, Value((e_105958 + 2.0)), Value(t250652)); t250652; });
return undefined;
}
}
}
} }
if ((({ double t250653 = many4_105955; (t250653 >= G.MANY4_5014); }) && less(r4_105951, Value(0.25), 0))) {
{
Value m3_105963 = element(D11_105952, (last4_105954 + 2.0));
(void)({ double t250656 = (last4_105954 + 2.0); ({ const double t250655 = Jmin(0.62, Jcbrt(({ double t250654 = ((num(m3_105963) * num(m3_105963)) * num(m3_105963)); (t250654 + ((num(r4_105951) * num(r4_105951)) * num(r4_105951))); }))); put(D11_105952, Value(t250656), Value(t250655)); t250655; }); });
return undefined;
}
}
(void)({ const Value t250657 = self; ({ const Value t250658[] = {u_105949, w_105950, r4_105951}; invoke(t250657, NM(307), SITE(160278), t250658, uint32_t(3)); }); });
return undefined;
}
// line10 151192
Value w17922(const Call& c) { (void)c;   const Value x_106149 = c.fn->held_()[0];  Value l_106196 = restArgs(c, 0); 
(void)({ const Value t251089 = x_106149; invoke(t251089, NM(119), SITE(160653), nullptr, uint32_t(0)); });
(void)({ const Value t251090 = l_106196; ({ const Value t251091[] = {Value(function(w17923, "", 2, {x_106149}, 2))}; invoke(t251090, NM(21), SITE(160654), t251091, uint32_t(1)); }); });
return undefined;
}
// step 151493
Value w17938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106237 = c[0]; Value dt_106238 = c[1]; Value wind_106239 = c[2]; 
bool on14_106240 = less(get(t_106237, NM(2543), SITE(160674)), Value(0.0), 1); double want_106241 = (on14_106240 ? ({ double t251133 = (0.75 * num(({ const Value t251131[] = {Value(((num(get(t_106237, NM(3749), SITE(160675))) - 430.0) / 420.0))}; call(G.clamp20_5023, undefined, t251131, uint32_t(1)); }))); (t251133 + (0.25 * num(({ const Value t251132[] = {Value(((num(get(t_106237, NM(2710), SITE(160676))) - 70.0) / 40.0))}; call(G.clamp20_5023, undefined, t251132, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t251134 = self; const Value t251136 = get(t251134, NM(585), SITE(160677)); const Value t251137 = add(t251136, Value(({ double t251138 = (want_106241 - num(get(self, NM(585), SITE(160678)))); (t251138 * Jmin(1.0, (num(dt_106238) / (less(Value(want_106241), get(self, NM(585), SITE(160679)), 1) ? 5.0 : 22.0)))); }))); set(t251134, NM(585), t251137, SITE(160680)); t251137; });
(void)({ const Value t251139 = self; const Value t251141 = get(t251139, NM(505), SITE(160681)); const Value t251142 = add(t251141, Value(({ double t251143 = (num(wind_106239) - num(get(self, NM(505), SITE(160682)))); (t251143 * Jmin(1.0, (num(dt_106238) * 2.0))); }))); set(t251139, NM(505), t251142, SITE(160683)); t251142; });
(void)({ const Value t251144 = self; const Value t251146 = get(t251144, NM(507), SITE(160684)); const Value t251147 = add(t251146, dt_106238); set(t251144, NM(507), t251147, SITE(160685)); t251147; });
for (Walk t251148(get(self, NM(117), SITE(160686))); t251148.next();) { Value q2_106242 = t251148.now();
(void)({ const Value t251149 = q2_106242; const Value t251151 = get(t251149, NM(1245), SITE(160687)); const Value t251152 = add(t251151, Value((num(dt_106238) * (1.0 + (num(get(self, NM(505), SITE(160688))) * 0.12))))); set(t251149, NM(1245), t251152, SITE(160689)); t251152; });
}
if (truthy(({ const Value t251153 = get(self, NM(117), SITE(160690)); ({ const Value t251154[] = {Value(function(w17939, "", 1, {}, 2))}; invoke(t251153, NM(73), SITE(160691), t251154, uint32_t(1)); }); }))) {
(void)({ const Value t251157 = ({ const Value t251155 = get(self, NM(117), SITE(160692)); ({ const Value t251156[] = {Value(function(w17940, "", 1, {}, 2))}; invoke(t251155, NM(70), SITE(160693), t251156, uint32_t(1)); }); }); set(self, NM(117), t251157, SITE(160694)); t251157; });
}
if (((({ const Value t251158 = self; const Value t251160 = get(t251158, NM(859), SITE(160695)); const double t251161 = (num(t251160) - num(dt_106238)); set(t251158, NM(859), Value(t251161), SITE(160696)); t251161; }) <= 0.0) && less(get(self, NM(585), SITE(160697)), Value(0.12), 1))) {
{
Value R6_106245 = get(global(NM(14), SITE(160698)), NM(1392), SITE(160699)); Value h4_106246 = get(self, NM(585), SITE(160700));
if (less(lengthOf(get(self, NM(117), SITE(160701)), SITE(160702)), Value(5.0), 0)) {
(void)({ const Value t251162 = get(self, NM(117), SITE(160703)); ({ const Value t251163[] = {made(SHAPE(2449), {Value(((num(call(R6_106245, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t251165 = (0.13 + ({ double t251164 = (0.22 * num(call(R6_106245, undefined, nullptr, uint32_t(0)))); (t251164 * num(call(R6_106245, undefined, nullptr, uint32_t(0)))); })); (t251165 + (0.06 * num(h4_106246))); })), Value(({ double t251166 = (0.28 + (0.42 * num(call(R6_106245, undefined, nullptr, uint32_t(0))))); (t251166 * (0.6 + (0.5 * num(h4_106246)))); })), Value((0.45 + (0.6 * num(call(R6_106245, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R6_106245, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R6_106245, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t251167 = double(i32(num(add(get(self, NM(126), SITE(160704)), Value(7717.0)))) | i32(0.0)); set(self, NM(126), Value(t251167), SITE(160705)); t251167; }))})}; invoke(t251162, NM(2), SITE(160706), t251163, uint32_t(1)); }); });
}
(void)({ const double t251170 = ({ double t251169 = (0.15 + ({ double t251168 = (0.8 * num(call(R6_106245, undefined, nullptr, uint32_t(0)))); (t251168 * num(call(R6_106245, undefined, nullptr, uint32_t(0)))); })); (t251169 / num(add(Value(0.4), h4_106246))); }); set(self, NM(859), Value(t251170), SITE(160707)); t251170; });
}
}
return undefined;
}
// phone 151828
Value w17970(const Call& c) { Globals& G = *now_; (void)c;     Value o_106408 = c[0]; Value u_106409 = c[1]; 
return ({ const Value t251416[] = {o_106408, Value(G.STAND2_5056), Value((1.0 + (std::sin((num(u_106409) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_106409), 3.4) > 2.0) ? TX(3021) : TX(1213)), TX(12014)}; call(G.pose3_5072, undefined, t251416, uint32_t(6)); });
}
// stroll 152412
Value w17999(const Call& c) { (void)c;     Value by3_106525 = c[0]; 
return made(SHAPE(2454), {TX(638), by3_106525});
}
// hit 152674
Value w18026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_106632 = c[0]; 
if (truthy(({ const Value t252126 = get(self, NM(101), SITE(161414)); !truthy(t252126) ? t252126 : Value((std::fabs(({ Value t252125 = get(self, NM(101), SITE(161415)); (num(t252125) - num(get(self, NM(166), SITE(161416)))); })) < 6.0)); }))) {
(void)({ const Value t252127 = get(self, NM(101), SITE(161417)); set(self, NM(166), t252127, SITE(161418)); t252127; });
}
bool bike3_106633 = equal(get(self, NM(83), SITE(161419)), TX(776));
(void)({ const Value t252130 = ({ Obj* t252128 = object(7); copyInto(t252128, ({ const Value t252129[] = {kmh_106632, get(self, NM(83), SITE(161420))}; call(G.blow_4590, undefined, t252129, uint32_t(2)); })); t252128->put(NM(2954), Value(0.0)); t252128->put(NM(516), listed({call(G.bi_4577, undefined, nullptr, uint32_t(0)), call(G.bi_4577, undefined, nullptr, uint32_t(0)), call(G.bi_4577, undefined, nullptr, uint32_t(0)), call(G.bi_4577, undefined, nullptr, uint32_t(0)), call(G.bi_4577, undefined, nullptr, uint32_t(0)), call(G.bi_4577, undefined, nullptr, uint32_t(0))})); t252128->put(NM(3259), Value(false)); t252128->put(NM(1009), Value(false)); t252128->put(NM(440), Value((-1.0))); t252128->put(NM(211), Value((bike3_106633 || equal(get(self, NM(83), SITE(161421)), TX(4198))))); Value{t252128}; }); set(self, NM(2210), t252130, SITE(161422)); t252130; });
if (truthy(({ const bool t252131 = bike3_106633; !t252131 ? Value(t252131) : get(get(self, NM(2210), SITE(161423)), NM(2178), SITE(161424)); }))) {
(void)({ const Value t252132 = self; invoke(t252132, NM(3793), SITE(161425), nullptr, uint32_t(0)); });
}
return undefined;
}
// driver 152753
Value w18034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106666 = c[0]; Value layer_106667 = c[1]; 
Value a2_106668 = ({ const Value t252272 = ({ const Value t252271[] = {TX(4720), x_106666, layer_106667}; construct(G.Actor2_5077, t252271, uint32_t(3)); }); set(self, NM(1785), t252272, SITE(161542)); t252272; });
(void)({ const Value t252275 = ({ const Value t252274 = ({ const Value t252273 = self; invoke(t252273, NM(896), SITE(161543), nullptr, uint32_t(0)); }); set(a2_106668, NM(256), t252274, SITE(161544)); t252274; }); set(a2_106668, NM(456), t252275, SITE(161545)); t252275; });
if (truthy(get(self, NM(1092), SITE(161546)))) {
(void)({ const bool t252276 = false; set(a2_106668, NM(310), Value(t252276), SITE(161547)); t252276; });
}
(void)({ const Value t252277 = get(self, NM(200), SITE(161548)); ({ const Value t252278[] = {a2_106668}; invoke(t252277, NM(2), SITE(161549), t252278, uint32_t(1)); }); });
return a2_106668;
}
// T6 152767
double f18037(double s2_106691, double w_106677) { 
return (s2_106691 / w_106677);
}
// wall 153367
Value w18073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106988 = c[0]; Value v_106989 = c[1]; Value p_106990 = c[2]; 
Value k_106991 = get(v_106989, NM(152), SITE(162512)); Value y_106992 = get(v_106989, NM(8), SITE(162513)); Value c2_106993 = get(self, NM(2210), SITE(162514)); bool soft9_106994 = (equal(get(self, NM(83), SITE(162515)), TX(776)) || equal(get(self, NM(83), SITE(162516)), TX(4198))); Value push_106995 = (truthy(c2_106993) ? get(c2_106993, NM(127), SITE(162517)) : Value(0.0)); double deep4_106996 = (soft9_106994 ? 2.6 : 3.7); double most2_106997 = (soft9_106994 ? 0.9 : 0.55); double squeeze2_106998 = Jmin(num(push_106995), (deep4_106996 * most2_106997)); double slide4_106999 = (num(push_106995) - squeeze2_106998); Value X0_107000 = add(p_106990, Value((num(push_106995) * num(k_106991)))); Value X1_107001 = add(p_106990, Value(((deep4_106996 + slide4_106999) * num(k_106991)))); Value Tn_107002 = ({ const Value t253523 = get(self, NM(372), SITE(162518)); truthy(t253523) ? t253523 : Value(function(w18074, "", 1, {}, 2)); });
(void)({ const double t253524 = 1.0; set(x_106988, NM(290), Value(t253524), SITE(162519)); t253524; });
(void)({ const Value t253525 = x_106988; invoke(t253525, NM(35), SITE(162520), nullptr, uint32_t(0)); });
if (soft9_106994) {
{
double h4_107004 = (1.25 * num(k_106991)); double after_107005 = (truthy(c2_106993) ? ({ Value t253526 = get(c2_106993, NM(174), SITE(162521)); (num(t253526) - num(get(c2_106993, NM(807), SITE(162522)))); }) : 0.0); double dent_107006 = (truthy(c2_106993) ? ((num(add(push_106995, Value((0.25 * num(({ const Value t253527[] = {Value((num(get(c2_106993, NM(296), SITE(162523))) / 15.0))}; call(G.clamp21_5037, undefined, t253527, uint32_t(1)); })))))) * num(k_106991)) * ((after_107005 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_107005) * 2.2))))) : 0.0); double wob_107007 = (truthy(c2_106993) ? ((({ double t253528 = std::sin((num(get(c2_106993, NM(174), SITE(162524))) * 21.0)); (t253528 * std::exp(((-num(get(c2_106993, NM(174), SITE(162525)))) * 2.4))); }) * 0.07) * num(k_106991)) : 0.0);
(void)({ const Value t253530 = ({ const Value t253529[] = {TX(4219)}; call(Tn_107002, undefined, t253529, uint32_t(1)); }); set(x_106988, NM(27), t253530, SITE(162526)); t253530; });
(void)({ const Value t253532 = ({ const Value t253531 = get(self, NM(2783), SITE(162527)); truthy(t253531) ? t253531 : G.EDGE6_5075; }); set(x_106988, NM(289), t253532, SITE(162528)); t253532; });
(void)({ const double t253533 = 1.2; set(x_106988, NM(290), Value(t253533), SITE(162529)); t253533; });
(void)({ const Value t253534 = x_106988; invoke(t253534, NM(119), SITE(162530), nullptr, uint32_t(0)); });
(void)({ const Value t253535 = x_106988; ({ const Value t253536[] = {p_106990, y_106992}; invoke(t253535, NM(326), SITE(162531), t253536, uint32_t(2)); }); });
(void)({ const Value t253537 = x_106988; ({ const Value t253538[] = {Value(({ Value t253539 = add(p_106990, Value((dent_107006 * 0.7))); (num(t253539) - (0.1 * num(k_106991))); })), Value((num(y_106992) - (h4_107004 * 0.25))), add(p_106990, Value(dent_107006)), Value((num(y_106992) - (h4_107004 * 0.4))), add(p_106990, Value((dent_107006 * 0.85))), Value((num(y_106992) - (h4_107004 * 0.62)))}; invoke(t253537, NM(338), SITE(162532), t253538, uint32_t(6)); }); });
(void)({ const Value t253540 = x_106988; ({ const Value t253541[] = {add(p_106990, Value((dent_107006 * 0.2))), Value(((num(y_106992) - (h4_107004 * 1.04)) - wob_107007)), add(add(p_106990, Value((0.3 * num(k_106991)))), Value((dent_107006 * 0.1))), Value(((num(y_106992) - h4_107004) - wob_107007))}; invoke(t253540, NM(327), SITE(162533), t253541, uint32_t(4)); }); });
(void)({ const Value t253542 = x_106988; ({ const Value t253543[] = {add(p_106990, Value((deep4_106996 * num(k_106991)))), Value(((num(y_106992) - h4_107004) + wob_107007))}; invoke(t253542, NM(276), SITE(162534), t253543, uint32_t(2)); }); });
(void)({ const Value t253544 = x_106988; ({ const Value t253545[] = {add(p_106990, Value((deep4_106996 * num(k_106991)))), y_106992}; invoke(t253544, NM(276), SITE(162535), t253545, uint32_t(2)); }); });
(void)({ const Value t253546 = x_106988; invoke(t253546, NM(277), SITE(162536), nullptr, uint32_t(0)); });
(void)({ const Value t253547 = x_106988; invoke(t253547, NM(204), SITE(162537), nullptr, uint32_t(0)); });
(void)({ const Value t253548 = x_106988; invoke(t253548, NM(291), SITE(162538), nullptr, uint32_t(0)); });
(void)({ const double t253549 = 0.45; set(x_106988, NM(30), Value(t253549), SITE(162539)); t253549; });
(void)({ const Value t253550 = x_106988; invoke(t253550, NM(119), SITE(162540), nullptr, uint32_t(0)); });
{ double n3_107008 = 1.0;
for (; (n3_107008 < 4.0); (n3_107008 = (n3_107008 + 1.0))) {
{
Value q2_107009 = ({ Value t253553 = add(p_106990, Value((({ double t253552 = (deep4_106996 * num(k_106991)); (t253552 * n3_107008); }) / 4.0))); add(t253553, Value((dent_107006 * (1.0 - (n3_107008 / 4.0))))); });
(void)({ const Value t253554 = x_106988; ({ const Value t253555[] = {q2_107009, y_106992}; invoke(t253554, NM(326), SITE(162541), t253555, uint32_t(2)); }); });
(void)({ const Value t253556 = x_106988; ({ const Value t253557[] = {add(add(q2_107009, Value((0.05 * num(k_106991)))), Value(wob_107007)), Value((num(y_106992) - (h4_107004 * 0.5))), q2_107009, Value(((num(y_106992) - h4_107004) + (wob_107007 * 0.5)))}; invoke(t253556, NM(327), SITE(162542), t253557, uint32_t(4)); }); });
}
} }
(void)({ const Value t253558 = x_106988; invoke(t253558, NM(291), SITE(162543), nullptr, uint32_t(0)); });
}
} else {
{
double rows6_107010 = 6.0; double cw_107011 = ((num(X1_107001) - num(X0_107000)) / rows6_107010); double th2_107012 = (0.205 * num(k_106991)); double bulge_107013 = (1.0 + ((0.25 * squeeze2_106998) / (deep4_106996 * most2_106997))); Value ink2_107014 = ({ const Value t253559 = get(self, NM(2783), SITE(162544)); truthy(t253559) ? t253559 : G.EDGE6_5075; }); Value PAINT5_107015 = listed({({ const Value t253560[] = {TX(14049)}; call(Tn_107002, undefined, t253560, uint32_t(1)); }), ({ const Value t253561[] = {TX(4219)}; call(Tn_107002, undefined, t253561, uint32_t(1)); })}); Value BLACK23_107016 = listed({({ const Value t253562[] = {TX(395)}; call(Tn_107002, undefined, t253562, uint32_t(1)); }), ({ const Value t253563[] = {TX(2778)}; call(Tn_107002, undefined, t253563, uint32_t(1)); }), ({ const Value t253564[] = {TX(6360)}; call(Tn_107002, undefined, t253564, uint32_t(1)); })});

(void)({ const Value t253565 = ink2_107014; set(x_106988, NM(289), t253565, SITE(162545)); t253565; });
(void)({ const double t253566 = (less(k_106991, Value(17.0), 1) ? 0.9 : 0.6); set(x_106988, NM(290), Value(t253566), SITE(162546)); t253566; });
{ double r4_107022 = 0.0;
for (; (r4_107022 < rows6_107010); (r4_107022 = (r4_107022 + 1.0))) {
{ double n3_107023 = 0.0;
for (; (n3_107023 < 5.0); (n3_107023 = (n3_107023 + 1.0))) {
{
if (truthy(({ double t253569 = r4_107022; f18075(t253569, n3_107023, c2_106993); }))) {
continue;
}
double s2_107024 = (truthy(c2_106993) ? (((std::sin(({ double t253570 = (r4_107022 * 2.1); (t253570 + (n3_107023 * 1.7)); })) * 0.05) * squeeze2_106998) * num(k_106991)) : 0.0); Value a2_107025 = add(add(add(X0_107000, Value((r4_107022 * cw_107011))), Value(s2_107024)), Value(0.5)); double b_107026 = (num(y_106992) - (((n3_107023 + 1.0) * th2_107012) * bulge_107013)); double w_107027 = Jmax(2.0, (cw_107011 - 1.0)); double h4_107028 = Jmax(1.0, (th2_107012 * bulge_107013));
if ((less(a2_107025, get(v_106989, NM(4), SITE(162547)), 1) || less(add(a2_107025, Value(w_107027)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t253572 = (truthy(r4_107022) ? element(BLACK23_107016, Jmod(({ double t253571 = (r4_107022 * 5.0); (t253571 + (n3_107023 * 7.0)); }), 3.0)) : element(PAINT5_107015, double(i32(n3_107023) & i32(1.0)))); set(x_106988, NM(27), t253572, SITE(162548)); t253572; });
(void)({ const Value t253573 = x_106988; invoke(t253573, NM(119), SITE(162549), nullptr, uint32_t(0)); });
if (less(k_106991, Value(12.0), 1)) {
(void)({ const Value t253574 = x_106988; ({ const Value t253575[] = {a2_107025, Value((b_107026 + 0.4)), Value(w_107027), Value((h4_107028 - 0.6)), Value((h4_107028 * 0.42))}; invoke(t253574, NM(1634), SITE(162550), t253575, uint32_t(5)); }); });
} else {
(void)({ const Value t253576 = x_106988; ({ const Value t253577[] = {a2_107025, Value(b_107026), Value(w_107027), Value((h4_107028 - 0.5))}; invoke(t253576, NM(120), SITE(162551), t253577, uint32_t(4)); }); });
}
(void)({ const Value t253578 = x_106988; invoke(t253578, NM(204), SITE(162552), nullptr, uint32_t(0)); });
(void)({ const Value t253579 = x_106988; invoke(t253579, NM(291), SITE(162553), nullptr, uint32_t(0)); });
if (less(k_106991, Value(17.0), 1)) {
{
(void)({ const Value t253580 = (truthy(r4_107022) ? TX(14050) : TX(14051)); set(x_106988, NM(27), t253580, SITE(162554)); t253580; });
(void)({ const Value t253581 = x_106988; ({ const Value t253582[] = {add(a2_107025, Value((h4_107028 * 0.4))), Value((b_107026 + (h4_107028 * 0.18))), Value((w_107027 - (h4_107028 * 0.8))), Value(Jmax(0.7, (h4_107028 * 0.12)))}; invoke(t253581, NM(46), SITE(162555), t253582, uint32_t(4)); }); });
(void)({ const Value t253583 = (truthy(r4_107022) ? TX(12073) : TX(4440)); set(x_106988, NM(289), t253583, SITE(162556)); t253583; });
(void)({ const Value t253584 = x_106988; invoke(t253584, NM(119), SITE(162557), nullptr, uint32_t(0)); });
{ double q2_107029 = 1.0;
for (; (q2_107029 < 7.0); (q2_107029 = (q2_107029 + 1.0))) {
{
Value u_107030 = add(a2_107025, Value(((w_107027 * q2_107029) / 7.0)));
(void)({ const Value t253586 = x_106988; ({ const Value t253587[] = {u_107030, Value((b_107026 + (h4_107028 * 0.3)))}; invoke(t253586, NM(326), SITE(162558), t253587, uint32_t(2)); }); });
(void)({ const Value t253588 = x_106988; ({ const Value t253589[] = {add(u_107030, Value((((truthy(double(i32(q2_107029) & i32(1.0))) ? 1.0 : (-1.0)) * h4_107028) * 0.12))), Value((b_107026 + (h4_107028 * 0.72)))}; invoke(t253588, NM(276), SITE(162559), t253589, uint32_t(2)); }); });
}
} }
(void)({ const Value t253590 = x_106988; invoke(t253590, NM(291), SITE(162560), nullptr, uint32_t(0)); });
(void)({ const Value t253591 = ink2_107014; set(x_106988, NM(289), t253591, SITE(162561)); t253591; });
}
}
}
} }
} }
double bend4_107018 = (truthy(c2_106993) ? (num(({ const Value t253592[] = {({ Value t253593 = get(c2_106993, NM(1991), SITE(162562)); add(t253593, Value((num(push_106995) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp21_5037, undefined, t253592, uint32_t(3)); })) * num(k_106991)) : 0.0);
(void)({ const Value t253595 = ({ const Value t253594 = TX(225); set(x_106988, NM(325), t253594, SITE(162563)); t253594; }); set(x_106988, NM(303), t253595, SITE(162564)); t253595; });
for (Walk t253596(listed({listed({ink2_107014, Value(Jmax(3.0, (0.085 * num(k_106991))))}), listed({({ const Value t253598[] = {TX(4203)}; call(Tn_107002, undefined, t253598, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_106991))))})})); t253596.next();) { const Value t253597 = listOf(t253596.now()); Value col_107032 = element(t253597, 0.0); Value lw_107033 = element(t253597, 1.0);
{
(void)({ const Value t253599 = col_107032; set(x_106988, NM(289), t253599, SITE(162565)); t253599; });
(void)({ const Value t253600 = lw_107033; set(x_106988, NM(290), t253600, SITE(162566)); t253600; });
(void)({ const Value t253601 = x_106988; invoke(t253601, NM(119), SITE(162567), nullptr, uint32_t(0)); });
(void)({ const Value t253602 = x_106988; ({ const Value t253603[] = {Value((num(X0_107000) - (0.01 * num(k_106991)))), y_106992}; invoke(t253602, NM(326), SITE(162568), t253603, uint32_t(2)); }); });
(void)({ const Value t253604 = x_106988; ({ const Value t253605[] = {Value(f18076(4.0, X0_107000, k_106991, bend4_107018)), Value((num(y_106992) - (1.12 * num(k_106991))))}; invoke(t253604, NM(276), SITE(162569), t253605, uint32_t(2)); }); });
(void)({ const Value t253606 = x_106988; invoke(t253606, NM(291), SITE(162570), nullptr, uint32_t(0)); });
}
}
for (Walk t253607(listed({listed({ink2_107014, Value(Jmax(3.0, (0.075 * num(k_106991))))}), listed({({ const Value t253609[] = {TX(14052)}; call(Tn_107002, undefined, t253609, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_106991))))})})); t253607.next();) { const Value t253608 = listOf(t253607.now()); Value col_107034 = element(t253608, 0.0); Value lw_107035 = element(t253608, 1.0);
{
(void)({ const Value t253610 = col_107034; set(x_106988, NM(289), t253610, SITE(162571)); t253610; });
(void)({ const Value t253611 = lw_107035; set(x_106988, NM(290), t253611, SITE(162572)); t253611; });
(void)({ const Value t253612 = x_106988; invoke(t253612, NM(119), SITE(162573), nullptr, uint32_t(0)); });
{ double i_107036 = 0.0;
for (; (i_107036 < 6.0); (void)(i_107036 = (i_107036 + 2.0))) {
{
double q2_107037 = ({ double t253614 = f18076(i_107036, X0_107000, k_106991, bend4_107018); (t253614 - (0.04 * num(k_106991))); }); double b_107038 = (num(y_106992) - (num(({ Value t253615 = G.RAILS_5102; element(t253615, i_107036); })) * num(k_106991))); double s2_107039 = (0.145 * num(k_106991));
(void)({ const Value t253616 = x_106988; ({ const Value t253617[] = {Value(q2_107037), Value((b_107038 + s2_107039))}; invoke(t253616, NM(326), SITE(162574), t253617, uint32_t(2)); }); });
(void)({ const Value t253618 = x_106988; ({ const Value t253619[] = {Value((q2_107037 - (0.075 * num(k_106991)))), Value((b_107038 + (s2_107039 * 0.55)))}; invoke(t253618, NM(276), SITE(162575), t253619, uint32_t(2)); }); });
(void)({ const Value t253620 = x_106988; ({ const Value t253621[] = {Value(q2_107037), Value(b_107038)}; invoke(t253620, NM(276), SITE(162576), t253621, uint32_t(2)); }); });
(void)({ const Value t253622 = x_106988; ({ const Value t253623[] = {Value((q2_107037 - (0.075 * num(k_106991)))), Value((b_107038 - (s2_107039 * 0.55)))}; invoke(t253622, NM(276), SITE(162577), t253623, uint32_t(2)); }); });
(void)({ const Value t253624 = x_106988; ({ const Value t253625[] = {Value(q2_107037), Value((b_107038 - s2_107039))}; invoke(t253624, NM(276), SITE(162578), t253625, uint32_t(2)); }); });
}
} }
(void)({ const Value t253626 = x_106988; invoke(t253626, NM(291), SITE(162579), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253627 = TX(241); set(x_106988, NM(325), t253627, SITE(162580)); t253627; });
(void)({ const Value t253628 = ink2_107014; set(x_106988, NM(289), t253628, SITE(162581)); t253628; });
(void)({ const double t253629 = 1.1; set(x_106988, NM(290), Value(t253629), SITE(162582)); t253629; });
(void)({ const Value t253631 = ({ const Value t253630[] = {TX(435)}; call(Tn_107002, undefined, t253630, uint32_t(1)); }); set(x_106988, NM(27), t253631, SITE(162583)); t253631; });
(void)({ const Value t253632 = x_106988; invoke(t253632, NM(119), SITE(162584), nullptr, uint32_t(0)); });
(void)({ const Value t253633 = x_106988; ({ const Value t253634[] = {X1_107001, y_106992}; invoke(t253633, NM(326), SITE(162585), t253634, uint32_t(2)); }); });
(void)({ const Value t253635 = x_106988; ({ const Value t253636[] = {add(X1_107001, Value((0.08 * num(k_106991)))), Value((num(y_106992) - (1.05 * num(k_106991))))}; invoke(t253635, NM(276), SITE(162586), t253636, uint32_t(2)); }); });
(void)({ const Value t253637 = x_106988; ({ const Value t253638[] = {add(X1_107001, Value((0.52 * num(k_106991)))), Value((num(y_106992) - (1.05 * num(k_106991))))}; invoke(t253637, NM(276), SITE(162587), t253638, uint32_t(2)); }); });
(void)({ const Value t253639 = x_106988; ({ const Value t253640[] = {add(X1_107001, Value((0.6 * num(k_106991)))), y_106992}; invoke(t253639, NM(276), SITE(162588), t253640, uint32_t(2)); }); });
(void)({ const Value t253641 = x_106988; invoke(t253641, NM(277), SITE(162589), nullptr, uint32_t(0)); });
(void)({ const Value t253642 = x_106988; invoke(t253642, NM(204), SITE(162590), nullptr, uint32_t(0)); });
(void)({ const Value t253643 = x_106988; invoke(t253643, NM(291), SITE(162591), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253644 = x_106988; invoke(t253644, NM(40), SITE(162592), nullptr, uint32_t(0)); });
return undefined;
}
// Y 154081
double f18112(Value q2_107342, Value y_107335, Value k_107334) { 
return (num(y_107335) - (num(q2_107342) * num(k_107334)));
}
// outside 154408
Value w18136(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(83), SITE(163843)), TX(14078)) && less(get(get(self, NM(124), SITE(163844)), NM(380), SITE(163845)), Value(0.8), 1)));
}
// P15 154685
Value f18151(double u_107720, double v_107721, double w_107722, Value E12_107723, Value E2_107724, Value E32_107725, double dx_107695, double dy_107696, double dz_107697) { 
return listed({Value(({ double t255476 = ({ double t255475 = (dx_107695 + (num(element(E12_107723, 0.0)) * u_107720)); (t255475 + (num(element(E2_107724, 0.0)) * v_107721)); }); (t255476 + (num(element(E32_107725, 0.0)) * w_107722)); })), Value(({ double t255478 = ({ double t255477 = (dy_107696 + (num(element(E12_107723, 1.0)) * u_107720)); (t255477 + (num(element(E2_107724, 1.0)) * v_107721)); }); (t255478 + (num(element(E32_107725, 1.0)) * w_107722)); })), Value(({ double t255480 = ({ double t255479 = (dz_107697 + (num(element(E12_107723, 2.0)) * u_107720)); (t255479 + (num(element(E2_107724, 2.0)) * v_107721)); }); (t255480 + (num(element(E32_107725, 2.0)) * w_107722)); }))});
}
// function 155043
Value w18179(const Call& c) { (void)c;   const Value now5_107894 = c.fn->held_()[0];  Value t_107895 = c[0]; 
return Value(((num(now5_107894) - num(t_107895)) < 60000.0));
}
// save 156169
Value w18296(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t257703[] = {G.G18_5160, G.D8_5169}; call(G.write_5163, undefined, t257703, uint32_t(2)); });
}
// function 156533
Value w18349(const Call& c) { (void)c;   const Value k_108560 = c.fn->held_()[0];  Value b2_108565 = c[0]; 
return ({ const Value t258203 = get(b2_108565, NM(18), SITE(167024)); ({ const Value t258204[] = {TX(2613), Value(equal(get(get(b2_108565, NM(105), SITE(167025)), NM(174), SITE(167026)), k_108560))}; invoke(t258203, NM(19), SITE(167027), t258204, uint32_t(2)); }); });
}
// swims 158132
Value w18469(const Call& c) { Globals& G = *now_; (void)c;     Value mm_109008 = c[0]; Value v_109009 = c[1]; 
double f3_109010 = (22.2 * Jpow((num(mm_109008) / 7.0), (-0.259)));
return Value(({ Value t259485 = ({ const Value t259483[] = {Value(((num(mm_109008) - 0.6) / 1.2))}; call(G.soft01_5310, undefined, t259483, uint32_t(1)); }); (num(t259485) * num(({ const Value t259484[] = {Value(((num(v_109009) - (0.66 * f3_109010)) / (0.55 * f3_109010)))}; call(G.soft01_5310, undefined, t259484, uint32_t(1)); }))); }));
}
// btn 158973
Value f18548(Value v_109395, Value t_109396, Value main_109397) { 
return glue({TX(14342), (truthy(main_109397) ? TX(14343) : TX(2)), TX(14344), v_109395, TX(5098), t_109396, TX(5149)});
}
// function 160313
Value w18764(const Call& c) { Globals& G = *now_; (void)c;     Value e_109915 = c[0]; 
return Value((({ Value t262958 = ({ const Value t262957[] = {e_109915, TX(13074), TX(594), TX(14463)}; call(G.at16_5367, undefined, t262957, uint32_t(4)); }); (num(t262958) * num(get(e_109915, NM(549), SITE(171454)))); }) * 0.4));
}
// function 160380
Value w18825(const Call& c) { Globals& G = *now_; (void)c;     Value e_109976 = c[0]; 
return Value((({ Value t263433 = ({ Value t263429 = ({ const Value t263425 = e_109976; ({ const Value t263426[] = {TX(486)}; invoke(t263425, NM(81), SITE(171667), t263426, uint32_t(1)); }); }); add(t263429, Value((0.4 * num(({ const Value t263427 = e_109976; ({ const Value t263428[] = {Value(500.0)}; invoke(t263427, NM(450), SITE(171668), t263428, uint32_t(1)); }); }))))); }); (num(t263433) * num(({ Value t263432 = ({ const Value t263430[] = {e_109976, Value(6.5), Value(9.2)}; call(G.hours_5368, undefined, t263430, uint32_t(3)); }); add(t263432, ({ const Value t263431[] = {e_109976, Value(18.0), Value(20.6)}; call(G.hours_5368, undefined, t263431, uint32_t(3)); })); }))); }) * 0.5));
}
// function 160453
Value w18887(const Call& c) { (void)c;     Value e_110041 = c[0]; 
return Value(1.0);
}
// function 160533
Value w18918(const Call& c) { (void)c;     Value e_110077 = c[0]; 
return Value((({ double t263913 = ({ Value t263911 = ({ const Value t263907 = e_110077; ({ const Value t263908[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t263907, NM(652), SITE(171893), t263908, uint32_t(3)); }); }); (num(t263911) * num(({ const Value t263909 = e_110077; ({ const Value t263910[] = {TX(265), TX(14449), TX(179)}; invoke(t263909, NM(81), SITE(171894), t263910, uint32_t(3)); }); }))); }); (t263913 * num(({ Value t263912 = get(e_110077, NM(502), SITE(171895)); add(t263912, get(e_110077, NM(426), SITE(171896))); }))); }) * 0.7));
}
// function 160626
Value w19005(const Call& c) { (void)c;     Value e_110164 = c[0]; 
return Value((({ double t264508 = ({ Value t264506 = ({ const Value t264504 = e_110164; ({ const Value t264505[] = {TX(486)}; invoke(t264504, NM(81), SITE(172229), t264505, uint32_t(1)); }); }); (num(t264506) * double(!equal(get(e_110164, NM(623), SITE(172230)), TX(14476)))); }); (t264508 * num(({ Value t264507 = get(e_110164, NM(502), SITE(172231)); add(t264507, get(e_110164, NM(426), SITE(172232))); }))); }) * 0.8));
}
// function 160639
Value w19017(const Call& c) { (void)c;     Value e_110176 = c[0]; 
return Value((({ Value t264584 = ({ Value t264581 = ({ Value t264580 = get(e_110176, NM(549), SITE(172268)); add(t264580, Value((0.5 * num(get(e_110176, NM(426), SITE(172269)))))); }); add(t264581, Value((0.5 * num(get(e_110176, NM(4086), SITE(172270)))))); }); (num(t264584) * num(({ const Value t264582 = e_110176; ({ const Value t264583[] = {TX(14457)}; invoke(t264582, NM(81), SITE(172271), t264583, uint32_t(1)); }); }))); }) * 0.8));
}
// function 160645
Value w19022(const Call& c) { Globals& G = *now_; (void)c;     Value e_110181 = c[0]; 
return Value(({ double t264633 = ({ double t264631 = ({ double t264628 = ({ Value t264623 = ({ const Value t264619 = e_110181; ({ const Value t264620[] = {Value(125.0), Value(200.0)}; invoke(t264619, NM(652), SITE(172293), t264620, uint32_t(2)); }); }); (num(t264623) * (0.4 + (0.6 * num(({ const Value t264621 = e_110181; ({ const Value t264622[] = {Value(43.0)}; invoke(t264621, NM(96), SITE(172294), t264622, uint32_t(1)); }); }))))); }); (t264628 * num(({ Value t264627 = ({ Value t264624 = get(e_110181, NM(426), SITE(172295)); add(t264624, get(e_110181, NM(549), SITE(172296))); }); add(t264627, Value((0.3 * num(({ const Value t264625 = e_110181; ({ const Value t264626[] = {Value(20.0), Value(40.0)}; invoke(t264625, NM(624), SITE(172297), t264626, uint32_t(2)); }); }))))); }))); }); (t264631 * num(({ const Value t264629 = e_110181; ({ const Value t264630[] = {TX(265), TX(14449), TX(14445)}; invoke(t264629, NM(81), SITE(172298), t264630, uint32_t(3)); }); }))); }); (t264633 * num(({ const Value t264632[] = {get(e_110181, NM(608), SITE(172299)), Value(10.0), Value(15.0)}; call(G.up4_5387, undefined, t264632, uint32_t(3)); }))); }));
}
// sounding 161384
Value w19132(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t266066 = ({ const Value t266064 = get(self, NM(1482), SITE(173589)); ({ const Value t266065[] = {Value(function(w19133, "", 1, {}, 2))}; invoke(t266064, NM(70), SITE(173590), t266065, uint32_t(1)); }); }); ({ const Value t266067[] = {Value(function(w19134, "", 1, {}, 2))}; invoke(t266066, NM(16), SITE(173591), t266067, uint32_t(1)); }); });
}
// function 161894
Value w19196(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_110758 = c.fn->held_()[0];  Value x_110761 = c[0]; 
if (!truthy(x_110761)) {
(void)({ const Value t266928 = get(self, NM(3264), SITE(174398)); ({ const Value t266929[] = {id_110758}; invoke(t266928, NM(115), SITE(174399), t266929, uint32_t(1)); }); });
}
return x_110761;
}
// air 162531
Value w19256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t267853; t267853 = ({ const Value t267854 = get(self, NM(100), SITE(175296)); if (t267854.none()) goto L267852; lengthOf(t267854, SITE(175297)); }); L267852: t267853; }))) {
return null;
}
double t_111047 = ({ Value t267857 = ({ Value t267856 = ({ const Value t267855 = self; invoke(t267855, NM(2227), SITE(175298), nullptr, uint32_t(0)); }); add(t267856, get(self, NM(516), SITE(175299))); }); Jmod(num(t267857), num(get(self, NM(292), SITE(175300)))); }); Value q2_111048 = ({ const Value t267858 = get(self, NM(100), SITE(175301)); ({ const Value t267859[] = {Value(function(w19257, "", 1, {Value(t_111047)}, 2))}; invoke(t267858, NM(1869), SITE(175302), t267859, uint32_t(1)); }); });
return made(SHAPE(2650), {q2_111048, Value(({ double t267860 = (t_111047 - num(get(q2_111048, NM(81), SITE(175303)))); (t267860 - G.GAP4_5416); }))});
}
// function 163034
Value w19369(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k2_111366 = c.fn->held_()[0];  Value a2_111367 = c[0]; Value v_111368 = c[1]; 
return add(a2_111367, ({ const Value t268811 = ({ Value t268808; t268808 = lengthOf(({ const Value t268809 = element(v_111368, k2_111366); if (t268809.none()) goto L268807; ({ const Value t268810[] = {Value(function(w19370, "", 1, {self}, 2))}; invoke(t268809, NM(70), SITE(176053), t268810, uint32_t(1)); }); }), SITE(176054)); L268807: t268808; }); truthy(t268811) ? t268811 : Value(0.0); }));
}
// box11 164113
Value f19444(Value a2_111818, double b_111819, double c2_111820, double d_111821, Value f3_111822, double lw_111823, Value x_111807) { Globals& G = *now_; if (missing(lw_111823)) lw_111823 = 0.9; 
(void)({ const Value t270188 = x_111807; invoke(t270188, NM(119), SITE(177199), nullptr, uint32_t(0)); });
(void)({ const Value t270189 = x_111807; ({ const Value t270190[] = {a2_111818, Value(b_111819), Value(c2_111820), Value(d_111821)}; invoke(t270189, NM(120), SITE(177200), t270190, uint32_t(4)); }); });
(void)({ const Value t270191 = f3_111822; set(x_111807, NM(27), t270191, SITE(177201)); t270191; });
(void)({ const Value t270192 = x_111807; invoke(t270192, NM(204), SITE(177202), nullptr, uint32_t(0)); });
if (truthy(lw_111823)) {
{
(void)({ const Value t270193 = G.INK8_5445; set(x_111807, NM(289), t270193, SITE(177203)); t270193; });
(void)({ const double t270194 = lw_111823; set(x_111807, NM(290), Value(t270194), SITE(177204)); t270194; });
(void)({ const Value t270195 = x_111807; invoke(t270195, NM(291), SITE(177205), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// X 165021
Value f19558(Value q2_112466, Value box11_112447, Value K2_112445, Value s2_112449, Value k_112444) { 
return ({ Value t271799 = ({ Value t271798 = get(box11_112447, NM(7), SITE(178606)); add(t271798, Value(({ Value t271797 = get(box11_112447, NM(4), SITE(178607)); (num(t271797) * num(get(K2_112445, NM(81), SITE(178608)))); }))); }); add(t271799, Value(((num(q2_112466) - num(s2_112449)) * num(k_112444)))); });
}
// step 167492
Value w19747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_113437 = c[0]; Value dt_113438 = c[1]; 
Value e_113439 = ({ const Value t274681[] = {Value((((-G.Z6_5574) * num(w_113437)) * num(dt_113438)))}; call(G.exp_5565, undefined, t274681, uint32_t(1)); }); Value c2_113440 = ({ const Value t274682[] = {Value(((num(G.ROOT_5575) * num(w_113437)) * num(dt_113438)))}; call(G.cos8_5566, undefined, t274682, uint32_t(1)); }); Value s2_113441 = ({ const Value t274683[] = {Value(((num(G.ROOT_5575) * num(w_113437)) * num(dt_113438)))}; call(G.sin9_5567, undefined, t274683, uint32_t(1)); }); Value z_113442 = get(self, NM(522), SITE(181370));
(void)({ const double t274685 = (num(e_113439) * ({ double t274684 = (num(z_113442) * num(c2_113440)); (t274684 + (num(get(self, NM(129), SITE(181371))) * num(s2_113441))); })); set(self, NM(522), Value(t274685), SITE(181372)); t274685; });
(void)({ const double t274687 = (num(e_113439) * ({ double t274686 = (num(get(self, NM(129), SITE(181373))) * num(c2_113440)); (t274686 - (num(z_113442) * num(s2_113441))); })); set(self, NM(129), Value(t274687), SITE(181374)); t274687; });
if (less(({ const Value t274688[] = {get(self, NM(522), SITE(181375)), get(self, NM(129), SITE(181376))}; call(G.hypot7_5570, undefined, t274688, uint32_t(2)); }), Value(0.00001), 0)) {
(void)({ const double t274690 = ({ const double t274689 = 0.0; set(self, NM(129), Value(t274689), SITE(181377)); t274689; }); set(self, NM(522), Value(t274690), SITE(181378)); t274690; });
}
return undefined;
}
// fresh 167773
Value w19772(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t275038 = Value(object()); set(self, NM(400), t275038, SITE(181713)); t275038; });
(void)({ const double t275039 = 0.0; set(self, NM(2603), Value(t275039), SITE(181714)); t275039; });
(void)({ const double t275040 = 1200.0; set(self, NM(1912), Value(t275040), SITE(181715)); t275040; });
(void)({ const Value t275041 = null; set(self, NM(515), t275041, SITE(181716)); t275041; });
(void)({ const Value t275042 = self; ({ const Value t275043[] = {Value(true)}; invoke(t275042, NM(35), SITE(181717), t275043, uint32_t(1)); }); });
return undefined;
}
// function 168031
Value w19801(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113589 = c[0]; 
(void)({ const Value t275356 = global(NM(2510), SITE(182145)); ({ const Value t275357[] = {TX(14088), get(e_113589, NM(2831), SITE(182146))}; invoke(t275356, NM(32), SITE(182147), t275357, uint32_t(2)); }); });
(void)({ const Value t275358 = null; set(self, NM(2977), t275358, SITE(182148)); t275358; });
(void)({ const Value t275359 = TX(14091); set(self, NM(2604), t275359, SITE(182149)); t275359; });
return undefined;
}
// go4 168152
Value f19816(Value a2_113624, Value b_113625, double T6_113626, Value dt_113616) { 
double d_113627 = (num(b_113625) - num(a2_113624));
return ((std::fabs(d_113627) < 0.001) ? b_113625 : add(a2_113624, Value((d_113627 * (1.0 - std::exp(((-num(dt_113616)) / T6_113626)))))));
}
// function 168774
Value w19866(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q3_113987 = c[0]; 
return (equal(Value(kindOf(q3_113987)), TX(505)) ? ({ const Value t277256[] = {get(self, NM(502), SITE(184540))}; call(q3_113987, undefined, t277256, uint32_t(1)); }) : q3_113987);
}
// wedge2 168899
Value w19884(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_113883 = c.fn->held_()[0]; const Value soft9_113908 = c.fn->held_()[1];  Value X_114049 = c[0]; Value y2_114050 = c[1]; 
return f19881((truthy(get(self, NM(1266), SITE(184583))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_114049, y2_114050, x_113883, soft9_113908);
}
// function 170107
Value w20007(const Call& c) { (void)c;   const Value ok2_114574 = c.fn->held_()[0]; const Value m3_114573 = c.fn->held_()[1];  Value n4_114578 = c[0]; 
return f20005(glue({TX(74), n4_114578, TX(979)}), m3_114573);
}
// lines 172305
Value w20167(const Call& c) { Globals& G = *now_; (void)c;     Value x_115153 = c[0]; 
return ({ Arr* t280410 = array(6); t280410->push(listed({TX(2), TX(15005)})); t280410->push(listed({TX(2), TX(15006)})); t280410->push(listed({TX(248), TX(15007)})); t280410->push(listed({TX(2652), TX(15008), TX(577)})); spread(t280410, (truthy(get(x_115153, NM(2086), SITE(187666))) ? listed({listed({TX(2), glue({TX(15009), ({ const Value t280411[] = {get(x_115153, NM(2086), SITE(187664))}; call(G.sec4_5711, undefined, t280411, uint32_t(1)); }), TX(2884)})}), listed({TX(2652), TX(15010), TX(577)}), listed({TX(2), glue({({ const Value t280412[] = {add(get(x_115153, NM(2086), SITE(187665)), Value(0.04))}; call(G.sec4_5711, undefined, t280412, uint32_t(1)); }), TX(15011)})})}) : listed({listed({TX(2), TX(15012)}), listed({TX(2652), TX(15013), TX(577)}), listed({TX(2), TX(15014)})}))); t280410->push(listed({TX(2652), TX(15015), TX(577)})); Value{t280410}; });
}
// only 172585
Value w20252(const Call& c) { Globals& G = *now_; (void)c;     Value x_115230 = c[0]; 
return ({ const Value t280449 = ({ const Value t280448[] = {x_115230}; call(G.know_5716, undefined, t280448, uint32_t(1)); }); !truthy(t280449) ? t280449 : Value(equal(get(get(x_115230, NM(473), SITE(187737)), NM(4340), SITE(187738)), TX(2652))); });
}
// then 172599
Value w20256(const Call& c) { (void)c;     Value x_115232 = c[0]; Value k_115233 = c[1]; 
return (equal(k_115233, TX(2651)) ? listed({listed({TX(248), TX(15340)}), listed({TX(2652), TX(15397), TX(15162)}), listed({TX(248), TX(15398)}), listed({TX(2652), TX(15399), TX(14048)})}) : listed({listed({TX(2652), TX(15400), TX(14048)}), listed({TX(2), TX(15401)})}));
}
// none 173038
Value w20386(const Call& c) { (void)c;      
return TX(15892);
}
// tease 173044
Value w20387(const Call& c) { (void)c;      
return TX(15893);
}
// spell3 174136
Value w20572(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115667 = c[0]; Value car3_115668 = c[1]; Value x_115669 = c[2]; Value t281020 = c[3]; if (t281020.undef()) t281020 = Value(true); Value sum5_115670 = t281020; 
Value w_115671 = ({ const Value t281021[] = {get(x_115669, NM(116), SITE(188297)), get(car3_115668, NM(532), SITE(188298))}; call(G.faultOf_5799, undefined, t281021, uint32_t(2)); });
if (!truthy(get(x_115669, NM(833), SITE(188299)))) {
return (truthy(get(x_115669, NM(2131), SITE(188302))) ? get(w_115671, NM(186), SITE(188300)) : get(w_115671, NM(2324), SITE(188301)));
}
Value p_115672 = ({ const Value t281030 = sum5_115670; !truthy(t281030) ? t281030 : ({ const Value t281022 = global(NM(14), SITE(188303)); ({ Arr* t281023 = array(1); spread(t281023, ({ const Value t281028 = ({ const Value t281026 = ({ const Value t281024 = listed({TX(3160), TX(3161)}); ({ const Value t281025[] = {Value(function(w20573, "", 1, {s2_115667, car3_115668, x_115669}, 2))}; invoke(t281024, NM(16), SITE(188304), t281025, uint32_t(1)); }); }); ({ const Value t281027[] = {Value(function(w20574, "", 1, {}, 2))}; invoke(t281026, NM(70), SITE(188305), t281027, uint32_t(1)); }); }); ({ const Value t281029[] = {Value(function(w20575, "", 1, {}, 2))}; invoke(t281028, NM(16), SITE(188306), t281029, uint32_t(1)); }); })); const Value t281023r = invoke(t281022, NM(134), SITE(188307), t281023->a, uint32_t(t281023->n)); keep(t281023); t281023r; }); }); });
return add(({ Value t281032 = get(w_115671, NM(91), SITE(188308)); add(t281032, (truthy(p_115672) ? glue({TX(2976), ({ const Value t281031[] = {p_115672}; call(G.money_5756, undefined, t281031, uint32_t(1)); })}) : TX(2))); }), TX(2884));
}
// function 175231
Value w20776(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116003 = c.fn->held_()[0];  Value c3_116022 = c[0]; 
return ({ const Value t282288 = ({ const Value t282287 = ({ const Value t282286[] = {s2_116003, c3_116022}; call(G.fit2_5935, undefined, t282286, uint32_t(2)); }); !truthy(t282287) ? t282287 : Value(less(get(get(c3_116022, NM(1845), SITE(189235)), NM(12), SITE(189236)), Value(35.0), 1)); }); !truthy(t282288) ? t282288 : Value(less(get(c3_116022, NM(2152), SITE(189237)), Value(30.0), 1)); });
}
// function 176809
Value w20985(const Call& c) { (void)c;     Value x_116455 = c[0]; 
return ({ const Value t283881 = ({ const Value t283877 = ({ const Value t283876 = get(x_116455, NM(779), SITE(190817)); !truthy(t283876) ? t283876 : Value(!truthy(get(get(x_116455, NM(779), SITE(190818)), NM(1128), SITE(190819)))); }); !truthy(t283877) ? t283877 : Value(!truthy(get(get(x_116455, NM(779), SITE(190820)), NM(127), SITE(190821)))); }); !truthy(t283881) ? t283881 : ({ const bool t283880 = !truthy(get(get(x_116455, NM(302), SITE(190822)), NM(442), SITE(190823))); t283880 ? Value(t283880) : ({ const Value t283878 = regex(TX(16332), ""); ({ const Value t283879[] = {get(get(x_116455, NM(302), SITE(190824)), NM(442), SITE(190825))}; invoke(t283878, NM(72), SITE(190826), t283879, uint32_t(1)); }); }); }); });
}
// annul 176893
Value w21033(const Call& c) { Globals& G = *now_; (void)c;     Value s0_116536 = c[0]; 
Value s2_116537 = ({ const Value t284165[] = {s0_116536}; call(global(NM(2203), SITE(191134)), undefined, t284165, uint32_t(1)); }); Value again4_116538 = ({ const Value t284166 = G.WAY6_6023; ({ const Value t284167[] = {s2_116537}; invoke(t284166, NM(2244), SITE(191135), t284167, uint32_t(1)); }); });
return listed({s2_116537, again4_116538});
}
// quiet 177312
Value w21114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t284839; t284839 = ({ const Value t284840 = get(get(get(self, NM(3876), SITE(192021)), NM(863), SITE(192022)), NM(654), SITE(192023)); if (t284840.none()) goto L284838; get(t284840, NM(2194), SITE(192024)); }); L284838: t284839; }))) {
return undefined;
}
(void)({ const Value t284841[] = {get(self, NM(221), SITE(192026))}; call(global(NM(2556), SITE(192025)), undefined, t284841, uint32_t(1)); });
(void)({ const double t284842 = 0.0; set(self, NM(221), Value(t284842), SITE(192027)); t284842; });
(void)({ const Value t284843 = get(get(self, NM(3876), SITE(192028)), NM(2428), SITE(192029)); ({ const Value t284844[] = {TX(1601), made(SHAPE(107), {Value(false)})}; invoke(t284843, NM(2539), SITE(192030), t284844, uint32_t(2)); }); });
(void)({ const bool t284845 = true; set(get(get(get(self, NM(3876), SITE(192031)), NM(863), SITE(192032)), NM(654), SITE(192033)), NM(143), Value(t284845), SITE(192034)); t284845; });
(void)({ const Value t284846 = self; invoke(t284846, NM(40), SITE(192035), nullptr, uint32_t(0)); });
return undefined;
}
// function 177883
Value w21143(const Call& c) { (void)c;   const Value c2_116801 = c.fn->held_()[0];  Value p_116802 = c[0]; 
return ({ const Value t284925 = p_116802; ({ const Value t284926[] = {Value(0.19), Value(0.19), Value(function(w21144, "", 1, {c2_116801}, 2))}; invoke(t284925, NM(638), SITE(192106), t284926, uint32_t(3)); }); });
}
// drawing 177965
Value w21173(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_6071;
}
// put 178249
Value w21199(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_116980 = c[0]; Value car3_116981 = c[1]; Value w_116982 = c[2]; Value h4_116983 = c[3]; 
if ((!equal(get(self, NM(532), SITE(192558)), i_116980) || !equal(get(self, NM(1146), SITE(192559)), car3_116981))) {
(void)({ const Value t285405 = self; ({ const Value t285406[] = {i_116980, car3_116981}; invoke(t285405, NM(2538), SITE(192560), t285406, uint32_t(2)); }); });
}
(void)({ const Value t285407 = self; ({ const Value t285408[] = {w_116982, h4_116983}; invoke(t285407, NM(142), SITE(192561), t285408, uint32_t(2)); }); });
return self;
}
// hand7 179314
Value f21341(double u_117277, double l_117278, double w_117279, Value p_117272) { Globals& G = *now_; 
return ({ const Value t286147 = p_117272; ({ const Value t286148[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_117277 * num(G.TAU73_6099))) * l_117278))), Value((0.51 + (std::cos((u_117277 * num(G.TAU73_6099))) * l_117278)))})}), G.INK11_6103, Value(w_117279)}; invoke(t286147, NM(117), SITE(193108), t286148, uint32_t(3)); }); });
}
// things17 179449
Value w21377(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_117383 = c[0]; 
Value V5_117384 = get(shop2_117383, NM(806), SITE(193304)); Value P15_117385 = get(shop2_117383, NM(142), SITE(193305)); Value s2_117386 = ({ const Value t286356 = get(shop2_117383, NM(76), SITE(193306)); truthy(t286356) ? t286356 : Value(object()); }); Value l_117387 = listed({made(SHAPE(2941), {TX(16949), ({ const Value t286357 = V5_117384; ({ const Value t286358[] = {Value((num(get(P15_117385, NM(2436), SITE(193307))) - 0.36))}; invoke(t286357, NM(481), SITE(193308), t286358, uint32_t(1)); }); }), ({ Value t286359 = get(V5_117384, NM(8), SITE(193309)); add(t286359, Value((0.14 * num(get(V5_117384, NM(152), SITE(193310)))))); }), Value((0.74 * num(get(V5_117384, NM(152), SITE(193311))))), Value((0.4 * num(get(V5_117384, NM(152), SITE(193312)))))}), made(SHAPE(2941), {TX(1246), ({ const Value t286360 = V5_117384; ({ const Value t286361[] = {Value((num(get(P15_117385, NM(1799), SITE(193313))) - 0.8))}; invoke(t286360, NM(481), SITE(193314), t286361, uint32_t(1)); }); }), Value(({ Value t286363 = get(V5_117384, NM(456), SITE(193315)); (num(t286363) - ({ double t286362 = (G.HIGH8_6108 - 0.3); (t286362 * num(get(V5_117384, NM(152), SITE(193316)))); })); })), Value((1.6 * num(get(V5_117384, NM(152), SITE(193317))))), Value((0.4 * num(get(V5_117384, NM(152), SITE(193318)))))})});
(void)({ const Value t286364 = get(P15_117385, NM(197), SITE(193319)); ({ const Value t286365[] = {Value(function(w21378, "", 2, {l_117387, V5_117384}, 2))}; invoke(t286364, NM(21), SITE(193320), t286365, uint32_t(1)); }); });
if (truthy(({ const bool t286366 = equal(get(s2_117386, NM(2443), SITE(193321)), TX(1566)); !t286366 ? Value(t286366) : get(s2_117386, NM(160), SITE(193322)); }))) {
(void)({ const Value t286367 = l_117387; ({ const Value t286368[] = {made(SHAPE(2941), {TX(1370), ({ const Value t286369 = V5_117384; ({ const Value t286370[] = {Value((num(element(get(s2_117386, NM(160), SITE(193323)), 0.0)) - 0.28))}; invoke(t286369, NM(481), SITE(193324), t286370, uint32_t(1)); }); }), Value(({ Value t286373 = get(V5_117384, NM(8), SITE(193325)); (num(t286373) - ({ Value t286372 = add(({ Value t286371 = element(get(s2_117386, NM(160), SITE(193326)), 1.0); add(t286371, Value(G.DECK3_6112)); }), Value(0.3)); (num(t286372) * num(get(V5_117384, NM(152), SITE(193327)))); })); })), Value((0.56 * num(get(V5_117384, NM(152), SITE(193328))))), Value((0.34 * num(get(V5_117384, NM(152), SITE(193329)))))})}; invoke(t286367, NM(2), SITE(193330), t286368, uint32_t(1)); }); });
}
return l_117387;
}
// lift 179799
Value w21481(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_6184;
}
// function 180918
Value w21573(const Call& c) { (void)c;   const Value f3_117765 = c.fn->held_()[0];  Value c2_117766 = c[0]; 
if (!truthy(get(get(c2_117766, NM(892), SITE(194102)), NM(143), SITE(194103)))) {
(void)({ const Value t287480[] = {c2_117766}; call(f3_117765, undefined, t287480, uint32_t(1)); });
}
return undefined;
}
// function 181150
Value w21618(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117864 = c[0]; 
const Value t287716 = c2_117864; needObject(t287716); Value P15_117865 = get(t287716, NM(892), SITE(194336)); double x_117866 = (num(get(P15_117865, NM(690), SITE(194337))) - 0.9); Value g_117867 = ({ const Value t287717[] = {TX(4645), ({ const Value t287718[] = {P15_117865}; call(G.door3_6233, undefined, t287718, uint32_t(1)); })}; construct(G.Way2_6083, t287717, uint32_t(2)); }); Value h4_117868 = ({ const Value t287719[] = {TX(3155), get(P15_117865, NM(690), SITE(194338))}; construct(G.Way2_6083, t287719, uint32_t(2)); });
(void)({ const Value t287722 = ({ const Value t287720 = g_117867; ({ const Value t287721[] = {Value(Jmax((x_117866 - 0.35), num(add(get(P15_117865, NM(12), SITE(194339)), Value(0.42))))), Value(0.8), made(SHAPE(1041), {made(SHAPE(714), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t287720, NM(1136), SITE(194340), t287721, uint32_t(3)); }); }); ({ const Value t287723[] = {Value(1.0)}; invoke(t287722, NM(169), SITE(194341), t287723, uint32_t(1)); }); });
Value t0_117869 = get(g_117867, NM(174), SITE(194342));
(void)({ const Value t287730 = ({ const Value t287728 = ({ const Value t287726 = ({ const Value t287724 = g_117867; ({ const Value t287725[] = {TX(635), Value(3.0)}; invoke(t287724, NM(1140), SITE(194343), t287725, uint32_t(2)); }); }); ({ const Value t287727[] = {TX(1213), Value(3.4)}; invoke(t287726, NM(1140), SITE(194344), t287727, uint32_t(2)); }); }); ({ const Value t287729[] = {TX(272), Value(1.6)}; invoke(t287728, NM(1140), SITE(194345), t287729, uint32_t(2)); }); }); ({ const Value t287731[] = {TX(1265), Value(1.6)}; invoke(t287730, NM(1140), SITE(194346), t287731, uint32_t(2)); }); });
Value t1_117870 = get(g_117867, NM(174), SITE(194347));
(void)({ const Value t287735 = ({ const Value t287732 = g_117867; ({ const Value t287733[] = {({ const Value t287734[] = {P15_117865}; call(G.door3_6233, undefined, t287734, uint32_t(1)); }), Value(1.0), made(SHAPE(1041), {made(SHAPE(165), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t287732, NM(1136), SITE(194348), t287733, uint32_t(3)); }); }); ({ const Value t287736[] = {Value(1.0)}; invoke(t287735, NM(101), SITE(194349), t287736, uint32_t(1)); }); });
(void)({ const Value t287749 = ({ const Value t287747 = ({ const Value t287745 = ({ const Value t287743 = ({ const Value t287741 = ({ const Value t287739 = ({ const Value t287737 = h4_117868; ({ const Value t287738[] = {Value((num(t0_117869) - 0.2))}; invoke(t287737, NM(1151), SITE(194350), t287738, uint32_t(1)); }); }); ({ const Value t287740[] = {Value((-1.0))}; invoke(t287739, NM(169), SITE(194351), t287740, uint32_t(1)); }); }); ({ const Value t287742[] = {TX(1400), Value(3.0)}; invoke(t287741, NM(1140), SITE(194352), t287742, uint32_t(2)); }); }); ({ const Value t287744[] = {TX(117), Value(1.6)}; invoke(t287743, NM(1140), SITE(194353), t287744, uint32_t(2)); }); }); ({ const Value t287746[] = {TX(1387), Value(1.8)}; invoke(t287745, NM(1140), SITE(194354), t287746, uint32_t(2)); }); }); ({ const Value t287748[] = {TX(1213), Value(2.4)}; invoke(t287747, NM(1140), SITE(194355), t287748, uint32_t(2)); }); }); invoke(t287749, NM(101), SITE(194356), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {({ const Value t287750[] = {g_117867, h4_117868}; call(G.longest_6084, undefined, t287750, uint32_t(2)); }), listed({listed({add(t0_117869, Value(0.3)), TX(4645), TX(17117)}), listed({add(t0_117869, Value(6.8)), TX(4645), TX(17118)})}), listed({listed({add(t0_117869, Value(5.9)), TX(17119), Value(0.0), Value(0.2), add(t0_117869, Value(10.0))})}), Value(function(w21619, "at", 1, {g_117867, t0_117869, t1_117870, Value(x_117866), P15_117865, h4_117868}, 0))});
}
// function 181275
Value w21656(const Call& c) { (void)c;   const Value when2_117968 = c.fn->held_()[0];  Value q2_117970 = c[0]; 
return ({ const bool t288074 = !equal(({ Value t288070; t288070 = ({ const Value t288071 = get(q2_117970, NM(678), SITE(194566)); if (t288071.none()) goto L288069; get(t288071, NM(83), SITE(194567)); }); L288069: t288070; }), TX(770)); !t288074 ? Value(t288074) : ({ const bool t288073 = !truthy(when2_117968); t288073 ? Value(t288073) : ({ const Value t288072[] = {q2_117970}; call(when2_117968, undefined, t288072, uint32_t(1)); }); }); });
}
// S38 182417
Value w21795(const Call& c) { Globals& G = *now_; (void)c;     Value t_118333 = c[0]; Value a2_118334 = c[1]; Value b_118335 = c[2]; 
return ({ const Value t288989[] = {Value(({ double t288990 = (num(t_118333) - num(a2_118334)); (t288990 / (num(b_118335) - num(a2_118334))); }))}; call(G.ease5_2424, undefined, t288989, uint32_t(1)); });
}
// function 183447
Value w21875(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_118532 = c.fn->held_()[0]; const double x_118544 = num(c.fn->held_()[1]); const Value a2_118534 = c.fn->held_()[2]; const Value r4_118533 = c.fn->held_()[3]; const Value c2_118530 = c.fn->held_()[4];  Value p2_118548 = c[0]; 
return ({ const Value t289349[] = {p2_118548, get(G23_118532, NM(532), SITE(195369)), get(G23_118532, NM(150), SITE(195370)), Value(((-(x_118544 - num(a2_118534))) / num(r4_118533))), get(c2_118530, NM(1232), SITE(195371))}; call(G.wheel4_2437, undefined, t289349, uint32_t(5)); });
}
// function 183580
Value w21916(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118668 = c[0]; 
const Value t289681 = c2_118668; needObject(t289681); Value P15_118669 = get(t289681, NM(892), SITE(195632)); Value x_118670 = add(get(get(get(P15_118669, NM(81), SITE(195633)), NM(4427), SITE(195634)), NM(7), SITE(195635)), Value(0.2)); Value w_118671 = ({ const Value t289682[] = {TX(3161), get(P15_118669, NM(690), SITE(195636)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289682, uint32_t(3)); });
(void)({ const Value t289695 = ({ const Value t289693 = ({ const Value t289691 = ({ const Value t289689 = ({ const Value t289687 = ({ const Value t289685 = ({ const Value t289683 = w_118671; ({ const Value t289684[] = {x_118670, Value(1.0)}; invoke(t289683, NM(1136), SITE(195637), t289684, uint32_t(2)); }); }); ({ const Value t289686[] = {Value((-1.0))}; invoke(t289685, NM(169), SITE(195638), t289686, uint32_t(1)); }); }); ({ const Value t289688[] = {TX(1213), Value(1.2), made(SHAPE(1028), {Value(1.0)})}; invoke(t289687, NM(1140), SITE(195639), t289688, uint32_t(3)); }); }); ({ const Value t289690[] = {TX(286), Value(1.8), made(SHAPE(1041), {made(SHAPE(1709), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t289689, NM(1140), SITE(195640), t289690, uint32_t(3)); }); }); ({ const Value t289692[] = {TX(1213), Value(1.6)}; invoke(t289691, NM(1140), SITE(195641), t289692, uint32_t(2)); }); }); ({ const Value t289694[] = {get(P15_118669, NM(690), SITE(195642)), Value(1.0)}; invoke(t289693, NM(1136), SITE(195643), t289694, uint32_t(2)); }); }); invoke(t289695, NM(101), SITE(195644), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118671, NM(174), SITE(195645)), listed({listed({Value(3.2), TX(3161), TX(17289)})}), Value(array()), Value(function(w21917, "at", 1, {w_118671}, 2))});
}
// room 183947
Value w21987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_118846 = box(c[0]); 
Value x_118847 = get(self, NM(2220), SITE(196026));
if (!truthy(get(self, NM(143), SITE(196027)))) {
{
(void)({ const Value t290146 = ({ const Value t290145 = x_118847; invoke(t290145, NM(4066), SITE(196028), nullptr, uint32_t(0)); }); set(self, NM(143), t290146, SITE(196029)); t290146; });
(void)({ Value t290149 = get(get(self, NM(143), SITE(196031)), NM(886), SITE(196032)); ({ const Value t290148 = ({ const Value t290147 = self; invoke(t290147, NM(886), SITE(196030), nullptr, uint32_t(0)); }); set(t290149, NM(114), t290148, SITE(196033)); t290148; }); });
(void)({ const Value t290150 = get(self, NM(143), SITE(196034)); ({ const Value t290151[] = {get(x_118847, NM(4056), SITE(196035))}; invoke(t290150, NM(4058), SITE(196036), t290151, uint32_t(1)); }); });
(void)({ const Value t290152 = get(self, NM(143), SITE(196037)); set(self, NM(845), t290152, SITE(196038)); t290152; });
if (truthy(get(x_118847, NM(4059), SITE(196039)))) {
{
Value m3_118848 = ({ const Value t290154 = ({ const Value t290153 = x_118847; invoke(t290153, NM(4059), SITE(196040), nullptr, uint32_t(0)); }); set(self, NM(845), t290154, SITE(196041)); t290154; });
(void)({ const double t290155 = (-14.0); set(get(m3_118848, NM(4060), SITE(196042)), NM(114), Value(t290155), SITE(196043)); t290155; });
(void)({ const double t290156 = 8.0; set(get(m3_118848, NM(250), SITE(196044)), NM(114), Value(t290156), SITE(196045)); t290156; });
(void)({ const double t290157 = 2.5; set(get(m3_118848, NM(2026), SITE(196046)), NM(114), Value(t290157), SITE(196047)); t290157; });
(void)({ const double t290158 = 0.004; set(get(m3_118848, NM(4061), SITE(196048)), NM(114), Value(t290158), SITE(196049)); t290158; });
(void)({ const double t290159 = 0.16; set(get(m3_118848, NM(4062), SITE(196050)), NM(114), Value(t290159), SITE(196051)); t290159; });
(void)({ const Value t290160 = m3_118848; ({ const Value t290161[] = {get(self, NM(143), SITE(196052))}; invoke(t290160, NM(4058), SITE(196053), t290161, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_118846->v = ({ const Value t290162[] = {kind3_118846->v}; call(G.echoOf_6345, undefined, t290162, uint32_t(1)); }));
return ({ const Value t290164 = get(self, NM(1719), SITE(196054)); const Value t290165 = kind3_118846->v; Value t290163 = element(t290164, t290165); if (!truthy(t290163)) { t290163 = ({ const Value t290166 = Value(function(w21988, "", 0, {x_118847, Value(reinterpret_cast<uint64_t>(kind3_118846), 0), self}, 2)); call(t290166, undefined, nullptr, uint32_t(0)); }); put(t290164, t290165, t290163); } t290163; });
}
// get 184162
static Sleeper g22007(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_118889 = c[0]; Value how_118890 = c[1]; 
Value r4_118891 = (co_await Wait{({ const Value t290311[] = {({ const Value t290312[] = {u_118889, TX(13947)}; construct(global(NM(3575), SITE(196193)), t290312, uint32_t(2)); })}; call(global(NM(1329), SITE(196192)), undefined, t290311, uint32_t(1)); })});
if (!truthy(get(r4_118891, NM(1336), SITE(196194)))) {
throw Thrown{({ const Value t290313[] = {u_118889}; construct(global(NM(1619), SITE(196195)), t290313, uint32_t(1)); })};
}
co_return ({ const Value t290314 = r4_118891; const Value t290315 = element(t290314, how_118890); call(t290315, t290314, nullptr, uint32_t(0)); });
}
Value w22007(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22007(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 184876
Value w22118(const Call& c) { Globals& G = *now_; (void)c;   const double up6_119166 = num(c.fn->held_()[0]); const Value G23_119158 = c.fn->held_()[1];  Value p3_119217 = c[0]; 
return ({ const Value t291685[] = {p3_119217, add(Value(up6_119166), get(G23_119158, NM(813), SITE(197534)))}; call(G.stand2_2442, undefined, t291685, uint32_t(2)); });
}
// engine 185158
Value w22178(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_119365 = c.fn->held_()[0]; const Value c2_119371 = c.fn->held_()[1];  Value on14_119381 = c[0]; 
return ({ Value t292111; t292111 = ({ const Value t292112 = get(self, NM(3876), SITE(197983)); const Value t292113 = get(t292112, NM(2198), SITE(197984)); if (t292113.none()) goto L292110; ({ const Value t292114[] = {(truthy(on14_119381) ? f5909(next3_119365, c2_119371) : null)}; call(t292113, t292112, t292114, uint32_t(1)); }); }); L292110: t292111; });
}
// done 185167
Value w22182(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t292135 = true; set(self, NM(1398), Value(t292135), SITE(198008)); t292135; });
(void)({ const Value t292136 = self; invoke(t292136, NM(2184), SITE(198009), nullptr, uint32_t(0)); });
return undefined;
}
// function 185543
Value w22244(const Call& c) { (void)c;   const Value d_119550 = c.fn->held_()[0];  Value c2_119551 = c[0]; 
return f6698(c2_119551, d_119550);
}
// dateOf 185955
Value w22304(const Call& c) { (void)c;     Value q2_119687 = c[0]; 
Value d_119688 = ({ const Value t292897[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t292898 = get(q2_119687, NM(633), SITE(198644)); !t292898.none() ? t292898 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t292899 = get(q2_119687, NM(633), SITE(198645)); !t292899.none() ? t292899 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(745), SITE(198646)), t292897, uint32_t(6)); });
return d_119688;
}
// function 186007
Value w22316(const Call& c) { (void)c;   const Value look7_119715 = c.fn->held_()[0]; const Value m3_119714 = c.fn->held_()[1]; const Value T6_119716 = c.fn->held_()[2];  Value x_119717 = c[0]; Value k_119718 = c[1]; 
return f959(x_119717, Value(0.0), Value(0.0), k_119718, ({ Obj* t292926 = object(3); copyInto(t292926, look7_119715); copyInto(t292926, m3_119714); t292926->put(NM(507), T6_119716); Value{t292926}; }));
}
// base 186076
Value w22330(const Call& c) { Globals& G = *now_; (void)c;     Value p_119785 = c[0]; Value b_119786 = c[1]; 
Value R6_119787 = ({ const Value t293019[] = {Value(23.0)}; call(G.rng7_6443, undefined, t293019, uint32_t(1)); });
(void)({ const Value t293020[] = {p_119785, b_119786}; call(G.sky_6454, undefined, t293020, uint32_t(2)); });
for (Walk t293021(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(17449), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(17450), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(17451), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(17452), Value(1.6)})})); t293021.next();) { const Value t293022 = listOf(t293021.now()); Value a2_119788 = element(t293022, 0.0); Value w_119789 = element(t293022, 1.0); Value h4_119790 = element(t293022, 2.0); Value c2_119791 = element(t293022, 3.0); Value r4_119792 = element(t293022, 4.0);
{
(void)({ const Value t293023 = p_119785; ({ const Value t293024[] = {a2_119788, Value(0.0), w_119789, h4_119790, c2_119791, Value(0.0)}; invoke(t293023, NM(61), SITE(198707), t293024, uint32_t(6)); }); });
(void)({ const Value t293025 = p_119785; ({ const Value t293026[] = {listed({listed({Value((num(a2_119788) - 0.25)), Value((num(h4_119790) - 0.05))}), listed({add(a2_119788, Value((num(w_119789) * 0.5))), add(h4_119790, r4_119792)}), listed({add(add(a2_119788, w_119789), Value(0.25)), Value((num(h4_119790) - 0.05))})}), TX(17453), Value(0.0)}; invoke(t293025, NM(124), SITE(198708), t293026, uint32_t(3)); }); });
(void)({ const Value t293027 = p_119785; ({ const Value t293028[] = {add(a2_119788, Value((num(w_119789) * 0.68))), add(h4_119790, Value((num(r4_119792) * 0.35))), Value(0.34), Value((num(r4_119792) * 0.75)), TX(17454), Value(0.0)}; invoke(t293027, NM(61), SITE(198709), t293028, uint32_t(6)); }); });
for (Walk t293029(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t293029.next();) { const Value t293030 = listOf(t293029.now()); Value u_119793 = element(t293030, 0.0); Value y_119794 = element(t293030, 1.0);
(void)({ const Value t293031 = p_119785; ({ const Value t293032[] = {add(a2_119788, Value((num(w_119789) * num(u_119793)))), Value((num(h4_119790) * 0.32)), Value(0.62), Value((num(y_119794) * 0.8)), TX(17455), Value(0.0)}; invoke(t293031, NM(61), SITE(198710), t293032, uint32_t(6)); }); });
}
}
}
(void)({ const Value t293033 = p_119785; ({ const Value t293034[] = {element(b_119786, 0.0), Value(0.0), Value(({ Value t293035 = element(b_119786, 1.0); (num(t293035) - num(element(b_119786, 0.0))); })), Value(1.0), TX(17456), Value(0.0)}; invoke(t293033, NM(61), SITE(198711), t293034, uint32_t(6)); }); });
{ Value a2_119795 = element(b_119786, 0.0);
for (; ({ Value t293037 = a2_119795; less(t293037, element(b_119786, 1.0), 0); }); (void)(a2_119795 = add(a2_119795, Value(0.2)))) {
{
(void)({ const Value t293038 = p_119785; ({ const Value t293039[] = {a2_119795, Value(({ double t293040 = (1.0 + (0.07 * std::sin((num(a2_119795) * 3.0)))); (t293040 + (0.06 * num(call(R6_119787, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t293041 = listed({TX(17456), TX(17457), TX(17458)}); element(t293041, double(i32((num(call(R6_119787, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t293038, NM(171), SITE(198712), t293039, uint32_t(5)); }); });
}
} }
{ double i_119796 = 0.0;
for (; ({ double t293044 = i_119796; (t293044 < (({ Value t293043 = element(b_119786, 1.0); (num(t293043) - num(element(b_119786, 0.0))); }) * 14.0)); }); (i_119796 = (i_119796 + 1.0))) {
(void)({ const Value t293045 = p_119785; ({ const Value t293046[] = {({ const Value t293047[] = {element(b_119786, 0.0), element(b_119786, 1.0), call(R6_119787, undefined, nullptr, uint32_t(0))}; call(G.mix31_6440, undefined, t293047, uint32_t(3)); }), Value((0.1 + (num(call(R6_119787, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R6_119787, undefined, nullptr, uint32_t(0)))))), (less(call(R6_119787, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17459) : TX(17460)), Value(0.0)}; invoke(t293045, NM(171), SITE(198713), t293046, uint32_t(5)); }); });
} }
(void)({ const Value t293048[] = {p_119785, b_119786, Value(0.12), TX(17461), TX(17462), R6_119787, Value(16.0)}; call(G.wet6_6455, undefined, t293048, uint32_t(7)); });
(void)({ const Value t293049[] = {p_119785, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools4_6456, undefined, t293049, uint32_t(2)); });
(void)({ const Value t293050[] = {p_119785, Value((-1.55)), Value(0.0), Value(6.2), R6_119787}; call(G.tree5_6457, undefined, t293050, uint32_t(5)); });
if (less(element(b_119786, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t293051[] = {p_119785, Value((-7.9)), Value(0.0), Value(5.0), R6_119787}; call(G.tree5_6457, undefined, t293051, uint32_t(5)); });
}
(void)({ const Value t293052 = p_119785; ({ const Value t293053[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1843), Value(0.09)}; invoke(t293052, NM(496), SITE(198714), t293053, uint32_t(3)); }); });
(void)({ const Value t293054 = p_119785; ({ const Value t293055[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1843), Value(0.06)}; invoke(t293054, NM(496), SITE(198715), t293055, uint32_t(3)); }); });
(void)({ const Value t293056 = p_119785; ({ const Value t293057[] = {TX(17463), TX(17464)}; invoke(t293056, NM(473), SITE(198716), t293057, uint32_t(2)); }); });
for (Walk t293058(listed({Value(0.55), Value(1.05)})); t293058.next();) { Value y_119797 = t293058.now();
(void)({ const Value t293059 = p_119785; ({ const Value t293060[] = {listed({listed({element(b_119786, 0.0), Value((num(y_119797) - 0.15))}), listed({element(b_119786, 1.0), Value((num(y_119797) - 0.15))})}), TX(17465), Value(0.05)}; invoke(t293059, NM(117), SITE(198717), t293060, uint32_t(3)); }); });
}
{ double a2_119798 = std::ceil(num(element(b_119786, 0.0)));
for (; ({ double t293062 = a2_119798; less(Value(t293062), element(b_119786, 1.0), 0); }); (void)(a2_119798 = (a2_119798 + 1.5))) {
(void)({ const Value t293063 = p_119785; ({ const Value t293064[] = {Value(a2_119798), Value((-0.1)), Value(0.1), Value(1.15), TX(17465), Value(1.0)}; invoke(t293063, NM(61), SITE(198718), t293064, uint32_t(6)); }); });
} }
return undefined;
}
// function 186402
Value w22367(const Call& c) { Globals& G = *now_; (void)c;   const Value l_119994 = c.fn->held_()[0]; const Value c2_119993 = c.fn->held_()[1];  Value a2_120000 = c[0]; Value n3_120001 = c[1]; 
return add(a2_120000, (truthy(n3_120001) ? Value(({ double t293484 = ({ Value t293482 = get(element(l_119994, n3_120001), NM(302), SITE(198915)); (num(t293482) - num(get(element(l_119994, (num(n3_120001) - 1.0)), NM(302), SITE(198916)))); }); (t293484 * num(({ const Value t293483[] = {get(c2_119993, NM(174), SITE(198917)), Value((num(element(G.LOTS3_6476, n3_120001)) - 0.75)), add(element(G.LOTS3_6476, n3_120001), Value(0.35))}; call(G.st3_6442, undefined, t293483, uint32_t(3)); }))); })) : get(element(l_119994, 0.0), NM(302), SITE(198918))));
}
// function 187608
Value w22519(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_120659 = num(c.fn->held_()[0]); const double h4_120660 = num(c.fn->held_()[1]); const Value u_120657 = c.fn->held_()[2];  Value p_120694 = c[0]; 
(void)({ const Value t295389 = p_120694; ({ const Value t295390[] = {TX(17732), Value((((-w_120659) / 2.0) + 0.012)), Value(((h4_120660 / 2.0) - 0.036)), Value(0.036), TX(17733), TX(13)}; invoke(t295389, NM(174), SITE(200461), t295390, uint32_t(6)); }); });
(void)({ const Value t295391 = p_120694; ({ const Value t295392[] = {listed({listed({Value((((-w_120659) / 2.0) + 0.012)), Value(((h4_120660 / 2.0) - 0.043))}), listed({Value(((w_120659 / 2.0) - 0.012)), Value(((h4_120660 / 2.0) - 0.043))})}), TX(17538), Value(0.003)}; invoke(t295391, NM(117), SITE(200462), t295392, uint32_t(3)); }); });
(void)({ const Value t295393 = p_120694; ({ const Value t295394[] = {TX(17734), Value((((-w_120659) / 2.0) + 0.012)), Value(((h4_120660 / 2.0) - 0.065)), Value(0.0168), TX(17735), TX(13), Value(600.0)}; invoke(t295393, NM(174), SITE(200463), t295394, uint32_t(7)); }); });
{ double i_120695 = 0.0;
for (; (i_120695 < 6.0); (i_120695 = (i_120695 + 1.0))) {
(void)({ const Value t295396 = p_120694; ({ const Value t295397[] = {listed({listed({Value((((-w_120659) / 2.0) + 0.012)), Value((((h4_120660 / 2.0) - 0.078) - (i_120695 * 0.0105)))}), listed({Value((((w_120659 / 2.0) - 0.014) - (0.03 * num(({ const Value t295398[] = {Value(3.0), Value(i_120695)}; call(G.hash_268, undefined, t295398, uint32_t(2)); }))))), Value((((h4_120660 / 2.0) - 0.078) - (i_120695 * 0.0105)))})}), TX(17736), Value(0.0024)}; invoke(t295396, NM(117), SITE(200464), t295397, uint32_t(3)); }); });
} }
(void)({ const Value t295399 = p_120694; ({ const Value t295400[] = {listed({listed({Value((((-w_120659) / 2.0) + 0.02)), Value((((-h4_120660) / 2.0) + 0.024))}), listed({Value(((w_120659 / 2.0) - 0.02)), Value((((-h4_120660) / 2.0) + 0.024))})}), TX(17735), Value(0.0016)}; invoke(t295399, NM(117), SITE(200465), t295400, uint32_t(3)); }); });
(void)({ const Value t295401 = p_120694; ({ const Value t295402[] = {listed({listed({Value((((-w_120659) / 2.0) + 0.01)), Value((((-h4_120660) / 2.0) + 0.024))}), listed({Value((((-w_120659) / 2.0) + 0.016)), Value((((-h4_120660) / 2.0) + 0.034))})}), TX(17538), Value(0.002)}; invoke(t295401, NM(117), SITE(200466), t295402, uint32_t(3)); }); });
(void)({ const Value t295403 = p_120694; ({ const Value t295404[] = {listed({listed({Value((((-w_120659) / 2.0) + 0.016)), Value((((-h4_120660) / 2.0) + 0.024))}), listed({Value((((-w_120659) / 2.0) + 0.01)), Value((((-h4_120660) / 2.0) + 0.034))})}), TX(17538), Value(0.002)}; invoke(t295403, NM(117), SITE(200467), t295404, uint32_t(3)); }); });
(void)({ const Value t295405 = p_120694; ({ const Value t295406[] = {Value(0.004), Value((((-h4_120660) / 2.0) + 0.03)), Value(function(w22520, "", 1, {u_120657, self}, 2))}; invoke(t295405, NM(638), SITE(200468), t295406, uint32_t(3)); }); });
return undefined;
}
// function 187674
Value w22534(const Call& c) { (void)c;   const Value keep4_120717 = c.fn->held_()[0];  Value q2_120723 = c[0]; 
return Value(!truthy(({ const Value t295445 = keep4_120717; ({ const Value t295446[] = {q2_120723}; invoke(t295445, NM(84), SITE(200487), t295446, uint32_t(1)); }); })));
}
// draw 188003
Value w22569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(456), SITE(200798)))) {
(void)({ const Value t295809 = self; invoke(t295809, NM(4472), SITE(200799), nullptr, uint32_t(0)); });
}
const Value t295810 = self; needObject(t295810); Value x_120827 = get(t295810, NM(7), SITE(200800)); Value k_120828 = get(t295810, NM(152), SITE(200801)); Value P15_120829 = get(t295810, NM(892), SITE(200802)); Value t_120830 = get(t295810, NM(174), SITE(200803)); Value p_120831 = ({ const Value t295811[] = {x_120827, k_120828}; construct(G.Pen6_6518, t295811, uint32_t(2)); });
(void)({ const bool t295812 = true; set(p_120831, NM(285), Value(t295812), SITE(200804)); t295812; });
(void)({ const Value t295813 = x_120827; ({ const Value t295814[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t295813, NM(118), SITE(200805), t295814, uint32_t(6)); }); });
(void)({ const Value t295815 = TX(493); set(x_120827, NM(468), t295815, SITE(200806)); t295815; });
(void)({ const Value t295816 = x_120827; ({ const Value t295817[] = {get(self, NM(456), SITE(200807)), Value(0.0), Value(0.0)}; invoke(t295816, NM(47), SITE(200808), t295817, uint32_t(3)); }); });
(void)({ const Value t295818 = p_120831; ({ const Value t295819[] = {Value(0.0), get(self, NM(368), SITE(200809)), Value(function(w22570, "", 1, {P15_120829, t_120830, self}, 2))}; invoke(t295818, NM(81), SITE(200810), t295819, uint32_t(3)); }); });
(void)({ const Value t295820 = TX(2070); set(x_120827, NM(468), t295820, SITE(200811)); t295820; });
(void)({ const Value t295821 = x_120827; ({ const Value t295822[] = {get(self, NM(189), SITE(200812)), Value(0.0), Value(0.0)}; invoke(t295821, NM(47), SITE(200813), t295822, uint32_t(3)); }); });
(void)({ const Value t295823 = TX(493); set(x_120827, NM(468), t295823, SITE(200814)); t295823; });
return undefined;
}
// live 189203
Value w22742(const Call& c) { Globals& G = *now_; (void)c;     Value p_121505 = c[0]; Value t_121506 = c[1]; 
(void)({ const Value t297424[] = {p_121505, Value(1.9), TX(1172), ({ Obj* t297425 = object(3); t297425->put(NM(174), t_121506); t297425->put(NM(370), Value(1.0)); copyInto(t297425, (less(t_121506, Value(1.8), 0) ? made(SHAPE(1041), {made(SHAPE(1709), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t297426[] = {Value((num(t_121506) * 11.0))}; call(G.sin10_6572, undefined, t297426, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_121506, Value(5.4), 0) ? made(SHAPE(636), {TX(1183)}) : made(SHAPE(1041), {made(SHAPE(1709), {listed({Value(0.34), Value((0.02 + ({ double t297428 = (0.05 * Jmax(0.0, num(({ const Value t297427[] = {Value(((num(t_121506) - 5.4) * 6.0))}; call(G.sin10_6572, undefined, t297427, uint32_t(1)); })))); (t297428 * (less(t_121506, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t297425}; })}; call(G.man2_6577, undefined, t297424, uint32_t(4)); });
(void)({ const Value t297429[] = {p_121505, Value(5.0), Value(0.6)}; call(G.bar3_6596, undefined, t297429, uint32_t(3)); });
(void)({ const Value t297430[] = {p_121505, Value(2.55)}; call(G.till_6597, undefined, t297430, uint32_t(2)); });
(void)({ const Value t297431 = p_121505; ({ const Value t297432[] = {Value(4.1), Value(0.99), Value(function(w22743, "", 1, {}, 2))}; invoke(t297431, NM(638), SITE(201653), t297432, uint32_t(3)); }); });
return undefined;
}
// over 189711
Value w22829(const Call& c) { (void)c;     Value p_121726 = c[0]; 
(void)({ const Value t298128 = p_121726; ({ const Value t298129[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1916), Value(0.015)}; invoke(t298128, NM(117), SITE(201887), t298129, uint32_t(3)); }); });
(void)({ const Value t298130 = p_121726; ({ const Value t298131[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t298130, NM(470), SITE(201888), t298131, uint32_t(5)); }); });
(void)({ const Value t298132 = p_121726; ({ const Value t298133[] = {Value(3.3), Value(1.94), Value(0.055), TX(18065), Value(0.0)}; invoke(t298132, NM(171), SITE(201889), t298133, uint32_t(5)); }); });
return undefined;
}
// X 189868
Value w22858(const Call& c) { (void)c;   const Value P15_121795 = c.fn->held_()[0]; const Value cx_121792 = c.fn->held_()[1]; const double M7_121788 = num(c.fn->held_()[2]);  Value a2_121796 = c[0]; 
return Value((num(add(Value((num(a2_121796) - num(get(P15_121795, NM(186), SITE(202044))))), cx_121792)) * M7_121788));
}
// function 190774
Value w22978(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122211 = c[0]; 
(void)({ const Value t299333 = p3_122211; ({ const Value t299334[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(4382), G.INK22_6622, Value(0.01)}; invoke(t299333, NM(61), SITE(202537), t299334, uint32_t(7)); }); });
(void)({ const Value t299335 = p3_122211; ({ const Value t299336[] = {TX(18216), Value(0.17), Value(0.05), Value(0.09), TX(18217)}; invoke(t299335, NM(174), SITE(202538), t299336, uint32_t(5)); }); });
return undefined;
}
// live 190817
Value w22987(const Call& c) { (void)c;     Value p_122228 = c[0]; Value t_122229 = c[1]; Value q2_122230 = c[2]; 
(void)({ const Value t299375 = q2_122230; ({ const Value t299376[] = {p_122228, t_122229, TX(2650), Value(2.35), made(SHAPE(636), {TX(637)})}; invoke(t299375, NM(2205), SITE(202552), t299376, uint32_t(5)); }); });
(void)({ const Value t299377 = q2_122230; ({ const Value t299378[] = {p_122228, t_122229, TX(3235), Value(3.05), (equal(get(q2_122230, NM(1137), SITE(202553)), TX(3059)) ? made(SHAPE(3150), {Value((-1.0)), TX(637), Value(1.0), TX(1143)}) : made(SHAPE(3151), {Value((-1.0)), TX(1240), TX(1143), TX(1240), Value(1.0)}))}; invoke(t299377, NM(2205), SITE(202554), t299378, uint32_t(5)); }); });
(void)({ const Value t299379 = q2_122230; ({ const Value t299380[] = {p_122228, t_122229, TX(14976), Value(4.9), made(SHAPE(1574), {Value((-1.0)), TX(1400)})}; invoke(t299379, NM(2205), SITE(202555), t299380, uint32_t(5)); }); });
return undefined;
}
// live 191146
Value w23047(const Call& c) { Globals& G = *now_; (void)c;     Value p_122362 = c[0]; Value t_122363 = c[1]; Value q3_122364 = c[2]; 
(void)({ const Value t299823[] = {p_122362, Value(4.42), Value(0.1)}; call(G.eye4_6636, undefined, t299823, uint32_t(3)); });
for (Walk t299824(listed({Value(4.32), Value(4.54)})); t299824.next();) { Value a2_122365 = t299824.now();
(void)({ const Value t299825[] = {p_122362, a2_122365, Value(0.1), Value(1.0)}; call(G.hole4_6645, undefined, t299825, uint32_t(4)); });
}
(void)({ const Value t299826 = q3_122364; ({ const Value t299827[] = {p_122362, t_122363, TX(2650), Value(5.05), made(SHAPE(1206), {Value((-1.0)), TX(1239), Value(1.0)})}; invoke(t299826, NM(2205), SITE(202730), t299827, uint32_t(5)); }); });
(void)({ const Value t299828 = q3_122364; ({ const Value t299829[] = {p_122362, t_122363, TX(3160), Value(2.35), made(SHAPE(1928), {TX(1125), TX(1078)})}; invoke(t299828, NM(2205), SITE(202731), t299829, uint32_t(5)); }); });
(void)({ const Value t299830 = q3_122364; ({ const Value t299831[] = {p_122362, t_122363, TX(15140), Value(1.35), made(SHAPE(1928), {TX(1385), TX(1143)})}; invoke(t299830, NM(2205), SITE(202732), t299831, uint32_t(5)); }); });
(void)({ const Value t299832 = q3_122364; ({ const Value t299833[] = {p_122362, t_122363, TX(3052), Value(3.6), made(SHAPE(3170), {Value((-1.0)), TX(1239)})}; invoke(t299832, NM(2205), SITE(202733), t299833, uint32_t(5)); }); });
(void)({ const Value t299834 = q3_122364; ({ const Value t299835[] = {p_122362, t_122363, TX(3235), Value(5.95), made(SHAPE(3171), {Value((-1.0)), TX(11936), TX(11936), Value(8.0)})}; invoke(t299834, NM(2205), SITE(202734), t299835, uint32_t(5)); }); });
(void)({ const Value t299836[] = {p_122362, t_122363, Value(7.0), Value(4.0), Value(90.0)}; call(G.drops2_6644, undefined, t299836, uint32_t(5)); });
return undefined;
}
// function 191395
Value w23085(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_122463 = c.fn->held_()[0]; const Value dir_122464 = c.fn->held_()[1]; const Value c2_122465 = c.fn->held_()[2];  Value p2_122467 = c[0]; 
return ({ const Value t300169[] = {p2_122467, a2_122463, dir_122464, c2_122465}; call(G.chair2_6647, undefined, t300169, uint32_t(4)); });
}
// tapehands 191599
Value w23121(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122583 = c[0]; 
return ({ const Value t300386[] = {Value(0.86), Value(0.0), Value(function(w23122, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(168.0), Value(150.0), Value(160.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(206.0), Value(160.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(4247), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(18386), Value((-20.0)), Value(0.1), Value(0.8)})}), Value(function(w23123, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300386, uint32_t(4)); });
}
// naninear 191974
Value w23202(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122842 = c[0]; 
return ({ const Value t301042[] = {Value(1.7), Value(0.0), Value(function(w23203, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(18346), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(18348), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w23204, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301042, uint32_t(4)); });
}
// live 192141
Value w23233(const Call& c) { Globals& G = *now_; (void)c;     Value p_122941 = c[0]; Value t_122942 = c[1]; Value q3_122943 = c[2]; 
double y_122944 = ((num(get(q3_122943, NM(552), SITE(203418))) / 2.0) - 0.15); Value u_122945 = ({ const Value t301293[] = {q3_122943, t_122942, Value(0.6), Value(0.5)}; call(G.since2_6671, undefined, t301293, uint32_t(4)); }); Value v_122946 = ({ const Value t301294[] = {q3_122943, t_122942, Value(1.4), Value(1.2)}; call(G.since2_6671, undefined, t301294, uint32_t(4)); });
(void)({ const Value t301295 = p_122941; ({ const Value t301296[] = {Value(0.13), Value(y_122944), Value(function(w23234, "", 1, {u_122945, v_122946}, 2)), Value(0.03)}; invoke(t301295, NM(638), SITE(203419), t301296, uint32_t(4)); }); });
(void)f6788(p_122941, TX(5017), Value(0.02), Value((y_122944 + 0.08)), Value(0.15), 0.8, get(G.CUFF_6675, NM(85), SITE(203420)));
(void)({ double t301299 = ((y_122944 + 0.16) + (0.004 * num(({ const Value t301297[] = {t_122942}; call(G.sin12_6625, undefined, t301297, uint32_t(1)); })))); f6788(p_122941, TX(5017), Value(0.53), Value(t301299), Value(0.1), 0.75, ({ Obj* t301298 = object(2); copyInto(t301298, get(G.CUFF_6675, NM(3748), SITE(203421))); t301298->put(NM(370), Value((-1.0))); Value{t301298}; })); });
return undefined;
}
// function 192193
Value w23248(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122986 = c[0]; 
(void)({ const Value t301378 = p3_122986; ({ const Value t301379[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(18618), G.INK22_6622, Value(0.004), Value(0.0016)}; invoke(t301378, NM(61), SITE(203449), t301379, uint32_t(8)); }); });
(void)({ const Value t301380 = p3_122986; ({ const Value t301381[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(18488), G.INK22_6622, Value(0.0016)}; invoke(t301380, NM(171), SITE(203450), t301381, uint32_t(6)); }); });
(void)({ const Value t301382 = p3_122986; ({ const Value t301383[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(18487), Value(0.0)}; invoke(t301382, NM(171), SITE(203451), t301383, uint32_t(5)); }); });
(void)({ const Value t301384 = p3_122986; ({ const Value t301385[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(18619), G.INK22_6622, Value(0.002), Value(0.0012)}; invoke(t301384, NM(61), SITE(203452), t301385, uint32_t(8)); }); });
return undefined;
}
// function 192311
Value w23276(const Call& c) { Globals& G = *now_; (void)c;     Value p_123065 = c[0]; Value w_123066 = c[1]; Value h4_123067 = c[2]; Value q3_123068 = c[3]; 
if (truthy(({ const Value t301545 = q3_123068; ({ const Value t301546[] = {TX(15884), TX(18633)}; invoke(t301545, NM(4480), SITE(203540), t301546, uint32_t(2)); }); }))) {
{
(void)({ const Value t301547 = p_123065; ({ const Value t301548[] = {Value((-0.1)), Value((-0.1)), add(w_123066, Value(0.2)), add(h4_123067, Value(0.2)), TX(18634), Value(0.0)}; invoke(t301547, NM(61), SITE(203541), t301548, uint32_t(6)); }); });
{ double y_123069 = ((num(h4_123067) * 0.45) - 0.1);
for (; (y_123069 > (-0.1)); (void)(y_123069 = (y_123069 - 0.1))) {
(void)({ const Value t301550 = p_123065; ({ const Value t301551[] = {listed({listed({Value((-0.1)), Value(y_123069)}), listed({add(w_123066, Value(0.1)), Value(y_123069)})}), TX(18635), Value(0.005)}; invoke(t301550, NM(117), SITE(203542), t301551, uint32_t(3)); }); });
} }
{ double x_123070 = 0.0;
for (; less(Value(x_123070), w_123066, 0); (void)(x_123070 = (x_123070 + 0.2))) {
(void)({ const Value t301553 = p_123065; ({ const Value t301554[] = {listed({listed({Value(x_123070), Value((-0.1))}), listed({Value(x_123070), Value((num(h4_123067) * 0.45))})}), TX(18636), Value(0.005)}; invoke(t301553, NM(117), SITE(203543), t301554, uint32_t(3)); }); });
} }
(void)({ const Value t301555 = p_123065; ({ const Value t301556[] = {Value((-0.1)), Value((num(h4_123067) * 0.45)), add(w_123066, Value(0.2)), Value(0.035), TX(18289), Value(0.0)}; invoke(t301555, NM(61), SITE(203544), t301556, uint32_t(6)); }); });
}
} else {
(void)({ const Value t301557[] = {p_123065, Value((-0.1)), add(w_123066, Value(0.2)), add(h4_123067, Value(0.2)), TX(18637), Value(0.16)}; call(G.planks3_6598, undefined, t301557, uint32_t(6)); });
}
(void)({ const Value t301558 = p_123065; ({ const Value t301559[] = {listed({listed({Value(0.9), add(h4_123067, Value(0.1))}), listed({Value(1.6), add(h4_123067, Value(0.1))}), listed({Value(1.3), Value((-0.1))}), listed({Value(0.3), Value((-0.1))})}), TX(18638), Value(0.0)}; invoke(t301558, NM(124), SITE(203545), t301559, uint32_t(3)); }); });
return undefined;
}
// back 192695
Value w23326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(204117)))) {
return Value(false);
}
if (truthy(({ const Value t302107 = get(self, NM(2251), SITE(204118)); !truthy(t302107) ? t302107 : lengthOf(get(self, NM(210), SITE(204119)), SITE(204120)); }))) {
(void)({ const Value t302108 = self; invoke(t302108, NM(292), SITE(204121), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t302109 = self; invoke(t302109, NM(1064), SITE(204122), nullptr, uint32_t(0)); });
}
return Value(true);
}
// back 192951
Value w23384(const Call& c) { Globals& G = *now_; (void)c;     Value p_123418 = c[0]; Value w_123419 = c[1]; Value h4_123420 = c[2]; Value o_123421 = c[3]; 
(void)({ const Value t302600[] = {p_123418, w_123419, Value(0.9), Value(1.3), TX(18771), Value(11.0), Value(7.0)}; call(G.ridge8_6735, undefined, t302600, uint32_t(7)); });
(void)({ const Value t302601[] = {p_123418, w_123419, Value(0.7), Value(0.95), TX(18772), Value(12.0), Value(6.0)}; call(G.ridge8_6735, undefined, t302601, uint32_t(7)); });
{ double r4_123422 = 0.0;
for (; (r4_123422 < 7.0); (r4_123422 = (r4_123422 + 1.0))) {
{
double y_123423 = (0.62 + (r4_123422 * 0.11));
{ double i_123424 = 0.0;
for (; (i_123424 < 26.0); (i_123424 = (i_123424 + 1.0))) {
{
double x_123425 = ({ double t302605 = ({ double t302604 = (num(w_123419) * 0.52); (t302604 + (i_123424 * 0.2)); }); (t302605 + (r4_123422 * 0.09)); });
if (less(Value(x_123425), add(w_123419, Value(0.2)), 0)) {
(void)({ const Value t302606 = p_123418; ({ const Value t302607[] = {Value(x_123425), Value((y_123423 + (0.05 * num(({ const Value t302608[] = {Value((x_123425 * 0.7))}; call(G.sin13_6708, undefined, t302608, uint32_t(1)); }))))), Value(0.075), Value(0.04), ({ const Value t302609[] = {o_123421, TX(18773)}; call(G.leaves5_6737, undefined, t302609, uint32_t(2)); }), Value(0.0)}; invoke(t302606, NM(472), SITE(204565), t302607, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t302610[] = {p_123418, Value(2.05), Value(0.62), Value(1.0)}; call(G.steeple_6742, undefined, t302610, uint32_t(4)); });
(void)({ const Value t302611[] = {p_123418, Value(0.3), Value(0.62), Value(0.95), Value(5.0), made(SHAPE(3237), {get(o_123421, NM(633), SITE(204566)), Value(1.0)})}; call(G.houses2_6741, undefined, t302611, uint32_t(6)); });
(void)({ const Value t302612[] = {p_123418, Value(3.5), Value((num(w_123419) * 0.56)), Value(0.6), ({ const Value t302613[] = {o_123421, TX(18774)}; call(G.leaves5_6737, undefined, t302613, uint32_t(2)); }), Value(8.0)}; call(G.wood4_6738, undefined, t302612, uint32_t(6)); });
return undefined;
}
// low8 193625
Value w23511(const Call& c) { (void)c;     Value v_123790 = c[0]; 
return (less(v_123790, Value(15.0), 0) ? TX(3021) : (less(v_123790, Value(38.0), 0) ? TX(117) : TX(2)));
}
// function 193942
Value w23556(const Call& c) { (void)c;   const Value c2_123856 = c.fn->held_()[0];  Value x_123861 = c[0]; 
return Value(({ Value t303915 = get(x_123861, NM(80), SITE(205450)); equal(t303915, get(c2_123856, NM(2148), SITE(205451))); }));
}
// function 194161
Value w23627(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_124015 = c[0]; 
return ({ const Value t304512 = self; ({ const Value t304513[] = {c2_124015}; invoke(t304512, NM(1502), SITE(206136), t304513, uint32_t(1)); }); });
}
// lampStep 195769
Value w23872(const Call& c) { Globals& G = *now_; (void)c;     Value t_124437 = c[0]; Value dark5_124438 = c[1]; 
bool p_124439 = less(get(t_124437, NM(449), SITE(207777)), Value(0.0), 1);
(void)({ Value t306225 = G.lamps3_6948; ({ const bool t306224 = !!truthy(dark5_124438); set(t306225, NM(65), Value(t306224), SITE(207778)); t306224; }); });
{
Value m3_124441 = call(G.byHand_6941, undefined, nullptr, uint32_t(0));
if (!equal(m3_124441, get(G.lamps3_6948, NM(1892), SITE(207779)))) {
{
(void)({ const Value t306226 = m3_124441; set(G.lamps3_6948, NM(1892), t306226, SITE(207780)); t306226; });
(void)({ Value t306228 = G.lamps3_6948; ({ const bool t306227 = !truthy(m3_124441); set(t306228, NM(1495), Value(t306227), SITE(207781)); t306227; }); });
if (truthy(m3_124441)) {
(void)({ Value t306230 = G.lamps3_6948; ({ const bool t306229 = less(get(G.lamps3_6948, NM(433), SITE(207782)), Value(0.0), 1); set(t306230, NM(2537), Value(t306229), SITE(207783)); t306229; }); });
}
}
}
}
if (!p_124439) {
{
(void)({ Value t306232 = G.lamps3_6948; ({ const bool t306231 = !truthy(get(G.lamps3_6948, NM(1892), SITE(207784))); set(t306232, NM(1495), Value(t306231), SITE(207785)); t306231; }); });
(void)call(G.lampUp_6951, undefined, nullptr, uint32_t(0));
}
} else {
if (truthy(({ const Value t306235 = ({ const Value t306234 = ({ const Value t306233 = dark5_124438; !truthy(t306233) ? t306233 : get(G.lamps3_6948, NM(1892), SITE(207786)); }); !truthy(t306234) ? t306234 : Value(!truthy(get(G.lamps3_6948, NM(2537), SITE(207787)))); }); !truthy(t306235) ? t306235 : Value(less(get(t_124437, NM(2543), SITE(207788)), Value(0.0), 1)); }))) {
(void)({ const Value t306236[] = {TX(1784), TX(19275), TX(616)}; call(G.nudge_6943, undefined, t306236, uint32_t(3)); });
}
}
(void)({ Value t306239 = G.lamps3_6948; ({ const double t306238 = (truthy(({ const bool t306237 = p_124439; !t306237 ? Value(t306237) : (truthy(get(G.lamps3_6948, NM(1495), SITE(207790))) ? dark5_124438 : get(G.lamps3_6948, NM(2537), SITE(207789))); })) ? 1.0 : 0.0); set(t306239, NM(433), Value(t306238), SITE(207791)); t306238; }); });
(void)({ Value t306241 = G.lamps3_6948; ({ const bool t306240 = (p_124439 && less(get(t_124437, NM(38), SITE(207792)), Value(0.0), 0)); set(t306241, NM(158), Value(t306240), SITE(207793)); t306240; }); });
(void)({ Value t306243 = G.lamps3_6948; ({ const double t306242 = (p_124439 ? Jmax((less(get(t_124437, NM(392), SITE(207795)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_124437, NM(392), SITE(207794))))) : 0.0), 0.0) : 0.0); set(t306243, NM(392), Value(t306242), SITE(207796)); t306242; }); });
(void)({ Value t306245 = G.LAMP10_6953; ({ const bool t306244 = (!!truthy(get(get(G.S43_6810, NM(1146), SITE(207797)), NM(411), SITE(207798))) && !truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0)))); set(t306245, NM(1167), Value(t306244), SITE(207799)); t306244; }); });
Value b_124440 = G.LIGHTS2_6954;
if (({ Value t306248 = ({ const Value t306246 = get(b_124440, NM(18), SITE(207800)); ({ const Value t306247[] = {TX(2613)}; invoke(t306246, NM(2097), SITE(207801), t306247, uint32_t(1)); }); }); !equal(t306248, Value(less(get(G.lamps3_6948, NM(433), SITE(207802)), Value(0.0), 1))); })) {
{
(void)({ const Value t306249 = get(b_124440, NM(18), SITE(207803)); ({ const Value t306250[] = {TX(2613), Value(less(get(G.lamps3_6948, NM(433), SITE(207804)), Value(0.0), 1))}; invoke(t306249, NM(19), SITE(207805), t306250, uint32_t(2)); }); });
(void)({ const Value t306251 = b_124440; ({ const Value t306252[] = {TX(5170), Value(less(get(G.lamps3_6948, NM(433), SITE(207806)), Value(0.0), 1))}; invoke(t306251, NM(106), SITE(207807), t306252, uint32_t(2)); }); });
}
}
return undefined;
}
// function 195874
Value w23886(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t306304 = call(G.live2_6907, undefined, nullptr, uint32_t(0)); !truthy(t306304) ? t306304 : Value(!truthy(call(G.burnable_6969, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t306302 = G.host4_6791; ({ const Value t306303[] = {TX(3366)}; invoke(t306302, NM(2539), SITE(207863), t306303, uint32_t(1)); }); }) : call(G.aDown_6966, undefined, nullptr, uint32_t(0)));
}
// groupOf 196437
Value w23984(const Call& c) { Globals& G = *now_; (void)c;     Value k_124555 = c[0]; Value on14_124556 = c[1]; 
return ({ const Value t306743 = ({ Value t306737; t306737 = ({ const Value t306742 = ({ const Value t306740 = ({ const Value t306739 = ({ const Value t306738 = element(G.BAND4_7064, k_124555); truthy(t306738) ? t306738 : Value(array()); }); invoke(t306739, NM(212), SITE(208251), nullptr, uint32_t(0)); }); ({ const Value t306741[] = {Value(function(w23985, "", 1, {on14_124556}, 2))}; invoke(t306740, NM(208), SITE(208252), t306741, uint32_t(1)); }); }); if (t306742.none()) goto L306736; element(t306742, 0.0); }); L306736: t306737; }); truthy(t306743) ? t306743 : TX(2); });
}
// function 196495
Value w24015(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_124608 = c.fn->held_()[0]; const Value m3_124607 = c.fn->held_()[1];  const Value t306946 = listOf(c[0]); Value g_124610 = element(t306946, 0.0); Value ks_124611 = element(t306946, 1.0); 
Value q2_124612 = ({ const Value t306951 = ({ const Value t306949 = ({ const Value t306947 = ks_124611; ({ const Value t306948[] = {Value(function(w24016, "", 1, {}, 2))}; invoke(t306947, NM(70), SITE(208447), t306948, uint32_t(1)); }); }); ({ const Value t306950[] = {Value(function(w24017, "", 1, {fr_124608, m3_124607}, 2))}; invoke(t306949, NM(16), SITE(208448), t306950, uint32_t(1)); }); }); ({ const Value t306952[] = {TX(2)}; invoke(t306951, NM(17), SITE(208449), t306952, uint32_t(1)); }); });
return ({ const Value t306953[] = {(equal(g_124610, TX(19443)) ? TX(2832) : g_124610), q2_124612}; call(G.group7_7062, undefined, t306953, uint32_t(2)); });
}
// function 196558
Value w24053(const Call& c) { Globals& G = *now_; (void)c;     Value p_124667 = c[0]; Value i_124668 = c[1]; 
return ({ const Value t307228[] = {p_124667, i_124668, TX(9)}; call(G.padPart_7079, undefined, t307228, uint32_t(3)); });
}
// function 197102
Value w24139(const Call& c) { Globals& G = *now_; (void)c;     Value e_124769 = c[0]; 
if (truthy(get(get(get(e_124769, NM(3895), SITE(209217)), NM(105), SITE(209218)), NM(2589), SITE(209219)))) {
(void)({ const Value t307870[] = {get(get(get(e_124769, NM(3895), SITE(209220)), NM(105), SITE(209221)), NM(2589), SITE(209222))}; call(G.toTab_7124, undefined, t307870, uint32_t(1)); });
}
return undefined;
}
// blip 197326
Value w24177(const Call& c) { Globals& G = *now_; (void)c;     Value on14_124795 = c[0]; 
return ({ const Value t307939 = G.runs4_7137; ({ const Value t307940[] = {on14_124795}; invoke(t307939, NM(4497), SITE(209300), t307940, uint32_t(1)); }); });
}
// function 198928
Value w24346(const Call& c) { (void)c;     Value b_125004 = c[0]; 
return ({ const Value t308837 = Value(function(w24347, "", 0, {b_125004}, 2)); set(b_125004, NM(3893), t308837, SITE(210063)); t308837; });
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)f23, "leafwork.js:31 sprig"},
{(const void*)f61, "keysigns.js:20 keyword"},
{(const void*)w81, "loads.js:61 function"},
{(const void*)f131, "traffic.js:395 stern"},
{(const void*)f255, "carart.js:1380 bend4"},
{(const void*)w296, "carart.js:1462 function"},
{(const void*)f468, "waterface.js:10 driftOf"},
{(const void*)w493, "germanyview.js:108 function"},
{(const void*)f544, "alpsview.js:27 X"},
{(const void*)f724, "road.js:49 could"},
{(const void*)f813, "groves.js:24 seen"},
{(const void*)f871, "roadlean.js:37 when"},
{(const void*)w907, "roadcars.js:153 function"},
{(const void*)w975, "figure.js:159 function"},
{(const void*)f977, "figure.js:161 leg3"},
{(const void*)f982, "figure.js:171 go4"},
{(const void*)w1025, "figure.js:210 hose"},
{(const void*)w1053, "figure.js:212 cuffs"},
{(const void*)w1272, "roadstop.js:54 function"},
{(const void*)w1355, "stationlocal.js:58 function"},
{(const void*)w1407, "stationlocal.js:90 when"},
{(const void*)w1640, "stationwild.js:55 function"},
{(const void*)w1743, "stationrest.js:63 function"},
{(const void*)w1802, "stationmoonrest.js:38 function"},
{(const void*)w1844, "stationmoon.js:16 function"},
{(const void*)f1947, "africabeasts.js:95 head6"},
{(const void*)w2078, "crops.js:20 function"},
{(const void*)w2138, "roadpaint.js:18 function"},
{(const void*)w2163, "roadpaint.js:50 function"},
{(const void*)f2307, "roadview.js:377 H7"},
{(const void*)f2388, "roadview.js:507 fronts14"}, {(const void*)w2388, "roadview.js:507 fronts14"},
{(const void*)f2415, "roadview.js:566 inner"},
{(const void*)f2434, "roadview.js:587 footLow"},
{(const void*)w2490, "roadview.js:725 function"},
{(const void*)w2493, "roadview.js:726 function"},
{(const void*)w2710, "roadview.js:847 function"},
{(const void*)w2748, "alpsvillage.js:34 function"},
{(const void*)w2792, "nevadaview.js:89 function"},
{(const void*)w2809, "nevadaview.js:121 function"},
{(const void*)w2833, "nevadaview.js:320 function"},
{(const void*)w3063, "stalls.js:30 function"},
{(const void*)f3169, "asiaview.js:435 fronts7"}, {(const void*)w3169, "asiaview.js:435 fronts7"},
{(const void*)f3200, "asiaplaces.js:75 over13"}, {(const void*)w3200, "asiaplaces.js:75 over13"},
{(const void*)w3240, "africaplaces.js:45 function"},
{(const void*)f3465, "mooncity.js:63 person3"},
{(const void*)f3566, "mooncity.js:180 boats"},
{(const void*)f3576, "mooncity.js:186 y"},
{(const void*)f3580, "mooncity.js:191 cave"}, {(const void*)w3580, "mooncity.js:191 cave"},
{(const void*)w3634, "moonsky.js:16 function"},
{(const void*)f3639, "moonsky.js:24 r4"}, {(const void*)w3639, "moonsky.js:24 r4"},
{(const void*)f3759, "dreamview.js:173 house5"},
{(const void*)f3873, "japantokyo.js:144 cornershrine"},
{(const void*)w3878, "japantokyo.js:161 function"},
{(const void*)f3922, "japantokyo.js:222 dome2"},
{(const void*)f4113, "bridges.js:44 put7"},
{(const void*)w4262, "gorge.js:82 function"},
{(const void*)f4328, "craters.js:5 craters"},
{(const void*)f4385, "portal.js:43 ringP"},
{(const void*)w4448, "sites.js:287 fields"},
{(const void*)w4511, "mend.js:19 function"},
{(const void*)w4560, "stop.js:38 function"},
{(const void*)w4583, "form3.js:28 function"},
{(const void*)f4606, "form3.js:84 go4"},
{(const void*)f4630, "form3.js:144 bf"}, {(const void*)w4630, "form3.js:144 bf"},
{(const void*)f4660, "form3.js:116 lit8"},
{(const void*)f4701, "form3.js:174 b0"},
{(const void*)f4702, "form3.js:174 b1"},
{(const void*)f4751, "houses.js:32 H7"},
{(const void*)w4833, "meet.js:10 wires"},
{(const void*)f4936, "lines.js:20 lines3"},
{(const void*)w4970, "cliffs.js:9 function"},
{(const void*)w5010, "skin.js:10 function"},
{(const void*)w5085, "solid.js:24 function"},
{(const void*)w5141, "solid.js:71 function"},
{(const void*)f5241, "solid.js:145 add_"},
{(const void*)f5375, "crash.js:129 tone3"},
{(const void*)w5493, "board.js:57 two10"},
{(const void*)f5513, "board.js:89 lights3"},
{(const void*)f5541, "fed.js:11 feed"},
{(const void*)w5627, "builder.js:38 rumour"},
{(const void*)f5726, "careerroad.js:22 terms"}, {(const void*)w5726, "careerroad.js:22 terms"},
{(const void*)w5753, "careerroad.js:65 page"},
{(const void*)f5854, "career.js:469 mk"},
{(const void*)w5968, "career.js:906 function"},
{(const void*)w5991, "career.js:932 function"},
{(const void*)w6076, "shoprudy.js:40 function"},
{(const void*)w6086, "shoprudy.js:49 function"},
{(const void*)w6148, "shopunder.js:47 function"},
{(const void*)f6157, "shopollie.js:49 still9"}, {(const void*)w6157, "shopollie.js:49 still9"},
{(const void*)w6165, "shopollie.js:62 function"},
{(const void*)w6193, "shopollie.js:89 function"},
{(const void*)w6295, "shophome.js:56 function"},
{(const void*)w6404, "shopshed.js:171 at"},
{(const void*)w6418, "shopshed.js:193 function"},
{(const void*)w6448, "shopshed.js:226 function"},
{(const void*)f6475, "shopshed.js:257 landed"}, {(const void*)w6475, "shopshed.js:257 landed"},
{(const void*)w6546, "shoppaint.js:44 at"},
{(const void*)w6572, "shopacts.js:39 function"},
{(const void*)w6574, "shopacts.js:39 function"},
{(const void*)f6576, "shopacts.js:44 service"}, {(const void*)w6576, "shopacts.js:44 service"},
{(const void*)w6583, "shopacts.js:48 function"},
{(const void*)w6633, "shopacts.js:133 function"},
{(const void*)w6668, "shopvoice.js:22 function"},
{(const void*)w6738, "shopbig.js:34 function"},
{(const void*)w6758, "shopbig.js:54 function"},
{(const void*)f6766, "shopfilm.js:50 filmsFor"},
{(const void*)w6771, "shopfilm.js:52 function"},
{(const void*)w6851, "main.js:199 function"},
{(const void*)w6888, "main.js:563 startHeat"},
{(const void*)w6925, "main.js:815 still"},
{(const void*)w6927, "main.js:815 ask"},
{(const void*)w6930, "main.js:816 done"},
{(const void*)g6932, "main.js:823 begin3"}, {(const void*)w6932, "main.js:823 begin3"},
{(const void*)w6954, "clocks.js:1 under"},
{(const void*)w7008, "draw.js:121 constructor"},
{(const void*)w7034, "draw.js:192 swap"},
{(const void*)w7136, "draw.js:342 function"},
{(const void*)w7295, "dials2.js:339 live"},
{(const void*)w7358, "swaps.js:420 function"},
{(const void*)w7410, "dials.js:110 A"},
{(const void*)w7456, "dials.js:168 back"},
{(const void*)w7467, "dials.js:192 block"},
{(const void*)w7947, "shelter.js:16 within"},
{(const void*)w7960, "wipers.js:15 step"},
{(const void*)w7992, "paint.js:112 ruby"},
{(const void*)w8009, "loads.js:24 function"},
{(const void*)w8106, "traffic.js:74 back"},
{(const void*)w8125, "traffic.js:106 nose"},
{(const void*)w8127, "traffic.js:113 function"},
{(const void*)w8132, "traffic.js:129 lid"},
{(const void*)w8157, "traffic.js:177 back"},
{(const void*)w8310, "traffic.js:464 back"},
{(const void*)w8451, "traffic.js:670 back"},
{(const void*)w8460, "eight.js:4 pts"},
{(const void*)w8461, "eight.js:4 function"},
{(const void*)w8492, "eight.js:272 dash"},
{(const void*)w8509, "eight.js:440 draw"},
{(const void*)f8515, "eight.js:510 q2"},
{(const void*)w8531, "v12.js:68 bonnet"},
{(const void*)w9006, "tells.js:6 form"},
{(const void*)f9017, "cars3.js:56 T6"},
{(const void*)w9069, "cars2.js:60 dash"},
{(const void*)w9097, "cars2.js:326 draw"},
{(const void*)w9105, "cars2.js:427 bonnet"},
{(const void*)w9128, "groupc.js:122 dash"},
{(const void*)w9154, "hoods.js:29 between"},
{(const void*)w9183, "hoods.js:75 draw"},
{(const void*)w9272, "room.js:74 function"},
{(const void*)w9337, "cars3.js:14 door"},
{(const void*)w9556, "germanchurches.js:62 function"},
{(const void*)w9753, "trains.js:7 n"},
{(const void*)f9767, "alpsview.js:33 X"},
{(const void*)w10092, "germanylittles.js:24 coaltub"},
{(const void*)w10138, "germanylittles.js:103 function"},
{(const void*)w10161, "europe.js:34 species"},
{(const void*)f10174, "road.js:7 r4"}, {(const void*)w10174, "road.js:7 r4"},
{(const void*)f10230, "roadside.js:55 grow3"},
{(const void*)w10260, "roadside.js:107 block"},
{(const void*)f10266, "roadside.js:117 add11"},
{(const void*)w10362, "sightnames.js:48 function"},
{(const void*)w10370, "meadow.js:10 function"},
{(const void*)w10439, "roadcars.js:84 sledge"},
{(const void*)w10610, "roadknown.js:11 pay"},
{(const void*)w10723, "roadhand.js:144 hits"},
{(const void*)w10733, "roadround.js:7 constructor"},
{(const void*)w10853, "traffic.js:248 function"},
{(const void*)w10891, "roadage.js:57 look"},
{(const void*)f10899, "roadage.js:72 put7"},
{(const void*)w10993, "figure.js:12 cross"},
{(const void*)w11137, "fauna.js:116 M3"},
{(const void*)w11181, "nature.js:16 colour"},
{(const void*)g11218, "stationroom.js:50 keep"}, {(const void*)w11218, "stationroom.js:50 keep"},
{(const void*)w11226, "stationkinds.js:21 rows3"},
{(const void*)w11259, "stationkinds.js:127 rice"},
{(const void*)w11270, "roadstop.js:48 tint"},
{(const void*)w11313, "roadstop.js:139 bring"},
{(const void*)g11360, "stationlocal.js:20 function"}, {(const void*)w11360, "stationlocal.js:20 function"},
{(const void*)w11393, "stationrest.js:30 function"},
{(const void*)w11428, "stationplays.js:87 function"},
{(const void*)w11505, "stationmoon.js:7 group5"},
{(const void*)w11564, "stationlife.js:106 x"},
{(const void*)w11665, "stationlife.js:220 function"},
{(const void*)w11693, "stationlife.js:254 courier"},
{(const void*)w11726, "stationlife.js:263 crate"},
{(const void*)w11729, "stationlife.js:264 bike"},
{(const void*)w11863, "shopthings.js:1 mouse"},
{(const void*)w12033, "weather.js:196 function"},
{(const void*)w12053, "wild.js:14 when"},
{(const void*)w12074, "wild.js:57 seat"},
{(const void*)f12131, "wild.js:146 side8"},
{(const void*)f12174, "weatherview.js:101 all6"},
{(const void*)w12215, "shopthings.js:28 p"},
{(const void*)w12222, "shopthings.js:33 function"},
{(const void*)w12234, "shopthings.js:51 hub"},
{(const void*)w12289, "shopthings.js:128 function"},
{(const void*)w12292, "shopthings.js:131 mouse"},
{(const void*)w12350, "shopwrecks.js:102 function"},
{(const void*)w12419, "roaddust.js:80 function"},
{(const void*)f12431, "roadpaint.js:9 g"},
{(const void*)w12680, "alpsvillage.js:75 function"},
{(const void*)f12716, "alpsland.js:32 r4"},
{(const void*)w12865, "nevadaview.js:14 lines"},
{(const void*)f12923, "nevadaview.js:182 wood5"},
{(const void*)w12997, "nevadaview.js:292 stall"},
{(const void*)f13025, "nevadaview.js:352 mat5"},
{(const void*)w13075, "nevadaland.js:124 greats"},
{(const void*)w13077, "nevadaland.js:124 function"},
{(const void*)w13107, "nevadaregions.js:7 regions5"},
{(const void*)w13146, "lap.js:4 lap"},
{(const void*)w13152, "nevadasights.js:5 wintry"},
{(const void*)w13177, "nevadasights.js:29 function"},
{(const void*)w13246, "nevadasights.js:108 skihill"},
{(const void*)w13280, "nevadasights.js:146 function"},
{(const void*)w13307, "nevadalittles.js:12 snowy6"},
{(const void*)w13318, "nevadalittles.js:21 table5"},
{(const void*)w13326, "nevadalittles.js:27 walkers"},
{(const void*)w13367, "nevadalittles.js:90 goldcar"},
{(const void*)w13420, "nevadalittles.js:148 oldadit"},
{(const void*)w13496, "nevadacity.js:84 outlets"},
{(const void*)w13599, "africaplants.js:35 quiver"},
{(const void*)w13611, "africahouses.js:40 panes3"},
{(const void*)w13659, "africalittles.js:47 each"},
{(const void*)w13690, "africalittles.js:69 hens"},
{(const void*)w13725, "africaview.js:8 wheel5"},
{(const void*)w13770, "africaview.js:52 mokoro"},
{(const void*)w13871, "africamarket.js:21 function"},
{(const void*)w14000, "asiaview.js:211 shopAt"},
{(const void*)f14016, "asiaview.js:241 soil"},
{(const void*)w14071, "asiaview.js:356 spirit"},
{(const void*)w14176, "asiaplaces.js:185 function"},
{(const void*)w14197, "asiaplaces.js:206 function"},
{(const void*)w14243, "africaplaces.js:11 date"},
{(const void*)w14289, "africaplaces.js:148 function"},
{(const void*)w14366, "africa.js:9 night4"},
{(const void*)w14644, "floridaview.js:195 whitechapel"},
{(const void*)w14672, "floridaview.js:229 boards"},
{(const void*)w14690, "floridaview.js:247 function"},
{(const void*)w14841, "floridaplaces.js:209 yellowbridge"},
{(const void*)w14917, "floridaplaces.js:282 function"},
{(const void*)w14922, "floridaplaces.js:290 blackbear"},
{(const void*)w14955, "floridacity.js:48 yachtrow"},
{(const void*)w15031, "moonlock.js:12 function"},
{(const void*)f15093, "moonstamp.js:54 r4"},
{(const void*)w15131, "moontown.js:15 door2"},
{(const void*)w15226, "mooncity.js:11 tubesAt"},
{(const void*)w15239, "mooncity.js:16 a"},
{(const void*)w15329, "moonlockview.js:62 nextAir"},
{(const void*)w15341, "moonlockview.js:118 height"},
{(const void*)w15431, "dreamview.js:63 add7"},
{(const void*)w15512, "japankit.js:15 ajisai"},
{(const void*)w15589, "japankit.js:121 placeOf"},
{(const void*)w15619, "japantokyo.js:87 mirror8"},
{(const void*)w15763, "japanroad.js:3 plain8"},
{(const void*)w15826, "japanlittles.js:80 function"},
{(const void*)w15847, "japanlittles.js:100 oden"},
{(const void*)w15905, "japancars.js:35 room"},
{(const void*)w16009, "track.js:69 one11"},
{(const void*)w16066, "stamps.js:77 function"},
{(const void*)w16285, "sites.js:49 trolley"},
{(const void*)w16298, "sites.js:67 write"},
{(const void*)w16461, "backs.js:9 africa"},
{(const void*)w16579, "moon.js:91 function"},
{(const void*)f16823, "houses.js:8 flies"},
{(const void*)w16928, "scene.js:13 function"},
{(const void*)w17007, "scene.js:157 function"},
{(const void*)w17029, "scene.js:190 function"},
{(const void*)w17114, "scene.js:252 grown"},
{(const void*)w17115, "scene.js:256 growing"},
{(const void*)f17162, "scene.js:296 Q6"},
{(const void*)f17165, "scene.js:298 S44"},
{(const void*)f17220, "scene.js:374 paint4"}, {(const void*)w17220, "scene.js:374 paint4"},
{(const void*)w17250, "scene.js:425 terrace"},
{(const void*)w17280, "scene.js:466 want"},
{(const void*)w17303, "sky.js:36 got"},
{(const void*)w17366, "solid.js:4 hex8"},
{(const void*)w17433, "out.js:71 function"},
{(const void*)w17494, "rules.js:40 function"},
{(const void*)w17516, "fallen.js:15 function"},
{(const void*)w17531, "herd.js:28 function"},
{(const void*)w17540, "moonview.js:5 sh3"},
{(const void*)w17675, "fall.js:10 draw"},
{(const void*)w17685, "fall.js:38 function"},
{(const void*)w17689, "rear.js:6 slim3"},
{(const void*)w17690, "rear.js:12 beside6"},
{(const void*)w17712, "view.js:6 sc0"},
{(const void*)f17784, "view.js:96 w"},
{(const void*)w17899, "glass.js:50 land"},
{(const void*)w17922, "glass.js:98 line10"},
{(const void*)w17938, "heat.js:10 step"},
{(const void*)w17970, "scene.js:137 phone"},
{(const void*)w17999, "scene.js:250 stroll"},
{(const void*)w18026, "scene.js:327 hit"},
{(const void*)w18034, "scene.js:356 driver"},
{(const void*)f18037, "scene.js:359 T6"},
{(const void*)w18073, "scene.js:533 wall"},
{(const void*)f18112, "scene.js:644 Y"},
{(const void*)w18136, "crash.js:42 outside"},
{(const void*)f18151, "crash.js:95 P15"},
{(const void*)w18179, "ride.js:22 function"},
{(const void*)w18296, "profile.js:14 save"},
{(const void*)w18349, "garage.js:67 function"},
{(const void*)w18469, "rivals.js:59 swims"},
{(const void*)f18548, "evening.js:57 btn"},
{(const void*)w18764, "surroundlife.js:97 function"},
{(const void*)w18825, "surroundlife.js:162 function"},
{(const void*)w18887, "surroundlife.js:210 function"},
{(const void*)w18918, "surround.js:49 function"},
{(const void*)w19005, "surround.js:140 function"},
{(const void*)w19017, "surround.js:153 function"},
{(const void*)w19022, "surround.js:160 function"},
{(const void*)w19132, "station.js:37 sounding"},
{(const void*)w19196, "station.js:153 function"},
{(const void*)w19256, "radio.js:38 air"},
{(const void*)w19369, "announcer.js:117 function"},
{(const void*)f19444, "stage.js:160 box11"},
{(const void*)f19558, "venue.js:164 X"},
{(const void*)w19747, "jolt.js:14 step"},
{(const void*)w19772, "tour.js:31 fresh"},
{(const void*)w19801, "tour.js:77 function"},
{(const void*)f19816, "tour.js:104 go4"},
{(const void*)w19866, "tour.js:249 function"},
{(const void*)w19884, "tour.js:267 wedge2"},
{(const void*)w20007, "pad.js:16 function"},
{(const void*)w20167, "story.js:62 lines"},
{(const void*)w20252, "story.js:228 only"},
{(const void*)w20256, "story.js:234 then"},
{(const void*)w20386, "story.js:437 none"},
{(const void*)w20387, "story.js:440 tease"},
{(const void*)w20572, "career.js:322 spell3"},
{(const void*)w20776, "career.js:607 function"},
{(const void*)w20985, "career.js:1037 function"},
{(const void*)w21033, "career.js:1073 annul"},
{(const void*)w21114, "careerrun.js:131 quiet"},
{(const void*)w21143, "shoprudy.js:65 function"},
{(const void*)w21173, "shopmarta.js:1 drawing"},
{(const void*)w21199, "shopmarta.js:6 put"},
{(const void*)f21341, "shopollie.js:102 hand7"},
{(const void*)w21377, "shopollie.js:125 things17"},
{(const void*)w21481, "shopdrive.js:1 lift"},
{(const void*)w21573, "shophome.js:85 function"},
{(const void*)w21618, "shophome.js:130 function"},
{(const void*)w21656, "shophome.js:144 function"},
{(const void*)w21795, "shoppaint.js:5 S38"},
{(const void*)w21875, "shoplife.js:28 function"},
{(const void*)w21916, "shoplife.js:41 function"},
{(const void*)w21987, "shopvoice.js:66 room"},
{(const void*)g22007, "shopsound.js:30 get"}, {(const void*)w22007, "shopsound.js:30 get"},
{(const void*)w22118, "shop.js:92 function"},
{(const void*)w22178, "shopview.js:38 engine"},
{(const void*)w22182, "shopview.js:40 done"},
{(const void*)w22244, "shopdeal.js:106 function"},
{(const void*)w22304, "shopfilm.js:48 dateOf"},
{(const void*)w22316, "firstplaces.js:12 function"},
{(const void*)w22330, "firstplaces.js:30 base"},
{(const void*)w22367, "firstplaces.js:106 function"},
{(const void*)w22519, "firstevening.js:186 function"},
{(const void*)w22534, "tin.js:16 function"},
{(const void*)w22569, "tin.js:90 draw"},
{(const void*)w22742, "weekcard.js:127 live"},
{(const void*)w22829, "weekcard.js:184 over"},
{(const void*)w22858, "weekcard.js:208 X"},
{(const void*)w22978, "storyart.js:100 function"},
{(const void*)w22987, "storyart.js:105 live"},
{(const void*)w23047, "storyart.js:134 live"},
{(const void*)w23085, "storyart.js:150 function"},
{(const void*)w23121, "storyart.js:180 tapehands"},
{(const void*)w23202, "storyart.js:208 naninear"},
{(const void*)w23233, "storyart.js:217 live"},
{(const void*)w23248, "storyart.js:222 function"},
{(const void*)w23276, "storyart.js:232 function"},
{(const void*)w23326, "storyview.js:66 back"},
{(const void*)w23384, "roadcards.js:32 back"},
{(const void*)w23511, "careerview.js:65 low8"},
{(const void*)w23556, "careerview.js:122 function"},
{(const void*)w23627, "careerview.js:195 function"},
{(const void*)w23872, "main.js:290 lampStep"},
{(const void*)w23886, "main.js:302 function"},
{(const void*)w23984, "main.js:398 groupOf"},
{(const void*)w24015, "main.js:423 function"},
{(const void*)w24053, "main.js:447 function"},
{(const void*)w24139, "main.js:522 function"},
{(const void*)w24177, "main.js:553 blip"},
{(const void*)w24346, "main.js:824 function"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
