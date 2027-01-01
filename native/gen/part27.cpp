#include "game.hpp"
// shiftPoints 102
Value f1(Value dyno_8507, Value ratios_8508, Value redline_8509, Value limiter_8510) { Globals& G = *now_; if (missing(limiter_8510)) limiter_8510 = Value(1.0); 
Value out10_8511 = Value(array()); double top3_8512 = (num(redline_8509) * Jmin((num(limiter_8510) * 0.975), 1.02));
{ double g_8513 = 0.0;
for (; ({ double t2 = (g_8513 + 1.0); less(Value(t2), lengthOf(ratios_8508, SITE(0)), 0); }); (g_8513 = (g_8513 + 1.0))) {
{
double step5_8514 = ({ Value t3 = element(ratios_8508, (g_8513 + 1.0)); (num(t3) / num(element(ratios_8508, g_8513))); });
double best2_8515 = 0.0;
{ double r4_8516 = (num(redline_8509) * 0.5);
for (; (r4_8516 < top3_8512); (void)(r4_8516 = ({ double t4 = r4_8516; (t4 + (num(redline_8509) * 0.005)); }))) {
if (({ Value t8 = ({ const Value t6[] = {get(dyno_8507, NM(0), SITE(1)), get(dyno_8507, NM(1), SITE(2)), Value(r4_8516)}; call(G.at_22, undefined, t6, uint32_t(3)); }); less(t8, Value((num(({ const Value t7[] = {get(dyno_8507, NM(0), SITE(3)), get(dyno_8507, NM(1), SITE(4)), Value((r4_8516 * step5_8514))}; call(G.at_22, undefined, t7, uint32_t(3)); })) * step5_8514)), 1); })) {
(void)(best2_8515 = 0.0);
} else {
(void)({ Value t9 = Value(best2_8515); if (!truthy(t9)) { t9 = Value(r4_8516); best2_8515 = num(t9); } t9; });
}
} }
(void)({ const Value t10 = out10_8511; ({ const Value t11[] = {Value(Jround(({ const double t12 = best2_8515; truthy(t12) ? t12 : top3_8512; })))}; invoke(t10, NM(2), SITE(5), t11, uint32_t(1)); }); });
}
} }
return out10_8511;
}
// function 11387
Value w89(const Call& c) { (void)c;   const Value r4_9267 = c.fn->held_()[0];  Value q2_9274 = c[0]; 
return ({ Arr* t984 = array(2); spread(t984, q2_9274); t984->push(add(r4_9267, Value(1.0))); Value{t984}; });
}
// rlf 11849
Value f107(Value P15_9347, double x_9348, double y_9349, double r4_9350) { Globals& G = *now_; 
(void)({ const Value t1202 = P15_9347; ({ const Value t1203[] = {({ const Value t1204[] = {Value(x_9348), Value(y_9349), Value(r4_9350)}; call(G.ov3_446, undefined, t1204, uint32_t(3)); }), TX(118), Value(0.75)}; invoke(t1202, NM(129), SITE(571), t1203, uint32_t(3)); }); });
(void)({ const Value t1205 = P15_9347; ({ const Value t1206[] = {({ const Value t1207[] = {Value(x_9348), Value(y_9349), Value(r4_9350)}; call(G.ov3_446, undefined, t1207, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1205, NM(128), SITE(572), t1206, uint32_t(4)); }); });
return undefined;
}
// ustail 14281
Value f134(Value P15_9483, Value top3_9484, double w_9485) { Globals& G = *now_; if (missing(w_9485)) w_9485 = 124.0; 
(void)({ const Value t1659 = P15_9483; ({ const Value t1660[] = {({ const Value t1661[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_9484) - 12.0)), Value(1.0)}; call(G.bx3_445, undefined, t1661, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1659, NM(129), SITE(771), t1660, uint32_t(2)); }); });
(void)({ const Value t1662 = P15_9483; ({ const Value t1663[] = {({ const Value t1664[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_9484) - 12.0)), Value(1.0)}; call(G.bx3_445, undefined, t1664, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1662, NM(128), SITE(772), t1663, uint32_t(4)); }); });
(void)({ const Value t1665 = P15_9483; ({ const Value t1666[] = {({ const Value t1667[] = {Value(50.0), Value(50.0), Value(57.0), top3_9484}; call(G.bx3_445, undefined, t1667, uint32_t(4)); }), TX(129)}; invoke(t1665, NM(129), SITE(773), t1666, uint32_t(2)); }); });
(void)({ const Value t1668[] = {P15_9483, Value((num(top3_9484) - 14.0)), Value(w_9485), TX(129)}; call(G.deck_529, undefined, t1668, uint32_t(4)); });
Value d_9486 = ({ const Value t1669[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx3_445, undefined, t1669, uint32_t(5)); });
(void)({ const Value t1670 = P15_9483; ({ const Value t1671[] = {d_9486, TX(128)}; invoke(t1670, NM(116), SITE(774), t1671, uint32_t(2)); }); });
(void)({ const Value t1672 = P15_9483; ({ const Value t1673[] = {d_9486, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t1672, NM(127), SITE(775), t1673, uint32_t(4)); }); });
{ double x_9487 = 0.0;
for (; (x_9487 < 108.0); (void)(x_9487 = (x_9487 + 30.0))) {
{
(void)({ const Value t1675 = P15_9483; ({ const Value t1676[] = {({ const Value t1677[] = {Value(({ double t1678 = x_9487; (t1678 + (truthy(x_9487) ? 0.0 : 1.0)); })), Value(48.4), Value((x_9487 + 15.0)), Value(54.6)}; call(G.bx3_445, undefined, t1677, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t1675, NM(129), SITE(776), t1676, uint32_t(2)); }); });
(void)({ const Value t1679 = P15_9483; ({ const Value t1680[] = {({ const Value t1681[] = {Value((x_9487 + 15.0)), Value(48.4), Value(Jmin((x_9487 + 30.0), 111.0)), Value(54.6)}; call(G.bx3_445, undefined, t1681, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t1679, NM(129), SITE(777), t1680, uint32_t(2)); }); });
}
} }
(void)({ const Value t1682 = P15_9483; ({ const Value t1683[] = {({ const Value t1684[] = {Value(62.0), Value((num(top3_9484) - 28.0)), Value(122.0), Value((num(top3_9484) - 12.0)), Value(2.0)}; call(G.bx3_445, undefined, t1684, uint32_t(5)); }), TX(119)}; invoke(t1682, NM(129), SITE(778), t1683, uint32_t(2)); }); });
for (Walk t1685(listed({listed({TX(60), Value(112.0)}), listed({TX(143), Value(94.0)}), listed({TX(144), Value(76.0)})})); t1685.next();) { const Value t1686 = listOf(t1685.now()); Value k_9488 = element(t1686, 0.0); Value x_9489 = element(t1686, 1.0);
{
(void)({ const Value t1687 = P15_9483; ({ const Value t1688[] = {k_9488, ({ const Value t1689[] = {x_9489, Value((num(top3_9484) - 20.0)), Value(6.0)}; call(G.ov3_446, undefined, t1689, uint32_t(3)); })}; invoke(t1687, NM(133), SITE(779), t1688, uint32_t(2)); }); });
(void)({ const Value t1690 = P15_9483; ({ const Value t1691[] = {({ const Value t1692[] = {x_9489, Value((num(top3_9484) - 20.0)), Value(6.4)}; call(G.ov3_446, undefined, t1692, uint32_t(3)); }), Value(0.9), TX(70), Value(0.8)}; invoke(t1690, NM(128), SITE(780), t1691, uint32_t(4)); }); });
}
}
for (Walk t1693(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t1693.next();) { Value x_9490 = t1693.now();
(void)({ const Value t1694 = P15_9483; ({ const Value t1695[] = {({ const Value t1696[] = {Value((num(x_9490) - 4.0)), Value((num(top3_9484) - 9.0)), add(x_9490, Value(4.0)), Value((num(top3_9484) - 5.0)), Value(1.0)}; call(G.bx3_445, undefined, t1696, uint32_t(5)); }), TX(59)}; invoke(t1694, NM(116), SITE(781), t1695, uint32_t(2)); }); });
}
(void)({ const Value t1697 = P15_9483; ({ const Value t1698[] = {Value((-34.0)), Value((num(top3_9484) - 22.0)), Value(30.5), Value(14.0)}; invoke(t1697, NM(136), SITE(782), t1698, uint32_t(4)); }); });
return undefined;
}
// d 16243
double f151(Value a2_9577, Value b_9578) { 
return ({ const double t2043 = ({ double t2042 = ({ Value t2040 = get(b_9578, NM(7), SITE(923)); (num(t2040) - num(get(a2_9577, NM(7), SITE(924)))); }); Jhypot(t2042, ({ Value t2041 = get(b_9578, NM(8), SITE(925)); (num(t2041) - num(get(a2_9577, NM(8), SITE(926)))); })); }); truthy(t2043) ? t2043 : 0.000001; });
}
// P15 19921
Value f212(double e_10141, double g_10142, Value E2_10136, Value A4_10137, Value o_10124, Value M7_10128, Value m3_10135, Value R6_10134, Value J4_10122, double ca_10126, double sa_10127) { Globals& G = *now_; 
double v_10143 = ({ Value t2919 = element(E2_10136, e_10141); (num(t2919) * G.rad2_625); }); double h4_10144 = ({ Value t2920 = element(A4_10137, Jmod(g_10142, num(lengthOf(A4_10137, SITE(1375))))); (num(t2920) * G.rad2_625); }); Value n3_10145 = listed({Value((std::cos(v_10143) * std::cos(h4_10144))), Value(std::sin(v_10143)), Value((std::cos(v_10143) * std::sin(h4_10144)))}); Value w_10146 = ((((e_10141 / (num(lengthOf(E2_10136, SITE(1377))) - 1.0)) < 0.4) && less(element(n3_10145, 0.0), Value(0.0), 1)) ? ({ const Value t2921 = get(o_10124, NM(299), SITE(1376)); truthy(t2921) ? t2921 : Value(1.0); }) : Value(1.0));
return listed({f209(listed({({ Value t2923 = element(m3_10135, 0.0); add(t2923, Value((({ Value t2922 = element(n3_10145, 0.0); (num(t2922) * num(element(R6_10134, 0.0))); }) * num(w_10146)))); }), ({ Value t2925 = element(m3_10135, 1.0); add(t2925, Value(({ Value t2924 = element(n3_10145, 1.0); (num(t2924) * num(element(R6_10134, 1.0))); }))); }), ({ Value t2927 = element(m3_10135, 2.0); add(t2927, Value((({ Value t2926 = element(n3_10145, 2.0); (num(t2926) * num(element(R6_10134, 2.0))); }) * num(w_10146)))); })}), J4_10122, ca_10126, sa_10127), f210(({ const Value t2928[] = {listed({Value(({ Value t2929 = element(n3_10145, 0.0); (num(t2929) / num(element(R6_10134, 0.0))); })), Value(({ Value t2930 = element(n3_10145, 1.0); (num(t2930) / num(element(R6_10134, 1.0))); })), Value(({ Value t2931 = element(n3_10145, 2.0); (num(t2931) / num(element(R6_10134, 2.0))); }))})}; call(G.unit2_630, undefined, t2928, uint32_t(1)); }), ca_10126, sa_10127)});
}
// arc 23631
Value w268(const Call& c) { (void)c;   const Value o_10535 = c.fn->held_()[0]; const double t_10529 = num(c.fn->held_()[1]); const double c2_10530 = num(c.fn->held_()[2]); const double d_10531 = num(c.fn->held_()[3]);  Value x_10547 = c[0]; Value y_10548 = c[1]; Value r4_10549 = c[2]; Value a2_10550 = c[3]; Value b_10551 = c[4]; Value cc_10552 = c[5]; 
return ({ const Value t3694 = o_10535; ({ Arr* t3695 = array(5); spread(t3695, f263(x_10547, y_10548, c2_10530, d_10531)); t3695->push(Value((num(r4_10549) / 100.0))); t3695->push(add(a2_10550, Value(t_10529))); t3695->push(add(b_10551, Value(t_10529))); t3695->push(cc_10552); const Value t3695r = invoke(t3694, NM(275), SITE(1898), t3695->a, uint32_t(t3695->n)); keep(t3695); t3695r; }); });
}
// function 23896
Value w284(const Call& c) { (void)c;   const Value ax2_10667 = c.fn->held_()[0];  Value q2_10677 = c[0]; 
return ({ Obj* t3946 = object(2); copyInto(t3946, q2_10677); t3946->put(NM(124), f283(get(q2_10677, NM(314), SITE(2039)), ax2_10667)); Value{t3946}; });
}
// function 23898
Value w285(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10667 = c.fn->held_()[0];  Value l_10678 = c[0]; 
return ({ const Value t3948 = ({ const Value t3947[] = {l_10678}; call(G.split_669, undefined, t3947, uint32_t(1)); }); ({ const Value t3949[] = {Value(function(w286, "", 1, {ax2_10667}, 2))}; invoke(t3948, NM(16), SITE(2040), t3949, uint32_t(1)); }); });
}
// apart2 37897
Value f385(Value l_11316) { Globals& G = *now_; 
(void)({ const Value t5953 = l_11316; ({ const Value t5954[] = {Value(function(w386, "", 2, {}, 2))}; invoke(t5953, NM(78), SITE(3635), t5954, uint32_t(1)); }); });
for (Walk t5955(l_11316); t5955.next();) { Value p_11319 = t5955.now();
(void)({ const Value t5956 = get(p_11319, NM(493), SITE(3636)); set(p_11319, NM(494), t5956, SITE(3637)); t5956; });
}
{ double k_11320 = 0.0;
for (; (k_11320 < 3.0); (k_11320 = (k_11320 + 1.0))) {
{ double i_11321 = 0.0;
for (; ({ double t5959 = i_11321; less(Value(t5959), lengthOf(l_11316, SITE(3638)), 0); }); (i_11321 = (i_11321 + 1.0))) {
{ double j_11322 = (i_11321 + 1.0);
for (; (({ double t5961 = j_11322; less(Value(t5961), lengthOf(l_11316, SITE(3639)), 0); }) && ({ double t5963 = ({ Value t5962 = get(element(l_11316, j_11322), NM(477), SITE(3640)); (num(t5962) - num(get(element(l_11316, i_11321), NM(477), SITE(3641)))); }); (t5963 < G.SOON_1041); })); (j_11322 = (j_11322 + 1.0))) {
{
Value p_11323 = element(l_11316, i_11321); Value q2_11324 = element(l_11316, j_11322);
if ((({ Value t5964 = get(p_11323, NM(271), SITE(3642)); !equal(t5964, get(q2_11324, NM(271), SITE(3643))); }) || ({ double t5965 = std::floor(num(get(p_11323, NM(495), SITE(3644)))); (t5965 == std::floor(num(get(q2_11324, NM(495), SITE(3645))))); }))) {
continue;
}
double e_11325 = ({ Value t5966 = get(q2_11324, NM(494), SITE(3646)); (num(t5966) - num(get(p_11323, NM(494), SITE(3647)))); }); double g_11326 = ((std::fabs(e_11325) > 0.000001) ? Jsign(e_11325) : (({ Value t5967 = get(p_11323, NM(495), SITE(3648)); less(t5967, get(q2_11324, NM(495), SITE(3649)), 0); }) ? 1.0 : (-1.0))); double d_11327 = (({ Value t5968 = get(q2_11324, NM(493), SITE(3650)); (num(t5968) - num(get(p_11323, NM(493), SITE(3651)))); }) * g_11326); double need3_11328 = ({ double t5972 = G.ROOM2_1040; (t5972 * num(({ const Value t5969[] = {Value(({ double t5971 = G.SOON_1041; (t5971 - std::fabs(({ Value t5970 = get(q2_11324, NM(477), SITE(3652)); (num(t5970) - num(get(p_11323, NM(477), SITE(3653)))); }))); })), Value(0.0), Value((G.SOON_1041 - 0.6))}; call(G.ease_267, undefined, t5969, uint32_t(3)); }))); });
if ((d_11327 >= need3_11328)) {
continue;
}
double m3_11329 = ((need3_11328 - d_11327) * g_11326); double a2_11330 = (({ Value t5974 = get(p_11323, NM(496), SITE(3655)); equal(t5974, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t5973 = get(q2_11324, NM(496), SITE(3654)); equal(t5973, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t5975 = p_11323; const Value t5977 = get(t5975, NM(493), SITE(3656)); const double t5978 = (num(t5977) - (m3_11329 * a2_11330)); set(t5975, NM(493), Value(t5978), SITE(3657)); t5978; });
(void)({ const Value t5979 = p_11323; const Value t5981 = get(t5979, NM(171), SITE(3658)); const double t5982 = (num(t5981) - ((num(get(p_11323, NM(271), SITE(3659))) * m3_11329) * a2_11330)); set(t5979, NM(171), Value(t5982), SITE(3660)); t5982; });
(void)({ const Value t5983 = q2_11324; const Value t5985 = get(t5983, NM(493), SITE(3661)); const Value t5986 = add(t5985, Value((m3_11329 * (1.0 - a2_11330)))); set(t5983, NM(493), t5986, SITE(3662)); t5986; });
(void)({ const Value t5987 = q2_11324; const Value t5989 = get(t5987, NM(171), SITE(3663)); const Value t5990 = add(t5989, Value(((num(get(q2_11324, NM(271), SITE(3664))) * m3_11329) * (1.0 - a2_11330)))); set(t5987, NM(171), t5990, SITE(3665)); t5990; });
}
} }
} }
} }
return l_11316;
}
// ink2 44597
Value f616(Value q2_13134, double up6_13135, Value K2_13120, Value L5_13128, Value on14_13127) { if (missing(up6_13135)) up6_13135 = 0.7; 
return ({ const Value t9321 = K2_13120; ({ const Value t9322[] = {({ const Value t9323 = K2_13120; ({ const Value t9324[] = {({ const Value t9325 = L5_13128; ({ const Value t9326[] = {({ const Value t9327 = q2_13134; ({ const Value t9328[] = {Value(function(w617, "", 2, {}, 2))}; invoke(t9327, NM(16), SITE(5791), t9328, uint32_t(1)); }); })}; invoke(t9325, NM(193), SITE(5792), t9326, uint32_t(1)); }); }), ({ const Value t9329 = q2_13134; ({ const Value t9330[] = {Value(function(w618, "", 1, {Value(up6_13135)}, 2))}; invoke(t9329, NM(16), SITE(5793), t9330, uint32_t(1)); }); }), on14_13127}; invoke(t9323, NM(556), SITE(5794), t9324, uint32_t(3)); }); })}; invoke(t9321, NM(555), SITE(5795), t9322, uint32_t(1)); }); });
}
// hut2 46317
Value f622(Value K2_13153, Value x_13154, Value y_13155, Value m3_13156, Value o_13157) { Globals& G = *now_; 
if (truthy(({ const Value t9344 = ({ const Value t9339 = get(({ Value t9337 = get(K2_13153, NM(646), SITE(5798)); element(t9337, get(K2_13153, NM(647), SITE(5799))); }), NM(648), SITE(5800)); truthy(t9339) ? t9339 : get(({ Value t9338 = get(K2_13153, NM(646), SITE(5801)); element(t9338, get(K2_13153, NM(649), SITE(5802))); }), NM(648), SITE(5803)); }); !truthy(t9344) ? t9344 : Value((({ Value t9343 = ({ const Value t9340[] = {get(get(K2_13153, NM(500), SITE(5804)), NM(492), SITE(5805)), get(o_13157, NM(477), SITE(5806))}; call(G.pit_1387, undefined, t9340, uint32_t(2)); }); (num(t9343) * num(({ const Value t9341 = get(K2_13153, NM(500), SITE(5807)); ({ const Value t9342[] = {get(o_13157, NM(477), SITE(5808)), Value(function(w623, "", 1, {}, 2))}; invoke(t9341, NM(267), SITE(5809), t9342, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t9345 = K2_13153; needObject(t9345); Value c2_13158 = get(t9345, NM(186), SITE(5810)); Value css12_13159 = get(t9345, NM(555), SITE(5811)); Value mixc18_13160 = get(t9345, NM(556), SITE(5812)); Value L5_13161 = get(t9345, NM(207), SITE(5813)); Value sd_13162 = get(get(K2_13153, NM(500), SITE(5814)), NM(492), SITE(5815)); Value type_13164 = get(({ const Value t9346 = get(K2_13153, NM(500), SITE(5816)); ({ const Value t9347[] = {get(o_13157, NM(477), SITE(5817)), Value(12.0)}; invoke(t9346, NM(81), SITE(5818), t9347, uint32_t(2)); }); }), NM(650), SITE(5819));
if ((equal(type_13164, TX(600)) && (less(({ const Value t9348 = get(K2_13153, NM(104), SITE(5820)); ({ const Value t9349[] = {get(o_13157, NM(477), SITE(5821)), get(o_13157, NM(493), SITE(5822))}; invoke(t9348, NM(81), SITE(5823), t9349, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_13157, NM(493), SITE(5824)), Value(150.0), 1) && less(({ const Value t9350 = get(K2_13153, NM(104), SITE(5825)); ({ const Value t9351[] = {get(o_13157, NM(477), SITE(5826))}; invoke(t9350, NM(90), SITE(5827), t9351, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_13165 = ({ const Value t9352 = element(G.FARM_1405, type_13164); !t9352.none() ? t9352 : Value(0.0); });
if (less(f624(1.0, sd_13162, o_13157), Value(0.14), 0)) {
(void)(k_13165 = ({ Value t9353 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t9353, k_13165); }));
}
Value dim15_13166 = Value(function(w625, "dim15", 1, {css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161}, 2)); Value X_13168 = Value(function(w627, "X", 1, {x_13154, m3_13156}, 2)); Value Yb_13169 = Value(function(w628, "Yb", 1, {y_13155, m3_13156}, 2)); Value ink2_13170 = ({ const Value t9354[] = {({ const Value t9355[] = {get(K2_13153, NM(49), SITE(5828)), get(L5_13161, NM(579), SITE(5829)), ({ const Value t9356 = K2_13153; ({ const Value t9357[] = {get(o_13157, NM(493), SITE(5830))}; invoke(t9356, NM(589), SITE(5831), t9357, uint32_t(1)); }); })}; call(mixc18_13160, undefined, t9355, uint32_t(3)); }), Value((less(get(o_13157, NM(493), SITE(5832)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_13159, undefined, t9354, uint32_t(2)); });
(void)({ const Value t9358 = ink2_13170; set(c2_13158, NM(289), t9358, SITE(5833)); t9358; });
(void)({ const double t9359 = 0.7; set(c2_13158, NM(290), Value(t9359), SITE(5834)); t9359; });
Value walls2_13172 = Value(array()); double w_13175 = (9.0 + (5.0 * num(f624(2.0, sd_13162, o_13157)))); Value TI_13176 = ({ Value t9360 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t9360, double(i32((num(f624(3.0, sd_13162, o_13157)) * 3.0)) | i32(0.0))); });
double W9_13177 = w_13175;
if (equal(k_13165, Value(0.0))) {
{
if (less(f624(4.0, sd_13162, o_13157), Value(0.5), 0)) {
(void)({ double t9362 = (W9_13177 = (w_13175 + 4.0)); Value t9363 = ({ Value t9361 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t9361, double(i32((num(f624(5.0, sd_13162, o_13157)) * 3.0)) | i32(0.0))); }); f630(0.0, t9362, 5.0, 4.6, t9363, TI_13176, (less(f624(6.0, sd_13162, o_13157), Value(0.5), 0) ? 2.4 : 0.0), walls2_13172, dim15_13166, css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161, c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155); });
} else {
(void)f631(0.0, w_13175, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_13176, walls2_13172, dim15_13166, css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161, c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155);
}
if (truthy(get(o_13157, NM(34), SITE(5835)))) {
(void)({ double t9364 = (W9_13177 + 3.0); f630(t9364, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_13176, MISSING, walls2_13172, dim15_13166, css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161, c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155); });
}
}
} else {
if (equal(k_13165, Value(1.0))) {
{
(void)f631(0.0, w_13175, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_13176, walls2_13172, dim15_13166, css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161, c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155);
if (less(m3_13156, Value(0.9), 1)) {
{
(void)({ const Value t9365 = c2_13158; invoke(t9365, NM(119), SITE(5836), nullptr, uint32_t(0)); });
for (Walk t9366(listed({Value(2.8), Value(5.4)})); t9366.next();) { Value b_13200 = t9366.now();
{
(void)({ const Value t9367 = c2_13158; ({ const Value t9368[] = {f627(Value(0.0), x_13154, m3_13156), Value(f628(b_13200, y_13155, m3_13156))}; invoke(t9367, NM(326), SITE(5837), t9368, uint32_t(2)); }); });
(void)({ const Value t9369 = c2_13158; ({ const Value t9370[] = {f627(Value(w_13175), x_13154, m3_13156), Value(f628(b_13200, y_13155, m3_13156))}; invoke(t9369, NM(276), SITE(5838), t9370, uint32_t(2)); }); });
}
}
{ double e_13201 = 0.0;
for (; (e_13201 <= 4.0); (e_13201 = (e_13201 + 1.0))) {
{
(void)({ const Value t9372 = c2_13158; ({ const Value t9373[] = {f627(Value(((w_13175 * e_13201) / 4.0)), x_13154, m3_13156), Value(f628(Value(2.8), y_13155, m3_13156))}; invoke(t9372, NM(326), SITE(5839), t9373, uint32_t(2)); }); });
(void)({ const Value t9374 = c2_13158; ({ const Value t9375[] = {f627(Value(((w_13175 * e_13201) / 4.0)), x_13154, m3_13156), Value(f628(Value(5.4), y_13155, m3_13156))}; invoke(t9374, NM(276), SITE(5840), t9375, uint32_t(2)); }); });
}
} }
(void)({ const Value t9376 = f625(listed({Value(92.0), Value(62.0), Value(48.0)}), css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161); set(c2_13158, NM(289), t9376, SITE(5841)); t9376; });
(void)({ const double t9377 = 0.8; set(c2_13158, NM(290), Value(t9377), SITE(5842)); t9377; });
(void)({ const Value t9378 = c2_13158; invoke(t9378, NM(291), SITE(5843), nullptr, uint32_t(0)); });
(void)({ const Value t9379 = ink2_13170; set(c2_13158, NM(289), t9379, SITE(5844)); t9379; });
}
}
if (truthy(get(o_13157, NM(34), SITE(5845)))) {
(void)f630((w_13175 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_13176, 1.0, walls2_13172, dim15_13166, css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161, c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155);
}
}
} else {
if (equal(k_13165, Value(2.0))) {
{
(void)({ Value t9380 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W9_13177 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f629(t9380, f625(listed({Value(92.0), Value(68.0), Value(52.0)}), css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161), c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155); });
(void)({ Value t9381 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f629(t9381, f625(listed({Value(206.0), Value(200.0), Value(186.0)}), css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161), c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155); });
(void)({ Value t9382 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f629(t9382, f626(listed({Value(104.0), Value(86.0), Value(76.0)}), K2_13153, dim15_13166, css12_13159, mixc18_13160, o_13157, L5_13161), c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155); });
}
} else {
if (equal(k_13165, Value(3.0))) {
{
(void)({ double t9383 = (W9_13177 = (w_13175 + 7.0)); Value t9384 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t9385 = (less(f624(4.0, sd_13162, o_13157), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_13176); f630(0.0, t9383, 2.9, 6.2, t9384, t9385, (less(f624(5.0, sd_13162, o_13157), Value(0.6), 0) ? 3.0 : 0.0), walls2_13172, dim15_13166, css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161, c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155); });
if (truthy(get(o_13157, NM(34), SITE(5846)))) {
(void)({ double t9386 = (W9_13177 + 4.0); Value t9387 = listed({Value(140.0), Value(80.0), Value(64.0)}); f630(t9386, 17.0, 3.4, 6.6, t9387, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_13172, dim15_13166, css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161, c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155); });
}
}
} else {
if (equal(k_13165, Value(4.0))) {
{
(void)({ Value t9388 = listed({Value(218.0), Value(210.0), Value(192.0)}); f631(0.0, (w_13175 * 0.9), 6.4, 5.0, t9388, G.SLATE_1160, walls2_13172, dim15_13166, css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161, c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155); });
if (truthy(get(o_13157, NM(34), SITE(5847)))) {
(void)({ Value t9389 = listed({Value(200.0), Value(188.0), Value(166.0)}); f630(w_13175, 10.0, 5.0, 4.0, t9389, G.SLATE_1160, 1.0, walls2_13172, dim15_13166, css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161, c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155); });
}
}
} else {
if (equal(k_13165, Value(5.0))) {
{
(void)({ double t9390 = (W9_13177 = (w_13175 + 3.0)); Value t9391 = listed({Value(226.0), Value(220.0), Value(204.0)}); f631(0.0, t9390, 5.8, 3.0, t9391, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_13172, dim15_13166, css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161, c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155); });
(void)({ Value t9392 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W9_13177 / 2.0)), Value(8.4)}), listed({Value(W9_13177), Value(5.8)}), listed({Value(W9_13177), Value(3.2)})}); f629(t9392, f625(listed({Value(106.0), Value(78.0), Value(56.0)}), css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161), c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155); });
if (truthy(get(o_13157, NM(34), SITE(5848)))) {
{
(void)({ double t9393 = W9_13177; Value t9394 = listed({Value(112.0), Value(82.0), Value(60.0)}); f630(t9393, 15.0, 5.0, 3.4, t9394, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_13172, dim15_13166, css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161, c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155); });
}
}
}
} else {
if (equal(k_13165, Value(6.0))) {
{
double n3_13202 = (truthy(get(o_13157, NM(34), SITE(5849))) ? 4.0 : 2.0);
{ double e_13203 = 0.0;
for (; (e_13203 < n3_13202); (e_13203 = (e_13203 + 1.0))) {
(void)({ double t9398 = (e_13203 * 9.4); f630(t9398, 8.6, 5.4, 3.6, ({ Value t9397 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t9397, Jmod(double(i32(({ double t9396 = (num(f624(4.0, sd_13162, o_13157)) * 3.0); (t9396 + e_13203); })) | i32(0.0)), 3.0)); }), TI_13176, 0.6, walls2_13172, dim15_13166, css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161, c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155); });
} }
(void)(W9_13177 = (n3_13202 * 9.4));
}
} else {
if (equal(k_13165, Value(7.0))) {
{
(void)f631(0.0, w_13175, 5.4, 5.4, ({ Value t9399 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t9399, double(i32((num(f624(5.0, sd_13162, o_13157)) * 3.0)) | i32(0.0))); }), TI_13176, walls2_13172, dim15_13166, css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161, c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155);
if (truthy(get(o_13157, NM(34), SITE(5850)))) {
(void)f630((w_13175 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_13176, MISSING, walls2_13172, dim15_13166, css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161, c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155);
}
}
} else {
if (equal(k_13165, Value(8.0))) {
{
(void)({ double t9400 = (W9_13177 = (w_13175 + 3.0)); Value t9401 = listed({Value(150.0), Value(132.0), Value(112.0)}); f630(0.0, t9400, 5.4, 5.0, t9401, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_13172, dim15_13166, css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161, c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155); });
(void)({ Value t9402 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W9_13177), Value(2.6)}), listed({Value(W9_13177), Value(0.0)})}); f629(t9402, f625(listed({Value(214.0), Value(206.0), Value(188.0)}), css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161), c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155); });
}
} else {
{
(void)({ double t9403 = (W9_13177 = (w_13175 + 3.0)); Value t9404 = listed({Value(228.0), Value(226.0), Value(218.0)}); f630(0.0, t9403, 6.4, 3.6, t9404, (less(f624(4.0, sd_13162, o_13157), Value(0.5), 0) ? TI_13176 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_13172, dim15_13166, css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161, c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155); });
(void)({ Value t9405 = listed({listed({Value((W9_13177 * 0.34)), Value(0.0)}), listed({Value((W9_13177 * 0.34)), Value(7.4)}), listed({Value((W9_13177 * 0.5)), Value(9.6)}), listed({Value((W9_13177 * 0.66)), Value(7.4)}), listed({Value((W9_13177 * 0.66)), Value(0.0)})}); f629(t9405, f625(listed({Value(234.0), Value(233.0), Value(228.0)}), css12_13159, mixc18_13160, K2_13153, o_13157, L5_13161), c2_13158, X_13168, Yb_13169, x_13154, m3_13156, y_13155); });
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
if (equal(k_13165, Value(2.0))) {
(void)({ const Value t9406 = walls2_13172; ({ const Value t9407[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t9406, NM(2), SITE(5851), t9407, uint32_t(1)); }); });
}
if (less(m3_13156, Value(0.6), 1)) {
(void)({ const Value t9408[] = {c2_13158, walls2_13172, X_13168, Yb_13169, m3_13156, dim15_13166, Value(!equal(k_13165, Value(6.0)))}; call(G.panes2_1406, undefined, t9408, uint32_t(7)); });
}
if (less(get(o_13157, NM(66), SITE(5852)), Value(0.01), 1)) {
{
Value s2_13204 = ({ const Value t9409[] = {Value((1.5 * num(m3_13156))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t9409, uint32_t(3)); });
(void)({ const Value t9411 = ({ const Value t9410[] = {G.WARM4_1157, get(o_13157, NM(66), SITE(5853))}; call(css12_13159, undefined, t9410, uint32_t(2)); }); set(c2_13158, NM(27), t9411, SITE(5854)); t9411; });
(void)({ const Value t9412 = c2_13158; ({ const Value t9413[] = {f627(Value((W9_13177 * 0.2)), x_13154, m3_13156), Value(f628(Value(2.6), y_13155, m3_13156)), s2_13204, Value((num(s2_13204) * 1.1))}; invoke(t9412, NM(46), SITE(5855), t9413, uint32_t(4)); }); });
if (less(f624(8.0, sd_13162, o_13157), Value(0.6), 0)) {
(void)({ const Value t9414 = c2_13158; ({ const Value t9415[] = {f627(Value((W9_13177 * 0.62)), x_13154, m3_13156), Value(f628(Value(2.6), y_13155, m3_13156)), s2_13204, Value((num(s2_13204) * 1.1))}; invoke(t9414, NM(46), SITE(5856), t9415, uint32_t(4)); }); });
}
if (less(f624(9.0, sd_13162, o_13157), Value(0.3), 0)) {
(void)({ const Value t9416 = c2_13158; ({ const Value t9417[] = {f627(Value((W9_13177 * 0.4)), x_13154, m3_13156), Value(f628(Value(5.0), y_13155, m3_13156)), s2_13204, s2_13204}; invoke(t9416, NM(46), SITE(5857), t9417, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w622(const Call& c) { (void)c;  return Value(f622(c[0], c[1], c[2], c[3], c[4])); }
// function 46544
Value w641(const Call& c) { (void)c;     Value v_13301 = c[0]; 
return Value((num(v_13301) * 0.85));
}
// pair 48501
Value w664(const Call& c) { (void)c;   const Value F6_13378 = c.fn->held_()[0]; Box* over25_13385 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value d_13373 = c.fn->held_()[2]; Box* side8_13384 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* x_13382 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double stop2_13381 = num(c.fn->held_()[5]); const Value arcs_13379 = c.fn->held_()[6]; Box* psi_13383 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13374 = c.fn->held_()[8]; const Value turn8_13375 = c.fn->held_()[9]; const Value calm2_13380 = c.fn->held_()[10];   
(void)({ double t9913 = ({ Value t9912 = f659(0.9, 1.3, d_13373); (num(t9912) * num(get(F6_13378, NM(58), SITE(6152)))); }); f657(t9913, f659(0.4, 0.7, d_13373), 0.0, F6_13378, side8_13384, d_13373, x_13382, stop2_13381, over25_13385, arcs_13379, psi_13383, L5_13374, turn8_13375, calm2_13380); });
(void)f660(get(F6_13378, NM(359), SITE(6153)), d_13373, x_13382);
if (!truthy(over25_13385->v)) {
(void)({ double t9915 = ({ Value t9914 = f659(1.1, 1.6, d_13373); (num(t9914) * num(get(F6_13378, NM(319), SITE(6154)))); }); f657(t9915, f659(0.45, 0.8, d_13373), 1.0, F6_13378, side8_13384, d_13373, x_13382, stop2_13381, over25_13385, arcs_13379, psi_13383, L5_13374, turn8_13375, calm2_13380); });
}
(void)f660(get(F6_13378, NM(359), SITE(6155)), d_13373, x_13382);
return undefined;
}
// free4 48966
Value f731(Value x_13812, double r4_13813, Value out10_13799, Value was_13807, Value what_13801) { 
return ({ const Value t10656 = ({ const bool t10653 = (less(x_13812, Value(4000.0), 1) && less(x_13812, Value((num(get(out10_13799, NM(207), SITE(6609))) - 4000.0)), 0)); !t10653 ? Value(t10653) : ({ const Value t10651 = was_13807; ({ const Value t10652[] = {Value(function(w732, "", 1, {x_13812}, 2))}; invoke(t10651, NM(597), SITE(6610), t10652, uint32_t(1)); }); }); }); !truthy(t10656) ? t10656 : Value(!truthy(({ const Value t10654 = get(out10_13799, NM(663), SITE(6611)); ({ const Value t10655[] = {Value(function(w733, "", 1, {x_13812, what_13801, Value(r4_13813)}, 2))}; invoke(t10654, NM(73), SITE(6612), t10655, uint32_t(1)); }); }))); });
}
// function 48600
Value w773(const Call& c) { (void)c;   const Value key7_13931 = c.fn->held_()[0];  Value q2_13933 = c[0]; 
return Value(equal(f770(element(q2_13933, 0.0)), key7_13931));
}
// paintwork 50297
Value f867(Value c2_14558, Value o_14559, Value q2_14560, Value al_14561, double w_14562) { 
Value T6_14563 = ({ const Value t11973 = get(o_14559, NM(372), SITE(7687)); truthy(t11973) ? t11973 : Value(function(w868, "", 1, {}, 2)); }); Value a2_14564 = get(q2_14560, NM(158), SITE(7688)); Value b_14565 = get(q2_14560, NM(166), SITE(7689));
Value word5_14567 = TX(705); Value ink2_14568 = TX(706); double y_14569 = 0.66; double x_14570 = (-0.4); double size2_14571 = 0.24;
(void)({ const Value t11974 = c2_14558; invoke(t11974, NM(35), SITE(7690), nullptr, uint32_t(0)); });
(void)({ const Value t11975 = c2_14558; ({ const Value t11976[] = {get(q2_14560, NM(129), SITE(7691))}; invoke(t11975, NM(121), SITE(7692), t11976, uint32_t(1)); }); });
if (equal(get(o_14559, NM(813), SITE(7693)), TX(707))) {
{
(void)f869(a2_14564, b_14565, 0.56, 0.94, TX(708), MISSING, al_14561, c2_14558, T6_14563);
(void)f869(a2_14564, b_14565, 0.47, 0.56, TX(709), MISSING, al_14561, c2_14558, T6_14563);
(void)f869(a2_14564, add(a2_14564, Value(0.5)), 0.56, 0.94, TX(709), MISSING, al_14561, c2_14558, T6_14563);
(void)f869(Value(1.15), b_14565, 0.9, 1.1, TX(708), MISSING, al_14561, c2_14558, T6_14563);
(void)(word5_14567 = TX(710));
}
} else {
if (equal(get(o_14559, NM(813), SITE(7694)), TX(711))) {
{
(void)f869(a2_14564, b_14565, 0.62, 0.8, TX(712), MISSING, al_14561, c2_14558, T6_14563);
(void)f869(a2_14564, b_14565, 0.53, 0.61, TX(713), MISSING, al_14561, c2_14558, T6_14563);
(void)(word5_14567 = TX(710));
(void)(ink2_14568 = TX(714));
(void)(size2_14571 = 0.19);
(void)(y_14569 = 0.83);
}
} else {
if (equal(get(o_14559, NM(813), SITE(7695)), TX(715))) {
{
(void)f869(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(716), MISSING, al_14561, c2_14558, T6_14563);
(void)(ink2_14568 = TX(717));
(void)(y_14569 = 0.64);
(void)(x_14570 = (-0.2));
}
} else {
if (equal(get(o_14559, NM(813), SITE(7696)), TX(718))) {
{
(void)f869(a2_14564, b_14565, 0.0, 0.74, TX(719), MISSING, al_14561, c2_14558, T6_14563);
(void)(ink2_14568 = TX(716));
(void)(y_14569 = 0.52);
(void)(x_14570 = (-0.3));
}
} else {
if (equal(get(o_14559, NM(813), SITE(7697)), TX(720))) {
{
(void)f869(a2_14564, b_14565, 0.66, 0.92, TX(712), MISSING, al_14561, c2_14558, T6_14563);
(void)f869(a2_14564, b_14565, 0.58, 0.66, TX(721), MISSING, al_14561, c2_14558, T6_14563);
(void)(y_14569 = 0.72);
}
} else {
if (equal(get(o_14559, NM(813), SITE(7698)), TX(722))) {
{
(void)f869(a2_14564, b_14565, 0.55, 0.79, TX(723), MISSING, al_14561, c2_14558, T6_14563);
(void)(word5_14567 = TX(724));
(void)(size2_14571 = 0.165);
(void)(y_14569 = 0.595);
(void)(x_14570 = 0.0);
}
} else {
if (equal(get(o_14559, NM(813), SITE(7699)), TX(725))) {
{
(void)f869(a2_14564, b_14565, 0.95, 2.0, TX(726), MISSING, al_14561, c2_14558, T6_14563);
(void)(y_14569 = 0.62);
(void)(x_14570 = (-0.2));
}
} else {
if (equal(get(o_14559, NM(813), SITE(7700)), TX(727))) {
{
(void)f869(a2_14564, b_14565, 0.52, 0.56, TX(728), MISSING, al_14561, c2_14558, T6_14563);
(void)(y_14569 = 0.66);
(void)(x_14570 = (-0.2));
}
} else {
if (equal(get(o_14559, NM(813), SITE(7701)), TX(729))) {
{
(void)f869(a2_14564, b_14565, 0.4, 0.6, TX(730), MISSING, al_14561, c2_14558, T6_14563);
(void)(word5_14567 = TX(731));
(void)(y_14569 = 0.7);
}
} else {
if (equal(get(o_14559, NM(813), SITE(7702)), TX(732))) {
{
(void)f869(a2_14564, b_14565, 0.56, 0.9, TX(733), MISSING, al_14561, c2_14558, T6_14563);
(void)(word5_14567 = TX(710));
(void)(ink2_14568 = TX(717));
(void)(y_14569 = 0.64);
}
} else {
if (equal(get(o_14559, NM(813), SITE(7703)), TX(734))) {
{
(void)f869(a2_14564, b_14565, 0.0, 0.7, TX(735), MISSING, al_14561, c2_14558, T6_14563);
(void)(y_14569 = 0.5);
}
} else {
if (equal(get(o_14559, NM(813), SITE(7704)), TX(736))) {
{
(void)f869(a2_14564, b_14565, 0.6, 0.74, TX(712), MISSING, al_14561, c2_14558, T6_14563);
(void)f869(a2_14564, b_14565, 0.52, 0.6, TX(713), MISSING, al_14561, c2_14558, T6_14563);
(void)(ink2_14568 = TX(714));
(void)(y_14569 = 0.78);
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
}
}
}
(void)({ const Value t11977 = c2_14558; invoke(t11977, NM(40), SITE(7705), nullptr, uint32_t(0)); });
(void)({ const Value t11978 = al_14561; set(c2_14558, NM(30), t11978, SITE(7706)); t11978; });
(void)({ const double t11979 = w_14562; set(c2_14558, NM(290), Value(t11979), SITE(7707)); t11979; });
(void)({ const Value t11980 = c2_14558; ({ const Value t11981[] = {get(q2_14560, NM(129), SITE(7708))}; invoke(t11980, NM(291), SITE(7709), t11981, uint32_t(1)); }); });
if (truthy(get(q2_14560, NM(146), SITE(7710)))) {
{
const Value t11982 = listOf(get(q2_14560, NM(146), SITE(7711))); Value x02_14579 = element(t11982, 0.0); Value x12_14580 = element(t11982, 1.0); Value h4_14581 = element(t11982, 2.0);
(void)({ const Value t11983 = c2_14558; invoke(t11983, NM(119), SITE(7712), nullptr, uint32_t(0)); });
(void)({ const Value t11984 = c2_14558; ({ const Value t11985[] = {x02_14579, Value((num(h4_14581) - 0.03)), Value((num(x12_14580) - num(x02_14579))), Value(0.12)}; invoke(t11984, NM(120), SITE(7713), t11985, uint32_t(4)); }); });
(void)({ const Value t11986 = TX(737); set(c2_14558, NM(27), t11986, SITE(7714)); t11986; });
(void)({ const Value t11987 = c2_14558; invoke(t11987, NM(204), SITE(7715), nullptr, uint32_t(0)); });
(void)({ const double t11988 = (w_14562 * 0.7); set(c2_14558, NM(290), Value(t11988), SITE(7716)); t11988; });
(void)({ const Value t11989 = c2_14558; invoke(t11989, NM(291), SITE(7717), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11990 = c2_14558; invoke(t11990, NM(35), SITE(7718), nullptr, uint32_t(0)); });
(void)({ const Value t11991 = c2_14558; ({ const Value t11992[] = {Value(x_14570), Value(y_14569)}; invoke(t11991, NM(187), SITE(7719), t11992, uint32_t(2)); }); });
(void)({ const Value t11993 = c2_14558; ({ const Value t11994[] = {get(o_14559, NM(370), SITE(7720)), Value((-1.0))}; invoke(t11993, NM(188), SITE(7721), t11994, uint32_t(2)); }); });
(void)({ const Value t11995 = glue({TX(738), Value(size2_14571), TX(739)}); set(c2_14558, NM(26), t11995, SITE(7722)); t11995; });
(void)({ const Value t11996 = TX(11); set(c2_14558, NM(31), t11996, SITE(7723)); t11996; });
(void)({ const Value t11998 = ({ const Value t11997[] = {ink2_14568}; call(T6_14563, undefined, t11997, uint32_t(1)); }); set(c2_14558, NM(27), t11998, SITE(7724)); t11998; });
(void)({ const double t11999 = (num(al_14561) * 0.95); set(c2_14558, NM(30), Value(t11999), SITE(7725)); t11999; });
(void)({ const Value t12000 = c2_14558; ({ const Value t12001[] = {word5_14567, Value(0.0), Value(0.0)}; invoke(t12000, NM(33), SITE(7726), t12001, uint32_t(3)); }); });
if (less(get(o_14559, NM(607), SITE(7727)), Value(0.3), 1)) {
{
(void)({ const double t12003 = ({ double t12002 = (num(al_14561) * 0.55); (t12002 * num(get(o_14559, NM(607), SITE(7728)))); }); set(c2_14558, NM(30), Value(t12003), SITE(7729)); t12003; });
(void)({ const Value t12004 = TX(740); set(c2_14558, NM(27), t12004, SITE(7730)); t12004; });
(void)({ const Value t12005 = c2_14558; ({ const Value t12006[] = {word5_14567, Value(0.0), Value(0.0)}; invoke(t12005, NM(33), SITE(7731), t12006, uint32_t(3)); }); });
}
}
(void)({ const Value t12007 = c2_14558; invoke(t12007, NM(40), SITE(7732), nullptr, uint32_t(0)); });
return undefined;
}
// at19 55822
double f919(double u_15059, Value e_15034, Value f3_15035, Value Z7_15033) { 
return ({ double t13100 = (num(e_15034) * num(f3_15035)); (t13100 * ({ double t13099 = (1.0 / num(add(Z7_15033, Value(u_15059)))); (t13099 - (1.0 / num(Z7_15033))); })); });
}
// function 56851
Value w939(const Call& c) { (void)c;     Value q2_15238 = c[0]; 
return element(q2_15238, 3.0);
}
// function 56994
Value w955(const Call& c) { (void)c;   const Value c2_15162 = c.fn->held_()[0];  Value q2_15288 = c[0]; Value i_15289 = c[1]; 
return ({ const Value t13556 = c2_15162; const Value t13557 = element(t13556, (truthy(i_15289) ? TX(257) : TX(258))); ({ const Value t13558[] = {element(q2_15288, 0.0), element(q2_15288, 1.0)}; call(t13557, t13556, t13558, uint32_t(2)); }); });
}
// fiddle 57572
Value w1033(const Call& c) { (void)c;   const Value S44_15335 = c.fn->held_()[0]; const Value L5_15326 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value disc2_15334 = c.fn->held_()[3]; const Value x_15338 = c.fn->held_()[4]; const Value y_15339 = c.fn->held_()[5]; const Value line10_15331 = c.fn->held_()[6]; const Value c2_15327 = c.fn->held_()[7]; const Value w_15328 = c.fn->held_()[8];   
Value a2_15395 = listed({add(element(S44_15335, 0.0), Value(0.1)), add(element(S44_15335, 1.0), Value(0.07))});
(void)({ Value t14176 = listed({a2_15395, listed({add(element(L5_15326, 0.0), Value(0.1)), add(element(L5_15326, 1.0), Value(0.02))})}); f964(t14176, 0.03, ({ const Value t14175[] = {TX(868)}; call(tint4_15330, undefined, t14175, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ const Value t14177[] = {add(element(a2_15395, 0.0), Value(0.06)), element(a2_15395, 1.0), Value(0.08), ({ const Value t14178[] = {TX(871)}; call(tint4_15330, undefined, t14178, uint32_t(1)); })}; call(disc2_15334, undefined, t14177, uint32_t(4)); });
(void)({ const Value t14179[] = {add(element(a2_15395, 0.0), Value(0.17)), Value((num(element(a2_15395, 1.0)) - 0.005)), Value(0.065), ({ const Value t14180[] = {TX(871)}; call(tint4_15330, undefined, t14180, uint32_t(1)); })}; call(disc2_15334, undefined, t14179, uint32_t(4)); });
(void)({ Value t14182 = listed({listed({Value((num(x_15338) - 0.1)), Value((num(y_15339) - 0.3))}), listed({add(x_15338, Value(0.08)), add(y_15339, Value(0.3))})}); f964(t14182, 0.014, ({ const Value t14181[] = {TX(872)}; call(tint4_15330, undefined, t14181, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
return undefined;
}
// drum 57628
Value w1048(const Call& c) { (void)c;   const Value area6_15333 = c.fn->held_()[0]; const Value tint4_15330 = c.fn->held_()[1];   
return ({ const Value t14246[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t14247[] = {TX(522)}; call(tint4_15330, undefined, t14247, uint32_t(1)); })}; call(area6_15333, undefined, t14246, uint32_t(2)); });
}
// function 58293
Value w1076(const Call& c) { (void)c;     Value l_15638 = c[0]; 
return Value(!truthy(get(l_15638, NM(57), SITE(9620))));
}
// function 58401
Value w1084(const Call& c) { (void)c;   const Value face7_15493 = c.fn->held_()[0]; const Value q2_15425 = c.fn->held_()[1]; const Value hcol_15445 = c.fn->held_()[2]; const double flick22_15455 = num(c.fn->held_()[3]); const double flick3_15454 = num(c.fn->held_()[4]); const Value ha_15487 = c.fn->held_()[5]; const bool step5_15433 = truthy(c.fn->held_()[6]); const double ph_15459 = num(c.fn->held_()[7]); const Value eat_15458 = c.fn->held_()[8]; Box* c2_15419 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near15_15435 = truthy(c.fn->held_()[10]); const Value al_15457 = c.fn->held_()[11]; const Value line10_15438 = c.fn->held_()[12]; const double lw_15437 = num(c.fn->held_()[13]); const double hs_15484 = num(c.fn->held_()[14]); const bool young2_15430 = truthy(c.fn->held_()[15]); const Value o_15424 = c.fn->held_()[16]; const double m3_15428 = num(c.fn->held_()[17]); const bool close3_15436 = truthy(c.fn->held_()[18]); const Value id_15431 = c.fn->held_()[19];   
if (truthy(face7_15493)) {
return undefined;
}
if (truthy(get(q2_15425, NM(144), SITE(9686)))) {
(void)f1068(get(q2_15425, NM(144), SITE(9687)), true, undefined, undefined, hcol_15445, flick22_15455, flick3_15454, face7_15493, ha_15487, step5_15433, ph_15459, eat_15458, c2_15419, near15_15435, al_15457, line10_15438, lw_15437, hs_15484);
}
(void)f1069(true, q2_15425, young2_15430, o_15424, near15_15435, m3_15428, c2_15419, close3_15436, face7_15493, id_15431);
return undefined;
}
// slabPosts 62403
Value f1218(Value B14_16767, Value T6_16768, Value S44_16769) { 
Value y_16770 = ({ const Value t18949 = S44_16769; ({ const Value t18950[] = {Value(11.8)}; invoke(t18949, NM(140), SITE(12014), t18950, uint32_t(1)); }); });
for (Walk t18951(get(S44_16769, NM(1088), SITE(12015))); t18951.next();) { const Value t18952 = listOf(t18951.now()); Value x_16771 = element(t18952, 0.0); Value u_16772 = element(t18952, 1.0); Value q2_16773 = element(t18952, 2.0); Value w_16774 = element(t18952, 3.0);
{
if ((std::fabs((num(u_16772) - num(x_16771))) > 0.4)) {
{
(void)({ const Value t18953 = B14_16767; ({ const Value t18954[] = {listed({listed({Value((num(x_16771) - (num(w_16774) / 2.0))), Value(0.14)}), listed({Value((num(u_16772) - (num(w_16774) / 2.0))), y_16770}), listed({add(u_16772, Value((num(w_16774) / 2.0))), y_16770}), listed({add(x_16771, Value((num(w_16774) / 2.0))), Value(0.14)})}), ({ const Value t18955 = T6_16768; ({ const Value t18956[] = {q2_16773}; invoke(t18955, NM(876), SITE(12016), t18956, uint32_t(1)); }); })}; invoke(t18953, NM(581), SITE(12017), t18954, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t18957 = B14_16767; ({ const Value t18958[] = {listed({listed({Value((num(x_16771) - (num(w_16774) / 2.0))), Value(0.14)}), listed({Value((num(u_16772) - (num(w_16774) / 2.0))), y_16770}), listed({add(u_16772, Value((num(w_16774) / 2.0))), y_16770}), listed({add(x_16771, Value((num(w_16774) / 2.0))), Value(0.14)})}), ({ const Value t18959 = T6_16768; ({ const Value t18960[] = {q2_16773}; invoke(t18959, NM(876), SITE(12018), t18960, uint32_t(1)); }); })}; invoke(t18957, NM(581), SITE(12019), t18958, uint32_t(2)); }); });
if (truthy(get(S44_16769, NM(191), SITE(12020)))) {
(void)({ const Value t18961 = B14_16767; ({ const Value t18962[] = {Value((num(x_16771) - (num(w_16774) / 2.0))), Value(0.14), w_16774, element(get(S44_16769, NM(191), SITE(12021)), 1.0), ({ const Value t18963 = T6_16768; ({ const Value t18964[] = {element(get(S44_16769, NM(191), SITE(12022)), 0.0)}; invoke(t18963, NM(876), SITE(12023), t18964, uint32_t(1)); }); })}; invoke(t18961, NM(120), SITE(12024), t18962, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 64220
Value w1398(const Call& c) { (void)c;     Value S44_17487 = c[0]; 
return ({ Obj* t21210 = object(5); copyInto(t21210, ({ const Value t21211 = S44_17487; ({ const Value t21212[] = {TX(53)}; invoke(t21211, NM(425), SITE(13404), t21212, uint32_t(1)); }); })); t21210->put(NM(506), Value(2.0)); t21210->put(NM(297), Value(2.0)); t21210->put(NM(469), TX(1446)); t21210->put(NM(84), ({ 0.0; undefined; })); Value{t21210}; });
}
// roll5 64323
static Sleeper g1413(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_17514 = c.fn->held_()[0]; const double d_17516 = num(c.fn->held_()[1]); const Value S44_17512 = c.fn->held_()[2]; const Value b_17515 = c.fn->held_()[3]; Value x_17520 = c[0]; Value t21468 = c[1]; if (t21468.undef()) t21468 = Value(3.0); Value v_17521 = t21468; 
while ((((num(x_17520) - num(get(a2_17514, NM(7), SITE(13583)))) * d_17516) > 0.0)) {
{
Value dt_17522 = (co_await Rest{undefined});
if (truthy(({ const Value t21469 = get(S44_17512, NM(1083), SITE(13584)); ({ const Value t21470[] = {add(get(a2_17514, NM(7), SITE(13585)), Value((d_17516 * 1.1))), get(a2_17514, NM(493), SITE(13586)), get(a2_17514, NM(7), SITE(13587)), get(a2_17514, NM(493), SITE(13588))}; invoke(t21469, NM(1147), SITE(13589), t21470, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t21471 = a2_17514; const Value t21473 = get(t21471, NM(7), SITE(13590)); const Value t21474 = add(t21473, Value(((d_17516 * num(v_17521)) * num(dt_17522)))); set(t21471, NM(7), t21474, SITE(13591)); t21474; });
(void)({ const Value t21475 = get(a2_17514, NM(7), SITE(13592)); set(b_17515, NM(7), t21475, SITE(13593)); t21475; });
}
}
co_return undefined;
}
Value w1413(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1413(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64481
Value w1436(const Call& c) { (void)c;     Value a2_17567 = c[0]; 
return ({ const Value t21744 = a2_17567; ({ const Value t21745[] = {TX(1375), Value(3.0)}; invoke(t21744, NM(1131), SITE(13791), t21745, uint32_t(2)); }); });
}
// function 64538
static Sleeper g1453(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17598 = c[0]; 
Value a2_17599 = ({ const Value t21880 = S44_17598; ({ const Value t21881[] = {TX(1131), TX(13)}; invoke(t21880, NM(1129), SITE(13879), t21881, uint32_t(2)); }); });
(void)({ const Value t21882 = TX(1490); set(a2_17599, NM(84), t21882, SITE(13880)); t21882; });
(void)(co_await Each{({ const Value t21883 = a2_17599; ({ const Value t21884[] = {get(S44_17598, NM(7), SITE(13881)), get(S44_17598, NM(493), SITE(13882))}; invoke(t21883, NM(1127), SITE(13883), t21884, uint32_t(2)); }); })});
(void)({ const double t21885 = 1.0; set(a2_17599, NM(370), Value(t21885), SITE(13884)); t21885; });
(void)({ const Value t21886 = S44_17598; ({ const Value t21887[] = {({ const Value t21888 = a2_17599; ({ const Value t21889[] = {TX(1122), Value(6.0), made(SHAPE(181), {TX(1490)})}; invoke(t21888, NM(1131), SITE(13885), t21889, uint32_t(3)); }); })}; invoke(t21886, NM(453), SITE(13886), t21887, uint32_t(1)); }); });
Value m3_17600 = ({ const Value t21890 = S44_17598; ({ const Value t21891[] = {TX(1491), null, made(SHAPE(295), {add(element(get(S44_17598, NM(603), SITE(13887)), 1.0), Value(1.0)), Value((num(get(S44_17598, NM(493), SITE(13888))) - 0.1)), Value((-1.0))})}; invoke(t21890, NM(1130), SITE(13889), t21891, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21892 = m3_17600; ({ const Value t21893[] = {add(get(S44_17598, NM(7), SITE(13890)), Value(1.0)), Value((num(get(S44_17598, NM(493), SITE(13891))) - 0.1)), made(SHAPE(270), {Value(2.6)})}; invoke(t21892, NM(1127), SITE(13892), t21893, uint32_t(3)); }); })});
(void)({ const Value t21894 = TX(1032); set(m3_17600, NM(1152), t21894, SITE(13893)); t21894; });
(void)({ const Value t21895 = S44_17598; ({ const Value t21896[] = {TX(1031), Value((-14.0)), m3_17600}; invoke(t21895, NM(1113), SITE(13894), t21896, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21897 = S44_17598; ({ const Value t21898[] = {Value(2.0)}; invoke(t21897, NM(1069), SITE(13895), t21898, uint32_t(1)); }); })});
(void)({ const Value t21899 = TX(1491); set(m3_17600, NM(1152), t21899, SITE(13896)); t21899; });
(void)(co_await Each{({ const Value t21900 = m3_17600; ({ const Value t21901[] = {add(get(S44_17598, NM(7), SITE(13897)), Value(0.3)), Value((num(get(S44_17598, NM(493), SITE(13898))) - 0.1)), made(SHAPE(270), {Value(3.0)})}; invoke(t21900, NM(1127), SITE(13899), t21901, uint32_t(3)); }); })});
(void)({ const Value t21902 = ({ 0.0; undefined; }); set(a2_17599, NM(84), t21902, SITE(13900)); t21902; });
(void)({ const Value t21903 = S44_17598; ({ const Value t21904[] = {TX(1440), Value((-14.0)), a2_17599}; invoke(t21903, NM(1113), SITE(13901), t21904, uint32_t(3)); }); });
(void)({ const Value t21905 = S44_17598; ({ const Value t21906[] = {({ const Value t21907 = a2_17599; ({ const Value t21908[] = {TX(1382), Value(2.0)}; invoke(t21907, NM(1131), SITE(13902), t21908, uint32_t(2)); }); })}; invoke(t21905, NM(453), SITE(13903), t21906, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21909 = m3_17600; ({ const Value t21910[] = {add(get(S44_17598, NM(7), SITE(13904)), Value(3.4)), Value((num(get(S44_17598, NM(493), SITE(13905))) - 0.1)), made(SHAPE(270), {Value(3.4)})}; invoke(t21909, NM(1127), SITE(13906), t21910, uint32_t(3)); }); })});
(void)({ const Value t21911 = TX(1032); set(m3_17600, NM(1152), t21911, SITE(13907)); t21911; });
(void)({ const double t21912 = 1.0; set(m3_17600, NM(990), Value(t21912), SITE(13908)); t21912; });
(void)(co_await Each{({ const Value t21913 = S44_17598; ({ const Value t21914[] = {({ const Value t21915 = S44_17598; ({ const Value t21916[] = {Value(4.0), Value(8.0)}; invoke(t21915, NM(126), SITE(13909), t21916, uint32_t(2)); }); })}; invoke(t21913, NM(1069), SITE(13910), t21914, uint32_t(1)); }); })});
(void)({ const double t21917 = 0.0; set(m3_17600, NM(990), Value(t21917), SITE(13911)); t21917; });
(void)(co_await Each{({ const Value t21918 = a2_17599; ({ const Value t21919[] = {TX(1179), Value(2.4)}; invoke(t21918, NM(1131), SITE(13912), t21919, uint32_t(2)); }); })});
(void)({ const Value t21920 = TX(1491); set(m3_17600, NM(1152), t21920, SITE(13913)); t21920; });
(void)({ const Value t21921 = S44_17598; ({ const Value t21922[] = {({ const Value t21923 = Value(function(w1454, "", 0, {m3_17600, S44_17598}, 0)); call(t21923, undefined, nullptr, uint32_t(0)); })}; invoke(t21921, NM(453), SITE(13914), t21922, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21924 = a2_17599; ({ const Value t21925[] = {Value((-1.0))}; invoke(t21924, NM(143), SITE(13915), t21925, uint32_t(1)); }); })});
co_return undefined;
}
Value w1453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64997
Value w1525(const Call& c) { (void)c;   const Value S44_17753 = c.fn->held_()[0]; const Value v_17756 = c.fn->held_()[1];  Value r4_17757 = c[0]; Value i_17758 = c[1]; 
return ({ const Value t22880 = Value(function(w1526, "", 0, {S44_17753, i_17758, r4_17757, v_17756}, 0)); call(t22880, undefined, nullptr, uint32_t(0)); });
}
// function 65501
static Sleeper g1595(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17884 = c.fn->held_()[0]; Box* c2_17888 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_17886 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24097 = S44_17884; ({ const Value t24098[] = {Value(0.4)}; invoke(t24097, NM(1069), SITE(15367), t24098, uint32_t(1)); }); })});
(void)({ const bool t24099 = false; set(c2_17888->v, NM(1158), Value(t24099), SITE(15368)); t24099; });
if (truthy(get(c2_17888->v, NM(664), SITE(15369)))) {
(void)(co_await Each{({ const Value t24100 = c2_17888->v; ({ const Value t24101[] = {D11_17886, get(G.Z_2151, NM(496), SITE(15370)), made(SHAPE(281), {Value(true)})}; invoke(t24100, NM(1127), SITE(15371), t24101, uint32_t(3)); }); })});
}
(void)({ const Value t24102 = D11_17886; set(c2_17888->v, NM(7), t24102, SITE(15372)); t24102; });
(void)({ Value t24104 = c2_17888->v; ({ const Value t24103 = get(G.Z_2151, NM(496), SITE(15373)); set(t24104, NM(493), t24103, SITE(15374)); t24103; }); });
(void)({ const double t24105 = (-1.0); set(c2_17888->v, NM(370), Value(t24105), SITE(15375)); t24105; });
co_return undefined;
}
Value w1595(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1595(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65991
static Sleeper g1637(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18002 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t25059 = S44_18002; ({ const Value t25060[] = {Value(6.0)}; invoke(t25059, NM(1069), SITE(16049), t25060, uint32_t(1)); }); })});
if (truthy(get(get(S44_18002, NM(1083), SITE(16050)), NM(673), SITE(16051)))) {
(void)({ const Value t25061 = get(get(S44_18002, NM(1083), SITE(16052)), NM(673), SITE(16053)); ({ const Value t25062[] = {Value(9.0)}; invoke(t25061, NM(1160), SITE(16054), t25062, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t25063[] = {S44_18002, Value(2.0)}; call(G.panic_7489, undefined, t25063, uint32_t(2)); })});
co_return undefined;
}
Value w1637(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1637(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66346
Value w1677(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18101 = c.fn->held_()[0]; const Value k_18104 = c.fn->held_()[1]; const Value T6_18103 = c.fn->held_()[2];  Value i_18106 = c[0]; 
return ({ const Value t25680 = S44_18101; ({ const Value t25681[] = {k_18104, null, made(SHAPE(274), {({ Value t25682 = add(get(T6_18103, NM(7), SITE(16445)), Value(2.4)); add(t25682, Value((num(i_18106) * 0.5))); }), Value(({ double t25683 = (G.TZ_2106 - 0.5); (t25683 + (num(i_18106) * 0.12)); })), Value((equal(k_18104, TX(1451)) ? 0.8 : 0.85))})}; invoke(t25680, NM(1130), SITE(16446), t25681, uint32_t(3)); }); });
}
// function 66741
static Sleeper g1730(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18247 = c[0]; 
Value a2_18248 = ({ const Value t26546 = S44_18247; ({ const Value t26547[] = {({ const Value t26548 = S44_18247; ({ const Value t26549[] = {TX(53), TX(1118), TX(1119)}; invoke(t26548, NM(1128), SITE(17002), t26549, uint32_t(3)); }); }), ({ const Value t26550 = S44_18247; ({ const Value t26551[] = {TX(13), TX(9)}; invoke(t26550, NM(1128), SITE(17003), t26551, uint32_t(2)); }); })}; invoke(t26546, NM(1129), SITE(17004), t26547, uint32_t(2)); }); });
(void)({ const double t26552 = 2.0; set(a2_18248, NM(297), Value(t26552), SITE(17005)); t26552; });
(void)({ const Value t26553 = TX(1680); set(a2_18248, NM(469), t26553, SITE(17006)); t26553; });
(void)({ const Value t26554 = TX(1681); set(a2_18248, NM(460), t26554, SITE(17007)); t26554; });
(void)(co_await Each{({ const Value t26555 = a2_18248; ({ const Value t26556[] = {get(S44_18247, NM(7), SITE(17008)), get(S44_18247, NM(493), SITE(17009)), made(SHAPE(270), {Value(0.7)})}; invoke(t26555, NM(1127), SITE(17010), t26556, uint32_t(3)); }); })});
{ double i_18250 = 0.0;
for (; (i_18250 < 4.0); (i_18250 = (i_18250 + 1.0))) {
{
(void)(co_await Each{({ const Value t26558 = a2_18248; ({ const Value t26559[] = {TX(1414), ({ const Value t26560 = S44_18247; ({ const Value t26561[] = {Value(5.0), Value(10.0)}; invoke(t26560, NM(126), SITE(17011), t26561, uint32_t(2)); }); }), made(SHAPE(272), {Value((truthy(({ const Value t26562 = S44_18247; ({ const Value t26563[] = {Value(0.5)}; invoke(t26562, NM(124), SITE(17012), t26563, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t26558, NM(1131), SITE(17013), t26559, uint32_t(3)); }); })});
if (truthy(({ const Value t26564 = S44_18247; ({ const Value t26565[] = {Value(0.5)}; invoke(t26564, NM(124), SITE(17014), t26565, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26566 = a2_18248; ({ const Value t26567[] = {TX(1376), Value(4.0), made(SHAPE(181), {TX(1663)})}; invoke(t26566, NM(1131), SITE(17015), t26567, uint32_t(3)); }); })});
}
}
} }
Value b_18249 = ({ const Value t26568 = S44_18247; ({ const Value t26569[] = {TX(1399), TX(13)}; invoke(t26568, NM(1129), SITE(17016), t26569, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26570 = b_18249; ({ const Value t26571[] = {Value((num(get(S44_18247, NM(7), SITE(17017))) - 1.0)), get(S44_18247, NM(493), SITE(17018)), made(SHAPE(281), {Value(true)})}; invoke(t26570, NM(1127), SITE(17019), t26571, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26572 = S44_18247; ({ const Value t26573[] = {({ const Value t26574 = a2_18248; ({ const Value t26575[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t26574, NM(1131), SITE(17020), t26575, uint32_t(3)); }); }), ({ const Value t26576 = b_18249; ({ const Value t26577[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t26576, NM(1131), SITE(17021), t26577, uint32_t(3)); }); })}; invoke(t26572, NM(292), SITE(17022), t26573, uint32_t(2)); }); })});
(void)({ const Value t26578 = S44_18247; ({ const Value t26579[] = {({ const Value t26580 = b_18249; ({ const Value t26581[] = {Value((-1.0))}; invoke(t26580, NM(143), SITE(17023), t26581, uint32_t(1)); }); })}; invoke(t26578, NM(453), SITE(17024), t26579, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26582 = a2_18248; ({ const Value t26583[] = {Value(0.0), made(SHAPE(270), {Value(0.7)})}; invoke(t26582, NM(143), SITE(17025), t26583, uint32_t(2)); }); })});
co_return undefined;
}
Value w1730(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1730(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67141
static Sleeper g1765(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18384 = c[0]; 
Value l_18385 = ({ const Value t27380[] = {S44_18384, listed({TX(1342), TX(1119), TX(1168), TX(53)}), ({ const Value t27381 = S44_18384; ({ const Value t27382[] = {Value(2.0), Value(3.0)}; invoke(t27381, NM(1128), SITE(17548), t27382, uint32_t(2)); }); })}; call(G.group4_2147, undefined, t27380, uint32_t(3)); });
(void)(co_await Each{({ const Value t27383 = S44_18384; ({ Arr* t27384 = array(1); spread(t27384, ({ const Value t27385 = l_18385; ({ const Value t27386[] = {Value(function(w1766, "", 2, {l_18385, S44_18384}, 2))}; invoke(t27385, NM(16), SITE(17549), t27386, uint32_t(1)); }); })); const Value t27384r = invoke(t27383, NM(292), SITE(17550), t27384->a, uint32_t(t27384->n)); keep(t27384); t27384r; }); })});
co_return undefined;
}
Value w1765(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1765(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68890
Value w1842(const Call& c) { (void)c;     Value a2_18636 = c[0]; 
return ({ const Value t28932 = a2_18636; ({ const Value t28933[] = {TX(1129), Value(6.0), made(SHAPE(272), {Value(1.0)})}; invoke(t28932, NM(1131), SITE(18541), t28933, uint32_t(3)); }); });
}
// function 68896
static Sleeper g1845(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18639 = c[0]; 
const Value t28939 = listOf(({ const Value t28938[] = {S44_18639, TX(1126), Value(2.0), TX(13), Value(1.7)}; call(G.group5_2164, undefined, t28938, uint32_t(5)); })); Value a2_18640 = element(t28939, 0.0); Value b_18641 = element(t28939, 1.0); Value c2_18642 = ({ const Value t28940 = S44_18639; ({ const Value t28941[] = {TX(1119), TX(13)}; invoke(t28940, NM(1129), SITE(18544), t28941, uint32_t(2)); }); }); Value g_18643 = ({ const Value t28942 = S44_18639; ({ const Value t28943[] = {TX(1771), Value((num(get(a2_18640, NM(7), SITE(18545))) - 0.85)), get(S44_18639, NM(493), SITE(18546)), made(SHAPE(8), {Value(0.5)})}; invoke(t28942, NM(411), SITE(18547), t28943, uint32_t(4)); }); });
(void)({ const Value t28947 = ({ const Value t28946 = ({ const Value t28945 = ({ const Value t28944 = TX(1375); set(b_18641, NM(361), t28944, SITE(18548)); t28944; }); set(a2_18640, NM(361), t28945, SITE(18549)); t28945; }); set(b_18641, NM(723), t28946, SITE(18550)); t28946; }); set(a2_18640, NM(723), t28947, SITE(18551)); t28947; });
(void)({ const Value t28948 = c2_18642; const Value t28950 = get(t28948, NM(7), SITE(18552)); const double t28951 = (num(t28950) - 5.0); set(t28948, NM(7), Value(t28951), SITE(18553)); t28951; });
Value tie_18644 = ({ const Value t28952 = S44_18639; ({ const Value t28953[] = {({ const Value t28954 = Value(function(w1846, "", 0, {g_18643, a2_18640, b_18641}, 0)); call(t28954, undefined, nullptr, uint32_t(0)); })}; invoke(t28952, NM(453), SITE(18554), t28953, uint32_t(1)); }); });
(void)({ tie_18644; undefined; });
(void)(co_await Each{({ const Value t28955 = S44_18639; ({ const Value t28956[] = {({ const Value t28957 = a2_18640; ({ const Value t28958[] = {add(get(S44_18639, NM(7), SITE(18555)), Value(0.85)), get(S44_18639, NM(493), SITE(18556)), made(SHAPE(292), {Value(0.6), Value(true)})}; invoke(t28957, NM(1127), SITE(18557), t28958, uint32_t(3)); }); }), ({ const Value t28959 = b_18641; ({ const Value t28960[] = {Value((num(get(S44_18639, NM(7), SITE(18558))) - 0.85)), get(S44_18639, NM(493), SITE(18559)), made(SHAPE(292), {Value(0.6), Value(true)})}; invoke(t28959, NM(1127), SITE(18560), t28960, uint32_t(3)); }); })}; invoke(t28955, NM(292), SITE(18561), t28956, uint32_t(2)); }); })});
(void)({ const double t28961 = 0.02; set(g_18643, NM(145), Value(t28961), SITE(18562)); t28961; });
(void)({ const double t28963 = ({ const double t28962 = 0.0; set(b_18641, NM(723), Value(t28962), SITE(18563)); t28962; }); set(a2_18640, NM(723), Value(t28963), SITE(18564)); t28963; });
(void)(co_await Each{({ const Value t28964 = S44_18639; ({ const Value t28965[] = {({ const Value t28966 = a2_18640; ({ const Value t28967[] = {TX(1507), Value(3.0)}; invoke(t28966, NM(1131), SITE(18565), t28967, uint32_t(2)); }); }), ({ const Value t28968 = b_18641; ({ const Value t28969[] = {TX(1129), Value(3.0)}; invoke(t28968, NM(1131), SITE(18566), t28969, uint32_t(2)); }); })}; invoke(t28964, NM(292), SITE(18567), t28965, uint32_t(2)); }); })});
(void)({ const Value t28970 = S44_18639; ({ const Value t28971[] = {({ const Value t28972 = c2_18642; ({ const Value t28973[] = {Value((num(get(S44_18639, NM(7), SITE(18568))) - 2.4)), get(S44_18639, NM(493), SITE(18569)), G.slow3_2163}; invoke(t28972, NM(1127), SITE(18570), t28973, uint32_t(3)); }); })}; invoke(t28970, NM(453), SITE(18571), t28971, uint32_t(1)); }); });
(void)({ const double t28974 = 1.0; set(g_18643, NM(66), Value(t28974), SITE(18572)); t28974; });
(void)({ const Value t28975 = S44_18639; ({ const Value t28976[] = {TX(1583), Value((-20.0)), g_18643}; invoke(t28975, NM(1113), SITE(18573), t28976, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28977 = S44_18639; ({ const Value t28978[] = {({ const Value t28979 = a2_18640; ({ const Value t28980[] = {TX(286), Value(1.6)}; invoke(t28979, NM(1131), SITE(18574), t28980, uint32_t(2)); }); }), ({ const Value t28981 = b_18641; ({ const Value t28982[] = {TX(286), Value(1.6)}; invoke(t28981, NM(1131), SITE(18575), t28982, uint32_t(2)); }); })}; invoke(t28977, NM(292), SITE(18576), t28978, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28983 = c2_18642; ({ const Value t28984[] = {TX(925), Value(2.0), made(SHAPE(272), {Value(1.0)})}; invoke(t28983, NM(1131), SITE(18577), t28984, uint32_t(3)); }); })});
(void)({ const double t28985 = 0.0; set(g_18643, NM(66), Value(t28985), SITE(18578)); t28985; });
(void)({ const double t28986 = 0.5; set(g_18643, NM(145), Value(t28986), SITE(18579)); t28986; });
(void)({ const Value t28988 = ({ const Value t28987 = TX(1375); set(b_18641, NM(723), t28987, SITE(18580)); t28987; }); set(a2_18640, NM(723), t28988, SITE(18581)); t28988; });
(void)(co_await Each{({ const Value t28989 = S44_18639; ({ const Value t28990[] = {({ const Value t28991 = a2_18640; ({ const Value t28992[] = {add(element(get(S44_18639, NM(603), SITE(18582)), 1.0), Value(4.0)), get(S44_18639, NM(493), SITE(18583)), made(SHAPE(292), {Value(1.0), Value(true)})}; invoke(t28991, NM(1127), SITE(18584), t28992, uint32_t(3)); }); }), ({ const Value t28993 = b_18641; ({ const Value t28994[] = {add(element(get(S44_18639, NM(603), SITE(18585)), 1.0), Value(2.3)), get(S44_18639, NM(493), SITE(18586)), made(SHAPE(292), {Value(1.0), Value(true)})}; invoke(t28993, NM(1127), SITE(18587), t28994, uint32_t(3)); }); }), ({ const Value t28995 = Value(function(w1847, "", 0, {S44_18639, c2_18642}, 0)); call(t28995, undefined, nullptr, uint32_t(0)); })}; invoke(t28989, NM(292), SITE(18588), t28990, uint32_t(3)); }); })});
(void)({ const bool t28998 = ({ const bool t28997 = ({ const bool t28996 = true; set(b_18641, NM(1135), Value(t28996), SITE(18589)); t28996; }); set(a2_18640, NM(1135), Value(t28997), SITE(18590)); t28997; }); set(g_18643, NM(1135), Value(t28998), SITE(18591)); t28998; });
(void)(co_await Each{({ const Value t28999 = c2_18642; ({ const Value t29000[] = {Value(1.0), G.slow3_2163}; invoke(t28999, NM(143), SITE(18592), t29000, uint32_t(2)); }); })});
co_return undefined;
}
Value w1845(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1845(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wide4 79764
Value f2128(Value open11_20973, double sm_20974, Value c2_20932, Value PX_20933, Value PY_20934, Value H7_20942) { 
for (Walk t34095(open11_20973); t34095.next();) { Value m3_21025 = t34095.now();
{
(void)f2126(m3_21025, sm_20974, c2_20932, PX_20933, PY_20934, H7_20942);
(void)({ const Value t34096 = c2_20932; invoke(t34096, NM(277), SITE(21977), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// slabs 79831
Value f2136(Value K2_21059, Value R6_21060, Value a2_21061, Value b_21062, Value calm2_21063, Value near15_21064, Value far8_21065) { Globals& G = *now_; 
const Value t34110 = K2_21059; needObject(t34110); Value c2_21066 = get(t34110, NM(186), SITE(21987)); Value PX_21067 = get(t34110, NM(592), SITE(21988)); Value PY_21068 = get(t34110, NM(593), SITE(21989)); Value world_21069 = get(t34110, NM(500), SITE(21990)); Value css12_21070 = get(t34110, NM(555), SITE(21991)); Value BLACK23_21071 = get(t34110, NM(1226), SITE(21992)); Value H7_21072 = get(world_21069, NM(42), SITE(21993)); Value Q6_21073 = ({ const Value t34111 = world_21069; ({ const Value t34112[] = {Value((num(add(a2_21061, b_21062)) / 2.0))}; invoke(t34111, NM(497), SITE(21994), t34112, uint32_t(1)); }); });
(void)({ const Value t34113 = c2_21066; invoke(t34113, NM(119), SITE(21995), nullptr, uint32_t(0)); });
{ double l_21074 = 1.0;
for (; ({ double t34115 = l_21074; less(Value(t34115), add(get(Q6_21073, NM(126), SITE(21996)), Value(0.5)), 0); }); (l_21074 = (l_21074 + 1.0))) {
(void)({ const Value t34116[] = {K2_21059, R6_21060, Value(({ double t34118 = G.OURS_289; (t34118 + ({ double t34117 = G.LANE_288; (t34117 * (l_21074 - 0.5)); })); })), Value(function(w2137, "", 1, {R6_21060, a2_21061, b_21062}, 2))}; call(G.path2_2536, undefined, t34116, uint32_t(4)); });
} }
(void)({ const Value t34120 = ({ const Value t34119[] = {BLACK23_21071, Value(0.28)}; call(css12_21070, undefined, t34119, uint32_t(2)); }); set(c2_21066, NM(289), t34120, SITE(21997)); t34120; });
(void)({ const double t34121 = 0.8; set(c2_21066, NM(290), Value(t34121), SITE(21998)); t34121; });
(void)({ const Value t34122 = c2_21066; invoke(t34122, NM(291), SITE(21999), nullptr, uint32_t(0)); });
if (less(calm2_21063, Value(0.03), 1)) {
{
(void)({ const Value t34123 = c2_21066; invoke(t34123, NM(119), SITE(22000), nullptr, uint32_t(0)); });
{ double X_21077 = (std::ceil((num(a2_21061) / 5.0)) * 5.0);
for (; less(Value(X_21077), b_21062, 2); (void)(X_21077 = (X_21077 + 5.0))) {
{
Value n3_21078 = ({ const Value t34125[] = {Value(X_21077)}; call(near15_21064, undefined, t34125, uint32_t(1)); }); Value e_21079 = ({ const Value t34126[] = {Value(X_21077)}; call(far8_21065, undefined, t34126, uint32_t(1)); }); Value y_21080 = ({ const Value t34127[] = {Value(X_21077)}; call(H7_21072, undefined, t34127, uint32_t(1)); });
(void)({ const Value t34128 = c2_21066; ({ const Value t34129[] = {({ const Value t34130[] = {Value(X_21077), n3_21078}; call(PX_21067, undefined, t34130, uint32_t(2)); }), ({ const Value t34131[] = {y_21080, n3_21078}; call(PY_21068, undefined, t34131, uint32_t(2)); })}; invoke(t34128, NM(326), SITE(22001), t34129, uint32_t(2)); }); });
(void)({ const Value t34132 = c2_21066; ({ const Value t34133[] = {({ const Value t34134[] = {Value(X_21077), e_21079}; call(PX_21067, undefined, t34134, uint32_t(2)); }), ({ const Value t34135[] = {y_21080, e_21079}; call(PY_21068, undefined, t34135, uint32_t(2)); })}; invoke(t34132, NM(276), SITE(22002), t34133, uint32_t(2)); }); });
}
} }
(void)({ const Value t34137 = ({ const Value t34136[] = {BLACK23_21071, Value((0.52 * num(calm2_21063)))}; call(css12_21070, undefined, t34136, uint32_t(2)); }); set(c2_21066, NM(289), t34137, SITE(22003)); t34137; });
(void)({ const double t34138 = 1.15; set(c2_21066, NM(290), Value(t34138), SITE(22004)); t34138; });
(void)({ const Value t34139 = c2_21066; invoke(t34139, NM(291), SITE(22005), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// max13 79986
double f2159(Value k_21253, Value M7_21162, Value Q6_21161) { 
double n3_21254 = 0.0;
{ double i_21255 = 0.0;
for (; less(Value(i_21255), M7_21162, 2); (void)(i_21255 = (i_21255 + 8.0))) {
(void)(n3_21254 = ({ double t34445 = n3_21254; Jmax(t34445, num(element(element(Q6_21161, i_21255), k_21253))); }));
} }
return std::ceil((n3_21254 - 0.02));
}
// function 83580
Value w2357(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38812 = c2_22022->v; invoke(t38812, NM(204), SITE(24671), nullptr, uint32_t(0)); });
}
// function 84713
Value w2433(const Call& c) { (void)c;     Value q2_23688 = c[0]; Value r4_23689 = c[1]; 
return add(q2_23688, element(r4_23689, 1.0));
}
// touch3 85975
Value f2527(Value X_24322, Value x_24323, Value aside7_24324, Value world_22024, Box* L5_22080, Box* facing_22067, Box* sunX_22064, Box* w_22027, Box* near15_22174) { Globals& G = *now_; if (missing(aside7_24324)) aside7_24324 = Value(0.0); 
double kin6_24325 = f60(world_22024, X_24322);
if ((kin6_24325 > 0.45)) {
return ({ const Value t42313[] = {Value(0.0), Value(1.0), Value((0.45 * num(({ const Value t42314[] = {Value(kin6_24325), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t42314, uint32_t(3)); })))), TX(2050)}; call(G.from2_597, undefined, t42313, uint32_t(4)); });
}
Value best2_24326 = ((less(get(L5_22080->v, NM(1439), SITE(26781)), Value(0.05), 1) && less(facing_22067->v, Value(0.05), 1)) ? ({ const Value t42315[] = {({ const Value t42316[] = {Value(({ double t42317 = (num(sunX_22064->v) - num(x_24323)); (t42317 / (num(w_22027->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp4_264, undefined, t42316, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L5_22080->v, NM(1439), SITE(26779)))) * num(facing_22067->v))), ({ const Value t42318[] = {get(L5_22080->v, NM(349), SITE(26780))}; call(G.hexOf2_2616, undefined, t42318, uint32_t(1)); })}; call(G.from2_597, undefined, t42315, uint32_t(4)); }) : null);
for (Walk t42319(near15_22174->v); t42319.next();) { Value t_24327 = t42319.now();
if ((((equal(get(t_24327, NM(83), SITE(26782)), TX(492)) && !truthy(get(t_24327, NM(484), SITE(26783)))) && less(X_24322, get(t_24327, NM(103), SITE(26784)), 1)) && less(X_24322, get(t_24327, NM(101), SITE(26785)), 0))) {
{
double N8_24328 = Jround((num(X_24322) / 35.0)); Value on14_24329 = ((less(Value((N8_24328 * 35.0)), add(get(t_24327, NM(103), SITE(26787)), Value(20.0)), 1) && ((N8_24328 * 35.0) < (num(get(t_24327, NM(101), SITE(26788))) - 20.0))) ? ({ const Value t42320[] = {L5_22080->v, ({ const Value t42321[] = {get(world_22024, NM(492), SITE(26786)), Value(1400.0), Value(N8_24328)}; call(G.hash_268, undefined, t42321, uint32_t(3)); })}; call(G.street_2593, undefined, t42320, uint32_t(2)); }) : Value(0.0)); double d_24330 = ((N8_24328 * 35.0) - num(X_24322)); double k2_24331 = ({ double t42324 = ({ double t42322 = (0.8 * num(on14_24329)); (t42322 * num(get(L5_22080->v, NM(65), SITE(26789)))); }); (t42324 * (1.0 - num(({ const Value t42323[] = {Value(std::fabs(d_24330)), Value(5.0), Value(17.0)}; call(G.ease_267, undefined, t42323, uint32_t(3)); })))); });
if (less(Value(k2_24331), ({ const Value t42328 = ({ Value t42326; t42326 = ({ const Value t42327 = best2_24326; if (t42327.none()) goto L42325; get(t42327, NM(152), SITE(26790)); }); L42325: t42326; }); truthy(t42328) ? t42328 : Value(0.04); }), 1)) {
(void)(best2_24326 = ({ const Value t42329[] = {Value(d_24330), Value(7.0), Value(k2_24331), ({ const Value t42330[] = {G.WARM11_2630}; call(G.hexOf2_2616, undefined, t42330, uint32_t(1)); })}; call(G.from2_597, undefined, t42329, uint32_t(4)); }));
}
}
}
}
if ((less(get(L5_22080->v, NM(65), SITE(26791)), Value(0.05), 1) && !truthy(kin6_24325))) {
for (Walk t42331(({ double t42332 = (num(X_24322) - 17.0); f930(world_22024, Value(t42332), add(X_24322, Value(17.0)), near15_22174->v); })); t42331.next();) { Value e_24332 = t42331.now();
{
double d_24333 = (num(get(e_24332, NM(103), SITE(26792))) - num(X_24322)); double k2_24334 = ({ double t42336 = ({ double t42334 = (less(get(e_24332, NM(271), SITE(26793)), Value(0.0), 0) ? 0.8 : 0.55); (t42334 * num(({ const Value t42333[] = {get(L5_22080->v, NM(65), SITE(26794)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t42333, uint32_t(3)); }))); }); (t42336 * (1.0 - num(({ const Value t42335[] = {Value(std::fabs(d_24333)), Value(5.0), Value(17.0)}; call(G.ease_267, undefined, t42335, uint32_t(3)); })))); });
if (less(Value(k2_24334), ({ const Value t42340 = ({ Value t42338; t42338 = ({ const Value t42339 = best2_24326; if (t42339.none()) goto L42337; get(t42339, NM(152), SITE(26795)); }); L42337: t42338; }); truthy(t42340) ? t42340 : Value(0.04); }), 1)) {
(void)(best2_24326 = ({ const Value t42341[] = {Value(d_24333), Value(7.0), Value(k2_24334), ({ const Value t42342[] = {(truthy(get(e_24332, NM(613), SITE(26796))) ? G.PALE2_1805 : G.SODIUM_1804)}; call(G.hexOf2_2616, undefined, t42342, uint32_t(1)); })}; call(G.from2_597, undefined, t42341, uint32_t(4)); }));
}
}
}
}
if ((less(aside7_24324, Value(2.0), 1) && less(get(L5_22080->v, NM(65), SITE(26797)), Value(0.05), 1))) {
{
for (Walk t42343(near15_22174->v); t42343.next();) { Value t_24335 = t42343.now();
if (equal(get(t_24335, NM(83), SITE(26798)), TX(54))) {
{
double k2_24336 = ({ double t42347 = ({ double t42345 = (0.75 * num(get(L5_22080->v, NM(65), SITE(26799)))); (t42345 * num(({ const Value t42344[] = {aside7_24324, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t42344, uint32_t(3)); }))); }); (t42347 * (1.0 - num(({ const Value t42346[] = {Value(std::fabs((num(X_24322) - num(get(t_24335, NM(103), SITE(26800)))))), Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t42346, uint32_t(3)); })))); });
if (less(Value(k2_24336), ({ const Value t42351 = ({ Value t42349; t42349 = ({ const Value t42350 = best2_24326; if (t42350.none()) goto L42348; get(t42350, NM(152), SITE(26801)); }); L42348: t42349; }); truthy(t42351) ? t42351 : Value(0.04); }), 1)) {
(void)(best2_24326 = ({ const Value t42352[] = {Value((num(get(t_24335, NM(103), SITE(26802))) - num(X_24322))), Value(9.0), Value(k2_24336), TX(2051)}; call(G.from2_597, undefined, t42352, uint32_t(4)); }));
}
}
}
}
}
}
return best2_24326;
}
// PY 81926
double f2572(Value H7_24649, Value z_24650, Box* yh_22055, Box* H0_22052, Box* f3_22043, Box* dz_22035) { 
return (num(yh_22055->v) - ({ double t43069 = ((num(H7_24649) - num(H0_22052->v)) * num(f3_22043->v)); (t43069 / num(add(z_24650, dz_22035->v))); }));
}
Value w2572(const Call& c) { (void)c; Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2572(c[0], c[1], yh_22055, H0_22052, f3_22043, dz_22035)); }
// function 81931
Value w2577(const Call& c) { Globals& G = *now_; (void)c;     Value d_24659 = c[0]; 
return Value((num(d_24659) - ({ double t43077 = G.TAU35_2617; (t43077 * Jround((num(d_24659) / G.TAU35_2617))); })));
}
// get 81967
Value w2600(const Call& c) { (void)c;   Box* moves_24690 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22037 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_24690->v = Value(true));
return time_22037->v;
}
// slipNear 82512
Value f2627(double X_24832, Box* stop2_22178) { Globals& G = *now_; 
return (truthy(({ const Value t43361 = stop2_22178->v; !truthy(t43361) ? t43361 : Value(({ double t43360 = std::fabs((X_24832 - num(get(stop2_22178->v, NM(103), SITE(27381))))); less(Value(t43360), add(get(G.STOP_1480, NM(123), SITE(27382)), Value(36.0)), 0); })); })) ? ({ const Value t43359[] = {Value((X_24832 - num(get(stop2_22178->v, NM(103), SITE(27380)))))}; call(G.verge_2011, undefined, t43359, uint32_t(1)); }) : Value(99.0));
}
// r4 89878
Value f2762(double n4_25548, Value o_25527) { Globals& G = *now_; 
return ({ const Value t44554[] = {get(o_25527, NM(492), SITE(28280)), Value(n4_25548)}; call(G.hash_268, undefined, t44554, uint32_t(2)); });
}
// footAt2 89996
Value f2776(Value i_25640, Value i0_25617, Value feet4_25631, Value Rw_25630, Value K2_25614, Value n3_25615, Value z_25616) { Globals& G = *now_; 
double u_25641 = (num(add(i0_25617, i_25640)) / 32.0); double b_25642 = std::floor(u_25641);
return ({ const Value t44716[] = {f2775(b_25642, feet4_25631, Rw_25630, K2_25614, n3_25615, z_25616), f2775((b_25642 + 1.0), feet4_25631, Rw_25630, K2_25614, n3_25615, z_25616), Value((u_25641 - b_25642))}; call(G.mix3_265, undefined, t44716, uint32_t(3)); });
}
// skyline2 92034
Value f2868(Value K2_26316, Value zr_26317) { Globals& G = *now_; 
const Value t46023 = K2_26316; needObject(t46023); Value world_26318 = get(t46023, NM(500), SITE(29155)); Value sd_26319 = get(world_26318, NM(492), SITE(29156)); Value on14_26320 = ({ const Value t46024[] = {K2_26316, TX(2108)}; call(G.share3_2893, undefined, t46024, uint32_t(2)); }); Value towns2_26321 = ({ const Value t46025 = get(K2_26316, NM(450), SITE(29157)); ({ const Value t46026[] = {Value(function(w2869, "", 1, {}, 2))}; invoke(t46025, NM(70), SITE(29158), t46026, uint32_t(1)); }); }); Value great__26322 = ({ const Value t46027 = towns2_26321; ({ const Value t46028[] = {Value(function(w2870, "", 1, {K2_26316}, 2))}; invoke(t46027, NM(206), SITE(29159), t46028, uint32_t(1)); }); });
Value set__26324 = (equal(zr_26317, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_26317, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t46029(set__26324); t46029.next();) { const Value t46030 = listOf(t46029.now()); Value z_26332 = element(t46030, 0.0); Value G22_26333 = element(t46030, 1.0); Value lo_26334 = element(t46030, 2.0); Value hi_26335 = element(t46030, 3.0); Value w0_26336 = element(t46030, 4.0); Value w1_26337 = element(t46030, 5.0); Value p_26338 = element(t46030, 6.0);
{
double m3_26339 = ({ Value t46031 = get(K2_26316, NM(116), SITE(29160)); (num(t46031) / num(add(z_26332, get(K2_26316, NM(587), SITE(29161))))); }); Value xl_26340 = ({ const Value t46032 = K2_26316; ({ const Value t46033[] = {get(K2_26316, NM(103), SITE(29162)), z_26332}; invoke(t46032, NM(592), SITE(29163), t46033, uint32_t(2)); }); }); double a2_26341 = (std::floor((({ Value t46034 = get(K2_26316, NM(103), SITE(29164)); (num(t46034) - ((num(xl_26340) - num(get(get(K2_26316, NM(476), SITE(29165)), NM(7), SITE(29166)))) / m3_26339)); }) / num(G22_26333))) - 2.0); double b_26342 = (std::ceil((num(({ Value t46035 = get(K2_26316, NM(103), SITE(29167)); add(t46035, Value(((num(get(K2_26316, NM(595), SITE(29168))) - num(xl_26340)) / m3_26339))); })) / num(G22_26333))) + 1.0);
{ Box* g_26343 = box(Value(a2_26341));
for (bool t46036 = false;; t46036 = true) { if (t46036) { g_26343 = box(g_26343->v); (g_26343->v = Value((num(g_26343->v) + 1.0)));
 } if (!less(g_26343->v, Value(b_26342), 2)) break;
{
Value r4_26344 = Value(function(w2874, "r4", 1, {sd_26319, zr_26317, Value(reinterpret_cast<uint64_t>(g_26343), 0)}, 2)); double X_26345 = (num(({ Value t46037 = g_26343->v; add(t46037, Value((0.24 * num(f2874(Value(1.0), sd_26319, zr_26317, g_26343))))); })) * num(G22_26333)); Value W9_26346 = ({ const Value t46038[] = {w0_26336, w1_26337, f2874(Value(2.0), sd_26319, zr_26317, g_26343)}; call(G.mix3_265, undefined, t46038, uint32_t(3)); }); Value H7_26347 = ({ const Value t46039[] = {lo_26334, hi_26335, Value(Jpow(num(f2874(Value(3.0), sd_26319, zr_26317, g_26343)), 1.3))}; call(G.mix3_265, undefined, t46039, uint32_t(3)); });
if ((((less(f2874(Value(0.0), sd_26319, zr_26317, g_26343), p_26338, 1) || less(({ const Value t46040[] = {Value((X_26345 + (num(W9_26346) / 2.0)))}; call(on14_26320, undefined, t46040, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t46041 = towns2_26321; ({ const Value t46042[] = {Value(function(w2875, "", 1, {Value(X_26345), W9_26346}, 2))}; invoke(t46041, NM(73), SITE(29169), t46042, uint32_t(1)); }); }))) || !f2871(X_26345, W9_26346, z_26332, great__26322, K2_26316))) {
continue;
}
Value x_26348 = ({ const Value t46043 = K2_26316; ({ const Value t46044[] = {Value(X_26345), z_26332}; invoke(t46043, NM(592), SITE(29170), t46044, uint32_t(2)); }); }); Value y_26349 = add(({ const Value t46045 = K2_26316; ({ const Value t46046[] = {({ const Value t46047 = get(K2_26316, NM(104), SITE(29171)); ({ const Value t46048[] = {Value((X_26345 + (num(W9_26346) / 2.0))), z_26332}; invoke(t46047, NM(81), SITE(29172), t46048, uint32_t(2)); }); }), z_26332}; invoke(t46045, NM(593), SITE(29173), t46046, uint32_t(2)); }); }), Value(2.0));
if ((less(x_26348, add(get(K2_26316, NM(595), SITE(29174)), Value(20.0)), 1) || ({ Value t46049 = add(x_26348, Value((num(W9_26346) * m3_26339))); less(t46049, Value((num(get(get(K2_26316, NM(476), SITE(29175)), NM(7), SITE(29176))) - 20.0)), 0); }))) {
continue;
}
double s2_26350 = double(i32(num(add(Value((num(g_26343->v) * 13.0)), zr_26317))) & i32(1023.0));
(void)({ const Value t46050 = K2_26316; ({ const Value t46051[] = {glue({TX(1718), zr_26317, TX(115), g_26343->v}), x_26348, y_26349, Value(m3_26339), listed({Value((-2.0)), add(H7_26347, Value(6.0)), add(W9_26346, Value(3.0)), Value((equal(zr_26317, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2876, "", 2, {zr_26317, W9_26346, H7_26347, Value(s2_26350), world_26318, Value(X_26345), towns2_26321, G22_26333, Value(reinterpret_cast<uint64_t>(g_26343), 0), sd_26319}, 2)), Value(function(w2877, "", 1, {x_26348, y_26349, Value(m3_26339), z_26332, r4_26344}, 2))}; invoke(t46050, NM(400), SITE(29177), t46051, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// function 92140
Value w2886(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26393 = c.fn->held_()[0]; const Value d_26394 = c.fn->held_()[1];  Value P15_26395 = c[0]; Value r4_26396 = c[1]; Value i_26397 = c[2]; Value X_26398 = c[3]; Value Q6_26399 = c[4]; Value K3_26400 = c[5]; Value on14_26401 = c[6]; 
Value k_26402 = ({ const Value t46185[] = {K3_26400, i_26397}; call(G.kindOf5_2930, undefined, t46185, uint32_t(2)); }); Value C7_26403 = ({ Value t46187 = G.NEON2_2822; element(t46187, ({ Value t46186 = G.COLS2_2857; element(t46186, Jmod((Jmod(num(i_26397), 6.0) + 6.0), 6.0)); })); }); Value D11_26404 = ({ Value t46189 = G.NEON2_2822; element(t46189, ({ Value t46188 = G.COLS2_2857; element(t46188, Jmod((Jmod(((num(i_26397) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_26405 = ({ const Value t46190[] = {K3_26400}; call(G.near5_2823, undefined, t46190, uint32_t(1)); });
if (less(k_26402, Value(0.24), 0)) {
{
double w_26406 = 21.0; double h4_26407 = 5.2; Value q2_26408 = ({ Value t46192 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t46192, double(i32((num(({ const Value t46191[] = {Value(1.0)}; call(r4_26396, undefined, t46191, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t46193 = P15_26395; ({ const Value t46194[] = {Value(0.0), Value(0.0), Value(w_26406), Value(h4_26407), q2_26408}; invoke(t46193, NM(476), SITE(29265), t46194, uint32_t(5)); }); });
{ double e_26409 = 0.0;
for (; (e_26409 < 3.0); (e_26409 = (e_26409 + 1.0))) {
{
double a2_26410 = (0.5 + (e_26409 * 7.0)); Value n3_26411 = ({ Value t46197 = G.SMALL4_2925; element(t46197, Jmod((Jmod(({ double t46196 = (num(i_26397) * 3.0); (t46196 + e_26409); }), 10.0) + 10.0), 10.0)); }); Value cc_26412 = ({ Value t46199 = G.NEON2_2822; element(t46199, ({ Value t46198 = G.COLS2_2857; element(t46198, Jmod((Jmod(num(add(i_26397, Value(e_26409))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t46200 = P15_26395; ({ const Value t46201[] = {Value(a2_26410), Value(0.5), Value(5.9), Value(2.4), ({ const Value t46202 = K3_26400; ({ const Value t46203[] = {({ const Value t46204 = K3_26400; ({ const Value t46205[] = {({ const Value t46206 = L5_26393; ({ const Value t46207[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t46206, NM(193), SITE(29266), t46207, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t46208 = L5_26393; ({ const Value t46209[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46208, NM(220), SITE(29267), t46209, uint32_t(4)); }); }))))}; invoke(t46204, NM(556), SITE(29268), t46205, uint32_t(3)); }); })}; invoke(t46202, NM(555), SITE(29269), t46203, uint32_t(1)); }); })}; invoke(t46200, NM(476), SITE(29270), t46201, uint32_t(5)); }); });
(void)({ const Value t46210[] = {K3_26400, P15_26395, Value(a2_26410), Value(0.5), Value(5.9), Value(2.4), made(SHAPE(91), {n3_26411, Value(({ double t46211 = (num(i_26397) * 3.0); (t46211 + e_26409); })), ({ const Value t46212 = L5_26393; ({ const Value t46213[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t46212, NM(220), SITE(29271), t46213, uint32_t(4)); }); })})}; call(G.goods_7368, undefined, t46210, uint32_t(7)); });
(void)({ const Value t46214 = P15_26395; ({ const Value t46215[] = {listed({listed({listed({Value((a2_26410 + 2.0)), Value(0.5)}), listed({Value((a2_26410 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_26410 + 4.0)), Value(0.5)}), listed({Value((a2_26410 + 4.0)), Value(2.9)})})}), get(P15_26395, NM(190), SITE(29272)), Value(0.8)}; invoke(t46214, NM(210), SITE(29273), t46215, uint32_t(3)); }); });
(void)({ const Value t46216 = P15_26395; ({ const Value t46217[] = {Value((a2_26410 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t46216, NM(476), SITE(29274), t46217, uint32_t(5)); }); });
(void)({ const Value t46218[] = {K3_26400, Q6_26399, n3_26411, Value((a2_26410 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_26411, SITE(29275)))))), cc_26412, ((e_26409 == 1.0) ? on14_26401 : Value(1.0))}; call(G.neonText_2828, undefined, t46218, uint32_t(8)); });
}
} }
(void)({ const Value t46219 = P15_26395; ({ const Value t46220[] = {Value((-0.2)), Value(h4_26407), Value((w_26406 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t46219, NM(476), SITE(29276), t46220, uint32_t(5)); }); });
}
} else {
if (less(k_26402, Value(0.42), 0)) {
{
double h4_26413 = (11.0 + (3.0 * num(({ const Value t46221[] = {Value(2.0)}; call(r4_26396, undefined, t46221, uint32_t(1)); })))); double w_26414 = 7.4; Value q2_26415 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t46222 = P15_26395; ({ const Value t46223[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_26413 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46222, NM(476), SITE(29277), t46223, uint32_t(5)); }); });
(void)({ const Value t46224 = P15_26395; ({ const Value t46225[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_26413 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46224, NM(476), SITE(29278), t46225, uint32_t(5)); }); });
(void)({ const Value t46226 = P15_26395; ({ const Value t46227[] = {Value((10.0 - (w_26414 / 2.0))), Value((h4_26413 - 6.4)), Value(w_26414), Value(6.4), q2_26415}; invoke(t46226, NM(476), SITE(29279), t46227, uint32_t(5)); }); });
Value n3_26416 = ({ const Value t46228[] = {i_26397}; call(G.signName_2928, undefined, t46228, uint32_t(1)); });
(void)({ const Value t46229[] = {K3_26400, Q6_26399, n3_26416, Value(10.0), Value((h4_26413 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_26416, SITE(29280)))))), C7_26403, on14_26401}; call(G.neonText_2828, undefined, t46229, uint32_t(8)); });
(void)({ const Value t46230 = P15_26395; ({ const Value t46231[] = {Value(((10.0 - (w_26414 / 2.0)) + 0.4)), Value((h4_26413 - 5.9)), Value((w_26414 - 0.8)), Value(3.0), ({ const Value t46232 = K3_26400; ({ const Value t46233[] = {({ const Value t46234 = K3_26400; ({ const Value t46235[] = {({ const Value t46236 = L5_26393; ({ const Value t46237[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t46236, NM(193), SITE(29281), t46237, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_26394)))}; invoke(t46234, NM(556), SITE(29282), t46235, uint32_t(3)); }); })}; invoke(t46232, NM(555), SITE(29283), t46233, uint32_t(1)); }); })}; invoke(t46230, NM(476), SITE(29284), t46231, uint32_t(5)); }); });
(void)({ const Value t46238 = P15_26395; ({ const Value t46239[] = {({ Value t46241 = listed({TX(2120), TX(2121), TX(2122), TX(2123)}); element(t46241, double(i32((num(({ const Value t46240[] = {Value(3.0)}; call(r4_26396, undefined, t46240, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_26413 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t46238, NM(39), SITE(29285), t46239, uint32_t(5)); }); });
(void)({ const Value t46242 = P15_26395; ({ const Value t46243[] = {({ Value t46245 = listed({TX(2124), TX(2125), TX(2126), TX(2127)}); element(t46245, double(i32((num(({ const Value t46244[] = {Value(4.0)}; call(r4_26396, undefined, t46244, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_26413 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t46242, NM(39), SITE(29286), t46243, uint32_t(5)); }); });
(void)({ const Value t46246[] = {K3_26400, Q6_26399, listed({listed({listed({Value((10.0 - (w_26414 / 2.0))), Value((h4_26413 - 6.4))}), listed({Value((10.0 - (w_26414 / 2.0))), Value(h4_26413)}), listed({Value((10.0 + (w_26414 / 2.0))), Value(h4_26413)}), listed({Value((10.0 + (w_26414 / 2.0))), Value((h4_26413 - 6.4))}), listed({Value((10.0 - (w_26414 / 2.0))), Value((h4_26413 - 6.4))})})}), D11_26404, Value(1.6)}; call(G.tube5_2827, undefined, t46246, uint32_t(5)); });
(void)({ const Value t46247[] = {K3_26400, P15_26395, Value(function(w2887, "", 2, {Value(w_26414), Value(h4_26413)}, 2))}; call(G.alive_2608, undefined, t46247, uint32_t(3)); });
(void)({ const Value t46248 = P15_26395; ({ const Value t46249[] = {Value(2.0), Value(0.0), Value(1.4), TX(24), Value(double(i32(num(i_26397)) & i32(3.0)))}; invoke(t46248, NM(574), SITE(29287), t46249, uint32_t(5)); }); });
(void)({ const Value t46250[] = {P15_26395, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_26397)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46250, uint32_t(5)); });
(void)({ const Value t46251[] = {P15_26395, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_26397, Value(5.0)))) & i32(15.0)))}; call(G.palm2_2703, undefined, t46251, uint32_t(5)); });
}
} else {
if (less(k_26402, Value(0.56), 0)) {
{
(void)({ const Value t46252 = P15_26395; ({ const Value t46253[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46252, NM(476), SITE(29288), t46253, uint32_t(5)); }); });
(void)({ const Value t46254 = P15_26395; ({ const Value t46255[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t46256 = P15_26395; ({ const Value t46257[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t46256, NM(565), SITE(29289), t46257, uint32_t(1)); }); })}; invoke(t46254, NM(562), SITE(29290), t46255, uint32_t(2)); }); });
(void)({ const Value t46258 = P15_26395; ({ const Value t46259[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46258, NM(562), SITE(29291), t46259, uint32_t(2)); }); });
(void)({ const Value t46260 = P15_26395; ({ const Value t46261[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t46260, NM(476), SITE(29292), t46261, uint32_t(5)); }); });
(void)({ const Value t46262 = P15_26395; ({ const Value t46263[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t46264 = P15_26395; ({ const Value t46265[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t46264, NM(565), SITE(29293), t46265, uint32_t(1)); }); })}; invoke(t46262, NM(562), SITE(29294), t46263, uint32_t(2)); }); });
(void)({ const Value t46266 = P15_26395; ({ const Value t46267[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t46266, NM(562), SITE(29295), t46267, uint32_t(2)); }); });
(void)({ const Value t46268 = P15_26395; ({ const Value t46269[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_26397)) & i32(255.0))), made(SHAPE(513), {Value(1.0)})}; invoke(t46268, NM(569), SITE(29296), t46269, uint32_t(10)); }); });
(void)({ const Value t46270 = P15_26395; ({ const Value t46271[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_26397)) & i32(255.0))), made(SHAPE(513), {Value(1.0)})}; invoke(t46270, NM(569), SITE(29297), t46271, uint32_t(10)); }); });
Value h4_26420 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t46272[] = {K3_26400, Q6_26399, listed({h4_26420}), get(G.NEON2_2822, NM(1027), SITE(29298)), Value(1.7)}; call(G.tube5_2827, undefined, t46272, uint32_t(5)); });
(void)({ const Value t46273 = P15_26395; ({ const Value t46274[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t46273, NM(476), SITE(29299), t46274, uint32_t(5)); }); });
(void)({ const Value t46275 = P15_26395; ({ const Value t46276[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t46275, NM(476), SITE(29300), t46276, uint32_t(5)); }); });
(void)({ const Value t46277[] = {K3_26400, Q6_26399, TX(2128), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_2822, NM(1027), SITE(29301)), on14_26401}; call(G.neonText_2828, undefined, t46277, uint32_t(8)); });
(void)({ const Value t46278 = P15_26395; ({ const Value t46279[] = {Value(15.0), Value(0.0), Value(1.1), TX(24), Value(1.0)}; invoke(t46278, NM(574), SITE(29302), t46279, uint32_t(5)); }); });
}
} else {
if (less(k_26402, Value(0.7), 0)) {
{
double n3_26421 = 5.0; double h4_26422 = (2.9 * n3_26421);
{ double e_26423 = 0.0;
for (; (e_26423 < n3_26421); (e_26423 = (e_26423 + 1.0))) {
{
(void)({ const Value t46281 = P15_26395; ({ const Value t46282[] = {Value(1.0), Value((e_26423 * 2.9)), Value(21.0), Value(2.9), ({ const Value t46283 = K3_26400; ({ const Value t46284[] = {({ const Value t46285 = K3_26400; ({ const Value t46286[] = {({ const Value t46287 = L5_26393; ({ const Value t46288[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t46287, NM(193), SITE(29303), t46288, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t46289 = L5_26393; ({ const Value t46290[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t46289, NM(220), SITE(29304), t46290, uint32_t(4)); }); }))))}; invoke(t46285, NM(556), SITE(29305), t46286, uint32_t(3)); }); })}; invoke(t46283, NM(555), SITE(29306), t46284, uint32_t(1)); }); })}; invoke(t46281, NM(476), SITE(29307), t46282, uint32_t(5)); }); });
(void)({ const Value t46291 = P15_26395; ({ const Value t46292[] = {Value(0.8), Value(((e_26423 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t46291, NM(476), SITE(29308), t46292, uint32_t(5)); }); });
if (truthy(e_26423)) {
{
{ double q2_26424 = 0.0;
for (; (q2_26424 < 6.0); (q2_26424 = (q2_26424 + 1.0))) {
if (less(({ const Value t46294[] = {i_26397, Value(e_26423), Value(q2_26424)}; call(G.hash_268, undefined, t46294, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t46295 = P15_26395; ({ const Value t46296[] = {listed({listed({Value((2.0 + (q2_26424 * 3.5))), Value(((e_26423 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_26424 * 3.5))), Value(((e_26423 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_26424 * 3.5))), Value(((e_26423 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_26424 * 3.5))), Value(((e_26423 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_26424 * 3.5))), Value(((e_26423 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_26424 * 3.5))), Value(((e_26423 * 2.9) + 0.1))})}), ({ Value t46298 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t46298, double(i32((num(({ const Value t46297[] = {i_26397, Value(e_26423), Value((q2_26424 + 9.0))}; call(G.hash_268, undefined, t46297, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t46295, NM(562), SITE(29309), t46296, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t46299 = P15_26395; ({ const Value t46300[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t46299, NM(476), SITE(29310), t46300, uint32_t(5)); }); });
(void)({ const Value t46301 = P15_26395; ({ const Value t46302[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_26422 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t46301, NM(476), SITE(29311), t46302, uint32_t(5)); }); });
(void)({ const Value t46303 = P15_26395; ({ const Value t46304[] = {Value(22.2), Value((h4_26422 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t46303, NM(476), SITE(29312), t46304, uint32_t(5)); }); });
(void)({ const Value t46305 = P15_26395; ({ const Value t46306[] = {TX(304), Value(23.0), Value((h4_26422 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t46305, NM(39), SITE(29313), t46306, uint32_t(5)); }); });
}
} else {
if (less(k_26402, Value(0.82), 0)) {
{
(void)({ const Value t46307 = P15_26395; ({ const Value t46308[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t46307, NM(476), SITE(29314), t46308, uint32_t(5)); }); });
(void)({ const Value t46309 = P15_26395; ({ const Value t46310[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t46311 = K3_26400; ({ const Value t46312[] = {({ const Value t46313 = K3_26400; ({ const Value t46314[] = {get(L5_26393, NM(579), SITE(29315)), ({ const Value t46315 = L5_26393; ({ const Value t46316[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t46315, NM(193), SITE(29316), t46316, uint32_t(1)); }); }), Value(0.6)}; invoke(t46313, NM(556), SITE(29317), t46314, uint32_t(3)); }); })}; invoke(t46311, NM(555), SITE(29318), t46312, uint32_t(1)); }); })}; invoke(t46309, NM(562), SITE(29319), t46310, uint32_t(2)); }); });
(void)({ const Value t46317[] = {K3_26400, P15_26395, Value(function(w2889, "", 2, {i_26397, L5_26393, d_26394}, 2))}; call(G.alive_2608, undefined, t46317, uint32_t(3)); });
(void)({ const Value t46318[] = {P15_26395, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_26397)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46318, uint32_t(5)); });
(void)({ const Value t46319[] = {P15_26395, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26397, Value(3.0)))) & i32(15.0)))}; call(G.palm2_2703, undefined, t46319, uint32_t(5)); });
}
} else {
if (less(k_26402, Value(0.92), 0)) {
{
(void)({ const Value t46320 = P15_26395; ({ const Value t46321[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t46320, NM(476), SITE(29320), t46321, uint32_t(5)); }); });
{ double f3_26437 = 0.0;
for (; (f3_26437 < 2.0); (f3_26437 = (f3_26437 + 1.0))) {
{ double e_26438 = 0.0;
for (; (e_26438 < 5.0); (e_26438 = (e_26438 + 1.0))) {
{
(void)({ const Value t46324 = P15_26395; ({ const Value t46325[] = {Value((0.8 + (e_26438 * 3.9))), Value(((f3_26437 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t46326 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t46326, double(i32(num(i_26397)) & i32(1.0))); })}; invoke(t46324, NM(476), SITE(29321), t46325, uint32_t(5)); }); });
(void)({ const Value t46327 = P15_26395; ({ const Value t46328[] = {Value((2.2 + (e_26438 * 3.9))), Value(((f3_26437 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t46330 = ({ double t46329 = (double(i32(num(i_26397)) & i32(127.0)) * 9.0); (t46329 + (f3_26437 * 5.0)); }); (t46330 + e_26438); }))}; invoke(t46327, NM(569), SITE(29322), t46328, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t46331 = P15_26395; ({ const Value t46332[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t46331, NM(476), SITE(29323), t46332, uint32_t(5)); }); });
(void)({ const Value t46333 = P15_26395; ({ const Value t46334[] = {({ const Value t46335 = global(NM(122), SITE(29324)); ({ const Value t46336[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w2891, "", 2, {}, 2))}; invoke(t46335, NM(123), SITE(29325), t46336, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t46333, NM(210), SITE(29326), t46334, uint32_t(3)); }); });
(void)({ const Value t46337 = P15_26395; ({ const Value t46338[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t46337, NM(476), SITE(29327), t46338, uint32_t(5)); }); });
(void)({ const Value t46339 = P15_26395; ({ const Value t46340[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t46339, NM(476), SITE(29328), t46340, uint32_t(5)); }); });
(void)({ const Value t46341 = P15_26395; ({ const Value t46342[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t46341, NM(476), SITE(29329), t46342, uint32_t(5)); }); });
(void)({ const Value t46343[] = {K3_26400, Q6_26399, TX(2084), Value(21.4), Value(8.6), Value(1.0), C7_26403, on14_26401}; call(G.neonText_2828, undefined, t46343, uint32_t(8)); });
(void)({ const Value t46344[] = {K3_26400, Q6_26399, (less(({ const Value t46345[] = {Value(5.0)}; call(r4_26396, undefined, t46345, uint32_t(1)); }), Value(0.5), 0) ? TX(2129) : TX(2130)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_2822, NM(24), SITE(29330))}; call(G.neonText_2828, undefined, t46344, uint32_t(7)); });
}
} else {
{
(void)({ const Value t46346 = P15_26395; ({ const Value t46347[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t46346, NM(476), SITE(29331), t46347, uint32_t(5)); }); });
{ double e_26441 = 0.0;
for (; (e_26441 < 5.0); (e_26441 = (e_26441 + 1.0))) {
(void)({ const Value t46349 = P15_26395; ({ const Value t46350[] = {Value((2.0 + (e_26441 * 4.4))), Value(0.2), Value(1.3), TX(24), Value(e_26441)}; invoke(t46349, NM(574), SITE(29332), t46350, uint32_t(5)); }); });
} }
(void)({ const Value t46351[] = {P15_26395, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_26397)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46351, uint32_t(5)); });
(void)({ const Value t46352[] = {P15_26395, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_26397, Value(2.0)))) & i32(15.0)))}; call(G.palm2_2703, undefined, t46352, uint32_t(5)); });
(void)({ const Value t46353[] = {P15_26395, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_26397, Value(7.0)))) & i32(15.0)))}; call(G.palm2_2703, undefined, t46353, uint32_t(5)); });
(void)({ const Value t46354 = P15_26395; ({ const Value t46355[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t46354, NM(476), SITE(29333), t46355, uint32_t(5)); }); });
(void)({ const Value t46356[] = {K3_26400, P15_26395, Value(function(w2892, "", 2, {i_26397}, 2))}; call(G.alive_2608, undefined, t46356, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// function 92302
Value w2904(const Call& c) { (void)c;   const double X_26495 = num(c.fn->held_()[0]); const double G22_26489 = num(c.fn->held_()[1]);  Value t_26498 = c[0]; 
return Value(((equal(get(t_26498, NM(83), SITE(29428)), TX(492)) && less(Value(X_26495), add(get(t_26498, NM(103), SITE(29429)), Value(60.0)), 1)) && ((X_26495 + G22_26489) < (num(get(t_26498, NM(101), SITE(29430))) - 60.0))));
}
// h4 96987
double f2959(Value X_26921, Value K2_26898) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t47445[] = {get(get(K2_26898, NM(500), SITE(30002)), NM(492), SITE(30003)), Value(1931.0), Value((num(X_26921) / 300.0))}; call(G.noise_269, undefined, t47445, uint32_t(3)); }))));
}
// basket2 99940
Value f3047(Value S44_27565, double x_27566, double y_27567, double w_27568, double h4_27569, Value col_27570) { Globals& G = *now_; if (missing(col_27570)) col_27570 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t48781 = S44_27565; needObject(t48781); Value P15_27571 = get(t48781, NM(876), SITE(30798)); Value mat5_27572 = get(t48781, NM(559), SITE(30799));
(void)({ const Value t48782 = P15_27571; ({ const Value t48783[] = {listed({listed({Value((x_27566 - (w_27568 * 0.38))), Value(y_27567)}), listed({Value((x_27566 - (w_27568 / 2.0))), Value((y_27567 + h4_27569))}), listed({Value((x_27566 + (w_27568 / 2.0))), Value((y_27567 + h4_27569))}), listed({Value((x_27566 + (w_27568 * 0.38))), Value(y_27567)})}), ({ const Value t48784[] = {col_27570}; call(mat5_27572, undefined, t48784, uint32_t(1)); })}; invoke(t48782, NM(562), SITE(30800), t48783, uint32_t(2)); }); });
if (truthy(get(S44_27565, NM(34), SITE(30801)))) {
(void)({ const Value t48785 = P15_27571; ({ const Value t48786[] = {listed({listed({listed({Value((x_27566 - (w_27568 * 0.45))), Value((y_27567 + (h4_27569 * 0.5)))}), listed({Value((x_27566 + (w_27568 * 0.45))), Value((y_27567 + (h4_27569 * 0.5)))})})}), ({ const Value t48787[] = {S44_27565, Value(0.22)}; call(G.K__3144, undefined, t48787, uint32_t(2)); }), Value(0.7)}; invoke(t48785, NM(210), SITE(30802), t48786, uint32_t(3)); }); });
}
return undefined;
}
// function 100939
Value w3078(const Call& c) { (void)c;     Value q2_27775 = c[0]; 
return Value((truthy(get(q2_27775, NM(1668), SITE(31072))) ? 1.0 : 0.0));
}
// at19 102988
Value f3143(double e_28330, double id_28291, Value time_28290) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t50450[] = {Value(id_28291), Value(e_28330)}; call(G.hash_268, undefined, t50450, uint32_t(2)); })) - 0.5)))), Value(({ double t50452 = (num(add(Value(2.35), ({ const Value t50451[] = {Value(id_28291), Value(e_28330), Value(2.0)}; call(G.hash_268, undefined, t50451, uint32_t(3)); }))) - 0.3); (t50452 + (0.03 * std::sin(((num(time_28290) * 4.0) + e_28330)))); }))});
}
// snowcaps 105152
Value f3213(Value K2_28991, Value n3_28992, Value z_28993, Value i0_28994, Value N8_28995, Value x02_28996, Value dx_28997, Value SP_28998, Value Y_28999) { Globals& G = *now_; 
const Value t51863 = K2_28991; needObject(t51863); Value c2_29000 = get(t51863, NM(186), SITE(32555)); Value css12_29001 = get(t51863, NM(555), SITE(32556)); Value mixc18_29002 = get(t51863, NM(556), SITE(32557)); Value L5_29003 = get(t51863, NM(207), SITE(32558)); Value world_29004 = get(t51863, NM(500), SITE(32559)); Value sd_29005 = get(world_29004, NM(492), SITE(32560)); double low9_29007 = ({ Value t51866 = f3214(({ Value t51864 = get(K2_28991, NM(646), SITE(32561)); element(t51864, get(K2_28991, NM(647), SITE(32562))); }), world_29004, K2_28991); Jmin(num(t51866), num(f3214(({ Value t51865 = get(K2_28991, NM(646), SITE(32563)); element(t51865, get(K2_28991, NM(649), SITE(32564))); }), world_29004, K2_28991))); });
if ((low9_29007 > 6000.0)) {
return undefined;
}
double m3_29008 = ({ Value t51867 = get(K2_28991, NM(116), SITE(32565)); (num(t51867) / num(add(z_28993, get(K2_28991, NM(587), SITE(32566))))); }); Value air_29009 = ({ const Value t51868 = K2_28991; ({ const Value t51869[] = {z_28993}; invoke(t51868, NM(589), SITE(32567), t51869, uint32_t(1)); }); }); Value D11_29010 = Value(array()); Value S44_29011 = Value(array());
bool any2_29012 = false;
{ double i_29016 = 0.0;
for (; less(Value(i_29016), N8_28995, 0); (i_29016 = (i_29016 + 1.0))) {
{
double X_29017 = (num(add(i0_28994, Value(i_29016))) * num(dx_28997)); Value on14_29018 = ({ const Value t51871 = world_29004; ({ const Value t51872[] = {Value(X_29017), Value(function(w3215, "", 1, {world_29004, K2_28991}, 2))}; invoke(t51871, NM(267), SITE(32568), t51872, uint32_t(2)); }); }); double h4_29019 = (less(on14_29018, Value(0.3), 0) ? 0.0 : Jmax(0.0, (num(({ const Value t51873 = get(K2_28991, NM(104), SITE(32569)); ({ const Value t51874[] = {Value(X_29017), z_28993}; invoke(t51873, NM(81), SITE(32570), t51874, uint32_t(2)); }); })) - low9_29007)));
(void)({ const Value t51875 = D11_29010; ({ const Value t51876[] = {Value(h4_29019)}; invoke(t51875, NM(2), SITE(32571), t51876, uint32_t(1)); }); });
(void)({ const Value t51877 = S44_29011; ({ const Value t51878[] = {Value(Jmax(0.0, ({ double t51881 = (0.62 + (0.8 * num(({ const Value t51879[] = {sd_29005, add(Value(2520.0), n3_28992), Value((X_29017 / (num(z_28993) * 0.055)))}; call(G.noise_269, undefined, t51879, uint32_t(3)); })))); (t51881 + (0.45 * num(({ const Value t51880[] = {sd_29005, add(Value(2540.0), n3_28992), Value((X_29017 / (num(z_28993) * 0.014)))}; call(G.noise_269, undefined, t51880, uint32_t(3)); })))); })))}; invoke(t51877, NM(2), SITE(32572), t51878, uint32_t(1)); }); });
if ((h4_29019 > 0.0)) {
(void)(any2_29012 = true);
}
}
} }
if (!any2_29012) {
return undefined;
}
Value col_29013 = ({ const Value t51882[] = {({ const Value t51883[] = {({ const Value t51884 = L5_29003; ({ const Value t51885[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t51884, NM(193), SITE(32573), t51885, uint32_t(1)); }); }), get(L5_29003, NM(579), SITE(32574)), Value((0.22 + (num(air_29009) * 0.4)))}; call(mixc18_29002, undefined, t51883, uint32_t(3)); }), ({ const Value t51886[] = {({ const Value t51887 = K2_28991; ({ const Value t51888[] = {z_28993}; invoke(t51887, NM(372), SITE(32575), t51888, uint32_t(1)); }); }), G.WHITE16_3285, Value(0.05)}; call(mixc18_29002, undefined, t51886, uint32_t(3)); }), Value((1.0 - num(get(L5_29003, NM(576), SITE(32576)))))}; call(mixc18_29002, undefined, t51882, uint32_t(3)); });
Value rock3_29014 = ({ const Value t51889[] = {({ const Value t51890[] = {({ const Value t51891 = K2_28991; ({ const Value t51892[] = {z_28993}; invoke(t51891, NM(372), SITE(32577), t51892, uint32_t(1)); }); }), ({ const Value t51893 = L5_29003; ({ const Value t51894[] = {listed({Value(92.0), Value(78.0), Value(74.0)})}; invoke(t51893, NM(193), SITE(32578), t51894, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_29002, undefined, t51890, uint32_t(3)); }), get(L5_29003, NM(579), SITE(32579)), Value((0.3 * num(air_29009)))}; call(mixc18_29002, undefined, t51889, uint32_t(3)); });
{ Box* e_29021 = box(Value(0.0));
for (bool t51895 = false;; t51895 = true) { if (t51895) { e_29021 = box(e_29021->v); (e_29021->v = Value((num(e_29021->v) + 1.0)));
 } if (!less(e_29021->v, Value(8.0), 0)) break;
{
double H7_29022 = ((low9_29007 + 700.0) - (125.0 * num(e_29021->v))); double thick_29023 = (26.0 + (34.0 * num(({ const Value t51896[] = {sd_29005, Value(2571.0), e_29021->v}; call(G.hash_268, undefined, t51896, uint32_t(3)); }))));
(void)({ const Value t51897 = c2_29000; invoke(t51897, NM(119), SITE(32580), nullptr, uint32_t(0)); });
Value u_29025 = f3216(0.0, i0_28994, dx_28997, sd_29005, e_29021, z_28993, K2_28991, H7_29022, Y_28999, thick_29023, m3_29008); bool any3_29026 = false;
{ double i_29032 = 1.0;
for (; less(Value(i_29032), N8_28995, 0); (i_29032 = (i_29032 + 1.0))) {
{
Value v_29033 = f3216(i_29032, i0_28994, dx_28997, sd_29005, e_29021, z_28993, K2_28991, H7_29022, Y_28999, thick_29023, m3_29008);
if (((less(element(D11_29010, i_29032), Value(0.0), 1) && less(element(D11_29010, (i_29032 - 1.0)), Value(0.0), 1)) && ((({ Value t51899 = element(u_29025, 1.0); (num(t51899) - num(element(u_29025, 0.0))); }) > 0.3) || (({ Value t51900 = element(v_29033, 1.0); (num(t51900) - num(element(v_29033, 0.0))); }) > 0.3)))) {
{
(void)({ const Value t51901 = c2_29000; ({ const Value t51902[] = {add(x02_28996, Value(((i_29032 - 1.0) * num(SP_28998)))), element(u_29025, 0.0)}; invoke(t51901, NM(326), SITE(32581), t51902, uint32_t(2)); }); });
(void)({ const Value t51903 = c2_29000; ({ const Value t51904[] = {add(add(x02_28996, Value((i_29032 * num(SP_28998)))), Value(0.3)), element(v_29033, 0.0)}; invoke(t51903, NM(276), SITE(32582), t51904, uint32_t(2)); }); });
(void)({ const Value t51905 = c2_29000; ({ const Value t51906[] = {add(add(x02_28996, Value((i_29032 * num(SP_28998)))), Value(0.3)), element(v_29033, 1.0)}; invoke(t51905, NM(276), SITE(32583), t51906, uint32_t(2)); }); });
(void)({ const Value t51907 = c2_29000; ({ const Value t51908[] = {add(x02_28996, Value(((i_29032 - 1.0) * num(SP_28998)))), element(u_29025, 1.0)}; invoke(t51907, NM(276), SITE(32584), t51908, uint32_t(2)); }); });
(void)({ const Value t51909 = c2_29000; invoke(t51909, NM(277), SITE(32585), nullptr, uint32_t(0)); });
(void)(any3_29026 = true);
}
}
(void)(u_29025 = v_29033);
}
} }
if (any3_29026) {
{
(void)({ const Value t51911 = ({ const Value t51910[] = {rock3_29014, Value(0.3)}; call(css12_29001, undefined, t51910, uint32_t(2)); }); set(c2_29000, NM(27), t51911, SITE(32586)); t51911; });
(void)({ const Value t51912[] = {Value(function(w3217, "", 0, {c2_29000}, 2))}; call(G.plain2_1087, undefined, t51912, uint32_t(1)); });
}
}
}
} }
(void)({ const Value t51913 = c2_29000; invoke(t51913, NM(119), SITE(32587), nullptr, uint32_t(0)); });
{ double i_29034 = 1.0;
for (; less(Value(i_29034), N8_28995, 0); (i_29034 = (i_29034 + 1.0))) {
{
double a2_29036 = f3218((i_29034 - 1.0), D11_29010, sd_29005, n3_28992, i0_28994, dx_28997, z_28993, S44_29011); double b_29037 = f3218(i_29034, D11_29010, sd_29005, n3_28992, i0_28994, dx_28997, z_28993, S44_29011);
if (((a2_29036 + b_29037) < 3.0)) {
continue;
}
(void)({ const Value t51915 = c2_29000; ({ const Value t51916[] = {add(x02_28996, Value(((i_29034 - 1.0) * num(SP_28998)))), element(Y_28999, (i_29034 - 1.0))}; invoke(t51915, NM(326), SITE(32588), t51916, uint32_t(2)); }); });
(void)({ const Value t51917 = c2_29000; ({ const Value t51918[] = {add(add(x02_28996, Value((i_29034 * num(SP_28998)))), Value(0.3)), element(Y_28999, i_29034)}; invoke(t51917, NM(276), SITE(32589), t51918, uint32_t(2)); }); });
(void)({ const Value t51919 = c2_29000; ({ const Value t51920[] = {add(add(x02_28996, Value((i_29034 * num(SP_28998)))), Value(0.3)), add(element(Y_28999, i_29034), Value((b_29037 * m3_29008)))}; invoke(t51919, NM(276), SITE(32590), t51920, uint32_t(2)); }); });
(void)({ const Value t51921 = c2_29000; ({ const Value t51922[] = {add(x02_28996, Value(((i_29034 - 1.0) * num(SP_28998)))), add(element(Y_28999, (i_29034 - 1.0)), Value((a2_29036 * m3_29008)))}; invoke(t51921, NM(276), SITE(32591), t51922, uint32_t(2)); }); });
(void)({ const Value t51923 = c2_29000; invoke(t51923, NM(277), SITE(32592), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t51925 = ({ const Value t51924[] = {col_29013, Value(0.7)}; call(css12_29001, undefined, t51924, uint32_t(2)); }); set(c2_29000, NM(27), t51925, SITE(32593)); t51925; });
(void)({ const Value t51926[] = {Value(function(w3219, "", 0, {c2_29000}, 2))}; call(G.plain2_1087, undefined, t51926, uint32_t(1)); });
(void)({ const Value t51927 = c2_29000; invoke(t51927, NM(119), SITE(32594), nullptr, uint32_t(0)); });
{ double e_29039 = 0.0;
for (; (e_29039 < 6.0); (e_29039 = (e_29039 + 1.0))) {
{
double H7_29040 = ((low9_29007 + 640.0) - (130.0 * e_29039));
bool on14_29041 = false;
{ double i_29042 = 0.0;
for (; less(Value(i_29042), N8_28995, 0); (i_29042 = (i_29042 + 1.0))) {
{
double X_29043 = (num(add(i0_28994, Value(i_29042))) * num(dx_28997)); Value y_29044 = ({ const Value t51930 = K2_28991; ({ const Value t51931[] = {Value((H7_29040 + (34.0 * num(({ const Value t51932[] = {sd_29005, Value((2550.0 + e_29039)), Value((X_29043 / (num(z_28993) * 0.05)))}; call(G.noise_269, undefined, t51932, uint32_t(3)); }))))), z_28993}; invoke(t51930, NM(593), SITE(32595), t51931, uint32_t(2)); }); }); bool yes_29045 = ((less(element(D11_29010, i_29042), Value(0.0), 1) && less(y_29044, add(element(Y_28999, i_29042), Value(2.0)), 1)) && less(({ const Value t51933[] = {sd_29005, Value((2560.0 + e_29039)), Value((X_29043 / (num(z_28993) * 0.017)))}; call(G.noise_269, undefined, t51933, uint32_t(3)); }), Value(0.26), 1));
if (yes_29045) {
(void)({ const Value t51934 = c2_29000; const Value t51935 = element(t51934, (on14_29041 ? TX(257) : TX(258))); ({ const Value t51936[] = {add(x02_28996, Value((i_29042 * num(SP_28998)))), y_29044}; call(t51935, t51934, t51936, uint32_t(2)); }); });
}
(void)(on14_29041 = yes_29045);
}
} }
}
} }
(void)({ const Value t51938 = ({ const Value t51937[] = {col_29013, Value(0.5)}; call(css12_29001, undefined, t51937, uint32_t(2)); }); set(c2_29000, NM(289), t51938, SITE(32596)); t51938; });
(void)({ const double t51939 = Jmax(0.7, (11.0 * m3_29008)); set(c2_29000, NM(290), Value(t51939), SITE(32597)); t51939; });
(void)({ const Value t51940 = c2_29000; invoke(t51940, NM(291), SITE(32598), nullptr, uint32_t(0)); });
return undefined;
}
// function 105495
Value w3246(const Call& c) { Globals& G = *now_; (void)c;   const Value ink2_29307 = c.fn->held_()[0]; const Value draw5_29288 = c.fn->held_()[1]; const Value r4_29310 = c.fn->held_()[2]; Box* i_29308 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G22_29287 = num(c.fn->held_()[4]); const double X_29309 = num(c.fn->held_()[5]);  Value K3_29316 = c[0]; Value P15_29317 = c[1]; 
(void)({ const double t52529 = 0.9; set(get(K3_29316, NM(186), SITE(32879)), NM(290), Value(t52529), SITE(32880)); t52529; });
(void)({ const Value t52530 = ink2_29307; set(get(K3_29316, NM(186), SITE(32881)), NM(289), t52530, SITE(32882)); t52530; });
(void)({ const Value t52531[] = {K3_29316, P15_29317, r4_29310, ({ const Value t52532[] = {K3_29316}; call(G.near6_3171, undefined, t52532, uint32_t(1)); }), i_29308->v, Value(G22_29287), Value(X_29309)}; call(draw5_29288, undefined, t52531, uint32_t(7)); });
return undefined;
}
// fronts11 111244
Value f3296(Value K2_29801) { Globals& G = *now_; 
const Value t53494 = K2_29801; needObject(t53494); Value world_29802 = get(t53494, NM(500), SITE(33494)); Value right2_29803 = get(t53494, NM(595), SITE(33495)); Value box11_29804 = get(t53494, NM(476), SITE(33496)); Value PX_29805 = get(t53494, NM(592), SITE(33497)); Value PY_29806 = get(t53494, NM(593), SITE(33498)); Value f3_29807 = get(t53494, NM(116), SITE(33499)); Value dz_29808 = get(t53494, NM(587), SITE(33500)); Value s2_29809 = get(t53494, NM(103), SITE(33501)); Value around2_29810 = get(t53494, NM(450), SITE(33502)); Value clearOf_29811 = get(t53494, NM(598), SITE(33503)); Value c2_29812 = get(t53494, NM(186), SITE(33504)); double z_29813 = 60.0; double m3_29814 = (num(f3_29807) / num(add(Value(z_29813), dz_29808))); Value mat5_29815 = ({ const Value t53495[] = {K2_29801}; call(G.near6_3171, undefined, t53495, uint32_t(1)); }); Value ink2_29816 = ({ const Value t53496 = K2_29801; ({ const Value t53497[] = {get(K2_29801, NM(49), SITE(33505)), Value(0.7)}; invoke(t53496, NM(555), SITE(33506), t53497, uint32_t(2)); }); }); Value wide4_29818 = made(SHAPE(537), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t53498[] = {K2_29801, TX(492)}; call(G.either_3444, undefined, t53498, uint32_t(2)); }))) {
{
if ((({ Value t53500 = ({ Value t53499 = get(K2_29801, NM(646), SITE(33507)); element(t53499, get(K2_29801, NM(647), SITE(33508))); }); equal(t53500, get(get(get(world_29802, NM(104), SITE(33509)), NM(675), SITE(33510)), NM(1708), SITE(33511))); }) || ({ Value t53502 = ({ Value t53501 = get(K2_29801, NM(646), SITE(33512)); element(t53501, get(K2_29801, NM(649), SITE(33513))); }); equal(t53502, get(get(get(world_29802, NM(104), SITE(33514)), NM(675), SITE(33515)), NM(1708), SITE(33516))); }))) {
(void)f3298(18.0, true, G.hotel2_7747, s2_29809, PX_29805, z_29813, box11_29804, m3_29814, right2_29803, world_29802, K2_29801, c2_29812, ink2_29816, clearOf_29811, around2_29810, wide4_29818, PY_29806, mat5_29815);
}
if ((({ Value t53504 = ({ Value t53503 = get(K2_29801, NM(646), SITE(33517)); element(t53503, get(K2_29801, NM(647), SITE(33518))); }); equal(t53504, get(get(get(world_29802, NM(104), SITE(33519)), NM(675), SITE(33520)), NM(487), SITE(33521))); }) || ({ Value t53506 = ({ Value t53505 = get(K2_29801, NM(646), SITE(33522)); element(t53505, get(K2_29801, NM(649), SITE(33523))); }); equal(t53506, get(get(get(world_29802, NM(104), SITE(33524)), NM(675), SITE(33525)), NM(487), SITE(33526))); }))) {
(void)f3298(12.5, false, G.conch_7748, s2_29809, PX_29805, z_29813, box11_29804, m3_29814, right2_29803, world_29802, K2_29801, c2_29812, ink2_29816, clearOf_29811, around2_29810, wide4_29818, PY_29806, mat5_29815);
}
}
}
return undefined;
}
Value w3296(const Call& c) { (void)c;  return Value(f3296(c[0])); }
// much2 114949
Value w3368(const Call& c) { (void)c;      
return Value(1.0);
}
// stepLocks 115059
Value f3373(Value w_30522, Value dt_30523, Value me_30524, Value cars6_30525) { Globals& G = *now_; if (missing(cars6_30525)) cars6_30525 = Value(array()); 
Box* A3_30526 = box(({ const Value t55212 = G.all3_3594; ({ const Value t55213[] = {w_30522}; invoke(t55212, NM(75), SITE(34344), t55213, uint32_t(1)); }); }));
if (!truthy(A3_30526->v)) {
(void)({ const Value t55214 = G.all3_3594; ({ const Value t55215[] = {w_30522, (A3_30526->v = made(SHAPE(543), {construct(global(NM(679), SITE(34345)), nullptr, uint32_t(0)), get(me_30524, NM(103), SITE(34346)), get(me_30524, NM(296), SITE(34347)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t55214, NM(76), SITE(34348), t55215, uint32_t(2)); }); });
}
bool jump_30527 = ({ double t55217 = std::fabs(({ Value t55216 = get(me_30524, NM(103), SITE(34349)); (num(t55216) - num(get(A3_30526->v, NM(103), SITE(34350)))); })); (t55217 > (30.0 + (std::fabs(num(get(me_30524, NM(296), SITE(34351)))) * 0.6))); });
if (less(dt_30523, Value(0.0), 1)) {
(void)({ Value t55222 = A3_30526->v; ({ const Value t55221 = (jump_30527 ? Value(0.0) : ({ const Value t55218[] = {get(A3_30526->v, NM(60), SITE(34352)), ({ const Value t55219[] = {Value((({ Value t55220 = get(me_30524, NM(296), SITE(34353)); (num(t55220) - num(get(A3_30526->v, NM(296), SITE(34354)))); }) / num(dt_30523))), Value((-40.0)), Value(40.0)}; call(G.clamp4_264, undefined, t55219, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_30523) * 12.0)))}; call(G.mix3_265, undefined, t55218, uint32_t(3)); })); set(t55222, NM(60), t55221, SITE(34355)); t55221; }); });
}
(void)({ Value t55224 = A3_30526->v; ({ const Value t55223 = get(me_30524, NM(103), SITE(34356)); set(t55224, NM(103), t55223, SITE(34357)); t55223; }); });
(void)({ Value t55226 = A3_30526->v; ({ const Value t55225 = get(me_30524, NM(296), SITE(34358)); set(t55226, NM(296), t55225, SITE(34359)); t55225; }); });
(void)({ const Value t55227 = A3_30526->v; const Value t55229 = get(t55227, NM(174), SITE(34360)); const Value t55230 = add(t55229, dt_30523); set(t55227, NM(174), t55230, SITE(34361)); t55230; });
if (less(get(me_30524, NM(296), SITE(34362)), Value(0.25), 1)) {
(void)({ const double t55231 = 1.0; set(A3_30526->v, NM(370), Value(t55231), SITE(34363)); t55231; });
} else {
if (less(get(me_30524, NM(296), SITE(34364)), Value((-0.25)), 0)) {
(void)({ const double t55232 = (-1.0); set(A3_30526->v, NM(370), Value(t55232), SITE(34365)); t55232; });
}
}
Value near15_30528 = ({ const Value t55233[] = {w_30522, Value((num(get(me_30524, NM(103), SITE(34366))) - 1300.0)), add(get(me_30524, NM(103), SITE(34367)), Value(1300.0))}; call(G.locksNear_3590, undefined, t55233, uint32_t(3)); }); Value shut3_30529 = Value(array());
for (Walk t55234(({ const Value t55235 = get(A3_30526->v, NM(846), SITE(34368)); invoke(t55235, NM(112), SITE(34369), nullptr, uint32_t(0)); })); t55234.next();) { Value id_30530 = t55234.now();
if (!truthy(({ const Value t55236 = near15_30528; ({ const Value t55237[] = {Value(function(w3374, "", 1, {id_30530}, 2))}; invoke(t55236, NM(73), SITE(34370), t55237, uint32_t(1)); }); }))) {
(void)({ const Value t55238 = get(A3_30526->v, NM(846), SITE(34371)); ({ const Value t55239[] = {id_30530}; invoke(t55238, NM(115), SITE(34372), t55239, uint32_t(1)); }); });
}
}
for (Walk t55240(near15_30528); t55240.next();) { Value q2_30532 = t55240.now();
{
Box* S44_30533 = box(({ const Value t55241 = get(A3_30526->v, NM(846), SITE(34373)); ({ const Value t55242[] = {get(q2_30532, NM(80), SITE(34374))}; invoke(t55241, NM(75), SITE(34375), t55242, uint32_t(1)); }); })); bool settle5_30534 = jump_30527;
if (!truthy(S44_30533->v)) {
{
(void)({ const Value t55243 = get(A3_30526->v, NM(846), SITE(34376)); ({ const Value t55244[] = {get(q2_30532, NM(80), SITE(34377)), (S44_30533->v = ({ const Value t55245[] = {q2_30532}; call(G.fresh2_3595, undefined, t55245, uint32_t(1)); }))}; invoke(t55243, NM(76), SITE(34378), t55244, uint32_t(2)); }); });
(void)(settle5_30534 = true);
}
}
Value n3_30535 = lengthOf(get(q2_30532, NM(1710), SITE(34379)), SITE(34380)); Value eager_30536 = ({ const Value t55247 = ({ const Value t55246[] = {n3_30535}; construct(global(NM(205), SITE(34381)), t55246, uint32_t(1)); }); ({ const Value t55248[] = {Value(99.0)}; invoke(t55247, NM(204), SITE(34382), t55248, uint32_t(1)); }); }); Value mine7_30537 = ({ const Value t55249[] = {n3_30535}; construct(global(NM(77), SITE(34383)), t55249, uint32_t(1)); }); Value held6_30538 = ({ const Value t55250[] = {n3_30535}; construct(global(NM(77), SITE(34384)), t55250, uint32_t(1)); }); Value asks_30539 = Value(array()); Value under13_30540 = ({ const Value t55251 = global(NM(122), SITE(34385)); ({ const Value t55252[] = {made(SHAPE(6), {n3_30535}), Value(function(w3375, "", 0, {}, 2))}; invoke(t55251, NM(123), SITE(34386), t55252, uint32_t(2)); }); });

if ((({ Value t55253 = get(me_30524, NM(103), SITE(34387)); less(t55253, Value((num(get(q2_30532, NM(60), SITE(34388))) - 600.0)), 1); }) && ({ Value t55254 = get(me_30524, NM(103), SITE(34389)); less(t55254, add(get(q2_30532, NM(129), SITE(34390)), Value(600.0)), 0); }))) {
(void)({ Value t55255 = get(me_30524, NM(103), SITE(34391)); Value t55256 = get(me_30524, NM(296), SITE(34392)); f3378(t55255, t55256, get(me_30524, NM(85), SITE(34393)), true, undefined, A3_30526, n3_30535, q2_30532, S44_30533, held6_30538, eager_30536, mine7_30537, under13_30540, asks_30539); });
}
Value there2_30543 = ({ const Value t55257 = cars6_30525; ({ const Value t55258[] = {Value(function(w3379, "", 1, {q2_30532}, 2))}; invoke(t55257, NM(70), SITE(34394), t55258, uint32_t(1)); }); });
for (Walk t55259(there2_30543); t55259.next();) { Value o_30586 = t55259.now();
{
if (less(get(o_30586, NM(1236), SITE(34395)), Value(0.3), 0)) {
{ double k_30587 = 0.0;
for (; less(Value(k_30587), n3_30535, 0); (k_30587 = (k_30587 + 1.0))) {
{
double x_30588 = ({ double t55264 = ({ double t55263 = ({ Value t55262 = ({ Value t55261 = get(q2_30532, NM(1710), SITE(34396)); element(t55261, k_30587); }); (num(t55262) - num(get(o_30586, NM(103), SITE(34397)))); }); (t55263 * num(get(o_30586, NM(370), SITE(34398)))); }); (t55264 - (num(get(o_30586, NM(85), SITE(34399))) / 2.0)); });
if ((((x_30588 > 0.0) && (x_30588 < 140.0)) && less(({ Value t55265 = get(S44_30533->v, NM(171), SITE(34400)); element(t55265, k_30587); }), Value(0.5), 0))) {
(void)({ const double t55266 = Jmin(num(get(o_30586, NM(296), SITE(34401))), std::sqrt((3.0 * Jmax(0.0, (x_30588 - 8.0))))); set(o_30586, NM(296), Value(t55266), SITE(34402)); t55266; });
}
}
} }
}
(void)({ Value t55268 = get(o_30586, NM(103), SITE(34403)); double t55269 = ({ Value t55267 = get(o_30586, NM(296), SITE(34404)); (num(t55267) * num(get(o_30586, NM(370), SITE(34405)))); }); f3378(t55268, Value(t55269), get(o_30586, NM(85), SITE(34406)), false, o_30586, A3_30526, n3_30535, q2_30532, S44_30533, held6_30538, eager_30536, mine7_30537, under13_30540, asks_30539); });
}
}
Box* tail4_30544 = box(Value(0.0));
if (less(get(me_30524, NM(296), SITE(34407)), Value((-0.3)), 0)) {
for (Walk t55270(({ const Value t55273 = ({ const Value t55271 = there2_30543; ({ const Value t55272[] = {Value(function(w3380, "", 1, {me_30524}, 2))}; invoke(t55271, NM(70), SITE(34408), t55272, uint32_t(1)); }); }); ({ const Value t55274[] = {Value(function(w3381, "", 2, {}, 2))}; invoke(t55273, NM(78), SITE(34409), t55274, uint32_t(1)); }); })); t55270.next();) { Value o_30592 = t55270.now();
{
double x_30593 = ({ Value t55275 = get(me_30524, NM(103), SITE(34410)); (num(t55275) - num(get(o_30592, NM(103), SITE(34411)))); });
if (({ double t55277 = (x_30593 - (num(get(o_30592, NM(85), SITE(34412))) / 2.0)); less(Value(t55277), add(({ const Value t55276 = tail4_30544->v; truthy(t55276) ? t55276 : Value((num(get(me_30524, NM(85), SITE(34413))) / 2.0)); }), Value(9.0)), 1); })) {
break;
}
(void)(tail4_30544->v = Value(({ Value t55278 = tail4_30544->v; Jmax(num(t55278), (x_30593 + (num(get(o_30592, NM(85), SITE(34414))) / 2.0))); })));
}
}
}
if (truthy(tail4_30544->v)) {
(void)({ Value t55282 = ({ Value t55280 = get(me_30524, NM(103), SITE(34415)); add(t55280, Value((({ double t55279 = (num(get(me_30524, NM(85), SITE(34416))) / 2.0); (t55279 - num(tail4_30544->v)); }) / 2.0))); }); Value t55283 = get(me_30524, NM(296), SITE(34417)); f3378(t55282, t55283, ({ Value t55281 = tail4_30544->v; add(t55281, Value((num(get(me_30524, NM(85), SITE(34418))) / 2.0))); }), true, undefined, A3_30526, n3_30535, q2_30532, S44_30533, held6_30538, eager_30536, mine7_30537, under13_30540, asks_30539); });
}
double u_30545 = std::fabs(num(get(me_30524, NM(296), SITE(34419)))); bool close3_30546 = (({ Value t55284 = get(me_30524, NM(103), SITE(34420)); less(t55284, Value(((num(get(q2_30532, NM(60), SITE(34421))) - 60.0) - (u_30545 * 7.0))), 1); }) && ({ Value t55285 = get(me_30524, NM(103), SITE(34422)); less(t55285, add(add(get(q2_30532, NM(129), SITE(34423)), Value(60.0)), Value((u_30545 * 7.0))), 0); })); bool idle5_30547 = (((u_30545 < 0.7) && ({ Value t55286 = get(me_30524, NM(103), SITE(34424)); less(t55286, get(q2_30532, NM(60), SITE(34425)), 1); })) && ({ Value t55287 = get(me_30524, NM(103), SITE(34426)); less(t55287, get(q2_30532, NM(129), SITE(34427)), 0); })); Value open11_30549 = ({ const Value t55288[] = {n3_30535}; construct(global(NM(77), SITE(34428)), t55288, uint32_t(1)); });
double given3_30550 = 0.0;
{ double k_30596 = 0.0;
for (; less(Value(k_30596), n3_30535, 0); (k_30596 = (k_30596 + 1.0))) {
{
Value g_30597 = ({ Value t55290 = get(S44_30533->v, NM(1712), SITE(34429)); element(t55290, k_30596); });
for (Walk t55291(g_30597); t55291.next();) { Value o_30598 = t55291.now();
{
double x_30599 = ({ double t55294 = ({ Value t55293 = ({ Value t55292 = get(q2_30532, NM(1710), SITE(34430)); element(t55292, k_30596); }); (num(t55293) - num(get(o_30598, NM(103), SITE(34431)))); }); (t55294 * num(get(o_30598, NM(370), SITE(34432)))); });
if ((((x_30599 < (((-num(get(o_30598, NM(85), SITE(34433)))) / 2.0) - 2.0)) || !truthy(({ const Value t55295 = there2_30543; ({ const Value t55296[] = {o_30598}; invoke(t55295, NM(443), SITE(34434), t55296, uint32_t(1)); }); }))) || (less(get(o_30598, NM(296), SITE(34435)), Value(0.2), 0) && (x_30599 > 26.0)))) {
(void)({ const Value t55297 = g_30597; ({ const Value t55298[] = {o_30598}; invoke(t55297, NM(115), SITE(34436), t55298, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_30597, NM(111), SITE(34437)))) {
(given3_30550 = (given3_30550 + 1.0));
}
if (truthy(({ const Value t55301 = ({ const Value t55300 = ({ const Value t55299 = element(mine7_30537, k_30596); !truthy(t55299) ? t55299 : Value(less(element(eager_30536, k_30596), Value(98.0), 0)); }); truthy(t55300) ? t55300 : element(held6_30538, k_30596); }); truthy(t55301) ? t55301 : get(g_30597, NM(111), SITE(34438)); }))) {
(void)({ const double t55302 = 1.0; put(open11_30549, Value(k_30596), Value(t55302)); t55302; });
} else {
if ((less(({ Value t55303 = get(S44_30533->v, NM(171), SITE(34439)); element(t55303, k_30596); }), Value(0.0), 1) || less(({ Value t55304 = get(S44_30533->v, NM(296), SITE(34440)); element(t55304, k_30596); }), Value(0.0), 1))) {
(void)({ const double t55305 = 2.0; put(open11_30549, Value(k_30596), Value(t55305)); t55305; });
}
}
}
} }
Value W9_30551 = get(S44_30533->v, NM(1713), SITE(34441)); Value now4_30552 = get(A3_30526->v, NM(174), SITE(34442));
for (Walk t55306(({ const Value t55307 = W9_30551; invoke(t55307, NM(112), SITE(34443), nullptr, uint32_t(0)); })); t55306.next();) { Value o_30601 = t55306.now();
if (!truthy(({ const Value t55308 = there2_30543; ({ const Value t55309[] = {o_30601}; invoke(t55308, NM(443), SITE(34444), t55309, uint32_t(1)); }); }))) {
(void)({ const Value t55310 = W9_30551; ({ const Value t55311[] = {o_30601}; invoke(t55310, NM(115), SITE(34445), t55311, uint32_t(1)); }); });
}
}
(void)({ const Value t55312 = asks_30539; ({ const Value t55313[] = {Value(function(w3384, "", 2, {W9_30551, now4_30552}, 2))}; invoke(t55312, NM(78), SITE(34446), t55313, uint32_t(1)); }); });
bool refused_30554 = false; double long4_30555 = (truthy(lengthOf(asks_30539, SITE(34447))) ? f3383(element(element(asks_30539, 0.0), 2.0), W9_30551, now4_30552) : 0.0); Value whose2_30556 = ({ Value t55315; t55315 = ({ const Value t55316 = element(asks_30539, 0.0); if (t55316.none()) goto L55314; element(t55316, 1.0); }); L55314: t55315; });
for (Walk t55317(asks_30539); t55317.next();) { const Value t55318 = listOf(t55317.now()); Value t_30604 = element(t55318, 0.0); Value k_30605 = element(t55318, 1.0); Value o_30606 = element(t55318, 2.0);
{
Value g_30607 = element(get(S44_30533->v, NM(1712), SITE(34448)), k_30605);
if (!truthy(({ const Value t55319 = g_30607; ({ const Value t55320[] = {o_30606}; invoke(t55319, NM(84), SITE(34449), t55320, uint32_t(1)); }); }))) {
{
double left_30608 = 0.0; bool full_30609 = false;
{ double j_30612 = 0.0;
for (; less(Value(j_30612), n3_30535, 0); (j_30612 = (j_30612 + 1.0))) {
if (((!equal(Value(j_30612), k_30605) && !truthy(element(open11_30549, j_30612))) && !(close3_30546 && f3382(Value(j_30612), q2_30532, me_30524, A3_30526, idle5_30547, tail4_30544, u_30545)))) {
(left_30608 = (left_30608 + 1.0));
}
} }
for (Walk t55322(there2_30543); t55322.next();) { Value r4_30613 = t55322.now();
if (((!equal(r4_30613, o_30606) && ({ Value t55323 = get(r4_30613, NM(370), SITE(34450)); equal(t55323, get(o_30606, NM(370), SITE(34451))); })) && less(get(r4_30613, NM(296), SITE(34452)), Value(3.0), 0))) {
{
double x_30614 = ({ double t55326 = ({ double t55325 = ({ Value t55324 = get(r4_30613, NM(103), SITE(34453)); (num(t55324) - num(element(get(q2_30532, NM(1710), SITE(34454)), k_30605))); }); (t55325 * num(get(o_30606, NM(370), SITE(34455)))); }); (t55326 - (num(get(r4_30613, NM(85), SITE(34456))) / 2.0)); });
if (((x_30614 > ((-num(get(r4_30613, NM(85), SITE(34457)))) - 1.0)) && less(Value(x_30614), add(get(o_30606, NM(85), SITE(34458)), Value(5.0)), 0))) {
(void)(full_30609 = true);
}
}
}
}
if (((({ Value t55327 = get(o_30606, NM(370), SITE(34459)); equal(t55327, get(A3_30526->v, NM(370), SITE(34460))); }) && (u_30545 > 0.5)) && (u_30545 < 3.0))) {
{
double x_30615 = ({ double t55330 = ({ double t55329 = ({ Value t55328 = get(me_30524, NM(103), SITE(34461)); (num(t55328) - num(element(get(q2_30532, NM(1710), SITE(34462)), k_30605))); }); (t55329 * num(get(o_30606, NM(370), SITE(34463)))); }); (t55330 - (num(get(me_30524, NM(85), SITE(34464))) / 2.0)); });
if (((x_30615 > ((-num(get(me_30524, NM(85), SITE(34465)))) - 1.0)) && less(Value(x_30615), add(get(o_30606, NM(85), SITE(34466)), Value(5.0)), 0))) {
(void)(full_30609 = true);
}
}
}
double most2_30610 = (less(n3_30535, Value(4.0), 0) ? 1.0 : ({ double t55331 = ((close3_30546 && (u_30545 > 3.0)) ? 1.0 : (close3_30546 ? 2.0 : (num(n3_30535) - 2.0))); (t55331 + (((f3383(o_30606, W9_30551, now4_30552) > 8.0) && (left_30608 > 1.0)) ? 1.0 : 0.0)); })); Value ok2_30611 = ({ const Value t55337 = ({ const Value t55336 = ({ const bool t55333 = (!full_30609 && (left_30608 > 0.0)); !t55333 ? Value(t55333) : ({ const Value t55332 = get(g_30607, NM(111), SITE(34467)); truthy(t55332) ? t55332 : Value((given3_30550 < most2_30610)); }); }); !truthy(t55336) ? t55336 : Value(((((long4_30555 < 8.0) || equal(k_30605, whose2_30556)) || (f3383(o_30606, W9_30551, now4_30552) > 7.0)) || (({ double t55335 = ({ Value t55334 = element(get(q2_30532, NM(1710), SITE(34468)), k_30605); (num(t55334) - num(get(o_30606, NM(103), SITE(34469)))); }); (t55335 * num(get(o_30606, NM(370), SITE(34470)))); }) < 0.0))); }); !truthy(t55337) ? t55337 : Value(!((((close3_30546 && f3382(k_30605, q2_30532, me_30524, A3_30526, idle5_30547, tail4_30544, u_30545)) && !truthy(element(mine7_30537, k_30605))) && equal(element(get(S44_30533->v, NM(171), SITE(34471)), k_30605), Value(0.0))) && (u_30545 > 8.0))); });
if ((!truthy(ok2_30611) && !(less(get(S44_30533->v, NM(1069), SITE(34472)), Value(40.0), 1) && !full_30609))) {
{
(void)(refused_30554 = true);
if ((less(get(o_30606, NM(296), SITE(34473)), Value(1.0), 0) && !truthy(({ const Value t55338 = W9_30551; ({ const Value t55339[] = {o_30606}; invoke(t55338, NM(84), SITE(34474), t55339, uint32_t(1)); }); })))) {
(void)({ const Value t55340 = W9_30551; ({ const Value t55341[] = {o_30606, now4_30552}; invoke(t55340, NM(76), SITE(34475), t55341, uint32_t(2)); }); });
}
(void)f3376(k_30605, get(o_30606, NM(370), SITE(34476)), g_30607, shut3_30529, q2_30532, S44_30533, under13_30540);
continue;
}
}
if (truthy(({ const Value t55343 = ({ const bool t55342 = !truthy(ok2_30611); !t55342 ? Value(t55342) : get(q2_30532, NM(271), SITE(34477)); }); !truthy(t55343) ? t55343 : Value(!truthy(left_30608)); }))) {
({ const Value t55344 = S44_30533->v; const Value t55346 = get(t55344, NM(1714), SITE(34478)); const double t55347 = (num(t55346) + 1.0); set(t55344, NM(1714), Value(t55347), SITE(34479)); t55347; });
}
if (!truthy(get(g_30607, NM(111), SITE(34480)))) {
(given3_30550 = (given3_30550 + 1.0));
}
(void)({ const Value t55348 = g_30607; ({ const Value t55349[] = {o_30606}; invoke(t55348, NM(307), SITE(34481), t55349, uint32_t(1)); }); });
(void)({ const double t55350 = 1.0; put(open11_30549, k_30605, Value(t55350)); t55350; });
(void)({ const double t55351 = 0.0; set(S44_30533->v, NM(1069), Value(t55351), SITE(34482)); t55351; });
(void)({ const Value t55352 = W9_30551; ({ const Value t55353[] = {o_30606}; invoke(t55352, NM(115), SITE(34483), t55353, uint32_t(1)); }); });
}
}
(void)({ const double t55354 = Jmin(num(element(eager_30536, k_30605)), Jmax(0.2, num(t_30604))); put(eager_30536, k_30605, Value(t55354)); t55354; });
}
}
(void)({ Value t55356 = S44_30533->v; ({ const Value t55355 = (refused_30554 ? add(get(S44_30533->v, NM(1069), SITE(34484)), dt_30523) : Value(0.0)); set(t55356, NM(1069), t55355, SITE(34485)); t55355; }); });
bool sealed_30557 = false;

{ double k_30620 = 0.0;
for (; less(Value(k_30620), n3_30535, 0); (k_30620 = (k_30620 + 1.0))) {
if ((!truthy(get(({ Value t55358 = get(S44_30533->v, NM(1712), SITE(34486)); element(t55358, k_30620); }), NM(111), SITE(34487))) || less(({ Value t55359 = get(S44_30533->v, NM(171), SITE(34488)); element(t55359, k_30620); }), Value(0.0), 1))) {
(void)({ Value t55361 = get(S44_30533->v, NM(596), SITE(34489)); ({ const double t55360 = 0.0; put(t55361, Value(k_30620), Value(t55360)); t55360; }); });
}
} }
{ Box* k_30621 = box(Value(0.0));
for (bool t55362 = false;; t55362 = true) { if (t55362) { k_30621 = box(k_30621->v); (k_30621->v = Value((num(k_30621->v) + 1.0)));
 } if (!less(k_30621->v, n3_30535, 0)) break;
if (truthy(({ const Value t55370 = ({ const Value t55365 = ({ const bool t55364 = ((f3385(k_30621->v, S44_30533) && !truthy(element(mine7_30537, k_30621->v))) && !truthy(element(held6_30538, k_30621->v))); !t55364 ? Value(t55364) : get(({ Value t55363 = get(S44_30533->v, NM(1712), SITE(34490)); element(t55363, k_30621->v); }), NM(111), SITE(34491)); }); !truthy(t55365) ? t55365 : Value((less(f3386(S44_30533), Value(1.0), 1) || !truthy(get(q2_30532, NM(271), SITE(34492))))); }); !truthy(t55370) ? t55370 : ({ const Value t55368 = ({ Arr* t55366 = array(1); spread(t55366, ({ Value t55367 = get(S44_30533->v, NM(1712), SITE(34493)); element(t55367, k_30621->v); })); Value{t55366}; }); ({ const Value t55369[] = {Value(function(w3388, "", 1, {q2_30532, Value(reinterpret_cast<uint64_t>(k_30621), 0)}, 2))}; invoke(t55368, NM(73), SITE(34494), t55369, uint32_t(1)); }); }); }))) {
(void)({ Value t55372 = get(S44_30533->v, NM(596), SITE(34495)); ({ const double t55371 = 1.0; put(t55372, k_30621->v, Value(t55371)); t55371; }); });
}
} }
bool few2_30560 = less(f3386(S44_30533), Value(2.0), 0);
if (truthy(({ const Value t55377 = ({ const Value t55374 = ({ const bool t55373 = few2_30560; !t55373 ? Value(t55373) : get(q2_30532, NM(271), SITE(34496)); }); !truthy(t55374) ? t55374 : Value(!settle5_30534); }); !truthy(t55377) ? t55377 : ({ const Value t55375 = mine7_30537; ({ const Value t55376[] = {Value(function(w3389, "", 2, {eager_30536, Value(reinterpret_cast<uint64_t>(S44_30533), 0)}, 2))}; invoke(t55375, NM(73), SITE(34497), t55376, uint32_t(1)); }); }); }))) {
{
{ Box* k_30625 = box(Value(0.0));
for (bool t55378 = false;; t55378 = true) { if (t55378) { k_30625 = box(k_30625->v); (k_30625->v = Value((num(k_30625->v) + 1.0)));
 } if (!less(k_30625->v, n3_30535, 0)) break;
if (truthy(({ const Value t55385 = ({ const bool t55380 = (!truthy(element(mine7_30537, k_30625->v)) && !truthy(element(held6_30538, k_30625->v))); !t55380 ? Value(t55380) : get(({ Value t55379 = get(S44_30533->v, NM(1712), SITE(34498)); element(t55379, k_30625->v); }), NM(111), SITE(34499)); }); !truthy(t55385) ? t55385 : Value(!truthy(({ const Value t55383 = ({ Arr* t55381 = array(1); spread(t55381, ({ Value t55382 = get(S44_30533->v, NM(1712), SITE(34500)); element(t55382, k_30625->v); })); Value{t55381}; }); ({ const Value t55384[] = {Value(function(w3390, "", 1, {q2_30532, Value(reinterpret_cast<uint64_t>(k_30625), 0)}, 2))}; invoke(t55383, NM(73), SITE(34501), t55384, uint32_t(1)); }); }))); }))) {
{
for (Walk t55386(({ Value t55387 = get(S44_30533->v, NM(1712), SITE(34502)); element(t55387, k_30625->v); })); t55386.next();) { Value o_30628 = t55386.now();
if (!truthy(({ const Value t55388 = W9_30551; ({ const Value t55389[] = {o_30628}; invoke(t55388, NM(84), SITE(34503), t55389, uint32_t(1)); }); }))) {
(void)({ const Value t55390 = W9_30551; ({ const Value t55391[] = {o_30628, now4_30552}; invoke(t55390, NM(76), SITE(34504), t55391, uint32_t(2)); }); });
}
}
(void)({ const Value t55393 = ({ Value t55392 = get(S44_30533->v, NM(1712), SITE(34505)); element(t55392, k_30625->v); }); invoke(t55393, NM(530), SITE(34506), nullptr, uint32_t(0)); });
(void)({ Value t55395 = get(S44_30533->v, NM(596), SITE(34507)); ({ const double t55394 = 0.0; put(t55395, k_30625->v, Value(t55394)); t55394; }); });
(void)({ const double t55396 = 2.0; put(open11_30549, k_30625->v, Value(t55396)); t55396; });
(void)f3376(k_30625->v, Value(1.0), undefined, shut3_30529, q2_30532, S44_30533, under13_30540);
(void)f3376(k_30625->v, Value((-1.0)), undefined, shut3_30529, q2_30532, S44_30533, under13_30540);
}
}
} }
}
}
if (truthy(({ const Value t55398 = ({ const bool t55397 = few2_30560; !t55397 ? Value(t55397) : get(q2_30532, NM(271), SITE(34508)); }); !truthy(t55398) ? t55398 : Value(!settle5_30534); }))) {
{
{ double k_30629 = 0.0;
for (; less(Value(k_30629), n3_30535, 0); (k_30629 = (k_30629 + 1.0))) {
if ((((f3385(Value(k_30629), S44_30533) && equal(element(open11_30549, k_30629), Value(1.0))) && !truthy(element(held6_30538, k_30629))) && (!truthy(element(mine7_30537, k_30629)) || less(element(eager_30536, k_30629), Value(0.95), 1)))) {
{
(void)({ const double t55400 = 0.0; put(open11_30549, Value(k_30629), Value(t55400)); t55400; });
if (!truthy(element(mine7_30537, k_30629))) {
for (Walk t55401(({ Value t55402 = get(S44_30533->v, NM(1712), SITE(34509)); element(t55402, k_30629); })); t55401.next();) { Value o_30630 = t55401.now();
(void)({ double t55403 = k_30629; f3376(Value(t55403), get(o_30630, NM(370), SITE(34510)), undefined, shut3_30529, q2_30532, S44_30533, under13_30540); });
}
}
}
}
} }
}
}
for (Walk t55404(asks_30539); t55404.next();) { const Value t55405 = listOf(t55404.now()); Value t_30631 = element(t55405, 0.0); Value k_30632 = element(t55405, 1.0); Value o_30633 = element(t55405, 2.0);
if (truthy(({ const Value t55410 = ({ const Value t55409 = ({ const Value t55408 = ({ const Value t55406 = element(get(S44_30533->v, NM(1712), SITE(34511)), k_30632); ({ const Value t55407[] = {o_30633}; invoke(t55406, NM(84), SITE(34512), t55407, uint32_t(1)); }); }); !truthy(t55408) ? t55408 : Value(less(element(get(S44_30533->v, NM(171), SITE(34513)), k_30632), Value(0.97), 0)); }); !truthy(t55409) ? t55409 : Value(!truthy(element(get(S44_30533->v, NM(596), SITE(34514)), k_30632))); }); !truthy(t55410) ? t55410 : Value(less(t_30631, Value((((1.0 - num(element(get(S44_30533->v, NM(171), SITE(34515)), k_30632))) * 1.1) + 0.35)), 0)); }))) {
(void)f3376(k_30632, get(o_30633, NM(370), SITE(34516)), undefined, shut3_30529, q2_30532, S44_30533, under13_30540);
}
}
{ double k_30634 = 0.0;
for (; less(Value(k_30634), n3_30535, 0); (k_30634 = (k_30634 + 1.0))) {
{
double want_30635 = (equal(element(open11_30549, k_30634), Value(1.0)) ? 1.0 : 0.0);
if (settle5_30534) {
{
(void)({ Value t55413 = get(S44_30533->v, NM(171), SITE(34517)); ({ const double t55412 = want_30635; put(t55413, Value(k_30634), Value(t55412)); t55412; }); });
(void)({ Value t55415 = get(S44_30533->v, NM(296), SITE(34518)); ({ const double t55414 = 0.0; put(t55415, Value(k_30634), Value(t55414)); t55414; }); });
}
} else {
{
Value T6_30638 = (truthy(want_30635) ? ({ const Value t55416[] = {Value(((num(element(eager_30536, k_30634)) - 0.3) * 0.86)), Value((truthy(element(held6_30538, k_30634)) ? 0.7 : (less(element(eager_30536, k_30634), Value(1.3), 0) ? 0.8 : G.QUICK_3584))), Value(G.CALM4_3585)}; call(G.clamp4_264, undefined, t55416, uint32_t(3)); }) : (truthy(({ const bool t55418 = few2_30560; !t55418 ? Value(t55418) : get(q2_30532, NM(271), SITE(34519)); })) ? Value(0.85) : ({ const Value t55417[] = {Value((17.0 / Jmax(5.0, u_30545))), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t55417, uint32_t(3)); }))); double a2_30639 = (4.6 / (num(T6_30638) * num(T6_30638))); double d_30640 = (want_30635 - num(({ Value t55419 = get(S44_30533->v, NM(171), SITE(34520)); element(t55419, k_30634); }))); double to2_30641 = (Jsign(d_30640) * Jmin(std::sqrt(((2.0 * a2_30639) * std::fabs(d_30640))), (2.1 / num(T6_30638))));
(void)({ const Value t55420 = get(S44_30533->v, NM(296), SITE(34521)); const Value t55421 = Value(k_30634); const Value t55422 = element(t55420, t55421); const Value t55423 = add(t55422, ({ const Value t55424[] = {Value((to2_30641 - num(({ Value t55425 = get(S44_30533->v, NM(296), SITE(34522)); element(t55425, k_30634); })))), Value((((-a2_30639) * num(dt_30523)) * 1.6)), Value(((a2_30639 * num(dt_30523)) * 1.6))}; call(G.clamp4_264, undefined, t55424, uint32_t(3)); })); put(t55420, t55421, t55423); t55423; });
Value x_30642 = ({ Value t55428 = ({ Value t55426 = get(S44_30533->v, NM(171), SITE(34523)); element(t55426, k_30634); }); add(t55428, Value((num(({ Value t55427 = get(S44_30533->v, NM(296), SITE(34524)); element(t55427, k_30634); })) * num(dt_30523)))); });
if ((truthy(want_30635) ? less(x_30642, Value(0.996), 1) : less(x_30642, Value(0.004), 0))) {
{
(void)(x_30642 = Value(want_30635));
(void)({ Value t55430 = get(S44_30533->v, NM(296), SITE(34525)); ({ const double t55429 = 0.0; put(t55430, Value(k_30634), Value(t55429)); t55429; }); });
}
}
(void)({ Value t55433 = get(S44_30533->v, NM(171), SITE(34526)); double t55434 = k_30634; ({ const Value t55432 = ({ const Value t55431[] = {x_30642}; call(G.clamp4_264, undefined, t55431, uint32_t(1)); }); put(t55433, Value(t55434), t55432); t55432; }); });
}
}
Value at19_30636 = ({ Value t55435 = get(q2_30532, NM(1710), SITE(34527)); element(t55435, k_30634); }); bool here3_30637 = (!settle5_30534 && (std::fabs((num(at19_30636) - num(get(me_30524, NM(103), SITE(34528))))) < 45.0));
if (((here3_30637 && !equal(({ Value t55436 = get(S44_30533->v, NM(296), SITE(34529)); element(t55436, k_30634); }), Value(0.0))) && !truthy(({ Value t55437 = get(S44_30533->v, NM(1127), SITE(34530)); element(t55437, k_30634); })))) {
(void)({ const Value t55438 = get(S44_30533->v, NM(143), SITE(34531)); ({ const Value t55439[] = {made(SHAPE(544), {TX(1505), Value((-13.0)), Value(0.5), at19_30636})}; invoke(t55438, NM(2), SITE(34532), t55439, uint32_t(1)); }); });
}
if (truthy(({ const Value t55443 = ({ const bool t55441 = here3_30637; !t55441 ? Value(t55441) : ({ Value t55440 = get(S44_30533->v, NM(1127), SITE(34533)); element(t55440, k_30634); }); }); !truthy(t55443) ? t55443 : Value(equal(({ Value t55442 = get(S44_30533->v, NM(296), SITE(34534)); element(t55442, k_30634); }), Value(0.0))); }))) {
(void)({ const Value t55444 = get(S44_30533->v, NM(143), SITE(34535)); ({ const Value t55445[] = {made(SHAPE(544), {TX(1438), Value((truthy(want_30635) ? (-20.0) : (-12.0))), Value(0.62), at19_30636})}; invoke(t55444, NM(2), SITE(34536), t55445, uint32_t(1)); }); });
}
(void)({ Value t55448 = get(S44_30533->v, NM(1127), SITE(34538)); double t55449 = k_30634; ({ const double t55447 = (!equal(({ Value t55446 = get(S44_30533->v, NM(296), SITE(34537)); element(t55446, k_30634); }), Value(0.0)) ? 1.0 : 0.0); put(t55448, Value(t55449), Value(t55447)); t55447; }); });
if ((equal(({ Value t55450 = get(S44_30533->v, NM(171), SITE(34539)); element(t55450, k_30634); }), Value(0.0)) && equal(({ Value t55451 = get(S44_30533->v, NM(296), SITE(34540)); element(t55451, k_30634); }), Value(0.0)))) {
(void)(sealed_30557 = true);
}
}
} }
if (less(dt_30523, Value(0.0), 1)) {
for (Walk t55452(there2_30543); t55452.next();) { Value o_30643 = t55452.now();
{ double k_30644 = 0.0;
for (; less(Value(k_30644), n3_30535, 0); (k_30644 = (k_30644 + 1.0))) {
{
double x_30645 = ({ double t55457 = ({ double t55456 = ({ Value t55455 = ({ Value t55454 = get(q2_30532, NM(1710), SITE(34541)); element(t55454, k_30644); }); (num(t55455) - num(get(o_30643, NM(103), SITE(34542)))); }); (t55456 * num(get(o_30643, NM(370), SITE(34543)))); }); (t55457 - (num(get(o_30643, NM(85), SITE(34544))) / 2.0)); });
if ((((x_30645 < (-0.2)) || (x_30645 > 30.0)) || less(({ Value t55458 = get(S44_30533->v, NM(171), SITE(34545)); element(t55458, k_30644); }), Value(0.97), 3))) {
continue;
}
double left_30646 = (less(({ Value t55462 = get(S44_30533->v, NM(296), SITE(34548)); element(t55462, k_30644); }), Value(0.0), 1) ? ({ double t55461 = (0.99 - num(({ Value t55459 = get(S44_30533->v, NM(171), SITE(34546)); element(t55459, k_30644); }))); (t55461 / num(({ Value t55460 = get(S44_30533->v, NM(296), SITE(34547)); element(t55460, k_30644); }))); }) : 99.0);
if ((x_30645 < (num(get(o_30643, NM(296), SITE(34549))) * left_30646))) {
(void)({ const double t55463 = Jmin(num(get(o_30643, NM(296), SITE(34550))), Jmax((x_30645 / (left_30646 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_30645 - 0.5)))))); set(o_30643, NM(296), Value(t55463), SITE(34551)); t55463; });
}
}
} }
}
}
if (truthy(({ const Value t55465 = ({ const bool t55464 = !sealed_30557; !t55464 ? Value(t55464) : get(q2_30532, NM(271), SITE(34552)); }); !truthy(t55465) ? t55465 : Value(!settle5_30534); }))) {
(void)({ Value t55468 = S44_30533->v; ({ const Value t55467 = add(({ const Value t55466 = get(S44_30533->v, NM(1716), SITE(34553)); truthy(t55466) ? t55466 : Value(0.0); }), dt_30523); set(t55468, NM(1716), t55467, SITE(34554)); t55467; }); });
}
const Value t55470 = listOf(({ const Value t55469[] = {q2_30532}; call(G.ends3_3592, undefined, t55469, uint32_t(1)); })); Value lo_30561 = element(t55470, 0.0); Value hi_30562 = element(t55470, 1.0); Value flow2_30564 = ({ const Value t55471[] = {get(q2_30532, NM(1711), SITE(34555))}; construct(global(NM(205), SITE(34556)), t55471, uint32_t(1)); });
(void)({ const Value t55472 = get(S44_30533->v, NM(425), SITE(34557)); ({ const Value t55473[] = {Value(0.0)}; invoke(t55472, NM(204), SITE(34558), t55473, uint32_t(1)); }); });
for (Walk t55474(cars6_30525); t55474.next();) { Value o_30648 = t55474.now();
{
if (truthy(get(o_30648, NM(780), SITE(34559)))) {
continue;
}
Value i_30649 = ({ const Value t55475[] = {q2_30532, get(o_30648, NM(103), SITE(34560))}; call(G.roomAt_3593, undefined, t55475, uint32_t(2)); });
if ((less(i_30649, Value(0.0), 3) && less(i_30649, get(q2_30532, NM(1711), SITE(34561)), 0))) {
(void)({ Value t55478 = get(S44_30533->v, NM(425), SITE(34566)); ({ const Value t55477 = (less(get(o_30648, NM(296), SITE(34565)), Value(0.3), 1) ? get(o_30648, NM(370), SITE(34562)) : ({ const Value t55476 = element(get(S44_30533->v, NM(425), SITE(34563)), i_30649); truthy(t55476) ? t55476 : get(o_30648, NM(370), SITE(34564)); })); put(t55478, i_30649, t55477); t55477; }); });
}
}
}
{
Value i_30650 = ({ const Value t55479[] = {q2_30532, get(me_30524, NM(103), SITE(34567))}; call(G.roomAt_3593, undefined, t55479, uint32_t(2)); });
if ((less(i_30650, Value(0.0), 3) && less(i_30650, get(q2_30532, NM(1711), SITE(34568)), 0))) {
(void)({ Value t55481 = get(S44_30533->v, NM(425), SITE(34570)); ({ const Value t55480 = get(A3_30526->v, NM(370), SITE(34569)); put(t55481, i_30650, t55480); t55480; }); });
}
}
{ double k_30651 = 0.0;
for (; less(Value(k_30651), n3_30535, 0); (k_30651 = (k_30651 + 1.0))) {
if (less(({ Value t55483 = get(S44_30533->v, NM(171), SITE(34571)); element(t55483, k_30651); }), Value(0.0), 1)) {
{
double f3_30652 = (({ double t55486 = ({ Value t55484 = f3391(Value((k_30651 - 1.0)), lo_30561, q2_30532, hi_30562, S44_30533); (num(t55484) - num(f3391(Value(k_30651), lo_30561, q2_30532, hi_30562, S44_30533))); }); (t55486 * (1.0 - std::exp((((-2.6) * num(({ Value t55485 = get(S44_30533->v, NM(171), SITE(34572)); element(t55485, k_30651); }))) * num(dt_30523))))); }) * 0.5);
if ((k_30651 > 0.0)) {
(void)({ const Value t55487 = flow2_30564; const Value t55488 = Value((k_30651 - 1.0)); const Value t55489 = element(t55487, t55488); const double t55490 = (num(t55489) - f3_30652); put(t55487, t55488, Value(t55490)); t55490; });
}
if (({ double t55491 = k_30651; less(Value(t55491), get(q2_30532, NM(1711), SITE(34573)), 0); })) {
(void)({ const Value t55492 = flow2_30564; const Value t55493 = Value(k_30651); const Value t55494 = element(t55492, t55493); const Value t55495 = add(t55494, Value(f3_30652)); put(t55492, t55493, t55495); t55495; });
}
}
}
} }
{ double i_30653 = 0.0;
for (; ({ double t55497 = i_30653; less(Value(t55497), get(q2_30532, NM(1711), SITE(34574)), 0); }); (i_30653 = (i_30653 + 1.0))) {
{
bool calm2_30654 = (!truthy(({ Value t55498 = get(S44_30533->v, NM(171), SITE(34575)); element(t55498, i_30653); })) && !truthy(({ Value t55499 = get(S44_30533->v, NM(171), SITE(34576)); element(t55499, (i_30653 + 1.0)); }))); Value goal_30655 = (truthy(({ const Value t55505 = ({ const Value t55504 = ({ Value t55503 = get(S44_30533->v, NM(425), SITE(34578)); element(t55503, i_30653); }); !truthy(t55504) ? t55504 : Value(calm2_30654); }); !truthy(t55505) ? t55505 : get(q2_30532, NM(271), SITE(34579)); })) ? f3391(({ double t55501 = i_30653; add(Value(t55501), ({ Value t55500 = get(S44_30533->v, NM(425), SITE(34577)); element(t55500, i_30653); })); }), lo_30561, q2_30532, hi_30562, S44_30533) : ({ const Value t55502[] = {q2_30532, Value(i_30653)}; call(G.rest_3591, undefined, t55502, uint32_t(2)); })); Value was_30656 = ({ Value t55506 = get(S44_30533->v, NM(124), SITE(34580)); element(t55506, i_30653); }); Value pump_30657 = (settle5_30534 ? Value(0.0) : ({ const Value t55507[] = {Value((num(goal_30655) - num(({ Value t55508 = get(S44_30533->v, NM(124), SITE(34581)); element(t55508, i_30653); })))), Value(((-0.15) * num(dt_30523))), Value((0.15 * num(dt_30523)))}; call(G.clamp4_264, undefined, t55507, uint32_t(3)); }));
(void)({ Value t55514 = get(S44_30533->v, NM(124), SITE(34583)); double t55515 = i_30653; ({ const Value t55513 = (settle5_30534 ? ({ const Value t55509[] = {q2_30532, Value(i_30653)}; call(G.rest_3591, undefined, t55509, uint32_t(2)); }) : ({ const Value t55510[] = {add(({ Value t55512 = ({ Value t55511 = get(S44_30533->v, NM(124), SITE(34582)); element(t55511, i_30653); }); add(t55512, element(flow2_30564, i_30653)); }), pump_30657)}; call(G.clamp4_264, undefined, t55510, uint32_t(1)); })); put(t55514, Value(t55515), t55513); t55513; }); });
if (less(dt_30523, Value(0.0), 1)) {
(void)({ Value t55520 = get(S44_30533->v, NM(550), SITE(34586)); double t55521 = i_30653; ({ const Value t55519 = ({ const Value t55516[] = {({ Value t55517 = get(S44_30533->v, NM(550), SITE(34584)); element(t55517, i_30653); }), Value(((num(({ Value t55518 = get(S44_30533->v, NM(124), SITE(34585)); element(t55518, i_30653); })) - num(was_30656)) / num(dt_30523))), Value(Jmin(1.0, (num(dt_30523) * 6.0)))}; call(G.mix3_265, undefined, t55516, uint32_t(3)); }); put(t55520, Value(t55521), t55519); t55519; }); });
}
(void)({ Value t55528 = get(S44_30533->v, NM(1717), SITE(34590)); double t55529 = i_30653; ({ const Value t55527 = ({ const Value t55522[] = {({ Value t55526 = ({ Value t55523 = get(S44_30533->v, NM(1717), SITE(34587)); element(t55523, i_30653); }); add(t55526, Value((truthy(({ const Value t55525 = ({ Value t55524 = get(S44_30533->v, NM(425), SITE(34588)); element(t55524, i_30653); }); !truthy(t55525) ? t55525 : Value(!truthy(get(q2_30532, NM(271), SITE(34589)))); })) ? (num(dt_30523) / 0.5) : ((-num(dt_30523)) / 1.2)))); })}; call(G.clamp4_264, undefined, t55522, uint32_t(1)); }); put(t55528, Value(t55529), t55527); t55527; }); });
}
} }
{
Value i_30658 = ({ const Value t55530[] = {q2_30532, get(me_30524, NM(103), SITE(34591))}; call(G.roomAt_3593, undefined, t55530, uint32_t(2)); }); double d_30659 = ({ double t55533 = std::fabs(num(({ const Value t55531 = element(get(S44_30533->v, NM(550), SITE(34592)), i_30658); truthy(t55531) ? t55531 : Value(0.0); }))); (t55533 + (num(({ const Value t55532 = element(get(S44_30533->v, NM(1717), SITE(34593)), i_30658); truthy(t55532) ? t55532 : Value(0.0); })) * 0.1)); });
if ((((less(i_30658, Value(0.0), 3) && less(i_30658, get(q2_30532, NM(1711), SITE(34594)), 0)) && (d_30659 > 0.025)) && ({ Value t55534 = get(A3_30526->v, NM(174), SITE(34595)); less(t55534, get(S44_30533->v, NM(1718), SITE(34596)), 1); }))) {
{
(void)({ Value t55536 = S44_30533->v; ({ const Value t55535 = add(get(A3_30526->v, NM(174), SITE(34597)), Value(1.5)); set(t55536, NM(1718), t55535, SITE(34598)); t55535; }); });
(void)({ const Value t55537 = get(S44_30533->v, NM(143), SITE(34599)); ({ const Value t55538[] = {made(SHAPE(544), {TX(2289), Value(((-27.0) + (60.0 * Jmin(0.2, d_30659)))), Value((0.55 + (0.1 * Jmod(num(get(A3_30526->v, NM(174), SITE(34600))), 1.0)))), add(get(me_30524, NM(103), SITE(34601)), Value(6.0))})}; invoke(t55537, NM(2), SITE(34602), t55538, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S44_30533->v, NM(143), SITE(34603)), SITE(34604)), Value(6.0), 1)) {
(void)({ const Value t55539 = get(S44_30533->v, NM(143), SITE(34605)); ({ const Value t55540[] = {Value(0.0), Value((num(lengthOf(get(S44_30533->v, NM(143), SITE(34606)), SITE(34607))) - 6.0))}; invoke(t55539, NM(526), SITE(34608), t55540, uint32_t(2)); }); });
}
}
}
}
return shut3_30529;
}
Value w3373(const Call& c) { (void)c;  return Value(f3373(c[0], c[1], c[2], c[3])); }
// warmUp 118095
Value f3562() { Globals& G = *now_; 
(void)({ G.queue2_3719; undefined; });
(void)(G.queue2_3719 = Value(array()));
return undefined;
}
// hi 120534
Value f3698(double X_32788, Value Y_32762, Value N8_32758, Value dx_32760, Value i0_32757) { Globals& G = *now_; 
Value j_32789 = f3697(X_32788, dx_32760, i0_32757, N8_32758); double a2_32790 = double(i32(num(j_32789)) | i32(0.0));
return ({ const Value t60560[] = {element(Y_32762, a2_32790), element(Y_32762, Jmin((num(N8_32758) - 1.0), (a2_32790 + 1.0))), Value((num(j_32789) - a2_32790))}; call(G.mix3_265, undefined, t60560, uint32_t(3)); });
}
// high4 122477
Value f3773(double v_33381, Value R6_33352, Value land2_33346, Value n3_33333, Value K2_33332, Value i0_33335) { Globals& G = *now_; 
double j_33382 = std::floor(v_33381);
return ({ const Value t61715[] = {f3774(j_33382, R6_33352, land2_33346, n3_33333, K2_33332, i0_33335), f3774((j_33382 + 1.0), R6_33352, land2_33346, n3_33333, K2_33332, i0_33335), Value((v_33381 - j_33382))}; call(G.mix3_265, undefined, t61715, uint32_t(3)); });
}
// function 122832
Value w3805(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_33592 = c.fn->held_()[0]; const Value mixc18_33593 = c.fn->held_()[1]; const Value tone3_33594 = c.fn->held_()[2]; const Value z_33582 = c.fn->held_()[3]; const Value L5_33591 = c.fn->held_()[4]; const double dim15_33600 = num(c.fn->held_()[5]); const Value shone_33603 = c.fn->held_()[6]; const Value d_33614 = c.fn->held_()[7]; const double sun_33602 = num(c.fn->held_()[8]);  Value q2_33615 = c[0]; Value j_33616 = c[1]; 
return ({ const Value t62121[] = {({ const Value t62122[] = {({ const Value t62123[] = {({ const Value t62124[] = {({ const Value t62125[] = {z_33582, ({ const Value t62126 = L5_33591; ({ const Value t62127[] = {q2_33615}; invoke(t62126, NM(193), SITE(38716), t62127, uint32_t(1)); }); })}; call(tone3_33594, undefined, t62125, uint32_t(2)); }), get(L5_33591, NM(104), SITE(38717)), Value(dim15_33600)}; call(mixc18_33593, undefined, t62124, uint32_t(3)); }), get(L5_33591, NM(104), SITE(38718)), Value(0.32)}; call(mixc18_33593, undefined, t62123, uint32_t(3)); }), ({ const Value t62128[] = {({ const Value t62129[] = {z_33582, ({ const Value t62130 = L5_33591; ({ const Value t62131[] = {({ Value t62132 = G.BODY3_3974; element(t62132, Jmod(num(add(j_33616, Value(5.0))), 7.0)); })}; invoke(t62130, NM(193), SITE(38719), t62131, uint32_t(1)); }); })}; call(tone3_33594, undefined, t62129, uint32_t(2)); }), get(L5_33591, NM(104), SITE(38720)), Value(dim15_33600)}; call(mixc18_33593, undefined, t62128, uint32_t(3)); }), Value((num(shone_33603) * num(({ const Value t62133[] = {Value((num(d_33614) * sun_33602)), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t62133, uint32_t(3)); }))))}; call(mixc18_33593, undefined, t62122, uint32_t(3)); })}; call(css12_33592, undefined, t62121, uint32_t(1)); });
}
// function 123411
Value w3864(const Call& c) { (void)c;   const Value K2_34007 = c.fn->held_()[0];  Value q2_34016 = c[0]; 
return ({ const Value t63175 = get(K2_34007, NM(500), SITE(39143)); ({ const Value t63176[] = {q2_34016}; invoke(t63175, NM(42), SITE(39144), t63176, uint32_t(1)); }); });
}
// strip6 123441
Value f3871(Value za_34068, Value ha_34069, Value zb_34070, Value hb_34071, Value col_34072, Value c2_34022, Value l_34050, Value PX_34027, Value PY_34028, Value world_34026) { 
(void)({ const Value t63333 = c2_34022; invoke(t63333, NM(119), SITE(39207), nullptr, uint32_t(0)); });
(void)({ const Value t63334 = l_34050; ({ const Value t63335[] = {Value(function(w3872, "", 2, {c2_34022, PX_34027, za_34068, ha_34069, PY_34028, world_34026}, 2))}; invoke(t63334, NM(21), SITE(39208), t63335, uint32_t(1)); }); });
{ double i_34075 = (num(lengthOf(l_34050, SITE(39209))) - 1.0);
for (; (i_34075 >= 0.0); (i_34075 = (i_34075 - 1.0))) {
(void)({ const Value t63337 = c2_34022; ({ const Value t63338[] = {({ const Value t63339[] = {element(l_34050, i_34075), ({ const Value t63340[] = {element(l_34050, i_34075)}; call(zb_34070, undefined, t63340, uint32_t(1)); })}; call(PX_34027, undefined, t63339, uint32_t(2)); }), ({ Value t63343 = element(l_34050, i_34075); Value t63344 = ({ const Value t63341[] = {element(l_34050, i_34075)}; call(zb_34070, undefined, t63341, uint32_t(1)); }); f3868(t63343, t63344, ({ const Value t63342[] = {element(l_34050, i_34075)}; call(hb_34071, undefined, t63342, uint32_t(1)); }), PY_34028, world_34026); })}; invoke(t63337, NM(276), SITE(39210), t63338, uint32_t(2)); }); });
} }
(void)({ const Value t63345 = c2_34022; invoke(t63345, NM(277), SITE(39211), nullptr, uint32_t(0)); });
(void)({ const Value t63346 = col_34072; set(c2_34022, NM(27), t63346, SITE(39212)); t63346; });
(void)({ const Value t63347 = c2_34022; invoke(t63347, NM(204), SITE(39213), nullptr, uint32_t(0)); });
return undefined;
}
// temple 123912
Value f3916(Value K2_34367, Value P15_34368, double x_34369, double w_34370, Value o_34371) { Globals& G = *now_; if (missing(o_34371)) o_34371 = Value(object()); 
Value f3_34372 = ({ const Value t64000[] = {K2_34367}; call(G.near6_3171, undefined, t64000, uint32_t(1)); }); Value h4_34373 = ({ const Value t64001 = get(o_34371, NM(140), SITE(39606)); truthy(t64001) ? t64001 : Value((w_34370 * 0.3)); }); Value s2_34374 = ({ const Value t64002 = get(o_34371, NM(103), SITE(39607)); truthy(t64002) ? t64002 : Value(3.0); }); Value red_34375 = get(o_34371, NM(24), SITE(39608)); Value R6_34376 = ({ const Value t64003 = get(o_34371, NM(565), SITE(39609)); truthy(t64003) ? t64003 : Value((w_34370 * 0.36)); }); Value tile2_34377 = ({ const Value t64004[] = {({ const Value t64007 = get(o_34371, NM(1771), SITE(39610)); truthy(t64007) ? t64007 : ({ Value t64006 = G.TILE5_4000; element(t64006, ({ const Value t64005[] = {s2_34374, Value(3.0)}; call(G.mod2_3958, undefined, t64005, uint32_t(2)); })); }); })}; call(f3_34372, undefined, t64004, uint32_t(1)); });
(void)({ const Value t64008 = P15_34368; ({ const Value t64009[] = {Value(((x_34369 - (w_34370 / 2.0)) - 1.8)), Value(0.0), Value((w_34370 + 3.6)), Value(1.0), ({ const Value t64010[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_34372, undefined, t64010, uint32_t(1)); })}; invoke(t64008, NM(476), SITE(39611), t64009, uint32_t(5)); }); });
(void)({ const Value t64011 = P15_34368; ({ const Value t64012[] = {listed({listed({Value((x_34369 - (w_34370 * 0.17))), Value(0.0)}), listed({Value((x_34369 - (w_34370 * 0.15))), Value(1.0)}), listed({Value((x_34369 + (w_34370 * 0.15))), Value(1.0)}), listed({Value((x_34369 + (w_34370 * 0.17))), Value(0.0)})}), ({ const Value t64013[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_34372, undefined, t64013, uint32_t(1)); })}; invoke(t64011, NM(562), SITE(39612), t64012, uint32_t(2)); }); });
(void)({ const Value t64014 = P15_34368; ({ const Value t64015[] = {({ const Value t64016 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t64017[] = {Value(function(w3917, "", 1, {Value(x_34369), Value(w_34370)}, 2))}; invoke(t64016, NM(16), SITE(39613), t64017, uint32_t(1)); }); }), ({ const Value t64018[] = {K2_34367, Value(0.25)}; call(G.shade9_3912, undefined, t64018, uint32_t(2)); }), Value(0.8)}; invoke(t64014, NM(210), SITE(39614), t64015, uint32_t(3)); }); });
(void)({ const Value t64019[] = {K2_34367, P15_34368, Value(x_34369), Value(w_34370), Value(1.0), h4_34373, ({ const Value t64020 = get(o_34371, NM(1553), SITE(39615)); truthy(t64020) ? t64020 : Value(7.0); }), red_34375, s2_34374}; call(G.bays_4008, undefined, t64019, uint32_t(9)); });
if (less(get(P15_34368, NM(302), SITE(39616)), Value(3.0), 1)) {
(void)({ const Value t64021 = P15_34368; ({ const Value t64022[] = {listed({listed({listed({Value(((x_34369 - (w_34370 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_34369 - (w_34370 * 0.17))), Value(1.7)})}), listed({listed({Value((x_34369 + (w_34370 * 0.17))), Value(1.7)}), listed({Value(((x_34369 + (w_34370 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t64023[] = {(truthy(red_34375) ? G.VERM_3889 : element(G.WOOD5_4001, 0.0))}; call(f3_34372, undefined, t64023, uint32_t(1)); }), Value(1.2)}; invoke(t64021, NM(210), SITE(39617), t64022, uint32_t(3)); }); });
}
(void)({ const Value t64024[] = {K2_34367, P15_34368, Value(x_34369), Value(w_34370), Value((num(add(Value(1.0), h4_34373)) - 0.1)), Value(0.9), red_34375}; call(G.brackets_4009, undefined, t64024, uint32_t(7)); });
(void)({ const Value t64025[] = {K2_34367, P15_34368, Value(x_34369), Value(w_34370), add(add(Value(1.0), h4_34373), Value(0.6)), R6_34376, tile2_34377, made(SHAPE(626), {Value((w_34370 * 0.13)), Value((w_34370 * 0.035)), (truthy(red_34375) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof4_3913, undefined, t64025, uint32_t(8)); });
if (!equal(get(o_34371, NM(1684), SITE(39618)), Value(false))) {
{
double pw_34379 = (w_34370 * 0.32); double y_34380 = (1.0 + (num(h4_34373) * 0.78));
(void)({ const Value t64026 = P15_34368; ({ const Value t64027[] = {({ const Value t64028 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t64029[] = {Value(function(w3918, "", 1, {Value(x_34369), Value(pw_34379), Value(y_34380)}, 2))}; invoke(t64028, NM(16), SITE(39619), t64029, uint32_t(1)); }); }), ({ const Value t64030[] = {(truthy(red_34375) ? G.VERM_3889 : element(G.WOOD5_4001, 1.0))}; call(f3_34372, undefined, t64030, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P15_34368, NM(302), SITE(39620))))))}; invoke(t64026, NM(210), SITE(39621), t64027, uint32_t(3)); }); });
(void)({ const Value t64031 = P15_34368; ({ const Value t64032[] = {listed({listed({Value((x_34369 - (pw_34379 * 0.66))), Value(y_34380)}), listed({Value((x_34369 - (pw_34379 * 0.36))), Value((y_34380 + 0.1)), Value((x_34369 - (pw_34379 * 0.2))), Value((y_34380 + (pw_34379 * 0.15)))}), listed({Value(x_34369), Value((y_34380 + (pw_34379 * 0.36))), Value((x_34369 + (pw_34379 * 0.2))), Value((y_34380 + (pw_34379 * 0.15)))}), listed({Value((x_34369 + (pw_34379 * 0.36))), Value((y_34380 + 0.1)), Value((x_34369 + (pw_34379 * 0.66))), Value(y_34380)}), listed({Value((x_34369 + (pw_34379 * 0.4))), Value((y_34380 - 0.5)), Value((x_34369 + (pw_34379 * 0.2))), Value((y_34380 - 0.1))}), listed({Value(x_34369), Value((y_34380 + (pw_34379 * 0.12))), Value((x_34369 - (pw_34379 * 0.2))), Value((y_34380 - 0.1))}), listed({Value((x_34369 - (pw_34379 * 0.4))), Value((y_34380 - 0.5)), Value((x_34369 - (pw_34379 * 0.66))), Value(y_34380)})}), tile2_34377}; invoke(t64031, NM(747), SITE(39622), t64032, uint32_t(2)); }); });
if (truthy(({ const Value t64033 = get(o_34371, NM(91), SITE(39623)); !truthy(t64033) ? t64033 : Value(less(get(P15_34368, NM(302), SITE(39624)), Value(4.0), 1)); }))) {
{
(void)({ const Value t64034 = P15_34368; ({ const Value t64035[] = {Value((x_34369 - 1.5)), Value((y_34380 - 0.9)), Value(3.0), Value(0.9), ({ const Value t64036[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_34372, undefined, t64036, uint32_t(1)); })}; invoke(t64034, NM(476), SITE(39625), t64035, uint32_t(5)); }); });
(void)({ const Value t64037 = P15_34368; ({ const Value t64038[] = {get(o_34371, NM(91), SITE(39626)), Value(x_34369), Value((y_34380 - 0.7)), Value(0.6), ({ const Value t64039 = K2_34367; ({ const Value t64040[] = {({ const Value t64041 = get(K2_34367, NM(207), SITE(39627)); ({ const Value t64042[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t64041, NM(193), SITE(39628), t64042, uint32_t(1)); }); })}; invoke(t64039, NM(555), SITE(39629), t64040, uint32_t(1)); }); })}; invoke(t64037, NM(39), SITE(39630), t64038, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_34371, NM(1772), SITE(39631)), Value(false))) {
{
(void)({ const Value t64043 = P15_34368; ({ const Value t64044[] = {Value((x_34369 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t64045[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_34372, undefined, t64045, uint32_t(1)); })}; invoke(t64043, NM(476), SITE(39632), t64044, uint32_t(5)); }); });
(void)({ const Value t64046 = P15_34368; ({ const Value t64047[] = {listed({listed({listed({Value((x_34369 - 1.1)), Value(0.0)}), listed({Value((x_34369 - 1.1)), Value(2.6)})}), listed({listed({Value((x_34369 + 1.1)), Value(0.0)}), listed({Value((x_34369 + 1.1)), Value(2.6)})})}), ({ const Value t64048[] = {element(G.WOOD5_4001, 1.0)}; call(f3_34372, undefined, t64048, uint32_t(1)); }), Value(1.5)}; invoke(t64046, NM(210), SITE(39633), t64047, uint32_t(3)); }); });
(void)({ const Value t64049[] = {K2_34367, P15_34368, Value(x_34369), Value(2.2), Value(2.5), Value(0.9), ({ const Value t64050[] = {G.COPPER3_4003}; call(f3_34372, undefined, t64050, uint32_t(1)); }), made(SHAPE(627), {Value(0.5), Value(true), Value(false)})}; call(G.roof4_3913, undefined, t64049, uint32_t(8)); });
(void)({ const Value t64051[] = {K2_34367, P15_34368, Value(x_34369), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_34374}; call(G.steam_3953, undefined, t64051, uint32_t(8)); });
}
}
return undefined;
}
// function 127313
Value w4020(const Call& c) { Globals& G = *now_; (void)c;   const Value z_35265 = c.fn->held_()[0]; const Value K2_35263 = c.fn->held_()[1]; const Value n3_35264 = c.fn->held_()[2]; const Value i0_35266 = c.fn->held_()[3]; const Value N8_35267 = c.fn->held_()[4]; const Value x02_35268 = c.fn->held_()[5]; const Value dx_35269 = c.fn->held_()[6]; const Value SP_35270 = c.fn->held_()[7]; const Value Y_35271 = c.fn->held_()[8]; const Value A3_35272 = c.fn->held_()[9]; const Value B14_35273 = c.fn->held_()[10];   
if (truthy(({ const bool t66581 = equal(z_35265, Value(15000.0)); !t66581 ? Value(t66581) : ({ const Value t66580 = f4019(TX(2558), A3_35272, B14_35273); truthy(t66580) ? t66580 : f4019(TX(2559), A3_35272, B14_35273); }); }))) {
(void)f3746(K2_35263);
}
if (truthy(({ const bool t66582 = (less(z_35265, Value(1800.0), 2) && less(z_35265, Value(480.0), 1)); !t66582 ? Value(t66582) : f4019(TX(2560), A3_35272, B14_35273); }))) {
(void)f3770(K2_35263, n3_35264, z_35265, i0_35266, N8_35267, x02_35268, dx_35269, SP_35270, Y_35271);
}
if (truthy(({ const Value t66585 = ({ const Value t66584 = element(G.FIELD4_4082, z_35265); truthy(t66584) ? t66584 : Value((equal(z_35265, Value(53.0)) && less(({ const Value t66583[] = {get(K2_35263, NM(500), SITE(40874)), get(K2_35263, NM(103), SITE(40875)), Value((-1.0))}; call(G.tarAt_1498, undefined, t66583, uint32_t(3)); }), Value(40.0), 0))); }); !truthy(t66585) ? t66585 : f4019(TX(2182), A3_35272, B14_35273); }))) {
(void)f3754(K2_35263, n3_35264, z_35265, i0_35266, N8_35267, x02_35268, dx_35269, SP_35270, Y_35271);
}
if (truthy(({ const Value t66586 = element(G.FIELD4_4082, z_35265); !truthy(t66586) ? t66586 : f4019(TX(1289), A3_35272, B14_35273); }))) {
(void)f3761(K2_35263, n3_35264, z_35265, i0_35266, N8_35267, x02_35268, dx_35269, SP_35270, Y_35271);
}
return undefined;
}
// sum5 129006
Value f4026(Value q2_35345) { 
return ({ Value t66688 = ({ Value t66687 = element(q2_35345, 0.0); add(t66687, element(q2_35345, 1.0)); }); add(t66688, element(q2_35345, 2.0)); });
}
// put4 129704
Value f4121(Value L5_36071, Value l_36072, double kind3_36073, Value col_36074, Value W9_36075, Value second4_36076, Value share9_36077) { Globals& G = *now_; 
for (Walk t67834(G.T3_4214); t67834.next();) { Value t_36078 = t67834.now();
for (Walk t67835(t_36078); t67835.next();) { Value i_36079 = t67835.now();
{
Value e_36080 = element(l_36072, i_36079); Value w_36081 = ({ const Value t67836[] = {e_36080}; call(W9_36075, undefined, t67836, uint32_t(1)); });
(void)({ const Value t67837 = L5_36071; ({ const Value t67838[] = {get(e_36080, NM(124), SITE(41640)), ({ const Value t67839[] = {e_36080}; call(col_36074, undefined, t67839, uint32_t(1)); }), Value(kind3_36073), element(w_36081, 0.0), element(w_36081, 1.0), (truthy(second4_36076) ? ({ const Value t67840[] = {e_36080}; call(second4_36076, undefined, t67840, uint32_t(1)); }) : null), (truthy(second4_36076) ? ({ const Value t67841[] = {e_36080, i_36079}; call(share9_36077, undefined, t67841, uint32_t(2)); }) : Value(0.0))}; invoke(t67837, NM(716), SITE(41641), t67838, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 129869
Value w4184(const Call& c) { (void)c;   const Value o_36224 = c.fn->held_()[0];   
return get(o_36224, NM(724), SITE(42027));
}
// function 130258
Value w4248(const Call& c) { (void)c;   const double X_36832 = num(c.fn->held_()[0]);  Value q2_36851 = c[0]; 
return Value((less(Value(X_36832), get(q2_36851, NM(103), SITE(42650)), 1) && less(Value(X_36832), get(q2_36851, NM(101), SITE(42651)), 0)));
}
// function 130509
Value w4296(const Call& c) { (void)c;   const Value sd_37137 = c.fn->held_()[0]; const Value P15_37142 = c.fn->held_()[1]; Box* i_37157 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* j_37158 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_37174 = c[0]; 
return f4290(add(Value(40.0), e_37174), sd_37137, P15_37142, i_37157, j_37158);
}
// g 134706
Value w4479(const Call& c) { Globals& G = *now_; (void)c;   Box* i_38654 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_38655 = c.fn->held_()[1];  Value e_38660 = restArgs(c, 0); 
return Value((0.08 * (num(({ Arr* t71954 = array(4); t71954->push(i_38654->v); t71954->push(j_38655); t71954->push(Value(661.0)); spread(t71954, e_38660); const Value t71954r = call(G.hash_268, undefined, t71954->a, uint32_t(t71954->n)); keep(t71954); t71954r; })) - 0.5)));
}
// t 134954
Value f4514(Value x_38888, Value q2_38878) { 
double u_38889 = ({ double t72275 = (num(x_38888) - num(get(q2_38878, NM(124), SITE(44297)))); (t72275 / ({ Value t72274 = get(q2_38878, NM(61), SITE(44298)); (num(t72274) - num(get(q2_38878, NM(124), SITE(44299)))); })); });
return ({ Value t72277 = get(q2_38878, NM(1410), SITE(44300)); add(t72277, Value((({ Value t72276 = get(q2_38878, NM(1413), SITE(44301)); (num(t72276) - num(get(q2_38878, NM(1410), SITE(44302)))); }) * u_38889))); });
}
// function 138015
Value w4706(const Call& c) { (void)c;     Value s2_40126 = c[0]; 
return ({ Value t74489 = get(s2_40126, NM(129), SITE(46129)); add(t74489, get(s2_40126, NM(1074), SITE(46130))); });
}
// Y 138072
double f4713(double v_40205, Value card5_40128, double q2_40140, double k_40134) { 
return (num(get(card5_40128, NM(369), SITE(46245))) - ((v_40205 * q2_40140) / k_40134));
}
// function 140700
Value w4976(const Call& c) { (void)c;   const double M7_41921 = num(c.fn->held_()[0]); const Value seed2_41920 = c.fn->held_()[1]; const double X_41915 = num(c.fn->held_()[2]); const double wide4_41918 = num(c.fn->held_()[3]); const double z_41916 = num(c.fn->held_()[4]); const double deep4_41922 = num(c.fn->held_()[5]); const Value side8_41917 = c.fn->held_()[6]; const Value c0_41924 = c.fn->held_()[7]; const double H7_41919 = num(c.fn->held_()[8]); const Value sc_41898 = c.fn->held_()[9]; const Value out10_41902 = c.fn->held_()[10];  const Value t77594 = listOf(c[0]); Value u_41927 = element(t77594, 0.0); Value k_41928 = element(t77594, 1.0); Value e_41929 = c[1]; 
return ({ const Value t77595 = global(NM(122), SITE(48232)); ({ const Value t77596[] = {made(SHAPE(6), {Value(M7_41921)}), Value(function(w4977, "", 2, {Value(M7_41921), k_41928, seed2_41920, Value(X_41915), Value(wide4_41918), Value(z_41916), Value(deep4_41922), side8_41917, c0_41924, u_41927, Value(H7_41919), e_41929, sc_41898, out10_41902}, 2))}; invoke(t77595, NM(123), SITE(48233), t77596, uint32_t(2)); }); });
}
// function 143962
Value w5036(const Call& c) { (void)c;   const Value b_42268 = c.fn->held_()[0];  Value v_42270 = c[0]; Value e_42271 = c[1]; 
return Value((num(element(b_42268, e_42271)) - num(v_42270)));
}
// fade 143968
Value f5038(double t_42274, Value W22_42255) { 
return ((t_42274 <= 0.0) ? Value(0.5) : ((t_42274 >= 1.0) ? Value(0.0) : element(W22_42255, double(i32((t_42274 * 256.0)) | i32(0.0)))));
}
// plain10 144145
Value f5075(double w_42442, double h4_42443, double belt2_42444, Value box11_42445) { 
double W9_42446 = (w_42442 / 2.0); Value sec7_42447 = (truthy(box11_42445) ? listed({listed({Value((W9_42446 * 0.8)), Value(26.0)}), listed({Value((W9_42446 * 0.97)), Value(34.0)}), listed({Value(W9_42446), Value(60.0)}), listed({Value(W9_42446), Value((h4_42443 * 0.93))}), listed({Value((W9_42446 * 0.97)), Value((h4_42443 * 0.98))}), listed({Value((W9_42446 * 0.8)), Value(h4_42443)}), listed({Value(0.0), Value(h4_42443)})}) : listed({listed({Value((W9_42446 * 0.78)), Value(16.0)}), listed({Value((W9_42446 * 0.92)), Value(22.0)}), listed({Value(W9_42446), Value(45.0)}), listed({Value((W9_42446 * 0.99)), Value((belt2_42444 * 0.85))}), listed({Value((W9_42446 * 0.93)), Value(belt2_42444)}), listed({Value((W9_42446 * 0.74)), Value((h4_42443 * 0.93))}), listed({Value((W9_42446 * 0.6)), Value((h4_42443 * 0.985))}), listed({Value((W9_42446 * 0.3)), Value(h4_42443)}), listed({Value(0.0), Value(h4_42443)})}));
Value glass3_42449 = glue({TX(89), Value(((-W9_42446) * 0.68)), TX(1), Value((belt2_42444 + 2.0)), TX(69), Value(((-W9_42446) * 0.56)), TX(1), Value((h4_42443 * 0.93)), TX(69), Value((W9_42446 * 0.56)), TX(1), Value((h4_42443 * 0.93)), TX(69), Value((W9_42446 * 0.68)), TX(1), Value((belt2_42444 + 2.0)), TX(91)}); double low9_42450 = Jmin(belt2_42444, 100.0);
return made(SHAPE(760), {Value(w_42442), Value(h4_42443), Value(belt2_42444), sec7_42447, (truthy(box11_42445) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w5081, "rear", 1, {box11_42445, glass3_42449, Value(h4_42443), Value(W9_42446), Value(low9_42450), sec7_42447}, 0)), Value(function(w5082, "front", 1, {box11_42445, Value(W9_42446), Value(h4_42443), glass3_42449, Value(low9_42450), sec7_42447}, 0))});
}
// function 145035
Value w5262(const Call& c) { (void)c;     Value v_43520 = c[0]; 
return Value((num(v_43520) / 255.0));
}
// rearOf 148158
Value f5315(Value A3_43919, Value K2_43920, Value s2_43921, Value st6_43922) { Globals& G = *now_; 
Value w_43923 = get(A3_43919, NM(4), SITE(49930)); Value T6_43924 = get(get(A3_43919, NM(1186), SITE(49931)), NM(790), SITE(49932));
if (truthy(({ const Value t80561 = ({ const Value t80557 = get(w_43923, NM(482), SITE(49933)); truthy(t80557) ? t80557 : get(w_43923, NM(1902), SITE(49934)); }); truthy(t80561) ? t80561 : Value(!truthy(({ Value t80559; t80559 = ({ const Value t80560 = T6_43924; if (t80560.none()) goto L80558; get(t80560, NM(117), SITE(49935)); }); L80558: t80559; }))); }))) {
return null;
}
Value q2_43925 = ({ const Value t80562 = w_43923; ({ const Value t80563[] = {Value((num(s2_43921) - 6.0))}; invoke(t80562, NM(497), SITE(49936), t80563, uint32_t(1)); }); }); Value t_43926 = get(A3_43919, NM(1556), SITE(49937)); Value me_43927 = ({ const Value t80564 = t_43926; ({ const Value t80565[] = {s2_43921, Value(object())}; invoke(t80564, NM(81), SITE(49938), t80565, uint32_t(2)); }); }); double sn_43928 = std::sin(num(get(me_43927, NM(60), SITE(49939)))); double cs2_43929 = std::cos(num(get(me_43927, NM(60), SITE(49940)))); Value kind3_43930 = get(({ const Value t80566 = w_43923; ({ const Value t80567[] = {s2_43921, get(st6_43922, NM(174), SITE(49941))}; invoke(t80566, NM(81), SITE(49942), t80567, uint32_t(2)); }); }), NM(695), SITE(49943)); Value M7_43931 = f883(w_43923, s2_43921); double z_43932 = ({ Value t80572 = add(Value(30.0), ({ const Value t80568[] = {({ const Value t80569 = w_43923; ({ const Value t80570[] = {s2_43921}; invoke(t80569, NM(497), SITE(49944), t80570, uint32_t(1)); }); }), get(T6_43924, NM(143), SITE(49945))}; call(G.oursAt_297, undefined, t80568, uint32_t(2)); })); (num(t80572) - num(({ const Value t80571 = get(st6_43922, NM(442), SITE(49946)); truthy(t80571) ? t80571 : Value(0.0); }))); }); Value L5_43933 = get(K2_43920, NM(207), SITE(49947));
Value R6_43934 = G.out6_4933;
{ double i_43943 = 0.0;
for (; ({ double t80574 = i_43943; less(Value(t80574), lengthOf(G.AT3_4915, SITE(49948)), 0); }); (i_43943 = (i_43943 + 1.0))) {
{
Value p_43944 = ({ const Value t80575 = t_43926; ({ const Value t80576[] = {Value((num(s2_43921) - num(({ Value t80577 = G.AT3_4915; element(t80577, i_43943); })))), G.Q5_4917}; invoke(t80575, NM(81), SITE(49949), t80576, uint32_t(2)); }); }); double dx_43945 = ({ Value t80578 = get(p_43944, NM(7), SITE(49950)); (num(t80578) - num(get(me_43927, NM(7), SITE(49951)))); }); double dz_43946 = ({ Value t80579 = get(p_43944, NM(493), SITE(49952)); (num(t80579) - num(get(me_43927, NM(493), SITE(49953)))); });
(void)({ Value t80581 = get(R6_43934, NM(7), SITE(49954)); ({ const double t80580 = ((dx_43945 * cs2_43929) + (dz_43946 * sn_43928)); put(t80581, Value(i_43943), Value(t80580)); t80580; }); });
(void)({ Value t80584 = get(R6_43934, NM(8), SITE(49957)); double t80585 = i_43943; ({ const double t80583 = ({ Value t80582 = get(p_43944, NM(8), SITE(49955)); (num(t80582) - num(get(me_43927, NM(8), SITE(49956)))); }); put(t80584, Value(t80585), Value(t80583)); t80583; }); });
}
} }
Value b_43935 = get(R6_43934, NM(1055), SITE(49958));
(void)({ const double t80586 = 0.0; set(b_43935, NM(82), Value(t80586), SITE(49959)); t80586; });
double n3_43937 = std::floor(num(add(get(q2_43925, NM(126), SITE(49960)), Value(0.02)))); double m3_43938 = std::floor(num(add(get(q2_43925, NM(302), SITE(49961)), Value(0.02)))); double mid6_43939 = ({ double t80588 = ({ double t80587 = G.OURS_289; (t80587 + (G.LANE_288 * (n3_43937 - 1.0))); }); (t80588 + G.HALF5_4916); });
(void)f5316(Value((({ double t80589 = G.OURS_289; (t80589 - G.HALF5_4916); }) + 0.15)), 0.0, MISSING, b_43935, z_43932);
(void)f5316(Value((num(({ Value t80592 = ({ Value t80591 = ({ const Value t80590[] = {q2_43925}; call(G.base_295, undefined, t80590, uint32_t(1)); }); add(t80591, Value((G.LANE_288 * (m3_43938 - 1.0)))); }); add(t80592, Value(G.HALF5_4916)); })) - 0.15)), 0.0, MISSING, b_43935, z_43932);
{ double i_43950 = 1.0;
for (; (i_43950 < n3_43937); (i_43950 = (i_43950 + 1.0))) {
(void)f5316(Value(({ double t80596 = ({ double t80595 = G.OURS_289; (t80595 + ({ double t80594 = G.LANE_288; (t80594 * i_43950); })); }); (t80596 - G.HALF5_4916); })), 1.0, MISSING, b_43935, z_43932);
} }
{ double i_43951 = 1.0;
for (; (i_43951 < m3_43938); (i_43951 = (i_43951 + 1.0))) {
(void)f5316(Value(({ Value t80601 = ({ Value t80600 = ({ const Value t80598[] = {q2_43925}; call(G.base_295, undefined, t80598, uint32_t(1)); }); add(t80600, Value(({ double t80599 = G.LANE_288; (t80599 * i_43951); }))); }); (num(t80601) - G.HALF5_4916); })), 1.0, MISSING, b_43935, z_43932);
} }
if (less(get(q2_43925, NM(1422), SITE(49962)), Value(1.2), 1)) {
{
(void)f5316(Value((mid6_43939 - 0.1)), 0.0, MISSING, b_43935, z_43932);
(void)f5316(add(add(Value(mid6_43939), get(q2_43925, NM(1422), SITE(49963))), Value(0.1)), 0.0, MISSING, b_43935, z_43932);
}
} else {
(void)({ double t80602 = (mid6_43939 + (num(get(q2_43925, NM(1422), SITE(49964))) / 2.0)); f5316(Value(t80602), (((n3_43937 > 1.0) || less(get(q2_43925, NM(1422), SITE(49965)), Value(0.2), 1)) ? 0.0 : 1.0), MISSING, b_43935, z_43932); });
}
(void)({ Value t80605 = get(R6_43934, NM(474), SITE(49966)); ({ const double t80604 = (z_43932 - num(({ const Value t80603[] = {q2_43925}; call(G.nearOf_298, undefined, t80603, uint32_t(1)); }))); put(t80605, Value(0.0), Value(t80604)); t80604; }); });
(void)({ Value t80608 = get(R6_43934, NM(474), SITE(49967)); ({ const double t80607 = (z_43932 - num(({ const Value t80606[] = {q2_43925}; call(G.farOf_299, undefined, t80606, uint32_t(1)); }))); put(t80608, Value(1.0), Value(t80607)); t80607; }); });
(void)({ const double t80610 = std::fabs(num(({ const Value t80609 = get(st6_43922, NM(296), SITE(49968)); truthy(t80609) ? t80609 : Value(0.0); }))); set(R6_43934, NM(296), Value(t80610), SITE(49969)); t80610; });
(void)({ const Value t80611 = s2_43921; set(R6_43934, NM(103), t80611, SITE(49970)); t80611; });
(void)({ const Value t80612 = ((n3_43937 > 1.0) ? get(M7_43931, NM(776), SITE(49971)) : get(M7_43931, NM(58), SITE(49972))); set(R6_43934, NM(1161), t80612, SITE(49973)); t80612; });
(void)({ const double t80613 = (truthy(get(A3_43919, NM(12), SITE(49974))) ? (-1.0) : 1.0); set(R6_43934, NM(1512), Value(t80613), SITE(49975)); t80613; });
(void)({ const Value t80615 = ({ const Value t80614 = get(L5_43933, NM(65), SITE(49976)); truthy(t80614) ? t80614 : Value(0.0); }); set(R6_43934, NM(65), t80615, SITE(49977)); t80615; });
(void)({ const Value t80618 = (less(get(K2_43920, NM(613), SITE(49979)), Value(0.5), 1) ? null : ({ const Value t80616 = L5_43933; ({ const Value t80617[] = {listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t80616, NM(193), SITE(49978), t80617, uint32_t(1)); }); })); set(R6_43934, NM(193), t80618, SITE(49980)); t80618; });
(void)({ Value t80619 = get(get(A3_43919, NM(1186), SITE(49981)), NM(271), SITE(49982)); f5305(A3_43919, st6_43922, s2_43921, t80619, get(R6_43934, NM(1215), SITE(49983))); });
(void)({ const Value t80621 = ({ const Value t80620[] = {w_43923, s2_43921, A3_43919}; call(G.beside6_4932, undefined, t80620, uint32_t(3)); }); set(R6_43934, NM(1625), t80621, SITE(49984)); t80621; });
Value by3_43940 = get(R6_43934, NM(1625), SITE(49985));
(void)({ const Value t80625 = (truthy(({ const Value t80624 = get(by3_43940, NM(1197), SITE(49988)); !truthy(t80624) ? t80624 : lengthOf(get(by3_43940, NM(479), SITE(49989)), SITE(49990)); })) ? ({ const Value t80622 = get(by3_43940, NM(1197), SITE(49986)); ({ const Value t80623[] = {Value(function(w5317, "", 1, {L5_43933}, 2))}; invoke(t80622, NM(16), SITE(49987), t80623, uint32_t(1)); }); }) : null); set(R6_43934, NM(1985), t80625, SITE(49991)); t80625; });
(void)({ const Value t80629 = ({ const Value t80628 = get(R6_43934, NM(1985), SITE(49992)); !truthy(t80628) ? t80628 : ({ const Value t80626 = L5_43933; ({ const Value t80627[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t80626, NM(193), SITE(49993), t80627, uint32_t(1)); }); }); }); set(R6_43934, NM(1733), t80629, SITE(49994)); t80629; });
(void)({ const Value t80632 = (truthy(lengthOf(get(by3_43940, NM(552), SITE(49997)), SITE(49998))) ? ({ const Value t80630 = L5_43933; ({ const Value t80631[] = {get(by3_43940, NM(97), SITE(49995))}; invoke(t80630, NM(193), SITE(49996), t80631, uint32_t(1)); }); }) : null); set(R6_43934, NM(97), t80632, SITE(49999)); t80632; });
{
Value h4_43953 = ({ const Value t80633 = get(K2_43920, NM(501), SITE(50000)); truthy(t80633) ? t80633 : Value(object()); }); Value now4_43954 = ({ const Value t80634 = get(st6_43922, NM(502), SITE(50001)); truthy(t80634) ? t80634 : Value(0.0); }); Value dt_43955 = ({ const Value t80635[] = {Value((num(now4_43954) - num(({ const Value t80636 = get(R6_43934, NM(1332), SITE(50002)); !t80636.none() ? t80636 : now4_43954; })))), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t80635, uint32_t(3)); }); Value to2_43956 = (truthy(({ const Value t80641 = get(h4_43953, NM(720), SITE(50005)); truthy(t80641) ? t80641 : get(h4_43953, NM(565), SITE(50006)); })) ? Value(0.0) : ({ const Value t80637[] = {Value((({ Value t80640 = ({ const Value t80638 = get(h4_43953, NM(489), SITE(50003)); truthy(t80638) ? t80638 : Value(0.0); }); (num(t80640) * (1.0 - num(({ const Value t80639 = get(h4_43953, NM(1102), SITE(50004)); truthy(t80639) ? t80639 : Value(0.0); })))); }) * 1.3))}; call(G.clamp4_264, undefined, t80637, uint32_t(1)); }));
(void)({ const Value t80642 = now4_43954; set(R6_43934, NM(1332), t80642, SITE(50007)); t80642; });
(void)({ const Value t80643 = R6_43934; const Value t80645 = get(t80643, NM(754), SITE(50008)); const Value t80646 = add(t80645, Value(({ double t80648 = (num(to2_43956) - num(get(R6_43934, NM(754), SITE(50009)))); (t80648 * (1.0 - std::exp(({ double t80647 = (-num(dt_43955)); (t80647 / (less(to2_43956, get(R6_43934, NM(754), SITE(50010)), 1) ? 2.0 : 14.0)); })))); }))); set(t80643, NM(754), t80646, SITE(50011)); t80646; });
if ((less(get(R6_43934, NM(754), SITE(50012)), Value(0.01), 0) && !truthy(to2_43956))) {
(void)({ const double t80649 = 0.0; set(R6_43934, NM(754), Value(t80649), SITE(50013)); t80649; });
}
(void)({ const Value t80654 = ({ const Value t80653 = get(R6_43934, NM(754), SITE(50014)); !truthy(t80653) ? t80653 : ({ const Value t80650[] = {Value(({ Value t80652 = get(R6_43934, NM(754), SITE(50015)); (num(t80652) * (0.3 + (0.7 * num(({ const Value t80651[] = {get(R6_43934, NM(296), SITE(50016)), Value(8.0), Value(36.0)}; call(G.ease_267, undefined, t80651, uint32_t(3)); }))))); }))}; call(G.clamp4_264, undefined, t80650, uint32_t(1)); }); }); set(R6_43934, NM(1268), t80654, SITE(50017)); t80654; });
(void)({ const Value t80655 = now4_43954; set(R6_43934, NM(219), t80655, SITE(50018)); t80655; });
}
Value l_43941 = get(R6_43934, NM(1508), SITE(50019));
(void)({ const double t80656 = 0.0; set(l_43941, NM(82), Value(t80656), SITE(50020)); t80656; });
for (Walk t80657(get(T6_43924, NM(117), SITE(50021))); t80657.next();) { Value o_43957 = t80657.now();
{
if (truthy(get(o_43957, NM(780), SITE(50022)))) {
continue;
}
double d_43958 = (({ double t80658 = (num(s2_43921) - num(get(o_43957, NM(103), SITE(50023)))); (t80658 - (num(get(o_43957, NM(85), SITE(50024))) / 2.0)); }) + 0.8);
if (((d_43958 < 1.6) || (d_43958 > G.SEEN6_4918))) {
continue;
}
(void)({ const Value t80659 = l_43941; ({ const Value t80660[] = {made(SHAPE(789), {Value(d_43958), Value((z_43932 - num(({ const Value t80661 = w_43923; ({ const Value t80662[] = {get(o_43957, NM(103), SITE(50025)), get(o_43957, NM(81), SITE(50026)), get(o_43957, NM(370), SITE(50027))}; invoke(t80661, NM(493), SITE(50028), t80662, uint32_t(3)); }); })))), ({ const Value t80663[] = {o_43957}; call(G.tall_4920, undefined, t80663, uint32_t(1)); }), (truthy(({ const Value t80665[] = {o_43957}; call(G.slim3_4921, undefined, t80665, uint32_t(1)); })) ? Value(0.36) : ({ const Value t80664[] = {o_43957}; call(G.halfOf_1700, undefined, t80664, uint32_t(1)); })), ({ const Value t80666 = L5_43933; ({ const Value t80667[] = {({ const Value t80668[] = {({ const Value t80672 = ({ Value t80670; t80670 = ({ const Value t80671 = get(o_43957, NM(1223), SITE(50029)); if (t80671.none()) goto L80669; get(t80671, NM(186), SITE(50030)); }); L80669: t80670; }); truthy(t80672) ? t80672 : get(o_43957, NM(193), SITE(50031)); })}; call(G.hex10_4919, undefined, t80668, uint32_t(1)); })}; invoke(t80666, NM(193), SITE(50032), t80667, uint32_t(1)); }); }), Value(less(get(o_43957, NM(370), SITE(50033)), Value(0.0), 1)), ({ const Value t80673 = get(o_43957, NM(392), SITE(50034)); truthy(t80673) ? t80673 : Value(0.0); }), ({ const Value t80674[] = {o_43957}; call(G.slim3_4921, undefined, t80674, uint32_t(1)); }), (truthy(({ const Value t80677 = ({ const Value t80676 = get(o_43957, NM(653), SITE(50036)); !truthy(t80676) ? t80676 : Value(({ Value t80675 = get(o_43957, NM(1986), SITE(50037)); !equal(t80675, ({ 0.0; undefined; })); })); }); !truthy(t80677) ? t80677 : Value((Jmod((num(get(o_43957, NM(1986), SITE(50038))) * 1.5), 1.0) < 0.5)); })) ? get(o_43957, NM(653), SITE(50035)) : Value(0.0))})}; invoke(t80659, NM(2), SITE(50039), t80660, uint32_t(1)); }); });
}
}
Value u_43942 = get(R6_43934, NM(899), SITE(50040));
(void)({ const double t80678 = 0.0; set(u_43942, NM(82), Value(t80678), SITE(50041)); t80678; });
for (Walk t80679(get(({ const Value t80680[] = {w_43923}; call(G.dustOf_2526, undefined, t80680, uint32_t(1)); }), NM(117), SITE(50042))); t80679.next();) { Value p_43959 = t80679.now();
if ((equal(get(p_43959, NM(83), SITE(50043)), TX(2766)) && less(get(p_43959, NM(61), SITE(50044)), Value(0.4), 1))) {
{
double d_43960 = (num(s2_43921) - num(get(p_43959, NM(477), SITE(50045))));
if (((d_43960 > 3.0) && (d_43960 < 60.0))) {
(void)({ const Value t80681 = u_43942; ({ const Value t80682[] = {made(SHAPE(790), {Value(d_43960), Value((z_43932 - num(get(p_43959, NM(493), SITE(50046))))), Value(({ Value t80683 = get(p_43959, NM(140), SITE(50047)); Jmax(num(t80683), (num(get(p_43959, NM(61), SITE(50048))) * 0.55)); })), get(p_43959, NM(61), SITE(50049)), get(p_43959, NM(126), SITE(50050)), ({ const Value t80684 = get(p_43959, NM(186), SITE(50051)); truthy(t80684) ? t80684 : get(p_43959, NM(178), SITE(50052)); }), Value(({ Value t80686 = get(p_43959, NM(152), SITE(50053)); (num(t80686) * Jpow((1.0 - ({ Value t80685 = get(p_43959, NM(174), SITE(50054)); (num(t80685) / num(get(p_43959, NM(101), SITE(50055)))); })), 1.2)); }))})}; invoke(t80681, NM(2), SITE(50056), t80682, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(u_43942, SITE(50057)), Value(16.0), 1)) {
{
(void)({ const Value t80687 = u_43942; ({ const Value t80688[] = {Value(function(w5318, "", 2, {}, 2))}; invoke(t80687, NM(78), SITE(50058), t80688, uint32_t(1)); }); });
(void)({ const double t80689 = 16.0; set(u_43942, NM(82), Value(t80689), SITE(50059)); t80689; });
}
}
(void)({ const Value t80690 = u_43942; ({ const Value t80691[] = {Value(function(w5319, "", 2, {}, 2))}; invoke(t80690, NM(78), SITE(50060), t80691, uint32_t(1)); }); });
(void)({ const Value t80692 = l_43941; ({ const Value t80693[] = {Value(function(w5320, "", 2, {}, 2))}; invoke(t80692, NM(78), SITE(50061), t80693, uint32_t(1)); }); });
if (less(lengthOf(l_43941, SITE(50062)), Value(6.0), 1)) {
(void)({ const Value t80694 = l_43941; ({ const Value t80695[] = {Value(0.0), Value((num(lengthOf(l_43941, SITE(50063))) - 6.0))}; invoke(t80694, NM(526), SITE(50064), t80695, uint32_t(2)); }); });
}
(void)({ const Value t80696 = null; set(R6_43934, NM(1987), t80696, SITE(50065)); t80696; });
for (Walk t80697(({ const Value t80698 = w_43923; ({ const Value t80699[] = {Value((num(s2_43921) - 4.0)), add(s2_43921, Value(4.0)), TX(61)}; invoke(t80698, NM(100), SITE(50066), t80699, uint32_t(3)); }); })); t80697.next();) { Value t2_43967 = t80697.now();
if (((!truthy(get(t2_43967, NM(102), SITE(50067))) && less(s2_43921, get(t2_43967, NM(103), SITE(50068)), 1)) && less(s2_43921, get(t2_43967, NM(101), SITE(50069)), 0))) {
{
Value c2_43968 = ({ const Value t80700[] = {w_43923, t2_43967}; call(G.kitOf3_1017, undefined, t80700, uint32_t(2)); }); Value k_43969 = (({ Value t80701 = element(get(c2_43968, NM(189), SITE(50070)), 0.0); less(t80701, add(element(get(c2_43968, NM(189), SITE(50071)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
(void)({ const Value t80710 = made(SHAPE(791), {get(t2_43967, NM(103), SITE(50072)), Value((num(s2_43921) - num(get(t2_43967, NM(103), SITE(50073))))), f5321(listed({Value(44.0), Value(43.0), Value(41.0)}), k_43969), f5321((truthy(get(c2_43968, NM(1223), SITE(50076))) ? ({ const Value t80702 = get(c2_43968, NM(1223), SITE(50074)); ({ const Value t80703[] = {Value(function(w5323, "", 1, {}, 2))}; invoke(t80702, NM(16), SITE(50075), t80703, uint32_t(1)); }); }) : listed({Value(66.0), Value(65.0), Value(61.0)})), k_43969), f5321(listed({Value(38.0), Value(37.0), Value(34.0)}), k_43969), (truthy(get(c2_43968, NM(49), SITE(50079))) ? f5321(({ const Value t80704 = get(c2_43968, NM(49), SITE(50077)); ({ const Value t80705[] = {Value(function(w5324, "", 1, {}, 2))}; invoke(t80704, NM(16), SITE(50078), t80705, uint32_t(1)); }); }), k_43969) : null), get(c2_43968, NM(189), SITE(50080)), f5321(listed({Value(58.0), Value(58.0), Value(56.0)}), k_43969), ({ const Value t80706 = L5_43933; ({ const Value t80707[] = {listed({Value(204.0), Value(206.0), Value(200.0)})}; invoke(t80706, NM(193), SITE(50081), t80707, uint32_t(1)); }); }), Value(((z_43932 - num(({ const Value t80708[] = {q2_43925}; call(G.nearOf_298, undefined, t80708, uint32_t(1)); }))) + 1.0)), Value(((z_43932 - num(({ const Value t80709[] = {q2_43925}; call(G.farOf_299, undefined, t80709, uint32_t(1)); }))) - 1.0))}); set(R6_43934, NM(1987), t80710, SITE(50082)); t80710; });
}
}
}
(void)({ const Value t80713 = ({ const Value t80711 = L5_43933; ({ const Value t80712[] = {listed({Value(34.0), Value(42.0), Value(50.0)})}; invoke(t80711, NM(193), SITE(50083), t80712, uint32_t(1)); }); }); set(R6_43934, NM(228), t80713, SITE(50084)); t80713; });
(void)({ const Value t80716 = ({ const Value t80714 = L5_43933; ({ const Value t80715[] = {listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t80714, NM(193), SITE(50085), t80715, uint32_t(1)); }); }); set(R6_43934, NM(176), t80716, SITE(50086)); t80716; });
return R6_43934;
}
// function 148219
Value w5319(const Call& c) { (void)c;     Value a2_43963 = c[0]; Value b2_43964 = c[1]; 
return Value(({ Value t80724 = get(b2_43964, NM(550), SITE(50093)); (num(t80724) - num(get(a2_43963, NM(550), SITE(50094)))); }));
}
// function 148434
Value w5338(const Call& c) { (void)c;     Value n3_44057 = c[0]; 
return Value((num(n3_44057) * 0.92));
}
// function 150785
Value w5347(const Call& c) { (void)c;   const Value k_44142 = c.fn->held_()[0];  Value n3_44143 = c[0]; 
return Value((num(n3_44143) * num(k_44142)));
}
// W9 164636
Value f5480(Value t_45110, Value f4_45111, double b_45112, Value x_45092) { Globals& G = *now_; 
(void)({ const Value t83042 = ({ const Value t83041[] = {f4_45111, Value(b_45112)}; call(G.F_31, undefined, t83041, uint32_t(2)); }); set(x_45092, NM(26), t83042, SITE(51733)); t83042; });
return get(({ const Value t83043 = x_45092; ({ const Value t83044[] = {t_45110}; invoke(t83043, NM(28), SITE(51734), t83044, uint32_t(1)); }); }), NM(29), SITE(51735));
}
// function 164989
Value w5514(const Call& c) { (void)c;   const double flip4_45297 = num(c.fn->held_()[0]); const Value b_45296 = c.fn->held_()[1];  const Value t83383 = listOf(c[0]); Value p_45316 = element(t83383, 0.0); Value q2_45317 = element(t83383, 1.0); 
return listed({Value((50.0 + ({ double t83385 = (flip4_45297 * ({ double t83384 = (num(p_45316) - num(get(b_45296, NM(117), SITE(52055)))); (t83384 - (num(get(b_45296, NM(4), SITE(52056))) / 2.0)); })); (t83385 * num(get(b_45296, NM(116), SITE(52057)))); }))), Value((24.0 + ({ double t83387 = (flip4_45297 * ({ double t83386 = (num(q2_45317) - num(get(b_45296, NM(174), SITE(52058)))); (t83386 - (num(get(b_45296, NM(140), SITE(52059))) / 2.0)); })); (t83387 * num(get(b_45296, NM(116), SITE(52060)))); })))});
}
// W9 170600
Value f5541(Value s2_45463, double i_45467) { 
return ({ const Value t83744 = ({ const Value t83747 = get(s2_45463, NM(2089), SITE(52335)); Value t83746 = get(t83747, NM(1305), SITE(52333)); if (!truthy(t83746)) { t83746 = Value(object()); set(t83747, NM(1305), t83746, SITE(52334)); } t83746; }); const Value t83745 = Value(i_45467); Value t83743 = element(t83744, t83745); if (!truthy(t83743)) { t83743 = Value(array()); put(t83744, t83745, t83743); } t83743; });
}
// here3 170639
Value f5595(Value s2_45730, Value c2_45731, Box* stamp3_45491) { 
return ({ const Value t84249 = ({ const Value t84246 = ({ const Value t84245 = c2_45731; !truthy(t84245) ? t84245 : Value(!truthy(get(c2_45731, NM(2133), SITE(52955)))); }); !truthy(t84246) ? t84246 : Value(!truthy(get(c2_45731, NM(2167), SITE(52956)))); }); !truthy(t84249) ? t84249 : Value(({ Value t84248 = get(c2_45731, NM(143), SITE(52957)); less(t84248, ({ const Value t84247[] = {s2_45730}; call(stamp3_45491->v, undefined, t84247, uint32_t(1)); }), 2); })); });
}
// function 170833
Value w5633(const Call& c) { (void)c;   const Value c2_45822 = c.fn->held_()[0];  Value x2_45827 = c[0]; 
return Value(!truthy(({ const Value t84536 = get(get(c2_45822, NM(717), SITE(53213)), NM(1072), SITE(53214)); ({ const Value t84537[] = {get(x2_45827, NM(80), SITE(53215))}; invoke(t84536, NM(443), SITE(53216), t84537, uint32_t(1)); }); })));
}
// shelfGroup 171079
Value f5658(Value s2_45877, Box* cap5_45509, Box* ch2_45498, Box* cond2_45500, Box* round53_45512) { 
Value e_45878 = f5591(s2_45877); Value t_45879 = f5592(s2_45877);
return (truthy(({ const Value t84678 = lengthOf(e_45878, SITE(53334)); truthy(t84678) ? t84678 : lengthOf(t_45879, SITE(53335)); })) ? ({ Arr* t84666 = array(2); t84666->push(made(SHAPE(873), {Value(1.0), TX(3226), TX(2), add(({ const Value t84672 = ({ Arr* t84667 = array(2); spread(t84667, ({ const Value t84668 = e_45878; ({ const Value t84669[] = {Value(function(w5659, "", 1, {Value(reinterpret_cast<uint64_t>(cap5_45509), 0)}, 2))}; invoke(t84668, NM(16), SITE(53329), t84669, uint32_t(1)); }); })); spread(t84667, ({ const Value t84670 = t_45879; ({ const Value t84671[] = {Value(function(w5660, "", 1, {}, 2))}; invoke(t84670, NM(16), SITE(53330), t84671, uint32_t(1)); }); })); Value{t84667}; }); ({ const Value t84673[] = {TX(3038)}; invoke(t84672, NM(17), SITE(53331), t84673, uint32_t(1)); }); }), TX(2883)), ({ const Value t84674 = e_45878; ({ const Value t84675[] = {Value(function(w5661, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45498), 0), Value(reinterpret_cast<uint64_t>(cap5_45509), 0), Value(reinterpret_cast<uint64_t>(cond2_45500), 0), Value(reinterpret_cast<uint64_t>(round53_45512), 0)}, 2))}; invoke(t84674, NM(16), SITE(53332), t84675, uint32_t(1)); }); })})); spread(t84666, ({ const Value t84676 = t_45879; ({ const Value t84677[] = {Value(function(w5662, "", 1, {}, 2))}; invoke(t84676, NM(16), SITE(53333), t84677, uint32_t(1)); }); })); Value{t84666}; }) : Value(array()));
}
Value w5658(const Call& c) { (void)c; Box* cap5_45509 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_45498 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_45500 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_45512 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5658(c[0], cap5_45509, ch2_45498, cond2_45500, round53_45512)); }
// function 171081
Value w5660(const Call& c) { (void)c;     Value t2_45881 = c[0]; 
return get(t2_45881, NM(91), SITE(53338));
}
// standing 172226
Value w5705(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_45899 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_45898 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_45897 = c.fn->held_()[2];  Value s2_46037 = c[0]; Value o_46038 = c[1]; 
return ({ const Value t84978[] = {f5688(s2_46037, n3_45898, D11_45897), o_46038}; call(G.standing3_8242, undefined, t84978, uint32_t(2)); });
}
// R6 172925
Value f5778(bool win3_46323, Value why_46324, double margin_46325) { Globals& G = *now_; if (missing(margin_46325)) margin_46325 = 0.0; 
return made(SHAPE(915), {Value(win3_46323), why_46324, Value((truthy(margin_46325) ? Jmax(0.001, num(({ const Value t85727[] = {Value(std::fabs(margin_46325))}; call(G.r3_5707, undefined, t85727, uint32_t(1)); }))) : 0.0))});
}
// within4 173251
Value f5819(Value l_46466, double most2_46467) { 
Value c2_46468 = get(l_46466, NM(1137), SITE(54769));
while ((((f5771(c2_46468) * 1.06) > most2_46467) && less(get(c2_46468, NM(6), SITE(54770)), Value(40.0), 1))) {
(void)({ const Value t86239 = c2_46468; const Value t86241 = get(t86239, NM(6), SITE(54771)); const double t86242 = (num(t86241) - 4.0); set(t86239, NM(6), Value(t86242), SITE(54772)); t86242; });
}
while ((((f5771(c2_46468) * 1.06) > most2_46467) && less(get(c2_46468, NM(2007), SITE(54773)), Value(30.0), 1))) {
(void)({ const Value t86243 = c2_46468; const Value t86245 = get(t86243, NM(2007), SITE(54774)); const double t86246 = (num(t86245) - 4.0); set(t86243, NM(2007), Value(t86246), SITE(54775)); t86246; });
}
while ((((f5771(c2_46468) * 1.06) > most2_46467) && less(get(c2_46468, NM(2000), SITE(54776)), Value(30.0), 1))) {
(void)({ const Value t86247 = c2_46468; const Value t86249 = get(t86247, NM(2000), SITE(54777)); const double t86250 = (num(t86249) - 4.0); set(t86247, NM(2000), Value(t86250), SITE(54778)); t86250; });
}
(void)({ const double t86251 = Jmin(num(get(l_46466, NM(774), SITE(54779))), most2_46467); set(l_46466, NM(774), Value(t86251), SITE(54780)); t86251; });
return l_46466;
}
// simOf 174708
Value f5900(Value s2_46736, Value car3_46737) { Globals& G = *now_; 
Value c2_46738 = ({ Value t87180 = G.CARS6_5720; element(t87180, get(car3_46737, NM(495), SITE(55662))); }); Value t_46739 = ({ Value t87181 = G.TYRES2_5739; element(t87181, get(get(car3_46737, NM(1844), SITE(55663)), NM(83), SITE(55664))); }); Value o_46740 = ({ Value t87186 = G.TYRES2_5739; element(t87186, ({ const Value t87185 = ({ Value t87183; t87183 = ({ const Value t87184 = c2_46738; if (t87184.none()) goto L87182; get(t87184, NM(484), SITE(55665)); }); L87182: t87183; }); truthy(t87185) ? t87185 : TX(3357); })); }); Value f3_46741 = get(car3_46737, NM(2132), SITE(55666));
return made(SHAPE(953), {get(car3_46737, NM(495), SITE(55667)), ({ const Value t87187[] = {get(car3_46737, NM(495), SITE(55668)), ({ const Value t87194 = ({ const Value t87191 = get(car3_46737, NM(2167), SITE(55669)); truthy(t87191) ? t87191 : ({ Value t87189; t87189 = ({ const Value t87190 = get(s2_46736, NM(2240), SITE(55670)); if (t87190.none()) goto L87188; get(t87190, NM(87), SITE(55671)); }); L87188: t87189; }); }); truthy(t87194) ? t87194 : Value(!truthy(({ const Value t87192 = get(s2_46736, NM(1508), SITE(55672)); ({ const Value t87193[] = {Value(function(w5901, "", 1, {car3_46737}, 2))}; invoke(t87192, NM(73), SITE(55673), t87193, uint32_t(1)); }); }))); })}; call(G.ours2_5729, undefined, t87187, uint32_t(2)); }), ({ const Value t87195[] = {car3_46737}; call(G.coatOf2_5799, undefined, t87195, uint32_t(1)); }), ({ const Value t87196[] = {car3_46737}; call(G.hornOf_5837, undefined, t87196, uint32_t(1)); }), ({ const Value t87197 = get(car3_46737, NM(710), SITE(55674)); !t87197.none() ? t87197 : null; }), Value(Jround(num(get(car3_46737, NM(2000), SITE(55675))))), Value(Jround(num(get(car3_46737, NM(2007), SITE(55676))))), Value((less(get(car3_46737, NM(2139), SITE(55677)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_46737, NM(1844), SITE(55678)), NM(12), SITE(55679))))), Value(Jround(num(get(car3_46737, NM(2137), SITE(55680))))), ({ const Value t87198[] = {Value(({ double t87206 = ({ double t87201 = (1.0 - (0.06 * (1.0 - (num(get(car3_46737, NM(2000), SITE(55681))) / 100.0)))); (t87201 * num(({ const Value t87199 = f3_46741; ({ const Value t87200[] = {Value(function(w5902, "", 2, {}, 2)), Value(1.0)}; invoke(t87199, NM(132), SITE(55682), t87200, uint32_t(2)); }); }))); }); (t87206 / Jpow(({ Value t87205 = ({ const Value t87202[] = {car3_46737}; call(G.mixPace_5804, undefined, t87202, uint32_t(1)); }); (num(t87205) * (1.0 - ({ double t87204 = G.TRIM2_5844; (t87204 * num(({ const Value t87203 = get(car3_46737, NM(328), SITE(55683)); truthy(t87203) ? t87203 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_5707, undefined, t87198, uint32_t(1)); }), Value((truthy(({ const Value t87207[] = {car3_46737, TX(3032)}; call(G.has8_5791, undefined, t87207, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_46737, NM(2137), SITE(55684)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_46737, NM(829), SITE(55689))) ? (truthy(get(get(car3_46737, NM(829), SITE(55687)), NM(1328), SITE(55688))) ? get(get(car3_46737, NM(829), SITE(55685)), NM(152), SITE(55686)) : TX(3643)) : TX(3644)), ({ const Value t87208[] = {Value(({ double t87211 = ({ double t87210 = ({ Value t87209 = get(t_46739, NM(183), SITE(55690)); (num(t87209) / num(get(o_46740, NM(183), SITE(55691)))); }); (t87210 * (less(get(get(car3_46737, NM(1844), SITE(55692)), NM(12), SITE(55693)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t87211 * (truthy(get(get(car3_46737, NM(798), SITE(55694)), NM(62), SITE(55695))) ? 1.06 : 1.0)); }))}; call(G.r3_5707, undefined, t87208, uint32_t(1)); }), Value((less(get(get(car3_46737, NM(1844), SITE(55696)), NM(12), SITE(55697)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t87220 = get(get(car3_46737, NM(1844), SITE(55701)), NM(83), SITE(55702)); equal(t87220, ({ const Value t87219 = ({ Value t87217; t87217 = ({ const Value t87218 = c2_46738; if (t87218.none()) goto L87216; get(t87218, NM(484), SITE(55703)); }); L87216: t87217; }); truthy(t87219) ? t87219 : TX(3357); })); }) ? Value(0.0) : ({ Value t87215 = made(SHAPE(954), {Value((equal(({ Value t87213; t87213 = ({ const Value t87214 = c2_46738; if (t87214.none()) goto L87212; get(t87214, NM(484), SITE(55698)); }); L87212: t87213; }), TX(619)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t87215, get(get(car3_46737, NM(1844), SITE(55699)), NM(83), SITE(55700))); })), Value((truthy(get(get(car3_46737, NM(798), SITE(55704)), NM(62), SITE(55705))) ? 1.2 : 1.0)), ({ const Value t87221[] = {Value(({ double t87223 = ({ Value t87222 = get(t_46739, NM(13), SITE(55706)); (num(t87222) / num(get(o_46740, NM(13), SITE(55707)))); }); (t87223 * (truthy(get(get(car3_46737, NM(798), SITE(55708)), NM(62), SITE(55709))) ? 0.98 : 1.0)); }))}; call(G.r3_5707, undefined, t87221, uint32_t(1)); }), get(t_46739, NM(766), SITE(55710)), ({ const Value t87224 = f3_46741; ({ const Value t87225[] = {Value(function(w5903, "", 1, {}, 2))}; invoke(t87224, NM(16), SITE(55711), t87225, uint32_t(1)); }); }), ({ const Value t87226[] = {car3_46737}; call(G.setting_5806, undefined, t87226, uint32_t(1)); }), ({ Obj* t87227 = object(4); t87227->put(NM(2289), Value(0.0)); t87227->put(NM(2054), Value(1.0)); copyInto(t87227, get(car3_46737, NM(76), SITE(55712))); copyInto(t87227, (less(get(car3_46737, NM(908), SITE(55713)), Value(0.0), 1) ? Value(object()) : made(SHAPE(955), {Value(0.0)}))); Value{t87227}; }), ({ Value t87228 = made(SHAPE(956), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t87228, get(get(car3_46737, NM(1844), SITE(55714)), NM(83), SITE(55715))); }), made(SHAPE(957), {Value((truthy(({ const Value t87229[] = {car3_46737, TX(3356)}; call(G.has8_5791, undefined, t87229, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_46737, NM(2000), SITE(55716)))) : Jround(num(get(car3_46737, NM(2000), SITE(55717))))))}), ({ const Value t87230[] = {car3_46737}; call(G.tuneLimits_5935, undefined, t87230, uint32_t(1)); })});
}
Value w5900(const Call& c) { (void)c;  return Value(f5900(c[0], c[1])); }
// function 175410
Value w5956(const Call& c) { Globals& G = *now_; (void)c;     Value l_46971 = c[0]; 
return Value(!truthy(({ const Value t88365 = G.GONE2_5127; ({ const Value t88366[] = {get(get(l_46971, NM(1137), SITE(56938)), NM(495), SITE(56939))}; invoke(t88365, NM(84), SITE(56940), t88366, uint32_t(1)); }); })));
}
// today2 175462
Value f5963(Value s2_46981) { Globals& G = *now_; 
Value refs_46982 = ({ const Value t88410[] = {s2_46981}; call(G.refsOf_5961, undefined, t88410, uint32_t(1)); }); Value car3_46983 = ({ const Value t88417 = ({ const Value t88416 = ({ const Value t88415 = get(s2_46981, NM(2088), SITE(56974)); truthy(t88415) ? t88415 : element(({ const Value t88413 = ({ const Value t88411 = get(s2_46981, NM(1508), SITE(56975)); ({ const Value t88412[] = {Value(function(w5964, "", 1, {s2_46981}, 2))}; invoke(t88411, NM(70), SITE(56976), t88412, uint32_t(1)); }); }); ({ const Value t88414[] = {Value(function(w5965, "", 2, {}, 2))}; invoke(t88413, NM(78), SITE(56977), t88414, uint32_t(1)); }); }), 0.0); }); truthy(t88416) ? t88416 : element(get(s2_46981, NM(1508), SITE(56978)), 0.0); }); truthy(t88417) ? t88417 : null; }); Value days_46984 = Value(array()); Value asks_46985 = Value(array());
Value rows6_46986 = ({ const Value t88424 = ({ const Value t88422 = ({ const Value t88420 = ({ const Value t88418 = f5866(s2_46981); ({ const Value t88419[] = {Value(function(w5966, "", 1, {s2_46981}, 2))}; invoke(t88418, NM(16), SITE(56979), t88419, uint32_t(1)); }); }); ({ const Value t88421[] = {global(NM(332), SITE(56980))}; invoke(t88420, NM(70), SITE(56981), t88421, uint32_t(1)); }); }); ({ const Value t88423[] = {Value(function(w5967, "", 1, {refs_46982, s2_46981}, 2))}; invoke(t88422, NM(16), SITE(56982), t88423, uint32_t(1)); }); }); ({ const Value t88425[] = {Value(function(w5976, "", 2, {}, 2))}; invoke(t88424, NM(78), SITE(56983), t88425, uint32_t(1)); }); });
for (Walk t88426(listed({TX(3236), TX(3235)})); t88426.next();) { Value day17_47018 = t88426.now();
{
Value l2_47019 = ({ const Value t88427 = rows6_46986; ({ const Value t88428[] = {Value(function(w5977, "", 1, {day17_47018}, 2))}; invoke(t88427, NM(70), SITE(56984), t88428, uint32_t(1)); }); }); Value row9_47020 = Value(function(w5978, "row9", 1, {s2_46981}, 2)); Value can5_47021 = ({ const Value t88429 = l2_47019; ({ const Value t88430[] = {Value(function(w5979, "", 1, {}, 2))}; invoke(t88429, NM(70), SITE(56985), t88430, uint32_t(1)); }); });
(void)({ const Value t88431 = days_46984; ({ const Value t88432[] = {made(SHAPE(978), {day17_47018, (equal(day17_47018, TX(3236)) ? ({ const Value t88433 = get(s2_46981, NM(2269), SITE(56986)); truthy(t88433) ? t88433 : get(s2_46981, NM(2270), SITE(56987)); }) : get(s2_46981, NM(2270), SITE(56988))), (truthy(element(can5_47021, 0.0)) ? f5978(element(can5_47021, 0.0), s2_46981) : null), ({ const Value t88436 = (truthy(element(can5_47021, 0.0)) ? ({ const Value t88434 = l2_47019; ({ const Value t88435[] = {Value(function(w5980, "", 1, {can5_47021}, 2))}; invoke(t88434, NM(70), SITE(56989), t88435, uint32_t(1)); }); }) : l2_47019); ({ const Value t88437[] = {row9_47020}; invoke(t88436, NM(16), SITE(56990), t88437, uint32_t(1)); }); }), (!truthy(lengthOf(refs_46982, SITE(56994))) ? TX(3934) : (truthy(({ Value t88442; t88442 = ({ const Value t88443 = element(l2_47019, 0.0); if (t88443.none()) goto L88441; get(t88443, NM(442), SITE(56993)); }); L88441: t88442; })) ? ({ const Value t88439 = ({ const Value t88438[] = {get(element(l2_47019, 0.0), NM(442), SITE(56991))}; call(G.low6_5784, undefined, t88438, uint32_t(1)); }); ({ const Value t88440[] = {regex(TX(3935), ""), TX(2)}; invoke(t88439, NM(1654), SITE(56992), t88440, uint32_t(2)); }); }) : TX(3936)))})}; invoke(t88431, NM(2), SITE(56995), t88432, uint32_t(1)); }); });
}
}
if (truthy(get(s2_46981, NM(244), SITE(56996)))) {
(void)({ const Value t88444 = asks_46985; ({ const Value t88445[] = {made(SHAPE(979), {TX(1320), get(get(s2_46981, NM(244), SITE(56997)), NM(107), SITE(56998)), get(get(s2_46981, NM(244), SITE(56999)), NM(39), SITE(57000)), get(element(get(({ const Value t88446 = G.V4_5974; ({ const Value t88447[] = {s2_46981}; invoke(t88446, NM(2121), SITE(57001), t88447, uint32_t(1)); }); }), NM(2171), SITE(57002)), 0.0), NM(2168), SITE(57003))})}; invoke(t88444, NM(2), SITE(57004), t88445, uint32_t(1)); }); });
}
if (truthy(({ const Value t88448 = lengthOf(get(s2_46981, NM(2144), SITE(57005)), SITE(57006)); !truthy(t88448) ? t88448 : lengthOf(get(s2_46981, NM(1508), SITE(57007)), SITE(57008)); }))) {
(void)({ const Value t88449 = asks_46985; ({ const Value t88450[] = {({ Obj* t88451 = object(2); t88451->put(NM(83), TX(3937)); copyInto(t88451, ({ const Value t88454 = get(({ const Value t88452 = G.V4_5974; ({ const Value t88453[] = {s2_46981}; invoke(t88452, NM(2121), SITE(57009), t88453, uint32_t(1)); }); }), NM(2171), SITE(57010)); ({ const Value t88455[] = {Value(function(w5981, "", 1, {}, 2))}; invoke(t88454, NM(208), SITE(57011), t88455, uint32_t(1)); }); })); Value{t88451}; })}; invoke(t88449, NM(2), SITE(57012), t88450, uint32_t(1)); }); });
}
Value sat_46987 = element(days_46984, 1.0); bool none2_46988 = (!truthy(lengthOf(get(s2_46981, NM(1508), SITE(57013)), SITE(57014))) && !truthy(get(s2_46981, NM(2088), SITE(57015)))); Value l_46989 = f5848(s2_46981); Value lines7_46990 = ({ const Value t88458 = ({ Arr* t88456 = array(2); t88456->push((truthy(lengthOf(get(l_46989, NM(2325), SITE(57020)), SITE(57021))) ? glue({lengthOf(get(l_46989, NM(2325), SITE(57016)), SITE(57017)), TX(3222), (less(lengthOf(get(l_46989, NM(2325), SITE(57018)), SITE(57019)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3938)}) : TX(2))); spread(t88456, ({ const Value t88457[] = {s2_46981}; call(G.weekText_5909, undefined, t88457, uint32_t(1)); })); Value{t88456}; }); ({ const Value t88459[] = {global(NM(332), SITE(57022))}; invoke(t88458, NM(70), SITE(57023), t88459, uint32_t(1)); }); }); Value rest5_46991 = (less(lengthOf(lines7_46990, SITE(57025)), Value(2.0), 1) ? listed({element(lines7_46990, 0.0), glue({({ const Value t88460[] = {({ const Value t88461[] = {({ const Value t88463 = ({ const Value t88462[] = {s2_46981}; call(G.weekSum_5908, undefined, t88462, uint32_t(1)); }); ({ const Value t88464[] = {Value(function(w5982, "", 1, {}, 2))}; invoke(t88463, NM(16), SITE(57024), t88464, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t88461, uint32_t(1)); })}; call(G.plus_5788, undefined, t88460, uint32_t(1)); }), TX(3939)})}) : lines7_46990); Value next3_46992 = ({ const Value t88465[] = {(({ Value t88466 = get(s2_46981, NM(2121), SITE(57026)); less(t88466, Value(G.WEEKS_5703), 3); }) ? TX(3940) : TX(3941)), listed({TX(3166)}), ({ Obj* t88467 = object(2); t88467->put(NM(461), ({ const Value t88468 = rest5_46991; ({ const Value t88469[] = {TX(2063)}; invoke(t88468, NM(17), SITE(57027), t88469, uint32_t(1)); }); })); copyInto(t88467, ({ const Value t88470[] = {({ const Value t88471[] = {({ const Value t88473 = ({ const Value t88472[] = {s2_46981}; call(G.weekSum_5908, undefined, t88472, uint32_t(1)); }); ({ const Value t88474[] = {Value(function(w5983, "", 1, {}, 2))}; invoke(t88473, NM(16), SITE(57028), t88474, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t88471, uint32_t(1)); })}; call(G.net4_5910, undefined, t88470, uint32_t(1)); })); Value{t88467}; })}; call(G.ch_5966, undefined, t88465, uint32_t(3)); });
Value lost2_46993 = ({ const Value t88480 = get(sat_46987, NM(2071), SITE(57029)); !truthy(t88480) ? t88480 : ({ Value t88476; t88476 = ({ const Value t88479 = ({ const Value t88477 = rows6_46986; ({ const Value t88478[] = {Value(function(w5984, "", 1, {sat_46987}, 2))}; invoke(t88477, NM(208), SITE(57030), t88478, uint32_t(1)); }); }); if (t88479.none()) goto L88475; get(t88479, NM(2384), SITE(57031)); }); L88475: t88476; }); });
Value main_46994 = (less(get(s2_46981, NM(2106), SITE(57041)), Value(0.0), 0) ? ({ Obj* t88481 = object(2); copyInto(t88481, ({ const Value t88482[] = {TX(3942), listed({TX(3353)})}; call(G.go_5967, undefined, t88482, uint32_t(2)); })); t88481->put(NM(461), TX(3943)); Value{t88481}; }) : (none2_46988 ? ({ Obj* t88483 = object(2); copyInto(t88483, ({ const Value t88484[] = {TX(3944), listed({TX(3945)})}; call(G.go_5967, undefined, t88484, uint32_t(2)); })); t88483->put(NM(461), glue({lengthOf(get(s2_46981, NM(1310), SITE(57032)), SITE(57033)), TX(3946)})); Value{t88483}; }) : (truthy(({ const Value t88490 = ({ const bool t88489 = !truthy(get(sat_46987, NM(1072), SITE(57039))); !t88489 ? Value(t88489) : get(sat_46987, NM(2071), SITE(57040)); }); !truthy(t88490) ? t88490 : Value(!truthy(lost2_46993)); })) ? ({ Obj* t88485 = object(2); copyInto(t88485, ({ const Value t88486[] = {get(get(sat_46987, NM(2071), SITE(57034)), NM(2169), SITE(57035)), get(get(sat_46987, NM(2071), SITE(57036)), NM(428), SITE(57037))}; call(G.go_5967, undefined, t88486, uint32_t(2)); })); t88485->put(NM(461), (truthy(({ const Value t88487 = rows6_46986; ({ const Value t88488[] = {Value(function(w5985, "", 1, {}, 2))}; invoke(t88487, NM(73), SITE(57038), t88488, uint32_t(1)); }); })) ? TX(3947) : TX(3235))); Value{t88485}; }) : next3_46992)));
Value best2_46995 = ({ const Value t88491[] = {s2_46981}; call(G.place6_5952, undefined, t88491, uint32_t(1)); }); Value work2_46996 = ({ const Value t88498 = ({ const Value t88496 = get(({ const Value t88494 = get(({ const Value t88492 = G.V4_5974; ({ const Value t88493[] = {s2_46981}; invoke(t88492, NM(2121), SITE(57042), t88493, uint32_t(1)); }); }), NM(2171), SITE(57043)); ({ const Value t88495[] = {Value(function(w5986, "", 1, {}, 2))}; invoke(t88494, NM(208), SITE(57044), t88495, uint32_t(1)); }); }), NM(2168), SITE(57045)); ({ const Value t88497[] = {Value(function(w5987, "", 1, {}, 2))}; invoke(t88496, NM(70), SITE(57046), t88497, uint32_t(1)); }); }); ({ const Value t88499[] = {Value(function(w5988, "", 1, {s2_46981}, 2))}; invoke(t88498, NM(16), SITE(57047), t88499, uint32_t(1)); }); });
Value id_46997 = ({ const Value t88500 = G.TALE_5978; ({ const Value t88501[] = {s2_46981}; invoke(t88500, NM(2201), SITE(57048), t88501, uint32_t(1)); }); }); Value tale3_46998 = ({ const Value t88505 = id_46997; !truthy(t88505) ? t88505 : ({ Obj* t88502 = object(3); copyInto(t88502, ({ const Value t88503 = G.TALE_5978; ({ const Value t88504[] = {s2_46981, id_46997}; invoke(t88503, NM(39), SITE(57049), t88504, uint32_t(2)); }); })); t88502->put(NM(2162), Value(equal(get(get(s2_46981, NM(2197), SITE(57050)), NM(2162), SITE(57051)), id_46997))); t88502->put(NM(2121), get(s2_46981, NM(2121), SITE(57052))); Value{t88502}; }); });
return made(SHAPE(980), {({ const Value t88506 = G.WAY6_5976; ({ const Value t88507[] = {s2_46981}; invoke(t88506, NM(1820), SITE(57053), t88507, uint32_t(1)); }); }), tale3_46998, ({ const Value t88508 = G.TALE_5978; ({ const Value t88509[] = {s2_46981}; invoke(t88508, NM(2116), SITE(57054), t88509, uint32_t(1)); }); }), car3_46983, (!truthy(car3_46983) ? TX(2) : (equal(get(s2_46981, NM(2088), SITE(57065)), car3_46983) ? TX(3948) : (({ Value t88522 = get(car3_46983, NM(143), SITE(57064)); less(t88522, ({ const Value t88521[] = {s2_46981}; call(G.stamp2_5823, undefined, t88521, uint32_t(1)); }), 1); }) ? TX(3949) : (truthy(get(car3_46983, NM(2133), SITE(57063))) ? TX(3950) : (((less(get(car3_46983, NM(2000), SITE(57060)), Value(0.0), 2) || less(get(car3_46983, NM(2007), SITE(57061)), Value(0.0), 2)) || less(get(car3_46983, NM(2137), SITE(57062)), Value(0.0), 2)) ? TX(3951) : (truthy(lengthOf(({ const Value t88520[] = {car3_46983}; call(G.lastRuns_5816, undefined, t88520, uint32_t(1)); }), SITE(57059))) ? glue({TX(3952), ({ const Value t88510[] = {({ const Value t88511[] = {car3_46983}; call(G.expected_5817, undefined, t88511, uint32_t(1)); })}; call(G.sec5_5711, undefined, t88510, uint32_t(1)); }), TX(2939)}) : ({ const Value t88519 = element(({ const Value t88514 = ({ const Value t88512 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t88513[] = {Value(function(w5989, "", 1, {car3_46983}, 2))}; invoke(t88512, NM(70), SITE(57055), t88513, uint32_t(1)); }); }); ({ const Value t88515[] = {Value(function(w5990, "", 1, {car3_46983}, 2))}; invoke(t88514, NM(16), SITE(57056), t88515, uint32_t(1)); }); }), 0.0); truthy(t88519) ? t88519 : (truthy(({ Value t88517; t88517 = ({ const Value t88518 = get(car3_46983, NM(2089), SITE(57057)); if (t88518.none()) goto L88516; lengthOf(t88518, SITE(57058)); }); L88516: t88517; })) ? TX(3953) : TX(3954)); }))))))), ({ const Value t88523 = asks_46985; ({ const Value t88524[] = {Value(function(w5991, "", 1, {s2_46981}, 2))}; invoke(t88523, NM(16), SITE(57066), t88524, uint32_t(1)); }); }), days_46984, work2_46996, get(s2_46981, NM(2145), SITE(57067)), (({ Value t88529 = ({ Value t88526; t88526 = ({ const Value t88527 = get(s2_46981, NM(2324), SITE(57070)); if (t88527.none()) goto L88525; get(t88527, NM(4), SITE(57071)); }); L88525: t88526; }); less(t88529, Value((num(({ const Value t88528[] = {s2_46981}; call(G.stamp2_5823, undefined, t88528, uint32_t(1)); })) - 1.0)), 3); }) ? get(get(s2_46981, NM(2324), SITE(57068)), NM(174), SITE(57069)) : TX(2)), main_46994, (truthy(({ const Value t88533 = ({ const bool t88532 = equal(main_46994, next3_46992); !t88532 ? Value(t88532) : lost2_46993; }); !truthy(t88533) ? t88533 : Value(!truthy(get(sat_46987, NM(1072), SITE(57078)))); })) ? ({ Obj* t88530 = object(2); copyInto(t88530, ({ const Value t88531[] = {get(get(sat_46987, NM(2071), SITE(57072)), NM(2169), SITE(57073)), get(get(sat_46987, NM(2071), SITE(57074)), NM(428), SITE(57075))}; call(G.go_5967, undefined, t88531, uint32_t(2)); })); t88530->put(NM(461), TX(3955)); Value{t88530}; }) : ((equal(main_46994, next3_46992) || (none2_46988 && !truthy(lengthOf(get(s2_46981, NM(1310), SITE(57076)), SITE(57077))))) ? null : next3_46992)), listed({listed({TX(3945), glue({lengthOf(get(s2_46981, NM(1310), SITE(57079)), SITE(57080)), TX(3956)}), TX(3957)}), listed({TX(3958), TX(3959), TX(3960)}), listed({TX(1109), (truthy(best2_46995) ? element(({ const Value t88534 = best2_46995; ({ const Value t88535[] = {TX(67)}; invoke(t88534, NM(20), SITE(57081), t88535, uint32_t(1)); }); }), 0.0) : TX(3961)), TX(3962)}), listed({TX(3353), (truthy(get(s2_46981, NM(2175), SITE(57084))) ? ({ const Value t88536[] = {Value((-num(get(get(s2_46981, NM(2175), SITE(57082)), NM(12), SITE(57083)))))}; call(G.money_5709, undefined, t88536, uint32_t(1)); }) : TX(3963)), TX(3964)}), listed({TX(3931), glue({TX(3965), ({ const Value t88542 = ({ Value t88538; t88538 = ({ const Value t88541 = ({ const Value t88539 = get(s2_46981, NM(2278), SITE(57085)); ({ const Value t88540[] = {Value((-1.0))}; invoke(t88539, NM(81), SITE(57086), t88540, uint32_t(1)); }); }); if (t88541.none()) goto L88537; get(t88541, NM(4), SITE(57087)); }); L88537: t88538; }); !t88542.none() ? t88542 : Value(1.0); })}), TX(3966)})})});
}
// man 177332
Value f6108(Value t_47471, Value who3_47472, Value keys4_47473, Value base11_47474) { Globals& G = *now_; if (missing(base11_47474)) base11_47474 = Value(object()); 
double n3_47475 = 0.0;
while ((({ double t89650 = (n3_47475 + 1.0); less(Value(t89650), lengthOf(keys4_47473, SITE(57862)), 0); }) && less(element(element(keys4_47473, (n3_47475 + 1.0)), 0.0), t_47471, 2))) {
(n3_47475 = (n3_47475 + 1.0));
}
const Value t89651 = listOf(element(keys4_47473, n3_47475)); Value t0_47476 = element(t89651, 0.0); Value x02_47477 = element(t89651, 1.0); Value pose4_47478 = element(t89651, 2.0); Value t89652 = element(t89651, 3.0); if (t89652.undef()) t89652 = Value(object()); Value o_47479 = t89652; Value nx_47480 = element(keys4_47473, (n3_47475 + 1.0)); Value m3_47481 = ({ Obj* t89653 = object(7); t89653->put(NM(425), who3_47472); t89653->put(NM(7), x02_47477); t89653->put(NM(361), pose4_47478); t89653->put(NM(174), Value((num(t_47471) - num(t0_47476)))); t89653->put(NM(370), Value(1.0)); copyInto(t89653, base11_47474); copyInto(t89653, o_47479); Value{t89653}; });
if (truthy(({ const Value t89654 = nx_47480; !truthy(t89654) ? t89654 : Value((std::fabs((num(element(nx_47480, 1.0)) - num(x02_47477))) > 0.02)); }))) {
{
Value u_47482 = (truthy(get(o_47479, NM(1175), SITE(57863))) ? ({ const Value t89655[] = {t_47471, t0_47476, element(nx_47480, 0.0)}; call(G.S23_6028, undefined, t89655, uint32_t(3)); }) : ({ const Value t89656[] = {Value(({ double t89657 = (num(t_47471) - num(t0_47476)); (t89657 / (num(element(nx_47480, 0.0)) - num(t0_47476))); }))}; call(G.clamp44_6026, undefined, t89656, uint32_t(1)); }));
(void)({ const Value t89659 = ({ const Value t89658[] = {x02_47477, element(nx_47480, 1.0), u_47482}; call(G.mix19_6025, undefined, t89658, uint32_t(3)); }); set(m3_47481, NM(7), t89659, SITE(57864)); t89659; });
if (!truthy(get(o_47479, NM(1175), SITE(57865)))) {
{
(void)({ const double t89661 = ({ double t89660 = ((num(get(m3_47481, NM(7), SITE(57866))) - num(x02_47477)) / 0.42); (t89660 * Jsign((num(element(nx_47480, 1.0)) - num(x02_47477)))); }); set(m3_47481, NM(496), Value(t89661), SITE(57867)); t89661; });
(void)({ const double t89662 = Jsign((num(element(nx_47480, 1.0)) - num(x02_47477))); set(m3_47481, NM(370), Value(t89662), SITE(57868)); t89662; });
if (truthy(get(o_47479, NM(158), SITE(57869)))) {
{
(void)({ const double t89663 = (-num(get(m3_47481, NM(370), SITE(57870)))); set(m3_47481, NM(370), Value(t89663), SITE(57871)); t89663; });
(void)({ const double t89664 = (-num(get(m3_47481, NM(496), SITE(57872)))); set(m3_47481, NM(496), Value(t89664), SITE(57873)); t89664; });
}
}
}
}
}
}
return m3_47481;
}
Value w6108(const Call& c) { (void)c;  return Value(f6108(c[0], c[1], c[2], c[3])); }
// function 177556
Value w6132(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47570 = c[0]; 
return ({ const Value t89808[] = {p2_47570}; call(G.silencer_2429, undefined, t89808, uint32_t(1)); });
}
// at 178414
Value w6210(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47818 = num(c.fn->held_()[0]); const double y12_47819 = num(c.fn->held_()[1]); const Value mx_47820 = c.fn->held_()[2]; const double dir_47821 = num(c.fn->held_()[3]); const Value X_47817 = c.fn->held_()[4]; const double up6_47816 = num(c.fn->held_()[5]); const Value G22_47815 = c.fn->held_()[6]; const bool clu_47822 = truthy(c.fn->held_()[7]);  Value t_47823 = c[0]; 
double down5_47824 = ({ Value t90412 = ({ const Value t90408[] = {t_47823, Value(0.8), Value(1.8)}; call(G.S35_6058, undefined, t90408, uint32_t(3)); }); (num(t90412) * ({ double t90411 = (1.0 - (0.5 * num(({ const Value t90409[] = {t_47823, Value(3.48), Value(3.8)}; call(G.S35_6058, undefined, t90409, uint32_t(3)); })))); (t90411 - (0.5 * num(({ const Value t90410[] = {t_47823, Value(3.9), Value(4.22)}; call(G.S35_6058, undefined, t90410, uint32_t(3)); })))); })); }); Value y_47825 = ({ const Value t90413[] = {Value(y02_47818), Value(y12_47819), Value(down5_47824)}; call(G.mix21_6054, undefined, t90413, uint32_t(3)); }); Value show4_47826 = ({ const Value t90414[] = {t_47823, Value(1.85), Value(3.4)}; call(G.on5_6059, undefined, t90414, uint32_t(3)); }); double nose2_47827 = ({ Value t90417 = ({ const Value t90415[] = {t_47823, Value(2.2), Value(2.5)}; call(G.S35_6058, undefined, t90415, uint32_t(3)); }); (num(t90417) * (1.0 - num(({ const Value t90416[] = {t_47823, Value(2.85), Value(3.1)}; call(G.S35_6058, undefined, t90416, uint32_t(3)); })))); }); bool fresh5_47828 = less(t_47823, Value(2.95), 1); Value m3_47829 = ({ Value t90418 = listed({listed({Value(0.0), mx_47820, TX(283), made(SHAPE(181), {TX(4241)})}), listed({Value(0.85), mx_47820, TX(4391)}), listed({Value(1.85), mx_47820, TX(500)}), listed({Value(3.4), mx_47820, TX(4391)}), listed({Value(4.25), mx_47820, TX(283), made(SHAPE(181), {TX(4241)})})}); f6108(t_47823, TX(3159), t90418, made(SHAPE(272), {Value(dir_47821)})); }); Value hx7_47830 = add(mx_47820, Value((dir_47821 * num(({ const Value t90419[] = {Value(0.38), Value(0.2), Value(nose2_47827)}; call(G.mix21_6054, undefined, t90419, uint32_t(3)); }))))); Value hy2_47831 = ({ const Value t90420[] = {Value(1.36), Value(1.6), Value(nose2_47827)}; call(G.mix21_6054, undefined, t90420, uint32_t(3)); });
if ((less(t_47823, Value(0.85), 0) || less(t_47823, Value(4.25), 1))) {
(void)({ double t90422 = (num(X_47817) - (dir_47821 * 0.22)); f6109(m3_47829, Value(t90422), Value((Jmin((y02_47818 + 0.06), 1.9) + (0.035 * num(({ const Value t90421[] = {t_47823, Value((less(t_47823, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_6030, undefined, t90421, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show4_47826)) {
{
(void)({ double t90423 = (num(hy2_47831) - 0.03); f6109(m3_47829, hx7_47830, Value(t90423), made(SHAPE(1011), {Value(1.0)})); });
(void)({ const double t90424 = (0.1 + (0.25 * nose2_47827)); set(get(m3_47829, NM(876), SITE(58279)), NM(849), Value(t90424), SITE(58280)); t90424; });
(void)({ const double t90425 = (0.06 * nose2_47827); set(get(m3_47829, NM(876), SITE(58281)), NM(245), Value(t90425), SITE(58282)); t90425; });
}
} else {
(void)({ double t90426 = (num(X_47817) - (dir_47821 * 0.34)); Value t90427 = add(y_47825, Value(0.14)); f6109(m3_47829, Value(t90426), t90427, made(SHAPE(1011), {Value(1.0)})); });
}
}
return made(SHAPE(1021), {made(SHAPE(8), {Value(up6_47816)}), Value(up6_47816), listed({m3_47829}), listed({Value(function(w6211, "", 1, {X_47817, y_47825, G22_47815, Value(down5_47824), show4_47826, hx7_47830, Value(dir_47821), hy2_47831, Value(clu_47822), Value(fresh5_47828), Value(nose2_47827), t_47823}, 2))})});
}
// hang3 178772
Value f6232(Value id_47949, Value f3_47950, Value p_47914, Value X_47909, Value B14_47913, Value k_47908, Value P15_47906) { 
Value q2_47951 = f6231(id_47949, P15_47906);
if (truthy(q2_47951)) {
(void)({ const Value t90703 = p_47914; ({ const Value t90704[] = {({ const Value t90705[] = {get(q2_47951, NM(7), SITE(58440))}; call(X_47909, undefined, t90705, uint32_t(1)); }), Value((num(B14_47913) - (num(get(q2_47951, NM(8), SITE(58441))) * num(k_47908)))), f3_47950}; invoke(t90703, NM(81), SITE(58442), t90704, uint32_t(3)); }); });
}
return undefined;
}
// function 178777
Value w6234(const Call& c) { Globals& G = *now_; (void)c;   const double W9_47930 = num(c.fn->held_()[0]); const Value dim15_47918 = c.fn->held_()[1]; const Value D11_47916 = c.fn->held_()[2]; const Value R6_47915 = c.fn->held_()[3]; const bool sn_47922 = truthy(c.fn->held_()[4]); const Value d_47917 = c.fn->held_()[5];  Value p2_47953 = c[0]; 
double E2_47954 = 2.62; double top3_47955 = (E2_47954 + (W9_47930 * 0.36));
(void)({ const Value t90709 = p2_47953; ({ const Value t90710[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W9_47930), Value(0.0)}), listed({Value(W9_47930), Value(E2_47954)}), listed({Value((W9_47930 / 2.0)), Value(top3_47955)}), listed({Value(0.0), Value(E2_47954)})}), ({ const Value t90711[] = {get(D11_47916, NM(621), SITE(58444))}; call(dim15_47918, undefined, t90711, uint32_t(1)); })}; invoke(t90709, NM(124), SITE(58445), t90710, uint32_t(2)); }); });
(void)({ const Value t90712 = get(p2_47953, NM(7), SITE(58446)); invoke(t90712, NM(35), SITE(58447), nullptr, uint32_t(0)); });
(void)({ const Value t90713 = get(p2_47953, NM(7), SITE(58448)); invoke(t90713, NM(119), SITE(58449), nullptr, uint32_t(0)); });
(void)({ const Value t90714 = get(p2_47953, NM(7), SITE(58450)); ({ const Value t90715[] = {Value(0.0), Value(0.0)}; invoke(t90714, NM(326), SITE(58451), t90715, uint32_t(2)); }); });
(void)({ const Value t90716 = get(p2_47953, NM(7), SITE(58452)); ({ const Value t90717[] = {Value(W9_47930), Value(0.0)}; invoke(t90716, NM(276), SITE(58453), t90717, uint32_t(2)); }); });
(void)({ const Value t90718 = get(p2_47953, NM(7), SITE(58454)); ({ const Value t90719[] = {Value(W9_47930), Value(E2_47954)}; invoke(t90718, NM(276), SITE(58455), t90719, uint32_t(2)); }); });
(void)({ const Value t90720 = get(p2_47953, NM(7), SITE(58456)); ({ const Value t90721[] = {Value((W9_47930 / 2.0)), Value(top3_47955)}; invoke(t90720, NM(276), SITE(58457), t90721, uint32_t(2)); }); });
(void)({ const Value t90722 = get(p2_47953, NM(7), SITE(58458)); ({ const Value t90723[] = {Value(0.0), Value(E2_47954)}; invoke(t90722, NM(276), SITE(58459), t90723, uint32_t(2)); }); });
(void)({ const Value t90724 = get(p2_47953, NM(7), SITE(58460)); invoke(t90724, NM(277), SITE(58461), nullptr, uint32_t(0)); });
(void)({ const Value t90725 = get(p2_47953, NM(7), SITE(58462)); invoke(t90725, NM(121), SITE(58463), nullptr, uint32_t(0)); });
if (truthy(get(D11_47916, NM(2438), SITE(58464)))) {
{
{ double r4_47959 = 0.0;
for (; (r4_47959 < 58.0); (r4_47959 = (r4_47959 + 1.0))) {
{ double c2_47960 = (-1.0);
for (; (c2_47960 < (W9_47930 / 0.22)); (c2_47960 = (c2_47960 + 1.0))) {
if (less(call(R6_47915, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_47961 = ({ double t90728 = (c2_47960 * 0.22); (t90728 + (truthy(double(i32(r4_47959) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_47962 = ({ const Value t90729[] = {Value(q2_47961), Value(0.0), Value(W9_47930)}; call(G.clamp47_6122, undefined, t90729, uint32_t(3)); }); Value e_47963 = ({ const Value t90730[] = {Value((q2_47961 + 0.21)), Value(0.0), Value(W9_47930)}; call(G.clamp47_6122, undefined, t90730, uint32_t(3)); });
if (less(e_47963, l_47962, 1)) {
(void)({ const Value t90731 = p2_47953; ({ const Value t90732[] = {l_47962, Value((r4_47959 * 0.075)), Value((num(e_47963) - num(l_47962))), Value(0.068), ({ const Value t90733[] = {({ const Value t90734[] = {({ const Value t90735[] = {get(D11_47916, NM(621), SITE(58465))}; call(G.hex13_6132, undefined, t90735, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R6_47915, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc17_6130, undefined, t90734, uint32_t(3)); })}; call(dim15_47918, undefined, t90733, uint32_t(1)); }), Value(0.0)}; invoke(t90731, NM(61), SITE(58466), t90732, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_47964 = 0.0;
for (; (n3_47964 < (W9_47930 * 300.0)); (n3_47964 = (n3_47964 + 1.0))) {
(void)({ const Value t90737 = p2_47953; ({ const Value t90738[] = {Value((num(call(R6_47915, undefined, nullptr, uint32_t(0))) * W9_47930)), Value((num(call(R6_47915, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t90739[] = {({ const Value t90740[] = {({ const Value t90741[] = {get(D11_47916, NM(621), SITE(58467))}; call(G.hex13_6132, undefined, t90741, uint32_t(1)); }), (less(call(R6_47915, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc17_6130, undefined, t90740, uint32_t(3)); }), Value(0.6)}; call(dim15_47918, undefined, t90739, uint32_t(2)); }), Value(0.0)}; invoke(t90737, NM(61), SITE(58468), t90738, uint32_t(6)); }); });
} }
}
(void)({ const Value t90742 = p2_47953; ({ const Value t90743[] = {Value(0.0), Value(0.0), Value(W9_47930), Value(0.26), ({ const Value t90744[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim15_47918, undefined, t90744, uint32_t(1)); })}; invoke(t90742, NM(61), SITE(58469), t90743, uint32_t(5)); }); });
(void)({ const Value t90745 = get(p2_47953, NM(7), SITE(58470)); invoke(t90745, NM(40), SITE(58471), nullptr, uint32_t(0)); });
(void)({ const Value t90746 = p2_47953; ({ const Value t90747[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_47954), ({ const Value t90748[] = {get(D11_47916, NM(328), SITE(58472))}; call(dim15_47918, undefined, t90748, uint32_t(1)); }), Value(0.0)}; invoke(t90746, NM(61), SITE(58473), t90747, uint32_t(6)); }); });
(void)({ const Value t90749 = p2_47953; ({ const Value t90750[] = {Value((W9_47930 - 0.05)), Value(0.0), Value(0.08), Value(E2_47954), ({ const Value t90751[] = {get(D11_47916, NM(328), SITE(58474))}; call(dim15_47918, undefined, t90751, uint32_t(1)); }), Value(0.0)}; invoke(t90749, NM(61), SITE(58475), t90750, uint32_t(6)); }); });
for (Walk t90752(listed({Value(0.0), Value(1.0)})); t90752.next();) { Value u_47965 = t90752.now();
{

(void)({ const Value t90753 = p2_47953; ({ const Value t90754[] = {listed({listed({Value(f6236((-0.32), u_47965, W9_47930)), Value((E2_47954 - 0.26))}), listed({Value(f6236((W9_47930 / 2.0), u_47965, W9_47930)), Value((top3_47955 + 0.06))}), listed({Value(f6236((W9_47930 / 2.0), u_47965, W9_47930)), Value((top3_47955 + 0.3))}), listed({Value(f6236((-0.32), u_47965, W9_47930)), Value((E2_47954 - 0.02))})}), ({ const Value t90755[] = {get(D11_47916, NM(328), SITE(58476))}; call(dim15_47918, undefined, t90755, uint32_t(1)); })}; invoke(t90753, NM(124), SITE(58477), t90754, uint32_t(2)); }); });
(void)({ const Value t90756 = p2_47953; ({ const Value t90757[] = {listed({listed({Value(f6236((-0.36), u_47965, W9_47930)), Value((E2_47954 - 0.03))}), listed({Value(f6236((W9_47930 / 2.0), u_47965, W9_47930)), Value((top3_47955 + 0.29))}), listed({Value(f6236((W9_47930 / 2.0), u_47965, W9_47930)), Value((top3_47955 + 0.4))}), listed({Value(f6236((-0.4), u_47965, W9_47930)), Value((E2_47954 + 0.05))})}), ({ const Value t90758[] = {(sn_47922 ? TX(4380) : ({ const Value t90759 = get(D11_47916, NM(565), SITE(58478)); truthy(t90759) ? t90759 : TX(4415); }))}; call(dim15_47918, undefined, t90758, uint32_t(1)); })}; invoke(t90756, NM(124), SITE(58479), t90757, uint32_t(2)); }); });
}
}
(void)({ const Value t90760 = p2_47953; ({ const Value t90761[] = {listed({listed({Value((W9_47930 - 0.26)), Value(0.1)}), listed({Value((W9_47930 - 0.26)), Value((E2_47954 - 0.1))}), listed({Value((W9_47930 + 0.16)), Value((E2_47954 - 0.02))})}), ({ const Value t90762[] = {TX(4416)}; call(dim15_47918, undefined, t90762, uint32_t(1)); }), Value(0.07)}; invoke(t90760, NM(570), SITE(58480), t90761, uint32_t(3)); }); });
(void)({ const Value t90763 = p2_47953; ({ const Value t90764[] = {listed({listed({Value((W9_47930 - 0.26)), Value(0.12)}), listed({Value((W9_47930 - 0.1)), Value(0.04)})}), ({ const Value t90765[] = {TX(4416)}; call(dim15_47918, undefined, t90765, uint32_t(1)); }), Value(0.07)}; invoke(t90763, NM(570), SITE(58481), t90764, uint32_t(3)); }); });
for (Walk t90766(listed({Value(0.8), Value(2.0)})); t90766.next();) { Value y_47968 = t90766.now();
(void)({ const Value t90767 = p2_47953; ({ const Value t90768[] = {Value((W9_47930 - 0.31)), y_47968, Value(0.1), Value(0.04), ({ const Value t90769[] = {TX(4417)}; call(dim15_47918, undefined, t90769, uint32_t(1)); }), Value(0.0)}; invoke(t90767, NM(61), SITE(58482), t90768, uint32_t(6)); }); });
}
(void)({ const Value t90770 = p2_47953; ({ const Value t90771[] = {Value((W9_47930 / 2.0)), Value(3.05), Value(function(w6237, "", 1, {dim15_47918, D11_47916, d_47917}, 2))}; invoke(t90770, NM(664), SITE(58483), t90771, uint32_t(3)); }); });
return undefined;
}
// function 178993
Value w6263(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_47918 = c.fn->held_()[0];  Value p3_48029 = c[0]; 
return ({ const Value t91122[] = {p3_48029, Value(0.16), ({ const Value t91123[] = {TX(4353)}; call(dim15_47918, undefined, t91123, uint32_t(1)); })}; call(G.spanner_2439, undefined, t91122, uint32_t(3)); });
}
// function 179540
Value w6277(const Call& c) { (void)c;     Value p2_48110 = c[0]; 
return ({ const Value t91413 = p2_48110; ({ const Value t91414[] = {TX(4538), Value(0.0), Value(0.0), Value(0.03), TX(4539)}; invoke(t91413, NM(174), SITE(58791), t91414, uint32_t(5)); }); });
}
// stops 180971
Value f6411(Value c2_48453, Value d_48454) { 
const Value t92350 = c2_48453; needObject(t92350); Value P15_48455 = get(t92350, NM(876), SITE(59296)); Value G22_48456 = get(t92350, NM(703), SITE(59297)); bool v_48457 = equal(get(d_48454, NM(152), SITE(59298)), TX(4685)); double dead2_48459 = 1.6; Value X_48460 = (v_48457 ? add(get(G22_48456, NM(166), SITE(59299)), Value(0.35)) : add(get(G22_48456, NM(186), SITE(59300)), Value(0.1))); double len3_48461 = 11.5;
return made(SHAPE(1058), {Value(len3_48461), listed({Value(0.6)}), Value((v_48457 ? dead2_48459 : (len3_48461 - 0.2))), (v_48457 ? listed({Value(7.0)}) : Value(array())), Value(function(w6414, "view", 1, {Value(v_48457), G22_48456, P15_48455}, 2)), (v_48457 ? Value(array()) : listed({listed({Value(7.6), TX(4644), TX(4712)})})), ({ Arr* t92351 = array(3); t92351->push(listed({Value(dead2_48459), TX(268), Value(5.0), Value(0.3)})); spread(t92351, (v_48457 ? Value(array()) : listed({listed({Value((dead2_48459 - 0.05)), TX(4709), Value(6.0), Value(0.4), Value((dead2_48459 + 0.9))}), listed({Value((dead2_48459 + 0.9)), TX(4710), Value(3.0), Value(0.5)}), listed({Value((dead2_48459 + 0.91)), TX(4246), Value(2.0), Value(0.5)})}))); t92351->push(listed({Value(4.5), TX(1580)})); Value{t92351}; }), Value(function(w6415, "at", 1, {G22_48456, Value(v_48457), X_48460, P15_48455, Value(dead2_48459), d_48454}, 0))});
}
Value w6411(const Call& c) { (void)c;  return Value(f6411(c[0], c[1])); }
// function 181221
Value w6506(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48724 = truthy(c.fn->held_()[0]);  Value p2_48733 = c[0]; 
if (v_48724) {
{
(void)({ const Value t92775 = p2_48733; ({ const Value t92776[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4747), G.INK14_6194, Value(0.02)}; invoke(t92775, NM(61), SITE(59616), t92776, uint32_t(7)); }); });
(void)({ const Value t92777 = p2_48733; ({ const Value t92778[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4748)}; invoke(t92777, NM(61), SITE(59617), t92778, uint32_t(5)); }); });
(void)({ const Value t92779 = p2_48733; ({ const Value t92780[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1864)}; invoke(t92779, NM(171), SITE(59618), t92780, uint32_t(4)); }); });
(void)({ const Value t92781 = p2_48733; ({ const Value t92782[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1863), G.INK14_6194, Value(0.004)}; invoke(t92781, NM(61), SITE(59619), t92782, uint32_t(7)); }); });
(void)({ const Value t92783 = p2_48733; ({ const Value t92784[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1829), G.INK14_6194, Value(0.004)}; invoke(t92783, NM(124), SITE(59620), t92784, uint32_t(4)); }); });
(void)({ const Value t92785 = p2_48733; ({ const Value t92786[] = {TX(4749), Value(0.0), TX(1840), Value(0.009)}; invoke(t92785, NM(550), SITE(59621), t92786, uint32_t(4)); }); });
(void)({ const Value t92787 = p2_48733; ({ const Value t92788[] = {TX(4750), Value(0.0), Value(0.115), Value(0.026), TX(1913)}; invoke(t92787, NM(174), SITE(59622), t92788, uint32_t(5)); }); });
}
} else {
for (Walk t92789(listed({Value((-0.04)), Value(0.03)})); t92789.next();) { Value a2_48734 = t92789.now();
{
(void)({ const Value t92790 = p2_48733; ({ const Value t92791[] = {a2_48734, Value(0.0), Value(0.02), Value(0.09), TX(1900), G.INK14_6194, Value(0.004)}; invoke(t92790, NM(61), SITE(59623), t92791, uint32_t(7)); }); });
(void)({ const Value t92792 = p2_48733; ({ const Value t92793[] = {Value((num(a2_48734) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1864), G.INK14_6194, Value(0.004)}; invoke(t92792, NM(61), SITE(59624), t92793, uint32_t(7)); }); });
}
}
}
return undefined;
}
// blower 181691
Value f6597(Value c2_49115) { Globals& G = *now_; 
const Value t93501 = c2_49115; needObject(t93501); Value G22_49116 = get(t93501, NM(703), SITE(60058)); Value d_49117 = ({ const Value t93502[] = {G22_49116}; call(G.side7_6260, undefined, t93502, uint32_t(1)); }); Value mx_49118 = ({ Value t93504 = ({ const Value t93503[] = {G22_49116}; call(G.lean5_6261, undefined, t93503, uint32_t(1)); }); add(t93504, Value((num(d_49117) * 0.1))); }); double gx_49119 = (num(mx_49118) - (num(d_49117) * 0.5));
return made(SHAPE(1003), {TX(2875), listed({Value((num(mx_49118) - (num(d_49117) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_49115, NM(425), SITE(60059)), TX(2875)})}), ({ Arr* t93505 = array(4); t93505->push(listed({Value(0.08), TX(4816)})); t93505->push(listed({Value(0.38), TX(4241)})); spread(t93505, ({ const Value t93506[] = {({ const Value t93507[] = {Value(3.25), Value(4.0)}; call(G.backs2_6031, undefined, t93507, uint32_t(2)); }), TX(4241)}; call(G.cue_6035, undefined, t93506, uint32_t(2)); })); t93505->push(listed({Value(4.43), TX(4811)})); Value{t93505}; }), Value(function(w6598, "at", 1, {G22_49116, c2_49115, mx_49118, d_49117, Value(gx_49119)}, 0))});
}
Value w6597(const Call& c) { (void)c;  return Value(f6597(c[0])); }
// function 182601
Value w6653(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_49320 = c.fn->held_()[0]; const Value told5_49322 = c.fn->held_()[1]; const Value q2_49319 = c.fn->held_()[2];  Value k_49329 = c[0]; 
return ({ const bool t93906 = ((num(n3_49320) - num(({ const Value t93901 = element(told5_49322, k_49329); !t93901.none() ? t93901 : Value((-99.0)); }))) > 5.0); !t93906 ? Value(t93906) : ({ const bool t93905 = !truthy(element(element(G.STORIES3_6284, k_49329), 2.0)); t93905 ? Value(t93905) : ({ const Value t93902 = element(G.STORIES3_6284, k_49329); const Value t93903 = element(t93902, Value(2.0)); ({ const Value t93904[] = {q2_49319}; call(t93903, t93902, t93904, uint32_t(1)); }); }); }); });
}
// function 184322
Value w6681(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_49477 = c.fn->held_()[0]; const Value d_49472 = c.fn->held_()[1];  Value p_49495 = c[0]; 
return ({ const Value t94178[] = {p_49495, f3_49477, get(d_49472, NM(302), SITE(60507))}; call(G.tread_6344, undefined, t94178, uint32_t(3)); });
}
// function 184343
Value w6686(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49498 = c.fn->held_()[0]; const Value t_49510 = c.fn->held_()[1]; const Value in__49508 = c.fn->held_()[2]; const Value d_49497 = c.fn->held_()[3];  Value p_49519 = c[0]; 
return ({ const Value t94226[] = {p_49519, Value(({ double t94228 = (num(get(P15_49498, NM(186), SITE(60546))) - 0.1); (t94228 + (0.3 * num(({ const Value t94227[] = {t_49510, add(in__49508, Value(3.0)), add(in__49508, Value(3.6))}; call(G.S41_6339, undefined, t94227, uint32_t(3)); })))); })), Value(0.02), Value(0.8), ({ const Value t94230 = ({ Value t94229 = listed({listed({TX(4868), TX(4869)}), listed({TX(4870), TX(4871)}), listed({TX(4872), TX(4873)})}); element(t94229, get(d_49497, NM(123), SITE(60547))); }); truthy(t94230) ? t94230 : listed({TX(4872), TX(4873)}); }), Value((-0.12))}; call(G.card3_6345, undefined, t94226, uint32_t(6)); });
}
// CRASH 190292
Value f6784(double held6_49940) { 
return made(SHAPE(1192), {Value(5.8), Value(0.6), listed({Value(74.0), Value(82.0), Value(108.0)}), listed({listed({Value(3.2), Value(0.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.6)})}), listed({listed({Value(0.2), TX(4246), Value((-4.0)), Value(0.5)}), listed({Value(0.5), TX(4721), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(5021), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w6785, "back", 3, {Value(held6_49940)}, 2)), Value(function(w6788, "live", 3, {Value(held6_49940)}, 2)), Value(function(w6790, "over", 1, {Value(held6_49940)}, 2))});
}
// spray2 194230
Value f6851(Value v_50155) { Globals& G = *now_; 
(void)(v_50155 = ({ const Value t95790 = v_50155; !truthy(t95790) ? t95790 : call(G.nosOn_6828, undefined, nullptr, uint32_t(0)); }));
if (({ Value t95791 = v_50155; equal(t95791, G.spraying_6830); })) {
return undefined;
}
(void)(G.spraying_6830 = v_50155);
(void)({ const Value t95792 = G.host4_6744; ({ const Value t95793[] = {TX(3009), made(SHAPE(1209), {Value(11.0), Value(num(v_50155))})}; invoke(t95792, NM(2528), SITE(61965), t95793, uint32_t(2)); }); });
if (truthy(v_50155)) {
(void)({ const Value t95794[] = {Value(15.0)}; call(G.buzz_6802, undefined, t95794, uint32_t(1)); });
}
return undefined;
}
// v 64
Value w6948(const Call& c) { (void)c; Value self = c.self;    Value kmh_50412 = c[0]; Value t97665 = c[1]; if (t97665.undef()) t97665 = Value(0.0); Value d_50413 = t97665; 
return ({ const Value t97666 = Value((num(kmh_50412) * num(get(self, NM(152), SITE(64046))))); ({ const Value t97667[] = {d_50413}; invoke(t97666, NM(437), SITE(64047), t97667, uint32_t(1)); }); });
}
// step 188
Value w6966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_50461 = c[0]; Value t97747 = c[1]; if (t97747.undef()) t97747 = Value(30.0); Value v_50462 = t97747; 
double dt_50463 = (num(now4_50461) - num(get(self, NM(1286), SITE(64108)))); Value was_50464 = get(self, NM(3), SITE(64109));
(void)({ const Value t97748 = now4_50461; set(self, NM(1286), t97748, SITE(64110)); t97748; });
if (!((dt_50463 > 0.0) && (dt_50463 < 250.0))) {
return Value(false);
}
double s2_50465 = (dt_50463 / 1000.0); double late3_50466 = ((dt_50463 > G.LATE_35) ? 1.0 : 0.0);
({ const Value t97749 = self; const Value t97751 = get(t97749, NM(126), SITE(64111)); const double t97752 = (num(t97751) + 1.0); set(t97749, NM(126), Value(t97752), SITE(64112)); t97752; });
(void)({ const Value t97753 = self; const Value t97755 = get(t97753, NM(1764), SITE(64113)); const Value t97756 = add(t97755, Value(late3_50466)); set(t97753, NM(1764), t97756, SITE(64114)); t97756; });
if ((std::fabs(num(v_50462)) > 0.6)) {
{
(void)({ const double t97757 = 0.0; set(self, NM(723), Value(t97757), SITE(64115)); t97757; });
(void)({ const bool t97758 = true; set(self, NM(2670), Value(t97758), SITE(64116)); t97758; });
}
} else {
if (less(({ const Value t97759 = self; const Value t97761 = get(t97759, NM(723), SITE(64117)); const Value t97762 = add(t97761, Value(s2_50465)); set(t97759, NM(723), t97762, SITE(64118)); t97762; }), Value(1.5), 1)) {
(void)({ const bool t97763 = false; set(self, NM(2670), Value(t97763), SITE(64119)); t97763; });
}
}
if ((dt_50463 < 100.0)) {
{
double k_50467 = Jmin(0.05, (dt_50463 / 900.0));
(void)({ const Value t97764 = self; const Value t97766 = get(t97764, NM(2668), SITE(64120)); const Value t97767 = add(t97766, Value(((dt_50463 - num(get(self, NM(2668), SITE(64121)))) * k_50467))); set(t97764, NM(2668), t97767, SITE(64122)); t97767; });
(void)({ const Value t97768 = self; const Value t97770 = get(t97768, NM(1154), SITE(64123)); const Value t97771 = add(t97770, Value(((late3_50466 - num(get(self, NM(1154), SITE(64124)))) * k_50467))); set(t97768, NM(1154), t97771, SITE(64125)); t97771; });
}
}
(void)({ const Value t97772 = self; const Value t97774 = get(t97772, NM(802), SITE(64126)); const Value t97775 = add(t97774, Value(((late3_50466 - num(get(self, NM(802), SITE(64127)))) * Jmin(0.05, (dt_50463 / 4000.0))))); set(t97772, NM(802), t97775, SITE(64128)); t97775; });
(void)({ const Value t97776 = self; const Value t97778 = get(t97776, NM(145), SITE(64129)); const Value t97779 = add(t97778, Value(s2_50465)); set(t97776, NM(145), t97779, SITE(64130)); t97779; });
(void)({ const Value t97780 = self; const Value t97782 = get(t97780, NM(1236), SITE(64131)); const Value t97783 = add(t97782, Value(s2_50465)); set(t97780, NM(1236), t97783, SITE(64132)); t97783; });
(void)({ const Value t97784 = self; const Value t97786 = get(t97784, NM(2671), SITE(64133)); const double t97787 = (num(t97786) - s2_50465); set(t97784, NM(2671), Value(t97787), SITE(64134)); t97787; });
if (truthy(get(self, NM(2669), SITE(64135)))) {
{
if (less(get(self, NM(1154), SITE(64136)), Value(0.5), 0)) {
(void)({ const bool t97788 = false; set(self, NM(2669), Value(t97788), SITE(64137)); t97788; });
}
}
} else {
if (less(get(self, NM(1154), SITE(64138)), Value(0.5), 1)) {
{
(void)({ const double t97789 = 0.0; set(self, NM(989), Value(t97789), SITE(64139)); t97789; });
if (less(get(self, NM(145), SITE(64140)), Value(6.0), 0)) {
{
(void)({ const double t97790 = Jmin(240.0, (num(get(self, NM(1069), SITE(64141))) * 2.5)); set(self, NM(1069), Value(t97790), SITE(64142)); t97790; });
(void)({ const double t97791 = 1000000000.0; set(self, NM(145), Value(t97791), SITE(64143)); t97791; });
}
}
if (({ Value t97793 = ({ const Value t97792 = self; invoke(t97792, NM(2672), SITE(64144), nullptr, uint32_t(0)); }); less(t97793, get(self, NM(1666), SITE(64145)), 1); })) {
{
(void)({ const Value t97794 = self; const Value t97796 = get(t97794, NM(152), SITE(64146)); const double t97797 = (num(t97796) * 0.84); set(t97794, NM(152), Value(t97797), SITE(64147)); t97797; });
(void)({ const double t97798 = 0.1; set(self, NM(1154), Value(t97798), SITE(64148)); t97798; });
(void)({ const double t97799 = 0.0; set(self, NM(433), Value(t97799), SITE(64149)); t97799; });
(void)({ const double t97800 = 0.0; set(self, NM(1236), Value(t97800), SITE(64150)); t97800; });
(void)({ const Value t97801 = null; set(self, NM(1305), t97801, SITE(64151)); t97801; });
}
} else {
if (less(({ const Value t97802 = self; const Value t97804 = get(t97802, NM(433), SITE(64152)); const Value t97805 = add(t97804, Value(s2_50465)); set(t97802, NM(433), t97805, SITE(64153)); t97805; }), Value(5.0), 1)) {
{
(void)({ const double t97806 = 0.0; set(self, NM(433), Value(t97806), SITE(64154)); t97806; });
if ((less(get(self, NM(2668), SITE(64155)), Value(31.5), 1) && less(get(self, NM(2668), SITE(64156)), Value(35.2), 0))) {
{
(void)({ const bool t97807 = true; set(self, NM(2669), Value(t97807), SITE(64157)); t97807; });
(void)({ const double t97808 = 1.0; set(self, NM(152), Value(t97808), SITE(64158)); t97808; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t97811 = ({ const Value t97810 = get(self, NM(2670), SITE(64159)); !truthy(t97810) ? t97810 : Value(({ Value t97809 = get(self, NM(802), SITE(64160)); less(t97809, Value(G.FEW_36), 1); })); }); !truthy(t97811) ? t97811 : Value(less(get(self, NM(2671), SITE(64161)), Value(0.0), 2)); }))) {
{
(void)({ const double t97812 = 0.0; set(self, NM(989), Value(t97812), SITE(64162)); t97812; });
if (less(get(self, NM(1236), SITE(64163)), Value(5.0), 1)) {
{
if (truthy(({ const Value t97815 = ({ const Value t97814 = get(self, NM(1305), SITE(64164)); !truthy(t97814) ? t97814 : Value(({ Value t97813 = get(self, NM(802), SITE(64165)); less(t97813, Value((num(get(get(self, NM(1305), SITE(64166)), NM(802), SITE(64167))) * 0.75)), 1); })); }); !truthy(t97815) ? t97815 : Value(less(get(get(self, NM(1305), SITE(64168)), NM(126), SITE(64169)), Value(1.0), 3)); }))) {
{
(void)({ const Value t97816 = get(get(self, NM(1305), SITE(64170)), NM(152), SITE(64171)); set(self, NM(152), t97816, SITE(64172)); t97816; });
(void)({ const Value t97817 = null; set(self, NM(1305), t97817, SITE(64173)); t97817; });
(void)({ const double t97818 = 60.0; set(self, NM(2671), Value(t97818), SITE(64174)); t97818; });
}
} else {
if (({ Value t97820 = ({ const Value t97819 = self; invoke(t97819, NM(2672), SITE(64175), nullptr, uint32_t(0)); }); less(t97820, get(self, NM(1666), SITE(64176)), 1); })) {
{
(void)({ const Value t97825 = made(SHAPE(1257), {(truthy(get(self, NM(1305), SITE(64180))) ? get(get(self, NM(1305), SITE(64177)), NM(802), SITE(64178)) : get(self, NM(802), SITE(64179))), (truthy(get(self, NM(1305), SITE(64184))) ? get(get(self, NM(1305), SITE(64181)), NM(152), SITE(64182)) : get(self, NM(152), SITE(64183))), add(({ const Value t97824 = ({ Value t97822; t97822 = ({ const Value t97823 = get(self, NM(1305), SITE(64185)); if (t97823.none()) goto L97821; get(t97823, NM(126), SITE(64186)); }); L97821: t97822; }); !t97824.none() ? t97824 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1305), t97825, SITE(64187)); t97825; });
(void)({ const Value t97826 = self; const Value t97828 = get(t97826, NM(152), SITE(64188)); const double t97829 = (num(t97828) * 0.88); set(t97826, NM(152), Value(t97829), SITE(64189)); t97829; });
}
}
}
(void)({ const double t97830 = 0.0; set(self, NM(1236), Value(t97830), SITE(64190)); t97830; });
if (less(get(self, NM(145), SITE(64191)), Value(12.0), 0)) {
{
(void)({ const double t97831 = Jmin(240.0, (num(get(self, NM(1069), SITE(64192))) * 2.0)); set(self, NM(1069), Value(t97831), SITE(64193)); t97831; });
(void)({ const double t97832 = 1000000000.0; set(self, NM(145), Value(t97832), SITE(64194)); t97832; });
}
}
}
}
}
} else {
if (({ Value t97833 = get(self, NM(802), SITE(64195)); less(t97833, Value((G.FEW_36 * 0.4)), 0); })) {
{
(void)({ const Value t97834 = null; set(self, NM(1305), t97834, SITE(64196)); t97834; });
if ((less(get(self, NM(152), SITE(64197)), Value(1.0), 0) && ({ Value t97839 = ({ const Value t97835 = self; const Value t97837 = get(t97835, NM(989), SITE(64198)); const Value t97838 = add(t97837, Value(s2_50465)); set(t97835, NM(989), t97838, SITE(64199)); t97838; }); less(t97839, get(self, NM(1069), SITE(64200)), 1); }))) {
{
(void)({ const double t97840 = 0.0; set(self, NM(989), Value(t97840), SITE(64201)); t97840; });
(void)({ const double t97841 = 0.0; set(self, NM(145), Value(t97841), SITE(64202)); t97841; });
(void)({ const double t97842 = Jmin(1.0, (num(get(self, NM(152), SITE(64203))) / 0.88)); set(self, NM(152), Value(t97842), SITE(64204)); t97842; });
}
}
}
} else {
(void)({ const double t97843 = Jmax(0.0, (num(get(self, NM(989), SITE(64205))) - s2_50465)); set(self, NM(989), Value(t97843), SITE(64206)); t97843; });
}
}
}
}
(void)({ const Value t97845 = ({ const Value t97844 = self; invoke(t97844, NM(2672), SITE(64207), nullptr, uint32_t(0)); }); set(self, NM(3), t97845, SITE(64208)); t97845; });
return Value(!equal(get(self, NM(3), SITE(64209)), was_50464));
}
// layer 408
Value w6980(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_50505 = c[0]; 
if (truthy(({ const bool t98018 = !truthy(get(self, NM(158), SITE(64411))); t98018 ? Value(t98018) : get(self, NM(2569), SITE(64412)); }))) {
{
Value b_50506 = ({ const Value t98020 = self; Value t98019 = get(t98020, NM(158), SITE(64413)); if (!truthy(t98019)) { t98019 = ({ const Value t98021 = global(NM(5), SITE(64415)); ({ const Value t98022[] = {TX(19)}; invoke(t98021, NM(41), SITE(64416), t98022, uint32_t(1)); }); }); set(t98020, NM(158), t98019, SITE(64414)); } t98019; });
(void)({ const Value t98023 = get(get(self, NM(605), SITE(64417)), NM(29), SITE(64418)); set(b_50506, NM(29), t98023, SITE(64419)); t98023; });
(void)({ const Value t98024 = get(get(self, NM(605), SITE(64420)), NM(42), SITE(64421)); set(b_50506, NM(42), t98024, SITE(64422)); t98024; });
Value x_50507 = ({ const Value t98025 = b_50506; ({ const Value t98026[] = {TX(20), get(self, NM(1015), SITE(64423))}; invoke(t98025, NM(43), SITE(64424), t98026, uint32_t(2)); }); });
(void)({ const Value t98027 = x_50507; invoke(t98027, NM(35), SITE(64425), nullptr, uint32_t(0)); });
(void)({ const Value t98028 = x_50507; ({ const Value t98029[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t98028, NM(118), SITE(64426), t98029, uint32_t(6)); }); });
(void)({ const Value t98030 = x_50507; ({ const Value t98031[] = {Value(0.0), Value(0.0), get(b_50506, NM(29), SITE(64427)), get(b_50506, NM(42), SITE(64428))}; invoke(t98030, NM(1927), SITE(64429), t98031, uint32_t(4)); }); });
(void)({ const Value t98032 = x_50507; ({ const Value t98033[] = {get(self, NM(550), SITE(64430)), Value(0.0), Value(0.0), get(self, NM(550), SITE(64431)), Value(0.0), Value(0.0)}; invoke(t98032, NM(118), SITE(64432), t98033, uint32_t(6)); }); });
(void)({ const Value t98034[] = {x_50507}; call(paint4_50505, undefined, t98034, uint32_t(1)); });
(void)({ const Value t98035 = x_50507; invoke(t98035, NM(40), SITE(64433), nullptr, uint32_t(0)); });
(void)({ const bool t98036 = false; set(self, NM(2569), Value(t98036), SITE(64434)); t98036; });
}
}
(void)({ const Value t98037 = get(self, NM(7), SITE(64435)); invoke(t98037, NM(35), SITE(64436), nullptr, uint32_t(0)); });
(void)({ const Value t98038 = get(self, NM(7), SITE(64437)); ({ const Value t98039[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t98038, NM(118), SITE(64438), t98039, uint32_t(6)); }); });
(void)({ const Value t98040 = get(self, NM(7), SITE(64439)); ({ const Value t98041[] = {get(self, NM(158), SITE(64440)), Value(0.0), Value(0.0)}; invoke(t98040, NM(47), SITE(64441), t98041, uint32_t(3)); }); });
(void)({ const Value t98042 = get(self, NM(7), SITE(64442)); invoke(t98042, NM(40), SITE(64443), nullptr, uint32_t(0)); });
return undefined;
}
// clear 487
Value w6989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t98071 = Value(object()); set(self, NM(302), t98071, SITE(64462)); t98071; });
return undefined;
}
// berth 913
Value w7060(const Call& c) { Globals& G = *now_; (void)c;     Value w_50800 = c[0]; 
return ((!truthy(get(G.low_68, NM(2568), SITE(64938))) || !truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))) ? ({ const Value t98639[] = {w_50800}; call(G.flanks_110, undefined, t98639, uint32_t(1)); }) : (truthy(call(G.eights_108, undefined, nullptr, uint32_t(0))) ? listed({Value((G.COL_107 + 3.0)), Value((({ double t98640 = (num(w_50800) - num(call(G.eights_108, undefined, nullptr, uint32_t(0)))); (t98640 + G.COL_107); }) + 3.0))}) : (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? (truthy(({ const bool t98644 = !truthy(get(G.EYE_113, NM(680), SITE(64936))); !t98644 ? Value(t98644) : get(G.HUD_71, NM(551), SITE(64937)); })) ? listed({Value(6.0), Value(((2.0 * num(call(G.slim_77, undefined, nullptr, uint32_t(0)))) + 34.0))}) : listed({add(call(G.slim_77, undefined, nullptr, uint32_t(0)), Value(20.0)), (truthy(get(G.EYE_113, NM(680), SITE(64935))) ? Value((truthy(({ const bool t98643 = less(global(NM(9), SITE(64930)), Value(700.0), 0); !t98643 ? Value(t98643) : ({ const Value t98641 = get(get(global(NM(5), SITE(64931)), NM(6), SITE(64932)), NM(18), SITE(64933)); ({ const Value t98642[] = {TX(2903)}; invoke(t98641, NM(2082), SITE(64934), t98642, uint32_t(1)); }); }); })) ? Jmax(14.0, (num(w_50800) - 246.0)) : 14.0)) : add(call(G.slim_77, undefined, nullptr, uint32_t(0)), Value(20.0)))})) : listed({({ const Value t98645[] = {Value((num(w_50800) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98645, uint32_t(3)); }), Value(0.0)}))));
}
// mph 1514
bool f7155(Value U2_51229) { 
return equal(get(U2_51229, NM(126), SITE(65817)), TX(1106));
}
// disc 4616
Value w7377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52798 = c[0]; Value py2_52799 = c[1]; Value r4_52800 = c[2]; Value c2_52801 = c[3]; 
if (truthy(({ const Value t103254 = self; ({ const Value t103255[] = {px3_52798, py2_52799}; invoke(t103254, NM(1135), SITE(67978), t103255, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52802 = get(self, NM(7), SITE(67979));
(void)({ const Value t103256 = c2_52801; set(x_52802, NM(27), t103256, SITE(67980)); t103256; });
(void)({ const Value t103257 = x_52802; invoke(t103257, NM(119), SITE(67981), nullptr, uint32_t(0)); });
(void)({ const Value t103258 = x_52802; ({ const Value t103259[] = {px3_52798, py2_52799, r4_52800, Value(0.0), Value(G.TAU2_135)}; invoke(t103258, NM(275), SITE(67982), t103259, uint32_t(5)); }); });
(void)({ const Value t103260 = x_52802; invoke(t103260, NM(204), SITE(67983), nullptr, uint32_t(0)); });
return undefined;
}
// back 5383
Value w7472(const Call& c) { Globals& G = *now_; (void)c;     Value p_53262 = c[0]; Value S44_53263 = c[1]; Value D11_53264 = c[2]; 
Value x_53265 = get(p_53262, NM(7), SITE(68722));
(void)({ const Value t104363 = p_53262; ({ const Value t104364[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1913), TX(5848), Value(1.4)}; invoke(t104363, NM(476), SITE(68723), t104364, uint32_t(8)); }); });
(void)({ const Value t104365 = p_53262; ({ const Value t104366[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(677)}; invoke(t104365, NM(2742), SITE(68724), t104366, uint32_t(5)); }); });
for (Walk t104367(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t104367.next();) { const Value t104368 = listOf(t104367.now()); Value a2_53266 = element(t104368, 0.0); Value b_53267 = element(t104368, 1.0);
(void)({ const Value t104369 = p_53262; ({ const Value t104370[] = {a2_53266, b_53267, Value(4.6), Value((num(a2_53266) * num(b_53267)))}; invoke(t104369, NM(2744), SITE(68725), t104370, uint32_t(4)); }); });
}
for (Walk t104371(listed({listed({Value((-101.0)), Value((-48.0)), TX(6287), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(5487), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t104373[] = {D11_53264}; call(G.two_160, undefined, t104373, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(5495), Value(0.0)})})); t104371.next();) { const Value t104372 = listOf(t104371.now()); Value px3_53268 = element(t104372, 0.0); Value py2_53269 = element(t104372, 1.0); Value name_53270 = element(t104372, 2.0); Value yel_53271 = element(t104372, 3.0);
{
(void)({ const Value t104374 = p_53262; ({ const Value t104375[] = {px3_53268, py2_53269, Value(26.0), TX(5726)}; invoke(t104374, NM(349), SITE(68726), t104375, uint32_t(4)); }); });
(void)({ const Value t104376 = p_53262; ({ const Value t104377[] = {px3_53268, py2_53269, Value(25.4), Value(1.4), TX(6288)}; invoke(t104376, NM(48), SITE(68727), t104377, uint32_t(5)); }); });
(void)({ const Value t104378 = p_53262; ({ const Value t104379[] = {px3_53268, py2_53269, Value(23.4), TX(6289)}; invoke(t104378, NM(349), SITE(68728), t104379, uint32_t(4)); }); });
if (truthy(yel_53271)) {
{
(void)({ const Value t104380 = TX(6290); set(x_53265, NM(27), t104380, SITE(68729)); t104380; });
(void)({ const Value t104381 = x_53265; invoke(t104381, NM(119), SITE(68730), nullptr, uint32_t(0)); });
(void)({ const Value t104382 = x_53265; ({ const Value t104383[] = {px3_53268, py2_53269, Value(23.4), ({ const Value t104384[] = {Value(118.0)}; call(G.clk_137, undefined, t104384, uint32_t(1)); }), ({ const Value t104385[] = {Value(242.0)}; call(G.clk_137, undefined, t104385, uint32_t(1)); })}; invoke(t104382, NM(275), SITE(68731), t104383, uint32_t(5)); }); });
(void)({ const Value t104386 = x_53265; invoke(t104386, NM(204), SITE(68732), nullptr, uint32_t(0)); });
}
}
{ double i_53272 = 0.0;
for (; (i_53272 <= 6.0); (i_53272 = (i_53272 + 1.0))) {
{
Value a2_53273 = ({ const Value t104388[] = {Value(((-116.0) + (i_53272 * 38.7)))}; call(G.clk_137, undefined, t104388, uint32_t(1)); }); double c2_53274 = std::cos(num(a2_53273)); double s2_53275 = std::sin(num(a2_53273));
(void)({ const Value t104389 = p_53262; ({ const Value t104390[] = {TX(5546), Value((truthy(Jmod(i_53272, 2.0)) ? 1.2 : 2.2)), add(px3_53268, Value((c2_53274 * 22.0))), add(py2_53269, Value((s2_53275 * 22.0))), add(px3_53268, Value((c2_53274 * 16.5))), add(py2_53269, Value((s2_53275 * 16.5)))}; invoke(t104389, NM(49), SITE(68733), t104390, uint32_t(6)); }); });
}
} }
(void)({ const Value t104391 = p_53262; ({ const Value t104392[] = {name_53270, px3_53268, add(py2_53269, Value(15.5)), Value(7.0), (truthy(yel_53271) ? TX(990) : TX(6291)), made(SHAPE(1350), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t104391, NM(440), SITE(68734), t104392, uint32_t(6)); }); });
}
}
(void)({ const Value t104393 = p_53262; ({ const Value t104394[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4852)}; invoke(t104393, NM(349), SITE(68735), t104394, uint32_t(4)); }); });
(void)({ const Value t104395 = p_53262; ({ const Value t104396[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(6292)}; invoke(t104395, NM(48), SITE(68736), t104396, uint32_t(5)); }); });
(void)({ const Value t104397 = p_53262; ({ const Value t104398[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(6293), TX(6294)}; invoke(t104397, NM(914), SITE(68737), t104398, uint32_t(5)); }); });
(void)({ const Value t104399 = p_53262; ({ const Value t104400[] = {S44_53263, Value(78.0), made(SHAPE(1295), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(5681), TX(5681), TX(6295)}), TX(6296)})}; invoke(t104399, NM(2733), SITE(68738), t104400, uint32_t(3)); }); });
(void)({ const Value t104401 = p_53262; ({ const Value t104402[] = {S44_53263, get(S44_53263, NM(24), SITE(68739)), get(S44_53263, NM(130), SITE(68740)), Value(79.4), Value(3.4), TX(6296)}; invoke(t104401, NM(1112), SITE(68741), t104402, uint32_t(6)); }); });
(void)({ const Value t104403 = p_53262; ({ const Value t104404[] = {S44_53263, Value(56.0), Value(14.5), TX(5681), made(SHAPE(1296), {G.WERKS_165, TX(6296)})}; invoke(t104403, NM(2734), SITE(68742), t104404, uint32_t(5)); }); });
(void)({ const Value t104405 = p_53262; ({ const Value t104406[] = {add(add(TX(5534), get(S44_53263, NM(2735), SITE(68743))), TX(6297)), Value(0.0), Value(21.0), Value(7.6), TX(5902), made(SHAPE(1343), {TX(5979), Value(700.0), Value(60.0)})}; invoke(t104405, NM(39), SITE(68744), t104406, uint32_t(6)); }); });
(void)({ const Value t104407 = p_53262; ({ const Value t104408[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(6298), TX(6299), Value(1.4)}; invoke(t104407, NM(154), SITE(68745), t104408, uint32_t(8)); }); });
return undefined;
}
// X 5703
Value w7489(const Call& c) { (void)c;     Value f3_53381 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_53381))));
}
// back 6315
Value w7545(const Call& c) { Globals& G = *now_; (void)c;     Value p_53667 = c[0]; Value S44_53668 = c[1]; Value D11_53669 = c[2]; 
(void)({ const Value t105745 = p_53667; ({ const Value t105746[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6546)}; invoke(t105745, NM(48), SITE(69593), t105746, uint32_t(5)); }); });
(void)({ const Value t105747 = p_53667; ({ const Value t105748[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6547)}; invoke(t105747, NM(48), SITE(69594), t105748, uint32_t(5)); }); });
(void)({ const Value t105749 = p_53667; ({ const Value t105750[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6548)}; invoke(t105749, NM(48), SITE(69595), t105750, uint32_t(5)); }); });
{ double i_53670 = 0.0;
for (; (i_53670 < 40.0); (i_53670 = (i_53670 + 1.0))) {
{
double a2_53671 = (({ double t105752 = i_53670; (t105752 * G.TAU2_135); }) / 40.0);
(void)({ const Value t105753 = p_53667; ({ const Value t105754[] = {TX(6549), Value(1.0), Value((std::cos(a2_53671) * 89.0)), Value((std::sin(a2_53671) * 89.0)), Value((std::cos(a2_53671) * 99.0)), Value((std::sin(a2_53671) * 99.0))}; invoke(t105753, NM(49), SITE(69596), t105754, uint32_t(6)); }); });
}
} }
for (Walk t105755(listed({Value((-1.0)), Value(1.0)})); t105755.next();) { Value m3_53672 = t105755.now();
(void)({ const Value t105756 = p_53667; ({ const Value t105757[] = {listed({Value((num(m3_53672) * 70.0)), Value((-9.0)), Value((num(m3_53672) * 90.0)), Value((-7.0)), Value((num(m3_53672) * 90.0)), Value(7.0), Value((num(m3_53672) * 70.0)), Value(9.0)}), Value(0.0), TX(6144)}; invoke(t105756, NM(581), SITE(69597), t105757, uint32_t(3)); }); });
}
(void)({ const Value t105758 = p_53667; ({ const Value t105759[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t105760 = p_53667; ({ const Value t105761[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t105760, NM(1847), SITE(69598), t105761, uint32_t(3)); }); })}; invoke(t105758, NM(349), SITE(69599), t105759, uint32_t(4)); }); });
(void)({ const Value t105762 = p_53667; ({ const Value t105763[] = {Value(0.0), Value(0.0), Value(82.5), TX(1913)}; invoke(t105762, NM(349), SITE(69600), t105763, uint32_t(4)); }); });
(void)({ const Value t105764 = p_53667; ({ const Value t105765[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t105766 = p_53667; ({ const Value t105767[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t105766, NM(312), SITE(69601), t105767, uint32_t(3)); }); })}; invoke(t105764, NM(349), SITE(69602), t105765, uint32_t(4)); }); });
(void)({ const Value t105768 = p_53667; ({ const Value t105769[] = {Value(0.0), Value(4.0), Value(52.0), TX(5544)}; invoke(t105768, NM(349), SITE(69603), t105769, uint32_t(4)); }); });
(void)({ const Value t105770 = p_53667; ({ const Value t105771[] = {S44_53668, Value(51.0), made(SHAPE(1341), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(6017), TX(6017), Value(0.0)}), TX(6550)})}; invoke(t105770, NM(2733), SITE(69604), t105771, uint32_t(3)); }); });
(void)({ const Value t105772 = p_53667; ({ const Value t105773[] = {S44_53668, get(S44_53668, NM(24), SITE(69605)), get(S44_53668, NM(130), SITE(69606)), Value(50.6), Value(2.0), TX(6550)}; invoke(t105772, NM(1112), SITE(69607), t105773, uint32_t(6)); }); });
(void)({ const Value t105774 = p_53667; ({ const Value t105775[] = {S44_53668, Value(35.0), Value(11.5), TX(6017), made(SHAPE(1296), {G.SANS_166, TX(6551)})}; invoke(t105774, NM(2734), SITE(69608), t105775, uint32_t(5)); }); });
{ double i_53673 = 0.0;
for (; (i_53673 < 5.0); (i_53673 = (i_53673 + 1.0))) {
{
Value a2_53674 = ({ const Value t105777[] = {Value(((-76.0) + (i_53673 * 38.0)))}; call(G.clk_137, undefined, t105777, uint32_t(1)); });
(void)({ const Value t105778 = p_53667; ({ const Value t105779[] = {Value((std::cos(num(a2_53674)) * 68.0)), Value((4.0 + (std::sin(num(a2_53674)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1369), {Value(4.0), TX(5734), Value(1.0)})}; invoke(t105778, NM(461), SITE(69609), t105779, uint32_t(6)); }); });
}
} }
(void)({ const Value t105780 = p_53667; ({ const Value t105781[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5517), TX(6351)}; invoke(t105780, NM(476), SITE(69610), t105781, uint32_t(7)); }); });
(void)({ const Value t105782 = p_53667; ({ const Value t105783[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5517), TX(6351)}; invoke(t105782, NM(476), SITE(69611), t105783, uint32_t(7)); }); });
return undefined;
}
// cell 6425
Value w7555(const Call& c) { (void)c; Value self = c.self;    Value p_53708 = c[0]; Value f3_53709 = c[1]; Value c2_53710 = c[2]; 
(void)({ const Value t105924 = p_53708; ({ const Value t105925[] = {Value((num(({ const Value t105926 = self; ({ const Value t105927[] = {f3_53709}; invoke(t105926, NM(477), SITE(69700), t105927, uint32_t(1)); }); })) - 2.3)), ({ const Value t105928 = self; ({ const Value t105929[] = {f3_53709}; invoke(t105928, NM(790), SITE(69701), t105929, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t105930 = self; ({ const Value t105931[] = {f3_53709}; invoke(t105930, NM(790), SITE(69702), t105931, uint32_t(1)); }); })))), c2_53710}; invoke(t105924, NM(120), SITE(69703), t105925, uint32_t(5)); }); });
return undefined;
}
// css 7479
Value w7664(const Call& c) { (void)c;     Value v_54273 = c[0]; Value t107400 = c[1]; if (t107400.undef()) t107400 = Value(1.0); Value a2_54274 = t107400; 
return glue({TX(218), ({ const Value t107401 = v_54273; ({ const Value t107402[] = {Value(function(w7665, "", 1, {}, 2))}; invoke(t107401, NM(16), SITE(71059), t107402, uint32_t(1)); }); }), TX(1), a2_54274, TX(22)});
}
// function 7789
Value w7707(const Call& c) { Globals& G = *now_; (void)c;   const Value v_54438 = c.fn->held_()[0]; const Value p_54437 = c.fn->held_()[1];  const Value t107666 = listOf(c[0]); Value n3_54440 = element(t107666, 0.0); Value f3_54441 = element(t107666, 1.0); Value i_54442 = c[1]; 
bool hot3_54443 = ((equal(i_54442, Value(2.0)) && less(get(v_54438, NM(1592), SITE(71265)), Value(112.0), 1)) || (equal(i_54442, Value(1.0)) && less(get(v_54438, NM(2533), SITE(71266)), Value(135.0), 1)));
(void)({ const Value t107667 = p_54437; ({ const Value t107668[] = {n3_54440, Value((-7.4)), Value(((-2.6) + (num(i_54442) * 2.6))), Value(1.1), TX(6749), TX(13)}; invoke(t107667, NM(2777), SITE(71267), t107668, uint32_t(6)); }); });
(void)({ const Value t107669[] = {p_54437, Value((-0.8)), Value(((-3.0) + (num(i_54442) * 2.6))), Value(8.2), Value(0.9), f3_54441, (hot3_54443 ? TX(6717) : element(listed({TX(6750), TX(6751), TX(6752)}), i_54442))}; call(G.bar_214, undefined, t107669, uint32_t(7)); });
return undefined;
}
// line 8786
Value w7829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(72580)))) {
return undefined;
}
Value G22_54954 = get(self, NM(1421), SITE(72581)); Value n3_54955 = lengthOf(G22_54954, SITE(72582));
if (less(n3_54955, Value(3.0), 1)) {
{
Value s2_54957 = ({ const Value t109029 = G22_54954; ({ const Value t109030[] = {Value(function(w7830, "", 2, {}, 2)), Value(0.0)}; invoke(t109029, NM(132), SITE(72583), t109030, uint32_t(2)); }); });
Value at19_54958 = undefined; Value chip3_54959 = Value(object());
{ try {
(void)(at19_54958 = ({ const Value t109032 = self; invoke(t109032, NM(777), SITE(72584), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t109031) { (void)t109031; 
} }
{ try {
const Value t109035 = ({ const Value t109034 = self; invoke(t109034, NM(2804), SITE(72585), nullptr, uint32_t(0)); }); needObject(t109035); Value F6_54962 = get(t109035, NM(586), SITE(72586)); Value A3_54963 = get(t109035, NM(1502), SITE(72587)); Value ride6_54964 = get(t109035, NM(1595), SITE(72588)); Value pace5_54965 = get(t109035, NM(746), SITE(72589));
double tex2_54966 = 0.0;
if (truthy(F6_54962)) {
for (Walk t109036(({ const Value t109037 = get(F6_54962, NM(1434), SITE(72590)); invoke(t109037, NM(1411), SITE(72591), nullptr, uint32_t(0)); })); t109036.next();) { Value q2_54967 = t109036.now();
(void)(tex2_54966 = ({ double t109040 = tex2_54966; (t109040 + ({ double t109039 = (({ Value t109038 = get(q2_54967, NM(997), SITE(72592)); (num(t109038) * num(get(q2_54967, NM(542), SITE(72593)))); }) * 4.0); (t109039 * (truthy(get(q2_54967, NM(2839), SITE(72594))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_54959 = made(SHAPE(1402), {({ const Value t109041[] = {({ const Value t109042 = pace5_54965; !t109042.none() ? t109042 : Value(0.0); })}; call(G.r1_244, undefined, t109041, uint32_t(1)); }), (truthy(({ Value t109045; t109045 = ({ const Value t109046 = F6_54962; if (t109046.none()) goto L109044; get(t109046, NM(2415), SITE(72605)); }); L109044: t109045; })) ? listed({get(get(F6_54962, NM(872), SITE(72595)), NM(29), SITE(72596)), get(get(F6_54962, NM(872), SITE(72597)), NM(42), SITE(72598)), get(get(F6_54962, NM(2830), SITE(72599)), NM(2670), SITE(72600)), get(get(F6_54962, NM(2830), SITE(72601)), NM(296), SITE(72602)), get(get(F6_54962, NM(1434), SITE(72603)), NM(111), SITE(72604)), ({ const Value t109043[] = {Value((tex2_54966 / 1000000.0))}; call(G.r1_244, undefined, t109043, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_54963) ? listed({get(get(A3_54963, NM(872), SITE(72606)), NM(29), SITE(72607)), get(get(A3_54963, NM(872), SITE(72608)), NM(42), SITE(72609)), get(get(A3_54963, NM(522), SITE(72610)), NM(2840), SITE(72611)), lengthOf(get(get(A3_54963, NM(173), SITE(72612)), NM(806), SITE(72613)), SITE(72614)), get(get(get(A3_54963, NM(173), SITE(72615)), NM(171), SITE(72616)), NM(111), SITE(72617)), get(get(get(A3_54963, NM(173), SITE(72618)), NM(1508), SITE(72619)), NM(111), SITE(72620)), ({ const Value t109047[] = {Value((num(({ const Value t109048 = get(get(A3_54963, NM(522), SITE(72621)), NM(2841), SITE(72622)); truthy(t109048) ? t109048 : Value(0.0); })) / 1000000.0))}; call(G.r1_244, undefined, t109047, uint32_t(1)); }), Value((truthy(({ Value t109050; t109050 = ({ const Value t109051 = ride6_54964; if (t109051.none()) goto L109049; get(t109051, NM(2630), SITE(72623)); }); L109049: t109050; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t109033) { (void)t109033; 
} }
(void)({ const Value t109052 = self; ({ const Value t109053[] = {({ Obj* t109054 = object(15); t109054->put(NM(152), TX(4768)); t109054->put(NM(81), at19_54958); t109054->put(NM(2842), ({ const Value t109055[] = {Value(((num(n3_54955) / num(s2_54957)) * 1000.0))}; call(G.r1_244, undefined, t109055, uint32_t(1)); })); t109054->put(NM(1764), lengthOf(({ const Value t109056 = G22_54954; ({ const Value t109057[] = {Value(function(w7831, "", 1, {}, 2))}; invoke(t109056, NM(70), SITE(72624), t109057, uint32_t(1)); }); }), SITE(72625))); t109054->put(NM(126), n3_54955); t109054->put(NM(140), ({ const Value t109058 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t109059[] = {Value(function(w7832, "", 3, {G22_54954}, 2))}; invoke(t109058, NM(16), SITE(72626), t109059, uint32_t(1)); }); })); t109054->put(NM(130), Value(Jround(num(({ const Value t109060 = global(NM(14), SITE(72627)); ({ Arr* t109061 = array(1); spread(t109061, G22_54954); const Value t109061r = invoke(t109060, NM(130), SITE(72628), t109061->a, uint32_t(t109061->n)); keep(t109061); t109061r; }); }))))); t109054->put(NM(484), listed({({ const Value t109062[] = {get(self, NM(484), SITE(72629)), Value(0.5)}; call(G.mid_245, undefined, t109062, uint32_t(2)); }), ({ const Value t109063[] = {get(self, NM(484), SITE(72630)), Value(0.95)}; call(G.mid_245, undefined, t109063, uint32_t(2)); }), ({ const Value t109064[] = {get(self, NM(484), SITE(72631)), Value(1.0)}; call(G.mid_245, undefined, t109064, uint32_t(2)); })})); t109054->put(NM(798), ({ const Value t109065 = global(NM(50), SITE(72632)); ({ const Value t109066[] = {({ const Value t109069 = ({ const Value t109067 = global(NM(50), SITE(72633)); ({ const Value t109068[] = {get(self, NM(798), SITE(72634))}; invoke(t109067, NM(71), SITE(72635), t109068, uint32_t(1)); }); }); ({ const Value t109070[] = {Value(function(w7834, "", 1, {self}, 2))}; invoke(t109069, NM(16), SITE(72636), t109070, uint32_t(1)); }); })}; invoke(t109065, NM(1380), SITE(72637), t109066, uint32_t(1)); }); })); t109054->put(NM(2795), (truthy(lengthOf(get(self, NM(2795), SITE(72640)), SITE(72641))) ? listed({({ const Value t109071[] = {get(self, NM(2795), SITE(72638)), Value(0.5)}; call(G.mid_245, undefined, t109071, uint32_t(2)); }), ({ const Value t109072[] = {get(self, NM(2795), SITE(72639)), Value(1.0)}; call(G.mid_245, undefined, t109072, uint32_t(2)); })}) : Value(0.0))); t109054->put(NM(1499), get(self, NM(1499), SITE(72642))); t109054->put(NM(145), ({ const Value t109073[] = {Value((num(get(self, NM(145), SITE(72643))) / 1000000.0))}; call(G.r1_244, undefined, t109073, uint32_t(1)); })); t109054->put(NM(2796), get(self, NM(2796), SITE(72644))); t109054->put(NM(1154), get(self, NM(1154), SITE(72645))); copyInto(t109054, chip3_54959); Value{t109054}; })}; invoke(t109052, NM(2), SITE(72646), t109053, uint32_t(1)); }); });
}
}
Value held6_54956 = get(self, NM(1567), SITE(72647));
(void)({ const Value t109074 = self; invoke(t109074, NM(530), SITE(72648), nullptr, uint32_t(0)); });
(void)({ const Value t109075 = held6_54956; set(self, NM(1567), t109075, SITE(72649)); t109075; });
return undefined;
}
// den 10196
Value w7940(const Call& c) { (void)c;     Value k_55595 = c[0]; Value v_55596 = c[1]; Value c2_55597 = c[2]; 
return (less(k_55595, Value(0.0), 1) ? ({ const Value t110291 = v_55596; ({ const Value t110292[] = {Value(function(w7941, "", 2, {c2_55597, k_55595}, 2))}; invoke(t110291, NM(16), SITE(73562), t110292, uint32_t(1)); }); }) : v_55596);
}
// draw 10520
Value w7968(const Call& c) { Globals& G = *now_; (void)c;     Value x_55729 = c[0]; Value w_55730 = c[1]; Value h4_55731 = c[2]; Value r4_55732 = c[3]; 
(void)({ const Value t110554 = TX(6884); set(x_55729, NM(27), t110554, SITE(73735)); t110554; });
(void)({ const Value t110555 = x_55729; ({ const Value t110556[] = {Value(0.0), Value(0.0), w_55730, h4_55731}; invoke(t110555, NM(46), SITE(73736), t110556, uint32_t(4)); }); });
(void)({ const Value t110557[] = {x_55729, w_55730, h4_55731, r4_55732, listed({TX(6885), TX(6886), TX(6887)}), Value(46.0), Value(0.14)}; call(G.cloudy_373, undefined, t110557, uint32_t(7)); });
{ double i_55733 = 0.0;
for (; (i_55733 < 300.0); (i_55733 = (i_55733 + 1.0))) {
{
(void)({ const Value t110560 = ({ Value t110559 = listed({TX(6888), TX(6889), TX(6890)}); element(t110559, Jmod(i_55733, 3.0)); }); set(x_55729, NM(27), t110560, SITE(73737)); t110560; });
(void)({ const double t110561 = 0.55; set(x_55729, NM(30), Value(t110561), SITE(73738)); t110561; });
(void)({ const Value t110562 = x_55729; invoke(t110562, NM(119), SITE(73739), nullptr, uint32_t(0)); });
(void)({ const Value t110563 = x_55729; ({ const Value t110564[] = {Value((num(call(r4_55732, undefined, nullptr, uint32_t(0))) * num(w_55730))), Value((num(h4_55731) * (1.0 - Jpow(num(call(r4_55732, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r4_55732, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t110563, NM(275), SITE(73740), t110564, uint32_t(5)); }); });
(void)({ const Value t110565 = x_55729; invoke(t110565, NM(204), SITE(73741), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t110566 = 1.0; set(x_55729, NM(30), Value(t110566), SITE(73742)); t110566; });
return undefined;
}
// lamps 11073
Value w8038(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56030 = c[0]; Value x_56031 = c[1]; Value y_56032 = c[2]; Value w_56033 = c[3]; Value h4_56034 = c[4]; 
(void)({ const Value t110948 = P15_56030; ({ const Value t110949[] = {({ const Value t110950[] = {Value((num(x_56031) - 1.4)), Value((num(y_56032) - 1.4)), add(add(x_56031, w_56033), Value(1.4)), add(add(y_56032, h4_56034), Value(1.4))}; call(G.bx2_415, undefined, t110950, uint32_t(4)); }), TX(116)}; invoke(t110948, NM(129), SITE(73877), t110949, uint32_t(2)); }); });
(void)({ const Value t110951 = P15_56030; ({ const Value t110952[] = {TX(60), ({ const Value t110953[] = {x_56031, add(y_56032, Value((num(h4_56034) * 0.34))), add(x_56031, w_56033), add(y_56032, h4_56034)}; call(G.bx2_415, undefined, t110953, uint32_t(4)); })}; invoke(t110951, NM(133), SITE(73878), t110952, uint32_t(2)); }); });
(void)({ const Value t110954 = P15_56030; ({ const Value t110955[] = {TX(143), ({ const Value t110956[] = {x_56031, y_56032, add(x_56031, w_56033), add(y_56032, Value((num(h4_56034) * 0.3)))}; call(G.bx2_415, undefined, t110956, uint32_t(4)); })}; invoke(t110954, NM(133), SITE(73879), t110955, uint32_t(2)); }); });
return undefined;
}
// nose 13731
Value w8261(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56591 = c[0]; 
(void)f128(P15_56591, 0.0);
(void)({ const Value t113714 = P15_56591; ({ const Value t113715[] = {({ const Value t113716[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx3_445, undefined, t113716, uint32_t(4)); }), TX(119)}; invoke(t113714, NM(129), SITE(74666), t113715, uint32_t(2)); }); });
return undefined;
}
// back 13958
Value w8272(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56615 = c[0]; 
Value g_56616 = ({ const Value t113836[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_444, undefined, t113836, uint32_t(4)); });
(void)({ const Value t113837 = P15_56615; ({ const Value t113838[] = {g_56616, Value(1.4), TX(123), Value(0.85)}; invoke(t113837, NM(117), SITE(74702), t113838, uint32_t(4)); }); });
(void)({ const Value t113839 = P15_56615; ({ const Value t113840[] = {g_56616, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t113839, NM(127), SITE(74703), t113840, uint32_t(4)); }); });
for (Walk t113841(listed({Value(0.0), Value(58.0)})); t113841.next();) { Value x_56617 = t113841.now();
{
(void)({ const Value t113842 = P15_56615; ({ const Value t113843[] = {({ const Value t113844[] = {Value((num(x_56617) - (truthy(x_56617) ? 4.0 : 0.0))), Value(120.0), add(x_56617, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx3_445, undefined, t113844, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t113842, NM(129), SITE(74704), t113843, uint32_t(3)); }); });
(void)({ const Value t113845 = P15_56615; ({ const Value t113846[] = {glue({TX(89), add(x_56617, Value(4.0)), TX(7095), add(x_56617, Value(4.0)), TX(7096)}), Value(0.7), TX(70), Value(0.5)}; invoke(t113845, NM(128), SITE(74705), t113846, uint32_t(4)); }); });
}
}
for (Walk t113847(listed({Value(158.0), Value(214.0)})); t113847.next();) { Value y_56618 = t113847.now();
{
(void)({ const Value t113848 = P15_56615; ({ const Value t113849[] = {({ const Value t113850[] = {Value((-114.0)), y_56618, Value(114.0), add(y_56618, Value(7.0)), Value(1.0)}; call(G.bx3_445, undefined, t113850, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t113848, NM(116), SITE(74706), t113849, uint32_t(3)); }); });
(void)({ const Value t113851 = P15_56615; ({ const Value t113852[] = {glue({TX(7097), y_56618, TX(7098), y_56618}), Value(0.8), TX(70), Value(0.45)}; invoke(t113851, NM(117), SITE(74707), t113852, uint32_t(4)); }); });
(void)({ const Value t113853 = P15_56615; ({ const Value t113854[] = {glue({TX(7097), add(y_56618, Value(7.0)), TX(7098), add(y_56618, Value(7.0))}), Value(0.6), TX(113), Value(0.6)}; invoke(t113853, NM(117), SITE(74708), t113854, uint32_t(4)); }); });
}
}
(void)({ const Value t113855 = P15_56615; ({ const Value t113856[] = {({ const Value t113857[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov3_446, undefined, t113857, uint32_t(3)); }), TX(128)}; invoke(t113855, NM(129), SITE(74709), t113856, uint32_t(2)); }); });
(void)({ const Value t113858 = P15_56615; ({ const Value t113859[] = {({ const Value t113860[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov3_446, undefined, t113860, uint32_t(3)); }), TX(70)}; invoke(t113858, NM(129), SITE(74710), t113859, uint32_t(2)); }); });
(void)({ const Value t113861 = P15_56615; ({ const Value t113862[] = {({ const Value t113863[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx3_445, undefined, t113863, uint32_t(5)); }), TX(128)}; invoke(t113861, NM(129), SITE(74711), t113862, uint32_t(2)); }); });
(void)({ const Value t113864 = P15_56615; ({ const Value t113865[] = {({ const Value t113866[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx3_445, undefined, t113866, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t113864, NM(127), SITE(74712), t113865, uint32_t(4)); }); });
(void)f131(P15_56615, 104.0, undefined);
return undefined;
}
// back 14638
Value w8329(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56766 = c[0]; 
(void)({ const Value t114577 = P15_56766; ({ const Value t114578[] = {({ const Value t114579[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx3_445, undefined, t114579, uint32_t(4)); }), TX(70), Value(0.25)}; invoke(t114577, NM(116), SITE(74935), t114578, uint32_t(3)); }); });
Value b_56767 = ({ const Value t114580[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx3_445, undefined, t114580, uint32_t(5)); });
(void)({ const Value t114581 = P15_56766; ({ const Value t114582[] = {b_56767, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t114581, NM(116), SITE(74936), t114582, uint32_t(2)); }); });
(void)({ const Value t114583 = P15_56766; ({ const Value t114584[] = {b_56767, Value(0.6), TX(70), Value(0.7)}; invoke(t114583, NM(117), SITE(74937), t114584, uint32_t(4)); }); });
{ double i_56768 = 0.0;
for (; (i_56768 < 3.0); (i_56768 = (i_56768 + 1.0))) {
(void)({ const Value t114586 = P15_56766; ({ const Value t114587[] = {({ const Value t114588[] = {listed({Value((44.0 + (i_56768 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_56768 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_56768 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_56768 * 9.0))), Value(83.0)})}; call(G.pp_444, undefined, t114588, uint32_t(4)); }), TX(59), Value(0.85)}; invoke(t114586, NM(129), SITE(74938), t114587, uint32_t(3)); }); });
} }
(void)({ const Value t114589[] = {P15_56766, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(7137), Value(false), Value(1.4)}; call(G.lam_7232, undefined, t114589, uint32_t(5)); });
(void)({ const Value t114590 = P15_56766; ({ const Value t114591[] = {({ const Value t114592[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_444, undefined, t114592, uint32_t(3)); }), TX(59)}; invoke(t114590, NM(129), SITE(74939), t114591, uint32_t(2)); }); });
(void)({ const Value t114593[] = {P15_56766, Value(75.0)}; call(G.plate_7236, undefined, t114593, uint32_t(2)); });
(void)({ const Value t114594 = P15_56766; ({ const Value t114595[] = {({ const Value t114596[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx3_445, undefined, t114596, uint32_t(4)); }), TX(119)}; invoke(t114594, NM(129), SITE(74940), t114595, uint32_t(2)); }); });
return undefined;
}
// flat2 14994
Value w8356(const Call& c) { (void)c;     Value q2_56856 = c[0]; 
return ({ Obj* t115026 = object(7); t115026->put(NM(4), get(q2_56856, NM(4), SITE(75093))); t115026->put(NM(140), get(q2_56856, NM(140), SITE(75094))); t115026->put(NM(138), ({ const Value t115027 = get(q2_56856, NM(138), SITE(75095)); truthy(t115027) ? t115027 : Value(100.0); })); t115026->put(NM(212), Value(true)); copyInto(t115026, ({ const Value t115028 = get(q2_56856, NM(147), SITE(75096)); truthy(t115028) ? t115028 : Value(object()); })); t115026->put(NM(148), get(q2_56856, NM(148), SITE(75097))); t115026->put(NM(149), get(q2_56856, NM(149), SITE(75098))); Value{t115026}; });
}
// bonnet 16935
Value w8481(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57239 = c[0]; 
Value d_57240 = ({ const Value t117881[] = {TX(7590)}; call(G.s_576, undefined, t117881, uint32_t(1)); });
(void)({ const Value t117882 = P15_57239; ({ const Value t117883[] = {d_57240}; invoke(t117882, NM(116), SITE(76081), t117883, uint32_t(1)); }); });
(void)({ const Value t117884 = P15_57239; ({ const Value t117885[] = {d_57240, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117884, NM(127), SITE(76082), t117885, uint32_t(4)); }); });
return undefined;
}
// dash 18063
Value w8516(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57539 = c[0]; 
Value TW_57540 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t120181 = P15_57539; ({ const Value t120182[] = {({ const Value t120183[] = {TX(8024)}; call(G.s_576, undefined, t120183, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t120181, NM(116), SITE(76892), t120182, uint32_t(2)); }); });
(void)({ const Value t120184 = P15_57539; ({ const Value t120185[] = {({ const Value t120186[] = {TX(8024)}; call(G.s_576, undefined, t120186, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t120184, NM(127), SITE(76893), t120185, uint32_t(4)); }); });
(void)({ const Value t120187 = P15_57539; ({ const Value t120188[] = {({ const Value t120189[] = {TX(8025)}; call(G.s_576, undefined, t120189, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t120187, NM(116), SITE(76894), t120188, uint32_t(2)); }); });
(void)({ const Value t120190 = P15_57539; ({ const Value t120191[] = {({ const Value t120192[] = {TX(8025)}; call(G.s_576, undefined, t120192, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t120190, NM(127), SITE(76895), t120191, uint32_t(4)); }); });
for (Walk t120193(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t120193.next();) { Value x_57547 = t120193.now();
(void)({ const Value t120194 = P15_57539; ({ const Value t120195[] = {glue({TX(89), x_57547, TX(8026), add(x_57547, Value(12.0)), TX(8027)}), Value(0.7), TX(70), Value(0.9)}; invoke(t120194, NM(117), SITE(76896), t120195, uint32_t(4)); }); });
}
Value K2_57542 = ({ const Value t120196[] = {TX(8028)}; call(G.s_576, undefined, t120196, uint32_t(1)); });
(void)({ const Value t120197 = P15_57539; ({ const Value t120198[] = {K2_57542, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t120197, NM(116), SITE(76897), t120198, uint32_t(2)); }); });
(void)({ const Value t120199 = P15_57539; ({ const Value t120200[] = {K2_57542, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t120199, NM(127), SITE(76898), t120200, uint32_t(4)); }); });
(void)({ const Value t120201 = P15_57539; ({ const Value t120202[] = {K2_57542, Value(0.4), TX(70), Value(0.8)}; invoke(t120201, NM(117), SITE(76899), t120202, uint32_t(4)); }); });
(void)({ const Value t120203 = P15_57539; ({ const Value t120204[] = {TX(8029), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t120203, NM(117), SITE(76900), t120204, uint32_t(4)); }); });
(void)({ const Value t120205 = P15_57539; ({ const Value t120206[] = {({ const Value t120207[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring_579, undefined, t120207, uint32_t(3)); }), TX(149), Value(0.85)}; invoke(t120205, NM(116), SITE(76901), t120206, uint32_t(3)); }); });
(void)({ const Value t120208 = P15_57539; ({ const Value t120209[] = {({ const Value t120210[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring_579, undefined, t120210, uint32_t(3)); }), TX(70)}; invoke(t120208, NM(116), SITE(76902), t120209, uint32_t(2)); }); });
(void)({ const Value t120211 = P15_57539; ({ const Value t120212[] = {({ const Value t120213[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring_579, undefined, t120213, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t120211, NM(116), SITE(76903), t120212, uint32_t(2)); }); });
(void)({ const Value t120214 = P15_57539; ({ const Value t120215[] = {({ const Value t120216[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring_579, undefined, t120216, uint32_t(3)); }), TX(92), Value(0.3)}; invoke(t120214, NM(116), SITE(76904), t120215, uint32_t(3)); }); });
for (Walk t120217(listed({Value((-27.6)), Value((-30.4))})); t120217.next();) { Value y_57548 = t120217.now();
{
(void)({ const Value t120218 = P15_57539; ({ const Value t120219[] = {({ const Value t120220[] = {Value(28.6), y_57548, Value(1.0)}; call(G.ring_579, undefined, t120220, uint32_t(3)); }), TX(152)}; invoke(t120218, NM(116), SITE(76905), t120219, uint32_t(2)); }); });
(void)({ const Value t120221 = P15_57539; ({ const Value t120222[] = {glue({TX(8030), y_57548, TX(8031), add(y_57548, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t120221, NM(117), SITE(76906), t120222, uint32_t(4)); }); });
}
}
(void)({ const Value t120223 = P15_57539; ({ const Value t120224[] = {({ const Value t120225[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box3_580, undefined, t120225, uint32_t(5)); }), TX(70)}; invoke(t120223, NM(116), SITE(76907), t120224, uint32_t(2)); }); });
{ double y_57549 = (-38.2);
for (; (y_57549 < (-34.0)); (void)(y_57549 = (y_57549 + 1.2))) {
(void)({ const Value t120227 = P15_57539; ({ const Value t120228[] = {glue({TX(8032), Value(y_57549), TX(8033), Value(y_57549)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t120227, NM(117), SITE(76908), t120228, uint32_t(4)); }); });
} }
Value Q6_57543 = ({ const Value t120229[] = {TX(8034)}; call(G.s_576, undefined, t120229, uint32_t(1)); });
(void)({ const Value t120230 = P15_57539; ({ const Value t120231[] = {Q6_57543, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t120230, NM(116), SITE(76909), t120231, uint32_t(2)); }); });
(void)({ const Value t120232 = P15_57539; ({ const Value t120233[] = {Q6_57543, Value(0.35), TX(70), Value(0.8)}; invoke(t120232, NM(117), SITE(76910), t120233, uint32_t(4)); }); });
for (Walk t120234(listed({Value((-20.8)), Value((-24.4))})); t120234.next();) { Value y_57550 = t120234.now();
{ double x_57551 = 41.0;
for (; (x_57551 < 57.0); (void)(x_57551 = (x_57551 + 3.0))) {
{
(void)({ const Value t120236 = P15_57539; ({ const Value t120237[] = {({ const Value t120238[] = {Value(x_57551), y_57550, Value(1.0)}; call(G.ring_579, undefined, t120238, uint32_t(3)); }), TX(70)}; invoke(t120236, NM(116), SITE(76911), t120237, uint32_t(2)); }); });
(void)({ const Value t120239 = P15_57539; ({ const Value t120240[] = {({ const Value t120241[] = {Value(x_57551), y_57550, Value(0.5)}; call(G.ring_579, undefined, t120241, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t120239, NM(116), SITE(76912), t120240, uint32_t(2)); }); });
}
} }
}
for (Walk t120242(listed({Value((-29.4)), Value((-34.2))})); t120242.next();) { Value y_57552 = t120242.now();
{ double x_57553 = 41.6;
for (; (x_57553 < 56.0); (void)(x_57553 = (x_57553 + 4.4))) {
{
(void)({ const Value t120244 = P15_57539; ({ const Value t120245[] = {({ const Value t120246[] = {Value(x_57553), y_57552, Value(3.6), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120246, uint32_t(5)); }), TX(70)}; invoke(t120244, NM(116), SITE(76913), t120245, uint32_t(2)); }); });
(void)({ const Value t120247 = P15_57539; ({ const Value t120248[] = {({ const Value t120249[] = {Value(x_57553), y_57552, Value(3.6), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120249, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t120247, NM(117), SITE(76914), t120248, uint32_t(4)); }); });
}
} }
}
{ double x_57554 = 41.0;
for (; (x_57554 < 57.0); (void)(x_57554 = (x_57554 + 3.0))) {
{
(void)({ const Value t120251 = P15_57539; ({ const Value t120252[] = {({ const Value t120253[] = {Value(x_57554), Value((-39.4)), Value(1.0)}; call(G.ring_579, undefined, t120253, uint32_t(3)); }), TX(70)}; invoke(t120251, NM(116), SITE(76915), t120252, uint32_t(2)); }); });
(void)({ const Value t120254 = P15_57539; ({ const Value t120255[] = {({ const Value t120256[] = {Value(x_57554), Value((-39.4)), Value(0.5)}; call(G.ring_579, undefined, t120256, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t120254, NM(116), SITE(76916), t120255, uint32_t(2)); }); });
}
} }
for (Walk t120257(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t120257.next();) { const Value t120258 = listOf(t120257.now()); Value x_57555 = element(t120258, 0.0); Value c2_57556 = element(t120258, 1.0);
{
(void)({ const Value t120259 = P15_57539; ({ const Value t120260[] = {({ const Value t120261[] = {x_57555, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t120261, uint32_t(5)); }), TX(70)}; invoke(t120259, NM(116), SITE(76917), t120260, uint32_t(2)); }); });
(void)({ const Value t120262 = P15_57539; ({ const Value t120263[] = {({ const Value t120264[] = {x_57555, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box3_580, undefined, t120264, uint32_t(5)); }), c2_57556}; invoke(t120262, NM(116), SITE(76918), t120263, uint32_t(2)); }); });
}
}
Value Z7_57544 = ({ const Value t120265[] = {TX(8035)}; call(G.s_576, undefined, t120265, uint32_t(1)); });
(void)({ const Value t120266 = P15_57539; ({ const Value t120267[] = {Z7_57544, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t120266, NM(116), SITE(76919), t120267, uint32_t(2)); }); });
(void)({ const Value t120268 = P15_57539; ({ const Value t120269[] = {Z7_57544, Value(0.35), TX(70), Value(0.8)}; invoke(t120268, NM(117), SITE(76920), t120269, uint32_t(4)); }); });
(void)({ const Value t120270 = P15_57539; ({ const Value t120271[] = {({ const Value t120272[] = {TX(8036)}; call(G.s_576, undefined, t120272, uint32_t(1)); }), TX(70)}; invoke(t120270, NM(116), SITE(76921), t120271, uint32_t(2)); }); });
{ double y_57557 = (-36.0);
for (; (y_57557 < (-31.6)); (void)(y_57557 = (y_57557 + 1.1))) {
(void)({ const Value t120274 = P15_57539; ({ const Value t120275[] = {glue({TX(8037), Value(y_57557), TX(8038), Value(y_57557)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t120274, NM(117), SITE(76922), t120275, uint32_t(4)); }); });
} }
(void)f8517(TX(8039), 3.2, P15_57539);
(void)({ const Value t120276 = P15_57539; ({ const Value t120277[] = {({ const Value t120278[] = {TX(8040)}; call(G.s_576, undefined, t120278, uint32_t(1)); }), TW_57540}; invoke(t120276, NM(116), SITE(76923), t120277, uint32_t(2)); }); });
(void)({ const Value t120279 = P15_57539; ({ const Value t120280[] = {({ const Value t120281[] = {TX(8040)}; call(G.s_576, undefined, t120281, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t120279, NM(127), SITE(76924), t120280, uint32_t(4)); }); });
(void)({ const Value t120282 = P15_57539; ({ const Value t120283[] = {({ const Value t120284[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring_579, undefined, t120284, uint32_t(3)); }), TX(70)}; invoke(t120282, NM(116), SITE(76925), t120283, uint32_t(2)); }); });
(void)({ const Value t120285 = P15_57539; ({ const Value t120286[] = {({ const Value t120287[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring_579, undefined, t120287, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t120285, NM(117), SITE(76926), t120286, uint32_t(4)); }); });
(void)({ const Value t120288 = P15_57539; ({ const Value t120289[] = {({ const Value t120290[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring_579, undefined, t120290, uint32_t(3)); }), TX(92), Value(0.25)}; invoke(t120288, NM(116), SITE(76927), t120289, uint32_t(3)); }); });
(void)({ const Value t120291 = P15_57539; ({ const Value t120292[] = {({ const Value t120293[] = {TX(7430)}; call(G.s_576, undefined, t120293, uint32_t(1)); }), TX(70)}; invoke(t120291, NM(116), SITE(76928), t120292, uint32_t(2)); }); });
(void)({ const Value t120294 = P15_57539; ({ const Value t120295[] = {({ const Value t120296[] = {TX(8041)}; call(G.s_576, undefined, t120296, uint32_t(1)); }), TX(70)}; invoke(t120294, NM(116), SITE(76929), t120295, uint32_t(2)); }); });
(void)({ const Value t120297 = P15_57539; ({ const Value t120298[] = {({ const Value t120299[] = {TX(8042)}; call(G.s_576, undefined, t120299, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t120297, NM(116), SITE(76930), t120298, uint32_t(2)); }); });
return undefined;
}
// function 24004
Value w8664(const Call& c) { (void)c;   const Value c2_58057 = c.fn->held_()[0];  Value n3_58058 = c[0]; 
return ({ const Value t121728[] = {({ const Value t121729 = c2_58057; ({ const Value t121730[] = {n3_58058, add(n3_58058, Value(2.0))}; invoke(t121729, NM(74), SITE(77632), t121730, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77631)), undefined, t121728, uint32_t(2)); });
}
// t 25444
Value f8712(Value m3_58190, Value n3_58191, Value o_58192, Value c2_58193, Value q2_58180, Value p_58179, double l_58184) { 
return (truthy(c2_58193) ? listed({Value(({ Value t121979 = element(q2_58180, 0.0); (num(t121979) - num(element(p_58179, 0.0))); })), Value(({ Value t121980 = element(q2_58180, 1.0); (num(t121980) - num(element(p_58179, 1.0))); }))}) : listed({Value((({ double t121983 = ({ Value t121981 = element(o_58192, 0.0); (num(t121981) - num(element(m3_58190, 0.0))); }); (t121983 / ({ double t121982 = f8711(m3_58190, n3_58191); (t121982 + f8711(n3_58191, o_58192)); })); }) * l_58184)), Value((({ double t121986 = ({ Value t121984 = element(o_58192, 1.0); (num(t121984) - num(element(m3_58190, 1.0))); }); (t121986 / ({ double t121985 = f8711(m3_58190, n3_58191); (t121985 + f8711(n3_58191, o_58192)); })); }) * l_58184))}));
}
// function 25464
Value w8718(const Call& c) { (void)c;   const Value b_58215 = c.fn->held_()[0]; const double t_58216 = num(c.fn->held_()[1]);  Value q2_58217 = c[0]; Value i_58218 = c[1]; 
return add(q2_58217, Value(((num(element(b_58215, i_58218)) - num(q2_58217)) * t_58216)));
}
// front 28108
Value w8836(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58750 = c[0]; 
(void)({ const Value t126424[] = {P15_58750, glue({TX(8965)})}; call(G.draw_786, undefined, t126424, uint32_t(2)); });
(void)({ const Value t126425[] = {P15_58750, Value(10.0), Value(27.0), Value(44.0), Value(8.0)}; call(G.fins_790, undefined, t126425, uint32_t(5)); });
(void)({ const Value t126426[] = {P15_58750, glue({TX(8966)})}; call(G.draw_786, undefined, t126426, uint32_t(2)); });
(void)({ const Value t126427[] = {P15_58750, Value(31.0), Value(7.6), Value(2.0)}; call(G.tyre2_788, undefined, t126427, uint32_t(4)); });
(void)({ const Value t126428[] = {P15_58750, glue({TX(8967)})}; call(G.draw_786, undefined, t126428, uint32_t(2)); });
(void)({ const Value t126429[] = {P15_58750, TX(117), Value(0.0), Value(77.8), Value(4.2)}; call(G.race_793, undefined, t126429, uint32_t(5)); });
return undefined;
}
// draw 32231
Value w9026(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59857 = c[0]; 
(void)({ const Value t133347 = P15_59857; ({ const Value t133348[] = {({ const Value t133349[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t133349, uint32_t(3)); }), Value(2.2), listed({Value(160.0), Value(106.0), Value(58.0)}), Value(1.0)}; invoke(t133347, NM(117), SITE(81958), t133348, uint32_t(4)); }); });
(void)({ const Value t133350 = P15_59857; ({ const Value t133351[] = {({ const Value t133352[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ell_805, undefined, t133352, uint32_t(3)); }), Value(0.6), listed({Value(222.0), Value(176.0), Value(122.0)}), Value(0.8)}; invoke(t133350, NM(117), SITE(81959), t133351, uint32_t(4)); }); });
(void)({ const Value t133353 = P15_59857; ({ const Value t133354[] = {({ const Value t133355[] = {Value(0.0), Value(0.0), Value(18.2)}; call(G.ell_805, undefined, t133355, uint32_t(3)); }), Value(0.55), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(1.0)}; invoke(t133353, NM(117), SITE(81960), t133354, uint32_t(4)); }); });
(void)({ const Value t133356 = P15_59857; ({ const Value t133357[] = {({ const Value t133358[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_805, undefined, t133358, uint32_t(3)); }), Value(0.2), TX(123), Value(0.6)}; invoke(t133356, NM(117), SITE(81961), t133357, uint32_t(4)); }); });
{ double i_59858 = 0.0;
for (; (i_59858 < 48.0); (i_59858 = (i_59858 + 1.0))) {
{
double a2_59859 = (i_59858 * 0.131); double r4_59860 = (18.9 + (Jmod(i_59858, 3.0) * 0.4));
(void)({ const Value t133360 = P15_59857; ({ const Value t133361[] = {glue({TX(89), ({ const Value t133362 = Value((r4_59860 * std::cos(a2_59859))); ({ const Value t133363[] = {Value(2.0)}; invoke(t133362, NM(437), SITE(81962), t133363, uint32_t(1)); }); }), TX(1), ({ const Value t133364 = Value((r4_59860 * std::sin(a2_59859))); ({ const Value t133365[] = {Value(2.0)}; invoke(t133364, NM(437), SITE(81963), t133365, uint32_t(1)); }); }), TX(69), ({ const Value t133366 = Value((r4_59860 * std::cos((a2_59859 + 0.1)))); ({ const Value t133367[] = {Value(2.0)}; invoke(t133366, NM(437), SITE(81964), t133367, uint32_t(1)); }); }), TX(1), ({ const Value t133368 = Value((r4_59860 * std::sin((a2_59859 + 0.1)))); ({ const Value t133369[] = {Value(2.0)}; invoke(t133368, NM(437), SITE(81965), t133369, uint32_t(1)); }); })}), Value(0.14), listed({Value(104.0), Value(62.0), Value(30.0)}), Value(0.6)}; invoke(t133360, NM(117), SITE(81966), t133361, uint32_t(4)); }); });
}
} }
for (Walk t133370(listed({Value(3.0), Value(177.0), Value(270.0)})); t133370.next();) { Value a2_59861 = t133370.now();
{
double c2_59862 = std::cos(((num(a2_59861) * M_PI) / 180.0)); double s2_59863 = std::sin(((num(a2_59861) * M_PI) / 180.0)); Value S44_59865 = glue({TX(89), f9027(Value(4.0), 3.4, c2_59862, s2_59863), TX(69), f9027(Value(12.0), 2.0, c2_59862, s2_59863), TX(69), f9027(Value(16.4), 1.7, c2_59862, s2_59863), TX(69), f9027(Value(18.3), 3.0, c2_59862, s2_59863), TX(69), f9027(Value(18.3), (-3.0), c2_59862, s2_59863), TX(69), f9027(Value(16.4), (-1.7), c2_59862, s2_59863), TX(69), f9027(Value(12.0), (-2.0), c2_59862, s2_59863), TX(69), f9027(Value(4.0), (-3.4), c2_59862, s2_59863), TX(91)});
(void)({ const Value t133371 = P15_59857; ({ const Value t133372[] = {S44_59865, listed({Value(188.0), Value(193.0), Value(196.0)})}; invoke(t133371, NM(116), SITE(81967), t133372, uint32_t(2)); }); });
(void)({ const Value t133373 = P15_59857; ({ const Value t133374[] = {S44_59865, Value(0.3), TX(123), Value(0.6)}; invoke(t133373, NM(117), SITE(81968), t133374, uint32_t(4)); }); });
(void)({ const Value t133375 = P15_59857; ({ const Value t133376[] = {glue({TX(89), f9027(Value(6.0), 2.7, c2_59862, s2_59863), TX(69), f9027(Value(12.0), 1.65, c2_59862, s2_59863), TX(69), f9027(Value(16.4), 1.35, c2_59862, s2_59863)}), Value(0.3), TX(92), Value(0.8)}; invoke(t133375, NM(117), SITE(81969), t133376, uint32_t(4)); }); });
for (Walk t133377(listed({listed({Value(7.6), Value(1.65)}), listed({Value(10.8), Value(1.3)}), listed({Value(13.4), Value(1.05)}), listed({Value(15.5), Value(0.8)})})); t133377.next();) { const Value t133378 = listOf(t133377.now()); Value r4_59868 = element(t133378, 0.0); Value q2_59869 = element(t133378, 1.0);
{
const Value t133383 = listOf(({ const Value t133381 = ({ const Value t133379 = f9027(r4_59868, 0.0, c2_59862, s2_59863); ({ const Value t133380[] = {TX(1)}; invoke(t133379, NM(20), SITE(81970), t133380, uint32_t(1)); }); }); ({ const Value t133382[] = {global(NM(305), SITE(81971))}; invoke(t133381, NM(16), SITE(81972), t133382, uint32_t(1)); }); })); Value x_59870 = element(t133383, 0.0); Value y_59871 = element(t133383, 1.0);
(void)({ const Value t133384 = P15_59857; ({ const Value t133385[] = {({ const Value t133386[] = {x_59870, y_59871, q2_59869}; call(G.ell_805, undefined, t133386, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(17.0)})}; invoke(t133384, NM(116), SITE(81973), t133385, uint32_t(2)); }); });
(void)({ const Value t133387 = P15_59857; ({ const Value t133388[] = {({ const Value t133389[] = {x_59870, y_59871, q2_59869}; call(G.ell_805, undefined, t133389, uint32_t(3)); }), Value(0.2), TX(123), Value(0.8)}; invoke(t133387, NM(117), SITE(81974), t133388, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t133390 = P15_59857; ({ const Value t133391[] = {({ const Value t133392[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133392, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(24.0)})}; invoke(t133390, NM(116), SITE(81975), t133391, uint32_t(2)); }); });
(void)({ const Value t133393 = P15_59857; ({ const Value t133394[] = {({ const Value t133395[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133395, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(121.0)}), Value(0.6)})})}; invoke(t133393, NM(127), SITE(81976), t133394, uint32_t(4)); }); });
(void)({ const Value t133396 = P15_59857; ({ const Value t133397[] = {({ const Value t133398[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ell_805, undefined, t133398, uint32_t(3)); }), Value(0.3), TX(70), Value(0.9)}; invoke(t133396, NM(117), SITE(81977), t133397, uint32_t(4)); }); });
(void)({ const Value t133399 = P15_59857; ({ const Value t133400[] = {({ const Value t133401[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.ell_805, undefined, t133401, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(78.0)})}; invoke(t133399, NM(116), SITE(81978), t133400, uint32_t(2)); }); });
(void)({ const Value t133402 = P15_59857; ({ const Value t133403[] = {({ const Value t133404[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.ell_805, undefined, t133404, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t133402, NM(116), SITE(81979), t133403, uint32_t(2)); }); });
{ double i_59872 = (-2.0);
for (; (i_59872 < 2.0); (i_59872 = (i_59872 + 1.0))) {
{ double k_59873 = (-2.0);
for (; (k_59873 < 2.0); (k_59873 = (k_59873 + 1.0))) {
if (truthy(Jmod(({ double t133407 = i_59872; (t133407 + k_59873); }), 2.0))) {
(void)({ const Value t133408 = P15_59857; ({ const Value t133409[] = {glue({TX(89), Value(i_59872), TX(1), Value(k_59873), TX(10367)}), TX(92), Value(0.9)}; invoke(t133408, NM(116), SITE(81980), t133409, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t133410 = P15_59857; ({ const Value t133411[] = {({ const Value t133412[] = {Value(0.0), Value(0.0), Value(2.05)}; call(G.ell_805, undefined, t133412, uint32_t(3)); }), Value(0.25), listed({Value(196.0), Value(160.0), Value(78.0)}), Value(0.9)}; invoke(t133410, NM(117), SITE(81981), t133411, uint32_t(4)); }); });
return undefined;
}
// draw 34635
Value w9114(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60440 = c[0]; 
Value c2_60441 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t137840[] = {P15_60440, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_60441}; call(G.spoke2_749, undefined, t137840, uint32_t(5)); });
(void)({ const Value t137841[] = {P15_60440, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_60441}; call(G.spoke2_749, undefined, t137841, uint32_t(5)); });
(void)({ const Value t137842[] = {P15_60440, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_60441}; call(G.spoke2_749, undefined, t137842, uint32_t(5)); });
for (Walk t137843(listed({TX(11198), TX(11199), TX(11200)})); t137843.next();) { Value s2_60442 = t137843.now();
(void)({ const Value t137844 = P15_60440; ({ const Value t137845[] = {s2_60442, Value(0.5), TX(92), Value(0.14)}; invoke(t137844, NM(117), SITE(83592), t137845, uint32_t(4)); }); });
}
(void)({ const Value t137846[] = {P15_60440, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim_748, undefined, t137846, uint32_t(4)); });
(void)({ const Value t137847 = P15_60440; ({ const Value t137848[] = {({ const Value t137849[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov4_741, undefined, t137849, uint32_t(3)); }), c2_60441}; invoke(t137847, NM(116), SITE(83593), t137848, uint32_t(2)); }); });
(void)({ const Value t137850 = P15_60440; ({ const Value t137851[] = {({ const Value t137852[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov4_741, undefined, t137852, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t137850, NM(117), SITE(83594), t137851, uint32_t(4)); }); });
{ double i_60443 = 0.0;
for (; (i_60443 < 6.0); (i_60443 = (i_60443 + 1.0))) {
{
double t_60444 = (((i_60443 * M_PI) / 3.0) + 0.52);
(void)({ const Value t137854 = P15_60440; ({ const Value t137855[] = {({ const Value t137856[] = {Value((std::cos(t_60444) * 4.3)), Value((std::sin(t_60444) * 4.3)), Value(0.5)}; call(G.ov4_741, undefined, t137856, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t137854, NM(116), SITE(83595), t137855, uint32_t(2)); }); });
}
} }
(void)({ const Value t137857 = P15_60440; ({ const Value t137858[] = {({ const Value t137859[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t137859, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t137857, NM(127), SITE(83596), t137858, uint32_t(4)); }); });
(void)({ const Value t137860 = P15_60440; ({ const Value t137861[] = {({ const Value t137862[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t137862, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t137860, NM(117), SITE(83597), t137861, uint32_t(4)); }); });
return undefined;
}
// function 35827
Value w9262(const Call& c) { (void)c;     Value n3_61266 = c[0]; 
return Value(Jround((num(n3_61266) * 0.92)));
}
// door 36564
Value w9305(const Call& c) { (void)c;     Value D11_61400 = c[0]; Value P15_61401 = c[1]; 
const Value t140899 = D11_61400; needObject(t140899); Value O2_61402 = get(t140899, NM(2886), SITE(84707));
Value B14_61403 = ({ const Value t140900 = D11_61400; ({ const Value t140901[] = {TX(11467)}; invoke(t140900, NM(124), SITE(84708), t140901, uint32_t(1)); }); });
(void)({ const Value t140902 = O2_61402; ({ const Value t140903[] = {B14_61403, TX(120)}; invoke(t140902, NM(116), SITE(84709), t140903, uint32_t(2)); }); });
(void)({ const Value t140904 = O2_61402; ({ const Value t140905[] = {B14_61403, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t140904, NM(127), SITE(84710), t140905, uint32_t(4)); }); });
(void)({ const Value t140906 = O2_61402; ({ const Value t140907[] = {B14_61403, Value(0.3), TX(70), Value(0.7)}; invoke(t140906, NM(117), SITE(84711), t140907, uint32_t(4)); }); });
(void)({ const Value t140908 = D11_61400; ({ const Value t140909[] = {made(SHAPE(1502), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1513), TX(120), Value(0.84), TX(120)})}; invoke(t140908, NM(397), SITE(84712), t140909, uint32_t(1)); }); });
(void)({ const Value t140910 = P15_61401; ({ const Value t140911[] = {({ const Value t140912 = D11_61400; ({ const Value t140913[] = {TX(11468), Value(false)}; invoke(t140912, NM(124), SITE(84713), t140913, uint32_t(2)); }); }), Value(0.4), TX(70), Value(0.5)}; invoke(t140910, NM(117), SITE(84714), t140911, uint32_t(4)); }); });
(void)({ const Value t140914 = P15_61401; ({ const Value t140915[] = {({ const Value t140916 = D11_61400; ({ const Value t140917[] = {TX(11469), Value(false)}; invoke(t140916, NM(124), SITE(84715), t140917, uint32_t(2)); }); }), Value(0.35), TX(70), Value(0.45)}; invoke(t140914, NM(117), SITE(84716), t140915, uint32_t(4)); }); });
for (Walk t140918(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t140918.next();) { const Value t140919 = listOf(t140918.now()); Value u_61405 = element(t140919, 0.0); Value v_61406 = element(t140919, 1.0);
(void)({ const Value t140920 = P15_61401; ({ const Value t140921[] = {({ const Value t140922 = D11_61400; ({ const Value t140923[] = {({ const Value t140926 = ({ const Value t140924 = D11_61400; ({ const Value t140925[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t140924, NM(15), SITE(84717), t140925, uint32_t(3)); }); }); ({ const Value t140927[] = {Value(function(w9306, "", 1, {u_61405, v_61406}, 2))}; invoke(t140926, NM(16), SITE(84718), t140927, uint32_t(1)); }); })}; invoke(t140922, NM(124), SITE(84719), t140923, uint32_t(1)); }); }), TX(152), Value(0.8)}; invoke(t140920, NM(116), SITE(84720), t140921, uint32_t(3)); }); });
}
Value C7_61404 = ({ const Value t140928 = D11_61400; ({ const Value t140929[] = {TX(11470)}; invoke(t140928, NM(124), SITE(84721), t140929, uint32_t(1)); }); });
(void)({ const Value t140930 = P15_61401; ({ const Value t140931[] = {C7_61404, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t140930, NM(116), SITE(84722), t140931, uint32_t(2)); }); });
(void)({ const Value t140932 = P15_61401; ({ const Value t140933[] = {C7_61404, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.5), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t140932, NM(127), SITE(84723), t140933, uint32_t(4)); }); });
(void)({ const Value t140934 = P15_61401; ({ const Value t140935[] = {C7_61404, Value(0.4), TX(70), Value(0.8)}; invoke(t140934, NM(117), SITE(84724), t140935, uint32_t(4)); }); });
(void)({ const Value t140936 = P15_61401; ({ const Value t140937[] = {({ const Value t140938 = D11_61400; ({ const Value t140939[] = {TX(11471), Value(false)}; invoke(t140938, NM(124), SITE(84725), t140939, uint32_t(2)); }); }), Value(0.3), TX(70), Value(0.7)}; invoke(t140936, NM(117), SITE(84726), t140937, uint32_t(4)); }); });
(void)({ const Value t140940 = P15_61401; ({ const Value t140941[] = {({ const Value t140942 = D11_61400; ({ const Value t140943[] = {TX(11472), Value(false)}; invoke(t140942, NM(124), SITE(84727), t140943, uint32_t(2)); }); }), Value(0.4), TX(70), Value(0.7)}; invoke(t140940, NM(117), SITE(84728), t140941, uint32_t(4)); }); });
return undefined;
}
// fits3 37545
Value w9364(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value arm3_61633 = c.fn->held_()[0]; const Value u_61627 = c.fn->held_()[1]; const double w_61632 = num(c.fn->held_()[2]);  Value a3_61637 = c[0]; 
Value r4_61638 = get(arm3_61633, NM(1676), SITE(85259));
return Value(less(({ const Value t142003 = self; ({ const Value t142004[] = {add(u_61627, Value((std::cos(num(a3_61637)) * num(r4_61638)))), Value((w_61632 + (std::sin(num(a3_61637)) * num(r4_61638))))}; invoke(t142003, NM(673), SITE(85260), t142004, uint32_t(2)); }); }), Value(2.5), 1));
}
// kh 37615
Value w9374(const Call& c) { Globals& G = *now_; (void)c;     Value p_61664 = c[0]; 
return ({ const Value t142042[] = {Value((Jround((num(p_61664) * 25.0)) * 100.0)), TX(1)}; call(G.dots_994, undefined, t142042, uint32_t(2)); });
}
// edge7 38783
Value w9490(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62109 = c[0]; 
return ({ const Value t142788 = self; ({ const Value t142789[] = {X_62109}; invoke(t142788, NM(452), SITE(85861), t142789, uint32_t(1)); }); });
}
// function 41130
Value w9648(const Call& c) { (void)c;     Value v_62951 = c[0]; 
return Value((num(v_62951) * 0.8));
}
// function 41312
Value w9659(const Call& c) { (void)c;     Value __63009 = c[0]; Value e_63010 = c[1]; 
return listed({Value((3.4 + (num(e_63010) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// topAhead 42155
Value w9752(const Call& c) { Globals& G = *now_; (void)c;     Value land2_63444 = c[0]; Value i_63445 = c[1]; 
Value k_63446 = ({ const Value t145796[] = {land2_63444, i_63445}; call(G.kindOf2_1303, undefined, t145796, uint32_t(2)); });
return (truthy(element(G.SLABS_1268, k_63446)) ? Value(function(w9753, "", 0, {k_63446}, 2)) : (equal(k_63446, TX(559)) ? Value(function(w9754, "", 1, {}, 2)) : (equal(k_63446, TX(558)) ? Value(function(w9755, "", 1, {}, 2)) : (equal(k_63446, TX(1102)) ? Value(function(w9756, "", 1, {}, 2)) : (equal(k_63446, TX(179)) ? Value(function(w9757, "", 0, {}, 2)) : (equal(k_63446, TX(557)) ? Value(function(w9758, "", 0, {}, 2)) : (equal(k_63446, TX(563)) ? Value(function(w9759, "", 0, {}, 2)) : (equal(k_63446, TX(554)) ? Value(function(w9760, "", 0, {}, 2)) : (equal(k_63446, TX(562)) ? Value(function(w9761, "", 0, {}, 2)) : null)))))))));
}
// skislope 43178
Value w9879(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64045 = c[0]; Value i_64046 = c[1]; Value T6_64047 = c[2]; 
const Value t147357 = K2_64045; needObject(t147357); Value c2_64048 = get(t147357, NM(186), SITE(88883)); Value css12_64049 = get(t147357, NM(555), SITE(88884)); Value L5_64050 = get(t147357, NM(207), SITE(88885)); Value z_64051 = get(i_64046, NM(493), SITE(88886)); double up6_64052 = (less(({ const Value t147358 = T6_64047; ({ const Value t147359[] = {Value(1.0)}; invoke(t147358, NM(61), SITE(88887), t147359, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_64053 = (num(z_64051) * 2.1); double w_64054 = 26.0; Value pts3_64056 = ({ const Value t147363 = ({ Arr* t147360 = array(1); spread(t147360, ({ const Value t147362 = ({ const Value t147361[] = {Value(13.0)}; call(global(NM(122), SITE(88888)), undefined, t147361, uint32_t(1)); }); invoke(t147362, NM(112), SITE(88889), nullptr, uint32_t(0)); })); Value{t147360}; }); ({ const Value t147364[] = {Value(function(w9881, "", 1, {z_64051, Value(z2_64053), i_64046, Value(up6_64052), K2_64045, Value(w_64054)}, 2))}; invoke(t147363, NM(16), SITE(88890), t147364, uint32_t(1)); }); });
if ((({ Value t147369 = ({ const Value t147365 = global(NM(14), SITE(88891)); ({ Arr* t147366 = array(1); spread(t147366, ({ const Value t147367 = pts3_64056; ({ const Value t147368[] = {Value(function(w9882, "", 1, {}, 2))}; invoke(t147367, NM(16), SITE(88892), t147368, uint32_t(1)); }); })); const Value t147366r = invoke(t147365, NM(134), SITE(88893), t147366->a, uint32_t(t147366->n)); keep(t147366); t147366r; }); }); less(t147369, add(get(K2_64045, NM(595), SITE(88894)), Value(40.0)), 1); }) || ({ Value t147374 = ({ const Value t147370 = global(NM(14), SITE(88895)); ({ Arr* t147371 = array(1); spread(t147371, ({ const Value t147372 = pts3_64056; ({ const Value t147373[] = {Value(function(w9883, "", 1, {}, 2))}; invoke(t147372, NM(16), SITE(88896), t147373, uint32_t(1)); }); })); const Value t147371r = invoke(t147370, NM(130), SITE(88897), t147371->a, uint32_t(t147371->n)); keep(t147371); t147371r; }); }); less(t147374, Value((num(get(get(K2_64045, NM(476), SITE(88898)), NM(7), SITE(88899))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_64063 = 1.0;
for (; (e_64063 < 13.0); (e_64063 = (e_64063 + 1.0))) {
(void)({ Value t147379 = element(pts3_64056, e_64063); ({ const double t147378 = ({ Value t147377 = element(element(pts3_64056, e_64063), 1.0); Jmin(num(t147377), ({ Value t147376 = element(element(pts3_64056, (e_64063 - 1.0)), 1.0); (num(t147376) - (1.2 * num(get(T6_64047, NM(302), SITE(88900))))); })); }); put(t147379, Value(1.0), Value(t147378)); t147378; }); });
} }
(void)({ const Value t147380 = c2_64048; invoke(t147380, NM(119), SITE(88901), nullptr, uint32_t(0)); });
(void)({ const Value t147381 = pts3_64056; ({ const Value t147382[] = {Value(function(w9884, "", 2, {c2_64048}, 2))}; invoke(t147381, NM(21), SITE(88902), t147382, uint32_t(1)); }); });
(void)({ const Value t147385 = ({ const Value t147384 = ({ const Value t147383 = pts3_64056; invoke(t147383, NM(74), SITE(88903), nullptr, uint32_t(0)); }); invoke(t147384, NM(59), SITE(88904), nullptr, uint32_t(0)); }); ({ const Value t147386[] = {Value(function(w9885, "", 1, {c2_64048}, 2))}; invoke(t147385, NM(21), SITE(88905), t147386, uint32_t(1)); }); });
(void)({ const Value t147387 = c2_64048; invoke(t147387, NM(277), SITE(88906), nullptr, uint32_t(0)); });
(void)({ const Value t147393 = (less(get(K2_64045, NM(613), SITE(88911)), Value(0.3), 1) ? ({ const Value t147388[] = {({ const Value t147389 = K2_64045; ({ const Value t147390[] = {get(L5_64050, NM(104), SITE(88907)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L5_64050, NM(576), SITE(88908))))))}; invoke(t147389, NM(556), SITE(88909), t147390, uint32_t(3)); }); }), Value(0.95)}; call(css12_64049, undefined, t147388, uint32_t(2)); }) : ({ const Value t147391 = T6_64047; ({ const Value t147392[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t147391, NM(559), SITE(88910), t147392, uint32_t(2)); }); })); set(c2_64048, NM(27), t147393, SITE(88912)); t147393; });
(void)({ const Value t147394 = c2_64048; invoke(t147394, NM(204), SITE(88913), nullptr, uint32_t(0)); });
if ((less(get(K2_64045, NM(613), SITE(88914)), Value(0.3), 0) && ({ Value t147395 = get(K2_64045, NM(561), SITE(88915)); less(t147395, add(get(get(K2_64045, NM(501), SITE(88916)), NM(42), SITE(88917)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K2_64045, NM(613), SITE(88918)), Value(0.3), 1)) {
{
{ double j_64067 = 0.0;
for (; (j_64067 < 9.0); (j_64067 = (j_64067 + 1.0))) {
if (({ Value t147399 = get(L5_64050, NM(630), SITE(88919)); less(t147399, Value((1.0 - (5.0 * num(({ const Value t147397 = T6_64047; ({ const Value t147398[] = {Value(6.0), Value(j_64067)}; invoke(t147397, NM(61), SITE(88920), t147398, uint32_t(2)); }); }))))), 1); })) {
{
double u_64068 = (1.0 - Jmod(num(({ double t147405 = ({ Value t147402 = get(K2_64045, NM(502), SITE(88921)); (num(t147402) / (26.0 + (14.0 * num(({ const Value t147400 = T6_64047; ({ const Value t147401[] = {Value(3.0), Value(j_64067)}; invoke(t147400, NM(61), SITE(88922), t147401, uint32_t(2)); }); }))))); }); add(Value(t147405), ({ const Value t147403 = T6_64047; ({ const Value t147404[] = {Value(4.0), Value(j_64067)}; invoke(t147403, NM(61), SITE(88923), t147404, uint32_t(2)); }); })); })), 1.0)); double e_64069 = Jmin(11.0, double(i32((u_64068 * 12.0)) | i32(0.0))); double g_64070 = ((u_64068 * 12.0) - e_64069); Value a2_64071 = element(pts3_64056, e_64069); Value b_64072 = element(pts3_64056, (e_64069 + 1.0)); double wob_64073 = (std::sin(({ double t147406 = (num(get(K2_64045, NM(502), SITE(88924))) * 2.2); (t147406 + (j_64067 * 2.0)); })) * 0.34); Value x_64074 = ({ Value t147409 = ({ const Value t147407[] = {element(a2_64071, 0.0), element(b_64072, 0.0), Value(g_64070)}; call(G.mix3_265, undefined, t147407, uint32_t(3)); }); add(t147409, Value((wob_64073 * num(({ const Value t147408[] = {element(a2_64071, 2.0), element(b_64072, 2.0), Value(g_64070)}; call(G.mix3_265, undefined, t147408, uint32_t(3)); }))))); }); Value y_64075 = ({ const Value t147410[] = {element(a2_64071, 1.0), element(b_64072, 1.0), Value(g_64070)}; call(G.mix3_265, undefined, t147410, uint32_t(3)); }); double s2_64076 = Jmax(1.4, ((1.7 * num(get(T6_64047, NM(302), SITE(88925)))) * (1.0 - (0.45 * u_64068))));
(void)({ const Value t147416 = ({ const Value t147411[] = {({ const Value t147412 = L5_64050; ({ const Value t147413[] = {({ const Value t147414[] = {({ Value t147415 = get(get(get(get(K2_64045, NM(500), SITE(88926)), NM(104), SITE(88927)), NM(200), SITE(88928)), NM(459), SITE(88929)); element(t147415, Jmod(j_64067, 9.0)); })}; call(G.hex3_1346, undefined, t147414, uint32_t(1)); })}; invoke(t147412, NM(193), SITE(88930), t147413, uint32_t(1)); }); })}; call(css12_64049, undefined, t147411, uint32_t(1)); }); set(c2_64048, NM(27), t147416, SITE(88931)); t147416; });
(void)({ const Value t147417 = c2_64048; ({ const Value t147418[] = {Value((num(x_64074) - (s2_64076 * 0.25))), Value((num(y_64075) - s2_64076)), Value((s2_64076 * 0.5)), Value((s2_64076 * 0.8))}; invoke(t147417, NM(46), SITE(88932), t147418, uint32_t(4)); }); });
(void)({ const Value t147420 = ({ const Value t147419[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css12_64049, undefined, t147419, uint32_t(1)); }); set(c2_64048, NM(289), t147420, SITE(88933)); t147420; });
(void)({ const double t147421 = 0.7; set(c2_64048, NM(290), Value(t147421), SITE(88934)); t147421; });
(void)({ const Value t147422 = c2_64048; invoke(t147422, NM(119), SITE(88935), nullptr, uint32_t(0)); });
(void)({ const Value t147423 = c2_64048; ({ const Value t147424[] = {Value((num(x_64074) - (s2_64076 * 0.6))), add(y_64075, Value(((wob_64073 * s2_64076) * 0.5)))}; invoke(t147423, NM(326), SITE(88936), t147424, uint32_t(2)); }); });
(void)({ const Value t147425 = c2_64048; ({ const Value t147426[] = {add(x_64074, Value((s2_64076 * 0.6))), Value((num(y_64075) - ((wob_64073 * s2_64076) * 0.5)))}; invoke(t147425, NM(276), SITE(88937), t147426, uint32_t(2)); }); });
(void)({ const Value t147427 = c2_64048; invoke(t147427, NM(291), SITE(88938), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// sledge 43828
Value w9921(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64331 = c[0]; Value q2_64332 = c[1]; Value T6_64333 = c[2]; 
const Value t148230 = K2_64331; needObject(t148230); Value c2_64334 = get(t148230, NM(186), SITE(89541)); const Value t148231 = T6_64333; needObject(t148231); Value m3_64335 = get(t148231, NM(302), SITE(89542));
{ double j_64336 = 0.0;
for (; (j_64336 < 4.0); (j_64336 = (j_64336 + 1.0))) {
{
double u_64337 = Jmod(num(({ double t148235 = (num(get(K2_64331, NM(502), SITE(89543))) / 17.0); add(Value(t148235), ({ const Value t148233 = T6_64333; ({ const Value t148234[] = {Value(j_64336)}; invoke(t148233, NM(61), SITE(89544), t148234, uint32_t(1)); }); })); })), 1.0); double d_64338 = (less(({ const Value t148236 = T6_64333; ({ const Value t148237[] = {Value(9.0)}; invoke(t148236, NM(61), SITE(89545), t148237, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_64337 < 0.3)) {
{
double g_64339 = (u_64337 / 0.3); Value X_64340 = ({ Value t148239 = get(q2_64332, NM(103), SITE(89546)); add(t148239, Value((d_64338 * num(({ const Value t148238[] = {Value((-13.0)), Value(13.0), Value((g_64339 * g_64339))}; call(G.mix3_265, undefined, t148238, uint32_t(3)); }))))); }); const Value t148242 = listOf(({ const Value t148240 = T6_64333; ({ const Value t148241[] = {X_64340}; invoke(t148240, NM(81), SITE(89547), t148241, uint32_t(1)); }); })); Value x_64341 = element(t148242, 0.0); Value y_64342 = element(t148242, 1.0);
(void)({ const Value t148245 = ({ const Value t148243 = T6_64333; ({ const Value t148244[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t148243, NM(204), SITE(89548), t148244, uint32_t(1)); }); }); set(c2_64334, NM(289), t148245, SITE(89549)); t148245; });
(void)({ const double t148246 = Jmax(1.0, (0.1 * num(m3_64335))); set(c2_64334, NM(290), Value(t148246), SITE(89550)); t148246; });
(void)({ const Value t148247 = c2_64334; invoke(t148247, NM(119), SITE(89551), nullptr, uint32_t(0)); });
(void)({ const Value t148248 = c2_64334; ({ const Value t148249[] = {Value((num(x_64341) - (0.6 * num(m3_64335)))), Value((num(y_64342) - (0.3 * num(m3_64335))))}; invoke(t148248, NM(326), SITE(89552), t148249, uint32_t(2)); }); });
(void)({ const Value t148250 = c2_64334; ({ const Value t148251[] = {add(x_64341, Value((0.6 * num(m3_64335)))), Value((num(y_64342) - (0.3 * num(m3_64335))))}; invoke(t148250, NM(276), SITE(89553), t148251, uint32_t(2)); }); });
(void)({ const Value t148252 = c2_64334; ({ const Value t148253[] = {Value((num(x_64341) - (0.6 * num(m3_64335)))), y_64342}; invoke(t148252, NM(326), SITE(89554), t148253, uint32_t(2)); }); });
(void)({ const Value t148254 = c2_64334; ({ const Value t148255[] = {add(x_64341, Value(((d_64338 * 0.6) * num(m3_64335)))), y_64342}; invoke(t148254, NM(276), SITE(89555), t148255, uint32_t(2)); }); });
(void)({ const Value t148256 = c2_64334; ({ const Value t148257[] = {add(x_64341, Value(((d_64338 * 0.8) * num(m3_64335)))), Value((num(y_64342) - (0.3 * num(m3_64335))))}; invoke(t148256, NM(276), SITE(89556), t148257, uint32_t(2)); }); });
(void)({ const Value t148258 = c2_64334; invoke(t148258, NM(291), SITE(89557), nullptr, uint32_t(0)); });
(void)({ const Value t148259 = K2_64331; ({ const Value t148260[] = {X_64340, get(q2_64332, NM(493), SITE(89558)), ({ const Value t148261[] = {K2_64331, ({ Value t148262 = get(q2_64332, NM(495), SITE(89559)); add(t148262, Value(j_64336)); }), made(SHAPE(56), {TX(1320), Value(d_64338)})}; call(G.kid_1356, undefined, t148261, uint32_t(3)); })}; invoke(t148259, NM(505), SITE(89560), t148260, uint32_t(3)); }); });
}
} else {
{
double g_64343 = ((u_64337 - 0.3) / 0.7); Value X_64344 = ({ Value t148264 = get(q2_64332, NM(103), SITE(89561)); add(t148264, Value((d_64338 * num(({ const Value t148263[] = {Value(13.0), Value((-13.0)), Value(g_64343)}; call(G.mix3_265, undefined, t148263, uint32_t(3)); }))))); });
(void)({ const Value t148265 = K2_64331; ({ const Value t148266[] = {X_64344, get(q2_64332, NM(493), SITE(89562)), ({ const Value t148267[] = {K2_64331, ({ Value t148268 = get(q2_64332, NM(495), SITE(89563)); add(t148268, Value(j_64336)); }), made(SHAPE(1548), {Value((((g_64343 * 26.0) / 0.46) * M_PI)), Value((-d_64338))})}; call(G.kid_1356, undefined, t148267, uint32_t(3)); })}; invoke(t148265, NM(505), SITE(89564), t148266, uint32_t(3)); }); });
const Value t148271 = listOf(({ const Value t148269 = T6_64333; ({ const Value t148270[] = {add(X_64344, Value((d_64338 * 1.3)))}; invoke(t148269, NM(81), SITE(89565), t148270, uint32_t(1)); }); })); Value x_64345 = element(t148271, 0.0); Value y_64346 = element(t148271, 1.0);
(void)({ const Value t148274 = ({ const Value t148272 = T6_64333; ({ const Value t148273[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t148272, NM(204), SITE(89566), t148273, uint32_t(1)); }); }); set(c2_64334, NM(289), t148274, SITE(89567)); t148274; });
(void)({ const double t148275 = 1.0; set(c2_64334, NM(290), Value(t148275), SITE(89568)); t148275; });
(void)({ const Value t148276 = c2_64334; invoke(t148276, NM(119), SITE(89569), nullptr, uint32_t(0)); });
(void)({ const Value t148277 = c2_64334; ({ const Value t148278[] = {Value((num(x_64345) - (0.6 * num(m3_64335)))), Value((num(y_64346) - (0.3 * num(m3_64335))))}; invoke(t148277, NM(326), SITE(89570), t148278, uint32_t(2)); }); });
(void)({ const Value t148279 = c2_64334; ({ const Value t148280[] = {add(x_64345, Value((0.6 * num(m3_64335)))), Value((num(y_64346) - (0.3 * num(m3_64335))))}; invoke(t148279, NM(276), SITE(89571), t148280, uint32_t(2)); }); });
(void)({ const Value t148281 = c2_64334; ({ const Value t148282[] = {Value((num(x_64345) - (0.6 * num(m3_64335)))), Value((num(y_64346) - 1.0))}; invoke(t148281, NM(326), SITE(89572), t148282, uint32_t(2)); }); });
(void)({ const Value t148283 = c2_64334; ({ const Value t148284[] = {add(x_64345, Value((0.6 * num(m3_64335)))), Value((num(y_64346) - 1.0))}; invoke(t148283, NM(276), SITE(89573), t148284, uint32_t(2)); }); });
(void)({ const Value t148285 = c2_64334; ({ const Value t148286[] = {Value((num(x_64345) - ((d_64338 * 0.6) * num(m3_64335)))), Value((num(y_64346) - (0.3 * num(m3_64335))))}; invoke(t148285, NM(326), SITE(89574), t148286, uint32_t(2)); }); });
(void)({ const Value t148287 = c2_64334; ({ const Value t148288[] = {Value((num(x_64345) - ((d_64338 * 1.2) * num(m3_64335)))), Value((num(y_64346) - (0.6 * num(m3_64335))))}; invoke(t148287, NM(276), SITE(89575), t148288, uint32_t(2)); }); });
(void)({ const Value t148289 = c2_64334; invoke(t148289, NM(291), SITE(89576), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// band 43989
Value w9929(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64407 = c[0]; Value q2_64408 = c[1]; Value T6_64409 = c[2]; 
const Value t148519 = K2_64407; needObject(t148519); Value c2_64410 = get(t148519, NM(186), SITE(89752)); const Value t148520 = T6_64409; needObject(t148520); Value m3_64411 = get(t148520, NM(302), SITE(89753));
{ double j_64412 = 0.0;
for (; (j_64412 < 9.0); (j_64412 = (j_64412 + 1.0))) {
{
Value X_64413 = ({ Value t148522 = get(q2_64408, NM(103), SITE(89754)); add(t148522, Value(((j_64412 - 4.0) * 1.35))); }); const Value t148525 = listOf(({ const Value t148523 = T6_64409; ({ const Value t148524[] = {X_64413}; invoke(t148523, NM(81), SITE(89755), t148524, uint32_t(1)); }); })); Value x_64414 = element(t148525, 0.0); Value y_64415 = element(t148525, 1.0);
(void)({ const Value t148526 = K2_64407; ({ const Value t148527[] = {X_64413, get(q2_64408, NM(493), SITE(89756)), made(SHAPE(1554), {TX(11714), TX(11715), Value(2.0), TX(11716), Value(1.0), TX(1074)})}; invoke(t148526, NM(505), SITE(89757), t148527, uint32_t(3)); }); });
(void)({ const Value t148531 = ({ const Value t148530 = ({ const Value t148528 = T6_64409; ({ const Value t148529[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t148528, NM(204), SITE(89758), t148529, uint32_t(1)); }); }); set(c2_64410, NM(27), t148530, SITE(89759)); t148530; }); set(c2_64410, NM(289), t148531, SITE(89760)); t148531; });
if ((Jmod(j_64412, 4.0) == 3.0)) {
{
(void)({ const Value t148534 = ({ const Value t148532 = T6_64409; ({ const Value t148533[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t148532, NM(204), SITE(89761), t148533, uint32_t(1)); }); }); set(c2_64410, NM(27), t148534, SITE(89762)); t148534; });
(void)({ const Value t148535 = c2_64410; invoke(t148535, NM(119), SITE(89763), nullptr, uint32_t(0)); });
(void)({ const Value t148536 = c2_64410; ({ const Value t148537[] = {add(x_64414, Value((0.4 * num(m3_64411)))), Value((num(y_64415) - (1.05 * num(m3_64411)))), Value((0.2 * num(m3_64411))), Value((0.42 * num(m3_64411))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148536, NM(324), SITE(89764), t148537, uint32_t(7)); }); });
(void)({ const Value t148538 = c2_64410; invoke(t148538, NM(204), SITE(89765), nullptr, uint32_t(0)); });
(void)({ const Value t148539 = get(T6_64409, NM(190), SITE(89766)); set(c2_64410, NM(289), t148539, SITE(89767)); t148539; });
(void)({ const double t148540 = 0.7; set(c2_64410, NM(290), Value(t148540), SITE(89768)); t148540; });
(void)({ const Value t148541 = c2_64410; invoke(t148541, NM(291), SITE(89769), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t148542 = Jmax(1.0, (0.07 * num(m3_64411))); set(c2_64410, NM(290), Value(t148542), SITE(89770)); t148542; });
(void)({ const Value t148543 = c2_64410; invoke(t148543, NM(119), SITE(89771), nullptr, uint32_t(0)); });
(void)({ const Value t148544 = c2_64410; ({ const Value t148545[] = {add(x_64414, Value((0.16 * num(m3_64411)))), Value((num(y_64415) - (1.5 * num(m3_64411))))}; invoke(t148544, NM(326), SITE(89772), t148545, uint32_t(2)); }); });
(void)({ const Value t148546 = c2_64410; ({ const Value t148547[] = {add(x_64414, Value((0.7 * num(m3_64411)))), Value((num(y_64415) - (1.46 * num(m3_64411))))}; invoke(t148546, NM(276), SITE(89773), t148547, uint32_t(2)); }); });
(void)({ const Value t148548 = c2_64410; invoke(t148548, NM(291), SITE(89774), nullptr, uint32_t(0)); });
(void)({ const Value t148549 = c2_64410; invoke(t148549, NM(119), SITE(89775), nullptr, uint32_t(0)); });
(void)({ const Value t148550 = c2_64410; ({ const Value t148551[] = {add(x_64414, Value((0.66 * num(m3_64411)))), Value((num(y_64415) - (1.47 * num(m3_64411))))}; invoke(t148550, NM(326), SITE(89776), t148551, uint32_t(2)); }); });
(void)({ const Value t148552 = c2_64410; ({ const Value t148553[] = {add(x_64414, Value((0.92 * num(m3_64411)))), Value((num(y_64415) - (1.64 * num(m3_64411))))}; invoke(t148552, NM(276), SITE(89777), t148553, uint32_t(2)); }); });
(void)({ const Value t148554 = c2_64410; ({ const Value t148555[] = {add(x_64414, Value((0.92 * num(m3_64411)))), Value((num(y_64415) - (1.3 * num(m3_64411))))}; invoke(t148554, NM(276), SITE(89778), t148555, uint32_t(2)); }); });
(void)({ const Value t148556 = c2_64410; invoke(t148556, NM(204), SITE(89779), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t148557 = K2_64407; ({ const Value t148558[] = {add(get(q2_64408, NM(103), SITE(89780)), Value(7.4)), get(q2_64408, NM(493), SITE(89781)), ({ Obj* t148559 = object(5); copyInto(t148559, ({ const Value t148560 = K2_64407; ({ const Value t148561[] = {get(q2_64408, NM(495), SITE(89782))}; invoke(t148560, NM(631), SITE(89783), t148561, uint32_t(1)); }); })); t148559->put(NM(361), TX(1413)); t148559->put(NM(370), Value((-1.0))); t148559->put(NM(297), Value(2.0)); t148559->put(NM(469), TX(11716)); Value{t148559}; })}; invoke(t148557, NM(505), SITE(89784), t148558, uint32_t(3)); }); });
return undefined;
}
// port 45899
Value w10040(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65355 = c[0]; Value X_65356 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t151609[] = {sd_65355, Value(1421.0), Value((num(X_65356) / 2200.0))}; call(G.noise_269, undefined, t151609, uint32_t(3)); })))));
}
// quay 46247
Value w10081(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65637 = c[0]; Value l_65638 = c[1]; Value T6_65639 = c[2]; 
Value P15_65640 = f477(K2_65637, made(SHAPE(88), {get(element(l_65638, 0.0), NM(7), SITE(92057)), get(element(l_65638, 0.0), NM(8), SITE(92058)), get(T6_65639, NM(302), SITE(92059)), ({ const Value t152172[] = {K2_65637, get(T6_65639, NM(493), SITE(92060))}; call(G.near22_1401, undefined, t152172, uint32_t(2)); }), get(T6_65639, NM(190), SITE(92061)), get(T6_65639, NM(61), SITE(92062))}), undefined);
double a2_65641 = ({ get(element(l_65638, 0.0), NM(7), SITE(92063)); (0.0); }); double w_65642 = ({ double t152176 = ({ Value t152175 = get(({ const Value t152173 = l_65638; ({ const Value t152174[] = {Value((-1.0))}; invoke(t152173, NM(81), SITE(92064), t152174, uint32_t(1)); }); }), NM(7), SITE(92065)); (num(t152175) - num(get(element(l_65638, 0.0), NM(7), SITE(92066)))); }); (t152176 / num(get(T6_65639, NM(302), SITE(92067)))); });
(void)({ a2_65641; undefined; });
(void)({ const Value t152177 = P15_65640; ({ const Value t152178[] = {({ Arr* t152179 = array(3); t152179->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_65642), Value(1.0)})})); t152179->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_65642), Value(0.55)})})); spread(t152179, ({ const Value t152180 = l_65638; ({ const Value t152181[] = {Value(function(w10082, "", 1, {l_65638, T6_65639}, 2))}; invoke(t152180, NM(16), SITE(92068), t152181, uint32_t(1)); }); })); Value{t152179}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t152177, NM(210), SITE(92069), t152178, uint32_t(3)); }); });
for (Walk t152182(l_65638); t152182.next();) { Value p_65644 = t152182.now();
if ((Jmod(num(get(p_65644, NM(495), SITE(92070))), 6.0) == 2.0)) {
{
double u_65645 = ({ double t152184 = ({ Value t152183 = get(p_65644, NM(7), SITE(92071)); (num(t152183) - num(get(element(l_65638, 0.0), NM(7), SITE(92072)))); }); (t152184 / num(get(T6_65639, NM(302), SITE(92073)))); });
(void)({ const Value t152185 = P15_65640; ({ const Value t152186[] = {listed({listed({listed({Value(u_65645), Value(0.0)}), listed({Value(u_65645), Value(6.0)})}), listed({listed({Value(u_65645), Value(6.0)}), listed({Value((u_65645 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t152185, NM(210), SITE(92074), t152186, uint32_t(3)); }); });
(void)({ const Value t152187 = P15_65640; ({ const Value t152188[] = {Value((u_65645 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t152187, NM(476), SITE(92075), t152188, uint32_t(5)); }); });
(void)({ const Value t152189 = P15_65640; ({ const Value t152190[] = {Value((u_65645 + 1.3)), Value(5.9), Value(2.6), G.WARM4_1157, Value(1.0), Value(0.4)}; invoke(t152189, NM(133), SITE(92076), t152190, uint32_t(6)); }); });
(void)({ const Value t152191 = P15_65640; ({ const Value t152192[] = {Value((u_65645 + 1.3)), Value(5.9), Value(3.0), G.WARM4_1157, Value(0.26), Value(0.4)}; invoke(t152191, NM(572), SITE(92077), t152192, uint32_t(6)); }); });
}
}
}
return undefined;
}
// whitegate 47475
Value w10175(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66001 = c[0]; Value q2_66002 = c[1]; Value T6_66003 = c[2]; 
Value P15_66004 = f477(K2_66001, T6_66003, undefined); Value w_66005 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_66006 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t152908(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t152908.next();) { Value a2_66007 = t152908.now();
(void)({ const Value t152909 = P15_66004; ({ const Value t152910[] = {Value((num(a2_66007) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_66007, Value(2.4)) || equal(a2_66007, Value((-2.6)))) ? 4.0 : 3.4)), w_66005}; invoke(t152909, NM(476), SITE(92555), t152910, uint32_t(5)); }); });
}
(void)({ const Value t152911 = P15_66004; ({ const Value t152912[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_66005}; invoke(t152911, NM(562), SITE(92556), t152912, uint32_t(2)); }); });
(void)({ const Value t152913 = P15_66004; ({ const Value t152914[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_66006}; invoke(t152913, NM(476), SITE(92557), t152914, uint32_t(5)); }); });
(void)({ const Value t152915 = P15_66004; ({ const Value t152916[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_66006}; invoke(t152915, NM(476), SITE(92558), t152916, uint32_t(5)); }); });
(void)({ const Value t152917 = P15_66004; ({ const Value t152918[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_66005, Value(1.2)}; invoke(t152917, NM(210), SITE(92559), t152918, uint32_t(3)); }); });
(void)({ const Value t152919 = P15_66004; ({ const Value t152920[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t152919, NM(349), SITE(92560), t152920, uint32_t(4)); }); });
if (less(get(K2_66001, NM(294), SITE(92561)), Value(0.4), 0)) {
(void)({ const Value t152921[] = {P15_66004, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_1450, undefined, t152921, uint32_t(7)); });
(void)({ const Value t152922[] = {P15_66004, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_1450, undefined, t152922, uint32_t(7)); });
}
return undefined;
}
// function 49382
Value w10268(const Call& c) { Globals& G = *now_; (void)c;   const double sun_66460 = num(c.fn->held_()[0]); const Value a2_66456 = c.fn->held_()[1]; const Value b_66457 = c.fn->held_()[2]; const double t_66458 = num(c.fn->held_()[3]); const double grey2_66461 = num(c.fn->held_()[4]); const Value wet7_66459 = c.fn->held_()[5];  Value k_66462 = c[0]; 
return Value(({ double t154040 = (sun_66460 * num(({ const Value t154036[] = {element(a2_66456, k_66462), element(b_66457, k_66462), Value(t_66458)}; call(G.mix3_265, undefined, t154036, uint32_t(3)); }))); (t154040 + (grey2_66461 * num(({ const Value t154037[] = {({ Value t154038 = G.CLOUDY_1505; element(t154038, (num(k_66462) - 1.0)); }), ({ Value t154039 = G.RAIN_1506; element(t154039, (num(k_66462) - 1.0)); }), wet7_66459}; call(G.mix3_265, undefined, t154037, uint32_t(3)); })))); }));
}
// rnd 50649
Value w10354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t154454 = get(self, NM(790), SITE(93427)); invoke(t154454, NM(1383), SITE(93428), nullptr, uint32_t(0)); });
}
// kitAt 51051
Value w10383(const Call& c) { Globals& G = *now_; (void)c;     Value w_66804 = c[0]; Value s2_66805 = c[1]; 
return ({ const Value t154774[] = {get(w_66804, NM(104), SITE(93786)), get(({ const Value t154775 = w_66804; ({ const Value t154776[] = {s2_66805}; invoke(t154775, NM(480), SITE(93787), t154776, uint32_t(1)); }); }), NM(199), SITE(93788))}; call(G.kitOf4_1642, undefined, t154774, uint32_t(2)); });
}
// drop4 51613
Value w10435(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_67039 = c.fn->held_()[0]; const Value t_67036 = c.fn->held_()[1];  Value o_67045 = c[0]; 
(void)({ const Value t155451 = get(self, NM(12), SITE(94460)); ({ const Value t155452[] = {made(SHAPE(1627), {({ const Value t155453 = M7_67039; ({ const Value t155454[] = {o_67045}; invoke(t155453, NM(75), SITE(94461), t155454, uint32_t(1)); }); }), t_67036, Value(3.0)})}; invoke(t155451, NM(2), SITE(94462), t155452, uint32_t(1)); }); });
(void)({ const Value t155455 = M7_67039; ({ const Value t155456[] = {o_67045}; invoke(t155455, NM(115), SITE(94463), t155456, uint32_t(1)); }); });
return undefined;
}
// room 54294
Value w10662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68323 = c[0]; 
Value E2_68324 = get(self, NM(588), SITE(98115));
if (!truthy(E2_68324)) {
return Value((-9.0));
}
bool me_68325 = equal(o_68323, self); Value X_68326 = (me_68325 ? get(self, NM(103), SITE(98116)) : get(o_68323, NM(103), SITE(98117))); Value dir_68327 = (me_68325 ? Value(1.0) : get(o_68323, NM(370), SITE(98118))); double v_68328 = ((num(({ const Value t158963 = get(o_68323, NM(296), SITE(98119)); truthy(t158963) ? t158963 : Value(0.0); })) * num(dir_68327)) * 0.6);
double free4_68329 = 9.0;
{ double k_68331 = 0.0;
for (; (k_68331 < (me_68325 ? 4.0 : 6.0)); (k_68331 = (k_68331 + 1.0))) {
(void)(free4_68329 = ({ double t158967 = free4_68329; Jmin(t158967, num(({ const Value t158965 = E2_68324; ({ const Value t158966[] = {add(X_68326, Value(((k_68331 * v_68328) * (me_68325 ? 1.0 : 0.8)))), dir_68327}; invoke(t158965, NM(1407), SITE(98120), t158966, uint32_t(2)); }); }))); }));
} }
{
double l_68332 = (num(({ const Value t158968 = get(o_68323, NM(85), SITE(98121)); truthy(t158968) ? t158968 : Value(4.6); })) / 2.0);
(void)(free4_68329 = ({ double t158973 = free4_68329; Value t158974 = ({ const Value t158969 = E2_68324; ({ const Value t158970[] = {Value((num(X_68326) - l_68332)), dir_68327}; invoke(t158969, NM(1407), SITE(98122), t158970, uint32_t(2)); }); }); Jmin(Jmin(t158973, num(t158974)), num(({ const Value t158971 = E2_68324; ({ const Value t158972[] = {add(X_68326, Value(l_68332)), dir_68327}; invoke(t158971, NM(1407), SITE(98123), t158972, uint32_t(2)); }); }))); }));
}
Value q2_68330 = ({ const Value t158975 = get(self, NM(4), SITE(98124)); ({ const Value t158976[] = {X_68326}; invoke(t158975, NM(497), SITE(98125), t158976, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t158978 = ({ Value t158977 = add(Value(1.9), (less(dir_68327, Value(0.0), 1) ? get(q2_68330, NM(203), SITE(98126)) : get(q2_68330, NM(57), SITE(98127)))); add(t158977, Value(free4_68329)); }); (num(t158978) - (equal(get(o_68323, NM(152), SITE(98129)), TX(2164)) ? 0.3 : (truthy(get(o_68323, NM(834), SITE(98128))) ? 1.27 : 0.95))); }))) / (me_68325 ? 2.4 : 3.7)));
}
// halt 54772
Value w10704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68555 = c[0]; 
Value r4_68556 = null;
for (Walk t159705(get(self, NM(2985), SITE(98998))); t159705.next();) { Value h4_68557 = t159705.now();
if (truthy(get(h4_68557, NM(189), SITE(98999)))) {
{
double d_68558 = ({ double t159707 = (({ double t159706 = (num(get(h4_68557, NM(103), SITE(99000))) - num(s2_68555)); (t159706 - num(get(h4_68557, NM(295), SITE(99001)))); }) - 7.5); (t159707 - (num(get(self, NM(85), SITE(99002))) / 2.0)); });
if ((((d_68558 > (-1.0)) && (!truthy(r4_68556) || less(Value(d_68558), get(r4_68556, NM(550), SITE(99003)), 0))) && !({ Value t159708 = get(self, NM(3087), SITE(99004)); equal(t159708, get(h4_68557, NM(103), SITE(99005))); }))) {
(void)(r4_68556 = made(SHAPE(1666), {Value(d_68558), Value(0.0), get(h4_68557, NM(103), SITE(99006))}));
}
}
}
}
if ((!truthy(r4_68556) || less(get(r4_68556, NM(550), SITE(99007)), Value(260.0), 1))) {
return null;
}
for (Walk t159709(get(self, NM(117), SITE(99008))); t159709.next();) { Value o_68559 = t159709.now();
if (((less(get(o_68559, NM(370), SITE(99009)), Value(0.0), 1) && !truthy(get(o_68559, NM(780), SITE(99010)))) && (std::fabs(({ Value t159710 = get(o_68559, NM(81), SITE(99011)); (num(t159710) - Jmax(0.0, num(get(self, NM(143), SITE(99012))))); })) < 0.5))) {
{
double d_68560 = (({ double t159712 = (num(get(o_68559, NM(103), SITE(99013))) - num(s2_68555)); (t159712 - (num(({ Value t159711 = get(o_68559, NM(85), SITE(99014)); add(t159711, get(self, NM(85), SITE(99015))); })) / 2.0)); }) - 2.5);
if ((((d_68560 > (-1.0)) && less(Value(d_68560), get(r4_68556, NM(550), SITE(99016)), 0)) && ({ Value t159713 = get(o_68559, NM(103), SITE(99017)); less(t159713, get(r4_68556, NM(103), SITE(99018)), 0); }))) {
(void)(r4_68556 = made(SHAPE(1666), {Value(d_68560), Value((less(get(o_68559, NM(296), SITE(99020)), Value(1.0), 0) ? 0.0 : (num(get(o_68559, NM(296), SITE(99019))) * 0.6))), get(r4_68556, NM(103), SITE(99021))}));
}
}
}
}
return r4_68556;
}
// lost 56040
Value w10747(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_68902 = c[0]; 
return ({ const Value t160959[] = {Value(((0.72 - num(paint4_68902)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp4_264, undefined, t160959, uint32_t(3)); });
}
// function 56138
Value w10777(const Call& c) { (void)c;     Value v_68994 = c[0]; 
return Value((1.0 - ((1.0 - num(v_68994)) * 0.8)));
}
// function 56253
Value w10807(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69025 = num(c.fn->held_()[0]); const Value someLane_69039 = c.fn->held_()[1]; const Value on14_69051 = c.fn->held_()[2]; const Value area6_69031 = c.fn->held_()[3]; const Value w_69023 = c.fn->held_()[4]; const Value free4_69033 = c.fn->held_()[5]; const Value N8_69026 = c.fn->held_()[6]; const Value out10_69022 = c.fn->held_()[7];  Value h4_69140 = c[0]; 
double X_69141 = (S03_69025 + (5.0 * num(({ const Value t161428[] = {Value((1.0 + (9.0 * num(({ const Value t161429[] = {Value(0.0)}; call(h4_69140, undefined, t161429, uint32_t(1)); })))))}; call(G.floor_1820, undefined, t161428, uint32_t(1)); })))); double o_69142 = ({ double t161434 = f10798(Value(X_69141), ({ const Value t161430[] = {Value(1.0)}; call(h4_69140, undefined, t161430, uint32_t(1)); }), w_69023); (t161434 + ({ double t161433 = (less(({ const Value t161431[] = {Value(2.0)}; call(h4_69140, undefined, t161431, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161433 * (1.25 + (0.3 * num(({ const Value t161432[] = {Value(3.0)}; call(h4_69140, undefined, t161432, uint32_t(1)); }))))); })); }); double a2_69143 = (0.3 + (0.4 * num(({ const Value t161435[] = {Value(4.0)}; call(h4_69140, undefined, t161435, uint32_t(1)); })))); double b_69144 = (0.25 + (0.3 * num(({ const Value t161436[] = {Value(5.0)}; call(h4_69140, undefined, t161436, uint32_t(1)); }))));
if (truthy(f10805(Value((X_69141 - 2.0)), Value((X_69141 + 2.0)), free4_69033, N8_69026))) {
(void)f10788(listed({listed({Value((X_69141 - a2_69143)), Value((o_69142 - b_69144))}), listed({Value((X_69141 + (a2_69143 * 0.8))), Value((o_69142 - (b_69144 * 0.9)))}), listed({Value((X_69141 + a2_69143)), Value((o_69142 + (b_69144 * 0.8)))}), listed({Value((X_69141 - (a2_69143 * 0.7))), Value((o_69142 + b_69144))})}), Value(0.66), undefined, out10_69022);
}
return undefined;
}
// function 56331
Value w10819(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const double S03_69025 = num(c.fn->held_()[0]); const Value on14_69051 = c.fn->held_()[1]; const double dry6_69219 = num(c.fn->held_()[2]); const Value free4_69033 = c.fn->held_()[3]; const Value N8_69026 = c.fn->held_()[4]; const Value near15_69034 = c.fn->held_()[5]; const Value far8_69035 = c.fn->held_()[6]; const Value pit3_69040 = c.fn->held_()[7];  Value h4_69220 = c[0]; 
double X_69221 = (S03_69025 + ({ Value t161601 = ({ const Value t161600[] = {Value(0.0)}; call(h4_69220, undefined, t161600, uint32_t(1)); }); (num(t161601) * G.CELL6_1813); })); double l_69222 = (6.0 + (20.0 * Jpow(num(({ const Value t161602[] = {Value(1.0)}; call(h4_69220, undefined, t161602, uint32_t(1)); })), 1.4))); double side8_69223 = (less(({ const Value t161603[] = {Value(2.0)}; call(h4_69220, undefined, t161603, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t161606 = f10805(Value(X_69221), Value((X_69221 + l_69222)), free4_69033, N8_69026); !truthy(t161606) ? t161606 : Value(!truthy(({ const Value t161604 = self; ({ const Value t161605[] = {Value(X_69221), Value((X_69221 + l_69222)), Value(side8_69223)}; invoke(t161604, NM(474), SITE(100894), t161605, uint32_t(3)); }); }))); }))) {
(void)({ double t161609 = (0.4 + (0.9 * num(({ const Value t161607[] = {Value(3.0)}; call(h4_69220, undefined, t161607, uint32_t(1)); })))); f10803(4.0, X_69221, l_69222, t161609, side8_69223, h4_69220, made(SHAPE(1489), {Value((0.75 + ((0.25 * num(({ const Value t161608[] = {Value(5.0)}; call(h4_69220, undefined, t161608, uint32_t(1)); }))) * dry6_69219)))}), near15_69034, far8_69035, pit3_69040); });
}
return undefined;
}
// dab 56396
Value w10826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69291 = c[0]; Value o_69292 = c[1]; Value r4_69293 = c[2]; Value long4_69294 = c[3]; Value id_69295 = c[4]; 
Value c2_69296 = Value(array()); Value p_69297 = Value(array()); double n3_69298 = 7.0;
{ double i_69299 = 0.0;
for (; (i_69299 < n3_69298); (i_69299 = (i_69299 + 1.0))) {
{
double a2_69300 = ((({ double t161688 = i_69299; (t161688 + (0.3 * num(({ const Value t161686 = self; ({ const Value t161687[] = {Value(204.0), id_69295, Value(i_69299)}; invoke(t161686, NM(140), SITE(100914), t161687, uint32_t(3)); }); })))); }) / n3_69298) * 6.283); double q2_69301 = (num(r4_69293) * (0.74 + (0.42 * num(({ const Value t161689 = self; ({ const Value t161690[] = {Value(205.0), id_69295, Value(i_69299)}; invoke(t161689, NM(140), SITE(100915), t161690, uint32_t(3)); }); })))));
(void)({ const Value t161691 = c2_69296; ({ const Value t161692[] = {listed({add(X_69291, Value(((std::cos(a2_69300) * q2_69301) * num(long4_69294)))), add(o_69292, Value((num(({ const Value t161693[] = {Value(a2_69300)}; call(G.sin2_1825, undefined, t161693, uint32_t(1)); })) * q2_69301)))})}; invoke(t161691, NM(2), SITE(100916), t161692, uint32_t(1)); }); });
}
} }
{ Box* i_69302 = box(Value(0.0));
for (bool t161694 = false;; t161694 = true) { if (t161694) { i_69302 = box(i_69302->v); (i_69302->v = Value((num(i_69302->v) + 1.0)));
 } if (!less(i_69302->v, Value(n3_69298), 0)) break;
{
Value a2_69303 = element(c2_69296, i_69302->v); Value b_69304 = element(c2_69296, Jmod(num(add(i_69302->v, Value(1.0))), n3_69298));
for (Walk t161695(listed({Value(0.2), Value(0.5), Value(0.8)})); t161695.next();) { Value u_69305 = t161695.now();
(void)({ const Value t161696 = p_69297; ({ const Value t161697[] = {(equal(u_69305, Value(0.5)) ? ({ const Value t161698 = a2_69303; ({ const Value t161699[] = {Value(function(w10827, "", 2, {b_69304, c2_69296, Value(reinterpret_cast<uint64_t>(i_69302), 0), Value(n3_69298)}, 2))}; invoke(t161698, NM(16), SITE(100917), t161699, uint32_t(1)); }); }) : ({ const Value t161700 = a2_69303; ({ const Value t161701[] = {Value(function(w10828, "", 2, {b_69304, u_69305, c2_69296, Value(reinterpret_cast<uint64_t>(i_69302), 0), Value(n3_69298)}, 2))}; invoke(t161700, NM(16), SITE(100918), t161701, uint32_t(1)); }); }))}; invoke(t161696, NM(2), SITE(100919), t161697, uint32_t(1)); }); });
}
}
} }
return p_69297;
}
// crouch 56602
Value w10889(const Call& c) { Globals& G = *now_; (void)c;     Value t_69498 = c[0]; 
return made(SHAPE(1703), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t162049[] = {Value((num(t_69498) * 5.0))}; call(G.sin3_1842, undefined, t162049, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// shove 56684
Value w10931(const Call& c) { (void)c;     Value t_69553 = c[0]; 
return made(SHAPE(1719), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// write 56700
Value w10947(const Call& c) { Globals& G = *now_; (void)c;     Value t_69564 = c[0]; 
return made(SHAPE(1697), {listed({Value((0.3 + (0.02 * num(({ const Value t162162[] = {Value((num(t_69564) * 14.0))}; call(G.sin3_1842, undefined, t162162, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// wai 56704
Value w10951(const Call& c) { Globals& G = *now_; (void)c;     Value t_69567 = c[0]; 
return made(SHAPE(1722), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t162165[] = {t_69567, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1853, undefined, t162165, uint32_t(4)); })))), Value((0.1 * num(({ const Value t162166[] = {t_69567, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1853, undefined, t162166, uint32_t(4)); }))))});
}
// cradle 56706
Value w10953(const Call& c) { Globals& G = *now_; (void)c;     Value t_69569 = c[0]; 
return made(SHAPE(1723), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t162169[] = {Value((num(t_69569) * 1.8))}; call(G.sin3_1842, undefined, t162169, uint32_t(1)); })))), Value(0.3)});
}
// r 62595
Value w11230(const Call& c) { Globals& G = *now_; (void)c;   const Value i_70635 = c.fn->held_()[0];  Value n3_70645 = c[0]; 
return ({ const Value t164754[] = {({ const Value t164755 = get(i_70635, NM(492), SITE(102594)); truthy(t164755) ? t164755 : Value(1.0); }), n3_70645}; call(G.hash_268, undefined, t164754, uint32_t(2)); });
}
// function 63075
Value w11280(const Call& c) { (void)c;   Box* plan9_70849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_70811 = c.fn->held_()[1];  Value t_70872 = c[0]; 
return ({ const Value t165699 = ({ const Value t165696 = get(plan9_70849->v, NM(117), SITE(103478)); ({ const Value t165697[] = {Value(function(w11281, "", 1, {t_70872}, 2))}; invoke(t165696, NM(73), SITE(103479), t165697, uint32_t(1)); }); }); !truthy(t165699) ? t165699 : Value(!({ Value t165698 = get(g_70811, NM(476), SITE(103480)); f1163(t165698, get(t_70872, NM(476), SITE(103481)), Value((-0.1)), undefined); })); });
}
// merge 63169
Value w11288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70904 = c[0]; Value i_70905 = c[1]; Value dt_70906 = c[2]; 
if (truthy(({ const Value t165744 = get(g_70904, NM(530), SITE(103528)); truthy(t165744) ? t165744 : Value(!truthy(({ Value t165742; t165742 = ({ const Value t165743 = get(self, NM(695), SITE(103529)); if (t165743.none()) goto L165741; get(t165743, NM(117), SITE(103530)); }); L165741: t165742; }))); }))) {
return Value(true);
}
(void)({ const Value t165747 = ({ Value t165746 = ({ const Value t165745 = get(g_70904, NM(1567), SITE(103531)); truthy(t165745) ? t165745 : Value(0.0); }); add(t165746, (less(get(g_70904, NM(296), SITE(103532)), Value(0.5), 0) ? dt_70906 : Value(0.0))); }); set(g_70904, NM(1567), t165747, SITE(103533)); t165747; });
if (less(get(g_70904, NM(1567), SITE(103534)), Value(25.0), 1)) {
return Value(({ const bool t165748 = true; set(g_70904, NM(530), Value(t165748), SITE(103535)); t165748; }));
}
for (Walk t165749(get(get(self, NM(695), SITE(103536)), NM(117), SITE(103537))); t165749.next();) { Value o_70907 = t165749.now();
if (((less(get(o_70907, NM(370), SITE(103538)), Value(0.0), 1) && less(({ const Value t165750 = get(o_70907, NM(81), SITE(103539)); !t165750.none() ? t165750 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_70907, NM(780), SITE(103540))))) {
{
Value m3_70908 = add(({ Value t165751 = get(i_70905, NM(103), SITE(103541)); add(t165751, get(G.STOP_1480, NM(123), SITE(103542))); }), Value(90.0)); double his2_70909 = ({ double t165752 = (num(m3_70908) - num(get(o_70907, NM(103), SITE(103543)))); (t165752 / Jmax(4.0, num(get(o_70907, NM(296), SITE(103544))))); }); double mine7_70910 = ({ double t165753 = (num(m3_70908) - num(get(g_70904, NM(103), SITE(103545)))); (t165753 / Jmax(9.0, num(add(get(g_70904, NM(296), SITE(103546)), Value(5.0))))); });
if (((less(get(o_70907, NM(103), SITE(103547)), m3_70908, 0) && (his2_70909 < (mine7_70910 + 1.5))) && ({ Value t165754 = get(o_70907, NM(103), SITE(103548)); less(t165754, Value((num(get(g_70904, NM(103), SITE(103549))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t165756 = get(g_70904, NM(103), SITE(103551)); less(t165756, add(get(i_70905, NM(103), SITE(103552)), Value(140.0)), 1); }) ? ({ const bool t165755 = true; set(g_70904, NM(530), Value(t165755), SITE(103550)); t165755; }) : true));
}
// door 64948
Value w11339(const Call& c) { (void)c;     Value S44_71062 = c[0]; 
return ({ const Value t166411 = get(get(S44_71062, NM(1136), SITE(104031)), NM(1073), SITE(104032)); !t166411.none() ? t166411 : get(S44_71062, NM(7), SITE(104033)); });
}
// function 68690
static Sleeper g11457(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71389 = c[0]; 
Value s2_71390 = ({ const Value t168560 = S44_71389; ({ const Value t168561[] = {TX(13), TX(9)}; invoke(t168560, NM(1128), SITE(105566), t168561, uint32_t(2)); }); }); Value a2_71391 = ({ const Value t168562 = S44_71389; ({ const Value t168563[] = {TX(1363), s2_71390}; invoke(t168562, NM(1129), SITE(105567), t168563, uint32_t(2)); }); });
(void)({ const Value t168564 = TX(11937); set(a2_71391, NM(84), t168564, SITE(105568)); t168564; });
(void)({ const Value t168566 = ({ const Value t168565 = TX(1375); set(a2_71391, NM(361), t168565, SITE(105569)); t168565; }); set(a2_71391, NM(723), t168566, SITE(105570)); t168566; });
(void)(co_await Each{({ const Value t168567 = a2_71391; ({ const Value t168568[] = {get(S44_71389, NM(7), SITE(105571)), get(S44_71389, NM(493), SITE(105572)), made(SHAPE(275), {Value(true), Value(0.8)})}; invoke(t168567, NM(1127), SITE(105573), t168568, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168569 = a2_71391; ({ const Value t168570[] = {TX(1375), Value(3.0)}; invoke(t168569, NM(1131), SITE(105574), t168570, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168571 = a2_71391; ({ const Value t168572[] = {TX(1375), Value(3.0), made(SHAPE(272), {Value((-num(get(a2_71391, NM(370), SITE(105575)))))})}; invoke(t168571, NM(1131), SITE(105576), t168572, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168573 = a2_71391; ({ const Value t168574[] = {Value((equal(s2_71390, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(275), {Value(true), Value(0.8)})}; invoke(t168573, NM(143), SITE(105577), t168574, uint32_t(2)); }); })});
co_return undefined;
}
Value w11457(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11457(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moved 69545
Value w11480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_71484 = c[0]; Value v_71485 = c[1]; 
(void)({ const Value t168866 = add(({ const Value t168865 = get(self, NM(474), SITE(105821)); truthy(t168865) ? t168865 : Value(0.0); }), q2_71484); set(self, NM(474), t168866, SITE(105822)); t168866; });
(void)({ const bool t168867 = less(v_71485, Value(2.4), 1); set(self, NM(617), Value(t168867), SITE(105823)); t168867; });
(void)({ const Value t168874 = (truthy(get(self, NM(1152), SITE(105831))) ? get(self, NM(474), SITE(105824)) : Value(({ double t168873 = ({ double t168871 = ({ Value t168870 = get(self, NM(474), SITE(105825)); (num(t168870) / ({ double t168869 = (truthy(get(self, NM(617), SITE(105826))) ? 1.05 : 0.72); (t168869 * (truthy(({ const Value t168868 = get(get(self, NM(1083), SITE(105827)), NM(1126), SITE(105828)); !truthy(t168868) ? t168868 : Value(!truthy(get(self, NM(664), SITE(105829)))); })) ? 1.5 : 1.0)); })); }); (t168871 * num(G.PI8_2192)); }); (t168873 / num(({ const Value t168872 = get(self, NM(152), SITE(105830)); truthy(t168872) ? t168872 : Value(1.0); }))); }))); set(self, NM(496), t168874, SITE(105832)); t168874; });
return undefined;
}
// siren 70910
Value w11697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72446 = c[0]; Value a2_72447 = c[1]; Value x_72448 = c[2]; Value y_72449 = c[3]; Value m3_72450 = c[4]; 
Value P15_72451 = ({ const Value t171049[] = {K2_72446, a2_72447, x_72448, y_72449, m3_72450}; call(G.pen2_2212, undefined, t171049, uint32_t(5)); }); bool b_72452 = (Jmod((num(get(K2_72446, NM(502), SITE(107563))) * 3.0), 1.0) < 0.5);
for (Walk t171050(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_72452 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t171050.next();) { const Value t171051 = listOf(t171050.now()); Value d_72453 = element(t171051, 0.0); Value q2_72454 = element(t171051, 1.0);
{
(void)({ const Value t171052 = P15_72451; ({ const Value t171053[] = {d_72453, ({ const Value t171054 = get(a2_72447, NM(140), SITE(107564)); truthy(t171054) ? t171054 : Value(1.55); }), Value(0.5), ({ const Value t171055 = K2_72446; ({ const Value t171056[] = {q2_72454, Value(((less(d_72453, Value(0.0), 1) == b_72452) ? 0.3 : 0.08))}; invoke(t171055, NM(555), SITE(107565), t171056, uint32_t(2)); }); }), Value(false)}; invoke(t171052, NM(349), SITE(107566), t171053, uint32_t(5)); }); });
(void)({ const Value t171057 = P15_72451; ({ const Value t171058[] = {d_72453, ({ const Value t171059 = get(a2_72447, NM(140), SITE(107567)); truthy(t171059) ? t171059 : Value(1.55); }), Value(0.09), ({ const Value t171060 = K2_72446; ({ const Value t171061[] = {q2_72454, Value(((less(d_72453, Value(0.0), 1) == b_72452) ? 1.0 : 0.4))}; invoke(t171060, NM(555), SITE(107568), t171061, uint32_t(2)); }); }), Value(false)}; invoke(t171057, NM(349), SITE(107569), t171058, uint32_t(5)); }); });
}
}
return undefined;
}
// stand 72618
Value w11831(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_2418;
}
// cbs 72892
Value w11858(const Call& c) { Globals& G = *now_; (void)c;     Value build9_72952 = c[0]; Value W9_72953 = c[1]; Value r4_72954 = c[2]; Value p_72955 = c[3]; Value l_72956 = c[4]; Value foot8_72957 = c[5]; 
Value age2_72958 = ({ const Value t172270 = ({ Value t172268; t172268 = ({ const Value t172269 = p_72955; if (t172269.none()) goto L172267; get(t172269, NM(1236), SITE(108513)); }); L172267: t172268; }); !t172270.none() ? t172270 : Value(1.0); }); Value how_72959 = made(SHAPE(1821), {Value(3.0), Value(7.0), foot8_72957, Value(1.0), Value(function(w11859, "calm", 2, {}, 2))});
if (equal(build9_72952, Value(1.0))) {
{
Value lean6_72968 = (less(call(r4_72954, undefined, nullptr, uint32_t(0)), Value(0.65), 0) ? ({ const Value t172271[] = {Value((-0.62)), Value((-0.26))}; call(r4_72954, undefined, t172271, uint32_t(2)); }) : ({ const Value t172272[] = {Value((-0.08)), Value(0.06)}; call(r4_72954, undefined, t172272, uint32_t(2)); })); Value k2_72969 = (less(age2_72958, Value(0.3), 0) ? ({ const Value t172273[] = {Value(0.74), Value(0.86)}; call(r4_72954, undefined, t172273, uint32_t(2)); }) : Value(0.87)); double wa2_72970 = (num(W9_72953) * num(({ const Value t172274[] = {Value(0.13), Value(0.18)}; call(r4_72954, undefined, t172274, uint32_t(2)); }))); double x2_72971 = ({ double t172275 = (num(W9_72953) * 0.5); (t172275 - (num(lean6_72968) * 0.38)); }); double n3_72972 = (1.0 + double(i32((num(call(r4_72954, undefined, nullptr, uint32_t(0))) * 2.4)) | i32(0.0)));
(void)({ double t172277 = (num(k2_72969) - num(foot8_72957)); f1962(l_72956, r4_72954, Value(x2_72971), foot8_72957, Value(t172277), Value(wa2_72970), ({ const Value t172276[] = {Value(3.0), Value(5.2)}; call(r4_72954, undefined, t172276, uint32_t(2)); }), lean6_72968, undefined); });
{ double i_72973 = 0.0;
for (; (i_72973 < n3_72972); (i_72973 = (i_72973 + 1.0))) {
{
double d_72974 = (less(call(r4_72954, undefined, nullptr, uint32_t(0)), Value(0.72), 0) ? 1.0 : (-1.0)); Value t_72975 = ({ const Value t172279[] = {Value(0.16), Value(0.52)}; call(r4_72954, undefined, t172279, uint32_t(2)); });
(void)({ Value t172285 = ({ const Value t172280[] = {Value((x2_72971 + ((d_72974 * wa2_72970) * num(({ const Value t172281[] = {Value(0.8), Value(1.5)}; call(r4_72954, undefined, t172281, uint32_t(2)); }))))), Value((num(W9_72953) * 0.15)), Value((num(W9_72953) * 0.85))}; call(G.clamp4_264, undefined, t172280, uint32_t(3)); }); double t172286 = (wa2_72970 * num(({ const Value t172282[] = {Value(0.38), Value(0.64)}; call(r4_72954, undefined, t172282, uint32_t(2)); }))); Value t172287 = ({ const Value t172283[] = {Value(1.6), Value(2.6)}; call(r4_72954, undefined, t172283, uint32_t(2)); }); double t172288 = (num(lean6_72968) * 0.8); f1962(l_72956, r4_72954, t172285, foot8_72957, t_72975, Value(t172286), t172287, Value(t172288), ({ const Value t172284[] = {Value((-0.05)), Value(0.12)}; call(r4_72954, undefined, t172284, uint32_t(2)); })); });
}
} }
(void)({ const Value t172289[] = {l_72956, r4_72954, Value((num(W9_72953) * num(({ const Value t172290[] = {Value(0.1), Value(0.22)}; call(r4_72954, undefined, t172290, uint32_t(2)); })))), Value((num(W9_72953) * num(({ const Value t172291[] = {Value(0.76), Value(0.9)}; call(r4_72954, undefined, t172291, uint32_t(2)); })))), foot8_72957, ({ const Value t172292[] = {Value(0.04), Value(0.08)}; call(r4_72954, undefined, t172292, uint32_t(2)); }), Value(9.0)}; call(G.bank2_2274, undefined, t172289, uint32_t(7)); });
return listed({({ const Value t172293[] = {l_72956, p_72955, Value(x2_72971), foot8_72957}; call(G.grown3_2275, undefined, t172293, uint32_t(4)); }), how_72959, made(SHAPE(1822), {foot8_72957, Value(0.95), Value(0.12), Value(0.42), Value(0.5), Value((x2_72971 + (num(lean6_72968) * (num(k2_72969) - num(foot8_72957))))), Value((wa2_72970 * 0.8)), k2_72969, listed({({ const Value t172294[] = {Value(0.16), Value(0.34)}; call(r4_72954, undefined, t172294, uint32_t(2)); }), ({ const Value t172295[] = {Value(0.1), Value(0.22)}; call(r4_72954, undefined, t172295, uint32_t(2)); })}), (less(call(r4_72954, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t172296[] = {Value(0.5), Value(0.9)}; call(r4_72954, undefined, t172296, uint32_t(2)); }) : Value(0.0)), listed({Value(0.1), Value(0.8)})})});
}
}
if (equal(build9_72952, Value(2.0))) {
{
double n3_72976 = (3.0 + double(i32((num(call(r4_72954, undefined, nullptr, uint32_t(0))) * 2.8)) | i32(0.0))); Value top3_72977 = ({ const Value t172297[] = {Value(0.35), Value(0.65)}; call(r4_72954, undefined, t172297, uint32_t(2)); }); double x2_72978 = (num(W9_72953) * num(top3_72977));
{ double i_72979 = 0.0;
for (; (i_72979 < n3_72976); (i_72979 = (i_72979 + 1.0))) {
{
double u_72980 = (num(({ double t172300 = i_72979; add(Value(t172300), ({ const Value t172299[] = {Value(0.2), Value(0.8)}; call(r4_72954, undefined, t172299, uint32_t(2)); })); })) / n3_72976); double e_72981 = (1.0 - ({ double t172302 = std::fabs((u_72980 - num(top3_72977))); (t172302 * num(({ const Value t172301[] = {Value(1.35), Value(2.1)}; call(r4_72954, undefined, t172301, uint32_t(2)); }))); })); Value t_72982 = ({ const Value t172303[] = {Value((num(({ const Value t172304[] = {Value(0.62), Value(0.78)}; call(r4_72954, undefined, t172304, uint32_t(2)); })) * e_72981)), Value(0.13), Value(0.76)}; call(G.clamp4_264, undefined, t172303, uint32_t(3)); }); double wa2_72983 = ({ double t172306 = (num(W9_72953) * 0.24); Jmin(t172306, (num(t_72982) * num(({ const Value t172305[] = {Value(0.42), Value(0.62)}; call(r4_72954, undefined, t172305, uint32_t(2)); })))); });
(void)({ Value t172312 = ({ const Value t172307[] = {W9_72953, Value((num(W9_72953) * num(({ const Value t172308[] = {Value(0.1), Value(0.9), Value(u_72980)}; call(G.mix3_265, undefined, t172308, uint32_t(3)); })))), Value(wa2_72983)}; call(G.within3_2273, undefined, t172307, uint32_t(3)); }); Value t172313 = ({ const Value t172309[] = {Value(1.5), Value(2.1)}; call(r4_72954, undefined, t172309, uint32_t(2)); }); Value t172314 = ({ const Value t172310[] = {Value((-0.16)), Value(0.02)}; call(r4_72954, undefined, t172310, uint32_t(2)); }); f1962(l_72956, r4_72954, t172312, foot8_72957, t_72982, Value(wa2_72983), t172313, t172314, ({ const Value t172311[] = {Value((-0.08)), Value(0.12)}; call(r4_72954, undefined, t172311, uint32_t(2)); })); });
}
} }
(void)({ const Value t172315[] = {l_72956, r4_72954, Value((num(W9_72953) * 0.08)), Value((num(W9_72953) * 0.92)), foot8_72957, ({ const Value t172316[] = {Value(0.1), Value(0.16)}; call(r4_72954, undefined, t172316, uint32_t(2)); }), Value(std::ceil((num(W9_72953) * 7.0)))}; call(G.bank2_2274, undefined, t172315, uint32_t(7)); });
return listed({({ const Value t172317[] = {l_72956, p_72955, Value(x2_72978), foot8_72957}; call(G.grown3_2275, undefined, t172317, uint32_t(4)); }), made(SHAPE(1823), {Value(3.0), Value(6.0), Value(0.014), foot8_72957, Value(1.35)}), made(SHAPE(1824), {foot8_72957, Value(0.45), Value(0.42), Value(0.4), Value(0.62), Value(0.42), Value(x2_72978), Value((num(W9_72953) * 0.15)), Value(0.74), listed({Value(0.2), Value(0.2)}), Value(0.0), listed({Value(0.0), Value(1.0)})})});
}
}
Value far8_72960 = call(r4_72954, undefined, nullptr, uint32_t(0)); double x_72961 = (num(W9_72953) * num((less(far8_72960, Value(0.4), 0) ? ({ const Value t172318[] = {Value(0.6), Value(0.72)}; call(r4_72954, undefined, t172318, uint32_t(2)); }) : (less(far8_72960, Value(0.7), 0) ? ({ const Value t172319[] = {Value(0.4), Value(0.52)}; call(r4_72954, undefined, t172319, uint32_t(2)); }) : ({ const Value t172320[] = {Value(0.46), Value(0.58)}; call(r4_72954, undefined, t172320, uint32_t(2)); }))))); Value wa_72962 = ({ const Value t172321[] = {Value(0.27), Value(0.4)}; call(r4_72954, undefined, t172321, uint32_t(2)); }); Value k_72963 = (less(age2_72958, Value(0.5), 0) ? ({ const Value t172322[] = {Value(0.72), Value(0.82)}; call(r4_72954, undefined, t172322, uint32_t(2)); }) : Value(0.87));
(void)({ const Value t172323[] = {l_72956, r4_72954, Value((x_72961 - (num(wa_72962) * num(({ const Value t172324[] = {Value(1.7), Value(2.3)}; call(r4_72954, undefined, t172324, uint32_t(2)); }))))), Value((x_72961 + (num(wa_72962) * num(({ const Value t172325[] = {Value(1.7), Value(2.3)}; call(r4_72954, undefined, t172325, uint32_t(2)); }))))), foot8_72957, ({ const Value t172326[] = {Value(0.05), Value(0.09)}; call(r4_72954, undefined, t172326, uint32_t(2)); }), Value(22.0)}; call(G.bank2_2274, undefined, t172323, uint32_t(7)); });
(void)({ double t172329 = (num(k_72963) - num(foot8_72957)); double t172330 = (3.0 + double(i32((num(call(r4_72954, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value t172331 = ({ const Value t172327[] = {Value((-0.14)), Value(0.02)}; call(r4_72954, undefined, t172327, uint32_t(2)); }); f1963(l_72956, r4_72954, x_72961, foot8_72957, Value(t172329), wa_72962, t172330, t172331, W9_72953, ({ const Value t172328[] = {Value((-0.3)), Value(0.2)}; call(r4_72954, undefined, t172328, uint32_t(2)); })); });
double right2_72964 = (less(call(r4_72954, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 1.0 : (-1.0)); double m3_72965 = (2.0 + double(i32((num(call(r4_72954, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)));
{ double i_72984 = 0.0;
for (; (i_72984 < m3_72965); (i_72984 = (i_72984 + 1.0))) {
{
double u_72985 = (num(({ double t172334 = i_72984; add(Value(t172334), ({ const Value t172333[] = {Value(0.1), Value(0.9)}; call(r4_72954, undefined, t172333, uint32_t(2)); })); })) / m3_72965);
(void)({ Value t172343 = ({ const Value t172335[] = {Value((x_72961 + ((right2_72964 * num(wa_72962)) * (1.0 + (1.3 * u_72985))))), Value((num(W9_72953) * 0.08)), Value((num(W9_72953) * 0.92))}; call(G.clamp4_264, undefined, t172335, uint32_t(3)); }); double t172344 = ({ double t172339 = ({ double t172337 = (num(k_72963) - num(foot8_72957)); (t172337 * num(({ const Value t172336[] = {Value(0.62), Value(0.14), Value(u_72985)}; call(G.mix3_265, undefined, t172336, uint32_t(3)); }))); }); (t172339 * num(({ const Value t172338[] = {Value(0.6), Value(1.15)}; call(r4_72954, undefined, t172338, uint32_t(2)); }))); }); double t172345 = (num(wa_72962) * num(({ const Value t172340[] = {Value(0.4), Value(0.18), Value(u_72985)}; call(G.mix3_265, undefined, t172340, uint32_t(3)); }))); Value t172346 = ({ const Value t172341[] = {Value(1.3), Value(2.0)}; call(r4_72954, undefined, t172341, uint32_t(2)); }); f1962(l_72956, r4_72954, t172343, foot8_72957, Value(t172344), Value(t172345), t172346, ({ const Value t172342[] = {Value((-0.2)), Value(0.0)}; call(r4_72954, undefined, t172342, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({({ const Value t172347[] = {l_72956, p_72955, Value(x_72961), foot8_72957}; call(G.grown3_2275, undefined, t172347, uint32_t(4)); }), how_72959, made(SHAPE(1822), {foot8_72957, Value(1.0), Value(0.1), Value(0.52), Value(0.5), Value(x_72961), wa_72962, k_72963, (less(far8_72960, Value(0.4), 0) ? listed({Value((x_72961 - (num(W9_72953) * 0.04))), Value((num(W9_72953) * num(({ const Value t172348[] = {Value(0.13), Value(0.2)}; call(r4_72954, undefined, t172348, uint32_t(2)); }))))}) : (less(far8_72960, Value(0.7), 0) ? listed({Value(({ double t172350 = (x_72961 - (num(W9_72953) * 0.04)); Jmin(t172350, (num(W9_72953) * num(({ const Value t172349[] = {Value(0.3), Value(0.42)}; call(r4_72954, undefined, t172349, uint32_t(2)); })))); })), Value(((num(W9_72953) * 0.95) - x_72961))}) : listed({Value((num(W9_72953) * num(({ const Value t172351[] = {Value(0.24), Value(0.34)}; call(r4_72954, undefined, t172351, uint32_t(2)); })))), Value((num(W9_72953) * num(({ const Value t172352[] = {Value(0.15), Value(0.24)}; call(r4_72954, undefined, t172352, uint32_t(2)); }))))}))), ({ const Value t172353[] = {Value(0.5), Value(1.1)}; call(r4_72954, undefined, t172353, uint32_t(2)); }), listed({({ const Value t172354[] = {Value((-0.2)), Value(0.5)}; call(r4_72954, undefined, t172354, uint32_t(2)); }), ({ const Value t172355[] = {Value(0.7), Value(1.15)}; call(r4_72954, undefined, t172355, uint32_t(2)); })})})});
}
// fog 73201
Value w11885(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73301 = c[0]; Value seed2_73302 = c[1]; Value ph_73303 = c[2]; 
Value s2_73304 = ({ const Value t172816[] = {seed2_73302, Value(5.0)}; call(G.hash_268, undefined, t172816, uint32_t(2)); }); Value s22_73305 = ({ const Value t172817[] = {seed2_73302, Value(6.0)}; call(G.hash_268, undefined, t172817, uint32_t(2)); });
return Value(function(w11886, "", 2, {s2_73304, ph_73303, s22_73305, W9_73301}, 2));
}
// as 73233
Value w11891(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73351 = c[0]; Value ph_73352 = c[1]; Value r4_73353 = c[2]; 
Value a2_73354 = ({ const Value t172868[] = {Value((-0.5)), Value(0.5)}; call(r4_73353, undefined, t172868, uint32_t(2)); }); double ca_73355 = std::cos(num(a2_73354)); double sa_73356 = std::sin(num(a2_73354)); Value s0_73357 = ({ const Value t172869[] = {s2_73351, Value(7.0)}; call(G.hash_268, undefined, t172869, uint32_t(2)); }); Value s1_73358 = ({ const Value t172870[] = {s2_73351, Value(8.0)}; call(G.hash_268, undefined, t172870, uint32_t(2)); });
return Value(function(w11892, "", 3, {Value(ca_73355), Value(sa_73356), s0_73357, s1_73358, ph_73352}, 2));
}
// DOM7 73483
Value w11910(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(108572)), NM(41), SITE(108573)))), TX(543))));
}
// edge7 75371
double f11996(double dir_73963, Value w_73948, Box* d_73950, Value top3_73951) { 
double x_73964 = 0.0;
while (((x_73964 < 110.0) && less(({ const Value t174689 = w_73948; ({ const Value t174690[] = {({ Value t174691 = get(d_73950->v, NM(103), SITE(110186)); add(t174691, Value((dir_73963 * x_73964))); })}; invoke(t174689, NM(42), SITE(110187), t174690, uint32_t(1)); }); }), top3_73951, 0))) {
(void)(x_73964 = (x_73964 + 2.0));
}
return x_73964;
}
// function 76833
Value w12118(const Call& c) { (void)c;   const double w_74655 = num(c.fn->held_()[0]);  Value q2_74656 = c[0]; 
return add(q2_74656, Value(w_74655));
}
// field 77534
Value w12162(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// function 78195
Value w12235(const Call& c) { (void)c;   const Value p_75635 = c.fn->held_()[0]; const Value l_75638 = c.fn->held_()[1];  Value q2_75639 = c[0]; Value n3_75640 = c[1]; 
return ({ const Value t178645 = p_75635; ({ const Value t178646[] = {q2_75639, Value(0.21), Value(({ double t178647 = (less(lengthOf(l_75638, SITE(113238)), Value(1.0), 1) ? 0.135 : 0.09); (t178647 - (num(n3_75640) * 0.085)); })), Value(((less(lengthOf(l_75638, SITE(113239)), Value(1.0), 1) || less(lengthOf(q2_75639, SITE(113240)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(4309)}; invoke(t178645, NM(174), SITE(113241), t178646, uint32_t(5)); }); });
}
// mouse 78274
Value w12249(const Call& c) { Globals& G = *now_; (void)c;     Value p_75686 = c[0]; Value t178775 = c[1]; if (t178775.undef()) t178775 = Value(object()); Value s2_75687 = t178775; 
double h4_75688 = ({ double t178777 = (std::sin((num(({ const Value t178776 = get(s2_75687, NM(174), SITE(113317)); truthy(t178776) ? t178776 : Value(0.0); })) * 30.0)) * 0.003); (t178777 * (truthy(get(s2_75687, NM(617), SITE(113318))) ? 1.0 : 0.0)); });
(void)({ const Value t178778 = p_75686; ({ const Value t178779[] = {TX(12214), Value(0.0), TX(12215), Value(0.006)}; invoke(t178778, NM(550), SITE(113319), t178779, uint32_t(4)); }); });
(void)({ const Value t178780 = p_75686; ({ const Value t178781[] = {glue({TX(12216), Value((0.036 + h4_75688)), TX(12217)}), TX(12218)}; invoke(t178780, NM(550), SITE(113320), t178781, uint32_t(2)); }); });
(void)({ const Value t178782 = p_75686; ({ const Value t178783[] = {Value(0.012), Value(0.036), Value(0.011), TX(12219)}; invoke(t178782, NM(171), SITE(113321), t178783, uint32_t(4)); }); });
(void)({ const Value t178784 = p_75686; ({ const Value t178785[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK6_2411, Value(0.0)}; invoke(t178784, NM(171), SITE(113322), t178785, uint32_t(5)); }); });
if (truthy(get(s2_75687, NM(3238), SITE(113323)))) {
(void)({ const Value t178786 = p_75686; ({ const Value t178787[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(12220), Value(1.0), Value(0.004)}; invoke(t178786, NM(61), SITE(113324), t178787, uint32_t(7)); }); });
}
return undefined;
}
// tintOf 80317
Value w12405(const Call& c) { (void)c;     Value a2_76359 = c[0]; Value b_76360 = c[1]; Value k_76361 = c[2]; 
double l_76362 = Jpow(({ double t180035 = (0.75 + (0.3963377774 * num(a2_76359))); (t180035 + (0.2158037573 * num(b_76360))); }), 3.0); double m3_76363 = Jpow(({ double t180036 = (0.75 - (0.1055613458 * num(a2_76359))); (t180036 - (0.0638541728 * num(b_76360))); }), 3.0); double s2_76364 = Jpow(({ double t180037 = (0.75 - (0.0894841775 * num(a2_76359))); (t180037 - (1.291485548 * num(b_76360))); }), 3.0); double r4_76365 = Jmax(0.02, (((4.0767416621 * l_76362) - (3.3077115913 * m3_76363)) + (0.2309699292 * s2_76364))); double g_76366 = Jmax(0.02, ((((-1.2684380046) * l_76362) + (2.6097574011 * m3_76363)) - (0.3413193965 * s2_76364))); double c2_76367 = Jmax(0.02, ((((-0.0041960863) * l_76362) - (0.7034186147 * m3_76363)) + (1.707614701 * s2_76364))); double y_76368 = (((0.2126 * r4_76365) + (0.7152 * g_76366)) + (0.0722 * c2_76367));
return listed({Value(Jpow((r4_76365 / y_76368), num(k_76361))), Value(Jpow((g_76366 / y_76368), num(k_76361))), Value(Jpow((c2_76367 / y_76368), num(k_76361)))});
}
// under5 80896
Value w12438(const Call& c) { (void)c;     Value K2_76478 = c[0]; Value P15_76479 = c[1]; Value f3_76480 = c[2]; 
if (truthy(get(K2_76478, NM(761), SITE(114207)))) {
(void)({ const Value t180292 = get(get(K2_76478, NM(761), SITE(114208)), NM(176), SITE(114209)); ({ const Value t180293[] = {f3_76480}; invoke(t180292, NM(2), SITE(114210), t180293, uint32_t(1)); }); });
} else {
(void)({ const Value t180294[] = {K2_76478, P15_76479}; call(f3_76480, undefined, t180294, uint32_t(2)); });
}
return undefined;
}
// function 81250
Value w12450(const Call& c) { (void)c;      
return made(SHAPE(1882), {({ const Value t180449 = ({ const Value t180448[] = {Value(1024.0)}; construct(global(NM(1403), SITE(114362)), t180448, uint32_t(1)); }); ({ const Value t180450[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t180449, NM(204), SITE(114363), t180450, uint32_t(1)); }); }), ({ const Value t180451[] = {Value(1024.0)}; construct(global(NM(205), SITE(114364)), t180451, uint32_t(1)); }), ({ const Value t180452[] = {Value(1024.0)}; construct(global(NM(77), SITE(114365)), t180452, uint32_t(1)); })});
}
// function 87464
Value w12580(const Call& c) { (void)c;   const double N8_77496 = num(c.fn->held_()[0]); const Value i_77487 = c.fn->held_()[1]; const double z1_77494 = num(c.fn->held_()[2]); const Value K2_77486 = c.fn->held_()[3]; const Value s0_77493 = c.fn->held_()[4]; const double dir_77489 = num(c.fn->held_()[5]);  Value __77505 = c[0]; Value e_77506 = c[1]; 
return f12579((num(e_77506) / N8_77496), i_77487, z1_77494, K2_77486, s0_77493, dir_77489);
}
// apres 87947
Value w12636(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77784 = c[0]; Value i_77785 = c[1]; Value T6_77786 = c[2]; 
Value P15_77787 = f477(K2_77784, T6_77786, undefined); Value sd_77788 = get(i_77785, NM(492), SITE(116209));
(void)({ Value t183517 = ({ const Value t183513 = P15_77787; ({ const Value t183514[] = {Value((-19.0))}; invoke(t183513, NM(477), SITE(116210), t183514, uint32_t(1)); }); }); Value t183518 = ({ const Value t183515 = P15_77787; ({ const Value t183516[] = {Value(0.0)}; invoke(t183515, NM(560), SITE(116211), t183516, uint32_t(1)); }); }); Value t183519 = get(P15_77787, NM(302), SITE(116212)); f583(K2_77784, t183517, t183518, t183519, made(SHAPE(504), {Value(15.0), Value(1.0), sd_77788, Value(true)})); });
(void)({ const Value t183520 = P15_77787; ({ const Value t183521[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t183520, NM(476), SITE(116213), t183521, uint32_t(5)); }); });
(void)({ const Value t183522 = P15_77787; ({ const Value t183523[] = {(truthy(({ const Value t183524[] = {K2_77784}; call(G.snowy_2718, undefined, t183524, uint32_t(1)); })) ? TX(12336) : TX(12337)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t183522, NM(39), SITE(116214), t183523, uint32_t(5)); }); });
(void)({ const Value t183525 = P15_77787; ({ const Value t183526[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t183525, NM(476), SITE(116215), t183526, uint32_t(5)); }); });
(void)({ const Value t183527 = P15_77787; ({ const Value t183528[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED10_2712}; invoke(t183527, NM(562), SITE(116216), t183528, uint32_t(2)); }); });
(void)({ const Value t183529 = P15_77787; ({ const Value t183530[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P15_77787, NM(190), SITE(116217)), Value(1.0)}; invoke(t183529, NM(210), SITE(116218), t183530, uint32_t(3)); }); });
(void)({ const Value t183531 = P15_77787; ({ const Value t183532[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t183531, NM(210), SITE(116219), t183532, uint32_t(3)); }); });
(void)({ const Value t183533 = P15_77787; ({ const Value t183534[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t183533, NM(476), SITE(116220), t183534, uint32_t(5)); }); });
(void)({ const Value t183535 = P15_77787; ({ const Value t183536[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t183535, NM(476), SITE(116221), t183536, uint32_t(5)); }); });
{ double e_77789 = 0.0;
for (; (e_77789 <= 12.0); (e_77789 = (e_77789 + 1.0))) {
(void)({ const Value t183538 = P15_77787; ({ const Value t183539[] = {Value((1.8 + (e_77789 * 1.2))), Value(2.45), Value(2.0), ({ Value t183540 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t183540, Jmod(e_77789, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t183538, NM(133), SITE(116222), t183539, uint32_t(6)); }); });
} }
(void)({ const Value t183541 = P15_77787; ({ const Value t183542[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM4_1157, Value(0.42), Value(0.3)}; invoke(t183541, NM(572), SITE(116223), t183542, uint32_t(6)); }); });
(void)({ const Value t183543 = P15_77787; ({ const Value t183544[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM4_1157, Value(0.3), Value(0.3)}; invoke(t183543, NM(572), SITE(116224), t183544, uint32_t(6)); }); });
if ((less(get(get(K2_77784, NM(501), SITE(116225)), NM(489), SITE(116226)), Value(0.5), 0) && less(get(K2_77784, NM(488), SITE(116227)), Value(9.5), 1))) {
{
double busy3_77790 = (truthy(({ const Value t183545[] = {K2_77784}; call(G.snowy_2718, undefined, t183545, uint32_t(1)); })) ? ((less(get(K2_77784, NM(488), SITE(116228)), Value(14.5), 1) && less(get(K2_77784, NM(488), SITE(116229)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_77791 = 0.0;
for (; (e_77791 < busy3_77790); (e_77791 = (e_77791 + 1.0))) {
(void)({ const Value t183547 = K2_77784; ({ const Value t183548[] = {Value(({ double t183551 = ({ double t183549 = (num(get(i_77785, NM(103), SITE(116230))) - 2.0); (t183549 + (e_77791 * 1.45)); }); (t183551 + (0.5 * num(({ const Value t183550[] = {sd_77788, Value(e_77791)}; call(G.hash_268, undefined, t183550, uint32_t(2)); })))); })), Value(({ double t183552 = (num(get(i_77785, NM(493), SITE(116231))) - 1.4); (t183552 - (Jmod(e_77791, 3.0) * 0.7)); })), ({ Obj* t183553 = object(7); copyInto(t183553, ({ const Value t183554 = K2_77784; ({ const Value t183555[] = {Value(double(i32(num(add(sd_77788, Value((e_77791 * 5.0))))) & i32(4095.0)))}; invoke(t183554, NM(631), SITE(116232), t183555, uint32_t(1)); }); })); t183553->put(NM(370), Value((truthy(double(i32(e_77791) & i32(1.0))) ? 1.0 : (-1.0)))); t183553->put(NM(361), (truthy(({ const Value t183558 = ({ const Value t183556[] = {K2_77784}; call(G.snowy_2718, undefined, t183556, uint32_t(1)); }); !truthy(t183558) ? t183558 : Value((std::sin(({ double t183557 = (num(get(K2_77784, NM(502), SITE(116233))) * 3.4); (t183557 + (e_77791 * 1.7)); })) > 0.55)); })) ? TX(1413) : ((Jmod(e_77791, 4.0) == 2.0) ? TX(1320) : TX(500)))); t183553->put(NM(801), TX(1497)); t183553->put(NM(84), (truthy(double(i32(e_77791) & i32(1.0))) ? TX(1074) : ({ 0.0; undefined; }))); t183553->put(NM(297), Value((truthy(({ const Value t183559[] = {K2_77784}; call(G.snowy_2718, undefined, t183559, uint32_t(1)); })) ? 3.0 : 0.0))); t183553->put(NM(469), ({ Value t183560 = G.CAPS_2714; element(t183560, Jmod(e_77791, 6.0)); })); Value{t183553}; })}; invoke(t183547, NM(505), SITE(116234), t183548, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t183561[] = {K2_77784}; call(G.snowy_2718, undefined, t183561, uint32_t(1)); }))) {
(void)({ const Value t183562 = P15_77787; ({ const Value t183563[] = {({ const Value t183564 = global(NM(122), SITE(116235)); ({ const Value t183565[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w12637, "", 2, {}, 2))}; invoke(t183564, NM(123), SITE(116236), t183565, uint32_t(2)); }); }), ({ Value t183566 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t183566, double(i32(num(sd_77788)) & i32(1.0))); }), Value(1.1)}; invoke(t183562, NM(210), SITE(116237), t183563, uint32_t(3)); }); });
}
return undefined;
}
// warm6 88681
Value w12727(const Call& c) { (void)c;     Value K2_78117 = c[0]; 
return Value(less(get(get(K2_78117, NM(501), SITE(116598)), NM(490), SITE(116599)), Value(11.0), 1));
}
// function 89000
Value w12763(const Call& c) { (void)c;   const Value l_78313 = c.fn->held_()[0]; const Value c2_78314 = c.fn->held_()[1]; const Value T6_78310 = c.fn->held_()[2];  const Value t184531 = listOf(c[0]); Value x_78319 = element(t184531, 0.0); Value y_78320 = element(t184531, 1.0); Value e_78321 = c[1]; 
if (truthy(e_78321)) {
{
const Value t184532 = listOf(element(l_78313, (num(e_78321) - 1.0))); Value a2_78322 = element(t184532, 0.0); Value b_78323 = element(t184532, 1.0);
(void)({ const Value t184533 = c2_78314; ({ const Value t184534[] = {Value((num(add(a2_78322, x_78319)) / 2.0)), Value(({ double t184535 = (num(add(b_78323, y_78320)) / 2.0); (t184535 + (0.3 * num(get(T6_78310, NM(302), SITE(116846))))); })), x_78319, y_78320}; invoke(t184533, NM(327), SITE(116847), t184534, uint32_t(4)); }); });
}
} else {
(void)({ const Value t184536 = c2_78314; ({ const Value t184537[] = {x_78319, y_78320}; invoke(t184536, NM(326), SITE(116848), t184537, uint32_t(2)); }); });
}
return undefined;
}
// ocotillo 89714
Value w12838(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78622 = c[0]; 
Value m3_78623 = Value(array()); double n3_78624 = 7.0;
{ double i_78625 = 0.0;
for (; (i_78625 < n3_78624); (i_78625 = (i_78625 + 1.0))) {
{
double a2_78626 = ({ double t185165 = ((i_78625 - ((n3_78624 - 1.0) / 2.0)) * 0.19); (t185165 + (0.08 * (num(({ const Value t185164[] = {s2_78622, Value(i_78625)}; call(G.hash_268, undefined, t185164, uint32_t(2)); })) - 0.5))); }); double L5_78627 = (0.74 + (0.26 * num(({ const Value t185166[] = {s2_78622, Value(i_78625), Value(2.0)}; call(G.hash_268, undefined, t185166, uint32_t(3)); })))); double x_78628 = (std::sin(a2_78626) * L5_78627); double y_78629 = (std::cos(a2_78626) * L5_78627);
(void)({ const Value t185167 = m3_78623; ({ const Value t185168[] = {({ const Value t185169[] = {Value(0.0), Value(0.0), Value((x_78628 * 0.5)), Value((y_78629 * 0.56)), Value(0.008)}; call(G.stick_2833, undefined, t185169, uint32_t(5)); }), ({ const Value t185170[] = {Value((x_78628 * 0.5)), Value((y_78629 * 0.56)), Value(x_78628), Value(y_78629), Value(0.008), Value(0.011)}; call(G.stick_2833, undefined, t185170, uint32_t(6)); })}; invoke(t185167, NM(2), SITE(117233), t185168, uint32_t(2)); }); });
}
} }
return ({ const Value t185171[] = {m3_78623}; call(G.many_2831, undefined, t185171, uint32_t(1)); });
}
// head4 89761
Value w12843(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78659 = c[0]; Value x_78660 = c[1]; Value y_78661 = c[2]; Value r4_78662 = c[3]; Value n3_78663 = c[4]; 
Value l_78664 = Value(array());
{ double e_78665 = 0.0;
for (; less(Value(e_78665), n3_78663, 0); (e_78665 = (e_78665 + 1.0))) {
{
double a2_78666 = ({ double t185212 = (e_78665 / num(n3_78663)); (t185212 * G.TAU36_2817); }); double k_78667 = (num(r4_78662) * ({ double t185214 = (truthy(double(i32(e_78665) & i32(1.0))) ? 0.8 : 1.04); (t185214 + (0.14 * (num(({ const Value t185213[] = {s2_78659, Value(e_78665), n3_78663}; call(G.hash_268, undefined, t185213, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t185215 = l_78664; ({ const Value t185216[] = {listed({add(x_78660, Value((std::cos(a2_78666) * k_78667))), Value(Jmax(0.02, num(add(y_78661, Value(((std::sin(a2_78666) * k_78667) * 0.8))))))})}; invoke(t185215, NM(2), SITE(117243), t185216, uint32_t(1)); }); });
}
} }
return l_78664;
}
// giant 90672
Value w12897(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78997 = c[0]; Value i_78998 = c[1]; Value T6_78999 = c[2]; 
const Value t186294 = T6_78999; needObject(t186294); Value r4_79000 = get(t186294, NM(61), SITE(117840)); Value P15_79001 = ({ const Value t186295[] = {K2_78997, get(T6_78999, NM(477), SITE(117841)), add(get(T6_78999, NM(8), SITE(117842)), Value(1.0)), Value((num(get(T6_78999, NM(302), SITE(117843))) * 1.02)), get(T6_78999, NM(49), SITE(117844))}; call(G.pen4_2825, undefined, t186295, uint32_t(5)); }); Value mat5_79002 = ({ const Value t186296[] = {K2_78997}; call(G.near5_2823, undefined, t186296, uint32_t(1)); }); const Value t186297 = K2_78997; needObject(t186297); Value c2_79003 = get(t186297, NM(186), SITE(117845)); Value sh4_79004 = ({ const Value t186298[] = {({ Value t186300 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t186300, double(i32((num(({ const Value t186299[] = {Value(1.0)}; call(r4_79000, undefined, t186299, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_79002, undefined, t186298, uint32_t(1)); }); Value jean_79005 = ({ const Value t186301[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_79002, undefined, t186301, uint32_t(1)); }); Value skin4_79006 = ({ const Value t186302[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_79002, undefined, t186302, uint32_t(1)); }); Value tan_79007 = ({ const Value t186303[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_79002, undefined, t186303, uint32_t(1)); });
(void)({ const double t186304 = 1.0; set(c2_79003, NM(290), Value(t186304), SITE(117846)); t186304; });
(void)({ const Value t186305 = P15_79001; ({ const Value t186306[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t186307[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_79002, undefined, t186307, uint32_t(1)); })}; invoke(t186305, NM(476), SITE(117847), t186306, uint32_t(5)); }); });
(void)({ const Value t186308 = P15_79001; ({ const Value t186309[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_79005}; invoke(t186308, NM(562), SITE(117848), t186309, uint32_t(2)); }); });
(void)({ const Value t186310 = P15_79001; ({ const Value t186311[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh4_79004}; invoke(t186310, NM(562), SITE(117849), t186311, uint32_t(2)); }); });
(void)({ const Value t186312 = P15_79001; ({ const Value t186313[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t186314[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_79002, undefined, t186314, uint32_t(1)); })}; invoke(t186312, NM(476), SITE(117850), t186313, uint32_t(5)); }); });
(void)({ const Value t186315 = P15_79001; ({ const Value t186316[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh4_79004, Value(Jmax(2.0, (0.62 * num(get(T6_78999, NM(302), SITE(117851))))))}; invoke(t186315, NM(210), SITE(117852), t186316, uint32_t(3)); }); });
(void)({ const Value t186317 = P15_79001; ({ const Value t186318[] = {Value(0.0), Value(7.5), Value(0.68), skin4_79006, Value(true)}; invoke(t186317, NM(349), SITE(117853), t186318, uint32_t(5)); }); });
(void)({ const Value t186319 = P15_79001; ({ const Value t186320[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_79007}; invoke(t186319, NM(562), SITE(117854), t186320, uint32_t(2)); }); });
if (less(({ const Value t186321[] = {Value(2.0)}; call(r4_79000, undefined, t186321, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t186322 = P15_79001; ({ const Value t186323[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t186324[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_79002, undefined, t186324, uint32_t(1)); }), Value(true)}; invoke(t186322, NM(349), SITE(117855), t186323, uint32_t(5)); }); });
(void)({ const Value t186325 = P15_79001; ({ const Value t186326[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t186327[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_79002, undefined, t186327, uint32_t(1)); }), Value(true)}; invoke(t186325, NM(349), SITE(117856), t186326, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t186328 = P15_79001; ({ const Value t186329[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t186330[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_79002, undefined, t186330, uint32_t(1)); })}; invoke(t186328, NM(562), SITE(117857), t186329, uint32_t(2)); }); });
(void)({ const Value t186331 = P15_79001; ({ const Value t186332[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t186333[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_79002, undefined, t186333, uint32_t(1)); })}; invoke(t186331, NM(562), SITE(117858), t186332, uint32_t(2)); }); });
}
}
if (less(get(T6_78999, NM(302), SITE(117859)), Value(4.0), 1)) {
{
(void)({ const Value t186334 = P15_79001; ({ const Value t186335[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t186336 = K2_78997; ({ const Value t186337[] = {G.BLACK9_2820, Value(0.7)}; invoke(t186336, NM(555), SITE(117860), t186337, uint32_t(2)); }); }), Value(1.0)}; invoke(t186334, NM(210), SITE(117861), t186335, uint32_t(3)); }); });
}
}
(void)({ const Value t186338 = P15_79001; ({ const Value t186339[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t186340[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_79002, undefined, t186340, uint32_t(1)); })}; invoke(t186338, NM(476), SITE(117862), t186339, uint32_t(5)); }); });
(void)({ const Value t186341 = P15_79001; ({ const Value t186342[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t186343[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_79002, undefined, t186343, uint32_t(1)); })}; invoke(t186341, NM(562), SITE(117863), t186342, uint32_t(2)); }); });
(void)({ const Value t186344 = P15_79001; ({ const Value t186345[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t186346 = K2_78997; ({ const Value t186347[] = {({ const Value t186348 = K2_78997; ({ const Value t186349[] = {({ const Value t186350 = get(K2_78997, NM(207), SITE(117864)); ({ const Value t186351[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t186350, NM(193), SITE(117865), t186351, uint32_t(1)); }); }), G.WARM12_2819, Value((0.8 * num(get(get(K2_78997, NM(207), SITE(117866)), NM(65), SITE(117867)))))}; invoke(t186348, NM(556), SITE(117868), t186349, uint32_t(3)); }); })}; invoke(t186346, NM(555), SITE(117869), t186347, uint32_t(1)); }); })}; invoke(t186344, NM(476), SITE(117870), t186345, uint32_t(5)); }); });
(void)({ const Value t186352 = P15_79001; ({ const Value t186353[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t186354[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_79002, undefined, t186354, uint32_t(1)); })}; invoke(t186352, NM(476), SITE(117871), t186353, uint32_t(5)); }); });
(void)({ const Value t186355 = P15_79001; ({ const Value t186356[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t186357[] = {K2_78997, Value(0.1)}; call(G.pane6_2824, undefined, t186357, uint32_t(2)); })}; invoke(t186355, NM(476), SITE(117872), t186356, uint32_t(5)); }); });
(void)({ const Value t186358[] = {K2_78997, P15_79001, (less(({ const Value t186359[] = {Value(2.0)}; call(r4_79000, undefined, t186359, uint32_t(1)); }), Value(0.5), 0) ? TX(12517) : TX(12518)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_2822, NM(1107), SITE(117873)), ({ const Value t186360[] = {K2_78997, get(i_78998, NM(492), SITE(117874))}; call(G.flick2_2829, undefined, t186360, uint32_t(2)); })}; call(G.neonText_2828, undefined, t186358, uint32_t(8)); });
(void)({ const Value t186361[] = {K2_78997, Value((1.0 - num(({ const Value t186362[] = {K2_78997, ({ const Value t186363[] = {Value(63.0)}; call(r4_79000, undefined, t186363, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__2859, undefined, t186362, uint32_t(4)); })))), Value(function(w12898, "", 0, {K2_78997, i_78998}, 2))}; call(G.shown_2860, undefined, t186361, uint32_t(3)); });
return undefined;
}
// function 90787
Value w12911(const Call& c) { (void)c;   const Value K2_79060 = c.fn->held_()[0]; const Value i_79061 = c.fn->held_()[1];  Value X_79069 = c[0]; 
return ({ const Value t186610 = get(K2_79060, NM(104), SITE(118052)); ({ const Value t186611[] = {X_79069, Value((num(get(i_79061, NM(493), SITE(118053))) - 2.0))}; invoke(t186610, NM(81), SITE(118054), t186611, uint32_t(2)); }); });
}
// cone3 91441
Value w12989(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79473 = c[0]; Value k_79474 = c[1]; Value X_79475 = c[2]; Value w_79476 = c[3]; 
double u_79477 = (num(X_79475) / num(w_79476)); double i_79478 = std::floor(u_79477);
double h4_79479 = 0.0;
{ double e_79480 = (i_79478 - 1.0);
for (; (e_79480 <= (i_79478 + 1.0)); (e_79480 = (e_79480 + 1.0))) {
{
double c2_79481 = ({ double t187736 = (e_79480 + 0.5); (t187736 + (0.5 * (num(({ const Value t187735[] = {sd_79473, k_79474, Value(e_79480)}; call(G.hash_268, undefined, t187735, uint32_t(3)); })) - 0.5))); }); double r4_79482 = (0.55 + (0.4 * num(({ const Value t187737[] = {sd_79473, add(k_79474, Value(1.0)), Value(e_79480)}; call(G.hash_268, undefined, t187737, uint32_t(3)); })))); double d_79483 = (std::fabs((u_79477 - c2_79481)) / r4_79482);
if ((d_79483 < 1.0)) {
(void)(h4_79479 = ({ double t187739 = h4_79479; Jmax(t187739, ((0.35 + (0.65 * num(({ const Value t187738[] = {sd_79473, add(k_79474, Value(2.0)), Value(e_79480)}; call(G.hash_268, undefined, t187738, uint32_t(3)); })))) * Jpow((1.0 - d_79483), 0.82))); }));
}
}
} }
return Value(h4_79479);
}
// dusk3 92321
Value w13058(const Call& c) { (void)c;     Value e_79756 = c[0]; 
return Value(less(get(e_79756, NM(65), SITE(119032)), Value(0.45), 1));
}
// function 92328
Value w13066(const Call& c) { (void)c;   const Value k_79772 = c.fn->held_()[0];  Value q2_79773 = c[0]; 
return ({ const Value t188146 = k_79772; ({ const Value t188147[] = {element(q2_79773, 0.0)}; invoke(t188146, NM(443), SITE(119068), t188147, uint32_t(1)); }); });
}
// function 94338
Value w13207(const Call& c) { Globals& G = *now_; (void)c;   const double w_80505 = num(c.fn->held_()[0]);  Value __80513 = c[0]; Value e_80514 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_80505 + ((num(e_80514) * G.TAU8_1155) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_80505 + ((num(e_80514) * G.TAU8_1155) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_80505 + ((num(e_80514) * G.TAU8_1155) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_80505 + ((num(e_80514) * G.TAU8_1155) / 12.0))))))})});
}
// lowjets 95059
Value w13292(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81007 = c[0]; Value q2_81008 = c[1]; Value T6_81009 = c[2]; 
double w_81010 = 900.0; double t_81011 = Jmod(({ double t191269 = (num(get(K2_81007, NM(502), SITE(120952))) * 150.0); (t191269 + (num(({ const Value t191267 = T6_81009; ({ const Value t191268[] = {Value(1.0)}; invoke(t191267, NM(61), SITE(120953), t191268, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_81012 = (less(({ const Value t191270 = T6_81009; ({ const Value t191271[] = {Value(2.0)}; invoke(t191270, NM(61), SITE(120954), t191271, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_81013 = 0.0;
for (; (e_81013 < 2.0); (e_81013 = (e_81013 + 1.0))) {
{
Value X_81014 = ({ Value t191273 = get(q2_81008, NM(103), SITE(120955)); add(t191273, Value((d_81012 * ((t_81011 - w_81010) - (e_81013 * 46.0))))); }); double a2_81015 = std::fabs((num(X_81014) - num(get(q2_81008, NM(103), SITE(120956)))));
if ((a2_81015 > w_81010)) {
continue;
}
const Value t191282 = listOf(listed({({ const Value t191274 = K2_81007; ({ const Value t191275[] = {X_81014, get(q2_81008, NM(493), SITE(120957))}; invoke(t191274, NM(592), SITE(120958), t191275, uint32_t(2)); }); }), ({ const Value t191276 = K2_81007; ({ const Value t191277[] = {({ Value t191281 = ({ Value t191280 = add(({ const Value t191278 = get(K2_81007, NM(104), SITE(120959)); ({ const Value t191279[] = {X_81014, get(q2_81008, NM(493), SITE(120960))}; invoke(t191278, NM(81), SITE(120961), t191279, uint32_t(2)); }); }), Value(46.0)); add(t191280, Value((6.0 * std::sin((num(X_81014) / 160.0))))); }); add(t191281, Value((e_81013 * 7.0))); }), get(q2_81008, NM(493), SITE(120962))}; invoke(t191276, NM(593), SITE(120963), t191277, uint32_t(2)); }); })})); Value x_81016 = element(t191282, 0.0); Value y_81017 = element(t191282, 1.0); Value P15_81018 = ({ Value t191284 = ({ Obj* t191283 = object(3); copyInto(t191283, T6_81009); t191283->put(NM(7), x_81016); t191283->put(NM(8), y_81017); Value{t191283}; }); f477(K2_81007, t191284, made(SHAPE(272), {Value(d_81012)})); });
(void)({ const Value t191285 = get(K2_81007, NM(186), SITE(120964)); const Value t191287 = get(t191285, NM(30), SITE(120965)); const double t191288 = (num(t191287) * (1.0 - num(({ const Value t191289[] = {Value(a2_81015), Value((w_81010 * 0.8)), Value(w_81010)}; call(G.ease_267, undefined, t191289, uint32_t(3)); })))); set(t191285, NM(30), Value(t191288), SITE(120966)); t191288; });
(void)({ const Value t191290 = P15_81018; ({ const Value t191291[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t191290, NM(562), SITE(120967), t191291, uint32_t(2)); }); });
(void)({ const Value t191292 = P15_81018; ({ const Value t191293[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t191292, NM(562), SITE(120968), t191293, uint32_t(2)); }); });
(void)({ const Value t191294 = P15_81018; ({ const Value t191295[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t191294, NM(562), SITE(120969), t191295, uint32_t(3)); }); });
if (less(get(get(K2_81007, NM(207), SITE(120970)), NM(65), SITE(120971)), Value(0.2), 1)) {
{
(void)({ const Value t191296 = P15_81018; ({ const Value t191297[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t191296, NM(133), SITE(120972), t191297, uint32_t(5)); }); });
(void)({ const Value t191298 = P15_81018; ({ const Value t191299[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t191298, NM(133), SITE(120973), t191299, uint32_t(5)); }); });
}
}
(void)({ const Value t191300 = get(K2_81007, NM(186), SITE(120974)); const Value t191302 = get(t191300, NM(30), SITE(120975)); const double t191303 = (num(t191302) / Jmax(0.001, (1.0 - num(({ const Value t191304[] = {Value(a2_81015), Value((w_81010 * 0.8)), Value(w_81010)}; call(G.ease_267, undefined, t191304, uint32_t(3)); }))))); set(t191300, NM(30), Value(t191303), SITE(120976)); t191303; });
}
} }
return undefined;
}
// leafpeepers 95553
Value w13346(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81301 = c[0]; Value q2_81302 = c[1]; Value T6_81303 = c[2]; 
(void)({ const Value t191995[] = {K2_81301, q2_81302, Value((-4.0)), TX(187), Value(4.8), ({ Value t191996 = G.PAINT2_3008; element(t191996, Jmod(std::fabs(num(get(q2_81302, NM(495), SITE(121390)))), 7.0)); })}; call(G.lying2_3009, undefined, t191995, uint32_t(6)); });
(void)({ const Value t191997[] = {K2_81301, q2_81302, Value(0.4), made(SHAPE(298), {TX(1075), Value(1.0)})}; call(G.one7_3004, undefined, t191997, uint32_t(4)); });
(void)({ const Value t191998[] = {K2_81301, q2_81302, Value(2.0), made(SHAPE(56), {TX(1413), Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191998, uint32_t(5)); });
(void)({ const Value t191999[] = {K2_81301, q2_81302, Value(3.4), made(SHAPE(1994), {Value((-1.0)), TX(1074), Value(3.0)}), Value(2.0)}; call(G.one7_3004, undefined, t191999, uint32_t(5)); });
return undefined;
}
// cranes 95944
Value w13393(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81560 = c[0]; Value q2_81561 = c[1]; Value T6_81562 = c[2]; 
Value doy_81563 = ({ const Value t192609[] = {K2_81560}; call(G.doyOf_1165, undefined, t192609, uint32_t(1)); }); double n3_81564 = ((less(doy_81563, Value(260.0), 1) || less(doy_81563, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_81565 = 0.0;
for (; (e_81565 < n3_81564); (e_81565 = (e_81565 + 1.0))) {
{
Value X_81566 = ({ Value t192614 = ({ Value t192611 = get(q2_81561, NM(103), SITE(121765)); add(t192611, Value(((e_81565 - (n3_81564 / 2.0)) * 3.0))); }); add(t192614, Value((2.0 * num(({ const Value t192612 = T6_81562; ({ const Value t192613[] = {Value(e_81565)}; invoke(t192612, NM(61), SITE(121766), t192613, uint32_t(1)); }); }))))); }); const Value t192617 = listOf(({ const Value t192615 = T6_81562; ({ const Value t192616[] = {X_81566}; invoke(t192615, NM(81), SITE(121767), t192616, uint32_t(1)); }); })); Value x_81567 = element(t192617, 0.0); Value y_81568 = element(t192617, 1.0); Value P15_81569 = ({ Value t192621 = ({ Obj* t192618 = object(3); copyInto(t192618, T6_81562); t192618->put(NM(7), x_81567); t192618->put(NM(8), y_81568); Value{t192618}; }); f477(K2_81560, t192621, made(SHAPE(272), {Value((less(({ const Value t192619 = T6_81562; ({ const Value t192620[] = {Value((e_81565 + 20.0))}; invoke(t192619, NM(61), SITE(121768), t192620, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_81570 = ((std::sin(({ double t192622 = (num(get(K2_81560, NM(502), SITE(121769))) * 0.3); (t192622 + (e_81565 * 2.2)); })) > 0.2) && !(e_81565 == 1.0));
(void)({ const Value t192623 = P15_81569; ({ const Value t192624[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t192623, NM(210), SITE(121770), t192624, uint32_t(3)); }); });
(void)({ const Value t192625 = P15_81569; ({ const Value t192626[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t192625, NM(564), SITE(121771), t192626, uint32_t(5)); }); });
(void)({ const Value t192627 = P15_81569; ({ const Value t192628[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t192627, NM(562), SITE(121772), t192628, uint32_t(2)); }); });
if (eat_81570) {
{
(void)({ const Value t192629 = P15_81569; ({ const Value t192630[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t192629, NM(210), SITE(121773), t192630, uint32_t(3)); }); });
(void)({ const Value t192631 = P15_81569; ({ const Value t192632[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t192631, NM(349), SITE(121774), t192632, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t192633 = P15_81569; ({ const Value t192634[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t192633, NM(210), SITE(121775), t192634, uint32_t(3)); }); });
(void)({ const Value t192635 = P15_81569; ({ const Value t192636[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t192635, NM(349), SITE(121776), t192636, uint32_t(5)); }); });
(void)({ const Value t192637 = P15_81569; ({ const Value t192638[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t192637, NM(210), SITE(121777), t192638, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// horses 96000
Value w13399(const Call& c) { (void)c;     Value K2_81596 = c[0]; Value q2_81597 = c[1]; 
(void)({ const Value t192701 = K2_81596; ({ const Value t192702[] = {q2_81597, TX(1431), made(SHAPE(1544), {Value(5.0), Value(18.0)})}; invoke(t192701, NM(1570), SITE(121820), t192702, uint32_t(3)); }); });
return undefined;
}
// behind3 96900
Value w13473(const Call& c) { (void)c;     Value K2_82101 = c[0]; 
(void)f2924(K2_82101);
(void)f2944(K2_82101);
return undefined;
}
// roofbags 97896
Value w13571(const Call& c) { Globals& G = *now_; (void)c;     Value c2_82490 = c[0]; Value a2_82491 = c[1]; Value b_82492 = c[2]; Value y_82493 = c[3]; 
Value x_82494 = a2_82491;
{ double i_82495 = 0.0;
for (; ({ Value t194588 = x_82494; less(t194588, Value((num(b_82492) - 0.3)), 0); }); (i_82495 = (i_82495 + 1.0))) {
{
double w_82496 = (0.42 + (0.4 * num(({ const Value t194589[] = {Value(i_82495), Value(5.0)}; call(G.hash_268, undefined, t194589, uint32_t(2)); })))); double h4_82497 = (0.26 + (0.34 * num(({ const Value t194590[] = {Value(i_82495), Value(6.0)}; call(G.hash_268, undefined, t194590, uint32_t(2)); }))));
(void)({ const Value t194591 = c2_82490; ({ const Value t194592[] = {x_82494, add(y_82493, Value(0.05)), Value(Jmin(w_82496, (num(b_82492) - num(x_82494)))), Value(h4_82497)}; invoke(t194591, NM(120), SITE(122842), t194592, uint32_t(4)); }); });
if (less(({ const Value t194593[] = {Value(i_82495), Value(7.0)}; call(G.hash_268, undefined, t194593, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t194594 = c2_82490; ({ const Value t194595[] = {add(x_82494, Value(0.06)), add(add(y_82493, Value(0.05)), Value(h4_82497)), Value((w_82496 * 0.6)), Value(0.2)}; invoke(t194594, NM(120), SITE(122843), t194595, uint32_t(4)); }); });
}
(void)(x_82494 = add(x_82494, Value((w_82496 + 0.03))));
}
} }
(void)({ const Value t194596 = c2_82490; ({ const Value t194597[] = {a2_82491, add(y_82493, Value(0.05))}; invoke(t194596, NM(326), SITE(122844), t194597, uint32_t(2)); }); });
(void)({ const Value t194598 = c2_82490; ({ const Value t194599[] = {b_82492, add(y_82493, Value(0.05))}; invoke(t194598, NM(276), SITE(122845), t194599, uint32_t(2)); }); });
return Value(true);
}
// each 98087
Value w13612(const Call& c) { (void)c;     Value j_82661 = c[0]; 
return made(SHAPE(2028), {Value(!(Jmod(num(j_82661), 3.0) == 0.0))});
}
// function 98252
Value w13643(const Call& c) { (void)c;   const Value K2_82808 = c.fn->held_()[0]; const Value q2_82809 = c.fn->held_()[1];   
(void)({ const Value t195216 = K2_82808; ({ const Value t195217[] = {add(get(q2_82809, NM(103), SITE(123232)), Value(7.0)), get(q2_82809, NM(493), SITE(123233)), ({ Obj* t195218 = object(4); copyInto(t195218, ({ const Value t195219 = K2_82808; ({ const Value t195220[] = {get(q2_82809, NM(495), SITE(123234))}; invoke(t195219, NM(631), SITE(123235), t195220, uint32_t(1)); }); })); t195218->put(NM(152), Value(0.74)); t195218->put(NM(84), TX(1389)); t195218->put(NM(370), Value((-1.0))); Value{t195218}; })}; invoke(t195216, NM(505), SITE(123236), t195217, uint32_t(3)); }); });
return undefined;
}
// domes 98866
Value w13719(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83214 = c[0]; Value i_83215 = c[1]; Value T6_83216 = c[2]; 
Value P15_83217 = ({ const Value t196504[] = {K2_83214, i_83215, T6_83216}; call(G.at9_3117, undefined, t196504, uint32_t(3)); }); double n3_83218 = (3.0 + double(i32((num(({ const Value t196505 = T6_83216; ({ const Value t196506[] = {Value(1.0)}; invoke(t196505, NM(61), SITE(124088), t196506, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_83219 = 1.5;
{ double e_83220 = 0.0;
for (; (e_83220 < n3_83218); (e_83220 = (e_83220 + 1.0))) {
{
double x_83221 = ({ double t196510 = ((e_83220 - (n3_83218 / 2.0)) * 34.0); (t196510 + (10.0 * num(({ const Value t196508 = T6_83216; ({ const Value t196509[] = {Value((e_83220 + 4.0))}; invoke(t196508, NM(61), SITE(124089), t196509, uint32_t(1)); }); })))); }); double R6_83222 = ((6.0 + (5.0 * num(({ const Value t196511 = T6_83216; ({ const Value t196512[] = {Value((e_83220 + 9.0))}; invoke(t196511, NM(61), SITE(124090), t196512, uint32_t(1)); }); })))) * k_83219); Value l_83223 = Value(array());
{ double q2_83224 = 0.0;
for (; (q2_83224 <= 10.0); (q2_83224 = (q2_83224 + 1.0))) {
{
double a2_83225 = (M_PI * (1.0 - (q2_83224 / 10.0)));
(void)({ const Value t196514 = l_83223; ({ const Value t196515[] = {listed({Value((x_83221 + (std::cos(a2_83225) * R6_83222))), Value(((R6_83222 * 0.7) + (std::sin(a2_83225) * R6_83222)))})}; invoke(t196514, NM(2), SITE(124091), t196515, uint32_t(1)); }); });
}
} }
(void)({ const Value t196516 = P15_83217; ({ const Value t196517[] = {Value((x_83221 - (R6_83222 * 0.96))), Value((-4.0)), Value((R6_83222 * 1.92)), Value(((R6_83222 * 0.7) + 4.0)), ({ const Value t196518 = T6_83216; ({ const Value t196519[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t196518, NM(559), SITE(124092), t196519, uint32_t(1)); }); }), Value(false)}; invoke(t196516, NM(476), SITE(124093), t196517, uint32_t(6)); }); });
(void)({ const Value t196520 = P15_83217; ({ const Value t196521[] = {l_83223, ({ const Value t196522 = T6_83216; ({ const Value t196523[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t196522, NM(559), SITE(124094), t196523, uint32_t(1)); }); }), Value(false)}; invoke(t196520, NM(562), SITE(124095), t196521, uint32_t(3)); }); });
(void)({ const Value t196524 = P15_83217; ({ const Value t196525[] = {({ Arr* t196526 = array(4); t196526->push(listed({Value((x_83221 + (R6_83222 * 0.3))), Value((-4.0))})); t196526->push(listed({Value((x_83221 + (R6_83222 * 0.3))), Value((R6_83222 * 0.7))})); spread(t196526, ({ const Value t196527 = l_83223; ({ const Value t196528[] = {Value(function(w13720, "", 1, {Value(x_83221), Value(R6_83222)}, 2))}; invoke(t196527, NM(70), SITE(124096), t196528, uint32_t(1)); }); })); t196526->push(listed({Value((x_83221 + (R6_83222 * 0.96))), Value((-4.0))})); Value{t196526}; }), ({ const Value t196529[] = {K2_83214}; call(G.SKIRT_3114, undefined, t196529, uint32_t(1)); }), Value(false)}; invoke(t196524, NM(562), SITE(124097), t196525, uint32_t(3)); }); });
(void)({ const Value t196530 = P15_83217; ({ const Value t196531[] = {listed({listed({listed({Value(x_83221), Value((R6_83222 * 0.75))}), listed({Value(x_83221), Value((R6_83222 * 1.7))})})}), ({ const Value t196532[] = {K2_83214}; call(G.SKIRT_3114, undefined, t196532, uint32_t(1)); }), Value(0.8)}; invoke(t196530, NM(210), SITE(124098), t196531, uint32_t(3)); }); });
(void)({ const Value t196533[] = {K2_83214, ({ const Value t196534 = get(K2_83214, NM(207), SITE(124099)); ({ const Value t196535[] = {({ const Value t196536 = T6_83216; ({ const Value t196537[] = {Value((e_83220 + 30.0))}; invoke(t196536, NM(61), SITE(124100), t196537, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t196534, NM(220), SITE(124101), t196535, uint32_t(4)); }); }), Value(function(w13721, "", 0, {P15_83217, Value(x_83221), Value(R6_83222), K2_83214}, 2))}; call(G.show_3082, undefined, t196533, uint32_t(3)); });
}
} }
return undefined;
}
// function 99699
Value w13769(const Call& c) { (void)c;     Value __83542 = c[0]; Value e_83543 = c[1]; 
return listed({listed({Value(((-2.55) + (num(e_83543) * 0.73))), Value(6.1)}), listed({Value(((-2.55) + (num(e_83543) * 0.73))), Value(7.1)})});
}
// X 99815
double f13779(Value e_83605, Value i_83595, Value w_83597, double n3_83600) { 
return ({ double t197807 = (num(get(i_83595, NM(103), SITE(124961))) - num(w_83597)); (t197807 + (((2.0 * num(w_83597)) * num(e_83605)) / n3_83600)); });
}
// text 100581
Value w13890(const Call& c) { (void)c;   const Value m3_83914 = c.fn->held_()[0]; const Value K2_83911 = c.fn->held_()[1]; const Value c2_83917 = c.fn->held_()[2]; const Value X_83918 = c.fn->held_()[3]; const Value Y_83919 = c.fn->held_()[4]; const Value x_83912 = c.fn->held_()[5]; const Value dir_83916 = c.fn->held_()[6]; const Value y_83913 = c.fn->held_()[7];  Value t_83948 = c[0]; Value a2_83949 = c[1]; Value b_83950 = c[2]; Value h4_83951 = c[3]; Value col_83952 = c[4]; Value t198761 = c[5]; if (t198761.undef()) t198761 = TX(11); Value al_83953 = t198761; Value t198762 = c[6]; if (t198762.undef()) t198762 = Value(700.0); Value w_83954 = t198762; 
if (((num(h4_83951) * num(m3_83914)) < 3.4)) {
return undefined;
}
(void)({ const Value t198765 = ({ const Value t198763 = K2_83911; ({ const Value t198764[] = {Value((num(h4_83951) * num(m3_83914))), w_83954}; invoke(t198763, NM(586), SITE(125542), t198764, uint32_t(2)); }); }); set(c2_83917, NM(26), t198765, SITE(125543)); t198765; });
(void)({ const Value t198766 = al_83953; set(c2_83917, NM(31), t198766, SITE(125544)); t198766; });
(void)({ const Value t198767 = col_83952; set(c2_83917, NM(27), t198767, SITE(125545)); t198767; });
(void)({ const Value t198768 = c2_83917; ({ const Value t198769[] = {t_83948, f13883(a2_83949, x_83912, m3_83914, dir_83916), Value(f13884(b_83950, y_83913, m3_83914))}; invoke(t198768, NM(33), SITE(125546), t198769, uint32_t(3)); }); });
(void)({ const Value t198770 = TX(13); set(c2_83917, NM(31), t198770, SITE(125547)); t198770; });
return undefined;
}
// X 100750
double f13915(Value y_84134, double form2_84120, double lean6_84123) { 
return ((form2_84120 == 1.0) ? 0.0 : ((lean6_84123 * num(y_84134)) * num(y_84134)));
}
// S13 103198
Value w14078(const Call& c) { (void)c;     Value w_85342 = c[0]; Value d_85343 = c[1]; Value h4_85344 = c[2]; Value at19_85345 = c[3]; Value m3_85346 = restArgs(c, 4); 
return made(SHAPE(2092), {listed({w_85342, d_85343, h4_85344}), at19_85345, m3_85346});
}
// toddy 103308
Value w14085(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t202504[] = {Value(5.0), Value(function(w14086, "", 1, {}, 2))}; call(G.set7_3181, undefined, t202504, uint32_t(2)); });
}
// function 105671
Value w14231(const Call& c) { (void)c;   const Value a2_86457 = c.fn->held_()[0]; const double d_86463 = num(c.fn->held_()[1]);  Value __86464 = c[0]; Value e_86465 = c[1]; 
return listed({add(a2_86457, Value((d_86463 * f14229(((num(e_86465) * 100.0) / 12.0))))), Value(((num(e_86465) * 100.0) / 12.0))});
}
// bowl 105694
Value w14232(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86470 = c[0]; Value i_86471 = c[1]; Value T6_86472 = c[2]; 
Value P15_86473 = ({ const Value t205563[] = {K2_86470, T6_86472}; call(G.P02_3290, undefined, t205563, uint32_t(2)); }); const Value t205564 = K2_86470; needObject(t205564); Value L5_86474 = get(t205564, NM(207), SITE(129709)); const Value t205565 = T6_86472; needObject(t205565); Value r4_86475 = get(t205565, NM(61), SITE(129710));
(void)({ const Value t205566 = P15_86473; ({ const Value t205567[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t205568 = T6_86472; ({ const Value t205569[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t205568, NM(559), SITE(129711), t205569, uint32_t(1)); }); })}; invoke(t205566, NM(747), SITE(129712), t205567, uint32_t(2)); }); });
{ double y_86476 = 0.0;
for (; (y_86476 < 6.0); (y_86476 = (y_86476 + 1.0))) {
{ double e_86477 = 0.0;
for (; (e_86477 < 26.0); (e_86477 = (e_86477 + 1.0))) {
{
double x_86478 = ((-74.0) + (e_86477 * 5.8)); Value k_86479 = ({ const Value t205572[] = {get(i_86471, NM(492), SITE(129713)), Value(y_86476), Value(e_86477)}; call(G.hash_268, undefined, t205572, uint32_t(3)); });
if ((std::fabs((x_86478 + 2.8)) > (62.0 + (y_86476 * 3.0)))) {
continue;
}
(void)({ const Value t205573 = P15_86473; ({ const Value t205574[] = {Value(x_86478), Value((3.0 + (y_86476 * 5.0))), Value(5.2), Value(4.4), ({ const Value t205575 = T6_86472; ({ const Value t205576[] = {({ Value t205577 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t205577, double(i32((num(k_86479) * 5.0)) | i32(0.0))); })}; invoke(t205575, NM(559), SITE(129714), t205576, uint32_t(1)); }); }), Value(false)}; invoke(t205573, NM(476), SITE(129715), t205574, uint32_t(6)); }); });
if (less(k_86479, Value(0.86), 1)) {
(void)({ const Value t205578 = P15_86473; ({ const Value t205579[] = {Value((x_86478 + 0.6)), Value((4.0 + (y_86476 * 5.0))), Value(4.0), Value(2.4), ({ const Value t205580[] = {K2_86470, Value(Jmod((num(k_86479) * 7.0), 1.0))}; call(G.pane7_3173, undefined, t205580, uint32_t(2)); }), Value(false)}; invoke(t205578, NM(476), SITE(129716), t205579, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t205581 = P15_86473; ({ const Value t205582[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t205583 = T6_86472; ({ const Value t205584[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t205583, NM(559), SITE(129717), t205584, uint32_t(1)); }); })}; invoke(t205581, NM(562), SITE(129718), t205582, uint32_t(2)); }); });
for (Walk t205585(listed({Value((-12.0)), Value(12.0)})); t205585.next();) { Value a2_86480 = t205585.now();
(void)({ const Value t205586 = P15_86473; ({ const Value t205587[] = {Value((num(a2_86480) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t205588[] = {K2_86470, Value(0.5)}; call(G.shade8_3292, undefined, t205588, uint32_t(2)); })}; invoke(t205586, NM(476), SITE(129719), t205587, uint32_t(5)); }); });
}
if (less(get(L5_86474, NM(65), SITE(129720)), Value(0.01), 1)) {
(void)({ const Value t205589[] = {K2_86470, ({ const Value t205590 = P15_86473; ({ const Value t205591[] = {Value(0.0)}; invoke(t205590, NM(477), SITE(129721), t205591, uint32_t(1)); }); }), ({ const Value t205592 = P15_86473; ({ const Value t205593[] = {Value(38.0)}; invoke(t205592, NM(560), SITE(129722), t205593, uint32_t(1)); }); }), Value((80.0 * num(get(T6_86472, NM(302), SITE(129723))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L5_86474, NM(65), SITE(129724)))))}; call(G.glow3_3175, undefined, t205589, uint32_t(6)); });
}
(void)({ r4_86475; undefined; });
return undefined;
}
// function 105968
Value w14261(const Call& c) { (void)c;   const Value r4_86689 = c.fn->held_()[0]; Box* e_86692 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_86694 = c[0]; 
return ({ const Value t206286[] = {add(a2_86694, Value((num(e_86692->v) * 7.0)))}; call(r4_86689, undefined, t206286, uint32_t(1)); });
}
// runners 106286
Value w14295(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86911 = c[0]; Value q2_86912 = c[1]; Value T6_86913 = c[2]; 
double dir_86914 = (less(({ const Value t206985 = T6_86913; ({ const Value t206986[] = {Value(1.0)}; invoke(t206985, NM(61), SITE(130543), t206986, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t206988 = listOf(({ const Value t206987[] = {K2_86911, T6_86913, Value(4.6), Value(38.0)}; call(G.pace2_3318, undefined, t206987, uint32_t(4)); })); Value u_86915 = element(t206988, 0.0); Value a2_86916 = element(t206988, 1.0); double n3_86917 = (4.0 + double(i32((num(({ const Value t206989 = T6_86913; ({ const Value t206990[] = {Value(2.0)}; invoke(t206989, NM(61), SITE(130544), t206990, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S44_86918 = listed({TX(13201), TX(13202), TX(13203), TX(13204), TX(13088)});
(void)({ const Value t206991[] = {K2_86911, a2_86916, Value(function(w14296, "", 0, {Value(n3_86917), K2_86911, q2_86912, Value(dir_86914), u_86915, S44_86918}, 2))}; call(G.faded_3319, undefined, t206991, uint32_t(3)); });
return undefined;
}
// dry 107687
Value w14381(const Call& c) { Globals& G = *now_; (void)c;     Value d_87231 = c[0]; 
return Value(((0.3 * num(({ const Value t207556[] = {d_87231}; call(G.green3_3324, undefined, t207556, uint32_t(1)); }))) - 0.08));
}
// phsar 108162
Value w14443(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87418 = c[0]; Value i_87419 = c[1]; Value T6_87420 = c[2]; 
Value P15_87421 = ({ const Value t208095[] = {K2_87418, T6_87420, i_87419}; call(G.P03_3376, undefined, t208095, uint32_t(3)); }); Value mat5_87422 = ({ const Value t208096[] = {K2_87418}; call(G.near6_3171, undefined, t208096, uint32_t(1)); }); const Value t208097 = K2_87418; needObject(t208097); Value L5_87423 = get(t208097, NM(207), SITE(131202)); Value w_87424 = ({ const Value t208098[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_87422, undefined, t208098, uint32_t(1)); }); Value p_87425 = ({ const Value t208099[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_87422, undefined, t208099, uint32_t(1)); }); Value s2_87426 = ({ const Value t208100 = K2_87418; ({ const Value t208101[] = {G.BLACK11_3136, Value(0.34)}; invoke(t208100, NM(555), SITE(131203), t208101, uint32_t(2)); }); });
(void)({ const Value t208102 = P15_87421; ({ const Value t208103[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_87424}; invoke(t208102, NM(476), SITE(131204), t208103, uint32_t(5)); }); });
(void)({ const Value t208104 = P15_87421; ({ const Value t208105[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_87425}; invoke(t208104, NM(476), SITE(131205), t208105, uint32_t(5)); }); });
{ double e_87428 = 0.0;
for (; (e_87428 < 20.0); (e_87428 = (e_87428 + 1.0))) {
{
double x_87429 = ((-30.8) + (e_87428 * 3.14));
if ((std::fabs((x_87429 + 1.0)) > 5.0)) {
{
(void)({ const Value t208107 = P15_87421; ({ const Value t208108[] = {Value(x_87429), Value(0.1), Value(2.2), Value(3.0), ({ const Value t208109 = K2_87418; ({ const Value t208110[] = {({ const Value t208111 = K2_87418; ({ const Value t208112[] = {({ const Value t208113 = L5_87423; ({ const Value t208114[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t208113, NM(193), SITE(131206), t208114, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L5_87423, NM(65), SITE(131207)))))}; invoke(t208111, NM(556), SITE(131208), t208112, uint32_t(3)); }); })}; invoke(t208109, NM(555), SITE(131209), t208110, uint32_t(1)); }); })}; invoke(t208107, NM(476), SITE(131210), t208108, uint32_t(5)); }); });
(void)({ const Value t208115 = P15_87421; ({ const Value t208116[] = {({ const Value t208117 = global(NM(122), SITE(131211)); ({ const Value t208118[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w14444, "", 2, {Value(x_87429)}, 2))}; invoke(t208117, NM(123), SITE(131212), t208118, uint32_t(2)); }); }), s2_87426, Value(1.0)}; invoke(t208115, NM(210), SITE(131213), t208116, uint32_t(3)); }); });
}
}
}
} }
Value y_87427 = Value(7.0);
for (Walk t208119(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t208119.next();) { const Value t208120 = listOf(t208119.now()); Value a2_87432 = element(t208120, 0.0); Value h4_87433 = element(t208120, 1.0);
{
(void)({ const Value t208121 = P15_87421; ({ const Value t208122[] = {Value((-num(a2_87432))), y_87427, Value((2.0 * num(a2_87432))), h4_87433, w_87424}; invoke(t208121, NM(476), SITE(131214), t208122, uint32_t(5)); }); });
(void)({ const Value t208123 = P15_87421; ({ const Value t208124[] = {Value(((-num(a2_87432)) - 0.3)), Value((num(add(y_87427, h4_87433)) - 0.45)), Value(((2.0 * num(a2_87432)) + 0.6)), Value(0.5), p_87425}; invoke(t208123, NM(476), SITE(131215), t208124, uint32_t(5)); }); });
{ double e_87434 = 0.0;
for (; ({ double t208126 = e_87434; (t208126 < (num(a2_87432) * 0.9)); }); (e_87434 = (e_87434 + 1.0))) {
{
double x_87435 = ({ double t208129 = ((-num(a2_87432)) + 1.0); (t208129 + ({ double t208128 = ({ double t208127 = e_87434; (t208127 * ((2.0 * num(a2_87432)) - 2.0)); }); (t208128 / (num(a2_87432) * 0.9)); })); });
(void)({ const Value t208130 = P15_87421; ({ const Value t208131[] = {Value((x_87435 - 0.32)), add(y_87427, Value(0.5)), Value(0.64), Value((num(h4_87433) - 1.2)), ({ const Value t208132 = K2_87418; ({ const Value t208133[] = {({ const Value t208134 = K2_87418; ({ const Value t208135[] = {({ const Value t208136 = L5_87423; ({ const Value t208137[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t208136, NM(193), SITE(131216), t208137, uint32_t(1)); }); }), G.WARM14_3134, Value((0.65 * num(get(L5_87423, NM(65), SITE(131217)))))}; invoke(t208134, NM(556), SITE(131218), t208135, uint32_t(3)); }); })}; invoke(t208132, NM(555), SITE(131219), t208133, uint32_t(1)); }); }), Value(false)}; invoke(t208130, NM(476), SITE(131220), t208131, uint32_t(6)); }); });
}
} }
(void)(y_87427 = add(y_87427, h4_87433));
}
}
(void)({ const Value t208138 = P15_87421; ({ const Value t208139[] = {listed({listed({Value((-3.0)), y_87427}), listed({Value((-2.8)), add(y_87427, Value(2.4)), Value(0.0), add(y_87427, Value(3.0))}), listed({Value(2.8), add(y_87427, Value(2.4)), Value(3.0), y_87427})}), w_87424}; invoke(t208138, NM(747), SITE(131221), t208139, uint32_t(2)); }); });
(void)({ const Value t208140 = P15_87421; ({ const Value t208141[] = {listed({listed({listed({Value(0.0), add(y_87427, Value(2.8))}), listed({Value(0.0), add(y_87427, Value(5.6))})})}), p_87425, Value(1.6)}; invoke(t208140, NM(210), SITE(131222), t208141, uint32_t(3)); }); });
(void)({ const Value t208142 = P15_87421; ({ const Value t208143[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_87425}; invoke(t208142, NM(747), SITE(131223), t208143, uint32_t(2)); }); });
(void)({ const Value t208144 = P15_87421; ({ const Value t208145[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t208146 = K2_87418; ({ const Value t208147[] = {({ const Value t208148 = K2_87418; ({ const Value t208149[] = {({ const Value t208150 = L5_87423; ({ const Value t208151[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t208150, NM(193), SITE(131224), t208151, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L5_87423, NM(65), SITE(131225)))))}; invoke(t208148, NM(556), SITE(131226), t208149, uint32_t(3)); }); })}; invoke(t208146, NM(555), SITE(131227), t208147, uint32_t(1)); }); })}; invoke(t208144, NM(747), SITE(131228), t208145, uint32_t(2)); }); });
(void)({ const Value t208152 = P15_87421; ({ const Value t208153[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t208154[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_87422, undefined, t208154, uint32_t(1)); })}; invoke(t208152, NM(476), SITE(131229), t208153, uint32_t(5)); }); });
(void)({ const Value t208155 = P15_87421; ({ const Value t208156[] = {TX(13221), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t208157 = K2_87418; ({ const Value t208158[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t208157, NM(555), SITE(131230), t208158, uint32_t(1)); }); })}; invoke(t208155, NM(39), SITE(131231), t208156, uint32_t(5)); }); });
(void)({ const Value t208159 = P15_87421; ({ const Value t208160[] = {TX(13222), Value(2.4), Value(7.62), Value(0.8), ({ const Value t208161 = K2_87418; ({ const Value t208162[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t208161, NM(555), SITE(131232), t208162, uint32_t(1)); }); })}; invoke(t208159, NM(39), SITE(131233), t208160, uint32_t(5)); }); });
if (less(get(L5_87423, NM(65), SITE(131234)), Value(0.02), 1)) {
{
(void)({ const Value t208163[] = {K2_87418, ({ const Value t208164 = P15_87421; ({ const Value t208165[] = {Value(0.0)}; invoke(t208164, NM(477), SITE(131235), t208165, uint32_t(1)); }); }), ({ const Value t208166 = P15_87421; ({ const Value t208167[] = {Value(3.0)}; invoke(t208166, NM(560), SITE(131236), t208167, uint32_t(1)); }); }), Value((16.0 * num(get(T6_87420, NM(302), SITE(131237))))), G.WARM14_3134, Value((0.22 * num(get(L5_87423, NM(65), SITE(131238)))))}; call(G.glow3_3175, undefined, t208163, uint32_t(6)); });
(void)({ const Value t208168[] = {K2_87418, P15_87421, ({ const Value t208169 = global(NM(122), SITE(131239)); ({ const Value t208170[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14445, "", 2, {}, 2))}; invoke(t208169, NM(123), SITE(131240), t208170, uint32_t(2)); }); }), G.WARM14_3134, Value(1.0), Value(2.0)}; call(G.lampRow_3234, undefined, t208168, uint32_t(6)); });
}
}
{ double e_87438 = 0.0;
for (; (e_87438 < 9.0); (e_87438 = (e_87438 + 1.0))) {
{
double a2_87439 = ((-29.0) + (e_87438 * 6.4));
if ((std::fabs(a2_87439) < 6.0)) {
continue;
}
(void)({ const Value t208172 = P15_87421; ({ const Value t208173[] = {listed({listed({Value((a2_87439 - 2.4)), Value(2.3)}), listed({Value((a2_87439 - 1.8)), Value(3.0)}), listed({Value((a2_87439 + 1.8)), Value(3.0)}), listed({Value((a2_87439 + 2.4)), Value(2.3)})}), ({ const Value t208174[] = {({ Value t208176 = G.CLOTHS_3138; element(t208176, Jmod(num(({ double t208175 = (e_87438 * 3.0); add(Value(t208175), get(i_87419, NM(492), SITE(131241))); })), 10.0)); })}; call(mat5_87422, undefined, t208174, uint32_t(1)); })}; invoke(t208172, NM(562), SITE(131242), t208173, uint32_t(2)); }); });
(void)({ const Value t208177 = P15_87421; ({ const Value t208178[] = {Value((a2_87439 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t208179[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_87422, undefined, t208179, uint32_t(1)); })}; invoke(t208177, NM(476), SITE(131243), t208178, uint32_t(5)); }); });
{ double k_87440 = 0.0;
for (; (k_87440 < 4.0); (k_87440 = (k_87440 + 1.0))) {
(void)({ const Value t208181 = P15_87421; ({ const Value t208182[] = {Value(((a2_87439 - 1.5) + (k_87440 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t208183[] = {({ Value t208185 = G.FRUITS_3355; element(t208185, Jmod(({ double t208184 = k_87440; (t208184 + (e_87438 * 2.0)); }), 7.0)); })}; call(mat5_87422, undefined, t208183, uint32_t(1)); }), Value(false)}; invoke(t208181, NM(476), SITE(131244), t208182, uint32_t(6)); }); });
} }
if (less(({ const Value t208186[] = {get(i_87419, NM(492), SITE(131245)), Value(e_87438)}; call(G.hash_268, undefined, t208186, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t208187 = K2_87418; ({ const Value t208188[] = {add(add(get(i_87419, NM(103), SITE(131246)), Value(a2_87439)), Value(0.4)), Value((num(get(i_87419, NM(493), SITE(131247))) - 0.6)), ({ Obj* t208189 = object(3); copyInto(t208189, ({ const Value t208190 = K2_87418; ({ const Value t208191[] = {Value(double(i32(num(({ Value t208192 = get(i_87419, NM(492), SITE(131248)); add(t208192, Value(e_87438)); }))) & i32(4095.0)))}; invoke(t208190, NM(631), SITE(131249), t208191, uint32_t(1)); }); })); t208189->put(NM(370), Value((truthy(double(i32(e_87438) & i32(1.0))) ? 1.0 : (-1.0)))); t208189->put(NM(361), TX(500)); Value{t208189}; })}; invoke(t208187, NM(505), SITE(131250), t208188, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// X 109795
Value w14558(const Call& c) { (void)c;   const Value x_87841 = c.fn->held_()[0];   
return x_87841;
}
// reeflight 110078
Value w14582(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88075 = c[0]; Value i_88076 = c[1]; Value T6_88077 = c[2]; 
Value P15_88078 = ({ const Value t209597[] = {K2_88075, i_88076, T6_88077}; call(G.float_3423, undefined, t209597, uint32_t(3)); }); Value q2_88079 = ({ const Value t209598 = T6_88077; ({ const Value t209599[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t209598, NM(559), SITE(132021), t209599, uint32_t(1)); }); }); const Value t209600 = K2_88075; needObject(t209600); Value L5_88080 = get(t209600, NM(207), SITE(132022)); Value time_88081 = get(t209600, NM(502), SITE(132023));
(void)({ const Value t209601 = P15_88078; ({ const Value t209602[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_88079, Value(1.1)}; invoke(t209601, NM(210), SITE(132024), t209602, uint32_t(3)); }); });
(void)({ const Value t209603 = P15_88078; ({ const Value t209604[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t209605 = T6_88077; ({ const Value t209606[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t209605, NM(559), SITE(132025), t209606, uint32_t(1)); }); })}; invoke(t209603, NM(476), SITE(132026), t209604, uint32_t(5)); }); });
(void)({ const Value t209607 = P15_88078; ({ const Value t209608[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t209609 = K2_88075; ({ const Value t209610[] = {({ const Value t209611 = K2_88075; ({ const Value t209612[] = {({ const Value t209613 = L5_88080; ({ const Value t209614[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t209613, NM(193), SITE(132027), t209614, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L5_88080, NM(65), SITE(132028)))))}; invoke(t209611, NM(556), SITE(132029), t209612, uint32_t(3)); }); })}; invoke(t209609, NM(555), SITE(132030), t209610, uint32_t(1)); }); })}; invoke(t209607, NM(476), SITE(132031), t209608, uint32_t(5)); }); });
(void)({ const Value t209615 = P15_88078; ({ const Value t209616[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_88079}; invoke(t209615, NM(562), SITE(132032), t209616, uint32_t(2)); }); });
double a2_88082 = Jpow(Jmax(0.0, std::sin(num(({ double t209617 = (num(time_88081) * 0.9); add(Value(t209617), get(i_88076, NM(492), SITE(132033))); })))), 10.0);
(void)({ const Value t209618[] = {K2_88075, ({ const Value t209619 = P15_88078; ({ const Value t209620[] = {Value(0.0)}; invoke(t209619, NM(477), SITE(132034), t209620, uint32_t(1)); }); }), ({ const Value t209621 = P15_88078; ({ const Value t209622[] = {Value(30.0)}; invoke(t209621, NM(560), SITE(132035), t209622, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_88082))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_88082)) * num(get(L5_88080, NM(65), SITE(132036)))))}; call(G.glow3_3175, undefined, t209618, uint32_t(6)); });
return undefined;
}
// conchbar 110523
Value w14616(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88363 = c[0]; Value i_88364 = c[1]; Value T6_88365 = c[2]; 
Value P15_88366 = ({ const Value t210748[] = {K2_88363, i_88364, T6_88365}; call(G.begin_3421, undefined, t210748, uint32_t(3)); }); Value mat5_88367 = ({ const Value t210749[] = {K2_88363}; call(G.near6_3171, undefined, t210749, uint32_t(1)); }); const Value t210750 = T6_88365; needObject(t210750); Value r4_88368 = get(t210750, NM(61), SITE(132693)); const Value t210751 = K2_88363; needObject(t210751); Value L5_88369 = get(t210751, NM(207), SITE(132694)); Value col_88370 = ({ Value t210753 = G.NEON3_3169; element(t210753, ({ Value t210752 = G.TUBES_3416; element(t210752, Jmod(num(get(i_88364, NM(492), SITE(132695))), 7.0)); })); });
(void)({ const Value t210754 = P15_88366; ({ const Value t210755[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t210756[] = {({ Value t210757 = G.CONCH_3420; element(t210757, Jmod(num(get(i_88364, NM(492), SITE(132696))), 6.0)); })}; call(mat5_88367, undefined, t210756, uint32_t(1)); })}; invoke(t210754, NM(476), SITE(132697), t210755, uint32_t(5)); }); });
(void)({ const Value t210758 = P15_88366; ({ const Value t210759[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t210760[] = {element(G.TIN4_3419, 0.0)}; call(mat5_88367, undefined, t210760, uint32_t(1)); })}; invoke(t210758, NM(562), SITE(132698), t210759, uint32_t(2)); }); });
(void)({ const Value t210761 = P15_88366; ({ const Value t210762[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t210763 = K2_88363; ({ const Value t210764[] = {({ const Value t210765 = K2_88363; ({ const Value t210766[] = {({ const Value t210767 = L5_88369; ({ const Value t210768[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t210767, NM(193), SITE(132699), t210768, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L5_88369, NM(65), SITE(132700)))))}; invoke(t210765, NM(556), SITE(132701), t210766, uint32_t(3)); }); })}; invoke(t210763, NM(555), SITE(132702), t210764, uint32_t(1)); }); })}; invoke(t210761, NM(476), SITE(132703), t210762, uint32_t(5)); }); });
(void)({ const Value t210769 = P15_88366; ({ const Value t210770[] = {({ const Value t210771 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t210772[] = {Value(function(w14617, "", 1, {}, 2))}; invoke(t210771, NM(16), SITE(132704), t210772, uint32_t(1)); }); }), ({ const Value t210773[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88367, undefined, t210773, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_88366, NM(302), SITE(132705))))))}; invoke(t210769, NM(210), SITE(132706), t210770, uint32_t(3)); }); });
(void)({ const Value t210774 = P15_88366; ({ const Value t210775[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t210776[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88367, undefined, t210776, uint32_t(1)); })}; invoke(t210774, NM(476), SITE(132707), t210775, uint32_t(5)); }); });
(void)({ const Value t210777 = P15_88366; ({ const Value t210778[] = {({ Arr* t210779 = array(2); t210779->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t210779, ({ const Value t210780 = global(NM(122), SITE(132708)); ({ const Value t210781[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w14618, "", 2, {}, 2))}; invoke(t210780, NM(123), SITE(132709), t210781, uint32_t(2)); }); })); Value{t210779}; }), ({ const Value t210782[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88367, undefined, t210782, uint32_t(1)); }), Value(0.9)}; invoke(t210777, NM(210), SITE(132710), t210778, uint32_t(3)); }); });
{ double e_88374 = 0.0;
for (; (e_88374 < 4.0); (e_88374 = (e_88374 + 1.0))) {
(void)({ const Value t210784 = P15_88366; ({ const Value t210785[] = {Value(((-8.0) + (e_88374 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t210786[] = {K2_88363, ({ const Value t210787[] = {Value(e_88374)}; call(r4_88368, undefined, t210787, uint32_t(1)); })}; call(G.pane7_3173, undefined, t210786, uint32_t(2)); })}; invoke(t210784, NM(476), SITE(132711), t210785, uint32_t(5)); }); });
} }
(void)({ const Value t210788 = P15_88366; ({ const Value t210789[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t210790[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_88367, undefined, t210790, uint32_t(1)); })}; invoke(t210788, NM(476), SITE(132712), t210789, uint32_t(5)); }); });
(void)({ const Value t210791[] = {K2_88363, P15_88366, ({ Value t210792 = listed({TX(13393), TX(13394), TX(13395)}); element(t210792, Jmod(num(get(i_88364, NM(492), SITE(132713))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_88370}; call(G.neonText2_3177, undefined, t210791, uint32_t(7)); });
(void)({ const Value t210793[] = {K2_88363, P15_88366, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_3169, NM(1107), SITE(132714)), Value(1.2)}; call(G.tube6_3176, undefined, t210793, uint32_t(5)); });
{ double e_88375 = 0.0;
for (; (e_88375 < 5.0); (e_88375 = (e_88375 + 1.0))) {
if (less(({ const Value t210795[] = {Value((20.0 + e_88375))}; call(r4_88368, undefined, t210795, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t210796 = K2_88363; ({ const Value t210797[] = {Value(({ double t210798 = (num(get(i_88364, NM(103), SITE(132715))) - 7.0); (t210798 + (e_88375 * 3.2)); })), Value((num(get(i_88364, NM(493), SITE(132716))) - 1.4)), ({ Obj* t210799 = object(4); copyInto(t210799, ({ const Value t210800 = K2_88363; ({ const Value t210801[] = {Value(({ double t210802 = Jmod(num(get(i_88364, NM(492), SITE(132717))), 90.0); (t210802 + e_88375); }))}; invoke(t210800, NM(631), SITE(132718), t210801, uint32_t(1)); }); })); t210799->put(NM(361), (truthy(double(i32(e_88375) & i32(1.0))) ? TX(1320) : TX(500))); t210799->put(NM(84), TX(1074)); t210799->put(NM(370), Value((less(({ const Value t210803[] = {Value((30.0 + e_88375))}; call(r4_88368, undefined, t210803, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t210799}; })}; invoke(t210796, NM(505), SITE(132719), t210797, uint32_t(3)); }); });
}
} }
(void)({ const Value t210804[] = {K2_88363, P15_88366, ({ const Value t210805 = global(NM(122), SITE(132720)); ({ const Value t210806[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14619, "", 2, {}, 2))}; invoke(t210805, NM(123), SITE(132721), t210806, uint32_t(2)); }); }), G.WARM18_3411, Value(1.0), Value(0.6)}; call(G.lampRow_3234, undefined, t210804, uint32_t(6)); });
{ double e_88378 = 0.0;
for (; (e_88378 < 3.0); (e_88378 = (e_88378 + 1.0))) {
(void)({ const Value t210808[] = {K2_88363, made(SHAPE(520), {TX(259), ({ Value t210809 = add(get(i_88364, NM(103), SITE(132722)), Value(12.4)); add(t210809, Value((e_88378 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t210811 = G.COATS5_3426; element(t210811, Jmod(num(({ Value t210810 = get(i_88364, NM(492), SITE(132723)); add(t210810, Value(e_88378)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_88364, NM(493), SITE(132724))) - 3.0)), Value(function(w14620, "", 1, {K2_88363, i_88364}, 2))}; call(G.park_3425, undefined, t210808, uint32_t(4)); });
} }
return undefined;
}
// function 110651
Value w14627(const Call& c) { (void)c;     Value __88436 = c[0]; Value e_88437 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_88437) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_88437) * 0.18)))})});
}
// photographer 110816
Value w14645(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88587 = c[0]; Value q2_88588 = c[1]; Value T6_88589 = c[2]; 
(void)({ const Value t211320 = K2_88587; ({ const Value t211321[] = {Value((num(get(q2_88588, NM(103), SITE(133065))) - 2.6)), get(q2_88588, NM(493), SITE(133066)), ({ Obj* t211322 = object(3); copyInto(t211322, ({ const Value t211323 = K2_88587; ({ const Value t211324[] = {get(q2_88588, NM(495), SITE(133067))}; invoke(t211323, NM(631), SITE(133068), t211324, uint32_t(1)); }); })); t211322->put(NM(84), TX(1075)); t211322->put(NM(370), Value(1.0)); Value{t211322}; })}; invoke(t211320, NM(505), SITE(133069), t211321, uint32_t(3)); }); });
(void)({ const Value t211325 = K2_88587; ({ const Value t211326[] = {add(get(q2_88588, NM(103), SITE(133070)), Value(1.6)), get(q2_88588, NM(493), SITE(133071)), ({ Obj* t211327 = object(6); copyInto(t211327, ({ const Value t211328 = K2_88587; ({ const Value t211329[] = {add(get(q2_88588, NM(495), SITE(133072)), Value(3.0))}; invoke(t211328, NM(631), SITE(133073), t211329, uint32_t(1)); }); })); t211327->put(NM(460), TX(13412)); t211327->put(NM(258), TX(13412)); t211327->put(NM(361), TX(1413)); t211327->put(NM(502), Value((num(get(K2_88587, NM(502), SITE(133074))) * 0.3))); t211327->put(NM(370), Value((-1.0))); Value{t211327}; })}; invoke(t211325, NM(505), SITE(133075), t211326, uint32_t(3)); }); });
Value P15_88590 = ({ const Value t211330[] = {K2_88587, T6_88589}; call(G.small6_3422, undefined, t211330, uint32_t(2)); });
(void)({ const Value t211331 = P15_88590; ({ const Value t211332[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T6_88589, NM(190), SITE(133076)), Value(1.0)}; invoke(t211331, NM(210), SITE(133077), t211332, uint32_t(3)); }); });
(void)({ const Value t211333 = P15_88590; ({ const Value t211334[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t211335 = T6_88589; ({ const Value t211336[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t211335, NM(204), SITE(133078), t211336, uint32_t(1)); }); })}; invoke(t211333, NM(562), SITE(133079), t211334, uint32_t(2)); }); });
return undefined;
}
// doyOf2 111560
Value w14708(const Call& c) { (void)c;     Value K2_88936 = c[0]; 
return Value(Jmod(num(({ Value t212403 = get(get(K2_88936, NM(500), SITE(133830)), NM(629), SITE(133831)); add(t212403, Value((num(get(get(K2_88936, NM(268), SITE(133832)), NM(174), SITE(133833))) / 24.0))); })), 365.0));
}
// glass2 111580
Value w14714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88954 = c[0]; Value h4_88955 = c[1]; 
return ({ const Value t212434 = K2_88954; ({ const Value t212435[] = {({ const Value t212436 = K2_88954; ({ const Value t212437[] = {({ const Value t212438 = get(K2_88954, NM(207), SITE(133856)); ({ const Value t212439[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t212438, NM(193), SITE(133857), t212439, uint32_t(1)); }); }), G.WARM19_3477, Value(({ double t212440 = (0.75 * num(get(get(K2_88954, NM(207), SITE(133858)), NM(65), SITE(133859)))); (t212440 * (less(h4_88955, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t212436, NM(556), SITE(133860), t212437, uint32_t(3)); }); })}; invoke(t212434, NM(555), SITE(133861), t212435, uint32_t(1)); }); });
}
// grandhotel 112534
Value w14766(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89310 = c[0]; Value i_89311 = c[1]; Value T6_89312 = c[2]; 
Value P15_89313 = ({ const Value t213384[] = {K2_89310, i_89311, T6_89312}; call(G.PT3_3485, undefined, t213384, uint32_t(3)); }); const Value t213385 = T6_89312; needObject(t213385); Value mat5_89314 = get(t213385, NM(559), SITE(134333)); Value wall6_89315 = ({ const Value t213386[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_89314, undefined, t213386, uint32_t(1)); }); Value tile2_89316 = ({ const Value t213387[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_89314, undefined, t213387, uint32_t(1)); }); Value terra_89317 = ({ const Value t213388[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_89314, undefined, t213388, uint32_t(1)); }); Value dk_89318 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t213389 = P15_89313; ({ const Value t213390[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall6_89315}; invoke(t213389, NM(476), SITE(134334), t213390, uint32_t(5)); }); });
(void)({ const Value t213391 = P15_89313; ({ const Value t213392[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile2_89316}; invoke(t213391, NM(562), SITE(134335), t213392, uint32_t(2)); }); });
(void)({ const Value t213393[] = {K2_89310, P15_89313, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_89318, Value(double(i32(num(get(i_89311, NM(492), SITE(134336)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_3493, undefined, t213393, uint32_t(12)); });
{ double e_89319 = 0.0;
for (; (e_89319 < 17.0); (e_89319 = (e_89319 + 1.0))) {
{
double x_89320 = ((-40.0) + (e_89319 * 5.0));
if ((std::fabs(x_89320) < 7.0)) {
continue;
}
(void)({ const Value t213395 = P15_89313; ({ const Value t213396[] = {listed({listed({Value((x_89320 - 1.6)), Value(0.2)}), listed({Value((x_89320 - 1.6)), Value(2.6)}), listed({Value((x_89320 - 1.5)), Value(4.2), Value(x_89320), Value(4.3)}), listed({Value((x_89320 + 1.5)), Value(4.2), Value((x_89320 + 1.6)), Value(2.6)}), listed({Value((x_89320 + 1.6)), Value(0.2)})}), ({ const Value t213397 = K2_89310; ({ const Value t213398[] = {({ const Value t213399 = K2_89310; ({ const Value t213400[] = {({ const Value t213401 = get(K2_89310, NM(207), SITE(134337)); ({ const Value t213402[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t213401, NM(193), SITE(134338), t213402, uint32_t(1)); }); }), G.WARM19_3477, Value((0.6 * num(get(get(K2_89310, NM(207), SITE(134339)), NM(65), SITE(134340)))))}; invoke(t213399, NM(556), SITE(134341), t213400, uint32_t(3)); }); })}; invoke(t213397, NM(555), SITE(134342), t213398, uint32_t(1)); }); })}; invoke(t213395, NM(747), SITE(134343), t213396, uint32_t(2)); }); });
}
} }
(void)({ const Value t213403 = P15_89313; ({ const Value t213404[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_89317, Value(false)}; invoke(t213403, NM(476), SITE(134344), t213404, uint32_t(6)); }); });
(void)({ const Value t213405 = P15_89313; ({ const Value t213406[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall6_89315}; invoke(t213405, NM(476), SITE(134345), t213406, uint32_t(5)); }); });
(void)({ const Value t213407 = P15_89313; ({ const Value t213408[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_89317}; invoke(t213407, NM(747), SITE(134346), t213408, uint32_t(2)); }); });
(void)({ const Value t213409 = P15_89313; ({ const Value t213410[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t213411 = K2_89310; ({ const Value t213412[] = {({ const Value t213413 = K2_89310; ({ const Value t213414[] = {({ const Value t213415 = get(K2_89310, NM(207), SITE(134347)); ({ const Value t213416[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t213415, NM(193), SITE(134348), t213416, uint32_t(1)); }); }), G.WARM19_3477, Value((0.75 * num(get(get(K2_89310, NM(207), SITE(134349)), NM(65), SITE(134350)))))}; invoke(t213413, NM(556), SITE(134351), t213414, uint32_t(3)); }); })}; invoke(t213411, NM(555), SITE(134352), t213412, uint32_t(1)); }); })}; invoke(t213409, NM(747), SITE(134353), t213410, uint32_t(2)); }); });
(void)({ const Value t213417 = P15_89313; ({ const Value t213418[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile2_89316}; invoke(t213417, NM(747), SITE(134354), t213418, uint32_t(2)); }); });
(void)({ const Value t213419 = P15_89313; ({ const Value t213420[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall6_89315}; invoke(t213419, NM(476), SITE(134355), t213420, uint32_t(5)); }); });
(void)({ const Value t213421 = P15_89313; ({ const Value t213422[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile2_89316}; invoke(t213421, NM(562), SITE(134356), t213422, uint32_t(2)); }); });
for (Walk t213423(listed({Value((-1.0)), Value(1.0)})); t213423.next();) { Value d_89321 = t213423.now();
{
double x_89322 = (num(d_89321) * 17.0);
(void)({ const Value t213424 = P15_89313; ({ const Value t213425[] = {Value((x_89322 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall6_89315}; invoke(t213424, NM(476), SITE(134357), t213425, uint32_t(5)); }); });
(void)({ const Value t213426 = P15_89313; ({ const Value t213427[] = {Value((x_89322 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t213428[] = {K2_89310, Value(0.1)}; call(G.dark3_3486, undefined, t213428, uint32_t(2)); }), Value(false)}; invoke(t213426, NM(476), SITE(134358), t213427, uint32_t(6)); }); });
{ double e_89323 = 0.0;
for (; (e_89323 < 5.0); (e_89323 = (e_89323 + 1.0))) {
(void)({ const Value t213430 = P15_89313; ({ const Value t213431[] = {Value((x_89322 - 0.8)), Value((6.0 + (e_89323 * 5.6))), Value(1.6), Value(2.6), ({ const Value t213432[] = {K2_89310, ({ const Value t213433[] = {get(i_89311, NM(492), SITE(134359)), Value(e_89323), d_89321}; call(G.hash_268, undefined, t213433, uint32_t(3)); })}; call(G.pane7_3173, undefined, t213432, uint32_t(2)); }), Value(false)}; invoke(t213430, NM(476), SITE(134360), t213431, uint32_t(6)); }); });
} }
(void)({ const Value t213434 = P15_89313; ({ const Value t213435[] = {Value((x_89322 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_89317}; invoke(t213434, NM(476), SITE(134361), t213435, uint32_t(5)); }); });
(void)({ const Value t213436 = P15_89313; ({ const Value t213437[] = {listed({listed({Value((x_89322 - 1.8)), Value(34.4)}), listed({Value((x_89322 - 1.8)), Value(36.0)}), listed({Value(x_89322), Value(38.0), Value((x_89322 + 1.8)), Value(36.0)}), listed({Value((x_89322 + 1.8)), Value(34.4)})}), ({ const Value t213438[] = {K2_89310, Value(0.3)}; call(G.pane7_3173, undefined, t213438, uint32_t(2)); })}; invoke(t213436, NM(747), SITE(134362), t213437, uint32_t(2)); }); });
(void)({ const Value t213439 = P15_89313; ({ const Value t213440[] = {listed({listed({Value((x_89322 - 3.8)), Value(38.0)}), listed({Value((x_89322 - 1.6)), Value(43.0)}), listed({Value(x_89322), Value(48.6)}), listed({Value((x_89322 + 1.6)), Value(43.0)}), listed({Value((x_89322 + 3.8)), Value(38.0)})}), tile2_89316}; invoke(t213439, NM(562), SITE(134363), t213440, uint32_t(2)); }); });
(void)({ const Value t213441 = P15_89313; ({ const Value t213442[] = {listed({listed({listed({Value(x_89322), Value(48.6)}), listed({Value(x_89322), Value(50.6)})})}), ({ const Value t213443[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_89314, undefined, t213443, uint32_t(1)); }), Value(1.1)}; invoke(t213441, NM(210), SITE(134364), t213442, uint32_t(3)); }); });
}
}
if (less(get(get(K2_89310, NM(207), SITE(134365)), NM(65), SITE(134366)), Value(0.01), 1)) {
for (Walk t213444(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t213444.next();) { Value x_89324 = t213444.now();
(void)({ const Value t213445[] = {K2_89310, ({ const Value t213446 = P15_89313; ({ const Value t213447[] = {x_89324}; invoke(t213446, NM(477), SITE(134367), t213447, uint32_t(1)); }); }), ({ const Value t213448 = P15_89313; ({ const Value t213449[] = {Value(34.0)}; invoke(t213448, NM(560), SITE(134368), t213449, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89313, NM(302), SITE(134369))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K2_89310, NM(207), SITE(134370)), NM(65), SITE(134371)))))}; call(G.glow3_3175, undefined, t213445, uint32_t(6)); });
}
}
for (Walk t213450(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t213450.next();) { Value x_89325 = t213450.now();
(void)({ double t213453 = double(i32(num(add(get(i_89311, NM(492), SITE(134372)), x_89325))) & i32(1023.0)); Value t213454 = ({ const Value t213451 = T6_89312; ({ const Value t213452[] = {G.LEAF2_3480}; invoke(t213451, NM(559), SITE(134373), t213452, uint32_t(1)); }); }); f3284(K2_89310, P15_89313, x_89325, Value(12.0), Value(t213453), t213454, (truthy(double(i32(num(x_89325)) & i32(4.0))) ? TX(2240) : TX(2247))); });
}
(void)({ const Value t213455[] = {K2_89310, P15_89313, ({ const Value t213456 = global(NM(122), SITE(134374)); ({ const Value t213457[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14767, "", 2, {}, 2))}; invoke(t213456, NM(123), SITE(134375), t213457, uint32_t(2)); }); }), G.WARM19_3477, Value(1.0), Value(2.0)}; call(G.lampRow_3234, undefined, t213455, uint32_t(6)); });
return undefined;
}
// function 113076
Value w14818(const Call& c) { (void)c;     Value __89718 = c[0]; Value e_89719 = c[1]; 
return listed({add(Value(20.0), e_89719), Value((3.3 + (truthy(double(i32(num(e_89719)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// function 115887
Value w15082(const Call& c) { (void)c;     Value a2_90872 = c[0]; Value b_90873 = c[1]; 
return Value(({ Value t217332 = element(a2_90872, 0.0); (num(t217332) - num(element(b_90873, 0.0))); }));
}
// shed 116256
Value w15128(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91101 = c[0]; Value w_91102 = c[1]; Value h4_91103 = c[2]; Value sd_91104 = c[3]; 
Value q2_91105 = ({ Value t217880 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t217880, Jmod(num(sd_91104), 3.0)); });
(void)({ const Value t217881 = B14_91101; ({ const Value t217882[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_91105}; invoke(t217881, NM(476), SITE(136748), t217882, uint32_t(5)); }); });
{ double x_91106 = (-3.0);
for (; (x_91106 < 3.0); (void)(x_91106 = (x_91106 + 0.4))) {
(void)({ const Value t217884 = B14_91101; ({ const Value t217885[] = {listed({listed({Value(x_91106), Value(0.0)}), listed({Value(x_91106), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t217884, NM(49), SITE(136749), t217885, uint32_t(4)); }); });
} }
(void)({ const Value t217886[] = {B14_91101, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_3653, undefined, t217886, uint32_t(3)); });
(void)({ const Value t217887 = B14_91101; ({ const Value t217888[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t217887, NM(476), SITE(136750), t217888, uint32_t(6)); }); });
(void)({ const Value t217889 = B14_91101; ({ const Value t217890[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t217891[] = {B14_91101, ({ const Value t217892 = q2_91105; ({ const Value t217893[] = {Value(function(w15129, "", 1, {}, 2))}; invoke(t217892, NM(16), SITE(136751), t217893, uint32_t(1)); }); })}; call(G.dim3_3650, undefined, t217891, uint32_t(2)); })}; invoke(t217889, NM(476), SITE(136752), t217890, uint32_t(5)); }); });
(void)({ const Value t217894[] = {B14_91101, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_3651, undefined, t217894, uint32_t(5)); });
(void)({ const Value t217895 = B14_91101; ({ const Value t217896[] = {({ Value t217897 = listed({TX(13593), TX(13594), TX(13595)}); element(t217897, Jmod(num(sd_91104), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE19_3644}; invoke(t217895, NM(39), SITE(136753), t217896, uint32_t(5)); }); });
return undefined;
}
// dot2 118666
Value w15257(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91498 = c[0]; Value x_91499 = c[1]; Value y_91500 = c[2]; Value r4_91501 = c[3]; Value col_91502 = c[4]; Value a2_91503 = c[5]; 
(void)({ const Value t218694 = ({ const Value t218693[] = {col_91502, a2_91503}; call(G.css2_2554, undefined, t218693, uint32_t(2)); }); set(c2_91498, NM(27), t218694, SITE(137351)); t218694; });
(void)({ const Value t218695 = c2_91498; invoke(t218695, NM(119), SITE(137352), nullptr, uint32_t(0)); });
(void)({ const Value t218696 = c2_91498; ({ const Value t218697[] = {x_91499, y_91500, r4_91501, Value(0.0), Value(G.TAU50_3726)}; invoke(t218696, NM(275), SITE(137353), t218697, uint32_t(5)); }); });
(void)({ const Value t218698 = c2_91498; invoke(t218698, NM(204), SITE(137354), nullptr, uint32_t(0)); });
return undefined;
}
// picnic 119913
Value w15333(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91899 = c[0]; Value q2_91900 = c[1]; Value T6_91901 = c[2]; 
Value P15_91902 = ({ const Value t219790[] = {K2_91899, T6_91901}; call(G.small8_3839, undefined, t219790, uint32_t(2)); }); Value f3_91903 = get(T6_91901, NM(204), SITE(137975));
(void)({ const Value t219791 = P15_91902; ({ const Value t219792[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t219793[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_91903, undefined, t219793, uint32_t(1)); })}; invoke(t219791, NM(562), SITE(137976), t219792, uint32_t(2)); }); });
(void)({ const Value t219794 = P15_91902; ({ const Value t219795[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t219796[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_91903, undefined, t219796, uint32_t(1)); })}; invoke(t219794, NM(476), SITE(137977), t219795, uint32_t(5)); }); });
for (Walk t219797(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t219797.next();) { const Value t219798 = listOf(t219797.now()); Value x_91904 = element(t219798, 0.0); Value b_91905 = element(t219798, 1.0);
{
(void)({ const Value t219799 = P15_91902; ({ const Value t219800[] = {listed({listed({listed({Value((num(x_91904) - 0.4)), Value(0.0)}), listed({add(x_91904, Value(0.3)), Value(0.5)})}), listed({listed({add(x_91904, Value(0.4)), Value(0.0)}), listed({Value((num(x_91904) - 0.3)), Value(0.5)}), listed({Value((num(x_91904) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_91904) - 0.3)), Value(0.5)}), listed({add(x_91904, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t219799, NM(210), SITE(137978), t219800, uint32_t(3)); }); });
(void)({ const Value t219801[] = {K2_91899, add(get(q2_91900, NM(103), SITE(137979)), x_91904), Value((num(get(q2_91900, NM(493), SITE(137980))) - 0.1)), made(SHAPE(2186), {Value(1.0), TX(1320), Value(0.0), element(G.HUE2_3847, b_91905)})}; call(G.who_3848, undefined, t219801, uint32_t(4)); });
}
}
return undefined;
}
// rock 120213
Value w15352(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92040 = c[0]; Value i_92041 = c[1]; Value B14_92042 = c[2]; Value T6_92043 = c[3]; Value P15_92044 = c[4]; Value mat5_92045 = c[5]; Value F6_92046 = c[6]; 
const Value t220317 = K2_92040; needObject(t220317); Value c2_92047 = get(t220317, NM(186), SITE(138235)); Value L5_92048 = get(t220317, NM(207), SITE(138236)); double y_92049 = 5.4;
for (Walk t220318(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t220318.next();) { Value x_92050 = t220318.now();
(void)({ const Value t220319 = P15_92044; ({ const Value t220320[] = {listed({listed({listed({x_92050, Value((y_92049 + 0.4))}), listed({x_92050, Value((y_92049 + 60.0))})})}), ({ const Value t220321[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_92045, undefined, t220321, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P15_92044, NM(302), SITE(138237))))))}; invoke(t220319, NM(210), SITE(138238), t220320, uint32_t(3)); }); });
}
for (Walk t220322(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t220322.next();) { Value x_92051 = t220322.now();
{
(void)({ const Value t220324 = ({ const Value t220323[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_92045, undefined, t220323, uint32_t(1)); }); set(c2_92047, NM(289), t220324, SITE(138239)); t220324; });
(void)({ const double t220325 = Jmax(1.0, (0.14 * num(get(P15_92044, NM(302), SITE(138240))))); set(c2_92047, NM(290), Value(t220325), SITE(138241)); t220325; });
(void)({ const Value t220326 = c2_92047; invoke(t220326, NM(119), SITE(138242), nullptr, uint32_t(0)); });
(void)({ const Value t220327 = c2_92047; ({ const Value t220328[] = {({ const Value t220329 = B14_92042; ({ const Value t220330[] = {x_92051}; invoke(t220329, NM(477), SITE(138243), t220330, uint32_t(1)); }); }), ({ const Value t220331 = B14_92042; ({ const Value t220332[] = {Value(y_92049)}; invoke(t220331, NM(560), SITE(138244), t220332, uint32_t(1)); }); })}; invoke(t220327, NM(326), SITE(138245), t220328, uint32_t(2)); }); });
(void)({ const Value t220333 = c2_92047; ({ const Value t220334[] = {({ const Value t220335 = F6_92046; ({ const Value t220336[] = {x_92051}; invoke(t220335, NM(477), SITE(138246), t220336, uint32_t(1)); }); }), ({ const Value t220337 = F6_92046; ({ const Value t220338[] = {Value(y_92049)}; invoke(t220337, NM(560), SITE(138247), t220338, uint32_t(1)); }); })}; invoke(t220333, NM(276), SITE(138248), t220334, uint32_t(2)); }); });
(void)({ const Value t220339 = c2_92047; invoke(t220339, NM(291), SITE(138249), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t220340 = P15_92044; ({ const Value t220341[] = {({ Arr* t220342 = array(3); t220342->push(listed({listed({Value((-14.0)), Value((y_92049 + 0.5))}), listed({Value(14.0), Value((y_92049 + 0.5))})})); t220342->push(listed({listed({Value((-14.0)), Value(y_92049)}), listed({Value(14.0), Value(y_92049)})})); spread(t220342, ({ const Value t220343 = global(NM(122), SITE(138250)); ({ const Value t220344[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w15353, "", 2, {Value(y_92049)}, 2))}; invoke(t220343, NM(123), SITE(138251), t220344, uint32_t(2)); }); })); Value{t220342}; }), ({ const Value t220345[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_92045, undefined, t220345, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_92044, NM(302), SITE(138252))))))}; invoke(t220340, NM(210), SITE(138253), t220341, uint32_t(3)); }); });
{ double e_92054 = (-3.0);
for (; (e_92054 <= 3.0); (e_92054 = (e_92054 + 1.0))) {
{
double x_92055 = (e_92054 * 4.0);
(void)({ const Value t220347 = P15_92044; ({ const Value t220348[] = {Value((x_92055 - 0.9)), Value((y_92049 - 0.28)), Value(1.8), Value(0.24), ({ const Value t220349[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_92045, undefined, t220349, uint32_t(1)); })}; invoke(t220347, NM(476), SITE(138254), t220348, uint32_t(5)); }); });
(void)({ const Value t220352 = ({ const Value t220350 = K2_92040; ({ const Value t220351[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t220350, NM(555), SITE(138255), t220351, uint32_t(2)); }); }); set(c2_92047, NM(27), t220352, SITE(138256)); t220352; });
(void)({ const Value t220353 = c2_92047; ({ const Value t220354[] = {({ const Value t220355 = P15_92044; ({ const Value t220356[] = {Value((x_92055 - 0.8))}; invoke(t220355, NM(477), SITE(138257), t220356, uint32_t(1)); }); }), ({ const Value t220357 = P15_92044; ({ const Value t220358[] = {Value((y_92049 - 0.28))}; invoke(t220357, NM(560), SITE(138258), t220358, uint32_t(1)); }); }), Value((1.6 * num(get(P15_92044, NM(302), SITE(138259))))), Value(Jmax(1.4, (0.07 * num(get(P15_92044, NM(302), SITE(138260))))))}; invoke(t220353, NM(46), SITE(138261), t220354, uint32_t(4)); }); });
(void)({ const Value t220359[] = {K2_92040, ({ const Value t220360 = P15_92044; ({ const Value t220361[] = {Value(x_92055)}; invoke(t220360, NM(477), SITE(138262), t220361, uint32_t(1)); }); }), ({ const Value t220362 = P15_92044; ({ const Value t220363[] = {Value((y_92049 - 0.4))}; invoke(t220362, NM(560), SITE(138263), t220363, uint32_t(1)); }); }), Value((2.4 * num(get(P15_92044, NM(302), SITE(138264))))), G.WARM22_3794, Value((0.1 + (0.2 * num(get(L5_92048, NM(65), SITE(138265))))))}; call(G.glow3_3175, undefined, t220359, uint32_t(6)); });
}
} }
(void)({ const Value t220364[] = {K2_92040, P15_92044, Value((-13.7)), Value(y_92049), Value(2.6), Value(3.0), mat5_92045}; call(G.vine_3809, undefined, t220364, uint32_t(7)); });
(void)({ const Value t220365[] = {K2_92040, P15_92044, Value(13.4), Value(y_92049), Value(1.7), Value(5.0), mat5_92045}; call(G.vine_3809, undefined, t220365, uint32_t(7)); });
return undefined;
}
// greenhouse 121089
Value w15416(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92388 = c[0]; Value i_92389 = c[1]; Value T6_92390 = c[2]; 
Value P15_92391 = ({ const Value t221146[] = {K2_92388, i_92389, T6_92390}; call(G.begin2_3838, undefined, t221146, uint32_t(3)); }); Value mat5_92392 = ({ const Value t221147[] = {K2_92388, T6_92390}; call(G.matOf_3855, undefined, t221147, uint32_t(2)); }); Value k_92393 = get(get(K2_92388, NM(207), SITE(138731)), NM(65), SITE(138732));
for (Walk t221148(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t221148.next();) { const Value t221149 = listOf(t221148.now()); Value x_92394 = element(t221149, 0.0); Value R6_92395 = element(t221149, 1.0);
(void)f3718(K2_92388, P15_92391, x_92394, R6_92395, made(SHAPE(2196), {mat5_92392, add(get(i_92389, NM(492), SITE(138733)), x_92394), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t221150 = P15_92391; ({ const Value t221151[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t221152[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_92392, undefined, t221152, uint32_t(1)); })}; invoke(t221150, NM(476), SITE(138734), t221151, uint32_t(5)); }); });
(void)({ const Value t221153 = P15_92391; ({ const Value t221154[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t221155[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92392, undefined, t221155, uint32_t(1)); }), Value(true)}; invoke(t221153, NM(349), SITE(138735), t221154, uint32_t(5)); }); });
(void)({ const Value t221156 = P15_92391; ({ const Value t221157[] = {TX(13654), Value(30.0), Value(1.6), Value(1.3), ({ const Value t221158 = K2_92388; ({ const Value t221159[] = {({ const Value t221160 = K2_92388; ({ const Value t221161[] = {({ const Value t221162 = mat5_92392; ({ const Value t221163[] = {G.WHITE24_3828}; invoke(t221162, NM(1750), SITE(138736), t221163, uint32_t(1)); }); }), G.MINT2_3834, Value((0.7 * num(k_92393)))}; invoke(t221160, NM(556), SITE(138737), t221161, uint32_t(3)); }); }), Value(0.95)}; invoke(t221158, NM(555), SITE(138738), t221159, uint32_t(2)); }); })}; invoke(t221156, NM(39), SITE(138739), t221157, uint32_t(5)); }); });
(void)({ const Value t221164[] = {K2_92388, add(get(i_92389, NM(103), SITE(138740)), Value(24.0)), Value((num(get(i_92389, NM(493), SITE(138741))) - 2.0)), made(SHAPE(2183), {Value((-1.0)), TX(1076), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_3848, undefined, t221164, uint32_t(4)); });
return undefined;
}
// function 121738
Value w15465(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_92642 = c.fn->held_()[0]; const Value K2_92639 = c.fn->held_()[1]; const Value P15_92645 = c.fn->held_()[2];  Value t_92646 = c[0]; Value a2_92647 = c[1]; Value b_92648 = c[2]; Value h4_92649 = c[3]; Value col_92650 = c[4]; Value t221728 = c[5]; if (t221728.undef()) t221728 = TX(11); Value al_92651 = t221728; Value t221729 = c[6]; if (t221729.undef()) t221729 = Value(700.0); Value w_92652 = t221729; 
if (((num(h4_92649) * num(m3_92642)) < 3.2)) {
return undefined;
}
const Value t221730 = K2_92639; needObject(t221730); Value c2_92653 = get(t221730, NM(186), SITE(139102));
(void)({ const Value t221732 = ({ const Value t221731[] = {Value((num(h4_92649) * num(m3_92642))), w_92652}; call(G.JF_3894, undefined, t221731, uint32_t(2)); }); set(c2_92653, NM(26), t221732, SITE(139103)); t221732; });
(void)({ const Value t221733 = al_92651; set(c2_92653, NM(31), t221733, SITE(139104)); t221733; });
(void)({ const Value t221734 = col_92650; set(c2_92653, NM(27), t221734, SITE(139105)); t221734; });
(void)({ const Value t221735 = c2_92653; ({ const Value t221736[] = {t_92646, ({ const Value t221737 = P15_92645; ({ const Value t221738[] = {a2_92647}; invoke(t221737, NM(477), SITE(139106), t221738, uint32_t(1)); }); }), ({ const Value t221739 = P15_92645; ({ const Value t221740[] = {b_92648}; invoke(t221739, NM(560), SITE(139107), t221740, uint32_t(1)); }); })}; invoke(t221735, NM(33), SITE(139108), t221736, uint32_t(3)); }); });
(void)({ const Value t221741 = TX(13); set(c2_92653, NM(31), t221741, SITE(139109)); t221741; });
return undefined;
}
// chochin 121953
Value w15510(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92858 = c[0]; Value P15_92859 = c[1]; Value x_92860 = c[2]; Value y_92861 = c[3]; Value w_92862 = c[4]; Value h4_92863 = c[5]; Value t_92864 = c[6]; Value t222098 = c[7]; if (t222098.undef()) t222098 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_92865 = t222098; Value t222099 = c[8]; if (t222099.undef()) t222099 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink2_92866 = t222099; Value t222100 = c[9]; if (t222100.undef()) t222100 = Value(1.0); Value on14_92867 = t222100; 
double n3_92868 = (num(({ const Value t222101[] = {K2_92858}; call(G.eve3_3904, undefined, t222101, uint32_t(1)); })) * num(on14_92867));
if ((n3_92868 > 0.02)) {
(void)({ const Value t222102[] = {K2_92858, ({ const Value t222103 = P15_92859; ({ const Value t222104[] = {x_92860}; invoke(t222103, NM(477), SITE(139288), t222104, uint32_t(1)); }); }), ({ const Value t222105 = P15_92859; ({ const Value t222106[] = {y_92861}; invoke(t222105, NM(560), SITE(139289), t222106, uint32_t(1)); }); }), Value(((Jmax(num(w_92862), num(h4_92863)) * 1.5) * num(get(P15_92859, NM(302), SITE(139290))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_92868))}; call(G.glow3_3175, undefined, t222102, uint32_t(6)); });
}
const Value t222107 = K2_92858; needObject(t222107); Value c2_92869 = get(t222107, NM(186), SITE(139291));
(void)({ const Value t222108 = c2_92869; invoke(t222108, NM(119), SITE(139292), nullptr, uint32_t(0)); });
(void)({ const Value t222109 = c2_92869; ({ const Value t222110[] = {({ const Value t222111 = P15_92859; ({ const Value t222112[] = {x_92860}; invoke(t222111, NM(477), SITE(139293), t222112, uint32_t(1)); }); }), ({ const Value t222113 = P15_92859; ({ const Value t222114[] = {y_92861}; invoke(t222113, NM(560), SITE(139294), t222114, uint32_t(1)); }); }), Value(({ double t222115 = (num(w_92862) / 2.0); (t222115 * num(get(P15_92859, NM(302), SITE(139295)))); })), Value(({ double t222116 = (num(h4_92863) / 2.0); (t222116 * num(get(P15_92859, NM(302), SITE(139296)))); })), Value(0.0), Value(0.0), Value(G.TAU54_3883)}; invoke(t222109, NM(324), SITE(139297), t222110, uint32_t(7)); }); });
(void)({ const Value t222120 = ({ const Value t222117[] = {K2_92858, ({ const Value t222118 = K2_92858; ({ const Value t222119[] = {q2_92865, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_92868))}; invoke(t222118, NM(556), SITE(139298), t222119, uint32_t(3)); }); }), on14_92867}; call(G.lit6_3906, undefined, t222117, uint32_t(3)); }); set(c2_92869, NM(27), t222120, SITE(139299)); t222120; });
(void)({ const Value t222121 = c2_92869; invoke(t222121, NM(204), SITE(139300), nullptr, uint32_t(0)); });
if (((num(w_92862) * num(get(P15_92859, NM(302), SITE(139301)))) > 5.0)) {
{
(void)({ const Value t222123 = ({ const Value t222122[] = {K2_92858, Value(0.3)}; call(G.shade9_3912, undefined, t222122, uint32_t(2)); }); set(c2_92869, NM(289), t222123, SITE(139302)); t222123; });
(void)({ const Value t222124 = c2_92869; invoke(t222124, NM(291), SITE(139303), nullptr, uint32_t(0)); });
}
}
if (((num(h4_92863) * num(get(P15_92859, NM(302), SITE(139304)))) > 12.0)) {
(void)({ const Value t222125 = P15_92859; ({ const Value t222126[] = {({ const Value t222127 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t222128[] = {Value(function(w15511, "", 1, {x_92860, w_92862, y_92861, h4_92863}, 2))}; invoke(t222127, NM(16), SITE(139305), t222128, uint32_t(1)); }); }), ({ const Value t222129[] = {K2_92858, Value(0.16)}; call(G.shade9_3912, undefined, t222129, uint32_t(2)); }), Value(0.6)}; invoke(t222125, NM(210), SITE(139306), t222126, uint32_t(3)); }); });
}
for (Walk t222130(listed({Value((-1.0)), Value(1.0)})); t222130.next();) { Value d_92871 = t222130.now();
(void)({ const Value t222131 = P15_92859; ({ const Value t222132[] = {Value((num(x_92860) - (num(w_92862) * 0.3))), Value(({ Value t222133 = add(y_92861, Value(((num(d_92871) * num(h4_92863)) * 0.48))); (num(t222133) - (num(h4_92863) * 0.04)); })), Value((num(w_92862) * 0.6)), Value((num(h4_92863) * 0.08)), ({ const Value t222135 = ({ const Value t222134[] = {K2_92858}; call(G.near6_3171, undefined, t222134, uint32_t(1)); }); ({ const Value t222136[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t222135, undefined, t222136, uint32_t(1)); }); }), Value(false)}; invoke(t222131, NM(476), SITE(139307), t222132, uint32_t(6)); }); });
}
if (truthy(t_92864)) {
(void)({ const Value t222137[] = {K2_92858, P15_92859, t_92864, x_92860, add(add(y_92861, Value(((num(lengthOf(({ Arr* t222138 = array(1); spread(t222138, t_92864); Value{t222138}; }), SITE(139308))) * num(h4_92863)) * 0.13))), Value(0.02)), Value((num(h4_92863) * 0.24)), ({ const Value t222139 = K2_92858; ({ const Value t222140[] = {ink2_92866, Value(0.92)}; invoke(t222139, NM(555), SITE(139309), t222140, uint32_t(2)); }); })}; call(G.down2_3903, undefined, t222137, uint32_t(7)); });
}
return undefined;
}
// function 126019
Value w15731(const Call& c) { (void)c;   const Value q2_94276 = c.fn->held_()[0];  Value e_94277 = c[0]; 
return ({ const Value t225370[] = {({ const Value t225371 = q2_94276; ({ const Value t225372[] = {e_94277, add(e_94277, Value(2.0))}; invoke(t225371, NM(74), SITE(140907), t225372, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(140906)), undefined, t225370, uint32_t(2)); });
}
// function 127235
Value w15868(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95122 = c.fn->held_()[0]; const Value b_95123 = c.fn->held_()[1];  Value __95124 = c[0]; Value e_95125 = c[1]; 
return listed({listed({({ const Value t227830[] = {a2_95122, b_95123, Value((num(add(e_95125, Value(1.0))) / 6.0))}; call(G.mix3_265, undefined, t227830, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t227831[] = {a2_95122, b_95123, Value((num(add(e_95125, Value(1.0))) / 6.0))}; call(G.mix3_265, undefined, t227831, uint32_t(3)); }), Value(2.0)})});
}
// draw 127497
Value w15883(const Call& c) { (void)c;     Value K2_95193 = c[0]; 
(void)f3934(K2_95193);
(void)f3904(K2_95193, Value(true));
(void)f3910(K2_95193);
return undefined;
}
// grow 128298
Value w15941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_95361 = c[0]; 
while (less(get(self, NM(126), SITE(142444)), n3_95361, 2)) {
{
if (({ Value t228151 = ({ Value t228150 = get(self, NM(171), SITE(142445)); add(t228150, get(self, NM(126), SITE(142446))); }); less(t228151, lengthOf(get(self, NM(477), SITE(142447)), SITE(142448)), 3); })) {
(void)({ const Value t228152 = self; ({ const Value t228153[] = {Value(0.0), Value((G.BLOCK2_4131 * 4.0))}; invoke(t228152, NM(673), SITE(142449), t228153, uint32_t(2)); }); });
}
Value i_95362 = ({ Value t228154 = get(self, NM(171), SITE(142450)); add(t228154, get(self, NM(126), SITE(142451))); }); Value s2_95363 = ({ Value t228156 = get(self, NM(486), SITE(142452)); add(t228156, Value(({ Value t228155 = get(self, NM(126), SITE(142453)); (num(t228155) * G.STEP9_4130); }))); }); Value a0_95364 = ({ Value t228157 = get(self, NM(1502), SITE(142454)); element(t228157, (num(i_95362) - 1.0)); }); Value want_95365 = ({ const Value t228158 = self; ({ const Value t228159[] = {s2_95363}; invoke(t228158, NM(3374), SITE(142455), t228159, uint32_t(1)); }); }); Value was_95366 = ({ const Value t228160 = self; ({ const Value t228161[] = {Value((num(s2_95363) - G.STEP9_4130))}; invoke(t228160, NM(3374), SITE(142456), t228161, uint32_t(1)); }); }); Value k1_95367 = (truthy(get(self, NM(1746), SITE(142458))) ? ({ const Value t228162[] = {a0_95364, want_95365, was_95366}; call(G.steer2_4142, undefined, t228162, uint32_t(3)); }) : ({ const Value t228163[] = {({ Value t228164 = get(self, NM(1195), SITE(142457)); element(t228164, (num(i_95362) - 1.0)); }), a0_95364, want_95365, was_95366}; call(G.turn3_4136, undefined, t228163, uint32_t(4)); })); Value a2_95368 = add(a0_95364, Value((num(k1_95367) * G.STEP9_4130)));
if (truthy(get(self, NM(1746), SITE(142459)))) {
{
(void)({ Value t228169 = get(self, NM(876), SITE(142461)); ({ const Value t228168 = ({ Value t228167 = ({ Value t228165 = get(self, NM(876), SITE(142460)); element(t228165, (num(i_95362) - 1.0)); }); add(t228167, Value(({ double t228166 = (num(add(a0_95364, a2_95368)) / 2.0); (t228166 * G.STEP9_4130); }))); }); put(t228169, i_95362, t228168); t228168; }); });
(void)({ Value t228178 = get(self, NM(1253), SITE(142464)); ({ const Value t228177 = ({ Value t228176 = ({ Value t228173 = ({ Value t228170 = get(self, NM(1253), SITE(142462)); element(t228170, (num(i_95362) - 1.0)); }); add(t228173, Value(({ Value t228172 = ({ Value t228171 = get(self, NM(876), SITE(142463)); element(t228171, (num(i_95362) - 1.0)); }); (num(t228172) * G.STEP9_4130); }))); }); add(t228176, Value((({ double t228175 = ({ Value t228174 = add(Value((2.0 * num(a0_95364))), a2_95368); (num(t228174) * G.STEP9_4130); }); (t228175 * G.STEP9_4130); }) / 6.0))); }); put(t228178, i_95362, t228177); t228177; }); });
}
}
(void)({ const Value t228179 = k1_95367; put(get(self, NM(1195), SITE(142465)), i_95362, t228179); t228179; });
(void)({ const Value t228180 = a2_95368; put(get(self, NM(1502), SITE(142466)), i_95362, t228180); t228180; });
(void)({ Value t228185 = get(self, NM(477), SITE(142468)); ({ const Value t228184 = ({ Value t228183 = ({ Value t228181 = get(self, NM(477), SITE(142467)); element(t228181, (num(i_95362) - 1.0)); }); add(t228183, Value(({ double t228182 = std::sin((num(add(a2_95368, a0_95364)) / 2.0)); (t228182 * G.STEP9_4130); }))); }); put(t228185, i_95362, t228184); t228184; }); });
(void)({ Value t228190 = get(self, NM(867), SITE(142470)); ({ const double t228189 = ({ Value t228188 = ({ Value t228186 = get(self, NM(867), SITE(142469)); element(t228186, (num(i_95362) - 1.0)); }); (num(t228188) - ({ double t228187 = std::cos((num(add(a2_95368, a0_95364)) / 2.0)); (t228187 * G.STEP9_4130); })); }); put(t228190, i_95362, Value(t228189)); t228189; }); });
if (truthy(get(self, NM(1746), SITE(142471)))) {
{
(void)({ Value t228197 = get(self, NM(1071), SITE(142475)); ({ const Value t228196 = ({ Value t228195 = ({ Value t228191 = get(self, NM(1071), SITE(142472)); element(t228191, (num(i_95362) - 1.0)); }); add(t228195, Value(({ double t228194 = (num(({ Value t228193 = element(get(self, NM(477), SITE(142473)), i_95362); add(t228193, ({ Value t228192 = get(self, NM(477), SITE(142474)); element(t228192, (num(i_95362) - 1.0)); })); })) / 2.0); (t228194 * G.STEP9_4130); }))); }); put(t228197, i_95362, t228196); t228196; }); });
(void)({ Value t228204 = get(self, NM(789), SITE(142479)); ({ const Value t228203 = ({ Value t228202 = ({ Value t228198 = get(self, NM(789), SITE(142476)); element(t228198, (num(i_95362) - 1.0)); }); add(t228202, Value(({ double t228201 = (num(({ Value t228200 = element(get(self, NM(867), SITE(142477)), i_95362); add(t228200, ({ Value t228199 = get(self, NM(867), SITE(142478)); element(t228199, (num(i_95362) - 1.0)); })); })) / 2.0); (t228201 * G.STEP9_4130); }))); }); put(t228204, i_95362, t228203); t228203; }); });
}
}
({ const Value t228205 = self; const Value t228207 = get(t228205, NM(126), SITE(142480)); const double t228208 = (num(t228207) + 1.0); set(t228205, NM(126), Value(t228208), SITE(142481)); t228208; });
}
}
return undefined;
}
// near_ 128502
Value w15959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95476 = c[0]; Value z_95477 = c[1]; Value s2_95478 = c[2]; 
double l_95479 = 0.0;
{ double e_95480 = 0.0;
for (; (e_95480 < 16.0); (e_95480 = (e_95480 + 1.0))) {
{
Value p_95481 = ({ const Value t228512 = self; ({ const Value t228513[] = {s2_95478, G.P11_4144}; invoke(t228512, NM(81), SITE(142675), t228513, uint32_t(2)); }); }); Value px3_95482 = get(p_95481, NM(7), SITE(142676)); Value pz_95483 = get(p_95481, NM(493), SITE(142677)); Value pa2_95484 = get(p_95481, NM(60), SITE(142678));
(void)(l_95479 = ({ double t228514 = ((num(x_95476) - num(px3_95482)) * std::cos(num(pa2_95484))); (t228514 + ((num(z_95477) - num(pz_95483)) * std::sin(num(pa2_95484)))); }));
double c2_95485 = 0.0; double n3_95486 = 0.0;
{ double i_95489 = 0.0;
for (; (i_95489 < 3.0); (i_95489 = (i_95489 + 1.0))) {
{
double d2_95490 = std::fabs(l_95479); Value a2_95491 = ((d2_95490 > G.PLAIN4_4138) ? ({ const Value t228516 = self; ({ const Value t228517[] = {s2_95478, Value(d2_95490)}; invoke(t228516, NM(169), SITE(142679), t228517, uint32_t(2)); }); }) : pa2_95484); Value t_95492 = ((d2_95490 > G.PLAIN4_4138) ? ({ const Value t228518 = self; ({ const Value t228519[] = {s2_95478, Value(d2_95490), a2_95491}; invoke(t228518, NM(1175), SITE(142680), t228519, uint32_t(3)); }); }) : Value(0.0));
(void)(c2_95485 = std::cos(num(a2_95491)));
(void)(n3_95486 = std::sin(num(a2_95491)));
(void)(l_95479 = ({ double t228524 = ({ double t228521 = ({ double t228520 = (num(x_95476) - num(px3_95482)); (t228520 - (n3_95486 * num(t_95492))); }); (t228521 * c2_95485); }); (t228524 + ({ double t228523 = ({ double t228522 = (num(z_95477) - num(pz_95483)); (t228522 + (c2_95485 * num(t_95492))); }); (t228523 * n3_95486); })); }));
}
} }
Value v_95487 = (({ double t228527 = std::fabs(l_95479); (t228527 > G.PLAIN4_4138); }) ? ({ const Value t228525 = self; ({ const Value t228526[] = {s2_95478, Value(l_95479)}; invoke(t228525, NM(3376), SITE(142681), t228526, uint32_t(2)); }); }) : listed({Value((std::cos(num(pa2_95484)) * l_95479)), Value((std::sin(num(pa2_95484)) * l_95479))})); double d_95488 = ({ double t228532 = ({ double t228529 = ({ double t228528 = (num(x_95476) - num(px3_95482)); (t228528 - num(element(v_95487, 0.0))); }); (t228529 * n3_95486); }); (t228532 - ({ double t228531 = ({ double t228530 = (num(z_95477) - num(pz_95483)); (t228530 - num(element(v_95487, 1.0))); }); (t228531 * c2_95485); })); });
if ((std::fabs(d_95488) < 0.01)) {
break;
}
(void)(s2_95478 = ({ Value t228536 = s2_95478; add(t228536, ({ const Value t228533[] = {Value((d_95488 / Jmax(0.25, num(({ const Value t228534 = self; ({ const Value t228535[] = {s2_95478, Value(l_95479)}; invoke(t228534, NM(1857), SITE(142682), t228535, uint32_t(2)); }); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t228533, uint32_t(3)); })); }));
}
} }
return listed({s2_95478, Value(l_95479)});
}
// family 130862
Value w16111(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96190 = c[0]; Value sc_96191 = c[1]; Value L5_96192 = c[2]; Value i_96193 = c[3]; 
const Value t229525 = T6_96190; needObject(t229525); Value a2_96194 = get(t229525, NM(60), SITE(143376)); Value box11_96195 = get(t229525, NM(476), SITE(143377)); Value m3_96196 = get(i_96193, NM(103), SITE(143378)); Value W9_96197 = G.FAMILY_1290; Value c2_96198 = listed({Value(214.0), Value(208.0), Value(190.0)}); Value p_96199 = add(m3_96196, get(W9_96197, NM(60), SITE(143379))); Value q2_96200 = add(m3_96196, get(W9_96197, NM(129), SITE(143380))); Value acc_96201 = ({ const Value t229526[] = {get(sc_96191, NM(4), SITE(143381)), i_96193}; call(G.capColour_1314, undefined, t229526, uint32_t(2)); }); Value y02_96202 = ({ const Value t229527 = W9_96197; ({ const Value t229528[] = {get(W9_96197, NM(1085), SITE(143382))}; invoke(t229527, NM(140), SITE(143383), t229528, uint32_t(1)); }); }); Value y12_96203 = ({ const Value t229529 = W9_96197; ({ const Value t229530[] = {get(W9_96197, NM(1086), SITE(143384))}; invoke(t229529, NM(140), SITE(143385), t229530, uint32_t(1)); }); }); Value t_96204 = get(W9_96197, NM(174), SITE(143386));
(void)({ const Value t229531 = L5_96192; ({ const Value t229532[] = {({ const Value t229533[] = {p_96199, get(W9_96197, NM(1085), SITE(143387)), add(y02_96202, t_96204)}; call(a2_96194, undefined, t229533, uint32_t(3)); }), ({ const Value t229534[] = {p_96199, get(W9_96197, NM(1086), SITE(143388)), add(y12_96203, t_96204)}; call(a2_96194, undefined, t229534, uint32_t(3)); }), ({ const Value t229535[] = {q2_96200, get(W9_96197, NM(1086), SITE(143389)), add(y12_96203, t_96204)}; call(a2_96194, undefined, t229535, uint32_t(3)); }), ({ const Value t229536[] = {q2_96200, get(W9_96197, NM(1085), SITE(143390)), add(y02_96202, t_96204)}; call(a2_96194, undefined, t229536, uint32_t(3)); }), ({ const Value t229537 = sc_96191; ({ const Value t229538[] = {c2_96198}; invoke(t229537, NM(584), SITE(143391), t229538, uint32_t(1)); }); }), Value(3.0)}; invoke(t229531, NM(1749), SITE(143392), t229532, uint32_t(6)); }); });
(void)({ const Value t229539[] = {T6_96190, L5_96192, m3_96196, listed({listed({get(W9_96197, NM(129), SITE(143393)), get(W9_96197, NM(1085), SITE(143394))}), listed({get(W9_96197, NM(129), SITE(143395)), get(W9_96197, NM(1086), SITE(143396))}), listed({get(W9_96197, NM(60), SITE(143397)), get(W9_96197, NM(1086), SITE(143398))}), listed({get(W9_96197, NM(60), SITE(143399)), get(W9_96197, NM(1085), SITE(143400))})}), Value(function(w16112, "", 2, {W9_96197}, 2)), listed({Value(186.0), Value(182.0), Value(170.0)}), listed({get(W9_96197, NM(60), SITE(143401)), get(W9_96197, NM(129), SITE(143402)), get(W9_96197, NM(1085), SITE(143403)), get(W9_96197, NM(1086), SITE(143404))}), Value(2.0)}; call(G.soffit_4276, undefined, t229539, uint32_t(8)); });
(void)({ const Value t229540 = L5_96192; ({ const Value t229541[] = {({ const Value t229542[] = {p_96199, get(W9_96197, NM(1085), SITE(143405)), y02_96202}; call(a2_96194, undefined, t229542, uint32_t(3)); }), ({ const Value t229543[] = {p_96199, get(W9_96197, NM(1086), SITE(143406)), y12_96203}; call(a2_96194, undefined, t229543, uint32_t(3)); }), ({ const Value t229544[] = {p_96199, get(W9_96197, NM(1086), SITE(143407)), add(y12_96203, t_96204)}; call(a2_96194, undefined, t229544, uint32_t(3)); }), ({ const Value t229545[] = {p_96199, get(W9_96197, NM(1085), SITE(143408)), add(y02_96202, t_96204)}; call(a2_96194, undefined, t229545, uint32_t(3)); }), acc_96201, Value(3.0)}; invoke(t229540, NM(1749), SITE(143409), t229541, uint32_t(6)); }); });
(void)({ const Value t229546 = L5_96192; ({ const Value t229547[] = {({ const Value t229548[] = {q2_96200, get(W9_96197, NM(1086), SITE(143410)), y12_96203}; call(a2_96194, undefined, t229548, uint32_t(3)); }), ({ const Value t229549[] = {q2_96200, get(W9_96197, NM(1085), SITE(143411)), y02_96202}; call(a2_96194, undefined, t229549, uint32_t(3)); }), ({ const Value t229550[] = {q2_96200, get(W9_96197, NM(1085), SITE(143412)), add(y02_96202, t_96204)}; call(a2_96194, undefined, t229550, uint32_t(3)); }), ({ const Value t229551[] = {q2_96200, get(W9_96197, NM(1086), SITE(143413)), add(y12_96203, t_96204)}; call(a2_96194, undefined, t229551, uint32_t(3)); }), acc_96201, Value(3.0)}; invoke(t229546, NM(1749), SITE(143414), t229547, uint32_t(6)); }); });
(void)({ const Value t229552 = L5_96192; ({ const Value t229553[] = {({ const Value t229554[] = {q2_96200, get(W9_96197, NM(1085), SITE(143415)), y02_96202}; call(a2_96194, undefined, t229554, uint32_t(3)); }), ({ const Value t229555[] = {p_96199, get(W9_96197, NM(1085), SITE(143416)), y02_96202}; call(a2_96194, undefined, t229555, uint32_t(3)); }), ({ const Value t229556[] = {p_96199, get(W9_96197, NM(1085), SITE(143417)), add(y02_96202, t_96204)}; call(a2_96194, undefined, t229556, uint32_t(3)); }), ({ const Value t229557[] = {q2_96200, get(W9_96197, NM(1085), SITE(143418)), add(y02_96202, t_96204)}; call(a2_96194, undefined, t229557, uint32_t(3)); }), acc_96201, Value(3.0)}; invoke(t229552, NM(1749), SITE(143419), t229553, uint32_t(6)); }); });
for (Walk t229558(listed({Value((-5.6)), Value((-0.8))})); t229558.next();) { Value s2_96207 = t229558.now();
(void)({ const Value t229559[] = {Value((num(add(m3_96196, s2_96207)) - 0.08)), add(add(m3_96196, s2_96207), Value(0.08)), Value((G.P13_4270 - 0.08)), Value((G.P13_4270 + 0.08)), Value(0.15), ({ const Value t229560 = W9_96197; ({ const Value t229561[] = {Value(G.P13_4270)}; invoke(t229560, NM(140), SITE(143420), t229561, uint32_t(1)); }); }), listed({Value(226.0), Value(222.0), Value(206.0)})}; call(box11_96195, undefined, t229559, uint32_t(7)); });
}
return null;
}
// D11 131536
Value f16179(Value q2_96559, Value dx_96555, double n3_96557, Value dz_96556) { 
return listed({({ Value t230170 = element(q2_96559, 0.0); add(t230170, Value(((num(dx_96555) / n3_96557) * 2.6))); }), element(q2_96559, 1.0), ({ Value t230171 = element(q2_96559, 2.0); add(t230171, Value(((num(dz_96556) / n3_96557) * 2.6))); })});
}
// at 132661
Value w16227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96838 = c[0]; Value d_96839 = c[1]; 
(void)({ const Value t230425 = listed({X_96838, d_96839}); set(self, NM(127), t230425, SITE(143960)); t230425; });
return self;
}
// ball 132995
Value w16271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97144 = c[0]; Value y_97145 = c[1]; Value d_97146 = c[2]; Value r4_97147 = c[3]; Value c2_97148 = c[4]; Value t230945 = c[5]; if (t230945.undef()) t230945 = Value(0.82); Value flat12_97149 = t230945; 
if (!truthy(get(self, NM(1849), SITE(144232)))) {
{
double a2_97152 = (std::sin(({ double t230946 = (num(X_97144) * 7.0); (t230946 + (num(y_97145) * 3.0)); })) * 0.5);
(void)({ const Value t230947 = self; ({ const Value t230948[] = {X_97144, y_97145, Value((num(r4_97147) * 0.9)), d_97146, ({ const Value t230949[] = {c2_97148, Value(0.8)}; call(G.dim10_4378, undefined, t230949, uint32_t(2)); })}; invoke(t230947, NM(349), SITE(144233), t230948, uint32_t(5)); }); });
for (Walk t230950(listed({Value(0.2), Value(1.9), Value(3.3)})); t230950.next();) { Value t_97153 = t230950.now();
(void)({ const Value t230951 = self; ({ const Value t230952[] = {add(X_97144, Value(((std::cos(num(add(t_97153, Value(a2_97152)))) * num(r4_97147)) * 0.55))), add(y_97145, Value((((std::sin(num(add(t_97153, Value(a2_97152)))) * num(r4_97147)) * 0.5) * num(flat12_97149)))), Value((num(r4_97147) * 0.52)), Value((num(d_97146) - 0.01)), ({ const Value t230953[] = {c2_97148, Value(0.88)}; call(G.dim10_4378, undefined, t230953, uint32_t(2)); })}; invoke(t230951, NM(349), SITE(144234), t230952, uint32_t(5)); }); });
}
(void)({ const Value t230954 = self; ({ const Value t230955[] = {add(X_97144, Value((num(r4_97147) * 0.12))), add(y_97145, Value(((num(r4_97147) * 0.34) * num(flat12_97149)))), Value((num(r4_97147) * 0.5)), Value((num(d_97146) - 0.02)), ({ const Value t230956[] = {c2_97148, Value(1.1)}; call(G.dim10_4378, undefined, t230956, uint32_t(2)); })}; invoke(t230954, NM(349), SITE(144235), t230955, uint32_t(5)); }); });
return undefined;
}
}
Value R6_97150 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_97151 = 7.0;
{ double k_97154 = 0.0;
for (; (k_97154 < 3.0); (k_97154 = (k_97154 + 1.0))) {
{ double i_97155 = 0.0;
for (; (i_97155 < n3_97151); (i_97155 = (i_97155 + 1.0))) {
{
double a2_97156 = (((({ double t230959 = i_97155; (t230959 + (k_97154 * 0.5)); }) / n3_97151) * M_PI) * 2.0); double b_97157 = (a2_97156 + ((M_PI * 2.0) / n3_97151)); Value P15_97158 = Value(function(w16272, "P15", 2, {X_97144, r4_97147, y_97145, flat12_97149, d_97146}, 2));
(void)({ const Value t230960 = self; ({ const Value t230961[] = {listed({({ const Value t230962[] = {element(R6_97150, k_97154), Value(a2_97156)}; call(P15_97158, undefined, t230962, uint32_t(2)); }), ({ const Value t230963[] = {element(R6_97150, k_97154), Value(b_97157)}; call(P15_97158, undefined, t230963, uint32_t(2)); }), ({ const Value t230964[] = {element(R6_97150, (k_97154 + 1.0)), Value(b_97157)}; call(P15_97158, undefined, t230964, uint32_t(2)); }), ({ const Value t230965[] = {element(R6_97150, (k_97154 + 1.0)), Value(a2_97156)}; call(P15_97158, undefined, t230965, uint32_t(2)); })}), ({ const Value t230966[] = {c2_97148, Value(({ Value t230968 = ({ Value t230967 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t230967, k_97154); }); (num(t230968) * (1.0 + (0.09 * std::sin(num(add(Value((i_97155 * 2.4)), X_97144)))))); }))}; call(G.dim10_4378, undefined, t230966, uint32_t(2)); }), Value(3.0), Value(((k_97154 == 2.0) ? 1.0 : 0.0))}; invoke(t230960, NM(169), SITE(144236), t230961, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// free4 134017
bool f16356(Value a2_97773, Value b_97774, Value g_97766) { 
return !(less(a2_97773, add(element(g_97766, 1.0), Value(0.8)), 0) && less(b_97774, Value((num(element(g_97766, 0.0)) - 0.6)), 1));
}
// function 134124
Value w16365(const Call& c) { (void)c;   const Value K2_97754 = c.fn->held_()[0]; const Value PAINTS2_97764 = c.fn->held_()[1];  Value a2_97807 = c[0]; 
return ({ const Value t232814 = K2_97754; ({ const Value t232815[] = {a2_97807, add(Value(3.6), ({ const Value t232816 = K2_97754; invoke(t232816, NM(61), SITE(145097), nullptr, uint32_t(0)); })), ({ const Value t232817 = K2_97754; ({ const Value t232818[] = {PAINTS2_97764}; invoke(t232817, NM(1128), SITE(145098), t232818, uint32_t(1)); }); }), Value(7.0)}; invoke(t232814, NM(3410), SITE(145099), t232815, uint32_t(4)); }); });
}
// see3 135675
Value f16443(Value q2_98104, Box* see3_98099, Box* W9_98098) { 
if (truthy(get(q2_98104, NM(51), SITE(145534)))) {
return ({ const Value t233493 = get(q2_98104, NM(51), SITE(145535)); ({ const Value t233494[] = {see3_98099->v}; invoke(t233493, NM(21), SITE(145536), t233494, uint32_t(1)); }); });
}
for (Walk t233495(q2_98104); t233495.next();) { Value p_98105 = t233495.now();
(void)(W9_98098->v = Value(({ Value t233496 = W9_98098->v; double t233497 = (std::fabs(num(element(p_98105, 0.0))) * 2.2); Jmax(Jmax(num(t233496), t233497), (num(element(p_98105, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w16443(const Call& c) { (void)c; Box* see3_98099 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W9_98098 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f16443(c[0], see3_98099, W9_98098)); }
// stopNear 136371
Value f16576(Value s2_98875, Value stops2_98862) { 
return ({ const Value t234781 = stops2_98862; ({ const Value t234782[] = {Value(function(w16577, "", 1, {s2_98875}, 2))}; invoke(t234781, NM(73), SITE(146291), t234782, uint32_t(1)); }); });
}
Value w16576(const Call& c) { (void)c; const Value stops2_98862 = c.fn->held_()[0]; return Value(f16576(c[0], stops2_98862)); }
// off3 136445
Value f16602(Value q2_98998, Value side8_98986, Value stopNear_98981) { 
return Value(function(w16603, "", 2, {side8_98986, stopNear_98981, q2_98998}, 2));
}
// function 136445
Value w16603(const Call& c) { (void)c;   const Value side8_98986 = c.fn->held_()[0]; const Value stopNear_98981 = c.fn->held_()[1]; const Value q2_98998 = c.fn->held_()[2];  Value a2_98999 = c[0]; Value b_99000 = c[1]; 
return (truthy(({ const Value t234869 = ({ const bool t234868 = less(side8_98986, Value(0.0), 1); !t234868 ? Value(t234868) : ({ const Value t234867 = ({ const Value t234865[] = {get(a2_98999, NM(103), SITE(146340))}; call(stopNear_98981, undefined, t234865, uint32_t(1)); }); truthy(t234867) ? t234867 : ({ const Value t234866[] = {get(b_99000, NM(103), SITE(146341))}; call(stopNear_98981, undefined, t234866, uint32_t(1)); }); }); }); !truthy(t234869) ? t234869 : Value(false); })) ? null : q2_98998);
}
// bridge 136644
Value w16673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99305 = c[0]; Value h4_99306 = c[1]; Value Q6_99307 = c[2]; Value l_99308 = c[3]; const Value t235240 = c[4]; needObject(t235240); Value z_99309 = get(t235240, NM(493), SITE(146613)); Value a2_99310 = c[5]; Value b_99311 = c[6]; 
const Value t235241 = k_99305; needObject(t235241); Value L5_99312 = get(t235241, NM(207), SITE(146614)); Value F6_99313 = get(t235241, NM(586), SITE(146615)); Value pt_99314 = get(t235241, NM(3428), SITE(146616)); Value band7_99315 = get(t235241, NM(417), SITE(146617)); Value sc_99316 = get(t235241, NM(1245), SITE(146618)); Value fine2_99317 = get(t235241, NM(285), SITE(146619)); double H7_99318 = 13.0; double S44_99319 = 150.0; Value o_99320 = Value(function(w16674, "o", 1, {Q6_99307, z_99309, self}, 2)); Value st6_99321 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at19_99322 = Value(function(w16675, "at19", 3, {pt_99314}, 2)); Value m3_99323 = ({ const Value t235242 = l_99308; ({ const Value t235243[] = {Value(function(w16676, "", 1, {h4_99306}, 2))}; invoke(t235242, NM(70), SITE(146620), t235243, uint32_t(1)); }); });
if (less(lengthOf(m3_99323, SITE(146621)), Value(2.0), 0)) {
return undefined;
}
for (Walk t235244(listed({Value((-3.4)), Value(3.4)})); t235244.next();) { Value e_99329 = t235244.now();
(void)({ const Value t235245[] = {m3_99323, Value(function(w16677, "", 1, {o_99320, e_99329}, 2)), Value((H7_99318 - 2.0)), Value(function(w16678, "", 1, {o_99320, e_99329}, 2)), Value(H7_99318), st6_99321, get(self, NM(3433), SITE(146622))}; call(band7_99315, undefined, t235245, uint32_t(7)); });
}
(void)({ const Value t235246[] = {m3_99323, Value(function(w16679, "", 1, {o_99320}, 2)), Value((H7_99318 - 2.0)), Value(function(w16680, "", 1, {o_99320}, 2)), Value((H7_99318 - 2.0)), ({ const Value t235247[] = {st6_99321, Value(0.5)}; call(G.dim12_4476, undefined, t235247, uint32_t(2)); }), get(self, NM(3433), SITE(146623))}; call(band7_99315, undefined, t235246, uint32_t(7)); });
{ double s2_99334 = (std::ceil((num(a2_99310) / S44_99319)) * S44_99319);
for (; less(Value(s2_99334), b_99311, 0); (void)(s2_99334 = (s2_99334 + S44_99319))) {
if ((({ double t235249 = s2_99334; less(Value(t235249), add(get(h4_99306, NM(60), SITE(146624)), Value(20.0)), 1); }) && ({ double t235250 = s2_99334; (t235250 < (num(get(h4_99306, NM(129), SITE(146625))) - 20.0)); }))) {
{
Value p_99335 = ({ const Value t235251[] = {Value(s2_99334)}; call(F6_99313, undefined, t235251, uint32_t(1)); });
for (Walk t235252(listed({Value((-3.8)), Value(3.8)})); t235252.next();) { Value e_99336 = t235252.now();
(void)({ const Value t235253 = sc_99316; ({ const Value t235254[] = {L5_99312, p_99335, at19_99322, add(({ const Value t235255[] = {p_99335}; call(o_99320, undefined, t235255, uint32_t(1)); }), e_99336), Value(1.3), Value(48.6), Value(2.0), st6_99321, Value((-2.6)), get(self, NM(3433), SITE(146626))}; invoke(t235253, NM(1097), SITE(146627), t235254, uint32_t(10)); }); });
}
(void)({ const Value t235256 = sc_99316; ({ const Value t235257[] = {L5_99312, p_99335, at19_99322, ({ const Value t235258[] = {p_99335}; call(o_99320, undefined, t235258, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st6_99321, Value(38.0), get(self, NM(3433), SITE(146628))}; invoke(t235256, NM(1097), SITE(146629), t235257, uint32_t(10)); }); });
{ double e_99337 = 1.0;
for (; (e_99337 < 8.0); (e_99337 = (e_99337 + 1.0))) {
for (Walk t235260(listed({Value((-1.0)), Value(1.0)})); t235260.next();) { Value d_99338 = t235260.now();
for (Walk t235261(listed({Value((-3.6)), Value(3.6)})); t235261.next();) { Value x_99339 = t235261.now();
{
Value s1_99340 = ({ const Value t235262[] = {Value(({ double t235263 = s2_99334; (t235263 + (((num(d_99338) * e_99337) * S44_99319) * 0.062)); })), add(get(h4_99306, NM(60), SITE(146630)), Value(10.0)), Value((num(get(h4_99306, NM(129), SITE(146631))) - 10.0))}; call(G.clamp4_264, undefined, t235262, uint32_t(3)); }); Value g_99341 = ({ const Value t235264[] = {s1_99340}; call(F6_99313, undefined, t235264, uint32_t(1)); }); double q2_99342 = (truthy(fine2_99317) ? 0.09 : 0.2);
(void)({ const Value t235265 = L5_99312; ({ const Value t235266[] = {({ const Value t235267[] = {p_99335, add(({ const Value t235268[] = {p_99335}; call(o_99320, undefined, t235268, uint32_t(1)); }), x_99339), Value((45.0 - (e_99337 * 3.0)))}; call(pt_99314, undefined, t235267, uint32_t(3)); }), ({ const Value t235269[] = {g_99341, add(({ const Value t235270[] = {g_99341}; call(o_99320, undefined, t235270, uint32_t(1)); }), x_99339), Value(H7_99318)}; call(pt_99314, undefined, t235269, uint32_t(3)); }), ({ const Value t235271[] = {g_99341, add(({ const Value t235272[] = {g_99341}; call(o_99320, undefined, t235272, uint32_t(1)); }), x_99339), Value((H7_99318 + (q2_99342 * 2.4)))}; call(pt_99314, undefined, t235271, uint32_t(3)); }), ({ const Value t235273[] = {p_99335, add(({ const Value t235274[] = {p_99335}; call(o_99320, undefined, t235274, uint32_t(1)); }), x_99339), Value(((45.0 - (e_99337 * 3.0)) + (q2_99342 * 2.4)))}; call(pt_99314, undefined, t235273, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(3433), SITE(146632))}; invoke(t235265, NM(1749), SITE(146633), t235266, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine2_99317)) {
{
{ double s2_99343 = (std::ceil((num(a2_99310) / 18.0)) * 18.0);
for (; less(Value(s2_99343), b_99311, 0); (void)(s2_99343 = (s2_99343 + 18.0))) {
if ((({ double t235276 = s2_99343; less(Value(t235276), add(get(h4_99306, NM(60), SITE(146634)), Value(18.0)), 1); }) && ({ double t235277 = s2_99343; (t235277 < (num(get(h4_99306, NM(129), SITE(146635))) - 18.0)); }))) {
{
Value p_99344 = ({ const Value t235278[] = {Value(s2_99343)}; call(F6_99313, undefined, t235278, uint32_t(1)); });
(void)({ const Value t235279 = sc_99316; ({ const Value t235280[] = {L5_99312, p_99344, at19_99322, Value(({ Value t235282 = ({ const Value t235281[] = {p_99344}; call(o_99320, undefined, t235281, uint32_t(1)); }); (num(t235282) - (num(get(Q6_99307, NM(271), SITE(146636))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM21_3624, Value((H7_99318 + 2.6)), Value(2.0)}; invoke(t235279, NM(1097), SITE(146637), t235280, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// step 136778
Value w16697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t235410 = !truthy(get(self, NM(1074), SITE(146794))); !t235410 ? Value(t235410) : get(self, NM(3439), SITE(146795)); }))) {
{
(void)({ const Value t235411 = self; invoke(t235411, NM(256), SITE(146796), nullptr, uint32_t(0)); });
(void)({ const Value t235413 = ({ const Value t235412 = self; invoke(t235412, NM(3439), SITE(146797), nullptr, uint32_t(0)); }); set(self, NM(1074), t235413, SITE(146798)); t235413; });
(void)({ const Value t235416 = ({ Arr* t235414 = array(1); spread(t235414, ({ const Value t235415 = get(self, NM(1074), SITE(146799)); invoke(t235415, NM(1411), SITE(146800), nullptr, uint32_t(0)); })); Value{t235414}; }); set(self, NM(100), t235416, SITE(146801)); t235416; });
(void)({ const double t235417 = 0.0; set(self, NM(81), Value(t235417), SITE(146802)); t235417; });
return undefined;
}
}
if (!truthy(get(self, NM(1074), SITE(146803)))) {
{
(void)({ const Value t235418 = self; invoke(t235418, NM(256), SITE(146804), nullptr, uint32_t(0)); });
(void)({ const Value t235419 = get(self, NM(126), SITE(146805)); set(self, NM(3440), t235419, SITE(146806)); t235419; });
Value D11_99407 = ({ const Value t235420 = construct(global(NM(679), SITE(146807)), nullptr, uint32_t(0)); set(self, NM(1074), t235420, SITE(146808)); t235420; }); Value w_99408 = get(get(self, NM(1416), SITE(146809)), NM(4), SITE(146810)); Value q2_99409 = get(self, NM(806), SITE(146811)); Value a2_99410 = ({ const Value t235422 = get(q2_99409, NM(60), SITE(146812)); !t235422.none() ? t235422 : Value(({ Value t235421 = get(q2_99409, NM(331), SITE(146813)); (num(t235421) - num(get(q2_99409, NM(329), SITE(146814)))); })); }); Value b_99411 = ({ const Value t235424 = get(q2_99409, NM(129), SITE(146815)); !t235424.none() ? t235424 : ({ Value t235423 = get(q2_99409, NM(331), SITE(146816)); add(t235423, get(q2_99409, NM(329), SITE(146817))); }); });
(void)({ const Value t235425 = construct(global(NM(679), SITE(146818)), nullptr, uint32_t(0)); set(self, NM(425), t235425, SITE(146819)); t235425; });
for (Walk t235426(listed({Value((-1.0)), Value(1.0)})); t235426.next();) { Value side8_99412 = t235426.now();
{
Value Q6_99413 = ({ const Value t235427[] = {w_99408, q2_99409, side8_99412}; call(G.place32_3723, undefined, t235427, uint32_t(3)); });
(void)f3597(w_99408, Q6_99413, a2_99410, b_99411, Value(function(w16698, "", 2, {Q6_99413, D11_99407, side8_99412, self}, 2)), undefined);
}
}
if (!equal(get(q2_99409, NM(83), SITE(146820)), TX(1992))) {
(void)({ const Value t235428 = self; ({ const Value t235429[] = {a2_99410, b_99411}; invoke(t235428, NM(1837), SITE(146821), t235429, uint32_t(2)); }); });
}
(void)({ const Value t235432 = ({ Arr* t235430 = array(1); spread(t235430, ({ const Value t235431 = D11_99407; invoke(t235431, NM(1411), SITE(146822), nullptr, uint32_t(0)); })); Value{t235430}; }); set(self, NM(100), t235432, SITE(146823)); t235432; });
(void)({ const double t235433 = 0.0; set(self, NM(81), Value(t235433), SITE(146824)); t235433; });
return undefined;
}
}
if (({ Value t235434 = get(self, NM(81), SITE(146825)); less(t235434, lengthOf(get(self, NM(100), SITE(146826)), SITE(146827)), 0); })) {
{
(void)({ const Value t235435 = self; ({ const Value t235436[] = {({ Value t235441 = get(self, NM(100), SITE(146828)); element(t235441, ({ const Value t235437 = self; const double t235439 = num(get(t235437, NM(81), SITE(146829))); const double t235440 = (t235439 + 1.0); set(t235437, NM(81), Value(t235440), SITE(146830)); t235439; })); })}; invoke(t235435, NM(3441), SITE(146831), t235436, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(174), SITE(146832)))) {
{
(void)({ const Value t235444 = ({ const Value t235442 = get(self, NM(100), SITE(146833)); ({ const Value t235443[] = {Value(function(w16699, "", 1, {}, 2))}; invoke(t235442, NM(70), SITE(146834), t235443, uint32_t(1)); }); }); set(self, NM(100), t235444, SITE(146835)); t235444; });
(void)({ const Value t235445 = self; invoke(t235445, NM(510), SITE(146836), nullptr, uint32_t(0)); });
(void)({ const Value t235448 = ({ const Value t235446 = get(get(self, NM(1416), SITE(146837)), NM(522), SITE(146838)); ({ const Value t235447[] = {get(self, NM(3437), SITE(146839)), get(self, NM(3438), SITE(146840))}; invoke(t235446, NM(1434), SITE(146841), t235447, uint32_t(2)); }); }); set(self, NM(174), t235448, SITE(146842)); t235448; });
(void)({ const Value t235450 = ({ const Value t235449 = get(self, NM(100), SITE(146843)); invoke(t235449, NM(74), SITE(146844), nullptr, uint32_t(0)); }); set(self, NM(3442), t235450, SITE(146845)); t235450; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(3442), SITE(146846)), SITE(146847)))) {
{
(void)({ const Value t235451 = self; ({ const Value t235452[] = {({ const Value t235453 = get(self, NM(3442), SITE(146848)); invoke(t235453, NM(79), SITE(146849), nullptr, uint32_t(0)); })}; invoke(t235451, NM(716), SITE(146850), t235452, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t235454 = get(get(self, NM(1416), SITE(146851)), NM(522), SITE(146852)); ({ const Value t235455[] = {get(self, NM(174), SITE(146853))}; invoke(t235454, NM(3386), SITE(146854), t235455, uint32_t(1)); }); });
(void)({ const bool t235456 = true; set(self, NM(2098), Value(t235456), SITE(146855)); t235456; });
return undefined;
}
// F6 136987
Value w16719(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_99522 = c.fn->held_()[0]; const Value V5_99509 = c.fn->held_()[1]; const Value x_99527 = c.fn->held_()[2]; const Value f3_99523 = c.fn->held_()[3]; const double y_99529 = num(c.fn->held_()[4]); const Value z_99528 = c.fn->held_()[5]; const Value b0_99533 = c.fn->held_()[6]; const Value t_99535 = c.fn->held_()[7]; const Value d_99520 = c.fn->held_()[8]; const Value e_99519 = c.fn->held_()[9]; const Value N8_99510 = c.fn->held_()[10]; const Value NH2_99511 = c.fn->held_()[11];  Value m3_99545 = c[0]; Value dp_99546 = c[1]; Value h4_99547 = c[2]; Value tex2_99548 = c[3]; Value sh4_99549 = c[4]; 
Value w_99550 = (less(side8_99522, Value(0.0), 0) ? m3_99545 : Value((-num(m3_99545))));
(void)({ const Value t235690 = V5_99509; ({ const Value t235691[] = {({ Value t235692 = add(x_99527, Value((num(get(f3_99523, NM(126), SITE(147086))) * num(w_99550)))); add(t235692, Value(((num(get(f3_99523, NM(186), SITE(147087))) * num(side8_99522)) * num(dp_99546)))); }), add(Value(y_99529), h4_99547), Value(({ double t235693 = (num(z_99528) - (num(get(f3_99523, NM(186), SITE(147088))) * num(w_99550))); (t235693 + ((num(get(f3_99523, NM(126), SITE(147089))) * num(side8_99522)) * num(dp_99546))); })), Value(f16717(tex2_99548, d_99520, e_99519, N8_99510)), Value(f16718(({ const Value t235694[] = {h4_99547, b0_99533, t_99535}; call(G.clamp4_264, undefined, t235694, uint32_t(3)); }), d_99520, NH2_99511)), Value(0.0), sh4_99549}; invoke(t235690, NM(2), SITE(147090), t235691, uint32_t(7)); }); });
return undefined;
}
// levelOf 140639
Value w16886(const Call& c) { (void)c;     Value sc_100121 = c[0]; Value X_100122 = c[1]; 
const Value t236790 = listOf(({ const Value t236788 = get(sc_100121, NM(4), SITE(147880)); ({ const Value t236789[] = {X_100122}; invoke(t236788, NM(684), SITE(147881), t236789, uint32_t(1)); }); })); Value a2_100123 = element(t236790, 0.0); Value b_100124 = element(t236790, 1.0); Value R6_100125 = get(get(sc_100121, NM(104), SITE(147882)), NM(646), SITE(147883));
return ({ Value t236801 = ({ const Value t236798 = ({ const Value t236797 = ({ Value t236792; t236792 = ({ const Value t236793 = get(element(R6_100125, a2_100123), NM(701), SITE(147884)); if (t236793.none()) goto L236791; get(t236793, NM(702), SITE(147885)); }); L236791: t236792; }); truthy(t236797) ? t236797 : ({ Value t236795; t236795 = ({ const Value t236796 = get(element(R6_100125, b_100124), NM(701), SITE(147886)); if (t236796.none()) goto L236794; get(t236796, NM(702), SITE(147887)); }); L236794: t236795; }); }); truthy(t236798) ? t236798 : Value(0.0); }); add(t236801, Value(Jmax(0.0, (num(({ const Value t236799 = get(sc_100121, NM(4), SITE(147888)); ({ const Value t236800[] = {X_100122}; invoke(t236799, NM(42), SITE(147889), t236800, uint32_t(1)); }); })) - 5.5)))); });
}
// bankAt 141296
Value w16959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100483 = c[0]; Value side8_100484 = c[1]; Value o_100485 = c[2]; Value X_100486 = c[3]; 
Value C7_100487 = get(self, NM(1726), SITE(148547));
(void)({ const Value t237633 = null; set(C7_100487, NM(60), t237633, SITE(148548)); t237633; });
Value h4_100488 = ({ const Value t237634 = self; ({ const Value t237635[] = {p_100483, side8_100484, o_100485, X_100486}; invoke(t237634, NM(1264), SITE(148549), t237635, uint32_t(4)); }); }); Value A3_100489 = get(C7_100487, NM(60), SITE(148550)); Value B14_100490 = get(C7_100487, NM(129), SITE(148551)); Value j_100491 = get(C7_100487, NM(632), SITE(148552)); Value v_100492 = get(C7_100487, NM(296), SITE(148553)); Value u_100493 = get(C7_100487, NM(125), SITE(148554));
if (truthy(({ const bool t237636 = (!truthy(A3_100489) || !truthy(B14_100490)); t237636 ? Value(t237636) : get(self, NM(606), SITE(148555)); }))) {
return h4_100488;
}
Value wets_100494 = listed({({ const Value t237637 = self; ({ const Value t237638[] = {A3_100489, side8_100484, j_100491}; invoke(t237637, NM(3479), SITE(148556), t237638, uint32_t(3)); }); }), ({ const Value t237639 = self; ({ const Value t237640[] = {A3_100489, side8_100484, add(j_100491, Value(1.0))}; invoke(t237639, NM(3479), SITE(148557), t237640, uint32_t(3)); }); }), ({ const Value t237641 = self; ({ const Value t237642[] = {B14_100490, side8_100484, j_100491}; invoke(t237641, NM(3479), SITE(148558), t237642, uint32_t(3)); }); }), ({ const Value t237643 = self; ({ const Value t237644[] = {B14_100490, side8_100484, add(j_100491, Value(1.0))}; invoke(t237643, NM(3479), SITE(148559), t237644, uint32_t(3)); }); })});
if (truthy(({ const Value t237645 = wets_100494; ({ const Value t237646[] = {Value(function(w16960, "", 1, {}, 2))}; invoke(t237645, NM(597), SITE(148560), t237646, uint32_t(1)); }); }))) {
return h4_100488;
}
double n3_100495 = (less(side8_100484, Value(0.0), 0) ? 0.0 : 1.0); Value line10_100496 = Value(function(w16961, "line10", 3, {Value(n3_100495), j_100491, v_100492, side8_100484, self}, 2));
Value a2_100497 = ({ const Value t237647[] = {A3_100489, element(wets_100494, 0.0), element(wets_100494, 1.0)}; call(line10_100496, undefined, t237647, uint32_t(3)); }); Value b_100498 = ({ const Value t237648[] = {B14_100490, element(wets_100494, 2.0), element(wets_100494, 3.0)}; call(line10_100496, undefined, t237648, uint32_t(3)); });
return ((equal(a2_100497, null) || equal(b_100498, null)) ? null : ({ const Value t237649[] = {a2_100497, b_100498, u_100493}; call(G.mix3_265, undefined, t237649, uint32_t(3)); }));
}
// e 143788
Value f17318(Value a2_102590, Value q2_102591, Value x_102583, Value y_102584) { 
return glue({TX(89), Value((num(x_102583) - num(a2_102590))), TX(1), y_102584, TX(6931), a2_102590, TX(1), q2_102591, TX(2757), Value((2.0 * num(a2_102590))), TX(6932), a2_102590, TX(1), q2_102591, TX(2757), Value(((-2.0) * num(a2_102590))), TX(6905)});
}
// hear 145571
Value w17427(const Call& c) { (void)c;     Value k_102980 = c[0]; Value n3_102981 = c[1]; Value q2_102982 = c[2]; Value up6_102983 = c[3]; 
Box* on14_102984 = box(Value(false));
(void)({ const Value t242904 = Value(function(w17428, "", 1, {n3_102981, Value(reinterpret_cast<uint64_t>(on14_102984), 0), up6_102983, q2_102982}, 2)); set(k_102980, NM(3562), t242904, SITE(153580)); t242904; });
return undefined;
}
// constructor 146233
Value w17505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103311 = c[0]; 
(void)({ const Value t243730 = A3_103311; set(self, NM(1502), t243730, SITE(154321)); t243730; });
(void)({ const Value t243731 = get(A3_103311, NM(522), SITE(154322)); set(self, NM(522), t243731, SITE(154323)); t243731; });
(void)({ const Value t243732 = get(A3_103311, NM(4), SITE(154324)); set(self, NM(4), t243732, SITE(154325)); t243732; });
(void)({ const Value t243733 = TX(2); set(self, NM(221), t243733, SITE(154326)); t243733; });
(void)({ const Value t243734 = null; set(self, NM(1416), t243734, SITE(154327)); t243734; });
(void)({ const Value t243736 = ({ const Value t243735[] = {Value(24000.0)}; construct(global(NM(205), SITE(154328)), t243735, uint32_t(1)); }); set(self, NM(1190), t243736, SITE(154329)); t243736; });
(void)({ const Value t243737 = construct(global(NM(679), SITE(154330)), nullptr, uint32_t(0)); set(self, NM(554), t243737, SITE(154331)); t243737; });
(void)({ const Value t243738 = Value(array()); set(self, NM(100), t243738, SITE(154332)); t243738; });
return self;
}
// veils 146506
Value w17536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near15_103531 = c[0]; Value wide4_103532 = c[1]; Value O2_103533 = c[2]; 
Value gl_103534 = get(self, NM(522), SITE(154656)); Value g_103535 = get(gl_103534, NM(127), SITE(154657));
bool any2_103536 = false;
for (Walk t244203(listed({({ const Value t244205 = ({ Arr* t244204 = array(1); spread(t244204, wide4_103532); Value{t244204}; }); ({ const Value t244206[] = {Value(function(w17537, "", 2, {}, 2))}; invoke(t244205, NM(78), SITE(154658), t244206, uint32_t(1)); }); }), near15_103531})); t244203.next();) { Value l_103539 = t244203.now();
for (Walk t244207(l_103539); t244207.next();) { Value q2_103540 = t244207.now();
for (Walk t244208(get(q2_103540, NM(663), SITE(154659))); t244208.next();) { Value i_103541 = t244208.now();
if (truthy(({ const Value t244212 = ({ Value t244210; t244210 = ({ const Value t244211 = i_103541; if (t244211.none()) goto L244209; get(t244211, NM(302), SITE(154660)); }); L244209: t244210; }); !truthy(t244212) ? t244212 : Value(equal(get(get(i_103541, NM(302), SITE(154661)), NM(83), SITE(154662)), TX(2575))); }))) {
{
if (!any2_103536) {
{
(void)(any2_103536 = true);
(void)({ const Value t244213 = gl_103534; ({ const Value t244214[] = {TX(2575)}; invoke(t244213, NM(839), SITE(154663), t244214, uint32_t(1)); }); });
(void)({ const Value t244215 = g_103535; ({ const Value t244216[] = {Value(false)}; invoke(t244215, NM(1827), SITE(154664), t244216, uint32_t(1)); }); });
}
}
Value k_103542 = ({ const Value t244217 = get(q2_103540, NM(1945), SITE(154665)); !t244217.none() ? t244217 : Value(1.0); });
if ((!equal(l_103539, near15_103531) && less(k_103542, Value(0.0), 0))) {
continue;
}
(void)({ k_103542; undefined; });
(void)({ const Value t244218 = gl_103534; ({ const Value t244219[] = {TX(759), ({ const Value t244220[] = {q2_103540}; call(O2_103533, undefined, t244220, uint32_t(1)); })}; invoke(t244218, NM(76), SITE(154666), t244219, uint32_t(2)); }); });
(void)({ const Value t244221 = gl_103534; ({ const Value t244222[] = {get(i_103541, NM(302), SITE(154667))}; invoke(t244221, NM(451), SITE(154668), t244222, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(100), SITE(154669)), SITE(154670)))) {
{
Value n3_103543 = ({ const Value t244223 = self; invoke(t244223, NM(1711), SITE(154671), nullptr, uint32_t(0)); });
if (truthy(n3_103543)) {
{
if (!any2_103536) {
{
(void)(any2_103536 = true);
(void)({ const Value t244224 = gl_103534; ({ const Value t244225[] = {TX(2575)}; invoke(t244224, NM(839), SITE(154672), t244225, uint32_t(1)); }); });
(void)({ const Value t244226 = g_103535; ({ const Value t244227[] = {Value(false)}; invoke(t244226, NM(1827), SITE(154673), t244227, uint32_t(1)); }); });
}
}
(void)({ const Value t244228 = gl_103534; ({ const Value t244229[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244228, NM(76), SITE(154674), t244229, uint32_t(2)); }); });
(void)({ const Value t244230 = gl_103534; ({ const Value t244231[] = {TX(2575), get(self, NM(1190), SITE(154675)), n3_103543}; invoke(t244230, NM(1015), SITE(154676), t244231, uint32_t(3)); }); });
}
}
}
}
if (any2_103536) {
(void)({ const Value t244232 = g_103535; ({ const Value t244233[] = {Value(true)}; invoke(t244232, NM(1827), SITE(154677), t244233, uint32_t(1)); }); });
}
return undefined;
}
// constructor 147169
Value w17564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_103759 = c[0]; 
(void)({ const Value t244822 = gl_103759; set(self, NM(522), t244822, SITE(155206)); t244822; });
(void)({ const bool t244823 = false; set(self, NM(220), Value(t244823), SITE(155207)); t244823; });
(void)({ const Value t244824 = made(SHAPE(2397), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3592), t244824, SITE(155208)); t244824; });
return self;
}
// h4 148087
double f17633(double q3_104213, Box* i_104202, Value seed2_104196) { 
double s2_104214 = (std::sin(({ double t246089 = ((num(add(i_104202->v, Value(1.0))) * 12.99) + (q3_104213 * 78.23)); (t246089 + (num(seed2_104196) * 3.7)); })) * 43758.5);
return (s2_104214 - std::floor(s2_104214));
}
// function 149552
Value w17763(const Call& c) { (void)c;     Value l2_104942 = c[0]; 
return Value(equal(get(l2_104942, NM(83), SITE(158329)), TX(117)));
}
// line10 150732
Value w17869(const Call& c) { (void)c;   const Value x_105656 = c.fn->held_()[0];  Value l_105703 = restArgs(c, 0); 
(void)({ const Value t250023 = x_105656; invoke(t250023, NM(119), SITE(159832), nullptr, uint32_t(0)); });
(void)({ const Value t250024 = l_105703; ({ const Value t250025[] = {Value(function(w17870, "", 2, {x_105656}, 2))}; invoke(t250024, NM(21), SITE(159833), t250025, uint32_t(1)); }); });
return undefined;
}
// pane 150935
Value w17876(const Call& c) { Globals& G = *now_; (void)c;      
return G.pane9_8175;
}
// pickup 151427
Value w17927(const Call& c) { Globals& G = *now_; (void)c;     Value o_105942 = c[0]; Value u_105943 = c[1]; Value d_105944 = c[2]; 
double s2_105945 = std::sin((num(({ const Value t250413[] = {Value((num(u_105943) / num(d_105944)))}; call(G.clamp19_5015, undefined, t250413, uint32_t(1)); })) * M_PI));
(void)({ const Value t250414[] = {o_105942, Value((G.STAND2_5034 - (0.36 * s2_105945))), Value((52.0 * s2_105945)), Value((20.0 * s2_105945)), TX(2299), TX(2299)}; call(G.pose3_5050, undefined, t250414, uint32_t(6)); });
(void)({ const Value t250416 = ({ const Value t250415[] = {Value(0.05), Value(0.3), Value(s2_105945)}; call(G.mix12_5016, undefined, t250415, uint32_t(3)); }); put(o_105942, Value(9.0), t250416); t250416; });
(void)({ const Value t250418 = ({ const Value t250417[] = {Value(0.03), Value(0.36), Value(s2_105945)}; call(G.mix12_5016, undefined, t250417, uint32_t(3)); }); put(o_105942, Value(11.0), t250418); t250418; });
return undefined;
}
// plan 151518
Value w17937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105969 = c[0]; 
double d_105970 = ({ Value t250529 = ({ const Value t250528 = get(p_105969, NM(7), SITE(160059)); !t250528.none() ? t250528 : ({ Value t250527 = get(self, NM(7), SITE(160060)); add(t250527, get(p_105969, NM(1625), SITE(160061))); }); }); (num(t250529) - num(get(self, NM(7), SITE(160062)))); }); double f3_105971 = std::fabs(d_105970);
(void)({ const double t250530 = ((d_105970 < 0.0) ? (-1.0) : 1.0); set(p_105969, NM(370), Value(t250530), SITE(160063)); t250530; });
(void)({ const double t250531 = 0.26; set(p_105969, NM(124), Value(t250531), SITE(160064)); t250531; });
(void)({ const double t250532 = 0.0; set(p_105969, NM(1135), Value(t250532), SITE(160065)); t250532; });
(void)({ const double t250533 = f3_105971; set(p_105969, NM(85), Value(t250533), SITE(160066)); t250533; });
if (truthy(get(p_105969, NM(617), SITE(160067)))) {
{
(void)({ const double t250534 = 1.0; set(p_105969, NM(739), Value(t250534), SITE(160068)); t250534; });
return undefined;
}
}
double n3_105972 = Jmax(1.0, std::ceil(((f3_105971 / (G.LONG8_5037 / 2.0)) - 0.12)));
(void)({ const double t250535 = Jmax(0.02, ((f3_105971 / n3_105972) * 2.0)); set(p_105969, NM(207), Value(t250535), SITE(160069)); t250535; });
(void)({ const double t250537 = ({ Value t250536 = get(p_105969, NM(207), SITE(160070)); (num(t250536) / G.LONG8_5037); }); set(p_105969, NM(739), Value(t250537), SITE(160071)); t250537; });
(void)({ const double t250541 = ({ double t250540 = (1.3 * std::sqrt(num(({ const Value t250538[] = {get(p_105969, NM(739), SITE(160072)), Value(0.3), Value(1.05)}; call(G.clamp19_5015, undefined, t250538, uint32_t(3)); })))); (t250540 * num(({ const Value t250539 = get(p_105969, NM(1224), SITE(160073)); truthy(t250539) ? t250539 : Value(1.0); }))); }); set(p_105969, NM(296), Value(t250541), SITE(160074)); t250541; });
(void)({ const double t250542 = n3_105972; set(p_105969, NM(869), Value(t250542), SITE(160075)); t250542; });
return undefined;
}
// blend 151618
Value w17940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_105986 = c[0]; 
(void)(f3_105986 = ({ const Value t250640[] = {f3_105986}; call(G.ease10_5017, undefined, t250640, uint32_t(1)); }));
Value s2_105987 = get(self, NM(103), SITE(160171)); Value o_105988 = get(self, NM(171), SITE(160172)); Value n3_105989 = get(self, NM(126), SITE(160173));
if (less(f3_105986, Value(1.0), 3)) {
(void)({ const Value t250641 = s2_105987; ({ const Value t250642[] = {n3_105989}; invoke(t250641, NM(76), SITE(160174), t250642, uint32_t(1)); }); });
} else {
{
{ double i_105990 = 0.0;
for (; ({ double t250644 = i_105990; (t250644 < G.N6_5047); }); (i_105990 = (i_105990 + 1.0))) {
(void)({ double t250649 = i_105990; ({ const Value t250648 = ({ Value t250647 = element(o_105988, i_105990); add(t250647, Value(({ double t250646 = ({ Value t250645 = element(n3_105989, i_105990); (num(t250645) - num(element(o_105988, i_105990))); }); (t250646 * num(f3_105986)); }))); }); put(s2_105987, Value(t250649), t250648); t250648; }); });
} }
(void)({ double t250651 = G.N6_5047; ({ const Value t250650 = (less(f3_105986, Value(0.5), 1) ? element(n3_105989, G.N6_5047) : Value(0.0)); put(s2_105987, Value(t250651), t250650); t250650; }); });
}
}
return undefined;
}
// constructor 152001
Value w17958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t250730 = 2.0; set(self, NM(702), Value(t250730), SITE(160229)); t250730; });
(void)({ const Value t250731 = Value(object()); set(self, NM(1286), t250731, SITE(160230)); t250731; });
(void)({ const Value t250732 = Value(array()); set(self, NM(200), t250732, SITE(160231)); t250732; });
(void)({ const Value t250733 = made(SHAPE(2456), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1456), t250733, SITE(160232)); t250733; });
(void)({ const Value t250734 = Value(object()); set(self, NM(2053), t250734, SITE(160233)); t250734; });
(void)({ const Value t250736 = ({ const Value t250735[] = {Value(6.0)}; construct(global(NM(205), SITE(160234)), t250735, uint32_t(1)); }); set(self, NM(3446), t250736, SITE(160235)); t250736; });
(void)({ const Value t250737 = listed({Value(0.0), Value(0.0)}); set(self, NM(839), t250737, SITE(160236)); t250737; });
(void)({ const Value t250738 = construct(G.Rubber_4857, nullptr, uint32_t(0)); set(self, NM(1971), t250738, SITE(160237)); t250738; });
(void)({ const double t250741 = ({ const double t250740 = ({ const double t250739 = 0.0; set(self, NM(639), Value(t250739), SITE(160238)); t250739; }); set(self, NM(271), Value(t250740), SITE(160239)); t250740; }); set(self, NM(295), Value(t250741), SITE(160240)); t250741; });
(void)({ const Value t250742 = null; set(self, NM(1504), t250742, SITE(160241)); t250742; });
(void)({ const Value t250743 = construct(G.Heat_5009, nullptr, uint32_t(0)); set(self, NM(2529), t250743, SITE(160242)); t250743; });
(void)({ const Value t250744 = made(SHAPE(2457), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2039), t250744, SITE(160243)); t250744; });
(void)({ const Value t250745 = null; set(self, NM(3448), t250745, SITE(160244)); t250745; });
(void)({ const double t250746 = 0.0; set(self, NM(166), Value(t250746), SITE(160245)); t250746; });
(void)({ const double t250747 = 0.0; set(self, NM(296), Value(t250747), SITE(160246)); t250747; });
(void)({ const double t250748 = 0.0; set(self, NM(502), Value(t250748), SITE(160247)); t250748; });
(void)({ const double t250749 = (-0.5); set(self, NM(578), Value(t250749), SITE(160248)); t250749; });
(void)({ const Value t250750 = Value(object()); set(self, NM(219), t250750, SITE(160249)); t250750; });
(void)({ const Value t250751 = null; set(self, NM(3738), t250751, SITE(160250)); t250751; });
(void)({ const double t250752 = 0.0; set(self, NM(3739), Value(t250752), SITE(160251)); t250752; });
(void)({ const Value t250753 = self; invoke(t250753, NM(2649), SITE(160252), nullptr, uint32_t(0)); });
return self;
}
// x0 152098
Value w17966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t250874 = ({ Value t250872 = ({ Value t250871 = get(self, NM(166), SITE(160415)); add(t250871, get(self, NM(557), SITE(160416))); }); add(t250872, (truthy(get(self, NM(2255), SITE(160419))) ? get(get(self, NM(2255), SITE(160417)), NM(1571), SITE(160418)) : Value(0.0))); }); (num(t250874) - num((truthy(get(get(self, NM(3448), SITE(160427)), NM(244), SITE(160428))) ? ({ const Value t250873[] = {get(get(self, NM(3448), SITE(160420)), NM(723), SITE(160421)), get(get(self, NM(3448), SITE(160422)), NM(166), SITE(160423)), get(self, NM(381), SITE(160424))}; call(G.mix12_5016, undefined, t250873, uint32_t(3)); }) : get(get(self, NM(3448), SITE(160425)), NM(166), SITE(160426))))); }));
}
// doused 152719
Value w18011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3753), SITE(161451));
}
// face7 152962
double f18023(double i_106538, Value X0_106507, Value k_106498, double bend4_106525) { Globals& G = *now_; 
return ({ double t252584 = (num(X0_106507) - (0.02 * num(k_106498))); (t252584 - ((bend4_106525 * (1.0 - num(element(G.RAILS_5080, (i_106538 + 1.0))))) * 0.6)); });
}
// function 153752
Value w18064(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_106908 = c[0]; Value j_106909 = c[1]; 
Value own9_106910 = (truthy(({ const Value t253643 = get(self, NM(86), SITE(162763)); !truthy(t253643) ? t253643 : Value((equal(j_106909, Value(0.0)) || equal(j_106909, Value(5.0)))); })) ? get(self, NM(86), SITE(162762)) : element(m3_106908, 0.0)); Value t_106911 = (truthy(get(self, NM(372), SITE(162765))) ? ({ const Value t253644 = self; ({ const Value t253645[] = {own9_106910}; invoke(t253644, NM(372), SITE(162764), t253645, uint32_t(1)); }); }) : own9_106910);
return ((equal(element(t_106911, 0.0), TX(1788)) && less(lengthOf(t_106911, SITE(162768)), Value(6.0), 1)) ? add(TX(1788), ({ const Value t253648 = ({ const Value t253646 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t253647[] = {Value(function(w18065, "", 1, {t_106911}, 2))}; invoke(t253646, NM(16), SITE(162766), t253647, uint32_t(1)); }); }); ({ const Value t253649[] = {TX(2)}; invoke(t253648, NM(17), SITE(162767), t253649, uint32_t(1)); }); })) : own9_106910);
}
// thrown 154137
Value w18090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_107132 = c[0]; Value e_107133 = c[1]; Value X_107134 = c[2]; 
Value a2_107135 = ({ Value t254225; t254225 = ({ const Value t254226 = get(self, NM(767), SITE(163329)); if (t254226.none()) goto L254224; get(t254226, NM(1778), SITE(163330)); }); L254224: t254225; }); Value s2_107136 = ({ Value t254228; t254228 = ({ const Value t254229 = a2_107135; if (t254229.none()) goto L254227; get(t254229, NM(103), SITE(163331)); }); L254227: t254228; });
if ((!truthy(s2_107136) || !equal(get(self, NM(83), SITE(163332)), TX(2787)))) {
return o_107132;
}
Value n3_107137 = ({ const Value t254230[] = {Value((num(get(self, NM(174), SITE(163333))) / 0.08))}; call(G.clamp20_5088, undefined, t254230, uint32_t(1)); }); Value lean6_107138 = element(s2_107136, 1.0); Value y_107139 = add(({ Value t254232 = element(s2_107136, 0.0); add(t254232, ({ const Value t254231 = get(a2_107135, NM(8), SITE(163334)); truthy(t254231) ? t254231 : Value(0.0); })); }), Value((std::cos(num(lean6_107138)) * 0.62))); double x_107140 = ((({ Value t254234 = get(a2_107135, NM(7), SITE(163335)); Jmin(num(t254234), num(({ const Value t254233 = self; invoke(t254233, NM(1150), SITE(163336), nullptr, uint32_t(0)); }))); }) - num(X_107134)) + (std::sin(num(lean6_107138)) * 0.3));
(void)({ const Value t254236 = ({ const Value t254235[] = {get(o_107132, NM(116), SITE(163337)), Value((x_107140 - num(element(e_107133, 2.0)))), n3_107137}; call(G.mix13_5089, undefined, t254235, uint32_t(3)); }); set(o_107132, NM(116), t254236, SITE(163338)); t254236; });
(void)({ const Value t254238 = ({ const Value t254237[] = {get(o_107132, NM(125), SITE(163339)), Value((Jmax(0.35, num(y_107139)) - num(element(e_107133, 1.0)))), n3_107137}; call(G.mix13_5089, undefined, t254237, uint32_t(3)); }); set(o_107132, NM(125), t254238, SITE(163340)); t254238; });
(void)({ const Value t254239 = o_107132; const Value t254241 = get(t254239, NM(61), SITE(163341)); const double t254242 = (num(t254241) * (1.0 - num(n3_107137))); set(t254239, NM(61), Value(t254242), SITE(163342)); t254242; });
(void)({ const double t254245 = (num(({ const Value t254243[] = {Value(({ double t254244 = ((-(num(lean6_107138) - 0.2)) * 0.6); (t254244 - (Jmax(0.0, num(element(s2_107136, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp20_5088, undefined, t254243, uint32_t(3)); })) * num(n3_107137)); set(o_107132, NM(380), Value(t254245), SITE(163343)); t254245; });
(void)({ const double t254248 = ({ double t254247 = (num(element(get(self, NM(492), SITE(163344)), 2.0)) * 0.22); (t254247 * num(({ const Value t254246[] = {Value((num(get(self, NM(174), SITE(163345))) / 0.5))}; call(G.ease11_5090, undefined, t254246, uint32_t(1)); }))); }); set(o_107132, NM(374), Value(t254248), SITE(163346)); t254248; });
(void)({ const double t254251 = ({ double t254250 = (num(element(get(self, NM(492), SITE(163347)), 1.0)) * 0.18); (t254250 * num(({ const Value t254249[] = {Value((num(get(self, NM(174), SITE(163348))) / 0.6))}; call(G.ease11_5090, undefined, t254249, uint32_t(1)); }))); }); set(o_107132, NM(847), Value(t254251), SITE(163349)); t254251; });
(void)({ const Value t254252 = n3_107137; set(o_107132, NM(1135), t254252, SITE(163350)); t254252; });
return o_107132;
}
// up 154575
Value w18126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107392 = c[0]; Value box11_107393 = c[1]; 
Value cv_107394 = get(get(self, NM(1502), SITE(163763)), NM(872), SITE(163764)); Value key7_107395 = glue({get(box11_107393, NM(7), SITE(163765)), TX(1), get(box11_107393, NM(8), SITE(163766)), TX(1), get(box11_107393, NM(4), SITE(163767)), TX(1), get(box11_107393, NM(140), SITE(163768)), TX(1), ({ const Value t254743 = get(box11_107393, NM(394), SITE(163769)); truthy(t254743) ? t254743 : Value(0.0); }), TX(1), global(NM(9), SITE(163770)), TX(1), global(NM(10), SITE(163771)), TX(1), get(get(self, NM(1502), SITE(163772)), NM(12), SITE(163773))});
if (!equal(get(cv_107394, NM(3831), SITE(163774)), el2_107392)) {
{
(void)({ const Value t254744 = el2_107392; ({ const Value t254745[] = {cv_107394}; invoke(t254744, NM(1291), SITE(163775), t254745, uint32_t(1)); }); });
(void)({ const Value t254746 = cv_107394; set(self, NM(2502), t254746, SITE(163776)); t254746; });
(void)({ const Value t254747 = TX(2); set(self, NM(2910), t254747, SITE(163777)); t254747; });
}
}
if (truthy(({ const bool t254752 = equal(key7_107395, get(self, NM(2910), SITE(163778))); !t254752 ? Value(t254752) : Value(Jmod(({ const Value t254748 = self; const Value t254750 = get(t254748, NM(3832), SITE(163779)); const double t254751 = (num(t254750) + 1.0); set(t254748, NM(3832), Value(t254751), SITE(163780)); t254751; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t254753 = key7_107395; set(self, NM(2910), t254753, SITE(163781)); t254753; });
(void)({ const double t254754 = 0.0; set(self, NM(3832), Value(t254754), SITE(163782)); t254754; });
Value S44_107396 = get(cv_107394, NM(22), SITE(163783)); Value set8_107397 = Value(function(w18127, "set8", 2, {S44_107396, self}, 2)); Value c2_107398 = ({ const Value t254755[] = {el2_107392}; call(global(NM(2644), SITE(163784)), undefined, t254755, uint32_t(1)); }); bool stay_107399 = equal(get(c2_107398, NM(3833), SITE(163785)), TX(14077)); Value r4_107400 = ({ const bool t254757 = stay_107399; !t254757 ? Value(t254757) : ({ const Value t254756 = el2_107392; invoke(t254756, NM(11), SITE(163786), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t254759; t254759 = ({ const Value t254760 = get(self, NM(3321), SITE(163787)); if (t254760.none()) goto L254758; get(t254760, NM(872), SITE(163788)); }); L254758: t254759; }), cv_107394)) {
(void)({ const Value t254761 = made(SHAPE(2486), {cv_107394}); set(self, NM(3321), t254761, SITE(163789)); t254761; });
}
(void)({ Value t254763 = get(cv_107394, NM(105), SITE(163791)); ({ const Value t254762 = get(el2_107392, NM(80), SITE(163790)); set(t254763, NM(220), t254762, SITE(163792)); t254762; }); });
if ((equal(get(c2_107398, NM(3833), SITE(163793)), TX(14078)) && !equal(get(get(el2_107392, NM(22), SITE(163794)), NM(3834), SITE(163795)), TX(10)))) {
{
(void)({ const Value t254764 = TX(10); set(get(el2_107392, NM(22), SITE(163796)), NM(3834), t254764, SITE(163797)); t254764; });
(void)({ const Value t254765 = el2_107392; set(self, NM(159), t254765, SITE(163798)); t254765; });
}
}
(void)({ const Value t254766[] = {TX(14079), (stay_107399 ? TX(14077) : TX(14080))}; call(set8_107397, undefined, t254766, uint32_t(2)); });
(void)({ const Value t254767[] = {TX(14081), get(c2_107398, NM(3834), SITE(163799))}; call(set8_107397, undefined, t254767, uint32_t(2)); });
(void)({ const Value t254768[] = {TX(14082), TX(305)}; call(set8_107397, undefined, t254768, uint32_t(2)); });
(void)({ const Value t254769[] = {TX(13), add(({ Value t254770 = (stay_107399 ? get(r4_107400, NM(12), SITE(163800)) : get(el2_107392, NM(3835), SITE(163801))); add(t254770, get(box11_107393, NM(7), SITE(163802))); }), TX(8))}; call(set8_107397, undefined, t254769, uint32_t(2)); });
(void)({ const Value t254771[] = {TX(80), add(({ Value t254772 = (stay_107399 ? get(r4_107400, NM(13), SITE(163803)) : get(el2_107392, NM(3836), SITE(163804))); add(t254772, get(box11_107393, NM(8), SITE(163805))); }), TX(8))}; call(set8_107397, undefined, t254771, uint32_t(2)); });
(void)({ const Value t254773[] = {TX(5385), add(get(box11_107393, NM(4), SITE(163806)), TX(8))}; call(set8_107397, undefined, t254773, uint32_t(2)); });
(void)({ const Value t254774[] = {TX(5386), add(({ Value t254776 = get(box11_107393, NM(140), SITE(163807)); add(t254776, ({ const Value t254775 = get(box11_107393, NM(394), SITE(163808)); truthy(t254775) ? t254775 : Value(0.0); })); }), TX(8))}; call(set8_107397, undefined, t254774, uint32_t(2)); });
(void)({ const Value t254777[] = {TX(14083), (truthy(get(get(self, NM(1502), SITE(163809)), NM(12), SITE(163810))) ? TX(14084) : TX(305))}; call(set8_107397, undefined, t254777, uint32_t(2)); });
return undefined;
}
// copy 155722
Value w18246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t256631 = global(NM(2604), SITE(165695)); ({ const Value t256632[] = {made(SHAPE(2521), {TX(14131), Value(1.0), get(get(self, NM(219), SITE(165696)), NM(91), SITE(165697)), ({ const Value t256633 = global(NM(50), SITE(165698)); ({ const Value t256634[] = {({ const Value t256636 = ({ const Value t256635[] = {get(G.D8_5145, NM(219), SITE(165699))}; call(G.keys3_5143, undefined, t256635, uint32_t(1)); }); ({ const Value t256637[] = {Value(function(w18247, "", 1, {}, 2))}; invoke(t256636, NM(16), SITE(165700), t256637, uint32_t(1)); }); })}; invoke(t256633, NM(1380), SITE(165701), t256634, uint32_t(1)); }); })})}; invoke(t256631, NM(2605), SITE(165702), t256632, uint32_t(1)); }); });
}
// give 157056
Value w18369(const Call& c) { Globals& G = *now_; (void)c;     Value x_108318 = c[0]; 
return (less(x_108318, Value(G.LINEAR_5235), 0) ? x_108318 : Value(({ double t257835 = G.LINEAR_5235; (t257835 + ({ double t257834 = (1.0 - G.LINEAR_5235); (t257834 * (1.0 - std::exp(({ double t257833 = (-(num(x_108318) - G.LINEAR_5235)); (t257833 / (1.0 - G.LINEAR_5235)); })))); })); })));
}
// mayRace 157406
Value w18398(const Call& c) { Globals& G = *now_; (void)c;     Value i_108452 = c[0]; 
return (equal(i_108452, Value(18.0)) ? TX(14278) : (truthy(({ const Value t258250 = G.UNDRAWN_5262; ({ const Value t258251[] = {i_108452}; invoke(t258250, NM(84), SITE(167219), t258251, uint32_t(1)); }); })) ? TX(14279) : (truthy(f5444(i_108452)) ? TX(2) : TX(14280))));
}
// step 157512
Value w18412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108485 = c[0]; Value H7_108486 = c[1]; 
Value X_108487 = get(self, NM(1556), SITE(167321)); double x_108488 = ({ Value t258329 = get(self, NM(103), SITE(167322)); (num(t258329) - num(get(X_108487, NM(486), SITE(167323)))); }); Value v_108489 = get(self, NM(296), SITE(167324));
if (truthy(get(self, NM(143), SITE(167325)))) {
return ({ const Value t258330 = self; ({ const Value t258331[] = {dt_108485, ({ const Value t258332 = X_108487; ({ const Value t258333[] = {Value(x_108488)}; invoke(t258332, NM(152), SITE(167326), t258333, uint32_t(1)); }); })}; invoke(t258330, NM(374), SITE(167327), t258331, uint32_t(2)); }); });
}
if (!truthy(get(H7_108486, NM(1127), SITE(167328)))) {
{
(void)({ const double t258335 = ({ const double t258334 = 0.0; set(self, NM(850), Value(t258334), SITE(167329)); t258334; }); set(self, NM(296), Value(t258335), SITE(167330)); t258335; });
(void)({ const Value t258336 = self; ({ const Value t258337[] = {dt_108485, H7_108486}; invoke(t258336, NM(3927), SITE(167331), t258337, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t258338 = self; const Value t258340 = get(t258338, NM(2517), SITE(167332)); const Value t258341 = add(t258340, dt_108485); set(t258338, NM(2517), t258341, SITE(167333)); t258341; });
if (({ Value t258342 = get(self, NM(2517), SITE(167334)); less(t258342, get(self, NM(3034), SITE(167335)), 0); })) {
{
(void)({ const Value t258343 = self; ({ const Value t258344[] = {dt_108485, H7_108486}; invoke(t258343, NM(3927), SITE(167336), t258344, uint32_t(2)); }); });
return undefined;
}
}
if ((less(get(self, NM(1153), SITE(167337)), Value(0.0), 1) && ({ double t258349 = ({ const Value t258345 = self; const Value t258347 = get(t258345, NM(1153), SITE(167338)); const double t258348 = (num(t258347) - (2600.0 * num(dt_108485))); set(t258345, NM(1153), Value(t258348), SITE(167339)); t258348; }); less(Value(t258349), get(get(self, NM(302), SITE(167340)), NM(0), SITE(167341)), 0); }))) {
(void)({ const double t258350 = 0.0; set(self, NM(1153), Value(t258350), SITE(167342)); t258350; });
}
if ((less(get(self, NM(3918), SITE(167343)), Value(0.0), 1) && (({ const Value t258351 = self; const Value t258353 = get(t258351, NM(3918), SITE(167344)); const double t258354 = (num(t258353) - num(dt_108485)); set(t258351, NM(3918), Value(t258354), SITE(167345)); t258354; }) <= 0.0))) {
(void)({ const Value t258355 = TX(2); set(self, NM(2207), t258355, SITE(167346)); t258355; });
}
if (less(get(self, NM(3919), SITE(167347)), Value(0.0), 1)) {
(void)({ const Value t258356 = self; const Value t258358 = get(t258356, NM(3919), SITE(167348)); const double t258359 = (num(t258358) - num(dt_108485)); set(t258356, NM(3919), Value(t258359), SITE(167349)); t258359; });
}
if ((({ const Value t258360 = self; const Value t258362 = get(t258360, NM(3126), SITE(167350)); const double t258363 = (num(t258362) - num(dt_108485)); set(t258360, NM(3126), Value(t258363), SITE(167351)); t258363; }) <= 0.0)) {
{
(void)({ const Value t258364 = self; const Value t258366 = get(t258364, NM(3126), SITE(167352)); const Value t258367 = add(t258366, Value((1.0 / num(get(get(self, NM(846), SITE(167353)), NM(2690), SITE(167354)))))); set(t258364, NM(3126), t258367, SITE(167355)); t258367; });
(void)({ const Value t258368 = self; ({ const Value t258369[] = {H7_108486, Value(x_108488), v_108489}; invoke(t258368, NM(3928), SITE(167356), t258369, uint32_t(3)); }); });
}
}
Value k_108490 = ({ const Value t258370 = X_108487; ({ const Value t258371[] = {Value(x_108488)}; invoke(t258370, NM(152), SITE(167357), t258371, uint32_t(1)); }); }); double late3_108491 = (equal(get(self, NM(2207), SITE(167358)), TX(3556)) ? (-0.22) : 0.1); double g_108492 = ({ const double t258374 = ({ Value t258373 = get(H7_108486, NM(2348), SITE(167359)); (num(t258373) * (less(get(H7_108486, NM(1592), SITE(167361)), Value(0.6), 1) ? (1.0 - (0.8 * num(({ const Value t258372[] = {get(H7_108486, NM(1592), SITE(167360)), v_108489}; call(G.swims_5270, undefined, t258372, uint32_t(2)); })))) : 1.0)); }); set(self, NM(3923), Value(t258374), SITE(167362)); t258374; }); double lim9_108493 = Jmin(198.0, (({ Value t258379 = ({ const Value t258375 = X_108487; ({ const Value t258376[] = {get(self, NM(142), SITE(167363)), Value((x_108488 + (num(v_108489) * late3_108491)))}; invoke(t258375, NM(267), SITE(167364), t258376, uint32_t(2)); }); }); (num(t258379) * (1.0 + ({ Value t258378 = get(get(self, NM(846), SITE(167365)), NM(3929), SITE(167366)); (num(t258378) * num(({ const Value t258377[] = {Value((x_108488 / num(get(X_108487, NM(85), SITE(167367)))))}; call(G.fresh3_5271, undefined, t258377, uint32_t(1)); }))); }))); }) * ((g_108492 < 1.0) ? std::sqrt(g_108492) : 1.0))); double M7_108494 = (num(get(X_108487, NM(2019), SITE(167368))) * g_108492);
double want_108495 = (equal(get(self, NM(502), SITE(167369)), null) ? lim9_108493 : Jmin(lim9_108493, 33.0));
Value room9_108496 = ({ const Value t258380 = self; ({ const Value t258381[] = {H7_108486, v_108489}; invoke(t258380, NM(1499), SITE(167370), t258381, uint32_t(2)); }); });
(void)(want_108495 = Jmin(want_108495, num(room9_108496)));
double e_108497 = (num(v_108489) - want_108495); double B14_108498 = (num(get(get(self, NM(806), SITE(167371)), NM(392), SITE(167372))) * M7_108494);
double gas_108499 = 0.0; Value brake_108500 = Value(0.0);
if ((e_108497 > 0.25)) {
(void)(brake_108500 = ({ const Value t258382[] = {Value((0.18 + (e_108497 * 0.55))), Value(0.0), Value(((equal(get(self, NM(502), SITE(167373)), null) || less(v_108489, room9_108496, 1)) ? 0.97 : 0.35))}; call(G.clamp4_264, undefined, t258382, uint32_t(3)); }));
} else {
(void)(gas_108499 = ({ Value t258384 = get(get(self, NM(846), SITE(167374)), NM(191), SITE(167375)); Jmin(num(t258384), num(((e_108497 < (-0.6)) ? Value(1.0) : ({ const Value t258383[] = {Value((0.25 - e_108497)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t258383, uint32_t(3)); })))); }));
}
if (equal(get(self, NM(2207), SITE(167376)), TX(566))) {
(void)(gas_108499 = Jmin(gas_108499, 0.2));
}
(void)({ const double t258385 = gas_108499; set(self, NM(2026), Value(t258385), SITE(167377)); t258385; });
(void)({ const Value t258386 = brake_108500; set(self, NM(392), t258386, SITE(167378)); t258386; });
double sick_108501 = (less(get(self, NM(2033), SITE(167380)), Value(60.0), 0) ? (0.84 + ((0.16 * num(get(self, NM(2033), SITE(167379)))) / 60.0)) : 1.0);
(void)({ Value t258389 = get(self, NM(302), SITE(167384)); ({ const double t258388 = ({ Value t258387 = get(self, NM(449), SITE(167381)); (num(t258387) * (less(get(self, NM(2033), SITE(167383)), Value(30.0), 0) ? (0.5 + ((0.5 * num(get(self, NM(2033), SITE(167382)))) / 30.0)) : 1.0)); }); set(t258389, NM(2060), Value(t258388), SITE(167385)); t258388; }); });
(void)({ const Value t258390 = v_108489; set(get(self, NM(302), SITE(167386)), NM(296), t258390, SITE(167387)); t258390; });
(void)({ const Value t258391 = get(self, NM(302), SITE(167388)); ({ const Value t258392[] = {dt_108485, Value((less(v_108489, Value((num(get(get(self, NM(806), SITE(167389)), NM(13), SITE(167390))) * sick_108501)), 1) ? 0.0 : gas_108499)), brake_108500, element(get(X_108487, NM(674), SITE(167391)), k_108490), element(get(X_108487, NM(756), SITE(167392)), k_108490), get(self, NM(2255), SITE(167393)), Value(M7_108494), ({ Value t258393 = get(self, NM(3920), SITE(167394)); add(t258393, Value((equal(get(self, NM(2207), SITE(167395)), TX(5200)) ? 0.45 : 0.0))); })}; invoke(t258391, NM(2008), SITE(167396), t258392, uint32_t(8)); }); });
Value u_108502 = get(get(self, NM(302), SITE(167397)), NM(296), SITE(167398));
bool on14_108503 = (({ Value t258394 = get(self, NM(8), SITE(167399)); less(t258394, element(get(X_108487, NM(595), SITE(167400)), k_108490), 1); }) && ({ Value t258395 = get(self, NM(8), SITE(167401)); less(t258395, element(get(X_108487, NM(12), SITE(167402)), k_108490), 0); })); double mu_108504 = (on14_108503 ? 1.0 : G.DIRT2_5276); Value c2_108505 = element(get(X_108487, NM(747), SITE(167403)), k_108490); double ask2_108506 = (({ Value t258396 = u_108502; (num(t258396) * num(u_108502)); }) * std::fabs(num(c2_108505))); double hold4_108507 = (num(({ const Value t258397[] = {get(self, NM(806), SITE(167404)), u_108502, Value(M7_108494), get(self, NM(2010), SITE(167405))}; call(G.sideOf2_5249, undefined, t258397, uint32_t(4)); })) * mu_108504); double over25_108508 = (ask2_108506 - hold4_108507);
if (!on14_108503) {
(void)(u_108502 = Value(({ double t258399 = Jmin(num(u_108502), 6.0); Jmax(t258399, ({ Value t258398 = u_108502; (num(t258398) - ((1.6 + (0.03 * num(u_108502))) * num(dt_108485))); })); })));
}
double free4_108509 = ({ const double t258400 = Jmin(7.0, Jmax(1.2, (std::sqrt(Jmax(0.0, ((hold4_108507 * hold4_108507) - (ask2_108506 * ask2_108506)))) * 0.6))); set(self, NM(497), Value(t258400), SITE(167406)); t258400; }); double ay2_108510 = Jmin(free4_108509, (truthy(({ const Value t258401 = get(self, NM(3922), SITE(167407)); !truthy(t258401) ? t258401 : Value(less(u_108502, Value(0.5), 1)); })) ? Jmax(2.6, (1.2 + (0.35 * num(u_108502)))) : (1.2 + (0.35 * num(u_108502))))); double top3_108511 = (truthy(get(self, NM(3922), SITE(167408))) ? Jmin(({ double t258403 = (0.3 * num(u_108502)); Jmax(t258403, Jmin(({ double t258402 = G.TURN2_5275; (t258402 * num(u_108502)); }), 2.6)); }), 4.6) : Jmin((0.3 * num(u_108502)), 4.6)); double d_108512 = ({ Value t258411 = ({ const Value t258404[] = {({ Value t258406 = get(self, NM(792), SITE(167409)); add(t258406, Value((less(get(self, NM(2033), SITE(167412)), Value(60.0), 0) ? ({ double t258405 = (0.3 * std::sin((num(get(self, NM(2517), SITE(167410))) * 1.7))); (t258405 * (1.0 - (num(get(self, NM(2033), SITE(167411))) / 60.0))); }) : 0.0))); }), ({ const Value t258407 = self; ({ const Value t258408[] = {k_108490}; invoke(t258407, NM(3930), SITE(167413), t258408, uint32_t(1)); }); }), ({ const Value t258409 = self; ({ const Value t258410[] = {k_108490}; invoke(t258409, NM(3931), SITE(167414), t258410, uint32_t(1)); }); })}; call(G.clamp4_264, undefined, t258404, uint32_t(3)); }); (num(t258411) - num(get(self, NM(8), SITE(167415)))); }); double to2_108513 = (Jsign(d_108512) * Jmin(Jmin(top3_108511, std::sqrt(((1.5 * ay2_108510) * std::fabs(d_108512)))), (5.0 * std::fabs(d_108512))));
(void)({ const Value t258412 = self; const Value t258414 = get(t258412, NM(850), SITE(167416)); const Value t258415 = add(t258414, ({ const Value t258416[] = {Value((to2_108513 - num(get(self, NM(850), SITE(167417))))), Value((((-ay2_108510) * 1.3) * num(dt_108485))), Value(((ay2_108510 * 1.3) * num(dt_108485)))}; call(G.clamp4_264, undefined, t258416, uint32_t(3)); })); set(t258412, NM(850), t258415, SITE(167418)); t258415; });
if ((over25_108508 > 0.0)) {
{
(void)({ const Value t258417 = self; const Value t258419 = get(t258417, NM(850), SITE(167419)); const Value t258420 = add(t258419, Value((((Jsign(num(c2_108505)) * over25_108508) * num(dt_108485)) * 0.8))); set(t258417, NM(850), t258420, SITE(167420)); t258420; });
(void)(u_108502 = Value(({ Value t258422 = u_108502; (num(t258422) - ({ Value t258421 = u_108502; Jmin(num(t258421), ((over25_108508 * 0.25) * num(dt_108485))); })); })));
}
}
(void)({ const Value t258427 = ({ const Value t258426 = ({ const Value t258423 = get(self, NM(2697), SITE(167421)); !truthy(t258423) ? t258423 : Value(less(u_108502, Value(0.6), 0)); }); !truthy(t258426) ? t258426 : ({ const Value t258424 = self; ({ const Value t258425[] = {H7_108486}; invoke(t258424, NM(3048), SITE(167422), t258425, uint32_t(1)); }); }); }); set(self, NM(158), t258427, SITE(167423)); t258427; });
if (truthy(get(self, NM(158), SITE(167424)))) {
{
(void)(u_108502 = Value(({ const double t258428 = 0.0; set(self, NM(850), Value(t258428), SITE(167425)); t258428; })));
(void)({ const Value t258429 = self; const Value t258431 = get(t258429, NM(103), SITE(167426)); const double t258432 = (num(t258431) - (num(get(self, NM(3041), SITE(167427))) * num(dt_108485))); set(t258429, NM(103), Value(t258432), SITE(167428)); t258432; });
(void)({ const Value t258433 = self; const Value t258435 = get(t258433, NM(8), SITE(167429)); const Value t258436 = add(t258435, Value(((Jsign(d_108512) * Jmin((0.35 * num(get(self, NM(3041), SITE(167430)))), (2.0 * std::fabs(d_108512)))) * num(dt_108485)))); set(t258433, NM(8), t258436, SITE(167431)); t258436; });
}
} else {
if ((equal(room9_108496, Value(0.0)) && less(u_108502, Value(0.6), 0))) {
(void)(u_108502 = Value(0.0));
}
}
(void)({ const Value t258437 = u_108502; set(self, NM(296), t258437, SITE(167432)); t258437; });
(void)({ const Value t258438 = self; const Value t258440 = get(t258438, NM(8), SITE(167433)); const Value t258441 = add(t258440, Value((num(get(self, NM(850), SITE(167434))) * num(dt_108485)))); set(t258438, NM(8), t258441, SITE(167435)); t258441; });
(void)({ const Value t258442 = self; const Value t258444 = get(t258442, NM(103), SITE(167436)); const Value t258445 = add(t258444, Value(((num(add(v_108489, u_108502)) / 2.0) * num(dt_108485)))); set(t258442, NM(103), t258445, SITE(167437)); t258445; });
(void)({ const Value t258446 = self; const Value t258448 = get(t258446, NM(847), SITE(167438)); const Value t258449 = add(t258448, Value(({ double t258452 = ({ double t258451 = ({ Value t258450 = get(self, NM(850), SITE(167439)); std::atan2(num(t258450), Jmax(4.0, num(u_108502))); }); (t258451 - num(get(self, NM(847), SITE(167440)))); }); (t258452 * Jmin(1.0, (num(dt_108485) * 12.0))); }))); set(t258446, NM(847), t258449, SITE(167441)); t258449; });
return undefined;
}
// both 157972
Value w18443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108751 = c[0]; 
if (truthy(({ const Value t258918 = ({ const Value t258915 = get(self, NM(1891), SITE(167900)); !truthy(t258915) ? t258915 : get(self, NM(1892), SITE(167901)); }); !truthy(t258918) ? t258918 : Value(!truthy(({ const Value t258916 = self; ({ const Value t258917[] = {n3_108751}; invoke(t258916, NM(1156), SITE(167902), t258917, uint32_t(1)); }); }))); }))) {
(void)({ const Value t258919 = self; ({ const Value t258920[] = {n3_108751}; invoke(t258919, NM(222), SITE(167903), t258920, uint32_t(1)); }); });
}
return undefined;
}
// words 158262
Value w18475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259243 = c[0]; if (t259243.undef()) t259243 = get(self, NM(1392), SITE(168275)); Value n3_108822 = t259243; 
const Value t259244 = get(self, NM(60), SITE(168276)); needObject(t259244); Value S44_108823 = get(t259244, NM(846), SITE(168277)); Value pick7_108824 = get(t259244, NM(1128), SITE(168278));
if (truthy(get(n3_108822, NM(3935), SITE(168279)))) {
return made(SHAPE(2551), {({ const Value t259245 = pick7_108824; invoke(t259245, NM(478), SITE(168280), nullptr, uint32_t(0)); }), ({ const Value t259246 = pick7_108824; invoke(t259246, NM(1830), SITE(168281), nullptr, uint32_t(0)); }), ({ const Value t259248 = get(self, NM(2166), SITE(168282)); !t259248.none() ? t259248 : ({ const Value t259247 = pick7_108824; invoke(t259247, NM(2166), SITE(168283), nullptr, uint32_t(0)); }); }), get(S44_108823, NM(702), SITE(168284))});
}
double level2_108825 = num(({ const Value t259249 = n3_108822; ({ const Value t259250[] = {TX(3248)}; invoke(t259249, NM(3952), SITE(168285), t259250, uint32_t(1)); }); })); double rivals_108826 = num(({ const Value t259251 = n3_108822; ({ const Value t259252[] = {TX(14306)}; invoke(t259251, NM(3952), SITE(168286), t259252, uint32_t(1)); }); }));
return made(SHAPE(2551), {(equal(({ const Value t259253 = n3_108822; ({ const Value t259254[] = {TX(14307)}; invoke(t259253, NM(3952), SITE(168287), t259254, uint32_t(1)); }); }), TX(3355)) ? TX(3355) : TX(5140)), ({ const Value t259255 = n3_108822; ({ const Value t259256[] = {TX(14308)}; invoke(t259255, NM(3952), SITE(168288), t259256, uint32_t(1)); }); }), Value((truthy(({ const Value t259257 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t259258[] = {Value(rivals_108826)}; invoke(t259257, NM(443), SITE(168289), t259258, uint32_t(1)); }); })) ? rivals_108826 : 0.0)), Value((truthy(element(G.LEVELS3_4795, level2_108825)) ? level2_108825 : 0.0))});
}
// function 159264
Value w18577(const Call& c) { (void)c;     const Value t260693 = listOf(c[0]); Value id_109164 = element(t260693, 0.0); Value group8_109165 = element(t260693, 1.0); Value size2_109166 = element(t260693, 2.0); Value wild3_109167 = element(t260693, 3.0); Value len3_109168 = element(t260693, 4.0); Value kB_109169 = element(t260693, 5.0); Value loop2_109170 = element(t260693, 6.0); Value who3_109171 = element(t260693, 7.0); Value say6_109172 = element(t260693, 8.0); 
return made(SHAPE(2579), {id_109164, group8_109165, size2_109166, wild3_109167, len3_109168, kB_109169, loop2_109170, who3_109171, say6_109172});
}
// function 159596
Value w18655(const Call& c) { Globals& G = *now_; (void)c;     Value e_109324 = c[0]; 
return Value(({ double t261470 = ({ double t261468 = ({ Value t261465 = ({ Value t261462 = ({ const Value t261458[] = {e_109324, TX(2106)}; call(G.at16_5326, undefined, t261458, uint32_t(2)); }); add(t261462, Value(({ Value t261461 = ({ const Value t261459[] = {e_109324, TX(2104)}; call(G.at16_5326, undefined, t261459, uint32_t(2)); }); (num(t261461) * (truthy(({ const Value t261460 = get(e_109324, NM(1743), SITE(170392)); truthy(t261460) ? t261460 : get(e_109324, NM(1441), SITE(170393)); })) ? 1.0 : 0.3)); }))); }); (num(t261465) * num(({ Value t261464 = ({ Value t261463 = get(e_109324, NM(607), SITE(170394)); add(t261463, Value((0.7 * num(get(e_109324, NM(426), SITE(170395)))))); }); add(t261464, Value((truthy(get(e_109324, NM(1441), SITE(170397))) ? (0.3 * num(get(e_109324, NM(576), SITE(170396)))) : 0.0))); }))); }); (t261468 * num(({ const Value t261466 = e_109324; ({ const Value t261467[] = {Value(25.0), Value(190.0)}; invoke(t261466, NM(678), SITE(170398), t261467, uint32_t(2)); }); }))); }); (t261470 * num(({ const Value t261469[] = {get(e_109324, NM(490), SITE(170399)), Value(2.0), Value(8.0)}; call(G.up3_5324, undefined, t261469, uint32_t(3)); }))); }));
}
// function 159637
Value w18693(const Call& c) { Globals& G = *now_; (void)c;     Value e_109362 = c[0]; 
return Value((({ Value t261719 = ({ const Value t261716[] = {e_109362, TX(14454)}; call(G.at16_5326, undefined, t261716, uint32_t(2)); }); (num(t261719) * num(({ const Value t261717 = e_109362; ({ const Value t261718[] = {Value(0.0), Value(5.0)}; invoke(t261717, NM(651), SITE(170512), t261718, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159746
Value w18795(const Call& c) { Globals& G = *now_; (void)c;     Value e_109464 = c[0]; 
return Value(({ double t262456 = ({ double t262454 = ({ double t262451 = ({ Value t262446 = ({ const Value t262443[] = {e_109464, TX(1946), TX(11731)}; call(G.at16_5326, undefined, t262443, uint32_t(3)); }); (num(t262446) * num(({ const Value t262444 = e_109464; ({ const Value t262445[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t262444, NM(678), SITE(170854), t262445, uint32_t(3)); }); }))); }); (t262451 + ({ Value t262450 = ({ const Value t262447[] = {e_109464, TX(14438)}; call(G.at16_5326, undefined, t262447, uint32_t(2)); }); (num(t262450) * num(({ const Value t262448 = e_109464; ({ const Value t262449[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t262448, NM(678), SITE(170855), t262449, uint32_t(3)); }); }))); })); }); (t262454 * num(({ const Value t262452 = e_109464; ({ const Value t262453[] = {Value(18.0), Value(28.0)}; invoke(t262452, NM(651), SITE(170856), t262453, uint32_t(2)); }); }))); }); (t262456 * num(({ const Value t262455[] = {get(e_109464, NM(490), SITE(170857)), Value(13.0), Value(17.0)}; call(G.up3_5324, undefined, t262455, uint32_t(3)); }))); }));
}
// function 159781
Value w18820(const Call& c) { (void)c;     Value e_109492 = c[0]; 
return Value(1.0);
}
// function 159886
Value w18875(const Call& c) { (void)c;     Value e_109552 = c[0]; 
return Value((({ double t262881 = ({ bool t262878 = equal(get(e_109552, NM(650), SITE(171067)), TX(11894)); (double(t262878) * num(({ const Value t262876 = e_109552; ({ const Value t262877[] = {Value((-3.0)), Value(2.0)}; invoke(t262876, NM(651), SITE(171068), t262877, uint32_t(2)); }); }))); }); (t262881 * num(({ const Value t262879 = e_109552; ({ const Value t262880[] = {Value(105.0), Value(245.0)}; invoke(t262879, NM(678), SITE(171069), t262880, uint32_t(2)); }); }))); }) * 1.2));
}
// function 159933
Value w18919(const Call& c) { (void)c;     Value e_109596 = c[0]; 
return Value(({ double t263149 = ({ double t263146 = (truthy(get(e_109596, NM(1441), SITE(171218))) ? 1.6 : 0.15); (t263146 * num(({ Value t263145 = ({ Value t263144 = get(e_109596, NM(607), SITE(171219)); add(t263144, get(e_109596, NM(426), SITE(171220))); }); add(t263145, Value((0.3 * num(get(e_109596, NM(576), SITE(171221)))))); }))); }); (t263149 * num(({ const Value t263147 = e_109596; ({ const Value t263148[] = {TX(3653), TX(628), TX(492), TX(496)}; invoke(t263147, NM(81), SITE(171222), t263148, uint32_t(4)); }); }))); }));
}
// function 159950
Value w18934(const Call& c) { (void)c;     Value e_109611 = c[0]; 
return Value(({ double t263261 = ({ Value t263258 = ({ Value t263254 = ({ const Value t263250 = e_109611; ({ const Value t263251[] = {TX(2054), TX(1966), TX(496)}; invoke(t263250, NM(81), SITE(171278), t263251, uint32_t(3)); }); }); add(t263254, Value((0.4 * num(({ const Value t263252 = e_109611; ({ const Value t263253[] = {TX(3653)}; invoke(t263252, NM(81), SITE(171279), t263253, uint32_t(1)); }); }))))); }); (num(t263258) * ({ double t263257 = ({ double t263256 = ({ double t263255 = (num(get(e_109611, NM(607), SITE(171280))) * 0.9); (t263255 + (num(get(e_109611, NM(426), SITE(171281))) * 1.4)); }); (t263256 + (num(get(e_109611, NM(4063), SITE(171282))) * 1.2)); }); (t263257 + (0.12 * num(get(e_109611, NM(576), SITE(171283))))); })); }); (t263261 * num(add(({ const Value t263259 = e_109611; ({ const Value t263260[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t263259, NM(678), SITE(171284), t263260, uint32_t(3)); }); }), Value(0.22)))); }));
}
// function 159960
Value w18943(const Call& c) { (void)c;     Value e_109620 = c[0]; 
return Value((({ double t263322 = ({ Value t263319 = ({ const Value t263314 = e_109620; ({ const Value t263315[] = {TX(492), TX(2238), TX(646)}; invoke(t263314, NM(81), SITE(171314), t263315, uint32_t(3)); }); }); (num(t263319) * num(({ Value t263318 = ({ const Value t263316 = e_109620; ({ const Value t263317[] = {Value((-4.0)), Value(1.0)}; invoke(t263316, NM(651), SITE(171315), t263317, uint32_t(2)); }); }); add(t263318, Value((0.12 * num(get(e_109620, NM(607), SITE(171316)))))); }))); }); (t263322 * num(add(Value(0.3), ({ const Value t263320 = e_109620; ({ const Value t263321[] = {Value(40.0), Value(220.0)}; invoke(t263320, NM(678), SITE(171317), t263321, uint32_t(2)); }); })))); }) * 1.1));
}
// near 160078
Value w18990(const Call& c) { (void)c;   const Value S44_109678 = c.fn->held_()[0];  Value r4_109693 = c[0]; 
return Value((truthy(({ const Value t263759 = S44_109678; ({ const Value t263760[] = {r4_109693}; invoke(t263759, NM(715), SITE(171598), t263760, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// cue 161133
Value w19115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110172 = c[0]; Value wait_110173 = c[1]; Value dB_110174 = c[2]; Value t265558 = c[3]; if (t265558.undef()) t265558 = Value(object()); const Value t265559 = t265558; needObject(t265559); Value t265560 = get(t265559, NM(971), SITE(173313)); if (t265560.undef()) t265560 = Value(0.0); Value pan3_110175 = t265560; Value t265561 = get(t265559, NM(57), SITE(173314)); if (t265561.undef()) t265561 = Value(0.0); Value far8_110176 = t265561; Value t265562 = get(t265559, NM(1715), SITE(173315)); if (t265562.undef()) t265562 = null; Value rate_110177 = t265562; Value t265563 = get(t265559, NM(2328), SITE(173316)); if (t265563.undef()) t265563 = TX(2); Value group8_110178 = t265563; Value t265564 = get(t265559, NM(4009), SITE(173317)); if (t265564.undef()) t265564 = Value(1.0); Value pri_110179 = t265564; Value t265565 = get(t265559, NM(550), SITE(173318)); if (t265565.undef()) t265565 = Value(0.0); Value d_110180 = t265565; Value t265566 = get(t265559, NM(708), SITE(173319)); if (t265566.undef()) t265566 = Value(0.0); Value bend4_110181 = t265566; Value t265567 = get(t265559, NM(2542), SITE(173320)); if (t265567.undef()) t265567 = Value(false); Value radio3_110182 = t265567; 
if ((!truthy(element(get(self, NM(3978), SITE(173321)), k_110172)) || less(get(self, NM(500), SITE(173322)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t265568 = get(self, NM(142), SITE(173323)); ({ const Value t265569[] = {made(SHAPE(2632), {k_110172, add(get(self, NM(174), SITE(173324)), wait_110173), dB_110174, ({ const Value t265570[] = {pan3_110175, Value((-1.0)), Value(1.0)}; call(G.lim5_5358, undefined, t265570, uint32_t(3)); }), far8_110176, ({ const Value t265572 = rate_110177; !t265572.none() ? t265572 : Value((0.985 + (0.03 * num(({ const Value t265571 = self; invoke(t265571, NM(1383), SITE(173325), nullptr, uint32_t(0)); }))))); }), group8_110178, pri_110179, d_110180, bend4_110181, radio3_110182})}; invoke(t265568, NM(2), SITE(173326), t265569, uint32_t(1)); }); });
if (truthy(({ const Value t265574 = ({ const Value t265573 = self; invoke(t265573, NM(4029), SITE(173327), nullptr, uint32_t(0)); }); !truthy(t265574) ? t265574 : Value(equal(get(get(get(self, NM(140), SITE(173328)), NM(2205), SITE(173329)), NM(777), SITE(173330)), TX(14432))); }))) {
(void)({ const Value t265575 = self; ({ const Value t265576[] = {k_110172}; invoke(t265575, NM(1321), SITE(173331), t265576, uint32_t(1)); }); });
}
return undefined;
}
// function 162162
Value w19236(const Call& c) { (void)c;   const Value c2_110655 = c.fn->held_()[0];  Value q3_110657 = c[0]; 
return Value(({ Value t267150 = get(q3_110657, NM(91), SITE(174800)); equal(t267150, get(c2_110655, NM(91), SITE(174801))); }));
}
// idle 162349
Value w19298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_110806 = restArgs(c, 0); 
if (truthy(({ const Value t267543 = ({ const bool t267536 = (!truthy(get(self, NM(2098), SITE(175081))) || !truthy(get(get(self, NM(76), SITE(175082)), NM(2503), SITE(175083)))); t267536 ? Value(t267536) : ({ const Value t267535 = self; invoke(t267535, NM(1132), SITE(175084), nullptr, uint32_t(0)); }); }); truthy(t267543) ? t267543 : Value(({ double t267542 = ({ Value t267538 = ({ const Value t267537 = global(NM(218), SITE(175085)); invoke(t267537, NM(219), SITE(175086), nullptr, uint32_t(0)); }); (num(t267538) - num(get(self, NM(2335), SITE(175087)))); }); (t267542 < ({ double t267541 = (num(({ Value t267539 = G.IDLE4_5390; element(t267539, get(get(self, NM(76), SITE(175088)), NM(2503), SITE(175089))); })) * 1000.0); (t267541 * (0.7 + (num(({ const Value t267540 = self; invoke(t267540, NM(1383), SITE(175090), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t267548 = ({ const Value t267544 = groups_110806; ({ const Value t267545[] = {TX(499)}; invoke(t267544, NM(443), SITE(175091), t267545, uint32_t(1)); }); }); !truthy(t267548) ? t267548 : ({ const Value t267546 = self; ({ const Value t267547[] = {TX(499), Value(0.3)}; invoke(t267546, NM(4155), SITE(175092), t267547, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t267553 = ({ Value t267550; t267550 = get(({ const Value t267551 = get(self, NM(876), SITE(175093)); if (t267551.none()) goto L267549; get(t267551, NM(789), SITE(175094)); }), NM(2305), SITE(175095)); L267549: t267550; }); !truthy(t267553) ? t267553 : Value(less(({ const Value t267552 = self; invoke(t267552, NM(1383), SITE(175096), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_110808 = ({ const Value t267554 = self; ({ const Value t267555[] = {TX(14557)}; invoke(t267554, NM(3564), SITE(175097), t267555, uint32_t(1)); }); });
if (truthy(c2_110808)) {
{
(void)({ const Value t267556 = self; ({ const Value t267557[] = {listed({c2_110808}), Value(false), get(get(self, NM(876), SITE(175098)), NM(80), SITE(175099))}; invoke(t267556, NM(1103), SITE(175100), t267557, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_110807 = ({ const Value t267558 = groups_110806; ({ const Value t267559[] = {Value(function(w19299, "", 1, {self}, 2))}; invoke(t267558, NM(70), SITE(175101), t267559, uint32_t(1)); }); });
if (truthy(lengthOf(g_110807, SITE(175102)))) {
{
Value n3_110810 = ({ const Value t267560 = g_110807; ({ const Value t267561[] = {Value(function(w19300, "", 1, {self}, 2))}; invoke(t267560, NM(16), SITE(175103), t267561, uint32_t(1)); }); });
double r4_110811 = ({ Value t267565 = ({ const Value t267562 = self; invoke(t267562, NM(1383), SITE(175104), nullptr, uint32_t(0)); }); (num(t267565) * num(({ const Value t267563 = n3_110810; ({ const Value t267564[] = {Value(function(w19303, "", 2, {}, 2)), Value(0.0)}; invoke(t267563, NM(132), SITE(175105), t267564, uint32_t(2)); }); }))); }); double j_110812 = 0.0;
while ((({ double t267566 = j_110812; (t267566 < (num(lengthOf(g_110807, SITE(175106))) - 1.0)); }) && ((r4_110811 = ({ double t267567 = r4_110811; (t267567 - num(element(n3_110810, j_110812))); })) > 0.0))) {
(j_110812 = (j_110812 + 1.0));
}
Value k_110813 = element(g_110807, j_110812); Value who3_110814 = ({ const Value t267568 = self; ({ const Value t267569[] = {k_110813}; invoke(t267568, NM(4154), SITE(175107), t267569, uint32_t(1)); }); }); Value c2_110815 = ({ const Value t267570 = self; ({ const Value t267571[] = {who3_110814, k_110813}; invoke(t267570, NM(1128), SITE(175108), t267571, uint32_t(2)); }); });
if (truthy(c2_110815)) {
(void)({ const Value t267572 = self; ({ const Value t267573[] = {listed({c2_110815}), Value(false), who3_110814}; invoke(t267572, NM(1103), SITE(175109), t267573, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t267575 = ({ const Value t267574 = global(NM(218), SITE(175110)); invoke(t267574, NM(219), SITE(175111), nullptr, uint32_t(0)); }); set(self, NM(2335), t267575, SITE(175112)); t267575; });
}
return undefined;
}
// function 162496
Value w19317(const Call& c) { (void)c;   const Value d_110852 = c.fn->held_()[0];  Value n3_110853 = c[0]; Value q2_110854 = c[1]; 
return Value((((num(n3_110853) * num(element(get(d_110852, NM(0), SITE(175192)), q2_110854))) * M_PI) / 30000.0));
}
// function 163064
Value w19355(const Call& c) { (void)c;     Value q2_111112 = c[0]; Value n3_111113 = c[1]; 
return listed({Value((num(n3_111113) * 100.0)), q2_111112});
}
// pane 163523
Value w19380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_111290 = c[0]; Value t_111291 = c[1]; 
const Value t269021 = listOf(get(self, NM(621), SITE(176307))); Value X_111292 = element(t269021, 0.0); Value Y_111293 = element(t269021, 1.0); Value W9_111294 = element(t269021, 2.0); Value H7_111295 = element(t269021, 3.0); Value d_111296 = get(get(self, NM(103), SITE(176308)), NM(550), SITE(176309)); double x02_111297 = Jmax(0.0, std::floor(((num(X_111292) - 6.0) * num(d_111296)))); double y02_111298 = Jmax(0.0, std::floor(((num(Y_111293) - 6.0) * num(d_111296)))); double w_111299 = ({ double t269022 = (num(get(get(self, NM(1961), SITE(176310)), NM(29), SITE(176311))) - x02_111297); Jmin(t269022, std::ceil((num(add(W9_111294, Value(12.0))) * num(d_111296)))); }); double h4_111300 = ({ double t269023 = (num(get(get(self, NM(1961), SITE(176312)), NM(42), SITE(176313))) - y02_111298); Jmin(t269023, std::ceil((num(add(H7_111295, Value(12.0))) * num(d_111296)))); });
Value c2_111301 = get(self, NM(228), SITE(176314));
if ((!truthy(c2_111301) || ({ Value t269024 = get(c2_111301, NM(267), SITE(176315)); !equal(t269024, get(self, NM(1961), SITE(176316))); }))) {
{
(void)(c2_111301 = ({ const Value t269027 = ({ const Value t269025 = global(NM(5), SITE(176317)); ({ const Value t269026[] = {TX(19)}; invoke(t269025, NM(41), SITE(176318), t269026, uint32_t(1)); }); }); set(self, NM(228), t269027, SITE(176319)); t269027; }));
(void)({ Value t269029 = c2_111301; ({ const Value t269028 = get(self, NM(1961), SITE(176320)); set(t269029, NM(267), t269028, SITE(176321)); t269028; }); });
(void)({ const double t269030 = w_111299; set(c2_111301, NM(29), Value(t269030), SITE(176322)); t269030; });
(void)({ const double t269031 = h4_111300; set(c2_111301, NM(42), Value(t269031), SITE(176323)); t269031; });
(void)({ const Value t269034 = ({ const Value t269032 = c2_111301; ({ const Value t269033[] = {TX(20)}; invoke(t269032, NM(43), SITE(176324), t269033, uint32_t(1)); }); }); ({ const Value t269035[] = {get(self, NM(1961), SITE(176325)), Value(x02_111297), Value(y02_111298), Value(w_111299), Value(h4_111300), Value(0.0), Value(0.0), Value(w_111299), Value(h4_111300)}; invoke(t269034, NM(47), SITE(176326), t269035, uint32_t(9)); }); });
}
}
Value g_111302 = ({ const Value t269036 = c2_111301; ({ const Value t269037[] = {TX(20)}; invoke(t269036, NM(43), SITE(176327), t269037, uint32_t(1)); }); });
(void)({ const Value t269038 = g_111302; ({ const Value t269039[] = {d_111296, Value(0.0), Value(0.0), d_111296, Value((-x02_111297)), Value((-y02_111298))}; invoke(t269038, NM(118), SITE(176328), t269039, uint32_t(6)); }); });
(void)({ const Value t269040 = self; ({ const Value t269041[] = {g_111302, t_111291, X_111292, Y_111293, W9_111294, H7_111295}; invoke(t269040, NM(2170), SITE(176329), t269041, uint32_t(6)); }); });
(void)({ const Value t269044 = ({ const Value t269042 = F6_111290; ({ const Value t269043[] = {get(self, NM(1961), SITE(176330)), c2_111301, Value(x02_111297), Value(y02_111298)}; invoke(t269042, NM(895), SITE(176331), t269043, uint32_t(4)); }); }); set(self, NM(1520), t269044, SITE(176332)); t269044; });
return undefined;
}
// id 163715
Value w19393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t269347 = ({ const Value t269346 = get(self, NM(4168), SITE(176612)); truthy(t269346) ? t269346 : ({ Value t269345 = G.LANDS3_4394; element(t269345, ({ const Value t269344 = get(get(self, NM(3845), SITE(176613)), NM(80), SITE(176614)); !t269344.none() ? t269344 : ({ Value t269341; t269341 = ({ const Value t269343 = ({ const Value t269342 = get(get(self, NM(3845), SITE(176615)), NM(500), SITE(176616)); if (t269342.none()) goto L269340; get(t269342, NM(104), SITE(176617)); }); if (t269343.none()) goto L269340; get(t269343, NM(80), SITE(176618)); }); L269340: t269341; }); })); }); }); truthy(t269347) ? t269347 : TX(3335); });
}
// function 164126
Value w19462(const Call& c) { (void)c;   const Value I2_111668 = c.fn->held_()[0]; const Value hz_111662 = c.fn->held_()[1]; const Value L5_111650 = c.fn->held_()[2]; const Value lit8_111653 = c.fn->held_()[3]; const double warm16_111665 = num(c.fn->held_()[4]); const Value cover3_111663 = c.fn->held_()[5]; const Value snow2_111656 = c.fn->held_()[6]; const Value here3_111651 = c.fn->held_()[7];  Value q2_111708 = c[0]; Value k_111709 = c[1]; Value t_111710 = c[2]; 
return f19458(q2_111708, 0.0, k_111709, t_111710, I2_111668, hz_111662, L5_111650, lit8_111653, warm16_111665, cover3_111663, snow2_111656, here3_111651);
}
// function 164236
Value w19472(const Call& c) { (void)c;   const double k_111795 = num(c.fn->held_()[0]);  Value v_111806 = c[0]; 
return Value((num(v_111806) * (0.62 + (0.38 * k_111795))));
}
// ask 165085
Value w19555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_112168 = c[0]; 
return (!truthy(get(self, NM(664), SITE(178114))) ? null : (less(get(self, NM(550), SITE(178113)), Value(120.0), 1) ? Value(false) : ({ const Value t271032 = get(self, NM(2454), SITE(178111)); ({ const Value t271033[] = {side8_112168}; invoke(t271032, NM(774), SITE(178112), t271033, uint32_t(1)); }); })));
}
// walk 167062
Value w19723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_112877 = c[0]; 
if (truthy(({ const bool t273682 = !truthy(get(self, NM(2587), SITE(180801))); t273682 ? Value(t273682) : get(self, NM(143), SITE(180802)); }))) {
return Value(false);
}
return ({ const Value t273683 = get(self, NM(1083), SITE(180803)); ({ const Value t273684[] = {kind3_112877}; invoke(t273683, NM(2591), SITE(180804), t273684, uint32_t(1)); }); });
}
// shine 167479
Value w19751(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(197), SITE(181752))) ? (less(get(get(self, NM(197), SITE(181747)), NM(433), SITE(181748)), Value(0.3), 1) || less(get(get(self, NM(197), SITE(181749)), NM(227), SITE(181750)), Value(0.05), 1)) : !!truthy(get(self, NM(65), SITE(181751)))));
}
// car 167672
Value w19770(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_113140 = c.fn->held_()[0]; const Value w_113138 = c.fn->held_()[1]; const Value H7_113150 = c.fn->held_()[2];  Value c2_113223 = c[0]; Value px3_113224 = c[1]; Value py2_113225 = c[2]; Value k_113226 = c[3]; Value pitch_113227 = c[4]; Value now4_113228 = c[5]; 
double half6_113229 = (({ Value t275373 = get(element(G.ART2_708, i_113140), NM(166), SITE(182952)); (num(t275373) - num(get(element(G.ART2_708, i_113140), NM(394), SITE(182953)))); }) / 2.0); Value sc_113230 = get(self, NM(2202), SITE(182954));
(void)({ const Value t275374 = c2_113223; invoke(t275374, NM(35), SITE(182955), nullptr, uint32_t(0)); });
(void)({ const Value t275375 = c2_113223; ({ const Value t275376[] = {px3_113224, py2_113225}; invoke(t275375, NM(187), SITE(182956), t275376, uint32_t(2)); }); });
(void)({ const Value t275377 = c2_113223; ({ const Value t275378[] = {Value((-num(pitch_113227)))}; invoke(t275377, NM(279), SITE(182957), t275378, uint32_t(1)); }); });
(void)({ const Value t275379 = c2_113223; ({ const Value t275380[] = {Value((-num(px3_113224))), Value((-num(py2_113225)))}; invoke(t275379, NM(187), SITE(182958), t275380, uint32_t(2)); }); });
Value o2_113231 = made(SHAPE(2496), {Value(function(w19771, "X", 1, {px3_113224, Value(half6_113229), k_113226, self}, 2)), py2_113225, k_113226, w_113138, H7_113150});
Value mo_113232 = get(self, NM(1452), SITE(182959)); Value A3_113233 = element(G.ART2_708, i_113140);
if (truthy(get(mo_113232, NM(220), SITE(182960)))) {
(void)({ const Value t275381 = mo_113232; ({ const Value t275382[] = {c2_113223, px3_113224, py2_113225, k_113226, lengthOf(A3_113233, SITE(182961)), ({ const Value t275383 = self; invoke(t275383, NM(572), SITE(182962), nullptr, uint32_t(0)); })}; invoke(t275381, NM(394), SITE(182963), t275382, uint32_t(6)); }); });
}
(void)({ Value t275385 = get(sc_113230, NM(2039), SITE(182965)); ({ const bool t275384 = !truthy(get(self, NM(4243), SITE(182964))); set(t275385, NM(362), Value(t275384), SITE(182966)); t275384; }); });
(void)({ const Value t275386 = sc_113230; ({ const Value t275387[] = {c2_113223, o2_113231}; invoke(t275386, NM(1499), SITE(182967), t275387, uint32_t(2)); }); });
(void)({ const Value t275388 = sc_113230; ({ const Value t275389[] = {c2_113223, o2_113231, made(SHAPE(2765), {({ const Value t275390 = self; invoke(t275390, NM(572), SITE(182968), nullptr, uint32_t(0)); }), Value(less(({ Value t275392; t275392 = ({ const Value t275393 = get(self, NM(197), SITE(182969)); if (t275393.none()) goto L275391; get(t275393, NM(392), SITE(182970)); }); L275391: t275392; }), Value(0.05), 1)), ({ const Value t275394 = get(now4_113228, NM(190), SITE(182971)); truthy(t275394) ? t275394 : get(G.C_30, NM(39), SITE(182972)); }), get(now4_113228, NM(372), SITE(182973)), get(now4_113228, NM(66), SITE(182974)), get(mo_113232, NM(448), SITE(182975)), get(mo_113232, NM(723), SITE(182976))})}; invoke(t275388, NM(1137), SITE(182977), t275389, uint32_t(3)); }); });
if (truthy(({ const Value t275395 = get(mo_113232, NM(220), SITE(182978)); !truthy(t275395) ? t275395 : get(self, NM(720), SITE(182979)); }))) {
(void)({ const Value t275396 = mo_113232; ({ const Value t275397[] = {c2_113223, px3_113224, py2_113225, k_113226, lengthOf(A3_113233, SITE(182980)), get(A3_113233, NM(42), SITE(182981)), get(self, NM(1911), SITE(182982))}; invoke(t275396, NM(4247), SITE(182983), t275397, uint32_t(7)); }); });
}
(void)({ const Value t275398 = sc_113230; ({ const Value t275399[] = {c2_113223, o2_113231}; invoke(t275398, NM(149), SITE(182984), t275399, uint32_t(2)); }); });
(void)({ const Value t275400 = c2_113223; invoke(t275400, NM(40), SITE(182985), nullptr, uint32_t(0)); });
return undefined;
}
// function 167977
Value w19815(const Call& c) { (void)c;   const Value L5_113372 = c.fn->held_()[0]; Box* k_113384 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_113385 = c[0]; Value i2_113386 = c[1]; 
if (({ Value t275592 = element(q2_113385, 2.0); less(t275592, element(element(L5_113372, k_113384->v), 2.0), 3); })) {
(void)(k_113384->v = i2_113386);
}
return undefined;
}
// step 168174
Value w19830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_113426 = c[0]; Value now4_113427 = c[1]; 
double dt_113428 = (truthy(get(self, NM(174), SITE(183174))) ? Jmin(0.2, ((num(now4_113427) - num(get(self, NM(174), SITE(183173)))) / 1000.0)) : 0.0);
(void)({ const Value t275667 = now4_113427; set(self, NM(174), t275667, SITE(183175)); t275667; });

if (equal(get(self, NM(58), SITE(183176)), null)) {
{
(void)({ const double t275668 = f19831(raw_113426); set(self, NM(58), Value(t275668), SITE(183177)); t275668; });
(void)({ const Value t275669 = raw_113426; set(self, NM(296), t275669, SITE(183178)); t275669; });
}
}
(void)({ const Value t275670 = self; const Value t275672 = get(t275670, NM(296), SITE(183179)); const Value t275673 = add(t275672, Value(((num(raw_113426) - num(get(self, NM(296), SITE(183180)))) * (1.0 - std::exp(((-dt_113428) / 0.05)))))); set(t275670, NM(296), t275673, SITE(183181)); t275673; });
double d_113430 = ({ Value t275674 = get(self, NM(296), SITE(183182)); (num(t275674) - num(get(self, NM(58), SITE(183183)))); });
(void)({ const double t275675 = d_113430; set(self, NM(2640), Value(t275675), SITE(183184)); t275675; });
if ((std::fabs(d_113430) < G.BACK7_5560)) {
{
(void)({ const double t275676 = 0.0; set(self, NM(143), Value(t275676), SITE(183185)); t275676; });
(void)({ const double t275677 = f19831(add(get(self, NM(58), SITE(183186)), Value((d_113430 * (1.0 - std::exp(((-dt_113428) / 6.0))))))); set(self, NM(58), Value(t275677), SITE(183187)); t275677; });
}
}
if ((!truthy(get(self, NM(143), SITE(183188))) && (std::fabs(d_113430) > G.OUT5_5559))) {
{
(void)({ const double t275678 = Jsign(d_113430); set(self, NM(143), Value(t275678), SITE(183189)); t275678; });
if (truthy(({ const Value t275679 = self; invoke(t275679, NM(1306), SITE(183190), nullptr, uint32_t(0)); }))) {
(void)({ const Value t275680 = self; ({ const Value t275681[] = {get(self, NM(143), SITE(183191))}; invoke(t275680, NM(2613), SITE(183192), t275681, uint32_t(1)); }); });
}
}
}
return undefined;
}
// room 169591
Value w19967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114002 = c[0]; Value ahead3_114003 = c[1]; 
Value n3_114004 = Value(9.0);
{ Value k_114005 = ({ const Value t277264 = self; ({ const Value t277265[] = {x_114002}; invoke(t277264, NM(152), SITE(184540), t277265, uint32_t(1)); }); }); Value e_114006 = ({ const Value t277266 = self; ({ const Value t277267[] = {add(x_114002, ahead3_114003)}; invoke(t277266, NM(152), SITE(184541), t277267, uint32_t(1)); }); });
for (; less(k_114005, e_114006, 2); (k_114005 = Value((num(k_114005) + 1.0)))) {
if (({ Value t277269 = ({ Value t277268 = get(self, NM(685), SITE(184542)); element(t277268, k_114005); }); less(t277269, n3_114004, 0); })) {
(void)(n3_114004 = ({ Value t277270 = get(self, NM(685), SITE(184543)); element(t277270, k_114005); }));
}
} }
return n3_114004;
}
// listsOf 170588
Value w20035(const Call& c) { Globals& G = *now_; (void)c;     Value i_114359 = c[0]; 
Value v_114360 = ({ const Value t278491 = ({ Value t278489; t278489 = ({ const Value t278490 = element(G.RETUNED_5654, i_114359); if (t278490.none()) goto L278488; element(t278490, 0.0); }); L278488: t278489; }); truthy(t278491) ? t278491 : Value(0.0); });
return ({ Arr* t278492 = array(3); spread(t278492, ({ const Value t278493 = global(NM(122), SITE(186001)); ({ const Value t278494[] = {made(SHAPE(6), {v_114360}), Value(function(w20036, "", 2, {v_114360}, 2))}; invoke(t278493, NM(123), SITE(186002), t278494, uint32_t(2)); }); })); t278492->push(TX(14917)); t278492->push(TX(14918)); Value{t278492}; });
}
// only 171557
Value w20182(const Call& c) { Globals& G = *now_; (void)c;     Value x_114495 = c[0]; 
return Value(!truthy(({ const Value t278578[] = {x_114495}; call(G.know_5669, undefined, t278578, uint32_t(1)); })));
}
// clamp39 172276
Value w20337(const Call& c) { (void)c;     Value x_114652 = c[0]; Value t278714 = c[1]; if (t278714.undef()) t278714 = Value(0.0); Value a2_114653 = t278714; Value t278715 = c[2]; if (t278715.undef()) t278715 = Value(1.0); Value b_114654 = t278715; 
return (less(x_114652, a2_114653, 0) ? a2_114653 : (less(x_114652, b_114654, 1) ? b_114654 : x_114652));
}
// the 172612
Value w20360(const Call& c) { Globals& G = *now_; (void)c;     Value i_114705 = c[0]; Value lent2_114706 = c[1]; 
return ({ const Value t278760 = ({ const bool t278758 = !truthy(lent2_114706); !t278758 ? Value(t278758) : ({ const Value t278757[] = {i_114705}; call(G.given_5727, undefined, t278757, uint32_t(1)); }); }); truthy(t278760) ? t278760 : add(TX(3640), ({ const Value t278759[] = {i_114705}; call(G.carName_5726, undefined, t278759, uint32_t(1)); })); });
}
// text 173441
Value w20536(const Call& c) { Globals& G = *now_; (void)c;     Value r4_114998 = c[0]; 
return glue({({ const Value t279300[] = {({ const Value t279301[] = {r4_114998}; call(G.he_5781, undefined, t279301, uint32_t(1)); })}; call(G.cap3_5783, undefined, t279300, uint32_t(1)); }), TX(15966), ({ const Value t279302[] = {r4_114998}; call(G.he_5781, undefined, t279302, uint32_t(1)); }), TX(15967)});
}
// title 173446
Value w20544(const Call& c) { (void)c;      
return TX(15974);
}
// ok 173451
Value w20559(const Call& c) { (void)c;     Value s2_115011 = c[0]; 
return ({ const Value t279325 = get(s2_115011, NM(1508), SITE(186833)); ({ const Value t279326[] = {Value(function(w20560, "", 1, {s2_115011}, 2))}; invoke(t279325, NM(73), SITE(186834), t279326, uint32_t(1)); }); });
}
// ok 173461
Value w20595(const Call& c) { (void)c;      
return Value(true);
}
// function 174023
Value w20665(const Call& c) { (void)c;   const Value k_115237 = c.fn->held_()[0];  Value c3_115240 = c[0]; 
return Value(equal(get(c3_115240, NM(152), SITE(187407)), k_115237));
}
// function 174639
Value w20740(const Call& c) { Globals& G = *now_; (void)c;   const double mine7_115402 = num(c.fn->held_()[0]);  Value i2_115405 = c[0]; 
return ({ const Value t280729 = ({ const Value t280728 = element(G.T5_5725, i2_115405); !truthy(t280728) ? t280728 : Value(((num(element(get(element(G.T5_5725, i2_115405), NM(2021), SITE(187912)), 2.0)) / mine7_115402) > 0.9)); }); !truthy(t280729) ? t280729 : Value(((num(element(get(element(G.T5_5725, i2_115405), NM(2021), SITE(187913)), 2.0)) / mine7_115402) < 1.3)); });
}
// function 175713
Value w20894(const Call& c) { Globals& G = *now_; (void)c;     Value a2_115719 = c[0]; Value b_115720 = c[1]; 
return Value(({ Value t282051 = get(element(G.CARS6_5720, a2_115719), NM(2246), SITE(189253)); (num(t282051) - num(get(element(G.CARS6_5720, b_115720), NM(2246), SITE(189254)))); }));
}
// run 175812
Value w20954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t282328; t282328 = ({ const Value t282329 = get(get(get(self, NM(3851), SITE(189553)), NM(846), SITE(189554)), NM(680), SITE(189555)); if (t282329.none()) goto L282327; get(t282329, NM(617), SITE(189556)); }); L282327: t282328; });
}
// function 177221
Value w21098(const Call& c) { (void)c;     Value c2_116224 = c[0]; 
return ({ const Value t283519 = c2_116224; ({ const Value t283520[] = {TX(4095), Value(function(w21099, "", 1, {c2_116224}, 2))}; invoke(t283519, NM(2432), SITE(190941), t283520, uint32_t(2)); }); });
}
// end 177405
Value w21141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_116318 = c[0]; 
(void)({ const Value t283715 = get(self, NM(152), SITE(191168)); ({ const Value t283716[] = {listed({get(self, NM(174), SITE(191169)), get(self, NM(7), SITE(191170)), TX(500), made(SHAPE(2927), {get(self, NM(370), SITE(191171)), gone2_116318})})}; invoke(t283715, NM(2), SITE(191172), t283716, uint32_t(1)); }); });
return self;
}
// function 178239
Value w21255(const Call& c) { Globals& G = *now_; (void)c;   const double a2_116542 = num(c.fn->held_()[0]); const double R6_116543 = num(c.fn->held_()[1]);  Value p_116545 = c[0]; 
(void)({ const Value t284319 = p_116545; ({ const Value t284320[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(4289)}; invoke(t284319, NM(61), SITE(191552), t284320, uint32_t(5)); }); });
Value l_116547 = ({ const Value t284321 = listed({Value(0.0), Value(M_PI)}); ({ const Value t284322[] = {Value(function(w21257, "", 2, {Value(a2_116542)}, 2))}; invoke(t284321, NM(78), SITE(191553), t284322, uint32_t(1)); }); });
(void)f21256(element(l_116547, 0.0), a2_116542, R6_116543, p_116545);
(void)({ const Value t284323 = p_116545; ({ const Value t284324[] = {Value(0.0), Value(0.0), Value(0.075), TX(16909)}; invoke(t284323, NM(171), SITE(191554), t284324, uint32_t(4)); }); });
(void)({ const Value t284325 = p_116545; ({ const Value t284326[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_6069}; invoke(t284325, NM(171), SITE(191555), t284326, uint32_t(4)); }); });
(void)f21256(element(l_116547, 1.0), a2_116542, R6_116543, p_116545);
return undefined;
}
// at 178532
Value w21305(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116695 = c.fn->held_()[0]; const Value t0_116696 = c.fn->held_()[1]; const Value P15_116694 = c.fn->held_()[2];  Value t_116697 = c[0]; 
return made(SHAPE(2933), {({ const Value t284639 = w_116695; ({ const Value t284640[] = {t_116697}; invoke(t284639, NM(81), SITE(191809), t284640, uint32_t(1)); }); }), made(SHAPE(2928), {({ const Value t284643 = ({ const Value t284641[] = {t_116697, Value(0.4), Value(4.4)}; call(G.on5_6059, undefined, t284641, uint32_t(3)); }); truthy(t284643) ? t284643 : ({ const Value t284642[] = {t_116697, add(t0_116696, Value(2.8)), add(t0_116696, Value(4.2))}; call(G.on5_6059, undefined, t284642, uint32_t(3)); }); })}), (truthy(({ const Value t284644[] = {t_116697, t0_116696, add(t0_116696, Value(2.6))}; call(G.on5_6059, undefined, t284644, uint32_t(3)); })) ? listed({Value(function(w21306, "", 1, {P15_116694}, 2))}) : Value(array()))});
}
// function 178545
Value w21310(const Call& c) { (void)c;   const Value P15_116701 = c.fn->held_()[0]; const double u_116706 = num(c.fn->held_()[1]);  Value p_116707 = c[0]; 
return ({ const Value t284671 = p_116707; ({ const Value t284672[] = {add(get(get(get(P15_116701, NM(81), SITE(191830)), NM(4374), SITE(191831)), NM(7), SITE(191832)), Value(0.16)), Value(0.26), Value(function(w21311, "", 1, {Value(u_116706)}, 2))}; invoke(t284671, NM(664), SITE(191833), t284672, uint32_t(3)); }); });
}
// trestle 179329
Value w21445(const Call& c) { (void)c;     Value p_116930 = c[0]; 
(void)({ const Value t285311 = p_116930; ({ const Value t285312[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t285311, NM(239), SITE(192341), t285312, uint32_t(3)); }); });
for (Walk t285313(listed({Value(0.16), Value(1.2)})); t285313.next();) { Value a2_116931 = t285313.now();
{
(void)({ const Value t285314 = p_116930; ({ const Value t285315[] = {listed({listed({Value((num(a2_116931) - 0.1)), Value(0.0)}), listed({a2_116931, Value(0.74)})}), TX(4362), Value(0.04)}; invoke(t285314, NM(117), SITE(192342), t285315, uint32_t(3)); }); });
(void)({ const Value t285316 = p_116930; ({ const Value t285317[] = {listed({listed({add(a2_116931, Value(0.14)), Value(0.0)}), listed({add(a2_116931, Value(0.04)), Value(0.74)})}), TX(4362), Value(0.04)}; invoke(t285316, NM(117), SITE(192343), t285317, uint32_t(3)); }); });
(void)({ const Value t285318 = p_116930; ({ const Value t285319[] = {listed({listed({Value((num(a2_116931) - 0.06)), Value(0.3)}), listed({add(a2_116931, Value(0.1)), Value(0.3)})}), TX(4297), Value(0.03)}; invoke(t285318, NM(117), SITE(192344), t285319, uint32_t(3)); }); });
}
}
(void)({ const Value t285320 = p_116930; ({ const Value t285321[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t285322 = p_116930; ({ const Value t285323[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(17011)}), listed({Value(1.0), TX(17012)})}; invoke(t285322, NM(127), SITE(192345), t285323, uint32_t(6)); }); })}; invoke(t285320, NM(61), SITE(192346), t285321, uint32_t(5)); }); });
(void)({ const Value t285324 = p_116930; ({ const Value t285325[] = {Value(1.3), Value(0.77), Value(0.02), TX(4161)}; invoke(t285324, NM(171), SITE(192347), t285325, uint32_t(4)); }); });
(void)({ const Value t285326 = p_116930; ({ const Value t285327[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(17013), Value(0.0)}; invoke(t285326, NM(61), SITE(192348), t285327, uint32_t(6)); }); });
(void)({ const Value t285328 = listed({listed({Value(0.44), TX(4377), TX(17014)}), listed({Value(0.66), TX(17015), TX(17016)}), listed({Value(0.88), TX(4480), TX(17017)})}); ({ const Value t285329[] = {Value(function(w21446, "", 2, {p_116930}, 2))}; invoke(t285328, NM(21), SITE(192349), t285329, uint32_t(1)); }); });
return undefined;
}
// on8 181300
Value w21694(const Call& c) { (void)c;     Value t_117576 = c[0]; Value a2_117577 = c[1]; Value b_117578 = c[2]; 
return Value((less(t_117576, a2_117577, 3) && less(t_117576, b_117578, 0)));
}
// long2 182214
Value w21734(const Call& c) { (void)c;     Value w_117688 = restArgs(c, 0); 
return ({ const Value t287230 = global(NM(14), SITE(193563)); ({ Arr* t287231 = array(1); spread(t287231, ({ const Value t287232 = w_117688; ({ const Value t287233[] = {Value(function(w21735, "", 1, {}, 2))}; invoke(t287232, NM(16), SITE(193564), t287233, uint32_t(1)); }); })); const Value t287231r = invoke(t287230, NM(130), SITE(193565), t287231->a, uint32_t(t287231->n)); keep(t287231); t287231r; }); });
}
// function 182284
Value w21760(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117747 = c[0]; 
const Value t287364 = c2_117747; needObject(t287364); Value P15_117748 = get(t287364, NM(876), SITE(193667)); Value x02_117749 = add(get(P15_117748, NM(61), SITE(193668)), Value(0.72)); Value x12_117750 = add(get(P15_117748, NM(61), SITE(193669)), Value(1.12)); Value w_117751 = ({ const Value t287365[] = {TX(3158), get(P15_117748, NM(715), SITE(193670))}; construct(G.Way2_6036, t287365, uint32_t(2)); });
(void)({ const Value t287376 = ({ const Value t287374 = ({ const Value t287372 = ({ const Value t287370 = ({ const Value t287368 = ({ const Value t287366 = w_117751; ({ const Value t287367[] = {TX(500), Value(3.0)}; invoke(t287366, NM(1131), SITE(193671), t287367, uint32_t(2)); }); }); ({ const Value t287369[] = {add(get(P15_117748, NM(61), SITE(193672)), Value(0.1))}; invoke(t287368, NM(1127), SITE(193673), t287369, uint32_t(1)); }); }); ({ const Value t287371[] = {Value(1.0)}; invoke(t287370, NM(169), SITE(193674), t287371, uint32_t(1)); }); }); ({ const Value t287373[] = {TX(1209), Value(2.6)}; invoke(t287372, NM(1131), SITE(193675), t287373, uint32_t(2)); }); }); ({ const Value t287375[] = {get(P15_117748, NM(715), SITE(193676))}; invoke(t287374, NM(1127), SITE(193677), t287375, uint32_t(1)); }); }); invoke(t287376, NM(101), SITE(193678), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {add(get(w_117751, NM(174), SITE(193679)), Value(0.5)), listed({listed({Value(4.2), TX(3158), TX(966)})}), listed({listed({Value(5.2), TX(1599), Value(0.0), Value(0.85)})}), Value(function(w21761, "at", 1, {w_117751, x02_117749, x12_117750}, 0))});
}
// function 182289
Value w21762(const Call& c) { (void)c;   const Value x_117755 = c.fn->held_()[0]; const Value t_117752 = c.fn->held_()[1]; const bool sit2_117756 = truthy(c.fn->held_()[2]); const Value u_117754 = c.fn->held_()[3]; const bool back6_117753 = truthy(c.fn->held_()[4]);  Value p_117757 = c[0]; 
return ({ const Value t287382 = p_117757; ({ const Value t287383[] = {x_117755, Value(0.0), Value(function(w21763, "", 1, {t_117752, Value(sit2_117756), u_117754}, 2)), Value(0.0), Value((back6_117753 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t287382, NM(664), SITE(193683), t287383, uint32_t(6)); }); });
}
// function 182433
Value w21805(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117881 = c[0]; 
const Value t287702 = c2_117881; needObject(t287702); Value P15_117882 = get(t287702, NM(876), SITE(193945)); double a2_117883 = ({ Value t287703 = get(P15_117882, NM(186), SITE(193946)); (num(t287703) - (num(get(get(c2_117881, NM(703), SITE(193947)), NM(85), SITE(193948))) * 0.2)); }); Value k_117884 = ({ const Value t287704[] = {TX(1399), Value((num(get(P15_117882, NM(12), SITE(193949))) - 0.5)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t287704, uint32_t(3)); }); Value h4_117885 = ({ const Value t287705[] = {TX(3160), get(P15_117882, NM(715), SITE(193950))}; construct(G.Way2_6036, t287705, uint32_t(2)); }); double n13_117886 = double(i32(num(get(c2_117881, NM(126), SITE(193951)))) & i32(1.0));
(void)({ const Value t287708 = ({ const Value t287706 = k_117884; ({ const Value t287707[] = {Value(a2_117883), Value(1.2), made(SHAPE(181), {TX(1579)})}; invoke(t287706, NM(1127), SITE(193952), t287707, uint32_t(3)); }); }); ({ const Value t287709[] = {Value(1.0)}; invoke(t287708, NM(169), SITE(193953), t287709, uint32_t(1)); }); });
Value t0_117887 = get(k_117884, NM(174), SITE(193954));
(void)({ const Value t287716 = ({ const Value t287714 = ({ const Value t287712 = ({ const Value t287710 = k_117884; ({ const Value t287711[] = {TX(1382), Value(1.4)}; invoke(t287710, NM(1131), SITE(193955), t287711, uint32_t(2)); }); }); ({ const Value t287713[] = {TX(1234), Value(1.0)}; invoke(t287712, NM(1131), SITE(193956), t287713, uint32_t(2)); }); }); ({ const Value t287715[] = {Value((num(get(P15_117882, NM(12), SITE(193957))) - 0.5)), Value(1.5), made(SHAPE(181), {TX(1579)})}; invoke(t287714, NM(1127), SITE(193958), t287715, uint32_t(3)); }); }); ({ const Value t287717[] = {Value(1.0)}; invoke(t287716, NM(101), SITE(193959), t287717, uint32_t(1)); }); });
(void)({ const Value t287722 = ({ const Value t287720 = ({ const Value t287718 = h4_117885; ({ const Value t287719[] = {Value(1.0)}; invoke(t287718, NM(169), SITE(193960), t287719, uint32_t(1)); }); }); ({ const Value t287721[] = {TX(1376), get(k_117884, NM(174), SITE(193961)), made(SHAPE(181), {TX(31)})}; invoke(t287720, NM(1131), SITE(193962), t287721, uint32_t(3)); }); }); invoke(t287722, NM(101), SITE(193963), nullptr, uint32_t(0)); });
return made(SHAPE(2994), {add(get(k_117884, NM(174), SITE(193964)), Value(0.2)), listed({listed({add(t0_117887, Value(0.7)), TX(3160), (truthy(n13_117886) ? TX(17255) : TX(17256))}), listed({add(t0_117887, Value(1.9)), TX(1399), TX(17257)})}), listed({listed({add(t0_117887, Value(0.34)), (truthy(n13_117886) ? TX(17099) : TX(17258)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w21806, "at", 1, {t0_117887, h4_117885, k_117884, Value(a2_117883)}, 0))});
}
// function 182534
Value w21832(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117966 = c[0]; 
Value w_117967 = ({ const Value t287937[] = {TX(3160), get(get(c2_117966, NM(876), SITE(194132)), NM(715), SITE(194133))}; construct(G.Way2_6036, t287937, uint32_t(2)); });
(void)({ const Value t287944 = ({ const Value t287942 = ({ const Value t287940 = ({ const Value t287938 = w_117967; ({ const Value t287939[] = {Value((-1.0))}; invoke(t287938, NM(169), SITE(194134), t287939, uint32_t(1)); }); }); ({ const Value t287941[] = {TX(1183), Value(5.4), made(SHAPE(181), {TX(498)})}; invoke(t287940, NM(1131), SITE(194135), t287941, uint32_t(3)); }); }); ({ const Value t287943[] = {TX(1376), Value(2.0), made(SHAPE(184), {TX(4620), TX(877)})}; invoke(t287942, NM(1131), SITE(194136), t287943, uint32_t(3)); }); }); invoke(t287944, NM(101), SITE(194137), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117967, NM(174), SITE(194138)), listed({listed({Value(1.4), TX(3160), TX(17270)})}), Value(array()), Value(function(w21833, "at", 1, {w_117967}, 2))});
}
// function 182572
Value w21853(const Call& c) { (void)c;      
return Value(1.0);
}
// open 183024
Value w21902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room9_118110 = c[0]; Value t288356 = c[1]; if (t288356.undef()) t288356 = null; Value only2_118111 = t288356; 
(void)({ const Value t288357 = room9_118110; set(self, NM(673), t288357, SITE(194513)); t288357; });
Value c2_118112 = get(self, NM(2205), SITE(194514));
if ((!truthy(c2_118112) || !truthy(get(self, NM(870), SITE(194515))))) {
return get(self, NM(4401), SITE(194516));
}
if (!equal(get(self, NM(2178), SITE(194517)), c2_118112)) {
{
(void)({ const Value t288358 = c2_118112; set(self, NM(2178), t288358, SITE(194518)); t288358; });
(void)({ const Value t288359 = get(self, NM(4399), SITE(194519)); invoke(t288359, NM(530), SITE(194520), nullptr, uint32_t(0)); });
(void)({ const Value t288360 = get(self, NM(280), SITE(194521)); invoke(t288360, NM(530), SITE(194522), nullptr, uint32_t(0)); });
(void)({ const Value t288361 = construct(global(NM(306), SITE(194523)), nullptr, uint32_t(0)); set(self, NM(2254), t288361, SITE(194524)); t288361; });
}
}
Value id_118113 = (truthy(only2_118111) ? ({ const Value t288364 = ({ const Value t288363 = ({ Arr* t288362 = array(1); spread(t288362, only2_118111); Value{t288362}; }); invoke(t288363, NM(78), SITE(194525), nullptr, uint32_t(0)); }); invoke(t288364, NM(17), SITE(194526), nullptr, uint32_t(0)); }) : room9_118110);
if (truthy(({ const Value t288369 = ({ const Value t288365 = get(self, NM(280), SITE(194527)); ({ const Value t288366[] = {id_118113}; invoke(t288365, NM(84), SITE(194528), t288366, uint32_t(1)); }); }); truthy(t288369) ? t288369 : Value(({ Value t288368 = get(self, NM(1683), SITE(194529)); less(t288368, ({ const Value t288367 = global(NM(768), SITE(194530)); invoke(t288367, NM(219), SITE(194531), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(4401), SITE(194532));
}
(void)({ const Value t288370 = get(self, NM(280), SITE(194533)); ({ const Value t288371[] = {id_118113}; invoke(t288370, NM(307), SITE(194534), t288371, uint32_t(1)); }); });
return ({ const Value t288376 = ({ const Value t288374 = ({ const Value t288372 = self; ({ const Value t288373[] = {c2_118112, room9_118110, only2_118111}; invoke(t288372, NM(818), SITE(194535), t288373, uint32_t(3)); }); }); ({ const Value t288375[] = {Value(function(w21903, "", 1, {id_118113, self}, 2))}; invoke(t288374, NM(2816), SITE(194536), t288375, uint32_t(1)); }); }); set(self, NM(4401), t288376, SITE(194537)); t288376; });
}
// silence 183286
Value w21935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t288748(({ Arr* t288749 = array(1); spread(t288749, get(self, NM(1474), SITE(194881))); Value{t288749}; })); t288748.next();) { Value v_118227 = t288748.now();
(void)({ const Value t288750 = self; ({ const Value t288751[] = {v_118227, Value(0.05)}; invoke(t288750, NM(1122), SITE(194882), t288751, uint32_t(2)); }); });
}
(void)({ const Value t288752 = Value(object()); set(self, NM(1567), t288752, SITE(194883)); t288752; });
return undefined;
}
// function 183772
Value w22019(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_118397 = c.fn->held_()[0];  Value p2_118462 = c[0]; 
return f6107(p2_118462, get(self, NM(174), SITE(195932)), s2_118397);
}
// still 183825
Value w22023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_118482 = c[0]; Value w_118483 = c[1]; Value h4_118484 = c[2]; Value d_118485 = c[3]; Value z_118486 = c[4]; Value ox_118487 = c[5]; Value oy_118488 = c[6]; Value s2_118489 = c[7]; Value a2_118490 = c[8]; 
Value key7_118491 = ({ const Value t289825 = listed({get(self, NM(673), SITE(195940)), get(s2_118489, NM(2397), SITE(195941)), get(s2_118489, NM(2401), SITE(195942)), get(s2_118489, NM(476), SITE(195943)), get(s2_118489, NM(2400), SITE(195944)), get(s2_118489, NM(2408), SITE(195945)), get(s2_118489, NM(1982), SITE(195946)), get(s2_118489, NM(2395), SITE(195947)), get(s2_118489, NM(2398), SITE(195948)), ({ Value t289814; t289814 = ({ const Value t289815 = get(s2_118489, NM(2396), SITE(195949)); if (t289815.none()) goto L289813; get(t289815, NM(2479), SITE(195950)); }); L289813: t289814; }), ({ Value t289817; t289817 = ({ const Value t289818 = get(s2_118489, NM(2396), SITE(195951)); if (t289818.none()) goto L289816; get(t289818, NM(121), SITE(195952)); }); L289816: t289817; }), ({ Value t289820; t289820 = ({ const Value t289822 = ({ Value t289821 = G.PLACE5_6236; element(t289821, get(self, NM(673), SITE(195953))); }); if (t289822.none()) goto L289819; const Value t289823 = get(t289822, NM(221), SITE(195954)); if (t289823.none()) goto L289819; ({ const Value t289824[] = {s2_118489}; call(t289823, t289822, t289824, uint32_t(1)); }); }); L289819: t289820; })}); invoke(t289825, NM(17), SITE(195955), nullptr, uint32_t(0)); }); Value make6_118492 = Value(function(w22024, "make6", 3, {w_118483, d_118485, h4_118484, s2_118489, self}, 2));
if (!equal(get(get(self, NM(4257), SITE(195956)), NM(221), SITE(195957)), key7_118491)) {
(void)({ const Value t289826 = made(SHAPE(3027), {key7_118491}); set(self, NM(4257), t289826, SITE(195958)); t289826; });
}
if (!truthy(get(get(self, NM(4257), SITE(195959)), NM(424), SITE(195960)))) {
(void)({ Value t289829 = get(self, NM(4257), SITE(195961)); ({ const Value t289828 = ({ const Value t289827[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_118492, undefined, t289827, uint32_t(3)); }); set(t289829, NM(424), t289828, SITE(195962)); t289828; }); });
}
if (equal(z_118486, Value(1.0))) {
{
(void)({ const Value t289830 = x_118482; ({ const Value t289831[] = {get(get(self, NM(4257), SITE(195963)), NM(424), SITE(195964)), Value(0.0), Value(0.0), w_118483, h4_118484}; invoke(t289830, NM(47), SITE(195965), t289831, uint32_t(5)); }); });
return undefined;
}
}
Value at19_118493 = ({ const Value t289832 = listed({z_118486, ox_118487, oy_118488}); invoke(t289832, NM(17), SITE(195966), nullptr, uint32_t(0)); });
if (truthy(({ const Value t289833 = get(get(self, NM(1456), SITE(195967)), NM(780), SITE(195968)); !truthy(t289833) ? t289833 : Value(!equal(get(get(self, NM(4257), SITE(195969)), NM(81), SITE(195970)), at19_118493)); }))) {
{
(void)({ Value t289836 = get(self, NM(4257), SITE(195971)); ({ const Value t289835 = ({ const Value t289834[] = {z_118486, ox_118487, oy_118488}; call(make6_118492, undefined, t289834, uint32_t(3)); }); set(t289836, NM(450), t289835, SITE(195972)); t289835; }); });
(void)({ const Value t289837 = at19_118493; set(get(self, NM(4257), SITE(195973)), NM(81), t289837, SITE(195974)); t289837; });
}
}
if (truthy(({ const bool t289838 = equal(get(get(self, NM(4257), SITE(195975)), NM(81), SITE(195976)), at19_118493); !t289838 ? Value(t289838) : get(get(self, NM(1456), SITE(195977)), NM(780), SITE(195978)); }))) {
(void)({ const Value t289839 = x_118482; ({ const Value t289840[] = {get(get(self, NM(4257), SITE(195979)), NM(450), SITE(195980)), Value(0.0), Value(0.0), w_118483, h4_118484}; invoke(t289839, NM(47), SITE(195981), t289840, uint32_t(5)); }); });
} else {
(void)({ const Value t289841 = x_118482; ({ const Value t289842[] = {get(get(self, NM(4257), SITE(195982)), NM(424), SITE(195983)), ox_118487, oy_118488, Value((num(w_118483) * num(z_118486))), Value((num(h4_118484) * num(z_118486)))}; invoke(t289841, NM(47), SITE(195984), t289842, uint32_t(5)); }); });
}
return undefined;
}
// back 184249
Value w22109(const Call& c) { (void)c;     Value p_118716 = c[0]; Value P15_118717 = c[1]; 
return ({ const Value t290456 = p_118716; ({ const Value t290457[] = {Value((num(get(P15_118717, NM(595), SITE(196580))) - 0.42)), Value(0.02), Value(function(w22110, "", 1, {}, 2)), Value(0.18)}; invoke(t290456, NM(664), SITE(196581), t290457, uint32_t(4)); }); });
}
// over23 184349
Value w22133(const Call& c) { (void)c;     Value p_118778 = c[0]; Value x_118779 = c[1]; Value y_118780 = c[2]; Value what_118781 = c[3]; 
return (equal(what_118781, TX(3343)) ? ({ const Value t290543 = p_118778; ({ const Value t290544[] = {x_118779, y_118780, Value(function(w22134, "", 1, {}, 2))}; invoke(t290543, NM(664), SITE(196655), t290544, uint32_t(3)); }); }) : ({ const Value t290545 = p_118778; ({ const Value t290546[] = {x_118779, y_118780, Value(function(w22136, "", 1, {}, 2))}; invoke(t290545, NM(664), SITE(196656), t290546, uint32_t(3)); }); }));
}
// play 184643
Value w22172(const Call& c) { (void)c;   const Value d_118873 = c.fn->held_()[0];  Value c2_118875 = c[0]; 
return f6716(c2_118875, d_118873);
}
// frame 184828
Value w22201(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_118925 = c[0]; 
if (truthy(({ const Value t290999 = ({ const bool t290994 = !truthy(get(self, NM(220), SITE(197008))); t290994 ? Value(t290994) : get(global(NM(5), SITE(197009)), NM(1158), SITE(197010)); }); truthy(t290999) ? t290999 : ({ Value t290996; t290996 = ({ const Value t290997 = get(self, NM(3851), SITE(197011)); const Value t290998 = get(t290997, NM(3151), SITE(197012)); if (t290998.none()) goto L290995; call(t290998, t290997, nullptr, uint32_t(0)); }); L290995: t290996; }); }))) {
return undefined;
}
Value w_118926 = ({ const Value t291001 = add(({ const Value t291000 = get(self, NM(1069), SITE(197013)); truthy(t291000) ? t291000 : Value(0.0); }), dt_118925); set(self, NM(1069), t291001, SITE(197014)); t291001; });
if (less(w_118926, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t291002 = 0.0; set(self, NM(1069), Value(t291002), SITE(197015)); t291002; });
(void)({ const Value t291003 = get(self, NM(767), SITE(197016)); ({ const Value t291004[] = {w_118926}; invoke(t291003, NM(681), SITE(197017), t291004, uint32_t(1)); }); });
if (truthy(({ const Value t291005 = get(self, NM(220), SITE(197018)); !truthy(t291005) ? t291005 : get(get(self, NM(767), SITE(197019)), NM(617), SITE(197020)); }))) {
(void)({ const Value t291006 = get(self, NM(767), SITE(197021)); invoke(t291006, NM(451), SITE(197022), nullptr, uint32_t(0)); });
}
return undefined;
}
// pools4 184908
Value w22220(const Call& c) { (void)c;     Value p_118991 = c[0]; Value l_118992 = c[1]; 
for (Walk t291072(l_118992); t291072.next();) { const Value t291073 = listOf(t291072.now()); Value a2_118993 = element(t291073, 0.0); Value y_118994 = element(t291073, 1.0); Value r4_118995 = element(t291073, 2.0);
(void)({ const Value t291074 = p_118991; ({ const Value t291075[] = {Value(0.5), Value(function(w22221, "", 0, {p_118991, r4_118995, a2_118993, y_118994}, 2))}; invoke(t291074, NM(1191), SITE(197056), t291075, uint32_t(2)); }); });
}
return undefined;
}
// spots 185274
Value w22261(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119226 = c[0]; 
return ({ const Value t291563 = get(c2_119226, NM(550), SITE(197275)); Value t291562 = get(t291563, NM(1022), SITE(197273)); if (!truthy(t291562)) { t291562 = ({ const Value t291564[] = {get(c2_119226, NM(550), SITE(197276))}; call(G.place7_6431, undefined, t291564, uint32_t(1)); }); set(t291563, NM(1022), t291562, SITE(197274)); } t291562; });
}
// cam 185452
Value w22289(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119328 = c[0]; 
return made(SHAPE(287), {Value((truthy(get(c2_119328, NM(433), SITE(197483))) ? 0.0 : ({ double t291883 = (1.1 * num(({ const Value t291881[] = {get(c2_119328, NM(174), SITE(197481)), Value(3.4), Value(G.STOP2_6435)}; call(G.st3_6395, undefined, t291881, uint32_t(3)); }))); (t291883 * (1.0 - num(({ const Value t291882[] = {get(c2_119328, NM(174), SITE(197482)), Value((G.GO4_6437 + 0.4)), Value((G.OFF4_6438 - 0.4))}; call(G.st3_6395, undefined, t291882, uint32_t(3)); })))); }))), Value(1.0)});
}
// at19 186040
double f22357(double a2_119591, double y2_119592, double vx_119583, double hz_119584, double H7_119579) { 
return (vx_119583 + (((a2_119591 - vx_119583) * (y2_119592 - hz_119584)) / (H7_119579 - hz_119584)));
}
// function 186457
Value w22406(const Call& c) { (void)c;   const double w_119841 = num(c.fn->held_()[0]); const double h4_119842 = num(c.fn->held_()[1]); const double mouth2_119845 = num(c.fn->held_()[2]); const double rot_119843 = num(c.fn->held_()[3]);  Value p_119874 = c[0]; 
return ({ const Value t293431 = p_119874; ({ const Value t293432[] = {Value(0.0), Value(0.0), Value(function(w22407, "", 1, {Value(w_119841), Value(h4_119842), Value(mouth2_119845)}, 2)), Value(rot_119843)}; invoke(t293431, NM(664), SITE(198805), t293432, uint32_t(4)); }); });
}
// live 187937
Value w22621(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120676 = c.fn->held_()[0]; const double a2_120680 = num(c.fn->held_()[1]); const Value b_120681 = c.fn->held_()[2]; const Value la_120677 = c.fn->held_()[3];  Value p_120687 = c[0]; Value t_120688 = c[1]; 
(void)({ const Value t295366[] = {p_120687, get(q2_120676, NM(1062), SITE(199945)), Value(a2_120680)}; call(G.auto_6534, undefined, t295366, uint32_t(3)); });
(void)({ const Value t295367[] = {p_120687, get(q2_120676, NM(2960), SITE(199946)), b_120681}; call(G.auto_6534, undefined, t295367, uint32_t(3)); });
double u_120689 = (less(t_120688, Value(3.2), 0) ? (-1.0) : (less(t_120688, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_120688, Value(1.8), 0)) {
(void)({ const Value t295368[] = {p_120687, t_120688, get(q2_120676, NM(80), SITE(199947)), listed({listed({Value(0.0), add(la_120677, Value(2.9))}), listed({Value(1.8), add(la_120677, Value(1.7))})})}; call(G.walk4_6531, undefined, t295368, uint32_t(4)); });
} else {
(void)({ const Value t295369[] = {p_120687, add(la_120677, Value(1.7)), get(q2_120676, NM(80), SITE(199948)), ({ Obj* t295370 = object(4); t295370->put(NM(174), t_120688); t295370->put(NM(370), Value(u_120689)); t295370->put(NM(361), (less(t_120688, Value(4.6), 0) ? TX(1209) : TX(925))); copyInto(t295370, (less(t_120688, Value(4.6), 1) ? made(SHAPE(1039), {made(SHAPE(1088), {listed({({ const Value t295371[] = {Value(0.1), Value(0.52), ({ const Value t295372[] = {t_120688, Value(4.6), Value(5.0)}; call(G.st5_6477, undefined, t295372, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295371, uint32_t(3)); }), ({ const Value t295373[] = {Value((-0.4)), Value((-0.02)), ({ const Value t295374[] = {t_120688, Value(4.6), Value(5.0)}; call(G.st5_6477, undefined, t295374, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295373, uint32_t(3)); })})})}) : Value(0.0))); Value{t295370}; })}; call(G.man2_6530, undefined, t295369, uint32_t(4)); });
}
return undefined;
}
// function 188522
Value w22717(const Call& c) { Globals& G = *now_; (void)c;   Box* i_120933 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_120934 = c[0]; 
return ({ const Value t296142[] = {p3_120934, Value((0.18 + (0.034 * num(i_120933->v))))}; call(G.spanner_2439, undefined, t296142, uint32_t(2)); });
}
// function 188618
Value w22731(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120969 = c.fn->held_()[0];  Value p2_120972 = c[0]; 
double a2_120973 = ({ double t296263 = (0.16 * num(({ const Value t296262[] = {Value((num(t_120969) * 5.0))}; call(G.sin10_6525, undefined, t296262, uint32_t(1)); }))); (t296263 * (less(t_120969, Value(7.0), 0) ? std::exp(((-(num(t_120969) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t296264 = p2_120972; ({ const Value t296265[] = {Value(0.0), Value(0.0), Value(function(w22732, "", 1, {}, 2)), Value(a2_120973)}; invoke(t296264, NM(664), SITE(200276), t296265, uint32_t(4)); }); });
return undefined;
}
// rail2 189115
Value w22779(const Call& c) { Globals& G = *now_; (void)c;     Value p_121148 = c[0]; Value a2_121149 = c[1]; Value b_121150 = c[2]; Value t296597 = c[3]; if (t296597.undef()) t296597 = Value(0.2); Value y_121151 = t296597; Value t296598 = c[4]; if (t296598.undef()) t296598 = Value(object()); Value o_121152 = t296598; 
Value C7_121153 = (truthy(get(o_121152, NM(456), SITE(200510))) ? listed({listed({Value(0.0), TX(5029)}), listed({Value(0.45), TX(5028)}), listed({Value(1.0), TX(5027)})}) : listed({listed({Value(0.0), TX(5023)}), listed({Value(0.45), TX(5024)}), listed({Value(1.0), TX(1829)})}));
{ Value x_121154 = add(a2_121149, Value(0.3));
for (; less(x_121154, b_121150, 0); (void)(x_121154 = add(x_121154, Value(1.5)))) {
(void)({ const Value t296600 = p_121148; ({ const Value t296601[] = {x_121154, y_121151, Value(0.09), Value(0.62), (truthy(get(o_121152, NM(456), SITE(200511))) ? TX(18109) : TX(1829))}; invoke(t296600, NM(61), SITE(200512), t296601, uint32_t(5)); }); });
} }
(void)({ const Value t296602 = p_121148; ({ const Value t296603[] = {a2_121149, add(y_121151, Value(0.34)), Value((num(b_121150) - num(a2_121149))), Value(0.3), ({ const Value t296604 = p_121148; ({ Arr* t296605 = array(5); t296605->push(Value(0.0)); t296605->push(add(y_121151, Value(0.34))); t296605->push(Value(0.0)); t296605->push(add(y_121151, Value(0.64))); spread(t296605, C7_121153); const Value t296605r = invoke(t296604, NM(127), SITE(200513), t296605->a, uint32_t(t296605->n)); keep(t296605); t296605r; }); })}; invoke(t296602, NM(61), SITE(200514), t296603, uint32_t(5)); }); });
(void)({ const Value t296606 = p_121148; ({ const Value t296607[] = {a2_121149, add(y_121151, Value(0.475)), Value((num(b_121150) - num(a2_121149))), Value(0.025), TX(18110), Value(0.0)}; invoke(t296606, NM(61), SITE(200515), t296607, uint32_t(6)); }); });
if (truthy(get(o_121152, NM(456), SITE(200516)))) {
{ double i_121155 = 0.0;
for (; ({ double t296609 = i_121155; (t296609 < ((num(b_121150) - num(a2_121149)) * 9.0)); }); (i_121155 = (i_121155 + 1.0))) {
(void)({ const Value t296610 = p_121148; ({ const Value t296611[] = {({ Value t296614 = add(a2_121149, Value(0.05)); add(t296614, Value(({ Value t296613 = ({ const Value t296612[] = {Value(i_121155), Value(3.0)}; call(G.hash_268, undefined, t296612, uint32_t(2)); }); (num(t296613) * ((num(b_121150) - num(a2_121149)) - 0.1)); }))); }), ({ Value t296616 = add(y_121151, Value(0.37)); add(t296616, Value((0.24 * num(({ const Value t296615[] = {Value(i_121155), Value(4.0)}; call(G.hash_268, undefined, t296615, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t296617[] = {Value(i_121155), Value(5.0)}; call(G.hash_268, undefined, t296617, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t296618[] = {Value(i_121155), Value(6.0)}; call(G.hash_268, undefined, t296618, uint32_t(2)); }))))), (truthy(Jmod(i_121155, 3.0)) ? TX(18111) : TX(18112)), Value(0.0)}; invoke(t296610, NM(549), SITE(200517), t296611, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 189436
Value w22835(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121358 = c[0]; 
(void)({ const Value t297107 = p2_121358; ({ const Value t297108[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17902), G.INK22_6575, Value(0.01)}; invoke(t297107, NM(61), SITE(200768), t297108, uint32_t(7)); }); });
(void)({ const Value t297109 = p2_121358; ({ const Value t297110[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(6495), G.INK22_6575, Value(0.02)}; invoke(t297109, NM(61), SITE(200769), t297110, uint32_t(7)); }); });
(void)({ const Value t297111 = p2_121358; ({ const Value t297112[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(18189), G.INK22_6575, Value(0.02)}; invoke(t297111, NM(61), SITE(200770), t297112, uint32_t(7)); }); });
(void)({ const Value t297113 = p2_121358; ({ const Value t297114[] = {TX(18190), Value(0.25), Value(0.25), Value(0.11), TX(17909), TX(11), Value(600.0)}; invoke(t297113, NM(174), SITE(200771), t297114, uint32_t(7)); }); });
return undefined;
}
// over 189461
Value w22838(const Call& c) { (void)c;     Value p_121364 = c[0]; 
(void)({ const Value t297133 = p_121364; ({ const Value t297134[] = {listed({listed({Value(2.2), Value(5.0)}), listed({Value(2.2), Value(2.62)})}), TX(4785), Value(0.02)}; invoke(t297133, NM(117), SITE(200781), t297134, uint32_t(3)); }); });
(void)({ const Value t297135 = p_121364; ({ const Value t297136[] = {listed({listed({Value(1.98), Value(2.5)}), listed({Value(2.42), Value(2.5)}), listed({Value(2.3), Value(2.66)}), listed({Value(2.1), Value(2.66)})}), TX(17828)}; invoke(t297135, NM(124), SITE(200782), t297136, uint32_t(2)); }); });
(void)({ const Value t297137 = p_121364; ({ const Value t297138[] = {Value(2.2), Value(2.48), Value(0.6), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t297137, NM(524), SITE(200783), t297138, uint32_t(5)); }); });
return undefined;
}
// bike2 189468
Value w22839(const Call& c) { Globals& G = *now_; (void)c;     Value p_121365 = c[0]; Value a2_121366 = c[1]; Value dir_121367 = c[2]; Value t297139 = c[3]; if (t297139.undef()) t297139 = Value(object()); Value o_121368 = t297139; 
return ({ const Value t297140[] = {p_121365, made(SHAPE(1199), {Value(14.0), Value(1.0)}), a2_121366, dir_121367, ({ Obj* t297141 = object(2); t297141->put(NM(362), Value(false)); copyInto(t297141, o_121368); Value{t297141}; })}; call(G.auto_6534, undefined, t297140, uint32_t(5)); });
}
// function 190365
Value w22989(const Call& c) { Globals& G = *now_; (void)c;   const Value w_121719 = c.fn->held_()[0]; const Value k_121723 = c.fn->held_()[1]; const Value o_121721 = c.fn->held_()[2];  Value p2_121724 = c[0]; 
(void)({ Arr* t298310 = array(4); t298310->push(p2_121724); t298310->push(Value((num(w_121719) / num(k_121723)))); t298310->push(Value(0.12)); spread(t298310, ({ const Value t298311 = get(o_121721, NM(2516), SITE(201287)); truthy(t298311) ? t298311 : Value(array()); })); const Value t298310r = call(G.hills4_6584, undefined, t298310->a, uint32_t(t298310->n)); keep(t298310); t298310r; });
(void)({ const Value t298312[] = {p2_121724, Value((num(w_121719) / num(k_121723))), Value(0.08), get(o_121721, NM(552), SITE(201288))}; call(G.trees2_6585, undefined, t298312, uint32_t(4)); });
return undefined;
}
// function 190622
Value w23047(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121919 = c[0]; 
(void)({ const Value t298764 = p2_121919; ({ const Value t298765[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(17735), G.INK22_6575, Value(0.004)}; invoke(t298764, NM(549), SITE(201493), t298765, uint32_t(7)); }); });
(void)({ const Value t298766 = p2_121919; ({ const Value t298767[] = {TX(18484), TX(17735), G.INK22_6575, Value(0.004)}; invoke(t298766, NM(550), SITE(201494), t298767, uint32_t(4)); }); });
(void)({ const Value t298768 = p2_121919; ({ const Value t298769[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(4032), Value(0.0)}; invoke(t298768, NM(61), SITE(201495), t298769, uint32_t(6)); }); });
return undefined;
}
// function 190667
Value w23057(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121949 = c[0]; 
(void)({ const Value t298851 = p3_121949; ({ const Value t298852[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK22_6575, Value(0.026)}; invoke(t298851, NM(275), SITE(201535), t298852, uint32_t(7)); }); });
(void)({ const Value t298853 = p3_121949; ({ const Value t298854[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(18153), Value(0.018)}; invoke(t298853, NM(275), SITE(201536), t298854, uint32_t(7)); }); });
(void)({ const Value t298855 = p3_121949; ({ const Value t298856[] = {TX(18500), TX(18153), G.INK22_6575, Value(0.003)}; invoke(t298855, NM(550), SITE(201537), t298856, uint32_t(4)); }); });
(void)({ const Value t298857 = p3_121949; ({ const Value t298858[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(18153), Value(0.026)}; invoke(t298857, NM(570), SITE(201538), t298858, uint32_t(3)); }); });
(void)({ const Value t298859 = p3_121949; ({ const Value t298860[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(18501), G.INK22_6575, Value(0.002)}; invoke(t298859, NM(549), SITE(201539), t298860, uint32_t(7)); }); });
(void)({ const Value t298861 = p3_121949; ({ const Value t298862[] = {Value(0.0), Value(0.17), Value(0.013), TX(18501)}; invoke(t298861, NM(171), SITE(201540), t298862, uint32_t(4)); }); });
return undefined;
}
// function 190828
Value w23095(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122065 = c[0]; 
(void)({ const Value t299110 = p2_122065; ({ const Value t299111[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(4381), G.INK22_6575, Value(0.012), Value(0.003)}; invoke(t299110, NM(61), SITE(201660), t299111, uint32_t(8)); }); });
(void)({ const Value t299112 = p2_122065; ({ const Value t299113[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6575), G.INK22_6575, Value(0.004), Value(0.002)}; invoke(t299112, NM(61), SITE(201661), t299113, uint32_t(8)); }); });
(void)({ const Value t299114 = p2_122065; ({ const Value t299115[] = {TX(18192), Value(0.0), Value(0.06), Value(0.09), TX(18193)}; invoke(t299114, NM(174), SITE(201662), t299115, uint32_t(5)); }); });
return undefined;
}
// put 191451
Value w23205(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value art2_122411 = c[0]; Value S44_122412 = c[1]; 
Value x_122413 = ({ const Value t300021 = get(self, NM(3851), SITE(202250)); invoke(t300021, NM(2205), SITE(202251), nullptr, uint32_t(0)); });
(void)({ const Value t300022 = art2_122411; ({ const Value t300023[] = {made(SHAPE(3216), {({ const Value t300024 = listed({get(S44_122412, NM(80), SITE(202252)), get(S44_122412, NM(76), SITE(202253)), get(get(x_122413, NM(103), SITE(202254)), NM(492), SITE(202255)), get(x_122413, NM(126), SITE(202256)), get(get(get(x_122413, NM(103), SITE(202257)), NM(2197), SITE(202258)), NM(101), SITE(202259))}); invoke(t300024, NM(17), SITE(202260), nullptr, uint32_t(0)); }), get(S44_122412, NM(76), SITE(202261)), get(S44_122412, NM(80), SITE(202262)), get(x_122413, NM(126), SITE(202263)), ({ const Value t300025 = self; ({ const Value t300026[] = {S44_122412}; invoke(t300025, NM(425), SITE(202264), t300026, uint32_t(1)); }); }), x_122413, ({ const Value t300027 = get(self, NM(3851), SITE(202265)); invoke(t300027, NM(1062), SITE(202266), nullptr, uint32_t(0)); }), get(S44_122412, NM(107), SITE(202267))})}; invoke(t300022, NM(716), SITE(202268), t300023, uint32_t(1)); }); });
return undefined;
}
// course 191653
Value w23237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_122469 = c[0]; 
Value q2_122470 = ({ const Value t300283 = get(self, NM(817), SITE(202552)); ({ const Value t300284[] = {id_122469}; invoke(t300283, NM(75), SITE(202553), t300284, uint32_t(1)); }); });
if (!truthy(q2_122470)) {
{
Value course2_122471 = ({ const Value t300285[] = {id_122469}; call(G.courseOf_5285, undefined, t300285, uint32_t(1)); }); Value t_122472 = f5510(course2_122471, MISSING);
(void)({ const Value t300286 = get(self, NM(817), SITE(202554)); ({ const Value t300287[] = {id_122469, (q2_122470 = ({ Obj* t300288 = object(4); t300288->put(NM(1830), course2_122471); t300288->put(NM(1556), ({ const Value t300289[] = {course2_122471, get(course2_122471, NM(500), SITE(202555))}; construct(G.Track2_5609, t300289, uint32_t(2)); })); copyInto(t300288, t_122472); t300288->put(NM(2075), ({ const Value t300290[] = {f5515(course2_122471, MISSING)}; call(G.ways_5459, undefined, t300290, uint32_t(1)); })); Value{t300288}; }))}; invoke(t300286, NM(76), SITE(202556), t300287, uint32_t(2)); }); });
}
}
return q2_122470;
}
// field 191673
Value w23241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_122480 = c[0]; 
Value e_122481 = get(s2_122480, NM(2240), SITE(202580)); Value car3_122482 = ({ const Value t300311 = get(s2_122480, NM(1508), SITE(202581)); ({ const Value t300312[] = {Value(function(w23242, "", 1, {e_122481}, 2))}; invoke(t300311, NM(208), SITE(202582), t300312, uint32_t(1)); }); }); Value key7_122483 = ({ const Value t300313 = listed({get(s2_122480, NM(492), SITE(202583)), get(e_122481, NM(492), SITE(202584)), get(e_122481, NM(80), SITE(202585)), get(car3_122482, NM(80), SITE(202586)), get(s2_122480, NM(702), SITE(202587))}); invoke(t300313, NM(17), SITE(202588), nullptr, uint32_t(0)); });
if (equal(({ Value t300315; t300315 = ({ const Value t300316 = get(self, NM(219), SITE(202589)); if (t300316.none()) goto L300314; get(t300316, NM(221), SITE(202590)); }); L300314: t300315; }), key7_122483)) {
return get(self, NM(219), SITE(202591));
}
Value q2_122484 = ({ const Value t300317 = self; ({ const Value t300318[] = {get(e_122481, NM(80), SITE(202592))}; invoke(t300317, NM(1830), SITE(202593), t300318, uint32_t(1)); }); }); Value me_122485 = ({ const Value t300319 = self; ({ const Value t300320[] = {car3_122482}; invoke(t300319, NM(1062), SITE(202594), t300320, uint32_t(1)); }); }); Value picks_122486 = ({ Value t300322 = get(q2_122484, NM(1556), SITE(202595)); Value t300323 = get(s2_122480, NM(702), SITE(202596)); f6796(me_122485, t300322, e_122481, t300323, ({ const Value t300321 = self; invoke(t300321, NM(4453), SITE(202597), nullptr, uint32_t(0)); })); });
Box* n3_122487 = box(Value(0.0));
Value mine7_122488 = ({ const Value t300330 = ({ const Value t300324[] = {get(me_122485, NM(495), SITE(202598)), (truthy(({ const Value t300327 = regex(TX(6775), ""); ({ const Value t300328[] = {Value(toStr(({ const Value t300329[] = {car3_122482}; call(G.coatOf2_5799, undefined, t300329, uint32_t(1)); })))}; invoke(t300327, NM(72), SITE(202599), t300328, uint32_t(1)); }); })) ? Value(num(({ const Value t300325[] = {car3_122482}; call(G.coatOf2_5799, undefined, t300325, uint32_t(1)); }))) : ({ const Value t300326[] = {car3_122482}; call(G.coatOf2_5799, undefined, t300326, uint32_t(1)); }))}; call(G.paintOf_378, undefined, t300324, uint32_t(2)); }); truthy(t300330) ? t300330 : made(SHAPE(1033), {TX(18645)}); }); Value l_122489 = ({ Value t300333 = ({ const Value t300331 = picks_122486; ({ const Value t300332[] = {Value(function(w23243, "", 1, {}, 2))}; invoke(t300331, NM(16), SITE(202600), t300332, uint32_t(1)); }); }); f5534(t300333, mine7_122488, Value(function(w23244, "", 0, {e_122481, Value(reinterpret_cast<uint64_t>(n3_122487), 0)}, 2)), undefined); });
(void)({ const Value t300334 = picks_122486; ({ const Value t300335[] = {Value(function(w23245, "", 2, {l_122489}, 2))}; invoke(t300334, NM(21), SITE(202601), t300335, uint32_t(1)); }); });
return ({ const Value t300337 = made(SHAPE(3218), {key7_122483, me_122485, picks_122486, l_122489, ({ const Value t300336[] = {me_122485, get(q2_122484, NM(1556), SITE(202602))}; call(G.timeFor_6646, undefined, t300336, uint32_t(2)); })}); set(self, NM(219), t300337, SITE(202603)); t300337; });
}
// shifting 191722
Value w23266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_122561 = get(self, NM(296), SITE(202793)); bool auto3_122562 = !truthy(({ Value t300522; t300522 = get(({ const Value t300524 = ({ Value t300523 = G.LEVELS3_4795; element(t300523, get(get(V5_122561, NM(103), SITE(202794)), NM(702), SITE(202795))); }); if (t300524.none()) goto L300521; get(t300524, NM(76), SITE(202796)); }), NM(476), SITE(202797)); L300521: t300522; })); Value b_122563 = ({ const Value t300534 = ({ Value t300526; t300526 = get(({ const Value t300527 = get(V5_122561, NM(3851), SITE(202798)); const Value t300528 = get(t300527, NM(4433), SITE(202799)); if (t300528.none()) goto L300525; call(t300528, t300527, nullptr, uint32_t(0)); }), NM(695), SITE(202800)); L300525: t300526; }); truthy(t300534) ? t300534 : (auto3_122562 ? Value(0.0) : ({ const Value t300533 = ({ Value t300530; t300530 = get(({ const Value t300532 = ({ Value t300531 = G.LEVELS3_4795; element(t300531, get(get(V5_122561, NM(103), SITE(202801)), NM(702), SITE(202802))); }); if (t300532.none()) goto L300529; get(t300532, NM(76), SITE(202803)); }), NM(476), SITE(202804)); L300529: t300530; }); truthy(t300533) ? t300533 : Value(1.0); })); }); Value l_122564 = ({ Arr* t300535 = array(3); spread(t300535, (auto3_122562 ? listed({listed({Value(0.0), TX(5163)})}) : Value(array()))); t300535->push(listed({Value(1.0), TX(5160)})); t300535->push(listed({Value(2.0), TX(18701)})); Value{t300535}; });
return glue({TX(18702), (auto3_122562 ? TX(18703) : TX(18704)), TX(5097), ({ const Value t300538 = ({ const Value t300536 = l_122564; ({ const Value t300537[] = {Value(function(w23267, "", 1, {b_122563}, 2))}; invoke(t300536, NM(16), SITE(202805), t300537, uint32_t(1)); }); }); ({ const Value t300539[] = {TX(2)}; invoke(t300538, NM(17), SITE(202806), t300539, uint32_t(1)); }); }), TX(2848)});
}
// sky2 191769
Value w23274(const Call& c) { Globals& G = *now_; (void)c;     Value p_122592 = c[0]; Value w_122593 = c[1]; Value h4_122594 = c[2]; Value o_122595 = c[3]; 
Value H7_122596 = ({ const Value t300626 = ({ Value t300625 = G.SKY4_6685; element(t300625, get(o_122595, NM(488), SITE(202910))); }); truthy(t300626) ? t300626 : element(G.SKY4_6685, 2.0); });
(void)({ Arr* t300627 = array(4); t300627->push(p_122592); t300627->push(w_122593); t300627->push(h4_122594); spread(t300627, H7_122596); const Value t300627r = call(G.night10_6539, undefined, t300627->a, uint32_t(t300627->n)); keep(t300627); t300627r; });
if (equal(get(o_122595, NM(488), SITE(202911)), Value(6.0))) {
(void)({ const Value t300628[] = {p_122592, w_122593, h4_122594, Value(2.2), Value(26.0)}; call(G.stars2_6669, undefined, t300628, uint32_t(5)); });
} else {
{
(void)({ const Value t300629[] = {p_122592, Value((num(w_122593) * 0.2)), Value((num(h4_122594) * 0.84)), Value(1.3), Value(0.55)}; call(G.cloud2_6668, undefined, t300629, uint32_t(5)); });
(void)({ const Value t300630[] = {p_122592, Value((num(w_122593) * 0.74)), Value((num(h4_122594) * 0.74)), Value(1.0), Value(0.4)}; call(G.cloud2_6668, undefined, t300630, uint32_t(5)); });
}
}
return undefined;
}
// leaves5 191789
Value w23276(const Call& c) { Globals& G = *now_; (void)c;     Value o_122609 = c[0]; Value c2_122610 = c[1]; 
return (equal(get(o_122609, NM(1460), SITE(202917)), Value(3.0)) ? element(G.AUTUMN_6689, 0.0) : (equal(get(o_122609, NM(1460), SITE(202916)), Value(1.0)) ? TX(18728) : c2_122610));
}
// steeple 191825
Value w23281(const Call& c) { (void)c;     Value p_122653 = c[0]; Value a2_122654 = c[1]; Value y_122655 = c[2]; Value s2_122656 = c[3]; Value t300697 = c[4]; if (t300697.undef()) t300697 = Value(object()); Value o_122657 = t300697; 
(void)({ const Value t300698 = p_122653; ({ const Value t300699[] = {Value((num(a2_122654) - (0.17 * num(s2_122656)))), y_122655, Value((0.34 * num(s2_122656))), Value((1.0 * num(s2_122656))), ({ const Value t300700 = get(o_122657, NM(621), SITE(202937)); truthy(t300700) ? t300700 : TX(16975); }), TX(18738), Value(0.01)}; invoke(t300698, NM(61), SITE(202938), t300699, uint32_t(7)); }); });
(void)({ const Value t300701 = p_122653; ({ const Value t300702[] = {listed({listed({Value((num(a2_122654) - (0.22 * num(s2_122656)))), add(y_122655, Value((1.0 * num(s2_122656))))}), listed({add(a2_122654, Value((0.22 * num(s2_122656)))), add(y_122655, Value((1.0 * num(s2_122656))))}), listed({a2_122654, add(y_122655, Value((1.75 * num(s2_122656))))})}), ({ const Value t300703 = get(o_122657, NM(565), SITE(202939)); truthy(t300703) ? t300703 : TX(18744); }), TX(18745), Value(0.01)}; invoke(t300701, NM(124), SITE(202940), t300702, uint32_t(4)); }); });
(void)({ const Value t300704 = p_122653; ({ const Value t300705[] = {Value((num(a2_122654) - (0.07 * num(s2_122656)))), add(y_122655, Value((0.68 * num(s2_122656)))), Value((0.14 * num(s2_122656))), Value((0.2 * num(s2_122656))), TX(18746), Value(0.0)}; invoke(t300704, NM(61), SITE(202941), t300705, uint32_t(6)); }); });
(void)({ const Value t300706 = p_122653; ({ const Value t300707[] = {listed({listed({a2_122654, add(y_122655, Value((1.75 * num(s2_122656))))}), listed({a2_122654, add(y_122655, Value((1.95 * num(s2_122656))))})}), TX(4161), Value((0.02 * num(s2_122656)))}; invoke(t300706, NM(117), SITE(202942), t300707, uint32_t(3)); }); });
(void)({ const Value t300708 = p_122653; ({ const Value t300709[] = {listed({listed({Value((num(a2_122654) - (0.05 * num(s2_122656)))), add(y_122655, Value((1.87 * num(s2_122656))))}), listed({add(a2_122654, Value((0.05 * num(s2_122656)))), add(y_122655, Value((1.87 * num(s2_122656))))})}), TX(4161), Value((0.02 * num(s2_122656)))}; invoke(t300708, NM(117), SITE(202943), t300709, uint32_t(3)); }); });
return undefined;
}
// now 192413
Value w23389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_122989 = get(get(self, NM(704), SITE(203256)), NM(101), SITE(203257)); Value u_122990 = ({ const Value t301470[] = {Value(((num(get(self, NM(174), SITE(203258))) - num(e_122989)) + 0.5))}; call(G.clamp63_6659, undefined, t301470, uint32_t(1)); });
return (({ Value t301472 = get(self, NM(174), SITE(203260)); less(t301472, Value((num(e_122989) - 0.5)), 0); }) ? get(self, NM(174), SITE(203259)) : Value(({ Value t301471 = add(Value((num(e_122989) - 0.5)), u_122990); (num(t301471) - ((num(u_122990) * num(u_122990)) / 2.0)); })));
}
// function 193070
Value w23540(const Call& c) { (void)c;     Value g_123288 = c[0]; 
return get(g_123288, NM(2168), SITE(204662));
}
// function 194757
Value w23785(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304420 = G.host4_6744; ({ const Value t304421[] = {TX(3009), made(SHAPE(1209), {Value(6.0), Value(1.0)})}; invoke(t304420, NM(2528), SITE(206247), t304421, uint32_t(2)); }); });
}
// function 195293
Value w23871(const Call& c) { Globals& G = *now_; (void)c;     Value a2_123777 = c[0]; const Value t304822 = listOf(c[1]); Value t_123778 = element(t304822, 1.0); 
return add(add(a2_123777, ({ const Value t304823[] = {Value(toStr(t_123778))}; call(G.widthOf_4790, undefined, t304823, uint32_t(1)); })), Value(23.0));
}
// function 195374
Value w23923(const Call& c) { Globals& G = *now_; (void)c;     Value k_123867 = c[0]; 
return Value((!truthy(({ const Value t305096 = listed({TX(5130), TX(178), TX(965), TX(15435)}); ({ const Value t305097[] = {k_123867}; invoke(t305096, NM(443), SITE(206851), t305097, uint32_t(1)); }); })) && !(equal(k_123867, TX(307)) && !equal(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// vols 195399
Value f23934(Value l_123884) { 
return ({ const Value t305183 = ({ const Value t305181 = l_123884; ({ const Value t305182[] = {Value(function(w23935, "", 1, {}, 2))}; invoke(t305181, NM(16), SITE(206932), t305182, uint32_t(1)); }); }); ({ const Value t305184[] = {TX(2)}; invoke(t305183, NM(17), SITE(206933), t305184, uint32_t(1)); }); });
}
// function 195732
Value w24025(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_123997 = c.fn->held_()[0]; const Value code_123996 = c.fn->held_()[1];  Value a2_123999 = c[0]; 
return ({ const bool t305953 = !equal(a2_123999, G.asking_7026); !t305953 ? Value(t305953) : ({ const Value t305951 = ({ const Value t305950[] = {element(m3_123997, a2_123999)}; call(G.codes_5586, undefined, t305950, uint32_t(1)); }); ({ const Value t305952[] = {code_123996}; invoke(t305951, NM(443), SITE(207541), t305952, uint32_t(1)); }); }); });
}
// function 196532
Value w24139(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306314 = G.held5_7119; invoke(t306314, NM(530), SITE(207905), nullptr, uint32_t(0)); });
(void)({ Value t306316; t306316 = ({ const Value t306317 = get(G.tour_7081, NM(4202), SITE(207906)); if (t306317.none()) goto L306315; invoke(t306317, NM(4190), SITE(207907), nullptr, uint32_t(0)); }); L306315: t306316; });
(void)({ const Value t306318[] = {Value(0.0)}; call(G.setGas_6831, undefined, t306318, uint32_t(1)); });
(void)({ const Value t306319[] = {Value(0.0)}; call(G.setBrake_6832, undefined, t306319, uint32_t(1)); });
(void)call(G.aUp_6920, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6941, undefined, nullptr, uint32_t(0));
(void)f6851(Value(false));
(void)({ const Value t306320[] = {Value(false)}; call(G.horn2_6889, undefined, t306320, uint32_t(1)); });
(void)call(G.lampUp_6904, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 197932
Value w24288(const Call& c) { Globals& G = *now_; (void)c;   const Value e_124273 = c.fn->held_()[0];   
return ({ const Value t307019[] = {get(e_124273, NM(235), SITE(208498))}; call(G.take2_7206, undefined, t307019, uint32_t(1)); });
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)f1, "tune.js:8 shiftPoints"},
{(const void*)w89, "traffic.js:26 function"},
{(const void*)f107, "traffic.js:109 rlf"},
{(const void*)f134, "traffic.js:442 ustail"},
{(const void*)f151, "eight.js:6 d"},
{(const void*)f212, "bones.js:87 P15"},
{(const void*)w268, "carart.js:1396 arc"},
{(const void*)w284, "carart.js:1458 function"},
{(const void*)w285, "carart.js:1458 function"},
{(const void*)f385, "townfolk.js:24 apart2"},
{(const void*)f616, "window.js:20 ink2"},
{(const void*)f622, "germanyland.js:81 hut2"}, {(const void*)w622, "germanyland.js:81 hut2"},
{(const void*)w641, "germanyland.js:130 function"},
{(const void*)w664, "bends.js:20 pair"},
{(const void*)f731, "road.js:168 free4"},
{(const void*)w773, "road.js:49 function"},
{(const void*)f867, "roadcars.js:120 paintwork"},
{(const void*)f919, "lampmap.js:16 at19"},
{(const void*)w939, "figure.js:156 function"},
{(const void*)w955, "figure.js:171 function"},
{(const void*)w1033, "figure.js:213 fiddle"},
{(const void*)w1048, "figure.js:215 drum"},
{(const void*)w1076, "fauna.js:182 function"},
{(const void*)w1084, "fauna.js:193 function"},
{(const void*)f1218, "stationkinds.js:155 slabPosts"},
{(const void*)w1398, "stationlocal.js:94 function"},
{(const void*)g1413, "stationlocal.js:109 roll5"}, {(const void*)w1413, "stationlocal.js:109 roll5"},
{(const void*)w1436, "stationlocal.js:123 function"},
{(const void*)g1453, "stationlocal.js:127 function"}, {(const void*)w1453, "stationlocal.js:127 function"},
{(const void*)w1525, "stationwild.js:12 function"},
{(const void*)g1595, "stationwild.js:42 function"}, {(const void*)w1595, "stationwild.js:42 function"},
{(const void*)g1637, "stationwild.js:58 function"}, {(const void*)w1637, "stationwild.js:58 function"},
{(const void*)w1677, "stationrest.js:45 function"},
{(const void*)g1730, "stationrest.js:67 function"}, {(const void*)w1730, "stationrest.js:67 function"},
{(const void*)g1765, "stationmoonrest.js:30 function"}, {(const void*)w1765, "stationmoonrest.js:30 function"},
{(const void*)w1842, "stationmoon.js:20 function"},
{(const void*)g1845, "stationmoon.js:21 function"}, {(const void*)w1845, "stationmoon.js:21 function"},
{(const void*)f2128, "roadpaint.js:33 wide4"},
{(const void*)f2136, "roadpaint.js:42 slabs"},
{(const void*)f2159, "roadpaint.js:66 max13"},
{(const void*)w2357, "roadview.js:491 function"},
{(const void*)w2433, "roadview.js:626 function"},
{(const void*)f2527, "roadview.js:819 touch3"},
{(const void*)f2572, "roadview.js:194 PY"}, {(const void*)w2572, "roadview.js:194 PY"},
{(const void*)w2577, "roadview.js:201 function"},
{(const void*)w2600, "roadview.js:218 get"},
{(const void*)f2627, "roadview.js:311 slipNear"},
{(const void*)f2762, "nevadaview.js:81 r4"},
{(const void*)f2776, "nevadaview.js:107 footAt2"},
{(const void*)f2868, "nevadaland.js:127 skyline2"},
{(const void*)w2886, "nevadaland.js:156 function"},
{(const void*)w2904, "nevadaland.js:180 function"},
{(const void*)f2959, "nevadacity.js:160 h4"},
{(const void*)f3047, "stalls.js:41 basket2"},
{(const void*)w3078, "asiaview.js:101 function"},
{(const void*)f3143, "asiaview.js:428 at19"},
{(const void*)f3213, "africaplaces.js:40 snowcaps"},
{(const void*)w3246, "africaplaces.js:108 function"},
{(const void*)f3296, "floridaview.js:314 fronts11"}, {(const void*)w3296, "floridaview.js:314 fronts11"},
{(const void*)w3368, "grains.js:7 much2"},
{(const void*)f3373, "moonlock.js:38 stepLocks"}, {(const void*)w3373, "moonlock.js:38 stepLocks"},
{(const void*)f3562, "mooncity.js:197 warmUp"},
{(const void*)f3698, "dreamview.js:30 hi"},
{(const void*)f3773, "japankit.js:170 high4"},
{(const void*)w3805, "japantokyo.js:58 function"},
{(const void*)w3864, "japantokyo.js:167 function"},
{(const void*)f3871, "japantokyo.js:176 strip6"},
{(const void*)f3916, "japantowns.js:15 temple"},
{(const void*)w4020, "japanview.js:12 function"},
{(const void*)f4026, "stamps.js:73 sum5"},
{(const void*)f4121, "earth.js:55 put4"},
{(const void*)w4184, "earth.js:101 function"},
{(const void*)w4248, "stand.js:13 function"},
{(const void*)w4296, "sown.js:51 function"},
{(const void*)w4479, "sites.js:337 g"},
{(const void*)f4514, "mend.js:25 t"},
{(const void*)w4706, "form3.js:190 function"},
{(const void*)f4713, "form3.js:201 Y"},
{(const void*)w4976, "wetland.js:24 function"},
{(const void*)w5036, "skin.js:29 function"},
{(const void*)f5038, "skin.js:30 fade"},
{(const void*)f5075, "solid.js:23 plain10"},
{(const void*)w5262, "solid.js:163 function"},
{(const void*)f5315, "rear.js:19 rearOf"},
{(const void*)w5319, "rear.js:30 function"},
{(const void*)w5338, "rear.js:74 function"},
{(const void*)w5347, "fork.js:16 function"},
{(const void*)f5480, "board.js:48 W9"},
{(const void*)w5514, "board.js:132 function"},
{(const void*)f5541, "retuned.js:40 W9"},
{(const void*)f5595, "builder.js:14 here3"},
{(const void*)w5633, "builder.js:51 function"},
{(const void*)f5658, "builder.js:135 shelfGroup"}, {(const void*)w5658, "builder.js:135 shelfGroup"},
{(const void*)w5660, "builder.js:135 function"},
{(const void*)w5705, "story.js:588 standing"},
{(const void*)f5778, "career.js:268 R6"},
{(const void*)f5819, "career.js:404 within4"},
{(const void*)f5900, "career.js:750 simOf"}, {(const void*)w5900, "career.js:750 simOf"},
{(const void*)w5956, "career.js:904 function"},
{(const void*)f5963, "career.js:927 today2"},
{(const void*)f6108, "shopway.js:5 man"}, {(const void*)w6108, "shopway.js:5 man"},
{(const void*)w6132, "shopunder.js:39 function"},
{(const void*)w6210, "shopollie.js:141 at"},
{(const void*)f6232, "shopdrive.js:34 hang3"},
{(const void*)w6234, "shopdrive.js:36 function"},
{(const void*)w6263, "shopdrive.js:49 function"},
{(const void*)w6277, "shophome.js:50 function"},
{(const void*)f6411, "shopshed.js:197 stops"}, {(const void*)w6411, "shopshed.js:197 stops"},
{(const void*)w6506, "shopshed.js:287 function"},
{(const void*)f6597, "shopacts.js:80 blower"}, {(const void*)w6597, "shopacts.js:80 blower"},
{(const void*)w6653, "shoplife.js:72 function"},
{(const void*)w6681, "shopdeal.js:68 function"},
{(const void*)w6686, "shopdeal.js:77 function"},
{(const void*)f6784, "storyart.js:153 CRASH"},
{(const void*)f6851, "main.js:230 spray2"},
{(const void*)w6948, "units.js:18 v"},
{(const void*)w6966, "draw.js:18 step"},
{(const void*)w6980, "draw.js:65 layer"},
{(const void*)w6989, "draw.js:95 clear"},
{(const void*)w7060, "draw.js:239 berth"},
{(const void*)f7155, "dials2.js:12 mph"},
{(const void*)w7377, "dials.js:77 disc"},
{(const void*)w7472, "dials.js:232 back"},
{(const void*)w7489, "dials.js:288 X"},
{(const void*)w7545, "dials.js:392 back"},
{(const void*)w7555, "dials.js:407 cell"},
{(const void*)w7664, "clocks.js:7 css"},
{(const void*)w7707, "clocks.js:121 function"},
{(const void*)w7829, "report.js:40 line"},
{(const void*)w7940, "shelter.js:18 den"},
{(const void*)w7968, "paint.js:86 draw"},
{(const void*)w8038, "threewheel.js:23 lamps"},
{(const void*)w8261, "traffic.js:374 nose"},
{(const void*)w8272, "traffic.js:410 back"},
{(const void*)w8329, "traffic.js:500 back"},
{(const void*)w8356, "traffic.js:545 flat2"},
{(const void*)w8481, "eight.js:271 bonnet"},
{(const void*)w8516, "eight.js:631 dash"},
{(const void*)w8664, "carart.js:1486 function"},
{(const void*)f8712, "young.js:16 t"},
{(const void*)w8718, "young.js:22 function"},
{(const void*)w8836, "bikes.js:525 front"},
{(const void*)w9026, "cars3.js:214 draw"},
{(const void*)w9114, "groupc.js:74 draw"},
{(const void*)w9262, "room.js:74 function"},
{(const void*)w9305, "eight.js:83 door"},
{(const void*)w9364, "blades.js:47 fits3"},
{(const void*)w9374, "peoples.js:21 kh"},
{(const void*)w9490, "townside.js:76 edge7"},
{(const void*)w9648, "germanchurches.js:17 function"},
{(const void*)w9659, "germanchurches.js:40 function"},
{(const void*)w9752, "pumproofs.js:39 topAhead"},
{(const void*)w9879, "alpsview.js:78 skislope"},
{(const void*)w9921, "alpsview.js:144 sledge"},
{(const void*)w9929, "alpsview.js:151 band"},
{(const void*)w10040, "germanyland.js:6 port"},
{(const void*)w10081, "germanyland.js:59 quay"},
{(const void*)w10175, "germanylittles.js:45 whitegate"},
{(const void*)w10268, "meadow.js:10 function"},
{(const void*)w10354, "roadhorn.js:16 rnd"},
{(const void*)w10383, "roadkit.js:9 kitAt"},
{(const void*)w10435, "roadfast.js:81 drop4"},
{(const void*)w10662, "traffic.js:37 room"},
{(const void*)w10704, "traffic.js:143 halt"},
{(const void*)w10747, "roadage.js:44 lost"},
{(const void*)w10777, "roadage.js:76 function"},
{(const void*)w10807, "roadage.js:109 function"},
{(const void*)w10819, "roadage.js:130 function"},
{(const void*)w10826, "roadage.js:146 dab"},
{(const void*)w10889, "figure.js:36 crouch"},
{(const void*)w10931, "figure.js:79 shove"},
{(const void*)w10947, "figure.js:95 write"},
{(const void*)w10951, "figure.js:99 wai"},
{(const void*)w10953, "figure.js:101 cradle"},
{(const void*)w11230, "roadstop.js:48 r"},
{(const void*)w11280, "roadstop.js:168 function"},
{(const void*)w11288, "roadstop.js:188 merge"},
{(const void*)w11339, "stationwild.js:4 door"},
{(const void*)g11457, "stationplays.js:129 function"}, {(const void*)w11457, "stationplays.js:129 function"},
{(const void*)w11480, "stationlife.js:46 moved"},
{(const void*)w11697, "stationlife.js:267 siren"},
{(const void*)w11831, "shopthings.js:1 stand"},
{(const void*)w11858, "cloudpaint.js:83 cbs"},
{(const void*)w11885, "cloudpaint.js:176 fog"},
{(const void*)w11891, "cloudpaint.js:186 as"},
{(const void*)w11910, "skylight.js:14 DOM7"},
{(const void*)f11996, "weather.js:209 edge7"},
{(const void*)w12118, "weatherview.js:83 function"},
{(const void*)w12162, "shopthings.js:18 field"},
{(const void*)w12235, "shopthings.js:118 function"},
{(const void*)w12249, "shopthings.js:131 mouse"},
{(const void*)w12405, "light.js:21 tintOf"},
{(const void*)w12438, "stills.js:10 under5"},
{(const void*)w12450, "roadview.js:41 function"},
{(const void*)w12580, "alpssights.js:91 function"},
{(const void*)w12636, "alpsvillage.js:72 apres"},
{(const void*)w12727, "alpslittles.js:4 warm6"},
{(const void*)w12763, "alpslittles.js:58 function"},
{(const void*)w12838, "nevadaview.js:32 ocotillo"},
{(const void*)w12843, "nevadaview.js:37 head4"},
{(const void*)w12897, "nevadaview.js:227 giant"},
{(const void*)w12911, "nevadaview.js:241 function"},
{(const void*)w12989, "nevadaland.js:7 cone3"},
{(const void*)w13058, "nevadaregions.js:6 dusk3"},
{(const void*)w13066, "nevadaregions.js:8 function"},
{(const void*)w13207, "nevadasights.js:112 function"},
{(const void*)w13292, "nevadalittles.js:44 lowjets"},
{(const void*)w13346, "nevadalittles.js:114 leafpeepers"},
{(const void*)w13393, "nevadalittles.js:168 cranes"},
{(const void*)w13399, "nevadalittles.js:175 horses"},
{(const void*)w13473, "nevadacity.js:145 behind3"},
{(const void*)w13571, "africahouses.js:58 roofbags"},
{(const void*)w13612, "africalittles.js:44 each"},
{(const void*)w13643, "africalittles.js:68 function"},
{(const void*)w13719, "africaview.js:45 domes"},
{(const void*)w13769, "africaview.js:154 function"},
{(const void*)f13779, "stalls.js:9 X"},
{(const void*)w13890, "asiaview.js:17 text"},
{(const void*)f13915, "asiaview.js:49 X"},
{(const void*)w14078, "asiaview.js:468 S13"},
{(const void*)w14085, "asiaplaces.js:16 toddy"},
{(const void*)w14231, "africaplaces.js:134 function"},
{(const void*)w14232, "africaplaces.js:136 bowl"},
{(const void*)w14261, "africaplaces.js:166 function"},
{(const void*)w14295, "africaplaces.js:209 runners"},
{(const void*)w14381, "africa.js:169 dry"},
{(const void*)w14443, "asiabazaar.js:66 phsar"},
{(const void*)w14558, "floridaview.js:142 X"},
{(const void*)w14582, "floridaview.js:173 reeflight"},
{(const void*)w14616, "floridaview.js:213 conchbar"},
{(const void*)w14627, "floridaview.js:228 function"},
{(const void*)w14645, "floridaview.js:246 photographer"},
{(const void*)w14708, "floridaplaces.js:9 doyOf2"},
{(const void*)w14714, "floridaplaces.js:14 glass2"},
{(const void*)w14766, "floridaplaces.js:174 grandhotel"},
{(const void*)w14818, "floridaplaces.js:224 function"},
{(const void*)w15082, "moontown.js:9 function"},
{(const void*)w15128, "moontown.js:67 shed"},
{(const void*)w15257, "moonsky.js:62 dot2"},
{(const void*)w15333, "moonsights.js:56 picnic"},
{(const void*)w15352, "moonstation.js:64 rock"},
{(const void*)w15416, "dreamview.js:125 greenhouse"},
{(const void*)w15465, "japankit.js:10 function"},
{(const void*)w15510, "japankit.js:82 chochin"},
{(const void*)w15731, "japanlittles.js:18 function"},
{(const void*)w15868, "japancars.js:38 function"},
{(const void*)w15883, "japanview.js:38 draw"},
{(const void*)w15941, "track.js:16 grow"},
{(const void*)w15959, "track.js:56 near_"},
{(const void*)w16111, "roofs.js:58 family"},
{(const void*)f16179, "rails.js:34 D11"},
{(const void*)w16227, "sites.js:22 at"},
{(const void*)w16271, "sites.js:78 ball"},
{(const void*)f16356, "sites.js:214 free4"},
{(const void*)w16365, "sites.js:229 function"},
{(const void*)f16443, "close.js:19 see3"}, {(const void*)w16443, "close.js:19 see3"},
{(const void*)f16576, "moon.js:126 stopNear"}, {(const void*)w16576, "moon.js:126 stopNear"},
{(const void*)f16602, "moon.js:139 off3"},
{(const void*)w16603, "moon.js:139 function"},
{(const void*)w16673, "moon.js:167 bridge"},
{(const void*)w16697, "moon.js:192 step"},
{(const void*)w16719, "moon.js:224 F6"},
{(const void*)w16886, "wetland.js:8 levelOf"},
{(const void*)w16959, "scene.js:137 bankAt"},
{(const void*)f17318, "pen.js:50 e"},
{(const void*)w17427, "mirror.js:5 hear"},
{(const void*)w17505, "moonview.js:44 constructor"},
{(const void*)w17536, "moonview.js:99 veils"},
{(const void*)w17564, "sunmap.js:8 constructor"},
{(const void*)f17633, "fall.js:38 h4"},
{(const void*)w17763, "view.js:167 function"},
{(const void*)w17869, "glass.js:98 line10"},
{(const void*)w17876, "crash.js:1 pane"},
{(const void*)w17927, "scene.js:147 pickup"},
{(const void*)w17937, "scene.js:161 plan"},
{(const void*)w17940, "scene.js:181 blend"},
{(const void*)w17958, "scene.js:268 constructor"},
{(const void*)w17966, "scene.js:288 x0"},
{(const void*)w18011, "scene.js:482 doused"},
{(const void*)f18023, "scene.js:543 face7"},
{(const void*)w18064, "scene.js:666 function"},
{(const void*)w18090, "crash.js:78 thrown"},
{(const void*)w18126, "ride.js:21 up"},
{(const void*)w18246, "profile.js:18 copy"},
{(const void*)w18369, "wheel.js:22 give"},
{(const void*)w18398, "rivals.js:39 mayRace"},
{(const void*)w18412, "rivals.js:77 step"},
{(const void*)w18443, "eveningroad.js:16 both"},
{(const void*)w18475, "evening.js:49 words"},
{(const void*)w18577, "crowd.js:256 function"},
{(const void*)w18655, "surroundlife.js:54 function"},
{(const void*)w18693, "surroundlife.js:94 function"},
{(const void*)w18795, "surroundlife.js:199 function"},
{(const void*)w18820, "surroundlife.js:210 function"},
{(const void*)w18875, "surround.js:75 function"},
{(const void*)w18919, "surround.js:121 function"},
{(const void*)w18934, "surround.js:137 function"},
{(const void*)w18943, "surround.js:147 function"},
{(const void*)w18990, "surround.js:186 near"},
{(const void*)w19115, "station.js:138 cue"},
{(const void*)w19236, "announcer.js:64 function"},
{(const void*)w19298, "announcer.js:117 idle"},
{(const void*)w19317, "stage.js:24 function"},
{(const void*)w19355, "stage.js:119 function"},
{(const void*)w19380, "stage.js:167 pane"},
{(const void*)w19393, "venue.js:34 id"},
{(const void*)w19462, "venue.js:127 function"},
{(const void*)w19472, "venue.js:147 function"},
{(const void*)w19555, "roaddock.js:23 ask"},
{(const void*)w19723, "tour.js:94 walk"},
{(const void*)w19751, "tour.js:191 shine"},
{(const void*)w19770, "tour.js:237 car"},
{(const void*)w19815, "tour.js:304 function"},
{(const void*)w19830, "tilt.js:17 step"},
{(const void*)w19967, "track.js:25 room"},
{(const void*)w20035, "retuned.js:35 listsOf"},
{(const void*)w20182, "story.js:275 only"},
{(const void*)w20337, "careerroad.js:15 clamp39"},
{(const void*)w20360, "career.js:81 the"},
{(const void*)w20536, "career.js:491 text"},
{(const void*)w20544, "career.js:493 title"},
{(const void*)w20559, "career.js:498 ok"},
{(const void*)w20595, "career.js:505 ok"},
{(const void*)w20665, "career.js:597 function"},
{(const void*)w20740, "career.js:729 function"},
{(const void*)w20894, "career.js:1047 function"},
{(const void*)w20954, "careerrun.js:19 run"},
{(const void*)w21098, "shopmarta.js:32 function"},
{(const void*)w21141, "shopway.js:25 end"},
{(const void*)w21255, "shopollie.js:108 function"},
{(const void*)w21305, "shopollie.js:180 at"},
{(const void*)w21310, "shopollie.js:181 function"},
{(const void*)w21445, "shophome.js:29 trestle"},
{(const void*)w21694, "shoppaint.js:5 on8"},
{(const void*)w21734, "shoplife.js:16 long2"},
{(const void*)w21760, "shoplife.js:25 function"},
{(const void*)w21762, "shoplife.js:25 function"},
{(const void*)w21805, "shoplife.js:38 function"},
{(const void*)w21832, "shoplife.js:47 function"},
{(const void*)w21853, "shoplife.js:56 function"},
{(const void*)w21902, "shopsound.js:25 open"},
{(const void*)w21935, "shopsound.js:67 silence"},
{(const void*)w22019, "shop.js:93 function"},
{(const void*)w22023, "shop.js:101 still"},
{(const void*)w22109, "shopdeal.js:47 back"},
{(const void*)w22133, "shopdeal.js:83 over23"},
{(const void*)w22172, "shopbig.js:65 play"},
{(const void*)w22201, "shopfilm.js:46 frame"},
{(const void*)w22220, "firstplaces.js:17 pools4"},
{(const void*)w22261, "firstplaces.js:103 spots"},
{(const void*)w22289, "firstplaces.js:142 cam"},
{(const void*)f22357, "firstevening.js:112 at19"},
{(const void*)w22406, "firstevening.js:179 function"},
{(const void*)w22621, "weekcard.js:114 live"},
{(const void*)w22717, "weekcard.js:178 function"},
{(const void*)w22731, "weekcard.js:186 function"},
{(const void*)w22779, "storyart.js:26 rail2"},
{(const void*)w22835, "storyart.js:78 function"},
{(const void*)w22838, "storyart.js:79 over"},
{(const void*)w22839, "storyart.js:81 bike2"},
{(const void*)w22989, "storyart.js:160 function"},
{(const void*)w23047, "storyart.js:189 function"},
{(const void*)w23057, "storyart.js:191 function"},
{(const void*)w23095, "storyart.js:205 function"},
{(const void*)w23205, "storyview.js:33 put"},
{(const void*)w23237, "roadpages.js:22 course"},
{(const void*)w23241, "roadpages.js:27 field"},
{(const void*)w23266, "roadpages.js:51 shifting"},
{(const void*)w23274, "roadcards.js:22 sky2"},
{(const void*)w23276, "roadcards.js:24 leaves5"},
{(const void*)w23281, "roadcards.js:29 steeple"},
{(const void*)w23389, "roadcards.js:113 now"},
{(const void*)w23540, "careerview.js:210 function"},
{(const void*)w23785, "main.js:302 function"},
{(const void*)w23871, "main.js:390 function"},
{(const void*)w23923, "main.js:426 function"},
{(const void*)f23934, "main.js:432 vols"},
{(const void*)w24025, "main.js:501 function"},
{(const void*)w24139, "main.js:605 function"},
{(const void*)w24288, "makerwork.js:5 function"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
