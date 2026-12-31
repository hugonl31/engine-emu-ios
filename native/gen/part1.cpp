#include "game.hpp"
// metroAt 9775
Value f67(Value a2_7839, Value b_7840, Value k_7841, Value time_7842) { Globals& G = *now_; 
double T5_7843 = 118.0; double u_7844 = Jmod((Jmod(num(add(time_7842, Value((num(k_7841) * 53.0)))), T5_7843) + T5_7843), T5_7843); double dir_7845 = (truthy(k_7841) ? (-1.0) : 1.0); double full_7846 = ({ Value t654 = get(G.METRO_367, NM(186), SITE(527)); (num(t654) * num(get(G.METRO_367, NM(187), SITE(528)))); }); double p_7847 = ({ double t657 = (num(({ const Value t655[] = {Value(u_7844), Value(0.0), Value(40.0)}; call(G.ease_227, undefined, t655, uint32_t(3)); })) * 0.5); (t657 + (num(({ const Value t656[] = {Value(u_7844), Value(62.0), Value(104.0)}; call(G.ease_227, undefined, t656, uint32_t(3)); })) * 0.5)); }); double way3_7848 = (p_7847 * ((num(b_7840) - num(a2_7839)) + full_7846));
return ((u_7844 > 106.0) ? null : made(SHAPE(14), {Value(dir_7845), Value(((dir_7845 > 0.0) ? (num(add(add(a2_7839, Value(20.0)), Value(way3_7848))) - full_7846) : ((num(b_7840) - 20.0) - way3_7848))), (truthy(k_7841) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// at15 10746
Value f150(Value g_8453, double u_8454) { Globals& G = *now_; 
double j_8455 = ({ double t1438 = (num(lengthOf(g_8453, SITE(951))) - 2.0); Jmin(t1438, double(i32((u_8454 * (num(lengthOf(g_8453, SITE(952))) - 1.0))) | i32(0.0))); }); double v_8456 = ((u_8454 * (num(lengthOf(g_8453, SITE(953))) - 1.0)) - j_8455);
return listed({({ const Value t1439[] = {element(element(g_8453, j_8455), 0.0), element(element(g_8453, (j_8455 + 1.0)), 0.0), Value(v_8456)}; call(G.mix3_225, undefined, t1439, uint32_t(3)); }), ({ const Value t1440[] = {element(element(g_8453, j_8455), 1.0), element(element(g_8453, (j_8455 + 1.0)), 1.0), Value(v_8456)}; call(G.mix3_225, undefined, t1440, uint32_t(3)); })});
}
// hold 11646
Value f181(Value K_8777, Value H6_8778, Value far7_8779, Value y02_8780, double keep4_8781, Value own9_8782, Value id_8783) { Globals& G = *now_; 
if ((keep4_8781 <= 0.04)) {
return undefined;
}
const Value t2081 = K_8777; needObject(t2081); Value c2_8784 = get(t2081, NM(154), SITE(1382)); Value css12_8785 = get(t2081, NM(248), SITE(1383)); Value mixc17_8786 = get(t2081, NM(249), SITE(1384)); Value L3_8787 = get(t2081, NM(186), SITE(1385)); Value PY_8788 = get(t2081, NM(312), SITE(1386)); Value box10_8789 = get(t2081, NM(107), SITE(1387)); Value right_8790 = get(t2081, NM(315), SITE(1388)); Value f3_8791 = get(t2081, NM(196), SITE(1389)); Value dz_8792 = get(t2081, NM(300), SITE(1390)); Value time_8793 = get(t2081, NM(148), SITE(1391)); Value land2_8794 = get(t2081, NM(78), SITE(1392)); Value rough_8795 = ({ const Value t2082[] = {K_8777}; call(G.roughOf_483, undefined, t2082, uint32_t(1)); });
for (Walk t2083(get(land2_8794, NM(344), SITE(1393))); t2083.next();) { Value R4_8796 = t2083.now();
{
if (((!truthy(R4_8796) || ({ Value t2084 = get(R4_8796, NM(133), SITE(1394)); less(t2084, Value((num(far7_8779) * 1.02)), 2); })) || less(get(R4_8796, NM(133), SITE(1395)), Value(16000.0), 1))) {
continue;
}
double base10_8797 = (2.0 * num(({ const Value t2085[] = {H6_8778, get(R4_8796, NM(133), SITE(1396))}; call(PY_8788, undefined, t2085, uint32_t(2)); }))); double grow3_8798 = (1.0 + (0.5 * num(rough_8795))); double shake_8799 = (num(rough_8795) * 1.6);
(void)({ const Value t2086 = c2_8784; invoke(t2086, NM(174), SITE(1397), nullptr, uint32_t(0)); });
(void)({ const Value t2087 = c2_8784; ({ const Value t2088[] = {Value((num(get(box10_8789, NM(7), SITE(1398))) - 4.0)), Value((num(y02_8780) - 2.0))}; invoke(t2087, NM(181), SITE(1399), t2088, uint32_t(2)); }); });
{ double i_8800 = 0.0;
for (; ({ double t2090 = i_8800; less(Value(t2090), get(R4_8796, NM(187), SITE(1400)), 0); }); (i_8800 = (i_8800 + 1.0))) {
{
Value x_8801 = ({ Value t2092 = get(R4_8796, NM(237), SITE(1401)); add(t2092, Value(({ double t2091 = i_8800; (t2091 * num(get(R4_8796, NM(345), SITE(1402)))); }))); }); double y_8802 = ({ double t2095 = (base10_8797 - num(({ Value t2093 = get(R4_8796, NM(256), SITE(1403)); element(t2093, i_8800); }))); (t2095 + (truthy(get(R4_8796, NM(276), SITE(1406))) ? ({ double t2094 = (num(get(R4_8796, NM(276), SITE(1404))) * num(f3_8791)); (t2094 / num(add(get(R4_8796, NM(133), SITE(1405)), dz_8792))); }) : 0.0)); });
(void)({ const Value t2096 = c2_8784; ({ const Value t2097[] = {x_8801, Value(({ double t2102 = (num(y02_8780) - 2.0); Jmax(t2102, num(({ Value t2101 = add(y02_8780, Value(((y_8802 - num(y02_8780)) * grow3_8798))); add(t2101, Value((truthy(shake_8799) ? (shake_8799 * num(({ const Value t2098[] = {id_8783, Value(3111.0), Value(({ double t2100 = (num(({ Value t2099 = get(R4_8796, NM(346), SITE(1407)); add(t2099, Value(i_8800)); })) * 1.7); (t2100 + (num(time_8793) * 0.8)); }))}; call(G.noise_229, undefined, t2098, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t2096, NM(180), SITE(1408), t2097, uint32_t(2)); }); });
}
} }
(void)({ const Value t2103 = c2_8784; ({ const Value t2104[] = {add(right_8790, Value(4.0)), Value((num(y02_8780) - 2.0))}; invoke(t2103, NM(180), SITE(1409), t2104, uint32_t(2)); }); });
(void)({ const Value t2105 = c2_8784; invoke(t2105, NM(179), SITE(1410), nullptr, uint32_t(0)); });
(void)({ const Value t2109 = ({ const Value t2106[] = {({ const Value t2107[] = {get(R4_8796, NM(188), SITE(1411)), ({ const Value t2108[] = {get(L3_8787, NM(78), SITE(1412)), own9_8782, get(L3_8787, NM(278), SITE(1413))}; call(mixc17_8786, undefined, t2108, uint32_t(3)); }), Value(0.3)}; call(mixc17_8786, undefined, t2107, uint32_t(3)); }), Value(keep4_8781)}; call(css12_8785, undefined, t2106, uint32_t(2)); }); set(c2_8784, NM(25), t2109, SITE(1414)); t2109; });
(void)({ const Value t2110 = c2_8784; invoke(t2110, NM(176), SITE(1415), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 12382
Value w212(const Call& c) { (void)c;   const Value d_9065 = c.fn->held_()[0];  Value v_9089 = c[0]; 
return Value((num(v_9089) * (truthy(d_9065) ? 0.8 : 0.98)));
}
// modern 12952
Value f228(Value P15_9197, double a2_9198, double w_9199, double h4_9200, double i_9201, Value m3_9202, Value shops_9203) { 
Value q2_9205 = ({ Value t2911 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t2911, double(i32((num(f229(1.0, i_9201)) * 5.0)) | i32(0.0))); }); double g_9206 = (truthy(shops_9203) ? 3.8 : 1.0); double fl_9207 = Jmax(1.0, std::floor(((h4_9200 - g_9206) / 2.72))); double up6_9208 = (((h4_9200 - g_9206) - 0.3) / fl_9207); double n3_9209 = Jmax(2.0, Jround((w_9199 / 2.6)));
(void)({ const Value t2912 = P15_9197; ({ const Value t2913[] = {Value(a2_9198), Value((-1.0)), Value(w_9199), Value((h4_9200 + 1.0)), q2_9205}; invoke(t2912, NM(107), SITE(1891), t2913, uint32_t(5)); }); });
(void)({ const Value t2914 = P15_9197; ({ const Value t2915[] = {Value((a2_9198 - 0.3)), Value(h4_9200), Value((w_9199 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t2914, NM(107), SITE(1892), t2915, uint32_t(5)); }); });
if (less(f229(2.0, i_9201), Value(0.4), 0)) {
(void)({ const Value t2916 = P15_9197; ({ const Value t2917[] = {Value((a2_9198 + (w_9199 * 0.2))), Value((h4_9200 + 0.4)), Value((w_9199 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t2916, NM(107), SITE(1893), t2917, uint32_t(5)); }); });
}
if ((less(m3_9202, Value(3.0), 1) && less(f229(3.0, i_9201), Value(0.5), 0))) {
(void)({ const Value t2918 = P15_9197; ({ const Value t2919[] = {Value((a2_9198 + (w_9199 * 0.42))), Value(g_9206), Value((w_9199 * 0.16)), Value((h4_9200 - g_9206)), ({ const Value t2920 = q2_9205; ({ const Value t2921[] = {Value(function(w230, "", 1, {}, 2))}; invoke(t2920, NM(16), SITE(1894), t2921, uint32_t(1)); }); }), Value(false)}; invoke(t2918, NM(107), SITE(1895), t2919, uint32_t(6)); }); });
}
(void)({ const Value t2922 = P15_9197; ({ const Value t2923[] = {Value((a2_9198 + 0.7)), Value((g_9206 + 0.7)), Value(n3_9209), Value(fl_9207), Value(((w_9199 - 1.0) / n3_9209)), Value(up6_9208), Value(1.5), Value(1.5), Value(((i_9201 * 3.0) + 5.0)), (less(m3_9202, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t2922, NM(269), SITE(1896), t2923, uint32_t(10)); }); });
if ((less(m3_9202, Value(3.0), 1) && less(f229(4.0, i_9201), Value(0.45), 0))) {
{ double f3_9212 = 0.0;
for (; (f3_9212 < fl_9207); (f3_9212 = (f3_9212 + 1.0))) {
(void)({ const Value t2925 = P15_9197; ({ const Value t2926[] = {Value((a2_9198 + 0.4)), Value(((g_9206 + 0.35) + (f3_9212 * up6_9208))), Value((((w_9199 - 1.0) / n3_9209) + 2.1)), Value(0.95), ({ Value t2927 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t2927, double(i32((num(f229(5.0, i_9201)) * 3.0)) | i32(0.0))); })}; invoke(t2925, NM(107), SITE(1897), t2926, uint32_t(5)); }); });
} }
}
return undefined;
}
// man4 15858
Value f270(double x_9556, double q2_9557, double up6_9558, Value P15_9521, Value a2_9522, Value b_9523, Value seed2_9527, Value K_9520, Value L3_9529, double on13_9531) { Globals& G = *now_; if (missing(up6_9558)) up6_9558 = 0.5; 
double t_9559 = (1.6 + (0.16 * num(f265(q2_9557, 3.0, seed2_9527)))); double y_9560 = (-0.35);
(void)({ Value t3875; t3875 = ({ const Value t3876 = P15_9521; const Value t3877 = get(t3876, NM(246), SITE(2478)); if (t3877.none()) goto L3874; ({ const Value t3878[] = {add(a2_9522, Value(x_9556)), add(add(b_9523, Value(y_9560)), Value(t_9559)), Value(0.125), f266(G.SKIN2_665, up6_9558, K_9520, L3_9529, on13_9531), Value(false)}; call(t3877, t3876, t3878, uint32_t(5)); }); }); L3874: t3875; });
if (!truthy(get(P15_9521, NM(246), SITE(2479)))) {
(void)f269((x_9556 - 0.11), ((y_9560 + t_9559) - 0.12), Value(0.22), 0.24, G.SKIN2_665, up6_9558, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531);
}
(void)f269((x_9556 - 0.22), (y_9560 + 0.72), Value(0.44), (t_9559 - 0.88), ({ Value t3879 = G.CLOTH_661; element(t3879, double(i32((num(f265(q2_9557, 4.0, seed2_9527)) * 6.0)) | i32(0.0))); }), up6_9558, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531);
(void)f269((x_9556 - 0.16), Jmax(0.0, y_9560), Value(0.32), (0.72 - Jmax(0.0, (-y_9560))), G.DARK3_664, up6_9558, P15_9521, a2_9522, b_9523, K_9520, L3_9529, on13_9531);
return undefined;
}
// function 20066
Value w340(const Call& c) { (void)c;   Box* a2_10122 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_10125 = c[0]; 
return Value((({ Value t5112 = add(a2_10122->v, Value(900.0)); less(t5112, element(t_10125, 0.0), 1); }) && ({ double t5113 = (num(a2_10122->v) - 900.0); less(Value(t5113), element(t_10125, 1.0), 0); })));
}
// function 20198
Value w364(const Call& c) { (void)c;   const Value out10_9928 = c.fn->held_()[0]; const Value L3_9925 = c.fn->held_()[1]; const Value zones_9980 = c.fn->held_()[2];  Value q2_10200 = c[0]; Value i_10201 = c[1]; 
if ((equal(get(q2_10200, NM(64), SITE(3259)), TX(217)) || equal(get(q2_10200, NM(64), SITE(3260)), TX(28)))) {
(void)({ Value t5162 = get(q2_10200, NM(7), SITE(3261)); f363(t5162, ({ const Value t5161 = ({ Value t5158; t5158 = ({ const Value t5160 = ({ Value t5159 = get(out10_9928, NM(481), SITE(3262)); element(t5159, add(i_10201, Value(1.0))); }); if (t5160.none()) goto L5157; get(t5160, NM(7), SITE(3263)); }); L5157: t5158; }); !t5161.none() ? t5161 : L3_9925; }), 80.0, zones_9980); });
}
return undefined;
}
// room8 19851
double f398(Value c2_10310, Box* REG_9856) { 
Value R4_10311 = element(REG_9856->v, get(c2_10310, NM(114), SITE(3395)));
return (truthy(get(R4_10311, NM(433), SITE(3400))) ? 1000000000.0 : ({ double t5321 = ((num((truthy(get(R4_10311, NM(430), SITE(3398))) ? Value(Jmin(num(get(R4_10311, NM(303), SITE(3396))), 4.5)) : get(R4_10311, NM(303), SITE(3397)))) / 100.0) * 0.7); (t5321 * Jmax(200.0, (num(get(c2_10310, NM(186), SITE(3399))) - 1300.0))); }));
}
// function 31106
Value w802(const Call& c) { (void)c;   const Value a2_12761 = c.fn->held_()[0]; const Value H6_12760 = c.fn->held_()[1];  Value __12787 = c[0]; Value e_12788 = c[1]; 
return listed({listed({add(a2_12761, Value((num(add(e_12788, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_12761, Value((num(add(e_12788, Value(1.0))) * 1.4))), H6_12760})});
}
// function 31277
Value w819(const Call& c) { (void)c;   const Value x_12876 = c.fn->held_()[0]; const Value w_12878 = c.fn->held_()[1]; const Value m3_12880 = c.fn->held_()[2]; const Value y_12877 = c.fn->held_()[3]; const Value h4_12879 = c.fn->held_()[4];  Value __12881 = c[0]; Value e_12882 = c[1]; 
return listed({listed({add(x_12876, Value(((num(add(e_12882, Value(1.0))) * num(w_12878)) / num(m3_12880)))), y_12877}), listed({add(x_12876, Value(((num(add(e_12882, Value(1.0))) * num(w_12878)) / num(m3_12880)))), add(y_12877, h4_12879)})});
}
// shopBack 31866
Value f839(Value K_13007, Value i_13008) { Globals& G = *now_; 
const Value t13353 = K_13007; needObject(t13353); Value c2_13009 = get(t13353, NM(154), SITE(8655)); Value world_13010 = get(t13353, NM(144), SITE(8656)); Value css12_13011 = get(t13353, NM(248), SITE(8657)); Value mixc17_13012 = get(t13353, NM(249), SITE(8658)); Value L3_13013 = get(t13353, NM(186), SITE(8659)); Value PX_13014 = get(t13353, NM(311), SITE(8660)); Value PY_13015 = get(t13353, NM(312), SITE(8661)); Value X02_13016 = get(t13353, NM(142), SITE(8662)); Value X12_13017 = get(t13353, NM(143), SITE(8663)); Value line8_13018 = get(t13353, NM(48), SITE(8664)); Value white2_13019 = get(t13353, NM(347), SITE(8665)); double a2_13020 = Jmax((({ Value t13354 = get(i_13008, NM(77), SITE(8666)); (num(t13354) - num(get(G.STOP_774, NM(125), SITE(8667)))); }) - 30.0), num(X02_13016)); double b_13021 = Jmin(num(add(({ Value t13355 = get(i_13008, NM(77), SITE(8668)); add(t13355, get(G.STOP_774, NM(125), SITE(8669))); }), Value(30.0))), num(X12_13017));
if ((b_13021 <= a2_13020)) {
return undefined;
}
Value XS_13022 = ({ const Value t13356 = K_13007; ({ const Value t13357[] = {Value(a2_13020), Value(b_13021), Value(3.0)}; invoke(t13356, NM(383), SITE(8670), t13357, uint32_t(3)); }); }); double n3_13023 = (num(lengthOf(XS_13022, SITE(8671))) - 1.0);
Value near13_13024 = Value(function(w840, "near13", 1, {i_13008}, 2)); Value far7_13025 = Value(function(w841, "far7", 1, {i_13008}, 2));
(void)f776(K_13007, i_13008, XS_13022);
Value tar5_13027 = ({ const Value t13358[] = {({ const Value t13359 = L3_13013; ({ const Value t13360[] = {({ const Value t13364 = ({ Value t13362; t13362 = ({ const Value t13363 = get(get(get(K_13007, NM(144), SITE(8672)), NM(78), SITE(8673)), NM(540), SITE(8674)); if (t13363.none()) goto L13361; get(t13363, NM(381), SITE(8675)); }); L13361: t13362; }); truthy(t13364) ? t13364 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t13359, NM(282), SITE(8676), t13360, uint32_t(1)); }); }), get(get(K_13007, NM(186), SITE(8677)), NM(48), SITE(8678)), Value(0.08)}; call(mixc17_13012, undefined, t13358, uint32_t(3)); });
(void)({ const Value t13365 = c2_13009; invoke(t13365, NM(174), SITE(8679), nullptr, uint32_t(0)); });
(void)f842(near13_13024, undefined, n3_13023, XS_13022, c2_13009, PX_13014, PY_13015, world_13010);
(void)f842(far7_13025, Value(true), n3_13023, XS_13022, c2_13009, PX_13014, PY_13015, world_13010);
(void)({ const Value t13366 = c2_13009; invoke(t13366, NM(179), SITE(8680), nullptr, uint32_t(0)); });
(void)({ const Value t13371 = ({ const Value t13367[] = {(less(white2_13019, Value(0.3), 1) ? ({ const Value t13368[] = {tar5_13027, ({ const Value t13369 = L3_13013; ({ const Value t13370[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t13369, NM(282), SITE(8681), t13370, uint32_t(1)); }); }), Value((0.25 * num(white2_13019)))}; call(mixc17_13012, undefined, t13368, uint32_t(3)); }) : tar5_13027)}; call(css12_13011, undefined, t13367, uint32_t(1)); }); set(c2_13009, NM(25), t13371, SITE(8682)); t13371; });
(void)({ const Value t13372 = c2_13009; invoke(t13372, NM(176), SITE(8683), nullptr, uint32_t(0)); });
if (less(get(get(K_13007, NM(145), SITE(8684)), NM(508), SITE(8685)), Value(0.05), 1)) {
{
(void)({ const Value t13375 = ({ const Value t13373[] = {({ const Value t13374[] = {get(L3_13013, NM(289), SITE(8686)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc17_13012, undefined, t13374, uint32_t(3)); }), Value((0.24 * num(get(get(K_13007, NM(145), SITE(8687)), NM(508), SITE(8688)))))}; call(css12_13011, undefined, t13373, uint32_t(2)); }); set(c2_13009, NM(25), t13375, SITE(8689)); t13375; });
(void)({ const Value t13376 = c2_13009; invoke(t13376, NM(176), SITE(8690), nullptr, uint32_t(0)); });
}
}
Value mark2_13028 = ({ const Value t13377[] = {get(L3_13013, NM(48), SITE(8691)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc17_13012, undefined, t13377, uint32_t(3)); });
(void)f843(Value(function(w844, "", 1, {near13_13024, i_13008}, 2)), 0.75, 1.4, c2_13009, n3_13023, XS_13022, PX_13014, PY_13015, world_13010, css12_13011, mark2_13028);
(void)f843(Value(function(w845, "", 1, {far7_13025, i_13008}, 2)), 0.45, 1.0, c2_13009, n3_13023, XS_13022, PX_13014, PY_13015, world_13010, css12_13011, mark2_13028);
Value slab3_13030 = Value(function(w846, "slab3", 5, {X02_13016, X12_13017, c2_13009, PX_13014, PY_13015, world_13010, css12_13011}, 2));
(void)({ double t13381 = (num(get(i_13008, NM(77), SITE(8692))) - 17.0); Value t13382 = add(get(i_13008, NM(77), SITE(8693)), Value(17.0)); f846(Value(t13381), t13382, Value(11.45), Value(23.9), ({ const Value t13378[] = {({ const Value t13379 = L3_13013; ({ const Value t13380[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t13379, NM(282), SITE(8694), t13380, uint32_t(1)); }); }), get(L3_13013, NM(78), SITE(8695)), Value(0.1)}; call(mixc17_13012, undefined, t13378, uint32_t(3)); }), undefined, X02_13016, X12_13017, c2_13009, PX_13014, PY_13015, world_13010, css12_13011); });
if (less(get(L3_13013, NM(218), SITE(8696)), Value(0.01), 1)) {
{
(void)({ double t13383 = (num(get(i_13008, NM(77), SITE(8697))) - 19.0); Value t13384 = add(get(i_13008, NM(77), SITE(8698)), Value(19.0)); Value t13385 = listed({Value(255.0), Value(226.0), Value(178.0)}); f846(Value(t13383), t13384, Value(13.9), Value(23.4), t13385, Value((0.2 * num(get(L3_13013, NM(218), SITE(8699))))), X02_13016, X12_13017, c2_13009, PX_13014, PY_13015, world_13010, css12_13011); });
(void)({ double t13386 = (num(get(i_13008, NM(77), SITE(8700))) - 19.0); Value t13387 = add(get(i_13008, NM(77), SITE(8701)), Value(19.0)); Value t13388 = listed({Value(255.0), Value(226.0), Value(178.0)}); f846(Value(t13386), t13387, Value(11.45), Value(13.9), t13388, Value((0.1 * num(get(L3_13013, NM(218), SITE(8702))))), X02_13016, X12_13017, c2_13009, PX_13014, PY_13015, world_13010, css12_13011); });
}
}
(void)({ Value t13389 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f847(K_13007, i_13008, slab3_13030, mark2_13028, t13389, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_13053 = 0.0;
for (; ({ double t13391 = q2_13053; less(Value(t13391), get(G.STOP_774, NM(904), SITE(8703)), 0); }); (q2_13053 = (q2_13053 + 1.0))) {
{
Value X_13054 = ({ const Value t13392[] = {i_13008, Value(q2_13053)}; call(G.dockAt_780, undefined, t13392, uint32_t(2)); });
for (Walk t13393(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t13393.next();) { const Value t13394 = listOf(t13393.now()); Value za_13055 = element(t13394, 0.0); Value zb_13056 = element(t13394, 1.0);
(void)({ double t13395 = (num(X_13054) - 2.7); f846(Value(t13395), add(X_13054, Value(2.7)), za_13055, zb_13056, mark2_13028, Value(0.55), X02_13016, X12_13017, c2_13009, PX_13014, PY_13015, world_13010, css12_13011); });
}
}
} }
return undefined;
}
Value w839(const Call& c) { (void)c;  return Value(f839(c[0], c[1])); }
// function 31933
Value w849(const Call& c) { (void)c;   const Value c2_13064 = c.fn->held_()[0]; const Value PX_13067 = c.fn->held_()[1]; const Value X_13076 = c.fn->held_()[2]; const Value z_13074 = c.fn->held_()[3]; const Value PY_13068 = c.fn->held_()[4]; const Value world_13065 = c.fn->held_()[5];  const Value t13472 = listOf(c[0]); Value a2_13080 = element(t13472, 0.0); Value b_13081 = element(t13472, 1.0); Value q2_13082 = c[1]; 
return ({ const Value t13473 = c2_13064; const Value t13474 = element(t13473, (truthy(q2_13082) ? TX(106) : TX(107))); ({ Arr* t13475 = array(1); spread(t13475, f848(a2_13080, b_13081, PX_13067, X_13076, z_13074, PY_13068, world_13065)); const Value t13475r = call(t13474, t13473, t13475->a, uint32_t(t13475->n)); keep(t13475); t13475r; }); });
}
// function 33357
static Sleeper g958(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13585 = c[0]; 
Value a2_13586 = ({ const Value t14957 = S37_13585; ({ const Value t14958[] = {TX(715)}; invoke(t14957, NM(947), SITE(9610), t14958, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14959 = a2_13586; ({ const Value t14960[] = {get(S37_13585, NM(7), SITE(9611)), get(S37_13585, NM(133), SITE(9612))}; invoke(t14959, NM(945), SITE(9613), t14960, uint32_t(2)); }); })});
Value l_13587 = ({ const Value t14961 = S37_13585; ({ const Value t14962[] = {TX(993), get(S37_13585, NM(7), SITE(9614)), Value((num(get(S37_13585, NM(133), SITE(9615))) - 0.02)), made(SHAPE(216), {TX(994)})}; invoke(t14961, NM(954), SITE(9616), t14962, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14963 = a2_13586; ({ const Value t14964[] = {TX(811), Value(2.0), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t14963, NM(949), SITE(9617), t14964, uint32_t(3)); }); })});
Value t_13588 = ({ const Value t14965 = S37_13585; ({ const Value t14966[] = {TX(995), add(get(S37_13585, NM(7), SITE(9618)), Value(0.3)), Value((num(get(S37_13585, NM(133), SITE(9619))) - 0.06)), made(SHAPE(217), {TX(996), Value(0.8), Value(0.28)})}; invoke(t14965, NM(954), SITE(9620), t14966, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t14967 = a2_13586; ({ const Value t14968[] = {TX(861), Value(1.6)}; invoke(t14967, NM(949), SITE(9621), t14968, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14969 = a2_13586; ({ const Value t14970[] = {Value((num(element(get(S37_13585, NM(337), SITE(9622)), 0.0)) - 1.0)), get(S37_13585, NM(133), SITE(9623))}; invoke(t14969, NM(945), SITE(9624), t14970, uint32_t(2)); }); })});
Value b_13589 = ({ const Value t14971 = S37_13585; ({ const Value t14972[] = {TX(714), TX(9)}; invoke(t14971, NM(947), SITE(9625), t14972, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14973 = b_13589; ({ const Value t14974[] = {add(get(S37_13585, NM(7), SITE(9626)), Value(1.0)), get(S37_13585, NM(133), SITE(9627))}; invoke(t14973, NM(945), SITE(9628), t14974, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14975 = b_13589; ({ const Value t14976[] = {TX(511), Value(2.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t14975, NM(949), SITE(9629), t14976, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14977 = b_13589; ({ const Value t14978[] = {TX(997), Value(3.0)}; invoke(t14977, NM(949), SITE(9630), t14978, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14979 = a2_13586; ({ const Value t14980[] = {Value((num(get(S37_13585, NM(7), SITE(9631))) - 1.2)), get(S37_13585, NM(133), SITE(9632))}; invoke(t14979, NM(945), SITE(9633), t14980, uint32_t(2)); }); })});
(void)({ const double t14981 = 1.0; set(a2_13586, NM(139), Value(t14981), SITE(9634)); t14981; });
(void)(co_await Each{({ const Value t14982 = S37_13585; ({ const Value t14983[] = {({ const Value t14984 = a2_13586; ({ const Value t14985[] = {TX(980), Value(3.0)}; invoke(t14984, NM(949), SITE(9635), t14985, uint32_t(2)); }); }), ({ const Value t14986 = b_13589; ({ const Value t14987[] = {TX(980), Value(3.0)}; invoke(t14986, NM(949), SITE(9636), t14987, uint32_t(2)); }); })}; invoke(t14982, NM(285), SITE(9637), t14983, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14988 = a2_13586; ({ const Value t14989[] = {TX(511), Value(2.0)}; invoke(t14988, NM(949), SITE(9638), t14989, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14990 = S37_13585; ({ const Value t14991[] = {({ const Value t14992 = b_13589; ({ const Value t14993[] = {Value(1.0)}; invoke(t14992, NM(951), SITE(9639), t14993, uint32_t(1)); }); }), ({ const Value t14994 = a2_13586; ({ const Value t14995[] = {TX(998), Value(12.0)}; invoke(t14994, NM(949), SITE(9640), t14995, uint32_t(2)); }); })}; invoke(t14990, NM(285), SITE(9641), t14991, uint32_t(2)); }); })});
(void)({ const bool t14997 = ({ const bool t14996 = true; set(t_13588, NM(955), Value(t14996), SITE(9642)); t14996; }); set(l_13587, NM(955), Value(t14997), SITE(9643)); t14997; });
(void)(co_await Each{({ const Value t14998 = a2_13586; ({ const Value t14999[] = {Value((-1.0))}; invoke(t14998, NM(951), SITE(9644), t14999, uint32_t(1)); }); })});
co_return undefined;
}
Value w958(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g958(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33821
static Sleeper g1040(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13754 = c[0]; 
Value a2_13755 = ({ const Value t15942 = S37_13754; ({ const Value t15943[] = {({ Obj* t15944 = object(5); copyInto(t15944, ({ const Value t15945 = S37_13754; ({ const Value t15946[] = {TX(39)}; invoke(t15945, NM(936), SITE(10282), t15946, uint32_t(1)); }); })); t15944->put(NM(98), Value(2.0)); t15944->put(NM(99), TX(49)); t15944->put(NM(159), Value(2.0)); t15944->put(NM(57), ({ 0.0; undefined; })); Value{t15944}; }), TX(12)}; invoke(t15942, NM(947), SITE(10283), t15943, uint32_t(2)); }); });
(void)({ const Value t15947 = listed({TX(1073), Value((-0.06)), Value(1.42), TX(878)}); set(a2_13755, NM(126), t15947, SITE(10284)); t15947; });
(void)(co_await Each{({ const Value t15948 = a2_13755; ({ const Value t15949[] = {get(S37_13754, NM(7), SITE(10285)), get(S37_13754, NM(133), SITE(10286))}; invoke(t15948, NM(945), SITE(10287), t15949, uint32_t(2)); }); })});
(void)({ const Value t15950 = S37_13754; ({ const Value t15951[] = {TX(1074), Value((-12.0)), a2_13755}; invoke(t15950, NM(930), SITE(10288), t15951, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15952 = a2_13755; ({ const Value t15953[] = {TX(776), Value(2.5)}; invoke(t15952, NM(949), SITE(10289), t15953, uint32_t(2)); }); })});
Value k_13756 = ({ const Value t15954 = S37_13754; ({ const Value t15955[] = {TX(1000), TX(9)}; invoke(t15954, NM(947), SITE(10290), t15955, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15956 = k_13756; ({ const Value t15957[] = {add(get(S37_13754, NM(7), SITE(10291)), Value(1.0)), get(S37_13754, NM(133), SITE(10292))}; invoke(t15956, NM(945), SITE(10293), t15957, uint32_t(2)); }); })});
(void)({ const double t15958 = 1.0; set(a2_13755, NM(139), Value(t15958), SITE(10294)); t15958; });
(void)(co_await Each{({ const Value t15959 = k_13756; ({ const Value t15960[] = {TX(511), Value(2.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t15959, NM(949), SITE(10295), t15960, uint32_t(3)); }); })});
(void)({ const Value t15961 = S37_13754; ({ const Value t15962[] = {TX(1074), Value((-12.0)), a2_13755}; invoke(t15961, NM(930), SITE(10296), t15962, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15963 = S37_13754; ({ const Value t15964[] = {({ const Value t15965 = k_13756; ({ const Value t15966[] = {TX(1006), Value(2.5)}; invoke(t15965, NM(949), SITE(10297), t15966, uint32_t(2)); }); }), ({ const Value t15967 = a2_13755; ({ const Value t15968[] = {TX(976), Value(2.5), made(SHAPE(118), {TX(719)})}; invoke(t15967, NM(949), SITE(10298), t15968, uint32_t(3)); }); })}; invoke(t15963, NM(285), SITE(10299), t15964, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15969 = S37_13754; ({ const Value t15970[] = {({ const Value t15971 = a2_13755; ({ const Value t15972[] = {Value((-1.0))}; invoke(t15971, NM(951), SITE(10300), t15972, uint32_t(1)); }); }), ({ const Value t15973 = k_13756; ({ const Value t15974[] = {Value(1.0)}; invoke(t15973, NM(951), SITE(10301), t15974, uint32_t(1)); }); })}; invoke(t15969, NM(285), SITE(10302), t15970, uint32_t(2)); }); })});
co_return undefined;
}
Value w1040(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1040(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34285
static Sleeper g1125(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13928 = c[0]; 
Value l_13929 = ({ const Value t17011 = ({ const Value t17007 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t17008[] = {Value(0.0), ({ const Value t17009 = S37_13928; ({ const Value t17010[] = {Value(2.0), Value(3.0)}; invoke(t17009, NM(946), SITE(11020), t17010, uint32_t(2)); }); })}; invoke(t17007, NM(226), SITE(11021), t17008, uint32_t(2)); }); }); ({ const Value t17012[] = {Value(function(w1126, "", 0, {S37_13928}, 2))}; invoke(t17011, NM(16), SITE(11022), t17012, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17013 = S37_13928; ({ Arr* t17014 = array(1); spread(t17014, ({ const Value t17015 = l_13929; ({ const Value t17016[] = {Value(function(w1127, "", 2, {S37_13928}, 2))}; invoke(t17015, NM(16), SITE(11023), t17016, uint32_t(1)); }); })); const Value t17014r = invoke(t17013, NM(285), SITE(11024), t17014->a, uint32_t(t17014->n)); keep(t17014); t17014r; }); })});
(void)({ const double t17017 = (-1.0); set(element(l_13929, 0.0), NM(139), Value(t17017), SITE(11025)); t17017; });
(void)({ const Value t17018 = S37_13928; ({ const Value t17019[] = {TX(1110), Value((-21.0)), element(l_13929, 0.0), Value(0.7)}; invoke(t17018, NM(930), SITE(11026), t17019, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t17020 = S37_13928; ({ Arr* t17021 = array(1); spread(t17021, ({ const Value t17022 = l_13929; ({ const Value t17023[] = {Value(function(w1128, "", 2, {S37_13928}, 2))}; invoke(t17022, NM(16), SITE(11027), t17023, uint32_t(1)); }); })); const Value t17021r = invoke(t17020, NM(285), SITE(11028), t17021->a, uint32_t(t17021->n)); keep(t17021); t17021r; }); })});
(void)({ const Value t17024 = S37_13928; ({ const Value t17025[] = {TX(1090), Value((-23.0)), element(l_13929, 0.0), Value(0.5)}; invoke(t17024, NM(930), SITE(11029), t17025, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t17026 = S37_13928; ({ Arr* t17027 = array(1); spread(t17027, ({ const Value t17028 = l_13929; ({ const Value t17029[] = {Value(function(w1129, "", 1, {}, 2))}; invoke(t17028, NM(16), SITE(11030), t17029, uint32_t(1)); }); })); const Value t17027r = invoke(t17026, NM(285), SITE(11031), t17027->a, uint32_t(t17027->n)); keep(t17027); t17027r; }); })});
co_return undefined;
}
Value w1125(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1125(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34644
static Sleeper g1174(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14039 = c[0]; 
Value r_14040 = ({ const Value t17804 = S37_14039; ({ const Value t17805[] = {TX(969), TX(12)}; invoke(t17804, NM(947), SITE(11521), t17805, uint32_t(2)); }); }); Value c2_14041 = ({ const Value t17806 = S37_14039; ({ const Value t17807[] = {TX(762), TX(12)}; invoke(t17806, NM(947), SITE(11522), t17807, uint32_t(2)); }); }); Value s2_14042 = ({ const Value t17808 = S37_14039; ({ const Value t17809[] = {TX(943), TX(12)}; invoke(t17808, NM(947), SITE(11523), t17809, uint32_t(2)); }); });
(void)({ const Value t17810 = TX(665); set(c2_14041, NM(57), t17810, SITE(11524)); t17810; });
(void)({ const Value t17811 = c2_14041; const Value t17813 = get(t17811, NM(7), SITE(11525)); const Value t17814 = add(t17813, Value(1.0)); set(t17811, NM(7), t17814, SITE(11526)); t17814; });
(void)(co_await Each{({ const Value t17815 = S37_14039; ({ const Value t17816[] = {({ const Value t17817 = r_14040; ({ const Value t17818[] = {Value((num(get(S37_14039, NM(7), SITE(11527))) - 1.2)), get(S37_14039, NM(133), SITE(11528))}; invoke(t17817, NM(945), SITE(11529), t17818, uint32_t(2)); }); }), ({ const Value t17819 = c2_14041; ({ const Value t17820[] = {add(get(S37_14039, NM(7), SITE(11530)), Value(1.2)), get(S37_14039, NM(133), SITE(11531))}; invoke(t17819, NM(945), SITE(11532), t17820, uint32_t(2)); }); }), ({ const Value t17821 = s2_14042; ({ const Value t17822[] = {add(get(S37_14039, NM(7), SITE(11533)), Value(2.1)), get(S37_14039, NM(133), SITE(11534))}; invoke(t17821, NM(945), SITE(11535), t17822, uint32_t(2)); }); })}; invoke(t17815, NM(285), SITE(11536), t17816, uint32_t(3)); }); })});
(void)({ const double t17823 = 1.0; set(r_14040, NM(139), Value(t17823), SITE(11537)); t17823; });
(void)({ const double t17825 = ({ const double t17824 = (-1.0); set(s2_14042, NM(139), Value(t17824), SITE(11538)); t17824; }); set(c2_14041, NM(139), Value(t17825), SITE(11539)); t17825; });
{ double i_14043 = 0.0;
for (; (i_14043 < 3.0); (i_14043 = (i_14043 + 1.0))) {
{
(void)({ const Value t17827 = S37_14039; ({ const Value t17828[] = {({ const Value t17829 = c2_14041; ({ const Value t17830[] = {TX(661), Value(9.0), made(SHAPE(118), {TX(665)})}; invoke(t17829, NM(949), SITE(11540), t17830, uint32_t(3)); }); })}; invoke(t17827, NM(332), SITE(11541), t17828, uint32_t(1)); }); });
(void)({ const Value t17831 = S37_14039; ({ const Value t17832[] = {({ const Value t17833 = s2_14042; ({ const Value t17834[] = {TX(976), Value(9.0)}; invoke(t17833, NM(949), SITE(11542), t17834, uint32_t(2)); }); })}; invoke(t17831, NM(332), SITE(11543), t17832, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17835 = r_14040; ({ const Value t17836[] = {TX(781), Value(6.0), made(SHAPE(118), {TX(1050)})}; invoke(t17835, NM(949), SITE(11544), t17836, uint32_t(3)); }); })});
if ((i_14043 < 2.0)) {
{
Value p_14044 = ({ const Value t17837 = S37_14039; ({ const Value t17838[] = {TX(727), ({ const Value t17839 = S37_14039; ({ const Value t17840[] = {TX(12), TX(9)}; invoke(t17839, NM(946), SITE(11545), t17840, uint32_t(2)); }); })}; invoke(t17837, NM(947), SITE(11546), t17838, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17841 = p_14044; ({ const Value t17842[] = {add(get(S37_14039, NM(7), SITE(11547)), Value(0.1)), get(S37_14039, NM(133), SITE(11548)), made(SHAPE(207), {Value(1.8)})}; invoke(t17841, NM(945), SITE(11549), t17842, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17843 = p_14044; ({ const Value t17844[] = {TX(1015), Value(2.0), made(SHAPE(209), {Value(1.0)})}; invoke(t17843, NM(949), SITE(11550), t17844, uint32_t(3)); }); })});
(void)({ const Value t17845 = S37_14039; ({ const Value t17846[] = {TX(1108), Value((-16.0)), r_14040}; invoke(t17845, NM(930), SITE(11551), t17846, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17847 = S37_14039; ({ const Value t17848[] = {({ const Value t17849 = r_14040; ({ const Value t17850[] = {TX(980), Value(2.4)}; invoke(t17849, NM(949), SITE(11552), t17850, uint32_t(2)); }); }), ({ const Value t17851 = c2_14041; ({ const Value t17852[] = {TX(983), Value(2.0)}; invoke(t17851, NM(949), SITE(11553), t17852, uint32_t(2)); }); })}; invoke(t17847, NM(285), SITE(11554), t17848, uint32_t(2)); }); })});
(void)({ const Value t17853 = S37_14039; ({ const Value t17854[] = {({ const Value t17855 = p_14044; invoke(t17855, NM(951), SITE(11555), nullptr, uint32_t(0)); })}; invoke(t17853, NM(332), SITE(11556), t17854, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t17856 = S37_14039; ({ const Value t17857[] = {({ const Value t17858 = r_14040; ({ const Value t17859[] = {TX(861), Value(2.0)}; invoke(t17858, NM(949), SITE(11557), t17859, uint32_t(2)); }); }), ({ const Value t17860 = c2_14041; ({ const Value t17861[] = {TX(861), Value(2.0)}; invoke(t17860, NM(949), SITE(11558), t17861, uint32_t(2)); }); }), ({ const Value t17862 = s2_14042; ({ const Value t17863[] = {TX(1030), Value(2.0)}; invoke(t17862, NM(949), SITE(11559), t17863, uint32_t(2)); }); })}; invoke(t17856, NM(285), SITE(11560), t17857, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17864 = S37_14039; ({ const Value t17865[] = {({ const Value t17866 = r_14040; ({ const Value t17867[] = {Value((-1.0))}; invoke(t17866, NM(951), SITE(11561), t17867, uint32_t(1)); }); }), ({ const Value t17868 = c2_14041; ({ const Value t17869[] = {Value(1.0)}; invoke(t17868, NM(951), SITE(11562), t17869, uint32_t(1)); }); }), ({ const Value t17870 = s2_14042; ({ const Value t17871[] = {Value(1.0)}; invoke(t17870, NM(951), SITE(11563), t17871, uint32_t(1)); }); })}; invoke(t17864, NM(285), SITE(11564), t17865, uint32_t(3)); }); })});
co_return undefined;
}
Value w1174(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1174(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35330
static Sleeper g1245(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_14201 = c.fn->held_()[0]; const Value S37_14199 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19254 = k_14201; ({ const Value t19255[] = {add(element(get(S37_14199, NM(337), SITE(12551)), 1.0), Value(8.0)), get(k_14201, NM(133), SITE(12552)), made(SHAPE(207), {Value(1.35)})}; invoke(t19254, NM(945), SITE(12553), t19255, uint32_t(3)); }); })});
(void)({ const bool t19256 = true; set(k_14201, NM(955), Value(t19256), SITE(12554)); t19256; });
co_return undefined;
}
Value w1245(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1245(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36022
static Sleeper g1330(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14417 = c[0]; 
Value a2_14418 = ({ const Value t20619 = S37_14417; ({ const Value t20620[] = {TX(943), TX(12)}; invoke(t20619, NM(947), SITE(13423), t20620, uint32_t(2)); }); }); Value b_14419 = ({ const Value t20621 = S37_14417; ({ const Value t20622[] = {TX(715), TX(12)}; invoke(t20621, NM(947), SITE(13424), t20622, uint32_t(2)); }); });
(void)({ const Value t20623 = b_14419; const Value t20625 = get(t20623, NM(7), SITE(13425)); const double t20626 = (num(t20625) - 0.9); set(t20623, NM(7), Value(t20626), SITE(13426)); t20626; });
Value p_14420 = ({ const Value t20627 = S37_14417; ({ const Value t20628[] = {TX(1275), add(get(a2_14418, NM(7), SITE(13427)), Value(0.8)), Value((num(get(S37_14417, NM(133), SITE(13428))) - 0.03))}; invoke(t20627, NM(954), SITE(13429), t20628, uint32_t(3)); }); });
(void)({ const Value t20629 = S37_14417; ({ const Value t20630[] = {TX(1276), Value((-21.0)), p_14420}; invoke(t20629, NM(930), SITE(13430), t20630, uint32_t(3)); }); });
(void)({ const Value t20631 = S37_14417; ({ const Value t20632[] = {({ const Value t20633 = Value(function(w1331, "", 0, {a2_14418, p_14420}, 0)); call(t20633, undefined, nullptr, uint32_t(0)); })}; invoke(t20631, NM(332), SITE(13431), t20632, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20634 = S37_14417; ({ const Value t20635[] = {({ const Value t20636 = a2_14418; ({ const Value t20637[] = {get(S37_14417, NM(7), SITE(13432)), get(S37_14417, NM(133), SITE(13433)), made(SHAPE(207), {Value(0.9)})}; invoke(t20636, NM(945), SITE(13434), t20637, uint32_t(3)); }); }), ({ const Value t20638 = b_14419; ({ const Value t20639[] = {Value((num(get(S37_14417, NM(7), SITE(13435))) - 1.0)), get(S37_14417, NM(133), SITE(13436)), made(SHAPE(207), {Value(0.9)})}; invoke(t20638, NM(945), SITE(13437), t20639, uint32_t(3)); }); })}; invoke(t20634, NM(285), SITE(13438), t20635, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20640 = S37_14417; ({ const Value t20641[] = {({ const Value t20642 = a2_14418; ({ const Value t20643[] = {TX(202), Value(5.0)}; invoke(t20642, NM(949), SITE(13439), t20643, uint32_t(2)); }); }), ({ const Value t20644 = b_14419; ({ const Value t20645[] = {TX(1277), Value(5.0)}; invoke(t20644, NM(949), SITE(13440), t20645, uint32_t(2)); }); })}; invoke(t20640, NM(285), SITE(13441), t20641, uint32_t(2)); }); })});
(void)({ const Value t20646 = S37_14417; ({ const Value t20647[] = {TX(1276), Value((-24.0)), p_14420}; invoke(t20646, NM(930), SITE(13442), t20647, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20648 = b_14419; ({ const Value t20649[] = {TX(1277), Value(9.0)}; invoke(t20648, NM(949), SITE(13443), t20649, uint32_t(2)); }); })});
if (truthy(({ const Value t20650 = S37_14417; ({ const Value t20651[] = {Value(0.5)}; invoke(t20650, NM(236), SITE(13444), t20651, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20652 = b_14419; ({ const Value t20653[] = {TX(1029), Value(5.0)}; invoke(t20652, NM(949), SITE(13445), t20653, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20654 = S37_14417; ({ const Value t20655[] = {({ const Value t20656 = a2_14418; ({ const Value t20657[] = {Value(1.0), made(SHAPE(207), {Value(0.9)})}; invoke(t20656, NM(951), SITE(13446), t20657, uint32_t(2)); }); }), ({ const Value t20658 = b_14419; ({ const Value t20659[] = {Value(1.0), made(SHAPE(207), {Value(0.9)})}; invoke(t20658, NM(951), SITE(13447), t20659, uint32_t(2)); }); })}; invoke(t20654, NM(285), SITE(13448), t20655, uint32_t(2)); }); })});
co_return undefined;
}
Value w1330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36184
static Sleeper g1348(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14464 = c[0]; 
Value a2_14465 = ({ const Value t20960 = S37_14464; ({ const Value t20961[] = {TX(943), TX(12)}; invoke(t20960, NM(947), SITE(13658), t20961, uint32_t(2)); }); }); Value b_14466 = ({ const Value t20962 = S37_14464; ({ const Value t20963[] = {TX(715), TX(12)}; invoke(t20962, NM(947), SITE(13659), t20963, uint32_t(2)); }); });
(void)({ const double t20964 = 0.0; set(b_14466, NM(677), Value(t20964), SITE(13660)); t20964; });
(void)({ const double t20965 = 0.0; set(b_14466, NM(696), Value(t20965), SITE(13661)); t20965; });
(void)(co_await Each{({ const Value t20966 = S37_14464; ({ const Value t20967[] = {({ const Value t20968 = a2_14465; ({ const Value t20969[] = {Value((num(get(S37_14464, NM(7), SITE(13662))) - 0.7)), get(S37_14464, NM(133), SITE(13663))}; invoke(t20968, NM(945), SITE(13664), t20969, uint32_t(2)); }); }), ({ const Value t20970 = b_14466; ({ const Value t20971[] = {get(S37_14464, NM(7), SITE(13665)), get(S37_14464, NM(133), SITE(13666))}; invoke(t20970, NM(945), SITE(13667), t20971, uint32_t(2)); }); })}; invoke(t20966, NM(285), SITE(13668), t20967, uint32_t(2)); }); })});
Value c2_14467 = ({ const Value t20972 = S37_14464; ({ const Value t20973[] = {TX(1099), get(S37_14464, NM(7), SITE(13669)), add(get(S37_14464, NM(133), SITE(13670)), Value(0.03))}; invoke(t20972, NM(954), SITE(13671), t20973, uint32_t(3)); }); });
(void)({ const double t20974 = 1.0; set(b_14466, NM(139), Value(t20974), SITE(13672)); t20974; });
(void)({ const Value t20976 = ({ const Value t20975 = TX(921); set(b_14466, NM(138), t20975, SITE(13673)); t20975; }); set(b_14466, NM(476), t20976, SITE(13674)); t20976; });
(void)({ const Value t20977 = TX(1285); set(b_14466, NM(684), t20977, SITE(13675)); t20977; });
{ double i_14468 = 0.0;
for (; (i_14468 < 5.0); (i_14468 = (i_14468 + 1.0))) {
{
(void)({ const Value t20979 = S37_14464; ({ const Value t20980[] = {TX(1286), Value((-26.0)), a2_14465}; invoke(t20979, NM(930), SITE(13676), t20980, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20981 = a2_14465; ({ const Value t20982[] = {TX(735), ({ const Value t20983 = S37_14464; ({ const Value t20984[] = {Value(4.0), Value(7.0)}; invoke(t20983, NM(140), SITE(13677), t20984, uint32_t(2)); }); }), made(SHAPE(209), {Value(1.0)})}; invoke(t20981, NM(949), SITE(13678), t20982, uint32_t(3)); }); })});
if ((i_14468 == 3.0)) {
{
(void)(co_await Each{({ const Value t20985 = a2_14465; ({ const Value t20986[] = {TX(983), Value(1.6)}; invoke(t20985, NM(949), SITE(13679), t20986, uint32_t(2)); }); })});
(void)({ const double t20987 = 1.0; set(b_14466, NM(696), Value(t20987), SITE(13680)); t20987; });
}
}
}
} }
(void)({ const double t20988 = 0.0; set(b_14466, NM(476), Value(t20988), SITE(13681)); t20988; });
(void)({ const Value t20989 = TX(65); set(b_14466, NM(138), t20989, SITE(13682)); t20989; });
(void)({ const bool t20990 = true; set(c2_14467, NM(955), Value(t20990), SITE(13683)); t20990; });
(void)(co_await Each{({ const Value t20991 = b_14466; ({ const Value t20992[] = {TX(1044), Value(3.0)}; invoke(t20991, NM(949), SITE(13684), t20992, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20993 = S37_14464; ({ const Value t20994[] = {({ const Value t20995 = a2_14465; ({ const Value t20996[] = {TX(837), Value(2.0)}; invoke(t20995, NM(949), SITE(13685), t20996, uint32_t(2)); }); }), ({ const Value t20997 = b_14466; ({ const Value t20998[] = {TX(983), Value(2.0)}; invoke(t20997, NM(949), SITE(13686), t20998, uint32_t(2)); }); })}; invoke(t20993, NM(285), SITE(13687), t20994, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20999 = S37_14464; ({ const Value t21000[] = {({ const Value t21001 = a2_14465; ({ const Value t21002[] = {Value((-1.0))}; invoke(t21001, NM(951), SITE(13688), t21002, uint32_t(1)); }); }), ({ const Value t21003 = b_14466; ({ const Value t21004[] = {Value((-1.0))}; invoke(t21003, NM(951), SITE(13689), t21004, uint32_t(1)); }); })}; invoke(t20999, NM(285), SITE(13690), t21000, uint32_t(2)); }); })});
co_return undefined;
}
Value w1348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36310
Value w1361(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14498 = c.fn->held_()[0]; const Value k_14499 = c.fn->held_()[1];  Value __14503 = c[0]; Value i_14504 = c[1]; 
return ({ const Value t21249 = S37_14498; ({ const Value t21250[] = {k_14499, null, made(SHAPE(224), {Value(Jmax((-60.0), ({ double t21251 = (num(element(get(S37_14498, NM(337), SITE(13856)), 0.0)) - 1.5); (t21251 - (num(i_14504) * 0.8)); }))), ({ Value t21252 = get(G.Z_1305, NM(562), SITE(13857)); add(t21252, Value(((Jmod(num(i_14504), 3.0) - 1.0) * 0.35))); })})}; invoke(t21249, NM(948), SITE(13858), t21250, uint32_t(3)); }); });
}
// O2 36381
Value f1369(Value id_14539, double r_14540, Value o_14541, Value f3_14542, Value P15_14535) { 
return ({ const Value t21349[] = {id_14539, Value(r_14540), ({ Obj* t21350 = object(5); t21350->put(NM(928), listed({TX(59)})); t21350->put(NM(340), Value(1.0)); t21350->put(NM(944), Value(1.0)); t21350->put(NM(508), Value(true)); copyInto(t21350, o_14541); Value{t21350}; }), f3_14542}; call(P15_14535, undefined, t21349, uint32_t(4)); });
}
// function 38392
static Sleeper g1473(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14874 = c[0]; 
Value r_14875 = ({ const Value t23481 = S37_14874; ({ const Value t23482[] = {TX(1330), Value((num(element(get(S37_14874, NM(337), SITE(15291)), 0.0)) - 2.0)), get(S37_14874, NM(133), SITE(15292)), made(SHAPE(209), {Value(1.0)})}; invoke(t23481, NM(954), SITE(15293), t23482, uint32_t(4)); }); }); Value a2_14876 = ({ const Value t23483 = S37_14874; ({ const Value t23484[] = {TX(727), TX(9)}; invoke(t23483, NM(947), SITE(15294), t23484, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23485 = S37_14874; ({ const Value t23486[] = {({ const Value t23487 = S37_14874; ({ const Value t23488[] = {r_14875, Value((num(get(S37_14874, NM(7), SITE(15295))) - 0.6)), Value(1.4)}; invoke(t23487, NM(996), SITE(15296), t23488, uint32_t(3)); }); }), ({ const Value t23489 = a2_14876; ({ const Value t23490[] = {add(get(S37_14874, NM(7), SITE(15297)), Value(0.4)), get(S37_14874, NM(133), SITE(15298))}; invoke(t23489, NM(945), SITE(15299), t23490, uint32_t(2)); }); })}; invoke(t23485, NM(285), SITE(15300), t23486, uint32_t(2)); }); })});
(void)({ const double t23491 = (-1.0); set(a2_14876, NM(139), Value(t23491), SITE(15301)); t23491; });
(void)(co_await Each{({ const Value t23492 = a2_14876; ({ const Value t23493[] = {TX(833), Value(1.6)}; invoke(t23492, NM(949), SITE(15302), t23493, uint32_t(2)); }); })});
(void)({ const Value t23494 = TX(55); set(a2_14876, NM(57), t23494, SITE(15303)); t23494; });
(void)(co_await Each{({ const Value t23495 = a2_14876; ({ const Value t23496[] = {TX(202), Value(2.4)}; invoke(t23495, NM(949), SITE(15304), t23496, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23497 = a2_14876; ({ const Value t23498[] = {({ const Value t23499 = S37_14874; ({ const Value t23500[] = {TX(861), TX(1015), TX(965)}; invoke(t23499, NM(946), SITE(15305), t23500, uint32_t(3)); }); }), Value(1.6)}; invoke(t23497, NM(949), SITE(15306), t23498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23501 = S37_14874; ({ const Value t23502[] = {({ const Value t23503 = S37_14874; ({ const Value t23504[] = {r_14875, Value((num(element(get(S37_14874, NM(337), SITE(15307)), 0.0)) - 3.0)), Value(1.4)}; invoke(t23503, NM(996), SITE(15308), t23504, uint32_t(3)); }); }), ({ const Value t23505 = a2_14876; ({ const Value t23506[] = {Value(1.0), made(SHAPE(214), {Value(true)})}; invoke(t23505, NM(951), SITE(15309), t23506, uint32_t(2)); }); })}; invoke(t23501, NM(285), SITE(15310), t23502, uint32_t(2)); }); })});
(void)({ const bool t23507 = true; set(r_14875, NM(955), Value(t23507), SITE(15311)); t23507; });
co_return undefined;
}
Value w1473(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1473(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38553
Value w1504(const Call& c) { (void)c;     Value a2_14948 = c[0]; Value i_14949 = c[1]; 
return ({ const Value t23885 = a2_14948; ({ const Value t23886[] = {(truthy(i_14949) ? TX(64) : TX(511)), Value(3.0)}; invoke(t23885, NM(949), SITE(15562), t23886, uint32_t(2)); }); });
}
// trunk3 41229
Value f1548(double T5_15253, Value q2_15197, Value o_15196, Value wag_15203, bool moving_15204, double ph_15208, Value c2_15191) { Globals& G = *now_; 
const Value t24580 = listOf(get(q2_15197, NM(224), SITE(16174))); Value tx_15254 = element(t24580, 0.0); Value ty_15255 = element(t24580, 1.0); Value W9_15256 = element(t24580, 2.0); Value len2_15257 = element(t24580, 3.0); Value e_15258 = ({ const Value t24581 = get(o_15196, NM(790), SITE(16175)); truthy(t24581) ? t24581 : Value(0.0); }); double sw_15259 = ({ double t24582 = (std::sin((num(wag_15203) * 0.7)) * 0.12); (t24582 + (moving_15204 ? (std::sin((ph_15208 * G.TAU21_1376)) * 0.08) : 0.0)); }); double n3_15260 = 8.0; Value L3_15261 = Value(array()); Value R4_15262 = Value(array());
{ double i_15263 = 0.0;
for (; (i_15263 <= n3_15260); (i_15263 = (i_15263 + 1.0))) {
{
double u_15264 = (i_15263 / n3_15260); double X_15265 = ({ double t24586 = ({ Value t24585 = ({ Value t24584 = add(tx_15254, Value((num(W9_15256) * (0.32 + (0.3 * std::sin((u_15264 * 2.4))))))); add(t24584, Value(((((sw_15259 * u_15264) * u_15264) * num(len2_15257)) * 0.5))); }); (num(t24585) - (((u_15264 * u_15264) * num(W9_15256)) * 0.5)); }); (t24586 - (((num(e_15258) * Jmax(0.0, (u_15264 - 0.55))) * num(len2_15257)) * 0.9)); }); double Y_15266 = ({ double t24588 = (num(ty_15255) - ({ double t24587 = (u_15264 * num(len2_15257)); (t24587 * (1.0 - (0.12 * num(e_15258)))); })); (t24588 + (((num(e_15258) * Jpow(Jmax(0.0, (u_15264 - 0.62)), 1.2)) * num(len2_15257)) * 0.9)); }); double t_15267 = ((num(W9_15256) * ((0.5 - (0.34 * u_15264)) + (0.24 * Jpow((1.0 - u_15264), 5.0)))) + T5_15253);
(void)({ const Value t24589 = L3_15261; ({ const Value t24590[] = {listed({Value((X_15265 - t_15267)), Value((Y_15266 + (t_15267 * 0.3)))})}; invoke(t24589, NM(2), SITE(16176), t24590, uint32_t(1)); }); });
(void)({ const Value t24591 = R4_15262; ({ const Value t24592[] = {listed({Value((X_15265 + t_15267)), Value((Y_15266 - (t_15267 * 0.1)))})}; invoke(t24591, NM(1002), SITE(16177), t24592, uint32_t(1)); }); });
}
} }
(void)({ const Value t24593 = c2_15191; invoke(t24593, NM(174), SITE(16178), nullptr, uint32_t(0)); });
for (Walk t24594(({ Arr* t24595 = array(2); spread(t24595, L3_15261); spread(t24595, R4_15262); Value{t24595}; })); t24594.next();) { Value p_15268 = t24594.now();
(void)({ const Value t24596 = c2_15191; ({ Arr* t24597 = array(1); spread(t24597, p_15268); const Value t24597r = invoke(t24596, NM(180), SITE(16179), t24597->a, uint32_t(t24597->n)); keep(t24597); t24597r; }); });
}
(void)({ const Value t24598 = c2_15191; invoke(t24598, NM(179), SITE(16180), nullptr, uint32_t(0)); });
return undefined;
}
// function 42751
Value w1581(const Call& c) { (void)c;   const double x02_15483 = num(c.fn->held_()[0]); const double s2_15482 = num(c.fn->held_()[1]); const Value high4_15484 = c.fn->held_()[2];  const Value t25255 = listOf(c[0]); Value x_15499 = element(t25255, 0.0); Value y_15500 = element(t25255, 1.0); 
return listed({Value(((num(x_15499) - x02_15483) * s2_15482)), Value(((num(high4_15484) - num(y_15500)) * s2_15482))});
}
// vent2 43552
Value f1604(Value c2_15794, Value q2_15795, Value A3_15796, Value sun_15797, bool fine_15798) { 
const Value t25729 = listOf(get(q2_15795, NM(121), SITE(16969))); Value x02_15799 = element(t25729, 0.0); Value y02_15800 = element(t25729, 1.0); Value x12_15801 = element(t25729, 2.0); Value y12_15802 = element(t25729, 3.0); double w_15803 = (num(x12_15801) - num(x02_15799)); double h4_15804 = (num(y12_15802) - num(y02_15800)); double a2_15805 = ((num(({ const Value t25730 = get(q2_15795, NM(120), SITE(16970)); truthy(t25730) ? t25730 : Value(0.0); })) * M_PI) / 180.0); double ux_15806 = std::cos(a2_15805); double uy_15807 = std::sin(a2_15805); double r_15808 = (((std::fabs(ux_15806) * w_15803) + (std::fabs(uy_15807) * h4_15804)) / 2.0); double X_15809 = (num(add(x02_15799, x12_15801)) / 2.0); double Y_15810 = (num(add(y02_15800, y12_15802)) / 2.0);
(void)({ const Value t25731 = c2_15794; invoke(t25731, NM(31), SITE(16971), nullptr, uint32_t(0)); });
(void)({ const Value t25732 = A3_15796; set(c2_15794, NM(45), t25732, SITE(16972)); t25732; });
if (equal(get(q2_15795, NM(56), SITE(16973)), TX(1412))) {
{
Value g2_15817 = ({ const Value t25733 = c2_15794; ({ const Value t25734[] = {Value((X_15809 - (ux_15806 * r_15808))), Value((Y_15810 - (uy_15807 * r_15808))), Value((X_15809 + (ux_15806 * r_15808))), Value((Y_15810 + (uy_15807 * r_15808)))}; invoke(t25733, NM(280), SITE(16974), t25734, uint32_t(4)); }); });
(void)({ const Value t25735 = g2_15817; ({ const Value t25736[] = {Value(0.0), f1605(Value(0.0))}; invoke(t25735, NM(43), SITE(16975), t25736, uint32_t(2)); }); });
(void)({ const Value t25737 = g2_15817; ({ const Value t25738[] = {Value(0.5), f1605(Value(0.22))}; invoke(t25737, NM(43), SITE(16976), t25738, uint32_t(2)); }); });
(void)({ const Value t25739 = g2_15817; ({ const Value t25740[] = {Value(1.0), f1605(get(q2_15795, NM(158), SITE(16977)))}; invoke(t25739, NM(43), SITE(16978), t25740, uint32_t(2)); }); });
(void)({ const Value t25741 = g2_15817; set(c2_15794, NM(25), t25741, SITE(16979)); t25741; });
(void)({ const Value t25742 = c2_15794; ({ const Value t25743[] = {get(q2_15795, NM(236), SITE(16980))}; invoke(t25742, NM(176), SITE(16981), t25743, uint32_t(1)); }); });
(void)({ const Value t25744 = c2_15794; invoke(t25744, NM(38), SITE(16982), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_15812 = (equal(get(q2_15795, NM(56), SITE(16985)), TX(1413)) ? ({ const Value t25745 = c2_15794; ({ const Value t25746[] = {Value((X_15809 - (ux_15806 * r_15808))), Value((Y_15810 - (uy_15807 * r_15808))), Value((X_15809 + (ux_15806 * r_15808))), Value((Y_15810 + (uy_15807 * r_15808)))}; invoke(t25745, NM(280), SITE(16983), t25746, uint32_t(4)); }); }) : ({ const Value t25747 = c2_15794; ({ const Value t25748[] = {Value(0.0), y12_15802, Value(0.0), y02_15800}; invoke(t25747, NM(280), SITE(16984), t25748, uint32_t(4)); }); }));
if (equal(get(q2_15795, NM(56), SITE(16986)), TX(1413))) {
{
Value m3_15818 = get(q2_15795, NM(250), SITE(16987));
(void)({ const Value t25749 = g_15812; ({ const Value t25750[] = {Value(0.0), f1605(Value(((fine_15798 ? 0.1 : 0.3) * num(m3_15818))))}; invoke(t25749, NM(43), SITE(16988), t25750, uint32_t(2)); }); });
(void)({ const Value t25751 = g_15812; ({ const Value t25752[] = {Value((num(get(q2_15795, NM(158), SITE(16989))) * 0.55)), f1605(Value(((fine_15798 ? 0.34 : 0.5) * num(m3_15818))))}; invoke(t25751, NM(43), SITE(16990), t25752, uint32_t(2)); }); });
(void)({ const Value t25753 = g_15812; ({ const Value t25754[] = {Value((num(get(q2_15795, NM(158), SITE(16991))) * 0.9)), f1605(Value((0.72 * num(m3_15818))))}; invoke(t25753, NM(43), SITE(16992), t25754, uint32_t(2)); }); });
(void)({ const Value t25755 = g_15812; ({ const Value t25756[] = {({ Value t25757 = get(q2_15795, NM(158), SITE(16993)); add(t25757, Value(((1.0 - num(get(q2_15795, NM(158), SITE(16994)))) * 0.25))); }), f1605(Value((0.96 * num(m3_15818))))}; invoke(t25755, NM(43), SITE(16995), t25756, uint32_t(2)); }); });
(void)({ const Value t25758 = g_15812; ({ const Value t25759[] = {Value(1.0), f1605(m3_15818)}; invoke(t25758, NM(43), SITE(16996), t25759, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t25760 = g_15812; ({ const Value t25761[] = {Value(0.0), f1605(Value(1.0))}; invoke(t25760, NM(43), SITE(16997), t25761, uint32_t(2)); }); });
(void)({ const Value t25762 = g_15812; ({ const Value t25763[] = {Value(0.6), f1605(Value(0.97))}; invoke(t25762, NM(43), SITE(16998), t25763, uint32_t(2)); }); });
(void)({ const Value t25764 = g_15812; ({ const Value t25765[] = {Value(1.0), f1605(Value((fine_15798 ? 0.9 : 0.97)))}; invoke(t25764, NM(43), SITE(16999), t25765, uint32_t(2)); }); });
}
}
(void)({ const Value t25766 = g_15812; set(c2_15794, NM(25), t25766, SITE(17000)); t25766; });
(void)({ const Value t25767 = c2_15794; ({ const Value t25768[] = {get(q2_15795, NM(236), SITE(17001))}; invoke(t25767, NM(176), SITE(17002), t25768, uint32_t(1)); }); });
if (!fine_15798) {
{
(void)({ const Value t25769 = c2_15794; invoke(t25769, NM(38), SITE(17003), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t25770 = c2_15794; invoke(t25770, NM(31), SITE(17004), nullptr, uint32_t(0)); });
(void)({ const Value t25771 = c2_15794; ({ const Value t25772[] = {get(q2_15795, NM(236), SITE(17005))}; invoke(t25771, NM(305), SITE(17006), t25772, uint32_t(1)); }); });
Value t_15814 = get(q2_15795, NM(147), SITE(17007));
if (equal(get(q2_15795, NM(56), SITE(17008)), TX(1414))) {
{
{ double n3_15823 = 0.0;
for (; ({ double t25774 = n3_15823; less(Value(t25774), get(q2_15795, NM(140), SITE(17009)), 0); }); (n3_15823 = (n3_15823 + 1.0))) {
{
Value y_15824 = add(y02_15800, Value(({ double t25775 = (h4_15804 * (n3_15823 + 0.5)); (t25775 / num(get(q2_15795, NM(140), SITE(17010)))); }))); double z_15825 = Jmin(num(t_15814), ((h4_15804 / num(get(q2_15795, NM(140), SITE(17011)))) * 0.5)); Value b_15826 = ({ const Value t25776 = c2_15794; ({ const Value t25777[] = {Value(0.0), add(y_15824, Value((z_15825 / 2.0))), Value(0.0), Value((num(y_15824) - (z_15825 / 2.0)))}; invoke(t25776, NM(280), SITE(17012), t25777, uint32_t(4)); }); });
(void)({ const Value t25778 = b_15826; ({ const Value t25779[] = {Value(0.0), TX(1415)}; invoke(t25778, NM(43), SITE(17013), t25779, uint32_t(2)); }); });
(void)({ const Value t25780 = b_15826; ({ const Value t25781[] = {Value(0.3), TX(1416)}; invoke(t25780, NM(43), SITE(17014), t25781, uint32_t(2)); }); });
(void)({ const Value t25782 = b_15826; ({ const Value t25783[] = {Value(1.0), TX(1417)}; invoke(t25782, NM(43), SITE(17015), t25783, uint32_t(2)); }); });
(void)({ const Value t25784 = b_15826; set(c2_15794, NM(25), t25784, SITE(17016)); t25784; });
(void)({ const Value t25785 = c2_15794; ({ const Value t25786[] = {Value((num(x02_15799) - 1.0)), Value((num(y_15824) - (z_15825 / 2.0))), Value((w_15803 + 2.0)), Value(z_15825)}; invoke(t25785, NM(44), SITE(17017), t25786, uint32_t(4)); }); });
}
} }
(void)({ double t25787 = ((-num(t_15814)) * 0.8); f1606(0.0, t25787, f1605(Value(0.6)), MISSING, c2_15794, A3_15796, q2_15795); });
}
} else {
if (equal(get(q2_15795, NM(56), SITE(17018)), TX(1413))) {
{
(void)({ double t25788 = ((-num(t_15814)) * 1.5); f1606(0.0, t25788, f1605(Value(0.2)), MISSING, c2_15794, A3_15796, q2_15795); });
(void)({ double t25789 = ((-num(t_15814)) * 0.8); f1606(0.0, t25789, f1605(Value(0.42)), MISSING, c2_15794, A3_15796, q2_15795); });
Value s2_15827 = ({ const Value t25790 = c2_15794; ({ const Value t25791[] = {Value((X_15809 - (ux_15806 * r_15808))), Value((Y_15810 - (uy_15807 * r_15808))), Value((X_15809 + (ux_15806 * r_15808))), Value((Y_15810 + (uy_15807 * r_15808)))}; invoke(t25790, NM(280), SITE(17019), t25791, uint32_t(4)); }); });
(void)({ const Value t25792 = s2_15827; ({ const Value t25793[] = {Value(0.0), glue({TX(89), sun_15797, TX(1418)})}; invoke(t25792, NM(43), SITE(17020), t25793, uint32_t(2)); }); });
(void)({ const Value t25794 = s2_15827; ({ const Value t25795[] = {Value((num(get(q2_15795, NM(158), SITE(17021))) * 0.7)), glue({TX(89), sun_15797, TX(1419)})}; invoke(t25794, NM(43), SITE(17022), t25795, uint32_t(2)); }); });
(void)({ const Value t25796 = s2_15827; ({ const Value t25797[] = {Value(Jmin(1.0, num(add(get(q2_15795, NM(158), SITE(17023)), Value(0.12))))), glue({TX(89), sun_15797, TX(1420)})}; invoke(t25796, NM(43), SITE(17024), t25797, uint32_t(2)); }); });
(void)({ const Value t25798 = s2_15827; ({ const Value t25799[] = {Value(1.0), glue({TX(89), sun_15797, TX(1421)})}; invoke(t25798, NM(43), SITE(17025), t25799, uint32_t(2)); }); });
(void)f1606(0.0, (num(t_15814) * 0.75), s2_15827, MISSING, c2_15794, A3_15796, q2_15795);
}
} else {
{
Value s2_15828 = ({ const Value t25800 = c2_15794; ({ const Value t25801[] = {Value(0.0), y12_15802, Value(0.0), y02_15800}; invoke(t25800, NM(280), SITE(17026), t25801, uint32_t(4)); }); });
(void)({ const Value t25802 = s2_15828; ({ const Value t25803[] = {Value(0.0), TX(1422)}; invoke(t25802, NM(43), SITE(17027), t25803, uint32_t(2)); }); });
(void)({ const Value t25804 = s2_15828; ({ const Value t25805[] = {Value(1.0), TX(1423)}; invoke(t25804, NM(43), SITE(17028), t25805, uint32_t(2)); }); });
(void)({ double t25806 = (num(t_15814) * 0.8); f1606(t25806, (num(t_15814) * 0.55), s2_15828, MISSING, c2_15794, A3_15796, q2_15795); });
(void)({ double t25807 = (num(t_15814) * 0.28); double t25808 = (num(t_15814) * 0.2); f1606(t25807, t25808, f1605(Value(0.35)), MISSING, c2_15794, A3_15796, q2_15795); });
}
}
}
(void)({ const Value t25809 = c2_15794; invoke(t25809, NM(38), SITE(17029), nullptr, uint32_t(0)); });
(void)({ const Value t25810 = c2_15794; invoke(t25810, NM(31), SITE(17030), nullptr, uint32_t(0)); });
(void)({ const Value t25811 = c2_15794; ({ const Value t25812[] = {get(q2_15795, NM(137), SITE(17031)), TX(230)}; invoke(t25811, NM(305), SITE(17032), t25812, uint32_t(2)); }); });
(void)({ const Value t25813 = TX(86); set(c2_15794, NM(171), t25813, SITE(17033)); t25813; });
Value e_15815 = ({ const Value t25814 = c2_15794; ({ const Value t25815[] = {Value(0.0), y12_15802, Value(0.0), y02_15800}; invoke(t25814, NM(280), SITE(17034), t25815, uint32_t(4)); }); });
(void)({ const Value t25816 = e_15815; ({ const Value t25817[] = {Value(0.0), f1605(Value(0.55))}; invoke(t25816, NM(43), SITE(17035), t25817, uint32_t(2)); }); });
(void)({ const Value t25818 = e_15815; ({ const Value t25819[] = {Value(0.35), f1605(Value(0.22))}; invoke(t25818, NM(43), SITE(17036), t25819, uint32_t(2)); }); });
(void)({ const Value t25820 = e_15815; ({ const Value t25821[] = {Value(0.6), glue({TX(89), sun_15797, TX(1420)})}; invoke(t25820, NM(43), SITE(17037), t25821, uint32_t(2)); }); });
(void)({ const Value t25822 = e_15815; ({ const Value t25823[] = {Value(1.0), glue({TX(89), sun_15797, TX(1424)})}; invoke(t25822, NM(43), SITE(17038), t25823, uint32_t(2)); }); });
(void)({ const Value t25824 = e_15815; set(c2_15794, NM(173), t25824, SITE(17039)); t25824; });
(void)({ const double t25825 = Jmin(1.1, (0.4 + (num(t_15814) * 0.5))); set(c2_15794, NM(177), Value(t25825), SITE(17040)); t25825; });
(void)({ const Value t25826 = c2_15794; ({ const Value t25827[] = {get(q2_15795, NM(236), SITE(17041))}; invoke(t25826, NM(178), SITE(17042), t25827, uint32_t(1)); }); });
(void)({ const Value t25828 = c2_15794; invoke(t25828, NM(38), SITE(17043), nullptr, uint32_t(0)); });
(void)({ const Value t25829 = c2_15794; invoke(t25829, NM(38), SITE(17044), nullptr, uint32_t(0)); });
return undefined;
}
// function 43676
Value w1613(const Call& c) { (void)c;     Value a2_15873 = c[0]; Value b_15874 = c[1]; 
return add(a2_15873, b_15874);
}
// c2 46968
Value f1709(Value v_16513, Value free4_16505, Value tone3_16358) { Globals& G = *now_; 
return (truthy(free4_16505) ? ({ const Value t27361[] = {v_16513}; call(tone3_16358, undefined, t27361, uint32_t(1)); }) : ({ const Value t27362[] = {({ const Value t27363[] = {TX(1560), v_16513, Value(0.24)}; call(G.mix5_1500, undefined, t27363, uint32_t(3)); })}; call(tone3_16358, undefined, t27362, uint32_t(1)); }));
}
// shine5 47050
Value f1712(Value S37_16526, Value c2_16527, Value night11_16393, Value ctx_16340, Value tone3_16358) { Globals& G = *now_; 
if (equal(get(c2_16527, NM(208), SITE(18241)), night11_16393)) {
return get(c2_16527, NM(251), SITE(18242));
}
Value g_16528 = ({ const Value t27431 = ctx_16340; ({ Arr* t27432 = array(2); spread(t27432, get(c2_16527, NM(125), SITE(18243))); spread(t27432, get(c2_16527, NM(522), SITE(18244))); const Value t27432r = invoke(t27431, NM(280), SITE(18245), t27432->a, uint32_t(t27432->n)); keep(t27432); t27432r; }); }); Value l_16529 = ({ const Value t27438 = ({ Value t27434; t27434 = ({ const Value t27435 = element(G.STUFF_1481, S37_16526); if (t27435.none()) goto L27433; element(t27435, 0.0); }); L27433: t27434; }); truthy(t27438) ? t27438 : listed({({ const Value t27436[] = {S37_16526, TX(288), Value(0.18)}; call(G.mix5_1500, undefined, t27436, uint32_t(3)); }), S37_16526, ({ const Value t27437[] = {S37_16526, TX(1545), Value(0.45)}; call(G.mix5_1500, undefined, t27437, uint32_t(3)); })}); });
(void)({ const Value t27439 = l_16529; ({ const Value t27440[] = {Value(function(w1713, "", 2, {g_16528, l_16529, tone3_16358}, 2))}; invoke(t27439, NM(21), SITE(18246), t27440, uint32_t(1)); }); });
(void)({ const Value t27441 = night11_16393; set(c2_16527, NM(208), t27441, SITE(18247)); t27441; });
return ({ const Value t27442 = g_16528; set(c2_16527, NM(251), t27442, SITE(18248)); t27442; });
}
// lorry 47584
Value f1732(bool deep4_16649, double l_16650, double turn5_16651, Value blur3_16652, Value ctx_16340, Value tone3_16358, Value base10_16368) { 

(void)({ const Value t28069 = base10_16368; set(ctx_16340, NM(45), t28069, SITE(18721)); t28069; });
(void)({ const Value t28070 = TX(1610); set(ctx_16340, NM(173), t28070, SITE(18722)); t28070; });
(void)({ const double t28071 = (0.8 * l_16650); set(ctx_16340, NM(177), Value(t28071), SITE(18723)); t28071; });
Value C6_16655 = listed({TX(1611), TX(1612), TX(1613), TX(1614), TX(1615)});
(void)f1733(1.0, C6_16655, ctx_16340, turn5_16651, tone3_16358);
if (deep4_16649) {
{
(void)f1733(0.88, listed({TX(1543), TX(240), TX(1603), TX(1615)}), ctx_16340, turn5_16651, tone3_16358);
(void)f1735(10.0, 0.68, 0.1, TX(1587), MISSING, ctx_16340, tone3_16358, base10_16368, blur3_16652);
(void)f1733(0.63, listed({TX(1600), TX(1601), TX(1615)}), ctx_16340, turn5_16651, tone3_16358);
(void)f1735(8.0, 0.5, 0.06, TX(1616), MISSING, ctx_16340, tone3_16358, base10_16368, blur3_16652);
(void)f1733(0.33, listed({TX(1617), TX(1615), TX(1603)}), ctx_16340, turn5_16651, tone3_16358);
(void)f1733(0.2, C6_16655, ctx_16340, turn5_16651, tone3_16358);
}
} else {
{
(void)f1733(0.9, listed({TX(1615), TX(1618), TX(1609), TX(1619), TX(1612)}), ctx_16340, turn5_16651, tone3_16358);
(void)f1735(10.0, 0.7, 0.095, TX(1543), MISSING, ctx_16340, tone3_16358, base10_16368, blur3_16652);
(void)f1733(0.54, listed({TX(1612), TX(1615), TX(1620)}), ctx_16340, turn5_16651, tone3_16358);
(void)f1735(10.0, 0.42, 0.055, TX(1621), 0.5, ctx_16340, tone3_16358, base10_16368, blur3_16652);
(void)f1733(0.29, C6_16655, ctx_16340, turn5_16651, tone3_16358);
}
}
return undefined;
}
// function 47911
Value w1745(const Call& c) { (void)c;   const Value g_16720 = c.fn->held_()[0]; const Value L3_16719 = c.fn->held_()[1]; const Value tone3_16358 = c.fn->held_()[2];  Value c2_16721 = c[0]; Value n3_16722 = c[1]; 
return ({ const Value t28389 = g_16720; ({ const Value t28390[] = {Value((num(n3_16722) / (num(lengthOf(L3_16719, SITE(18945))) - 1.0))), ({ const Value t28391[] = {c2_16721}; call(tone3_16358, undefined, t28391, uint32_t(1)); })}; invoke(t28389, NM(43), SITE(18946), t28390, uint32_t(2)); }); });
}
// function 54409
Value w1858(const Call& c) { (void)c;   const double X_18011 = num(c.fn->held_()[0]);  const Value t30860 = listOf(c[0]); Value d_18018 = element(t30860, 0.0); Value v_18019 = element(t30860, 1.0); 
return listed({add(Value(X_18011), d_18018), v_18019});
}
// function 55021
Value w1905(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_18386 = c.fn->held_()[0]; const double s0_18387 = num(c.fn->held_()[1]); const Value c2_18310 = c.fn->held_()[2]; const Value PX_18311 = c.fn->held_()[3]; const Value PY_18312 = c.fn->held_()[4]; const Value H6_18320 = c.fn->held_()[5];  const Value t31357 = listOf(c[0]); Value x_18388 = element(t31357, 0.0); Value o_18389 = element(t31357, 1.0); Value i_18390 = c[1]; 
Value X_18391 = add(x_18388, Value((({ double t31359 = (num(x_18388) - num(get(m3_18386, NM(120), SITE(20535)))); (t31359 < (({ Value t31358 = get(m3_18386, NM(121), SITE(20536)); (num(t31358) - num(get(m3_18386, NM(120), SITE(20537)))); }) / 2.0)); }) ? (-s0_18387) : s0_18387))); Value z_18392 = add(Value(G.OURS_233), o_18389);
(void)({ const Value t31360 = c2_18310; const Value t31361 = element(t31360, (truthy(i_18390) ? TX(106) : TX(107))); ({ const Value t31362[] = {({ const Value t31363[] = {X_18391, z_18392}; call(PX_18311, undefined, t31363, uint32_t(2)); }), ({ const Value t31364[] = {({ const Value t31365[] = {X_18391}; call(H6_18320, undefined, t31365, uint32_t(1)); }), z_18392}; call(PY_18312, undefined, t31364, uint32_t(2)); })}; call(t31361, t31360, t31362, uint32_t(2)); }); });
return undefined;
}
// function 55319
Value w1977(const Call& c) { (void)c;     Value q2_18696 = c[0]; 
return Value((f1966(q2_18696) + 0.6));
}
// function 55445
Value w1993(const Call& c) { Globals& G = *now_; (void)c;   const bool flat11_18801 = truthy(c.fn->held_()[0]); const double X02_18806 = num(c.fn->held_()[1]); const double soft9_18797 = num(c.fn->held_()[2]); const double W9_18804 = num(c.fn->held_()[3]); const Value hx7_18802 = c.fn->held_()[4]; const double Y02_18807 = num(c.fn->held_()[5]); const double Hh_18805 = num(c.fn->held_()[6]); const Value css12_18770 = c.fn->held_()[7]; const Value mixc17_18771 = c.fn->held_()[8]; const Value BLACK22_18776 = c.fn->held_()[9]; const Value c2_18766 = c.fn->held_()[10]; const double r_18808 = num(c.fn->held_()[11]); const Value L3_18772 = c.fn->held_()[12]; const Value now4_18785 = c.fn->held_()[13];  Value k_18809 = c[0]; Value n3_18810 = c[1]; 
Value cx_18811 = (flat11_18801 ? Value(((X02_18806 + (soft9_18797 / 2.0)) + ((W9_18804 * num(add(n3_18810, Value(0.5)))) / 3.0))) : hx7_18802); double cy_18812 = (flat11_18801 ? (Y02_18807 + (Hh_18805 / 2.0)) : (Y02_18807 + ((Hh_18805 * num(add(n3_18810, Value(0.5)))) / 3.0))); bool on13_18813 = f1990(k_18809, now4_18785);
(void)({ const Value t31941 = (on13_18813 ? ({ const Value t31938[] = {element(G.LAMP3_1804, k_18809)}; call(css12_18770, undefined, t31938, uint32_t(1)); }) : ({ const Value t31939[] = {({ const Value t31940[] = {element(G.LAMP3_1804, k_18809), BLACK22_18776, Value(0.82)}; call(mixc17_18771, undefined, t31940, uint32_t(3)); })}; call(css12_18770, undefined, t31939, uint32_t(1)); })); set(c2_18766, NM(25), t31941, SITE(20913)); t31941; });
(void)({ const Value t31942 = c2_18766; invoke(t31942, NM(174), SITE(20914), nullptr, uint32_t(0)); });
(void)({ const Value t31943 = c2_18766; ({ const Value t31944[] = {cx_18811, Value(cy_18812), Value(r_18808), Value(0.0), Value(7.0)}; invoke(t31943, NM(190), SITE(20915), t31944, uint32_t(5)); }); });
(void)({ const Value t31945 = c2_18766; invoke(t31945, NM(176), SITE(20916), nullptr, uint32_t(0)); });
if (on13_18813) {
{
double R4_18814 = (r_18808 * (3.0 + (4.5 * num(get(L3_18772, NM(218), SITE(20917)))))); Value g_18815 = ({ const Value t31946 = c2_18766; ({ const Value t31947[] = {cx_18811, Value(cy_18812), Value(0.0), cx_18811, Value(cy_18812), Value(R4_18814)}; invoke(t31946, NM(42), SITE(20918), t31947, uint32_t(6)); }); });
(void)({ const Value t31948 = g_18815; ({ const Value t31949[] = {Value(0.0), ({ const Value t31950[] = {element(G.LAMP3_1804, k_18809), Value(0.55)}; call(css12_18770, undefined, t31950, uint32_t(2)); })}; invoke(t31948, NM(43), SITE(20919), t31949, uint32_t(2)); }); });
(void)({ const Value t31951 = g_18815; ({ const Value t31952[] = {Value(0.4), ({ const Value t31953[] = {element(G.LAMP3_1804, k_18809), Value(0.2)}; call(css12_18770, undefined, t31953, uint32_t(2)); })}; invoke(t31951, NM(43), SITE(20920), t31952, uint32_t(2)); }); });
(void)({ const Value t31954 = g_18815; ({ const Value t31955[] = {Value(1.0), ({ const Value t31956[] = {element(G.LAMP3_1804, k_18809), Value(0.0)}; call(css12_18770, undefined, t31956, uint32_t(2)); })}; invoke(t31954, NM(43), SITE(20921), t31955, uint32_t(2)); }); });
(void)({ const Value t31957 = g_18815; set(c2_18766, NM(25), t31957, SITE(20922)); t31957; });
(void)({ const Value t31958 = c2_18766; ({ const Value t31959[] = {Value((num(cx_18811) - R4_18814)), Value((cy_18812 - R4_18814)), Value((2.0 * R4_18814)), Value((2.0 * R4_18814))}; invoke(t31958, NM(44), SITE(20923), t31959, uint32_t(4)); }); });
}
}
return undefined;
}
// function 55965
Value w2017(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18888 = c.fn->held_()[0];  Value r_19130 = c[0]; Value t32673 = c[1]; if (t32673.undef()) t32673 = Value(0.0); Value from3_19131 = t32673; Value t32674 = c[2]; if (t32674.undef()) t32674 = Value((-4.0)); Value to_19132 = t32674; Value t32675 = c[3]; if (t32675.undef()) t32675 = Value(0.8); Value soft9_19133 = t32675; 
return ({ const Value t32676[] = {get(L3_18888, NM(367), SITE(21097)), r_19130, from3_19131, to_19132, soft9_19133}; call(G.lampAt_1849, undefined, t32676, uint32_t(5)); });
}
// glint 56348
Value f2028(Value K_19322, Value x_19323, double y_19324, double m3_19325, Value a2_19326) { 
const Value t32943 = K_19322; needObject(t32943); Value c2_19327 = get(t32943, NM(154), SITE(21285)); Value css12_19328 = get(t32943, NM(248), SITE(21286)); Value LAMP9_19329 = get(t32943, NM(1353), SITE(21287)); Value WHITE33_19330 = get(t32943, NM(1051), SITE(21288)); double dim15_19331 = (1.0 - (0.6 * num(({ const Value t32944 = get(K_19322, NM(1354), SITE(21289)); truthy(t32944) ? t32944 : Value(0.0); })))); double r_19332 = ((1.5 * m3_19325) * (0.6 + (0.4 * dim15_19331))); Value g_19333 = ({ const Value t32945 = c2_19327; ({ const Value t32946[] = {x_19323, Value(y_19324), Value(0.0), x_19323, Value(y_19324), Value(r_19332)}; invoke(t32945, NM(42), SITE(21290), t32946, uint32_t(6)); }); });
(void)({ const Value t32947 = g_19333; ({ const Value t32948[] = {Value(0.0), ({ const Value t32949[] = {WHITE33_19330, Value((0.95 * num(a2_19326)))}; call(css12_19328, undefined, t32949, uint32_t(2)); })}; invoke(t32947, NM(43), SITE(21291), t32948, uint32_t(2)); }); });
(void)({ const Value t32950 = g_19333; ({ const Value t32951[] = {Value(0.14), ({ const Value t32952[] = {LAMP9_19329, Value(((0.6 * num(a2_19326)) * dim15_19331))}; call(css12_19328, undefined, t32952, uint32_t(2)); })}; invoke(t32950, NM(43), SITE(21292), t32951, uint32_t(2)); }); });
(void)({ const Value t32953 = g_19333; ({ const Value t32954[] = {Value(0.5), ({ const Value t32955[] = {LAMP9_19329, Value(((0.12 * num(a2_19326)) * dim15_19331))}; call(css12_19328, undefined, t32955, uint32_t(2)); })}; invoke(t32953, NM(43), SITE(21293), t32954, uint32_t(2)); }); });
(void)({ const Value t32956 = g_19333; ({ const Value t32957[] = {Value(1.0), ({ const Value t32958[] = {LAMP9_19329, Value(0.0)}; call(css12_19328, undefined, t32958, uint32_t(2)); })}; invoke(t32956, NM(43), SITE(21294), t32957, uint32_t(2)); }); });
(void)({ const Value t32959 = g_19333; set(c2_19327, NM(25), t32959, SITE(21295)); t32959; });
(void)({ const Value t32960 = c2_19327; ({ const Value t32961[] = {Value((num(x_19323) - r_19332)), Value((y_19324 - r_19332)), Value((2.0 * r_19332)), Value((2.0 * r_19332))}; invoke(t32960, NM(44), SITE(21296), t32961, uint32_t(4)); }); });
return undefined;
}
// H6 58021
double f2056(Value i_19834, Value P15_19520, Value V4_19521) { 
return ({ Value t34907 = element(P15_19520, i_19834); (num(t34907) - num(element(V4_19521, i_19834))); });
}
// function 58937
Value w2142(const Call& c) { Globals& G = *now_; (void)c;   const Value l_20491 = c.fn->held_()[0]; Box* WX_19440 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_20492 = c.fn->held_()[2]; Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_20439 = num(c.fn->held_()[4]);  Value i_20515 = c[0]; 
if (truthy(get(element(l_20491, i_20515), NM(651), SITE(23435)))) {
{
if (truthy(WX_19440->v)) {
(void)(G.BEND_1928 = ({ const Value t36398 = WX_19440->v; ({ const Value t36399[] = {element(l_20491, add(i_20515, Value(1.0))), element(l_20491, add(i_20515, Value(4.0))), name_20492}; invoke(t36398, NM(454), SITE(23436), t36399, uint32_t(3)); }); }));
}
for (Walk t36400(get(element(l_20491, i_20515), NM(651), SITE(23437))); t36400.next();) { Value q2_20516 = t36400.now();
(void)({ const Value t36401[] = {c2_19382->v, q2_20516, element(l_20491, add(i_20515, Value(1.0))), element(l_20491, add(i_20515, Value(2.0))), element(l_20491, add(i_20515, Value(3.0))), Value((1.0 + (blur3_20439 / ((num(element(l_20491, add(i_20515, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_1929, undefined, t36401, uint32_t(6)); });
}
}
}
return undefined;
}
// function 59998
Value w2216(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21087 = c[0]; Value i_21088 = c[1]; 
return ({ const Value t38103 = c2_19382->v; const Value t38104 = element(t38103, (truthy(i_21088) ? TX(106) : TX(107))); ({ const Value t38105[] = {element(p_21087, 0.0), Value(({ Value t38106 = element(p_21087, 1.0); (num(t38106) - num(element(p_21087, 2.0))); }))}; call(t38104, t38103, t38105, uint32_t(2)); }); });
}
// function 57161
Value w2324(const Call& c) { Globals& G = *now_; (void)c;     Value d_21822 = c[0]; 
return Value((num(d_21822) - ({ double t39944 = G.TAU34_1876; (t39944 * Jround((num(d_21822) / G.TAU34_1876))); })));
}
// slipNear 57668
Value f2369(double X_21979, Box* stop2_19530) { Globals& G = *now_; 
return (truthy(({ const Value t40202 = stop2_19530->v; !truthy(t40202) ? t40202 : Value(({ double t40201 = std::fabs((X_21979 - num(get(stop2_19530->v, NM(77), SITE(25660))))); less(Value(t40201), add(get(G.STOP_774, NM(125), SITE(25661)), Value(36.0)), 0); })); })) ? ({ const Value t40200[] = {Value((X_21979 - num(get(stop2_19530->v, NM(77), SITE(25659)))))}; call(G.verge_1168, undefined, t40200, uint32_t(1)); }) : Value(99.0));
}
// function 60204
Value w2412(const Call& c) { (void)c;     Value a2_22202 = c[0]; Value b_22203 = c[1]; 
return add(a2_22202, b_22203);
}
// function 61592
Value w2455(const Call& c) { (void)c;   const Value q2_22420 = c.fn->held_()[0]; const Value st4_22332 = c.fn->held_()[1]; const double past_22371 = num(c.fn->held_()[2]); const double own9_22370 = num(c.fn->held_()[3]); const double per_22359 = num(c.fn->held_()[4]);  Value o_22421 = c[0]; 
return Value((((equal(o_22421, q2_22420) || !truthy(get(get(o_22421, NM(147), SITE(26134)), NM(126), SITE(26135)))) || (({ Value t40777 = get(st4_22332, NM(77), SITE(26136)); (num(t40777) - num(get(o_22421, NM(77), SITE(26137)))); }) > past_22371)) || !(({ Value t40778 = get(o_22421, NM(77), SITE(26138)); less(t40778, get(q2_22420, NM(77), SITE(26139)), 0); }) ? f2451(o_22421, q2_22420, own9_22370, past_22371, per_22359) : f2451(q2_22420, o_22421, own9_22370, past_22371, per_22359))));
}
// wall5 67785
bool f2652(double i_23723, Value i0_23635, Value dx_23638, Value Y_23640, Value K_23632, Value on13_23650, bool rim4_23652, Value z_23634, Value sd_23648) { Globals& G = *now_; 
double X_23724 = (num(add(i0_23635, Value(i_23723))) * num(dx_23638));
return (((({ Value t43477 = element(Y_23640, i_23723); less(t43477, add(get(K_23632, NM(309), SITE(27761)), Value(30.0)), 0); }) && less(({ const Value t43478[] = {Value(X_23724)}; call(on13_23650, undefined, t43478, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_23652 && less(z_23634, Value(300.0), 0)) && less(z_23634, ({ const Value t43479[] = {sd_23648, Value(X_23724)}; call(G.edge3_2209, undefined, t43479, uint32_t(2)); }), 0))) && !truthy(({ const Value t43484 = ({ const bool t43480 = !rim4_23652; !t43480 ? Value(t43480) : get(K_23632, NM(643), SITE(27762)); }); !truthy(t43484) ? t43484 : Value(({ Value t43483 = element(Y_23640, i_23723); less(t43483, ({ const Value t43481 = K_23632; ({ const Value t43482[] = {Value((G.RIVER_2203 + 0.6)), z_23634}; invoke(t43481, NM(312), SITE(27763), t43482, uint32_t(2)); }); }), 1); })); })));
}
// function 71613
Value w2668(const Call& c) { (void)c;     Value a2_23852 = c[0]; Value b_23853 = c[1]; 
return Value(({ Value t43861 = lengthOf(b_23853, SITE(27989)); (num(t43861) - num(lengthOf(a2_23852, SITE(27990)))); }));
}
// function 71615
Value w2669(const Call& c) { (void)c;   const double h4_23848 = num(c.fn->held_()[0]); const Value C6_23846 = c.fn->held_()[1];  Value K3_23854 = c[0]; Value P16_23855 = c[1]; 
return f2672(K3_23854, P16_23855, 13.0, h4_23848, C6_23846);
}
// graze 72714
Value f2712(Value K_24126, Value q2_24127, Value T5_24128, Value kind3_24129, Value n3_24130, double wide4_24131, Value o_24132) { Globals& G = *now_; if (missing(o_24132)) o_24132 = Value(object()); 
double dir_24133 = (less(({ const Value t44438 = T5_24128; ({ const Value t44439[] = {Value(31.0)}; invoke(t44438, NM(152), SITE(28378), t44439, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_24134 = box(Value(0.0));
for (bool t44440 = false;; t44440 = true) { if (t44440) { j_24134 = box(j_24134->v); (j_24134->v = Value((num(j_24134->v) + 1.0)));
 } if (!less(j_24134->v, n3_24130, 0)) break;
{
Value r_24135 = Value(function(w2713, "r", 1, {q2_24127, Value(reinterpret_cast<uint64_t>(j_24134), 0)}, 2)); Value k_24136 = (truthy(({ const Value t44442 = global(NM(169), SITE(28380)); ({ const Value t44443[] = {kind3_24129}; invoke(t44442, NM(1492), SITE(28381), t44443, uint32_t(1)); }); })) ? element(kind3_24129, ({ Value t44441 = j_24134->v; Jmod(num(t44441), num(lengthOf(kind3_24129, SITE(28379)))); })) : kind3_24129); Value X02_24137 = ({ Value t44445 = ({ Value t44444 = get(q2_24127, NM(77), SITE(28382)); add(t44444, Value((((num(add(j_24134->v, Value(0.5))) / num(n3_24130)) - 0.5) * wide4_24131))); }); add(t44445, Value(((((num(f2713(Value(1.0), q2_24127, j_24134)) - 0.5) * wide4_24131) / num(n3_24130)) * 0.7))); }); Value z_24138 = ({ Value t44447 = get(q2_24127, NM(133), SITE(28383)); add(t44447, Value(({ double t44446 = (num(f2713(Value(2.0), q2_24127, j_24134)) - 0.5); (t44446 * (less(get(q2_24127, NM(133), SITE(28385)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_24127, NM(133), SITE(28384))) - 52.0) * 1.2)) : 1.0)); }))); }); double P15_24139 = (13.0 + (12.0 * num(f2713(Value(3.0), q2_24127, j_24134)))); Value u_24140 = ({ double t44448 = (num(get(K_24126, NM(148), SITE(28386))) / P15_24139); add(Value(t44448), f2713(Value(4.0), q2_24127, j_24134)); }); double i_24141 = std::floor(num(u_24140)); double t_24142 = (num(u_24140) - i_24141); double W9_24143 = 0.34; Value st4_24144 = ({ const Value t44449 = get(o_24132, NM(413), SITE(28387)); !t44449.none() ? t44449 : Value(2.4); }); double dn_24145 = ((Jmod(i_24141, 8.0) < 4.0) ? 1.0 : (-1.0)); double base10_24146 = ({ double t44450 = (((Jmod(i_24141, 8.0) < 4.0) ? Jmod(i_24141, 8.0) : (8.0 - Jmod(i_24141, 8.0))) * num(st4_24144)); (t44450 - (2.0 * num(st4_24144))); }); Value go4_24147 = ({ const Value t44451[] = {Value(t_24142), Value(0.0), Value(W9_24143)}; call(G.ease_227, undefined, t44451, uint32_t(3)); }); Value X_24148 = add(X02_24137, Value((dir_24133 * (base10_24146 + ((dn_24145 * num(go4_24147)) * num(st4_24144)))))); bool on13_24149 = (t_24142 < W9_24143);
double d_24150 = ((dir_24133 * dn_24145) * ((less(f2713(Value(5.0), q2_24127, j_24134), Value(0.22), 0) && !truthy(get(o_24132, NM(1569), SITE(28388)))) ? (-1.0) : 1.0)); bool back5_24151 = !(d_24150 == (dir_24133 * dn_24145));
if (!truthy(({ const Value t44452[] = {K_24126, X_24148, z_24138}; call(G.sees_2353, undefined, t44452, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t44453 = K_24126; ({ const Value t44454[] = {k_24136, X_24148, z_24138, ({ Obj* t44455 = object(6); t44455->put(NM(139), Value(d_24150)); t44455->put(NM(136), (on13_24149 ? Value(((num(go4_24147) * num(st4_24144)) * (back5_24151 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t44455->put(NM(790), Value((on13_24149 ? 0.12 : (truthy(get(o_24132, NM(665), SITE(28389))) ? 0.0 : (less(f2713(Value((6.0 + Jmod(i_24141, 5.0))), q2_24127, j_24134), Value(0.72), 0) ? ({ Value t44458 = ({ const Value t44456[] = {Value(t_24142), Value(W9_24143), Value((W9_24143 + 0.14))}; call(G.ease_227, undefined, t44456, uint32_t(3)); }); (num(t44458) * num(({ const Value t44457[] = {Value(t_24142), Value(1.0), Value(0.9)}; call(G.ease_227, undefined, t44457, uint32_t(3)); }))); }) : 0.06))))); t44455->put(NM(783), Value(({ double t44459 = (num(get(K_24126, NM(148), SITE(28390))) * 1.3); (t44459 + (num(j_24134->v) * 2.0)); }))); t44455->put(NM(158), Value(({ Value t44463 = ({ const Value t44460 = get(o_24132, NM(158), SITE(28391)); truthy(t44460) ? t44460 : Value(1.0); }); (num(t44463) * (({ Value t44462 = f2713(Value(9.0), q2_24127, j_24134); less(t44462, ({ const Value t44461 = get(o_24132, NM(860), SITE(28392)); !t44461.none() ? t44461 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2713(Value(10.0), q2_24127, j_24134)))))); }))); copyInto(t44455, ({ const Value t44469 = ({ Value t44465; t44465 = ({ const Value t44466 = o_24132; const Value t44467 = get(t44466, NM(991), SITE(28393)); if (t44467.none()) goto L44464; ({ const Value t44468[] = {j_24134->v, r_24135}; call(t44467, t44466, t44468, uint32_t(2)); }); }); L44464: t44465; }); truthy(t44469) ? t44469 : Value(object()); })); Value{t44455}; })}; invoke(t44453, NM(973), SITE(28394), t44454, uint32_t(4)); }); });
}
} }
return undefined;
}
// flush2 75902
Value f2831(Box* run9_25014, Value i0_24970, Value dx_24973, Value sd_24988, Box* j_25013, Value z_24969, Value d0_24989, bool tea2_24986, Value world_24980, Value G17_24990) { Globals& G = *now_; 
if (less(lengthOf(run9_25014->v, SITE(29489)), Value(2.0), 1)) {
{
{ double e_25022 = 1.0;
for (; ({ double t46217 = e_25022; (t46217 < (num(lengthOf(run9_25014->v, SITE(29490))) - 1.0)); }); (e_25022 = (e_25022 + 1.0))) {
(void)({ const Value t46218 = ({ Value t46222 = run9_25014->v; element(t46222, e_25022); }); const Value t46219 = Value(3.0); const Value t46220 = element(t46218, t46219); const double t46221 = (num(t46220) * ({ Value t46226 = element(({ Value t46223 = run9_25014->v; element(t46223, (e_25022 - 1.0)); }), 4.0); Value t46227 = element(({ Value t46224 = run9_25014->v; element(t46224, e_25022); }), 4.0); Jmin(Jmin(num(t46226), num(t46227)), num(element(({ Value t46225 = run9_25014->v; element(t46225, (e_25022 + 1.0)); }), 4.0))); })); put(t46218, t46219, Value(t46221)); t46221; });
} }
double X_25020 = (num(add(i0_24970, element(element(run9_25014->v, 0.0), 2.0))) * num(dx_24973)); Value k_25021 = (f2827(X_25020, tea2_24986, world_24980) ? (less(({ const Value t46228[] = {sd_24988, Value(1953.0), Value(double(i32(num(j_25013->v)) >> (u32(2.0) & 31))), Value(std::floor((X_25020 / ((num(z_24969) * 0.8) + 90.0))))}; call(G.hash_228, undefined, t46228, uint32_t(4)); }), Value(0.3), 0) ? TX(1219) : TX(890)) : element(f2805(add(d0_24989, Value(((num(({ const Value t46229[] = {sd_24988, Value(1953.0), j_25013->v, Value(std::floor((X_25020 / ((num(z_24969) * 0.8) + 90.0))))}; call(G.hash_228, undefined, t46229, uint32_t(4)); })) - 0.5) * 24.0))), Value(1.0)), 0.0));
(void)f2830(k_25021, run9_25014->v, G17_24990);
}
}
(void)(run9_25014->v = Value(array()));
return undefined;
}
// thicket2 84159
Value f2994(Value K_26500, Value n3_26501, Value z_26502, Value i0_26503, Value N8_26504, Value x02_26505, Value dx_26506, Value SP_26507, Value Y_26508) { Globals& G = *now_; 
const Value t49482 = K_26500; needObject(t49482); Value c2_26509 = get(t49482, NM(154), SITE(31256)); Value css12_26510 = get(t49482, NM(248), SITE(31257)); Value L3_26511 = get(t49482, NM(186), SITE(31258)); Value PY_26512 = get(t49482, NM(312), SITE(31259)); Value land2_26513 = get(t49482, NM(78), SITE(31260)); Value world_26514 = get(t49482, NM(144), SITE(31261)); Value f3_26515 = get(t49482, NM(196), SITE(31262)); Value dz_26516 = get(t49482, NM(300), SITE(31263)); double m3_26517 = (num(f3_26515) / num(add(z_26502, dz_26516))); Value q2_26518 = element(get(land2_26513, NM(641), SITE(31264)), n3_26501); Value base10_26519 = ({ const Value t49483[] = {Value(0.0), z_26502}; call(PY_26512, undefined, t49483, uint32_t(2)); }); Value col_26520 = ({ const Value t49484 = K_26500; ({ const Value t49485[] = {z_26502, ({ const Value t49486 = L3_26511; ({ const Value t49487[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t49486, NM(282), SITE(31265), t49487, uint32_t(1)); }); })}; invoke(t49484, NM(299), SITE(31266), t49485, uint32_t(2)); }); }); Value foot_2_26521 = ({ const Value t49488 = K_26500; ({ const Value t49489[] = {z_26502, ({ const Value t49490 = K_26500; ({ const Value t49491[] = {({ const Value t49492 = L3_26511; ({ const Value t49493[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t49492, NM(282), SITE(31267), t49493, uint32_t(1)); }); }), G.BLACK14_2662, Value(0.2)}; invoke(t49490, NM(249), SITE(31268), t49491, uint32_t(3)); }); })}; invoke(t49488, NM(299), SITE(31269), t49489, uint32_t(2)); }); });
Box* l_26522 = box(Value(array()));

{ double i_26525 = 0.0;
for (; less(Value(i_26525), N8_26504, 0); (i_26525 = (i_26525 + 1.0))) {
{
Value h4_26526 = ({ Value t49497 = get(q2_26518, NM(197), SITE(31270)); element(t49497, ({ const Value t49495 = land2_26513; ({ const Value t49496[] = {n3_26501, f3_26515, add(i0_26503, Value(i_26525))}; invoke(t49495, NM(1404), SITE(31271), t49496, uint32_t(3)); }); })); }); double X_26527 = (num(add(i0_26503, Value(i_26525))) * num(dx_26506));
if ((less(h4_26526, Value(0.2), 1) && less(({ Value t49500 = ({ const Value t49498[] = {K_26500, Value(X_26527), TX(2085)}; call(G.share4_2696, undefined, t49498, uint32_t(3)); }); add(t49500, ({ const Value t49499[] = {K_26500, Value(X_26527), TX(2086)}; call(G.share4_2696, undefined, t49499, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t49501 = l_26522->v; ({ const Value t49502[] = {listed({add(x02_26505, Value((i_26525 * num(SP_26507)))), ({ const Value t49503[] = {add(h4_26526, Value(({ Value t49507 = element(G.WALL2_2697, z_26502); (num(t49507) * ({ double t49506 = (0.55 + (0.5 * num(({ const Value t49504[] = {get(world_26514, NM(131), SITE(31272)), add(Value(1640.0), n3_26501), Value((num(add(i0_26503, Value(i_26525))) / 5.0))}; call(G.noise_229, undefined, t49504, uint32_t(3)); })))); (t49506 + (0.22 * num(({ const Value t49505[] = {get(world_26514, NM(131), SITE(31273)), Value(1641.0), add(i0_26503, Value(i_26525)), n3_26501}; call(G.hash_228, undefined, t49505, uint32_t(4)); })))); })); }))), z_26502}; call(PY_26512, undefined, t49503, uint32_t(2)); })})}; invoke(t49501, NM(2), SITE(31274), t49502, uint32_t(1)); }); });
} else {
(void)f2995(l_26522, c2_26509, base10_26519, css12_26510, col_26520, K_26500, L3_26511, z_26502, foot_2_26521, m3_26517);
}
}
} }
(void)f2995(l_26522, c2_26509, base10_26519, css12_26510, col_26520, K_26500, L3_26511, z_26502, foot_2_26521, m3_26517);
return undefined;
}
// flush2 86568
Value f3061(Box* l_27168, Value run9_27167, Box* what_27169) { 
if (less(lengthOf(l_27168->v, SITE(32069)), Value(1.0), 1)) {
(void)({ const Value t50799 = run9_27167; ({ const Value t50800[] = {listed({what_27169->v, l_27168->v})}; invoke(t50799, NM(2), SITE(32070), t50800, uint32_t(1)); }); });
}
(void)(l_27168->v = Value(array()));
return undefined;
}
// section 94093
Value f3380(Value K_29527, Value P15_29528, double a2_29529, double b_29530, double seal_29531) { Globals& G = *now_; if (missing(seal_29531)) seal_29531 = 0.0; 
if (((b_29530 - a2_29529) < 0.02)) {
return undefined;
}
(void)({ const Value t56317 = P15_29528; ({ const Value t56318[] = {Value((-G.T2_3027)), Value(a2_29529), Value((2.0 * G.T2_3027)), Value((b_29530 - a2_29529)), ({ const Value t56319[] = {K_29527, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit5_3008, undefined, t56319, uint32_t(3)); }), Value(true)}; invoke(t56317, NM(107), SITE(35415), t56318, uint32_t(6)); }); });
if (less(get(P15_29528, NM(250), SITE(35416)), Value(9.0), 1)) {
{
Value l_29532 = Value(array());
{ double y_29533 = (std::ceil((a2_29529 / 0.3)) * 0.3);
for (; (y_29533 < (b_29530 - 0.05)); (void)(y_29533 = (y_29533 + 0.3))) {
(void)({ const Value t56321 = l_29532; ({ const Value t56322[] = {listed({listed({Value(((-G.T2_3027) + 0.05)), Value(y_29533)}), listed({Value(0.0), Value(Jmin(b_29530, (y_29533 + 0.14)))}), listed({Value((G.T2_3027 - 0.05)), Value(y_29533)})})}; invoke(t56321, NM(2), SITE(35417), t56322, uint32_t(1)); }); });
} }
(void)({ const Value t56323 = P15_29528; ({ const Value t56324[] = {l_29532, ({ const Value t56325[] = {K_29527, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit5_3008, undefined, t56325, uint32_t(3)); }), Value(0.8)}; invoke(t56323, NM(261), SITE(35418), t56324, uint32_t(3)); }); });
}
}
if (truthy(seal_29531)) {
(void)({ const Value t56326 = P15_29528; ({ const Value t56327[] = {Value((-G.T2_3027)), Value(((seal_29531 > 0.0) ? (b_29530 - 0.12) : a2_29529)), Value((2.0 * G.T2_3027)), Value(0.12), ({ const Value t56328[] = {K_29527, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3008, undefined, t56328, uint32_t(3)); }), Value(false)}; invoke(t56326, NM(107), SITE(35419), t56327, uint32_t(6)); }); });
}
return undefined;
}
// at15 95337
Value f3431(double X_29875, Value dx_29848, Value i0_29845, Value N8_29846) { Globals& G = *now_; 
return ({ const Value t57286[] = {Value(((X_29875 / num(dx_29848)) - num(i0_29845))), Value(0.0), Value((num(N8_29846) - 1.0))}; call(G.clamp4_224, undefined, t57286, uint32_t(3)); });
}
// function 95585
Value w3454(const Call& c) { (void)c;   const Value x_30041 = c.fn->held_()[0]; const Value R4_30042 = c.fn->held_()[1]; const Value h4_30048 = c.fn->held_()[2];  Value __30055 = c[0]; Value i_30056 = c[1]; 
double a2_30057 = (M_PI * (1.0 - (num(i_30056) / 24.0)));
return listed({add(x_30041, Value((std::cos(a2_30057) * num(R4_30042)))), Value(((std::sin(a2_30057) * num(R4_30042)) * num(h4_30048)))});
}
// planned 97565
Value f3525(Value K_30593, Value key7_30594) { Globals& G = *now_; 
if (!equal(get(G.PLAN_3216, NM(1016), SITE(36795)), K_30593)) {
{
(void)(G.PLAN_3216 = Value(object()));
Value near13_30595 = f3526(K_30593, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1833), null, undefined);
(void)(G.PLAN_3216 = made(SHAPE(550), {K_30593, get(near13_30595, NM(951), SITE(36796)), get(({ Value t58561 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); Value t58562 = get(near13_30595, NM(1471), SITE(36797)); f3526(K_30593, t58561, TX(2248), t58562, element(get(near13_30595, NM(951), SITE(36798)), 900.0)); }), NM(951), SITE(36799))}));
}
}
return element(G.PLAN_3216, key7_30594);
}
// function 98017
Value w3581(const Call& c) { (void)c;   const Value a2_30997 = c.fn->held_()[0]; const Value w_30998 = c.fn->held_()[1];  Value __31009 = c[0]; Value e_31010 = c[1]; Value l_31011 = c[2]; 
Value x_31012 = ({ Value t59611 = add(a2_30997, Value(0.8)); add(t59611, Value(({ double t59610 = ((num(w_30998) - 1.6) * num(e_31010)); (t59610 / Jmax(3.0, (double(i32((num(w_30998) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_31012, Value(4.0)}), listed({x_31012, Value(5.2)})});
}
// ok2 98450
Value f3622(double X_31299, Value K_31284) { Globals& G = *now_; 
Value q2_31300 = ({ const Value t60425[] = {K_31284, Value(X_31299)}; call(G.lookAt2_3214, undefined, t60425, uint32_t(2)); });
return ({ const Value t60431 = ({ const Value t60428 = q2_31300; !truthy(t60428) ? t60428 : ({ const Value t60426 = listed({TX(2251), TX(1953), TX(2250)}); ({ const Value t60427[] = {get(q2_31300, NM(116), SITE(37663))}; invoke(t60426, NM(292), SITE(37664), t60427, uint32_t(1)); }); }); }); !truthy(t60431) ? t60431 : ({ const Value t60429 = K_31284; ({ const Value t60430[] = {Value(X_31299), Value(14.0)}; invoke(t60429, NM(320), SITE(37665), t60430, uint32_t(2)); }); }); });
}
// function 104006
Value w3816(const Call& c) { (void)c;   const double X_32928 = num(c.fn->held_()[0]);  Value q2_32944 = c[0]; 
return Value((std::fabs((X_32928 - num(get(q2_32944, NM(77), SITE(39575))))) < 150.0));
}
// function 104523
Value w3915(const Call& c) { (void)c;   const Value A3_33552 = c.fn->held_()[0];  Value e_33567 = c[0]; 
double v_33568 = f3892(A3_33552, e_33567); bool is_33569 = (!!truthy(get(get(e_33567, NM(1016), SITE(40387)), NM(298), SITE(40388))) && ({ Value t65218 = get(get(get(e_33567, NM(1016), SITE(40389)), NM(298), SITE(40390)), NM(49), SITE(40391)); equal(t65218, get(A3_33552, NM(49), SITE(40392))); }));
return Value((is_33569 ? Jmax(v_33568, 0.3) : Jmin(v_33568, (-0.3))));
}
// function 104555
Value w3938(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33600 = c.fn->held_()[0];  Value e_33606 = c[0]; 
return ({ const Value t65263[] = {sc_33600, get(e_33606, NM(1016), SITE(40460))}; call(G.A__3460, undefined, t65263, uint32_t(2)); });
}
// shore5 104558
Value f3941(Value sc_33609, Value L3_33610, Value l_33611, Value side7_33612, Value o_33613) { Globals& G = *now_; 
Value ring7_33614 = Value(array()); Value sd_33615 = get(get(sc_33609, NM(4), SITE(40464)), NM(131), SITE(40465));
{ double i_33623 = 0.0;
for (; (i_33623 < 4.0); (i_33623 = (i_33623 + 1.0))) {
{
Value e_33624 = element(l_33611, i_33623); Value g_33625 = element(l_33611, double(i32((i_33623 + 1.0)) & i32(3.0)));
(void)({ const Value t65266 = ring7_33614; ({ const Value t65267[] = {e_33624}; invoke(t65266, NM(2), SITE(40466), t65267, uint32_t(1)); }); });
if (({ bool t65268 = !equal(get(e_33624, NM(508), SITE(40467)), null); (t65268 == !equal(get(g_33625, NM(508), SITE(40468)), null)); })) {
continue;
}
Value a2_33626 = (!equal(get(e_33624, NM(508), SITE(40469)), null) ? e_33624 : g_33625); Value b_33627 = (equal(a2_33626, e_33624) ? g_33625 : e_33624); Value q2_33628 = ({ const Value t65269[] = {sd_33615, Value(86.0), Value(Jround((num(({ Value t65270 = get(a2_33626, NM(77), SITE(40470)); add(t65270, get(b_33627, NM(77), SITE(40471))); })) * 2.0))), Value(Jround((num(({ Value t65271 = get(a2_33626, NM(133), SITE(40472)); add(t65271, get(b_33627, NM(133), SITE(40473))); })) * 2.0)))}; call(G.hash_228, undefined, t65269, uint32_t(4)); }); double rise_33629 = ({ Value t65272 = get(b_33627, NM(197), SITE(40474)); (num(t65272) - num(get(a2_33626, NM(197), SITE(40475)))); }); Value u_33630 = ({ Value t65274 = ({ const Value t65273[] = {Value((0.62 - (rise_33629 * 0.05))), Value(0.3), Value(0.6)}; call(G.clamp4_224, undefined, t65273, uint32_t(3)); }); add(t65274, Value((0.5 * (num(q2_33628) - 0.5)))); });
Value m3_33631 = ({ Obj* t65275 = object(9); copyInto(t65275, b_33627); t65275->put(NM(236), listed({({ const Value t65276[] = {element(get(a2_33626, NM(236), SITE(40476)), 0.0), element(get(b_33627, NM(236), SITE(40477)), 0.0), u_33630}; call(G.mix3_225, undefined, t65276, uint32_t(3)); }), element(get(a2_33626, NM(236), SITE(40478)), 1.0), ({ const Value t65277[] = {element(get(a2_33626, NM(236), SITE(40479)), 2.0), element(get(b_33627, NM(236), SITE(40480)), 2.0), u_33630}; call(G.mix3_225, undefined, t65277, uint32_t(3)); })})); t65275->put(NM(197), get(a2_33626, NM(197), SITE(40481))); t65275->put(NM(77), ({ const Value t65278[] = {get(a2_33626, NM(77), SITE(40482)), get(b_33627, NM(77), SITE(40483)), u_33630}; call(G.mix3_225, undefined, t65278, uint32_t(3)); })); t65275->put(NM(133), ({ const Value t65279[] = {get(a2_33626, NM(133), SITE(40484)), get(b_33627, NM(133), SITE(40485)), u_33630}; call(G.mix3_225, undefined, t65279, uint32_t(3)); })); t65275->put(NM(232), ({ const Value t65280[] = {get(a2_33626, NM(232), SITE(40486)), get(b_33627, NM(232), SITE(40487)), u_33630}; call(G.mix3_225, undefined, t65280, uint32_t(3)); })); t65275->put(NM(351), ({ const Value t65281[] = {get(a2_33626, NM(351), SITE(40488)), get(b_33627, NM(351), SITE(40489)), u_33630}; call(G.mix3_225, undefined, t65281, uint32_t(3)); })); t65275->put(NM(508), get(a2_33626, NM(508), SITE(40490))); t65275->put(NM(580), Value(1.0)); Value{t65275}; });
(void)({ const Value t65282 = ring7_33614; ({ const Value t65283[] = {m3_33631}; invoke(t65282, NM(2), SITE(40491), t65283, uint32_t(1)); }); });
}
} }
Value damp_33617 = Value(function(w3943, "damp", 1, {o_33613, sc_33609}, 2)); bool wet__33618 = (equal(get(get(get(sc_33609, NM(4), SITE(40492)), NM(78), SITE(40493)), NM(49), SITE(40494)), TX(74)) || equal(get(get(get(sc_33609, NM(4), SITE(40495)), NM(78), SITE(40496)), NM(49), SITE(40497)), TX(136))); Value G17_33619 = Value(function(w3944, "G17", 1, {Value(wet__33618), sc_33609}, 2)); Value share8_33620 = Value(function(w3945, "share8", 1, {o_33613}, 2));
Value same_33621 = ({ const Value t65284 = ring7_33614; ({ const Value t65285[] = {Value(function(w3946, "", 1, {}, 2))}; invoke(t65284, NM(52), SITE(40498), t65285, uint32_t(1)); }); }); Value dry6_33622 = ({ const Value t65286 = ring7_33614; ({ const Value t65287[] = {Value(function(w3947, "", 1, {}, 2))}; invoke(t65286, NM(52), SITE(40499), t65287, uint32_t(1)); }); });
if (((((!equal(get(element(l_33611, 0.0), NM(508), SITE(40500)), null) && !equal(get(element(l_33611, 2.0), NM(508), SITE(40501)), null)) && equal(get(element(l_33611, 1.0), NM(508), SITE(40502)), null)) && equal(get(element(l_33611, 3.0), NM(508), SITE(40503)), null)) || (((!equal(get(element(l_33611, 1.0), NM(508), SITE(40504)), null) && !equal(get(element(l_33611, 3.0), NM(508), SITE(40505)), null)) && equal(get(element(l_33611, 0.0), NM(508), SITE(40506)), null)) && equal(get(element(l_33611, 2.0), NM(508), SITE(40507)), null)))) {
{
{ double i_33645 = 0.0;
for (; (i_33645 < 8.0); (void)(i_33645 = (i_33645 + 1.0))) {
if ((!truthy(get(element(ring7_33614, i_33645), NM(580), SITE(40508))) && equal(get(element(ring7_33614, i_33645), NM(508), SITE(40509)), null))) {
(void)f3942(listed({element(ring7_33614, i_33645), element(ring7_33614, double(i32((i_33645 + 1.0)) & i32(7.0))), element(ring7_33614, double(i32((i_33645 + 7.0)) & i32(7.0)))}), 0.0, G17_33619, damp_33617, share8_33620, o_33613, L3_33610);
}
} }
(void)f3942(same_33621, 1.0, Value(function(w3948, "", 0, {o_33613}, 2)), undefined, undefined, o_33613, L3_33610);
return undefined;
}
}
if (less(lengthOf(same_33621, SITE(40510)), Value(2.0), 1)) {
(void)f3942(same_33621, 1.0, Value(function(w3949, "", 0, {o_33613}, 2)), undefined, undefined, o_33613, L3_33610);
}
if (less(lengthOf(dry6_33622, SITE(40511)), Value(2.0), 1)) {
(void)f3942(dry6_33622, 0.0, G17_33619, damp_33617, share8_33620, o_33613, L3_33610);
}
return undefined;
}
// pt 106228
Value f4060(Value f3_34636, Value o_34637, double i_34638, double r_34639, double E2_34634, double y_34632, Value out10_34293) { 
return f4026(f3_34636, add(o_34637, Value((r_34639 * std::cos((((i_34638 / E2_34634) * 2.0) * M_PI))))), Value((y_34632 + (r_34639 * std::sin((((i_34638 / E2_34634) * 2.0) * M_PI))))), out10_34293);
}
// function 111149
Value w4213(const Call& c) { (void)c;   const Value l_35782 = c.fn->held_()[0];  Value i_35797 = c[0]; 
return Value(equal(get(element(l_35782, i_35797), NM(56), SITE(42604)), TX(2462)));
}
// function 111545
Value w4280(const Call& c) { (void)c;   const Value w_36106 = c.fn->held_()[0];  Value v_36126 = c[0]; 
return Value(less(v_36126, Value((num(w_36106) * 1.1)), 1));
}
// afar 112028
Value f4350(Value i_36542, Value a2_36543, Value what_36544) { Globals& G = *now_; 
Value f3_36545 = get(i_36542, NM(398), SITE(43610)); Value H6_36546 = ({ const Value t70115[] = {what_36544}; call(G.hintOf_3708, undefined, t70115, uint32_t(1)); });
(void)f4335(f3_36545);
Value phi_36547 = ({ const Value t70116 = get(H6_36546, NM(380), SITE(43611)); !t70116.none() ? t70116 : Value(0.62); }); double cs2_36548 = std::cos(num(phi_36547)); double sn_36549 = std::sin(num(phi_36547)); double fx2_36550 = std::sin(num(a2_36543)); double fz_36551 = (-std::cos(num(a2_36543))); double rx_36552 = std::cos(num(a2_36543)); double rz_36553 = std::sin(num(a2_36543)); Value ex_36554 = listed({Value(((cs2_36548 * fx2_36550) + (sn_36549 * rx_36552))), Value(((cs2_36548 * fz_36551) + (sn_36549 * rz_36553)))}); Value eb_36555 = listed({Value((((-cs2_36548) * rx_36552) + (sn_36549 * fx2_36550))), Value((((-cs2_36548) * rz_36553) + (sn_36549 * fz_36551)))}); Value at15_36556 = Value(function(w4351, "at15", 3, {ex_36554, eb_36555}, 2));
return made(SHAPE(635), {ex_36554, eb_36555, listed({Value(rx_36552), Value(rz_36553)}), Value(function(w4352, "body", 1, {at15_36556, ex_36554, eb_36555, H6_36546}, 2)), Value(function(w4353, "sheet", 2, {at15_36556, ex_36554, eb_36555}, 2))});
}
// one9 112172
Value f4380(Value a2_36728, Value d_36729, Value g_36725, Box* x02_36717, Value y02_36718, Box* x12_36719, Value y12_36720, Value L3_36708, Value c2_36703) { 
Value y_36730 = element(g_36725, 1.0);
for (Walk t70312(listed({listed({a2_36728, x02_36717->v, y02_36718}), listed({d_36729, x12_36719->v, y02_36718}), listed({d_36729, x12_36719->v, y12_36720}), listed({a2_36728, x02_36717->v, y02_36718}), listed({d_36729, x12_36719->v, y12_36720}), listed({a2_36728, x02_36717->v, y12_36720})})); t70312.next();) { const Value t70313 = listOf(t70312.now()); Value q2_36731 = element(t70313, 0.0); Value u_36732 = element(t70313, 1.0); Value v_36733 = element(t70313, 2.0);
(void)({ const Value t70314 = L3_36708; ({ const Value t70315[] = {element(q2_36731, 0.0), add(y_36730, v_36733), element(q2_36731, 1.0), Value(f4378(u_36732, c2_36703)), Value(f4379(v_36733, c2_36703))}; invoke(t70314, NM(2), SITE(43812), t70315, uint32_t(5)); }); });
}
return undefined;
}
// steam2 113610
Value f4482(Value A3_37381, Value st4_37382) { Globals& G = *now_; 
Value m3_37383 = get(get(A3_37381, NM(4), SITE(44621)), NM(117), SITE(44622)); Value S37_37384 = ({ const Value t71683[] = {get(A3_37381, NM(4), SITE(44623))}; call(G.siteOf_3592, undefined, t71683, uint32_t(1)); });
if ((!equal(get(S37_37384, NM(503), SITE(44624)), TX(499)) || !truthy(get(st4_37382, NM(818), SITE(44625))))) {
return undefined;
}
if (!equal(get(A3_37381, NM(1804), SITE(44626)), m3_37383)) {
{
(void)({ const Value t71684 = m3_37383; set(A3_37381, NM(1804), t71684, SITE(44627)); t71684; });
(void)({ const Value t71685 = construct(global(NM(412), SITE(44628)), nullptr, uint32_t(0)); set(A3_37381, NM(1805), t71685, SITE(44629)); t71685; });
}
}
double n0_37385 = std::floor(({ double t71687 = (({ Value t71686 = get(st4_37382, NM(77), SITE(44630)); (num(t71686) - num(get(m3_37383, NM(77), SITE(44631)))); }) - 8.0); (t71687 / G.G13_3778); })); Value l_37386 = Value(array()); Value e_37387 = get(A3_37381, NM(832), SITE(44632)); Value L3_37388 = ({ Value t71689; t71689 = ({ const Value t71690 = get(A3_37381, NM(1016), SITE(44633)); if (t71690.none()) goto L71688; get(t71690, NM(186), SITE(44634)); }); L71688: t71689; });
double made4_37390 = 0.0;
{ double n3_37397 = n0_37385;
for (; (n3_37397 < (n0_37385 + 4.0)); (n3_37397 = (n3_37397 + 1.0))) {
for (Walk t71692(listed({Value((-1.0)), Value(1.0)})); t71692.next();) { Value s2_37398 = t71692.now();
{
double k_37399 = ({ double t71693 = (n3_37397 * 2.0); (t71693 + double(less(s2_37398, Value(0.0), 1))); });
Value q2_37400 = ({ const Value t71694 = get(A3_37381, NM(1805), SITE(44635)); ({ const Value t71695[] = {Value(k_37399)}; invoke(t71694, NM(191), SITE(44636), t71695, uint32_t(1)); }); });
if (!truthy(q2_37400)) {
{
if (truthy(({ const double t71696 = made4_37390; made4_37390 = (t71696 + 1.0); t71696; }))) {
continue;
}
(void)({ const Value t71697 = get(A3_37381, NM(1805), SITE(44637)); ({ const Value t71698[] = {Value(k_37399), (q2_37400 = get(({ double t71699 = n3_37397; f4085(S37_37384, Value(t71699), s2_37398, get(m3_37383, NM(1750), SITE(44638)), MISSING); }), NM(1806), SITE(44639)))}; invoke(t71697, NM(194), SITE(44640), t71698, uint32_t(2)); }); });
}
}
for (Walk t71700(q2_37400); t71700.next();) { Value p_37401 = t71700.now();
for (Walk t71701(({ const Value t71703[] = {p_37401, get(st4_37382, NM(148), SITE(44641)), Value(0.0)}; call(G.puffs3_3590, undefined, t71703, uint32_t(3)); })); t71701.next();) { const Value t71702 = listOf(t71701.now()); Value dx_37402 = element(t71702, 0.0); Value y_37403 = element(t71702, 1.0); Value r_37404 = element(t71702, 2.0); Value a2_37405 = element(t71702, 3.0);
{
Value w_37406 = ({ const Value t71704 = get(A3_37381, NM(1459), SITE(44642)); ({ const Value t71705[] = {add(({ Value t71706 = get(m3_37383, NM(77), SITE(44643)); add(t71706, get(p_37401, NM(108), SITE(44644))); }), dx_37402), (less(s2_37398, Value(0.0), 0) ? Value(({ double t71707 = (G.EL2_3770 - 0.15); (t71707 - num(get(p_37401, NM(232), SITE(44645)))); })) : ({ double t71708 = (G.ER2_3771 + 0.15); add(Value(t71708), get(p_37401, NM(232), SITE(44646))); })), y_37403}; invoke(t71704, NM(853), SITE(44647), t71705, uint32_t(3)); }); });
(void)({ const Value t71709 = l_37386; ({ const Value t71710[] = {listed({Value(({ Value t71711 = element(w_37406, 0.0); (num(t71711) - num(element(e_37387, 0.0))); })), Value(({ Value t71712 = element(w_37406, 1.0); (num(t71712) - num(element(e_37387, 1.0))); })), Value(({ Value t71713 = element(w_37406, 2.0); (num(t71713) - num(element(e_37387, 2.0))); })), r_37404, f4483(get(p_37401, NM(154), SITE(44648)), L3_37388), a2_37405})}; invoke(t71709, NM(2), SITE(44649), t71710, uint32_t(1)); }); });
}
}
}
}
}
} }
if (!truthy(lengthOf(l_37386, SITE(44650)))) {
return undefined;
}
Value g_37391 = get(get(A3_37381, NM(327), SITE(44651)), NM(251), SITE(44652)); Value X_37392 = get(A3_37381, NM(1496), SITE(44653)); Value b_37393 = ({ const Value t71715 = A3_37381; Value t71714 = get(t71715, NM(1807), SITE(44654)); if (!truthy(t71714)) { t71714 = ({ const Value t71716[] = {Value(((9.0 * 6.0) * 160.0))}; construct(global(NM(528), SITE(44656)), t71716, uint32_t(1)); }); set(t71715, NM(1807), t71714, SITE(44655)); } t71714; });
double j_37394 = 0.0;
for (Walk t71717(({ const Value t71719 = l_37386; ({ const Value t71720[] = {Value(0.0), Value(160.0)}; invoke(t71719, NM(226), SITE(44657), t71720, uint32_t(2)); }); })); t71717.next();) { const Value t71718 = listOf(t71717.now()); Value x_37407 = element(t71718, 0.0); Value y_37408 = element(t71718, 1.0); Value z_37409 = element(t71718, 2.0); Value r_37410 = element(t71718, 3.0); Value c2_37411 = element(t71718, 4.0); Value a2_37412 = element(t71718, 5.0);
for (Walk t71721(G.CORNER2_3768); t71721.next();) { const Value t71722 = listOf(t71721.now()); Value u_37413 = element(t71722, 0.0); Value v_37414 = element(t71722, 1.0);
{
(void)({ double t71725 = ({ const double t71723 = j_37394; j_37394 = (t71723 + 1.0); t71723; }); ({ const Value t71724 = add(x_37407, Value(((num(element(X_37392, 0.0)) * num(u_37413)) * num(r_37410)))); put(b_37393, Value(t71725), t71724); t71724; }); });
(void)({ double t71728 = ({ const double t71726 = j_37394; j_37394 = (t71726 + 1.0); t71726; }); ({ const Value t71727 = add(y_37408, Value((num(v_37414) * num(r_37410)))); put(b_37393, Value(t71728), t71727); t71727; }); });
(void)({ double t71731 = ({ const double t71729 = j_37394; j_37394 = (t71729 + 1.0); t71729; }); ({ const Value t71730 = add(z_37409, Value(((num(element(X_37392, 2.0)) * num(u_37413)) * num(r_37410)))); put(b_37393, Value(t71731), t71730); t71730; }); });
(void)({ const Value t71733 = u_37413; put(b_37393, Value(({ const double t71732 = j_37394; j_37394 = (t71732 + 1.0); t71732; })), t71733); t71733; });
(void)({ const Value t71735 = v_37414; put(b_37393, Value(({ const double t71734 = j_37394; j_37394 = (t71734 + 1.0); t71734; })), t71735); t71735; });
(void)({ double t71738 = ({ const double t71736 = j_37394; j_37394 = (t71736 + 1.0); t71736; }); ({ const Value t71737 = element(c2_37411, 0.0); put(b_37393, Value(t71738), t71737); t71737; }); });
(void)({ double t71741 = ({ const double t71739 = j_37394; j_37394 = (t71739 + 1.0); t71739; }); ({ const Value t71740 = element(c2_37411, 1.0); put(b_37393, Value(t71741), t71740); t71740; }); });
(void)({ double t71744 = ({ const double t71742 = j_37394; j_37394 = (t71742 + 1.0); t71742; }); ({ const Value t71743 = element(c2_37411, 2.0); put(b_37393, Value(t71744), t71743); t71743; }); });
(void)({ const Value t71746 = a2_37412; put(b_37393, Value(({ const double t71745 = j_37394; j_37394 = (t71745 + 1.0); t71745; })), t71746); t71746; });
}
}
}
(void)({ const Value t71747 = g_37391; ({ const Value t71748[] = {get(g_37391, NM(1723), SITE(44658))}; invoke(t71747, NM(1724), SITE(44659), t71748, uint32_t(1)); }); });
(void)({ const Value t71749 = g_37391; ({ const Value t71750[] = {Value(false)}; invoke(t71749, NM(1725), SITE(44660), t71750, uint32_t(1)); }); });
(void)({ const Value t71751 = get(A3_37381, NM(327), SITE(44661)); ({ const Value t71752[] = {TX(2423)}; invoke(t71751, NM(625), SITE(44662), t71752, uint32_t(1)); }); });
(void)({ const Value t71753 = g_37391; ({ const Value t71754[] = {element(get(get(get(get(get(A3_37381, NM(327), SITE(44663)), NM(236), SITE(44664)), NM(882), SITE(44665)), NM(878), SITE(44666)), NM(53), SITE(44667)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t71753, NM(1726), SITE(44668), t71754, uint32_t(4)); }); });
(void)({ const Value t71755 = get(A3_37381, NM(327), SITE(44669)); ({ const Value t71756[] = {TX(2423), b_37393, Value(j_37394)}; invoke(t71755, NM(818), SITE(44670), t71756, uint32_t(3)); }); });
(void)({ const Value t71757 = g_37391; ({ const Value t71758[] = {Value(true)}; invoke(t71757, NM(1725), SITE(44671), t71758, uint32_t(1)); }); });
return undefined;
}
Value w4482(const Call& c) { (void)c;  return Value(f4482(c[0], c[1])); }
// s2 113863
Value f4516(double k_37588, double y_37589, Value e_37582, Value dx_37584, double r_37586, Value dz_37585) { 
return listed({({ Value t72090 = element(e_37582, 0.0); add(t72090, Value(((num(dx_37584) * k_37588) * r_37586))); }), add(element(e_37582, 1.0), Value(y_37589)), ({ Value t72091 = element(e_37582, 2.0); add(t72091, Value(((num(dz_37585) * k_37588) * r_37586))); })});
}
// function 114080
Value w4548(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_37781 = c.fn->held_()[0]; const Value C6_37780 = c.fn->held_()[1]; const Value sd_37777 = c.fn->held_()[2]; const Value side7_37784 = c.fn->held_()[3]; const double z_37786 = num(c.fn->held_()[4]); const Value far7_37788 = c.fn->held_()[5]; const Value sc_37771 = c.fn->held_()[6]; const Value near13_37789 = c.fn->held_()[7]; const Value at15_37774 = c.fn->held_()[8];  Value p_37792 = c[0]; Value i_37793 = c[1]; 
Value X_37794 = get(p_37792, NM(77), SITE(45116)); double q2_37795 = ({ Value t72376 = element(on13_37781, i_37793); (num(t72376) * num(({ const Value t72374 = C6_37780; ({ const Value t72375[] = {sd_37777, (less(side7_37784, Value(0.0), 0) ? X_37794 : add(X_37794, Value(40000.0))), Value(z_37786)}; invoke(t72374, NM(60), SITE(45117), t72375, uint32_t(3)); }); }))); });
if (truthy(({ const bool t72377 = (q2_37795 < 0.02); t72377 ? Value(t72377) : get(p_37792, NM(1699), SITE(45118)); }))) {
return null;
}
Value e_37796 = (less(side7_37784, Value(0.0), 0) ? get(p_37792, NM(1688), SITE(45119)) : get(p_37792, NM(1689), SITE(45120))); Value o_37797 = add(e_37796, far7_37788);
if (({ double t72379 = std::fabs(num(({ const Value t72378[] = {p_37792, Value((num(side7_37784) * num(o_37797)))}; call(G.bow2_3387, undefined, t72378, uint32_t(2)); }))); (t72379 < (num(o_37797) * 0.7)); })) {
return null;
}
double deep4_37798 = ({ double t72382 = (q2_37795 * num(element(get(C6_37780, NM(153), SITE(45121)), z_37786))); (t72382 * (0.72 + (0.5 * num(({ const Value t72380[] = {add(sd_37777, get(C6_37780, NM(208), SITE(45122))), add(Value(1610.0), ({ const Value t72381[] = {Value(z_37786)}; call(G.rowOf2_3401, undefined, t72381, uint32_t(1)); })), Value((num(X_37794) / ((z_37786 * 0.09) + 20.0)))}; call(G.noise_229, undefined, t72380, uint32_t(3)); }))))); }); Value h1_37799 = ({ const Value t72383 = sc_37771; ({ const Value t72384[] = {p_37792, side7_37784, add(e_37796, far7_37788), X_37794}; invoke(t72383, NM(1194), SITE(45123), t72384, uint32_t(4)); }); }); Value h0_37800 = ({ const Value t72385 = sc_37771; ({ const Value t72386[] = {p_37792, side7_37784, add(e_37796, near13_37789), X_37794}; invoke(t72385, NM(1194), SITE(45124), t72386, uint32_t(4)); }); }); double rise_37801 = (num(h1_37799) - num(h0_37800));
if ((rise_37801 < 12.0)) {
return null;
}
Value u_37802 = ({ const Value t72387[] = {Value(((deep4_37798 / rise_37801) + ((0.05 * q2_37795) * num(add(Value(1.0), ({ const Value t72388[] = {add(sd_37777, get(C6_37780, NM(208), SITE(45125))), Value(1618.0), Value((num(X_37794) / ((z_37786 * 0.05) + 14.0)))}; call(G.noise_229, undefined, t72388, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp4_224, undefined, t72387, uint32_t(3)); }); Value d_37803 = ({ const Value t72389[] = {far7_37788, near13_37789, u_37802}; call(G.mix3_225, undefined, t72389, uint32_t(3)); }); double foot8_37804 = (num(h1_37799) - (rise_37801 * num(u_37802)));
double h22_37805 = (num(h1_37799) - (1.5 * num(u_37802))); double H6_37806 = ((h22_37805 - foot8_37804) + 2.0); Value n3_37807 = get(C6_37780, NM(304), SITE(45126)); Value e__37808 = Value(array()); Value o2_37809 = Value(array());
{ double j_37810 = 0.0;
for (; less(Value(j_37810), n3_37807, 0); (j_37810 = (j_37810 + 1.0))) {
{
double y02_37812 = ((foot8_37804 - 2.0) + (H6_37806 * f4549(j_37810, n3_37807, sd_37777, C6_37780, X_37794, z_37786))); double y12_37813 = ((foot8_37804 - 2.0) + (H6_37806 * f4549((j_37810 + 1.0), n3_37807, sd_37777, C6_37780, X_37794, z_37786))); double o__37815 = (num(d_37803) - f4550(j_37810, H6_37806, n3_37807, sd_37777, C6_37780, X_37794, z_37786));
(void)({ const Value t72391 = o2_37809; ({ const Value t72392[] = {Value(o__37815), Value((o__37815 + Jmin(3.0, (H6_37806 * 0.03))))}; invoke(t72391, NM(2), SITE(45127), t72392, uint32_t(2)); }); });
(void)({ const Value t72393 = e__37808; ({ const Value t72394[] = {({ const Value t72395[] = {p_37792, Value((num(side7_37784) * num(add(e_37796, Value(o__37815))))), Value(y02_37812)}; call(at15_37774, undefined, t72395, uint32_t(3)); }), ({ const Value t72396[] = {p_37792, Value((num(side7_37784) * num(add(add(e_37796, Value(o__37815)), Value(Jmin(3.0, (H6_37806 * 0.03))))))), Value((({ double t72397 = j_37810; (t72397 == (num(n3_37807) - 1.0)); }) ? h22_37805 : y12_37813))}; call(at15_37774, undefined, t72396, uint32_t(3)); })}; invoke(t72393, NM(2), SITE(45128), t72394, uint32_t(2)); }); });
}
} }
return made(SHAPE(662), {X_37794, Value(h22_37805), Value((foot8_37804 - 2.0)), e__37808, o2_37809, ({ const Value t72398[] = {p_37792, Value((num(side7_37784) * num(o_37797))), add(h1_37799, Value(0.4))}; call(at15_37774, undefined, t72398, uint32_t(3)); }), Value(q2_37795)});
}
// clump 114183
Value f4560(double X_37876, double z_37877, Value side7_37878, double wide4_37879, double H6_37880, Value seed2_37881, Value sc_37859, Value L3_37860, Value out10_37863) { 
double M7_37882 = 12.0; double deep4_37883 = Jmin((wide4_37879 * 0.6), (z_37877 * 0.12)); Value R4_37884 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_37885 = f4568(X_37876, Value(z_37877), side7_37878, sc_37859, out10_37863); Value l_37886 = ({ const Value t72493 = R4_37884; ({ const Value t72494[] = {Value(function(w4561, "", 2, {Value(M7_37882), seed2_37881, Value(X_37876), Value(wide4_37879), Value(z_37877), Value(deep4_37883), side7_37878, c0_37885, Value(H6_37880), sc_37859, out10_37863}, 2))}; invoke(t72493, NM(16), SITE(45182), t72494, uint32_t(1)); }); }); Value top3_37887 = ({ const Value t72495 = c0_37885; ({ const Value t72496[] = {add(get(c0_37885, NM(197), SITE(45183)), Value(H6_37880))}; invoke(t72495, NM(231), SITE(45184), t72496, uint32_t(1)); }); });
{ Box* e_37896 = box(Value(0.0));
for (bool t72497 = false;; t72497 = true) { if (t72497) { e_37896 = box(e_37896->v); (e_37896->v = Value((num(e_37896->v) + 1.0)));
 } if (!({ Value t72498 = e_37896->v; less(t72498, lengthOf(R4_37884, SITE(45185)), 0); })) break;
{ Box* i_37897 = box(Value(0.0));
for (bool t72499 = false;; t72499 = true) { if (t72499) { i_37897 = box(i_37897->v); (i_37897->v = Value((num(i_37897->v) + 1.0)));
 } if (!less(i_37897->v, Value(M7_37882), 0)) break;
{
double k_37898 = Jmod(num(add(i_37897->v, Value(1.0))), M7_37882); double sun_37899 = ({ double t72500 = (0.8 + ((0.16 * num(e_37896->v)) / 3.0)); (t72500 + (0.1 * std::cos((((num(add(i_37897->v, Value(0.5))) / M7_37882) * 6.2832) + 1.9)))); }); Value c2_37900 = ({ const Value t72501 = sc_37859; ({ const Value t72502[] = {({ const Value t72503 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t72504[] = {Value(function(w4563, "", 1, {Value(sun_37899), seed2_37881, Value(reinterpret_cast<uint64_t>(e_37896), 0), Value(reinterpret_cast<uint64_t>(i_37897), 0)}, 2))}; invoke(t72503, NM(16), SITE(45186), t72504, uint32_t(1)); }); }), Value(0.5)}; invoke(t72501, NM(296), SITE(45187), t72502, uint32_t(2)); }); });
(void)({ const Value t72505 = L3_37860; ({ const Value t72506[] = {({ Value t72507 = element(l_37886, e_37896->v); element(t72507, i_37897->v); }), element(element(l_37886, e_37896->v), k_37898), ({ const Value t72511 = ({ Value t72509; t72509 = ({ const Value t72510 = element(l_37886, add(e_37896->v, Value(1.0))); if (t72510.none()) goto L72508; element(t72510, k_37898); }); L72508: t72509; }); truthy(t72511) ? t72511 : top3_37887; }), ({ const Value t72515 = ({ Value t72513; t72513 = ({ const Value t72514 = element(l_37886, add(e_37896->v, Value(1.0))); if (t72514.none()) goto L72512; element(t72514, num(i_37897->v)); }); L72512: t72513; }); truthy(t72515) ? t72515 : top3_37887; }), c2_37900, Value(4.0), ({ Value t72516 = i_37897->v; f4564(num(t72516), element(element(R4_37884, e_37896->v), 0.0), M7_37882, wide4_37879, seed2_37881, H6_37880); }), ({ Value t72517 = add(i_37897->v, Value(1.0)); f4564(num(t72517), element(element(R4_37884, e_37896->v), 0.0), M7_37882, wide4_37879, seed2_37881, H6_37880); }), ({ Value t72522 = add(i_37897->v, Value(1.0)); f4564(num(t72522), ({ const Value t72521 = ({ Value t72519; t72519 = ({ const Value t72520 = element(R4_37884, add(e_37896->v, Value(1.0))); if (t72520.none()) goto L72518; element(t72520, 0.0); }); L72518: t72519; }); truthy(t72521) ? t72521 : Value(1.0); }), M7_37882, wide4_37879, seed2_37881, H6_37880); }), ({ Value t72527 = i_37897->v; f4564(num(t72527), ({ const Value t72526 = ({ Value t72524; t72524 = ({ const Value t72525 = element(R4_37884, add(e_37896->v, Value(1.0))); if (t72525.none()) goto L72523; element(t72525, 0.0); }); L72523: t72524; }); truthy(t72526) ? t72526 : Value(1.0); }), M7_37882, wide4_37879, seed2_37881, H6_37880); })}; invoke(t72505, NM(1650), SITE(45188), t72506, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// has9 114128
Value f4565(Value X_37905, Value k_37906, Value w_37866) { 
return ({ const Value t72540 = w_37866; ({ const Value t72541[] = {X_37905, Value(function(w4566, "", 1, {k_37906}, 2))}; invoke(t72540, NM(317), SITE(45194), t72541, uint32_t(2)); }); });
}
// l 116965
Value f4613(double least_38164, Value y02_38155, Value y12_38156, Value z_38160, double d_38161, Value trim__38090, Value two8_38075, Value body__38089, Value D10_38084, Value A3_38068, Value high4_38067, Value S37_38066) { 
Value o2_38165 = Value(array());
{ Box* y_38166 = box(y02_38155);
for (bool t72899 = false;; t72899 = true) { if (t72899) { y_38166 = box(y_38166->v); (void)(y_38166->v = add(y_38166->v, Value(0.5)));
 } if (!less(y_38166->v, y12_38156, 0)) break;
(void)({ const Value t72900 = o2_38165; ({ const Value t72901[] = {({ Value t72904 = ({ const Value t72902 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t72903[] = {Value(function(w4614, "", 1, {z_38160, Value(d_38161), Value(reinterpret_cast<uint64_t>(y_38166), 0), A3_38068, high4_38067, S37_38066}, 2))}; invoke(t72902, NM(16), SITE(45376), t72903, uint32_t(1)); }); }); f4606(t72904, f4603(y_38166->v, trim__38090, two8_38075, body__38089), Value(least_38164), D10_38084); })}; invoke(t72900, NM(2), SITE(45377), t72901, uint32_t(1)); }); });
} }
return o2_38165;
}
// function 117123
Value w4636(const Call& c) { (void)c;   const Value K_38294 = c.fn->held_()[0]; const double back5_38296 = num(c.fn->held_()[1]);  Value p2_38315 = c[0]; Value n3_38316 = c[1]; 
return ({ const Value t72968 = get(p2_38315, NM(4), SITE(45458)); ({ const Value t72969[] = {Value(function(w4637, "", 1, {n3_38316, K_38294, Value(back5_38296)}, 2))}; invoke(t72968, NM(16), SITE(45459), t72969, uint32_t(1)); }); });
}
// shape9 117209
Value w4661(const Call& c) { Globals& G = *now_; (void)c;     Value gl_38389 = c[0]; const Value t73089 = c[1]; needObject(t73089); Value side7_38390 = get(t73089, NM(109), SITE(45520)); Value E2_38391 = get(t73089, NM(521), SITE(45521)); Value body3_38392 = get(t73089, NM(6), SITE(45522)); Box* trim_38393 = box(get(t73089, NM(1086), SITE(45523))); Value big3_38394 = get(t73089, NM(30), SITE(45524)); Box* more7_38395 = box(get(t73089, NM(137), SITE(45525))); 
if (truthy(({ const Value t73090 = get(E2_38391, NM(595), SITE(45526)); !truthy(t73090) ? t73090 : trim_38393->v; }))) {
{
(void)(more7_38395->v = ({ Obj* t73091 = object(2); copyInto(t73091, more7_38395->v); t73091->put(NM(595), trim_38393->v); Value{t73091}; }));
(void)(trim_38393->v = null);
}
}
(void)({ Value t73092 = trim_38393->v; if (!truthy(t73092)) { t73092 = get(E2_38391, NM(1086), SITE(45527)); trim_38393->v = t73092; } t73092; });
Value ink_38396 = trim_38393->v;
if (((!truthy(get(side7_38390, NM(119), SITE(45528))) && !truthy(get(E2_38391, NM(517), SITE(45529)))) && !truthy(get(E2_38391, NM(1086), SITE(45530))))) {
(void)(trim_38393->v = null);
}
double S37_38397 = (truthy(big3_38394) ? 2048.0 : 1024.0); Value own9_38398 = ({ const Value t73094 = ({ const Value t73093 = big3_38394; !truthy(t73093) ? t73093 : get(E2_38391, NM(1304), SITE(45531)); }); !truthy(t73094) ? t73094 : Value(!truthy(get(E2_38391, NM(667), SITE(45532)))); }); double TT_38399 = (truthy(own9_38398) ? (S37_38397 * 1.5) : S37_38397); Value atlas2_38400 = ({ const Value t73095[] = {Value(S37_38397), Value(TT_38399)}; call(G.sheet5_3890, undefined, t73095, uint32_t(2)); }); Value w_38401 = get(E2_38391, NM(4), SITE(45533)); double h4_38402 = ({ Value t73097 = get(E2_38391, NM(197), SITE(45534)); Jmax(num(t73097), num(({ const Value t73096 = get(side7_38390, NM(444), SITE(45535)); truthy(t73096) ? t73096 : Value(0.0); }))); }); Value len2_38403 = get(side7_38390, NM(58), SITE(45536)); double half5_38404 = (S37_38397 / 2.0); double kS_38405 = Jmin((S37_38397 / num(add(len2_38403, Value(6.0)))), ((S37_38397 * 0.3) / ((h4_38402 * 1.06) + 4.0))); double sideY_38406 = (S37_38397 * 0.32); double tw_38407 = (S37_38397 / 3.0); double th2_38408 = (S37_38397 * 0.33); double kE_38409 = Jmin((tw_38407 / ((num(w_38401) * 1.08) + 4.0)), (th2_38408 / ((h4_38402 * 1.05) + 3.0))); Value c2_38410 = atlas2_38400;
(void)({ half5_38404; undefined; });
(void)({ const Value t73098 = c2_38410; invoke(t73098, NM(31), SITE(45537), nullptr, uint32_t(0)); });
(void)({ const Value t73099 = c2_38410; invoke(t73099, NM(174), SITE(45538), nullptr, uint32_t(0)); });
(void)({ const Value t73100 = c2_38410; ({ const Value t73101[] = {Value(0.0), Value(0.0), Value(S37_38397), Value(sideY_38406)}; invoke(t73100, NM(229), SITE(45539), t73101, uint32_t(4)); }); });
(void)({ const Value t73102 = c2_38410; invoke(t73102, NM(305), SITE(45540), nullptr, uint32_t(0)); });
(void)({ const Value t73103 = c2_38410; ({ const Value t73104[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_38405)), Value((sideY_38406 - 3.0))}; invoke(t73103, NM(1069), SITE(45541), t73104, uint32_t(6)); }); });
(void)({ const Value t73105 = side7_38390; ({ const Value t73106[] = {c2_38410, Value(kS_38405)}; invoke(t73105, NM(322), SITE(45542), t73106, uint32_t(2)); }); });
(void)({ const Value t73107 = c2_38410; invoke(t73107, NM(38), SITE(45543), nullptr, uint32_t(0)); });
Value Ol_38411 = (truthy(get(E2_38391, NM(667), SITE(45545))) ? null : f4645(side7_38390, h4_38402, c2_38410, S37_38397, kS_38405, (sideY_38406 - 3.0), element(({ const Value t73108 = get(E2_38391, NM(772), SITE(45544)); truthy(t73108) ? t73108 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if (truthy(({ const Value t73109 = get(side7_38390, NM(570), SITE(45546)); !truthy(t73109) ? t73109 : Ol_38411; }))) {
{
double z0_38449 = (num(get(get(side7_38390, NM(570), SITE(45547)), NM(133), SITE(45548))) - 24.0); Value z1_38450 = add(get(get(side7_38390, NM(570), SITE(45549)), NM(133), SITE(45550)), Value(30.0));
(void)({ const Value t73110 = c2_38410; invoke(t73110, NM(31), SITE(45551), nullptr, uint32_t(0)); });
(void)({ const Value t73111 = c2_38410; invoke(t73111, NM(174), SITE(45552), nullptr, uint32_t(0)); });
(void)({ const Value t73112 = c2_38410; ({ const Value t73113[] = {Value(f4662(Value(z0_38449), kS_38405)), Value(sideY_38406)}; invoke(t73112, NM(181), SITE(45553), t73113, uint32_t(2)); }); });
{ double z_38455 = z0_38449;
for (; less(Value(z_38455), z1_38450, 2); (void)(z_38455 = (z_38455 + 2.0))) {
(void)({ const Value t73115 = c2_38410; ({ const Value t73116[] = {Value(f4662(Value(z_38455), kS_38405)), Value(f4663(z_38455, sideY_38406, Ol_38411, len2_38403, kS_38405))}; invoke(t73115, NM(180), SITE(45554), t73116, uint32_t(2)); }); });
} }
(void)({ const Value t73117 = c2_38410; ({ const Value t73118[] = {Value(f4662(z1_38450, kS_38405)), Value(sideY_38406)}; invoke(t73117, NM(180), SITE(45555), t73118, uint32_t(2)); }); });
(void)({ const Value t73119 = c2_38410; invoke(t73119, NM(179), SITE(45556), nullptr, uint32_t(0)); });
(void)({ const Value t73120 = c2_38410; invoke(t73120, NM(305), SITE(45557), nullptr, uint32_t(0)); });
(void)({ const Value t73121 = c2_38410; ({ const Value t73122[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_38405)), Value((sideY_38406 - 3.0))}; invoke(t73121, NM(1069), SITE(45558), t73122, uint32_t(6)); }); });
(void)({ const Value t73123 = side7_38390; ({ const Value t73124[] = {c2_38410, Value(kS_38405), Value(true)}; invoke(t73123, NM(322), SITE(45559), t73124, uint32_t(3)); }); });
(void)({ const Value t73125 = c2_38410; invoke(t73125, NM(38), SITE(45560), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(E2_38391, NM(667), SITE(45561)))) {
{
(void)({ const Value t73126 = c2_38410; invoke(t73126, NM(31), SITE(45562), nullptr, uint32_t(0)); });
(void)({ const Value t73127 = TX(2557); set(c2_38410, NM(235), t73127, SITE(45563)); t73127; });
(void)({ const Value t73128 = c2_38410; ({ const Value t73129[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t73128, NM(1069), SITE(45564), t73129, uint32_t(6)); }); });
Value g_38456 = ({ const Value t73130 = c2_38410; ({ const Value t73131[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_38406)}; invoke(t73130, NM(280), SITE(45565), t73131, uint32_t(4)); }); });
(void)({ const Value t73132 = g_38456; ({ const Value t73133[] = {Value(0.0), ({ const Value t73134[] = {body3_38392}; call(G.css5_3891, undefined, t73134, uint32_t(1)); })}; invoke(t73132, NM(43), SITE(45566), t73133, uint32_t(2)); }); });
(void)({ const Value t73135 = g_38456; ({ const Value t73136[] = {Value(0.6), ({ const Value t73137[] = {body3_38392}; call(G.css5_3891, undefined, t73137, uint32_t(1)); })}; invoke(t73135, NM(43), SITE(45567), t73136, uint32_t(2)); }); });
(void)({ const Value t73138 = g_38456; ({ const Value t73139[] = {Value(1.0), ({ const Value t73140[] = {({ const Value t73141 = body3_38392; ({ const Value t73142[] = {Value(function(w4664, "", 1, {}, 2))}; invoke(t73141, NM(16), SITE(45568), t73142, uint32_t(1)); }); })}; call(G.css5_3891, undefined, t73140, uint32_t(1)); })}; invoke(t73138, NM(43), SITE(45569), t73139, uint32_t(2)); }); });
(void)({ const Value t73143 = g_38456; set(c2_38410, NM(25), t73143, SITE(45570)); t73143; });
double y02_38457 = (truthy(get(E2_38391, NM(665), SITE(45573))) ? ((sideY_38406 - 3.0) - (num(element(({ const Value t73144 = get(E2_38391, NM(1833), SITE(45571)); ({ const Value t73145[] = {Value((-1.0))}; invoke(t73144, NM(53), SITE(45572), t73145, uint32_t(1)); }); }), 1.0)) * kS_38405)) : 0.0);
(void)({ const Value t73146 = c2_38410; ({ const Value t73147[] = {Value(0.0), Value(y02_38457), Value(S37_38397), Value((sideY_38406 - y02_38457))}; invoke(t73146, NM(44), SITE(45574), t73147, uint32_t(4)); }); });
(void)({ const Value t73148 = c2_38410; invoke(t73148, NM(38), SITE(45575), nullptr, uint32_t(0)); });
}
}
bool hang2_38412 = ((!truthy(get(E2_38391, NM(667), SITE(45576))) && !truthy(get(E2_38391, NM(1834), SITE(45577)))) && less(element(element(get(E2_38391, NM(1833), SITE(45578)), 0.0), 1.0), Value(45.0), 1)); Value cut3_38413 = ({ const Value t73152 = ({ const bool t73151 = !truthy(get(E2_38391, NM(667), SITE(45579))); !t73151 ? Value(t73151) : ({ const Value t73150 = ({ const Value t73149 = get(E2_38391, NM(665), SITE(45580)); truthy(t73149) ? t73149 : Value(hang2_38412); }); truthy(t73150) ? t73150 : get(E2_38391, NM(1834), SITE(45581)); }); }); !truthy(t73152) ? t73152 : Value(!truthy(get(E2_38391, NM(608), SITE(45582)))); });
Value feet4_38414 = Value(array()); Value note2_38415 = Value(array()); Value notef_38416 = Value(array()); Value wheels2_38417 = Value(array()); Value wheelsF_38418 = Value(array()); Value pipes_38419 = Value(array());
(void)f4665(0.0, 0.0, get(E2_38391, NM(582), SITE(45583)), null, note2_38415, tw_38407, sideY_38406, th2_38408, c2_38410, E2_38391, body3_38392, cut3_38413, kE_38409, more7_38395, ink_38396, note2_38415, wheels2_38417, wheelsF_38418, pipes_38419);
(void)({ Value t73153 = get(E2_38391, NM(582), SITE(45584)); f4665(1.0, 0.0, t73153, made(SHAPE(679), {Value(1.0)}), undefined, tw_38407, sideY_38406, th2_38408, c2_38410, E2_38391, body3_38392, cut3_38413, kE_38409, more7_38395, ink_38396, note2_38415, wheels2_38417, wheelsF_38418, pipes_38419); });
(void)({ Value t73154 = get(E2_38391, NM(582), SITE(45585)); f4665(2.0, 0.0, t73154, made(SHAPE(680), {Value(1.0), Value(1.0)}), undefined, tw_38407, sideY_38406, th2_38408, c2_38410, E2_38391, body3_38392, cut3_38413, kE_38409, more7_38395, ink_38396, note2_38415, wheels2_38417, wheelsF_38418, pipes_38419); });
(void)f4665(0.0, 1.0, get(E2_38391, NM(376), SITE(45586)), null, notef_38416, tw_38407, sideY_38406, th2_38408, c2_38410, E2_38391, body3_38392, cut3_38413, kE_38409, more7_38395, ink_38396, note2_38415, wheels2_38417, wheelsF_38418, pipes_38419);
(void)({ Value t73155 = get(E2_38391, NM(376), SITE(45587)); f4665(1.0, 1.0, t73155, made(SHAPE(681), {Value(1.0)}), undefined, tw_38407, sideY_38406, th2_38408, c2_38410, E2_38391, body3_38392, cut3_38413, kE_38409, more7_38395, ink_38396, note2_38415, wheels2_38417, wheelsF_38418, pipes_38419); });
if (truthy(get(E2_38391, NM(1074), SITE(45588)))) {
for (Walk t73156(get(E2_38391, NM(1074), SITE(45589))); t73156.next();) { Value t_38491 = t73156.now();
(void)({ const Value t73157 = pipes_38419; ({ const Value t73158[] = {t_38491}; invoke(t73157, NM(2), SITE(45590), t73158, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t73160 = ({ const Value t73159 = get(E2_38391, NM(1718), SITE(45591)); truthy(t73159) ? t73159 : get(E2_38391, NM(903), SITE(45592)); }); truthy(t73160) ? t73160 : lengthOf(pipes_38419, SITE(45593)); }))) {
{
(void)({ const Value t73161 = c2_38410; ({ const Value t73162[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t73161, NM(1069), SITE(45594), t73162, uint32_t(6)); }); });
(void)({ const Value t73163 = TX(2558); set(c2_38410, NM(25), t73163, SITE(45595)); t73163; });
(void)({ const Value t73164 = c2_38410; ({ const Value t73165[] = {Value(13.0), Value((S37_38397 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73164, NM(44), SITE(45596), t73165, uint32_t(4)); }); });
(void)({ const Value t73166 = TX(2559); set(c2_38410, NM(25), t73166, SITE(45597)); t73166; });
(void)({ const Value t73167 = c2_38410; ({ const Value t73168[] = {Value(26.0), Value((S37_38397 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73167, NM(44), SITE(45598), t73168, uint32_t(4)); }); });
if (truthy(({ Value t73170; t73170 = ({ const Value t73171 = get(E2_38391, NM(1718), SITE(45599)); if (t73171.none()) goto L73169; get(t73171, NM(154), SITE(45600)); }); L73169: t73170; }))) {
{
(void)({ const Value t73172 = get(get(E2_38391, NM(1718), SITE(45601)), NM(154), SITE(45602)); set(c2_38410, NM(25), t73172, SITE(45603)); t73172; });
(void)({ const Value t73173 = c2_38410; ({ const Value t73174[] = {Value(39.0), Value((S37_38397 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73173, NM(44), SITE(45604), t73174, uint32_t(4)); }); });
}
}
Value g_38492 = ({ const Value t73175 = c2_38410; ({ const Value t73176[] = {Value(0.0), Value((S37_38397 - 12.0)), Value(0.0), Value(S37_38397)}; invoke(t73175, NM(280), SITE(45605), t73176, uint32_t(4)); }); });
(void)({ const Value t73177 = g_38492; ({ const Value t73178[] = {Value(0.0), TX(2560)}; invoke(t73177, NM(43), SITE(45606), t73178, uint32_t(2)); }); });
(void)({ const Value t73179 = g_38492; ({ const Value t73180[] = {Value(1.0), TX(2561)}; invoke(t73179, NM(43), SITE(45607), t73180, uint32_t(2)); }); });
(void)({ const Value t73181 = g_38492; set(c2_38410, NM(25), t73181, SITE(45608)); t73181; });
(void)({ const Value t73182 = c2_38410; ({ const Value t73183[] = {Value(0.0), Value((S37_38397 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73182, NM(44), SITE(45609), t73183, uint32_t(4)); }); });
Value g1_38493 = ({ const Value t73184 = c2_38410; ({ const Value t73185[] = {Value(0.0), Value((S37_38397 - 12.0)), Value(0.0), Value(S37_38397)}; invoke(t73184, NM(280), SITE(45610), t73185, uint32_t(4)); }); });
(void)({ const Value t73186 = g1_38493; ({ const Value t73187[] = {Value(0.0), TX(2562)}; invoke(t73186, NM(43), SITE(45611), t73187, uint32_t(2)); }); });
(void)({ const Value t73188 = g1_38493; ({ const Value t73189[] = {Value(0.42), TX(2563)}; invoke(t73188, NM(43), SITE(45612), t73189, uint32_t(2)); }); });
(void)({ const Value t73190 = g1_38493; ({ const Value t73191[] = {Value(0.58), TX(2564)}; invoke(t73190, NM(43), SITE(45613), t73191, uint32_t(2)); }); });
(void)({ const Value t73192 = g1_38493; ({ const Value t73193[] = {Value(1.0), TX(2565)}; invoke(t73192, NM(43), SITE(45614), t73193, uint32_t(2)); }); });
(void)({ const Value t73194 = g1_38493; set(c2_38410, NM(25), t73194, SITE(45615)); t73194; });
(void)({ const Value t73195 = c2_38410; ({ const Value t73196[] = {Value(52.0), Value((S37_38397 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73195, NM(44), SITE(45616), t73196, uint32_t(4)); }); });
Value g2_38494 = ({ const Value t73197 = c2_38410; ({ const Value t73198[] = {Value(0.0), Value((S37_38397 - 12.0)), Value(0.0), Value(S37_38397)}; invoke(t73197, NM(280), SITE(45617), t73198, uint32_t(4)); }); });
(void)({ const Value t73199 = g2_38494; ({ const Value t73200[] = {Value(0.0), TX(2566)}; invoke(t73199, NM(43), SITE(45618), t73200, uint32_t(2)); }); });
(void)({ const Value t73201 = g2_38494; ({ const Value t73202[] = {Value(0.5), TX(2567)}; invoke(t73201, NM(43), SITE(45619), t73202, uint32_t(2)); }); });
(void)({ const Value t73203 = g2_38494; ({ const Value t73204[] = {Value(1.0), TX(2568)}; invoke(t73203, NM(43), SITE(45620), t73204, uint32_t(2)); }); });
(void)({ const Value t73205 = g2_38494; set(c2_38410, NM(25), t73205, SITE(45621)); t73205; });
(void)({ const Value t73206 = c2_38410; ({ const Value t73207[] = {Value(65.0), Value((S37_38397 - 12.0)), Value(12.0), Value(12.0)}; invoke(t73206, NM(44), SITE(45622), t73207, uint32_t(4)); }); });
}
}
Box* hood_38421 = box(null);
if (truthy(Ol_38411)) {
{

double m3_38496 = (num(len2_38403) * 0.3);
{ double q2_38499 = m3_38496;
for (; ({ double t73209 = q2_38499; (t73209 < (num(len2_38403) * 0.7)); }); (void)(q2_38499 = (q2_38499 + 2.0))) {
if (({ Value t73210 = f4673(q2_38499, Ol_38411, len2_38403); less(t73210, add(f4673(m3_38496, Ol_38411, len2_38403), Value(0.5)), 1); })) {
(void)(m3_38496 = q2_38499);
}
} }

while ((({ double t73211 = m3_38496; (t73211 > (num(len2_38403) * 0.12)); }) && (f4674(m3_38496, Ol_38411, len2_38403) < 0.32))) {
(void)(m3_38496 = (m3_38496 - 2.0));
}
while ((({ double t73212 = m3_38496; (t73212 > (num(len2_38403) * 0.1)); }) && (f4674(m3_38496, Ol_38411, len2_38403) > 0.26))) {
(void)(m3_38496 = (m3_38496 - 2.0));
}
(void)(hood_38421->v = made(SHAPE(682), {({ const Value t73216 = ({ Value t73214; t73214 = ({ const Value t73215 = get(E2_38391, NM(1304), SITE(45623)); if (t73215.none()) goto L73213; get(t73215, NM(250), SITE(45624)); }); L73213: t73214; }); truthy(t73216) ? t73216 : Value(m3_38496); })}));
}
}
Value Hd_38422 = ({ const Value t73217 = hood_38421->v; !truthy(t73217) ? t73217 : get(E2_38391, NM(1304), SITE(45625)); }); Value Lh_38423 = (truthy(hood_38421->v) ? add(get(hood_38421->v, NM(250), SITE(45626)), Value(14.0)) : Value(0.0)); double zH_38424 = (num(len2_38403) - num(Lh_38423)); Value HB_38425 = (truthy(own9_38398) ? listed({Value(0.0), Value(S37_38397), Value(1400.0), Value((S37_38397 / 2.0))}) : listed({Value((tw_38407 * 2.0)), Value((sideY_38406 + th2_38408)), Value(tw_38407), Value(th2_38408)})); double kH_38426 = ({ double t73220 = ({ Value t73218 = element(HB_38425, 2.0); (num(t73218) / ((num(w_38401) * 1.04) + 4.0)); }); Jmin(t73220, ({ Value t73219 = element(HB_38425, 3.0); (num(t73219) / num(add(Lh_38423, Value(8.0)))); })); }); Value xH_38427 = ({ Value t73221 = element(HB_38425, 0.0); add(t73221, Value((num(element(HB_38425, 2.0)) / 2.0))); }); double yH_38428 = (num(({ Value t73222 = element(HB_38425, 1.0); add(t73222, element(HB_38425, 3.0)); })) - 3.0); Value uH_38429 = Value(function(w4675, "uH", 1, {xH_38427, Value(kH_38426), Value(S37_38397), Value(yH_38428), Value(zH_38424), Value(TT_38399)}, 2)); Value wideH_38431 = Value(function(w4677, "wideH", 1, {Value(zH_38424), E2_38391, w_38401, len2_38403, Ol_38411}, 2)); Value form2_38432 = Value(array());
if (truthy(Hd_38422)) {
{
(void)({ const Value t73223 = c2_38410; invoke(t73223, NM(31), SITE(45627), nullptr, uint32_t(0)); });
(void)({ const Value t73224 = c2_38410; ({ const Value t73225[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t73224, NM(1069), SITE(45628), t73225, uint32_t(6)); }); });
(void)({ const Value t73226 = c2_38410; invoke(t73226, NM(174), SITE(45629), nullptr, uint32_t(0)); });
(void)({ const Value t73227 = c2_38410; ({ Arr* t73228 = array(1); spread(t73228, HB_38425); const Value t73228r = invoke(t73227, NM(229), SITE(45630), t73228->a, uint32_t(t73228->n)); keep(t73228); t73228r; }); });
(void)({ const Value t73229 = c2_38410; invoke(t73229, NM(305), SITE(45631), nullptr, uint32_t(0)); });
(void)({ const Value t73230 = c2_38410; ({ const Value t73231[] = {Value(kH_38426), Value(0.0), Value(0.0), Value((-kH_38426)), xH_38427, Value(yH_38428)}; invoke(t73230, NM(1069), SITE(45632), t73231, uint32_t(6)); }); });
Value P15_38509 = ({ const Value t73232[] = {c2_38410, ({ Obj* t73233 = object(3); copyInto(t73233, more7_38395->v); t73233->put(NM(6), body3_38392); t73233->put(NM(1086), ink_38396); Value{t73233}; })}; construct(G.Pen3_3886, t73232, uint32_t(2)); });
(void)({ const Value t73234 = null; set(get(P15_38509, NM(137), SITE(45633)), NM(219), t73234, SITE(45634)); t73234; });
if (truthy(own9_38398)) {
(void)({ const Value t73235 = form2_38432; set(get(P15_38509, NM(137), SITE(45635)), NM(398), t73235, SITE(45636)); t73235; });
}
if (truthy(({ const Value t73236 = trim_38393->v; !truthy(t73236) ? t73236 : get(E2_38391, NM(517), SITE(45637)); }))) {
(void)({ Value t73238 = get(P15_38509, NM(158), SITE(45638)); ({ const Value t73237 = trim_38393->v; set(t73238, NM(6), t73237, SITE(45639)); t73237; }); });
}
(void)({ Value t73240; t73240 = ({ const Value t73241 = get(E2_38391, NM(1304), SITE(45640)); const Value t73242 = get(t73241, NM(322), SITE(45641)); if (t73242.none()) goto L73239; ({ const Value t73243[] = {P15_38509, Lh_38423, wideH_38431}; call(t73242, t73241, t73243, uint32_t(3)); }); }); L73239: t73240; });
(void)({ const Value t73244 = c2_38410; invoke(t73244, NM(38), SITE(45642), nullptr, uint32_t(0)); });
}
}
Value wide0_38434 = (truthy(({ const Value t73247 = own9_38398; !truthy(t73247) ? t73247 : Hd_38422; })) ? ({ const Value t73245 = global(NM(169), SITE(45643)); ({ const Value t73246[] = {made(SHAPE(12), {Value((std::ceil(num(Lh_38423)) + 2.0))}), Value(function(w4679, "", 2, {wideH_38431, Lh_38423, Value(zH_38424), E2_38391, w_38401, len2_38403, Ol_38411}, 2))}; invoke(t73245, NM(125), SITE(45644), t73246, uint32_t(2)); }); }) : null); Value wideOf3_38435 = ({ const Value t73250 = wide0_38434; !truthy(t73250) ? t73250 : ({ const Value t73248 = wide0_38434; ({ const Value t73249[] = {Value(function(w4680, "", 2, {wide0_38434}, 2))}; invoke(t73248, NM(16), SITE(45645), t73249, uint32_t(1)); }); }); }); Value liftH_38436 = (!truthy(wideOf3_38435) ? null : Value(function(w4681, "", 2, {Lh_38423, wideOf3_38435, form2_38432, E2_38391}, 2)));
Value lid6_38437 = null; Box* topH_38438 = box(null); double lineAt_38439 = 0.0;
if (truthy(liftH_38436)) {
{
double xN_38529 = 1424.0; double wN_38530 = (S37_38397 - xN_38529); double kN_38531 = ({ double t73251 = (wN_38530 / ((num(w_38401) * 1.04) + 4.0)); Jmin(t73251, (((S37_38397 / 2.0) - 6.0) / num(add(Lh_38423, Value(8.0))))); }); double cN_38532 = (xN_38529 + (wN_38530 / 2.0)); double yN_38533 = (TT_38399 - 3.0); double hN_38534 = std::ceil((num(add(Lh_38423, Value(8.0))) * kN_38531)); Value im_38535 = ({ const Value t73252 = c2_38410; ({ const Value t73253[] = {Value(wN_38530), Value((S37_38397 / 2.0))}; invoke(t73252, NM(658), SITE(45646), t73253, uint32_t(2)); }); }); Value D10_38536 = get(im_38535, NM(659), SITE(45647));
(void)({ const Value t73254 = D10_38536; ({ const Value t73255[] = {Value(255.0)}; invoke(t73254, NM(176), SITE(45648), t73255, uint32_t(1)); }); });
{ double i_38544 = 0.0;
for (; ({ double t73257 = i_38544; less(Value(t73257), lengthOf(D10_38536, SITE(45649)), 0); }); (void)(i_38544 = (i_38544 + 4.0))) {
(void)({ double t73260 = i_38544; ({ const double t73259 = ({ const double t73258 = 128.0; put(D10_38536, Value((i_38544 + 1.0)), Value(t73258)); t73258; }); put(D10_38536, Value(t73260), Value(t73259)); t73259; }); });
} }
double nx_38537 = std::ceil((wN_38530 / 2.0)); Value l_38538 = ({ const Value t73261[] = {Value(((nx_38537 + 2.0) * (hN_38534 + 2.0)))}; construct(global(NM(528), SITE(45650)), t73261, uint32_t(1)); });
{ double j_38545 = 0.0;
for (; (j_38545 < (hN_38534 + 2.0)); (j_38545 = (j_38545 + 1.0))) {
{ double i_38546 = 0.0;
for (; (i_38546 < (nx_38537 + 2.0)); (i_38546 = (i_38546 + 1.0))) {
(void)({ double t73267 = ({ double t73265 = (j_38545 * (nx_38537 + 2.0)); (t73265 + i_38546); }); ({ const Value t73266 = ({ const Value t73264[] = {Value(((i_38546 - 1.0) / kN_38531)), Value(((j_38545 - 1.0) / kN_38531))}; call(liftH_38436, undefined, t73264, uint32_t(2)); }); put(l_38538, Value(t73267), t73266); t73266; }); });
} }
} }

{ double j_38552 = 1.0;
for (; (j_38552 <= hN_38534); (j_38552 = (j_38552 + 1.0))) {
{ double i_38553 = 1.0;
for (; (i_38553 <= nx_38537); (i_38553 = (i_38553 + 1.0))) {
{
double q2_38554 = ({ double t73270 = (j_38552 * (nx_38537 + 2.0)); (t73270 + i_38553); }); double a3_38555 = ((({ Value t73271 = element(l_38538, (q2_38554 + 1.0)); (num(t73271) - num(element(l_38538, (q2_38554 - 1.0)))); }) * kN_38531) / 2.0); double b_38556 = ((({ Value t73272 = element(l_38538, ((q2_38554 + nx_38537) + 2.0)); (num(t73272) - num(element(l_38538, ((q2_38554 - nx_38537) - 2.0)))); }) * kN_38531) / 2.0); double Y_38557 = Jround((((S37_38397 / 2.0) - 3.0) - (j_38552 - 1.0))); double X_38558 = (i_38553 - 1.0);
if (((Y_38557 < 0.0) || (Y_38557 >= (S37_38397 / 2.0)))) {
continue;
}
if ((((cN_38532 - xN_38529) + X_38558) < wN_38530)) {
(void)f4682((std::floor((wN_38530 / 2.0)) + X_38558), Y_38557, a3_38555, b_38556, wN_38530, D10_38536);
}
if (truthy(({ const double t73273 = X_38558; !truthy(t73273) ? Value(t73273) : Value((((wN_38530 / 2.0) - X_38558) >= 0.0)); }))) {
(void)f4682((std::floor((wN_38530 / 2.0)) - X_38558), Y_38557, (-a3_38555), b_38556, wN_38530, D10_38536);
}
}
} }
} }
(void)({ const Value t73274 = c2_38410; ({ const Value t73275[] = {im_38535, Value(xN_38529), Value(S37_38397)}; invoke(t73274, NM(660), SITE(45651), t73275, uint32_t(3)); }); });
double k_38540 = (kN_38531 / kH_38426);
(void)(lid6_38437 = listed({Value(((cN_38532 - (num(xH_38427) * k_38540)) / S37_38397)), Value(((yN_38533 - (yH_38428 * k_38540)) / TT_38399)), Value(k_38540), Value(k_38540)}));
Box* z0_38541 = box(Value((num(len2_38403) - num(get(hood_38421->v, NM(250), SITE(45652))))));
while ((less(z0_38541->v, Value((zH_38424 + 1.0)), 1) && (({ Value t73276 = f4676(Value((num(z0_38541->v) - 3.0)), Ol_38411, len2_38403); (num(t73276) - num(f4676(z0_38541->v, Ol_38411, len2_38403))); }) < 0.9))) {
(z0_38541->v = Value((num(z0_38541->v) - 1.0)));
}
(void)(lineAt_38439 = num(z0_38541->v));
double n3_38542 = (std::floor((num(len2_38403) - num(z0_38541->v))) - 1.0);
Box* a2_38543 = box(({ const Value t73277 = global(NM(169), SITE(45653)); ({ const Value t73278[] = {made(SHAPE(12), {Value((n3_38542 + 1.0))}), Value(function(w4683, "", 2, {Ol_38411, Value(reinterpret_cast<uint64_t>(z0_38541), 0)}, 2))}; invoke(t73277, NM(125), SITE(45654), t73278, uint32_t(2)); }); }));
{ double p_38561 = 0.0;
for (; (p_38561 < 2.0); (p_38561 = (p_38561 + 1.0))) {
(void)(a2_38543->v = ({ const Value t73280 = a2_38543->v; ({ const Value t73281[] = {Value(function(w4684, "", 2, {Value(n3_38542), Value(reinterpret_cast<uint64_t>(a2_38543), 0)}, 2))}; invoke(t73280, NM(16), SITE(45655), t73281, uint32_t(1)); }); }));
} }
(void)(topH_38438->v = Value(function(w4685, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_38541), 0), Value(n3_38542), Value(zH_38424), Ol_38411, Value(reinterpret_cast<uint64_t>(a2_38543), 0)}, 2)));
}
}
if (truthy(({ const Value t73285 = ({ const Value t73284 = ({ const Value t73283 = ({ const Value t73282 = Ol_38411; !truthy(t73282) ? t73282 : Value(!equal(get(E2_38391, NM(1835), SITE(45656)), Value(0.0))); }); !truthy(t73283) ? t73283 : Value(!truthy(get(E2_38391, NM(665), SITE(45657)))); }); !truthy(t73284) ? t73284 : Value(!truthy(get(E2_38391, NM(1836), SITE(45658)))); }); !truthy(t73285) ? t73285 : Value(less(element(element(get(E2_38391, NM(1833), SITE(45659)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_38572 = ({ const Value t73286 = get(E2_38391, NM(1835), SITE(45660)); truthy(t73286) ? t73286 : Value(11.0); }); Value over21_38575 = ({ const Value t73287 = get(E2_38391, NM(685), SITE(45661)); truthy(t73287) ? t73287 : Value(90.0); }); Value runs5_38576 = listed({Value(array())}); Value P05_38577 = ({ const Value t73288 = trim_38393->v; truthy(t73288) ? t73288 : body3_38392; }); double wide4_38578 = std::ceil(((num(len2_38403) * 0.5) * kS_38405)); double y02_38579 = Jmax(0.0, std::floor(((sideY_38406 - 3.0) - ((h4_38402 * 1.06) * kS_38405)))); Value seen2_38580 = get(({ const Value t73289 = c2_38410; ({ const Value t73290[] = {Value(0.0), Value(y02_38579), Value(wide4_38578), Value((std::ceil(((sideY_38406 - 3.0) - ((num(over21_38575) - 4.0) * kS_38405))) - y02_38579))}; invoke(t73289, NM(1070), SITE(45662), t73290, uint32_t(4)); }); }), NM(659), SITE(45663));
{ double z_38590 = (num(len2_38403) * 0.02);
for (; ({ double t73292 = z_38590; (t73292 < (num(len2_38403) * 0.48)); }); (void)(z_38590 = (z_38590 + 2.0))) {
{
Value y_38591 = f4687(z_38590, E2_38391, Ol_38411, len2_38403); double k_38592 = (({ Value t73293 = f4687((z_38590 + 5.0), E2_38391, Ol_38411, len2_38403); (num(t73293) - num(f4687((z_38590 - 5.0), E2_38391, Ol_38411, len2_38403))); }) / 10.0);
if ((less(y_38591, add(over21_38575, Value(1.0)), 1) && (k_38592 > 0.13))) {
(void)({ const Value t73296 = ({ const Value t73294 = runs5_38576; ({ const Value t73295[] = {Value((-1.0))}; invoke(t73294, NM(53), SITE(45664), t73295, uint32_t(1)); }); }); ({ const Value t73297[] = {listed({Value(z_38590), y_38591, Value(((num(d_38572) * f4686(z_38590, E2_38391)) * Jhypot(1.0, k_38592)))})}; invoke(t73296, NM(2), SITE(45665), t73297, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t73298 = runs5_38576; ({ const Value t73299[] = {Value((-1.0))}; invoke(t73298, NM(53), SITE(45666), t73299, uint32_t(1)); }); }), SITE(45667)))) {
(void)({ const Value t73300 = runs5_38576; ({ const Value t73301[] = {Value(array())}; invoke(t73300, NM(2), SITE(45668), t73301, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t73302 = c2_38410; invoke(t73302, NM(31), SITE(45669), nullptr, uint32_t(0)); });
(void)({ const Value t73303 = c2_38410; ({ const Value t73304[] = {Value(kS_38405), Value(0.0), Value(0.0), Value((-kS_38405)), Value((3.0 * kS_38405)), Value((sideY_38406 - 3.0))}; invoke(t73303, NM(1069), SITE(45670), t73304, uint32_t(6)); }); });
for (Walk t73305(runs5_38576); t73305.next();) { Value l_38593 = t73305.now();
if (less(lengthOf(l_38593, SITE(45671)), Value(6.0), 1)) {
{
const Value t73308 = listOf(({ const Value t73306 = l_38593; ({ const Value t73307[] = {Value((-1.0))}; invoke(t73306, NM(53), SITE(45672), t73307, uint32_t(1)); }); })); Value z_38594 = element(t73308, 0.0); Value y_38595 = element(t73308, 1.0); Value v_38596 = element(t73308, 2.0);
(void)({ const Value t73309 = l_38593; ({ const Value t73310[] = {listed({add(z_38594, Value(7.0)), f4676(add(z_38594, Value(7.0)), Ol_38411, len2_38403), Value((num(v_38596) * 0.8))})}; invoke(t73309, NM(2), SITE(45673), t73310, uint32_t(1)); }); });
Value col_38597 = P05_38577;
{ double i_38598 = 0.0;
for (; ({ double t73312 = i_38598; (t73312 < (num(lengthOf(l_38593, SITE(45674))) - 1.0)); }); (i_38598 = (i_38598 + 1.0))) {
{
const Value t73313 = listOf(element(l_38593, i_38598)); Value a2_38599 = element(t73313, 0.0); Value b_38600 = element(t73313, 1.0); Value e_38601 = element(t73313, 2.0); const Value t73314 = listOf(element(l_38593, (i_38598 + 1.0))); Value a1_38602 = element(t73314, 0.0); Value b1_38603 = element(t73314, 1.0); Value e1_38604 = element(t73314, 2.0); double lo_38605 = ({ double t73315 = (num(b_38600) - num(e_38601)); Jmax(t73315, num(add(over21_38575, Value(0.5)))); }); double lo1_38606 = ({ double t73316 = (num(b1_38603) - num(e1_38604)); Jmax(t73316, num(add(over21_38575, Value(0.5)))); });
(void)(col_38597 = ({ const Value t73317 = f4688(a2_38599, (lo_38605 - 2.0), sideY_38406, kS_38405, y02_38579, wide4_38578, seen2_38580, P05_38577); truthy(t73317) ? t73317 : col_38597; }));
(void)({ const Value t73319 = ({ const Value t73318[] = {col_38597}; call(G.css5_3891, undefined, t73318, uint32_t(1)); }); set(c2_38410, NM(25), t73319, SITE(45675)); t73319; });
(void)({ const Value t73320 = c2_38410; invoke(t73320, NM(174), SITE(45676), nullptr, uint32_t(0)); });
(void)({ const Value t73321 = c2_38410; ({ const Value t73322[] = {a2_38599, add(b_38600, Value(3.0))}; invoke(t73321, NM(181), SITE(45677), t73322, uint32_t(2)); }); });
(void)({ const Value t73323 = c2_38410; ({ const Value t73324[] = {add(a1_38602, Value(0.4)), add(b1_38603, Value(3.0))}; invoke(t73323, NM(180), SITE(45678), t73324, uint32_t(2)); }); });
(void)({ const Value t73325 = c2_38410; ({ const Value t73326[] = {add(a1_38602, Value(0.4)), Value(lo1_38606)}; invoke(t73325, NM(180), SITE(45679), t73326, uint32_t(2)); }); });
(void)({ const Value t73327 = c2_38410; ({ const Value t73328[] = {a2_38599, Value(lo_38605)}; invoke(t73327, NM(180), SITE(45680), t73328, uint32_t(2)); }); });
(void)({ const Value t73329 = c2_38410; invoke(t73329, NM(179), SITE(45681), nullptr, uint32_t(0)); });
(void)({ const Value t73330 = c2_38410; invoke(t73330, NM(176), SITE(45682), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t73331 = c2_38410; invoke(t73331, NM(38), SITE(45683), nullptr, uint32_t(0)); });
}
}
Value V4_38442 = Value(array()); Value put7_38443 = Value(function(w4692, "put7", 5, {V4_38442, len2_38403}, 2));
if (truthy(get(E2_38391, NM(667), SITE(45684)))) {
{
double X_38617 = ((num(w_38401) * 0.54) + 1.0); double Y_38618 = (h4_38402 * 1.04);

(void)f4693((num(len2_38403) * 0.42), 0.0, 1.0, X_38617, Y_38618, put7_38443, V4_38442, len2_38403, tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399);
(void)f4693((num(len2_38403) * 0.58), 1.0, (-1.0), X_38617, Y_38618, put7_38443, V4_38442, len2_38403, tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399);
Value l_38620 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len2_38403}), listed({Value(0.0), Value(Y_38618), len2_38403}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_38618), len2_38403}), listed({Value(0.0), Value(Y_38618), Value(0.0)})});
for (Walk t73332(l_38620); t73332.next();) { Value p_38633 = t73332.now();
(void)({ Value t73334 = ({ Value t73333 = element(p_38633, 2.0); f4690(t73333, element(p_38633, 1.0), kS_38405, S37_38397, sideY_38406, TT_38399); }); f4692(p_38633, t73334, Value(7.0), Value(0.0), listed({Value(1.0), Value(0.0), Value(0.0)}), V4_38442, len2_38403); });
}
}
} else {
{
Value O2_38634 = Ol_38411; Value W9_38635 = Value(function(w4695, "W9", 1, {E2_38391}, 2)); Value shut3_38636 = ({ const Value t73340 = ({ const Value t73337 = ({ const Value t73336 = ({ const Value t73335 = get(side7_38390, NM(119), SITE(45685)); !truthy(t73335) ? t73335 : Value(!truthy(get(E2_38391, NM(665), SITE(45686)))); }); !truthy(t73336) ? t73336 : Value(!truthy(get(E2_38391, NM(1836), SITE(45687)))); }); !truthy(t73337) ? t73337 : Value(!truthy(get(E2_38391, NM(1834), SITE(45688)))); }); !truthy(t73340) ? t73340 : Value(!truthy(({ const Value t73338 = get(side7_38390, NM(610), SITE(45689)); ({ const Value t73339[] = {Value(function(w4696, "", 1, {E2_38391, len2_38403}, 2))}; invoke(t73338, NM(55), SITE(45690), t73339, uint32_t(1)); }); }))); }); Value sill3_38637 = (truthy(shut3_38636) ? element(({ const Value t73343 = ({ const Value t73341 = global(NM(169), SITE(45691)); ({ const Value t73342[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w4697, "", 2, {O2_38634, len2_38403}, 2))}; invoke(t73341, NM(125), SITE(45692), t73342, uint32_t(2)); }); }); ({ const Value t73344[] = {Value(function(w4698, "", 2, {}, 2))}; invoke(t73343, NM(67), SITE(45693), t73344, uint32_t(1)); }); }), 6.0) : Value(0.0)); Value base10_38638 = (truthy(shut3_38636) ? Value(Jmin(num(element(element(get(E2_38391, NM(1833), SITE(45694)), 0.0), 1.0)), Jmax(12.0, num(sill3_38637)))) : element(element(get(E2_38391, NM(1833), SITE(45695)), 0.0), 1.0)); Value roof5_38639 = element(({ const Value t73345 = get(E2_38391, NM(1833), SITE(45696)); ({ const Value t73346[] = {Value((-1.0))}; invoke(t73345, NM(53), SITE(45697), t73346, uint32_t(1)); }); }), 1.0); Value bay4_38640 = ({ Value t73348; t73348 = ({ const Value t73349 = get(E2_38391, NM(1836), SITE(45698)); if (t73349.none()) goto L73347; get(t73349, NM(7), SITE(45699)); }); L73347: t73348; }); Value xs_38641 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_38679 = 1.0;
for (; (i_38679 < 36.0); (i_38679 = (i_38679 + 1.0))) {
(void)({ const Value t73351 = xs_38641; ({ const Value t73352[] = {Value((0.06 + ((0.88 * i_38679) / 36.0)))}; invoke(t73351, NM(2), SITE(45700), t73352, uint32_t(1)); }); });
} }
(void)({ const Value t73353 = xs_38641; ({ const Value t73354[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t73353, NM(2), SITE(45701), t73354, uint32_t(6)); }); });
if (truthy(liftH_38436)) {
{
Value b_38680 = ({ const Value t73355 = get(E2_38391, NM(125), SITE(45702)); truthy(t73355) ? t73355 : Value(0.0); }); Value l_38681 = Value(array());
{ double z_38682 = (zH_38424 + 2.0);
for (; ({ double t73358 = z_38682; (t73358 < (num(len2_38403) - 6.0)); }); (void)(z_38682 = ({ double t73356 = z_38682; (t73356 + ((z_38682 < (zH_38424 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t73359 = l_38681; ({ const Value t73360[] = {Value(({ double t73361 = (z_38682 - num(b_38680)); (t73361 / (num(len2_38403) - num(b_38680))); }))}; invoke(t73359, NM(2), SITE(45703), t73360, uint32_t(1)); }); });
} }
for (Walk t73362(l_38681); t73362.next();) { Value u_38683 = t73362.now();
if (truthy(({ const Value t73363 = xs_38641; ({ const Value t73364[] = {Value(function(w4699, "", 1, {u_38683}, 2))}; invoke(t73363, NM(319), SITE(45704), t73364, uint32_t(1)); }); }))) {
(void)({ const Value t73365 = xs_38641; ({ const Value t73366[] = {u_38683}; invoke(t73365, NM(2), SITE(45705), t73366, uint32_t(1)); }); });
}
}
(void)({ const Value t73367 = xs_38641; ({ const Value t73368[] = {Value(function(w4700, "", 2, {}, 2))}; invoke(t73367, NM(67), SITE(45706), t73368, uint32_t(1)); }); });
}
}

Box* hem_38643 = box(null);
if (truthy(({ const Value t73369 = shut3_38636; !truthy(t73369) ? t73369 : Value(!truthy(get(E2_38391, NM(682), SITE(45707)))); }))) {
{
double b_38692 = 1000000000.0;
{ double z_38693 = 1.0;
for (; (z_38693 < 18.0); (z_38693 = (z_38693 + 1.0))) {
(void)(b_38692 = ({ double t73375 = b_38692; Jmin(t73375, num(element(({ const Value t73371 = O2_38634; ({ const Value t73372[] = {({ Value t73374 = ({ const Value t73373 = get(E2_38391, NM(125), SITE(45708)); truthy(t73373) ? t73373 : Value(0.0); }); add(t73374, Value(z_38693)); })}; invoke(t73371, NM(53), SITE(45709), t73372, uint32_t(1)); }); }), 1.0))); }));
} }
(void)(hem_38643->v = listed({add(({ const Value t73376 = get(E2_38391, NM(125), SITE(45710)); truthy(t73376) ? t73376 : Value(0.0); }), Value(18.0)), Value(Jmax(num(base10_38638), b_38692))}));
}
}
double M7_38644 = 12.0; Value TOP13_38645 = (truthy(liftH_38436) ? row({0.97, 0.94, 0.91, 0.88, 0.85, 0.82, 0.79, 0.76, 0.73, 0.7, 0.67, 0.64, 0.61, 0.58, 0.55, 0.52, 0.49, 0.46, 0.43, 0.4, 0.37, 0.34, 0.31, 0.28, 0.25, 0.22, 0.19, 0.16, 0.13, 0.1, 0.07, 0.035, 0.0}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)})); Value back0_38646 = ({ const Value t73377 = get(E2_38391, NM(125), SITE(45711)); truthy(t73377) ? t73377 : Value(0.0); }); Value ring7_38648 = ({ const Value t73378 = xs_38641; ({ const Value t73379[] = {Value(function(w4703, "", 1, {back0_38646, len2_38403, E2_38391, Value(M7_38644), W9_38635, TOP13_38645, O2_38634, Value(reinterpret_cast<uint64_t>(topH_38438), 0), base10_38638, Value(reinterpret_cast<uint64_t>(hem_38643), 0), roof5_38639, bay4_38640}, 2))}; invoke(t73378, NM(16), SITE(45712), t73379, uint32_t(1)); }); });
Value n3_38649 = lengthOf(ring7_38648, SITE(45713)); Value m3_38650 = lengthOf(element(ring7_38648, 0.0), SITE(45714)); Value nor_38651 = ({ const Value t73380 = ring7_38648; ({ const Value t73381[] = {Value(function(w4704, "", 2, {ring7_38648, n3_38649, m3_38650, Value(M7_38644)}, 2))}; invoke(t73380, NM(16), SITE(45715), t73381, uint32_t(1)); }); });
const Value t73383 = listOf(({ const Value t73382 = get(E2_38391, NM(772), SITE(45716)); truthy(t73382) ? t73382 : listed({Value(17.0), Value(33.0)}); })); Value pz_38652 = element(t73383, 0.0); Value py2_38653 = element(t73383, 1.0);
Value open11_38655 = ({ const Value t73384 = get(side7_38390, NM(610), SITE(45717)); ({ const Value t73385[] = {Value(function(w4709, "", 1, {E2_38391, len2_38403}, 2))}; invoke(t73384, NM(52), SITE(45718), t73385, uint32_t(1)); }); });
Value face5_38657 = Value(function(w4712, "face5", 9, {open11_38655, E2_38391, len2_38403, big3_38394, side7_38390, Value(reinterpret_cast<uint64_t>(trim_38393), 0), bay4_38640, Hd_38422, Value(zH_38424), uH_38429, put7_38443, pz_38652, py2_38653, V4_38442, Value(tw_38407), Value(kE_38409), Value(S37_38397), Value(sideY_38406), Value(th2_38408), Value(TT_38399), Value(kS_38405)}, 2));
if ((!truthy(lengthOf(open11_38655, SITE(45719))) && !truthy(get(side7_38390, NM(291), SITE(45720))))) {
{ double i_38757 = 0.0;
for (; less(Value(i_38757), n3_38649, 0); (i_38757 = (i_38757 + 1.0))) {
{ double j_38758 = 1.0;
for (; (j_38758 < M7_38644); (j_38758 = (j_38758 + 1.0))) {
{
const Value t73389 = listOf(({ Value t73388 = element(ring7_38648, i_38757); element(t73388, j_38758); })); Value x_38759 = element(t73389, 0.0); Value y_38760 = element(t73389, 1.0); Value z_38761 = element(t73389, 2.0);
if (less(x_38759, Value(1.0), 1)) {
(void)({ Value t73398 = element(nor_38651, i_38757); double t73399 = j_38758; ({ const Value t73397 = ({ const Value t73390[] = {listed({Value(1.0), ({ const Value t73391[] = {Value((({ Value t73392 = f4720(Value((num(y_38760) - 2.0)), z_38761, W9_38635, E2_38391, len2_38403); (num(t73392) - num(f4720(add(y_38760, Value(2.0)), z_38761, W9_38635, E2_38391, len2_38403))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_224, undefined, t73391, uint32_t(3)); }), Value(({ Value t73396 = ({ const Value t73393[] = {Value((({ Value t73394 = f4720(y_38760, Value((num(z_38761) - 2.0)), W9_38635, E2_38391, len2_38403); (num(t73394) - num(f4720(y_38760, add(z_38761, Value(2.0)), W9_38635, E2_38391, len2_38403))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_224, undefined, t73393, uint32_t(3)); }); (num(t73396) - (truthy(i_38757) ? (({ double t73395 = i_38757; (t73395 == (num(n3_38649) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm2_3894, undefined, t73390, uint32_t(1)); }); put(t73398, Value(t73399), t73397); t73397; }); });
}
}
} }
} }
}
Value X__38659 = Value(function(w4722, "X_", 2, {W9_38635, E2_38391, len2_38403}, 2)); Value skin3_38660 = (truthy(({ const Value t73402 = lengthOf(open11_38655, SITE(45723)); truthy(t73402) ? t73402 : get(side7_38390, NM(291), SITE(45724)); })) ? null : ({ const Value t73400[] = {made(SHAPE(683), {W9_38635, X__38659, Value(function(w4723, "plan", 1, {E2_38391, len2_38403}, 2)), len2_38403, back0_38646, base10_38638, roof5_38639, ({ const Value t73401 = get(E2_38391, NM(685), SITE(45721)); truthy(t73401) ? t73401 : Value(90.0); }), get(E2_38391, NM(1824), SITE(45722))})}; call(G.seams_7036, undefined, t73400, uint32_t(1)); })); Value kind3_38661 = Value(array());
if (truthy(skin3_38660)) {
{ double i_38769 = 0.0;
for (; ({ double t73404 = i_38769; (t73404 < (num(n3_38649) - 1.0)); }); (i_38769 = (i_38769 + 1.0))) {
{
Value a2_38770 = ({ Value t73405 = element(nor_38651, i_38769); element(t73405, (num(m3_38650) - 1.0)); }); Value b_38771 = ({ Value t73406 = element(nor_38651, (i_38769 + 1.0)); element(t73406, (num(m3_38650) - 1.0)); }); Value N8_38772 = ({ const Value t73407[] = {listed({Value(0.0), ({ Value t73408 = element(a2_38770, 1.0); add(t73408, element(b_38771, 1.0)); }), ({ Value t73409 = element(a2_38770, 2.0); add(t73409, element(b_38771, 2.0)); })})}; call(G.norm2_3894, undefined, t73407, uint32_t(1)); }); double y_38773 = (num(({ Value t73412 = element(({ Value t73410 = element(ring7_38648, i_38769); element(t73410, (num(m3_38650) - 1.0)); }), 1.0); add(t73412, element(({ Value t73411 = element(ring7_38648, (i_38769 + 1.0)); element(t73411, (num(m3_38650) - 1.0)); }), 1.0)); })) / 2.0); bool over21_38774 = less(Value(y_38773), add(({ const Value t73413 = get(E2_38391, NM(685), SITE(45725)); truthy(t73413) ? t73413 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t73414 = kind3_38661; ({ const Value t73415[] = {Value((({ double t73419 = (-num(element(N8_38772, 2.0))); less(Value(t73419), (over21_38774 ? ({ const Value t73417 = get(E2_38391, NM(669), SITE(45726)); truthy(t73417) ? t73417 : Value(0.2); }) : ({ const Value t73418 = get(E2_38391, NM(434), SITE(45727)); truthy(t73418) ? t73418 : Value(0.5); })), 1); }) ? 1.0 : ((less(element(N8_38772, 2.0), Value((over21_38774 ? 0.16 : 0.5)), 1) && (({ Value t73416 = element(N8_38772, 2.0); less(t73416, Value((num(element(N8_38772, 1.0)) * 0.9)), 1); }) || over21_38774)) ? 2.0 : 0.0)))}; invoke(t73414, NM(2), SITE(45728), t73415, uint32_t(1)); }); });
}
} }
}
if (truthy(skin3_38660)) {
{
Value e_38775 = ({ const Value t73420 = kind3_38661; ({ const Value t73421[] = {Value(0.0)}; invoke(t73420, NM(372), SITE(45729), t73421, uint32_t(1)); }); }); Value g_38776 = ({ const Value t73422 = kind3_38661; ({ const Value t73423[] = {Value(1.0), e_38775}; invoke(t73422, NM(372), SITE(45730), t73423, uint32_t(2)); }); });
if (((less(e_38775, Value(0.0), 1) && less(g_38776, Value(0.0), 1)) && ({ Value t73424 = f4721(g_38776, ring7_38648); less(t73424, Value((num(len2_38403) / 2.0)), 0); }))) {
{ double i_38777 = 0.0;
for (; less(Value(i_38777), e_38775, 0); (i_38777 = (i_38777 + 1.0))) {
{
Value a2_38778 = ({ Value t73426 = element(nor_38651, i_38777); element(t73426, (num(m3_38650) - 1.0)); }); Value b_38779 = ({ Value t73427 = element(nor_38651, (i_38777 + 1.0)); element(t73427, (num(m3_38650) - 1.0)); }); Value N8_38780 = ({ const Value t73428[] = {listed({Value(0.0), ({ Value t73429 = element(a2_38778, 1.0); add(t73429, element(b_38779, 1.0)); }), ({ Value t73430 = element(a2_38778, 2.0); add(t73430, element(b_38779, 2.0)); })})}; call(G.norm2_3894, undefined, t73428, uint32_t(1)); });
if (({ double t73432 = (-num(element(N8_38780, 2.0))); less(Value(t73432), ({ const Value t73431 = get(E2_38391, NM(434), SITE(45731)); truthy(t73431) ? t73431 : Value(0.6); }), 0); })) {
(void)({ const double t73433 = 0.0; put(kind3_38661, Value(i_38777), Value(t73433)); t73433; });
}
}
} }
}
}
}
if (truthy(liftH_38436)) {
{

double i_38782 = (num(n3_38649) - 1.0);
while (((i_38782 > 0.0) && ({ Value t73434 = f4721(Value(i_38782), ring7_38648); less(t73434, Value((num(len2_38403) - (num(get(hood_38421->v, NM(250), SITE(45732))) * 0.55))), 1); }))) {
(i_38782 = (i_38782 - 1.0));
}
while ((((i_38782 > 0.0) && !f4724(i_38782, skin3_38660, kind3_38661, nor_38651, m3_38650, ring7_38648, E2_38391)) && less(f4721(Value(i_38782), ring7_38648), Value((zH_38424 - 6.0)), 1))) {
(i_38782 = (i_38782 - 1.0));
}
(void)({ Value t73438 = hood_38421->v; ({ const double t73437 = ({ double t73436 = ({ Value t73435 = f4721(Value((i_38782 + 1.0)), ring7_38648); Jmax(num(t73435), (lineAt_38439 + 4.0)); }); (t73436 - (num(len2_38403) - num(get(hood_38421->v, NM(250), SITE(45733))))); }); set(t73438, NM(203), Value(t73437), SITE(45734)); t73437; }); });
for (Walk t73439(ring7_38648); t73439.next();) { Value l_38788 = t73439.now();
{ double j_38789 = (M7_38644 + 1.0);
for (; less(Value(j_38789), m3_38650, 0); (j_38789 = (j_38789 + 1.0))) {
if (({ Value t73441 = element(element(l_38788, j_38789), 2.0); less(t73441, Value((num(f4721(Value((i_38782 + 1.0)), ring7_38648)) - 0.1)), 1); })) {
(void)({ const Value t73442 = element(l_38788, j_38789); const Value t73443 = Value(1.0); const Value t73444 = element(t73442, t73443); const Value t73445 = add(t73444, ({ const Value t73446[] = {element(element(l_38788, j_38789), 0.0), Value((num(element(element(l_38788, j_38789), 2.0)) - zH_38424))}; call(liftH_38436, undefined, t73446, uint32_t(2)); })); put(t73442, t73443, t73445); t73445; });
}
} }
}
}
}


if (truthy(skin3_38660)) {
{
Value us_38822 = ({ const Value t73447 = xs_38641; ({ const Value t73448[] = {Value(function(w4738, "", 1, {back0_38646, len2_38403}, 2))}; invoke(t73447, NM(16), SITE(45735), t73448, uint32_t(1)); }); }); Value edge5_38823 = Value(function(w4739, "edge5", 1, {n3_38649, us_38822, kind3_38661, Hd_38422, Value(zH_38424), own9_38398, bay4_38640, skin3_38660, O2_38634, len2_38403, Value(reinterpret_cast<uint64_t>(topH_38438), 0), base10_38638, E2_38391, Value(reinterpret_cast<uint64_t>(hem_38643), 0), roof5_38639}, 2));
(void)({ const Value t73449 = get(skin3_38660, NM(13), SITE(45736)); set(edge5_38823, NM(444), t73449, SITE(45737)); t73449; });
Value Y_38824 = ({ const Value t73450 = global(NM(169), SITE(45738)); ({ const Value t73451[] = {made(SHAPE(12), {Value((std::ceil((num(roof5_38639) - num(base10_38638))) + 1.0))}), Value(function(w4740, "", 2, {base10_38638}, 2))}; invoke(t73450, NM(125), SITE(45739), t73451, uint32_t(2)); }); }); Value fst_38826 = f4741(1.0, Y_38824, len2_38403, back0_38646, base10_38638, O2_38634, topH_38438, E2_38391, hem_38643, roof5_38639, bay4_38640); Value lst_38827 = f4741((-1.0), Y_38824, len2_38403, back0_38646, base10_38638, O2_38634, topH_38438, E2_38391, hem_38643, roof5_38639, bay4_38640);
Value joints_38829 = Value(array());
{ double i_38852 = 1.0;
for (; ({ double t73453 = i_38852; (t73453 < (num(n3_38649) - 1.0)); }); (i_38852 = (i_38852 + 1.0))) {
if (((({ Value t73454 = element(us_38822, i_38852); less(t73454, Value((num(len2_38403) / 2.0)), 0); }) && ({ Value t73455 = element(kind3_38661, i_38852); !equal(t73455, element(kind3_38661, (i_38852 - 1.0))); })) && equal(({ Value t73456 = element(kind3_38661, i_38852); add(t73456, element(kind3_38661, (i_38852 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t73457 = joints_38829; ({ const Value t73458[] = {listed({element(({ Value t73459 = element(ring7_38648, i_38852); element(t73459, (num(m3_38650) - 1.0)); }), 1.0), Value((truthy(element(kind3_38661, i_38852)) ? (-1.0) : 1.0))})}; invoke(t73457, NM(2), SITE(45740), t73458, uint32_t(1)); }); });
}
} }
(void)({ const Value t73460[] = {c2_38410, made(SHAPE(684), {get(side7_38390, NM(119), SITE(45741)), Value(S37_38397), Value(std::floor((sideY_38406 + (2.0 * th2_38408)))), made(SHAPE(685), {Value(kS_38405), Value((3.0 * kS_38405)), Value((sideY_38406 - 3.0))}), len2_38403, base10_38638, ({ const Value t73461 = get(E2_38391, NM(685), SITE(45742)); truthy(t73461) ? t73461 : Value(90.0); }), body3_38392, trim_38393->v, ({ const Value t73463 = ({ const Value t73462 = get(E2_38391, NM(517), SITE(45743)); truthy(t73462) ? t73462 : get(E2_38391, NM(685), SITE(45744)); }); truthy(t73463) ? t73463 : Value(90.0); }), edge5_38823, f4743(fst_38826, base10_38638), f4743(lst_38827, base10_38638), ({ const Value t73464 = get(E2_38391, NM(772), SITE(45745)); truthy(t73464) ? t73464 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t73465 = get(E2_38391, NM(122), SITE(45746)); truthy(t73465) ? t73465 : Value(array()); }), joints_38829, (truthy(get(E2_38391, NM(682), SITE(45747))) ? Value(function(w4745, "", 1, {E2_38391, O2_38634}, 2)) : (truthy(hem_38643->v) ? Value(function(w4746, "", 1, {O2_38634, Value(reinterpret_cast<uint64_t>(hem_38643), 0)}, 2)) : null)), listed({made(SHAPE(686), {Value(kE_38409), Value(((sideY_38406 + th2_38408) - 2.0)), Value((tw_38407 / 2.0)), Value(1.0), listed({Value((tw_38407 / 2.0)), Value((tw_38407 * 1.5)), Value((tw_38407 * 2.5))}), get(skin3_38660, NM(582), SITE(45748)), Value(function(w4747, "wide", 1, {X__38659, skin3_38660, W9_38635, E2_38391, len2_38403}, 2))}), made(SHAPE(686), {Value(kE_38409), Value(((sideY_38406 + (2.0 * th2_38408)) - 2.0)), Value((tw_38407 / 2.0)), Value((-1.0)), listed({Value((tw_38407 / 2.0)), Value((tw_38407 * 1.5))}), get(skin3_38660, NM(376), SITE(45749)), Value(function(w4748, "wide", 1, {X__38659, skin3_38660, W9_38635, E2_38391, len2_38403}, 2))})})})}; call(G.weld_7038, undefined, t73460, uint32_t(2)); });
for (Walk t73466(({ const Value t73467 = get(E2_38391, NM(1837), SITE(45750)); truthy(t73467) ? t73467 : Value(array()); })); t73466.next();) { Value g_38857 = t73466.now();
{
(void)({ const Value t73468 = c2_38410; ({ const Value t73469[] = {Value(kS_38405), Value(0.0), Value(0.0), Value((-kS_38405)), Value((3.0 * kS_38405)), Value((sideY_38406 - 3.0))}; invoke(t73468, NM(1069), SITE(45751), t73469, uint32_t(6)); }); });
(void)({ const Value t73472 = ({ const Value t73470[] = {({ const Value t73471[] = {get(g_38857, NM(154), SITE(45752)), body3_38392}; call(G.ruby_1457, undefined, t73471, uint32_t(2)); })}; call(G.css5_3891, undefined, t73470, uint32_t(1)); }); set(c2_38410, NM(25), t73472, SITE(45753)); t73472; });
(void)({ const Value t73473 = c2_38410; invoke(t73473, NM(174), SITE(45754), nullptr, uint32_t(0)); });
for (Walk t73474(get(g_38857, NM(53), SITE(45755))); t73474.next();) { const Value t73475 = listOf(t73474.now()); Value z_38858 = element(t73475, 0.0); Value y_38859 = element(t73475, 1.0);
(void)({ const Value t73476 = c2_38410; ({ const Value t73477[] = {z_38858, y_38859}; invoke(t73476, NM(180), SITE(45756), t73477, uint32_t(2)); }); });
}
(void)({ const Value t73478 = c2_38410; invoke(t73478, NM(179), SITE(45757), nullptr, uint32_t(0)); });
(void)({ const Value t73479 = c2_38410; invoke(t73479, NM(176), SITE(45758), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t73480 = trim_38393->v; !truthy(t73480) ? t73480 : get(E2_38391, NM(848), SITE(45759)); }))) {
{
{ double e_38860 = 1.0;
for (; ({ double t73482 = e_38860; less(Value(t73482), lengthOf(get(E2_38391, NM(848), SITE(45760)), SITE(45761)), 0); }); (e_38860 = (e_38860 + 1.0))) {
if (less(element(({ Value t73483 = get(E2_38391, NM(848), SITE(45762)); element(t73483, e_38860); }), 1.0), Value(60.0), 0)) {
{
const Value t73485 = listOf(({ Value t73484 = get(E2_38391, NM(848), SITE(45763)); element(t73484, (e_38860 - 1.0)); })); Value z0_38861 = element(t73485, 0.0); Value x02_38862 = element(t73485, 1.0); const Value t73487 = listOf(({ Value t73486 = get(E2_38391, NM(848), SITE(45764)); element(t73486, e_38860); })); Value z1_38863 = element(t73487, 0.0); Value x12_38864 = element(t73487, 1.0); double L3_38865 = ({ double t73488 = (num(z1_38863) - num(z0_38861)); Jhypot(t73488, (num(x12_38864) - num(x02_38862))); }); double N8_38866 = std::floor((L3_38865 / 9.0)); double dz_38867 = ((num(z1_38863) - num(z0_38861)) / L3_38865); double dx_38868 = ((num(x12_38864) - num(x02_38862)) / L3_38865);
{ double q2_38877 = 0.0;
for (; (q2_38877 < N8_38866); (q2_38877 = (q2_38877 + 1.0))) {
for (Walk t73490(listed({Value(1.0), Value((-1.0))})); t73490.next();) { Value s2_38878 = t73490.now();
{
Value a2_38879 = listed({add(z0_38861, Value((dz_38867 * ((q2_38877 * 9.0) + 2.0)))), add(x02_38862, Value((dx_38868 * ((q2_38877 * 9.0) + 2.0))))}); Value b_38880 = listed({add(element(a2_38879, 0.0), Value((dz_38867 * 5.0))), add(element(a2_38879, 1.0), Value((dx_38868 * 5.0)))}); Value l_38881 = ({ const Value t73491 = listed({listed({a2_38879, Value((-1.2))}), listed({b_38880, Value((-1.2))}), listed({b_38880, Value(1.2)}), listed({a2_38879, Value(1.2)})}); ({ const Value t73492[] = {Value(function(w4751, "", 1, {Value(dx_38868), Value(dz_38867), s2_38878, n3_38649, m3_38650, Value(M7_38644), ring7_38648}, 2))}; invoke(t73491, NM(16), SITE(45765), t73492, uint32_t(1)); }); }); Value g_38882 = s2_38878;
for (Walk t73493((less(g_38882, Value(0.0), 1) ? listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t73493.next();) { Value i_38887 = t73493.now();
(void)({ Value t73494 = element(l_38881, i_38887); Value t73495 = listed({Value((18.0 / S37_38397)), Value(((S37_38397 - 6.0) / TT_38399))}); f4692(t73494, t73495, Value(0.0), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V4_38442, len2_38403); });
}
}
}
} }
}
}
} }
}
}
Value flip4_38664 = Value(function(w4752, "flip4", 1, {}, 2));
for (Walk t73496(listed({Value(1.0), Value((-1.0))})); t73496.next();) { Value sx_38889 = t73496.now();
{
Value q2_38890 = (less(sx_38889, Value(0.0), 1) ? Value(function(w4753, "", 1, {}, 2)) : flip4_38664);
{ double i_38892 = 0.0;
for (; ({ double t73498 = i_38892; (t73498 < (num(n3_38649) - 1.0)); }); (i_38892 = (i_38892 + 1.0))) {
{ double j_38893 = 0.0;
for (; ({ double t73500 = j_38893; (t73500 < (num(m3_38650) - 1.0)); }); (j_38893 = (j_38893 + 1.0))) {
{
Value l_38894 = listed({listed({Value(i_38892), Value(j_38893)}), listed({Value(i_38892), Value((j_38893 + 1.0))}), listed({Value((i_38892 + 1.0)), Value((j_38893 + 1.0))}), listed({Value((i_38892 + 1.0)), Value(j_38893)})});
if (truthy(skin3_38660)) {
(void)({ Value t73503 = ({ const Value t73501 = l_38894; ({ const Value t73502[] = {Value(function(w4754, "", 1, {q2_38890, ring7_38648, nor_38651}, 2))}; invoke(t73501, NM(16), SITE(45766), t73502, uint32_t(1)); }); }); double t73504 = i_38892; f4732(t73503, sx_38889, t73504, j_38893, trim_38393, E2_38391, kind3_38661, M7_38644, skin3_38660, own9_38398, zH_38424, bay4_38640, Hd_38422, uH_38429, put7_38443, V4_38442, len2_38403, kS_38405, S37_38397, sideY_38406, TT_38399, tw_38407, kE_38409, th2_38408); });
} else {
(void)({ Arr* t73505 = array(3); spread(t73505, ({ const Value t73506 = l_38894; ({ const Value t73507[] = {Value(function(w4755, "", 1, {q2_38890, ring7_38648}, 2))}; invoke(t73506, NM(16), SITE(45767), t73507, uint32_t(1)); }); })); spread(t73505, ({ const Value t73508 = l_38894; ({ const Value t73509[] = {Value(function(w4756, "", 1, {q2_38890, nor_38651}, 2))}; invoke(t73508, NM(16), SITE(45768), t73509, uint32_t(1)); }); })); t73505->push(sx_38889); const Value t73505r = call(face5_38657, undefined, t73505->a, uint32_t(t73505->n)); keep(t73505); t73505r; });
}
}
} }
} }
if (truthy(({ const Value t73510 = own9_38398; !truthy(t73510) ? t73510 : Hd_38422; }))) {
{
{ double i_38901 = 0.0;
for (; ({ double t73512 = i_38901; (t73512 < (num(n3_38649) - 1.0)); }); (i_38901 = (i_38901 + 1.0))) {
if (less(f4721(Value(i_38901), ring7_38648), Value(zH_38424), 1)) {
{ double j_38902 = (M7_38644 - 2.0);
for (; (j_38902 < (M7_38644 + 2.0)); (j_38902 = (j_38902 + 1.0))) {
{
Value l_38903 = ({ const Value t73514 = listed({listed({Value(i_38901), Value(j_38902)}), listed({Value(i_38901), Value((j_38902 + 1.0))}), listed({Value((i_38901 + 1.0)), Value((j_38902 + 1.0))}), listed({Value((i_38901 + 1.0)), Value(j_38902)})}); ({ const Value t73515[] = {Value(function(w4757, "", 1, {q2_38890, ring7_38648, nor_38651}, 2))}; invoke(t73514, NM(16), SITE(45769), t73515, uint32_t(1)); }); });
(void)f4725(l_38903, Value(0.0), sx_38889, undefined, E2_38391, trim_38393, bay4_38640, Hd_38422, zH_38424, uH_38429, put7_38443, V4_38442, len2_38403, kS_38405, S37_38397, sideY_38406, TT_38399, tw_38407, kE_38409, th2_38408);
}
} }
}
} }
}
}
for (Walk t73516(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_38649) - 1.0)), Value(1.0), Value(1.0)})})); t73516.next();) { const Value t73517 = listOf(t73516.now()); Value i_38907 = element(t73517, 0.0); Value r_38908 = element(t73517, 1.0); Value dir_38909 = element(t73517, 2.0);
{ double j_38910 = 0.0;
for (; ({ double t73519 = j_38910; (t73519 < (num(m3_38650) - 1.0)); }); (j_38910 = (j_38910 + 1.0))) {
{
Value a2_38911 = ({ const Value t73520[] = {({ Value t73521 = element(ring7_38648, i_38907); element(t73521, j_38910); })}; call(q2_38890, undefined, t73520, uint32_t(1)); }); Value b_38912 = ({ const Value t73522[] = {({ Value t73523 = element(ring7_38648, i_38907); element(t73523, (j_38910 + 1.0)); })}; call(q2_38890, undefined, t73522, uint32_t(1)); }); Value e_38913 = listed({Value(0.0), element(b_38912, 1.0), element(a2_38911, 2.0)}); Value g_38914 = listed({Value(0.0), element(a2_38911, 1.0), element(a2_38911, 2.0)}); Value l_38916 = listed({a2_38911, b_38912, e_38913, a2_38911, e_38913, g_38914}); bool bent2_38917 = less(({ const Value t73524[] = {get(E2_38391, NM(463), SITE(45770)), Value((truthy(i_38907) ? 1.0 : 0.0))}; call(G.line4_3893, undefined, t73524, uint32_t(2)); }), Value(0.975), 0); Value na_38918 = ({ const Value t73525[] = {({ Value t73526 = element(nor_38651, i_38907); element(t73526, j_38910); })}; call(q2_38890, undefined, t73525, uint32_t(1)); }); Value nb_38919 = ({ const Value t73527[] = {({ Value t73528 = element(nor_38651, i_38907); element(t73528, (j_38910 + 1.0)); })}; call(q2_38890, undefined, t73527, uint32_t(1)); });
if (((num(sx_38889) * num(dir_38909)) > 0.0)) {
(void)({ const Value t73529 = l_38916; invoke(t73529, NM(216), SITE(45771), nullptr, uint32_t(0)); });
}
for (Walk t73530(l_38916); t73530.next();) { Value p_38921 = t73530.now();
(void)({ Value t73532 = f4758(p_38921, r_38908, tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399); double t73533 = (truthy(r_38908) ? 2.0 : 1.0); f4692(p_38921, t73532, Value(0.0), Value(t73533), ((bent2_38917 && equal(p_38921, a2_38911)) ? na_38918 : ((bent2_38917 && equal(p_38921, b_38912)) ? nb_38919 : ({ const Value t73531[] = {listed({Value((num(element(p_38921, 0.0)) * 0.004)), Value(0.0), dir_38909})}; call(G.norm2_3894, undefined, t73531, uint32_t(1)); }))), V4_38442, len2_38403); });
}
}
} }
}
{ double i_38922 = 0.0;
for (; ({ double t73535 = i_38922; (t73535 < (num(n3_38649) - 1.0)); }); (i_38922 = (i_38922 + 1.0))) {
{
Value a2_38923 = ({ const Value t73536[] = {element(element(ring7_38648, i_38922), 0.0)}; call(q2_38890, undefined, t73536, uint32_t(1)); }); Value b_38924 = ({ const Value t73537[] = {element(element(ring7_38648, (i_38922 + 1.0)), 0.0)}; call(q2_38890, undefined, t73537, uint32_t(1)); }); Value l_38925 = listed({a2_38923, b_38924, listed({Value(0.0), element(b_38924, 1.0), element(b_38924, 2.0)}), a2_38923, listed({Value(0.0), element(b_38924, 1.0), element(b_38924, 2.0)}), listed({Value(0.0), element(a2_38923, 1.0), element(a2_38923, 2.0)})});
if (less(sx_38889, Value(0.0), 0)) {
(void)({ const Value t73538 = l_38925; invoke(t73538, NM(216), SITE(45772), nullptr, uint32_t(0)); });
}
double wall5_38926 = (({ double t73542 = std::fabs(({ Value t73540 = element(b_38924, 1.0); (num(t73540) - num(element(a2_38923, 1.0))); })); (t73542 > (std::fabs(({ Value t73541 = element(b_38924, 2.0); (num(t73541) - num(element(a2_38923, 2.0))); })) * 0.8)); }) ? (({ double t73539 = i_38922; (t73539 < (num(n3_38649) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t73543(l_38925); t73543.next();) { Value p_38927 = t73543.now();
if (truthy(wall5_38926)) {
(void)({ Value t73545 = ({ Value t73544 = ((wall5_38926 == 2.0) ? Value((-num(element(p_38927, 0.0)))) : element(p_38927, 0.0)); f4691(t73544, element(p_38927, 1.0), Value((wall5_38926 - 1.0)), tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399); }); f4692(p_38927, t73545, Value(0.0), Value(wall5_38926), listed({Value(0.0), Value(0.0), Value(((wall5_38926 == 2.0) ? 1.0 : (-1.0)))}), V4_38442, len2_38403); });
} else {
(void)({ Value t73546 = listed({Value(0.0), Value(0.0)}); f4692(p_38927, t73546, Value(4.0), Value(0.0), listed({Value(0.0), Value((-1.0)), Value(0.0)}), V4_38442, len2_38403); });
}
}
}
} }
}
}
if (truthy(({ const Value t73547 = shut3_38636; !truthy(t73547) ? t73547 : get(E2_38391, NM(682), SITE(45773)); }))) {
{
double last4_38928 = num(({ const Value t73548 = global(NM(14), SITE(45774)); ({ Arr* t73549 = array(2); t73549->push(add(back0_38646, Value(38.0))); spread(t73549, ({ const Value t73550 = get(side7_38390, NM(610), SITE(45775)); ({ const Value t73551[] = {Value(function(w4759, "", 1, {}, 2))}; invoke(t73550, NM(16), SITE(45776), t73551, uint32_t(1)); }); })); const Value t73549r = invoke(t73548, NM(302), SITE(45777), t73549->a, uint32_t(t73549->n)); keep(t73549); t73549r; }); }));
{ double i_38930 = 0.0;
for (; (({ double t73553 = i_38930; (t73553 < (num(n3_38649) - 1.0)); }) && less(element(element(element(ring7_38648, i_38930), 0.0), 2.0), Value(last4_38928), 0)); (i_38930 = (i_38930 + 1.0))) {
{
const Value t73554 = listOf(listed({element(element(ring7_38648, i_38930), 0.0), element(element(ring7_38648, (i_38930 + 1.0)), 0.0)})); Value a2_38931 = element(t73554, 0.0); Value b_38932 = element(t73554, 1.0); double g_38933 = ({ Value t73555 = element(b_38932, 2.0); (num(t73555) - num(element(a2_38931, 2.0))); }); Value v_38934 = ({ const Value t73556[] = {listed({Value(0.0), Value((-g_38933)), Value((({ Value t73557 = element(b_38932, 1.0); (num(t73557) - num(element(a2_38931, 1.0))); }) - 0.2))})}; call(G.norm2_3894, undefined, t73556, uint32_t(1)); }); Value l_38935 = listed({listed({Value((-num(element(a2_38931, 0.0)))), element(a2_38931, 1.0), element(a2_38931, 2.0)}), a2_38931, b_38932, listed({Value((-num(element(b_38932, 0.0)))), element(b_38932, 1.0), element(b_38932, 2.0)})});
for (Walk t73558(listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)})); t73558.next();) { Value e_38936 = t73558.now();
(void)({ Value t73560 = element(l_38935, e_38936); f4692(t73560, ({ Value t73559 = element(element(l_38935, e_38936), 0.0); f4691(t73559, element(element(l_38935, e_38936), 1.0), Value(0.0), tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399); }), Value(0.0), Value(1.0), v_38934, V4_38442, len2_38403); });
}
}
} }
}
}
(void)({ const Value t73561 = get(side7_38390, NM(610), SITE(45778)); ({ const Value t73562[] = {Value(function(w4760, "", 1, {len2_38403, E2_38391, wheelsF_38418, wheels2_38417, w_38401, skin3_38660, X__38659, big3_38394, feet4_38414, put7_38443, W9_38635, V4_38442, Value(kS_38405), Value(S37_38397), Value(sideY_38406), Value(TT_38399)}, 2))}; invoke(t73561, NM(21), SITE(45779), t73562, uint32_t(1)); }); });
if (truthy(get(E2_38391, NM(1836), SITE(45780)))) {
for (Walk t73563(get(get(E2_38391, NM(1836), SITE(45781)), NM(560), SITE(45782))); t73563.next();) { Value p_38969 = t73563.now();
for (Walk t73564((truthy(get(p_38969, NM(53), SITE(45783))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t73564.next();) { Value m4_38970 = t73564.now();
{
double X_38971 = (num(({ const Value t73565 = get(p_38969, NM(53), SITE(45784)); truthy(t73565) ? t73565 : Value(0.0); })) * num(m4_38970)); const Value t73566 = listOf(get(p_38969, NM(4), SITE(45785))); Value w0_38972 = element(t73566, 0.0); Value w1_38973 = element(t73566, 1.0); Value l_38974 = get(p_38969, NM(48), SITE(45786)); Value tex3_38976 = Value(function(w4767, "tex3", 1, {Value(kS_38405), Value(S37_38397), Value(sideY_38406), Value(TT_38399)}, 2));
if (truthy(get(p_38969, NM(152), SITE(45787)))) {
{
Value rings4_38988 = ({ const Value t73567 = l_38974; ({ const Value t73568[] = {Value(function(w4768, "", 2, {l_38974, Value(X_38971), w0_38972, p_38969, w1_38973}, 2))}; invoke(t73567, NM(16), SITE(45788), t73568, uint32_t(1)); }); });
{ double i_39005 = 0.0;
for (; ({ double t73570 = i_39005; (t73570 < (num(lengthOf(rings4_38988, SITE(45789))) - 1.0)); }); (i_39005 = (i_39005 + 1.0))) {
{ double j_39006 = 0.0;
for (; ({ double t73572 = j_39006; (t73572 < (num(lengthOf(element(rings4_38988, i_39005), SITE(45790))) - 1.0)); }); (j_39006 = (j_39006 + 1.0))) {
(void)f4769(listed({({ Value t73573 = element(rings4_38988, i_39005); element(t73573, j_39006); }), ({ Value t73574 = element(rings4_38988, (i_39005 + 1.0)); element(t73574, j_39006); }), ({ Value t73575 = element(rings4_38988, (i_39005 + 1.0)); element(t73575, (j_39006 + 1.0)); }), ({ Value t73576 = element(rings4_38988, i_39005); element(t73576, (j_39006 + 1.0)); })}), put7_38443, V4_38442, len2_38403);
} }
} }
Value e0_38990 = element(rings4_38988, 0.0); Value n0_38991 = listed({Value(0.0), Value(0.2), Value((-1.0))});
{ double j_39007 = 0.0;
for (; ({ double t73578 = j_39007; (t73578 < (num(lengthOf(e0_38990, SITE(45791))) - 1.0)); }); (j_39007 = (j_39007 + 1.0))) {
for (Walk t73579(listed({listed({Value(X_38971), get(p_38969, NM(8), SITE(45792)), element(element(l_38974, 0.0), 0.0)}), element(element(e0_38990, j_39007), 0.0), element(element(e0_38990, (j_39007 + 1.0)), 0.0)})); t73579.next();) { Value v_39008 = t73579.now();
(void)f4692(v_39008, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n0_38991, V4_38442, len2_38403);
}
} }
Value e1_38992 = ({ const Value t73580 = rings4_38988; ({ const Value t73581[] = {Value((-1.0))}; invoke(t73580, NM(53), SITE(45793), t73581, uint32_t(1)); }); });
{ double j_39009 = 0.0;
for (; ({ double t73583 = j_39009; (t73583 < (num(lengthOf(e1_38992, SITE(45794))) - 1.0)); }); (j_39009 = (j_39009 + 1.0))) {
for (Walk t73584(listed({element(element(e1_38992, (j_39009 + 1.0)), 0.0), element(element(e1_38992, j_39009), 0.0), listed({Value(X_38971), get(p_38969, NM(8), SITE(45795)), element(({ const Value t73585 = l_38974; ({ const Value t73586[] = {Value((-1.0))}; invoke(t73585, NM(53), SITE(45796), t73586, uint32_t(1)); }); }), 0.0)})})); t73584.next();) { Value v_39010 = t73584.now();
(void)({ Value t73588 = ({ double t73587 = (-num(element(v_39010, 0.0))); f4691(Value(t73587), element(v_39010, 1.0), Value(1.0), tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399); }); f4692(v_39010, t73588, Value(0.0), Value(2.0), listed({Value(0.0), Value(0.0), Value(1.0)}), V4_38442, len2_38403); });
}
} }
continue;
}
}
{ double i_39011 = 0.0;
for (; ({ double t73590 = i_39011; (t73590 < (num(lengthOf(l_38974, SITE(45797))) - 1.0)); }); (i_39011 = (i_39011 + 1.0))) {
{
const Value t73591 = listOf(element(l_38974, i_39011)); Value a3_39012 = element(t73591, 0.0); Value ta2_39013 = element(t73591, 1.0); const Value t73592 = listOf(element(l_38974, (i_39011 + 1.0))); Value b2_39014 = element(t73592, 0.0); Value tb2_39015 = element(t73592, 1.0); Value slope2_39016 = ({ const Value t73593[] = {listed({Value(0.0), Value((num(b2_39014) - num(a3_39012))), Value((equal(a3_39012, b2_39014) ? 0.0 : (num(ta2_39013) - num(tb2_39015))))})}; call(G.norm2_3894, undefined, t73593, uint32_t(1)); });
for (Walk t73594(listed({Value(1.0), Value((-1.0))})); t73594.next();) { Value s2_39017 = t73594.now();
(void)({ Value t73596 = listed({listed({Value((X_38971 + (num(s2_39017) * num(w0_38972)))), get(p_38969, NM(8), SITE(45798)), a3_39012}), listed({Value((X_38971 + (num(s2_39017) * num(w0_38972)))), get(p_38969, NM(8), SITE(45799)), b2_39014}), listed({Value((X_38971 + (num(s2_39017) * num(w1_38973)))), tb2_39015, b2_39014}), listed({Value((X_38971 + (num(s2_39017) * num(w1_38973)))), ta2_39013, a3_39012})}); f4766(t73596, tex3_38976, 0.0, 0.0, ({ const Value t73595[] = {listed({s2_39017, Value(0.25), Value(0.0)})}; call(G.norm2_3894, undefined, t73595, uint32_t(1)); }), put7_38443, V4_38442, len2_38403); });
}
(void)({ Value t73597 = listed({listed({Value((X_38971 - num(w1_38973))), ta2_39013, a3_39012}), listed({add(Value(X_38971), w1_38973), ta2_39013, a3_39012}), listed({add(Value(X_38971), w1_38973), tb2_39015, b2_39014}), listed({Value((X_38971 - num(w1_38973))), tb2_39015, b2_39014})}); Value t73598 = Value(function(w4770, "", 1, {p_38969, Value(X_38971), w1_38973, Value(kS_38405), Value(S37_38397), Value(sideY_38406), Value(TT_38399)}, 2)); f4766(t73597, t73598, (truthy(get(p_38969, NM(665), SITE(45800))) ? 0.0 : 1.0), 0.0, slope2_39016, put7_38443, V4_38442, len2_38403); });
}
} }
const Value t73599 = listOf(element(l_38974, 0.0)); Value a2_38977 = element(t73599, 0.0); Value ta_38978 = element(t73599, 1.0); const Value t73602 = listOf(({ const Value t73600 = l_38974; ({ const Value t73601[] = {Value((-1.0))}; invoke(t73600, NM(53), SITE(45801), t73601, uint32_t(1)); }); })); Value b_38979 = element(t73602, 0.0); Value tb_38980 = element(t73602, 1.0);
(void)({ Value t73603 = listed({listed({Value((X_38971 - num(w0_38972))), get(p_38969, NM(8), SITE(45802)), a2_38977}), listed({add(Value(X_38971), w0_38972), get(p_38969, NM(8), SITE(45803)), a2_38977}), listed({add(Value(X_38971), w1_38973), ta_38978, a2_38977}), listed({Value((X_38971 - num(w1_38973))), ta_38978, a2_38977})}); Value t73604 = Value(function(w4771, "", 1, {p_38969, a2_38977, Value(kS_38405), Value(S37_38397), Value(sideY_38406), Value(TT_38399)}, 2)); double t73605 = (truthy(get(p_38969, NM(665), SITE(45804))) ? 0.0 : 1.0); f4766(t73603, t73604, t73605, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), put7_38443, V4_38442, len2_38403); });
(void)({ Value t73606 = listed({listed({Value((X_38971 - num(w0_38972))), get(p_38969, NM(8), SITE(45805)), b_38979}), listed({add(Value(X_38971), w0_38972), get(p_38969, NM(8), SITE(45806)), b_38979}), listed({add(Value(X_38971), w1_38973), tb_38980, b_38979}), listed({Value((X_38971 - num(w1_38973))), tb_38980, b_38979})}); Value t73607 = Value(function(w4772, "", 1, {Value(tw_38407), Value(kE_38409), Value(S37_38397), Value(sideY_38406), Value(th2_38408), Value(TT_38399)}, 2)); f4766(t73606, t73607, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_38443, V4_38442, len2_38403); });
}
}
}
}
if (truthy(({ const Value t73608 = Hd_38422; !truthy(t73608) ? t73608 : Value(!truthy(own9_38398)); }))) {
for (Walk t73609(({ const Value t73610 = get(get(E2_38391, NM(1304), SITE(45807)), NM(1838), SITE(45808)); truthy(t73610) ? t73610 : Value(array()); })); t73609.next();) { Value g_39021 = t73609.now();
for (Walk t73611((truthy(get(g_39021, NM(53), SITE(45809))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t73611.next();) { Value m4_39022 = t73611.now();
{
double X_39023 = (num(({ const Value t73612 = get(g_39021, NM(53), SITE(45810)); truthy(t73612) ? t73612 : Value(0.0); })) * num(m4_39022)); Value l_39024 = ({ const Value t73613 = get(g_39021, NM(48), SITE(45811)); ({ const Value t73614[] = {Value(function(w4773, "", 1, {Value(zH_38424), Ol_38411, len2_38403}, 2))}; invoke(t73613, NM(16), SITE(45812), t73614, uint32_t(1)); }); }); const Value t73615 = listOf(get(g_39021, NM(4), SITE(45813))); Value w0_39026 = element(t73615, 0.0); Value w1_39027 = element(t73615, 1.0);
{ double i_39034 = 0.0;
for (; ({ double t73617 = i_39034; (t73617 < (num(lengthOf(l_39024, SITE(45814))) - 1.0)); }); (i_39034 = (i_39034 + 1.0))) {
{
const Value t73618 = listOf(element(l_39024, i_39034)); Value a2_39035 = element(t73618, 0.0); Value ta_39036 = element(t73618, 1.0); Value fa_39037 = element(t73618, 2.0); const Value t73619 = listOf(element(l_39024, (i_39034 + 1.0))); Value b_39038 = element(t73619, 0.0); Value tb_39039 = element(t73619, 1.0); Value fb2_39040 = element(t73619, 2.0);
for (Walk t73620(listed({Value(1.0), Value((-1.0))})); t73620.next();) { Value s2_39041 = t73620.now();
(void)({ Value t73622 = listed({listed({Value((X_39023 + (num(s2_39041) * num(w0_39026)))), fa_39037, a2_39035}), listed({Value((X_39023 + (num(s2_39041) * num(w0_39026)))), fb2_39040, b_39038}), listed({Value((X_39023 + (num(s2_39041) * num(w1_39027)))), tb_39039, b_39038}), listed({Value((X_39023 + (num(s2_39041) * num(w1_39027)))), ta_39036, a2_39035})}); f4774(t73622, 1.0, ({ const Value t73621[] = {listed({s2_39041, Value(0.7), Value(0.0)})}; call(G.norm2_3894, undefined, t73621, uint32_t(1)); }), put7_38443, V4_38442, len2_38403); });
}
(void)({ Value t73624 = listed({listed({Value((X_39023 - num(w1_39027))), ta_39036, a2_39035}), listed({add(Value(X_39023), w1_39027), ta_39036, a2_39035}), listed({add(Value(X_39023), w1_39027), tb_39039, b_39038}), listed({Value((X_39023 - num(w1_39027))), tb_39039, b_39038})}); f4774(t73624, 1.0, ({ const Value t73623[] = {listed({Value(0.0), Value((num(b_39038) - num(a2_39035))), Value((num(ta_39036) - num(tb_39039)))})}; call(G.norm2_3894, undefined, t73623, uint32_t(1)); }), put7_38443, V4_38442, len2_38403); });
}
} }
for (Walk t73625(listed({listed({element(l_39024, 0.0), Value((-1.0))}), listed({({ const Value t73627 = l_39024; ({ const Value t73628[] = {Value((-1.0))}; invoke(t73627, NM(53), SITE(45815), t73628, uint32_t(1)); }); }), Value(1.0)})})); t73625.next();) { const Value t73626 = listOf(t73625.now()); Value e_39042 = element(t73626, 0.0); Value n4_39043 = element(t73626, 1.0);
{
const Value t73629 = listOf(e_39042); Value z_39044 = element(t73629, 0.0); Value t_39045 = element(t73629, 1.0); Value f3_39046 = element(t73629, 2.0);
(void)({ Value t73630 = listed({listed({Value((X_39023 - num(w0_39026))), f3_39046, z_39044}), listed({add(Value(X_39023), w0_39026), f3_39046, z_39044}), listed({add(Value(X_39023), w1_39027), t_39045, z_39044}), listed({Value((X_39023 - num(w1_39027))), t_39045, z_39044})}); f4774(t73630, 1.0, listed({Value(0.0), Value(0.2), n4_39043}), put7_38443, V4_38442, len2_38403); });
if (truthy(({ const bool t73631 = less(n4_39043, Value(0.0), 1); !t73631 ? Value(t73631) : get(g_39021, NM(836), SITE(45816)); }))) {
(void)({ Value t73632 = listed({listed({Value((X_39023 - (num(w0_39026) * 0.9))), add(f3_39046, Value(2.5)), add(z_39044, Value(0.4))}), listed({Value((X_39023 + (num(w0_39026) * 0.9))), add(f3_39046, Value(2.5)), add(z_39044, Value(0.4))}), listed({Value((X_39023 + (num(w1_39027) * 0.9))), Value((num(t_39045) - 1.4)), add(z_39044, Value(0.4))}), listed({Value((X_39023 - (num(w1_39027) * 0.9))), Value((num(t_39045) - 1.4)), add(z_39044, Value(0.4))})}); f4774(t73632, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_38443, V4_38442, len2_38403); });
}
}
}
}
}
}
}
if (truthy(get(side7_38390, NM(570), SITE(45817)))) {
{
Value H6_39047 = get(side7_38390, NM(570), SITE(45818)); Value x02_39048 = (truthy(get(H6_39047, NM(567), SITE(45821))) ? ({ const Value t73637 = ({ Value t73636 = made(SHAPE(687), {Value((-28.0)), Value(28.0)}); element(t73636, ({ Value t73634; t73634 = ({ const Value t73635 = get(E2_38391, NM(1477), SITE(45819)); if (t73635.none()) goto L73633; get(t73635, NM(109), SITE(45820)); }); L73633: t73634; })); }); truthy(t73637) ? t73637 : Value(0.0); }) : Value(0.0)); Value z0_39049 = ({ Value t73638 = get(H6_39047, NM(133), SITE(45822)); add(t73638, Value((truthy(get(H6_39047, NM(567), SITE(45823))) ? 20.0 : 0.0))); }); Value R4_39050 = (truthy(get(H6_39047, NM(291), SITE(45824))) ? listed({Value(8.6), Value(11.0), Value(10.4)}) : listed({Value(12.6), Value(14.0), Value(13.8)}));
{ double e_39059 = 0.0;
for (; (e_39059 < 8.0); (e_39059 = (e_39059 + 1.0))) {
{ double g_39060 = 0.0;
for (; (g_39060 < 14.0); (g_39060 = (g_39060 + 1.0))) {
{
Value a2_39061 = ({ double t73641 = e_39059; f4775(t73641, g_39060, R4_39050, x02_39048, H6_39047, z0_39049); }); Value b_39062 = ({ double t73642 = (e_39059 + 1.0); f4775(t73642, g_39060, R4_39050, x02_39048, H6_39047, z0_39049); }); Value c3_39063 = ({ double t73643 = (e_39059 + 1.0); f4775(t73643, (g_39060 + 1.0), R4_39050, x02_39048, H6_39047, z0_39049); }); Value d_39064 = ({ double t73644 = e_39059; f4775(t73644, (g_39060 + 1.0), R4_39050, x02_39048, H6_39047, z0_39049); });
for (Walk t73645(listed({a2_39061, d_39064, c3_39063, a2_39061, c3_39063, b_39062})); t73645.next();) { const Value t73646 = listOf(t73645.now()); Value q2_39065 = element(t73646, 0.0); Value n4_39066 = element(t73646, 1.0);
(void)f4692(q2_39065, f4776(q2_39065, H6_39047, z0_39049, kS_38405, S37_38397, sideY_38406, TT_38399), Value(0.0), Value(0.0), n4_39066, V4_38442, len2_38403);
}
}
} }
} }
if (truthy(get(H6_39047, NM(567), SITE(45825)))) {
{ double e_39067 = 0.0;
for (; (e_39067 < 8.0); (e_39067 = (e_39067 + 1.0))) {
{ double g_39068 = 0.0;
for (; (g_39068 < 14.0); (g_39068 = (g_39068 + 1.0))) {
{
Value i_39070 = ({ double t73649 = e_39067; f4777(t73649, g_39068, x02_39048, H6_39047, z0_39049, R4_39050); }); Value j_39071 = ({ double t73650 = (e_39067 + 1.0); f4777(t73650, g_39068, x02_39048, H6_39047, z0_39049, R4_39050); }); Value k_39072 = ({ double t73651 = (e_39067 + 1.0); f4777(t73651, (g_39068 + 1.0), x02_39048, H6_39047, z0_39049, R4_39050); }); Value l_39073 = ({ double t73652 = e_39067; f4777(t73652, (g_39068 + 1.0), x02_39048, H6_39047, z0_39049, R4_39050); });
for (Walk t73653(listed({i_39070, l_39073, k_39072, i_39070, k_39072, j_39071})); t73653.next();) { const Value t73654 = listOf(t73653.now()); Value q2_39077 = element(t73654, 0.0); Value n4_39078 = element(t73654, 1.0);
(void)f4692(q2_39077, ({ Value t73655 = add(get(H6_39047, NM(133), SITE(45826)), Value(31.0)); f4690(t73655, get(H6_39047, NM(8), SITE(45827)), kS_38405, S37_38397, sideY_38406, TT_38399); }), Value(0.0), Value(0.0), n4_39078, V4_38442, len2_38403);
}
}
} }
} }
}
if (truthy(get(H6_39047, NM(436), SITE(45828)))) {
{
Value l_39079 = listed({listed({Value((-10.0)), Value(10.0), Value(9.0)}), listed({Value(10.0), Value(10.0), Value(9.0)}), listed({Value(6.5), Value(9.4), Value(23.0)}), listed({Value((-6.5)), Value(9.4), Value(23.0)})}); Value u_39080 = ({ double t73656 = (num(get(H6_39047, NM(133), SITE(45829))) - 5.0); f4690(Value(t73656), add(get(H6_39047, NM(8), SITE(45830)), Value(4.0)), kS_38405, S37_38397, sideY_38406, TT_38399); });
for (Walk t73657(listed({listed({listed({Value(0.0), Value(3.0), Value(2.0), Value(0.0), Value(2.0), Value(1.0)}), Value(1.0)}), listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}), Value((-1.0))})})); t73657.next();) { const Value t73658 = listOf(t73657.now()); Value o_39081 = element(t73658, 0.0); Value n4_39082 = element(t73658, 1.0);
for (Walk t73659(o_39081); t73659.next();) { Value i_39083 = t73659.now();
(void)({ Value t73663 = listed({element(element(l_39079, i_39083), 0.0), ({ Value t73661 = ({ Value t73660 = get(H6_39047, NM(8), SITE(45831)); add(t73660, element(element(l_39079, i_39083), 1.0)); }); add(t73661, Value((num(n4_39082) * 0.3))); }), ({ Value t73662 = get(H6_39047, NM(133), SITE(45832)); add(t73662, element(element(l_39079, i_39083), 2.0)); })}); f4692(t73663, u_39080, Value(0.0), Value(0.0), listed({Value(0.0), n4_39082, Value(0.0)}), V4_38442, len2_38403); });
}
}
}
}
}
}
for (Walk t73664(({ const Value t73666 = get(E2_38391, NM(1834), SITE(45833)); truthy(t73666) ? t73666 : Value(array()); })); t73664.next();) { const Value t73665 = listOf(t73664.now()); Value z_39084 = element(t73665, 0.0); Value x02_39085 = element(t73665, 1.0); Value x12_39086 = element(t73665, 2.0); Value y02_39087 = element(t73665, 3.0); Value y12_39088 = element(t73665, 4.0);
for (Walk t73667(listed({Value(1.0), Value((-1.0))})); t73667.next();) { Value s2_39089 = t73667.now();
{
Value q2_39090 = listed({listed({Value((num(s2_39089) * num(x02_39085))), y02_39087, z_39084}), listed({Value((num(s2_39089) * num(x12_39086))), y02_39087, z_39084}), listed({Value((num(s2_39089) * num(x12_39086))), y12_39088, z_39084}), listed({Value((num(s2_39089) * num(x02_39085))), y12_39088, z_39084})});
for (Walk t73668(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t73668.next();) { Value i_39091 = t73668.now();
(void)({ Value t73670 = element(q2_39090, i_39091); Value t73671 = ({ Value t73669 = element(element(q2_39090, i_39091), 0.0); f4691(t73669, element(element(q2_39090, i_39091), 1.0), Value(0.0), tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399); }); f4692(t73670, t73671, Value(0.25), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V4_38442, len2_38403); });
}
}
}
}
if (truthy(get(E2_38391, NM(448), SITE(45834)))) {
{
Value G17_39092 = get(E2_38391, NM(448), SITE(45835)); Value a2_39093 = ({ const Value t73672 = get(side7_38390, NM(610), SITE(45836)); ({ const Value t73673[] = {Value(function(w4778, "", 2, {}, 2))}; invoke(t73672, NM(459), SITE(45837), t73673, uint32_t(1)); }); }); double N8_39094 = 12.0;
for (Walk t73674(listed({Value(1.0), Value((-1.0))})); t73674.next();) { Value s2_39102 = t73674.now();
{ double e_39103 = 0.0;
for (; (e_39103 < N8_39094); (e_39103 = (e_39103 + 1.0))) {
for (Walk t73676(listed({listed({get(G17_39092, NM(152), SITE(45838)), get(G17_39092, NM(152), SITE(45839)), element(get(G17_39092, NM(7), SITE(45840)), 0.0), element(get(G17_39092, NM(7), SITE(45841)), 1.0), Value(1.0), null}), listed({Value((num(get(G17_39092, NM(152), SITE(45842))) - 7.0)), Value((num(get(G17_39092, NM(152), SITE(45843))) - 7.0)), element(get(G17_39092, NM(7), SITE(45844)), 0.0), element(get(G17_39092, NM(7), SITE(45845)), 1.0), Value(4.0), null}), listed({get(G17_39092, NM(152), SITE(45846)), Value((num(get(G17_39092, NM(152), SITE(45847))) - 7.0)), element(get(G17_39092, NM(7), SITE(45848)), 1.0), element(get(G17_39092, NM(7), SITE(45849)), 1.0), Value(1.0), listed({s2_39102, Value(0.25), Value(0.0)})})})); t73676.next();) { const Value t73677 = listOf(t73676.now()); Value r0_39104 = element(t73677, 0.0); Value r12_39105 = element(t73677, 1.0); Value x02_39106 = element(t73677, 2.0); Value x12_39107 = element(t73677, 3.0); Value k_39108 = element(t73677, 4.0); Value n4_39109 = element(t73677, 5.0);
{
Value q2_39110 = listed({({ double t73678 = e_39103; f4779(t73678, r0_39104, (num(s2_39102) * num(x02_39106)), G17_39092, N8_39094, a2_39093); }), ({ double t73679 = (e_39103 + 1.0); f4779(t73679, r0_39104, (num(s2_39102) * num(x02_39106)), G17_39092, N8_39094, a2_39093); }), ({ double t73680 = (e_39103 + 1.0); f4779(t73680, r12_39105, (num(s2_39102) * num(x12_39107)), G17_39092, N8_39094, a2_39093); }), ({ double t73681 = e_39103; f4779(t73681, r12_39105, (num(s2_39102) * num(x12_39107)), G17_39092, N8_39094, a2_39093); })});
for (Walk t73682(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t73682.next();) { Value i_39111 = t73682.now();
(void)({ Value t73684 = element(element(q2_39110, i_39111), 0.0); Value t73685 = listed({Value(0.0), Value(0.0)}); f4692(t73684, t73685, k_39108, Value(0.0), ({ const Value t73683 = n4_39109; truthy(t73683) ? t73683 : element(element(q2_39110, i_39111), 1.0); }), V4_38442, len2_38403); });
}
}
}
} }
}
}
}

if (hang2_38412) {
for (Walk t73686(listed({listed({Value(0.0), note2_38415, wheels2_38417, Value(2.0)}), listed({Value(1.0), notef_38416, wheelsF_38418, Value((num(len2_38403) - 2.0))})})); t73686.next();) { const Value t73687 = listOf(t73686.now()); Value r_39120 = element(t73687, 0.0); Value l_39121 = element(t73687, 1.0); Value ws_39122 = element(t73687, 2.0); Value z_39123 = element(t73687, 3.0);
{
Value y12_39124 = add(element(element(get(E2_38391, NM(1833), SITE(45850)), 0.0), 1.0), Value(1.0)); double in__39125 = num(({ const Value t73688 = global(NM(14), SITE(45851)); ({ Arr* t73689 = array(2); t73689->push(Value((num(w_38401) / 2.0))); spread(t73689, ({ const Value t73690 = ws_39122; ({ const Value t73691[] = {Value(function(w4781, "", 1, {}, 2))}; invoke(t73690, NM(16), SITE(45852), t73691, uint32_t(1)); }); })); const Value t73689r = invoke(t73688, NM(302), SITE(45853), t73689->a, uint32_t(t73689->n)); keep(t73689); t73689r; }); })); double top3_39126 = num(({ const Value t73692 = global(NM(14), SITE(45854)); ({ Arr* t73693 = array(2); t73693->push(Value(0.0)); spread(t73693, ({ const Value t73694 = ws_39122; ({ const Value t73695[] = {Value(function(w4782, "", 1, {}, 2))}; invoke(t73694, NM(16), SITE(45855), t73695, uint32_t(1)); }); })); const Value t73693r = invoke(t73692, NM(303), SITE(45856), t73693->a, uint32_t(t73693->n)); keep(t73693); t73693r; }); }));
(void)f4780(z_39123, (-in__39125), in__39125, Jmax(24.0, (num(y12_39124) * (truthy(r_39120) ? 0.62 : 0.45))), y12_39124, r_39120, put7_38443, tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399, V4_38442, len2_38403);
if ((top3_39126 < (num(y12_39124) - 8.0))) {
for (Walk t73696(listed({Value(1.0), Value((-1.0))})); t73696.next();) { Value s2_39129 = t73696.now();
(void)({ double t73697 = (num(s2_39129) * in__39125); f4780(z_39123, t73697, ((num(s2_39129) * num(w_38401)) / 2.0), top3_39126, y12_39124, r_39120, put7_38443, tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399, V4_38442, len2_38403); });
}
} else {
for (Walk t73698(l_39121); t73698.next();) { Value q2_39130 = t73698.now();
{
const Value t73699 = listOf(get(q2_39130, NM(107), SITE(45857))); Value a2_39131 = element(t73699, 0.0); Value b_39132 = element(t73699, 1.0); Value d_39133 = element(t73699, 2.0); Value e_39134 = element(t73699, 3.0);
if ((less(b_39132, y12_39124, 0) && less(d_39133, Value(in__39125), 1))) {
for (Walk t73700(listed({Value(1.0), Value((-1.0))})); t73700.next();) { Value s2_39135 = t73700.now();
(void)({ double t73701 = (num(s2_39135) * Jmax(in__39125, (num(a2_39131) - 3.0))); double t73702 = (num(s2_39135) * num(add(d_39133, Value(3.0)))); double t73703 = (num(b_39132) - 3.0); f4780(z_39123, t73701, t73702, t73703, Value(Jmin(num(y12_39124), num(add(e_39134, Value(3.0))))), r_39120, put7_38443, tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399, V4_38442, len2_38403); });
}
}
}
}
}
}
}
}
if (truthy(get(E2_38391, NM(665), SITE(45858)))) {
{
double y02_39136 = (num(roof5_38639) - 1.5); double Y12_39137 = (h4_38402 * 1.02); double N8_39138 = std::ceil(((Y12_39137 - y02_39136) * kS_38405)); Value d_39139 = get(({ const Value t73704 = c2_38410; ({ const Value t73705[] = {Value(0.0), Value(0.0), Value(S37_38397), Value(std::ceil(sideY_38406))}; invoke(t73704, NM(1070), SITE(45859), t73705, uint32_t(4)); }); }), NM(659), SITE(45860)); Value top3_39140 = Value(array());
double z0_39142 = 1000000000.0; double z1_39143 = (-1.0);
double dz_39144 = 4.0;
(void)({ N8_39138; undefined; });
{ double z_39147 = 0.0;
for (; less(Value(z_39147), len2_38403, 2); (void)(z_39147 = (z_39147 + dz_39144))) {
{
double t_39148 = 0.0;
{ double y_39149 = Jmin(Y12_39137, ((sideY_38406 - 6.0) / kS_38405));
for (; ({ double t73708 = y_39149; less(Value(t73708), add(roof5_38639, Value(5.0)), 1); }); (void)(y_39149 = (y_39149 - 1.5))) {
if (({ double t73709 = z_39147; f4783(t73709, y_39149, d_39139, sideY_38406, kS_38405, S37_38397); })) {
{
(void)(t_39148 = y_39149);
break;
}
}
} }
(void)({ const Value t73710 = top3_39140; ({ const Value t73711[] = {Value(t_39148)}; invoke(t73710, NM(2), SITE(45861), t73711, uint32_t(1)); }); });
if (truthy(t_39148)) {
{
(void)(z0_39142 = ({ double t73712 = z0_39142; Jmin(t73712, z_39147); }));
(void)(z1_39143 = ({ double t73713 = z1_39143; Jmax(t73713, z_39147); }));
}
}
}
} }
if ((z1_39143 >= 0.0)) {
{
Value e_39150 = get(({ const Value t73714 = c2_38410; ({ const Value t73715[] = {Value(0.0), Value(std::floor(sideY_38406)), Value(std::floor(tw_38407)), Value(std::floor(th2_38408))}; invoke(t73714, NM(1070), SITE(45862), t73715, uint32_t(4)); }); }), NM(659), SITE(45863)); double W_2_39151 = std::floor(tw_38407);
double X_39152 = 0.0;
{ Value y_39159 = add(roof5_38639, Value(8.0));
for (; less(y_39159, Value(Y12_39137), 0); (void)(y_39159 = add(y_39159, Value(3.0)))) {
{
double py3_39160 = Jround(((th2_38408 - 2.0) - (num(y_39159) * kE_38409)));
if ((py3_39160 < 0.0)) {
break;
}
{ double x_39161 = std::floor((num(w_38401) * 0.54));
for (; ({ double t73718 = x_39161; (t73718 > X_39152); }); (x_39161 = (x_39161 - 1.0))) {
{
double px3_39162 = Jround(((tw_38407 / 2.0) + (x_39161 * kE_38409)));
if (((px3_39162 < W_2_39151) && less(element(e_39150, ((((py3_39160 * W_2_39151) + px3_39162) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_39152 = x_39161);
break;
}
}
}
} }
}
} }
(void)(X_39152 = ({ double t73720 = ({ const double t73719 = X_39152; truthy(t73719) ? t73719 : (num(w_38401) * 0.3); }); Jmin(t73720, (num(w_38401) * 0.5)); }));
double H6_39153 = num(({ const Value t73721 = global(NM(14), SITE(45864)); ({ Arr* t73722 = array(1); spread(t73722, top3_39140); const Value t73722r = invoke(t73721, NM(303), SITE(45865), t73722->a, uint32_t(t73722->n)); keep(t73722); t73722r; }); }));
Box* run9_39154 = box(Value(0.0)); Box* best2_39155 = box(Value(0.0)); Box* end_39156 = box(Value(0.0));
(void)({ const Value t73723 = top3_39140; ({ const Value t73724[] = {Value(function(w4784, "", 2, {roof5_38639, Value(H6_39153), Value(reinterpret_cast<uint64_t>(run9_39154), 0), top3_39140, Value(dz_39144), Value(reinterpret_cast<uint64_t>(best2_39155), 0), Value(reinterpret_cast<uint64_t>(end_39156), 0)}, 2))}; invoke(t73723, NM(21), SITE(45866), t73724, uint32_t(1)); }); });
bool covered2_39157 = less(best2_39155->v, Value(70.0), 1); double wide4_39158 = (num(w_38401) * 0.54);
(void)f4780(Value((z0_39142 + 1.0)), (-wide4_39158), wide4_39158, y02_39136, Value(Y12_39137), Value(0.0), put7_38443, tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399, V4_38442, len2_38403);
(void)f4780(Value((z1_39143 - 1.0)), (-wide4_39158), wide4_39158, y02_39136, Value(Y12_39137), Value(1.0), put7_38443, tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399, V4_38442, len2_38403);
for (Walk t73725((covered2_39157 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t73725.next();) { Value s2_39165 = t73725.now();
{
double x_39166 = (num(s2_39165) * (X_39152 - 2.0)); Value q2_39167 = listed({listed({Value(x_39166), Value(y02_39136), Value(0.0)}), listed({Value(x_39166), Value(y02_39136), len2_38403}), listed({Value(x_39166), Value(Y12_39137), len2_38403}), listed({Value(x_39166), Value(Y12_39137), Value(0.0)})});
for (Walk t73726(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t73726.next();) { Value i_39168 = t73726.now();
(void)({ Value t73729 = element(q2_39167, i_39168); Value t73730 = ({ Value t73727 = element(element(q2_39167, i_39168), 2.0); f4690(t73727, element(element(q2_39167, i_39168), 1.0), kS_38405, S37_38397, sideY_38406, TT_38399); }); f4692(t73729, t73730, Value(0.25), Value(0.0), listed({({ const Value t73728 = s2_39165; truthy(t73728) ? t73728 : Value(1.0); }), Value(0.0), Value(0.0)}), V4_38442, len2_38403); });
}
}
}
if (covered2_39157) {
{ double i_39169 = (({ Value t73732 = end_39156->v; (num(t73732) - (num(best2_39155->v) / dz_39144)); }) + 1.0);
for (; ({ double t73733 = i_39169; less(Value(t73733), end_39156->v, 0); }); (i_39169 = (i_39169 + 1.0))) {
{
Value a2_39170 = element(top3_39140, i_39169); Value b_39171 = element(top3_39140, (i_39169 + 1.0)); Value l_39172 = listed({listed({Value((-X_39152)), a2_39170, Value((i_39169 * dz_39144))}), listed({Value(X_39152), a2_39170, Value((i_39169 * dz_39144))}), listed({Value(X_39152), b_39171, Value(((i_39169 * dz_39144) + dz_39144))}), listed({Value((-X_39152)), a2_39170, Value((i_39169 * dz_39144))}), listed({Value(X_39152), b_39171, Value(((i_39169 * dz_39144) + dz_39144))}), listed({Value((-X_39152)), b_39171, Value(((i_39169 * dz_39144) + dz_39144))})});
for (Walk t73734(l_39172); t73734.next();) { Value p_39173 = t73734.now();
(void)({ Value t73736 = ({ Value t73735 = element(p_39173, 2.0); f4690(t73735, Value((num(element(p_39173, 1.0)) - 2.5)), kS_38405, S37_38397, sideY_38406, TT_38399); }); f4692(p_39173, t73736, Value(0.25), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V4_38442, len2_38403); });
}
}
} }
}
}
}
}
}
Value shine5_38666 = listed({Value((18.0 / S37_38397)), Value(((S37_38397 - 6.0) / TT_38399))}); Value rod3_38667 = listed({Value((32.0 / S37_38397)), Value(((S37_38397 - 6.0) / TT_38399))}); Value out__38668 = Value(function(w4785, "out_", 4, {}, 2)); Value back5_38670 = Value(function(w4789, "back5", 1, {Value(tw_38407), Value(kE_38409), Value(S37_38397), Value(sideY_38406), Value(th2_38408), Value(TT_38399)}, 2));
for (Walk t73737(({ const Value t73738 = get(E2_38391, NM(903), SITE(45867)); truthy(t73738) ? t73738 : Value(array()); })); t73737.next();) { Value g_39191 = t73737.now();
for (Walk t73739((truthy(get(g_39191, NM(629), SITE(45868))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t73739.next();) { Value s2_39192 = t73739.now();
{
Value k_39193 = ({ const Value t73740 = get(g_39191, NM(158), SITE(45869)); !t73740.none() ? t73740 : Value(1.0); }); Value R4_39194 = ({ const Value t73741 = get(g_39191, NM(53), SITE(45870)); ({ const Value t73742[] = {Value(function(w4790, "", 1, {s2_39192}, 2))}; invoke(t73741, NM(16), SITE(45871), t73742, uint32_t(1)); }); });
{ double i_39200 = 0.0;
for (; ({ double t73744 = i_39200; (t73744 < (num(lengthOf(R4_39194, SITE(45872))) - 1.0)); }); (i_39200 = (i_39200 + 1.0))) {
for (Walk t73745(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_39192, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_39192))), Value(0.0), Value(0.0)})})})); t73745.next();) { const Value t73746 = listOf(t73745.now()); Value a2_39201 = element(t73746, 0.0); Value b_39202 = element(t73746, 1.0); Value n4_39203 = element(t73746, 2.0);
{
Value q2_39204 = listed({element(element(R4_39194, i_39200), a2_39201), element(element(R4_39194, i_39200), b_39202), element(element(R4_39194, (i_39200 + 1.0)), b_39202), element(element(R4_39194, (i_39200 + 1.0)), a2_39201)}); double u_39205 = ({ Value t73747 = element(element(q2_39204, 3.0), 2.0); (num(t73747) - num(element(element(q2_39204, 0.0), 2.0))); }); double y_39206 = ({ Value t73748 = element(element(q2_39204, 3.0), 1.0); (num(t73748) - num(element(element(q2_39204, 0.0), 1.0))); });
if (truthy(({ const Value t73749 = get(g_39191, NM(582), SITE(45873)); !truthy(t73749) ? t73749 : Value(!truthy(a2_39201)); }))) {
(void)f4788(q2_39204, Value(0.0), n4_39203, back5_38670, 1.0, out__38668, put7_38443, shine5_38666, V4_38442, len2_38403);
} else {
(void)({ Value t73754 = (truthy(get(g_39191, NM(744), SITE(45874))) ? Value(0.25) : k_39193); Value t73755 = (truthy(get(g_39191, NM(744), SITE(45876))) ? ({ const Value t73750 = n4_39203; ({ const Value t73751[] = {Value(function(w4791, "", 1, {}, 2))}; invoke(t73750, NM(16), SITE(45875), t73751, uint32_t(1)); }); }) : (truthy(element(n4_39203, 2.0)) ? ({ const Value t73752[] = {listed({Value(0.0), Value(((-u_39205) * num(element(n4_39203, 2.0)))), Value((y_39206 * num(element(n4_39203, 2.0))))})}; call(G.norm2_3894, undefined, t73752, uint32_t(1)); }) : n4_39203)); f4788(q2_39204, t73754, t73755, ({ const Value t73753 = get(g_39191, NM(744), SITE(45877)); !truthy(t73753) ? t73753 : Value(function(w4792, "", 0, {rod3_38667}, 2)); }), MISSING, out__38668, put7_38443, shine5_38666, V4_38442, len2_38403); });
}
}
}
} }
(void)({ Value t73759 = ({ const Value t73756 = R4_39194; ({ const Value t73757[] = {Value((-1.0))}; invoke(t73756, NM(53), SITE(45878), t73757, uint32_t(1)); }); }); Value t73760 = (truthy(get(g_39191, NM(744), SITE(45879))) ? Value(0.25) : k_39193); Value t73761 = listed({Value(0.0), Value((truthy(get(g_39191, NM(744), SITE(45880))) ? 0.001 : 1.0)), Value(0.0)}); f4788(t73759, t73760, t73761, ({ const Value t73758 = get(g_39191, NM(744), SITE(45881)); !truthy(t73758) ? t73758 : Value(function(w4793, "", 0, {rod3_38667}, 2)); }), MISSING, out__38668, put7_38443, shine5_38666, V4_38442, len2_38403); });
}
}
}
if ((!truthy(get(E2_38391, NM(665), SITE(45882))) && !truthy(get(side7_38390, NM(291), SITE(45883))))) {
for (Walk t73762(pipes_38419); t73762.next();) { const Value t73763 = listOf(t73762.now()); Value x_39208 = element(t73763, 0.0); Value y_39209 = element(t73763, 1.0); Value r_39210 = element(t73763, 2.0); Value ry_39211 = element(t73763, 3.0); Value both_39212 = element(t73763, 4.0);
for (Walk t73764((truthy(both_39212) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t73764.next();) { Value s2_39213 = t73764.now();
{
Value T5_39214 = ({ const Value t73765 = get(E2_38391, NM(104), SITE(45884)); truthy(t73765) ? t73765 : Value(object()); }); double N8_39215 = 14.0; double X_39216 = (num(x_39208) * num(s2_39213)); double yy_39217 = Jmax(num(y_39209), num(add(base10_38638, Value(1.0))));
Value z_39218 = back0_38646;
if (({ Value t73766 = get(T5_39214, NM(133), SITE(45885)); !equal(t73766, ({ 0.0; undefined; })); })) {
(void)(z_39218 = get(T5_39214, NM(133), SITE(45886)));
} else {
{
while ((({ Value t73767 = z_39218; less(t73767, add(back0_38646, Value(60.0)), 0); }) && ({ Value t73768 = f4722(Value(yy_39217), z_39218, W9_38635, E2_38391, len2_38403); less(t73768, Value((std::fabs(num(x_39208)) + (num(r_39210) * 0.6))), 0); }))) {
(void)(z_39218 = add(z_39218, Value(0.5)));
}
Value e_39223 = add(z_39218, Value(24.0));
Value q2_39224 = z_39218;
while ((less(q2_39224, e_39223, 0) && ({ Value t73769 = element(f4702(q2_39224, O2_38634, len2_38403, topH_38438, base10_38638, E2_38391, hem_38643, roof5_38639, bay4_38640), 1.0); less(t73769, add(y_39209, Value((num(ry_39211) * 0.5))), 1); }))) {
(void)(q2_39224 = add(q2_39224, Value(0.5)));
}
if (less(q2_39224, e_39223, 0)) {
(void)(z_39218 = q2_39224);
}
(void)(z_39218 = Value(({ Value t73771 = z_39218; (num(t73771) - num(({ const Value t73770 = get(T5_39214, NM(951), SITE(45887)); !t73770.none() ? t73770 : Value(2.0); }))); })));
}
}
Value z1_39219 = ({ Value t73773 = z_39218; add(t73773, ({ const Value t73772 = get(T5_39214, NM(58), SITE(45888)); truthy(t73772) ? t73772 : Value(26.0); })); }); bool dark5_39222 = equal(get(T5_39214, NM(158), SITE(45889)), Value(3.0));
{ double t_39229 = 0.0;
for (; (t_39229 < N8_39215); (t_39229 = (t_39229 + 1.0))) {
{
Value n0_39230 = listed({Value(std::cos((((t_39229 / N8_39215) * 2.0) * M_PI))), Value(std::sin((((t_39229 / N8_39215) * 2.0) * M_PI))), Value(0.0)}); Value n1_39231 = listed({Value(std::cos(((((t_39229 + 1.0) / N8_39215) * 2.0) * M_PI))), Value(std::sin(((((t_39229 + 1.0) / N8_39215) * 2.0) * M_PI))), Value(0.0)}); Value a2_39233 = f4795(t_39229, T5_39214, S37_38397, N8_39215, TT_38399); Value b_39234 = f4795((t_39229 + 1.0), T5_39214, S37_38397, N8_39215, TT_38399); Value B13_39235 = listed({Value(0.0), Value(0.0), Value((-1.0))});
(void)({ Value t73777 = listed({({ double t73775 = t_39229; f4794(t73775, 1.0, z_39218, X_39216, N8_39215, r_39210, y_39209, ry_39211); }), ({ double t73776 = (t_39229 + 1.0); f4794(t73776, 1.0, z_39218, X_39216, N8_39215, r_39210, y_39209, ry_39211); }), f4794((t_39229 + 1.0), 1.0, z1_39219, X_39216, N8_39215, r_39210, y_39209, ry_39211), f4794(t_39229, 1.0, z1_39219, X_39216, N8_39215, r_39210, y_39209, ry_39211)}); Value t73778 = (dark5_39222 ? null : listed({a2_39233, b_39234, b_39234, a2_39233})); f4796(t73777, t73778, (dark5_39222 ? 3.0 : 0.0), listed({n0_39230, n1_39231, n1_39231, n0_39230}), out__38668, put7_38443, V4_38442, len2_38403); });
(void)({ Value t73783 = listed({({ double t73779 = t_39229; f4794(t73779, 1.0, z_39218, X_39216, N8_39215, r_39210, y_39209, ry_39211); }), ({ double t73780 = (t_39229 + 1.0); f4794(t73780, 1.0, z_39218, X_39216, N8_39215, r_39210, y_39209, ry_39211); }), ({ double t73781 = (t_39229 + 1.0); f4794(t73781, 0.84, z_39218, X_39216, N8_39215, r_39210, y_39209, ry_39211); }), ({ double t73782 = t_39229; f4794(t73782, 0.84, z_39218, X_39216, N8_39215, r_39210, y_39209, ry_39211); })}); Value t73784 = (dark5_39222 ? null : listed({shine5_38666, shine5_38666, shine5_38666, shine5_38666})); f4796(t73783, t73784, (dark5_39222 ? 3.0 : 0.0), listed({B13_39235, B13_39235, B13_39235, B13_39235}), out__38668, put7_38443, V4_38442, len2_38403); });
Value l_39236 = listed({listed({Value(X_39216), y_39209, add(z_39218, Value(0.5))}), ({ double t73785 = t_39229; f4794(t73785, 0.86, add(z_39218, Value(0.5)), X_39216, N8_39215, r_39210, y_39209, ry_39211); }), ({ double t73786 = (t_39229 + 1.0); f4794(t73786, 0.86, add(z_39218, Value(0.5)), X_39216, N8_39215, r_39210, y_39209, ry_39211); })});
for (Walk t73787((truthy(({ const Value t73788[] = {element(l_39236, 0.0), element(l_39236, 1.0), element(l_39236, 2.0), B13_39235}; call(out__38668, undefined, t73788, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t73787.next();) { Value i_39242 = t73787.now();
(void)({ Value t73789 = element(l_39236, i_39242); f4692(t73789, listed({Value(0.0), Value(0.0)}), Value(4.0), Value(0.0), B13_39235, V4_38442, len2_38403); });
}
}
} }
}
}
}
}
if (truthy(get(E2_38391, NM(1718), SITE(45890)))) {
{
Value M_2_39243 = ({ Obj* t73790 = object(3); t73790->put(NM(4), Value(20.0)); t73790->put(NM(197), Value(13.0)); copyInto(t73790, get(E2_38391, NM(1718), SITE(45891))); Value{t73790}; });
(void)({ const Value t73792 = M_2_39243; Value t73791 = get(t73792, NM(7), SITE(45892)); if (t73791.none()) { t73791 = Value((({ double t73796 = ({ Value t73795 = f4695(Value(({ Value t73793 = get(M_2_39243, NM(8), SITE(45894)); (num(t73793) - (num(get(M_2_39243, NM(197), SITE(45895))) * 0.3)); })), E2_38391); (num(t73795) * num(({ const Value t73794[] = {get(E2_38391, NM(463), SITE(45896)), Value((num(get(M_2_39243, NM(133), SITE(45897))) / num(len2_38403)))}; call(G.line4_3893, undefined, t73794, uint32_t(2)); }))); }); (t73796 + (num(get(M_2_39243, NM(4), SITE(45898))) / 2.0)); }) + 2.0)); set(t73792, NM(7), t73791, SITE(45893)); } t73791; });
double N8_39244 = 14.0; Value own10_39245 = ({ const Value t73797 = get(M_2_39243, NM(154), SITE(45899)); !truthy(t73797) ? t73797 : listed({Value((45.0 / S37_38397)), Value(((S37_38397 - 6.0) / TT_38399))}); }); Value k_39246 = (truthy(own10_39245) ? Value(5.0) : ({ const Value t73798 = get(M_2_39243, NM(158), SITE(45900)); !t73798.none() ? t73798 : Value(1.0); })); Value d_39247 = ({ const Value t73799 = get(M_2_39243, NM(232), SITE(45901)); truthy(t73799) ? t73799 : Value(9.0); }); Value foot8_39248 = ({ const Value t73801 = get(M_2_39243, NM(203), SITE(45902)); !t73801.none() ? t73801 : Value(({ Value t73800 = get(M_2_39243, NM(8), SITE(45903)); (num(t73800) - (num(get(M_2_39243, NM(197), SITE(45904))) * 0.3)); })); }); Value rim4_39249 = Value(function(w4797, "rim4", 3, {Value(N8_39244), M_2_39243}, 2)); double in__39250 = (({ Value t73803 = f4695(foot8_39248, E2_38391); (num(t73803) * num(({ const Value t73802[] = {get(E2_38391, NM(463), SITE(45905)), Value((num(get(M_2_39243, NM(133), SITE(45906))) / num(len2_38403)))}; call(G.line4_3893, undefined, t73802, uint32_t(2)); }))); }) - 3.0);
for (Walk t73804(listed({Value(1.0), Value((-1.0))})); t73804.next();) { Value s2_39259 = t73804.now();
{
Value m4_39260 = Value(function(w4799, "m4", 1, {s2_39259}, 2)); Value L3_39261 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_39247) * 0.35))}), listed({Value(0.86), Value((num(d_39247) * 0.75))}), listed({Value(0.55), d_39247})});
{ double t_39265 = 0.0;
for (; (t_39265 < N8_39244); (t_39265 = (t_39265 + 1.0))) {
{

{ double i_39269 = 0.0;
for (; (i_39269 < 3.0); (i_39269 = (i_39269 + 1.0))) {
{
Value l_39270 = listed({listed({Value(t_39265), Value(i_39269)}), listed({Value((t_39265 + 1.0)), Value(i_39269)}), listed({Value((t_39265 + 1.0)), Value((i_39269 + 1.0))}), listed({Value(t_39265), Value((i_39269 + 1.0))})}); Value q2_39271 = ({ const Value t73807 = l_39270; ({ const Value t73808[] = {Value(function(w4801, "", 1, {m4_39260, rim4_39249, L3_39261, s2_39259}, 2))}; invoke(t73807, NM(16), SITE(45907), t73808, uint32_t(1)); }); }); Value ns_39272 = ({ const Value t73809 = l_39270; ({ const Value t73810[] = {Value(function(w4802, "", 1, {s2_39259, Value(N8_39244)}, 2))}; invoke(t73809, NM(16), SITE(45908), t73810, uint32_t(1)); }); });
for (Walk t73811((truthy(({ const Value t73812[] = {element(q2_39271, 0.0), element(q2_39271, 1.0), element(q2_39271, 2.0), ({ double t73813 = (t_39265 + 0.5); f4800(Value(t73813), Value(i_39269), s2_39259, N8_39244); })}; call(out__38668, undefined, t73812, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t73811.next();) { Value e_39277 = t73811.now();
(void)({ Value t73815 = element(q2_39271, e_39277); Value t73816 = (equal(k_39246, Value(5.0)) ? ({ const Value t73814 = own10_39245; truthy(t73814) ? t73814 : shine5_38666; }) : listed({Value(0.0), Value(0.0)})); Value t73817 = (equal(k_39246, Value(5.0)) ? Value(0.0) : k_39246); f4692(t73815, t73816, t73817, Value(0.0), element(ns_39272, e_39277), V4_38442, len2_38403); });
}
}
} }
for (Walk t73818(listed({listed({Value(1.0), Value(0.0), k_39246, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w4803, "", 1, {s2_39259, M_2_39243, Value(S37_38397), Value(TT_38399)}, 2))}), listed({Value(0.55), d_39247, k_39246, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t73818.next();) { const Value t73819 = listOf(t73818.now()); Value f3_39279 = element(t73819, 0.0); Value dz_39280 = element(t73819, 1.0); Value kk_39281 = element(t73819, 2.0); Value n4_39282 = element(t73819, 3.0); Value uv_39283 = element(t73819, 4.0);
{
Value q2_39284 = ({ const Value t73822 = listed({listed({get(M_2_39243, NM(7), SITE(45909)), get(M_2_39243, NM(8), SITE(45910)), add(get(M_2_39243, NM(133), SITE(45911)), dz_39280)}), ({ const Value t73820[] = {f3_39279, dz_39280, Value(t_39265)}; call(rim4_39249, undefined, t73820, uint32_t(3)); }), ({ const Value t73821[] = {f3_39279, dz_39280, Value((t_39265 + 1.0))}; call(rim4_39249, undefined, t73821, uint32_t(3)); })}); ({ const Value t73823[] = {m4_39260}; invoke(t73822, NM(16), SITE(45912), t73823, uint32_t(1)); }); }); Value e_39285 = (equal(f3_39279, Value(0.84)) ? null : Value((equal(f3_39279, Value(1.0)) ? 0.0 : 3.0))); Value ns_39286 = listed({n4_39282, (equal(e_39285, null) ? n4_39282 : f4800(Value(t_39265), e_39285, s2_39259, N8_39244)), (equal(e_39285, null) ? n4_39282 : f4800(Value((t_39265 + 1.0)), e_39285, s2_39259, N8_39244))}); Value w3_39287 = (truthy(({ Arr* t73824 = array(2); spread(t73824, q2_39284); t73824->push(n4_39282); const Value t73824r = call(out__38668, undefined, t73824->a, uint32_t(t73824->n)); keep(t73824); t73824r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t73825(w3_39287); t73825.next();) { Value i_39288 = t73825.now();
(void)({ Value t73828 = element(q2_39284, i_39288); Value t73829 = (truthy(uv_39283) ? ({ const Value t73826[] = {element(q2_39284, i_39288)}; call(uv_39283, undefined, t73826, uint32_t(1)); }) : (equal(kk_39281, Value(5.0)) ? ({ const Value t73827 = own10_39245; truthy(t73827) ? t73827 : shine5_38666; }) : listed({Value(0.0), Value(0.0)}))); Value t73830 = (equal(kk_39281, Value(5.0)) ? Value(0.0) : kk_39281); f4692(t73828, t73829, t73830, Value(0.0), element(ns_39286, i_39288), V4_38442, len2_38403); });
}
}
}
}
} }
double x12_39262 = ({ Value t73831 = get(M_2_39243, NM(7), SITE(45913)); (num(t73831) - (num(get(M_2_39243, NM(4), SITE(45914))) * 0.3)); }); Value th__39263 = ({ const Value t73832 = get(M_2_39243, NM(1027), SITE(45915)); truthy(t73832) ? t73832 : Value(3.0); });
if ((x12_39262 > in__39250)) {
(void)({ Value t73833 = listed({f4799(listed({Value(in__39250), foot8_39248, add(get(M_2_39243, NM(133), SITE(45916)), Value(1.0))}), s2_39259), f4799(listed({Value(x12_39262), foot8_39248, add(get(M_2_39243, NM(133), SITE(45917)), Value(1.0))}), s2_39259), f4799(listed({Value(x12_39262), add(foot8_39248, th__39263), add(get(M_2_39243, NM(133), SITE(45918)), Value(1.0))}), s2_39259), f4799(listed({Value(in__39250), add(foot8_39248, th__39263), add(get(M_2_39243, NM(133), SITE(45919)), Value(1.0))}), s2_39259)}); Value t73834 = (truthy(own10_39245) ? Value(3.0) : k_39246); f4788(t73833, t73834, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__38668, put7_38443, shine5_38666, V4_38442, len2_38403); });
(void)({ Value t73837 = listed({f4799(listed({Value(in__39250), add(foot8_39248, th__39263), add(get(M_2_39243, NM(133), SITE(45920)), Value(1.0))}), s2_39259), f4799(listed({Value(x12_39262), add(foot8_39248, th__39263), add(get(M_2_39243, NM(133), SITE(45921)), Value(1.0))}), s2_39259), f4799(listed({Value(x12_39262), add(foot8_39248, th__39263), ({ Value t73835 = get(M_2_39243, NM(133), SITE(45922)); add(t73835, Value((num(d_39247) * 0.7))); })}), s2_39259), f4799(listed({Value(in__39250), add(foot8_39248, th__39263), ({ Value t73836 = get(M_2_39243, NM(133), SITE(45923)); add(t73836, Value((num(d_39247) * 0.7))); })}), s2_39259)}); Value t73838 = (truthy(own10_39245) ? Value(3.0) : k_39246); f4788(t73837, t73838, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__38668, put7_38443, shine5_38666, V4_38442, len2_38403); });
(void)({ Value t73843 = listed({f4799(listed({Value(in__39250), foot8_39248, ({ Value t73839 = get(M_2_39243, NM(133), SITE(45924)); add(t73839, Value((num(d_39247) * 0.7))); })}), s2_39259), f4799(listed({Value(x12_39262), foot8_39248, ({ Value t73840 = get(M_2_39243, NM(133), SITE(45925)); add(t73840, Value((num(d_39247) * 0.7))); })}), s2_39259), f4799(listed({Value(x12_39262), add(foot8_39248, th__39263), ({ Value t73841 = get(M_2_39243, NM(133), SITE(45926)); add(t73841, Value((num(d_39247) * 0.7))); })}), s2_39259), f4799(listed({Value(in__39250), add(foot8_39248, th__39263), ({ Value t73842 = get(M_2_39243, NM(133), SITE(45927)); add(t73842, Value((num(d_39247) * 0.7))); })}), s2_39259)}); Value t73844 = (truthy(own10_39245) ? Value(3.0) : k_39246); f4788(t73843, t73844, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__38668, put7_38443, shine5_38666, V4_38442, len2_38403); });
}
}
}
}
}
for (Walk t73845(({ Arr* t73846 = array(2); t73846->push(get(E2_38391, NM(608), SITE(45928))); spread(t73846, ({ const Value t73847 = get(E2_38391, NM(68), SITE(45929)); truthy(t73847) ? t73847 : Value(array()); })); Value{t73846}; })); t73845.next();) { Value g_39289 = t73845.now();
if (truthy(g_39289)) {
{
const Value t73850 = listOf(({ const Value t73848 = get(g_39289, NM(7), SITE(45930)); ({ const Value t73849[] = {Value(function(w4804, "", 1, {side7_38390}, 2))}; invoke(t73848, NM(16), SITE(45931), t73849, uint32_t(1)); }); })); Value z0_39290 = element(t73850, 0.0); Value z1_39291 = element(t73850, 1.0); double X_39292 = (num(get(g_39289, NM(4), SITE(45932))) / 2.0); Value y02_39293 = get(g_39289, NM(8), SITE(45933)); Value y12_39294 = ({ Value t73851 = get(g_39289, NM(8), SITE(45934)); add(t73851, get(g_39289, NM(147), SITE(45935))); }); Value box10_39295 = listed({listed({listed({Value((-X_39292)), y02_39293, z0_39290}), listed({Value(X_39292), y02_39293, z0_39290}), listed({Value(X_39292), y12_39294, z0_39290}), listed({Value((-X_39292)), y12_39294, z0_39290}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_39292)), y12_39294, z0_39290}), listed({Value(X_39292), y12_39294, z0_39290}), listed({Value(X_39292), y12_39294, z1_39291}), listed({Value((-X_39292)), y12_39294, z1_39291}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_39292), y02_39293, z1_39291}), listed({Value((-X_39292)), y02_39293, z1_39291}), listed({Value((-X_39292)), y12_39294, z1_39291}), listed({Value(X_39292), y12_39294, z1_39291}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_39292), y02_39293, z0_39290}), listed({Value(X_39292), y02_39293, z1_39291}), listed({Value(X_39292), y12_39294, z1_39291}), listed({Value(X_39292), y12_39294, z0_39290}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_39292)), y02_39293, z1_39291}), listed({Value((-X_39292)), y02_39293, z0_39290}), listed({Value((-X_39292)), y12_39294, z0_39290}), listed({Value((-X_39292)), y12_39294, z1_39291}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t73852(box10_39295); t73852.next();) { const Value t73853 = listOf(t73852.now()); Value a2_39297 = element(t73853, 0.0); Value b_39298 = element(t73853, 1.0); Value e_39299 = element(t73853, 2.0); Value d_39300 = element(t73853, 3.0); Value nn_39301 = element(t73853, 4.0); Value how_39302 = element(t73853, 5.0);
for (Walk t73854(listed({a2_39297, b_39298, e_39299, a2_39297, e_39299, d_39300})); t73854.next();) { Value p_39303 = t73854.now();
if (({ Value t73855 = get(g_39289, NM(158), SITE(45936)); !equal(t73855, ({ 0.0; undefined; })); })) {
(void)({ Value t73856 = listed({Value(0.0), Value(0.0)}); f4692(p_39303, t73856, get(g_39289, NM(158), SITE(45937)), Value(0.0), nn_39301, V4_38442, len2_38403); });
} else {
(void)({ Value t73859 = (equal(how_39302, Value(1.0)) ? ({ Value t73857 = element(p_39303, 0.0); f4691(t73857, element(p_39303, 1.0), Value(0.0), tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399); }) : (equal(how_39302, Value(2.0)) ? ({ double t73858 = (-num(element(p_39303, 0.0))); f4691(Value(t73858), element(p_39303, 1.0), Value(1.0), tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399); }) : listed({Value(0.0), Value(0.0)}))); double t73860 = ((equal(how_39302, Value(1.0)) || equal(how_39302, Value(2.0))) ? 0.0 : 1.0); f4692(p_39303, t73859, Value(t73860), Value((equal(how_39302, Value(1.0)) ? 1.0 : (equal(how_39302, Value(2.0)) ? 2.0 : 0.0))), nn_39301, V4_38442, len2_38403); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t73862 = ({ const Value t73861 = hood_38421->v; !truthy(t73861) ? t73861 : Hd_38422; }); !truthy(t73862) ? t73862 : liftH_38436; }))) {
{
Value m3_39304 = get(hood_38421->v, NM(250), SITE(45938));
(void)(hood_38421->v = made(SHAPE(688), {Value(((-((num(len2_38403) / 2.0) - num(m3_39304))) / 100.0)), Value((num(get(hood_38421->v, NM(203), SITE(45939))) / 100.0)), ({ const Value t73863 = get(get(E2_38391, NM(1304), SITE(45940)), NM(562), SITE(45941)); !t73863.none() ? t73863 : Value(0.24); }), ({ const Value t73864 = get(get(E2_38391, NM(1304), SITE(45942)), NM(665), SITE(45943)); truthy(t73864) ? t73864 : Value(0.0); }), ({ const Value t73865 = global(NM(169), SITE(45944)); ({ const Value t73866[] = {made(SHAPE(12), {Value(std::floor(((num(m3_39304) - 2.0) / 5.0)))}), Value(function(w4807, "", 2, {Value(reinterpret_cast<uint64_t>(topH_38438), 0), len2_38403, m3_39304, liftH_38436, Ol_38411}, 2))}; invoke(t73865, NM(125), SITE(45945), t73866, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_38421->v)) {
{
double m3_39311 = (num(get(hood_38421->v, NM(250), SITE(45946))) / 100.0); double y02_39312 = f4808(get(hood_38421->v, NM(250), SITE(45947)), len2_38403, Ol_38411);
double a2_39314 = 0.34;
while (((a2_39314 > 0.15) && (f4809(a2_39314, m3_39311, y02_39312, hood_38421, len2_38403, Ol_38411) > 0.37))) {
(void)(a2_39314 = (a2_39314 - 0.02));
}
while (((a2_39314 < 1.3) && (f4809(a2_39314, m3_39311, y02_39312, hood_38421, len2_38403, Ol_38411) < 0.13))) {
(void)(a2_39314 = (a2_39314 + 0.03));
}
(void)(hood_38421->v = made(SHAPE(689), {Value((-((num(len2_38403) / 200.0) - m3_39311))), Value(((y02_39312 + a2_39314) - 0.34))}));
}
}
}
if (truthy(({ Value t73868; t73868 = ({ const Value t73869 = get(E2_38391, NM(1836), SITE(45948)); if (t73869.none()) goto L73867; get(t73869, NM(832), SITE(45949)); }); L73867: t73868; }))) {
(void)(hood_38421->v = made(SHAPE(690), {Value((({ Value t73870 = element(get(get(E2_38391, NM(1836), SITE(45950)), NM(832), SITE(45951)), 0.0); (num(t73870) - (num(len2_38403) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_38391, NM(1836), SITE(45952)), NM(832), SITE(45953)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t73871 = element(get(get(E2_38391, NM(1836), SITE(45954)), NM(832), SITE(45955)), 2.0); truthy(t73871) ? t73871 : Value(0.0); })) / 100.0))}));
}
if (truthy(({ Value t73873; t73873 = ({ const Value t73874 = more7_38395->v; if (t73874.none()) goto L73872; get(t73874, NM(951), SITE(45956)); }); L73872: t73873; }))) {
(void)({ const Value t73875 = more7_38395->v; ({ const Value t73876[] = {made(SHAPE(691), {put7_38443, c2_38410, Value(S37_38397), Value(TT_38399), len2_38403, Value(function(w4810, "top", 1, {Ol_38411, Value(h4_38402), len2_38403}, 2))})}; invoke(t73875, NM(951), SITE(45957), t73876, uint32_t(1)); }); });
}
if (truthy(({ Value t73878; t73878 = ({ const Value t73879 = get(side7_38390, NM(570), SITE(45958)); if (t73879.none()) goto L73877; get(t73879, NM(567), SITE(45959)); }); L73877: t73878; }))) {
{
Value H6_39320 = get(side7_38390, NM(570), SITE(45960));
(void)({ const Value t73880 = c2_38410; invoke(t73880, NM(31), SITE(45961), nullptr, uint32_t(0)); });
(void)({ const Value t73881 = c2_38410; ({ const Value t73882[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_38405)), Value((sideY_38406 - 3.0))}; invoke(t73881, NM(1069), SITE(45962), t73882, uint32_t(6)); }); });
(void)({ const Value t73883 = c2_38410; invoke(t73883, NM(174), SITE(45963), nullptr, uint32_t(0)); });
(void)({ const Value t73884 = c2_38410; ({ const Value t73885[] = {Value((num(get(H6_39320, NM(133), SITE(45964))) * kS_38405)), Value(((-num(get(H6_39320, NM(8), SITE(45965)))) * kS_38405)), Value(((truthy(get(H6_39320, NM(291), SITE(45966))) ? 12.0 : 15.0) * kS_38405)), Value(0.0), Value(7.0)}; invoke(t73884, NM(190), SITE(45967), t73885, uint32_t(5)); }); });
(void)({ const Value t73886 = c2_38410; invoke(t73886, NM(305), SITE(45968), nullptr, uint32_t(0)); });
(void)({ const Value t73887 = side7_38390; ({ const Value t73888[] = {c2_38410, Value(kS_38405)}; invoke(t73887, NM(322), SITE(45969), t73888, uint32_t(2)); }); });
(void)({ const Value t73889 = c2_38410; invoke(t73889, NM(38), SITE(45970), nullptr, uint32_t(0)); });
(void)({ const Value t73890 = c2_38410; invoke(t73890, NM(31), SITE(45971), nullptr, uint32_t(0)); });
(void)({ const Value t73891 = c2_38410; ({ const Value t73892[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_38405)), Value((sideY_38406 - 3.0))}; invoke(t73891, NM(1069), SITE(45972), t73892, uint32_t(6)); }); });
(void)({ const Value t73893 = get(H6_39320, NM(1049), SITE(45973)); set(c2_38410, NM(25), t73893, SITE(45974)); t73893; });
(void)({ const Value t73894 = c2_38410; ({ const Value t73895[] = {Value((num(add(get(H6_39320, NM(133), SITE(45975)), Value(26.0))) * kS_38405)), Value(((-num(add(get(H6_39320, NM(8), SITE(45976)), Value(5.0)))) * kS_38405)), Value((10.0 * kS_38405)), Value((10.0 * kS_38405))}; invoke(t73894, NM(44), SITE(45977), t73895, uint32_t(4)); }); });
(void)({ const Value t73896 = c2_38410; invoke(t73896, NM(38), SITE(45978), nullptr, uint32_t(0)); });
}
}
Value tex2_38444 = ({ const Value t73897 = gl_38389; ({ const Value t73898[] = {Value(S37_38397), Value(TT_38399)}; invoke(t73897, NM(1344), SITE(45979), t73898, uint32_t(2)); }); });
(void)({ const Value t73899 = gl_38389; ({ const Value t73900[] = {tex2_38444, get(c2_38410, NM(1523), SITE(45980))}; invoke(t73899, NM(176), SITE(45981), t73900, uint32_t(2)); }); });

Value tails2_38447 = f4812(note2_38415, 1.0, V4_38442, len2_38403, E2_38391); Value high4_38448 = ({ const Value t73901 = tails2_38447; ({ const Value t73902[] = {Value(function(w4814, "", 1, {}, 2))}; invoke(t73901, NM(52), SITE(45982), t73902, uint32_t(1)); }); });
if (truthy(({ const Value t73906 = ({ const Value t73903 = lengthOf(high4_38448, SITE(45983)); !truthy(t73903) ? t73903 : Value(!truthy(get(E2_38391, NM(667), SITE(45984)))); }); !truthy(t73906) ? t73906 : Value(!truthy(({ const Value t73904 = tails2_38447; ({ const Value t73905[] = {Value(function(w4815, "", 1, {}, 2))}; invoke(t73904, NM(55), SITE(45985), t73905, uint32_t(1)); }); }))); }))) {
{
Value o_39350 = ({ const Value t73907 = high4_38448; ({ const Value t73908[] = {Value(function(w4816, "", 2, {}, 2))}; invoke(t73907, NM(459), SITE(45986), t73908, uint32_t(1)); }); }); const Value t73912 = listOf(({ double t73911 = ({ double t73909 = std::fabs(num(get(o_39350, NM(7), SITE(45987)))); (t73909 - Jmin(0.05, (num(get(o_39350, NM(152), SITE(45988))) * 0.5))); }); f4811(t73911, ({ Value t73910 = get(o_39350, NM(8), SITE(45989)); (num(t73910) - (num(get(o_39350, NM(152), SITE(45990))) * 0.45)); }), 1.0, undefined, V4_38442, len2_38403, E2_38391); })); Value x_39351 = element(t73912, 0.0); Value y_39352 = element(t73912, 1.0); Value z_39353 = element(t73912, 2.0);
(void)({ const Value t73913 = tails2_38447; ({ const Value t73914[] = {made(SHAPE(692), {TX(2569), x_39351, y_39352, Value(Jmin(0.05, (num(get(o_39350, NM(152), SITE(45991))) * 0.5))), z_39353})}; invoke(t73913, NM(2), SITE(45992), t73914, uint32_t(1)); }); });
}
}
return made(SHAPE(693), {({ const Value t73915 = gl_38389; ({ const Value t73916[] = {TX(2570), ({ const Value t73917[] = {V4_38442}; construct(global(NM(528), SITE(45993)), t73917, uint32_t(1)); })}; invoke(t73915, NM(1776), SITE(45994), t73916, uint32_t(2)); }); }), tex2_38444, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len2_38403) / 100.0)), Value((num(w_38401) / 100.0)), Value((h4_38402 / 100.0)), Value(!!truthy(get(E2_38391, NM(667), SITE(45995)))), hood_38421->v, lid6_38437, ({ const Value t73918 = body3_38392; ({ const Value t73919[] = {Value(function(w4817, "", 1, {}, 2))}; invoke(t73918, NM(16), SITE(45996), t73919, uint32_t(1)); }); }), ({ const Value t73921 = ({ const Value t73920 = trim_38393->v; truthy(t73920) ? t73920 : body3_38392; }); ({ const Value t73922[] = {Value(function(w4818, "", 1, {}, 2))}; invoke(t73921, NM(16), SITE(45997), t73922, uint32_t(1)); }); }), tails2_38447, f4812(notef_38416, (-1.0), V4_38442, len2_38403, E2_38391), ({ const Value t73923 = get(side7_38390, NM(610), SITE(45998)); ({ const Value t73924[] = {Value(function(w4819, "", 1, {len2_38403}, 2))}; invoke(t73923, NM(16), SITE(45999), t73924, uint32_t(1)); }); }), feet4_38414, Value(function(w4820, "free", 0, {gl_38389, tex2_38444}, 2))});
}
// function 117734
Value w4768(const Call& c) { Globals& G = *now_; (void)c;   const Value l_38974 = c.fn->held_()[0]; const double X_38971 = num(c.fn->held_()[1]); const Value w0_38972 = c.fn->held_()[2]; const Value p_38969 = c.fn->held_()[3]; const Value w1_38973 = c.fn->held_()[4];  const Value t74419 = listOf(c[0]); Value z_38993 = element(t74419, 0.0); Value t_38994 = element(t74419, 1.0); Value i_38995 = c[1]; 
Value u_38996 = element(l_38974, Jmax(0.0, (num(i_38995) - 1.0))); Value v_38997 = element(l_38974, ({ double t74420 = (num(lengthOf(l_38974, SITE(46226))) - 1.0); Jmin(t74420, num(add(i_38995, Value(1.0)))); })); double k_38998 = ({ double t74423 = ({ Value t74421 = element(v_38997, 1.0); (num(t74421) - num(element(u_38996, 1.0))); }); (t74423 / Jmax(0.1, ({ Value t74422 = element(v_38997, 0.0); (num(t74422) - num(element(u_38996, 0.0))); }))); }); Value o_38999 = listed({listed({listed({add(Value(X_38971), w0_38972), get(p_38969, NM(8), SITE(46227)), z_38993}), ({ const Value t74424[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm2_3894, undefined, t74424, uint32_t(1)); })})});
{ double e_39000 = 0.0;
for (; (e_39000 <= 6.0); (e_39000 = (e_39000 + 1.0))) {
{
double A3_39001 = (((e_39000 / 6.0) * M_PI) / 2.0);
(void)({ const Value t74426 = o_38999; ({ const Value t74427[] = {listed({listed({Value(({ double t74429 = ({ Value t74428 = add(Value(X_38971), w1_38973); (num(t74428) - num(get(p_38969, NM(152), SITE(46228)))); }); (t74429 + (num(get(p_38969, NM(152), SITE(46229))) * std::cos(A3_39001))); })), Value(({ double t74431 = ({ double t74430 = (num(t_38994) - 1.0); (t74430 - num(get(p_38969, NM(152), SITE(46230)))); }); (t74431 + (num(get(p_38969, NM(152), SITE(46231))) * std::sin(A3_39001))); })), z_38993}), ({ const Value t74432[] = {listed({Value(std::cos(A3_39001)), Value(std::sin(A3_39001)), Value(((-k_38998) * std::sin(A3_39001)))})}; call(G.norm2_3894, undefined, t74432, uint32_t(1)); })})}; invoke(t74426, NM(2), SITE(46232), t74427, uint32_t(1)); }); });
}
} }
(void)({ const Value t74433 = o_38999; ({ const Value t74434[] = {listed({listed({Value((X_38971 + ((num(w1_38973) - num(get(p_38969, NM(152), SITE(46233)))) * 0.5))), Value((num(t_38994) - 0.25)), z_38993}), ({ const Value t74435[] = {listed({Value(0.05), Value(1.0), Value((-k_38998))})}; call(G.norm2_3894, undefined, t74435, uint32_t(1)); })}), listed({listed({Value(X_38971), t_38994, z_38993}), ({ const Value t74436[] = {listed({Value(0.0), Value(1.0), Value((-k_38998))})}; call(G.norm2_3894, undefined, t74436, uint32_t(1)); })})}; invoke(t74433, NM(2), SITE(46234), t74434, uint32_t(2)); }); });
{ double e_39002 = (num(lengthOf(o_38999, SITE(46235))) - 2.0);
for (; (e_39002 >= 0.0); (e_39002 = (e_39002 - 1.0))) {
(void)({ const Value t74438 = o_38999; ({ const Value t74439[] = {listed({listed({Value(((2.0 * X_38971) - num(element(element(element(o_38999, e_39002), 0.0), 0.0)))), element(element(element(o_38999, e_39002), 0.0), 1.0), z_38993}), listed({Value((-num(element(element(element(o_38999, e_39002), 1.0), 0.0)))), element(element(element(o_38999, e_39002), 1.0), 1.0), element(element(element(o_38999, e_39002), 1.0), 2.0)})})}; invoke(t74438, NM(2), SITE(46236), t74439, uint32_t(1)); }); });
} }
return o_38999;
}
// rubber 137448
Value f4934(Value A3_39929, Value st4_39930, double from3_39931, Value wet7_39932) { Globals& G = *now_; 
Value R4_39933 = get(st4_39930, NM(1866), SITE(46990)); Value m3_39934 = ({ Value t76057; t76057 = ({ const Value t76058 = R4_39933; if (t76058.none()) goto L76056; get(t76058, NM(250), SITE(46991)); }); L76056: t76057; });
if (((!truthy(m3_39934) || !truthy(get(m3_39934, NM(1867), SITE(46992)))) || less(({ Value t76059 = get(m3_39934, NM(1297), SITE(46993)); add(t76059, get(R4_39933, NM(77), SITE(46994))); }), Value(from3_39931), 0))) {
return undefined;
}
Value P15_39935 = get(m3_39934, NM(663), SITE(46995)); Value T5_39936 = get(A3_39929, NM(1459), SITE(46996)); Value E2_39937 = get(A3_39929, NM(832), SITE(46997)); Value gl_39938 = get(A3_39929, NM(327), SITE(46998));
Value S37_39939 = get(A3_39929, NM(1186), SITE(46999));
if (((!truthy(S37_39939) || !equal(get(S37_39939, NM(250), SITE(47000)), m3_39934)) || ({ Value t76060 = get(S37_39939, NM(1868), SITE(47001)); !equal(t76060, get(get(A3_39929, NM(1718), SITE(47002)), NM(1868), SITE(47003))); }))) {
(void)(S37_39939 = ({ const Value t76069 = made(SHAPE(706), {m3_39934, get(get(A3_39929, NM(1718), SITE(47004)), NM(1868), SITE(47005)), ({ const Value t76061[] = {Value(({ double t76062 = G.NR_4333; (t76062 * G.C4_4342); }))}; construct(global(NM(440), SITE(47006)), t76061, uint32_t(1)); }), ({ const Value t76063[] = {Value(G.NR_4333)}; construct(global(NM(1311), SITE(47007)), t76063, uint32_t(1)); }), ({ const Value t76068 = ({ Value t76065; t76065 = ({ const Value t76066 = S37_39939; if (t76066.none()) goto L76064; get(t76066, NM(826), SITE(47008)); }); L76064: t76065; }); truthy(t76068) ? t76068 : ({ const Value t76067[] = {Value((G.MOST15_4343 * 84.0))}; construct(global(NM(528), SITE(47009)), t76067, uint32_t(1)); }); })}); set(A3_39929, NM(1186), t76069, SITE(47010)); t76069; }));
}
Value W9_39940 = get(S37_39939, NM(799), SITE(47011)); Value B13_39941 = get(S37_39939, NM(826), SITE(47012)); Value F6_39942 = ({ const Value t76070[] = {A3_39929, R4_39933}; call(G.feet2_4348, undefined, t76070, uint32_t(2)); }); double pair3_39943 = (truthy(get(R4_39933, NM(629), SITE(47013))) ? 1.0 : 2.0);
double n3_39944 = 0.0;
{ double i_39945 = 0.0;
for (; (({ double t76072 = i_39945; (t76072 < G.NR_4333); }) && ({ double t76073 = n3_39944; (t76073 < (num(lengthOf(B13_39941, SITE(47014))) - 84.0)); })); (i_39945 = (i_39945 + 1.0))) {
{
Value v_39946 = ({ Value t76074 = get(m3_39934, NM(549), SITE(47015)); element(t76074, i_39945); });
if (!truthy(v_39946)) {
continue;
}
double j_39947 = ({ double t76075 = i_39945; (t76075 * G.RP_4334); }); Value s0_39948 = ({ Value t76076 = element(P15_39935, j_39947); add(t76076, get(R4_39933, NM(77), SITE(47016))); }); Value s1_39949 = ({ Value t76077 = element(P15_39935, (j_39947 + 3.0)); add(t76077, get(R4_39933, NM(77), SITE(47017))); });
if ((((less(s0_39948, Value(from3_39931), 0) && less(s1_39949, Value(from3_39931), 0)) || (less(s0_39948, Value((from3_39931 + G.SEEN2_4344)), 1) && less(s1_39949, Value((from3_39931 + G.SEEN2_4344)), 1))) || (equal(s0_39948, s1_39949) && less(element(P15_39935, (j_39947 + 5.0)), Value(0.02), 0)))) {
continue;
}
Value f3_39950 = ({ const Value t76078 = m3_39934; ({ const Value t76079[] = {Value(i_39945)}; invoke(t76078, NM(12), SITE(47018), t76079, uint32_t(1)); }); });
if (less(f3_39950, Value(0.0), 2)) {
{
(void)({ Value t76081 = get(m3_39934, NM(549), SITE(47019)); ({ const double t76080 = 0.0; put(t76081, Value(i_39945), Value(t76080)); t76080; }); });
continue;
}
}
double c2_39951 = ({ double t76082 = i_39945; (t76082 * G.C4_4342); }); Value half5_39952 = element(F6_39942, (num(element(P15_39935, (j_39947 + 6.0))) * 2.0)); Value h4_39953 = element(F6_39942, ((num(element(P15_39935, (j_39947 + 6.0))) * 2.0) + 1.0));
if (!equal(({ Value t76083 = get(S37_39939, NM(549), SITE(47020)); element(t76083, i_39945); }), v_39946)) {
{
(void)({ Value t76085 = get(S37_39939, NM(549), SITE(47021)); ({ const Value t76084 = v_39946; put(t76085, Value(i_39945), t76084); t76084; }); });
{ double e_39956 = 0.0;
for (; (e_39956 < 2.0); (e_39956 = (e_39956 + 1.0))) {
{
Value p_39957 = ({ const Value t76087 = T5_39936; ({ const Value t76088[] = {(truthy(e_39956) ? s1_39949 : s0_39948), G.Q_4341}; invoke(t76087, NM(53), SITE(47022), t76088, uint32_t(2)); }); }); Value o_39958 = ({ Value t76089 = element(P15_39935, (j_39947 + (truthy(e_39956) ? 4.0 : 1.0))); add(t76089, get(R4_39933, NM(137), SITE(47023))); }); double ca_39959 = std::cos(num(get(p_39957, NM(120), SITE(47024)))); double sa_39960 = std::sin(num(get(p_39957, NM(120), SITE(47025)))); double k_39961 = (c2_39951 + (e_39956 * 5.0));
(void)({ const Value t76091 = ({ Value t76090 = get(p_39957, NM(7), SITE(47026)); add(t76090, Value((ca_39959 * num(o_39958)))); }); put(W9_39940, Value(k_39961), t76091); t76091; });
(void)({ const Value t76092 = get(p_39957, NM(8), SITE(47027)); put(W9_39940, Value((k_39961 + 1.0)), t76092); t76092; });
(void)({ const Value t76094 = ({ Value t76093 = get(p_39957, NM(133), SITE(47028)); add(t76093, Value((sa_39960 * num(o_39958)))); }); put(W9_39940, Value((k_39961 + 2.0)), t76094); t76094; });
(void)({ const double t76095 = ca_39959; put(W9_39940, Value((k_39961 + 3.0)), Value(t76095)); t76095; });
(void)({ const double t76096 = sa_39960; put(W9_39940, Value((k_39961 + 4.0)), Value(t76096)); t76096; });
}
} }
}
}
Value k0_39954 = ({ const Value t76097[] = {Value((num(element(P15_39935, (j_39947 + 2.0))) * num(f3_39950))), wet7_39932}; call(G.share7_4346, undefined, t76097, uint32_t(2)); }); Value k1_39955 = ({ const Value t76098[] = {Value((num(element(P15_39935, (j_39947 + 5.0))) * num(f3_39950))), wet7_39932}; call(G.share7_4346, undefined, t76098, uint32_t(2)); });
{ double t_39962 = 0.0;
for (; (t_39962 < pair3_39943); (t_39962 = (t_39962 + 1.0))) {
{
Value g_39963 = ((pair3_39943 == 1.0) ? Value(0.0) : (truthy(t_39962) ? half5_39952 : Value((-num(half5_39952)))));
{ double q2_39964 = 0.0;
for (; (q2_39964 < 6.0); (q2_39964 = (q2_39964 + 1.0))) {
{
double end_39965 = ((((q2_39964 == 1.0) || (q2_39964 == 2.0)) || (q2_39964 == 4.0)) ? 5.0 : 0.0); double e_39966 = ((((q2_39964 == 0.0) || (q2_39964 == 1.0)) || (q2_39964 == 3.0)) ? (-1.0) : 1.0); double k_39967 = (c2_39951 + end_39965); Value x_39968 = element(W9_39940, (k_39967 + 3.0)); Value z_39969 = element(W9_39940, (k_39967 + 4.0));
(void)({ double t76105 = ({ const double t76103 = n3_39944; n3_39944 = (t76103 + 1.0); t76103; }); ({ const double t76104 = ({ Value t76102 = ({ Value t76101 = element(W9_39940, k_39967); add(t76101, Value((num(x_39968) * num(g_39963)))); }); (num(t76102) - num(element(E2_39937, 0.0))); }); put(B13_39941, Value(t76105), Value(t76104)); t76104; }); });
(void)({ double t76109 = ({ const double t76107 = n3_39944; n3_39944 = (t76107 + 1.0); t76107; }); ({ const double t76108 = ({ Value t76106 = element(W9_39940, (k_39967 + 1.0)); (num(t76106) - num(element(E2_39937, 1.0))); }); put(B13_39941, Value(t76109), Value(t76108)); t76108; }); });
(void)({ double t76114 = ({ const double t76112 = n3_39944; n3_39944 = (t76112 + 1.0); t76112; }); ({ const double t76113 = ({ Value t76111 = ({ Value t76110 = element(W9_39940, (k_39967 + 2.0)); add(t76110, Value((num(z_39969) * num(g_39963)))); }); (num(t76111) - num(element(E2_39937, 2.0))); }); put(B13_39941, Value(t76114), Value(t76113)); t76113; }); });
(void)({ double t76117 = ({ const double t76115 = n3_39944; n3_39944 = (t76115 + 1.0); t76115; }); ({ const double t76116 = (num(x_39968) * e_39966); put(B13_39941, Value(t76117), Value(t76116)); t76116; }); });
(void)({ double t76120 = ({ const double t76118 = n3_39944; n3_39944 = (t76118 + 1.0); t76118; }); ({ const double t76119 = (num(z_39969) * e_39966); put(B13_39941, Value(t76120), Value(t76119)); t76119; }); });
(void)({ double t76123 = ({ const double t76121 = n3_39944; n3_39944 = (t76121 + 1.0); t76121; }); ({ const double t76122 = (num(h4_39953) * e_39966); put(B13_39941, Value(t76123), Value(t76122)); t76122; }); });
(void)({ const Value t76125 = (truthy(end_39965) ? k1_39955 : k0_39954); put(B13_39941, Value(({ const double t76124 = n3_39944; n3_39944 = (t76124 + 1.0); t76124; })), t76125); t76125; });
}
} }
}
} }
}
} }
if (truthy(n3_39944)) {
{
(void)({ const Value t76126 = gl_39938; ({ const Value t76127[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76126, NM(194), SITE(47029), t76127, uint32_t(2)); }); });
(void)({ const Value t76128 = gl_39938; ({ const Value t76129[] = {TX(2645), B13_39941, Value(n3_39944)}; invoke(t76128, NM(818), SITE(47030), t76129, uint32_t(3)); }); });
}
}
return undefined;
}
// function 138128
Value w4947(const Call& c) { (void)c;     Value n4_40126 = c[0]; 
return Value((num(n4_40126) * 0.46));
}
// function 145383
Value w5000(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_40580 = c.fn->held_()[0]; const Value s2_40583 = c.fn->held_()[1]; const double y02_40585 = num(c.fn->held_()[2]);  const Value t77455 = listOf(c[0]); Value X_40599 = element(t77455, 0.0); Value Y_40600 = element(t77455, 1.0); Value i_40601 = c[1]; 
return listed({Value(({ double t77459 = ({ double t77456 = (num(X_40599) * 0.98); (t77456 + (num(mid5_40580) * 0.02)); }); (t77459 + ((num(({ const Value t77457[] = {Value(({ double t77458 = (num(i_40601) * 3.0); (t77458 + (num(element(s2_40583, 4.0)) * 40.0)); }))}; call(G.rand_4587, undefined, t77457, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t77460[] = {Value(y02_40585), Y_40600, Value((0.45 + (0.22 * num(({ const Value t77461[] = {Value(({ double t77462 = (num(i_40601) * 5.0); (t77462 + (num(element(s2_40583, 3.0)) * 30.0)); }))}; call(G.rand_4587, undefined, t77461, uint32_t(1)); })))))}; call(G.mix14_4582, undefined, t77460, uint32_t(3)); })});
}
// print 151186
Value f5076(Value x_40975, Value X_40976, double y_40977, Value k_40978, Value d_40979, Value wet7_40980, Value col_40981) { if (missing(col_40981)) col_40981 = TX(2769); 
double h4_40982 = Jmax(1.05, (0.026 * num(k_40978)));
(void)({ const Value t78213 = x_40975; invoke(t78213, NM(31), SITE(48418), nullptr, uint32_t(0)); });
(void)({ const Value t78214 = x_40975; ({ const Value t78215[] = {X_40976, Value(y_40977)}; invoke(t78214, NM(195), SITE(48419), t78215, uint32_t(2)); }); });
(void)({ const Value t78216 = x_40975; ({ const Value t78217[] = {Value((num(d_40979) * num(k_40978))), Value(h4_40982)}; invoke(t78216, NM(170), SITE(48420), t78217, uint32_t(2)); }); });
(void)({ const Value t78218 = glue({TX(89), col_40981, TX(1), Value((0.88 * num(wet7_40980))), TX(21)}); set(x_40975, NM(25), t78218, SITE(48421)); t78218; });
(void)({ const Value t78219 = x_40975; invoke(t78219, NM(174), SITE(48422), nullptr, uint32_t(0)); });
(void)({ const Value t78220 = x_40975; ({ const Value t78221[] = {Value((-0.035)), Value((-0.55))}; invoke(t78220, NM(181), SITE(48423), t78221, uint32_t(2)); }); });
(void)({ const Value t78222 = x_40975; ({ const Value t78223[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t78222, NM(228), SITE(48424), t78223, uint32_t(6)); }); });
(void)({ const Value t78224 = x_40975; ({ const Value t78225[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t78224, NM(228), SITE(48425), t78225, uint32_t(6)); }); });
(void)({ const Value t78226 = x_40975; ({ const Value t78227[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t78226, NM(227), SITE(48426), t78227, uint32_t(4)); }); });
(void)({ const Value t78228 = x_40975; invoke(t78228, NM(179), SITE(48427), nullptr, uint32_t(0)); });
(void)({ const Value t78229 = x_40975; ({ const Value t78230[] = {Value((-0.075)), Value((-0.6))}; invoke(t78229, NM(181), SITE(48428), t78230, uint32_t(2)); }); });
(void)({ const Value t78231 = x_40975; ({ const Value t78232[] = {Value((-0.075)), Value(0.6)}; invoke(t78231, NM(180), SITE(48429), t78232, uint32_t(2)); }); });
(void)({ const Value t78233 = x_40975; ({ const Value t78234[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t78233, NM(227), SITE(48430), t78234, uint32_t(4)); }); });
(void)({ const Value t78235 = x_40975; ({ const Value t78236[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t78235, NM(227), SITE(48431), t78236, uint32_t(4)); }); });
(void)({ const Value t78237 = x_40975; invoke(t78237, NM(176), SITE(48432), nullptr, uint32_t(0)); });
(void)({ const Value t78238 = x_40975; invoke(t78238, NM(38), SITE(48433), nullptr, uint32_t(0)); });
return undefined;
}
// tree4 154978
Value f5080(Value counts_41003, Value vals_41004) { Globals& G = *now_; 
Value quick2_41005 = ({ const Value t78276 = ({ const Value t78275[] = {Value(double(int32_t(u32(1.0) << (u32(G.QUICK2_4844) & 31))))}; construct(global(NM(1311), SITE(48461)), t78275, uint32_t(1)); }); ({ const Value t78277[] = {Value((-1.0))}; invoke(t78276, NM(176), SITE(48462), t78277, uint32_t(1)); }); }); Value first3_41006 = ({ const Value t78278[] = {Value(18.0)}; construct(global(NM(1311), SITE(48463)), t78278, uint32_t(1)); }); Value from3_41007 = ({ const Value t78279[] = {Value(18.0)}; construct(global(NM(1311), SITE(48464)), t78279, uint32_t(1)); }); Value most_41008 = ({ const Value t78281 = ({ const Value t78280[] = {Value(18.0)}; construct(global(NM(1311), SITE(48465)), t78280, uint32_t(1)); }); ({ const Value t78282[] = {Value((-1.0))}; invoke(t78281, NM(176), SITE(48466), t78282, uint32_t(1)); }); });
double code_41009 = 0.0; double k_41010 = 0.0;
{ double n3_41011 = 1.0;
for (; (n3_41011 <= 16.0); (n3_41011 = (n3_41011 + 1.0))) {
{
(void)({ double t78285 = n3_41011; ({ const double t78284 = code_41009; put(first3_41006, Value(t78285), Value(t78284)); t78284; }); });
(void)({ double t78287 = n3_41011; ({ const double t78286 = k_41010; put(from3_41007, Value(t78287), Value(t78286)); t78286; }); });
{ double i_41012 = 0.0;
for (; ({ double t78289 = i_41012; less(Value(t78289), element(counts_41003, (n3_41011 - 1.0)), 0); }); (i_41012 = (i_41012 + 1.0)), (code_41009 = (code_41009 + 1.0)), (k_41010 = (k_41010 + 1.0))) {
if (({ double t78290 = n3_41011; (t78290 <= G.QUICK2_4844); })) {
{
double a2_41013 = ({ double t78292 = code_41009; double(int32_t(u32(t78292) << (u32(({ double t78291 = G.QUICK2_4844; (t78291 - n3_41011); })) & 31))); }); double b_41014 = double(int32_t(u32(1.0) << (u32(({ double t78293 = G.QUICK2_4844; (t78293 - n3_41011); })) & 31)));
{ double q2_41015 = 0.0;
for (; (q2_41015 < b_41014); (q2_41015 = (q2_41015 + 1.0))) {
(void)({ double t78297 = (a2_41013 + q2_41015); ({ const Value t78296 = ({ double t78295 = (n3_41011 * 256.0); add(Value(t78295), element(vals_41004, k_41010)); }); put(quick2_41005, Value(t78297), t78296); t78296; }); });
} }
}
}
} }
(void)({ double t78299 = n3_41011; ({ const double t78298 = (truthy(element(counts_41003, (n3_41011 - 1.0))) ? (code_41009 - 1.0) : (-1.0)); put(most_41008, Value(t78299), Value(t78298)); t78298; }); });
(void)(code_41009 = double(int32_t(u32(code_41009) << (u32(1.0) & 31))));
}
} }
return made(SHAPE(722), {quick2_41005, first3_41006, from3_41007, most_41008, vals_41004});
}
// function 156643
Value w5113(const Call& c) { (void)c;   const Value c2_41218 = c.fn->held_()[0];  Value q2_41224 = c[0]; 
return Value(({ Value t78639 = get(q2_41224, NM(6), SITE(48887)); equal(t78639, get(c2_41218, NM(135), SITE(48888))); }));
}
// function 156648
Value w5116(const Call& c) { Globals& G = *now_; (void)c;     Value k2_41227 = c[0]; 
return get(element(G.KITS_94, k2_41227), NM(64), SITE(48893));
}
// other2 156262
Value f5144(Value b_41309) { Globals& G = *now_; 
return ({ const Value t78871 = get(b_41309, NM(668), SITE(49144)); !truthy(t78871) ? t78871 : Value(!!truthy(({ Value t78866; t78866 = get(({ const Value t78870 = ({ const Value t78868 = get(({ Value t78867 = G.KITS_94; element(t78867, get(b_41309, NM(158), SITE(49145))); }), NM(656), SITE(49146)); ({ const Value t78869[] = {Value(function(w5145, "", 1, {}, 2))}; invoke(t78868, NM(370), SITE(49147), t78869, uint32_t(1)); }); }); if (t78870.none()) goto L78865; get(t78870, NM(668), SITE(49148)); }), NM(2026), SITE(49149)); L78865: t78866; }))); });
}
// dream2 156262
Value f5146(Value s2_41311, Box* die2_41067) { Globals& G = *now_; 
Value l_41312 = ({ const Value t78872 = global(NM(50), SITE(49151)); ({ const Value t78873[] = {G.DOOMED_95}; invoke(t78872, NM(458), SITE(49152), t78873, uint32_t(1)); }); }); Value gone2_41313 = ({ const Value t78874 = get(get(s2_41311, NM(1982), SITE(49153)), NM(1987), SITE(49154)); truthy(t78874) ? t78874 : Value(array()); }); double n3_41314 = std::floor(({ Value t78877 = ({ const Value t78875[] = {({ const Value t78876 = get(s2_41311, NM(131), SITE(49155)); truthy(t78876) ? t78876 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_41067->v, undefined, t78875, uint32_t(3)); }); (num(t78877) * num(lengthOf(l_41312, SITE(49156)))); })); Value d_41315 = get(get(s2_41311, NM(1982), SITE(49157)), NM(1985), SITE(49158));
if (truthy(d_41315)) {
return listed({get(d_41315, NM(158), SITE(49159))});
}
return ({ const Value t78882 = ({ const Value t78880 = ({ const Value t78878 = l_41312; ({ const Value t78879[] = {Value(function(w5147, "", 2, {l_41312, Value(n3_41314)}, 2))}; invoke(t78878, NM(16), SITE(49160), t78879, uint32_t(1)); }); }); ({ const Value t78881[] = {Value(function(w5148, "", 1, {gone2_41313}, 2))}; invoke(t78880, NM(52), SITE(49161), t78881, uint32_t(1)); }); }); ({ const Value t78883[] = {Value(0.0), Value(2.0)}; invoke(t78882, NM(226), SITE(49162), t78883, uint32_t(2)); }); });
}
// function 156640
Value w5200(const Call& c) { (void)c;   Box* GEAR2_41052 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_41446 = c[0]; 
return ({ const Value t79273 = get(element(GEAR2_41052->v, k_41446), NM(64), SITE(49498)); invoke(t79273, NM(2035), SITE(49499), nullptr, uint32_t(0)); });
}
// function 156703
Value w5203(const Call& c) { (void)c;     Value t2_41451 = c[0]; 
return get(t2_41451, NM(64), SITE(49509));
}
// function 157795
Value w5221(const Call& c) { (void)c;     Value t2_41533 = c[0]; 
return Value(less(element(t2_41533, 2.0), Value(99.0), 0));
}
// on13 158271
Value f5269(Value k_41696, Value mine5_41687, Value car3_41684, Value out10_41691) { 
if (truthy(({ const Value t79878 = mine5_41687; !truthy(t79878) ? t79878 : Value(!truthy(element(get(car3_41684, NM(2103), SITE(50061)), k_41696))); }))) {
(void)({ const Value t79879 = out10_41691; ({ const Value t79880[] = {k_41696}; invoke(t79879, NM(2), SITE(50062), t79880, uint32_t(1)); }); });
}
return undefined;
}
// function 158446
Value w5292(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_41769 = c.fn->held_()[0]; const Value now4_41771 = c.fn->held_()[1]; const Value car3_41770 = c.fn->held_()[2];  Value id2_41778 = c[0]; 
return Value((((!truthy(({ const Value t80123 = get(s2_41769, NM(1990), SITE(50228)); ({ const Value t80124[] = {Value(function(w5293, "", 1, {id2_41778}, 2))}; invoke(t80123, NM(55), SITE(50229), t80124, uint32_t(1)); }); })) && less(get(element(get(s2_41769, NM(2006), SITE(50230)), id2_41778), NM(2099), SITE(50231)), now4_41771, 2)) && less(get(element(get(s2_41769, NM(2006), SITE(50232)), id2_41778), NM(2074), SITE(50233)), Value(50.0), 3)) && (std::fabs(({ double t80127 = ({ Value t80126 = element(get(({ Value t80125 = G.T4_4933; element(t80125, get(element(G.RIVALS_4981, id2_41778), NM(135), SITE(50234))); }), NM(1914), SITE(50235)), 0.0); (num(t80126) * num(get(element(G.RIVALS_4981, id2_41778), NM(879), SITE(50236)))); }); (t80127 - f5266(car3_41770, Value(0.0), undefined)); })) < 1.6)));
}
// function 158671
Value w5323(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41871 = c.fn->held_()[0];  Value k_41879 = c[0]; 
return Value(({ Value t80538 = get(element(G.CARS4_4928, k_41879), NM(2003), SITE(50611)); less(t80538, Value((num(t_41871) - 1.0)), 3); }));
}
// tell 158761
Value f5341(Value t_41934, Value mood_41935, Value s2_41930) { Globals& G = *now_; 
(void)({ const Value t80675[] = {s2_41930, t_41934, mood_41935}; call(G.note_4994, undefined, t80675, uint32_t(3)); });
if (truthy(get(s2_41930, NM(2090), SITE(50736)))) {
(void)({ const Value t80678 = ({ const Value t80677 = get(s2_41930, NM(2090), SITE(50739)); Value t80676 = get(t80677, NM(1772), SITE(50737)); if (!truthy(t80676)) { t80676 = Value(array()); set(t80677, NM(1772), t80676, SITE(50738)); } t80676; }); ({ const Value t80679[] = {t_41934}; invoke(t80678, NM(2), SITE(50740), t80679, uint32_t(1)); }); });
} else {
(void)({ const Value t80681 = made(SHAPE(818), {({ const Value t80680[] = {s2_41930}; call(G.stamp2_5031, undefined, t80680, uint32_t(1)); }), t_41934}); set(s2_41930, NM(2144), t80681, SITE(50741)); t80681; });
}
return undefined;
}
// seasonEnd 160626
Value f5435(Value s2_42318) { Globals& G = *now_; 
Value o_42319 = made(SHAPE(855), {get(s2_42318, NM(411), SITE(52467)), Value(array()), get(s2_42318, NM(2004), SITE(52468)), Value(array())});
for (Walk t82336(({ const Value t82337 = global(NM(50), SITE(52469)); ({ const Value t82338[] = {G.CLASSES_4964}; invoke(t82337, NM(458), SITE(52470), t82338, uint32_t(1)); }); })); t82336.next();) { Value c2_42321 = t82336.now();
{
Value l_42322 = f5277(s2_42318, c2_42321); Value k_42323 = ({ const Value t82339 = l_42322; ({ const Value t82340[] = {Value(function(w5436, "", 1, {}, 2))}; invoke(t82339, NM(460), SITE(52471), t82340, uint32_t(1)); }); });
if ((less(k_42323, Value(0.0), 3) && less(get(element(l_42322, k_42323), NM(2086), SITE(52472)), Value(16.0), 1))) {
{
(void)({ const Value t82341 = get(o_42319, NM(2207), SITE(52473)); ({ const Value t82342[] = {made(SHAPE(856), {c2_42321, lengthOf(({ const Value t82346 = ({ const Value t82343 = global(NM(50), SITE(52474)); ({ const Value t82344[] = {({ const Value t82345 = get(element(get(s2_42318, NM(2086), SITE(52475)), c2_42321), NM(2114), SITE(52476)); truthy(t82345) ? t82345 : Value(object()); })}; invoke(t82343, NM(1319), SITE(52477), t82344, uint32_t(1)); }); }); ({ const Value t82347[] = {global(NM(519), SITE(52478))}; invoke(t82346, NM(52), SITE(52479), t82347, uint32_t(1)); }); }), SITE(52480)), add(k_42323, Value(1.0)), get(element(l_42322, k_42323), NM(2086), SITE(52481)), get(element(l_42322, 0.0), NM(64), SITE(52482))})}; invoke(t82341, NM(2), SITE(52483), t82342, uint32_t(1)); }); });
if (equal(k_42323, Value(0.0))) {
{
(void)({ const Value t82348 = get(o_42319, NM(1994), SITE(52484)); ({ const Value t82349[] = {c2_42321}; invoke(t82348, NM(2), SITE(52485), t82349, uint32_t(1)); }); });
(void)({ const Value t82350 = get(s2_42318, NM(2092), SITE(52486)); ({ const Value t82351[] = {made(SHAPE(857), {get(s2_42318, NM(411), SITE(52487)), c2_42321})}; invoke(t82350, NM(2), SITE(52488), t82351, uint32_t(1)); }); });
if (!equal(c2_42321, TX(3624))) {
(void)({ Value t82355 = ({ const Value t82353 = get(s2_42318, NM(1982), SITE(52492)); Value t82352 = get(t82353, NM(665), SITE(52490)); if (!truthy(t82352)) { t82352 = Value(object()); set(t82353, NM(665), t82352, SITE(52491)); } t82352; }); ({ const Value t82354 = get(s2_42318, NM(411), SITE(52489)); put(t82355, c2_42321, t82354); t82354; }); });
}
(void)({ const Value t82356[] = {s2_42318, Value(10.0)}; call(G.known2_4998, undefined, t82356, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_4965, k_42323))) {
(void)({ const Value t82360 = ({ Value t82359 = ({ const Value t82357 = get(o_42319, NM(2209), SITE(52493)); truthy(t82357) ? t82357 : Value(0.0); }); add(t82359, f5262(s2_42318, Value(({ Value t82358 = get(element(G.CLASSES_4964, c2_42321), NM(1994), SITE(52494)); (num(t82358) * num(element(G.FUND_4965, k_42323))); })), TX(3067), Value(false))); }); set(o_42319, NM(2209), t82360, SITE(52495)); t82360; });
}
}
}
}
}
(void)({ const Value t82364 = ({ const Value t82363 = ({ const Value t82361 = get(o_42319, NM(1994), SITE(52496)); ({ const Value t82362[] = {TX(3624)}; invoke(t82361, NM(292), SITE(52497), t82362, uint32_t(1)); }); }); !truthy(t82363) ? t82363 : Value(!truthy(get(get(s2_42318, NM(1982), SITE(52498)), NM(1843), SITE(52499)))); }); set(o_42319, NM(2210), t82364, SITE(52500)); t82364; });
if (truthy(get(o_42319, NM(2210), SITE(52501)))) {
(void)({ Value t82366 = get(s2_42318, NM(1982), SITE(52503)); ({ const Value t82365 = get(s2_42318, NM(411), SITE(52502)); set(t82366, NM(1843), t82365, SITE(52504)); t82365; }); });
}
(void)({ const Value t82369 = (truthy(lengthOf(get(o_42319, NM(2207), SITE(52507)), SITE(52508))) ? ({ const Value t82367 = get(o_42319, NM(2207), SITE(52505)); ({ const Value t82368[] = {Value(function(w5437, "", 1, {}, 2))}; invoke(t82367, NM(16), SITE(52506), t82368, uint32_t(1)); }); }) : listed({TX(3625)})); set(o_42319, NM(261), t82369, SITE(52509)); t82369; });
Value main_42320 = ({ const Value t82370 = get(o_42319, NM(2207), SITE(52510)); ({ const Value t82371[] = {Value(function(w5438, "", 1, {}, 2))}; invoke(t82370, NM(52), SITE(52511), t82371, uint32_t(1)); }); });
for (Walk t82372((truthy(lengthOf(main_42320, SITE(52514))) ? main_42320 : ({ const Value t82373 = get(o_42319, NM(2207), SITE(52512)); ({ const Value t82374[] = {Value(0.0), Value(1.0)}; invoke(t82373, NM(226), SITE(52513), t82374, uint32_t(2)); }); }))); t82372.next();) { Value p_42327 = t82372.now();
(void)({ const Value t82375[] = {s2_42318, glue({TX(3626), (equal(get(p_42327, NM(956), SITE(52521)), Value(1.0)) ? glue({get(({ Value t82376 = G.CLASSES_4964; element(t82376, get(p_42327, NM(2113), SITE(52515))); }), NM(64), SITE(52516)), TX(3627)}) : glue({({ const Value t82377[] = {({ const Value t82378[] = {get(p_42327, NM(956), SITE(52517))}; call(G.nth_5149, undefined, t82378, uint32_t(1)); })}; call(G.cap3_4991, undefined, t82377, uint32_t(1)); }), TX(3517), get(({ Value t82379 = G.CLASSES_4964; element(t82379, get(p_42327, NM(2113), SITE(52518))); }), NM(64), SITE(52519)), TX(2807), get(p_42327, NM(475), SITE(52520)), TX(3628)}))}), (equal(get(p_42327, NM(956), SITE(52522)), Value(1.0)) ? TX(2831) : TX(2))}; call(G.note_4994, undefined, t82375, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_42319, NM(2207), SITE(52523)), SITE(52524)))) {
(void)({ const Value t82380[] = {s2_42318, TX(3629)}; call(G.note_4994, undefined, t82380, uint32_t(2)); });
}
if (truthy(get(o_42319, NM(2210), SITE(52525)))) {
(void)({ const Value t82381[] = {s2_42318, TX(3630), TX(2831)}; call(G.note_4994, undefined, t82381, uint32_t(3)); });
}
if (f5439(s2_42318, o_42319)) {
(void)({ const Value t82382 = get(o_42319, NM(261), SITE(52526)); ({ const Value t82383[] = {glue({TX(3631), ({ const Value t82384[] = {Value(33.0)}; call(G.carName_4934, undefined, t82384, uint32_t(1)); }), TX(3632)})}; invoke(t82382, NM(2), SITE(52527), t82383, uint32_t(1)); }); });
}
(void)({ const Value t82385 = o_42319; set(s2_42318, NM(499), t82385, SITE(52528)); t82385; });
return undefined;
}
// dim15 161663
Value f5513(Value c2_42546, Value d_42535) { Globals& G = *now_; 
return ({ const Value t83107[] = {({ const Value t83108 = c2_42546; ({ const Value t83109[] = {Value(function(w5514, "", 1, {d_42535}, 2))}; invoke(t83108, NM(16), SITE(53125), t83109, uint32_t(1)); }); })}; call(G.css9_5200, undefined, t83107, uint32_t(1)); });
}
Value w5513(const Call& c) { (void)c; const Value d_42535 = c.fn->held_()[0]; return Value(f5513(c[0], d_42535)); }
// function 161904
Value w5553(const Call& c) { (void)c;     Value p2_42685 = c[0]; 
(void)({ const Value t83419 = p2_42685; ({ const Value t83420[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t83419, NM(330), SITE(53305), t83420, uint32_t(3)); }); });
(void)({ const Value t83421 = p2_42685; ({ const Value t83422[] = {Value(0.32), Value(0.0), Value(function(w5554, "", 1, {}, 2))}; invoke(t83421, NM(447), SITE(53306), t83422, uint32_t(3)); }); });
return undefined;
}
// function 162436
Value w5586(const Call& c) { (void)c;     Value q2_42814 = c[0]; 
return Value(!equal(get(q2_42814, NM(126), SITE(53503)), TX(226)));
}
// function 163260
Value w5666(const Call& c) { (void)c;   const Value r_43103 = c.fn->held_()[0];  Value p3_43107 = c[0]; 
return ({ const Value t84350 = p3_43107; ({ const Value t84351[] = {Value((-0.005)), Value((num(r_43103) - 0.003)), Value(0.01), Value(0.011), TX(4087), Value(0.0)}; invoke(t84350, NM(152), SITE(53867), t84351, uint32_t(6)); }); });
}
// function 163296
Value w5674(const Call& c) { (void)c;   const Value s2_43016 = c.fn->held_()[0];  Value p2_43119 = c[0]; 
(void)({ const Value t84381 = p2_43119; ({ const Value t84382[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t84381, NM(330), SITE(53882), t84382, uint32_t(3)); }); });
{ double r_43120 = 0.0;
for (; (r_43120 < 5.0); (r_43120 = (r_43120 + 1.0))) {
{ double c2_43121 = 0.0;
for (; ({ double t84385 = c2_43121; (t84385 < (6.0 - double(i32(r_43120) & i32(1.0)))); }); (c2_43121 = (c2_43121 + 1.0))) {
if (({ double t84388 = ({ double t84386 = (r_43120 * 6.0); (t84386 + c2_43121); }); (t84388 < (28.0 - num(({ const Value t84387 = get(s2_43016, NM(2125), SITE(53883)); truthy(t84387) ? t84387 : Value(0.0); })))); })) {
(void)({ const Value t84389 = p2_43119; ({ const Value t84390[] = {Value(({ double t84391 = (0.07 + (c2_43121 * 0.122)); (t84391 + (truthy(double(i32(r_43120) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r_43120 * 0.105))), Value(0.058), ({ Value t84393 = listed({TX(4095), TX(4096), TX(4097)}); element(t84393, Jmod(({ double t84392 = r_43120; (t84392 + c2_43121); }), 3.0)); }), TX(4098), Value(0.014)}; invoke(t84389, NM(137), SITE(53884), t84390, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 164090
Value w5732(const Call& c) { (void)c;   const Value dim15_43303 = c.fn->held_()[0]; const Value D10_43301 = c.fn->held_()[1];  Value p2_43355 = c[0]; 
(void)({ const Value t84941 = p2_43355; ({ const Value t84942[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t84943[] = {get(D10_43301, NM(1086), SITE(54204))}; call(dim15_43303, undefined, t84943, uint32_t(1)); })}; invoke(t84941, NM(152), SITE(54205), t84942, uint32_t(5)); }); });
(void)({ const Value t84944 = p2_43355; ({ const Value t84945[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t84946[] = {get(D10_43301, NM(1086), SITE(54206))}; call(dim15_43303, undefined, t84946, uint32_t(1)); })}; invoke(t84944, NM(152), SITE(54207), t84945, uint32_t(5)); }); });
return undefined;
}
// plan8 164497
Value f5760(Value i_43424, Value wide4_43425, Value G17_43426, Value q2_43427) { Globals& G = *now_; if (missing(wide4_43425)) wide4_43425 = Value(0.0); if (missing(q2_43427)) q2_43427 = Value(object()); 
if (truthy(({ const Value t85308 = G17_43426; !truthy(t85308) ? t85308 : Value(!truthy(({ const Value t85307[] = {G17_43426}; call(G.fits2_5361, undefined, t85307, uint32_t(1)); }))); }))) {
return f5716(i_43424, wide4_43425, G17_43426, made(SHAPE(916), {TX(3379)}));
}
Value H6_43428 = ({ const Value t85309 = get(q2_43427, NM(465), SITE(54341)); truthy(t85309) ? t85309 : G.NONE9_5363; }); Value A3_43429 = element(G.ART_1497, i_43424); double c2_43430 = (num(({ Value t85310 = get(A3_43429, NM(563), SITE(54342)); add(t85310, get(A3_43429, NM(561), SITE(54343))); })) / 2.0); double h4_43431 = ({ double t85311 = G.HALF7_5360; Jmax(t85311, (num(lengthOf(A3_43429, SITE(54344))) / 2.0)); }); double l_43432 = ((c2_43430 - h4_43431) - 0.22); double r_43433 = ((c2_43430 + h4_43431) + 0.2); Value W9_43434 = Value(array()); Value bench2_43436 = ({ const Value t85312[] = {H6_43428, TX(1864)}; call(G.has8_5365, undefined, t85312, uint32_t(2)); });
(void)f5761(TX(1864), (l_43432 - 1.62), 0.0, TX(2453), made(SHAPE(223), {(truthy(bench2_43436) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_5352, NM(2272), SITE(54345)))}), W9_43434);
double top3_43437 = (truthy(bench2_43436) ? 0.88 : 0.8);
if (truthy(bench2_43436)) {
(void)f5761(TX(3824), (l_43432 - 0.5), 0.88, TX(1864), undefined, W9_43434);
}
(void)f5761(TX(3825), (l_43432 - 1.56), top3_43437, TX(1864), undefined, W9_43434);
(void)f5761(TX(4223), (l_43432 - 1.14), top3_43437, TX(1864), made(SHAPE(223), {listed({Value(0.3), Value(0.06)})}), W9_43434);
(void)f5761(TX(1136), (l_43432 - 0.74), top3_43437, TX(1864), made(SHAPE(223), {listed({Value(0.16), Value(0.09)})}), W9_43434);
(void)f5761(TX(4224), (l_43432 - 1.6), 1.24, TX(1133), made(SHAPE(223), {listed({Value(1.25), Value(0.78)})}), W9_43434);
(void)f5761(TX(3829), (c2_43430 - 2.0), 1.4, TX(1133), made(SHAPE(223), {listed({Value(0.92), Value(0.72)})}), W9_43434);
(void)f5761(TX(3830), (c2_43430 - 0.94), 1.42, TX(1133), made(SHAPE(223), {listed({Value(0.4), Value(0.59)})}), W9_43434);
(void)f5761(TX(172), (c2_43430 - 0.34), 1.9, TX(1133), made(SHAPE(223), {listed({Value(1.7), Value(0.03)})}), W9_43434);
(void)({ const Value t85315 = ({ const Value t85313 = get(H6_43428, NM(1385), SITE(54346)); ({ const Value t85314[] = {Value((-2.0))}; invoke(t85313, NM(226), SITE(54347), t85314, uint32_t(1)); }); }); ({ const Value t85316[] = {Value(function(w5762, "", 2, {Value(c2_43430), W9_43434}, 2))}; invoke(t85315, NM(21), SITE(54348), t85316, uint32_t(1)); }); });
{ double n3_43447 = 0.0;
for (; ({ double t85318 = n3_43447; (t85318 < Jmin(5.0, num(get(H6_43428, NM(2092), SITE(54349))))); }); (n3_43447 = (n3_43447 + 1.0))) {
(void)({ Value t85319 = add(TX(664), Value(n3_43447)); double t85320 = ((c2_43430 + 1.12) - (n3_43447 * 0.15)); f5761(t85319, t85320, 1.93, TX(172), made(SHAPE(223), {listed({Value(0.13), Value(0.24)})}), W9_43434); });
} }
(void)f5761(TX(3838), (c2_43430 - 0.34), 1.36, TX(1133), made(SHAPE(223), {listed({Value(1.7), Value(0.03)})}), W9_43434);
(void)f5761(TX(133), (c2_43430 - 0.3), 1.39, TX(3838), made(SHAPE(223), {listed({Value(0.62), Value(0.2)})}), W9_43434);
if (truthy(get(get(H6_43428, NM(35), SITE(54350)), NM(1076), SITE(54351)))) {
(void)f5761(TX(2666), (c2_43430 + 0.42), 1.39, TX(3838), made(SHAPE(223), {listed({Value(0.3), Value(0.26)})}), W9_43434);
}
(void)f5761(TX(3988), (c2_43430 + 0.8), 1.39, TX(3838), made(SHAPE(223), {listed({Value(0.46), Value(0.15)})}), W9_43434);
(void)f5761(TX(4225), (c2_43430 + 1.52), 1.72, TX(1133), made(SHAPE(223), {listed({Value(0.42), Value(0.24)})}), W9_43434);
if (truthy(get(H6_43428, NM(1040), SITE(54352)))) {
(void)f5761(TX(2793), (c2_43430 + 1.56), 1.2, TX(1133), made(SHAPE(223), {listed({Value(0.3), Value(0.4)})}), W9_43434);
}
(void)f5761(TX(4226), (r_43433 + 0.04), 0.0, TX(2453), undefined, W9_43434);
(void)f5761(TX(4227), (r_43433 + 0.1), 0.85, TX(4226), made(SHAPE(223), {listed({Value(0.2), Value(0.26)})}), W9_43434);
(void)f5761(TX(4228), (r_43433 + 0.14), 1.42, TX(1133), undefined, W9_43434);
(void)f5761(TX(680), (r_43433 + 0.76), 0.0, TX(2453), undefined, W9_43434);
(void)f5761(TX(4229), (r_43433 + 0.92), 2.24, TX(1133), made(SHAPE(223), {listed({Value(0.14), Value(0.06)})}), W9_43434);
if (truthy(get(get(H6_43428, NM(35), SITE(54353)), NM(2273), SITE(54354)))) {
(void)f5761(TX(3074), (r_43433 + 0.8), 1.44, TX(1133), made(SHAPE(223), {listed({Value(0.42), Value(0.32)})}), W9_43434);
}
if (truthy(lengthOf(get(H6_43428, NM(2025), SITE(54355)), SITE(54356)))) {
(void)f5761(TX(39), (r_43433 + 1.38), 0.0, TX(2453), made(SHAPE(874), {TX(4230)}), W9_43434);
} else {
if (truthy(({ const Value t85321[] = {H6_43428, TX(3943)}; call(G.has8_5365, undefined, t85321, uint32_t(2)); }))) {
(void)f5761(TX(3943), (r_43433 + 1.42), 0.0, TX(2453), undefined, W9_43434);
} else {
(void)f5761(TX(4231), (r_43433 + 1.42), 0.0, TX(2453), made(SHAPE(223), {listed({Value(0.5), Value(0.9)})}), W9_43434);
}
}
(void)f5761(TX(969), (r_43433 + 1.46), 1.06, TX(1133), made(SHAPE(223), {listed({Value(0.56), Value(1.1)})}), W9_43434);
if (less(wide4_43425, Value(0.9), 1)) {
(void)f5761(TX(1180), (l_43432 - 2.12), 0.0, TX(2453), undefined, W9_43434);
}
if (truthy(({ const Value t85324 = ({ const bool t85323 = less(wide4_43425, Value(0.75), 1); !t85323 ? Value(t85323) : ({ const Value t85322[] = {H6_43428, TX(3943)}; call(G.has8_5365, undefined, t85322, uint32_t(2)); }); }); !truthy(t85324) ? t85324 : lengthOf(get(H6_43428, NM(2025), SITE(54357)), SITE(54358)); }))) {
(void)f5761(TX(3943), (r_43433 + 2.3), 0.0, TX(2453), undefined, W9_43434);
}
if (truthy(({ const Value t85325[] = {H6_43428, TX(4232)}; call(G.has8_5365, undefined, t85325, uint32_t(2)); }))) {
(void)f5761(TX(3823), (l_43432 - 1.42), 0.155, TX(1864), undefined, W9_43434);
}
return made(SHAPE(917), {W9_43434, ({ const Value t85326 = global(NM(50), SITE(54359)); ({ const Value t85327[] = {({ const Value t85328 = W9_43434; ({ const Value t85329[] = {Value(function(w5763, "", 1, {}, 2))}; invoke(t85328, NM(16), SITE(54360), t85329, uint32_t(1)); }); })}; invoke(t85326, NM(1111), SITE(54361), t85327, uint32_t(1)); }); }), Value(l_43432), Value(r_43433), Value(c2_43430), Value((l_43432 - 0.62)), Value((l_43432 - 0.06)), H6_43428, Value(top3_43437), Value((c2_43430 + 0.15)), Value((r_43433 + 0.34)), Value(1.0)});
}
Value w5760(const Call& c) { (void)c;  return Value(f5760(c[0], c[1], c[2], c[3])); }
// function 164760
Value w5766(const Call& c) { (void)c;   const double top3_43463 = num(c.fn->held_()[0]); const Value k_43454 = c.fn->held_()[1]; const Value s2_43452 = c.fn->held_()[2];  Value p2_43483 = c[0]; 
double u_43484 = (top3_43463 / num(k_43454));
if ((u_43484 > 0.3)) {
{
(void)({ const Value t85510 = p2_43483; ({ const Value t85511[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4256)}; invoke(t85510, NM(152), SITE(54475), t85511, uint32_t(5)); }); });
(void)({ const Value t85512 = p2_43483; ({ const Value t85513[] = {TX(4257), Value((-1.59)), Value(0.26), Value(0.08), TX(4258)}; invoke(t85512, NM(147), SITE(54476), t85513, uint32_t(5)); }); });
(void)({ const Value t85514 = p2_43483; ({ const Value t85515[] = {TX(4259), Value((-1.59)), Value(0.18), Value(0.06), TX(4258)}; invoke(t85514, NM(147), SITE(54477), t85515, uint32_t(5)); }); });
(void)({ const Value t85516 = p2_43483; ({ const Value t85517[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4260), Value(0.035)}; invoke(t85516, NM(270), SITE(54478), t85517, uint32_t(3)); }); });
for (Walk t85518(listed({Value((-0.9)), Value((-0.2))})); t85518.next();) { Value a2_43485 = t85518.now();
(void)({ const Value t85519 = p2_43483; ({ const Value t85520[] = {listed({listed({a2_43485, Value(0.16)}), listed({a2_43485, Value(0.28)})}), TX(4096), Value(0.03)}; invoke(t85519, NM(198), SITE(54479), t85520, uint32_t(3)); }); });
}
(void)({ const Value t85521 = p2_43483; ({ const Value t85522[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(4095)}; invoke(t85521, NM(152), SITE(54480), t85522, uint32_t(5)); }); });
(void)({ const Value t85523 = p2_43483; ({ const Value t85524[] = {TX(4261), TX(4262)}; invoke(t85523, NM(232), SITE(54481), t85524, uint32_t(2)); }); });
(void)({ const Value t85525 = p2_43483; ({ const Value t85526[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4263), Value(0.012)}; invoke(t85525, NM(198), SITE(54482), t85526, uint32_t(3)); }); });
(void)({ const Value t85527 = p2_43483; ({ const Value t85528[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4263), Value(0.012)}; invoke(t85527, NM(198), SITE(54483), t85528, uint32_t(3)); }); });
(void)({ const Value t85529 = p2_43483; ({ const Value t85530[] = {TX(4264), Value(0.94), Value(0.2), Value(0.06), TX(4265)}; invoke(t85529, NM(147), SITE(54484), t85530, uint32_t(5)); }); });
if (truthy(get(s2_43452, NM(2275), SITE(54485)))) {
(void)({ const Value t85531 = p2_43483; ({ const Value t85532[] = {Value((-2.3)), Value(0.1), Value(function(w5767, "", 1, {}, 2))}; invoke(t85531, NM(447), SITE(54486), t85532, uint32_t(3)); }); });
}
}
}
if ((u_43484 > 0.5)) {
{
(void)({ const Value t85533 = p2_43483; ({ const Value t85534[] = {Value((-3.0)), Value(0.13), Value(function(w5768, "", 1, {}, 2))}; invoke(t85533, NM(447), SITE(54487), t85534, uint32_t(3)); }); });
(void)({ const Value t85535 = p2_43483; ({ const Value t85536[] = {Value((-2.35)), Value(0.13), Value(function(w5769, "", 1, {}, 2))}; invoke(t85535, NM(447), SITE(54488), t85536, uint32_t(3)); }); });
for (Walk t85537(listed({Value(1.8), Value(2.5)})); t85537.next();) { Value a2_43491 = t85537.now();
(void)({ const Value t85538 = p2_43483; ({ const Value t85539[] = {a2_43491, Value(0.42), Value(0.29), Value(0.0), TX(1687), Value(0.016)}; invoke(t85538, NM(137), SITE(54489), t85539, uint32_t(6)); }); });
}
(void)({ const Value t85540 = p2_43483; ({ const Value t85541[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4266), Value(0.022)}; invoke(t85540, NM(198), SITE(54490), t85541, uint32_t(3)); }); });
(void)({ const Value t85542 = p2_43483; ({ const Value t85543[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4266), Value(0.022)}; invoke(t85542, NM(198), SITE(54491), t85543, uint32_t(3)); }); });
}
}
return undefined;
}
// function 164943
Value w5797(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_43539 = c.fn->held_()[0]; const double L3_43538 = num(c.fn->held_()[1]);   
return ({ const Value t85730[] = {p3_43539, Value(L3_43538), TX(4219)}; call(G.spanner_1716, undefined, t85730, uint32_t(3)); });
}
// function 165006
Value w5815(const Call& c) { (void)c;     Value p3_43565 = c[0]; 
(void)({ const Value t85811 = p3_43565; ({ const Value t85812[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t85811, NM(330), SITE(54625), t85812, uint32_t(3)); }); });
for (Walk t85813(listed({Value(0.03), Value(0.37)})); t85813.next();) { Value a2_43566 = t85813.now();
(void)({ const Value t85814 = p3_43565; ({ const Value t85815[] = {listed({listed({a2_43566, Value(0.0)}), listed({a2_43566, Value(2.28)})}), TX(4348), Value(0.03)}; invoke(t85814, NM(270), SITE(54626), t85815, uint32_t(3)); }); });
}
{ double n3_43567 = 0.0;
for (; (n3_43567 < 8.0); (n3_43567 = (n3_43567 + 1.0))) {
(void)({ const Value t85817 = p3_43565; ({ const Value t85818[] = {Value(0.04), Value((0.2 + (n3_43567 * 0.27))), Value(0.32), Value(0.025), TX(1748)}; invoke(t85817, NM(152), SITE(54627), t85818, uint32_t(5)); }); });
} }
(void)({ const Value t85819 = p3_43565; ({ const Value t85820[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4304), Value(0.0)}; invoke(t85819, NM(152), SITE(54628), t85820, uint32_t(6)); }); });
(void)({ const Value t85821 = p3_43565; ({ const Value t85822[] = {TX(4349), Value(0.2), Value(1.045), Value(0.055), TX(4286)}; invoke(t85821, NM(147), SITE(54629), t85822, uint32_t(5)); }); });
return undefined;
}
// ditched 166454
Value f5985(Value c2_44071) { 
const Value t86873 = c2_44071; needObject(t86873); Value P15_44072 = get(t86873, NM(663), SITE(55291)); Value G17_44073 = get(t86873, NM(441), SITE(55292)); Value X_44074 = get(P15_44072, NM(7), SITE(55293)); double len2_44075 = 13.0;

return made(SHAPE(923), {Value(len2_44075), listed({Value(6.8)}), Value(function(w5987, "view", 1, {P15_44072}, 2)), listed({listed({Value(2.6), TX(2821), TX(4467)}), listed({Value(8.6), TX(3359), TX(4468)})}), listed({listed({Value(0.1), TX(4462), Value(0.0), Value(0.5), Value(len2_44075)}), listed({Value(1.0), TX(4469), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4463), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(1908), Value(0.0), Value(0.2), Value(len2_44075)})}), Value(function(w5988, "at", 1, {P15_44072, X_44074}, 0))});
}
Value w5985(const Call& c) { (void)c;  return Value(f5985(c[0])); }
// on52 166791
Value f6044(double n4_44348, bool one9_44327) { Globals& G = *now_; 
return (one9_44327 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t87396[] = {({ Value t87398 = G.STAR2_5464; element(t87398, double(i32(num(({ const Value t87397[] = {Value(n4_44348), Value(0.0), Value(4.0)}; call(G.clamp42_5456, undefined, t87397, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_5463, undefined, t87396, uint32_t(1)); }));
}
// drop2 166946
Value f6084(Value c2_44475, Value what_44476) { Globals& G = *now_; 
const Value t87628 = c2_44475; needObject(t87628); Value G17_44477 = get(t87628, NM(441), SITE(55751)); bool lift6_44478 = equal(get(c2_44475, NM(936), SITE(55752)), TX(2931)); double up6_44479 = (lift6_44478 ? 1.62 : 0.0); double F6_44480 = (lift6_44478 ? 0.0 : (-G.DEEP5_5207)); bool engine3_44481 = equal(what_44476, TX(1165)); Value X_44482 = (engine3_44481 ? get(G17_44477, NM(1972), SITE(55753)) : ({ const Value t87629[] = {get(G17_44477, NM(107), SITE(55754)), Value((num(get(G17_44477, NM(154), SITE(55755))) - 1.3)), add(get(G17_44477, NM(154), SITE(55756)), Value(1.3))}; call(G.clamp42_5456, undefined, t87629, uint32_t(3)); })); double y02_44483 = (up6_44479 + (engine3_44481 ? 0.22 : (num(get(G17_44477, NM(557), SITE(55757))) - 0.03))); double y12_44484 = (F6_44480 + (engine3_44481 ? 0.98 : 1.0)); Value mx_44485 = add(X_44482, Value((({ Value t87630 = (engine3_44481 ? X_44482 : get(G17_44477, NM(107), SITE(55758))); less(t87630, get(G17_44477, NM(154), SITE(55759)), 1); }) ? (-0.62) : 0.62))); double dir_44486 = Jsign((num(X_44482) - num(mx_44485))); double k_44487 = (engine3_44481 ? 0.5 : 1.0);
return made(SHAPE(885), {what_44476, listed({X_44482, Value((lift6_44478 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_44476, TX(2774)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_44475, NM(936), SITE(55760)), (equal(what_44476, TX(2774)) ? TX(2774) : (equal(what_44476, TX(1165)) ? (equal(get(c2_44475, NM(936), SITE(55761)), TX(2929)) ? TX(4551) : TX(1165)) : TX(2773)))})}), ({ Arr* t87631 = array(3); t87631->push(listed({Value(0.02), TX(3975)})); t87631->push(listed({Value(0.86), TX(3976), Value(0.0), Value(0.5), Value(1.85)})); spread(t87631, (engine3_44481 ? Value(array()) : listed({listed({Value(3.36), TX(227)}), listed({Value(3.8), TX(227)}), listed({Value(4.22), TX(3975)})}))); Value{t87631}; }), Value(function(w6085, "at", 1, {Value(engine3_44481), Value(y02_44483), Value(y12_44484), what_44476, c2_44475, mx_44485, Value(dir_44486), Value(F6_44480), X_44482, Value(up6_44479), Value(lift6_44478), G17_44477}, 0))});
}
// rollbar 167036
Value f6110(Value c2_44559) { 
const Value t87777 = c2_44559; needObject(t87777); Value G17_44560 = get(t87777, NM(441), SITE(55822)); Value door4_44561 = ({ const Value t87778 = get(G17_44560, NM(886), SITE(55823)); truthy(t87778) ? t87778 : listed({Value((num(get(G17_44560, NM(154), SITE(55824))) - 0.3)), add(get(G17_44560, NM(154), SITE(55825)), Value(0.5))}); }); double mx_44562 = (num(element(door4_44561, 0.0)) - 0.02); double wx_44563 = (mx_44562 + 0.7); double wy_44564 = 0.86; bool cage_44565 = equal(get(c2_44559, NM(1299), SITE(55826)), TX(3078));
return made(SHAPE(885), {TX(4559), listed({Value(wx_44563), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_44559, NM(936), SITE(55827)), TX(4559)})}), listed({listed({Value(0.5), TX(2181), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2181), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(3975)})}), Value(function(w6111, "at", 1, {c2_44559, Value(mx_44562), Value(wx_44563), Value(wy_44564), Value(cage_44565)}, 0))});
}
Value w6110(const Call& c) { (void)c;  return Value(f6110(c[0])); }
// function 169663
Value w6187(const Call& c) { (void)c;   const Value G17_44918 = c.fn->held_()[0]; const Value d_44916 = c.fn->held_()[1]; const Value t_44931 = c.fn->held_()[2];  Value p2_44940 = c[0]; 
return f6163(p2_44940, G17_44918, get(d_44916, NM(250), SITE(56309)), t_44931);
}
// byPlace 177687
Value f6288(Value list5_45348, Value more7_45349) { Globals& G = *now_; 
Value all6_45350 = Value(array()); Value l_45351 = ({ const Value t89282[] = {list5_45348}; call(G.inPlay_4620, undefined, t89282, uint32_t(1)); });
for (Walk t89283(({ Arr* t89284 = array(2); spread(t89284, list5_45348); spread(t89284, more7_45349); Value{t89284}; })); t89283.next();) { Value c2_45352 = t89283.now();
(void)({ const Value t89285 = c2_45352; put(all6_45350, get(c2_45352, NM(135), SITE(56948)), t89285); t89285; });
}
(void)({ Value t89287 = get(global(NM(2352), SITE(56949)), NM(2353), SITE(56950)); ({ const Value t89286 = Value(function(w6289, "", 0, {l_45351}, 2)); put(all6_45350, t89287, t89286); t89286; }); });
(void)({ const Value t89288 = Value(function(w6290, "", 1, {list5_45348}, 2)); set(all6_45350, NM(370), t89288, SITE(56951)); t89288; });
return all6_45350;
}
// frame4 180816
Value f6371(Value now4_45644) { Globals& G = *now_; 
(void)({ const Value t90898[] = {G.frame4_7389}; call(global(NM(2459), SITE(58795)), undefined, t90898, uint32_t(1)); });
if ((((num(now4_45644) - num(G.drawnAt_6199)) < 11.5) && less(now4_45644, G.drawnAt_6199, 3))) {
return undefined;
}
(void)(G.drawnAt_6199 = now4_45644);
if (truthy(({ const Value t90900 = G.sheet9_6094; !truthy(t90900) ? t90900 : Value(({ Value t90899 = G.laid2_6096; !equal(t90899, call(G.flatWay_6103, undefined, nullptr, uint32_t(0))); })); }))) {
(void)f6341(G.sheet9_6094, Value(true));
}
(void)({ const Value t90901 = G.report_207; ({ const Value t90902[] = {now4_45644}; invoke(t90901, NM(959), SITE(58796), t90902, uint32_t(1)); }); });
{ Finally fin_90903([&] {
(void)({ const Value t90904 = G.report_207; invoke(t90904, NM(971), SITE(58797), nullptr, uint32_t(0)); });
});
{
(void)f6372(now4_45644);
}
}
return undefined;
}
Value w6371(const Call& c) { (void)c;  return Value(f6371(c[0])); }
// send 180850
Value w6373(const Call& c) { Globals& G = *now_; (void)c;     Value k_45648 = c[0]; Value v_45649 = c[1]; 
return ({ const Value t91128 = G.host3_5878; ({ const Value t91129[] = {TX(2777), made(SHAPE(1090), {k_45648, v_45649})}; invoke(t91128, NM(2366), SITE(59059), t91129, uint32_t(2)); }); });
}
// k 976
Value f6525(Value d_46116) { 
return ({ const Value t92318 = get(d_46116, NM(1), SITE(60201)); ({ const Value t92319[] = {Value(function(w6526, "", 2, {d_46116}, 2))}; invoke(t92318, NM(16), SITE(60202), t92319, uint32_t(1)); }); });
}
Value w6525(const Call& c) { (void)c;  return Value(f6525(c[0])); }
// max 1220
Value w6563(const Call& c) { (void)c;     Value r_46332 = c[0]; 
return Value(((std::ceil(((num(r_46332) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// has9 4067
double f6760(Value k_47709, Value ch2_47700) { Globals& G = *now_; 
return (truthy(({ Value t95965; t95965 = ({ const Value t95966 = element(G.STAR_107, ch2_47700); if (t95966.none()) goto L95964; ({ const Value t95967[] = {k_47709}; invoke(t95966, NM(292), SITE(62395), t95967, uint32_t(1)); }); }); L95964: t95965; })) ? 1.0 : 0.0);
}
// weave 4252
Value w6784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_47839 = c[0]; Value t_47840 = c[1]; Value w_47841 = c[2]; Value h4_47842 = c[3]; Value t96150 = c[4]; if (t96150.undef()) t96150 = Value(4.0); Value k_47843 = t96150; 
Value x_47844 = get(self, NM(7), SITE(62522));
(void)({ const Value t96151 = x_47844; invoke(t96151, NM(31), SITE(62523), nullptr, uint32_t(0)); });
(void)({ const Value t96152 = x_47844; invoke(t96152, NM(305), SITE(62524), nullptr, uint32_t(0)); });
(void)({ const Value t96153 = self; ({ const Value t96154[] = {l_47839, t_47840, w_47841, h4_47842, TX(268)}; invoke(t96153, NM(229), SITE(62525), t96154, uint32_t(5)); }); });
{ double j_47845 = 0.0;
for (; less(Value((j_47845 * num(k_47843))), h4_47842, 0); (j_47845 = (j_47845 + 1.0))) {
{ double i_47846 = double(i32(j_47845) & i32(1.0));
for (; less(Value((i_47846 * num(k_47843))), w_47841, 0); (void)(i_47846 = (i_47846 + 2.0))) {
(void)({ const Value t96157 = self; ({ const Value t96158[] = {add(l_47839, Value((i_47846 * num(k_47843)))), add(t_47840, Value((j_47845 * num(k_47843)))), k_47843, k_47843, (truthy(double(i32(j_47845) & i32(2.0))) ? TX(5781) : TX(5820))}; invoke(t96157, NM(229), SITE(62526), t96158, uint32_t(5)); }); });
} }
} }
(void)({ const Value t96159 = x_47844; invoke(t96159, NM(38), SITE(62527), nullptr, uint32_t(0)); });
return undefined;
}
// live 5624
Value w6909(const Call& c) { Globals& G = *now_; (void)c;     Value p_48515 = c[0]; Value S37_48516 = c[1]; Value D10_48517 = c[2]; Value v_48518 = c[3]; 
Value s2_48519 = ({ const Value t98248 = Value(toStr(get(v_48518, NM(927), SITE(63843)))); ({ const Value t98249[] = {Value(3.0), TX(10)}; invoke(t98248, NM(1015), SITE(63844), t98249, uint32_t(2)); }); });
if (truthy(get(p_48515, NM(341), SITE(63845)))) {
(void)({ const Value t98250 = p_48515; ({ const Value t98251[] = {Value((-35.4)), Value(14.6), Value(15.8), Value(17.8), TX(6070)}; invoke(t98250, NM(229), SITE(63846), t98251, uint32_t(5)); }); });
}
(void)({ const Value t98252 = p_48515; ({ const Value t98253[] = {get(v_48518, NM(35), SITE(63847)), Value((-27.5)), Value(23.5), Value(13.0), (truthy(get(p_48515, NM(341), SITE(63850))) ? ({ const Value t98254 = v_48518; ({ const Value t98255[] = {TX(6160), TX(6169)}; invoke(t98254, NM(254), SITE(63848), t98255, uint32_t(2)); }); }) : ({ const Value t98256 = v_48518; ({ const Value t98257[] = {TX(6170), TX(6171)}; invoke(t98256, NM(254), SITE(63849), t98257, uint32_t(2)); }); })), ({ Obj* t98258 = object(2); copyInto(t98258, G.SANS_130); t98258->put(NM(2510), Value(14.0)); Value{t98258}; })}; invoke(t98252, NM(2557), SITE(63851), t98253, uint32_t(6)); }); });
(void)({ const Value t98259 = p_48515; ({ const Value t98260[] = {(truthy(get(p_48515, NM(2158), SITE(63852))) ? TX(2) : s2_48519), Value(11.5), Value(23.5), Value(13.0), TX(6160), ({ Obj* t98261 = object(3); copyInto(t98261, G.SANS_130); t98261->put(NM(318), Value(0.42)); t98261->put(NM(2510), Value(39.0)); Value{t98261}; })}; invoke(t98259, NM(2557), SITE(63853), t98260, uint32_t(6)); }); });
(void)({ const Value t98262 = p_48515; ({ const Value t98263[] = {get(v_48518, NM(2566), SITE(63854)), Value(9.0), Value(39.0), Value(6.4), TX(6165), made(SHAPE(1158), {Value(1.0), Value(40.0)})}; invoke(t98262, NM(37), SITE(63855), t98263, uint32_t(6)); }); });
(void)({ const Value t98264 = p_48515; ({ const Value t98265[] = {Value(0.0), Value(0.0), ({ const Value t98266 = p_48515; ({ const Value t98267[] = {S37_48516, get(v_48518, NM(0), SITE(63856))}; invoke(t98266, NM(1411), SITE(63857), t98267, uint32_t(2)); }); }), TX(990), Value(78.0), Value(3.8), TX(6172), Value(12.0)}; invoke(t98264, NM(579), SITE(63858), t98265, uint32_t(8)); }); });
(void)({ const Value t98268 = p_48515; ({ const Value t98269[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t98270 = p_48515; ({ const Value t98271[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t98270, NM(1077), SITE(63859), t98271, uint32_t(3)); }); })}; invoke(t98268, NM(246), SITE(63860), t98269, uint32_t(4)); }); });
return undefined;
}
// q2 5788
Value w6931(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_48593 = c.fn->held_()[0];  Value i_48599 = c[0]; Value f3_48600 = c[1]; 
return ({ const Value t98490 = p_48593; ({ Arr* t98491 = array(5); spread(t98491, element(get(self, NM(215), SITE(64015)), i_48599)); t98491->push(Value((-120.0))); t98491->push(Value(120.0)); t98491->push(f3_48600); t98491->push(TX(5668)); const Value t98491r = invoke(t98490, NM(2563), SITE(64016), t98491->a, uint32_t(t98491->n)); keep(t98491); t98491r; }); });
}
// pos 6226
Value w6984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_48800 = c[0]; Value r_48801 = c[1]; 
return listed({({ const Value t99116 = self; ({ const Value t99117[] = {({ const Value t99118[] = {Value((num(r_48801) / num(get(S37_48800, NM(303), SITE(64424)))))}; call(G.clamp2_100, undefined, t99118, uint32_t(1)); })}; invoke(t99116, NM(108), SITE(64425), t99117, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// units 7531
Value w7129(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t100559 = get(self, NM(878), SITE(65801)); equal(t100559, ({ Value t100558 = get(G.U_21, NM(140), SITE(65802)); add(t100558, get(self, NM(208), SITE(65803))); })); })) {
return undefined;
}
(void)({ const Value t100561 = ({ Value t100560 = get(G.U_21, NM(140), SITE(65804)); add(t100560, get(self, NM(208), SITE(65805))); }); set(self, NM(878), t100561, SITE(65806)); t100561; });
bool mi_49455 = less(get(G.U_21, NM(158), SITE(65807)), Value(1.0), 0);
for (Walk t100562(get(self, NM(186), SITE(65808))); t100562.next();) { Value c2_49457 = t100562.now();
if (equal(get(c2_49457, NM(158), SITE(65809)), TX(5149))) {
{
const Value t100563 = listOf(get(c2_49457, NM(2601), SITE(65810))); Value a2_49458 = element(t100563, 0.0); Value b_49459 = element(t100563, 1.0); Value d_49460 = element(t100563, 2.0); Value e_49461 = element(t100563, 3.0);
(void)({ const Value t100564 = global(NM(50), SITE(65811)); ({ const Value t100565[] = {c2_49457, made(SHAPE(1242), {(mi_49455 ? d_49460 : a2_49458), (mi_49455 ? e_49461 : b_49459), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_49455 ? (equal(e_49461, Value(10.0)) ? 2.0 : 4.0) : (equal(b_49459, Value(40.0)) ? 4.0 : (truthy(get(c2_49457, NM(2605), SITE(65812))) ? 2.0 : 4.0))))})}; invoke(t100564, NM(443), SITE(65813), t100565, uint32_t(2)); }); });
}
}
}
Value s2_49456 = ({ const Value t100566 = get(self, NM(186), SITE(65814)); ({ const Value t100567[] = {Value(function(w7130, "", 1, {}, 2))}; invoke(t100566, NM(370), SITE(65815), t100567, uint32_t(1)); }); });
(void)({ const double t100568 = (mi_49455 ? 220.0 : 350.0); set(self, NM(630), Value(t100568), SITE(65816)); t100568; });
if (truthy(s2_49456)) {
(void)({ const Value t100569 = get(s2_49456, NM(654), SITE(65817)); set(self, NM(630), t100569, SITE(65818)); t100569; });
}
return undefined;
}
// function 8345
Value w7230(const Call& c) { (void)c;   const Value v_49889 = c.fn->held_()[0];  const Value t101801 = listOf(c[0]); Value w_49893 = element(t101801, 0.0); Value g_49894 = element(t101801, 1.0); Value i_49895 = c[1]; 
return listed({w_49893, element(v_49889, i_49895), g_49894});
}
// edges 9089
Value w7302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50352 = c[0]; 
Value e_50353 = get(self, NM(202), SITE(67719));
if (less(e_50353, Value(0.02), 0)) {
return undefined;
}
const Value t102742 = K_50352; needObject(t102742); Value c2_50354 = get(t102742, NM(154), SITE(67720)); Value f3_50355 = get(t102742, NM(196), SITE(67721)); Value dz_50356 = get(t102742, NM(300), SITE(67722)); Value PX_50357 = get(t102742, NM(311), SITE(67723)); Value world_50358 = get(t102742, NM(144), SITE(67724)); Value s2_50359 = get(t102742, NM(77), SITE(67725)); Value L3_50360 = get(t102742, NM(186), SITE(67726)); Value css12_50361 = get(t102742, NM(248), SITE(67727)); Value mixc17_50362 = get(t102742, NM(249), SITE(67728)); Value bot_50363 = get(t102742, NM(309), SITE(67729)); Value box10_50364 = get(t102742, NM(107), SITE(67730)); Value right_50365 = get(t102742, NM(315), SITE(67731)); Value yh_50366 = get(t102742, NM(642), SITE(67732)); double w_50367 = (num(right_50365) - num(get(box10_50364, NM(7), SITE(67733)))); double B13_50368 = Jmin(110.0, (w_50367 * 0.2)); Value leaf4_50369 = (truthy(get(get(K_50352, NM(145), SITE(67742)), NM(471), SITE(67743))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t102743[] = {({ const Value t102744 = L3_50360; ({ const Value t102745[] = {({ const Value t102746 = K_50352; ({ const Value t102747[] = {({ const Value t102751 = ({ const Value t102748 = K_50352; ({ const Value t102749[] = {get(({ Value t102750 = get(K_50352, NM(389), SITE(67734)); element(t102750, get(get(K_50352, NM(145), SITE(67735)), NM(393), SITE(67736))); }), NM(1433), SITE(67737))}; invoke(t102748, NM(966), SITE(67738), t102749, uint32_t(1)); }); }); truthy(t102751) ? t102751 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t102746, NM(365), SITE(67739), t102747, uint32_t(1)); }); })}; invoke(t102744, NM(282), SITE(67740), t102745, uint32_t(1)); }); }), get(L3_50360, NM(78), SITE(67741)), Value(0.2)}; call(mixc17_50362, undefined, t102743, uint32_t(3)); })); double sm_50370 = (std::fabs(num(get(K_50352, NM(182), SITE(67744)))) * 0.06);
for (Walk t102752(listed({Value(0.0), Value(1.0)})); t102752.next();) { Value sd_50371 = t102752.now();
{
Value x02_50372 = (truthy(sd_50371) ? right_50365 : get(box10_50364, NM(7), SITE(67745))); Value x12_50373 = (truthy(sd_50371) ? Value((num(right_50365) - B13_50368)) : add(get(box10_50364, NM(7), SITE(67746)), Value(B13_50368)));
for (Walk t102753(listed({Value(0.0), Value(1.0)})); t102753.next();) { Value pass2_50374 = t102753.now();
{
Value g_50375 = ({ const Value t102754 = c2_50354; ({ const Value t102755[] = {x02_50372, Value(0.0), x12_50373, Value(0.0)}; invoke(t102754, NM(280), SITE(67747), t102755, uint32_t(4)); }); }); Value col_50376 = (truthy(pass2_50374) ? ({ const Value t102756[] = {leaf4_50369, G.WHITE_263, Value(((0.22 * num(get(L3_50360, NM(278), SITE(67748)))) + 0.06))}; call(mixc17_50362, undefined, t102756, uint32_t(3)); }) : ({ const Value t102757[] = {leaf4_50369, G.BLACK_262, Value(0.6)}; call(mixc17_50362, undefined, t102757, uint32_t(3)); }));
(void)({ const Value t102758 = g_50375; ({ const Value t102759[] = {Value(0.0), ({ const Value t102760[] = {col_50376, Value((0.34 * num(e_50353)))}; call(css12_50361, undefined, t102760, uint32_t(2)); })}; invoke(t102758, NM(43), SITE(67749), t102759, uint32_t(2)); }); });
(void)({ const Value t102761 = g_50375; ({ const Value t102762[] = {Value(1.0), ({ const Value t102763[] = {col_50376, Value(0.0)}; call(css12_50361, undefined, t102763, uint32_t(2)); })}; invoke(t102761, NM(43), SITE(67750), t102762, uint32_t(2)); }); });
(void)({ const Value t102764 = g_50375; set(c2_50354, NM(173), t102764, SITE(67751)); t102764; });
(void)({ const double t102765 = (truthy(pass2_50374) ? 1.2 : 2.0); set(c2_50354, NM(177), Value(t102765), SITE(67752)); t102765; });
(void)({ const Value t102766 = c2_50354; invoke(t102766, NM(174), SITE(67753), nullptr, uint32_t(0)); });
{ Value n3_50377 = pass2_50374;
for (; less(n3_50377, Value(22.0), 0); (void)(n3_50377 = add(n3_50377, Value(2.0)))) {
{
Value y_50378 = ({ const Value t102768[] = {add(yh_50366, Value(10.0)), bot_50363, Value(({ double t102770 = (num(add(n3_50377, Value(0.5))) / 22.0); (t102770 + (0.02 * num(({ const Value t102769[] = {Value(5.0), n3_50377}; call(G.hash_228, undefined, t102769, uint32_t(2)); })))); }))}; call(G.mix3_225, undefined, t102768, uint32_t(3)); }); double z_50379 = Jmax(9.0, (({ double t102771 = (4.6 * num(f3_50355)); (t102771 / (num(y_50378) - num(yh_50366))); }) - num(dz_50356))); double m3_50380 = (num(f3_50355) / num(add(Value(z_50379), dz_50356))); double gap3_50381 = (7.0 + (sm_50370 * 1.6)); double i0_50382 = (std::floor((num(add(s2_50359, Value((truthy(sd_50371) ? ((num(x12_50373) - num(({ const Value t102772[] = {s2_50359, Value(z_50379)}; call(PX_50357, undefined, t102772, uint32_t(2)); }))) / m3_50380) : ((num(x02_50372) - num(({ const Value t102773[] = {s2_50359, Value(z_50379)}; call(PX_50357, undefined, t102773, uint32_t(2)); }))) / m3_50380))))) / gap3_50381)) - 1.0);
{ double i_50383 = i0_50382;
for (; (i_50383 <= ((i0_50382 + std::ceil(((B13_50368 / m3_50380) / gap3_50381))) + 2.0)); (i_50383 = (i_50383 + 1.0))) {
{
Value r_50384 = ({ const Value t102775[] = {get(world_50358, NM(131), SITE(67754)), add(Value(1560.0), n3_50377), Value(i_50383)}; call(G.hash_228, undefined, t102775, uint32_t(3)); });
if (less(r_50384, Value(0.7), 1)) {
continue;
}
double X_50385 = (({ double t102776 = i_50383; (t102776 + (num(r_50384) / 0.7)); }) * gap3_50381); Value a2_50386 = ({ const Value t102777[] = {Value(X_50385), Value(z_50379)}; call(PX_50357, undefined, t102777, uint32_t(2)); }); Value b_50387 = add(a2_50386, Value(((1.5 + (sm_50370 * (0.5 + (0.7 * num(({ const Value t102778[] = {get(world_50358, NM(131), SITE(67755)), Value((1561.0 + (30.0 * num(n3_50377)))), Value(i_50383)}; call(G.hash_228, undefined, t102778, uint32_t(3)); })))))) * m3_50380))); double d_50388 = ({ Value t102783 = ({ const Value t102779 = world_50358; ({ const Value t102780[] = {Value(X_50385)}; invoke(t102779, NM(40), SITE(67756), t102780, uint32_t(1)); }); }); (num(t102783) - num(({ const Value t102781 = world_50358; ({ const Value t102782[] = {s2_50359}; invoke(t102781, NM(40), SITE(67757), t102782, uint32_t(1)); }); }))); }); double yy_50389 = (num(y_50378) - (d_50388 * m3_50380));
if (less(Value(yy_50389), add(yh_50366, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t102784 = c2_50354; ({ const Value t102785[] = {({ const Value t102786[] = {a2_50386, Value(Jmin(num(x02_50372), num(x12_50373))), Value(Jmax(num(x02_50372), num(x12_50373)))}; call(G.clamp4_224, undefined, t102786, uint32_t(3)); }), Value(yy_50389)}; invoke(t102784, NM(181), SITE(67758), t102785, uint32_t(2)); }); });
(void)({ const Value t102787 = c2_50354; ({ const Value t102788[] = {({ const Value t102789[] = {b_50387, Value(Jmin(num(x02_50372), num(x12_50373))), Value(Jmax(num(x02_50372), num(x12_50373)))}; call(G.clamp4_224, undefined, t102789, uint32_t(3)); }), Value(yy_50389)}; invoke(t102787, NM(180), SITE(67759), t102788, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t102790 = c2_50354; invoke(t102790, NM(178), SITE(67760), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// constructor 11410
Value w7438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_50831 = c[0]; 
(void)({ const Value t103386 = w_50831; set(self, NM(4), t103386, SITE(68182)); t103386; });
(void)({ const Value t103387 = construct(global(NM(412), SITE(68183)), nullptr, uint32_t(0)); set(self, NM(1635), t103387, SITE(68184)); t103387; });
(void)({ const Value t103390 = ({ const Value t103389 = ({ Value t103388 = G.WATERS_474; element(t103388, get(get(w_50831, NM(78), SITE(68185)), NM(49), SITE(68186))); }); truthy(t103389) ? t103389 : Value(object()); }); set(self, NM(986), t103390, SITE(68187)); t103390; });
return self;
}
// function 12225
Value w7510(const Call& c) { (void)c;     Value q2_51303 = c[0]; 
return element(q2_51303, 1.0);
}
// cross 12451
Value w7521(const Call& c) { (void)c;     Value P15_51366 = c[0]; Value a2_51367 = c[1]; Value b_51368 = c[2]; Value t104619 = c[3]; if (t104619.undef()) t104619 = Value(2.6); Value h4_51369 = t104619; 
return ({ const Value t104620 = P15_51366; ({ const Value t104621[] = {listed({listed({listed({a2_51367, Value((num(b_51368) - 0.4))}), listed({a2_51367, add(b_51368, h4_51369)})}), listed({listed({Value((num(a2_51367) - (num(h4_51369) * 0.3))), add(b_51368, Value((num(h4_51369) * 0.64)))}), listed({add(a2_51367, Value((num(h4_51369) * 0.3))), add(b_51368, Value((num(h4_51369) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P15_51366, NM(250), SITE(69094))))))}; invoke(t104620, NM(261), SITE(69095), t104621, uint32_t(3)); }); });
}
// zu 13081
Value f7591(Value u_51694, double z0_51667, Value B13_51666) { Globals& G = *now_; 
return ({ const Value t105549[] = {Value(z0_51667), B13_51666, u_51694}; call(G.mix3_225, undefined, t105549, uint32_t(3)); });
}
// thick 13494
Value w7627(const Call& c) { Globals& G = *now_; (void)c;     Value x_51885 = c[0]; 
return ({ const Value t106027[] = {Value(1.0), Value(0.3), ({ const Value t106028[] = {Value(((std::fabs(num(x_51885)) - 2.2) / 13.3)), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t106028, uint32_t(3)); })}; call(G.mix3_225, undefined, t106027, uint32_t(3)); });
}
// function 13573
Value w7657(const Call& c) { (void)c;   const Value c2_51936 = c.fn->held_()[0]; const Value B13_51925 = c.fn->held_()[1];  const Value t106180 = listOf(c[0]); Value x_51957 = element(t106180, 0.0); Value y2_51958 = element(t106180, 1.0); Value n3_51959 = c[1]; 
return ({ const Value t106181 = c2_51936; const Value t106182 = element(t106181, (truthy(n3_51959) ? TX(106) : TX(107))); ({ const Value t106183[] = {({ const Value t106184 = B13_51925; ({ const Value t106185[] = {x_51957}; invoke(t106184, NM(108), SITE(70052), t106185, uint32_t(1)); }); }), ({ const Value t106186 = B13_51925; ({ const Value t106187[] = {y2_51958}; invoke(t106186, NM(256), SITE(70053), t106187, uint32_t(1)); }); })}; call(t106182, t106181, t106183, uint32_t(2)); }); });
}
// roof 13751
Value w7680(const Call& c) { Globals& G = *now_; (void)c;     Value K_52087 = c[0]; Value i_52088 = c[1]; Value B13_52089 = c[2]; Value T5_52090 = c[3]; Value box10_52091 = c[4]; 
Value F6_52092 = ({ const Value t106573[] = {Value(22.0)}; call(box10_52091, undefined, t106573, uint32_t(1)); }); Value P15_52093 = get(T5_52090, NM(663), SITE(70289)); double y_52094 = 4.55; double w_52095 = 6.4;
(void)({ const Value t106574[] = {K_52087, B13_52089, F6_52092, T5_52090, Value(w_52095), Value(y_52094), Value(y_52094), listed({Value(168.0), Value(172.0), Value(170.0)})}; call(G.under2_632, undefined, t106574, uint32_t(8)); });
(void)({ const Value t106575 = B13_52089; ({ const Value t106576[] = {Value((-w_52095)), Value(y_52094), Value((2.0 * w_52095)), Value(0.42), ({ const Value t106577[] = {G.SHEET_625}; call(P15_52093, undefined, t106577, uint32_t(1)); })}; invoke(t106575, NM(229), SITE(70290), t106576, uint32_t(5)); }); });
(void)({ const Value t106578 = B13_52089; ({ const Value t106579[] = {Value((-w_52095)), Value((y_52094 + 0.13)), Value((2.0 * w_52095)), Value(0.16), ({ const Value t106580[] = {G.BARN_584}; call(P15_52093, undefined, t106580, uint32_t(1)); }), Value(false)}; invoke(t106578, NM(229), SITE(70291), t106579, uint32_t(6)); }); });
(void)({ const Value t106581[] = {K_52087, B13_52089, T5_52090, Value((-6.0)), Value((y_52094 + 0.3)), Value(5.4), Value(0.84)}; call(G.shine_631, undefined, t106581, uint32_t(7)); });
(void)({ const Value t106582 = B13_52089; ({ const Value t106583[] = {TX(127), Value((-3.3)), Value((y_52094 + 0.5)), Value(0.58), ({ const Value t106584 = K_52087; ({ const Value t106585[] = {(less(get(get(K_52087, NM(186), SITE(70292)), NM(218), SITE(70293)), Value(0.3), 1) ? G.BARN_584 : ({ const Value t106586[] = {G.BARN_584}; call(P15_52093, undefined, t106586, uint32_t(1)); }))}; invoke(t106584, NM(248), SITE(70294), t106585, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t106582, NM(37), SITE(70295), t106583, uint32_t(7)); }); });
return undefined;
}
// refuge 14308
Value w7729(const Call& c) { Globals& G = *now_; (void)c;     Value K_52322 = c[0]; Value i_52323 = c[1]; Value T5_52324 = c[2]; 
const Value t107194 = K_52322; needObject(t107194); Value c2_52325 = get(t107194, NM(154), SITE(70688)); const Value t107195 = T5_52324; needObject(t107195); Value m3_52326 = get(t107195, NM(250), SITE(70689)); Value X_52327 = get(t107195, NM(108), SITE(70690)); Value y_52328 = get(t107195, NM(8), SITE(70691)); Value mat5_52329 = get(t107195, NM(255), SITE(70692)); double w_52330 = 17.0;
(void)({ const Value t107196 = get(T5_52324, NM(48), SITE(70693)); set(c2_52325, NM(173), t107196, SITE(70694)); t107196; });
(void)({ const double t107197 = 0.8; set(c2_52325, NM(177), Value(t107197), SITE(70695)); t107197; });

(void)({ Value t107199 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_52330), Value(0.0)}), listed({Value((w_52330 + 4.0)), Value((-4.0))})}); f7730(t107199, ({ const Value t107198[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_52329, undefined, t107198, uint32_t(1)); }), c2_52325, X_52327, m3_52326, y_52328); });
(void)({ Value t107201 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_52330), Value(7.5)}), listed({Value(w_52330), Value(0.0)})}); f7730(t107201, ({ const Value t107200[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_52329, undefined, t107200, uint32_t(1)); }), c2_52325, X_52327, m3_52326, y_52328); });
(void)({ Value t107204 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_52330 - 2.0)), Value(11.5)}), listed({Value((w_52330 + 1.0)), Value(7.3)})}); f7730(t107204, (less(get(K_52322, NM(347), SITE(70696)), Value(0.3), 1) ? ({ const Value t107202[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_52329, undefined, t107202, uint32_t(1)); }) : ({ const Value t107203[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_52329, undefined, t107203, uint32_t(1)); })), c2_52325, X_52327, m3_52326, y_52328); });
{ double f3_52337 = 0.0;
for (; (f3_52337 < 2.0); (f3_52337 = (f3_52337 + 1.0))) {
{ double e_52338 = 0.0;
for (; (e_52338 < 6.0); (e_52338 = (e_52338 + 1.0))) {
{
(void)({ const Value t107218 = ({ const Value t107207 = K_52322; ({ const Value t107208[] = {({ const Value t107209[] = {K_52322, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t107210 = get(K_52322, NM(186), SITE(70697)); ({ const Value t107211[] = {({ const Value t107212 = T5_52324; ({ const Value t107213[] = {Value(4.0), Value(({ double t107214 = (e_52338 * 2.0); (t107214 + f3_52337); }))}; invoke(t107212, NM(152), SITE(70698), t107213, uint32_t(2)); }); }), ({ const Value t107215 = T5_52324; ({ const Value t107216[] = {Value(14.0), Value(({ double t107217 = (e_52338 * 2.0); (t107217 + f3_52337); }))}; invoke(t107215, NM(152), SITE(70699), t107216, uint32_t(2)); }); })}; invoke(t107210, NM(284), SITE(70700), t107211, uint32_t(2)); }); }))))}; call(G.lamp_646, undefined, t107209, uint32_t(3)); })}; invoke(t107207, NM(248), SITE(70701), t107208, uint32_t(1)); }); }); set(c2_52325, NM(25), t107218, SITE(70702)); t107218; });
(void)({ const Value t107219 = c2_52325; ({ const Value t107220[] = {add(X_52327, Value(((1.4 + (e_52338 * 2.7)) * num(m3_52326)))), Value((num(y_52328) - ((2.6 + (f3_52337 * 3.2)) * num(m3_52326)))), Value(Jmax(1.0, (1.1 * num(m3_52326)))), Value(Jmax(1.0, (1.3 * num(m3_52326))))}; invoke(t107219, NM(44), SITE(70703), t107220, uint32_t(4)); }); });
if (less(m3_52326, Value(1.0), 1)) {
{
(void)({ const Value t107222 = ({ const Value t107221[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_52329, undefined, t107221, uint32_t(1)); }); set(c2_52325, NM(25), t107222, SITE(70704)); t107222; });
(void)({ const Value t107223 = c2_52325; ({ const Value t107224[] = {add(X_52327, Value(((0.9 + (e_52338 * 2.7)) * num(m3_52326)))), Value((num(y_52328) - ((2.6 + (f3_52337 * 3.2)) * num(m3_52326)))), Value((0.45 * num(m3_52326))), Value((1.3 * num(m3_52326)))}; invoke(t107223, NM(44), SITE(70705), t107224, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t107226 = ({ const Value t107225[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_52329, undefined, t107225, uint32_t(1)); }); set(c2_52325, NM(25), t107226, SITE(70706)); t107226; });
if (less(m3_52326, Value(0.7), 1)) {
(void)({ const Value t107227 = c2_52325; ({ const Value t107228[] = {add(X_52327, Value((7.9 * num(m3_52326)))), Value((num(y_52328) - (2.3 * num(m3_52326)))), Value((1.3 * num(m3_52326))), Value((2.3 * num(m3_52326)))}; invoke(t107227, NM(44), SITE(70707), t107228, uint32_t(4)); }); });
}
(void)({ Value t107229 = add(X_52327, Value(((w_52330 + 2.5) * num(m3_52326)))); f238(K_52322, t107229, y_52328, Value(Jmax(num(m3_52326), 0.8)), 8.0, get(i_52323, NM(131), SITE(70708))); });
return undefined;
}
// function 14517
Value w7753(const Call& c) { (void)c;     Value p_52485 = c[0]; 
return element(p_52485, 0.0);
}
// function 14521
Value w7756(const Call& c) { (void)c;   const Value c2_52472 = c.fn->held_()[0];  Value p_52490 = c[0]; 
return ({ const Value t107661 = c2_52472; ({ const Value t107662[] = {({ Value t107663 = element(p_52490, 0.0); add(t107663, Value((num(element(p_52490, 2.0)) / 2.0))); }), element(p_52490, 1.0)}; invoke(t107661, NM(180), SITE(71014), t107662, uint32_t(2)); }); });
}
// function 16100
Value w7838(const Call& c) { (void)c;     const Value t109738 = listOf(c[0]); Value x_53140 = element(t109738, 0.0); Value y_53141 = element(t109738, 1.0); 
return listed({add(x_53140, Value(0.7)), Value((num(y_53141) - 2.2))});
}
// function 17025
Value w7894(const Call& c) { Globals& G = *now_; (void)c;     Value K_53658 = c[0]; Value i_53659 = c[1]; Value T5_53660 = c[2]; 
if (less(({ const Value t111369 = get(K_53658, NM(78), SITE(73522)); ({ const Value t111370[] = {get(i_53659, NM(77), SITE(73523)), get(i_53659, NM(133), SITE(73524))}; invoke(t111369, NM(53), SITE(73525), t111370, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P15_53661 = f128(K_53658, T5_53660, made(SHAPE(844), {({ const Value t111371 = K_53658; ({ const Value t111372[] = {Value(0.8), get(T5_53660, NM(250), SITE(73526))}; invoke(t111371, NM(30), SITE(73527), t111372, uint32_t(2)); }); })})); Value w_53662 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on13_53663 = ({ const Value t111373 = get(K_53658, NM(186), SITE(73528)); ({ const Value t111374[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t111373, NM(126), SITE(73529), t111374, uint32_t(4)); }); });
(void)({ const Value t111375 = P15_53661; ({ const Value t111376[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t111375, NM(107), SITE(73530), t111376, uint32_t(5)); }); });
(void)({ const Value t111377 = P15_53661; ({ const Value t111378[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t111377, NM(107), SITE(73531), t111378, uint32_t(5)); }); });
(void)({ const Value t111379 = P15_53661; ({ const Value t111380[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t111379, NM(107), SITE(73532), t111380, uint32_t(5)); }); });
(void)({ const Value t111381 = P15_53661; ({ const Value t111382[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_53662, Value(5.4)}; invoke(t111381, NM(270), SITE(73533), t111382, uint32_t(6)); }); });
(void)({ const Value t111383 = P15_53661; ({ const Value t111384[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t111383, NM(107), SITE(73534), t111384, uint32_t(5)); }); });
(void)({ const Value t111385 = P15_53661; ({ const Value t111386[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t111387 = K_53658; ({ const Value t111388[] = {({ const Value t111389 = K_53658; ({ const Value t111390[] = {({ const Value t111391 = get(K_53658, NM(186), SITE(73535)); ({ const Value t111392[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t111391, NM(282), SITE(73536), t111392, uint32_t(1)); }); }), G.WARM4_422, on13_53663}; invoke(t111389, NM(249), SITE(73537), t111390, uint32_t(3)); }); })}; invoke(t111387, NM(248), SITE(73538), t111388, uint32_t(1)); }); })}; invoke(t111385, NM(107), SITE(73539), t111386, uint32_t(5)); }); });
(void)({ const Value t111393 = P15_53661; ({ const Value t111394[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t111393, NM(260), SITE(73540), t111394, uint32_t(2)); }); });
(void)({ const Value t111395 = P15_53661; ({ const Value t111396[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_426, Value(1.0)}; invoke(t111395, NM(90), SITE(73541), t111396, uint32_t(8)); }); });
(void)({ const Value t111397 = P15_53661; ({ const Value t111398[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_53659, NM(131), SITE(73542))}; invoke(t111397, NM(269), SITE(73543), t111398, uint32_t(9)); }); });
if (less(on13_53663, Value(0.02), 1)) {
{
Value a2_53664 = ({ double t111400 = (({ Value t111399 = get(K_53658, NM(148), SITE(73544)); (num(t111399) * G.TAU7_420); }) / 12.0); add(Value(t111400), get(i_53659, NM(131), SITE(73545))); });
for (Walk t111401(listed({Value(0.0), Value(M_PI)})); t111401.next();) { Value q2_53665 = t111401.now();
{
double u_53666 = std::cos(num(add(a2_53664, q2_53665))); double len2_53667 = ((150.0 * std::fabs(u_53666)) + 6.0); Value x_53668 = ({ const Value t111402 = P15_53661; ({ const Value t111403[] = {Value(7.7)}; invoke(t111402, NM(108), SITE(73546), t111403, uint32_t(1)); }); }); Value y_53669 = ({ const Value t111404 = P15_53661; ({ const Value t111405[] = {Value(29.4)}; invoke(t111404, NM(256), SITE(73547), t111405, uint32_t(1)); }); }); Value g_53670 = ({ const Value t111406 = get(K_53658, NM(154), SITE(73548)); ({ const Value t111407[] = {x_53668, Value(0.0), add(x_53668, Value((Jsign(u_53666) * len2_53667))), Value(0.0)}; invoke(t111406, NM(280), SITE(73549), t111407, uint32_t(4)); }); });
(void)({ const Value t111408 = g_53670; ({ const Value t111409[] = {Value(0.0), ({ const Value t111410 = K_53658; ({ const Value t111411[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on13_53663)))}; invoke(t111410, NM(248), SITE(73550), t111411, uint32_t(2)); }); })}; invoke(t111408, NM(43), SITE(73551), t111409, uint32_t(2)); }); });
(void)({ const Value t111412 = g_53670; ({ const Value t111413[] = {Value(1.0), ({ const Value t111414 = K_53658; ({ const Value t111415[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t111414, NM(248), SITE(73552), t111415, uint32_t(2)); }); })}; invoke(t111412, NM(43), SITE(73553), t111413, uint32_t(2)); }); });
(void)({ const Value t111416 = g_53670; set(get(K_53658, NM(154), SITE(73554)), NM(25), t111416, SITE(73555)); t111416; });
(void)({ const Value t111417 = get(K_53658, NM(154), SITE(73556)); invoke(t111417, NM(174), SITE(73557), nullptr, uint32_t(0)); });
(void)({ const Value t111418 = get(K_53658, NM(154), SITE(73558)); ({ const Value t111419[] = {x_53668, y_53669}; invoke(t111418, NM(181), SITE(73559), t111419, uint32_t(2)); }); });
(void)({ const Value t111420 = get(K_53658, NM(154), SITE(73560)); ({ const Value t111421[] = {add(x_53668, Value((Jsign(u_53666) * len2_53667))), Value((num(y_53669) - 5.0))}; invoke(t111420, NM(180), SITE(73561), t111421, uint32_t(2)); }); });
(void)({ const Value t111422 = get(K_53658, NM(154), SITE(73562)); ({ const Value t111423[] = {add(x_53668, Value((Jsign(u_53666) * len2_53667))), add(y_53669, Value(5.0))}; invoke(t111422, NM(180), SITE(73563), t111423, uint32_t(2)); }); });
(void)({ const Value t111424 = get(K_53658, NM(154), SITE(73564)); invoke(t111424, NM(176), SITE(73565), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t111425 = P15_53661; ({ const Value t111426[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t111425, NM(274), SITE(73566), t111426, uint32_t(6)); }); });
}
}
return undefined;
}
// dot3 17342
Value f7930(double n3_53903, Value col_53904, double r_53905, double al_53906, Value c2_53871, Value l_53869, Value T5_53870, Value m3_53875, Value css12_53872, Value mixc17_53873, Value K_53868, Value L3_53874) { Globals& G = *now_; 
if ((al_53906 < 0.02)) {
return undefined;
}
(void)({ const Value t112019 = c2_53871; invoke(t112019, NM(174), SITE(73864), nullptr, uint32_t(0)); });
for (Walk t112020(l_53869); t112020.next();) { Value p_53907 = t112020.now();
{ double e_53908 = 0.0;
for (; (e_53908 < n3_53903); (e_53908 = (e_53908 + 1.0))) {
{
double u_53909 = ({ Value t112024 = ({ const Value t112022[] = {Value(({ double t112023 = (num(get(p_53907, NM(135), SITE(73865))) * 31.0); (t112023 + e_53908); })), get(T5_53870, NM(251), SITE(73866)), Value(2.0)}; call(G.hash_228, undefined, t112022, uint32_t(3)); }); (num(t112024) * G.TAU7_420); }); double v_53910 = ((std::sqrt(num(({ const Value t112025[] = {Value(({ double t112026 = (num(get(p_53907, NM(135), SITE(73867))) * 31.0); (t112026 + e_53908); })), get(T5_53870, NM(251), SITE(73868)), Value(3.0)}; call(G.hash_228, undefined, t112025, uint32_t(3)); }))) * 0.85) * num(m3_53875));
Value x_53911 = add(get(p_53907, NM(7), SITE(73869)), Value((std::cos(u_53909) * v_53910))); double y_53912 = (({ Value t112027 = get(p_53907, NM(8), SITE(73870)); (num(t112027) - (1.95 * num(m3_53875))); }) + ((std::sin(u_53909) * v_53910) * 1.2));
if ((r_53905 < 2.2)) {
(void)({ const Value t112028 = c2_53871; ({ const Value t112029[] = {Value((num(x_53911) - (r_53905 / 2.0))), Value((y_53912 - (r_53905 / 2.0))), Value(r_53905), Value(r_53905)}; invoke(t112028, NM(229), SITE(73871), t112029, uint32_t(4)); }); });
} else {
{
(void)({ const Value t112030 = c2_53871; ({ const Value t112031[] = {add(x_53911, Value((r_53905 * 0.55))), Value(y_53912)}; invoke(t112030, NM(181), SITE(73872), t112031, uint32_t(2)); }); });
(void)({ const Value t112032 = c2_53871; ({ const Value t112033[] = {x_53911, Value(y_53912), Value((r_53905 * 0.55)), Value(0.0), Value(G.TAU7_420)}; invoke(t112032, NM(190), SITE(73873), t112033, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t112040 = ({ const Value t112034[] = {({ const Value t112035[] = {({ const Value t112036 = K_53868; ({ const Value t112037[] = {get(T5_53870, NM(133), SITE(73874)), ({ const Value t112038 = L3_53874; ({ const Value t112039[] = {col_53904}; invoke(t112038, NM(282), SITE(73875), t112039, uint32_t(1)); }); })}; invoke(t112036, NM(299), SITE(73876), t112037, uint32_t(2)); }); }), get(L3_53874, NM(78), SITE(73877)), Value((0.35 * num(get(L3_53874, NM(218), SITE(73878)))))}; call(mixc17_53873, undefined, t112035, uint32_t(3)); }), Value(al_53906)}; call(css12_53872, undefined, t112034, uint32_t(2)); }); set(c2_53871, NM(25), t112040, SITE(73879)); t112040; });
(void)({ const Value t112041 = c2_53871; invoke(t112041, NM(176), SITE(73880), nullptr, uint32_t(0)); });
return undefined;
}
// function 18118
Value w7996(const Call& c) { Globals& G = *now_; (void)c;   const Value k_54247 = c.fn->held_()[0];  Value K_54248 = c[0]; Value i_54249 = c[1]; Value T5_54250 = c[2]; 
if ((!truthy(({ const Value t112757[] = {K_54248}; call(G.dug_730, undefined, t112757, uint32_t(1)); })) || less(({ const Value t112758[] = {K_54248, i_54249}; call(G.inPit_729, undefined, t112758, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t112759 = G.sights3_677; const Value t112760 = element(t112759, k_54247); ({ const Value t112761[] = {K_54248, i_54249, T5_54250}; call(t112760, t112759, t112761, uint32_t(3)); }); });
} else {
if (less(({ const Value t112762[] = {K_54248, i_54249}; call(G.inPit_729, undefined, t112762, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t112763 = G.sights3_677; ({ Arr* t112764 = array(2); t112764->push(K_54248); spread(t112764, ({ const Value t112765[] = {K_54248, i_54249, T5_54250, Value((520.0 + (90.0 * num(({ const Value t112766 = T5_54250; ({ const Value t112767[] = {Value(40.0)}; invoke(t112766, NM(152), SITE(74377), t112767, uint32_t(1)); }); })))))}; call(G.move_727, undefined, t112765, uint32_t(4)); })); const Value t112764r = invoke(t112763, NM(2722), SITE(74378), t112764->a, uint32_t(t112764->n)); keep(t112764); t112764r; }); });
}
}
return undefined;
}
// snowless 18126
Value w7999(const Call& c) { (void)c;     Value e_54253 = c[0]; 
return Value(less(get(e_54253, NM(347), SITE(74380)), Value(0.3), 0));
}
// dusk 18126
Value w8002(const Call& c) { (void)c;     Value e_54256 = c[0]; 
return Value(less(get(e_54256, NM(218), SITE(74385)), Value(0.25), 1));
}
// adcolumn 19029
Value w8064(const Call& c) { Globals& G = *now_; (void)c;     Value K_54557 = c[0]; Value q2_54558 = c[1]; Value T5_54559 = c[2]; 
Value P15_54560 = f128(K_54557, T5_54559, undefined);
(void)({ const Value t113474 = T5_54559; ({ const Value t113475[] = {get(T5_54559, NM(7), SITE(74823)), get(T5_54559, NM(8), SITE(74824)), Value(1.0)}; invoke(t113474, NM(330), SITE(74825), t113475, uint32_t(3)); }); });
(void)({ const Value t113476 = P15_54560; ({ const Value t113477[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t113476, NM(270), SITE(74826), t113477, uint32_t(5)); }); });
{ double e_54561 = 0.0;
for (; (e_54561 < 5.0); (e_54561 = (e_54561 + 1.0))) {
(void)({ const Value t113479 = P15_54560; ({ const Value t113480[] = {Value(((-0.62) + (Jmod(e_54561, 2.0) * 0.6))), Value((0.35 + (double(i32(e_54561) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t113482 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t113482, Jmod(double(i32(num(({ double t113481 = e_54561; add(Value(t113481), get(q2_54558, NM(135), SITE(74827))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t113479, NM(107), SITE(74828), t113480, uint32_t(6)); }); });
} }
(void)({ const Value t113483 = P15_54560; ({ const Value t113484[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t113483, NM(260), SITE(74829), t113484, uint32_t(2)); }); });
if (truthy(({ const Value t113485[] = {K_54557}; call(G.out_742, undefined, t113485, uint32_t(1)); }))) {
(void)({ const Value t113486 = K_54557; ({ const Value t113487[] = {({ Obj* t113488 = object(2); copyInto(t113488, q2_54558); t113488->put(NM(77), add(get(q2_54558, NM(77), SITE(74830)), Value(3.0))); Value{t113488}; }), Value(26.0), Value(1.2), ({ const Value t113489 = K_54557; ({ const Value t113490[] = {get(q2_54558, NM(135), SITE(74831))}; invoke(t113489, NM(368), SITE(74832), t113490, uint32_t(1)); }); }), TX(554), null}; invoke(t113486, NM(1503), SITE(74833), t113487, uint32_t(6)); }); });
}
return undefined;
}
// P3 21122
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value t_54952 = c[0]; 
return (G.DOM_844 ? ({ const Value t114355[] = {t_54952}; construct(global(NM(386), SITE(75313)), t114355, uint32_t(1)); }) : t_54952);
}
// function 22696
Value w8253(const Call& c) { (void)c;   Box* x_55316 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_55322 = c[0]; 
return ({ const Value t115364 = ({ const Value t115361 = ({ const Value t115358 = listed({TX(40), TX(60), TX(47), TX(197), TX(195), TX(41), TX(198), TX(56)}); ({ const Value t115359[] = {get(i_55322, NM(56), SITE(76287))}; invoke(t115358, NM(292), SITE(76288), t115359, uint32_t(1)); }); }); !truthy(t115361) ? t115361 : Value(({ Value t115360 = get(i_55322, NM(77), SITE(76289)); less(t115360, add(x_55316->v, Value(330.0)), 0); })); }); !truthy(t115364) ? t115364 : Value(({ Value t115363 = ({ const Value t115362 = get(i_55322, NM(75), SITE(76290)); !t115362.none() ? t115362 : get(i_55322, NM(77), SITE(76291)); }); less(t115363, Value((num(x_55316->v) - 330.0)), 1); })); });
}
// asphalt 23586
Value w8343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55769 = c[0]; Value W9_55770 = c[1]; 
Value w_55771 = get(get(self, NM(550), SITE(77462)), NM(4), SITE(77463)); double X_55772 = (({ Value t116461 = get(o_55769, NM(139), SITE(77464)); (num(t116461) * num(get(o_55769, NM(182), SITE(77465)))); }) * Jmin(num(W9_55770), 4.0)); Value l_55773 = listed({({ const Value t116462 = w_55771; ({ const Value t116463[] = {get(o_55769, NM(77), SITE(77466))}; invoke(t116462, NM(141), SITE(77467), t116463, uint32_t(1)); }); }), ({ const Value t116464 = w_55771; ({ const Value t116465[] = {add(get(o_55769, NM(77), SITE(77468)), Value((X_55772 / 2.0)))}; invoke(t116464, NM(141), SITE(77469), t116465, uint32_t(1)); }); }), ({ const Value t116466 = w_55771; ({ const Value t116467[] = {add(get(o_55769, NM(77), SITE(77470)), Value(X_55772))}; invoke(t116466, NM(141), SITE(77471), t116467, uint32_t(1)); }); })});
double lo_55774 = 0.0; double hi_55775 = 99.0; bool rail3_55776 = false;
for (Walk t116468(l_55773); t116468.next();) { Value q3_55778 = t116468.now();
{
(void)(lo_55774 = ({ double t116470 = lo_55774; Jmax(t116470, num(({ const Value t116469[] = {q3_55778}; call(G.nearOf_242, undefined, t116469, uint32_t(1)); }))); }));
(void)(hi_55775 = ({ double t116472 = hi_55775; Jmin(t116472, num(({ const Value t116471[] = {q3_55778}; call(G.farOf_243, undefined, t116471, uint32_t(1)); }))); }));
if (less(get(q3_55778, NM(523), SITE(77472)), Value(0.02), 1)) {
(void)(rail3_55776 = true);
}
}
}
if (rail3_55776) {
for (Walk t116473(l_55773); t116473.next();) { Value q3_55779 = t116473.now();
if (less(get(o_55769, NM(139), SITE(77473)), Value(0.0), 1)) {
(void)(hi_55775 = ({ double t116476 = hi_55775; Jmin(t116476, (({ double t116475 = G.OURS_233; (t116475 + ({ double t116474 = G.LANE_232; (t116474 * (num(get(q3_55779, NM(140), SITE(77474))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_55774 = ({ double t116478 = lo_55774; Jmax(t116478, (num(({ const Value t116477[] = {q3_55779}; call(G.base_239, undefined, t116477, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_55777 = element(l_55773, 0.0);
return made(SHAPE(1384), {Value(lo_55774), Value(hi_55775), Value(rail3_55776), q2_55777, Value((num(({ double t116482 = ({ double t116480 = G.OURS_233; (t116480 + ({ double t116479 = G.LANE_232; (t116479 * (num(get(q2_55777, NM(140), SITE(77475))) - 1.0)); })); }); add(Value(t116482), ({ const Value t116481[] = {q2_55777}; call(G.base_239, undefined, t116481, uint32_t(1)); })); })) / 2.0))});
}
// function 23730
Value w8361(const Call& c) { (void)c;   const Value e_55891 = c.fn->held_()[0];  Value x_55901 = c[0]; 
return Value(!equal(x_55901, e_55891));
}
// punch 26187
Value w8564(const Call& c) { Globals& G = *now_; (void)c;     Value t_56908 = c[0]; 
Value u_56909 = ({ const Value t119958[] = {Value(0.0), ({ const Value t119959[] = {Value((num(t_56908) * 7.0))}; call(G.sin2_1004, undefined, t119959, uint32_t(1)); })}; call(G.max2_1007, undefined, t119958, uint32_t(2)); });
return made(SHAPE(1433), {listed({Value((0.24 + (0.3 * num(u_56909)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t119960[] = {Value(0.0), Value((-num(({ const Value t119961[] = {Value((num(t_56908) * 7.0))}; call(G.sin2_1004, undefined, t119961, uint32_t(1)); }))))}; call(G.max2_1007, undefined, t119960, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t119962[] = {Value((num(t_56908) * 7.0))}; call(G.sin2_1004, undefined, t119962, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// function 29200
Value w8657(const Call& c) { (void)c;   const Value x_57153 = c.fn->held_()[0]; const Value k_57152 = c.fn->held_()[1]; const Value y_57154 = c.fn->held_()[2];  Value p_57155 = c[0]; 
return listed({add(x_57153, Value(((num(element(p_57155, 0.0)) - num(x_57153)) * num(k_57152)))), (less(element(p_57155, 1.0), Value(0.01), 0) ? element(p_57155, 1.0) : add(y_57154, Value(((num(element(p_57155, 1.0)) - num(y_57154)) * num(k_57152)))))});
}
// ridge 29938
Value w8679(const Call& c) { (void)c;     Value s2_57227 = c[0]; Value high4_57228 = c[1]; 
Value n3_57229 = ({ const Value t120483 = ({ const Value t120482 = ({ const Value t120480 = s2_57227; ({ const Value t120481[] = {regex(TX(6770), "g")}; invoke(t120480, NM(1075), SITE(81420), t120481, uint32_t(1)); }); }); truthy(t120482) ? t120482 : Value(array()); }); ({ const Value t120484[] = {global(NM(1073), SITE(81421))}; invoke(t120483, NM(16), SITE(81422), t120484, uint32_t(1)); }); });
double y_57230 = 0.0;
{ double i_57231 = 0.0;
for (; ({ double t120486 = (i_57231 + 1.0); less(Value(t120486), lengthOf(n3_57229, SITE(81423)), 0); }); (void)(i_57231 = (i_57231 + 2.0))) {
if ((({ Value t120487 = element(n3_57229, i_57231); less(t120487, Value(((-0.5) * num(high4_57228))), 1); }) && ({ Value t120488 = element(n3_57229, i_57231); less(t120488, Value((0.12 * num(high4_57228))), 0); }))) {
(void)(y_57230 = ({ double t120489 = y_57230; Jmax(t120489, num(element(n3_57229, (i_57231 + 1.0)))); }));
}
} }
return Value(y_57230);
}
// runs 30410
Value w8709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57355 = c[0]; Value b_57356 = c[1]; Value side7_57357 = c[2]; 
Value w_57358 = get(self, NM(4), SITE(81577)); Value cut3_57359 = Value(array()); Value cap4_57360 = Value(function(w8710, "cap4", 2, {side7_57357, self}, 2));
for (Walk t120694(({ const Value t120696 = self; ({ const Value t120697[] = {a2_57355, b_57356, side7_57357}; invoke(t120696, NM(1096), SITE(81578), t120697, uint32_t(3)); }); })); t120694.next();) { const Value t120695 = listOf(t120694.now()); Value x02_57363 = element(t120695, 0.0); Value x12_57364 = element(t120695, 1.0);
{ Value x_57365 = x02_57363;
for (; less(x_57365, x12_57364, 0); ) {
{
Value R4_57366 = ({ Value t120701 = get(get(w_57358, NM(78), SITE(81579)), NM(408), SITE(81580)); element(t120701, get(({ const Value t120699 = w_57358; ({ const Value t120700[] = {add(x_57365, Value(10.0))}; invoke(t120699, NM(112), SITE(81581), t120700, uint32_t(1)); }); }), NM(114), SITE(81582))); }); Value e_57367 = (truthy(get(R4_57366, NM(448), SITE(81583))) ? Value(Jmin(num(x12_57364), ((std::floor((num(add(x_57365, Value(10.0))) / 2600.0)) + 1.0) * 2600.0))) : x12_57364); Value k_57368 = (truthy(get(R4_57366, NM(448), SITE(81585))) ? ({ const Value t120702[] = {get(w_57358, NM(131), SITE(81584)), Value(646.0), Value(std::floor((num(add(x_57365, Value(10.0))) / 2600.0)))}; call(G.hash_228, undefined, t120702, uint32_t(3)); }) : Value(0.0)); Value A3_57369 = x_57365; Value B13_57370 = e_57367; Value l_57371 = ({ const bool t120704 = equal(x_57365, x02_57363); !t120704 ? Value(t120704) : ({ const Value t120703[] = {x_57365, Value((-6.0))}; call(cap4_57360, undefined, t120703, uint32_t(2)); }); }); Value r_57372 = ({ const bool t120706 = equal(e_57367, x12_57364); !t120706 ? Value(t120706) : ({ const Value t120705[] = {e_57367, Value(6.0)}; call(cap4_57360, undefined, t120705, uint32_t(2)); }); });
(void)({ const Value t120707 = cut3_57359; ({ const Value t120708[] = {made(SHAPE(1455), {A3_57369, B13_57370, Value((less(k_57368, Value(0.4), 0) ? 0.0 : (less(k_57368, Value(0.7), 0) ? 1.0 : 2.0))), Value(function(w8711, "up", 1, {l_57371, A3_57369, r_57372, B13_57370}, 2))})}; invoke(t120707, NM(2), SITE(81586), t120708, uint32_t(1)); }); });
(void)(x_57365 = e_57367);
}
} }
}
return cut3_57359;
}
// inner 30556
Value w8736(const Call& c) { Globals& G = *now_; (void)c;     Value d_57474 = c[0]; 
return Value((2.1 - (0.15 * num(({ const Value t120968[] = {({ const Value t120969[] = {d_57474}; call(G.abs4_1152, undefined, t120969, uint32_t(1)); }), get(G.STOP_774, NM(522), SITE(81766)), add(get(G.STOP_774, NM(522), SITE(81767)), Value(30.0))}; call(G.ease_227, undefined, t120968, uint32_t(3)); })))));
}
// function 30843
Value w8777(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_57581 = c.fn->held_()[0];  Value a2_57584 = c[0]; 
return Value(((((((!truthy(get(a2_57584, NM(955), SITE(81956))) && !truthy(get(a2_57584, NM(979), SITE(81957)))) && !truthy(get(a2_57584, NM(963), SITE(81958)))) && less(({ const Value t121197[] = {Value((num(get(a2_57584, NM(7), SITE(81959))) - num(D10_57581)))}; call(G.abs5_1202, undefined, t121197, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_57584, NM(133), SITE(81960)), Value(23.5), 1)) && less(get(a2_57584, NM(133), SITE(81961)), Value(26.3), 0)) && (({ Value t121198 = get(a2_57584, NM(136), SITE(81962)); !equal(t121198, ({ 0.0; undefined; })); }) || (less(get(a2_57584, NM(133), SITE(81963)), Value(24.6), 1) && less(get(a2_57584, NM(133), SITE(81964)), Value(25.5), 0)))));
}
// pot 31363
Value w8807(const Call& c) { (void)c;     Value B13_57688 = c[0]; Value T5_57689 = c[1]; Value x_57690 = c[2]; Value w_57691 = c[3]; Value c2_57692 = c[4]; Value f3_57693 = c[5]; 
(void)({ const Value t121623 = B13_57688; ({ const Value t121624[] = {x_57690, Value(0.0), w_57691, Value(((0.5 * num(w_57691)) + 0.14)), ({ const Value t121625 = T5_57689; ({ const Value t121626[] = {c2_57692}; invoke(t121625, NM(663), SITE(82313), t121626, uint32_t(1)); }); })}; invoke(t121623, NM(229), SITE(82314), t121624, uint32_t(5)); }); });
{ double e_57694 = 0.0;
for (; (e_57694 < 6.0); (e_57694 = (e_57694 + 1.0))) {
(void)({ const Value t121628 = B13_57688; ({ const Value t121629[] = {add(x_57690, Value((num(w_57691) * (0.1 + (e_57694 * 0.16))))), Value(({ double t121630 = ((0.6 * num(w_57691)) + 0.22); (t121630 + (0.1 * double(i32(e_57694) & i32(1.0)))); })), Value(((0.2 * num(w_57691)) + 0.02)), ({ const Value t121631 = T5_57689; ({ const Value t121632[] = {(truthy(Jmod(e_57694, 3.0)) ? listed({Value(92.0), Value(118.0), Value(70.0)}) : f3_57693)}; invoke(t121631, NM(663), SITE(82315), t121632, uint32_t(1)); }); })}; invoke(t121628, NM(246), SITE(82316), t121629, uint32_t(4)); }); });
} }
return undefined;
}
// function 33192
Value w8952(const Call& c) { (void)c;     Value q2_58353 = c[0]; 
return Value(({ const bool t124042 = true; set(q2_58353, NM(955), Value(t124042), SITE(84062)); t124042; }));
}
// truck 35737
Value w8974(const Call& c) { (void)c;     Value S37_58404 = c[0]; 
return ({ const Value t124225 = get(get(get(S37_58404, NM(896), SITE(84193)), NM(1425), SITE(84194)), NM(198), SITE(84195)); ({ const Value t124226[] = {Value(function(w8975, "", 1, {S37_58404}, 2))}; invoke(t124225, NM(370), SITE(84196), t124226, uint32_t(1)); }); });
}
// function 37857
Value w9047(const Call& c) { (void)c;   const Value S37_58605 = c.fn->held_()[0];  Value g_58622 = c[0]; 
return ({ const Value t125727 = S37_58605; ({ const Value t125728[] = {g_58622}; invoke(t125727, NM(332), SITE(85262), t125728, uint32_t(1)); }); });
}
// through 38922
static Sleeper g9094(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_58777 = c[0]; 
const Value t126484 = self; needObject(t126484); Value S37_58778 = get(t126484, NM(631), SITE(85827)); Value D10_58779 = get(get(get(self, NM(896), SITE(85828)), NM(956), SITE(85829)), NM(886), SITE(85830)); Value X_58780 = add(D10_58779, Value(((Jmod(num(get(self, NM(49), SITE(85831))), 3.0) - 1.0) * 0.22))); Value step4_58781 = Value(function(w9095, "step4", 2, {}, 0)); Value R4_58782 = get(get(self, NM(896), SITE(85832)), NM(435), SITE(85833));
if (!truthy(into2_58777)) {
{
(void)({ const bool t126485 = false; set(self, NM(447), Value(t126485), SITE(85834)); t126485; });
(void)({ const double t126486 = 1.0; set(self, NM(1005), Value(t126486), SITE(85835)); t126486; });
(void)({ const Value t126487 = X_58780; set(self, NM(7), t126487, SITE(85836)); t126487; });
(void)({ const double t126488 = 25.5; set(self, NM(133), Value(t126488), SITE(85837)); t126488; });
(void)({ const Value t126489 = self; invoke(t126489, NM(541), SITE(85838), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t126490 = S37_58778; ({ const Value t126491[] = {Value(2.6)}; invoke(t126490, NM(881), SITE(85839), t126491, uint32_t(1)); }); })});
}
}
(void)({ const double t126492 = 2.0; set(self, NM(1005), Value(t126492), SITE(85840)); t126492; });
(void)(co_await Each{({ const Value t126493 = S37_58778; ({ const Value t126494[] = {Value(function(w9096, "", 0, {R4_58782}, 2)), Value(4.0)}; invoke(t126493, NM(962), SITE(85841), t126494, uint32_t(2)); }); })});
if (truthy(into2_58777)) {
{
(void)(co_await Each{({ const Value t126495[] = {self, Value(25.5)}; call(step4_58781, undefined, t126495, uint32_t(2)); })});
(void)({ const double t126496 = 1.0; set(self, NM(1005), Value(t126496), SITE(85842)); t126496; });
(void)({ const Value t126497 = X_58780; set(self, NM(7), t126497, SITE(85843)); t126497; });
(void)({ const double t126498 = 1.0; set(self, NM(139), Value(t126498), SITE(85844)); t126498; });
(void)(co_await Each{({ const Value t126499 = S37_58778; ({ const Value t126500[] = {Value(function(w9097, "", 0, {R4_58782}, 2)), Value(6.0)}; invoke(t126499, NM(962), SITE(85845), t126500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126501 = S37_58778; ({ const Value t126502[] = {Value(2.6)}; invoke(t126501, NM(881), SITE(85846), t126502, uint32_t(1)); }); })});
(void)({ const bool t126503 = true; set(self, NM(447), Value(t126503), SITE(85847)); t126503; });
(void)({ const Value t126504 = D10_58779; set(self, NM(7), t126504, SITE(85848)); t126504; });
(void)({ const Value t126505 = get(G.IN_1209, NM(376), SITE(85849)); set(self, NM(133), t126505, SITE(85850)); t126505; });
}
} else {
(void)(co_await Each{({ const Value t126506[] = {self, Value(24.35)}; call(step4_58781, undefined, t126506, uint32_t(2)); })});
}
(void)({ const double t126507 = 0.0; set(self, NM(1005), Value(t126507), SITE(85851)); t126507; });
co_return undefined;
}
Value w9094(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9094(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pick 39134
Value w9116(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_58852 = restArgs(c, 0); 
if (truthy(({ const bool t126717 = equal(lengthOf(l_58852, SITE(86042)), Value(1.0)); !t126717 ? Value(t126717) : ({ const Value t126715 = global(NM(169), SITE(86043)); ({ const Value t126716[] = {element(l_58852, 0.0)}; invoke(t126715, NM(1492), SITE(86044), t126716, uint32_t(1)); }); }); }))) {
(void)(l_58852 = element(l_58852, 0.0));
}
return ({ Value t126720 = l_58852; element(t126720, double(i32(({ Value t126719 = ({ const Value t126718 = self; invoke(t126718, NM(152), SITE(86045), nullptr, uint32_t(0)); }); (num(t126719) * num(lengthOf(l_58852, SITE(86046)))); })) | i32(0.0))); });
}
// enter 39201
Value w9122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58876 = c[0]; Value t126857 = c[1]; if (t126857.undef()) t126857 = ({ const Value t126858 = self; ({ const Value t126859[] = {TX(12), TX(9), TX(730)}; invoke(t126858, NM(946), SITE(86137), t126859, uint32_t(3)); }); }); Value from3_58877 = t126857; Value t126860 = c[2]; if (t126860.undef()) t126860 = get(self, NM(133), SITE(86138)); Value z_58878 = t126860; 
const Value t126861 = listOf(get(self, NM(337), SITE(86139))); Value a2_58879 = element(t126861, 0.0); Value b_58880 = element(t126861, 1.0); Value P15_58881 = get(self, NM(956), SITE(86140));
if ((equal(from3_58877, TX(730)) && ({ Value t126862 = get(P15_58881, NM(886), SITE(86141)); equal(t126862, ({ 0.0; undefined; })); }))) {
(void)(from3_58877 = ({ const Value t126863 = self; ({ const Value t126864[] = {TX(12), TX(9)}; invoke(t126863, NM(946), SITE(86142), t126864, uint32_t(2)); }); }));
}
if (equal(from3_58877, TX(730))) {
{
(void)({ const Value t126865 = self; ({ const Value t126866[] = {TX(1191), Value((-20.0)), made(SHAPE(224), {get(P15_58881, NM(886), SITE(86143)), get(G.Z2_1350, NM(356), SITE(86144))}), Value(0.6)}; invoke(t126865, NM(930), SITE(86145), t126866, uint32_t(4)); }); });
Value R4_58884 = get(get(self, NM(896), SITE(86146)), NM(435), SITE(86147));
if (truthy(R4_58884)) {
{
Value m4_58885 = ({ const Value t126867 = self; ({ const Value t126868[] = {o_58876, ({ Value t126871 = get(P15_58881, NM(886), SITE(86148)); add(t126871, ({ const Value t126869 = self; ({ const Value t126870[] = {Value((-0.5)), Value(0.5)}; invoke(t126869, NM(140), SITE(86149), t126870, uint32_t(2)); }); })); }), get(G.IN_1209, NM(376), SITE(86150))}; invoke(t126867, NM(466), SITE(86151), t126868, uint32_t(3)); }); });
(void)({ const bool t126872 = true; set(m4_58885, NM(447), Value(t126872), SITE(86152)); t126872; });
return m4_58885;
}
}
return ({ const Value t126873 = self; ({ const Value t126874[] = {o_58876, get(P15_58881, NM(886), SITE(86153)), get(G.Z2_1350, NM(356), SITE(86154))}; invoke(t126873, NM(466), SITE(86155), t126874, uint32_t(3)); }); });
}
}
Box* X_58882 = box((equal(from3_58877, TX(12)) ? ({ const Value t126875[] = {Value((-75.0)), Value((num(a2_58879) - 2.0))}; call(G.max8_1343, undefined, t126875, uint32_t(2)); }) : ({ const Value t126876[] = {Value(75.0), add(b_58880, Value(2.0))}; call(G.min8_1342, undefined, t126876, uint32_t(2)); })));
{ double n3_58886 = 0.0;
for (; truthy(({ const bool t126880 = (n3_58886 < 9.0); !t126880 ? Value(t126880) : ({ const Value t126878 = get(get(get(self, NM(896), SITE(86156)), NM(1425), SITE(86157)), NM(198), SITE(86158)); ({ const Value t126879[] = {Value(function(w9123, "", 1, {Value(reinterpret_cast<uint64_t>(X_58882), 0), P15_58881, z_58878}, 2))}; invoke(t126878, NM(55), SITE(86159), t126879, uint32_t(1)); }); }); })); (n3_58886 = (n3_58886 + 1.0))) {
(void)(X_58882->v = ({ Value t126881 = X_58882->v; add(t126881, Value((equal(from3_58877, TX(12)) ? (-1.0) : 1.0))); }));
} }
Value m3_58883 = ({ const Value t126882 = self; ({ const Value t126883[] = {o_58876, X_58882->v, z_58878}; invoke(t126882, NM(466), SITE(86160), t126883, uint32_t(3)); }); });
(void)({ const double t126884 = (equal(from3_58877, TX(12)) ? 1.0 : (-1.0)); set(m3_58883, NM(139), Value(t126884), SITE(86161)); t126884; });
(void)({ const Value t126885 = from3_58877; set(m3_58883, NM(125), t126885, SITE(86162)); t126885; });
return m3_58883;
}
// mix5 46691
Value w9481(const Call& c) { (void)c;     Value a2_60543 = c[0]; Value b_60544 = c[1]; Value t_60545 = c[2]; 
Value x_60547 = f9482(a2_60543); Value y_60548 = f9482(b_60544);
return add(TX(1395), ({ const Value t130560 = ({ const Value t130558 = x_60547; ({ const Value t130559[] = {Value(function(w9484, "", 2, {y_60548, t_60545}, 2))}; invoke(t130558, NM(16), SITE(88917), t130559, uint32_t(1)); }); }); ({ const Value t130561[] = {TX(2)}; invoke(t130560, NM(17), SITE(88918), t130561, uint32_t(1)); }); }));
}
// ridge 48080
Value w9531(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_1764;
}
// FIRES 48091
Value w9537(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_1699;
}
// spanner 48140
Value w9586(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_1716;
}
// ageOf 48625
Value w9699(const Call& c) { Globals& G = *now_; (void)c;     Value w_61113 = c[0]; 
Value a2_61114 = ({ const Value t131679 = G.own5_1546; ({ const Value t131680[] = {w_61113}; invoke(t131679, NM(191), SITE(89405), t131680, uint32_t(1)); }); });
if (!truthy(a2_61114)) {
(void)({ const Value t131681 = G.own5_1546; ({ const Value t131682[] = {w_61113, (a2_61114 = ({ const Value t131683[] = {w_61113}; construct(G.Age_1545, t131683, uint32_t(1)); }))}; invoke(t131681, NM(194), SITE(89406), t131682, uint32_t(2)); }); });
}
return a2_61114;
}
// cu 48908
Value w9718(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61232 = c[0]; Value seed2_61233 = c[1]; Value r_61234 = c[2]; Value p_61235 = c[3]; 
Value l_61236 = Value(array()); Value look7_61237 = call(r_61234, undefined, nullptr, uint32_t(0)); double n3_61238 = (1.0 + double(i32(({ Value t131818 = call(r_61234, undefined, nullptr, uint32_t(0)); (num(t131818) * Jmax(2.4, (num(W9_61232) * 0.9))); })) | i32(0.0))); double foot8_61239 = 0.1;
if (truthy(({ Value t131820; t131820 = ({ const Value t131821 = p_61235; if (t131821.none()) goto L131819; get(t131821, NM(352), SITE(89422)); }); L131819: t131820; }))) {
{
double at15_61240 = (num(W9_61232) * 0.05);
while (({ double t131822 = at15_61240; (t131822 < (num(W9_61232) * 0.9)); })) {
{
double z_61241 = (0.16 / (1.0 - (num(call(r_61234, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_61242 = (z_61241 * num(({ const Value t131823[] = {Value(0.9), Value(1.5)}; call(r_61234, undefined, t131823, uint32_t(2)); }))); double x_61243 = (at15_61240 + wa_61242);
if (((x_61243 + wa_61242) > (num(W9_61232) * 0.96))) {
break;
}
(void)({ double t131827 = (z_61241 * num(({ const Value t131824[] = {Value(0.55), Value(0.95)}; call(r_61234, undefined, t131824, uint32_t(2)); }))); Value t131828 = ({ const Value t131825[] = {Value(1.6), Value(2.4)}; call(r_61234, undefined, t131825, uint32_t(2)); }); f1757(l_61236, r_61234, Value(x_61243), Value(foot8_61239), Value(t131827), wa_61242, t131828, ({ const Value t131826[] = {Value((-0.2)), Value(0.04)}; call(r_61234, undefined, t131826, uint32_t(2)); }), undefined); });
(void)({ const Value t131829[] = {l_61236, r_61234, Value((x_61243 - (wa_61242 * 1.1))), Value((x_61243 + (wa_61242 * 1.1))), Value(foot8_61239), Value((z_61241 * 0.22)), Value(5.0)}; call(G.bank2_1570, undefined, t131829, uint32_t(7)); });
(void)(at15_61240 = ((x_61243 + wa_61242) + (Jpow(num(({ const Value t131830[] = {Value(0.05), Value(1.0)}; call(r_61234, undefined, t131830, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_61236, made(SHAPE(1566), {Value(3.0), Value(6.0), Value(0.014), Value(foot8_61239), Value(1.1)}), made(SHAPE(1568), {Value(foot8_61239), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_61244 = 0.0;
for (; (i_61244 < n3_61238); (i_61244 = (i_61244 + 1.0))) {
{
double u_61245 = (num(({ double t131833 = i_61244; add(Value(t131833), ({ const Value t131832[] = {Value(0.0), Value(1.0)}; call(r_61234, undefined, t131832, uint32_t(2)); })); })) / n3_61238); double k_61246 = ((i_61244 == double(i32(n3_61238) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t131834[] = {Value(0.22), Value(0.8)}; call(r_61234, undefined, t131834, uint32_t(2)); })), 1.3) + 0.1));
{
double at15_61247 = (num(W9_61232) * num(({ const Value t131835[] = {Value(0.18), Value(0.82), ((n3_61238 > 1.0) ? Value(u_61245) : ({ const Value t131836[] = {Value(0.42), Value(0.58)}; call(r_61234, undefined, t131836, uint32_t(2)); }))}; call(G.mix3_225, undefined, t131835, uint32_t(3)); }))); double t_61248 = (num(({ const Value t131837[] = {Value(0.34), Value(0.62)}; call(r_61234, undefined, t131837, uint32_t(2)); })) * k_61246); double wa_61249 = (({ double t131840 = ((num(W9_61232) * num(({ const Value t131838[] = {Value(0.2), Value(0.3)}; call(r_61234, undefined, t131838, uint32_t(2)); }))) / std::sqrt(n3_61238)); Jmin(t131840, num(({ const Value t131839[] = {Value(0.42), Value(0.62)}; call(r_61234, undefined, t131839, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_61246)));
(void)({ Value t131844 = ({ const Value t131841[] = {W9_61232, Value(at15_61247), Value(wa_61249)}; call(G.within2_1569, undefined, t131841, uint32_t(3)); }); Value t131845 = ({ const Value t131842[] = {Value(1.6), Value(2.4)}; call(r_61234, undefined, t131842, uint32_t(2)); }); f1757(l_61236, r_61234, t131844, Value(foot8_61239), Value(t_61248), wa_61249, t131845, ({ const Value t131843[] = {Value((-0.3)), Value(0.05)}; call(r_61234, undefined, t131843, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t131846[] = {l_61236, r_61234, Value((num(W9_61232) * num(({ const Value t131847[] = {Value(0.1), Value(0.2)}; call(r_61234, undefined, t131847, uint32_t(2)); })))), Value((num(W9_61232) * num(({ const Value t131848[] = {Value(0.8), Value(0.9)}; call(r_61234, undefined, t131848, uint32_t(2)); })))), Value(foot8_61239), ({ const Value t131849[] = {Value(0.12), Value(0.21)}; call(r_61234, undefined, t131849, uint32_t(2)); }), Value((std::ceil((num(W9_61232) * 7.0)) + 2.0))}; call(G.bank2_1570, undefined, t131846, uint32_t(7)); });
if (less(look7_61237, Value(0.5), 0)) {
{ double i_61250 = 0.0;
for (; (i_61250 < 3.0); (i_61250 = (i_61250 + 1.0))) {
(void)({ const Value t131851 = l_61236; ({ const Value t131852[] = {listed({Value((num(W9_61232) * num(({ const Value t131853[] = {Value(0.06), Value(0.94)}; call(r_61234, undefined, t131853, uint32_t(2)); })))), add(Value(foot8_61239), ({ const Value t131854[] = {Value(0.02), Value(0.12)}; call(r_61234, undefined, t131854, uint32_t(2)); })), Value(0.0), ({ const Value t131855[] = {Value(0.02), Value(0.045)}; call(r_61234, undefined, t131855, uint32_t(2)); })})}; invoke(t131851, NM(2), SITE(89423), t131852, uint32_t(1)); }); });
} }
}
return listed({l_61236, made(SHAPE(1566), {Value(3.0), Value(6.0), Value(0.012), Value(foot8_61239), Value(1.35)}), made(SHAPE(1568), {Value(foot8_61239), Value(0.6), Value((0.6 + (0.5 * num(look7_61237)))), Value(0.5), Value(0.5)})});
}
// len 49046
Value w9728(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61349 = c[0]; Value seed2_61350 = c[1]; Value ph_61351 = c[2]; 
Value r_61352 = ({ const Value t132020[] = {seed2_61350, Value(16.0)}; call(G.dice3_1566, undefined, t132020, uint32_t(2)); }); Value s2_61353 = ({ const Value t132021[] = {seed2_61350, Value(3.0)}; call(G.hash_228, undefined, t132021, uint32_t(2)); }); Value tilt2_61354 = ({ const Value t132022[] = {Value((-0.07)), Value(0.07)}; call(r_61352, undefined, t132022, uint32_t(2)); }); Value lay3_61355 = ({ const Value t132023[] = {Value(5.0), Value(8.0)}; call(r_61352, undefined, t132023, uint32_t(2)); }); bool cap4_61356 = less(call(r_61352, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_61357 = (num(W9_61349) * num(({ const Value t132024[] = {Value(0.46), Value(0.54)}; call(r_61352, undefined, t132024, uint32_t(2)); }))); double rx_61358 = (num(W9_61349) * num(({ const Value t132025[] = {Value(0.38), Value(0.43)}; call(r_61352, undefined, t132025, uint32_t(2)); }))); Value hi_61359 = ({ const Value t132026[] = {Value(0.24), Value(0.32)}; call(r_61352, undefined, t132026, uint32_t(2)); }); Value lo_61360 = ({ const Value t132027[] = {Value(0.13), Value(0.2)}; call(r_61352, undefined, t132027, uint32_t(2)); }); double off3_61361 = (num(({ const Value t132028[] = {Value((-0.1)), Value(0.1)}; call(r_61352, undefined, t132028, uint32_t(2)); })) * num(W9_61349));
return Value(function(w9729, "", 2, {s2_61353, ph_61351, Value(cx_61357), Value(rx_61358), tilt2_61354, hi_61359, lo_61360, lay3_61355, Value(cap4_61356), Value(off3_61361)}, 2));
}
// cc 49176
Value w9744(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61542 = c[0]; Value ph_61543 = c[1]; Value r_61544 = c[2]; 
Value a2_61545 = ({ const Value t132243[] = {Value((-0.6)), Value(0.6)}; call(r_61544, undefined, t132243, uint32_t(2)); }); double ca_61546 = std::cos(num(a2_61545)); double sa_61547 = std::sin(num(a2_61545)); Value k_61548 = ({ const Value t132244[] = {Value(9.0), Value(12.0)}; call(r_61544, undefined, t132244, uint32_t(2)); }); Value s0_61549 = ({ const Value t132245[] = {s2_61542, Value(7.0)}; call(G.hash_228, undefined, t132245, uint32_t(2)); }); Value s1_61550 = ({ const Value t132246[] = {s2_61542, Value(8.0)}; call(G.hash_228, undefined, t132246, uint32_t(2)); });
return Value(function(w9745, "", 3, {s0_61549, s1_61550, ph_61543, Value(ca_61546), Value(sa_61547), k_61548}, 2));
}
// function 54067
Value w10121(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_63869 = c.fn->held_()[0];  Value p4_63881 = c[0]; 
double y_63882 = (-num(get(G17_63869, NM(152), SITE(93967))));
(void)({ const Value t138033 = p4_63881; ({ const Value t138034[] = {glue({TX(7229), Value((y_63882 + 0.93)), TX(7230), Value((y_63882 + 0.985)), TX(7231), Value((y_63882 + 1.03)), TX(7232), Value((y_63882 + 1.032)), TX(7233), Value((y_63882 + 1.012)), TX(7234), Value((y_63882 + 1.0)), TX(7235), Value((y_63882 + 0.94)), TX(7236), Value((y_63882 + 0.83)), TX(7237), Value((y_63882 + 0.9)), TX(3739)}), TX(7238), G.INK5_1747, Value(0.01)}; invoke(t138033, NM(232), SITE(93968), t138034, uint32_t(4)); }); });
(void)({ const Value t138035 = p4_63881; ({ const Value t138036[] = {glue({TX(7239), Value((y_63882 + 1.012)), TX(7240), Value((y_63882 + 1.022)), TX(7241), Value((y_63882 + 1.021)), TX(7233), Value((y_63882 + 1.001)), TX(7242), Value((y_63882 + 0.994)), TX(7243), Value((y_63882 + 0.97))}), Value(0.0), TX(7244), Value(0.009)}; invoke(t138035, NM(232), SITE(93969), t138036, uint32_t(4)); }); });
for (Walk t138037(listed({Value(1.96), Value(2.04), Value(2.12)})); t138037.next();) { Value x_63883 = t138037.now();
(void)({ const Value t138038 = p4_63881; ({ const Value t138039[] = {listed({listed({x_63883, Value((y_63882 + 0.975))}), listed({add(x_63883, Value(0.05)), Value((y_63882 + 0.97))})}), TX(5575), Value(0.012)}; invoke(t138038, NM(198), SITE(93970), t138039, uint32_t(3)); }); });
}
return undefined;
}
// street 55977
Value w10222(const Call& c) { Globals& G = *now_; (void)c;     Value L3_64348 = c[0]; Value r_64349 = c[1]; 
return ({ const Value t138888[] = {({ const Value t138889[] = {get(L3_64348, NM(367), SITE(94484)), r_64349, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_1849, undefined, t138889, uint32_t(5)); })}; call(G.stutter_1851, undefined, t138888, uint32_t(1)); });
}
// fill 56235
Value w10246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_64439 = c[0]; Value x_64440 = c[1]; Value y_64441 = c[2]; Value turn5_64442 = c[3]; Value paint4_64443 = c[4]; 
const Value t139129 = e_64439; needObject(t139129); Value X_64444 = get(t139129, NM(108), SITE(94682)); Value d_64445 = get(self, NM(232), SITE(94683));
(void)({ const Value t139130 = self; const Value t139132 = get(t139130, NM(12), SITE(94684)); const double t139133 = (num(t139132) - (({ Value t139134 = get(e_64439, NM(799), SITE(94685)); (num(t139134) * num(get(e_64439, NM(215), SITE(94686)))); }) + 40000.0)); set(t139130, NM(12), Value(t139133), SITE(94687)); t139133; });
({ const Value t139135 = self; const Value t139137 = get(t139135, NM(66), SITE(94688)); const double t139138 = (num(t139137) + 1.0); set(t139135, NM(66), Value(t139138), SITE(94689)); t139138; });
(void)({ const Value t139139 = get(self, NM(3006), SITE(94690)); set(e_64439, NM(3006), t139139, SITE(94691)); t139139; });
(void)({ const Value t139140 = get(self, NM(140), SITE(94692)); set(e_64439, NM(53), t139140, SITE(94693)); t139140; });
(void)({ const Value t139141 = X_64444; invoke(t139141, NM(31), SITE(94694), nullptr, uint32_t(0)); });
(void)({ const Value t139142 = X_64444; ({ const Value t139143[] = {d_64445, Value(0.0), Value(0.0), d_64445, Value(({ Value t139144 = get(e_64439, NM(3008), SITE(94695)); (num(t139144) - (num(x_64440) * num(d_64445))); })), Value(({ Value t139145 = get(e_64439, NM(3009), SITE(94696)); (num(t139145) - (num(y_64441) * num(d_64445))); }))}; invoke(t139142, NM(1069), SITE(94697), t139143, uint32_t(6)); }); });
(void)({ const Value t139146 = TX(86); set(X_64444, NM(171), t139146, SITE(94698)); t139146; });
(void)({ const Value t139147 = TX(706); set(X_64444, NM(172), t139147, SITE(94699)); t139147; });
{ Finally fin_139148([&] {
(void)({ const Value t139149 = X_64444; invoke(t139149, NM(38), SITE(94700), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t139150 = f172(X_64444, Value(function(w10247, "", 0, {turn5_64442, X_64444, paint4_64443}, 2))); set(e_64439, NM(518), t139150, SITE(94701)); t139150; });
return Value(!truthy(get(e_64439, NM(518), SITE(94702))));
}
}
}
// isola 61947
Value w10344(const Call& c) { Globals& G = *now_; (void)c;     Value K_65103 = c[0]; Value i_65104 = c[1]; Value T5_65105 = c[2]; 
Value R4_65106 = ({ const Value t140527[] = {K_65103}; call(G.river3_1950, undefined, t140527, uint32_t(1)); });
if (!truthy(R4_65106)) {
return undefined;
}
Value B13_65107 = ({ const Value t140528[] = {get(K_65103, NM(144), SITE(95484)), get(i_65104, NM(77), SITE(95485))}; call(G.far2_505, undefined, t140528, uint32_t(2)); }); double z_65108 = Jmin(470.0, (num(B13_65107) * (0.5 + (0.14 * num(({ const Value t140529 = T5_65105; ({ const Value t140530[] = {Value(6.0)}; invoke(t140529, NM(152), SITE(95486), t140530, uint32_t(1)); }); }))))));
if ((less(B13_65107, Value(420.0), 0) || ({ Value t140533 = ({ const Value t140531 = get(K_65103, NM(78), SITE(95487)); ({ const Value t140532[] = {get(i_65104, NM(77), SITE(95488)), Value(z_65108)}; invoke(t140531, NM(53), SITE(95489), t140532, uint32_t(2)); }); }); less(t140533, Value((num(get(R4_65106, NM(438), SITE(95490))) - 1.0)), 1); }))) {
return undefined;
}
double m3_65109 = ({ Value t140534 = get(K_65103, NM(196), SITE(95491)); (num(t140534) / num(add(Value(z_65108), get(K_65103, NM(300), SITE(95492))))); }); Value P15_65110 = ({ const Value t140535[] = {K_65103, ({ Obj* t140536 = object(4); copyInto(t140536, T5_65105); t140536->put(NM(108), ({ const Value t140537 = K_65103; ({ const Value t140538[] = {get(i_65104, NM(77), SITE(95493)), Value(z_65108)}; invoke(t140537, NM(311), SITE(95494), t140538, uint32_t(2)); }); })); t140536->put(NM(8), ({ const Value t140539 = K_65103; ({ const Value t140540[] = {get(R4_65106, NM(438), SITE(95495)), Value(z_65108)}; invoke(t140539, NM(312), SITE(95496), t140540, uint32_t(2)); }); })); t140536->put(NM(250), Value(m3_65109)); Value{t140536}; }), made(SHAPE(1628), {Value((less(({ const Value t140541 = T5_65105; ({ const Value t140542[] = {Value(1.0)}; invoke(t140541, NM(152), SITE(95497), t140542, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_1961, undefined, t140535, uint32_t(3)); });
(void)({ const Value t140543 = P15_65110; ({ const Value t140544[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_1953}; invoke(t140543, NM(260), SITE(95498), t140544, uint32_t(2)); }); });
(void)({ const Value t140545 = P15_65110; ({ const Value t140546[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t140545, NM(107), SITE(95499), t140546, uint32_t(5)); }); });
(void)({ const Value t140547 = P15_65110; ({ const Value t140548[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_65104, NM(131), SITE(95500))}; invoke(t140547, NM(269), SITE(95501), t140548, uint32_t(9)); }); });
(void)({ const Value t140549 = P15_65110; ({ const Value t140550[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t140551 = P15_65110; ({ const Value t140552[] = {G.TERRA_1952}; invoke(t140551, NM(264), SITE(95502), t140552, uint32_t(1)); }); })}; invoke(t140549, NM(260), SITE(95503), t140550, uint32_t(2)); }); });
(void)({ const Value t140553 = P15_65110; ({ const Value t140554[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t140553, NM(107), SITE(95504), t140554, uint32_t(5)); }); });
(void)({ const Value t140555 = P15_65110; ({ const Value t140556[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t140557 = P15_65110; ({ const Value t140558[] = {G.TERRA_1952}; invoke(t140557, NM(264), SITE(95505), t140558, uint32_t(1)); }); })}; invoke(t140555, NM(260), SITE(95506), t140556, uint32_t(2)); }); });
{ double e_65111 = 0.0;
for (; (e_65111 < 5.0); (e_65111 = (e_65111 + 1.0))) {
(void)({ const Value t140560 = P15_65110; ({ const Value t140561[] = {Value((20.0 + (e_65111 * 8.0))), Value((3.0 + (e_65111 * 5.0))), Value((84.0 - (e_65111 * 16.0))), Value(5.0), (truthy(double(i32(e_65111) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t140560, NM(107), SITE(95507), t140561, uint32_t(5)); }); });
} }
{ double e_65112 = 0.0;
for (; (e_65112 < 9.0); (e_65112 = (e_65112 + 1.0))) {
if (!(e_65112 == 4.0)) {
(void)({ const Value t140563[] = {P15_65110, Value((24.0 + (e_65112 * 9.4))), Value((6.0 + (({ double t140564 = e_65112; Jmin(t140564, (8.0 - e_65112)); }) * 5.0))), Value(9.0), Value(e_65112)}; call(G.cypress_1959, undefined, t140563, uint32_t(5)); });
}
} }
(void)({ const Value t140565 = P15_65110; ({ const Value t140566[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t140565, NM(107), SITE(95508), t140566, uint32_t(5)); }); });
(void)({ const Value t140567 = P15_65110; ({ const Value t140568[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(86), Value(1.0)}; invoke(t140567, NM(276), SITE(95509), t140568, uint32_t(5)); }); });
(void)({ const Value t140569 = P15_65110; ({ const Value t140570[] = {Value(4.0), Value(3.0), Value(20.0), TX(86), Value(2.0)}; invoke(t140569, NM(276), SITE(95510), t140570, uint32_t(5)); }); });
(void)({ const Value t140571 = P15_65110; ({ const Value t140572[] = {Value(12.0), Value(3.0), Value(14.0), TX(86), Value(4.0)}; invoke(t140571, NM(276), SITE(95511), t140572, uint32_t(5)); }); });
(void)({ const Value t140573 = P15_65110; ({ const Value t140574[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t140573, NM(267), SITE(95512), t140574, uint32_t(3)); }); });
(void)({ const Value t140575[] = {K_65103, P15_65110, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror_433, undefined, t140575, uint32_t(5)); });
return undefined;
}
// ropeOf 62618
Value w10407(const Call& c) { Globals& G = *now_; (void)c;     Value K_65554 = c[0]; Value i_65555 = c[1]; 
double dir_65556 = (truthy(double(i32(num(get(i_65555, NM(131), SITE(96284)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_65557 = Value(function(w10408, "X", 1, {i_65555, Value(dir_65556)}, 2)); Value l_65558 = ({ Arr* t141774 = array(3); t141774->push(listed({Value(4.0), add(({ const Value t141775 = get(K_65554, NM(144), SITE(96285)); ({ const Value t141776[] = {f10408(Value(4.0), i_65555, dir_65556)}; invoke(t141775, NM(40), SITE(96286), t141776, uint32_t(1)); }); }), Value(15.5))})); spread(t141774, ({ const Value t141777 = G.TOWERS_1984; ({ const Value t141778[] = {Value(function(w10409, "", 1, {K_65554, X_65557, i_65555, Value(dir_65556)}, 2))}; invoke(t141777, NM(16), SITE(96287), t141778, uint32_t(1)); }); })); t141774->push(listed({Value(940.0), add(({ const Value t141779 = get(K_65554, NM(78), SITE(96288)); ({ const Value t141780[] = {f10408(Value(940.0), i_65555, dir_65556), Value(940.0)}; invoke(t141779, NM(53), SITE(96289), t141780, uint32_t(2)); }); }), Value(9.0))})); Value{t141774}; });
return made(SHAPE(1631), {X_65557, Value(dir_65556), l_65558, Value(function(w10410, "y", 1, {l_65558}, 0))});
}
// bathing 63748
Value w10541(const Call& c) { Globals& G = *now_; (void)c;     Value K_66116 = c[0]; Value q2_66117 = c[1]; Value T5_66118 = c[2]; 
if ((!less(get(get(K_66116, NM(145), SITE(97033)), NM(129), SITE(97034)), Value(20.0), 1) || !truthy(({ const Value t142974[] = {K_66116}; call(G.out4_2043, undefined, t142974, uint32_t(1)); })))) {
return undefined;
}
Value P15_66119 = f128(K_66116, T5_66118, undefined);
(void)({ const Value t142975 = P15_66119; ({ const Value t142976[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t142975, NM(107), SITE(97035), t142976, uint32_t(5)); }); });
{ double e_66120 = 0.0;
for (; (e_66120 < 4.0); (e_66120 = (e_66120 + 1.0))) {
{
(void)({ const Value t142978 = P15_66119; ({ const Value t142979[] = {Value(((-4.6) + (e_66120 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t142980 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t142980, e_66120); }), Value(false)}; invoke(t142978, NM(107), SITE(97036), t142979, uint32_t(6)); }); });
if (less(({ const Value t142981 = T5_66118; ({ const Value t142982[] = {Value(e_66120)}; invoke(t142981, NM(152), SITE(97037), t142982, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_66121 = (truthy(double(i32(e_66120) & i32(1.0))) ? 1.0 : (-1.0)); double a2_66122 = ((-3.6) + (e_66120 * 2.2)); Value col_66123 = ({ Value t142983 = listed({TX(6654), TX(7449), TX(7450), TX(7451)}); element(t142983, e_66120); });
(void)({ const Value t142984 = K_66116; ({ const Value t142985[] = {add(get(q2_66117, NM(77), SITE(97038)), Value(a2_66122)), get(q2_66117, NM(133), SITE(97039)), ({ Obj* t142986 = object(6); copyInto(t142986, ({ const Value t142987 = K_66116; ({ const Value t142988[] = {({ Value t142989 = get(q2_66117, NM(135), SITE(97040)); add(t142989, Value(e_66120)); })}; invoke(t142987, NM(368), SITE(97041), t142988, uint32_t(1)); }); })); t142986->put(NM(138), TX(921)); t142986->put(NM(86), (truthy(Jmod(e_66120, 3.0)) ? col_66123 : TX(339))); t142986->put(NM(92), TX(339)); t142986->put(NM(84), TX(339)); t142986->put(NM(139), Value(d_66121)); Value{t142986}; })}; invoke(t142984, NM(151), SITE(97042), t142985, uint32_t(3)); }); });
if ((Jmod(e_66120, 3.0) == 0.0)) {
(void)({ const Value t142990 = P15_66119; ({ const Value t142991[] = {Value(Jmin((a2_66122 - (d_66121 * 0.11)), (a2_66122 + (d_66121 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t142992 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t142992, e_66120); }), Value(false)}; invoke(t142990, NM(107), SITE(97043), t142991, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t142993[] = {P15_66119, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_2047, undefined, t142993, uint32_t(5)); });
return undefined;
}
// wineyard 63782
Value w10543(const Call& c) { Globals& G = *now_; (void)c;     Value K_66133 = c[0]; Value q2_66134 = c[1]; Value T5_66135 = c[2]; 
Value P15_66136 = f128(K_66133, T5_66135, undefined);
(void)({ const Value t143015 = P15_66136; ({ const Value t143016[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t143015, NM(261), SITE(97053), t143016, uint32_t(3)); }); });
if (less(get(K_66133, NM(291), SITE(97054)), Value(0.6), 0)) {
{ double e_66137 = 0.0;
for (; (e_66137 < 44.0); (e_66137 = (e_66137 + 1.0))) {
(void)({ const Value t143018 = P15_66136; ({ const Value t143019[] = {Value(((-3.7) + ((7.4 * num(({ double t143021 = e_66137; add(Value(t143021), ({ const Value t143020[] = {Value(e_66137), get(q2_66134, NM(135), SITE(97055))}; call(G.hash_228, undefined, t143020, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t143022[] = {Value(e_66137), Value(3.0)}; call(G.hash_228, undefined, t143022, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t143023[] = {Value(e_66137), Value(5.0)}; call(G.hash_228, undefined, t143023, uint32_t(2)); }))))), ({ const Value t143024 = K_66133; ({ const Value t143025[] = {({ Value t143026 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t143026, Jmod(e_66137, 3.0)); }), ({ Value t143027 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t143027, Jmod(e_66137, 3.0)); }), get(K_66133, NM(295), SITE(97056))}; invoke(t143024, NM(249), SITE(97057), t143025, uint32_t(3)); }); }), Value(false)}; invoke(t143018, NM(246), SITE(97058), t143019, uint32_t(5)); }); });
} }
}
(void)({ const Value t143028 = P15_66136; ({ const Value t143029[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t143028, NM(270), SITE(97059), t143029, uint32_t(5)); }); });
(void)({ const Value t143030 = P15_66136; ({ const Value t143031[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P15_66136, NM(254), SITE(97060)), Value(1.0)}; invoke(t143030, NM(261), SITE(97061), t143031, uint32_t(3)); }); });
(void)({ const Value t143032[] = {P15_66136, Value((-0.8)), Value(2.4)}; call(G.table4_2048, undefined, t143032, uint32_t(3)); });
if (truthy(({ const Value t143035 = ({ const Value t143034 = ({ const Value t143033[] = {K_66133}; call(G.warm6_2044, undefined, t143033, uint32_t(1)); }); !truthy(t143034) ? t143034 : Value(less(get(get(K_66133, NM(145), SITE(97062)), NM(128), SITE(97063)), Value(0.2), 0)); }); !truthy(t143035) ? t143035 : Value(less(get(get(K_66133, NM(186), SITE(97064)), NM(367), SITE(97065)), Value((-10.0)), 1)); }))) {
{
{ double e_66138 = 0.0;
for (; (e_66138 < 4.0); (e_66138 = (e_66138 + 1.0))) {
(void)({ const Value t143037[] = {K_66133, q2_66134, Value(((-1.2) + (e_66138 * 1.05))), made(SHAPE(1284), {TX(921), TX(1099), Value(((e_66138 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_66138) & i32(1.0))) ? TX(664) : ({ 0.0; undefined; }))}), Value(e_66138)}; call(G.one3_2046, undefined, t143037, uint32_t(5)); });
} }
}
}
(void)({ const Value t143038 = P15_66136; ({ const Value t143039[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM4_422, Value(1.0), Value(0.5)}; invoke(t143038, NM(272), SITE(97066), t143039, uint32_t(6)); }); });
return undefined;
}
// trailerRibs 64736
Value w10651(const Call& c) { (void)c;     Value a2_66593 = c[0]; Value b_66594 = c[1]; Value n3_66595 = c[2]; Value y02_66596 = c[3]; Value y12_66597 = c[4]; 
return ({ const Value t143953 = ({ const Value t143951 = global(NM(169), SITE(97582)); ({ const Value t143952[] = {made(SHAPE(12), {n3_66595}), Value(function(w10652, "", 2, {a2_66593, b_66594, n3_66595, y02_66596, y12_66597}, 2))}; invoke(t143951, NM(125), SITE(97583), t143952, uint32_t(2)); }); }); ({ const Value t143954[] = {TX(2)}; invoke(t143953, NM(17), SITE(97584), t143954, uint32_t(1)); }); });
}
// wood4 65244
Value f10670(Value q2_66692, Value T5_66685) { 
return ({ const Value t144305 = T5_66685; ({ const Value t144306[] = {({ Value t144307 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t144307, double(i32((num(q2_66692) * 4.0)) | i32(0.0))); })}; invoke(t144305, NM(255), SITE(97788), t144306, uint32_t(1)); }); });
}
// function 67013
Value w10834(const Call& c) { (void)c;   const double X_67598 = num(c.fn->held_()[0]); const Value G17_67588 = c.fn->held_()[1];  Value q2_67604 = c[0]; 
return Value((((equal(get(q2_67604, NM(56), SITE(99330)), TX(194)) && less(get(q2_67604, NM(133), SITE(99331)), Value(135.0), 0)) && ({ Value t146726 = add(Value(X_67598), G17_67588); less(t146726, Value((num(get(q2_67604, NM(77), SITE(99332))) - 34.0)), 1); })) && less(Value(X_67598), add(get(q2_67604, NM(77), SITE(99333)), Value(40.0)), 0)));
}
// stampmill 68440
Value w10932(const Call& c) { Globals& G = *now_; (void)c;     Value K_67976 = c[0]; Value i_67977 = c[1]; Value T5_67978 = c[2]; 
Value P15_67979 = ({ const Value t147403[] = {K_67976, T5_67978, made(SHAPE(209), {Value((less(({ const Value t147404 = T5_67978; ({ const Value t147405[] = {Value(1.0)}; invoke(t147404, NM(152), SITE(99695), t147405, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t147403, uint32_t(3)); });
(void)({ const Value t147406 = P15_67979; ({ const Value t147407[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t147408 = K_67976; ({ const Value t147409[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t147408, NM(296), SITE(99696), t147409, uint32_t(2)); }); })}; invoke(t147406, NM(260), SITE(99697), t147407, uint32_t(2)); }); });
(void)({ const Value t147410[] = {K_67976, P15_67979, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade3_2244, undefined, t147410, uint32_t(5)); });
{ double e_67980 = 0.0;
for (; (e_67980 < 4.0); (e_67980 = (e_67980 + 1.0))) {
{
double a2_67981 = ((-20.0) + (e_67980 * 9.0)); double b_67982 = (1.0 + (e_67980 * 5.0));
(void)({ const Value t147412 = P15_67979; ({ const Value t147413[] = {Value(a2_67981), Value((b_67982 - 2.0)), Value(10.0), Value(8.0), ({ Value t147414 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t147414, e_67980); })}; invoke(t147412, NM(107), SITE(99698), t147413, uint32_t(5)); }); });
(void)({ const Value t147415 = P15_67979; ({ const Value t147416[] = {listed({listed({Value((a2_67981 - 0.8)), Value((b_67982 + 5.0))}), listed({Value((a2_67981 - 0.8)), Value((b_67982 + 5.4))}), listed({Value((a2_67981 + 10.6)), Value((b_67982 + 8.8))}), listed({Value((a2_67981 + 10.6)), Value((b_67982 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t147415, NM(260), SITE(99699), t147416, uint32_t(2)); }); });
if (less(get(P15_67979, NM(250), SITE(99700)), Value(1.6), 1)) {
(void)({ const Value t147417 = P15_67979; ({ const Value t147418[] = {({ const Value t147419 = global(NM(169), SITE(99701)); ({ const Value t147420[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w10933, "", 2, {Value(a2_67981), Value(b_67982)}, 2))}; invoke(t147419, NM(125), SITE(99702), t147420, uint32_t(2)); }); }), ({ const Value t147421 = K_67976; ({ const Value t147422[] = {G.BLACK2_423, Value(0.2)}; invoke(t147421, NM(248), SITE(99703), t147422, uint32_t(2)); }); }), Value(0.6)}; invoke(t147417, NM(261), SITE(99704), t147418, uint32_t(3)); }); });
}
(void)({ const Value t147423 = P15_67979; ({ const Value t147424[] = {Value((a2_67981 + 2.0)), Value((b_67982 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t147425 = get(i_67977, NM(131), SITE(99705)); add(t147425, Value(e_67980)); }), made(SHAPE(1322), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t147423, NM(269), SITE(99706), t147424, uint32_t(10)); }); });
}
} }
(void)({ const Value t147426 = P15_67979; ({ const Value t147427[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t147426, NM(260), SITE(99707), t147427, uint32_t(2)); }); });
(void)({ const Value t147428 = P15_67979; ({ const Value t147429[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t147428, NM(261), SITE(99708), t147429, uint32_t(3)); }); });
(void)({ const Value t147430 = P15_67979; ({ const Value t147431[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t147430, NM(246), SITE(99709), t147431, uint32_t(4)); }); });
(void)({ const Value t147432 = P15_67979; ({ const Value t147433[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_2235}; invoke(t147432, NM(107), SITE(99710), t147433, uint32_t(5)); }); });
return undefined;
}
// volcano 68675
Value w10953(const Call& c) { Globals& G = *now_; (void)c;     Value K_68124 = c[0]; Value i_68125 = c[1]; Value T5_68126 = c[2]; 
Value P15_68127 = ({ const Value t147832[] = {K_68124, T5_68126}; call(G.kit3_2231, undefined, t147832, uint32_t(2)); }); Value d_68128 = get(get(K_68124, NM(186), SITE(99962)), NM(218), SITE(99963)); double u_68129 = Jmod((num(get(K_68124, NM(148), SITE(99964))) / 46.0), 1.0); double fire4_68130 = ({ double t147836 = ({ Value t147835 = ({ const Value t147833[] = {Value(u_68129), Value(0.04), Value(0.12)}; call(G.ease_227, undefined, t147833, uint32_t(3)); }); (num(t147835) * (1.0 - num(({ const Value t147834[] = {Value(u_68129), Value(0.42), Value(0.52)}; call(G.ease_227, undefined, t147834, uint32_t(3)); })))); }); (t147836 * (0.35 + (0.65 * num(d_68128)))); });
(void)({ const Value t147837 = P15_68127; ({ const Value t147838[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t147837, NM(260), SITE(99965), t147838, uint32_t(2)); }); });
(void)({ const Value t147839 = P15_68127; ({ const Value t147840[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t147839, NM(265), SITE(99966), t147840, uint32_t(2)); }); });
for (Walk t147841(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t147841.next();) { const Value t147842 = listOf(t147841.now()); Value a2_68131 = element(t147842, 0.0); Value b_68132 = element(t147842, 1.0);
(void)({ const Value t147843 = P15_68127; ({ const Value t147844[] = {listed({listed({listed({a2_68131, b_68132}), listed({Value((num(a2_68131) - 0.6)), Value((num(b_68132) * 0.5))}), listed({Value((num(a2_68131) - 1.6)), Value(0.6)})})}), ({ const Value t147845 = K_68124; ({ const Value t147846[] = {({ const Value t147847 = K_68124; ({ const Value t147848[] = {({ const Value t147849 = K_68124; ({ const Value t147850[] = {get(get(K_68124, NM(186), SITE(99967)), NM(78), SITE(99968)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K_68124, NM(186), SITE(99969)), NM(278), SITE(99970))))))}; invoke(t147849, NM(249), SITE(99971), t147850, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_68130)}; invoke(t147847, NM(249), SITE(99972), t147848, uint32_t(3)); }); }), Value(0.8)}; invoke(t147845, NM(248), SITE(99973), t147846, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P15_68127, NM(250), SITE(99974))))))}; invoke(t147843, NM(261), SITE(99975), t147844, uint32_t(3)); }); });
}
if ((fire4_68130 > 0.02)) {
{
{ double e_68133 = 0.0;
for (; (e_68133 < 9.0); (e_68133 = (e_68133 + 1.0))) {
{
Value v_68134 = ({ Value t147852 = get(K_68124, NM(148), SITE(99976)); f60(t147852, 0.7, e_68133, Value(9.0), undefined); });
(void)({ Value t147862 = get(K_68124, NM(154), SITE(99977)); Value t147863 = ({ const Value t147853 = P15_68127; ({ const Value t147854[] = {Value(({ double t147856 = ((num(({ const Value t147855[] = {Value(e_68133), Value(3.0)}; call(G.hash_228, undefined, t147855, uint32_t(2)); })) - 0.5) * 5.0); (t147856 * num(add(Value(1.0), v_68134))); }))}; invoke(t147853, NM(108), SITE(99978), t147854, uint32_t(1)); }); }); Value t147864 = ({ const Value t147857 = P15_68127; ({ const Value t147858[] = {Value((13.6 + (num(v_68134) * 11.0)))}; invoke(t147857, NM(256), SITE(99979), t147858, uint32_t(1)); }); }); double t147865 = ({ double t147859 = (1.5 + (2.0 * num(v_68134))); (t147859 * num(get(P15_68127, NM(250), SITE(99980)))); }); Value t147866 = ({ const Value t147860 = K_68124; ({ const Value t147861[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_68134}; invoke(t147860, NM(249), SITE(99981), t147861, uint32_t(3)); }); }); double t147867 = ((0.5 * fire4_68130) * (1.0 - num(v_68134))); f68(t147862, t147863, t147864, t147865, t147866, Value(t147867), Value(e_68133)); });
}
} }
(void)({ const Value t147868 = P15_68127; ({ const Value t147869[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_68130))}; invoke(t147868, NM(274), SITE(99982), t147869, uint32_t(5)); }); });
}
}
for (Walk t147870(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t147870.next();) { Value a2_68135 = t147870.now();
(void)({ const Value t147871[] = {P15_68127, a2_68135, Value((-0.5)), Value((9.0 + double(i32(num(a2_68135)) & i32(3.0)))), Value(double(i32(num(a2_68135)) & i32(15.0)))}; call(G.palm2_1960, undefined, t147871, uint32_t(5)); });
}
(void)({ const Value t147872 = P15_68127; ({ const Value t147873[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t147872, NM(107), SITE(99983), t147873, uint32_t(5)); }); });
(void)({ const Value t147874[] = {K_68124, i_68125, Value((num(get(i_68125, NM(133), SITE(99984))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(213), {Value(1.0), TX(665)})}), listed({Value((-10.0)), made(SHAPE(1331), {Value(1.0), TX(1015)})}), listed({Value(9.0), made(SHAPE(209), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1688), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_2237, undefined, t147874, uint32_t(4)); });
return undefined;
}
// table5 69735
Value w11059(const Call& c) { (void)c;     Value P15_68779 = c[0]; Value a2_68780 = c[1]; Value t149704 = c[2]; if (t149704.undef()) t149704 = Value(1.8); Value w_68781 = t149704; 
(void)({ const Value t149705 = P15_68779; ({ const Value t149706[] = {a2_68780, Value(0.7), w_68781, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t149705, NM(107), SITE(101129), t149706, uint32_t(5)); }); });
(void)({ const Value t149707 = P15_68779; ({ const Value t149708[] = {listed({listed({listed({add(a2_68780, Value(0.2)), Value(0.0)}), listed({add(a2_68780, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_68780, w_68781)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_68780, w_68781)) - 0.2)), Value(0.7)})})}), get(P15_68779, NM(254), SITE(101130)), Value(1.0)}; invoke(t149707, NM(261), SITE(101131), t149708, uint32_t(3)); }); });
return undefined;
}
// snowboarders 70466
Value w11142(const Call& c) { Globals& G = *now_; (void)c;     Value K_69230 = c[0]; Value q2_69231 = c[1]; Value T5_69232 = c[2]; 
Value P15_69233 = f128(K_69230, T5_69232, undefined);
(void)({ const Value t150805[] = {K_69230, q2_69231, Value((-5.0)), TX(2098), Value(4.8), ({ Value t150806 = G.PAINT2_2261; element(t150806, Jmod((std::fabs(num(get(q2_69231, NM(135), SITE(101816)))) + 3.0), 7.0)); })}; call(G.lying2_2262, undefined, t150805, uint32_t(6)); });
{ double e_69234 = 0.0;
for (; (e_69234 < 3.0); (e_69234 = (e_69234 + 1.0))) {
{
(void)({ const Value t150808[] = {K_69230, q2_69231, Value((e_69234 * 1.6)), made(SHAPE(1641), {Value((truthy(double(i32(e_69234) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t150809 = listed({TX(7923), TX(6873), TX(7924)}); element(t150809, e_69234); })}), Value(e_69234)}; call(G.one4_2257, undefined, t150808, uint32_t(5)); });
(void)({ const Value t150810 = P15_69233; ({ const Value t150811[] = {Value(((e_69234 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t150812 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t150812, e_69234); })}; invoke(t150810, NM(107), SITE(101817), t150811, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 71188
Value w11216(const Call& c) { (void)c;     Value u_69692 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_69692)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_69692))))))});
}
// arc2 71249
Value f11228(double u_69748, double W9_69734, double vx_69736, double vy_69737) { Globals& G = *now_; 
return ({ const Value t152284[] = {Value(16.0), Value(function(w11229, "", 1, {Value(W9_69734), Value(u_69748), Value(vx_69736), Value(vy_69737)}, 2))}; call(G.ring_2282, undefined, t152284, uint32_t(2)); });
}
// h4 72418
Value f11310(Value n3_70223, Value s2_70218) { Globals& G = *now_; 
return ({ const Value t153049[] = {s2_70218, n3_70223}; call(G.hash_228, undefined, t153049, uint32_t(2)); });
}
// roofbags 72685
Value w11352(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70319 = c[0]; Value a2_70320 = c[1]; Value b_70321 = c[2]; Value y_70322 = c[3]; 
Value x_70323 = a2_70320;
{ double i_70324 = 0.0;
for (; ({ Value t153213 = x_70323; less(t153213, Value((num(b_70321) - 0.3)), 0); }); (i_70324 = (i_70324 + 1.0))) {
{
double w_70325 = (0.42 + (0.4 * num(({ const Value t153214[] = {Value(i_70324), Value(5.0)}; call(G.hash_228, undefined, t153214, uint32_t(2)); })))); double h4_70326 = (0.26 + (0.34 * num(({ const Value t153215[] = {Value(i_70324), Value(6.0)}; call(G.hash_228, undefined, t153215, uint32_t(2)); }))));
(void)({ const Value t153216 = c2_70319; ({ const Value t153217[] = {x_70323, add(y_70322, Value(0.05)), Value(Jmin(w_70325, (num(b_70321) - num(x_70323)))), Value(h4_70326)}; invoke(t153216, NM(229), SITE(103163), t153217, uint32_t(4)); }); });
if (less(({ const Value t153218[] = {Value(i_70324), Value(7.0)}; call(G.hash_228, undefined, t153218, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t153219 = c2_70319; ({ const Value t153220[] = {add(x_70323, Value(0.06)), add(add(y_70322, Value(0.05)), Value(h4_70326)), Value((w_70325 * 0.6)), Value(0.2)}; invoke(t153219, NM(229), SITE(103164), t153220, uint32_t(4)); }); });
}
(void)(x_70323 = add(x_70323, Value((w_70325 + 0.03))));
}
} }
(void)({ const Value t153221 = c2_70319; ({ const Value t153222[] = {a2_70320, add(y_70322, Value(0.05))}; invoke(t153221, NM(181), SITE(103165), t153222, uint32_t(2)); }); });
(void)({ const Value t153223 = c2_70319; ({ const Value t153224[] = {b_70321, add(y_70322, Value(0.05))}; invoke(t153223, NM(180), SITE(103166), t153224, uint32_t(2)); }); });
return Value(true);
}
// some 72712
Value w11355(const Call& c) { (void)c;     Value T5_70337 = c[0]; Value n3_70338 = c[1]; Value a2_70339 = c[2]; Value b_70340 = c[3]; 
return Value(double(i32(num(add(a2_70339, Value(({ Value t153241 = ({ const Value t153239 = T5_70337; ({ const Value t153240[] = {n3_70338}; invoke(t153239, NM(152), SITE(103176), t153240, uint32_t(1)); }); }); (num(t153241) * ((num(b_70340) - num(a2_70339)) + 0.99)); }))))) | i32(0.0)));
}
// sackOf 72751
Value w11360(const Call& c) { (void)c;     Value P15_70354 = c[0]; Value col_70355 = c[1]; Value up6_70356 = c[2]; 
return ({ const Value t153252 = P15_70354; ({ const Value t153253[] = {listed({listed({Value((-0.3)), up6_70356}), listed({Value((-0.34)), add(up6_70356, Value(0.16))}), listed({Value((-0.24)), add(up6_70356, Value(0.3))}), listed({Value(0.24), add(up6_70356, Value(0.3))}), listed({Value(0.34), add(up6_70356, Value(0.16))}), listed({Value(0.3), up6_70356})}), col_70355}; invoke(t153252, NM(260), SITE(103184), t153253, uint32_t(2)); }); });
}
// function 72841
Value w11386(const Call& c) { (void)c;   const Value T5_70454 = c.fn->held_()[0]; const Value K_70452 = c.fn->held_()[1]; const Value q2_70453 = c.fn->held_()[2]; const Value P15_70455 = c.fn->held_()[3];  const Value t153395 = listOf(c[0]); Value a2_70458 = element(t153395, 0.0); Value b_70459 = element(t153395, 1.0); Value j_70460 = c[1]; 
return ({ const bool t153403 = less(({ const Value t153396 = T5_70454; ({ const Value t153397[] = {add(Value(9.0), j_70460)}; invoke(t153396, NM(152), SITE(103279), t153397, uint32_t(1)); }); }), Value(0.85), 0); !t153403 ? Value(t153403) : ({ const Value t153398 = K_70452; ({ const Value t153399[] = {TX(8024), add(get(q2_70453, NM(77), SITE(103280)), a2_70458), get(q2_70453, NM(133), SITE(103281)), made(SHAPE(1771), {Value((truthy(double(i32(num(j_70460)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t153400 = P15_70455; ({ const Value t153401[] = {b_70459}; invoke(t153400, NM(256), SITE(103282), t153401, uint32_t(1)); }); }), Value(((std::sin(({ double t153402 = (num(get(K_70452, NM(148), SITE(103283))) * 0.5); (t153402 + (num(j_70460) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t153398, NM(973), SITE(103284), t153399, uint32_t(4)); }); }); });
}
// bikeman 72971
Value w11413(const Call& c) { (void)c;     Value K_70581 = c[0]; Value q2_70582 = c[1]; Value T5_70583 = c[2]; 
double far7_70584 = 90.0; double v_70585 = 4.2; double u_70586 = Jmod(num(({ double t153635 = ((num(get(K_70581, NM(148), SITE(103421))) * v_70585) / far7_70584); add(Value(t153635), ({ const Value t153633 = T5_70583; ({ const Value t153634[] = {Value(1.0)}; invoke(t153633, NM(152), SITE(103422), t153634, uint32_t(1)); }); })); })), 2.0); double dir_70587 = ((u_70586 < 1.0) ? 1.0 : (-1.0)); double a2_70588 = (((u_70586 < 1.0) ? u_70586 : (2.0 - u_70586)) * far7_70584); Value k_70589 = ({ const Value t153636 = T5_70583; ({ const Value t153637[] = {Value(2.0)}; invoke(t153636, NM(152), SITE(103423), t153637, uint32_t(1)); }); });
(void)({ double t153638 = (num(add(get(q2_70582, NM(77), SITE(103424)), Value(a2_70588))) - (far7_70584 / 2.0)); Value t153639 = get(q2_70582, NM(133), SITE(103425)); Value t153640 = Value(function(w11414, "", 1, {k_70589, T5_70583}, 2)); f2717(K_70581, t153638, t153639, dir_70587, a2_70588, t153640, get(q2_70582, NM(135), SITE(103426))); });
return undefined;
}
// charcoal 73120
Value w11435(const Call& c) { Globals& G = *now_; (void)c;     Value K_70692 = c[0]; Value q2_70693 = c[1]; Value T5_70694 = c[2]; 
Value P15_70695 = ({ const Value t154042[] = {K_70692, q2_70693, T5_70694}; call(G.straight2_2350, undefined, t154042, uint32_t(3)); });
{ double e_70696 = 0.0;
for (; (e_70696 < 5.0); (e_70696 = (e_70696 + 1.0))) {
{
double a2_70697 = ((-1.8) + (e_70696 * 0.8)); double h4_70698 = (1.0 + (0.2 * num(({ const Value t154044 = T5_70694; ({ const Value t154045[] = {Value((e_70696 + 5.0))}; invoke(t154044, NM(152), SITE(103675), t154045, uint32_t(1)); }); }))));
(void)({ const Value t154046 = P15_70695; ({ const Value t154047[] = {listed({listed({Value((a2_70697 - 0.3)), Value(0.0)}), listed({Value((a2_70697 - 0.34)), Value((h4_70698 * 0.7))}), listed({Value((a2_70697 - 0.2)), Value(h4_70698)}), listed({Value((a2_70697 + 0.2)), Value(h4_70698)}), listed({Value((a2_70697 + 0.34)), Value((h4_70698 * 0.7))}), listed({Value((a2_70697 + 0.3)), Value(0.0)})}), ({ const Value t154048 = T5_70694; ({ const Value t154049[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t154048, NM(176), SITE(103676), t154049, uint32_t(1)); }); })}; invoke(t154046, NM(260), SITE(103677), t154047, uint32_t(2)); }); });
(void)({ const Value t154050 = P15_70695; ({ const Value t154051[] = {listed({listed({Value((a2_70697 - 0.2)), Value(h4_70698)}), listed({Value((a2_70697 - 0.1)), Value((h4_70698 + 0.2))}), listed({Value((a2_70697 + 0.12)), Value((h4_70698 + 0.2))}), listed({Value((a2_70697 + 0.2)), Value(h4_70698)})}), ({ const Value t154052 = T5_70694; ({ const Value t154053[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t154052, NM(176), SITE(103678), t154053, uint32_t(1)); }); })}; invoke(t154050, NM(260), SITE(103679), t154051, uint32_t(2)); }); });
}
} }
(void)({ const Value t154054[] = {K_70692, ({ const Value t154055[] = {K_70692, get(q2_70693, NM(135), SITE(103680)), Value((-1.3))}; call(G.day10_2333, undefined, t154055, uint32_t(3)); }), Value(function(w11436, "", 0, {K_70692, q2_70693}, 2))}; call(G.show_2335, undefined, t154054, uint32_t(3)); });
return undefined;
}
// devil 73274
Value w11454(const Call& c) { Globals& G = *now_; (void)c;     Value K_70801 = c[0]; Value q2_70802 = c[1]; Value T5_70803 = c[2]; 
const Value t154407 = K_70801; needObject(t154407); Value c2_70804 = get(t154407, NM(154), SITE(103895)); double u_70805 = Jmod(num(({ double t154410 = (num(get(K_70801, NM(148), SITE(103896))) * 0.012); add(Value(t154410), ({ const Value t154408 = T5_70803; ({ const Value t154409[] = {Value(1.0)}; invoke(t154408, NM(152), SITE(103897), t154409, uint32_t(1)); }); })); })), 1.0); Value X_70806 = add(get(q2_70802, NM(77), SITE(103898)), Value(((u_70805 - 0.5) * 420.0))); double a2_70807 = (std::sin((u_70805 * M_PI)) * 0.5); Value x_70808 = ({ const Value t154411 = K_70801; ({ const Value t154412[] = {X_70806, get(q2_70802, NM(133), SITE(103899))}; invoke(t154411, NM(311), SITE(103900), t154412, uint32_t(2)); }); }); Value y_70809 = ({ const Value t154413 = K_70801; ({ const Value t154414[] = {({ const Value t154415 = get(K_70801, NM(78), SITE(103901)); ({ const Value t154416[] = {X_70806, get(q2_70802, NM(133), SITE(103902))}; invoke(t154415, NM(53), SITE(103903), t154416, uint32_t(2)); }); }), get(q2_70802, NM(133), SITE(103904))}; invoke(t154413, NM(312), SITE(103905), t154414, uint32_t(2)); }); }); double H6_70810 = (60.0 + (50.0 * num(({ const Value t154417 = T5_70803; ({ const Value t154418[] = {Value(2.0)}; invoke(t154417, NM(152), SITE(103906), t154418, uint32_t(1)); }); }))));
{ double j_70811 = 0.0;
for (; (j_70811 < 22.0); (j_70811 = (j_70811 + 1.0))) {
{
double h4_70812 = (j_70811 / 22.0); double w_70813 = ((1.6 + ((h4_70812 * h4_70812) * 9.0)) * num(get(T5_70803, NM(250), SITE(103907)))); double s2_70814 = ((std::sin(({ double t154420 = (num(get(K_70801, NM(148), SITE(103908))) * 5.0); (t154420 - (j_70811 * 0.9)); })) * w_70813) * 0.5);
(void)({ const Value t154429 = ({ const Value t154421 = K_70801; ({ const Value t154422[] = {({ const Value t154423 = K_70801; ({ const Value t154424[] = {({ const Value t154425 = K_70801; ({ const Value t154426[] = {get(q2_70802, NM(133), SITE(103909))}; invoke(t154425, NM(299), SITE(103910), t154426, uint32_t(1)); }); }), ({ const Value t154427 = K_70801; ({ const Value t154428[] = {get(get(K_70801, NM(186), SITE(103911)), NM(289), SITE(103912)), G.WARM12_2339, Value(0.2)}; invoke(t154427, NM(249), SITE(103913), t154428, uint32_t(3)); }); }), Value(0.5)}; invoke(t154423, NM(249), SITE(103914), t154424, uint32_t(3)); }); }), Value(((a2_70807 * 0.28) * (1.0 - (h4_70812 * 0.8))))}; invoke(t154421, NM(248), SITE(103915), t154422, uint32_t(2)); }); }); set(c2_70804, NM(25), t154429, SITE(103916)); t154429; });
(void)({ const Value t154430 = c2_70804; invoke(t154430, NM(174), SITE(103917), nullptr, uint32_t(0)); });
(void)({ const Value t154431 = c2_70804; ({ const Value t154432[] = {({ Value t154433 = add(x_70808, Value(s2_70814)); add(t154433, Value(((((h4_70812 * h4_70812) * 14.0) * num(get(T5_70803, NM(250), SITE(103918)))) * 0.8))); }), Value((num(y_70809) - ((h4_70812 * H6_70810) * num(get(T5_70803, NM(250), SITE(103919)))))), Value(w_70813), Value(((H6_70810 * num(get(T5_70803, NM(250), SITE(103920)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU38_2337)}; invoke(t154431, NM(175), SITE(103921), t154432, uint32_t(7)); }); });
(void)({ const Value t154434 = c2_70804; invoke(t154434, NM(176), SITE(103922), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 74504
Value w11550(const Call& c) { (void)c;     Value __71369 = c[0]; Value e_71370 = c[1]; 
return listed({listed({Value(((-2.55) + (num(e_71370) * 0.73))), Value(6.1)}), listed({Value(((-2.55) + (num(e_71370) * 0.73))), Value(7.1)})});
}
// function 74649
Value w11568(const Call& c) { (void)c;   const Value K_71440 = c.fn->held_()[0]; const Value c2_71446 = c.fn->held_()[1]; const Value i_71441 = c.fn->held_()[2];  Value X_71459 = c[0]; Value z_71460 = c[1]; Value o_71461 = c[2]; 
return f11567(X_71459, z_71460, Value(function(w11569, "", 0, {K_71440, X_71459, z_71460, o_71461}, 2)), c2_71446, K_71440, i_71441);
}
// P26 75316
Value w11658(const Call& c) { (void)c;     Value t_71731 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(386)))), TX(0)) ? t_71731 : ({ const Value t157313[] = {t_71731}; construct(global(NM(386), SITE(105809)), t157313, uint32_t(1)); }));
}
// pane3 75322
Value w11662(const Call& c) { Globals& G = *now_; (void)c;     Value K_71735 = c[0]; Value h4_71736 = c[1]; Value t157321 = c[2]; if (t157321.undef()) t157321 = G.WARM14_2418; Value col_71737 = t157321; 
return ({ const Value t157322 = K_71735; ({ const Value t157323[] = {({ const Value t157324 = K_71735; ({ const Value t157325[] = {({ const Value t157326 = K_71735; ({ const Value t157327[] = {({ const Value t157328 = get(K_71735, NM(186), SITE(105820)); ({ const Value t157329[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t157328, NM(282), SITE(105821), t157329, uint32_t(1)); }); }), get(get(K_71735, NM(186), SITE(105822)), NM(78), SITE(105823)), Value(0.3)}; invoke(t157326, NM(249), SITE(105824), t157327, uint32_t(3)); }); }), col_71737, Value((0.92 * num(({ const Value t157330 = get(K_71735, NM(186), SITE(105825)); ({ const Value t157331[] = {h4_71736, Value(Jmod((num(h4_71736) * 7.31), 1.0))}; invoke(t157330, NM(284), SITE(105826), t157331, uint32_t(2)); }); }))))}; invoke(t157324, NM(249), SITE(105827), t157325, uint32_t(3)); }); })}; invoke(t157322, NM(248), SITE(105828), t157323, uint32_t(1)); }); });
}
// glow3 75396
Value w11672(const Call& c) { (void)c;     Value K_71782 = c[0]; Value x_71783 = c[1]; Value y_71784 = c[2]; Value r_71785 = c[3]; Value col_71786 = c[4]; Value a2_71787 = c[5]; 
if ((less(a2_71787, Value(0.02), 0) || less(r_71785, Value(1.0), 0))) {
return undefined;
}
const Value t157393 = K_71782; needObject(t157393); Value c2_71788 = get(t157393, NM(154), SITE(105868)); Value g_71789 = ({ const Value t157394 = c2_71788; ({ const Value t157395[] = {x_71783, y_71784, Value(0.0), x_71783, y_71784, r_71785}; invoke(t157394, NM(42), SITE(105869), t157395, uint32_t(6)); }); });
(void)({ const Value t157396 = g_71789; ({ const Value t157397[] = {Value(0.0), ({ const Value t157398 = K_71782; ({ const Value t157399[] = {col_71786, a2_71787}; invoke(t157398, NM(248), SITE(105870), t157399, uint32_t(2)); }); })}; invoke(t157396, NM(43), SITE(105871), t157397, uint32_t(2)); }); });
(void)({ const Value t157400 = g_71789; ({ const Value t157401[] = {Value(0.4), ({ const Value t157402 = K_71782; ({ const Value t157403[] = {col_71786, Value((num(a2_71787) * 0.34))}; invoke(t157402, NM(248), SITE(105872), t157403, uint32_t(2)); }); })}; invoke(t157400, NM(43), SITE(105873), t157401, uint32_t(2)); }); });
(void)({ const Value t157404 = g_71789; ({ const Value t157405[] = {Value(1.0), ({ const Value t157406 = K_71782; ({ const Value t157407[] = {col_71786, Value(0.0)}; invoke(t157406, NM(248), SITE(105874), t157407, uint32_t(2)); }); })}; invoke(t157404, NM(43), SITE(105875), t157405, uint32_t(2)); }); });
(void)({ const Value t157408 = g_71789; set(c2_71788, NM(25), t157408, SITE(105876)); t157408; });
(void)({ const Value t157409 = c2_71788; ({ const Value t157410[] = {Value((num(x_71783) - num(r_71785))), Value((num(y_71784) - num(r_71785))), Value((num(r_71785) * 2.0)), Value((num(r_71785) * 2.0))}; invoke(t157409, NM(44), SITE(105877), t157410, uint32_t(4)); }); });
return undefined;
}
// species 81950
Value w12132(const Call& c) { (void)c;     Value r_74975 = c[0]; 
return (less(r_74975, Value(0.36), 0) ? listed({TX(8064), Value(7.0), Value(13.0)}) : (less(r_74975, Value(0.6), 0) ? listed({TX(8075), Value(12.0), Value(22.0)}) : (less(r_74975, Value(0.72), 0) ? listed({TX(8208), Value(1.0), Value(2.2)}) : (less(r_74975, Value(0.9), 0) ? listed({TX(92), Value(1.0), Value(2.4)}) : listed({TX(8065), Value(1.2), Value(2.4)})))));
}
// function 82766
Value w12186(const Call& c) { (void)c;   const Value S37_75101 = c.fn->held_()[0]; const double d_75104 = num(c.fn->held_()[1]);   
(void)f2777(S37_75101, (d_75104 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S37_75101, NM(135), SITE(111405)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t166490 = S37_75101; ({ const Value t166491[] = {Value((d_75104 * 2.9)), made(SHAPE(1806), {Value((-0.2)), Value((-d_75104)), TX(63)})}; invoke(t166490, NM(151), SITE(111406), t166491, uint32_t(2)); }); });
return undefined;
}
// species 83684
Value w12267(const Call& c) { (void)c;     Value r_75363 = c[0]; 
return (less(r_75363, Value(0.6), 0) ? listed({TX(8315), Value(14.0), Value(28.0)}) : (less(r_75363, Value(0.8), 0) ? listed({TX(8316), Value(10.0), Value(18.0)}) : listed({TX(8317), Value(6.0), Value(12.0)})));
}
// cinema 84776
Value w12343(const Call& c) { Globals& G = *now_; (void)c;     Value K_75803 = c[0]; Value i_75804 = c[1]; Value T5_75805 = c[2]; 
Value P15_75806 = ({ const Value t167976[] = {K_75803, i_75804, T5_75805}; call(G.begin_2671, undefined, t167976, uint32_t(3)); }); Value mat5_75807 = ({ const Value t167977[] = {K_75803}; call(G.near6_2424, undefined, t167977, uint32_t(1)); }); const Value t167978 = K_75803; needObject(t167978); Value c2_75808 = get(t167978, NM(154), SITE(112234)); Value L3_75809 = get(t167978, NM(186), SITE(112235)); Value time_75810 = get(t167978, NM(148), SITE(112236)); Value col_75811 = ({ Value t167980 = G.NEON3_2422; element(t167980, ({ Value t167979 = G.TUBES_2666; element(t167979, Jmod(num(get(i_75804, NM(131), SITE(112237))), 3.0)); })); }); Value wall5_75812 = ({ const Value t167981[] = {({ Value t167982 = G.PASTEL_2664; element(t167982, Jmod(double(i32(num(get(i_75804, NM(131), SITE(112238)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_75807, undefined, t167981, uint32_t(1)); });
(void)({ const Value t167983 = P15_75806; ({ const Value t167984[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall5_75812}; invoke(t167983, NM(107), SITE(112239), t167984, uint32_t(5)); }); });
(void)({ const Value t167985 = P15_75806; ({ const Value t167986[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall5_75812}; invoke(t167985, NM(260), SITE(112240), t167986, uint32_t(2)); }); });
(void)({ const Value t167987 = P15_75806; ({ const Value t167988[] = {({ const Value t167989 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t167990[] = {Value(function(w12344, "", 1, {}, 2))}; invoke(t167989, NM(16), SITE(112241), t167990, uint32_t(1)); }); }), ({ const Value t167991[] = {({ Value t167992 = G.TRIM_2665; element(t167992, Jmod(num(get(i_75804, NM(131), SITE(112242))), 5.0)); })}; call(mat5_75807, undefined, t167991, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T5_75805, NM(250), SITE(112243))))))}; invoke(t167987, NM(261), SITE(112244), t167988, uint32_t(3)); }); });
(void)({ const Value t167993 = P15_75806; ({ const Value t167994[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t167995[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_75807, undefined, t167995, uint32_t(1)); })}; invoke(t167993, NM(260), SITE(112245), t167994, uint32_t(2)); }); });
Value t_75813 = listed({TX(16), TX(1672), TX(1673), TX(1672), TX(1940), TX(16), TX(6765)}); double n3_75814 = 7.0;
{ double e_75816 = 0.0;
for (; (e_75816 < n3_75814); (e_75816 = (e_75816 + 1.0))) {
(void)({ const Value t167997[] = {K_75803, P15_75806, element(t_75813, e_75816), Value(0.0), Value((16.9 - (e_75816 * 1.75))), Value(1.5), col_75811, Value((({ double t167998 = Jmod(std::floor((num(time_75810) * 3.0)), 24.0); (t167998 == e_75816); }) ? 0.5 : 1.0))}; call(G.neonText2_2430, undefined, t167997, uint32_t(8)); });
} }
(void)({ const Value t167999[] = {K_75803, P15_75806, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_2422, NM(924), SITE(112246)), Value(1.4)}; call(G.tube4_2429, undefined, t167999, uint32_t(5)); });
(void)({ const Value t168000 = P15_75806; ({ const Value t168001[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t168002[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_75807, undefined, t168002, uint32_t(1)); })}; invoke(t168000, NM(107), SITE(112247), t168001, uint32_t(5)); }); });
(void)({ const Value t168005 = ({ const Value t168003 = K_75803; ({ const Value t168004[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L3_75809, NM(218), SITE(112248)))))}; invoke(t168003, NM(248), SITE(112249), t168004, uint32_t(2)); }); }); set(c2_75808, NM(25), t168005, SITE(112250)); t168005; });
(void)({ const Value t168006 = c2_75808; ({ const Value t168007[] = {({ const Value t168008 = P15_75806; ({ const Value t168009[] = {Value((-9.3))}; invoke(t168008, NM(108), SITE(112251), t168009, uint32_t(1)); }); }), ({ const Value t168010 = P15_75806; ({ const Value t168011[] = {Value(5.1)}; invoke(t168010, NM(256), SITE(112252), t168011, uint32_t(1)); }); }), Value((18.6 * num(get(T5_75805, NM(250), SITE(112253))))), Value((1.5 * num(get(T5_75805, NM(250), SITE(112254)))))}; invoke(t168006, NM(44), SITE(112255), t168007, uint32_t(4)); }); });
(void)({ const Value t168012 = P15_75806; ({ const Value t168013[] = {({ Value t168014 = listed({TX(8346), TX(8347), TX(8348)}); element(t168014, Jmod(num(get(i_75804, NM(131), SITE(112256))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t168015 = K_75803; ({ const Value t168016[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t168015, NM(248), SITE(112257), t168016, uint32_t(1)); }); })}; invoke(t168012, NM(37), SITE(112258), t168013, uint32_t(5)); }); });
(void)({ const Value t168017 = P15_75806; ({ const Value t168018[] = {TX(8349), Value(0.0), Value(3.62), Value(0.5), ({ const Value t168019 = K_75803; ({ const Value t168020[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t168019, NM(248), SITE(112259), t168020, uint32_t(1)); }); })}; invoke(t168017, NM(37), SITE(112260), t168018, uint32_t(5)); }); });
(void)({ const Value t168021[] = {K_75803, P15_75806, ({ const Value t168022 = global(NM(169), SITE(112261)); ({ const Value t168023[] = {made(SHAPE(12), {Value(20.0)}), Value(function(w12345, "", 2, {}, 2))}; invoke(t168022, NM(125), SITE(112262), t168023, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_75810) * 6.0))))), Value(0.5)}; call(G.lampRow_2482, undefined, t168021, uint32_t(6)); });
(void)({ const Value t168024 = P15_75806; ({ const Value t168025[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t168026 = K_75803; ({ const Value t168027[] = {({ const Value t168028 = K_75803; ({ const Value t168029[] = {({ const Value t168030 = L3_75809; ({ const Value t168031[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t168030, NM(282), SITE(112263), t168031, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L3_75809, NM(218), SITE(112264)))))}; invoke(t168028, NM(249), SITE(112265), t168029, uint32_t(3)); }); })}; invoke(t168026, NM(248), SITE(112266), t168027, uint32_t(1)); }); })}; invoke(t168024, NM(107), SITE(112267), t168025, uint32_t(5)); }); });
(void)({ const Value t168032 = P15_75806; ({ const Value t168033[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t168034[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_75807, undefined, t168034, uint32_t(1)); })}; invoke(t168032, NM(107), SITE(112268), t168033, uint32_t(5)); }); });
{ double e_75819 = 0.0;
for (; (e_75819 < 4.0); (e_75819 = (e_75819 + 1.0))) {
(void)({ const Value t168036 = K_75803; ({ const Value t168037[] = {Value(({ double t168038 = (num(get(i_75804, NM(77), SITE(112269))) - 5.4); (t168038 + (e_75819 * 1.1)); })), Value((num(get(i_75804, NM(133), SITE(112270))) - 1.6)), ({ Obj* t168039 = object(2); copyInto(t168039, ({ const Value t168040 = K_75803; ({ const Value t168041[] = {Value(({ double t168042 = Jmod(num(get(i_75804, NM(131), SITE(112271))), 91.0); (t168042 + e_75819); }))}; invoke(t168040, NM(368), SITE(112272), t168041, uint32_t(1)); }); })); t168039->put(NM(139), Value(1.0)); Value{t168039}; })}; invoke(t168036, NM(151), SITE(112273), t168037, uint32_t(3)); }); });
} }
(void)({ const Value t168043[] = {K_75803, i_75804, Value((num(get(i_75804, NM(133), SITE(112274))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(8350), Value(1.0)})})}; call(G.cars4_2674, undefined, t168043, uint32_t(4)); });
return undefined;
}
// function 84875
Value w12354(const Call& c) { (void)c;   const double w_75874 = num(c.fn->held_()[0]);  Value __75877 = c[0]; Value e_75878 = c[1]; 
return listed({listed({Value(((((-w_75874) / 2.0) - 2.0) + ((num(e_75878) * (w_75874 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_75874) / 2.0) - 2.0) + ((num(e_75878) * (w_75874 + 4.0)) / 6.0))), Value(3.4)})});
}
// r 86160
Value f12466(Value n3_76677, Value i_76667) { Globals& G = *now_; 
return ({ const Value t170870[] = {get(i_76667, NM(131), SITE(114072)), n3_76677}; call(G.hash_228, undefined, t170870, uint32_t(2)); });
}
Value w12466(const Call& c) { (void)c; const Value i_76667 = c.fn->held_()[0]; return Value(f12466(c[0], i_76667)); }
// springs 86424
Value w12496(const Call& c) { Globals& G = *now_; (void)c;     Value X_76827 = c[0]; Value z_76828 = c[1]; Value base10_76829 = c[2]; Value k_76830 = c[3]; Value sd_76831 = c[4]; 
double up6_76832 = Jmax(0.0, (num(base10_76829) - 5.5)); Value n3_76833 = ({ const Value t171146[] = {sd_76831, k_76830, X_76827, z_76828}; call(G.roll3_2746, undefined, t171146, uint32_t(4)); });
if (less(z_76828, Value(58.0), 0)) {
return Value(((G.RUN_2761 + up6_76832) + 0.45));
}
if (less(z_76828, Value(82.0), 0)) {
return Value(((G.RUN_2761 + up6_76832) - 1.6));
}
return Value(({ double t171150 = ({ double t171149 = ({ double t171148 = ((G.RUN_2761 + up6_76832) + 1.1); (t171148 + ({ double t171147 = (Jmin((num(z_76828) - 82.0), 900.0) * 0.008); (t171147 * num(add(Value(1.0), n3_76833))); })); }); (t171149 + (1.2 * num(n3_76833))); }); (t171150 + (less(z_76828, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_76833))) : 0.0)); }));
}
// function 87379
Value w12540(const Call& c) { (void)c;     Value x_77143 = c[0]; 
return listed({listed({x_77143, Value(1.6)}), listed({x_77143, Value(4.6)})});
}
// function 88015
Value w12608(const Call& c) { (void)c;     Value x_77617 = c[0]; 
return f12605(listed({listed({add(x_77617, Value(0.5)), Value(0.4)}), listed({add(x_77617, Value(0.5)), Value(13.0)})}));
}
// function 89069
Value w12712(const Call& c) { Globals& G = *now_; (void)c;     Value e_78112 = c[0]; 
return ({ const Value t175005 = ({ const Value t175004[] = {e_78112}; call(G.fair3_2812, undefined, t175004, uint32_t(1)); }); !truthy(t175005) ? t175005 : Value((less(get(e_78112, NM(348), SITE(116302)), Value(290.0), 1) || less(get(e_78112, NM(348), SITE(116303)), Value(150.0), 0))); });
}
// slab 90379
Value w12816(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78433 = c[0]; Value w_78434 = c[1]; Value h4_78435 = c[2]; Value sd_78436 = c[3]; 
Value st4_78438 = ({ Value t175493 = G.STONE3_2882; element(t175493, Jmod(num(sd_78436), 5.0)); }); double a2_78439 = ((-num(w_78434)) / 2.0); double s2_78440 = (less(f12817(1.0, sd_78436), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t175494 = B13_78433; ({ const Value t175495[] = {({ const Value t175496 = listed({listed({Value(a2_78439), Value(0.0)}), listed({Value(a2_78439), Value((num(h4_78435) - (num(w_78434) * 0.3)))}), listed({Value(a2_78439), h4_78435, Value((a2_78439 + (num(w_78434) * 0.34))), h4_78435}), listed({Value((num(w_78434) / 2.0)), h4_78435}), listed({Value((num(w_78434) / 2.0)), Value(0.0)})}); ({ const Value t175497[] = {Value(function(w12818, "", 1, {Value(s2_78440)}, 2))}; invoke(t175496, NM(16), SITE(116683), t175497, uint32_t(1)); }); }), st4_78438}; invoke(t175494, NM(260), SITE(116684), t175495, uint32_t(2)); }); });
(void)({ const Value t175498 = B13_78433; ({ const Value t175499[] = {Value((a2_78439 + 1.2)), Value(((num(w_78434) / 2.0) - 1.2)), Value(5.0), Value((num(h4_78435) - (num(w_78434) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_78436}; invoke(t175498, NM(1630), SITE(116685), t175499, uint32_t(9)); }); });
double x_78441 = ({ double t175500 = (s2_78440 * num(w_78434)); (t175500 * (0.16 + (0.1 * num(f12817(2.0, sd_78436))))); });
(void)({ const Value t175501 = B13_78433; ({ const Value t175502[] = {Value((x_78441 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_78435) - 2.0)), ({ const Value t175503 = B13_78433; ({ const Value t175504[] = {G.COOL2_2876, Value(0.75), Value(0.2)}; invoke(t175503, NM(126), SITE(116686), t175504, uint32_t(3)); }); }), Value(0.0)}; invoke(t175501, NM(107), SITE(116687), t175502, uint32_t(6)); }); });
(void)({ const Value t175505 = B13_78433; ({ const Value t175506[] = {listed({listed({Value(x_78441), Value(2.0)}), listed({Value(x_78441), Value((num(h4_78435) - 3.0))})}), ({ const Value t175507 = B13_78433; ({ const Value t175508[] = {G.COOL2_2876, Value(0.9), Value(0.5)}; invoke(t175507, NM(126), SITE(116688), t175508, uint32_t(3)); }); }), Value(0.5)}; invoke(t175505, NM(48), SITE(116689), t175506, uint32_t(3)); }); });
{ double y_78446 = (24.0 + (10.0 * num(f12817(3.0, sd_78436))));
for (; ({ double t175511 = y_78446; (t175511 < (num(h4_78435) - 18.0)); }); (void)(y_78446 = ({ double t175509 = y_78446; (t175509 + (36.0 + (12.0 * num(f12817(double(i32(y_78446) | i32(0.0)), sd_78436))))); }))) {
{
(void)({ const Value t175512 = B13_78433; ({ const Value t175513[] = {Value(a2_78439), Value(y_78446), w_78434, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t175512, NM(107), SITE(116690), t175513, uint32_t(6)); }); });
(void)({ const Value t175514 = B13_78433; ({ const Value t175515[] = {Value(a2_78439), Value(y_78446), w_78434, Value(0.7), st4_78438, Value(0.0)}; invoke(t175514, NM(107), SITE(116691), t175515, uint32_t(6)); }); });
(void)({ const Value t175516 = B13_78433; ({ const Value t175517[] = {Value((a2_78439 + 0.5)), Value((y_78446 + 0.6)), Value((num(w_78434) - 1.0)), Value(3.2), add(sd_78436, Value(double(i32(y_78446) | i32(0.0))))}; invoke(t175516, NM(71), SITE(116692), t175517, uint32_t(5)); }); });
if (truthy(get(B13_78433, NM(140), SITE(116693)))) {
(void)({ const Value t175518 = B13_78433; ({ const Value t175519[] = {Value(0.0), Value((y_78446 + 3.0)), Value((num(w_78434) * 0.7)), G.WARM20_2875, Value(0.3)}; invoke(t175518, NM(329), SITE(116694), t175519, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t175520[] = {B13_78433, Value((num(w_78434) * 0.6)), h4_78435, sd_78436}; call(G.roofing_2891, undefined, t175520, uint32_t(4)); });
(void)({ const Value t175521 = B13_78433; ({ const Value t175522[] = {Value(a2_78439), Value(0.0), w_78434, Value((num(h4_78435) * 0.97)), Value(0.22)}; invoke(t175521, NM(15), SITE(116695), t175522, uint32_t(5)); }); });
return undefined;
}
// room 95081
Value w13123(const Call& c) { Globals& G = *now_; (void)c;     Value i_79860 = c[0]; 
return ({ Obj* t179002 = object(1); copyInto(t179002, ({ Value t179004 = G.ROOM10_3061; element(t179004, ({ const Value t179003[] = {i_79860}; call(G.kindOf6_3057, undefined, t179003, uint32_t(1)); })); })); Value{t179002}; });
}
// small8 95292
Value w13141(const Call& c) { Globals& G = *now_; (void)c;     Value K_79931 = c[0]; Value T5_79932 = c[1]; 
(void)({ const double t179120 = 0.9; set(get(K_79931, NM(154), SITE(118698)), NM(177), Value(t179120), SITE(118699)); t179120; });
return ({ const Value t179121[] = {K_79931, get(T5_79932, NM(7), SITE(118700)), get(T5_79932, NM(8), SITE(118701)), get(T5_79932, NM(250), SITE(118702)), get(T5_79932, NM(254), SITE(118703))}; call(G.pen5_2427, undefined, t179121, uint32_t(5)); });
}
// function 95735
Value w13170(const Call& c) { (void)c;     const Value t179407 = listOf(c[0]); Value x_80044 = element(t179407, 0.0); Value y_80045 = element(t179407, 1.0); 
return listed({listed({listed({Value((num(x_80044) - 4.0)), Value(0.0)}), listed({x_80044, y_80045})}), listed({listed({add(x_80044, Value(4.0)), Value(0.0)}), listed({x_80044, y_80045})})});
}
// bigdome 95884
Value w13181(const Call& c) { Globals& G = *now_; (void)c;     Value K_80145 = c[0]; Value i_80146 = c[1]; Value T5_80147 = c[2]; 
Value P15_80148 = ({ const Value t179679[] = {K_80145, i_80146, T5_80147}; call(G.begin2_3092, undefined, t179679, uint32_t(3)); }); Value mat5_80149 = ({ const Value t179680[] = {K_80145, T5_80147}; call(G.matOf_3109, undefined, t179680, uint32_t(2)); }); const Value t179681 = K_80145; needObject(t179681); Value c2_80150 = get(t179681, NM(154), SITE(119026)); Value L3_80151 = get(t179681, NM(186), SITE(119027)); double R4_80152 = 52.0; Value r_80153 = get(T5_80147, NM(152), SITE(119028));
(void)f3452(K_80145, P15_80148, Value(0.0), Value(R4_80152), made(SHAPE(1933), {mat5_80149, get(i_80146, NM(131), SITE(119029)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_80154 = 0.0;
for (; (e_80154 < 7.0); (e_80154 = (e_80154 + 1.0))) {
{
double x_80155 = ({ double t179684 = ((e_80154 - 3.0) * 12.0); (t179684 + (4.0 * (num(({ const Value t179683[] = {Value(e_80154)}; call(r_80153, undefined, t179683, uint32_t(1)); })) - 0.5))); }); double h4_80156 = (12.0 + ({ double t179686 = (20.0 * num(({ const Value t179685[] = {Value((e_80154 + 9.0))}; call(r_80153, undefined, t179685, uint32_t(1)); }))); (t179686 * (1.0 - (std::fabs((e_80154 - 3.0)) / 4.4))); })); double w_80157 = (3.4 + (2.0 * num(({ const Value t179687[] = {Value((e_80154 + 20.0))}; call(r_80153, undefined, t179687, uint32_t(1)); }))));
(void)({ const Value t179688 = P15_80148; ({ const Value t179689[] = {Value((x_80155 - w_80157)), Value(1.0), Value((2.0 * w_80157)), Value(h4_80156), ({ const Value t179690[] = {({ Value t179691 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t179691, Jmod(e_80154, 3.0)); })}; call(mat5_80149, undefined, t179690, uint32_t(1)); })}; invoke(t179688, NM(107), SITE(119030), t179689, uint32_t(5)); }); });
if (less(get(P15_80148, NM(250), SITE(119031)), Value(0.7), 1)) {
{ double y_80158 = 3.0;
for (; (y_80158 < (h4_80156 - 1.0)); (void)(y_80158 = (y_80158 + 3.4))) {
{ double q2_80159 = (-1.0);
for (; (q2_80159 <= 1.0); (q2_80159 = (q2_80159 + 1.0))) {
{
(void)({ const Value t179697 = ({ const Value t179694[] = {K_80145, ({ const Value t179695[] = {({ Value t179696 = get(i_80146, NM(131), SITE(119032)); add(t179696, Value(e_80154)); }), Value(double(i32(y_80158) | i32(0.0))), Value((q2_80159 + 2.0))}; call(G.hash_228, undefined, t179695, uint32_t(3)); })}; call(G.pane3_2426, undefined, t179694, uint32_t(2)); }); set(c2_80150, NM(25), t179697, SITE(119033)); t179697; });
(void)({ const Value t179698 = c2_80150; ({ const Value t179699[] = {({ const Value t179700 = P15_80148; ({ const Value t179701[] = {Value(((x_80155 + ((q2_80159 * w_80157) * 0.6)) - 0.7))}; invoke(t179700, NM(108), SITE(119034), t179701, uint32_t(1)); }); }), ({ const Value t179702 = P15_80148; ({ const Value t179703[] = {Value((y_80158 + 1.8))}; invoke(t179702, NM(256), SITE(119035), t179703, uint32_t(1)); }); }), Value((1.4 * num(get(P15_80148, NM(250), SITE(119036))))), Value((1.7 * num(get(P15_80148, NM(250), SITE(119037)))))}; invoke(t179698, NM(44), SITE(119038), t179699, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t179704(listed({Value(((-R4_80152) - 15.0)), Value((R4_80152 + 15.0))})); t179704.next();) { Value x_80160 = t179704.now();
(void)f3452(K_80145, P15_80148, x_80160, Value(13.0), made(SHAPE(1934), {mat5_80149, add(get(i_80146, NM(131), SITE(119039)), x_80160), Value(0.66)}));
}
return undefined;
}
// suitrack 96126
Value w13202(const Call& c) { Globals& G = *now_; (void)c;     Value K_80318 = c[0]; Value q2_80319 = c[1]; Value T5_80320 = c[2]; 
Value P15_80321 = ({ const Value t180133[] = {K_80318, T5_80320}; call(G.small8_3093, undefined, t180133, uint32_t(2)); }); Value f3_80322 = get(T5_80320, NM(176), SITE(119349));
(void)({ const Value t180134 = P15_80321; ({ const Value t180135[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t180136[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_80322, undefined, t180136, uint32_t(1)); })}; invoke(t180134, NM(107), SITE(119350), t180135, uint32_t(5)); }); });
(void)({ const Value t180137 = P15_80321; ({ const Value t180138[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t180139[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_80322, undefined, t180139, uint32_t(1)); })}; invoke(t180137, NM(107), SITE(119351), t180138, uint32_t(5)); }); });
(void)({ const Value t180140 = P15_80321; ({ const Value t180141[] = {TX(8655), Value(0.0), Value(2.58), Value(0.3), ({ const Value t180142 = K_80318; ({ const Value t180143[] = {G.WHITE23_3082, Value(0.9)}; invoke(t180142, NM(248), SITE(119352), t180143, uint32_t(2)); }); })}; invoke(t180140, NM(37), SITE(119353), t180141, uint32_t(5)); }); });
for (Walk t180144(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t180144.next();) { Value x_80323 = t180144.now();
(void)({ Value t180150 = ({ const Value t180145 = P15_80321; ({ const Value t180146[] = {x_80323}; invoke(t180145, NM(108), SITE(119354), t180146, uint32_t(1)); }); }); Value t180151 = ({ const Value t180147 = P15_80321; ({ const Value t180148[] = {Value(0.25)}; invoke(t180147, NM(256), SITE(119355), t180148, uint32_t(1)); }); }); double t180152 = (num(get(T5_80320, NM(250), SITE(119356))) * 0.95); f3426(K_80318, t180150, t180151, t180152, made(SHAPE(1942), {Value(1.0), Value(({ double t180149 = (num(get(q2_80319, NM(135), SITE(119357))) * 5.0); (t180149 + (num(x_80323) * 10.0)); })), TX(64), Value(true)})); });
}
return undefined;
}
// B7 96239
Value w13212(const Call& c) { (void)c;     Value w_80342 = c[0]; Value d_80343 = c[1]; Value h4_80344 = c[2]; Value m3_80345 = restArgs(c, 3); 
return made(SHAPE(1831), {listed({w_80342, d_80343, h4_80344}), m3_80345});
}
// flowerfield 100089
Value w13438(const Call& c) { Globals& G = *now_; (void)c;     Value K_81633 = c[0]; Value i_81634 = c[1]; Value T5_81635 = c[2]; 
Value P15_81636 = ({ const Value t182735[] = {K_81633, T5_81635}; call(G.at7_3264, undefined, t182735, uint32_t(2)); }); const Value t182736 = K_81633; needObject(t182736); Value c2_81637 = get(t182736, NM(154), SITE(120587)); Value L3_81638 = get(t182736, NM(186), SITE(120588)); Value d_81639 = ({ const Value t182737[] = {K_81633}; call(G.dayOf2_3145, undefined, t182737, uint32_t(1)); }); Value s2_81640 = get(i_81634, NM(131), SITE(120589)); Value now4_81641 = ({ const Value t182738 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(8701)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(8702)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(8703)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(8704)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(8705)})}); ({ const Value t182739[] = {Value(function(w13439, "", 1, {d_81639}, 2))}; invoke(t182738, NM(370), SITE(120590), t182739, uint32_t(1)); }); }); double W9_81642 = 27.0;
(void)({ const Value t182740 = P15_81636; ({ const Value t182741[] = {listed({listed({Value((-W9_81642)), Value(0.0)}), listed({Value(((-W9_81642) + 4.0)), Value(3.0)}), listed({Value((W9_81642 - 4.0)), Value(3.0)}), listed({Value(W9_81642), Value(0.0)}), listed({Value((W9_81642 + 2.0)), Value((-1.0))}), listed({Value(((-W9_81642) - 2.0)), Value((-1.0))})}), ({ const Value t182742 = K_81633; ({ const Value t182743[] = {({ const Value t182744 = K_81633; ({ const Value t182745[] = {({ const Value t182746 = K_81633; ({ const Value t182747[] = {({ const Value t182748 = L3_81638; ({ const Value t182749[] = {(truthy(now4_81641) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t182748, NM(282), SITE(120591), t182749, uint32_t(1)); }); })}; invoke(t182746, NM(296), SITE(120592), t182747, uint32_t(1)); }); }), get(L3_81638, NM(78), SITE(120593)), Value(0.1)}; invoke(t182744, NM(249), SITE(120594), t182745, uint32_t(3)); }); })}; invoke(t182742, NM(248), SITE(120595), t182743, uint32_t(1)); }); }), Value(false)}; invoke(t182740, NM(260), SITE(120596), t182741, uint32_t(3)); }); });
if (truthy(now4_81641)) {
{
Value q2_81644 = element(now4_81641, 2.0); double a2_81645 = ({ Value t182752 = ({ const Value t182750[] = {d_81639, element(now4_81641, 0.0), add(element(now4_81641, 0.0), Value(9.0))}; call(G.ease_227, undefined, t182750, uint32_t(3)); }); Jmin(Jmin(1.0, num(t182752)), (1.0 - num(({ const Value t182751[] = {d_81639, Value((num(element(now4_81641, 1.0)) - 8.0)), element(now4_81641, 1.0)}; call(G.ease_227, undefined, t182751, uint32_t(3)); })))); });
{ double y_81646 = 0.0;
for (; (y_81646 < 7.0); (y_81646 = (y_81646 + 1.0))) {
{
(void)({ const Value t182754 = c2_81637; invoke(t182754, NM(174), SITE(120597), nullptr, uint32_t(0)); });
{ double e_81647 = 0.0;
for (; (e_81647 < 90.0); (e_81647 = (e_81647 + 1.0))) {
{
double x_81648 = ({ double t182759 = ((-W9_81642) + (({ double t182758 = ((W9_81642 * 2.0) - (y_81646 * 1.1)); (t182758 * num(({ double t182757 = e_81647; add(Value(t182757), ({ const Value t182756[] = {s2_81640, Value(e_81647), Value(y_81646)}; call(G.hash_228, undefined, t182756, uint32_t(3)); })); }))); }) / 90.0)); (t182759 + (y_81646 * 0.55)); }); double yy_81649 = ({ double t182761 = ((-0.9) + (y_81646 * 0.62)); (t182761 + (0.2 * num(({ const Value t182760[] = {s2_81640, Value(e_81647), Value((y_81646 + 9.0))}; call(G.hash_228, undefined, t182760, uint32_t(3)); })))); }); double R4_81650 = Jmax(1.0, ({ double t182762 = (0.26 - (0.018 * y_81646)); (t182762 * num(get(P15_81636, NM(250), SITE(120598)))); }));
(void)({ const Value t182763 = c2_81637; ({ const Value t182764[] = {add(({ const Value t182765 = P15_81636; ({ const Value t182766[] = {Value(x_81648)}; invoke(t182765, NM(108), SITE(120599), t182766, uint32_t(1)); }); }), Value(R4_81650)), ({ const Value t182767 = P15_81636; ({ const Value t182768[] = {Value(yy_81649)}; invoke(t182767, NM(256), SITE(120600), t182768, uint32_t(1)); }); })}; invoke(t182763, NM(181), SITE(120601), t182764, uint32_t(2)); }); });
(void)({ const Value t182769 = c2_81637; ({ const Value t182770[] = {({ const Value t182771 = P15_81636; ({ const Value t182772[] = {Value(x_81648)}; invoke(t182771, NM(108), SITE(120602), t182772, uint32_t(1)); }); }), ({ const Value t182773 = P15_81636; ({ const Value t182774[] = {Value(yy_81649)}; invoke(t182773, NM(256), SITE(120603), t182774, uint32_t(1)); }); }), Value(R4_81650), Value(0.0), Value(G.TAU54_3136)}; invoke(t182769, NM(190), SITE(120604), t182770, uint32_t(5)); }); });
}
} }
(void)({ const Value t182783 = ({ const Value t182775 = K_81633; ({ const Value t182776[] = {({ const Value t182777 = K_81633; ({ const Value t182778[] = {({ const Value t182779 = L3_81638; ({ const Value t182780[] = {({ const Value t182781 = K_81633; ({ const Value t182782[] = {q2_81644, (truthy(double(i32(y_81646) & i32(1.0))) ? G.BLACK20_3140 : G.WHITE24_3137), Value(0.08)}; invoke(t182781, NM(249), SITE(120605), t182782, uint32_t(3)); }); })}; invoke(t182779, NM(282), SITE(120606), t182780, uint32_t(1)); }); }), get(L3_81638, NM(78), SITE(120607)), Value(0.12)}; invoke(t182777, NM(249), SITE(120608), t182778, uint32_t(3)); }); }), Value(a2_81645)}; invoke(t182775, NM(248), SITE(120609), t182776, uint32_t(2)); }); }); set(c2_81637, NM(25), t182783, SITE(120610)); t182783; });
(void)({ const Value t182784 = c2_81637; invoke(t182784, NM(176), SITE(120611), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t182785 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3698(K_81633, P15_81636, (W9_81642 - 1.0), 2.8, t182785, element(now4_81641, 3.0), undefined); });
}
}
if (truthy(({ const Value t182786 = now4_81641; !truthy(t182786) ? t182786 : Value(less(get(L3_81638, NM(278), SITE(120612)), Value(0.4), 1)); }))) {
(void)({ const Value t182787[] = {K_81633, get(i_81634, NM(77), SITE(120613)), Value((num(get(i_81634, NM(133), SITE(120614))) - 1.0)), Value(4.0), s2_81640, Value(30.0), made(SHAPE(118), {TX(665)})}; call(G.crowd_3266, undefined, t182787, uint32_t(7)); });
}
return undefined;
}
// stagehall 100321
Value w13459(const Call& c) { Globals& G = *now_; (void)c;     Value K_81793 = c[0]; Value i_81794 = c[1]; Value T5_81795 = c[2]; 
Value P15_81796 = ({ const Value t183312[] = {K_81793, T5_81795}; call(G.at7_3264, undefined, t183312, uint32_t(2)); }); Value q2_81797 = ({ const Value t183313[] = {K_81793}; call(G.near6_2424, undefined, t183313, uint32_t(1)); }); Value wood4_81798 = ({ const Value t183314[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_81797, undefined, t183314, uint32_t(1)); }); Value l_81799 = Value(array());
(void)({ const Value t183315[] = {K_81793, P15_81796, ({ const Value t183316 = global(NM(169), SITE(120901)); ({ const Value t183317[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13460, "", 2, {T5_81795}, 2))}; invoke(t183316, NM(125), SITE(120902), t183317, uint32_t(2)); }); }), get(i_81794, NM(131), SITE(120903))}; call(G.trees_3269, undefined, t183315, uint32_t(4)); });
(void)({ const Value t183318 = P15_81796; ({ const Value t183319[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t183320[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_81797, undefined, t183320, uint32_t(1)); })}; invoke(t183318, NM(107), SITE(120904), t183319, uint32_t(5)); }); });
{ double e_81802 = 0.0;
for (; (e_81802 <= 9.0); (e_81802 = (e_81802 + 1.0))) {
(void)({ const Value t183322 = l_81799; ({ const Value t183323[] = {listed({listed({Value(((-18.0) + (e_81802 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_81802 * 4.0))), Value(13.0)})})}; invoke(t183322, NM(2), SITE(120905), t183323, uint32_t(1)); }); });
} }
for (Walk t183324(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t183324.next();) { Value y_81803 = t183324.now();
(void)({ const Value t183325 = l_81799; ({ const Value t183326[] = {listed({listed({Value((-18.0)), y_81803}), listed({Value(18.0), y_81803})})}; invoke(t183325, NM(2), SITE(120906), t183326, uint32_t(1)); }); });
}
(void)({ const Value t183327 = P15_81796; ({ const Value t183328[] = {l_81799, wood4_81798, Value(Jmax(1.3, (0.6 * num(get(P15_81796, NM(250), SITE(120907))))))}; invoke(t183327, NM(261), SITE(120908), t183328, uint32_t(3)); }); });
(void)({ const Value t183329 = P15_81796; ({ const Value t183330[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood4_81798}; invoke(t183329, NM(107), SITE(120909), t183330, uint32_t(5)); }); });
(void)({ const Value t183331 = P15_81796; ({ const Value t183332[] = {({ Arr* t183333 = array(2); t183333->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t183333, ({ const Value t183334 = global(NM(169), SITE(120910)); ({ const Value t183335[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w13461, "", 2, {}, 2))}; invoke(t183334, NM(125), SITE(120911), t183335, uint32_t(2)); }); })); Value{t183333}; }), wood4_81798, Value(1.2)}; invoke(t183331, NM(261), SITE(120912), t183332, uint32_t(3)); }); });
(void)({ const Value t183336 = get(K_81793, NM(154), SITE(120913)); invoke(t183336, NM(31), SITE(120914), nullptr, uint32_t(0)); });
(void)({ const Value t183337 = get(K_81793, NM(154), SITE(120915)); ({ const Value t183338[] = {Value(0.0), Value(((-13.4) * num(get(P15_81796, NM(250), SITE(120916)))))}; invoke(t183337, NM(195), SITE(120917), t183338, uint32_t(2)); }); });
(void)f3648(K_81793, P15_81796, 0.0, 27.0, made(SHAPE(1960), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t183339 = get(K_81793, NM(154), SITE(120918)); invoke(t183339, NM(38), SITE(120919), nullptr, uint32_t(0)); });
if (less(({ const Value t183340[] = {K_81793}; call(G.eve3_3157, undefined, t183340, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t183341[] = {K_81793, P15_81796, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_3162, undefined, t183341, uint32_t(8)); });
}
if (less(get(get(K_81793, NM(186), SITE(120920)), NM(278), SITE(120921)), Value(0.3), 1)) {
{ double e_81806 = 0.0;
for (; (e_81806 < 8.0); (e_81806 = (e_81806 + 1.0))) {
(void)({ const Value t183343 = P15_81796; ({ const Value t183344[] = {listed({listed({listed({({ double t183347 = ((-16.0) + (e_81806 * 4.4)); add(Value(t183347), ({ const Value t183345 = T5_81795; ({ const Value t183346[] = {Value(e_81806)}; invoke(t183345, NM(152), SITE(120922), t183346, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t183350 = ((-16.0) + (e_81806 * 4.4)); add(Value(t183350), ({ const Value t183348 = T5_81795; ({ const Value t183349[] = {Value(e_81806)}; invoke(t183348, NM(152), SITE(120923), t183349, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t183351[] = {({ Value t183352 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t183352, Jmod(e_81806, 3.0)); })}; call(q2_81797, undefined, t183351, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_81796, NM(250), SITE(120924))))))}; invoke(t183343, NM(261), SITE(120925), t183344, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 101195
Value w13547(const Call& c) { (void)c;   const double n3_82360 = num(c.fn->held_()[0]); const Value K_82357 = c.fn->held_()[1]; const Value q2_82358 = c.fn->held_()[2];  Value X_82361 = c[0]; Value d_82362 = c[1]; Value u_82363 = c[2]; 
{ double j_82364 = 0.0;
for (; (j_82364 < n3_82360); (j_82364 = (j_82364 + 1.0))) {
(void)({ const Value t184855 = K_82357; ({ const Value t184856[] = {TX(8761), Value((num(X_82361) - ((num(d_82362) * j_82364) * 0.9))), get(q2_82358, NM(133), SITE(121741)), made(SHAPE(1963), {d_82362, Value(({ double t184857 = (num(u_82363) * 8.0); (t184857 + j_82364); })), TX(8762), TX(8763), Value((truthy(j_82364) ? 0.8 : 1.0))})}; invoke(t184855, NM(973), SITE(121742), t184856, uint32_t(4)); }); });
} }
return undefined;
}
// deliveryman 101286
Value w13558(const Call& c) { Globals& G = *now_; (void)c;     Value K_82439 = c[0]; Value q2_82440 = c[1]; Value T5_82441 = c[2]; 
(void)({ const Value t185047[] = {K_82439, get(q2_82440, NM(77), SITE(121858)), get(q2_82440, NM(133), SITE(121859)), get(q2_82440, NM(135), SITE(121860)), Value(36.0), Value(1.3), Value(object()), Value(function(w13559, "", 3, {K_82439, q2_82440, T5_82441}, 2))}; call(G.goes_3268, undefined, t185047, uint32_t(8)); });
return undefined;
}
// function 102269
Value w13663(const Call& c) { (void)c;     Value i_83001 = c[0]; 
return get(i_83001, NM(77), SITE(122692));
}
// species 102386
Value w13676(const Call& c) { (void)c;     Value r_83069 = c[0]; 
return (less(r_83069, Value(0.3), 0) ? listed({TX(2372), Value(9.0), Value(17.0)}) : (less(r_83069, Value(0.5), 0) ? listed({TX(2302), Value(8.0), Value(14.0)}) : (less(r_83069, Value(0.66), 0) ? listed({TX(2398), Value(3.0), Value(5.0)}) : (less(r_83069, Value(0.84), 0) ? listed({TX(2355), Value(5.0), Value(8.0)}) : listed({TX(8661), Value(7.0), Value(11.0)})))));
}
// spot 103083
Value w13704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83142 = c[0]; Value o_83143 = c[1]; Value t186796 = c[2]; if (t186796.undef()) t186796 = Value(0.0); Value u_83144 = t186796; Value H6_83145 = c[3]; 
Value p_83146 = ({ const Value t186797 = self; ({ const Value t186798[] = {s2_83142, G.P11_3386}; invoke(t186797, NM(53), SITE(122827), t186798, uint32_t(2)); }); });
return listed({({ Value t186799 = get(p_83146, NM(7), SITE(122828)); add(t186799, Value((std::cos(num(get(p_83146, NM(120), SITE(122829)))) * num(o_83143)))); }), add(({ const Value t186800 = H6_83145; !t186800.none() ? t186800 : get(p_83146, NM(8), SITE(122830)); }), u_83144), ({ Value t186801 = get(p_83146, NM(133), SITE(122831)); add(t186801, Value((std::sin(num(get(p_83146, NM(120), SITE(122832)))) * num(o_83143)))); })});
}
// at9 104091
Value w13782(const Call& c) { Globals& G = *now_; (void)c;     Value w_83450 = c[0]; Value X_83451 = c[1]; 
return ({ const Value t187254 = ({ const Value t187253[] = {w_83450, X_83451}; call(G.near8_3444, undefined, t187253, uint32_t(2)); }); ({ const Value t187255[] = {Value(function(w13783, "", 1, {X_83451}, 2))}; invoke(t187254, NM(370), SITE(123235), t187255, uint32_t(1)); }); });
}
// bedOf 104291
Value w13790(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83469 = c[0]; Value C6_83470 = c[1]; 
Value R4_83471 = ({ const Value t187276 = get(C6_83470, NM(354), SITE(123243)); truthy(t187276) ? t187276 : G.STONE5_3449; });
return ((equal(get(get(get(sc_83469, NM(4), SITE(123247)), NM(78), SITE(123248)), NM(49), SITE(123249)), TX(34)) && !truthy(get(sc_83469, NM(340), SITE(123250)))) ? ({ const Value t187277[] = {({ const Value t187278[] = {get(C6_83470, NM(154), SITE(123244)), Value(0.87)}; call(G.dim3_3448, undefined, t187278, uint32_t(2)); }), R4_83471, Value((0.85 * num(({ const Value t187279[] = {Value(({ Value t187280 = element(get(C6_83470, NM(154), SITE(123245)), 0.0); (num(t187280) / Jmax(1.0, num(element(get(C6_83470, NM(154), SITE(123246)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_227, undefined, t187279, uint32_t(3)); }))))}; call(G.mixc6_3447, undefined, t187277, uint32_t(3)); }) : R4_83471);
}
// side 106588
Value w13932(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84358 = c[0]; Value d0_84359 = c[1]; Value d1_84360 = c[2]; Value y02_84361 = c[3]; Value y12_84362 = c[4]; Value c2_84363 = c[5]; Value t188569 = c[6]; if (t188569.undef()) t188569 = y12_84362; Value y2_84364 = t188569; 
(void)({ const Value t188570 = self; ({ const Value t188571[] = {listed({listed({X_84358, y02_84361, d0_84359}), listed({X_84358, y02_84361, d1_84360}), listed({X_84358, y2_84364, d1_84360}), listed({X_84358, y12_84362, d0_84359})}), c2_84363}; invoke(t188570, NM(674), SITE(123987), t188571, uint32_t(2)); }); });
return undefined;
}
// bulbs 106639
Value w13941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_84422 = c[0]; Value X12_84423 = c[1]; Value d_84424 = c[2]; Value y_84425 = c[3]; Value n3_84426 = c[4]; Value t188644 = c[5]; if (t188644.undef()) t188644 = Value(0.4); Value sag_84427 = t188644; Value t188645 = c[6]; if (t188645.undef()) t188645 = get(G.C2_3569, NM(272), SITE(124023)); Value c2_84428 = t188645; 
{ double i_84429 = 0.0;
for (; less(Value(i_84429), n3_84426, 0); (i_84429 = (i_84429 + 1.0))) {
{
double u_84430 = ((i_84429 + 0.5) / num(n3_84426)); Value X_84431 = add(X02_84422, Value(((num(X12_84423) - num(X02_84422)) * u_84430))); double Y_84432 = (num(y_84425) - (((num(sag_84427) * 4.0) * u_84430) * (1.0 - u_84430)));
{
double e_84433 = (truthy(get(get(self, NM(1789), SITE(124024)), NM(579), SITE(124025))) ? 0.045 : 0.07);
(void)({ const Value t188647 = self; ({ const Value t188648[] = {Value((num(X_84431) - e_84433)), add(X_84431, Value(e_84433)), Value((Y_84432 - (e_84433 * 1.3))), Value((Y_84432 + e_84433)), d_84424, c2_84428, Value(2.0)}; invoke(t188647, NM(356), SITE(124026), t188648, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1789), SITE(124027)), NM(579), SITE(124028)))) {
{
double u1_84434 = ((i_84429 + 1.5) / num(n3_84426)); double Z6_84435 = ((u1_84434 > 1.0) ? 0.0 : 1.0);
if (truthy(Z6_84435)) {
(void)({ const Value t188649 = self; ({ const Value t188650[] = {X_84431, Value((Y_84432 + e_84433)), d_84424, add(X02_84422, Value(((num(X12_84423) - num(X02_84422)) * u1_84434))), Value(((num(y_84425) - (((num(sag_84427) * 4.0) * u1_84434) * (1.0 - u1_84434))) + e_84433)), d_84424, Value(0.018), get(G.C2_3569, NM(218), SITE(124029))}; invoke(t188649, NM(603), SITE(124030), t188650, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t188651 = get(self, NM(273), SITE(124031)); ({ const Value t188652[] = {made(SHAPE(643), {Value((num(add(X02_84422, X12_84423)) / 2.0)), d_84424, Value((num(y_84425) - num(sag_84427))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t188651, NM(2), SITE(124032), t188652, uint32_t(1)); }); });
return undefined;
}
// function 108190
Value w14080(const Call& c) { Globals& G = *now_; (void)c;   const Value end_85350 = c.fn->held_()[0]; const Value K_85342 = c.fn->held_()[1]; const Value wallc_85346 = c.fn->held_()[2];  Value x_85359 = c[0]; Value i_85360 = c[1]; Value h4_85361 = c[2]; 
if (less(x_85359, end_85350, 1)) {
return undefined;
}
for (Walk t191170(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t191170.next();) { const Value t191171 = listOf(t191170.now()); Value d0_85362 = element(t191171, 0.0); Value d1_85363 = element(t191171, 1.0);
{
Value y_85364 = get(get(K_85342, NM(1789), SITE(125239)), NM(264), SITE(125240));
(void)({ const Value t191172 = K_85342; ({ const Value t191173[] = {x_85359, add(x_85359, Value(8.0)), d0_85362, d1_85363, y_85364, y_85364, ({ const Value t191174[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim8_3568, undefined, t191174, uint32_t(2)); })}; invoke(t191172, NM(434), SITE(125241), t191173, uint32_t(7)); }); });
(void)({ const Value t191175 = K_85342; ({ const Value t191176[] = {Value((num(x_85359) - 0.2)), add(x_85359, Value(0.2)), d0_85362, d1_85363, Value((num(y_85364) - 0.3)), Value((num(y_85364) - 0.3)), ({ const Value t191177[] = {wallc_85346, Value(0.5)}; call(G.dim8_3568, undefined, t191177, uint32_t(2)); })}; invoke(t191175, NM(434), SITE(125242), t191176, uint32_t(7)); }); });
}
}
(void)({ const Value t191178 = K_85342; ({ const Value t191179[] = {Value((num(x_85359) - 0.2)), add(x_85359, Value(0.2)), Value((num(get(get(K_85342, NM(1789), SITE(125243)), NM(264), SITE(125244))) - 0.3)), get(get(K_85342, NM(1789), SITE(125245)), NM(264), SITE(125246)), Value(0.0), ({ const Value t191180[] = {wallc_85346, Value(0.8)}; call(G.dim8_3568, undefined, t191180, uint32_t(2)); })}; invoke(t191178, NM(356), SITE(125247), t191179, uint32_t(6)); }); });
for (Walk t191181(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t191181.next();) { const Value t191182 = listOf(t191181.now()); Value d_85365 = element(t191182, 0.0); Value long5_85366 = element(t191182, 1.0);
{
bool on13_85367 = less(({ const Value t191183[] = {d_85365}; call(h4_85361, undefined, t191183, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t191184 = K_85342; ({ const Value t191185[] = {Value((num(add(x_85359, Value(4.0))) - num(long5_85366))), add(add(x_85359, Value(4.0)), long5_85366), d_85365, add(d_85365, Value(0.16)), Value((num(get(get(K_85342, NM(1789), SITE(125248)), NM(264), SITE(125249))) - 0.2)), Value((num(get(get(K_85342, NM(1789), SITE(125250)), NM(264), SITE(125251))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t191184, NM(107), SITE(125252), t191185, uint32_t(7)); }); });
(void)({ const Value t191186 = K_85342; ({ const Value t191187[] = {Value((num(add(x_85359, Value(4.0))) - num(long5_85366))), add(add(x_85359, Value(4.0)), long5_85366), d_85365, add(d_85365, Value(0.16)), Value((num(get(get(K_85342, NM(1789), SITE(125253)), NM(264), SITE(125254))) - 0.21)), Value((num(get(get(K_85342, NM(1789), SITE(125255)), NM(264), SITE(125256))) - 0.21)), (on13_85367 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_85367 ? 2.0 : 3.0))}; invoke(t191186, NM(434), SITE(125257), t191187, uint32_t(8)); }); });
(void)({ const Value t191188 = K_85342; ({ const Value t191189[] = {Value((num(add(x_85359, Value(4.0))) - num(long5_85366))), add(add(x_85359, Value(4.0)), long5_85366), Value((num(get(get(K_85342, NM(1789), SITE(125258)), NM(264), SITE(125259))) - 0.2)), Value((num(get(get(K_85342, NM(1789), SITE(125260)), NM(264), SITE(125261))) - 0.12)), Value((num(d_85365) - 0.01)), (on13_85367 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_85367 ? 2.0 : 3.0))}; invoke(t191188, NM(356), SITE(125262), t191189, uint32_t(7)); }); });
if ((on13_85367 && (Jmod(num(i_85360), 2.0) == 0.0))) {
(void)({ const Value t191190 = get(K_85342, NM(273), SITE(125263)); ({ const Value t191191[] = {made(SHAPE(2005), {add(x_85359, Value(4.0)), d_85365, Value((num(get(get(K_85342, NM(1789), SITE(125264)), NM(264), SITE(125265))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(2006), {Value(1.0)})})}; invoke(t191190, NM(2), SITE(125266), t191191, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t191192[] = {Value(3.0)}; call(h4_85361, undefined, t191192, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t191193 = get(K_85342, NM(273), SITE(125267)); ({ const Value t191194[] = {made(SHAPE(2007), {add(x_85359, Value(2.0)), Value((-3.45)), Value((num(get(get(K_85342, NM(1789), SITE(125268)), NM(264), SITE(125269))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(2008), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t191193, NM(2), SITE(125270), t191194, uint32_t(1)); }); });
}
return undefined;
}
// function 108459
Value w14087(const Call& c) { (void)c;   const double s2_85408 = num(c.fn->held_()[0]); const double c2_85409 = num(c.fn->held_()[1]);  const Value t191262 = listOf(c[0]); Value t_85410 = element(t191262, 0.0); Value e_85411 = element(t191262, 1.0); 
return listed({Value(({ double t191263 = (s2_85408 * num(t_85410)); (t191263 + (c2_85409 * num(e_85411))); })), Value(({ double t191264 = (c2_85409 * num(t_85410)); (t191264 - (s2_85408 * num(e_85411))); }))});
}
// function 109416
Value w14134(const Call& c) { (void)c;   const Value c2_85566 = c.fn->held_()[0];  Value q2_85572 = c[0]; Value i_85573 = c[1]; 
return (truthy(i_85573) ? ({ const Value t191579 = c2_85566; ({ Arr* t191580 = array(1); spread(t191580, q2_85572); const Value t191580r = invoke(t191579, NM(180), SITE(125523), t191580->a, uint32_t(t191580->n)); keep(t191580); t191580r; }); }) : ({ const Value t191581 = c2_85566; ({ Arr* t191582 = array(1); spread(t191582, q2_85572); const Value t191582r = invoke(t191581, NM(181), SITE(125524), t191582->a, uint32_t(t191582->n)); keep(t191582); t191582r; }); }));
}
// function 109587
Value w14154(const Call& c) { (void)c;   Box* k_85720 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_85721 = c[0]; 
(void)(k_85720->v = made(SHAPE(2013), {get(K_85721, NM(290), SITE(125728)), get(K_85721, NM(293), SITE(125729)), get(K_85721, NM(1398), SITE(125730)), get(K_85721, NM(291), SITE(125731)), get(K_85721, NM(295), SITE(125732))}));
return Value(1.0);
}
// function 110040
Value w14256(const Call& c) { (void)c;     Value f3_86232 = c[0]; 
return add(get(f3_86232, NM(1703), SITE(126217)), Value(0.5));
}
// function 110136
Value w14274(const Call& c) { Globals& G = *now_; (void)c;   const Value d_86317 = c.fn->held_()[0];  Value side7_86360 = c[0]; Value s2_86361 = c[1]; Value z_86362 = c[2]; 
double h4_86363 = f14272(s2_86361, d_86317); Value c2_86364 = (less(side7_86360, Value(0.0), 0) ? get(d_86317, NM(1646), SITE(126302)) : Value((63.7 - num(get(d_86317, NM(1646), SITE(126303))))));
return ({ const Value t192856[] = {z_86362, Value((num(c2_86364) - h4_86363)), add(c2_86364, Value(h4_86363))}; call(G.clamp4_224, undefined, t192856, uint32_t(3)); });
}
// function 110319
Value w14336(const Call& c) { (void)c;   const Value o_86637 = c.fn->held_()[0];  Value f3_86641 = c[0]; 
return Value((num(({ const Value t193188[] = {f3_86641}; call(o_86637, undefined, t193188, uint32_t(1)); })) - 3.0));
}
// P15 110395
Value f14365(double e_86771, double r_86772, Value pt_86767, Value f3_86768, Value o_86769, Value wd_86761) { 
Value p_86773 = ({ const Value t193308[] = {f3_86768, add(o_86769, Value(((std::sin(e_86771) * r_86772) * 34.0))), Value((-0.18))}; call(pt_86767, undefined, t193308, uint32_t(3)); }); double d_86774 = (((std::cos(e_86771) * r_86772) * num(wd_86761)) * 0.8);
return listed({({ Value t193309 = element(p_86773, 0.0); add(t193309, Value((num(get(f3_86768, NM(140), SITE(126613))) * d_86774))); }), element(p_86773, 1.0), Value(({ Value t193310 = element(p_86773, 2.0); (num(t193310) - (num(get(f3_86768, NM(154), SITE(126614))) * d_86774)); }))});
}
// function 110409
Value w14373(const Call& c) { (void)c;   const Value o_86793 = c.fn->held_()[0];  Value f3_86806 = c[0]; 
return add(({ const Value t193360[] = {f3_86806}; call(o_86793, undefined, t193360, uint32_t(1)); }), Value(3.4));
}
// darkAt 110478
Value w14381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_86860 = c[0]; 
Box* d_86861 = box(Value(0.0));
(void)({ const Value t193429 = get(self, NM(146), SITE(126714)); ({ const Value t193430[] = {s2_86860, Value(function(w14382, "", 1, {Value(reinterpret_cast<uint64_t>(d_86861), 0)}, 2))}; invoke(t193429, NM(1819), SITE(126715), t193430, uint32_t(2)); }); });
return d_86861->v;
}
// function 111903
Value w14472(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_87285 = c.fn->held_()[0];  Value c2_87286 = c[0]; 
Value f3_87287 = f4189(get(c2_87286, NM(1772), SITE(127377)), H6_87285);
if ((!truthy(lengthOf(get(f3_87287, NM(198), SITE(127378)), SITE(127379))) || !truthy(({ const Value t194142 = get(f3_87287, NM(198), SITE(127380)); ({ const Value t194143[] = {Value(function(w14473, "", 1, {}, 2))}; invoke(t194142, NM(55), SITE(127381), t194143, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t194144 = get(get(c2_87286, NM(1772), SITE(127382)), NM(245), SITE(127383)); set(f3_87287, NM(245), t194144, SITE(127384)); t194144; });
(void)({ const Value t194146 = ({ Value t194145 = get(c2_87286, NM(1194), SITE(127385)); f4321(t194145, c2_87286, f3_87287, G.sheet4_3704, H6_87285); }); set(f3_87287, NM(1434), t194146, SITE(127386)); t194146; });
if (truthy(({ const Value t194147 = get(f3_87287, NM(198), SITE(127387)); ({ const Value t194148[] = {Value(function(w14474, "", 1, {}, 2))}; invoke(t194147, NM(55), SITE(127388), t194148, uint32_t(1)); }); }))) {
{

(void)({ const Value t194151 = ({ const Value t194149 = get(f3_87287, NM(198), SITE(127389)); ({ const Value t194150[] = {Value(function(w14476, "", 1, {}, 2))}; invoke(t194149, NM(52), SITE(127390), t194150, uint32_t(1)); }); }); set(f3_87287, NM(198), t194151, SITE(127391)); t194151; });
if (!truthy(({ const Value t194152 = get(f3_87287, NM(198), SITE(127392)); ({ const Value t194153[] = {Value(function(w14477, "", 1, {}, 2))}; invoke(t194152, NM(55), SITE(127393), t194153, uint32_t(1)); }); }))) {
return null;
}
(void)({ const Value t194155 = ({ Value t194154 = get(c2_87286, NM(1194), SITE(127394)); f4321(t194154, c2_87286, f3_87287, G.sheet4_3704, H6_87285); }); set(f3_87287, NM(1434), t194155, SITE(127395)); t194155; });
}
}
for (Walk t194156(get(f3_87287, NM(198), SITE(127396))); t194156.next();) { Value s2_87294 = t194156.now();
for (Walk t194157(listed({s2_87294, get(s2_87294, NM(264), SITE(127397)), get(s2_87294, NM(1196), SITE(127398))})); t194157.next();) { Value q2_87295 = t194157.now();
if (truthy(q2_87295)) {
(void)({ const Value t194158 = get(q2_87295, NM(154), SITE(127399)); set(q2_87295, NM(3147), t194158, SITE(127400)); t194158; });
}
}
}
return f3_87287;
}
// pt 114954
Value f14689(Value A3_88193, Value B13_88194, double f3_88195) { 
return ({ const Value t196245 = get(A3_88193, NM(236), SITE(129108)); ({ const Value t196246[] = {Value(function(w14690, "", 2, {B13_88194, Value(f3_88195)}, 2))}; invoke(t196245, NM(16), SITE(129109), t196246, uint32_t(1)); }); });
}
// show 116493
Value w14916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89531 = c[0]; 
(void)({ const Value t198920 = self; ({ const Value t198921[] = {q2_89531}; invoke(t198920, NM(1473), SITE(131923), t198921, uint32_t(1)); }); });
(void)({ const Value t198924 = ({ const Value t198922 = get(self, NM(1344), SITE(131924)); ({ const Value t198923[] = {get(q2_89531, NM(2350), SITE(131925))}; invoke(t198922, NM(191), SITE(131926), t198923, uint32_t(1)); }); }); set(q2_89531, NM(197), t198924, SITE(131927)); t198924; });
(void)({ const double t198925 = 0.0; set(self, NM(2763), Value(t198925), SITE(131928)); t198925; });
if (truthy(get(self, NM(3291), SITE(131929)))) {
{
(void)({ const bool t198926 = false; set(self, NM(3291), Value(t198926), SITE(131930)); t198926; });
(void)({ const bool t198927 = true; set(self, NM(3281), Value(t198927), SITE(131931)); t198927; });
}
}
if (!truthy(element(get(self, NM(158), SITE(131932)), 0.0))) {
{
(void)({ const Value t198928 = q2_89531; put(get(self, NM(158), SITE(131933)), Value(0.0), t198928); t198928; });
(void)({ const double t198929 = 1.0; set(self, NM(147), Value(t198929), SITE(131934)); t198929; });
}
} else {
{
(void)({ const Value t198930 = q2_89531; put(get(self, NM(158), SITE(131935)), Value(1.0), t198930); t198930; });
(void)({ const double t198931 = 0.0; set(self, NM(147), Value(t198931), SITE(131936)); t198931; });
}
}
(void)({ const double t198932 = 0.0; set(self, NM(1164), Value(t198932), SITE(131937)); t198932; });
return undefined;
}
// pan2 118051
Value w14990(const Call& c) { Globals& G = *now_; (void)c;     Value y02_89838 = c[0]; Value w0_89839 = c[1]; Value y12_89840 = c[2]; Value w1_89841 = c[3]; Value t199613 = c[4]; if (t199613.undef()) t199613 = Value(4.0); Value r_89842 = t199613; Value t199614 = c[5]; if (t199614.undef()) t199614 = Value(0.0); Value b0_89843 = t199614; Value t199615 = c[6]; if (t199615.undef()) t199615 = Value(0.0); Value b1_89844 = t199615; 
double l_89845 = ({ double t199616 = (num(w1_89841) - num(w0_89839)); Jhypot(t199616, (num(y12_89840) - num(y02_89838))); }); double k_89846 = (Jmin(num(r_89842), (l_89845 / 2.0)) / l_89845); Value X_89848 = f14991(w0_89839, w1_89841, k_89846); Value Y_89849 = f14991(y02_89838, y12_89840, k_89846); Value U2_89850 = f14991(w1_89841, w0_89839, k_89846); Value V4_89851 = f14991(y12_89840, y02_89838, k_89846); Value p_89852 = ({ const Value t199617[] = {Value((num(w0_89839) - num(r_89842)))}; call(G.N4_3897, undefined, t199617, uint32_t(1)); }); Value q2_89853 = ({ const Value t199618[] = {Value((num(w1_89841) - num(r_89842)))}; call(G.N4_3897, undefined, t199618, uint32_t(1)); });
return glue({TX(1694), Value((-num(p_89852))), TX(1), y02_89838, TX(2574), ({ const Value t199619[] = {add(y02_89838, Value((2.0 * num(b0_89843))))}; call(G.N4_3897, undefined, t199619, uint32_t(1)); }), TX(220), p_89852, TX(1), y02_89838, TX(8930), w0_89839, TX(1), y02_89838, TX(220), X_89848, TX(1), Y_89849, TX(2547), U2_89850, TX(1), V4_89851, TX(8930), w1_89841, TX(1), y12_89840, TX(220), q2_89853, TX(1), y12_89840, TX(2574), ({ const Value t199620[] = {add(y12_89840, Value((2.0 * num(b1_89844))))}; call(G.N4_3897, undefined, t199620, uint32_t(1)); }), TX(220), Value((-num(q2_89853))), TX(1), y12_89840, TX(8930), Value((-num(w1_89841))), TX(1), y12_89840, TX(220), Value((-num(U2_89850))), TX(1), V4_89851, TX(2547), Value((-num(X_89848))), TX(1), Y_89849, TX(8930), Value((-num(w0_89839))), TX(1), y02_89838, TX(220), Value((-num(p_89852))), TX(1), y02_89838, TX(2548)});
}
// rungs 118867
Value w15053(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90013 = c[0]; Value x02_90014 = c[1]; Value x12_90015 = c[2]; Value y02_90016 = c[3]; Value y12_90017 = c[4]; Value t200243 = c[5]; if (t200243.undef()) t200243 = Value(6.0); Value n3_90018 = t200243; Value t200244 = c[6]; if (t200244.undef()) t200244 = TX(2594); Value col_90019 = t200244; 
for (Walk t200245(listed({x02_90014, x12_90015})); t200245.next();) { Value x_90020 = t200245.now();
(void)({ const Value t200246 = P15_90013; ({ const Value t200247[] = {glue({TX(1694), x_90020, TX(1), y02_90016, TX(2547), x_90020, TX(1), y12_90017}), Value(2.4), col_90019, Value(1.0)}; invoke(t200246, NM(198), SITE(132668), t200247, uint32_t(4)); }); });
}
{ double i_90021 = 0.0;
for (; less(Value(i_90021), n3_90018, 0); (i_90021 = (i_90021 + 1.0))) {
{
Value y_90022 = ({ const Value t200249[] = {({ const Value t200250[] = {y02_90016, y12_90017, Value(((i_90021 + 0.5) / num(n3_90018)))}; call(G.I_3898, undefined, t200250, uint32_t(3)); })}; call(G.N4_3897, undefined, t200249, uint32_t(1)); });
(void)({ const Value t200251 = P15_90013; ({ const Value t200252[] = {glue({TX(1694), x02_90014, TX(1), y_90022, TX(2547), x12_90015, TX(1), y_90022}), Value(1.9), col_90019, Value(1.0)}; invoke(t200251, NM(198), SITE(132669), t200252, uint32_t(4)); }); });
(void)({ const Value t200253 = P15_90013; ({ const Value t200254[] = {glue({TX(1694), x02_90014, TX(1), Value((num(y_90022) - 1.0)), TX(2547), x12_90015, TX(1), Value((num(y_90022) - 1.0))}), Value(0.5), TX(1477), Value(0.5)}; invoke(t200253, NM(198), SITE(132670), t200254, uint32_t(4)); }); });
}
} }
return undefined;
}
// nose 120859
Value w15200(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90360 = c[0]; 
(void)f4871(P15_90360, made(SHAPE(2113), {Value(118.0), Value(50.0), Value(276.0), TX(9), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(212.0), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(2594), listed({Value(50.0), Value(88.0), TX(1476)}), Value(function(w15201, "lamps", 1, {}, 0)), TX(39), Value(1.0)}));
(void)({ const Value t202389 = P15_90360; ({ const Value t202390[] = {({ const Value t202391[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3900, undefined, t202391, uint32_t(5)); }), TX(2607)}; invoke(t202389, NM(196), SITE(133267), t202390, uint32_t(2)); }); });
(void)({ const Value t202392 = P15_90360; ({ const Value t202393[] = {({ const Value t202394[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3900, undefined, t202394, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.15)})})}; invoke(t202392, NM(251), SITE(133268), t202393, uint32_t(4)); }); });
(void)({ const Value t202395 = P15_90360; ({ const Value t202396[] = {({ const Value t202397[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx_3900, undefined, t202397, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t202395, NM(196), SITE(133269), t202396, uint32_t(2)); }); });
{ double x_90363 = 12.0;
for (; (x_90363 < 96.0); (void)(x_90363 = (x_90363 + 21.0))) {
(void)({ const Value t202399 = P15_90360; ({ const Value t202400[] = {({ const Value t202401[] = {Value(x_90363), Value(308.0), Value(3.0)}; call(G.ov_3901, undefined, t202401, uint32_t(3)); }), (truthy(Jmod(x_90363, 2.0)) ? TX(1479) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t202399, NM(121), SITE(133270), t202400, uint32_t(2)); }); });
} }
(void)({ const Value t202402 = P15_90360; ({ const Value t202403[] = {({ const Value t202404[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx_3900, undefined, t202404, uint32_t(5)); }), TX(2607), Value(0.9)}; invoke(t202402, NM(196), SITE(133271), t202403, uint32_t(3)); }); });
return undefined;
}
// function 121353
Value w15246(const Call& c) { (void)c;   const Value dx_90469 = c.fn->held_()[0]; const Value y_90470 = c.fn->held_()[1];  Value p_90476 = c[0]; 
return glue({add(element(p_90476, 0.0), dx_90469), TX(1), add(element(p_90476, 1.0), y_90470)});
}
// back 122973
Value w15365(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90779 = c[0]; 
Value d_90780 = ({ const Value t204866[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx_3900, undefined, t204866, uint32_t(5)); });
(void)({ const Value t204867 = P15_90779; ({ const Value t204868[] = {d_90780, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t204867, NM(196), SITE(134064), t204868, uint32_t(2)); }); });
(void)({ const Value t204869 = P15_90779; ({ const Value t204870[] = {d_90780, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t204869, NM(251), SITE(134065), t204870, uint32_t(4)); }); });
{ double x_90781 = 12.0;
for (; (x_90781 < 120.0); (void)(x_90781 = (x_90781 + 18.0))) {
(void)({ const Value t204872 = P15_90779; ({ const Value t204873[] = {glue({TX(1694), Value(x_90781), TX(9261), Value(x_90781), TX(9262)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t204872, NM(1847), SITE(134066), t204873, uint32_t(4)); }); });
} }
for (Walk t204874(listed({Value(186.0), Value(250.0)})); t204874.next();) { Value y_90782 = t204874.now();
(void)({ const Value t204875 = P15_90779; ({ const Value t204876[] = {({ const Value t204877[] = {Value((-120.0)), y_90782, Value(120.0), add(y_90782, Value(9.0))}; call(G.bx_3900, undefined, t204877, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t204875, NM(196), SITE(134067), t204876, uint32_t(2)); }); });
}
(void)({ const Value t204878 = P15_90779; ({ const Value t204879[] = {d_90780, Value(0.9), TX(1477), Value(0.8)}; invoke(t204878, NM(198), SITE(134068), t204879, uint32_t(4)); }); });
(void)({ const Value t204880 = P15_90779; ({ const Value t204881[] = {({ const Value t204882[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx_3900, undefined, t204882, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t204880, NM(196), SITE(134069), t204881, uint32_t(2)); }); });
(void)({ const Value t204883 = P15_90779; ({ const Value t204884[] = {({ const Value t204885[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov_3901, undefined, t204885, uint32_t(4)); }), TX(2577)}; invoke(t204883, NM(196), SITE(134070), t204884, uint32_t(2)); }); });
(void)({ const Value t204886 = P15_90779; ({ const Value t204887[] = {({ const Value t204888[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx_3900, undefined, t204888, uint32_t(4)); }), TX(1477)}; invoke(t204886, NM(196), SITE(134071), t204887, uint32_t(2)); }); });
(void)({ const Value t204889[] = {P15_90779, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_4022, undefined, t204889, uint32_t(5)); });
(void)({ const Value t204890[] = {P15_90779, Value(120.0), Value(92.0)}; call(G.moontail_4020, undefined, t204890, uint32_t(3)); });
return undefined;
}
// nose 122986
Value w15366(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90783 = c[0]; 
(void)({ const Value t204891[] = {P15_90783, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_4022, undefined, t204891, uint32_t(5)); });
(void)({ const Value t204892[] = {P15_90783, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_4019, undefined, t204892, uint32_t(5)); });
(void)({ const Value t204893[] = {P15_90783, ({ const Value t204894[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx_3900, undefined, t204894, uint32_t(4)); }), Value(function(w15367, "", 0, {P15_90783}, 2))}; call(G.inside10_3907, undefined, t204893, uint32_t(3)); });
for (Walk t204895(listed({Value(40.0), Value(84.0)})); t204895.next();) { Value x_90784 = t204895.now();
{
(void)({ const Value t204896 = P15_90783; ({ const Value t204897[] = {({ const Value t204898[] = {Value((num(x_90784) - 9.0)), Value(312.0), add(x_90784, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx_3900, undefined, t204898, uint32_t(5)); }), TX(1477)}; invoke(t204896, NM(121), SITE(134072), t204897, uint32_t(2)); }); });
(void)({ const Value t204899 = P15_90783; ({ const Value t204900[] = {({ const Value t204901[] = {Value((num(x_90784) - 7.0)), Value(313.4), add(x_90784, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx_3900, undefined, t204901, uint32_t(5)); }), TX(1648)}; invoke(t204899, NM(121), SITE(134073), t204900, uint32_t(2)); }); });
}
}
return undefined;
}
// m 123087
Value w15378(const Call& c) { Globals& G = *now_; (void)c;     Value t_90802 = c[0]; 
return ({ const Value t204960[] = {add(TX(1447), t_90802), Value(function(w15379, "", 0, {t_90802}, 2))}; call(G.memo_4026, undefined, t204960, uint32_t(2)); });
}
// draw 124949
Value w15442(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91273 = c[0]; 
(void)({ const Value t208808 = P15_91273; ({ const Value t208809[] = {({ const Value t208810[] = {TX(10058)}; call(G.s_4029, undefined, t208810, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t208808, NM(196), SITE(135435), t208809, uint32_t(2)); }); });
(void)({ const Value t208811 = P15_91273; ({ const Value t208812[] = {({ const Value t208813[] = {TX(10058)}; call(G.s_4029, undefined, t208813, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t208811, NM(251), SITE(135436), t208812, uint32_t(4)); }); });
(void)({ const Value t208814 = P15_91273; ({ const Value t208815[] = {({ const Value t208816[] = {TX(10059)}; call(G.s_4029, undefined, t208816, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t208814, NM(198), SITE(135437), t208815, uint32_t(4)); }); });
(void)({ const Value t208817 = P15_91273; ({ const Value t208818[] = {TX(10060), Value(0.4), TX(1477), Value(0.7)}; invoke(t208817, NM(1847), SITE(135438), t208818, uint32_t(4)); }); });
(void)({ const Value t208819 = P15_91273; ({ const Value t208820[] = {TX(10061), Value(0.4), TX(1477), Value(0.7)}; invoke(t208819, NM(198), SITE(135439), t208820, uint32_t(4)); }); });
(void)({ const Value t208821 = P15_91273; ({ const Value t208822[] = {({ const Value t208823[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring4_4032, undefined, t208823, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t208821, NM(196), SITE(135440), t208822, uint32_t(2)); }); });
(void)({ const Value t208824 = P15_91273; ({ const Value t208825[] = {({ const Value t208826[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring4_4032, undefined, t208826, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t208824, NM(198), SITE(135441), t208825, uint32_t(4)); }); });
(void)({ const Value t208827 = P15_91273; ({ const Value t208828[] = {({ const Value t208829[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring4_4032, undefined, t208829, uint32_t(3)); }), TX(1477)}; invoke(t208827, NM(196), SITE(135442), t208828, uint32_t(2)); }); });
(void)({ const Value t208830 = P15_91273; ({ const Value t208831[] = {({ const Value t208832[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring4_4032, undefined, t208832, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t208830, NM(251), SITE(135443), t208831, uint32_t(4)); }); });
{ double q2_91275 = 0.0;
for (; (q2_91275 < 6.0); (q2_91275 = (q2_91275 + 1.0))) {
{
double a2_91276 = ((((q2_91275 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t208834 = P15_91273; ({ const Value t208835[] = {({ const Value t208836[] = {Value((std::cos(a2_91276) * 4.5)), Value((std::sin(a2_91276) * 4.5)), Value(0.36)}; call(G.ring4_4032, undefined, t208836, uint32_t(3)); }), TX(2594), Value(0.8)}; invoke(t208834, NM(196), SITE(135444), t208835, uint32_t(3)); }); });
}
} }
Value R4_91274 = ({ const Value t208837[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring4_4032, undefined, t208837, uint32_t(3)); });
(void)({ const Value t208838 = P15_91273; ({ const Value t208839[] = {R4_91274, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t208838, NM(198), SITE(135445), t208839, uint32_t(4)); }); });
(void)({ const Value t208840 = P15_91273; ({ const Value t208841[] = {({ const Value t208842[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring4_4032, undefined, t208842, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t208840, NM(198), SITE(135446), t208841, uint32_t(4)); }); });
(void)({ const Value t208843 = P15_91273; ({ const Value t208844[] = {({ const Value t208845[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring4_4032, undefined, t208845, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t208843, NM(198), SITE(135447), t208844, uint32_t(4)); }); });
return undefined;
}
// paint2 125298
Value w15470(const Call& c) { (void)c;     Value P15_91424 = c[0]; Value d_91425 = c[1]; Value w_91426 = c[2]; Value y02_91427 = c[3]; Value y12_91428 = c[4]; Value belt2_91429 = c[5]; 
(void)({ const Value t209503 = P15_91424; ({ const Value t209504[] = {d_91425}; invoke(t209503, NM(196), SITE(135656), t209504, uint32_t(1)); }); });
(void)({ const Value t209505 = P15_91424; ({ const Value t209506[] = {d_91425, y02_91427, y12_91428, listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(0.22), TX(1816), Value(0.25)}), listed({Value((({ double t209507 = (num(belt2_91429) - num(y02_91427)); (t209507 / (num(y12_91428) - num(y02_91427))); }) * 0.8)), TX(1499), Value(0.0)}), listed({Value(({ double t209508 = (num(belt2_91429) - num(y02_91427)); (t209508 / (num(y12_91428) - num(y02_91427))); })), TX(1409), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t209509 = (num(belt2_91429) - num(y02_91427)); (t209509 / (num(y12_91428) - num(y02_91427))); }) + 0.12))), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t209505, NM(251), SITE(135657), t209506, uint32_t(4)); }); });
(void)({ const Value t209510 = P15_91424; ({ const Value t209511[] = {d_91425, Value(((-num(w_91426)) / 2.0)), Value((num(w_91426) / 2.0)), listed({listed({Value(0.0), TX(1816), Value(0.62)}), listed({Value(0.1), TX(1816), Value(0.16)}), listed({Value(0.2), TX(1816), Value(0.0)}), listed({Value(0.8), TX(1816), Value(0.0)}), listed({Value(0.9), TX(1816), Value(0.16)}), listed({Value(1.0), TX(1816), Value(0.62)})})}; invoke(t209510, NM(1846), SITE(135658), t209511, uint32_t(4)); }); });
return undefined;
}
// stalks 125334
Value w15478(const Call& c) { (void)c;     Value P15_91471 = c[0]; Value y_91472 = c[1]; Value t209573 = c[2]; if (t209573.undef()) t209573 = Value(24.0); Value l_91473 = t209573; Value t209574 = c[3]; if (t209574.undef()) t209574 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_91474 = t209574; 
(void)({ const Value t209575 = P15_91471; ({ const Value t209576[] = {glue({TX(10168), y_91472, TX(2547), Value((-num(l_91473))), TX(1), add(y_91472, Value(2.6))}), Value(1.7), col_91474, Value(1.0)}; invoke(t209575, NM(198), SITE(135676), t209576, uint32_t(4)); }); });
(void)({ const Value t209577 = P15_91471; ({ const Value t209578[] = {glue({TX(10169), y_91472, TX(2547), l_91473, TX(1), add(y_91472, Value(2.6))}), Value(1.7), col_91474, Value(1.0)}; invoke(t209577, NM(198), SITE(135677), t209578, uint32_t(4)); }); });
return undefined;
}
// rear 127344
Value w15553(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91856 = c[0]; 
(void)({ const Value t213718[] = {P15_91856, ({ const Value t213719[] = {TX(10961)}; call(G.run4_4057, undefined, t213719, uint32_t(1)); }), Value(2.1), TX(2576)}; call(G.tube6_4080, undefined, t213718, uint32_t(4)); });
(void)({ const Value t213720[] = {P15_91856, TX(10962), Value(3.4), TX(1477), Value(0.1)}; call(G.tube6_4080, undefined, t213720, uint32_t(5)); });
(void)({ const Value t213721 = P15_91856; ({ const Value t213722[] = {({ const Value t213723[] = {TX(10963)}; call(G.run4_4057, undefined, t213723, uint32_t(1)); }), Value(0.9), TX(2576), Value(1.0)}; invoke(t213721, NM(1847), SITE(137065), t213722, uint32_t(4)); }); });
(void)({ const Value t213724 = P15_91856; ({ const Value t213725[] = {({ const Value t213726[] = {TX(10964)}; call(G.half2_4054, undefined, t213726, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t213724, NM(196), SITE(137066), t213725, uint32_t(2)); }); });
Value t_91857 = ({ const Value t213727[] = {TX(10965)}; call(G.half2_4054, undefined, t213727, uint32_t(1)); });
(void)({ const Value t213728 = P15_91856; ({ const Value t213729[] = {t_91857}; invoke(t213728, NM(196), SITE(137067), t213729, uint32_t(1)); }); });
(void)({ const Value t213730 = P15_91856; ({ const Value t213731[] = {t_91857, Value(79.0), Value(99.0), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(1.0), TX(1816), Value(0.1)})})}; invoke(t213730, NM(251), SITE(137068), t213731, uint32_t(4)); }); });
(void)({ const Value t213732 = P15_91856; ({ const Value t213733[] = {TX(10966), Value(2.0), TX(2576), Value(1.0)}; invoke(t213732, NM(1847), SITE(137069), t213733, uint32_t(4)); }); });
(void)({ const Value t213734[] = {P15_91856, listed({listed({Value(38.0), Value(118.4), Value(4.2)}), listed({Value(40.0), Value(118.0), Value(4.0)})}), G.GLOVE_4074}; call(G.limb4_4072, undefined, t213734, uint32_t(3)); });
(void)({ const Value t213735[] = {P15_91856, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.6)}), listed({Value(38.6), Value(120.0), Value(4.0)})})}; call(G.limb4_4072, undefined, t213735, uint32_t(2)); });
(void)({ const Value t213736[] = {P15_91856, listed({listed({Value(10.0), Value(104.0), Value(10.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.4), Value(82.0), Value(7.2)}), listed({Value(20.0), Value(66.0), Value(6.2)})})}; call(G.limb4_4072, undefined, t213736, uint32_t(2)); });
(void)({ const Value t213737[] = {P15_91856, listed({listed({Value(19.6), Value(66.0), Value(6.2)}), listed({Value(18.4), Value(54.0), Value(5.2)}), listed({Value(18.6), Value(45.6), Value(5.0)})}), G.GLOVE_4074}; call(G.limb4_4072, undefined, t213737, uint32_t(3)); });
(void)({ const Value t213738[] = {P15_91856, Value(154.0)}; call(G.hat2_4075, undefined, t213738, uint32_t(2)); });
(void)({ const Value t213739[] = {P15_91856, ({ const Value t213740[] = {TX(10967)}; call(G.half2_4054, undefined, t213740, uint32_t(1)); }), Value(97.0), Value(146.0)}; call(G.back3_4073, undefined, t213739, uint32_t(4)); });
(void)({ const Value t213741 = P15_91856; ({ const Value t213742[] = {({ const Value t213743[] = {TX(10968)}; call(G.shut_4056, undefined, t213743, uint32_t(1)); }), TX(1628)}; invoke(t213741, NM(121), SITE(137070), t213742, uint32_t(2)); }); });
(void)({ const Value t213744 = P15_91856; ({ const Value t213745[] = {({ const Value t213746[] = {TX(10968)}; call(G.shut_4056, undefined, t213746, uint32_t(1)); }), Value(76.0), Value(97.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(1.0), TX(1477), Value(0.05)})})}; invoke(t213744, NM(1848), SITE(137071), t213745, uint32_t(4)); }); });
(void)({ const Value t213747 = P15_91856; ({ const Value t213748[] = {({ const Value t213749[] = {TX(10968)}; call(G.shut_4056, undefined, t213749, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t213747, NM(1847), SITE(137072), t213748, uint32_t(4)); }); });
(void)({ const Value t213750 = P15_91856; ({ const Value t213751[] = {({ const Value t213752[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_4058, undefined, t213752, uint32_t(3)); }), TX(2576)}; invoke(t213750, NM(196), SITE(137073), t213751, uint32_t(2)); }); });
(void)({ const Value t213753 = P15_91856; ({ const Value t213754[] = {({ const Value t213755[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_4058, undefined, t213755, uint32_t(3)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t213753, NM(251), SITE(137074), t213754, uint32_t(4)); }); });
(void)({ const Value t213756 = P15_91856; ({ const Value t213757[] = {({ const Value t213758[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_4058, undefined, t213758, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t213756, NM(198), SITE(137075), t213757, uint32_t(4)); }); });
(void)({ const Value t213759 = P15_91856; ({ const Value t213760[] = {({ const Value t213761[] = {Value(10.6), Value(86.0), Value(1.9)}; call(G.ov2_4058, undefined, t213761, uint32_t(3)); }), TX(1477)}; invoke(t213759, NM(196), SITE(137076), t213760, uint32_t(2)); }); });
(void)({ const Value t213762 = P15_91856; ({ const Value t213763[] = {({ const Value t213764[] = {TX(10969)}; call(G.shut_4056, undefined, t213764, uint32_t(1)); }), TX(2594)}; invoke(t213762, NM(121), SITE(137077), t213763, uint32_t(2)); }); });
(void)({ const Value t213765 = P15_91856; ({ const Value t213766[] = {({ const Value t213767[] = {TX(10969)}; call(G.shut_4056, undefined, t213767, uint32_t(1)); }), Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t213765, NM(1848), SITE(137078), t213766, uint32_t(4)); }); });
(void)({ const Value t213768 = P15_91856; ({ const Value t213769[] = {({ const Value t213770[] = {Value(10.6), Value(32.9), Value(2.0)}; call(G.ov2_4058, undefined, t213770, uint32_t(3)); }), TX(2576)}; invoke(t213768, NM(121), SITE(137079), t213769, uint32_t(2)); }); });
(void)({ const Value t213771 = P15_91856; ({ const Value t213772[] = {({ const Value t213773[] = {Value((-9.4)), Value(21.6), Value(1.4), Value(22.6), Value(0.6)}; call(G.box6_4059, undefined, t213773, uint32_t(5)); }), TX(2576)}; invoke(t213771, NM(196), SITE(137080), t213772, uint32_t(2)); }); });
(void)({ const Value t213774[] = {P15_91856, Value(32.9), Value(11.0), Value(1.0)}; call(G.tread_4079, undefined, t213774, uint32_t(4)); });
(void)({ const Value t213775 = P15_91856; ({ const Value t213776[] = {({ const Value t213777[] = {TX(10970)}; call(G.half2_4054, undefined, t213777, uint32_t(1)); }), ({ const Value t213778[] = {P15_91856}; call(G.second2_4081, undefined, t213778, uint32_t(1)); })}; invoke(t213775, NM(196), SITE(137081), t213776, uint32_t(2)); }); });
Value b_91858 = ({ const Value t213779[] = {Value((-7.0)), Value(102.6), Value(14.0), Value(7.4), Value(2.0)}; call(G.box6_4059, undefined, t213779, uint32_t(5)); });
(void)({ const Value t213780 = P15_91856; ({ const Value t213781[] = {b_91858, ({ const Value t213782[] = {P15_91856}; call(G.second2_4081, undefined, t213782, uint32_t(1)); })}; invoke(t213780, NM(196), SITE(137082), t213781, uint32_t(2)); }); });
(void)({ const Value t213783 = P15_91856; ({ const Value t213784[] = {b_91858, Value(102.6), Value(110.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t213783, NM(251), SITE(137083), t213784, uint32_t(4)); }); });
(void)({ const Value t213785 = P15_91856; ({ const Value t213786[] = {b_91858, Value(0.4), TX(1477), Value(0.6)}; invoke(t213785, NM(198), SITE(137084), t213786, uint32_t(4)); }); });
(void)({ const Value t213787 = P15_91856; ({ const Value t213788[] = {TX(10971), Value(0.35), TX(1477), Value(0.5)}; invoke(t213787, NM(198), SITE(137085), t213788, uint32_t(4)); }); });
Value g_91859 = ({ const Value t213789[] = {TX(10972)}; call(G.half2_4054, undefined, t213789, uint32_t(1)); });
(void)({ const Value t213790 = P15_91856; ({ const Value t213791[] = {g_91859}; invoke(t213790, NM(196), SITE(137086), t213791, uint32_t(1)); }); });
(void)({ const Value t213792 = P15_91856; ({ const Value t213793[] = {g_91859, Value(92.6), Value(104.0), listed({listed({Value(0.0), TX(1816), Value(0.9)}), listed({Value(0.24), TX(1816), Value(0.5)}), listed({Value(0.3), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t213792, NM(251), SITE(137087), t213793, uint32_t(4)); }); });
(void)({ const Value t213794 = P15_91856; ({ const Value t213795[] = {g_91859, Value(0.4), TX(2550), Value(0.7)}; invoke(t213794, NM(198), SITE(137088), t213795, uint32_t(4)); }); });
(void)({ const Value t213796 = P15_91856; ({ const Value t213797[] = {TX(46), ({ const Value t213798[] = {TX(10973)}; call(G.shut_4056, undefined, t213798, uint32_t(1)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t213796, NM(272), SITE(137089), t213797, uint32_t(3)); }); });
return undefined;
}
// sec2 127660
Value w15565(const Call& c) { Globals& G = *now_; (void)c;     Value d_91917 = c[0]; Value n3_91918 = c[1]; 
Value s2_91919 = ({ const Value t214281[] = {d_91917}; call(G.cut2_4104, undefined, t214281, uint32_t(1)); }); Value out10_91920 = Value(array());
{ Value i_91921 = n3_91918;
for (; ({ Value t214283 = i_91921; less(t214283, lengthOf(s2_91919, SITE(137255)), 0); }); (i_91921 = Value((num(i_91921) + 1.0)))) {
{
Value p_91922 = ({ Arr* t214284 = array(2); spread(t214284, ({ const Value t214285 = element(element(s2_91919, (num(i_91921) - 1.0)), 1.0); ({ const Value t214286[] = {Value((-2.0))}; invoke(t214285, NM(226), SITE(137256), t214286, uint32_t(1)); }); })); spread(t214284, element(element(s2_91919, i_91921), 1.0)); Value{t214284}; }); Value c2_91923 = element(element(s2_91919, i_91921), 0.0); double N8_91924 = (equal(c2_91923, TX(1941)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out10_91920, SITE(137257)))) {
(void)({ const Value t214287 = out10_91920; ({ const Value t214288[] = {listed({element(p_91922, 0.0), element(p_91922, 1.0)})}; invoke(t214287, NM(2), SITE(137258), t214288, uint32_t(1)); }); });
}
{ double k_91925 = 1.0;
for (; (k_91925 <= N8_91924); (k_91925 = (k_91925 + 1.0))) {
{
double t_91926 = (k_91925 / N8_91924); double u_91927 = (1.0 - t_91926); Value w_91928 = (equal(c2_91923, TX(1941)) ? listed({Value(u_91927), Value(t_91926)}) : (equal(c2_91923, TX(1578)) ? listed({Value((u_91927 * u_91927)), Value(((2.0 * u_91927) * t_91926)), Value((t_91926 * t_91926))}) : listed({Value(((u_91927 * u_91927) * u_91927)), Value((((3.0 * u_91927) * u_91927) * t_91926)), Value((((3.0 * u_91927) * t_91926) * t_91926)), Value(((t_91926 * t_91926) * t_91926))})));
(void)({ const Value t214290 = out10_91920; ({ const Value t214291[] = {({ const Value t214292 = listed({Value(0.0), Value(1.0)}); ({ const Value t214293[] = {Value(function(w15566, "", 1, {w_91928, p_91922}, 2))}; invoke(t214292, NM(16), SITE(137259), t214293, uint32_t(1)); }); })}; invoke(t214290, NM(2), SITE(137260), t214291, uint32_t(1)); }); });
}
} }
}
} }
return out10_91920;
}
// slats2 127721
Value w15577(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91991 = c[0]; Value x_91992 = c[1]; Value y_91993 = c[2]; Value w_91994 = c[3]; Value h4_91995 = c[4]; Value t214354 = c[5]; if (t214354.undef()) t214354 = Value(4.0); Value n3_91996 = t214354; Value t214355 = c[6]; if (t214355.undef()) t214355 = TX(2555); Value rim4_91997 = t214355; 
Value b_91998 = ({ const Value t214356[] = {x_91992, y_91993, w_91994, h4_91995, Value(1.0)}; call(G.box7_4108, undefined, t214356, uint32_t(5)); });
(void)({ const Value t214357 = P15_91991; ({ const Value t214358[] = {b_91998, TX(1477)}; invoke(t214357, NM(196), SITE(137277), t214358, uint32_t(2)); }); });
{ double i_91999 = 1.0;
for (; less(Value(i_91999), n3_91996, 2); (i_91999 = (i_91999 + 1.0))) {
(void)({ const Value t214360 = P15_91991; ({ const Value t214361[] = {glue({TX(1694), Value(((num(x_91992) - (num(w_91994) / 2.0)) + 1.0)), TX(1), Value(({ double t214363 = (num(y_91993) - (num(h4_91995) / 2.0)); (t214363 + ({ double t214362 = (i_91999 * num(h4_91995)); (t214362 / num(add(n3_91996, Value(1.0)))); })); })), TX(2551), Value((num(w_91994) - 2.0))}), Value(0.5), TX(2577), Value(0.5)}; invoke(t214360, NM(198), SITE(137278), t214361, uint32_t(4)); }); });
} }
(void)({ const Value t214364 = P15_91991; ({ const Value t214365[] = {glue({TX(1694), x_91992, TX(1), Value(((num(y_91993) - (num(h4_91995) / 2.0)) + 1.0)), TX(2552), Value((num(h4_91995) - 2.0))}), Value(0.5), TX(2577), Value(0.55)}; invoke(t214364, NM(198), SITE(137279), t214365, uint32_t(4)); }); });
(void)({ const Value t214366 = P15_91991; ({ const Value t214367[] = {b_91998, Value(0.6), rim4_91997, Value(0.9)}; invoke(t214366, NM(198), SITE(137280), t214367, uint32_t(4)); }); });
return undefined;
}
// dash 132330
Value w15764(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93166 = c[0]; 
Value T5_93167 = TX(12692);
(void)({ const Value t222260 = P15_93166; ({ const Value t222261[] = {T5_93167, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t222260, NM(196), SITE(140399), t222261, uint32_t(2)); }); });
(void)({ const Value t222262 = P15_93166; ({ const Value t222263[] = {TX(12693), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t222262, NM(251), SITE(140400), t222263, uint32_t(4)); }); });
for (Walk t222264(listed({Value((-1.0)), Value(1.0)})); t222264.next();) { Value s2_93169 = t222264.now();
{
Value A3_93171 = f15765(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_93169);
(void)({ const Value t222265 = P15_93166; ({ const Value t222266[] = {glue({TX(1694), ({ const Value t222267 = A3_93171; ({ const Value t222268[] = {TX(2547)}; invoke(t222267, NM(17), SITE(140401), t222268, uint32_t(1)); }); }), TX(2548)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t222265, NM(196), SITE(140402), t222266, uint32_t(2)); }); });
(void)({ const Value t222269 = P15_93166; ({ const Value t222270[] = {glue({TX(1694), element(A3_93171, 0.0), TX(2547), element(A3_93171, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t222269, NM(198), SITE(140403), t222270, uint32_t(4)); }); });
}
}
for (Walk t222271(listed({Value((-1.0)), Value(1.0)})); t222271.next();) { Value s2_93175 = t222271.now();
{
Value d_93176 = glue({TX(1694), Value((num(s2_93175) * 29.0)), TX(12694), Value((num(s2_93175) * 41.0)), TX(12463), Value((num(s2_93175) * 53.0)), TX(12695), Value((num(s2_93175) * 33.0)), TX(12696)});
(void)({ const Value t222272 = P15_93166; ({ const Value t222273[] = {d_93176, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t222272, NM(196), SITE(140404), t222273, uint32_t(2)); }); });
{
Value c2_93177 = get(P15_93166, NM(154), SITE(140405));
(void)({ const Value t222274 = c2_93177; invoke(t222274, NM(31), SITE(140406), nullptr, uint32_t(0)); });
(void)({ const Value t222275 = c2_93177; ({ const Value t222276[] = {({ const Value t222277[] = {d_93176}; construct(global(NM(386), SITE(140407)), t222277, uint32_t(1)); })}; invoke(t222275, NM(305), SITE(140408), t222276, uint32_t(1)); }); });
{ double y_93178 = (-62.0); double i_93179 = 0.0;
for (; (y_93178 < (-30.0)); (void)(y_93178 = (y_93178 + 1.1)), (i_93179 = (i_93179 + 1.0))) {
{ double x_93180 = (26.0 + (Jmod(i_93179, 2.0) * 0.8));
for (; (x_93180 < 55.0); (void)(x_93180 = (x_93180 + 1.6))) {
(void)({ const Value t222280 = P15_93166; ({ const Value t222281[] = {glue({TX(1694), Value((num(s2_93175) * x_93180)), TX(1), Value(y_93178), TX(2547), Value((num(s2_93175) * (x_93180 + 0.8))), TX(1), Value((y_93178 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t222280, NM(198), SITE(140409), t222281, uint32_t(4)); }); });
} }
} }
(void)({ const Value t222282 = c2_93177; invoke(t222282, NM(38), SITE(140410), nullptr, uint32_t(0)); });
}
(void)({ const Value t222283 = P15_93166; ({ const Value t222284[] = {d_93176, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t222283, NM(198), SITE(140411), t222284, uint32_t(4)); }); });
{ double r_93181 = 0.0;
for (; (r_93181 < 4.0); (r_93181 = (r_93181 + 1.0))) {
{ double k_93182 = 0.0;
for (; (k_93182 < 2.0); (k_93182 = (k_93182 + 1.0))) {
{
double x_93183 = (num(s2_93175) * ({ double t222287 = (33.4 + (r_93181 * 1.5)); (t222287 + (k_93182 * 5.4)); })); double y_93184 = ((-35.4) - (r_93181 * 4.2));
(void)({ const Value t222288 = P15_93166; ({ const Value t222289[] = {({ const Value t222290[] = {Value(x_93183), Value(y_93184), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_4108, undefined, t222290, uint32_t(5)); }), TX(1477)}; invoke(t222288, NM(196), SITE(140412), t222289, uint32_t(2)); }); });
(void)({ const Value t222291 = P15_93166; ({ const Value t222292[] = {({ const Value t222293[] = {Value(x_93183), Value(y_93184), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_4108, undefined, t222293, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t222291, NM(198), SITE(140413), t222292, uint32_t(4)); }); });
(void)({ const Value t222294 = P15_93166; ({ const Value t222295[] = {({ const Value t222296[] = {Value(x_93183), Value((y_93184 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box7_4108, undefined, t222296, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t222294, NM(196), SITE(140414), t222295, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t222297 = P15_93166; ({ const Value t222298[] = {({ const Value t222299[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_4108, undefined, t222299, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t222297, NM(196), SITE(140415), t222298, uint32_t(2)); }); });
(void)({ const Value t222300 = P15_93166; ({ const Value t222301[] = {({ const Value t222302[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_4108, undefined, t222302, uint32_t(5)); }), Value(0.3), TX(1477), Value(0.9)}; invoke(t222300, NM(198), SITE(140416), t222301, uint32_t(4)); }); });
(void)({ const Value t222303 = P15_93166; ({ const Value t222304[] = {({ const Value t222305[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_4108, undefined, t222305, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t222303, NM(251), SITE(140417), t222304, uint32_t(4)); }); });
for (Walk t222306(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t222306.next();) { const Value t222307 = listOf(t222306.now()); Value x_93185 = element(t222307, 0.0); Value y_93186 = element(t222307, 1.0);
{
(void)({ const Value t222308 = P15_93166; ({ const Value t222309[] = {({ const Value t222310[] = {x_93185, y_93186, Value(2.3)}; call(G.ell_4107, undefined, t222310, uint32_t(3)); }), TX(1477)}; invoke(t222308, NM(196), SITE(140418), t222309, uint32_t(2)); }); });
(void)({ const Value t222311 = P15_93166; ({ const Value t222312[] = {({ const Value t222313[] = {x_93185, y_93186, Value(2.2)}; call(G.ell_4107, undefined, t222313, uint32_t(3)); }), Value(0.4), TX(2577), Value(0.9)}; invoke(t222311, NM(198), SITE(140419), t222312, uint32_t(4)); }); });
(void)({ const Value t222314 = P15_93166; ({ const Value t222315[] = {glue({TX(1694), x_93185, TX(1), add(y_93186, Value(0.4)), TX(2547), add(x_93185, Value(0.8)), TX(1), add(y_93186, Value(2.0))}), Value(0.4), TX(1628), Value(0.9)}; invoke(t222314, NM(198), SITE(140420), t222315, uint32_t(4)); }); });
}
}
(void)({ const Value t222316 = P15_93166; ({ const Value t222317[] = {TX(12697), TX(2594)}; invoke(t222316, NM(196), SITE(140421), t222317, uint32_t(2)); }); });
(void)({ const Value t222318 = P15_93166; ({ const Value t222319[] = {({ const Value t222320[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_4107, undefined, t222320, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t222318, NM(196), SITE(140422), t222319, uint32_t(2)); }); });
(void)({ const Value t222321 = P15_93166; ({ const Value t222322[] = {({ const Value t222323[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_4107, undefined, t222323, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.35)})})}; invoke(t222321, NM(251), SITE(140423), t222322, uint32_t(4)); }); });
Value H6_93168 = TX(12698);
(void)({ const Value t222324 = P15_93166; ({ const Value t222325[] = {H6_93168, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t222324, NM(196), SITE(140424), t222325, uint32_t(2)); }); });
(void)({ const Value t222326 = P15_93166; ({ const Value t222327[] = {H6_93168, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t222326, NM(251), SITE(140425), t222327, uint32_t(4)); }); });
(void)({ const Value t222328 = P15_93166; ({ const Value t222329[] = {TX(12699), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t222328, NM(196), SITE(140426), t222329, uint32_t(2)); }); });
for (Walk t222330(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t222330.next();) { const Value t222331 = listOf(t222330.now()); Value x_93187 = element(t222331, 0.0); Value y_93188 = element(t222331, 1.0); Value r_93189 = element(t222331, 2.0);
{
(void)({ const Value t222332 = P15_93166; ({ const Value t222333[] = {({ const Value t222334[] = {x_93187, y_93188, add(r_93189, Value(0.7))}; call(G.ell_4107, undefined, t222334, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t222332, NM(196), SITE(140427), t222333, uint32_t(2)); }); });
(void)({ const Value t222335 = P15_93166; ({ const Value t222336[] = {({ const Value t222337[] = {x_93187, y_93188, add(r_93189, Value(0.2))}; call(G.ell_4107, undefined, t222337, uint32_t(3)); }), TX(1477)}; invoke(t222335, NM(196), SITE(140428), t222336, uint32_t(2)); }); });
}
}
for (Walk t222338(listed({Value((-1.0)), Value(1.0)})); t222338.next();) { Value s2_93190 = t222338.now();
{ double i_93191 = 0.0;
for (; (i_93191 < 3.0); (i_93191 = (i_93191 + 1.0))) {
{
double x_93192 = (num(s2_93190) * 31.8); double y_93193 = ((-23.8) - (i_93191 * 2.9));
(void)({ const Value t222340 = P15_93166; ({ const Value t222341[] = {({ const Value t222342[] = {Value(x_93192), Value(y_93193), Value(1.1)}; call(G.ell_4107, undefined, t222342, uint32_t(3)); }), TX(2594)}; invoke(t222340, NM(196), SITE(140429), t222341, uint32_t(2)); }); });
(void)({ const Value t222343 = P15_93166; ({ const Value t222344[] = {({ const Value t222345[] = {Value(x_93192), Value(y_93193), Value(1.1)}; call(G.ell_4107, undefined, t222345, uint32_t(3)); }), Value(0.25), TX(1477), Value(0.8)}; invoke(t222343, NM(198), SITE(140430), t222344, uint32_t(4)); }); });
(void)({ const Value t222346 = P15_93166; ({ const Value t222347[] = {glue({TX(1694), Value(x_93192), TX(1), Value(y_93193), TX(2547), Value((x_93192 + (num(s2_93190) * 0.5))), TX(1), Value((y_93193 + 1.7))}), Value(0.7), TX(1476), Value(1.0)}; invoke(t222346, NM(198), SITE(140431), t222347, uint32_t(4)); }); });
}
} }
}
for (Walk t222348(listed({Value((-1.0)), Value(1.0)})); t222348.next();) { Value s2_93194 = t222348.now();
{
(void)({ const Value t222349 = P15_93166; ({ const Value t222350[] = {({ const Value t222351[] = {Value((num(s2_93194) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_4107, undefined, t222351, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t222349, NM(196), SITE(140432), t222350, uint32_t(2)); }); });
(void)({ const Value t222352 = P15_93166; ({ const Value t222353[] = {({ const Value t222354[] = {Value((num(s2_93194) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_4107, undefined, t222354, uint32_t(4)); }), TX(1477)}; invoke(t222352, NM(196), SITE(140433), t222353, uint32_t(2)); }); });
{ double k_93195 = (-1.0);
for (; (k_93195 < 2.0); (k_93195 = (k_93195 + 1.0))) {
(void)({ const Value t222356 = P15_93166; ({ const Value t222357[] = {glue({TX(1694), Value(((num(s2_93194) * 62.0) - 3.0)), TX(1), Value(((-27.4) + (k_93195 * 1.1))), TX(2547), Value(((num(s2_93194) * 62.0) + 3.0)), TX(1), Value(((-27.4) + (k_93195 * 1.1)))}), Value(0.35), TX(2577), Value(0.7)}; invoke(t222356, NM(198), SITE(140434), t222357, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// bonnet 133482
Value w15806(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93418 = c[0]; 
Value d_93419 = ({ const Value t224470[] = {TX(13109)}; call(G.shut_4056, undefined, t224470, uint32_t(1)); });
(void)({ const Value t224471 = P15_93418; ({ const Value t224472[] = {d_93419}; invoke(t224471, NM(196), SITE(141174), t224472, uint32_t(1)); }); });
(void)({ const Value t224473 = P15_93418; ({ const Value t224474[] = {d_93419, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t224473, NM(251), SITE(141175), t224474, uint32_t(4)); }); });
(void)({ const Value t224475 = P15_93418; ({ const Value t224476[] = {({ const Value t224477[] = {TX(13110)}; call(G.run4_4057, undefined, t224477, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t224475, NM(198), SITE(141176), t224476, uint32_t(4)); }); });
(void)({ const Value t224478 = P15_93418; ({ const Value t224479[] = {({ const Value t224480[] = {TX(13111)}; call(G.run4_4057, undefined, t224480, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t224478, NM(198), SITE(141177), t224479, uint32_t(4)); }); });
for (Walk t224481(listed({Value(6.0), Value(42.0)})); t224481.next();) { Value x_93420 = t224481.now();
{
(void)({ const Value t224482 = P15_93418; ({ const Value t224483[] = {({ const Value t224484[] = {glue({Value((num(x_93420) - 4.0)), TX(13112), add(x_93420, Value(4.0)), TX(13112), add(x_93420, Value(1.0)), TX(13113), x_93420, TX(13114), Value((num(x_93420) - 1.0)), TX(13115)})}; call(G.shut_4056, undefined, t224484, uint32_t(1)); }), TX(1477), Value(0.85)}; invoke(t224482, NM(196), SITE(141178), t224483, uint32_t(3)); }); });
}
}
return undefined;
}
// function 135250
Value w15959(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_94231 = c.fn->held_()[0]; Box* u_94235 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_94240 = c.fn->held_()[2];  Value __94243 = c[0]; Value j_94244 = c[1]; 
double a2_94245 = ({ double t227643 = (num(j_94244) / num(n3_94231)); (t227643 * G.TAU59_4246); });
return ({ const Value t227644[] = {({ const Value t227645 = u_94235->v; ({ const Value t227646[] = {Value(function(w15960, "", 1, {Value(a2_94245)}, 2))}; invoke(t227645, NM(16), SITE(142178), t227646, uint32_t(1)); }); }), w_94240, Value(std::sin(a2_94245))}; call(G.add9_4247, undefined, t227644, uint32_t(3)); });
}
// warm13 135681
Value w16018(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_4265) && !equal(Value(kindOf(globalOr(NM(3321)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(1924)))), TX(0)))) {
(void)(G.spare2_4265 = call(G.born_4264, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t228064 = G.spare2_4265; !truthy(t228064) ? t228064 : Value(!truthy(G.spare22_4266)); }))) {
(void)(G.spare22_4266 = call(G.born_4264, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t228063) { (void)t228063; 
(void)(G.spare22_4266 = null);
} }
return undefined;
}
// under 136321
Value w16093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94795 = c[0]; Value st4_94796 = c[1]; 
Value h4_94797 = ({ const Value t228868 = ({ const Value t228866 = get(t_94795, NM(76), SITE(143301)); ({ const Value t228867[] = {Value(function(w16094, "", 1, {}, 2))}; invoke(t228866, NM(370), SITE(143302), t228867, uint32_t(1)); }); }); truthy(t228868) ? t228868 : element(get(t_94795, NM(76), SITE(143303)), 0.0); }); Value key7_94798 = ({ Value t228869 = add(Value(Jround(num(get(t_94795, NM(77), SITE(143304))))), TX(529)); add(t228869, Value(Jround((Jmod(num(get(st4_94796, NM(147), SITE(143305))), 24.0) * 12.0)))); });
if (equal(key7_94798, get(self, NM(208), SITE(143306)))) {
return get(self, NM(1324), SITE(143307));
}
(void)({ const Value t228870 = key7_94798; set(self, NM(208), t228870, SITE(143308)); t228870; });
Value A3_94799 = get(self, NM(1411), SITE(143309));
Box* L3_94800 = box(null);
(void)({ Value t228873 = get(A3_94799, NM(3331), SITE(143310)); Value t228874 = made(SHAPE(1972), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t228875 = get(self, NM(4), SITE(143311)); f2036(t228873, t228874, t228875, made(SHAPE(2183), {get(st4_94796, NM(147), SITE(143312)), ({ const Value t228871 = get(st4_94796, NM(148), SITE(143313)); truthy(t228871) ? t228871 : Value(0.0); }), Value(0.0), Value((num(({ Value t228872 = get(h4_94797, NM(120), SITE(143314)); add(t228872, get(h4_94797, NM(121), SITE(143315))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w16095, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L3_94800), 0)}, 2))})); });
Value z_94801 = ({ const Value t228876 = L3_94800->v; ({ const Value t228877[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t228876, NM(282), SITE(143316), t228877, uint32_t(1)); }); }); Value m3_94802 = ({ const Value t228878[] = {Value(16.0)}; construct(global(NM(528), SITE(143317)), t228878, uint32_t(1)); });
(void)({ const Value t228879 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t228880[] = {Value(function(w16096, "", 2, {Value(reinterpret_cast<uint64_t>(L3_94800), 0), z_94801, m3_94802}, 2))}; invoke(t228879, NM(21), SITE(143318), t228880, uint32_t(1)); }); });
{ double k_94809 = 0.0;
for (; (k_94809 < 3.0); (k_94809 = (k_94809 + 1.0))) {
(void)({ double t228883 = (12.0 + k_94809); ({ const double t228882 = (num(element(z_94801, k_94809)) / 255.0); put(m3_94802, Value(t228883), Value(t228882)); t228882; }); });
} }
(void)({ const double t228884 = 1.0; put(m3_94802, Value(15.0), Value(t228884)); t228884; });
return ({ const Value t228885 = m3_94802; set(self, NM(1324), t228885, SITE(143319)); t228885; });
}
// share7 137430
Value w16169(const Call& c) { Globals& G = *now_; (void)c;     Value b_95349 = c[0]; Value wet7_95350 = c[1]; 
return ({ const Value t230281[] = {Value((1.0 - ({ double t230282 = (G.DARK11_4345 * Jmin(1.0, num(b_95349))); (t230282 * (1.0 - (0.5 * num(wet7_95350)))); })))}; call(G.one8_4340, undefined, t230281, uint32_t(1)); });
}
// begin 137977
Value w16212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95627 = c[0]; 
(void)({ const double t231066 = 0.0; set(self, NM(140), Value(t231066), SITE(145201)); t231066; });
(void)({ const Value t231067 = A3_95627; set(self, NM(1411), t231067, SITE(145202)); t231067; });
return undefined;
}
// function 138074
Value w16224(const Call& c) { (void)c;   const double X_95710 = num(c.fn->held_()[0]);  Value t_95711 = c[0]; 
return Value(((X_95710 > (num(get(t_95711, NM(120), SITE(145294))) - 8.0)) && less(Value(X_95710), add(get(t_95711, NM(121), SITE(145295)), Value(8.0)), 0)));
}
// gl2 138465
Value w16242(const Call& c) { (void)c;     Value A3_95784 = c[0]; 
return ((less(({ Value t231395; t231395 = ({ const Value t231396 = get(get(A3_95784, NM(327), SITE(145411)), NM(3336), SITE(145412)); if (t231396.none()) goto L231394; get(t231396, NM(3333), SITE(145413)); }); L231394: t231395; }), Value(0.02), 1) && ({ Value t231397 = get(get(get(A3_95784, NM(327), SITE(145414)), NM(3336), SITE(145415)), NM(3332), SITE(145416)); !equal(t231397, get(get(get(A3_95784, NM(327), SITE(145417)), NM(3336), SITE(145418)), NM(219), SITE(145419))); })) ? get(get(get(A3_95784, NM(327), SITE(145408)), NM(3336), SITE(145409)), NM(3332), SITE(145410)) : null);
}
// at 139465
Value w16351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_96413 = c[0]; Value h4_96414 = c[1]; Value t233293 = c[2]; if (t233293.undef()) t233293 = Value(0.0); Value o_96415 = t233293; 
double z_96416 = Jmax(8.0, (num(get(self, NM(133), SITE(147090))) - num(b_96413))); double u0_96417 = (({ double t233294 = G.F4_4421; (t233294 * num(get(self, NM(4), SITE(147091)))); }) / z_96416);
return listed({Value((({ double t233295 = G.F4_4421; (t233295 * (num(get(self, NM(4), SITE(147092))) - num(o_96415))); }) / z_96416)), Value(({ Value t233298 = ({ const Value t233296 = self; ({ const Value t233297[] = {Value(u0_96417)}; invoke(t233296, NM(13), SITE(147093), t233297, uint32_t(1)); }); }); (num(t233298) - ((G.F4_4421 * num(h4_96414)) / z_96416)); }))});
}
// function 141177
Value w16487(const Call& c) { (void)c;     Value q2_96942 = c[0]; 
return Value((({ Value t235562 = element(q2_96942, 1.0); (num(t235562) - num(element(q2_96942, 0.0))); }) < 16.0));
}
// hand 142230
Value w16587(const Call& c) { Globals& G = *now_; (void)c;     Value o_97394 = c[0]; Value s2_97395 = c[1]; Value n3_97396 = c[2]; 
Value q2_97397 = element(G.SPOTS_4541, n3_97396);
(void)({ double t236591 = (9.0 + (num(s2_97395) * 2.0)); ({ const Value t236590 = element(q2_97397, 0.0); put(o_97394, Value(t236591), t236590); t236590; }); });
(void)({ double t236593 = (10.0 + (num(s2_97395) * 2.0)); ({ const Value t236592 = element(q2_97397, 1.0); put(o_97394, Value(t236593), t236592); t236592; }); });
return undefined;
}
// step 142463
Value w16621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_97488 = c[0]; 
Value p_97489 = get(self, NM(236), SITE(149222));
if (!truthy(p_97489)) {
{
(void)({ const bool t236876 = true; set(self, NM(885), Value(t236876), SITE(149223)); t236876; });
return undefined;
}
}
(void)({ const Value t236877 = self; const Value t236879 = get(t236877, NM(147), SITE(149224)); const Value t236880 = add(t236879, dt_97488); set(t236877, NM(147), t236880, SITE(149225)); t236880; });
Value u_97490 = get(self, NM(147), SITE(149226)); Value n3_97491 = get(self, NM(140), SITE(149227)); Value s2_97492 = get(self, NM(77), SITE(149228));
(void)({ const double t236881 = 0.0; put(n3_97491, Value(13.0), Value(t236881)); t236881; });
if (equal(get(p_97489, NM(945), SITE(149229)), TX(780))) {
{
(void)({ const Value t236882 = p_97489; ({ const Value t236883[] = {self}; invoke(t236882, NM(196), SITE(149230), t236883, uint32_t(1)); }); });
(void)({ const Value t236884 = self; invoke(t236884, NM(514), SITE(149231), nullptr, uint32_t(0)); });
return ({ const Value t236885 = self; ({ const Value t236886[] = {Value(0.0)}; invoke(t236885, NM(413), SITE(149232), t236886, uint32_t(1)); }); });
}
}
if (equal(get(p_97489, NM(945), SITE(149233)), TX(1905))) {
{
(void)({ const Value t236890 = ({ const Value t236887[] = {get(self, NM(3471), SITE(149234)), Value(({ Value t236888 = get(p_97489, NM(522), SITE(149235)); (num(t236888) * G.D6_4501); })), ({ const Value t236889[] = {Value((num(u_97490) / num(get(p_97489, NM(232), SITE(149236)))))}; call(G.ease9_4507, undefined, t236889, uint32_t(1)); })}; call(G.mix13_4506, undefined, t236887, uint32_t(3)); }); set(self, NM(674), t236890, SITE(149237)); t236890; });
(void)({ const Value t236891 = s2_97492; ({ const Value t236892[] = {get(self, NM(137), SITE(149238))}; invoke(t236891, NM(194), SITE(149239), t236892, uint32_t(1)); }); });
(void)({ const double t236893 = 0.0; put(s2_97492, Value(13.0), Value(t236893)); t236893; });
double l_97493 = (std::sin(({ Value t236895 = ({ const Value t236894[] = {Value((num(u_97490) / num(get(p_97489, NM(232), SITE(149240)))))}; call(G.clamp19_4505, undefined, t236894, uint32_t(1)); }); (num(t236895) * G.TAU63_4500); })) * 0.05);
(void)({ const Value t236896 = add(element(get(self, NM(137), SITE(149241)), 4.0), Value(Jmax(0.0, l_97493))); put(s2_97492, Value(4.0), t236896); t236896; });
(void)({ const Value t236897 = add(element(get(self, NM(137), SITE(149242)), 7.0), Value(Jmax(0.0, (-l_97493)))); put(s2_97492, Value(7.0), t236897); t236897; });
if (less(u_97490, get(p_97489, NM(232), SITE(149243)), 3)) {
(void)({ const Value t236898 = self; invoke(t236898, NM(514), SITE(149244), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_97489, NM(945), SITE(149245)), TX(13839))) {
{
(void)({ const Value t236899 = G.DO_4545; const Value t236900 = element(t236899, get(p_97489, NM(140), SITE(149246))); ({ const Value t236901[] = {n3_97491, u_97490, get(p_97489, NM(232), SITE(149247))}; call(t236900, t236899, t236901, uint32_t(3)); }); });
(void)({ const Value t236902 = self; ({ const Value t236903[] = {n3_97491, get(p_97489, NM(140), SITE(149248))}; invoke(t236902, NM(518), SITE(149249), t236903, uint32_t(2)); }); });
(void)({ const Value t236904 = self; ({ const Value t236905[] = {Value((num(u_97490) / 0.3))}; invoke(t236904, NM(416), SITE(149250), t236905, uint32_t(1)); }); });
if (less(u_97490, get(p_97489, NM(232), SITE(149251)), 3)) {
(void)({ const Value t236906 = self; invoke(t236906, NM(514), SITE(149252), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_97489, NM(945), SITE(149253)), TX(66))) {
{
double want_97494 = (less(get(p_97489, NM(139), SITE(149254)), Value(0.0), 1) ? 0.0 : 180.0); Value turn5_97495 = ({ const Value t236909 = get(p_97489, NM(3472), SITE(149255)); truthy(t236909) ? t236909 : Value(({ const double t236908 = ((std::fabs(({ Value t236907 = get(self, NM(3471), SITE(149256)); (num(t236907) - (want_97494 * G.D6_4501)); })) > 1.0) ? 0.4 : 0.2); set(p_97489, NM(3472), Value(t236908), SITE(149257)); t236908; })); });
(void)({ const Value t236912 = (less(u_97490, turn5_97495, 0) ? ({ const Value t236910[] = {get(self, NM(3471), SITE(149258)), Value((want_97494 * G.D6_4501)), ({ const Value t236911[] = {Value((num(u_97490) / num(turn5_97495)))}; call(G.ease9_4507, undefined, t236911, uint32_t(1)); })}; call(G.mix13_4506, undefined, t236910, uint32_t(3)); }) : Value((want_97494 * G.D6_4501))); set(self, NM(674), t236912, SITE(149259)); t236912; });
if (less(u_97490, Value((num(turn5_97495) * 0.5)), 0)) {
{
(void)({ const Value t236913 = self; ({ const Value t236914[] = {Value(0.0)}; invoke(t236913, NM(416), SITE(149260), t236914, uint32_t(1)); }); });
return undefined;
}
}
double dp_97496 = (truthy(get(p_97489, NM(351), SITE(149264))) ? ({ double t236917 = ({ double t236915 = (num(get(p_97489, NM(182), SITE(149261))) * num(dt_97488)); (t236915 / G.RUNLONG_4531); }); (t236917 * num(({ const Value t236916[] = {Value((0.25 + ((num(u_97490) - (num(turn5_97495) * 0.5)) * 1.6)))}; call(G.clamp19_4505, undefined, t236916, uint32_t(1)); }))); }) : ({ double t236918 = (num(get(p_97489, NM(182), SITE(149262))) * num(dt_97488)); (t236918 / num(get(p_97489, NM(186), SITE(149263)))); })); double go4_97497 = (truthy(get(p_97489, NM(351), SITE(149266))) ? (G.RUNLONG_4531 * dp_97496) : (num(get(p_97489, NM(186), SITE(149265))) * dp_97496));
(void)({ const Value t236919 = p_97489; const Value t236921 = get(t236919, NM(236), SITE(149267)); const Value t236922 = add(t236921, Value(dp_97496)); set(t236919, NM(236), t236922, SITE(149268)); t236922; });
(void)({ const Value t236923 = p_97489; const Value t236925 = get(t236923, NM(955), SITE(149269)); const Value t236926 = add(t236925, Value(go4_97497)); set(t236923, NM(955), t236926, SITE(149270)); t236926; });
(void)({ const Value t236927 = self; const Value t236929 = get(t236927, NM(7), SITE(149271)); const Value t236930 = add(t236929, Value((go4_97497 * num(get(p_97489, NM(139), SITE(149272)))))); set(t236927, NM(7), t236930, SITE(149273)); t236930; });
(void)({ Value t236931 = get(p_97489, NM(236), SITE(149274)); Value t236932 = get(p_97489, NM(492), SITE(149275)); f4985(t236931, t236932, get(p_97489, NM(351), SITE(149276)), n3_97491); });
(void)({ const Value t236933 = self; ({ const Value t236934[] = {n3_97491, TX(66)}; invoke(t236933, NM(518), SITE(149277), t236934, uint32_t(2)); }); });
(void)({ const Value t236935 = self; ({ const Value t236936[] = {Value(((num(u_97490) - (num(turn5_97495) * 0.5)) / 0.28))}; invoke(t236935, NM(416), SITE(149278), t236936, uint32_t(1)); }); });
if ((truthy(get(p_97489, NM(351), SITE(149284))) ? (({ Value t236937 = get(p_97489, NM(955), SITE(149279)); less(t236937, Value((num(get(p_97489, NM(58), SITE(149280))) - 0.35)), 3); }) && (Jmod((num(get(p_97489, NM(236), SITE(149281))) * 2.0), 1.0) < 0.24)) : ({ Value t236938 = get(p_97489, NM(236), SITE(149282)); less(t236938, Value((0.13 + (num(get(p_97489, NM(656), SITE(149283))) * 0.5))), 3); }))) {
{
double c2_97498 = ({ Value t236939 = get(p_97489, NM(236), SITE(149285)); (num(t236939) - std::floor(num(get(p_97489, NM(236), SITE(149286))))); });
(void)({ const Value t236942 = made(SHAPE(2236), {TX(5035), Value(0.42), ({ Value t236941 = get(self, NM(7), SITE(149287)); add(t236941, Value(({ Value t236940 = get(p_97489, NM(139), SITE(149288)); (num(t236940) * num(element(n3_97491, ((c2_97498 < 0.5) ? 3.0 : 6.0)))); }))); })}); set(self, NM(236), t236942, SITE(149289)); t236942; });
(void)({ const Value t236943 = get(self, NM(137), SITE(149290)); ({ const Value t236944[] = {s2_97492}; invoke(t236943, NM(194), SITE(149291), t236944, uint32_t(1)); }); });
(void)({ const Value t236945 = get(self, NM(7), SITE(149292)); set(self, NM(237), t236945, SITE(149293)); t236945; });
(void)({ const double t236946 = 0.0; set(self, NM(147), Value(t236946), SITE(149294)); t236946; });
}
}
return undefined;
}
}
if (equal(get(p_97489, NM(945), SITE(149295)), TX(5035))) {
{
(void)({ const Value t236947 = G.DO_4545; ({ const Value t236948[] = {n3_97491, Value(0.0)}; invoke(t236947, NM(662), SITE(149296), t236948, uint32_t(2)); }); });
(void)({ const Value t236949 = self; ({ const Value t236950[] = {n3_97491, TX(65)}; invoke(t236949, NM(518), SITE(149297), t236950, uint32_t(2)); }); });
(void)({ const Value t236953 = ({ const Value t236951[] = {get(self, NM(237), SITE(149298)), get(p_97489, NM(7), SITE(149299)), ({ const Value t236952[] = {Value((num(u_97490) / num(get(p_97489, NM(232), SITE(149300)))))}; call(G.ease9_4507, undefined, t236952, uint32_t(1)); })}; call(G.mix13_4506, undefined, t236951, uint32_t(3)); }); set(self, NM(7), t236953, SITE(149301)); t236953; });
(void)({ const Value t236954 = self; ({ const Value t236955[] = {Value((num(u_97490) / num(get(p_97489, NM(232), SITE(149302)))))}; invoke(t236954, NM(416), SITE(149303), t236955, uint32_t(1)); }); });
(void)({ const Value t236956 = s2_97492; const Value t236957 = Value((({ Value t236960 = element(get(self, NM(137), SITE(149304)), 3.0); less(t236960, element(get(self, NM(137), SITE(149305)), 6.0), 0); }) ? 4.0 : 7.0)); const Value t236958 = element(t236956, t236957); const Value t236959 = add(t236958, Value((std::sin((num(({ const Value t236961[] = {Value((num(u_97490) / num(get(p_97489, NM(232), SITE(149306)))))}; call(G.clamp19_4505, undefined, t236961, uint32_t(1)); })) * M_PI)) * 0.045))); put(t236956, t236957, t236959); t236959; });
if (less(u_97490, get(p_97489, NM(232), SITE(149307)), 3)) {
(void)({ const Value t236962 = self; invoke(t236962, NM(514), SITE(149308), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (equal(get(p_97489, NM(945), SITE(149309)), TX(13840))) {
{
(void)({ const Value t236963 = self; ({ const Value t236964[] = {p_97489, u_97490}; invoke(t236963, NM(305), SITE(149310), t236964, uint32_t(2)); }); });
if (less(u_97490, get(p_97489, NM(75), SITE(149311)), 3)) {
(void)({ const Value t236965 = self; invoke(t236965, NM(514), SITE(149312), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// fx 142614
Value w16626(const Call& c) { Globals& G = *now_; (void)c;     Value f3_97542 = c[0]; Value r_97543 = c[1]; 
return ({ Value t237027 = G.Fx_4551; add(t237027, Value(({ double t237026 = ({ double t237025 = (num(f3_97542) * G.Fc_4554); (t237025 - (num(r_97543) * G.Fs_4555)); }); (t237026 * num(G.Fk_4553)); }))); });
}
// T5 144293
Value f16721(Value p_98256, Value ox_98238, Value k_98240, Value y_98239, Box* m3_98249) { 
Value X_98257 = add(ox_98238, Value((num(element(p_98256, 0.0)) * num(k_98240)))); double Y_98258 = (num(y_98239) - (num(element(p_98256, 1.0)) * num(k_98240)));
return listed({({ double t239471 = ({ double t239470 = (num(element(m3_98249->v, 0.0)) * num(X_98257)); (t239470 + (num(element(m3_98249->v, 2.0)) * Y_98258)); }); add(Value(t239471), element(m3_98249->v, 4.0)); }), ({ double t239473 = ({ double t239472 = (num(element(m3_98249->v, 1.0)) * num(X_98257)); (t239472 + (num(element(m3_98249->v, 3.0)) * Y_98258)); }); add(Value(t239473), element(m3_98249->v, 5.0)); })});
}
Value w16721(const Call& c) { (void)c; const Value ox_98238 = c.fn->held_()[0]; const Value k_98240 = c.fn->held_()[1]; const Value y_98239 = c.fn->held_()[2]; Box* m3_98249 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f16721(c[0], ox_98238, k_98240, y_98239, m3_98249)); }
// event 145801
Value w16851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_99093 = c[0]; Value a2_99094 = c[1]; Value b_99095 = c[2]; 
(void)({ const Value t241551 = get(self, NM(2044), SITE(153409)); ({ const Value t241552[] = {e_99093, a2_99094, b_99095}; invoke(t241551, NM(2090), SITE(153410), t241552, uint32_t(3)); }); });
(void)({ const Value t241553 = get(self, NM(1362), SITE(153411)); ({ const Value t241554[] = {e_99093, a2_99094, b_99095}; invoke(t241553, NM(2090), SITE(153412), t241554, uint32_t(3)); }); });
return undefined;
}
// car 146815
Value w16956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t242877 = get(self, NM(3587), SITE(154717)); ({ const Value t242878[] = {get(self, NM(135), SITE(154718)), TX(38)}; invoke(t242877, NM(3616), SITE(154719), t242878, uint32_t(2)); }); });
}
// function 146860
Value w16969(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_99488 = c.fn->held_()[0];  Value inp_99517 = c[0]; 
Value k_99518 = get(get(inp_99517, NM(2410), SITE(154898)), NM(158), SITE(154899)); double g_99519 = ((equal(element(k_99518, 0.0), TX(1410)) && less(lengthOf(k_99518, SITE(154901)), Value(4.0), 0)) ? num(({ const Value t243052 = k_99518; ({ const Value t243053[] = {Value(1.0)}; invoke(t243052, NM(226), SITE(154900), t243053, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t243055 = ((g_99519 >= 0.0) ? ({ const Value t243054 = element(get(t_99488, NM(2361), SITE(154902)), g_99519); !t243054.none() ? t243054 : Value(1.0); }) : element(t_99488, k_99518)); set(inp_99517, NM(515), t243055, SITE(154903)); t243055; });
(void)({ const Value t243056 = Value(function(w16970, "", 0, {Value(g_99519), inp_99517, t_99488, k_99518, self}, 2)); set(inp_99517, NM(3625), t243056, SITE(154904)); t243056; });
return undefined;
}
// awake 147331
Value w17012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2377), SITE(155279)), Value(0.004), 1) && less(get(self, NM(3639), SITE(155280)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3638), SITE(155281)), SITE(155282)), Value(0.0), 1)));
}
// function 148294
Value w17118(const Call& c) { (void)c;     Value e_99961 = c[0]; 
return Value(({ double t244886 = (({ double t244885 = ({ Value t244882 = ({ const Value t244878 = e_99961; ({ const Value t244879[] = {TX(1902), TX(1849), TX(14117), TX(56)}; invoke(t244878, NM(53), SITE(156672), t244879, uint32_t(4)); }); }); (num(t244882) * num(({ const Value t244880 = e_99961; ({ const Value t244881[] = {Value((-3.0)), Value(3.0)}; invoke(t244880, NM(394), SITE(156673), t244881, uint32_t(2)); }); }))); }); (t244885 * num(({ const Value t244883 = e_99961; ({ const Value t244884[] = {Value(94.0), Value(202.0)}; invoke(t244883, NM(411), SITE(156674), t244884, uint32_t(2)); }); }))); }) * 0.8); (t244886 * double(less(get(e_99961, NM(197), SITE(156675)), Value(1500.0), 0))); }));
}
// function 148395
Value w17213(const Call& c) { (void)c;     Value e_100056 = c[0]; 
return Value((({ Value t245575 = ({ Value t245573 = ({ const Value t245569 = e_100056; ({ const Value t245570[] = {TX(8310)}; invoke(t245569, NM(53), SITE(157011), t245570, uint32_t(1)); }); }); add(t245573, Value((0.4 * num(({ const Value t245571 = e_100056; ({ const Value t245572[] = {TX(204)}; invoke(t245571, NM(53), SITE(157012), t245572, uint32_t(1)); }); }))))); }); (num(t245575) * num(({ Value t245574 = get(e_100056, NM(341), SITE(157013)); add(t245574, Value((0.7 * num(get(e_100056, NM(3725), SITE(157014)))))); }))); }) * 0.7));
}
// function 148427
Value w17242(const Call& c) { Globals& G = *now_; (void)c;     Value e_100085 = c[0]; 
return Value((({ Value t245786 = (equal(get(e_100085, NM(78), SITE(157108)), TX(34)) ? ({ const Value t245782 = e_100085; ({ const Value t245783[] = {TX(212), TX(1879)}; invoke(t245782, NM(53), SITE(157107), t245783, uint32_t(2)); }); }) : ({ const Value t245784[] = {e_100085, TX(8070), TX(14137), TX(14152)}; call(G.at13_4690, undefined, t245784, uint32_t(4)); })); (num(t245786) * num(({ const Value t245785[] = {e_100085, Value(3.0), Value(6.0)}; call(G.airy_4695, undefined, t245785, uint32_t(3)); }))); }) * 0.5));
}
// function 148458
Value w17272(const Call& c) { Globals& G = *now_; (void)c;     Value e_100115 = c[0]; 
return Value((({ double t246071 = ({ Value t246069 = ({ Value t246065 = ({ const Value t246059[] = {e_100115, TX(1953), TX(56), TX(8541), TX(14126)}; call(G.at13_4690, undefined, t246059, uint32_t(5)); }); add(t246065, ({ const Value t246064 = ({ const Value t246060 = e_100115; ({ const Value t246061[] = {TX(7670), Value(700.0)}; invoke(t246060, NM(2246), SITE(157222), t246061, uint32_t(2)); }); }); truthy(t246064) ? t246064 : ({ const Value t246062 = e_100115; ({ const Value t246063[] = {TX(1070), Value(700.0)}; invoke(t246062, NM(2246), SITE(157223), t246063, uint32_t(2)); }); }); })); }); (num(t246069) * num(({ Value t246068 = ({ const Value t246066[] = {e_100115, Value(4.8), Value(8.2)}; call(G.hours_4691, undefined, t246066, uint32_t(3)); }); add(t246068, ({ const Value t246067[] = {e_100115, Value(19.0), Value(22.0)}; call(G.hours_4691, undefined, t246067, uint32_t(3)); })); }))); }); (t246071 * num(({ const Value t246070[] = {get(e_100115, NM(129), SITE(157224)), Value(10.0), Value(15.0)}; call(G.up3_4688, undefined, t246070, uint32_t(3)); }))); }) * 0.6));
}
// function 148480
Value w17291(const Call& c) { Globals& G = *now_; (void)c;     Value e_100134 = c[0]; 
return Value(({ Value t246155 = ({ const Value t246151[] = {e_100134}; call(G.big2_4699, undefined, t246151, uint32_t(1)); }); (num(t246155) * ({ double t246154 = ({ double t246153 = ({ double t246152 = (0.35 * num(get(e_100134, NM(341), SITE(157276)))); (t246152 + (0.9 * num(get(e_100134, NM(278), SITE(157277))))); }); (t246153 + (0.8 * num(get(e_100134, NM(3725), SITE(157278))))); }); (t246154 + (0.5 * num(get(e_100134, NM(3724), SITE(157279))))); })); }));
}
// function 148712
Value w17466(const Call& c) { (void)c;     Value e_100317 = c[0]; 
return ({ const Value t247237 = e_100317; ({ const Value t247238[] = {TX(222)}; invoke(t247237, NM(53), SITE(157848), t247238, uint32_t(1)); }); });
}
// sees 148806
Value w17486(const Call& c) { (void)c;   const Value S37_100353 = c.fn->held_()[0];  Value what_100356 = c[0]; Value r_100357 = c[1]; 
return ({ const Value t247494 = S37_100353; ({ const Value t247495[] = {what_100356, r_100357}; invoke(t247494, NM(3737), SITE(158035), t247495, uint32_t(2)); }); });
}
// spl 148831
Value w17497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_100375 = c[0]; Value x_100376 = c[1]; Value z_100377 = c[2]; Value t247517 = c[3]; if (t247517.undef()) t247517 = Value(0.0); Value h4_100378 = t247517; 
Value e_100379 = get(self, NM(231), SITE(158051)); double d_100380 = Jmax(5.0, Jhypot({(num(x_100376) - num(get(self, NM(1798), SITE(158052)))), num(z_100377), num(h4_100378)})); double low9_100381 = (less(h4_100378, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t247526 = ({ double t247524 = ({ double t247523 = (num(L3_100375) - (20.0 * std::log10(d_100380))); (t247523 - (low9_100381 * Jmin(9.0, (d_100380 * (truthy(({ const Value t247522 = ({ const Value t247518 = get(e_100379, NM(3735), SITE(158053)); ({ const Value t247519[] = {TX(1902)}; invoke(t247518, NM(57), SITE(158054), t247519, uint32_t(1)); }); }); truthy(t247522) ? t247522 : ({ const Value t247520 = get(e_100379, NM(3735), SITE(158055)); ({ const Value t247521[] = {TX(8310)}; invoke(t247520, NM(57), SITE(158056), t247521, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t247524 - (truthy(get(e_100379, NM(3738), SITE(158057))) ? (Jmin(7.0, (1.5 + (d_100380 * 0.008))) * low9_100381) : 0.0)); }); (t247526 - (3.0 * num(({ const Value t247525[] = {Value(((num(get(e_100379, NM(288), SITE(158058))) - 4.0) / 8.0))}; call(G.lim4_4709, undefined, t247525, uint32_t(1)); })))); }));
}
// function 149039
Value w17522(const Call& c) { (void)c;   const Value r_100450 = c.fn->held_()[0]; const Value t_100452 = c.fn->held_()[1]; const double long5_100463 = num(c.fn->held_()[2]);  Value q2_100473 = c[0]; 
return Value((((!equal(q2_100473, r_100450) && ({ Value t247965 = get(q2_100473, NM(182), SITE(158496)); equal(t247965, get(r_100450, NM(182), SITE(158497))); })) && less(get(q2_100473, NM(140), SITE(158498)), Value(0.0), 2)) && ({ Value t247966 = get(q2_100473, NM(514), SITE(158499)); less(t247966, add(t_100452, Value(long5_100463)), 1); })));
}
// dim15 149917
Value f17622(Value v2_100875) { 
return ({ Value t249387; t249387 = ({ const Value t249388 = get(v2_100875, NM(182), SITE(159843)); if (t249388.none()) goto L249386; ({ const Value t249389[] = {TX(1449)}; invoke(t249388, NM(1089), SITE(159844), t249389, uint32_t(1)); }); }); L249386: t249387; });
}
// function 151052
Value w17788(const Call& c) { (void)c;     Value c2_101453 = c[0]; 
return (equal(Value(kindOf(c2_101453)), TX(1805)) ? c2_101453 : get(c2_101453, NM(49), SITE(161463)));
}
// lanes 152507
Value w17910(const Call& c) { (void)c;      
return Value(0.0);
}
// PY 152575
double f17925(Value H7_102129, Value z_102130, Box* yh_102089, double up6_102105, double f3_102101, double dz_102102) { 
return ({ Value t253401 = yh_102089->v; (num(t253401) - ({ double t253400 = ((num(H7_102129) - up6_102105) * f3_102101); (t253400 / num(add(z_102130, Value(dz_102102)))); })); });
}
Value w17925(const Call& c) { (void)c; Box* yh_102089 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_102105 = num(c.fn->held_()[1]); const double f3_102101 = num(c.fn->held_()[2]); const double dz_102102 = num(c.fn->held_()[3]); return Value(f17925(c[0], c[1], yh_102089, up6_102105, f3_102101, dz_102102)); }
// watch 154047
Value w18073(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_102958 = c[0]; 
(void)({ const double t255469 = ({ const double t255468 = ({ const double t255467 = ({ const double t255466 = 0.0; set(self, NM(1125), Value(t255466), SITE(165334)); t255466; }); set(self, NM(3859), Value(t255467), SITE(165335)); t255467; }); set(self, NM(116), Value(t255468), SITE(165336)); t255468; }); set(self, NM(859), Value(t255469), SITE(165337)); t255469; });
Box* at15_102959 = box(null); Box* tap_102960 = box(Value(0.0));
(void)({ const Value t255470 = TX(226); set(get(el2_102958, NM(22), SITE(165338)), NM(3860), t255470, SITE(165339)); t255470; });
Value end_102961 = Value(function(w18074, "end", 1, {Value(reinterpret_cast<uint64_t>(at15_102959), 0), Value(reinterpret_cast<uint64_t>(tap_102960), 0), self}, 2));
Box* go4_102962 = box(null);
(void)({ const Value t255471 = el2_102958; ({ const Value t255472[] = {TX(4851), Value(function(w18075, "", 1, {Value(reinterpret_cast<uint64_t>(go4_102962), 0), Value(reinterpret_cast<uint64_t>(at15_102959), 0), el2_102958, self}, 2))}; invoke(t255471, NM(2402), SITE(165340), t255472, uint32_t(2)); }); });
(void)({ const Value t255473 = el2_102958; ({ const Value t255474[] = {TX(4852), Value(function(w18076, "", 1, {Value(reinterpret_cast<uint64_t>(go4_102962), 0), Value(reinterpret_cast<uint64_t>(at15_102959), 0), self}, 2))}; invoke(t255473, NM(2402), SITE(165341), t255474, uint32_t(2)); }); });
(void)({ const Value t255475 = el2_102958; ({ const Value t255476[] = {TX(4853), end_102961}; invoke(t255475, NM(2402), SITE(165342), t255476, uint32_t(2)); }); });
(void)({ const Value t255477 = el2_102958; ({ const Value t255478[] = {TX(4854), end_102961}; invoke(t255477, NM(2402), SITE(165343), t255478, uint32_t(2)); }); });
return undefined;
}
// shine 154510
Value w18119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(273), SITE(166240))) ? (less(get(get(self, NM(273), SITE(166235)), NM(468), SITE(166236)), Value(0.3), 1) || less(get(get(self, NM(273), SITE(166237)), NM(444), SITE(166238)), Value(0.05), 1)) : !!truthy(get(self, NM(218), SITE(166239)))));
}
// function 155823
Value w18264(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_103786 = c.fn->held_()[0];  Value c2_103791 = c[0]; 
return ({ const Value t257924 = self; ({ const Value t257925[] = {p_103786, c2_103791}; invoke(t257924, NM(1654), SITE(167941), t257925, uint32_t(2)); }); });
}
// act 156794
Value w18325(const Call& c) { (void)c;     Value x_103924 = c[0]; Value k_103925 = c[1]; Value D10_103926 = c[2]; 
if (equal(k_103925, TX(3980))) {
{
(void)({ const double t258306 = 1.0; set(get(x_103924, NM(196), SITE(168301)), NM(1785), Value(t258306), SITE(168302)); t258306; });
(void)({ const Value t258307 = D10_103926; ({ const Value t258308[] = {get(x_103924, NM(77), SITE(168303)), Value((-2.0)), TX(2820)}; invoke(t258307, NM(888), SITE(168304), t258308, uint32_t(3)); }); });
(void)({ const Value t258309 = D10_103926; ({ const Value t258310[] = {get(x_103924, NM(77), SITE(168305)), TX(14607), TX(14608)}; invoke(t258309, NM(963), SITE(168306), t258310, uint32_t(3)); }); });
}
}
return undefined;
}
// ask 156986
Value w18382(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(702), TX(14827), TX(14828)}), listed({TX(703), TX(14829), TX(14830)})})});
}
// then 157082
Value w18411(const Call& c) { (void)c;     Value x_104002 = c[0]; Value k_104003 = c[1]; 
return (equal(k_104003, TX(2499)) ? listed({listed({TX(2), TX(14983)})}) : (equal(k_104003, TX(2497)) ? listed({listed({TX(2), TX(14984)})}) : (equal(k_104003, TX(3210)) ? listed({listed({TX(2), TX(14985)})}) : listed({listed({TX(2), TX(14986)})}))));
}
// act 157412
Value w18507(const Call& c) { (void)c;     Value x_104093 = c[0]; Value k_104094 = c[1]; Value D10_104095 = c[2]; 
(void)({ Value t258425 = get(get(x_104093, NM(77), SITE(168486)), NM(2039), SITE(168487)); ({ const Value t258424 = (equal(k_104094, TX(2182)) ? TX(3009) : TX(3010)); set(t258425, NM(75), t258424, SITE(168488)); t258424; }); });
if (equal(k_104094, TX(2182))) {
{
(void)({ const double t258426 = 1.0; set(get(x_104093, NM(196), SITE(168489)), NM(272), Value(t258426), SITE(168490)); t258426; });
(void)({ const Value t258427 = D10_104095; ({ const Value t258428[] = {get(x_104093, NM(77), SITE(168491))}; invoke(t258427, NM(2553), SITE(168492), t258428, uint32_t(1)); }); });
}
}
return undefined;
}
// function 157614
Value w18570(const Call& c) { (void)c;     Value x_104154 = c[0]; 
return Value(equal(get(get(get(x_104154, NM(77), SITE(168615)), NM(2039), SITE(168616)), NM(75), SITE(168617)), TX(3010)));
}
// function 157634
Value w18583(const Call& c) { (void)c;     Value x_104168 = c[0]; 
return Value((less(get(x_104168, NM(140), SITE(168648)), Value(9.0), 1) && less(get(x_104168, NM(140), SITE(168649)), Value(19.0), 0)));
}
// function 157642
Value w18591(const Call& c) { (void)c;     Value x_104176 = c[0]; 
return ({ const Value t258498 = ({ Value t258496; t258496 = ({ const Value t258497 = get(x_104176, NM(196), SITE(168661)); if (t258497.none()) goto L258495; get(t258497, NM(74), SITE(168662)); }); L258495: t258496; }); truthy(t258498) ? t258498 : Value(less(get(x_104176, NM(140), SITE(168663)), Value(19.0), 1)); });
}
// grown3 158023
Value w18625(const Call& c) { (void)c;     Value x_104249 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t258580 = get(x_104249, NM(251), SITE(168688)); !t258580.none() ? t258580 : Value(1.0); })))));
}
// function 158629
Value w18742(const Call& c) { (void)c;     Value q2_104463 = c[0]; 
return Value(equal(get(q2_104463, NM(158), SITE(168978)), TX(3070)));
}
// ok 158809
Value w18796(const Call& c) { (void)c;     Value s2_104530 = c[0]; 
return ({ const bool t259102 = less(get(s2_104530, NM(1942), SITE(169070)), Value(300.0), 1); !t259102 ? Value(t259102) : lengthOf(get(s2_104530, NM(1417), SITE(169071)), SITE(169072)); });
}
// title 158812
Value w18807(const Call& c) { (void)c;      
return TX(15602);
}
// title 158814
Value w18814(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104538 = c[0]; 
return glue({TX(15607), ({ const Value t259115[] = {({ Value t259117; t259117 = ({ const Value t259120 = ({ const Value t259118 = get(s2_104538, NM(1417), SITE(169084)); ({ const Value t259119[] = {Value(function(w18815, "", 1, {s2_104538}, 2))}; invoke(t259118, NM(370), SITE(169085), t259119, uint32_t(1)); }); }); if (t259120.none()) goto L259116; get(t259120, NM(135), SITE(169086)); }); L259116: t259117; })}; call(G.ride5_4943, undefined, t259115, uint32_t(1)); })});
}
// text 158814
Value w18816(const Call& c) { (void)c;      
return TX(15608);
}
// testdrive 158965
Value w18864(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104586 = c[0]; Value id_104587 = c[1]; 
(void)({ const Value t259213[] = {s2_104586}; call(G.free2_5105, undefined, t259213, uint32_t(1)); });
Value l_104588 = ({ const Value t259214 = get(s2_104586, NM(1774), SITE(169165)); ({ const Value t259215[] = {Value(function(w18865, "", 1, {id_104587}, 2))}; invoke(t259214, NM(370), SITE(169166), t259215, uint32_t(1)); }); });
(void)({ const Value t259216[] = {({ const Value t259217 = l_104588; !truthy(t259217) ? t259217 : Value(!truthy(get(l_104588, NM(2135), SITE(169167)))); }), TX(15628)}; call(G.need2_5104, undefined, t259216, uint32_t(2)); });
(void)({ const Value t259218[] = {s2_104586}; call(G.evening_5106, undefined, t259218, uint32_t(1)); });
(void)({ const Value t259219 = G.A2_5108; ({ const Value t259220[] = {s2_104586, id_104587}; invoke(t259219, NM(2024), SITE(169168), t259220, uint32_t(2)); }); });
(void)({ const bool t259221 = true; set(l_104588, NM(2135), Value(t259221), SITE(169169)); t259221; });
(void)({ const Value t259229 = ({ Arr* t259222 = array(1); spread(t259222, ({ const Value t259223[] = {({ Arr* t259224 = array(2); spread(t259224, get(l_104588, NM(1952), SITE(169170))); spread(t259224, ({ const Value t259227 = ({ const Value t259225 = get(get(l_104588, NM(957), SITE(169171)), NM(1968), SITE(169172)); ({ const Value t259226[] = {Value(function(w18866, "", 1, {}, 2))}; invoke(t259225, NM(52), SITE(169173), t259226, uint32_t(1)); }); }); ({ const Value t259228[] = {Value(function(w18867, "", 1, {}, 2))}; invoke(t259227, NM(16), SITE(169174), t259228, uint32_t(1)); }); })); Value{t259224}; })}; construct(global(NM(472), SITE(169175)), t259223, uint32_t(1)); })); Value{t259222}; }); set(l_104588, NM(1952), t259229, SITE(169176)); t259229; });
return undefined;
}
// swap 159231
Value w18899(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104701 = c[0]; Value id_104702 = c[1]; Value k_104703 = c[2]; 
(void)({ const Value t259686[] = {s2_104701}; call(G.free2_5105, undefined, t259686, uint32_t(1)); });
Value c2_104704 = ({ const Value t259687[] = {s2_104701, id_104702}; call(G.own8_5032, undefined, t259687, uint32_t(2)); }); Value n3_104705 = ({ Value t259689; t259689 = ({ Value t259691 = ({ const Value t259690 = c2_104704; if (t259690.none()) goto L259688; get(t259690, NM(893), SITE(169518)); }); element(t259691, num(k_104703)); }); L259688: t259689; });
(void)({ const Value t259692[] = {n3_104705, TX(2969)}; call(G.need2_5104, undefined, t259692, uint32_t(2)); });
(void)({ Value t259694 = get(c2_104704, NM(893), SITE(169520)); double t259695 = num(k_104703); ({ const Value t259693 = get(c2_104704, NM(1742), SITE(169519)); put(t259694, Value(t259695), t259693); t259693; }); });
(void)({ const Value t259696 = n3_104705; set(c2_104704, NM(1742), t259696, SITE(169521)); t259696; });
return undefined;
}
// function 160961
Value w19066(const Call& c) { Globals& G = *now_; (void)c;     Value c3_105108 = c[0]; 
return ({ const Value t261255[] = {get(c3_105108, NM(135), SITE(170944))}; call(G.roadable_5004, undefined, t261255, uint32_t(1)); });
}
// function 160981
Value w19094(const Call& c) { (void)c;     Value x_105149 = c[0]; Value y_105150 = c[1]; 
return Value(({ double t261373 = f5265(y_105150); (t261373 - f5265(x_105149)); }));
}
// inside 162310
Value w19323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105665 = c[0]; Value v_105666 = c[1]; Value k_105667 = c[2]; Value s2_105668 = c[3]; 
Value d_105669 = get(({ Value t263078 = G.ART_1497; element(t263078, get(self, NM(135), SITE(172951))); }), NM(281), SITE(172952)); Value a2_105670 = ({ Value t263079 = G.ART_1497; element(t263079, get(self, NM(135), SITE(172953))); });
if (!truthy(d_105669)) {
return undefined;
}
(void)({ const Value t263080 = x_105665; invoke(t263080, NM(31), SITE(172954), nullptr, uint32_t(0)); });
(void)({ const Value t263081 = x_105665; ({ const Value t263082[] = {({ const Value t263083 = v_105666; ({ const Value t263084[] = {get(get(self, NM(1174), SITE(172955)), NM(237), SITE(172956))}; invoke(t263083, NM(108), SITE(172957), t263084, uint32_t(1)); }); }), get(v_105666, NM(8), SITE(172958))}; invoke(t263081, NM(195), SITE(172959), t263082, uint32_t(2)); }); });
(void)({ const Value t263085 = x_105665; ({ const Value t263086[] = {Value((num(k_105667) / 100.0)), Value(((-num(k_105667)) / 100.0))}; invoke(t263085, NM(170), SITE(172960), t263086, uint32_t(2)); }); });
Value q2_105671 = ({ const Value t263087[] = {({ Value t263089; t263089 = ({ const Value t263091 = ({ const Value t263090[] = {get(self, NM(135), SITE(172961))}; call(G.panes2_1499, undefined, t263090, uint32_t(1)); }); if (t263091.none()) goto L263088; get(t263091, NM(259), SITE(172962)); }); L263088: t263089; })}; construct(global(NM(386), SITE(172963)), t263087, uint32_t(1)); }); Value lf_105672 = get(get(self, NM(1174), SITE(172964)), NM(877), SITE(172965));
if (truthy(({ const Value t263096 = ({ const Value t263095 = get(s2_105668, NM(886), SITE(172966)); !truthy(t263095) ? t263095 : ({ Value t263093; t263093 = ({ const Value t263094 = lf_105672; if (t263094.none()) goto L263092; get(t263094, NM(198), SITE(172967)); }); L263092: t263093; }); }); !truthy(t263096) ? t263096 : get(lf_105672, NM(152), SITE(172968)); }))) {
(void)({ const Value t263097 = q2_105671; ({ const Value t263098[] = {({ const Value t263099[] = {add(add(TX(1694), ({ const Value t263105 = ({ const Value t263103 = ({ Arr* t263100 = array(2); spread(t263100, get(lf_105672, NM(198), SITE(172969))); spread(t263100, ({ const Value t263102 = ({ Arr* t263101 = array(1); spread(t263101, get(lf_105672, NM(152), SITE(172970))); Value{t263101}; }); invoke(t263102, NM(216), SITE(172971), nullptr, uint32_t(0)); })); Value{t263100}; }); ({ const Value t263104[] = {Value(function(w19324, "", 1, {}, 2))}; invoke(t263103, NM(16), SITE(172972), t263104, uint32_t(1)); }); }); ({ const Value t263106[] = {TX(1941)}; invoke(t263105, NM(17), SITE(172973), t263106, uint32_t(1)); }); })), TX(3739))}; construct(global(NM(386), SITE(172974)), t263099, uint32_t(1)); })}; invoke(t263097, NM(2726), SITE(172975), t263098, uint32_t(1)); }); });
}
(void)({ const Value t263107 = x_105665; invoke(t263107, NM(31), SITE(172976), nullptr, uint32_t(0)); });
(void)({ const Value t263108 = x_105665; ({ const Value t263109[] = {q2_105671}; invoke(t263108, NM(305), SITE(172977), t263109, uint32_t(1)); }); });
double sx_105673 = ({ double t263117 = ((num(get(get(a2_105670, NM(567), SITE(172978)), NM(7), SITE(172979))) * 100.0) - 42.0); Jmax(t263117, (truthy(({ Value t263115; t263115 = ({ const Value t263116 = lf_105672; if (t263116.none()) goto L263114; get(t263116, NM(198), SITE(172984)); }); L263114: t263115; })) ? ((num(({ const Value t263110 = global(NM(14), SITE(172980)); ({ Arr* t263111 = array(1); spread(t263111, ({ const Value t263112 = get(lf_105672, NM(198), SITE(172981)); ({ const Value t263113[] = {Value(function(w19326, "", 1, {}, 2))}; invoke(t263112, NM(16), SITE(172982), t263113, uint32_t(1)); }); })); const Value t263111r = invoke(t263110, NM(302), SITE(172983), t263111->a, uint32_t(t263111->n)); keep(t263111); t263111r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_105674 = (num(get(a2_105670, NM(40), SITE(172985))) * 100.0); Value g_105675 = ({ const Value t263118 = get(s2_105668, NM(329), SITE(172986)); truthy(t263118) ? t263118 : Value(0.0); }); Value dk_105676 = (less(g_105675, Value(0.3), 1) ? TX(1566) : null);
if (less(g_105675, Value(0.01), 1)) {
{
(void)({ const Value t263119 = glue({TX(16428), Value((0.55 * num(g_105675))), TX(21)}); set(x_105665, NM(25), t263119, SITE(172987)); t263119; });
(void)({ const Value t263120 = x_105665; ({ const Value t263121[] = {Value((sx_105673 - 200.0)), Value(0.0), Value(420.0), Value((hi_105674 + 20.0))}; invoke(t263120, NM(44), SITE(172988), t263121, uint32_t(4)); }); });
Value G17_105680 = ({ const Value t263122 = x_105665; ({ const Value t263123[] = {Value((sx_105673 + 6.0)), Value((hi_105674 * 0.66)), Value(0.0), Value((sx_105673 + 6.0)), Value((hi_105674 * 0.66)), Value(95.0)}; invoke(t263122, NM(42), SITE(172989), t263123, uint32_t(6)); }); });
(void)({ const Value t263124 = G17_105680; ({ const Value t263125[] = {Value(0.0), glue({TX(1583), g_105675, TX(21)})}; invoke(t263124, NM(43), SITE(172990), t263125, uint32_t(2)); }); });
(void)({ const Value t263126 = G17_105680; ({ const Value t263127[] = {Value(0.25), glue({TX(16429), Value((0.8 * num(g_105675))), TX(21)})}; invoke(t263126, NM(43), SITE(172991), t263127, uint32_t(2)); }); });
(void)({ const Value t263128 = G17_105680; ({ const Value t263129[] = {Value(1.0), TX(16430)}; invoke(t263128, NM(43), SITE(172992), t263129, uint32_t(2)); }); });
(void)({ const Value t263130 = G17_105680; set(x_105665, NM(25), t263130, SITE(172993)); t263130; });
(void)({ const Value t263131 = x_105665; ({ const Value t263132[] = {Value((sx_105673 - 120.0)), Value(0.0), Value(260.0), Value((hi_105674 + 20.0))}; invoke(t263131, NM(44), SITE(172994), t263132, uint32_t(4)); }); });
}
}
if (truthy(get(s2_105668, NM(603), SITE(172995)))) {
{
(void)({ const Value t263133 = TX(86); set(x_105665, NM(172), t263133, SITE(172996)); t263133; });

Value u_105682 = (equal(get(s2_105668, NM(603), SITE(172998)), Value(true)) ? Value(1.0) : get(s2_105668, NM(603), SITE(172997)));
(void)({ Value t263135 = listed({listed({Value(sx_105673), Value(30.0)}), listed({Value((sx_105673 + 3.0)), Value((hi_105674 - 11.0))})}); f19327(t263135, ({ const Value t263134[] = {Value((num(u_105682) * 2.0))}; call(G.clamp33_5217, undefined, t263134, uint32_t(1)); }), dk_105676, x_105665); });
(void)({ Value t263137 = listed({listed({Value((sx_105673 + 2.0)), Value((hi_105674 - 14.0))}), listed({Value((sx_105673 - 62.0)), Value((hi_105674 * 0.5))})}); f19327(t263137, ({ const Value t263136[] = {Value(((num(u_105682) * 2.0) - 1.0))}; call(G.clamp33_5217, undefined, t263136, uint32_t(1)); }), dk_105676, x_105665); });
if (truthy(get(s2_105668, NM(2105), SITE(172999)))) {
{
(void)({ Value t263139 = listed({listed({Value((sx_105673 + 3.0)), Value((hi_105674 - 11.0))}), listed({Value((sx_105673 + 78.0)), Value((hi_105674 - 13.0))})}); f19327(t263139, ({ const Value t263138[] = {Value(((num(u_105682) * 2.0) - 0.6))}; call(G.clamp33_5217, undefined, t263138, uint32_t(1)); }), dk_105676, x_105665); });
(void)({ Value t263141 = listed({listed({Value((sx_105673 + 78.0)), Value((hi_105674 - 13.0))}), listed({Value((sx_105673 + 128.0)), Value((hi_105674 * 0.62))})}); f19327(t263141, ({ const Value t263140[] = {Value(((num(u_105682) * 2.0) - 1.0))}; call(G.clamp33_5217, undefined, t263140, uint32_t(1)); }), dk_105676, x_105665); });
}
}
}
}
(void)({ const Value t263142 = x_105665; invoke(t263142, NM(38), SITE(173000), nullptr, uint32_t(0)); });
(void)({ const Value t263143 = x_105665; invoke(t263143, NM(38), SITE(173001), nullptr, uint32_t(0)); });
return undefined;
}
// function 162691
Value w19377(const Call& c) { (void)c;     Value q2_105804 = c[0]; 
return get(q2_105804, NM(147), SITE(173266));
}
// key 162716
Value w19398(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_5309;
}
// lathe 162920
Value w19431(const Call& c) { Globals& G = *now_; (void)c;     Value p_105851 = c[0]; Value t_105852 = c[1]; Value t263435 = c[2]; if (t263435.undef()) t263435 = Value(object()); Value s2_105853 = t263435; 
(void)({ const Value t263436 = p_105851; ({ const Value t263437[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t263436, NM(330), SITE(173299), t263437, uint32_t(3)); }); });
(void)({ const Value t263438 = p_105851; ({ const Value t263439[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t263440 = p_105851; ({ const Value t263441[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(16446)}), listed({Value(1.0), TX(16447)})}; invoke(t263440, NM(251), SITE(173300), t263441, uint32_t(6)); }); })}; invoke(t263438, NM(152), SITE(173301), t263439, uint32_t(5)); }); });
(void)({ const Value t263442 = p_105851; ({ const Value t263443[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(16448)}; invoke(t263442, NM(152), SITE(173302), t263443, uint32_t(5)); }); });
(void)({ const Value t263444 = p_105851; ({ const Value t263445[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(16448)}; invoke(t263444, NM(152), SITE(173303), t263445, uint32_t(5)); }); });
(void)({ const Value t263446 = p_105851; ({ const Value t263447[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_5275}; invoke(t263446, NM(137), SITE(173304), t263447, uint32_t(4)); }); });
(void)({ const Value t263448 = p_105851; ({ const Value t263449[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_5275}; invoke(t263448, NM(137), SITE(173305), t263449, uint32_t(4)); }); });
(void)({ const Value t263450 = p_105851; ({ const Value t263451[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(16449)}; invoke(t263450, NM(152), SITE(173306), t263451, uint32_t(5)); }); });
(void)({ const Value t263452 = p_105851; ({ const Value t263453[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(16450)}; invoke(t263452, NM(152), SITE(173307), t263453, uint32_t(5)); }); });
for (Walk t263454(listed({Value(0.12), Value(0.9)})); t263454.next();) { Value a2_105857 = t263454.now();
(void)({ const Value t263455 = p_105851; ({ const Value t263456[] = {a2_105857, Value(0.735), Value(0.12), Value(0.07), TX(16451)}; invoke(t263455, NM(152), SITE(173308), t263456, uint32_t(5)); }); });
}
(void)({ const Value t263457 = p_105851; ({ const Value t263458[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(16452)}; invoke(t263457, NM(152), SITE(173309), t263458, uint32_t(5)); }); });
(void)({ const Value t263459 = p_105851; ({ const Value t263460[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(16453), Value(0.008)}; invoke(t263459, NM(198), SITE(173310), t263460, uint32_t(3)); }); });
(void)({ const Value t263461 = p_105851; ({ const Value t263462[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t263463 = p_105851; ({ const Value t263464[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(16454)}), listed({Value(1.0), TX(16455)})}; invoke(t263463, NM(251), SITE(173311), t263464, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t263461, NM(152), SITE(173312), t263462, uint32_t(7)); }); });
(void)({ const Value t263465 = p_105851; ({ const Value t263466[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(16456), Value(1.0), Value(0.02)}; invoke(t263465, NM(152), SITE(173313), t263466, uint32_t(7)); }); });
(void)({ const Value t263467 = p_105851; ({ const Value t263468[] = {TX(16457), Value(0.19), Value(0.99), Value(0.036), TX(7165)}; invoke(t263467, NM(147), SITE(173314), t263468, uint32_t(5)); }); });
(void)({ const Value t263469 = p_105851; ({ const Value t263470[] = {Value(0.1), Value(0.92), Value(0.018), G.INK11_5262}; invoke(t263469, NM(137), SITE(173315), t263470, uint32_t(4)); }); });
(void)({ const Value t263471 = p_105851; ({ const Value t263472[] = {Value(0.17), Value(0.92), Value(0.018), G.INK11_5262}; invoke(t263471, NM(137), SITE(173316), t263472, uint32_t(4)); }); });
double w_105854 = (truthy(get(s2_105853, NM(380), SITE(173317))) ? (num(t_105852) * 31.0) : 0.4); double r_105855 = 0.062;
(void)({ const Value t263473 = p_105851; ({ const Value t263474[] = {Value(0.36), Value((0.975 - r_105855)), Value(0.07), Value((2.0 * r_105855)), TX(6134), Value(1.0), Value(0.008)}; invoke(t263473, NM(152), SITE(173318), t263474, uint32_t(7)); }); });
{ double n3_105858 = 0.0;
for (; (n3_105858 < 3.0); (n3_105858 = (n3_105858 + 1.0))) {
{
double y_105859 = (0.975 + ((std::sin((w_105854 + (({ double t263476 = n3_105858; (t263476 * num(G.TAU72_5258)); }) / 3.0))) * r_105855) * 0.72));
if ((std::cos((w_105854 + (({ double t263477 = n3_105858; (t263477 * num(G.TAU72_5258)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t263478 = p_105851; ({ const Value t263479[] = {Value(0.425), Value((y_105859 - 0.012)), Value(0.03), Value(0.024), TX(7064)}; invoke(t263478, NM(152), SITE(173319), t263479, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t263480 = p_105851; ({ const Value t263481[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_105853, NM(380), SITE(173320))) ? TX(4269) : TX(16458)), Value(1.0)}; invoke(t263480, NM(152), SITE(173321), t263481, uint32_t(6)); }); });
if (truthy(get(s2_105853, NM(380), SITE(173322)))) {
(void)({ const Value t263482 = p_105851; ({ const Value t263483[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_105854))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_105854))))})}), TX(4113), Value(0.006)}; invoke(t263482, NM(198), SITE(173323), t263483, uint32_t(3)); }); });
}
double X_105856 = (truthy(get(s2_105853, NM(380), SITE(173324))) ? (0.56 - (0.1 * Jmod((num(t_105852) * 0.16), 1.0))) : 0.62);
(void)({ const Value t263484 = p_105851; ({ const Value t263485[] = {Value((X_105856 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(16459)}; invoke(t263484, NM(152), SITE(173325), t263485, uint32_t(5)); }); });
(void)({ const Value t263486 = p_105851; ({ const Value t263487[] = {Value(X_105856), Value(0.905), Value(0.1), Value(0.07), TX(4023)}; invoke(t263486, NM(152), SITE(173326), t263487, uint32_t(5)); }); });
(void)({ const Value t263488 = p_105851; ({ const Value t263489[] = {listed({listed({Value(X_105856), Value(0.965)}), listed({Value((X_105856 - 0.035)), Value(0.968)})}), TX(3801), Value(0.016)}; invoke(t263488, NM(198), SITE(173327), t263489, uint32_t(3)); }); });
(void)({ const Value t263490 = p_105851; ({ const Value t263491[] = {Value(X_105856), Value(0.77), Value(0.15), Value(0.085), TX(16460)}; invoke(t263490, NM(152), SITE(173328), t263491, uint32_t(5)); }); });
(void)({ const Value t263492 = p_105851; ({ const Value t263493[] = {Value((X_105856 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL10_5279, Value(0.01)}; invoke(t263492, NM(137), SITE(173329), t263493, uint32_t(6)); }); });
(void)({ const Value t263494 = p_105851; ({ const Value t263495[] = {Value((X_105856 + 0.05)), Value(0.81), Value(0.01), G.STEEL10_5279, Value(0.0)}; invoke(t263494, NM(137), SITE(173330), t263495, uint32_t(5)); }); });
(void)({ const Value t263496 = p_105851; ({ const Value t263497[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(16461), Value(1.0), Value(0.02)}; invoke(t263496, NM(152), SITE(173331), t263497, uint32_t(7)); }); });
(void)({ const Value t263498 = p_105851; ({ const Value t263499[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL10_5279}; invoke(t263498, NM(152), SITE(173332), t263499, uint32_t(5)); }); });
(void)({ const Value t263500 = p_105851; ({ const Value t263501[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL10_5279, Value(0.01)}; invoke(t263500, NM(137), SITE(173333), t263501, uint32_t(6)); }); });
(void)({ const Value t263502 = p_105851; ({ const Value t263503[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(4023), Value(0.016)}; invoke(t263502, NM(270), SITE(173334), t263503, uint32_t(3)); }); });
(void)({ const Value t263504 = p_105851; ({ const Value t263505[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN6_5276}; invoke(t263504, NM(236), SITE(173335), t263505, uint32_t(2)); }); });
if (truthy(get(s2_105853, NM(380), SITE(173336)))) {
{
(void)({ const Value t263506 = p_105851; ({ const Value t263507[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t263506, NM(329), SITE(173337), t263507, uint32_t(6)); }); });
{ double n3_105860 = 0.0;
for (; (n3_105860 < 4.0); (n3_105860 = (n3_105860 + 1.0))) {
{
Value u_105861 = f60(t_105852, 1.3, n3_105860, Value(4.0), undefined);
(void)({ const Value t263509 = p_105851; ({ const Value t263510[] = {Value(((X_105856 - 0.03) + (num(u_105861) * 0.05))), Value((0.95 - (num(u_105861) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_105860) & i32(1.0))))), Value(n3_105860), Value((n3_105860 + 4.4)), TX(16462), Value(0.005)}; invoke(t263509, NM(190), SITE(173338), t263510, uint32_t(7)); }); });
}
} }
}
}
{ double n3_105862 = 0.0;
for (; (n3_105862 < 7.0); (n3_105862 = (n3_105862 + 1.0))) {
(void)({ const Value t263512 = p_105851; ({ const Value t263513[] = {Value((0.4 + (n3_105862 * 0.045))), Value(0.745), Value(0.013), Value(n3_105862), Value((n3_105862 + 4.0)), TX(16463), Value(0.004)}; invoke(t263512, NM(190), SITE(173339), t263513, uint32_t(7)); }); });
} }
return undefined;
}
// function 163485
Value w19477(const Call& c) { (void)c;   const Value o_106007 = c.fn->held_()[0];  Value p2_106010 = c[0]; 
(void)({ const Value t263944 = p2_106010; ({ const Value t263945[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6207), Value(0.014)}; invoke(t263944, NM(198), SITE(173587), t263945, uint32_t(3)); }); });
(void)({ const Value t263946 = p2_106010; ({ const Value t263947[] = {TX(16540), TX(16541)}; invoke(t263946, NM(232), SITE(173588), t263947, uint32_t(2)); }); });
(void)({ const Value t263948 = p2_106010; ({ const Value t263949[] = {TX(16542), (less(o_106007, Value(0.1), 1) ? TX(16543) : TX(16398))}; invoke(t263948, NM(232), SITE(173589), t263949, uint32_t(2)); }); });
if (less(o_106007, Value(0.1), 1)) {
{
(void)({ const Value t263950 = p2_106010; ({ const Value t263951[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_106007))), Value(0.5)}; invoke(t263950, NM(329), SITE(173590), t263951, uint32_t(6)); }); });
(void)({ const Value t263952 = p2_106010; ({ const Value t263953[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_106007))), Value(1.4)}; invoke(t263952, NM(329), SITE(173591), t263953, uint32_t(6)); }); });
}
}
return undefined;
}
// at 163875
Value w19562(const Call& c) { (void)c;   const Value h4_106230 = c.fn->held_()[0]; const Value k_106229 = c.fn->held_()[1];  Value t_106232 = c[0]; 
return made(SHAPE(2646), {({ const Value t264475 = h4_106230; ({ const Value t264476[] = {t_106232}; invoke(t264475, NM(53), SITE(174007), t264476, uint32_t(1)); }); }), listed({({ const Value t264477 = k_106229; ({ const Value t264478[] = {t_106232}; invoke(t264477, NM(53), SITE(174008), t264478, uint32_t(1)); }); })})});
}
// function 164588
Value w19675(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106405 = c[0]; 
return ({ const Value t264969[] = {p2_106405}; call(G.turbo_1705, undefined, t264969, uint32_t(1)); });
}
// function 165662
Value w19818(const Call& c) { (void)c;   const bool truck3_106732 = truthy(c.fn->held_()[0]); const Value shop2_106720 = c.fn->held_()[1];  Value p2_106759 = c[0]; 
(void)({ const Value t266056 = p2_106759; ({ const Value t266057[] = {Value(1.18), Value(0.0), Value(function(w19819, "", 1, {Value(truck3_106732), shop2_106720}, 2))}; invoke(t266056, NM(447), SITE(175132), t266057, uint32_t(3)); }); });
if (equal(get(get(shop2_106720, NM(581), SITE(175133)), NM(1985), SITE(175134)), TX(2629))) {
{
(void)({ const Value t266058 = p2_106759; ({ const Value t266059[] = {Value((-2.05)), Value(0.0), Value(function(w19822, "", 1, {}, 2))}; invoke(t266058, NM(447), SITE(175135), t266059, uint32_t(3)); }); });
(void)({ const Value t266060 = p2_106759; ({ const Value t266061[] = {Value((-1.62)), Value(0.0), Value(function(w19823, "", 1, {}, 2))}; invoke(t266060, NM(447), SITE(175136), t266061, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_106720, NM(581), SITE(175137)), NM(1985), SITE(175138)), TX(4435))) {
(void)({ const Value t266062 = p2_106759; ({ const Value t266063[] = {Value((-1.95)), Value(0.0), Value(function(w19824, "", 1, {}, 2))}; invoke(t266062, NM(447), SITE(175139), t266063, uint32_t(3)); }); });
} else {
if (!truck3_106732) {
(void)({ const Value t266064 = p2_106759; ({ const Value t266065[] = {Value((-1.95)), Value(0.0), Value(function(w19825, "", 1, {}, 2))}; invoke(t266064, NM(447), SITE(175140), t266065, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 165676
Value w19821(const Call& c) { (void)c;     Value p4_106762 = c[0]; 
(void)({ const Value t266096 = p4_106762; ({ const Value t266097[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(16788)}; invoke(t266096, NM(152), SITE(175157), t266097, uint32_t(5)); }); });
for (Walk t266098(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t266098.next();) { const Value t266099 = listOf(t266098.now()); Value a2_106763 = element(t266099, 0.0); Value b_106764 = element(t266099, 1.0);
(void)({ const Value t266100 = p4_106762; ({ const Value t266101[] = {a2_106763, b_106764, Value(0.018), TX(1712)}; invoke(t266100, NM(137), SITE(175158), t266101, uint32_t(4)); }); });
}
(void)({ const Value t266102 = p4_106762; ({ const Value t266103[] = {TX(4486), Value(0.0), Value(0.12), Value(0.04), TX(1761)}; invoke(t266102, NM(147), SITE(175159), t266103, uint32_t(5)); }); });
return undefined;
}
// function 166087
Value w19902(const Call& c) { Globals& G = *now_; (void)c;   const Value d_106978 = c.fn->held_()[0]; const Value G17_106979 = c.fn->held_()[1]; const Value pitch_106980 = c.fn->held_()[2]; const Value j_106982 = c.fn->held_()[3]; const Value o_106983 = c.fn->held_()[4];  Value p2_106985 = c[0]; 
return ({ const Value t266631 = G.outside2_1761; const Value t266632 = element(t266631, get(d_106978, NM(158), SITE(175481))); ({ const Value t266633[] = {p2_106985, made(SHAPE(358), {get(G17_106979, NM(561), SITE(175482)), get(G17_106979, NM(563), SITE(175483)), get(get(G17_106979, NM(562), SITE(175484)), NM(152), SITE(175485))}), pitch_106980, j_106982, o_106983}; call(t266632, t266631, t266633, uint32_t(5)); }); });
}
// clutch 167151
Value w19957(const Call& c) { (void)c;     Value c2_107154 = c[0]; 
return f6084(c2_107154, TX(2774));
}
// function 167450
Value w19964(const Call& c) { (void)c;     Value l_107163 = c[0]; 
return element(l_107163, 0.0);
}
// function 167603
Value w20005(const Call& c) { (void)c;     Value p2_107269 = c[0]; 
return ({ const Value t267121 = p2_107269; ({ const Value t267122[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t267121, NM(330), SITE(175829), t267122, uint32_t(3)); }); });
}
// function 167839
Value w20078(const Call& c) { (void)c;      
return Value(1.0);
}
// play 168414
Value w20157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_107667 = c[0]; Value t268221 = c[1]; if (t268221.undef()) t268221 = Value(0.0); Value dB_107668 = t268221; Value t268222 = c[2]; if (t268222.undef()) t268222 = Value(0.5); Value at15_107669 = t268222; Value t268223 = c[3]; if (t268223.undef()) t268223 = Value(function(w20158, "due2", 0, {}, 2)); Value due2_107670 = t268223; Value t268224 = c[4]; if (t268224.undef()) t268224 = null; Value end_107671 = t268224; Value t268225 = c[5]; if (t268225.undef()) t268225 = Value(object()); Value o_107672 = t268225; 
Value c2_107673 = get(self, NM(2047), SITE(176750));
if ((!truthy(c2_107673) || !truthy(get(self, NM(657), SITE(176751))))) {
return null;
}
Value mine5_107674 = ({ const Value t268226[] = {({ const Value t268227 = get(self, NM(4039), SITE(176752)); truthy(t268227) ? t268227 : Value(object()); }), k_107667}; call(G.takes_5522, undefined, t268226, uint32_t(2)); }); Value all6_107675 = ({ const Value t268230 = (truthy(lengthOf(mine5_107674, SITE(176755))) ? mine5_107674 : ({ const Value t268228[] = {({ const Value t268229 = get(get(self, NM(146), SITE(176753)), NM(3638), SITE(176754)); truthy(t268229) ? t268229 : Value(object()); }), k_107667}; call(G.takes_5522, undefined, t268228, uint32_t(2)); })); ({ const Value t268231[] = {Value(function(w20159, "", 1, {self}, 2))}; invoke(t268230, NM(52), SITE(176756), t268231, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_107675, SITE(176757)))) {
return null;
}
Value n3_107676 = element(all6_107675, double(i32(({ Value t268233 = ({ const Value t268232 = self; invoke(t268232, NM(1295), SITE(176758), nullptr, uint32_t(0)); }); (num(t268233) * num(lengthOf(all6_107675, SITE(176759)))); })) | i32(0.0)));
if ((less(lengthOf(all6_107675, SITE(176760)), Value(1.0), 1) && ({ Value t268234 = n3_107676; equal(t268234, element(get(self, NM(1297), SITE(176761)), k_107667)); }))) {
(void)(n3_107676 = element(all6_107675, ({ Value t268237 = add(({ const Value t268235 = all6_107675; ({ const Value t268236[] = {n3_107676}; invoke(t268235, NM(372), SITE(176762), t268236, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t268237), num(lengthOf(all6_107675, SITE(176763)))); })));
}
(void)({ Value t268239 = get(self, NM(1297), SITE(176764)); ({ const Value t268238 = n3_107676; put(t268239, k_107667, t268238); t268238; }); });
Value q2_107677 = ({ const Value t268240 = self; ({ const Value t268241[] = {n3_107676}; invoke(t268240, NM(4043), SITE(176765), t268241, uint32_t(1)); }); }); Value v_107678 = made(SHAPE(2710), {k_107667, n3_107676, q2_107677, due2_107670, end_107671, o_107672, ({ const Value t268242[] = {add(Value(({ Value t268244 = ({ const Value t268243 = element(G.LEVEL11_5517, k_107667); !t268243.none() ? t268243 : Value((-34.0)); }); (num(t268244) - num(get(q2_107677, NM(198), SITE(176766)))); })), dB_107668)}; call(G.db4_5512, undefined, t268242, uint32_t(1)); }), ({ const Value t268245[] = {Value(((num(at15_107669) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_5513, undefined, t268245, uint32_t(3)); }), ({ const Value t268246 = element(G.SOFT7_5521, k_107667); truthy(t268246) ? t268246 : Value(0.03); })});
(void)({ const Value t268247 = self; ({ const Value t268248[] = {c2_107673, v_107678}; invoke(t268247, NM(1215), SITE(176767), t268248, uint32_t(2)); }); });
(void)({ const Value t268249 = get(self, NM(1382), SITE(176768)); ({ const Value t268250[] = {v_107678}; invoke(t268249, NM(247), SITE(176769), t268250, uint32_t(1)); }); });
return v_107678;
}
// function 169524
Value w20343(const Call& c) { (void)c;     Value p2_108200 = c[0]; 
(void)({ const Value t270122 = p2_108200; ({ const Value t270123[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(4182)}; invoke(t270122, NM(236), SITE(178664), t270123, uint32_t(2)); }); });
(void)({ const Value t270124 = p2_108200; ({ const Value t270125[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4623), Value(0.02)}; invoke(t270124, NM(198), SITE(178665), t270125, uint32_t(3)); }); });
(void)({ const Value t270126 = p2_108200; ({ const Value t270127[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4623), Value(0.02)}; invoke(t270126, NM(190), SITE(178666), t270127, uint32_t(7)); }); });
return undefined;
}
// ring5 169883
Value w20391(const Call& c) { (void)c;     Value p_108317 = c[0]; Value x_108318 = c[1]; Value y_108319 = c[2]; Value d_108320 = c[3]; Value u_108321 = c[4]; 
(void)({ const Value t270321 = p_108317; ({ const Value t270322[] = {Value((num(x_108318) - 3.0)), Value((num(y_108319) - 1.3)), Value(6.0), Value(4.0), TX(1680), Value(0.0)}; invoke(t270321, NM(152), SITE(178808), t270322, uint32_t(6)); }); });
(void)({ const Value t270323 = p_108317; ({ const Value t270324[] = {x_108318, y_108319, Value(function(w20392, "", 1, {u_108321, d_108320}, 2))}; invoke(t270323, NM(447), SITE(178809), t270324, uint32_t(3)); }); });
return undefined;
}
// function 171719
Value w20632(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_109339 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_109336 = c.fn->held_()[1];  Value p2_109344 = c[0]; 
return ({ const Value t273084 = self; ({ const Value t273085[] = {p2_109344, Value((({ Value t273086 = i_109339->v; equal(t273086, Value((num(m3_109336) - 1.0))); }) || ({ Value t273087 = i_109339->v; equal(t273087, Value((num(m3_109336) - 2.0))); })))}; invoke(t273084, NM(495), SITE(180884), t273085, uint32_t(2)); }); });
}
// line 172128
Value w20695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_109539 = c[0]; 
return Value(({ double t273538 = G.LINE3_5691; (t273538 - (0.018 * std::sin((num(u_109539) * M_PI)))); }));
}
// function 172218
Value w20711(const Call& c) { (void)c;     Value p2_109596 = c[0]; 
return ({ const Value t273699 = p2_109596; ({ const Value t273700[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t273699, NM(330), SITE(181335), t273700, uint32_t(4)); }); });
}
// tin 172230
Value w20713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109601 = c[0]; Value q2_109602 = c[1]; Value arm3_109603 = c[2]; 
Value L3_109604 = ({ const Value t273712 = get(get(self, NM(663), SITE(181341)), NM(547), SITE(181342)); ({ const Value t273713[] = {Value(function(w20714, "", 1, {self}, 2))}; invoke(t273712, NM(52), SITE(181343), t273713, uint32_t(1)); }); }); Value e_109605 = ({ const Value t273714 = L3_109604; ({ const Value t273715[] = {Value((-1.0))}; invoke(t273714, NM(53), SITE(181344), t273715, uint32_t(1)); }); }); double u_109606 = ({ Value t273716 = get(self, NM(147), SITE(181345)); (num(t273716) - num(element(e_109605, 0.0))); }); Value from3_109607 = (less(lengthOf(L3_109604, SITE(181347)), Value(1.0), 1) ? element(({ const Value t273717 = L3_109604; ({ const Value t273718[] = {Value((-2.0))}; invoke(t273717, NM(53), SITE(181346), t273718, uint32_t(1)); }); }), 1.0) : element(e_109605, 1.0)); Value f3_109608 = ({ const Value t273719[] = {Value((u_109606 / 0.42))}; call(G.clamp50_5680, undefined, t273719, uint32_t(1)); }); Value tip2_109609 = (equal(from3_109607, element(e_109605, 1.0)) ? element(e_109605, 1.0) : Value((truthy(element(e_109605, 1.0)) ? (less(f3_109608, Value(1.0), 0) ? (num(f3_109608) * num(f3_109608)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_109606 - 0.42)))) * std::fabs(std::sin(((u_109606 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t273720[] = {f3_109608}; call(G.ease25_5682, undefined, t273720, uint32_t(1)); })))))); double W9_109610 = 0.08; double H6_109611 = G.TOP11_5689; double r_109612 = 0.013;
(void)({ const Value t273721 = p_109601; ({ const Value t273722[] = {Value(G.TIN5_5688), Value(0.0), Value(function(w20715, "", 1, {tip2_109609}, 2))}; invoke(t273721, NM(447), SITE(181348), t273722, uint32_t(3)); }); });
(void)({ const Value t273723 = p_109601; ({ const Value t273724[] = {Value(({ double t273725 = G.TIN5_5688; (t273725 + (W9_109610 * num(tip2_109609))); })), Value((({ double t273726 = (W9_109610 * num(tip2_109609)); (t273726 * std::sin(((num(tip2_109609) * M_PI) / 2.0))); }) * 0.02)), Value(function(w20716, "", 1, {Value(W9_109610), tip2_109609, Value(H6_109611), Value(r_109612), q2_109602, arm3_109603, self}, 2))}; invoke(t273723, NM(447), SITE(181349), t273724, uint32_t(3)); }); });
if (truthy(arm3_109603)) {
{
(void)({ const Value t273727 = self; ({ const Value t273728[] = {p_109601, arm3_109603}; invoke(t273727, NM(672), SITE(181350), t273728, uint32_t(2)); }); });
(void)({ const Value t273729 = self; ({ const Value t273730[] = {p_109601, arm3_109603}; invoke(t273729, NM(213), SITE(181351), t273730, uint32_t(2)); }); });
}
}
return undefined;
}
// back 173072
Value w20821(const Call& c) { Globals& G = *now_; (void)c;     Value p_110092 = c[0]; 
for (Walk t274886(listed({Value(1.35), Value(3.05)})); t274886.next();) { Value a2_110093 = t274886.now();
(void)({ const Value t274887 = p_110092; ({ const Value t274888[] = {a2_110093, Value(0.0), Value(0.09), Value(1.7), TX(3878)}; invoke(t274887, NM(152), SITE(181968), t274888, uint32_t(5)); }); });
}
(void)({ const Value t274889 = p_110092; ({ const Value t274890[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(3775), G.INK21_5726, Value(0.02)}; invoke(t274889, NM(152), SITE(181969), t274890, uint32_t(7)); }); });
(void)({ const Value t274891 = p_110092; ({ const Value t274892[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17557), G.INK21_5726, Value(0.01)}; invoke(t274891, NM(152), SITE(181970), t274892, uint32_t(7)); }); });
for (Walk t274893(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1789), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4269), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17558), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17559), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1789), Value((-0.05))})})); t274893.next();) { const Value t274894 = listOf(t274893.now()); Value a2_110094 = element(t274894, 0.0); Value y_110095 = element(t274894, 1.0); Value w_110096 = element(t274894, 2.0); Value h4_110097 = element(t274894, 3.0); Value c2_110098 = element(t274894, 4.0); Value r_110099 = element(t274894, 5.0);
(void)({ const Value t274895 = p_110092; ({ const Value t274896[] = {a2_110094, y_110095, Value(function(w20822, "", 1, {w_110096, h4_110097, c2_110098}, 2)), r_110099}; invoke(t274895, NM(447), SITE(181971), t274896, uint32_t(4)); }); });
}
return undefined;
}
// function 173138
Value w20838(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110124 = c[0]; 
return ({ const Value t274970[] = {p3_110124, made(SHAPE(915), {TX(1789)})}; call(G.mug_1718, undefined, t274970, uint32_t(2)); });
}
// function 173214
Value w20852(const Call& c) { (void)c;   const double w_110161 = num(c.fn->held_()[0]);  const Value t275033 = listOf(c[0]); Value x_110164 = element(t275033, 0.0); Value l_110165 = tail(t275033, 1); 
return ({ Arr* t275034 = array(2); t275034->push(Value(((num(x_110164) * w_110161) / 10.6))); spread(t275034, l_110165); Value{t275034}; });
}
// moth 174333
Value w21003(const Call& c) { Globals& G = *now_; (void)c;     Value p_110572 = c[0]; Value t_110573 = c[1]; Value a2_110574 = c[2]; Value b_110575 = c[3]; Value t276184 = c[4]; if (t276184.undef()) t276184 = Value(0.16); Value r_110576 = t276184; Value t276185 = c[5]; if (t276185.undef()) t276185 = Value(1.0); Value k_110577 = t276185; 
double q2_110578 = (num(t_110573) * 2.1); Value x_110579 = add(a2_110574, Value((num(r_110576) * num(({ Value t276188 = ({ const Value t276186[] = {Value(q2_110578)}; call(G.sin10_5766, undefined, t276186, uint32_t(1)); }); add(t276188, Value((0.35 * num(({ const Value t276187[] = {Value(((q2_110578 * 2.7) + 1.0))}; call(G.sin10_5766, undefined, t276187, uint32_t(1)); }))))); }))))); Value y_110580 = add(b_110575, Value(({ double t276192 = (num(r_110576) * 0.7); (t276192 * num(({ Value t276191 = ({ const Value t276189[] = {Value((q2_110578 * 1.3))}; call(G.cos9_5767, undefined, t276189, uint32_t(1)); }); add(t276191, Value((0.3 * num(({ const Value t276190[] = {Value((q2_110578 * 3.1))}; call(G.sin10_5766, undefined, t276190, uint32_t(1)); }))))); }))); }))); double f3_110581 = (0.35 + (0.65 * num(({ const Value t276193[] = {({ const Value t276194[] = {Value((num(t_110573) * 31.0))}; call(G.sin10_5766, undefined, t276194, uint32_t(1)); })}; call(G.abs12_5768, undefined, t276193, uint32_t(1)); }))));
(void)({ const Value t276195 = p_110572; ({ const Value t276196[] = {x_110579, y_110580, Value(function(w21004, "", 1, {Value(f3_110581)}, 2)), Value((0.4 * num(({ const Value t276197[] = {Value((q2_110578 * 1.7))}; call(G.sin10_5766, undefined, t276197, uint32_t(1)); })))), k_110577}; invoke(t276195, NM(447), SITE(182572), t276196, uint32_t(5)); }); });
return undefined;
}
// back 174964
Value w21117(const Call& c) { Globals& G = *now_; (void)c;     Value p_110947 = c[0]; Value w_110948 = c[1]; Value h4_110949 = c[2]; 
(void)({ const Value t277137[] = {p_110947, w_110948, h4_110949, TX(17818), TX(17896)}; call(G.night10_5745, undefined, t277137, uint32_t(5)); });
(void)({ const Value t277138[] = {p_110947, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_5792, undefined, t277138, uint32_t(4)); });
(void)({ const Value t277139[] = {p_110947, w_110948, Value(0.7)}; call(G.hills4_5790, undefined, t277139, uint32_t(3)); });
(void)({ const Value t277140[] = {p_110947, w_110948, Value(0.6)}; call(G.trees2_5791, undefined, t277140, uint32_t(3)); });
(void)({ const Value t277141 = p_110947; ({ const Value t277142[] = {Value((-0.1)), Value(0.2), add(w_110948, Value(0.2)), Value(0.46), TX(17479), Value(0.0)}; invoke(t277141, NM(152), SITE(183011), t277142, uint32_t(6)); }); });
(void)({ const Value t277143[] = {p_110947, w_110948, Value(0.22), TX(17897), TX(17898), Value(50.0)}; call(G.grass2_5789, undefined, t277143, uint32_t(6)); });
(void)({ const Value t277144[] = {p_110947, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(898), {Value(1.0)})}; call(G.tower5_5801, undefined, t277144, uint32_t(5)); });
(void)({ const Value t277145 = p_110947; ({ const Value t277146[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1687), Value(0.07)}; invoke(t277145, NM(270), SITE(183012), t277146, uint32_t(3)); }); });
(void)({ const Value t277147 = p_110947; ({ const Value t277148[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1687), Value(0.07)}; invoke(t277147, NM(270), SITE(183013), t277148, uint32_t(3)); }); });
(void)({ const Value t277149 = p_110947; ({ const Value t277150[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(257), G.INK22_5781, Value(0.04)}; invoke(t277149, NM(152), SITE(183014), t277150, uint32_t(7)); }); });
(void)({ const Value t277151 = p_110947; ({ const Value t277152[] = {TX(17899), Value(3.5), Value(2.66), Value(0.12), TX(4205), TX(12), Value(600.0)}; invoke(t277151, NM(147), SITE(183015), t277152, uint32_t(7)); }); });
(void)({ const Value t277153 = p_110947; ({ const Value t277154[] = {TX(17900), Value(4.25), Value(2.1), Value(0.52), TX(17901), TX(11), Value(600.0)}; invoke(t277153, NM(147), SITE(183016), t277154, uint32_t(7)); }); });
return undefined;
}
// live 175118
Value w21141(const Call& c) { Globals& G = *now_; (void)c;     Value p_110999 = c[0]; Value t_111000 = c[1]; Value q3_111001 = c[2]; 
(void)({ const Value t277356 = q3_111001; ({ const Value t277357[] = {p_110999, t_111000, TX(3018), Value(1.65), made(SHAPE(577), {TX(64)})}; invoke(t277356, NM(2032), SITE(183098), t277357, uint32_t(5)); }); });
(void)({ const Value t277358 = p_110999; ({ const Value t277359[] = {Value(3.2), Value(0.0), Value(function(w21142, "", 1, {}, 2))}; invoke(t277358, NM(447), SITE(183099), t277359, uint32_t(3)); }); });
(void)({ const Value t277360[] = {p_110999, t_111000, Value(3.22), Value(0.86)}; call(G.steam3_5744, undefined, t277360, uint32_t(4)); });
(void)({ const Value t277361 = q3_111001; ({ const Value t277362[] = {p_110999, t_111000, TX(2821), Value(4.05), made(SHAPE(1331), {Value((-1.0)), TX(64)})}; invoke(t277361, NM(2032), SITE(183100), t277362, uint32_t(5)); }); });
Value a2_111002 = ({ const Value t277363 = q3_111001; ({ const Value t277364[] = {p_110999, t_111000, TX(14811), Value(6.7), made(SHAPE(2851), {Value((-1.0)), TX(17951), TX(17951), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t277363, NM(2032), SITE(183101), t277364, uint32_t(6)); }); });
if (!equal(a2_111002, null)) {
{
(void)({ const Value t277365 = p_110999; ({ const Value t277366[] = {a2_111002, Value(0.0), Value(function(w21144, "", 1, {}, 2))}; invoke(t277365, NM(447), SITE(183102), t277366, uint32_t(3)); }); });
}
}
return undefined;
}
// railbroke 175203
Value w21159(const Call& c) { (void)c;      
return f6278(0.0);
}
// function 175272
Value w21171(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111070 = c[0]; 
return ({ const Value t277563[] = {p2_111070}; call(G.pegboard_1717, undefined, t277563, uint32_t(1)); });
}
// back 175481
Value w21204(const Call& c) { Globals& G = *now_; (void)c;     Value p_111150 = c[0]; Value w_111151 = c[1]; Value h4_111152 = c[2]; 
(void)({ const Value t277826[] = {p_111150, w_111151, h4_111152, TX(18021), TX(18022)}; call(G.night10_5745, undefined, t277826, uint32_t(5)); });
(void)({ const Value t277827[] = {p_111150, w_111151, h4_111152, Value(2.0), Value(30.0)}; call(G.stars_5793, undefined, t277827, uint32_t(5)); });
(void)({ const Value t277828 = p_111150; ({ const Value t277829[] = {Value((-0.1)), Value(0.3), add(w_111151, Value(0.2)), Value(0.5), TX(18023), Value(0.0)}; invoke(t277828, NM(152), SITE(183296), t277829, uint32_t(6)); }); });
{ double i_111153 = 0.0;
for (; (i_111153 < 26.0); (i_111153 = (i_111153 + 1.0))) {
(void)({ const Value t277831 = p_111150; ({ const Value t277832[] = {Value((num(({ const Value t277833[] = {Value(i_111153), Value(1.0)}; call(G.hash_228, undefined, t277833, uint32_t(2)); })) * num(w_111151))), Value((0.34 + (0.4 * num(({ const Value t277834[] = {Value(i_111153), Value(2.0)}; call(G.hash_228, undefined, t277834, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(18024), Value(0.0)}; invoke(t277831, NM(152), SITE(183297), t277832, uint32_t(6)); }); });
} }
(void)({ const Value t277835 = p_111150; ({ const Value t277836[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(17828)}; invoke(t277835, NM(236), SITE(183298), t277836, uint32_t(2)); }); });
{ double i_111154 = 0.0;
for (; (i_111154 < 9.0); (i_111154 = (i_111154 + 1.0))) {
(void)({ const Value t277838 = p_111150; ({ const Value t277839[] = {Value((5.7 + (Jmod(i_111154, 5.0) * 0.5))), Value((1.5 + (double(i32((i_111154 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t277840 = listed({TX(17475), TX(4204), TX(17795), TX(18025)}); element(t277840, Jmod(i_111154, 4.0)); })}; invoke(t277838, NM(152), SITE(183299), t277839, uint32_t(5)); }); });
} }
(void)({ const Value t277841 = p_111150; ({ const Value t277842[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(4115), Value(0.12)}; invoke(t277841, NM(270), SITE(183300), t277842, uint32_t(3)); }); });
(void)({ const Value t277843 = p_111150; ({ const Value t277844[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(4115), Value(0.12)}; invoke(t277843, NM(270), SITE(183301), t277844, uint32_t(3)); }); });
(void)({ const Value t277845 = p_111150; ({ const Value t277846[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(4115), Value(0.14)}; invoke(t277845, NM(270), SITE(183302), t277846, uint32_t(3)); }); });
(void)({ const Value t277847 = p_111150; ({ const Value t277848[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(18026), Value(0.05)}; invoke(t277847, NM(270), SITE(183303), t277848, uint32_t(3)); }); });
(void)({ const Value t277849 = p_111150; ({ const Value t277850[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(17686), G.INK22_5781, Value(0.02)}; invoke(t277849, NM(152), SITE(183304), t277850, uint32_t(7)); }); });
(void)({ const Value t277851[] = {p_111150, w_111151, TX(18027), Value(0.36)}; call(G.tarmac2_5747, undefined, t277851, uint32_t(4)); });
(void)({ const Value t277852 = p_111150; ({ const Value t277853[] = {Value((-0.1)), Value(0.36), add(w_111151, Value(0.2)), Value(0.1), TX(4277)}; invoke(t277852, NM(152), SITE(183305), t277853, uint32_t(5)); }); });
{ double a2_111155 = 0.0;
for (; less(Value(a2_111155), w_111151, 0); (void)(a2_111155 = (a2_111155 + 0.5))) {
(void)({ const Value t277855 = p_111150; ({ const Value t277856[] = {Value(a2_111155), Value(0.36), Value(0.25), Value(0.1), TX(4521), Value(0.0)}; invoke(t277855, NM(152), SITE(183306), t277856, uint32_t(6)); }); });
} }
(void)({ const Value t277857[] = {p_111150, Value(4.86), Value((-0.6)), Value(0.36)}; call(G.flagline_5796, undefined, t277857, uint32_t(4)); });
for (Walk t277858(listed({Value(0.6), Value(7.2)})); t277858.next();) { Value a2_111156 = t277858.now();
{
(void)({ const Value t277859 = p_111150; ({ const Value t277860[] = {Value((num(a2_111156) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5617)}; invoke(t277859, NM(152), SITE(183307), t277860, uint32_t(5)); }); });
(void)({ const Value t277861 = p_111150; ({ const Value t277862[] = {Value((num(a2_111156) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5617)}; invoke(t277861, NM(152), SITE(183308), t277862, uint32_t(5)); }); });
}
}
return undefined;
}
// tick 176287
Value w21361(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111658 = c[0]; 
return ({ const Value t279054[] = {Value(0.56), Value(0.0), Value(function(w21362, "", 3, {}, 2)), made(SHAPE(2880), {listed({Value(244.0), Value(236.0), Value(218.0)}), listed({listed({Value(0.5), TX(736), Value((-6.0)), Value(0.5)})}), Value(function(w21364, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t279054, uint32_t(4)); });
}
// live 176387
Value w21386(const Call& c) { Globals& G = *now_; (void)c;     Value p_111722 = c[0]; Value t_111723 = c[1]; Value q3_111724 = c[2]; 
Value s2_111725 = ({ const Value t279201 = ({ Value t279198; t279198 = ({ const Value t279200 = ({ const Value t279199 = get(q3_111724, NM(317), SITE(183938)); if (t279199.none()) goto L279197; get(t279199, NM(77), SITE(183939)); }); if (t279200.none()) goto L279197; get(t279200, NM(2039), SITE(183940)); }); L279197: t279198; }); truthy(t279201) ? t279201 : Value(object()); }); double all6_111726 = (truthy(({ const Value t279202 = get(s2_111725, NM(75), SITE(183941)); !truthy(t279202) ? t279202 : Value(!equal(get(s2_111725, NM(75), SITE(183942)), TX(3010))); })) ? 402.34 : 400.0); Value u_111727 = ({ const Value t279203[] = {q3_111724, t_111723, Value(0.1), Value(3.6)}; call(G.since_5829, undefined, t279203, uint32_t(4)); }); double v_111728 = (all6_111726 - ((1.0 - num(u_111727)) * 9.6)); double y_111729 = (num(get(q3_111724, NM(215), SITE(183943))) / 2.0);
(void)({ const Value t279204 = p_111722; ({ const Value t279205[] = {Value(0.36), Value((y_111729 - 0.3)), Value(0.24), Value(0.0), TX(18003), Value(0.028)}; invoke(t279204, NM(137), SITE(183944), t279205, uint32_t(6)); }); });
(void)({ const Value t279206 = p_111722; ({ const Value t279207[] = {Value(0.36), Value((y_111729 - 0.3)), Value(0.24), Value(0.0), TX(18247), Value(0.003)}; invoke(t279206, NM(137), SITE(183945), t279207, uint32_t(6)); }); });
{ double i_111732 = 0.0;
for (; (i_111732 < 6.0); (i_111732 = (i_111732 + 1.0))) {
{
double a3_111733 = (((-v_111728) * 4.0) + ((i_111732 * M_PI) / 3.0));
(void)({ const Value t279209 = p_111722; ({ const Value t279210[] = {listed({listed({Value(0.36), Value((y_111729 - 0.3))}), listed({Value((0.36 + (0.225 * num(({ const Value t279211[] = {Value(a3_111733)}; call(G.cos10_5785, undefined, t279211, uint32_t(1)); }))))), Value(((y_111729 - 0.3) + (0.225 * num(({ const Value t279212[] = {Value(a3_111733)}; call(G.sin11_5784, undefined, t279212, uint32_t(1)); })))))})}), TX(4205), Value(0.008)}; invoke(t279209, NM(198), SITE(183946), t279210, uint32_t(3)); }); });
}
} }
(void)({ const Value t279213 = p_111722; ({ const Value t279214[] = {listed({listed({Value(0.36), Value((y_111729 - 0.3))}), listed({Value(0.4), Value((y_111729 + 0.5))})}), TX(1687), Value(0.03)}; invoke(t279213, NM(270), SITE(183947), t279214, uint32_t(3)); }); });
(void)({ const Value t279215 = p_111722; ({ const Value t279216[] = {Value(0.2), Value((y_111729 - 0.035)), Value(0.34), Value(0.13), TX(4521), G.INK22_5781, Value(0.016), Value(0.003)}; invoke(t279215, NM(152), SITE(183948), t279216, uint32_t(8)); }); });
Value T5_111730 = ({ const Value t279219 = ({ const Value t279217 = Value(v_111728); ({ const Value t279218[] = {Value(2.0)}; invoke(t279217, NM(189), SITE(183949), t279218, uint32_t(1)); }); }); ({ const Value t279220[] = {Value(6.0), TX(10)}; invoke(t279219, NM(1015), SITE(183950), t279220, uint32_t(2)); }); });
double a2_111731 = 0.222;
for (Walk t279221(T5_111730); t279221.next();) { Value c2_111734 = t279221.now();
{
if (equal(c2_111734, TX(2846))) {
{
(void)({ const Value t279222 = p_111722; ({ const Value t279223[] = {Value((a2_111731 + 0.004)), Value((y_111729 - 0.004)), Value(0.005), TX(17788), Value(0.0)}; invoke(t279222, NM(137), SITE(183951), t279223, uint32_t(5)); }); });
(void)(a2_111731 = (a2_111731 + 0.014));
continue;
}
}
(void)({ const Value t279224 = p_111722; ({ const Value t279225[] = {Value(a2_111731), Value((y_111729 - 0.015)), Value(0.05), Value(0.09), ({ const Value t279226 = p_111722; ({ const Value t279227[] = {Value(0.0), Value((y_111729 - 0.015)), Value(0.0), Value((y_111729 + 0.075)), listed({Value(0.0), TX(16396)}), listed({Value(0.5), TX(16511)}), listed({Value(1.0), TX(16396)})}; invoke(t279226, NM(251), SITE(183952), t279227, uint32_t(7)); }); }), G.INK22_5781, Value(0.003), Value(0.002)}; invoke(t279224, NM(152), SITE(183953), t279225, uint32_t(8)); }); });
(void)({ const Value t279228 = p_111722; ({ const Value t279229[] = {c2_111734, Value((a2_111731 + 0.025)), Value((y_111729 + 0.004)), Value(0.076), ((a2_111731 > 0.4) ? TX(17848) : TX(5385))}; invoke(t279228, NM(147), SITE(183954), t279229, uint32_t(5)); }); });
(void)(a2_111731 = (a2_111731 + 0.055));
}
}
(void)f6273(p_111722, TX(4721), Value(0.64), Value((y_111729 + 0.19)), Value(0.3), 0.95, ({ Obj* t279230 = object(2); copyInto(t279230, get(G.CUFF_5833, NM(4095), SITE(183955))); t279230->put(NM(139), Value((-1.0))); Value{t279230}; }));
return undefined;
}
// function 176777
Value w21447(const Call& c) { (void)c;     Value p2_111910 = c[0]; 
return ({ const Value t279794 = get(p2_111910, NM(18), SITE(184463)); ({ const Value t279795[] = {TX(4994)}; invoke(t279794, NM(2423), SITE(184464), t279795, uint32_t(1)); }); });
}
// pits 177449
Value w21585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112163 = c[0]; 
Value e_112164 = get(get(self, NM(77), SITE(185723)), NM(2090), SITE(185724)); Value out10_112165 = listed({({ const Value t280945 = self; invoke(t280945, NM(2128), SITE(185725), nullptr, uint32_t(0)); })}); Value main_112166 = ({ const Value t280950 = ({ const Value t280948 = ({ const Value t280946 = get(v_112163, NM(2011), SITE(185726)); ({ const Value t280947[] = {Value(function(w21586, "", 1, {}, 2))}; invoke(t280946, NM(52), SITE(185727), t280947, uint32_t(1)); }); }); ({ const Value t280949[] = {Value(function(w21587, "", 1, {}, 2))}; invoke(t280948, NM(490), SITE(185728), t280949, uint32_t(1)); }); }); ({ const Value t280951[] = {Value(function(w21588, "", 1, {}, 2))}; invoke(t280950, NM(370), SITE(185729), t280951, uint32_t(1)); }); });
if (truthy(get(v_112163, NM(37), SITE(185730)))) {
(void)({ const Value t280952 = out10_112165; ({ const Value t280953[] = {glue({TX(18410), ({ const Value t280954[] = {get(v_112163, NM(37), SITE(185731))}; call(G.h3_5857, undefined, t280954, uint32_t(1)); }), TX(2695)})}; invoke(t280952, NM(2), SITE(185732), t280953, uint32_t(1)); }); });
}
Value say6_112167 = (truthy(({ const Value t280957 = ({ const Value t280955 = listed({TX(3377), TX(3386), TX(3387)}); ({ const Value t280956[] = {get(e_112164, NM(1799), SITE(185735))}; invoke(t280955, NM(292), SITE(185736), t280956, uint32_t(1)); }); }); truthy(t280957) ? t280957 : get(e_112164, NM(2169), SITE(185737)); })) ? get(e_112164, NM(2169), SITE(185733)) : get(e_112164, NM(2168), SITE(185734)));
if (truthy(({ const Value t280958 = say6_112167; !truthy(t280958) ? t280958 : get(e_112164, NM(2155), SITE(185738)); }))) {
{
(void)({ const Value t280959 = out10_112165; ({ const Value t280960[] = {({ const Value t280961 = self; ({ const Value t280962[] = {get(e_112164, NM(2155), SITE(185739)), say6_112167}; invoke(t280961, NM(222), SITE(185740), t280962, uint32_t(2)); }); })}; invoke(t280959, NM(2), SITE(185741), t280960, uint32_t(1)); }); });
(void)({ Value t280964; t280964 = ({ const Value t280965 = get(get(self, NM(3587), SITE(185742)), NM(2212), SITE(185743)); if (t280965.none()) goto L280963; ({ const Value t280966[] = {TX(6818), get(e_112164, NM(2155), SITE(185744)), say6_112167}; invoke(t280965, NM(1142), SITE(185745), t280966, uint32_t(3)); }); }); L280963: t280964; });
}
}
(void)({ const Value t280967 = out10_112165; ({ const Value t280968[] = {({ const Value t280969 = self; ({ const Value t280970[] = {({ const Value t280971 = get(v_112163, NM(1889), SITE(185746)); ({ const Value t280972[] = {Value(function(w21589, "", 1, {}, 2))}; invoke(t280971, NM(52), SITE(185747), t280972, uint32_t(1)); }); })}; invoke(t280969, NM(1889), SITE(185748), t280970, uint32_t(1)); }); })}; invoke(t280967, NM(2), SITE(185749), t280968, uint32_t(1)); }); });
if (truthy(({ const Value t280973 = listed({TX(3377), TX(3386), TX(3387)}); ({ const Value t280974[] = {get(e_112164, NM(1799), SITE(185750))}; invoke(t280973, NM(292), SITE(185751), t280974, uint32_t(1)); }); }))) {
{
Value l_112174 = get(element(get(v_112163, NM(2011), SITE(185752)), 0.0), NM(2008), SITE(185753)); Value m3_112175 = ({ const Value t280977 = ({ const Value t280975 = l_112174; ({ const Value t280976[] = {Value(function(w21590, "", 1, {}, 2))}; invoke(t280975, NM(370), SITE(185754), t280976, uint32_t(1)); }); }); truthy(t280977) ? t280977 : element(l_112174, 0.0); }); Value o_112176 = ({ const Value t280978 = l_112174; ({ const Value t280979[] = {Value(function(w21591, "", 1, {m3_112175}, 2))}; invoke(t280978, NM(52), SITE(185755), t280979, uint32_t(1)); }); });
return made(SHAPE(2937), {get(v_112163, NM(1994), SITE(185756)), get(e_112164, NM(64), SITE(185757)), ({ const Value t280980 = out10_112165; ({ const Value t280981[] = {TX(2)}; invoke(t280980, NM(17), SITE(185758), t280981, uint32_t(1)); }); }), ({ Value t280990 = ({ const Value t280984 = ({ const Value t280982 = o_112176; ({ const Value t280983[] = {Value(function(w21592, "", 1, {self}, 2))}; invoke(t280982, NM(16), SITE(185759), t280983, uint32_t(1)); }); }); ({ const Value t280985[] = {TX(2)}; invoke(t280984, NM(17), SITE(185760), t280985, uint32_t(1)); }); }); add(t280990, ({ const Value t280986 = self; ({ const Value t280987[] = {m3_112175, ((equal(element(get(m3_112175, NM(949), SITE(185762)), 0.0), TX(3379)) && !truthy(({ const Value t280988 = regex(TX(1), ""); ({ const Value t280989[] = {get(m3_112175, NM(495), SITE(185763))}; invoke(t280988, NM(225), SITE(185764), t280989, uint32_t(1)); }); }))) ? TX(2) : get(m3_112175, NM(495), SITE(185761)))}; invoke(t280986, NM(2017), SITE(185765), t280987, uint32_t(2)); }); })); })});
}
}
Value foot8_112168 = TX(2);
Value home2_112169 = ({ const Value t280993 = ({ const Value t280991 = get(v_112163, NM(2011), SITE(185766)); ({ const Value t280992[] = {Value(function(w21593, "", 1, {}, 2))}; invoke(t280991, NM(490), SITE(185767), t280992, uint32_t(1)); }); }); ({ const Value t280994[] = {Value(function(w21594, "", 1, {}, 2))}; invoke(t280993, NM(370), SITE(185768), t280994, uint32_t(1)); }); });
for (Walk t280995(get(v_112163, NM(2011), SITE(185769))); t280995.next();) { Value g_112182 = t280995.now();
{
if (truthy(get(g_112182, NM(2109), SITE(185770)))) {
{
(void)({ const Value t280997 = self; Value t280996 = get(t280997, NM(2109), SITE(185771)); if (t280996.none()) { t280996 = ({ const Value t281001 = get(({ const Value t281000 = ({ const Value t280998 = get(g_112182, NM(2008), SITE(185773)); ({ const Value t280999[] = {Value(function(w21595, "", 1, {}, 2))}; invoke(t280998, NM(370), SITE(185774), t280999, uint32_t(1)); }); }); truthy(t281000) ? t281000 : Value(object()); }), NM(2109), SITE(185775)); !t281001.none() ? t281001 : get(get(g_112182, NM(2109), SITE(185776)), NM(515), SITE(185777)); }); set(t280997, NM(2109), t280996, SITE(185772)); } t280996; });
Value q2_112184 = get(self, NM(2109), SITE(185778)); Value near13_112185 = ({ const Value t281002 = get(g_112182, NM(2008), SITE(185779)); ({ const Value t281003[] = {Value(function(w21596, "", 2, {q2_112184}, 2))}; invoke(t281002, NM(459), SITE(185780), t281003, uint32_t(1)); }); });
(void)({ const Value t281004 = out10_112165; ({ const Value t281005[] = {glue({TX(18426), get(g_112182, NM(126), SITE(185781)), TX(18391), ({ const Value t281006[] = {get(g_112182, NM(37), SITE(185782))}; call(G.h3_5857, undefined, t281006, uint32_t(1)); }), TX(18427), ({ const Value t281007 = q2_112184; ({ const Value t281008[] = {Value(2.0)}; invoke(t281007, NM(189), SITE(185783), t281008, uint32_t(1)); }); }), TX(18428), ({ const Value t281011 = ({ const Value t281009 = get(g_112182, NM(2008), SITE(185784)); ({ const Value t281010[] = {Value(function(w21597, "", 1, {q2_112184}, 2))}; invoke(t281009, NM(16), SITE(185785), t281010, uint32_t(1)); }); }); ({ const Value t281012[] = {TX(2)}; invoke(t281011, NM(17), SITE(185786), t281012, uint32_t(1)); }); }), TX(18429), ({ const Value t281013[] = {get(near13_112185, NM(495), SITE(185787))}; call(G.h3_5857, undefined, t281013, uint32_t(1)); }), TX(18430)})}; invoke(t281004, NM(2), SITE(185788), t281005, uint32_t(1)); }); });
(void)(foot8_112168 = glue({TX(18431), (truthy(main_112166) ? TX(18432) : TX(4831)), TX(18433), ({ const Value t281014 = q2_112184; ({ const Value t281015[] = {Value(2.0)}; invoke(t281014, NM(189), SITE(185789), t281015, uint32_t(1)); }); }), TX(15730), get(g_112182, NM(126), SITE(185790)), TX(14033), (truthy(main_112166) ? ({ const Value t281016 = self; ({ const Value t281017[] = {main_112166, TX(18434)}; invoke(t281016, NM(2017), SITE(185791), t281017, uint32_t(2)); }); }) : TX(2))}));
continue;
}
}
if (!looseEqual(get(g_112182, NM(135), SITE(185792)), null)) {
{
(void)({ const Value t281018 = out10_112165; ({ const Value t281019[] = {glue({TX(18435), ({ const Value t281020[] = {g_112182}; call(G.pic2_5850, undefined, t281020, uint32_t(1)); }), TX(18436), ({ const Value t281021[] = {get(g_112182, NM(1994), SITE(185793))}; call(G.h3_5857, undefined, t281021, uint32_t(1)); }), TX(18391), ({ const Value t281022[] = {get(g_112182, NM(37), SITE(185794))}; call(G.h3_5857, undefined, t281022, uint32_t(1)); }), TX(18430)})}; invoke(t281018, NM(2), SITE(185795), t281019, uint32_t(1)); }); });
continue;
}
}
Value l_112183 = ({ const Value t281023 = get(g_112182, NM(2008), SITE(185796)); ({ const Value t281024[] = {Value(function(w21598, "", 1, {main_112166, home2_112169}, 2))}; invoke(t281023, NM(52), SITE(185797), t281024, uint32_t(1)); }); });
if (truthy(get(g_112182, NM(2172), SITE(185798)))) {
{
(void)({ const Value t281025 = out10_112165; ({ const Value t281026[] = {({ const Value t281027 = self; ({ const Value t281028[] = {TX(2777), TX(18437), TX(2), TX(2), Value(function(w21599, "", 0, {l_112183, self}, 2))}; invoke(t281027, NM(4115), SITE(185799), t281028, uint32_t(5)); }); })}; invoke(t281025, NM(2), SITE(185800), t281026, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t281034 = get(g_112182, NM(1994), SITE(185801)); !truthy(t281034) ? t281034 : ({ const Value t281033 = lengthOf(l_112183, SITE(185802)); truthy(t281033) ? t281033 : ({ const Value t281032 = ({ const Value t281031 = get(g_112182, NM(37), SITE(185803)); !truthy(t281031) ? t281031 : ({ const Value t281029 = get(g_112182, NM(2008), SITE(185804)); ({ const Value t281030[] = {main_112166}; invoke(t281029, NM(292), SITE(185805), t281030, uint32_t(1)); }); }); }); !truthy(t281032) ? t281032 : Value(less(lengthOf(get(v_112163, NM(2011), SITE(185806)), SITE(185807)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t281035 = out10_112165; ({ const Value t281036[] = {({ const Value t281037 = self; ({ const Value t281038[] = {g_112182, l_112183}; invoke(t281037, NM(107), SITE(185808), t281038, uint32_t(2)); }); })}; invoke(t281035, NM(2), SITE(185809), t281036, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t281039 = !truthy(foot8_112168); !t281039 ? Value(t281039) : main_112166; }))) {
(void)(foot8_112168 = ({ const Value t281040 = self; ({ const Value t281041[] = {main_112166}; invoke(t281040, NM(2017), SITE(185810), t281041, uint32_t(1)); }); }));
}
return made(SHAPE(2937), {get(v_112163, NM(1994), SITE(185811)), ({ const Value t281042[] = {get(self, NM(77), SITE(185812))}; call(G.dayOf3_5162, undefined, t281042, uint32_t(1)); }), ({ Value t281047 = ({ const Value t281043 = out10_112165; ({ const Value t281044[] = {TX(2)}; invoke(t281043, NM(17), SITE(185813), t281044, uint32_t(1)); }); }); add(t281047, (truthy(home2_112169) ? glue({TX(18380), ({ const Value t281045 = self; ({ const Value t281046[] = {home2_112169}; invoke(t281045, NM(1404), SITE(185814), t281046, uint32_t(1)); }); }), TX(2740)}) : TX(2))); }), foot8_112168});
}
// function 177557
Value w21643(const Call& c) { Globals& G = *now_; (void)c;     Value r_112294 = c[0]; 
return glue({TX(18538), (truthy(element(r_112294, 3.0)) ? TX(674) : TX(2)), TX(18552), element(r_112294, 0.0), TX(2747), ({ const Value t281317[] = {element(r_112294, 1.0)}; call(G.h3_5857, undefined, t281317, uint32_t(1)); }), TX(2747), element(r_112294, 2.0), TX(2748)});
}
// function 177568
Value w21649(const Call& c) { (void)c;     Value g_112315 = c[0]; 
return Value((!equal(lengthOf(get(g_112315, NM(2008), SITE(186174)), SITE(186175)), Value(1.0)) || !equal(({ Value t281389; t281389 = ({ const Value t281390 = get(element(get(g_112315, NM(2008), SITE(186176)), 0.0), NM(949), SITE(186177)); if (t281390.none()) goto L281388; element(t281390, 0.0); }); L281388: t281389; }), TX(2910))));
}
// function 177595
Value w21661(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_112331 = c.fn->held_()[0];  Value c2_112334 = c[0]; 
bool sure3_112335 = ({ Value t281525 = get(self, NM(316), SITE(186307)); equal(t281525, ({ const Value t281523 = global(NM(2645), SITE(186308)); ({ const Value t281524[] = {get(c2_112334, NM(949), SITE(186309))}; invoke(t281523, NM(2646), SITE(186310), t281524, uint32_t(1)); }); })); });
return glue({TX(18414), Value((num(({ const Value t281526 = get(self, NM(74), SITE(186311)); ({ const Value t281527[] = {c2_112334}; invoke(t281526, NM(2), SITE(186312), t281527, uint32_t(1)); }); })) - 1.0)), TX(4881), (sure3_112335 ? TX(14673) : TX(2)), TX(220), (equal(get(c2_112334, NM(879), SITE(186313)), TX(15646)) ? TX(4994) : TX(2)), TX(14040), (truthy(get(c2_112334, NM(879), SITE(186314))) ? TX(14041) : TX(2)), TX(14047), ({ const Value t281528[] = {made(SHAPE(1081), {get(g_112331, NM(3974), SITE(186315)), get(c2_112334, NM(1049), SITE(186316))})}; call(G.pic2_5850, undefined, t281528, uint32_t(1)); }), TX(13972), (sure3_112335 ? TX(18588) : ({ const Value t281529[] = {get(c2_112334, NM(2009), SITE(186317))}; call(G.h3_5857, undefined, t281529, uint32_t(1)); })), TX(17237), (truthy(get(c2_112334, NM(879), SITE(186319))) ? ({ const Value t281530[] = {get(c2_112334, NM(879), SITE(186318))}; call(G.h3_5857, undefined, t281530, uint32_t(1)); }) : ({ const Value t281531[] = {c2_112334}; call(G.sum4_5860, undefined, t281531, uint32_t(1)); })), TX(18407)});
}
// function 177945
Value w21709(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t281760 = G.fresh3_5916; invoke(t281760, NM(2457), SITE(186541), nullptr, uint32_t(0)); });
}
// function 178603
Value w21759(const Call& c) { Globals& G = *now_; (void)c;     Value e_112494 = c[0]; 
if (G.passing_5958) {
return undefined;
}
(void)(G.given2_5965 = null);
(void)({ const Value t282209 = G.eaten_5961; ({ const Value t282210[] = {get(e_112494, NM(2406), SITE(186935))}; invoke(t282209, NM(516), SITE(186936), t282210, uint32_t(1)); }); });
if (truthy(({ const Value t282214 = call(G.ended_5939, undefined, nullptr, uint32_t(0)); truthy(t282214) ? t282214 : Value((({ Value t282211 = get(e_112494, NM(3609), SITE(186937)); !equal(t282211, G.body2_5871); }) && !truthy(({ const Value t282212 = get(e_112494, NM(3609), SITE(186938)); ({ const Value t282213[] = {TX(4923)}; invoke(t282212, NM(3610), SITE(186939), t282213, uint32_t(1)); }); })))); }))) {
return undefined;
}
Value b_112495 = ({ const Value t282215 = get(e_112494, NM(3609), SITE(186940)); ({ const Value t282216[] = {TX(18665)}; invoke(t282215, NM(3610), SITE(186941), t282216, uint32_t(1)); }); });
if (truthy((truthy(b_112495) ? ({ const Value t282222 = get(b_112495, NM(2437), SITE(186942)); truthy(t282222) ? t282222 : ({ const Value t282221 = ({ const bool t282219 = equal(get(b_112495, NM(49), SITE(186943)), TX(696)); !t282219 ? Value(t282219) : ({ const Value t282217 = get(b_112495, NM(18), SITE(186944)); ({ const Value t282218[] = {TX(4871)}; invoke(t282217, NM(2393), SITE(186945), t282218, uint32_t(1)); }); }); }); !truthy(t282221) ? t282221 : Value((std::fabs(num(({ const Value t282220 = get(get(G.host3_5878, NM(966), SITE(186946)), NM(1883), SITE(186947)); truthy(t282220) ? t282220 : Value(0.0); }))) < 4.0)); }); }) : ({ const Value t282223 = get(e_112494, NM(3609), SITE(186948)); ({ const Value t282224[] = {TX(18666)}; invoke(t282223, NM(3610), SITE(186949), t282224, uint32_t(1)); }); })))) {
return undefined;
}
Value to_112496 = f6325(e_112494);
if (!truthy(to_112496)) {
return undefined;
}
(void)({ const Value t282225 = e_112494; invoke(t282225, NM(2405), SITE(186950), nullptr, uint32_t(0)); });
(void)({ const Value t282226 = e_112494; invoke(t282226, NM(3633), SITE(186951), nullptr, uint32_t(0)); });
if (!truthy(b_112495)) {
{
(void)({ const Value t282227 = G.eaten_5961; ({ const Value t282228[] = {get(e_112494, NM(2406), SITE(186952))}; invoke(t282227, NM(247), SITE(186953), t282228, uint32_t(1)); }); });
return ({ const Value t282229[] = {to_112496, e_112494}; call(G.handTo_5959, undefined, t282229, uint32_t(2)); });
}
}
(void)call(G.stays_5969, undefined, nullptr, uint32_t(0));
(void)(G.maybe_5962 = made(SHAPE(2952), {b_112495, to_112496, e_112494, ({ const Value t282230[] = {e_112494}; call(G.fingerTime_46, undefined, t282230, uint32_t(1)); }), ({ const Value t282231[] = {Value(function(w21760, "", 0, {}, 2)), Value(G.HELD2_5960)}; call(global(NM(1060), SITE(186954)), undefined, t282231, uint32_t(2)); })}));
(void)({ const Value t282232 = get(b_112495, NM(18), SITE(186955)); ({ const Value t282233[] = {TX(3003)}; invoke(t282232, NM(247), SITE(186956), t282233, uint32_t(1)); }); });
return undefined;
}
// function 178871
Value w21792(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112527 = c[0]; 
(void)(G.panels_6014 = get(m3_112527, NM(4127), SITE(187166)));
return undefined;
}
// function 179084
Value w21837(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t282606 = G.tour_6143; ({ const Value t282607[] = {TX(1813), Value(({ Value t282608 = add(get(get(G.tour_6143, NM(194), SITE(187334)), NM(78), SITE(187335)), Value(1.0)); Jmod(num(t282608), num(lengthOf(G.LANDS6_4824, SITE(187336)))); }))}; invoke(t282606, NM(466), SITE(187337), t282607, uint32_t(2)); }); });
(void)({ const Value t282609 = G.tour_6143; invoke(t282609, NM(388), SITE(187338), nullptr, uint32_t(0)); });
(void)call(G.homeland_6060, undefined, nullptr, uint32_t(0));
(void)({ const Value t282610[] = {({ Value t282613 = add(({ Value t282611 = G.LANDS6_4824; element(t282611, get(get(G.tour_6143, NM(194), SITE(187339)), NM(78), SITE(187340))); }), TX(2807)); add(t282613, ({ Value t282612 = G.LINES6_4825; element(t282612, get(get(G.tour_6143, NM(194), SITE(187341)), NM(78), SITE(187342))); })); }), TX(2), Value(4000.0)}; call(G.say4_7355, undefined, t282610, uint32_t(3)); });
if (equal(G.sheet9_6094, TX(2832))) {
(void)f6341(TX(2832), Value(true));
}
return undefined;
}
// ears3 179133
Value w21854(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(18681), (truthy(({ const Value t282638 = G.BIKE_5983; ({ const Value t282639[] = {get(G.S36_5897, NM(135), SITE(187360))}; invoke(t282638, NM(292), SITE(187361), t282639, uint32_t(1)); }); })) ? TX(2705) : TX(18682)), (truthy(({ Value t282641; t282641 = ({ const Value t282643 = ({ Value t282642 = G.ART_1497; element(t282642, get(G.S36_5897, NM(135), SITE(187362))); }); if (t282643.none()) goto L282640; get(t282643, NM(388), SITE(187363)); }); L282640: t282641; })) ? TX(18683) : TX(18684))});
}
// function 179788
Value w21994(const Call& c) { (void)c;   const Value v_112732 = c.fn->held_()[0];  Value x_112749 = c[0]; 
return Value(!equal(x_112749, v_112732));
}
// function 180217
Value w22100(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycMic_6082, undefined, nullptr, uint32_t(0));
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)f67, "trains.js:18 metroAt"},
{(const void*)f150, "germanykit.js:28 at15"},
{(const void*)f181, "waterface.js:27 hold"},
{(const void*)w212, "germanyview.js:122 function"},
{(const void*)f228, "germanydom.js:38 modern"},
{(const void*)f270, "window.js:11 man4"},
{(const void*)w340, "road.js:129 function"},
{(const void*)w364, "road.js:158 function"},
{(const void*)f398, "road.js:43 room8"},
{(const void*)w802, "stationroom.js:81 function"},
{(const void*)w819, "stationroom.js:106 function"},
{(const void*)f839, "roadstop.js:14 shopBack"}, {(const void*)w839, "roadstop.js:14 shopBack"},
{(const void*)w849, "roadstop.js:29 function"},
{(const void*)g958, "stationlocal.js:60 function"}, {(const void*)w958, "stationlocal.js:60 function"},
{(const void*)g1040, "stationlocal.js:113 function"}, {(const void*)w1040, "stationlocal.js:113 function"},
{(const void*)g1125, "stationlocal.js:163 function"}, {(const void*)w1125, "stationlocal.js:163 function"},
{(const void*)g1174, "stationwild.js:26 function"}, {(const void*)w1174, "stationwild.js:26 function"},
{(const void*)g1245, "stationwild.js:56 function"}, {(const void*)w1245, "stationwild.js:56 function"},
{(const void*)g1330, "stationrest.js:62 function"}, {(const void*)w1330, "stationrest.js:62 function"},
{(const void*)g1348, "stationrest.js:69 function"}, {(const void*)w1348, "stationrest.js:69 function"},
{(const void*)w1361, "stationrest.js:74 function"},
{(const void*)f1369, "stationmoonrest.js:13 O2"},
{(const void*)g1473, "stationmoon.js:27 function"}, {(const void*)w1473, "stationmoon.js:27 function"},
{(const void*)w1504, "stationmoon.js:35 function"},
{(const void*)f1548, "africabeasts.js:98 trunk3"},
{(const void*)w1581, "carforms.js:384 function"},
{(const void*)f1604, "carvents.js:44 vent2"},
{(const void*)w1613, "carpipes.js:25 function"},
{(const void*)f1709, "carart.js:1390 c2"},
{(const void*)f1712, "carart.js:1397 shine5"},
{(const void*)f1732, "carart.js:1439 lorry"},
{(const void*)w1745, "carart.js:1478 function"},
{(const void*)w1858, "roadcut.js:30 function"},
{(const void*)w1905, "roadpaint.js:30 function"},
{(const void*)w1977, "roadpaint.js:86 function"},
{(const void*)w1993, "roadpaint.js:111 function"},
{(const void*)w2017, "light.js:140 function"},
{(const void*)f2028, "lightview.js:30 glint"},
{(const void*)f2056, "roadview.js:360 H6"},
{(const void*)w2142, "roadview.js:493 function"},
{(const void*)w2216, "roadview.js:616 function"},
{(const void*)w2324, "roadview.js:198 function"},
{(const void*)f2369, "roadview.js:295 slipNear"},
{(const void*)w2412, "roadview.js:648 function"},
{(const void*)w2455, "roadview.js:882 function"},
{(const void*)f2652, "nevadacanyon.js:34 wall5"},
{(const void*)w2668, "nevadacity.js:132 function"},
{(const void*)w2669, "nevadacity.js:132 function"},
{(const void*)f2712, "africalittles.js:6 graze"},
{(const void*)f2831, "asiaview.js:126 flush2"},
{(const void*)f2994, "floridaview.js:71 thicket2"},
{(const void*)f3061, "floridaplaces.js:71 flush2"},
{(const void*)f3380, "moonlockview.js:86 section"},
{(const void*)f3431, "dreamview.js:30 at15"},
{(const void*)w3454, "dreamview.js:90 function"},
{(const void*)f3525, "japantokyo.js:44 planned"},
{(const void*)w3581, "japantokyo.js:142 function"},
{(const void*)f3622, "japantokyo.js:206 ok2"},
{(const void*)w3816, "gorge.js:56 function"},
{(const void*)w3915, "earth.js:73 function"},
{(const void*)w3938, "earth.js:82 function"},
{(const void*)f3941, "earth.js:85 shore5"},
{(const void*)f4060, "borewall.js:68 pt"},
{(const void*)w4213, "form3.js:69 function"},
{(const void*)w4280, "form3.js:122 function"},
{(const void*)f4350, "houses.js:26 afar"},
{(const void*)f4380, "houses.js:54 one9"},
{(const void*)f4482, "meet.js:102 steam2"}, {(const void*)w4482, "meet.js:102 steam2"},
{(const void*)f4516, "lines.js:26 s2"},
{(const void*)w4548, "cliffs.js:9 function"},
{(const void*)f4560, "wetland.js:24 clump"},
{(const void*)f4565, "wetland.js:10 has9"},
{(const void*)f4613, "skin.js:26 l"},
{(const void*)w4636, "solid.js:10 function"},
{(const void*)w4661, "solid.js:26 shape9"},
{(const void*)w4768, "solid.js:97 function"},
{(const void*)f4934, "marks.js:10 rubber"},
{(const void*)w4947, "rear.js:27 function"},
{(const void*)w5000, "crash.js:130 function"},
{(const void*)f5076, "stage.js:18 print"},
{(const void*)f5080, "jpg.js:6 tree4"},
{(const void*)w5113, "builder.js:102 function"},
{(const void*)w5116, "builder.js:105 function"},
{(const void*)f5144, "builder.js:15 other2"},
{(const void*)f5146, "builder.js:15 dream2"},
{(const void*)w5200, "builder.js:99 function"},
{(const void*)w5203, "builder.js:135 function"},
{(const void*)w5221, "story.js:568 function"},
{(const void*)f5269, "career.js:256 on13"},
{(const void*)w5292, "career.js:359 function"},
{(const void*)w5323, "career.js:422 function"},
{(const void*)f5341, "career.js:471 tell"},
{(const void*)f5435, "career.js:871 seasonEnd"},
{(const void*)f5513, "shopyard.js:7 dim15"}, {(const void*)w5513, "shopyard.js:7 dim15"},
{(const void*)w5553, "shoprudy.js:39 function"},
{(const void*)w5586, "shopmarta.js:13 function"},
{(const void*)w5666, "shopollie.js:69 function"},
{(const void*)w5674, "shopollie.js:72 function"},
{(const void*)w5732, "shopdrive.js:37 function"},
{(const void*)f5760, "shophome.js:13 plan8"}, {(const void*)w5760, "shophome.js:13 plan8"},
{(const void*)w5766, "shophome.js:48 function"},
{(const void*)w5797, "shophome.js:64 function"},
{(const void*)w5815, "shophome.js:69 function"},
{(const void*)f5985, "shopshed.js:275 ditched"}, {(const void*)w5985, "shopshed.js:275 ditched"},
{(const void*)f6044, "shopacts.js:20 on52"},
{(const void*)f6084, "shopacts.js:71 drop2"},
{(const void*)f6110, "shopacts.js:109 rollbar"}, {(const void*)w6110, "shopacts.js:109 rollbar"},
{(const void*)w6187, "shopdeal.js:91 function"},
{(const void*)f6288, "main.js:19 byPlace"},
{(const void*)f6371, "main.js:630 frame4"}, {(const void*)w6371, "main.js:630 frame4"},
{(const void*)w6373, "main.js:639 send"},
{(const void*)f6525, "draw.js:251 k"}, {(const void*)w6525, "draw.js:251 k"},
{(const void*)w6563, "dials2.js:32 max"},
{(const void*)f6760, "dials.js:68 has9"},
{(const void*)w6784, "dials.js:96 weave"},
{(const void*)w6909, "dials.js:360 live"},
{(const void*)w6931, "dials.js:390 q2"},
{(const void*)w6984, "dials.js:445 pos"},
{(const void*)w7129, "clocks.js:231 units"},
{(const void*)w7230, "ready.js:12 function"},
{(const void*)w7302, "motion.js:132 edges"},
{(const void*)w7438, "water.js:44 constructor"},
{(const void*)w7510, "germanyview.js:99 function"},
{(const void*)w7521, "germanchurches.js:7 cross"},
{(const void*)f7591, "germanydom.js:67 zu"},
{(const void*)w7627, "pumproofs.js:30 thick"},
{(const void*)w7657, "pumproofs.js:67 function"},
{(const void*)w7680, "germanystation.js:51 roof"},
{(const void*)w7729, "alpsview.js:41 refuge"},
{(const void*)w7753, "alpsview.js:72 function"},
{(const void*)w7756, "alpsview.js:73 function"},
{(const void*)w7838, "germanysights.js:33 function"},
{(const void*)w7894, "germanysights.js:139 function"},
{(const void*)f7930, "germanyland.js:30 dot3"},
{(const void*)w7996, "germanyland.js:178 function"},
{(const void*)w7999, "germanyregions.js:7 snowless"},
{(const void*)w8002, "germanyregions.js:7 dusk"},
{(const void*)w8064, "germanylittles.js:78 adcolumn"},
{(const void*)w8151, "roadcars.js:5 P3"},
{(const void*)w8253, "roadfast.js:67 function"},
{(const void*)w8343, "roadroom.js:33 asphalt"},
{(const void*)w8361, "roadroom.js:67 function"},
{(const void*)w8564, "figure.js:78 punch"},
{(const void*)w8657, "wildkin.js:25 function"},
{(const void*)w8679, "roadbeasts.js:34 ridge"},
{(const void*)w8709, "roadside.js:58 runs"},
{(const void*)w8736, "roadyard.js:12 inner"},
{(const void*)w8777, "stationroom.js:24 function"},
{(const void*)w8807, "stationkinds.js:24 pot"},
{(const void*)w8952, "stationlocal.js:38 function"},
{(const void*)w8974, "stationrest.js:37 truck"},
{(const void*)w9047, "stationplays.js:112 function"},
{(const void*)g9094, "stationlife.js:45 through"}, {(const void*)w9094, "stationlife.js:45 through"},
{(const void*)w9116, "stationlife.js:73 pick"},
{(const void*)w9122, "stationlife.js:88 enter"},
{(const void*)w9481, "carart.js:1322 mix5"},
{(const void*)w9531, "shopwrecks.js:1 ridge"},
{(const void*)w9537, "shopthings.js:1 FIRES"},
{(const void*)w9586, "shopthings.js:1 spanner"},
{(const void*)w9699, "roadage.js:159 ageOf"},
{(const void*)w9718, "cloudpaint.js:86 cu"},
{(const void*)w9728, "cloudpaint.js:125 len"},
{(const void*)w9744, "cloudpaint.js:163 cc"},
{(const void*)w10121, "shopwrecks.js:67 function"},
{(const void*)w10222, "light.js:151 street"},
{(const void*)w10246, "stills.js:32 fill"},
{(const void*)w10344, "alpssights.js:37 isola"},
{(const void*)w10407, "alpsvillage.js:18 ropeOf"},
{(const void*)w10541, "alpslittles.js:31 bathing"},
{(const void*)w10543, "alpslittles.js:36 wineyard"},
{(const void*)w10651, "nevadaview.js:60 trailerRibs"},
{(const void*)f10670, "nevadaview.js:177 wood4"},
{(const void*)w10834, "nevadaland.js:148 function"},
{(const void*)w10932, "nevadasights.js:42 stampmill"},
{(const void*)w10953, "nevadasights.js:66 volcano"},
{(const void*)w11059, "nevadalittles.js:21 table5"},
{(const void*)w11142, "nevadalittles.js:128 snowboarders"},
{(const void*)w11216, "nevadacity.js:51 function"},
{(const void*)f11228, "nevadacity.js:65 arc2"},
{(const void*)f11310, "africaplants.js:29 h4"},
{(const void*)w11352, "africahouses.js:58 roofbags"},
{(const void*)w11355, "africalittles.js:4 some"},
{(const void*)w11360, "africalittles.js:18 sackOf"},
{(const void*)w11386, "africalittles.js:41 function"},
{(const void*)w11413, "africalittles.js:60 bikeman"},
{(const void*)w11435, "africalittles.js:77 charcoal"},
{(const void*)w11454, "africalittles.js:97 devil"},
{(const void*)w11550, "africaview.js:160 function"},
{(const void*)w11568, "stalls.js:18 function"},
{(const void*)w11658, "asiaview.js:7 P26"},
{(const void*)w11662, "asiaview.js:10 pane3"},
{(const void*)w11672, "asiaview.js:18 glow3"},
{(const void*)w12132, "africa.js:114 species"},
{(const void*)w12186, "asiabazaar.js:34 function"},
{(const void*)w12267, "asia.js:99 species"},
{(const void*)w12343, "floridaview.js:167 cinema"},
{(const void*)w12354, "floridaview.js:178 function"},
{(const void*)f12466, "floridaview.js:353 r"}, {(const void*)w12466, "floridaview.js:353 r"},
{(const void*)w12496, "floridaplaces.js:40 springs"},
{(const void*)w12540, "floridaplaces.js:181 function"},
{(const void*)w12608, "floridaplaces.js:240 function"},
{(const void*)w12712, "florida.js:51 function"},
{(const void*)w12816, "moonstamp.js:54 slab"},
{(const void*)w13123, "moonstation.js:70 room"},
{(const void*)w13141, "dreamview.js:8 small8"},
{(const void*)w13170, "dreamview.js:111 function"},
{(const void*)w13181, "dreamview.js:124 bigdome"},
{(const void*)w13202, "dreamview.js:161 suitrack"},
{(const void*)w13212, "dreamview.js:196 B7"},
{(const void*)w13438, "japanplaces.js:55 flowerfield"},
{(const void*)w13459, "japanplaces.js:76 stagehall"},
{(const void*)w13547, "japanlittles.js:81 function"},
{(const void*)w13558, "japanlittles.js:91 deliveryman"},
{(const void*)w13663, "japan.js:18 function"},
{(const void*)w13676, "japan.js:47 species"},
{(const void*)w13704, "track.js:32 spot"},
{(const void*)w13782, "bridges.js:8 at9"},
{(const void*)w13790, "earth.js:15 bedOf"},
{(const void*)w13932, "sites.js:26 side"},
{(const void*)w13941, "sites.js:38 bulbs"},
{(const void*)w14080, "sites.js:256 function"},
{(const void*)w14087, "sites.js:306 function"},
{(const void*)w14134, "close.js:17 function"},
{(const void*)w14154, "close.js:41 function"},
{(const void*)w14256, "moon.js:112 function"},
{(const void*)w14274, "moon.js:128 function"},
{(const void*)w14336, "moon.js:158 function"},
{(const void*)f14365, "moon.js:166 P15"},
{(const void*)w14373, "moon.js:167 function"},
{(const void*)w14381, "moon.js:180 darkAt"},
{(const void*)w14472, "houses.js:8 function"},
{(const void*)f14689, "scene.js:164 pt"},
{(const void*)w14916, "sky.js:42 show"},
{(const void*)w14990, "traffic.js:12 pan2"},
{(const void*)w15053, "traffic.js:159 rungs"},
{(const void*)w15200, "traffic.js:421 nose"},
{(const void*)w15246, "traffic.js:493 function"},
{(const void*)w15365, "traffic.js:673 back"},
{(const void*)w15366, "traffic.js:673 nose"},
{(const void*)w15378, "eight.js:13 m"},
{(const void*)w15442, "eight.js:649 draw"},
{(const void*)w15470, "young.js:19 paint2"},
{(const void*)w15478, "young.js:28 stalks"},
{(const void*)w15553, "young.js:691 rear"},
{(const void*)w15565, "street.js:5 sec2"},
{(const void*)w15577, "street.js:49 slats2"},
{(const void*)w15764, "cars3.js:379 dash"},
{(const void*)w15806, "cars2.js:309 bonnet"},
{(const void*)w15959, "out.js:29 function"},
{(const void*)w16018, "mirror.js:7 warm13"},
{(const void*)w16093, "moonview.js:46 under"},
{(const void*)w16169, "marks.js:6 share7"},
{(const void*)w16212, "fall.js:32 begin"},
{(const void*)w16224, "rear.js:15 function"},
{(const void*)w16242, "view.js:4 gl2"},
{(const void*)w16351, "room.js:23 at"},
{(const void*)w16487, "cab.js:14 function"},
{(const void*)w16587, "scene.js:124 hand"},
{(const void*)w16621, "scene.js:167 step"},
{(const void*)w16626, "scene.js:201 fx"},
{(const void*)f16721, "scene.js:606 T5"}, {(const void*)w16721, "scene.js:606 T5"},
{(const void*)w16851, "strip.js:15 event"},
{(const void*)w16956, "garage.js:43 car"},
{(const void*)w16969, "garage.js:64 function"},
{(const void*)w17012, "crowd.js:57 awake"},
{(const void*)w17118, "surroundlife.js:15 function"},
{(const void*)w17213, "surroundlife.js:114 function"},
{(const void*)w17242, "surroundlife.js:145 function"},
{(const void*)w17272, "surroundlife.js:176 function"},
{(const void*)w17291, "surroundlife.js:197 function"},
{(const void*)w17466, "surround.js:163 function"},
{(const void*)w17486, "surround.js:185 sees"},
{(const void*)w17497, "surround.js:194 spl"},
{(const void*)w17522, "surround.js:235 function"},
{(const void*)f17622, "station.js:145 dim15"},
{(const void*)w17788, "announcer.js:104 function"},
{(const void*)w17910, "venue.js:54 lanes"},
{(const void*)f17925, "venue.js:76 PY"}, {(const void*)w17925, "venue.js:76 PY"},
{(const void*)w18073, "tour.js:51 watch"},
{(const void*)w18119, "tour.js:158 shine"},
{(const void*)w18264, "pad.js:32 function"},
{(const void*)w18325, "story.js:55 act"},
{(const void*)w18382, "story.js:160 ask"},
{(const void*)w18411, "story.js:221 then"},
{(const void*)w18507, "story.js:370 act"},
{(const void*)w18570, "story.js:489 function"},
{(const void*)w18583, "story.js:510 function"},
{(const void*)w18591, "story.js:518 function"},
{(const void*)w18625, "career.js:113 grown3"},
{(const void*)w18742, "career.js:406 function"},
{(const void*)w18796, "career.js:491 ok"},
{(const void*)w18807, "career.js:494 title"},
{(const void*)w18814, "career.js:496 title"},
{(const void*)w18816, "career.js:496 text"},
{(const void*)w18864, "career.js:553 testdrive"},
{(const void*)w18899, "career.js:577 swap"},
{(const void*)w19066, "career.js:999 function"},
{(const void*)w19094, "career.js:1007 function"},
{(const void*)w19323, "shopcar.js:39 inside"},
{(const void*)w19377, "shopway.js:28 function"},
{(const void*)w19398, "shopollie.js:1 key"},
{(const void*)w19431, "shopollie.js:23 lathe"},
{(const void*)w19477, "shopollie.js:103 function"},
{(const void*)w19562, "shopollie.js:185 at"},
{(const void*)w19675, "shophome.js:27 function"},
{(const void*)w19818, "shopshed.js:52 function"},
{(const void*)w19821, "shopshed.js:52 function"},
{(const void*)w19902, "shopshed.js:155 function"},
{(const void*)w19957, "shopacts.js:170 clutch"},
{(const void*)w19964, "shoplines.js:37 function"},
{(const void*)w20005, "shoplife.js:28 function"},
{(const void*)w20078, "shoplife.js:55 function"},
{(const void*)w20157, "shopsound.js:45 play"},
{(const void*)w20343, "shopdeal.js:47 function"},
{(const void*)w20391, "shopbig.js:57 ring5"},
{(const void*)w20632, "firstevening.js:176 function"},
{(const void*)w20695, "tin.js:84 line"},
{(const void*)w20711, "tin.js:104 function"},
{(const void*)w20713, "tin.js:107 tin"},
{(const void*)w20821, "weekcard.js:94 back"},
{(const void*)w20838, "weekcard.js:102 function"},
{(const void*)w20852, "weekcard.js:113 function"},
{(const void*)w21003, "storynear.js:102 moth"},
{(const void*)w21117, "storyart.js:103 back"},
{(const void*)w21141, "storyart.js:119 live"},
{(const void*)w21159, "storyart.js:124 railbroke"},
{(const void*)w21171, "storyart.js:131 function"},
{(const void*)w21204, "storyart.js:143 back"},
{(const void*)w21361, "storyart.js:216 tick"},
{(const void*)w21386, "storyart.js:225 live"},
{(const void*)w21447, "storyview.js:46 function"},
{(const void*)w21585, "careerview.js:196 pits"},
{(const void*)w21643, "careerview.js:252 function"},
{(const void*)w21649, "careerview.js:257 function"},
{(const void*)w21661, "careerview.js:268 function"},
{(const void*)w21709, "main.js:85 function"},
{(const void*)w21759, "main.js:228 function"},
{(const void*)w21792, "main.js:271 function"},
{(const void*)w21837, "main.js:299 function"},
{(const void*)w21854, "main.js:303 ears3"},
{(const void*)w21994, "main.js:439 function"},
{(const void*)w22100, "main.js:504 function"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
