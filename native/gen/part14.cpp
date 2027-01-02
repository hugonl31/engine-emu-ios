#include "game.hpp"
// card5 10844
Value f77(Value n3_9259, double x_9260, Value y_9261, double z_9262, double w_9263, double h4_9264, Value put7_9150, Value uv_9157) { 
(void)({ Value t840 = listed({listed({Value((x_9260 - w_9263)), Value((num(y_9261) - h4_9264)), Value(z_9262)}), listed({Value((x_9260 + w_9263)), Value((num(y_9261) - h4_9264)), Value(z_9262)}), listed({Value((x_9260 + w_9263)), add(y_9261, Value(h4_9264)), Value(z_9262)}), listed({Value((x_9260 - w_9263)), add(y_9261, Value(h4_9264)), Value(z_9262)})}); f68(n3_9259, t840, listed({f76((-1.0), 0.72), f76((-1.0), 0.78)}), 6.0, MISSING, put7_9150, uv_9157); });
(void)({ Value t841 = listed({listed({Value((x_9260 + w_9263)), Value((num(y_9261) - h4_9264)), Value(z_9262)}), listed({Value((x_9260 - w_9263)), Value((num(y_9261) - h4_9264)), Value(z_9262)}), listed({Value((x_9260 - w_9263)), add(y_9261, Value(h4_9264)), Value(z_9262)}), listed({Value((x_9260 + w_9263)), add(y_9261, Value(h4_9264)), Value(z_9262)})}); f68(n3_9259, t841, listed({f76(1.0, 0.72), f76(1.0, 0.78)}), 6.0, MISSING, put7_9150, uv_9157); });
return undefined;
}
// rack 13773
Value f128(Value P15_9490, double back6_9491) { Globals& G = *now_; 
(void)({ const Value t1539[] = {P15_9490, ({ const Value t1540[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx3_445, undefined, t1540, uint32_t(4)); }), Value(function(w129, "", 0, {P15_9490}, 2))}; call(G.inside3_452, undefined, t1539, uint32_t(3)); });
Value B14_9492 = (truthy(back6_9491) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f120(P15_9490, (truthy(back6_9491) ? TX(137) : TX(138)), 0.0, 112.0, 1.0, element(B14_9492, 0.0), !truthy(back6_9491));
(void)({ const Value t1541[] = {P15_9490, Value(262.0), Value(122.0), TX(120)}; call(G.deck_529, undefined, t1541, uint32_t(4)); });
(void)f120(P15_9490, (truthy(back6_9491) ? TX(139) : TX(137)), 0.0, 270.0, 0.84, element(B14_9492, 1.0), !truthy(back6_9491));
(void)({ const Value t1542[] = {P15_9490, Value(104.0), Value(124.0), TX(120)}; call(G.deck_529, undefined, t1542, uint32_t(4)); });
for (Walk t1543(listed({listed({Value(106.0), Value(396.0)})})); t1543.next();) { const Value t1544 = listOf(t1543.now()); Value y02_9493 = element(t1544, 0.0); Value y12_9494 = element(t1544, 1.0);
{
Value p_9495 = ({ const Value t1545[] = {Value(112.0), y02_9493, Value(125.0), y12_9494, Value(2.0)}; call(G.bx3_445, undefined, t1545, uint32_t(5)); });
(void)({ const Value t1546 = P15_9490; ({ const Value t1547[] = {p_9495, TX(120)}; invoke(t1546, NM(129), SITE(715), t1547, uint32_t(2)); }); });
(void)({ const Value t1548 = P15_9490; ({ const Value t1549[] = {p_9495, y02_9493, y12_9494, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t1548, NM(135), SITE(716), t1549, uint32_t(4)); }); });
(void)({ const Value t1550 = P15_9490; ({ const Value t1551[] = {p_9495, Value(0.6), TX(123), Value(0.7)}; invoke(t1550, NM(128), SITE(717), t1551, uint32_t(4)); }); });
{ double y_9496 = 128.0;
for (; (y_9496 < 390.0); (void)(y_9496 = (y_9496 + 18.0))) {
(void)({ const Value t1553 = P15_9490; ({ const Value t1554[] = {({ const Value t1555[] = {Value(118.4), Value(y_9496), Value(3.2)}; call(G.ov3_446, undefined, t1555, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t1553, NM(129), SITE(718), t1554, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t1556 = P15_9490; ({ const Value t1557[] = {TX(140), Value(4.0), TX(128), Value(1.0)}; invoke(t1556, NM(128), SITE(719), t1557, uint32_t(4)); }); });
if (truthy(back6_9491)) {
for (Walk t1558(listed({Value(58.0)})); t1558.next();) { Value x_9497 = t1558.now();
{
Value r4_9498 = ({ const Value t1559[] = {Value((num(x_9497) - 20.0)), Value(92.0), add(x_9497, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx3_445, undefined, t1559, uint32_t(5)); });
(void)({ const Value t1560 = P15_9490; ({ const Value t1561[] = {r4_9498, TX(129)}; invoke(t1560, NM(129), SITE(720), t1561, uint32_t(2)); }); });
{ double q2_9499 = (-14.0);
for (; (q2_9499 < 18.0); (void)(q2_9499 = (q2_9499 + 8.0))) {
(void)({ const Value t1563 = P15_9490; ({ const Value t1564[] = {glue({TX(89), add(x_9497, Value(q2_9499)), TX(141), add(x_9497, Value(q2_9499)), TX(142)}), Value(2.0), TX(70), Value(0.7)}; invoke(t1563, NM(128), SITE(721), t1564, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// function 23620
Value w262(const Call& c) { (void)c;     Value x_10582 = c[0]; 
return (truthy(({ const Value t3684[] = {x_10582}; call(global(NM(344), SITE(1893)), undefined, t3684, uint32_t(1)); })) ? x_10582 : Value(num(x_10582)));
}
// moveTo 23627
Value w264(const Call& c) { (void)c;   const Value o_10590 = c.fn->held_()[0]; const double c2_10585 = num(c.fn->held_()[1]); const double d_10586 = num(c.fn->held_()[2]);  Value x_10592 = c[0]; Value y_10593 = c[1]; 
return ({ const Value t3687 = o_10590; ({ Arr* t3688 = array(1); spread(t3688, f263(x_10592, y_10593, c2_10585, d_10586)); const Value t3688r = invoke(t3687, NM(326), SITE(1894), t3688->a, uint32_t(t3688->n)); keep(t3688); t3688r; }); });
}
// function 23892
Value w284(const Call& c) { (void)c;   const Value ax2_10722 = c.fn->held_()[0];  Value q2_10732 = c[0]; 
return ({ Obj* t3946 = object(2); copyInto(t3946, q2_10732); t3946->put(NM(124), f283(get(q2_10732, NM(314), SITE(2039)), ax2_10722)); Value{t3946}; });
}
// hatOf 24102
Value f312(Value P15_10794, Value tone3_10795, Value d_10784) { Globals& G = *now_; 
return (truthy(P15_10794) ? ({ const Value t4374[] = {({ const Value t4375 = get(d_10784, NM(297), SITE(2431)); truthy(t4375) ? t4375 : G.HELM_700; })}; call(tone3_10795, undefined, t4374, uint32_t(1)); }) : ({ const Value t4376 = get(d_10784, NM(297), SITE(2432)); truthy(t4376) ? t4376 : TX(337); }));
}
// plant 37827
Value w395(const Call& c) { (void)c;   Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_11373 = c.fn->held_()[1]; const Value out10_11374 = c.fn->held_()[2]; const Value X_11371 = c.fn->held_()[3]; const Value Y_11372 = c.fn->held_()[4];  Value c2_11395 = c[0]; Value a2_11396 = c[1]; Value b_11397 = c[2]; Value d_11398 = c[3]; Value e_11399 = c[4]; 
(void)(M7_11376->v = null);
Value p_11400 = f393(c2_11395, a2_11396, b_11397, M7_11376); Value q2_11401 = f393(c2_11395, d_11398, e_11399, M7_11376);
if ((!truthy(only2_11373) || equal(c2_11395, only2_11373))) {
(void)({ const Value t5920 = ({ const Value t5919 = out10_11374; Value t5918 = get(t5919, NM(475), SITE(3583)); if (!truthy(t5918)) { t5918 = Value(array()); set(t5919, NM(475), t5918, SITE(3584)); } t5918; }); ({ const Value t5921[] = {listed({({ const Value t5922[] = {element(p_11400, 0.0)}; call(X_11371, undefined, t5922, uint32_t(1)); }), ({ const Value t5923[] = {element(q2_11401, 0.0)}; call(X_11371, undefined, t5923, uint32_t(1)); }), ({ const Value t5924[] = {element(q2_11401, 1.0)}; call(Y_11372, undefined, t5924, uint32_t(1)); }), ({ const Value t5925[] = {element(p_11400, 1.0)}; call(Y_11372, undefined, t5925, uint32_t(1)); })})}; invoke(t5920, NM(2), SITE(3585), t5921, uint32_t(1)); }); });
}
return undefined;
}
// metroAt 41672
Value f534(Value a2_12489, Value b_12490, Value k_12491, Value time_12492) { Globals& G = *now_; 
double T6_12493 = 118.0; double u_12494 = Jmod((Jmod(num(add(time_12492, Value((num(k_12491) * 53.0)))), T6_12493) + T6_12493), T6_12493); double dir_12495 = (truthy(k_12491) ? (-1.0) : 1.0); double full_12496 = ({ Value t8008 = get(G.METRO_1280, NM(207), SITE(4908)); (num(t8008) * num(get(G.METRO_1280, NM(556), SITE(4909)))); }); double p_12497 = ({ double t8011 = (num(({ const Value t8009[] = {Value(u_12494), Value(0.0), Value(40.0)}; call(G.ease_267, undefined, t8009, uint32_t(3)); })) * 0.5); (t8011 + (num(({ const Value t8010[] = {Value(u_12494), Value(62.0), Value(104.0)}; call(G.ease_267, undefined, t8010, uint32_t(3)); })) * 0.5)); }); double way4_12498 = (p_12497 * ((num(b_12490) - num(a2_12489)) + full_12496));
return ((u_12494 > 106.0) ? null : made(SHAPE(73), {Value(dir_12495), Value(((dir_12495 > 0.0) ? (num(add(add(a2_12489, Value(20.0)), Value(way4_12498))) - full_12496) : ((num(b_12490) - 20.0) - way4_12498))), (truthy(k_12491) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// foot8 42570
double f553(double q2_12672, Value a2_12666, Value y_12620, double W9_12624, Value m3_12618, double H7_12625, Value i_12612) { 
return ((({ Value t8515 = element(a2_12666, 1.0); (num(t8515) - (num(y_12620) - (f549((1.0 + (q2_12672 / W9_12624)), H7_12625, i_12612) * num(m3_12618)))); }) / num(m3_12618)) - 2.0);
}
// dim15 45364
Value f578(Value q2_12899, Value css12_12878, Value mixc18_12879, Value K2_12872, Value o_12876, Value L5_12880) { 
return ({ const Value t8979[] = {({ const Value t8980[] = {({ const Value t8981 = K2_12872; ({ const Value t8982[] = {get(o_12876, NM(522), SITE(5491)), ({ const Value t8983 = L5_12880; ({ const Value t8984[] = {q2_12899}; invoke(t8983, NM(193), SITE(5492), t8984, uint32_t(1)); }); })}; invoke(t8981, NM(372), SITE(5493), t8982, uint32_t(2)); }); }), get(L5_12880, NM(104), SITE(5494)), Value((0.2 + (0.5 * (1.0 - num(get(L5_12880, NM(502), SITE(5495)))))))}; call(mixc18_12879, undefined, t8980, uint32_t(3)); })}; call(css12_12878, undefined, t8979, uint32_t(1)); });
}
Value w578(const Call& c) { (void)c; const Value css12_12878 = c.fn->held_()[0]; const Value mixc18_12879 = c.fn->held_()[1]; const Value K2_12872 = c.fn->held_()[2]; const Value o_12876 = c.fn->held_()[3]; const Value L5_12880 = c.fn->held_()[4]; return Value(f578(c[0], css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880)); }
// function 47934
Value w669(const Call& c) { (void)c;   Box* x2_13457 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13477 = c[0]; 
return Value((std::fabs(({ Value t10179 = element(q2_13477, 1.0); (num(t10179) - num(x2_13457->v)); })) < 150.0));
}
// function 47606
Value w703(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_13594 = c.fn->held_()[0]; const Value sum5_13595 = c.fn->held_()[1]; const Value out10_13596 = c.fn->held_()[2]; Box* s2_13597 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_13592 = c.fn->held_()[4];  const Value t10322 = listOf(c[0]); Value type_13602 = element(t10322, 0.0); Value i_13603 = c[1]; 
double L5_13604 = ({ double t10323 = (num(element(raw_13594, i_13603)) / num(sum5_13595)); (t10323 * G.J2_1413); });
(void)({ const Value t10324 = out10_13596; ({ const Value t10325[] = {made(SHAPE(110), {type_13602, s2_13597->v, Value(L5_13604), i_13603, j_13592})}; invoke(t10324, NM(2), SITE(6341), t10325, uint32_t(1)); }); });
(void)(s2_13597->v = add(s2_13597->v, Value(L5_13604)));
return undefined;
}
// function 48284
Value w784(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_13878 = c.fn->held_()[0];  Value i_13892 = c[0]; 
return Value(less(({ Value t10639 = get(i_13892, NM(103), SITE(6601)); add(t10639, get(G.FUEL_1430, NM(753), SITE(6602))); }), a2_13878, 1));
}
// h4 49350
Value f827(double e_14227, Value w_14194, Value side8_14198, double f3_14196, double j_14197) { Globals& G = *now_; 
return ({ const Value t11147[] = {get(w_14194, NM(516), SITE(6960)), Value(((5210.0 + e_14227) + (less(side8_14198, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_14196), Value(j_14197)}; call(G.hash_268, undefined, t11147, uint32_t(4)); });
}
// function 53053
Value w926(const Call& c) { (void)c;   const Value out10_15060 = c.fn->held_()[0]; const Value o_15059 = c.fn->held_()[1]; const Value mid6_15065 = c.fn->held_()[2]; const double y_15063 = num(c.fn->held_()[3]); const Value g_15061 = c.fn->held_()[4]; const Value w_15064 = c.fn->held_()[5];  Value e_15066 = c[0]; Value n3_15067 = c[1]; 
return ({ const Value t12944 = out10_15060; ({ const Value t12945[] = {made(SHAPE(159), {({ Value t12947 = get(o_15059, NM(103), SITE(8429)); add(t12947, Value(({ Value t12946 = get(o_15059, NM(370), SITE(8430)); (num(t12946) * (num(get(e_15066, NM(81), SITE(8431))) - num(mid6_15065))); }))); }), Value((y_15063 + (truthy(({ const Value t12949 = n3_15067; !truthy(t12949) ? t12949 : g_15061; })) ? ({ Value t12948 = get(g_15061, NM(394), SITE(8432)); (num(t12948) * num(get(o_15059, NM(370), SITE(8433)))); }) : 0.0))), (truthy(g_15061) ? (truthy(n3_15067) ? get(g_15061, NM(864), SITE(8434)) : get(g_15061, NM(857), SITE(8435))) : Value(0.0)), Value((num(get(e_15066, NM(85), SITE(8436))) / 2.0)), w_15064})}; invoke(t12944, NM(2), SITE(8437), t12945, uint32_t(1)); }); });
}
// fowl 59998
Value f1128(Value c2_16034, Value name_16035, Value x_16036, Value y_16037, Value m0_16038, Value o_16039) { Globals& G = *now_; if (missing(o_16039)) o_16039 = Value(object()); 
Value q2_16040 = element(G.FOWL_2003, name_16035); double m3_16041 = (num(m0_16038) * num(({ const Value t16288 = get(o_16039, NM(152), SITE(10442)); truthy(t16288) ? t16288 : Value(1.0); }))); Value chick_16042 = ({ const bool t16290 = less(({ const Value t16289 = get(o_16039, NM(152), SITE(10443)); truthy(t16289) ? t16289 : Value(1.0); }), Value(0.5), 0); !t16290 ? Value(t16290) : get(q2_16040, NM(1046), SITE(10444)); }); Value H7_16043 = ({ Value t16291 = element(get(q2_16040, NM(140), SITE(10445)), 1.0); add(t16291, element(get(q2_16040, NM(140), SITE(10446)), 2.0)); }); double px3_16044 = (num(H7_16043) * m3_16041); Value id_16045 = ({ const Value t16292[] = {o_16039}; call(G.seedOf_1994, undefined, t16292, uint32_t(1)); }); Value T6_16046 = ({ const Value t16293 = get(o_16039, NM(507), SITE(10447)); !t16293.none() ? t16293 : Value(0.0); }); bool fine2_16047 = (px3_16044 > 9.0); bool near14_16048 = (px3_16044 > 17.0); bool close3_16049 = (px3_16044 > 34.0); double lw_16050 = (num(({ const Value t16294 = get(o_16039, NM(4), SITE(10448)); truthy(t16294) ? t16294 : Value(0.8); })) / m3_16041); Value line10_16051 = ({ const Value t16295 = get(o_16039, NM(49), SITE(10449)); truthy(t16295) ? t16295 : G.INK3_2000; }); Value w_16052 = ({ const Value t16296[] = {({ const Value t16297 = get(o_16039, NM(390), SITE(10450)); truthy(t16297) ? t16297 : Value(0.0); })}; call(G.clamp4_264, undefined, t16296, uint32_t(1)); }); Value fly3_16053 = ({ const Value t16298[] = {w_16052, Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t16298, uint32_t(3)); }); bool step5_16054 = (({ Value t16299 = get(o_16039, NM(784), SITE(10451)); !equal(t16299, ({ 0.0; undefined; })); }) && less(w_16052, Value(0.3), 0)); Value sexy_16055 = ({ const Value t16300[] = {id_16045, Value(71.0)}; call(G.hash_268, undefined, t16300, uint32_t(2)); });
Value suit2_16056 = get(o_16039, NM(896), SITE(10452)); Value coat3_16057 = ({ const Value t16308 = ({ const Value t16303 = ({ const Value t16302 = ({ const bool t16301 = !truthy(suit2_16056); !t16301 ? Value(t16301) : get(o_16039, NM(168), SITE(10453)); }); !truthy(t16302) ? t16302 : Value(!truthy(chick_16042)); }); !truthy(t16303) ? t16303 : Value(!truthy(get(o_16039, NM(1001), SITE(10454)))); }); !truthy(t16308) ? t16308 : ({ Value t16307 = get(q2_16040, NM(1047), SITE(10455)); element(t16307, ({ const Value t16304[] = {Value(({ Value t16306 = ({ const Value t16305[] = {id_16045, Value(41.0)}; call(G.hash_268, undefined, t16305, uint32_t(2)); }); (num(t16306) * num(lengthOf(get(q2_16040, NM(1047), SITE(10456)), SITE(10457)))); }))}; call(G.floor2_1962, undefined, t16304, uint32_t(1)); })); }); }); Value C7_16058 = (truthy(chick_16042) ? listed({({ const Value t16309 = get(o_16039, NM(204), SITE(10458)); truthy(t16309) ? t16309 : TX(991); }), TX(992), TX(993), ({ const Value t16310 = get(o_16039, NM(204), SITE(10459)); truthy(t16310) ? t16310 : TX(991); })}) : (truthy(coat3_16057) ? ({ const Value t16311 = coat3_16057; ({ const Value t16312[] = {Value(function(w1129, "", 1, {o_16039}, 2))}; invoke(t16311, NM(16), SITE(10460), t16312, uint32_t(1)); }); }) : (truthy(({ const Value t16319 = suit2_16056; truthy(t16319) ? t16319 : ({ const bool t16318 = less(lengthOf(get(q2_16040, NM(1047), SITE(10468)), SITE(10469)), Value(1.0), 1); !t16318 ? Value(t16318) : get(o_16039, NM(204), SITE(10470)); }); })) ? listed({get(o_16039, NM(204), SITE(10461)), ({ const Value t16313[] = {get(o_16039, NM(204), SITE(10462)), TX(994), Value(0.22)}; call(G.blend3_1968, undefined, t16313, uint32_t(3)); }), ({ const Value t16314[] = {get(o_16039, NM(204), SITE(10463)), TX(994), Value(0.6)}; call(G.blend3_1968, undefined, t16314, uint32_t(3)); }), ({ const Value t16315 = get(o_16039, NM(255), SITE(10464)); truthy(t16315) ? t16315 : get(o_16039, NM(204), SITE(10465)); })}) : ({ const Value t16316 = element(get(q2_16040, NM(1047), SITE(10466)), 0.0); ({ const Value t16317[] = {Value(function(w1130, "", 1, {o_16039}, 2))}; invoke(t16316, NM(16), SITE(10467), t16317, uint32_t(1)); }); })))); Value base11_16060 = element(C7_16058, 0.0); Value back6_16061 = element(C7_16058, 1.0); Value tipc_16062 = element(C7_16058, 2.0); Value headc_16063 = element(C7_16058, 3.0); Value breast_16064 = ({ const Value t16320 = element(C7_16058, 4.0); truthy(t16320) ? t16320 : element(C7_16058, 0.0); }); Value out10_16065 = ({ const Value t16321[] = {base11_16060, TX(904), Value(0.8)}; call(G.blend3_1968, undefined, t16321, uint32_t(3)); });
const Value t16322 = listOf(get(q2_16040, NM(129), SITE(10471))); Value bx4_16066 = element(t16322, 0.0); Value by0_16067 = element(t16322, 1.0); Value a2_16068 = element(t16322, 2.0); Value b_16069 = element(t16322, 3.0); Value tilt0_16070 = element(t16322, 4.0); double crouch_16071 = (({ Value t16324 = ({ const Value t16323 = get(o_16039, NM(893), SITE(10472)); truthy(t16323) ? t16323 : Value(0.0); }); (num(t16324) * num(element(get(q2_16040, NM(407), SITE(10473)), 1.0))); }) * 0.5); Value flare_16072 = ({ const Value t16325 = get(o_16039, NM(1048), SITE(10474)); truthy(t16325) ? t16325 : Value(0.0); }); double by3_16073 = ({ double t16328 = (num(by0_16067) - crouch_16071); (t16328 + (step5_16054 ? ((num(({ const Value t16326[] = {({ const Value t16327[] = {get(o_16039, NM(784), SITE(10475))}; call(G.sin5_1954, undefined, t16327, uint32_t(1)); })}; call(G.abs4_1958, undefined, t16326, uint32_t(1)); })) * 0.012) * num(H7_16043)) : 0.0)); }); Value tilt2_16074 = ({ Value t16334 = ({ Value t16331 = ({ const Value t16329[] = {tilt0_16070, Value((0.04 + (num(({ const Value t16330 = get(o_16039, NM(1049), SITE(10476)); truthy(t16330) ? t16330 : Value(0.0); })) * 0.35))), fly3_16053}; call(G.mix3_265, undefined, t16329, uint32_t(3)); }); add(t16331, Value((num(flare_16072) * 0.85))); }); add(t16334, Value((truthy(({ const bool t16333 = step5_16054; !t16333 ? Value(t16333) : get(q2_16040, NM(1050), SITE(10478)); })) ? (0.05 * num(({ const Value t16332[] = {get(o_16039, NM(784), SITE(10477))}; call(G.sin5_1954, undefined, t16332, uint32_t(1)); }))) : 0.0))); }); Value ct_16075 = ({ const Value t16335[] = {tilt2_16074}; call(G.cos4_1955, undefined, t16335, uint32_t(1)); }); Value st6_16076 = ({ const Value t16336[] = {tilt2_16074}; call(G.sin5_1954, undefined, t16336, uint32_t(1)); }); Value legs_16078 = ({ const Value t16337 = get(o_16039, NM(258), SITE(10479)); !t16337.none() ? t16337 : Value((less(w_16052, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_16079 = ({ const Value t16338[] = {({ const Value t16339 = get(o_16039, NM(1006), SITE(10480)); truthy(t16339) ? t16339 : Value(0.0); })}; call(G.clamp4_264, undefined, t16338, uint32_t(1)); }); Value jerk_16080 = ((((near14_16048 && !step5_16054) && !truthy(eat_16079)) && !truthy(w_16052)) ? ({ const Value t16340[] = {id_16045, ({ const Value t16341[] = {Value(({ double t16342 = (num(T6_16046) * 0.9); (t16342 + (num(id_16045) * 0.3)); }))}; call(G.floor2_1962, undefined, t16341, uint32_t(1)); }), Value(72.0)}; call(G.hash_268, undefined, t16340, uint32_t(3)); }) : Value(0.5)); double bob_16081 = (truthy(({ const bool t16347 = step5_16054; !t16347 ? Value(t16347) : get(q2_16040, NM(793), SITE(10482)); })) ? ({ double t16346 = (0.035 * num(H7_16043)); (t16346 * num(({ const Value t16343 = Value(function(w1133, "", 1, {}, 2)); ({ const Value t16344[] = {Value(Jmod(({ Value t16345 = get(o_16039, NM(784), SITE(10481)); (num(t16345) / num(G.PI4_1963)); }), 1.0))}; call(t16343, undefined, t16344, uint32_t(1)); }); }))); }) : 0.0); double pick7_16082 = (truthy(eat_16079) ? (0.5 + (0.5 * num(({ const Value t16348[] = {add(Value((num(T6_16046) * 9.0)), id_16045)}; call(G.sin5_1954, undefined, t16348, uint32_t(1)); })))) : 0.0); Value preen_16083 = ((((near14_16048 && !step5_16054) && !truthy(eat_16079)) && !truthy(w_16052)) ? ({ const Value t16349[] = {T6_16046, id_16045, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_1993, undefined, t16349, uint32_t(8)); }) : Value(0.0));
Value hx7_16084 = add(element(get(q2_16040, NM(140), SITE(10483)), 0.0), Value(bob_16081)); Value hy2_16085 = Value((num(element(get(q2_16040, NM(140), SITE(10484)), 1.0)) - crouch_16071)); Value ha_16086 = Value(((num(jerk_16080) - 0.5) * 0.3));
const Value t16351 = listOf(({ Value t16350 = element(get(q2_16040, NM(1051), SITE(10485)), 0.0); f1132(t16350, element(get(q2_16040, NM(1051), SITE(10486)), 1.0), bx4_16066, ct_16075, st6_16076, by3_16073); })); Value fx2_16087 = element(t16351, 0.0); Value fy2_16088 = element(t16351, 1.0);
(void)(hx7_16084 = ({ const Value t16352[] = {hx7_16084, fx2_16087, fly3_16053}; call(G.mix3_265, undefined, t16352, uint32_t(3)); }));
(void)(hy2_16085 = ({ const Value t16353[] = {hy2_16085, fy2_16088, fly3_16053}; call(G.mix3_265, undefined, t16353, uint32_t(3)); }));
(void)(ha_16086 = ({ const Value t16354[] = {ha_16086, Value(({ double t16355 = (num(tilt2_16074) * 0.3); (t16355 + (truthy(flare_16072) ? ((-0.35) * num(flare_16072)) : 0.0)); })), fly3_16053}; call(G.mix3_265, undefined, t16354, uint32_t(3)); }));
if (truthy(eat_16079)) {
{
(void)(hx7_16084 = ({ const Value t16356[] = {hx7_16084, ({ Value t16358 = ({ Value t16357 = add(bx4_16066, Value((num(a2_16068) * 0.75))); add(t16357, Value((num(element(get(q2_16040, NM(1052), SITE(10487)), 0.0)) * 0.4))); }); add(t16358, Value((0.1 * num(H7_16043)))); }), eat_16079}; call(G.mix3_265, undefined, t16356, uint32_t(3)); }));
(void)(hy2_16085 = ({ const Value t16359[] = {hy2_16085, Value(({ double t16361 = ({ double t16360 = (num(element(get(q2_16040, NM(1052), SITE(10488)), 0.0)) * 0.8); (t16360 + (num(element(get(q2_16040, NM(140), SITE(10489)), 2.0)) * 0.6)); }); (t16361 + ((0.1 * num(H7_16043)) * (1.0 - pick7_16082))); })), eat_16079}; call(G.mix3_265, undefined, t16359, uint32_t(3)); }));
(void)(ha_16086 = ({ const Value t16362[] = {ha_16086, Value((-1.15)), eat_16079}; call(G.mix3_265, undefined, t16362, uint32_t(3)); }));
}
}
if (truthy(preen_16083)) {
{
(void)(hx7_16084 = ({ const Value t16363[] = {hx7_16084, add(bx4_16066, Value((num(a2_16068) * 0.15))), preen_16083}; call(G.mix3_265, undefined, t16363, uint32_t(3)); }));
(void)(hy2_16085 = ({ const Value t16364[] = {hy2_16085, Value((by3_16073 + (num(b_16069) * 1.35))), preen_16083}; call(G.mix3_265, undefined, t16364, uint32_t(3)); }));
(void)(ha_16086 = ({ const Value t16365[] = {ha_16086, Value((-0.7)), preen_16083}; call(G.mix3_265, undefined, t16365, uint32_t(3)); }));
}
}
double turned3_16089 = (less(preen_16083, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t16366 = c2_16034; invoke(t16366, NM(35), SITE(10490), nullptr, uint32_t(0)); });
(void)({ const Value t16367 = c2_16034; ({ const Value t16368[] = {x_16036, y_16037}; invoke(t16367, NM(187), SITE(10491), t16368, uint32_t(2)); }); });
if (truthy(get(o_16039, NM(380), SITE(10492)))) {
(void)({ const Value t16369 = c2_16034; ({ const Value t16370[] = {Value((-num(get(o_16039, NM(380), SITE(10493)))))}; invoke(t16369, NM(279), SITE(10494), t16370, uint32_t(1)); }); });
}
(void)({ const Value t16371 = c2_16034; ({ const Value t16372[] = {Value((num(({ const Value t16373 = get(o_16039, NM(370), SITE(10495)); truthy(t16373) ? t16373 : Value(1.0); })) * m3_16041)), Value((-m3_16041))}; invoke(t16371, NM(188), SITE(10496), t16372, uint32_t(2)); }); });
(void)({ const Value t16375 = ({ const Value t16374 = TX(225); set(c2_16034, NM(325), t16374, SITE(10497)); t16374; }); set(c2_16034, NM(303), t16375, SITE(10498)); t16375; });
Value al_16090 = get(c2_16034, NM(30), SITE(10499));
if (truthy(({ const bool t16376 = step5_16054; !t16376 ? Value(t16376) : get(q2_16040, NM(1053), SITE(10500)); }))) {
(void)({ const Value t16377 = c2_16034; ({ const Value t16378[] = {Value(0.0), Value((0.035 * num(({ const Value t16379[] = {({ const Value t16380[] = {get(o_16039, NM(784), SITE(10501))}; call(G.sin5_1954, undefined, t16380, uint32_t(1)); })}; call(G.abs4_1958, undefined, t16379, uint32_t(1)); }))))}; invoke(t16377, NM(187), SITE(10502), t16378, uint32_t(2)); }); });
}
const Value t16381 = listOf(get(q2_16040, NM(407), SITE(10503))); Value lx2_16092 = element(t16381, 0.0); Value heel_16093 = element(t16381, 1.0); Value lt_16094 = element(t16381, 2.0); Value lcol_16095 = element(t16381, 3.0); double hipY_16096 = (num(by0_16067) - (num(b_16069) * 0.55)); Value LEG2_16097 = (truthy(suit2_16056) ? get(suit2_16056, NM(408), SITE(10504)) : (truthy(chick_16042) ? TX(995) : f1131(lcol_16095, o_16039)));
double L5_16099 = ((num(get(q2_16040, NM(604), SITE(10505))) / 2.0) * 0.9); Value f3_16100 = ({ const Value t16382 = get(o_16039, NM(1054), SITE(10506)); truthy(t16382) ? t16382 : Value(0.0); }); Value amp_16101 = ({ const Value t16383 = get(o_16039, NM(714), SITE(10507)); !t16383.none() ? t16383 : Value(0.9); }); double rise_16102 = (less(({ const Value t16385[] = {f3_16100}; call(G.cos4_1955, undefined, t16385, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t16384[] = {f3_16100}; call(G.cos4_1955, undefined, t16384, uint32_t(1)); }))) * num(amp_16101))) : 1.0); Value ph1_16103 = ({ const Value t16386[] = {({ Value t16389 = ({ const Value t16387 = get(q2_16040, NM(1055), SITE(10508)); truthy(t16387) ? t16387 : Value(0.1); }); add(t16389, Value((num(amp_16101) * (0.12 + (0.85 * num(({ const Value t16388[] = {f3_16100}; call(G.sin5_1954, undefined, t16388, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t16390[] = {f3_16100}; call(G.sin5_1954, undefined, t16390, uint32_t(1)); }))))), flare_16072}; call(G.mix3_265, undefined, t16386, uint32_t(3)); }); Value ph2_16104 = ({ const Value t16391[] = {Value(({ double t16394 = (num(({ const Value t16392 = get(q2_16040, NM(1055), SITE(10509)); truthy(t16392) ? t16392 : Value(0.05); })) * 1.2); (t16394 + (num(amp_16101) * (0.05 + (0.95 * num(({ const Value t16393[] = {Value((num(f3_16100) - 0.75))}; call(G.sin5_1954, undefined, t16393, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t16395[] = {Value((num(f3_16100) - 0.9))}; call(G.sin5_1954, undefined, t16395, uint32_t(1)); }))))), flare_16072}; call(G.mix3_265, undefined, t16391, uint32_t(3)); }); Value S110_16105 = ({ double t16396 = (num(a2_16068) * 0.5); f1132(Value(t16396), Value((num(b_16069) * 0.45)), bx4_16066, ct_16075, st6_16076, by3_16073); }); Value S210_16106 = ({ double t16397 = ((-num(a2_16068)) * 0.5); f1132(Value(t16397), Value((num(b_16069) * 0.3)), bx4_16066, ct_16075, st6_16076, by3_16073); }); Value F6_16107 = ({ double t16398 = ((-num(a2_16068)) * 1.12); f1132(Value(t16398), Value((num(b_16069) * 0.1)), bx4_16066, ct_16075, st6_16076, by3_16073); });


if (less(w_16052, Value(0.02), 1)) {
(void)f1136(true, L5_16099, rise_16102, S110_16105, a2_16068, flare_16072, ph1_16103, ph2_16104, w_16052, b_16069, F6_16107, q2_16040, S210_16106, c2_16034, near14_16048, back6_16061, fine2_16047, tipc_16062, lw_16050, al_16090, line10_16051, o_16039);
}
(void)f1135(true, lx2_16092, bx4_16066, b_16069, H7_16043, legs_16078, q2_16040, a2_16068, heel_16093, by3_16073, hipY_16096, step5_16054, o_16039, crouch_16071, LEG2_16097, c2_16034, lt_16094, chick_16042, m3_16041, fine2_16047, ct_16075, st6_16076);
(void)f1137(q2_16040, flare_16072, fly3_16053, a2_16068, b_16069, w_16052, tilt2_16074, c2_16034, name_16035, base11_16060, tipc_16062, back6_16061, near14_16048, lw_16050, bx4_16066, ct_16075, st6_16076, by3_16073, fine2_16047, al_16090, line10_16051);
(void)f1135(false, lx2_16092, bx4_16066, b_16069, H7_16043, legs_16078, q2_16040, a2_16068, heel_16093, by3_16073, hipY_16096, step5_16054, o_16039, crouch_16071, LEG2_16097, c2_16034, lt_16094, chick_16042, m3_16041, fine2_16047, ct_16075, st6_16076);
Value N1_16110 = ({ double t16399 = (num(a2_16068) * 0.62); f1132(Value(t16399), Value((num(b_16069) * 0.28)), bx4_16066, ct_16075, st6_16076, by3_16073); }); double hr_16111 = ({ Value t16400 = element(get(q2_16040, NM(140), SITE(10510)), 2.0); (num(t16400) * (truthy(chick_16042) ? 1.25 : 1.0)); }); Value ends4_16112 = listed({Value((num(hx7_16084) - ((hr_16111 * 0.3) * turned3_16089))), Value((num(hy2_16085) - (hr_16111 * 0.35)))});
(void)({ const Value t16401 = c2_16034; invoke(t16401, NM(119), SITE(10511), nullptr, uint32_t(0)); });
(void)f1140(a2_16068, b_16069, c2_16034, bx4_16066, ct_16075, st6_16076, by3_16073);
(void)f1138(q2_16040, eat_16079, fly3_16053, N1_16110, ends4_16112, H7_16043, c2_16034, a2_16068, b_16069, bx4_16066, ct_16075, st6_16076, by3_16073);
(void)({ const Value t16402 = c2_16034; ({ const Value t16403[] = {add(hx7_16084, Value(hr_16111)), hy2_16085}; invoke(t16402, NM(326), SITE(10512), t16403, uint32_t(2)); }); });
(void)({ const Value t16404 = c2_16034; ({ const Value t16405[] = {hx7_16084, hy2_16085, Value(hr_16111), Value(0.0), Value(G.TAU17_1953)}; invoke(t16404, NM(275), SITE(10513), t16405, uint32_t(5)); }); });
(void)f1134(2.0, fine2_16047, al_16090, c2_16034, line10_16051, lw_16050);
(void)({ const Value t16406 = c2_16034; invoke(t16406, NM(119), SITE(10514), nullptr, uint32_t(0)); });
(void)f1140(a2_16068, b_16069, c2_16034, bx4_16066, ct_16075, st6_16076, by3_16073);
(void)({ const Value t16407 = breast_16064; set(c2_16034, NM(27), t16407, SITE(10515)); t16407; });
(void)({ const Value t16408 = c2_16034; invoke(t16408, NM(204), SITE(10516), nullptr, uint32_t(0)); });
(void)({ const Value t16409 = c2_16034; invoke(t16409, NM(119), SITE(10517), nullptr, uint32_t(0)); });
(void)f1138(q2_16040, eat_16079, fly3_16053, N1_16110, ends4_16112, H7_16043, c2_16034, a2_16068, b_16069, bx4_16066, ct_16075, st6_16076, by3_16073);
(void)({ const Value t16411 = (truthy(get(q2_16040, NM(916), SITE(10519))) ? headc_16063 : (truthy(({ const Value t16410 = get(q2_16040, NM(640), SITE(10518)); truthy(t16410) ? t16410 : element(C7_16058, 4.0); })) ? headc_16063 : base11_16060)); set(c2_16034, NM(27), t16411, SITE(10520)); t16411; });
(void)({ const Value t16412 = c2_16034; invoke(t16412, NM(204), SITE(10521), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16413 = get(q2_16040, NM(916), SITE(10522)); !truthy(t16413) ? t16413 : Value(fine2_16047); }))) {
{
(void)({ const Value t16414 = c2_16034; invoke(t16414, NM(119), SITE(10523), nullptr, uint32_t(0)); });
Value p_16185 = ({ double t16415 = (num(a2_16068) * 0.72); f1132(Value(t16415), Value((num(b_16069) * 0.5)), bx4_16066, ct_16075, st6_16076, by3_16073); });
(void)({ const Value t16416 = c2_16034; ({ const Value t16417[] = {element(p_16185, 0.0), element(p_16185, 1.0), Value((num(b_16069) * 0.42)), Value((num(b_16069) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU17_1953)}; invoke(t16416, NM(324), SITE(10524), t16417, uint32_t(7)); }); });
(void)({ const Value t16419 = (truthy(get(q2_16040, NM(993), SITE(10525))) ? base11_16060 : ({ const Value t16418[] = {back6_16061, TX(996), Value(0.15)}; call(G.blend3_1968, undefined, t16418, uint32_t(3)); })); set(c2_16034, NM(27), t16419, SITE(10526)); t16419; });
(void)({ const Value t16420 = c2_16034; invoke(t16420, NM(204), SITE(10527), nullptr, uint32_t(0)); });
}
}
if (fine2_16047) {
{
Value G23_16186 = ({ const Value t16421 = c2_16034; ({ const Value t16422[] = {Value(0.0), add(Value(by3_16073), b_16069), Value(0.0), Value((by3_16073 - num(b_16069)))}; invoke(t16421, NM(301), SITE(10528), t16422, uint32_t(4)); }); });
(void)({ const Value t16423 = G23_16186; ({ const Value t16424[] = {Value(0.0), TX(988)}; invoke(t16423, NM(45), SITE(10529), t16424, uint32_t(2)); }); });
(void)({ const Value t16425 = G23_16186; ({ const Value t16426[] = {Value(0.5), TX(921)}; invoke(t16425, NM(45), SITE(10530), t16426, uint32_t(2)); }); });
(void)({ const Value t16427 = G23_16186; ({ const Value t16428[] = {Value(1.0), TX(922)}; invoke(t16427, NM(45), SITE(10531), t16428, uint32_t(2)); }); });
(void)({ const Value t16429 = c2_16034; invoke(t16429, NM(119), SITE(10532), nullptr, uint32_t(0)); });
(void)f1140(a2_16068, b_16069, c2_16034, bx4_16066, ct_16075, st6_16076, by3_16073);
(void)({ const Value t16430 = G23_16186; set(c2_16034, NM(27), t16430, SITE(10533)); t16430; });
(void)({ const Value t16431 = c2_16034; invoke(t16431, NM(204), SITE(10534), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16432 = get(q2_16040, NM(993), SITE(10535)); !truthy(t16432) ? t16432 : Value(!truthy(w_16052)); }))) {
{
(void)({ const Value t16433 = c2_16034; invoke(t16433, NM(119), SITE(10536), nullptr, uint32_t(0)); });
(void)({ const Value t16434 = c2_16034; ({ const Value t16435[] = {add(element(N1_16110, 0.0), Value(0.05)), add(element(N1_16110, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU17_1953)}; invoke(t16434, NM(324), SITE(10537), t16435, uint32_t(7)); }); });
(void)({ const Value t16436 = f1131(TX(997), o_16039); set(c2_16034, NM(27), t16436, SITE(10538)); t16436; });
(void)({ const Value t16437 = c2_16034; invoke(t16437, NM(204), SITE(10539), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_16052, Value(0.45), 0)) {
{
double k_16187 = (1.0 - (num(w_16052) / 0.45)); Value s1_16188 = ({ double t16438 = (num(a2_16068) * 0.55); f1132(Value(t16438), Value((num(b_16069) * 0.35)), bx4_16066, ct_16075, st6_16076, by3_16073); }); Value e_16189 = ({ double t16439 = ((-num(a2_16068)) * 1.18); f1132(Value(t16439), Value(((-num(b_16069)) * 0.02)), bx4_16066, ct_16075, st6_16076, by3_16073); }); Value lo_16190 = ({ double t16440 = ((-num(a2_16068)) * 0.1); f1132(Value(t16440), Value(((-num(b_16069)) * 0.62)), bx4_16066, ct_16075, st6_16076, by3_16073); }); Value hi_16191 = ({ double t16441 = ((-num(a2_16068)) * 0.1); f1132(Value(t16441), Value((num(b_16069) * 0.98)), bx4_16066, ct_16075, st6_16076, by3_16073); });
(void)({ const double t16442 = (num(al_16090) * k_16187); set(c2_16034, NM(30), Value(t16442), SITE(10540)); t16442; });
(void)({ const Value t16443 = c2_16034; invoke(t16443, NM(119), SITE(10541), nullptr, uint32_t(0)); });
(void)({ const Value t16444 = c2_16034; ({ Arr* t16445 = array(1); spread(t16445, s1_16188); const Value t16445r = invoke(t16444, NM(326), SITE(10542), t16445->a, uint32_t(t16445->n)); keep(t16445); t16445r; }); });
(void)({ const Value t16446[] = {c2_16034, element(hi_16191, 0.0), element(hi_16191, 1.0), e_16189}; call(G.curveTo_2004, undefined, t16446, uint32_t(4)); });
(void)({ const Value t16447[] = {c2_16034, element(lo_16190, 0.0), element(lo_16190, 1.0), s1_16188}; call(G.curveTo_2004, undefined, t16447, uint32_t(4)); });
(void)({ const Value t16448 = c2_16034; invoke(t16448, NM(277), SITE(10543), nullptr, uint32_t(0)); });
(void)({ const Value t16449 = back6_16061; set(c2_16034, NM(27), t16449, SITE(10544)); t16449; });
(void)({ const Value t16450 = c2_16034; invoke(t16450, NM(204), SITE(10545), nullptr, uint32_t(0)); });
if (fine2_16047) {
{
(void)({ const Value t16451 = c2_16034; invoke(t16451, NM(35), SITE(10546), nullptr, uint32_t(0)); });
(void)({ const Value t16452 = c2_16034; invoke(t16452, NM(121), SITE(10547), nullptr, uint32_t(0)); });
Value d_16192 = f1132(Value(((-num(a2_16068)) * 0.55)), Value(0.0), bx4_16066, ct_16075, st6_16076, by3_16073);
(void)({ const Value t16453 = c2_16034; invoke(t16453, NM(119), SITE(10548), nullptr, uint32_t(0)); });
(void)({ const Value t16454 = c2_16034; ({ Arr* t16455 = array(1); spread(t16455, d_16192); const Value t16455r = invoke(t16454, NM(326), SITE(10549), t16455->a, uint32_t(t16455->n)); keep(t16455); t16455r; }); });
(void)({ const Value t16456 = c2_16034; ({ Arr* t16457 = array(1); spread(t16457, ({ double t16458 = ((-num(a2_16068)) * 1.3); f1132(Value(t16458), Value((num(b_16069) * 0.7)), bx4_16066, ct_16075, st6_16076, by3_16073); })); const Value t16457r = invoke(t16456, NM(276), SITE(10550), t16457->a, uint32_t(t16457->n)); keep(t16457); t16457r; }); });
(void)({ const Value t16459 = c2_16034; ({ Arr* t16460 = array(1); spread(t16460, ({ double t16461 = ((-num(a2_16068)) * 1.3); f1132(Value(t16461), Value(((-num(b_16069)) * 0.7)), bx4_16066, ct_16075, st6_16076, by3_16073); })); const Value t16460r = invoke(t16459, NM(276), SITE(10551), t16460->a, uint32_t(t16460->n)); keep(t16460); t16460r; }); });
(void)({ const Value t16462 = c2_16034; invoke(t16462, NM(277), SITE(10552), nullptr, uint32_t(0)); });
(void)({ const Value t16463 = tipc_16062; set(c2_16034, NM(27), t16463, SITE(10553)); t16463; });
(void)({ const Value t16464 = c2_16034; invoke(t16464, NM(204), SITE(10554), nullptr, uint32_t(0)); });
if (near14_16048) {
{
(void)({ const Value t16465 = TX(998); set(c2_16034, NM(289), t16465, SITE(10555)); t16465; });
(void)({ const double t16466 = lw_16050; set(c2_16034, NM(290), Value(t16466), SITE(10556)); t16466; });
(void)({ const Value t16467 = c2_16034; invoke(t16467, NM(119), SITE(10557), nullptr, uint32_t(0)); });
for (Walk t16468(listed({Value(0.42), Value(0.12), Value((-0.16))})); t16468.next();) { Value v_16193 = t16468.now();
{
Value p_16194 = ({ double t16469 = (num(a2_16068) * 0.3); f1132(Value(t16469), Value((num(b_16069) * num(v_16193))), bx4_16066, ct_16075, st6_16076, by3_16073); }); Value r4_16195 = ({ double t16470 = ((-num(a2_16068)) * 0.3); f1132(Value(t16470), Value((num(b_16069) * (num(v_16193) - 0.12))), bx4_16066, ct_16075, st6_16076, by3_16073); }); Value z_16196 = ({ double t16471 = ((-num(a2_16068)) * 1.05); f1132(Value(t16471), Value((num(b_16069) * ((num(v_16193) * 0.25) - 0.02))), bx4_16066, ct_16075, st6_16076, by3_16073); });
(void)({ const Value t16472 = c2_16034; ({ Arr* t16473 = array(1); spread(t16473, p_16194); const Value t16473r = invoke(t16472, NM(326), SITE(10558), t16473->a, uint32_t(t16473->n)); keep(t16473); t16473r; }); });
(void)({ const Value t16474[] = {c2_16034, element(r4_16195, 0.0), element(r4_16195, 1.0), z_16196}; call(G.curveTo_2004, undefined, t16474, uint32_t(4)); });
}
}
(void)({ const Value t16475 = c2_16034; invoke(t16475, NM(291), SITE(10559), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16476 = c2_16034; invoke(t16476, NM(40), SITE(10560), nullptr, uint32_t(0)); });
(void)f1134(0.9, fine2_16047, al_16090, c2_16034, line10_16051, lw_16050);
}
}
(void)({ const Value t16477 = al_16090; set(c2_16034, NM(30), t16477, SITE(10561)); t16477; });
}
}
if (truthy(({ const Value t16478 = get(q2_16040, NM(1056), SITE(10562)); !truthy(t16478) ? t16478 : Value(near14_16048); }))) {
{
(void)({ const Value t16479 = TX(999); set(c2_16034, NM(27), t16479, SITE(10563)); t16479; });
(void)({ const Value t16480 = c2_16034; invoke(t16480, NM(119), SITE(10564), nullptr, uint32_t(0)); });
{ double i_16197 = 0.0;
for (; (i_16197 < 34.0); (i_16197 = (i_16197 + 1.0))) {
{
Value p_16198 = ({ double t16484 = (num(a2_16068) * ((-0.85) + (1.5 * num(({ const Value t16482[] = {Value(3.0), Value(i_16197)}; call(G.hash_268, undefined, t16482, uint32_t(2)); }))))); f1132(Value(t16484), Value((num(b_16069) * ((-0.7) + (1.4 * num(({ const Value t16483[] = {Value(4.0), Value(i_16197)}; call(G.hash_268, undefined, t16483, uint32_t(2)); })))))), bx4_16066, ct_16075, st6_16076, by3_16073); });
(void)({ const Value t16485 = c2_16034; ({ const Value t16486[] = {add(element(p_16198, 0.0), Value(0.007)), element(p_16198, 1.0)}; invoke(t16485, NM(326), SITE(10565), t16486, uint32_t(2)); }); });
(void)({ const Value t16487 = c2_16034; ({ const Value t16488[] = {element(p_16198, 0.0), element(p_16198, 1.0), Value(0.007), Value(0.0), Value(G.TAU17_1953)}; invoke(t16487, NM(275), SITE(10566), t16488, uint32_t(5)); }); });
}
} }
(void)({ const Value t16489 = c2_16034; invoke(t16489, NM(204), SITE(10567), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16491 = ({ const Value t16490 = get(q2_16040, NM(1057), SITE(10568)); truthy(t16490) ? t16490 : get(q2_16040, NM(1037), SITE(10569)); }); !truthy(t16491) ? t16491 : Value(near14_16048); }))) {
{
(void)({ const Value t16492 = TX(1000); set(c2_16034, NM(289), t16492, SITE(10570)); t16492; });
(void)({ const double t16493 = 0.008; set(c2_16034, NM(290), Value(t16493), SITE(10571)); t16493; });
(void)({ const Value t16494 = c2_16034; invoke(t16494, NM(119), SITE(10572), nullptr, uint32_t(0)); });
{ double i_16199 = 0.0;
for (; (i_16199 < 12.0); (i_16199 = (i_16199 + 1.0))) {
{
Value p_16200 = ({ double t16498 = (num(a2_16068) * ((-0.6) + (1.1 * num(({ const Value t16496[] = {Value(3.0), Value(i_16199)}; call(G.hash_268, undefined, t16496, uint32_t(2)); }))))); f1132(Value(t16498), Value((num(b_16069) * ((-0.3) + (0.8 * num(({ const Value t16497[] = {Value(4.0), Value(i_16199)}; call(G.hash_268, undefined, t16497, uint32_t(2)); })))))), bx4_16066, ct_16075, st6_16076, by3_16073); });
(void)({ const Value t16499 = c2_16034; ({ const Value t16500[] = {element(p_16200, 0.0), element(p_16200, 1.0)}; invoke(t16499, NM(326), SITE(10573), t16500, uint32_t(2)); }); });
(void)({ const Value t16501 = c2_16034; ({ const Value t16502[] = {Value((num(element(p_16200, 0.0)) - 0.02)), Value((num(element(p_16200, 1.0)) - 0.004))}; invoke(t16501, NM(276), SITE(10574), t16502, uint32_t(2)); }); });
}
} }
(void)({ const Value t16503 = c2_16034; invoke(t16503, NM(291), SITE(10575), nullptr, uint32_t(0)); });
}
}
Value hd_16115 = ha_16086;
(void)({ const Value t16504 = c2_16034; invoke(t16504, NM(35), SITE(10576), nullptr, uint32_t(0)); });
(void)({ const Value t16505 = c2_16034; ({ const Value t16506[] = {hx7_16084, hy2_16085}; invoke(t16505, NM(187), SITE(10577), t16506, uint32_t(2)); }); });
(void)({ const Value t16507 = c2_16034; ({ const Value t16508[] = {Value(turned3_16089), Value(1.0)}; invoke(t16507, NM(188), SITE(10578), t16508, uint32_t(2)); }); });
(void)({ const Value t16509 = c2_16034; ({ const Value t16510[] = {hd_16115}; invoke(t16509, NM(279), SITE(10579), t16510, uint32_t(1)); }); });
const Value t16511 = listOf(get(q2_16040, NM(1052), SITE(10580))); Value bl0_16116 = element(t16511, 0.0); Value bh_16117 = element(t16511, 1.0); Value bk_16118 = element(t16511, 2.0); Value bc_16119 = element(t16511, 3.0); Value bl_16120 = (truthy(chick_16042) ? Value((num(bl0_16116) * 1.4)) : bl0_16116); Value BC_16121 = (truthy(suit2_16056) ? ({ const Value t16512[] = {f1131(bc_16119, o_16039), TX(313), Value(0.1)}; call(G.blend3_1968, undefined, t16512, uint32_t(3)); }) : (truthy(chick_16042) ? TX(1001) : f1131(bc_16119, o_16039))); double X0_16122 = (hr_16111 * 0.72);
(void)({ const Value t16513 = c2_16034; invoke(t16513, NM(119), SITE(10581), nullptr, uint32_t(0)); });
if (equal(bk_16118, TX(1002))) {
{
(void)({ const Value t16514 = c2_16034; ({ const Value t16515[] = {Value(X0_16122), Value((num(bh_16117) * 0.7))}; invoke(t16514, NM(326), SITE(10582), t16515, uint32_t(2)); }); });
(void)({ const Value t16516 = c2_16034; ({ const Value t16517[] = {add(Value(X0_16122), bl_16120), Value(((-num(bh_16117)) * 0.15))}; invoke(t16516, NM(276), SITE(10583), t16517, uint32_t(2)); }); });
(void)({ const Value t16518 = c2_16034; ({ const Value t16519[] = {Value(X0_16122), Value(((-num(bh_16117)) * 0.7))}; invoke(t16518, NM(276), SITE(10584), t16519, uint32_t(2)); }); });
}
}
if (equal(bk_16118, TX(1003))) {
{
(void)({ const Value t16520 = c2_16034; ({ const Value t16521[] = {Value(X0_16122), Value((num(bh_16117) * 0.5))}; invoke(t16520, NM(326), SITE(10585), t16521, uint32_t(2)); }); });
(void)({ const Value t16522 = c2_16034; ({ const Value t16523[] = {Value((X0_16122 + (num(bl_16120) * 0.8))), Value((num(bh_16117) * 0.55)), add(Value(X0_16122), bl_16120), Value(((-num(bh_16117)) * 0.35))}; invoke(t16522, NM(327), SITE(10586), t16523, uint32_t(4)); }); });
(void)({ const Value t16524 = c2_16034; ({ const Value t16525[] = {Value((X0_16122 + (num(bl_16120) * 0.8))), Value(((-num(bh_16117)) * 0.4))}; invoke(t16524, NM(276), SITE(10587), t16525, uint32_t(2)); }); });
(void)({ const Value t16526 = c2_16034; ({ const Value t16527[] = {Value((X0_16122 + (num(bl_16120) * 0.7))), Value(((-num(bh_16117)) * 0.7))}; invoke(t16526, NM(276), SITE(10588), t16527, uint32_t(2)); }); });
(void)({ const Value t16528 = c2_16034; ({ const Value t16529[] = {Value(X0_16122), Value(((-num(bh_16117)) * 0.5))}; invoke(t16528, NM(276), SITE(10589), t16529, uint32_t(2)); }); });
}
}
if (equal(bk_16118, TX(937))) {
{
(void)({ const Value t16530 = c2_16034; ({ const Value t16531[] = {Value((X0_16122 * 0.8)), Value((num(bh_16117) * 0.75))}; invoke(t16530, NM(326), SITE(10590), t16531, uint32_t(2)); }); });
(void)({ const Value t16532 = c2_16034; ({ const Value t16533[] = {Value((X0_16122 + (num(bl_16120) * 1.1))), Value((num(bh_16117) * 0.8)), Value((X0_16122 + (num(bl_16120) * 0.85))), Value(((-num(bh_16117)) * 0.95))}; invoke(t16532, NM(327), SITE(10591), t16533, uint32_t(4)); }); });
(void)({ const Value t16534 = c2_16034; ({ const Value t16535[] = {Value((X0_16122 + (num(bl_16120) * 0.5))), Value(((-num(bh_16117)) * 0.3))}; invoke(t16534, NM(276), SITE(10592), t16535, uint32_t(2)); }); });
(void)({ const Value t16536 = c2_16034; ({ const Value t16537[] = {Value((X0_16122 * 0.8)), Value(((-num(bh_16117)) * 0.6))}; invoke(t16536, NM(276), SITE(10593), t16537, uint32_t(2)); }); });
}
}
if (equal(bk_16118, TX(1004))) {
{
(void)({ const Value t16538 = c2_16034; ({ const Value t16539[] = {Value(X0_16122), Value((num(bh_16117) * 0.6))}; invoke(t16538, NM(326), SITE(10594), t16539, uint32_t(2)); }); });
(void)({ const Value t16540 = c2_16034; ({ const Value t16541[] = {add(Value(X0_16122), bl_16120), Value(((-num(bh_16117)) * 0.3))}; invoke(t16540, NM(276), SITE(10595), t16541, uint32_t(2)); }); });
(void)({ const Value t16542 = c2_16034; ({ const Value t16543[] = {Value(X0_16122), Value(((-num(bh_16117)) * 0.6))}; invoke(t16542, NM(276), SITE(10596), t16543, uint32_t(2)); }); });
}
}
if (equal(bk_16118, TX(1005))) {
{
(void)({ const Value t16544 = c2_16034; ({ const Value t16545[] = {Value((X0_16122 * 0.9)), Value((num(bh_16117) * 0.7))}; invoke(t16544, NM(326), SITE(10597), t16545, uint32_t(2)); }); });
(void)({ const Value t16546 = c2_16034; ({ const Value t16547[] = {Value((X0_16122 + (num(bl_16120) * 0.7))), Value((num(bh_16117) * 0.8)), add(Value(X0_16122), bl_16120), Value(((-num(bl_16120)) * 0.42))}; invoke(t16546, NM(327), SITE(10598), t16547, uint32_t(4)); }); });
(void)({ const Value t16548 = c2_16034; ({ const Value t16549[] = {Value((X0_16122 + (num(bl_16120) * 0.5))), Value(((-num(bh_16117)) * 0.4)), Value((X0_16122 * 0.9)), Value(((-num(bh_16117)) * 0.7))}; invoke(t16548, NM(327), SITE(10599), t16549, uint32_t(4)); }); });
}
}
if (equal(bk_16118, TX(577))) {
{
(void)({ const Value t16550 = c2_16034; ({ const Value t16551[] = {Value((X0_16122 * 0.85)), Value((num(bh_16117) * 0.75))}; invoke(t16550, NM(326), SITE(10600), t16551, uint32_t(2)); }); });
(void)({ const Value t16552 = c2_16034; ({ const Value t16553[] = {Value((X0_16122 + (num(bl_16120) * 0.4))), Value(((-num(bh_16117)) * 0.05)), add(Value(X0_16122), bl_16120), Value((num(bh_16117) * 0.02))}; invoke(t16552, NM(327), SITE(10601), t16553, uint32_t(4)); }); });
(void)({ const Value t16554 = c2_16034; ({ const Value t16555[] = {Value((X0_16122 + (num(bl_16120) * 1.12))), Value(((-num(bh_16117)) * 0.4)), Value((X0_16122 + (num(bl_16120) * 0.9))), Value(((-num(bh_16117)) * 0.5))}; invoke(t16554, NM(327), SITE(10602), t16555, uint32_t(4)); }); });
(void)({ const Value t16556 = c2_16034; ({ const Value t16557[] = {Value((X0_16122 * 0.85)), Value(((-num(bh_16117)) * 0.65))}; invoke(t16556, NM(276), SITE(10603), t16557, uint32_t(2)); }); });
}
}
if (equal(bk_16118, TX(1006))) {
{
double d_16201 = (((-0.62) * (1.0 - num(fly3_16053))) - 0.18);
(void)({ const Value t16558 = c2_16034; ({ const Value t16559[] = {Value((d_16201 * (truthy(eat_16079) ? 0.3 : 1.0)))}; invoke(t16558, NM(279), SITE(10604), t16559, uint32_t(1)); }); });
(void)({ const Value t16560 = c2_16034; ({ const Value t16561[] = {Value((X0_16122 * 0.6)), Value((num(bh_16117) * 0.5))}; invoke(t16560, NM(326), SITE(10605), t16561, uint32_t(2)); }); });
(void)({ const Value t16562 = c2_16034; ({ const Value t16563[] = {add(Value(X0_16122), bl_16120), Value((num(bh_16117) * 0.1))}; invoke(t16562, NM(276), SITE(10606), t16563, uint32_t(2)); }); });
(void)({ const Value t16564 = c2_16034; ({ const Value t16565[] = {Value((X0_16122 + (num(bl_16120) * 1.02))), Value(((-num(bh_16117)) * 0.3))}; invoke(t16564, NM(276), SITE(10607), t16565, uint32_t(2)); }); });
(void)({ const Value t16566 = c2_16034; ({ const Value t16567[] = {Value((X0_16122 + (num(bl_16120) * 0.35))), Value(((-num(bh_16117)) * 1.5)), Value((X0_16122 * 0.4)), Value(((-num(bh_16117)) * 0.9))}; invoke(t16566, NM(327), SITE(10608), t16567, uint32_t(4)); }); });
}
}
(void)({ const Value t16568 = c2_16034; invoke(t16568, NM(277), SITE(10609), nullptr, uint32_t(0)); });
(void)f1134(1.7, fine2_16047, al_16090, c2_16034, line10_16051, lw_16050);
(void)({ const Value t16569 = BC_16121; set(c2_16034, NM(27), t16569, SITE(10610)); t16569; });
(void)({ const Value t16570 = c2_16034; invoke(t16570, NM(204), SITE(10611), nullptr, uint32_t(0)); });
if ((near14_16048 && !equal(bk_16118, TX(1002)))) {
{
(void)({ const Value t16571 = c2_16034; invoke(t16571, NM(119), SITE(10612), nullptr, uint32_t(0)); });
(void)({ const Value t16572 = c2_16034; ({ const Value t16573[] = {Value(X0_16122), Value(((-num(bh_16117)) * 0.05))}; invoke(t16572, NM(326), SITE(10613), t16573, uint32_t(2)); }); });
if (equal(bk_16118, TX(1005))) {
(void)({ const Value t16574 = c2_16034; ({ const Value t16575[] = {Value((X0_16122 + (num(bl_16120) * 0.6))), Value((num(bh_16117) * 0.15)), Value((X0_16122 + (num(bl_16120) * 0.95))), Value(((-num(bl_16120)) * 0.36))}; invoke(t16574, NM(327), SITE(10614), t16575, uint32_t(4)); }); });
} else {
(void)({ const Value t16576 = c2_16034; ({ const Value t16577[] = {Value((X0_16122 + (num(bl_16120) * 0.9))), Value(((-num(bh_16117)) * 0.2))}; invoke(t16576, NM(276), SITE(10615), t16577, uint32_t(2)); }); });
}
(void)({ const Value t16578 = TX(1007); set(c2_16034, NM(289), t16578, SITE(10616)); t16578; });
(void)({ const double t16579 = (lw_16050 * 0.9); set(c2_16034, NM(290), Value(t16579), SITE(10617)); t16579; });
(void)({ const Value t16580 = c2_16034; invoke(t16580, NM(291), SITE(10618), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_16118, TX(1003)) && near14_16048)) {
{
(void)({ const Value t16581 = c2_16034; invoke(t16581, NM(119), SITE(10619), nullptr, uint32_t(0)); });
(void)({ const Value t16582 = c2_16034; ({ const Value t16583[] = {Value((X0_16122 + (num(bl_16120) * 0.74))), Value(((-num(bh_16117)) * 0.4)), Value((num(bh_16117) * 0.22)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16582, NM(275), SITE(10620), t16583, uint32_t(5)); }); });
(void)({ const Value t16584 = f1131(TX(1008), o_16039); set(c2_16034, NM(27), t16584, SITE(10621)); t16584; });
(void)({ const Value t16585 = c2_16034; invoke(t16585, NM(204), SITE(10622), nullptr, uint32_t(0)); });
}
}
if (equal(bk_16118, TX(1006))) {
(void)({ const Value t16586 = c2_16034; ({ const Value t16587[] = {Value(({ double t16588 = (-(((-0.62) * (1.0 - num(fly3_16053))) - 0.18)); (t16588 * (truthy(eat_16079) ? 0.3 : 1.0)); }))}; invoke(t16586, NM(279), SITE(10623), t16587, uint32_t(1)); }); });
}
(void)({ const Value t16589 = c2_16034; invoke(t16589, NM(119), SITE(10624), nullptr, uint32_t(0)); });
(void)({ const Value t16590 = c2_16034; ({ const Value t16591[] = {Value(((-hr_16111) * 0.05)), Value(0.0), Value((hr_16111 * 1.06)), Value((hr_16111 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16590, NM(324), SITE(10625), t16591, uint32_t(7)); }); });
(void)({ const Value t16592 = headc_16063; set(c2_16034, NM(27), t16592, SITE(10626)); t16592; });
(void)({ const Value t16593 = c2_16034; invoke(t16593, NM(204), SITE(10627), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16594 = get(q2_16040, NM(169), SITE(10628)); !truthy(t16594) ? t16594 : Value(near14_16048); }))) {
{
(void)({ const Value t16595 = c2_16034; invoke(t16595, NM(119), SITE(10629), nullptr, uint32_t(0)); });
(void)({ const Value t16596 = c2_16034; ({ const Value t16597[] = {Value((hr_16111 * 0.35)), Value(((-hr_16111) * 0.05)), Value((hr_16111 * 0.5)), Value((hr_16111 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16596, NM(324), SITE(10630), t16597, uint32_t(7)); }); });
(void)({ const Value t16598 = f1131(TX(1009), o_16039); set(c2_16034, NM(27), t16598, SITE(10631)); t16598; });
(void)({ const Value t16599 = c2_16034; invoke(t16599, NM(204), SITE(10632), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_16040, NM(440), SITE(10633)))) {
{
(void)({ const Value t16600 = c2_16034; invoke(t16600, NM(119), SITE(10634), nullptr, uint32_t(0)); });
(void)({ const Value t16601 = c2_16034; ({ const Value t16602[] = {Value((hr_16111 * 0.25)), Value((hr_16111 * 0.5)), Value((hr_16111 * 0.75)), Value((hr_16111 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16601, NM(324), SITE(10635), t16602, uint32_t(7)); }); });
(void)({ const Value t16603 = f1131(get(q2_16040, NM(440), SITE(10636)), o_16039); set(c2_16034, NM(27), t16603, SITE(10637)); t16603; });
(void)({ const Value t16604 = c2_16034; invoke(t16604, NM(204), SITE(10638), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16606 = ({ const Value t16605 = get(q2_16040, NM(1046), SITE(10639)); !truthy(t16605) ? t16605 : Value(!truthy(chick_16042)); }); !truthy(t16606) ? t16606 : Value(fine2_16047); }))) {
{
bool rooster2_16202 = less(sexy_16055, Value(0.25), 0); double z_16203 = (rooster2_16202 ? 1.5 : 0.85);
(void)({ const Value t16607 = f1131(TX(1010), o_16039); set(c2_16034, NM(27), t16607, SITE(10640)); t16607; });
(void)({ const Value t16608 = c2_16034; invoke(t16608, NM(119), SITE(10641), nullptr, uint32_t(0)); });
for (Walk t16609(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t16609.next();) { const Value t16610 = listOf(t16609.now()); Value X_16204 = element(t16610, 0.0); Value Y_16205 = element(t16610, 1.0); Value r4_16206 = element(t16610, 2.0);
{
(void)({ const Value t16611 = c2_16034; ({ const Value t16612[] = {Value(({ double t16613 = (num(X_16204) * hr_16111); (t16613 + ((num(r4_16206) * hr_16111) * z_16203)); })), Value(((num(Y_16205) * hr_16111) * (0.9 + (z_16203 * 0.1))))}; invoke(t16611, NM(326), SITE(10642), t16612, uint32_t(2)); }); });
(void)({ const Value t16614 = c2_16034; ({ const Value t16615[] = {Value((num(X_16204) * hr_16111)), Value(((num(Y_16205) * hr_16111) * (0.9 + (z_16203 * 0.1)))), Value(((num(r4_16206) * hr_16111) * z_16203)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16614, NM(275), SITE(10643), t16615, uint32_t(5)); }); });
}
}
(void)({ const Value t16616 = c2_16034; ({ const Value t16617[] = {Value((hr_16111 * 0.85)), Value(((-hr_16111) * 0.85)), Value(((hr_16111 * 0.28) * z_16203)), Value(((hr_16111 * 0.45) * z_16203)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16616, NM(324), SITE(10644), t16617, uint32_t(7)); }); });
(void)({ const Value t16618 = c2_16034; invoke(t16618, NM(204), SITE(10645), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16619 = get(q2_16040, NM(1058), SITE(10646)); !truthy(t16619) ? t16619 : Value(fine2_16047); }))) {
{
(void)({ const Value t16620 = f1131(TX(1011), o_16039); set(c2_16034, NM(27), t16620, SITE(10647)); t16620; });
(void)({ const Value t16621 = c2_16034; invoke(t16621, NM(119), SITE(10648), nullptr, uint32_t(0)); });
(void)({ const Value t16622 = c2_16034; ({ const Value t16623[] = {Value((hr_16111 * 0.5)), Value(((-hr_16111) * 1.1)), Value((hr_16111 * 0.3)), Value((hr_16111 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16622, NM(324), SITE(10649), t16623, uint32_t(7)); }); });
(void)({ const Value t16624 = c2_16034; invoke(t16624, NM(204), SITE(10650), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16625 = get(q2_16040, NM(827), SITE(10651)); !truthy(t16625) ? t16625 : Value(fine2_16047); }))) {
{
(void)({ const Value t16626 = c2_16034; invoke(t16626, NM(119), SITE(10652), nullptr, uint32_t(0)); });
(void)({ const Value t16627 = c2_16034; ({ const Value t16628[] = {Value((hr_16111 * 0.3)), Value((hr_16111 * 0.85))}; invoke(t16627, NM(326), SITE(10653), t16628, uint32_t(2)); }); });
(void)({ const Value t16629 = c2_16034; ({ const Value t16630[] = {Value((-hr_16111)), Value((hr_16111 * 1.3)), Value(((-hr_16111) * 2.4)), Value((hr_16111 * (truthy(get(q2_16040, NM(1057), SITE(10654))) ? 1.3 : 0.35)))}; invoke(t16629, NM(327), SITE(10655), t16630, uint32_t(4)); }); });
(void)({ const Value t16631 = c2_16034; ({ const Value t16632[] = {Value(((-hr_16111) * 1.2)), Value((hr_16111 * 0.5)), Value(((-hr_16111) * 0.6)), Value((hr_16111 * 0.3))}; invoke(t16631, NM(327), SITE(10656), t16632, uint32_t(4)); }); });
(void)({ const Value t16633 = c2_16034; invoke(t16633, NM(277), SITE(10657), nullptr, uint32_t(0)); });
(void)({ const Value t16634 = (truthy(get(q2_16040, NM(1057), SITE(10658))) ? back6_16061 : tipc_16062); set(c2_16034, NM(27), t16634, SITE(10659)); t16634; });
(void)({ const Value t16635 = c2_16034; invoke(t16635, NM(204), SITE(10660), nullptr, uint32_t(0)); });
}
}
if (fine2_16047) {
{
double X_16207 = (hr_16111 * 0.32); double Y_16208 = (hr_16111 * 0.18); Value r4_16209 = ({ const Value t16636[] = {Value((hr_16111 * (truthy(chick_16042) ? 0.22 : 0.17))), Value((0.55 / m3_16041))}; call(G.max5_1957, undefined, t16636, uint32_t(2)); });
if (((Jmod(({ double t16637 = (num(T6_16046) * 0.31); (t16637 + (num(id_16045) * 0.211)); }), 1.0) < 0.025) && near14_16048)) {
{
(void)({ const Value t16638 = c2_16034; invoke(t16638, NM(119), SITE(10661), nullptr, uint32_t(0)); });
(void)({ const Value t16639 = c2_16034; ({ const Value t16640[] = {Value((X_16207 - num(r4_16209))), Value(Y_16208)}; invoke(t16639, NM(326), SITE(10662), t16640, uint32_t(2)); }); });
(void)({ const Value t16641 = c2_16034; ({ const Value t16642[] = {add(Value(X_16207), r4_16209), Value(Y_16208)}; invoke(t16641, NM(276), SITE(10663), t16642, uint32_t(2)); }); });
(void)({ const Value t16643 = out10_16065; set(c2_16034, NM(289), t16643, SITE(10664)); t16643; });
(void)({ const double t16644 = (num(r4_16209) * 0.6); set(c2_16034, NM(290), Value(t16644), SITE(10665)); t16644; });
(void)({ const Value t16645 = c2_16034; invoke(t16645, NM(291), SITE(10666), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_16049) {
{
(void)({ const Value t16646 = c2_16034; invoke(t16646, NM(119), SITE(10667), nullptr, uint32_t(0)); });
(void)({ const Value t16647 = c2_16034; ({ const Value t16648[] = {Value(X_16207), Value(Y_16208), Value((num(r4_16209) * 1.45)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16647, NM(275), SITE(10668), t16648, uint32_t(5)); }); });
(void)({ const Value t16650 = (truthy(({ const Value t16649 = get(q2_16040, NM(1059), SITE(10669)); truthy(t16649) ? t16649 : get(q2_16040, NM(640), SITE(10670)); })) ? f1131(TX(1012), o_16039) : TX(1013)); set(c2_16034, NM(27), t16650, SITE(10671)); t16650; });
(void)({ const Value t16651 = c2_16034; invoke(t16651, NM(204), SITE(10672), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16652 = c2_16034; invoke(t16652, NM(119), SITE(10673), nullptr, uint32_t(0)); });
(void)({ const Value t16653 = c2_16034; ({ const Value t16654[] = {Value(X_16207), Value(Y_16208), r4_16209, Value(0.0), Value(G.TAU17_1953)}; invoke(t16653, NM(275), SITE(10674), t16654, uint32_t(5)); }); });
(void)({ const Value t16655 = TX(1014); set(c2_16034, NM(27), t16655, SITE(10675)); t16655; });
(void)({ const Value t16656 = c2_16034; invoke(t16656, NM(204), SITE(10676), nullptr, uint32_t(0)); });
if (close3_16049) {
{
(void)({ const Value t16657 = c2_16034; invoke(t16657, NM(119), SITE(10677), nullptr, uint32_t(0)); });
(void)({ const Value t16658 = c2_16034; ({ const Value t16659[] = {Value((X_16207 + (num(r4_16209) * 0.35))), Value((Y_16208 + (num(r4_16209) * 0.35))), Value((num(r4_16209) * 0.32)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16658, NM(275), SITE(10678), t16659, uint32_t(5)); }); });
(void)({ const Value t16660 = TX(1015); set(c2_16034, NM(27), t16660, SITE(10679)); t16660; });
(void)({ const Value t16661 = c2_16034; invoke(t16661, NM(204), SITE(10680), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_16056)) {
{
Value r4_16210 = ({ const Value t16662[] = {Value((hr_16111 * 1.6)), Value((num(add(Value(X0_16122), bl_16120)) * 0.8))}; call(G.max5_1957, undefined, t16662, uint32_t(2)); });
(void)({ const Value t16663 = c2_16034; invoke(t16663, NM(119), SITE(10681), nullptr, uint32_t(0)); });
(void)({ const Value t16664 = c2_16034; ({ const Value t16665[] = {Value((num(bl_16120) * 0.3)), Value(0.0), r4_16210, Value(0.0), Value(G.TAU17_1953)}; invoke(t16664, NM(275), SITE(10682), t16665, uint32_t(5)); }); });
(void)({ const Value t16666 = TX(977); set(c2_16034, NM(27), t16666, SITE(10683)); t16666; });
(void)({ const Value t16667 = c2_16034; invoke(t16667, NM(204), SITE(10684), nullptr, uint32_t(0)); });
(void)({ const Value t16668 = TX(786); set(c2_16034, NM(289), t16668, SITE(10685)); t16668; });
(void)({ const Value t16670 = ({ const Value t16669[] = {Value(0.01), Value((0.8 / m3_16041))}; call(G.max5_1957, undefined, t16669, uint32_t(2)); }); set(c2_16034, NM(290), t16670, SITE(10686)); t16670; });
(void)({ const Value t16671 = c2_16034; invoke(t16671, NM(291), SITE(10687), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16672 = c2_16034; invoke(t16672, NM(40), SITE(10688), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16673 = suit2_16056; !truthy(t16673) ? t16673 : Value(!truthy(w_16052)); }))) {
{
Value p_16211 = ({ double t16674 = ((-num(a2_16068)) * 0.4); f1132(Value(t16674), Value((num(b_16069) * 0.9)), bx4_16066, ct_16075, st6_16076, by3_16073); }); Value r4_16212 = ({ double t16675 = (num(a2_16068) * 0.15); f1132(Value(t16675), Value((num(b_16069) * 1.0)), bx4_16066, ct_16075, st6_16076, by3_16073); });
(void)({ const Value t16676 = c2_16034; invoke(t16676, NM(119), SITE(10689), nullptr, uint32_t(0)); });
(void)({ const Value t16677 = c2_16034; ({ Arr* t16678 = array(1); spread(t16678, p_16211); const Value t16678r = invoke(t16677, NM(326), SITE(10690), t16678->a, uint32_t(t16678->n)); keep(t16678); t16678r; }); });
(void)({ const Value t16679 = c2_16034; ({ Arr* t16680 = array(1); spread(t16680, r4_16212); const Value t16680r = invoke(t16679, NM(276), SITE(10691), t16680->a, uint32_t(t16680->n)); keep(t16680); t16680r; }); });
(void)({ const Value t16681 = get(suit2_16056, NM(790), SITE(10692)); set(c2_16034, NM(289), t16681, SITE(10693)); t16681; });
(void)({ const double t16682 = ((0.05 * num(H7_16043)) + 0.01); set(c2_16034, NM(290), Value(t16682), SITE(10694)); t16682; });
(void)({ const Value t16683 = c2_16034; invoke(t16683, NM(291), SITE(10695), nullptr, uint32_t(0)); });
}
}
if (less(w_16052, Value(0.02), 1)) {
(void)f1136(false, L5_16099, rise_16102, S110_16105, a2_16068, flare_16072, ph1_16103, ph2_16104, w_16052, b_16069, F6_16107, q2_16040, S210_16106, c2_16034, near14_16048, back6_16061, fine2_16047, tipc_16062, lw_16050, al_16090, line10_16051, o_16039);
}
(void)({ const Value t16684 = c2_16034; invoke(t16684, NM(40), SITE(10696), nullptr, uint32_t(0)); });
return undefined;
}
// near14 61727
bool f1189(Value v_16646, double r4_16647, Value p_16635) { Globals& G = *now_; 
return less(({ const Value t18390[] = {Value((num(v_16646) - num(get(p_16635, NM(1086), SITE(11668)))))}; call(G.abs6_2073, undefined, t18390, uint32_t(1)); }), Value(r4_16647), 0);
}
// function 62974
Value w1275(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17109 = c.fn->held_()[0]; const Value i_17105 = c.fn->held_()[1]; const Value K2_17104 = c.fn->held_()[2]; const Value T6_17122 = c.fn->held_()[3]; const Value box11_17118 = c.fn->held_()[4]; const Value look7_17119 = c.fn->held_()[5]; const Value own9_17120 = c.fn->held_()[6]; const Value B14_17134 = c.fn->held_()[7];   
Value S44_17135 = ({ Value t19494 = G.SLABS_1177; element(t19494, ({ const Value t19493[] = {get(get(world_17109, NM(104), SITE(12374)), NM(80), SITE(12375)), i_17105}; call(G.kindOf2_1242, undefined, t19493, uint32_t(2)); })); });
if (truthy(S44_17135)) { (void)f1222(K2_17104, i_17105, S44_17135, T6_17122, box11_17118);
 } else { (void)({ const Value t19496 = ({ const Value t19495 = get(look7_17119, NM(491), SITE(12376)); truthy(t19495) ? t19495 : get(own9_17120, NM(491), SITE(12377)); }); ({ const Value t19497[] = {K2_17104, i_17105, B14_17134, T6_17122, box11_17118}; call(t19496, undefined, t19497, uint32_t(5)); }); });
 }
return undefined;
}
// at19 63604
Value f1287(Value X_17229, Value z_17230, Value PX_17206, Value PY_17207, Value world_17202) { 
return listed({({ const Value t19781[] = {X_17229, z_17230}; call(PX_17206, undefined, t19781, uint32_t(2)); }), ({ const Value t19782[] = {({ const Value t19783 = world_17202; ({ const Value t19784[] = {X_17229}; invoke(t19783, NM(42), SITE(12598), t19784, uint32_t(1)); }); }), z_17230}; call(PY_17207, undefined, t19782, uint32_t(2)); })});
}
// dim15 63761
Value f1325(Value q2_17380, Value css12_17358, Value L5_17360, Value mixc18_17359) { 
return ({ const Value t20085[] = {f1324(({ const Value t20086 = L5_17360; ({ const Value t20087[] = {q2_17380}; invoke(t20086, NM(193), SITE(12788), t20087, uint32_t(1)); }); }), mixc18_17359, L5_17360)}; call(css12_17358, undefined, t20085, uint32_t(1)); });
}
// function 64723
Value w1437(const Call& c) { (void)c;     Value a2_17690 = c[0]; 
return Value(({ const double t21695 = 0.0; set(a2_17690, NM(698), Value(t21695), SITE(13732)); t21695; }));
}
// stop 64805
Value w1445(const Call& c) { (void)c;   const Value S44_17704 = c.fn->held_()[0];   
return Value(less(get(S44_17704, NM(174), SITE(13854)), Value(200.0), 1));
}
// function 66894
Value w1723(const Call& c) { (void)c;   const Value S44_18330 = c.fn->held_()[0];  Value a2_18335 = c[0]; 
return ({ const Value t26302 = a2_18335; ({ const Value t26303[] = {get(a2_18335, NM(428), SITE(16829)), get(S44_18330, NM(522), SITE(16830))}; invoke(t26302, NM(1136), SITE(16831), t26303, uint32_t(2)); }); });
}
// function 67184
Value w1753(const Call& c) { (void)c;   const Value S44_18426 = c.fn->held_()[0];  Value __18430 = c[0]; Value i_18431 = c[1]; 
Value a2_18432 = ({ const Value t26954 = S44_18426; ({ const Value t26955[] = {({ const Value t26956 = S44_18426; ({ const Value t26957[] = {TX(53), TX(1122), TX(1346), TX(1123)}; invoke(t26956, NM(1137), SITE(17273), t26957, uint32_t(4)); }); }), TX(13)}; invoke(t26954, NM(1138), SITE(17274), t26955, uint32_t(2)); }); });
(void)({ const Value t26958 = a2_18432; const Value t26960 = get(t26958, NM(7), SITE(17275)); const double t26961 = (num(t26960) - (num(i_18431) * 0.8)); set(t26958, NM(7), Value(t26961), SITE(17276)); t26961; });
(void)({ const Value t26962 = TX(1687); set(a2_18432, NM(588), t26962, SITE(17277)); t26962; });
(void)({ const double t26964 = ({ double t26963 = (num(get(S44_18426, NM(7), SITE(17278))) - 1.8); (t26963 + (num(i_18431) * 0.85)); }); set(a2_18432, NM(428), Value(t26964), SITE(17279)); t26964; });
return a2_18432;
}
// function 67600
Value w1802(const Call& c) { (void)c;     Value a2_18583 = c[0]; 
return ({ const Value t27872 = a2_18583; ({ const Value t27873[] = {Value((-1.0)), made(SHAPE(271), {Value(1.2)})}; invoke(t27872, NM(143), SITE(17840), t27873, uint32_t(2)); }); });
}
// function 69491
Value w1904(const Call& c) { (void)c;     Value a2_18893 = c[0]; 
return ({ const Value t29713 = a2_18893; ({ const Value t29714[] = {TX(1264), Value(2.2)}; invoke(t29713, NM(1140), SITE(19062), t29714, uint32_t(2)); }); });
}
// pace 75843
Value f2041(Value world_20445, Value kind3_20446, Value t_20447) { Globals& G = *now_; 
if (!equal(kind3_20446, Value(4.0))) {
return ({ const Value t32737 = element(G.RATES_2393, kind3_20446); !t32737.none() ? t32737 : Value(1.0); });
}
double day17_20448 = std::floor((num(t_20447) / 24.0)); double h4_20449 = (num(t_20447) - (day17_20448 * 24.0)); Value m3_20450 = ({ const Value t32738 = G.SUNS_2394; ({ const Value t32739[] = {world_20445}; invoke(t32738, NM(75), SITE(21206), t32739, uint32_t(1)); }); }); const Value t32745 = listOf((equal(({ Value t32743; t32743 = ({ const Value t32744 = m3_20450; if (t32744.none()) goto L32742; get(t32744, NM(502), SITE(21208)); }); L32742: t32743; }), Value(day17_20448)) ? get(m3_20450, NM(117), SITE(21207)) : ({ const Value t32740 = Value(function(w2042, "", 1, {world_20445, Value(day17_20448)}, 2)); ({ const Value t32741[] = {f2036(world_20445, day17_20448, 2.0)}; call(t32740, undefined, t32741, uint32_t(1)); }); }))); Value a2_20451 = element(t32745, 0.0); Value b_20452 = element(t32745, 1.0);
if ((equal(a2_20451, null) || equal(b_20452, null))) {
return Value(72.0);
}
Value night11_20453 = add(Value((24.0 - num(b_20452))), a2_20451);
return Value(((less(Value(h4_20449), b_20452, 1) || less(Value(h4_20449), a2_20451, 0)) ? (num(night11_20453) * 6.0) : 30.0));
}
// col 80935
Value f2243(Value x_21829, Value out10_21830, double o_21831, Value SL__21832, Value az_21653, Value angle_21647, double D11_21646) { Globals& G = *now_; if (missing(SL__21832)) SL__21832 = G.SL_2611; 
double da_21833 = ({ double t35472 = std::fabs((num(az_21653) - num(({ const Value t35471[] = {x_21829}; call(angle_21647, undefined, t35471, uint32_t(1)); })))); Jmod(t35472, G.TAU33_2580); });
if ((da_21833 > M_PI)) {
(void)(da_21833 = ({ double t35473 = G.TAU33_2580; (t35473 - da_21833); }));
}
Value i_21834 = ({ const Value t35474[] = {G.VA_2572, Value((da_21833 / D11_21646)), G.W4_2593}; call(G.near42_2592, undefined, t35474, uint32_t(3)); });
{ double v_21835 = 0.0;
for (; ({ double t35476 = v_21835; less(Value(t35476), G.NV_2583, 0); }); (v_21835 = (v_21835 + 1.0))) {
{
double l_21836 = 0.0; double a2_21837 = 0.0; double b_21838 = 0.0;
{ double k_21839 = 0.0;
for (; (k_21839 < 4.0); (k_21839 = (k_21839 + 1.0))) {
{
Value w_21840 = ({ Value t35478 = G.W4_2593; element(t35478, k_21839); });
if (!truthy(w_21840)) {
continue;
}
double j_21841 = (({ double t35480 = (num(add(Value(({ double t35479 = v_21835; (t35479 * num(G.NA_2584)); })), i_21834)) - 1.0); (t35480 + k_21839); }) * 3.0);
(void)(l_21836 = ({ double t35481 = l_21836; (t35481 + (num(w_21840) * num(element(SL__21832, j_21841)))); }));
(void)(a2_21837 = ({ double t35482 = a2_21837; (t35482 + (num(w_21840) * num(element(SL__21832, (j_21841 + 1.0))))); }));
(void)(b_21838 = ({ double t35483 = b_21838; (t35483 + (num(w_21840) * num(element(SL__21832, (j_21841 + 2.0))))); }));
}
} }
(void)({ double t35485 = (o_21831 + (v_21835 * 3.0)); ({ const double t35484 = l_21836; put(out10_21830, Value(t35485), Value(t35484)); t35484; }); });
(void)({ double t35487 = ((o_21831 + (v_21835 * 3.0)) + 1.0); ({ const double t35486 = a2_21837; put(out10_21830, Value(t35487), Value(t35486)); t35486; }); });
(void)({ double t35489 = ((o_21831 + (v_21835 * 3.0)) + 2.0); ({ const double t35488 = b_21838; put(out10_21830, Value(t35489), Value(t35488)); t35488; }); });
}
} }
return undefined;
}
// share9 81013
double f2250(double s2_21881, double k_21882) { 
return (s2_21881 / (s2_21881 + k_21882));
}
// band7 83392
Value f2324(double u0_22846, double u1_22847, double k2_22848, Box* c2_22179, Box* some2_22822, Value x02_22758, Box* SP_22282, Value Y2_22759, Box* land3_22197, double i0_22756, double dx_22755, Value z_22754, double M_2_22817, Value world_22181, double n3_22753, Value way4_22807, Value from4_22762, Box* PX_22215, Value z2_22770, Box* PY_22216, Value R6_22763, Box* f3_22200, Value R22_22772, double dx2_22771, double G23_22814, Box* carX_22210, Box* s2_22202, Box* dz_22192, Box* yh_22212, Box* H0_22209, Box* bot_22213) { if (missing(k2_22848)) k2_22848 = 0.0; 
(void)({ const Value t38217 = c2_22179->v; invoke(t38217, NM(119), SITE(24429), nullptr, uint32_t(0)); });
for (Walk t38218(some2_22822->v); t38218.next();) { const Value t38219 = listOf(t38218.now()); Value p_22849 = element(t38219, 0.0); Value q2_22850 = element(t38219, 1.0);
{
{ Value j_22852 = p_22849;
for (; less(j_22852, q2_22850, 2); (j_22852 = Value((num(j_22852) + 1.0)))) {
{
const Value t38222 = listOf((truthy(u0_22846) ? f2322(j_22852, u0_22846, i0_22756, dx_22755, way4_22807, from4_22762, world_22181, n3_22753, x02_22758, SP_22282, PX_22215, z2_22770, Y2_22759, PY_22216, R6_22763, land3_22197, f3_22200, z_22754, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209) : listed({add(x02_22758, Value(({ Value t38221 = j_22852; (num(t38221) * num(SP_22282->v)); }))), element(Y2_22759, j_22852)}))); Value x_22853 = element(t38222, 0.0); Value y_22854 = element(t38222, 1.0);
if (equal(j_22852, p_22849)) { (void)({ const Value t38223 = c2_22179->v; ({ const Value t38224[] = {x_22853, y_22854}; invoke(t38223, NM(326), SITE(24430), t38224, uint32_t(2)); }); });
 } else { (void)({ const Value t38225 = c2_22179->v; ({ const Value t38226[] = {x_22853, y_22854}; invoke(t38225, NM(276), SITE(24431), t38226, uint32_t(2)); }); });
 }
}
} }

(void)f2325(q2_22850, 1.0, false, k2_22848, u0_22846, x02_22758, SP_22282, Y2_22759, u1_22847, land3_22197, i0_22756, dx_22755, z_22754, M_2_22817, c2_22179, world_22181, n3_22753, way4_22807, from4_22762, PX_22215, z2_22770, PY_22216, R6_22763, f3_22200, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209, bot_22213);
{ Value j_22869 = q2_22850;
for (; less(j_22869, p_22849, 3); (j_22869 = Value((num(j_22869) - 1.0)))) {
(void)({ const Value t38228 = c2_22179->v; ({ Arr* t38229 = array(1); spread(t38229, f2323(j_22869, u1_22847, k2_22848, R6_22763, land3_22197, n3_22753, f3_22200, i0_22756, way4_22807, dx_22755, M_2_22817, world_22181, bot_22213, z_22754, from4_22762, x02_22758, SP_22282, PX_22215, z2_22770, Y2_22759, PY_22216, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209)); const Value t38229r = invoke(t38228, NM(276), SITE(24432), t38229->a, uint32_t(t38229->n)); keep(t38229); t38229r; }); });
} }
(void)f2325(p_22849, (-1.0), true, k2_22848, u0_22846, x02_22758, SP_22282, Y2_22759, u1_22847, land3_22197, i0_22756, dx_22755, z_22754, M_2_22817, c2_22179, world_22181, n3_22753, way4_22807, from4_22762, PX_22215, z2_22770, PY_22216, R6_22763, f3_22200, R22_22772, dx2_22771, G23_22814, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209, bot_22213);
(void)({ const Value t38230 = c2_22179->v; invoke(t38230, NM(277), SITE(24433), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// glareLow 83477
Value f2330(double q2_22898, Box* inTunnel_22297, Box* L5_22237, Box* w_22184, Box* yh_22212, Box* here3_22207, Box* sunX_22221, Value box11_22180, Box* c2_22179, Box* bot_22213) { Globals& G = *now_; 
if (truthy(({ const Value t38250 = inTunnel_22297->v; truthy(t38250) ? t38250 : Value(less(get(L5_22237->v, NM(1447), SITE(24439)), Value(0.02), 0)); }))) {
return undefined;
}
double R6_22899 = (num(w_22184->v) * 0.74); double Y0_22900 = (num(yh_22212->v) - 6.0); double A4_22901 = ({ double t38254 = ({ double t38251 = ((0.3 * q2_22898) * num(get(L5_22237->v, NM(1447), SITE(24440)))); (t38251 * (1.0 - (0.5 * num(get(here3_22207->v, NM(551), SITE(24441)))))); }); (t38254 * (1.0 - num(({ const Value t38252[] = {Value(std::fabs(({ double t38253 = (num(sunX_22221->v) - num(get(box11_22180, NM(7), SITE(24442)))); (t38253 - (num(w_22184->v) / 2.0)); }))), Value((num(w_22184->v) * 0.5)), Value((num(w_22184->v) * 1.1))}; call(G.ease_267, undefined, t38252, uint32_t(3)); })))); });
if ((A4_22901 < 0.006)) {
return undefined;
}
Value g_22902 = ({ const Value t38255 = c2_22179->v; ({ const Value t38256[] = {sunX_22221->v, Value(Y0_22900), Value(0.0), sunX_22221->v, Value(Y0_22900), Value(R6_22899)}; invoke(t38255, NM(44), SITE(24443), t38256, uint32_t(6)); }); });
for (Walk t38257(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t38257.next();) { const Value t38258 = listOf(t38257.now()); Value u_22904 = element(t38258, 0.0); Value e_22905 = element(t38258, 1.0);
(void)({ const Value t38259 = g_22902; ({ const Value t38260[] = {u_22904, ({ const Value t38261[] = {get(L5_22237->v, NM(349), SITE(24444)), Value((A4_22901 * num(e_22905)))}; call(G.css2_2578, undefined, t38261, uint32_t(2)); })}; invoke(t38259, NM(45), SITE(24445), t38260, uint32_t(2)); }); });
}
(void)({ const Value t38262 = g_22902; set(c2_22179->v, NM(27), t38262, SITE(24446)); t38262; });
double y02_22903 = Jmax(num(get(box11_22180, NM(8), SITE(24447))), (Y0_22900 - R6_22899));
(void)({ const Value t38263 = c2_22179->v; ({ const Value t38264[] = {get(box11_22180, NM(7), SITE(24448)), Value(y02_22903), w_22184->v, Value((Jmin(num(bot_22213->v), (Y0_22900 + R6_22899)) - y02_22903))}; invoke(t38263, NM(46), SITE(24449), t38264, uint32_t(4)); }); });
return undefined;
}
// forest 83610
Value w2345(const Call& c) { Globals& G = *now_; (void)c;   const Value world_22181 = c.fn->held_()[0]; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* Y_22347 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* B14_22348 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* SP_22282 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* snowy7_22269 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22182 = c.fn->held_()[21]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value n3_23001 = c[0]; Value z_23002 = c[1]; Value i0_23003 = c[2]; Value N8_23004 = c[3]; Value x02_23005 = c[4]; const Value t38486 = listOf(c[5]); Value lo_23006 = element(t38486, 0.0); Value hi_23007 = element(t38486, 1.0); Value col_23008 = element(t38486, 2.0); 
bool any2_23009 = false;
double full_23010 = (less(hi_23007, Value(2400.0), 1) ? 0.74 : 1.0); Value T7_23011 = get(G.WOOD4_2645, NM(807), SITE(24585)); Value U2_23012 = get(G.WOOD4_2645, NM(861), SITE(24586)); Value sd_23013 = get(world_22181, NM(516), SITE(24587)); Value kz_23014 = ({ const Value t38487[] = {Value(((num(f3_22200->v) / num(add(z_23002, dz_22192->v))) * 9.0)), Value(0.5), Value(1.3)}; call(G.clamp4_264, undefined, t38487, uint32_t(3)); }); double M8_23015 = 12.0; double dz__23016 = ((G.STEP8_2649 * num(z_23002)) / num(f3_22200->v)); Value keep5_23017 = ({ const Value t38489 = land3_22197->v; Value t38488 = get(t38489, NM(1540), SITE(24588)); if (!truthy(t38488)) { t38488 = construct(global(NM(653), SITE(24590)), nullptr, uint32_t(0)); set(t38489, NM(1540), t38488, SITE(24589)); } t38488; });
Value P16_23018 = ({ const Value t38490 = keep5_23017; ({ const Value t38491[] = {z_23002}; invoke(t38490, NM(75), SITE(24591), t38491, uint32_t(1)); }); });
if (!truthy(P16_23018)) {
(void)({ const Value t38492 = keep5_23017; ({ const Value t38493[] = {z_23002, (P16_23018 = made(SHAPE(464), {Value(0.0), ({ const Value t38494[] = {Value(1024.0)}; construct(global(NM(1411), SITE(24592)), t38494, uint32_t(1)); }), ({ const Value t38495[] = {Value((1024.0 * M8_23015))}; construct(global(NM(205), SITE(24593)), t38495, uint32_t(1)); })}))}; invoke(t38492, NM(76), SITE(24594), t38493, uint32_t(2)); }); });
}
if (!equal(get(P16_23018, NM(4), SITE(24595)), Value(dz__23016))) {
{
(void)({ const double t38496 = dz__23016; set(P16_23018, NM(4), Value(t38496), SITE(24596)); t38496; });
(void)({ const Value t38497 = get(P16_23018, NM(779), SITE(24597)); ({ const Value t38498[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t38497, NM(204), SITE(24598), t38498, uint32_t(1)); }); });
}
}
Value V6_23019 = get(P16_23018, NM(296), SITE(24599)); bool closed2_23020 = (less(get(element(RG_22193->v, ra_22232->v), NM(1115), SITE(24600)), Value(0.9), 1) && less(get(element(RG_22193->v, rb_22233->v), NM(1115), SITE(24601)), Value(0.9), 1));
(void)(N8_23004 = Value(Jmin(num(N8_23004), 700.0)));
{ double i_23021 = 0.0;
for (; ({ double t38500 = i_23021; less(Value(t38500), N8_23004, 0); }); (i_23021 = (i_23021 + 1.0))) {
{
Value j_23022 = add(i0_23003, Value(i_23021)); double at19_23023 = double(i32(num(j_23022)) & i32(1023.0)); double e_23024 = (at19_23023 * M8_23015);
if (!equal(element(get(P16_23018, NM(779), SITE(24602)), at19_23023), j_23022)) {
{
(void)({ const Value t38501 = j_23022; put(get(P16_23018, NM(779), SITE(24603)), Value(at19_23023), t38501); t38501; });
Value g_23027 = ({ const Value t38502[] = {sd_23013, add(Value(770.0), n3_23001), Value((num(j_23022) / 23.0))}; call(G.noise_269, undefined, t38502, uint32_t(3)); });
(void)({ const double t38506 = ({ double t38505 = (110.0 * num(({ const Value t38503[] = {sd_23013, add(Value(760.0), n3_23001), Value((num(j_23022) / 9.0))}; call(G.noise_269, undefined, t38503, uint32_t(3)); }))); (t38505 + (34.0 * (num(({ const Value t38504[] = {sd_23013, Value(772.0), j_23022, n3_23001}; call(G.hash_268, undefined, t38504, uint32_t(4)); })) - 0.5))); }); put(V6_23019, Value(e_23024), Value(t38506)); t38506; });
(void)({ const double t38510 = ({ double t38509 = (46.0 * num(({ const Value t38507[] = {sd_23013, add(Value(774.0), n3_23001), Value((num(j_23022) / 5.3))}; call(G.noise_269, undefined, t38507, uint32_t(3)); }))); (t38509 + (22.0 * (num(({ const Value t38508[] = {sd_23013, Value(775.0), j_23022, n3_23001}; call(G.hash_268, undefined, t38508, uint32_t(4)); })) - 0.5))); }); put(V6_23019, Value((e_23024 + 1.0)), Value(t38510)); t38510; });
(void)({ const Value t38512 = ({ Value t38511 = add(f2352((num(j_23022) * dz__23016), world_22181), Value(14.0)); add(t38511, Value((60.0 * num(g_23027)))); }); put(V6_23019, Value((e_23024 + 2.0)), t38512); t38512; });
(void)({ const Value t38518 = ({ const Value t38513[] = {Value(({ double t38517 = (0.34 * num(({ const Value t38514[] = {g_23027, Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t38514, uint32_t(3)); }))); (t38517 + (0.55 * num(({ const Value t38515[] = {({ const Value t38516[] = {sd_23013, add(Value(768.0), n3_23001), Value((num(j_23022) / 62.0))}; call(G.noise_269, undefined, t38516, uint32_t(3)); }), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t38515, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t38513, uint32_t(1)); }); put(V6_23019, Value((e_23024 + 3.0)), t38518); t38518; });
(void)({ const double t38522 = ({ double t38521 = (0.13 * num(({ const Value t38519[] = {sd_23013, Value(767.0), Value((num(j_23022) / 5.3)), n3_23001}; call(G.noise_269, undefined, t38519, uint32_t(4)); }))); (t38521 + (0.1 * (num(({ const Value t38520[] = {sd_23013, Value(766.0), j_23022, n3_23001}; call(G.hash_268, undefined, t38520, uint32_t(4)); })) - 0.5))); }); put(V6_23019, Value((e_23024 + 4.0)), Value(t38522)); t38522; });
(void)({ const double t38524 = (0.3 + (0.4 * num(({ const Value t38523[] = {sd_23013, Value(777.0), j_23022, n3_23001}; call(G.hash_268, undefined, t38523, uint32_t(4)); })))); put(V6_23019, Value((e_23024 + 5.0)), Value(t38524)); t38524; });
(void)({ const Value t38528 = ({ const Value t38525 = Value(function(w2346, "", 1, {}, 2)); ({ const Value t38526[] = {({ const Value t38527[] = {sd_23013, Value(776.0), j_23022, n3_23001}; call(G.hash_268, undefined, t38527, uint32_t(4)); })}; call(t38525, undefined, t38526, uint32_t(1)); }); }); put(V6_23019, Value((e_23024 + 6.0)), t38528); t38528; });
(void)({ const double t38530 = (0.7 * num(({ const Value t38529[] = {sd_23013, Value(778.0), j_23022, n3_23001}; call(G.hash_268, undefined, t38529, uint32_t(4)); }))); put(V6_23019, Value((e_23024 + 7.0)), Value(t38530)); t38530; });
(void)({ const double t38532 = (0.8 + (1.6 * num(({ const Value t38531[] = {sd_23013, Value(764.0), j_23022, n3_23001}; call(G.hash_268, undefined, t38531, uint32_t(4)); })))); put(V6_23019, Value((e_23024 + 8.0)), Value(t38532)); t38532; });
(void)({ const Value t38534 = ({ const Value t38533[] = {sd_23013, Value(763.0), j_23022, n3_23001}; call(G.hash_268, undefined, t38533, uint32_t(4)); }); put(V6_23019, Value((e_23024 + 9.0)), t38534); t38534; });
(void)({ const Value t38536 = ({ const Value t38535[] = {sd_23013, Value(762.0), j_23022, n3_23001}; call(G.hash_268, undefined, t38535, uint32_t(4)); }); put(V6_23019, Value((e_23024 + 10.0)), t38536); t38536; });
(void)({ const Value t38538 = ({ const Value t38537[] = {sd_23013, Value(761.0), j_23022, n3_23001}; call(G.hash_268, undefined, t38537, uint32_t(4)); }); put(V6_23019, Value((e_23024 + 11.0)), t38538); t38538; });
}
}
(void)({ double t38542 = i_23021; ({ const double t38541 = ({ Value t38540 = element(Y_22347->v, i_23021); Jmax(num(t38540), ({ double t38539 = f2591(add(hi_23007, element(V6_23019, e_23024)), z_23002, yh_22212, H0_22209, f3_22200, dz_22192); Jmin(t38539, num(element(B14_22348->v, i_23021))); })); }); put(T7_23011, Value(t38542), Value(t38541)); t38541; }); });
double band7_23025 = Jmax(0.0, ({ double t38545 = ({ double t38544 = f2591(Value(({ Value t38543 = add(lo_23006, element(V6_23019, (e_23024 + 1.0))); Jmax(num(t38543), num(element(V6_23019, (e_23024 + 2.0)))); })), z_23002, yh_22212, H0_22209, f3_22200, dz_22192); Jmin(t38544, num(element(B14_22348->v, i_23021))); }); (t38545 - num(element(T7_23011, i_23021))); })); double open11_23026 = (num(element(V6_23019, (e_23024 + 3.0))) * full_23010);
(void)({ double t38549 = i_23021; ({ const double t38548 = ({ Value t38547 = element(T7_23011, i_23021); Jmax(num(t38547), num(({ Value t38546 = add(element(T7_23011, i_23021), Value((band7_23025 * (1.0 - open11_23026)))); add(t38546, Value(((Jmin(band7_23025, 90.0) * num(element(V6_23019, (e_23024 + 4.0)))) * Jmin(1.0, (4.0 * (1.0 - open11_23026)))))); }))); }); put(U2_23012, Value(t38549), Value(t38548)); t38548; }); });
if (({ Value t38550 = element(U2_23012, i_23021); less(t38550, add(element(T7_23011, i_23021), Value(1.0)), 1); })) {
(void)(any2_23009 = true);
}
}
} }
if (!any2_23009) {
return undefined;
}
(void)({ const Value t38551 = c2_22179->v; invoke(t38551, NM(119), SITE(24604), nullptr, uint32_t(0)); });
(void)({ const Value t38552 = c2_22179->v; ({ const Value t38553[] = {x02_23005, element(T7_23011, 0.0)}; invoke(t38552, NM(326), SITE(24605), t38553, uint32_t(2)); }); });
{ double i_23029 = 1.0;
for (; ({ double t38555 = i_23029; less(Value(t38555), N8_23004, 0); }); (i_23029 = (i_23029 + 1.0))) {
{
Value x_23030 = add(x02_23005, Value(({ double t38556 = i_23029; (t38556 * num(SP_22282->v)); }))); bool on14_23031 = ({ Value t38557 = element(U2_23012, i_23029); less(t38557, add(element(T7_23011, i_23029), Value(1.5)), 1); }); double e_23032 = (double(i32(num(add(i0_23003, Value(i_23029)))) & i32(1023.0)) * M8_23015);
if ((on14_23031 && ({ Value t38558 = element(U2_23012, (i_23029 - 1.0)); less(t38558, add(element(T7_23011, (i_23029 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t38559 = c2_22179->v; ({ const Value t38560[] = {Value((num(x_23030) - ({ Value t38561 = SP_22282->v; (num(t38561) * num(element(V6_23019, (e_23032 + 5.0)))); }))), Value(({ double t38563 = (num(({ Value t38562 = element(T7_23011, i_23029); add(t38562, element(T7_23011, (i_23029 - 1.0))); })) / 2.0); (t38563 - num(element(V6_23019, (e_23032 + 6.0)))); }))}; invoke(t38559, NM(276), SITE(24606), t38560, uint32_t(2)); }); });
}
(void)({ const Value t38564 = c2_22179->v; ({ const Value t38565[] = {x_23030, Value(({ Value t38566 = element(T7_23011, i_23029); (num(t38566) - num((on14_23031 ? element(V6_23019, (e_23032 + 7.0)) : Value(0.0)))); }))}; invoke(t38564, NM(276), SITE(24607), t38565, uint32_t(2)); }); });
}
} }
{ double i_23033 = (num(N8_23004) - 1.0);
for (; (i_23033 >= 0.0); (i_23033 = (i_23033 - 1.0))) {
{
(void)({ const Value t38568 = c2_22179->v; ({ const Value t38569[] = {add(x02_23005, Value(({ double t38570 = i_23033; (t38570 * num(SP_22282->v)); }))), element(U2_23012, i_23033)}; invoke(t38568, NM(276), SITE(24608), t38569, uint32_t(2)); }); });
if (truthy(({ const Value t38574 = ({ const double t38572 = i_23033; !truthy(t38572) ? Value(t38572) : Value(({ Value t38571 = element(U2_23012, i_23033); less(t38571, add(element(T7_23011, i_23033), Value(4.0)), 1); })); }); !truthy(t38574) ? t38574 : Value(({ Value t38573 = element(U2_23012, (i_23033 - 1.0)); less(t38573, add(element(T7_23011, (i_23033 - 1.0)), Value(4.0)), 1); })); }))) {
{
double e_23034 = (double(i32(num(add(i0_23003, Value(i_23033)))) & i32(1023.0)) * M8_23015);
(void)({ const Value t38575 = c2_22179->v; ({ const Value t38576[] = {add(x02_23005, Value(({ double t38578 = ({ double t38577 = i_23033; (t38577 - num(element(V6_23019, (e_23034 + 5.0)))); }); (t38578 * num(SP_22282->v)); }))), Value(({ double t38580 = (num(({ Value t38579 = element(U2_23012, i_23033); add(t38579, element(U2_23012, (i_23033 - 1.0))); })) / 2.0); (t38580 - num(element(V6_23019, (e_23034 + 8.0)))); }))}; invoke(t38575, NM(276), SITE(24609), t38576, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t38581 = c2_22179->v; invoke(t38581, NM(277), SITE(24610), nullptr, uint32_t(0)); });
if (!closed2_23020) {
{ double i_23035 = 1.0;
for (; ({ double t38583 = i_23035; (t38583 < (num(N8_23004) - 1.0)); }); (i_23035 = (i_23035 + 1.0))) {
{
double e_23036 = (double(i32(num(add(i0_23003, Value(i_23035)))) & i32(1023.0)) * M8_23015); Value r4_23037 = element(V6_23019, (e_23036 + 9.0));
if (less(r4_23037, Value(0.3), 1)) {
continue;
}
Value k2_23038 = ({ const Value t38584[] = {Value(({ Value t38585 = element(U2_23012, i_23035); (num(t38585) - num(element(T7_23011, i_23035))); })), Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t38584, uint32_t(3)); });
if (less(k2_23038, Value(0.05), 0)) {
continue;
}
Value a2_23039 = element(V6_23019, (e_23036 + 10.0)); Value b_23040 = element(V6_23019, (e_23036 + 11.0)); double h5_23041 = (((1.4 + (2.6 * num(a2_23039))) * num(k2_23038)) * num(kz_23014)); Value y_23042 = ({ Value t38587 = add(element(U2_23012, i_23035), Value(1.0)); add(t38587, Value((((4.0 + Jmin(34.0, (0.3 * ({ Value t38586 = element(U2_23012, i_23035); (num(t38586) - num(element(T7_23011, i_23035))); })))) * num(b_23040)) * num(b_23040)))); }); double w2_23043 = (h5_23041 * (0.9 + (2.2 * num(r4_23037)))); Value x_23044 = add(x02_23005, Value(({ double t38588 = (num(add(Value(i_23035), a2_23039)) - 0.5); (t38588 * num(SP_22282->v)); })));
if (less(y_23042, Value((num(element(B14_22348->v, i_23035)) - 1.0)), 1)) {
continue;
}
(void)({ const Value t38589 = c2_22179->v; ({ const Value t38590[] = {Value((num(x_23044) - w2_23043)), y_23042}; invoke(t38589, NM(326), SITE(24611), t38590, uint32_t(2)); }); });
(void)({ const Value t38591 = c2_22179->v; ({ const Value t38592[] = {Value((num(x_23044) - (w2_23043 * 0.6))), Value((num(y_23042) - (h5_23041 * 0.8)))}; invoke(t38591, NM(276), SITE(24612), t38592, uint32_t(2)); }); });
(void)({ const Value t38593 = c2_22179->v; ({ const Value t38594[] = {add(x_23044, Value((w2_23043 * 0.1))), Value((num(y_23042) - h5_23041))}; invoke(t38593, NM(276), SITE(24613), t38594, uint32_t(2)); }); });
(void)({ const Value t38595 = c2_22179->v; ({ const Value t38596[] = {add(x_23044, Value((w2_23043 * 0.7))), Value((num(y_23042) - (h5_23041 * 0.6)))}; invoke(t38595, NM(276), SITE(24614), t38596, uint32_t(2)); }); });
(void)({ const Value t38597 = c2_22179->v; ({ const Value t38598[] = {add(x_23044, Value(w2_23043)), y_23042}; invoke(t38597, NM(276), SITE(24615), t38598, uint32_t(2)); }); });
(void)({ const Value t38599 = c2_22179->v; invoke(t38599, NM(277), SITE(24616), nullptr, uint32_t(0)); });
}
} }
}
(void)({ Value t38604 = c2_22179->v; ({ const Value t38603 = ({ const Value t38600[] = {f2611(z_23002, f2607(({ const Value t38601 = L5_22237->v; ({ const Value t38602[] = {col_23008}; invoke(t38601, NM(193), SITE(24617), t38602, uint32_t(1)); }); }), Value(0.5), snowy7_22269, white2_22231), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), Value(0.9)}; call(G.css2_2578, undefined, t38600, uint32_t(2)); }); set(t38604, NM(27), t38603, SITE(24618)); t38603; }); });
(void)({ const Value t38605 = c2_22179->v; invoke(t38605, NM(204), SITE(24619), nullptr, uint32_t(0)); });
return undefined;
}
// r4 84180
Value f2396(double e_23399, Value world_22181, Box* q2_23384, Value zz_23378) { Globals& G = *now_; 
return ({ const Value t39439[] = {get(world_22181, NM(516), SITE(25071)), Value((786.0 + e_23399)), q2_23384->v, zz_23378}; call(G.hash_268, undefined, t39439, uint32_t(4)); });
}
// W9 84534
double f2431(double y_23647) { 
return (3.4 - ((2.7 * y_23647) / 30.0));
}
// shade10 85133
Value f2459(Value x2_23882, Value y2_23883, Value W9_23884, Box* L5_22237, Box* SOFT11_22240, Box* c2_22179, double m3_23868) { Globals& G = *now_; 
if (less(get(L5_22237->v, NM(501), SITE(26007)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t41036 = c2_22179->v; ({ const Value t41035 = ({ const Value t41032[] = {G.BLACK8_2658, ({ const Value t41033[] = {Value(({ double t41034 = (0.3 * num(get(L5_22237->v, NM(501), SITE(26008)))); (t41034 * num(get(SOFT11_22240->v, NM(36), SITE(26009)))); })), Value(5.0)}; call(G.each_1588, undefined, t41033, uint32_t(2)); })}; call(G.css2_2578, undefined, t41032, uint32_t(2)); }); set(t41036, NM(27), t41035, SITE(26010)); t41035; }); });
{ double e_23885 = 0.0;
for (; (e_23885 < 5.0); (e_23885 = (e_23885 + 1.0))) {
{
double k2_23886 = (0.55 + (0.2 * e_23885));
(void)({ const Value t41038 = c2_22179->v; invoke(t41038, NM(119), SITE(26011), nullptr, uint32_t(0)); });
(void)({ const Value t41039 = c2_22179->v; ({ const Value t41040[] = {x2_23882, y2_23883, Value(((num(W9_23884) * m3_23868) * k2_23886)), Value((Jmax(1.0, ((num(W9_23884) * m3_23868) * 0.09)) * k2_23886)), Value(0.0), Value(0.0), Value(G.TAU35_2641)}; invoke(t41039, NM(324), SITE(26012), t41040, uint32_t(7)); }); });
(void)({ const Value t41041 = c2_22179->v; invoke(t41041, NM(204), SITE(26013), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2459(const Call& c) { (void)c; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT11_22240 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_23868 = num(c.fn->held_()[3]); return Value(f2459(c[0], c[1], c[2], L5_22237, SOFT11_22240, c2_22179, m3_23868)); }
// get 82327
Value w2622(const Call& c) { (void)c;   const Value q2_24869 = c.fn->held_()[0]; const Value v2_24870 = c.fn->held_()[1];   
Value w2_24871 = ({ const Value t43334 = ({ const Value t43332 = ({ const Value t43330 = ({ const Value t43328 = get(construct(global(NM(1619), SITE(27366)), nullptr, uint32_t(0)), NM(1620), SITE(27367)); ({ const Value t43329[] = {TX(2066)}; invoke(t43328, NM(20), SITE(27368), t43329, uint32_t(1)); }); }); ({ const Value t43331[] = {Value(2.0), Value(4.0)}; invoke(t43330, NM(74), SITE(27369), t43331, uint32_t(2)); }); }); ({ const Value t43333[] = {Value(function(w2623, "", 1, {}, 2))}; invoke(t43332, NM(16), SITE(27370), t43333, uint32_t(1)); }); }); ({ const Value t43335[] = {TX(2067)}; invoke(t43334, NM(17), SITE(27371), t43335, uint32_t(1)); }); });
(void)({ Value t43339 = global(NM(1617), SITE(27373)); Value t43340 = add(add(q2_24869, TX(67)), w2_24871); ({ const Value t43338 = add(({ const Value t43337 = ({ Value t43336 = global(NM(1617), SITE(27372)); element(t43336, add(add(q2_24869, TX(67)), w2_24871)); }); truthy(t43337) ? t43337 : Value(0.0); }), Value(1.0)); put(t43339, t43340, t43338); t43338; }); });
return v2_24870;
}
// blocked 82864
bool f2647(Value X_24996, Box* tunnels_22333, Box* stations_22334) { 
for (Walk t43553(tunnels_22333->v); t43553.next();) { Value i_24997 = t43553.now();
if ((less(X_24996, Value((num(get(i_24997, NM(103), SITE(27509))) - 6.0)), 1) && less(X_24996, add(get(i_24997, NM(101), SITE(27510)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t43554(stations_22334->v); t43554.next();) { Value i_24998 = t43554.now();
if ((std::fabs((num(X_24996) - num(get(i_24998, NM(103), SITE(27511))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2647(const Call& c) { (void)c; Box* tunnels_22333 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_22334 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2647(c[0], tunnels_22333, stations_22334)); }
// function 85676
Value w2693(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__22328 = c.fn->held_()[1]; const double M7_22317 = num(c.fn->held_()[2]); const Value edge8_22415 = c.fn->held_()[3]; const Value back6_22416 = c.fn->held_()[4]; const Value A3_22320 = c.fn->held_()[5]; const Value N__22321 = c.fn->held_()[6]; const Value P15_22318 = c.fn->held_()[7]; const double dX_22314 = num(c.fn->held_()[8]); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_22306 = c.fn->held_()[10]; const Value asphalt_22413 = c.fn->held_()[11]; Box* stop2_22335 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_22337 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_22312 = c.fn->held_()[15]; const Value st6_22182 = c.fn->held_()[16]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box11_22180 = c.fn->held_()[25]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value world_22181 = c.fn->held_()[27]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t43706 = WX_22238->v; ({ const Value t43707[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), made(SHAPE(497), {Value(function(w2694, "tracks", 0, {Q__22328, Value(M7_22317)}, 2)), edge8_22415, back6_22416, A3_22320, N__22321, P15_22318, Value(M7_22317), Value(dX_22314), FARS2_22310->v, Value(G.NEAR6_2651), lane3_22306, asphalt_22413, stop2_22335->v, blocked_22337->v, near14_22331->v, Q__22328, DIRTY_22312})}; invoke(t43706, NM(670), SITE(27605), t43707, uint32_t(2)); }); });
}
// function 86846
Value w2711(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_25304 = c.fn->held_()[0]; const Value reach9_25297 = c.fn->held_()[1];  Value q2_25327 = c[0]; const Value t43861 = listOf(c[1]); Value p2_25328 = element(t43861, 0.0); Value r4_25329 = element(t43861, 1.0); Value e_25330 = element(t43861, 2.0); 
return add(q2_25327, Value((num(e_25330) * num(({ const Value t43862[] = {Value((1.15 - ({ double t43863 = std::fabs((num(p2_25328) - num(mid6_25304))); (t43863 / (0.45 * num(add(r4_25329, reach9_25297)))); })))}; call(G.clamp4_264, undefined, t43862, uint32_t(1)); })))));
}
// function 90477
Value w2807(const Call& c) { (void)c;     Value q2_25882 = c[0]; 
return Value((truthy(get(q2_25882, NM(342), SITE(28613))) ? 1.0 : 0.0));
}
// function 92156
Value w2872(const Call& c) { (void)c;   Box* e_26378 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_26386 = c[0]; 
return Value((num(v_26386) * (1.0 - (0.05 * num(e_26378->v)))));
}
// heaven2 99929
Value f3046(Value E2_27537) { Globals& G = *now_; 
const Value t48667 = E2_27537; needObject(t48667); Value c2_27538 = get(t48667, NM(186), SITE(30704)); Value css12_27539 = get(t48667, NM(479), SITE(30705)); Value mixc18_27540 = get(t48667, NM(480), SITE(30706)); Value L5_27541 = get(t48667, NM(207), SITE(30707)); Value box11_27542 = get(t48667, NM(488), SITE(30708)); Value right3_27543 = get(t48667, NM(526), SITE(30709)); Value yh_27544 = get(t48667, NM(872), SITE(30710)); Value time_27545 = get(t48667, NM(507), SITE(30711)); Value here3_27546 = get(t48667, NM(504), SITE(30712)); Value world_27547 = get(t48667, NM(515), SITE(30713)); Value s2_27548 = get(t48667, NM(103), SITE(30714)); Value PX_27549 = get(t48667, NM(523), SITE(30715)); Value PY_27550 = get(t48667, NM(524), SITE(30716)); Value f3_27551 = get(t48667, NM(116), SITE(30717)); double on14_27552 = ({ double t48675 = ({ double t48673 = ({ Value t48671 = ({ const Value t48668 = world_27547; ({ const Value t48669[] = {s2_27548, Value(function(w3047, "", 1, {}, 2))}; invoke(t48668, NM(267), SITE(30718), t48669, uint32_t(2)); }); }); (num(t48671) * (1.0 - (0.75 * num(({ const Value t48670[] = {get(here3_27546, NM(612), SITE(30719)), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t48670, uint32_t(3)); }))))); }); (t48673 * (1.0 - num(({ const Value t48672[] = {get(here3_27546, NM(542), SITE(30720)), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t48672, uint32_t(3)); })))); }); (t48675 * num(({ const Value t48674[] = {get(here3_27546, NM(730), SITE(30721)), Value(3000.0), Value(12000.0)}; call(G.ease_267, undefined, t48674, uint32_t(3)); }))); });
if ((on14_27552 < 0.03)) {
return undefined;
}
double z_27553 = 52000.0; double J4_27554 = 230000.0; double j_27555 = Jround(((num(s2_27548) - 4000.0) / J4_27554)); double X_27556 = (((j_27555 * J4_27554) + 4000.0) + (9000.0 * (num(({ const Value t48676[] = {get(world_27547, NM(516), SITE(30722)), Value(1820.0), Value(j_27555)}; call(G.hash_268, undefined, t48676, uint32_t(3)); })) - 0.5))); Value x_27557 = ({ const Value t48677[] = {Value(X_27556), Value(z_27553)}; call(PX_27549, undefined, t48677, uint32_t(2)); }); double m3_27558 = (num(f3_27551) / z_27553);
if ((less(x_27557, Value((num(get(box11_27542, NM(7), SITE(30723))) - 330.0)), 0) || less(x_27557, add(right3_27543, Value(330.0)), 1))) {
return undefined;
}
Value base11_27559 = get(here3_27546, NM(42), SITE(30724)); Value rock3_27561 = ({ const Value t48678[] = {({ const Value t48679[] = {({ const Value t48680 = L5_27541; ({ const Value t48681[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t48680, NM(193), SITE(30725), t48681, uint32_t(1)); }); }), get(L5_27541, NM(506), SITE(30726)), Value((0.46 + (0.1 * num(get(L5_27541, NM(502), SITE(30727))))))}; call(mixc18_27540, undefined, t48679, uint32_t(3)); }), get(L5_27541, NM(104), SITE(30728)), Value((0.55 * (1.0 - num(get(L5_27541, NM(502), SITE(30729))))))}; call(mixc18_27540, undefined, t48678, uint32_t(3)); }); Value snow2_27562 = ({ const Value t48682[] = {({ const Value t48683[] = {get(L5_27541, NM(506), SITE(30730)), ({ const Value t48684 = L5_27541; ({ const Value t48685[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t48684, NM(193), SITE(30731), t48685, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L5_27541, NM(502), SITE(30732))))))}; call(mixc18_27540, undefined, t48683, uint32_t(3)); }), get(L5_27541, NM(470), SITE(30733)), Value((0.45 * num(get(L5_27541, NM(1439), SITE(30734)))))}; call(mixc18_27540, undefined, t48682, uint32_t(3)); });
(void)({ const Value t48686 = c2_27538; invoke(t48686, NM(35), SITE(30735), nullptr, uint32_t(0)); });
(void)({ const double t48687 = on14_27552; set(c2_27538, NM(30), Value(t48687), SITE(30736)); t48687; });
Value dome3_27564 = Value(array());
{ double e_27573 = 0.0;
for (; (e_27573 <= 44.0); (e_27573 = (e_27573 + 1.0))) {
{
double a2_27574 = ((-34.0) + ((e_27573 * 68.0) / 44.0)); double q2_27575 = std::fabs(a2_27574); Value h4_27576 = ((q2_27575 < 1.9) ? Value((5820.0 + (f3050(0.0, a2_27574, world_27547) * 0.6))) : ((q2_27575 < 7.0) ? ({ const Value t48689[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_27575 - 1.9) / 5.1), 0.86))}; call(G.mix3_265, undefined, t48689, uint32_t(3)); }) : ({ const Value t48690[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_27575 - 7.0) / 27.0), 0.55))}; call(G.mix3_265, undefined, t48690, uint32_t(3)); })));
(void)({ const Value t48691 = dome3_27564; ({ const Value t48692[] = {listed({Value(a2_27574), add(h4_27576, Value((f3050(1.0, a2_27574, world_27547) * ((q2_27575 < 2.0) ? 0.3 : 1.0))))})}; invoke(t48691, NM(2), SITE(30737), t48692, uint32_t(1)); }); });
}
} }
Value g_27565 = ({ const Value t48693 = c2_27538; ({ const Value t48694[] = {Value(0.0), ({ const Value t48695[] = {add(base11_27559, Value((4800.0 * 1.12))), Value(z_27553)}; call(PY_27550, undefined, t48695, uint32_t(2)); }), Value(0.0), yh_27544}; invoke(t48693, NM(301), SITE(30738), t48694, uint32_t(4)); }); });
(void)({ const Value t48696 = g_27565; ({ const Value t48697[] = {Value(0.0), ({ const Value t48698[] = {rock3_27561}; call(css12_27539, undefined, t48698, uint32_t(1)); })}; invoke(t48696, NM(45), SITE(30739), t48697, uint32_t(2)); }); });
(void)({ const Value t48699 = g_27565; ({ const Value t48700[] = {Value(0.55), ({ const Value t48701[] = {({ const Value t48702[] = {rock3_27561, get(L5_27541, NM(506), SITE(30740)), Value(0.35)}; call(mixc18_27540, undefined, t48702, uint32_t(3)); })}; call(css12_27539, undefined, t48701, uint32_t(1)); })}; invoke(t48699, NM(45), SITE(30741), t48700, uint32_t(2)); }); });
(void)({ const Value t48703 = g_27565; ({ const Value t48704[] = {Value(1.0), ({ const Value t48705[] = {get(L5_27541, NM(506), SITE(30742)), Value(0.0)}; call(css12_27539, undefined, t48705, uint32_t(2)); })}; invoke(t48703, NM(45), SITE(30743), t48704, uint32_t(2)); }); });
(void)({ const Value t48706 = g_27565; set(c2_27538, NM(27), t48706, SITE(30744)); t48706; });
(void)({ const Value t48707 = c2_27538; invoke(t48707, NM(119), SITE(30745), nullptr, uint32_t(0)); });
(void)f3048(({ Arr* t48708 = array(3); spread(t48708, dome3_27564); t48708->push(listed({Value(34.0), Value(900.0)})); t48708->push(listed({Value((-34.0)), Value(900.0)})); Value{t48708}; }), c2_27538, x_27557, m3_27558, PY_27550, base11_27559, z_27553);
(void)({ const Value t48709 = c2_27538; invoke(t48709, NM(277), SITE(30746), nullptr, uint32_t(0)); });
(void)({ const Value t48710 = c2_27538; invoke(t48710, NM(204), SITE(30747), nullptr, uint32_t(0)); });
(void)({ const Value t48711 = c2_27538; invoke(t48711, NM(119), SITE(30748), nullptr, uint32_t(0)); });
(void)f3048(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_27538, x_27557, m3_27558, PY_27550, base11_27559, z_27553);
(void)({ const Value t48712 = c2_27538; invoke(t48712, NM(277), SITE(30749), nullptr, uint32_t(0)); });
(void)({ const Value t48713 = c2_27538; invoke(t48713, NM(204), SITE(30750), nullptr, uint32_t(0)); });
(void)({ const Value t48714 = c2_27538; invoke(t48714, NM(119), SITE(30751), nullptr, uint32_t(0)); });
(void)f3048(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_27538, x_27557, m3_27558, PY_27550, base11_27559, z_27553);
(void)({ const Value t48715 = c2_27538; invoke(t48715, NM(277), SITE(30752), nullptr, uint32_t(0)); });
(void)({ const Value t48717 = ({ const Value t48716[] = {snow2_27562, Value(0.95)}; call(css12_27539, undefined, t48716, uint32_t(2)); }); set(c2_27538, NM(27), t48717, SITE(30753)); t48717; });
(void)({ const Value t48718 = c2_27538; invoke(t48718, NM(204), SITE(30754), nullptr, uint32_t(0)); });
(void)({ const Value t48719 = c2_27538; invoke(t48719, NM(119), SITE(30755), nullptr, uint32_t(0)); });
(void)f3048(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_27538, x_27557, m3_27558, PY_27550, base11_27559, z_27553);
(void)({ const Value t48720 = c2_27538; invoke(t48720, NM(277), SITE(30756), nullptr, uint32_t(0)); });
(void)({ const Value t48723 = ({ const Value t48721[] = {({ const Value t48722[] = {get(L5_27541, NM(104), SITE(30757)), get(L5_27541, NM(13), SITE(30758)), Value(0.4)}; call(mixc18_27540, undefined, t48722, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L5_27541, NM(501), SITE(30759)))))))}; call(css12_27539, undefined, t48721, uint32_t(2)); }); set(c2_27538, NM(27), t48723, SITE(30760)); t48723; });
(void)({ const Value t48724 = c2_27538; invoke(t48724, NM(204), SITE(30761), nullptr, uint32_t(0)); });
{ double e_27577 = 0.0;
for (; (e_27577 < 9.0); (e_27577 = (e_27577 + 1.0))) {
{
double a2_27578 = ({ double t48728 = ((-20.0) + (e_27577 * 5.0)); (t48728 + Jmod(({ double t48727 = (num(time_27545) * 0.02); (t48727 + (num(({ const Value t48726[] = {Value(e_27577), Value(5.0)}; call(G.hash_268, undefined, t48726, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_27579 = (3300.0 + (500.0 * num(({ const Value t48729[] = {Value(e_27577), Value(7.0)}; call(G.hash_268, undefined, t48729, uint32_t(2)); })))); Value X1_27580 = add(x_27557, Value(((a2_27578 * 1000.0) * m3_27558))); Value Y1_27581 = ({ const Value t48730[] = {add(base11_27559, Value(((h4_27579 - 1000.0) * 1.12))), Value(z_27553)}; call(PY_27550, undefined, t48730, uint32_t(2)); }); double w_27582 = (16.0 + (26.0 * num(({ const Value t48731[] = {Value(e_27577), Value(8.0)}; call(G.hash_268, undefined, t48731, uint32_t(2)); }))));
(void)({ const Value t48732 = c2_27538; invoke(t48732, NM(119), SITE(30762), nullptr, uint32_t(0)); });
(void)({ const Value t48733 = c2_27538; ({ const Value t48734[] = {X1_27580, Y1_27581, Value(w_27582), Value((1.8 + (2.0 * num(({ const Value t48735[] = {Value(e_27577), Value(9.0)}; call(G.hash_268, undefined, t48735, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t48733, NM(324), SITE(30763), t48734, uint32_t(7)); }); });
(void)({ const Value t48738 = ({ const Value t48736[] = {({ const Value t48737[] = {get(L5_27541, NM(506), SITE(30764)), G.WHITE12_3109, Value((0.5 * num(get(L5_27541, NM(502), SITE(30765)))))}; call(mixc18_27540, undefined, t48737, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_27546, NM(551), SITE(30766))))))}; call(css12_27539, undefined, t48736, uint32_t(2)); }); set(c2_27538, NM(27), t48738, SITE(30767)); t48738; });
(void)({ const Value t48739 = c2_27538; invoke(t48739, NM(204), SITE(30768), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48740 = c2_27538; invoke(t48740, NM(40), SITE(30769), nullptr, uint32_t(0)); });
return undefined;
}
Value w3046(const Call& c) { (void)c;  return Value(f3046(c[0])); }
// function 104211
Value w3217(const Call& c) { (void)c;   const double fl_29018 = num(c.fn->held_()[0]);  Value __29021 = c[0]; Value e_29022 = c[1]; 
return listed({listed({Value((2.0 + (num(e_29022) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_29022) * 3.6))), Value(((fl_29018 * 3.3) + 1.5))})});
}
// cityblock 105790
Value f3257(Value K2_29395, Value P15_29396, Value r4_29397, Value mat5_29398, Value i_29399, Value W9_29400, Value X_29401) { Globals& G = *now_; 
const Value t52511 = K2_29395; needObject(t52511); Value L5_29402 = get(t52511, NM(207), SITE(32903)); Value c2_29403 = get(t52511, NM(186), SITE(32904)); Value town2_29404 = ({ const Value t52512 = get(K2_29395, NM(450), SITE(32905)); ({ const Value t52513[] = {Value(function(w3258, "", 1, {X_29401}, 2))}; invoke(t52512, NM(208), SITE(32906), t52513, uint32_t(1)); }); }); Value named_29405 = (truthy(town2_29404) ? ({ const Value t52515 = ({ const Value t52514[] = {get(K2_29395, NM(515), SITE(32907)), town2_29404, W9_29400, Value(5.0), Value(6.0)}; call(G.once2_988, undefined, t52514, uint32_t(5)); }); ({ const Value t52516[] = {i_29399}; invoke(t52515, NM(229), SITE(32908), t52516, uint32_t(1)); }); }) : Value((-1.0))); Value u_29406 = (equal(named_29405, Value(4.0)) ? Value(0.6) : (less(named_29405, Value(0.0), 3) ? Value(0.1) : ({ const Value t52517[] = {Value(function(w3259, "", 1, {K2_29395}, 2)), i_29399}; call(G.lot_3336, undefined, t52517, uint32_t(2)); }))); double w_29407 = (num(W9_29400) - 2.4);

if (less(u_29406, Value(0.28), 0)) {
{
double fl_29432 = (9.0 + double(i32((num(({ const Value t52518[] = {Value(2.0)}; call(r4_29397, undefined, t52518, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_29433 = (3.4 + (fl_29432 * 3.3)); Value wall6_29434 = ({ const Value t52519[] = {({ Value t52521 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t52521, double(i32((num(({ const Value t52520[] = {Value(3.0)}; call(r4_29397, undefined, t52520, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29398, undefined, t52519, uint32_t(1)); });
(void)({ const Value t52522 = P15_29396; ({ const Value t52523[] = {Value(0.0), Value(0.0), Value(w_29407), Value(h4_29433), wall6_29434}; invoke(t52522, NM(488), SITE(32909), t52523, uint32_t(5)); }); });
(void)f3261(0.0, w_29407, 4.0, i_29399, P15_29396, K2_29395, L5_29402, mat5_29398);
(void)f3260(0.4, 3.6, (w_29407 - 0.8), (h4_29433 - 4.0), 7.0, fl_29432, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_29399, c2_29403, P15_29396, K2_29395, L5_29402);
if (less(named_29405, Value(0.0), 3)) {
{
(void)({ const Value t52524 = P15_29396; ({ const Value t52525[] = {Value((w_29407 * 0.3)), Value(h4_29433), Value((w_29407 * 0.4)), Value(2.6), wall6_29434}; invoke(t52524, NM(488), SITE(32910), t52525, uint32_t(5)); }); });
(void)({ const Value t52526 = P15_29396; ({ const Value t52527[] = {Value((w_29407 * 0.1)), Value((h4_29433 + 2.6)), Value((w_29407 * 0.8)), Value(2.4), ({ const Value t52528[] = {({ Value t52530 = G.STRONG_3112; element(t52530, double(i32((num(({ const Value t52529[] = {Value(5.0)}; call(r4_29397, undefined, t52529, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_29398, undefined, t52528, uint32_t(1)); })}; invoke(t52526, NM(488), SITE(32911), t52527, uint32_t(5)); }); });
(void)({ const Value t52531 = P15_29396; ({ const Value t52532[] = {element(listed({TX(2219), TX(2220), TX(2221), TX(2222)}), named_29405), Value((w_29407 / 2.0)), Value((h4_29433 + 3.1)), Value(1.5), ({ const Value t52533 = K2_29395; ({ const Value t52534[] = {G.WHITE16_3309, Value(0.95)}; invoke(t52533, NM(479), SITE(32912), t52534, uint32_t(2)); }); })}; invoke(t52531, NM(39), SITE(32913), t52532, uint32_t(5)); }); });
if (less(get(L5_29402, NM(65), SITE(32914)), Value(0.01), 1)) {
(void)({ const Value t52535[] = {K2_29395, ({ const Value t52536 = P15_29396; ({ const Value t52537[] = {Value((w_29407 / 2.0))}; invoke(t52536, NM(481), SITE(32915), t52537, uint32_t(1)); }); }), ({ const Value t52538 = P15_29396; ({ const Value t52539[] = {Value((h4_29433 + 3.8))}; invoke(t52538, NM(485), SITE(32916), t52539, uint32_t(1)); }); }), Value((9.0 * num(get(P15_29396, NM(302), SITE(32917))))), G.WARM17_3310, Value((0.3 * num(get(L5_29402, NM(65), SITE(32918)))))}; call(G.glow3_3199, undefined, t52535, uint32_t(6)); });
}
}
} else {
(void)({ const Value t52540 = P15_29396; ({ const Value t52541[] = {listed({listed({listed({Value((w_29407 / 2.0)), Value(h4_29433)}), listed({Value((w_29407 / 2.0)), Value((h4_29433 + 9.0))})})}), ({ const Value t52542[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_29398, undefined, t52542, uint32_t(1)); }), Value(1.2)}; invoke(t52540, NM(210), SITE(32919), t52541, uint32_t(3)); }); });
}
}
} else {
if (less(u_29406, Value(0.46), 0)) {
{
double h4_29435 = (46.0 + (40.0 * num(({ const Value t52543[] = {Value(2.0)}; call(r4_29397, undefined, t52543, uint32_t(1)); })))); Value glass3_29436 = ({ const Value t52544[] = {({ Value t52546 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t52546, double(i32((num(({ const Value t52545[] = {Value(3.0)}; call(r4_29397, undefined, t52545, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29398, undefined, t52544, uint32_t(1)); });
(void)({ const Value t52547 = P15_29396; ({ const Value t52548[] = {Value((-0.6)), Value(0.0), Value((w_29407 + 1.2)), Value(5.0), ({ const Value t52549[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_29398, undefined, t52549, uint32_t(1)); })}; invoke(t52547, NM(488), SITE(32920), t52548, uint32_t(5)); }); });
(void)f3261((-0.4), (w_29407 + 0.8), 3.0, i_29399, P15_29396, K2_29395, L5_29402, mat5_29398);
(void)({ const Value t52550 = P15_29396; ({ const Value t52551[] = {(less(({ const Value t52552[] = {Value(4.0)}; call(r4_29397, undefined, t52552, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_29435)}), listed({Value((w_29407 * 0.55)), Value((h4_29435 + 5.0))}), listed({Value((w_29407 - 1.0)), Value(h4_29435)}), listed({Value((w_29407 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_29435)}), listed({Value((w_29407 - 1.0)), Value((h4_29435 + 7.0))}), listed({Value((w_29407 - 1.0)), Value(5.0)})})), glass3_29436}; invoke(t52550, NM(487), SITE(32921), t52551, uint32_t(2)); }); });
(void)f3260(1.4, 5.4, (w_29407 - 2.8), (h4_29435 - 7.0), 6.0, double(i32((h4_29435 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_29399, c2_29403, P15_29396, K2_29395, L5_29402);
(void)({ const Value t52553 = P15_29396; ({ const Value t52554[] = {({ const Value t52555 = global(NM(122), SITE(32922)); ({ const Value t52556[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3262, "", 2, {Value(w_29407), Value(h4_29435)}, 2))}; invoke(t52555, NM(123), SITE(32923), t52556, uint32_t(2)); }); }), ({ const Value t52557 = K2_29395; ({ const Value t52558[] = {get(K2_29395, NM(49), SITE(32924)), Value(0.22)}; invoke(t52557, NM(479), SITE(32925), t52558, uint32_t(2)); }); }), Value(0.7)}; invoke(t52553, NM(210), SITE(32926), t52554, uint32_t(3)); }); });
}
} else {
if (less(u_29406, Value(0.66), 0)) {
{
Value wall6_29439 = ({ const Value t52559[] = {({ Value t52561 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t52561, double(i32((num(({ const Value t52560[] = {Value(2.0)}; call(r4_29397, undefined, t52560, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29398, undefined, t52559, uint32_t(1)); }); Value rim4_29440 = ({ const Value t52562[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_29398, undefined, t52562, uint32_t(1)); }); double h4_29441 = 13.4;
(void)({ const Value t52563 = P15_29396; ({ const Value t52564[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_29441)}), listed({Value((w_29407 - 3.0)), Value(h4_29441)}), listed({Value(w_29407), Value(h4_29441), Value(w_29407), Value((h4_29441 - 3.0))}), listed({Value(w_29407), Value(0.0)})}), wall6_29439}; invoke(t52563, NM(722), SITE(32927), t52564, uint32_t(2)); }); });
(void)f3261(0.0, w_29407, 4.0, i_29399, P15_29396, K2_29395, L5_29402, mat5_29398);
{ double f3_29442 = 1.0;
for (; (f3_29442 < 4.0); (f3_29442 = (f3_29442 + 1.0))) {
{
(void)({ const Value t52566 = P15_29396; ({ const Value t52567[] = {Value((-0.3)), Value(((f3_29442 * 3.3) + 0.2)), Value((w_29407 + 0.5)), Value(0.4), rim4_29440, Value(false)}; invoke(t52566, NM(488), SITE(32928), t52567, uint32_t(6)); }); });
(void)({ double t52568 = ((f3_29442 * 3.3) + 0.8); Value t52569 = listed({Value(70.0), Value(80.0), Value(88.0)}); f3260(0.6, t52568, (w_29407 - 1.4), 2.5, 7.0, 1.0, t52569, (20.0 + f3_29442), i_29399, c2_29403, P15_29396, K2_29395, L5_29402); });
}
} }
(void)({ const Value t52570 = P15_29396; ({ const Value t52571[] = {Value((w_29407 * 0.36)), Value(h4_29441), Value((w_29407 * 0.22)), Value(3.4), wall6_29439}; invoke(t52570, NM(488), SITE(32929), t52571, uint32_t(5)); }); });
(void)({ const Value t52572 = P15_29396; ({ const Value t52573[] = {listed({listed({listed({Value((w_29407 * 0.47)), Value((h4_29441 + 3.4))}), listed({Value((w_29407 * 0.47)), Value((h4_29441 + 7.0))})})}), ({ const Value t52574[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_29398, undefined, t52574, uint32_t(1)); }), Value(1.2)}; invoke(t52572, NM(210), SITE(32930), t52573, uint32_t(3)); }); });
if (equal(named_29405, Value(4.0))) {
(void)({ const Value t52575 = P15_29396; ({ const Value t52576[] = {TX(2223), Value((w_29407 * 0.47)), Value((h4_29441 + 1.0)), Value(1.0), ({ const Value t52577 = K2_29395; ({ const Value t52578[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t52577, NM(479), SITE(32931), t52578, uint32_t(2)); }); })}; invoke(t52575, NM(39), SITE(32932), t52576, uint32_t(5)); }); });
}
}
} else {
if (less(u_29406, Value(0.82), 0)) {
{
{ double e_29443 = 0.0;
for (; (e_29443 < 3.0); (e_29443 = (e_29443 + 1.0))) {
{
double a2_29444 = (e_29443 * 7.2); Value q2_29445 = ({ Value t52581 = G.STRONG_3112; element(t52581, double(i32((num(({ const Value t52580[] = {Value((10.0 + e_29443))}; call(r4_29397, undefined, t52580, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t52582 = P15_29396; ({ const Value t52583[] = {Value(a2_29444), Value(0.1), Value(6.2), Value(2.6), ({ const Value t52584[] = {q2_29445}; call(mat5_29398, undefined, t52584, uint32_t(1)); })}; invoke(t52582, NM(488), SITE(32933), t52583, uint32_t(5)); }); });
if (less(get(P15_29396, NM(302), SITE(32934)), Value(4.0), 1)) {
(void)({ const Value t52585 = P15_29396; ({ const Value t52586[] = {({ const Value t52587 = global(NM(122), SITE(32935)); ({ const Value t52588[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3263, "", 2, {Value(a2_29444)}, 2))}; invoke(t52587, NM(123), SITE(32936), t52588, uint32_t(2)); }); }), ({ const Value t52589[] = {K2_29395, Value(0.13)}; call(G.shade8_3316, undefined, t52589, uint32_t(2)); }), Value(0.6)}; invoke(t52585, NM(210), SITE(32937), t52586, uint32_t(3)); }); });
}
(void)({ const Value t52590 = P15_29396; ({ const Value t52591[] = {Value((a2_29444 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t52592 = K2_29395; ({ const Value t52593[] = {({ const Value t52594 = K2_29395; ({ const Value t52595[] = {({ const Value t52596 = L5_29402; ({ const Value t52597[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t52596, NM(193), SITE(32938), t52597, uint32_t(1)); }); }), G.WARM17_3310, Value((0.75 * num(get(L5_29402, NM(65), SITE(32939)))))}; invoke(t52594, NM(480), SITE(32940), t52595, uint32_t(3)); }); })}; invoke(t52592, NM(479), SITE(32941), t52593, uint32_t(1)); }); })}; invoke(t52590, NM(488), SITE(32942), t52591, uint32_t(5)); }); });
(void)({ const Value t52598 = P15_29396; ({ const Value t52599[] = {listed({listed({Value((a2_29444 + 0.3)), Value(2.2)}), listed({Value(a2_29444), Value(2.9)}), listed({Value((a2_29444 + 3.9)), Value(2.9)}), listed({Value((a2_29444 + 3.7)), Value(2.2)})}), ({ const Value t52600[] = {({ Value t52602 = G.STRONG_3112; element(t52602, double(i32((num(({ const Value t52601[] = {Value((20.0 + e_29443))}; call(r4_29397, undefined, t52601, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29398, undefined, t52600, uint32_t(1)); })}; invoke(t52598, NM(487), SITE(32943), t52599, uint32_t(2)); }); });
(void)({ const Value t52603 = P15_29396; ({ const Value t52604[] = {Value((a2_29444 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t52605[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_29398, undefined, t52605, uint32_t(1)); })}; invoke(t52603, NM(488), SITE(32944), t52604, uint32_t(5)); }); });
(void)({ const Value t52606 = P15_29396; ({ const Value t52607[] = {({ Value t52608 = listed({TX(2224), TX(2225), TX(2226), TX(2227), TX(2228), TX(2229)}); element(t52608, Jmod(double(i32(num(add(i_29399, Value(e_29443)))) & i32(255.0)), 6.0)); }), Value((a2_29444 + 3.1)), Value(2.82), Value(0.5), ({ const Value t52609 = K2_29395; ({ const Value t52610[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t52609, NM(479), SITE(32945), t52610, uint32_t(2)); }); })}; invoke(t52606, NM(39), SITE(32946), t52607, uint32_t(5)); }); });
if ((less(({ const Value t52611[] = {Value((30.0 + e_29443))}; call(r4_29397, undefined, t52611, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t52612[] = {K2_29395, add(i_29399, Value(e_29443))}; call(G.day10_3104, undefined, t52612, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t52613 = K2_29395; ({ const Value t52614[] = {add(add(X_29401, Value(a2_29444)), Value(1.8)), Value(60.0), ({ Obj* t52615 = object(2); copyInto(t52615, ({ const Value t52616 = K2_29395; ({ const Value t52617[] = {add(i_29399, Value(e_29443))}; invoke(t52616, NM(578), SITE(32947), t52617, uint32_t(1)); }); })); t52615->put(NM(370), Value((truthy(double(i32(e_29443) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t52615}; })}; invoke(t52613, NM(579), SITE(32948), t52614, uint32_t(3)); }); });
}
}
} }
(void)({ Value t52620 = add(add(X_29401, Value(w_29407)), Value(0.6)); Value t52621 = ({ 0.0; undefined; }); f3001(K2_29395, TX(2177), t52620, Value(61.0), Value(8.0), i_29399, mat5_29398, t52621, ({ const Value t52618 = P15_29396; ({ const Value t52619[] = {Value(0.0)}; invoke(t52618, NM(485), SITE(32949), t52619, uint32_t(1)); }); })); });
}
} else {
if (less(u_29406, Value(0.93), 0)) {
{
double fl_29448 = (5.0 + double(i32((num(({ const Value t52622[] = {Value(2.0)}; call(r4_29397, undefined, t52622, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall6_29449 = ({ const Value t52623[] = {({ Value t52625 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t52625, double(i32((num(({ const Value t52624[] = {Value(3.0)}; call(r4_29397, undefined, t52624, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29398, undefined, t52623, uint32_t(1)); });
(void)({ const Value t52626 = P15_29396; ({ const Value t52627[] = {Value(0.0), Value(0.0), Value(w_29407), Value(((fl_29448 * 3.0) + 0.4)), wall6_29449}; invoke(t52626, NM(488), SITE(32950), t52627, uint32_t(5)); }); });
(void)f3260(0.5, 0.4, (w_29407 - 1.0), (fl_29448 * 3.0), 6.0, fl_29448, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_29399, c2_29403, P15_29396, K2_29395, L5_29402);
{ double f3_29450 = 0.0;
for (; (f3_29450 < fl_29448); (f3_29450 = (f3_29450 + 1.0))) {
{
(void)({ const Value t52629 = P15_29396; ({ const Value t52630[] = {Value(0.4), Value(((f3_29450 * 3.0) + 0.3)), Value((w_29407 * 0.4)), Value(0.9), ({ const Value t52631[] = {({ Value t52633 = G.STRONG_3112; element(t52633, double(i32((num(({ const Value t52632[] = {Value(4.0)}; call(r4_29397, undefined, t52632, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29398, undefined, t52631, uint32_t(1)); }), Value(less(get(P15_29396, NM(302), SITE(32951)), Value(4.0), 1))}; invoke(t52629, NM(488), SITE(32952), t52630, uint32_t(6)); }); });
(void)({ const Value t52634 = P15_29396; ({ const Value t52635[] = {Value((w_29407 * 0.56)), Value(((f3_29450 * 3.0) + 0.3)), Value((w_29407 * 0.4)), Value(0.9), ({ const Value t52636[] = {({ Value t52638 = G.STRONG_3112; element(t52638, double(i32((num(({ const Value t52637[] = {Value(4.0)}; call(r4_29397, undefined, t52637, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29398, undefined, t52636, uint32_t(1)); }), Value(less(get(P15_29396, NM(302), SITE(32953)), Value(4.0), 1))}; invoke(t52634, NM(488), SITE(32954), t52635, uint32_t(6)); }); });
}
} }
{ double e_29451 = 0.0;
for (; (e_29451 < 4.0); (e_29451 = (e_29451 + 1.0))) {
(void)({ const Value t52640 = P15_29396; ({ const Value t52641[] = {listed({listed({listed({Value((w_29407 * (0.1 + (0.24 * e_29451)))), Value(((fl_29448 * 3.0) + 0.4))}), listed({Value((w_29407 * (0.1 + (0.24 * e_29451)))), Value(((fl_29448 * 3.0) + 1.6))})})}), ({ const Value t52642[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_29398, undefined, t52642, uint32_t(1)); }), Value(1.0)}; invoke(t52640, NM(210), SITE(32955), t52641, uint32_t(3)); }); });
} }
}
} else {
for (Walk t52643(listed({Value(4.0), Value(12.0), Value(19.0)})); t52643.next();) { Value a2_29452 = t52643.now();
(void)({ Value t52647 = (equal(a2_29452, Value(12.0)) ? TX(2177) : TX(2178)); Value t52648 = add(X_29401, a2_29452); double t52649 = (8.0 + (2.0 * num(({ const Value t52644[] = {a2_29452}; call(r4_29397, undefined, t52644, uint32_t(1)); })))); Value t52650 = add(i_29399, a2_29452); Value t52651 = ({ 0.0; undefined; }); f3001(K2_29395, t52647, t52648, Value(61.0), Value(t52649), t52650, mat5_29398, t52651, ({ const Value t52645 = P15_29396; ({ const Value t52646[] = {Value(0.0)}; invoke(t52645, NM(485), SITE(32956), t52646, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w3257(const Call& c) { (void)c;  return Value(f3257(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 112419
Value w3365(const Call& c) { (void)c;   const double a2_30437 = num(c.fn->held_()[0]); const double b_30438 = num(c.fn->held_()[1]);  Value __30439 = c[0]; Value e_30440 = c[1]; 
return listed({listed({Value((a2_30437 + ((num(e_30440) * (b_30438 - a2_30437)) / 14.0))), Value(3.3)}), listed({Value((a2_30437 + ((num(e_30440) * (b_30438 - a2_30437)) / 14.0))), Value(4.2)})});
}
// G23 118435
Value f3579(Value X_31910, Value world_31896) { 
return ({ const Value t58407 = world_31896; ({ const Value t58408[] = {X_31910}; invoke(t58407, NM(42), SITE(36385), t58408, uint32_t(1)); }); });
}
// frontRow 118766
Value f3626(Value K0_32152, Value Q6_32153, Value X_32154, double W9_32155) { 
double z_32156 = 60.0; double m3_32157 = ({ Value t58917 = get(K0_32152, NM(116), SITE(36751)); (num(t58917) / num(add(Value(z_32156), get(K0_32152, NM(517), SITE(36752))))); }); Value x_32158 = ({ const Value t58918 = K0_32152; ({ const Value t58919[] = {X_32154, Value(z_32156)}; invoke(t58918, NM(523), SITE(36753), t58919, uint32_t(2)); }); }); double r4_32159 = (((W9_32155 / 2.0) + 9.0) * m3_32157);
(void)f3476(({ Obj* t58920 = object(4); copyInto(t58920, K0_32152); t58920->put(NM(1739), Value(true)); t58920->put(NM(488), ({ Obj* t58921 = object(3); copyInto(t58921, get(K0_32152, NM(488), SITE(36754))); t58921->put(NM(7), Value((num(x_32158) - r4_32159))); t58921->put(NM(4), Value((2.0 * r4_32159))); Value{t58921}; })); t58920->put(NM(526), add(x_32158, Value(r4_32159))); Value{t58920}; }), Q6_32153);
return undefined;
}
// sill2 119732
Value f3677(Value K2_32637, Value q2_32638, Value X_32639) { Globals& G = *now_; 
const Value t59892 = ({ const Value t59891[] = {K2_32637, X_32639}; call(G.quadOf_3799, undefined, t59891, uint32_t(2)); }); needObject(t59892); Value quad2_32640 = get(t59892, NM(767), SITE(37338));
(void)({ const Value t59893[] = {G.Z0_3771, Value((num(G.Z1_3772) - 0.3)), Value(0.0), Value(0.0), TX(308), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_32640, undefined, t59893, uint32_t(8)); });
const Value t59894 = K2_32637; needObject(t59894); Value c2_32641 = get(t59894, NM(186), SITE(37339)); const Value t59896 = ({ const Value t59895[] = {K2_32637, X_32639}; call(G.quadOf_3799, undefined, t59895, uint32_t(2)); }); needObject(t59896); Value p_32642 = get(t59896, NM(124), SITE(37340));
(void)({ double t59899 = (num(G.Z0_3771) - 0.1); Value t59900 = G.Z1_3772; f3678(Value(t59899), t59900, (-0.9), 0.9, ({ const Value t59897[] = {K2_32637, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t59898[] = {K2_32637}; call(G.soft5_3780, undefined, t59898, uint32_t(1)); }))))}; call(G.lit5_3781, undefined, t59897, uint32_t(3)); }), c2_32641, p_32642); });
(void)({ double t59902 = (num(G.Z0_3771) - 0.1); Value t59903 = G.Z1_3772; double t59904 = ((-G.T2_3800) - 0.06); double t59905 = (G.T2_3800 + 0.06); f3678(Value(t59902), t59903, t59904, t59905, ({ const Value t59901[] = {K2_32637, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit5_3781, undefined, t59901, uint32_t(3)); }), c2_32641, p_32642); });
{ Value z_32649 = G.Z0_3771;
for (; ({ Value t59907 = z_32649; less(t59907, Value((num(G.Z1_3772) - 0.6)), 0); }); (void)(z_32649 = add(z_32649, Value(1.2)))) {
{
(void)({ Value t59910 = z_32649; Value t59911 = add(z_32649, Value(0.6)); f3678(t59910, t59911, (-0.9), (-0.5), ({ const Value t59908[] = {K2_32637, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t59909[] = {K2_32637}; call(G.soft5_3780, undefined, t59909, uint32_t(1)); }))))}; call(G.lit5_3781, undefined, t59908, uint32_t(3)); }), c2_32641, p_32642); });
(void)({ Value t59915 = add(z_32649, Value(0.6)); double t59916 = ({ Value t59912 = G.Z1_3772; Jmin(num(t59912), num(add(z_32649, Value(1.2)))); }); f3678(t59915, Value(t59916), 0.5, 0.9, ({ const Value t59913[] = {K2_32637, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t59914[] = {K2_32637}; call(G.soft5_3780, undefined, t59914, uint32_t(1)); }))))}; call(G.lit5_3781, undefined, t59913, uint32_t(3)); }), c2_32641, p_32642); });
}
} }
(void)({ q2_32638; undefined; });
return undefined;
}
// boardFace 119938
Value f3699(Value B14_32789, Value w_32790, Value q2_32791, Value S44_32792, Value i_32793, Value k_32794, Value time_32795) { Globals& G = *now_; 
(void)({ const Value t60231 = G.PANEL_3792; const Value t60232 = element(t60231, k_32794); ({ const Value t60233[] = {B14_32789, Value(12.0), Value(G.H4_3773), i_32793}; call(t60232, t60231, t60233, uint32_t(4)); }); });
(void)({ const Value t60234[] = {B14_32789, Value(function(w3700, "", 1, {w_32790, time_32795, q2_32791, S44_32792, i_32793, k_32794}, 2))}; call(G.onto3_3802, undefined, t60234, uint32_t(2)); });
return undefined;
}
// function 122792
Value w3788(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_33445 = c.fn->held_()[0]; const Value o_33470 = c.fn->held_()[1]; const Value H22_33436 = c.fn->held_()[2]; const Value Y_33423 = c.fn->held_()[3]; const Value c2_33424 = c.fn->held_()[4]; const Value x02_33420 = c.fn->held_()[5]; const Value SP_33422 = c.fn->held_()[6]; const Value sd_33433 = c.fn->held_()[7]; const Value n3_33416 = c.fn->held_()[8]; const Value i0_33418 = c.fn->held_()[9]; const Value dx_33421 = c.fn->held_()[10]; const Value z_33417 = c.fn->held_()[11]; const Value here3_33438 = c.fn->held_()[12];  Value l_33473 = c[0]; 
{ double r4_33474 = 1.0;
for (; less(Value(r4_33474), G23_33445, 0); (r4_33474 = (r4_33474 + 1.0))) {
{
bool pen__33475 = false;
{ double e_33476 = 0.0;
for (; ({ double t61687 = e_33476; less(Value(t61687), lengthOf(l_33473, SITE(38429)), 0); }); (e_33476 = (e_33476 + 1.0))) {
{
Value i_33477 = element(l_33473, e_33476); double v_33478 = (num(({ Value t61688 = add(Value(r4_33474), o_33470); add(t61688, Value(f3787(i_33477, sd_33433, n3_33416, i0_33418, dx_33421, z_33417))); })) / num(G23_33445)); double k_33479 = (((v_33478 * v_33478) * 0.45) + (v_33478 * 0.55)); double g_33480 = (({ Value t61689 = element(H22_33436, i_33477); (num(t61689) - num(element(Y_33423, i_33477))); }) / num(G23_33445));
if (((v_33478 < 0.0) || (v_33478 > 1.0))) {
{
(void)(pen__33475 = false);
continue;
}
}
if ((g_33480 < 1.3)) {
{
if (pen__33475) {
{
Value q2_33481 = ({ double t61690 = (num(i_33477) - 1.0); f3785(Value(t61690), i_33477, (1.3 * num(G23_33445)), here3_33438, H22_33436, Y_33423, x02_33420, SP_33422); });
if (truthy(q2_33481)) {
(void)({ const Value t61691 = c2_33424; ({ const Value t61692[] = {element(q2_33481, 0.0), ({ const Value t61693[] = {element(q2_33481, 1.0), element(q2_33481, 2.0), Value(k_33479)}; call(G.mix3_265, undefined, t61693, uint32_t(3)); })}; invoke(t61691, NM(276), SITE(38430), t61692, uint32_t(2)); }); });
}
}
}
(void)(pen__33475 = false);
continue;
}
}
if (truthy(({ const bool t61694 = !pen__33475; !t61694 ? Value(t61694) : Value(e_33476); }))) {
{
Value q2_33482 = ({ double t61695 = (num(i_33477) - 1.0); f3785(i_33477, Value(t61695), (1.3 * num(G23_33445)), here3_33438, H22_33436, Y_33423, x02_33420, SP_33422); });
if (truthy(q2_33482)) {
{
(void)({ const Value t61696 = c2_33424; ({ const Value t61697[] = {element(q2_33482, 0.0), ({ const Value t61698[] = {element(q2_33482, 1.0), element(q2_33482, 2.0), Value(k_33479)}; call(G.mix3_265, undefined, t61698, uint32_t(3)); })}; invoke(t61696, NM(326), SITE(38431), t61697, uint32_t(2)); }); });
(void)(pen__33475 = true);
}
}
}
}
(void)({ const Value t61699 = c2_33424; const Value t61700 = element(t61699, (pen__33475 ? TX(257) : TX(258))); ({ const Value t61701[] = {add(x02_33420, Value((num(i_33477) * num(SP_33422)))), ({ const Value t61702[] = {element(Y_33423, i_33477), element(H22_33436, i_33477), Value(k_33479)}; call(G.mix3_265, undefined, t61702, uint32_t(3)); })}; call(t61700, t61699, t61701, uint32_t(2)); }); });
(void)(pen__33475 = true);
}
} }
}
} }
return undefined;
}
// function 122854
Value w3796(const Call& c) { (void)c;   const Value z_33501 = c.fn->held_()[0]; const Value world_33512 = c.fn->held_()[1];  Value q2_33552 = c[0]; 
return Value(((((equal(get(q2_33552, NM(83), SITE(38551)), TX(587)) && ({ Value t61922 = get(q2_33552, NM(522), SITE(38552)); less(t61922, Value((num(z_33501) * 0.8)), 3); })) && less(get(q2_33552, NM(522), SITE(38553)), Value(2000.0), 0)) && !truthy(({ const Value t61923 = get(get(world_33512, NM(104), SITE(38554)), NM(1560), SITE(38555)); ({ const Value t61924[] = {get(q2_33552, NM(603), SITE(38556))}; invoke(t61923, NM(84), SITE(38557), t61924, uint32_t(1)); }); }))) && !equal(get(q2_33552, NM(603), SITE(38558)), TX(2391))));
}
// function 123219
Value w3827(const Call& c) { (void)c;   const Value c2_33757 = c.fn->held_()[0];   
return ({ const Value t62337 = c2_33757; invoke(t62337, NM(204), SITE(38853), nullptr, uint32_t(0)); });
}
// back6 123822
double f3894(double Zf_34187) { 
return Zf_34187;
}
Value w3894(const Call& c) { (void)c; const double Zf_34187 = num(c.fn->held_()[0]); return Value(f3894(Zf_34187)); }
// function 124145
Value w3924(const Call& c) { (void)c;   const Value PX_34472 = c.fn->held_()[0]; const Value K2_34468 = c.fn->held_()[1];  const Value t64127 = listOf(c[0]); Value X_34482 = element(t64127, 0.0); 
Value x_34483 = ({ const Value t64128[] = {X_34482, Value(40.0)}; call(PX_34472, undefined, t64128, uint32_t(2)); });
return Value((less(x_34483, Value((num(get(get(K2_34468, NM(488), SITE(39668)), NM(7), SITE(39669))) - 60.0)), 1) && less(x_34483, add(get(K2_34468, NM(526), SITE(39670)), Value(60.0)), 0)));
}
// scramble 124646
Value f3964(Value K2_34725, Value i_34726, Value T6_34727) { Globals& G = *now_; 
Value P15_34728 = ({ const Value t64738[] = {K2_34725, T6_34727}; call(G.at10_4036, undefined, t64738, uint32_t(2)); }); Value f3_34729 = ({ const Value t64739[] = {K2_34725}; call(G.near6_3195, undefined, t64739, uint32_t(1)); }); const Value t64740 = K2_34725; needObject(t64740); Value L5_34730 = get(t64740, NM(207), SITE(39947)); Value c2_34731 = get(t64740, NM(186), SITE(39948)); Value s2_34732 = get(i_34726, NM(516), SITE(39949)); const Value t64741 = T6_34727; needObject(t64741); Value r4_34733 = get(t64741, NM(61), SITE(39950));
(void)({ const Value t64742 = P15_34728; ({ const Value t64743[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t64744[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_34729, undefined, t64744, uint32_t(1)); })}; invoke(t64742, NM(488), SITE(39951), t64743, uint32_t(5)); }); });
(void)({ const Value t64745[] = {K2_34725, P15_34728, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_34732, made(SHAPE(619), {Value(0.8), Value(0.6)})}; call(G.panes4_3935, undefined, t64745, uint32_t(10)); });
(void)({ const Value t64746[] = {K2_34725, P15_34728, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_34732}; call(G.face4_4045, undefined, t64746, uint32_t(8)); });
(void)({ const Value t64747[] = {K2_34725, P15_34728, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_34732, Value(3.0))}; call(G.face4_4045, undefined, t64747, uint32_t(8)); });
{ double e_34739 = 0.0;
for (; (e_34739 < 4.0); (e_34739 = (e_34739 + 1.0))) {
(void)({ const Value t64749[] = {K2_34725, P15_34728, Value(((-16.4) + (e_34739 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t64750[] = {get(G.WORD_3925, NM(226), SITE(39952)), ({ const Value t64751[] = {Value((20.0 + e_34739))}; call(r4_34733, undefined, t64751, uint32_t(1)); })}; call(G.pickOf3_3983, undefined, t64750, uint32_t(2)); }), ({ Value t64753 = G.BAND_3915; element(t64753, ({ const Value t64752[] = {add(s2_34732, Value(e_34739)), Value(8.0)}; call(G.mod2_3982, undefined, t64752, uint32_t(2)); })); }), made(SHAPE(637), {Value(1.0)})}; call(G.plate5_3934, undefined, t64749, uint32_t(9)); });
} }
(void)({ const Value t64754 = P15_34728; ({ const Value t64755[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t64756[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_34729, undefined, t64756, uint32_t(1)); })}; invoke(t64754, NM(488), SITE(39953), t64755, uint32_t(5)); }); });
(void)({ const Value t64757[] = {K2_34725, P15_34728, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_34732, Value(9.0)), made(SHAPE(619), {Value(0.8), Value(0.6)})}; call(G.panes4_3935, undefined, t64757, uint32_t(10)); });
(void)({ const Value t64758[] = {K2_34725, P15_34728, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_34732, Value(6.0))}; call(G.face4_4045, undefined, t64758, uint32_t(8)); });
(void)({ const Value t64759[] = {K2_34725, P15_34728, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t64760[] = {get(G.WORD_3925, NM(1769), SITE(39954)), ({ const Value t64761[] = {Value(3.0)}; call(r4_34733, undefined, t64761, uint32_t(1)); })}; call(G.pickOf3_3983, undefined, t64760, uint32_t(2)); }), ({ Value t64763 = G.BAND_3915; element(t64763, ({ const Value t64762[] = {add(s2_34732, Value(2.0)), Value(8.0)}; call(G.mod2_3982, undefined, t64762, uint32_t(2)); })); }), Value(object())}; call(G.plate5_3934, undefined, t64759, uint32_t(9)); });
Value g_34734 = ({ const Value t64764 = c2_34731; ({ const Value t64765[] = {({ const Value t64766 = P15_34728; ({ const Value t64767[] = {Value((-9.0))}; invoke(t64766, NM(481), SITE(39955), t64767, uint32_t(1)); }); }), Value(0.0), ({ const Value t64768 = P15_34728; ({ const Value t64769[] = {Value(9.0)}; invoke(t64768, NM(481), SITE(39956), t64769, uint32_t(1)); }); }), Value(0.0)}; invoke(t64764, NM(301), SITE(39957), t64765, uint32_t(4)); }); }); Value ga_34735 = ({ const Value t64770 = L5_34730; ({ const Value t64771[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t64770, NM(193), SITE(39958), t64771, uint32_t(1)); }); }); Value hi_34736 = ({ const Value t64772 = K2_34725; ({ const Value t64773[] = {ga_34735, get(L5_34730, NM(506), SITE(39959)), Value(0.45)}; invoke(t64772, NM(480), SITE(39960), t64773, uint32_t(3)); }); });
(void)({ const Value t64774 = g_34734; ({ const Value t64775[] = {Value(0.0), ({ const Value t64776 = K2_34725; ({ const Value t64777[] = {({ const Value t64778 = K2_34725; ({ const Value t64779[] = {ga_34735, G.BLACK21_3911, Value(0.3)}; invoke(t64778, NM(480), SITE(39961), t64779, uint32_t(3)); }); })}; invoke(t64776, NM(479), SITE(39962), t64777, uint32_t(1)); }); })}; invoke(t64774, NM(45), SITE(39963), t64775, uint32_t(2)); }); });
(void)({ const Value t64780 = g_34734; ({ const Value t64781[] = {Value(0.36), ({ const Value t64782 = K2_34725; ({ const Value t64783[] = {hi_34736}; invoke(t64782, NM(479), SITE(39964), t64783, uint32_t(1)); }); })}; invoke(t64780, NM(45), SITE(39965), t64781, uint32_t(2)); }); });
(void)({ const Value t64784 = g_34734; ({ const Value t64785[] = {Value(1.0), ({ const Value t64786 = K2_34725; ({ const Value t64787[] = {({ const Value t64788 = K2_34725; ({ const Value t64789[] = {ga_34735, G.BLACK21_3911, Value(0.34)}; invoke(t64788, NM(480), SITE(39966), t64789, uint32_t(3)); }); })}; invoke(t64786, NM(479), SITE(39967), t64787, uint32_t(1)); }); })}; invoke(t64784, NM(45), SITE(39968), t64785, uint32_t(2)); }); });
(void)({ const Value t64790 = P15_34728; ({ const Value t64791[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_34734}; invoke(t64790, NM(488), SITE(39969), t64791, uint32_t(5)); }); });
{ double e_34740 = 1.0;
for (; (e_34740 < 9.0); (e_34740 = (e_34740 + 1.0))) {
(void)({ const Value t64793 = P15_34728; ({ const Value t64794[] = {Value((-9.0)), Value((e_34740 * 3.0)), Value(18.0), Value(0.3), ({ const Value t64795[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_34729, undefined, t64795, uint32_t(1)); }), Value(false)}; invoke(t64793, NM(488), SITE(39970), t64794, uint32_t(6)); }); });
} }
if (less(({ const Value t64796[] = {K2_34725}; call(G.eve3_3928, undefined, t64796, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_34741 = 0.0;
for (; (e_34741 < 8.0); (e_34741 = (e_34741 + 1.0))) {
if (((e_34741 < 3.0) || less(({ const Value t64798[] = {Value((30.0 + e_34741))}; call(r4_34733, undefined, t64798, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t64799 = P15_34728; ({ const Value t64800[] = {Value((-9.0)), Value(((e_34741 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t64801 = K2_34725; ({ const Value t64802[] = {({ const Value t64803 = K2_34725; ({ const Value t64804[] = {G.WARM25_3909, G.COOL5_3910, ({ const Value t64805[] = {Value((40.0 + e_34741))}; call(r4_34733, undefined, t64805, uint32_t(1)); })}; invoke(t64803, NM(480), SITE(39971), t64804, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t64806[] = {K2_34725}; call(G.eve3_3928, undefined, t64806, uint32_t(1)); }))))}; invoke(t64801, NM(479), SITE(39972), t64802, uint32_t(2)); }); }), Value(false)}; invoke(t64799, NM(488), SITE(39973), t64800, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t64807[] = {K2_34725, P15_34728, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t64809 = listed({TX(2482), TX(2483), TX(2484)}); element(t64809, ({ const Value t64808[] = {s2_34732, Value(3.0)}; call(G.mod2_3982, undefined, t64808, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate5_3934, undefined, t64807, uint32_t(9)); });
(void)({ const Value t64810 = P15_34728; ({ const Value t64811[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t64812 = K2_34725; ({ const Value t64813[] = {({ const Value t64814 = K2_34725; ({ const Value t64815[] = {({ const Value t64816 = L5_34730; ({ const Value t64817[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t64816, NM(193), SITE(39974), t64817, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t64818[] = {K2_34725}; call(G.eve3_3928, undefined, t64818, uint32_t(1)); })))))}; invoke(t64814, NM(480), SITE(39975), t64815, uint32_t(3)); }); })}; invoke(t64812, NM(479), SITE(39976), t64813, uint32_t(1)); }); })}; invoke(t64810, NM(488), SITE(39977), t64811, uint32_t(5)); }); });
(void)({ const Value t64819 = P15_34728; ({ const Value t64820[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t64821[] = {K2_34725, ({ Value t64823 = G.BAND_3915; element(t64823, ({ const Value t64822[] = {s2_34732, Value(8.0)}; call(G.mod2_3982, undefined, t64822, uint32_t(2)); })); }), Value(0.8)}; call(G.lit6_3930, undefined, t64821, uint32_t(3)); })}; invoke(t64819, NM(488), SITE(39978), t64820, uint32_t(5)); }); });
(void)({ const Value t64824 = P15_34728; ({ const Value t64825[] = {({ const Value t64826[] = {get(G.WORD_3925, NM(1083), SITE(39979)), ({ const Value t64827[] = {Value(4.0)}; call(r4_34733, undefined, t64827, uint32_t(1)); })}; call(G.pickOf3_3983, undefined, t64826, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t64828 = K2_34725; ({ const Value t64829[] = {G.WHITE25_3908, Value(0.95)}; invoke(t64828, NM(479), SITE(39980), t64829, uint32_t(2)); }); })}; invoke(t64824, NM(39), SITE(39981), t64825, uint32_t(5)); }); });
(void)({ const Value t64830 = P15_34728; ({ const Value t64831[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t64832[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_34729, undefined, t64832, uint32_t(1)); })}; invoke(t64830, NM(488), SITE(39982), t64831, uint32_t(5)); }); });
(void)({ const Value t64833 = P15_34728; ({ const Value t64834[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t64835 = K2_34725; ({ const Value t64836[] = {({ const Value t64837 = K2_34725; ({ const Value t64838[] = {({ const Value t64839 = L5_34730; ({ const Value t64840[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t64839, NM(193), SITE(39983), t64840, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t64841[] = {K2_34725}; call(G.eve3_3928, undefined, t64841, uint32_t(1)); })))))}; invoke(t64837, NM(480), SITE(39984), t64838, uint32_t(3)); }); })}; invoke(t64835, NM(479), SITE(39985), t64836, uint32_t(1)); }); })}; invoke(t64833, NM(488), SITE(39986), t64834, uint32_t(5)); }); });
double y_34737 = (-1.05);
(void)({ const Value t64842 = P15_34728; ({ const Value t64843[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t64844[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_34729, undefined, t64844, uint32_t(1)); }), Value(false)}; invoke(t64842, NM(487), SITE(39987), t64843, uint32_t(3)); }); });
{ double e_34742 = 0.0;
for (; (e_34742 < 11.0); (e_34742 = (e_34742 + 1.0))) {
{
double x_34743 = ((-8.2) + (e_34742 * 1.62));
(void)({ const Value t64846 = P15_34728; ({ const Value t64847[] = {listed({listed({Value(x_34743), Value((-0.16))}), listed({Value((x_34743 + 0.8)), Value((-0.16))}), listed({Value(((x_34743 + 0.8) + ((x_34743 + 0.8) * 0.12))), Value(y_34737)}), listed({Value((x_34743 + (x_34743 * 0.12))), Value(y_34737)})}), ({ const Value t64848[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_34729, undefined, t64848, uint32_t(1)); }), Value(false)}; invoke(t64846, NM(487), SITE(39988), t64847, uint32_t(3)); }); });
}
} }
double walk6_34738 = Jmod(num(({ double t64850 = (num(get(K2_34725, NM(507), SITE(39989))) * 0.036); add(Value(t64850), ({ const Value t64849[] = {Value(5.0)}; call(r4_34733, undefined, t64849, uint32_t(1)); })); })), 1.0);
(void)({ const Value t64851[] = {K2_34725, Value((num(get(i_34726, NM(103), SITE(39990))) - 13.0)), Value((num(get(i_34726, NM(522), SITE(39991))) - 0.6)), Value(6.0), s2_34732, Value(7.0)}; call(G.crowd3_4038, undefined, t64851, uint32_t(6)); });
(void)({ const Value t64852[] = {K2_34725, add(get(i_34726, NM(103), SITE(39992)), Value(13.0)), Value((num(get(i_34726, NM(522), SITE(39993))) - 0.6)), Value(6.0), add(s2_34732, Value(1.0)), Value(7.0)}; call(G.crowd3_4038, undefined, t64852, uint32_t(6)); });
{ double e_34744 = 0.0;
for (; (e_34744 < 9.0); (e_34744 = (e_34744 + 1.0))) {
{
double d_34745 = (truthy(double(i32(e_34744) & i32(1.0))) ? 1.0 : (-1.0)); double u_34746 = (((walk6_34738 * 34.0) - 4.0) - (2.4 * num(({ const Value t64854[] = {s2_34732, Value(e_34744), Value(8.0)}; call(G.hash_268, undefined, t64854, uint32_t(3)); })))); Value a2_34747 = ({ const Value t64855[] = {Value(u_34746), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_3978, undefined, t64855, uint32_t(4)); });
if (less(a2_34747, Value(0.02), 1)) {
{
Value g0_34748 = get(c2_34731, NM(30), SITE(39994));
(void)({ const double t64856 = (num(g0_34748) * num(a2_34747)); set(c2_34731, NM(30), Value(t64856), SITE(39995)); t64856; });
(void)({ const Value t64857 = K2_34725; ({ const Value t64858[] = {add(get(i_34726, NM(103), SITE(39996)), Value((d_34745 * (u_34746 - 13.0)))), Value(({ double t64859 = (num(get(i_34726, NM(522), SITE(39997))) - 0.3); (t64859 - (0.5 * Jmod(e_34744, 3.0))); })), ({ Obj* t64860 = object(4); copyInto(t64860, ({ const Value t64861 = K2_34725; ({ const Value t64862[] = {Value(({ double t64863 = (num(s2_34732) * 3.0); (t64863 + e_34744); }))}; invoke(t64861, NM(578), SITE(39998), t64862, uint32_t(1)); }); })); t64860->put(NM(370), Value(d_34745)); t64860->put(NM(784), Value(((u_34746 / 0.72) * M_PI))); t64860->put(NM(84), ((Jmod(e_34744, 4.0) == 1.0) ? TX(510) : ({ 0.0; undefined; }))); Value{t64860}; })}; invoke(t64857, NM(579), SITE(39999), t64858, uint32_t(3)); }); });
(void)({ const Value t64864 = g0_34748; set(c2_34731, NM(30), t64864, SITE(40000)); t64864; });
}
}
}
} }
(void)f3965(K2_34725, P15_34728, (-10.6), 0.0, s2_34732);
(void)f3965(K2_34725, P15_34728, 10.6, 1.0, s2_34732);
return undefined;
}
Value w3964(const Call& c) { (void)c;  return Value(f3964(c[0], c[1], c[2])); }
// ledwall 125157
Value f3999(Value K2_35099, Value i_35100, Value T6_35101) { Globals& G = *now_; 
Value P15_35102 = ({ const Value t65978[] = {K2_35099, T6_35101}; call(G.at10_4036, undefined, t65978, uint32_t(2)); }); Value f3_35103 = ({ const Value t65979[] = {K2_35099}; call(G.near6_3195, undefined, t65979, uint32_t(1)); }); Value s2_35104 = get(i_35100, NM(516), SITE(40525));
(void)({ const Value t65980 = P15_35102; ({ const Value t65981[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t65982[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_35103, undefined, t65982, uint32_t(1)); })}; invoke(t65980, NM(488), SITE(40526), t65981, uint32_t(5)); }); });
(void)({ const Value t65983[] = {K2_35099, P15_35102, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_35104, made(SHAPE(616), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_3935, undefined, t65983, uint32_t(10)); });
(void)({ const Value t65984[] = {K2_35099, P15_35102, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_35104}; call(G.face4_4045, undefined, t65984, uint32_t(8)); });
(void)({ const Value t65985[] = {K2_35099, P15_35102, Value((-12.0)), Value(39.9), Value(24.0), Value(4.6), ({ const Value t65986[] = {get(G.WORD_3925, NM(1769), SITE(40527)), ({ const Value t65987 = T6_35101; ({ const Value t65988[] = {Value(1.0)}; invoke(t65987, NM(61), SITE(40528), t65988, uint32_t(1)); }); })}; call(G.pickOf3_3983, undefined, t65986, uint32_t(2)); }), ({ Value t65990 = G.BAND_3915; element(t65990, ({ const Value t65989[] = {s2_35104, Value(8.0)}; call(G.mod2_3982, undefined, t65989, uint32_t(2)); })); }), Value(object())}; call(G.plate5_3934, undefined, t65985, uint32_t(9)); });
return undefined;
}
Value w3999(const Call& c) { (void)c;  return Value(f3999(c[0], c[1], c[2])); }
// function 126235
Value w4020(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_35223 = c.fn->held_()[0]; const Value b_35224 = c.fn->held_()[1]; const Value world_35216 = c.fn->held_()[2];  Value X_35225 = c[0]; 
return ({ const bool t66301 = (less(X_35225, a2_35223, 1) && less(X_35225, b_35224, 0)); !t66301 ? Value(t66301) : ({ const Value t66300[] = {world_35216, X_35225}; call(G.noiseAt_1472, undefined, t66300, uint32_t(2)); }); });
}
// h4 129633
Value f4085(double e_35807, Value sd_35764, double k_35778) { Globals& G = *now_; 
return ({ const Value t67260[] = {sd_35764, Value((763.0 + e_35807)), Value(k_35778)}; call(G.hash_268, undefined, t67260, uint32_t(3)); });
}
// q2 129883
Value f4124(Value a2_36082, Value b_36083, Value c2_36084, Value d_36085, Value k_36086, Value L5_36066, Value col_36073) { Globals& G = *now_; 
return ({ const Value t67655 = L5_36066; ({ const Value t67656[] = {a2_36082, b_36083, c2_36084, d_36085, ({ const Value t67657[] = {col_36073, k_36086}; call(G.dim5_4208, undefined, t67657, uint32_t(2)); }), Value(3.0), G.DECK2_4207, G.DECK2_4207, G.DECK2_4207, G.DECK2_4207}; invoke(t67655, NM(767), SITE(41489), t67656, uint32_t(10)); }); });
}
// function 130116
Value w4153(const Call& c) { (void)c;     Value e_36296 = c[0]; 
return Value((truthy(get(get(e_36296, NM(1204), SITE(41945)), NM(1800), SITE(41946))) ? 0.0 : (less(get(e_36296, NM(473), SITE(41944)), Value(0.1), 0) ? 0.82 : (less(get(e_36296, NM(473), SITE(41943)), Value(1.0), 0) ? 0.5 : 0.0))));
}
// function 130199
Value w4182(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0];  Value e_36355 = c[0]; 
return ({ const Value t68267[] = {sc_36278, get(e_36355, NM(1204), SITE(42045))}; call(G.R__4233, undefined, t68267, uint32_t(2)); });
}
// r4 130790
Value f4289(Value e_37209, Value sd_37189, Value P15_37179, Box* i_37193) { Globals& G = *now_; 
return ({ const Value t69614[] = {sd_37189, add(Value(1850.0), e_37209), ({ double t69615 = (num(get(P15_37179, NM(532), SITE(42974))) * 64.0); add(Value(t69615), i_37193->v); })}; call(G.hash_268, undefined, t69614, uint32_t(3)); });
}
Value w4289(const Call& c) { (void)c; const Value sd_37189 = c.fn->held_()[0]; const Value P15_37179 = c.fn->held_()[1]; Box* i_37193 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4289(c[0], sd_37189, P15_37179, i_37193)); }
// arm3 132666
Value f4437(double s2_38409, double ex_38410, double ey_38411, double hx8_38412, double hy2_38413, double sh4_38378, Value sleeve2_38382, Value worn4_38373, Value top3_38365, Value skin4_38362, Value hand7_38383, double lean6_38380, double hip_38377, Value L5_38370, double n3_38349) { Globals& G = *now_; 
(void)f4433(listed({listed({Value(((s2_38409 * 0.19) + f4436(sh4_38378, lean6_38380, hip_38377))), Value((sh4_38378 - 0.05))}), listed({Value(ex_38410), Value(ey_38411)})}), 0.1, sleeve2_38382, L5_38370);
(void)({ Value t71569 = listed({listed({Value(ex_38410), Value(ey_38411)}), listed({Value(hx8_38412), Value(hy2_38413)})}); f4433(t71569, 0.085, ((((equal(worn4_38373, TX(2592)) || equal(worn4_38373, TX(2593))) || equal(worn4_38373, TX(2590))) || (((less(f4432(6.0, n3_38349), Value(0.5), 3) && !truthy(element(G.LONG6_4386, worn4_38373))) && !equal(worn4_38373, TX(769))) && !equal(worn4_38373, TX(2583)))) ? top3_38365 : skin4_38362), L5_38370); });
(void)f4434(hx8_38412, hy2_38413, 0.055, 0.055, skin4_38362, L5_38370);
(void)({ const Value t71570 = hand7_38383; ({ const Value t71571[] = {listed({Value(hx8_38412), Value(hy2_38413)})}; invoke(t71570, NM(2), SITE(44094), t71571, uint32_t(1)); }); });
return undefined;
}
// tar5 134890
Value f4466(Value X_38623, double l_38624, Value o_38625, double w_38626, Value v_38627, Value h4_38628, double seam_38629, Value out10_38548) { if (missing(seam_38629)) seam_38629 = 0.5; 
bool whole3_38630 = (l_38624 > 9.0); double n3_38631 = (whole3_38630 ? 1.0 : ((l_38624 > 3.0) ? 3.0 : 2.0)); Value f3_38632 = listed({v_38627, Value((num(v_38627) * 0.99)), Value((num(v_38627) * 0.965))}); double e_38633 = (0.5 * (num(({ const Value t71930[] = {Value(90.0)}; call(h4_38628, undefined, t71930, uint32_t(1)); })) - 0.5)); Value at19_38634 = listed({Value(0.0)});
{ double k_38638 = 1.0;
for (; (k_38638 < n3_38631); (k_38638 = (k_38638 + 1.0))) {
(void)({ const Value t71932 = at19_38634; ({ const Value t71933[] = {Value(((l_38624 * ({ double t71935 = k_38638; (t71935 + (0.5 * (num(({ const Value t71934[] = {Value(91.0), Value(k_38638)}; call(h4_38628, undefined, t71934, uint32_t(2)); })) - 0.5))); })) / n3_38631))}; invoke(t71932, NM(2), SITE(44239), t71933, uint32_t(1)); }); });
} }
(void)({ const Value t71936 = at19_38634; ({ const Value t71937[] = {Value(l_38624)}; invoke(t71936, NM(2), SITE(44240), t71937, uint32_t(1)); }); });
Value up6_38636 = ({ const Value t71938 = at19_38634; ({ const Value t71939[] = {Value(function(w4468, "", 2, {X_38623, Value(n3_38631), Value(e_38633), o_38625, Value(whole3_38630), h4_38628, Value(w_38626)}, 2))}; invoke(t71938, NM(16), SITE(44241), t71939, uint32_t(1)); }); }); Value low9_38637 = ({ const Value t71940 = at19_38634; ({ const Value t71941[] = {Value(function(w4469, "", 2, {X_38623, Value(n3_38631), Value(e_38633), h4_38628, o_38625, Value(w_38626), Value(whole3_38630)}, 2))}; invoke(t71940, NM(16), SITE(44242), t71941, uint32_t(1)); }); });
{ double k_38645 = 0.0;
for (; (k_38645 < n3_38631); (k_38645 = (k_38645 + 1.0))) {
{
(void)({ const Value t71943 = out10_38548; ({ const Value t71944[] = {made(SHAPE(680), {listed({element(up6_38636, k_38645), element(up6_38636, (k_38645 + 1.0)), element(low9_38637, (k_38645 + 1.0)), element(low9_38637, k_38645)}), f3_38632, Value(1.0)})}; invoke(t71943, NM(2), SITE(44243), t71944, uint32_t(1)); }); });
if (!whole3_38630) {
{
(void)f4463(listed({element(up6_38636, k_38645), element(up6_38636, (k_38645 + 1.0))}), 0.06, seam_38629, 2.0, out10_38548);
(void)f4463(listed({element(low9_38637, (k_38645 + 1.0)), element(low9_38637, k_38645)}), 0.06, seam_38629, 2.0, out10_38548);
}
}
}
} }
(void)f4463(listed({element(up6_38636, n3_38631), element(low9_38637, n3_38631)}), 0.06, seam_38629, 2.0, out10_38548);
(void)f4463(listed({element(low9_38637, 0.0), element(up6_38636, 0.0)}), 0.06, seam_38629, 2.0, out10_38548);
return undefined;
}
// a2 135345
double f4525(double n3_39004, Value sd_38998) { Globals& G = *now_; 
return ({ double t72386 = (n3_39004 + (0.34 * num(({ const Value t72385[] = {sd_38998, Value(2006.0), Value(n3_39004)}; call(G.hash_268, undefined, t72385, uint32_t(3)); })))); (t72386 * G.WIDE10_4445); });
}
// U2 137951
Value f4626(Value x_39763, Value y_39764, Value card5_39744, double W9_39753, double T6_39754) { 
return listed({Value(((num(x_39763) - num(get(card5_39744, NM(321), SITE(45814)))) / W9_39753)), Value(((num(get(card5_39744, NM(369), SITE(45815))) - num(y_39764)) / T6_39754))});
}
Value w4626(const Call& c) { (void)c; const Value card5_39744 = c.fn->held_()[0]; const double W9_39753 = num(c.fn->held_()[1]); const double T6_39754 = num(c.fn->held_()[2]); return Value(f4626(c[0], c[1], card5_39744, W9_39753, T6_39754)); }
// function 138133
Value w4672(const Call& c) { (void)c;     Value v_40031 = c[0]; 
return element(v_40031, 1.0);
}
// uv 138137
Value f4674(Value a2_40039, Value y_40040, Value b_40041, Box* B14_39777, Value s2_39765, Value U2_39755, Value sx_40034, Value c0_39749, Value c1_39750, Value card5_39744, double W9_39753, double T6_39754) { 
double t_40042 = ({ double t74341 = (num(b_40041) - num(B14_39777->v)); Jmod(t74341, (2.0 * num(get(s2_39765, NM(4), SITE(45990))))); });
if (({ double t74342 = t_40042; less(Value(t74342), get(s2_39765, NM(4), SITE(45991)), 1); })) {
(void)(t_40042 = ({ double t74343 = (2.0 * num(get(s2_39765, NM(4), SITE(45992)))); (t74343 - t_40042); }));
}
return f4626(((less(sx_40034, Value(0.0), 1) ? less(get(s2_39765, NM(321), SITE(45995)), c0_39749, 0) : less(get(s2_39765, NM(322), SITE(45996)), c1_39750, 2)) ? Value(({ Value t74344 = get(s2_39765, NM(322), SITE(45993)); (num(t74344) - t_40042); })) : ({ Value t74345 = get(s2_39765, NM(321), SITE(45994)); add(t74345, Value(t_40042)); })), y_40040, card5_39744, W9_39753, T6_39754);
}
Value w4674(const Call& c) { (void)c; Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_39765 = c.fn->held_()[1]; const Value U2_39755 = c.fn->held_()[2]; const Value sx_40034 = c.fn->held_()[3]; const Value c0_39749 = c.fn->held_()[4]; const Value c1_39750 = c.fn->held_()[5]; const Value card5_39744 = c.fn->held_()[6]; const double W9_39753 = num(c.fn->held_()[7]); const double T6_39754 = num(c.fn->held_()[8]); return Value(f4674(c[0], c[1], c[2], B14_39777, s2_39765, U2_39755, sx_40034, c0_39749, c1_39750, card5_39744, W9_39753, T6_39754)); }
// r4 138344
double f4716(Value z_40253, Value card5_40215, double k_40221, double q2_40227) { 
return Jround((((num(get(card5_40215, NM(369), SITE(46323))) - num(z_40253)) * k_40221) / q2_40227));
}
// meet 139821
Value f4820(Value w_40943, Value m3_40944) { Globals& G = *now_; 
Value o_40945 = ({ const Value t75913 = global(NM(50), SITE(47276)); ({ const Value t75914[] = {w_40943}; invoke(t75913, NM(1616), SITE(47277), t75914, uint32_t(1)); }); }); Value WAY7_40946 = (equal(({ Value t75916; t75916 = ({ const Value t75920 = ({ Value t75919 = G.SITES_4406; element(t75919, ({ const Value t75918 = get(m3_40944, NM(1903), SITE(47278)); truthy(t75918) ? t75918 : ({ const Value t75917[] = {w_40943}; call(G.idOf2_4416, undefined, t75917, uint32_t(1)); }); })); }); if (t75920.none()) goto L75915; get(t75920, NM(724), SITE(47279)); }); L75915: t75916; }), TX(917)) ? G.LANE5_4617 : G.STRIP3_4616); Value H0_40947 = ({ const Value t75921 = w_40943; ({ const Value t75922[] = {get(m3_40944, NM(103), SITE(47280))}; invoke(t75921, NM(42), SITE(47281), t75922, uint32_t(1)); }); }); Value a0_40948 = ({ const Value t75923 = w_40943; ({ const Value t75924[] = {get(m3_40944, NM(103), SITE(47282))}; invoke(t75923, NM(669), SITE(47283), t75924, uint32_t(1)); }); }); Value height_40950 = Value(function(w4822, "height", 1, {H0_40947, w_40943, m3_40944}, 2));
(void)({ const Value t75926 = m3_40944; Value t75925 = get(t75926, NM(1903), SITE(47284)); if (!truthy(t75925)) { t75925 = ({ const Value t75927[] = {w_40943}; call(G.idOf2_4416, undefined, t75927, uint32_t(1)); }); set(t75926, NM(1903), t75925, SITE(47285)); } t75925; });
return ({ const Value t75928 = global(NM(50), SITE(47286)); ({ const Value t75929[] = {o_40945, made(SHAPE(723), {m3_40944, ({ Value t75930 = G.SITES_4406; element(t75930, get(m3_40944, NM(1903), SITE(47287))); }), a0_40948, height_40950, Value(function(w4823, "heading", 0, {a0_40948}, 2)), Value(function(w4824, "sky", 1, {w_40943, a0_40948}, 2)), Value(function(w4825, "across", 0, {WAY7_40946}, 2)), Value(function(w4826, "z", 2, {WAY7_40946}, 2)), Value(function(w4827, "lanes", 0, {}, 2)), Value(function(w4828, "lanesEach", 0, {}, 2)), Value(function(w4829, "blind", 0, {}, 2)), Value(function(w4830, "made", 0, {}, 2)), Value(function(w4831, "wires", 0, {}, 2)), Value(function(w4832, "list", 3, {w_40943}, 2)), null, null, Value(function(w4833, "at", 2, {w_40943, height_40950, a0_40948, H0_40947, m3_40944}, 0))})}; invoke(t75928, NM(55), SITE(47288), t75929, uint32_t(2)); }); });
}
Value w4820(const Call& c) { (void)c;  return Value(f4820(c[0], c[1])); }
// disc2 140052
Value f4846(double X_41047, Value o_41048, Value y_41049, double r4_41050, Value c2_41051, Value L5_40965, Value out10_40966, Value cache2_40971, Value sc_40964, Value S03_40968) { 
{ double i_41052 = 0.0;
for (; (i_41052 < 6.0); (i_41052 = (i_41052 + 1.0))) {
{
double t_41053 = ((i_41052 * M_PI) / 3.0); double u_41054 = (t_41053 + (M_PI / 3.0));
(void)({ const Value t76330 = L5_40965; ({ const Value t76331[] = {f4847(t_41053, 1.0, X_41047, o_41048, r4_41050, y_41049, out10_40966, cache2_40971, sc_40964, S03_40968), f4847(u_41054, 1.0, X_41047, o_41048, r4_41050, y_41049, out10_40966, cache2_40971, sc_40964, S03_40968), f4847(u_41054, 0.02, X_41047, o_41048, r4_41050, y_41049, out10_40966, cache2_40971, sc_40964, S03_40968), f4847(t_41053, 0.02, X_41047, o_41048, r4_41050, y_41049, out10_40966, cache2_40971, sc_40964, S03_40968), c2_41051, Value(2.0)}; invoke(t76330, NM(767), SITE(47423), t76331, uint32_t(6)); }); });
}
} }
return undefined;
}
// barrier 140130
Value f4864(Value A3_41197, Value st6_41198) { Globals& G = *now_; 
Value m3_41199 = get(get(A3_41197, NM(4), SITE(47457)), NM(457), SITE(47458)); Value E2_41200 = get(m3_41199, NM(101), SITE(47459)); Value H7_41201 = ({ const Value t76412 = A3_41197; Value t76411 = get(t76412, NM(1907), SITE(47460)); if (!truthy(t76411)) { t76411 = ({ const Value t76413[] = {Value(900.0)}; construct(G.Heap_4727, t76413, uint32_t(1)); }); set(t76412, NM(1907), t76411, SITE(47461)); } t76411; }); Value W9_41202 = get(st6_41198, NM(1572), SITE(47462)); Value c2_41203 = ({ Value t76415; t76415 = ({ const Value t76416 = W9_41202; if (t76416.none()) goto L76414; get(t76416, NM(196), SITE(47463)); }); L76414: t76415; }); Value was_41204 = ({ const Value t76417 = get(A3_41197, NM(1908), SITE(47464)); truthy(t76417) ? t76417 : TX(2); }); Value key7_41205 = (truthy(c2_41203) ? ({ const Value t76418 = get(W9_41202, NM(174), SITE(47465)); ({ const Value t76419[] = {Value(3.0)}; invoke(t76418, NM(437), SITE(47466), t76419, uint32_t(1)); }); }) : TX(2687));
if ((({ Value t76420 = add(get(m3_41199, NM(103), SITE(47467)), E2_41200); (num(t76420) - num(get(st6_41198, NM(103), SITE(47468)))); }) > 1500.0)) {
{
(void)({ const Value t76421 = null; set(A3_41197, NM(1909), t76421, SITE(47469)); t76421; });
return undefined;
}
}
Value p_41206 = ({ const Value t76422 = get(A3_41197, NM(1565), SITE(47470)); ({ const Value t76423[] = {add(get(m3_41199, NM(103), SITE(47471)), E2_41200), Value(object())}; invoke(t76422, NM(81), SITE(47472), t76423, uint32_t(2)); }); }); Value e_41207 = get(A3_41197, NM(287), SITE(47473)); double ca_41208 = std::cos(num(get(p_41206, NM(60), SITE(47474)))); double sa_41209 = std::sin(num(get(p_41206, NM(60), SITE(47475))));
if (!equal(was_41204, key7_41205)) {
{
(void)({ const Value t76424 = key7_41205; set(A3_41197, NM(1908), t76424, SITE(47476)); t76424; });
(void)({ const double t76425 = 0.0; set(H7_41201, NM(126), Value(t76425), SITE(47477)); t76425; });
Value mid6_41210 = ({ const Value t76429 = ({ Value t76427; t76427 = get(({ const Value t76428 = W9_41202; if (t76428.none()) goto L76426; get(t76428, NM(124), SITE(47478)); }), NM(271), SITE(47479)); L76426: t76427; }); truthy(t76429) ? t76429 : Value(0.0); }); Value give2_41211 = (truthy(c2_41203) ? ({ const Value t76430[] = {c2_41203, get(W9_41202, NM(174), SITE(47480))}; call(G.wallAt_4591, undefined, t76430, uint32_t(2)); }) : Value(0.0)); double soft9_41212 = (truthy(c2_41203) ? Jmax(num(give2_41211), (({ Value t76431 = get(c2_41203, NM(292), SITE(47481)); Jmin(num(t76431), num(get(c2_41203, NM(482), SITE(47482)))); }) + 0.1)) : 0.0);

{ double i_41234 = 0.0;
for (; (i_41234 < 44.0); (i_41234 = (i_41234 + 1.0))) {
{
double o_41235 = ({ double t76433 = G.EL2_4613; (t76433 + (i_41234 * 0.235)); }); Value q2_41236 = (truthy(double(i32(double(i32(i_41234) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED18_4634 : G.WHITE30_4635);
(void)f4868(0.0, 0.0, Value(o_41235), Value((o_41235 + 0.235)), 0.0, 1.15, q2_41236, give2_41211, undefined, H7_41201, mid6_41210, ca_41208, sa_41209);
(void)({ Value t76435 = f4866(G.WHITE30_4635, 0.8); f4868(0.0, 0.8, Value(o_41235), Value((o_41235 + 0.235)), 1.15, 1.15, t76435, give2_41211, Value(({ double t76434 = (num(give2_41211) * 0.6); Jmax(t76434, (num(give2_41211) - 0.55)); })), H7_41201, mid6_41210, ca_41208, sa_41209); });
}
} }
{ double r4_41237 = 0.0;
for (; (r4_41237 < 3.0); (r4_41237 = (r4_41237 + 1.0))) {
{ double i_41238 = 0.0;
for (; (i_41238 < 17.0); (i_41238 = (i_41238 + 1.0))) {
{
double o_41239 = ({ double t76438 = (G.EL2_4613 + 0.05); (t76438 + (i_41238 * 0.605)); }); double lean6_41240 = (truthy(c2_41203) ? ((0.05 * std::sin(({ double t76439 = (i_41238 * 3.1); (t76439 + (r4_41237 * 2.3)); }))) * Jmin(1.0, soft9_41212)) : 0.0); double d_41241 = Jmin((soft9_41212 + 0.45), num(add(give2_41211, Value(0.55))));
for (Walk t76440(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t76440.next();) { const Value t76441 = listOf(t76440.now()); Value a2_41242 = element(t76441, 0.0); Value b_41243 = element(t76441, 1.0); Value k_41244 = element(t76441, 2.0);
(void)({ Value t76444 = add(Value(o_41239), a2_41242); Value t76445 = add(Value(o_41239), b_41243); double t76446 = ((r4_41237 * 0.27) + 0.01); double t76447 = ((r4_41237 * 0.27) + 0.25); Value t76448 = ({ Value t76443 = G.DARK11_4633; f4866(t76443, (num(k_41244) * (1.0 + (0.12 * double(i32(({ double t76442 = i_41238; (t76442 + r4_41237); })) & i32(1.0)))))); }); f4868((-0.7), (-0.7), t76444, t76445, t76446, t76447, t76448, Value((truthy(c2_41203) ? (d_41241 + lean6_41240) : 0.0)), undefined, H7_41201, mid6_41210, ca_41208, sa_41209); });
}
}
} }
} }
{ double i_41245 = 0.0;
for (; (i_41245 < 17.0); (i_41245 = (i_41245 + 1.0))) {
(void)({ double t76452 = ({ double t76450 = (G.EL2_4613 + 0.05); (t76450 + (i_41245 * 0.605)); }); double t76453 = ({ double t76451 = (G.EL2_4613 + 0.59); (t76451 + (i_41245 * 0.605)); }); Value t76454 = f4866(G.DARK11_4633, 1.3); f4868((-0.7), 0.0, Value(t76452), Value(t76453), 0.8, 0.8, t76454, Value((truthy(c2_41203) ? Jmin((soft9_41212 + 0.45), num(add(give2_41211, Value(0.55)))) : 0.0)), give2_41211, H7_41201, mid6_41210, ca_41208, sa_41209); });
} }
}
}
(void)({ const Value t76455 = get(A3_41197, NM(537), SITE(47483)); ({ const Value t76456[] = {TX(1971)}; invoke(t76455, NM(855), SITE(47484), t76456, uint32_t(1)); }); });
(void)({ const Value t76457 = p_41206; set(A3_41197, NM(1909), t76457, SITE(47485)); t76457; });
(void)({ const Value t76458 = get(A3_41197, NM(537), SITE(47486)); ({ const Value t76459[] = {TX(2688), Value(1.0)}; invoke(t76458, NM(76), SITE(47487), t76459, uint32_t(2)); }); });
(void)f4870(A3_41197);
return undefined;
}
Value w4864(const Call& c) { (void)c;  return Value(f4864(c[0], c[1])); }
// steam2 140223
Value f4878(Value A3_41303, Value st6_41304) { Globals& G = *now_; 
Value m3_41305 = get(get(A3_41303, NM(4), SITE(47594)), NM(457), SITE(47595)); Value S44_41306 = ({ const Value t76580[] = {get(A3_41303, NM(4), SITE(47596))}; call(G.siteOf_4415, undefined, t76580, uint32_t(1)); });
if ((!equal(get(S44_41306, NM(724), SITE(47597)), TX(917)) || !truthy(get(st6_41304, NM(780), SITE(47598))))) {
return undefined;
}
if (!equal(get(A3_41303, NM(1918), SITE(47599)), m3_41305)) {
{
(void)({ const Value t76581 = m3_41305; set(A3_41303, NM(1918), t76581, SITE(47600)); t76581; });
(void)({ const Value t76582 = construct(global(NM(653), SITE(47601)), nullptr, uint32_t(0)); set(A3_41303, NM(1919), t76582, SITE(47602)); t76582; });
}
}
double n0_41307 = std::floor(({ double t76584 = (({ Value t76583 = get(st6_41304, NM(103), SITE(47603)); (num(t76583) - num(get(m3_41305, NM(103), SITE(47604)))); }) - 8.0); (t76584 / G.G15_4621); })); Value l_41308 = Value(array()); Value e_41309 = get(A3_41303, NM(287), SITE(47605)); Value L5_41310 = ({ Value t76586; t76586 = ({ const Value t76587 = get(A3_41303, NM(1204), SITE(47606)); if (t76587.none()) goto L76585; get(t76587, NM(207), SITE(47607)); }); L76585: t76586; });
double made5_41312 = 0.0;
{ double n3_41319 = n0_41307;
for (; (n3_41319 < (n0_41307 + 4.0)); (n3_41319 = (n3_41319 + 1.0))) {
for (Walk t76589(listed({Value((-1.0)), Value(1.0)})); t76589.next();) { Value s2_41320 = t76589.now();
{
double k_41321 = ({ double t76590 = (n3_41319 * 2.0); (t76590 + double(less(s2_41320, Value(0.0), 1))); });
Value q2_41322 = ({ const Value t76591 = get(A3_41303, NM(1919), SITE(47608)); ({ const Value t76592[] = {Value(k_41321)}; invoke(t76591, NM(75), SITE(47609), t76592, uint32_t(1)); }); });
if (!truthy(q2_41322)) {
{
if (truthy(({ const double t76593 = made5_41312; made5_41312 = (t76593 + 1.0); t76593; }))) {
continue;
}
(void)({ const Value t76594 = get(A3_41303, NM(1919), SITE(47610)); ({ const Value t76595[] = {Value(k_41321), (q2_41322 = get(({ double t76596 = n3_41319; f4451(S44_41306, Value(t76596), s2_41320, get(m3_41305, NM(1853), SITE(47611)), MISSING); }), NM(1920), SITE(47612)))}; invoke(t76594, NM(76), SITE(47613), t76595, uint32_t(2)); }); });
}
}
for (Walk t76597(q2_41322); t76597.next();) { Value p_41323 = t76597.now();
for (Walk t76598(({ const Value t76600[] = {p_41323, get(st6_41304, NM(507), SITE(47614)), Value(0.0)}; call(G.puffs3_4413, undefined, t76600, uint32_t(3)); })); t76598.next();) { const Value t76599 = listOf(t76598.now()); Value dx_41324 = element(t76599, 0.0); Value y_41325 = element(t76599, 1.0); Value r4_41326 = element(t76599, 2.0); Value a2_41327 = element(t76599, 3.0);
{
Value w_41328 = ({ const Value t76601 = get(A3_41303, NM(1565), SITE(47615)); ({ const Value t76602[] = {add(({ Value t76603 = get(m3_41305, NM(103), SITE(47616)); add(t76603, get(p_41323, NM(481), SITE(47617))); }), dx_41324), (less(s2_41320, Value(0.0), 0) ? Value(({ double t76604 = (G.EL2_4613 - 0.15); (t76604 - num(get(p_41323, NM(473), SITE(47618)))); })) : ({ double t76605 = (G.ER2_4614 + 0.15); add(Value(t76605), get(p_41323, NM(473), SITE(47619))); })), y_41325}; invoke(t76601, NM(1059), SITE(47620), t76602, uint32_t(3)); }); });
(void)({ const Value t76606 = l_41308; ({ const Value t76607[] = {listed({Value(({ Value t76608 = element(w_41328, 0.0); (num(t76608) - num(element(e_41309, 0.0))); })), Value(({ Value t76609 = element(w_41328, 1.0); (num(t76609) - num(element(e_41309, 1.0))); })), Value(({ Value t76610 = element(w_41328, 2.0); (num(t76610) - num(element(e_41309, 2.0))); })), r4_41326, f4879(get(p_41323, NM(186), SITE(47621)), L5_41310), a2_41327})}; invoke(t76606, NM(2), SITE(47622), t76607, uint32_t(1)); }); });
}
}
}
}
}
} }
if (!truthy(lengthOf(l_41308, SITE(47623)))) {
return undefined;
}
Value g_41313 = get(get(A3_41303, NM(537), SITE(47624)), NM(127), SITE(47625)); Value X_41314 = get(A3_41303, NM(1600), SITE(47626)); Value b_41315 = ({ const Value t76612 = A3_41303; Value t76611 = get(t76612, NM(1921), SITE(47627)); if (!truthy(t76611)) { t76611 = ({ const Value t76613[] = {Value(((9.0 * 6.0) * 160.0))}; construct(global(NM(205), SITE(47629)), t76613, uint32_t(1)); }); set(t76612, NM(1921), t76611, SITE(47628)); } t76611; });
double j_41316 = 0.0;
for (Walk t76614(({ const Value t76616 = l_41308; ({ const Value t76617[] = {Value(0.0), Value(160.0)}; invoke(t76616, NM(74), SITE(47630), t76617, uint32_t(2)); }); })); t76614.next();) { const Value t76615 = listOf(t76614.now()); Value x_41329 = element(t76615, 0.0); Value y_41330 = element(t76615, 1.0); Value z_41331 = element(t76615, 2.0); Value r4_41332 = element(t76615, 3.0); Value c2_41333 = element(t76615, 4.0); Value a2_41334 = element(t76615, 5.0);
for (Walk t76618(G.CORNER2_4611); t76618.next();) { const Value t76619 = listOf(t76618.now()); Value u_41335 = element(t76619, 0.0); Value v_41336 = element(t76619, 1.0);
{
(void)({ double t76622 = ({ const double t76620 = j_41316; j_41316 = (t76620 + 1.0); t76620; }); ({ const Value t76621 = add(x_41329, Value(((num(element(X_41314, 0.0)) * num(u_41335)) * num(r4_41332)))); put(b_41315, Value(t76622), t76621); t76621; }); });
(void)({ double t76625 = ({ const double t76623 = j_41316; j_41316 = (t76623 + 1.0); t76623; }); ({ const Value t76624 = add(y_41330, Value((num(v_41336) * num(r4_41332)))); put(b_41315, Value(t76625), t76624); t76624; }); });
(void)({ double t76628 = ({ const double t76626 = j_41316; j_41316 = (t76626 + 1.0); t76626; }); ({ const Value t76627 = add(z_41331, Value(((num(element(X_41314, 2.0)) * num(u_41335)) * num(r4_41332)))); put(b_41315, Value(t76628), t76627); t76627; }); });
(void)({ const Value t76630 = u_41335; put(b_41315, Value(({ const double t76629 = j_41316; j_41316 = (t76629 + 1.0); t76629; })), t76630); t76630; });
(void)({ const Value t76632 = v_41336; put(b_41315, Value(({ const double t76631 = j_41316; j_41316 = (t76631 + 1.0); t76631; })), t76632); t76632; });
(void)({ double t76635 = ({ const double t76633 = j_41316; j_41316 = (t76633 + 1.0); t76633; }); ({ const Value t76634 = element(c2_41333, 0.0); put(b_41315, Value(t76635), t76634); t76634; }); });
(void)({ double t76638 = ({ const double t76636 = j_41316; j_41316 = (t76636 + 1.0); t76636; }); ({ const Value t76637 = element(c2_41333, 1.0); put(b_41315, Value(t76638), t76637); t76637; }); });
(void)({ double t76641 = ({ const double t76639 = j_41316; j_41316 = (t76639 + 1.0); t76639; }); ({ const Value t76640 = element(c2_41333, 2.0); put(b_41315, Value(t76641), t76640); t76640; }); });
(void)({ const Value t76643 = a2_41334; put(b_41315, Value(({ const double t76642 = j_41316; j_41316 = (t76642 + 1.0); t76642; })), t76643); t76643; });
}
}
}
(void)({ const Value t76644 = g_41313; ({ const Value t76645[] = {get(g_41313, NM(1826), SITE(47631))}; invoke(t76644, NM(1827), SITE(47632), t76645, uint32_t(1)); }); });
(void)({ const Value t76646 = g_41313; ({ const Value t76647[] = {Value(false)}; invoke(t76646, NM(1828), SITE(47633), t76647, uint32_t(1)); }); });
(void)({ const Value t76648 = get(A3_41303, NM(537), SITE(47634)); ({ const Value t76649[] = {TX(2577)}; invoke(t76648, NM(855), SITE(47635), t76649, uint32_t(1)); }); });
(void)({ const Value t76650 = g_41313; ({ const Value t76651[] = {element(get(get(get(get(get(A3_41303, NM(537), SITE(47636)), NM(124), SITE(47637)), NM(211), SITE(47638)), NM(125), SITE(47639)), NM(81), SITE(47640)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76650, NM(1829), SITE(47641), t76651, uint32_t(4)); }); });
(void)({ const Value t76652 = get(A3_41303, NM(537), SITE(47642)); ({ const Value t76653[] = {TX(2577), b_41315, Value(j_41316)}; invoke(t76652, NM(780), SITE(47643), t76653, uint32_t(3)); }); });
(void)({ const Value t76654 = g_41313; ({ const Value t76655[] = {Value(true)}; invoke(t76654, NM(1828), SITE(47644), t76655, uint32_t(1)); }); });
return undefined;
}
Value w4878(const Call& c) { (void)c;  return Value(f4878(c[0], c[1])); }
// function 140230
Value w4880(const Call& c) { (void)c;     Value v_41318 = c[0]; 
return Value((num(v_41318) / 255.0));
}
// mean 144196
Value f5030(Value l_42269, Value p_42270, Value least_42271, Value D11_42226) { 
double a2_42272 = 0.0; double b_42273 = 0.0; double g_42274 = 0.0; double w_42275 = 0.0;
for (Walk t78054(l_42269); t78054.next();) { Value i_42276 = t78054.now();
{
double k_42277 = f5028(i_42276, p_42270, least_42271, D11_42226);
(void)(w_42275 = (w_42275 + k_42277));
(void)(a2_42272 = ({ double t78055 = a2_42272; (t78055 + (num(element(D11_42226, i_42276)) * k_42277)); }));
(void)(b_42273 = ({ double t78056 = b_42273; (t78056 + (num(element(D11_42226, add(i_42276, Value(1.0)))) * k_42277)); }));
(void)(g_42274 = ({ double t78057 = g_42274; (t78057 + (num(element(D11_42226, add(i_42276, Value(2.0)))) * k_42277)); }));
}
}
return (({ double t78061 = w_42275; (t78061 > (num(lengthOf(l_42269, SITE(48489))) * 0.4)); }) ? listed({Value(({ double t78058 = a2_42272; (t78058 / w_42275); })), Value(({ double t78059 = b_42273; (t78059 / w_42275); })), Value(({ double t78060 = g_42274; (t78060 / w_42275); }))}) : null);
}
// draw 144399
Value w5067(const Call& c) { (void)c;   const Value o_42435 = c.fn->held_()[0]; const Value sits2_42445 = c.fn->held_()[1]; const Value riders_42446 = c.fn->held_()[2]; const Value wear5_42442 = c.fn->held_()[3]; const Value p_42441 = c.fn->held_()[4]; const Value K2_42436 = c.fn->held_()[5];  Value c2_42477 = c[0]; Value k_42478 = c[1]; 
return ({ Value t78215 = ({ Obj* t78210 = object(24); copyInto(t78210, get(o_42435, NM(171), SITE(48630))); copyInto(t78210, (truthy(({ const Value t78211 = sits2_42445; truthy(t78211) ? t78211 : riders_42446; })) ? made(SHAPE(10), {Value(true)}) : Value(object()))); t78210->put(NM(785), wear5_42442); t78210->put(NM(152), get(o_42435, NM(83), SITE(48631))); t78210->put(NM(148), get(o_42435, NM(148), SITE(48632))); t78210->put(NM(103), Value(0.0)); t78210->put(NM(370), Value(1.0)); t78210->put(NM(1507), Value(1.0)); t78210->put(NM(372), Value(function(w5068, "tone", 1, {}, 2))); t78210->put(NM(49), f5063(p_42441, 0.5)); t78210->put(NM(824), TX(432)); t78210->put(NM(191), f5063(p_42441, 0.3)); t78210->put(NM(204), ({ const Value t78213 = ({ const bool t78212 = equal(get(o_42435, NM(83), SITE(48633)), TX(2166)); !t78212 ? Value(t78212) : get(o_42435, NM(1950), SITE(48634)); }); truthy(t78213) ? t78213 : p_42441; })); t78210->put(NM(826), ({ const Value t78214 = get(o_42435, NM(1950), SITE(48635)); truthy(t78214) ? t78214 : p_42441; })); t78210->put(NM(65), TX(2724)); t78210->put(NM(4), Value(1.1)); t78210->put(NM(489), Value(false)); t78210->put(NM(392), Value(false)); t78210->put(NM(399), Value(false)); t78210->put(NM(836), Value(false)); t78210->put(NM(412), Value(0.0)); t78210->put(NM(507), Value(0.0)); t78210->put(NM(549), Value(0.0)); t78210->put(NM(458), Value(true)); Value{t78210}; }); Value t78216 = Value(function(w5069, "", 1, {K2_42436, k_42478}, 2)); Value t78217 = Value(function(w5070, "", 1, {k_42478}, 2)); double t78218 = (100.0 * num(k_42478)); f893(c2_42477, t78215, t78216, t78217, t78218, Value(function(w5071, "", 0, {}, 2))); });
}
// X_ 144868
Value f5152(Value y_42945, Value z_42946, Value W9_42804, Value E2_42547, Value len3_42562) { Globals& G = *now_; 
return f5128(({ Value t79563 = f5121(y_42945, E2_42547); (num(t79563) * num(({ const Value t79562[] = {get(E2_42547, NM(142), SITE(49382)), Value((num(z_42946) / num(len3_42562)))}; call(G.line6_4765, undefined, t79562, uint32_t(2)); }))); }), y_42945, z_42946, E2_42547);
}
Value w5152(const Call& c) { (void)c; const Value W9_42804 = c.fn->held_()[0]; const Value E2_42547 = c.fn->held_()[1]; const Value len3_42562 = c.fn->held_()[2]; return Value(f5152(c[0], c[1], W9_42804, E2_42547, len3_42562)); }
// function 145078
Value w5205(const Call& c) { (void)c;   const double tw_42566 = num(c.fn->held_()[0]); const double kE_42568 = num(c.fn->held_()[1]); const double S44_42556 = num(c.fn->held_()[2]); const double sideY_42565 = num(c.fn->held_()[3]); const double th2_42567 = num(c.fn->held_()[4]); const double TT_42558 = num(c.fn->held_()[5]);  Value v_43206 = c[0]; 
return ({ double t79797 = (-num(element(v_43206, 0.0))); f5116(Value(t79797), element(v_43206, 1.0), Value(1.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); });
}
// function 145198
Value w5220(const Call& c) { (void)c;   const Value s2_43364 = c.fn->held_()[0];  const Value t79839 = listOf(c[0]); Value y_43367 = element(t79839, 0.0); Value a2_43368 = element(t79839, 1.0); Value b_43369 = element(t79839, 2.0); Value e_43370 = element(t79839, 3.0); Value f3_43371 = element(t79839, 4.0); 
return listed({listed({Value((num(s2_43364) * num(a2_43368))), y_43367, e_43370}), listed({Value((num(s2_43364) * num(b_43369))), y_43367, e_43370}), listed({Value((num(s2_43364) * num(b_43369))), y_43367, f3_43371}), listed({Value((num(s2_43364) * num(a2_43368))), y_43367, f3_43371})});
}
// function 145244
Value w5233(const Call& c) { (void)c;   const Value s2_43431 = c.fn->held_()[0]; const Value M_2_43415 = c.fn->held_()[1]; const double S44_42556 = num(c.fn->held_()[2]); const double TT_42558 = num(c.fn->held_()[3]);  Value p_43450 = c[0]; 
return listed({Value(((6.0 + (({ double t79853 = ({ double t79852 = (num(element(p_43450, 0.0)) * num(s2_43431)); (t79852 - num(get(M_2_43415, NM(7), SITE(49517)))); }); (t79853 / num(get(M_2_43415, NM(4), SITE(49518)))); }) * 6.0)) / S44_42556)), Value((((S44_42556 - 6.0) - (({ double t79855 = ({ Value t79854 = element(p_43450, 1.0); (num(t79854) - num(get(M_2_43415, NM(8), SITE(49519)))); }); (t79855 / num(get(M_2_43415, NM(140), SITE(49520)))); }) * 6.0)) / TT_42558))});
}
// function 146202
Value w5291(const Call& c) { (void)c;   const Value top3_43692 = c.fn->held_()[0]; const Value c2_43710 = c.fn->held_()[1];  Value i_43711 = c[0]; 
return (less(i_43711, lengthOf(top3_43692, SITE(49675)), 0) ? c2_43710 : lengthOf(top3_43692, SITE(49674)));
}
// function 148636
Value w5323(const Call& c) { (void)c;     Value a2_44050 = c[0]; Value b2_44051 = c[1]; 
return Value(({ double t80821 = ({ Value t80819 = get(b2_44051, NM(61), SITE(50169)); (num(t80819) * num(get(b2_44051, NM(60), SITE(50170)))); }); (t80821 - ({ Value t80820 = get(a2_44050, NM(61), SITE(50171)); (num(t80820) * num(get(a2_44050, NM(60), SITE(50172)))); })); }));
}
// function 163108
Value w5474(const Call& c) { (void)c;   const Value x_45202 = c.fn->held_()[0]; const Value l_45213 = c.fn->held_()[1]; const double W9_45211 = num(c.fn->held_()[2]); const double y_45214 = num(c.fn->held_()[3]);  Value s2_45219 = c[0]; Value n3_45220 = c[1]; 
return ({ const Value t83216 = x_45202; ({ const Value t83217[] = {s2_45219, add(l_45213, Value((W9_45211 / 2.0))), Value(((y_45214 + 15.0) + (num(n3_45220) * 14.0)))}; invoke(t83216, NM(33), SITE(51839), t83217, uint32_t(3)); }); });
}
// function 175681
Value w5887(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46841 = c.fn->held_()[0];  Value id_46856 = c[0]; 
return Value((!truthy(({ const Value t87399[] = {id_46856}; call(G.isRival_5874, undefined, t87399, uint32_t(1)); })) || ({ Value t87401 = get(element(get(s2_46841, NM(2181), SITE(55786)), id_46856), NM(143), SITE(55787)); less(t87401, ({ const Value t87400[] = {s2_46841}; call(G.stamp2_5870, undefined, t87400, uint32_t(1)); }), 2); })));
}
// function 176407
Value w5956(const Call& c) { Globals& G = *now_; (void)c;     Value c3_47132 = c[0]; 
return ({ const Value t88653[] = {c3_47132}; call(G.winterCar_5995, undefined, t88653, uint32_t(1)); });
}
// hang3 177657
Value f6042(Value id_47448, Value f3_47449, Value o_47450, Value p_47419, Value X_47414, Value B14_47418, Value k_47413, Value P15_47411) { if (missing(o_47450)) o_47450 = Value(object()); 
Value q2_47451 = f6041(id_47448, P15_47411);
if (truthy(q2_47451)) {
(void)({ const Value t89540 = p_47419; ({ const Value t89541[] = {({ const Value t89542[] = {get(q2_47451, NM(7), SITE(57813))}; call(X_47414, undefined, t89542, uint32_t(1)); }), Value((num(B14_47418) - (num(get(q2_47451, NM(8), SITE(57814))) * num(k_47413)))), f3_47449, o_47450}; invoke(t89540, NM(81), SITE(57815), t89541, uint32_t(4)); }); });
}
return undefined;
}
// function 177681
Value w6053(const Call& c) { (void)c;     Value p2_47467 = c[0]; 
(void)({ const Value t89569 = p2_47467; ({ const Value t89570[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(4145)}; invoke(t89569, NM(61), SITE(57836), t89570, uint32_t(5)); }); });
for (Walk t89571(listed({Value(0.12), Value(1.1)})); t89571.next();) { Value a2_47468 = t89571.now();
(void)({ const Value t89572 = p2_47467; ({ const Value t89573[] = {listed({listed({a2_47468, Value(0.0)}), listed({a2_47468, Value((-0.16))}), listed({add(a2_47468, Value(0.001)), Value(0.0)})}), TX(1843), Value(0.02)}; invoke(t89572, NM(117), SITE(57837), t89573, uint32_t(3)); }); });
}
return undefined;
}
// function 177752
Value w6081(const Call& c) { (void)c;   const Value f3_47514 = c.fn->held_()[0]; const double rot_47515 = num(c.fn->held_()[1]); const double sc_47516 = num(c.fn->held_()[2]);  Value p2_47517 = c[0]; 
return ({ const Value t89697 = p2_47517; ({ const Value t89698[] = {Value(0.0), Value(0.0), f3_47514, Value(rot_47515), Value(sc_47516)}; invoke(t89697, NM(638), SITE(57900), t89698, uint32_t(5)); }); });
}
// function 178664
Value w6150(const Call& c) { (void)c;     Value q2_47786 = c[0]; 
return Value((less(element(q2_47786, 0.0), Value(7.94), 0) || less(element(q2_47786, 0.0), Value(8.5), 1)));
}
// f3 179885
double f6243(double a2_48148, Value u_48146, double W9_48111) { 
return (truthy(u_48146) ? (W9_48111 - a2_48148) : a2_48148);
}
// function 179892
Value w6244(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0]; const Value D11_48097 = c.fn->held_()[1]; const Value d_48098 = c.fn->held_()[2];  Value p3_48150 = c[0]; 
(void)({ const Value t91122 = p3_48150; ({ const Value t91123[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t91124[] = {get(D11_48097, NM(328), SITE(58749))}; call(dim15_48099, undefined, t91124, uint32_t(1)); })}; invoke(t91122, NM(171), SITE(58750), t91123, uint32_t(4)); }); });
(void)({ const Value t91125 = p3_48150; ({ const Value t91126[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_48098, Value(0.4), 0) ? TX(4419) : ({ const Value t91127[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim15_48099, undefined, t91127, uint32_t(1)); }))}; invoke(t91125, NM(171), SITE(58751), t91126, uint32_t(4)); }); });
(void)({ const Value t91128 = p3_48150; ({ const Value t91129[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t91130[] = {get(D11_48097, NM(328), SITE(58752))}; call(dim15_48099, undefined, t91130, uint32_t(1)); }), Value(0.035)}; invoke(t91128, NM(117), SITE(58753), t91129, uint32_t(3)); }); });
(void)({ const Value t91131 = p3_48150; ({ const Value t91132[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t91133[] = {get(D11_48097, NM(328), SITE(58754))}; call(dim15_48099, undefined, t91133, uint32_t(1)); }), Value(0.035)}; invoke(t91131, NM(117), SITE(58755), t91132, uint32_t(3)); }); });
return undefined;
}
// function 180030
Value w6262(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p2_48199 = c[0]; 
(void)({ const Value t91376 = p2_48199; ({ const Value t91377[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t91378[] = {TX(4145)}; call(dim15_48099, undefined, t91378, uint32_t(1)); }), Value(0.04)}; invoke(t91376, NM(117), SITE(58844), t91377, uint32_t(3)); }); });
(void)({ const Value t91379 = p2_48199; ({ const Value t91380[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t91381[] = {TX(4145)}; call(dim15_48099, undefined, t91381, uint32_t(1)); }), Value(0.04)}; invoke(t91379, NM(117), SITE(58845), t91380, uint32_t(3)); }); });
(void)({ const Value t91382 = p2_48199; ({ const Value t91383[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t91384[] = {TX(4464)}; call(dim15_48099, undefined, t91384, uint32_t(1)); }), G.INK12_6171, Value(0.02)}; invoke(t91382, NM(61), SITE(58846), t91383, uint32_t(7)); }); });
(void)({ const Value t91385 = p2_48199; ({ const Value t91386[] = {TX(4465), Value(0.4), Value(1.06), Value(0.1), TX(4466)}; invoke(t91385, NM(174), SITE(58847), t91386, uint32_t(5)); }); });
(void)({ const Value t91387 = p2_48199; ({ const Value t91388[] = {TX(4467), Value(0.4), Value(0.9), Value(0.07), TX(4466)}; invoke(t91387, NM(174), SITE(58848), t91388, uint32_t(5)); }); });
(void)({ const Value t91389 = p2_48199; ({ const Value t91390[] = {TX(4468), Value(0.4), Value(0.77), Value(0.07), TX(4466)}; invoke(t91389, NM(174), SITE(58849), t91390, uint32_t(5)); }); });
(void)({ const Value t91391 = p2_48199; ({ const Value t91392[] = {TX(4469), Value(0.4), Value(0.64), Value(0.07), TX(4419)}; invoke(t91391, NM(174), SITE(58850), t91392, uint32_t(5)); }); });
return undefined;
}
// function 180752
Value w6309(const Call& c) { (void)c;   const double L5_48334 = num(c.fn->held_()[0]);  Value p3_48335 = c[0]; 
return ({ const Value t91921 = p3_48335; ({ const Value t91922[] = {Value(0.5), Value(function(w6310, "", 0, {p3_48335, Value(L5_48334)}, 2))}; invoke(t91921, NM(1200), SITE(59136), t91922, uint32_t(2)); }); });
}
// function 181936
Value w6398(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48552 = c.fn->held_()[0]; const Value t2_48545 = c.fn->held_()[1]; const Value G23_48538 = c.fn->held_()[2]; const Value z_48544 = c.fn->held_()[3]; const Value P15_48537 = c.fn->held_()[4];  Value p_48558 = c[0]; 
if (less(t_48552, add(t2_48545, Value(0.7)), 1)) {
(void)({ const Value t92592[] = {p_48558, G23_48538}; call(G.wiper_6261, undefined, t92592, uint32_t(2)); });
}
if (less(t_48552, Value((num(get(z_48544, NM(174), SITE(59481))) - 1.5)), 1)) {
(void)({ const Value t92593 = p_48558; ({ const Value t92594[] = {Value((num(get(P15_48537, NM(117), SITE(59482))) - 0.5)), Value(1.06), Value(function(w6399, "", 1, {}, 2))}; invoke(t92593, NM(638), SITE(59483), t92594, uint32_t(3)); }); });
}
return undefined;
}
// function 182291
Value w6508(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48899 = c[0]; 
return ({ const Value t93108[] = {p2_48899, Value(0.28)}; call(G.cheese_6247, undefined, t93108, uint32_t(2)); });
}
// function 182462
Value w6539(const Call& c) { Globals& G = *now_; (void)c;     Value v_49024 = c[0]; 
return Value(double(i32(num(({ const Value t93354[] = {v_49024, Value(255.0), Value(0.55)}; call(G.mix25_6284, undefined, t93354, uint32_t(3)); }))) | i32(0.0)));
}
// function 182727
Value w6592(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_49248 = num(c.fn->held_()[0]); const double L5_49249 = num(c.fn->held_()[1]); const double pump_49243 = num(c.fn->held_()[2]); const Value i_49252 = c.fn->held_()[3]; const Value y_49241 = c.fn->held_()[4]; const Value s2_49253 = c.fn->held_()[5]; const Value G23_49240 = c.fn->held_()[6];  Value p2_49254 = c[0]; 
Value e_49255 = ({ const Value t93783[] = {p2_49254, made(SHAPE(1133), {Value(arm3_49248), Value(L5_49249), Value(pump_49243)})}; call(G.hoist_2455, undefined, t93783, uint32_t(2)); });
if (!equal(i_49252, ({ 0.0; undefined; }))) {
{
(void)({ const Value t93784[] = {p2_49254, e_49255, listed({element(e_49255, 0.0), add(add(y_49241, ({ const Value t93785 = get(s2_49253, NM(552), SITE(60277)); !t93785.none() ? t93785 : get(G23_49240, NM(552), SITE(60278)); })), Value(0.12))})}; call(G.chain2_2456, undefined, t93784, uint32_t(3)); });
const Value t93787 = listOf(({ const Value t93786[] = {i_49252}; call(G.engineSize_2449, undefined, t93786, uint32_t(1)); })); Value W9_49256 = element(t93787, 0.0);
(void)({ const Value t93788[] = {p2_49254, listed({element(e_49255, 0.0), add(add(y_49241, ({ const Value t93789 = get(s2_49253, NM(552), SITE(60279)); !t93789.none() ? t93789 : get(G23_49240, NM(552), SITE(60280)); })), Value(0.12))}), listed({Value(({ Value t93790 = element(e_49255, 0.0); (num(t93790) - (num(W9_49256) * 0.28)); })), Value((num(add(y_49241, ({ const Value t93791 = get(s2_49253, NM(552), SITE(60281)); !t93791.none() ? t93791 : get(G23_49240, NM(552), SITE(60282)); }))) - 0.02))})}; call(G.chain2_2456, undefined, t93788, uint32_t(3)); });
(void)({ const Value t93792[] = {p2_49254, listed({element(e_49255, 0.0), add(add(y_49241, ({ const Value t93793 = get(s2_49253, NM(552), SITE(60283)); !t93793.none() ? t93793 : get(G23_49240, NM(552), SITE(60284)); })), Value(0.12))}), listed({({ Value t93794 = element(e_49255, 0.0); add(t93794, Value((num(W9_49256) * 0.28))); }), Value((num(add(y_49241, ({ const Value t93795 = get(s2_49253, NM(552), SITE(60285)); !t93795.none() ? t93795 : get(G23_49240, NM(552), SITE(60286)); }))) - 0.02))})}; call(G.chain2_2456, undefined, t93792, uint32_t(3)); });
}
}
return undefined;
}
// function 182770
Value w6601(const Call& c) { (void)c;   const bool engine3_49277 = truthy(c.fn->held_()[0]); const Value G23_49273 = c.fn->held_()[1]; const double down5_49285 = num(c.fn->held_()[2]);  Value p2_49293 = c[0]; 
return (engine3_49277 ? ({ Value t93846 = get(G23_49273, NM(532), SITE(60319)); f2053(p2_49293, t93846, made(SHAPE(992), {Value(0.0)})); }) : ({ const Value t93847 = p2_49293; ({ const Value t93848[] = {Value(0.0), Value(0.0), Value(function(w6602, "", 1, {G23_49273, Value(down5_49285)}, 2)), Value(0.0), get(G23_49273, NM(2418), SITE(60320)), Value(1.0)}; invoke(t93847, NM(638), SITE(60321), t93848, uint32_t(6)); }); }));
}
// edge8 185211
Value f6675(double k_49606, double N8_49604, Box* n3_49600, Value at19_49595, Value mid6_49601, double half6_49602, Value R6_49591, double deep4_49603) { 
Value l_49607 = Value(array());
{ double m3_49608 = 0.0;
for (; (m3_49608 <= N8_49604); (m3_49608 = (m3_49608 + 1.0))) {
{
double u_49609 = (((m3_49608 / N8_49604) * 2.0) - 1.0); double w_49610 = (std::sqrt((1.0 - (u_49609 * u_49609))) * (0.7 + ({ double t94374 = (0.3 * std::sin(({ double t94372 = (m3_49608 * 1.15); (t94372 + (num(n3_49600->v) * 1.7)); }))); (t94374 * std::cos(num(({ double t94373 = (m3_49608 * 0.6); add(Value(t94373), n3_49600->v); })))); })));
(void)({ const Value t94375 = l_49607; ({ const Value t94376[] = {({ const Value t94377[] = {add(mid6_49601, Value(((u_49609 * half6_49602) * ((k_49606 > 0.9) ? 1.0 : 0.8)))), add(add(R6_49591, Value(0.002)), Value(((deep4_49603 * k_49606) * w_49610)))}; call(at19_49595, undefined, t94377, uint32_t(2)); })}; invoke(t94375, NM(2), SITE(60623), t94376, uint32_t(1)); }); });
}
} }
{ double m3_49611 = N8_49604;
for (; (m3_49611 >= 0.0); (void)(m3_49611 = (m3_49611 - 2.0))) {
(void)({ const Value t94379 = l_49607; ({ const Value t94380[] = {({ const Value t94381[] = {add(mid6_49601, Value((((((m3_49611 / N8_49604) * 2.0) - 1.0) * half6_49602) * ((k_49606 > 0.9) ? 1.0 : 0.8)))), Value((num(R6_49591) - 0.004))}; call(at19_49595, undefined, t94381, uint32_t(2)); })}; invoke(t94379, NM(2), SITE(60624), t94380, uint32_t(1)); }); });
} }
return l_49607;
}
// function 190016
Value w6779(const Call& c) { (void)c;   const Value f3_50064 = c.fn->held_()[0]; const Value c2_50071 = c.fn->held_()[1]; const Value d_50067 = c.fn->held_()[2]; const Value o_50063 = c.fn->held_()[3]; const double W9_50070 = num(c.fn->held_()[4]); const Value fat_50069 = c.fn->held_()[5]; const double lw_50072 = num(c.fn->held_()[6]); const double breath_50066 = num(c.fn->held_()[7]); const Value old3_50068 = c.fn->held_()[8]; const double sway2_50073 = num(c.fn->held_()[9]);  Value p2_50074 = c[0]; 

if (equal(get(o_50063, NM(257), SITE(61384)), TX(1400))) {
(void)f6780(listed({listed({Value(0.09), Value((-0.12))}), listed({Value(0.17), Value((-0.36))}), listed({Value(0.0), Value((-0.36))})}), p2_50074, f3_50064);
}
if (truthy(({ const bool t95293 = equal(get(o_50063, NM(257), SITE(61385)), TX(1379)); !t95293 ? Value(t95293) : get(o_50063, NM(57), SITE(61386)); }))) {
{
(void)f6780(listed({listed({Value(0.1), Value((-0.12))}), listed({Value(0.13), Value((-0.4))}), get(o_50063, NM(57), SITE(61387))}), p2_50074, f3_50064);
(void)({ Value t95296 = ({ const Value t95294 = get(o_50063, NM(2519), SITE(61388)); truthy(t95294) ? t95294 : TX(4985); }); Value t95297 = element(get(o_50063, NM(57), SITE(61389)), 0.0); Value t95298 = element(get(o_50063, NM(57), SITE(61390)), 1.0); Value t95299 = ({ const Value t95295 = get(o_50063, NM(2520), SITE(61391)); truthy(t95295) ? t95295 : Value(0.0); }); f6786(p2_50074, t95296, t95297, t95298, t95299, 1.0, made(SHAPE(1192), {get(f3_50064, NM(284), SITE(61392)), get(f3_50064, NM(1245), SITE(61393)), Value(0.0)})); });
}
}
(void)({ const Value t95300 = p2_50074; ({ const Value t95301[] = {Value(0.0), Value(0.0), Value(function(w6783, "", 1, {Value(W9_50070), fat_50069, c2_50071, Value(lw_50072), f3_50064}, 2)), Value(0.0), Value(1.0), Value((1.0 + breath_50066))}; invoke(t95300, NM(638), SITE(61394), t95301, uint32_t(6)); }); });
(void)({ const Value t95302 = p2_50074; ({ const Value t95303[] = {Value(((0.012 + (0.03 * num(old3_50068))) + (sway2_50073 * 0.4))), Value((0.165 - (0.02 * num(old3_50068)))), Value(function(w6784, "", 1, {f3_50064, o_50063, old3_50068, Value(sway2_50073)}, 2)), Value(0.0)}; invoke(t95302, NM(638), SITE(61395), t95303, uint32_t(4)); }); });
if (equal(get(f3_50064, NM(2521), SITE(61396)), TX(286))) {
{
(void)({ const Value t95304 = p2_50074; ({ const Value t95305[] = {TX(4986), c2_50071, Value(1.0), Value(lw_50072)}; invoke(t95304, NM(473), SITE(61397), t95305, uint32_t(4)); }); });
(void)({ const Value t95306 = p2_50074; ({ const Value t95307[] = {listed({listed({Value(0.1), Value((-0.13))}), listed({Value(0.145), Value((-0.52))})}), TX(4987), Value(0.006)}; invoke(t95306, NM(117), SITE(61398), t95307, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_50064, NM(2521), SITE(61399)), TX(2579))) {
(void)({ const Value t95308 = p2_50074; ({ const Value t95309[] = {TX(4988), (equal(c2_50071, get(f3_50064, NM(176), SITE(61402))) ? get(f3_50064, NM(65), SITE(61400)) : get(f3_50064, NM(176), SITE(61401))), Value(1.0), Value(0.003)}; invoke(t95308, NM(473), SITE(61403), t95309, uint32_t(4)); }); });
} else {
if (equal(get(f3_50064, NM(2521), SITE(61404)), TX(4989))) {
{
(void)({ const Value t95310 = p2_50074; ({ const Value t95311[] = {TX(4990), get(f3_50064, NM(176), SITE(61405)), Value(1.0), Value(0.003)}; invoke(t95310, NM(473), SITE(61406), t95311, uint32_t(4)); }); });
(void)({ const Value t95312 = p2_50074; ({ const Value t95313[] = {TX(4991), get(f3_50064, NM(65), SITE(61407)), Value(0.0)}; invoke(t95312, NM(473), SITE(61408), t95313, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_50064, NM(2521), SITE(61409)), TX(225))) {
(void)({ const Value t95314 = p2_50074; ({ const Value t95315[] = {TX(4992), get(f3_50064, NM(65), SITE(61410)), Value(1.0), Value(0.003)}; invoke(t95314, NM(473), SITE(61411), t95315, uint32_t(4)); }); });
} else {
if (equal(get(f3_50064, NM(2521), SITE(61412)), TX(2593))) {
{
(void)({ const Value t95316 = p2_50074; ({ const Value t95317[] = {TX(4993), get(f3_50064, NM(65), SITE(61413)), Value(1.0), Value(lw_50072)}; invoke(t95316, NM(473), SITE(61414), t95317, uint32_t(4)); }); });
(void)({ const Value t95318 = p2_50074; ({ const Value t95319[] = {listed({listed({Value(0.075), Value((-0.04))}), listed({Value(0.08), Value((-0.2))})}), TX(4994), Value(0.008)}; invoke(t95318, NM(117), SITE(61415), t95319, uint32_t(3)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t95320 = get(f3_50064, NM(2522), SITE(61416)); truthy(t95320) ? t95320 : get(o_50063, NM(2522), SITE(61417)); }))) {
{
(void)({ const Value t95321 = p2_50074; ({ const Value t95322[] = {TX(4995), TX(4996), Value(1.0), Value(0.0035)}; invoke(t95321, NM(473), SITE(61418), t95322, uint32_t(4)); }); });
for (Walk t95323(listed({Value((-0.28)), Value((-0.31))})); t95323.next();) { Value y_50087 = t95323.now();
(void)({ const Value t95324 = p2_50074; ({ const Value t95325[] = {listed({listed({Value(0.085), y_50087}), listed({Value(0.165), add(y_50087, Value(0.01))})}), TX(4997), Value(0.007)}; invoke(t95324, NM(117), SITE(61419), t95325, uint32_t(3)); }); });
}
}
}
Value S44_50077 = listed({Value(((-0.1) * W9_50070)), Value((-0.1))});
if (equal(get(o_50063, NM(257), SITE(61420)), TX(1400))) {
{
(void)f6781(listed({S44_50077, listed({Value((-0.09)), Value((-0.4))}), listed({Value(0.12), Value((-0.3))})}), MISSING, p2_50074, c2_50071, f3_50064, d_50067);
(void)f6786(p2_50074, TX(577), Value(0.12), Value((-0.3)), Value(0.35), 1.0, made(SHAPE(1193), {get(f3_50064, NM(284), SITE(61421)), get(f3_50064, NM(1245), SITE(61422))}));
}
} else {
if (equal(get(o_50063, NM(257), SITE(61423)), TX(4998))) {
{
(void)f6781(listed({S44_50077, listed({Value((-0.17)), Value((-0.42))}), listed({Value(0.03), Value((-0.62))})}), MISSING, p2_50074, c2_50071, f3_50064, d_50067);
(void)({ const Value t95326 = p2_50074; ({ const Value t95327[] = {TX(4999), c2_50071, Value(0.0)}; invoke(t95326, NM(473), SITE(61424), t95327, uint32_t(3)); }); });
(void)({ const Value t95328 = p2_50074; ({ const Value t95329[] = {listed({listed({Value((-0.025)), Value((-0.525))}), listed({Value(0.11), Value((-0.6))})}), TX(5000), Value(0.009)}; invoke(t95328, NM(117), SITE(61425), t95329, uint32_t(3)); }); });
}
} else {
if (equal(get(o_50063, NM(257), SITE(61426)), TX(1379))) {
{
Value h4_50088 = f6781(listed({S44_50077, ({ const Value t95330 = get(o_50063, NM(249), SITE(61427)); truthy(t95330) ? t95330 : listed({Value((-0.08)), Value((-0.42))}); }), get(o_50063, NM(81), SITE(61428))}), MISSING, p2_50074, c2_50071, f3_50064, d_50067);
if (truthy(get(o_50063, NM(603), SITE(61429)))) {
(void)({ const Value t95331 = o_50063; ({ const Value t95332[] = {p2_50074, h4_50088}; invoke(t95331, NM(603), SITE(61430), t95332, uint32_t(2)); }); });
}
(void)({ Value t95335 = ({ const Value t95333 = get(o_50063, NM(1520), SITE(61431)); truthy(t95333) ? t95333 : TX(4985); }); Value t95336 = element(h4_50088, 0.0); Value t95337 = element(h4_50088, 1.0); Value t95338 = ({ const Value t95334 = get(o_50063, NM(894), SITE(61432)); truthy(t95334) ? t95334 : Value(0.0); }); f6786(p2_50074, t95335, t95336, t95337, t95338, 1.0, made(SHAPE(1193), {get(f3_50064, NM(284), SITE(61433)), get(f3_50064, NM(1245), SITE(61434))})); });
}
} else {
(void)f6781(listed({S44_50077, listed({Value((-0.13)), Value((-0.44))}), listed({Value((-0.09)), Value((-0.8))})}), 0.0, p2_50074, c2_50071, f3_50064, d_50067);
}
}
}
return undefined;
}
// starters 192689
Value f6803(Value me_50151, Value track3_50152, Value e_50153, Value level2_50154, Value prices_50155) { Globals& G = *now_; 
double n3_50156 = (truthy(get(e_50153, NM(2250), SITE(61512))) ? 1.0 : 3.0); Value time_50157 = ({ const Value t95497[] = {me_50151, track3_50152}; call(G.timeFor_6693, undefined, t95497, uint32_t(2)); }); Value who3_50158 = ({ Obj* t95498 = object(2); copyInto(t95498, me_50151); t95498->put(NM(507), time_50157); Value{t95498}; }); Value P15_50159 = ({ const Value t95499 = element(prices_50155, get(me_50151, NM(532), SITE(61513))); truthy(t95499) ? t95499 : Value(1.0); }); Value all6_50160 = ({ const Value t95504 = ({ const Value t95502 = ({ const Value t95500 = global(NM(50), SITE(61514)); ({ const Value t95501[] = {prices_50155}; invoke(t95500, NM(112), SITE(61515), t95501, uint32_t(1)); }); }); ({ const Value t95503[] = {global(NM(305), SITE(61516))}; invoke(t95502, NM(16), SITE(61517), t95503, uint32_t(1)); }); }); ({ const Value t95505[] = {Value(function(w6804, "", 1, {prices_50155}, 2))}; invoke(t95504, NM(70), SITE(61518), t95505, uint32_t(1)); }); }); Value out10_50162 = Value(array());
Box* m3_50163 = box(Value(0.0));
Value r4_50164 = Value(function(w6807, "r4", 0, {e_50153, Value(reinterpret_cast<uint64_t>(m3_50163), 0)}, 2));
Value q2_50165 = ({ const Value t95507 = get(e_50153, NM(1914), SITE(61519)); !truthy(t95507) ? t95507 : ({ Value t95506 = G.RIVALS_5820; element(t95506, get(e_50153, NM(1914), SITE(61520))); }); });
if (truthy(q2_50165)) {
{
Value l_50170 = element(f5454(who3_50158, track3_50152, listed({get(q2_50165, NM(532), SITE(61521))}), 1.0, level2_50154, r4_50164), 0.0);
if (truthy(({ const Value t95509 = l_50170; !truthy(t95509) ? t95509 : Value(({ Value t95508 = get(l_50170, NM(532), SITE(61522)); equal(t95508, get(q2_50165, NM(532), SITE(61523))); })); }))) {
(void)({ const Value t95510 = out10_50162; ({ const Value t95511[] = {({ Obj* t95512 = object(3); copyInto(t95512, l_50170); t95512->put(NM(80), get(e_50153, NM(1914), SITE(61524))); t95512->put(NM(425), ({ Obj* t95513 = object(3); t95513->put(NM(91), get(q2_50165, NM(126), SITE(61525))); copyInto(t95513, ({ Value t95514 = G.MANNER_6692; element(t95514, get(e_50153, NM(1914), SITE(61526))); })); t95513->put(NM(49), get(({ Value t95515 = G.MEET_5734; element(t95515, get(e_50153, NM(1914), SITE(61527))); }), NM(1299), SITE(61528))); Value{t95513}; })); Value{t95512}; })}; invoke(t95510, NM(2), SITE(61529), t95511, uint32_t(1)); }); });
}
}
}

for (Walk t95516(listed({Value(2.5), Value(8.0)})); t95516.next();) { Value k_50172 = t95516.now();
if (less(lengthOf(out10_50162, SITE(61530)), Value(n3_50156), 0)) {
{
(void)(m3_50163->v = Value((100.0 * num(k_50172))));
(void)({ const Value t95517 = out10_50162; ({ Arr* t95518 = array(1); spread(t95518, ({ const Value t95522 = ({ Value t95521 = ({ const Value t95519 = f6805(k_50172, all6_50160, prices_50155, P15_50159); ({ const Value t95520[] = {Value(function(w6809, "", 1, {out10_50162}, 2))}; invoke(t95519, NM(70), SITE(61531), t95520, uint32_t(1)); }); }); f5454(who3_50158, track3_50152, t95521, (n3_50156 - num(lengthOf(out10_50162, SITE(61532)))), level2_50154, r4_50164); }); ({ const Value t95523[] = {Value(function(w6811, "", 1, {out10_50162}, 2))}; invoke(t95522, NM(70), SITE(61533), t95523, uint32_t(1)); }); })); const Value t95518r = invoke(t95517, NM(2), SITE(61534), t95518->a, uint32_t(t95518->n)); keep(t95518); t95518r; }); });
}
}
}
while (less(lengthOf(out10_50162, SITE(61535)), Value(n3_50156), 0)) {
{
Value o_50177 = element(f5454(who3_50158, track3_50152, Value(array()), 1.0, level2_50154, r4_50164), 0.0);
if (!truthy(({ const Value t95524 = out10_50162; ({ const Value t95525[] = {Value(function(w6813, "", 1, {o_50177}, 2))}; invoke(t95524, NM(73), SITE(61536), t95525, uint32_t(1)); }); }))) {
(void)({ const Value t95526 = out10_50162; ({ const Value t95527[] = {o_50177}; invoke(t95526, NM(2), SITE(61537), t95527, uint32_t(1)); }); });
}
}
}
return out10_50162;
}
// function 194540
Value w6822(const Call& c) { (void)c;   const Value d_50196 = c.fn->held_()[0];  Value r4_50203 = c[0]; Value k_50204 = c[1]; 
return Value((((num(element(get(d_50196, NM(1), SITE(61616)), k_50204)) * num(r4_50203)) * M_PI) / 30000.0));
}
// sets 194716
Value f6831() { Globals& G = *now_; 
(void)({ Value t95728 = G.strip5_6802; ({ const Value t95727 = get(get(G.S43_6810, NM(2548), SITE(61770)), NM(1583), SITE(61771)); set(t95728, NM(1583), t95727, SITE(61772)); t95727; }); });
Value mic_50224 = (truthy(({ const bool t95734 = G.afoot_6822; t95734 ? Value(t95734) : ({ const bool t95733 = equal(get(G.S43_6810, NM(972), SITE(61774)), Value(2.0)); !t95733 ? Value(t95733) : ({ Value t95730; t95730 = ({ const Value t95732 = ({ Value t95731 = G.ART2_708; element(t95731, get(G.S43_6810, NM(532), SITE(61775))); }); if (t95732.none()) goto L95729; get(t95732, NM(378), SITE(61776)); }); L95729: t95730; }); }); })) ? Value(0.0) : get(G.S43_6810, NM(972), SITE(61773)));
(void)({ const Value t95735 = G.voice2_6348; ({ const Value t95736[] = {made(SHAPE(1213), {get(get(G.S43_6810, NM(845), SITE(61777)), NM(606), SITE(61778)), Value((num(get(G.S43_6810, NM(2551), SITE(61779))) / 0.9))})}; invoke(t95735, NM(76), SITE(61780), t95736, uint32_t(1)); }); });
(void)({ const Value t95737 = G.tale2_6782; ({ const Value t95738[] = {made(SHAPE(1213), {get(get(G.S43_6810, NM(845), SITE(61781)), NM(606), SITE(61782)), Value((num(get(G.S43_6810, NM(2551), SITE(61783))) / 0.9))})}; invoke(t95737, NM(76), SITE(61784), t95738, uint32_t(1)); }); });
(void)({ const Value t95739 = G.station4_6794; ({ const Value t95740[] = {made(SHAPE(1214), {get(get(G.S43_6810, NM(845), SITE(61785)), NM(2552), SITE(61786)), get(get(G.S43_6810, NM(845), SITE(61787)), NM(515), SITE(61788)), Value((num(get(G.S43_6810, NM(2551), SITE(61789))) / 0.9)), mic_50224})}; invoke(t95739, NM(76), SITE(61790), t95740, uint32_t(1)); }); });
(void)({ const Value t95741 = G.radio2_6795; ({ const Value t95742[] = {made(SHAPE(1215), {get(get(G.S43_6810, NM(845), SITE(61791)), NM(2553), SITE(61792)), Value((num(get(G.S43_6810, NM(2551), SITE(61793))) / 0.9)), (truthy(({ const bool t95747 = equal(mic_50224, Value(2.0)); !t95747 ? Value(t95747) : ({ Value t95744; t95744 = ({ const Value t95746 = ({ Value t95745 = G.ART2_708; element(t95745, get(G.S43_6810, NM(532), SITE(61794))); }); if (t95746.none()) goto L95743; get(t95746, NM(137), SITE(61795)); }); L95743: t95744; }); })) ? Value(3.0) : mic_50224)})}; invoke(t95741, NM(76), SITE(61796), t95742, uint32_t(1)); }); });
(void)({ const Value t95748 = G.stand8_6793; ({ const Value t95749[] = {made(SHAPE(1216), {Value((({ Value t95750 = get(get(G.S43_6810, NM(845), SITE(61797)), NM(1838), SITE(61798)); (num(t95750) * num(get(G.S43_6810, NM(2551), SITE(61799)))); }) / 0.9)), get(get(G.S43_6810, NM(2515), SITE(61800)), NM(1838), SITE(61801)), mic_50224})}; invoke(t95748, NM(76), SITE(61802), t95749, uint32_t(1)); }); });
(void)({ Value t95752 = G.pa_6792; ({ const bool t95751 = equal(get(get(G.S43_6810, NM(845), SITE(61803)), NM(2554), SITE(61804)), Value(0.0)); set(t95752, NM(442), Value(t95751), SITE(61805)); t95751; }); });
(void)({ const Value t95762 = ({ Arr* t95753 = array(25); spread(t95753, ({ const Value t95754[] = {call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.toSim_4815, undefined, t95754, uint32_t(1)); })); spread(t95753, (truthy(({ const bool t95755 = equal(get(G.S43_6810, NM(1230), SITE(61806)), TX(3063)); !t95755 ? Value(t95755) : get(G.S43_6810, NM(677), SITE(61807)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t95753->push(listed({Value(39.0), get(G.S43_6810, NM(1895), SITE(61808))})); t95753->push(listed({Value(26.0), get(get(G.S43_6810, NM(845), SITE(61809)), NM(459), SITE(61810))})); t95753->push(listed({Value(27.0), get(get(G.S43_6810, NM(845), SITE(61811)), NM(2555), SITE(61812))})); t95753->push(listed({Value(15.0), get(get(G.S43_6810, NM(845), SITE(61813)), NM(1914), SITE(61814))})); t95753->push(listed({Value(18.0), get(get(G.S43_6810, NM(845), SITE(61815)), NM(1845), SITE(61816))})); t95753->push(listed({Value(25.0), Value(((equal(get(G.S43_6810, NM(1230), SITE(61819)), TX(2387)) || G.airless_6823) ? 0.0 : ({ Value t95756 = get(get(G.S43_6810, NM(845), SITE(61817)), NM(505), SITE(61818)); (num(t95756) * num(G.thin3_6824)); })))})); t95753->push(listed({Value(45.0), (equal(get(G.S43_6810, NM(1230), SITE(61822)), TX(2387)) ? Value(0.0) : get(get(G.S43_6810, NM(845), SITE(61820)), NM(670), SITE(61821)))})); t95753->push(listed({Value(84.0), Value(equal(get(G.S43_6810, NM(1230), SITE(61823)), TX(2387)))})); t95753->push(listed({Value(85.0), get(get(G.S43_6810, NM(845), SITE(61824)), NM(670), SITE(61825))})); t95753->push(listed({Value(80.0), get(get(G.S43_6810, NM(845), SITE(61826)), NM(38), SITE(61827))})); t95753->push(listed({Value(81.0), get(get(G.S43_6810, NM(845), SITE(61828)), NM(38), SITE(61829))})); t95753->push(listed({Value(82.0), get(get(G.S43_6810, NM(845), SITE(61830)), NM(1028), SITE(61831))})); t95753->push(listed({Value(98.0), (equal(get(G.S43_6810, NM(1230), SITE(61834)), TX(2387)) ? Value(0.0) : get(get(G.S43_6810, NM(845), SITE(61832)), NM(515), SITE(61833)))})); t95753->push(listed({Value(79.0), Value((G.airless_6823 ? 0.0 : ({ Value t95757 = get(get(G.S43_6810, NM(845), SITE(61835)), NM(674), SITE(61836)); (num(t95757) * num(G.thin3_6824)); })))})); t95753->push(listed({Value(87.0), Value(G.aside6_6821)})); t95753->push(listed({Value(78.0), get(get(G.S43_6810, NM(845), SITE(61837)), NM(1799), SITE(61838))})); t95753->push(listed({Value(21.0), (truthy(({ const Value t95759 = ({ const Value t95758 = call(G.racing_6835, undefined, nullptr, uint32_t(0)); !truthy(t95758) ? t95758 : get(get(G.S43_6810, NM(2515), SITE(61841)), NM(1838), SITE(61842)); }); !truthy(t95759) ? t95759 : Value(!truthy(get(G.stand8_6793, NM(2113), SITE(61843)))); })) ? get(get(G.S43_6810, NM(845), SITE(61839)), NM(1838), SITE(61840)) : Value(0.0))})); t95753->push(listed({Value(22.0), (truthy(call(G.racing_6835, undefined, nullptr, uint32_t(0))) ? get(get(G.S43_6810, NM(845), SITE(61844)), NM(2554), SITE(61845)) : Value(0.0))})); t95753->push(listed({Value(4.0), (truthy(({ const bool t95760 = G.afoot_6822; t95760 ? Value(t95760) : get(G.host4_6791, NM(1402), SITE(61847)); })) ? Value(0.0) : get(G.S43_6810, NM(972), SITE(61846)))})); t95753->push(listed({Value(5.0), get(G.S43_6810, NM(2551), SITE(61848))})); t95753->push(listed({Value(2.0), Value((truthy(get(G.S43_6810, NM(2545), SITE(61849))) ? 1.0 : 0.0))})); t95753->push(listed({Value(12.0), get(get(get(G.S43_6810, NM(1146), SITE(61850)), NM(2359), SITE(61851)), NM(2304), SITE(61852))})); t95753->push(listed({Value(159.0), Value(num(({ const Value t95761[] = {get(G.S43_6810, NM(532), SITE(61853)), get(get(G.S43_6810, NM(1146), SITE(61854)), NM(2359), SITE(61855))}; call(G.freed_5142, undefined, t95761, uint32_t(2)); })))})); Value{t95753}; }); ({ const Value t95763[] = {Value(function(w6832, "", 1, {}, 2))}; invoke(t95762, NM(21), SITE(61856), t95763, uint32_t(1)); }); });
return undefined;
}
Value w6831(const Call& c) { (void)c;  return Value(f6831()); }
// slip2 195143
Value f6845(Value t_50278) { Globals& G = *now_; 
if (truthy(get(G.S43_6810, NM(654), SITE(62053)))) {
return ({ const Value t95963 = G.runs4_7137; ({ const Value t95964[] = {({ const Value t95965[] = {TX(5066)}; call(G.__6783, undefined, t95965, uint32_t(1)); }), t_50278}; invoke(t95963, NM(2222), SITE(62054), t95964, uint32_t(2)); }); });
}
Value r4_50279 = get(G.S43_6810, NM(563), SITE(62055)); Value c2_50280 = ({ Value t95966 = G.cars5_6788; element(t95966, get(G.S43_6810, NM(532), SITE(62056))); }); Value b_50281 = ({ const Value t95967[] = {get(G.S43_6810, NM(532), SITE(62057))}; call(G.best_6841, undefined, t95967, uint32_t(1)); }); bool foul_50282 = less(get(t_50278, NM(1911), SITE(62058)), Value(0.0), 1); Value mine7_50283 = (!looseEqual(get(r4_50279, NM(2105), SITE(62061)), null) ? ({ Value t95968 = get(t_50278, NM(1600), SITE(62059)); add(t95968, get(r4_50279, NM(2105), SITE(62060))); }) : null); Value rv_50284 = call(G.rivalData_6843, undefined, nullptr, uint32_t(0)); Value theirs2_50285 = ({ const Value t95969 = rv_50284; !truthy(t95969) ? t95969 : get(rv_50284, NM(707), SITE(62062)); });
(void)({ const bool t95970 = true; set(r4_50279, NM(555), Value(t95970), SITE(62063)); t95970; });
bool counts_50286 = (!looseEqual(get(r4_50279, NM(2105), SITE(62064)), null) && !foul_50282); bool record_50287 = ((counts_50286 && !truthy(get(r4_50279, NM(729), SITE(62065)))) && (!truthy(b_50281) || ({ Value t95971 = get(r4_50279, NM(2105), SITE(62066)); less(t95971, get(b_50281, NM(2105), SITE(62067)), 0); })));
if (record_50287) {
(void)({ const Value t95972 = G.strip5_6802; ({ const Value t95973[] = {Value(101.0)}; invoke(t95972, NM(2255), SITE(62068), t95973, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t95975 = ({ const Value t95974 = theirs2_50285; !truthy(t95974) ? t95974 : Value(counts_50286); }); !truthy(t95975) ? t95975 : Value(less(mine7_50283, theirs2_50285, 0)); }))) {
(void)({ const Value t95976 = G.strip5_6802; ({ const Value t95977[] = {Value(102.0), Value(1.0)}; invoke(t95976, NM(2255), SITE(62069), t95977, uint32_t(2)); }); });
}
}
Value title_50288 = (looseEqual(get(r4_50279, NM(2105), SITE(62072)), null) ? TX(2946) : (foul_50282 ? TX(2885) : (record_50287 ? glue({({ const Value t95978[] = {get(r4_50279, NM(2105), SITE(62070))}; call(G.f2_6850, undefined, t95978, uint32_t(1)); }), TX(5071)}) : ({ const Value t95979[] = {get(r4_50279, NM(2105), SITE(62071))}; call(G.f2_6850, undefined, t95979, uint32_t(1)); })))); Value sub3_50289 = Value(array());
if (!looseEqual(get(r4_50279, NM(2210), SITE(62073)), null)) {
(void)({ const Value t95980 = sub3_50289; ({ const Value t95981[] = {glue({TX(5072), ({ const Value t95982 = G.U_21; ({ const Value t95983[] = {get(r4_50279, NM(2210), SITE(62074))}; invoke(t95982, NM(296), SITE(62075), t95983, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(62076)), TX(2884)})}; invoke(t95980, NM(2), SITE(62077), t95981, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r4_50279, NM(12), SITE(62078)), null) && !looseEqual(get(r4_50279, NM(2105), SITE(62079)), null))) {
(void)({ const Value t95984 = sub3_50289; ({ const Value t95985[] = {glue({TX(5073), ({ const Value t95986 = G.U_21; ({ const Value t95987[] = {TX(2639), get(r4_50279, NM(12), SITE(62080))}; invoke(t95986, NM(103), SITE(62081), t95987, uint32_t(2)); }); }), TX(5074)})}; invoke(t95984, NM(2), SITE(62082), t95985, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t95989 = ({ const Value t95988 = theirs2_50285; !truthy(t95988) ? t95988 : Value(counts_50286); }); !truthy(t95989) ? t95989 : Value(!truthy(get(rv_50284, NM(780), SITE(62083)))); }))) {
(void)({ const Value t95990 = sub3_50289; ({ const Value t95991[] = {(equal(get(rv_50284, NM(91), SITE(62084)), TX(5056)) ? glue({TX(5075), ({ const Value t95992[] = {Value(std::fabs((num(theirs2_50285) - num(mine7_50283))))}; call(G.f2_6850, undefined, t95992, uint32_t(1)); }), TX(5076), (less(mine7_50283, theirs2_50285, 0) ? TX(5077) : TX(583)), TX(5078)}) : (less(mine7_50283, theirs2_50285, 0) ? glue({TX(5079), ({ const Value t95993[] = {Value((num(theirs2_50285) - num(mine7_50283)))}; call(G.f2_6850, undefined, t95993, uint32_t(1)); }), TX(2940)}) : glue({TX(5080), ({ const Value t95994[] = {Value((num(mine7_50283) - num(theirs2_50285)))}; call(G.f2_6850, undefined, t95994, uint32_t(1)); }), TX(2940)})))}; invoke(t95990, NM(2), SITE(62085), t95991, uint32_t(1)); }); });
}
if (truthy(({ const Value t95995 = get(r4_50279, NM(729), SITE(62086)); !truthy(t95995) ? t95995 : Value(counts_50286); }))) {
(void)({ const Value t95996 = sub3_50289; ({ const Value t95997[] = {glue({get(r4_50279, NM(729), SITE(62087)), TX(5081)})}; invoke(t95996, NM(2), SITE(62088), t95997, uint32_t(1)); }); });
}
(void)({ const Value t95998 = sub3_50289; ({ Arr* t95999 = array(1); spread(t95999, ({ const Value t96002 = ({ Arr* t96000 = array(1); spread(t96000, ({ const Value t96001[] = {get(r4_50279, NM(1884), SITE(62089))}; construct(global(NM(306), SITE(62090)), t96001, uint32_t(1)); })); Value{t96000}; }); ({ const Value t96003[] = {Value(function(w6846, "", 1, {}, 2))}; invoke(t96002, NM(16), SITE(62091), t96003, uint32_t(1)); }); })); const Value t95999r = invoke(t95998, NM(2), SITE(62092), t95999->a, uint32_t(t95999->n)); keep(t95999); t95999r; }); });
bool broken_50290 = ((less(get(t_50278, NM(2001), SITE(62093)), Value(99.0), 0) || less(get(t_50278, NM(2008), SITE(62094)), Value(99.0), 0)) || less(get(t_50278, NM(2260), SITE(62095)), Value(0.0), 1)); bool finished_50291 = (less(get(t_50278, NM(2001), SITE(62096)), Value(0.0), 2) || less(get(t_50278, NM(2008), SITE(62097)), Value(0.0), 2));
Value old3_50292 = ({ const Value t96007 = ({ Value t96005; t96005 = ({ const Value t96006 = b_50281; if (t96006.none()) goto L96004; get(t96006, NM(2560), SITE(62098)); }); L96004: t96005; }); truthy(t96007) ? t96007 : Value(array()); }); Value rows6_50293 = ({ const Value t96012 = ({ const Value t96010 = ({ const Value t96008 = G.SPLITS_26; ({ const Value t96009[] = {Value(function(w6847, "", 1, {}, 2))}; invoke(t96008, NM(70), SITE(62099), t96009, uint32_t(1)); }); }); ({ const Value t96011[] = {Value(function(w6848, "", 2, {r4_50279, old3_50292}, 2))}; invoke(t96010, NM(16), SITE(62100), t96011, uint32_t(1)); }); }); ({ const Value t96013[] = {TX(2)}; invoke(t96012, NM(17), SITE(62101), t96013, uint32_t(1)); }); });
(void)f6838(t_50278);
if (truthy(({ const Value t96020 = ({ const Value t96017 = ({ Value t96015; t96015 = ({ const Value t96016 = rv_50284; if (t96016.none()) goto L96014; get(t96016, NM(780), SITE(62102)); }); L96014: t96015; }); !truthy(t96017) ? t96017 : call(G.friend_5202, undefined, nullptr, uint32_t(0)); }); truthy(t96020) ? t96020 : ({ const Value t96019 = get(G.evening2_7047, NM(2569), SITE(62103)); !truthy(t96019) ? t96019 : Value(({ Value t96018 = get(get(G.evening2_7047, NM(2569), SITE(62104)), NM(61), SITE(62105)); equal(t96018, get(G.S43_6810, NM(563), SITE(62106))); })); }); }))) {
return ({ const Value t96021 = G.evening2_7047; ({ const Value t96022[] = {t_50278, ({ const Value t96026 = ({ const Value t96024 = ({ Arr* t96023 = array(2); t96023->push((record_50287 ? TX(5082) : TX(2))); spread(t96023, sub3_50289); Value{t96023}; }); ({ const Value t96025[] = {global(NM(332), SITE(62107))}; invoke(t96024, NM(70), SITE(62108), t96025, uint32_t(1)); }); }); ({ const Value t96027[] = {TX(67)}; invoke(t96026, NM(17), SITE(62109), t96027, uint32_t(1)); }); })}; invoke(t96021, NM(2222), SITE(62110), t96022, uint32_t(2)); }); });
}
Value el2_50294 = ({ const Value t96028[] = {TX(5066)}; call(G.__6783, undefined, t96028, uint32_t(1)); });
(void)({ const Value t96039 = glue({TX(2945), title_50288, TX(2948), ({ const Value t96029 = sub3_50289; ({ const Value t96030[] = {TX(67)}; invoke(t96029, NM(17), SITE(62111), t96030, uint32_t(1)); }); }), TX(2949), ({ const Value t96031[] = {get(G.S43_6810, NM(677), SITE(62112)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.levelName_4810, undefined, t96031, uint32_t(2)); }), TX(5083), ({ const Value t96032[] = {get(get(G.S43_6810, NM(1146), SITE(62113)), NM(91), SITE(62114))}; call(G.esc3_7071, undefined, t96032, uint32_t(1)); }), TX(5084), get(G.U_21, NM(126), SITE(62115)), TX(5085), (truthy(b_50281) ? TX(5086) : TX(2)), TX(5087), (truthy(({ const Value t96034 = lengthOf(get(r4_50279, NM(2560), SITE(62117)), SITE(62118)); truthy(t96034) ? t96034 : Value(foul_50282); })) ? ({ const Value t96033[] = {get(t_50278, NM(1600), SITE(62116))}; call(G.f2_6850, undefined, t96033, uint32_t(1)); }) : TX(2921)), TX(5088), rows6_50293, TX(5089), (truthy(lengthOf(get(r4_50279, NM(2283), SITE(62122)), SITE(62123))) ? glue({TX(5090), ({ const Value t96037 = ({ const Value t96035 = get(r4_50279, NM(2283), SITE(62119)); ({ const Value t96036[] = {Value(function(w6849, "", 2, {}, 2))}; invoke(t96035, NM(16), SITE(62120), t96036, uint32_t(1)); }); }); ({ const Value t96038[] = {TX(2)}; invoke(t96037, NM(17), SITE(62121), t96038, uint32_t(1)); }); }), TX(2849)}) : TX(2)), TX(5091), ((broken_50290 && equal(get(get(G.S43_6810, NM(2548), SITE(62124)), NM(2549), SITE(62125)), Value(2.0))) ? glue({TX(5092), (finished_50291 ? TX(5093) : TX(2)), TX(5094)}) : TX(2)), ((finished_50291 && equal(get(get(G.S43_6810, NM(2548), SITE(62126)), NM(2549), SITE(62127)), Value(2.0))) ? TX(2) : TX(5095)), TX(2849)}); set(el2_50294, NM(108), t96039, SITE(62128)); t96039; });
return undefined;
}
// go2 197118
Value f6877(Value v_50383, Value sure3_50384) { Globals& G = *now_; 
Value from4_50385 = made(SHAPE(1227), {(!truthy(get(G.S43_6810, NM(2558), SITE(62608))) ? TX(2) : (truthy(get(G.S43_6810, NM(654), SITE(62607))) ? TX(5101) : get(G.S43_6810, NM(545), SITE(62606)))), Value((equal(G.sheet9_7036, TX(3027)) || G.tabbed_7128))});
if (truthy(({ const Value t96508 = ({ Value t96506; t96506 = ({ const Value t96507 = get(G.S43_6810, NM(654), SITE(62609)); if (t96507.none()) goto L96505; get(t96507, NM(762), SITE(62610)); }); L96505: t96506; }); !truthy(t96508) ? t96508 : get(get(G.S43_6810, NM(654), SITE(62611)), NM(220), SITE(62612)); }))) {
{
if (equal(v_50383, TX(3063))) {
{
if (truthy(G.sheet9_7036)) {
(void)f6869(G.sheet9_7036, undefined);
}
return undefined;
}
}
Value q2_50388 = (truthy(sure3_50384) ? TX(2) : ({ const Value t96509 = G.runs4_7137; invoke(t96509, NM(2399), SITE(62613), nullptr, uint32_t(0)); }));
if (truthy(q2_50388)) {
{
if (truthy(G.sheet9_7036)) {
(void)f6869(G.sheet9_7036, undefined);
}
Value e_50389 = ({ const Value t96510[] = {TX(5066)}; call(G.__6783, undefined, t96510, uint32_t(1)); });
(void)({ const Value t96511 = q2_50388; set(e_50389, NM(108), t96511, SITE(62614)); t96511; });
(void)({ const bool t96512 = false; set(e_50389, NM(1167), Value(t96512), SITE(62615)); t96512; });
(void)({ const Value t96513[] = {Value(0.0)}; call(G.setGas_6878, undefined, t96513, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t96514 = G.runs4_7137; invoke(t96514, NM(1149), SITE(62616), nullptr, uint32_t(0)); });
}
}
if (!G.starting_7151) {
(void)f6891();
}
if (((!truthy(sure3_50384) && !equal(v_50383, TX(3063))) && equal(get(G.S43_6810, NM(545), SITE(62617)), TX(3063)))) {
{
Value q2_50390 = ({ const Value t96515 = G.runs4_7137; invoke(t96515, NM(2399), SITE(62618), nullptr, uint32_t(0)); });
if (truthy(q2_50390)) {
{
Value e_50391 = ({ const Value t96516[] = {TX(5066)}; call(G.__6783, undefined, t96516, uint32_t(1)); });
(void)({ const Value t96517 = q2_50390; set(e_50391, NM(108), t96517, SITE(62619)); t96517; });
(void)({ const bool t96518 = false; set(e_50391, NM(1167), Value(t96518), SITE(62620)); t96518; });
(void)({ const Value t96519[] = {Value(0.0)}; call(G.setGas_6878, undefined, t96519, uint32_t(1)); });
return undefined;
}
}
}
}
if (equal(get(G.S43_6810, NM(545), SITE(62621)), TX(3063))) {
(void)({ const bool t96521 = true; set(({ const Value t96520[] = {TX(5066)}; call(G.__6783, undefined, t96520, uint32_t(1)); }), NM(1167), Value(t96521), SITE(62622)); t96521; });
}
(void)f6883();
if (!equal(v_50383, TX(5101))) {
(void)({ const Value t96522 = G.career_7138; invoke(t96522, NM(1149), SITE(62623), nullptr, uint32_t(0)); });
}
(void)call(G.quiet3_6352, undefined, nullptr, uint32_t(0));
(void)({ const Value t96523 = G.tale2_6782; invoke(t96523, NM(1159), SITE(62624), nullptr, uint32_t(0)); });
if (truthy(({ Value t96525; t96525 = ({ const Value t96526 = get(G.S43_6810, NM(654), SITE(62625)); if (t96526.none()) goto L96524; get(t96526, NM(2194), SITE(62626)); }); L96524: t96525; }))) {
(void)({ const Value t96527 = G.runs4_7137; invoke(t96527, NM(2349), SITE(62627), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t96529; t96529 = ({ const Value t96530 = get(G.S43_6810, NM(654), SITE(62628)); if (t96530.none()) goto L96528; get(t96530, NM(220), SITE(62629)); }); L96528: t96529; }))) {
(void)({ const Value t96531 = G.runs4_7137; invoke(t96531, NM(1149), SITE(62630), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S43_6810, NM(545), SITE(62631)), TX(52)) && equal(v_50383, TX(5101))) && equal(get(G.S43_6810, NM(1230), SITE(62632)), TX(52))) && less(get(G.S43_6810, NM(293), SITE(62633)), Value(2.0), 1)) && !truthy(get(G.S43_6810, NM(2265), SITE(62634))))) {
{
(void)({ const double t96532 = 1.0; set(G.S43_6810, NM(2265), Value(t96532), SITE(62635)); t96532; });
(void)({ const Value t96533 = G.pa_6792; ({ const Value t96534[] = {Value(0.0), Value(0.4), TX(5192)}; invoke(t96533, NM(1182), SITE(62636), t96534, uint32_t(3)); }); });
}
}
if (truthy(G.sheet9_7036)) {
(void)f6869(G.sheet9_7036, undefined);
}
if ((equal(get(G.S43_6810, NM(545), SITE(62637)), TX(3063)) && !equal(v_50383, TX(3063)))) {
(void)({ const Value t96535[] = {Value(true)}; call(G.parkIt_6928, undefined, t96535, uint32_t(1)); });
}
if (((equal(v_50383, TX(609)) && !equal(get(from4_50385, NM(545), SITE(62638)), TX(609))) && !truthy(({ const bool t96536 = equal(get(from4_50385, NM(545), SITE(62639)), TX(2387)); !t96536 ? Value(t96536) : G.came_7127; })))) {
(void)(G.came_7127 = from4_50385);
}
(void)({ const Value t96537 = v_50383; set(G.S43_6810, NM(545), t96537, SITE(62640)); t96537; });
(void)call(G.learn2_7091, undefined, nullptr, uint32_t(0));
(void)(G.drove_7092 = false);
bool g_50386 = equal(v_50383, TX(609)); bool c2_50387 = equal(v_50383, TX(5101));
(void)({ const bool t96539 = (g_50386 || c2_50387); set(({ const Value t96538[] = {TX(5193)}; call(G.__6783, undefined, t96538, uint32_t(1)); }), NM(1167), Value(t96539), SITE(62641)); t96539; });
(void)({ const bool t96541 = !g_50386; set(({ const Value t96540[] = {TX(5194)}; call(G.__6783, undefined, t96540, uint32_t(1)); }), NM(1167), Value(t96541), SITE(62642)); t96541; });
(void)({ const bool t96543 = !c2_50387; set(({ const Value t96542[] = {TX(5195)}; call(G.__6783, undefined, t96542, uint32_t(1)); }), NM(1167), Value(t96543), SITE(62643)); t96543; });
(void)({ const Value t96544[] = {Value(0.0)}; call(G.setGas_6878, undefined, t96544, uint32_t(1)); });
(void)({ const Value t96545[] = {Value(0.0)}; call(G.setBrake_6879, undefined, t96545, uint32_t(1)); });
if ((g_50386 || c2_50387)) {
(void)({ const Value t96546 = get(G.body2_6784, NM(18), SITE(62644)); ({ const Value t96547[] = {TX(5196)}; invoke(t96546, NM(2593), SITE(62645), t96547, uint32_t(1)); }); });
}
if (g_50386) {
(void)({ const Value t96548 = G.garage2_7135; ({ const Value t96549[] = {call(G.mineNow_6827, undefined, nullptr, uint32_t(0))}; invoke(t96548, NM(137), SITE(62646), t96549, uint32_t(1)); }); });
} else {
if (c2_50387) {
(void)({ const Value t96550 = G.career_7138; invoke(t96550, NM(137), SITE(62647), nullptr, uint32_t(0)); });
} else {
if (!equal(v_50383, get(G.S43_6810, NM(1230), SITE(62648)))) {
{
(void)(G.filled2_6831 = Value((-1.0)));
(void)({ const Value t96551 = v_50383; set(G.S43_6810, NM(1230), t96551, SITE(62649)); t96551; });
(void)({ Value t96553 = G.lamps3_6948; ({ const bool t96552 = !truthy(call(G.byHand_6941, undefined, nullptr, uint32_t(0))); set(t96553, NM(1495), Value(t96552), SITE(62650)); t96552; }); });
(void)({ const Value t96554 = G.wipers_6940; invoke(t96554, NM(478), SITE(62651), nullptr, uint32_t(0)); });
(void)({ const Value t96555 = null; set(G.tour_7129, NM(2594), t96555, SITE(62652)); t96555; });
(void)f6823(undefined);
}
}
}
}
if (truthy(({ const Value t96556 = G.pa_6792; invoke(t96556, NM(1580), SITE(62653), nullptr, uint32_t(0)); }))) {
(void)({ const Value t96557 = G.pa_6792; invoke(t96557, NM(2595), SITE(62654), nullptr, uint32_t(0)); });
}
if ((g_50386 && !truthy(get(G.S43_6810, NM(2557), SITE(62655))))) {
(void)f6833();
} else {
(void)f6831();
}
(void)(G.woke_6993 = ({ const Value t96558 = global(NM(218), SITE(62656)); invoke(t96558, NM(219), SITE(62657), nullptr, uint32_t(0)); }));
(void)({ Value t96560 = ({ const Value t96559[] = {TX(5197)}; call(G.__6783, undefined, t96559, uint32_t(1)); }); f61(t96560, (equal(v_50383, TX(3063)) ? TX(5198) : TX(5199)), undefined); });
if (equal(v_50383, TX(3063))) {
(void)({ const Value t96561 = G.tour_7129; invoke(t96561, NM(137), SITE(62658), nullptr, uint32_t(0)); });
}
(void)f6873();
return undefined;
}
Value w6877(const Call& c) { (void)c;  return Value(f6877(c[0], c[1])); }
// function 197400
Value w6890(const Call& c) { (void)c;   const Value h4_50402 = c.fn->held_()[0];  Value c3_50407 = c[0]; Value k_50408 = c[1]; 
if (truthy(c3_50407)) {
{
(void)({ const Value t96686 = c3_50407; put(get(h4_50402, NM(1000), SITE(62797)), k_50408, t96686); t96686; });
(void)({ const Value t96687 = global(NM(50), SITE(62798)); ({ const Value t96688[] = {({ Value t96689 = get(get(h4_50402, NM(219), SITE(62799)), NM(1567), SITE(62800)); element(t96689, add(k_50408, Value(1.0))); }), made(SHAPE(1237), {c3_50407, get(c3_50407, NM(186), SITE(62801))})}; invoke(t96687, NM(55), SITE(62802), t96688, uint32_t(2)); }); });
}
}
return undefined;
}
// wander 198554
Value f6913(Value t_50547, double dt_50548) { Globals& G = *now_; 
for (Walk t97621(({ const Value t97622 = G.venue_7130; ({ const Value t97623[] = {t_50547, Value(dt_50548), made(SHAPE(1248), {get(get(get(G.S43_6810, NM(1146), SITE(63887)), NM(1565), SITE(63888)), NM(1853), SITE(63889)), Value((equal(get(G.S43_6810, NM(545), SITE(63890)), TX(52)) && less(get(t_50547, NM(2543), SITE(63891)), Value(0.0), 1))), Value(function(w6914, "send", 2, {}, 2))})}; invoke(t97622, NM(2647), SITE(63892), t97623, uint32_t(3)); }); })); t97621.next();) { Value n3_50551 = t97621.now();
{
Value a2_50552 = ({ Value t97625; t97625 = ({ const Value t97626 = get(get(G.venue_7130, NM(234), SITE(63893)), NM(2205), SITE(63894)); if (t97626.none()) goto L97624; get(t97626, NM(91), SITE(63895)); }); L97624: t97625; });
if (equal(n3_50551, TX(1379))) {
(void)({ const Value t97627 = G.pa_6792; ({ const Value t97628[] = {Value(1.0), TX(1379)}; invoke(t97627, NM(1182), SITE(63896), t97628, uint32_t(2)); }); });
} else {
if (equal(n3_50551, TX(118))) {
(void)({ const Value t97629 = G.pa_6792; ({ const Value t97630[] = {Value(1.0), TX(118)}; invoke(t97629, NM(1182), SITE(63897), t97630, uint32_t(2)); }); });
} else {
(void)({ const Value t97631 = G.pa_6792; ({ const Value t97632[] = {Value((equal(n3_50551, TX(537)) ? 0.0 : 1.0)), Value(0.2), (truthy(({ const Value t97635 = (equal(n3_50551, TX(537)) ? TX(537) : a2_50552); !truthy(t97635) ? t97635 : ({ const Value t97633 = G.pa_6792; ({ const Value t97634[] = {(equal(n3_50551, TX(537)) ? TX(537) : a2_50552)}; invoke(t97633, NM(84), SITE(63898), t97634, uint32_t(1)); }); }); })) ? (equal(n3_50551, TX(537)) ? TX(537) : a2_50552) : TX(5351))}; invoke(t97631, NM(1182), SITE(63899), t97632, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// Clocks 21
Value w6942(const Call& c) { Globals& G = *now_; (void)c;      
return G.Clocks_237;
}
// function 562
Value w7009(const Call& c) { (void)c;     const Value t98540 = listOf(c[0]); Value n3_50758 = element(t98540, 0.0); Value l_50759 = element(t98540, 1.0); 
return ({ Arr* t98541 = array(2); t98541->push(made(SHAPE(1117), {n3_50758})); spread(t98541, ({ const Value t98542 = l_50759; ({ const Value t98543[] = {Value(function(w7010, "", 1, {}, 2))}; invoke(t98542, NM(16), SITE(64823), t98543, uint32_t(1)); }); })); Value{t98541}; });
}
// pos 621
double f7018(Value q2_50816, Value low9_50803, Value top3_50800, double W9_50808) { Globals& G = *now_; 
return (num(({ const Value t98610[] = {Value(({ double t98611 = (num(q2_50816) - num(low9_50803)); (t98611 / (num(top3_50800) - num(low9_50803))); }))}; call(G.clamp_34, undefined, t98610, uint32_t(1)); })) * W9_50808);
}
// dusk 844
Value w7059(const Call& c) { Globals& G = *now_; (void)c;     Value x_50926 = c[0]; Value w_50927 = c[1]; Value y02_50928 = c[2]; Value y12_50929 = c[3]; Value a2_50930 = c[4]; 
if (less(a2_50930, Value(0.015), 0)) {
return undefined;
}
Value q2_50931 = ({ const Value t98869 = x_50926; ({ const Value t98870[] = {Value(0.0), y02_50928, Value(0.0), y12_50929}; invoke(t98869, NM(301), SITE(65108), t98870, uint32_t(4)); }); });
(void)({ const Value t98871 = q2_50931; ({ const Value t98872[] = {Value(0.0), TX(5443)}; invoke(t98871, NM(45), SITE(65109), t98872, uint32_t(2)); }); });
(void)({ const Value t98873 = q2_50931; ({ const Value t98874[] = {Value(0.45), glue({TX(21), ({ const Value t98875 = Value((num(a2_50930) * 0.7)); ({ const Value t98876[] = {Value(3.0)}; invoke(t98875, NM(437), SITE(65110), t98876, uint32_t(1)); }); }), TX(22)})}; invoke(t98873, NM(45), SITE(65111), t98874, uint32_t(2)); }); });
(void)({ const Value t98877 = q2_50931; ({ const Value t98878[] = {Value(1.0), glue({TX(21), ({ const Value t98879 = a2_50930; ({ const Value t98880[] = {Value(3.0)}; invoke(t98879, NM(437), SITE(65112), t98880, uint32_t(1)); }); }), TX(22)})}; invoke(t98877, NM(45), SITE(65113), t98878, uint32_t(2)); }); });
(void)({ const Value t98881 = q2_50931; set(x_50926, NM(27), t98881, SITE(65114)); t98881; });
(void)({ const Value t98882 = x_50926; ({ const Value t98883[] = {Value(0.0), y02_50928, w_50927, Value((num(y12_50929) - num(y02_50928)))}; invoke(t98882, NM(46), SITE(65115), t98883, uint32_t(4)); }); });
if (less(get(G.HUD_71, NM(394), SITE(65116)), Value(0.0), 1)) {
{
Value p_50932 = ({ const Value t98884 = x_50926; ({ const Value t98885[] = {Value(0.0), y12_50929, Value(0.0), add(y12_50929, get(G.HUD_71, NM(394), SITE(65117)))}; invoke(t98884, NM(301), SITE(65118), t98885, uint32_t(4)); }); });
(void)({ const Value t98886 = p_50932; ({ const Value t98887[] = {Value(0.0), glue({TX(21), ({ const Value t98888 = a2_50930; ({ const Value t98889[] = {Value(3.0)}; invoke(t98888, NM(437), SITE(65119), t98889, uint32_t(1)); }); }), TX(22)})}; invoke(t98886, NM(45), SITE(65120), t98887, uint32_t(2)); }); });
(void)({ const Value t98890 = p_50932; ({ const Value t98891[] = {Value(1.0), glue({TX(21), ({ const Value t98892 = Value((num(a2_50930) * 0.4)); ({ const Value t98893[] = {Value(3.0)}; invoke(t98892, NM(437), SITE(65121), t98893, uint32_t(1)); }); }), TX(22)})}; invoke(t98890, NM(45), SITE(65122), t98891, uint32_t(2)); }); });
(void)({ const Value t98894 = p_50932; set(x_50926, NM(27), t98894, SITE(65123)); t98894; });
(void)({ const Value t98895 = x_50926; ({ const Value t98896[] = {Value(0.0), y12_50929, w_50927, get(G.HUD_71, NM(394), SITE(65124))}; invoke(t98895, NM(46), SITE(65125), t98896, uint32_t(4)); }); });
}
}
return undefined;
}
// few 990
Value w7089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51034 = c[0]; 
const Value t99092 = get(self, NM(103), SITE(65274)); needObject(t99092); Value w_51035 = get(t99092, NM(4), SITE(65275)); Value h4_51036 = get(t99092, NM(140), SITE(65276)); Value car3_51037 = get(self, NM(1146), SITE(65277)); Value G23_51038 = ({ const Value t99093[] = {w_51035, h4_51036, get(G.HUD_71, NM(136), SITE(65278))}; call(G.group_96, undefined, t99093, uint32_t(3)); }); Value race2_51039 = get(G.EYE_113, NM(654), SITE(65279)); Value S44_51040 = get(G.HUD_71, NM(1182), SITE(65280)); bool less2_51041 = equal(get(G.HUD_71, NM(474), SITE(65281)), Value(1.0)); Value grey2_51042 = (!truthy(get(G23_51038, NM(145), SITE(65283))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : (truthy(get(G.HUD_71, NM(800), SITE(65282))) ? G.NAME_98 : TX(2923))); double v_51043 = std::fabs(Jround(num(({ const Value t99094 = get(self, NM(1005), SITE(65284)); ({ const Value t99095[] = {TX(1814), Value(({ Value t99097 = ({ const Value t99096 = get(t_51034, NM(1992), SITE(65285)); truthy(t99096) ? t99096 : Value(0.0); }); (num(t99097) * num(get(G.U_21, NM(152), SITE(65286)))); })), Value(300.0), Value(0.0)}; invoke(t99094, NM(81), SITE(65287), t99095, uint32_t(4)); }); })))); Value low__51044 = (truthy(get(S44_51040, NM(433), SITE(65290))) ? get(G.C_30, NM(32), SITE(65288)) : get(G.C_30, NM(39), SITE(65289))); Value dry6_51045 = ({ const Value t99099 = race2_51039; !truthy(t99099) ? t99099 : ({ const Value t99098[] = {t_51034, car3_51037}; call(G.thirsty_92, undefined, t99098, uint32_t(2)); }); });
Value Q6_51046 = ({ const bool t99100 = !truthy(race2_51039); !t99100 ? Value(t99100) : get(G.HUD_71, NM(2540), SITE(65291)); }); Value run9_51048 = (truthy(race2_51039) ? ({ const Value t99101[] = {car3_51037, t_51034, get(self, NM(1005), SITE(65292))}; call(G.raced_94, undefined, t99101, uint32_t(3)); }) : Value(array())); Value first4_51049 = (truthy(race2_51039) ? run9_51048 : (truthy(Q6_51046) ? ({ const Value t99102 = listed({TX(2898), TX(13)}); ({ const Value t99103[] = {Value(function(w7092, "", 1, {Q6_51046}, 2))}; invoke(t99102, NM(16), SITE(65293), t99103, uint32_t(1)); }); }) : listed({listed({TX(5198), ({ const Value t99104[] = {({ const Value t99105 = get(self, NM(1005), SITE(65294)); ({ const Value t99106[] = {TX(54), ({ const Value t99107 = get(t_51034, NM(2596), SITE(65295)); truthy(t99107) ? t99107 : Value(0.0); }), Value(60.0), Value(1.0)}; invoke(t99105, NM(81), SITE(65296), t99106, uint32_t(4)); }); })}; call(G.litres_90, undefined, t99104, uint32_t(1)); }), ({ const Value t99108 = G.U_21; ({ const Value t99109[] = {TX(5324)}; invoke(t99108, NM(91), SITE(65297), t99109, uint32_t(1)); }); }), (truthy(get(S44_51040, NM(1275), SITE(65298))) ? TX(12) : low__51044), TX(2902)}), listed({TX(5449), ({ const Value t99110 = get(S44_51040, NM(2628), SITE(65299)); !t99110.none() ? t99110 : TX(2921); }), get(S44_51040, NM(85), SITE(65300)), low__51044, (truthy(get(S44_51040, NM(282), SITE(65301))) ? TX(5450) : TX(2915))})}))); Value own9_51050 = (truthy(({ const bool t99115 = !truthy(get(G23_51038, NM(145), SITE(65308))); t99115 ? Value(t99115) : race2_51039; })) ? Value(array()) : (less2_51041 ? ({ const Value t99111[] = {car3_51037, t_51034, get(self, NM(1005), SITE(65302))}; call(G.ownOf_97, undefined, t99111, uint32_t(3)); }) : ({ const Value t99113 = listed({get(S44_51040, NM(113), SITE(65303)), listed({TX(5451), ({ const Value t99112 = get(S44_51040, NM(507), SITE(65304)); truthy(t99112) ? t99112 : TX(2); }), TX(2), get(G.C_30, NM(39), SITE(65305)), TX(5452)})}); ({ const Value t99114[] = {global(NM(332), SITE(65306))}; invoke(t99113, NM(70), SITE(65307), t99114, uint32_t(1)); }); }))); Value R6_51051 = get(G.HUD_71, NM(563), SITE(65309)); Value gear_51052 = (equal(get(t_51034, NM(38), SITE(65313)), Value((-1.0))) ? (truthy(get(car3_51037, NM(411), SITE(65310))) ? TX(304) : TX(17)) : (!truthy(get(t_51034, NM(38), SITE(65312))) ? TX(18) : Value(toStr(get(t_51034, NM(38), SITE(65311))))));
Value shot3_51053 = (truthy(({ const Value t99117 = get(G.HUD_71, NM(2304), SITE(65314)); !truthy(t99117) ? t99117 : Value(!truthy(race2_51039)); })) ? ({ const Value t99116[] = {t_51034}; call(G.nitrous_84, undefined, t99116, uint32_t(1)); }) : null); Value worn__51054 = ({ const Value t99118 = listed({listed({TX(5453), get(t_51034, NM(2001), SITE(65315))}), listed({TX(5454), get(t_51034, NM(2008), SITE(65316))})}); ({ const Value t99119[] = {Value(function(w7093, "", 1, {}, 2))}; invoke(t99118, NM(70), SITE(65317), t99119, uint32_t(1)); }); }); double full_51055 = Jround((num(({ const Value t99120[] = {({ const Value t99121 = get(S44_51040, NM(280), SITE(65318)); truthy(t99121) ? t99121 : Value(0.0); })}; call(G.clamp_34, undefined, t99120, uint32_t(1)); })) * 60.0)); double pile_51056 = ({ Value t99124 = G.HUD_71; ({ const double t99123 = (truthy(({ const bool t99122 = (!truthy(get(G23_51038, NM(145), SITE(65319))) && less(lengthOf(first4_51049, SITE(65320)), Value(2.0), 1)); !t99122 ? Value(t99122) : lengthOf(worn__51054, SITE(65321)); })) ? 15.0 : 0.0); set(t99124, NM(1871), Value(t99123), SITE(65322)); t99123; }); }); Value sig_51057 = ({ const Value t99134 = listed({first4_51049, shot3_51053, ({ const Value t99127 = Q6_51046; !truthy(t99127) ? t99127 : ({ const Value t99125 = Q6_51046; ({ const Value t99126[] = {Value(function(w7094, "", 1, {}, 2))}; invoke(t99125, NM(16), SITE(65323), t99126, uint32_t(1)); }); }); }), own9_51050, (truthy(({ const Value t99128 = get(G23_51038, NM(145), SITE(65328)); !truthy(t99128) ? t99128 : Value(!truthy(race2_51039)); })) ? listed({get(S44_51040, NM(13), SITE(65324)), get(S44_51040, NM(2682), SITE(65325)), get(S44_51040, NM(675), SITE(65326)), get(S44_51040, NM(219), SITE(65327))}) : TX(2)), (truthy(({ const Value t99130 = get(G23_51038, NM(145), SITE(65335)); !truthy(t99130) ? t99130 : race2_51039; })) ? listed({get(R6_51051, NM(507), SITE(65329)), get(R6_51051, NM(359), SITE(65330)), get(R6_51051, NM(1507), SITE(65331)), get(R6_51051, NM(432), SITE(65332)), (truthy(get(R6_51051, NM(359), SITE(65334))) ? TX(2) : Value(Jround(num(({ const Value t99129 = get(t_51034, NM(2635), SITE(65333)); truthy(t99129) ? t99129 : Value(0.0); })))))}) : TX(2)), (truthy(get(G23_51038, NM(145), SITE(65337))) ? add(gear_51052, (truthy(get(t_51034, NM(2608), SITE(65336))) ? TX(5455) : TX(2))) : TX(2)), ({ const Value t99131 = worn__51054; ({ const Value t99132[] = {Value(function(w7095, "", 1, {}, 2))}; invoke(t99131, NM(16), SITE(65338), t99132, uint32_t(1)); }); }), Value(v_51043), grey2_51042, Value(Jround((num(({ const Value t99133[] = {Value(((num(get(G.EYE_113, NM(36), SITE(65339))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t99133, uint32_t(1)); })) * 5.0))), get(G.U_21, NM(126), SITE(65340)), get(S44_51040, NM(159), SITE(65341)), (truthy(get(S44_51040, NM(1275), SITE(65342))) ? Value(full_51055) : TX(2)), get(G23_51038, NM(145), SITE(65343)), get(G23_51038, NM(7), SITE(65344)), get(G23_51038, NM(473), SITE(65345)), get(G23_51038, NM(101), SITE(65346)), get(G23_51038, NM(2059), SITE(65347)), get(G.HUD_71, NM(474), SITE(65348)), get(get(get(self, NM(103), SITE(65349)), NM(547), SITE(65350)), NM(29), SITE(65351)), get(get(get(self, NM(103), SITE(65352)), NM(547), SITE(65353)), NM(42), SITE(65354)), w_51035, h4_51036}); ({ const Value t99135[] = {TX(254)}; invoke(t99134, NM(17), SITE(65355), t99135, uint32_t(1)); }); });
if ((equal(get(self, NM(2715), SITE(65356)), sig_51057) && !truthy(get(get(self, NM(103), SITE(65357)), NM(2580), SITE(65358))))) {
return undefined;
}
Value x_51058 = ({ const Value t99136 = get(self, NM(103), SITE(65359)); invoke(t99136, NM(1293), SITE(65360), nullptr, uint32_t(0)); });
if (!truthy(x_51058)) {
return undefined;
}
(void)({ const Value t99137 = sig_51057; set(self, NM(2715), t99137, SITE(65361)); t99137; });
(void)({ const bool t99138 = false; set(get(self, NM(103), SITE(65362)), NM(2580), Value(t99138), SITE(65363)); t99138; });
if (truthy(({ const bool t99139 = !truthy(get(G23_51038, NM(145), SITE(65364))); t99139 ? Value(t99139) : get(G.HUD_71, NM(800), SITE(65365)); }))) {
{
(void)({ const Value t99140 = (truthy(get(G23_51038, NM(145), SITE(65366))) ? TX(15) : TX(2073)); set(x_51058, NM(37), t99140, SITE(65367)); t99140; });
(void)({ const double t99141 = (4.0 * num(get(get(self, NM(103), SITE(65368)), NM(473), SITE(65369)))); set(x_51058, NM(25), Value(t99141), SITE(65370)); t99141; });
}
}
Value worn4_51060 = Value(function(w7097, "worn4", 2, {worn__51054, x_51058, grey2_51042, G23_51038, self}, 2));
if (truthy(get(G23_51038, NM(145), SITE(65371)))) {
{
Value f3_51081 = ({ const Value t99142[] = {Value((truthy(race2_51039) ? ({ double t99143 = (num(get(G23_51038, NM(271), SITE(65372))) * 0.4); Jmin(t99143, ((num(get(G23_51038, NM(271), SITE(65373))) - 31.0) / 1.9)); }) : (num(get(G23_51038, NM(271), SITE(65374))) * 0.335))), Value(36.0), Value((truthy(race2_51039) ? 60.0 : 49.0))}; call(G.clamp_34, undefined, t99142, uint32_t(3)); }); double y12_51082 = (num(h4_51036) - (truthy(race2_51039) ? 38.0 : 67.0)); double y2_51083 = (num(h4_51036) - 21.0); double cw_51084 = ((num(w_51035) - num(get(G23_51038, NM(7), SITE(65375)))) / 2.0); double fz_51085 = ((cw_51084 < 62.0) ? 17.0 : 20.0);
(void)({ Value t99145 = ({ const Value t99144[] = {Value((num(f3_51081) * (less(lengthOf(gear_51052, SITE(65376)), Value(1.0), 1) ? 0.58 : 0.84))), Value(600.0)}; call(G.F_31, undefined, t99144, uint32_t(2)); }); f4(x_51058, gear_51052, Value(0.0), Value(y12_51082), t99145, (truthy(get(t_51034, NM(2608), SITE(65378))) ? get(G.C_30, NM(32), SITE(65377)) : grey2_51042), TX(13)); });
(void)f7096(Value((num(f3_51081) * 0.7)), y12_51082, f3_51081, x_51058, v_51043, S44_51040, race2_51039, G23_51038, grey2_51042);
(void)({ const Value t99146[] = {get(G23_51038, NM(7), SITE(65379)), Value((num(h4_51036) - 3.0))}; call(worn4_51060, undefined, t99146, uint32_t(2)); });
if (truthy(race2_51039)) {
{
Value dry__51086 = (truthy(({ const Value t99150 = lengthOf(run9_51048, SITE(65381)); !truthy(t99150) ? t99150 : Value(equal(element(({ const Value t99148 = run9_51048; ({ const Value t99149[] = {Value((-1.0))}; invoke(t99148, NM(81), SITE(65382), t99149, uint32_t(1)); }); }), 0.0), TX(5198))); })) ? ({ const Value t99147 = run9_51048; invoke(t99147, NM(79), SITE(65380), nullptr, uint32_t(0)); }) : null); double y02_51087 = (num(h4_51036) - 68.0); double wide4_51088 = (less2_51041 ? ((cw_51084 < 62.0) ? 18.0 : 23.0) : 30.0); Value more8_51089 = (truthy(get(R6_51051, NM(359), SITE(65383))) ? run9_51048 : Value(array()));
if (truthy(dry__51086)) {
{
while (less(lengthOf(more8_51089, SITE(65384)), Value(1.0), 1)) {
(void)({ const Value t99151 = more8_51089; invoke(t99151, NM(79), SITE(65385), nullptr, uint32_t(0)); });
}
(void)({ const Value t99152 = more8_51089; ({ const Value t99153[] = {dry__51086}; invoke(t99152, NM(2), SITE(65386), t99153, uint32_t(1)); }); });
}
}
if (truthy(get(R6_51051, NM(359), SITE(65387)))) {
{
(void)({ const Value t99154[] = {x_51058, listed({TX(5456), ({ Value t99155 = (truthy(get(R6_51051, NM(1507), SITE(65388))) ? TX(5096) : TX(2974)); add(t99155, get(R6_51051, NM(359), SITE(65389))); }), TX(295), (truthy(get(R6_51051, NM(1507), SITE(65391))) ? get(G.C_30, NM(32), SITE(65390)) : TX(12)), add(TX(2974), (less(lengthOf(get(R6_51051, NM(359), SITE(65393)), SITE(65394)), Value(4.0), 1) ? get(R6_51051, NM(359), SITE(65392)) : TX(5457)))}), get(G23_51038, NM(7), SITE(65395)), Value(y02_51087), Value(wide4_51088), grey2_51042}; call(G.figure_105, undefined, t99154, uint32_t(6)); });
(void)({ const Value t99156[] = {x_51058, listed({TX(5451), get(R6_51051, NM(507), SITE(65396)), TX(2), get(G.C_30, NM(39), SITE(65397)), get(R6_51051, NM(507), SITE(65398))}), get(G23_51038, NM(7), SITE(65399)), Value(y2_51083), Value((less2_51041 ? fz_51085 : 23.0)), grey2_51042}; call(G.figure_105, undefined, t99156, uint32_t(6)); });
}
} else {
{
Value T_2_51090 = element(({ const Value t99157[] = {car3_51037, t_51034, get(self, NM(1005), SITE(65400)), Value(1.0)}; call(G.raced_94, undefined, t99157, uint32_t(4)); }), 0.0);
(void)({ const Value t99158 = TX(2847); put(T_2_51090, Value(0.0), t99158); t99158; });
(void)({ const Value t99159[] = {x_51058, T_2_51090, get(G23_51038, NM(7), SITE(65401)), Value(y02_51087), Value(30.0), grey2_51042}; call(G.figure_105, undefined, t99159, uint32_t(6)); });
if (truthy(get(R6_51051, NM(432), SITE(65402)))) {
{
(void)({ const Value t99160[] = {x_51058, TX(5458), get(G23_51038, NM(7), SITE(65403)), Value((y2_51083 - 19.5)), Value(12.0), grey2_51042}; call(G.label_60, undefined, t99160, uint32_t(6)); });
double z_51091 = 19.0;
(void)({ const Value t99162 = ({ const Value t99161[] = {Value(z_51091), Value(600.0)}; call(G.F_31, undefined, t99161, uint32_t(2)); }); set(x_51058, NM(26), t99162, SITE(65404)); t99162; });
while (((z_51091 > 12.0) && ({ Value t99165 = get(({ const Value t99163 = x_51058; ({ const Value t99164[] = {get(R6_51051, NM(432), SITE(65405))}; invoke(t99163, NM(28), SITE(65406), t99164, uint32_t(1)); }); }), NM(29), SITE(65407)); less(t99165, Value(((truthy(dry__51086) ? cw_51084 : (cw_51084 * 2.0)) - 4.0)), 1); }))) {
(void)({ const Value t99167 = ({ const Value t99166[] = {Value((z_51091 = (z_51091 - 1.0))), Value(600.0)}; call(G.F_31, undefined, t99166, uint32_t(2)); }); set(x_51058, NM(26), t99167, SITE(65408)); t99167; });
}
(void)({ const Value t99168 = get(G.C_30, NM(39), SITE(65409)); set(x_51058, NM(27), t99168, SITE(65410)); t99168; });
(void)({ const Value t99169 = TX(13); set(x_51058, NM(31), t99169, SITE(65411)); t99169; });
(void)({ const Value t99170[] = {x_51058, get(R6_51051, NM(432), SITE(65412)), get(G23_51038, NM(7), SITE(65413)), Value(y2_51083)}; call(G.ink_55, undefined, t99170, uint32_t(4)); });
}
}
}
}
(void)({ const Value t99171 = more8_51089; ({ const Value t99172[] = {Value(function(w7099, "", 2, {x_51058, G23_51038, Value(cw_51084), more8_51089, Value(y2_51083), h4_51036, Value(fz_51085), grey2_51042}, 2))}; invoke(t99171, NM(21), SITE(65414), t99172, uint32_t(1)); }); });
}
} else {
if (truthy(Q6_51046)) {
{
(void)({ const Value t99173 = G.HUD_71; ({ const Value t99174[] = {x_51058, Q6_51046, Value(0.0), Value((num(get(G23_51038, NM(271), SITE(65415))) - 6.0)), Value((y2_51083 - 1.0)), made(SHAPE(1268), {Value(23.0), grey2_51042})}; invoke(t99173, NM(722), SITE(65416), t99174, uint32_t(6)); }); });
{
Value c2_51094 = f7090(TX(2898), Q6_51046); double z_51095 = (num(f3_51081) * 0.84);
(void)({ Value t99176 = get(c2_51094, NM(174), SITE(65417)); Value t99177 = get(G23_51038, NM(7), SITE(65418)); Value t99178 = ({ const Value t99175[] = {Value(z_51095), Value(600.0)}; call(G.F_31, undefined, t99175, uint32_t(2)); }); f4(x_51058, t99176, t99177, Value(y12_51082), t99178, get(G.C_30, NM(39), SITE(65419)), TX(13)); });
(void)({ const Value t99179[] = {x_51058, get(c2_51094, NM(126), SITE(65420)), get(G23_51038, NM(7), SITE(65421)), Value(((y12_51082 - (z_51095 * 0.8)) - 3.0)), Value(12.0), grey2_51042}; call(G.label_60, undefined, t99179, uint32_t(6)); });
}
(void)({ const Value t99180 = listed({listed({TX(13), add(get(G23_51038, NM(7), SITE(65422)), Value(cw_51084)), Value(y12_51082)}), listed({TX(2904), get(G23_51038, NM(7), SITE(65423)), Value((y2_51083 - 1.0))}), listed({TX(2907), add(get(G23_51038, NM(7), SITE(65424)), Value(cw_51084)), Value((y2_51083 - 1.0))})}); ({ const Value t99181[] = {Value(function(w7100, "", 1, {x_51058, Value(cw_51084), grey2_51042, Q6_51046}, 2))}; invoke(t99180, NM(21), SITE(65425), t99181, uint32_t(1)); }); });
(void)({ const Value t99182 = G.HUD_71; ({ const Value t99183[] = {x_51058, listed({listed({f7090(TX(2917), Q6_51046)})}), ({ Value t99184 = get(G23_51038, NM(7), SITE(65426)); add(t99184, Value((truthy(lengthOf(worn__51054, SITE(65428))) ? (52.0 * num(lengthOf(worn__51054, SITE(65427)))) : 0.0))); }), w_51035, Value((num(h4_51036) - 3.0)), Value(0.0), grey2_51042, Value(12.0)}; invoke(t99182, NM(210), SITE(65429), t99183, uint32_t(8)); }); });
}
} else {
{
double X_51099 = (truthy(get(S44_51040, NM(13), SITE(65430))) ? 40.0 : 0.0); const Value t99186 = listOf(({ const Value t99185 = get(S44_51040, NM(219), SITE(65431)); truthy(t99185) ? t99185 : listed({TX(2921), TX(2)}); })); Value n__51100 = element(t99186, 0.0); Value u__51101 = element(t99186, 1.0); Value unit5_51102 = ((less2_51041 || less(get(G23_51038, NM(271), SITE(65433)), Value(130.0), 0)) ? ({ const Value t99187 = u__51101; ({ const Value t99188[] = {TX(2039), TX(2)}; invoke(t99187, NM(1662), SITE(65432), t99188, uint32_t(2)); }); }) : u__51101); Value now5_51103 = listed({TX(5459), n__51100, unit5_51102, get(G.C_30, NM(39), SITE(65434)), TX(2902)}); bool tilt2_51104 = (less2_51041 && ((num(get(G23_51038, NM(271), SITE(65435))) - X_51099) > 112.0));
if (truthy(get(S44_51040, NM(13), SITE(65436)))) {
(void)({ const Value t99189[] = {x_51058, Value(16.0), Value((num(h4_51036) - 37.0)), Value(16.0), get(S44_51040, NM(13), SITE(65437)), get(S44_51040, NM(2682), SITE(65438)), get(S44_51040, NM(159), SITE(65439))}; call(G.roundel_103, undefined, t99189, uint32_t(7)); });
}
if (tilt2_51104) {
(void)({ const Value t99190[] = {x_51058, listed({TX(5460), ({ const Value t99191 = get(S44_51040, NM(675), SITE(65440)); truthy(t99191) ? t99191 : TX(10); }), TX(5114), get(G.C_30, NM(39), SITE(65441)), TX(5461)}), Value(X_51099), Value(y2_51083), Value(18.0), grey2_51042}; call(G.figure_105, undefined, t99190, uint32_t(6)); });
}
(void)({ const Value t99192[] = {x_51058, ({ const Value t99193 = shot3_51053; truthy(t99193) ? t99193 : now5_51103; }), Value((X_51099 + (tilt2_51104 ? 46.0 : 0.0))), Value(y2_51083), Value(18.0), grey2_51042}; call(G.figure_105, undefined, t99192, uint32_t(6)); });
(void)({ const Value t99195 = ({ Arr* t99194 = array(2); spread(t99194, first4_51049); spread(t99194, own9_51050); Value{t99194}; }); ({ const Value t99196[] = {Value(function(w7101, "", 2, {x_51058, G23_51038, Value(cw_51084), Value(y2_51083), h4_51036, Value(fz_51085), grey2_51042}, 2))}; invoke(t99195, NM(21), SITE(65442), t99196, uint32_t(1)); }); });
(void)({ Value t99197 = get(G23_51038, NM(7), SITE(65443)); f7098(t99197, (num(h4_51036) - 66.0), (cw_51084 - 10.0), S44_51040, x_51058, full_51055); });
}
}
}
}
} else {
{
double e_51107 = ({ Value t99198 = get(G23_51038, NM(101), SITE(65444)); (num(t99198) - num(get(G23_51038, NM(7), SITE(65445)))); }); double cw_51108 = (truthy(get(G23_51038, NM(2059), SITE(65446))) ? 0.0 : Jmin(62.0, (e_51107 / 2.0))); Value top3_51109 = (less(lengthOf(first4_51049, SITE(65448)), Value(2.0), 1) ? ({ const Value t99199 = first4_51049; invoke(t99199, NM(79), SITE(65447), nullptr, uint32_t(0)); }) : null); double y_51110 = (num(h4_51036) - (truthy(get(G23_51038, NM(2059), SITE(65449))) ? 106.0 : 94.0)); double fz_51111 = (truthy(get(G23_51038, NM(2059), SITE(65451))) ? 15.0 : (truthy(({ const Value t99201 = ({ const Value t99200 = get(S44_51040, NM(282), SITE(65450)); !truthy(t99200) ? t99200 : Value(!truthy(race2_51039)); }); !truthy(t99201) ? t99201 : Value((e_51107 < 112.0)); })) ? 15.5 : 17.5));
(void)({ Value t99202 = get(G23_51038, NM(7), SITE(65452)); double t99203 = (num(h4_51036) - (truthy(get(G23_51038, NM(2059), SITE(65453))) ? 78.0 : 57.0)); f7096(t99202, t99203, Value((truthy(get(G23_51038, NM(2059), SITE(65454))) ? 29.0 : 42.0)), x_51058, v_51043, S44_51040, race2_51039, G23_51038, grey2_51042); });
(void)({ const Value t99204[] = {get(G23_51038, NM(7), SITE(65455)), Value((y_51110 - (truthy(top3_51109) ? 15.0 : 0.0)))}; call(worn4_51060, undefined, t99204, uint32_t(2)); });
if (truthy(top3_51109)) {
{
(void)({ const Value t99205[] = {x_51058, element(top3_51109, 0.0), get(G23_51038, NM(7), SITE(65456)), Value(y_51110), Value(11.5), grey2_51042}; call(G.label_60, undefined, t99205, uint32_t(6)); });
(void)({ Value t99207 = element(top3_51109, 1.0); Value t99208 = add(get(G23_51038, NM(7), SITE(65457)), Value(25.0)); Value t99209 = ({ const Value t99206[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t99206, uint32_t(2)); }); f4(x_51058, t99207, t99208, Value(y_51110), t99209, element(top3_51109, 3.0), TX(13)); });
(void)({ const Value t99211 = ({ const Value t99210[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t99210, uint32_t(2)); }); set(x_51058, NM(26), t99211, SITE(65458)); t99211; });
Value W9_51112 = get(({ const Value t99212 = x_51058; ({ const Value t99213[] = {element(top3_51109, 1.0)}; invoke(t99212, NM(28), SITE(65459), t99213, uint32_t(1)); }); }), NM(29), SITE(65460));
(void)({ const Value t99214[] = {x_51058, element(top3_51109, 2.0), add(add(get(G23_51038, NM(7), SITE(65461)), Value(28.0)), W9_51112), Value(y_51110), Value(11.5), grey2_51042}; call(G.label_60, undefined, t99214, uint32_t(6)); });
}
}
(void)({ const Value t99215 = first4_51049; ({ const Value t99216[] = {Value(function(w7102, "", 2, {x_51058, G23_51038, Value(cw_51108), h4_51036, Q6_51046, Value(fz_51111), grey2_51042}, 2))}; invoke(t99215, NM(21), SITE(65462), t99216, uint32_t(1)); }); });
(void)({ Value t99217 = get(G23_51038, NM(7), SITE(65463)); f7098(t99217, (num(h4_51036) - 15.0), (cw_51108 - 10.0), S44_51040, x_51058, full_51055); });
}
}
(void)({ const Value t99218 = TX(496); set(x_51058, NM(37), t99218, SITE(65464)); t99218; });
(void)({ const double t99219 = 0.0; set(x_51058, NM(25), Value(t99219), SITE(65465)); t99219; });
return undefined;
}
// back 1837
Value w7198(const Call& c) { (void)c;   const Value SOFT11_51420 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1];  Value p_51633 = c[0]; Value S44_51634 = c[1]; 
(void)({ const Value t100389 = p_51633; ({ const Value t100390[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t100391 = p_51633; ({ const Value t100392[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(5657), TX(5658), TX(5659)}; invoke(t100391, NM(335), SITE(66337), t100392, uint32_t(7)); }); }), TX(5660), Value(1.2)}; invoke(t100389, NM(488), SITE(66338), t100390, uint32_t(8)); }); });
(void)({ const Value t100393 = p_51633; ({ const Value t100394[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(4367)}; invoke(t100393, NM(488), SITE(66339), t100394, uint32_t(6)); }); });
{ double i_51635 = 0.0;
for (; (i_51635 < 16.0); (i_51635 = (i_51635 + 1.0))) {
(void)({ const Value t100396 = p_51633; ({ const Value t100397[] = {Value((66.0 + (i_51635 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(5660)}; invoke(t100396, NM(488), SITE(66340), t100397, uint32_t(6)); }); });
} }
(void)({ const Value t100398 = p_51633; ({ const Value t100399[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t100400 = p_51633; ({ const Value t100401[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(5661), TX(5662), TX(5663)}; invoke(t100400, NM(335), SITE(66341), t100401, uint32_t(7)); }); }), TX(5664), Value(1.4)}; invoke(t100398, NM(509), SITE(66342), t100399, uint32_t(5)); }); });
(void)({ const Value t100402 = p_51633; ({ const Value t100403[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(5665)}; invoke(t100402, NM(349), SITE(66343), t100403, uint32_t(4)); }); });
(void)({ const Value t100404 = p_51633; ({ const Value t100405[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(5666), TX(5667)}; invoke(t100404, NM(930), SITE(66344), t100405, uint32_t(5)); }); });
(void)({ const Value t100406 = p_51633; ({ const Value t100407[] = {S44_51634, Value(68.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5668), TX(5668), TX(5669)}), TX(5670)})}; invoke(t100406, NM(2748), SITE(66345), t100407, uint32_t(3)); }); });
(void)({ const Value t100408 = p_51633; ({ const Value t100409[] = {S44_51634, get(S44_51634, NM(24), SITE(66346)), get(S44_51634, NM(130), SITE(66347)), Value(69.0), Value(2.6), TX(5670)}; invoke(t100408, NM(1121), SITE(66348), t100409, uint32_t(6)); }); });
(void)({ const Value t100410 = p_51633; ({ const Value t100411[] = {S44_51634, Value(49.0), Value(14.0), TX(5668), made(SHAPE(1298), {SOFT11_51420, TX(5670)})}; invoke(t100410, NM(2749), SITE(66349), t100411, uint32_t(5)); }); });
(void)({ const Value t100412 = p_51633; ({ const Value t100413[] = {add(TX(5628), get(S44_51634, NM(2750), SITE(66350))), Value((-34.0)), Value((-36.0)), Value(7.6), TX(5671)}; invoke(t100412, NM(440), SITE(66351), t100413, uint32_t(5)); }); });
(void)({ const Value t100414 = p_51633; ({ const Value t100415[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t100416 = p_51633; ({ const Value t100417[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(5661), TX(5672)}; invoke(t100416, NM(335), SITE(66352), t100417, uint32_t(6)); }); }), TX(5664), Value(1.2)}; invoke(t100414, NM(488), SITE(66353), t100415, uint32_t(8)); }); });
(void)({ const Value t100418 = p_51633; ({ const Value t100419[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(5666), TX(5664)}; invoke(t100418, NM(488), SITE(66354), t100419, uint32_t(7)); }); });
{ double i_51636 = 0.0;
for (; (i_51636 <= 4.0); (i_51636 = (i_51636 + 1.0))) {
(void)({ const Value t100421 = p_51633; ({ const Value t100422[] = {((i_51636 == 4.0) ? TX(5670) : TX(5668)), Value(1.4), Value(80.0), Value(((-64.0) + (i_51636 * 19.0))), Value(87.0), Value(((-64.0) + (i_51636 * 19.0)))}; invoke(t100421, NM(49), SITE(66355), t100422, uint32_t(6)); }); });
} }
(void)({ const Value t100423 = p_51633; ({ const Value t100424[] = {TX(5633), Value(87.0), Value(22.0), Value(7.0), TX(5673), made(SHAPE(1311), {Value(5.6), Value(28.0)})}; invoke(t100423, NM(440), SITE(66356), t100424, uint32_t(6)); }); });
(void)({ const Value t100425 = p_51633; ({ const Value t100426[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(5666), TX(5664)}; invoke(t100425, NM(488), SITE(66357), t100426, uint32_t(7)); }); });
(void)({ const Value t100427 = p_51633; ({ const Value t100428[] = {TX(5610), Value(114.0), Value((-21.0)), Value(7.0), TX(5673), made(SHAPE(1311), {Value(5.6), Value(24.0)})}; invoke(t100427, NM(440), SITE(66358), t100428, uint32_t(6)); }); });
{ double i_51637 = 0.0;
for (; (i_51637 < 3.0); (i_51637 = (i_51637 + 1.0))) {
{
Value a2_51638 = ({ const Value t100430[] = {Value(((-38.0) + (i_51637 * 38.0)))}; call(clk2_51402, undefined, t100430, uint32_t(1)); });
(void)({ const Value t100431 = p_51633; ({ const Value t100432[] = {TX(5668), Value(1.4), Value((114.0 + (std::cos(num(a2_51638)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_51638)) * 26.0))), Value((114.0 + (std::cos(num(a2_51638)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_51638)) * 20.0)))}; invoke(t100431, NM(49), SITE(66359), t100432, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 3180
Value w7301(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52414 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value N8_52419 = c.fn->held_()[3]; const Value H7_52420 = c.fn->held_()[4];  Value f3_52421 = c[0]; Value i_52422 = c[1]; 
const Value t102428 = listOf(element(get(self, NM(1262), SITE(67516)), i_52422)); Value x_52423 = element(t102428, 0.0); Value y_52424 = element(t102428, 1.0); double r4_52425 = (less(i_52422, Value(3.0), 1) ? 13.4 : (truthy(i_52422) ? 9.2 : 12.6));
(void)({ const Value t102429 = p_52414; ({ const Value t102430[] = {x_52423, y_52424, ({ const Value t102431[] = {Value(((-52.0) + (104.0 * num(({ const Value t102432[] = {f3_52421, Value((-0.03)), Value(1.05)}; call(clamp67_51404, undefined, t102432, uint32_t(3)); })))))}; call(clk2_51402, undefined, t102431, uint32_t(1)); }), TX(5566), Value(r4_52425), Value(1.9), N8_52419, Value(3.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102429, NM(1520), SITE(67517), t102430, uint32_t(9)); }); });
(void)({ const Value t102433 = p_52414; ({ const Value t102434[] = {x_52423, y_52424, Value(2.6), H7_52420}; invoke(t102433, NM(349), SITE(67518), t102434, uint32_t(4)); }); });
return undefined;
}
// back 3252
Value w7308(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4];  Value p_52463 = c[0]; Value S44_52464 = c[1]; Value D11_52465 = c[2]; 
Value W9_52466 = TX(6047); Value st6_52467 = made(SHAPE(1271), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t102508 = p_52463; ({ const Value t102509[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t102510 = p_52463; ({ const Value t102511[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5837), TX(5988), TX(5985)}; invoke(t102510, NM(335), SITE(67562), t102511, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102508, NM(509), SITE(67563), t102509, uint32_t(5)); }); });
(void)({ const Value t102512 = p_52463; ({ const Value t102513[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5699), TX(5517), Value(1.2)}; invoke(t102512, NM(509), SITE(67564), t102513, uint32_t(5)); }); });
for (Walk t102514(listed({Value((-1.0)), Value(1.0)})); t102514.next();) { Value s2_52468 = t102514.now();
{
double X_52469 = (num(s2_52468) * 147.0);
(void)({ const Value t102515 = p_52463; ({ const Value t102516[] = {Value((X_52469 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t102517 = p_52463; ({ const Value t102518[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(6021), TX(6048), TX(6049)}; invoke(t102517, NM(335), SITE(67565), t102518, uint32_t(7)); }); }), TX(1916), Value(1.0)}; invoke(t102515, NM(488), SITE(67566), t102516, uint32_t(8)); }); });
(void)({ const Value t102519 = p_52463; ({ const Value t102520[] = {Value(X_52469), Value((-32.0)), Value(18.6), TX(5527)}; invoke(t102519, NM(349), SITE(67567), t102520, uint32_t(4)); }); });
(void)({ const Value t102521 = p_52463; ({ const Value t102522[] = {Value(X_52469), Value((-32.0)), Value(17.6), Value(1.4), TX(6050)}; invoke(t102521, NM(48), SITE(67568), t102522, uint32_t(5)); }); });
{ double k_52470 = (-2.0);
for (; (k_52470 <= 2.0); (k_52470 = (k_52470 + 1.0))) {
{
double h4_52471 = std::sqrt((256.0 - (({ double t102524 = k_52470; (t102524 * k_52470); }) * 36.0)));
(void)({ const Value t102525 = p_52463; ({ const Value t102526[] = {TX(6024), Value(2.0), Value((X_52469 - (h4_52471 * 0.96))), Value((((-32.0) + (k_52470 * 6.0)) - 3.0)), Value((X_52469 + (h4_52471 * 0.96))), Value((((-32.0) + (k_52470 * 6.0)) + 3.0))}; invoke(t102525, NM(49), SITE(67569), t102526, uint32_t(6)); }); });
}
} }
(void)({ const Value t102527 = p_52463; ({ const Value t102528[] = {Value(X_52469), Value(36.0), Value(20.0), TX(5597)}; invoke(t102527, NM(349), SITE(67570), t102528, uint32_t(4)); }); });
(void)({ const Value t102529 = p_52463; ({ const Value t102530[] = {Value(X_52469), Value(36.0), Value(19.4), Value(1.0), TX(6051)}; invoke(t102529, NM(48), SITE(67571), t102530, uint32_t(5)); }); });
(void)({ const Value t102531 = p_52463; ({ const Value t102532[] = {Value((X_52469 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t102533 = p_52463; ({ const Value t102534[] = {Value((X_52469 - 5.0)), Value(0.0), Value((X_52469 + 5.0)), Value(0.0), TX(6052), TX(6053)}; invoke(t102533, NM(335), SITE(67572), t102534, uint32_t(6)); }); })}; invoke(t102531, NM(488), SITE(67573), t102532, uint32_t(6)); }); });
(void)({ const Value t102535 = p_52463; ({ const Value t102536[] = {TX(6054), Value(1.8), Value(X_52469), Value(20.0), Value(X_52469), Value(28.0)}; invoke(t102535, NM(49), SITE(67574), t102536, uint32_t(6)); }); });
(void)({ const Value t102537 = p_52463; ({ const Value t102538[] = {(less(s2_52468, Value(0.0), 0) ? TX(6055) : TX(6056)), Value(X_52469), Value(66.0), Value(6.0), TX(6057), made(SHAPE(1301), {Value(34.0)})}; invoke(t102537, NM(440), SITE(67575), t102538, uint32_t(6)); }); });
}
}
(void)({ const Value t102539[] = {p_52463, Value((-54.0)), Value(12.0), Value(52.0), f7161(D11_52465, TOP17_51424, bodyOf3_51414), made(SHAPE(1325), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st6_52467, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_51432, undefined, t102539, uint32_t(6)); });
(void)({ const Value t102540 = p_52463; ({ const Value t102541[] = {get(U2_51413, NM(126), SITE(67576)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(6058)}; invoke(t102540, NM(440), SITE(67577), t102541, uint32_t(5)); }); });
(void)({ const Value t102542 = p_52463; ({ const Value t102543[] = {S44_52464, get(S44_52464, NM(24), SITE(67578)), get(S44_52464, NM(130), SITE(67579)), Value(47.6), Value(4.6), TX(6059)}; invoke(t102542, NM(1121), SITE(67580), t102543, uint32_t(6)); }); });
(void)({ const Value t102544 = p_52463; ({ const Value t102545[] = {S44_52464, Value(52.0), made(SHAPE(1297), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_52466, W9_52466, W9_52466}), TX(6060)})}; invoke(t102544, NM(2748), SITE(67581), t102545, uint32_t(3)); }); });
(void)({ const Value t102546 = p_52463; ({ const Value t102547[] = {S44_52464, Value(34.6), Value(11.0), W9_52466, made(SHAPE(1298), {st6_52467, TX(6061)})}; invoke(t102546, NM(2749), SITE(67582), t102547, uint32_t(5)); }); });
(void)({ const Value t102548 = p_52463; ({ const Value t102549[] = {add(add(TX(5534), get(S44_52464, NM(2750), SITE(67583))), TX(2829)), Value(54.0), Value((-8.0)), Value(6.0), TX(6058), made(SHAPE(1301), {Value(44.0)})}; invoke(t102548, NM(440), SITE(67584), t102549, uint32_t(6)); }); });
(void)({ const Value t102550 = get(self, NM(1262), SITE(67585)); ({ const Value t102551[] = {Value(function(w7309, "", 2, {clk2_51402, p_52463, W9_52466}, 2))}; invoke(t102550, NM(21), SITE(67586), t102551, uint32_t(1)); }); });
(void)({ const Value t102552 = p_52463; ({ const Value t102553[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5597), TX(5701), Value(0.8)}; invoke(t102552, NM(488), SITE(67587), t102553, uint32_t(8)); }); });
return undefined;
}
// function 3397
Value w7323(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52555 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value N8_52560 = c.fn->held_()[3]; const Value hub2_52561 = c.fn->held_()[4];  Value f3_52562 = c[0]; Value i_52563 = c[1]; 
const Value t102756 = listOf(element(get(self, NM(1262), SITE(67708)), i_52563)); Value X_52564 = element(t102756, 0.0); Value y_52565 = element(t102756, 1.0);
(void)({ const Value t102757 = p_52555; ({ const Value t102758[] = {X_52564, add(y_52565, Value(5.0)), ({ const Value t102759[] = {Value(((-52.0) + (104.0 * num(({ const Value t102760[] = {f3_52562, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t102760, uint32_t(3)); })))))}; call(clk2_51402, undefined, t102759, uint32_t(1)); }), TX(5566), Value(20.0), Value(2.4), N8_52560, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102757, NM(1520), SITE(67709), t102758, uint32_t(9)); }); });
(void)({ const Value t102761 = p_52555; ({ const Value t102762[] = {X_52564, add(y_52565, Value(5.0)), Value(4.0), hub2_52561}; invoke(t102761, NM(349), SITE(67710), t102762, uint32_t(4)); }); });
return undefined;
}
// max 3686
Value w7347(const Call& c) { (void)c;      
return Value(20000.0);
}
// ticks 4837
Value w7410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_53119 = c[0]; Value r4_53120 = c[1]; Value t103845 = c[2]; if (t103845.undef()) t103845 = Value(object()); const Value t103846 = t103845; needObject(t103846); Value t103847 = get(t103846, NM(2756), SITE(68398)); if (t103847.undef()) t103847 = Value(10.0); Value div_53121 = t103847; Value t103848 = get(t103846, NM(58), SITE(68399)); if (t103848.undef()) t103848 = Value(5.0); Value mid6_53122 = t103848; Value t103849 = get(t103846, NM(207), SITE(68400)); if (t103849.undef()) t103849 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L5_53123 = t103849; Value t103850 = get(t103846, NM(1013), SITE(68401)); if (t103850.undef()) t103850 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W9_53124 = t103850; Value t103851 = get(t103846, NM(186), SITE(68402)); if (t103851.undef()) t103851 = listed({TX(200), TX(200), TX(6158)}); Value c2_53125 = t103851; Value red_53126 = get(t103846, NM(24), SITE(68403)); Value dots3_53127 = get(t103846, NM(1056), SITE(68404)); Value t103852 = get(t103846, NM(123), SITE(68405)); if (t103852.undef()) t103852 = Value(0.0); Value from4_53128 = t103852; 
if (truthy(({ const Value t103853 = self; ({ const Value t103854[] = {get(S44_53119, NM(7), SITE(68406)), get(S44_53119, NM(8), SITE(68407))}; invoke(t103853, NM(1144), SITE(68408), t103854, uint32_t(2)); }); }))) {
return undefined;
}
Value x_53129 = get(self, NM(7), SITE(68409)); double st6_53130 = (num(get(S44_53119, NM(2770), SITE(68410))) / num(div_53121));
{ double i_53131 = 0.0;
for (; ({ double t103856 = (i_53131 * st6_53130); less(Value(t103856), add(get(S44_53119, NM(130), SITE(68411)), Value(1.0)), 2); }); (i_53131 = (i_53131 + 1.0))) {
{
double v_53132 = (i_53131 * st6_53130); double b_53133 = ((Jmod(i_53131, num(div_53121)) == 0.0) ? 0.0 : ((Jmod(i_53131, num(mid6_53122)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L5_53123, b_53133)) || less(Value(v_53132), from4_53128, 0))) {
continue;
}
Value a2_53134 = ({ const Value t103857 = self; ({ const Value t103858[] = {S44_53119, Value(v_53132)}; invoke(t103857, NM(1510), SITE(68412), t103858, uint32_t(2)); }); }); double C1_53135 = std::cos(num(a2_53134)); double S110_53136 = std::sin(num(a2_53134)); Value col_53137 = (truthy(({ const Value t103859 = red_53126; !truthy(t103859) ? t103859 : Value((v_53132 >= (num(get(S44_53119, NM(24), SITE(68413))) - 1.0))); })) ? red_53126 : element(c2_53125, b_53133));
if (truthy(({ const Value t103860 = dots3_53127; !truthy(t103860) ? t103860 : Value(b_53133); }))) {
(void)({ const Value t103861 = self; ({ const Value t103862[] = {({ Value t103863 = get(S44_53119, NM(7), SITE(68414)); add(t103863, Value((C1_53135 * num(r4_53120)))); }), ({ Value t103864 = get(S44_53119, NM(8), SITE(68415)); add(t103864, Value((S110_53136 * num(r4_53120)))); }), element(W9_53124, b_53133), col_53137}; invoke(t103861, NM(349), SITE(68416), t103862, uint32_t(4)); }); });
} else {
{
(void)({ const Value t103865 = col_53137; set(x_53129, NM(289), t103865, SITE(68417)); t103865; });
(void)({ const Value t103866 = element(W9_53124, b_53133); set(x_53129, NM(290), t103866, SITE(68418)); t103866; });
(void)({ const Value t103867 = x_53129; invoke(t103867, NM(119), SITE(68419), nullptr, uint32_t(0)); });
(void)({ const Value t103868 = x_53129; ({ const Value t103869[] = {({ Value t103870 = get(S44_53119, NM(7), SITE(68420)); add(t103870, Value((C1_53135 * (num(r4_53120) - num(element(L5_53123, b_53133)))))); }), ({ Value t103871 = get(S44_53119, NM(8), SITE(68421)); add(t103871, Value((S110_53136 * (num(r4_53120) - num(element(L5_53123, b_53133)))))); })}; invoke(t103868, NM(326), SITE(68422), t103869, uint32_t(2)); }); });
(void)({ const Value t103872 = x_53129; ({ const Value t103873[] = {({ Value t103874 = get(S44_53119, NM(7), SITE(68423)); add(t103874, Value((C1_53135 * num(r4_53120)))); }), ({ Value t103875 = get(S44_53119, NM(8), SITE(68424)); add(t103875, Value((S110_53136 * num(r4_53120)))); })}; invoke(t103872, NM(276), SITE(68425), t103873, uint32_t(2)); }); });
(void)({ const Value t103876 = x_53129; invoke(t103876, NM(291), SITE(68426), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// small 4888
Value w7416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53176 = c[0]; Value py2_53177 = c[1]; Value r4_53178 = c[2]; Value a0_53179 = c[3]; Value a1_53180 = c[4]; Value t103947 = c[5]; if (t103947.undef()) t103947 = Value(object()); Value o_53181 = t103947; 
Value n3_53182 = ({ const Value t103948 = get(o_53181, NM(126), SITE(68482)); truthy(t103948) ? t103948 : Value(4.0); });
(void)({ const Value t103949 = self; ({ const Value t103950[] = {px3_53176, py2_53177, r4_53178, ({ const Value t103951 = get(o_53181, NM(68), SITE(68483)); truthy(t103951) ? t103951 : TX(5518); })}; invoke(t103949, NM(349), SITE(68484), t103950, uint32_t(4)); }); });
(void)({ const Value t103952 = self; ({ Arr* t103953 = array(4); t103953->push(px3_53176); t103953->push(py2_53177); t103953->push(Value((num(r4_53178) - num(({ const Value t103954 = get(o_53181, NM(2751), SITE(68485)); truthy(t103954) ? t103954 : Value(1.6); }))))); spread(t103953, ({ const Value t103955 = get(o_53181, NM(169), SITE(68486)); truthy(t103955) ? t103955 : listed({TX(5539), TX(5527)}); })); const Value t103953r = invoke(t103952, NM(930), SITE(68487), t103953->a, uint32_t(t103953->n)); keep(t103953); t103953r; }); });
{ double i_53183 = 0.0;
for (; less(Value(i_53183), n3_53182, 2); (i_53183 = (i_53183 + 1.0))) {
{
Value a2_53184 = ({ const Value t103957[] = {({ const Value t103958[] = {a0_53179, a1_53180, Value((i_53183 / num(n3_53182)))}; call(G.mix_138, undefined, t103958, uint32_t(3)); })}; call(G.clk_137, undefined, t103957, uint32_t(1)); }); double c2_53185 = std::cos(num(a2_53184)); double s2_53186 = std::sin(num(a2_53184)); double R6_53187 = ({ double t103960 = (num(r4_53178) - num(({ const Value t103959 = get(o_53181, NM(2751), SITE(68488)); truthy(t103959) ? t103959 : Value(1.6); }))); (t103960 - (num(r4_53178) * 0.07)); });
(void)({ const Value t103961 = self; ({ const Value t103962[] = {(truthy(({ const Value t103966 = get(o_53181, NM(585), SITE(68491)); !truthy(t103966) ? t103966 : Value(({ double t103965 = i_53183; (t103965 >= (num(n3_53182) - num(({ const Value t103964 = get(o_53181, NM(2771), SITE(68492)); !t103964.none() ? t103964 : Value(1.0); })))); })); })) ? get(o_53181, NM(585), SITE(68489)) : ({ const Value t103963 = get(o_53181, NM(190), SITE(68490)); truthy(t103963) ? t103963 : TX(6161); })), Value((truthy(Jmod(i_53183, 2.0)) ? (num(r4_53178) * 0.035) : (num(r4_53178) * 0.06))), add(px3_53176, Value((c2_53185 * R6_53187))), add(py2_53177, Value((s2_53186 * R6_53187))), add(px3_53176, Value(((c2_53185 * R6_53187) * 0.8))), add(py2_53177, Value(((s2_53186 * R6_53187) * 0.8)))}; invoke(t103961, NM(49), SITE(68493), t103962, uint32_t(6)); }); });
}
} }
if (truthy(get(o_53181, NM(91), SITE(68494)))) {
(void)({ const Value t103967 = self; ({ const Value t103968[] = {get(o_53181, NM(91), SITE(68495)), px3_53176, add(py2_53177, Value((num(r4_53178) * num(({ const Value t103969 = get(o_53181, NM(318), SITE(68496)); truthy(t103969) ? t103969 : Value(0.52); }))))), ({ const Value t103970 = get(o_53181, NM(2752), SITE(68497)); truthy(t103970) ? t103970 : Value((num(r4_53178) * 0.34)); }), ({ const Value t103972 = ({ const Value t103971 = get(o_53181, NM(1643), SITE(68498)); truthy(t103971) ? t103971 : get(o_53181, NM(190), SITE(68499)); }); truthy(t103972) ? t103972 : TX(5523); }), (truthy(({ Value t103973 = G.SIGN_146; element(t103973, get(o_53181, NM(91), SITE(68500))); })) ? made(SHAPE(186), {Value(6.6)}) : made(SHAPE(1311), {Value(0.1), Value((num(r4_53178) * 1.2))}))}; invoke(t103967, NM(440), SITE(68501), t103968, uint32_t(6)); }); });
}
return undefined;
}
// back 5136
Value w7460(const Call& c) { Globals& G = *now_; (void)c;     Value p_53344 = c[0]; Value S44_53345 = c[1]; 
(void)({ const Value t104317 = p_53344; ({ const Value t104318[] = {Value(0.0), Value(0.0), Value(100.0), TX(6201)}; invoke(t104317, NM(349), SITE(68717), t104318, uint32_t(4)); }); });
(void)({ const Value t104319 = p_53344; ({ const Value t104320[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t104321 = p_53344; ({ const Value t104322[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5544), TX(5645), TX(5957)}; invoke(t104321, NM(335), SITE(68718), t104322, uint32_t(7)); }); })}; invoke(t104319, NM(349), SITE(68719), t104320, uint32_t(4)); }); });
{ double i_53346 = 0.0;
for (; (i_53346 < 4.0); (i_53346 = (i_53346 + 1.0))) {
(void)({ const Value t104324 = p_53344; ({ const Value t104325[] = {Value(0.0), Value((i_53346 * 0.4)), Value((96.0 - (i_53346 * 2.7))), Value(1.0), glue({TX(400), Value((0.04 + (i_53346 * 0.02))), TX(22)})}; invoke(t104324, NM(48), SITE(68720), t104325, uint32_t(5)); }); });
} }
(void)({ const Value t104326 = p_53344; ({ const Value t104327[] = {Value(0.0), Value(1.0), Value(87.5), TX(5527)}; invoke(t104326, NM(349), SITE(68721), t104327, uint32_t(4)); }); });
(void)({ const Value t104328 = p_53344; ({ const Value t104329[] = {Value(0.0), Value(1.0), Value(85.5), TX(6202), TX(6203)}; invoke(t104328, NM(930), SITE(68722), t104329, uint32_t(5)); }); });
(void)({ const Value t104330 = p_53344; ({ const Value t104331[] = {S44_53345, get(S44_53345, NM(24), SITE(68723)), get(S44_53345, NM(130), SITE(68724)), Value(81.5), Value(8.0), TX(6204)}; invoke(t104330, NM(1121), SITE(68725), t104331, uint32_t(6)); }); });
(void)({ const Value t104332 = p_53344; ({ const Value t104333[] = {S44_53345, Value(84.0), made(SHAPE(1300), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(6205), TX(6205), TX(6206)})})}; invoke(t104332, NM(2748), SITE(68726), t104333, uint32_t(3)); }); });
(void)({ const Value t104334 = p_53344; ({ const Value t104335[] = {S44_53345, Value(61.0), Value(12.5), TX(6205), made(SHAPE(1298), {({ Obj* t104336 = object(2); copyInto(t104336, G.WIDE_168); t104336->put(NM(174), Value(0.17)); Value{t104336}; }), TX(6207)})}; invoke(t104334, NM(2749), SITE(68727), t104335, uint32_t(5)); }); });
(void)({ const Value t104337 = p_53344; ({ const Value t104338[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(6205), ({ const Value t104339[] = {Value(188.0)}; call(G.clk_137, undefined, t104339, uint32_t(1)); }), ({ const Value t104340[] = {Value(442.0)}; call(G.clk_137, undefined, t104340, uint32_t(1)); })}; invoke(t104337, NM(48), SITE(68728), t104338, uint32_t(7)); }); });
(void)({ const Value t104341 = p_53344; ({ const Value t104342[] = {TX(5532), Value(26.0), Value((-13.0)), Value(8.0), TX(6205), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t104341, NM(440), SITE(68729), t104342, uint32_t(6)); }); });
(void)({ const Value t104343 = p_53344; ({ const Value t104344[] = {add(TX(5534), get(S44_53345, NM(2750), SITE(68730))), Value(26.0), Value((-3.0)), Value(7.0), TX(6205), made(SHAPE(1345), {TX(5979), Value(700.0), Value(26.0)})}; invoke(t104343, NM(440), SITE(68731), t104344, uint32_t(6)); }); });
if (!truthy(get(p_53344, NM(2349), SITE(68732)))) {
(void)({ const Value t104345 = p_53344; ({ const Value t104346[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(6208), TX(6205), Value(1.6)}; invoke(t104345, NM(509), SITE(68733), t104346, uint32_t(5)); }); });
}
(void)({ const Value t104347 = p_53344; ({ const Value t104348[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(6205), TX(6209)}; invoke(t104347, NM(154), SITE(68734), t104348, uint32_t(7)); }); });
return undefined;
}
// pos 6726
Value w7605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_54050 = c[0]; Value r4_54051 = c[1]; 
return listed({({ const Value t106701 = self; ({ const Value t106702[] = {({ const Value t106703[] = {Value((num(r4_54051) / num(get(S44_54050, NM(130), SITE(70243)))))}; call(G.clamp2_136, undefined, t106703, uint32_t(1)); })}; invoke(t106701, NM(481), SITE(70244), t106702, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// v 7507
Value w7685(const Call& c) { Globals& G = *now_; (void)c;     Value t_54477 = c[0]; 
return Value(({ double t107773 = std::fabs(num(({ const Value t107772 = get(t_54477, NM(1992), SITE(71324)); truthy(t107772) ? t107772 : Value(0.0); }))); (t107773 * num(get(G.U_21, NM(152), SITE(71325)))); }));
}
// lone 8388
Value w7790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54966 = c[0]; Value c2_54967 = c[1]; Value ink2_54968 = c[2]; 
const Value t108739 = c2_54967; needObject(t108739); Value r4_54969 = get(t108739, NM(61), SITE(72207)); Value k_54970 = get(t108739, NM(152), SITE(72208)); const Value t108740 = listOf(get(c2_54967, NM(103), SITE(72209))); Value lo_54971 = element(t108740, 0.0); Value hi_54972 = element(t108740, 1.0); Value kc_54973 = get(p_54966, NM(2789), SITE(72210)); Value X_54974 = ({ Value t108741 = get(c2_54967, NM(7), SITE(72211)); add(t108741, element(get(c2_54967, NM(442), SITE(72212)), 0.0)); }); Value Y_54975 = ({ Value t108742 = get(c2_54967, NM(485), SITE(72213)); add(t108742, element(get(c2_54967, NM(442), SITE(72214)), 1.0)); }); double least_54976 = (G.LEAST2_197 / num(kc_54973)); double h4_54977 = Jmax((num(r4_54969) * num(({ const Value t108743 = get(c2_54967, NM(2800), SITE(72215)); truthy(t108743) ? t108743 : Value(0.24); }))), least_54976); Value I2_54978 = get(c2_54967, NM(1302), SITE(72216));
(void)({ const Value t108744 = k_54970; set(self, NM(81), t108744, SITE(72217)); t108744; });
if ((h4_54977 > (num(r4_54969) * 0.42))) {
return undefined;
}
Value lab2_54979 = get(c2_54967, NM(2806), SITE(72218));
if (!truthy(lab2_54979)) {
(void)(lab2_54979 = (equal(k_54970, TX(5413)) ? listed({listed({lo_54971, TX(4348)}), listed({Value((num(add(lo_54971, hi_54972)) / 2.0)), TX(2919)}), listed({hi_54972, TX(5502)})}) : (equal(k_54970, TX(6791)) ? listed({listed({Value(8.0), TX(5504)}), listed({Value(12.0), TX(6772)}), listed({Value(16.0), TX(5506)})}) : (equal(k_54970, TX(5228)) ? ({ const Value t108746 = ({ Arr* t108745 = array(5); t108745->push(listed({Value(std::ceil(num(lo_54971))), Value(toStr(Value(std::fabs(std::ceil(num(lo_54971))))))})); t108745->push(listed({Value(0.0), TX(10)})); t108745->push(listed({Value(1.0), TX(4905)})); spread(t108745, (less(hi_54972, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5972)})}) : Value(array()))); spread(t108745, (less(hi_54972, Value(3.0), 3) ? listed({listed({Value(3.0), TX(6773)})}) : Value(array()))); Value{t108745}; }); ({ const Value t108747[] = {Value(function(w7791, "", 3, {}, 2))}; invoke(t108746, NM(70), SITE(72219), t108747, uint32_t(1)); }); }) : listed({listed({lo_54971, Value(toStr(lo_54971))}), listed({hi_54972, Value(toStr(hi_54972))})})))));
}
if (((equal(k_54970, TX(5413)) && !truthy(get(c2_54967, NM(2806), SITE(72220)))) && less(({ const Value t108748 = G.U_21; ({ const Value t108749[] = {TX(5297), Value(100.0)}; invoke(t108748, NM(267), SITE(72221), t108749, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_54979 = listed({listed({lo_54971, TX(5896)}), listed({Value((num(add(lo_54971, hi_54972)) / 2.0)), TX(6792)}), listed({hi_54972, TX(6793)})}));
}
if ((equal(k_54970, TX(5415)) && equal(({ const Value t108750 = G.U_21; ({ const Value t108751[] = {TX(5388)}; invoke(t108750, NM(91), SITE(72222), t108751, uint32_t(1)); }); }), TX(6794)))) {
(void)(lab2_54979 = ({ const Value t108752 = lab2_54979; ({ const Value t108753[] = {Value(function(w7793, "", 1, {}, 2))}; invoke(t108752, NM(16), SITE(72223), t108753, uint32_t(1)); }); }));
}
Value put7_54980 = Value(array());
for (Walk t108754(lab2_54979); t108754.next();) { const Value t108755 = listOf(t108754.now()); Value v_54987 = element(t108755, 0.0); Value s2_54988 = element(t108755, 1.0);
{
Value a2_54989 = ({ const Value t108756 = self; ({ const Value t108757[] = {c2_54967, v_54987}; invoke(t108756, NM(2664), SITE(72224), t108757, uint32_t(2)); }); }); double C7_54990 = std::cos(num(a2_54989)); double q2_54991 = std::sin(num(a2_54989)); double wd_54992 = ((num(lengthOf(s2_54988, SITE(72225))) * 0.72) * h4_54977); double R6_54993 = (({ Value t108758 = get(c2_54967, NM(2805), SITE(72226)); (num(t108758) - (num(r4_54969) * 0.2)); }) - (((std::fabs(C7_54990) * wd_54992) + (std::fabs(q2_54991) * h4_54977)) / 2.0)); Value e_54994 = listed({s2_54988, add(X_54974, Value((C7_54990 * R6_54993))), add(Y_54975, Value((q2_54991 * R6_54993))), Value(wd_54992)});
if (truthy(({ const Value t108759 = put7_54980; ({ const Value t108760[] = {Value(function(w7794, "", 1, {e_54994, Value(wd_54992), Value(h4_54977)}, 2))}; invoke(t108759, NM(529), SITE(72227), t108760, uint32_t(1)); }); }))) {
(void)({ const Value t108761 = put7_54980; ({ const Value t108762[] = {e_54994}; invoke(t108761, NM(2), SITE(72228), t108762, uint32_t(1)); }); });
}
}
}
for (Walk t108763(put7_54980); t108763.next();) { const Value t108764 = listOf(t108763.now()); Value s2_54996 = element(t108764, 0.0); Value a2_54997 = element(t108764, 1.0); Value b_54998 = element(t108764, 2.0);
(void)({ const Value t108765 = self; ({ const Value t108766[] = {p_54966, s2_54996, a2_54997, b_54998, Value(h4_54977), I2_54978, ({ Obj* t108767 = object(2); copyInto(t108767, get(c2_54967, NM(268), SITE(72229))); t108767->put(NM(2725), Value(0.0)); Value{t108767}; })}; invoke(t108765, NM(1901), SITE(72230), t108766, uint32_t(7)); }); });
}
bool top3_54981 = (std::fabs(({ Value t108768 = element(get(c2_54967, NM(60), SITE(72231)), 1.0); (num(t108768) - num(element(get(c2_54967, NM(60), SITE(72232)), 0.0))); })) > 200.0);
if (truthy(({ const Value t108770 = ({ const Value t108769 = get(c2_54967, NM(1630), SITE(72233)); !truthy(t108769) ? t108769 : Value(!equal(get(c2_54967, NM(1962), SITE(72234)), Value(0.0))); }); !truthy(t108770) ? t108770 : Value(!truthy(get(c2_54967, NM(488), SITE(72235)))); }))) {
{
double hi__54999 = ({ double t108772 = (num(r4_54969) * 0.42); Jmin(t108772, ({ double t108771 = (num(r4_54969) * 0.3); Jmax(t108771, (7.0 / num(kc_54973))); })); }); Value m3_55000 = ({ const Value t108773[] = {Value(((num(({ Value t108774 = element(get(c2_54967, NM(60), SITE(72236)), 0.0); add(t108774, element(get(c2_54967, NM(60), SITE(72237)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_190, undefined, t108773, uint32_t(1)); }); double d_55001 = (truthy(({ const Value t108776 = ({ const bool t108775 = top3_54981; t108775 ? Value(t108775) : element(get(c2_54967, NM(442), SITE(72238)), 0.0); }); truthy(t108776) ? t108776 : element(get(c2_54967, NM(442), SITE(72239)), 1.0); })) ? 0.5 : 0.52); Value iy_55002 = add(Y_54975, Value((num(({ const Value t108781 = ({ Value t108778; t108778 = ({ const Value t108779 = get(c2_54967, NM(1962), SITE(72240)); if (t108779.none()) goto L108777; element(t108779, 1.0); }); L108777: t108778; }); !t108781.none() ? t108781 : Value(((std::sin(num(m3_55000)) * d_55001) * (truthy(({ const Value t108780 = element(get(c2_54967, NM(442), SITE(72241)), 0.0); truthy(t108780) ? t108780 : element(get(c2_54967, NM(442), SITE(72242)), 1.0); })) ? 0.4 : 1.0))); })) * num(r4_54969))));
(void)({ const Value t108782 = p_54966; ({ const Value t108783[] = {get(c2_54967, NM(1630), SITE(72243)), add(X_54974, Value((num(({ const Value t108788 = ({ Value t108785; t108785 = ({ const Value t108786 = get(c2_54967, NM(1962), SITE(72244)); if (t108786.none()) goto L108784; element(t108786, 0.0); }); L108784: t108785; }); !t108788.none() ? t108788 : Value(((std::cos(num(m3_55000)) * d_55001) * (truthy(({ const Value t108787 = element(get(c2_54967, NM(442), SITE(72245)), 0.0); truthy(t108787) ? t108787 : element(get(c2_54967, NM(442), SITE(72246)), 1.0); })) ? 0.4 : 1.0))); })) * num(r4_54969)))), iy_55002, Value(hi__54999), ({ const Value t108789[] = {get(c2_54967, NM(190), SITE(72247)), get(c2_54967, NM(126), SITE(72248)), Value(0.85)}; call(ink2_54968, undefined, t108789, uint32_t(3)); })}; invoke(t108782, NM(1630), SITE(72249), t108783, uint32_t(5)); }); });
if (equal(k_54970, TX(6795))) {
(void)({ const Value t108790 = p_54966; ({ const Value t108791[] = {TX(304), add(X_54974, Value((num(r4_54969) * 0.34))), iy_55002, Value((hi__54999 * 0.8)), ({ const Value t108792[] = {get(c2_54967, NM(190), SITE(72250)), get(c2_54967, NM(126), SITE(72251)), Value(0.85)}; call(ink2_54968, undefined, t108792, uint32_t(3)); })}; invoke(t108790, NM(2791), SITE(72252), t108791, uint32_t(5)); }); });
}
}
} else {
if (truthy(({ const Value t108795 = ({ const Value t108794 = ({ const Value t108793 = get(c2_54967, NM(1630), SITE(72253)); !truthy(t108793) ? t108793 : Value(!equal(get(c2_54967, NM(1962), SITE(72254)), Value(0.0))); }); !truthy(t108794) ? t108794 : get(c2_54967, NM(488), SITE(72255)); }); !truthy(t108795) ? t108795 : Value(less(element(get(c2_54967, NM(488), SITE(72256)), 1.0), Value(3.0), 1)); }))) {
(void)({ const Value t108796 = p_54966; ({ const Value t108797[] = {get(c2_54967, NM(1630), SITE(72257)), X_54974, ({ Value t108798 = get(c2_54967, NM(485), SITE(72258)); add(t108798, Value((num(element(get(c2_54967, NM(488), SITE(72259)), 1.0)) * 0.27))); }), Value(({ double t108799 = (num(element(get(c2_54967, NM(488), SITE(72260)), 1.0)) * 0.3); Jmax(t108799, (7.0 / num(kc_54973))); })), ({ const Value t108800[] = {get(c2_54967, NM(190), SITE(72261)), get(c2_54967, NM(126), SITE(72262)), Value(0.85)}; call(ink2_54968, undefined, t108800, uint32_t(3)); })}; invoke(t108796, NM(1630), SITE(72263), t108797, uint32_t(5)); }); });
} else {
if (((equal(k_54970, TX(5228)) && !equal(get(c2_54967, NM(1962), SITE(72264)), Value(0.0))) && ({ double t108801 = ((num(r4_54969) * 0.3) * num(kc_54973)); (t108801 > G.LEAST2_197); }))) {
(void)({ const Value t108802 = p_54966; ({ const Value t108803[] = {TX(5505), X_54974, add(Y_54975, Value((num(r4_54969) * 0.56))), Value(Jmax((num(r4_54969) * 0.2), least_54976)), ({ const Value t108804[] = {get(c2_54967, NM(190), SITE(72265)), get(c2_54967, NM(126), SITE(72266)), Value(0.85)}; call(ink2_54968, undefined, t108804, uint32_t(3)); }), TX(11), Value(500.0), Value(0.85)}; invoke(t108802, NM(2791), SITE(72267), t108803, uint32_t(8)); }); });
}
}
}
return undefined;
}
// constructor 8587
Value w7808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t109069 = false; set(self, NM(220), Value(t109069), SITE(72561)); t109069; });
(void)({ const Value t109070 = Value(array()); set(self, NM(871), t109070, SITE(72562)); t109070; });
(void)({ const Value t109071 = construct(global(NM(653), SITE(72563)), nullptr, uint32_t(0)); set(self, NM(2251), t109071, SITE(72564)); t109071; });
(void)({ const double t109072 = 0.0; set(self, NM(126), Value(t109072), SITE(72565)); t109072; });
(void)({ const double t109073 = 0.0; set(self, NM(1294), Value(t109073), SITE(72566)); t109073; });
(void)({ const double t109074 = 0.0; set(self, NM(2334), Value(t109074), SITE(72567)); t109074; });
(void)({ const double t109075 = 0.0; set(self, NM(2808), Value(t109075), SITE(72568)); t109075; });
(void)({ const double t109076 = 0.0; set(self, NM(859), Value(t109076), SITE(72569)); t109076; });
(void)({ const Value t109077 = self; invoke(t109077, NM(478), SITE(72570), nullptr, uint32_t(0)); });
return self;
}
// function 9387
Value w7890(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55332 = c[0]; Value i_55333 = c[1]; 
Value way4_55334 = (less(({ const Value t109793[] = {q2_55332}; call(G.turnOf_282, undefined, t109793, uint32_t(1)); }), Value(0.0), 1) ? ({ const Value t109792 = ({ const Value t109791 = q2_55332; invoke(t109791, NM(74), SITE(73142), nullptr, uint32_t(0)); }); invoke(t109792, NM(59), SITE(73143), nullptr, uint32_t(0)); }) : q2_55332);
return (truthy(i_55333) ? ({ Arr* t109794 = array(2); t109794->push(G.GAP_281); spread(t109794, way4_55334); Value{t109794}; }) : way4_55334);
}
// blend2 9528
Value w7893(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55350 = c[0]; Value b_55351 = c[1]; Value t_55352 = c[2]; 
if ((equal(a2_55350, b_55351) || less(t_55352, Value(0.0), 2))) {
return a2_55350;
}
if (less(t_55352, Value(1.0), 3)) {
return b_55351;
}
Value o_55353 = made(SHAPE(1411), {(less(t_55352, Value(0.5), 0) ? get(a2_55350, NM(80), SITE(73150)) : get(b_55351, NM(80), SITE(73151))), get(a2_55350, NM(80), SITE(73152)), get(b_55351, NM(80), SITE(73153)), t_55352});
for (Walk t109808(G.FIELDS_293); t109808.next();) { Value k_55354 = t109808.now();
(void)({ const Value t109810 = ({ const Value t109809[] = {element(a2_55350, k_55354), element(b_55351, k_55354), t_55352}; call(G.mix3_265, undefined, t109809, uint32_t(3)); }); put(o_55353, k_55354, t109810); t109810; });
}
return o_55353;
}
// letter 10196
Value w7951(const Call& c) { (void)c;     Value s2_55786 = c[0]; 
return glue({TX(6834), s2_55786, TX(6835)});
}
// end 10734
Value w8014(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56052 = c[0]; Value w_56053 = c[1]; Value h4_56054 = c[2]; 
(void)({ const Value t111131 = P15_56052; ({ const Value t111132[] = {({ const Value t111133[] = {Value((-4.0)), Value((-4.0)), add(w_56053, Value(4.0)), add(h4_56054, Value(4.0))}; call(G.bx_400, undefined, t111133, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t111131, NM(116), SITE(74071), t111132, uint32_t(2)); }); });
Value d_56055 = ({ const Value t111134[] = {Value((num(w_56053) / 2.0)), Value((num(h4_56054) * 0.45)), Value(14.5), Value(17.5)}; call(G.ov_401, undefined, t111134, uint32_t(4)); });
(void)({ const Value t111135 = P15_56052; ({ const Value t111136[] = {d_56055, G.HOG_408}; invoke(t111135, NM(116), SITE(74072), t111136, uint32_t(2)); }); });
(void)({ const Value t111137 = P15_56052; ({ const Value t111138[] = {d_56055, Value(6.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t111137, NM(127), SITE(74073), t111138, uint32_t(4)); }); });
(void)({ const Value t111139 = P15_56052; ({ const Value t111140[] = {glue({TX(89), Value((num(w_56053) / 2.0)), TX(6912), Value((num(w_56053) / 2.0)), TX(6913)}), Value(1.6), TX(70), Value(0.4)}; invoke(t111139, NM(117), SITE(74074), t111140, uint32_t(4)); }); });
(void)({ const Value t111141 = P15_56052; ({ const Value t111142[] = {glue({TX(89), Value((num(w_56053) / 2.0)), TX(6914)}), Value(1.8), listed({Value(176.0), Value(108.0), Value(102.0)}), Value(1.0)}; invoke(t111141, NM(117), SITE(74075), t111142, uint32_t(4)); }); });
{ double e_56056 = 1.0;
for (; (e_56056 < 4.0); (e_56056 = (e_56056 + 1.0))) {
(void)({ const Value t111144 = P15_56052; ({ const Value t111145[] = {glue({TX(89), Value(((num(w_56053) * e_56056) / 4.0)), TX(6915), Value(((num(w_56053) * e_56056) / 4.0)), TX(1), add(h4_56054, Value(2.0))}), Value(1.6), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t111144, NM(117), SITE(74076), t111145, uint32_t(4)); }); });
} }
(void)({ const Value t111146 = P15_56052; ({ const Value t111147[] = {glue({TX(122), Value((num(h4_56054) * 0.5)), TX(69), w_56053, TX(1), Value((num(h4_56054) * 0.5))}), Value(1.6), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t111146, NM(117), SITE(74077), t111147, uint32_t(4)); }); });
(void)({ const Value t111148 = P15_56052; ({ const Value t111149[] = {({ const Value t111150[] = {Value((num(w_56053) / 2.0)), Value((num(h4_56054) / 2.0)), Value(((num(w_56053) / 2.0) - 1.6)), Value(((num(h4_56054) / 2.0) - 1.6))}; call(G.ov_401, undefined, t111150, uint32_t(4)); }), Value(3.4), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t111148, NM(117), SITE(74078), t111149, uint32_t(4)); }); });
return undefined;
}
// over 12066
Value w8144(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56478 = c[0]; 
(void)({ const Value t112217 = P15_56478; ({ const Value t112218[] = {({ const Value t112219[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx3_445, undefined, t112219, uint32_t(5)); }), TX(152)}; invoke(t112217, NM(116), SITE(74396), t112218, uint32_t(2)); }); });
(void)({ Arr* t112220 = array(5); t112220->push(P15_56478); t112220->push(Value(50.0)); t112220->push(Value(152.0)); t112220->push(Value(163.0)); spread(t112220, (equal(get(get(P15_56478, NM(171), SITE(74399)), NM(829), SITE(74400)), TX(731)) ? get(G.LTS_482, NM(2888), SITE(74397)) : get(G.LTS_482, NM(2889), SITE(74398)))); const Value t112220r = call(G.beam_479, undefined, t112220->a, uint32_t(t112220->n)); keep(t112220); t112220r; });
return undefined;
}
// back 13161
Value w8221(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56677 = c[0]; 
Value g_56678 = ({ const Value t113508[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t113508, uint32_t(7)); });
(void)({ const Value t113509[] = {P15_56677, g_56678, Value(130.0), Value(290.0), Value(3.0)}; call(G.one_488, undefined, t113509, uint32_t(5)); });
(void)({ const Value t113510[] = {P15_56677, g_56678, Value(function(w8222, "", 0, {P15_56677}, 2))}; call(G.inside3_452, undefined, t113510, uint32_t(3)); });
(void)({ const Value t113511 = P15_56677; ({ const Value t113512[] = {TX(60), ({ const Value t113513[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t113513, uint32_t(5)); })}; invoke(t113511, NM(133), SITE(74761), t113512, uint32_t(2)); }); });
(void)({ const Value t113514 = P15_56677; ({ const Value t113515[] = {TX(143), ({ const Value t113516[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx3_445, undefined, t113516, uint32_t(5)); })}; invoke(t113514, NM(133), SITE(74762), t113515, uint32_t(2)); }); });
(void)({ const Value t113517 = P15_56677; ({ const Value t113518[] = {TX(144), ({ const Value t113519[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx3_445, undefined, t113519, uint32_t(5)); })}; invoke(t113517, NM(133), SITE(74763), t113518, uint32_t(2)); }); });
(void)({ const Value t113520 = P15_56677; ({ const Value t113521[] = {TX(287), ({ const Value t113522[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx3_445, undefined, t113522, uint32_t(5)); })}; invoke(t113520, NM(133), SITE(74764), t113521, uint32_t(2)); }); });
(void)({ const Value t113523 = P15_56677; ({ const Value t113524[] = {TX(7059), Value(0.6), TX(123), Value(0.5)}; invoke(t113523, NM(117), SITE(74765), t113524, uint32_t(4)); }); });
(void)({ const Value t113525[] = {P15_56677, ({ const Value t113526[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t113526, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole_470, undefined, t113525, uint32_t(4)); });
return undefined;
}
// lid 13205
Value w8226(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56684 = c[0]; 
(void)({ const Value t113565 = P15_56684; ({ const Value t113566[] = {({ const Value t113567[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx3_445, undefined, t113567, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113565, NM(116), SITE(74776), t113566, uint32_t(3)); }); });
return undefined;
}
// ustape 14297
Value w8302(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56875 = c[0]; Value x_56876 = c[1]; Value y02_56877 = c[2]; Value y12_56878 = c[3]; 
{ double q2_56879 = 0.0;
for (; ({ double t114562 = q2_56879; (t114562 < (num(x_56876) - 14.0)); }); (void)(q2_56879 = (q2_56879 + 30.0))) {
{
(void)({ const Value t114563 = P15_56875; ({ const Value t114564[] = {({ const Value t114565[] = {Value(({ double t114566 = q2_56879; (t114566 + (truthy(q2_56879) ? 0.0 : 1.0)); })), y02_56877, Value((q2_56879 + 15.0)), add(y02_56877, Value(5.0))}; call(G.bx3_445, undefined, t114565, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t114563, NM(129), SITE(75076), t114564, uint32_t(2)); }); });
(void)({ const Value t114567 = P15_56875; ({ const Value t114568[] = {({ const Value t114569[] = {Value((q2_56879 + 15.0)), y02_56877, Value(Jmin((q2_56879 + 30.0), num(x_56876))), add(y02_56877, Value(5.0))}; call(G.bx3_445, undefined, t114569, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t114567, NM(129), SITE(75077), t114568, uint32_t(2)); }); });
}
} }
(void)({ const Value t114570 = P15_56875; ({ const Value t114571[] = {({ const Value t114572[] = {Value((num(x_56876) - 26.0)), Value((num(y12_56878) - 5.0)), x_56876, y12_56878}; call(G.bx3_445, undefined, t114572, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t114570, NM(129), SITE(75078), t114571, uint32_t(3)); }); });
(void)({ const Value t114573 = P15_56875; ({ const Value t114574[] = {({ const Value t114575[] = {Value((num(x_56876) - 5.0)), Value((num(y12_56878) - 28.0)), x_56876, Value((num(y12_56878) - 5.0))}; call(G.bx3_445, undefined, t114575, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t114573, NM(129), SITE(75079), t114574, uint32_t(3)); }); });
return undefined;
}
// face 15551
Value w8393(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57132 = c[0]; 
(void)({ const Value t116102 = P15_57132; ({ const Value t116103[] = {({ const Value t116104[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx3_445, undefined, t116104, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116102, NM(116), SITE(75638), t116103, uint32_t(3)); }); });
return undefined;
}
// first 15622
Value w8401(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57143 = c[0]; 
(void)({ const Value t116165 = P15_57143; ({ const Value t116166[] = {TX(7224), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t116165, NM(116), SITE(75654), t116166, uint32_t(3)); }); });
(void)({ const Value t116167 = P15_57143; ({ const Value t116168[] = {TX(7225), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t116167, NM(116), SITE(75655), t116168, uint32_t(3)); }); });
(void)({ const Value t116169 = P15_57143; ({ const Value t116170[] = {({ const Value t116171[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_444, undefined, t116171, uint32_t(5)); }), TX(165)}; invoke(t116169, NM(129), SITE(75656), t116170, uint32_t(2)); }); });
(void)({ const Value t116172 = P15_57143; ({ const Value t116173[] = {({ const Value t116174[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_444, undefined, t116174, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116172, NM(135), SITE(75657), t116173, uint32_t(4)); }); });
return undefined;
}
// function 16261
Value w8467(const Call& c) { (void)c;     const Value t116808 = listOf(c[0]); Value x_57277 = element(t116808, 0.0); Value y_57278 = element(t116808, 1.0); 
return glue({x_57277, TX(1), y_57278});
}
// hole2 18411
Value w8533(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57813 = c[0]; 
Value h4_57814 = ({ const Value t121219 = G.holes_595; ({ const Value t121220[] = {q2_57813}; invoke(t121219, NM(75), SITE(77376), t121220, uint32_t(1)); }); });
if (!truthy(h4_57814)) {
{
(void)(h4_57814 = construct(global(NM(274), SITE(77377)), nullptr, uint32_t(0)));
(void)({ const Value t121221 = h4_57814; ({ const Value t121222[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t121221, NM(120), SITE(77378), t121222, uint32_t(4)); }); });
(void)({ const Value t121223 = h4_57814; ({ const Value t121224[] = {q2_57813}; invoke(t121223, NM(379), SITE(77379), t121224, uint32_t(1)); }); });
(void)({ const Value t121225 = G.holes_595; ({ const Value t121226[] = {q2_57813, h4_57814}; invoke(t121225, NM(76), SITE(77380), t121226, uint32_t(2)); }); });
}
}
return h4_57814;
}
// function 19338
Value w8552(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_57874 = c.fn->held_()[0];  Value x_57875 = c[0]; 
double i_57876 = 0.0;
while ((({ double t121318 = i_57876; (t121318 < (num(lengthOf(P15_57874, SITE(77426))) - 2.0)); }) && less(x_57875, element(element(P15_57874, (i_57876 + 1.0)), 0.0), 1))) {
(i_57876 = (i_57876 + 1.0));
}
const Value t121319 = listOf(element(P15_57874, i_57876)); Value a2_57877 = element(t121319, 0.0); Value p_57878 = element(t121319, 1.0); const Value t121320 = listOf(element(P15_57874, (i_57876 + 1.0))); Value b_57879 = element(t121320, 0.0); Value q2_57880 = element(t121320, 1.0); Value t_57881 = ({ const Value t121321[] = {Value(({ double t121322 = (num(x_57875) - num(a2_57877)); (t121322 / (num(b_57879) - num(a2_57877))); }))}; call(G.clamp5_610, undefined, t121321, uint32_t(1)); });
return add(p_57878, Value(({ double t121323 = (((num(q2_57880) - num(p_57878)) * num(t_57881)) * num(t_57881)); (t121323 * (3.0 - (2.0 * num(t_57881)))); })));
}
// cross 19684
Value w8561(const Call& c) { (void)c;     Value a2_57910 = c[0]; Value b_57911 = c[1]; 
return listed({Value(({ double t121384 = ({ Value t121382 = element(a2_57910, 1.0); (num(t121382) * num(element(b_57911, 2.0))); }); (t121384 - ({ Value t121383 = element(a2_57910, 2.0); (num(t121383) * num(element(b_57911, 1.0))); })); })), Value(({ double t121387 = ({ Value t121385 = element(a2_57910, 2.0); (num(t121385) * num(element(b_57911, 0.0))); }); (t121387 - ({ Value t121386 = element(a2_57910, 0.0); (num(t121386) * num(element(b_57911, 2.0))); })); })), Value(({ double t121390 = ({ Value t121388 = element(a2_57910, 0.0); (num(t121388) * num(element(b_57911, 1.0))); }); (t121390 - ({ Value t121389 = element(a2_57910, 1.0); (num(t121389) * num(element(b_57911, 0.0))); })); }))});
}
// function 23964
Value w8660(const Call& c) { (void)c;     const Value t122005 = listOf(c[0]); Value x_58220 = element(t122005, 0.0); Value y_58221 = element(t122005, 1.0); 
return made(SHAPE(33), {Value((num(x_58220) / 100.0)), Value((num(y_58221) / 100.0))});
}
// function 23995
Value w8669(const Call& c) { (void)c;     Value a2_58234 = c[0]; 
return element(a2_58234, 1.0);
}
// front 26374
Value w8759(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58595 = c[0]; 
(void)({ const Value t124266 = P15_58595; ({ const Value t124267[] = {({ const Value t124268[] = {TX(8547)}; call(G.half_737, undefined, t124268, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t124266, NM(127), SITE(78616), t124267, uint32_t(4)); }); });
(void)({ const Value t124269 = P15_58595; ({ const Value t124270[] = {({ const Value t124271[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box4_742, undefined, t124271, uint32_t(4)); }), TX(70)}; invoke(t124269, NM(116), SITE(78617), t124270, uint32_t(2)); }); });
(void)({ const Value t124272 = P15_58595; ({ const Value t124273[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t124272, NM(150), SITE(78618), t124273, uint32_t(3)); }); });
(void)({ const Value t124274[] = {P15_58595, ({ const Value t124275[] = {G.E58f_766}; call(G.half_737, undefined, t124275, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint_744, undefined, t124274, uint32_t(6)); });
(void)({ const Value t124276[] = {P15_58595, ({ const Value t124277[] = {TX(8548)}; call(G.half_737, undefined, t124277, uint32_t(1)); }), ({ const Value t124278[] = {TX(8549)}; call(G.half_737, undefined, t124278, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane2_746, undefined, t124276, uint32_t(5)); });
(void)({ const Value t124279 = P15_58595; ({ const Value t124280[] = {({ const Value t124281[] = {TX(8550)}; call(G.run2_740, undefined, t124281, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124279, NM(117), SITE(78619), t124280, uint32_t(4)); }); });
(void)({ const Value t124282 = P15_58595; ({ const Value t124283[] = {({ const Value t124284[] = {TX(8551)}; call(G.run2_740, undefined, t124284, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124282, NM(117), SITE(78620), t124283, uint32_t(4)); }); });
(void)({ const Value t124285 = P15_58595; ({ const Value t124286[] = {({ const Value t124287[] = {TX(8552)}; call(G.half_737, undefined, t124287, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t124285, NM(127), SITE(78621), t124286, uint32_t(4)); }); });
(void)({ const Value t124288 = P15_58595; ({ const Value t124289[] = {({ const Value t124290[] = {TX(8553)}; call(G.run2_740, undefined, t124290, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124288, NM(128), SITE(78622), t124289, uint32_t(4)); }); });
(void)({ const Value t124291 = P15_58595; ({ const Value t124292[] = {({ const Value t124293[] = {TX(8554)}; call(G.shut_739, undefined, t124293, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124291, NM(135), SITE(78623), t124292, uint32_t(4)); }); });
(void)({ const Value t124294 = P15_58595; ({ const Value t124295[] = {({ const Value t124296[] = {TX(8555)}; call(G.arch_738, undefined, t124296, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t124294, NM(117), SITE(78624), t124295, uint32_t(4)); }); });
(void)({ const Value t124297 = P15_58595; ({ const Value t124298[] = {({ const Value t124299[] = {TX(8556)}; call(G.half_737, undefined, t124299, uint32_t(1)); }), TX(70)}; invoke(t124297, NM(116), SITE(78625), t124298, uint32_t(2)); }); });
for (Walk t124300(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t124300.next();) { Value y_58596 = t124300.now();
(void)({ const Value t124301 = P15_58595; ({ const Value t124302[] = {({ const Value t124303[] = {glue({TX(8485), y_58596, TX(7305), Value((36.0 + ((num(y_58596) - 56.0) * 0.2))), TX(1), y_58596, TX(7305), Value((36.2 + ((num(y_58596) - 56.0) * 0.2))), TX(1), add(y_58596, Value(1.7)), TX(8487), add(y_58596, Value(1.7)), TX(253)})}; call(G.half_737, undefined, t124303, uint32_t(1)); }), y_58596, add(y_58596, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t124301, NM(127), SITE(78626), t124302, uint32_t(4)); }); });
}
(void)({ const Value t124304 = P15_58595; ({ const Value t124305[] = {({ const Value t124306[] = {TX(8557)}; call(G.shut_739, undefined, t124306, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t124304, NM(129), SITE(78627), t124305, uint32_t(3)); }); });
(void)({ const Value t124307 = P15_58595; ({ const Value t124308[] = {TX(117), ({ const Value t124309[] = {TX(8558)}; call(G.shut_739, undefined, t124309, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t124307, NM(133), SITE(78628), t124308, uint32_t(3)); }); });
(void)({ const Value t124310 = P15_58595; ({ const Value t124311[] = {({ const Value t124312[] = {TX(8558)}; call(G.shut_739, undefined, t124312, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t124310, NM(135), SITE(78629), t124311, uint32_t(4)); }); });
for (Walk t124313(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t124313.next();) { Value x_58597 = t124313.now();
(void)({ const Value t124314 = P15_58595; ({ const Value t124315[] = {glue({TX(89), x_58597, TX(8559)}), Value(0.25), TX(119), Value(0.45)}; invoke(t124314, NM(128), SITE(78630), t124315, uint32_t(4)); }); });
}
(void)({ const Value t124316 = P15_58595; ({ const Value t124317[] = {({ const Value t124318[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov4_741, undefined, t124318, uint32_t(3)); }), Value(0.35), TX(119), Value(0.4)}; invoke(t124316, NM(128), SITE(78631), t124317, uint32_t(4)); }); });
(void)({ const Value t124319 = P15_58595; ({ const Value t124320[] = {TX(143), ({ const Value t124321[] = {TX(8560)}; call(G.shut_739, undefined, t124321, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t124319, NM(133), SITE(78632), t124320, uint32_t(3)); }); });
(void)({ const Value t124322 = P15_58595; ({ const Value t124323[] = {({ const Value t124324[] = {TX(8561)}; call(G.shut_739, undefined, t124324, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t124322, NM(129), SITE(78633), t124323, uint32_t(2)); }); });
(void)({ const Value t124325 = P15_58595; ({ const Value t124326[] = {({ const Value t124327[] = {TX(8562)}; call(G.half_737, undefined, t124327, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t124325, NM(127), SITE(78634), t124326, uint32_t(4)); }); });
(void)({ const Value t124328 = P15_58595; ({ const Value t124329[] = {({ const Value t124330[] = {TX(8563)}; call(G.arch_738, undefined, t124330, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t124328, NM(117), SITE(78635), t124329, uint32_t(4)); }); });
(void)({ const Value t124331 = P15_58595; ({ const Value t124332[] = {({ const Value t124333[] = {TX(8564)}; call(G.arch_738, undefined, t124333, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t124331, NM(117), SITE(78636), t124332, uint32_t(4)); }); });
(void)({ const Value t124334 = P15_58595; ({ const Value t124335[] = {({ const Value t124336[] = {TX(8565)}; call(G.half_737, undefined, t124336, uint32_t(1)); }), TX(70)}; invoke(t124334, NM(116), SITE(78637), t124335, uint32_t(2)); }); });
for (Walk t124337(listed({Value(37.0), Value(39.6)})); t124337.next();) { Value y_58598 = t124337.now();
(void)({ const Value t124338 = P15_58595; ({ const Value t124339[] = {glue({TX(8566), y_58598, TX(8567)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t124338, NM(117), SITE(78638), t124339, uint32_t(4)); }); });
}
(void)({ const Value t124340 = P15_58595; ({ const Value t124341[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t124340, NM(136), SITE(78639), t124341, uint32_t(4)); }); });
(void)({ const Value t124342 = P15_58595; ({ const Value t124343[] = {({ const Value t124344[] = {TX(8568)}; call(G.half_737, undefined, t124344, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.5), TX(1974), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t124342, NM(127), SITE(78640), t124343, uint32_t(4)); }); });
(void)({ const Value t124345 = P15_58595; ({ const Value t124346[] = {({ const Value t124347[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box4_742, undefined, t124347, uint32_t(5)); }), TX(70)}; invoke(t124345, NM(129), SITE(78641), t124346, uint32_t(2)); }); });
(void)({ const Value t124348 = P15_58595; ({ const Value t124349[] = {({ const Value t124350[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box4_742, undefined, t124350, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t124348, NM(129), SITE(78642), t124349, uint32_t(2)); }); });
(void)({ const Value t124351 = P15_58595; ({ const Value t124352[] = {({ const Value t124353[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box4_742, undefined, t124353, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t124351, NM(135), SITE(78643), t124352, uint32_t(4)); }); });
for (Walk t124354(listed({Value(52.0), Value(56.0), Value(60.0)})); t124354.next();) { Value x_58599 = t124354.now();
(void)({ const Value t124355 = P15_58595; ({ const Value t124356[] = {glue({TX(89), x_58599, TX(8569)}), Value(0.25), TX(119), Value(0.5)}; invoke(t124355, NM(128), SITE(78644), t124356, uint32_t(4)); }); });
}
(void)({ const Value t124357 = P15_58595; ({ const Value t124358[] = {({ const Value t124359[] = {TX(8570)}; call(G.run2_740, undefined, t124359, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124357, NM(128), SITE(78645), t124358, uint32_t(4)); }); });
return undefined;
}
// draw 26875
Value w8780(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58667 = c[0]; 
Value c2_58668 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t125356[] = {P15_58667, Value(7.0), Value(26.0)}; call(G.stalks_751, undefined, t125356, uint32_t(3)); });
(void)({ const Value t125357 = P15_58667; ({ const Value t125358[] = {({ const Value t125359[] = {TX(8768)}; call(G.half_737, undefined, t125359, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t125357, NM(127), SITE(78968), t125358, uint32_t(4)); }); });
(void)({ const Value t125360 = P15_58667; ({ const Value t125361[] = {({ const Value t125362[] = {TX(8769)}; call(G.arch_738, undefined, t125362, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125360, NM(117), SITE(78969), t125361, uint32_t(4)); }); });
(void)({ const Value t125363 = P15_58667; ({ const Value t125364[] = {({ const Value t125365[] = {TX(8770)}; call(G.arch_738, undefined, t125365, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125363, NM(117), SITE(78970), t125364, uint32_t(4)); }); });
for (Walk t125366(listed({Value((-1.0)), Value(1.0)})); t125366.next();) { Value k_58669 = t125366.now();
{
Value d_58670 = ({ const Value t125367[] = {glue({Value((3.0 * num(k_58669))), TX(8771), Value((9.0 * num(k_58669))), TX(8771), Value((15.4 * num(k_58669))), TX(8772), Value((12.6 * num(k_58669))), TX(8773), Value((7.0 * num(k_58669))), TX(8774)})}; call(G.shut_739, undefined, t125367, uint32_t(1)); });
(void)({ const Value t125368 = P15_58667; ({ const Value t125369[] = {d_58670, c2_58668}; invoke(t125368, NM(116), SITE(78971), t125369, uint32_t(2)); }); });
(void)({ const Value t125370 = P15_58667; ({ const Value t125371[] = {d_58670, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t125370, NM(127), SITE(78972), t125371, uint32_t(4)); }); });
(void)({ const Value t125372 = P15_58667; ({ const Value t125373[] = {d_58670, Value(0.3), TX(70), Value(0.5)}; invoke(t125372, NM(117), SITE(78973), t125373, uint32_t(4)); }); });
}
}
(void)({ const Value t125374[] = {P15_58667, Value(19.4), Value(2.3), c2_58668}; call(G.rim_748, undefined, t125374, uint32_t(4)); });
(void)({ const Value t125375 = P15_58667; ({ const Value t125376[] = {({ const Value t125377[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov4_741, undefined, t125377, uint32_t(3)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125375, NM(117), SITE(78974), t125376, uint32_t(4)); }); });
return undefined;
}
// heat 31510
Value w9002(const Call& c) { (void)c;     Value t_59810 = c[0]; 
return Value(less(({ const Value t132500 = get(t_59810, NM(2710), SITE(81738)); truthy(t132500) ? t132500 : Value(0.0); }), Value(108.0), 1));
}
// X 32523
Value f9042(double y_60118, double f3_60119) { 
Value o_60120 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_60121 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_60122 = (truthy(f3_60119) ? o_60120 : i_60121);
double k_60123 = 0.0;
while ((({ double t134238 = k_60123; (t134238 < (num(lengthOf(t_60122, SITE(82430))) - 2.0)); }) && less(Value(y_60118), element(element(t_60122, (k_60123 + 1.0)), 0.0), 1))) {
(k_60123 = (k_60123 + 1.0));
}
const Value t134239 = listOf(listed({element(t_60122, k_60123), element(t_60122, (k_60123 + 1.0))})); Value a2_60124 = element(t134239, 0.0); Value b_60125 = element(t134239, 1.0);
return ({ Value t134244 = element(a2_60124, 1.0); add(t134244, Value(({ double t134243 = ({ double t134241 = ({ Value t134240 = element(b_60125, 1.0); (num(t134240) - num(element(a2_60124, 1.0))); }); (t134241 * (y_60118 - num(element(a2_60124, 0.0)))); }); (t134243 / ({ Value t134242 = element(b_60125, 0.0); (num(t134242) - num(element(a2_60124, 0.0))); })); }))); });
}
// draw 35335
Value w9177(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60984 = c[0]; Value L5_60985 = c[1]; Value X_60986 = c[2]; 
const Value t139425 = listOf(({ const Value t139424[] = {P15_60984, L5_60985, X_60986, made(SHAPE(1479), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap_926, undefined, t139424, uint32_t(4)); })); Value x_60987 = element(t139425, 0.0); Value y_60988 = element(t139425, 1.0);
(void)({ const Value t139426[] = {P15_60984, ({ const Value t139427[] = {Value((num(x_60987) * 0.6)), Value(0.0), Value((num(x_60987) * 0.36)), y_60988}; call(G.between_937, undefined, t139427, uint32_t(4)); }), Value(0.0), y_60988, Value(0.07)}; call(G.raise_929, undefined, t139426, uint32_t(5)); });
(void)({ const Value t139428[] = {P15_60984, ({ const Value t139429[] = {Value((num(x_60987) * 0.6)), Value(0.0), Value((num(x_60987) * 0.36)), y_60988}; call(G.two3_935, undefined, t139429, uint32_t(4)); }), Value(0.36)}; call(G.fold_928, undefined, t139428, uint32_t(3)); });
(void)({ const Value t139430[] = {P15_60984, Value((num(x_60987) * 0.3)), Value((num(L5_60985) * 0.36))}; call(G.jets_934, undefined, t139430, uint32_t(3)); });
return undefined;
}
// base11 35747
Value w9253(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_61351 = c.fn->held_()[0];  Value u_61364 = c[0]; 
return Value((num(({ const Value t140191 = self; ({ const Value t140192[] = {Value(Jmax(num(uf_61351), num(u_61364)))}; invoke(t140191, NM(13), SITE(84421), t140192, uint32_t(1)); }); })) - 0.7));
}
// door 37065
Value w9343(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61686 = c[0]; 
(void)({ const Value t141866 = D11_61686; ({ const Value t141867[] = {TX(11555), TX(120)}; invoke(t141866, NM(116), SITE(85250), t141867, uint32_t(2)); }); });
(void)({ const Value t141868 = D11_61686; ({ const Value t141869[] = {TX(11556), Value(0.5), TX(70), Value(0.7)}; invoke(t141868, NM(117), SITE(85251), t141869, uint32_t(4)); }); });
Value I2_61687 = TX(11557);
(void)({ const Value t141870 = D11_61686; ({ const Value t141871[] = {I2_61687, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t141870, NM(116), SITE(85252), t141871, uint32_t(2)); }); });
(void)({ const Value t141872 = D11_61686; ({ const Value t141873[] = {I2_61687, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t141872, NM(48), SITE(85253), t141873, uint32_t(4)); }); });
for (Walk t141874(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t141874.next();) { const Value t141875 = listOf(t141874.now()); Value b_61688 = element(t141875, 0.0); Value h4_61689 = element(t141875, 1.0);
{
(void)({ const Value t141876 = D11_61686; ({ const Value t141877[] = {({ const Value t141878 = D11_61686; ({ const Value t141879[] = {b_61688, h4_61689, Value(1.0)}; invoke(t141878, NM(15), SITE(85254), t141879, uint32_t(3)); }); }), TX(70), Value(1.0), Value(1.0)}; invoke(t141876, NM(116), SITE(85255), t141877, uint32_t(4)); }); });
(void)({ const Value t141880 = D11_61686; ({ const Value t141881[] = {({ const Value t141882 = D11_61686; ({ const Value t141883[] = {b_61688, h4_61689, Value(1.0)}; invoke(t141882, NM(15), SITE(85256), t141883, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.6), Value(1.0)}; invoke(t141880, NM(48), SITE(85257), t141881, uint32_t(5)); }); });
}
}
(void)({ const Value t141884[] = {D11_61686, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_969, undefined, t141884, uint32_t(6)); });
(void)({ const Value t141885 = D11_61686; ({ const Value t141886[] = {({ const Value t141887 = D11_61686; ({ const Value t141888[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t141887, NM(488), SITE(85258), t141888, uint32_t(5)); }); }), TX(70)}; invoke(t141885, NM(116), SITE(85259), t141886, uint32_t(2)); }); });
(void)({ const Value t141889 = D11_61686; ({ const Value t141890[] = {({ const Value t141891 = D11_61686; ({ const Value t141892[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t141891, NM(488), SITE(85260), t141892, uint32_t(5)); }); }), TX(152), Value(0.8), Value(1.0)}; invoke(t141889, NM(116), SITE(85261), t141890, uint32_t(4)); }); });
(void)({ const Value t141893 = D11_61686; ({ const Value t141894[] = {TX(11558), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t141893, NM(116), SITE(85262), t141894, uint32_t(2)); }); });
(void)({ const Value t141895 = D11_61686; ({ const Value t141896[] = {TX(11559), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t141895, NM(117), SITE(85263), t141896, uint32_t(4)); }); });
(void)({ const Value t141897 = D11_61686; ({ const Value t141898[] = {TX(11560), Value(0.4), TX(70), Value(0.6)}; invoke(t141897, NM(117), SITE(85264), t141898, uint32_t(4)); }); });
return undefined;
}
// door 37166
Value w9347(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61700 = c[0]; 
Value I2_61701 = TX(11574);
(void)({ const Value t141968 = D11_61700; ({ const Value t141969[] = {I2_61701, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t141968, NM(116), SITE(85296), t141969, uint32_t(2)); }); });
(void)({ const Value t141970 = D11_61700; ({ const Value t141971[] = {I2_61701, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t141970, NM(48), SITE(85297), t141971, uint32_t(4)); }); });
(void)({ const Value t141972 = D11_61700; ({ const Value t141973[] = {({ const Value t141974 = D11_61700; ({ const Value t141975[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t141974, NM(488), SITE(85298), t141975, uint32_t(5)); }); }), TX(70)}; invoke(t141972, NM(116), SITE(85299), t141973, uint32_t(2)); }); });
(void)({ const Value t141976 = D11_61700; ({ const Value t141977[] = {({ const Value t141978 = D11_61700; ({ const Value t141979[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t141978, NM(488), SITE(85300), t141979, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141976, NM(116), SITE(85301), t141977, uint32_t(4)); }); });
(void)({ const Value t141980 = D11_61700; ({ const Value t141981[] = {TX(11575), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t141980, NM(116), SITE(85302), t141981, uint32_t(4)); }); });
for (Walk t141982(listed({Value(34.0), Value(40.0), Value(46.0)})); t141982.next();) { Value b_61702 = t141982.now();
(void)({ const Value t141983 = D11_61700; ({ const Value t141984[] = {({ const Value t141985 = D11_61700; ({ const Value t141986[] = {b_61702, Value(31.4), add(b_61702, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t141985, NM(488), SITE(85303), t141986, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t141983, NM(116), SITE(85304), t141984, uint32_t(4)); }); });
}
(void)({ const Value t141987 = D11_61700; ({ const Value t141988[] = {TX(11576), Value(0.4), TX(70), Value(0.7)}; invoke(t141987, NM(117), SITE(85305), t141988, uint32_t(4)); }); });
(void)({ const Value t141989[] = {D11_61700, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_968, undefined, t141989, uint32_t(4)); });
return undefined;
}
// words 37582
Value w9374(const Call& c) { (void)c;     Value t_61830 = c[0]; 
return ({ const Value t142348[] = {({ const Value t142350 = ({ const Value t142349 = t_61830; invoke(t142349, NM(328), SITE(85507), nullptr, uint32_t(0)); }); ({ const Value t142351[] = {regex(TX(244), "")}; invoke(t142350, NM(20), SITE(85508), t142351, uint32_t(1)); }); })}; construct(global(NM(306), SITE(85509)), t142348, uint32_t(1)); });
}
// function 37732
Value w9393(const Call& c) { (void)c;   const Value f3_61881 = c.fn->held_()[0];  Value i_61883 = c[0]; 
return ({ const Value t142450[] = {({ const Value t142451 = f3_61881; ({ const Value t142452[] = {i_61883, add(i_61883, Value(2.0))}; invoke(t142451, NM(74), SITE(85626), t142452, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85625)), undefined, t142450, uint32_t(2)); });
}
// quadraticCurveTo 38631
Value w9420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_62007 = c[0]; Value b_62008 = c[1]; Value x_62009 = c[2]; Value y_62010 = c[3]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = true);
(void)(G.ax_1060 = x_62009);
(void)(G.ay_1061 = y_62010);
(void)({ const Value t142625[] = {Value((num(add(a2_62007, x_62009)) / 2.0)), Value((num(add(b_62008, y_62010)) / 2.0))}; call(G.see_1056, undefined, t142625, uint32_t(2)); });
(void)({ const Value t142626[] = {x_62009, y_62010}; call(G.see_1056, undefined, t142626, uint32_t(2)); });
(void)({ const Value t142627 = get(G.P2_1043, NM(327), SITE(85739)); ({ const Value t142628[] = {self, a2_62007, b_62008, x_62009, y_62010}; invoke(t142627, NM(467), SITE(85740), t142628, uint32_t(5)); }); });
return undefined;
}
// cell 38901
Value w9446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_62077 = c[0]; 
Value b_62078 = ({ const Value t142712 = get(self, NM(1743), SITE(85816)); ({ const Value t142713[] = {i_62077}; invoke(t142712, NM(75), SITE(85817), t142713, uint32_t(1)); }); });
if (({ Value t142714 = b_62078; !equal(t142714, ({ 0.0; undefined; })); })) {
return b_62078;
}
Value w_62079 = get(self, NM(4), SITE(85818)); Value sd_62080 = get(w_62079, NM(516), SITE(85819)); Value RG_62082 = get(get(w_62079, NM(104), SITE(85820)), NM(649), SITE(85821));
(void)(b_62078 = null);
{ double t_62084 = 0.0;
for (; ((t_62084 < 7.0) && !truthy(b_62078)); (t_62084 = (t_62084 + 1.0))) {
{
double s2_62085 = ({ Value t142718 = ({ Value t142717 = add(i_62077, Value(0.2)); add(t142717, Value((0.6 * num(({ const Value t142716[] = {sd_62080, Value((2620.0 + t_62084)), i_62077}; call(G.hash_268, undefined, t142716, uint32_t(3)); }))))); }); (num(t142718) * G.CELL3_1080); }); const Value t142721 = listOf(({ const Value t142719 = w_62079; ({ const Value t142720[] = {Value(s2_62085)}; invoke(t142719, NM(658), SITE(85822), t142720, uint32_t(1)); }); })); Value ka_62086 = element(t142721, 0.0); Value kb_62087 = element(t142721, 1.0); Value u_62088 = element(t142721, 2.0); Value name_62089 = (less(u_62088, Value(0.5), 1) ? kb_62087 : ka_62086); Value T6_62090 = element(get(self, NM(1174), SITE(85823)), name_62089);
if ((!truthy(T6_62090) || ({ Value t142722 = f9447(0.0, sd_62080, i_62077); less(t142722, element(T6_62090, 0.0), 1); }))) {
continue;
}
(void)(b_62078 = ({ const Value t142723 = self; ({ const Value t142724[] = {Value(s2_62085), element(T6_62090, (1.0 + ({ double t142727 = ({ double t142726 = std::floor(({ Value t142725 = f9447(1.0, sd_62080, i_62077); (num(t142725) * (num(lengthOf(T6_62090, SITE(85824))) - 1.0)); })); (t142726 + double(i32(t_62084) >> (u32(1.0) & 31))); }); Jmod(t142727, (num(lengthOf(T6_62090, SITE(85825))) - 1.0)); }))), name_62089, i_62077, Value(t_62084)}; invoke(t142723, NM(222), SITE(85826), t142724, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1743), SITE(85827)), NM(111), SITE(85828)), Value(400.0), 1)) {
(void)({ const Value t142728 = get(self, NM(1743), SITE(85829)); invoke(t142728, NM(478), SITE(85830), nullptr, uint32_t(0)); });
}
(void)({ const Value t142729 = get(self, NM(1743), SITE(85831)); ({ const Value t142730[] = {i_62077, b_62078}; invoke(t142729, NM(76), SITE(85832), t142730, uint32_t(2)); }); });
return b_62078;
}
// function 40462
Value w9575(const Call& c) { (void)c;   const Value l_62830 = c.fn->held_()[0]; const Value T6_62831 = c.fn->held_()[1];  Value p_62836 = c[0]; 
return listed({listed({Value(f9574(p_62836, l_62830, T6_62831)), Value((-0.2))}), listed({Value(f9574(p_62836, l_62830, T6_62831)), Value(1.05)})});
}
// function 42030
Value w9780(const Call& c) { (void)c;   const Value c2_63660 = c.fn->held_()[0]; const Value X_63664 = c.fn->held_()[1]; const Value m3_63663 = c.fn->held_()[2]; const Value y_63665 = c.fn->held_()[3];  const Value t146723 = listOf(c[0]); Value a2_63677 = element(t146723, 0.0); Value b_63678 = element(t146723, 1.0); Value e_63679 = c[1]; 
return ({ const Value t146724 = c2_63660; const Value t146725 = element(t146724, (truthy(e_63679) ? TX(257) : TX(258))); ({ const Value t146726[] = {add(X_63664, Value((num(a2_63677) * num(m3_63663)))), Value((num(y_63665) - (num(b_63678) * num(m3_63663))))}; call(t146725, t146724, t146726, uint32_t(2)); }); });
}
// haydry 42756
Value w9841(const Call& c) { (void)c;     Value K2_64044 = c[0]; Value q2_64045 = c[1]; Value T6_64046 = c[2]; 
const Value t147671 = K2_64044; needObject(t147671); Value c2_64047 = get(t147671, NM(186), SITE(89102)); const Value t147672 = T6_64046; needObject(t147672); Value m3_64048 = get(t147672, NM(302), SITE(89103)); Value fill_64049 = get(t147672, NM(204), SITE(89104)); Value ink2_64050 = get(t147672, NM(190), SITE(89105));
{ double j_64051 = 0.0;
for (; (j_64051 < 8.0); (j_64051 = (j_64051 + 1.0))) {
{
const Value t147680 = listOf(({ const Value t147674 = T6_64046; ({ const Value t147675[] = {({ Value t147679 = ({ Value t147676 = get(q2_64045, NM(103), SITE(89106)); add(t147676, Value(((j_64051 - 4.0) * 3.1))); }); add(t147679, Value((num(({ const Value t147677 = T6_64046; ({ const Value t147678[] = {Value(j_64051)}; invoke(t147677, NM(61), SITE(89107), t147678, uint32_t(1)); }); })) * 1.2))); })}; invoke(t147674, NM(81), SITE(89108), t147675, uint32_t(1)); }); })); Value x_64052 = element(t147680, 0.0); Value y_64053 = element(t147680, 1.0); double h4_64054 = ((1.5 + (0.3 * num(({ const Value t147681 = T6_64046; ({ const Value t147682[] = {Value((j_64051 + 9.0))}; invoke(t147681, NM(61), SITE(89109), t147682, uint32_t(1)); }); })))) * num(m3_64048));
(void)({ const Value t147683 = T6_64046; ({ const Value t147684[] = {x_64052, y_64053, Value(0.6)}; invoke(t147683, NM(239), SITE(89110), t147684, uint32_t(3)); }); });
(void)({ const Value t147686 = ({ const Value t147685[] = {listed({Value(148.0), Value(146.0), Value(98.0)})}; call(fill_64049, undefined, t147685, uint32_t(1)); }); set(c2_64047, NM(27), t147686, SITE(89111)); t147686; });
(void)({ const Value t147687 = ink2_64050; set(c2_64047, NM(289), t147687, SITE(89112)); t147687; });
(void)({ const double t147688 = 0.7; set(c2_64047, NM(290), Value(t147688), SITE(89113)); t147688; });
(void)({ const Value t147689 = c2_64047; invoke(t147689, NM(119), SITE(89114), nullptr, uint32_t(0)); });
(void)({ const Value t147690 = c2_64047; ({ const Value t147691[] = {Value((num(x_64052) - (0.6 * num(m3_64048)))), y_64053}; invoke(t147690, NM(326), SITE(89115), t147691, uint32_t(2)); }); });
(void)({ const Value t147692 = c2_64047; ({ const Value t147693[] = {Value((num(x_64052) - (0.75 * num(m3_64048)))), Value((num(y_64053) - (h4_64054 * 0.6))), Value((num(x_64052) - (0.1 * num(m3_64048)))), Value((num(y_64053) - h4_64054))}; invoke(t147692, NM(327), SITE(89116), t147693, uint32_t(4)); }); });
(void)({ const Value t147694 = c2_64047; ({ const Value t147695[] = {add(x_64052, Value((0.1 * num(m3_64048)))), Value((num(y_64053) - h4_64054))}; invoke(t147694, NM(276), SITE(89117), t147695, uint32_t(2)); }); });
(void)({ const Value t147696 = c2_64047; ({ const Value t147697[] = {add(x_64052, Value((0.75 * num(m3_64048)))), Value((num(y_64053) - (h4_64054 * 0.6))), add(x_64052, Value((0.6 * num(m3_64048)))), y_64053}; invoke(t147696, NM(327), SITE(89118), t147697, uint32_t(4)); }); });
(void)({ const Value t147698 = c2_64047; invoke(t147698, NM(277), SITE(89119), nullptr, uint32_t(0)); });
(void)({ const Value t147699 = c2_64047; invoke(t147699, NM(204), SITE(89120), nullptr, uint32_t(0)); });
(void)({ const Value t147700 = c2_64047; invoke(t147700, NM(35), SITE(89121), nullptr, uint32_t(0)); });
(void)({ const Value t147701 = c2_64047; const Value t147703 = get(t147701, NM(30), SITE(89122)); const double t147704 = (num(t147703) * 0.6); set(t147701, NM(30), Value(t147704), SITE(89123)); t147704; });
(void)({ const Value t147705 = c2_64047; invoke(t147705, NM(291), SITE(89124), nullptr, uint32_t(0)); });
(void)({ const Value t147706 = c2_64047; invoke(t147706, NM(40), SITE(89125), nullptr, uint32_t(0)); });
(void)({ const Value t147707 = c2_64047; invoke(t147707, NM(119), SITE(89126), nullptr, uint32_t(0)); });
(void)({ const Value t147708 = c2_64047; ({ const Value t147709[] = {x_64052, Value((num(y_64053) - h4_64054))}; invoke(t147708, NM(326), SITE(89127), t147709, uint32_t(2)); }); });
(void)({ const Value t147710 = c2_64047; ({ const Value t147711[] = {x_64052, Value(({ double t147712 = (num(y_64053) - h4_64054); (t147712 - (0.35 * num(m3_64048))); }))}; invoke(t147710, NM(276), SITE(89128), t147711, uint32_t(2)); }); });
(void)({ const Value t147713 = c2_64047; invoke(t147713, NM(291), SITE(89129), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K2_64044, NM(207), SITE(89130)), NM(577), SITE(89131)), Value((-2.5)), 1)) {
(void)({ const Value t147714 = K2_64044; ({ const Value t147715[] = {add(get(q2_64045, NM(103), SITE(89132)), Value(14.0)), get(q2_64045, NM(522), SITE(89133)), ({ Obj* t147716 = object(6); copyInto(t147716, ({ const Value t147717 = K2_64044; ({ const Value t147718[] = {get(q2_64045, NM(532), SITE(89134))}; invoke(t147717, NM(578), SITE(89135), t147718, uint32_t(1)); }); })); t147716->put(NM(361), TX(1080)); t147716->put(NM(84), TX(1081)); t147716->put(NM(297), Value(2.0)); t147716->put(NM(597), TX(11691)); t147716->put(NM(370), Value((-1.0))); Value{t147716}; })}; invoke(t147714, NM(579), SITE(89136), t147715, uint32_t(3)); }); });
}
return undefined;
}
// tourers 43299
Value w9869(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64295 = c[0]; Value q2_64296 = c[1]; Value T6_64297 = c[2]; 
const Value t148667 = K2_64295; needObject(t148667); Value c2_64298 = get(t148667, NM(186), SITE(89868));
{ double j_64299 = 0.0;
for (; (j_64299 < 4.0); (j_64299 = (j_64299 + 1.0))) {
{
Value a2_64300 = ({ const Value t148669[] = {K2_64295, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t148670 = T6_64297; ({ const Value t148671[] = {Value(1.0)}; invoke(t148670, NM(61), SITE(89869), t148671, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t148669, uint32_t(5)); }); double X_64301 = ({ Value t148674 = ({ Value t148672 = get(q2_64296, NM(103), SITE(89870)); add(t148672, get(a2_64300, NM(7), SITE(89871))); }); (num(t148674) - (({ Value t148673 = get(a2_64300, NM(370), SITE(89872)); (num(t148673) * j_64299); }) * 3.4)); }); const Value t148677 = listOf(({ const Value t148675 = T6_64297; ({ const Value t148676[] = {Value(X_64301)}; invoke(t148675, NM(81), SITE(89873), t148676, uint32_t(1)); }); })); Value x_64302 = element(t148677, 0.0); Value y_64303 = element(t148677, 1.0);
(void)({ const Value t148678 = K2_64295; ({ const Value t148679[] = {Value(X_64301), get(q2_64296, NM(522), SITE(89874)), ({ Obj* t148680 = object(7); copyInto(t148680, ({ const Value t148681 = K2_64295; ({ const Value t148682[] = {({ Value t148683 = get(q2_64296, NM(532), SITE(89875)); add(t148683, Value(j_64299)); })}; invoke(t148681, NM(578), SITE(89876), t148682, uint32_t(1)); }); })); t148680->put(NM(784), Value(({ double t148684 = (num(get(a2_64300, NM(762), SITE(89877))) * 4.0); (t148684 + j_64299); }))); t148680->put(NM(370), get(a2_64300, NM(370), SITE(89878))); t148680->put(NM(84), TX(1074)); t148680->put(NM(297), Value(3.0)); t148680->put(NM(597), ({ Value t148685 = G.HATS_1298; element(t148685, j_64299); })); t148680->put(NM(790), TX(843)); Value{t148680}; })}; invoke(t148678, NM(579), SITE(89879), t148679, uint32_t(3)); }); });
(void)({ const Value t148688 = ({ const Value t148686 = T6_64297; ({ const Value t148687[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t148686, NM(204), SITE(89880), t148687, uint32_t(1)); }); }); set(c2_64298, NM(289), t148688, SITE(89881)); t148688; });
(void)({ const double t148689 = 1.0; set(c2_64298, NM(290), Value(t148689), SITE(89882)); t148689; });
(void)({ const Value t148690 = c2_64298; invoke(t148690, NM(119), SITE(89883), nullptr, uint32_t(0)); });
(void)({ const Value t148691 = c2_64298; ({ const Value t148692[] = {Value((num(x_64302) - (0.85 * num(get(T6_64297, NM(302), SITE(89884)))))), add(y_64303, Value(0.4))}; invoke(t148691, NM(326), SITE(89885), t148692, uint32_t(2)); }); });
(void)({ const Value t148693 = c2_64298; ({ const Value t148694[] = {add(x_64302, Value((0.85 * num(get(T6_64297, NM(302), SITE(89886)))))), add(y_64303, Value(0.4))}; invoke(t148693, NM(276), SITE(89887), t148694, uint32_t(2)); }); });
(void)({ const Value t148695 = c2_64298; invoke(t148695, NM(291), SITE(89888), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// race 43342
Value w9872(const Call& c) { (void)c;     Value K2_64324 = c[0]; Value q2_64325 = c[1]; Value T6_64326 = c[2]; 
{ double j_64327 = 0.0;
for (; (j_64327 < 9.0); (j_64327 = (j_64327 + 1.0))) {
(void)({ const Value t148752 = K2_64324; ({ const Value t148753[] = {({ Value t148754 = get(q2_64325, NM(103), SITE(89937)); add(t148754, Value(((j_64327 - 4.0) * 1.5))); }), get(q2_64325, NM(522), SITE(89938)), ({ Obj* t148755 = object(4); copyInto(t148755, ({ const Value t148756 = K2_64324; ({ const Value t148757[] = {({ Value t148758 = get(q2_64325, NM(532), SITE(89939)); add(t148758, Value(j_64327)); })}; invoke(t148756, NM(578), SITE(89940), t148757, uint32_t(1)); }); })); t148755->put(NM(361), ((Jmod(({ double t148764 = ({ Value t148761 = get(K2_64324, NM(507), SITE(89941)); (num(t148761) * (1.0 + (0.6 * num(({ const Value t148759 = T6_64326; ({ const Value t148760[] = {Value((40.0 + j_64327))}; invoke(t148759, NM(61), SITE(89942), t148760, uint32_t(1)); }); }))))); }); (t148764 + (9.0 * num(({ const Value t148762 = T6_64326; ({ const Value t148763[] = {Value((50.0 + j_64327))}; invoke(t148762, NM(61), SITE(89943), t148763, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(1417) : TX(509))); t148755->put(NM(370), Value((truthy(double(i32(j_64327) & i32(1.0))) ? 1.0 : (-1.0)))); t148755->put(NM(152), Value(((Jmod(j_64327, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t148755}; })}; invoke(t148752, NM(579), SITE(89944), t148753, uint32_t(3)); }); });
} }
(void)({ Value t148766 = ({ Value t148765 = get(T6_64326, NM(7), SITE(89945)); add(t148765, Value((7.0 * num(get(T6_64326, NM(302), SITE(89946)))))); }); Value t148767 = get(T6_64326, NM(8), SITE(89947)); f535(K2_64324, t148766, t148767, get(T6_64326, NM(302), SITE(89948)), 3.0, Value(1.0)); });
(void)({ double t148769 = ({ Value t148768 = get(T6_64326, NM(7), SITE(89949)); (num(t148768) - (8.0 * num(get(T6_64326, NM(302), SITE(89950))))); }); Value t148770 = get(T6_64326, NM(8), SITE(89951)); f535(K2_64324, Value(t148769), t148770, get(T6_64326, NM(302), SITE(89952)), 3.0, Value(2.0)); });
return undefined;
}
// storehouses 43876
Value w9896(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64521 = c[0]; Value i_64522 = c[1]; Value T6_64523 = c[2]; 
Value R6_64524 = ({ const Value t149283[] = {K2_64521}; call(G.river2_1313, undefined, t149283, uint32_t(1)); }); Value y_64525 = (truthy(R6_64524) ? ({ const Value t149284 = K2_64521; ({ const Value t149285[] = {get(R6_64524, NM(677), SITE(90283)), get(i_64522, NM(522), SITE(90284))}; invoke(t149284, NM(524), SITE(90285), t149285, uint32_t(2)); }); }) : get(T6_64523, NM(8), SITE(90286))); double n3_64526 = 7.0;
{ double e_64527 = 0.0;
for (; (e_64527 < n3_64526); (e_64527 = (e_64527 + 1.0))) {
{
double w_64528 = 23.0; Value P15_64529 = ({ Value t149288 = ({ Obj* t149287 = object(2); copyInto(t149287, T6_64523); t149287->put(NM(8), y_64525); Value{t149287}; }); f419(K2_64521, t149288, made(SHAPE(1085), {Value(((e_64527 - (n3_64526 / 2.0)) * w_64528))})); }); Value s2_64530 = ({ Value t149289 = get(i_64522, NM(516), SITE(90287)); add(t149289, Value((e_64527 * 5.0))); }); double h4_64531 = (23.0 + (5.0 * num(({ const Value t149290 = T6_64523; ({ const Value t149291[] = {Value(2.0), Value(e_64527)}; invoke(t149290, NM(61), SITE(90288), t149291, uint32_t(2)); }); })))); Value wall6_64532 = ({ Value t149294 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t149294, double(i32((num(({ const Value t149292 = T6_64523; ({ const Value t149293[] = {Value(3.0), Value(e_64527)}; invoke(t149292, NM(61), SITE(90289), t149293, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t149295 = P15_64529; ({ const Value t149296[] = {Value(0.0), Value((-1.0)), Value(w_64528), Value(h4_64531), wall6_64532}; invoke(t149295, NM(488), SITE(90290), t149296, uint32_t(5)); }); });
(void)({ const Value t149297 = P15_64529; ({ const Value t149298[] = {Value(0.0), Value((-1.0)), Value(w_64528), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t149297, NM(488), SITE(90291), t149298, uint32_t(6)); }); });
(void)({ const Value t149299 = P15_64529; ({ const Value t149300[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_64530, made(SHAPE(1555), {Value(0.92), Value(0.75)})}; invoke(t149299, NM(495), SITE(90292), t149300, uint32_t(10)); }); });
bool gab_64533 = less(({ const Value t149301 = T6_64523; ({ const Value t149302[] = {Value(4.0), Value(e_64527)}; invoke(t149301, NM(61), SITE(90293), t149302, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_64533) {
(void)({ const Value t149303 = P15_64529; ({ const Value t149304[] = {listed({listed({Value((w_64528 * 0.3)), Value((h4_64531 - 1.0))}), listed({Value((w_64528 * 0.3)), Value((h4_64531 + 3.0))}), listed({Value((w_64528 * 0.37)), Value((h4_64531 + 3.0))}), listed({Value((w_64528 * 0.37)), Value((h4_64531 + 6.0))}), listed({Value((w_64528 * 0.44)), Value((h4_64531 + 6.0))}), listed({Value((w_64528 * 0.5)), Value((h4_64531 + 9.6))}), listed({Value((w_64528 * 0.56)), Value((h4_64531 + 6.0))}), listed({Value((w_64528 * 0.63)), Value((h4_64531 + 6.0))}), listed({Value((w_64528 * 0.63)), Value((h4_64531 + 3.0))}), listed({Value((w_64528 * 0.7)), Value((h4_64531 + 3.0))}), listed({Value((w_64528 * 0.7)), Value((h4_64531 - 1.0))})}), wall6_64532}; invoke(t149303, NM(487), SITE(90294), t149304, uint32_t(2)); }); });
}
(void)({ const Value t149305 = P15_64529; ({ const Value t149306[] = {({ Arr* t149307 = array(4); t149307->push(listed({Value((-0.2)), Value((h4_64531 - 1.0))})); t149307->push(listed({Value(2.4), Value((h4_64531 + 4.4))})); t149307->push(listed({Value((gab_64533 ? (w_64528 * 0.3) : (w_64528 - 2.4))), Value((h4_64531 + 4.4))})); spread(t149307, (gab_64533 ? listed({listed({Value((w_64528 * 0.3)), Value((h4_64531 - 1.0))})}) : listed({listed({Value((w_64528 + 0.2)), Value((h4_64531 - 1.0))})}))); Value{t149307}; }), ({ const Value t149308 = P15_64529; ({ const Value t149309[] = {G.COPPER2_1319}; invoke(t149308, NM(491), SITE(90295), t149309, uint32_t(1)); }); })}; invoke(t149305, NM(487), SITE(90296), t149306, uint32_t(2)); }); });
if (gab_64533) {
(void)({ const Value t149310 = P15_64529; ({ const Value t149311[] = {listed({listed({Value((w_64528 * 0.7)), Value((h4_64531 - 1.0))}), listed({Value((w_64528 * 0.7)), Value((h4_64531 + 4.4))}), listed({Value((w_64528 - 2.4)), Value((h4_64531 + 4.4))}), listed({Value((w_64528 + 0.2)), Value((h4_64531 - 1.0))})}), ({ const Value t149312 = P15_64529; ({ const Value t149313[] = {G.COPPER2_1319}; invoke(t149312, NM(491), SITE(90297), t149313, uint32_t(1)); }); })}; invoke(t149310, NM(487), SITE(90298), t149311, uint32_t(2)); }); });
}
if ((Jmod(e_64527, 3.0) == 1.0)) {
{
(void)({ const Value t149314 = P15_64529; ({ const Value t149315[] = {Value((w_64528 - 3.4)), Value(0.0), Value(5.4), Value((h4_64531 + 8.0)), wall6_64532}; invoke(t149314, NM(488), SITE(90299), t149315, uint32_t(5)); }); });
(void)({ const Value t149316 = P15_64529; ({ const Value t149317[] = {listed({listed({Value((w_64528 - 4.0)), Value((h4_64531 + 8.0))}), listed({Value((w_64528 - 0.7)), Value((h4_64531 + 17.0))}), listed({Value((w_64528 + 2.6)), Value((h4_64531 + 8.0))})}), G.COPPER2_1319}; invoke(t149316, NM(487), SITE(90300), t149317, uint32_t(2)); }); });
}
}
if (less(get(T6_64523, NM(302), SITE(90301)), Value(0.9), 1)) {
{
Value l_64534 = Value(array());
{ double q2_64535 = 0.0;
for (; (q2_64535 < 5.0); (q2_64535 = (q2_64535 + 1.0))) {
(void)({ const Value t149319 = l_64534; ({ const Value t149320[] = {listed({listed({Value(((w_64528 * 0.5) - 1.4)), Value((3.5 + (q2_64535 * 4.2)))}), listed({Value(((w_64528 * 0.5) + 1.4)), Value((3.5 + (q2_64535 * 4.2)))})})}; invoke(t149319, NM(2), SITE(90302), t149320, uint32_t(1)); }); });
} }
(void)({ const Value t149321 = P15_64529; ({ const Value t149322[] = {l_64534, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t149321, NM(210), SITE(90303), t149322, uint32_t(3)); }); });
}
}
(void)({ const Value t149323 = P15_64529; ({ const Value t149324[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_64531)}), listed({Value(w_64528), Value(h4_64531)}), listed({Value(w_64528), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t149323, NM(493), SITE(90304), t149324, uint32_t(3)); }); });
}
} }
(void)({ const Value t149325[] = {K2_64521, f419(K2_64521, ({ Obj* t149326 = object(2); copyInto(t149326, T6_64523); t149326->put(NM(8), y_64525); Value{t149326}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror3_1042, undefined, t149325, uint32_t(5)); });
return undefined;
}
// needle 44404
Value w9928(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64823 = c[0]; Value i_64824 = c[1]; Value T6_64825 = c[2]; 
double g_64826 = Jmax(1.3, (0.9 / num(get(T6_64825, NM(302), SITE(90832))))); Value P15_64827 = f419(K2_64823, T6_64825, made(SHAPE(965), {Value(g_64826)})); Value rock3_64828 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_64829 = 5.0;
{ double e_64830 = 0.0;
for (; (e_64830 < n3_64829); (e_64830 = (e_64830 + 1.0))) {
{
double a2_64831 = ({ double t150216 = ((e_64830 - 2.0) * 27.0); (t150216 + (12.0 * num(({ const Value t150214 = T6_64825; ({ const Value t150215[] = {Value(1.0), Value(e_64830)}; invoke(t150214, NM(61), SITE(90833), t150215, uint32_t(2)); }); })))); }); double h4_64832 = (40.0 + ({ double t150219 = (42.0 * num(({ const Value t150217 = T6_64825; ({ const Value t150218[] = {Value(2.0), Value(e_64830)}; invoke(t150217, NM(61), SITE(90834), t150218, uint32_t(2)); }); }))); (t150219 * std::sin((((e_64830 + 0.7) / 5.4) * M_PI))); })); double w_64833 = (11.0 + (9.0 * num(({ const Value t150220 = T6_64825; ({ const Value t150221[] = {Value(3.0), Value(e_64830)}; invoke(t150220, NM(61), SITE(90835), t150221, uint32_t(2)); }); })))); Value l_64834 = listed({listed({Value((a2_64831 - (w_64833 * 0.8))), Value((-8.0))})});
{ double q2_64835 = 0.0;
for (; (q2_64835 <= 8.0); (q2_64835 = (q2_64835 + 1.0))) {
(void)({ const Value t150223 = l_64834; ({ const Value t150224[] = {listed({Value((a2_64831 - (w_64833 * ({ double t150227 = (0.5 - (0.16 * (q2_64835 / 8.0))); (t150227 + (0.12 * num(({ const Value t150225 = T6_64825; ({ const Value t150226[] = {Value((20.0 + q2_64835)), Value(e_64830)}; invoke(t150225, NM(61), SITE(90836), t150226, uint32_t(2)); }); })))); })))), Value(((h4_64832 * q2_64835) / 8.0))})}; invoke(t150223, NM(2), SITE(90837), t150224, uint32_t(1)); }); });
} }
{ double q2_64836 = 8.0;
for (; (q2_64836 >= 0.0); (q2_64836 = (q2_64836 - 1.0))) {
(void)({ const Value t150229 = l_64834; ({ const Value t150230[] = {listed({Value((a2_64831 + (w_64833 * ({ double t150233 = (0.46 - (0.12 * (q2_64836 / 8.0))); (t150233 + (0.14 * num(({ const Value t150231 = T6_64825; ({ const Value t150232[] = {Value((30.0 + q2_64836)), Value(e_64830)}; invoke(t150231, NM(61), SITE(90838), t150232, uint32_t(2)); }); })))); })))), Value(((h4_64832 * q2_64836) / 8.0))})}; invoke(t150229, NM(2), SITE(90839), t150230, uint32_t(1)); }); });
} }
(void)({ const Value t150234 = l_64834; ({ const Value t150235[] = {listed({Value((a2_64831 + (w_64833 * 0.8))), Value((-8.0))})}; invoke(t150234, NM(2), SITE(90840), t150235, uint32_t(1)); }); });
(void)({ const Value t150236 = P15_64827; ({ const Value t150237[] = {l_64834, rock3_64828}; invoke(t150236, NM(487), SITE(90841), t150237, uint32_t(2)); }); });
(void)({ const Value t150238 = P15_64827; ({ const Value t150239[] = {({ const Value t150242 = ({ const Value t150240 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t150241[] = {Value(function(w9929, "", 1, {Value(a2_64831), Value(w_64833), Value(h4_64832)}, 2))}; invoke(t150240, NM(16), SITE(90842), t150241, uint32_t(1)); }); }); ({ const Value t150243[] = {listed({listed({listed({Value((a2_64831 + (w_64833 * 0.08))), Value((h4_64832 * 0.95))}), listed({Value((a2_64831 + (w_64833 * 0.14))), Value((h4_64832 * 0.1))})})})}; invoke(t150242, NM(358), SITE(90843), t150243, uint32_t(1)); }); }), ({ const Value t150244 = K2_64823; ({ const Value t150245[] = {G.BLACK3_1032, Value(0.28)}; invoke(t150244, NM(479), SITE(90844), t150245, uint32_t(2)); }); }), Value(0.8)}; invoke(t150238, NM(210), SITE(90845), t150239, uint32_t(3)); }); });
(void)({ const Value t150246 = P15_64827; ({ const Value t150247[] = {listed({listed({Value((a2_64831 + (w_64833 * 0.12))), Value(h4_64832)}), listed({Value((a2_64831 + (w_64833 * 0.4))), Value(h4_64832)}), listed({Value((a2_64831 + (w_64833 * 0.5))), Value(0.0)}), listed({Value((a2_64831 + (w_64833 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t150246, NM(215), SITE(90846), t150247, uint32_t(2)); }); });
if (((less(get(get(K2_64823, NM(207), SITE(90847)), NM(577), SITE(90848)), Value(0.0), 1) && less(get(get(K2_64823, NM(504), SITE(90849)), NM(542), SITE(90850)), Value(0.05), 0)) && (e_64830 < 2.0))) {
{
double u_64838 = (0.3 + (0.5 * std::fabs(std::sin(({ double t150248 = (num(get(K2_64823, NM(507), SITE(90851))) * 0.008); (t150248 + e_64830); }))))); double y_64839 = (h4_64832 * u_64838);
(void)({ const Value t150249 = P15_64827; ({ const Value t150250[] = {listed({listed({listed({Value((a2_64831 - (w_64833 * 0.2))), Value(h4_64832)}), listed({Value((a2_64831 - (w_64833 * 0.3))), Value(y_64839)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t150249, NM(210), SITE(90852), t150250, uint32_t(3)); }); });
(void)({ const Value t150251 = P15_64827; ({ const Value t150252[] = {Value((a2_64831 - (w_64833 * 0.34))), Value(y_64839), Value(1.0), Value(1.7), ({ Value t150253 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t150253, e_64830); }), Value(false)}; invoke(t150251, NM(488), SITE(90853), t150252, uint32_t(6)); }); });
(void)({ const Value t150254 = P15_64827; ({ const Value t150255[] = {Value((a2_64831 - (w_64833 * 0.3))), Value(h4_64832), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t150254, NM(488), SITE(90854), t150255, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t150256[] = {K2_64823, P15_64827, Value(104.0), Value(15.0), get(i_64824, NM(516), SITE(90855))}; call(G.skirt_1320, undefined, t150256, uint32_t(5)); });
return undefined;
}
// court 45259
Value w10000(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65377 = c[0]; Value r4_65378 = c[1]; Value s2_65379 = c[2]; 
{ double e_65380 = 0.0;
for (; (e_65380 < 3.0); (e_65380 = (e_65380 + 1.0))) {
{
double a2_65381 = ((-36.0) + (e_65380 * 24.0)); double f3_65382 = (5.0 + double(i32((num(({ const Value t151783[] = {s2_65379, Value(e_65380)}; call(G.hash_268, undefined, t151783, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t151784 = P15_65377; ({ const Value t151785[] = {Value(a2_65381), Value((-1.0)), Value(23.4), Value(((f3_65382 * 3.5) + 2.0)), ({ Value t151787 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t151787, double(i32((num(({ const Value t151786[] = {s2_65379, Value(e_65380), Value(1.0)}; call(G.hash_268, undefined, t151786, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t151784, NM(488), SITE(91737), t151785, uint32_t(5)); }); });
(void)({ const Value t151788 = P15_65377; ({ const Value t151789[] = {Value((a2_65381 + 1.6)), Value(2.0), Value(7.0), Value(f3_65382), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_65379, Value(e_65380))}; invoke(t151788, NM(495), SITE(91738), t151789, uint32_t(9)); }); });
(void)({ const Value t151790 = P15_65377; ({ const Value t151791[] = {listed({listed({Value((a2_65381 - 0.3)), Value(((f3_65382 * 3.5) + 1.0))}), listed({Value((a2_65381 + 2.0)), Value(((f3_65382 * 3.5) + 4.0))}), listed({Value((a2_65381 + 21.4)), Value(((f3_65382 * 3.5) + 4.0))}), listed({Value((a2_65381 + 23.7)), Value(((f3_65382 * 3.5) + 1.0))})}), ({ const Value t151792 = P15_65377; ({ const Value t151793[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t151792, NM(491), SITE(91739), t151793, uint32_t(1)); }); })}; invoke(t151790, NM(487), SITE(91740), t151791, uint32_t(2)); }); });
}
} }
return undefined;
}
// has3 45301
Value w10008(const Call& c) { (void)c;     Value K2_65413 = c[0]; Value k_65414 = c[1]; 
return ({ const Value t151860 = element(({ Value t151858 = get(K2_65413, NM(619), SITE(91818)); element(t151858, get(K2_65413, NM(620), SITE(91819))); }), k_65414); truthy(t151860) ? t151860 : element(({ Value t151859 = get(K2_65413, NM(619), SITE(91820)); element(t151859, get(K2_65413, NM(622), SITE(91821))); }), k_65414); });
}
// share 45330
Value w10020(const Call& c) { (void)c;   const Value C7_65460 = c.fn->held_()[0]; const Value sd_65425 = c.fn->held_()[1]; const Value K2_65416 = c.fn->held_()[2]; const Value k_65459 = c.fn->held_()[3];  Value X_65461 = c[0]; Value zz_65462 = c[1]; 
return Value(({ Value t151939 = ({ const Value t151935 = C7_65460; ({ const Value t151936[] = {sd_65425, X_65461, zz_65462}; invoke(t151935, NM(87), SITE(91860), t151936, uint32_t(3)); }); }); (num(t151939) * num(({ const Value t151937 = get(K2_65416, NM(515), SITE(91861)); ({ const Value t151938[] = {X_65461, Value(function(w10021, "", 1, {k_65459}, 2))}; invoke(t151937, NM(267), SITE(91862), t151938, uint32_t(2)); }); }))); }));
}
// inside4 46314
Value w10084(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65661 = c[0]; Value K2_65662 = c[1]; Value a2_65663 = c[2]; Value b_65664 = c[3]; Value w_65665 = c[4]; Value h4_65666 = c[5]; Value i_65667 = c[6]; 

{ double r4_65671 = 0.0;
for (; (r4_65671 < 2.0); (r4_65671 = (r4_65671 + 1.0))) {
{
Value y_65672 = add(b_65664, Value((num(h4_65666) * (0.38 + (0.32 * r4_65671)))));
(void)({ const Value t152255 = P15_65661; ({ const Value t152256[] = {add(a2_65663, Value(0.1)), y_65672, Value((num(w_65665) - 0.2)), Value(0.05), f10085(listed({Value(104.0), Value(92.0), Value(80.0)}), K2_65662), Value(false)}; invoke(t152255, NM(488), SITE(92095), t152256, uint32_t(6)); }); });
{ double e_65673 = 0.0;
for (; ({ double t152258 = e_65673; (t152258 < ((num(w_65665) / 0.26) - 1.0)); }); (e_65673 = (e_65673 + 1.0))) {
if (less(({ const Value t152259[] = {i_65667, Value(r4_65671), Value(e_65673)}; call(G.hash_268, undefined, t152259, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t152260 = P15_65661; ({ const Value t152261[] = {({ Value t152262 = add(a2_65663, Value(0.16)); add(t152262, Value((e_65673 * 0.26))); }), add(y_65672, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t152263[] = {i_65667, Value(e_65673), Value((r4_65671 + 3.0))}; call(G.hash_268, undefined, t152263, uint32_t(3)); }))))), Value((num(h4_65666) * (0.1 + (0.12 * num(({ const Value t152264[] = {i_65667, Value(e_65673), Value((r4_65671 + 5.0))}; call(G.hash_268, undefined, t152264, uint32_t(3)); })))))), f10085(({ Value t152266 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t152266, double(i32((num(({ const Value t152265[] = {i_65667, Value(e_65673), Value((r4_65671 + 7.0))}; call(G.hash_268, undefined, t152265, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K2_65662), Value(false)}; invoke(t152260, NM(488), SITE(92096), t152261, uint32_t(6)); }); });
}
} }
}
} }
Value X_65669 = add(a2_65663, Value((num(w_65665) * (0.3 + (0.4 * num(({ const Value t152267[] = {i_65667, Value(9.0)}; call(G.hash_268, undefined, t152267, uint32_t(2)); })))))));
(void)({ const Value t152268 = P15_65661; ({ const Value t152269[] = {listed({listed({Value((num(X_65669) - 0.27)), b_65664}), listed({Value((num(X_65669) - 0.24)), add(b_65664, Value((num(h4_65666) * 0.42)))}), listed({Value((num(X_65669) - 0.08)), add(b_65664, Value((num(h4_65666) * 0.52)))}), listed({add(X_65669, Value(0.08)), add(b_65664, Value((num(h4_65666) * 0.52)))}), listed({add(X_65669, Value(0.24)), add(b_65664, Value((num(h4_65666) * 0.42)))}), listed({add(X_65669, Value(0.27)), b_65664})}), f10085(listed({Value(214.0), Value(210.0), Value(200.0)}), K2_65662), Value(false)}; invoke(t152268, NM(487), SITE(92097), t152269, uint32_t(3)); }); });
(void)({ const Value t152270 = P15_65661; ({ const Value t152271[] = {X_65669, add(add(b_65664, Value((num(h4_65666) * 0.52))), Value(0.13)), Value(0.13), f10085(listed({Value(176.0), Value(134.0), Value(110.0)}), K2_65662), Value(false)}; invoke(t152270, NM(349), SITE(92098), t152271, uint32_t(5)); }); });
return undefined;
}
// beergarden 46545
Value w10102(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65785 = c[0]; Value q2_65786 = c[1]; Value T6_65787 = c[2]; 
Value P15_65788 = f419(K2_65785, T6_65787, undefined);
(void)({ const Value t152613 = P15_65788; ({ const Value t152614[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(225), Value(2.0)}; invoke(t152613, NM(500), SITE(92318), t152614, uint32_t(5)); }); });
(void)({ const Value t152615 = P15_65788; ({ const Value t152616[] = {Value(9.4), Value(0.0), Value(10.5), TX(225), Value(4.0)}; invoke(t152615, NM(500), SITE(92319), t152616, uint32_t(5)); }); });
{ double e_65789 = 0.0;
for (; (e_65789 < 4.0); (e_65789 = (e_65789 + 1.0))) {
(void)({ const Value t152618[] = {P15_65788, Value(((-6.6) + (e_65789 * 3.6))), Value(2.2)}; call(G.table_1392, undefined, t152618, uint32_t(3)); });
} }
if ((!truthy(({ const Value t152619[] = {K2_65785}; call(G.warm3_1387, undefined, t152619, uint32_t(1)); })) || less(get(get(K2_65785, NM(504), SITE(92320)), NM(542), SITE(92321)), Value(0.2), 1))) {
return undefined;
}
for (Walk t152620(listed({Value((-3.6)), Value(3.6)})); t152620.next();) { Value a2_65790 = t152620.now();
(void)({ const Value t152621[] = {P15_65788, a2_65790, Value(2.9), Value(1.7), ({ Value t152622 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t152622, (less(a2_65790, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_1391, undefined, t152621, uint32_t(5)); });
}
if (less(get(get(K2_65785, NM(207), SITE(92322)), NM(577), SITE(92323)), Value((-9.0)), 1)) {
{
{ double e_65792 = 0.0;
for (; (e_65792 < 8.0); (e_65792 = (e_65792 + 1.0))) {
if (less(({ const Value t152624 = T6_65787; ({ const Value t152625[] = {Value((e_65792 + 3.0))}; invoke(t152624, NM(61), SITE(92324), t152625, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t152626[] = {K2_65785, q2_65786, Value(((-7.0) + (e_65792 * 1.85))), made(SHAPE(1581), {TX(1324), Value((truthy(double(i32(e_65792) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_65792, 3.0) == 0.0) ? TX(1078) : ({ 0.0; undefined; })), Value(((e_65792 == 4.0) ? 2.0 : 0.0)), TX(11756)}), Value(e_65792)}; call(G.one4_1388, undefined, t152626, uint32_t(5)); });
}
} }
Value g_65791 = ({ const Value t152627[] = {K2_65785, Value(6.0), Value(0.9), ({ const Value t152628 = T6_65787; ({ const Value t152629[] = {Value(1.0)}; invoke(t152628, NM(61), SITE(92325), t152629, uint32_t(1)); }); })}; call(G.toFro_1038, undefined, t152627, uint32_t(4)); });
(void)({ const Value t152630 = K2_65785; ({ const Value t152631[] = {({ Value t152632 = get(q2_65786, NM(103), SITE(92326)); add(t152632, get(g_65791, NM(7), SITE(92327))); }), get(q2_65786, NM(522), SITE(92328)), made(SHAPE(1582), {TX(818), TX(11757), TX(657), TX(1078), Value((num(get(g_65791, NM(762), SITE(92329))) * 4.4)), get(g_65791, NM(370), SITE(92330))})}; invoke(t152630, NM(579), SITE(92331), t152631, uint32_t(3)); }); });
{ double e_65793 = 0.0;
for (; (e_65793 < 4.0); (e_65793 = (e_65793 + 1.0))) {
(void)({ const Value t152634 = P15_65788; ({ const Value t152635[] = {Value(((-6.0) + (e_65793 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t152634, NM(490), SITE(92332), t152635, uint32_t(6)); }); });
} }
}
}
{ double e_65794 = 0.0;
for (; (e_65794 <= 16.0); (e_65794 = (e_65794 + 1.0))) {
(void)({ const Value t152637 = P15_65788; ({ const Value t152638[] = {Value(((-8.0) + e_65794)), Value((3.7 + (0.5 * std::cos((e_65794 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t152637, NM(133), SITE(92333), t152638, uint32_t(6)); }); });
} }
return undefined;
}
// fleamarket 46789
Value w10122(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65926 = c[0]; Value q2_65927 = c[1]; Value T6_65928 = c[2]; 
Value P15_65929 = f419(K2_65926, T6_65928, undefined);
{ double e_65930 = 0.0;
for (; (e_65930 < 4.0); (e_65930 = (e_65930 + 1.0))) {
{
double a2_65931 = ((e_65930 - 1.5) * 4.0);
(void)({ const Value t152987[] = {P15_65929, Value((a2_65931 - 1.4)), Value(2.8)}; call(G.table_1392, undefined, t152987, uint32_t(3)); });
{ double u_65932 = 0.0;
for (; (u_65932 < 6.0); (u_65932 = (u_65932 + 1.0))) {
(void)({ const Value t152989 = P15_65929; ({ const Value t152990[] = {Value(((a2_65931 - 1.3) + (u_65932 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t152991[] = {get(q2_65927, NM(532), SITE(92542)), Value(e_65930), Value(u_65932)}; call(G.hash_268, undefined, t152991, uint32_t(3)); }))))), ({ Value t152993 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t152993, double(i32((num(({ const Value t152992[] = {get(q2_65927, NM(532), SITE(92543)), Value(u_65932), Value(e_65930)}; call(G.hash_268, undefined, t152992, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t152989, NM(488), SITE(92544), t152990, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_65930) & i32(1.0)))) {
(void)({ const Value t152994[] = {P15_65929, Value(a2_65931), Value(2.6), Value(1.5), ({ Value t152995 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t152995, double(i32(e_65930) >> (u32(1.0) & 31))); })}; call(G.umbrella_1391, undefined, t152994, uint32_t(5)); });
}
(void)({ const Value t152996 = P15_65929; ({ const Value t152997[] = {listed({listed({listed({Value((a2_65931 + 1.8)), Value(0.0)}), listed({Value((a2_65931 + 1.8)), Value(1.7)}), listed({Value((a2_65931 + 3.0)), Value(1.7)}), listed({Value((a2_65931 + 3.0)), Value(0.0)})})}), get(P15_65929, NM(190), SITE(92545)), Value(0.9)}; invoke(t152996, NM(210), SITE(92546), t152997, uint32_t(3)); }); });
{ double u_65933 = 0.0;
for (; (u_65933 < 4.0); (u_65933 = (u_65933 + 1.0))) {
(void)({ const Value t152999 = P15_65929; ({ const Value t153000[] = {Value(((a2_65931 + 1.9) + (u_65933 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t153001 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t153001, u_65933); }), Value(false)}; invoke(t152999, NM(488), SITE(92547), t153000, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t153002[] = {K2_65926}; call(G.out_1386, undefined, t153002, uint32_t(1)); }))) {
{ double e_65934 = 0.0;
for (; (e_65934 < 7.0); (e_65934 = (e_65934 + 1.0))) {
(void)({ const Value t153004[] = {K2_65926, q2_65927, Value(((-7.0) + (e_65934 * 2.3))), made(SHAPE(277), {Value((truthy(double(i32(e_65934) & i32(1.0))) ? 1.0 : (-1.0))), ((e_65934 == 3.0) ? TX(510) : ({ 0.0; undefined; }))}), Value(e_65934)}; call(G.one4_1388, undefined, t153004, uint32_t(5)); });
} }
}
return undefined;
}
// bonfire 46943
Value w10137(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66023 = c[0]; Value q2_66024 = c[1]; Value T6_66025 = c[2]; 
Value P15_66026 = f419(K2_66023, T6_66025, undefined);
(void)({ const Value t153291 = T6_66025; ({ const Value t153292[] = {get(T6_66025, NM(7), SITE(92752)), get(T6_66025, NM(8), SITE(92753)), Value(4.0)}; invoke(t153291, NM(239), SITE(92754), t153292, uint32_t(3)); }); });
{ double e_66029 = 0.0;
for (; (e_66029 < 26.0); (e_66029 = (e_66029 + 1.0))) {
{
double u_66030 = Jmod((e_66029 * 0.618), 1.0); double a2_66031 = ((-3.7) + (7.4 * u_66030)); double h4_66032 = (1.0 + ({ double t153297 = (2.7 * std::sin((M_PI * num(({ const Value t153294[] = {Value((0.06 + (0.88 * u_66030)))}; call(G.clamp4_264, undefined, t153294, uint32_t(1)); }))))); (t153297 * (0.75 + (0.35 * num(({ const Value t153295 = T6_66025; ({ const Value t153296[] = {Value(e_66029)}; invoke(t153295, NM(61), SITE(92755), t153296, uint32_t(1)); }); }))))); })); double lean6_66033 = ({ double t153302 = ((0.5 - u_66030) * num(add(Value(1.6), ({ const Value t153298 = T6_66025; ({ const Value t153299[] = {Value((e_66029 + 30.0))}; invoke(t153298, NM(61), SITE(92756), t153299, uint32_t(1)); }); })))); (t153302 + ((num(({ const Value t153300 = T6_66025; ({ const Value t153301[] = {Value((e_66029 + 60.0))}; invoke(t153300, NM(61), SITE(92757), t153301, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t153303 = P15_66026; ({ const Value t153304[] = {listed({listed({listed({Value(a2_66031), Value(0.0)}), listed({Value((a2_66031 + lean6_66033)), Value(h4_66032)})})}), ({ Value t153305 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t153305, double(i32(e_66029) & i32(3.0))); }), Value(Jmax(1.2, ({ double t153308 = (0.12 + (0.14 * num(({ const Value t153306 = T6_66025; ({ const Value t153307[] = {Value((e_66029 + 90.0))}; invoke(t153306, NM(61), SITE(92758), t153307, uint32_t(1)); }); })))); (t153308 * num(get(T6_66025, NM(302), SITE(92759)))); })))}; invoke(t153303, NM(210), SITE(92760), t153304, uint32_t(3)); }); });
}
} }
(void)({ const Value t153309 = P15_66026; ({ const Value t153310[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t153309, NM(487), SITE(92761), t153310, uint32_t(3)); }); });
{ double e_66034 = 0.0;
for (; (e_66034 < 14.0); (e_66034 = (e_66034 + 1.0))) {
{
Value u_66035 = ({ const Value t153312 = T6_66025; ({ const Value t153313[] = {Value((e_66034 + 120.0))}; invoke(t153312, NM(61), SITE(92762), t153313, uint32_t(1)); }); }); double a2_66036 = ((-3.0) + (5.2 * num(u_66035)));
(void)({ const Value t153314 = P15_66026; ({ const Value t153315[] = {listed({listed({listed({Value(a2_66036), Value((0.15 + ({ double t153318 = (1.5 * std::sin((M_PI * num(u_66035)))); (t153318 * num(({ const Value t153316 = T6_66025; ({ const Value t153317[] = {Value((e_66034 + 140.0))}; invoke(t153316, NM(61), SITE(92763), t153317, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_66036 + 0.9)), ({ const Value t153319 = T6_66025; ({ const Value t153320[] = {Value(e_66034)}; invoke(t153319, NM(61), SITE(92764), t153320, uint32_t(1)); }); })), Value((0.3 + ({ double t153323 = (1.7 * std::sin((M_PI * num(u_66035)))); (t153323 * num(({ const Value t153321 = T6_66025; ({ const Value t153322[] = {Value((e_66034 + 160.0))}; invoke(t153321, NM(61), SITE(92765), t153322, uint32_t(1)); }); }))); })))})})}), ({ Value t153324 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t153324, Jmod(e_66034, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T6_66025, NM(302), SITE(92766))))))}; invoke(t153314, NM(210), SITE(92767), t153315, uint32_t(3)); }); });
}
} }
double on14_66027 = ({ double t153331 = ({ double t153329 = ({ Value t153328 = ({ const Value t153325 = get(K2_66023, NM(207), SITE(92768)); ({ const Value t153326[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t153325, NM(220), SITE(92769), t153326, uint32_t(4)); }); }); (num(t153328) * (1.0 - num(({ const Value t153327[] = {get(K2_66023, NM(633), SITE(92770)), Value(23.0), Value(23.9)}; call(G.ease_267, undefined, t153327, uint32_t(3)); })))); }); (t153329 * (less(get(K2_66023, NM(633), SITE(92771)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t153331 * (1.0 - num(({ const Value t153330[] = {get(get(K2_66023, NM(504), SITE(92772)), NM(542), SITE(92773)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t153330, uint32_t(3)); })))); });
if ((on14_66027 < 0.02)) {
return undefined;
}
(void)({ const Value t153332 = P15_66026; ({ const Value t153333[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on14_66027)), Value(0.1)}; invoke(t153332, NM(498), SITE(92774), t153333, uint32_t(6)); }); });
const Value t153334 = K2_66023; needObject(t153334); Value c2_66028 = get(t153334, NM(186), SITE(92775));
for (Walk t153335(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t153335.next();) { const Value t153336 = listOf(t153335.now()); Value w_66037 = element(t153336, 0.0); Value h4_66038 = element(t153336, 1.0); Value q1_66039 = element(t153336, 2.0);
{
(void)({ const Value t153337 = c2_66028; invoke(t153337, NM(119), SITE(92776), nullptr, uint32_t(0)); });
(void)({ const Value t153338 = c2_66028; ({ const Value t153339[] = {({ const Value t153340 = P15_66026; ({ const Value t153341[] = {Value((-num(w_66037)))}; invoke(t153340, NM(481), SITE(92777), t153341, uint32_t(1)); }); }), ({ const Value t153342 = P15_66026; ({ const Value t153343[] = {Value(0.4)}; invoke(t153342, NM(485), SITE(92778), t153343, uint32_t(1)); }); })}; invoke(t153338, NM(326), SITE(92779), t153339, uint32_t(2)); }); });
{ double e_66040 = 0.0;
for (; (e_66040 <= 8.0); (e_66040 = (e_66040 + 1.0))) {
{
double u_66041 = (e_66040 / 8.0);
(void)({ const Value t153345 = c2_66028; ({ const Value t153346[] = {({ const Value t153347 = P15_66026; ({ const Value t153348[] = {({ Value t153351 = ({ const Value t153349[] = {Value((-num(w_66037))), w_66037, Value(u_66041)}; call(G.mix3_265, undefined, t153349, uint32_t(3)); }); add(t153351, Value((0.14 * std::sin(({ double t153350 = (num(get(K2_66023, NM(507), SITE(92780))) * 9.0); (t153350 + e_66040); }))))); })}; invoke(t153347, NM(481), SITE(92781), t153348, uint32_t(1)); }); }), ({ const Value t153352 = P15_66026; ({ const Value t153353[] = {Value((0.4 + ({ double t153355 = (num(h4_66038) * Jpow(std::sin((M_PI * u_66041)), 0.7)); (t153355 * (truthy(double(i32(e_66040) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t153354 = (num(get(K2_66023, NM(507), SITE(92782))) * 11.0); (t153354 + (e_66040 * 2.0)); })))))); })))}; invoke(t153352, NM(485), SITE(92783), t153353, uint32_t(1)); }); })}; invoke(t153345, NM(276), SITE(92784), t153346, uint32_t(2)); }); });
}
} }
(void)({ const Value t153356 = c2_66028; ({ const Value t153357[] = {({ const Value t153358 = P15_66026; ({ const Value t153359[] = {w_66037}; invoke(t153358, NM(481), SITE(92785), t153359, uint32_t(1)); }); }), ({ const Value t153360 = P15_66026; ({ const Value t153361[] = {Value(0.4)}; invoke(t153360, NM(485), SITE(92786), t153361, uint32_t(1)); }); })}; invoke(t153356, NM(276), SITE(92787), t153357, uint32_t(2)); }); });
(void)({ const Value t153362 = c2_66028; invoke(t153362, NM(277), SITE(92788), nullptr, uint32_t(0)); });
(void)({ const Value t153365 = ({ const Value t153363 = K2_66023; ({ const Value t153364[] = {q1_66039, Value((0.82 * on14_66027))}; invoke(t153363, NM(479), SITE(92789), t153364, uint32_t(2)); }); }); set(c2_66028, NM(27), t153365, SITE(92790)); t153365; });
(void)({ const Value t153366 = c2_66028; invoke(t153366, NM(204), SITE(92791), nullptr, uint32_t(0)); });
}
}
{ double e_66042 = 0.0;
for (; (e_66042 < 8.0); (e_66042 = (e_66042 + 1.0))) {
(void)({ const Value t153368[] = {K2_66023, q2_66024, Value(({ double t153369 = ((e_66042 < 4.0) ? (-9.0) : 4.4); (t153369 + (Jmod(e_66042, 4.0) * 1.2)); })), made(SHAPE(1590), {Value(((e_66042 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_66042, 3.0) == 1.0) ? TX(1078) : ({ 0.0; undefined; })), Value(3.0), ({ Value t153370 = listed({TX(11694), TX(11747), TX(11776)}); element(t153370, Jmod(e_66042, 3.0)); })}), Value(e_66042)}; call(G.one4_1388, undefined, t153368, uint32_t(5)); });
} }
return undefined;
}
// boars 47036
Value w10143(const Call& c) { (void)c;     Value K2_66074 = c[0]; Value q2_66075 = c[1]; Value T6_66076 = c[2]; 
(void)({ const Value t153488 = K2_66074; ({ const Value t153489[] = {q2_66075, TX(2031), made(SHAPE(1516), {Value((4.0 + double(i32((num(({ const Value t153490 = T6_66076; ({ const Value t153491[] = {Value(1.0)}; invoke(t153490, NM(61), SITE(92875), t153491, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(1088)}), listed({TX(11788)}), listed({TX(11789)})})})}; invoke(t153488, NM(1579), SITE(92876), t153489, uint32_t(3)); }); });
return undefined;
}
// near3 48535
Value w10199(const Call& c) { Globals& G = *now_; (void)c;     Value w_66234 = c[0]; Value X_66235 = c[1]; 
if (truthy(({ const bool t153733 = !equal(get(get(w_66234, NM(104), SITE(93007)), NM(80), SITE(93008)), TX(56)); t153733 ? Value(t153733) : get(w_66234, NM(457), SITE(93009)); }))) {
return G.NONE2_1482;
}
Value m3_66236 = ({ const Value t153734 = G.M2_1481; ({ const Value t153735[] = {w_66234}; invoke(t153734, NM(75), SITE(93010), t153735, uint32_t(1)); }); });
if (!truthy(m3_66236)) {
(void)({ const Value t153736 = G.M2_1481; ({ const Value t153737[] = {w_66234, (m3_66236 = construct(global(NM(653), SITE(93011)), nullptr, uint32_t(0)))}; invoke(t153736, NM(76), SITE(93012), t153737, uint32_t(2)); }); });
}
double k_66237 = std::floor((num(X_66235) / G.CELL4_1474));
Value l_66238 = ({ const Value t153738 = m3_66236; ({ const Value t153739[] = {Value(k_66237)}; invoke(t153738, NM(75), SITE(93013), t153739, uint32_t(1)); }); });
if (!truthy(l_66238)) {
{
if (less(get(m3_66236, NM(111), SITE(93014)), Value(400.0), 1)) {
(void)({ const Value t153740 = m3_66236; invoke(t153740, NM(478), SITE(93015), nullptr, uint32_t(0)); });
}
(void)({ const Value t153741 = m3_66236; ({ const Value t153742[] = {Value(k_66237), (l_66238 = ({ const Value t153743 = w_66234; ({ const Value t153744[] = {Value((({ double t153745 = (k_66237 * G.CELL4_1474); (t153745 - G.REACH2_1475); }) - 2.0)), Value((({ double t153746 = ((k_66237 + 1.0) * G.CELL4_1474); (t153746 + G.REACH2_1475); }) + 2.0)), TX(62)}; invoke(t153743, NM(100), SITE(93016), t153744, uint32_t(3)); }); }))}; invoke(t153741, NM(76), SITE(93017), t153742, uint32_t(2)); }); });
}
}
return l_66238;
}
// near 49016
Value w10259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66493 = c[0]; Value side8_66494 = c[1]; Value t154245 = c[2]; if (t154245.undef()) t154245 = Value(1.9); Value w_66495 = t154245; 
double p_66496 = (num(({ const Value t154246[] = {q2_66493, side8_66494}; call(G.postOff_1513, undefined, t154246, uint32_t(2)); })) - 0.1);
return ((p_66496 > (0.78 * num(w_66495))) ? Value(p_66496) : add(Value((p_66496 + 0.2)), w_66495));
}
// block 49889
Value w10345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66989 = c[0]; Value i_66990 = c[1]; const Value t155130 = c[2]; needObject(t155130); Value zb_66991 = get(t155130, NM(1595), SITE(93984)); Value lamp8_66992 = get(t155130, NM(133), SITE(93985)); Value lit8_66993 = get(t155130, NM(66), SITE(93986)); Value q2_66994 = get(t155130, NM(779), SITE(93987)); 
Value K2_66995 = get(self, NM(1204), SITE(93988)); const Value t155131 = K2_66995; needObject(t155131); Value c2_66996 = get(t155131, NM(186), SITE(93989)); Value L5_66997 = get(t155131, NM(207), SITE(93990)); Value css12_66998 = get(t155131, NM(479), SITE(93991)); Value mixc18_66999 = get(t155131, NM(480), SITE(93992)); Value frost_67000 = get(t155131, NM(512), SITE(93993)); Value PX_67001 = get(t155131, NM(523), SITE(93994)); Value PY_67002 = get(t155131, NM(524), SITE(93995)); Value f3_67003 = get(t155131, NM(116), SITE(93996)); Value dz_67004 = get(t155131, NM(517), SITE(93997)); Value X0_67005 = get(t155131, NM(613), SITE(93998)); Value X1_67006 = get(t155131, NM(614), SITE(93999)); Value edge8_67007 = Value(function(w10346, "edge8", 1, {self}, 2)); Value high4_67008 = Value(function(w10347, "high4", 1, {self}, 2)); Value seed2_67009 = get(self, NM(516), SITE(94000)); double a2_67010 = ({ Value t155132 = get(o_66989, NM(481), SITE(94001)); Jmax(num(t155132), (num(X0_67005) - 3.0)); }); double b_67011 = ({ Value t155134 = ({ Value t155133 = get(o_66989, NM(481), SITE(94002)); add(t155133, get(o_66989, NM(4), SITE(94003))); }); Jmin(num(t155134), num(add(X1_67006, Value(3.0)))); });
if ((b_67011 <= a2_67010)) {
return undefined;
}
bool hedge_67012 = equal(get(o_66989, NM(152), SITE(94004)), TX(1192));
if (({ double t155135 = f10348(Value(a2_67010), edge8_67007, o_66989); (t155135 <= (num(zb_66991) - 0.4)); })) {
return undefined;
}
Value base11_67015 = (hedge_67012 ? get(get(self, NM(256), SITE(94005)), NM(2952), SITE(94006)) : (equal(get(o_66989, NM(152), SITE(94010)), TX(2021)) ? listed({Value(140.0), Value(104.0), Value(72.0)}) : (equal(get(o_66989, NM(152), SITE(94009)), TX(2765)) ? listed({Value(158.0), Value(152.0), Value(142.0)}) : get(get(self, NM(256), SITE(94007)), NM(568), SITE(94008))))); double mid6_67016 = ((a2_67010 + b_67011) / 2.0); Value col_67017 = ({ const Value t155136[] = {base11_67015, ({ const Value t155137[] = {Value(mid6_67016), Value(f10348(Value(mid6_67016), edge8_67007, o_66989))}; call(lamp8_66992, undefined, t155137, uint32_t(2)); })}; call(lit8_66993, undefined, t155136, uint32_t(2)); }); double st6_67018 = (hedge_67012 ? 0.7 : 2.2); Value XS_67019 = listed({Value(a2_67010)});
{ double n3_67030 = (std::floor((a2_67010 / st6_67018)) + 1.0);
for (; ((n3_67030 * st6_67018) < (b_67011 - 0.02)); (n3_67030 = (n3_67030 + 1.0))) {
(void)({ const Value t155139 = XS_67019; ({ const Value t155140[] = {Value((n3_67030 * st6_67018))}; invoke(t155139, NM(2), SITE(94011), t155140, uint32_t(1)); }); });
} }
(void)({ const Value t155141 = XS_67019; ({ const Value t155142[] = {Value(b_67011)}; invoke(t155141, NM(2), SITE(94012), t155142, uint32_t(1)); }); });
double al_67022 = (1.0 - (0.15 * num(q2_66994))); bool row9_67023 = ({ Value t155143 = get(o_66989, NM(563), SITE(94013)); !equal(t155143, ({ 0.0; undefined; })); }); Value fill_67024 = (row9_67023 ? Value(function(w10352, "", 0, {c2_66996}, 2)) : Value(function(w10354, "", 0, {c2_66996}, 2)));
if (truthy(({ const bool t155144 = !row9_67023; t155144 ? Value(t155144) : get(o_66989, NM(1294), SITE(94014)); }))) {
{
(void)({ const Value t155145 = c2_66996; invoke(t155145, NM(119), SITE(94015), nullptr, uint32_t(0)); });
(void)({ const Value t155146 = XS_67019; ({ const Value t155147[] = {Value(function(w10355, "", 2, {zb_66991, edge8_67007, o_66989, Value(hedge_67012), seed2_67009, Value(st6_67018), q2_66994, c2_66996, PX_67001, PY_67002, high4_67008}, 2))}; invoke(t155146, NM(21), SITE(94016), t155147, uint32_t(1)); }); });
double foot8_67037 = (equal(get(o_66989, NM(152), SITE(94017)), TX(2021)) ? 0.36 : 0.0);
{ double n3_67040 = (num(lengthOf(XS_67019, SITE(94018))) - 1.0);
for (; (n3_67040 >= 0.0); (n3_67040 = (n3_67040 - 1.0))) {
(void)({ Value t155149 = element(XS_67019, n3_67040); f10351(t155149, f10349(element(XS_67019, n3_67040), zb_66991, edge8_67007, o_66989), foot8_67037, Value(1.0), c2_66996, PX_67001, PY_67002, high4_67008); });
} }
(void)({ const Value t155150 = c2_66996; invoke(t155150, NM(277), SITE(94019), nullptr, uint32_t(0)); });
if (truthy(foot8_67037)) {
for (Walk t155151(listed({add(get(o_66989, NM(481), SITE(94020)), Value(0.2)), Value((num(({ Value t155152 = get(o_66989, NM(481), SITE(94021)); add(t155152, get(o_66989, NM(4), SITE(94022))); })) - 0.32))})); t155151.next();) { Value X_67041 = t155151.now();
{
(void)f10351(X_67041, f10349(X_67041, zb_66991, edge8_67007, o_66989), foot8_67037, Value(0.0), c2_66996, PX_67001, PY_67002, high4_67008);
(void)f10351(X_67041, f10349(X_67041, zb_66991, edge8_67007, o_66989), 0.0, Value(1.0), c2_66996, PX_67001, PY_67002, high4_67008);
(void)({ Value t155153 = add(X_67041, Value(0.12)); f10351(t155153, f10349(X_67041, zb_66991, edge8_67007, o_66989), 0.0, Value(1.0), c2_66996, PX_67001, PY_67002, high4_67008); });
(void)({ Value t155154 = add(X_67041, Value(0.12)); f10351(t155154, f10349(X_67041, zb_66991, edge8_67007, o_66989), foot8_67037, Value(1.0), c2_66996, PX_67001, PY_67002, high4_67008); });
(void)({ const Value t155155 = c2_66996; invoke(t155155, NM(277), SITE(94023), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t155159 = ({ const Value t155156[] = {({ const Value t155157[] = {({ const Value t155158[] = {col_67017, Value(0.25)}; call(frost_67000, undefined, t155158, uint32_t(2)); }), get(L5_66997, NM(104), SITE(94024)), Value(0.34)}; call(mixc18_66999, undefined, t155157, uint32_t(3)); }), Value(al_67022)}; call(css12_66998, undefined, t155156, uint32_t(2)); }); set(c2_66996, NM(27), t155159, SITE(94025)); t155159; });
(void)call(fill_67024, undefined, nullptr, uint32_t(0));
}
}

if (!equal(get(o_66989, NM(152), SITE(94026)), TX(2021))) {
{
if ((less(Value(a2_67010), get(K2_66995, NM(103), SITE(94027)), 1) && equal(Value(a2_67010), get(o_66989, NM(481), SITE(94028))))) {
(void)f10356(a2_67010, 0.0, c2_66996, css12_66998, mixc18_66999, frost_67000, col_67017, L5_66997, al_67022, fill_67024, edge8_67007, o_66989, PX_67001, PY_67002, high4_67008, hedge_67012, seed2_67009, st6_67018, q2_66994, zb_66991);
}
if ((less(Value(b_67011), get(K2_66995, NM(103), SITE(94029)), 0) && equal(Value(b_67011), ({ Value t155160 = get(o_66989, NM(481), SITE(94030)); add(t155160, get(o_66989, NM(4), SITE(94031))); })))) {
(void)f10356(b_67011, 1.0, c2_66996, css12_66998, mixc18_66999, frost_67000, col_67017, L5_66997, al_67022, fill_67024, edge8_67007, o_66989, PX_67001, PY_67002, high4_67008, hedge_67012, seed2_67009, st6_67018, q2_66994, zb_66991);
}
}
}
(void)({ const Value t155161 = c2_66996; invoke(t155161, NM(119), SITE(94032), nullptr, uint32_t(0)); });
(void)({ const Value t155162 = XS_67019; ({ const Value t155163[] = {Value(function(w10357, "", 2, {edge8_67007, o_66989, Value(hedge_67012), seed2_67009, Value(st6_67018), q2_66994, c2_66996, PX_67001, PY_67002, high4_67008}, 2))}; invoke(t155162, NM(21), SITE(94033), t155163, uint32_t(1)); }); });
{ double n3_67046 = (num(lengthOf(XS_67019, SITE(94034))) - 1.0);
for (; (n3_67046 >= 0.0); (n3_67046 = (n3_67046 - 1.0))) {
(void)({ Value t155165 = element(XS_67019, n3_67046); double t155166 = f10349(element(XS_67019, n3_67046), zb_66991, edge8_67007, o_66989); f10351(t155165, t155166, f10350(element(XS_67019, n3_67046), 0.0, o_66989, hedge_67012, seed2_67009, st6_67018, q2_66994), Value(1.0), c2_66996, PX_67001, PY_67002, high4_67008); });
} }
(void)({ const Value t155167 = c2_66996; invoke(t155167, NM(277), SITE(94035), nullptr, uint32_t(0)); });
(void)({ const Value t155171 = ({ const Value t155168[] = {({ const Value t155169[] = {({ const Value t155170[] = {col_67017, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.06 * num(get(L5_66997, NM(502), SITE(94036)))))}; call(mixc18_66999, undefined, t155170, uint32_t(3)); }), Value(0.9)}; call(frost_67000, undefined, t155169, uint32_t(2)); }), Value(al_67022)}; call(css12_66998, undefined, t155168, uint32_t(2)); }); set(c2_66996, NM(27), t155171, SITE(94037)); t155171; });
(void)call(fill_67024, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t155173 = (hedge_67012 && less(q2_66994, Value(0.6), 0)); !t155173 ? Value(t155173) : ({ const bool t155172 = !row9_67023; t155172 ? Value(t155172) : get(o_66989, NM(1294), SITE(94038)); }); }))) {
{
double m3_67047 = (num(f3_67003) / num(add(Value(f10349(Value(mid6_67016), zb_66991, edge8_67007, o_66989)), dz_67004)));
(void)({ const Value t155174 = c2_66996; invoke(t155174, NM(119), SITE(94039), nullptr, uint32_t(0)); });
{ double n3_67048 = std::floor((a2_67010 / 0.45));
for (; ((n3_67048 * 0.45) < b_67011); (n3_67048 = (n3_67048 + 1.0))) {
{
double X_67049 = (num(({ double t155177 = n3_67048; add(Value(t155177), ({ const Value t155176[] = {seed2_67009, Value(1484.0), Value(n3_67048)}; call(G.hash_268, undefined, t155176, uint32_t(3)); })); })) * 0.45); double h4_67050 = ({ Value t155179 = get(o_66989, NM(140), SITE(94040)); (num(t155179) * (0.15 + (0.75 * num(({ const Value t155178[] = {seed2_67009, Value(1485.0), Value(n3_67048)}; call(G.hash_268, undefined, t155178, uint32_t(3)); }))))); }); double w_67051 = (0.07 * m3_67047);
if (((X_67049 < a2_67010) || (X_67049 > b_67011))) {
continue;
}
Value x_67052 = ({ const Value t155180[] = {Value(X_67049), Value(f10349(Value(X_67049), zb_66991, edge8_67007, o_66989))}; call(PX_67001, undefined, t155180, uint32_t(2)); }); Value y_67053 = ({ const Value t155181[] = {add(({ const Value t155182[] = {Value(X_67049)}; call(high4_67008, undefined, t155182, uint32_t(1)); }), Value(h4_67050)), Value(f10349(Value(X_67049), zb_66991, edge8_67007, o_66989))}; call(PY_67002, undefined, t155181, uint32_t(2)); });
(void)({ const Value t155183 = c2_66996; ({ const Value t155184[] = {Value((num(x_67052) - w_67051)), y_67053}; invoke(t155183, NM(326), SITE(94041), t155184, uint32_t(2)); }); });
(void)({ const Value t155185 = c2_66996; ({ const Value t155186[] = {x_67052, Value((num(y_67053) - w_67051)), add(x_67052, Value(w_67051)), add(y_67053, Value((w_67051 * 0.3)))}; invoke(t155185, NM(327), SITE(94042), t155186, uint32_t(4)); }); });
}
} }
(void)({ const Value t155189 = ({ const Value t155187[] = {({ const Value t155188[] = {col_67017, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.1 * num(get(L5_66997, NM(502), SITE(94043)))))}; call(mixc18_66999, undefined, t155188, uint32_t(3)); }), Value((0.4 * (1.0 - (num(q2_66994) / 0.6))))}; call(css12_66998, undefined, t155187, uint32_t(2)); }); set(c2_66996, NM(289), t155189, SITE(94044)); t155189; });
(void)({ const double t155190 = Jmax(0.8, (0.016 * m3_67047)); set(c2_66996, NM(290), Value(t155190), SITE(94045)); t155190; });
(void)({ const Value t155191 = c2_66996; invoke(t155191, NM(291), SITE(94046), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// say 50003
Value w10359(const Call& c) { (void)c;     Value l_67063 = c[0]; 
return Value(function(w10360, "", 1, {l_67063}, 2));
}
// P3 50740
Value w10414(const Call& c) { Globals& G = *now_; (void)c;     Value t_67232 = c[0]; 
return (G.DOM_1670 ? ({ const Value t155476[] = {t_67232}; construct(global(NM(274), SITE(94158)), t155476, uint32_t(1)); }) : t_67232);
}
// step 51518
Value w10460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67341 = c[0]; Value s2_67342 = c[1]; Value v_67343 = c[2]; Value here3_67344 = c[3]; const Value t155731 = c[4]; needObject(t155731); Value off3_67345 = get(t155731, NM(442), SITE(94331)); Value special_67346 = get(t155731, NM(1519), SITE(94332)); Value odd3_67347 = get(t155731, NM(2970), SITE(94333)); Value idler_67348 = get(t155731, NM(2971), SITE(94334)); 
const Value t155732 = self; needObject(t155732); Value Q6_67349 = get(t155732, NM(1262), SITE(94335)); Value T6_67350 = get(t155732, NM(807), SITE(94336)); Value t_67351 = get(T6_67350, NM(507), SITE(94337)); double kmh_67352 = (num(v_67343) * 3.6); double me_67353 = (num(get(T6_67350, NM(85), SITE(94338))) / 2.0);
(void)({ const double t155734 = Jmax(0.0, ({ Value t155733 = get(self, NM(2262), SITE(94339)); (num(t155733) - (num(dt_67341) / 13.0)); })); set(self, NM(2262), Value(t155734), SITE(94340)); t155734; });
(void)({ const double t155736 = Jmax(0.0, ({ Value t155735 = get(self, NM(2427), SITE(94341)); (num(t155735) - (num(dt_67341) / 9.0)); })); set(self, NM(2427), Value(t155736), SITE(94342)); t155736; });
{ double i_67358 = (num(lengthOf(get(self, NM(2177), SITE(94343)), SITE(94344))) - 1.0);
for (; (i_67358 >= 0.0); (i_67358 = (i_67358 - 1.0))) {
{
Value q2_67359 = ({ Value t155738 = get(self, NM(2177), SITE(94345)); element(t155738, i_67358); });
if ((({ const Value t155739 = q2_67359; const Value t155741 = get(t155739, NM(174), SITE(94346)); const double t155742 = (num(t155741) - num(dt_67341)); set(t155739, NM(174), Value(t155742), SITE(94347)); t155742; }) <= 0.0)) {
{
(void)({ const Value t155743 = get(self, NM(2177), SITE(94348)); ({ const Value t155744[] = {Value(i_67358), Value(1.0)}; invoke(t155743, NM(540), SITE(94349), t155744, uint32_t(2)); }); });
if (truthy(({ const Value t155745 = get(T6_67350, NM(117), SITE(94350)); ({ const Value t155746[] = {get(q2_67359, NM(171), SITE(94351))}; invoke(t155745, NM(443), SITE(94352), t155746, uint32_t(1)); }); }))) {
(void)({ const Value t155747 = q2_67359; ({ const Value t155748[] = {get(q2_67359, NM(171), SITE(94353))}; invoke(t155747, NM(1140), SITE(94354), t155748, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t155750 = self; Value t155749 = get(t155750, NM(2969), SITE(94355)); if (t155749.none()) { t155749 = Value(({ Value t155754 = ({ const Value t155751 = self; invoke(t155751, NM(1391), SITE(94357), nullptr, uint32_t(0)); }); (num(t155754) * num(({ const Value t155752 = self; ({ const Value t155753[] = {get(Q6_67349, NM(1119), SITE(94358))}; invoke(t155752, NM(859), SITE(94359), t155753, uint32_t(1)); }); }))); })); set(t155750, NM(2969), t155749, SITE(94356)); } t155749; });
(void)({ const Value t155756 = self; Value t155755 = get(t155756, NM(2968), SITE(94360)); if (t155755.none()) { t155755 = Value(({ Value t155760 = ({ const Value t155757 = self; invoke(t155757, NM(1391), SITE(94362), nullptr, uint32_t(0)); }); (num(t155760) * num(({ const Value t155758 = self; ({ const Value t155759[] = {get(Q6_67349, NM(1902), SITE(94363))}; invoke(t155758, NM(859), SITE(94364), t155759, uint32_t(1)); }); }))); })); set(t155756, NM(2968), t155755, SITE(94361)); } t155755; });
(void)({ const Value t155762 = self; Value t155761 = get(t155762, NM(2967), SITE(94365)); if (t155761.none()) { t155761 = Value(0.0); set(t155762, NM(2967), t155761, SITE(94366)); } t155761; });
(void)({ const Value t155763 = self; const Value t155765 = get(t155763, NM(2967), SITE(94367)); const double t155766 = (num(t155765) - num(dt_67341)); set(t155763, NM(2967), Value(t155766), SITE(94368)); t155766; });
bool fast_67354 = ((less(Value(kmh_67352), get(get(Q6_67349, NM(1119), SITE(94369)), NM(2972), SITE(94370)), 1) && !truthy(off3_67345)) && !equal(get(here3_67344, NM(708), SITE(94371)), Value(0.0)));
if (fast_67354) {
(void)({ const Value t155767 = self; const Value t155769 = get(t155767, NM(2969), SITE(94372)); const double t155770 = (num(t155769) - num(dt_67341)); set(t155767, NM(2969), Value(t155770), SITE(94373)); t155770; });
}
Value known5_67355 = ({ const Value t155773 = ({ const Value t155772 = ({ const Value t155771 = special_67346; !truthy(t155771) ? t155771 : Value((kmh_67352 > 25.0)); }); !truthy(t155772) ? t155772 : Value((kmh_67352 < 190.0)); }); !truthy(t155773) ? t155773 : Value(!truthy(off3_67345)); });
if (truthy(known5_67355)) {
(void)({ const Value t155774 = self; const Value t155776 = get(t155774, NM(2968), SITE(94374)); const double t155777 = (num(t155776) - num(dt_67341)); set(t155774, NM(2968), Value(t155777), SITE(94375)); t155777; });
}
Value tear_67356 = ({ const Value t155780 = ({ const Value t155779 = ({ const Value t155778 = get(here3_67344, NM(462), SITE(94376)); !truthy(t155778) ? t155778 : Value(!truthy(off3_67345)); }); !truthy(t155779) ? t155779 : Value(less(get(here3_67344, NM(708), SITE(94377)), Value(0.0), 1)); }); !truthy(t155780) ? t155780 : Value((kmh_67352 > Jmax(75.0, (1.5 * num(get(here3_67344, NM(708), SITE(94378))))))); });
(void)({ const Value t155782 = self; Value t155781 = get(t155782, NM(2973), SITE(94379)); if (t155781.none()) { t155781 = Value((2.0 + (3.0 * num(({ const Value t155783 = self; invoke(t155783, NM(1391), SITE(94381), nullptr, uint32_t(0)); }))))); set(t155782, NM(2973), t155781, SITE(94380)); } t155781; });
if (truthy(tear_67356)) {
(void)({ const Value t155784 = self; const Value t155786 = get(t155784, NM(2973), SITE(94382)); const double t155787 = (num(t155786) - num(dt_67341)); set(t155784, NM(2973), Value(t155787), SITE(94383)); t155787; });
}
Value way4_67357 = ({ const Value t155789 = self; Value t155788 = get(t155789, NM(762), SITE(94384)); if (t155788.none()) { t155788 = ({ const Value t155790[] = {get(get(Q6_67349, NM(1119), SITE(94386)), NM(2090), SITE(94387)), ({ const Value t155791 = self; invoke(t155791, NM(1391), SITE(94388), nullptr, uint32_t(0)); })}; call(G.pickWay_1713, undefined, t155790, uint32_t(2)); }); set(t155789, NM(762), t155788, SITE(94385)); } t155788; });
for (Walk t155792(get(T6_67350, NM(117), SITE(94389))); t155792.next();) { Value o_67360 = t155792.now();
{
if (truthy(({ const Value t155793 = get(o_67360, NM(757), SITE(94390)); truthy(t155793) ? t155793 : get(o_67360, NM(838), SITE(94391)); }))) {
continue;
}
double d_67361 = (num(get(o_67360, NM(103), SITE(94392))) - num(s2_67342)); double rel_67362 = (({ Value t155794 = get(o_67360, NM(296), SITE(94393)); (num(t155794) * num(get(o_67360, NM(370), SITE(94394)))); }) - num(v_67343)); double ttc_67363 = (((rel_67362 * d_67361) < 0.0) ? ((-d_67361) / rel_67362) : 99.0); Value was_67364 = ({ const Value t155795 = get(o_67360, NM(2974), SITE(94395)); !t155795.none() ? t155795 : Value(99.0); });
(void)({ const double t155796 = ttc_67363; set(o_67360, NM(2974), Value(t155796), SITE(94396)); t155796; });
if (truthy(({ const Value t155800 = ({ const Value t155797 = get(T6_67350, NM(393), SITE(94397)); !truthy(t155797) ? t155797 : Value(less(v_67343, Value(3.0), 1)); }); !truthy(t155800) ? t155800 : Value(!truthy(({ const Value t155798 = G.SILENT_1704; ({ const Value t155799[] = {get(o_67360, NM(152), SITE(94398))}; invoke(t155798, NM(84), SITE(94399), t155799, uint32_t(1)); }); }))); }))) {
{
bool first4_67366 = ((({ Value t155801 = get(o_67360, NM(2429), SITE(94400)); equal(t155801, ({ 0.0; undefined; })); }) && (ttc_67363 < 1.7)) && (less(get(o_67360, NM(370), SITE(94401)), Value(0.0), 0) ? (d_67361 > 0.0) : (d_67361 < 0.0)));
if ((first4_67366 || (((less(get(o_67360, NM(370), SITE(94402)), Value(0.0), 1) && (d_67361 < (-4.0))) && (d_67361 > ((-30.0) - (num(v_67343) * 0.5)))) && (({ const double t155804 = (num(({ const Value t155803 = get(o_67360, NM(2429), SITE(94403)); !t155803.none() ? t155803 : Value((0.4 + (2.0 * num(({ const Value t155802 = self; invoke(t155802, NM(1391), SITE(94404), nullptr, uint32_t(0)); }))))); })) - num(dt_67341)); set(o_67360, NM(2429), Value(t155804), SITE(94405)); t155804; }) < 0.0)))) {
{
(void)({ const double t155806 = (9.0 + (22.0 * num(({ const Value t155805 = self; invoke(t155805, NM(1391), SITE(94406), nullptr, uint32_t(0)); })))); set(o_67360, NM(2429), Value(t155806), SITE(94407)); t155806; });
(void)({ const Value t155807 = self; ({ const Value t155808[] = {o_67360, Value(true)}; invoke(t155807, NM(1100), SITE(94408), t155808, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t155809 = off3_67345; truthy(t155809) ? t155809 : Value(less(t_67351, get(self, NM(2349), SITE(94409)), 0)); }))) {
continue;
}

if (truthy(({ const Value t155813 = ({ const Value t155811 = ({ const Value t155810 = tear_67356; !truthy(t155810) ? t155810 : Value(less(get(self, NM(2973), SITE(94410)), Value(0.0), 0)); }); !truthy(t155811) ? t155811 : Value(f10461(element(G.LEAD3_1714, way4_67357), was_67364, ttc_67363)); }); !truthy(t155813) ? t155813 : Value((less(get(o_67360, NM(370), SITE(94411)), Value(0.0), 0) || less(({ const Value t155812 = self; invoke(t155812, NM(1391), SITE(94412), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t155814 = self; ({ const Value t155815[] = {o_67360, ({ const Value t155816 = self; ({ const Value t155817[] = {way4_67357}; invoke(t155816, NM(1445), SITE(94413), t155817, uint32_t(1)); }); }), TX(486)}; invoke(t155814, NM(2966), SITE(94414), t155815, uint32_t(3)); }); }))) {
{
(void)({ const double t155821 = ({ double t155820 = (4.0 + (9.0 * num(({ const Value t155818 = self; invoke(t155818, NM(1391), SITE(94415), nullptr, uint32_t(0)); })))); (t155820 * num(({ const Value t155819[] = {Value((90.0 / kmh_67352)), Value(0.5), Value(1.2)}; call(G.clamp4_264, undefined, t155819, uint32_t(3)); }))); }); set(self, NM(2973), Value(t155821), SITE(94416)); t155821; });
(void)({ const Value t155822 = null; set(self, NM(762), t155822, SITE(94417)); t155822; });
(void)({ const Value t155823 = add(t_67351, Value(2.5)); set(self, NM(2349), t155823, SITE(94418)); t155823; });
return undefined;
}
}
}
}
if (((((fast_67354 && less(get(self, NM(2969), SITE(94419)), Value(0.0), 0)) && f10461(element(G.LEAD3_1714, way4_67357), was_67364, ttc_67363)) && less(get(o_67360, NM(370), SITE(94420)), Value(0.0), 0)) && !truthy(get(here3_67344, NM(462), SITE(94421))))) {
{
if (truthy(({ const Value t155824 = self; ({ const Value t155825[] = {o_67360, way4_67357, TX(5422)}; invoke(t155824, NM(2966), SITE(94422), t155825, uint32_t(3)); }); }))) {
{
(void)({ const Value t155828 = ({ const Value t155826 = self; ({ const Value t155827[] = {get(Q6_67349, NM(1119), SITE(94423))}; invoke(t155826, NM(859), SITE(94424), t155827, uint32_t(1)); }); }); set(self, NM(2969), t155828, SITE(94425)); t155828; });
(void)({ const Value t155829 = null; set(self, NM(762), t155829, SITE(94426)); t155829; });
(void)({ const Value t155830 = add(t_67351, Value(20.0)); set(self, NM(2349), t155830, SITE(94427)); t155830; });
return undefined;
}
}
}
}
if (truthy(({ const Value t155835 = ({ const Value t155833 = ({ const Value t155832 = ({ const Value t155831 = known5_67355; !truthy(t155831) ? t155831 : Value(less(get(o_67360, NM(370), SITE(94428)), Value(0.0), 0)); }); !truthy(t155832) ? t155832 : Value(less(get(self, NM(2968), SITE(94429)), Value(0.0), 0)); }); !truthy(t155833) ? t155833 : Value(f10461(Value(0.7), was_67364, ttc_67363)); }); !truthy(t155835) ? t155835 : Value(less(({ const Value t155834 = self; invoke(t155834, NM(1391), SITE(94430), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t155836 = self; ({ const Value t155837[] = {o_67360, Value((less(({ const Value t155838 = self; invoke(t155838, NM(1391), SITE(94431), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_1711 : G.TAP_1708)), TX(11824)}; invoke(t155836, NM(2966), SITE(94432), t155837, uint32_t(3)); }); }))) {
{
if (less(({ const Value t155839 = self; invoke(t155839, NM(1391), SITE(94433), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t155840 = 0.8; set(o_67360, NM(66), Value(t155840), SITE(94434)); t155840; });
}
(void)({ const Value t155843 = ({ const Value t155841 = self; ({ const Value t155842[] = {get(Q6_67349, NM(1902), SITE(94435))}; invoke(t155841, NM(859), SITE(94436), t155842, uint32_t(1)); }); }); set(self, NM(2968), t155843, SITE(94437)); t155843; });
(void)({ const Value t155844 = add(t_67351, Value(20.0)); set(self, NM(2349), t155844, SITE(94438)); t155844; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// function 52072
Value w10502(const Call& c) { (void)c;   const Value prep_67546 = c.fn->held_()[0]; const Value L5_67537 = c.fn->held_()[1]; const Value V5_67531 = c.fn->held_()[2]; const Value moto2_67528 = c.fn->held_()[3];  Value o2_67548 = c[0]; 
(void)({ const Value t156335[] = {o2_67548}; call(prep_67546, undefined, t156335, uint32_t(1)); });
(void)({ const Value t156336 = L5_67537; set(o2_67548, NM(790), t156336, SITE(94966)); t156336; });
(void)({ const double t156337 = 1200.0; set(o2_67548, NM(57), Value(t156337), SITE(94967)); t156337; });
(void)({ const double t156338 = 9.0; set(o2_67548, NM(159), Value(t156338), SITE(94968)); t156338; });
(void)({ const double t156339 = 9.0; set(o2_67548, NM(110), Value(t156339), SITE(94969)); t156339; });
(void)({ const Value t156341 = ({ const Value t156340 = V5_67531; set(o2_67548, NM(440), t156340, SITE(94970)); t156340; }); set(o2_67548, NM(710), t156341, SITE(94971)); t156341; });
(void)({ const double t156342 = 7.5; set(o2_67548, NM(271), Value(t156342), SITE(94972)); t156342; });
(void)({ const bool t156343 = !truthy(moto2_67528); set(o2_67548, NM(2998), Value(t156343), SITE(94973)); t156343; });
(void)({ const double t156344 = 3.4; set(o2_67548, NM(2999), Value(t156344), SITE(94974)); t156344; });
(void)({ const double t156345 = 3.4; set(o2_67548, NM(856), Value(t156345), SITE(94975)); t156345; });
(void)({ const double t156346 = 0.4; set(o2_67548, NM(359), Value(t156346), SITE(94976)); t156346; });
(void)({ const double t156347 = Jmax(num(get(o2_67548, NM(13), SITE(94977))), 72.0); set(o2_67548, NM(13), Value(t156347), SITE(94978)); t156347; });
(void)({ const double t156348 = Jmax(num(get(o2_67548, NM(851), SITE(94979))), 190.0); set(o2_67548, NM(851), Value(t156348), SITE(94980)); t156348; });
return undefined;
}
// rnd 52528
Value w10569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t156883 = get(self, NM(807), SITE(95480)); invoke(t156883, NM(1391), SITE(95481), nullptr, uint32_t(0)); });
}
// when 53932
Value w10694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68474 = c[0]; 
Value T6_68475 = get(self, NM(807), SITE(97262)); double d_68476 = ({ Value t158610 = get(o_68474, NM(103), SITE(97263)); (num(t158610) - num(get(T6_68475, NM(103), SITE(97264)))); }); double u_68477 = ({ Value t158612 = get(T6_68475, NM(296), SITE(97265)); (num(t158612) - ({ Value t158611 = get(o_68474, NM(296), SITE(97266)); (num(t158611) * num(get(o_68474, NM(370), SITE(97267)))); })); }); double L5_68478 = (num(({ Value t158613 = get(o_68474, NM(85), SITE(97268)); add(t158613, get(T6_68475, NM(85), SITE(97269))); })) / 2.0);
if ((std::fabs(d_68476) < L5_68478)) {
return listed({Value(0.0), Value(((u_68477 > 0.1) ? ((d_68476 + L5_68478) / u_68477) : 9.0))});
}
if (((d_68476 < 0.0) || (u_68477 < 0.1))) {
return null;
}
return listed({Value(((d_68476 - L5_68478) / u_68477)), Value(((d_68476 + L5_68478) / u_68477))});
}
// function 55382
Value w10811(const Call& c) { (void)c;   const Value o_69149 = c.fn->held_()[0]; const Value secs2_69150 = c.fn->held_()[1]; const Value E2_69151 = c.fn->held_()[2];  Value x_69152 = c[0]; 
return Value((((less(get(x_69152, NM(370), SITE(99483)), Value(0.0), 0) && !truthy(get(x_69152, NM(757), SITE(99484)))) && ({ Value t160757 = get(x_69152, NM(103), SITE(99485)); less(t160757, Value((num(get(o_69149, NM(103), SITE(99486))) - 6.0)), 1); })) && less(Value(({ double t160761 = ({ Value t160758 = get(x_69152, NM(103), SITE(99487)); (num(t160758) - (num(get(x_69152, NM(85), SITE(99488))) / 2.0)); }); (t160761 - ((less(get(x_69152, NM(296), SITE(99491)), Value(0.5), 1) ? ({ Value t160760 = get(x_69152, NM(296), SITE(99489)); Jmax(num(t160760), num(({ const Value t160759 = get(x_69152, NM(2537), SITE(99490)); truthy(t160759) ? t160759 : Value(0.0); }))); }) : 0.0) * num(secs2_69150))); })), E2_69151, 0)));
}
// function 55442
Value w10819(const Call& c) { Globals& G = *now_; (void)c;   const Value o_69174 = c.fn->held_()[0]; const Value near14_69185 = c.fn->held_()[1];  Value x_69192 = c[0]; 
return ({ const bool t160860 = (({ Value t160855 = get(x_69192, NM(103), SITE(99620)); less(t160855, get(o_69174, NM(103), SITE(99621)), 1); }) && (f10818(x_69192, o_69174) < 2.5)); !t160860 ? Value(t160860) : ({ const Value t160856[] = {x_69192, get(o_69174, NM(81), SITE(99622)), Value((num(add(({ Value t160859 = ({ const Value t160857[] = {x_69192}; call(G.halfOf_1802, undefined, t160857, uint32_t(1)); }); add(t160859, ({ const Value t160858[] = {o_69174}; call(G.halfOf_1802, undefined, t160858, uint32_t(1)); })); }), Value(0.2))) / 3.7))}; call(near14_69185, undefined, t160856, uint32_t(3)); }); });
}
// back 56822
Value w10868(const Call& c) { Globals& G = *now_; (void)c;     Value z_69609 = c[0]; Value b_69610 = c[1]; Value shops_69611 = c[2]; 
return ((less(z_69609, b_69610, 1) && ({ double t162426 = (num(shops_69611) - num(b_69610)); (t162426 > G.NEAR3_1901); })) ? add(b_69610, Value(({ double t162425 = ({ double t162424 = (num(z_69609) - num(b_69610)); (t162424 * G.NEAR3_1901); }); (t162425 / (num(shops_69611) - num(b_69610))); }))) : z_69609);
}
// iguanaReady 60905
Value w11152(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_2030, NM(1336), SITE(102232)))) {
return undefined;
}
(void)({ const double t164056 = 1.0; set(G.IG_2030, NM(1336), Value(t164056), SITE(102233)); t164056; });
(void)({ Value t164060 = G.IG_2030; ({ const Value t164059 = ({ const Value t164057[] = {({ const Value t164058[] = {get(G.IG_2030, NM(365), SITE(102234)), Value(0.5)}; call(G.smooth_1969, undefined, t164058, uint32_t(2)); })}; call(G.P6_2014, undefined, t164057, uint32_t(1)); }); set(t164060, NM(129), t164059, SITE(102235)); t164059; }); });
(void)({ Value t164064 = G.IG_2030; ({ const Value t164063 = ({ const Value t164061[] = {({ const Value t164062[] = {get(G.IG_2030, NM(255), SITE(102236)), Value(0.55)}; call(G.smooth_1969, undefined, t164062, uint32_t(2)); })}; call(G.P6_2014, undefined, t164061, uint32_t(1)); }); set(t164064, NM(140), t164063, SITE(102237)); t164063; }); });
(void)({ Value t164068 = G.IG_2030; ({ const Value t164067 = ({ const Value t164065[] = {({ const Value t164066[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w11153, "", 1, {}, 2)), Value(function(w11154, "", 1, {}, 2))}; call(G.spines_2029, undefined, t164066, uint32_t(5)); })}; call(G.P6_2014, undefined, t164065, uint32_t(1)); }); set(t164068, NM(1046), t164067, SITE(102238)); t164067; }); });
Value s2_70534 = TX(2);
{ double i_70537 = 0.0;
for (; (i_70537 < 11.0); (i_70537 = (i_70537 + 1.0))) {
{
double X_70538 = ((-0.4) - (i_70537 * 0.076)); double w_70539 = (0.02 + (0.003 * Jmod(i_70537, 3.0)));
(void)(s2_70534 = ({ Value t164074 = s2_70534; add(t164074, glue({TX(89), Value((X_70538 + w_70539)), TX(67), add(({ const Value t164070[] = {G.TOP3_2026, Value((X_70538 + w_70539))}; call(G.at6_2028, undefined, t164070, uint32_t(2)); }), Value(0.004)), TX(473), Value((X_70538 - (w_70539 * 0.7))), TX(67), add(({ const Value t164071[] = {G.TOP3_2026, Value((X_70538 - (w_70539 * 0.7)))}; call(G.at6_2028, undefined, t164071, uint32_t(2)); }), Value(0.004)), TX(473), Value((X_70538 - (w_70539 * 1.3))), TX(67), Value((num(({ const Value t164072[] = {G.LOW3_2027, Value((X_70538 - (w_70539 * 1.3)))}; call(G.at6_2028, undefined, t164072, uint32_t(2)); })) - 0.004)), TX(473), Value((X_70538 + (w_70539 * 0.4))), TX(67), Value((num(({ const Value t164073[] = {G.LOW3_2027, Value((X_70538 + (w_70539 * 0.4)))}; call(G.at6_2028, undefined, t164073, uint32_t(2)); })) - 0.004)), TX(4008)})); }));
}
} }
(void)({ Value t164077 = G.IG_2030; ({ const Value t164076 = ({ const Value t164075[] = {s2_70534}; call(G.P6_2014, undefined, t164075, uint32_t(1)); }); set(t164077, NM(1069), t164076, SITE(102239)); t164076; }); });
(void)(s2_70534 = TX(2));
for (Walk t164078(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t164078.next();) { Value X_70540 = t164078.now();
(void)(s2_70534 = ({ Value t164081 = s2_70534; add(t164081, glue({TX(89), add(X_70540, Value(0.022)), TX(67), ({ const Value t164079[] = {G.TOP3_2026, X_70540}; call(G.at6_2028, undefined, t164079, uint32_t(2)); }), TX(393), add(X_70540, Value(0.008)), TX(1892), add(X_70540, Value(0.012)), TX(11874), Value((num(X_70540) - 0.012)), TX(1892), Value((num(X_70540) - 0.02)), TX(67), ({ const Value t164080[] = {G.TOP3_2026, X_70540}; call(G.at6_2028, undefined, t164080, uint32_t(2)); }), TX(4008)})); }));
}
(void)({ Value t164084 = G.IG_2030; ({ const Value t164083 = ({ const Value t164082[] = {s2_70534}; call(G.P6_2014, undefined, t164082, uint32_t(1)); }); set(t164084, NM(1070), t164083, SITE(102240)); t164083; }); });
return undefined;
}
// constructor 61748
Value w11190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_70642 = c[0]; Value spec2_70643 = c[1]; Value seed2_70644 = c[2]; 
(void)({ const Value t164248 = global(NM(50), SITE(102354)); ({ const Value t164249[] = {self, made(SHAPE(1753), {life_70642, spec2_70643, seed2_70644, f1187(spec2_70643, seed2_70644), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t164248, NM(55), SITE(102355), t164249, uint32_t(2)); }); });
return self;
}
// paintOf2 63593
Value w11337(const Call& c) { (void)c;     Value K2_71308 = c[0]; 
return Value(function(w11338, "", 1, {K2_71308}, 2));
}
// beastBy 63937
Value w11346(const Call& c) { (void)c;     Value kind3_71355 = c[0]; Value t166670 = c[1]; if (t166670.undef()) t166670 = Value(object()); Value o_71356 = t166670; 
return Value(function(w11347, "", 1, {o_71356, kind3_71355}, 0));
}
// function 68240
static Sleeper g11422(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71558 = c[0]; 
Value o_71559 = ({ const Value t167699 = S44_71558; ({ const Value t167700[] = {TX(1135), ({ const Value t167701 = S44_71558; ({ const Value t167702[] = {TX(13), TX(9)}; invoke(t167701, NM(1137), SITE(104947), t167702, uint32_t(2)); }); })}; invoke(t167699, NM(1138), SITE(104948), t167700, uint32_t(2)); }); }); Value k_71560 = ({ const Value t167703[] = {S44_71558}; call(G.breed_2178, undefined, t167703, uint32_t(1)); }); Value d_71561 = ({ const Value t167704 = S44_71558; ({ const Value t167705[] = {k_71560, o_71559}; invoke(t167704, NM(1139), SITE(104949), t167705, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167706 = o_71559; ({ const Value t167707[] = {Value(({ Value t167708 = get(S44_71558, NM(7), SITE(104950)); (num(t167708) - num(get(o_71559, NM(370), SITE(104951)))); })), get(S44_71558, NM(522), SITE(104952))}; invoke(t167706, NM(1136), SITE(104953), t167707, uint32_t(2)); }); })});
(void)({ const Value t167709 = TX(637); set(o_71559, NM(361), t167709, SITE(104954)); t167709; });
(void)(co_await Each{({ const Value t167710[] = {S44_71558, d_71561, ({ const Value t167711 = S44_71558; ({ const Value t167712[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t167711, NM(1137), SITE(104955), t167712, uint32_t(3)); }); })}; call(G.sniff_7556, undefined, t167710, uint32_t(3)); })});
(void)({ const double t167713 = (-num(get(d_71561, NM(370), SITE(104956)))); set(d_71561, NM(370), Value(t167713), SITE(104957)); t167713; });
Value p_71562 = (co_await Each{({ const Value t167714[] = {S44_71558, d_71561, Value((truthy(({ const Value t167715 = G.SMALL3_2177; ({ const Value t167716[] = {k_71560}; invoke(t167715, NM(84), SITE(104958), t167716, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_7558, undefined, t167714, uint32_t(3)); })});
(void)({ const Value t167717 = TX(509); set(o_71559, NM(361), t167717, SITE(104959)); t167717; });
if (!truthy((co_await Each{({ const Value t167718[] = {S44_71558, o_71559, p_71562, ({ const Value t167719 = S44_71558; ({ const Value t167720[] = {Value(0.72)}; invoke(t167719, NM(124), SITE(104960), t167720, uint32_t(1)); }); })}; call(G.pickup_7559, undefined, t167718, uint32_t(4)); })}))) {
{
Value w_71563 = ({ const Value t167721 = S44_71558; ({ const Value t167722[] = {({ const Value t167723 = S44_71558; ({ const Value t167724[] = {TX(1122), TX(53), TX(1367)}; invoke(t167723, NM(1137), SITE(104961), t167724, uint32_t(3)); }); }), ({ const Value t167725 = S44_71558; ({ const Value t167726[] = {TX(13), TX(9)}; invoke(t167725, NM(1137), SITE(104962), t167726, uint32_t(2)); }); })}; invoke(t167721, NM(1138), SITE(104963), t167722, uint32_t(2)); }); });
(void)({ const Value t167727 = S44_71558; ({ const Value t167728[] = {({ const Value t167729 = o_71559; invoke(t167729, NM(143), SITE(104964), nullptr, uint32_t(0)); })}; invoke(t167727, NM(453), SITE(104965), t167728, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167730 = w_71563; ({ const Value t167731[] = {add(get(S44_71558, NM(7), SITE(104966)), Value(1.4)), get(S44_71558, NM(522), SITE(104967))}; invoke(t167730, NM(1136), SITE(104968), t167731, uint32_t(2)); }); })});
(void)({ const Value t167732 = w_71563; ({ const Value t167733[] = {o_71559}; invoke(t167732, NM(256), SITE(104969), t167733, uint32_t(1)); }); });
(void)({ const Value t167734 = S44_71558; ({ const Value t167735[] = {TX(1510), Value((-18.0)), w_71563}; invoke(t167734, NM(1122), SITE(104970), t167735, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167736 = w_71563; ({ const Value t167737[] = {TX(1383), Value(4.0)}; invoke(t167736, NM(1140), SITE(104971), t167737, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167738 = w_71563; ({ const Value t167739[] = {TX(1213), Value(3.0)}; invoke(t167738, NM(1140), SITE(104972), t167739, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167740 = w_71563; invoke(t167740, NM(143), SITE(104973), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t167741 = o_71559; ({ const Value t167742[] = {Value((equal(get(o_71559, NM(123), SITE(104974)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t167741, NM(143), SITE(104975), t167742, uint32_t(1)); }); })});
co_return undefined;
}
Value w11422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68568
Value w11443(const Call& c) { (void)c;   const Value S44_71629 = c.fn->held_()[0];  Value a2_71631 = c[0]; Value i_71632 = c[1]; 
return ({ const Value t168360 = a2_71631; ({ const Value t168361[] = {Value(({ double t168362 = (num(get(S44_71629, NM(7), SITE(105419))) - 0.8); (t168362 + (num(i_71632) * 1.6)); })), get(S44_71629, NM(522), SITE(105420))}; invoke(t168360, NM(1136), SITE(105421), t168361, uint32_t(2)); }); });
}
// function 68708
Value w11459(const Call& c) { (void)c;     Value a2_71674 = c[0]; 
return Value(({ const double t168685 = 1.0; set(a2_71674, NM(370), Value(t168685), SITE(105640)); t168685; }));
}
// function 69763
Value w11512(const Call& c) { (void)c;   const Value s2_71826 = c.fn->held_()[0];  Value i_71827 = c[0]; 
return ({ const Value t169486[] = {({ const Value t169487 = s2_71826; ({ const Value t169488[] = {i_71827, add(i_71827, Value(2.0))}; invoke(t169487, NM(74), SITE(106212), t169488, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(106211)), undefined, t169486, uint32_t(2)); });
}
// who 70080
Value w11540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t169848 = c[0]; if (t169848.undef()) t169848 = TX(1135); Value kind3_71938 = t169848; Value t169849 = c[1]; if (t169849.undef()) t169849 = Value(object()); Value o_71939 = t169849; 
Value N8_71940 = get(self, NM(219), SITE(106540)); Value P15_71941 = ({ Obj* t169850 = object(2); copyInto(t169850, G.CLOTH3_2221); copyInto(t169850, get(get(get(get(self, NM(1093), SITE(106541)), NM(4), SITE(106542)), NM(104), SITE(106543)), NM(200), SITE(106544))); Value{t169850}; }); Value L5_71942 = get(N8_71940, NM(104), SITE(106545)); Value q2_71943 = Value(function(w11541, "q2", 1, {self}, 2)); bool warm16_71944 = less(get(N8_71940, NM(608), SITE(106546)), Value(21.0), 1); bool cold3_71945 = less(get(N8_71940, NM(608), SITE(106547)), Value(8.0), 0);
if (equal(kind3_71938, TX(1135))) {
(void)(kind3_71938 = ({ const Value t169851 = self; ({ const Value t169852[] = {TX(1123), TX(1123), TX(1346), TX(1346), TX(53), TX(1122), TX(1169)}; invoke(t169851, NM(1137), SITE(106548), t169852, uint32_t(7)); }); }));
}
Value she_71946 = ({ const Value t169856 = ({ const Value t169855 = ({ const Value t169853 = regex(TX(11940), ""); ({ const Value t169854[] = {kind3_71938}; invoke(t169853, NM(72), SITE(106549), t169854, uint32_t(1)); }); }); !truthy(t169855) ? t169855 : Value(!equal(kind3_71938, TX(1130))); }); !truthy(t169856) ? t169856 : Value(!equal(kind3_71938, TX(1210))); }); Value old3_71947 = ({ const Value t169857 = kind3_71938; ({ const Value t169858[] = {TX(53)}; invoke(t169857, NM(201), SITE(106550), t169858, uint32_t(1)); }); }); bool kid3_71948 = ((equal(kind3_71938, TX(1403)) || equal(kind3_71938, TX(1172))) || equal(kind3_71938, TX(1578)));
Value a2_71949 = made(SHAPE(1776), {({ const Value t169859[] = {(truthy(({ const bool t169864 = kid3_71948; t169864 ? Value(t169864) : ({ const bool t169863 = equal(L5_71942, TX(47)); !t169863 ? Value(t169863) : ({ const Value t169861 = self; ({ const Value t169862[] = {Value(0.5)}; invoke(t169861, NM(124), SITE(106553), t169862, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_2222 : ({ const Value t169860 = get(P15_71941, NM(587), SITE(106551)); truthy(t169860) ? t169860 : get(G.CLOTH3_2221, NM(587), SITE(106552)); }))}; call(q2_71943, undefined, t169859, uint32_t(1)); }), ({ const Value t169865[] = {({ const Value t169866 = get(P15_71941, NM(258), SITE(106554)); truthy(t169866) ? t169866 : get(G.CLOTH3_2221, NM(258), SITE(106555)); })}; call(q2_71943, undefined, t169865, uint32_t(1)); }), (truthy(old3_71947) ? ({ const Value t169867 = self; ({ const Value t169868[] = {TX(639), TX(11941), TX(11942)}; invoke(t169867, NM(1137), SITE(106556), t169868, uint32_t(3)); }); }) : ({ const Value t169869[] = {({ const Value t169870 = get(P15_71941, NM(283), SITE(106557)); truthy(t169870) ? t169870 : get(G.CLOTH3_2221, NM(283), SITE(106558)); })}; call(q2_71943, undefined, t169869, uint32_t(1)); })), ({ const Value t169871[] = {({ const Value t169872 = get(P15_71941, NM(284), SITE(106559)); truthy(t169872) ? t169872 : get(G.CLOTH3_2221, NM(284), SITE(106560)); })}; call(q2_71943, undefined, t169871, uint32_t(1)); }), ({ const Value t169873 = self; ({ const Value t169874[] = {TX(640), TX(641), TX(642)}; invoke(t169873, NM(1137), SITE(106561), t169874, uint32_t(3)); }); })});
if ((warm16_71944 && !truthy(old3_71947))) {
{
(void)({ const double t169875 = 1.0; set(a2_71949, NM(594), Value(t169875), SITE(106562)); t169875; });
if (truthy(({ const Value t169876 = self; ({ const Value t169877[] = {Value((equal(L5_71942, TX(47)) ? 0.75 : ((equal(L5_71942, TX(49)) || equal(L5_71942, TX(56))) ? 0.45 : 0.3)))}; invoke(t169876, NM(124), SITE(106563), t169877, uint32_t(1)); }); }))) {
(void)({ const double t169878 = 1.0; set(a2_71949, NM(590), Value(t169878), SITE(106564)); t169878; });
}
}
}
if (cold3_71945) {
{
if (truthy(({ const Value t169879 = self; ({ const Value t169880[] = {Value(0.6)}; invoke(t169879, NM(124), SITE(106565), t169880, uint32_t(1)); }); }))) {
{
(void)({ const double t169881 = 3.0; set(a2_71949, NM(297), Value(t169881), SITE(106566)); t169881; });
(void)({ const Value t169883 = ({ const Value t169882[] = {G.BRIGHT2_2222}; call(q2_71943, undefined, t169882, uint32_t(1)); }); set(a2_71949, NM(597), t169883, SITE(106567)); t169883; });
}
}
(void)({ const double t169884 = 0.25; set(a2_71949, NM(787), Value(t169884), SITE(106568)); t169884; });
}
}
if (truthy(she_71946)) {
{
(void)({ const double t169887 = 1.0; put(a2_71949, ({ const Value t169885 = self; ({ const Value t169886[] = {TX(643), TX(279), TX(645), TX(643)}; invoke(t169885, NM(1137), SITE(106569), t169886, uint32_t(4)); }); }), Value(t169887)); t169887; });
if (truthy(({ const Value t169888 = self; ({ const Value t169889[] = {Value((equal(L5_71942, TX(487)) ? 0.7 : 0.35))}; invoke(t169888, NM(124), SITE(106570), t169889, uint32_t(1)); }); }))) {
{
(void)({ const Value t169892 = ({ const Value t169890 = self; ({ const Value t169891[] = {Value(0.55), Value(1.05)}; invoke(t169890, NM(126), SITE(106571), t169891, uint32_t(2)); }); }); set(a2_71949, NM(151), t169892, SITE(106572)); t169892; });
(void)({ const double t169893 = 0.0; set(a2_71949, NM(590), Value(t169893), SITE(106573)); t169893; });
(void)({ const Value t169896 = ({ const Value t169894[] = {((equal(L5_71942, TX(487)) || warm16_71944) ? G.BRIGHT2_2222 : ({ const Value t169895 = get(P15_71941, NM(258), SITE(106574)); truthy(t169895) ? t169895 : get(G.CLOTH3_2221, NM(258), SITE(106575)); }))}; call(q2_71943, undefined, t169894, uint32_t(1)); }); set(a2_71949, NM(258), t169896, SITE(106576)); t169896; });
}
}
}
} else {
{
if (truthy(({ const Value t169900 = ({ const Value t169899 = ({ const Value t169897 = self; ({ const Value t169898[] = {Value(0.22)}; invoke(t169897, NM(124), SITE(106577), t169898, uint32_t(1)); }); }); !truthy(t169899) ? t169899 : Value(!kid3_71948); }); !truthy(t169900) ? t169900 : Value(!equal(kind3_71938, TX(1169))); }))) {
(void)({ const double t169901 = 1.0; set(a2_71949, NM(786), Value(t169901), SITE(106578)); t169901; });
}
if (truthy(({ const Value t169904 = ({ const Value t169902 = self; ({ const Value t169903[] = {Value((truthy(old3_71947) ? 0.5 : 0.12))}; invoke(t169902, NM(124), SITE(106579), t169903, uint32_t(1)); }); }); !truthy(t169904) ? t169904 : Value(!kid3_71948); }))) {
(void)({ const double t169905 = 1.0; set(a2_71949, NM(916), Value(t169905), SITE(106580)); t169905; });
}
if (truthy(({ const Value t169908 = ({ const Value t169906 = self; ({ const Value t169907[] = {Value(0.18)}; invoke(t169906, NM(124), SITE(106581), t169907, uint32_t(1)); }); }); !truthy(t169908) ? t169908 : Value(!kid3_71948); }))) {
(void)({ const Value t169911 = ({ const Value t169909 = self; ({ const Value t169910[] = {Value(0.4), Value(1.0)}; invoke(t169909, NM(126), SITE(106582), t169910, uint32_t(2)); }); }); set(a2_71949, NM(787), t169911, SITE(106583)); t169911; });
}
}
}
if (kid3_71948) {
(void)({ const Value t169914 = (equal(kind3_71938, TX(1578)) ? Value(0.5) : ({ const Value t169912 = self; ({ const Value t169913[] = {Value(0.6), Value(0.76)}; invoke(t169912, NM(126), SITE(106584), t169913, uint32_t(2)); }); })); set(a2_71949, NM(152), t169914, SITE(106585)); t169914; });
} else {
if (equal(kind3_71938, TX(1169))) {
(void)({ const double t169915 = 0.93; set(a2_71949, NM(152), Value(t169915), SITE(106586)); t169915; });
} else {
(void)({ const double t169919 = ({ double t169918 = (truthy(she_71946) ? 0.94 : 1.0); (t169918 * num(({ const Value t169916 = self; ({ const Value t169917[] = {Value(0.96), Value(1.05)}; invoke(t169916, NM(126), SITE(106587), t169917, uint32_t(2)); }); }))); }); set(a2_71949, NM(152), Value(t169919), SITE(106588)); t169919; });
}
}
if (truthy(old3_71947)) {
{
(void)({ const double t169920 = 0.8; set(a2_71949, NM(1163), Value(t169920), SITE(106589)); t169920; });
if (truthy(({ const Value t169921 = self; ({ const Value t169922[] = {Value(0.35)}; invoke(t169921, NM(124), SITE(106590), t169922, uint32_t(1)); }); }))) {
(void)({ const Value t169923 = TX(2563); set(a2_71949, NM(84), t169923, SITE(106591)); t169923; });
}
}
}
if (truthy(({ const bool t169926 = !truthy(get(a2_71949, NM(297), SITE(106592))); !t169926 ? Value(t169926) : ({ const Value t169924 = self; ({ const Value t169925[] = {Value((warm16_71944 ? 0.3 : 0.14))}; invoke(t169924, NM(124), SITE(106593), t169925, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t169936 = (truthy(({ const bool t169935 = equal(L5_71942, TX(48)); !t169935 ? Value(t169935) : ({ const Value t169933 = self; ({ const Value t169934[] = {Value(0.5)}; invoke(t169933, NM(124), SITE(106596), t169934, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t169932 = equal(L5_71942, TX(527)); !t169932 ? Value(t169932) : ({ const Value t169930 = self; ({ const Value t169931[] = {Value(0.5)}; invoke(t169930, NM(124), SITE(106595), t169931, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t169929 = equal(L5_71942, TX(487)); !t169929 ? Value(t169929) : she_71946; })) ? Value(8.0) : ({ const Value t169927 = self; ({ const Value t169928[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t169927, NM(1137), SITE(106594), t169928, uint32_t(3)); }); })))); set(a2_71949, NM(297), t169936, SITE(106597)); t169936; });
(void)({ const Value t169940 = (equal(get(a2_71949, NM(297), SITE(106600)), Value(6.0)) ? TX(646) : (equal(get(a2_71949, NM(297), SITE(106599)), Value(5.0)) ? ({ const Value t169937 = self; ({ const Value t169938[] = {TX(514), TX(515), TX(516)}; invoke(t169937, NM(1137), SITE(106598), t169938, uint32_t(3)); }); }) : ({ const Value t169939[] = {G.BRIGHT2_2222}; call(q2_71943, undefined, t169939, uint32_t(1)); }))); set(a2_71949, NM(597), t169940, SITE(106601)); t169940; });
}
}
if (truthy(({ const bool t169943 = (less(get(N8_71940, NM(608), SITE(106602)), Value(17.0), 1) && !truthy(get(N8_71940, NM(65), SITE(106603)))); !t169943 ? Value(t169943) : ({ const Value t169941 = self; ({ const Value t169942[] = {Value(((equal(L5_71942, TX(47)) || equal(L5_71942, TX(48))) ? 0.4 : 0.12))}; invoke(t169941, NM(124), SITE(106604), t169942, uint32_t(1)); }); }); }))) {
(void)({ const double t169944 = 1.0; set(a2_71949, NM(286), Value(t169944), SITE(106605)); t169944; });
}
Value W9_71950 = get(get(self, NM(1093), SITE(106606)), NM(785), SITE(106607));
if (truthy(W9_71950)) {
{
Value k_71953 = ({ const Value t169945 = self; invoke(t169945, NM(61), SITE(106608), nullptr, uint32_t(0)); });
(void)({ Value t169946 = Value(function(w11542, "", 1, {k_71953}, 2)); Value t169947 = made(SHAPE(131), {she_71946, Value(kid3_71948), old3_71947, Value(warm16_71944), Value(cold3_71945)}); f524(a2_71949, W9_71950, t169946, t169947, G.BRIGHT2_2222); });
}
}
Value J4_71951 = ({ Value t169968 = made(SHAPE(1777), {made(SHAPE(1778), {TX(1780), Value(4.0), TX(2379), Value(1.0), ({ const Value t169948 = self; ({ const Value t169949[] = {Value(0.0), Value(0.5)}; invoke(t169948, NM(1137), SITE(106609), t169949, uint32_t(2)); }); })}), made(SHAPE(1779), {TX(11943), Value(1.0), TX(11944), (truthy(({ const Value t169950 = self; ({ const Value t169951[] = {Value(0.4)}; invoke(t169950, NM(124), SITE(106610), t169951, uint32_t(1)); }); })) ? TX(1682) : Value(0.0)), Value(1.0)}), made(SHAPE(1780), {TX(654), TX(654), Value(8.0), TX(11945)}), made(SHAPE(1781), {TX(648), TX(648), Value(1.0), TX(11946), Value(1.02)}), made(SHAPE(1782), {({ const Value t169952 = self; ({ const Value t169953[] = {Value(0.5), Value(1.0)}; invoke(t169952, NM(126), SITE(106611), t169953, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t169954 = self; ({ const Value t169955[] = {Value(0.4)}; invoke(t169954, NM(124), SITE(106612), t169955, uint32_t(1)); }); })) ? TX(11947) : Value(0.0)), Value((truthy(({ const Value t169956 = self; ({ const Value t169957[] = {Value(0.6)}; invoke(t169956, NM(124), SITE(106613), t169957, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1783), {TX(1021), TX(11948), ({ const Value t169958 = self; ({ const Value t169959[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t169958, NM(1137), SITE(106614), t169959, uint32_t(3)); }); }), ({ const Value t169960 = self; ({ const Value t169961[] = {Value(0.0), Value(0.6)}; invoke(t169960, NM(1137), SITE(106615), t169961, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t169962 = self; ({ const Value t169963[] = {Value(0.3)}; invoke(t169962, NM(124), SITE(106616), t169963, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1784), {TX(2611), TX(2611), TX(1162), Value(0.0), Value(0.0), TX(5541)}), made(SHAPE(1785), {Value(5.0), ({ const Value t169964 = self; ({ const Value t169965[] = {TX(514), TX(515)}; invoke(t169964, NM(1137), SITE(106617), t169965, uint32_t(2)); }); }), TX(657), TX(11925), TX(870), Value(0.0), Value(1.03)}), made(SHAPE(1786), {Value(1.0), TX(1600), TX(11949), Value(0.0), Value(0.0), Value(0.0), ({ const Value t169966 = self; ({ const Value t169967[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t169966, NM(1137), SITE(106618), t169967, uint32_t(3)); }); })})}); element(t169968, kind3_71938); });
return ({ Obj* t169969 = object(5); t169969->put(NM(83), kind3_71938); t169969->put(NM(582), she_71946); copyInto(t169969, a2_71949); copyInto(t169969, J4_71951); copyInto(t169969, o_71939); Value{t169969}; });
}
// kite 71291
Value w11742(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72865 = c[0]; Value a2_72866 = c[1]; Value x_72867 = c[2]; Value y_72868 = c[3]; Value m3_72869 = c[4]; Value t_72870 = c[5]; Value line10_72871 = c[6]; 
Value P15_72872 = ({ const Value t171884[] = {K2_72865, a2_72866, x_72867, y_72868, m3_72869, line10_72871}; call(G.pen2_2236, undefined, t171884, uint32_t(6)); }); double s2_72873 = std::sin((num(get(K2_72865, NM(507), SITE(108133))) * 1.4)); double X_72874 = (2.6 + (0.5 * s2_72873)); double Y_72875 = (4.2 + (0.3 * std::cos((num(get(K2_72865, NM(507), SITE(108134))) * 1.9))));
(void)({ const Value t171885 = P15_72872; ({ const Value t171886[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_72874), Value(Y_72875)})}), ({ const Value t171887 = K2_72865; ({ const Value t171888[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t171887, NM(479), SITE(108135), t171888, uint32_t(2)); }); }), Value(0.008)}; invoke(t171885, NM(49), SITE(108136), t171886, uint32_t(3)); }); });
(void)({ const Value t171889 = P15_72872; ({ const Value t171890[] = {listed({listed({Value(X_72874), Value((Y_72875 + 0.45))}), listed({Value((X_72874 + 0.3)), Value(Y_72875)}), listed({Value(X_72874), Value((Y_72875 - 0.5))}), listed({Value((X_72874 - 0.3)), Value(Y_72875)})}), ({ const Value t171891[] = {TX(1288)}; call(t_72870, undefined, t171891, uint32_t(1)); })}; invoke(t171889, NM(509), SITE(108137), t171890, uint32_t(2)); }); });
(void)({ const Value t171892 = P15_72872; ({ const Value t171893[] = {listed({listed({Value(X_72874), Value((Y_72875 - 0.5))}), listed({Value(((X_72874 - 0.25) + (0.1 * s2_72873))), Value((Y_72875 - 0.95))}), listed({Value((X_72874 - 0.1)), Value((Y_72875 - 1.4))})}), ({ const Value t171894[] = {TX(850)}; call(t_72870, undefined, t171894, uint32_t(1)); })}; invoke(t171892, NM(49), SITE(108138), t171893, uint32_t(2)); }); });
return undefined;
}
// function 74155
Value w11956(const Call& c) { (void)c;     const Value t173844 = listOf(c[0]); Value z_73900 = element(t173844, 0.0); Value gap3_73901 = element(t173844, 1.0); Value w_73902 = element(t173844, 2.0); 
return made(SHAPE(1836), {TX(12029), z_73900, gap3_73901, w_73902, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// kept 74351
Value w11971(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73975 = c[0]; 
Value q2_73976 = ({ const Value t174050 = get(self, NM(1317), SITE(109303)); ({ const Value t174051[] = {id_73975}; invoke(t174050, NM(75), SITE(109304), t174051, uint32_t(1)); }); });
return (truthy(({ const Value t174053 = q2_73976; !truthy(t174053) ? t174053 : Value(({ Value t174052 = get(q2_73976, NM(126), SITE(109305)); less(t174052, Value((num(get(self, NM(610), SITE(109306))) - 1.0)), 3); })); })) ? q2_73976 : null);
}
// when 75933
Value w12057(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74398 = c[0]; 
return Value(({ Value t175605 = ({ const Value t175603[] = {get(q2_74398, NM(268), SITE(110822)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t175603, uint32_t(3)); }); (num(t175605) * (1.0 - num(({ const Value t175604[] = {get(q2_74398, NM(268), SITE(110823)), Value(0.85), Value(1.0)}; call(G.ease_267, undefined, t175604, uint32_t(3)); })))); }));
}
// wide4 76810
double f12127(Value h4_74791, Value q2_74758, double slim4_74773, double H7_74769, Value time_74764, double tip2_74772) { Globals& G = *now_; 
return ({ double t177035 = ({ double t177033 = ({ double t177030 = ({ double t177029 = ({ double t177028 = (num(get(q2_74758, NM(61), SITE(111942))) * slim4_74773); (t177028 * (0.55 + (0.45 * num(get(q2_74758, NM(125), SITE(111943)))))); }); (t177029 + (95.0 * Jpow((num(h4_74791) / H7_74769), 3.1))); }); (t177030 + (26.0 * Jpow((num(h4_74791) / H7_74769), 1.2))); }); (t177033 * (1.0 + (0.07 * num(({ const Value t177031[] = {Value(8.0), Value(2.0), Value(({ double t177032 = (num(h4_74791) / 24.0); (t177032 - (num(time_74764) * 1.8)); }))}; call(G.noise_269, undefined, t177031, uint32_t(3)); }))))); }); (t177035 * num(({ const Value t177034[] = {Value((num(h4_74791) - tip2_74772)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_74758, NM(125), SITE(111944))))) + 8.0))}; call(G.ease_267, undefined, t177034, uint32_t(3)); }))); });
}
// ink 77920
Value w12208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75748 = c[0]; Value lw_75749 = c[1]; 
if (!truthy(s2_75748)) {
return undefined;
}
Value x_75750 = get(self, NM(7), SITE(113336));
(void)({ const Value t178657 = (equal(s2_75748, Value(1.0)) ? G.INK4_2425 : s2_75748); set(x_75750, NM(289), t178657, SITE(113337)); t178657; });
(void)({ const Value t178660 = ({ const Value t178658 = self; ({ const Value t178659[] = {lw_75749}; invoke(t178658, NM(4), SITE(113338), t178659, uint32_t(1)); }); }); set(x_75750, NM(290), t178660, SITE(113339)); t178660; });
(void)({ const Value t178661 = x_75750; invoke(t178661, NM(291), SITE(113340), nullptr, uint32_t(0)); });
return undefined;
}
// extinguisher 78516
Value w12271(const Call& c) { Globals& G = *now_; (void)c;     Value p_76009 = c[0]; Value t179363 = c[1]; if (t179363.undef()) t179363 = Value(object()); Value s2_76010 = t179363; 
(void)({ const Value t179364 = p_76009; ({ const Value t179365[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3998), Value(1.0), Value(0.035)}; invoke(t179364, NM(61), SITE(113740), t179365, uint32_t(7)); }); });
(void)({ const Value t179366 = p_76009; ({ const Value t179367[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK6_2435}; invoke(t179366, NM(61), SITE(113741), t179367, uint32_t(5)); }); });
(void)({ const Value t179368 = p_76009; ({ const Value t179369[] = {TX(12166), Value(0.0), G.BLACK6_2435, Value(0.018)}; invoke(t179368, NM(473), SITE(113742), t179369, uint32_t(4)); }); });
(void)({ const Value t179370 = p_76009; ({ const Value t179371[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2644), Value(0.7)}; invoke(t179370, NM(61), SITE(113743), t179371, uint32_t(6)); }); });
(void)({ const Value t179372 = p_76009; ({ const Value t179373[] = {({ const Value t179374 = get(s2_76010, NM(39), SITE(113744)); truthy(t179374) ? t179374 : TX(12167); }), Value(0.078), Value(0.225), Value(0.02), TX(4135), TX(11), Value(600.0)}; invoke(t179372, NM(174), SITE(113745), t179373, uint32_t(7)); }); });
(void)({ const Value t179375 = p_76009; ({ const Value t179376[] = {({ const Value t179377 = get(s2_76010, NM(652), SITE(113746)); truthy(t179377) ? t179377 : TX(12168); }), Value(0.078), Value(0.18), Value(0.036), G.RED8_2436}; invoke(t179375, NM(174), SITE(113747), t179376, uint32_t(5)); }); });
return undefined;
}
// clamp11 79678
Value w12393(const Call& c) { (void)c;     Value x_76374 = c[0]; Value t180128 = c[1]; if (t180128.undef()) t180128 = Value(0.0); Value a2_76375 = t180128; Value t180129 = c[2]; if (t180129.undef()) t180129 = Value(1.0); Value b_76376 = t180129; 
return (less(x_76374, a2_76375, 0) ? a2_76375 : (less(x_76374, b_76376, 1) ? b_76376 : x_76374));
}
// function 79923
Value w12415(const Call& c) { (void)c;     Value v_76578 = c[0]; 
return Value((num(v_76578) * 0.95));
}
// lampAt 81074
Value w12460(const Call& c) { Globals& G = *now_; (void)c;     Value e_76812 = c[0]; Value r4_76813 = c[1]; Value from4_76814 = c[2]; Value to2_76815 = c[3]; Value t180950 = c[4]; if (t180950.undef()) t180950 = Value(0.16); Value soft9_76816 = t180950; 
Value u_76817 = ({ const Value t180951[] = {Value(((num(({ const Value t180952[] = {from4_76814, to2_76815, r4_76813}; call(G.mix3_265, undefined, t180952, uint32_t(3)); })) - num(e_76812)) / num(soft9_76816)))}; call(G.clamp4_264, undefined, t180951, uint32_t(1)); });
return (less(u_76817, Value(0.0), 2) ? Value(0.0) : (less(u_76817, Value(1.0), 3) ? Value(1.0) : ({ const Value t180953[] = {u_76817}; call(G.S12_2615, undefined, t180953, uint32_t(1)); })));
}
// function 81742
Value w12505(const Call& c) { (void)c;     Value i_77051 = c[0]; 
return Value(equal(get(i_77051, NM(603), SITE(115039)), TX(599)));
}
// between 81840
Value w12513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_77120 = c[0]; Value f3_77121 = c[1]; Value u_77122 = c[2]; 
double i_77123 = std::floor(num(u_77122)); Value r4_77124 = element(get(self, NM(871), SITE(115172)), n3_77120); Value a2_77125 = ({ Value t181698 = get(r4_77124, NM(140), SITE(115173)); element(t181698, ({ const Value t181696 = self; ({ const Value t181697[] = {n3_77120, f3_77121, Value(i_77123)}; invoke(t181696, NM(1502), SITE(115174), t181697, uint32_t(3)); }); })); }); Value b_77126 = ({ Value t181701 = get(r4_77124, NM(140), SITE(115175)); element(t181701, ({ const Value t181699 = self; ({ const Value t181700[] = {n3_77120, f3_77121, Value((i_77123 + 1.0))}; invoke(t181699, NM(1502), SITE(115176), t181700, uint32_t(3)); }); })); });
return add(a2_77125, Value(({ double t181702 = (num(b_77126) - num(a2_77125)); (t181702 * (num(u_77122) - i_77123)); })));
}
// boulder 81991
Value w12527(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77229 = c[0]; 
Value l_77230 = Value(array()); Value c2_77231 = Value(array());
{ double i_77232 = 0.0;
for (; (i_77232 <= 7.0); (i_77232 = (i_77232 + 1.0))) {
{
double a2_77233 = (M_PI * (1.0 - (i_77232 / 7.0))); double r4_77234 = (0.84 + (0.22 * num(({ const Value t181878[] = {s2_77229, Value(i_77232)}; call(G.hash_268, undefined, t181878, uint32_t(2)); })))); Value p_77235 = listed({Value(((std::cos(a2_77233) * r4_77234) * (1.0 + (0.3 * num(({ const Value t181879[] = {s2_77229, Value(20.0)}; call(G.hash_268, undefined, t181879, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_77233), 0.72) * r4_77234) * (0.7 + (0.2 * num(({ const Value t181880[] = {s2_77229, Value(21.0)}; call(G.hash_268, undefined, t181880, uint32_t(2)); })))))))});
(void)({ const Value t181881 = l_77230; ({ const Value t181882[] = {p_77235}; invoke(t181881, NM(2), SITE(115309), t181882, uint32_t(1)); }); });
if (((i_77232 > 1.0) && (i_77232 < 7.0))) {
(void)({ const Value t181883 = c2_77231; ({ const Value t181884[] = {p_77235}; invoke(t181883, NM(2), SITE(115310), t181884, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181890 = listed({({ Arr* t181885 = array(2); spread(t181885, c2_77231); spread(t181885, ({ const Value t181888 = ({ const Value t181887 = ({ const Value t181886 = c2_77231; invoke(t181886, NM(74), SITE(115311), nullptr, uint32_t(0)); }); invoke(t181887, NM(59), SITE(115312), nullptr, uint32_t(0)); }); ({ const Value t181889[] = {Value(function(w12528, "", 2, {s2_77229}, 2))}; invoke(t181888, NM(16), SITE(115313), t181889, uint32_t(1)); }); })); Value{t181885}; })}); set(l_77230, NM(486), t181890, SITE(115314)); t181890; });
return l_77230;
}
// function 87251
Value w12579(const Call& c) { (void)c;     const Value t182432 = listOf(c[0]); Value x_77526 = element(t182432, 0.0); Value y_77527 = element(t182432, 1.0); 
return listed({x_77526, y_77527});
}
// grandhotel 87398
Value w12588(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77595 = c[0]; Value i_77596 = c[1]; Value T6_77597 = c[2]; 
Value wetHere_77598 = ({ const Value t182661[] = {K2_77595}; call(G.river3_2717, undefined, t182661, uint32_t(1)); }); Value A3_77599 = (truthy(wetHere_77598) ? ({ const Value t182662[] = {K2_77595, i_77596, T6_77597, Value(16.0)}; call(G.across_2723, undefined, t182662, uint32_t(4)); }) : null);
if (truthy(({ const Value t182663 = wetHere_77598; !truthy(t182663) ? t182663 : Value(!truthy(A3_77599)); }))) {
return undefined;
}
Value P15_77600 = ({ const Value t182664[] = {K2_77595, (truthy(A3_77599) ? get(A3_77599, NM(807), SITE(115713)) : T6_77597), made(SHAPE(1523), {Value((truthy(A3_77599) ? 0.0 : 1.0))})}; call(G.kit2_2728, undefined, t182664, uint32_t(3)); }); Value q2_77601 = ({ Value t182667 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t182667, double(i32((num(({ const Value t182665 = T6_77597; ({ const Value t182666[] = {Value(1.0)}; invoke(t182665, NM(61), SITE(115714), t182666, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_77602 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t182668 = P15_77600; ({ const Value t182669[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_77601}; invoke(t182668, NM(488), SITE(115715), t182669, uint32_t(5)); }); });
for (Walk t182670(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t182670.next();) { Value a2_77603 = t182670.now();
{
(void)({ const Value t182671 = P15_77600; ({ const Value t182672[] = {a2_77603, Value((-1.0)), Value(14.0), Value(26.0), q2_77601}; invoke(t182671, NM(488), SITE(115716), t182672, uint32_t(5)); }); });
(void)({ const Value t182673 = P15_77600; ({ const Value t182674[] = {listed({listed({Value((num(a2_77603) - 0.6)), Value(25.0)}), listed({add(a2_77603, Value(2.0)), Value(30.0)}), listed({add(a2_77603, Value(12.0)), Value(30.0)}), listed({add(a2_77603, Value(14.6)), Value(25.0)})}), ({ const Value t182675 = P15_77600; ({ const Value t182676[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t182675, NM(491), SITE(115717), t182676, uint32_t(1)); }); })}; invoke(t182673, NM(487), SITE(115718), t182674, uint32_t(2)); }); });
}
}
(void)({ const Value t182677 = P15_77600; ({ const Value t182678[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t182679 = P15_77600; ({ const Value t182680[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t182679, NM(491), SITE(115719), t182680, uint32_t(1)); }); })}; invoke(t182677, NM(487), SITE(115720), t182678, uint32_t(2)); }); });
(void)({ const Value t182681 = P15_77600; ({ const Value t182682[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t182683 = P15_77600; ({ const Value t182684[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t182683, NM(491), SITE(115721), t182684, uint32_t(1)); }); })}; invoke(t182681, NM(487), SITE(115722), t182682, uint32_t(2)); }); });
(void)({ const Value t182685 = P15_77600; ({ const Value t182686[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_77596, NM(516), SITE(115723))}; invoke(t182685, NM(495), SITE(115724), t182686, uint32_t(9)); }); });
{ double e_77604 = 0.0;
for (; (e_77604 < 20.0); (void)(e_77604 = (e_77604 + 1.0))) {
if (((less(get(get(K2_77595, NM(207), SITE(115725)), NM(502), SITE(115726)), Value(0.1), 1) && less(get(K2_77595, NM(559), SITE(115727)), Value(0.3), 0)) && less(get(P15_77600, NM(302), SITE(115728)), Value(1.0), 1))) {
(void)({ const Value t182688 = P15_77600; ({ const Value t182689[] = {listed({listed({Value(((-42.4) + (e_77604 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_77604 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_77604 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_77604 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t182688, NM(487), SITE(115729), t182689, uint32_t(3)); }); });
}
} }
(void)({ const Value t182690 = P15_77600; ({ const Value t182691[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_77602}; invoke(t182690, NM(488), SITE(115730), t182691, uint32_t(5)); }); });
(void)({ const Value t182692 = P15_77600; ({ const Value t182693[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_77596, NM(516), SITE(115731)), Value(1.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t182692, NM(495), SITE(115732), t182693, uint32_t(10)); }); });
for (Walk t182694(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t182694.next();) { Value a2_77605 = t182694.now();
{
(void)({ const Value t182695 = P15_77600; ({ const Value t182696[] = {listed({listed({listed({a2_77605, Value(30.0)}), listed({a2_77605, Value(36.0)})})}), get(P15_77600, NM(190), SITE(115733)), Value(0.9)}; invoke(t182695, NM(210), SITE(115734), t182696, uint32_t(3)); }); });
(void)({ const Value t182697 = P15_77600; ({ const Value t182698[] = {listed({listed({a2_77605, Value(36.0)}), listed({add(a2_77605, Value(3.0)), Value(35.6)}), listed({add(a2_77605, Value(3.0)), Value(33.8)}), listed({a2_77605, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t182697, NM(487), SITE(115735), t182698, uint32_t(3)); }); });
}
}
(void)({ const Value t182699 = P15_77600; ({ const Value t182700[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t182699, NM(493), SITE(115736), t182700, uint32_t(3)); }); });
if (truthy(A3_77599)) {
(void)({ const Value t182701[] = {K2_77595, P15_77600, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror3_1042, undefined, t182701, uint32_t(6)); });
}
return undefined;
}
// vintage 89213
Value w12787(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78614 = c[0]; Value q2_78615 = c[1]; Value T6_78616 = c[2]; 
Value P15_78617 = f419(K2_78614, T6_78616, undefined);
(void)({ const Value t185096 = P15_78617; ({ const Value t185097[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t185096, NM(210), SITE(117248), t185097, uint32_t(3)); }); });
double u_78618 = ((std::sin(num(({ double t185098 = (num(get(K2_78614, NM(507), SITE(117249))) * 0.12); add(Value(t185098), get(q2_78615, NM(532), SITE(117250))); }))) + 1.0) / 2.0); double a2_78619 = ((-9.0) + (5.6 * u_78618)); double b_78620 = ((u_78618 < 0.53) ? (0.3 + ((2.9 * u_78618) / 0.53)) : (3.2 + ((1.2 * (u_78618 - 0.53)) / 0.47)));
(void)({ const Value t185099 = P15_78617; ({ const Value t185100[] = {Value((a2_78619 - 0.7)), Value((b_78620 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t185099, NM(488), SITE(117251), t185100, uint32_t(5)); }); });
(void)({ const Value t185101 = P15_78617; ({ const Value t185102[] = {Value((a2_78619 - 0.6)), Value((b_78620 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t185101, NM(488), SITE(117252), t185102, uint32_t(6)); }); });
(void)({ const Value t185103 = P15_78617; ({ const Value t185104[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t185103, NM(488), SITE(117253), t185104, uint32_t(5)); }); });
for (Walk t185105(listed({Value(0.7), Value(2.5)})); t185105.next();) { Value e_78621 = t185105.now();
(void)({ const Value t185106 = P15_78617; ({ const Value t185107[] = {e_78621, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t185106, NM(349), SITE(117254), t185107, uint32_t(4)); }); });
}
{ double e_78622 = 0.0;
for (; (e_78622 < 3.0); (e_78622 = (e_78622 + 1.0))) {
{
(void)({ const Value t185109 = P15_78617; ({ const Value t185110[] = {Value((0.1 + (e_78622 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t185109, NM(496), SITE(117255), t185110, uint32_t(5)); }); });
(void)({ const Value t185111 = P15_78617; ({ const Value t185112[] = {Value((0.57 + (e_78622 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_78622) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t185111, NM(490), SITE(117256), t185112, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t185113[] = {K2_78614}; call(G.out4_2813, undefined, t185113, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t185114[] = {K2_78614, q2_78615, Value(4.0), made(SHAPE(1909), {TX(1080), Value((-1.0)), TX(510), TX(12465)})}; call(G.one6_2816, undefined, t185114, uint32_t(4)); });
(void)({ const Value t185115[] = {K2_78614, q2_78615, Value(5.4), made(SHAPE(1910), {Value((-1.0)), TX(510), TX(12466), Value(2.0), TX(11759)}), Value(1.0)}; call(G.one6_2816, undefined, t185115, uint32_t(5)); });
(void)({ const Value t185116[] = {K2_78614, q2_78615, Value((-1.4)), made(SHAPE(124), {TX(1417), Value(1.0)}), Value(2.0)}; call(G.one6_2816, undefined, t185116, uint32_t(5)); });
return undefined;
}
// function 89270
Value w12792(const Call& c) { (void)c;   const Value K2_78638 = c.fn->held_()[0]; const Value q2_78639 = c.fn->held_()[1];  Value X_78644 = c[0]; 
return ({ const Value t185185 = get(K2_78638, NM(104), SITE(117299)); ({ const Value t185186[] = {X_78644, get(q2_78639, NM(522), SITE(117300))}; invoke(t185185, NM(81), SITE(117301), t185186, uint32_t(2)); }); });
}
// function 90988
Value w12933(const Call& c) { Globals& G = *now_; (void)c;   const Value i_79335 = c.fn->held_()[0]; const Value K2_79334 = c.fn->held_()[1]; const Value P15_79338 = c.fn->held_()[2]; const Value T6_79336 = c.fn->held_()[3]; const Value L5_79341 = c.fn->held_()[4];   
double f3_79362 = (1.0 + (0.3 * num(({ const Value t186965[] = {Value(3.0), get(i_79335, NM(516), SITE(118290)), Value((num(get(K2_79334, NM(507), SITE(118291))) * 6.0))}; call(G.noise_269, undefined, t186965, uint32_t(3)); }))));
(void)({ const Value t186966[] = {K2_79334, ({ const Value t186967 = P15_79338; ({ const Value t186968[] = {Value((-7.0))}; invoke(t186967, NM(481), SITE(118292), t186968, uint32_t(1)); }); }), ({ const Value t186969 = P15_79338; ({ const Value t186970[] = {Value(0.6)}; invoke(t186969, NM(485), SITE(118293), t186970, uint32_t(1)); }); }), Value(((6.0 * num(get(T6_79336, NM(302), SITE(118294)))) * f3_79362)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L5_79341, NM(65), SITE(118295)))))}; call(G.glow2_2850, undefined, t186966, uint32_t(6)); });
(void)({ const Value t186971 = P15_79338; ({ const Value t186972[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_79362))}), listed({Value((-7.0)), Value((1.1 * f3_79362))}), listed({Value((-6.8)), Value((0.6 * f3_79362))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t186973 = K2_79334; ({ const Value t186974[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t186973, NM(479), SITE(118296), t186974, uint32_t(2)); }); }), Value(false)}; invoke(t186971, NM(487), SITE(118297), t186972, uint32_t(3)); }); });
(void)({ const Value t186975[] = {K2_79334, i_79335, Value((-9.0)), Value((num(get(i_79335, NM(522), SITE(118298))) - 1.0)), Value((31.0 + Jmod(num(get(i_79335, NM(516), SITE(118299))), 60.0))), made(SHAPE(1576), {TX(1324), TX(2173)})}; call(G.people2_2885, undefined, t186975, uint32_t(6)); });
(void)({ const Value t186976[] = {K2_79334, i_79335, Value((-5.0)), Value((num(get(i_79335, NM(522), SITE(118300))) - 1.0)), Value((32.0 + Jmod(num(get(i_79335, NM(516), SITE(118301))), 60.0))), made(SHAPE(1527), {TX(1324), TX(2173), Value((-1.0))})}; call(G.people2_2885, undefined, t186976, uint32_t(6)); });
return undefined;
}
// species 93011
Value w13117(const Call& c) { (void)c;     Value r4_80174 = c[0]; 
return (less(r4_80174, Value(0.74), 0) ? listed({TX(12814), Value(17.0), Value(34.0)}) : (less(r4_80174, Value(0.86), 0) ? listed({TX(499), Value(12.0), Value(24.0)}) : listed({TX(504), Value(0.8), Value(3.6)})));
}
// function 94881
Value w13263(const Call& c) { (void)c;     Value a2_81005 = c[0]; 
return listed({listed({Value((num(a2_81005) - 18.0)), Value((53.0 - ((num(a2_81005) - 10.0) * 0.3)))}), listed({a2_81005, Value((-6.0))})});
}
// function 95532
Value w13344(const Call& c) { (void)c;     Value a2_81462 = c[0]; 
return listed({listed({a2_81462, Value(0.3)}), listed({a2_81462, Value(2.2)})});
}
// snowboarders 96036
Value w13399(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81760 = c[0]; Value q2_81761 = c[1]; Value T6_81762 = c[2]; 
Value P15_81763 = f419(K2_81760, T6_81762, undefined);
(void)({ const Value t192958[] = {K2_81760, q2_81761, Value((-5.0)), TX(186), Value(4.8), ({ Value t192959 = G.PAINT2_3032; element(t192959, Jmod((std::fabs(num(get(q2_81761, NM(532), SITE(122030)))) + 3.0), 7.0)); })}; call(G.lying2_3033, undefined, t192958, uint32_t(6)); });
{ double e_81764 = 0.0;
for (; (e_81764 < 3.0); (e_81764 = (e_81764 + 1.0))) {
{
(void)({ const Value t192961[] = {K2_81760, q2_81761, Value((e_81764 * 1.6)), made(SHAPE(1904), {Value((truthy(double(i32(e_81764) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t192962 = listed({TX(12933), TX(11976), TX(12934)}); element(t192962, e_81764); })}), Value(e_81764)}; call(G.one7_3028, undefined, t192961, uint32_t(5)); });
(void)({ const Value t192963 = P15_81763; ({ const Value t192964[] = {Value(((e_81764 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t192965 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t192965, e_81764); })}; invoke(t192963, NM(488), SITE(122031), t192964, uint32_t(5)); }); });
}
} }
return undefined;
}
// tractorold 96362
Value w13439(const Call& c) { (void)c;     Value K2_81980 = c[0]; Value q2_81981 = c[1]; Value T6_81982 = c[2]; 
Value P15_81983 = f419(K2_81980, T6_81982, made(SHAPE(273), {Value((less(({ const Value t193473 = T6_81982; ({ const Value t193474[] = {Value(1.0)}; invoke(t193473, NM(61), SITE(122343), t193474, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_81984 = ({ Value t193475 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t193475, Jmod(std::fabs(num(get(q2_81981, NM(532), SITE(122344)))), 3.0)); });
(void)({ const Value t193476 = T6_81982; ({ const Value t193477[] = {get(T6_81982, NM(7), SITE(122345)), get(T6_81982, NM(8), SITE(122346)), Value(1.8)}; invoke(t193476, NM(239), SITE(122347), t193477, uint32_t(3)); }); });
(void)({ const Value t193478 = P15_81983; ({ const Value t193479[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_81984}; invoke(t193478, NM(488), SITE(122348), t193479, uint32_t(5)); }); });
(void)({ const Value t193480 = P15_81983; ({ const Value t193481[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P15_81983, NM(190), SITE(122349)), Value(1.6)}; invoke(t193480, NM(210), SITE(122350), t193481, uint32_t(3)); }); });
(void)({ const Value t193482 = P15_81983; ({ const Value t193483[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P15_81983, NM(190), SITE(122351)), Value(2.2)}; invoke(t193482, NM(210), SITE(122352), t193483, uint32_t(3)); }); });
(void)({ const Value t193484 = P15_81983; ({ const Value t193485[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_81984}; invoke(t193484, NM(488), SITE(122353), t193485, uint32_t(5)); }); });
(void)({ const Value t193486 = P15_81983; ({ const Value t193487[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t193486, NM(349), SITE(122354), t193487, uint32_t(4)); }); });
(void)({ const Value t193488 = P15_81983; ({ const Value t193489[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_81984}; invoke(t193488, NM(349), SITE(122355), t193489, uint32_t(4)); }); });
(void)({ const Value t193490 = P15_81983; ({ const Value t193491[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t193490, NM(349), SITE(122356), t193491, uint32_t(4)); }); });
(void)({ const Value t193492 = P15_81983; ({ const Value t193493[] = {Value(1.3), Value(0.42), Value(0.2), c2_81984}; invoke(t193492, NM(349), SITE(122357), t193493, uint32_t(4)); }); });
return undefined;
}
// species 97466
Value w13525(const Call& c) { (void)c;     Value r4_82524 = c[0]; 
return (less(r4_82524, Value(0.8), 0) ? listed({TX(26), Value(0.5), Value(1.3)}) : (less(r4_82524, Value(0.94), 0) ? listed({TX(2017), Value(0.6), Value(1.6)}) : listed({TX(2569), Value(2.4), Value(5.0)})));
}
// sausage 98028
Value w13579(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195241[] = {Value(5.0), Value(function(w13580, "", 1, {}, 2))}; call(G.set6_3077, undefined, t195241, uint32_t(2)); });
}
// r 98394
Value w13636(const Call& c) { (void)c;   const Value T6_82980 = c.fn->held_()[0];  Value n3_82982 = c[0]; 
return (equal(n3_82982, Value(33.0)) ? Value(0.0) : ({ const Value t195494 = T6_82980; ({ const Value t195495[] = {n3_82982}; invoke(t195494, NM(61), SITE(123446), t195495, uint32_t(1)); }); }));
}
// function 99019
Value w13730(const Call& c) { (void)c;   const double k_83460 = num(c.fn->held_()[0]);  Value q2_83466 = c[0]; 
return (({ double t196806 = std::fabs((num(element(q2_83466, 0.0)) - k_83460)); (t196806 < (num(element(q2_83466, 2.0)) * 0.5)); }) ? ({ Value t196805 = element(q2_83466, 1.0); add(t196805, Value(({ double t196804 = ((num(element(q2_83466, 2.0)) * 0.8) * 0.9); (t196804 * std::sqrt((1.0 - Jpow(({ double t196803 = (num(element(q2_83466, 0.0)) - k_83460); (t196803 / num(element(q2_83466, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// herd 99100
Value f13742(Value l_83521, Value T6_83516, Value K2_83514, Value i_83515) { 
return ({ const Value t196977 = l_83521; ({ const Value t196978[] = {Value(function(w13743, "", 2, {T6_83516, K2_83514, i_83515}, 2))}; invoke(t196977, NM(21), SITE(124396), t196978, uint32_t(1)); }); });
}
// under13 100132
Value f13817(double a2_83964, Value col_83965, Value c2_83958, Value B14_83950, double y_83956, Value F6_83955, Value K2_83948, Value T6_83951, Value L5_83959) { 
(void)({ const Value t198537 = c2_83958; invoke(t198537, NM(119), SITE(125453), nullptr, uint32_t(0)); });
(void)({ const Value t198538 = c2_83958; ({ const Value t198539[] = {({ const Value t198540 = B14_83950; ({ const Value t198541[] = {Value((-a2_83964))}; invoke(t198540, NM(481), SITE(125454), t198541, uint32_t(1)); }); }), ({ const Value t198542 = B14_83950; ({ const Value t198543[] = {Value(y_83956)}; invoke(t198542, NM(485), SITE(125455), t198543, uint32_t(1)); }); })}; invoke(t198538, NM(326), SITE(125456), t198539, uint32_t(2)); }); });
(void)({ const Value t198544 = c2_83958; ({ const Value t198545[] = {({ const Value t198546 = B14_83950; ({ const Value t198547[] = {Value(a2_83964)}; invoke(t198546, NM(481), SITE(125457), t198547, uint32_t(1)); }); }), ({ const Value t198548 = B14_83950; ({ const Value t198549[] = {Value(y_83956)}; invoke(t198548, NM(485), SITE(125458), t198549, uint32_t(1)); }); })}; invoke(t198544, NM(276), SITE(125459), t198545, uint32_t(2)); }); });
(void)({ const Value t198550 = c2_83958; ({ const Value t198551[] = {({ const Value t198552 = F6_83955; ({ const Value t198553[] = {Value(a2_83964)}; invoke(t198552, NM(481), SITE(125460), t198553, uint32_t(1)); }); }), ({ const Value t198554 = F6_83955; ({ const Value t198555[] = {Value(y_83956)}; invoke(t198554, NM(485), SITE(125461), t198555, uint32_t(1)); }); })}; invoke(t198550, NM(276), SITE(125462), t198551, uint32_t(2)); }); });
(void)({ const Value t198556 = c2_83958; ({ const Value t198557[] = {({ const Value t198558 = F6_83955; ({ const Value t198559[] = {Value((-a2_83964))}; invoke(t198558, NM(481), SITE(125463), t198559, uint32_t(1)); }); }), ({ const Value t198560 = F6_83955; ({ const Value t198561[] = {Value(y_83956)}; invoke(t198560, NM(485), SITE(125464), t198561, uint32_t(1)); }); })}; invoke(t198556, NM(276), SITE(125465), t198557, uint32_t(2)); }); });
(void)({ const Value t198562 = c2_83958; invoke(t198562, NM(277), SITE(125466), nullptr, uint32_t(0)); });
(void)({ const Value t198563 = f13816(col_83965, K2_83948, T6_83951, L5_83959); set(c2_83958, NM(27), t198563, SITE(125467)); t198563; });
(void)({ const Value t198564 = c2_83958; invoke(t198564, NM(204), SITE(125468), nullptr, uint32_t(0)); });
return undefined;
}
// function 100205
Value w13824(const Call& c) { Globals& G = *now_; (void)c;   const Value w_83999 = c.fn->held_()[0]; const Value g_83998 = c.fn->held_()[1];  Value k_84012 = c[0]; Value j_84013 = c[1]; Value t_84014 = c[2]; 
(void)({ const Value t198640[] = {k_84012, j_84013, t_84014, w_83999}; call(G.bank4_3163, undefined, t198640, uint32_t(4)); });
(void)({ const Value t198641[] = {k_84012, j_84013, t_84014}; call(g_83998, undefined, t198641, uint32_t(3)); });
return undefined;
}
// function 100378
Value w13852(const Call& c) { (void)c;   const Value S44_84078 = c.fn->held_()[0];  Value x_84080 = c[0]; Value e_84081 = c[1]; 
if (less(({ const Value t198769 = S44_84078; ({ const Value t198770[] = {add(Value(80.0), e_84081)}; invoke(t198769, NM(61), SITE(125608), t198770, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_84082 = (less(({ const Value t198771 = S44_84078; ({ const Value t198772[] = {add(Value(84.0), e_84081)}; invoke(t198771, NM(61), SITE(125609), t198772, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_84083 = ({ const Value t198773 = S44_84078; ({ const Value t198774[] = {add(Value(88.0), e_84081)}; invoke(t198773, NM(61), SITE(125610), t198774, uint32_t(1)); }); });
if (less(w_84083, Value(0.5), 0)) {
(void)({ Value t198776 = get(S44_84078, NM(1204), SITE(125611)); Value t198777 = add(get(S44_84078, NM(481), SITE(125612)), x_84080); double t198778 = ({ double t198775 = (num(get(S44_84078, NM(522), SITE(125613))) - 1.0); (t198775 - (0.3 * num(e_84081))); }); Value t198779 = add(Value((num(get(S44_84078, NM(532), SITE(125614))) * 5.0)), e_84081); f3005(t198776, t198777, Value(t198778), t198779, made(SHAPE(124), {TX(509), Value(d_84082)})); });
} else {
(void)({ const Value t198780 = S44_84078; ({ const Value t198781[] = {x_84080, made(SHAPE(2069), {Value((1.0 + (0.3 * num(e_84081)))), Value(d_84082), Value((less(w_84083, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_84083, Value(0.8), 1) ? TX(636) : TX(509))}), add(Value(9.0), e_84081)}; invoke(t198780, NM(579), SITE(125615), t198781, uint32_t(3)); }); });
}
return undefined;
}
// inside7 101109
Value w13952(const Call& c) { (void)c;     Value l_84486 = c[0]; Value x_84487 = c[1]; Value y_84488 = c[2]; 
bool q2_84489 = false;
{ double i_84490 = 0.0; double j_84491 = (num(lengthOf(l_84486, SITE(126176))) - 1.0);
for (; ({ double t199790 = i_84490; less(Value(t199790), lengthOf(l_84486, SITE(126177)), 0); }); (void)(j_84491 = ({ const double t199788 = i_84490; i_84490 = (t199788 + 1.0); t199788; }))) {
if ((({ bool t199791 = less(element(element(l_84486, i_84490), 1.0), y_84488, 1); !(t199791 == less(element(element(l_84486, j_84491), 1.0), y_84488, 1)); }) && less(x_84487, ({ double t199796 = ({ double t199795 = ({ double t199793 = ({ Value t199792 = element(element(l_84486, j_84491), 0.0); (num(t199792) - num(element(element(l_84486, i_84490), 0.0))); }); (t199793 * (num(y_84488) - num(element(element(l_84486, i_84490), 1.0)))); }); (t199795 / ({ Value t199794 = element(element(l_84486, j_84491), 1.0); (num(t199794) - num(element(element(l_84486, i_84490), 1.0))); })); }); add(Value(t199796), element(element(l_84486, i_84490), 0.0)); }), 0))) {
(void)(q2_84489 = !q2_84489);
}
} }
return Value(q2_84489);
}
// function 101257
Value w13972(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_84619 = c.fn->held_()[0];  Value s2_84620 = c[0]; 
Value g_84621 = ({ const Value t199992[] = {s2_84620}; call(f3_84619, undefined, t199992, uint32_t(1)); });
(void)(G.FINE2_3209 = 0.0);
(void)({ const Value t199994 = ({ const Value t199993[] = {s2_84620}; call(f3_84619, undefined, t199993, uint32_t(1)); }); set(g_84621, NM(58), t199994, SITE(126225)); t199994; });
(void)(G.FINE2_3209 = 1.0);
return g_84621;
}
// shopAt 101923
Value w13998(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84649 = c[0]; Value X_84650 = c[1]; Value i_84651 = c[2]; 
return ({ const Value t200080[] = {({ const Value t200082 = ({ const Value t200081[] = {get(K2_84649, NM(515), SITE(126277)), X_84650, TX(2175)}; call(G.wordAt_1196, undefined, t200081, uint32_t(3)); }); truthy(t200082) ? t200082 : listed({TX(13116)}); }), i_84651}; call(G.pickOf_1198, undefined, t200080, uint32_t(2)); });
}
// junk 102461
Value w14039(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85059 = c[0]; Value i_85060 = c[1]; Value T6_85061 = c[2]; 
const Value t201261 = T6_85061; needObject(t201261); Value r4_85062 = get(t201261, NM(61), SITE(127043)); const Value t201262 = K2_85059; needObject(t201262); Value c2_85063 = get(t201262, NM(186), SITE(127044)); Value css12_85064 = get(t201262, NM(479), SITE(127045)); Value L5_85065 = get(t201262, NM(207), SITE(127046)); const Value t201266 = listOf(({ const Value t201263[] = {({ Value t201265 = get(K2_85059, NM(507), SITE(127047)); add(t201265, Value((400.0 * num(({ const Value t201264[] = {Value(1.0)}; call(r4_85062, undefined, t201264, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_2996, undefined, t201263, uint32_t(4)); })); Value u_85066 = element(t201266, 0.0); Value off3_85067 = element(t201266, 1.0); Value turned3_85068 = element(t201266, 2.0); Value y_85069 = ({ const Value t201267 = K2_85059; ({ const Value t201268[] = {Value(0.0), add(get(i_85060, NM(522), SITE(127048)), off3_85067)}; invoke(t201267, NM(524), SITE(127049), t201268, uint32_t(2)); }); }); Value x_85070 = ({ const Value t201269 = K2_85059; ({ const Value t201270[] = {add(get(i_85060, NM(103), SITE(127050)), u_85066), add(get(i_85060, NM(522), SITE(127051)), off3_85067)}; invoke(t201269, NM(523), SITE(127052), t201270, uint32_t(2)); }); }); double m3_85071 = Jmax((({ Value t201272 = get(K2_85059, NM(116), SITE(127053)); (num(t201272) / num(({ Value t201271 = add(get(i_85060, NM(522), SITE(127054)), off3_85067); add(t201271, get(K2_85059, NM(517), SITE(127055))); }))); }) * 1.25), 0.5); Value P15_85072 = ({ const Value t201273[] = {K2_85059, x_85070, y_85069, Value(m3_85071), get(T6_85061, NM(49), SITE(127056)), ({ const Value t201274[] = {turned3_85068, Value(0.3)}; call(G.broad_2998, undefined, t201274, uint32_t(2)); })}; call(G.pen5_3198, undefined, t201273, uint32_t(6)); });
(void)({ const double t201275 = 0.9; set(c2_85063, NM(290), Value(t201275), SITE(127057)); t201275; });
(void)({ const Value t201276[] = {K2_85059, x_85070, y_85069, Value((27.0 * m3_85071)), Value((3.0 * m3_85071)), Value(0.3)}; call(G.mirrorOf_3255, undefined, t201276, uint32_t(6)); });
(void)({ const Value t201277 = P15_85072; ({ const Value t201278[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t201279 = T6_85061; ({ const Value t201280[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t201279, NM(484), SITE(127058), t201280, uint32_t(1)); }); })}; invoke(t201277, NM(722), SITE(127059), t201278, uint32_t(2)); }); });
(void)({ const Value t201281 = P15_85072; ({ const Value t201282[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t201283 = T6_85061; ({ const Value t201284[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t201283, NM(484), SITE(127060), t201284, uint32_t(1)); }); })}; invoke(t201281, NM(488), SITE(127061), t201282, uint32_t(5)); }); });
if ((m3_85071 > 0.8)) {
{ double e_85078 = 0.0;
for (; (e_85078 < 7.0); (e_85078 = (e_85078 + 1.0))) {
(void)({ const Value t201286 = P15_85072; ({ const Value t201287[] = {Value(((-8.4) + (e_85078 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t201288[] = {K2_85059, ({ const Value t201289[] = {Value((10.0 + e_85078))}; call(r4_85062, undefined, t201289, uint32_t(1)); })}; call(G.pane7_3197, undefined, t201288, uint32_t(2)); }), Value(false)}; invoke(t201286, NM(488), SITE(127062), t201287, uint32_t(6)); }); });
} }
}
(void)f14040((-7.0), 14.0, 6.5, P15_85072, T6_85061, m3_85071, css12_85064);
(void)f14040(0.6, 19.0, 8.6, P15_85072, T6_85061, m3_85071, css12_85064);
(void)f14040(8.8, 13.0, 6.0, P15_85072, T6_85061, m3_85071, css12_85064);
if (less(get(L5_85065, NM(65), SITE(127063)), Value(0.01), 1)) {
{
(void)({ const Value t201290[] = {K2_85059, P15_85072, ({ const Value t201291 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t201292[] = {Value(function(w14042, "", 1, {}, 2))}; invoke(t201291, NM(16), SITE(127064), t201292, uint32_t(1)); }); }), G.WARM15_3189, Value(1.0), Value(1.4)}; call(G.lampRow_3258, undefined, t201290, uint32_t(6)); });
(void)({ const Value t201294 = ({ const Value t201293[] = {G.WARM15_3189, Value((0.2 * num(get(L5_85065, NM(65), SITE(127065)))))}; call(css12_85064, undefined, t201293, uint32_t(2)); }); set(c2_85063, NM(27), t201294, SITE(127066)); t201294; });
for (Walk t201295(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t201295.next();) { Value a2_85080 = t201295.now();
(void)({ const Value t201296 = c2_85063; ({ const Value t201297[] = {({ const Value t201298 = P15_85072; ({ const Value t201299[] = {a2_85080}; invoke(t201298, NM(481), SITE(127067), t201299, uint32_t(1)); }); }), add(y_85069, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t201296, NM(46), SITE(127068), t201297, uint32_t(4)); }); });
}
}
}
return undefined;
}
// H7 102998
Value f14084(Value X_85477, Value K2_85467) { 
return ({ const Value t202553 = get(K2_85467, NM(515), SITE(127911)); ({ const Value t202554[] = {X_85477}; invoke(t202553, NM(42), SITE(127912), t202554, uint32_t(1)); }); });
}
// function 104659
Value w14172(const Call& c) { (void)c;     Value __86100 = c[0]; Value e_86101 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_86101) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_86101) * 4.05))), Value(16.4)})});
}
// function 104670
Value w14174(const Call& c) { (void)c;     Value a2_86105 = c[0]; 
return listed({a2_86105, Value(3.4)});
}
// function 104969
Value w14198(const Call& c) { (void)c;     Value __86332 = c[0]; Value e_86333 = c[1]; 
return listed({Value(((-22.0) + (num(e_86333) * 4.4))), Value(2.0)});
}
// scooterpark 105257
Value w14222(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86540 = c[0]; Value q2_86541 = c[1]; Value T6_86542 = c[2]; 
{ Box* j_86544 = box(Value(1.0));
for (bool t205615 = false;; t205615 = true) { if (t205615) { j_86544 = box(j_86544->v); (j_86544->v = Value((num(j_86544->v) - 1.0)));
 } if (!less(j_86544->v, Value(0.0), 3)) break;
{
const Value t205618 = listOf(({ const Value t205616[] = {K2_86540, get(q2_86541, NM(103), SITE(129829)), ({ Value t205617 = get(q2_86541, NM(522), SITE(129830)); add(t205617, Value((num(j_86544->v) * 1.9))); })}; call(G.foot4_3249, undefined, t205616, uint32_t(3)); })); Value x02_86545 = element(t205618, 0.0); Value y02_86546 = element(t205618, 1.0); Value m0_86547 = element(t205618, 2.0);
(void)({ const Value t205619[] = {K2_86540, glue({TX(12374), Value(Jround(num(get(q2_86541, NM(103), SITE(129831))))), TX(115), j_86544->v}), x02_86545, y02_86546, m0_86547, listed({Value(6.0), Value(2.6), Value(7.0), Value(1.2)}), Value(function(w14223, "", 1, {T6_86542, Value(reinterpret_cast<uint64_t>(j_86544), 0), q2_86541}, 2)), Value(function(w14224, "", 0, {}, 2))}; call(G.kept8_2634, undefined, t205619, uint32_t(8)); });
}
} }
(void)({ const Value t205620 = K2_86540; ({ const Value t205621[] = {Value((num(get(q2_86541, NM(103), SITE(129832))) - 6.8)), get(q2_86541, NM(522), SITE(129833)), ({ Obj* t205622 = object(5); copyInto(t205622, ({ const Value t205623 = K2_86540; ({ const Value t205624[] = {get(q2_86541, NM(532), SITE(129834))}; invoke(t205623, NM(578), SITE(129835), t205624, uint32_t(1)); }); })); t205622->put(NM(588), TX(1670)); t205622->put(NM(370), Value(1.0)); t205622->put(NM(297), Value(1.0)); t205622->put(NM(597), TX(13186)); Value{t205622}; })}; invoke(t205620, NM(579), SITE(129836), t205621, uint32_t(3)); }); });
Value P15_86543 = ({ const Value t205625[] = {K2_86540, Value(({ Value t205626 = get(T6_86542, NM(7), SITE(129837)); (num(t205626) - (7.6 * num(get(T6_86542, NM(302), SITE(129838))))); })), get(T6_86542, NM(8), SITE(129839)), get(T6_86542, NM(302), SITE(129840)), get(T6_86542, NM(190), SITE(129841))}; call(G.pen5_3198, undefined, t205625, uint32_t(5)); });
(void)({ const Value t205627 = P15_86543; ({ const Value t205628[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T6_86542, NM(190), SITE(129842)), Value(1.2)}; invoke(t205627, NM(210), SITE(129843), t205628, uint32_t(3)); }); });
(void)({ const Value t205629 = P15_86543; ({ const Value t205630[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t205631 = T6_86542; ({ const Value t205632[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t205631, NM(204), SITE(129844), t205632, uint32_t(1)); }); })}; invoke(t205629, NM(487), SITE(129845), t205630, uint32_t(2)); }); });
return undefined;
}
// bowl 106068
Value w14273(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86859 = c[0]; Value i_86860 = c[1]; Value T6_86861 = c[2]; 
Value P15_86862 = ({ const Value t206356[] = {K2_86859, T6_86861}; call(G.P02_3314, undefined, t206356, uint32_t(2)); }); const Value t206357 = K2_86859; needObject(t206357); Value L5_86863 = get(t206357, NM(207), SITE(130247)); const Value t206358 = T6_86861; needObject(t206358); Value r4_86864 = get(t206358, NM(61), SITE(130248));
(void)({ const Value t206359 = P15_86862; ({ const Value t206360[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t206361 = T6_86861; ({ const Value t206362[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t206361, NM(484), SITE(130249), t206362, uint32_t(1)); }); })}; invoke(t206359, NM(722), SITE(130250), t206360, uint32_t(2)); }); });
{ double y_86865 = 0.0;
for (; (y_86865 < 6.0); (y_86865 = (y_86865 + 1.0))) {
{ double e_86866 = 0.0;
for (; (e_86866 < 26.0); (e_86866 = (e_86866 + 1.0))) {
{
double x_86867 = ((-74.0) + (e_86866 * 5.8)); Value k_86868 = ({ const Value t206365[] = {get(i_86860, NM(516), SITE(130251)), Value(y_86865), Value(e_86866)}; call(G.hash_268, undefined, t206365, uint32_t(3)); });
if ((std::fabs((x_86867 + 2.8)) > (62.0 + (y_86865 * 3.0)))) {
continue;
}
(void)({ const Value t206366 = P15_86862; ({ const Value t206367[] = {Value(x_86867), Value((3.0 + (y_86865 * 5.0))), Value(5.2), Value(4.4), ({ const Value t206368 = T6_86861; ({ const Value t206369[] = {({ Value t206370 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t206370, double(i32((num(k_86868) * 5.0)) | i32(0.0))); })}; invoke(t206368, NM(484), SITE(130252), t206369, uint32_t(1)); }); }), Value(false)}; invoke(t206366, NM(488), SITE(130253), t206367, uint32_t(6)); }); });
if (less(k_86868, Value(0.86), 1)) {
(void)({ const Value t206371 = P15_86862; ({ const Value t206372[] = {Value((x_86867 + 0.6)), Value((4.0 + (y_86865 * 5.0))), Value(4.0), Value(2.4), ({ const Value t206373[] = {K2_86859, Value(Jmod((num(k_86868) * 7.0), 1.0))}; call(G.pane7_3197, undefined, t206373, uint32_t(2)); }), Value(false)}; invoke(t206371, NM(488), SITE(130254), t206372, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t206374 = P15_86862; ({ const Value t206375[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t206376 = T6_86861; ({ const Value t206377[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t206376, NM(484), SITE(130255), t206377, uint32_t(1)); }); })}; invoke(t206374, NM(487), SITE(130256), t206375, uint32_t(2)); }); });
for (Walk t206378(listed({Value((-12.0)), Value(12.0)})); t206378.next();) { Value a2_86869 = t206378.now();
(void)({ const Value t206379 = P15_86862; ({ const Value t206380[] = {Value((num(a2_86869) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t206381[] = {K2_86859, Value(0.5)}; call(G.shade8_3316, undefined, t206381, uint32_t(2)); })}; invoke(t206379, NM(488), SITE(130257), t206380, uint32_t(5)); }); });
}
if (less(get(L5_86863, NM(65), SITE(130258)), Value(0.01), 1)) {
(void)({ const Value t206382[] = {K2_86859, ({ const Value t206383 = P15_86862; ({ const Value t206384[] = {Value(0.0)}; invoke(t206383, NM(481), SITE(130259), t206384, uint32_t(1)); }); }), ({ const Value t206385 = P15_86862; ({ const Value t206386[] = {Value(38.0)}; invoke(t206385, NM(485), SITE(130260), t206386, uint32_t(1)); }); }), Value((80.0 * num(get(T6_86861, NM(302), SITE(130261))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L5_86863, NM(65), SITE(130262)))))}; call(G.glow3_3199, undefined, t206382, uint32_t(6)); });
}
(void)({ r4_86864; undefined; });
return undefined;
}
// day11 106872
Value w14363(const Call& c) { (void)c;     Value e_87471 = c[0]; 
return Value(less(get(e_87471, NM(65), SITE(131388)), Value(0.6), 0));
}
// harvest 106933
Value w14385(const Call& c) { Globals& G = *now_; (void)c;     Value e_87580 = c[0]; 
return ({ const Value t208335 = ({ const Value t208333[] = {e_87580}; call(G.dryDay2_3353, undefined, t208333, uint32_t(1)); }); !truthy(t208335) ? t208335 : Value((({ Value t208334 = get(e_87580, NM(560), SITE(131408)); equal(t208334, ({ 0.0; undefined; })); }) || (less(get(e_87580, NM(560), SITE(131409)), Value(22.0), 1) && less(get(e_87580, NM(560), SITE(131410)), Value(105.0), 0)))); });
}
// bonfire 111157
Value w14682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88941 = c[0]; Value q2_88942 = c[1]; Value T6_88943 = c[2]; 
Value P15_88944 = ({ const Value t212024[] = {K2_88941, T6_88943}; call(G.small6_3446, undefined, t212024, uint32_t(2)); }); Value t_88945 = get(K2_88941, NM(507), SITE(133545)); double f3_88946 = (0.8 + ({ double t212025 = (0.2 * std::sin((num(t_88945) * 9.0))); (t212025 * std::sin((num(t_88945) * 5.3))); }));
(void)({ const Value t212026[] = {K2_88941, ({ const Value t212027 = P15_88944; ({ const Value t212028[] = {Value(0.0)}; invoke(t212027, NM(481), SITE(133546), t212028, uint32_t(1)); }); }), ({ const Value t212029 = P15_88944; ({ const Value t212030[] = {Value(0.6)}; invoke(t212029, NM(485), SITE(133547), t212030, uint32_t(1)); }); }), Value((4.4 * num(get(T6_88943, NM(302), SITE(133548))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_88946) * num(get(get(K2_88941, NM(207), SITE(133549)), NM(65), SITE(133550)))))}; call(G.glow3_3199, undefined, t212026, uint32_t(6)); });
for (Walk t212031(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t212031.next();) { const Value t212032 = listOf(t212031.now()); Value a2_88947 = element(t212032, 0.0); Value h4_88948 = element(t212032, 1.0); Value col_88949 = element(t212032, 2.0);
(void)({ const Value t212033 = P15_88944; ({ const Value t212034[] = {listed({listed({Value((num(a2_88947) - 0.4)), Value(0.05)}), listed({Value((num(a2_88947) - 0.35)), Value((0.5 * num(h4_88948))), add(a2_88947, Value((0.1 * std::sin(({ double t212035 = (num(t_88945) * 7.0); (t212035 + (num(a2_88947) * 9.0)); }))))), Value(((1.3 * num(h4_88948)) * f3_88946))}), listed({add(a2_88947, Value(0.4)), Value((0.5 * num(h4_88948))), add(a2_88947, Value(0.4)), Value(0.05)})}), ({ const Value t212036 = K2_88941; ({ const Value t212037[] = {col_88949, Value(0.92)}; invoke(t212036, NM(479), SITE(133551), t212037, uint32_t(2)); }); }), Value(false)}; invoke(t212033, NM(722), SITE(133552), t212034, uint32_t(3)); }); });
}
(void)({ const Value t212038 = P15_88944; ({ const Value t212039[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t212040 = T6_88943; ({ const Value t212041[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t212040, NM(204), SITE(133553), t212041, uint32_t(1)); }); }), Value(2.0)}; invoke(t212038, NM(210), SITE(133554), t212039, uint32_t(3)); }); });
for (Walk t212042(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t212042.next();) { const Value t212043 = listOf(t212042.now()); Value a2_88950 = element(t212043, 0.0); Value d_88951 = element(t212043, 1.0);
(void)({ const Value t212044 = K2_88941; ({ const Value t212045[] = {add(get(q2_88942, NM(103), SITE(133555)), a2_88950), get(q2_88942, NM(522), SITE(133556)), ({ Obj* t212046 = object(4); copyInto(t212046, ({ const Value t212047 = K2_88941; ({ const Value t212048[] = {Value(({ double t212049 = (double(i32((num(a2_88950) * 7.0)) | i32(0.0)) + 50.0); (t212049 + double(i32(num(get(q2_88942, NM(532), SITE(133557)))) & i32(7.0))); }))}; invoke(t212047, NM(578), SITE(133558), t212048, uint32_t(1)); }); })); t212046->put(NM(361), TX(1324)); t212046->put(NM(818), TX(2173)); t212046->put(NM(370), d_88951); Value{t212046}; })}; invoke(t212044, NM(579), SITE(133559), t212045, uint32_t(3)); }); });
}
return undefined;
}
// feedstore 113130
Value w14823(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89838 = c[0]; Value i_89839 = c[1]; Value T6_89840 = c[2]; 
Value P15_89841 = ({ const Value t214662[] = {K2_89838, T6_89840}; call(G.P04_3508, undefined, t214662, uint32_t(2)); }); const Value t214663 = T6_89840; needObject(t214663); Value mat5_89842 = get(t214663, NM(484), SITE(135123)); Value r4_89843 = get(t214663, NM(61), SITE(135124)); double k_89844 = Jmod(num(get(i_89839, NM(516), SITE(135125))), 3.0); Value wall6_89845 = ({ const Value t214664[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_89844)}; call(mat5_89842, undefined, t214664, uint32_t(1)); }); Value w_89846 = ({ const Value t214665[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_89842, undefined, t214665, uint32_t(1)); });
(void)({ const Value t214666 = P15_89841; ({ const Value t214667[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall6_89845}; invoke(t214666, NM(488), SITE(135126), t214667, uint32_t(5)); }); });
(void)({ const Value t214668 = P15_89841; ({ const Value t214669[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall6_89845}; invoke(t214668, NM(488), SITE(135127), t214669, uint32_t(5)); }); });
(void)({ const Value t214670 = P15_89841; ({ const Value t214671[] = {TX(13473), Value(0.0), Value(5.8), Value(1.5), w_89846}; invoke(t214670, NM(39), SITE(135128), t214671, uint32_t(5)); }); });
(void)({ const Value t214672 = P15_89841; ({ const Value t214673[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t214674[] = {G.TIN5_3506}; call(mat5_89842, undefined, t214674, uint32_t(1)); })}; invoke(t214672, NM(487), SITE(135129), t214673, uint32_t(2)); }); });
(void)({ const Value t214675 = P15_89841; ({ const Value t214676[] = {({ const Value t214677 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t214678[] = {Value(function(w14824, "", 1, {}, 2))}; invoke(t214677, NM(16), SITE(135130), t214678, uint32_t(1)); }); }), w_89846, Value(1.6)}; invoke(t214675, NM(210), SITE(135131), t214676, uint32_t(3)); }); });
for (Walk t214679(listed({Value((-11.0)), Value(4.4)})); t214679.next();) { Value x_89848 = t214679.now();
(void)({ const Value t214680 = P15_89841; ({ const Value t214681[] = {x_89848, Value(0.9), Value(5.0), Value(1.8), ({ const Value t214682[] = {K2_89838, ({ const Value t214683[] = {add(x_89848, Value(20.0))}; call(r4_89843, undefined, t214683, uint32_t(1)); })}; call(G.pane7_3197, undefined, t214682, uint32_t(2)); })}; invoke(t214680, NM(488), SITE(135132), t214681, uint32_t(5)); }); });
}
(void)({ const Value t214684 = P15_89841; ({ const Value t214685[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t214686[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_89842, undefined, t214686, uint32_t(1)); })}; invoke(t214684, NM(488), SITE(135133), t214685, uint32_t(5)); }); });
{ double e_89849 = 0.0;
for (; (e_89849 < 6.0); (e_89849 = (e_89849 + 1.0))) {
(void)({ const Value t214688 = P15_89841; ({ const Value t214689[] = {Value((14.6 + (Jmod(e_89849, 3.0) * 1.5))), Value((double(i32((e_89849 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t214690[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_89842, undefined, t214690, uint32_t(1)); })}; invoke(t214688, NM(488), SITE(135134), t214689, uint32_t(5)); }); });
} }
{ double e_89850 = 0.0;
for (; (e_89850 < 4.0); (e_89850 = (e_89850 + 1.0))) {
(void)({ const Value t214692 = P15_89841; ({ const Value t214693[] = {Value(((-6.0) + (e_89850 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_89850) & i32(1.0))))), ({ const Value t214694[] = {(truthy(double(i32(e_89850) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_89842, undefined, t214694, uint32_t(1)); })}; invoke(t214692, NM(488), SITE(135135), t214693, uint32_t(5)); }); });
} }
(void)({ const Value t214695 = K2_89838; ({ const Value t214696[] = {TX(1435), get(i_89839, NM(103), SITE(135136)), get(i_89839, NM(522), SITE(135137)), made(SHAPE(2132), {({ const Value t214697 = P15_89841; ({ const Value t214698[] = {Value(7.8)}; invoke(t214697, NM(485), SITE(135138), t214698, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(11993), TX(13474), Value(0.8)})}; invoke(t214695, NM(1161), SITE(135139), t214696, uint32_t(4)); }); });
(void)({ const Value t214699[] = {K2_89838, made(SHAPE(521), {TX(1738), Value((num(get(i_89839, NM(103), SITE(135140))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t214700 = G.COATS5_3450; element(t214700, Jmod(num(get(i_89839, NM(516), SITE(135141))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_89839, NM(522), SITE(135142))) - 2.0)), Value(function(w14825, "", 1, {K2_89838, i_89839}, 2))}; call(G.park_3449, undefined, t214699, uint32_t(4)); });
if (truthy(({ const Value t214701[] = {K2_89838}; call(G.day13_3513, undefined, t214701, uint32_t(1)); }))) {
(void)({ const Value t214702 = K2_89838; ({ const Value t214703[] = {add(get(i_89839, NM(103), SITE(135143)), Value(13.6)), Value((num(get(i_89839, NM(522), SITE(135144))) - 1.6)), ({ Obj* t214704 = object(3); copyInto(t214704, ({ const Value t214705 = K2_89838; ({ const Value t214706[] = {get(i_89839, NM(516), SITE(135145))}; invoke(t214705, NM(578), SITE(135146), t214706, uint32_t(1)); }); })); t214704->put(NM(361), TX(1080)); t214704->put(NM(370), Value(1.0)); Value{t214704}; })}; invoke(t214702, NM(579), SITE(135147), t214703, uint32_t(3)); }); });
}
(void)({ const Value t214707[] = {K2_89838, P15_89841, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t214707, uint32_t(6)); });
return undefined;
}
// function 113546
Value w14867(const Call& c) { (void)c;     Value __90161 = c[0]; Value e_90162 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_90162)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_90162) * 8.0)))}), listed({Value((truthy(double(i32(num(e_90162)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_90162) * 8.0)))})});
}
// ring7 113606
Value f14875(double k_90207, double R6_90196, double H7_90197) { 
return listed({({ const Value t215884 = global(NM(122), SITE(135766)); ({ const Value t215885[] = {made(SHAPE(6), {Value(49.0)}), Value(function(w14876, "", 2, {Value(k_90207), Value(R6_90196), Value(H7_90197)}, 2))}; invoke(t215884, NM(123), SITE(135767), t215885, uint32_t(2)); }); })});
}
// peanuts 114039
Value w14924(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90526 = c[0]; Value q2_90527 = c[1]; Value T6_90528 = c[2]; 
Value P15_90529 = ({ const Value t216816[] = {K2_90526, T6_90528}; call(G.S02_3550, undefined, t216816, uint32_t(2)); }); Value f3_90530 = get(T6_90528, NM(204), SITE(136287));
(void)({ const Value t216817 = T6_90528; ({ const Value t216818[] = {get(T6_90528, NM(7), SITE(136288)), get(T6_90528, NM(8), SITE(136289)), Value(2.0)}; invoke(t216817, NM(239), SITE(136290), t216818, uint32_t(3)); }); });
(void)({ const Value t216819 = P15_90529; ({ const Value t216820[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t216821[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_90530, undefined, t216821, uint32_t(1)); })}; invoke(t216819, NM(487), SITE(136291), t216820, uint32_t(2)); }); });
(void)({ const Value t216822 = P15_90529; ({ const Value t216823[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t216824[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_90530, undefined, t216824, uint32_t(1)); }), Value(1.2)}; invoke(t216822, NM(210), SITE(136292), t216823, uint32_t(3)); }); });
(void)({ const Value t216825 = P15_90529; ({ const Value t216826[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t216827[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_90530, undefined, t216827, uint32_t(1)); })}; invoke(t216825, NM(722), SITE(136293), t216826, uint32_t(2)); }); });
(void)({ const Value t216828 = P15_90529; ({ const Value t216829[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t216830[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_90530, undefined, t216830, uint32_t(1)); }), Value(1.4)}; invoke(t216828, NM(210), SITE(136294), t216829, uint32_t(3)); }); });
{ double e_90531 = 0.0;
for (; (e_90531 < 4.0); (e_90531 = (e_90531 + 1.0))) {
{
Value u_90532 = ({ Value t216832 = get(K2_90526, NM(507), SITE(136295)); f379(t216832, 0.3, e_90531, Value(4.0), undefined); });
(void)({ Value t216841 = get(K2_90526, NM(186), SITE(136296)); Value t216842 = ({ const Value t216833 = P15_90529; ({ const Value t216834[] = {Value((0.2 * std::sin(({ double t216835 = (e_90531 * 3.0); (t216835 + (num(u_90532) * 3.0)); }))))}; invoke(t216833, NM(481), SITE(136297), t216834, uint32_t(1)); }); }); Value t216843 = ({ const Value t216836 = P15_90529; ({ const Value t216837[] = {Value((1.15 + (num(u_90532) * 1.4)))}; invoke(t216836, NM(485), SITE(136298), t216837, uint32_t(1)); }); }); double t216844 = ({ double t216838 = (0.16 + (0.4 * num(u_90532))); (t216838 * num(get(T6_90528, NM(302), SITE(136299)))); }); Value t216845 = ({ const Value t216839 = K2_90526; ({ const Value t216840[] = {get(get(K2_90526, NM(207), SITE(136300)), NM(506), SITE(136301)), G.WHITE18_3500, Value(((0.6 * num(get(get(K2_90526, NM(207), SITE(136302)), NM(502), SITE(136303)))) + 0.2))}; invoke(t216839, NM(480), SITE(136304), t216840, uint32_t(3)); }); }); double t216846 = (0.4 * (1.0 - num(u_90532))); f417(t216841, t216842, t216843, t216844, t216845, Value(t216846), Value(e_90531)); });
}
} }
(void)({ const Value t216847 = K2_90526; ({ const Value t216848[] = {add(get(q2_90527, NM(103), SITE(136305)), Value(1.1)), get(q2_90527, NM(522), SITE(136306)), ({ Obj* t216849 = object(3); copyInto(t216849, ({ const Value t216850 = K2_90526; ({ const Value t216851[] = {get(q2_90527, NM(532), SITE(136307))}; invoke(t216850, NM(578), SITE(136308), t216851, uint32_t(1)); }); })); t216849->put(NM(361), TX(1080)); t216849->put(NM(370), Value((-1.0))); Value{t216849}; })}; invoke(t216847, NM(579), SITE(136309), t216848, uint32_t(3)); }); });
(void)({ const Value t216852 = P15_90529; ({ const Value t216853[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t216854[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_90530, undefined, t216854, uint32_t(1)); })}; invoke(t216852, NM(488), SITE(136310), t216853, uint32_t(5)); }); });
(void)({ const Value t216855 = P15_90529; ({ const Value t216856[] = {TX(13490), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t216857[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_90530, undefined, t216857, uint32_t(1)); })}; invoke(t216855, NM(39), SITE(136311), t216856, uint32_t(5)); }); });
(void)({ const Value t216858 = P15_90529; ({ const Value t216859[] = {TX(13491), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t216860[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_90530, undefined, t216860, uint32_t(1)); })}; invoke(t216858, NM(39), SITE(136312), t216859, uint32_t(5)); }); });
return undefined;
}
// fresh2 115415
Value w15037(const Call& c) { (void)c;     Value q2_90820 = c[0]; 
return made(SHAPE(2139), {q2_90820, ({ const Value t217334 = get(q2_90820, NM(1718), SITE(136638)); ({ const Value t217335[] = {Value(function(w15038, "", 0, {}, 2))}; invoke(t217334, NM(16), SITE(136639), t217335, uint32_t(1)); }); }), ({ const Value t217336 = get(q2_90820, NM(1718), SITE(136640)); ({ const Value t217337[] = {Value(function(w15039, "", 0, {}, 2))}; invoke(t217336, NM(16), SITE(136641), t217337, uint32_t(1)); }); }), ({ const Value t217338 = global(NM(122), SITE(136642)); ({ const Value t217339[] = {made(SHAPE(6), {get(q2_90820, NM(1719), SITE(136643))}), Value(function(w15040, "", 2, {q2_90820}, 2))}; invoke(t217338, NM(123), SITE(136644), t217339, uint32_t(2)); }); }), ({ const Value t217340[] = {get(q2_90820, NM(1719), SITE(136645))}; construct(global(NM(205), SITE(136646)), t217340, uint32_t(1)); }), ({ const Value t217341[] = {get(q2_90820, NM(1719), SITE(136647))}; construct(global(NM(217), SITE(136648)), t217341, uint32_t(1)); }), ({ const Value t217342 = get(q2_90820, NM(1718), SITE(136649)); ({ const Value t217343[] = {Value(function(w15041, "", 0, {}, 2))}; invoke(t217342, NM(16), SITE(136650), t217343, uint32_t(1)); }); }), construct(global(NM(653), SITE(136651)), nullptr, uint32_t(0)), ({ const Value t217344[] = {lengthOf(get(q2_90820, NM(1718), SITE(136652)), SITE(136653))}; construct(global(NM(77), SITE(136654)), t217344, uint32_t(1)); }), ({ const Value t217345[] = {lengthOf(get(q2_90820, NM(1718), SITE(136655)), SITE(136656))}; construct(global(NM(77), SITE(136657)), t217345, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t217346[] = {get(q2_90820, NM(1719), SITE(136658))}; construct(global(NM(205), SITE(136659)), t217346, uint32_t(1)); }), Value(0.0)});
}
// L5 116034
double f15099(double u_91095, Value w_91086) { 
return ({ double t217822 = ((-num(w_91086)) / 2.0); (t217822 + ((num(w_91086) * 0.5) * Jpow(u_91095, 2.2))); });
}
// tiles2 116280
Value w15130(const Call& c) { (void)c;     Value B14_91284 = c[0]; Value l_91285 = c[1]; Value q2_91286 = c[2]; 
(void)({ const Value t218159 = B14_91284; ({ const Value t218160[] = {l_91285, q2_91286, Value(0.5)}; invoke(t218159, NM(487), SITE(137085), t218160, uint32_t(3)); }); });
const Value t218161 = B14_91284; needObject(t218161); Value c2_91287 = get(t218161, NM(186), SITE(137086)); Value xs_91288 = ({ const Value t218162 = l_91285; ({ const Value t218163[] = {Value(function(w15131, "", 1, {}, 2))}; invoke(t218162, NM(16), SITE(137087), t218163, uint32_t(1)); }); }); Value ys_91289 = ({ const Value t218164 = l_91285; ({ const Value t218165[] = {Value(function(w15132, "", 1, {}, 2))}; invoke(t218164, NM(16), SITE(137088), t218165, uint32_t(1)); }); }); double x02_91290 = num(({ const Value t218166 = global(NM(14), SITE(137089)); ({ Arr* t218167 = array(1); spread(t218167, xs_91288); const Value t218167r = invoke(t218166, NM(134), SITE(137090), t218167->a, uint32_t(t218167->n)); keep(t218167); t218167r; }); })); double x12_91291 = num(({ const Value t218168 = global(NM(14), SITE(137091)); ({ Arr* t218169 = array(1); spread(t218169, xs_91288); const Value t218169r = invoke(t218168, NM(130), SITE(137092), t218169->a, uint32_t(t218169->n)); keep(t218169); t218169r; }); })); double y02_91292 = num(({ const Value t218170 = global(NM(14), SITE(137093)); ({ Arr* t218171 = array(1); spread(t218171, ys_91289); const Value t218171r = invoke(t218170, NM(134), SITE(137094), t218171->a, uint32_t(t218171->n)); keep(t218171); t218171r; }); })); double y12_91293 = num(({ const Value t218172 = global(NM(14), SITE(137095)); ({ Arr* t218173 = array(1); spread(t218173, ys_91289); const Value t218173r = invoke(t218172, NM(130), SITE(137096), t218173->a, uint32_t(t218173->n)); keep(t218173); t218173r; }); }));
(void)({ const Value t218174 = c2_91287; invoke(t218174, NM(35), SITE(137097), nullptr, uint32_t(0)); });
(void)({ const Value t218175 = B14_91284; ({ const Value t218176[] = {l_91285}; invoke(t218175, NM(314), SITE(137098), t218176, uint32_t(1)); }); });
(void)({ const Value t218177 = c2_91287; invoke(t218177, NM(277), SITE(137099), nullptr, uint32_t(0)); });
(void)({ const Value t218178 = c2_91287; invoke(t218178, NM(121), SITE(137100), nullptr, uint32_t(0)); });
{ double y_91296 = (y02_91292 + 0.34);
for (; (y_91296 < y12_91293); (void)(y_91296 = (y_91296 + 0.34))) {
(void)({ const Value t218180 = B14_91284; ({ const Value t218181[] = {listed({listed({Value(x02_91290), Value(y_91296)}), listed({Value(x12_91291), Value(y_91296)})}), null, Value(0.0), Value(0.22)}; invoke(t218180, NM(49), SITE(137101), t218181, uint32_t(4)); }); });
} }
(void)({ const Value t218182 = c2_91287; invoke(t218182, NM(40), SITE(137102), nullptr, uint32_t(0)); });
return undefined;
}
// PLAY2 117554
Value w15253(const Call& c) { (void)c;     Value B14_91778 = c[0]; 
(void)({ const Value t219308 = B14_91778; ({ const Value t219309[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t219308, NM(49), SITE(137743), t219309, uint32_t(3)); }); });
(void)({ const Value t219310 = B14_91778; ({ const Value t219311[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t219310, NM(49), SITE(137744), t219311, uint32_t(4)); }); });
(void)({ const Value t219312 = B14_91778; ({ const Value t219313[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t219312, NM(49), SITE(137745), t219313, uint32_t(4)); }); });
(void)({ const Value t219314 = B14_91778; ({ const Value t219315[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t219314, NM(488), SITE(137746), t219315, uint32_t(5)); }); });
(void)({ const Value t219316 = B14_91778; ({ const Value t219317[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t219316, NM(49), SITE(137747), t219317, uint32_t(3)); }); });
return undefined;
}
// dot2 119040
Value w15298(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91887 = c[0]; Value x_91888 = c[1]; Value y_91889 = c[2]; Value r4_91890 = c[3]; Value col_91891 = c[4]; Value a2_91892 = c[5]; 
(void)({ const Value t219487 = ({ const Value t219486[] = {col_91891, a2_91892}; call(G.css2_2578, undefined, t219486, uint32_t(2)); }); set(c2_91887, NM(27), t219487, SITE(137889)); t219487; });
(void)({ const Value t219488 = c2_91887; invoke(t219488, NM(119), SITE(137890), nullptr, uint32_t(0)); });
(void)({ const Value t219489 = c2_91887; ({ const Value t219490[] = {x_91888, y_91889, r4_91890, Value(0.0), Value(G.TAU50_3750)}; invoke(t219489, NM(275), SITE(137891), t219490, uint32_t(5)); }); });
(void)({ const Value t219491 = c2_91887; invoke(t219491, NM(204), SITE(137892), nullptr, uint32_t(0)); });
return undefined;
}
// soft5 119244
Value w15299(const Call& c) { (void)c;     Value K2_91893 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K2_91893, NM(207), SITE(137893)), NM(65), SITE(137894))))));
}
// snow 121900
Value w15498(const Call& c) { (void)c;      
return Value(9000.0);
}
// windows2 122185
Value w15533(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93091 = c[0]; Value u_93092 = c[1]; Value p_93093 = c[2]; 
return Value(({ Value t222604 = ({ const Value t222597 = get(K2_93091, NM(207), SITE(139673)); ({ const Value t222598[] = {u_93092, p_93093}; invoke(t222597, NM(154), SITE(139674), t222598, uint32_t(2)); }); }); Jmax(num(t222604), ((Jmod(num(get(get(K2_93091, NM(268), SITE(139677)), NM(174), SITE(139678))), 24.0) > 12.0) ? ({ double t222603 = ({ Value t222602 = ({ const Value t222599[] = {({ const Value t222600[] = {K2_93091}; call(G.eve3_3928, undefined, t222600, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_93092)))), Value((0.4 + (0.6 * num(u_93092))))}; call(G.ease_267, undefined, t222599, uint32_t(3)); }); (num(t222602) * num(({ const Value t222601[] = {get(get(K2_93091, NM(207), SITE(139675)), NM(65), SITE(139676)), Value(0.75), Value(0.35)}; call(G.ease_267, undefined, t222601, uint32_t(3)); }))); }); (t222603 * (less(u_93092, add(p_93093, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// turnOf2 123014
Value w15594(const Call& c) { Globals& G = *now_; (void)c;     Value l_93506 = c[0]; Value s2_93507 = c[1]; 
return element(l_93506, ({ const Value t223372[] = {Value((std::floor(num(s2_93507)) + std::floor((num(s2_93507) / 4.0)))), lengthOf(l_93506, SITE(140010))}; call(G.mod2_3982, undefined, t223372, uint32_t(2)); }));
}
// during 127889
Value w15933(const Call& c) { (void)c;     Value a2_95590 = c[0]; Value b_95591 = c[1]; Value t228756 = c[2]; if (t228756.undef()) t228756 = Value(function(w15934, "f3", 0, {}, 2)); Value f3_95592 = t228756; 
return Value(function(w15935, "", 1, {a2_95590, b_95591, f3_95592}, 2));
}
// turn3 128627
Value w15975(const Call& c) { Globals& G = *now_; (void)c;     Value k0_95730 = c[0]; Value a0_95731 = c[1]; Value want_95732 = c[2]; Value was_95733 = c[3]; 
Value k_95734 = ({ const Value t228893[] = {({ double t228896 = ({ double t228894 = (num(want_95732) - num(was_95733)); (t228894 / G.STEP10_4154); }); add(Value(t228896), ({ const Value t228895[] = {Value(((num(want_95732) - num(a0_95731)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_264, undefined, t228895, uint32_t(3)); })); }), Value((-G.BEND2_4159)), Value(G.BEND2_4159)}; call(G.clamp4_264, undefined, t228893, uint32_t(3)); });
return add(k0_95730, ({ const Value t228897[] = {Value((num(k_95734) - num(k0_95730))), Value(((-0.000022) * G.STEP10_4154)), Value((0.000022 * G.STEP10_4154))}; call(G.clamp4_264, undefined, t228897, uint32_t(3)); }));
}
// lay3 128911
Value w16003(const Call& c) { Globals& G = *now_; (void)c;     Value p_95891 = c[0]; Value o_95892 = c[1]; 
if (truthy(({ const Value t229343 = get(p_95891, NM(1856), SITE(143229)); !truthy(t229343) ? t229343 : Value((std::fabs(num(o_95892)) > G.PLAIN4_4162)); }))) {
return ({ const Value t229344 = get(p_95891, NM(1856), SITE(143230)); ({ const Value t229345[] = {get(p_95891, NM(1857), SITE(143231)), o_95892}; invoke(t229344, NM(3392), SITE(143232), t229345, uint32_t(2)); }); });
}
Value v_95893 = ({ const Value t229346[] = {p_95891, o_95892}; call(G.bow2_4175, undefined, t229346, uint32_t(2)); });
return listed({Value((num(get(p_95891, NM(186), SITE(143233))) * num(v_95893))), Value((num(get(p_95891, NM(126), SITE(143234))) * num(v_95893)))});
}
// function 129035
Value w16026(const Call& c) { (void)c;     Value q2_96014 = c[0]; 
return Value(less(element(q2_96014, 5.0), Value(0.12), 1));
}
// pick 129137
Value w16039(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out10_95982 = c.fn->held_()[0]; const double TW_95977 = num(c.fn->held_()[1]); const double TH2_95978 = num(c.fn->held_()[2]); const double X0_95993 = num(c.fn->held_()[3]); const double sx_95995 = num(c.fn->held_()[4]); const double Y1_95994 = num(c.fn->held_()[5]); const double sy_95996 = num(c.fn->held_()[6]); Box* tone3_95962 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_96055 = c[0]; Value y_96056 = c[1]; 
Value d_96057 = get(({ const Value t229576 = self; Value t229575 = get(t229576, NM(1056), SITE(143440)); if (!truthy(t229575)) { t229575 = ({ const Value t229577 = out10_95982; ({ const Value t229578[] = {Value(0.0), Value(0.0), Value(TW_95977), Value(TH2_95978)}; invoke(t229577, NM(242), SITE(143442), t229578, uint32_t(4)); }); }); set(t229576, NM(1056), t229575, SITE(143441)); } t229575; }), NM(235), SITE(143443)); Value x02_96058 = ({ const Value t229579[] = {Value((Jround(((num(x_96055) - X0_95993) * sx_95995)) - 1.0)), Value(0.0), Value((TW_95977 - 3.0))}; call(G.clamp4_264, undefined, t229579, uint32_t(3)); }); Value y02_96059 = ({ const Value t229580[] = {Value((Jround(((Y1_95994 - num(y_96056)) * sy_95996)) - 1.0)), Value(0.0), Value((TH2_95978 - 3.0))}; call(G.clamp4_264, undefined, t229580, uint32_t(3)); });
Value a2_96060 = Value(0.0); double r4_96061 = 0.0; double g_96062 = 0.0; double b_96063 = 0.0;
{ double e_96064 = 0.0;
for (; (e_96064 < 9.0); (e_96064 = (e_96064 + 1.0))) {
{
double i_96065 = (num(({ Value t229582 = add(Value((num(add(y02_96059, Value(double(i32((e_96064 / 3.0)) | i32(0.0))))) * TW_95977)), x02_96058); add(t229582, Value(Jmod(e_96064, 3.0))); })) * 4.0); Value k2_96066 = element(d_96057, (i_96065 + 3.0));
(void)(a2_96060 = add(a2_96060, k2_96066));
(void)(r4_96061 = ({ double t229583 = r4_96061; (t229583 + (num(element(d_96057, i_96065)) * num(k2_96066))); }));
(void)(g_96062 = ({ double t229584 = g_96062; (t229584 + (num(element(d_96057, (i_96065 + 1.0))) * num(k2_96066))); }));
(void)(b_96063 = ({ double t229585 = b_96063; (t229585 + (num(element(d_96057, (i_96065 + 2.0))) * num(k2_96066))); }));
}
} }
return (truthy(a2_96060) ? listed({Value(({ double t229586 = r4_96061; (t229586 / num(a2_96060)); })), Value(({ double t229587 = g_96062; (t229587 / num(a2_96060)); })), Value(({ double t229588 = b_96063; (t229588 / num(a2_96060)); }))}) : get(tone3_95962->v, NM(1113), SITE(143444)));
}
// function 129192
Value w16047(const Call& c) { (void)c;   const Value name_96080 = c.fn->held_()[0]; const Value dress9_96083 = c.fn->held_()[1];  Value e_96089 = c[0]; 
return Value((equal(get(e_96089, NM(91), SITE(143508)), name_96080) && equal(get(e_96089, NM(1575), SITE(143509)), dress9_96083)));
}
// function 131306
Value w16168(const Call& c) { (void)c;   const Value y_96677 = c.fn->held_()[0];   
return Value((num(y_96677) - 0.11));
}
// mix33 131883
Value w16220(const Call& c) { (void)c;     Value a2_96985 = c[0]; Value b_96986 = c[1]; Value t_96987 = c[2]; 
return ({ const Value t230952 = a2_96985; ({ const Value t230953[] = {Value(function(w16221, "", 2, {b_96986, t_96987}, 2))}; invoke(t230952, NM(16), SITE(144303), t230953, uint32_t(1)); }); });
}
// face 132955
Value w16264(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97218 = c[0]; Value c2_97219 = c[1]; Value t231200 = c[2]; if (t231200.undef()) t231200 = Value(3.0); Value k_97220 = t231200; Value t231201 = c[3]; if (t231201.undef()) t231201 = Value(0.0); Value t_97221 = t231201; 
(void)({ const Value t231202 = get(self, NM(116), SITE(144484)); ({ const Value t231203[] = {made(SHAPE(2252), {p_97218, c2_97219, k_97220, t_97221, get(self, NM(127), SITE(144485)), Value(({ Value t231204 = element(element(p_97218, 0.0), 2.0); Value t231205 = element(element(p_97218, 1.0), 2.0); Value t231206 = element(element(p_97218, 2.0), 2.0); Jmin(Jmin(Jmin(num(t231204), num(t231205)), num(t231206)), num(element(element(p_97218, 3.0), 2.0))); }))})}; invoke(t231202, NM(2), SITE(144486), t231203, uint32_t(1)); }); });
return undefined;
}
// box 132967
Value w16268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97244 = c[0]; Value X1_97245 = c[1]; Value d0_97246 = c[2]; Value d1_97247 = c[3]; Value y02_97248 = c[4]; Value y12_97249 = c[5]; Value c2_97250 = c[6]; 
(void)({ const Value t231215 = self; ({ const Value t231216[] = {X0_97244, d0_97246, d1_97247, y02_97248, y12_97249, ({ const Value t231217[] = {c2_97250, Value(0.74)}; call(G.dim10_4391, undefined, t231217, uint32_t(2)); })}; invoke(t231215, NM(271), SITE(144490), t231216, uint32_t(6)); }); });
(void)({ const Value t231218 = self; ({ const Value t231219[] = {X1_97245, d0_97246, d1_97247, y02_97248, y12_97249, ({ const Value t231220[] = {c2_97250, Value(0.82)}; call(G.dim10_4391, undefined, t231220, uint32_t(2)); })}; invoke(t231218, NM(271), SITE(144491), t231219, uint32_t(6)); }); });
(void)({ const Value t231221 = self; ({ const Value t231222[] = {X0_97244, X1_97245, y02_97248, y12_97249, d0_97246, ({ const Value t231223[] = {c2_97250, Value(0.92)}; call(G.dim10_4391, undefined, t231223, uint32_t(2)); })}; invoke(t231221, NM(568), SITE(144492), t231222, uint32_t(6)); }); });
(void)({ const Value t231224 = self; ({ const Value t231225[] = {X0_97244, X1_97245, d0_97246, d1_97247, y12_97249, y12_97249, ({ const Value t231226[] = {c2_97250, Value(1.06)}; call(G.dim10_4391, undefined, t231226, uint32_t(2)); })}; invoke(t231224, NM(675), SITE(144493), t231225, uint32_t(7)); }); });
return undefined;
}
// P15 133405
Value f16315(double t_97622, double q2_97623, Value y_97624, Value X_97609, Value d_97610) { 
return listed({add(X_97609, Value((std::cos(t_97622) * q2_97623))), y_97624, add(d_97610, Value((std::sin(t_97622) * q2_97623)))});
}
// container 133599
Value w16329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97739 = c[0]; Value d_97740 = c[1]; Value y_97741 = c[2]; Value c2_97742 = c[3]; Value t232232 = c[4]; if (t232232.undef()) t232232 = Value(12.2); Value long4_97743 = t232232; 
(void)({ const Value t232233 = self; ({ const Value t232234[] = {X_97739, add(X_97739, long4_97743), d_97740, add(d_97740, Value(2.44)), y_97741, add(y_97741, Value(2.59)), c2_97742}; invoke(t232233, NM(488), SITE(144973), t232234, uint32_t(7)); }); });
double m3_97744 = Jround((num(long4_97743) / 0.6));
{ double i_97745 = 0.0;
for (; (i_97745 < m3_97744); (i_97745 = (i_97745 + 1.0))) {
(void)({ const Value t232236 = self; ({ const Value t232237[] = {add(X_97739, Value((((i_97745 + 0.3) * num(long4_97743)) / m3_97744))), add(X_97739, Value((((i_97745 + 0.62) * num(long4_97743)) / m3_97744))), add(y_97741, Value(0.18)), add(y_97741, Value(2.42)), Value((num(d_97740) - 0.015)), ({ const Value t232238[] = {c2_97742, Value(0.8)}; call(G.dim10_4391, undefined, t232238, uint32_t(2)); })}; invoke(t232236, NM(568), SITE(144974), t232237, uint32_t(6)); }); });
} }
(void)({ const Value t232239 = self; ({ const Value t232240[] = {X_97739, add(X_97739, long4_97743), y_97741, add(y_97741, Value(0.13)), Value((num(d_97740) - 0.02)), ({ const Value t232241[] = {c2_97742, Value(0.7)}; call(G.dim10_4391, undefined, t232241, uint32_t(2)); })}; invoke(t232239, NM(568), SITE(144975), t232240, uint32_t(6)); }); });
(void)({ const Value t232242 = self; ({ const Value t232243[] = {X_97739, add(X_97739, long4_97743), add(y_97741, Value(2.46)), add(y_97741, Value(2.59)), Value((num(d_97740) - 0.02)), ({ const Value t232244[] = {c2_97742, Value(1.02)}; call(G.dim10_4391, undefined, t232244, uint32_t(2)); })}; invoke(t232242, NM(568), SITE(144976), t232243, uint32_t(6)); }); });
return undefined;
}
// bags 133778
Value w16356(const Call& c) { (void)c;   const Value K2_97841 = c.fn->held_()[0]; const Value a2_97842 = c.fn->held_()[1]; const Value b_97843 = c.fn->held_()[2]; const Value g_97844 = c.fn->held_()[3]; const Value S44_97847 = c.fn->held_()[4];  Value A3_97913 = c[0]; Value B14_97914 = c[1]; 
return f16345(A3_97913, B14_97914, 0.66, Value(function(w16357, "", 3, {K2_97841}, 2)), a2_97842, b_97843, g_97844, S44_97847);
}
// plain 136225
Value w16515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98691 = c[0]; 
if (truthy(get(t_98691, NM(102), SITE(146364)))) {
return t_98691;
}
Value q2_98692 = ({ const Value t234663 = ({ const Value t234662 = self; Value t234661 = get(t234662, NM(594), SITE(146365)); if (!truthy(t234661)) { t234661 = construct(global(NM(3440), SITE(146367)), nullptr, uint32_t(0)); set(t234662, NM(594), t234661, SITE(146366)); } t234661; }); ({ const Value t234664[] = {t_98691}; invoke(t234663, NM(75), SITE(146368), t234664, uint32_t(1)); }); });
if (!truthy(q2_98692)) {
(void)({ const Value t234665 = get(self, NM(594), SITE(146369)); ({ const Value t234666[] = {t_98691, (q2_98692 = ({ const Value t234667 = global(NM(50), SITE(146370)); ({ const Value t234668[] = {({ const Value t234669 = global(NM(50), SITE(146371)); ({ const Value t234670[] = {t_98691}; invoke(t234669, NM(1616), SITE(146372), t234670, uint32_t(1)); }); }), made(SHAPE(2282), {Value(array()), Value(Jmod(Jround(num(get(t_98691, NM(103), SITE(146373)))), 3.0))})}; invoke(t234667, NM(55), SITE(146374), t234668, uint32_t(2)); }); }))}; invoke(t234665, NM(76), SITE(146375), t234666, uint32_t(2)); }); });
}
return q2_98692;
}
// function 136311
Value w16532(const Call& c) { (void)c;     Value p_98798 = c[0]; Value q2_98799 = c[1]; 
return Value((num(p_98798) - num(q2_98799)));
}
// function 136801
Value w16648(const Call& c) { (void)c;     Value v_99438 = c[0]; 
return Value(less(v_99438, Value(0.4), 1));
}
// roam 138813
Value w16843(const Call& c) { Globals& G = *now_; (void)c;      
return G.roam2_8169;
}
// where 139665
Value w16886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100412 = c[0]; 
Value f3_100413 = get(get(self, NM(2205), SITE(148268)), NM(123), SITE(148269)); double a2_100414 = (less(f3_100413, Value(0.0), 1) ? ({ double t237413 = G.ER_4600; (t237413 + G.OUT4_4602); }) : ({ double t237414 = G.EL_4599; (t237414 - G.OUT4_4602); }));
return Value((a2_100414 - (num(f3_100413) * num(({ const Value t237415 = self; ({ const Value t237416[] = {q2_100412}; invoke(t237415, NM(159), SITE(148270), t237416, uint32_t(1)); }); })))));
}
// function 142144
Value w17095(const Call& c) { Globals& G = *now_; (void)c;   const Value p_101402 = c.fn->held_()[0];  Value i_101403 = c[0]; 
double d_101404 = std::fabs(({ Value t239512 = get(p_101402, NM(103), SITE(150056)); (num(t239512) - num(get(i_101403, NM(103), SITE(150057)))); }));
return Value((((d_101404 > 103.0) && less(Value(d_101404), add(get(G.STOP_1423, NM(123), SITE(150058)), Value(20.0)), 0)) && ({ double t239515 = (({ Value t239514 = ({ const Value t239513[] = {Value(d_101404)}; call(G.slip_1428, undefined, t239513, uint32_t(1)); }); (num(t239514) * num(get(G.YARD_1743, NM(811), SITE(150059)))); }) - 1.75); less(Value(t239515), add(get(p_101402, NM(770), SITE(150060)), Value(1.0)), 0); })));
}
// Q6 142481
Value f17160(Value X_101721, double off3_101722, Value h4_101723, Value C7_101675, Value at19_101667, Value o_101708, Value side8_101687, Box* gb_101703, Value g_101701, Box* ga_101702, Value to2_101704) { 
Value p_101724 = ({ const Value t240218[] = {X_101721}; call(C7_101675, undefined, t240218, uint32_t(1)); }); Value u_101725 = f17157(X_101721, gb_101703, g_101701, ga_101702);
return ({ const Value t240219[] = {p_101724, ({ Value t240221 = ({ const Value t240220[] = {p_101724}; call(o_101708, undefined, t240220, uint32_t(1)); }); add(t240221, Value((num(side8_101687) * off3_101722))); }), Value(({ Value t240223 = ({ Value t240222 = get(p_101724, NM(552), SITE(150635)); add(t240222, Value((num(add(h4_101723, Value(f17159(X_101721, g_101701, to2_101704)))) * num(u_101725)))); }); (num(t240223) - (less(u_101725, Value(0.999), 0) ? (0.3 * (1.0 - num(u_101725))) : 0.0)); }))}; call(at19_101667, undefined, t240219, uint32_t(3)); });
}
// warbird 145489
Value w17413(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103182 = c[0]; const Value t243297 = c[1]; needObject(t243297); Value top3_103183 = get(t243297, NM(13), SITE(153734)); Value tail4_103184 = c[2]; 
Value z0_103185 = ({ const Value t243298[] = {Value(2.32), tail4_103184}; call(G.at13_4777, undefined, t243298, uint32_t(2)); }); Value z1_103186 = ({ const Value t243299[] = {Value(3.86), tail4_103184}; call(G.at13_4777, undefined, t243299, uint32_t(2)); }); double n3_103187 = 8.0; Value edge8_103188 = ({ const Value t243300 = global(NM(122), SITE(153735)); ({ const Value t243301[] = {made(SHAPE(6), {Value((n3_103187 + 1.0))}), Value(function(w17414, "", 2, {z0_103185, z1_103186, Value(n3_103187)}, 2))}; invoke(t243300, NM(123), SITE(153736), t243301, uint32_t(2)); }); });
(void)({ const Value t243302 = s2_103182; ({ const Value t243303[] = {({ const Value t243304 = edge8_103188; ({ const Value t243305[] = {Value(function(w17415, "", 1, {top3_103183}, 2))}; invoke(t243304, NM(16), SITE(153737), t243305, uint32_t(1)); }); }), TX(281)}; invoke(t243302, NM(3567), SITE(153738), t243303, uint32_t(2)); }); });
for (Walk t243306(listed({Value((-1.0)), Value(1.0)})); t243306.next();) { Value d_103192 = t243306.now();
{
double C7_103193 = std::cos((M_PI / 6.0)); double S44_103194 = std::sin((M_PI / 6.0));
Value a2_103197 = ({ const Value t243307[] = {Value(2.38), tail4_103184}; call(G.at13_4777, undefined, t243307, uint32_t(2)); }); Value b_103198 = ({ const Value t243308[] = {Value(3.81), tail4_103184}; call(G.at13_4777, undefined, t243308, uint32_t(2)); });
(void)({ const Value t243309 = s2_103182; ({ const Value t243310[] = {listed({f17417(a2_103197, 0.86, d_103192, C7_103193, S44_103194), f17417(add(a2_103197, Value(5.0)), 1.0, d_103192, C7_103193, S44_103194), f17417(Value((num(b_103198) - 5.0)), 1.0, d_103192, C7_103193, S44_103194), f17417(b_103198, 0.86, d_103192, C7_103193, S44_103194)}), TX(13929)}; invoke(t243309, NM(3567), SITE(153739), t243310, uint32_t(2)); }); });
{ double i_103206 = 0.0;
for (; (i_103206 < 9.0); (i_103206 = (i_103206 + 1.0))) {
for (Walk t243312(listed({Value((-1.0)), Value(1.0)})); t243312.next();) { Value e_103207 = t243312.now();
{
Value p_103208 = ({ double t243314 = (num(e_103207) * 10.4); f17416(t243314, Value(1.2), ({ Value t243313 = add(a2_103197, Value(6.0)); add(t243313, Value((i_103206 * 16.3))); }), d_103192, C7_103193, S44_103194); }); Value q2_103209 = ({ double t243316 = (num(e_103207) * 12.0); f17416(t243316, Value(1.2), ({ Value t243315 = add(a2_103197, Value(6.0)); add(t243315, Value((i_103206 * 16.3))); }), d_103192, C7_103193, S44_103194); });
(void)({ const Value t243317 = s2_103182; ({ const Value t243318[] = {listed({p_103208, q2_103209}), Value(1.0), TX(152), made(SHAPE(1117), {Value(6.0)})}; invoke(t243317, NM(961), SITE(153740), t243318, uint32_t(4)); }); });
}
}
} }
{ double i_103210 = 0.0;
for (; (i_103210 < 6.0); (i_103210 = (i_103210 + 1.0))) {
{
Value z_103211 = ({ const Value t243320[] = {Value((2.52 + (i_103210 * 0.228))), tail4_103184}; call(G.at13_4777, undefined, t243320, uint32_t(2)); });
(void)({ const Value t243321 = s2_103182; ({ const Value t243322[] = {listed({listed({Value((num(d_103192) * 33.0)), Value(88.0), add(z_103211, Value(6.0))}), listed({Value((num(d_103192) * 41.0)), Value(92.5), add(z_103211, Value(4.0))}), listed({Value((num(d_103192) * 46.0)), Value(98.0), Value((num(z_103211) - 1.5))}), listed({Value((num(d_103192) * 48.5)), Value(102.0), Value((num(z_103211) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(3034), made(SHAPE(2367), {TX(281)})}; invoke(t243321, NM(961), SITE(153741), t243322, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t243323 = s2_103182; ({ const Value t243324[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t243325[] = {Value(2.42), tail4_103184}; call(G.at13_4777, undefined, t243325, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t243326[] = {Value(3.76), tail4_103184}; call(G.at13_4777, undefined, t243326, uint32_t(2)); })})}), Value(6.5), TX(568), made(SHAPE(1117), {Value(10.0)})}; invoke(t243323, NM(961), SITE(153742), t243324, uint32_t(4)); }); });
{ double i_103212 = 0.0;
for (; (i_103212 < 3.0); (i_103212 = (i_103212 + 1.0))) {
(void)({ const Value t243328 = s2_103182; ({ const Value t243329[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t243330[] = {Value((2.65 + (i_103212 * 0.456))), tail4_103184}; call(G.at13_4777, undefined, t243330, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t243331[] = {Value((2.65 + (i_103212 * 0.456))), tail4_103184}; call(G.at13_4777, undefined, t243331, uint32_t(2)); })})}), Value(4.0), TX(568), made(SHAPE(1117), {Value(8.0)})}; invoke(t243328, NM(961), SITE(153743), t243329, uint32_t(4)); }); });
} }
return undefined;
}
// fill 145685
Value w17443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103305 = c[0]; Value canvas2_103306 = c[1]; Value t243475 = c[2]; if (t243475.undef()) t243475 = Value(0.0); Value x_103307 = t243475; Value t243476 = c[3]; if (t243476.undef()) t243476 = Value(0.0); Value y_103308 = t243476; Value t243477 = c[4]; if (t243477.undef()) t243477 = Value(true); Value mips_103309 = t243477; 
Value w_103310 = get(canvas2_103306, NM(29), SITE(153824)); Value h4_103311 = get(canvas2_103306, NM(42), SITE(153825)); Value c2_103312 = ({ const Value t243478 = canvas2_103306; ({ const Value t243479[] = {TX(20)}; invoke(t243478, NM(43), SITE(153826), t243479, uint32_t(1)); }); }); double row9_103313 = Jmax(1.0, std::floor((262144.0 / num(w_103310))));
{ double a2_103314 = 0.0;
for (; less(Value(a2_103314), h4_103311, 0); (void)(a2_103314 = (a2_103314 + row9_103313))) {
{
double n3_103315 = Jmin(row9_103313, (num(h4_103311) - a2_103314)); Value d_103316 = get(({ const Value t243481 = c2_103312; ({ const Value t243482[] = {Value(0.0), Value(a2_103314), w_103310, Value(n3_103315)}; invoke(t243481, NM(242), SITE(153827), t243482, uint32_t(4)); }); }), NM(235), SITE(153828)); Value u_103317 = ({ const Value t243483[] = {get(d_103316, NM(1788), SITE(153829))}; construct(global(NM(1789), SITE(153830)), t243483, uint32_t(1)); });
{ double i_103318 = 0.0; double j_103319 = 3.0;
for (; ({ double t243485 = i_103318; less(Value(t243485), lengthOf(u_103317, SITE(153831)), 0); }); (i_103318 = (i_103318 + 1.0)), (void)(j_103319 = (j_103319 + 4.0))) {
{
Value k_103320 = element(d_103316, j_103319);
if (equal(k_103320, Value(255.0))) {
continue;
}
if (equal(k_103320, Value(0.0))) {
{
(void)({ const double t243486 = 0.0; put(u_103317, Value(i_103318), Value(t243486)); t243486; });
continue;
}
}
(void)({ double t243488 = (j_103319 - 3.0); ({ const double t243487 = ((num(element(d_103316, (j_103319 - 3.0))) * num(k_103320)) / 255.0); put(d_103316, Value(t243488), Value(t243487)); t243487; }); });
(void)({ double t243490 = (j_103319 - 2.0); ({ const double t243489 = ((num(element(d_103316, (j_103319 - 2.0))) * num(k_103320)) / 255.0); put(d_103316, Value(t243490), Value(t243489)); t243489; }); });
(void)({ double t243492 = (j_103319 - 1.0); ({ const double t243491 = ((num(element(d_103316, (j_103319 - 1.0))) * num(k_103320)) / 255.0); put(d_103316, Value(t243492), Value(t243491)); t243491; }); });
}
} }
(void)({ const Value t243493 = self; ({ const Value t243494[] = {TX(490), get(t_103305, NM(80), SITE(153832)), ({ const Value t243495[] = {get(d_103316, NM(1788), SITE(153833))}; construct(global(NM(77), SITE(153834)), t243495, uint32_t(1)); }), w_103310, Value(n3_103315), x_103307, add(y_103308, Value(a2_103314))}; invoke(t243493, NM(1182), SITE(153835), t243494, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t243496 = get(t_103305, NM(3401), SITE(153836)); !truthy(t243496) ? t243496 : mips_103309; }))) {
(void)({ const Value t243497 = self; ({ const Value t243498[] = {TX(13936), get(t_103305, NM(80), SITE(153837))}; invoke(t243497, NM(1182), SITE(153838), t243498, uint32_t(2)); }); });
}
return undefined;
}
// lies 146292
Value w17512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_103492 = c[0]; Value d_103493 = c[1]; 
for (Walk t244162(({ const Value t244163 = get(self, NM(302), SITE(154578)); invoke(t244163, NM(1419), SITE(154579), nullptr, uint32_t(0)); })); t244162.next();) { Value o_103494 = t244162.now();
if (((!truthy(get(o_103494, NM(1231), SITE(154580))) && (std::fabs((num(get(o_103494, NM(481), SITE(154581))) - num(X_103492))) < 2.0)) && (std::fabs((num(get(o_103494, NM(473), SITE(154582))) - num(d_103493))) < 1.5))) {
return Value(true);
}
}
return Value(false);
}
// function 146753
Value w17571(const Call& c) { (void)c;     Value a2_103837 = c[0]; Value b_103838 = c[1]; 
return Value(({ Value t244964 = get(b_103838, NM(60), SITE(155273)); (num(t244964) - num(get(a2_103837, NM(60), SITE(155274)))); }));
}
// spotOf 147153
Value w17598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104097 = c[0]; 
bool far8_104098 = less(get(a2_104097, NM(522), SITE(155680)), Value(22.7), 1);
if (equal(get(get(self, NM(81), SITE(155681)), NM(83), SITE(155682)), TX(55))) {
return (far8_104098 ? listed({get(a2_104097, NM(7), SITE(155683)), ((({ Value t245534 = get(a2_104097, NM(7), SITE(155687)); less(t245534, Value((num(get(G.WC_2131, NM(60), SITE(155688))) - 0.1)), 1); }) && ({ Value t245535 = get(a2_104097, NM(7), SITE(155689)); less(t245535, add(get(G.WC_2131, NM(129), SITE(155690)), Value(0.1)), 0); })) ? ({ const Value t245533[] = {get(a2_104097, NM(522), SITE(155684)), Value((num(get(G.WC_2131, NM(522), SITE(155685))) - 0.35))}; call(G.min11_4846, undefined, t245533, uint32_t(2)); }) : get(a2_104097, NM(522), SITE(155686)))}) : listed({get(a2_104097, NM(7), SITE(155691)), Value((30.0 - num(get(a2_104097, NM(522), SITE(155692)))))}));
}
return (far8_104098 ? listed({Value((-num(get(a2_104097, NM(7), SITE(155693))))), ({ const Value t245536[] = {Value((G.SHOP3_4461 - 0.35)), add(get(a2_104097, NM(522), SITE(155694)), Value(2.9))}; call(G.min11_4846, undefined, t245536, uint32_t(2)); })}) : listed({get(a2_104097, NM(7), SITE(155695)), ({ const Value t245537[] = {Value((G.SHOP3_4461 - 0.35)), Value(({ double t245545 = (30.0 - num(get(a2_104097, NM(522), SITE(155696)))); (t245545 + ({ Value t245544 = ({ const Value t245538 = self; ({ const Value t245539[] = {get(a2_104097, NM(7), SITE(155697))}; invoke(t245538, NM(1562), SITE(155698), t245539, uint32_t(1)); }); }); (num(t245544) * num(({ const Value t245540[] = {Value(1.0), ({ const Value t245541[] = {Value(0.0), Value((({ Value t245543 = add(({ const Value t245542[] = {get(a2_104097, NM(7), SITE(155699))}; call(G.verge_1754, undefined, t245542, uint32_t(1)); }), Value(1.6)); (num(t245543) - num(get(a2_104097, NM(522), SITE(155700)))); }) / 1.6))}; call(G.max11_4847, undefined, t245541, uint32_t(2)); })}; call(G.min11_4846, undefined, t245540, uint32_t(2)); }))); })); }))}; call(G.min11_4846, undefined, t245537, uint32_t(2)); })}));
}
// function 148254
Value w17652(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104439 = c.fn->held_()[0]; const Value H7_104412 = c.fn->held_()[1];   
return ({ const Value t246652[] = {({ Obj* t246653 = object(2); copyInto(t246653, o_104439); t246653->put(NM(370), Value(1.0)); Value{t246653}; }), H7_104412}; call(G.stands2_4923, undefined, t246652, uint32_t(2)); });
}
// rested 148271
Value w17655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104463 = c[0]; Value K2_104464 = c[1]; Value s2_104465 = c[2]; Value H7_104466 = c[3]; 
Value w_104467 = get(A3_104463, NM(4), SITE(156715)); Value t_104468 = get(A3_104463, NM(1565), SITE(156716));
for (Walk t246668(({ const Value t246669 = get(get(A3_104463, NM(173), SITE(156717)), NM(450), SITE(156718)); invoke(t246669, NM(1419), SITE(156719), nullptr, uint32_t(0)); })); t246668.next();) { Value e_104469 = t246668.now();
for (Walk t246670(get(e_104469, NM(637), SITE(156720))); t246670.next();) { Value i_104470 = t246670.now();
{
Value v_104471 = ({ Value t246672; t246672 = ({ const Value t246673 = i_104470; if (t246673.none()) goto L246671; get(t246673, NM(780), SITE(156721)); }); L246671: t246672; });
if (((!truthy(({ Value t246675; t246675 = ({ const Value t246676 = v_104471; if (t246676.none()) goto L246674; get(t246676, NM(1508), SITE(156722)); }); L246674: t246675; })) || ({ Value t246677 = get(i_104470, NM(481), SITE(156723)); less(t246677, Value((num(s2_104465) - 30.0)), 0); })) || ({ Value t246678 = get(i_104470, NM(481), SITE(156724)); less(t246678, add(s2_104465, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t246679 = get(v_104471, NM(2193), SITE(156725)); (num(t246679) - num(get(self, NM(507), SITE(156726)))); })) < 0.4)) {
{
(void)({ const Value t246680 = get(self, NM(507), SITE(156727)); set(v_104471, NM(2193), t246680, SITE(156728)); t246680; });
Value was_104472 = ({ const Value t246681 = get(v_104471, NM(1516), SITE(156729)); truthy(t246681) ? t246681 : Value(array()); });
(void)({ const Value t246688 = ({ const Value t246686 = ({ const Value t246684 = ({ const Value t246682 = K2_104464; ({ const Value t246683[] = {made(SHAPE(2274), {get(v_104471, NM(103), SITE(156730)), get(v_104471, NM(522), SITE(156731)), get(v_104471, NM(532), SITE(156732)), get(v_104471, NM(91), SITE(156733)), get(v_104471, NM(1508), SITE(156734)), Value(function(w17656, "r", 1, {w_104467, v_104471}, 2))})}; invoke(t246682, NM(1605), SITE(156735), t246683, uint32_t(1)); }); }); ({ const Value t246685[] = {Value(function(w17657, "", 1, {}, 2))}; invoke(t246684, NM(70), SITE(156736), t246685, uint32_t(1)); }); }); ({ const Value t246687[] = {Value(function(w17658, "", 2, {was_104472, i_104470, v_104471}, 2))}; invoke(t246686, NM(16), SITE(156737), t246687, uint32_t(1)); }); }); set(v_104471, NM(1516), t246688, SITE(156738)); t246688; });
}
}
for (Walk t246689(get(v_104471, NM(1516), SITE(156739))); t246689.next();) { Value o_104477 = t246689.now();
{
double d_104478 = (num(get(o_104477, NM(103), SITE(156740))) - num(s2_104465));
if ((d_104478 < (-14.0))) {
continue;
}
const Value t246693 = listOf(({ const Value t246691 = o_104477; Value t246690 = get(t246691, NM(3624), SITE(156741)); if (!truthy(t246690)) { t246690 = ({ const Value t246692[] = {o_104477, get(get(w_104467, NM(104), SITE(156743)), NM(80), SITE(156744))}; call(G.specOf_4786, undefined, t246692, uint32_t(2)); }); set(t246691, NM(3624), t246690, SITE(156742)); } t246690; })); Value key7_104479 = element(t246693, 0.0); Value spec2_104480 = element(t246693, 1.0); Value parts5_104481 = ({ const Value t246694 = get(A3_104463, NM(173), SITE(156745)); ({ const Value t246695[] = {key7_104479, spec2_104480}; invoke(t246694, NM(1146), SITE(156746), t246695, uint32_t(2)); }); });
if (!truthy(parts5_104481)) {
continue;
}
Value st6_104482 = ({ const Value t246696[] = {o_104477, Value(function(w17659, "", 0, {o_104477, H7_104466}, 2))}; call(G.sure_4925, undefined, t246696, uint32_t(2)); });
if (truthy(st6_104482)) {
(void)({ const Value t246697 = parts5_104481; ({ const Value t246698[] = {Value(function(w17660, "", 2, {st6_104482, o_104477, t_104468, s2_104465, v_104471, self}, 2))}; invoke(t246697, NM(21), SITE(156747), t246698, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 149109
Value w17725(const Call& c) { (void)c;   const Value L5_104829 = c.fn->held_()[0];  Value v_104835 = c[0]; Value i_104836 = c[1]; 
return Value(({ double t247467 = (0.6 * num(v_104835)); (t247467 + (0.4 * num(element(get(L5_104829, NM(470), SITE(157414)), i_104836)))); }));
}
// function 149435
Value w17751(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const Value s2_104946 = c.fn->held_()[0]; const Value st6_104942 = c.fn->held_()[1]; const Value back6_104958 = c.fn->held_()[2]; const Value K2_104983 = c.fn->held_()[3]; const Value L5_104984 = c.fn->held_()[4]; const Value visible_104989 = c.fn->held_()[5]; const double cover3_105058 = num(c.fn->held_()[6]); const Value wet__104990 = c.fn->held_()[7];   
return f5311(self, s2_104946, (({ Value t248468 = get(st6_104942, NM(3652), SITE(158323)); !equal(t248468, ({ 0.0; undefined; })); }) ? (num(s2_104946) - 300.0) : ((num(s2_104946) - num(back6_104958)) - 4.0)), K2_104983, L5_104984, (3.912 / Jmax(30.0, num(visible_104989))), cover3_105058, wet__104990);
}
// function 149558
Value w17772(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104983 = c.fn->held_()[0]; const Value st6_104942 = c.fn->held_()[1]; const Value s2_104946 = c.fn->held_()[2];   
return ({ const Value t248579 = get(self, NM(579), SITE(158417)); ({ const Value t248580[] = {self, K2_104983, st6_104942, s2_104946}; invoke(t248579, NM(451), SITE(158418), t248580, uint32_t(4)); }); });
}
// function 150285
Value w17854(const Call& c) { Globals& G = *now_; (void)c;     Value n3_105636 = c[0]; 
return Value(Jround(num(({ const Value t249699[] = {n3_105636, Value(0.0), Value(255.0)}; call(G.clamp17_4983, undefined, t249699, uint32_t(3)); }))));
}
// stand 151758
Value w17956(const Call& c) { Globals& G = *now_; (void)c;     Value o_106364 = c[0]; Value u_106365 = c[1]; 
return ({ const Value t251309[] = {o_106364, Value(G.STAND2_5056), Value((1.0 + (std::sin((num(u_106365) * 1.4)) * 0.5))), Value(2.0), TX(2301), TX(55)}; call(G.pose3_5072, undefined, t251309, uint32_t(6)); });
}
// engineGoes 152637
Value w18022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_106606 = c[0]; 
Value g_106607 = get(self, NM(3464), SITE(161344)); Value x_106608 = ({ Value t252053 = get(self, NM(321), SITE(161345)); add(t252053, get(get(self, NM(186), SITE(161346)), NM(2149), SITE(161347))); }); Value v_106609 = get(self, NM(296), SITE(161348)); double up6_106610 = (equal(get(self, NM(83), SITE(161349)), TX(529)) ? 1.7 : 0.4); Value big4_106611 = ({ const Value t252054[] = {Value(Jpow((num(({ const Value t252055 = get(get(self, NM(3763), SITE(161350)), NM(755), SITE(161351)); truthy(t252055) ? t252055 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp21_5037, undefined, t252054, uint32_t(3)); });
(void)({ const Value t252056 = made(SHAPE(2467), {mode_106606, Value(0.0)}); set(self, NM(2073), t252056, SITE(161352)); t252056; });
(void)({ const double t252057 = (equal(mode_106606, Value(1.0)) ? 1.0 : (equal(mode_106606, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2431), Value(t252057), SITE(161353)); t252057; });
if (equal(mode_106606, Value(1.0))) {
{
(void)({ const Value t252058 = self; ({ const Value t252059[] = {get(G.BIT_4584, NM(961), SITE(161354)), x_106608, Value(up6_106610), Value((num(v_106609) * 0.9)), Value(2.5), Value((0.2 * num(big4_106611))), Value(0.05)}; invoke(t252058, NM(3465), SITE(161355), t252059, uint32_t(7)); }); });
(void)({ const Value t252060 = self; ({ const Value t252061[] = {get(G.BIT_4584, NM(3791), SITE(161356)), add(x_106608, Value(0.1)), Value(up6_106610), Value((num(v_106609) * 0.8)), Value(1.4), Value((0.1 * num(big4_106611))), Value((0.08 * num(big4_106611)))}; invoke(t252060, NM(3465), SITE(161357), t252061, uint32_t(7)); }); });
{ double n3_106612 = 0.0;
for (; (n3_106612 < 6.0); (n3_106612 = (n3_106612 + 1.0))) {
(void)({ const Value t252063 = self; ({ const Value t252064[] = {get(G.BIT_4584, NM(3466), SITE(161358)), add(x_106608, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_106610 - 0.1) + (num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_106609) * num(({ const Value t252065[] = {Value(0.6), Value(1.0)}; call(G.between4_4578, undefined, t252065, uint32_t(2)); })))), ({ const Value t252066[] = {Value((-1.0)), Value(3.5)}; call(G.between4_4578, undefined, t252066, uint32_t(2)); }), Value((num(({ const Value t252067[] = {Value(0.02), Value(0.07)}; call(G.between4_4578, undefined, t252067, uint32_t(2)); })) * num(big4_106611))), Value(0.03)}; invoke(t252063, NM(3465), SITE(161359), t252064, uint32_t(7)); }); });
} }
(void)({ const double t252068 = 0.8; set(self, NM(3774), Value(t252068), SITE(161360)); t252068; });
}
}
if (equal(mode_106606, Value(2.0))) {
{ double n3_106613 = 0.0;
for (; (n3_106613 < 4.0); (n3_106613 = (n3_106613 + 1.0))) {
(void)({ const Value t252070 = self; ({ const Value t252071[] = {get(G.BIT_4584, NM(3466), SITE(161361)), add(x_106608, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_106610 - 0.1)), Value((num(v_106609) * num(({ const Value t252072[] = {Value(0.7), Value(1.0)}; call(G.between4_4578, undefined, t252072, uint32_t(2)); })))), ({ const Value t252073[] = {Value((-1.0)), Value(2.0)}; call(G.between4_4578, undefined, t252073, uint32_t(2)); }), Value((num(({ const Value t252074[] = {Value(0.03), Value(0.07)}; call(G.between4_4578, undefined, t252074, uint32_t(2)); })) * num(big4_106611))), Value(0.04)}; invoke(t252070, NM(3465), SITE(161362), t252071, uint32_t(7)); }); });
} }
}
{ double n3_106614 = (equal(mode_106606, Value(3.0)) ? 5.0 : (equal(mode_106606, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t252076 = n3_106614; n3_106614 = (t252076 - 1.0); t252076; })); ) {
(void)({ const Value t252077 = self; ({ const Value t252078[] = {Value((equal(mode_106606, Value(3.0)) ? 1.0 : 3.0)), add(x_106608, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_106607, NM(227), SITE(161363))) * 0.5)), add(v_106609, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t252079[] = {Value(0.5), Value(3.0)}; call(G.between4_4578, undefined, t252079, uint32_t(2)); }), ({ const Value t252080[] = {Value(1.4), Value(2.6)}; call(G.between4_4578, undefined, t252080, uint32_t(2)); }), Value(1.2)}; invoke(t252077, NM(1033), SITE(161364), t252078, uint32_t(7)); }); });
} }
(void)({ const Value t252081 = get(self, NM(2040), SITE(161365)); const Value t252083 = get(t252081, NM(3785), SITE(161366)); const Value t252084 = add(t252083, Value(((equal(mode_106606, Value(5.0)) || equal(mode_106606, Value(2.0))) ? (-0.9) : 0.4))); set(t252081, NM(3785), t252084, SITE(161367)); t252084; });
return undefined;
}
// riderFlies 152723
Value w18028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_106640 = get(self, NM(2210), SITE(161484)); Value X_106641 = ({ const Value t252199 = get(self, NM(101), SITE(161485)); truthy(t252199) ? t252199 : get(self, NM(166), SITE(161486)); }); Value S44_106642 = element(get(self, NM(818), SITE(161487)), 1.0); Value l_106643 = get(get(self, NM(186), SITE(161488)), NM(245), SITE(161489)); Value x_106644 = ({ double t252200 = (num(X_106641) - num(get(get(self, NM(3464), SITE(161490)), NM(166), SITE(161491)))); add(Value(t252200), element(get(self, NM(818), SITE(161492)), 0.0)); }); Value a2_106645 = ({ const Value t252201 = self; ({ const Value t252202[] = {x_106644, Value(1.0)}; invoke(t252201, NM(362), SITE(161493), t252202, uint32_t(2)); }); }); Value deep4_106646 = ({ const Value t252203[] = {Value(({ double t252205 = ({ Value t252204 = get(c2_106640, NM(296), SITE(161494)); (num(t252204) * num(get(c2_106640, NM(296), SITE(161495)))); }); (t252205 / ((2.0 * 11.0) * G.G16_5034)); })), Value(0.25), Value(1.9)}; call(G.clamp21_5037, undefined, t252203, uint32_t(3)); }); double T6_106647 = Jmax(0.12, ({ double t252206 = (2.0 * num(add(Value(1.2), deep4_106646))); (t252206 / Jmax(3.0, num(get(c2_106640, NM(296), SITE(161496))))); })); double land3_106648 = (num(add(X_106641, deep4_106646)) - 0.25); double sit2_106649 = (num(X_106641) - 0.35); Value W9_106650 = get(get(self, NM(186), SITE(161497)), NM(214), SITE(161498));
(void)({ const bool t252207 = false; set(get(self, NM(2040), SITE(161499)), NM(362), Value(t252207), SITE(161500)); t252207; });
(void)({ const bool t252208 = true; set(self, NM(2251), Value(t252208), SITE(161501)); t252208; });
(void)({ const Value t252209 = a2_106645; ({ const Value t252210[] = {({ Arr* t252211 = array(2); t252211->push(({ const Value t252212[] = {Value(0.0), listed({({ const Value t252213[] = {Value(0.0), x_106644, S44_106642, l_106643, Value(0.0), listed({Value(0.2), Value((num(S44_106642) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S44_106642) - 0.53)), Value((-10.0))}), W9_106650, W9_106650, Value(0.0)}; call(G.key3_5078, undefined, t252213, uint32_t(10)); }), ({ const Value t252214[] = {Value((T6_106647 * 0.5)), ({ const Value t252215[] = {x_106644, Value(land3_106648), Value(0.5)}; call(G.mix12_5038, undefined, t252215, uint32_t(3)); }), add(S44_106642, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S44_106642) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S44_106642) - 0.28)), Value((-60.0))}), TX(929), TX(3021), Value(0.0)}; call(G.key3_5078, undefined, t252214, uint32_t(10)); }), ({ const Value t252216[] = {Value(T6_106647), Value(land3_106648), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(14031), TX(1400), Value(0.0)}; call(G.key3_5078, undefined, t252216, uint32_t(10)); }), ({ const Value t252217[] = {Value((T6_106647 + 0.4)), ({ const Value t252218[] = {Value(land3_106648), Value(sit2_106649), Value(0.35)}; call(G.mix12_5038, undefined, t252218, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(3021), TX(3021), Value(40.0)}; call(G.key3_5078, undefined, t252217, uint32_t(10)); }), ({ const Value t252219[] = {Value((T6_106647 + 1.0)), Value((sit2_106649 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_5052), Value(0.0)}), TX(14033), TX(14033), Value(150.0)}; call(G.key3_5078, undefined, t252219, uint32_t(10)); }), ({ const Value t252220[] = {Value((T6_106647 + 1.3)), Value(sit2_106649), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_5052), Value(34.0)}), listed({Value(0.44), Value(G.AN_5052), Value(6.0)}), TX(14033), TX(14033), Value(180.0)}; call(G.key3_5078, undefined, t252220, uint32_t(10)); })}), Value(true)}; call(G.clip_5093, undefined, t252212, uint32_t(3)); })); spread(t252211, (truthy(({ const Value t252237 = self; ({ const Value t252238[] = {get(self, NM(219), SITE(161508))}; invoke(t252237, NM(3796), SITE(161509), t252238, uint32_t(1)); }); })) ? ({ Arr* t252221 = array(3); t252221->push(({ const Value t252222[] = {TX(1324), Value(0.35)}; call(G.act_5091, undefined, t252222, uint32_t(2)); })); t252221->push(({ const Value t252223[] = {Value(sit2_106649), ({ const Value t252224 = self; ({ const Value t252225[] = {Value(1.55)}; invoke(t252224, NM(3797), SITE(161502), t252225, uint32_t(1)); }); }), Value(false)}; call(G.clip_5093, undefined, t252223, uint32_t(3)); })); spread(t252221, ({ const Value t252226 = self; ({ const Value t252227[] = {TX(13564), get(self, NM(219), SITE(161503)), Value(true)}; invoke(t252226, NM(1449), SITE(161504), t252227, uint32_t(3)); }); })); Value{t252221}; }) : ({ Arr* t252228 = array(4); t252228->push(({ const Value t252229[] = {TX(1324), Value((less(get(c2_106640, NM(2178), SITE(161505)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_5091, undefined, t252229, uint32_t(2)); })); t252228->push(({ const Value t252230[] = {Value(sit2_106649), ({ const Value t252231 = self; ({ const Value t252232[] = {Value(1.0)}; invoke(t252231, NM(3797), SITE(161506), t252232, uint32_t(1)); }); }), Value(false)}; call(G.clip_5093, undefined, t252230, uint32_t(3)); })); t252228->push(({ const Value t252233[] = {TX(1824), ({ const Value t252234[] = {Value(1.6), Value(2.6)}; call(G.between4_4578, undefined, t252234, uint32_t(2)); })}; call(G.act_5091, undefined, t252233, uint32_t(2)); })); spread(t252228, ({ const Value t252235 = self; ({ const Value t252236[] = {TX(13564)}; invoke(t252235, NM(1449), SITE(161507), t252236, uint32_t(1)); }); })); Value{t252228}; }))); Value{t252211}; })}; invoke(t252209, NM(3798), SITE(161510), t252210, uint32_t(1)); }); });
return undefined;
}
// ground 154498
Value w18138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107531 = c[0]; Value L5_107532 = c[1]; Value k_107533 = c[2]; Value u_107534 = c[3]; 
Value m3_107535 = get(self, NM(302), SITE(163979)); Value C7_107536 = get(self, NM(186), SITE(163980)); Value v_107537 = get(self, NM(1119), SITE(163981)); double ca_107538 = std::cos(num(get(m3_107535, NM(60), SITE(163982)))); double sa_107539 = std::sin(num(get(m3_107535, NM(60), SITE(163983)))); double slip3_107540 = std::fabs(({ double t255100 = ((-num(get(m3_107535, NM(2877), SITE(163984)))) * sa_107539); (t255100 + (num(get(m3_107535, NM(3838), SITE(163985))) * ca_107538)); })); Value hot3_107541 = (equal(k_107533, TX(5321)) ? ({ const Value t255101[] = {Value((num(v_107537) / 14.0))}; call(G.clamp22_5110, undefined, t255101, uint32_t(1)); }) : ({ const Value t255102[] = {Value((slip3_107540 / 6.0))}; call(G.clamp22_5110, undefined, t255102, uint32_t(1)); }));
if (less(hot3_107541, Value(0.06), 1)) {
{
{ Value i_107542 = ({ const Value t255104 = L5_107532; ({ const Value t255105[] = {Value(3.0), Value((55.0 * num(hot3_107541))), dt_107531}; invoke(t255104, NM(643), SITE(163986), t255105, uint32_t(3)); }); });
for (; truthy(({ const double t255106 = num(i_107542); i_107542 = Value((t255106 - 1.0)); t255106; })); ) {
(void)({ const Value t255107 = L5_107532; ({ const Value t255108[] = {Value(0.0), ({ Value t255109 = get(m3_107535, NM(7), SITE(163987)); add(t255109, Value((num((truthy(double(i32(num(i_107542)) & i32(1.0))) ? get(C7_107536, NM(149), SITE(163988)) : get(C7_107536, NM(148), SITE(163989)))) * ca_107538))); }), Value(0.06), Value((num(get(m3_107535, NM(2877), SITE(163990))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t255110[] = {({ double t255111 = (num(u_107534) * 50.0); add(Value(t255111), i_107542); })}; call(G.rand_5116, undefined, t255110, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_107541))))}; invoke(t255107, NM(1033), SITE(163991), t255108, uint32_t(7)); }); });
} }
}
}
for (Walk t255112(({ const Value t255114 = listed({get(C7_107536, NM(149), SITE(163992)), get(C7_107536, NM(148), SITE(163993))}); invoke(t255114, NM(71), SITE(163994), nullptr, uint32_t(0)); })); t255112.next();) { const Value t255113 = listOf(t255112.now()); Value j_107543 = element(t255113, 0.0); Value d_107544 = element(t255113, 1.0);
for (Walk t255115(listed({Value((-1.0)), Value(1.0)})); t255115.next();) { Value s2_107545 = t255115.now();
{
double o_107546 = ((num(s2_107545) * num(get(C7_107536, NM(4), SITE(163995)))) * 0.42); double X_107547 = (num(({ Value t255116 = get(m3_107535, NM(7), SITE(163996)); add(t255116, Value((num(d_107544) * ca_107538))); })) - (o_107546 * sa_107539)); Value Z7_107548 = add(({ Value t255117 = get(m3_107535, NM(522), SITE(163997)); add(t255117, Value((num(d_107544) * sa_107539))); }), Value((o_107546 * ca_107538))); double n3_107549 = ({ double t255118 = (num(j_107543) * 2.0); (t255118 + (less(s2_107545, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_107550 = element(({ const Value t255120 = self; Value t255119 = get(t255120, NM(1294), SITE(163998)); if (!truthy(t255119)) { t255119 = Value(array()); set(t255120, NM(1294), t255119, SITE(163999)); } t255119; }), n3_107549); Value on14_107551 = ({ const bool t255123 = less(hot3_107541, Value(0.1), 1); t255123 ? Value(t255123) : ({ const Value t255122 = ({ const bool t255121 = equal(k_107533, TX(11935)); !t255121 ? Value(t255121) : j_107543; }); !truthy(t255122) ? t255122 : Value(less(s2_107545, Value(0.0), 1)); }); });
if (truthy(({ const Value t255126 = ({ const Value t255124 = on14_107551; !truthy(t255124) ? t255124 : was_107550; }); !truthy(t255126) ? t255126 : Value((({ double t255125 = (X_107547 - num(element(was_107550, 0.0))); Jhypot(t255125, (num(Z7_107548) - num(element(was_107550, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3836), SITE(164000)), SITE(164001)), Value(700.0), 0)) {
(void)({ const Value t255127 = get(self, NM(3836), SITE(164002)); ({ const Value t255128[] = {listed({element(was_107550, 0.0), element(was_107550, 1.0), Value(X_107547), Z7_107548, Value((equal(k_107533, TX(11935)) ? 0.7 : (0.35 + (0.5 * num(hot3_107541))))), Value((equal(k_107533, TX(11935)) ? 2.0 : 0.0))})}; invoke(t255127, NM(2), SITE(164003), t255128, uint32_t(1)); }); });
}
(void)({ Value t255130 = get(self, NM(1294), SITE(164004)); ({ const Value t255129 = listed({Value(X_107547), Z7_107548}); put(t255130, Value(n3_107549), t255129); t255129; }); });
}
} else {
if ((!truthy(on14_107551) || !truthy(was_107550))) {
(void)({ Value t255132 = get(self, NM(1294), SITE(164005)); ({ const Value t255131 = listed({Value(X_107547), Z7_107548}); put(t255132, Value(n3_107549), t255131); t255131; }); });
}
}
}
}
}
if (truthy(({ const Value t255133 = get(self, NM(3841), SITE(164006)); !truthy(t255133) ? t255133 : Value(less(v_107537, Value(3.0), 1)); }))) {
{ Value i_107552 = ({ const Value t255135 = L5_107532; ({ const Value t255136[] = {Value(1.0), Value((80.0 * num(({ const Value t255137[] = {Value((num(v_107537) / 20.0))}; call(G.clamp22_5110, undefined, t255137, uint32_t(1)); })))), dt_107531}; invoke(t255135, NM(643), SITE(164007), t255136, uint32_t(3)); }); });
for (; truthy(({ const double t255138 = num(i_107552); i_107552 = Value((t255138 - 1.0)); t255138; })); ) {
(void)({ const Value t255139 = L5_107532; ({ const Value t255140[] = {element(get(self, NM(1447), SITE(164008)), 0.0), Value((0.3 + (0.4 * num(({ const Value t255141[] = {({ double t255142 = (num(u_107534) * 60.0); add(Value(t255142), i_107552); })}; call(G.rand_5116, undefined, t255141, uint32_t(1)); }))))), Value(({ Value t255144 = get(m3_107535, NM(2877), SITE(164009)); (num(t255144) * (0.5 + (0.4 * num(({ const Value t255143[] = {add(u_107534, i_107552)}; call(G.rand_5116, undefined, t255143, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t255145[] = {({ double t255146 = (num(u_107534) * 20.0); add(Value(t255146), i_107552); })}; call(G.rand_5116, undefined, t255145, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t255147[] = {i_107552}; call(G.rand_5116, undefined, t255147, uint32_t(1)); })))))}; invoke(t255139, NM(3469), SITE(164010), t255140, uint32_t(5)); }); });
} }
}
if (equal(k_107533, TX(1567))) {
{ Value i_107553 = ({ const Value t255149 = L5_107532; ({ const Value t255150[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_107534)) * 0.32)))), dt_107531}; invoke(t255149, NM(643), SITE(164011), t255150, uint32_t(3)); }); });
for (; truthy(({ const double t255151 = num(i_107553); i_107553 = Value((t255151 - 1.0)); t255151; })); ) {
(void)({ const Value t255152 = L5_107532; ({ const Value t255153[] = {Value((less(({ const Value t255154[] = {({ double t255155 = (num(u_107534) * 70.0); add(Value(t255155), i_107553); })}; call(G.rand_5116, undefined, t255154, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t255156 = get(m3_107535, NM(7), SITE(164012)); add(t255156, get(C7_107536, NM(2149), SITE(164013))); }), Value((num(get(C7_107536, NM(140), SITE(164014))) * 0.5)), Value((num(v_107537) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t255152, NM(1033), SITE(164015), t255153, uint32_t(7)); }); });
} }
}
if ((equal(k_107533, TX(14077)) || equal(k_107533, TX(11935)))) {
{ Value i_107554 = ({ const Value t255158 = L5_107532; ({ const Value t255159[] = {Value(1.0), Value((num(({ const Value t255160[] = {Value((num(v_107537) / 20.0))}; call(G.clamp22_5110, undefined, t255160, uint32_t(1)); })) * 70.0)), dt_107531}; invoke(t255158, NM(643), SITE(164016), t255159, uint32_t(3)); }); });
for (; truthy(({ const double t255161 = num(i_107554); i_107554 = Value((t255161 - 1.0)); t255161; })); ) {
(void)({ const Value t255162 = L5_107532; ({ const Value t255163[] = {({ Value t255164 = get(m3_107535, NM(7), SITE(164017)); add(t255164, (equal(k_107533, TX(11935)) ? get(C7_107536, NM(148), SITE(164018)) : Value(0.0))); }), Value(0.03), Value((num(v_107537) * (0.5 + (0.4 * num(({ const Value t255165[] = {({ double t255166 = (num(u_107534) * 40.0); add(Value(t255166), i_107554); })}; call(G.rand_5116, undefined, t255165, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t255167[] = {({ double t255168 = (num(u_107534) * 17.0); add(Value(t255168), i_107554); })}; call(G.rand_5116, undefined, t255167, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t255169[] = {i_107554}; call(G.rand_5116, undefined, t255169, uint32_t(1)); })))))}; invoke(t255162, NM(3469), SITE(164019), t255163, uint32_t(5)); }); });
} }
}
return undefined;
}
// rider 154819
Value w18160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107846 = c[0]; Value q2_107847 = c[1]; Value lit8_107848 = c[2]; 
Value a2_107849 = ({ Value t255717; t255717 = ({ const Value t255718 = get(self, NM(744), SITE(164480)); if (t255718.none()) goto L255716; get(t255718, NM(1785), SITE(164481)); }); L255716: t255717; });
if (((!truthy(a2_107849) || !equal(get(get(self, NM(186), SITE(164482)), NM(83), SITE(164483)), TX(776))) || !truthy(get(get(self, NM(744), SITE(164484)), NM(2210), SITE(164485))))) {
return undefined;
}
double m3_107850 = 88.0; double W9_107851 = 192.0; double H7_107852 = 224.0; Value h4_107853 = get(({ const Value t255719 = get(A3_107846, NM(1565), SITE(164486)); ({ const Value t255720[] = {({ Value t255721 = get(q2_107847, NM(81), SITE(164487)); add(t255721, get(a2_107849, NM(7), SITE(164488))); }), Value(object())}; invoke(t255719, NM(81), SITE(164489), t255720, uint32_t(2)); }); }), NM(60), SITE(164490)); double turn8_107854 = ({ Value t255722 = add(Value(((-M_PI) / 2.0)), h4_107853); (num(t255722) - num(get(A3_107846, NM(857), SITE(164491)))); });
(void)({ const Value t255723 = self; ({ const Value t255724[] = {A3_107846, TX(1123), Value(W9_107851), Value(H7_107852), Value(m3_107850), Value(function(w18161, "", 1, {a2_107849, Value(turn8_107854), Value(W9_107851), Value(H7_107852), Value(m3_107850)}, 2)), ({ const Value t255725 = self; ({ const Value t255726[] = {A3_107846, q2_107847, Value(({ Value t255728 = get(a2_107849, NM(7), SITE(164492)); Jmin(num(t255728), num(({ const Value t255727 = self; invoke(t255727, NM(1159), SITE(164493), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(124), SITE(164494)), NM(271), SITE(164495))) * 0.5)), Value(((-10.0) / m3_107850))}; invoke(t255725, NM(81), SITE(164496), t255726, uint32_t(5)); }); }), ({ const Value t255729 = lit8_107848; ({ const Value t255730[] = {Value(function(w18162, "", 1, {}, 2))}; invoke(t255729, NM(16), SITE(164497), t255730, uint32_t(1)); }); })}; invoke(t255723, NM(778), SITE(164498), t255724, uint32_t(8)); }); });
return undefined;
}
// foot 155775
Value w18241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108259 = c[0]; Value t_108260 = c[1]; Value w_108261 = c[2]; Value h4_108262 = c[3]; Value cab3_108263 = c[4]; Value shown3_108264 = c[5]; 
Value much2_108265 = get(G.HUD_71, NM(474), SITE(166097));
if (truthy(({ const Value t257269 = ({ const Value t257268 = ({ const Value t257267 = get(self, NM(1146), SITE(166098)); !truthy(t257267) ? t257267 : cab3_108263; }); !truthy(t257268) ? t257268 : much2_108265; }); !truthy(t257269) ? t257269 : get(G.HUD_71, NM(800), SITE(166099)); }))) {
{
Value i_108270 = get(self, NM(83), SITE(166100)); Value says_108271 = (equal(({ Value t257274; t257274 = ({ const Value t257275 = get(self, NM(2338), SITE(166103)); if (t257275.none()) goto L257273; get(t257275, NM(532), SITE(166104)); }); L257273: t257274; }), i_108270) ? get(self, NM(2338), SITE(166101)) : ({ const Value t257272 = ({ Obj* t257270 = object(2); t257270->put(NM(532), i_108270); copyInto(t257270, ({ const Value t257271[] = {i_108270}; call(G.saying_223, undefined, t257271, uint32_t(1)); })); Value{t257270}; }); set(self, NM(2338), t257272, SITE(166102)); t257272; })); Value R6_108272 = get(G.HUD_71, NM(563), SITE(166105)); Value f3_108273 = ({ const Value t257276 = self; invoke(t257276, NM(386), SITE(166106), nullptr, uint32_t(0)); }); Value run9_108274 = ({ const Value t257277[] = {get(self, NM(1146), SITE(166107)), t_108260, ({ const Value t257279 = self; Value t257278 = get(t257279, NM(757), SITE(166108)); if (!truthy(t257278)) { t257278 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t257279, NM(757), t257278, SITE(166109)); } t257278; }), Value(1.0)}; call(G.raced_94, undefined, t257277, uint32_t(4)); }); Value dry6_108275 = (equal(element(({ const Value t257281 = run9_108274; ({ const Value t257282[] = {Value((-1.0))}; invoke(t257281, NM(81), SITE(166111), t257282, uint32_t(1)); }); }), 0.0), TX(5198)) ? listed({({ const Value t257280 = run9_108274; invoke(t257280, NM(79), SITE(166110), nullptr, uint32_t(0)); })}) : Value(array()));
(void)({ Value t257284 = element(run9_108274, 0.0); ({ const Value t257283 = (truthy(get(R6_108272, NM(359), SITE(166112))) ? TX(5434) : TX(2847)); put(t257284, Value(0.0), t257283); t257283; }); });
Value shot3_108276 = ({ const Value t257286 = ({ const Value t257285 = get(R6_108272, NM(359), SITE(166113)); !truthy(t257285) ? t257285 : get(G.HUD_71, NM(2304), SITE(166114)); }); !truthy(t257286) ? t257286 : Value(!truthy(get(G.HUD_71, NM(147), SITE(166115)))); });
if (truthy(shot3_108276)) {
(void)({ const Value t257288 = ({ const Value t257287[] = {t_108260}; call(G.nitrous_84, undefined, t257287, uint32_t(1)); }); put(run9_108274, Value(0.0), t257288); t257288; });
}
Value L5_108277 = (truthy(get(R6_108272, NM(359), SITE(166129))) ? ({ Arr* t257289 = array(4); t257289->push(listed({TX(5456), ({ Value t257290 = (truthy(get(R6_108272, NM(1507), SITE(166116))) ? TX(5096) : TX(2974)); add(t257290, get(R6_108272, NM(359), SITE(166117))); }), TX(295), (truthy(get(R6_108272, NM(1507), SITE(166119))) ? get(G.C_30, NM(32), SITE(166118)) : TX(12)), add(TX(2974), (less(lengthOf(get(R6_108272, NM(359), SITE(166121)), SITE(166122)), Value(4.0), 1) ? get(R6_108272, NM(359), SITE(166120)) : TX(5457)))})); t257289->push(listed({TX(5451), get(R6_108272, NM(507), SITE(166123)), TX(2), get(G.C_30, NM(39), SITE(166124)), TX(14103)})); spread(t257289, dry6_108275); spread(t257289, (equal(much2_108265, Value(1.0)) ? run9_108274 : (truthy(shot3_108276) ? listed({element(run9_108274, 0.0)}) : Value(array())))); Value{t257289}; }) : ({ Arr* t257291 = array(3); t257291->push(element(run9_108274, 0.0)); spread(t257291, dry6_108275); spread(t257291, (truthy(get(R6_108272, NM(432), SITE(166128))) ? listed({listed({TX(5458), get(R6_108272, NM(432), SITE(166125)), TX(2), get(G.C_30, NM(39), SITE(166126)), get(R6_108272, NM(432), SITE(166127))})}) : Value(array()))); Value{t257291}; }));
(void)({ const Value t257292[] = {x_108259, w_108261, Value(((num(h4_108262) - num(get(f3_108273, NM(434), SITE(166130)))) - 60.0)), h4_108262, Value(0.35)}; call(G.dusk_102, undefined, t257292, uint32_t(5)); });
if (!truthy(({ const Value t257295 = shown3_108264; !truthy(t257295) ? t257295 : ({ const Value t257293 = get(get(global(NM(5), SITE(166131)), NM(6), SITE(166132)), NM(18), SITE(166133)); ({ const Value t257294[] = {TX(3016)}; invoke(t257293, NM(2097), SITE(166134), t257294, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t257296[] = {x_108259, t_108260, Value(14.0), Value((num(w_108261) - 14.0)), Value(((num(h4_108262) - num(get(f3_108273, NM(434), SITE(166135)))) - 10.0)), says_108271, L5_108277, Value(0.0), Value(0.0), Value(0.0), shown3_108264}; call(G.footing_99, undefined, t257296, uint32_t(11)); });
if (truthy(({ const Value t257297 = get(G.HUD_71, NM(147), SITE(166136)); !truthy(t257297) ? t257297 : Value(!truthy(shown3_108264)); }))) {
(void)({ const Value t257298[] = {x_108259, t_108260, Value(14.0), Value((num(w_108261) - 14.0)), Value(((num(h4_108262) - num(get(f3_108273, NM(434), SITE(166137)))) + 25.0)), get(self, NM(757), SITE(166138)), ({ Arr* t257299 = array(3); spread(t257299, get(says_108271, NM(112), SITE(166139))); t257299->push(TX(5433)); t257299->push(TX(3025)); Value{t257299}; })}; call(G.second_100, undefined, t257298, uint32_t(7)); });
}
}
}
return undefined;
}
}
if (truthy(({ const bool t257305 = !truthy(get(self, NM(1146), SITE(166140))); t257305 ? Value(t257305) : (truthy(cab3_108263) ? ({ const bool t257303 = !truthy(much2_108265); t257303 ? Value(t257303) : ({ const Value t257302 = shown3_108264; !truthy(t257302) ? t257302 : ({ const Value t257300 = get(get(global(NM(5), SITE(166141)), NM(6), SITE(166142)), NM(18), SITE(166143)); ({ const Value t257301[] = {TX(3016)}; invoke(t257300, NM(2097), SITE(166144), t257301, uint32_t(1)); }); }); }); }) : ({ const Value t257304 = much2_108265; truthy(t257304) ? t257304 : shown3_108264; })); }))) {
return undefined;
}
double up6_108266 = ({ double t257306 = (truthy(get(self, NM(1850), SITE(166145))) ? 48.0 : 38.0); (t257306 + (34.0 * num(get(G.HUD_71, NM(1452), SITE(166146))))); }); Value q2_108267 = ({ const Value t257307 = x_108259; ({ const Value t257308[] = {Value(0.0), Value((num(h4_108262) - up6_108266)), Value(0.0), Value(({ double t257309 = (num(h4_108262) - 18.0); (t257309 - (16.0 * num(get(G.HUD_71, NM(1452), SITE(166147))))); }))}; invoke(t257307, NM(301), SITE(166148), t257308, uint32_t(4)); }); });
(void)({ const Value t257310 = q2_108267; ({ const Value t257311[] = {Value(0.0), TX(5443)}; invoke(t257310, NM(45), SITE(166149), t257311, uint32_t(2)); }); });
(void)({ const Value t257312 = q2_108267; ({ const Value t257313[] = {Value(1.0), TX(14104)}; invoke(t257312, NM(45), SITE(166150), t257313, uint32_t(2)); }); });
(void)({ const Value t257314 = q2_108267; set(x_108259, NM(27), t257314, SITE(166151)); t257314; });
(void)({ const Value t257315 = x_108259; ({ const Value t257316[] = {Value(0.0), Value((num(h4_108262) - up6_108266)), w_108261, Value(up6_108266)}; invoke(t257315, NM(46), SITE(166152), t257316, uint32_t(4)); }); });
Value X_108268 = add(({ const Value t257317[] = {x_108259, t_108260, Value(14.0), Value((num(h4_108262) - 9.0)), Value(less(w_108261, Value(400.0), 0)), cab3_108263}; call(G.bigSpeed_95, undefined, t257317, uint32_t(6)); }), Value(16.0));
if (truthy(shown3_108264)) {
return undefined;
}
Value M7_108269 = ({ const Value t257321 = ({ const Value t257318[] = {get(self, NM(1146), SITE(166153)), t_108260, ({ const Value t257320 = self; Value t257319 = get(t257320, NM(757), SITE(166154)); if (!truthy(t257319)) { t257319 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t257320, NM(757), t257319, SITE(166155)); } t257319; })}; call(G.raced_94, undefined, t257318, uint32_t(3)); }); ({ const Value t257322[] = {Value(function(w18242, "", 1, {cab3_108263}, 2))}; invoke(t257321, NM(70), SITE(166156), t257322, uint32_t(1)); }); });
(void)({ const Value t257323 = M7_108269; ({ const Value t257324[] = {Value(function(w18243, "", 2, {x_108259, X_108268, h4_108262}, 2))}; invoke(t257323, NM(21), SITE(166157), t257324, uint32_t(1)); }); });
return undefined;
}
// function 155868
Value w18252(const Call& c) { (void)c;   const Value air_108314 = c.fn->held_()[0]; const Value x_108307 = c.fn->held_()[1]; const Value FIN_108311 = c.fn->held_()[2]; const Value end2_108310 = c.fn->held_()[3]; const double P15_108316 = num(c.fn->held_()[4]); const double W9_108317 = num(c.fn->held_()[5]);  Value y_108328 = c[0]; Value l_108329 = c[1]; 
(void)({ const Value t257461 = (truthy(air_108314) ? TX(14117) : TX(796)); set(x_108307, NM(27), t257461, SITE(166303)); t257461; });
(void)({ const Value t257462 = x_108307; ({ const Value t257463[] = {Value(f18250(Value(0.0), P15_108316, FIN_108311, end2_108310, W9_108317)), y_108328, Value(({ double t257464 = f18250(FIN_108311, P15_108316, FIN_108311, end2_108310, W9_108317); (t257464 - f18250(Value(0.0), P15_108316, FIN_108311, end2_108310, W9_108317)); })), Value(1.0)}; invoke(t257462, NM(46), SITE(166304), t257463, uint32_t(4)); }); });
{ double p_108330 = f18250(FIN_108311, P15_108316, FIN_108311, end2_108310, W9_108317);
for (; ({ double t257466 = p_108330; (t257466 < f18250(end2_108310, P15_108316, FIN_108311, end2_108310, W9_108317)); }); (void)(p_108330 = (p_108330 + 7.0))) {
(void)({ const Value t257467 = x_108307; ({ const Value t257468[] = {Value(p_108330), y_108328, Value(3.0), Value(1.0)}; invoke(t257467, NM(46), SITE(166305), t257468, uint32_t(4)); }); });
} }
return undefined;
}
// greeted 156153
Value w18288(const Call& c) { Globals& G = *now_; (void)c;     Value v_108421 = c[0]; 
return (truthy(v_108421) ? ({ const Value t257669[] = {G.HI_5161, Value(2.0)}; call(G.write_5163, undefined, t257669, uint32_t(2)); }) : Value(less(({ const Value t257670[] = {G.HI_5161, Value(0.0)}; call(G.read5_5162, undefined, t257670, uint32_t(2)); }), Value(2.0), 3)));
}
// bears2 156683
Value w18366(const Call& c) { Globals& G = *now_; (void)c;     Value i_108608 = c[0]; 
Value r4_108609 = ({ const Value t258355 = element(G.REAR2_5187, i_108608); !t258355.none() ? t258355 : Value(0.56); }); Value l_108610 = ({ const Value t258356 = element(G.LIFT3_5188, i_108608); !t258356.none() ? t258356 : Value(0.2); });
return Value((less(r4_108609, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r4_108609, Value((num(l_108610) * 0.15)))))));
}
// traffic 157437
Value w18419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108789 = c[0]; Value c2_108790 = c[1]; 
Value X_108791 = get(H7_108789, NM(1565), SITE(167704)); Value L5_108792 = get(get(H7_108789, NM(1195), SITE(167705)), NM(117), SITE(167706));
for (Walk t258877(L5_108792); t258877.next();) { Value o_108794 = t258877.now();
if (({ Value t258878 = get(o_108794, NM(1291), SITE(167707)); equal(t258878, ({ 0.0; undefined; })); })) {
{
(void)({ const double t258884 = ({ double t258883 = G.CAR0_5231; (t258883 + ({ const Value t258879 = self; const Value t258881 = get(t258879, NM(3151), SITE(167708)); const double t258882 = (num(t258881) + 1.0); set(t258879, NM(3151), Value(t258882), SITE(167709)); t258882; })); }); set(o_108794, NM(1291), Value(t258884), SITE(167710)); t258884; });
(void)({ const Value t258885 = self; ({ const Value t258886[] = {get(G.SAY4_5229, NM(3934), SITE(167711)), ({ Arr* t258887 = array(7); t258887->push(get(o_108794, NM(1291), SITE(167712))); t258887->push(({ const Value t258888[] = {Value(({ Value t258889 = get(o_108794, NM(103), SITE(167713)); (num(t258889) - num(get(X_108791, NM(461), SITE(167714)))); })), Value(100.0)}; call(G.r_5246, undefined, t258888, uint32_t(2)); })); t258887->push(({ const Value t258890[] = {get(o_108794, NM(8), SITE(167715)), Value(100.0)}; call(G.r_5246, undefined, t258890, uint32_t(2)); })); t258887->push(({ const Value t258891[] = {get(o_108794, NM(296), SITE(167716)), Value(100.0)}; call(G.r_5246, undefined, t258891, uint32_t(2)); })); t258887->push(({ const Value t258892[] = {get(o_108794, NM(4), SITE(167717)), Value(100.0)}; call(G.r_5246, undefined, t258892, uint32_t(2)); })); t258887->push(({ const Value t258893[] = {get(o_108794, NM(2011), SITE(167718))}; call(G.r_5246, undefined, t258893, uint32_t(1)); })); spread(t258887, ({ const Value t258894[] = {({ const Value t258900 = listed({get(o_108794, NM(152), SITE(167719)), ({ const Value t258895 = get(o_108794, NM(148), SITE(167720)); truthy(t258895) ? t258895 : TX(2); }), ({ const Value t258896 = get(o_108794, NM(193), SITE(167721)); truthy(t258896) ? t258896 : TX(2); }), ({ const Value t258897 = get(o_108794, NM(1150), SITE(167722)); truthy(t258897) ? t258897 : TX(2); }), ({ const Value t258898 = get(o_108794, NM(136), SITE(167723)); truthy(t258898) ? t258898 : TX(2); }), ({ const Value t258899 = get(o_108794, NM(834), SITE(167724)); truthy(t258899) ? t258899 : TX(2); })}); ({ const Value t258901[] = {TX(254)}; invoke(t258900, NM(17), SITE(167725), t258901, uint32_t(1)); }); })}; call(G.spell2_5244, undefined, t258894, uint32_t(1)); })); Value{t258887}; })}; invoke(t258885, NM(1182), SITE(167726), t258886, uint32_t(2)); }); });
}
}
}
if ((((num(c2_108790) - num(get(self, NM(3924), SITE(167727)))) < 100.0) || !truthy(lengthOf(L5_108792, SITE(167728))))) {
return undefined;
}
(void)({ const Value t258902 = c2_108790; set(self, NM(3924), t258902, SITE(167729)); t258902; });
(void)({ const double t258903 = (1.0 - num(get(self, NM(295), SITE(167730)))); set(self, NM(295), Value(t258903), SITE(167731)); t258903; });
Value l_108793 = listed({get(self, NM(80), SITE(167732)), ({ const Value t258904[] = {c2_108790, Value(10.0)}; call(G.r_5246, undefined, t258904, uint32_t(2)); }), Value(0.0)});
{ Value i_108795 = get(self, NM(295), SITE(167733));
for (; ({ Value t258906 = i_108795; less(t258906, lengthOf(L5_108792, SITE(167734)), 0); }); (void)(i_108795 = add(i_108795, Value(2.0)))) {
{
Value o_108796 = element(L5_108792, i_108795);
({ const Value t258907 = l_108793; const Value t258908 = Value(2.0); const Value t258909 = element(t258907, t258908); const double t258910 = (num(t258909) + 1.0); put(t258907, t258908, Value(t258910)); t258910; });
(void)({ const Value t258911 = l_108793; ({ const Value t258912[] = {get(o_108796, NM(1291), SITE(167735)), ({ const Value t258913[] = {Value(({ Value t258914 = get(o_108796, NM(103), SITE(167736)); (num(t258914) - num(get(X_108791, NM(461), SITE(167737)))); })), Value(100.0)}; call(G.r_5246, undefined, t258913, uint32_t(2)); }), ({ const Value t258915[] = {get(o_108796, NM(8), SITE(167738)), Value(100.0)}; call(G.r_5246, undefined, t258915, uint32_t(2)); }), ({ const Value t258916[] = {get(o_108796, NM(296), SITE(167739)), Value(100.0)}; call(G.r_5246, undefined, t258916, uint32_t(2)); }), ({ const Value t258917[] = {get(o_108796, NM(866), SITE(167740)), Value(100.0)}; call(G.r_5246, undefined, t258917, uint32_t(2)); }), Value(({ double t258923 = ({ Value t258919 = add(({ const Value t258918 = get(o_108796, NM(626), SITE(167741)); truthy(t258918) ? t258918 : Value(0.0); }), Value(1.0)); double(i32(num(t258919)) | i32((less(get(o_108796, NM(3811), SITE(167742)), Value(40.0), 1) ? 4.0 : 0.0))); }); double(i32(t258923) | i32(double(int32_t(u32(num(({ const Value t258920[] = {({ const Value t258921[] = {({ const Value t258922 = get(o_108796, NM(392), SITE(167743)); truthy(t258922) ? t258922 : Value(0.0); })}; call(G.clamp4_264, undefined, t258921, uint32_t(1)); }), Value(15.0)}; call(G.r_5246, undefined, t258920, uint32_t(2)); }))) << (u32(3.0) & 31))))); }))}; invoke(t258911, NM(2), SITE(167744), t258912, uint32_t(6)); }); });
}
} }
(void)({ const Value t258924 = get(self, NM(153), SITE(167745)); ({ const Value t258925[] = {add(Value(1.0), get(self, NM(295), SITE(167746))), l_108793}; invoke(t258924, NM(234), SITE(167747), t258925, uint32_t(2)); }); });
return undefined;
}
// choices 158831
Value w18532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109342 = call(G.net3_5201, undefined, nullptr, uint32_t(0));
return (truthy(n3_109342) ? ({ Arr* t260367 = array(2); t260367->push(listed({TX(14308), TX(14309)})); spread(t260367, (truthy(get(n3_109342, NM(3968), SITE(169081))) ? listed({listed({TX(14310), TX(14311)})}) : Value(array()))); Value{t260367}; }) : Value(array()));
}
// constructor 159183
Value w18571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_109485 = c[0]; Value t260785 = c[1]; if (t260785.undef()) t260785 = Value(object()); const Value t260786 = t260785; needObject(t260786); Value t260787 = get(t260786, NM(1392), SITE(169672)); if (t260787.undef()) t260787 = get(global(NM(14), SITE(169673)), NM(1392), SITE(169674)); Value random_109486 = t260787; Value t260788 = get(t260786, NM(2104), SITE(169675)); if (t260788.undef()) t260788 = null; Value log_109487 = t260788; 
(void)({ const Value t260789 = host5_109485; set(self, NM(140), t260789, SITE(169676)); t260789; });
(void)({ const Value t260790 = random_109486; set(self, NM(1391), t260790, SITE(169677)); t260790; });
(void)({ const Value t260791 = log_109487; set(self, NM(2104), t260791, SITE(169678)); t260791; });
(void)({ const Value t260792 = Value(array()); set(self, NM(4001), t260792, SITE(169679)); t260792; });
(void)({ const Value t260793 = Value(object()); set(self, NM(1633), t260793, SITE(169680)); t260793; });
(void)({ const Value t260794 = construct(global(NM(653), SITE(169681)), nullptr, uint32_t(0)); set(self, NM(3264), t260794, SITE(169682)); t260794; });
(void)({ const Value t260795 = Value(object()); set(self, NM(1520), t260795, SITE(169683)); t260795; });
(void)({ const double t260796 = 0.7; set(self, NM(2550), Value(t260796), SITE(169684)); t260796; });
(void)({ const double t260797 = 0.6; set(self, NM(4002), Value(t260797), SITE(169685)); t260797; });
(void)({ const double t260798 = 0.5; set(self, NM(110), Value(t260798), SITE(169686)); t260798; });
(void)({ const Value t260799 = TX(3561); set(self, NM(1230), t260799, SITE(169687)); t260799; });
(void)({ const double t260800 = 0.0; set(self, NM(4003), Value(t260800), SITE(169688)); t260800; });
(void)({ const double t260801 = 0.0; set(self, NM(1146), Value(t260801), SITE(169689)); t260801; });
(void)({ const double t260802 = 402.0; set(self, NM(1853), Value(t260802), SITE(169690)); t260802; });
(void)({ const double t260803 = 0.0; set(self, NM(972), Value(t260803), SITE(169691)); t260803; });
(void)({ const double t260804 = 0.0; set(self, NM(174), Value(t260804), SITE(169692)); t260804; });
(void)({ const double t260805 = 0.0; set(self, NM(563), Value(t260805), SITE(169693)); t260805; });
(void)({ const Value t260806 = Value(object()); set(self, NM(3184), t260806, SITE(169694)); t260806; });
(void)({ const Value t260807 = Value(object()); set(self, NM(698), t260807, SITE(169695)); t260807; });
(void)({ const Value t260808 = Value(object()); set(self, NM(4004), t260808, SITE(169696)); t260808; });
(void)({ const Value t260809 = Value(array()); set(self, NM(4005), t260809, SITE(169697)); t260809; });
(void)({ const Value t260810 = Value(object()); set(self, NM(818), t260810, SITE(169698)); t260810; });
(void)({ const Value t260811 = Value(object()); set(self, NM(2253), t260811, SITE(169699)); t260811; });
(void)({ const Value t260812 = Value(object()); set(self, NM(732), t260812, SITE(169700)); t260812; });
(void)({ const Value t260813 = Value(array()); set(self, NM(1482), t260813, SITE(169701)); t260813; });
(void)({ const Value t260814 = Value(array()); set(self, NM(142), t260814, SITE(169702)); t260814; });
(void)({ const double t260815 = 0.2; set(self, NM(4006), Value(t260815), SITE(169703)); t260815; });
(void)({ const double t260816 = 0.0; set(self, NM(4007), Value(t260816), SITE(169704)); t260816; });
(void)({ const double t260817 = 0.0; set(self, NM(2379), Value(t260817), SITE(169705)); t260817; });
(void)({ const double t260818 = 0.0; set(self, NM(4008), Value(t260818), SITE(169706)); t260818; });
(void)({ const Value t260819 = made(SHAPE(2564), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(3036), t260819, SITE(169707)); t260819; });
(void)({ const Value t260820 = self; invoke(t260820, NM(1398), SITE(169708), nullptr, uint32_t(0)); });
(void)({ const double t260821 = 6.0; set(self, NM(4013), Value(t260821), SITE(169709)); t260821; });
return self;
}
// function 160265
Value w18726(const Call& c) { Globals& G = *now_; (void)c;     Value e_109867 = c[0]; 
return Value((({ Value t262711 = ({ const Value t262709[] = {e_109867, TX(52), TX(2106), TX(2122), TX(14454), TX(486), TX(2109)}; call(G.at16_5367, undefined, t262709, uint32_t(7)); }); (num(t262711) * num(({ Value t262710 = get(e_109867, NM(502), SITE(171325)); add(t262710, get(e_109867, NM(426), SITE(171326))); }))); }) * 0.8));
}
// function 160337
Value w18792(const Call& c) { Globals& G = *now_; (void)c;     Value e_109933 = c[0]; 
return Value((({ double t263130 = ({ Value t263127 = ({ const Value t263124[] = {e_109933, TX(14473), TX(594), TX(14474), TX(2215), TX(14475)}; call(G.at16_5367, undefined, t263124, uint32_t(6)); }); (num(t263127) * num(({ Value t263126 = ({ Value t263125 = get(e_109933, NM(426), SITE(171530)); add(t263125, get(e_109933, NM(549), SITE(171531))); }); add(t263126, Value((0.2 * num(get(e_109933, NM(502), SITE(171532)))))); }))); }); (t263130 * num(({ const Value t263128 = e_109933; ({ const Value t263129[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t263128, NM(652), SITE(171533), t263129, uint32_t(3)); }); }))); }) * 1.1));
}
// function 160377
Value w18829(const Call& c) { Globals& G = *now_; (void)c;     Value e_109970 = c[0]; 
return Value((({ Value t263466 = ({ const Value t263462[] = {e_109970, TX(572), TX(512), TX(513), TX(11730)}; call(G.at16_5367, undefined, t263462, uint32_t(5)); }); (num(t263466) * num(({ Value t263465 = ({ Value t263463 = get(e_109970, NM(502), SITE(171663)); add(t263463, get(e_109970, NM(426), SITE(171664))); }); add(t263465, Value(({ double t263464 = (0.3 * num(get(e_109970, NM(549), SITE(171665)))); (t263464 * ((less(get(e_109970, NM(633), SITE(171666)), Value(5.0), 1) && less(get(e_109970, NM(633), SITE(171667)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 160403
Value w18853(const Call& c) { (void)c;     Value e_109994 = c[0]; 
return Value((truthy(get(e_109994, NM(647), SITE(171746))) ? 0.35 : 0.0));
}
// function 160411
Value w18864(const Call& c) { Globals& G = *now_; (void)c;     Value e_110005 = c[0]; 
return Value(({ double t263694 = ({ double t263692 = ({ Value t263690 = ({ const Value t263687[] = {e_110005, TX(2077), TX(12381), TX(14496)}; call(G.at16_5367, undefined, t263687, uint32_t(4)); }); (num(t263690) * num(({ const Value t263688 = e_110005; ({ const Value t263689[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t263688, NM(652), SITE(171779), t263689, uint32_t(3)); }); }))); }); (t263692 * num(({ Value t263691 = get(e_110005, NM(549), SITE(171780)); add(t263691, Value((0.5 * num(get(e_110005, NM(426), SITE(171781)))))); }))); }); (t263694 * num(({ const Value t263693[] = {get(e_110005, NM(608), SITE(171782)), Value(14.0), Value(18.0)}; call(G.up3_5365, undefined, t263693, uint32_t(3)); }))); }));
}
// function 160448
Value w18889(const Call& c) { (void)c;     Value e_110033 = c[0]; 
return Value(1.0);
}
// function 160588
Value w18976(const Call& c) { (void)c;     Value e_110125 = c[0]; 
return Value((({ double t264309 = ({ Value t264308 = ({ Value t264305 = get(e_110125, NM(549), SITE(172101)); add(t264305, Value((0.6 * num(get(e_110125, NM(426), SITE(172102)))))); }); (num(t264308) * num(({ const Value t264306 = e_110125; ({ const Value t264307[] = {TX(34), TX(600), TX(3654), TX(486)}; invoke(t264306, NM(81), SITE(172103), t264307, uint32_t(4)); }); }))); }); (t264309 * double(less(get(e_110125, NM(608), SITE(172104)), Value(18.0), 1))); }) * 1.4));
}
// function 160607
Value w18993(const Call& c) { (void)c;     Value e_110142 = c[0]; 
return Value(({ Value t264408 = ({ Value t264403 = ({ const Value t264399 = e_110142; ({ const Value t264400[] = {TX(486), TX(600)}; invoke(t264399, NM(81), SITE(172160), t264400, uint32_t(2)); }); }); add(t264403, Value((0.4 * num(({ const Value t264401 = e_110142; ({ const Value t264402[] = {TX(2057), TX(3654), TX(618)}; invoke(t264401, NM(81), SITE(172161), t264402, uint32_t(3)); }); }))))); }); (num(t264408) * ({ double t264407 = (0.75 * num(({ const Value t264404 = e_110142; ({ const Value t264405[] = {Value((-7.0)), Value((-1.0))}; invoke(t264404, NM(624), SITE(172162), t264405, uint32_t(2)); }); }))); (t264407 * num(({ Value t264406 = add(Value(0.6), get(e_110142, NM(4086), SITE(172163))); add(t264406, Value((0.8 * num(get(e_110142, NM(426), SITE(172164)))))); }))); })); }));
}
// function 160639
Value w19029(const Call& c) { Globals& G = *now_; (void)c;     Value e_110178 = c[0]; 
return Value(({ double t264692 = ({ Value t264689 = ({ Value t264687 = get(e_110178, NM(549), SITE(172312)); add(t264687, Value((0.6 * num(get(e_110178, NM(426), SITE(172313)))))); }); (num(t264689) * num(({ const Value t264688[] = {get(e_110178, NM(608), SITE(172314)), Value(11.0), Value(17.0)}; call(G.up4_5387, undefined, t264688, uint32_t(3)); }))); }); (t264692 * num(({ const Value t264690 = e_110178; ({ const Value t264691[] = {TX(24), TX(2103), TX(179), TX(600), TX(486), TX(13078)}; invoke(t264690, NM(81), SITE(172315), t264691, uint32_t(6)); }); }))); }));
}
// function 160640
Value w19033(const Call& c) { (void)c;     Value e_110182 = c[0]; 
return Value((({ Value t264714 = ({ Value t264711 = ({ double t264710 = (0.35 * num(get(e_110182, NM(502), SITE(172324)))); add(Value(t264710), get(e_110182, NM(426), SITE(172325))); }); add(t264711, get(e_110182, NM(549), SITE(172326))); }); (num(t264714) * num(({ const Value t264712 = e_110182; ({ const Value t264713[] = {TX(3654), TX(600), TX(34), TX(634), TX(486)}; invoke(t264712, NM(81), SITE(172327), t264713, uint32_t(5)); }); }))); }) * 0.9));
}
// function 160872
Value w19072(const Call& c) { (void)c;   const Value v_110282 = c.fn->held_()[0];  Value r4_110287 = c[0]; 
return Value(equal(get(r4_110287, NM(296), SITE(172743)), v_110282));
}
// ring 162109
Value w19212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110824 = c[0]; Value E2_110825 = c[1]; 
Value R6_110826 = get(c2_110824, NM(4162), SITE(174759)); double n3_110827 = std::ceil((num(R6_110826) * Jmin(3.4, num(({ Value t267258 = get(E2_110825, NM(394), SITE(174760)); add(t267258, Value((num(({ const Value t267257 = ({ Value t267253; t267253 = ({ const Value t267256 = ({ const Value t267254 = get(E2_110825, NM(158), SITE(174761)); ({ const Value t267255[] = {Value((-1.0))}; invoke(t267254, NM(81), SITE(174762), t267255, uint32_t(1)); }); }); if (t267256.none()) goto L267252; element(t267256, 0.0); }); L267252: t267253; }); truthy(t267257) ? t267257 : Value(0.0); })) * 0.55))); }))))); Value G23_110828 = ({ const Value t267259[] = {Value(n3_110827)}; construct(global(NM(205), SITE(174763)), t267259, uint32_t(1)); }); Value A3_110829 = ({ const Value t267260[] = {Value((double(i32(n3_110827) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(205), SITE(174764)), t267260, uint32_t(1)); }); Value b_110830 = ({ const Value t267261 = c2_110824; ({ const Value t267262[] = {Value(2.0), Value(n3_110827), R6_110826}; invoke(t267261, NM(4163), SITE(174765), t267262, uint32_t(3)); }); });
double sum5_110831 = 0.0;

(void)({ double t267264 = ({ double t267263 = (truthy(lengthOf(get(E2_110825, NM(158), SITE(174766)), SITE(174767))) ? 0.28 : 1.0); (t267263 * std::exp((((-6.9) * 0.012) / num(get(E2_110825, NM(394), SITE(174768)))))); }); f19213(Value(0.012), n3_110827, Value(t267264), (num(get(E2_110825, NM(394), SITE(174769))) / 6.9), 0.0, R6_110826, n3_110827, G23_110828); });
for (Walk t267265(get(E2_110825, NM(158), SITE(174770))); t267265.next();) { const Value t267266 = listOf(t267265.now()); Value at19_110844 = element(t267266, 0.0); Value k2_110845 = element(t267266, 1.0);
(void)({ double t267267 = (0.6 * num(R6_110826)); f19213(at19_110844, t267267, k2_110845, 0.05, (0.012 * num(R6_110826)), R6_110826, n3_110827, G23_110828); });
}
{ double i_110846 = 0.0;
for (; ({ double t267269 = i_110846; less(Value(t267269), lengthOf(A3_110829, SITE(174771)), 0); }); (i_110846 = (i_110846 + 1.0))) {
(void)({ double t267272 = i_110846; ({ const double t267271 = (1.0 - std::exp((({ double t267270 = ((-6.283) * num(get(E2_110825, NM(1631), SITE(174772)))); (t267270 * (1.0 - (((0.55 * i_110846) * 64.0) / n3_110827))); }) / num(R6_110826)))); put(A3_110829, Value(t267272), Value(t267271)); t267271; }); });
} }
{ double ch2_110847 = 0.0;
for (; (ch2_110847 < 2.0); (ch2_110847 = (ch2_110847 + 1.0))) {
{
Value x_110848 = ({ const Value t267274 = b_110830; ({ const Value t267275[] = {Value(ch2_110847)}; invoke(t267274, NM(4164), SITE(174773), t267275, uint32_t(1)); }); });
double y_110849 = 0.0; double z_110850 = 0.0; double r4_110851 = double(i32((7919.0 * (ch2_110847 + 1.0))) | i32(0.0));
{ double i_110852 = 0.0;
for (; (i_110852 < n3_110827); (i_110852 = (i_110852 + 1.0))) {
{
(void)(r4_110851 = double(i32((Jimul(r4_110851, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_110853 = element(A3_110829, double(i32(i_110852) >> (u32(6.0) & 31)));
(void)(y_110849 = ({ double t267278 = y_110849; (t267278 + (num(a2_110853) * ({ double t267277 = (r4_110851 / 2147483648.0); (t267277 - y_110849); }))); }));
(void)(z_110850 = ({ double t267280 = z_110850; (t267280 + (num(a2_110853) * ({ double t267279 = y_110849; (t267279 - z_110850); }))); }));
double v_110854 = ({ double t267281 = z_110850; (t267281 * num(element(G23_110828, i_110852))); });
(void)({ const double t267282 = v_110854; put(x_110848, Value(i_110852), Value(t267282)); t267282; });
(void)(sum5_110831 = (sum5_110831 + (v_110854 * v_110854)));
}
} }
}
} }
double k_110833 = (1.0 / std::sqrt((sum5_110831 / 2.0)));
{ double ch2_110855 = 0.0;
for (; (ch2_110855 < 2.0); (ch2_110855 = (ch2_110855 + 1.0))) {
{
Value x_110856 = ({ const Value t267284 = b_110830; ({ const Value t267285[] = {Value(ch2_110855)}; invoke(t267284, NM(4164), SITE(174774), t267285, uint32_t(1)); }); });
{ double i_110857 = 0.0;
for (; (i_110857 < n3_110827); (i_110857 = (i_110857 + 1.0))) {
(void)({ const Value t267287 = x_110856; const Value t267288 = Value(i_110857); const Value t267289 = element(t267287, t267288); const double t267290 = (num(t267289) * k_110833); put(t267287, t267288, Value(t267290)); t267290; });
} }
}
} }
return b_110830;
}
// hall 162144
Value w19214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_110858 = ({ const Value t267300 = ({ Value t267298; t267298 = ({ const Value t267299 = get(get(self, NM(4128), SITE(174775)), NM(472), SITE(174776)); if (t267299.none()) goto L267297; get(t267299, NM(4098), SITE(174777)); }); L267297: t267298; }); truthy(t267300) ? t267300 : TX(265); }); Value H7_110859 = ({ const Value t267302 = self; Value t267301 = get(t267302, NM(102), SITE(174778)); if (!truthy(t267301)) { t267301 = Value(object()); set(t267302, NM(102), t267301, SITE(174779)); } t267301; });
if ((({ Value t267303 = get(H7_110859, NM(267), SITE(174780)); equal(t267303, get(self, NM(2220), SITE(174781))); }) && equal(get(H7_110859, NM(83), SITE(174782)), kind3_110858))) {
return get(H7_110859, NM(638), SITE(174783));
}
Value c2_110860 = get(self, NM(2220), SITE(174784));
if (truthy(({ const bool t267305 = ({ Value t267304 = get(H7_110859, NM(267), SITE(174785)); equal(t267304, get(self, NM(2220), SITE(174786))); }); !t267305 ? Value(t267305) : get(H7_110859, NM(143), SITE(174787)); }))) {
{
Value old3_110865 = get(H7_110859, NM(143), SITE(174788)); Value o2_110866 = get(H7_110859, NM(638), SITE(174789));
(void)({ const Value t267306 = get(old3_110865, NM(886), SITE(174790)); ({ const Value t267307[] = {Value(0.0), get(c2_110860, NM(4048), SITE(174791)), Value(0.8)}; invoke(t267306, NM(4050), SITE(174792), t267307, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(140), SITE(174793)), NM(4143), SITE(174794)))) {
(void)({ const Value t267308[] = {Value(function(w19215, "", 0, {old3_110865, o2_110866}, 2)), Value(5000.0)}; call(global(NM(223), SITE(174795)), undefined, t267308, uint32_t(2)); });
}
}
}
Value b_110861 = ({ const Value t267310 = ({ const Value t267313 = H7_110859; Value t267312 = get(t267313, NM(93), SITE(174796)); if (!truthy(t267312)) { t267312 = Value(object()); set(t267313, NM(93), t267312, SITE(174797)); } t267312; }); const Value t267311 = add(kind3_110858, get(c2_110860, NM(4162), SITE(174798))); Value t267309 = element(t267310, t267311); if (!truthy(t267309)) { t267309 = ({ const Value t267314 = self; ({ const Value t267315[] = {c2_110860, element(G.ECHO_5391, kind3_110858)}; invoke(t267314, NM(48), SITE(174799), t267315, uint32_t(2)); }); }); put(t267310, t267311, t267309); } t267309; });
Value v_110862 = ({ const Value t267316 = c2_110860; invoke(t267316, NM(4165), SITE(174800), nullptr, uint32_t(0)); }); Value low9_110863 = ({ const Value t267317 = c2_110860; invoke(t267317, NM(4067), SITE(174801), nullptr, uint32_t(0)); }); Value out10_110864 = ({ const Value t267318 = c2_110860; invoke(t267318, NM(4066), SITE(174802), nullptr, uint32_t(0)); });
(void)({ const bool t267319 = false; set(v_110862, NM(4166), Value(t267319), SITE(174803)); t267319; });
(void)({ const Value t267320 = b_110861; set(v_110862, NM(1788), t267320, SITE(174804)); t267320; });
(void)({ const Value t267321 = TX(14442); set(low9_110863, NM(199), t267321, SITE(174805)); t267321; });
(void)({ const double t267322 = 180.0; set(get(low9_110863, NM(4068), SITE(174806)), NM(114), Value(t267322), SITE(174807)); t267322; });
(void)({ const Value t267323 = low9_110863; ({ const Value t267324[] = {v_110862}; invoke(t267323, NM(4058), SITE(174808), t267324, uint32_t(1)); }); });
(void)({ const Value t267325 = v_110862; ({ const Value t267326[] = {out10_110864}; invoke(t267325, NM(4058), SITE(174809), t267326, uint32_t(1)); }); });
(void)({ const Value t267327 = out10_110864; ({ const Value t267328[] = {get(self, NM(2393), SITE(174810))}; invoke(t267327, NM(4058), SITE(174811), t267328, uint32_t(1)); }); });
(void)({ const Value t267329 = c2_110860; set(H7_110859, NM(267), t267329, SITE(174812)); t267329; });
(void)({ const Value t267330 = kind3_110858; set(H7_110859, NM(83), t267330, SITE(174813)); t267330; });
(void)({ const Value t267331 = low9_110863; set(H7_110859, NM(638), t267331, SITE(174814)); t267331; });
(void)({ const Value t267332 = out10_110864; set(H7_110859, NM(143), t267332, SITE(174815)); t267332; });
return low9_110863;
}
// build 162586
Value w19260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_111057 = c[0]; 
(void)({ const Value t267918 = c2_111057; set(self, NM(2220), t267918, SITE(175367)); t267918; });

(void)({ const Value t267919 = f19261(Value(1.0), c2_111057); set(self, NM(638), t267919, SITE(175368)); t267919; });
(void)({ const double t267920 = 1.0; set(get(self, NM(638), SITE(175369)), NM(4173), Value(t267920), SITE(175370)); t267920; });
(void)({ const Value t267921 = TX(14553); set(get(self, NM(638), SITE(175371)), NM(4174), t267921, SITE(175372)); t267921; });
Value w_111061 = ({ const Value t267922 = c2_111057; invoke(t267922, NM(4151), SITE(175373), nullptr, uint32_t(0)); }); Value l_111062 = ({ const Value t267923[] = {Value(513.0)}; construct(global(NM(205), SITE(175374)), t267923, uint32_t(1)); });
{ double i_111075 = 0.0;
for (; (i_111075 < 513.0); (i_111075 = (i_111075 + 1.0))) {
{
double x_111076 = ((i_111075 / 256.0) - 1.0);
(void)({ const double t267925 = (std::tanh((1.5 * (x_111076 + ((0.1 * x_111076) * x_111076)))) / 1.5); put(l_111062, Value(i_111075), Value(t267925)); t267925; });
}
} }
(void)({ const Value t267926 = l_111062; set(w_111061, NM(722), t267926, SITE(175375)); t267926; });
Value n3_111063 = get(self, NM(638), SITE(175376));
for (Walk t267927(listed({f19262(TX(14442), Value(260.0), MISSING, MISSING, c2_111057), f19262(TX(14442), Value(220.0), MISSING, MISSING, c2_111057), w_111061, f19262(TX(14549), Value(1500.0), 0.8, 4.0, c2_111057), f19262(TX(14441), Value(4600.0), MISSING, MISSING, c2_111057), f19262(TX(14441), Value(5600.0), MISSING, MISSING, c2_111057)})); t267927.next();) { Value f3_111077 = t267927.now();
{
(void)({ const Value t267928 = n3_111063; ({ const Value t267929[] = {f3_111077}; invoke(t267928, NM(4058), SITE(175377), t267929, uint32_t(1)); }); });
(void)(n3_111063 = f3_111077);
}
}
(void)({ const Value t267930 = f19261(Value(0.0), c2_111057); set(self, NM(143), t267930, SITE(175378)); t267930; });
Value lev_111064 = f19261(({ const Value t267931[] = {Value(G.LEVEL10_5417)}; call(G.db3_5420, undefined, t267931, uint32_t(1)); }), c2_111057);
(void)({ const Value t267933 = f19262(TX(14441), element(({ Value t267932 = G.PLACE3_5418; element(t267932, get(self, NM(972), SITE(175379))); }), 1.0), MISSING, MISSING, c2_111057); set(self, NM(568), t267933, SITE(175380)); t267933; });
(void)({ const Value t267934 = lev_111064; ({ const Value t267935[] = {get(self, NM(568), SITE(175381))}; invoke(t267934, NM(4058), SITE(175382), t267935, uint32_t(1)); }); });
(void)({ const Value t267936 = get(self, NM(568), SITE(175383)); ({ const Value t267937[] = {get(self, NM(143), SITE(175384))}; invoke(t267936, NM(4058), SITE(175385), t267937, uint32_t(1)); }); });
(void)({ const Value t267938 = get(self, NM(143), SITE(175386)); ({ const Value t267939[] = {get(c2_111057, NM(4056), SITE(175387))}; invoke(t267938, NM(4058), SITE(175388), t267939, uint32_t(1)); }); });
(void)({ const Value t267940 = f19263(n3_111063, Value((-0.45)), c2_111057); ({ const Value t267941[] = {lev_111064}; invoke(t267940, NM(4058), SITE(175389), t267941, uint32_t(1)); }); });
for (Walk t267942(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t267942.next();) { const Value t267943 = listOf(t267942.now()); Value s2_111078 = element(t267943, 0.0); Value g_111079 = element(t267943, 1.0); Value p_111080 = element(t267943, 2.0);
{
Value d_111081 = ({ const Value t267944 = c2_111057; ({ const Value t267945[] = {Value(0.2)}; invoke(t267944, NM(4063), SITE(175390), t267945, uint32_t(1)); }); }); Value f3_111082 = f19262(TX(14441), Value(2800.0), MISSING, MISSING, c2_111057); Value e_111083 = f19261(g_111079, c2_111057);
(void)({ const Value t267946 = s2_111078; set(get(d_111081, NM(4064), SITE(175391)), NM(114), t267946, SITE(175392)); t267946; });
(void)({ const Value t267947 = n3_111063; ({ const Value t267948[] = {d_111081}; invoke(t267947, NM(4058), SITE(175393), t267948, uint32_t(1)); }); });
(void)({ const Value t267949 = d_111081; ({ const Value t267950[] = {f3_111082}; invoke(t267949, NM(4058), SITE(175394), t267950, uint32_t(1)); }); });
(void)({ const Value t267951 = f3_111082; ({ const Value t267952[] = {e_111083}; invoke(t267951, NM(4058), SITE(175395), t267952, uint32_t(1)); }); });
(void)({ const Value t267953 = f19263(e_111083, p_111080, c2_111057); ({ const Value t267954[] = {lev_111064}; invoke(t267953, NM(4058), SITE(175396), t267954, uint32_t(1)); }); });
}
}
(void)({ const Value t267955 = self; ({ const Value t267956[] = {Value(0.01)}; invoke(t267955, NM(610), SITE(175397), t267956, uint32_t(1)); }); });
return undefined;
}
// side8 162599
Value f19263(Value n4_111072, Value p_111073, Value c2_111057) { 
if (!truthy(get(c2_111057, NM(4076), SITE(175409)))) {
return n4_111072;
}
Value s2_111074 = ({ const Value t267964 = c2_111057; invoke(t267964, NM(4076), SITE(175410), nullptr, uint32_t(0)); });
(void)({ const Value t267965 = p_111073; set(get(s2_111074, NM(987), SITE(175411)), NM(114), t267965, SITE(175412)); t267965; });
(void)({ const Value t267966 = n4_111072; ({ const Value t267967[] = {s2_111074}; invoke(t267966, NM(4058), SITE(175413), t267967, uint32_t(1)); }); });
return s2_111074;
}
// function 162908
Value w19329(const Call& c) { (void)c;   const Value g_111261 = c.fn->held_()[0];  Value v_111262 = c[0]; 
return element(v_111262, g_111261);
}
// function 162943
Value w19339(const Call& c) { (void)c;   const Value car3_111275 = c.fn->held_()[0]; const Value N8_111276 = c.fn->held_()[1];  Value q2_111288 = c[0]; 
return ({ const Value t268606 = car3_111275; ({ const Value t268607[] = {Value(function(w19340, "", 1, {N8_111276, q2_111288}, 2))}; invoke(t268606, NM(529), SITE(175884), t268607, uint32_t(1)); }); });
}
// marta 163364
Value w19398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111468 = c[0]; 
const Value t269143 = get(self, NM(296), SITE(176436)); needObject(t269143); Value k_111469 = get(t269143, NM(152), SITE(176437)); Value X_111470 = get(t269143, NM(481), SITE(176438)); Value g_111471 = get(get(self, NM(296), SITE(176439)), NM(8), SITE(176440)); Value m3_111472 = get(self, NM(1785), SITE(176441)); bool home2_111473 = (!truthy(lengthOf(get(m3_111472, NM(779), SITE(176442)), SITE(176443))) && !truthy(get(m3_111472, NM(762), SITE(176444)))); Value a2_111474 = ({ const Value t269144[] = {get(m3_111472, NM(7), SITE(176445))}; call(X_111470, undefined, t269144, uint32_t(1)); }); double y_111475 = (num(g_111471) - (truthy(get(m3_111472, NM(1964), SITE(176446))) ? 0.0 : (0.03 * num(k_111469)))); bool pad3_111476 = (equal(get(m3_111472, NM(361), SITE(176447)), TX(31)) && home2_111473); bool on14_111477 = less(get(self, NM(4102), SITE(176448)), Value(0.0), 1);
(void)({ double t269145 = (0.3 * num(k_111469)); double t269146 = Jmax(2.0, (0.06 * num(k_111469))); f2046(x_111468, a2_111474, Value(y_111475), Value(t269145), Value(t269146), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t269149 = (num(k_111469) * 0.98); f959(x_111468, a2_111474, Value(y_111475), Value(t269149), ({ Obj* t269147 = object(8); t269147->put(NM(361), (pad3_111476 ? TX(509) : (equal(get(m3_111472, NM(361), SITE(176450)), TX(4216)) ? TX(929) : get(m3_111472, NM(361), SITE(176449))))); t269147->put(NM(370), (truthy(lengthOf(get(m3_111472, NM(779), SITE(176452)), SITE(176453))) ? ({ const Value t269148 = get(m3_111472, NM(370), SITE(176451)); truthy(t269148) ? t269148 : Value((-1.0)); }) : Value((-1.0)))); t269147->put(NM(507), get(self, NM(507), SITE(176454))); t269147->put(NM(174), get(self, NM(507), SITE(176455))); copyInto(t269147, G.MARTA_5453); t269147->put(NM(918), Value((on14_111477 ? 2.0 : 1.0))); copyInto(t269147, (truthy(get(m3_111472, NM(762), SITE(176457))) ? made(SHAPE(2676), {get(m3_111472, NM(655), SITE(176456))}) : Value(0.0))); copyInto(t269147, (truthy(get(m3_111472, NM(84), SITE(176462))) ? made(SHAPE(185), {get(m3_111472, NM(84), SITE(176458)), (equal(get(m3_111472, NM(84), SITE(176459)), TX(4621)) ? TX(881) : TX(828))}) : (pad3_111476 ? made(SHAPE(2677), {TX(4621), TX(881), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_111472, NM(361), SITE(176461)), TX(4216)) ? made(SHAPE(1159), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_111472, NM(361), SITE(176460)), TX(1076)) ? made(SHAPE(185), {TX(1078), TX(2781)}) : Value(0.0)))))); Value{t269147}; })); });
return undefined;
}
// hand7 164148
Value f19444(double u_111820, double l_111821, double w_111822, Value c2_111823, Value x_111812, Value a2_111813, Value b_111814, Value r4_111815) { Globals& G = *now_; if (missing(c2_111823)) c2_111823 = G.INK8_5445; 
(void)({ const Value t270203 = c2_111823; set(x_111812, NM(289), t270203, SITE(177201)); t270203; });
(void)({ const double t270204 = w_111822; set(x_111812, NM(290), Value(t270204), SITE(177202)); t270204; });
(void)({ const Value t270205 = x_111812; invoke(t270205, NM(119), SITE(177203), nullptr, uint32_t(0)); });
(void)({ const Value t270206 = x_111812; ({ const Value t270207[] = {a2_111813, b_111814}; invoke(t270206, NM(326), SITE(177204), t270207, uint32_t(2)); }); });
(void)({ const Value t270208 = x_111812; ({ const Value t270209[] = {add(a2_111813, Value(((std::sin((u_111820 * G.TAU66_5443)) * l_111821) * num(r4_111815)))), Value((num(b_111814) - ((std::cos((u_111820 * G.TAU66_5443)) * l_111821) * num(r4_111815))))}; invoke(t270208, NM(276), SITE(177205), t270209, uint32_t(2)); }); });
(void)({ const Value t270210 = x_111812; invoke(t270210, NM(291), SITE(177206), nullptr, uint32_t(0)); });
return undefined;
}
// open 164429
Value w19472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111915 = c[0]; 
Value s2_111916 = get(self, NM(103), SITE(177589)); Value H7_111917 = ({ const Value t270625 = w_111915; ({ const Value t270626[] = {s2_111916}; invoke(t270625, NM(42), SITE(177590), t270626, uint32_t(1)); }); }); Value a2_111918 = ({ const Value t270627 = w_111915; ({ const Value t270628[] = {s2_111916}; invoke(t270627, NM(669), SITE(177591), t270628, uint32_t(1)); }); }); Value height_111919 = Value(function(w19473, "height", 1, {s2_111916, H7_111917, w_111915}, 2));
return ({ const Value t270629 = global(NM(50), SITE(177592)); ({ const Value t270630[] = {({ const Value t270631 = global(NM(50), SITE(177593)); ({ const Value t270632[] = {({ const Value t270633 = get(w_111915, NM(1197), SITE(177594)); truthy(t270633) ? t270633 : w_111915; })}; invoke(t270631, NM(1616), SITE(177595), t270632, uint32_t(1)); }); }), made(SHAPE(2684), {a2_111918, H7_111917, height_111919, Value(function(w19474, "heading", 0, {a2_111918}, 2)), Value(function(w19475, "lanes", 0, {}, 2)), Value(function(w19476, "blind", 0, {}, 2)), Value(function(w19477, "wires", 0, {}, 2)), null, null, Value(function(w19478, "list", 3, {w_111915}, 2)), Value(function(w19479, "at", 2, {w_111915, height_111919, a2_111918, s2_111916, H7_111917, self}, 2))})}; invoke(t270629, NM(55), SITE(177596), t270630, uint32_t(2)); }); });
}
// hz 164756
Value f19522(Value d_112226, Value here3_112189) { Globals& G = *now_; 
return ({ const Value t271395[] = {Value((1.0 - std::exp(({ double t271396 = ((-3.912) * num(add(Value(G.Z02_5464), d_112226))); (t271396 / num(get(here3_112189, NM(730), SITE(178257)))); }))))}; call(G.clamp4_264, undefined, t271395, uint32_t(1)); });
}
Value w19522(const Call& c) { (void)c; const Value here3_112189 = c.fn->held_()[0]; return Value(f19522(c[0], here3_112189)); }
// function 164791
Value w19532(const Call& c) { (void)c;     Value q2_112250 = c[0]; 
return lengthOf(get(q2_112250, NM(579), SITE(178268)), SITE(178269));
}
// laneZ 165141
Value w19572(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D9_5460);
}
// step 166299
Value w19659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112907 = c[0]; Value q2_112908 = c[1]; 
(void)({ const Value t272968 = ({ const Value t272967[] = {Value((num(add(get(self, NM(1507), SITE(179760)), q2_112908)) - num(dt_112907))), Value((-0.1)), Value(3.0)}; call(G.clamp32_5520, undefined, t272967, uint32_t(3)); }); set(self, NM(1507), t272968, SITE(179761)); t272968; });
Value pay3_112909 = (((less(dt_112907, Value(0.099), 1) && less(get(self, NM(1507), SITE(179764)), Value(0.0), 1)) || less(get(self, NM(1507), SITE(179765)), Value(0.1), 1)) ? Value(({ Value t272969 = get(self, NM(1507), SITE(179762)); Jmin(num(t272969), (1.8 - num(dt_112907))); })) : ({ const Value t272970[] = {get(self, NM(1507), SITE(179763)), Value(((-0.05) * num(dt_112907))), Value((0.05 * num(dt_112907)))}; call(G.clamp32_5520, undefined, t272970, uint32_t(3)); }));
(void)({ const Value t272971 = self; const Value t272973 = get(t272971, NM(1507), SITE(179766)); const double t272974 = (num(t272973) - num(pay3_112909)); set(t272971, NM(1507), Value(t272974), SITE(179767)); t272974; });
return add(dt_112907, pay3_112909);
}
// function 169026
Value w19905(const Call& c) { (void)c;   const Value x_113866 = c.fn->held_()[0];  Value s2_114116 = c[0]; Value q2_114117 = c[1]; 
return add(s2_114116, f19901(q2_114117, x_113866));
}
// clamp41 170366
Value w20044(const Call& c) { (void)c;     Value x_114664 = c[0]; Value t278813 = c[1]; if (t278813.undef()) t278813 = Value(0.0); Value a2_114665 = t278813; Value t278814 = c[2]; if (t278814.undef()) t278814 = Value(1.0); Value b_114666 = t278814; 
return (less(x_114664, a2_114665, 0) ? a2_114665 : (less(x_114664, b_114666, 1) ? b_114666 : x_114664));
}
// since 170524
Value w20060(const Call& c) { Globals& G = *now_; (void)c;     Value n3_114716 = c[0]; 
return ({ const Value t278982 = G.NEWS2_5647; ({ const Value t278983[] = {Value(function(w20061, "", 1, {n3_114716}, 2))}; invoke(t278982, NM(70), SITE(186010), t278983, uint32_t(1)); }); });
}
// apart 170721
Value w20072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_114765 = c[0]; 
Value T6_114766 = get(self, NM(807), SITE(186112)); Value p_114767 = ({ const Value t279141 = get(T6_114766, NM(4), SITE(186113)); ({ const Value t279142[] = {s2_114765, Value(12.0)}; invoke(t279141, NM(81), SITE(186114), t279142, uint32_t(2)); }); }); Value per_114768 = ({ const Value t279143 = T6_114766; ({ const Value t279144[] = {p_114767}; invoke(t279143, NM(2174), SITE(186115), t279144, uint32_t(1)); }); }); double flow2_114769 = ({ double t279150 = (({ Value t279149 = ({ const Value t279146 = ({ Value t279145 = get(get(T6_114766, NM(807), SITE(186116)), NM(643), SITE(186117)); element(t279145, get(p_114767, NM(670), SITE(186118))); }); truthy(t279146) ? t279146 : Value(200.0); }); (num(t279149) * num(({ const Value t279148 = get(({ Value t279147 = get(get(get(T6_114766, NM(4), SITE(186119)), NM(104), SITE(186120)), NM(649), SITE(186121)); element(t279147, get(p_114767, NM(623), SITE(186122))); }), NM(87), SITE(186123)); !t279148.none() ? t279148 : Value(1.0); }))); }) / 3600.0); (t279150 * num(get(self, NM(87), SITE(186124)))); });
return listed({p_114767, ({ const Value t279151[] = {Value((num(per_114768) / Jmax(0.01, flow2_114769))), Value(45.0), Value(900.0)}; call(G.clamp4_264, undefined, t279151, uint32_t(3)); })});
}
// then 172449
Value w20218(const Call& c) { (void)c;     Value x_115182 = c[0]; Value k_115183 = c[1]; 
return (equal(k_115183, TX(272)) ? listed({listed({TX(2), TX(15219)})}) : listed({listed({TX(2), TX(15220)})}));
}
// then 172724
Value w20308(const Call& c) { (void)c;     Value x_115260 = c[0]; Value k_115261 = c[1]; 
return (equal(k_115261, TX(3239)) ? listed({listed({TX(3160), TX(15572), TX(2581)})}) : (equal(k_115261, TX(3238)) ? listed({listed({TX(2650), TX(15573), TX(138)}), listed({TX(15136), TX(15574), TX(15575)})}) : (equal(k_115261, TX(2595)) ? listed({listed({TX(2650), TX(15576), TX(117)}), listed({TX(15136), TX(15577), TX(15578)})}) : listed({listed({TX(2650), TX(15579), TX(14318)}), listed({TX(2), TX(15580)})}))));
}
// lines 172871
Value w20339(const Call& c) { (void)c;      
return listed({listed({TX(2650), TX(15698), TX(15699)}), listed({TX(2), TX(15700)}), listed({TX(2650), TX(15701), TX(113)})});
}
// between5 173595
Value w20450(const Call& c) { (void)c;     Value s2_115416 = c[0]; Value a2_115417 = c[1]; Value b_115418 = c[2]; 
return add(a2_115417, Value(({ double t280555 = (num(b_115418) - num(a2_115417)); (t280555 * f5762(s2_115416)); })));
}
// say3 173605
Value w20453(const Call& c) { (void)c;     Value s2_115426 = c[0]; Value key7_115427 = c[1]; Value a2_115428 = c[2]; 
double k_115429 = std::floor(({ double t280563 = f5762(s2_115426); (t280563 * num(lengthOf(a2_115428, SITE(187959)))); }));
if ((less(lengthOf(a2_115428, SITE(187960)), Value(1.0), 1) && ({ Value t280564 = element(get(s2_115426, NM(2253), SITE(187961)), key7_115427); equal(t280564, Value(k_115429)); }))) {
(void)(k_115429 = ({ double t280565 = (k_115429 + 1.0); Jmod(t280565, num(lengthOf(a2_115428, SITE(187962)))); }));
}
(void)({ Value t280567 = get(s2_115426, NM(2253), SITE(187963)); ({ const double t280566 = k_115429; put(t280567, key7_115427, Value(t280566)); t280566; }); });
return element(a2_115428, k_115429);
}
// function 173977
Value w20530(const Call& c) { (void)c;     Value q2_115587 = c[0]; 
return Value(!truthy(get(q2_115587, NM(126), SITE(188133))));
}
// function 174350
Value w20591(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115684 = c[0]; 
return ({ const bool t281032 = equal(get(q2_115684, NM(152), SITE(188267)), TX(776)); t281032 ? Value(t281032) : ({ const Value t281030 = G.TWOSEATS_5919; ({ const Value t281031[] = {get(q2_115684, NM(532), SITE(188268))}; invoke(t281030, NM(443), SITE(188269), t281031, uint32_t(1)); }); }); });
}
// text 174537
Value w20669(const Call& c) { (void)c;      
return TX(16010);
}
// stage 175388
Value w20788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116049 = c[0]; Value v_116050 = c[1]; 
Value e_116051 = get(s2_116049, NM(2255), SITE(189258));
(void)({ const Value t282334[] = {({ const Value t282335 = e_116051; !truthy(t282335) ? t282335 : Value(equal(get(e_116051, NM(1913), SITE(189259)), TX(3638))); }), TX(16067)}; call(G.need2_5943, undefined, t282334, uint32_t(2)); });
if (truthy(({ const bool t282336 = !looseEqual(v_116050, null); !t282336 ? Value(t282336) : get(e_116051, NM(2305), SITE(189260)); }))) {
(void)({ const Value t282337 = G.A2_5947; ({ const Value t282338[] = {s2_116049, v_116050}; invoke(t282337, NM(2306), SITE(189261), t282338, uint32_t(2)); }); });
}
(void)({ const Value t282339 = TX(3356); set(e_116051, NM(1230), t282339, SITE(189262)); t282339; });
(void)({ const Value t282340 = TX(969); set(e_116051, NM(1913), t282340, SITE(189263)); t282340; });
return undefined;
}
// between 175395
Value w20789(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116052 = c[0]; Value k_116053 = c[1]; 
Value e_116054 = get(s2_116052, NM(2255), SITE(189264));
Value c2_116055 = ({ const Value t282341[] = {s2_116052}; call(G.carOf2_5967, undefined, t282341, uint32_t(1)); }); Value p_116056 = ({ const Value t282342[] = {s2_116052, get(e_116054, NM(2347), SITE(189265))}; call(G.person5_5875, undefined, t282342, uint32_t(2)); }); bool ear_116057 = (equal(k_116053, TX(2584)) && less(({ const Value t282343 = get(c2_116055, NM(2201), SITE(189266)); truthy(t282343) ? t282343 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t282344[] = {({ const Value t282347 = ({ const Value t282346 = ({ const Value t282345 = e_116054; !truthy(t282345) ? t282345 : Value(equal(get(e_116054, NM(1913), SITE(189267)), TX(3638))); }); !truthy(t282346) ? t282346 : get(e_116054, NM(1445), SITE(189268)); }); !truthy(t282347) ? t282347 : Value(!truthy((ear_116057 ? get(e_116054, NM(2074), SITE(189269)) : get(e_116054, NM(2138), SITE(189270))))); }), TX(16221)}; call(G.need2_5943, undefined, t282344, uint32_t(2)); });
if (!ear_116057) {
(void)({ const Value t282348 = k_116053; set(e_116054, NM(2138), t282348, SITE(189271)); t282348; });
}
if (equal(k_116053, TX(16222))) {
(void)({ const bool t282349 = true; set(e_116054, NM(2355), Value(t282349), SITE(189272)); t282349; });
}
if (equal(k_116053, TX(2584))) {
{
for (Walk t282350(get(c2_116055, NM(2147), SITE(189273))); t282350.next();) { Value x_116058 = t282350.now();
{
(void)({ const bool t282351 = true; set(x_116058, NM(2131), Value(t282351), SITE(189274)); t282351; });
if (less(({ const Value t282352 = get(c2_116055, NM(2201), SITE(189275)); truthy(t282352) ? t282352 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t282353 = true; set(x_116058, NM(833), Value(t282353), SITE(189276)); t282353; });
}
}
}
(void)({ const bool t282354 = true; set(e_116054, NM(2074), Value(t282354), SITE(189277)); t282354; });
}
}
if (equal(k_116053, TX(5388))) {
(void)({ const bool t282355 = true; set(e_116054, NM(2065), Value(t282355), SITE(189278)); t282355; });
}
if (equal(k_116053, TX(14042))) {
(void)({ const Value t282361 = glue({({ const Value t282356[] = {s2_116052, get(e_116054, NM(2347), SITE(189279))}; call(G.nameOf2_5876, undefined, t282356, uint32_t(2)); }), TX(16223), ({ const Value t282357[] = {Value(({ Value t282360 = ({ Value t282359 = get(({ Value t282358 = G.T5_5772; element(t282358, get(p_116056, NM(532), SITE(189280))); }), NM(2022), SITE(189281)); element(t282359, get(e_116054, NM(1458), SITE(189282))); }); (num(t282360) * num(get(p_116056, NM(442), SITE(189283)))); }))}; call(G.sec5_5758, undefined, t282357, uint32_t(1)); }), TX(16224), (less(get(p_116056, NM(1600), SITE(189285)), Value(0.06), 0) ? TX(5099) : (less(get(p_116056, NM(1600), SITE(189284)), Value(0.1), 0) ? TX(16225) : TX(3557))), TX(2884)}); set(e_116054, NM(2356), t282361, SITE(189286)); t282361; });
}
return undefined;
}
// otherBuilder 175722
Value w20838(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116143 = c[0]; Value car3_116144 = c[1]; 
double mine7_116145 = f5779(car3_116144, undefined, undefined); Value near14_116146 = ({ const Value t282541 = ({ Arr* t282540 = array(10); spread(t282540, get(get(G.GROUPS2_5805, NM(2280), SITE(189441)), NM(1516), SITE(189442))); t282540->push(Value(0.0)); t282540->push(Value(1.0)); t282540->push(Value(6.0)); t282540->push(Value(7.0)); t282540->push(Value(9.0)); t282540->push(Value(10.0)); t282540->push(Value(11.0)); t282540->push(Value(21.0)); t282540->push(Value(22.0)); Value{t282540}; }); ({ const Value t282542[] = {Value(function(w20839, "", 1, {Value(mine7_116145)}, 2))}; invoke(t282541, NM(70), SITE(189443), t282542, uint32_t(1)); }); }); Value i_116147 = ({ const Value t282543[] = {s2_116143, (truthy(lengthOf(near14_116146, SITE(189445))) ? near14_116146 : listed({get(car3_116144, NM(532), SITE(189444))}))}; call(G.pick4_5761, undefined, t282543, uint32_t(2)); });
return made(SHAPE(950), {i_116147, ({ const Value t282544[] = {Value(({ double t282546 = (mine7_116145 * num(({ const Value t282545[] = {s2_116143, Value(0.965), Value(1.05)}; call(G.between5_5762, undefined, t282545, uint32_t(3)); }))); (t282546 / num(element(get(element(G.T5_5772, i_116147), NM(2022), SITE(189446)), 2.0))); }))}; call(G.r3_5754, undefined, t282544, uint32_t(1)); })});
}
// sum5 177097
bool f21082(Value k_116655, bool yes_116656, double need3_116657, Value n3_116645, double q2_116646) { 
if (yes_116656) {
(void)({ const Value t284530 = add(({ const Value t284529 = element(n3_116645, k_116655); truthy(t284529) ? t284529 : Value(0.0); }), Value(q2_116646)); put(n3_116645, k_116655, t284530); t284530; });
}
return less(element(n3_116645, k_116655), Value(need3_116657), 3);
}
// function 177103
Value w21084(const Call& c) { (void)c;   const Value k_116658 = c.fn->held_()[0];  Value x2_116660 = c[0]; 
return ({ const bool t284544 = !truthy(get(x2_116660, NM(2251), SITE(191599))); !t284544 ? Value(t284544) : ({ const Value t284542 = get(x2_116660, NM(4), SITE(191600)); ({ const Value t284543[] = {k_116658}; invoke(t284542, NM(443), SITE(191601), t284543, uint32_t(1)); }); }); });
}
// function 177260
Value w21107(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host5_116740 = c.fn->held_()[0]; const Value t0_116741 = c.fn->held_()[1]; const Value broke_116737 = c.fn->held_()[2]; const Value S44_116739 = c.fn->held_()[3]; const Value car3_116736 = c.fn->held_()[4];   
Value t_116742 = get(host5_116740, NM(219), SITE(191907));
if (((((num(({ const Value t284748 = global(NM(218), SITE(191908)); invoke(t284748, NM(219), SITE(191909), nullptr, uint32_t(0)); })) - num(t0_116741)) > 900.0) && less(get(t_116742, NM(2543), SITE(191910)), Value(0.0), 1)) || ((num(({ const Value t284749 = global(NM(218), SITE(191911)); invoke(t284749, NM(219), SITE(191912), nullptr, uint32_t(0)); })) - num(t0_116741)) > 9000.0))) {
{
(void)({ const Value t284750 = host5_116740; ({ const Value t284751[] = {TX(1601), made(SHAPE(107), {Value(false)})}; invoke(t284750, NM(2539), SITE(191913), t284751, uint32_t(2)); }); });
(void)({ const Value t284752[] = {get(self, NM(221), SITE(191915))}; call(global(NM(2556), SITE(191914)), undefined, t284752, uint32_t(1)); });
if (truthy(broke_116737)) {
(void)({ const Value t284754 = ({ const Value t284753[] = {Value(function(w21108, "", 0, {host5_116740, S44_116739, car3_116736, broke_116737, self}, 2)), Value(200.0)}; call(global(NM(2559), SITE(191916)), undefined, t284753, uint32_t(2)); }); set(self, NM(221), t284754, SITE(191917)); t284754; });
}
}
}
return undefined;
}
// constructor 177941
Value w21174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t284961 = construct(G.Scene3_5109, nullptr, uint32_t(0)); set(self, NM(1254), t284961, SITE(192160)); t284961; });
(void)({ Value t284964 = get(self, NM(1254), SITE(192163)); ({ const bool t284963 = ({ const bool t284962 = true; set(get(self, NM(1254), SITE(192161)), NM(1311), Value(t284962), SITE(192162)); t284962; }); set(t284964, NM(1092), Value(t284963), SITE(192164)); t284963; }); });
return self;
}
// set 177945
Value w21175(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_116838 = c[0]; Value coat3_116839 = c[1]; Value t284965 = c[2]; if (t284965.undef()) t284965 = Value(object()); Value info_116840 = t284965; 
(void)({ const Value t284966 = i_116838; set(self, NM(532), t284966, SITE(192165)); t284966; });
(void)({ const Value t284967 = coat3_116839; set(self, NM(1232), t284967, SITE(192166)); t284967; });
(void)({ const Value t284968 = get(self, NM(1254), SITE(192167)); ({ const Value t284969[] = {i_116838, ({ Obj* t284970 = object(2); copyInto(t284970, info_116840); t284970->put(NM(1565), null); Value{t284970}; })}; invoke(t284968, NM(2538), SITE(192168), t284969, uint32_t(2)); }); });
(void)({ const double t284971 = 0.0; set(get(self, NM(1254), SITE(192169)), NM(677), Value(t284971), SITE(192170)); t284971; });
(void)({ const Value t284972 = f6091(i_116838, get(self, NM(1254), SITE(192171))); set(self, NM(127), t284972, SITE(192172)); t284972; });
return self;
}
// mine4 179487
Value w21378(const Call& c) { (void)c;     Value a2_117378 = c[0]; Value more8_117379 = c[1]; 
return ({ Obj* t286325 = object(3); copyInto(t286325, a2_117378); t286325->put(NM(210), ({ const Value t286326 = get(a2_117378, NM(210), SITE(193260)); ({ const Value t286327[] = {Value(function(w21379, "", 1, {}, 2))}; invoke(t286326, NM(16), SITE(193261), t286327, uint32_t(1)); }); })); t286325->put(NM(81), Value(function(w21380, "at", 1, {a2_117378, more8_117379}, 2))); Value{t286325}; });
}
// machine 180345
Value w21536(const Call& c) { (void)c;     Value p_117645 = c[0]; Value t_117646 = c[1]; Value t287010 = c[2]; if (t287010.undef()) t287010 = Value(object()); Value s2_117647 = t287010; 
double j_117648 = (truthy(get(s2_117647, NM(1725), SITE(193807))) ? (std::sin((num(t_117646) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t287011 = p_117645; ({ const Value t287012[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t287011, NM(239), SITE(193808), t287012, uint32_t(3)); }); });
(void)({ const Value t287013 = p_117645; ({ const Value t287014[] = {add(({ const Value t287015 = get(s2_117647, NM(4410), SITE(193809)); truthy(t287015) ? t287015 : Value(0.0); }), Value(j_117648)), Value(0.0), Value(function(w21537, "", 1, {t_117646, s2_117647}, 2))}; invoke(t287013, NM(638), SITE(193810), t287014, uint32_t(3)); }); });
return undefined;
}
// function 180937
Value w21589(const Call& c) { (void)c;   const double u_117786 = num(c.fn->held_()[0]);  Value p_117789 = c[0]; 
return ({ const Value t287493 = p_117789; ({ const Value t287494[] = {Value(0.0), Value(0.0), Value(function(w21590, "", 1, {Value(u_117786)}, 2))}; invoke(t287493, NM(638), SITE(194105), t287494, uint32_t(3)); }); });
}
// function 181671
Value w21718(const Call& c) { (void)c;     Value p2_118122 = c[0]; 
(void)({ const Value t288497 = p2_118122; ({ const Value t288498[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t288497, NM(470), SITE(194780), t288498, uint32_t(5)); }); });
(void)({ const Value t288499 = p2_118122; ({ const Value t288500[] = {Value(0.0), Value(0.0), Value(0.15), TX(4410), Value(0.0)}; invoke(t288499, NM(171), SITE(194781), t288500, uint32_t(5)); }); });
return undefined;
}
// function 183525
Value w21907(const Call& c) { (void)c;   const Value f3_118632 = c.fn->held_()[0];  Value p2_118635 = c[0]; 
return ({ const Value t289551 = p2_118635; ({ const Value t289552[] = {Value(0.0), Value(0.0), Value(function(w21908, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_118632)) * 5.0)))}; invoke(t289551, NM(638), SITE(195503), t289552, uint32_t(4)); }); });
}
// at 183549
Value w21914(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118654 = c.fn->held_()[0];  Value t_118655 = c[0]; 
return made(SHAPE(2955), {({ const Value t289625 = w_118654; ({ const Value t289626[] = {t_118655}; invoke(t289625, NM(81), SITE(195560), t289626, uint32_t(1)); }); }), made(SHAPE(3006), {Value((0.06 * (1.0 - num(({ const Value t289627[] = {t_118655, Value(2.0), Value(3.0)}; call(G.S40_6327, undefined, t289627, uint32_t(3)); })))))})});
}
// function 183886
Value w21982(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who3_118809 = c.fn->held_()[0]; const Value q2_118814 = c.fn->held_()[1]; const Value v_118811 = c.fn->held_()[2];   
if (equal(({ const Value t290055 = get(self, NM(220), SITE(195926)); ({ const Value t290056[] = {who3_118809}; invoke(t290055, NM(75), SITE(195927), t290056, uint32_t(1)); }); }), q2_118814)) {
(void)({ const Value t290057 = get(self, NM(220), SITE(195928)); ({ const Value t290058[] = {who3_118809}; invoke(t290057, NM(115), SITE(195929), t290058, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t290060 = v_118811; invoke(t290060, NM(3908), SITE(195930), nullptr, uint32_t(0)); });
}
 catch (Thrown& t290059) { (void)t290059; 
} }
return undefined;
}
// lim8 183991
Value w21992(const Call& c) { (void)c;     Value v_118843 = c[0]; Value t290133 = c[1]; if (t290133.undef()) t290133 = Value(0.0); Value a2_118844 = t290133; Value t290134 = c[2]; if (t290134.undef()) t290134 = Value(1.0); Value b_118845 = t290134; 
return (less(v_118843, a2_118844, 0) ? a2_118844 : (less(v_118843, b_118845, 1) ? b_118845 : v_118843));
}
// function 184366
Value w22033(const Call& c) { (void)c;      
return Value(0.22);
}
// lamps 186630
Value w22398(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120123 = c[0]; 
Value G23_120124 = ({ const Value t293868 = G.bank6_6488; ({ const Value t293869[] = {c2_120123}; invoke(t293868, NM(292), SITE(199120), t293869, uint32_t(1)); }); }); Value w_120125 = (({ Value t293872 = get(c2_120123, NM(174), SITE(199122)); less(t293872, Value(G.COME_6481), 1); }) ? ({ const Value t293870 = G.bank6_6488; ({ const Value t293871[] = {c2_120123}; invoke(t293870, NM(762), SITE(199121), t293871, uint32_t(1)); }); }) : null); Value l_120126 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM27_6447, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM27_6447, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM27_6447, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM27_6447, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G23_120124)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G23_120124)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G23_120124)))})});
if (truthy(({ Value t293874; t293874 = ({ const Value t293875 = w_120125; if (t293875.none()) goto L293873; get(t293875, NM(446), SITE(199123)); }); L293873: t293874; }))) {
(void)({ const Value t293876 = l_120126; ({ const Value t293877[] = {listed({add(get(w_120125, NM(481), SITE(199124)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_6448, Value(0.7)}), listed({add(get(w_120125, NM(481), SITE(199125)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_6448, Value(0.35)}), listed({Value((num(get(w_120125, NM(481), SITE(199126))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t293876, NM(2), SITE(199127), t293877, uint32_t(3)); }); });
}
return l_120126;
}
// tap 186787
Value w22423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_120187 = c[0]; 
if (!truthy(element(get(self, NM(4457), SITE(199248)), id_120187))) {
return undefined;
}
if (!looseEqual(get(self, NM(1435), SITE(199249)), null)) {
return undefined;
}
if (equal(get(self, NM(220), SITE(199250)), id_120187)) {
{
if ((equal(id_120187, TX(3345)) && !truthy(get(self, NM(757), SITE(199251))))) {
{
(void)({ const double t294047 = 0.0; set(self, NM(1435), Value(t294047), SITE(199252)); t294047; });
(void)({ Value t294049; t294049 = ({ const Value t294050 = get(get(self, NM(3876), SITE(199253)), NM(1122), SITE(199254)); if (t294050.none()) goto L294048; invoke(t294050, NM(4435), SITE(199255), nullptr, uint32_t(0)); }); L294048: t294049; });
(void)({ const double t294051 = 99.0; set(self, NM(4045), Value(t294051), SITE(199256)); t294051; });
(void)({ Value t294053; t294053 = ({ const Value t294054 = get(get(self, NM(3876), SITE(199257)), NM(1122), SITE(199258)); if (t294054.none()) goto L294052; ({ const Value t294055[] = {TX(4825), Value((-7.0)), Value(0.8), Value(function(w22424, "", 0, {}, 2)), null, Value(object())}; invoke(t294054, NM(1112), SITE(199259), t294055, uint32_t(6)); }); }); L294052: t294053; });
return undefined;
}
}
(void)({ const Value t294056 = self; ({ const Value t294057[] = {id_120187}; invoke(t294056, NM(2038), SITE(199260), t294057, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t294058 = self; ({ const Value t294059[] = {id_120187}; invoke(t294058, NM(1591), SITE(199261), t294059, uint32_t(1)); }); });
return undefined;
}
// frame 186887
Value w22435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_120197 = c[0]; 
if (truthy(({ const Value t294173 = ({ const bool t294168 = !truthy(get(get(self, NM(488), SITE(199379)), NM(2017), SITE(199380))); t294168 ? Value(t294168) : get(global(NM(5), SITE(199381)), NM(1167), SITE(199382)); }); truthy(t294173) ? t294173 : ({ Value t294170; t294170 = ({ const Value t294171 = get(self, NM(3876), SITE(199383)); const Value t294172 = get(t294171, NM(3171), SITE(199384)); if (t294172.none()) goto L294169; call(t294172, t294171, nullptr, uint32_t(0)); }); L294169: t294170; }); }))) {
return undefined;
}
Value w_120198 = get(get(self, NM(186), SITE(199385)), NM(3865), SITE(199386)); Value h4_120199 = get(get(self, NM(186), SITE(199387)), NM(3907), SITE(199388));
if (((!truthy(w_120198) || !truthy(h4_120199)) || !truthy(get(self, NM(473), SITE(199389))))) {
return undefined;
}
if (((!equal(w_120198, get(self, NM(4), SITE(199390))) || !equal(h4_120199, get(self, NM(140), SITE(199391)))) || ({ Value t294174 = get(self, NM(2825), SITE(199392)); !equal(t294174, global(NM(422), SITE(199393))); }))) {
{
(void)({ const Value t294175 = self; ({ const Value t294176[] = {w_120198, h4_120199}; invoke(t294175, NM(4309), SITE(199394), t294176, uint32_t(2)); }); });
(void)({ const bool t294177 = true; set(self, NM(1398), Value(t294177), SITE(199395)); t294177; });
}
}
if (({ Value t294182 = get(self, NM(112), SITE(199396)); !equal(t294182, Value(!!truthy(({ Value t294179; t294179 = get(({ const Value t294180 = get(self, NM(3876), SITE(199397)); const Value t294181 = get(t294180, NM(4467), SITE(199398)); if (t294181.none()) goto L294178; call(t294181, t294180, nullptr, uint32_t(0)); }), NM(112), SITE(199399)); L294178: t294179; })))); })) {
(void)({ const Value t294183 = self; invoke(t294183, NM(2184), SITE(199400), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(757), SITE(199401)))) {
{
if (truthy(({ const Value t294186 = get(self, NM(220), SITE(199402)); !truthy(t294186) ? t294186 : Value(({ Value t294185 = get(self, NM(174), SITE(199403)); less(t294185, ({ Value t294184 = G.END_6504; element(t294184, get(self, NM(220), SITE(199404))); }), 0); })); }))) {
(void)({ const Value t294187 = self; invoke(t294187, NM(1764), SITE(199405), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(2149), SITE(199406)))) {
(void)({ const Value t294188 = self; invoke(t294188, NM(2001), SITE(199407), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1398), SITE(199408)))) {
return undefined;
}
(void)({ const bool t294189 = false; set(self, NM(1398), Value(t294189), SITE(199409)); t294189; });
(void)({ const Value t294190 = self; invoke(t294190, NM(2245), SITE(199410), nullptr, uint32_t(0)); });
(void)({ const Value t294191 = self; invoke(t294191, NM(451), SITE(199411), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t294193 = self; Value t294192 = get(t294193, NM(542), SITE(199412)); if (!truthy(t294192)) { t294192 = ({ Value t294195; t294195 = ({ const Value t294196 = get(self, NM(3876), SITE(199414)); const Value t294197 = get(t294196, NM(4468), SITE(199415)); if (t294197.none()) goto L294194; ({ const Value t294198[] = {TX(12055), Value((-45.0))}; call(t294197, t294196, t294198, uint32_t(2)); }); }); L294194: t294195; }); set(t294193, NM(542), t294192, SITE(199413)); } t294192; });
(void)({ Value t294200; t294200 = ({ const Value t294201 = get(get(self, NM(3876), SITE(199416)), NM(1122), SITE(199417)); if (t294201.none()) goto L294199; ({ const Value t294202[] = {TX(3123), G.HEARD_6510}; invoke(t294201, NM(137), SITE(199418), t294202, uint32_t(2)); }); }); L294199: t294200; });
(void)({ Value t294204; t294204 = ({ const Value t294205 = get(get(self, NM(3876), SITE(199419)), NM(1122), SITE(199420)); if (t294205.none()) goto L294203; ({ const Value t294206[] = {Value(array())}; invoke(t294205, NM(1315), SITE(199421), t294206, uint32_t(1)); }); }); L294203: t294204; });
Value wait_120200 = ({ const Value t294208 = add(({ const Value t294207 = get(self, NM(859), SITE(199422)); truthy(t294207) ? t294207 : Value(0.0); }), dt_120197); set(self, NM(859), t294208, SITE(199423)); t294208; });
if (less(wait_120200, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t294209 = 0.0; set(self, NM(859), Value(t294209), SITE(199424)); t294209; });
(void)({ const Value t294210 = self; ({ const Value t294211[] = {Value(Jmin(num(wait_120200), 0.1))}; invoke(t294210, NM(655), SITE(199425), t294211, uint32_t(1)); }); });
(void)({ const Value t294212 = self; invoke(t294212, NM(451), SITE(199426), nullptr, uint32_t(0)); });
return undefined;
}
// function 187537
Value w22503(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_120585 = num(c.fn->held_()[0]); const double mouth2_120588 = num(c.fn->held_()[1]);  Value p2_120615 = c[0]; 
(void)({ const Value t295246 = p2_120615; ({ const Value t295247[] = {Value(0.002), Value((((h4_120585 / 2.0) - 0.026) + (0.012 * mouth2_120588))), Value(function(w22504, "", 1, {self}, 2)), Value(0.02)}; invoke(t295246, NM(638), SITE(200338), t295247, uint32_t(4)); }); });
return undefined;
}
// constructor 187715
Value w22535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_120714 = c[0]; Value name_120715 = c[1]; Value heard_120716 = c[2]; 
(void)({ const Value t295379 = app_120714; set(self, NM(3876), t295379, SITE(200403)); t295379; });
(void)({ const Value t295380 = heard_120716; set(self, NM(2131), t295380, SITE(200404)); t295380; });
Value b_120717 = ({ const Value t295383 = ({ const Value t295381 = global(NM(5), SITE(200405)); ({ const Value t295382[] = {TX(14147)}; invoke(t295381, NM(41), SITE(200406), t295382, uint32_t(1)); }); }); set(self, NM(488), t295383, SITE(200407)); t295383; });
(void)({ const Value t295384 = TX(14147); set(b_120717, NM(199), t295384, SITE(200408)); t295384; });
(void)({ const Value t295385 = name_120715; set(b_120717, NM(2566), t295385, SITE(200409)); t295385; });
(void)({ const Value t295386 = TX(17737); set(b_120717, NM(108), t295386, SITE(200410)); t295386; });
(void)({ const Value t295387 = get(b_120717, NM(2618), SITE(200411)); set(self, NM(186), t295387, SITE(200412)); t295387; });
(void)({ const Value t295390 = ({ const Value t295388 = get(self, NM(186), SITE(200413)); ({ const Value t295389[] = {TX(20)}; invoke(t295388, NM(43), SITE(200414), t295389, uint32_t(1)); }); }); set(self, NM(7), t295390, SITE(200415)); t295390; });
(void)({ const double t295391 = 0.0; set(self, NM(174), Value(t295391), SITE(200416)); t295391; });
(void)({ Value t295393; t295393 = ({ const Value t295395 = ({ const Value t295394 = get(global(NM(421), SITE(200417)), NM(5), SITE(200418)); if (t295394.none()) goto L295392; get(t295394, NM(4458), SITE(200419)); }); if (t295395.none()) goto L295392; const Value t295396 = get(t295395, NM(2572), SITE(200420)); if (t295396.none()) goto L295392; ({ const Value t295397[] = {TX(17345), Value(function(w22536, "", 0, {self}, 2))}; call(t295396, t295395, t295397, uint32_t(2)); }); }); L295392: t295393; });
return self;
}
// function 188257
Value w22607(const Call& c) { (void)c;   const Value z_120962 = c.fn->held_()[0];  Value o2_120970 = c[0]; 
return ({ Value t296167 = ({ Value t296166 = element(z_120962, o2_120970); add(t296166, element(z_120962, add(o2_120970, Value(1.0)))); }); add(t296167, element(z_120962, add(o2_120970, Value(2.0)))); });
}
// starter 188763
Value w22671(const Call& c) { (void)c;     Value q2_121321 = c[0]; 
return made(SHAPE(3088), {Value(10.5), Value(8.4), listed({TX(3638), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(588), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(588), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(588), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4683), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1676), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4898), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w22672, "back", 1, {}, 2)), Value(function(w22673, "live", 2, {}, 2))});
}
// back 188988
Value w22711(const Call& c) { Globals& G = *now_; (void)c;     Value p_121403 = c[0]; Value w_121404 = c[1]; Value h4_121405 = c[2]; 
return ({ const Value t297157[] = {p_121403, w_121404, h4_121405, made(SHAPE(3107), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_6593, undefined, t297157, uint32_t(4)); });
}
// oil 189226
Value w22750(const Call& c) { (void)c;     Value q2_121512 = c[0]; 
return made(SHAPE(3093), {Value(10.2), Value(8.6), listed({TX(3336), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4683), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(1442), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4825), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4705), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w22751, "live", 2, {q2_121512}, 2))});
}
// cousin 189526
Value w22803(const Call& c) { (void)c;     Value q2_121645 = c[0]; 
return made(SHAPE(3099), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4709), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4825), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4825), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4714), Value((-5.0)), Value(0.5)})}), Value(function(w22804, "back", 3, {}, 2)), Value(function(w22807, "live", 2, {}, 2))});
}
// function 190703
Value w22970(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122183 = c[0]; 
(void)({ const Value t299193 = p2_122183; ({ const Value t299194[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t299193, NM(239), SITE(202417), t299194, uint32_t(4)); }); });
(void)({ const Value t299195[] = {p2_122183, Value(0.0), Value(2.3), Value(1.0), TX(18258), Value(0.23)}; call(G.planks3_6598, undefined, t299195, uint32_t(6)); });
(void)({ const Value t299196 = p2_122183; ({ const Value t299197[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(17079)}; invoke(t299196, NM(61), SITE(202418), t299197, uint32_t(5)); }); });
for (Walk t299198(listed({Value(1.45), Value(1.78)})); t299198.next();) { Value y_122184 = t299198.now();
{
(void)({ const Value t299199 = p2_122183; ({ const Value t299200[] = {Value(0.1), y_122184, Value(2.1), Value(0.03), TX(4043)}; invoke(t299199, NM(61), SITE(202419), t299200, uint32_t(5)); }); });
{ double i_122185 = 0.0;
for (; (i_122185 < 15.0); (i_122185 = (i_122185 + 1.0))) {
{
(void)({ const Value t299202 = p2_122183; ({ const Value t299203[] = {Value((0.15 + (i_122185 * 0.135))), add(y_122184, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_122185, 4.0) == 3.0) ? TX(1867) : TX(18259)), G.INK22_6622, Value(0.008)}; invoke(t299202, NM(61), SITE(202420), t299203, uint32_t(7)); }); });
(void)({ const Value t299204 = p2_122183; ({ const Value t299205[] = {Value((0.15 + (i_122185 * 0.135))), add(y_122184, Value(0.06)), Value(0.095), Value(0.05), TX(18260), Value(0.0)}; invoke(t299204, NM(61), SITE(202421), t299205, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t299206 = p2_122183; ({ const Value t299207[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(18261)}; invoke(t299206, NM(61), SITE(202422), t299207, uint32_t(5)); }); });
for (Walk t299208(listed({Value(0.0), Value(2.23)})); t299208.next();) { Value a2_122186 = t299208.now();
(void)({ const Value t299209 = p2_122183; ({ const Value t299210[] = {a2_122186, Value(1.0), Value(0.07), Value(1.1), TX(18262)}; invoke(t299209, NM(61), SITE(202423), t299210, uint32_t(5)); }); });
}
(void)({ const Value t299211 = p2_122183; ({ const Value t299212[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(17435)}; invoke(t299211, NM(124), SITE(202424), t299212, uint32_t(2)); }); });
{ double i_122187 = 0.0;
for (; (i_122187 < 9.0); (void)(i_122187 = (i_122187 + 2.0))) {
(void)({ const Value t299214 = p2_122183; ({ const Value t299215[] = {listed({listed({Value(((-0.2) + (i_122187 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_122187 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_122187 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_122187 * 0.29))), Value(2.36)})}), TX(18263), Value(0.0)}; invoke(t299214, NM(124), SITE(202425), t299215, uint32_t(3)); }); });
} }
(void)({ const Value t299216 = p2_122183; ({ const Value t299217[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(18263)}; invoke(t299216, NM(61), SITE(202426), t299217, uint32_t(5)); }); });
(void)({ const Value t299218 = p2_122183; ({ const Value t299219[] = {TX(18264), Value(1.15), Value(2.47), Value(0.24), TX(4133)}; invoke(t299218, NM(174), SITE(202427), t299219, uint32_t(5)); }); });
(void)({ const Value t299220 = p2_122183; ({ const Value t299221[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(18142)}; invoke(t299220, NM(61), SITE(202428), t299221, uint32_t(5)); }); });
(void)({ const Value t299222 = p2_122183; ({ const Value t299223[] = {TX(18265), Value(0.64), Value(0.66), Value(0.115), TX(18260)}; invoke(t299222, NM(174), SITE(202429), t299223, uint32_t(5)); }); });
(void)({ const Value t299224 = p2_122183; ({ const Value t299225[] = {TX(18266), Value(0.64), Value(0.51), Value(0.09), TX(17752)}; invoke(t299224, NM(174), SITE(202430), t299225, uint32_t(5)); }); });
(void)({ const Value t299226 = p2_122183; ({ const Value t299227[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(18142)}; invoke(t299226, NM(61), SITE(202431), t299227, uint32_t(5)); }); });
(void)({ const Value t299228 = p2_122183; ({ const Value t299229[] = {TX(2656), Value(1.76), Value(0.66), Value(0.115), TX(4133)}; invoke(t299228, NM(174), SITE(202432), t299229, uint32_t(5)); }); });
(void)({ const Value t299230 = p2_122183; ({ const Value t299231[] = {TX(18267), Value(1.76), Value(0.51), Value(0.09), TX(17752)}; invoke(t299230, NM(174), SITE(202433), t299231, uint32_t(5)); }); });
return undefined;
}
// back 190972
Value w23017(const Call& c) { Globals& G = *now_; (void)c;     Value p_122283 = c[0]; Value w_122284 = c[1]; Value h4_122285 = c[2]; 
(void)({ const Value t299577[] = {p_122283, w_122284, h4_122285, ({ Obj* t299578 = object(4); copyInto(t299578, G.NIGHTFIELD_6664); t299578->put(NM(2526), Value(4.4)); t299578->put(NM(2527), Value(0.5)); t299578->put(NM(507), listed({Value(10.0), Value(0.0)})); Value{t299578}; })}; call(G.strip3_6659, undefined, t299577, uint32_t(4)); });
(void)({ const Value t299579[] = {p_122283, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_6640, undefined, t299579, uint32_t(4)); });
return undefined;
}
// live 190996
Value w23022(const Call& c) { Globals& G = *now_; (void)c;     Value p_122294 = c[0]; Value t_122295 = c[1]; Value q2_122296 = c[2]; 
Value s2_122297 = ({ const Value t299599 = q2_122296; ({ const Value t299600[] = {TX(776)}; invoke(t299599, NM(2055), SITE(202584), t299600, uint32_t(1)); }); }); double a2_122298 = (less(s2_122297, Value(0.0), 0) ? (3.1 - (2.4 * (1.0 - num(({ const Value t299601[] = {(truthy(({ const Value t299602 = get(q2_122296, NM(757), SITE(202585)); truthy(t299602) ? t299602 : get(q2_122296, NM(778), SITE(202586)); })) ? Value(9.0) : t_122295), Value(0.2), Value(1.8)}; call(G.st5_6524, undefined, t299601, uint32_t(3)); }))))) : (truthy(get(q2_122296, NM(757), SITE(202587))) ? 5.4 : (3.1 + ((2.6 * num(s2_122297)) * num(s2_122297)))));
if (less(s2_122297, Value(0.0), 3)) {
(void)({ const Value t299603 = p_122294; ({ const Value t299604[] = {Value(4.42), Value(0.99), Value(0.05), TX(18338), Value(0.0)}; invoke(t299603, NM(171), SITE(202588), t299604, uint32_t(5)); }); });
}
if ((a2_122298 < 9.0)) {
{
(void)({ const Value t299605[] = {p_122294, made(SHAPE(1201), {Value(14.0), Value(1.0)}), Value(a2_122298), Value(1.0), made(SHAPE(3162), {Value(1.0), Value((a2_122298 * 3.0)), Value(false)})}; call(G.auto_6581, undefined, t299605, uint32_t(5)); });
(void)({ const Value t299606 = q2_122296; ({ const Value t299607[] = {p_122294, t_122295, TX(3235), Value((a2_122298 - 0.2)), made(SHAPE(3163), {Value(1.0), Value(1.0), (less(s2_122297, Value(0.0), 3) ? listed({Value(0.36), Value(1.08)}) : listed({Value(0.2), Value(1.16)})), TX(1324), Value(0.0), made(SHAPE(1743), {Value(0.47), Value((less(s2_122297, Value(0.0), 3) ? 0.42 : 0.22)), listed({Value(0.5), Value((-0.2))}), listed({Value(0.48), Value((-0.22))}), listed({listed({Value(0.22), Value((-0.04))}), listed({Value(0.1), Value((-0.02))})})})}), Value(0.5)}; invoke(t299606, NM(2205), SITE(202589), t299607, uint32_t(6)); }); });
(void)({ const Value t299608 = p_122294; ({ const Value t299609[] = {Value((a2_122298 + 1.1)), Value(0.78), Value(1.3), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.7)}; invoke(t299608, NM(470), SITE(202590), t299609, uint32_t(6)); }); });
}
}
return undefined;
}
// function 192041
Value w23218(const Call& c) { Globals& G = *now_; (void)c;     Value p_122884 = c[0]; Value w_122885 = c[1]; Value h4_122886 = c[2]; 
(void)({ const Value t301122[] = {p_122884, w_122885, h4_122886, TX(18579)}; call(G.speck2_6677, undefined, t301122, uint32_t(4)); });
(void)({ const Value t301123 = p_122884; ({ const Value t301124[] = {Value((-0.1)), Value((num(h4_122886) * 0.74)), add(w_122885, Value(0.2)), Value((num(h4_122886) * 0.13)), TX(18540), Value(0.0)}; invoke(t301123, NM(61), SITE(203288), t301124, uint32_t(6)); }); });
for (Walk t301125(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t301125.next();) { const Value t301126 = listOf(t301125.now()); Value a2_122887 = element(t301126, 0.0); Value b_122888 = element(t301126, 1.0);
{
(void)({ const Value t301127 = p_122884; ({ const Value t301128[] = {a2_122887, Value((num(h4_122886) * num(b_122888))), Value(0.022), TX(18580), G.INK22_6622, Value(0.002)}; invoke(t301127, NM(171), SITE(203289), t301128, uint32_t(6)); }); });
(void)({ const Value t301129 = p_122884; ({ const Value t301130[] = {a2_122887, Value((num(h4_122886) * num(b_122888))), Value(0.015), TX(18581), Value(0.0)}; invoke(t301129, NM(171), SITE(203290), t301130, uint32_t(5)); }); });
}
}
return undefined;
}
// key 192258
Value w23267(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123034 = c[0]; 
return ({ const Value t301443[] = {Value(0.7), Value(0.0), Value(function(w23268, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(1409), Value((-14.0)), Value(0.5)})}), Value(function(w23269, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301443, uint32_t(4)); });
}
// africa 193050
Value w23396(const Call& c) { Globals& G = *now_; (void)c;     Value p_123473 = c[0]; 
for (Walk t302723(listed({listed({Value((-0.16)), Value(0.0)}), listed({Value(0.1), Value(0.0)}), listed({Value((-0.03)), Value(0.13)})})); t302723.next();) { const Value t302724 = listOf(t302723.now()); Value a2_123474 = element(t302724, 0.0); Value b_123475 = element(t302724, 1.0);
{
(void)({ const Value t302725 = p_123473; ({ const Value t302726[] = {a2_123474, add(b_123475, Value(0.08)), Value(0.15), Value(0.08), TX(18834), G.INK23_6705, Value(0.007)}; invoke(t302725, NM(472), SITE(204550), t302726, uint32_t(7)); }); });
for (Walk t302727(listed({Value((-0.06)), Value(0.0), Value(0.06)})); t302727.next();) { Value q2_123476 = t302727.now();
(void)({ const Value t302728 = p_123473; ({ const Value t302729[] = {listed({listed({Value((num(add(a2_123474, q2_123476)) - 0.02)), add(b_123475, Value(0.11))}), listed({add(add(a2_123474, q2_123476), Value(0.02)), add(b_123475, Value(0.14))})}), TX(18835), Value(0.012)}; invoke(t302728, NM(117), SITE(204551), t302729, uint32_t(3)); }); });
}
}
}
return undefined;
}
// live 193389
Value w23466(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123678 = c.fn->held_()[0]; const Value l_123679 = c.fn->held_()[1]; const Value q2_123677 = c.fn->held_()[2];  Value p_123681 = c[0]; Value t_123682 = c[1]; 
(void)({ const Value t303163[] = {p_123681, Value((num(W9_123678) - 1.5)), Value(1.35), Value(less(t_123682, Value(0.5), 1))}; call(G.timeboard_6759, undefined, t303163, uint32_t(4)); });
Value a2_123683 = ({ const Value t303164[] = {Value(((-num(l_123679)) * 0.6)), Value((num(W9_123678) * 0.46)), Value((1.0 - Jpow((1.0 - num(({ const Value t303165[] = {Value((num(t_123682) / 4.0))}; call(G.clamp66_6706, undefined, t303165, uint32_t(1)); }))), 2.0)))}; call(G.mix39_6707, undefined, t303164, uint32_t(3)); });
(void)({ const Value t303166[] = {p_123681, get(q2_123677, NM(1077), SITE(204735)), a2_123683, Value(1.0), made(SHAPE(3249), {Value(true), Value((num(a2_123683) * 3.0)), Value(1.0)})}; call(G.auto_6581, undefined, t303166, uint32_t(5)); });
(void)({ const Value t303167[] = {p_123681, Value((num(W9_123678) - 0.9)), TX(3160), made(SHAPE(3101), {t_123682, Value((-1.0)), (less(t_123682, Value(3.4), 0) ? TX(637) : TX(1265))})}; call(G.man2_6577, undefined, t303167, uint32_t(4)); });
return undefined;
}
// back 193406
Value w23469(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123687 = c.fn->held_()[0];  Value p_123689 = c[0]; 
(void)({ const Value t303173[] = {p_123689, Value((-0.1)), Value(2.7), add(W9_123687, Value(0.1)), Value(2.85), Value(0.3)}; call(G.bunting2_6721, undefined, t303173, uint32_t(6)); });
return undefined;
}
// done 193909
Value w23555(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_123839 = c.fn->held_()[0]; const Value extra2_123843 = c.fn->held_()[1];  Value r4_123846 = c[0]; 
Value was_123847 = get(self, NM(103), SITE(205368));
(void)({ const Value t303848 = ({ const Value t303846[] = {get(self, NM(103), SITE(205369)), TX(4764), get(c2_123839, NM(670), SITE(205370)), ({ Obj* t303847 = object(2); copyInto(t303847, r4_123846); copyInto(t303847, extra2_123843); Value{t303847}; })}; call(G.act2_8331, undefined, t303846, uint32_t(4)); }); set(self, NM(103), t303848, SITE(205371)); t303848; });
(void)({ const Value t303849 = self; ({ const Value t303850[] = {was_123847}; invoke(t303849, NM(2356), SITE(205372), t303850, uint32_t(1)); }); });
(void)({ const Value t303851 = self; ({ const Value t303852[] = {TX(4764), was_123847, get(self, NM(103), SITE(205373))}; invoke(t303851, NM(446), SITE(205374), t303852, uint32_t(3)); }); });
(void)({ const Value t303853 = self; invoke(t303853, NM(35), SITE(205375), nullptr, uint32_t(0)); });
return undefined;
}
// function 194125
Value w23622(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123996 = c[0]; 
return ({ const Value t304437 = self; ({ const Value t304438[] = {c2_123996}; invoke(t304437, NM(1502), SITE(206048), t304438, uint32_t(1)); }); });
}
// function 194134
Value w23626(const Call& c) { Globals& G = *now_; (void)c;     Value l_124003 = c[0]; 
return glue({TX(17620), ({ const Value t304447 = ({ const Value t304446[] = {l_124003}; call(G.h3_6769, undefined, t304446, uint32_t(1)); }); ({ const Value t304448[] = {regex(TX(19011), "g"), TX(19012)}; invoke(t304447, NM(1662), SITE(206051), t304448, uint32_t(2)); }); }), TX(66)});
}
// season 194251
Value w23683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124139 = c[0]; 
Value g_124140 = element(get(v_124139, NM(2186), SITE(206441)), 0.0); Value main_124141 = ({ const Value t304822 = get(g_124140, NM(2183), SITE(206442)); ({ const Value t304823[] = {Value(function(w23684, "", 1, {}, 2))}; invoke(t304822, NM(208), SITE(206443), t304823, uint32_t(1)); }); });
return made(SHAPE(3233), {get(v_124139, NM(107), SITE(206444)), TX(19123), glue({({ const Value t304824 = self; invoke(t304824, NM(568), SITE(206445), nullptr, uint32_t(0)); }), TX(19000), ({ const Value t304825[] = {get(v_124139, NM(39), SITE(206446))}; call(G.h3_6769, undefined, t304825, uint32_t(1)); }), TX(19102), ({ const Value t304826 = self; ({ const Value t304827[] = {g_124140, ({ const Value t304828 = get(g_124140, NM(2183), SITE(206447)); ({ const Value t304829[] = {Value(function(w23685, "", 1, {main_124141}, 2))}; invoke(t304828, NM(70), SITE(206448), t304829, uint32_t(1)); }); })}; invoke(t304826, NM(488), SITE(206449), t304827, uint32_t(2)); }); }), TX(19112), ({ const Value t304832 = ({ const Value t304830 = get(v_124139, NM(1998), SITE(206450)); ({ const Value t304831[] = {Value(function(w23686, "", 1, {}, 2))}; invoke(t304830, NM(16), SITE(206451), t304831, uint32_t(1)); }); }); ({ const Value t304833[] = {TX(2)}; invoke(t304832, NM(17), SITE(206452), t304833, uint32_t(1)); }); }), TX(2860)}), (truthy(main_124141) ? ({ const Value t304834 = self; ({ const Value t304835[] = {main_124141, get(main_124141, NM(717), SITE(206453))}; invoke(t304834, NM(2191), SITE(206454), t304835, uint32_t(2)); }); }) : TX(2))});
}
// function 194274
Value w23704(const Call& c) { (void)c;     Value c2_124179 = c[0]; 
return Value(equal(element(get(c2_124179, NM(1140), SITE(206570)), 0.0), TX(1080)));
}
// function 194640
Value w23759(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6829();
(void)call(G.keepTank_6833, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 194932
Value w23788(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305620 = G.pa_6792; ({ const Value t305621[] = {Value(0.0), TX(638)}; invoke(t305620, NM(1182), SITE(207172), t305621, uint32_t(2)); }); });
}
// upDown 195502
Value w23830(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t305961 = true; set(G.S43_6810, NM(1878), Value(t305961), SITE(207526)); t305961; });
(void)(G.footOnly_6896 = ({ const Value t305962 = call(G.pro_6895, undefined, nullptr, uint32_t(0)); !truthy(t305962) ? t305962 : call(G.starts_6898, undefined, nullptr, uint32_t(0)); }));
if (truthy(({ const Value t305963 = call(G.pro_6895, undefined, nullptr, uint32_t(0)); !truthy(t305963) ? t305963 : Value(less(get(get(G.host4_6791, NM(219), SITE(207527)), NM(38), SITE(207528)), Value(0.0), 3)); }))) {
{
(void)(G.byUp_6899 = 1.0);
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
Value t_124384 = get(G.host4_6791, NM(219), SITE(207529));
(void)({ const Value t305964[] = {G.inT_6897}; call(global(NM(1335), SITE(207530)), undefined, t305964, uint32_t(1)); });
if (((((equal(get(t_124384, NM(38), SITE(207531)), Value(0.0)) && !truthy(get(t_124384, NM(2608), SITE(207532)))) && less(get(t_124384, NM(2543), SITE(207533)), Value(0.0), 1)) && (std::fabs(num(get(t_124384, NM(1992), SITE(207534)))) < 3.0)) && !less(get(t_124384, NM(1913), SITE(207535)), Value(1.0), 1))) {
(void)(G.inT_6897 = ({ const Value t305965[] = {Value(function(w23831, "", 0, {}, 2)), Value(130.0)}; call(global(NM(223), SITE(207536)), undefined, t305965, uint32_t(2)); }));
}
}
} else {
(void)({ const Value t305966 = G.host4_6791; ({ const Value t305967[] = {TX(5200), made(SHAPE(107), {Value(1.0)})}; invoke(t305966, NM(2539), SITE(207537), t305967, uint32_t(2)); }); });
}
return undefined;
}
// function 195786
Value w23872(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6957 = Value(0.0));
(void)({ const Value t306192[] = {Value(false)}; call(G.power_6963, undefined, t306192, uint32_t(1)); });
return undefined;
}
// function 195912
Value w23901(const Call& c) { Globals& G = *now_; (void)c;     Value v_124436 = c[0]; 
(void)(G.byDown_6900 = (truthy(v_124436) ? 0.0 : 1.0));
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
return undefined;
}
// togThree 196177
Value w23936(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S43_6810, NM(545), SITE(208046)), TX(3063)) && !equal(get(G.S43_6810, NM(545), SITE(208047)), TX(52)))) {
return undefined;
}
if (truthy(get(G.tour_7129, NM(2540), SITE(208048)))) {
return ({ const Value t306508[] = {TX(19301), TX(2), Value(2000.0)}; call(G.say4_8514, undefined, t306508, uint32_t(3)); });
}
if (truthy(({ const bool t306509 = equal(get(G.S43_6810, NM(545), SITE(208049)), TX(3063)); !t306509 ? Value(t306509) : call(G.stands4_6920, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6928, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t306510 = G.tour_7129; ({ const Value t306511[] = {Value(!truthy(get(G.tour_7129, NM(1850), SITE(208050))))}; invoke(t306510, NM(1100), SITE(208051), t306511, uint32_t(1)); }); });
(void)f6873();
return undefined;
}
// esc3 196447
Value w23997(const Call& c) { (void)c;     Value s2_124575 = c[0]; 
return ({ const Value t306767 = Value(toStr(s2_124575)); ({ const Value t306768[] = {regex(TX(14139), "g"), Value(function(w23998, "", 1, {}, 2))}; invoke(t306767, NM(1662), SITE(208256), t306768, uint32_t(2)); }); });
}
// vols 196488
Value f24024(Value l_124613) { 
return ({ const Value t306970 = ({ const Value t306968 = l_124613; ({ const Value t306969[] = {Value(function(w24025, "", 1, {}, 2))}; invoke(t306968, NM(16), SITE(208447), t306969, uint32_t(1)); }); }); ({ const Value t306971[] = {TX(2)}; invoke(t306970, NM(17), SITE(208448), t306971, uint32_t(1)); }); });
}
// function 196525
Value w24053(const Call& c) { (void)c;     Value q2_124657 = c[0]; 
return element(q2_124657, 1.0);
}
// untag 196542
Value w24059(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307187[] = {G.tagT_7094}; call(global(NM(1335), SITE(208633)), undefined, t307187, uint32_t(1)); });
(void)({ const bool t307188 = true; set(G.TAG2_7093, NM(1167), Value(t307188), SITE(208634)); t307188; });
return undefined;
}
// sound 196611
Value w24075(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307268[] = {made(SHAPE(3293), {({ Obj* t307269 = object(1); copyInto(t307269, G.MIX3_6806); Value{t307269}; }), Value(0.9), ({ Obj* t307270 = object(1); copyInto(t307270, G.TALKS_6809); Value{t307270}; }), Value(0.0)})}; call(G.put6_7103, undefined, t307268, uint32_t(1)); });
(void)({ const Value t307271 = G.pa_6792; ({ const Value t307272[] = {get(G.S43_6810, NM(2515), SITE(208695))}; invoke(t307271, NM(2585), SITE(208696), t307272, uint32_t(1)); }); });
(void)f6831();
return undefined;
}
// shutNow 196661
Value w24102(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.asking_7075 = (G.chosen_7076 = null));
(void)({ const Value t307384 = null; set(G.pad2_7200, NM(859), t307384, SITE(208802)); t307384; });
(void)f6869(G.sheet9_7036, undefined);
return undefined;
}
// function 196666
Value w24103(const Call& c) { Globals& G = *now_; (void)c;     Value e_124704 = c[0]; 
Value t_124705 = G.downAt_7118;
(void)(G.downAt_7118 = made(SHAPE(33), {get(e_124704, NM(2570), SITE(208803)), get(e_124704, NM(2571), SITE(208804))}));
if (truthy(({ const Value t307397 = ({ const Value t307391 = ({ const Value t307387 = t_124705; !truthy(t307387) ? t307387 : Value((({ Value t307386 = ({ const Value t307385 = global(NM(218), SITE(208805)); invoke(t307385, NM(219), SITE(208806), nullptr, uint32_t(0)); }); (num(t307386) - num(G.shutAt_7117)); }) < 450.0)); }); !truthy(t307391) ? t307391 : Value((({ double t307390 = ({ Value t307388 = get(e_124704, NM(2570), SITE(208807)); (num(t307388) - num(get(t_124705, NM(7), SITE(208808)))); }); Jhypot(t307390, ({ Value t307389 = get(e_124704, NM(2571), SITE(208809)); (num(t307389) - num(get(t_124705, NM(8), SITE(208810)))); })); }) < 60.0)); }); !truthy(t307397) ? t307397 : ({ Value t307393; t307393 = ({ const Value t307394 = get(e_124704, NM(3895), SITE(208811)); const Value t307395 = get(t307394, NM(2615), SITE(208812)); if (t307395.none()) goto L307392; ({ const Value t307396[] = {TX(19727)}; call(t307395, t307394, t307396, uint32_t(1)); }); }); L307392: t307393; }); }))) {
(void)({ const bool t307398 = true; set(G.downAt_7118, NM(2169), Value(t307398), SITE(208813)); t307398; });
} else {
if (truthy(({ const Value t307404 = G.sheet9_7036; !truthy(t307404) ? t307404 : Value(!truthy(({ Value t307400; t307400 = ({ const Value t307401 = get(e_124704, NM(3895), SITE(208814)); const Value t307402 = get(t307401, NM(2615), SITE(208815)); if (t307402.none()) goto L307399; ({ const Value t307403[] = {TX(19728)}; call(t307402, t307401, t307403, uint32_t(1)); }); }); L307399: t307400; }))); }))) {
{
(void)call(G.shutNow_7120, undefined, nullptr, uint32_t(0));
if (!truthy(({ Value t307406; t307406 = ({ const Value t307407 = get(e_124704, NM(3895), SITE(208816)); const Value t307408 = get(t307407, NM(2615), SITE(208817)); if (t307408.none()) goto L307405; ({ const Value t307409[] = {TX(19729)}; call(t307408, t307407, t307409, uint32_t(1)); }); }); L307405: t307406; }))) {
(void)({ const bool t307410 = true; set(G.downAt_7118, NM(2169), Value(t307410), SITE(208818)); t307410; });
}
}
}
}
if (truthy(get(G.downAt_7118, NM(2169), SITE(208819)))) {
{
(void)({ const Value t307411 = e_124704; invoke(t307411, NM(4534), SITE(208820), nullptr, uint32_t(0)); });
(void)({ const Value t307412 = e_124704; invoke(t307412, NM(2574), SITE(208821), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 197029
Value w24126(const Call& c) { Globals& G = *now_; (void)c;     Value e_124745 = c[0]; 
if (truthy(({ const bool t307778 = equal(get(get(e_124745, NM(3895), SITE(209109)), NM(80), SITE(209110)), TX(19761)); !t307778 ? Value(t307778) : ({ const Value t307776 = G.evening2_7047; ({ const Value t307777[] = {get(get(e_124745, NM(3895), SITE(209111)), NM(114), SITE(209112))}; invoke(t307776, NM(4540), SITE(209113), t307777, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t307779 = get(e_124745, NM(3895), SITE(209114)); invoke(t307779, NM(1407), SITE(209115), nullptr, uint32_t(0)); });
(void)f6869(TX(3027), Value(true));
}
}
return undefined;
}
// still12 197754
Value w24257(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host4_6791, NM(219), SITE(209574)), NM(1992), SITE(209575)), Value(3.0), 0) && !((equal(get(G.S43_6810, NM(1230), SITE(209576)), TX(52)) && less(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// function 197797
Value w24282(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_6951, undefined, nullptr, uint32_t(0));
}
// function 197886
Value w24308(const Call& c) { (void)c;   const Value c2_124908 = c.fn->held_()[0];   
return ({ const Value t308505 = c2_124908; invoke(t308505, NM(4495), SITE(209660), nullptr, uint32_t(0)); });
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)f77, "loads.js:51 card5"},
{(const void*)f128, "traffic.js:380 rack"},
{(const void*)w262, "carart.js:1395 function"},
{(const void*)w264, "carart.js:1396 moveTo"},
{(const void*)w284, "carart.js:1458 function"},
{(const void*)f312, "carart.js:1520 hatOf"},
{(const void*)w395, "mould.js:31 plant"},
{(const void*)f534, "trains.js:18 metroAt"},
{(const void*)f553, "alpsview.js:121 foot8"},
{(const void*)f578, "germanyland.js:84 dim15"}, {(const void*)w578, "germanyland.js:84 dim15"},
{(const void*)w669, "road.js:143 function"},
{(const void*)w703, "road.js:28 function"},
{(const void*)w784, "road.js:264 function"},
{(const void*)f827, "townfolk.js:32 h4"},
{(const void*)w926, "roadsolid.js:22 function"},
{(const void*)f1128, "fauna.js:273 fowl"},
{(const void*)f1189, "stationroom.js:14 near14"},
{(const void*)w1275, "roadstop.js:57 function"},
{(const void*)f1287, "restplace.js:23 at19"},
{(const void*)f1325, "restplace.js:64 dim15"},
{(const void*)w1437, "stationlocal.js:110 function"},
{(const void*)w1445, "stationlocal.js:114 stop"},
{(const void*)w1723, "stationrest.js:58 function"},
{(const void*)w1753, "stationrest.js:71 function"},
{(const void*)w1802, "stationmoonrest.js:38 function"},
{(const void*)w1904, "stationmoon.js:35 function"},
{(const void*)f2041, "weather.js:262 pace"},
{(const void*)f2243, "light.js:105 col"},
{(const void*)f2250, "light.js:119 share9"},
{(const void*)f2324, "roadview.js:400 band7"},
{(const void*)f2330, "roadview.js:408 glareLow"},
{(const void*)w2345, "roadview.js:429 forest"},
{(const void*)f2396, "roadview.js:527 r4"},
{(const void*)f2431, "roadview.js:581 W9"},
{(const void*)f2459, "roadview.js:635 shade10"}, {(const void*)w2459, "roadview.js:635 shade10"},
{(const void*)w2622, "roadview.js:218 get"},
{(const void*)f2647, "roadview.js:312 blocked"}, {(const void*)w2647, "roadview.js:312 blocked"},
{(const void*)w2693, "roadview.js:721 function"},
{(const void*)w2711, "roadview.js:909 function"},
{(const void*)w2807, "nevadaview.js:121 function"},
{(const void*)w2872, "nevadaland.js:70 function"},
{(const void*)f3046, "africaview.js:132 heaven2"}, {(const void*)w3046, "africaview.js:132 heaven2"},
{(const void*)w3217, "asiaplaces.js:123 function"},
{(const void*)f3257, "africaplaces.js:96 cityblock"}, {(const void*)w3257, "africaplaces.js:96 cityblock"},
{(const void*)w3365, "floridaplaces.js:107 function"},
{(const void*)f3579, "mooncity.js:192 G23"},
{(const void*)f3626, "mooncity.js:251 frontRow"},
{(const void*)f3677, "moonlockview.js:93 sill2"},
{(const void*)f3699, "moonlockview.js:131 boardFace"},
{(const void*)w3788, "japankit.js:158 function"},
{(const void*)w3796, "japankit.js:170 function"},
{(const void*)w3827, "japantokyo.js:61 function"},
{(const void*)f3894, "japantokyo.js:176 back6"}, {(const void*)w3894, "japantokyo.js:176 back6"},
{(const void*)w3924, "japantokyo.js:226 function"},
{(const void*)f3964, "japansights.js:28 scramble"}, {(const void*)w3964, "japansights.js:28 scramble"},
{(const void*)f3999, "japansights.js:89 ledwall"}, {(const void*)w3999, "japansights.js:89 ledwall"},
{(const void*)w4020, "japanroad.js:17 function"},
{(const void*)f4085, "coarse.js:92 h4"},
{(const void*)f4124, "bridges.js:53 q2"},
{(const void*)w4153, "earth.js:72 function"},
{(const void*)w4182, "earth.js:85 function"},
{(const void*)f4289, "sown.js:29 r4"}, {(const void*)w4289, "sown.js:29 r4"},
{(const void*)f4437, "fans.js:33 arm3"},
{(const void*)f4466, "sites.js:318 tar5"},
{(const void*)f4525, "canyon.js:12 a2"},
{(const void*)f4626, "form3.js:114 U2"}, {(const void*)w4626, "form3.js:114 U2"},
{(const void*)w4672, "form3.js:133 function"},
{(const void*)f4674, "form3.js:134 uv"}, {(const void*)w4674, "form3.js:134 uv"},
{(const void*)f4716, "form3.js:199 r4"},
{(const void*)f4820, "meet.js:7 meet"}, {(const void*)w4820, "meet.js:7 meet"},
{(const void*)f4846, "meet.js:61 disc2"},
{(const void*)f4864, "meet.js:80 barrier"}, {(const void*)w4864, "meet.js:80 barrier"},
{(const void*)f4878, "meet.js:102 steam2"}, {(const void*)w4878, "meet.js:102 steam2"},
{(const void*)w4880, "meet.js:103 function"},
{(const void*)f5030, "skin.js:22 mean"},
{(const void*)w5067, "solid.js:13 draw"},
{(const void*)f5152, "solid.js:76 X_"}, {(const void*)w5152, "solid.js:76 X_"},
{(const void*)w5205, "solid.js:106 function"},
{(const void*)w5220, "solid.js:135 function"},
{(const void*)w5233, "solid.js:141 function"},
{(const void*)w5291, "rows.js:11 function"},
{(const void*)w5323, "rear.js:30 function"},
{(const void*)w5474, "stage.js:15 function"},
{(const void*)w5887, "career.js:721 function"},
{(const void*)w5956, "career.js:892 function"},
{(const void*)f6042, "shoprudy.js:30 hang3"},
{(const void*)w6053, "shoprudy.js:34 function"},
{(const void*)w6081, "shoprudy.js:48 function"},
{(const void*)w6150, "shopunder.js:49 function"},
{(const void*)f6243, "shopdrive.js:36 f3"},
{(const void*)w6244, "shopdrive.js:36 function"},
{(const void*)w6262, "shopdrive.js:48 function"},
{(const void*)w6309, "shophome.js:64 function"},
{(const void*)w6398, "shopshed.js:166 function"},
{(const void*)w6508, "shopshed.js:280 function"},
{(const void*)w6539, "shoppaint.js:35 function"},
{(const void*)w6592, "shopacts.js:62 function"},
{(const void*)w6601, "shopacts.js:76 function"},
{(const void*)f6675, "shopdeal.js:11 edge8"},
{(const void*)w6779, "storynear.js:69 function"},
{(const void*)f6803, "careerfield.js:11 starters"},
{(const void*)w6822, "main.js:51 function"},
{(const void*)f6831, "main.js:97 sets"}, {(const void*)w6831, "main.js:97 sets"},
{(const void*)f6845, "main.js:188 slip2"},
{(const void*)f6877, "main.js:533 go2"}, {(const void*)w6877, "main.js:533 go2"},
{(const void*)w6890, "main.js:566 function"},
{(const void*)f6913, "main.js:775 wander"},
{(const void*)w6942, "clocks.js:1 Clocks"},
{(const void*)w7009, "draw.js:124 function"},
{(const void*)f7018, "draw.js:146 pos"},
{(const void*)w7059, "draw.js:228 dusk"},
{(const void*)w7089, "draw.js:263 few"},
{(const void*)w7198, "dials2.js:75 back"},
{(const void*)w7301, "dials2.js:353 function"},
{(const void*)w7308, "dials2.js:369 back"},
{(const void*)w7323, "dials2.js:400 function"},
{(const void*)w7347, "dials2.js:464 max"},
{(const void*)w7410, "dials.js:112 ticks"},
{(const void*)w7416, "dials.js:124 small"},
{(const void*)w7460, "dials.js:182 back"},
{(const void*)w7605, "dials.js:445 pos"},
{(const void*)w7685, "clocks.js:23 v"},
{(const void*)w7790, "clocks.js:306 lone"},
{(const void*)w7808, "report.js:9 constructor"},
{(const void*)w7890, "leafwork.js:73 function"},
{(const void*)w7893, "roadshape.js:16 blend2"},
{(const void*)w7951, "keysigns.js:3 letter"},
{(const void*)w8014, "loads.js:29 end"},
{(const void*)w8144, "traffic.js:144 over"},
{(const void*)w8221, "traffic.js:289 back"},
{(const void*)w8226, "traffic.js:293 lid"},
{(const void*)w8302, "traffic.js:443 ustape"},
{(const void*)w8393, "traffic.js:606 face"},
{(const void*)w8401, "traffic.js:615 first"},
{(const void*)w8467, "eight.js:15 function"},
{(const void*)w8533, "edgelight.js:3 hole2"},
{(const void*)w8552, "bodylight.js:6 function"},
{(const void*)w8561, "bones.js:5 cross"},
{(const void*)w8660, "carart.js:1473 function"},
{(const void*)w8669, "carart.js:1482 function"},
{(const void*)w8759, "young.js:353 front"},
{(const void*)w8780, "young.js:539 draw"},
{(const void*)w9002, "tells.js:5 heat"},
{(const void*)f9042, "cars3.js:291 X"},
{(const void*)w9177, "hoods.js:71 draw"},
{(const void*)w9253, "room.js:50 base11"},
{(const void*)w9343, "cars2.js:9 door"},
{(const void*)w9347, "cars2.js:33 door"},
{(const void*)w9374, "many.js:4 words"},
{(const void*)w9393, "mould.js:8 function"},
{(const void*)w9420, "form.js:39 quadraticCurveTo"},
{(const void*)w9446, "water.js:46 cell"},
{(const void*)w9575, "germanydom.js:42 function"},
{(const void*)w9780, "alpsview.js:44 function"},
{(const void*)w9841, "alpsview.js:138 haydry"},
{(const void*)w9869, "alpsview.js:166 tourers"},
{(const void*)w9872, "alpsview.js:169 race"},
{(const void*)w9896, "germanysights.js:49 storehouses"},
{(const void*)w9928, "germanysights.js:104 needle"},
{(const void*)w10000, "germanyland.js:52 court"},
{(const void*)w10008, "germanyland.js:60 has3"},
{(const void*)w10020, "germanyland.js:71 share"},
{(const void*)w10084, "germanylittles.js:12 inside4"},
{(const void*)w10102, "germanylittles.js:50 beergarden"},
{(const void*)w10122, "germanylittles.js:87 fleamarket"},
{(const void*)w10137, "germanylittles.js:105 bonfire"},
{(const void*)w10143, "germanylittles.js:116 boars"},
{(const void*)w10199, "gallery.js:5 near3"},
{(const void*)w10259, "roadside.js:113 near"},
{(const void*)w10345, "townside.js:84 block"},
{(const void*)w10359, "sightnames.js:48 say"},
{(const void*)w10414, "roadcars.js:5 P3"},
{(const void*)w10460, "roadhorn.js:28 step"},
{(const void*)w10502, "roadfast.js:49 function"},
{(const void*)w10569, "roadclose.js:11 rnd"},
{(const void*)w10694, "roadhand.js:74 when"},
{(const void*)w10811, "traffic.js:83 function"},
{(const void*)w10819, "traffic.js:102 function"},
{(const void*)w10868, "townlight.js:19 back"},
{(const void*)w11152, "wildkin.js:92 iguanaReady"},
{(const void*)w11190, "stationroom.js:20 constructor"},
{(const void*)w11337, "restplace.js:18 paintOf2"},
{(const void*)w11346, "stationlocal.js:8 beastBy"},
{(const void*)g11422, "stationplays.js:85 function"}, {(const void*)w11422, "stationplays.js:85 function"},
{(const void*)w11443, "stationplays.js:98 function"},
{(const void*)w11459, "stationplays.js:107 function"},
{(const void*)w11512, "stationlife.js:17 function"},
{(const void*)w11540, "stationlife.js:75 who"},
{(const void*)w11742, "stationlife.js:267 kite"},
{(const void*)w11956, "clouds.js:87 function"},
{(const void*)w11971, "clouds.js:146 kept"},
{(const void*)w12057, "wild.js:20 when"},
{(const void*)f12127, "wild.js:145 wide4"},
{(const void*)w12208, "shopthings.js:24 ink"},
{(const void*)w12271, "shopthings.js:115 extinguisher"},
{(const void*)w12393, "roaddust.js:6 clamp11"},
{(const void*)w12415, "roaddust.js:77 function"},
{(const void*)w12460, "light.js:147 lampAt"},
{(const void*)w12505, "roadview.js:83 function"},
{(const void*)w12513, "roadview.js:114 between"},
{(const void*)w12527, "roadview.js:138 boulder"},
{(const void*)w12579, "alpssights.js:24 function"},
{(const void*)w12588, "alpssights.js:39 grandhotel"},
{(const void*)w12787, "alpslittles.js:34 vintage"},
{(const void*)w12792, "alpslittles.js:40 function"},
{(const void*)w12933, "nevadaview.js:218 function"},
{(const void*)w13117, "nevadaregions.js:45 species"},
{(const void*)w13263, "nevadasights.js:130 function"},
{(const void*)w13344, "nevadalittles.js:62 function"},
{(const void*)w13399, "nevadalittles.js:128 snowboarders"},
{(const void*)w13439, "nevadalittles.js:174 tractorold"},
{(const void*)w13525, "nevada.js:27 species"},
{(const void*)w13579, "africaplants.js:35 sausage"},
{(const void*)w13636, "africalittles.js:36 r"},
{(const void*)w13730, "africaview.js:18 function"},
{(const void*)f13742, "africaview.js:30 herd"},
{(const void*)f13817, "africaview.js:162 under13"},
{(const void*)w13824, "stalls.js:15 function"},
{(const void*)w13852, "africamarket.js:6 function"},
{(const void*)w13952, "asiaview.js:47 inside7"},
{(const void*)w13972, "asiaview.js:64 function"},
{(const void*)w13998, "asiaview.js:211 shopAt"},
{(const void*)w14039, "asiaview.js:313 junk"},
{(const void*)f14084, "asiaview.js:379 H7"},
{(const void*)w14172, "asiaplaces.js:185 function"},
{(const void*)w14174, "asiaplaces.js:185 function"},
{(const void*)w14198, "asiaplaces.js:210 function"},
{(const void*)w14222, "asiaplaces.js:243 scooterpark"},
{(const void*)w14273, "africaplaces.js:136 bowl"},
{(const void*)w14363, "africa.js:9 day11"},
{(const void*)w14385, "africa.js:32 harvest"},
{(const void*)w14682, "floridaview.js:242 bonfire"},
{(const void*)w14823, "floridaplaces.js:194 feedstore"},
{(const void*)w14867, "floridaplaces.js:231 function"},
{(const void*)f14875, "floridaplaces.js:238 ring7"},
{(const void*)w14924, "floridaplaces.js:294 peanuts"},
{(const void*)w15037, "moonlock.js:28 fresh2"},
{(const void*)f15099, "moonstamp.js:60 L5"},
{(const void*)w15130, "moontown.js:16 tiles2"},
{(const void*)w15253, "mooncity.js:90 PLAY2"},
{(const void*)w15298, "moonsky.js:62 dot2"},
{(const void*)w15299, "moonlockview.js:8 soft5"},
{(const void*)w15498, "dream.js:26 snow"},
{(const void*)w15533, "japankit.js:44 windows2"},
{(const void*)w15594, "japantokyo.js:5 turnOf2"},
{(const void*)w15933, "japan.js:5 during"},
{(const void*)w15975, "track.js:5 turn3"},
{(const void*)w16003, "track.js:64 lay3"},
{(const void*)w16026, "stamps.js:22 function"},
{(const void*)w16039, "stamps.js:34 pick"},
{(const void*)w16047, "stamps.js:44 function"},
{(const void*)w16168, "roofs.js:77 function"},
{(const void*)w16220, "rails.js:51 mix33"},
{(const void*)w16264, "sites.js:23 face"},
{(const void*)w16268, "sites.js:27 box"},
{(const void*)f16315, "sites.js:92 P15"},
{(const void*)w16329, "sites.js:115 container"},
{(const void*)w16356, "sites.js:143 bags"},
{(const void*)w16515, "moon.js:30 plain"},
{(const void*)w16532, "moon.js:51 function"},
{(const void*)w16648, "moon.js:150 function"},
{(const void*)w16843, "meet.js:1 roam"},
{(const void*)w16886, "cast.js:31 where"},
{(const void*)w17095, "scene.js:236 function"},
{(const void*)f17160, "scene.js:296 Q6"},
{(const void*)w17413, "out.js:42 warbird"},
{(const void*)w17443, "maker.js:8 fill"},
{(const void*)w17512, "fallen.js:13 lies"},
{(const void*)w17571, "moonview.js:72 function"},
{(const void*)w17598, "yard.js:16 spotOf"},
{(const void*)w17652, "others.js:47 function"},
{(const void*)w17655, "others.js:53 rested"},
{(const void*)w17725, "view.js:21 function"},
{(const void*)w17751, "view.js:69 function"},
{(const void*)w17772, "view.js:83 function"},
{(const void*)w17854, "cab.js:28 function"},
{(const void*)w17956, "scene.js:125 stand"},
{(const void*)w18022, "scene.js:313 engineGoes"},
{(const void*)w18028, "scene.js:345 riderFlies"},
{(const void*)w18138, "crash.js:58 ground"},
{(const void*)w18160, "crash.js:122 rider"},
{(const void*)w18241, "strip.js:83 foot"},
{(const void*)w18252, "strip.js:102 function"},
{(const void*)w18288, "profile.js:9 greeted"},
{(const void*)w18366, "ground.js:20 bears2"},
{(const void*)w18419, "link.js:71 traffic"},
{(const void*)w18532, "evening.js:25 choices"},
{(const void*)w18571, "crowd.js:32 constructor"},
{(const void*)w18726, "surroundlife.js:59 function"},
{(const void*)w18792, "surroundlife.js:129 function"},
{(const void*)w18829, "surroundlife.js:168 function"},
{(const void*)w18853, "surroundlife.js:194 function"},
{(const void*)w18864, "surroundlife.js:200 function"},
{(const void*)w18889, "surroundlife.js:210 function"},
{(const void*)w18976, "surround.js:112 function"},
{(const void*)w18993, "surround.js:130 function"},
{(const void*)w19029, "surround.js:163 function"},
{(const void*)w19033, "surround.js:164 function"},
{(const void*)w19072, "surround.js:218 function"},
{(const void*)w19212, "station.js:191 ring"},
{(const void*)w19214, "station.js:199 hall"},
{(const void*)w19260, "radio.js:52 build"},
{(const void*)f19263, "radio.js:53 side8"},
{(const void*)w19329, "announcer.js:85 function"},
{(const void*)w19339, "announcer.js:95 function"},
{(const void*)w19398, "stage.js:68 marta"},
{(const void*)f19444, "stage.js:164 hand7"},
{(const void*)w19472, "venue.js:52 open"},
{(const void*)f19522, "venue.js:121 hz"}, {(const void*)w19522, "venue.js:121 hz"},
{(const void*)w19532, "venue.js:128 function"},
{(const void*)w19572, "venue.js:180 laneZ"},
{(const void*)w19659, "roadaid.js:88 step"},
{(const void*)w19905, "tour.js:312 function"},
{(const void*)w20044, "rumble.js:4 clamp41"},
{(const void*)w20060, "news.js:10 since"},
{(const void*)w20072, "others.js:19 apart"},
{(const void*)w20218, "story.js:161 then"},
{(const void*)w20308, "story.js:319 then"},
{(const void*)w20339, "story.js:367 lines"},
{(const void*)w20450, "career.js:21 between5"},
{(const void*)w20453, "career.js:24 say3"},
{(const void*)w20530, "career.js:247 function"},
{(const void*)w20591, "career.js:409 function"},
{(const void*)w20669, "career.js:500 text"},
{(const void*)w20788, "career.js:631 stage"},
{(const void*)w20789, "career.js:632 between"},
{(const void*)w20838, "career.js:729 otherBuilder"},
{(const void*)f21082, "careerrun.js:76 sum5"},
{(const void*)w21084, "careerrun.js:76 function"},
{(const void*)w21107, "careerrun.js:128 function"},
{(const void*)w21174, "shopcar.js:5 constructor"},
{(const void*)w21175, "shopcar.js:6 set"},
{(const void*)w21378, "shopollie.js:137 mine4"},
{(const void*)w21536, "shophome.js:25 machine"},
{(const void*)w21589, "shophome.js:94 function"},
{(const void*)w21718, "shopshed.js:82 function"},
{(const void*)w21907, "shoplife.js:38 function"},
{(const void*)w21914, "shoplife.js:41 at"},
{(const void*)w21982, "shopvoice.js:60 function"},
{(const void*)w21992, "shopsound.js:5 lim8"},
{(const void*)w22033, "shopsound.js:66 function"},
{(const void*)w22398, "firstplaces.js:160 lamps"},
{(const void*)w22423, "firstevening.js:45 tap"},
{(const void*)w22435, "firstevening.js:61 frame"},
{(const void*)w22503, "firstevening.js:179 function"},
{(const void*)w22535, "tin.js:39 constructor"},
{(const void*)w22607, "lastweek.js:54 function"},
{(const void*)w22671, "weekcard.js:76 starter"},
{(const void*)w22711, "weekcard.js:110 back"},
{(const void*)w22750, "weekcard.js:134 oil"},
{(const void*)w22803, "weekcard.js:172 cousin"},
{(const void*)w22970, "storyart.js:99 function"},
{(const void*)w23017, "storyart.js:122 back"},
{(const void*)w23022, "storyart.js:124 live"},
{(const void*)w23218, "storyart.js:214 function"},
{(const void*)w23267, "storyart.js:231 key"},
{(const void*)w23396, "roadcards.js:46 africa"},
{(const void*)w23466, "roadcards.js:99 live"},
{(const void*)w23469, "roadcards.js:100 back"},
{(const void*)w23555, "careerview.js:123 done"},
{(const void*)w23622, "careerview.js:194 function"},
{(const void*)w23626, "careerview.js:201 function"},
{(const void*)w23683, "careerview.js:263 season"},
{(const void*)w23704, "careerview.js:271 function"},
{(const void*)w23759, "main.js:84 function"},
{(const void*)w23788, "main.js:141 function"},
{(const void*)w23830, "main.js:266 upDown"},
{(const void*)w23872, "main.js:296 function"},
{(const void*)w23901, "main.js:311 function"},
{(const void*)w23936, "main.js:347 togThree"},
{(const void*)w23997, "main.js:411 esc3"},
{(const void*)f24024, "main.js:429 vols"},
{(const void*)w24053, "main.js:448 function"},
{(const void*)w24059, "main.js:456 untag"},
{(const void*)w24075, "main.js:470 sound"},
{(const void*)w24102, "main.js:480 shutNow"},
{(const void*)w24103, "main.js:481 function"},
{(const void*)w24126, "main.js:516 function"},
{(const void*)w24257, "main.js:628 still12"},
{(const void*)w24282, "main.js:634 function"},
{(const void*)w24308, "main.js:642 function"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
