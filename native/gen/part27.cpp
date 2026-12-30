#include "game.hpp"
// function 9507
Value w60(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_7413 = c.fn->held_()[0]; const Value j_7412 = c.fn->held_()[1]; const double k_7415 = num(c.fn->held_()[2]);  Value e_7416 = c[0]; 
return ({ const Value t555[] = {Value((({ double t556 = double(i32(num(seed2_7413)) | i32(0.0)); (t556 + (97.0 * num(e_7416))); }) + 33.0)), j_7412, Value(k_7415)}; call(G.hash_224, undefined, t555, uint32_t(3)); });
}
// carLies 9890
Value f84(Value D9_7572, Value ground5_7573, Value X_7574, Value z_7575, double len2_7576, Value dir_7577, double near13_7578, double soft9_7579, double foot8_7580) { Globals& G = *now_; if (missing(soft9_7579)) soft9_7579 = 0.0; if (missing(foot8_7580)) foot8_7580 = 0.0; 
double high4_7581 = ((len2_7576 > 7.0) ? 3.4 : ((len2_7576 < 3.0) ? 0.95 : 1.0)); Value o_7582 = Value(array());
for (Walk t763(listed({Value((-0.82)), Value(0.82)})); t763.next();) { Value side7_7583 = t763.now();
{
for (Walk t764(((len2_7576 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t764.next();) { Value e_7584 = t764.now();
{
double dz_7585 = ((num(side7_7583) * (((len2_7576 > 7.0) || (std::fabs(num(e_7584)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side7_7583)) * foot8_7580)); Value a2_7586 = add(add(X_7574, Value((num(e_7584) * len2_7576))), Value((Jsign(num(e_7584)) * foot8_7580)));
(void)({ const Value t765 = o_7582; ({ const Value t766[] = {listed({a2_7586, ({ const Value t767[] = {a2_7586, add(z_7575, Value(dz_7585))}; call(ground5_7573, undefined, t767, uint32_t(2)); }), Value(Jmax(near13_7578, num(add(z_7575, Value(dz_7585)))))})}; invoke(t765, NM(2), SITE(601), t766, uint32_t(1)); }); });
}
}
for (Walk t768(((len2_7576 > 7.0) ? G.BOX2_361 : G.CAR_360)); t768.next();) { const Value t769 = listOf(t768.now()); Value u_7587 = element(t769, 0.0); Value h4_7588 = element(t769, 1.0);
{
double dz_7589 = (num(side7_7583) * (((len2_7576 > 7.0) || (std::fabs(num(u_7587)) < 0.45)) ? 1.0 : 0.55));
double T4_7590 = (num(h4_7588) * high4_7581); double r_7591 = (foot8_7580 + ((soft9_7579 * T4_7590) * Jhypot(1.0, num(get(D9_7572, NM(183), SITE(602)))))); Value a2_7592 = ({ Value t771 = ({ Value t770 = add(X_7574, Value(((num(u_7587) * len2_7576) * num(dir_7577)))); add(t770, Value((num(get(D9_7572, NM(7), SITE(603))) * T4_7590))); }); add(t771, Value((Jsign((num(u_7587) * num(dir_7577))) * r_7591))); }); double b_7593 = Jmax(near13_7578, num(add(({ Value t772 = add(z_7575, Value(dz_7589)); add(t772, Value((num(get(D9_7572, NM(108), SITE(604))) * T4_7590))); }), Value((Jsign(num(side7_7583)) * r_7591)))));
(void)({ const Value t773 = o_7582; ({ const Value t774[] = {listed({a2_7592, ({ const Value t775[] = {a2_7592, Value(b_7593)}; call(ground5_7573, undefined, t775, uint32_t(2)); }), Value(b_7593)})}; invoke(t773, NM(2), SITE(605), t774, uint32_t(1)); }); });
}
}
}
}
return o_7582;
}
// function 10091
Value w98(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_7600 = c.fn->held_()[0]; const Value sh3_7595 = c.fn->held_()[1]; const Value out10_7598 = c.fn->held_()[2]; const double s2_7596 = num(c.fn->held_()[3]);  Value l_7711 = c[0]; Value n3_7712 = c[1]; 
const Value t958 = listOf(({ const Value t957[] = {listed({l_7711})}; call(G.box_373, undefined, t957, uint32_t(1)); })); Value a2_7713 = element(t958, 0.0); Value b_7714 = element(t958, 1.0); Value d_7715 = element(t958, 2.0); Value e_7716 = element(t958, 3.0); double k_7717 = Jmax(6.0, Jround(((num(b_7714) - num(a2_7713)) / 0.05))); Value T4_7718 = Value(array()); Value U2_7719 = Value(array());
{ double i_7721 = 0.0;
for (; (i_7721 <= k_7717); (i_7721 = (i_7721 + 1.0))) {
{
Value x_7722 = ({ const Value t960[] = {a2_7713, b_7714, Value((0.03 + ((0.94 * i_7721) / k_7717)))}; call(G.mix3_221, undefined, t960, uint32_t(3)); }); Value g_7723 = ({ const Value t961[] = {listed({l_7711}), x_7722, Value(0.0)}; call(G.span2_374, undefined, t961, uint32_t(3)); });
if (truthy(({ const Value t963 = g_7723; !truthy(t963) ? t963 : Value(({ Value t962 = element(g_7723, 1.0); less(t962, add(low9_7600, Value(0.12)), 1); })); }))) {
{
double v_7724 = ({ Value t965 = element(g_7723, 0.0); double t966 = ({ Value t964 = element(g_7723, 1.0); (num(t964) - ((num(e_7716) - num(d_7715)) * 0.9)); }); Jmax(Jmax(num(t965), t966), num((truthy(get(sh3_7595, NM(208), SITE(669))) ? Value(0.0) : add(low9_7600, Value(0.1))))); });
(void)({ const Value t967 = T4_7718; ({ const Value t968[] = {listed({x_7722, element(g_7723, 1.0), Value((num(element(g_7723, 1.0)) - v_7724))})}; invoke(t967, NM(2), SITE(670), t968, uint32_t(1)); }); });
(void)({ const Value t969 = U2_7719; ({ const Value t970[] = {listed({x_7722, Value(v_7724)})}; invoke(t969, NM(2), SITE(671), t970, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T4_7718, SITE(672)), Value(4.0), 0)) {
return undefined;
}
Value dark5_7720 = ({ const Value t971 = U2_7719; ({ const Value t972[] = {Value(function(w99, "", 2, {}, 2))}; invoke(t971, NM(16), SITE(673), t972, uint32_t(1)); }); });
{ Value i_7727 = lengthOf(U2_7719, SITE(674));
for (; truthy(({ const double t974 = num(i_7727); i_7727 = Value((t974 - 1.0)); t974; })); ) {
(void)({ const Value t975 = dark5_7720; ({ const Value t976[] = {listed({element(element(U2_7719, i_7727), 0.0), ({ Value t980 = element(element(U2_7719, i_7727), 1.0); add(t980, Value(({ double t979 = ({ Value t977 = element(element(T4_7718, i_7727), 2.0); (num(t977) * (truthy(double(i32(num(i_7727)) & i32(1.0))) ? 0.46 : 0.28)); }); (t979 * (0.8 + (0.4 * num(f91(({ double t978 = (num(n3_7712) * 40.0); add(Value(t978), i_7727); }), 4.0, s2_7596))))); }))); })})}; invoke(t975, NM(2), SITE(675), t976, uint32_t(1)); }); });
} }
(void)({ const Value t981 = get(out10_7598, NM(203), SITE(676)); ({ const Value t982[] = {dark5_7720}; invoke(t981, NM(2), SITE(677), t982, uint32_t(1)); }); });
for (Walk t983(listed({Value(0.0), Value(1.0)})); t983.next();) { Value o_7728 = t983.now();
{
double from3_7729 = (truthy(o_7728) ? std::floor((num(lengthOf(T4_7718, SITE(678))) * 0.3)) : 0.0); Value to_7730 = (truthy(o_7728) ? lengthOf(T4_7718, SITE(679)) : Value(std::ceil((num(lengthOf(T4_7718, SITE(680))) * 0.7)))); Value q2_7731 = ({ const Value t984 = T4_7718; ({ const Value t985[] = {Value(from3_7729), to_7730}; invoke(t984, NM(211), SITE(681), t985, uint32_t(2)); }); }); Value l2_7732 = ({ const Value t986 = q2_7731; ({ const Value t987[] = {Value(function(w100, "", 1, {}, 2))}; invoke(t986, NM(16), SITE(682), t987, uint32_t(1)); }); });
{ Value i_7734 = lengthOf(q2_7731, SITE(683));
for (; truthy(({ const double t989 = num(i_7734); i_7734 = Value((t989 - 1.0)); t989; })); ) {
(void)({ const Value t990 = l2_7732; ({ const Value t991[] = {listed({element(element(q2_7731, i_7734), 0.0), Value(({ Value t995 = element(element(q2_7731, i_7734), 1.0); (num(t995) - ({ Value t994 = element(element(q2_7731, i_7734), 2.0); (num(t994) * (truthy(({ const Value t993 = i_7734; !truthy(t993) ? t993 : Value(({ Value t992 = i_7734; less(t992, Value((num(lengthOf(q2_7731, SITE(684))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_7734)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t990, NM(2), SITE(685), t991, uint32_t(1)); }); });
} }
(void)({ const Value t996 = element(get(out10_7598, NM(204), SITE(686)), o_7728); ({ const Value t997[] = {l2_7732}; invoke(t996, NM(2), SITE(687), t997, uint32_t(1)); }); });
}
}
{ double i_7735 = 0.0;
for (; (i_7735 < (k_7717 * 1.5)); (i_7735 = (i_7735 + 1.0))) {
{
Value x_7736 = ({ const Value t999[] = {a2_7713, b_7714, f91(Value(({ double t1000 = (num(n3_7712) * 60.0); (t1000 + i_7735); })), 5.0, s2_7596)}; call(G.mix3_221, undefined, t999, uint32_t(3)); }); Value y_7737 = ({ const Value t1001[] = {d_7715, e_7716, f91(Value(({ double t1002 = (num(n3_7712) * 60.0); (t1002 + i_7735); })), 6.0, s2_7596)}; call(G.mix3_221, undefined, t1001, uint32_t(3)); }); double q2_7738 = (0.012 + (0.01 * num(f91(Value(i_7735), 7.0, s2_7596))));
if (truthy(({ const Value t1004 = ({ const Value t1003[] = {l_7711, x_7736, y_7737}; call(G.inside2_372, undefined, t1003, uint32_t(3)); }); !truthy(t1004) ? t1004 : Value(less(y_7737, low9_7600, 1)); }))) {
{
Value v_7739 = listed({listed({Value((num(x_7736) - q2_7738)), Value((num(y_7737) - (q2_7738 * 0.6)))}), listed({add(x_7736, Value((q2_7738 * 0.2))), add(y_7737, Value((q2_7738 * 0.9)))}), listed({add(x_7736, Value(q2_7738)), Value((num(y_7737) - (q2_7738 * 0.3)))})});
if (truthy(double(i32(i_7735) & i32(1.0)))) { (void)({ const Value t1005 = get(out10_7598, NM(203), SITE(688)); ({ const Value t1006[] = {v_7739}; invoke(t1005, NM(2), SITE(689), t1006, uint32_t(1)); }); });
 } else { (void)({ const Value t1007 = element(get(out10_7598, NM(205), SITE(690)), 0.0); ({ const Value t1008[] = {v_7739}; invoke(t1007, NM(2), SITE(691), t1008, uint32_t(1)); }); });
(void)({ const Value t1009 = element(get(out10_7598, NM(205), SITE(692)), 1.0); ({ const Value t1010[] = {v_7739}; invoke(t1009, NM(2), SITE(693), t1010, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// function 12047
Value w195(const Call& c) { (void)c;     Value R3_8582 = c[0]; 
return Value((truthy(get(R3_8582, NM(63), SITE(1618))) ? 1.0 : 0.0));
}
// sun 16859
Value f274(Value q2_9221, Value K_9193, Value dim12_9206, Value css12_9199, Value mixc16_9200, Value o_9197, Value L3_9201) { 
return (less(get(K_9193, NM(332), SITE(2443)), Value(0.3), 1) ? f273(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_9199, mixc16_9200, K_9193, o_9197, L3_9201) : ({ const Value t3861[] = {({ const Value t3862[] = {({ const Value t3863 = K_9193; ({ const Value t3864[] = {get(o_9197, NM(108), SITE(2438)), ({ const Value t3865 = L3_9201; ({ const Value t3866[] = {q2_9221}; invoke(t3865, NM(377), SITE(2439), t3866, uint32_t(1)); }); })}; invoke(t3863, NM(284), SITE(2440), t3864, uint32_t(2)); }); }), get(L3_9201, NM(78), SITE(2441)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9201, NM(263), SITE(2442)))))))}; call(mixc16_9200, undefined, t3862, uint32_t(3)); })}; call(css12_9199, undefined, t3861, uint32_t(1)); }));
}
// r 17145
Value f294(Value n3_9370, Value K_9362, Value g_9366) { Globals& G = *now_; 
return ({ const Value t4201[] = {get(get(K_9362, NM(119), SITE(2648)), NM(106), SITE(2649)), add(Value(1750.0), n3_9370), g_9366}; call(G.hash_224, undefined, t4201, uint32_t(3)); });
}
Value w294(const Call& c) { (void)c; const Value K_9362 = c.fn->held_()[0]; const Value g_9366 = c.fn->held_()[1]; return Value(f294(c[0], K_9362, g_9366)); }
// function 17182
Value w298(const Call& c) { Globals& G = *now_; (void)c;   const double here3_9404 = num(c.fn->held_()[0]); const double w_9400 = num(c.fn->held_()[1]);  Value q2_9408 = c[0]; 
return ({ const Value t4265 = ({ const bool t4262 = equal(get(q2_9408, NM(56), SITE(2681)), TX(172)); !t4262 ? Value(t4262) : ({ Value t4261 = G.ROOM4_536; element(t4261, get(q2_9408, NM(85), SITE(2682))); }); }); !truthy(t4265) ? t4265 : Value(({ double t4264 = std::fabs(((here3_9404 + (w_9400 / 2.0)) - num(get(q2_9408, NM(77), SITE(2683))))); less(Value(t4264), add(({ Value t4263 = G.ROOM4_536; element(t4263, get(q2_9408, NM(85), SITE(2684))); }), Value((w_9400 / 2.0))), 0); })); });
}
// function 19958
Value w462(const Call& c) { Globals& G = *now_; (void)c;   const double id_10212 = num(c.fn->held_()[0]); const Value c2_10205 = c.fn->held_()[1]; const Value T4_10209 = c.fn->held_()[2]; const Value look7_10211 = c.fn->held_()[3];  Value p_10217 = c[0]; Value i_10218 = c[1]; 
if (less(({ const Value t5702[] = {Value(id_10212), Value(56.0), i_10218}; call(G.hash_224, undefined, t5702, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t5704 = element(p_10217, 0.0); Value t5705 = element(p_10217, 1.0); Value t5706 = add(Value((id_10212 * 7.0)), i_10218); f460(c2_10205, T4_10209, t5704, t5705, t5706, look7_10211, made(SHAPE(74), {({ const Value t5703 = element(p_10217, 2.0); !t5703.none() ? t5703 : Value(2.0); })})); });
}
return undefined;
}
// camera 25669
Value w577(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value area5_10979 = c.fn->held_()[3];   
(void)({ double t7860 = (num(x_10984) - 0.02); double t7861 = (num(y_10985) - 0.02); f555(Value(t7860), Value(t7861), 0.13, 0.09, ({ const Value t7859[] = {TX(75)}; call(tint4_10976, undefined, t7859, uint32_t(1)); }), undefined, area5_10979); });
(void)({ Value t7863 = add(x_10984, Value(0.11)); f555(t7863, y_10985, 0.05, 0.05, ({ const Value t7862[] = {TX(361)}; call(tint4_10976, undefined, t7862, uint32_t(1)); }), Value(false), area5_10979); });
return undefined;
}
// bucket 25686
Value w582(const Call& c) { (void)c;   const Value area5_10979 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3]; const Value o_10982 = c.fn->held_()[4]; const Value line8_10977 = c.fn->held_()[5]; const Value c2_10973 = c.fn->held_()[6]; const Value w_10974 = c.fn->held_()[7];   
(void)({ const Value t7877[] = {listed({listed({Value((num(x_10984) - 0.13)), Value((num(y_10985) - 0.1))}), listed({add(x_10984, Value(0.15)), Value((num(y_10985) - 0.1))}), listed({add(x_10984, Value(0.11)), Value((num(y_10985) - 0.38))}), listed({Value((num(x_10984) - 0.09)), Value((num(y_10985) - 0.38))})}), ({ const Value t7878[] = {({ const Value t7879 = get(o_10982, NM(149), SITE(5328)); truthy(t7879) ? t7879 : TX(365); })}; call(tint4_10976, undefined, t7878, uint32_t(1)); })}; call(area5_10979, undefined, t7877, uint32_t(2)); });
(void)f556(listed({listed({Value((num(x_10984) - 0.13)), Value((num(y_10985) - 0.1))}), listed({x_10984, add(y_10985, Value(0.02))}), listed({add(x_10984, Value(0.15)), Value((num(y_10985) - 0.1))})}), 0.012, undefined, line8_10977, c2_10973, w_10974);
return undefined;
}
// trunk3 27582
Value f704(Value a2_11459, Value b_11460, Value c2_11425, Value bx2_11457, Value ct_11466, Value st4_11467, double by3_11464) { 
Value A3_11568 = f696(a2_11459, Value(0.0), bx2_11457, ct_11466, st4_11467, by3_11464); Value Z6_11569 = f696(Value((-num(a2_11459))), Value(0.0), bx2_11457, ct_11466, st4_11467, by3_11464); Value t_11570 = f696(Value(0.0), Value((num(b_11460) * 1.32)), bx2_11457, ct_11466, st4_11467, by3_11464); Value u_11571 = f696(Value(0.0), Value(((-num(b_11460)) * 1.32)), bx2_11457, ct_11466, st4_11467, by3_11464); Value a1_11572 = f696(a2_11459, Value((num(b_11460) * 1.05)), bx2_11457, ct_11466, st4_11467, by3_11464); Value a22_11573 = ({ double t10490 = (-num(a2_11459)); f696(Value(t10490), Value((num(b_11460) * 0.75)), bx2_11457, ct_11466, st4_11467, by3_11464); }); Value a3_11574 = f696(a2_11459, Value(((-num(b_11460)) * 1.1)), bx2_11457, ct_11466, st4_11467, by3_11464); Value a4_11575 = ({ double t10491 = (-num(a2_11459)); f696(Value(t10491), Value(((-num(b_11460)) * 0.75)), bx2_11457, ct_11466, st4_11467, by3_11464); });
(void)({ t_11570; undefined; });
(void)({ u_11571; undefined; });
(void)({ const Value t10492 = c2_11425; ({ Arr* t10493 = array(1); spread(t10493, A3_11568); const Value t10493r = invoke(t10492, NM(166), SITE(6765), t10493->a, uint32_t(t10493->n)); keep(t10493); t10493r; }); });
(void)({ const Value t10494 = c2_11425; ({ Arr* t10495 = array(4); t10495->push(element(a1_11572, 0.0)); t10495->push(element(a1_11572, 1.0)); spread(t10495, ({ double t10496 = (num(a2_11459) * 0.3); f696(Value(t10496), Value((num(b_11460) * 1.1)), bx2_11457, ct_11466, st4_11467, by3_11464); })); spread(t10495, f696(Value(((-num(a2_11459)) * 0.1)), b_11460, bx2_11457, ct_11466, st4_11467, by3_11464)); const Value t10495r = invoke(t10494, NM(213), SITE(6766), t10495->a, uint32_t(t10495->n)); keep(t10495); t10495r; }); });
(void)({ const Value t10497 = c2_11425; ({ Arr* t10498 = array(4); spread(t10498, ({ double t10499 = ((-num(a2_11459)) * 0.5); f696(Value(t10499), Value((num(b_11460) * 0.9)), bx2_11457, ct_11466, st4_11467, by3_11464); })); t10498->push(element(a22_11573, 0.0)); t10498->push(element(a22_11573, 1.0)); spread(t10498, Z6_11569); const Value t10498r = invoke(t10497, NM(213), SITE(6767), t10498->a, uint32_t(t10498->n)); keep(t10498); t10498r; }); });
(void)({ const Value t10500 = c2_11425; ({ Arr* t10501 = array(4); t10501->push(element(a4_11575, 0.0)); t10501->push(element(a4_11575, 1.0)); spread(t10501, ({ double t10502 = ((-num(a2_11459)) * 0.4); f696(Value(t10502), Value(((-num(b_11460)) * 1.05)), bx2_11457, ct_11466, st4_11467, by3_11464); })); spread(t10501, ({ double t10503 = (num(a2_11459) * 0.1); f696(Value(t10503), Value((-num(b_11460))), bx2_11457, ct_11466, st4_11467, by3_11464); })); const Value t10501r = invoke(t10500, NM(213), SITE(6768), t10501->a, uint32_t(t10501->n)); keep(t10501); t10501r; }); });
(void)({ const Value t10504 = c2_11425; ({ Arr* t10505 = array(4); spread(t10505, ({ double t10506 = (num(a2_11459) * 0.55); f696(Value(t10506), Value((-num(b_11460))), bx2_11457, ct_11466, st4_11467, by3_11464); })); t10505->push(element(a3_11574, 0.0)); t10505->push(element(a3_11574, 1.0)); spread(t10505, A3_11568); const Value t10505r = invoke(t10504, NM(213), SITE(6769), t10505->a, uint32_t(t10505->n)); keep(t10505); t10505r; }); });
(void)({ const Value t10507 = c2_11425; invoke(t10507, NM(164), SITE(6770), nullptr, uint32_t(0)); });
return undefined;
}
// function 28356
Value w728(const Call& c) { Globals& G = *now_; (void)c;   const Value fine_11748 = c.fn->held_()[0]; Box* A3_11762 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_11743 = c.fn->held_()[2]; Box* c2_11738 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base10_11746 = c.fn->held_()[4]; const Value close3_11749 = c.fn->held_()[5];   
if (truthy(fine_11748)) {
{
(void)({ Value t11170 = c2_11738->v; ({ const double t11169 = ({ Value t11168 = A3_11762->v; (num(t11168) * num(get(K_11743, NM(187), SITE(7125)))); }); set(t11170, NM(45), Value(t11169), SITE(7126)); t11169; }); });
(void)({ Value t11172 = c2_11738->v; ({ const Value t11171 = get(K_11743, NM(48), SITE(7127)); set(t11172, NM(158), t11171, SITE(7128)); t11171; }); });
(void)({ Value t11174 = c2_11738->v; ({ const double t11173 = (num(get(K_11743, NM(829), SITE(7129))) * 2.0); set(t11174, NM(162), Value(t11173), SITE(7130)); t11173; }); });
(void)({ const Value t11175 = c2_11738->v; ({ const Value t11176[] = {get(G.IG_942, NM(96), SITE(7131))}; invoke(t11175, NM(163), SITE(7132), t11176, uint32_t(1)); }); });
(void)({ Value t11178 = c2_11738->v; ({ const Value t11177 = A3_11762->v; set(t11178, NM(45), t11177, SITE(7133)); t11177; }); });
(void)({ Value t11181 = c2_11738->v; ({ const Value t11180 = ({ const Value t11179[] = {base10_11746, TX(592), Value(0.5)}; call(G.blend3_880, undefined, t11179, uint32_t(3)); }); set(t11181, NM(25), t11180, SITE(7134)); t11180; }); });
(void)({ const Value t11182 = c2_11738->v; ({ const Value t11183[] = {get(G.IG_942, NM(809), SITE(7135))}; invoke(t11182, NM(161), SITE(7136), t11183, uint32_t(1)); }); });
}
}
(void)({ const Value t11184 = base10_11746; set(c2_11738->v, NM(25), t11184, SITE(7137)); t11184; });
(void)({ const Value t11185 = c2_11738->v; ({ const Value t11186[] = {get(G.IG_942, NM(96), SITE(7138))}; invoke(t11185, NM(161), SITE(7139), t11186, uint32_t(1)); }); });
if (truthy(fine_11748)) {
{
(void)({ Value t11189 = c2_11738->v; ({ const Value t11188 = ({ const Value t11187[] = {base10_11746, TX(601), Value(0.5)}; call(G.blend3_880, undefined, t11187, uint32_t(3)); }); set(t11189, NM(25), t11188, SITE(7140)); t11188; }); });
(void)({ const Value t11190 = c2_11738->v; ({ const Value t11191[] = {get(G.IG_942, NM(836), SITE(7141))}; invoke(t11190, NM(161), SITE(7142), t11191, uint32_t(1)); }); });
(void)({ Value t11194 = c2_11738->v; ({ const Value t11193 = ({ const Value t11192[] = {base10_11746, TX(601), Value(0.24)}; call(G.blend3_880, undefined, t11192, uint32_t(3)); }); set(t11194, NM(25), t11193, SITE(7143)); t11193; }); });
(void)({ const Value t11195 = c2_11738->v; ({ const Value t11196[] = {get(G.IG_942, NM(837), SITE(7144))}; invoke(t11195, NM(161), SITE(7145), t11196, uint32_t(1)); }); });
Value g_11790 = ({ const Value t11197 = c2_11738->v; ({ const Value t11198[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t11197, NM(265), SITE(7146), t11198, uint32_t(4)); }); });
(void)({ const Value t11199 = g_11790; ({ const Value t11200[] = {Value(0.0), TX(602)}; invoke(t11199, NM(43), SITE(7147), t11200, uint32_t(2)); }); });
(void)({ const Value t11201 = g_11790; ({ const Value t11202[] = {Value(0.35), TX(500)}; invoke(t11201, NM(43), SITE(7148), t11202, uint32_t(2)); }); });
(void)({ const Value t11203 = g_11790; ({ const Value t11204[] = {Value(1.0), TX(603)}; invoke(t11203, NM(43), SITE(7149), t11204, uint32_t(2)); }); });
(void)({ const Value t11205 = g_11790; set(c2_11738->v, NM(25), t11205, SITE(7150)); t11205; });
(void)({ const Value t11206 = c2_11738->v; ({ const Value t11207[] = {get(G.IG_942, NM(96), SITE(7151))}; invoke(t11206, NM(161), SITE(7152), t11207, uint32_t(1)); }); });
}
}
if (truthy(close3_11749)) {
{
(void)({ const Value t11208 = c2_11738->v; invoke(t11208, NM(159), SITE(7153), nullptr, uint32_t(0)); });
{ double i_11791 = 0.0;
for (; (i_11791 < 46.0); (i_11791 = (i_11791 + 1.0))) {
{
double X_11792 = (0.16 - (0.5 * num(({ const Value t11210[] = {Value(i_11791), Value(3.0)}; call(G.hash_224, undefined, t11210, uint32_t(2)); })))); Value Y_11793 = ({ const Value t11211[] = {Value(0.07), Value((num(({ const Value t11212[] = {G.TOP2_938, Value(X_11792)}; call(G.at2_940, undefined, t11212, uint32_t(2)); })) - 0.035)), ({ const Value t11213[] = {Value(i_11791), Value(4.0)}; call(G.hash_224, undefined, t11213, uint32_t(2)); })}; call(G.mix3_221, undefined, t11211, uint32_t(3)); });
(void)({ const Value t11214 = c2_11738->v; ({ const Value t11215[] = {Value(X_11792), Y_11793}; invoke(t11214, NM(166), SITE(7154), t11215, uint32_t(2)); }); });
(void)({ const Value t11216 = c2_11738->v; ({ const Value t11217[] = {Value((X_11792 - 0.008)), Value((num(Y_11793) - 0.002))}; invoke(t11216, NM(165), SITE(7155), t11217, uint32_t(2)); }); });
}
} }
(void)({ const Value t11218 = K_11743; ({ const Value t11219[] = {TX(604), Value(0.008)}; invoke(t11218, NM(307), SITE(7156), t11219, uint32_t(2)); }); });
}
}
return undefined;
}
// lines 30209
Value w816(const Call& c) { (void)c; Value self = c.self;  const Value c2_12407 = c.fn->held_()[0]; const Value css12_12409 = c.fn->held_()[1]; const Value mixc16_12410 = c.fn->held_()[2]; const Value line8_12415 = c.fn->held_()[3];  Value p_12439 = c[0]; Value t12822 = c[1]; if (t12822.undef()) t12822 = Value(0.8); Value w_12440 = t12822; Value t12823 = c[2]; if (t12823.undef()) t12823 = Value(0.7); Value al_12441 = t12823; Value col_12442 = c[3]; 
(void)({ const Value t12824 = c2_12407; invoke(t12824, NM(159), SITE(8211), nullptr, uint32_t(0)); });
for (Walk t12825(p_12439); t12825.next();) { Value l_12443 = t12825.now();
(void)({ const Value t12826 = l_12443; ({ const Value t12827[] = {Value(function(w817, "", 2, {c2_12407, self}, 2))}; invoke(t12826, NM(21), SITE(8212), t12827, uint32_t(1)); }); });
}
(void)({ const Value t12831 = ({ const Value t12828[] = {({ const Value t12830 = col_12442; truthy(t12830) ? t12830 : ({ const Value t12829[] = {line8_12415, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc16_12410, undefined, t12829, uint32_t(3)); }); }), al_12441}; call(css12_12409, undefined, t12828, uint32_t(2)); }); set(c2_12407, NM(158), t12831, SITE(8213)); t12831; });
(void)({ const Value t12832 = w_12440; set(c2_12407, NM(162), t12832, SITE(8214)); t12832; });
(void)({ const Value t12833 = c2_12407; invoke(t12833, NM(163), SITE(8215), nullptr, uint32_t(0)); });
return undefined;
}
// board 31152
Value f890(Value K_12805, Value B12_12806, Value look7_12807, Value P14_12808, Value r_12809) { Globals& G = *now_; 
double x_12810 = G.BOARD_1086;
for (Walk t13635(listed({Value((-0.95)), Value(0.95)})); t13635.next();) { Value q2_12811 = t13635.now();
(void)({ const Value t13636 = B12_12806; ({ const Value t13637[] = {Value((num(add(Value(x_12810), q2_12811)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t13638[] = {({ const Value t13639 = get(look7_12807, NM(618), SITE(8766)); ({ const Value t13640[] = {Value(function(w891, "", 1, {}, 2))}; invoke(t13639, NM(16), SITE(8767), t13640, uint32_t(1)); }); })}; call(P14_12808, undefined, t13638, uint32_t(1)); })}; invoke(t13636, NM(214), SITE(8768), t13637, uint32_t(5)); }); });
}
(void)({ const Value t13641 = B12_12806; ({ const Value t13642[] = {Value((x_12810 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t13643[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P14_12808, undefined, t13643, uint32_t(1)); })}; invoke(t13641, NM(214), SITE(8769), t13642, uint32_t(5)); }); });
(void)({ const Value t13644 = B12_12806; ({ const Value t13645[] = {listed({listed({Value((x_12810 - 0.8)), Value(0.85)}), listed({Value((x_12810 - 0.8)), Value(1.5)}), listed({Value((x_12810 - 0.3)), Value(1.72)}), listed({Value((x_12810 + 0.2)), Value(1.4)}), listed({Value((x_12810 + 0.8)), Value(1.6)}), listed({Value((x_12810 + 0.8)), Value(0.85)})}), ({ const Value t13646[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P14_12808, undefined, t13646, uint32_t(1)); }), Value(false)}; invoke(t13644, NM(278), SITE(8770), t13645, uint32_t(3)); }); });
(void)({ const Value t13647 = B12_12806; ({ const Value t13648[] = {listed({listed({listed({Value((x_12810 - 0.8)), Value(1.2)}), listed({Value((x_12810 - 0.2)), Value(1.05)}), listed({Value((x_12810 + 0.3)), Value(1.3)}), listed({Value((x_12810 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t13647, NM(246), SITE(8771), t13648, uint32_t(4)); }); });
(void)({ const Value t13649 = B12_12806; ({ const Value t13650[] = {add(Value((x_12810 - 0.5)), ({ const Value t13651[] = {Value(12.0)}; call(r_12809, undefined, t13651, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t13652 = K_12805; ({ const Value t13653[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t13652, NM(233), SITE(8772), t13653, uint32_t(2)); }); })}; invoke(t13649, NM(231), SITE(8773), t13650, uint32_t(4)); }); });
(void)({ const Value t13654 = B12_12806; ({ const Value t13655[] = {listed({listed({Value((x_12810 - 1.2)), Value(2.16)}), listed({Value(x_12810), Value(2.55)}), listed({Value((x_12810 + 1.2)), Value(2.16)})}), ({ const Value t13656[] = {get(look7_12807, NM(249), SITE(8774))}; call(P14_12808, undefined, t13656, uint32_t(1)); })}; invoke(t13654, NM(278), SITE(8775), t13655, uint32_t(2)); }); });
return undefined;
}
// n 31916
Value w982(const Call& c) { (void)c;     Value S37_13028 = c[0]; 
return ({ const Value t15007 = S37_13028; ({ const Value t15008[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t15007, NM(917), SITE(9553), t15008, uint32_t(3)); }); });
}
// function 32239
Value w1039(const Call& c) { (void)c;   const Value S37_13140 = c.fn->held_()[0];  Value d_13147 = c[0]; 
return ({ const Value t15692 = Value(function(w1040, "", 0, {d_13147, S37_13140}, 0)); call(t15692, undefined, nullptr, uint32_t(0)); });
}
// function 32259
static Sleeper g1042(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_13150 = c.fn->held_()[0]; const Value S37_13148 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15739 = e_13150; ({ const Value t15740[] = {add(element(get(S37_13148, NM(322), SITE(10076)), 1.0), Value(5.0)), get(e_13150, NM(108), SITE(10077)), made(SHAPE(181), {Value(0.9)})}; invoke(t15739, NM(916), SITE(10078), t15740, uint32_t(3)); }); })});
(void)({ const bool t15741 = true; set(e_13150, NM(926), Value(t15741), SITE(10079)); t15741; });
co_return undefined;
}
Value w1042(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1042(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32717
Value w1118(const Call& c) { (void)c;     Value q2_13309 = c[0]; 
return Value(({ const bool t16819 = true; set(q2_13309, NM(926), Value(t16819), SITE(10752)); t16819; }));
}
// function 33651
Value w1215(const Call& c) { (void)c;   const Value S37_13531 = c.fn->held_()[0];  Value a2_13536 = c[0]; Value i_13537 = c[1]; 
return ({ const Value t18822 = a2_13536; ({ const Value t18823[] = {add(add(get(S37_13531, NM(7), SITE(12184)), Value(2.0)), i_13537), get(S37_13531, NM(108), SITE(12185))}; invoke(t18822, NM(916), SITE(12186), t18823, uint32_t(2)); }); });
}
// function 34154
static Sleeper g1276(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13688 = c[0]; 
Value l_13689 = ({ const Value t19733 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t19734[] = {Value(function(w1277, "", 2, {S37_13688}, 2))}; invoke(t19733, NM(16), SITE(12741), t19734, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19735 = S37_13688; ({ Arr* t19736 = array(1); spread(t19736, ({ const Value t19737 = l_13689; ({ const Value t19738[] = {Value(function(w1278, "", 1, {S37_13688}, 2))}; invoke(t19737, NM(16), SITE(12742), t19738, uint32_t(1)); }); })); const Value t19736r = invoke(t19735, NM(270), SITE(12743), t19736->a, uint32_t(t19736->n)); keep(t19736); t19736r; }); })});
for (Walk t19739(listed({TX(730), TX(1040), TX(1054), ({ const Value t19740 = S37_13688; ({ const Value t19741[] = {TX(975), TX(510)}; invoke(t19740, NM(917), SITE(12744), t19741, uint32_t(2)); }); }), TX(730)})); t19739.next();) { Value p_13694 = t19739.now();
(void)(co_await Each{({ const Value t19742 = S37_13688; ({ Arr* t19743 = array(1); spread(t19743, ({ const Value t19744 = l_13689; ({ const Value t19745[] = {Value(function(w1279, "", 2, {p_13694}, 2))}; invoke(t19744, NM(16), SITE(12745), t19745, uint32_t(1)); }); })); const Value t19743r = invoke(t19742, NM(270), SITE(12746), t19743->a, uint32_t(t19743->n)); keep(t19743); t19743r; }); })});
}
(void)({ const Value t19746 = S37_13688; ({ const Value t19747[] = {TX(1034), Value((-23.0)), element(l_13689, 1.0)}; invoke(t19746, NM(900), SITE(12747), t19747, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19748 = S37_13688; ({ Arr* t19749 = array(1); spread(t19749, ({ const Value t19750 = l_13689; ({ const Value t19751[] = {Value(function(w1280, "", 1, {}, 2))}; invoke(t19750, NM(16), SITE(12748), t19751, uint32_t(1)); }); })); const Value t19749r = invoke(t19748, NM(270), SITE(12749), t19749->a, uint32_t(t19749->n)); keep(t19749); t19749r; }); })});
(void)(co_await Each{({ const Value t19752 = S37_13688; ({ Arr* t19753 = array(1); spread(t19753, ({ const Value t19754 = l_13689; ({ const Value t19755[] = {Value(function(w1281, "", 1, {}, 2))}; invoke(t19754, NM(16), SITE(12750), t19755, uint32_t(1)); }); })); const Value t19753r = invoke(t19752, NM(270), SITE(12751), t19753->a, uint32_t(t19753->n)); keep(t19753); t19753r; }); })});
co_return undefined;
}
Value w1276(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1276(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34235
static Sleeper g1288(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_13723 = c.fn->held_()[0]; const Value p_13725 = c.fn->held_()[1];  
while (!truthy(get(a2_13723, NM(926), SITE(12880)))) {
{
(void)({ const Value t19956 = ({ Value t19955 = get(a2_13723, NM(7), SITE(12881)); add(t19955, Value((num(get(a2_13723, NM(114), SITE(12882))) * 0.8))); }); set(p_13725, NM(7), t19956, SITE(12883)); t19956; });
(void)({ const Value t19957 = get(a2_13723, NM(114), SITE(12884)); set(p_13725, NM(114), t19957, SITE(12885)); t19957; });
(void)({ const Value t19958 = get(a2_13723, NM(950), SITE(12886)); set(p_13725, NM(950), t19958, SITE(12887)); t19958; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t19959 = true; set(p_13725, NM(926), Value(t19959), SITE(12888)); t19959; });
co_return undefined;
}
Value w1288(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1288(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38069
Value w1491(const Call& c) { (void)c;     Value e_14430 = c[0]; 
return ({ const Value t23563 = ({ const Value t23561 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_14430))))); ({ const Value t23562[] = {Value(16.0)}; invoke(t23561, NM(984), SITE(15298), t23562, uint32_t(1)); }); }); ({ const Value t23564[] = {Value(2.0), TX(10)}; invoke(t23563, NM(985), SITE(15299), t23564, uint32_t(2)); }); });
}
// function 44629
Value w1615(const Call& c) { (void)c;   const Value ax2_15499 = c.fn->held_()[0];  Value q2_15509 = c[0]; 
return ({ Obj* t25821 = object(2); copyInto(t25821, q2_15509); t25821->put(NM(221), f1614(get(q2_15509, NM(244), SITE(16899)), ax2_15499)); Value{t25821}; });
}
// function 44637
Value w1619(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15499 = c.fn->held_()[0];  Value q2_15515 = c[0]; 
Value P14_15516 = construct(G.Points_1223, nullptr, uint32_t(0));
(void)f1570(P14_15516, get(q2_15515, NM(244), SITE(16908)), ax2_15499, undefined);
Value n3_15517 = ({ const Value t25832 = get(P14_15516, NM(270), SITE(16909)); invoke(t25832, NM(634), SITE(16910), nullptr, uint32_t(0)); }); Value X_15518 = ({ const Value t25833 = n3_15517; ({ const Value t25834[] = {Value(function(w1620, "", 1, {}, 2))}; invoke(t25833, NM(16), SITE(16911), t25834, uint32_t(1)); }); }); Value Y_15519 = ({ const Value t25835 = n3_15517; ({ const Value t25836[] = {Value(function(w1621, "", 1, {}, 2))}; invoke(t25835, NM(16), SITE(16912), t25836, uint32_t(1)); }); }); Value b_15520 = listed({({ const Value t25837 = global(NM(14), SITE(16913)); ({ Arr* t25838 = array(1); spread(t25838, X_15518); const Value t25838r = invoke(t25837, NM(287), SITE(16914), t25838->a, uint32_t(t25838->n)); keep(t25838); t25838r; }); }), ({ const Value t25839 = global(NM(14), SITE(16915)); ({ Arr* t25840 = array(1); spread(t25840, Y_15519); const Value t25840r = invoke(t25839, NM(287), SITE(16916), t25840->a, uint32_t(t25840->n)); keep(t25840); t25840r; }); }), ({ const Value t25841 = global(NM(14), SITE(16917)); ({ Arr* t25842 = array(1); spread(t25842, X_15518); const Value t25842r = invoke(t25841, NM(288), SITE(16918), t25842->a, uint32_t(t25842->n)); keep(t25842); t25842r; }); }), ({ const Value t25843 = global(NM(14), SITE(16919)); ({ Arr* t25844 = array(1); spread(t25844, Y_15519); const Value t25844r = invoke(t25843, NM(288), SITE(16920), t25844->a, uint32_t(t25844->n)); keep(t25844); t25844r; }); })}); Value p_15521 = f1614(get(q2_15515, NM(244), SITE(16921)), ax2_15499); Value o_15522 = ({ const Value t25845[] = {p_15521}; construct(global(NM(369), SITE(16922)), t25845, uint32_t(1)); });
(void)({ const Value t25846 = o_15522; ({ const Value t25847[] = {Value((num(element(b_15520, 0.0)) - 60.0)), Value((num(element(b_15520, 1.0)) - 60.0)), Value((({ Value t25848 = element(b_15520, 2.0); (num(t25848) - num(element(b_15520, 0.0))); }) + 120.0)), Value((({ Value t25849 = element(b_15520, 3.0); (num(t25849) - num(element(b_15520, 1.0))); }) + 120.0))}; invoke(t25846, NM(214), SITE(16923), t25847, uint32_t(4)); }); });
return ({ Obj* t25850 = object(4); copyInto(t25850, q2_15515); t25850->put(NM(221), p_15521); t25850->put(NM(112), o_15522); t25850->put(NM(96), b_15520); Value{t25850}; });
}
// pane9 45029
Value f1659(Value q2_15734, Value P14_15573, Value lv_15569, double W8_15581, Value ctx_15556, Value d_15563, Value o_15561, Value tone3_15574, Value base10_15584, double fin2_15571, Value p_15564, Value a2_15562, Value rgb10_15594, double fin_15570, Value edge5_15589, Value grey_15595, Value ink_15575, double u_15582, Value i_15557) { Globals& G = *now_; 
if (!truthy(P14_15573)) {
return ({ Value t26469 = G.GLASS2_1287; double t26470 = (truthy(lv_15569) ? (W8_15581 * 0.75) : (W8_15581 * 0.8)); f1636(q2_15734, t26469, Value(t26470), Value((truthy(lv_15569) ? 0.8 : 0.75)), base10_15584, ctx_15556, P14_15573, grey_15595, edge5_15589, ink_15575, u_15582); });
}
if (!truthy(q2_15734)) {
return undefined;
}
Value g_15735 = ({ const Value t26471 = ctx_15556; ({ const Value t26472[] = {Value(0.0), get(d_15563, NM(428), SITE(17482)), Value(0.0), Value((num(get(d_15563, NM(428), SITE(17483))) * 0.5))}; invoke(t26471, NM(265), SITE(17484), t26472, uint32_t(4)); }); });
for (Walk t26473((truthy(get(o_15561, NM(1032), SITE(17485))) ? listed({listed({Value(0.0), TX(1508)}), listed({Value(0.22), TX(1509)}), listed({Value(0.42), TX(1510)}), listed({Value(0.5), TX(1511)}), listed({Value(0.62), TX(1512)}), listed({Value(1.0), TX(1513)})}) : listed({listed({Value(0.0), TX(1514)}), listed({Value(0.4), TX(1515)}), listed({Value(1.0), TX(1516)})}))); t26473.next();) { const Value t26474 = listOf(t26473.now()); Value t_15736 = element(t26474, 0.0); Value h4_15737 = element(t26474, 1.0);
(void)({ const Value t26475 = g_15735; ({ const Value t26476[] = {t_15736, ({ const Value t26477[] = {h4_15737}; call(tone3_15574, undefined, t26477, uint32_t(1)); })}; invoke(t26475, NM(43), SITE(17486), t26476, uint32_t(2)); }); });
}
(void)({ const Value t26478 = base10_15584; set(ctx_15556, NM(45), t26478, SITE(17487)); t26478; });
(void)({ const Value t26479 = g_15735; set(ctx_15556, NM(25), t26479, SITE(17488)); t26479; });
(void)({ const Value t26480 = ctx_15556; ({ const Value t26481[] = {q2_15734}; invoke(t26480, NM(161), SITE(17489), t26481, uint32_t(1)); }); });
if (equal(lv_15569, Value(2.0))) {
{
(void)({ const Value t26482 = ctx_15556; invoke(t26482, NM(31), SITE(17490), nullptr, uint32_t(0)); });
(void)({ const Value t26483 = ctx_15556; ({ const Value t26484[] = {q2_15734}; invoke(t26483, NM(290), SITE(17491), t26484, uint32_t(1)); }); });
(void)({ const Value t26485 = ctx_15556; invoke(t26485, NM(31), SITE(17492), nullptr, uint32_t(0)); });
(void)({ const Value t26486 = ctx_15556; ({ const Value t26487[] = {Value(0.0), Value((-0.8))}; invoke(t26486, NM(180), SITE(17493), t26487, uint32_t(2)); }); });
(void)({ const Value t26488 = TX(1517); set(ctx_15556, NM(158), t26488, SITE(17494)); t26488; });
(void)({ const double t26489 = (num(base10_15584) * fin2_15571); set(ctx_15556, NM(45), Value(t26489), SITE(17495)); t26489; });
(void)({ const double t26490 = 4.2; set(ctx_15556, NM(162), Value(t26490), SITE(17496)); t26490; });
(void)({ const Value t26491 = ctx_15556; ({ const Value t26492[] = {q2_15734}; invoke(t26491, NM(163), SITE(17497), t26492, uint32_t(1)); }); });
(void)({ const Value t26493 = ctx_15556; invoke(t26493, NM(38), SITE(17498), nullptr, uint32_t(0)); });
if (truthy(get(p_15564, NM(431), SITE(17499)))) {
{
(void)({ const Value t26494 = TX(1518); set(ctx_15556, NM(25), t26494, SITE(17500)); t26494; });
(void)({ const Value t26495 = ctx_15556; ({ const Value t26496[] = {get(p_15564, NM(431), SITE(17501))}; invoke(t26495, NM(161), SITE(17502), t26496, uint32_t(1)); }); });
(void)f1635(Value(0.6), Value((0.22 * fin2_15571)), u_15582, ctx_15556, base10_15584);
(void)({ const Value t26498 = ({ const Value t26497[] = {TX(1519)}; call(tone3_15574, undefined, t26497, uint32_t(1)); }); set(ctx_15556, NM(158), t26498, SITE(17503)); t26498; });
(void)({ const Value t26499 = ctx_15556; ({ const Value t26500[] = {get(p_15564, NM(431), SITE(17504))}; invoke(t26499, NM(163), SITE(17505), t26500, uint32_t(1)); }); });
}
}
(void)f1656(fin2_15571, o_15561, a2_15562, i_15557, d_15563, tone3_15574, grey_15595, base10_15584, ctx_15556, W8_15581, u_15582);
Value H6_15738 = get(d_15563, NM(428), SITE(17506)); double m3_15739 = (num(get(a2_15562, NM(1112), SITE(17507))) * 50.0);
(void)({ const Value t26501 = (truthy(P14_15573) ? glue({TX(85), rgb10_15594, TX(1), Value((truthy(get(o_15561, NM(1032), SITE(17508))) ? 0.09 : 0.035)), TX(21)}) : TX(1520)); set(ctx_15556, NM(25), t26501, SITE(17509)); t26501; });
(void)({ const double t26502 = (num(base10_15584) * fin2_15571); set(ctx_15556, NM(45), Value(t26502), SITE(17510)); t26502; });
(void)({ const Value t26503 = ctx_15556; invoke(t26503, NM(159), SITE(17511), nullptr, uint32_t(0)); });
for (Walk t26504(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t26504.next();) { const Value t26505 = listOf(t26504.now()); Value e_15740 = element(t26505, 0.0); Value w_15741 = element(t26505, 1.0);
{
(void)({ const Value t26506 = ctx_15556; ({ const Value t26507[] = {add(Value(m3_15739), e_15740), Value((num(H6_15738) * 0.4))}; invoke(t26506, NM(166), SITE(17512), t26507, uint32_t(2)); }); });
(void)({ const Value t26508 = ctx_15556; ({ const Value t26509[] = {({ Value t26510 = add(Value(m3_15739), e_15740); add(t26510, Value((num(H6_15738) * 0.42))); }), H6_15738}; invoke(t26508, NM(165), SITE(17513), t26509, uint32_t(2)); }); });
(void)({ const Value t26511 = ctx_15556; ({ const Value t26512[] = {add(({ Value t26513 = add(Value(m3_15739), e_15740); add(t26513, Value((num(H6_15738) * 0.42))); }), w_15741), H6_15738}; invoke(t26511, NM(165), SITE(17514), t26512, uint32_t(2)); }); });
(void)({ const Value t26514 = ctx_15556; ({ const Value t26515[] = {add(add(Value(m3_15739), e_15740), w_15741), Value((num(H6_15738) * 0.4))}; invoke(t26514, NM(165), SITE(17515), t26515, uint32_t(2)); }); });
(void)({ const Value t26516 = ctx_15556; invoke(t26516, NM(164), SITE(17516), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26517 = ctx_15556; invoke(t26517, NM(161), SITE(17517), nullptr, uint32_t(0)); });
(void)({ const Value t26518 = ctx_15556; invoke(t26518, NM(38), SITE(17518), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t26519 = lv_15569; !truthy(t26519) ? t26519 : get(o_15561, NM(1100), SITE(17519)); }))) {
{
(void)({ const Value t26520 = ctx_15556; invoke(t26520, NM(31), SITE(17520), nullptr, uint32_t(0)); });
(void)({ const Value t26521 = ctx_15556; ({ const Value t26522[] = {q2_15734}; invoke(t26521, NM(290), SITE(17521), t26522, uint32_t(1)); }); });
(void)f1656(fin_15570, o_15561, a2_15562, i_15557, d_15563, tone3_15574, grey_15595, base10_15584, ctx_15556, W8_15581, u_15582);
(void)({ const Value t26523 = ctx_15556; invoke(t26523, NM(38), SITE(17522), nullptr, uint32_t(0)); });
}
}
}
(void)({ double t26524 = (truthy(lv_15569) ? (W8_15581 * 0.75) : (W8_15581 * 0.8)); f1635(Value(t26524), Value((truthy(lv_15569) ? 0.8 : 0.75)), u_15582, ctx_15556, base10_15584); });
(void)({ const Value t26525 = (truthy(get(o_15561, NM(1032), SITE(17523))) ? TX(1521) : edge5_15589); set(ctx_15556, NM(158), t26525, SITE(17524)); t26525; });
(void)({ const Value t26526 = ctx_15556; ({ const Value t26527[] = {q2_15734}; invoke(t26526, NM(163), SITE(17525), t26527, uint32_t(1)); }); });
return undefined;
}
// rag 45668
double f1686(double m3_15904) { 
double z_15905 = (std::sin(((m3_15904 * 127.1) + 3.7)) * 43758.5);
return (z_15905 - std::floor(z_15905));
}
// function 52956
Value w1848(const Call& c) { (void)c;   const Value q2_17562 = c.fn->held_()[0];  Value v_17565 = c[0]; Value i_17566 = c[1]; 
return Value((num(v_17565) * num(element(get(q2_17562, NM(181), SITE(19808)), i_17566))));
}
// h4 53124
Value f1869(double e_17711, Value hash3_17662, Value sd_17667, Box* i_17705) { 
return ({ const Value t30613[] = {sd_17667, Value((1762.0 + e_17711)), i_17705->v}; call(hash3_17662, undefined, t30613, uint32_t(3)); });
}
// dazzle 54320
Value f1968(Value K_18531, double d_18532) { 
if ((std::fabs(d_18532) < 0.012)) {
return undefined;
}
const Value t32034 = K_18531; needObject(t32034); Value c2_18533 = get(t32034, NM(128), SITE(20583)); Value css12_18534 = get(t32034, NM(233), SITE(20584)); Value box10_18535 = get(t32034, NM(82), SITE(20585)); Value L3_18536 = get(t32034, NM(171), SITE(20586)); Value mixc16_18537 = get(t32034, NM(234), SITE(20587)); Value WHITE32_18538 = get(t32034, NM(1021), SITE(20588));
(void)({ const Value t32038 = ((d_18532 > 0.0) ? ({ const Value t32035[] = {({ const Value t32036[] = {get(L3_18536, NM(274), SITE(20589)), WHITE32_18538, Value(0.55)}; call(mixc16_18537, undefined, t32036, uint32_t(3)); }), Value(Jmin(0.42, (d_18532 * 0.55)))}; call(css12_18534, undefined, t32035, uint32_t(2)); }) : ({ const Value t32037[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_18532) * 0.62)))}; call(css12_18534, undefined, t32037, uint32_t(2)); })); set(c2_18533, NM(25), t32038, SITE(20590)); t32038; });
(void)({ const Value t32039 = c2_18533; ({ const Value t32040[] = {get(box10_18535, NM(7), SITE(20591)), get(box10_18535, NM(8), SITE(20592)), get(box10_18535, NM(4), SITE(20593)), get(box10_18535, NM(182), SITE(20594))}; invoke(t32039, NM(44), SITE(20595), t32040, uint32_t(4)); }); });
return undefined;
}
// clouds2 55262
Value f1975(Value world_18568, Box* view10_18604, Box* c2_18566, Box* L3_18623, Value box10_18567, Box* right_18601, Box* w_18571, Box* yh_18599, Box* f3_18587, Box* dz_18579, Box* s2_18589, Value st4_18569, Box* time_18581, Box* here__18621, Box* sky2_18605, Box* sunX_18608, Box* sunEl_18606, Box* carX_18597, Box* here3_18594, Box* k_18586, Box* PX_18602, Box* PY_18603, Box* H0_18596) { Globals& G = *now_; 
if (!truthy(get(get(world_18568, NM(78), SITE(21641)), NM(846), SITE(21642)))) {
{
(void)f1725(made(SHAPE(379), {view10_18604->v, c2_18566->v, G.css2_1625, G.mixc2_1626, L3_18623->v, box10_18567, right_18601->v, w_18571->v, yh_18599->v, f3_18587->v, dz_18579->v, s2_18589->v, st4_18569, time_18581->v, here__18621->v, world_18568, sky2_18605->v, sunX_18608->v, sunEl_18606->v, carX_18597->v}));
return undefined;
}
}
Value deg_18832 = Value(function(w1976, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0)}, 2)); Value tan_18833 = Value(function(w1977, "tan", 1, {box10_18567, Value(reinterpret_cast<uint64_t>(w_18571), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0)}, 2));
if (less(get(L3_18623->v, NM(428), SITE(21643)), Value(0.02), 1)) {
(void)f1981(deg_18832, tan_18833, time_18581, st4_18569, k_18586, dz_18579, f3_18587, s2_18589, carX_18597, box10_18567, right_18601, world_18568, L3_18623, PX_18602, yh_18599, c2_18566, here3_18594);
}
if (less(get(here3_18594->v, NM(186), SITE(21644)), Value(0.004), 0)) {
return undefined;
}
double below2_18834 = (1.0 - num(({ const Value t33429[] = {sunEl_18606->v, Value(1.0), Value(7.0)}; call(G.ease_223, undefined, t33429, uint32_t(3)); })));
for (Walk t33430(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t33430.next();) { const Value t33431 = listOf(t33430.now()); Value z_18837 = element(t33431, 0.0); Value alt_18838 = element(t33431, 1.0); Value lay4_18839 = element(t33431, 2.0);
{
double gap3_18840 = (truthy(lay4_18839) ? 5200.0 : 3100.0); double drift_18841 = ({ double t33432 = (num(time_18581->v) * 6.0); (t33432 + (num(get(st4_18569, NM(122), SITE(21645))) * 9000.0)); }); double more7_18842 = (2.0 + std::ceil(((({ double t33433 = (((truthy(lay4_18839) ? 105.0 : 180.0) * num(k_18586->v)) / 6.0); (t33433 * num(add(z_18837, dz_18579->v))); }) / num(f3_18587->v)) / gap3_18840))); double a2_18843 = (std::floor((({ Value t33435 = add(s2_18589->v, Value(drift_18841)); (num(t33435) - (({ double t33434 = (num(carX_18597->v) - num(get(box10_18567, NM(7), SITE(21646)))); (t33434 * num(add(z_18837, dz_18579->v))); }) / num(f3_18587->v))); }) / gap3_18840)) - more7_18842); double b_18844 = (std::ceil((num(({ Value t33437 = add(s2_18589->v, Value(drift_18841)); add(t33437, Value((({ double t33436 = (num(right_18601->v) - num(carX_18597->v)); (t33436 * num(add(z_18837, dz_18579->v))); }) / num(f3_18587->v)))); })) / gap3_18840)) + more7_18842);
{ Box* i_18845 = box(Value(a2_18843));
for (bool t33438 = false;; t33438 = true) { if (t33438) { i_18845 = box(i_18845->v); (i_18845->v = Value((num(i_18845->v) + 1.0)));
 } if (!less(i_18845->v, Value(b_18844), 2)) break;
{
Value r_18846 = ({ const Value t33439[] = {get(world_18568, NM(106), SITE(21647)), add(Value(900.0), lay4_18839), i_18845->v}; call(G.hash_224, undefined, t33439, uint32_t(3)); }); Value come_18847 = ({ const Value t33440[] = {Value(((((num(get(here3_18594->v, NM(186), SITE(21648))) * 1.05) + 0.045) - num(r_18846)) / 0.09))}; call(G.clamp4_220, undefined, t33440, uint32_t(1)); });
if (less(come_18847, Value(0.0), 2)) {
continue;
}
Value X_18848 = f2216(Value((({ double t33442 = (num(i_18845->v) * gap3_18840); (t33442 + ((num(({ const Value t33441[] = {get(world_18568, NM(106), SITE(21649)), add(Value(902.0), lay4_18839), i_18845->v}; call(G.hash_224, undefined, t33441, uint32_t(3)); })) * gap3_18840) * 0.8)); }) - drift_18841)), z_18837, carX_18597, s2_18589, f3_18587, dz_18579); double Y2_18849 = f2217(add(H0_18596->v, Value((num(alt_18838) * (0.75 + (0.8 * num(({ const Value t33443[] = {get(world_18568, NM(106), SITE(21650)), add(Value(904.0), lay4_18839), i_18845->v}; call(G.hash_224, undefined, t33443, uint32_t(3)); }))))))), z_18837, yh_18599, H0_18596, f3_18587, dz_18579); double W8_18850 = ((({ double t33445 = (truthy(lay4_18839) ? 70.0 : 120.0); (t33445 * num(add(Value(0.5), ({ const Value t33444[] = {get(world_18568, NM(106), SITE(21651)), Value(906.0), i_18845->v}; call(G.hash_224, undefined, t33444, uint32_t(3)); })))); }) * num(k_18586->v)) / 6.0); double q2_18851 = ({ double t33448 = ((({ double t33447 = (truthy(lay4_18839) ? 2.2 : 6.0); (t33447 * num(add(Value(0.5), ({ const Value t33446[] = {get(world_18568, NM(106), SITE(21652)), Value(908.0), i_18845->v}; call(G.hash_224, undefined, t33446, uint32_t(3)); })))); }) * num(k_18586->v)) / 6.0); Jmax(t33448, (truthy(lay4_18839) ? (0.036 * W8_18850) : 0.0)); });
if ((({ Value t33449 = add(X_18848, Value(W8_18850)); less(t33449, Value((num(get(box10_18567, NM(7), SITE(21653))) - 5.0)), 0); }) || ({ double t33450 = (num(X_18848) - W8_18850); less(Value(t33450), add(right_18601->v, Value(5.0)), 1); }))) {
continue;
}
double nn_18853 = ({ double t33453 = (truthy(lay4_18839) ? 4.0 : (6.0 + double(i32((num(f1978(1.0, world_18568, i_18845)) * 4.0)) | i32(0.0)))); (t33453 + Jround(({ double t33452 = (truthy(lay4_18839) ? 6.0 : 4.0); (t33452 * num(({ const Value t33451[] = {Value(((2.0 * W8_18850) / num(w_18571->v))), Value(0.5), Value(2.0)}; call(G.ease_223, undefined, t33451, uint32_t(3)); }))); }))); }); Value P15_18854 = Value(array()); Value edge__18855 = listed({Value(0.0)});
Value sum5_18856 = Value(0.0);
{ double j_18868 = 0.0;
for (; (j_18868 < nn_18853); (j_18868 = (j_18868 + 1.0))) {
{
(void)(sum5_18856 = ({ Value t33455 = sum5_18856; add(t33455, add(Value(0.35), f1978((10.0 + j_18868), world_18568, i_18845))); }));
(void)({ const Value t33456 = edge__18855; ({ const Value t33457[] = {sum5_18856}; invoke(t33456, NM(2), SITE(21654), t33457, uint32_t(1)); }); });
}
} }
{ double j_18869 = 0.0;
for (; (j_18869 <= nn_18853); (j_18869 = (j_18869 + 1.0))) {
(void)({ const Value t33459 = P15_18854; ({ const Value t33460[] = {Value(({ double t33462 = (num(X_18848) - W8_18850); (t33462 + ({ double t33461 = ((2.0 * W8_18850) * num(element(edge__18855, j_18869))); (t33461 / num(sum5_18856)); })); }))}; invoke(t33459, NM(2), SITE(21655), t33460, uint32_t(1)); }); });
} }

const Value t33466 = listOf(({ const Value t33463 = L3_18623->v; ({ const Value t33464[] = {Value(f1977(({ const Value t33465[] = {X_18848, get(box10_18567, NM(7), SITE(21656)), right_18601->v}; call(G.clamp4_220, undefined, t33465, uint32_t(3)); }), box10_18567, w_18571, f3_18587)), Value(f1976(Value(Y2_18849), yh_18599, f3_18587)), lay4_18839}; invoke(t33463, NM(186), SITE(21657), t33464, uint32_t(3)); }); })); Value body3_18858 = element(t33466, 0.0); Value rim4_18859 = element(t33466, 1.0); Value sky3_18860 = ({ const Value t33467 = L3_18623->v; ({ const Value t33468[] = {Value(f1977(({ const Value t33469[] = {X_18848, get(box10_18567, NM(7), SITE(21658)), right_18601->v}; call(G.clamp4_220, undefined, t33469, uint32_t(3)); }), box10_18567, w_18571, f3_18587)), Value(f1976(Value(Y2_18849), yh_18599, f3_18587))}; invoke(t33467, NM(321), SITE(21659), t33468, uint32_t(2)); }); }); double full_18861 = ({ double t33476 = ({ double t33474 = ({ double t33471 = (({ double t33470 = (truthy(lay4_18839) ? 0.34 : 0.62); (t33470 * (0.5 + (0.5 * num(get(here3_18594->v, NM(186), SITE(21660)))))); }) * num(come_18847)); (t33471 * (1.0 - num(get(L3_18623->v, NM(1145), SITE(21661))))); }); (t33474 * (1.0 - num(({ const Value t33472[] = {({ const Value t33473 = get(here3_18594->v, NM(189), SITE(21662)); truthy(t33473) ? t33473 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t33472, uint32_t(3)); })))); }); (t33476 * num(({ const Value t33475[] = {get(here3_18594->v, NM(186), SITE(21663)), Value(0.0), Value(0.04)}; call(G.ease_223, undefined, t33475, uint32_t(3)); }))); });
(void)({ const Value t33477 = c2_18566->v; invoke(t33477, NM(159), SITE(21664), nullptr, uint32_t(0)); });
(void)f1979(1.0, 0.0, c2_18566, P15_18854, Y2_18849, nn_18853, q2_18851, world_18568, i_18845);
(void)({ const Value t33478 = c2_18566->v; ({ const Value t33479[] = {add(X_18848, Value((W8_18850 * 0.72))), Value((Y2_18849 + ((q2_18851 * 0.42) * num(f1978(5.0, world_18568, i_18845))))), add(X_18848, Value((W8_18850 * 0.3))), Value((Y2_18849 + (q2_18851 * ((0.62 * num(f1978(6.0, world_18568, i_18845))) - 0.12)))), add(X_18848, Value((W8_18850 * ((0.2 * num(f1978(7.0, world_18568, i_18845))) - 0.1)))), Value((Y2_18849 + ({ double t33480 = (q2_18851 * (truthy(lay4_18839) ? 0.9 : 0.34)); (t33480 * num(f1978(8.0, world_18568, i_18845))); })))}; invoke(t33478, NM(213), SITE(21665), t33479, uint32_t(6)); }); });
(void)({ const Value t33481 = c2_18566->v; ({ const Value t33482[] = {Value((num(X_18848) - (W8_18850 * 0.3))), Value((Y2_18849 + (q2_18851 * ((0.5 * num(f1978(9.0, world_18568, i_18845))) - 0.14)))), Value((num(X_18848) - (W8_18850 * 0.68))), Value((Y2_18849 + ((q2_18851 * 0.44) * num(f1978(70.0, world_18568, i_18845))))), element(P15_18854, 0.0), Value(Y2_18849)}; invoke(t33481, NM(213), SITE(21666), t33482, uint32_t(6)); }); });
double melt_18862 = ({ Value t33485 = ({ const Value t33483[] = {get(here3_18594->v, NM(186), SITE(21667)), Value(0.5), Value(0.85)}; call(G.ease_223, undefined, t33483, uint32_t(3)); }); Jmax(num(t33485), num(({ const Value t33484[] = {Value(((2.0 * W8_18850) / num(w_18571->v))), Value(0.22), Value(0.5)}; call(G.ease_223, undefined, t33484, uint32_t(3)); }))); });
if (truthy(lay4_18839)) {
{
Value col_18881 = ({ const Value t33486[] = {body3_18858, rim4_18859, ({ const Value t33487[] = {Value(0.5), Value(0.85), Value(below2_18834)}; call(G.mix3_221, undefined, t33487, uint32_t(3)); })}; call(G.mixc2_1626, undefined, t33486, uint32_t(3)); }); double A4_18882 = Jmin(0.9, (full_18861 * num(({ const Value t33488[] = {Value(1.0), Value(1.5), get(L3_18623->v, NM(616), SITE(21668))}; call(G.mix3_221, undefined, t33488, uint32_t(3)); }))));
if ((melt_18862 > 0.02)) {
{
Value g2_18883 = ({ const Value t33489 = c2_18566->v; ({ const Value t33490[] = {Value(0.0), Value((Y2_18849 - (q2_18851 * 1.1))), Value(0.0), Value((Y2_18849 + (q2_18851 * 0.1)))}; invoke(t33489, NM(265), SITE(21669), t33490, uint32_t(4)); }); });
(void)({ const Value t33491 = g2_18883; ({ const Value t33492[] = {Value(0.0), ({ const Value t33493[] = {col_18881, Value(A4_18882)}; call(G.css2_1625, undefined, t33493, uint32_t(2)); })}; invoke(t33491, NM(43), SITE(21670), t33492, uint32_t(2)); }); });
(void)({ const Value t33494 = g2_18883; ({ const Value t33495[] = {Value(0.35), ({ const Value t33496[] = {col_18881, Value(A4_18882)}; call(G.css2_1625, undefined, t33496, uint32_t(2)); })}; invoke(t33494, NM(43), SITE(21671), t33495, uint32_t(2)); }); });
(void)({ const Value t33497 = g2_18883; ({ const Value t33498[] = {Value(1.0), ({ const Value t33499[] = {col_18881, Value((A4_18882 * (1.0 - melt_18862)))}; call(G.css2_1625, undefined, t33499, uint32_t(2)); })}; invoke(t33497, NM(43), SITE(21672), t33498, uint32_t(2)); }); });
(void)({ const Value t33500 = g2_18883; set(c2_18566->v, NM(25), t33500, SITE(21673)); t33500; });
}
} else {
(void)({ Value t33503 = c2_18566->v; ({ const Value t33502 = ({ const Value t33501[] = {col_18881, Value(A4_18882)}; call(G.css2_1625, undefined, t33501, uint32_t(2)); }); set(t33503, NM(25), t33502, SITE(21674)); t33502; }); });
}
(void)({ const Value t33504 = c2_18566->v; invoke(t33504, NM(161), SITE(21675), nullptr, uint32_t(0)); });
continue;
}
}
double hide_18863 = (num(come_18847) * num(({ const Value t33505[] = {get(here3_18594->v, NM(186), SITE(21676)), Value(0.0), Value(0.04)}; call(G.ease_223, undefined, t33505, uint32_t(3)); }))); Value g_18864 = ({ const Value t33506 = c2_18566->v; ({ const Value t33507[] = {Value(0.0), Value((Y2_18849 - (q2_18851 * 1.25))), Value(0.0), Value((Y2_18849 + (q2_18851 * 0.3)))}; invoke(t33506, NM(265), SITE(21677), t33507, uint32_t(4)); }); });
Value w1_18866 = ({ const Value t33508[] = {Value(1.0), Value(1.35), get(L3_18623->v, NM(616), SITE(21678))}; call(G.mix3_221, undefined, t33508, uint32_t(3)); });
(void)f1980(0.0, ({ const Value t33509[] = {Value(0.9), Value(0.22), Value(below2_18834)}; call(G.mix3_221, undefined, t33509, uint32_t(3)); }), w1_18866, 0.96, g_18864, sky3_18860, body3_18858, rim4_18859, full_18861, hide_18863);
(void)({ Value t33511 = ({ const Value t33510[] = {Value(0.5), Value(0.08), Value(below2_18834)}; call(G.mix3_221, undefined, t33510, uint32_t(3)); }); f1980(0.5, t33511, Value((0.9 * num(w1_18866))), 0.95, g_18864, sky3_18860, body3_18858, rim4_18859, full_18861, hide_18863); });
(void)({ Value t33516 = ({ const Value t33512[] = {Value(0.3), Value(0.8), Value(below2_18834)}; call(G.mix3_221, undefined, t33512, uint32_t(3)); }); double t33517 = (0.8 * num(w1_18866)); f1980(0.82, t33516, Value(t33517), ({ Value t33515 = ({ const Value t33513[] = {Value(0.8), Value(0.95), Value(below2_18834)}; call(G.mix3_221, undefined, t33513, uint32_t(3)); }); (num(t33515) * num(({ const Value t33514[] = {Value(1.0), Value(0.45), Value(melt_18862)}; call(G.mix3_221, undefined, t33514, uint32_t(3)); }))); }), g_18864, sky3_18860, body3_18858, rim4_18859, full_18861, hide_18863); });
(void)({ Value t33520 = ({ const Value t33518[] = {Value(0.05), Value(1.0), Value(below2_18834)}; call(G.mix3_221, undefined, t33518, uint32_t(3)); }); double t33521 = (0.62 * num(w1_18866)); f1980(1.0, t33520, Value(t33521), (num(({ const Value t33519[] = {Value(0.6), Value(0.12), Value(below2_18834)}; call(G.mix3_221, undefined, t33519, uint32_t(3)); })) * (1.0 - melt_18862)), g_18864, sky3_18860, body3_18858, rim4_18859, full_18861, hide_18863); });
(void)({ const Value t33522 = g_18864; set(c2_18566->v, NM(25), t33522, SITE(21679)); t33522; });
(void)({ const Value t33523 = c2_18566->v; invoke(t33523, NM(161), SITE(21680), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// self2 58555
Value f2193(Box* lamps3_18636, Box* highK_18634, Box* here3_18594, Box* own8_18574, Box* len2_18585, Box* PX_18602, Box* zMe_18809, Value world_18568, Box* PY_18603, Box* lampK_18633, Box* thick_18642, Box* glare_18640, Box* L3_18623, Box* me_18810, Box* c2_18566, Box* myX_18822, Box* carY_18821, Box* vel_18575, Box* stopK_18635, Box* WX_18624, Box* bored_18591, Value st4_18569, Box* T4_18807, Box* v_18576, Box* pitch_18823, Box* mine5_18826, Box* out10_18808, Box* time_18581, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596, Box* bore2_18630, Box* SOFT8_18626, Box* onGround_18629, Box* keep4_18676, Box* big3_18669, Box* turn5_18583, Box* sunX_18608, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Value box10_18567, Box* right_18601, Box* land_18584, Box* k_18586, Box* bot_18600, Box* X02_18700, Box* X12_18701, Box* line8_18661, Box* pale2_18660, Box* white2_18617, Box* here__18621, Box* sky2_18605, Box* win3_18645, Box* hour_18641, Box* dew_18668, Box* doy_18612, Box* sunEl_18606, Box* bare6_18614, Box* autumn2_18613, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* RG_18580, Box* now4_18647, Box* water5_18681, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* tone3_18665, Box* across2_18736, Box* airy2_18663, Box* frost_18655, Box* dry6_18656, Box* ground5_18658, Box* rock3_18659, Box* smear_18666, Box* ride5_18814, Box* veh_18816, Box* folk3_18770, Box* lives_18766, Box* herd_18774, Box* animal_18772, Box* stroll2_18771, Box* looks_18769, Box* dust2_18775, Box* blinkOn_18776, Box* headlamp_18818, Box* near13_18708, Box* clearOf_18715, Box* kit__18672, Box* eye4_18595) { Globals& G = *now_; 
if (truthy(lamps3_18636->v)) {
{
double reach7_20467 = ({ Value t37916 = ({ const Value t37915[] = {Value(75.0), Value(120.0), highK_18634->v}; call(G.mix3_221, undefined, t37915, uint32_t(3)); }); Jmin(num(t37916), (14.0 + (0.9 * num(get(here3_18594->v, NM(184), SITE(24258)))))); }); Value X_20468 = add(own8_18574->v, Value((num(len2_18585->v) * 0.46))); Value fx2_20469 = f2216(X_20468, zMe_18809->v, carX_18597, s2_18589, f3_18587, dz_18579); Value X3_20470 = add(X_20468, Value(20.0)); Value H02_20471 = ({ const Value t37917 = world_18568; ({ const Value t37918[] = {X_20468}; invoke(t37917, NM(40), SITE(24259), t37918, uint32_t(1)); }); });
double air__20473 = ({ double t37928 = ({ double t37921 = ({ double t37919 = (Jmax(num(lampK_18633->v), num(highK_18634->v)) * (1.0 + (0.6 * num(highK_18634->v)))); (t37919 * (0.03 + (0.42 * num(thick_18642->v)))); }); (t37921 * num(({ const Value t37920[] = {Value(0.3), Value(1.0), glare_18640->v}; call(G.mix3_221, undefined, t37920, uint32_t(3)); }))); }); (t37928 * (truthy(({ const Value t37927 = get(L3_18623->v, NM(1347), SITE(24260)); !truthy(t37927) ? t37927 : Value(!truthy(({ Value t37923; t37923 = ({ const Value t37924 = get(world_18568, NM(78), SITE(24261)); const Value t37925 = get(t37924, NM(884), SITE(24262)); if (t37925.none()) goto L37922; ({ const Value t37926[] = {world_18568, X_20468}; call(t37925, t37924, t37926, uint32_t(2)); }); }); L37922: t37923; }))); })) ? 0.0 : 1.0)); }); double hi_20474 = ((num(({ const Value t37929[] = {Value(1.7), Value(3.6), highK_18634->v}; call(G.mix3_221, undefined, t37929, uint32_t(3)); })) * reach7_20467) / 75.0); double y02_20475 = f2217(add(H02_20471, Value(0.66)), zMe_18809->v, yh_18599, H0_18596, f3_18587, dz_18579);
(void)({ double t37930 = (reach7_20467 * num(me_18810->v)); double t37931 = (hi_20474 * num(me_18810->v)); f2192(fx2_20469, y02_20475, Value(1.0), t37930, t37931, (f2194(num(zMe_18809->v), PY_18603, world_18568, X3_20470, H02_20471, PX_18602, X_20468, yh_18599, H0_18596, f3_18587, dz_18579, carX_18597, s2_18589) - std::atan(((hi_20474 - 0.9) / (reach7_20467 / 2.0)))), (air__20473 * 1.5), undefined, c2_18566); });
}
}

(void)f2171(myX_18822->v, num(carY_18821->v), (num(len2_18585->v) * num(me_18810->v)), zMe_18809->v, undefined, f3_18587, dz_18579, world_18568, L3_18623, bore2_18630, SOFT8_18626, onGround_18629, s2_18589, carX_18597, PX_18602, PY_18603, c2_18566, yh_18599, H0_18596);
(void)({ Value t37933; t37933 = ({ const Value t37934 = get(world_18568, NM(78), SITE(24263)); const Value t37935 = get(t37934, NM(1455), SITE(24264)); if (t37935.none()) goto L37932; ({ const Value t37936[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), made(SHAPE(406), {own8_18574->v, vel_18575->v, Value(1.0), len2_18585->v, Value(true)}), myX_18822->v, carY_18821->v, me_18810->v, zMe_18809->v}; call(t37935, t37934, t37936, uint32_t(6)); }); }); L37932: t37933; });
if (truthy(lamps3_18636->v)) {
(void)({ Value t37937 = f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); Value t37938 = add(myX_18822->v, Value(((num(len2_18585->v) * 0.47) * num(me_18810->v)))); double t37939 = (num(carY_18821->v) - (0.66 * num(me_18810->v))); double t37940 = (4.0 * num(me_18810->v)); Value t37941 = G.LAMP2_1701; f1964(t37937, t37938, t37939, t37940, t37941, ((0.7 * Jmax(num(lampK_18633->v), num(highK_18634->v))) * (0.2 + (0.8 * num(glare_18640->v))))); });
}
if (less(stopK_18635->v, Value(0.01), 1)) {
(void)({ Value t37942 = f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); double t37943 = (num(myX_18822->v) - ((num(len2_18585->v) * 0.485) * num(me_18810->v))); f1967(t37942, t37943, num(carY_18821->v), num(me_18810->v), stopK_18635->v, get(here3_18594->v, NM(488), SITE(24265))); });
}
if (truthy(({ const Value t37944 = WX_18624->v; !truthy(t37944) ? t37944 : Value(((truthy(bored_18591->v) ? f25(world_18568, own8_18574->v) : 0.0) < 0.4)); }))) {
(void)({ const Value t37945 = WX_18624->v; ({ const Value t37946[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), myX_18822->v, carY_18821->v, me_18810->v, len2_18585->v}; invoke(t37945, NM(1458), SITE(24266), t37946, uint32_t(5)); }); });
}
if (truthy(get(st4_18569, NM(928), SITE(24267)))) {
{
(void)({ const Value t37947 = c2_18566->v; invoke(t37947, NM(31), SITE(24268), nullptr, uint32_t(0)); });
(void)f2175(Value(1.0), Value((num(get(T4_18807->v, NM(1459), SITE(24269))) * 3.7)), v_18576->v, myX_18822->v, num(carY_18821->v), undefined, c2_18566, eye4_18595);
(void)({ const Value t37948[] = {Value(function(w2196, "", 0, {st4_18569, Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(reinterpret_cast<uint64_t>(myX_18822), 0), Value(reinterpret_cast<uint64_t>(carY_18821), 0), Value(reinterpret_cast<uint64_t>(me_18810), 0), Value(reinterpret_cast<uint64_t>(pitch_18823), 0), Value(reinterpret_cast<uint64_t>(mine5_18826), 0)}, 2))}; call(G.plain_438, undefined, t37948, uint32_t(1)); });
(void)({ const Value t37949 = c2_18566->v; invoke(t37949, NM(38), SITE(24270), nullptr, uint32_t(0)); });
}
}
if (less(highK_18634->v, Value(0.01), 1)) {
(void)({ Value t37950 = f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); Value t37951 = add(myX_18822->v, Value(((num(len2_18585->v) * 0.475) * num(me_18810->v)))); f1966(t37950, t37951, (num(carY_18821->v) - (0.66 * num(me_18810->v))), num(me_18810->v), highK_18634->v); });
}
if (truthy(({ const Value t37955 = ({ const bool t37954 = !equal(get(st4_18569, NM(1392), SITE(24271)), Value(false)); !t37954 ? Value(t37954) : ({ const Value t37953 = ({ const Value t37952 = get(st4_18569, NM(833), SITE(24272)); truthy(t37952) ? t37952 : Value(((!truthy(get(st4_18569, NM(852), SITE(24273))) && less(out10_18808->v, Value((-0.6)), 0)) && less(v_18576->v, Value(8.0), 0))); }); truthy(t37953) ? t37953 : Value(((std::fabs((num(get(T4_18807->v, NM(1460), SITE(24274))) - num(out10_18808->v))) > 0.12) && less(v_18576->v, Value(1.0), 1))); }); }); !truthy(t37955) ? t37955 : Value((Jmod(num(time_18581->v), 0.76) < 0.38)); }))) {
{
(void)({ const Value t37956 = c2_18566->v; invoke(t37956, NM(31), SITE(24275), nullptr, uint32_t(0)); });
(void)({ const Value t37957 = c2_18566->v; ({ const Value t37958[] = {myX_18822->v, carY_18821->v}; invoke(t37957, NM(180), SITE(24276), t37958, uint32_t(2)); }); });
(void)({ const Value t37959 = c2_18566->v; ({ const Value t37960[] = {Value((-num(pitch_18823->v)))}; invoke(t37959, NM(553), SITE(24277), t37960, uint32_t(1)); }); });
(void)({ Value t37963 = c2_18566->v; ({ const Value t37962 = ({ const Value t37961[] = {listed({Value(255.0), Value(170.0), Value(60.0)})}; call(G.css2_1625, undefined, t37961, uint32_t(1)); }); set(t37963, NM(25), t37962, SITE(24278)); t37962; }); });
(void)({ const Value t37964 = c2_18566->v; ({ const Value t37965[] = {Value((((-num(len2_18585->v)) * 0.485) * num(me_18810->v))), Value(((-0.72) * num(me_18810->v))), Value(2.2), Value(2.0)}; invoke(t37964, NM(44), SITE(24279), t37965, uint32_t(4)); }); });
(void)({ const Value t37966 = c2_18566->v; ({ const Value t37967[] = {Value(((num(len2_18585->v) * 0.47) * num(me_18810->v))), Value(((-0.66) * num(me_18810->v))), Value(2.2), Value(2.0)}; invoke(t37966, NM(44), SITE(24280), t37967, uint32_t(4)); }); });
(void)({ const Value t37968 = c2_18566->v; invoke(t37968, NM(38), SITE(24281), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2193(const Call& c) { (void)c; Box* lamps3_18636 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* highK_18634 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_18574 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* len2_18585 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* zMe_18809 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_18568 = c.fn->held_()[7]; Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_18633 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_18642 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare_18640 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* me_18810 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* myX_18822 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carY_18821 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_18575 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stopK_18635 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* WX_18624 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* bored_18591 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_18569 = c.fn->held_()[21]; Box* T4_18807 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* v_18576 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* pitch_18823 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* mine5_18826 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* out10_18808 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* bore2_18630 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* SOFT8_18626 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* onGround_18629 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* keep4_18676 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* big3_18669 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* turn5_18583 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* view10_18604 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* along3_18777 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* inTunnel_18682 = reinterpret_cast<Box*>(c.fn->held_()[43].b); const Value box10_18567 = c.fn->held_()[44]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* k_18586 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* pale2_18660 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* here__18621 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sky2_18605 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* win3_18645 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* hour_18641 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* dew_18668 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* doy_18612 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* sunEl_18606 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* snow2_18615 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ra_18618 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rb_18619 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rt_18620 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* now4_18647 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_18681 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* FARS2_18695 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* motor_18696 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* across2_18736 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* dry6_18656 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* rock3_18659 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* ride5_18814 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* veh_18816 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* folk3_18770 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* lives_18766 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* herd_18774 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* animal_18772 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* stroll2_18771 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* looks_18769 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* dust2_18775 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* blinkOn_18776 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* headlamp_18818 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* near13_18708 = reinterpret_cast<Box*>(c.fn->held_()[92].b); Box* clearOf_18715 = reinterpret_cast<Box*>(c.fn->held_()[93].b); Box* kit__18672 = reinterpret_cast<Box*>(c.fn->held_()[94].b); Box* eye4_18595 = reinterpret_cast<Box*>(c.fn->held_()[95].b); return Value(f2193(lamps3_18636, highK_18634, here3_18594, own8_18574, len2_18585, PX_18602, zMe_18809, world_18568, PY_18603, lampK_18633, thick_18642, glare_18640, L3_18623, me_18810, c2_18566, myX_18822, carY_18821, vel_18575, stopK_18635, WX_18624, bored_18591, st4_18569, T4_18807, v_18576, pitch_18823, mine5_18826, out10_18808, time_18581, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596, bore2_18630, SOFT8_18626, onGround_18629, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, box10_18567, right_18601, land_18584, k_18586, bot_18600, X02_18700, X12_18701, line8_18661, pale2_18660, white2_18617, here__18621, sky2_18605, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672, eye4_18595)); }
// puff3 58561
Value f2195(Value x_20477, Value y_20478, Value r_20479, Value col_20480, Value a2_20481, Box* c2_18566) { Globals& G = *now_; 
Value g_20482 = ({ const Value t37974 = c2_18566->v; ({ const Value t37975[] = {x_20477, y_20478, Value(0.0), x_20477, y_20478, r_20479}; invoke(t37974, NM(42), SITE(24283), t37975, uint32_t(6)); }); });
(void)({ const Value t37976 = g_20482; ({ const Value t37977[] = {Value(0.0), ({ const Value t37978[] = {col_20480, a2_20481}; call(G.css2_1625, undefined, t37978, uint32_t(2)); })}; invoke(t37976, NM(43), SITE(24284), t37977, uint32_t(2)); }); });
(void)({ const Value t37979 = g_20482; ({ const Value t37980[] = {Value(0.5), ({ const Value t37981[] = {col_20480, Value((num(a2_20481) * 0.55))}; call(G.css2_1625, undefined, t37981, uint32_t(2)); })}; invoke(t37979, NM(43), SITE(24285), t37980, uint32_t(2)); }); });
(void)({ const Value t37982 = g_20482; ({ const Value t37983[] = {Value(1.0), ({ const Value t37984[] = {col_20480, Value(0.0)}; call(G.css2_1625, undefined, t37984, uint32_t(2)); })}; invoke(t37982, NM(43), SITE(24286), t37983, uint32_t(2)); }); });
(void)({ const Value t37985 = g_20482; set(c2_18566->v, NM(25), t37985, SITE(24287)); t37985; });
(void)({ const Value t37986 = c2_18566->v; ({ const Value t37987[] = {Value((num(x_20477) - num(r_20479))), Value((num(y_20478) - num(r_20479))), Value((num(r_20479) * 2.0)), Value((num(r_20479) * 2.0))}; invoke(t37986, NM(44), SITE(24288), t37987, uint32_t(4)); }); });
return undefined;
}
// function 58849
Value w2206(const Call& c) { Globals& G = *now_; (void)c;   Box* j_20628 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G16_20513 = num(c.fn->held_()[1]);  Value i_20635 = c[0]; 
return Value(({ double t38462 = std::fabs(({ double t38461 = (num(add(j_20628->v, Value(0.5))) * G16_20513); (t38461 - num(get(i_20635, NM(77), SITE(24548)))); })); less(Value(t38462), add(get(G.STOP_672, NM(100), SITE(24549)), Value(G16_20513)), 0); }));
}
// time 55034
Value w2243(const Call& c) { (void)c;   Box* moves_20749 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_18581 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_20749->v = Value(true));
return time_18581->v;
}
// function 55688
Value w2289(const Call& c) { (void)c;   const Value R3_20939 = c.fn->held_()[0]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20933 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_20936 = num(c.fn->held_()[4]);  Value k2_20966 = c[0]; 
return ({ Value t38864 = get(R3_20939, NM(459), SITE(24783)); element(t38864, ({ const Value t38862 = land_18584->v; ({ const Value t38863[] = {n3_20933->v, f3_18587->v, add(Value(i0_20936), k2_20966)}; invoke(t38862, NM(1378), SITE(24784), t38863, uint32_t(3)); }); })); });
}
// function 55829
Value w2296(const Call& c) { (void)c;   Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20934 = c.fn->held_()[1];  Value X_21021 = c[0]; 
return ({ const Value t38873 = land_18584->v; ({ const Value t38874[] = {X_21021, z_20934}; invoke(t38873, NM(53), SITE(24789), t38874, uint32_t(2)); }); });
}
// on 62026
Value f2393(Value K_21528, Value o_21529, Value z_21530, Value H6_21531, double n3_21532, Value draw4_21533) { 
const Value t39789 = K_21528; needObject(t39789); Value c2_21534 = get(t39789, NM(128), SITE(25481)); Value L3_21535 = get(t39789, NM(171), SITE(25482)); Value l_21536 = ({ Value t39791 = get(o_21529, NM(135), SITE(25483)); Value t39792 = ({ const Value t39790 = get(o_21529, NM(552), SITE(25484)); truthy(t39790) ? t39790 : TX(2); }); Value t39793 = get(o_21529, NM(77), SITE(25485)); f472(t39791, t39792, t39793, get(o_21529, NM(114), SITE(25486)), H6_21531); }); Value p_21537 = element(l_21536, n3_21532);
if (!truthy(p_21537)) {
return undefined;
}
double m3_21538 = ({ Value t39794 = get(K_21528, NM(181), SITE(25487)); (num(t39794) / num(add(z_21530, get(K_21528, NM(285), SITE(25488))))); }); Value dim12_21539 = Value(function(w2394, "dim12", 1, {K_21528, L3_21535}, 2));
(void)({ const Value t39795 = c2_21534; invoke(t39795, NM(31), SITE(25489), nullptr, uint32_t(0)); });
(void)({ const Value t39796 = c2_21534; ({ const Value t39797[] = {({ const Value t39798 = K_21528; ({ const Value t39799[] = {get(p_21537, NM(83), SITE(25490)), z_21530}; invoke(t39798, NM(296), SITE(25491), t39799, uint32_t(2)); }); }), ({ const Value t39800 = K_21528; ({ const Value t39801[] = {get(p_21537, NM(182), SITE(25492)), z_21530}; invoke(t39800, NM(297), SITE(25493), t39801, uint32_t(2)); }); })}; invoke(t39796, NM(180), SITE(25494), t39797, uint32_t(2)); }); });
(void)({ const Value t39802 = c2_21534; ({ const Value t39803[] = {Value((-num(get(p_21537, NM(95), SITE(25495)))))}; invoke(t39802, NM(553), SITE(25496), t39803, uint32_t(1)); }); });
(void)({ const Value t39804 = c2_21534; ({ const Value t39805[] = {Value((num(get(o_21529, NM(114), SITE(25497))) * m3_21538)), Value((-m3_21538))}; invoke(t39804, NM(155), SITE(25498), t39805, uint32_t(2)); }); });
(void)({ const Value t39806 = TX(82); set(c2_21534, NM(156), t39806, SITE(25499)); t39806; });
(void)({ const Value t39809 = ({ const Value t39807 = K_21528; ({ const Value t39808[] = {get(K_21528, NM(48), SITE(25500)), Value(0.8)}; invoke(t39807, NM(233), SITE(25501), t39808, uint32_t(2)); }); }); set(c2_21534, NM(158), t39809, SITE(25502)); t39809; });
(void)({ const double t39810 = (0.9 / m3_21538); set(c2_21534, NM(162), Value(t39810), SITE(25503)); t39810; });
(void)({ const Value t39811[] = {c2_21534, dim12_21539, (truthy(n3_21532) ? element(get(get(element(l_21536, 0.0), NM(551), SITE(25504)), NM(436), SITE(25505)), 0.0) : Value(0.0)), get(p_21537, NM(551), SITE(25506))}; call(draw4_21533, undefined, t39811, uint32_t(4)); });
(void)({ const Value t39812 = c2_21534; invoke(t39812, NM(38), SITE(25507), nullptr, uint32_t(0)); });
return undefined;
}
// function 62554
Value w2420(const Call& c) { (void)c;   const Value K_21699 = c.fn->held_()[0]; const Value n3_21700 = c.fn->held_()[1]; const Value z_21701 = c.fn->held_()[2]; const Value i0_21702 = c.fn->held_()[3]; const Value N8_21703 = c.fn->held_()[4]; const Value x02_21704 = c.fn->held_()[5]; const Value dx_21705 = c.fn->held_()[6]; const Value SP_21706 = c.fn->held_()[7]; const Value Y_21707 = c.fn->held_()[8];   
return f2421(K_21699, n3_21700, z_21701, i0_21702, N8_21703, x02_21704, dx_21705, SP_21706, Y_21707);
}
// bottom 65400
Value f2548(Value K_22618, Value z_22619, Value i0_22620, Value N8_22621, Value x02_22622, Value dx_22623) { Globals& G = *now_; 
if ((!equal(z_22619, Value(15000.0)) || !(equal(get(({ Value t42049 = get(K_22618, NM(372), SITE(26816)); element(t42049, get(K_22618, NM(373), SITE(26817))); }), NM(1533), SITE(26818)), TX(1941)) || equal(get(({ Value t42050 = get(K_22618, NM(372), SITE(26819)); element(t42050, get(K_22618, NM(375), SITE(26820))); }), NM(1533), SITE(26821)), TX(1941))))) {
return undefined;
}
const Value t42051 = K_22618; needObject(t42051); Value c2_22624 = get(t42051, NM(128), SITE(26822)); Value css12_22625 = get(t42051, NM(233), SITE(26823)); Value L3_22626 = get(t42051, NM(171), SITE(26824)); Value on13_22627 = ({ const Value t42052[] = {K_22618, TX(1940)}; call(G.share2_2020, undefined, t42052, uint32_t(2)); }); Value al_22628 = ({ const Value t42053[] = {get(K_22618, NM(77), SITE(26825))}; call(on13_22627, undefined, t42053, uint32_t(1)); });
if (less(al_22628, Value(0.02), 0)) {
return undefined;
}
Value y02_22629 = ({ const Value t42054 = K_22618; ({ const Value t42055[] = {Value(1700.0), z_22619}; invoke(t42054, NM(297), SITE(26826), t42055, uint32_t(2)); }); }); Value y12_22630 = ({ const Value t42056 = K_22618; ({ const Value t42057[] = {Value(G.RIVER_2011), z_22619}; invoke(t42056, NM(297), SITE(26827), t42057, uint32_t(2)); }); }); Value g_22631 = ({ const Value t42058 = c2_22624; ({ const Value t42059[] = {Value(0.0), y02_22629, Value(0.0), y12_22630}; invoke(t42058, NM(265), SITE(26828), t42059, uint32_t(4)); }); });
(void)({ const Value t42060 = g_22631; ({ const Value t42061[] = {Value(0.0), ({ const Value t42062[] = {get(L3_22626, NM(274), SITE(26829)), Value(0.0)}; call(css12_22625, undefined, t42062, uint32_t(2)); })}; invoke(t42060, NM(43), SITE(26830), t42061, uint32_t(2)); }); });
(void)({ const Value t42063 = g_22631; ({ const Value t42064[] = {Value(1.0), ({ const Value t42065[] = {({ const Value t42066 = K_22618; ({ const Value t42067[] = {get(L3_22626, NM(274), SITE(26831)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L3_22626, NM(263), SITE(26832)))))}; invoke(t42066, NM(234), SITE(26833), t42067, uint32_t(3)); }); }), Value((0.34 * num(al_22628)))}; call(css12_22625, undefined, t42065, uint32_t(2)); })}; invoke(t42063, NM(43), SITE(26834), t42064, uint32_t(2)); }); });
(void)({ const Value t42068 = g_22631; set(c2_22624, NM(25), t42068, SITE(26835)); t42068; });
(void)({ const Value t42069 = c2_22624; ({ const Value t42070[] = {get(get(K_22618, NM(82), SITE(26836)), NM(7), SITE(26837)), y02_22629, Value(({ Value t42071 = get(K_22618, NM(300), SITE(26838)); (num(t42071) - num(get(get(K_22618, NM(82), SITE(26839)), NM(7), SITE(26840)))); })), Value((num(get(K_22618, NM(294), SITE(26841))) - num(y02_22629)))}; invoke(t42069, NM(44), SITE(26842), t42070, uint32_t(4)); }); });
double m3_22632 = ({ Value t42072 = get(K_22618, NM(181), SITE(26843)); (num(t42072) / num(add(z_22619, get(K_22618, NM(285), SITE(26844))))); }); Value sd_22633 = get(get(K_22618, NM(119), SITE(26845)), NM(106), SITE(26846)); double G16_22634 = 900.0;
(void)({ const Value t42073 = c2_22624; invoke(t42073, NM(159), SITE(26847), nullptr, uint32_t(0)); });
{ Box* j_22635 = box(Value((std::floor(((num(i0_22620) * num(dx_22623)) / G16_22634)) - 1.0)));
for (bool t42074 = false;; t42074 = true) { if (t42074) { j_22635 = box(j_22635->v); (j_22635->v = Value((num(j_22635->v) + 1.0)));
 } if (!({ Value t42075 = j_22635->v; less(t42075, Value((((num(add(i0_22620, N8_22621)) * num(dx_22623)) / G16_22634) + 1.0)), 2); })) break;
{

if (less(f2549(0.0, sd_22633, j_22635), Value(0.42), 1)) {
continue;
}
double X_22637 = (num(({ Value t42076 = j_22635->v; add(t42076, f2549(1.0, sd_22633, j_22635)); })) * G16_22634); Value x_22638 = ({ const Value t42077 = K_22618; ({ const Value t42078[] = {Value(X_22637), z_22619}; invoke(t42077, NM(296), SITE(26848), t42078, uint32_t(2)); }); }); double w_22639 = ((200.0 + (500.0 * num(f2549(2.0, sd_22633, j_22635)))) * m3_22632); Value y_22640 = ({ const Value t42079 = K_22618; ({ const Value t42080[] = {Value(({ double t42081 = (G.RIVER_2011 - 40.0); (t42081 + (90.0 * num(f2549(3.0, sd_22633, j_22635)))); })), z_22619}; invoke(t42079, NM(297), SITE(26849), t42080, uint32_t(2)); }); });
(void)({ const Value t42082 = c2_22624; ({ const Value t42083[] = {Value((num(x_22638) - (w_22639 / 2.0))), y_22640}; invoke(t42082, NM(166), SITE(26850), t42083, uint32_t(2)); }); });
(void)({ const Value t42084 = c2_22624; ({ const Value t42085[] = {x_22638, Value((num(y_22640) - 1.3)), add(x_22638, Value((w_22639 / 2.0))), add(y_22640, Value(0.4))}; invoke(t42084, NM(212), SITE(26851), t42085, uint32_t(4)); }); });
(void)({ const Value t42086 = c2_22624; ({ const Value t42087[] = {x_22638, add(y_22640, Value(1.0)), Value((num(x_22638) - (w_22639 / 2.0))), y_22640}; invoke(t42086, NM(212), SITE(26852), t42087, uint32_t(4)); }); });
}
} }
(void)({ const Value t42091 = ({ const Value t42088[] = {({ const Value t42089 = K_22618; ({ const Value t42090[] = {get(L3_22626, NM(274), SITE(26853)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L3_22626, NM(263), SITE(26854)))))}; invoke(t42089, NM(234), SITE(26855), t42090, uint32_t(3)); }); }), Value((0.6 * num(al_22628)))}; call(css12_22625, undefined, t42088, uint32_t(2)); }); set(c2_22624, NM(25), t42091, SITE(26856)); t42091; });
(void)({ const Value t42092 = c2_22624; invoke(t42092, NM(161), SITE(26857), nullptr, uint32_t(0)); });
return undefined;
}
// eyes 70788
Value f2615(Value K_23084, Value q2_23085, Value T4_23086, double r_23087, double h4_23088) { Globals& G = *now_; 
Value see3_23089 = ({ const Value t43110 = get(K_23084, NM(171), SITE(27498)); ({ const Value t43111[] = {({ const Value t43112 = T4_23086; ({ const Value t43113[] = {Value(89.0)}; invoke(t43112, NM(126), SITE(27499), t43113, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t43110, NM(101), SITE(27500), t43111, uint32_t(4)); }); });
if (less(see3_23089, Value(0.01), 0)) {
return undefined;
}
{ double j_23090 = 0.0;
for (; (j_23090 < 2.0); (j_23090 = (j_23090 + 1.0))) {
{
Value P14_23091 = ({ const Value t43115[] = {K_23084, ({ Value t43118 = get(q2_23085, NM(77), SITE(27501)); add(t43118, Value(((r_23087 * (num(({ const Value t43116 = T4_23086; ({ const Value t43117[] = {Value((90.0 + j_23090))}; invoke(t43116, NM(126), SITE(27502), t43117, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_23085, NM(108), SITE(27503))}; call(G.spot_2152, undefined, t43115, uint32_t(3)); });
if ((std::sin(({ double t43119 = (num(get(K_23084, NM(123), SITE(27504))) * 0.7); (t43119 + (j_23090 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t43120(listed({Value(0.0), Value(0.14)})); t43120.next();) { Value a2_23092 = t43120.now();
{
(void)({ Value t43124 = get(K_23084, NM(128), SITE(27506)); ({ const Value t43123 = ({ const Value t43121 = K_23084; ({ const Value t43122[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_23089)))}; invoke(t43121, NM(233), SITE(27505), t43122, uint32_t(2)); }); }); set(t43124, NM(25), t43123, SITE(27507)); t43123; }); });
(void)({ const Value t43125 = get(K_23084, NM(128), SITE(27508)); ({ const Value t43126[] = {({ const Value t43127 = P14_23091; ({ const Value t43128[] = {a2_23092}; invoke(t43127, NM(83), SITE(27509), t43128, uint32_t(1)); }); }), ({ const Value t43129 = P14_23091; ({ const Value t43130[] = {Value(h4_23088)}; invoke(t43129, NM(241), SITE(27510), t43130, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t43125, NM(44), SITE(27511), t43126, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// Y 71648
Value w2632(const Call& c) { (void)c;   const Value P14_23124 = c.fn->held_()[0]; const double H6_23153 = num(c.fn->held_()[1]);  Value b_23159 = c[0]; 
return ({ const Value t43337 = P14_23124; ({ const Value t43338[] = {add(add(b_23159, Value(H6_23153)), Value(0.4))}; invoke(t43337, NM(241), SITE(27616), t43338, uint32_t(1)); }); });
}
// function 73143
Value w2710(const Call& c) { (void)c;   const Value c2_23717 = c.fn->held_()[0];   
return ({ const Value t44507 = c2_23717; invoke(t44507, NM(161), SITE(28385), nullptr, uint32_t(0)); });
}
// mat5 75552
Value f2786(Value q2_24489, Value css12_24485, Value mixc16_24484, Value tone3_24483, Value z_24467, Value L3_24482) { 
return ({ const Value t46076[] = {({ const Value t46077[] = {({ const Value t46078[] = {z_24467, ({ const Value t46079 = L3_24482; ({ const Value t46080[] = {q2_24489}; invoke(t46079, NM(267), SITE(29301), t46080, uint32_t(1)); }); })}; call(tone3_24483, undefined, t46078, uint32_t(2)); }), get(L3_24482, NM(78), SITE(29302)), Value((0.14 + (0.3 * (1.0 - num(get(L3_24482, NM(263), SITE(29303)))))))}; call(mixc16_24484, undefined, t46077, uint32_t(3)); })}; call(css12_24485, undefined, t46076, uint32_t(1)); });
}
Value w2786(const Call& c) { (void)c; const Value css12_24485 = c.fn->held_()[0]; const Value mixc16_24484 = c.fn->held_()[1]; const Value tone3_24483 = c.fn->held_()[2]; const Value z_24467 = c.fn->held_()[3]; const Value L3_24482 = c.fn->held_()[4]; return Value(f2786(c[0], css12_24485, mixc16_24484, tone3_24483, z_24467, L3_24482)); }
// function 77555
Value w2864(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25190 = c.fn->held_()[0];  Value j_25206 = c[0]; 
return ({ const Value t47673[] = {get(get(K_25190, NM(119), SITE(30118)), NM(106), SITE(30119)), Value(2551.0), j_25206}; call(G.hash_224, undefined, t47673, uint32_t(3)); });
}
// function 82699
Value w2912(const Call& c) { (void)c;   const Value c2_25713 = c.fn->held_()[0]; const Value P14_25705 = c.fn->held_()[1]; const Value a2_25706 = c.fn->held_()[2]; const Value h4_25707 = c.fn->held_()[3];  const Value t48605 = listOf(c[0]); Value x_25718 = element(t48605, 0.0); Value y_25719 = element(t48605, 1.0); Value i_25720 = c[1]; 
return ({ const Value t48606 = c2_25713; const Value t48607 = element(t48606, (truthy(i_25720) ? TX(102) : TX(103))); ({ const Value t48608[] = {({ const Value t48609 = P14_25705; ({ const Value t48610[] = {add(a2_25706, Value((num(x_25718) * num(h4_25707))))}; invoke(t48609, NM(83), SITE(30714), t48610, uint32_t(1)); }); }), ({ const Value t48611 = P14_25705; ({ const Value t48612[] = {Value((num(y_25719) * num(h4_25707)))}; invoke(t48611, NM(241), SITE(30715), t48612, uint32_t(1)); }); })}; call(t48607, t48606, t48608, uint32_t(2)); }); });
}
// function 83355
Value w2918(const Call& c) { (void)c;   const Value dim12_25745 = c.fn->held_()[0]; const Value c2_25744 = c.fn->held_()[1];  Value p_25748 = c[0]; Value v_25749 = c[1]; Value t48680 = c[2]; if (t48680.undef()) t48680 = Value(true); Value s2_25750 = t48680; 
(void)({ const Value t48682 = ({ const Value t48681[] = {v_25749}; call(dim12_25745, undefined, t48681, uint32_t(1)); }); set(c2_25744, NM(25), t48682, SITE(30759)); t48682; });
(void)({ const Value t48683 = c2_25744; ({ const Value t48684[] = {p_25748}; invoke(t48683, NM(161), SITE(30760), t48684, uint32_t(1)); }); });
if (truthy(s2_25750)) {
(void)({ const Value t48685 = c2_25744; ({ const Value t48686[] = {p_25748}; invoke(t48685, NM(163), SITE(30761), t48686, uint32_t(1)); }); });
}
return undefined;
}
// lockWord 87410
Value f3020(Value w_26627, Value s2_26628) { Globals& G = *now_; 
Value q2_26629 = ({ const Value t50833[] = {w_26627, s2_26628}; call(G.lockAt_2645, undefined, t50833, uint32_t(2)); });
if (!truthy(q2_26629)) {
return TX(2);
}
Value S37_26630 = ({ const Value t50834[] = {w_26627, q2_26629}; call(G.lockState_2653, undefined, t50834, uint32_t(2)); }); Value i_26631 = ({ const Value t50835[] = {q2_26629, s2_26628}; call(G.roomAt_2649, undefined, t50835, uint32_t(2)); });
if (!truthy(get(q2_26629, NM(84), SITE(31956)))) {
return TX(2102);
}
double h4_26632 = Jround((1013.0 * num(f2997(w_26627, s2_26628, undefined))));
return ((less(i_26631, Value(0.0), 0) || less(i_26631, get(q2_26629, NM(1583), SITE(31959)), 3)) ? TX(2) : ({ Value t50836 = glue({TX(2103), Value(h4_26632), TX(2104)}); add(t50836, (less(element(get(S37_26630, NM(217), SITE(31958)), i_26631), Value(0.02), 1) ? TX(2105) : (less(element(get(S37_26630, NM(217), SITE(31957)), i_26631), Value((-0.02)), 0) ? TX(2106) : TX(2)))); }));
}
Value w3020(const Call& c) { (void)c;  return Value(f3020(c[0], c[1])); }
// r 89171
Value f3066(double i_27009, Value id_27003) { Globals& G = *now_; 
return ({ const Value t51618[] = {id_27003, Value((7300.0 + i_27009))}; call(G.hash_224, undefined, t51618, uint32_t(2)); });
}
// robots 89565
Value f3123(Value K_27257, Value Q2_27258, double z_27259, Value share6_27260) { Globals& G = *now_; 
if (truthy(get(K_27257, NM(1592), SITE(32858)))) {
return undefined;
}
const Value t52212 = K_27257; needObject(t52212); Value time_27261 = get(t52212, NM(123), SITE(32859)); double v_27262 = 1.9; double G16_27263 = 36.0; const Value t52214 = listOf(({ const Value t52213[] = {K_27257, Value(z_27259), Value(3.0)}; call(G.span3_2737, undefined, t52213, uint32_t(3)); })); Value x02_27264 = element(t52214, 0.0); Value x12_27265 = element(t52214, 1.0); double off3_27266 = (v_27262 * num(time_27261));
{ double i_27267 = (std::floor(((num(x02_27264) - off3_27266) / G16_27263)) - 1.0);
for (; ({ double t52216 = i_27267; (t52216 <= std::ceil(((num(x12_27265) - off3_27266) / G16_27263))); }); (i_27267 = (i_27267 + 1.0))) {
{
if (less(({ const Value t52217[] = {get(Q2_27258, NM(106), SITE(32860)), Value(7390.0), Value(i_27267)}; call(G.hash_224, undefined, t52217, uint32_t(3)); }), share6_27260, 1)) {
continue;
}
double X_27268 = ((i_27267 * G16_27263) + off3_27266);
if ((less(Value(X_27268), add(({ const Value t52218 = Q2_27258; ({ const Value t52219[] = {Value(z_27259)}; invoke(t52218, NM(95), SITE(32861), t52219, uint32_t(1)); }); }), Value(10.0)), 0) || (X_27268 > (num(({ const Value t52220 = Q2_27258; ({ const Value t52221[] = {Value(z_27259)}; invoke(t52220, NM(96), SITE(32862), t52221, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t52222 = K_27257; ({ const Value t52223[] = {made(SHAPE(477), {TX(2136), Value(double(i32(i_27267) & i32(7.0))), Value(X_27268), Value(1.0), Value(v_27262), Value(1.24), ({ Value t52224 = listed({TX(2137), TX(1322), TX(1328)}); element(t52224, Jmod(std::fabs(i_27267), 3.0)); }), Value(X_27268), Value(0.0)}), Value(z_27259), Value(function(w3124, "", 1, {K_27257}, 2))}; invoke(t52222, NM(1473), SITE(32863), t52223, uint32_t(3)); }); });
}
} }
return undefined;
}
// lining 90247
Value f3189(Value K_27718, Value t_27719) { Globals& G = *now_; 
const Value t53442 = K_27718; needObject(t53442); Value c2_27720 = get(t53442, NM(128), SITE(33545)); Value PX_27721 = get(t53442, NM(296), SITE(33546)); Value PY_27722 = get(t53442, NM(297), SITE(33547)); Value world_27723 = get(t53442, NM(119), SITE(33548)); Value X02_27724 = get(t53442, NM(117), SITE(33549)); Value X12_27725 = get(t53442, NM(118), SITE(33550)); Value L3_27726 = get(t53442, NM(171), SITE(33551)); double a2_27727 = Jmax(num(add(get(t_27719, NM(77), SITE(33552)), Value(1.0))), num(X02_27724)); double b_27728 = Jmin((num(get(t_27719, NM(75), SITE(33553))) - 1.0), num(X12_27725));
if ((b_27728 <= a2_27727)) {
return undefined;
}
double z_27729 = 37.0; Value tone3_27730 = ({ Value t53444 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t53444, ({ const Value t53443 = get(t_27719, NM(1084), SITE(33554)); truthy(t53443) ? t53443 : Value(0.0); })); });
(void)({ const Value t53445 = c2_27720; invoke(t53445, NM(159), SITE(33555), nullptr, uint32_t(0)); });
{ double X_27739 = (std::floor((a2_27727 / 6.0)) * 6.0);
for (; (X_27739 <= b_27728); (void)(X_27739 = (X_27739 + 6.0))) {
{
if ((((X_27739 < a2_27727) || !f3191(X_27739, t_27719)) || !f3191((X_27739 + 6.0), t_27719))) {
continue;
}
Value xa_27740 = ({ const Value t53447[] = {Value(X_27739), Value(z_27729)}; call(PX_27721, undefined, t53447, uint32_t(2)); }); Value xb_27741 = ({ const Value t53448[] = {Value((X_27739 + 6.0)), Value(z_27729)}; call(PX_27721, undefined, t53448, uint32_t(2)); }); Value y02_27742 = ({ const Value t53449[] = {add(f3190(X_27739, world_27723), Value(6.1)), Value(z_27729)}; call(PY_27722, undefined, t53449, uint32_t(2)); }); Value y12_27743 = ({ const Value t53450[] = {f3190(X_27739, world_27723), Value(z_27729)}; call(PY_27722, undefined, t53450, uint32_t(2)); });
(void)({ const Value t53451 = c2_27720; ({ const Value t53452[] = {xa_27740, y02_27742, Value(((num(xb_27741) - num(xa_27740)) + 0.6)), Value((num(y12_27743) - num(y02_27742)))}; invoke(t53451, NM(214), SITE(33556), t53452, uint32_t(4)); }); });
}
} }
(void)({ const Value t53453 = f3193(listed({Value(70.0), Value(72.0), Value(78.0)}), K_27718); set(c2_27720, NM(25), t53453, SITE(33557)); t53453; });
(void)({ const Value t53454 = c2_27720; invoke(t53454, NM(161), SITE(33558), nullptr, uint32_t(0)); });
(void)({ const Value t53455 = c2_27720; invoke(t53455, NM(159), SITE(33559), nullptr, uint32_t(0)); });
for (Walk t53456(listed({Value(1.1), Value(4.6), Value(5.1)})); t53456.next();) { Value h4_27744 = t53456.now();
{ double X_27745 = (std::floor((a2_27727 / 6.0)) * 6.0);
for (; (X_27745 <= b_27728); (void)(X_27745 = (X_27745 + 6.0))) {
if ((((X_27745 >= a2_27727) && f3191(X_27745, t_27719)) && f3191((X_27745 + 6.0), t_27719))) {
{
(void)({ const Value t53458 = c2_27720; ({ const Value t53459[] = {({ const Value t53460[] = {Value(X_27745), Value(z_27729)}; call(PX_27721, undefined, t53460, uint32_t(2)); }), ({ const Value t53461[] = {add(f3190(X_27745, world_27723), h4_27744), Value(z_27729)}; call(PY_27722, undefined, t53461, uint32_t(2)); })}; invoke(t53458, NM(166), SITE(33560), t53459, uint32_t(2)); }); });
(void)({ const Value t53462 = c2_27720; ({ const Value t53463[] = {add(({ const Value t53464[] = {Value((X_27745 + 6.0)), Value(z_27729)}; call(PX_27721, undefined, t53464, uint32_t(2)); }), Value(0.5)), ({ const Value t53465[] = {add(f3190((X_27745 + 6.0), world_27723), h4_27744), Value(z_27729)}; call(PY_27722, undefined, t53465, uint32_t(2)); })}; invoke(t53462, NM(165), SITE(33561), t53463, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t53466 = f3193(listed({Value(140.0), Value(142.0), Value(144.0)}), K_27718); set(c2_27720, NM(158), t53466, SITE(33562)); t53466; });
(void)({ const double t53467 = 1.2; set(c2_27720, NM(162), Value(t53467), SITE(33563)); t53467; });
(void)({ const Value t53468 = c2_27720; invoke(t53468, NM(163), SITE(33564), nullptr, uint32_t(0)); });
double calm2_27734 = (1.0 - (0.85 * num(({ const Value t53469[] = {Value((num(get(K_27718, NM(370), SITE(33565))) / 1.2))}; call(G.clamp4_220, undefined, t53469, uint32_t(1)); }))));
if ((calm2_27734 > 0.1)) {
{
(void)({ const Value t53470 = c2_27720; invoke(t53470, NM(159), SITE(33566), nullptr, uint32_t(0)); });
{ double X_27746 = (std::ceil((a2_27727 / 12.0)) * 12.0);
for (; (X_27746 < b_27728); (void)(X_27746 = (X_27746 + 12.0))) {
{
if (!f3191(X_27746, t_27719)) {
continue;
}
(void)({ const Value t53472 = c2_27720; ({ const Value t53473[] = {({ const Value t53474[] = {Value(X_27746), Value(28.6)}; call(PX_27721, undefined, t53474, uint32_t(2)); }), ({ const Value t53475[] = {add(f3190(X_27746, world_27723), Value(6.2)), Value(28.6)}; call(PY_27722, undefined, t53475, uint32_t(2)); })}; invoke(t53472, NM(166), SITE(33567), t53473, uint32_t(2)); }); });
(void)({ const Value t53476 = c2_27720; ({ const Value t53477[] = {({ const Value t53478[] = {Value(X_27746), Value(z_27729)}; call(PX_27721, undefined, t53478, uint32_t(2)); }), ({ const Value t53479[] = {add(f3190(X_27746, world_27723), Value(6.1)), Value(z_27729)}; call(PY_27722, undefined, t53479, uint32_t(2)); })}; invoke(t53476, NM(165), SITE(33568), t53477, uint32_t(2)); }); });
(void)({ const Value t53480 = c2_27720; ({ const Value t53481[] = {({ const Value t53482[] = {Value(X_27746), Value(z_27729)}; call(PX_27721, undefined, t53482, uint32_t(2)); }), ({ const Value t53483[] = {f3190(X_27746, world_27723), Value(z_27729)}; call(PY_27722, undefined, t53483, uint32_t(2)); })}; invoke(t53480, NM(165), SITE(33569), t53481, uint32_t(2)); }); });
}
} }
(void)({ const Value t53486 = ({ const Value t53484 = K_27718; ({ const Value t53485[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_27734))}; invoke(t53484, NM(233), SITE(33570), t53485, uint32_t(2)); }); }); set(c2_27720, NM(158), t53486, SITE(33571)); t53486; });
(void)({ const double t53487 = 2.6; set(c2_27720, NM(162), Value(t53487), SITE(33572)); t53487; });
(void)({ const Value t53488 = c2_27720; invoke(t53488, NM(163), SITE(33573), nullptr, uint32_t(0)); });
(void)({ const Value t53491 = ({ const Value t53489 = K_27718; ({ const Value t53490[] = {tone3_27730, Value((0.22 * calm2_27734))}; invoke(t53489, NM(233), SITE(33574), t53490, uint32_t(2)); }); }); set(c2_27720, NM(158), t53491, SITE(33575)); t53491; });
(void)({ const double t53492 = 0.8; set(c2_27720, NM(162), Value(t53492), SITE(33576)); t53492; });
(void)({ const Value t53493 = c2_27720; invoke(t53493, NM(163), SITE(33577), nullptr, uint32_t(0)); });
}
}
{ double X_27747 = (std::ceil((a2_27727 / 96.0)) * 96.0);
for (; (X_27747 < b_27728); (void)(X_27747 = (X_27747 + 96.0))) {
{
if ((!f3191((X_27747 - 4.0), t_27719) || !f3191((X_27747 + 4.0), t_27719))) {
continue;
}
double m3_27748 = ({ Value t53495 = get(K_27718, NM(181), SITE(33578)); (num(t53495) / num(add(Value(z_27729), get(K_27718, NM(285), SITE(33579))))); }); Value Q2_27749 = ({ const Value t53496[] = {K_27718, ({ const Value t53497[] = {Value(X_27747), Value(z_27729)}; call(PX_27721, undefined, t53497, uint32_t(2)); }), ({ const Value t53498[] = {f3190(X_27747, world_27723), Value(z_27729)}; call(PY_27722, undefined, t53498, uint32_t(2)); }), Value(m3_27748), ({ const Value t53499 = K_27718; ({ const Value t53500[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t53499, NM(233), SITE(33580), t53500, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t53496, uint32_t(5)); });
(void)({ const Value t53501 = Q2_27749; ({ const Value t53502[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t53503 = K_27718; ({ const Value t53504[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t53503, NM(233), SITE(33581), t53504, uint32_t(1)); }); })}; invoke(t53501, NM(82), SITE(33582), t53502, uint32_t(5)); }); });
(void)({ const Value t53505 = Q2_27749; ({ const Value t53506[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t53507 = K_27718; ({ const Value t53508[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t53507, NM(233), SITE(33583), t53508, uint32_t(2)); }); })}; invoke(t53505, NM(82), SITE(33584), t53506, uint32_t(5)); }); });
(void)({ const Value t53509[] = {K_27718, ({ const Value t53510 = Q2_27749; ({ const Value t53511[] = {Value(0.0)}; invoke(t53510, NM(83), SITE(33585), t53511, uint32_t(1)); }); }), ({ const Value t53512 = Q2_27749; ({ const Value t53513[] = {Value(2.4)}; invoke(t53512, NM(241), SITE(33586), t53513, uint32_t(1)); }); }), Value((3.4 * m3_27748)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow2_2239, undefined, t53509, uint32_t(6)); });
(void)({ const Value t53514 = Q2_27749; ({ const Value t53515[] = {({ const Value t53517 = Value((({ double t53516 = X_27747; (t53516 - num(get(t_27719, NM(77), SITE(33587)))); }) / 1000.0)); ({ const Value t53518[] = {Value(1.0)}; invoke(t53517, NM(174), SITE(33588), t53518, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t53519 = K_27718; ({ const Value t53520[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t53519, NM(233), SITE(33589), t53520, uint32_t(2)); }); })}; invoke(t53514, NM(37), SITE(33590), t53515, uint32_t(5)); }); });
}
} }
(void)({ L3_27726; undefined; });
return undefined;
}
// X 90380
Value f3200(Value p_27816, Value K_27786) { 
return ({ const Value t53788 = K_27786; ({ const Value t53789[] = {element(p_27816, 0.0), element(p_27816, 1.0)}; invoke(t53788, NM(296), SITE(33779), t53789, uint32_t(2)); }); });
}
// function 95033
Value w3434(const Call& c) { (void)c;   const Value c2_29556 = c.fn->held_()[0];   
return ({ const Value t57389 = c2_29556; invoke(t57389, NM(161), SITE(36048), nullptr, uint32_t(0)); });
}
// g 95875
Value f3522(Value X_30234, Value world_30210) { 
return add(({ const Value t59074 = world_30210; ({ const Value t59075[] = {X_30234}; invoke(t59074, NM(40), SITE(36788), t59075, uint32_t(1)); }); }), Value(0.12));
}
// rock2 100977
Value f3666(Value sc_31352, Value L3_31353, Value out10_31354, double X_31355, double z_31356, Value side7_31357, double h4_31358, double wide4_31359, Value seed2_31360, bool sea_31361, Value put6_31362) { 
Value q2_31363 = ({ const Value t61990 = sc_31352; ({ const Value t61991[] = {Value(X_31355), out10_31354}; invoke(t61990, NM(173), SITE(38202), t61991, uint32_t(2)); }); }); double d0_31364 = ((z_31356 - 30.0) - num((less(side7_31357, Value(0.0), 0) ? get(q2_31363, NM(1662), SITE(38203)) : Value((-num(get(q2_31363, NM(1663), SITE(38204)))))))); Value y02_31365 = (sea_31361 ? Value(0.0) : ({ const Value t61992 = sc_31352; ({ const Value t61993[] = {q2_31363, side7_31357, add((less(side7_31357, Value(0.0), 0) ? get(q2_31363, NM(1662), SITE(38205)) : get(q2_31363, NM(1663), SITE(38206))), Value(d0_31364)), Value(X_31355)}; invoke(t61992, NM(1164), SITE(38207), t61993, uint32_t(4)); }); })); double M7_31367 = 9.0; double lean5_31368 = ((num(f3667(Value(2.0), undefined, seed2_31360)) - 0.5) * 0.3); Value R3_31369 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P14_31370 = ({ const Value t61994 = R3_31369; ({ const Value t61995[] = {Value(function(w3668, "", 2, {Value(M7_31367), Value(wide4_31359), Value(h4_31358), put6_31362, q2_31363, side7_31357, Value(d0_31364), y02_31365, Value(lean5_31368), seed2_31360}, 2))}; invoke(t61994, NM(16), SITE(38208), t61995, uint32_t(1)); }); });
Value green4_31371 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_31372 = listed({Value(172.0), Value(164.0), Value(146.0)}); Value low9_31373 = (sea_31361 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_31384 = box(Value(0.0));
for (bool t61996 = false;; t61996 = true) { if (t61996) { e_31384 = box(e_31384->v); (e_31384->v = Value((num(e_31384->v) + 1.0)));
 } if (!({ Value t61997 = e_31384->v; less(t61997, Value((num(lengthOf(R3_31369, SITE(38209))) - 1.0)), 0); })) break;
{ Box* i_31385 = box(Value(0.0));
for (bool t61998 = false;; t61998 = true) { if (t61998) { i_31385 = box(i_31385->v); (i_31385->v = Value((num(i_31385->v) + 1.0)));
 } if (!less(i_31385->v, Value(M7_31367), 0)) break;
{
double k_31386 = Jmod(num(add(i_31385->v, Value(1.0))), M7_31367); Value bare6_31387 = ((equal(e_31384->v, Value(1.0)) || equal(e_31384->v, Value(2.0))) ? Value(less(({ Value t61999 = add(Value(20.0), e_31384->v); f3667(t61999, i_31385->v, seed2_31360); }), Value(0.5), 0)) : Value(0.0)); double sun_31388 = (0.84 + (0.22 * std::cos((((num(add(i_31385->v, Value(0.5))) / M7_31367) * 6.2832) + 1.9)))); Value c2_31389 = ({ const Value t62000 = (equal(e_31384->v, Value(0.0)) ? low9_31373 : (truthy(bare6_31387) ? pale2_31372 : green4_31371)); ({ const Value t62001[] = {Value(function(w3670, "", 1, {Value(sun_31388), Value(reinterpret_cast<uint64_t>(e_31384), 0), Value(reinterpret_cast<uint64_t>(i_31385), 0), seed2_31360}, 2))}; invoke(t62000, NM(16), SITE(38210), t62001, uint32_t(1)); }); });
(void)({ const Value t62002 = L3_31353; ({ const Value t62003[] = {({ Value t62004 = element(P14_31370, e_31384->v); element(t62004, i_31385->v); }), element(element(P14_31370, e_31384->v), k_31386), element(element(P14_31370, add(e_31384->v, Value(1.0))), k_31386), ({ Value t62005 = element(P14_31370, add(e_31384->v, Value(1.0))); element(t62005, i_31385->v); }), c2_31389, Value((truthy(bare6_31387) ? 0.0 : 4.0)), ({ Value t62006 = i_31385->v; f3671(num(t62006), (h4_31358 * num(element(element(R3_31369, e_31384->v), 0.0))), wide4_31359, seed2_31360); }), ({ Value t62007 = add(i_31385->v, Value(1.0)); f3671(num(t62007), (h4_31358 * num(element(element(R3_31369, e_31384->v), 0.0))), wide4_31359, seed2_31360); }), ({ Value t62008 = add(i_31385->v, Value(1.0)); f3671(num(t62008), (h4_31358 * num(element(element(R3_31369, add(e_31384->v, Value(1.0))), 0.0))), wide4_31359, seed2_31360); }), ({ Value t62009 = i_31385->v; f3671(num(t62009), (h4_31358 * num(element(element(R3_31369, add(e_31384->v, Value(1.0))), 0.0))), wide4_31359, seed2_31360); })}; invoke(t62002, NM(1623), SITE(38211), t62003, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// e 102323
Value f3774(double k_32293, Value side7_32289) { 
return Value(function(w3775, "", 1, {side7_32289, Value(k_32293)}, 2));
}
// function 107302
Value w3945(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33513 = c.fn->held_()[0]; const double G16_33496 = num(c.fn->held_()[1]);  Value e_33520 = c[0]; 
return (less(({ const Value t65583[] = {Value(({ Value t65584 = element(e_33520, 1.0); (num(t65584) - num(get(s2_33513, NM(225), SITE(40287)))); }))}; call(G.abs10_3401, undefined, t65583, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_33520, 0.0), Value((num(element(e_33520, 1.0)) - G16_33496))}) : e_33520);
}
// bb 107532
double f3962(Value y_33619, Box* B12_33590, Box* D9_33591, Value o_33605, Value r4_33599, Value rise_33606, Value rear2_33608) { Globals& G = *now_; 
return ({ Value t65964 = add(add(B12_33590->v, D9_33591->v), o_33605); (num(t65964) - (num(({ const Value t65963[] = {Value(((num(y_33619) - num(get(r4_33599, NM(224), SITE(40660)))) / num(rise_33606)))}; call(G.clamp4_220, undefined, t65963, uint32_t(1)); })) * num(rear2_33608))); });
}
Value w3962(const Call& c) { (void)c; Box* B12_33590 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_33605 = c.fn->held_()[2]; const Value r4_33599 = c.fn->held_()[3]; const Value rise_33606 = c.fn->held_()[4]; const Value rear2_33608 = c.fn->held_()[5]; return Value(f3962(c[0], B12_33590, D9_33591, o_33605, r4_33599, rise_33606, rear2_33608)); }
// sheet 108217
Value w4092(const Call& c) { (void)c;   const Value at14_34285 = c.fn->held_()[0]; const Value out10_34275 = c.fn->held_()[1]; const Value off3_34277 = c.fn->held_()[2]; const Value sg_34281 = c.fn->held_()[3]; const Value cols_34283 = c.fn->held_()[4]; const Value sc_34273 = c.fn->held_()[5]; const Value M7_34282 = c.fn->held_()[6]; const Value lots_34287 = c.fn->held_()[7]; const Value drawn2_34279 = c.fn->held_()[8]; const Value ground5_34278 = c.fn->held_()[9];  Value x_34326 = c[0]; Value b_34327 = c[1]; 
Value q2_34328 = f4085(x_34326, b_34327, off3_34277, sg_34281, cols_34283, sc_34273, M7_34282, out10_34275);
return listed({element(q2_34328, 0.0), Value(({ Value t66769 = element(f4087(x_34326, lots_34287, drawn2_34279, ground5_34278, off3_34277, sg_34281, M7_34282, cols_34283, sc_34273, out10_34275), 0.0); (num(t66769) - num(get(out10_34275, NM(8), SITE(41307)))); })), element(q2_34328, 1.0)});
}
// under12 109449
Value f4170(double X_34792, Value S37_34770, Value sc_34752) { 
return f4189(get(S37_34770, NM(651), SITE(42057)), sc_34752);
}
// lights2 109706
Value f4204(Value A3_35050, Value st4_35051) { Globals& G = *now_; 
Value q2_35052 = get(st4_35051, NM(92), SITE(42191)); Value w_35053 = get(A3_35050, NM(4), SITE(42192)); Value m3_35054 = get(w_35053, NM(92), SITE(42193));
if ((!truthy(q2_35052) || !truthy(m3_35054))) {
return undefined;
}
double X_35055 = (num(({ Value t68221 = get(m3_35054, NM(77), SITE(42194)); add(t68221, Value(G.TREE2_3508)); })) - 0.16); Value amber_35058 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_35059 = ({ const Value t68222 = get(q2_35052, NM(261), SITE(42195)); truthy(t68222) ? t68222 : Value(0.0); }); bool foul_35060 = less(get(q2_35052, NM(1751), SITE(42196)), Value(0.0), 1);
Value mine5_35061 = ({ const Value t68223[] = {get(q2_35052, NM(1752), SITE(42197)), get(q2_35052, NM(1753), SITE(42198)), get(q2_35052, NM(1751), SITE(42199))}; call(G.beams2_3449, undefined, t68223, uint32_t(3)); }); Value theirs_35062 = ({ const Value t68225 = get(q2_35052, NM(1754), SITE(42200)); !truthy(t68225) ? t68225 : ({ const Value t68224[] = {get(get(q2_35052, NM(1754), SITE(42201)), NM(1752), SITE(42202)), get(q2_35052, NM(1753), SITE(42203))}; call(G.beams2_3449, undefined, t68224, uint32_t(2)); }); }); Value E2_35063 = (truthy(get(q2_35052, NM(1754), SITE(42204))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_35064 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t68226(listed({listed({Value(0.145), mine5_35061}), listed({Value((-0.145)), theirs_35062})})); t68226.next();) { const Value t68227 = listOf(t68226.now()); Value e_35071 = element(t68227, 0.0); Value l_35072 = element(t68227, 1.0);
if (truthy(l_35072)) {
{
if (truthy(get(l_35072, NM(1734), SITE(42205)))) {
(void)f4206(e_35071, 0.0, pale2_35064, A3_35050, X_35055);
}
if (truthy(get(l_35072, NM(1490), SITE(42206)))) {
(void)f4206(e_35071, 1.0, pale2_35064, A3_35050, X_35055);
}
}
}
}
{ double i_35073 = 1.0;
for (; (i_35073 < 4.0); (i_35073 = (i_35073 + 1.0))) {
if ((truthy(get(q2_35052, NM(1735), SITE(42207))) ? equal(n3_35059, Value(3.0)) : equal(n3_35059, Value(i_35073)))) {
for (Walk t68229(E2_35063); t68229.next();) { Value e_35074 = t68229.now();
(void)f4206(e_35074, (i_35073 + 1.0), amber_35058, A3_35050, X_35055);
}
}
} }
if (less(n3_35059, Value(4.0), 3)) {
{
if (truthy(theirs_35062)) {
(void)f4206(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_35050, X_35055);
}
if (!foul_35060) {
(void)f4206(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_35050, X_35055);
}
}
}
if (truthy(get(mine5_35061, NM(479), SITE(42208)))) {
(void)f4206(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_35050, X_35055);
}
return undefined;
}
Value w4204(const Call& c) { (void)c;  return Value(f4204(c[0], c[1])); }
// function 110181
Value w4270(const Call& c) { (void)c;     const Value t68921 = listOf(c[0]); Value s3_35466 = element(t68921, 0.0); Value z_35467 = element(t68921, 1.0); Value size2_35468 = element(t68921, 2.0); Value paint4_35469 = element(t68921, 3.0); Value H6_35470 = element(t68921, 4.0); 
return made(SHAPE(627), {s3_35466, z_35467, size2_35468, paint4_35469, H6_35470});
}
// wetland 110248
Value f4287(Value sc_35558, Value L3_35559, Value P14_35560, Value at14_35561, Value out10_35562, Value fine_35563, Value free4_35564) { Globals& G = *now_; 
Value w_35565 = get(sc_35558, NM(4), SITE(42775)); Value sd_35566 = get(w_35565, NM(106), SITE(42776)); Value S03_35567 = get(out10_35562, NM(77), SITE(42777)); Value S110_35568 = add(S03_35567, get(out10_35562, NM(58), SITE(42778)));

for (Keys t69012(G.STRIP3_3554); t69012.next();) { Value k_35615 = t69012.now();
if (f4295(k_35615, S03_35567, S110_35568, w_35565)) {
{
const Value t69013 = listOf(element(G.STRIP3_3554, k_35615)); Value z0_35616 = element(t69013, 0.0); Value z1_35617 = element(t69013, 1.0); Value near13_35618 = element(t69013, 2.0); Value far7_35619 = element(t69013, 3.0);
{ double i_35625 = 0.0;
for (; ({ double t69015 = (i_35625 + 1.0); less(Value(t69015), lengthOf(P14_35560, SITE(42779)), 0); }); (i_35625 = (i_35625 + 1.0))) {
{
Value a2_35626 = element(P14_35560, i_35625); Value b_35627 = element(P14_35560, (i_35625 + 1.0));
if (truthy(({ const Value t69017 = ({ const bool t69016 = (less(f4293(get(a2_35626, NM(77), SITE(42780)), k_35615, w_35565), Value(0.6), 0) || less(f4293(get(b_35627, NM(77), SITE(42781)), k_35615, w_35565), Value(0.6), 0)); t69016 ? Value(t69016) : get(a2_35626, NM(1778), SITE(42782)); }); truthy(t69017) ? t69017 : get(b_35627, NM(1778), SITE(42783)); }))) {
continue;
}
Value m3_35628 = ({ const Value t69018[] = {z0_35616, z1_35617, Value(0.55)}; call(G.mix3_221, undefined, t69018, uint32_t(3)); }); Value mid5_35630 = ({ const Value t69019 = near13_35618; ({ const Value t69020[] = {Value(function(w4301, "", 2, {far7_35619}, 2))}; invoke(t69019, NM(16), SITE(42784), t69020, uint32_t(1)); }); });
(void)({ const Value t69021 = L3_35559; ({ const Value t69022[] = {f4300(a2_35626, z0_35616, at14_35561, sc_35558), f4300(b_35627, z0_35616, at14_35561, sc_35558), f4300(b_35627, m3_35628, at14_35561, sc_35558), f4300(a2_35626, m3_35628, at14_35561, sc_35558), near13_35618, Value(1.0), f4299(a2_35626, z0_35616, S03_35567), f4299(b_35627, z0_35616, S03_35567), f4299(b_35627, m3_35628, S03_35567), f4299(a2_35626, m3_35628, S03_35567), mid5_35630}; invoke(t69021, NM(1623), SITE(42785), t69022, uint32_t(11)); }); });
(void)({ const Value t69023 = L3_35559; ({ const Value t69024[] = {f4300(a2_35626, m3_35628, at14_35561, sc_35558), f4300(b_35627, m3_35628, at14_35561, sc_35558), f4300(b_35627, z1_35617, at14_35561, sc_35558), f4300(a2_35626, z1_35617, at14_35561, sc_35558), mid5_35630, Value(1.0), f4299(a2_35626, m3_35628, S03_35567), f4299(b_35627, m3_35628, S03_35567), f4299(b_35627, z1_35617, S03_35567), f4299(a2_35626, z1_35617, S03_35567), far7_35619}; invoke(t69023, NM(1623), SITE(42786), t69024, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_35573 = ({ const Value t69025 = sc_35558; ({ const Value t69026[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t69025, NM(281), SITE(42787), t69026, uint32_t(1)); }); });
if (truthy(fine_35563)) {
{
for (Keys t69027(G.POOLS2_3555); t69027.next();) { Value k_35664 = t69027.now();
if (f4295(k_35664, S03_35567, S110_35568, w_35565)) {
for (Walk t69028(listed({Value((-1.0)), Value(1.0)})); t69028.next();) { Value side7_35665 = t69028.now();
for (Keys t69029(element(G.POOLS2_3555, k_35664)); t69029.next();) { Value key7_35666 = t69029.now();
{
double z_35667 = num(key7_35666); Value G16_35668 = element(element(G.POOLS2_3555, k_35664), z_35667); Value n3_35669 = ({ const Value t69030[] = {Value(z_35667)}; call(G.rowOf2_3203, undefined, t69030, uint32_t(1)); }); bool swamp2_35670 = equal(k_35664, TX(2060));
{ double i_35671 = (std::floor((num(S03_35567) / num(G16_35668))) - 1.0);
for (; less(Value((i_35671 * num(G16_35668))), S110_35568, 0); (i_35671 = (i_35671 + 1.0))) {
{
double j_35672 = ({ double t69032 = i_35671; (t69032 + (less(side7_35665, Value(0.0), 1) ? G.OTHER2_3557 : 0.0)); });
if (less(f4306(0.0, sd_35566, swamp2_35670, n3_35669, j_35672), Value((swamp2_35670 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_35674 = (num(({ double t69033 = i_35671; add(Value(t69033), f4306(1.0, sd_35566, swamp2_35670, n3_35669, j_35672)); })) * num(G16_35668));
if ((((less(Value(X_35674), S03_35567, 0) || less(Value(X_35674), S110_35568, 3)) || less(f4293(Value(X_35674), k_35664, w_35565), Value((swamp2_35670 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t69034[] = {Value(X_35674), Value(30.0)}; call(free4_35564, undefined, t69034, uint32_t(2)); })))) {
continue;
}
double wide4_35675 = (num(G16_35668) * (swamp2_35670 ? (0.4 + (0.4 * num(f4306(2.0, sd_35566, swamp2_35670, n3_35669, j_35672)))) : (0.22 + (0.3 * num(f4306(2.0, sd_35566, swamp2_35670, n3_35669, j_35672)))))); double v_35676 = (z_35667 * (swamp2_35670 ? (0.97 - (0.14 * num(f4306(3.0, sd_35566, swamp2_35670, n3_35669, j_35672)))) : (0.9 - (0.1 * num(f4306(3.0, sd_35566, swamp2_35670, n3_35669, j_35672)))))); Value s2_35677 = f4296(X_35674, Value(v_35676), side7_35665, sc_35558, out10_35562);
if ((({ double t69036 = std::fabs(num(({ const Value t69035[] = {get(s2_35677, NM(221), SITE(42788)), Value((num(side7_35665) * num(get(s2_35677, NM(112), SITE(42789)))))}; call(G.bow2_3190, undefined, t69035, uint32_t(2)); }))); (t69036 < (num(get(s2_35677, NM(112), SITE(42790))) * 0.7)); }) || less(get(s2_35677, NM(182), SITE(42791)), Value(1.5), 0))) {
continue;
}
(void)f4302(X_35674, v_35676, side7_35665, wide4_35675, Jmin((z_35667 * 0.085), (wide4_35675 * 0.7)), (swamp2_35670 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_35573, L3_35559, sc_35558, out10_35562);
}
} }
}
}
}
}
}
}
}
if (f4295(TX(2046), S03_35567, S110_35568, w_35565)) {
for (Walk t69037(listed({Value((-1.0)), Value(1.0)})); t69037.next();) { Value side7_35679 = t69037.now();
for (Keys t69038(G.DOME2_3556); t69038.next();) { Value key7_35680 = t69038.now();
{
double z_35681 = num(key7_35680); Value G16_35682 = element(G.DOME2_3556, z_35681); Value n3_35683 = ({ const Value t69039[] = {Value(z_35681)}; call(G.rowOf2_3203, undefined, t69039, uint32_t(1)); });
{ double i_35684 = (std::floor((num(S03_35567) / num(G16_35682))) - 1.0);
for (; less(Value((i_35684 * num(G16_35682))), S110_35568, 0); (i_35684 = (i_35684 + 1.0))) {
{
double j_35685 = ({ double t69041 = i_35684; (t69041 + (less(side7_35679, Value(0.0), 1) ? G.OTHER2_3557 : 0.0)); });
if (less(f4307(0.0, sd_35566, n3_35683, j_35685), Value(0.52), 1)) {
continue;
}
double X_35687 = (num(({ double t69042 = i_35684; add(Value(t69042), f4307(1.0, sd_35566, n3_35683, j_35685)); })) * num(G16_35682));
if (((less(Value(X_35687), S03_35567, 0) || less(Value(X_35687), S110_35568, 3)) || less(f4293(Value(X_35687), TX(2046), w_35565), Value(0.5), 0))) {
continue;
}
Value s2_35688 = f4296(X_35687, Value(z_35681), side7_35679, sc_35558, out10_35562);
if (({ double t69044 = std::fabs(num(({ const Value t69043[] = {get(s2_35688, NM(221), SITE(42792)), Value((num(side7_35679) * num(get(s2_35688, NM(112), SITE(42793)))))}; call(G.bow2_3190, undefined, t69043, uint32_t(2)); }))); (t69044 < (num(get(s2_35688, NM(112), SITE(42794))) * 0.7)); })) {
continue;
}
(void)({ double t69045 = (num(G16_35682) * (0.16 + (0.26 * num(f4307(2.0, sd_35566, n3_35683, j_35685))))); double t69046 = ((z_35681 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4307(3.0, sd_35566, n3_35683, j_35685))))); f4288(X_35687, z_35681, side7_35679, t69045, t69046, add(Value((j_35685 * 7.0)), n3_35683), sc_35558, L3_35559, out10_35562); });
}
} }
}
}
}
}
if (truthy(({ const Value t69047 = fine_35563; !truthy(t69047) ? t69047 : Value(f4295(TX(2063), S03_35567, S110_35568, w_35565)); }))) {
for (Walk t69048(listed({Value((-1.0)), Value(1.0)})); t69048.next();) { Value side7_35690 = t69048.now();
for (Walk t69049(listed({Value(68.0), Value(150.0)})); t69049.next();) { Value z_35691 = t69049.now();
{
Value n3_35692 = ({ const Value t69050[] = {z_35691}; call(G.rowOf2_3203, undefined, t69050, uint32_t(1)); }); double D9_35693 = 5.0;
{ double X_35697 = (std::ceil((num(S03_35567) / D9_35693)) * D9_35693);
for (; less(Value(X_35697), S110_35568, 0); (void)(X_35697 = (X_35697 + D9_35693))) {
{
double q2_35698 = f4308(X_35697, side7_35690, sd_35566, n3_35692, free4_35564, sc_35558, z_35691, w_35565);
if (!truthy(q2_35698)) {
continue;
}
Value col_35699 = ({ const Value t69052 = sc_35558; ({ const Value t69053[] = {((q2_35698 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t69052, NM(281), SITE(42795), t69053, uint32_t(2)); }); }); Value a2_35700 = f4296(X_35697, z_35691, side7_35690, sc_35558, out10_35562); Value post2_35701 = ({ Obj* t69054 = object(2); copyInto(t69054, get(a2_35700, NM(221), SITE(42796))); t69054->put(NM(200), get(a2_35700, NM(182), SITE(42797))); Value{t69054}; });
(void)({ const Value t69055 = sc_35558; ({ const Value t69056[] = {L3_35559, post2_35701, at14_35561, Value((num(side7_35690) * num(get(a2_35700, NM(112), SITE(42798))))), Value(0.16), Value(1.5), Value(0.16), col_35699}; invoke(t69055, NM(880), SITE(42799), t69056, uint32_t(8)); }); });
if (!(f4308((X_35697 + D9_35693), side7_35690, sd_35566, n3_35692, free4_35564, sc_35558, z_35691, w_35565) == q2_35698)) {
continue;
}
Value b_35702 = f4296((X_35697 + D9_35693), z_35691, side7_35690, sc_35558, out10_35562);
for (Walk t69057((less(z_35691, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t69057.next();) { Value h4_35703 = t69057.now();
(void)({ const Value t69058 = L3_35559; ({ const Value t69059[] = {({ const Value t69060 = a2_35700; ({ const Value t69061[] = {Value((num(add(get(a2_35700, NM(182), SITE(42800)), h4_35703)) - 0.08))}; invoke(t69060, NM(216), SITE(42801), t69061, uint32_t(1)); }); }), ({ const Value t69062 = b_35702; ({ const Value t69063[] = {Value((num(add(get(b_35702, NM(182), SITE(42802)), h4_35703)) - 0.08))}; invoke(t69062, NM(216), SITE(42803), t69063, uint32_t(1)); }); }), ({ const Value t69064 = b_35702; ({ const Value t69065[] = {add(add(get(b_35702, NM(182), SITE(42804)), h4_35703), Value(0.08))}; invoke(t69064, NM(216), SITE(42805), t69065, uint32_t(1)); }); }), ({ const Value t69066 = a2_35700; ({ const Value t69067[] = {add(add(get(a2_35700, NM(182), SITE(42806)), h4_35703), Value(0.08))}; invoke(t69066, NM(216), SITE(42807), t69067, uint32_t(1)); }); }), ({ const Value t69068 = col_35699; ({ const Value t69069[] = {Value(function(w4309, "", 1, {}, 2))}; invoke(t69068, NM(16), SITE(42808), t69069, uint32_t(1)); }); }), Value(3.0)}; invoke(t69058, NM(1623), SITE(42809), t69059, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// fine 113011
Value w4377(const Call& c) { Globals& G = *now_; (void)c;   const double k_36031 = num(c.fn->held_()[0]); const double W8_36032 = num(c.fn->held_()[1]); const double H6_36033 = num(c.fn->held_()[2]); const Value top2_36036 = c.fn->held_()[3]; const Value d_36034 = c.fn->held_()[4];  Value x_36057 = c[0]; 
Value v_36058 = ({ const Value t69615[] = {Value(((num(x_36057) * k_36031) + 4.0)), Value(4.0), Value((W8_36032 - 6.0))}; call(G.clamp4_220, undefined, t69615, uint32_t(3)); }); double i_36059 = std::floor(num(v_36058));
return ({ const Value t69616[] = {f4378(i_36059, H6_36033, top2_36036, k_36031, d_36034, W8_36032), f4378((i_36059 + 1.0), H6_36033, top2_36036, k_36031, d_36034, W8_36032), Value((num(v_36058) - i_36059))}; call(G.mix3_221, undefined, t69616, uint32_t(3)); });
}
// function 113028
Value w4384(const Call& c) { (void)c;     Value p_36082 = c[0]; 
return listed({Value((-num(element(p_36082, 0.0)))), element(p_36082, 1.0)});
}
// uR 113289
Value f4419(Value x_36306, Value y_36307, Value r_36308, double tw_36105, double kE_36107, double S37_36095, double sideY_36104, double th2_36106, double TT_36097) { 
return listed({Value((((tw_36105 / 2.0) + (num(x_36306) * kE_36107)) / S37_36095)), Value((({ double t70627 = (((sideY_36104 + (num(r_36308) * th2_36106)) + th2_36106) - 2.0); (t70627 - (num(y_36307) * kE_36107)); }) / TT_36097))});
}
// function 113313
Value w4428(const Call& c) { (void)c;     Value p_36382 = c[0]; Value q2_36383 = c[1]; 
return Value((num(p_36382) - num(q2_36383)));
}
// f3 113433
Value w4459(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// see3 113788
double f4537(double a3_37013, double m3_37008, double y02_37009, Box* hood_36118, Value len2_36101, Value Ol_36109) { 
double q2_37014 = 9.0;
{ double d_37015 = 0.15;
for (; (d_37015 < (m3_37008 - 0.02)); (void)(d_37015 = (d_37015 + 0.05))) {
(void)(q2_37014 = ({ double t71101 = q2_37014; Jmin(t71101, ({ double t71100 = ((y02_37009 + a3_37013) - f4536(Value(({ Value t71099 = get(hood_36118->v, NM(235), SITE(43892)); (num(t71099) - (d_37015 * 100.0)); })), len2_36101, Ol_36109)); (t71100 / d_37015); })); }));
} }
return q2_37014;
}
// even 131789
Value f4640(Value n3_37527, double m3_37528) { 
if (less(n3_37527, Value(m3_37528), 2)) {
return n3_37527;
}
{ double k_37529 = m3_37528;
for (; (k_37529 > 1.0); (k_37529 = (k_37529 - 1.0))) {
if ((Jmod(num(n3_37527), k_37529) == 0.0)) {
return Value(k_37529);
}
} }
return Value(0.0);
}
// outline2 135067
Value f4680(Value form2_37765, Value w_37766, Value h4_37767, Value turn5_37768) { Globals& G = *now_; 
Value f3_37769 = element(G.FORM3_4126, form2_37765); Value q2_37770 = Value(array()); double cs2_37771 = std::cos(num(turn5_37768)); double sn_37772 = std::sin(num(turn5_37768));
{ double i_37773 = 0.0;
for (; (i_37773 < 56.0); (i_37773 = (i_37773 + 1.0))) {
{
double a2_37774 = (((i_37773 / 56.0) * 2.0) * M_PI); double x_37775 = std::cos(a2_37774); double y_37776 = std::sin(a2_37774); Value n3_37777 = element(f3_37769, ((y_37776 >= 0.0) ? ((x_37775 >= 0.0) ? 0.0 : 1.0) : ((x_37775 < 0.0) ? 2.0 : 3.0))); double r_37778 = Jpow((Jpow(std::fabs(x_37775), num(n3_37777)) + Jpow(std::fabs(y_37776), num(n3_37777))), ((-1.0) / num(n3_37777))); double X_37779 = (((x_37775 * r_37778) * num(w_37766)) / 2.0); double Y_37780 = ((({ double t73018 = ((y_37776 * r_37778) * ({ double t73017 = (1.0 - num(element(f3_37769, 4.0))); (t73017 + ((num(element(f3_37769, 4.0)) * x_37775) * r_37778)); })); (t73018 + ((num(element(f3_37769, 5.0)) * x_37775) * r_37778)); }) * num(h4_37767)) / 2.0);
(void)({ const Value t73019 = q2_37770; ({ const Value t73020[] = {listed({Value(((X_37779 * cs2_37771) - (Y_37780 * sn_37772))), Value(((X_37779 * sn_37772) + (Y_37780 * cs2_37771)))})}; invoke(t73019, NM(2), SITE(44941), t73020, uint32_t(1)); }); });
}
} }
return q2_37770;
}
// col 137141
Value f4694(Value c2_37847, double a2_37848, Value q2_37828) { if (missing(a2_37848)) a2_37848 = 1.0; 
return glue({TX(85), ({ const Value t73242 = ({ const Value t73240 = q2_37828; ({ const Value t73241[] = {c2_37847}; invoke(t73240, NM(284), SITE(45079), t73241, uint32_t(1)); }); }); ({ const Value t73243[] = {Value(function(w4695, "", 1, {}, 2))}; invoke(t73242, NM(16), SITE(45080), t73243, uint32_t(1)); }); }), TX(1), Value(a2_37848), TX(21)});
}
// function 145895
Value w4786(const Call& c) { (void)c;   const Value was_38461 = c.fn->held_()[0];  Value q3_38468 = c[0]; 
return Value(({ Value t74411 = get(q3_38468, NM(1503), SITE(45778)); !equal(t74411, ({ Value t74409; t74409 = ({ const Value t74410 = was_38461; if (t74410.none()) goto L74408; get(t74410, NM(1503), SITE(45779)); }); L74408: t74409; })); }));
}
// worthOf 150970
Value f4871(Value e_38834, Box* round53_38587) { Globals& G = *now_; 
return ({ const Value t75120[] = {Value((({ double t75124 = ({ double t75123 = ({ double t75122 = G.SHARE4_4565; (t75122 * num(get(get(get(({ Value t75121 = G.KITS_90; element(t75121, get(e_38834, NM(135), SITE(46572))); }), NM(100), SITE(46573)), NM(1412), SITE(46574)), NM(477), SITE(46575)))); }); (t75123 * (truthy(get(e_38834, NM(1732), SITE(46576))) ? 0.6 : 1.0)); }); (t75124 * num(get(e_38834, NM(1911), SITE(46577)))); }) / 100.0))}; call(round53_38587->v, undefined, t75120, uint32_t(1)); });
}
// function 152422
Value w4958(const Call& c) { (void)c;     const Value t75772 = listOf(c[0]); Value k_39093 = element(t75772, 0.0); Value label2_39094 = element(t75772, 1.0); Value note2_39095 = element(t75772, 2.0); Value off3_39096 = element(t75772, 3.0); 
return made(SHAPE(739), {k_39093, label2_39094, note2_39095, ({ const Value t75773 = off3_39096; truthy(t75773) ? t75773 : TX(2); })});
}
// you 152967
Value f4986(Value k_39200, Value s2_39188, Value out10_39196) { 
if (!truthy(element(get(s2_39188, NM(35), SITE(47450)), k_39200))) {
(void)({ const Value t76093 = out10_39196; ({ const Value t76094[] = {k_39200}; invoke(t76093, NM(2), SITE(47451), t76094, uint32_t(1)); }); });
}
return undefined;
}
// function 155546
Value w5209(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39936 = c.fn->held_()[0];  Value c2_39940 = c[0]; 
return ({ const Value t79047[] = {s2_39936, c2_39940}; call(G.ready6_4711, undefined, t79047, uint32_t(2)); });
}
// function 157492
Value w5332(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40421 = c[0]; 
(void)({ const Value t80109 = p2_40421; ({ const Value t80110[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t80109, NM(315), SITE(51024), t80110, uint32_t(3)); }); });
(void)({ const Value t80111[] = {p2_40421, Value(0.16), Value(0.4)}; call(G.jack_1507, undefined, t80111, uint32_t(3)); });
(void)({ const Value t80112[] = {p2_40421, Value(0.16)}; call(G.wood3_4936, undefined, t80112, uint32_t(2)); });
return undefined;
}
// function 157553
Value w5353(const Call& c) { (void)c;   const Value c2_40464 = c.fn->held_()[0];  const Value t80227 = listOf(c[0]); Value t_40492 = element(t80227, 0.0); Value q2_40493 = element(t80227, 2.0); 
return listed({t_40492, ({ const Value t80228 = get(c2_40464, NM(1355), SITE(51083)); truthy(t80228) ? t80228 : get(c2_40464, NM(907), SITE(51084)); }), q2_40493});
}
// function 158886
Value w5466(const Call& c) { (void)c;   const double L3_40811 = num(c.fn->held_()[0]); const Value dim12_40808 = c.fn->held_()[1]; const Value R3_40805 = c.fn->held_()[2]; const Value d_40807 = c.fn->held_()[3];  Value p2_40898 = c[0]; 
double S03_40899 = (L3_40811 * 0.1);
(void)({ const Value t81337 = p2_40898; ({ const Value t81338[] = {listed({listed({Value(S03_40899), Value(0.82)}), listed({Value((S03_40899 + 3.1)), Value(0.82)}), listed({Value((S03_40899 + 3.1)), Value(2.15)}), listed({Value((S03_40899 + 2.7)), Value(2.15)})}), ({ const Value t81339[] = {TX(4132)}; call(dim12_40808, undefined, t81339, uint32_t(1)); })}; invoke(t81337, NM(221), SITE(51663), t81338, uint32_t(2)); }); });
{ double r_40901 = 0.0;
for (; (r_40901 < 6.0); (r_40901 = (r_40901 + 1.0))) {
{
double y_40902 = (0.95 + (r_40901 * 0.2)); double a2_40903 = ((S03_40899 + 0.4) + (r_40901 * 0.42));
{ double q2_40904 = a2_40903;
for (; (q2_40904 < (S03_40899 + 3.0)); (void)(q2_40904 = (q2_40904 + 0.13))) {
if (less(call(R3_40805, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t81342 = p2_40898; ({ const Value t81343[] = {Value(q2_40904), Value((y_40902 + 0.1)), Value(0.05), ({ const Value t81344[] = {({ Value t81345 = listed({TX(4133), TX(1630), TX(3845), TX(1738), TX(4134), TX(210)}); element(t81345, double(i32((num(call(R3_40805, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim12_40808, undefined, t81344, uint32_t(1)); }), Value(0.0)}; invoke(t81342, NM(112), SITE(51664), t81343, uint32_t(5)); }); });
(void)({ const Value t81346 = p2_40898; ({ const Value t81347[] = {Value(q2_40904), Value((y_40902 + 0.19)), Value(0.034), ({ const Value t81348[] = {({ Value t81349 = listed({TX(4135), TX(4136), TX(3827)}); element(t81349, double(i32((num(call(R3_40805, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim12_40808, undefined, t81348, uint32_t(1)); }), Value(0.0)}; invoke(t81346, NM(112), SITE(51665), t81347, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t81350 = p2_40898; ({ const Value t81351[] = {listed({listed({Value((S03_40899 + 2.2)), Value(2.55)}), listed({Value((S03_40899 + 3.35)), Value(2.75)}), listed({Value((S03_40899 + 3.35)), Value(2.68)}), listed({Value((S03_40899 + 2.2)), Value(2.47)})}), ({ const Value t81352[] = {TX(3816)}; call(dim12_40808, undefined, t81352, uint32_t(1)); })}; invoke(t81350, NM(221), SITE(51666), t81351, uint32_t(2)); }); });
(void)({ const Value t81353 = p2_40898; ({ const Value t81354[] = {Value((S03_40899 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t81355[] = {TX(1679)}; call(dim12_40808, undefined, t81355, uint32_t(1)); }), Value(0.0)}; invoke(t81353, NM(126), SITE(51667), t81354, uint32_t(6)); }); });
double T03_40900 = (L3_40811 * 0.56);
(void)({ const Value t81356 = p2_40898; ({ const Value t81357[] = {Value(T03_40900), Value(0.8), Value(0.9), Value(2.5), ({ const Value t81358[] = {TX(1631)}; call(dim12_40808, undefined, t81358, uint32_t(1)); })}; invoke(t81356, NM(126), SITE(51668), t81357, uint32_t(5)); }); });
(void)({ const Value t81359 = p2_40898; ({ const Value t81360[] = {Value((T03_40900 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t81361[] = {TX(1663)}; call(dim12_40808, undefined, t81361, uint32_t(1)); })}; invoke(t81359, NM(126), SITE(51669), t81360, uint32_t(5)); }); });
(void)({ const Value t81362 = p2_40898; ({ const Value t81363[] = {Value((T03_40900 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_40807, Value(0.5), 0) ? TX(4102) : ({ const Value t81364[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim12_40808, undefined, t81364, uint32_t(1)); }))}; invoke(t81362, NM(126), SITE(51670), t81363, uint32_t(5)); }); });
(void)({ const Value t81365 = p2_40898; ({ const Value t81366[] = {Value((T03_40900 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(1447)}; invoke(t81365, NM(126), SITE(51671), t81366, uint32_t(5)); }); });
(void)({ const Value t81367 = p2_40898; ({ const Value t81368[] = {TX(4137), Value((T03_40900 + 0.45)), Value(2.5), Value(0.2), TX(4138), TX(11), Value(600.0)}; invoke(t81367, NM(122), SITE(51672), t81368, uint32_t(7)); }); });
(void)({ const Value t81369 = p2_40898; ({ const Value t81370[] = {TX(4139), Value((T03_40900 + 0.45)), Value(2.12), Value(0.085), ({ const Value t81371[] = {TX(4140)}; call(dim12_40808, undefined, t81371, uint32_t(1)); })}; invoke(t81369, NM(122), SITE(51673), t81370, uint32_t(5)); }); });
(void)({ const Value t81372 = p2_40898; ({ const Value t81373[] = {TX(4141), Value((T03_40900 + 0.45)), Value(2.0), Value(0.085), ({ const Value t81374[] = {TX(4140)}; call(dim12_40808, undefined, t81374, uint32_t(1)); })}; invoke(t81372, NM(122), SITE(51674), t81373, uint32_t(5)); }); });
for (Walk t81375(listed({Value((L3_40811 * 0.04)), Value((L3_40811 * 0.5)), Value((L3_40811 * 0.97))})); t81375.next();) { Value a2_40905 = t81375.now();
{
(void)({ const Value t81376 = p2_40898; ({ const Value t81377[] = {a2_40905, Value(0.8), Value(0.07), Value(3.3), ({ const Value t81378[] = {TX(1636)}; call(dim12_40808, undefined, t81378, uint32_t(1)); }), Value(0.0)}; invoke(t81376, NM(126), SITE(51675), t81377, uint32_t(6)); }); });
(void)({ const Value t81379 = p2_40898; ({ const Value t81380[] = {Value((num(a2_40905) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t81381[] = {TX(4142)}; call(dim12_40808, undefined, t81381, uint32_t(1)); })}; invoke(t81379, NM(126), SITE(51676), t81380, uint32_t(5)); }); });
for (Walk t81382(listed({Value((-0.1)), Value(0.14)})); t81382.next();) { Value q2_40906 = t81382.now();
{
(void)({ const Value t81383 = p2_40898; ({ const Value t81384[] = {add(a2_40905, q2_40906), Value(4.1), Value(0.07), (less(d_40807, Value(0.5), 0) ? TX(4143) : ({ const Value t81385[] = {TX(4144)}; call(dim12_40808, undefined, t81385, uint32_t(1)); })), Value(0.0)}; invoke(t81383, NM(112), SITE(51677), t81384, uint32_t(5)); }); });
if (less(d_40807, Value(0.5), 0)) {
(void)({ const Value t81386 = p2_40898; ({ const Value t81387[] = {add(a2_40905, q2_40906), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t81386, NM(314), SITE(51678), t81387, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t81388 = p2_40898; ({ const Value t81389[] = {Value(0.0), Value(0.0), Value(L3_40811), Value(0.86), ({ const Value t81390[] = {TX(4145)}; call(dim12_40808, undefined, t81390, uint32_t(1)); })}; invoke(t81388, NM(126), SITE(51679), t81389, uint32_t(5)); }); });
{ double a2_40907 = 0.0;
for (; (a2_40907 < L3_40811); (void)(a2_40907 = (a2_40907 + 1.2))) {
(void)({ const Value t81392 = p2_40898; ({ const Value t81393[] = {listed({listed({Value(a2_40907), Value(0.0)}), listed({Value(a2_40907), Value(0.86)})}), TX(4146), Value(0.012)}; invoke(t81392, NM(183), SITE(51680), t81393, uint32_t(3)); }); });
} }
(void)({ const Value t81394 = p2_40898; ({ const Value t81395[] = {Value(0.0), Value(0.8), Value(L3_40811), Value(0.07), ({ const Value t81396[] = {TX(4061)}; call(dim12_40808, undefined, t81396, uint32_t(1)); }), Value(0.0)}; invoke(t81394, NM(126), SITE(51681), t81395, uint32_t(6)); }); });
(void)({ const Value t81397 = p2_40898; ({ const Value t81398[] = {TX(4147), Value((L3_40811 * 0.3)), Value(0.36), Value(0.22), ({ const Value t81399[] = {TX(4148)}; call(dim12_40808, undefined, t81399, uint32_t(1)); }), TX(11), Value(600.0)}; invoke(t81397, NM(122), SITE(51682), t81398, uint32_t(7)); }); });
return undefined;
}
// function 159458
Value w5484(const Call& c) { (void)c;   const double top2_40968 = num(c.fn->held_()[0]); const Value k_40959 = c.fn->held_()[1]; const Value s2_40957 = c.fn->held_()[2];  Value p2_40988 = c[0]; 
double u_40989 = (top2_40968 / num(k_40959));
if ((u_40989 > 0.3)) {
{
(void)({ const Value t81727 = p2_40988; ({ const Value t81728[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4208)}; invoke(t81727, NM(126), SITE(51866), t81728, uint32_t(5)); }); });
(void)({ const Value t81729 = p2_40988; ({ const Value t81730[] = {TX(4209), Value((-1.59)), Value(0.26), Value(0.08), TX(4210)}; invoke(t81729, NM(122), SITE(51867), t81730, uint32_t(5)); }); });
(void)({ const Value t81731 = p2_40988; ({ const Value t81732[] = {TX(4211), Value((-1.59)), Value(0.18), Value(0.06), TX(4210)}; invoke(t81731, NM(122), SITE(51868), t81732, uint32_t(5)); }); });
(void)({ const Value t81733 = p2_40988; ({ const Value t81734[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4212), Value(0.035)}; invoke(t81733, NM(255), SITE(51869), t81734, uint32_t(3)); }); });
for (Walk t81735(listed({Value((-0.9)), Value((-0.2))})); t81735.next();) { Value a2_40990 = t81735.now();
(void)({ const Value t81736 = p2_40988; ({ const Value t81737[] = {listed({listed({a2_40990, Value(0.16)}), listed({a2_40990, Value(0.28)})}), TX(4046), Value(0.03)}; invoke(t81736, NM(183), SITE(51870), t81737, uint32_t(3)); }); });
}
(void)({ const Value t81738 = p2_40988; ({ const Value t81739[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(4045)}; invoke(t81738, NM(126), SITE(51871), t81739, uint32_t(5)); }); });
(void)({ const Value t81740 = p2_40988; ({ const Value t81741[] = {TX(4213), TX(4214)}; invoke(t81740, NM(217), SITE(51872), t81741, uint32_t(2)); }); });
(void)({ const Value t81742 = p2_40988; ({ const Value t81743[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4215), Value(0.012)}; invoke(t81742, NM(183), SITE(51873), t81743, uint32_t(3)); }); });
(void)({ const Value t81744 = p2_40988; ({ const Value t81745[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4215), Value(0.012)}; invoke(t81744, NM(183), SITE(51874), t81745, uint32_t(3)); }); });
(void)({ const Value t81746 = p2_40988; ({ const Value t81747[] = {TX(4216), Value(0.94), Value(0.2), Value(0.06), TX(4217)}; invoke(t81746, NM(122), SITE(51875), t81747, uint32_t(5)); }); });
if (truthy(get(s2_40957, NM(2218), SITE(51876)))) {
(void)({ const Value t81748 = p2_40988; ({ const Value t81749[] = {Value((-2.3)), Value(0.1), Value(function(w5485, "", 1, {}, 2))}; invoke(t81748, NM(431), SITE(51877), t81749, uint32_t(3)); }); });
}
}
}
if ((u_40989 > 0.5)) {
{
(void)({ const Value t81750 = p2_40988; ({ const Value t81751[] = {Value((-3.0)), Value(0.13), Value(function(w5486, "", 1, {}, 2))}; invoke(t81750, NM(431), SITE(51878), t81751, uint32_t(3)); }); });
(void)({ const Value t81752 = p2_40988; ({ const Value t81753[] = {Value((-2.35)), Value(0.13), Value(function(w5487, "", 1, {}, 2))}; invoke(t81752, NM(431), SITE(51879), t81753, uint32_t(3)); }); });
for (Walk t81754(listed({Value(1.8), Value(2.5)})); t81754.next();) { Value a2_40996 = t81754.now();
(void)({ const Value t81755 = p2_40988; ({ const Value t81756[] = {a2_40996, Value(0.42), Value(0.29), Value(0.0), TX(1636), Value(0.016)}; invoke(t81755, NM(112), SITE(51880), t81756, uint32_t(6)); }); });
}
(void)({ const Value t81757 = p2_40988; ({ const Value t81758[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4218), Value(0.022)}; invoke(t81757, NM(183), SITE(51881), t81758, uint32_t(3)); }); });
(void)({ const Value t81759 = p2_40988; ({ const Value t81760[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4218), Value(0.022)}; invoke(t81759, NM(183), SITE(51882), t81760, uint32_t(3)); }); });
}
}
return undefined;
}
// function 159513
Value w5489(const Call& c) { (void)c;     Value p2_41000 = c[0]; 
return ({ const Value t81787 = p2_41000; ({ const Value t81788[] = {TX(4226), Value(0.0), Value(0.0), Value(0.03), TX(4227)}; invoke(t81787, NM(122), SITE(51895), t81788, uint32_t(5)); }); });
}
// function 159547
Value w5491(const Call& c) { (void)c;     Value p2_41005 = c[0]; 
(void)({ const Value t81795 = p2_41005; ({ const Value t81796[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(876), {Value(1.0)})}; invoke(t81795, NM(928), SITE(51899), t81796, uint32_t(5)); }); });
return undefined;
}
// function 160714
Value w5571(const Call& c) { (void)c;     Value p2_41200 = c[0]; 
(void)({ const Value t82370 = p2_41200; ({ const Value t82371[] = {TX(4362), TX(4353)}; invoke(t82370, NM(217), SITE(52194), t82371, uint32_t(2)); }); });
(void)({ const Value t82372 = p2_41200; ({ const Value t82373[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4354), Value(0.02)}; invoke(t82372, NM(183), SITE(52195), t82373, uint32_t(3)); }); });
return undefined;
}
// shedBlown 160760
Value w5589(const Call& c) { Globals& G = *now_; (void)c;     const Value t82496 = c[0]; needObject(t82496); Value P14_41230 = get(t82496, NM(630), SITE(52246)); 
Value X_41231 = add(get(P14_41230, NM(128), SITE(52247)), Value(0.05)); Value r_41232 = ({ const Value t82497[] = {TX(2769), add(X_41231, Value(1.15))}; construct(G.Way2_4924, t82497, uint32_t(2)); }); Value y_41233 = ({ const Value t82498[] = {TX(2873), Value((num(X_41231) - 2.3))}; construct(G.Way2_4924, t82498, uint32_t(2)); });
(void)({ const Value t82509 = ({ const Value t82507 = ({ const Value t82505 = ({ const Value t82503 = ({ const Value t82501 = ({ const Value t82499 = r_41232; ({ const Value t82500[] = {Value((-1.0))}; invoke(t82499, NM(641), SITE(52248), t82500, uint32_t(1)); }); }); ({ const Value t82502[] = {TX(762), Value(3.0)}; invoke(t82501, NM(920), SITE(52249), t82502, uint32_t(2)); }); }); ({ const Value t82504[] = {TX(3927), Value(1.3), made(SHAPE(879), {made(SHAPE(880), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82503, NM(920), SITE(52250), t82504, uint32_t(3)); }); }); ({ const Value t82506[] = {TX(919), Value(9.0)}; invoke(t82505, NM(920), SITE(52251), t82506, uint32_t(2)); }); }); ({ const Value t82508[] = {TX(792), Value(40.0)}; invoke(t82507, NM(920), SITE(52252), t82508, uint32_t(2)); }); }); invoke(t82509, NM(75), SITE(52253), nullptr, uint32_t(0)); });
(void)({ const Value t82520 = ({ const Value t82518 = ({ const Value t82516 = ({ const Value t82514 = ({ const Value t82512 = ({ const Value t82510 = y_41233; ({ const Value t82511[] = {Value((num(X_41231) - 1.2)), Value(0.9)}; invoke(t82510, NM(916), SITE(52254), t82511, uint32_t(2)); }); }); ({ const Value t82513[] = {Value(1.0)}; invoke(t82512, NM(641), SITE(52255), t82513, uint32_t(1)); }); }); ({ const Value t82515[] = {TX(61), Value(4.0)}; invoke(t82514, NM(920), SITE(52256), t82515, uint32_t(2)); }); }); ({ const Value t82517[] = {TX(788), Value(1.4)}; invoke(t82516, NM(920), SITE(52257), t82517, uint32_t(2)); }); }); ({ const Value t82519[] = {TX(4357), Value(40.0)}; invoke(t82518, NM(920), SITE(52258), t82519, uint32_t(2)); }); }); invoke(t82520, NM(75), SITE(52259), nullptr, uint32_t(0)); });
return made(SHAPE(881), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w5590, "view", 1, {X_41231}, 2)), listed({listed({Value(0.3), TX(2769), TX(4363)}), listed({Value(7.7), TX(2769), TX(4360)})}), listed({listed({Value(3.02), TX(626), Value(5.0)}), listed({Value(10.9), TX(986)})}), Value(function(w5591, "at", 1, {r_41232, y_41233, X_41231}, 0))});
}
// fx 160909
Value w5614(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41302 = c.fn->held_()[0]; const double dead2_41297 = num(c.fn->held_()[1]); const Value G16_41295 = c.fn->held_()[2]; const Value d_41293 = c.fn->held_()[3]; const Value bad_41305 = c.fn->held_()[4];  Value x_41309 = c[0]; Value V3_41310 = c[1]; 
if ((less(t_41302, Value(0.7), 1) && less(t_41302, Value((dead2_41297 + 2.0)), 0))) {
(void)({ const Value t82678[] = {x_41309, V3_41310, G16_41295, get(d_41293, NM(110), SITE(52366)), t_41302, Value(6.0), (truthy(bad_41305) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t82680 = (truthy(bad_41305) ? 0.7 : 0.34); (t82680 * (1.0 - num(({ const Value t82679[] = {t_41302, Value(dead2_41297), Value((dead2_41297 + 2.0))}; call(G.S19_5083, undefined, t82679, uint32_t(3)); })))); }))}; call(G.hazy_5099, undefined, t82678, uint32_t(8)); });
}
return undefined;
}
// at 160968
Value w5632(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41371 = c.fn->held_()[0]; const bool v_41370 = truthy(c.fn->held_()[1]); const Value d_41367 = c.fn->held_()[2]; const Value G16_41369 = c.fn->held_()[3];  Value t_41375 = c[0]; 
Value y_41376 = ({ Value t82755 = listed({listed({Value(0.0), X_41371, TX(61)}), listed({Value(1.4), X_41371, (v_41370 ? TX(1110) : TX(926))}), listed({Value(4.6), X_41371, TX(988)})}); f5320(t_41375, TX(2873), t82755, made(SHAPE(183), {Value((-1.0))})); }); Value m3_41377 = ({ Value t82756 = listed({listed({Value(0.0), add(X_41371, Value(0.85)), TX(941)})}); f5320(t_41375, TX(2879), t82756, made(SHAPE(183), {Value((-1.0))})); });
(void)({ const Value t82757 = made(SHAPE(903), {Value(((less(t_41375, Value(3.0), 1) && less(t_41375, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_41375) * 4.0)))) : 0.0))}); set(m3_41377, NM(630), t82757, SITE(52442)); t82757; });
if ((equal(get(d_41367, NM(135), SITE(52443)), TX(2578)) || equal(get(d_41367, NM(135), SITE(52444)), TX(4387)))) {
return ({ Obj* t82758 = object(4); t82758->put(NM(2187), null); t82758->put(NM(2185), listed({m3_41377, y_41376})); copyInto(t82758, ({ const Value t82759[] = {d_41367, G16_41369, t_41375, Value(equal(get(d_41367, NM(135), SITE(52445)), TX(4387)))}; call(G.dead_5111, undefined, t82759, uint32_t(4)); })); t82758->put(NM(963), Value(function(w5633, "fx", 2, {d_41367, G16_41369, t_41375}, 2))); Value{t82758}; });
}
return made(SHAPE(904), {null, listed({m3_41377, y_41376}), ({ Obj* t82760 = object(4); t82760->put(NM(1277), Value((v_41370 ? 1.0 : 0.0))); t82760->put(NM(276), Value(!v_41370)); copyInto(t82760, (v_41370 ? Value(object()) : ({ const Value t82761[] = {d_41367}; call(G.lying4_5106, undefined, t82761, uint32_t(1)); }))); t82760->put(NM(2212), Value((v_41370 ? 0.0 : (0.012 * std::sin((num(t_41375) * 34.0)))))); Value{t82760}; }), listed({({ const Value t82762[] = {d_41367, G16_41369, Value(G.CHIN_5104)}; call(G.ghost_5108, undefined, t82762, uint32_t(3)); })}), listed({Value(function(w5634, "", 1, {Value(v_41370), G16_41369, t_41375}, 2))})});
}
// x 161010
double f5646(Value t_41417) { Globals& G = *now_; 
return ((-9.0) * ({ double t82812 = (1.0 - (num(({ const Value t82810[] = {Value(Jmin(1.0, (num(t_41417) / 4.0)))}; call(G.ease17_5080, undefined, t82810, uint32_t(1)); })) * 0.2)); (t82812 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t82811[] = {Value((num(t_41417) / 4.0))}; call(G.clamp38_5079, undefined, t82811, uint32_t(1)); }))), 2.0)))); }));
}
// at 161158
Value w5706(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41577 = c.fn->held_()[0]; const Value X_41579 = c.fn->held_()[1];  Value t_41587 = c[0]; 
bool second2_41588 = less(t_41587, Value(6.8), 1); double s2_41589 = (num(t_41587) - 6.8); Value L3_41590 = Value(array()); Value wheels2_41591 = Value(array());
for (Walk t83093(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t83093.next();) { const Value t83094 = listOf(t83093.now()); Value n3_41595 = element(t83094, 0.0); Value a2_41596 = element(t83094, 1.0);
{
const Value t83095 = listOf(f5704(n3_41595, a2_41596, t_41587, X_41579, P14_41577)); Value x_41597 = element(t83095, 0.0); Value u_41598 = element(t83095, 1.0);
if ((less(u_41598, Value(0.0), 2) || less(u_41598, Value(1.0), 3))) {
continue;
}
Value who4_41599 = ({ Value t83096 = listed({TX(3308), TX(4422), TX(4417), TX(4332)}); element(t83096, Jmod(num(n3_41595), 4.0)); });
(void)({ const Value t83097 = L3_41590; ({ const Value t83098[] = {made(SHAPE(926), {who4_41599, add(TX(1597), n3_41595), add(x_41597, Value(0.55)), Value((-1.0)), TX(4423), Value((num(add(x_41597, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(886), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_41587})}; invoke(t83097, NM(2), SITE(52688), t83098, uint32_t(1)); }); });
(void)({ const Value t83099 = wheels2_41591; ({ const Value t83100[] = {listed({x_41597, n3_41595})}; invoke(t83099, NM(2), SITE(52689), t83100, uint32_t(1)); }); });
}
}
Value lx2_41592 = (second2_41588 ? ({ Value t83104 = ({ const Value t83101[] = {add(get(P14_41577, NM(300), SITE(52690)), Value(2.6)), add(X_41579, Value(3.6)), ({ const Value t83102[] = {Value(s2_41589), Value(0.0), Value(2.2)}; call(G.S19_5083, undefined, t83102, uint32_t(3)); })}; call(G.mix25_5078, undefined, t83101, uint32_t(3)); }); add(t83104, Value((num(({ const Value t83103[] = {Value(s2_41589), Value(4.2), Value(6.4)}; call(G.S19_5083, undefined, t83103, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_41593 = (second2_41588 ? ({ const Value t83105[] = {Value(s2_41589), Value(2.2), Value(4.0)}; call(G.S19_5083, undefined, t83105, uint32_t(3)); }) : Value(0.0)); Value sit2_41594 = made(SHAPE(927), {TX(4417), TX(4416), Value((num(get(P14_41577, NM(128), SITE(52691))) - 2.62)), Value(1.0), ((Jmod(num(t_41587), 7.0) < 4.0) ? TX(866) : TX(1009)), Value(Jmod(num(t_41587), 7.0)), TX(623), TX(4156), Value(0.1), TX(4424)});
if ((Jmod(num(t_41587), 7.0) < 4.0)) {
{
(void)({ const Value t83106 = made(SHAPE(928), {listed({Value(0.1), Value(0.14)})}); set(sit2_41594, NM(630), t83106, SITE(52692)); t83106; });
(void)({ const Value t83107 = TX(59); set(sit2_41594, NM(57), t83107, SITE(52693)); t83107; });
}
}
return made(SHAPE(929), {Value(1.0), ({ Arr* t83108 = array(3); t83108->push(sit2_41594); spread(t83108, L3_41590); spread(t83108, (second2_41588 ? listed({made(SHAPE(921), {TX(2769), add(lx2_41592, Value(1.25)), Value((-1.0)), TX(2201), t_41587, Value(0.72), Value(1.0), TX(4418)})}) : listed({made(SHAPE(917), {TX(2769), add(X_41579, Value(2.55)), Value((-1.0)), TX(58), t_41587})}))); Value{t83108}; }), listed({Value(function(w5707, "", 1, {X_41579, Value(second2_41588), Value(s2_41589), t_41587}, 2))}), made(SHAPE(247), {up6_41593}), listed({Value(function(w5709, "", 1, {P14_41577}, 2))}), listed({Value(function(w5710, "", 1, {Value(second2_41588), lx2_41592, t_41587, up6_41593, Value(s2_41589), P14_41577, wheels2_41591}, 2))})});
}
// ribbon 161222
Value f5720(Value c2_41626, Value d_41627) { Globals& G = *now_; 
const Value t83172 = c2_41626; needObject(t83172); Value P14_41628 = get(t83172, NM(630), SITE(52731)); Value G16_41629 = get(t83172, NM(425), SITE(52732)); Value v_41630 = ({ const Value t83173[] = {d_41627}; call(G.kin2_5087, undefined, t83173, uint32_t(1)); }); Value who4_41631 = (truthy(v_41630) ? TX(2788) : TX(2769)); Value m3_41632 = f5597(G16_41629); Value X_41633 = add(get(G16_41629, NM(532), SITE(52733)), Value(0.45)); double c1_41634 = 4.6; double c22_41635 = 8.2; double len2_41636 = (truthy(v_41630) ? 16.0 : 14.6); Value z_41637 = ({ const Value t83174[] = {who4_41631, add(X_41633, Value(0.7))}; construct(G.Way2_4924, t83174, uint32_t(2)); }); Value y_41638 = ({ const Value t83175[] = {TX(2873), add(X_41633, Value(0.02))}; construct(G.Way2_4924, t83175, uint32_t(2)); });
(void)({ const Value t83188 = ({ const Value t83186 = ({ const Value t83184 = ({ const Value t83182 = ({ const Value t83180 = ({ const Value t83178 = ({ const Value t83176 = z_41637; ({ const Value t83177[] = {Value(1.0)}; invoke(t83176, NM(641), SITE(52734), t83177, uint32_t(1)); }); }); ({ const Value t83179[] = {TX(61), Value(2.4)}; invoke(t83178, NM(920), SITE(52735), t83179, uint32_t(2)); }); }); ({ const Value t83181[] = {Value((-1.0))}; invoke(t83180, NM(641), SITE(52736), t83181, uint32_t(1)); }); }); ({ const Value t83183[] = {TX(58), Value(2.4)}; invoke(t83182, NM(920), SITE(52737), t83183, uint32_t(2)); }); }); ({ const Value t83185[] = {TX(61), Value(3.4)}; invoke(t83184, NM(920), SITE(52738), t83185, uint32_t(2)); }); }); ({ const Value t83187[] = {TX(58), Value(40.0)}; invoke(t83186, NM(920), SITE(52739), t83187, uint32_t(2)); }); }); invoke(t83188, NM(75), SITE(52740), nullptr, uint32_t(0)); });
(void)({ const Value t83201 = ({ const Value t83199 = ({ const Value t83197 = ({ const Value t83195 = ({ const Value t83193 = ({ const Value t83191 = ({ const Value t83189 = y_41638; ({ const Value t83190[] = {Value(1.0)}; invoke(t83189, NM(641), SITE(52741), t83190, uint32_t(1)); }); }); ({ const Value t83192[] = {TX(941), Value(2.4)}; invoke(t83191, NM(920), SITE(52742), t83192, uint32_t(2)); }); }); ({ const Value t83194[] = {Value((-1.0))}; invoke(t83193, NM(641), SITE(52743), t83194, uint32_t(1)); }); }); ({ const Value t83196[] = {TX(61), Value(3.0)}; invoke(t83195, NM(920), SITE(52744), t83196, uint32_t(2)); }); }); ({ const Value t83198[] = {TX(762), Value(5.0)}; invoke(t83197, NM(920), SITE(52745), t83198, uint32_t(2)); }); }); ({ const Value t83200[] = {TX(988), Value(40.0)}; invoke(t83199, NM(920), SITE(52746), t83200, uint32_t(2)); }); }); invoke(t83201, NM(75), SITE(52747), nullptr, uint32_t(0)); });
return made(SHAPE(890), {Value(len2_41636), listed({Value(c1_41634), Value(c22_41635)}), (truthy(v_41630) ? listed({Value(9.2)}) : null), Value((len2_41636 - 0.3)), Value(function(w5721, "view", 1, {Value(c1_41634), Value(c22_41635), v_41630, m3_41632, G16_41629, P14_41628}, 2)), (truthy(v_41630) ? listed({listed({Value(0.8), TX(2788), TX(4439)}), listed({Value(5.0), TX(2788), TX(4440)}), listed({Value(11.0), TX(2788), TX(4441)})}) : ({ Arr* t83202 = array(2); spread(t83202, (equal(get(d_41627, NM(135), SITE(52748)), TX(1285)) ? listed({listed({Value(0.8), TX(2769), TX(4442)})}) : Value(array()))); t83202->push(listed({Value(9.0), TX(2769), TX(4443)})); Value{t83202}; })), listed({listed({Value(0.1), TX(4392), Value(0.0), Value(0.5), Value((truthy(v_41630) ? 8.7 : len2_41636))})}), Value(function(w5722, "at", 1, {v_41630, z_41637, y_41638, d_41627, Value(c22_41635), G16_41629, m3_41632, X_41633}, 0))});
}
// sheet10 161334
Value f5741(Value p_41719, Value G16_41700, Value t_41712, double D9_41705, double A3_41702) { 
double a2_41720 = (num(get(G16_41700, NM(534), SITE(52882))) - 0.5); Value b_41721 = add(get(G16_41700, NM(532), SITE(52883)), Value(0.55)); double h4_41722 = Jmax(2.6, num(add(get(G16_41700, NM(428), SITE(52884)), Value(0.4))));
(void)({ const Value t83365 = p_41719; ({ const Value t83366[] = {Value(a2_41720), Value(0.01), Value((num(b_41721) - a2_41720)), Value(h4_41722), TX(4460), TX(4461), Value(0.0), Value(0.01)}; invoke(t83365, NM(126), SITE(52885), t83366, uint32_t(8)); }); });
{ double x_41723 = (a2_41720 + 0.22); double n3_41724 = 0.0;
for (; less(Value(x_41723), b_41721, 0); (void)(x_41723 = (x_41723 + 0.31)), (n3_41724 = (n3_41724 + 1.0))) {
(void)({ const Value t83368 = p_41719; ({ const Value t83369[] = {listed({listed({Value(x_41723), Value(h4_41722)}), listed({Value(({ double t83372 = ({ double t83370 = x_41723; (t83370 + (0.05 * std::sin((n3_41724 * 2.3)))); }); (t83372 + ((less(t_41712, Value(D9_41705), 0) && less(t_41712, Value(A3_41702), 1)) ? (0.012 * std::sin(({ double t83371 = (num(t_41712) * 5.0); (t83371 + n3_41724); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_41724) & i32(1.0))) ? TX(4462) : TX(4463)), Value(0.016)}; invoke(t83368, NM(183), SITE(52886), t83369, uint32_t(3)); }); });
} }
{ double x_41725 = (a2_41720 + 0.1);
for (; less(Value(x_41725), b_41721, 0); (void)(x_41725 = (x_41725 + 0.72))) {
(void)({ const Value t83374 = p_41719; ({ const Value t83375[] = {Value(x_41725), Value((h4_41722 - 0.02)), Value(function(w5742, "", 1, {}, 2)), Value((0.06 * std::sin((x_41725 * 5.0))))}; invoke(t83374, NM(431), SITE(52887), t83375, uint32_t(4)); }); });
} }
return undefined;
}
Value w5741(const Call& c) { (void)c; const Value G16_41700 = c.fn->held_()[0]; const Value t_41712 = c.fn->held_()[1]; const double D9_41705 = num(c.fn->held_()[2]); const double A3_41702 = num(c.fn->held_()[3]); return Value(f5741(c[0], G16_41700, t_41712, D9_41705, A3_41702)); }
// function 161562
Value w5782(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_41903 = c.fn->held_()[0]; const double F6_41906 = num(c.fn->held_()[1]); const bool lift6_41904 = truthy(c.fn->held_()[2]); const Value t_41913 = c.fn->held_()[3]; const double run9_41919 = num(c.fn->held_()[4]); const double y02_41910 = num(c.fn->held_()[5]); const double mouth2_41911 = num(c.fn->held_()[6]);  Value p_41921 = c[0]; 
(void)({ const Value t83734 = p_41921; ({ const Value t83735[] = {ex_41903, Value(F6_41906), Value(function(w5783, "", 1, {Value(lift6_41904), t_41913}, 2))}; invoke(t83734, NM(431), SITE(53084), t83735, uint32_t(3)); }); });
if ((run9_41919 > 0.03)) {
{
double w_41924 = (0.008 + (0.016 * run9_41919));
(void)({ const Value t83736 = p_41921; ({ const Value t83737[] = {listed({listed({ex_41903, Value(y02_41910)}), listed({add(ex_41903, Value((0.006 * std::sin((num(t_41913) * 23.0))))), ({ const Value t83738[] = {Value(y02_41910), Value(mouth2_41911), ({ const Value t83739[] = {t_41913, Value(0.6), Value(0.8)}; call(G.S21_5141, undefined, t83739, uint32_t(3)); })}; call(G.mix27_5137, undefined, t83738, uint32_t(3)); })})}), TX(3928), Value(w_41924)}; invoke(t83736, NM(183), SITE(53085), t83737, uint32_t(3)); }); });
(void)({ const Value t83740 = p_41921; ({ const Value t83741[] = {listed({listed({Value((num(ex_41903) - (w_41924 * 0.25))), Value((y02_41910 - 0.05))}), listed({Value((num(ex_41903) - (w_41924 * 0.25))), ({ const Value t83742[] = {Value(y02_41910), Value(mouth2_41911), Value((num(({ const Value t83743[] = {t_41913, Value(0.6), Value(0.8)}; call(G.S21_5141, undefined, t83743, uint32_t(3)); })) * 0.8))}; call(G.mix27_5137, undefined, t83742, uint32_t(3)); })})}), TX(4500), Value(0.004)}; invoke(t83740, NM(183), SITE(53086), t83741, uint32_t(3)); }); });
}
}
return undefined;
}
// function 161605
Value w5793(const Call& c) { Globals& G = *now_; (void)c;   const Value what_41930 = c.fn->held_()[0]; const Value t_41937 = c.fn->held_()[1];  Value p2_41946 = c[0]; 
return (equal(what_41930, TX(2721)) ? ({ const Value t83793[] = {p2_41946, made(SHAPE(847), {Value(less(t_41937, Value(2.3), 1))})}; call(G.clutch_1515, undefined, t83793, uint32_t(2)); }) : (equal(what_41930, TX(2719)) ? ({ const Value t83794 = p2_41946; ({ const Value t83795[] = {Value(0.0), Value((-0.1)), Value(function(w5794, "", 1, {t_41937}, 2))}; invoke(t83794, NM(431), SITE(53108), t83795, uint32_t(3)); }); }) : ({ const Value t83796[] = {p2_41946, t_41937}; call(G.gears_1552, undefined, t83796, uint32_t(2)); })));
}
// function 161720
Value w5826(const Call& c) { (void)c;   const Value t_42057 = c.fn->held_()[0]; const Value hx7_42060 = c.fn->held_()[1]; const Value hy2_42061 = c.fn->held_()[2]; const bool gas_42055 = truthy(c.fn->held_()[3]);  Value p_42062 = c[0]; 
if (less(t_42057, Value(1.62), 0)) {
(void)({ const Value t83980 = p_42062; ({ const Value t83981[] = {hx7_42060, hy2_42061, Value(function(w5827, "", 1, {Value(gas_42055)}, 2))}; invoke(t83980, NM(431), SITE(53206), t83981, uint32_t(3)); }); });
}
return undefined;
}
// at 164450
Value w5930(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42510 = c.fn->held_()[0]; const Value b_42511 = c.fn->held_()[1]; const double cut3_42512 = num(c.fn->held_()[2]); const Value e_42509 = c.fn->held_()[3];  Value t_42515 = c[0]; 
double j_42516 = (0.006 * std::sin((num(t_42515) * 88.0))); Value men_42517 = listed({made(SHAPE(917), {TX(2873), a2_42510, Value((-1.0)), (less(t_42515, Value(4.0), 0) ? TX(941) : TX(816)), t_42515}), made(SHAPE(917), {TX(4332), add(a2_42510, Value(1.2)), Value((-1.0)), (less(t_42515, Value(3.2), 0) ? TX(762) : TX(4357)), t_42515})});
if (!equal(b_42511, TX(2873))) {
(void)({ const Value t84811 = men_42517; ({ const Value t84812[] = {made(SHAPE(1007), {b_42511, add(a2_42510, Value(0.56)), Value((-1.0)), (less(t_42515, Value(3.4), 0) ? TX(941) : TX(816)), Value(Jmax(0.0, (num(t_42515) - 3.4))), Value(1.0)})}; invoke(t84811, NM(2), SITE(53828), t84812, uint32_t(1)); }); });
}
return made(SHAPE(1010), {made(SHAPE(1011), {Value(1.0), Value(true), Value(j_42516)}), men_42517, made(SHAPE(893), {({ const Value t84813[] = {t_42515, Value((cut3_42512 - 0.4)), Value((cut3_42512 + 1.0))}; call(G.S35_5253, undefined, t84813, uint32_t(3)); })}), Value(function(w5931, "fx", 2, {t_42515, e_42509}, 2))});
}
// function 164507
Value w5951(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42593 = c.fn->held_()[0]; const Value d_42592 = c.fn->held_()[1]; const Value t_42601 = c.fn->held_()[2]; const double A3_42597 = num(c.fn->held_()[3]);  Value p_42604 = c[0]; 
return ({ const Value t84898[] = {p_42604, get(P14_42593, NM(128), SITE(53879)), Value(1.3), d_42592, ({ const Value t84899[] = {t_42601, Value((A3_42597 + 0.5)), Value((A3_42597 + 2.6))}; call(G.S35_5253, undefined, t84899, uint32_t(3)); })}; call(G.page2_5262, undefined, t84898, uint32_t(5)); });
}
// near13 168912
Value f5986(Value q2_42788, double h4_42789, Value p2_42783, Value c2_42780, Value f3_42773, Value d_42776) { Globals& G = *now_; if (missing(h4_42789)) h4_42789 = 1.0; 
(void)({ const Value t85364[] = {p2_42783, q2_42788, c2_42780, Value(0.115)}; call(G.sleeve_5452, undefined, t85364, uint32_t(4)); });
const Value t85365 = listOf(listed({element(q2_42788, 1.0), element(q2_42788, 2.0)})); Value m3_42790 = element(t85365, 0.0); Value n3_42791 = element(t85365, 1.0);
(void)({ const Value t85366[] = {p2_42783, Value((num(element(m3_42790, 0.0)) - 0.02)), add(element(m3_42790, 1.0), Value(0.05)), add(element(m3_42790, 0.0), Value(0.02)), add(element(m3_42790, 1.0), Value(0.02)), add(element(m3_42790, 0.0), Value(0.05)), add(element(m3_42790, 1.0), Value(0.045)), TX(4689), Value(0.005)}; call(G.curve5_5453, undefined, t85366, uint32_t(9)); });
if (truthy(get(f3_42773, NM(658), SITE(54275)))) {
(void)({ const Value t85367 = p2_42783; ({ const Value t85368[] = {Value((num(element(element(q2_42788, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_42788, 0.0), 1.0)) - 0.105)), Value(function(w5987, "", 1, {f3_42773}, 2)), Value(0.0), d_42776, Value(1.0)}; invoke(t85367, NM(431), SITE(54276), t85368, uint32_t(6)); }); });
}
return (truthy(h4_42789) ? n3_42791 : Value(0.0));
}
// reach 27
Value w6113(const Call& c) { Globals& G = *now_; (void)c;      
return G.reach_184;
}
// function 698
Value w6200(const Call& c) { (void)c;     Value c2_43417 = c[0]; 
return element(c2_43417, 0.0);
}
// X 922
double f6229(double i_43591, double a2_43575, double b_43576, Value w_43572) { 
return (((i_43591 - a2_43575) / ((b_43576 - 1.0) - a2_43575)) * num(w_43572));
}
// constructor 944
Value w6231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43595 = c[0]; 
(void)({ const Value t88427 = ({ const Value t88426[] = {el2_43595}; construct(G.Surface_48, t88426, uint32_t(1)); }); set(self, NM(77), t88427, SITE(57472)); t88427; });
return self;
}
// back 1971
Value w6328(const Call& c) { (void)c; Value self = c.self;  const Value figured_43712 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value TOP13_43704 = c.fn->held_()[3]; const Value bodyOf3_43694 = c.fn->held_()[4];  Value p_44189 = c[0]; Value S37_44190 = c[1]; Value D9_44191 = c[2]; 
Value W8_44192 = TX(5469); Value st4_44193 = made(SHAPE(1081), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t89871 = p_44189; ({ const Value t89872[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t89873 = p_44189; ({ const Value t89874[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5470), TX(5334), TX(5413)}; invoke(t89873, NM(1060), SITE(58380), t89874, uint32_t(7)); }); }), TX(5178), Value(1.4)}; invoke(t89871, NM(278), SITE(58381), t89872, uint32_t(5)); }); });
(void)({ const Value t89875 = p_44189; ({ const Value t89876[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5389), TX(5151), Value(1.2)}; invoke(t89875, NM(278), SITE(58382), t89876, uint32_t(5)); }); });
(void)({ const Value t89877[] = {p_44189, Value((-26.0)), Value(0.0), Value(60.0), f6255(D9_44191, TOP13_43704, bodyOf3_43694), made(SHAPE(1132), {Value((-128.0)), Value(128.0), Value(8.4), st4_44193, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_43712, undefined, t89877, uint32_t(6)); });
(void)({ const Value t89878 = p_44189; ({ const Value t89879[] = {get(U2_43693, NM(115), SITE(58383)), Value((-26.0)), Value(20.0), Value(6.8), W8_44192}; invoke(t89878, NM(593), SITE(58384), t89879, uint32_t(5)); }); });
(void)({ const Value t89880 = p_44189; ({ const Value t89881[] = {S37_44190, Value(56.0), made(SHAPE(1107), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W8_44192, W8_44192, W8_44192}), TX(5471)})}; invoke(t89880, NM(2504), SITE(58385), t89881, uint32_t(3)); }); });
(void)({ const Value t89882 = p_44189; ({ const Value t89883[] = {S37_44190, get(S37_44190, NM(1095), SITE(58386)), get(S37_44190, NM(288), SITE(58387)), Value(57.0), Value(3.0), TX(5472)}; invoke(t89882, NM(899), SITE(58388), t89883, uint32_t(6)); }); });
(void)({ const Value t89884 = p_44189; ({ const Value t89885[] = {S37_44190, Value(39.0), Value(12.0), W8_44192, made(SHAPE(1108), {st4_44193, TX(5473)})}; invoke(t89884, NM(2505), SITE(58389), t89885, uint32_t(5)); }); });
(void)({ const Value t89886 = p_44189; ({ const Value t89887[] = {add(add(TX(5168), get(S37_44190, NM(2506), SITE(58390))), TX(2667)), Value(104.0), Value(26.0), Value(6.6), W8_44192, made(SHAPE(1111), {Value(46.0)})}; invoke(t89886, NM(593), SITE(58391), t89887, uint32_t(6)); }); });
for (Walk t89888(get(self, NM(1152), SITE(58392))); t89888.next();) { const Value t89889 = listOf(t89888.now()); Value X_44194 = element(t89889, 0.0); Value y_44195 = element(t89889, 1.0); Value a2_44196 = element(t89889, 2.0); Value b_44197 = element(t89889, 3.0); Value n3_44198 = element(t89889, 4.0);
{
{ double k_44199 = 0.0;
for (; (k_44199 <= 4.0); (k_44199 = (k_44199 + 1.0))) {
{
Value w_44200 = ({ const Value t89891[] = {Value((20.0 + (k_44199 * 22.5)))}; call(clk2_43682, undefined, t89891, uint32_t(1)); }); double c2_44201 = std::cos(num(w_44200)); double s2_44202 = std::sin(num(w_44200)); bool hot3_44203 = (equal(n3_44198, TX(5124)) ? (k_44199 == 4.0) : (k_44199 == 0.0));
(void)({ const Value t89892 = p_44189; ({ const Value t89893[] = {(hot3_44203 ? TX(5471) : W8_44192), Value((truthy(Jmod(k_44199, 2.0)) ? 1.1 : 2.2)), Value(((num(X_44194) - 12.0) + (c2_44201 * 38.0))), add(y_44195, Value((s2_44202 * 38.0))), Value(((num(X_44194) - 12.0) + (c2_44201 * 31.0))), add(y_44195, Value((s2_44202 * 31.0)))}; invoke(t89892, NM(48), SITE(58393), t89893, uint32_t(6)); }); });
}
} }
(void)({ const Value t89894 = p_44189; ({ const Value t89895[] = {(equal(n3_44198, TX(5124)) ? b_44197 : b_44197), add(X_44194, Value(8.0)), Value((num(y_44195) - 42.0)), Value(7.0), W8_44192, st4_44193}; invoke(t89894, NM(2503), SITE(58394), t89895, uint32_t(6)); }); });
(void)({ const Value t89896 = p_44189; ({ const Value t89897[] = {a2_44196, add(X_44194, Value(26.0)), add(y_44195, Value(24.0)), Value(7.0), W8_44192, st4_44193}; invoke(t89896, NM(2503), SITE(58395), t89897, uint32_t(6)); }); });
(void)({ const Value t89898 = p_44189; ({ const Value t89899[] = {n3_44198, Value((num(X_44194) - 6.0)), add(y_44195, Value(34.0)), Value(6.0), TX(5474), made(SHAPE(1111), {Value(34.0)})}; invoke(t89898, NM(593), SITE(58396), t89899, uint32_t(6)); }); });
}
}
(void)({ const Value t89900 = p_44189; ({ const Value t89901[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5475), TX(5178), Value(0.8)}; invoke(t89900, NM(82), SITE(58397), t89901, uint32_t(8)); }); });
return undefined;
}
// max 2641
Value w6383(const Call& c) { (void)c;     Value r_44612 = c[0]; 
return Value((std::ceil(((num(r_44612) * 1.1) / 1000.0)) * 1000.0));
}
// back 2644
Value w6384(const Call& c) { (void)c; Value self = c.self;  const Value figured_43712 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value TOP13_43704 = c.fn->held_()[3]; const Value bodyOf3_43694 = c.fn->held_()[4];  Value p_44613 = c[0]; Value S37_44614 = c[1]; Value D9_44615 = c[2]; 
Value W8_44616 = TX(5652); Value st4_44617 = made(SHAPE(1081), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t90919 = p_44613; ({ const Value t90920[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t90921 = p_44613; ({ const Value t90922[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(5653), TX(5519), TX(5594)}; invoke(t90921, NM(1060), SITE(58988), t90922, uint32_t(7)); }); }), TX(5523), Value(1.4)}; invoke(t90919, NM(278), SITE(58989), t90920, uint32_t(5)); }); });
(void)({ const Value t90923 = get(p_44613, NM(7), SITE(58990)); ({ const Value t90924[] = {listed({Value(3.0), Value(2.4)})}; invoke(t90923, NM(1122), SITE(58991), t90924, uint32_t(1)); }); });
(void)({ const Value t90925 = TX(5654); set(get(p_44613, NM(7), SITE(58992)), NM(158), t90925, SITE(58993)); t90925; });
(void)({ const double t90926 = 0.8; set(get(p_44613, NM(7), SITE(58994)), NM(162), Value(t90926), SITE(58995)); t90926; });
(void)({ const Value t90927 = get(p_44613, NM(7), SITE(58996)); ({ const Value t90928[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t90927, NM(361), SITE(58997), t90928, uint32_t(4)); }); });
(void)({ const Value t90929 = get(p_44613, NM(7), SITE(58998)); ({ const Value t90930[] = {Value(array())}; invoke(t90929, NM(1122), SITE(58999), t90930, uint32_t(1)); }); });
(void)({ const Value t90931 = p_44613; ({ const Value t90932[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5161), TX(5655), Value(1.0)}; invoke(t90931, NM(82), SITE(59000), t90932, uint32_t(8)); }); });
for (Walk t90933(({ Arr* t90935 = array(3); t90935->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t90935->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t90935, ({ const Value t90936 = get(self, NM(1152), SITE(59001)); ({ const Value t90937[] = {Value(function(w6385, "", 1, {}, 2))}; invoke(t90936, NM(16), SITE(59002), t90937, uint32_t(1)); }); })); Value{t90935}; })); t90933.next();) { const Value t90934 = listOf(t90933.now()); Value x_44619 = element(t90934, 0.0); Value y_44620 = element(t90934, 1.0); Value r_44621 = element(t90934, 2.0);
{
(void)({ const Value t90938 = p_44613; ({ const Value t90939[] = {x_44619, y_44620, r_44621, Value(1.4), TX(5656)}; invoke(t90938, NM(47), SITE(59003), t90939, uint32_t(5)); }); });
(void)({ const Value t90940 = p_44613; ({ const Value t90941[] = {x_44619, y_44620, Value((num(r_44621) - 1.0)), TX(5406)}; invoke(t90940, NM(231), SITE(59004), t90941, uint32_t(4)); }); });
}
}
(void)({ const Value t90942 = p_44613; ({ const Value t90943[] = {S37_44614, Value((num(get(S37_44614, NM(1095), SITE(59005))) - 500.0)), get(S37_44614, NM(1095), SITE(59006)), Value(50.4), Value(4.0), TX(5657)}; invoke(t90942, NM(899), SITE(59007), t90943, uint32_t(6)); }); });
(void)({ const Value t90944 = p_44613; ({ const Value t90945[] = {S37_44614, get(S37_44614, NM(1095), SITE(59008)), get(S37_44614, NM(288), SITE(59009)), Value(50.4), Value(4.0), TX(5584)}; invoke(t90944, NM(899), SITE(59010), t90945, uint32_t(6)); }); });
(void)({ const Value t90946 = p_44613; ({ const Value t90947[] = {S37_44614, Value(53.0), made(SHAPE(1134), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_44616, W8_44616, TX(5648)}), Value(5.0), TX(5428)})}; invoke(t90946, NM(2504), SITE(59011), t90947, uint32_t(3)); }); });
(void)({ const Value t90948 = p_44613; ({ const Value t90949[] = {S37_44614, Value(36.0), Value(8.4), W8_44616, made(SHAPE(1108), {({ Obj* t90950 = object(2); copyInto(t90950, st4_44617); t90950->put(NM(4), Value(0.6)); Value{t90950}; }), TX(5428)})}; invoke(t90948, NM(2505), SITE(59012), t90949, uint32_t(5)); }); });
(void)({ const Value t90951 = p_44613; ({ const Value t90952[] = {add(add(TX(5168), get(S37_44614, NM(2506), SITE(59013))), TX(5658)), Value(57.0), Value(32.0), Value(6.0), TX(5583), made(SHAPE(1111), {Value(40.0)})}; invoke(t90951, NM(593), SITE(59014), t90952, uint32_t(6)); }); });
(void)({ const Value t90953[] = {p_44613, Value((-57.0)), Value(14.0), Value(53.0), f6255(D9_44615, TOP13_43704, bodyOf3_43694), made(SHAPE(1133), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st4_44617, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_43712, undefined, t90953, uint32_t(6)); });
(void)({ const Value t90954 = p_44613; ({ const Value t90955[] = {get(U2_43693, NM(115), SITE(59015)), Value((-57.0)), Value(32.0), Value(6.4), TX(5583)}; invoke(t90954, NM(593), SITE(59016), t90955, uint32_t(5)); }); });
for (Walk t90956(({ const Value t90959 = get(self, NM(1152), SITE(59017)); invoke(t90959, NM(51), SITE(59018), nullptr, uint32_t(0)); })); t90956.next();) { const Value t90957 = listOf(t90956.now()); Value i_44622 = element(t90957, 0.0); const Value t90958 = listOf(element(t90957, 1.0)); Value X_44623 = element(t90958, 0.0); Value y_44624 = element(t90958, 1.0); Value n3_44625 = element(t90958, 2.0); Value a2_44626 = element(t90958, 3.0); Value b_44627 = element(t90958, 4.0); Value r_44628 = element(t90958, 5.0);
{
double f3_44629 = (num(r_44628) / 26.0);
{ double k_44630 = 0.0;
for (; (k_44630 <= 8.0); (k_44630 = (k_44630 + 1.0))) {
{
Value w_44631 = ({ const Value t90961[] = {Value(((-120.0) + (30.0 * k_44630)))}; call(clk2_43682, undefined, t90961, uint32_t(1)); }); double c2_44632 = std::cos(num(w_44631)); double s2_44633 = std::sin(num(w_44631)); bool q2_44634 = (Jmod(k_44630, 4.0) == 0.0);
(void)({ const Value t90962 = p_44613; ({ const Value t90963[] = {(((equal(i_44622, Value(1.0)) || equal(i_44622, Value(3.0))) ? (k_44630 == 8.0) : (k_44630 == 0.0)) ? TX(5587) : W8_44616), Value((q2_44634 ? 1.9 : 1.0)), add(X_44623, Value((c2_44632 * num(r_44628)))), add(y_44624, Value((s2_44633 * num(r_44628)))), add(X_44623, Value(((c2_44632 * (q2_44634 ? 20.0 : 22.6)) * f3_44629))), add(y_44624, Value(((s2_44633 * (q2_44634 ? 20.0 : 22.6)) * f3_44629)))}; invoke(t90962, NM(48), SITE(59019), t90963, uint32_t(6)); }); });
}
} }
if (equal(a2_44626, TX(1893))) {
{
(void)({ const Value t90964 = p_44613; ({ const Value t90965[] = {a2_44626, Value((num(X_44623) - 13.6)), add(y_44624, Value(11.0)), Value(7.0), W8_44616, made(SHAPE(108), {Value(5.0)})}; invoke(t90964, NM(593), SITE(59020), t90965, uint32_t(6)); }); });
(void)({ const Value t90966 = p_44613; ({ const Value t90967[] = {b_44627, add(X_44623, Value(13.6)), add(y_44624, Value(11.0)), Value(7.0), W8_44616, made(SHAPE(108), {Value(5.0)})}; invoke(t90966, NM(593), SITE(59021), t90967, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t90968 = p_44613; ({ const Value t90969[] = {a2_44626, Value((num(X_44623) - (13.6 * f3_44629))), add(y_44624, Value((14.0 * f3_44629))), Value(6.0), W8_44616, made(SHAPE(1125), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_44629))})}; invoke(t90968, NM(2503), SITE(59022), t90969, uint32_t(6)); }); });
(void)({ const Value t90970 = p_44613; ({ const Value t90971[] = {b_44627, add(X_44623, Value((13.6 * f3_44629))), add(y_44624, Value((14.0 * f3_44629))), Value(6.0), W8_44616, made(SHAPE(1125), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_44629))})}; invoke(t90970, NM(2503), SITE(59023), t90971, uint32_t(6)); }); });
}
}
(void)({ const Value t90972 = p_44613; ({ const Value t90973[] = {({ const Value t90974 = n3_44625; truthy(t90974) ? t90974 : TX(3830); }), X_44623, add(y_44624, Value((21.5 * f3_44629))), Value(5.0), TX(5583), made(SHAPE(1124), {Value(22.0), Value(4.0)})}; invoke(t90972, NM(593), SITE(59024), t90973, uint32_t(6)); }); });
}
}
return undefined;
}
// kitOf 3791
Value w6440(const Call& c) { Globals& G = *now_; (void)c;     Value place9_44992 = c[0]; 
return ({ const Value t91797 = ({ const Value t91795 = ({ const Value t91793 = global(NM(50), SITE(59487)); ({ const Value t91794[] = {G.KITS_90}; invoke(t91793, NM(442), SITE(59488), t91794, uint32_t(1)); }); }); ({ const Value t91796[] = {Value(function(w6441, "", 1, {place9_44992}, 2))}; invoke(t91795, NM(355), SITE(59489), t91796, uint32_t(1)); }); }); truthy(t91797) ? t91797 : TX(2); });
}
// crackle 4217
Value w6490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45315 = c[0]; Value t_45316 = c[1]; Value w_45317 = c[2]; Value h4_45318 = c[3]; Value c2_45319 = c[4]; 
Value x_45320 = get(self, NM(7), SITE(59810));
Box* s2_45321 = box(Value(11.0));

(void)({ const Value t92272 = x_45320; invoke(t92272, NM(31), SITE(59811), nullptr, uint32_t(0)); });
(void)({ const Value t92273 = x_45320; invoke(t92273, NM(290), SITE(59812), nullptr, uint32_t(0)); });
(void)({ const Value t92274 = c2_45319; set(x_45320, NM(25), t92274, SITE(59813)); t92274; });
{ double i_45323 = 0.0;
for (; ({ double t92276 = i_45323; (t92276 < ((num(w_45317) * num(h4_45318)) / 9.0)); }); (i_45323 = (i_45323 + 1.0))) {
(void)({ const Value t92277 = x_45320; ({ const Value t92278[] = {add(l_45315, Value((f6491(s2_45321) * num(w_45317)))), add(t_45316, Value((f6491(s2_45321) * num(h4_45318)))), Value(0.7), Value(0.7)}; invoke(t92277, NM(44), SITE(59814), t92278, uint32_t(4)); }); });
} }
(void)({ const Value t92279 = x_45320; invoke(t92279, NM(38), SITE(59815), nullptr, uint32_t(0)); });
return undefined;
}
// rect 4427
Value w6519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_45484 = c[0]; Value t_45485 = c[1]; Value w_45486 = c[2]; Value h4_45487 = c[3]; Value c2_45488 = c[4]; 
if (truthy(({ const Value t92601 = get(self, NM(32), SITE(60034)); !truthy(t92601) ? t92601 : ({ const Value t92599 = self; ({ const Value t92600[] = {add(l_45484, Value((num(w_45486) / 2.0))), add(t_45485, Value((num(h4_45487) / 2.0)))}; invoke(t92599, NM(479), SITE(60035), t92600, uint32_t(2)); }); }); }))) {
(void)({ const Value t92602[] = {l_45484, t_45485, w_45486, h4_45487, c2_45488}; call(superGet(HOMECLASS, NM(214), false, self), self, t92602, uint32_t(5)); });
} else {
if (truthy(({ const bool t92608 = equal(Value(kindOf(c2_45488)), TX(100)); !t92608 ? Value(t92608) : ({ const Value t92607 = ({ const Value t92603 = self; ({ const Value t92604[] = {c2_45488}; invoke(t92603, NM(1618), SITE(60036), t92604, uint32_t(1)); }); }); truthy(t92607) ? t92607 : Value((less(get(({ const Value t92605[] = {c2_45488}; call(G.hue_109, undefined, t92605, uint32_t(1)); }), NM(77), SITE(60037)), Value(0.5), 1) && less(get(({ const Value t92606[] = {c2_45488}; call(G.hue_109, undefined, t92606, uint32_t(1)); }), NM(183), SITE(60038)), Value(0.3), 1))); }); }))) {
(void)({ const Value t92609[] = {l_45484, t_45485, w_45486, h4_45487, c2_45488}; call(superGet(HOMECLASS, NM(214), false, self), self, t92609, uint32_t(5)); });
}
}
return undefined;
}
// bowl 4463
Value w6526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_45518 = c[0]; Value py2_45519 = c[1]; Value r_45520 = c[2]; Value c0_45521 = c[3]; Value c1_45522 = c[4]; 
Value h4_45523 = ({ const Value t92663[] = {c0_45521}; call(G.hue_109, undefined, t92663, uint32_t(1)); });
if ((less(get(h4_45523, NM(183), SITE(60072)), Value(0.5), 0) && !truthy(({ const Value t92666 = ({ const Value t92665 = ({ const Value t92664 = get(self, NM(181), SITE(60073)); !truthy(t92664) ? t92664 : Value(less(get(h4_45523, NM(77), SITE(60074)), Value(0.5), 1)); }); !truthy(t92665) ? t92665 : Value(less(get(h4_45523, NM(183), SITE(60075)), Value(0.1), 1)); }); !truthy(t92666) ? t92666 : Value(less(r_45520, Value(20.0), 1)); })))) {
return undefined;
}
(void)({ const Value t92669 = ({ const Value t92668 = self; Value t92667 = get(t92668, NM(32), SITE(60076)); if (!truthy(t92667)) { t92667 = Value(array()); set(t92668, NM(32), t92667, SITE(60077)); } t92667; }); ({ const Value t92670[] = {listed({px3_45518, py2_45519, r_45520})}; invoke(t92669, NM(2), SITE(60078), t92670, uint32_t(1)); }); });
(void)({ const bool t92671 = true; set(self, NM(2533), Value(t92671), SITE(60079)); t92671; });
Value n3_45524 = ({ const Value t92675 = get(self, NM(181), SITE(60080)); truthy(t92675) ? t92675 : ({ const Value t92672[] = {({ const Value t92673[] = {c0_45521, ({ const Value t92674 = get(self, NM(115), SITE(60081)); truthy(t92674) ? t92674 : TX(5775); }), Value((less(get(h4_45523, NM(77), SITE(60082)), Value(0.4), 1) ? 0.0 : 0.5))}; call(G.toward_112, undefined, t92673, uint32_t(3)); }), TX(1492), Value(0.2)}; call(G.toward_112, undefined, t92672, uint32_t(3)); }); });
(void)({ const Value t92676[] = {px3_45518, py2_45519, r_45520, n3_45524, ({ const Value t92677[] = {n3_45524, TX(1492), Value(0.17)}; call(G.toward_112, undefined, t92677, uint32_t(3)); })}; call(superGet(HOMECLASS, NM(680), false, self), self, t92676, uint32_t(5)); });
(void)({ const bool t92678 = false; set(self, NM(2533), Value(t92678), SITE(60083)); t92678; });
return undefined;
}
// back 4615
Value w6547(const Call& c) { Globals& G = *now_; (void)c;     Value p_45581 = c[0]; Value S37_45582 = c[1]; 
(void)({ const Value t92869 = p_45581; ({ const Value t92870[] = {Value(0.0), Value(0.0), Value(100.0), TX(5814)}; invoke(t92869, NM(231), SITE(60209), t92870, uint32_t(4)); }); });
(void)({ const Value t92871 = p_45581; ({ const Value t92872[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t92873 = p_45581; ({ const Value t92874[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5178), TX(5278), TX(5589)}; invoke(t92873, NM(1060), SITE(60210), t92874, uint32_t(7)); }); })}; invoke(t92871, NM(231), SITE(60211), t92872, uint32_t(4)); }); });
{ double i_45583 = 0.0;
for (; (i_45583 < 4.0); (i_45583 = (i_45583 + 1.0))) {
(void)({ const Value t92876 = p_45581; ({ const Value t92877[] = {Value(0.0), Value((i_45583 * 0.4)), Value((96.0 - (i_45583 * 2.7))), Value(1.0), glue({TX(1530), Value((0.04 + (i_45583 * 0.02))), TX(21)})}; invoke(t92876, NM(47), SITE(60212), t92877, uint32_t(5)); }); });
} }
(void)({ const Value t92878 = p_45581; ({ const Value t92879[] = {Value(0.0), Value(1.0), Value(87.5), TX(5161)}; invoke(t92878, NM(231), SITE(60213), t92879, uint32_t(4)); }); });
(void)({ const Value t92880 = p_45581; ({ const Value t92881[] = {Value(0.0), Value(1.0), Value(85.5), TX(5815), TX(5816)}; invoke(t92880, NM(680), SITE(60214), t92881, uint32_t(5)); }); });
(void)({ const Value t92882 = p_45581; ({ const Value t92883[] = {S37_45582, get(S37_45582, NM(1095), SITE(60215)), get(S37_45582, NM(288), SITE(60216)), Value(81.5), Value(8.0), TX(5817)}; invoke(t92882, NM(899), SITE(60217), t92883, uint32_t(6)); }); });
(void)({ const Value t92884 = p_45581; ({ const Value t92885[] = {S37_45582, Value(84.0), made(SHAPE(1110), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(5818), TX(5818), TX(5819)})})}; invoke(t92884, NM(2504), SITE(60218), t92885, uint32_t(3)); }); });
(void)({ const Value t92886 = p_45581; ({ const Value t92887[] = {S37_45582, Value(61.0), Value(12.5), TX(5818), made(SHAPE(1108), {({ Obj* t92888 = object(2); copyInto(t92888, G.WIDE_128); t92888->put(NM(122), Value(0.17)); Value{t92888}; }), TX(5820)})}; invoke(t92886, NM(2505), SITE(60219), t92887, uint32_t(5)); }); });
(void)({ const Value t92889 = p_45581; ({ const Value t92890[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(5818), ({ const Value t92891[] = {Value(188.0)}; call(G.clk_97, undefined, t92891, uint32_t(1)); }), ({ const Value t92892[] = {Value(442.0)}; call(G.clk_97, undefined, t92892, uint32_t(1)); })}; invoke(t92889, NM(47), SITE(60220), t92890, uint32_t(7)); }); });
(void)({ const Value t92893 = p_45581; ({ const Value t92894[] = {TX(5166), Value(26.0), Value((-13.0)), Value(8.0), TX(5818), made(SHAPE(1150), {TX(5611), Value(700.0)})}; invoke(t92893, NM(593), SITE(60221), t92894, uint32_t(6)); }); });
(void)({ const Value t92895 = p_45581; ({ const Value t92896[] = {add(TX(5168), get(S37_45582, NM(2506), SITE(60222))), Value(26.0), Value((-3.0)), Value(7.0), TX(5818), made(SHAPE(1151), {TX(5611), Value(700.0), Value(26.0)})}; invoke(t92895, NM(593), SITE(60223), t92896, uint32_t(6)); }); });
(void)({ const Value t92897 = p_45581; ({ const Value t92898[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(5821), TX(5818), Value(1.6)}; invoke(t92897, NM(278), SITE(60224), t92898, uint32_t(5)); }); });
(void)({ const Value t92899 = p_45581; ({ const Value t92900[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(5818), TX(5822)}; invoke(t92899, NM(82), SITE(60225), t92900, uint32_t(7)); }); });
return undefined;
}
// live 4838
Value w6566(const Call& c) { Globals& G = *now_; (void)c;     Value p_45679 = c[0]; Value S37_45680 = c[1]; Value D9_45681 = c[2]; Value v_45682 = c[3]; 
(void)({ const Value t93220 = p_45679; ({ const Value t93221[] = {get(v_45682, NM(35), SITE(60430)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t93222 = v_45682; ({ const Value t93223[] = {TX(5895), TX(5896)}; invoke(t93222, NM(239), SITE(60431), t93223, uint32_t(2)); }); }), TX(5897), made(SHAPE(1111), {Value(18.0)})}; invoke(t93220, NM(2511), SITE(60432), t93221, uint32_t(7)); }); });
(void)({ const Value t93224 = p_45679; ({ const Value t93225[] = {get(v_45682, NM(897), SITE(60433)), Value((-31.0)), Value(60.5), Value(14.5), TX(5895), TX(5897), made(SHAPE(1112), {Value(3.0), Value(33.0)})}; invoke(t93224, NM(2511), SITE(60434), t93225, uint32_t(7)); }); });
(void)({ const Value t93226 = p_45679; ({ const Value t93227[] = {get(v_45682, NM(2512), SITE(60435)), Value((-31.0)), Value(72.8), Value(6.4), TX(5898), made(SHAPE(1113), {Value(1.0), Value(33.0)})}; invoke(t93226, NM(37), SITE(60436), t93227, uint32_t(6)); }); });
(void)({ const Value t93228 = p_45679; ({ const Value t93229[] = {Value((-44.0)), Value(0.0), ({ const Value t93230 = p_45679; ({ const Value t93231[] = {S37_45680, get(v_45682, NM(0), SITE(60437))}; invoke(t93230, NM(1383), SITE(60438), t93231, uint32_t(2)); }); }), TX(5171), Value(86.0), Value(5.6), TX(5899), Value(0.0)}; invoke(t93228, NM(549), SITE(60439), t93229, uint32_t(8)); }); });
(void)({ const Value t93232 = p_45679; ({ const Value t93233[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(5153)}; invoke(t93232, NM(231), SITE(60440), t93233, uint32_t(4)); }); });
(void)({ const Value t93234 = p_45679; ({ const Value t93235[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(5900)}; invoke(t93234, NM(47), SITE(60441), t93235, uint32_t(5)); }); });
(void)({ const Value t93236 = p_45679; ({ const Value t93237[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t93238[] = {get(v_45682, NM(122), SITE(60442)), D9_45681}; call(G.press_118, undefined, t93238, uint32_t(2)); }), TX(5899)}; invoke(t93236, NM(2509), SITE(60443), t93237, uint32_t(7)); }); });
(void)({ const Value t93239 = p_45679; ({ const Value t93240[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t93241[] = {get(v_45682, NM(122), SITE(60444))}; call(G.water_116, undefined, t93241, uint32_t(1)); }), TX(5899)}; invoke(t93239, NM(2509), SITE(60445), t93240, uint32_t(7)); }); });
(void)({ const Value t93242 = p_45679; ({ const Value t93243[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t93244[] = {get(v_45682, NM(122), SITE(60446))}; call(G.oilP_114, undefined, t93244, uint32_t(1)); }), TX(5899)}; invoke(t93242, NM(2509), SITE(60447), t93243, uint32_t(7)); }); });
return undefined;
}
// X 7113
double f6788(double i_46763, double n3_46757) { 
return ((-13.2) + ((i_46763 / n3_46757) * 26.4));
}
// function 7408
Value w6818(const Call& c) { (void)c;     Value c2_46868 = c[0]; 
return element(c2_46868, 1.0);
}
// function 7478
Value w6834(const Call& c) { (void)c;   const Value gone2_46924 = c.fn->held_()[0];  Value c2_46926 = c[0]; 
return Value((equal(get(c2_46926, NM(135), SITE(63077)), TX(5096)) && !equal(c2_46926, gone2_46924)));
}
// function 7597
Value w6848(const Call& c) { (void)c;   const Value g_46986 = c.fn->held_()[0]; const Value ink_46965 = c.fn->held_()[1]; const Value tone3_46957 = c.fn->held_()[2]; const Value glow3_46958 = c.fn->held_()[3];  const Value t96855 = listOf(c[0]); Value a2_46987 = element(t96855, 0.0); Value q2_46988 = element(t96855, 1.0); 
return ({ const Value t96856 = g_46986; ({ const Value t96857[] = {a2_46987, f6846(q2_46988, undefined, undefined, tone3_46957, glow3_46958)}; invoke(t96856, NM(43), SITE(63261), t96857, uint32_t(2)); }); });
}
// at14 7728
Value w6865(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_47041 = c.fn->held_()[0]; Box* h4_47063 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_47053 = num(c.fn->held_()[2]); const Value r_47046 = c.fn->held_()[3]; const Value X_47044 = c.fn->held_()[4]; const Value Y_47045 = c.fn->held_()[5]; const Value far7_47066 = c.fn->held_()[6];  Value v_47088 = c[0]; 
Value s2_47089 = Value(toStr(Value(Jround((num(v_47088) / num(get(c2_47041, NM(2514), SITE(63456)))))))); Value a2_47090 = ({ const Value t97090 = self; ({ const Value t97091[] = {c2_47041, v_47088}; invoke(t97090, NM(2559), SITE(63457), t97091, uint32_t(2)); }); }); double C5_47091 = std::cos(num(a2_47090)); double q2_47092 = std::sin(num(a2_47090)); double wd_47093 = f6864(s2_47089, far7_47066, c2_47041, h4_47063); double ext_47094 = Jmin(((wd_47093 / 2.0) / Jmax(0.001, std::fabs(C5_47091))), ((num(h4_47063->v) / 2.0) / Jmax(0.001, std::fabs(q2_47092)))); double R3_47095 = ({ double t97093 = (ro_47053 - (num(r_47046) * 0.165)); (t97093 - num(({ const Value t97092[] = {Value(ext_47094), Value((Jhypot(wd_47093, num(h4_47063->v)) / 2.0)), Value(0.35)}; call(G.mix2_149, undefined, t97092, uint32_t(3)); }))); });
return listed({s2_47089, add(X_47044, Value((C5_47091 * R3_47095))), add(Y_47045, Value((q2_47092 * R3_47095))), Value(wd_47093), v_47088});
}
// S2 8416
Value w6954(const Call& c) { (void)c;     Value t_47422 = c[0]; 
return Value(({ double t98074 = (num(t_47422) * num(t_47422)); (t98074 * (3.0 - (2.0 * num(t_47422)))); }));
}
// thing2 9007
Value f7007(double X_47771, double z_47772, double W8_47773, double H6_47774, Value col_47775, bool round13_47776, Value k_47777, Value f3_47722, Value dz_47723, double sm_47738, Value PX_47724, Value PY_47725, Value world_47726, Value q2_47736, Value box10_47732, Value right_47733, Value open11_47739, Value c2_47721, Value css12_47729) { Globals& G = *now_; if (missing(k_47777)) k_47777 = Value(1.0); 
double m3_47778 = (num(f3_47722) / num(add(Value(z_47772), dz_47723))); double sx_47779 = (sm_47738 * m3_47778); double w_47780 = (W8_47773 * m3_47778); Value x_47781 = ({ const Value t98803[] = {Value(X_47771), Value(z_47772)}; call(PX_47724, undefined, t98803, uint32_t(2)); }); Value y_47782 = ({ const Value t98804[] = {({ const Value t98805 = world_47726; ({ const Value t98806[] = {Value(X_47771)}; invoke(t98805, NM(40), SITE(64985), t98806, uint32_t(1)); }); }), Value(z_47772)}; call(PY_47725, undefined, t98804, uint32_t(2)); }); double a2_47783 = (((w_47780 / (w_47780 + sx_47779)) * num(q2_47736)) * num(k_47777));
if (((({ Value t98807 = add(add(x_47781, Value(w_47780)), Value(sx_47779)); less(t98807, get(box10_47732, NM(7), SITE(64986)), 0); }) || less(Value(((num(x_47781) - w_47780) - sx_47779)), right_47733, 1)) || !truthy(({ const Value t98808[] = {Value(X_47771)}; call(open11_47739, undefined, t98808, uint32_t(1)); })))) {
return undefined;
}
double h4_47784 = (H6_47774 * m3_47778); double x02_47785 = (num(x_47781) - ((w_47780 + sx_47779) / 2.0)); Value x12_47786 = add(x_47781, Value(((w_47780 + sx_47779) / 2.0))); Value g_47787 = ({ const Value t98809 = c2_47721; ({ const Value t98810[] = {Value(x02_47785), Value(0.0), x12_47786, Value(0.0)}; invoke(t98809, NM(265), SITE(64987), t98810, uint32_t(4)); }); }); Value e_47788 = ({ const Value t98811[] = {Value((sx_47779 / (w_47780 + sx_47779))), Value(0.08), Value(0.5)}; call(G.clamp4_220, undefined, t98811, uint32_t(3)); });
(void)({ const Value t98812 = g_47787; ({ const Value t98813[] = {Value(0.0), ({ const Value t98814[] = {col_47775, Value(0.0)}; call(css12_47729, undefined, t98814, uint32_t(2)); })}; invoke(t98812, NM(43), SITE(64988), t98813, uint32_t(2)); }); });
(void)({ const Value t98815 = g_47787; ({ const Value t98816[] = {e_47788, ({ const Value t98817[] = {col_47775, Value(a2_47783)}; call(css12_47729, undefined, t98817, uint32_t(2)); })}; invoke(t98815, NM(43), SITE(64989), t98816, uint32_t(2)); }); });
(void)({ const Value t98818 = g_47787; ({ const Value t98819[] = {Value((1.0 - num(e_47788))), ({ const Value t98820[] = {col_47775, Value(a2_47783)}; call(css12_47729, undefined, t98820, uint32_t(2)); })}; invoke(t98818, NM(43), SITE(64990), t98819, uint32_t(2)); }); });
(void)({ const Value t98821 = g_47787; ({ const Value t98822[] = {Value(1.0), ({ const Value t98823[] = {col_47775, Value(0.0)}; call(css12_47729, undefined, t98823, uint32_t(2)); })}; invoke(t98821, NM(43), SITE(64991), t98822, uint32_t(2)); }); });
(void)({ const Value t98824 = g_47787; set(c2_47721, NM(25), t98824, SITE(64992)); t98824; });
if (round13_47776) {
{
(void)({ const Value t98825 = c2_47721; invoke(t98825, NM(159), SITE(64993), nullptr, uint32_t(0)); });
(void)({ const Value t98826 = c2_47721; ({ const Value t98827[] = {x_47781, y_47782, Value(((w_47780 + sx_47779) / 2.0)), Value(h4_47784), Value(0.0), Value(M_PI), Value(G.TAU4_258)}; invoke(t98826, NM(160), SITE(64994), t98827, uint32_t(7)); }); });
(void)({ const Value t98828 = c2_47721; invoke(t98828, NM(161), SITE(64995), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t98829 = c2_47721; ({ const Value t98830[] = {Value(x02_47785), Value((num(y_47782) - h4_47784)), Value((num(x12_47786) - x02_47785)), Value((h4_47784 + 4.0))}; invoke(t98829, NM(44), SITE(64996), t98830, uint32_t(4)); }); });
}
return undefined;
}
// function 9214
Value w7023(const Call& c) { (void)c;   const Value K_47909 = c.fn->held_()[0]; const Value X_47910 = c.fn->held_()[1]; const Value X2_47911 = c.fn->held_()[2];  Value t_47912 = c[0]; 
if (truthy(({ const bool t98966 = !equal(get(t_47912, NM(56), SITE(65132)), TX(52)); t98966 ? Value(t98966) : get(t_47912, NM(94), SITE(65133)); }))) {
return Value(false);
}
const Value t98967 = listOf(f29(get(K_47909, NM(119), SITE(65134)), t_47912)); Value a2_47913 = element(t98967, 0.0); Value b_47914 = element(t98967, 1.0);
return Value((less(X_47910, a2_47913, 1) && less(X2_47911, b_47914, 0)));
}
// run 10651
Value w7077(const Call& c) { (void)c;     Value K_48107 = c[0]; Value way3_48108 = c[1]; Value v_48109 = c[2]; Value ph_48110 = c[3]; Value dir_48111 = c[4]; 
return Value((num(dir_48111) * ({ double t99239 = Jmod(num(add(Value(Jmod(({ double t99238 = (num(get(K_48107, NM(123), SITE(65307))) * num(v_48109)); (t99238 + (num(ph_48110) * num(way3_48108))); }), num(way3_48108))), way3_48108)), num(way3_48108)); (t99239 - (num(way3_48108) / 2.0)); })));
}
// function 11967
Value w7185(const Call& c) { (void)c;     Value q3_48687 = c[0]; 
return Value((truthy(get(q3_48687, NM(1664), SITE(66266))) ? 1.0 : 0.0));
}
// Y 13447
double f7291(Value b_49292, Value y_49281, Value m3_49282) { 
return (num(y_49281) - (num(b_49292) * num(m3_49282)));
}
// function 13522
Value w7302(const Call& c) { (void)c;   const Value c2_49335 = c.fn->held_()[0]; const Value X_49337 = c.fn->held_()[1]; const Value m3_49336 = c.fn->held_()[2]; const Value y_49338 = c.fn->held_()[3];  const Value t102152 = listOf(c[0]); Value a2_49344 = element(t102152, 0.0); Value b_49345 = element(t102152, 1.0); Value e_49346 = c[1]; 
return ({ const Value t102153 = c2_49335; const Value t102154 = element(t102153, (truthy(e_49346) ? TX(102) : TX(103))); ({ const Value t102155[] = {add(X_49337, Value((num(a2_49344) * num(m3_49336)))), Value((num(y_49338) - (num(b_49345) * num(m3_49336))))}; call(t102154, t102153, t102155, uint32_t(2)); }); });
}
// sag 13681
Value f7317(Value p_49457, Value q2_49458, double u2_49459, double d_49460) { Globals& G = *now_; 
return listed({({ const Value t102486[] = {element(p_49457, 0.0), element(q2_49458, 0.0), Value(u2_49459)}; call(G.mix3_221, undefined, t102486, uint32_t(3)); }), Value((num(({ const Value t102487[] = {element(p_49457, 1.0), element(q2_49458, 1.0), Value(u2_49459)}; call(G.mix3_221, undefined, t102487, uint32_t(3)); })) - (((d_49460 * 4.0) * u2_49459) * (1.0 - u2_49459))))});
}
// cooling 15312
Value w7410(const Call& c) { Globals& G = *now_; (void)c;     Value K_50152 = c[0]; Value i_50153 = c[1]; Value T4_50154 = c[2]; 
Value P14_50155 = f126(K_50152, T4_50154, made(SHAPE(183), {Value((less(({ const Value t104650 = T4_50154; ({ const Value t104651[] = {Value(1.0)}; invoke(t104650, NM(126), SITE(69113), t104651, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_50156 = (2.0 + double(i32((num(({ const Value t104652 = T4_50154; ({ const Value t104653[] = {Value(2.0)}; invoke(t104652, NM(126), SITE(69114), t104653, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t104654 = P14_50155; ({ const Value t104655[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t104654, NM(82), SITE(69115), t104655, uint32_t(5)); }); });
(void)({ const Value t104656 = P14_50155; ({ const Value t104657[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t104656, NM(251), SITE(69116), t104657, uint32_t(5)); }); });
(void)({ const Value t104658 = P14_50155; ({ const Value t104659[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t104658, NM(82), SITE(69117), t104659, uint32_t(5)); }); });
(void)({ const Value t104660 = P14_50155; ({ const Value t104661[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_50153, NM(106), SITE(69118)), made(SHAPE(1233), {Value(0.4)})}; invoke(t104660, NM(254), SITE(69119), t104661, uint32_t(10)); }); });
(void)({ const Value t104662[] = {P14_50155, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_571, undefined, t104662, uint32_t(4)); });
{ double e_50157 = 0.0;
for (; (e_50157 < n3_50156); (e_50157 = (e_50157 + 1.0))) {
(void)({ const Value t104664[] = {P14_50155, Value(((-46.0) - (e_50157 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t104665 = T4_50154; ({ const Value t104666[] = {Value(3.0)}; invoke(t104665, NM(126), SITE(69120), t104666, uint32_t(1)); }); }))))), ({ Value t104667 = get(i_50153, NM(106), SITE(69121)); add(t104667, Value(e_50157)); }), Value(0.5)}; call(G.cooling_570, undefined, t104664, uint32_t(6)); });
} }
(void)({ const Value t104668 = P14_50155; ({ const Value t104669[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t104668, NM(247), SITE(69122), t104669, uint32_t(6)); }); });
(void)({ const Value t104670 = P14_50155; ({ const Value t104671[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t104670, NM(245), SITE(69123), t104671, uint32_t(2)); }); });
return undefined;
}
// function 15565
Value w7422(const Call& c) { (void)c;     Value e_50298 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_50298) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_50298) * 0.7))), Value(2.2)})});
}
// dug 17262
Value w7557(const Call& c) { (void)c;     Value K_51217 = c[0]; 
return ({ const Value t107593 = get(({ Value t107591 = get(K_51217, NM(372), SITE(70874)); element(t107591, get(K_51217, NM(373), SITE(70875))); }), NM(374), SITE(70876)); truthy(t107593) ? t107593 : get(({ Value t107592 = get(K_51217, NM(372), SITE(70877)); element(t107592, get(K_51217, NM(375), SITE(70878))); }), NM(374), SITE(70879)); });
}
// yard 20837
Value w7744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_51974 = c[0]; Value z_51975 = c[1]; 
(void)({ const Value t109376 = g_51974; Value t109375 = get(t109376, NM(49), SITE(71983)); if (t109375.none()) { t109375 = get(g_51974, NM(106), SITE(71985)); set(t109376, NM(49), t109375, SITE(71984)); } t109375; });
return ({ const Value t109377 = self; ({ const Value t109378[] = {made(SHAPE(1308), {get(g_51974, NM(135), SITE(71986)), get(g_51974, NM(58), SITE(71987)), get(g_51974, NM(49), SITE(71988)), get(g_51974, NM(77), SITE(71989)), Value(0.0), Value(1.0), z_51975}), ({ const Value t109379 = self; ({ const Value t109380[] = {({ const Value t109381[] = {get(get(self, NM(1152), SITE(71990)), NM(2683), SITE(71991)), ({ const Value t109382 = self; invoke(t109382, NM(1267), SITE(71992), nullptr, uint32_t(0)); })}; call(G.pickWay_752, undefined, t109381, uint32_t(2)); })}; invoke(t109379, NM(1322), SITE(71993), t109380, uint32_t(1)); }); }), TX(2841)}; invoke(t109377, NM(2679), SITE(71994), t109378, uint32_t(3)); }); });
}
// constructor 21190
Value w7765(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_52061 = c[0]; 
(void)({ const Value t109647 = w_52061; set(self, NM(4), t109647, SITE(72279)); t109647; });
(void)({ const Value t109648 = construct(global(NM(396), SITE(72280)), nullptr, uint32_t(0)); set(self, NM(235), t109648, SITE(72281)); t109648; });
return self;
}
// function 21447
Value w7793(const Call& c) { (void)c;     Value o_52197 = c[0]; 
return get(o_52197, NM(575), SITE(72759));
}
// function 21814
Value w7839(const Call& c) { (void)c;     Value i_52415 = c[0]; 
return Value((((equal(get(i_52415, NM(56), SITE(73347)), TX(40)) || equal(get(i_52415, NM(56), SITE(73348)), TX(41))) || equal(get(i_52415, NM(56), SITE(73349)), TX(173))) || equal(get(i_52415, NM(56), SITE(73350)), TX(56))));
}
// turn 22176
Value w7866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52534 = c[0]; 
Value T4_52535 = get(self, NM(828), SITE(73691));
for (Walk t110959(get(T4_52535, NM(183), SITE(73692))); t110959.next();) { Value o_52536 = t110959.now();
if ((!truthy(get(o_52536, NM(523), SITE(73693))) && (std::fabs(({ Value t110960 = get(o_52536, NM(77), SITE(73694)); (num(t110960) - num(get(T4_52535, NM(77), SITE(73695)))); })) < 190.0))) {
{
(void)f502(T4_52535, o_52536, dt_52534);
(void)({ Value t110962 = get(o_52536, NM(605), SITE(73697)); ({ const Value t110961 = get(T4_52535, NM(123), SITE(73696)); set(t110962, NM(53), t110961, SITE(73698)); t110961; }); });
}
}
}
(void)({ Value t110966 = ({ const Value t110964 = T4_52535; Value t110963 = get(t110964, NM(605), SITE(73699)); if (!truthy(t110963)) { t110963 = Value(object()); set(t110964, NM(605), t110963, SITE(73700)); } t110963; }); Value t110967 = get(T4_52535, NM(77), SITE(73701)); Value t110968 = get(({ const Value t110965[] = {T4_52535}; call(G.mine_788, undefined, t110965, uint32_t(1)); }), NM(8), SITE(73702)); f501(t110966, t110967, t110968, Value(1.0), (0.28 * num(get(T4_52535, NM(58), SITE(73703)))), dt_52534, MISSING, undefined, undefined, undefined); });
return undefined;
}
// ahead 22621
Value w7921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_52827 = c[0]; Value t111559 = c[1]; if (t111559.undef()) t111559 = Value(1.0); Value secs_52828 = t111559; 
return Value((Jmax(110.0, (std::fabs(num(v_52827)) * 6.5)) * num(secs_52828)));
}
// step 23661
Value w8005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_53348 = c[0]; 
if (truthy(({ const Value t113148 = get(st4_53348, NM(852), SITE(75928)); truthy(t113148) ? t113148 : Value((std::fabs(({ Value t113147 = get(st4_53348, NM(77), SITE(75929)); (num(t113147) - num(get(self, NM(77), SITE(75930)))); })) > 400.0)); }))) {
(void)({ const bool t113149 = false; set(self, NM(1732), Value(t113149), SITE(75931)); t113149; });
} else {
if (truthy(({ const Value t113151 = ({ const Value t113150 = get(get(self, NM(549), SITE(75932)), NM(101), SITE(75933)); !truthy(t113150) ? t113150 : Value(!truthy(get(st4_53348, NM(549), SITE(75934)))); }); !truthy(t113151) ? t113151 : Value(!equal(get(get(self, NM(549), SITE(75935)), NM(135), SITE(75936)), null)); }))) {
(void)({ const bool t113152 = true; set(self, NM(1732), Value(t113152), SITE(75937)); t113152; });
} else {
if (truthy(({ const Value t113155 = ({ const Value t113153 = get(self, NM(1732), SITE(75938)); !truthy(t113153) ? t113153 : Value(equal(get(get(self, NM(549), SITE(75939)), NM(135), SITE(75940)), null)); }); !truthy(t113155) ? t113155 : Value(({ Value t113154 = get(self, NM(922), SITE(75941)); less(t113154, Value((num(get(self, NM(1390), SITE(75942))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t113156 = false; set(self, NM(1732), Value(t113156), SITE(75943)); t113156; });
(void)({ const bool t113157 = ((!truthy(get(self, NM(931), SITE(75944))) && less(get(get(self, NM(549), SITE(75945)), NM(183), SITE(75946)), Value(0.0), 1)) && less(get(self, NM(1390), SITE(75947)), Value(1.0), 1)); set(self, NM(12), Value(t113157), SITE(75948)); t113157; });
(void)({ const double t113158 = 0.0; set(self, NM(916), Value(t113158), SITE(75949)); t113158; });
(void)({ const double t113159 = 0.0; set(self, NM(912), Value(t113159), SITE(75950)); t113159; });
}
}
}
}
(void)({ Value t113162 = get(self, NM(549), SITE(75953)); ({ const Value t113161 = ({ const bool t113160 = !!truthy(get(st4_53348, NM(549), SITE(75951))); t113160 ? Value(t113160) : get(self, NM(1732), SITE(75952)); }); set(t113162, NM(101), t113161, SITE(75954)); t113161; }); });
(void)({ const Value t113166 = ({ const Value t113165 = get(st4_53348, NM(1394), SITE(75955)); truthy(t113165) ? t113165 : (((((less(get(self, NM(1020), SITE(75957)), Value(0.0), 1) && less(get(self, NM(1460), SITE(75958)), Value(0.6), 1)) && !truthy(get(get(self, NM(549), SITE(75959)), NM(101), SITE(75960)))) && ({ Value t113163 = get(st4_53348, NM(167), SITE(75961)); less(t113163, Value((num(get(self, NM(1020), SITE(75962))) * 0.6)), 1); })) && (({ Value t113164 = get(st4_53348, NM(123), SITE(75963)); (num(t113164) - num(get(self, NM(2773), SITE(75964)))); }) < 6.0)) ? get(self, NM(1020), SITE(75956)) : Value(0.0)); }); set(self, NM(1020), t113166, SITE(75965)); t113166; });
if (truthy(get(st4_53348, NM(1394), SITE(75966)))) {
(void)({ const Value t113167 = get(st4_53348, NM(123), SITE(75967)); set(self, NM(2773), t113167, SITE(75968)); t113167; });
}
const Value t113168 = st4_53348; needObject(t113168); Value s2_53349 = get(t113168, NM(77), SITE(75969)); Value v_53350 = get(t113168, NM(167), SITE(75970)); Value time_53351 = get(t113168, NM(123), SITE(75971)); Value w_53352 = get(self, NM(4), SITE(75972)); double a2_53353 = std::fabs(num(v_53350)); Value R3_53354 = add(({ const Value t113170 = ({ const Value t113169 = get(st4_53348, NM(337), SITE(75973)); truthy(t113169) ? t113169 : Value(260.0); }); set(self, NM(337), t113170, SITE(75974)); t113170; }), Value((a2_53353 * 2.5))); double back5_53355 = (170.0 + a2_53353);
double dt_53356 = (equal(get(self, NM(123), SITE(75976)), null) ? 9.0 : (num(time_53351) - num(get(self, NM(123), SITE(75975)))));
(void)({ const Value t113171 = get(st4_53348, NM(203), SITE(75977)); set(self, NM(203), t113171, SITE(75978)); t113171; });
(void)({ const Value t113173 = ({ Obj* t113172 = object(4); t113172->put(NM(332), Value(0.0)); t113172->put(NM(1396), Value(false)); copyInto(t113172, get(st4_53348, NM(937), SITE(75979))); t113172->put(NM(203), get(st4_53348, NM(203), SITE(75980))); Value{t113172}; }); set(self, NM(937), t113173, SITE(75981)); t113173; });
(void)({ const Value t113174 = get(st4_53348, NM(1391), SITE(75982)); set(self, NM(1391), t113174, SITE(75983)); t113174; });
(void)({ const Value t113176 = ({ const Value t113175 = get(st4_53348, NM(58), SITE(75984)); truthy(t113175) ? t113175 : Value(4.6); }); set(self, NM(58), t113176, SITE(75985)); t113176; });
bool jump_53357 = (std::fabs(({ double t113177 = (num(s2_53349) - num(get(self, NM(77), SITE(75986)))); (t113177 - (num(v_53350) * dt_53356)); })) > (25.0 + (a2_53353 * 1.3)));
(void)({ const Value t113178 = time_53351; set(self, NM(123), t113178, SITE(75987)); t113178; });
Value here3_53358 = ({ const Value t113179 = w_53352; ({ const Value t113180[] = {s2_53349, ({ const Value t113181 = get(st4_53348, NM(122), SITE(75988)); truthy(t113181) ? t113181 : Value(0.0); })}; invoke(t113179, NM(53), SITE(75989), t113180, uint32_t(2)); }); }); bool moto2_53359 = ({ const bool t113182 = equal(get(here3_53358, NM(412), SITE(75990)), TX(174)); set(self, NM(1069), Value(t113182), SITE(75991)); t113182; });
(void)({ const Value t113185 = ({ const Value t113183 = w_53352; ({ const Value t113184[] = {s2_53349}; invoke(t113183, NM(116), SITE(75992), t113184, uint32_t(1)); }); }); set(self, NM(467), t113185, SITE(75993)); t113185; });
(void)({ const Value t113187 = ({ const Value t113186[] = {get(self, NM(467), SITE(75994)), Value(1.0)}; call(G.lanesOf_239, undefined, t113186, uint32_t(2)); }); set(self, NM(1390), t113187, SITE(75995)); t113187; });
(void)({ const Value t113188 = get(get(self, NM(549), SITE(75996)), NM(598), SITE(75997)); ({ const Value t113189[] = {here3_53358, get(get(self, NM(937), SITE(75998)), NM(332), SITE(75999)), ({ Value t113191; t113191 = ({ const Value t113192 = w_53352; const Value t113193 = get(t113192, NM(66), SITE(76000)); if (t113193.none()) goto L113190; ({ const Value t113194[] = {s2_53349}; call(t113193, t113192, t113194, uint32_t(1)); }); }); L113190: t113191; })}; invoke(t113188, NM(1967), SITE(76001), t113189, uint32_t(3)); }); });
double busy3_53360 = ({ double t113203 = ({ Value t113198 = ({ const Value t113195 = get(st4_53348, NM(60), SITE(76002)); !t113195.none() ? t113195 : Value(1.0); }); (num(t113198) * num(({ const Value t113197 = get(({ Value t113196 = get(get(w_53352, NM(78), SITE(76003)), NM(392), SITE(76004)); element(t113196, get(here3_53358, NM(376), SITE(76005))); }), NM(60), SITE(76006)); !t113197.none() ? t113197 : Value(1.0); }))); }); (t113203 * num(({ const Value t113199[] = {Value(1.0), ({ const Value t113202 = get(get(self, NM(828), SITE(76007)), NM(326), SITE(76008)); !t113202.none() ? t113202 : Value(Jmin(0.95, (num(({ const Value t113200 = self; ({ const Value t113201[] = {get(st4_53348, NM(122), SITE(76009))}; invoke(t113200, NM(326), SITE(76010), t113201, uint32_t(1)); }); })) * (moto2_53359 ? 1.0 : 1.4)))); }), get(st4_53348, NM(203), SITE(76011))}; call(G.mix3_221, undefined, t113199, uint32_t(3)); }))); }); double flow2_53361 = ((num(({ const Value t113205 = ({ Value t113204 = get(get(self, NM(828), SITE(76012)), NM(2792), SITE(76013)); element(t113204, get(here3_53358, NM(412), SITE(76014))); }); truthy(t113205) ? t113205 : Value(150.0); })) / 3600.0) * busy3_53360);
(void)({ const double t113206 = busy3_53360; set(self, NM(921), Value(t113206), SITE(76015)); t113206; });
(void)({ const double t113208 = Jmax(0.0, num(({ const Value t113207 = get(st4_53348, NM(242), SITE(76016)); truthy(t113207) ? t113207 : Value(0.0); }))); set(self, NM(242), Value(t113208), SITE(76017)); t113208; });
Value lamps3_53362 = get(st4_53348, NM(258), SITE(76018));
(void)({ const bool t113209 = (((!!truthy(lamps3_53362) && !(less(get(lamps3_53362, NM(450), SITE(76019)), Value(0.05), 1) || less(get(lamps3_53362, NM(428), SITE(76020)), Value(0.05), 1))) && (less(get(st4_53348, NM(203), SITE(76021)), Value(0.35), 1) || !!truthy(get(here3_53358, NM(453), SITE(76022))))) && !truthy(get(st4_53348, NM(852), SITE(76023)))); set(self, NM(2689), Value(t113209), SITE(76024)); t113209; });
(void)({ const bool t113210 = (equal(get(st4_53348, NM(1392), SITE(76025)), Value(false)) && !truthy(get(st4_53348, NM(852), SITE(76026)))); set(self, NM(2127), Value(t113210), SITE(76027)); t113210; });
(void)({ const Value t113212 = (((a2_53353 < 3.0) && (dt_53356 < 2.0)) ? ({ Value t113211 = get(self, NM(1858), SITE(76028)); add(t113211, Value(Jmax(0.0, dt_53356))); }) : Value(0.0)); set(self, NM(1858), t113212, SITE(76029)); t113212; });
if (truthy(lamps3_53362)) {
{
if (((less(get(lamps3_53362, NM(428), SITE(76030)), Value(0.3), 1) && less(get(self, NM(428), SITE(76031)), Value(0.3), 2)) && !truthy(get(st4_53348, NM(852), SITE(76032))))) {
(void)({ const Value t113213 = get(self, NM(1331), SITE(76033)); invoke(t113213, NM(571), SITE(76034), nullptr, uint32_t(0)); });
}
(void)({ const Value t113215 = ({ const Value t113214 = get(lamps3_53362, NM(428), SITE(76035)); truthy(t113214) ? t113214 : Value(0.0); }); set(self, NM(428), t113215, SITE(76036)); t113215; });
}
}
if ((((dt_53356 < 0.0) || (dt_53356 > 2.0)) || jump_53357)) {
{
(void)({ const double t113216 = 0.0; set(get(self, NM(183), SITE(76037)), NM(54), Value(t113216), SITE(76038)); t113216; });
(void)({ const double t113217 = Jmod(((std::fabs(Jround(num(s2_53349))) * 7.0) + Jround(num(time_53351))), 100000.0); set(self, NM(115), Value(t113217), SITE(76039)); t113217; });
(void)(dt_53356 = 0.0);
(void)({ const Value t113219 = ({ const Value t113218 = v_53350; set(self, NM(167), t113218, SITE(76040)); t113218; }); set(self, NM(1113), t113219, SITE(76041)); t113219; });
(void)({ const Value t113220 = get(self, NM(1192), SITE(76042)); invoke(t113220, NM(1271), SITE(76043), nullptr, uint32_t(0)); });
(void)({ const Value t113221 = get(self, NM(831), SITE(76044)); invoke(t113221, NM(1271), SITE(76045), nullptr, uint32_t(0)); });
(void)({ const Value t113222 = get(self, NM(976), SITE(76046)); invoke(t113222, NM(1271), SITE(76047), nullptr, uint32_t(0)); });
(void)({ const Value t113223 = get(self, NM(1871), SITE(76048)); invoke(t113223, NM(1271), SITE(76049), nullptr, uint32_t(0)); });
(void)({ const Value t113224 = get(self, NM(549), SITE(76050)); invoke(t113224, NM(1271), SITE(76051), nullptr, uint32_t(0)); });
(void)({ const Value t113225 = get(self, NM(15), SITE(76052)); invoke(t113225, NM(1271), SITE(76053), nullptr, uint32_t(0)); });
(void)({ const double t113226 = 0.0; set(self, NM(946), Value(t113226), SITE(76054)); t113226; });
(void)({ const bool t113227 = false; set(self, NM(1732), Value(t113227), SITE(76055)); t113227; });
(void)({ Value t113229 = get(self, NM(549), SITE(76057)); ({ const bool t113228 = !!truthy(get(st4_53348, NM(549), SITE(76056))); set(t113229, NM(101), Value(t113228), SITE(76058)); t113228; }); });
(void)({ const double t113232 = ({ const double t113231 = ({ const double t113230 = 0.0; set(self, NM(1459), Value(t113230), SITE(76059)); t113230; }); set(self, NM(1460), Value(t113231), SITE(76060)); t113231; }); set(self, NM(922), Value(t113232), SITE(76061)); t113232; });
(void)({ const double t113233 = 99.0; set(self, NM(2601), Value(t113233), SITE(76062)); t113233; });
double q0_53363 = (num(v_53350) * 8.0); Value per_53364 = ({ const Value t113234 = self; ({ const Value t113235[] = {here3_53358}; invoke(t113234, NM(1938), SITE(76063), t113235, uint32_t(1)); }); });
(void)({ const double t113236 = (num(s2_53349) - q0_53363); set(self, NM(77), Value(t113236), SITE(76064)); t113236; });
(void)({ const bool t113237 = (a2_53353 < 0.5); set(self, NM(84), Value(t113237), SITE(76065)); t113237; });
if (truthy(({ const Value t113238 = get(self, NM(84), SITE(76066)); !truthy(t113238) ? t113238 : Value(!truthy(get(st4_53348, NM(852), SITE(76067)))); }))) {
{
(void)({ const bool t113239 = equal(get(st4_53348, NM(56), SITE(76068)), Value(15.0)); set(self, NM(590), Value(t113239), SITE(76069)); t113239; });
Value I2_53367 = ({ const Value t113240 = self; ({ const Value t113241[] = {s2_53349, v_53350}; invoke(t113240, NM(1818), SITE(76070), t113241, uint32_t(2)); }); });
(void)({ const double t113246 = ({ const double t113245 = ({ Value t113244 = ({ const Value t113242 = self; ({ const Value t113243[] = {self}; invoke(t113242, NM(419), SITE(76071), t113243, uint32_t(1)); }); }); Jmax(Jmax((-1.0), num(t113244)), num((truthy(I2_53367) ? element(I2_53367, 0.0) : Value((-1.0))))); }); set(self, NM(1460), Value(t113245), SITE(76072)); t113245; }); set(self, NM(922), Value(t113246), SITE(76073)); t113246; });
}
}
if (truthy(flow2_53361)) {
{
for (Walk t113247(listed({Value((-1.0)), Value(1.0)})); t113247.next();) { Value dir_53368 = t113247.now();
{ double q2_53369 = ({ double t113249 = (num(s2_53349) - 130.0); (t113249 - (less(dir_53368, Value(0.0), 0) ? 0.0 : q0_53363)); });
for (; ({ double t113251 = q2_53369; less(Value(t113251), ({ Value t113250 = add(add(s2_53349, get(self, NM(337), SITE(76074))), Value(40.0)); add(t113250, Value((less(dir_53368, Value(0.0), 0) ? (num(per_53364) * 8.0) : 0.0))); }), 0); }); (void)(q2_53369 = (q2_53369 + 14.0))) {
if (({ Value t113253 = ({ const Value t113252 = self; invoke(t113252, NM(1267), SITE(76075), nullptr, uint32_t(0)); }); less(t113253, Value(((flow2_53361 / num(per_53364)) * 14.0)), 0); })) {
(void)({ const Value t113254 = self; ({ const Value t113255[] = {Value(q2_53369), dir_53368, ({ const Value t113256 = w_53352; ({ const Value t113257[] = {Value(q2_53369), Value(0.0)}; invoke(t113256, NM(53), SITE(76076), t113257, uint32_t(2)); }); }), Value(0.0), get(st4_53348, NM(1391), SITE(76077))}; invoke(t113254, NM(232), SITE(76078), t113255, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_53370 = (num(lengthOf(get(self, NM(183), SITE(76079)), SITE(76080))) - 1.0);
for (; (i_53370 >= 0.0); (i_53370 = (i_53370 - 1.0))) {
if ((less(get(({ Value t113259 = get(self, NM(183), SITE(76081)); element(t113259, i_53370); }), NM(114), SITE(76082)), Value(0.0), 1) && (std::fabs(({ Value t113261 = get(({ Value t113260 = get(self, NM(183), SITE(76083)); element(t113260, i_53370); }), NM(77), SITE(76084)); (num(t113261) - num(get(self, NM(77), SITE(76085)))); })) < 16.0))) {
(void)({ const Value t113262 = get(self, NM(183), SITE(76086)); ({ const Value t113263[] = {Value(i_53370), Value(1.0)}; invoke(t113262, NM(318), SITE(76087), t113263, uint32_t(2)); }); });
}
} }
Value calm2_53365 = lengthOf(get(self, NM(1334), SITE(76088)), SITE(76089)); Value quiet4_53366 = get(get(self, NM(1331), SITE(76090)), NM(2098), SITE(76091));
(void)({ const double t113264 = 1000000000000.0; set(get(self, NM(1331), SITE(76092)), NM(2098), Value(t113264), SITE(76093)); t113264; });
{ double t_53371 = 8.0;
for (; (t_53371 > 0.000001); (void)(t_53371 = (t_53371 - 0.05))) {
(void)({ const Value t113266 = self; ({ const Value t113267[] = {Value(0.05), Value((num(s2_53349) - (num(v_53350) * Jmax(0.0, (t_53371 - 0.05))))), v_53350, here3_53358, Value(moto2_53359), Value(0.0), R3_53354, Value(back5_53355), st4_53348, Value(true)}; invoke(t113266, NM(2407), SITE(76094), t113267, uint32_t(10)); }); });
} }
(void)({ const Value t113268 = quiet4_53366; set(get(self, NM(1331), SITE(76095)), NM(2098), t113268, SITE(76096)); t113268; });
(void)({ Value t113270 = get(self, NM(1334), SITE(76099)); ({ const double t113269 = Jmin(num(calm2_53365), num(lengthOf(get(self, NM(1334), SITE(76097)), SITE(76098)))); set(t113270, NM(54), Value(t113269), SITE(76100)); t113269; }); });
}
}
if ((dt_53356 > 0.0)) {
(void)({ const Value t113278 = ({ Value t113277 = ({ const Value t113271 = get(self, NM(946), SITE(76101)); truthy(t113271) ? t113271 : Value(0.0); }); add(t113277, Value(({ double t113276 = ({ Value t113275 = ({ const Value t113272[] = {Value(({ double t113273 = (num(v_53350) - num(get(self, NM(1113), SITE(76102)))); (t113273 / dt_53356); })), Value((-12.0)), Value(12.0)}; call(G.clamp4_220, undefined, t113272, uint32_t(3)); }); (num(t113275) - num(({ const Value t113274 = get(self, NM(946), SITE(76103)); truthy(t113274) ? t113274 : Value(0.0); }))); }); (t113276 * Jmin(1.0, (dt_53356 * 4.0))); }))); }); set(self, NM(946), t113278, SITE(76104)); t113278; });
}
{ double left_53372 = Jmin(dt_53356, 1.0);
for (; (left_53372 > 0.0); (void)(left_53372 = (left_53372 - 0.05))) {
(void)({ const Value t113280 = self; ({ const Value t113281[] = {Value(Jmin(0.05, left_53372)), Value((num(s2_53349) - (num(v_53350) * Jmax(0.0, (left_53372 - 0.05))))), v_53350, here3_53358, Value(moto2_53359), Value(flow2_53361), R3_53354, Value(back5_53355), st4_53348}; invoke(t113280, NM(2407), SITE(76105), t113281, uint32_t(9)); }); });
} }
(void)({ const Value t113282 = get(self, NM(1871), SITE(76106)); ({ const Value t113283[] = {Value(Jmin(dt_53356, 1.0)), s2_53349, v_53350, R3_53354, Value(back5_53355)}; invoke(t113282, NM(397), SITE(76107), t113283, uint32_t(5)); }); });
(void)({ const Value t113284 = s2_53349; set(self, NM(77), t113284, SITE(76108)); t113284; });
(void)({ const Value t113285 = v_53350; set(self, NM(167), t113285, SITE(76109)); t113285; });
(void)({ const Value t113286 = v_53350; set(self, NM(1113), t113286, SITE(76110)); t113286; });
(void)({ const Value t113287 = get(self, NM(1192), SITE(76111)); ({ const Value t113288[] = {st4_53348}; invoke(t113287, NM(1963), SITE(76112), t113288, uint32_t(1)); }); });
return self;
}
// pushup 24993
Value w8132(const Call& c) { Globals& G = *now_; (void)c;     Value t_53813 = c[0]; 
double u_53814 = (0.5 + (0.5 * num(({ const Value t114679[] = {Value((num(t_53813) * 3.4))}; call(G.sin2_844, undefined, t114679, uint32_t(1)); }))));
return made(SHAPE(1370), {({ const Value t114680[] = {Value(0.22), Value(0.36), Value(u_53814)}; call(G.mix4_853, undefined, t114680, uint32_t(3)); }), ({ const Value t114681[] = {Value(1.5), Value(1.32), Value(u_53814)}; call(G.mix4_853, undefined, t114681, uint32_t(3)); }), listed({Value(0.04), ({ const Value t114682[] = {Value((-0.2)), Value((-0.45)), Value(u_53814)}; call(G.mix4_853, undefined, t114682, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t114683[] = {Value((-0.2)), Value((-0.45)), Value(u_53814)}; call(G.mix4_853, undefined, t114683, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// colour 29009
Value w8225(const Call& c) { (void)c;     Value q2_54135 = c[0]; 
return ({ const Value t115221 = ({ const Value t115220 = ({ const Value t115219 = ({ const Value t115218 = ({ const Value t115216 = global(NM(154), SITE(77878)); ({ const Value t115217[] = {q2_54135}; invoke(t115216, NM(1464), SITE(77879), t115217, uint32_t(1)); }); }); !truthy(t115218) ? t115218 : Value(equal(lengthOf(q2_54135, SITE(77880)), Value(3.0))); }); !truthy(t115219) ? t115219 : Value(equal(Value(kindOf(element(q2_54135, 0.0))), TX(1754))); }); !truthy(t115220) ? t115220 : Value(equal(Value(kindOf(element(q2_54135, 1.0))), TX(1754))); }); !truthy(t115221) ? t115221 : Value(equal(Value(kindOf(element(q2_54135, 2.0))), TX(1754))); });
}
// keep 29078
Value w8231(const Call& c) { Globals& G = *now_; (void)c;     Value m3_54146 = c[0]; Value k_54147 = c[1]; Value f3_54148 = c[2]; 
Value v_54149 = ({ const Value t115229 = m3_54146; ({ const Value t115230[] = {k_54147}; invoke(t115229, NM(176), SITE(77884), t115230, uint32_t(1)); }); });
if (({ Value t115231 = v_54149; equal(t115231, ({ 0.0; undefined; })); })) {
{
if (({ Value t115232 = get(m3_54146, NM(177), SITE(77885)); less(t115232, Value(G.KEEP2_978), 1); })) {
(void)({ const Value t115233 = m3_54146; invoke(t115233, NM(178), SITE(77886), nullptr, uint32_t(0)); });
}
(void)({ const Value t115234 = m3_54146; ({ const Value t115235[] = {k_54147, (v_54149 = call(f3_54148, undefined, nullptr, uint32_t(0)))}; invoke(t115234, NM(179), SITE(77887), t115235, uint32_t(2)); }); });
}
}
return v_54149;
}
// function 30718
Value w8393(const Call& c) { (void)c;   const double gone2_54759 = num(c.fn->held_()[0]);  Value e_54760 = c[0]; 
return Value(less(get(e_54760, NM(53), SITE(79569)), Value((gone2_54759 - 0.4)), 1));
}
// wc 33934
Value w8467(const Call& c) { Globals& G = *now_; (void)c;     Value S37_54986 = c[0]; 
return made(SHAPE(197), {get(G.WC_1083, NM(859), SITE(80218)), get(G.Z_1125, NM(341), SITE(80219))});
}
// function 35319
static Sleeper g8479(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55015 = c[0]; 
Value a2_55016 = ({ const Value t118105 = S37_55015; ({ const Value t118106[] = {TX(684), TX(687)}; invoke(t118105, NM(918), SITE(80275), t118106, uint32_t(2)); }); });
(void)({ const Value t118107 = TX(623); set(a2_55016, NM(57), t118107, SITE(80276)); t118107; });
(void)(co_await Each{({ const Value t118108 = a2_55016; ({ const Value t118109[] = {get(S37_55015, NM(7), SITE(80277)), get(S37_55015, NM(108), SITE(80278))}; invoke(t118108, NM(916), SITE(80279), t118109, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118110 = a2_55016; ({ const Value t118111[] = {TX(674), ({ const Value t118112 = S37_55015; ({ const Value t118113[] = {Value(14.0), Value(40.0)}; invoke(t118112, NM(115), SITE(80280), t118113, uint32_t(2)); }); })}; invoke(t118110, NM(920), SITE(80281), t118111, uint32_t(2)); }); })});
if (truthy(({ const Value t118114 = S37_55015; ({ const Value t118115[] = {Value(0.4)}; invoke(t118114, NM(221), SITE(80282), t118115, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118116[] = {S37_55015, a2_55016, Value(8.0)}; call(G.idle_6072, undefined, t118116, uint32_t(3)); })});
}
(void)({ const Value t118117 = ({ 0.0; undefined; }); set(a2_55016, NM(57), t118117, SITE(80283)); t118117; });
if (truthy(({ const Value t118118 = S37_55015; ({ const Value t118119[] = {Value(0.5)}; invoke(t118118, NM(221), SITE(80284), t118119, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118120 = a2_55016; invoke(t118120, NM(447), SITE(80285), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t118121 = a2_55016; invoke(t118121, NM(922), SITE(80286), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w8479(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8479(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35635
static Sleeper g8502(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55093 = c[0]; 
Value s2_55094 = ({ const Value t118685 = S37_55093; ({ const Value t118686[] = {TX(12), TX(9)}; invoke(t118685, NM(917), SITE(80702), t118686, uint32_t(2)); }); }); Value a2_55095 = ({ const Value t118687 = S37_55093; ({ const Value t118688[] = {({ const Value t118689 = S37_55093; ({ const Value t118690[] = {TX(672), TX(886), TX(39)}; invoke(t118689, NM(917), SITE(80703), t118690, uint32_t(3)); }); }), s2_55094}; invoke(t118687, NM(918), SITE(80704), t118688, uint32_t(2)); }); }); Value b_55096 = ({ const Value t118691 = S37_55093; ({ const Value t118692[] = {TX(1226), get(a2_55095, NM(7), SITE(80705)), add(get(S37_55093, NM(108), SITE(80706)), Value(0.08)), made(SHAPE(257), {({ const Value t118693 = S37_55093; ({ const Value t118694[] = {TX(430), TX(940), TX(80), TX(835)}; invoke(t118693, NM(917), SITE(80707), t118694, uint32_t(4)); }); }), ({ const Value t118695 = S37_55093; ({ const Value t118696[] = {Value(0.4)}; invoke(t118695, NM(221), SITE(80708), t118696, uint32_t(1)); }); })})}; invoke(t118691, NM(925), SITE(80709), t118692, uint32_t(4)); }); });
(void)({ const double t118697 = 4.0; set(a2_55095, NM(143), Value(t118697), SITE(80710)); t118697; });
(void)({ const Value t118700 = ({ const Value t118698 = S37_55093; ({ const Value t118699[] = {TX(80), TX(430)}; invoke(t118698, NM(917), SITE(80711), t118699, uint32_t(2)); }); }); set(a2_55095, NM(144), t118700, SITE(80712)); t118700; });
(void)({ const double t118701 = 1.0; set(a2_55095, NM(141), Value(t118701), SITE(80713)); t118701; });
Value roll4_55097 = Value(function(w8503, "roll4", 2, {a2_55095, b_55096, S37_55093}, 0));
if (truthy(({ const Value t118702 = S37_55093; ({ const Value t118703[] = {Value(0.3)}; invoke(t118702, NM(221), SITE(80714), t118703, uint32_t(1)); }); }))) {
(void)({ const Value t118704 = S37_55093; ({ const Value t118705[] = {TX(949), Value((-20.0)), a2_55095}; invoke(t118704, NM(900), SITE(80715), t118705, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t118706[] = {get(S37_55093, NM(7), SITE(80716))}; call(roll4_55097, undefined, t118706, uint32_t(1)); })});
(void)({ const double t118707 = 0.0; set(a2_55095, NM(458), Value(t118707), SITE(80717)); t118707; });
(void)(co_await Each{({ const Value t118708 = a2_55095; ({ const Value t118709[] = {TX(60), Value(1.0)}; invoke(t118708, NM(920), SITE(80718), t118709, uint32_t(2)); }); })});
(void)({ const Value t118710 = a2_55095; const Value t118712 = get(t118710, NM(7), SITE(80719)); const Value t118713 = add(t118712, Value(0.5)); set(t118710, NM(7), t118713, SITE(80720)); t118713; });
(void)(co_await Each{({ const Value t118714 = a2_55095; ({ const Value t118715[] = {TX(674), ({ const Value t118716 = S37_55093; ({ const Value t118717[] = {Value(6.0), Value(10.0)}; invoke(t118716, NM(115), SITE(80721), t118717, uint32_t(2)); }); }), made(SHAPE(104), {TX(814)})}; invoke(t118714, NM(920), SITE(80722), t118715, uint32_t(3)); }); })});
if (truthy(({ const Value t118718 = S37_55093; ({ const Value t118719[] = {Value(0.4)}; invoke(t118718, NM(221), SITE(80723), t118719, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118720 = a2_55095; ({ const Value t118721[] = {TX(1115), ({ const Value t118722 = S37_55093; ({ const Value t118723[] = {Value(5.0), Value(12.0)}; invoke(t118722, NM(115), SITE(80724), t118723, uint32_t(2)); }); }), made(SHAPE(210), {TX(1126), Value((-1.0))})}; invoke(t118720, NM(920), SITE(80725), t118721, uint32_t(3)); }); })});
(void)({ const Value t118724 = S37_55093; ({ const Value t118725[] = {TX(2101), Value((-26.0)), a2_55095}; invoke(t118724, NM(900), SITE(80726), t118725, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t118726 = S37_55093; ({ const Value t118727[] = {Value(0.3)}; invoke(t118726, NM(221), SITE(80727), t118727, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118728 = a2_55095; ({ const Value t118729[] = {TX(675), Value(7.0), made(SHAPE(104), {TX(1036)})}; invoke(t118728, NM(920), SITE(80728), t118729, uint32_t(3)); }); })});
}
(void)({ const Value t118730 = get(b_55096, NM(7), SITE(80729)); set(a2_55095, NM(7), t118730, SITE(80730)); t118730; });
(void)(co_await Each{({ const Value t118731[] = {(equal(s2_55094, TX(12)) ? add(element(get(S37_55093, NM(322), SITE(80731)), 1.0), Value(3.0)) : Value((num(element(get(S37_55093, NM(322), SITE(80732)), 0.0)) - 3.0)))}; call(roll4_55097, undefined, t118731, uint32_t(1)); })});
co_return undefined;
}
Value w8502(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8502(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35883
static Sleeper g8520(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55144 = c[0]; 
Value a2_55145 = ({ const Value t119206 = S37_55144; ({ const Value t119207[] = {TX(684), TX(12)}; invoke(t119206, NM(918), SITE(81055), t119207, uint32_t(2)); }); }); Value b_55146 = ({ const Value t119208 = S37_55144; ({ const Value t119209[] = {TX(684), TX(9)}; invoke(t119208, NM(918), SITE(81056), t119209, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119210 = S37_55144; ({ const Value t119211[] = {({ const Value t119212 = a2_55145; ({ const Value t119213[] = {Value((num(get(S37_55144, NM(7), SITE(81057))) - 0.5)), get(S37_55144, NM(108), SITE(81058)), made(SHAPE(246), {Value(function(w8521, "stop", 0, {}, 2))})}; invoke(t119212, NM(916), SITE(81059), t119213, uint32_t(3)); }); }), ({ const Value t119214 = b_55146; ({ const Value t119215[] = {add(get(S37_55144, NM(7), SITE(81060)), Value(0.5)), get(S37_55144, NM(108), SITE(81061))}; invoke(t119214, NM(916), SITE(81062), t119215, uint32_t(2)); }); })}; invoke(t119210, NM(270), SITE(81063), t119211, uint32_t(2)); }); })});
Value j_55147 = get(get(S37_55144, NM(937), SITE(81064)), NM(78), SITE(81065));
(void)(co_await Each{({ const Value t119216 = S37_55144; ({ const Value t119217[] = {({ const Value t119218 = a2_55145; ({ const Value t119219[] = {(equal(j_55147, TX(70)) ? TX(1025) : ({ const Value t119220 = S37_55144; ({ const Value t119221[] = {TX(1111), TX(1116), TX(959)}; invoke(t119220, NM(917), SITE(81066), t119221, uint32_t(3)); }); })), Value(2.0)}; invoke(t119218, NM(920), SITE(81067), t119219, uint32_t(2)); }); }), ({ const Value t119222 = b_55146; ({ const Value t119223[] = {(equal(j_55147, TX(70)) ? TX(1025) : TX(1111)), Value(2.0)}; invoke(t119222, NM(920), SITE(81068), t119223, uint32_t(2)); }); })}; invoke(t119216, NM(270), SITE(81069), t119217, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119224[] = {S37_55144, a2_55145, b_55146, ({ const Value t119225 = S37_55144; ({ const Value t119226[] = {Value(10.0), Value(26.0)}; invoke(t119225, NM(115), SITE(81070), t119226, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t119224, uint32_t(4)); })});
(void)(co_await Each{({ const Value t119227 = S37_55144; ({ const Value t119228[] = {({ const Value t119229 = a2_55145; ({ const Value t119230[] = {TX(959), Value(1.4)}; invoke(t119229, NM(920), SITE(81071), t119230, uint32_t(2)); }); }), ({ const Value t119231 = b_55146; ({ const Value t119232[] = {TX(959), Value(1.4)}; invoke(t119231, NM(920), SITE(81072), t119232, uint32_t(2)); }); })}; invoke(t119227, NM(270), SITE(81073), t119228, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119233 = S37_55144; ({ const Value t119234[] = {({ const Value t119235 = a2_55145; ({ const Value t119236[] = {Value(1.0)}; invoke(t119235, NM(922), SITE(81074), t119236, uint32_t(1)); }); }), ({ const Value t119237 = b_55146; ({ const Value t119238[] = {Value((-1.0))}; invoke(t119237, NM(922), SITE(81075), t119238, uint32_t(1)); }); })}; invoke(t119233, NM(270), SITE(81076), t119234, uint32_t(2)); }); })});
co_return undefined;
}
Value w8520(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8520(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wait 37407
static Sleeper g8619(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs_55479 = c[0]; 
Value t_55480 = Value(0.0);
while (less(t_55480, secs_55479, 0)) {
(void)(t_55480 = ({ Value t120728 = t_55480; add(t120728, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w8619(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8619(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// smoke 38439
Value w8802(const Call& c) { Globals& G = *now_; (void)c;     Value K_56290 = c[0]; Value a2_56291 = c[1]; Value x_56292 = c[2]; Value y_56293 = c[3]; Value m3_56294 = c[4]; Value t_56295 = c[5]; 
Value P14_56296 = ({ const Value t122434[] = {K_56290, a2_56291, x_56292, y_56293, m3_56294}; call(G.pen2_1184, undefined, t122434, uint32_t(5)); });
(void)({ const Value t122435 = get(K_56290, NM(128), SITE(83549)); invoke(t122435, NM(31), SITE(83550), nullptr, uint32_t(0)); });
{ double i_56297 = 0.0;
for (; (i_56297 < 7.0); (i_56297 = (i_56297 + 1.0))) {
{
Value u_56298 = ({ Value t122437 = get(K_56290, NM(123), SITE(83551)); f58(t122437, 0.3, i_56297, Value(7.0), undefined); });
(void)({ Value t122441 = get(K_56290, NM(128), SITE(83553)); ({ const double t122440 = ({ Value t122439 = ({ const Value t122438 = get(a2_56291, NM(949), SITE(83552)); truthy(t122438) ? t122438 : Value(0.35); }); (num(t122439) * (1.0 - num(u_56298))); }); set(t122441, NM(45), Value(t122440), SITE(83554)); t122440; }); });
(void)({ const Value t122442 = P14_56296; ({ const Value t122443[] = {Value(({ double t122445 = (0.25 * std::sin(({ double t122444 = (num(u_56298) * 5.0); (t122444 + (i_56297 * 2.0)); }))); (t122445 + (num(u_56298) * 0.5)); })), ({ Value t122447 = ({ const Value t122446 = get(a2_56291, NM(182), SITE(83555)); truthy(t122446) ? t122446 : Value(0.9); }); add(t122447, Value((num(u_56298) * 2.0))); }), Value((0.12 + (0.35 * num(u_56298)))), ({ const Value t122448[] = {({ const Value t122449 = get(a2_56291, NM(149), SITE(83556)); truthy(t122449) ? t122449 : TX(359); })}; call(t_56295, undefined, t122448, uint32_t(1)); }), Value(false)}; invoke(t122442, NM(231), SITE(83557), t122443, uint32_t(5)); }); });
}
} }
(void)({ const Value t122450 = get(K_56290, NM(128), SITE(83558)); invoke(t122450, NM(38), SITE(83559), nullptr, uint32_t(0)); });
return undefined;
}
// boxjack 46132
Value w9037(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_1521;
}
// h 46263
Value w9097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_57249 = c[0]; Value i_57250 = c[1]; Value t124631 = c[2]; if (t124631.undef()) t124631 = Value(0.0); Value j_57251 = t124631; 
return ({ const Value t124632[] = {get(self, NM(106), SITE(85065)), add(Value(G.SALT_1340), e_57249), i_57250, j_57251}; call(G.hash_224, undefined, t124632, uint32_t(4)); });
}
// far7 46386
double f9136(Value X_57401, Value w_57357) { Globals& G = *now_; 
return ({ Value t124961 = ({ const Value t124958[] = {({ const Value t124959 = w_57357; ({ const Value t124960[] = {X_57401}; invoke(t124959, NM(116), SITE(85270), t124960, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t124958, uint32_t(1)); }); (num(t124961) - G.OURS_228); });
}
Value w9136(const Call& c) { (void)c; const Value w_57357 = c.fn->held_()[0]; return Value(f9136(c[0], w_57357)); }
// function 46469
Value w9151(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57359 = num(c.fn->held_()[0]); const Value far7_57369 = c.fn->held_()[1]; const Value near13_57368 = c.fn->held_()[2]; const Value j_57355 = c.fn->held_()[3]; const Value on13_57382 = c.fn->held_()[4]; const Value area5_57365 = c.fn->held_()[5]; const Value w_57357 = c.fn->held_()[6]; const Value free4_57367 = c.fn->held_()[7]; const Value N8_57360 = c.fn->held_()[8]; const Value out10_57356 = c.fn->held_()[9];  Value h4_57491 = c[0]; 
double X_57492 = (S03_57359 + ({ Value t125085 = ({ const Value t125084[] = {Value(0.0)}; call(h4_57491, undefined, t125084, uint32_t(1)); }); (num(t125085) * G.CELL7_1338); })); double o_57493 = ({ double t125088 = (less(({ const Value t125086[] = {Value(1.0)}; call(h4_57491, undefined, t125086, uint32_t(1)); }), Value(0.5), 0) ? (f9136(Value(X_57492), w_57357) - 1.0) : (f9135(Value(X_57492), w_57357) + 1.0)); (t125088 + ((num(({ const Value t125087[] = {Value(2.0)}; call(h4_57491, undefined, t125087, uint32_t(1)); })) - 0.5) * 0.7)); }); double r_57494 = (0.34 + (0.34 * num(({ const Value t125089[] = {Value(3.0)}; call(h4_57491, undefined, t125089, uint32_t(1)); })))); Value id_57495 = ({ double t125092 = (num(j_57355) * 7.0); add(Value(t125092), ({ const Value t125090[] = {Value((num(({ const Value t125091[] = {Value(4.0)}; call(h4_57491, undefined, t125091, uint32_t(1)); })) * 900.0))}; call(G.floor4_1342, undefined, t125090, uint32_t(1)); })); });
if (((less(({ const Value t125093[] = {Value(o_57493)}; call(G.abs8_1346, undefined, t125093, uint32_t(1)); }), Value(1.6), 0) && less(({ const Value t125094[] = {Value(5.0)}; call(h4_57491, undefined, t125094, uint32_t(1)); }), Value(0.6), 0)) || !truthy(f9144(Value((X_57492 - 3.0)), Value((X_57492 + 3.0)), free4_57367, N8_57360)))) {
return undefined;
}
(void)({ Value t125097 = ({ const Value t125095 = self; ({ const Value t125096[] = {Value(X_57492), Value(o_57493), Value((r_57494 * 1.28)), Value(1.2), id_57495}; invoke(t125095, NM(1789), SITE(85294), t125096, uint32_t(5)); }); }); Value t125098 = listed({Value(1.22), Value(1.06), Value(0.88)}); f9132(t125097, t125098, made(SHAPE(196), {Value(1.0)}), out10_57356); });
(void)({ Value t125101 = ({ const Value t125099 = self; ({ const Value t125100[] = {Value(X_57492), Value(o_57493), Value(r_57494), Value(1.2), id_57495}; invoke(t125099, NM(1789), SITE(85295), t125100, uint32_t(5)); }); }); Value t125102 = listed({Value(0.68), Value(0.6), Value(0.52)}); f9132(t125101, t125102, made(SHAPE(1514), {Value(1.0), Value(0.8)}), out10_57356); });
return undefined;
}
// function 46501
Value w9156(const Call& c) { (void)c;   const Value k0_57374 = c.fn->held_()[0]; const Value S0__57452 = c.fn->held_()[1]; const Value g0_57451 = c.fn->held_()[2];  Value i_57515 = c[0]; 
return Value(({ double t125163 = (num(element(get(k0_57374, NM(291), SITE(85310)), i_57515)) * 0.5); (t125163 + (({ double t125162 = (num(element(S0__57452, i_57515)) * 0.4); (t125162 + (num(element(g0_57451, i_57515)) * 0.6)); }) * 0.42)); }));
}
// wipe 47403
Value w9253(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58289 = c[0]; 
(void)(G.held2_1396 = Value(({ Value t126216 = G.held2_1396; (num(t126216) - num(({ const Value t126215[] = {q2_58289}; call(G.size_1398, undefined, t126215, uint32_t(1)); }))); })));
(void)({ Value t126219 = get(q2_58289, NM(672), SITE(85434)); ({ const double t126218 = ({ const double t126217 = 0.0; set(get(q2_58289, NM(672), SITE(85432)), NM(40), Value(t126217), SITE(85433)); t126217; }); set(t126219, NM(27), Value(t126218), SITE(85435)); t126218; }); });
return undefined;
}
// function 50320
Value w9434(const Call& c) { (void)c;     Value p_59243 = c[0]; 
return ({ const Value t129371 = ({ const Value t129369 = p_59243; ({ const Value t129370[] = {TX(1)}; invoke(t129369, NM(20), SITE(88245), t129370, uint32_t(1)); }); }); ({ const Value t129372[] = {Value(function(w9435, "", 1, {}, 2))}; invoke(t129371, NM(16), SITE(88246), t129372, uint32_t(1)); }); });
}
// l 51114
Value w9491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60026 = c[0]; Value s2_60027 = c[1]; Value w_60028 = c[2]; 
Value x_60029 = get(self, NM(7), SITE(89320));
(void)({ const Value t130667 = x_60029; invoke(t130667, NM(159), SITE(89321), nullptr, uint32_t(0)); });
(void)({ const Value t130668 = q2_60026; ({ const Value t130669[] = {Value(function(w9492, "", 2, {x_60029}, 2))}; invoke(t130668, NM(21), SITE(89322), t130669, uint32_t(1)); }); });
(void)({ const Value t130670 = self; ({ const Value t130671[] = {s2_60027, w_60028}; invoke(t130670, NM(239), SITE(89323), t130671, uint32_t(2)); }); });
return undefined;
}
// silencer 51454
Value w9526(const Call& c) { Globals& G = *now_; (void)c;     Value p_60177 = c[0]; Value t130974 = c[1]; if (t130974.undef()) t130974 = Value(object()); Value s2_60178 = t130974; 
Value C5_60179 = (truthy(get(s2_60178, NM(1271), SITE(89508))) ? TX(1661) : TX(3815));
(void)({ const Value t130975 = p_60177; ({ const Value t130976[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_60178, NM(1271), SITE(89509))) ? TX(4300) : G.RUST_1495), Value(0.05)}; invoke(t130975, NM(255), SITE(89510), t130976, uint32_t(3)); }); });
(void)({ const Value t130977 = p_60177; ({ const Value t130978[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t130979 = p_60177; ({ const Value t130980[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(6996)}), listed({Value(0.6), C5_60179}), listed({Value(1.0), (truthy(get(s2_60178, NM(1271), SITE(89511))) ? TX(6997) : TX(6998))})}; invoke(t130979, NM(236), SITE(89512), t130980, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t130977, NM(126), SITE(89513), t130978, uint32_t(7)); }); });
(void)({ const Value t130981 = p_60177; ({ const Value t130982[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C5_60179, Value(0.055)}; invoke(t130981, NM(255), SITE(89514), t130982, uint32_t(3)); }); });
if (!truthy(get(s2_60178, NM(1271), SITE(89515)))) {
{
(void)({ const Value t130983 = p_60177; ({ const Value t130984[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(6999), Value(0.0)}; invoke(t130983, NM(112), SITE(89516), t130984, uint32_t(5)); }); });
(void)({ const Value t130985 = p_60177; ({ const Value t130986[] = {Value(0.12), Value(0.06), Value(0.016), TX(6999), Value(0.0)}; invoke(t130985, NM(112), SITE(89517), t130986, uint32_t(5)); }); });
}
}
return undefined;
}
// stubs 52278
Value w9645(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60539 = c[0]; 
return Value(!!truthy(({ const Value t132006 = element(G.OUT2_1580, place9_60539); !truthy(t132006) ? t132006 : ({ Value t132005 = G.STUBS_1585; element(t132005, element(element(G.OUT2_1580, place9_60539), 0.0)); }); })));
}
// function 52849
Value w9664(const Call& c) { (void)c;     Value v_60656 = c[0]; 
return Value((num(v_60656) * 0.95));
}
// function 54082
Value w9719(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_60917 = c.fn->held_()[0];  Value p_60918 = c[0]; 
return ({ Obj* t132690 = object(2); copyInto(t132690, p_60918); t132690->put(NM(327), add(view10_60917, ({ const Value t132691[] = {Value((num(get(p_60918, NM(327), SITE(90490))) - num(view10_60917)))}; call(G.squeeze_1675, undefined, t132691, uint32_t(1)); }))); Value{t132690}; });
}
// way3 59586
Value f9828(Value u2_61603, Value z0_61593, Value i_61590, double d_61594, Value K_61589) { 
double z_61604 = (num(z0_61593) * (1.0 + (1.9 * num(u2_61603)))); Value X_61605 = ({ Value t134278 = get(i_61590, NM(77), SITE(91497)); add(t134278, Value((d_61594 * ({ double t134277 = ((-70.0) + (260.0 * num(u2_61603))); (t134277 + (26.0 * std::sin((num(u2_61603) * 5.0)))); })))); }); double m3_61606 = ({ Value t134279 = get(K_61589, NM(181), SITE(91498)); (num(t134279) / num(add(Value(z_61604), get(K_61589, NM(285), SITE(91499))))); });
return listed({({ const Value t134280 = K_61589; ({ const Value t134281[] = {X_61605, Value(z_61604)}; invoke(t134280, NM(296), SITE(91500), t134281, uint32_t(2)); }); }), ({ const Value t134282 = K_61589; ({ const Value t134283[] = {({ const Value t134284 = get(K_61589, NM(78), SITE(91501)); ({ const Value t134285[] = {X_61605, Value(z_61604)}; invoke(t134284, NM(53), SITE(91502), t134285, uint32_t(2)); }); }), Value(z_61604)}; invoke(t134282, NM(297), SITE(91503), t134283, uint32_t(2)); }); }), Value(m3_61606)});
}
// function 59877
Value w9849(const Call& c) { (void)c;     Value __61799 = c[0]; Value e_61800 = c[1]; 
return listed({Value(((-134.0) + (num(e_61800) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_61800)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// ink 59945
Value f9855(Value q2_61844, Value css12_61828, Value K_61822) { Globals& G = *now_; 
return ({ const Value t134980[] = {({ const Value t134981 = K_61822; ({ const Value t134982[] = {({ const Value t134983 = get(K_61822, NM(171), SITE(91936)); ({ const Value t134984[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t134983, NM(267), SITE(91937), t134984, uint32_t(1)); }); }), get(get(K_61822, NM(171), SITE(91938)), NM(274), SITE(91939)), Value((0.5 * num(({ const Value t134985[] = {get(q2_61844, NM(235), SITE(91940)), Value(2.0), Value(0.2)}; call(G.ease_223, undefined, t134985, uint32_t(3)); }))))}; invoke(t134981, NM(234), SITE(91941), t134982, uint32_t(3)); }); })}; call(css12_61828, undefined, t134980, uint32_t(1)); });
}
// marble 60048
Value w9860(const Call& c) { Globals& G = *now_; (void)c;     Value K_61895 = c[0]; Value i_61896 = c[1]; Value T4_61897 = c[2]; 
Value g_61898 = ({ const Value t135087 = K_61895; ({ const Value t135088[] = {Value(0.5), get(T4_61897, NM(235), SITE(92006))}; invoke(t135087, NM(30), SITE(92007), t135088, uint32_t(2)); }); }); Value P14_61899 = f126(K_61895, T4_61897, made(SHAPE(1270), {g_61898, Value((less(({ const Value t135089 = T4_61897; ({ const Value t135090[] = {Value(1.0)}; invoke(t135089, NM(126), SITE(92008), t135090, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_61900 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__61901 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_61902 = 0.0;
for (; (e_61902 <= 26.0); (e_61902 = (e_61902 + 1.0))) {
{
double u_61903 = (e_61902 / 26.0);
(void)({ const Value t135092 = hill__61901; ({ const Value t135093[] = {listed({Value(((-116.0) + (236.0 * u_61903))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_61903)))), 0.8)) + (14.0 * num(({ const Value t135094[] = {get(i_61896, NM(106), SITE(92009)), Value(6.0), Value((u_61903 * 7.0))}; call(G.noise_225, undefined, t135094, uint32_t(3)); })))) - 4.0))})}; invoke(t135092, NM(2), SITE(92010), t135093, uint32_t(1)); }); });
}
} }
(void)({ const Value t135095 = hill__61901; ({ const Value t135096[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t135095, NM(2), SITE(92011), t135096, uint32_t(1)); }); });
(void)({ const Value t135097 = P14_61899; ({ const Value t135098[] = {hill__61901, ({ const Value t135099[] = {K_61895, get(i_61896, NM(108), SITE(92012)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__551, undefined, t135099, uint32_t(4)); })}; invoke(t135097, NM(245), SITE(92013), t135098, uint32_t(2)); }); });
{ double e_61904 = 0.0;
for (; (e_61904 < 16.0); (e_61904 = (e_61904 + 1.0))) {
{
double a2_61905 = (less(({ const Value t135105 = T4_61897; ({ const Value t135106[] = {Value(20.0), Value(e_61904)}; invoke(t135105, NM(126), SITE(92016), t135106, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t135101 = T4_61897; ({ const Value t135102[] = {Value(21.0), Value(e_61904)}; invoke(t135101, NM(126), SITE(92014), t135102, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t135103 = T4_61897; ({ const Value t135104[] = {Value(21.0), Value(e_61904)}; invoke(t135103, NM(126), SITE(92015), t135104, uint32_t(2)); }); })))));
(void)({ const Value t135107 = P14_61899; ({ const Value t135108[] = {Value(a2_61905), Value(((-4.0) + ((26.0 * num(({ const Value t135109 = T4_61897; ({ const Value t135110[] = {Value(22.0), Value(e_61904)}; invoke(t135109, NM(126), SITE(92017), t135110, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_61905) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t135111 = T4_61897; ({ const Value t135112[] = {Value(23.0), Value(e_61904)}; invoke(t135111, NM(126), SITE(92018), t135112, uint32_t(2)); }); }))))), TX(105), Value(e_61904)}; invoke(t135107, NM(261), SITE(92019), t135108, uint32_t(5)); }); });
}
} }
{ Box* e_61906 = box(Value(0.0));
for (bool t135113 = false;; t135113 = true) { if (t135113) { e_61906 = box(e_61906->v); (e_61906->v = Value((num(e_61906->v) + 1.0)));
 } if (!less(e_61906->v, Value(6.0), 0)) break;
{
double a2_61907 = ({ double t135116 = ((-62.0) + (num(e_61906->v) * 9.0)); (t135116 + (6.0 * num(({ const Value t135114 = T4_61897; ({ const Value t135115[] = {Value(1.0), e_61906->v}; invoke(t135114, NM(126), SITE(92020), t135115, uint32_t(2)); }); })))); }); double W8_61908 = (128.0 - (num(e_61906->v) * 15.0));
(void)({ const Value t135117 = P14_61899; ({ const Value t135118[] = {Value(a2_61907), Value(((num(e_61906->v) * 13.0) - 4.0)), Value(W8_61908), Value(13.4), (truthy(double(i32(num(e_61906->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_61900)}; invoke(t135117, NM(82), SITE(92021), t135118, uint32_t(5)); }); });
(void)({ const Value t135119 = P14_61899; ({ const Value t135120[] = {({ const Value t135121 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t135122[] = {Value(function(w9861, "", 1, {Value(a2_61907), Value(W8_61908), Value(reinterpret_cast<uint64_t>(e_61906), 0)}, 2))}; invoke(t135121, NM(16), SITE(92022), t135122, uint32_t(1)); }); }), ({ const Value t135123 = K_61895; ({ const Value t135124[] = {G.BLACK2_393, Value(0.18)}; invoke(t135123, NM(233), SITE(92023), t135124, uint32_t(2)); }); }), Value(0.7)}; invoke(t135119, NM(246), SITE(92024), t135120, uint32_t(3)); }); });
}
} }
(void)({ const Value t135125 = P14_61899; ({ const Value t135126[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P14_61899, NM(235), SITE(92025))))))}; invoke(t135125, NM(246), SITE(92026), t135126, uint32_t(3)); }); });
(void)({ const Value t135127 = P14_61899; ({ const Value t135128[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_61900}; invoke(t135127, NM(82), SITE(92027), t135128, uint32_t(5)); }); });
{ double e_61910 = 0.0;
for (; (e_61910 < 5.0); (e_61910 = (e_61910 + 1.0))) {
(void)({ const Value t135130 = P14_61899; ({ const Value t135131[] = {Value(((-104.0) + (e_61910 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t135132 = T4_61897; ({ const Value t135133[] = {Value(3.0), Value(e_61910)}; invoke(t135132, NM(126), SITE(92028), t135133, uint32_t(2)); }); }))))), w_61900}; invoke(t135130, NM(82), SITE(92029), t135131, uint32_t(5)); }); });
} }
return undefined;
}
// function 60178
Value w9888(const Call& c) { (void)c;     Value a2_62021 = c[0]; Value b_62022 = c[1]; 
return Value(({ Value t135383 = element(b_62022, 0.0); (num(t135383) - num(element(a2_62021, 0.0))); }));
}
// function 60547
Value w9936(const Call& c) { Globals& G = *now_; (void)c;     Value P14_62231 = c[0]; Value p_62232 = c[1]; Value T4_62233 = c[2]; 
if (less(({ const Value t135870 = T4_62233; ({ const Value t135871[] = {Value(1.0)}; invoke(t135870, NM(126), SITE(92481), t135871, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t135872[] = {P14_62231, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_62232, NM(182), SITE(92482)))))), Value(double(i32(num(({ Value t135873 = get(p_62232, NM(110), SITE(92483)); add(t135873, get(T4_62233, NM(236), SITE(92484))); }))) & i32(15.0)))}; call(G.palm_1770, undefined, t135872, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_62232, NM(110), SITE(92485)))) & i32(1.0)))) {
(void)({ const Value t135874[] = {P14_62231, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_62232, NM(182), SITE(92486)))))), get(p_62232, NM(110), SITE(92487))}; call(G.cypress_1769, undefined, t135874, uint32_t(5)); });
} else {
{
double h4_62234 = (2.2 + (0.8 * num(get(p_62232, NM(182), SITE(92488))))); double w_62235 = (1.5 + (0.5 * num(get(p_62232, NM(182), SITE(92489)))));
(void)({ const Value t135875 = P14_62231; ({ const Value t135876[] = {Value(0.0), Value((-0.1)), Value(h4_62234), TX(88), get(p_62232, NM(110), SITE(92490))}; invoke(t135875, NM(261), SITE(92491), t135876, uint32_t(5)); }); });
bool day17_62236 = (less(get(get(P14_62231, NM(986), SITE(92492)), NM(280), SITE(92493)), Value(0.6), 0) && less(get(get(P14_62231, NM(986), SITE(92494)), NM(332), SITE(92495)), Value(0.3), 0));
if (day17_62236) {
{ double e_62237 = 0.0;
for (; (e_62237 < 11.0); (e_62237 = (e_62237 + 1.0))) {
{
Value u_62238 = ({ const Value t135878[] = {Value(e_62237), get(p_62232, NM(110), SITE(92496)), get(T4_62233, NM(236), SITE(92497))}; call(G.hash_224, undefined, t135878, uint32_t(3)); }); Value v_62239 = ({ const Value t135879[] = {Value(e_62237), get(p_62232, NM(110), SITE(92498)), add(get(T4_62233, NM(236), SITE(92499)), Value(1.0))}; call(G.hash_224, undefined, t135879, uint32_t(3)); }); double t_62240 = (num(u_62238) * G.TAU7_390);
(void)({ const Value t135880 = P14_62231; ({ const Value t135881[] = {Value((((std::cos(t_62240) * w_62235) * 0.55) * std::sqrt(num(v_62239)))), Value(((h4_62234 * 0.56) + (((std::sin(t_62240) * h4_62234) * 0.3) * std::sqrt(num(v_62239))))), Value((0.17 + (0.07 * num(u_62238)))), ({ Value t135882 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t135882, double(i32(num(get(T4_62233, NM(236), SITE(92500)))) & i32(1.0))); }), Value(false)}; invoke(t135880, NM(231), SITE(92501), t135881, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// out4 61133
Value w9998(const Call& c) { (void)c;     Value K_62444 = c[0]; 
return Value((less(get(get(K_62444, NM(171), SITE(92765)), NM(352), SITE(92766)), Value((-4.0)), 1) && less(get(get(K_62444, NM(120), SITE(92767)), NM(103), SITE(92768)), Value(0.3), 0)));
}
// snowy4 61616
Value w10055(const Call& c) { Globals& G = *now_; (void)c;     Value e_62743 = c[0]; 
return ({ const Value t136912 = ({ const Value t136910[] = {e_62743}; call(G.cold_1865, undefined, t136910, uint32_t(1)); }); !truthy(t136912) ? t136912 : ({ const Value t136911[] = {e_62743}; call(G.day3_1866, undefined, t136911, uint32_t(1)); }); });
}
// cross 63429
Value w10214(const Call& c) { Globals& G = *now_; (void)c;     Value K_63559 = c[0]; Value q2_63560 = c[1]; Value T4_63561 = c[2]; 
Value P14_63562 = ({ const Value t139240[] = {K_63559, q2_63560, T4_63561}; call(G.straight_1926, undefined, t139240, uint32_t(3)); }); Value w_63563 = ({ const Value t139241 = T4_63561; ({ const Value t139242[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t139241, NM(161), SITE(94607), t139242, uint32_t(1)); }); });
(void)({ const Value t139243 = P14_63562; ({ const Value t139244[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_63563}; invoke(t139243, NM(82), SITE(94608), t139244, uint32_t(5)); }); });
(void)({ const Value t139245 = P14_63562; ({ const Value t139246[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_63563}; invoke(t139245, NM(82), SITE(94609), t139246, uint32_t(5)); }); });
for (Walk t139247(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t139247.next();) { const Value t139248 = listOf(t139247.now()); Value a2_63564 = element(t139248, 0.0); Value b_63565 = element(t139248, 1.0); Value col_63566 = element(t139248, 2.0);
(void)({ const Value t139249 = P14_63562; ({ const Value t139250[] = {a2_63564, b_63565, Value(0.07), ({ const Value t139251 = T4_63561; ({ const Value t139252[] = {col_63566}; invoke(t139251, NM(161), SITE(94610), t139252, uint32_t(1)); }); })}; invoke(t139249, NM(231), SITE(94611), t139250, uint32_t(4)); }); });
}
return undefined;
}
// function 63826
Value w10249(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63747 = c[0]; Value i_63748 = c[1]; 
return ({ const Value t139780[] = {q2_63747, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_63748), Value(0.6)}; call(G.mix3_221, undefined, t139780, uint32_t(3)); });
}
// cars2 65699
Value w10376(const Call& c) { (void)c;     Value K_64189 = c[0]; Value i_64190 = c[1]; Value z_64191 = c[2]; Value l_64192 = c[3]; 
for (Walk t140341(l_64192); t140341.next();) { const Value t140342 = listOf(t140341.now()); Value d_64193 = element(t140342, 0.0); Value k_64194 = element(t140342, 1.0); Value paint4_64195 = element(t140342, 2.0); Value t140343 = element(t140342, 3.0); if (t140343.undef()) t140343 = Value(1.0); Value dir_64196 = t140343; Value t140344 = element(t140342, 4.0); if (t140344.undef()) t140344 = Value(4.7); Value len2_64197 = t140344;
(void)({ const Value t140345 = K_64189; ({ const Value t140346[] = {made(SHAPE(434), {k_64194, add(get(i_64190, NM(77), SITE(95250)), d_64193), dir_64196, Value(0.0), len2_64197, paint4_64195, Value(0.0), Value(1.0), Value(true)}), z_64191, Value(function(w10377, "", 1, {K_64189, z_64191}, 2))}; invoke(t140345, NM(1473), SITE(95251), t140346, uint32_t(3)); }); });
}
return undefined;
}
// milepin 67321
Value w10548(const Call& c) { (void)c;     Value K_65263 = c[0]; Value q2_65264 = c[1]; Value T4_65265 = c[2]; 
Value P14_65266 = f126(K_65263, T4_65265, undefined);
(void)({ const Value t143266 = P14_65266; ({ const Value t143267[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P14_65266, NM(239), SITE(97032)), Value(1.2)}; invoke(t143266, NM(246), SITE(97033), t143267, uint32_t(3)); }); });
(void)({ const Value t143268 = P14_65266; ({ const Value t143269[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t143268, NM(82), SITE(97034), t143269, uint32_t(5)); }); });
(void)({ const Value t143270 = P14_65266; ({ const Value t143271[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_65264, NM(110), SITE(97035)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t143270, NM(37), SITE(97036), t143271, uint32_t(5)); }); });
for (Walk t143272(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t143272.next();) { Value a2_65267 = t143272.now();
(void)({ const Value t143273 = P14_65266; ({ const Value t143274[] = {listed({listed({Value((num(a2_65267) - 0.25)), Value(0.0)}), listed({a2_65267, Value(0.8)}), listed({add(a2_65267, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t143273, NM(245), SITE(97037), t143274, uint32_t(2)); }); });
}
return undefined;
}
// function 67748
Value w10593(const Call& c) { (void)c;     const Value t143902 = listOf(c[0]); Value a2_65518 = element(t143902, 0.0); Value b_65519 = element(t143902, 1.0); 
return listed({a2_65518, Value((5.6 - num(b_65519)))});
}
// function 68711
Value w10699(const Call& c) { (void)c;     Value a2_66131 = c[0]; 
return listed({listed({a2_66131, Value(4.0)}), listed({a2_66131, Value(70.0)})});
}
// raftcamp 69014
Value w10724(const Call& c) { Globals& G = *now_; (void)c;     Value K_66331 = c[0]; Value i_66332 = c[1]; Value T4_66333 = c[2]; 
Value P14_66334 = ({ const Value t146053[] = {K_66331, ({ const Value t146054[] = {K_66331, i_66332, T4_66333}; call(G.atRoad_2083, undefined, t146054, uint32_t(3)); })}; call(G.kit4_2081, undefined, t146053, uint32_t(2)); });
{
Value G16_66339 = get(({ Value t146057 = get(K_66331, NM(372), SITE(98743)); element(t146057, get(({ const Value t146055 = get(K_66331, NM(119), SITE(98744)); ({ const Value t146056[] = {get(i_66332, NM(77), SITE(98745)), Value(12.0)}; invoke(t146055, NM(53), SITE(98746), t146056, uint32_t(2)); }); }), NM(376), SITE(98747))); }), NM(364), SITE(98748));
(void)({ const Value t146058 = P14_66334; ({ const Value t146059[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t146060 = K_66331; ({ const Value t146061[] = {({ const Value t146062 = K_66331; ({ const Value t146063[] = {Value(0.0), ({ const Value t146064 = get(K_66331, NM(171), SITE(98749)); ({ const Value t146065[] = {(truthy(({ const Value t146066 = global(NM(154), SITE(98750)); ({ const Value t146067[] = {G16_66339}; invoke(t146066, NM(1464), SITE(98751), t146067, uint32_t(1)); }); })) ? G16_66339 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t146064, NM(267), SITE(98752), t146065, uint32_t(1)); }); })}; invoke(t146062, NM(284), SITE(98753), t146063, uint32_t(2)); }); })}; invoke(t146060, NM(233), SITE(98754), t146061, uint32_t(1)); }); }), Value(false)}; invoke(t146058, NM(245), SITE(98755), t146059, uint32_t(3)); }); });
}
(void)f10725((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P14_66334);
(void)f10725((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P14_66334);
for (Walk t146068(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t146068.next();) { const Value t146069 = listOf(t146068.now()); Value a2_66340 = element(t146069, 0.0); Value q2_66341 = element(t146069, 1.0);
{
(void)({ const Value t146070 = P14_66334; ({ const Value t146071[] = {listed({listed({Value((num(a2_66340) - 1.7)), Value(0.0)}), listed({Value((num(a2_66340) - 0.3)), Value(1.3)}), listed({add(a2_66340, Value(0.4)), Value(1.3)}), listed({add(a2_66340, Value(1.7)), Value(0.0)})}), q2_66341}; invoke(t146070, NM(245), SITE(98756), t146071, uint32_t(2)); }); });
(void)({ const Value t146072 = P14_66334; ({ const Value t146073[] = {listed({listed({add(a2_66340, Value(0.4)), Value(1.3)}), listed({add(a2_66340, Value(1.7)), Value(0.0)}), listed({add(a2_66340, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t146072, NM(250), SITE(98757), t146073, uint32_t(2)); }); });
if (less(get(get(K_66331, NM(171), SITE(98758)), NM(203), SITE(98759)), Value(0.3), 1)) {
(void)({ const Value t146074 = P14_66334; ({ const Value t146075[] = {a2_66340, Value(0.5), Value(2.0), G.WARM4_392, Value(0.5)}; invoke(t146074, NM(259), SITE(98760), t146075, uint32_t(5)); }); });
}
}
}
(void)({ const Value t146076 = P14_66334; ({ const Value t146077[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t146076, NM(82), SITE(98761), t146077, uint32_t(5)); }); });
(void)({ const Value t146078 = P14_66334; ({ const Value t146079[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P14_66334, NM(239), SITE(98762)), Value(1.0)}; invoke(t146078, NM(246), SITE(98763), t146079, uint32_t(3)); }); });
(void)({ const Value t146080 = P14_66334; ({ const Value t146081[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t146080, NM(82), SITE(98764), t146081, uint32_t(5)); }); });
(void)({ const Value t146082 = P14_66334; ({ const Value t146083[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t146082, NM(260), SITE(98765), t146083, uint32_t(7)); }); });
if (less(get(get(K_66331, NM(171), SITE(98766)), NM(203), SITE(98767)), Value(0.3), 1)) {
(void)({ const Value t146084 = P14_66334; ({ const Value t146085[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t146084, NM(259), SITE(98768), t146085, uint32_t(5)); }); });
}
if (less(get(get(K_66331, NM(120), SITE(98769)), NM(103), SITE(98770)), Value(0.3), 0)) {
(void)({ const Value t146086 = listed({listed({Value((-8.0)), made(SHAPE(1652), {Value((-1.0)), TX(625), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1284), {Value(1.0), TX(625)})}), listed({Value(4.4), made(SHAPE(1284), {Value((-1.0)), TX(866)})}), listed({Value(5.4), made(SHAPE(1284), {Value((-1.0)), TX(866)})}), listed({Value(9.6), made(SHAPE(187), {Value((-1.0)), TX(623)})})}); ({ const Value t146087[] = {Value(function(w10727, "", 2, {K_66331, i_66332}, 2))}; invoke(t146086, NM(21), SITE(98771), t146087, uint32_t(1)); }); });
}
return undefined;
}
// day9 69309
Value w10734(const Call& c) { (void)c;     Value e_66372 = c[0]; 
return Value(less(get(e_66372, NM(203), SITE(98831)), Value(0.6), 0));
}
// h4 69751
Value f10761(double n4_66463, Value s2_66456) { Globals& G = *now_; 
return ({ const Value t146245[] = {s2_66456, Value(n4_66463)}; call(G.hash_224, undefined, t146245, uint32_t(2)); });
}
// mopane 69859
Value w10777(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66585 = c[0]; 
Value L3_66587 = Value(array()); Value W8_66588 = Value(array());
{ double i_66590 = 0.0;
for (; (i_66590 < 5.0); (i_66590 = (i_66590 + 1.0))) {
{
double a2_66591 = ((-0.7) + ((1.4 * i_66590) / 4.0)); double x_66592 = (std::sin(a2_66591) * 0.6); double y_66593 = (0.5 + ((0.34 * std::cos(a2_66591)) * num(f10778((3.0 + i_66590), s2_66585))));
(void)({ const Value t146396 = W8_66588; ({ const Value t146397[] = {({ const Value t146398[] = {Value(0.0), Value(0.0), Value((x_66592 * 0.8)), Value(y_66593), Value(0.016), Value(0.008)}; call(G.stick2_2116, undefined, t146398, uint32_t(6)); })}; invoke(t146396, NM(2), SITE(98895), t146397, uint32_t(1)); }); });
(void)({ const Value t146399 = L3_66587; ({ const Value t146400[] = {({ const Value t146401[] = {Value(({ double t146402 = (num(s2_66585) * 5.0); (t146402 + i_66590); })), Value(x_66592), Value((y_66593 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f10778((9.0 + i_66590), s2_66585))))), Value(12.0), Value(0.2)}; call(G.lobe_2117, undefined, t146401, uint32_t(7)); })}; invoke(t146399, NM(2), SITE(98896), t146400, uint32_t(1)); }); });
}
} }
return ({ const Value t146403[] = {({ const Value t146404[] = {L3_66587, W8_66588}; call(G.many2_2115, undefined, t146404, uint32_t(2)); }), G.ball2_2121}; call(G.far3_2119, undefined, t146403, uint32_t(2)); });
}
// h4 69908
Value f10785(Value n3_66635, Value s2_66630) { Globals& G = *now_; 
return ({ const Value t146453[] = {s2_66630, n3_66635}; call(G.hash_224, undefined, t146453, uint32_t(2)); });
}
// people 70143
Value w10825(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66715 = c[0]; Value a2_66716 = c[1]; Value b_66717 = c[2]; Value y_66718 = c[3]; 
double n3_66719 = Jmax(3.0, Jround(((num(b_66717) - num(a2_66716)) / 0.42)));
{ double i_66720 = 0.0;
for (; (i_66720 < n3_66719); (i_66720 = (i_66720 + 1.0))) {
{
Value x_66721 = ({ Value t146573 = add(a2_66716, Value(0.2)); add(t146573, Value((({ double t146572 = ((num(b_66717) - num(a2_66716)) - 0.4); (t146572 * i_66720); }) / (n3_66719 - 1.0)))); }); Value h4_66722 = ({ Value t146575 = add(y_66718, Value(0.42)); add(t146575, Value((0.09 * num(({ const Value t146574[] = {Value(i_66720), Value(77.0)}; call(G.hash_224, undefined, t146574, uint32_t(2)); }))))); });
(void)({ const Value t146576 = c2_66715; ({ const Value t146577[] = {Value((num(x_66721) - 0.17)), y_66718}; invoke(t146576, NM(166), SITE(98948), t146577, uint32_t(2)); }); });
(void)({ const Value t146578 = c2_66715; ({ const Value t146579[] = {Value((num(x_66721) - 0.16)), Value((num(h4_66722) - 0.06))}; invoke(t146578, NM(165), SITE(98949), t146579, uint32_t(2)); }); });
(void)({ const Value t146580 = c2_66715; ({ const Value t146581[] = {Value((num(x_66721) - 0.14)), h4_66722, x_66721, h4_66722}; invoke(t146580, NM(212), SITE(98950), t146581, uint32_t(4)); }); });
(void)({ const Value t146582 = c2_66715; ({ const Value t146583[] = {add(x_66721, Value(0.15)), h4_66722, add(x_66721, Value(0.17)), Value((num(h4_66722) - 0.06))}; invoke(t146582, NM(212), SITE(98951), t146583, uint32_t(4)); }); });
(void)({ const Value t146584 = c2_66715; ({ const Value t146585[] = {add(x_66721, Value(0.18)), y_66718}; invoke(t146584, NM(165), SITE(98952), t146585, uint32_t(2)); }); });
(void)({ const Value t146586 = c2_66715; invoke(t146586, NM(164), SITE(98953), nullptr, uint32_t(0)); });
(void)({ const Value t146587 = c2_66715; ({ const Value t146588[] = {add(x_66721, Value(0.11)), add(h4_66722, Value(0.14))}; invoke(t146587, NM(166), SITE(98954), t146588, uint32_t(2)); }); });
(void)({ const Value t146589 = c2_66715; ({ const Value t146590[] = {x_66721, add(h4_66722, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU37_2145)}; invoke(t146589, NM(175), SITE(98955), t146590, uint32_t(5)); }); });
}
} }
return Value(true);
}
// zebras 70278
Value w10842(const Call& c) { Globals& G = *now_; (void)c;     Value K_66809 = c[0]; Value q2_66810 = c[1]; Value T4_66811 = c[2]; 
(void)f2607(K_66809, q2_66810, T4_66811, TX(1345), ({ const Value t146699[] = {T4_66811, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2159, undefined, t146699, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// kopje 70916
Value w10944(const Call& c) { Globals& G = *now_; (void)c;     Value K_67308 = c[0]; Value i_67309 = c[1]; Value T4_67310 = c[2]; 
if (!truthy(({ const Value t148005[] = {K_67308, i_67309, Value((-40.0)), Value(40.0)}; call(G.wide2_2179, undefined, t148005, uint32_t(4)); }))) {
return undefined;
}
Value P14_67311 = ({ const Value t148006[] = {K_67308, i_67309, T4_67310}; call(G.at5_2178, undefined, t148006, uint32_t(3)); }); double k_67312 = (1.0 + (0.8 * num(({ const Value t148007 = T4_67310; ({ const Value t148008[] = {Value(1.0)}; invoke(t148007, NM(126), SITE(99845), t148008, uint32_t(1)); }); })))); Value l_67313 = Value(array());
{ double e_67315 = 0.0;
for (; (e_67315 < 13.0); (e_67315 = (e_67315 + 1.0))) {
{
double u_67316 = ((num(({ const Value t148010 = T4_67310; ({ const Value t148011[] = {Value((10.0 + e_67315))}; invoke(t148010, NM(126), SITE(99846), t148011, uint32_t(1)); }); })) * 2.0) - 1.0); double y_67317 = (((1.0 - std::fabs(u_67316)) * 13.0) * num(({ const Value t148012 = T4_67310; ({ const Value t148013[] = {Value((30.0 + e_67315))}; invoke(t148012, NM(126), SITE(99847), t148013, uint32_t(1)); }); })));
(void)({ const Value t148014 = l_67313; ({ const Value t148015[] = {listed({Value(((u_67316 * 17.0) * k_67312)), Value(y_67317), Value((((2.4 + (3.6 * num(({ const Value t148016 = T4_67310; ({ const Value t148017[] = {Value((50.0 + e_67315))}; invoke(t148016, NM(126), SITE(99848), t148017, uint32_t(1)); }); })))) * k_67312) * (1.0 - (0.3 * std::fabs(u_67316)))))})}; invoke(t148014, NM(2), SITE(99849), t148015, uint32_t(1)); }); });
}
} }
(void)({ const Value t148018 = l_67313; ({ const Value t148019[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_67312))}), listed({Value(((-6.0) * k_67312)), Value(1.6), Value((4.6 * k_67312))}), listed({Value((7.0 * k_67312)), Value(1.8), Value((5.0 * k_67312))}), listed({Value((0.9 * k_67312)), Value((7.6 * k_67312)), Value((3.4 * k_67312)), Value(0.9)})}; invoke(t148018, NM(2), SITE(99850), t148019, uint32_t(4)); }); });
double top2_67314 = num(({ const Value t148020 = global(NM(14), SITE(99851)); ({ Arr* t148021 = array(1); spread(t148021, ({ const Value t148022 = l_67313; ({ const Value t148023[] = {Value(function(w10945, "", 1, {Value(k_67312)}, 2))}; invoke(t148022, NM(16), SITE(99852), t148023, uint32_t(1)); }); })); const Value t148021r = invoke(t148020, NM(288), SITE(99853), t148021->a, uint32_t(t148021->n)); keep(t148021); t148021r; }); }));
(void)({ const Value t148024 = l_67313; ({ const Value t148025[] = {listed({Value(k_67312), Value((top2_67314 + (2.0 * k_67312))), Value((2.4 * k_67312)), Value(0.95)})}; invoke(t148024, NM(2), SITE(99854), t148025, uint32_t(1)); }); });
(void)({ const Value t148026 = l_67313; ({ const Value t148027[] = {Value(function(w10946, "", 2, {}, 2))}; invoke(t148026, NM(67), SITE(99855), t148027, uint32_t(1)); }); });
(void)({ const Value t148028[] = {K_67308, P14_67311, get(T4_67310, NM(240), SITE(99856)), l_67313, get(i_67309, NM(106), SITE(99857))}; call(G.rocks2_2183, undefined, t148028, uint32_t(5)); });
(void)({ double t148029 = (num(get(i_67309, NM(77), SITE(99858))) - (9.0 * k_67312)); double t148030 = (num(get(i_67309, NM(108), SITE(99859))) - 2.0); Value t148031 = get(i_67309, NM(106), SITE(99860)); f2606(K_67308, TX(7979), Value(t148029), Value(t148030), Value(8.0), t148031, get(T4_67310, NM(240), SITE(99861)), undefined, undefined); });
(void)({ Value t148032 = add(get(i_67309, NM(77), SITE(99862)), Value((13.0 * k_67312))); double t148033 = (num(get(i_67309, NM(108), SITE(99863))) - 3.0); Value t148034 = get(i_67309, NM(106), SITE(99864)); f2606(K_67308, TX(7980), t148032, Value(t148033), Value(3.0), t148034, get(T4_67310, NM(240), SITE(99865)), undefined, undefined); });
if (less(({ const Value t148035 = T4_67310; ({ const Value t148036[] = {Value(4.0)}; invoke(t148035, NM(126), SITE(99866), t148036, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t148037[] = {K_67308, ({ const Value t148038[] = {K_67308, get(i_67309, NM(106), SITE(99867)), Value(0.0)}; call(G.day10_2141, undefined, t148038, uint32_t(3)); }), Value(function(w10947, "", 0, {K_67308, i_67309, P14_67311, Value(top2_67314), Value(k_67312)}, 2))}; call(G.show_2143, undefined, t148037, uint32_t(3)); });
}
return undefined;
}
// function 72302
Value w11071(const Call& c) { (void)c;   const Value P14_67931 = c.fn->held_()[0]; const Value S37_67930 = c.fn->held_()[1]; const Value mat5_67932 = c.fn->held_()[2];   

{ double e_67939 = 0.0;
for (; (e_67939 < 4.0); (e_67939 = (e_67939 + 1.0))) {
(void)({ double t149986 = ((-1.2) + (e_67939 * 0.8)); f11072(t149986, 1.2, 0.95, ((e_67939 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P14_67931, S37_67930, mat5_67932); });
} }
{ double e_67940 = 0.0;
for (; (e_67940 < 5.0); (e_67940 = (e_67940 + 1.0))) {
(void)({ double t149988 = ((-1.7) + (e_67940 * 0.82)); f11072(t149988, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_67940) & i32(1.0))))), Value(148.0), Value(70.0)}), P14_67931, S37_67930, mat5_67932); });
} }
return undefined;
}
// pot 72482
Value f11100(double x_68023, double y_68024, double w_68025, Value q2_68026, Value P14_68019, Value mat5_68020) { 
return ({ const Value t150304 = P14_68019; ({ const Value t150305[] = {listed({listed({Value((x_68023 - (w_68025 * 0.24))), Value(y_68024)}), listed({Value((x_68023 - (w_68025 * 0.5))), Value((y_68024 + (w_68025 * 0.36)))}), listed({Value((x_68023 - (w_68025 * 0.36))), Value((y_68024 + (w_68025 * 0.74)))}), listed({Value((x_68023 - (w_68025 * 0.2))), Value((y_68024 + (w_68025 * 0.84)))}), listed({Value((x_68023 - (w_68025 * 0.27))), Value((y_68024 + (w_68025 * 0.95)))}), listed({Value((x_68023 + (w_68025 * 0.27))), Value((y_68024 + (w_68025 * 0.95)))}), listed({Value((x_68023 + (w_68025 * 0.2))), Value((y_68024 + (w_68025 * 0.84)))}), listed({Value((x_68023 + (w_68025 * 0.36))), Value((y_68024 + (w_68025 * 0.74)))}), listed({Value((x_68023 + (w_68025 * 0.5))), Value((y_68024 + (w_68025 * 0.36)))}), listed({Value((x_68023 + (w_68025 * 0.24))), Value(y_68024)})}), ({ const Value t150306[] = {q2_68026}; call(mat5_68020, undefined, t150306, uint32_t(1)); })}; invoke(t150304, NM(245), SITE(101382), t150305, uint32_t(2)); }); });
}
// pen5 72788
Value w11137(const Call& c) { (void)c;     Value K_68138 = c[0]; Value x_68139 = c[1]; Value y_68140 = c[2]; Value m3_68141 = c[3]; Value ink_68142 = c[4]; Value t150670 = c[5]; if (t150670.undef()) t150670 = Value(1.0); Value dir_68143 = t150670; 
const Value t150671 = K_68138; needObject(t150671); Value c2_68144 = get(t150671, NM(128), SITE(101598)); Value X_68145 = Value(function(w11138, "X", 1, {x_68139, m3_68141, dir_68143}, 2)); Value Y_68146 = Value(function(w11139, "Y", 1, {y_68140, m3_68141}, 2));
return made(SHAPE(1766), {X_68145, Y_68146, m3_68141, ink_68142, dir_68143, Value(function(w11140, "area", 2, {c2_68144, X_68145, Y_68146, ink_68142, x_68139, m3_68141, dir_68143, y_68140}, 0)), Value(function(w11141, "lines", 3, {c2_68144, X_68145, Y_68146, ink_68142, x_68139, m3_68141, dir_68143, y_68140}, 0)), Value(function(w11142, "curve", 2, {c2_68144, X_68145, Y_68146, ink_68142, x_68139, m3_68141, dir_68143, y_68140}, 0)), Value(function(w11143, "box", 6, {}, 0)), Value(function(w11144, "disc", 5, {c2_68144, X_68145, Y_68146, m3_68141, ink_68142, x_68139, dir_68143, y_68140}, 0)), Value(function(w11145, "text", 5, {m3_68141, K_68138, c2_68144, X_68145, Y_68146, x_68139, dir_68143, y_68140}, 0))});
}
// frond 72938
Value w11160(const Call& c) { Globals& G = *now_; (void)c;     Value x_68262 = c[0]; Value y_68263 = c[1]; Value a2_68264 = c[2]; Value len2_68265 = c[3]; Value drop3_68266 = c[4]; Value w_68267 = c[5]; Value t150859 = c[6]; if (t150859.undef()) t150859 = Value(4.0); Value cut3_68268 = t150859; 
Value up6_68269 = Value(array()); Value lo_68270 = Value(array()); double n3_68271 = (truthy(G.FINE2_2250) ? 7.0 : 3.0);
{ double i_68272 = 0.0;
for (; (i_68272 <= n3_68271); (i_68272 = (i_68272 + 1.0))) {
{
double u_68273 = (i_68272 / n3_68271); Value px3_68274 = add(x_68262, Value(((std::cos(num(a2_68264)) * num(len2_68265)) * u_68273))); double py2_68275 = ({ Value t150861 = add(y_68263, Value(((std::sin(num(a2_68264)) * num(len2_68265)) * u_68273))); (num(t150861) - ((num(drop3_68266) * u_68273) * u_68273)); }); double k_68276 = (num(w_68267) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_68273 * 0.95))))));
(void)({ const Value t150862 = up6_68269; ({ const Value t150863[] = {listed({px3_68274, Value((py2_68275 + (k_68276 * 0.35)))})}; invoke(t150862, NM(2), SITE(101707), t150863, uint32_t(1)); }); });
(void)({ const Value t150864 = lo_68270; ({ const Value t150865[] = {listed({px3_68274, Value((py2_68275 - (k_68276 * (truthy(({ const Value t150866 = cut3_68268; !truthy(t150866) ? t150866 : Value(Jmod(i_68272, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t150864, NM(2), SITE(101708), t150865, uint32_t(1)); }); });
}
} }
return ({ Arr* t150867 = array(2); spread(t150867, up6_68269); spread(t150867, ({ const Value t150868 = lo_68270; invoke(t150868, NM(201), SITE(101709), nullptr, uint32_t(0)); })); Value{t150867}; });
}
// tinhouses 74092
Value w11215(const Call& c) { Globals& G = *now_; (void)c;     Value K_68656 = c[0]; Value i_68657 = c[1]; Value T4_68658 = c[2]; 
const Value t151903 = T4_68658; needObject(t151903); Value r_68659 = get(t151903, NM(126), SITE(102313)); Value sea_68660 = get(({ Value t151906 = get(K_68656, NM(372), SITE(102314)); element(t151906, get(({ const Value t151904 = get(K_68656, NM(119), SITE(102315)); ({ const Value t151905[] = {get(i_68657, NM(77), SITE(102316)), Value(12.0)}; invoke(t151904, NM(53), SITE(102317), t151905, uint32_t(2)); }); }), NM(376), SITE(102318))); }), NM(459), SITE(102319)); Value lev_68661 = (less(({ Value t151908; t151908 = ({ const Value t151912 = get(({ Value t151911 = get(K_68656, NM(372), SITE(102320)); element(t151911, get(({ const Value t151909 = get(K_68656, NM(119), SITE(102321)); ({ const Value t151910[] = {get(i_68657, NM(77), SITE(102322)), Value(12.0)}; invoke(t151909, NM(53), SITE(102323), t151910, uint32_t(2)); }); }), NM(376), SITE(102324))); }), NM(421), SITE(102325)); if (t151912.none()) goto L151907; get(t151912, NM(422), SITE(102326)); }); L151907: t151908; }), Value(1.0), 1) ? Value(3.0) : null); Value B12_68662 = (truthy(({ const Value t151914 = lev_68661; !truthy(t151914) ? t151914 : Value(less(get(i_68657, NM(108), SITE(102330)), Value(150.0), 1)); })) ? Value((num(({ const Value t151913[] = {get(K_68656, NM(119), SITE(102327)), get(i_68657, NM(77), SITE(102328))}; call(G.far2_475, undefined, t151913, uint32_t(2)); })) - 5.0)) : get(i_68657, NM(108), SITE(102329))); Value y_68663 = (!equal(B12_68662, get(i_68657, NM(108), SITE(102333))) ? ({ const Value t151915 = K_68656; ({ const Value t151916[] = {lev_68661, B12_68662}; invoke(t151915, NM(297), SITE(102331), t151916, uint32_t(2)); }); }) : get(T4_68658, NM(8), SITE(102332))); Value P14_68664 = ({ const Value t151917[] = {K_68656, (!equal(B12_68662, get(i_68657, NM(108), SITE(102337))) ? ({ const Value t151918 = K_68656; ({ const Value t151919[] = {get(i_68657, NM(77), SITE(102334)), B12_68662}; invoke(t151918, NM(296), SITE(102335), t151919, uint32_t(2)); }); }) : get(T4_68658, NM(83), SITE(102336))), y_68663, Value(({ Value t151920 = get(K_68656, NM(181), SITE(102338)); (num(t151920) / num(add(B12_68662, get(K_68656, NM(285), SITE(102339))))); })), get(T4_68658, NM(48), SITE(102340))}; call(G.pen5_2238, undefined, t151917, uint32_t(5)); }); double n3_68665 = (5.0 + double(i32((num(({ const Value t151921[] = {Value(1.0)}; call(r_68659, undefined, t151921, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t151922 = K_68656; needObject(t151922); Value c2_68666 = get(t151922, NM(128), SITE(102341));
(void)({ const double t151923 = 0.9; set(c2_68666, NM(162), Value(t151923), SITE(102342)); t151923; });
double a2_68667 = ((-n3_68665) * 4.6);
(void)({ const Value t151924[] = {K_68656, P14_68664, Value((a2_68667 - 3.0)), Value(12.0), Value(4.0), ({ const Value t151925 = T4_68658; ({ const Value t151926[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t151925, NM(240), SITE(102343), t151926, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t151924, uint32_t(6)); });
(void)({ const Value t151927[] = {K_68656, P14_68664, Value((a2_68667 + (n3_68665 * 5.0))), Value(14.0), Value(6.0), ({ const Value t151928 = T4_68658; ({ const Value t151929[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t151928, NM(240), SITE(102344), t151929, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t151927, uint32_t(6)); });
{ Box* j_68668 = box(Value(0.0));
for (bool t151930 = false;; t151930 = true) { if (t151930) { j_68668 = box(j_68668->v); (j_68668->v = Value((num(j_68668->v) + 1.0)));
 } if (!less(j_68668->v, Value(n3_68665), 0)) break;
{
double w_68669 = (5.4 + (2.6 * num(({ const Value t151931[] = {add(Value(10.0), j_68668->v)}; call(r_68659, undefined, t151931, uint32_t(1)); })))); double up6_68670 = (2.5 + (0.5 * num(({ const Value t151932[] = {add(Value(16.0), j_68668->v)}; call(r_68659, undefined, t151932, uint32_t(1)); }))));
if (less(({ const Value t151933[] = {add(Value(80.0), j_68668->v)}; call(r_68659, undefined, t151933, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t151934[] = {K_68656, P14_68664, Value((a2_68667 + (w_68669 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t151935[] = {add(Value(84.0), j_68668->v)}; call(r_68659, undefined, t151935, uint32_t(1)); }))))), add(Value(2.0), j_68668->v), ({ const Value t151936 = T4_68658; ({ const Value t151937[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t151936, NM(240), SITE(102345), t151937, uint32_t(1)); }); })}; call(G.plant4_2283, undefined, t151934, uint32_t(6)); });
}
(void)({ double t151940 = a2_68667; Value t151941 = ({ const Value t151938 = Value(function(w11216, "", 1, {Value(reinterpret_cast<uint64_t>(j_68668), 0)}, 2)); ({ const Value t151939[] = {r_68659}; call(t151938, undefined, t151939, uint32_t(1)); }); }); Value t151942 = get(T4_68658, NM(240), SITE(102346)); f2765(K_68656, P14_68664, t151940, w_68669, up6_68670, t151941, 30.0, t151942, made(SHAPE(552), {Value(0.6)})); });
if (truthy(({ const Value t151944 = lev_68661; !truthy(t151944) ? t151944 : Value(less(({ const Value t151943[] = {add(Value(60.0), j_68668->v)}; call(r_68659, undefined, t151943, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t151945[] = {K_68656, P14_68664, Value((a2_68667 + (w_68669 * 0.5))), Value(4.4), ({ const Value t151946 = T4_68658; ({ const Value t151947[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t151946, NM(240), SITE(102347), t151947, uint32_t(1)); }); })}; call(G.boat_2285, undefined, t151945, uint32_t(5)); });
}
(void)(a2_68667 = ({ double t151949 = a2_68667; (t151949 + ((w_68669 + 1.0) + (1.6 * num(({ const Value t151948[] = {add(Value(70.0), j_68668->v)}; call(r_68659, undefined, t151948, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_68661)) {
(void)({ const Value t151950[] = {K_68656, ({ const Value t151951 = P14_68664; ({ const Value t151952[] = {Value((((-n3_68665) * 4.6) + (n3_68665 * 4.0)))}; invoke(t151951, NM(83), SITE(102348), t151952, uint32_t(1)); }); }), add(y_68663, Value(1.0)), Value(((n3_68665 * 8.4) * num(get(P14_68664, NM(235), SITE(102349))))), Value((2.0 * num(get(P14_68664, NM(235), SITE(102350))))), Value(0.22)}; call(G.mirrorOf_2286, undefined, t151950, uint32_t(6)); });
}
if (less(get(get(K_68656, NM(171), SITE(102351)), NM(203), SITE(102352)), Value(0.01), 1)) {
{
Value l_68674 = Value(array());
{ double j_68675 = 0.0;
for (; (j_68675 < n3_68665); (j_68675 = (j_68675 + 1.0))) {
(void)({ const Value t151954 = l_68674; ({ const Value t151955[] = {listed({Value(((((-n3_68665) * 4.6) + 3.0) + (j_68675 * 8.0))), Value(4.2)})}; invoke(t151954, NM(2), SITE(102353), t151955, uint32_t(1)); }); });
} }
(void)({ const Value t151956[] = {K_68656, P14_68664, l_68674, G.KEROSENE_2275, Value(0.9), Value(2.6)}; call(G.lampRow_2289, undefined, t151956, uint32_t(6)); });
(void)({ const Value t151959 = ({ const Value t151957 = K_68656; ({ const Value t151958[] = {G.KEROSENE_2275, Value((0.2 * num(get(get(K_68656, NM(171), SITE(102354)), NM(203), SITE(102355)))))}; invoke(t151957, NM(233), SITE(102356), t151958, uint32_t(2)); }); }); set(c2_68666, NM(25), t151959, SITE(102357)); t151959; });
for (Walk t151960(l_68674); t151960.next();) { const Value t151961 = listOf(t151960.now()); Value x_68676 = element(t151961, 0.0);
(void)({ const Value t151962 = c2_68666; ({ const Value t151963[] = {Value((num(({ const Value t151964 = P14_68664; ({ const Value t151965[] = {x_68676}; invoke(t151964, NM(83), SITE(102358), t151965, uint32_t(1)); }); })) - 0.6)), add(y_68663, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t151962, NM(44), SITE(102359), t151963, uint32_t(4)); }); });
}
}
}
(void)({ sea_68660; undefined; });
return undefined;
}
// tarp2 74483
Value w11242(const Call& c) { (void)c;     Value K_68946 = c[0]; Value P14_68947 = c[1]; Value a2_68948 = c[2]; Value w_68949 = c[3]; Value h4_68950 = c[4]; Value col_68951 = c[5]; Value t152840 = c[6]; if (t152840.undef()) t152840 = Value(0.25); Value sag_68952 = t152840; 
(void)({ const Value t152841 = P14_68947; ({ const Value t152842[] = {listed({listed({a2_68948, h4_68950}), listed({add(a2_68948, Value((num(w_68949) / 2.0))), Value((num(h4_68950) - num(sag_68952))), add(a2_68948, w_68949), add(h4_68950, Value(0.15))}), listed({add(a2_68948, Value((num(w_68949) * 0.96))), add(h4_68950, Value(0.32))}), listed({add(a2_68948, Value((num(w_68949) / 2.0))), add(h4_68950, Value(0.06)), add(a2_68948, Value((num(w_68949) * 0.04))), add(h4_68950, Value(0.18))})}), col_68951}; invoke(t152841, NM(481), SITE(102930), t152842, uint32_t(2)); }); });
return undefined;
}
// fan 75414
Value w11308(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69444 = c[0]; Value x_69445 = c[1]; Value y_69446 = c[2]; Value r_69447 = c[3]; Value t154244 = c[4]; if (t154244.undef()) t154244 = Value(15.0); Value n3_69448 = t154244; 
Value l_69449 = Value(array());
{ double i_69450 = 0.0;
for (; ({ double t154246 = i_69450; (t154246 < (num(n3_69448) * 2.0)); }); (i_69450 = (i_69450 + 1.0))) {
{
double a2_69451 = ({ double t154248 = ({ double t154247 = i_69450; (t154247 / (num(n3_69448) * 2.0)); }); (t154248 * G.TAU40_2304); }); double q2_69452 = (truthy(double(i32(i_69450) & i32(1.0))) ? 0.56 : (0.86 + (0.28 * num(({ const Value t154249[] = {s2_69444, Value(i_69450)}; call(G.hash_224, undefined, t154249, uint32_t(2)); })))));
(void)({ const Value t154250 = l_69449; ({ const Value t154251[] = {listed({add(x_69445, Value(((std::cos(a2_69451) * num(r_69447)) * q2_69452))), add(y_69446, Value((((std::sin(a2_69451) * num(r_69447)) * q2_69452) * 0.92)))})}; invoke(t154250, NM(2), SITE(103955), t154251, uint32_t(1)); }); });
}
} }
return l_69449;
}
// foodcarts 77037
Value w11408(const Call& c) { Globals& G = *now_; (void)c;     Value K_70259 = c[0]; Value q2_70260 = c[1]; Value T4_70261 = c[2]; 
Value f3_70262 = get(T4_70261, NM(161), SITE(105355)); const Value t156629 = K_70259; needObject(t156629); Value L3_70263 = get(t156629, NM(171), SITE(105356)); Value c2_70264 = get(t156629, NM(128), SITE(105357)); Value time_70265 = get(t156629, NM(123), SITE(105358));
{ double j_70266 = 0.0;
for (; (j_70266 < 2.0); (j_70266 = (j_70266 + 1.0))) {
{
Value P14_70267 = ({ const Value t156631[] = {K_70259, ({ Value t156633 = get(T4_70261, NM(7), SITE(105359)); add(t156633, Value(({ double t156632 = (truthy(j_70266) ? 2.8 : (-2.4)); (t156632 * num(get(T4_70261, NM(235), SITE(105360)))); }))); }), get(T4_70261, NM(8), SITE(105361)), get(T4_70261, NM(235), SITE(105362)), get(T4_70261, NM(239), SITE(105363))}; call(G.pen5_2238, undefined, t156631, uint32_t(5)); });
(void)({ const double t156634 = 0.9; set(c2_70264, NM(162), Value(t156634), SITE(105364)); t156634; });
(void)({ const Value t156635 = P14_70267; ({ const Value t156636[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t156637[] = {(truthy(j_70266) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_70262, undefined, t156637, uint32_t(1)); })}; invoke(t156635, NM(82), SITE(105365), t156636, uint32_t(5)); }); });
(void)({ const Value t156638 = P14_70267; ({ const Value t156639[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t156640[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_70262, undefined, t156640, uint32_t(1)); })}; invoke(t156638, NM(231), SITE(105366), t156639, uint32_t(4)); }); });
(void)({ const Value t156641 = P14_70267; ({ const Value t156642[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t156643[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_70262, undefined, t156643, uint32_t(1)); })}; invoke(t156641, NM(231), SITE(105367), t156642, uint32_t(4)); }); });
(void)({ const Value t156644 = P14_70267; ({ const Value t156645[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t156644, NM(246), SITE(105368), t156645, uint32_t(1)); }); });
(void)({ const Value t156646 = P14_70267; ({ const Value t156647[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t156648[] = {(truthy(j_70266) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_70262, undefined, t156648, uint32_t(1)); })}; invoke(t156646, NM(245), SITE(105369), t156647, uint32_t(2)); }); });
if (truthy(j_70266)) {
{
(void)({ const Value t156649 = P14_70267; ({ const Value t156650[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t156651[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_70262, undefined, t156651, uint32_t(1)); })}; invoke(t156649, NM(231), SITE(105370), t156650, uint32_t(4)); }); });
(void)({ const Value t156652 = P14_70267; ({ const Value t156653[] = {({ const Value t156654 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t156655[] = {Value(function(w11409, "", 1, {}, 2))}; invoke(t156654, NM(16), SITE(105371), t156655, uint32_t(1)); }); }), ({ const Value t156656[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_70262, undefined, t156656, uint32_t(1)); }), Value(1.3)}; invoke(t156652, NM(246), SITE(105372), t156653, uint32_t(3)); }); });
}
} else {
{
{ double e_70269 = 0.0;
for (; (e_70269 < 6.0); (e_70269 = (e_70269 + 1.0))) {
(void)({ const Value t156658 = P14_70267; ({ const Value t156659[] = {listed({listed({listed({Value(((-0.8) + (e_70269 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_70269 * 0.28))), Value(1.42)})})}), ({ const Value t156660[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_70262, undefined, t156660, uint32_t(1)); }), Value(1.4)}; invoke(t156658, NM(246), SITE(105373), t156659, uint32_t(3)); }); });
} }
{ double e_70270 = 0.0;
for (; (e_70270 < 4.0); (e_70270 = (e_70270 + 1.0))) {
{
Value u_70271 = f58(time_70265, 0.26, e_70270, Value(4.0), undefined);
(void)({ Value t156669 = ({ const Value t156662 = P14_70267; ({ const Value t156663[] = {Value(((-0.2) + (num(u_70271) * 0.6)))}; invoke(t156662, NM(83), SITE(105374), t156663, uint32_t(1)); }); }); Value t156670 = ({ const Value t156664 = P14_70267; ({ const Value t156665[] = {Value((1.5 + (2.4 * num(u_70271))))}; invoke(t156664, NM(241), SITE(105375), t156665, uint32_t(1)); }); }); double t156671 = ({ double t156666 = (0.14 + (0.6 * num(u_70271))); (t156666 * num(get(T4_70261, NM(235), SITE(105376)))); }); Value t156672 = ({ const Value t156667 = K_70259; ({ const Value t156668[] = {get(L3_70263, NM(274), SITE(105377)), G.WHITE13_2305, Value(0.25)}; invoke(t156667, NM(234), SITE(105378), t156668, uint32_t(3)); }); }); double t156673 = (0.36 * (1.0 - num(u_70271))); f66(c2_70264, t156669, t156670, t156671, t156672, Value(t156673), Value(e_70270)); });
}
} }
}
}
(void)({ const Value t156674 = K_70259; ({ const Value t156675[] = {add(({ Value t156676 = get(q2_70260, NM(77), SITE(105379)); add(t156676, Value((truthy(j_70266) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_70260, NM(108), SITE(105380)), Value(0.3)), ({ Obj* t156677 = object(3); copyInto(t156677, ({ const Value t156678 = K_70259; ({ const Value t156679[] = {({ Value t156680 = get(q2_70260, NM(110), SITE(105381)); add(t156680, Value(j_70266)); })}; invoke(t156678, NM(353), SITE(105382), t156679, uint32_t(1)); }); })); t156677->put(NM(114), Value((-1.0))); t156677->put(NM(113), TX(625)); Value{t156677}; })}; invoke(t156674, NM(125), SITE(105383), t156675, uint32_t(3)); }); });
if (less(get(L3_70263, NM(203), SITE(105384)), Value(0.01), 1)) {
(void)({ const Value t156681[] = {K_70259, P14_70267, listed({listed({Value(0.0), Value(2.1)})}), G.WARM13_2306, Value(1.0), Value(2.0)}; call(G.lampRow_2289, undefined, t156681, uint32_t(6)); });
}
}
} }
{ double e_70272 = 0.0;
for (; (e_70272 < 3.0); (e_70272 = (e_70272 + 1.0))) {
(void)({ const Value t156683 = K_70259; ({ const Value t156684[] = {Value(({ double t156685 = (num(get(q2_70260, NM(77), SITE(105385))) - 5.0); (t156685 - (e_70272 * 0.8)); })), get(q2_70260, NM(108), SITE(105386)), ({ Obj* t156686 = object(3); copyInto(t156686, ({ const Value t156687 = K_70259; ({ const Value t156688[] = {({ Value t156689 = add(get(q2_70260, NM(110), SITE(105387)), Value(5.0)); add(t156689, Value(e_70272)); })}; invoke(t156687, NM(353), SITE(105388), t156688, uint32_t(1)); }); })); t156686->put(NM(114), Value(1.0)); t156686->put(NM(113), ((e_70272 == 1.0) ? TX(59) : TX(61))); Value{t156686}; })}; invoke(t156683, NM(125), SITE(105389), t156684, uint32_t(3)); }); });
} }
return undefined;
}
// painttowers 77806
Value w11451(const Call& c) { Globals& G = *now_; (void)c;     Value K_70545 = c[0]; Value i_70546 = c[1]; Value T4_70547 = c[2]; 
Value P14_70548 = ({ const Value t157271[] = {K_70545, T4_70547, ({ const Value t157272[] = {T4_70547}; call(G.flip_2350, undefined, t157272, uint32_t(1)); })}; call(G.P02_2347, undefined, t157271, uint32_t(3)); }); const Value t157273 = K_70545; needObject(t157273); Value c2_70549 = get(t157273, NM(128), SITE(105716));
for (Walk t157274(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t157274.next();) { const Value t157275 = listOf(t157274.now()); Value a2_70550 = element(t157275, 0.0); Value s2_70551 = element(t157275, 1.0);
{
Value l_70554 = ({ Arr* t157276 = array(2); spread(t157276, f11453((-1.0), a2_70550)); spread(t157276, ({ const Value t157277 = f11453(1.0, a2_70550); invoke(t157277, NM(201), SITE(105717), nullptr, uint32_t(0)); })); Value{t157276}; });
(void)({ const Value t157278 = P14_70548; ({ const Value t157279[] = {l_70554, ({ const Value t157280 = T4_70547; ({ const Value t157281[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t157280, NM(240), SITE(105718), t157281, uint32_t(1)); }); })}; invoke(t157278, NM(245), SITE(105719), t157279, uint32_t(2)); }); });
(void)({ const Value t157282 = c2_70549; invoke(t157282, NM(31), SITE(105720), nullptr, uint32_t(0)); });
(void)({ const Value t157283 = c2_70549; invoke(t157283, NM(159), SITE(105721), nullptr, uint32_t(0)); });
for (Walk t157284(l_70554); t157284.next();) { const Value t157285 = listOf(t157284.now()); Value x_70559 = element(t157285, 0.0); Value y_70560 = element(t157285, 1.0);
(void)({ const Value t157286 = c2_70549; ({ const Value t157287[] = {({ const Value t157288 = P14_70548; ({ const Value t157289[] = {x_70559}; invoke(t157288, NM(83), SITE(105722), t157289, uint32_t(1)); }); }), ({ const Value t157290 = P14_70548; ({ const Value t157291[] = {y_70560}; invoke(t157290, NM(241), SITE(105723), t157291, uint32_t(1)); }); })}; invoke(t157286, NM(165), SITE(105724), t157287, uint32_t(2)); }); });
}
(void)({ const Value t157292 = c2_70549; invoke(t157292, NM(290), SITE(105725), nullptr, uint32_t(0)); });
(void)({ const Value t157293 = P14_70548; ({ const Value t157294[] = {Value((num(a2_70550) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t157295 = T4_70547; ({ const Value t157296[] = {element(G.STRONG_2149, s2_70551)}; invoke(t157295, NM(240), SITE(105726), t157296, uint32_t(1)); }); }), Value(false)}; invoke(t157293, NM(82), SITE(105727), t157294, uint32_t(6)); }); });
(void)({ const Value t157297 = P14_70548; ({ const Value t157298[] = {Value((num(a2_70550) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t157299 = T4_70547; ({ const Value t157300[] = {({ Value t157301 = G.STRONG_2149; element(t157301, add(s2_70551, Value(2.0))); })}; invoke(t157299, NM(240), SITE(105728), t157300, uint32_t(1)); }); }), Value(false)}; invoke(t157297, NM(82), SITE(105729), t157298, uint32_t(6)); }); });
(void)({ const Value t157302 = P14_70548; ({ const Value t157303[] = {Value((num(a2_70550) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t157304 = T4_70547; ({ const Value t157305[] = {({ Value t157306 = G.STRONG_2149; element(t157306, add(s2_70551, Value(1.0))); })}; invoke(t157304, NM(240), SITE(105730), t157305, uint32_t(1)); }); }), Value(false)}; invoke(t157302, NM(82), SITE(105731), t157303, uint32_t(6)); }); });
{ double e_70561 = 0.0;
for (; (e_70561 < 7.0); (e_70561 = (e_70561 + 1.0))) {
{
double x_70562 = ({ double t157308 = (num(a2_70550) - 21.0); (t157308 + (e_70561 * 7.0)); });
(void)({ const Value t157309 = P14_70548; ({ const Value t157310[] = {listed({listed({Value((x_70562 - 3.4)), Value(23.0)}), listed({Value(x_70562), Value(36.0)}), listed({Value((x_70562 + 3.4)), Value(23.0)})}), ({ const Value t157311 = T4_70547; ({ const Value t157312[] = {({ Value t157313 = G.STRONG_2149; element(t157313, Jmod(num(add(s2_70551, Value(e_70561))), 5.0)); })}; invoke(t157311, NM(240), SITE(105732), t157312, uint32_t(1)); }); }), Value(false)}; invoke(t157309, NM(245), SITE(105733), t157310, uint32_t(3)); }); });
(void)({ const Value t157314 = P14_70548; ({ const Value t157315[] = {Value(x_70562), Value((48.0 + (5.0 * double(i32(e_70561) & i32(1.0))))), Value(4.4), ({ const Value t157316 = T4_70547; ({ const Value t157317[] = {({ Value t157318 = G.STRONG_2149; element(t157318, Jmod(num(add(add(s2_70551, Value(e_70561)), Value(2.0))), 8.0)); })}; invoke(t157316, NM(240), SITE(105734), t157317, uint32_t(1)); }); }), Value(false)}; invoke(t157314, NM(231), SITE(105735), t157315, uint32_t(5)); }); });
(void)({ const Value t157319 = P14_70548; ({ const Value t157320[] = {listed({listed({Value((x_70562 - 3.4)), Value(74.0)}), listed({Value(x_70562), Value(63.0)}), listed({Value((x_70562 + 3.4)), Value(74.0)})}), ({ const Value t157321 = T4_70547; ({ const Value t157322[] = {({ Value t157323 = G.STRONG_2149; element(t157323, Jmod(num(add(add(s2_70551, Value(e_70561)), Value(1.0))), 6.0)); })}; invoke(t157321, NM(240), SITE(105736), t157322, uint32_t(1)); }); }), Value(false)}; invoke(t157319, NM(245), SITE(105737), t157320, uint32_t(3)); }); });
}
} }
(void)({ const Value t157324 = P14_70548; ({ const Value t157325[] = {listed({listed({add(a2_70550, Value(7.0)), Value(0.0)}), listed({add(a2_70550, Value(9.0)), Value(100.0)}), listed({add(a2_70550, Value(30.0)), Value(100.0)}), listed({add(a2_70550, Value(30.0)), Value(0.0)})}), ({ const Value t157326[] = {K_70545, Value(0.15)}; call(G.shade6_2349, undefined, t157326, uint32_t(2)); }), Value(false)}; invoke(t157324, NM(245), SITE(105738), t157325, uint32_t(3)); }); });
(void)({ const Value t157327 = c2_70549; invoke(t157327, NM(38), SITE(105739), nullptr, uint32_t(0)); });
(void)({ const Value t157328 = P14_70548; ({ const Value t157329[] = {listed({({ Arr* t157330 = array(2); spread(t157330, l_70554); t157330->push(element(l_70554, 0.0)); Value{t157330}; })}), get(T4_70547, NM(48), SITE(105740)), Value(1.0)}; invoke(t157328, NM(246), SITE(105741), t157329, uint32_t(3)); }); });
}
}
(void)({ const Value t157331 = P14_70548; ({ const Value t157332[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T4_70547, NM(48), SITE(105742)), Value(1.0)}; invoke(t157331, NM(246), SITE(105743), t157332, uint32_t(3)); }); });
if (less(get(get(K_70545, NM(171), SITE(105744)), NM(203), SITE(105745)), Value(0.01), 1)) {
(void)({ const Value t157333[] = {K_70545, P14_70548, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED12_2345, Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t157333, uint32_t(6)); });
}
return undefined;
}
// bandas 78210
Value w11493(const Call& c) { Globals& G = *now_; (void)c;     Value K_70853 = c[0]; Value i_70854 = c[1]; Value T4_70855 = c[2]; 
const Value t158302 = T4_70855; needObject(t158302); Value r_70856 = get(t158302, NM(126), SITE(106303)); Value P14_70857 = ({ const Value t158303[] = {K_70853, T4_70855}; call(G.P02_2347, undefined, t158303, uint32_t(2)); }); Value th2_70858 = ({ const Value t158304 = T4_70855; ({ const Value t158305[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t158304, NM(240), SITE(106304), t158305, uint32_t(1)); }); });
for (Walk t158306(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t158306.next();) { Value a2_70859 = t158306.now();
(void)({ Value t158308 = add(get(i_70854, NM(77), SITE(106305)), a2_70859); Value t158309 = add(get(i_70854, NM(108), SITE(106306)), Value(2.0)); double t158310 = (9.0 + (4.0 * num(({ const Value t158307[] = {add(a2_70859, Value(40.0))}; call(r_70856, undefined, t158307, uint32_t(1)); })))); double t158311 = double(i32(num(a2_70859)) & i32(7.0)); f2606(K_70853, TX(2048), t158308, t158309, Value(t158310), Value(t158311), get(T4_70855, NM(240), SITE(106307)), undefined, undefined); });
}
{ double e_70860 = 0.0;
for (; (e_70860 < 4.0); (e_70860 = (e_70860 + 1.0))) {
{
double a2_70861 = ((-22.0) + (e_70860 * 13.6));
(void)({ const Value t158313 = P14_70857; ({ const Value t158314[] = {Value(a2_70861), Value(0.0), Value(6.0), Value(2.3), ({ const Value t158315 = T4_70855; ({ const Value t158316[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t158315, NM(240), SITE(106308), t158316, uint32_t(1)); }); })}; invoke(t158313, NM(82), SITE(106309), t158314, uint32_t(5)); }); });
(void)({ const Value t158317 = P14_70857; ({ const Value t158318[] = {Value((a2_70861 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t158319 = T4_70855; ({ const Value t158320[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t158319, NM(240), SITE(106310), t158320, uint32_t(1)); }); })}; invoke(t158317, NM(82), SITE(106311), t158318, uint32_t(5)); }); });
(void)({ const Value t158321 = P14_70857; ({ const Value t158322[] = {Value((a2_70861 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t158323[] = {K_70853, ({ const Value t158324[] = {Value((e_70860 + 10.0))}; call(r_70856, undefined, t158324, uint32_t(1)); }), G.OIL_2346}; call(G.pane3_2237, undefined, t158323, uint32_t(3)); })}; invoke(t158321, NM(82), SITE(106312), t158322, uint32_t(5)); }); });
(void)({ const Value t158325 = P14_70857; ({ const Value t158326[] = {listed({listed({Value((a2_70861 - 1.4)), Value(1.9)}), listed({Value((a2_70861 + 0.4)), Value(4.4)}), listed({Value((a2_70861 + 3.0)), Value(5.4)}), listed({Value((a2_70861 + 5.6)), Value(4.4)}), listed({Value((a2_70861 + 7.4)), Value(1.9)}), listed({Value((a2_70861 + 5.0)), Value(2.2)}), listed({Value((a2_70861 + 3.0)), Value(1.9)}), listed({Value((a2_70861 + 1.0)), Value(2.2)})}), th2_70858}; invoke(t158325, NM(245), SITE(106313), t158326, uint32_t(2)); }); });
}
} }
if (less(get(get(K_70853, NM(171), SITE(106314)), NM(203), SITE(106315)), Value(0.01), 1)) {
(void)({ const Value t158327[] = {K_70853, P14_70857, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_2346, Value(1.0), Value(2.8)}; call(G.lampRow_2289, undefined, t158327, uint32_t(6)); });
}
return undefined;
}
// wonderhouse 78241
Value w11496(const Call& c) { Globals& G = *now_; (void)c;     Value K_70878 = c[0]; Value i_70879 = c[1]; Value T4_70880 = c[2]; 
Value P14_70881 = ({ const Value t158365[] = {K_70878, i_70879, T4_70880}; call(G.PT2_2348, undefined, t158365, uint32_t(3)); }); Value w_70882 = ({ const Value t158366 = T4_70880; ({ const Value t158367[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t158366, NM(240), SITE(106333), t158367, uint32_t(1)); }); }); Value g_70883 = ({ const Value t158368 = T4_70880; ({ const Value t158369[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t158368, NM(240), SITE(106334), t158369, uint32_t(1)); }); }); const Value t158370 = T4_70880; needObject(t158370); Value r_70884 = get(t158370, NM(126), SITE(106335));
(void)({ const Value t158371 = P14_70881; ({ const Value t158372[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t158373 = T4_70880; ({ const Value t158374[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t158373, NM(240), SITE(106336), t158374, uint32_t(1)); }); })}; invoke(t158371, NM(82), SITE(106337), t158372, uint32_t(5)); }); });
{ Box* f3_70886 = box(Value(0.0));
for (bool t158375 = false;; t158375 = true) { if (t158375) { f3_70886 = box(f3_70886->v); (f3_70886->v = Value((num(f3_70886->v) + 1.0)));
 } if (!less(f3_70886->v, Value(3.0), 0)) break;
{
(void)({ const Value t158376[] = {K_70878, P14_70881, Value((-14.6)), Value(29.2), Value(((num(f3_70886->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r_70884, Value((10.0 + (num(f3_70886->v) * 9.0))), ({ const Value t158377 = T4_70880; ({ const Value t158378[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t158377, NM(240), SITE(106338), t158378, uint32_t(1)); }); }), Value(equal(f3_70886->v, Value(0.0)))}; call(G.wins_2366, undefined, t158376, uint32_t(11)); });
(void)({ const Value t158379 = P14_70881; ({ const Value t158380[] = {Value((-17.4)), Value(((num(f3_70886->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_70882}; invoke(t158379, NM(82), SITE(106339), t158380, uint32_t(5)); }); });
if (truthy(f3_70886->v)) {
(void)({ const Value t158381 = P14_70881; ({ const Value t158382[] = {({ Arr* t158383 = array(2); t158383->push(listed({listed({Value((-17.2)), Value(((num(f3_70886->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_70886->v) * 5.0) + 1.0))})})); spread(t158383, ({ const Value t158384 = global(NM(154), SITE(106340)); ({ const Value t158385[] = {made(SHAPE(11), {Value(30.0)}), Value(function(w11497, "", 2, {Value(reinterpret_cast<uint64_t>(f3_70886), 0)}, 2))}; invoke(t158384, NM(100), SITE(106341), t158385, uint32_t(2)); }); })); Value{t158383}; }), w_70882, Value(0.8)}; invoke(t158381, NM(246), SITE(106342), t158382, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t158386 = P14_70881; ({ const Value t158387[] = {({ const Value t158388 = global(NM(154), SITE(106343)); ({ const Value t158389[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11498, "", 2, {}, 2))}; invoke(t158388, NM(100), SITE(106344), t158389, uint32_t(2)); }); }), w_70882, Value(Jmax(1.3, (0.3 * num(get(T4_70880, NM(235), SITE(106345))))))}; invoke(t158386, NM(246), SITE(106346), t158387, uint32_t(3)); }); });
(void)({ const Value t158390 = P14_70881; ({ const Value t158391[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t158392 = T4_70880; ({ const Value t158393[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t158392, NM(240), SITE(106347), t158393, uint32_t(1)); }); })}; invoke(t158390, NM(245), SITE(106348), t158391, uint32_t(2)); }); });
(void)({ const Value t158394 = P14_70881; ({ const Value t158395[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_70882}; invoke(t158394, NM(82), SITE(106349), t158395, uint32_t(5)); }); });
(void)({ const Value t158396 = P14_70881; ({ const Value t158397[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_70883}; invoke(t158396, NM(82), SITE(106350), t158397, uint32_t(5)); }); });
(void)({ const Value t158398 = P14_70881; ({ const Value t158399[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t158400 = T4_70880; ({ const Value t158401[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t158400, NM(240), SITE(106351), t158401, uint32_t(1)); }); })}; invoke(t158398, NM(231), SITE(106352), t158399, uint32_t(4)); }); });
double h4_70885 = Jmod(num(get(get(K_70878, NM(121), SITE(106353)), NM(122), SITE(106354))), 12.0);
(void)({ const Value t158402 = P14_70881; ({ const Value t158403[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_70885 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_70885 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_70885, 1.0) * G.TAU41_2341)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_70885, 1.0) * G.TAU41_2341)) * 0.9)))})})}), get(T4_70880, NM(48), SITE(106355)), Value(1.0)}; invoke(t158402, NM(246), SITE(106356), t158403, uint32_t(3)); }); });
(void)({ const Value t158404 = P14_70881; ({ const Value t158405[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_70883}; invoke(t158404, NM(245), SITE(106357), t158405, uint32_t(2)); }); });
if (less(get(get(K_70878, NM(171), SITE(106358)), NM(203), SITE(106359)), Value(0.01), 1)) {
(void)({ const Value t158406[] = {K_70878, P14_70881, ({ const Value t158407 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t158408[] = {Value(function(w11499, "", 1, {}, 2))}; invoke(t158407, NM(16), SITE(106360), t158408, uint32_t(1)); }); }), G.WARM14_2343, Value(1.0), Value(3.4)}; call(G.lampRow_2289, undefined, t158406, uint32_t(6)); });
}
return undefined;
}
// function 78247
Value w11497(const Call& c) { (void)c;   Box* f3_70886 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __70887 = c[0]; Value e_70888 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_70888) * 1.186))), Value((num(f3_70886->v) * 5.0))}), listed({Value(((-17.2) + (num(e_70888) * 1.186))), Value(((num(f3_70886->v) * 5.0) + 1.0))})});
}
// r 80408
Value f11676(double n3_71584, Value sd_71566, Box* e_71581) { Globals& G = *now_; 
return ({ const Value t160130[] = {sd_71566, add(Value(300.0), e_71581->v), Value(n3_71584)}; call(G.hash_224, undefined, t160130, uint32_t(3)); });
}
// ground 80872
Value w11711(const Call& c) { Globals& G = *now_; (void)c;     Value d_71685 = c[0]; 
return ({ const Value t160215[] = {d_71685}; call(G.rice_2245, undefined, t160215, uint32_t(1)); });
}
// seagrape 81480
Value w11757(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160489[] = {Value(5.0), ({ const Value t160490[] = {G.seagrape_2490}; call(G.mid3_2263, undefined, t160490, uint32_t(1)); })}; call(G.set6_2246, undefined, t160489, uint32_t(2)); });
}
// blimp 82386
Value w11815(const Call& c) { Globals& G = *now_; (void)c;     Value K_72274 = c[0]; Value i_72275 = c[1]; Value T4_72276 = c[2]; 
const Value t161815 = K_72274; needObject(t161815); Value c2_72277 = get(t161815, NM(128), SITE(108308)); Value css12_72278 = get(t161815, NM(233), SITE(108309)); Value L3_72279 = get(t161815, NM(171), SITE(108310)); Value time_72280 = get(t161815, NM(123), SITE(108311)); Value z_72281 = get(i_72275, NM(108), SITE(108312)); const Value t161819 = listOf(({ const Value t161816[] = {add(time_72280, Value((num(({ const Value t161817 = T4_72276; ({ const Value t161818[] = {Value(2.0)}; invoke(t161817, NM(126), SITE(108313), t161818, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_2033, undefined, t161816, uint32_t(4)); })); Value u_72282 = element(t161819, 0.0); Value off3_72283 = element(t161819, 1.0); Value h4_72284 = element(t161819, 2.0); double dir_72285 = (less(h4_72284, Value(0.0), 0) ? (-1.0) : 1.0); double m3_72286 = ({ Value t161821 = get(K_72274, NM(181), SITE(108314)); (num(t161821) / num(({ Value t161820 = add(z_72281, off3_72283); add(t161820, get(K_72274, NM(285), SITE(108315))); }))); }); Value x_72287 = ({ const Value t161822 = K_72274; ({ const Value t161823[] = {add(get(i_72275, NM(77), SITE(108316)), u_72282), add(z_72281, off3_72283)}; invoke(t161822, NM(296), SITE(108317), t161823, uint32_t(2)); }); }); double calm2_72288 = (1.0 - num(({ const Value t161824[] = {get(get(K_72274, NM(120), SITE(108318)), NM(319), SITE(108319)), Value(13.0), Value(15.0)}; call(G.ease_223, undefined, t161824, uint32_t(3)); }))); double y_72289 = ({ Value t161830 = add(get(get(K_72274, NM(82), SITE(108320)), NM(8), SITE(108321)), Value(104.0)); Jmax(num(t161830), ({ Value t161829 = ({ const Value t161825 = K_72274; ({ const Value t161826[] = {add(({ const Value t161827 = get(K_72274, NM(119), SITE(108322)); ({ const Value t161828[] = {get(i_72275, NM(77), SITE(108323))}; invoke(t161827, NM(40), SITE(108324), t161828, uint32_t(1)); }); }), Value(10.0)), z_72281}; invoke(t161825, NM(297), SITE(108325), t161826, uint32_t(2)); }); }); (num(t161829) - ((0.062 * num(z_72281)) * m3_72286)); })); }); Value P14_72290 = ({ const Value t161831[] = {K_72274, Value(0.0), Value(0.0), Value(Jmax((m3_72286 * 1.5), 1.0)), get(T4_72276, NM(48), SITE(108326)), Value(dir_72285)}; call(G.pen5_2238, undefined, t161831, uint32_t(6)); });
if (((less(x_72287, Value(({ Value t161832 = get(get(K_72274, NM(82), SITE(108327)), NM(7), SITE(108328)); (num(t161832) - (40.0 * num(get(P14_72290, NM(235), SITE(108329))))); })), 0) || less(x_72287, ({ Value t161833 = get(K_72274, NM(300), SITE(108330)); add(t161833, Value((40.0 * num(get(P14_72290, NM(235), SITE(108331)))))); }), 1)) || (calm2_72288 < 0.02))) {
return undefined;
}
(void)({ const Value t161834 = c2_72277; invoke(t161834, NM(31), SITE(108332), nullptr, uint32_t(0)); });
(void)({ const Value t161835 = c2_72277; ({ const Value t161836[] = {x_72287, Value((y_72289 + (2.0 * std::sin((num(time_72280) * 0.3)))))}; invoke(t161835, NM(180), SITE(108333), t161836, uint32_t(2)); }); });
(void)({ const Value t161837 = c2_72277; ({ const Value t161838[] = {Value(Jmax(0.3, std::fabs(num(h4_72284)))), Value(1.0)}; invoke(t161837, NM(155), SITE(108334), t161838, uint32_t(2)); }); });
(void)({ const double t161839 = calm2_72288; set(c2_72277, NM(45), Value(t161839), SITE(108335)); t161839; });
(void)({ const double t161840 = 0.9; set(c2_72277, NM(162), Value(t161840), SITE(108336)); t161840; });
for (Walk t161841(listed({Value((-1.0)), Value(1.0)})); t161841.next();) { Value d_72292 = t161841.now();
(void)({ const Value t161842 = P14_72290; ({ const Value t161843[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_72292)))}), listed({Value((-27.0)), Value((10.6 * num(d_72292)))}), listed({Value((-33.0)), Value((10.6 * num(d_72292)))}), listed({Value((-30.5)), Value((2.0 * num(d_72292)))}), listed({Value((-22.0)), Value((2.0 * num(d_72292)))})}), ({ const Value t161844 = T4_72276; ({ const Value t161845[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t161844, NM(240), SITE(108337), t161845, uint32_t(1)); }); })}; invoke(t161842, NM(245), SITE(108338), t161843, uint32_t(2)); }); });
}
(void)({ const Value t161846 = c2_72277; invoke(t161846, NM(159), SITE(108339), nullptr, uint32_t(0)); });
(void)({ const Value t161847 = c2_72277; ({ const Value t161848[] = {({ const Value t161849 = P14_72290; ({ const Value t161850[] = {Value(0.0)}; invoke(t161849, NM(83), SITE(108340), t161850, uint32_t(1)); }); }), ({ const Value t161851 = P14_72290; ({ const Value t161852[] = {Value(0.0)}; invoke(t161851, NM(241), SITE(108341), t161852, uint32_t(1)); }); }), Value((30.0 * num(get(P14_72290, NM(235), SITE(108342))))), Value((8.4 * num(get(P14_72290, NM(235), SITE(108343))))), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t161847, NM(160), SITE(108344), t161848, uint32_t(7)); }); });
Value g_72291 = ({ const Value t161853 = c2_72277; ({ const Value t161854[] = {Value(0.0), ({ const Value t161855 = P14_72290; ({ const Value t161856[] = {Value(8.0)}; invoke(t161855, NM(241), SITE(108345), t161856, uint32_t(1)); }); }), Value(0.0), ({ const Value t161857 = P14_72290; ({ const Value t161858[] = {Value((-8.0))}; invoke(t161857, NM(241), SITE(108346), t161858, uint32_t(1)); }); })}; invoke(t161853, NM(265), SITE(108347), t161854, uint32_t(4)); }); });
(void)({ const Value t161859 = g_72291; ({ const Value t161860[] = {Value(0.0), ({ const Value t161861 = T4_72276; ({ const Value t161862[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t161861, NM(240), SITE(108348), t161862, uint32_t(1)); }); })}; invoke(t161859, NM(43), SITE(108349), t161860, uint32_t(2)); }); });
(void)({ const Value t161863 = g_72291; ({ const Value t161864[] = {Value(1.0), ({ const Value t161865[] = {({ const Value t161866 = K_72274; ({ const Value t161867[] = {({ const Value t161868 = L3_72279; ({ const Value t161869[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t161868, NM(267), SITE(108350), t161869, uint32_t(1)); }); }), get(L3_72279, NM(78), SITE(108351)), Value(0.25)}; invoke(t161866, NM(234), SITE(108352), t161867, uint32_t(3)); }); })}; call(css12_72278, undefined, t161865, uint32_t(1)); })}; invoke(t161863, NM(43), SITE(108353), t161864, uint32_t(2)); }); });
(void)({ const Value t161870 = g_72291; set(c2_72277, NM(25), t161870, SITE(108354)); t161870; });
(void)({ const Value t161871 = c2_72277; invoke(t161871, NM(161), SITE(108355), nullptr, uint32_t(0)); });
(void)({ const Value t161872 = get(P14_72290, NM(239), SITE(108356)); set(c2_72277, NM(158), t161872, SITE(108357)); t161872; });
(void)({ const Value t161873 = c2_72277; invoke(t161873, NM(163), SITE(108358), nullptr, uint32_t(0)); });
(void)({ const Value t161874 = P14_72290; ({ const Value t161875[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t161876 = T4_72276; ({ const Value t161877[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t161876, NM(240), SITE(108359), t161877, uint32_t(1)); }); })}; invoke(t161874, NM(82), SITE(108360), t161875, uint32_t(5)); }); });
(void)({ const Value t161878 = P14_72290; ({ const Value t161879[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t161880[] = {get(K_72274, NM(48), SITE(108361)), Value(0.25)}; call(css12_72278, undefined, t161880, uint32_t(2)); }), Value(0.7)}; invoke(t161878, NM(246), SITE(108362), t161879, uint32_t(3)); }); });
if (less(get(L3_72279, NM(203), SITE(108363)), Value(0.1), 1)) {
(void)({ const Value t161881[] = {K_72274, P14_72290, ({ Value t161883 = listed({TX(8239), TX(8240), TX(8241)}); element(t161883, Jmod(std::floor(num(({ double t161882 = (num(time_72280) / 6.0); add(Value(t161882), get(i_72275, NM(106), SITE(108364))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_2233, NM(894), SITE(108365))}; call(G.neonText2_2241, undefined, t161881, uint32_t(7)); });
}
(void)({ const Value t161884[] = {K_72274, P14_72290, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2289, undefined, t161884, uint32_t(4)); });
(void)({ const Value t161885 = c2_72277; invoke(t161885, NM(38), SITE(108366), nullptr, uint32_t(0)); });
return undefined;
}
// whitechapel 82454
Value w11818(const Call& c) { Globals& G = *now_; (void)c;     Value K_72309 = c[0]; Value i_72310 = c[1]; Value T4_72311 = c[2]; 
const Value t162011 = T4_72311; needObject(t162011); Value r_72312 = get(t162011, NM(126), SITE(108439)); Value P14_72313 = ({ const Value t162012[] = {K_72309, i_72310, T4_72311}; call(G.begin_2476, undefined, t162012, uint32_t(3)); }); Value q2_72314 = ({ const Value t162013 = T4_72311; ({ const Value t162014[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t162013, NM(240), SITE(108440), t162014, uint32_t(1)); }); }); Value roof4_72315 = ({ const Value t162015 = T4_72311; ({ const Value t162016[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t162015, NM(240), SITE(108441), t162016, uint32_t(1)); }); });
(void)({ const Value t162017 = P14_72313; ({ const Value t162018[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_72314}; invoke(t162017, NM(82), SITE(108442), t162018, uint32_t(5)); }); });
(void)({ const Value t162019 = P14_72313; ({ const Value t162020[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof4_72315}; invoke(t162019, NM(245), SITE(108443), t162020, uint32_t(2)); }); });
(void)({ const Value t162021 = P14_72313; ({ const Value t162022[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_72314}; invoke(t162021, NM(82), SITE(108444), t162022, uint32_t(5)); }); });
(void)({ const Value t162023 = P14_72313; ({ const Value t162024[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof4_72315}; invoke(t162023, NM(245), SITE(108445), t162024, uint32_t(2)); }); });
(void)({ const Value t162025 = P14_72313; ({ const Value t162026[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_72314}; invoke(t162025, NM(82), SITE(108446), t162026, uint32_t(5)); }); });
(void)({ const Value t162027 = P14_72313; ({ const Value t162028[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof4_72315}; invoke(t162027, NM(245), SITE(108447), t162028, uint32_t(2)); }); });
(void)({ const Value t162029 = P14_72313; ({ const Value t162030[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t162029, NM(246), SITE(108448), t162030, uint32_t(1)); }); });
{ double e_72316 = 0.0;
for (; (e_72316 < 4.0); (e_72316 = (e_72316 + 1.0))) {
(void)({ const Value t162032 = P14_72313; ({ const Value t162033[] = {listed({listed({Value(((-1.6) + (e_72316 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_72316 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_72316 * 3.2))), Value(3.5), Value(((-0.4) + (e_72316 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_72316 * 3.2))), Value(1.2)})}), ({ const Value t162034[] = {K_72309, ({ const Value t162035[] = {Value(e_72316)}; call(r_72312, undefined, t162035, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane3_2237, undefined, t162034, uint32_t(3)); })}; invoke(t162032, NM(481), SITE(108449), t162033, uint32_t(2)); }); });
} }
(void)({ const Value t162036 = P14_72313; ({ const Value t162037[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t162038 = T4_72311; ({ const Value t162039[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t162038, NM(240), SITE(108450), t162039, uint32_t(1)); }); })}; invoke(t162036, NM(82), SITE(108451), t162037, uint32_t(5)); }); });
(void)({ Value t162042 = get(i_72310, NM(106), SITE(108452)); f2910(K_72309, P14_72313, Value(17.0), Value(11.0), t162042, ({ const Value t162040 = T4_72311; ({ const Value t162041[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t162040, NM(240), SITE(108453), t162041, uint32_t(1)); }); }), TX(2050)); });
return undefined;
}
// function 82914
Value w11855(const Call& c) { (void)c;   const Value K_72639 = c.fn->held_()[0]; const Value q2_72640 = c.fn->held_()[1];  Value X_72643 = c[0]; 
return ({ const Value t162996 = get(K_72639, NM(78), SITE(109030)); ({ const Value t162997[] = {X_72643, get(q2_72640, NM(108), SITE(109031))}; invoke(t162996, NM(53), SITE(109032), t162997, uint32_t(2)); }); });
}
// whitebirds 83127
Value w11881(const Call& c) { (void)c;     Value K_72804 = c[0]; Value q2_72805 = c[1]; Value T4_72806 = c[2]; 
double n3_72807 = (5.0 + double(i32((num(({ const Value t163482 = T4_72806; ({ const Value t163483[] = {Value(1.0)}; invoke(t163482, NM(126), SITE(109370), t163483, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_72808 = 0.0;
for (; (j_72808 < n3_72807); (j_72808 = (j_72808 + 1.0))) {
(void)({ const Value t163485 = K_72804; ({ const Value t163486[] = {(less(({ const Value t163487 = T4_72806; ({ const Value t163488[] = {Value((40.0 + j_72808))}; invoke(t163487, NM(126), SITE(109371), t163488, uint32_t(1)); }); }), Value(0.7), 0) ? TX(8050) : TX(563)), ({ Value t163491 = get(q2_72805, NM(77), SITE(109372)); add(t163491, Value(((num(({ const Value t163489 = T4_72806; ({ const Value t163490[] = {Value((3.0 + j_72808))}; invoke(t163489, NM(126), SITE(109373), t163490, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t163494 = get(q2_72805, NM(108), SITE(109374)); (num(t163494) - (3.0 * num(({ const Value t163492 = T4_72806; ({ const Value t163493[] = {Value((14.0 + j_72808))}; invoke(t163492, NM(126), SITE(109375), t163493, uint32_t(1)); }); })))); })), made(SHAPE(1621), {Value((less(({ const Value t163495 = T4_72806; ({ const Value t163496[] = {Value((24.0 + j_72808))}; invoke(t163495, NM(126), SITE(109376), t163496, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8305)})}; invoke(t163485, NM(944), SITE(109377), t163486, uint32_t(4)); }); });
} }
return undefined;
}
// isCity 85934
Value w12109(const Call& c) { (void)c;     Value K_74279 = c[0]; Value X_74280 = c[1]; 
return Value(equal(get(({ const Value t167899 = get(K_74279, NM(119), SITE(111838)); ({ const Value t167900[] = {X_74280, Value(12.0)}; invoke(t167899, NM(53), SITE(111839), t167900, uint32_t(2)); }); }), NM(376), SITE(111840)), TX(54)));
}
// species 86374
Value w12154(const Call& c) { (void)c;     Value r_74432 = c[0]; 
return (less(r_74432, Value(0.36), 0) ? listed({TX(2048), Value(6.0), Value(11.0)}) : (less(r_74432, Value(0.7), 0) ? listed({TX(8391), Value(3.0), Value(5.5)}) : (less(r_74432, Value(0.86), 0) ? listed({TX(2095), Value(2.0), Value(4.0)}) : listed({TX(2059), Value(5.0), Value(8.0)}))));
}
// function 86776
Value w12181(const Call& c) { (void)c;     Value e_74459 = c[0]; 
return Value(less(get(e_74459, NM(203), SITE(112058)), Value(0.9), 0));
}
// ends3 87184
Value w12210(const Call& c) { (void)c;     Value q2_74529 = c[0]; 
return (less(get(q2_74529, NM(84), SITE(112136)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_74529, NM(84), SITE(112135)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// function 87190
Value w12214(const Call& c) { (void)c;      
return Value(0.0);
}
// function 87769
Value w12268(const Call& c) { (void)c;     Value v_74771 = c[0]; Value i_74772 = c[1]; 
return (truthy(double(i32(num(i_74772)) & i32(1.0))) ? v_74771 : Value((-num(v_74771))));
}
// charOf 88036
Value w12296(const Call& c) { Globals& G = *now_; (void)c;     Value w_74970 = c[0]; Value t_74971 = c[1]; 
return ({ const Value t169102 = t_74971; Value t169101 = get(t169102, NM(3037), SITE(112562)); if (!truthy(t169101)) { t169101 = element(({ Value t169110 = ({ const Value t169105 = ({ const Value t169103 = G.CHARS_2702; ({ const Value t169104[] = {Value(function(w12297, "", 2, {w_74970}, 2))}; invoke(t169103, NM(16), SITE(112564), t169104, uint32_t(1)); }); }); ({ const Value t169106[] = {Value(function(w12298, "", 2, {}, 2))}; invoke(t169105, NM(67), SITE(112565), t169106, uint32_t(1)); }); }); element(t169110, Jmod(num(get(({ const Value t169107 = w_74970; ({ const Value t169108[] = {Value((num(({ Value t169109 = get(t_74971, NM(77), SITE(112566)); add(t169109, get(t_74971, NM(75), SITE(112567))); })) / 2.0))}; invoke(t169107, NM(87), SITE(112568), t169108, uint32_t(1)); }); }), NM(49), SITE(112569))), 6.0)); }), 1.0); set(t169102, NM(3037), t169101, SITE(112563)); } t169101; });
}
// stall 88306
Value w12330(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75155 = c[0]; Value w_75156 = c[1]; Value h4_75157 = c[2]; Value sd_75158 = c[3]; 
Value A3_75159 = ({ Value t169509 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t169509, Jmod(num(sd_75158), 5.0)); });
for (Walk t169510(listed({Value((-1.55)), Value(1.5)})); t169510.next();) { Value x_75160 = t169510.now();
(void)({ const Value t169511 = B12_75155; ({ const Value t169512[] = {x_75160, Value(0.0), Value(0.07), Value(2.6), G.POST_2720}; invoke(t169511, NM(82), SITE(112729), t169512, uint32_t(5)); }); });
}
(void)({ const Value t169513 = B12_75155; ({ const Value t169514[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t169513, NM(82), SITE(112730), t169514, uint32_t(5)); }); });
{ double r_75161 = 0.0;
for (; (r_75161 < 2.0); (r_75161 = (r_75161 + 1.0))) {
{ double i_75162 = 0.0;
for (; (i_75162 < 12.0); (i_75162 = (i_75162 + 1.0))) {
(void)({ const Value t169517 = B12_75155; ({ const Value t169518[] = {Value(({ double t169519 = ((-1.5) + (i_75162 * 0.27)); (t169519 + (r_75161 * 0.1)); })), Value((1.13 + (r_75161 * 0.15))), Value(0.13), ({ const Value t169520[] = {B12_75155, ((Jmod(num(sd_75158), 5.0) == 3.0) ? ({ Value t169521 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t169521, double(i32(i_75162) & i32(3.0))); }) : ({ Value t169523 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t169523, double(i32(num(add(Value(({ double t169522 = std::floor((i_75162 / 3.0)); (t169522 + r_75161); })), sd_75158))) & i32(3.0))); })), Value(0.8)}; call(G.dim_2706, undefined, t169520, uint32_t(3)); })}; invoke(t169517, NM(231), SITE(112731), t169518, uint32_t(4)); }); });
} }
} }
{ double e_75163 = 0.0;
for (; (e_75163 < 8.0); (e_75163 = (e_75163 + 1.0))) {
(void)({ const Value t169525 = B12_75155; ({ const Value t169526[] = {listed({listed({Value(((-1.6) + (e_75163 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_75163 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_75163 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_75163 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_75163) & i32(1.0))) ? A3_75159 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t169525, NM(245), SITE(112732), t169526, uint32_t(3)); }); });
} }
if (truthy(get(B12_75155, NM(115), SITE(112733)))) {
{
(void)({ const Value t169527 = B12_75155; ({ const Value t169528[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM18_2680}; invoke(t169527, NM(231), SITE(112734), t169528, uint32_t(4)); }); });
(void)({ const Value t169529 = B12_75155; ({ const Value t169530[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM18_2680, Value(0.6)}; invoke(t169529, NM(314), SITE(112735), t169530, uint32_t(5)); }); });
}
}
return undefined;
}
// statue 88377
Value w12340(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75188 = c[0]; 
(void)({ const Value t169624 = B12_75188; ({ const Value t169625[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_2687, 2.0)}; invoke(t169624, NM(82), SITE(112775), t169625, uint32_t(5)); }); });
(void)({ const Value t169626 = B12_75188; ({ const Value t169627[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_2687, 1.0)}; invoke(t169626, NM(82), SITE(112776), t169627, uint32_t(5)); }); });
(void)({ const Value t169628 = B12_75188; ({ const Value t169629[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t169628, NM(245), SITE(112777), t169629, uint32_t(2)); }); });
(void)({ const Value t169630 = B12_75188; ({ const Value t169631[] = {TX(8469), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t169630, NM(37), SITE(112778), t169631, uint32_t(5)); }); });
return undefined;
}
// seen 91023
Value w12480(const Call& c) { Globals& G = *now_; (void)c;     Value K_75620 = c[0]; 
return ({ const Value t170508 = ({ const Value t170507[] = {get(K_75620, NM(119), SITE(113415)), Value((num(get(K_75620, NM(117), SITE(113416))) - 30.0)), add(get(K_75620, NM(118), SITE(113417)), Value(30.0))}; call(G.locksNear_2646, undefined, t170507, uint32_t(3)); }); ({ const Value t170509[] = {Value(function(w12481, "", 1, {K_75620}, 2))}; invoke(t170508, NM(52), SITE(113418), t170509, uint32_t(1)); }); });
}
// ribs 91024
Value w12482(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75622 = c[0]; Value col_75623 = c[1]; 
for (Walk t170511(listed({Value((-6.0)), Value(5.66)})); t170511.next();) { Value x_75624 = t170511.now();
{
(void)({ const Value t170512 = B12_75622; ({ const Value t170513[] = {x_75624, Value(0.0), Value(0.34), Value(G.H3_2805), col_75623, Value(0.3)}; invoke(t170512, NM(82), SITE(113421), t170513, uint32_t(6)); }); });
{ double y_75625 = 0.5;
for (; ({ double t170515 = y_75625; (t170515 < G.H3_2805); }); (void)(y_75625 = (y_75625 + 0.8))) {
(void)({ const Value t170516 = B12_75622; ({ const Value t170517[] = {add(x_75624, Value(0.17)), Value(y_75625), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t170516, NM(231), SITE(113422), t170517, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// room4 92654
Value w12586(const Call& c) { (void)c;     Value c2_76248 = c[0]; Value x_76249 = c[1]; 
Value s2_76250 = add(get(c2_76248, NM(98), SITE(114408)), x_76249); Value t_76251 = get(c2_76248, NM(1288), SITE(114409)); Value d_76252 = get(c2_76248, NM(842), SITE(114410));
if (truthy(({ Value t172322; t172322 = ({ const Value t172325 = ({ const Value t172324 = ({ const Value t172323 = t_76251; truthy(t172323) ? t172323 : d_76252; }); if (t172324.none()) goto L172321; get(t172324, NM(3035), SITE(114411)); }); ({ const Value t172326[] = {Value(function(w12587, "", 1, {s2_76250}, 2))}; invoke(t172325, NM(55), SITE(114412), t172326, uint32_t(1)); }); }); L172321: t172322; }))) {
return Value(false);
}
if (truthy(({ const Value t172328 = ({ const Value t172327 = t_76251; !truthy(t172327) ? t172327 : Value(less(s2_76250, Value((num(get(t_76251, NM(77), SITE(114413))) - 300.0)), 1)); }); !truthy(t172328) ? t172328 : Value(less(s2_76250, add(get(t_76251, NM(75), SITE(114414)), Value(300.0)), 0)); }))) {
return ({ const Value t172329 = get(t_76251, NM(76), SITE(114415)); ({ const Value t172330[] = {Value(function(w12588, "", 1, {s2_76250}, 2))}; invoke(t172329, NM(55), SITE(114416), t172330, uint32_t(1)); }); });
}
if (truthy(({ const Value t172332 = ({ const Value t172331 = d_76252; !truthy(t172331) ? t172331 : Value(less(s2_76250, Value((num(get(d_76252, NM(77), SITE(114417))) - 300.0)), 1)); }); !truthy(t172332) ? t172332 : Value(less(s2_76250, add(get(d_76252, NM(75), SITE(114418)), Value(300.0)), 0)); }))) {
return Value((({ double t172333 = (num(s2_76250) - 190.0); less(Value(t172333), get(d_76252, NM(77), SITE(114419)), 1); }) && ({ Value t172334 = add(s2_76250, Value(190.0)); less(t172334, get(d_76252, NM(75), SITE(114420)), 0); })));
}
return Value(true);
}
// function 93614
Value w12658(const Call& c) { (void)c;     Value s2_76665 = c[0]; 
return f3374(add(s2_76665, Value(60.0)), 1.05);
}
// fl 95472
Value f12795(double q2_77361, double n3_77359) { Globals& G = *now_; 
return made(SHAPE(1896), {Value((5.0 + double(i32((num(({ const Value t174542[] = {Value(n3_77359), Value(q2_77361)}; call(G.hash_224, undefined, t174542, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// rim 97907
Value w12924(const Call& c) { Globals& G = *now_; (void)c;     Value K_78251 = c[0]; Value P14_78252 = c[1]; Value a2_78253 = c[2]; Value b_78254 = c[3]; Value y_78255 = c[4]; Value seed2_78256 = c[5]; Value n3_78257 = c[6]; 
Value f3_78258 = ({ const Value t176941[] = {K_78251}; call(G.near6_2235, undefined, t176941, uint32_t(1)); });
{ Box* e_78259 = box(Value(0.0));
for (bool t176942 = false;; t176942 = true) { if (t176942) { e_78259 = box(e_78259->v); (e_78259->v = Value((num(e_78259->v) + 1.0)));
 } if (!less(e_78259->v, n3_78257, 0)) break;
{
double w_78260 = ({ double t176944 = ((num(b_78254) - num(a2_78253)) / num(n3_78257)); (t176944 * (0.42 + (0.22 * num(({ const Value t176943[] = {seed2_78256, e_78259->v, Value(11.0)}; call(G.hash_224, undefined, t176943, uint32_t(3)); }))))); });
Value x_78261 = add(a2_78253, Value((({ double t176945 = (num(b_78254) - num(a2_78253)); (t176945 * num(add(e_78259->v, Value(0.5)))); }) / num(n3_78257)))); double h4_78262 = (0.34 + (0.2 * num(({ const Value t176946[] = {seed2_78256, e_78259->v, Value(12.0)}; call(G.hash_224, undefined, t176946, uint32_t(3)); }))));
(void)({ const Value t176947 = P14_78252; ({ const Value t176948[] = {({ const Value t176949 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t176950[] = {Value(function(w12925, "", 2, {x_78261, Value(w_78260), seed2_78256, Value(reinterpret_cast<uint64_t>(e_78259), 0), y_78255, Value(h4_78262)}, 2))}; invoke(t176949, NM(16), SITE(116837), t176950, uint32_t(1)); }); }), ({ const Value t176951[] = {(truthy(({ const bool t176953 = less(get(K_78251, NM(332), SITE(116838)), Value(0.4), 1); !t176953 ? Value(t176953) : Value(double(i32(num(e_78259->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t176952 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t176952, Jmod(num(e_78259->v), 3.0)); }))}; call(f3_78258, undefined, t176951, uint32_t(1)); })}; invoke(t176947, NM(245), SITE(116839), t176948, uint32_t(2)); }); });
}
} }
return undefined;
}
// solid2 97943
Value w12930(const Call& c) { Globals& G = *now_; (void)c;     Value K_78291 = c[0]; Value X_78292 = c[1]; 
Value w_78293 = get(K_78291, NM(119), SITE(116865)); Value R3_78294 = get(({ const Value t177012 = w_78293; ({ const Value t177013[] = {X_78292}; invoke(t177012, NM(53), SITE(116866), t177013, uint32_t(1)); }); }), NM(376), SITE(116867)); Value r_78295 = element(get(get(w_78293, NM(78), SITE(116868)), NM(392), SITE(116869)), R3_78294);
if (truthy(({ const Value t177015 = ({ const bool t177014 = !truthy(r_78295); t177014 ? Value(t177014) : get(r_78295, NM(414), SITE(116870)); }); truthy(t177015) ? t177015 : Value(less(get(r_78295, NM(401), SITE(116871)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_78296 = (truthy(get(r_78295, NM(3073), SITE(116875))) ? Value(1.0) : ({ const Value t177016 = get(r_78295, NM(3072), SITE(116872)); !t177016.none() ? t177016 : Value((truthy(get(r_78295, NM(99), SITE(116874))) ? 0.22 : (truthy(get(r_78295, NM(896), SITE(116873))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t177017[] = {get(w_78293, NM(106), SITE(116876)), Value(4801.0), Value(std::floor(((num(X_78292) / G.G9_3098) / 7.0)))}; call(G.hash_224, undefined, t177017, uint32_t(3)); }), p_78296, 0));
}
// shovellers 99147
Value w13061(const Call& c) { Globals& G = *now_; (void)c;     Value K_79109 = c[0]; Value q2_79110 = c[1]; Value T4_79111 = c[2]; 
Value P14_79112 = ({ const Value t179338[] = {K_79109, T4_79111}; call(G.at7_3108, undefined, t179338, uint32_t(2)); }); Value w_79113 = ({ const Value t179339 = K_79109; ({ const Value t179340[] = {({ const Value t179341 = K_79109; ({ const Value t179342[] = {({ const Value t179343 = get(K_79109, NM(171), SITE(118202)); ({ const Value t179344[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t179343, NM(267), SITE(118203), t179344, uint32_t(1)); }); }), get(get(K_79109, NM(171), SITE(118204)), NM(78), SITE(118205)), Value(0.1)}; invoke(t179341, NM(234), SITE(118206), t179342, uint32_t(3)); }); })}; invoke(t179339, NM(233), SITE(118207), t179340, uint32_t(1)); }); }); Value f3_79114 = ({ const Value t179345[] = {K_79109}; call(G.near6_2235, undefined, t179345, uint32_t(1)); });
(void)({ const Value t179346 = P14_79112; ({ const Value t179347[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_79113}; invoke(t179346, NM(481), SITE(118208), t179347, uint32_t(2)); }); });
{ double j_79115 = 0.0;
for (; (j_79115 < 2.0); (j_79115 = (j_79115 + 1.0))) {
{
(void)({ const Value t179349 = K_79109; ({ const Value t179350[] = {({ Value t179351 = get(q2_79110, NM(77), SITE(118209)); add(t179351, Value((j_79115 * (-1.8)))); }), get(q2_79110, NM(108), SITE(118210)), ({ Obj* t179352 = object(6); copyInto(t179352, ({ const Value t179353 = K_79109; ({ const Value t179354[] = {({ Value t179355 = get(q2_79110, NM(110), SITE(118211)); add(t179355, Value(j_79115)); })}; invoke(t179353, NM(353), SITE(118212), t179354, uint32_t(1)); }); })); t179352->put(NM(113), TX(625)); t179352->put(NM(123), Value(({ double t179356 = (num(get(K_79109, NM(123), SITE(118213))) * 0.5); (t179356 + (j_79115 * 1.6)); }))); t179352->put(NM(114), Value(1.0)); t179352->put(NM(143), Value(3.0)); t179352->put(NM(144), ({ Value t179357 = listed({TX(8629), TX(8691)}); element(t179357, j_79115); })); Value{t179352}; })}; invoke(t179349, NM(125), SITE(118214), t179350, uint32_t(3)); }); });
(void)({ const Value t179358 = P14_79112; ({ const Value t179359[] = {listed({listed({listed({Value(((j_79115 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_79115 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t179360[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_79114, undefined, t179360, uint32_t(1)); }), Value(1.3)}; invoke(t179358, NM(246), SITE(118215), t179359, uint32_t(3)); }); });
(void)({ const Value t179361 = P14_79112; ({ const Value t179362[] = {Value(((j_79115 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t179363[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_79114, undefined, t179363, uint32_t(1)); })}; invoke(t179361, NM(82), SITE(118216), t179362, uint32_t(5)); }); });
}
} }
return undefined;
}
// dim2 101292
Value w13210(const Call& c) { (void)c;     Value c2_79707 = c[0]; Value k_79708 = c[1]; 
return ({ const Value t180386 = c2_79707; ({ const Value t180387[] = {Value(function(w13211, "", 1, {k_79708}, 2))}; invoke(t180386, NM(16), SITE(118890), t180387, uint32_t(1)); }); });
}
// near8 101295
Value w13212(const Call& c) { Globals& G = *now_; (void)c;     Value w_79710 = c[0]; Value X_79711 = c[1]; 
if (truthy(({ const bool t180388 = !equal(get(get(w_79710, NM(78), SITE(118891)), NM(49), SITE(118892)), TX(42)); t180388 ? Value(t180388) : get(w_79710, NM(92), SITE(118893)); }))) {
return G.NONE2_3226;
}
Value m3_79712 = ({ const Value t180389 = G.M3_3225; ({ const Value t180390[] = {w_79710}; invoke(t180389, NM(176), SITE(118894), t180390, uint32_t(1)); }); });
if (!truthy(m3_79712)) {
(void)({ const Value t180391 = G.M3_3225; ({ const Value t180392[] = {w_79710, (m3_79712 = construct(global(NM(396), SITE(118895)), nullptr, uint32_t(0)))}; invoke(t180391, NM(179), SITE(118896), t180392, uint32_t(2)); }); });
}
double k_79713 = std::floor((num(X_79711) / G.CELL9_3218));
Value l_79714 = ({ const Value t180393 = m3_79712; ({ const Value t180394[] = {Value(k_79713)}; invoke(t180393, NM(176), SITE(118897), t180394, uint32_t(1)); }); });
if (!truthy(l_79714)) {
{
if (less(get(m3_79712, NM(177), SITE(118898)), Value(400.0), 1)) {
(void)({ const Value t180395 = m3_79712; invoke(t180395, NM(178), SITE(118899), nullptr, uint32_t(0)); });
}
(void)({ const Value t180396 = m3_79712; ({ const Value t180397[] = {Value(k_79713), (l_79714 = ({ const Value t180398 = w_79710; ({ const Value t180399[] = {Value((({ double t180400 = (k_79713 * G.CELL9_3218); (t180400 - G.REACH3_3219); }) - 2.0)), Value((({ double t180401 = ((k_79713 + 1.0) * G.CELL9_3218); (t180401 + G.REACH3_3219); }) + 2.0)), TX(48)}; invoke(t180398, NM(74), SITE(118900), t180399, uint32_t(3)); }); }))}; invoke(t180396, NM(179), SITE(118901), t180397, uint32_t(2)); }); });
}
}
return l_79714;
}
// near9 101762
Value w13265(const Call& c) { Globals& G = *now_; (void)c;     Value w_80070 = c[0]; Value X_80071 = c[1]; 
if (truthy(({ const Value t180853 = get(w_80070, NM(92), SITE(119209)); truthy(t180853) ? t180853 : get(get(w_80070, NM(78), SITE(119210)), NM(846), SITE(119211)); }))) {
return G.NONE3_3251;
}
Value m3_80072 = ({ const Value t180854 = G.M4_3252; ({ const Value t180855[] = {w_80070}; invoke(t180854, NM(176), SITE(119212), t180855, uint32_t(1)); }); });
if (!truthy(m3_80072)) {
(void)({ const Value t180856 = G.M4_3252; ({ const Value t180857[] = {w_80070, (m3_80072 = construct(global(NM(396), SITE(119213)), nullptr, uint32_t(0)))}; invoke(t180856, NM(179), SITE(119214), t180857, uint32_t(2)); }); });
}
double k_80073 = std::floor((num(X_80071) / G.CELL10_3250));
Value l_80074 = ({ const Value t180858 = m3_80072; ({ const Value t180859[] = {Value(k_80073)}; invoke(t180858, NM(176), SITE(119215), t180859, uint32_t(1)); }); });
if (!truthy(l_80074)) {
{
if (less(get(m3_80072, NM(177), SITE(119216)), Value(400.0), 1)) {
(void)({ const Value t180860 = m3_80072; invoke(t180860, NM(178), SITE(119217), nullptr, uint32_t(0)); });
}
(void)({ const Value t180861 = m3_80072; ({ const Value t180862[] = {Value(k_80073), (l_80074 = ({ const Value t180863 = w_80070; ({ const Value t180864[] = {Value((({ double t180865 = (k_80073 * G.CELL10_3250); (t180865 - G.REACH5_3249); }) - 2.0)), Value((({ double t180866 = ((k_80073 + 1.0) * G.CELL10_3250); (t180866 + G.REACH5_3249); }) + 2.0)), TX(47)}; invoke(t180863, NM(74), SITE(119218), t180864, uint32_t(3)); }); }))}; invoke(t180861, NM(179), SITE(119219), t180862, uint32_t(2)); }); });
}
}
return l_80074;
}
// bike 103074
Value w13328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80397 = c[0]; Value d_80398 = c[1]; Value c2_80399 = c[2]; Value t181408 = c[3]; if (t181408.undef()) t181408 = Value(0.0); Value turn5_80400 = t181408; 
Value i0_80401 = lengthOf(get(self, NM(181), SITE(119530)), SITE(119531));
(void)({ const Value t181409 = self; ({ const Value t181410[] = {X_80397, d_80398}; invoke(t181409, NM(53), SITE(119532), t181410, uint32_t(2)); }); });
for (Walk t181411(listed({Value(0.0), Value(1.05)})); t181411.next();) { Value q2_80402 = t181411.now();
{
{ double i_80403 = 0.0;
for (; (i_80403 < 6.0); (i_80403 = (i_80403 + 1.0))) {
{
double a2_80404 = (((i_80403 / 6.0) * M_PI) * 2.0); double b_80405 = (a2_80404 + (M_PI / 3.0)); double r_80406 = 0.33;
(void)({ const Value t181413 = self; ({ const Value t181414[] = {add(add(X_80397, q2_80402), Value((std::cos(a2_80404) * r_80406))), Value((0.33 + (std::sin(a2_80404) * r_80406))), d_80398, add(add(X_80397, q2_80402), Value((std::cos(b_80405) * r_80406))), Value((0.33 + (std::sin(b_80405) * r_80406))), d_80398, Value(0.035), get(G.C2_3305, NM(747), SITE(119533))}; invoke(t181413, NM(573), SITE(119534), t181414, uint32_t(8)); }); });
}
} }
(void)({ const Value t181415 = self; ({ const Value t181416[] = {Value((num(add(X_80397, q2_80402)) - 0.3)), Value(0.32), d_80398, add(add(X_80397, q2_80402), Value(0.3)), Value(0.32), d_80398, Value(0.015), get(G.C2_3305, NM(1696), SITE(119535))}; invoke(t181415, NM(573), SITE(119536), t181416, uint32_t(8)); }); });
}
}
for (Walk t181417(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t181417.next();) { const Value t181418 = listOf(t181417.now()); Value a2_80407 = element(t181418, 0.0); Value b_80408 = element(t181418, 1.0); Value e_80409 = element(t181418, 2.0); Value f3_80410 = element(t181418, 3.0);
(void)({ const Value t181419 = self; ({ const Value t181420[] = {add(X_80397, a2_80407), b_80408, d_80398, add(X_80397, e_80409), f3_80410, d_80398, Value(0.035), c2_80399}; invoke(t181419, NM(573), SITE(119537), t181420, uint32_t(8)); }); });
}
(void)({ const Value t181421 = self; ({ const Value t181422[] = {add(X_80397, Value(0.18)), add(X_80397, Value(0.44)), Value(0.84), Value(0.9), d_80398, get(G.C2_3305, NM(203), SITE(119538))}; invoke(t181421, NM(341), SITE(119539), t181422, uint32_t(6)); }); });
(void)({ const Value t181423 = self; ({ const Value t181424[] = {add(X_80397, Value(0.8)), add(X_80397, Value(0.98)), Value(0.94), Value(0.98), d_80398, get(G.C2_3305, NM(1696), SITE(119540))}; invoke(t181423, NM(341), SITE(119541), t181424, uint32_t(6)); }); });
if (truthy(turn5_80400)) {
(void)({ const Value t181425 = self; ({ const Value t181426[] = {i0_80401, X_80397, d_80398, turn5_80400}; invoke(t181425, NM(363), SITE(119542), t181426, uint32_t(4)); }); });
}
return undefined;
}
// P14 103107
Value f13331(Value i_80425, Value y_80426, Value X_80416, Value r_80420, Value d_80417) { 
return listed({add(X_80416, Value((std::cos((((num(i_80425) * M_PI) / 4.0) + 0.39)) * num(r_80420)))), y_80426, add(d_80417, Value((std::sin((((num(i_80425) * M_PI) / 4.0) + 0.39)) * num(r_80420))))});
}
// Q2 106242
Value f13622(Value A3_82087, Value B12_82088, Value col_82089, Value L3_81983, Value pt_81985, double h1_82080) { 
return ({ const Value t185140 = L3_81983; ({ const Value t185141[] = {({ const Value t185142[] = {element(A3_82087, 0.0), element(A3_82087, 1.0), element(A3_82087, 2.0)}; call(pt_81985, undefined, t185142, uint32_t(3)); }), ({ const Value t185143[] = {element(B12_82088, 0.0), element(B12_82088, 1.0), element(A3_82087, 2.0)}; call(pt_81985, undefined, t185143, uint32_t(3)); }), ({ const Value t185144[] = {element(B12_82088, 0.0), element(B12_82088, 1.0), Value(h1_82080)}; call(pt_81985, undefined, t185144, uint32_t(3)); }), ({ const Value t185145[] = {element(A3_82087, 0.0), element(A3_82087, 1.0), Value(h1_82080)}; call(pt_81985, undefined, t185145, uint32_t(3)); }), col_82089, Value(3.0)}; invoke(t185140, NM(1623), SITE(121525), t185141, uint32_t(6)); }); });
}
// function 106285
Value w13635(const Call& c) { (void)c;   const double l_82157 = num(c.fn->held_()[0]);  Value v_82158 = c[0]; 
return Value((num(v_82158) / l_82157));
}
// o 106482
Value w13706(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q2_82458 = c.fn->held_()[0]; const Value z_82460 = c.fn->held_()[1]; const Value e_82465 = c.fn->held_()[2];  Value f3_82467 = c[0]; 
return add(({ const Value t185589 = self; ({ const Value t185590[] = {get(Q2_82458, NM(84), SITE(121839)), f3_82467, z_82460}; invoke(t185589, NM(394), SITE(121840), t185590, uint32_t(3)); }); }), e_82465);
}
// function 106488
Value w13711(const Call& c) { (void)c;   const Value o_82466 = c.fn->held_()[0]; const Value x_82472 = c.fn->held_()[1];  Value f3_82473 = c[0]; 
return Value((num(add(({ const Value t185595[] = {f3_82473}; call(o_82466, undefined, t185595, uint32_t(1)); }), x_82472)) - 0.06));
}
// bridge 106539
Value w13722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82556 = c[0]; Value h4_82557 = c[1]; Value Q2_82558 = c[2]; Value l_82559 = c[3]; const Value t185680 = c[4]; needObject(t185680); Value z_82560 = get(t185680, NM(108), SITE(121901)); Value a2_82561 = c[5]; Value b_82562 = c[6]; 
const Value t185681 = k_82556; needObject(t185681); Value L3_82563 = get(t185681, NM(171), SITE(121902)); Value F6_82564 = get(t185681, NM(283), SITE(121903)); Value pt_82565 = get(t185681, NM(3133), SITE(121904)); Value band5_82566 = get(t185681, NM(565), SITE(121905)); Value sc_82567 = get(t185681, NM(1144), SITE(121906)); Value fine_82568 = get(t185681, NM(830), SITE(121907)); double H6_82569 = 13.0; double S37_82570 = 150.0; Value o_82571 = Value(function(w13723, "o", 1, {Q2_82558, z_82560, self}, 2)); Value st4_82572 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at14_82573 = Value(function(w13724, "at14", 3, {pt_82565}, 2)); Value m3_82574 = ({ const Value t185682 = l_82559; ({ const Value t185683[] = {Value(function(w13725, "", 1, {h4_82557}, 2))}; invoke(t185682, NM(52), SITE(121908), t185683, uint32_t(1)); }); });
if (less(lengthOf(m3_82574, SITE(121909)), Value(2.0), 0)) {
return undefined;
}
for (Walk t185684(listed({Value((-3.4)), Value(3.4)})); t185684.next();) { Value e_82580 = t185684.now();
(void)({ const Value t185685[] = {m3_82574, Value(function(w13726, "", 1, {o_82571, e_82580}, 2)), Value((H6_82569 - 2.0)), Value(function(w13727, "", 1, {o_82571, e_82580}, 2)), Value(H6_82569), st4_82572, get(self, NM(3139), SITE(121910))}; call(band5_82566, undefined, t185685, uint32_t(7)); });
}
(void)({ const Value t185686[] = {m3_82574, Value(function(w13728, "", 1, {o_82571}, 2)), Value((H6_82569 - 2.0)), Value(function(w13729, "", 1, {o_82571}, 2)), Value((H6_82569 - 2.0)), ({ const Value t185687[] = {st4_82572, Value(0.5)}; call(G.dim7_3381, undefined, t185687, uint32_t(2)); }), get(self, NM(3139), SITE(121911))}; call(band5_82566, undefined, t185686, uint32_t(7)); });
{ double s2_82585 = (std::ceil((num(a2_82561) / S37_82570)) * S37_82570);
for (; less(Value(s2_82585), b_82562, 0); (void)(s2_82585 = (s2_82585 + S37_82570))) {
if ((({ double t185689 = s2_82585; less(Value(t185689), add(get(h4_82557, NM(95), SITE(121912)), Value(20.0)), 1); }) && ({ double t185690 = s2_82585; (t185690 < (num(get(h4_82557, NM(96), SITE(121913))) - 20.0)); }))) {
{
Value p_82586 = ({ const Value t185691[] = {Value(s2_82585)}; call(F6_82564, undefined, t185691, uint32_t(1)); });
for (Walk t185692(listed({Value((-3.8)), Value(3.8)})); t185692.next();) { Value e_82587 = t185692.now();
(void)({ const Value t185693 = sc_82567; ({ const Value t185694[] = {L3_82563, p_82586, at14_82573, add(({ const Value t185695[] = {p_82586}; call(o_82571, undefined, t185695, uint32_t(1)); }), e_82587), Value(1.3), Value(48.6), Value(2.0), st4_82572, Value((-2.6)), get(self, NM(3139), SITE(121914))}; invoke(t185693, NM(880), SITE(121915), t185694, uint32_t(10)); }); });
}
(void)({ const Value t185696 = sc_82567; ({ const Value t185697[] = {L3_82563, p_82586, at14_82573, ({ const Value t185698[] = {p_82586}; call(o_82571, undefined, t185698, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st4_82572, Value(38.0), get(self, NM(3139), SITE(121916))}; invoke(t185696, NM(880), SITE(121917), t185697, uint32_t(10)); }); });
{ double e_82588 = 1.0;
for (; (e_82588 < 8.0); (e_82588 = (e_82588 + 1.0))) {
for (Walk t185700(listed({Value((-1.0)), Value(1.0)})); t185700.next();) { Value d_82589 = t185700.now();
for (Walk t185701(listed({Value((-3.6)), Value(3.6)})); t185701.next();) { Value x_82590 = t185701.now();
{
Value s1_82591 = ({ const Value t185702[] = {Value(({ double t185703 = s2_82585; (t185703 + (((num(d_82589) * e_82588) * S37_82570) * 0.062)); })), add(get(h4_82557, NM(95), SITE(121918)), Value(10.0)), Value((num(get(h4_82557, NM(96), SITE(121919))) - 10.0))}; call(G.clamp4_220, undefined, t185702, uint32_t(3)); }); Value g_82592 = ({ const Value t185704[] = {s1_82591}; call(F6_82564, undefined, t185704, uint32_t(1)); }); double q2_82593 = (truthy(fine_82568) ? 0.09 : 0.2);
(void)({ const Value t185705 = L3_82563; ({ const Value t185706[] = {({ const Value t185707[] = {p_82586, add(({ const Value t185708[] = {p_82586}; call(o_82571, undefined, t185708, uint32_t(1)); }), x_82590), Value((45.0 - (e_82588 * 3.0)))}; call(pt_82565, undefined, t185707, uint32_t(3)); }), ({ const Value t185709[] = {g_82592, add(({ const Value t185710[] = {g_82592}; call(o_82571, undefined, t185710, uint32_t(1)); }), x_82590), Value(H6_82569)}; call(pt_82565, undefined, t185709, uint32_t(3)); }), ({ const Value t185711[] = {g_82592, add(({ const Value t185712[] = {g_82592}; call(o_82571, undefined, t185712, uint32_t(1)); }), x_82590), Value((H6_82569 + (q2_82593 * 2.4)))}; call(pt_82565, undefined, t185711, uint32_t(3)); }), ({ const Value t185713[] = {p_82586, add(({ const Value t185714[] = {p_82586}; call(o_82571, undefined, t185714, uint32_t(1)); }), x_82590), Value(((45.0 - (e_82588 * 3.0)) + (q2_82593 * 2.4)))}; call(pt_82565, undefined, t185713, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(3139), SITE(121920))}; invoke(t185705, NM(1623), SITE(121921), t185706, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine_82568)) {
{
{ double s2_82594 = (std::ceil((num(a2_82561) / 18.0)) * 18.0);
for (; less(Value(s2_82594), b_82562, 0); (void)(s2_82594 = (s2_82594 + 18.0))) {
if ((({ double t185716 = s2_82594; less(Value(t185716), add(get(h4_82557, NM(95), SITE(121922)), Value(18.0)), 1); }) && ({ double t185717 = s2_82594; (t185717 < (num(get(h4_82557, NM(96), SITE(121923))) - 18.0)); }))) {
{
Value p_82595 = ({ const Value t185718[] = {Value(s2_82594)}; call(F6_82564, undefined, t185718, uint32_t(1)); });
(void)({ const Value t185719 = sc_82567; ({ const Value t185720[] = {L3_82563, p_82595, at14_82573, Value(({ Value t185722 = ({ const Value t185721[] = {p_82595}; call(o_82571, undefined, t185721, uint32_t(1)); }); (num(t185722) - (num(get(Q2_82558, NM(84), SITE(121924))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM18_2680, Value((H6_82569 + 2.6)), Value(2.0)}; invoke(t185719, NM(880), SITE(121925), t185720, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// function 106919
Value w13776(const Call& c) { (void)c;   const Value D9_82813 = c.fn->held_()[0];  Value __82833 = c[0]; Value i_82834 = c[1]; 
return ({ Value t186160 = add(TX(8777), i_82834); f13772(t186160, 1.5, 0.0, 0.52, 50.0, f13774(1.5, 0.52, add(TX(8778), add(i_82834, Value(1.0))), undefined), undefined, D9_82813); });
}
// puff 108743
Value w13882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_83151 = c[0]; Value x_83152 = c[1]; Value y_83153 = c[2]; Value vx_83154 = c[3]; Value vy_83155 = c[4]; Value life_83156 = c[5]; Value t186650 = c[6]; if (t186650.undef()) t186650 = Value(1.0); Value size2_83157 = t186650; 
Value s2_83158 = get(self, NM(598), SITE(122792)); double i_83159 = (num(get(self, NM(2548), SITE(122793))) * 9.0);
(void)({ const double t186652 = ({ Value t186651 = add(get(self, NM(2548), SITE(122794)), Value(1.0)); Jmod(num(t186651), G.NS2_3468); }); set(self, NM(2548), Value(t186652), SITE(122795)); t186652; });
(void)({ const Value t186653 = x_83152; put(s2_83158, Value(i_83159), t186653); t186653; });
(void)({ const Value t186654 = y_83153; put(s2_83158, Value((i_83159 + 1.0)), t186654); t186654; });
(void)({ const Value t186655 = vx_83154; put(s2_83158, Value((i_83159 + 2.0)), t186655); t186655; });
(void)({ const Value t186656 = vy_83155; put(s2_83158, Value((i_83159 + 3.0)), t186656); t186656; });
(void)({ const Value t186657 = life_83156; put(s2_83158, Value((i_83159 + 4.0)), t186657); t186657; });
(void)({ const double t186658 = 0.0; put(s2_83158, Value((i_83159 + 5.0)), Value(t186658)); t186658; });
(void)({ const Value t186659 = type_83151; put(s2_83158, Value((i_83159 + 6.0)), t186659); t186659; });
(void)({ const Value t186660 = size2_83157; put(s2_83158, Value((i_83159 + 7.0)), t186660); t186660; });
(void)({ const double t186662 = ({ Value t186661 = call(G.rnd2_3464, undefined, nullptr, uint32_t(0)); (num(t186661) * G.TAU56_3459); }); put(s2_83158, Value((i_83159 + 8.0)), Value(t186662)); t186662; });
return undefined;
}
// colours 110652
Value w13971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83553 = c[0]; Value z_83554 = c[1]; Value h4_83555 = c[2]; Value side7_83556 = c[3]; Value s0_83557 = c[4]; 
Value w_83558 = get(self, NM(4), SITE(123547)); const Value t187669 = listOf(({ const Value t187667 = w_83558; ({ const Value t187668[] = {X_83553}; invoke(t187667, NM(400), SITE(123548), t187668, uint32_t(1)); }); })); Value a2_83559 = element(t187669, 0.0); Value b_83560 = element(t187669, 1.0); Value t_83561 = element(t187669, 2.0); Value R3_83562 = ({ Value t187670 = get(get(self, NM(78), SITE(123549)), NM(372), SITE(123550)); element(t187670, (less(t_83561, Value(0.5), 0) ? a2_83559 : b_83560)); }); Value both_83563 = Value(function(w13972, "both", 1, {a2_83559, t_83561, b_83560, self}, 2));
Value c2_83564 = undefined;
if (truthy(get(self, NM(325), SITE(123551)))) {
{
Value A3_83573 = element(get(get(self, NM(78), SITE(123552)), NM(372), SITE(123553)), a2_83559); Value B12_83574 = element(get(get(self, NM(78), SITE(123554)), NM(372), SITE(123555)), b_83560); double d2_83575 = (0.95 + (0.1 * num(({ const Value t187671[] = {get(w_83558, NM(106), SITE(123556)), Value(22.0), Value(std::floor((num(X_83553) / 20.0))), Value(double(i32(num(z_83554)) | i32(0.0)))}; call(G.hash_224, undefined, t187671, uint32_t(4)); }))));
return made(SHAPE(1998), {({ const Value t187677 = ({ const Value t187672[] = {({ const Value t187673 = self; ({ const Value t187674[] = {get(A3_83573, NM(364), SITE(123557))}; invoke(t187673, NM(937), SITE(123558), t187674, uint32_t(1)); }); }), ({ const Value t187675 = self; ({ const Value t187676[] = {get(B12_83574, NM(364), SITE(123559))}; invoke(t187675, NM(937), SITE(123560), t187676, uint32_t(1)); }); }), t_83561}; call(G.mixc10_3572, undefined, t187672, uint32_t(3)); }); ({ const Value t187678[] = {Value(function(w13973, "", 1, {Value(d2_83575)}, 2))}; invoke(t187677, NM(16), SITE(123561), t187678, uint32_t(1)); }); }), ({ const Value t187679[] = {({ const Value t187682 = ({ const Value t187680 = self; ({ const Value t187681[] = {get(A3_83573, NM(339), SITE(123562))}; invoke(t187680, NM(937), SITE(123563), t187681, uint32_t(1)); }); }); truthy(t187682) ? t187682 : G.ROCK2_3577; }), ({ const Value t187685 = ({ const Value t187683 = self; ({ const Value t187684[] = {get(B12_83574, NM(339), SITE(123564))}; invoke(t187683, NM(937), SITE(123565), t187684, uint32_t(1)); }); }); truthy(t187685) ? t187685 : G.ROCK2_3577; }), t_83561}; call(G.mixc10_3572, undefined, t187679, uint32_t(3)); }), ({ Value t187686 = get(get(self, NM(78), SITE(123566)), NM(372), SITE(123567)); element(t187686, (less(t_83561, Value(0.5), 0) ? a2_83559 : b_83560)); })});
}
}
Value over21_83565 = ({ const Value t187687[] = {w_83558, X_83553}; call(G.over17_3258, undefined, t187687, uint32_t(2)); }); Value F6_83566 = ((((less(z_83554, Value(57.0), 1) && !truthy(get(R3_83562, NM(99), SITE(123568)))) && !truthy(get(R3_83562, NM(1567), SITE(123569)))) && !truthy(({ const Value t187688 = over21_83565; !truthy(t187688) ? t187688 : Value(less(z_83554, Value(280.0), 0)); }))) ? f3676(self, X_83553, z_83554, side7_83556) : null);
(void)(c2_83564 = (truthy(F6_83566) ? ({ const Value t187689[] = {({ const Value t187690 = self; ({ const Value t187691[] = {({ const Value t187692[] = {TX(629)}; call(both_83563, undefined, t187692, uint32_t(1)); })}; invoke(t187690, NM(350), SITE(123570), t187691, uint32_t(1)); }); }), get(F6_83566, NM(128), SITE(123571)), Value((truthy(get(F6_83566, NM(1661), SITE(123572))) ? 1.0 : 0.85))}; call(G.mixc10_3572, undefined, t187689, uint32_t(3)); }) : ({ const Value t187693 = self; ({ const Value t187694[] = {({ const Value t187695[] = {TX(629)}; call(both_83563, undefined, t187695, uint32_t(1)); })}; invoke(t187693, NM(350), SITE(123573), t187694, uint32_t(1)); }); })));
double d_83567 = (less(z_83554, Value(57.0), 0) ? (0.985 + (0.03 * num(({ const Value t187696[] = {get(w_83558, NM(106), SITE(123574)), Value(22.0), Value(std::floor((num(X_83553) / 20.0))), Value(double(i32(num(z_83554)) | i32(0.0)))}; call(G.hash_224, undefined, t187696, uint32_t(4)); })))) : (truthy(over21_83565) ? (0.97 + (0.06 * num(({ const Value t187697[] = {get(w_83558, NM(106), SITE(123575)), Value(22.0), Value(std::floor((num(X_83553) / 20.0))), Value(double(i32(num(z_83554)) | i32(0.0)))}; call(G.hash_224, undefined, t187697, uint32_t(4)); })))) : (0.94 + (0.12 * num(({ const Value t187698[] = {get(w_83558, NM(106), SITE(123576)), Value(22.0), Value(std::floor((num(X_83553) / 20.0))), Value(double(i32(num(z_83554)) | i32(0.0)))}; call(G.hash_224, undefined, t187698, uint32_t(4)); }))))));
Value far7_83568 = (truthy(get(R3_83562, NM(1345), SITE(123579))) ? ({ Arr* t187699 = array(2); t187699->push(z_83554); spread(t187699, (truthy(get(R3_83562, NM(1290), SITE(123578))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R3_83562, NM(1376), SITE(123577))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t187699r = call(G.ease_223, undefined, t187699->a, uint32_t(t187699->n)); keep(t187699); t187699r; }) : Value(0.0));
if (less(far7_83568, Value(0.0), 1)) {
(void)(c2_83564 = ({ const Value t187700[] = {c2_83564, ({ const Value t187701[] = {TX(631)}; call(both_83563, undefined, t187701, uint32_t(1)); }), far7_83568}; call(G.mixc10_3572, undefined, t187700, uint32_t(3)); }));
}
(void)(c2_83564 = listed({Value((num(element(c2_83564, 0.0)) * d_83567)), Value((num(element(c2_83564, 1.0)) * d_83567)), Value((num(element(c2_83564, 2.0)) * d_83567))}));
Value rock3_83569 = ({ const Value t187702[] = {TX(1761)}; call(both_83563, undefined, t187702, uint32_t(1)); });
return made(SHAPE(1999), {c2_83564, rock3_83569, R3_83562, over21_83565, ({ Value t187704; t187704 = ({ const Value t187705 = F6_83566; if (t187705.none()) goto L187703; get(t187705, NM(488), SITE(123580)); }); L187703: t187704; }), ({ Value t187707; t187707 = ({ const Value t187708 = F6_83566; if (t187708.none()) goto L187706; get(t187708, NM(608), SITE(123581)); }); L187706: t187707; }), ({ Value t187710; t187710 = ({ const Value t187711 = F6_83566; if (t187711.none()) goto L187709; get(t187711, NM(623), SITE(123582)); }); L187709: t187710; }), ({ Value t187713; t187713 = ({ const Value t187714 = F6_83566; if (t187714.none()) goto L187712; get(t187714, NM(761), SITE(123583)); }); L187712: t187713; })});
}
// function 110660
Value w13973(const Call& c) { (void)c;   const double d2_83575 = num(c.fn->held_()[0]);  Value v_83576 = c[0]; 
return Value((num(v_83576) * d2_83575));
}
// function 110926
Value w14031(const Call& c) { (void)c;   const Value tun_83636 = c.fn->held_()[0]; const Value bri_83637 = c.fn->held_()[1]; const Value town2_83638 = c.fn->held_()[2]; const Value stops2_83639 = c.fn->held_()[3];  Value X2_83840 = c[0]; Value r_83841 = c[1]; 
return Value((((!truthy(({ const Value t188317 = tun_83636; ({ const Value t188318[] = {Value(function(w14032, "", 1, {X2_83840, r_83841}, 2))}; invoke(t188317, NM(55), SITE(124192), t188318, uint32_t(1)); }); })) && !truthy(({ const Value t188319 = bri_83637; ({ const Value t188320[] = {Value(function(w14033, "", 1, {X2_83840, r_83841}, 2))}; invoke(t188319, NM(55), SITE(124193), t188320, uint32_t(1)); }); }))) && !truthy(({ const Value t188321 = town2_83638; ({ const Value t188322[] = {Value(function(w14034, "", 1, {X2_83840, r_83841}, 2))}; invoke(t188321, NM(55), SITE(124194), t188322, uint32_t(1)); }); }))) && !truthy(({ const Value t188323 = stops2_83639; ({ const Value t188324[] = {Value(function(w14035, "", 1, {X2_83840, r_83841}, 2))}; invoke(t188323, NM(55), SITE(124195), t188324, uint32_t(1)); }); }))));
}
// function 110926
Value w14034(const Call& c) { (void)c;   const Value X2_83840 = c.fn->held_()[0]; const Value r_83841 = c.fn->held_()[1];  Value q2_83844 = c[0]; 
return Value((less(X2_83840, Value((num(get(q2_83844, NM(77), SITE(124200))) - num(r_83841))), 1) && less(X2_83840, add(get(q2_83844, NM(75), SITE(124201)), r_83841), 0)));
}
// function 110959
Value w14045(const Call& c) { Globals& G = *now_; (void)c;   const Value p_83868 = c.fn->held_()[0];  Value i_83869 = c[0]; 
double d_83870 = std::fabs(({ Value t188340 = get(p_83868, NM(77), SITE(124222)); (num(t188340) - num(get(i_83869, NM(77), SITE(124223)))); }));
return Value((((d_83870 > 103.0) && less(Value(d_83870), add(get(G.STOP_672, NM(100), SITE(124224)), Value(20.0)), 0)) && ({ double t188343 = (({ Value t188342 = ({ const Value t188341[] = {Value(d_83870)}; call(G.slip_677, undefined, t188341, uint32_t(1)); }); (num(t188342) * num(get(G.YARD_1000, NM(768), SITE(124225)))); }) - 1.75); less(Value(t188343), add(get(p_83868, NM(1675), SITE(124226)), Value(1.0)), 0); })));
}
// function 112301
Value w14237(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_85119 = c[0]; 
return Value((!equal(t2_85119, ({ Value t190914; t190914 = ({ const Value t190915 = element(get(self, NM(135), SITE(126905)), 0.0); if (t190915.none()) goto L190913; get(t190915, NM(122), SITE(126906)); }); L190913: t190914; })) && !equal(t2_85119, ({ Value t190917; t190917 = ({ const Value t190918 = element(get(self, NM(135), SITE(126907)), 1.0); if (t190918.none()) goto L190916; get(t190918, NM(122), SITE(126908)); }); L190916: t190917; }))));
}
// gx 112603
Value w14273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85275 = c[0]; Value x02_85276 = c[1]; Value x12_85277 = c[2]; Value stops2_85278 = c[3]; 
(void)({ const Value t191380 = self; ({ const Value t191381[] = {element(({ const Value t191382[] = {d_85275}; call(G.path3_3603, undefined, t191382, uint32_t(1)); }), 0.0), ({ const Value t191383 = get(self, NM(128), SITE(127329)); ({ const Value t191384[] = {x02_85276, Value(0.0), x12_85277, Value(0.0)}; invoke(t191383, NM(265), SITE(127330), t191384, uint32_t(4)); }); }), stops2_85278}; invoke(t191380, NM(3235), SITE(127331), t191381, uint32_t(3)); }); });
return undefined;
}
// lamps 116494
Value w14509(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85907 = c[0]; 
(void)({ const Value t194174 = ({ const Value t194173[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair2_3710, undefined, t194173, uint32_t(5)); }); ({ const Value t194175[] = {P15_85907}; call(t194174, undefined, t194175, uint32_t(1)); }); });
(void)({ const Value t194176[] = {P15_85907, ({ const Value t194177[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan2_3627, undefined, t194177, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole2_3650, undefined, t194176, uint32_t(4)); });
(void)({ const Value t194178[] = {P15_85907, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(2525), Value(0.5), Value(1.4)}; call(G.slats_3649, undefined, t194178, uint32_t(9)); });
(void)({ const Value t194179 = P15_85907; ({ const Value t194180[] = {({ const Value t194181[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov_3626, undefined, t194181, uint32_t(3)); }), TX(1424)}; invoke(t194179, NM(96), SITE(128174), t194180, uint32_t(2)); }); });
(void)f4575(P15_85907, 84.0, 50.0, 4.6);
return undefined;
}
// back 116565
Value w14514(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85918 = c[0]; 
Value g_85919 = ({ const Value t194223[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_3624, undefined, t194223, uint32_t(4)); });
(void)({ const Value t194224 = P14_85918; ({ const Value t194225[] = {g_85919, Value(1.4), TX(2498), Value(0.85)}; invoke(t194224, NM(183), SITE(128189), t194225, uint32_t(4)); }); });
(void)({ const Value t194226 = P14_85918; ({ const Value t194227[] = {g_85919, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194226, NM(236), SITE(128190), t194227, uint32_t(4)); }); });
for (Walk t194228(listed({Value(0.0), Value(58.0)})); t194228.next();) { Value x_85920 = t194228.now();
{
(void)({ const Value t194229 = P14_85918; ({ const Value t194230[] = {({ const Value t194231[] = {Value((num(x_85920) - (truthy(x_85920) ? 4.0 : 0.0))), Value(120.0), add(x_85920, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx_3625, undefined, t194231, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t194229, NM(96), SITE(128191), t194230, uint32_t(3)); }); });
(void)({ const Value t194232 = P14_85918; ({ const Value t194233[] = {glue({TX(1643), add(x_85920, Value(4.0)), TX(8979), add(x_85920, Value(4.0)), TX(8980)}), Value(0.7), TX(1424), Value(0.5)}; invoke(t194232, NM(1799), SITE(128192), t194233, uint32_t(4)); }); });
}
}
for (Walk t194234(listed({Value(158.0), Value(214.0)})); t194234.next();) { Value y_85921 = t194234.now();
{
(void)({ const Value t194235 = P14_85918; ({ const Value t194236[] = {({ const Value t194237[] = {Value((-114.0)), y_85921, Value(114.0), add(y_85921, Value(7.0)), Value(1.0)}; call(G.bx_3625, undefined, t194237, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t194235, NM(181), SITE(128193), t194236, uint32_t(3)); }); });
(void)({ const Value t194238 = P14_85918; ({ const Value t194239[] = {glue({TX(8981), y_85921, TX(8982), y_85921}), Value(0.8), TX(1424), Value(0.45)}; invoke(t194238, NM(183), SITE(128194), t194239, uint32_t(4)); }); });
(void)({ const Value t194240 = P14_85918; ({ const Value t194241[] = {glue({TX(8981), add(y_85921, Value(7.0)), TX(8982), add(y_85921, Value(7.0))}), Value(0.6), TX(1355), Value(0.6)}; invoke(t194240, NM(183), SITE(128195), t194241, uint32_t(4)); }); });
}
}
(void)({ const Value t194242 = P14_85918; ({ const Value t194243[] = {({ const Value t194244[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov_3626, undefined, t194244, uint32_t(3)); }), TX(2524)}; invoke(t194242, NM(96), SITE(128196), t194243, uint32_t(2)); }); });
(void)({ const Value t194245 = P14_85918; ({ const Value t194246[] = {({ const Value t194247[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov_3626, undefined, t194247, uint32_t(3)); }), TX(1424)}; invoke(t194245, NM(96), SITE(128197), t194246, uint32_t(2)); }); });
(void)({ const Value t194248 = P14_85918; ({ const Value t194249[] = {({ const Value t194250[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx_3625, undefined, t194250, uint32_t(5)); }), TX(2524)}; invoke(t194248, NM(96), SITE(128198), t194249, uint32_t(2)); }); });
(void)({ const Value t194251 = P14_85918; ({ const Value t194252[] = {({ const Value t194253[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx_3625, undefined, t194253, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t194251, NM(236), SITE(128199), t194252, uint32_t(4)); }); });
(void)f4600(P14_85918, 104.0, undefined);
return undefined;
}
// back 117903
Value w14609(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86200 = c[0]; 
Value d_86201 = ({ const Value t195889[] = {Value(48.0), Value(44.0), Value(90.0), Value(46.0), Value(5.0)}; call(G.pan2_3627, undefined, t195889, uint32_t(5)); });
(void)({ const Value t195890 = P14_86200; ({ const Value t195891[] = {d_86201, Value(0.7), TX(2498), Value(0.8)}; invoke(t195890, NM(183), SITE(128741), t195891, uint32_t(4)); }); });
(void)({ const Value t195892 = P14_86200; ({ const Value t195893[] = {d_86201, Value(48.0), Value(90.0), listed({listed({Value(0.0), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t195892, NM(236), SITE(128742), t195893, uint32_t(4)); }); });
(void)({ const Value t195894 = P14_86200; ({ const Value t195895[] = {({ const Value t195896[] = {Value((-62.0)), Value(62.0), Value(62.0), Value(65.0)}; call(G.bx_3625, undefined, t195896, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t195894, NM(181), SITE(128743), t195895, uint32_t(3)); }); });
(void)({ const Value t195897[] = {P14_86200, listed({listed({Value(50.0), Value(68.0)}), listed({Value(61.0), Value(68.0)}), listed({Value(61.0), Value(90.0)}), listed({Value(50.0), Value(90.0)})}), TX(9093), Value(true), Value(1.6), TX(1423)}; call(G.lam_6667, undefined, t195897, uint32_t(6)); });
(void)({ const Value t195898 = P14_86200; ({ const Value t195899[] = {({ const Value t195900[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3625, undefined, t195900, uint32_t(5)); }), TX(1423)}; invoke(t195898, NM(181), SITE(128744), t195899, uint32_t(2)); }); });
(void)({ const Value t195901 = P14_86200; ({ const Value t195902[] = {({ const Value t195903[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3625, undefined, t195903, uint32_t(5)); }), Value(30.0), Value(42.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(0.6), TX(1575), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t195901, NM(236), SITE(128745), t195902, uint32_t(4)); }); });
(void)({ const Value t195904 = P14_86200; ({ const Value t195905[] = {({ const Value t195906[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3625, undefined, t195906, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t195904, NM(183), SITE(128746), t195905, uint32_t(4)); }); });
(void)({ const Value t195907 = P14_86200; ({ const Value t195908[] = {Value(0.0), Value(54.0), Value(28.0), Value(14.0)}; invoke(t195907, NM(570), SITE(128747), t195908, uint32_t(4)); }); });
for (Walk t195909(listed({Value(16.0), Value(28.0), Value(40.0)})); t195909.next();) { Value x_86202 = t195909.now();
(void)({ const Value t195910 = P14_86200; ({ const Value t195911[] = {({ const Value t195912[] = {x_86202, Value(95.0), Value(2.4)}; call(G.ov_3626, undefined, t195912, uint32_t(3)); }), (equal(x_86202, Value(28.0)) ? TX(1426) : TX(45))}; invoke(t195910, NM(96), SITE(128748), t195911, uint32_t(2)); }); });
}
(void)({ const Value t195913[] = {P14_86200, Value((-34.0)), Value(26.0), Value(2.6)}; call(G.pipe2_3640, undefined, t195913, uint32_t(4)); });
return undefined;
}
// rear 118264
Value w14634(const Call& c) { (void)c;     Value P14_86261 = c[0]; 
(void)f4615(P14_86261, 0.0);
return undefined;
}
// function 118895
Value w14696(const Call& c) { (void)c;     Value q2_86384 = c[0]; 
Value hard_86385 = ({ const Value t196940 = q2_86384; ({ const Value t196941[] = {TX(1396)}; invoke(t196940, NM(1057), SITE(129062), t196941, uint32_t(1)); }); }); const Value t196948 = listOf(({ const Value t196946 = ({ const Value t196944 = ({ const Value t196942 = q2_86384; ({ const Value t196943[] = {TX(1396), TX(2)}; invoke(t196942, NM(1534), SITE(129063), t196943, uint32_t(2)); }); }); ({ const Value t196945[] = {TX(1)}; invoke(t196944, NM(20), SITE(129064), t196945, uint32_t(1)); }); }); ({ const Value t196947[] = {global(NM(1041), SITE(129065))}; invoke(t196946, NM(16), SITE(129066), t196947, uint32_t(1)); }); })); Value x_86386 = element(t196948, 0.0); Value y_86387 = element(t196948, 1.0);
return made(SHAPE(2072), {x_86386, y_86387, hard_86385});
}
// bonnet 120466
Value w14753(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86767 = c[0]; 
Value T4_86768 = ({ const Value t200213[] = {TX(9827)}; call(G.s_3754, undefined, t200213, uint32_t(1)); }); Value G16_86769 = ({ const Value t200214[] = {TX(9828)}; call(G.s_3754, undefined, t200214, uint32_t(1)); });
for (Walk t200215(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t200215.next();) { const Value t200216 = listOf(t200215.now()); Value a2_86771 = element(t200216, 0.0); Value b_86772 = element(t200216, 1.0); Value c2_86773 = element(t200216, 2.0); Value d_86774 = element(t200216, 3.0); Value w_86775 = element(t200216, 4.0);
{
(void)({ const Value t200217 = P14_86767; ({ const Value t200218[] = {glue({TX(1643), a2_86771, TX(1), b_86772, TX(2495), c2_86773, TX(1), d_86774}), w_86775, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t200217, NM(1799), SITE(130200), t200218, uint32_t(4)); }); });
(void)({ const Value t200219 = P14_86767; ({ const Value t200220[] = {glue({TX(1643), a2_86771, TX(1), add(b_86772, Value((num(w_86775) * 0.25))), TX(2495), c2_86773, TX(1), add(d_86774, Value((num(w_86775) * 0.25)))}), Value((num(w_86775) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t200219, NM(1799), SITE(130201), t200220, uint32_t(4)); }); });
}
}
(void)({ const Value t200221 = P14_86767; ({ const Value t200222[] = {G16_86769, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t200221, NM(96), SITE(130202), t200222, uint32_t(2)); }); });
(void)({ const Value t200223 = P14_86767; ({ const Value t200224[] = {T4_86768, TX(2544)}; invoke(t200223, NM(96), SITE(130203), t200224, uint32_t(2)); }); });
(void)({ const Value t200225 = P14_86767; ({ const Value t200226[] = {T4_86768, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t200225, NM(1800), SITE(130204), t200226, uint32_t(4)); }); });
for (Walk t200227(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t200227.next();) { Value x_86776 = t200227.now();
(void)({ const Value t200228 = P14_86767; ({ const Value t200229[] = {glue({TX(1643), x_86776, TX(9829)}), Value(0.6), TX(1424), Value(0.85)}; invoke(t200228, NM(1799), SITE(130205), t200229, uint32_t(4)); }); });
}
(void)({ const Value t200230 = P14_86767; ({ const Value t200231[] = {({ const Value t200232[] = {TX(9830)}; call(G.s_3754, undefined, t200232, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t200230, NM(1799), SITE(130206), t200231, uint32_t(4)); }); });
Value N8_86770 = ({ const Value t200233[] = {TX(9831)}; call(G.m_3755, undefined, t200233, uint32_t(1)); });
(void)({ const Value t200234 = P14_86767; ({ const Value t200235[] = {N8_86770}; invoke(t200234, NM(181), SITE(130207), t200235, uint32_t(1)); }); });
(void)({ const Value t200236 = P14_86767; ({ const Value t200237[] = {N8_86770, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.6), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t200236, NM(236), SITE(130208), t200237, uint32_t(4)); }); });
(void)({ const Value t200238 = P14_86767; ({ const Value t200239[] = {N8_86770, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1766), Value(0.45)}), listed({Value(0.25), TX(1766), Value(0.04)}), listed({Value(0.5), TX(1355), Value(0.12)}), listed({Value(0.75), TX(1766), Value(0.04)}), listed({Value(1.0), TX(1766), Value(0.45)})})}; invoke(t200238, NM(1798), SITE(130209), t200239, uint32_t(4)); }); });
(void)({ const Value t200240 = P14_86767; ({ const Value t200241[] = {({ const Value t200242[] = {TX(9832)}; call(G.s_3754, undefined, t200242, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.6)}; invoke(t200240, NM(183), SITE(130210), t200241, uint32_t(4)); }); });
(void)({ const Value t200243 = P14_86767; ({ const Value t200244[] = {TX(9833), Value(0.5), TX(1424), Value(0.9)}; invoke(t200243, NM(183), SITE(130211), t200244, uint32_t(4)); }); });
return undefined;
}
// D9 121121
double f14788(Value m3_87001, Value n3_87002) { 
return ({ const double t201485 = ({ double t201484 = ({ Value t201482 = element(m3_87001, 0.0); (num(t201482) - num(element(n3_87002, 0.0))); }); Jhypot(t201484, ({ Value t201483 = element(m3_87001, 1.0); (num(t201483) - num(element(n3_87002, 1.0))); })); }); truthy(t201485) ? t201485 : 0.000001; });
}
// second 121252
Value w14811(const Call& c) { (void)c;     Value P14_87122 = c[0]; 
const Value t201705 = listOf(get(get(P14_87122, NM(135), SITE(130713)), NM(6), SITE(130714))); Value r_87123 = element(t201705, 0.0); Value g_87124 = element(t201705, 1.0); Value b_87125 = element(t201705, 2.0);
return (less(g_87124, add(r_87123, Value(50.0)), 1) ? listed({Value(64.0), Value(48.0), Value(156.0)}) : (less(r_87123, add(g_87124, Value(90.0)), 1) ? listed({Value(36.0), Value(40.0), Value(43.0)}) : listed({Value(31.0), Value(63.0), Value(140.0)})));
}
// rear 121521
Value w14818(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87176 = c[0]; 
(void)({ const Value t202235 = P14_87176; ({ const Value t202236[] = {({ const Value t202237[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box6_3784, undefined, t202237, uint32_t(4)); }), TX(1424)}; invoke(t202235, NM(181), SITE(130892), t202236, uint32_t(2)); }); });
(void)({ const Value t202238 = P14_87176; ({ const Value t202239[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t202238, NM(539), SITE(130893), t202239, uint32_t(3)); }); });
(void)({ const Value t202240 = P14_87176; ({ const Value t202241[] = {({ const Value t202242[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box6_3784, undefined, t202242, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t202240, NM(181), SITE(130894), t202241, uint32_t(2)); }); });
(void)({ const Value t202243[] = {P14_87176, ({ const Value t202244[] = {G.E53r_3810}; call(G.half2_3779, undefined, t202244, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint2_3786, undefined, t202243, uint32_t(6)); });
(void)({ const Value t202245 = P14_87176; ({ const Value t202246[] = {({ const Value t202247[] = {TX(10169)}; call(G.shut_3781, undefined, t202247, uint32_t(1)); }), TX(1424), Value(0.6)}; invoke(t202245, NM(96), SITE(130895), t202246, uint32_t(3)); }); });
(void)({ const Value t202248 = P14_87176; ({ const Value t202249[] = {({ const Value t202250[] = {TX(10170)}; call(G.run4_3782, undefined, t202250, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t202248, NM(1799), SITE(130896), t202249, uint32_t(4)); }); });
(void)({ const Value t202251[] = {P14_87176, ({ const Value t202252[] = {TX(10171)}; call(G.half2_3779, undefined, t202252, uint32_t(1)); }), ({ const Value t202253[] = {TX(10172)}; call(G.half2_3779, undefined, t202253, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane5_3788, undefined, t202251, uint32_t(5)); });
(void)({ const Value t202254 = P14_87176; ({ const Value t202255[] = {({ const Value t202256[] = {TX(10173)}; call(G.half2_3779, undefined, t202256, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.7)})})}; invoke(t202254, NM(236), SITE(130897), t202255, uint32_t(4)); }); });
(void)({ const Value t202257 = P14_87176; ({ const Value t202258[] = {({ const Value t202259[] = {TX(10174)}; call(G.shut_3781, undefined, t202259, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t202257, NM(181), SITE(130898), t202258, uint32_t(3)); }); });
(void)({ const Value t202260 = P14_87176; ({ const Value t202261[] = {TX(10175), Value(1.2), TX(1424)}; invoke(t202260, NM(183), SITE(130899), t202261, uint32_t(3)); }); });
(void)({ const Value t202262 = P14_87176; ({ const Value t202263[] = {({ const Value t202264[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov2_3783, undefined, t202264, uint32_t(4)); }), TX(1424)}; invoke(t202262, NM(181), SITE(130900), t202263, uint32_t(2)); }); });
(void)({ const Value t202265 = P14_87176; ({ const Value t202266[] = {({ const Value t202267[] = {TX(10176)}; call(G.half2_3779, undefined, t202267, uint32_t(1)); }), TX(2542)}; invoke(t202265, NM(181), SITE(130901), t202266, uint32_t(2)); }); });
(void)({ const Value t202268 = P14_87176; ({ const Value t202269[] = {({ const Value t202270[] = {TX(10177)}; call(G.half2_3779, undefined, t202270, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t202268, NM(181), SITE(130902), t202269, uint32_t(2)); }); });
(void)({ const Value t202271 = P14_87176; ({ const Value t202272[] = {({ const Value t202273[] = {TX(10178)}; call(G.shut_3781, undefined, t202273, uint32_t(1)); }), TX(1416)}; invoke(t202271, NM(96), SITE(130903), t202272, uint32_t(2)); }); });
(void)({ const Value t202274 = P14_87176; ({ const Value t202275[] = {({ const Value t202276[] = {TX(10179)}; call(G.shut_3781, undefined, t202276, uint32_t(1)); }), TX(1424), Value(0.4)}; invoke(t202274, NM(96), SITE(130904), t202275, uint32_t(3)); }); });
(void)({ const Value t202277 = P14_87176; ({ const Value t202278[] = {({ const Value t202279[] = {TX(10180)}; call(G.half2_3779, undefined, t202279, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t202277, NM(181), SITE(130905), t202278, uint32_t(3)); }); });
Value W8_87177 = ({ const Value t202280[] = {TX(10181)}; call(G.half2_3779, undefined, t202280, uint32_t(1)); });
(void)({ const Value t202281 = P14_87176; ({ const Value t202282[] = {W8_87177}; invoke(t202281, NM(181), SITE(130906), t202282, uint32_t(1)); }); });
(void)({ const Value t202283 = P14_87176; ({ const Value t202284[] = {W8_87177, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(0.45), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1355), Value(0.25)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t202283, NM(236), SITE(130907), t202284, uint32_t(4)); }); });
(void)({ const Value t202285 = P14_87176; ({ const Value t202286[] = {W8_87177, Value(0.4), TX(2498), Value(0.7)}; invoke(t202285, NM(183), SITE(130908), t202286, uint32_t(4)); }); });
(void)({ const Value t202287 = P14_87176; ({ const Value t202288[] = {({ const Value t202289[] = {TX(10182)}; call(G.half2_3779, undefined, t202289, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.26)}), listed({Value(0.7), TX(1416), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t202287, NM(236), SITE(130909), t202288, uint32_t(4)); }); });
(void)({ const Value t202290 = P14_87176; ({ const Value t202291[] = {({ const Value t202292[] = {TX(10183)}; call(G.half2_3779, undefined, t202292, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202290, NM(236), SITE(130910), t202291, uint32_t(4)); }); });
(void)({ const Value t202293 = P14_87176; ({ const Value t202294[] = {({ const Value t202295[] = {TX(10184)}; call(G.arch2_3780, undefined, t202295, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.4)}; invoke(t202293, NM(183), SITE(130911), t202294, uint32_t(4)); }); });
Value H6_87178 = ({ const Value t202296[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box6_3784, undefined, t202296, uint32_t(5)); });
(void)({ const Value t202297 = P14_87176; ({ const Value t202298[] = {H6_87178}; invoke(t202297, NM(181), SITE(130912), t202298, uint32_t(1)); }); });
(void)({ const Value t202299 = P14_87176; ({ const Value t202300[] = {H6_87178, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(0.25), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.5)})})}; invoke(t202299, NM(236), SITE(130913), t202300, uint32_t(4)); }); });
(void)({ const Value t202301 = P14_87176; ({ const Value t202302[] = {H6_87178, Value(0.4), TX(2498), Value(0.6)}; invoke(t202301, NM(183), SITE(130914), t202302, uint32_t(4)); }); });
(void)({ const Value t202303 = P14_87176; ({ const Value t202304[] = {({ const Value t202305[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box6_3784, undefined, t202305, uint32_t(5)); }), TX(1766), Value(0.55)}; invoke(t202303, NM(181), SITE(130915), t202304, uint32_t(3)); }); });
(void)({ const Value t202306 = P14_87176; ({ const Value t202307[] = {TX(2517), ({ const Value t202308[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box6_3784, undefined, t202308, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t202306, NM(257), SITE(130916), t202307, uint32_t(3)); }); });
for (Walk t202309(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t202309.next();) { Value y_87180 = t202309.now();
(void)({ const Value t202310 = P14_87176; ({ const Value t202311[] = {glue({TX(10185), y_87180, TX(10186)}), Value(0.25), TX(1424), Value(0.3)}; invoke(t202310, NM(1799), SITE(130917), t202311, uint32_t(4)); }); });
}
(void)({ const Value t202312 = P14_87176; ({ const Value t202313[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t202312, NM(570), SITE(130918), t202313, uint32_t(4)); }); });
(void)({ const Value t202314 = P14_87176; ({ const Value t202315[] = {({ const Value t202316[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_3784, undefined, t202316, uint32_t(5)); }), TX(1424)}; invoke(t202314, NM(181), SITE(130919), t202315, uint32_t(2)); }); });
(void)({ const Value t202317 = P14_87176; ({ const Value t202318[] = {({ const Value t202319[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_3784, undefined, t202319, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t202317, NM(183), SITE(130920), t202318, uint32_t(4)); }); });
(void)({ const Value t202320 = P14_87176; ({ const Value t202321[] = {({ const Value t202322[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box6_3784, undefined, t202322, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t202320, NM(181), SITE(130921), t202321, uint32_t(2)); }); });
(void)({ const Value t202323 = P14_87176; ({ const Value t202324[] = {({ const Value t202325[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov2_3783, undefined, t202325, uint32_t(3)); }), TX(2542)}; invoke(t202323, NM(181), SITE(130922), t202324, uint32_t(2)); }); });
(void)({ const Value t202326 = P14_87176; ({ const Value t202327[] = {({ const Value t202328[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_3784, undefined, t202328, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t202326, NM(181), SITE(130923), t202327, uint32_t(2)); }); });
(void)({ const Value t202329 = P14_87176; ({ const Value t202330[] = {({ const Value t202331[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_3784, undefined, t202331, uint32_t(5)); }), Value(0.3), TX(2542), Value(0.7)}; invoke(t202329, NM(183), SITE(130924), t202330, uint32_t(4)); }); });
(void)({ const Value t202332 = P14_87176; ({ const Value t202333[] = {({ const Value t202334[] = {TX(10187)}; call(G.shut_3781, undefined, t202334, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t202332, NM(96), SITE(130925), t202333, uint32_t(3)); }); });
(void)({ const Value t202335 = P14_87176; ({ const Value t202336[] = {TX(160), ({ const Value t202337[] = {TX(10188)}; call(G.shut_3781, undefined, t202337, uint32_t(1)); }), listed({Value(142.0), Value(22.0), Value(24.0)})}; invoke(t202335, NM(257), SITE(130926), t202336, uint32_t(3)); }); });
(void)({ const Value t202338 = P14_87176; ({ const Value t202339[] = {TX(1857), ({ const Value t202340[] = {TX(10189)}; call(G.shut_3781, undefined, t202340, uint32_t(1)); }), listed({Value(212.0), Value(96.0), Value(30.0)})}; invoke(t202338, NM(257), SITE(130927), t202339, uint32_t(3)); }); });
(void)({ const Value t202341 = P14_87176; ({ const Value t202342[] = {TX(46), ({ const Value t202343[] = {TX(10190)}; call(G.shut_3781, undefined, t202343, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(26.0)})}; invoke(t202341, NM(257), SITE(130928), t202342, uint32_t(3)); }); });
for (Walk t202344(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t202344.next();) { Value y_87181 = t202344.now();
(void)({ const Value t202345 = P14_87176; ({ const Value t202346[] = {glue({TX(2529), y_87181, TX(10191)}), Value(0.22), TX(1424), Value(0.32)}; invoke(t202345, NM(1799), SITE(130929), t202346, uint32_t(4)); }); });
}
(void)({ const Value t202347 = P14_87176; ({ const Value t202348[] = {({ const Value t202349[] = {TX(10192)}; call(G.shut_3781, undefined, t202349, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t202347, NM(1800), SITE(130930), t202348, uint32_t(4)); }); });
Value B12_87179 = ({ const Value t202350[] = {TX(10193)}; call(G.half2_3779, undefined, t202350, uint32_t(1)); });
(void)({ const Value t202351 = P14_87176; ({ const Value t202352[] = {B12_87179}; invoke(t202351, NM(181), SITE(130931), t202352, uint32_t(1)); }); });
(void)({ const Value t202353 = P14_87176; ({ const Value t202354[] = {B12_87179, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.53), TX(1416), Value(0.55)}), listed({Value(0.55), TX(1416), Value(0.16)}), listed({Value(0.88), TX(1355), Value(0.06)}), listed({Value(0.9), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t202353, NM(236), SITE(130932), t202354, uint32_t(4)); }); });
(void)({ const Value t202355 = P14_87176; ({ const Value t202356[] = {({ const Value t202357[] = {TX(10194)}; call(G.arch2_3780, undefined, t202357, uint32_t(1)); }), Value(0.6), TX(2498), Value(0.95)}; invoke(t202355, NM(183), SITE(130933), t202356, uint32_t(4)); }); });
(void)({ const Value t202358 = P14_87176; ({ const Value t202359[] = {({ const Value t202360[] = {TX(10195)}; call(G.arch2_3780, undefined, t202360, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.55)}; invoke(t202358, NM(183), SITE(130934), t202359, uint32_t(4)); }); });
(void)({ const Value t202361 = P14_87176; ({ const Value t202362[] = {({ const Value t202363[] = {TX(10196)}; call(G.run4_3782, undefined, t202363, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.6)}; invoke(t202361, NM(1799), SITE(130935), t202362, uint32_t(4)); }); });
(void)({ const Value t202364 = P14_87176; ({ const Value t202365[] = {({ const Value t202366[] = {TX(10197)}; call(G.half2_3779, undefined, t202366, uint32_t(1)); }), TX(1424)}; invoke(t202364, NM(181), SITE(130936), t202365, uint32_t(2)); }); });
(void)({ const Value t202367 = P14_87176; ({ const Value t202368[] = {TX(10198), Value(1.2), TX(1416)}; invoke(t202367, NM(183), SITE(130937), t202368, uint32_t(3)); }); });
(void)({ const Value t202369 = P14_87176; ({ const Value t202370[] = {({ const Value t202371[] = {TX(10199)}; call(G.shut_3781, undefined, t202371, uint32_t(1)); }), TX(1424)}; invoke(t202369, NM(181), SITE(130938), t202370, uint32_t(2)); }); });
(void)({ const Value t202372 = P14_87176; ({ const Value t202373[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t202372, NM(740), SITE(130939), t202373, uint32_t(5)); }); });
(void)({ const Value t202374 = P14_87176; ({ const Value t202375[] = {({ const Value t202376[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov2_3783, undefined, t202376, uint32_t(4)); }), Value(0.5), TX(2542), Value(0.9)}; invoke(t202374, NM(183), SITE(130940), t202375, uint32_t(4)); }); });
(void)({ const Value t202377 = P14_87176; ({ const Value t202378[] = {({ const Value t202379[] = {TX(10200)}; call(G.run4_3782, undefined, t202379, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t202377, NM(1799), SITE(130941), t202378, uint32_t(4)); }); });
(void)({ const Value t202380 = P14_87176; ({ const Value t202381[] = {({ const Value t202382[] = {TX(10201)}; call(G.shut_3781, undefined, t202382, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202380, NM(1800), SITE(130942), t202381, uint32_t(4)); }); });
(void)({ const Value t202383 = P14_87176; ({ const Value t202384[] = {({ const Value t202385[] = {TX(10202)}; call(G.run4_3782, undefined, t202385, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.7)}; invoke(t202383, NM(1799), SITE(130943), t202384, uint32_t(4)); }); });
return undefined;
}
// front 122521
Value w14852(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87323 = c[0]; 
(void)({ const Value t204435 = P14_87323; ({ const Value t204436[] = {({ const Value t204437[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box6_3784, undefined, t204437, uint32_t(4)); }), TX(1424)}; invoke(t204435, NM(181), SITE(131616), t204436, uint32_t(2)); }); });
(void)({ const Value t204438 = P14_87323; ({ const Value t204439[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t204438, NM(539), SITE(131617), t204439, uint32_t(3)); }); });
Value b_87324 = ({ const Value t204440[] = {TX(10629)}; call(G.half2_3779, undefined, t204440, uint32_t(1)); });
(void)({ const Value t204441[] = {P14_87323, b_87324, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint2_3786, undefined, t204441, uint32_t(6)); });
(void)({ const Value t204442 = P14_87323; ({ const Value t204443[] = {({ const Value t204444[] = {TX(10630)}; call(G.half2_3779, undefined, t204444, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.25), TX(1355), Value(0.08)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t204442, NM(236), SITE(131618), t204443, uint32_t(4)); }); });
(void)({ const Value t204445 = P14_87323; ({ const Value t204446[] = {({ const Value t204447[] = {TX(10631)}; call(G.arch2_3780, undefined, t204447, uint32_t(1)); }), Value(0.7), TX(1423), Value(0.55)}; invoke(t204445, NM(183), SITE(131619), t204446, uint32_t(4)); }); });
(void)({ const Value t204448[] = {P14_87323, ({ const Value t204449[] = {TX(10632)}; call(G.half2_3779, undefined, t204449, uint32_t(1)); }), ({ const Value t204450[] = {TX(10633)}; call(G.half2_3779, undefined, t204450, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane5_3788, undefined, t204448, uint32_t(5)); });
(void)({ const Value t204451 = P14_87323; ({ const Value t204452[] = {({ const Value t204453[] = {TX(10634)}; call(G.shut_3781, undefined, t204453, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t204451, NM(96), SITE(131620), t204452, uint32_t(3)); }); });
(void)({ const Value t204454 = P14_87323; ({ const Value t204455[] = {({ const Value t204456[] = {Value((-7.4)), Value(119.6), Value(14.8), Value(6.0), Value(1.6)}; call(G.box6_3784, undefined, t204456, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t204454, NM(181), SITE(131621), t204455, uint32_t(3)); }); });
(void)({ const Value t204457 = P14_87323; ({ const Value t204458[] = {({ const Value t204459[] = {TX(10635)}; call(G.shut_3781, undefined, t204459, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.8)}; invoke(t204457, NM(183), SITE(131622), t204458, uint32_t(4)); }); });
(void)({ const Value t204460 = P14_87323; ({ const Value t204461[] = {({ const Value t204462[] = {TX(10636)}; call(G.run4_3782, undefined, t204462, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t204460, NM(183), SITE(131623), t204461, uint32_t(4)); }); });
(void)({ const Value t204463 = P14_87323; ({ const Value t204464[] = {({ const Value t204465[] = {TX(10637)}; call(G.run4_3782, undefined, t204465, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.9)}; invoke(t204463, NM(183), SITE(131624), t204464, uint32_t(4)); }); });
(void)({ const Value t204466 = P14_87323; ({ const Value t204467[] = {({ const Value t204468[] = {TX(10638)}; call(G.half2_3779, undefined, t204468, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(1355), Value(0.12)}), listed({Value(0.5), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t204466, NM(236), SITE(131625), t204467, uint32_t(4)); }); });
(void)({ const Value t204469 = P14_87323; ({ const Value t204470[] = {({ const Value t204471[] = {TX(10639)}; call(G.arch2_3780, undefined, t204471, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.7)}; invoke(t204469, NM(183), SITE(131626), t204470, uint32_t(4)); }); });
(void)({ const Value t204472 = P14_87323; ({ const Value t204473[] = {({ const Value t204474[] = {TX(10640)}; call(G.run4_3782, undefined, t204474, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.6)}; invoke(t204472, NM(1799), SITE(131627), t204473, uint32_t(4)); }); });
(void)({ const Value t204475 = P14_87323; ({ const Value t204476[] = {({ const Value t204477[] = {TX(10641)}; call(G.arch2_3780, undefined, t204477, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t204475, NM(183), SITE(131628), t204476, uint32_t(4)); }); });
(void)({ const Value t204478 = P14_87323; ({ const Value t204479[] = {({ const Value t204480[] = {TX(10642)}; call(G.shut_3781, undefined, t204480, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t204478, NM(1800), SITE(131629), t204479, uint32_t(4)); }); });
(void)({ const Value t204481 = P14_87323; ({ const Value t204482[] = {({ const Value t204483[] = {TX(10643)}; call(G.half2_3779, undefined, t204483, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.06)})})}; invoke(t204481, NM(236), SITE(131630), t204482, uint32_t(4)); }); });
(void)({ const Value t204484 = P14_87323; ({ const Value t204485[] = {({ const Value t204486[] = {TX(10643)}; call(G.half2_3779, undefined, t204486, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.45)}; invoke(t204484, NM(183), SITE(131631), t204485, uint32_t(4)); }); });
(void)({ const Value t204487 = P14_87323; ({ const Value t204488[] = {({ const Value t204489[] = {TX(10644)}; call(G.half2_3779, undefined, t204489, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t204487, NM(236), SITE(131632), t204488, uint32_t(4)); }); });
(void)({ const Value t204490 = P14_87323; ({ const Value t204491[] = {({ const Value t204492[] = {TX(10645)}; call(G.half2_3779, undefined, t204492, uint32_t(1)); }), TX(1424)}; invoke(t204490, NM(181), SITE(131633), t204491, uint32_t(2)); }); });
{ double y_87326 = 50.6;
for (; (y_87326 < 64.0); (void)(y_87326 = (y_87326 + 2.3))) {
(void)({ const Value t204494 = P14_87323; ({ const Value t204495[] = {glue({TX(1643), ({ const Value t204496[] = {Value(((-45.6) + ((y_87326 - 50.0) * 0.2)))}; call(G.R_3775, undefined, t204496, uint32_t(1)); }), TX(1), ({ const Value t204497[] = {Value(y_87326)}; call(G.R_3775, undefined, t204497, uint32_t(1)); }), TX(9234), ({ const Value t204498[] = {Value((45.6 - ((y_87326 - 50.0) * 0.2)))}; call(G.R_3775, undefined, t204498, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t204494, NM(183), SITE(131634), t204495, uint32_t(4)); }); });
} }
{ double x_87327 = 5.6;
for (; (x_87327 < 44.0); (void)(x_87327 = (x_87327 + 5.6))) {
(void)({ const Value t204500 = P14_87323; ({ const Value t204501[] = {glue({TX(1643), ({ const Value t204502[] = {Value(x_87327)}; call(G.R_3775, undefined, t204502, uint32_t(1)); }), TX(10646), ({ const Value t204503[] = {Value((x_87327 * 0.97))}; call(G.R_3775, undefined, t204503, uint32_t(1)); }), TX(10647)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t204500, NM(1799), SITE(131635), t204501, uint32_t(4)); }); });
} }
(void)({ const Value t204504 = P14_87323; ({ const Value t204505[] = {({ const Value t204506[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov2_3783, undefined, t204506, uint32_t(3)); }), TX(1355), Value(0.3)}; invoke(t204504, NM(96), SITE(131636), t204505, uint32_t(3)); }); });
(void)({ const Value t204507 = P14_87323; ({ const Value t204508[] = {({ const Value t204509[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov2_3783, undefined, t204509, uint32_t(3)); }), Value(0.4), TX(2498), Value(0.55)}; invoke(t204507, NM(1799), SITE(131637), t204508, uint32_t(4)); }); });
(void)({ const Value t204510 = P14_87323; ({ const Value t204511[] = {({ const Value t204512[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3783, undefined, t204512, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t204510, NM(1800), SITE(131638), t204511, uint32_t(4)); }); });
(void)({ const Value t204513 = P14_87323; ({ const Value t204514[] = {({ const Value t204515[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3783, undefined, t204515, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t204513, NM(1799), SITE(131639), t204514, uint32_t(4)); }); });
(void)({ const Value t204516 = P14_87323; ({ const Value t204517[] = {TX(180), ({ const Value t204518[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3783, undefined, t204518, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t204516, NM(257), SITE(131640), t204517, uint32_t(3)); }); });
(void)({ const Value t204519 = P14_87323; ({ const Value t204520[] = {({ const Value t204521[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3783, undefined, t204521, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.26)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t204519, NM(1800), SITE(131641), t204520, uint32_t(4)); }); });
for (Walk t204522(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t204522.next();) { Value x_87328 = t204522.now();
(void)({ const Value t204523 = P14_87323; ({ const Value t204524[] = {glue({TX(1643), x_87328, TX(1), ({ const Value t204525[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_87328) - 60.0), 2.0)))))}; call(G.R_3775, undefined, t204525, uint32_t(1)); }), TX(9574), ({ const Value t204526[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_87328) - 60.0), 2.0)))))}; call(G.R_3775, undefined, t204526, uint32_t(1)); })}), Value(0.22), TX(2503), Value(0.4)}; invoke(t204523, NM(1799), SITE(131642), t204524, uint32_t(4)); }); });
}
(void)({ const Value t204527 = P14_87323; ({ const Value t204528[] = {({ const Value t204529[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box6_3784, undefined, t204529, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t204527, NM(96), SITE(131643), t204528, uint32_t(3)); }); });
(void)({ const Value t204530 = P14_87323; ({ const Value t204531[] = {TX(1857), ({ const Value t204532[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box6_3784, undefined, t204532, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t204530, NM(257), SITE(131644), t204531, uint32_t(3)); }); });
Value u_87325 = ({ const Value t204533[] = {TX(10626)}; call(G.half2_3779, undefined, t204533, uint32_t(1)); });
(void)({ const Value t204534 = P14_87323; ({ const Value t204535[] = {u_87325, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t204534, NM(236), SITE(131645), t204535, uint32_t(4)); }); });
(void)({ const Value t204536 = P14_87323; ({ const Value t204537[] = {u_87325, Value(0.4), TX(1424), Value(0.7)}; invoke(t204536, NM(183), SITE(131646), t204537, uint32_t(4)); }); });
(void)({ const Value t204538 = P14_87323; ({ const Value t204539[] = {({ const Value t204540[] = {TX(10627)}; call(G.arch2_3780, undefined, t204540, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t204538, NM(183), SITE(131647), t204539, uint32_t(4)); }); });
(void)({ const Value t204541 = P14_87323; ({ const Value t204542[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t204541, NM(570), SITE(131648), t204542, uint32_t(4)); }); });
(void)({ const Value t204543 = P14_87323; ({ const Value t204544[] = {({ const Value t204545[] = {TX(10648)}; call(G.run4_3782, undefined, t204545, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.65)}; invoke(t204543, NM(1799), SITE(131649), t204544, uint32_t(4)); }); });
return undefined;
}
// rear 123313
Value w14879(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87471 = c[0]; 
(void)({ const Value t205965 = P14_87471; ({ const Value t205966[] = {TX(10889), Value(1.2), TX(1424), Value(1.0)}; invoke(t205965, NM(1799), SITE(132123), t205966, uint32_t(4)); }); });
(void)({ const Value t205967 = P14_87471; ({ const Value t205968[] = {({ const Value t205969[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3783, undefined, t205969, uint32_t(4)); }), TX(1424)}; invoke(t205967, NM(96), SITE(132124), t205968, uint32_t(2)); }); });
(void)({ const Value t205970 = P14_87471; ({ const Value t205971[] = {({ const Value t205972[] = {Value(38.6), Value(111.6), Value(5.3), Value(3.2)}; call(G.ov2_3783, undefined, t205972, uint32_t(4)); }), Value(108.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t205970, NM(1800), SITE(132125), t205971, uint32_t(4)); }); });
(void)({ const Value t205973[] = {P14_87471, ({ const Value t205974[] = {TX(10890)}; call(G.run4_3782, undefined, t205974, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3805, undefined, t205973, uint32_t(5)); });
(void)({ const Value t205975[] = {P14_87471, TX(10891), Value(3.4), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205975, uint32_t(5)); });
(void)({ const Value t205976 = P14_87471; ({ const Value t205977[] = {({ const Value t205978[] = {TX(10892)}; call(G.half2_3779, undefined, t205978, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t205976, NM(181), SITE(132126), t205977, uint32_t(2)); }); });
(void)({ const Value t205979 = P14_87471; ({ const Value t205980[] = {({ const Value t205981[] = {TX(10893)}; call(G.half2_3779, undefined, t205981, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t205979, NM(181), SITE(132127), t205980, uint32_t(2)); }); });
(void)({ const Value t205982[] = {P14_87471, listed({listed({Value(34.0), Value(102.8), Value(4.2)}), listed({Value(36.4), Value(102.0), Value(4.0)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205982, uint32_t(3)); });
(void)({ const Value t205983[] = {P14_87471, listed({listed({Value(20.0), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.6)}), listed({Value(34.6), Value(104.0), Value(4.0)})})}; call(G.limb4_3797, undefined, t205983, uint32_t(2)); });
(void)({ const Value t205984[] = {P14_87471, listed({listed({Value(11.0), Value(93.0), Value(10.0)}), listed({Value(23.0), Value(87.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.4), Value(51.0), Value(4.8)})})}; call(G.limb4_3797, undefined, t205984, uint32_t(2)); });
(void)({ const Value t205985[] = {P14_87471, listed({listed({Value(20.2), Value(50.0), Value(4.6)}), listed({Value(20.4), Value(43.6), Value(4.6)})}), G.GLOVE_3799}; call(G.limb4_3797, undefined, t205985, uint32_t(3)); });
(void)({ const Value t205986[] = {P14_87471, Value(138.0)}; call(G.hat2_3800, undefined, t205986, uint32_t(2)); });
(void)({ const Value t205987[] = {P14_87471, ({ const Value t205988[] = {TX(10894)}; call(G.half2_3779, undefined, t205988, uint32_t(1)); }), Value(87.0), Value(131.0)}; call(G.back3_3798, undefined, t205987, uint32_t(4)); });
(void)({ const Value t205989 = P14_87471; ({ const Value t205990[] = {({ const Value t205991[] = {TX(10895)}; call(G.shut_3781, undefined, t205991, uint32_t(1)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t205989, NM(96), SITE(132128), t205990, uint32_t(2)); }); });
(void)({ const Value t205992 = P14_87471; ({ const Value t205993[] = {({ const Value t205994[] = {TX(10895)}; call(G.shut_3781, undefined, t205994, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t205992, NM(1799), SITE(132129), t205993, uint32_t(4)); }); });
Value e_87472 = ({ const Value t205995[] = {TX(10896)}; call(G.shut_3781, undefined, t205995, uint32_t(1)); });
(void)({ const Value t205996 = P14_87471; ({ const Value t205997[] = {e_87472, TX(2524)}; invoke(t205996, NM(181), SITE(132130), t205997, uint32_t(2)); }); });
(void)({ const Value t205998 = P14_87471; ({ const Value t205999[] = {e_87472, Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t205998, NM(236), SITE(132131), t205999, uint32_t(4)); }); });
(void)({ const Value t206000 = P14_87471; ({ const Value t206001[] = {e_87472, Value(0.4), TX(1424), Value(0.7)}; invoke(t206000, NM(183), SITE(132132), t206001, uint32_t(4)); }); });
(void)({ const Value t206002 = P14_87471; ({ const Value t206003[] = {({ const Value t206004[] = {Value(17.0), Value(37.4), Value(4.2)}; call(G.ov2_3783, undefined, t206004, uint32_t(3)); }), TX(1424)}; invoke(t206002, NM(181), SITE(132133), t206003, uint32_t(2)); }); });
(void)({ const Value t206005 = P14_87471; ({ const Value t206006[] = {({ const Value t206007[] = {Value(17.0), Value(37.4), Value(3.2)}; call(G.ov2_3783, undefined, t206007, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t206005, NM(181), SITE(132134), t206006, uint32_t(2)); }); });
(void)({ const Value t206008 = P14_87471; ({ const Value t206009[] = {({ const Value t206010[] = {Value(17.0), Value(37.4), Value(2.3)}; call(G.ov2_3783, undefined, t206010, uint32_t(3)); }), TX(1424)}; invoke(t206008, NM(181), SITE(132135), t206009, uint32_t(2)); }); });
(void)({ const Value t206011 = P14_87471; ({ const Value t206012[] = {({ const Value t206013[] = {TX(10897)}; call(G.half2_3779, undefined, t206013, uint32_t(1)); }), TX(1424)}; invoke(t206011, NM(181), SITE(132136), t206012, uint32_t(2)); }); });
(void)({ const Value t206014 = P14_87471; ({ const Value t206015[] = {({ const Value t206016[] = {TX(10898)}; call(G.shut_3781, undefined, t206016, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t206014, NM(96), SITE(132137), t206015, uint32_t(2)); }); });
(void)({ const Value t206017 = P14_87471; ({ const Value t206018[] = {({ const Value t206019[] = {TX(10898)}; call(G.shut_3781, undefined, t206019, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t206017, NM(1799), SITE(132138), t206018, uint32_t(4)); }); });
(void)({ const Value t206020 = P14_87471; ({ const Value t206021[] = {({ const Value t206022[] = {Value(13.6), Value(31.8), Value(2.2)}; call(G.ov2_3783, undefined, t206022, uint32_t(3)); }), TX(2524)}; invoke(t206020, NM(96), SITE(132139), t206021, uint32_t(2)); }); });
(void)({ const Value t206023 = P14_87471; ({ const Value t206024[] = {({ const Value t206025[] = {Value((-11.8)), Value(21.6), Value(1.7), Value(20.0), Value(0.8)}; call(G.box6_3784, undefined, t206025, uint32_t(5)); }), TX(2524)}; invoke(t206023, NM(181), SITE(132140), t206024, uint32_t(2)); }); });
(void)({ const Value t206026[] = {P14_87471, Value(31.65), Value(18.0)}; call(G.tread_3804, undefined, t206026, uint32_t(3)); });
(void)({ const Value t206027 = P14_87471; ({ const Value t206028[] = {({ const Value t206029[] = {TX(10899)}; call(G.half2_3779, undefined, t206029, uint32_t(1)); }), TX(1424)}; invoke(t206027, NM(181), SITE(132141), t206028, uint32_t(2)); }); });
(void)({ const Value t206030 = P14_87471; ({ const Value t206031[] = {TX(10900), Value(1.3), TX(1424), Value(1.0)}; invoke(t206030, NM(1799), SITE(132142), t206031, uint32_t(4)); }); });
(void)({ const Value t206032 = P14_87471; ({ const Value t206033[] = {({ const Value t206034[] = {Value(12.6), Value(81.4), Value(3.3), Value(1.9)}; call(G.ov2_3783, undefined, t206034, uint32_t(4)); }), TX(1424)}; invoke(t206032, NM(96), SITE(132143), t206033, uint32_t(2)); }); });
(void)({ const Value t206035 = P14_87471; ({ const Value t206036[] = {TX(1857), ({ const Value t206037[] = {Value(12.8), Value(81.4), Value(2.7), Value(1.4)}; call(G.ov2_3783, undefined, t206037, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t206035, NM(257), SITE(132144), t206036, uint32_t(3)); }); });
(void)({ const Value t206038 = P14_87471; ({ const Value t206039[] = {Value(0.0), Value(69.0), Value(20.0), Value(14.0)}; invoke(t206038, NM(570), SITE(132145), t206039, uint32_t(4)); }); });
(void)({ const Value t206040 = P14_87471; ({ const Value t206041[] = {({ const Value t206042[] = {TX(10901)}; call(G.half2_3779, undefined, t206042, uint32_t(1)); }), TX(10736)}; invoke(t206040, NM(181), SITE(132146), t206041, uint32_t(2)); }); });
Value t_87473 = ({ const Value t206043[] = {TX(10902)}; call(G.half2_3779, undefined, t206043, uint32_t(1)); });
(void)({ const Value t206044 = P14_87471; ({ const Value t206045[] = {t_87473}; invoke(t206044, NM(181), SITE(132147), t206045, uint32_t(1)); }); });
(void)({ const Value t206046 = P14_87471; ({ const Value t206047[] = {t_87473, Value(89.6), Value(100.8), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t206046, NM(236), SITE(132148), t206047, uint32_t(4)); }); });
(void)({ const Value t206048 = P14_87471; ({ const Value t206049[] = {t_87473, Value(0.4), TX(2498), Value(0.7)}; invoke(t206048, NM(183), SITE(132149), t206049, uint32_t(4)); }); });
(void)({ const Value t206050 = P14_87471; ({ const Value t206051[] = {({ const Value t206052[] = {TX(10903)}; call(G.half2_3779, undefined, t206052, uint32_t(1)); }), TX(1424)}; invoke(t206050, NM(181), SITE(132150), t206051, uint32_t(2)); }); });
(void)({ const Value t206053 = P14_87471; ({ const Value t206054[] = {TX(46), ({ const Value t206055[] = {TX(10904)}; call(G.shut_3781, undefined, t206055, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t206053, NM(257), SITE(132151), t206054, uint32_t(3)); }); });
return undefined;
}
// g 124294
Value f14923(double d_87714) { Globals& G = *now_; 
return ({ const Value t207661[] = {glue({TX(2520), Value((53.4 + d_87714)), TX(11241), Value((54.0 + d_87714)), TX(11242), Value((54.6 + d_87714)), TX(197), Value((61.0 - d_87714)), TX(11243), Value((62.4 - d_87714)), TX(11244), Value((64.6 - d_87714)), TX(1), Value((76.0 - d_87714)), TX(11245), Value((78.0 - d_87714)), TX(11036), Value((78.8 - d_87714)), TX(2550), Value((78.9 - d_87714))})}; call(G.sym_3830, undefined, t207661, uint32_t(1)); });
}
// draw 128220
Value w15088(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88784 = c[0]; 
(void)({ const Value t214356 = P14_88784; ({ const Value t214357[] = {({ const Value t214358[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_3832, undefined, t214358, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t214356, NM(183), SITE(135411), t214357, uint32_t(4)); }); });
(void)({ const Value t214359 = P14_88784; ({ const Value t214360[] = {({ const Value t214361[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_3832, undefined, t214361, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t214359, NM(183), SITE(135412), t214360, uint32_t(4)); }); });
(void)({ const Value t214362 = P14_88784; ({ const Value t214363[] = {({ const Value t214364[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_3832, undefined, t214364, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t214362, NM(183), SITE(135413), t214363, uint32_t(4)); }); });
{ double i_88785 = 0.0;
for (; (i_88785 < 52.0); (i_88785 = (i_88785 + 1.0))) {
{
double a2_88786 = (i_88785 * 0.1208);
(void)({ const Value t214366 = P14_88784; ({ const Value t214367[] = {glue({TX(1643), ({ const Value t214368 = Value((14.9 * std::cos(a2_88786))); ({ const Value t214369[] = {Value(2.0)}; invoke(t214368, NM(174), SITE(135414), t214369, uint32_t(1)); }); }), TX(1), ({ const Value t214370 = Value((14.9 * std::sin(a2_88786))); ({ const Value t214371[] = {Value(2.0)}; invoke(t214370, NM(174), SITE(135415), t214371, uint32_t(1)); }); }), TX(2495), ({ const Value t214372 = Value((15.5 * std::cos(a2_88786))); ({ const Value t214373[] = {Value(2.0)}; invoke(t214372, NM(174), SITE(135416), t214373, uint32_t(1)); }); }), TX(1), ({ const Value t214374 = Value((15.5 * std::sin(a2_88786))); ({ const Value t214375[] = {Value(2.0)}; invoke(t214374, NM(174), SITE(135417), t214375, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t214366, NM(183), SITE(135418), t214367, uint32_t(4)); }); });
}
} }
for (Walk t214376(listed({Value(4.0), Value(176.0), Value(270.0)})); t214376.next();) { Value a2_88787 = t214376.now();
{
double c2_88788 = std::cos(((num(a2_88787) * M_PI) / 180.0)); double s2_88789 = std::sin(((num(a2_88787) * M_PI) / 180.0)); Value S37_88791 = glue({TX(1643), f15089(4.0, 3.4, c2_88788, s2_88789), TX(2495), f15089(10.0, 2.3, c2_88788, s2_88789), TX(2495), f15089(15.0, 2.8, c2_88788, s2_88789), TX(2495), f15089(15.0, (-2.8), c2_88788, s2_88789), TX(2495), f15089(10.0, (-2.3), c2_88788, s2_88789), TX(2495), f15089(4.0, (-3.4), c2_88788, s2_88789), TX(2496)});
(void)({ const Value t214377 = P14_88784; ({ const Value t214378[] = {S37_88791, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t214377, NM(181), SITE(135419), t214378, uint32_t(2)); }); });
(void)({ const Value t214379 = P14_88784; ({ const Value t214380[] = {S37_88791, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t214379, NM(183), SITE(135420), t214380, uint32_t(4)); }); });
(void)({ const Value t214381 = P14_88784; ({ const Value t214382[] = {glue({TX(1643), f15089(8.0, 1.0, c2_88788, s2_88789), TX(2495), f15089(13.4, 1.3, c2_88788, s2_88789), TX(2495), f15089(13.4, (-1.3), c2_88788, s2_88789), TX(2495), f15089(8.0, (-1.0), c2_88788, s2_88789), TX(2496)}), TX(1424)}; invoke(t214381, NM(181), SITE(135421), t214382, uint32_t(2)); }); });
}
}
(void)({ const Value t214383 = P14_88784; ({ const Value t214384[] = {({ const Value t214385[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3832, undefined, t214385, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t214383, NM(181), SITE(135422), t214384, uint32_t(2)); }); });
(void)({ const Value t214386 = P14_88784; ({ const Value t214387[] = {({ const Value t214388[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3832, undefined, t214388, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t214386, NM(236), SITE(135423), t214387, uint32_t(4)); }); });
(void)({ const Value t214389 = P14_88784; ({ const Value t214390[] = {({ const Value t214391[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_3832, undefined, t214391, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.9)}; invoke(t214389, NM(183), SITE(135424), t214390, uint32_t(4)); }); });
(void)({ const Value t214392 = P14_88784; ({ const Value t214393[] = {({ const Value t214394[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_3833, undefined, t214394, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t214392, NM(181), SITE(135425), t214393, uint32_t(2)); }); });
(void)({ const Value t214395 = P14_88784; ({ const Value t214396[] = {({ const Value t214397[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_3833, undefined, t214397, uint32_t(5)); }), Value(0.2), TX(2542), Value(0.7)}; invoke(t214395, NM(183), SITE(135426), t214396, uint32_t(4)); }); });
return undefined;
}
// front 130047
Value w15158(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89188 = c[0]; 
(void)({ const Value t217883 = P14_89188; ({ const Value t217884[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t217883, NM(539), SITE(136649), t217884, uint32_t(3)); }); });
if (!truthy(get(get(P14_89188, NM(112), SITE(136650)), NM(976), SITE(136651)))) {
{
Value W8_89197 = TX(13250);
(void)({ const Value t217885 = P14_89188; ({ const Value t217886[] = {W8_89197, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t217885, NM(181), SITE(136652), t217886, uint32_t(2)); }); });
(void)({ const Value t217887 = P14_89188; ({ const Value t217888[] = {W8_89197, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t217887, NM(236), SITE(136653), t217888, uint32_t(4)); }); });
(void)({ const Value t217889 = P14_89188; ({ const Value t217890[] = {TX(13249), TX(1446)}; invoke(t217889, NM(96), SITE(136654), t217890, uint32_t(2)); }); });
}
}
Value H6_89189 = ({ const Value t217891[] = {TX(13251)}; call(G.half2_3779, undefined, t217891, uint32_t(1)); });
(void)({ const Value t217892 = P14_89188; ({ const Value t217893[] = {H6_89189, TX(1446)}; invoke(t217892, NM(181), SITE(136655), t217893, uint32_t(2)); }); });
(void)({ const Value t217894 = P14_89188; ({ const Value t217895[] = {H6_89189, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.6), TX(1424), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t217894, NM(236), SITE(136656), t217895, uint32_t(4)); }); });
Value B12_89190 = ({ const Value t217896[] = {TX(13252)}; call(G.half2_3779, undefined, t217896, uint32_t(1)); });
(void)({ const Value t217897 = P14_89188; ({ const Value t217898[] = {B12_89190, TX(1446)}; invoke(t217897, NM(181), SITE(136657), t217898, uint32_t(2)); }); });
(void)({ const Value t217899 = P14_89188; ({ const Value t217900[] = {B12_89190, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.14), TX(1424), Value(0.08)}), listed({Value(0.3), TX(1575), Value(0.1)}), listed({Value(0.46), TX(1575), Value(0.02)}), listed({Value(0.6), TX(1575), Value(0.2)}), listed({Value(0.64), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1424), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.36)})})}; invoke(t217899, NM(236), SITE(136658), t217900, uint32_t(4)); }); });
(void)({ const Value t217901 = P14_89188; ({ const Value t217902[] = {B12_89190, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1424), Value(0.32)}), listed({Value(0.06), TX(1424), Value(0.06)}), listed({Value(0.16), TX(1575), Value(0.16)}), listed({Value(0.27), TX(1424), Value(0.1)}), listed({Value(0.5), TX(1575), Value(0.06)}), listed({Value(0.73), TX(1424), Value(0.1)}), listed({Value(0.84), TX(1575), Value(0.16)}), listed({Value(0.94), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.32)})})}; invoke(t217901, NM(1798), SITE(136659), t217902, uint32_t(4)); }); });
for (Walk t217903(listed({Value(1.0), Value((-1.0))})); t217903.next();) { Value s2_89198 = t217903.now();
(void)({ const Value t217904 = P14_89188; ({ const Value t217905[] = {({ const Value t217906[] = {glue({Value((num(s2_89198) * 58.0)), TX(13253), Value((num(s2_89198) * 64.0)), TX(13254), Value((num(s2_89198) * 58.0)), TX(13255), Value((num(s2_89198) * 50.0)), TX(13256), Value((num(s2_89198) * 43.0)), TX(13256), Value((num(s2_89198) * 48.0)), TX(13187)})}; call(G.shut_3781, undefined, t217906, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.02)}), listed({Value(0.6), TX(1424), Value(0.13)}), listed({Value(1.0), TX(1424), Value(0.24)})})}; invoke(t217904, NM(236), SITE(136660), t217905, uint32_t(4)); }); });
}
(void)({ const Value t217907 = P14_89188; ({ const Value t217908[] = {({ const Value t217909[] = {TX(13257)}; call(G.run4_3782, undefined, t217909, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.45)}; invoke(t217907, NM(183), SITE(136661), t217908, uint32_t(4)); }); });
Value n3_89191 = ({ const Value t217910[] = {TX(13258)}; call(G.shut_3781, undefined, t217910, uint32_t(1)); });
(void)({ const Value t217911 = P14_89188; ({ const Value t217912[] = {n3_89191, TX(1416)}; invoke(t217911, NM(181), SITE(136662), t217912, uint32_t(2)); }); });
(void)({ const Value t217913 = P14_89188; ({ const Value t217914[] = {n3_89191, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(1575), Value(0.25)}), listed({Value(0.4), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.85)})})}; invoke(t217913, NM(236), SITE(136663), t217914, uint32_t(4)); }); });
Value F6_89192 = ({ const Value t217915[] = {TX(13259)}; call(G.half2_3779, undefined, t217915, uint32_t(1)); }); Value g_89193 = ({ const Value t217916[] = {TX(13260)}; call(G.half2_3779, undefined, t217916, uint32_t(1)); });
(void)({ const Value t217917[] = {P14_89188, F6_89192, g_89193, Value(66.0), Value(96.0)}; call(G.pane5_3788, undefined, t217917, uint32_t(5)); });
(void)({ const Value t217918 = P14_89188; ({ const Value t217919[] = {({ const Value t217920[] = {TX(13261)}; call(G.shut_3781, undefined, t217920, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1575), Value(0.03)}), listed({Value(1.0), TX(1575), Value(0.13)})})}; invoke(t217918, NM(236), SITE(136664), t217919, uint32_t(4)); }); });
(void)({ const Value t217921 = P14_89188; ({ const Value t217922[] = {({ const Value t217923[] = {TX(13262)}; call(G.run4_3782, undefined, t217923, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t217921, NM(183), SITE(136665), t217922, uint32_t(4)); }); });
(void)({ const Value t217924 = P14_89188; ({ const Value t217925[] = {({ const Value t217926[] = {TX(13263)}; call(G.run4_3782, undefined, t217926, uint32_t(1)); }), Value(0.3), TX(2525), Value(0.5)}; invoke(t217924, NM(183), SITE(136666), t217925, uint32_t(4)); }); });
{ double i_89199 = 0.0;
for (; (i_89199 < 5.0); (i_89199 = (i_89199 + 1.0))) {
{
double y_89200 = (57.6 + (i_89199 * 1.75)); double a2_89201 = (66.0 + (i_89199 * 0.6)); double b_89202 = (92.0 - (i_89199 * 1.7));
(void)({ const Value t217928 = P14_89188; ({ const Value t217929[] = {glue({TX(1643), Value(a2_89201), TX(1), Value(y_89200), TX(2495), Value(b_89202), TX(1), Value((y_89200 - 0.5))}), Value(0.8), TX(1424), Value(0.62)}; invoke(t217928, NM(1799), SITE(136667), t217929, uint32_t(4)); }); });
(void)({ const Value t217930 = P14_89188; ({ const Value t217931[] = {glue({TX(1643), Value(a2_89201), TX(1), Value((y_89200 + 0.55)), TX(2495), Value(b_89202), TX(1), Value((y_89200 + 0.05))}), Value(0.3), TX(1575), Value(0.45)}; invoke(t217930, NM(1799), SITE(136668), t217931, uint32_t(4)); }); });
}
} }
Value L3_89194 = ({ const Value t217932[] = {TX(13264)}; call(G.shut_3781, undefined, t217932, uint32_t(1)); });
(void)({ const Value t217933 = P14_89188; ({ const Value t217934[] = {L3_89194, TX(1446)}; invoke(t217933, NM(96), SITE(136669), t217934, uint32_t(2)); }); });
(void)({ const Value t217935 = P14_89188; ({ const Value t217936[] = {L3_89194, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(1424), Value(0.12)}), listed({Value(0.5), TX(1424), Value(0.34)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t217935, NM(1800), SITE(136670), t217936, uint32_t(4)); }); });
(void)({ const Value t217937 = P14_89188; ({ const Value t217938[] = {({ const Value t217939[] = {TX(13265)}; call(G.shut_3781, undefined, t217939, uint32_t(1)); }), TX(1424), Value(0.16)}; invoke(t217937, NM(96), SITE(136671), t217938, uint32_t(3)); }); });
for (Walk t217940(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t217940.next();) { const Value t217941 = listOf(t217940.now()); Value r_89203 = element(t217941, 0.0); Value c2_89204 = element(t217941, 1.0);
(void)({ const Value t217942 = P14_89188; ({ const Value t217943[] = {({ const Value t217944[] = {Value(86.0), Value(43.0), r_89203}; call(G.ov2_3783, undefined, t217944, uint32_t(3)); }), c2_89204}; invoke(t217942, NM(96), SITE(136672), t217943, uint32_t(2)); }); });
}
(void)({ const Value t217945 = P14_89188; ({ const Value t217946[] = {TX(180), ({ const Value t217947[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3783, undefined, t217947, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t217945, NM(257), SITE(136673), t217946, uint32_t(3)); }); });
(void)({ const Value t217948 = P14_89188; ({ const Value t217949[] = {({ const Value t217950[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov2_3783, undefined, t217950, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t217948, NM(1800), SITE(136674), t217949, uint32_t(4)); }); });
(void)({ const Value t217951 = P14_89188; ({ const Value t217952[] = {TX(13266), Value(0.25), TX(2525), Value(0.5)}; invoke(t217951, NM(1799), SITE(136675), t217952, uint32_t(4)); }); });
(void)({ const Value t217953 = P14_89188; ({ const Value t217954[] = {TX(1857), ({ const Value t217955[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov2_3783, undefined, t217955, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t217953, NM(257), SITE(136676), t217954, uint32_t(3)); }); });
(void)({ const Value t217956 = P14_89188; ({ const Value t217957[] = {({ const Value t217958[] = {TX(13267)}; call(G.shut_3781, undefined, t217958, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t217956, NM(1800), SITE(136677), t217957, uint32_t(4)); }); });
(void)({ const Value t217959 = P14_89188; ({ const Value t217960[] = {({ const Value t217961[] = {TX(13268)}; call(G.shut_3781, undefined, t217961, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(1575), Value(0.16)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t217959, NM(1800), SITE(136678), t217960, uint32_t(4)); }); });
(void)({ const Value t217962 = P14_89188; ({ const Value t217963[] = {L3_89194, Value(0.5), TX(1424), Value(0.7)}; invoke(t217962, NM(1799), SITE(136679), t217963, uint32_t(4)); }); });
for (Walk t217964(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t217964.next();) { const Value t217965 = listOf(t217964.now()); Value x_89205 = element(t217965, 0.0); Value y_89206 = element(t217965, 1.0);
(void)({ const Value t217966 = P14_89188; ({ const Value t217967[] = {({ const Value t217968[] = {x_89205, y_89206, Value(0.5)}; call(G.ov2_3783, undefined, t217968, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t217966, NM(96), SITE(136680), t217967, uint32_t(3)); }); });
}
Value M7_89195 = ({ const Value t217969[] = {TX(13269)}; call(G.half2_3779, undefined, t217969, uint32_t(1)); });
(void)({ const Value t217970 = P14_89188; ({ const Value t217971[] = {M7_89195, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t217970, NM(181), SITE(136681), t217971, uint32_t(2)); }); });
(void)({ const Value t217972 = P14_89188; ({ const Value t217973[] = {M7_89195, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t217972, NM(236), SITE(136682), t217973, uint32_t(4)); }); });
(void)({ const Value t217974 = P14_89188; ({ const Value t217975[] = {TX(13270), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t217974, NM(1799), SITE(136683), t217975, uint32_t(4)); }); });
(void)({ const Value t217976 = P14_89188; ({ const Value t217977[] = {({ const Value t217978[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box6_3784, undefined, t217978, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t217976, NM(181), SITE(136684), t217977, uint32_t(2)); }); });
(void)({ const Value t217979 = P14_89188; ({ const Value t217980[] = {({ const Value t217981[] = {TX(13271)}; call(G.half2_3779, undefined, t217981, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.7)}; invoke(t217979, NM(183), SITE(136685), t217980, uint32_t(4)); }); });
Value S37_89196 = ({ const Value t217982[] = {TX(13272)}; call(G.half2_3779, undefined, t217982, uint32_t(1)); });
(void)({ const Value t217983 = P14_89188; ({ const Value t217984[] = {S37_89196, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t217983, NM(181), SITE(136686), t217984, uint32_t(2)); }); });
(void)({ const Value t217985 = P14_89188; ({ const Value t217986[] = {S37_89196, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.8), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t217985, NM(236), SITE(136687), t217986, uint32_t(4)); }); });
return undefined;
}
// function 132595
Value w15455(const Call& c) { (void)c;     Value a2_90680 = c[0]; Value b_90681 = c[1]; 
return Value(({ Value t221653 = get(b_90681, NM(337), SITE(138852)); (num(t221653) - num(get(a2_90680, NM(337), SITE(138853)))); }));
}
// function 133240
Value w15493(const Call& c) { (void)c;   const Value st4_90971 = c.fn->held_()[0]; const Value o_90963 = c.fn->held_()[1]; const Value t_90953 = c.fn->held_()[2]; const Value aside6_90968 = c.fn->held_()[3]; const Value own__90970 = c.fn->held_()[4]; const Value l_90954 = c.fn->held_()[5]; const Value s2_90950 = c.fn->held_()[6]; const Value bad_90969 = c.fn->held_()[7];  Value p_90973 = c[0]; Value n3_90974 = c[1]; 
Value q2_90975 = ({ const Value t222535 = element(st4_90971, n3_90974); truthy(t222535) ? t222535 : element(st4_90971, 0.0); }); Value X_90976 = ({ Value t222537 = get(q2_90975, NM(83), SITE(139722)); add(t222537, Value(({ Value t222536 = get(o_90963, NM(114), SITE(139723)); (num(t222536) * num((truthy(get(o_90963, NM(1391), SITE(139725))) ? Value(0.0) : get(p_90973, NM(550), SITE(139724))))); }))); }); Value at14_90977 = ({ const Value t222538 = t_90953; ({ const Value t222539[] = {X_90976, Value(object())}; invoke(t222538, NM(53), SITE(139726), t222539, uint32_t(2)); }); }); Value lat2_90978 = add(aside6_90968, Value((truthy(n3_90974) ? ({ Value t222540 = get(own__90970, NM(534), SITE(139727)); (num(t222540) * num(get(o_90963, NM(114), SITE(139728)))); }) : 0.0)));
(void)({ const Value t222541 = l_90954; ({ const Value t222542[] = {made(SHAPE(2147), {o_90963, p_90973, n3_90974, Value((num(X_90976) - num(s2_90950))), ({ Value t222543 = get(at14_90977, NM(7), SITE(139729)); add(t222543, Value((std::cos(num(get(at14_90977, NM(95), SITE(139730)))) * num(lat2_90978)))); }), ({ Value t222545 = get(q2_90975, NM(182), SITE(139731)); add(t222545, Value(({ double t222544 = (num(X_90976) - num(get(q2_90975, NM(83), SITE(139732)))); (t222544 * std::tan(num(get(q2_90975, NM(95), SITE(139733))))); }))); }), ({ Value t222546 = get(at14_90977, NM(108), SITE(139734)); add(t222546, Value((std::sin(num(get(at14_90977, NM(95), SITE(139735)))) * num(lat2_90978)))); }), ({ Value t222553 = ({ Value t222548 = ({ Value t222547 = get(at14_90977, NM(95), SITE(139736)); add(t222547, Value((less(get(o_90963, NM(114), SITE(139737)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t222548, (truthy(n3_90974) ? get(own__90970, NM(600), SITE(139738)) : get(own__90970, NM(599), SITE(139739)))); }); add(t222553, ({ const Value t222552 = ({ Value t222550; t222550 = ({ const Value t222551 = bad_90969; if (t222551.none()) goto L222549; get(t222551, NM(599), SITE(139740)); }); L222549: t222550; }); truthy(t222552) ? t222552 : Value(0.0); })); }), ({ Value t222560 = ({ double t222555 = ({ Value t222554 = get(q2_90975, NM(95), SITE(139741)); (num(t222554) * num(get(o_90963, NM(114), SITE(139742)))); }); add(Value(t222555), (truthy(n3_90974) ? Value(0.0) : get(own__90970, NM(601), SITE(139743)))); }); add(t222560, ({ const Value t222559 = ({ Value t222557; t222557 = ({ const Value t222558 = bad_90969; if (t222558.none()) goto L222556; get(t222558, NM(169), SITE(139744)); }); L222556: t222557; }); truthy(t222559) ? t222559 : Value(0.0); })); }), ({ double t222566 = ({ Value t222561 = get(own__90970, NM(543), SITE(139745)); (num(t222561) * (truthy(n3_90974) ? 0.6 : 1.0)); }); add(Value(t222566), ({ const Value t222565 = ({ Value t222563; t222563 = ({ const Value t222564 = bad_90969; if (t222564.none()) goto L222562; get(t222564, NM(543), SITE(139746)); }); L222562: t222563; }); truthy(t222565) ? t222565 : Value(0.0); })); })})}; invoke(t222541, NM(2), SITE(139747), t222542, uint32_t(1)); }); });
if (truthy(bad_90969)) {
{
Value e_90979 = ({ const Value t222567 = l_90954; ({ const Value t222568[] = {Value((-1.0))}; invoke(t222567, NM(53), SITE(139748), t222568, uint32_t(1)); }); });
(void)({ const Value t222569 = e_90979; const Value t222571 = get(t222569, NM(8), SITE(139749)); const Value t222572 = add(t222571, get(bad_90969, NM(632), SITE(139750))); set(t222569, NM(8), t222572, SITE(139751)); t222572; });
(void)({ const Value t222575 = ({ const Value t222573 = get(o_90963, NM(1437), SITE(139752)); ({ const Value t222574[] = {p_90973}; invoke(t222573, NM(3306), SITE(139753), t222574, uint32_t(1)); }); }); set(e_90979, NM(3083), t222575, SITE(139754)); t222575; });
}
}
return undefined;
}
// function 134249
Value w15584(const Call& c) { (void)c;     Value a2_91550 = c[0]; Value b_91551 = c[1]; 
return Value(({ Value t224197 = get(b_91551, NM(77), SITE(141182)); (num(t224197) - num(get(a2_91550, NM(77), SITE(141183)))); }));
}
// function 134528
Value w15619(const Call& c) { (void)c;   const Value v_91633 = c.fn->held_()[0];  Value q2_91649 = c[0]; 
return ({ const Value t224448 = ({ const Value t224446 = ({ const Value t224444 = get(q2_91649, NM(112), SITE(141393)); !truthy(t224444) ? t224444 : Value(less(get(q2_91649, NM(217), SITE(141394)), Value(90.0), 0)); }); !truthy(t224446) ? t224446 : Value(less(({ const Value t224445 = get(get(q2_91649, NM(112), SITE(141395)), NM(114), SITE(141396)); !t224445.none() ? t224445 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t224448) ? t224448 : Value((std::fabs((num(({ const Value t224447 = get(get(q2_91649, NM(112), SITE(141397)), NM(167), SITE(141398)); truthy(t224447) ? t224447 : Value(0.0); })) - num(v_91633))) < (std::fabs(num(v_91633)) * 0.28))); });
}
// farSpot 134806
Value w15644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_91883 = c[0]; Value e_91884 = c[1]; 
Value T4_91885 = get(self, NM(1430), SITE(141827));
if ((!equal(get(q2_91883, NM(101), SITE(141828)), T4_91885) || ({ Value t224938 = get(q2_91883, NM(98), SITE(141829)); !equal(t224938, get(T4_91885, NM(98), SITE(141830))); }))) {
{
Value p_91886 = ({ const Value t224939 = T4_91885; ({ const Value t224940[] = {get(q2_91883, NM(83), SITE(141831)), Value(object())}; invoke(t224939, NM(53), SITE(141832), t224940, uint32_t(2)); }); }); Value l_91887 = ({ const Value t224941[] = {({ const Value t224942 = T4_91885; ({ const Value t224943[] = {get(q2_91883, NM(83), SITE(141833)), Value(object())}; invoke(t224942, NM(979), SITE(141834), t224943, uint32_t(2)); }); }), Value((30.0 - num(get(q2_91883, NM(108), SITE(141835)))))}; call(G.bow2_3190, undefined, t224941, uint32_t(2)); });
(void)({ const Value t224944 = T4_91885; set(q2_91883, NM(101), t224944, SITE(141836)); t224944; });
(void)({ const Value t224945 = get(T4_91885, NM(98), SITE(141837)); set(q2_91883, NM(98), t224945, SITE(141838)); t224945; });
(void)({ const Value t224946 = get(p_91886, NM(95), SITE(141839)); set(q2_91883, NM(95), t224946, SITE(141840)); t224946; });
(void)({ const Value t224948 = ({ Value t224947 = get(p_91886, NM(7), SITE(141841)); add(t224947, Value((std::cos(num(get(p_91886, NM(95), SITE(141842)))) * num(l_91887)))); }); set(q2_91883, NM(7), t224948, SITE(141843)); t224948; });
(void)({ const Value t224950 = ({ Value t224949 = get(p_91886, NM(108), SITE(141844)); add(t224949, Value((std::sin(num(get(p_91886, NM(95), SITE(141845)))) * num(l_91887)))); }); set(q2_91883, NM(1285), t224950, SITE(141846)); t224950; });
if (truthy(get(q2_91883, NM(634), SITE(141847)))) {
{
double R3_91888 = Jmax(400.0, (({ Value t224951 = get(q2_91883, NM(223), SITE(141848)); (num(t224951) - num(get(q2_91883, NM(222), SITE(141849)))); }) * 0.4)); Value A3_91889 = ({ const Value t224952 = T4_91885; ({ const Value t224953[] = {Value((num(get(q2_91883, NM(83), SITE(141850))) - R3_91888)), Value(object())}; invoke(t224952, NM(53), SITE(141851), t224953, uint32_t(2)); }); }); Value B12_91890 = ({ const Value t224954 = T4_91885; ({ const Value t224955[] = {add(get(q2_91883, NM(83), SITE(141852)), Value(R3_91888)), Value(object())}; invoke(t224954, NM(53), SITE(141853), t224955, uint32_t(2)); }); }); double a2_91891 = ({ const double t224959 = ({ double t224958 = ({ Value t224956 = get(B12_91890, NM(7), SITE(141854)); (num(t224956) - num(get(A3_91889, NM(7), SITE(141855)))); }); std::atan2(t224958, ({ Value t224957 = get(A3_91889, NM(108), SITE(141856)); (num(t224957) - num(get(B12_91890, NM(108), SITE(141857)))); })); }); set(q2_91883, NM(95), Value(t224959), SITE(141858)); t224959; });
double far7_91892 = 0.0;
{ double e2_91894 = (-1.0);
for (; (e2_91894 <= 1.0); (void)(e2_91894 = (e2_91894 + 0.1))) {
{
Value w_91895 = ({ const Value t224961 = T4_91885; ({ const Value t224962[] = {({ Value t224963 = get(q2_91883, NM(83), SITE(141859)); add(t224963, Value((e2_91894 * R3_91888))); }), Value(object())}; invoke(t224961, NM(53), SITE(141860), t224962, uint32_t(2)); }); });
(void)(far7_91892 = ({ double t224967 = far7_91892; Jmin(t224967, ({ double t224966 = (({ Value t224964 = get(w_91895, NM(7), SITE(141861)); (num(t224964) - num(get(p_91886, NM(7), SITE(141862)))); }) * std::cos(a2_91891)); (t224966 + (({ Value t224965 = get(w_91895, NM(108), SITE(141863)); (num(t224965) - num(get(p_91886, NM(108), SITE(141864)))); }) * std::sin(a2_91891))); })); }));
}
} }
double o_91893 = ({ double t224968 = (30.0 - num(get(q2_91883, NM(108), SITE(141865)))); Jmin(t224968, (far7_91892 - 300.0)); });
(void)({ const Value t224969 = add(get(p_91886, NM(7), SITE(141866)), Value((std::cos(a2_91891) * o_91893))); set(q2_91883, NM(7), t224969, SITE(141867)); t224969; });
(void)({ const Value t224970 = add(get(p_91886, NM(108), SITE(141868)), Value((std::sin(a2_91891) * o_91893))); set(q2_91883, NM(1285), t224970, SITE(141869)); t224970; });
}
}
}
}
return listed({Value(({ Value t224971 = get(q2_91883, NM(7), SITE(141870)); (num(t224971) - num(element(e_91884, 0.0))); })), Value(({ Value t224972 = get(q2_91883, NM(200), SITE(141871)); (num(t224972) - num(element(e_91884, 1.0))); })), Value(({ Value t224973 = get(q2_91883, NM(1285), SITE(141872)); (num(t224973) - num(element(e_91884, 2.0))); }))});
}
// draw 137391
Value w15868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92783 = c[0]; Value px3_92784 = c[1]; Value py2_92785 = c[2]; Value k_92786 = c[3]; Value span7_92787 = c[4]; Value t228166 = c[5]; if (t228166.undef()) t228166 = null; Value from3_92788 = t228166; 
if ((((!G.DOM10_4188 || !truthy(lengthOf(get(self, NM(183), SITE(143843)), SITE(143844)))) || less(get(self, NM(1273), SITE(143845)), Value(0.05), 0)) || less(k_92786, Value(9.0), 0))) {
return undefined;
}
double calm2_92789 = (1.0 - num(({ const Value t228167[] = {get(self, NM(273), SITE(143846)), Value(3.0), Value(9.0)}; call(G.ease8_4190, undefined, t228167, uint32_t(3)); })));
if ((calm2_92789 <= 0.02)) {
return undefined;
}
Value M7_92790 = ({ const Value t228168 = x_92783; invoke(t228168, NM(215), SITE(143847), nullptr, uint32_t(0)); }); Value D9_92791 = get(M7_92790, NM(95), SITE(143848)); Value cv_92792 = get(x_92783, NM(1495), SITE(143849));
if ((!less(D9_92791, Value(0.0), 1) || (std::fabs(num(get(M7_92790, NM(96), SITE(143850)))) > 0.01))) {
return undefined;
}
double L3_92793 = (num(add(span7_92787, Value(0.75))) * num(k_92786)); double T4_92794 = (1.5 * num(k_92786)); double X02_92795 = Jmax(0.0, std::floor(num(({ double t228169 = ((num(px3_92784) - L3_92793) * num(D9_92791)); add(Value(t228169), get(M7_92790, NM(216), SITE(143851))); })))); double Y02_92796 = Jmax(0.0, std::floor(num(({ double t228170 = ((num(py2_92785) - T4_92794) * num(D9_92791)); add(Value(t228170), get(M7_92790, NM(181), SITE(143852))); })))); double W8_92797 = (({ Value t228172 = get(cv_92792, NM(27), SITE(143853)); Jmin(num(t228172), std::ceil(num(({ double t228171 = (num(add(px3_92784, Value(L3_92793))) * num(D9_92791)); add(Value(t228171), get(M7_92790, NM(216), SITE(143854))); })))); }) - X02_92795); double H6_92798 = (({ Value t228174 = get(cv_92792, NM(40), SITE(143855)); Jmin(num(t228174), std::ceil(num(({ double t228173 = (num(py2_92785) * num(D9_92791)); add(Value(t228173), get(M7_92790, NM(181), SITE(143856))); })))); }) - Y02_92796);
if (((W8_92797 < 8.0) || (H6_92798 < 8.0))) {
return undefined;
}
if (equal(get(x_92783, NM(312), SITE(143857)), Value(true))) {
return ({ const Value t228175 = self; ({ const Value t228176[] = {x_92783, from3_92788, made(SHAPE(2179), {px3_92784, py2_92785, k_92786, span7_92787, D9_92791, Value(X02_92795), Value(Y02_92796), Value(W8_92797), Value(H6_92798), Value(calm2_92789), get(M7_92790, NM(216), SITE(143858)), get(M7_92790, NM(181), SITE(143859))})}; invoke(t228175, NM(2411), SITE(143860), t228176, uint32_t(3)); }); });
}
if (truthy(get(x_92783, NM(787), SITE(143861)))) {
return undefined;
}
double ox_92799 = X02_92795; double oy_92800 = Y02_92796; Value src_92801 = from3_92788;
if (!truthy(src_92801)) {
{
(void)(ox_92799 = (oy_92800 = 0.0));
(void)(src_92801 = (G.shot_4194 = ({ const Value t228177[] = {G.shot_4194, Value(W8_92797), Value(H6_92798)}; call(G.paper_4196, undefined, t228177, uint32_t(3)); })));
Value g_92802 = ({ const Value t228178 = G.shot_4194; ({ const Value t228179[] = {TX(19)}; invoke(t228178, NM(41), SITE(143862), t228179, uint32_t(1)); }); });
(void)({ const Value t228180 = TX(2418); set(g_92802, NM(220), t228180, SITE(143863)); t228180; });
(void)({ const Value t228181 = g_92802; ({ const Value t228182[] = {cv_92792, Value(X02_92795), Value(Y02_92796), Value(W8_92797), Value(H6_92798), Value(0.0), Value(0.0), Value(W8_92797), Value(H6_92798)}; invoke(t228181, NM(46), SITE(143864), t228182, uint32_t(9)); }); });
}
}
for (Walk t228183(get(self, NM(183), SITE(143865))); t228183.next();) { Value q2_92803 = t228183.now();
{
double u_92804 = ({ Value t228184 = get(q2_92803, NM(1134), SITE(143866)); (num(t228184) / num(get(q2_92803, NM(871), SITE(143867)))); }); double a2_92805 = (({ double t228185 = (std::sin((M_PI * Jmin(1.0, (((u_92804 * 1.6) > 1.0) ? (0.5 + ((u_92804 - 0.625) / 0.75)) : (u_92804 * 0.8))))) * num(get(q2_92803, NM(1392), SITE(143868)))); (t228185 * num(get(self, NM(1273), SITE(143869)))); }) * calm2_92789); double up6_92806 = ({ Value t228186 = get(q2_92803, NM(1134), SITE(143870)); (num(t228186) * num(get(q2_92803, NM(380), SITE(143871)))); }); double tall2_92807 = (Jmin(num(get(q2_92803, NM(999), SITE(143872))), (0.12 + (up6_92806 * 1.25))) * num(k_92786));
if (((a2_92805 < 0.03) || (tall2_92807 < 5.0))) {
continue;
}
double lean5_92808 = ((-(0.05 + (0.09 * num(get(self, NM(273), SITE(143873)))))) * num(k_92786)); Value base10_92809 = add(px3_92784, Value(((num(get(q2_92803, NM(53), SITE(143874))) * num(span7_92787)) * num(k_92786))));
double w_92810 = std::ceil((((num(get(q2_92803, NM(299), SITE(143875))) * 3.4) * num(k_92786)) * num(D9_92791))); double h4_92811 = std::ceil((tall2_92807 * num(D9_92791))); double x02_92812 = Jround(((num(({ double t228187 = (num(base10_92809) * num(D9_92791)); add(Value(t228187), get(M7_92790, NM(216), SITE(143876))); })) - X02_92795) - (w_92810 / 2.0))); double y02_92813 = Jround(((num(({ double t228188 = (num(py2_92785) * num(D9_92791)); add(Value(t228188), get(M7_92790, NM(181), SITE(143877))); })) - Y02_92796) - h4_92811)); double sl_92814 = Jmax(1.0, Jround(num(D9_92791)));
(void)(G.cell_4195 = ({ const Value t228189[] = {G.cell_4195, Value(w_92810), Value(h4_92811)}; call(G.paper_4196, undefined, t228189, uint32_t(3)); }));
Value c2_92815 = ({ const Value t228190 = G.cell_4195; ({ const Value t228191[] = {TX(19)}; invoke(t228190, NM(41), SITE(143878), t228191, uint32_t(1)); }); });
(void)({ const Value t228192 = TX(97); set(c2_92815, NM(220), t228192, SITE(143879)); t228192; });
(void)({ const Value t228193 = c2_92815; ({ const Value t228194[] = {Value(0.0), Value(0.0), Value(w_92810), Value(h4_92811)}; invoke(t228193, NM(1768), SITE(143880), t228194, uint32_t(4)); }); });
{ double j_92817 = 0.0;
for (; (j_92817 < h4_92811); (void)(j_92817 = (j_92817 + sl_92814))) {
{
double m3_92818 = (((h4_92811 - j_92817) / num(D9_92791)) / num(k_92786)); double f3_92819 = (1.0 - (j_92817 / h4_92811)); double amp_92820 = ((((num(D9_92791) * num(k_92786)) * 0.034) * a2_92805) * (1.0 - (0.45 * f3_92819))); double dx_92821 = (amp_92820 * num(({ Value t228198 = ({ const Value t228196[] = {Value(((m3_92818 * 6.0) - (up6_92806 * 6.0))), get(q2_92803, NM(77), SITE(143881))}; call(G.noise2_4192, undefined, t228196, uint32_t(2)); }); add(t228198, Value((0.3 * num(({ const Value t228197[] = {Value(((m3_92818 * 13.0) - (up6_92806 * 12.0))), add(get(q2_92803, NM(77), SITE(143882)), Value(3.0))}; call(G.noise2_4192, undefined, t228197, uint32_t(2)); }))))); }))); double dy_92822 = ((amp_92820 * 0.4) * num(({ const Value t228199[] = {Value(((m3_92818 * 7.0) - (up6_92806 * 8.0))), add(get(q2_92803, NM(77), SITE(143883)), Value(5.0))}; call(G.noise2_4192, undefined, t228199, uint32_t(2)); }))); Value sx_92823 = ({ const Value t228200[] = {Value((x02_92812 + dx_92821)), Value(0.0), Value((W8_92797 - 1.0))}; call(G.clamp17_4189, undefined, t228200, uint32_t(3)); }); Value sy_92824 = ({ const Value t228201[] = {Value(((y02_92813 + j_92817) + dy_92822)), Value(0.0), Value((H6_92798 - sl_92814))}; call(G.clamp17_4189, undefined, t228201, uint32_t(3)); }); double sw_92825 = Jmin(w_92810, (W8_92797 - num(sx_92823)));
if ((sw_92825 > 1.0)) {
(void)({ const Value t228202 = c2_92815; ({ const Value t228203[] = {src_92801, add(Value(ox_92799), sx_92823), add(Value(oy_92800), sy_92824), Value(sw_92825), Value(sl_92814), Value(0.0), Value(j_92817), Value(sw_92825), Value(sl_92814)}; invoke(t228202, NM(46), SITE(143884), t228203, uint32_t(9)); }); });
}
}
} }
{
double b_92826 = (((0.02 * num(k_92786)) * num(D9_92791)) * a2_92805);
(void)({ const double t228204 = 0.5; set(c2_92815, NM(45), Value(t228204), SITE(143885)); t228204; });
(void)({ const Value t228205 = c2_92815; ({ const Value t228206[] = {G.cell_4195, Value(0.0), Value(0.0), Value(w_92810), Value(h4_92811), Value(b_92826), Value(((-b_92826) * 0.6)), Value(w_92810), Value(h4_92811)}; invoke(t228205, NM(46), SITE(143886), t228206, uint32_t(9)); }); });
(void)({ const double t228207 = 0.33; set(c2_92815, NM(45), Value(t228207), SITE(143887)); t228207; });
(void)({ const Value t228208 = c2_92815; ({ const Value t228209[] = {G.cell_4195, Value(0.0), Value(0.0), Value(w_92810), Value(h4_92811), Value((-b_92826)), Value((b_92826 * 0.6)), Value(w_92810), Value(h4_92811)}; invoke(t228208, NM(46), SITE(143888), t228209, uint32_t(9)); }); });
(void)({ const double t228210 = 1.0; set(c2_92815, NM(45), Value(t228210), SITE(143889)); t228210; });
}
(void)({ const Value t228211 = TX(1869); set(c2_92815, NM(220), t228211, SITE(143890)); t228211; });
Value G16_92816 = ({ const Value t228212 = c2_92815; ({ const Value t228213[] = {Value(0.0), Value(0.0), Value(w_92810), Value(0.0)}; invoke(t228212, NM(265), SITE(143891), t228213, uint32_t(4)); }); });
(void)({ const Value t228214 = G16_92816; ({ const Value t228215[] = {Value(0.0), TX(1443)}; invoke(t228214, NM(43), SITE(143892), t228215, uint32_t(2)); }); });
(void)({ const Value t228216 = G16_92816; ({ const Value t228217[] = {Value(0.3), TX(13709)}; invoke(t228216, NM(43), SITE(143893), t228217, uint32_t(2)); }); });
(void)({ const Value t228218 = G16_92816; ({ const Value t228219[] = {Value(0.7), TX(13709)}; invoke(t228218, NM(43), SITE(143894), t228219, uint32_t(2)); }); });
(void)({ const Value t228220 = G16_92816; ({ const Value t228221[] = {Value(1.0), TX(1443)}; invoke(t228220, NM(43), SITE(143895), t228221, uint32_t(2)); }); });
(void)({ const Value t228222 = G16_92816; set(c2_92815, NM(25), t228222, SITE(143896)); t228222; });
(void)({ const Value t228223 = c2_92815; ({ const Value t228224[] = {Value(0.0), Value(0.0), Value(w_92810), Value(h4_92811)}; invoke(t228223, NM(44), SITE(143897), t228224, uint32_t(4)); }); });
(void)(G16_92816 = ({ const Value t228225 = c2_92815; ({ const Value t228226[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_92811)}; invoke(t228225, NM(265), SITE(143898), t228226, uint32_t(4)); }); }));
(void)({ const Value t228227 = G16_92816; ({ const Value t228228[] = {Value(0.0), TX(1443)}; invoke(t228227, NM(43), SITE(143899), t228228, uint32_t(2)); }); });
(void)({ const Value t228229 = G16_92816; ({ const Value t228230[] = {Value(0.35), TX(2713)}; invoke(t228229, NM(43), SITE(143900), t228230, uint32_t(2)); }); });
(void)({ const Value t228231 = G16_92816; ({ const Value t228232[] = {Value(0.9), TX(14)}; invoke(t228231, NM(43), SITE(143901), t228232, uint32_t(2)); }); });
(void)({ const Value t228233 = G16_92816; ({ const Value t228234[] = {Value(1.0), TX(1443)}; invoke(t228233, NM(43), SITE(143902), t228234, uint32_t(2)); }); });
(void)({ const Value t228235 = G16_92816; set(c2_92815, NM(25), t228235, SITE(143903)); t228235; });
(void)({ const Value t228236 = c2_92815; ({ const Value t228237[] = {Value(0.0), Value(0.0), Value(w_92810), Value(h4_92811)}; invoke(t228236, NM(44), SITE(143904), t228237, uint32_t(4)); }); });
(void)({ const Value t228238 = x_92783; ({ const Value t228239[] = {G.cell_4195, Value(0.0), Value(0.0), Value(w_92810), Value(h4_92811), Value((((X02_92795 + x02_92812) - num(get(M7_92790, NM(216), SITE(143905)))) / num(D9_92791))), Value((((Y02_92796 + y02_92813) - num(get(M7_92790, NM(181), SITE(143906)))) / num(D9_92791))), Value((w_92810 / num(D9_92791))), Value((h4_92811 / num(D9_92791)))}; invoke(t228238, NM(46), SITE(143907), t228239, uint32_t(9)); }); });
}
}
return undefined;
}
// reset 138409
Value w15949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228893 = self; invoke(t228893, NM(178), SITE(144285), nullptr, uint32_t(0)); });
(void)({ const double t228894 = 0.0; set(get(self, NM(129), SITE(144286)), NM(54), Value(t228894), SITE(144287)); t228894; });
(void)({ const Value t228903 = ({ const Value t228902 = ({ const Value t228901 = ({ const Value t228900 = ({ const Value t228899 = ({ const Value t228898 = ({ const Value t228897 = ({ const Value t228896 = ({ const Value t228895 = null; set(self, NM(695), t228895, SITE(144288)); t228895; }); set(self, NM(1656), t228896, SITE(144289)); t228896; }); set(self, NM(2090), t228897, SITE(144290)); t228897; }); set(self, NM(2853), t228898, SITE(144291)); t228898; }); set(self, NM(2066), t228899, SITE(144292)); t228899; }); set(self, NM(82), t228900, SITE(144293)); t228900; }); set(self, NM(2016), t228901, SITE(144294)); t228901; }); set(self, NM(1770), t228902, SITE(144295)); t228902; }); set(self, NM(1976), t228903, SITE(144296)); t228903; });
(void)({ const double t228904 = (-1.0); set(self, NM(3416), Value(t228904), SITE(144297)); t228904; });
(void)({ const double t228924 = ({ const double t228923 = ({ const double t228922 = ({ const double t228921 = ({ const double t228920 = ({ const double t228919 = ({ const double t228918 = ({ const double t228917 = ({ const double t228916 = ({ const double t228915 = ({ const double t228914 = ({ const double t228913 = ({ const double t228912 = ({ const double t228911 = ({ const double t228910 = ({ const double t228909 = ({ const double t228908 = ({ const double t228907 = ({ const double t228906 = ({ const double t228905 = 0.0; set(self, NM(479), Value(t228905), SITE(144298)); t228905; }); set(self, NM(3417), Value(t228906), SITE(144299)); t228906; }); set(self, NM(3418), Value(t228907), SITE(144300)); t228907; }); set(self, NM(3419), Value(t228908), SITE(144301)); t228908; }); set(self, NM(909), Value(t228909), SITE(144302)); t228909; }); set(self, NM(237), Value(t228910), SITE(144303)); t228910; }); set(self, NM(3420), Value(t228911), SITE(144304)); t228911; }); set(self, NM(1277), Value(t228912), SITE(144305)); t228912; }); set(self, NM(3421), Value(t228913), SITE(144306)); t228913; }); set(self, NM(3422), Value(t228914), SITE(144307)); t228914; }); set(self, NM(3423), Value(t228915), SITE(144308)); t228915; }); set(self, NM(3424), Value(t228916), SITE(144309)); t228916; }); set(self, NM(202), Value(t228917), SITE(144310)); t228917; }); set(self, NM(3425), Value(t228918), SITE(144311)); t228918; }); set(self, NM(1204), Value(t228919), SITE(144312)); t228919; }); set(self, NM(2236), Value(t228920), SITE(144313)); t228920; }); set(self, NM(3426), Value(t228921), SITE(144314)); t228921; }); set(self, NM(1316), Value(t228922), SITE(144315)); t228922; }); set(self, NM(3427), Value(t228923), SITE(144316)); t228923; }); set(self, NM(2191), Value(t228924), SITE(144317)); t228924; });
(void)({ const double t228926 = ({ const double t228925 = (-1.0); set(self, NM(1120), Value(t228925), SITE(144318)); t228925; }); set(self, NM(35), Value(t228926), SITE(144319)); t228926; });
(void)({ const double t228927 = 0.0; set(self, NM(943), Value(t228927), SITE(144320)); t228927; });
(void)({ const bool t228928 = false; set(self, NM(1405), Value(t228928), SITE(144321)); t228928; });
(void)({ const bool t228933 = ({ const bool t228932 = ({ const bool t228931 = ({ const bool t228930 = ({ const bool t228929 = false; set(self, NM(371), Value(t228929), SITE(144322)); t228929; }); set(self, NM(2002), Value(t228930), SITE(144323)); t228930; }); set(self, NM(2001), Value(t228931), SITE(144324)); t228931; }); set(self, NM(2337), Value(t228932), SITE(144325)); t228932; }); set(self, NM(350), Value(t228933), SITE(144326)); t228933; });
(void)({ const bool t228934 = true; set(self, NM(3428), Value(t228934), SITE(144327)); t228934; });
(void)({ const double t228935 = 99.0; set(self, NM(3429), Value(t228935), SITE(144328)); t228935; });
(void)({ const double t228940 = ({ const double t228939 = ({ const double t228938 = ({ const double t228937 = ({ const double t228936 = (-1.0); set(self, NM(3430), Value(t228936), SITE(144329)); t228936; }); set(self, NM(1805), Value(t228937), SITE(144330)); t228937; }); set(self, NM(3431), Value(t228938), SITE(144331)); t228938; }); set(self, NM(3432), Value(t228939), SITE(144332)); t228939; }); set(self, NM(3433), Value(t228940), SITE(144333)); t228940; });
Value p_93122 = get(self, NM(2405), SITE(144334));
(void)({ const double t228950 = ({ const double t228949 = ({ const double t228948 = ({ const double t228947 = ({ const double t228946 = ({ const double t228945 = ({ const double t228944 = ({ const double t228943 = ({ const double t228942 = ({ const double t228941 = 0.0; set(p_93122, NM(817), Value(t228941), SITE(144335)); t228941; }); set(p_93122, NM(2212), Value(t228942), SITE(144336)); t228942; }); set(p_93122, NM(3411), Value(t228943), SITE(144337)); t228943; }); set(p_93122, NM(3434), Value(t228944), SITE(144338)); t228944; }); set(p_93122, NM(1085), Value(t228945), SITE(144339)); t228945; }); set(p_93122, NM(642), Value(t228946), SITE(144340)); t228946; }); set(p_93122, NM(3435), Value(t228947), SITE(144341)); t228947; }); set(p_93122, NM(3410), Value(t228948), SITE(144342)); t228948; }); set(p_93122, NM(3436), Value(t228949), SITE(144343)); t228949; }); set(p_93122, NM(169), Value(t228950), SITE(144344)); t228950; });
(void)({ const bool t228951 = true; set(p_93122, NM(1100), Value(t228951), SITE(144345)); t228951; });
return undefined;
}
// gone2 139236
Value f16006(double r_93530, double n3_93531, Value c2_93503) { 
return ({ const Value t230619 = ({ const Value t230618 = ({ const Value t230617 = ({ const Value t230616 = ({ const Value t230615 = c2_93503; !truthy(t230615) ? t230615 : Value(less(get(c2_93503, NM(1305), SITE(145680)), Value(0.75), 1)); }); !truthy(t230616) ? t230616 : Value((n3_93531 == 4.0)); }); !truthy(t230617) ? t230617 : Value((r_93530 > 0.0)); }); !truthy(t230618) ? t230618 : Value((r_93530 < 4.0)); }); !truthy(t230619) ? t230619 : get(c2_93503, NM(2947), SITE(145681)); });
}
// showing 140979
Value w16122(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(self, NM(1383), SITE(147778))) && less(get(self, NM(135), SITE(147779)), Value(0.5), 1)) && !!truthy(get(self, NM(1123), SITE(147780)))));
}
// overlook 141276
Value w16166(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_94627 = c[0]; Value t_94628 = c[1]; Value dt_94629 = c[2]; Value w_94630 = c[3]; Value k0_94631 = c[4]; 
Value c2_94632 = (truthy(({ Value t233396; t233396 = ({ const Value t233397 = get(self, NM(3512), SITE(148338)); if (t233397.none()) goto L233395; get(t233397, NM(120), SITE(148339)); }); L233395: t233396; })) ? get(get(self, NM(3512), SITE(148336)), NM(1033), SITE(148337)) : null); double to_94633 = (truthy(({ const Value t233403 = ({ const Value t233401 = ({ Value t233399; t233399 = ({ const Value t233400 = c2_94632; if (t233400.none()) goto L233398; get(t233400, NM(1971), SITE(148340)); }); L233398: t233399; }); !truthy(t233401) ? t233401 : Value(!less(get(t_94628, NM(1753), SITE(148341)), Value(0.0), 1)); }); !truthy(t233403) ? t233403 : Value(less(({ const Value t233402 = get(t_94628, NM(1752), SITE(148342)); truthy(t233402) ? t233402 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_94634 = ({ const Value t233404 = get(self, NM(3488), SITE(148343)); truthy(t233404) ? t233404 : Value(0.0); }); double u_94635 = ({ const double t233405 = (less(Value(to_94633), o_94634, 1) ? Jmin(1.0, num(add(o_94634, Value((num(dt_94629) * 0.9))))) : Jmax(0.0, (num(o_94634) - (num(dt_94629) * 0.9)))); set(self, NM(3488), Value(t233405), SITE(148344)); t233405; });
if (((u_94635 <= 0.0) || !truthy(({ Value t233407; t233407 = ({ const Value t233408 = c2_94632; if (t233408.none()) goto L233406; get(t233408, NM(53), SITE(148345)); }); L233406: t233407; })))) {
return cam_94627;
}
double e_94636 = ((u_94635 * u_94635) * (3.0 - (2.0 * u_94635)));
return ({ Obj* t233409 = object(4); copyInto(t233409, cam_94627); t233409->put(NM(53), f16167(get(cam_94627, NM(53), SITE(148346)), Value(0.28), e_94636)); t233409->put(NM(3409), ({ Value t233411 = get(cam_94627, NM(3409), SITE(148347)); f16167(t233411, ({ const Value t233410 = get(t_94628, NM(1752), SITE(148348)); truthy(t233410) ? t233410 : Value(0.0); }), e_94636); })); t233409->put(NM(1338), ({ Value t233413 = get(cam_94627, NM(1338), SITE(148349)); f16167(t233413, Value(Jmax(0.6, Jmin(1.1, (({ double t233412 = (0.4 * num(w_94630)); (t233412 / num(get(c2_94632, NM(53), SITE(148350)))); }) / num(k0_94631))))), e_94636); })); Value{t233409}; });
}
// now 141898
Value w16221(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234340 = ({ const Value t234338 = get(G.D7_4335, NM(74), SITE(149233)); ({ const Value t234339[] = {Value(function(w16222, "", 1, {}, 2))}; invoke(t234338, NM(355), SITE(149234), t234339, uint32_t(1)); }); }); truthy(t234340) ? t234340 : element(get(G.D7_4335, NM(74), SITE(149235)), 0.0); });
}
// function 143309
Value w16369(const Call& c) { (void)c;   const Value out10_95291 = c.fn->held_()[0];  Value v3_95303 = c[0]; 
return Value(!truthy(({ const Value t236057 = out10_95291; ({ const Value t236058[] = {Value(function(w16370, "", 1, {v3_95303}, 2))}; invoke(t236057, NM(55), SITE(150927), t236058, uint32_t(1)); }); })));
}
// function 143668
Value w16425(const Call& c) { (void)c;     Value e_95453 = c[0]; 
return Value((({ double t236640 = ({ Value t236637 = ({ Value t236635 = ({ Value t236631 = ({ const Value t236627 = e_95453; ({ const Value t236628[] = {TX(52)}; invoke(t236627, NM(53), SITE(151448), t236628, uint32_t(1)); }); }); add(t236631, Value((0.6 * num(({ const Value t236629 = e_95453; ({ const Value t236630[] = {Value(700.0)}; invoke(t236629, NM(197), SITE(151449), t236630, uint32_t(1)); }); }))))); }); add(t236635, Value(({ double t236634 = (0.4 * num(({ const Value t236632 = e_95453; ({ const Value t236633[] = {TX(1761)}; invoke(t236632, NM(53), SITE(151450), t236633, uint32_t(1)); }); }))); (t236634 * double(equal(get(e_95453, NM(78), SITE(151451)), TX(42)))); }))); }); (num(t236637) * ({ double t236636 = (num(get(e_95453, NM(3657), SITE(151452))) * 1.6); (t236636 + (0.5 * num(get(e_95453, NM(263), SITE(151453))))); })); }); (t236640 * num(({ const Value t236638 = e_95453; ({ const Value t236639[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t236638, NM(395), SITE(151454), t236639, uint32_t(3)); }); }))); }) * 0.8));
}
// function 143788
Value w16537(const Call& c) { Globals& G = *now_; (void)c;     Value e_95565 = c[0]; 
return Value((({ double t237434 = ({ Value t237431 = ({ const Value t237428[] = {e_95565, TX(14032), TX(175), TX(14030), TX(2022), TX(14031)}; call(G.at12_4388, undefined, t237428, uint32_t(6)); }); (num(t237431) * num(({ const Value t237429 = e_95565; ({ const Value t237430[] = {Value((-2.0)), Value(3.0)}; invoke(t237429, NM(377), SITE(151843), t237430, uint32_t(2)); }); }))); }); (t237434 * num(({ const Value t237432 = e_95565; ({ const Value t237433[] = {Value(112.0), Value(206.0)}; invoke(t237432, NM(395), SITE(151844), t237433, uint32_t(2)); }); }))); }) * 1.1));
}
// function 143821
Value w16568(const Call& c) { Globals& G = *now_; (void)c;     Value e_95596 = c[0]; 
return Value(({ double t237720 = ({ double t237719 = ({ double t237717 = (truthy(({ const Value t237714[] = {e_95596, TX(14001), TX(14048)}; call(G.at12_4388, undefined, t237714, uint32_t(3)); })) ? 0.0 : 1.0); (t237717 * num(({ const Value t237715 = e_95596; ({ const Value t237716[] = {Value(8.0), Value(16.0)}; invoke(t237715, NM(377), SITE(151956), t237716, uint32_t(2)); }); }))); }); (t237719 * (1.0 - num(({ const Value t237718[] = {get(e_95596, NM(273), SITE(151957)), Value(6.0), Value(9.0)}; call(G.up3_4386, undefined, t237718, uint32_t(3)); })))); }); (t237720 * ((equal(get(e_95596, NM(1895), SITE(151958)), Value(6.0)) || equal(get(e_95596, NM(1895), SITE(151959)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// open7 143860
Value w16605(const Call& c) { (void)c;     Value a2_95633 = c[0]; Value b_95634 = c[1]; Value t237950 = c[2]; if (t237950.undef()) t237950 = Value(8.0); Value t_95635 = t237950; 
return Value(function(w16606, "", 1, {a2_95633, b_95634, t_95635}, 2));
}
// function 144011
Value w16695(const Call& c) { (void)c;     Value e_95731 = c[0]; 
return Value(({ Value t238443 = ({ const Value t238439 = e_95731; ({ const Value t238440[] = {TX(88), TX(1903), TX(7981), TX(1854), TX(1799)}; invoke(t238439, NM(53), SITE(152325), t238440, uint32_t(5)); }); }); (num(t238443) * ({ double t238442 = ({ double t238441 = (num(get(e_95731, NM(3657), SITE(152326))) * 1.6); (t238441 + (num(get(e_95731, NM(3658), SITE(152327))) * 1.3)); }); (t238442 + (0.2 * num(get(e_95731, NM(263), SITE(152328))))); })); }));
}
// function 144037
Value w16720(const Call& c) { (void)c;     Value e_95756 = c[0]; 
return Value((({ Value t238582 = ({ Value t238579 = get(e_95756, NM(326), SITE(152409)); add(t238579, get(e_95756, NM(3658), SITE(152410))); }); (num(t238582) * num(({ const Value t238580 = e_95756; ({ const Value t238581[] = {TX(3327), TX(8146), TX(182)}; invoke(t238580, NM(53), SITE(152411), t238581, uint32_t(3)); }); }))); }) * 0.9));
}
// function 144077
Value w16758(const Call& c) { (void)c;     Value e_95794 = c[0]; 
return Value((truthy(({ const Value t238860 = e_95794; ({ const Value t238861[] = {TX(155)}; invoke(t238860, NM(53), SITE(152565), t238861, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 144078
Value w16761(const Call& c) { Globals& G = *now_; (void)c;     Value e_95797 = c[0]; 
return Value(({ double t238889 = ({ double t238887 = ({ double t238886 = ({ Value t238883 = ({ const Value t238880 = e_95797; ({ const Value t238881[] = {Value(140.0), Value(215.0)}; invoke(t238880, NM(395), SITE(152575), t238881, uint32_t(2)); }); }); (num(t238883) * num(({ Value t238882 = get(e_95797, NM(3658), SITE(152576)); add(t238882, get(e_95797, NM(326), SITE(152577))); }))); }); (t238886 * num(({ const Value t238884 = e_95797; ({ const Value t238885[] = {TX(1799)}; invoke(t238884, NM(53), SITE(152578), t238885, uint32_t(1)); }); }))); }); (t238887 * double(less(get(e_95797, NM(182), SITE(152579)), Value(1400.0), 0))); }); (t238889 * num(({ const Value t238888[] = {get(e_95797, NM(104), SITE(152580)), Value(10.0), Value(15.0)}; call(G.up4_4408, undefined, t238888, uint32_t(3)); }))); }));
}
// function 144489
Value w16837(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_96022 = c[0]; Value b_96023 = c[1]; 
return Value(({ double t239830 = ({ double t239827 = ({ Value t239826 = get(a2_96022, NM(77), SITE(153392)); (num(t239826) - num(get(self, NM(1752), SITE(153393)))); }); Jhypot(t239827, num(get(a2_96022, NM(108), SITE(153394)))); }); (t239830 - ({ double t239829 = ({ Value t239828 = get(b_96023, NM(77), SITE(153395)); (num(t239828) - num(get(self, NM(1752), SITE(153396)))); }); Jhypot(t239829, num(get(b_96023, NM(108), SITE(153397)))); })); }));
}
// function 146267
Value w17038(const Call& c) { (void)c;   const Value c2_96816 = c.fn->held_()[0];  Value q3_96818 = c[0]; 
return Value(({ Value t242589 = get(q3_96818, NM(64), SITE(155994)); equal(t242589, get(c2_96816, NM(64), SITE(155995))); }));
}
// function 146296
Value w17045(const Call& c) { (void)c;   const Value w_96832 = c.fn->held_()[0];  Value q2_96836 = c[0]; 
return Value(equal(element(q2_96836, 0.0), w_96832));
}
// function 146398
Value w17079(const Call& c) { Globals& G = *now_; (void)c;     Value w_96919 = c[0]; 
return element(G.DUO_4455, w_96919);
}
// room 146847
Value w17144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97131 = c[0]; Value w_97132 = c[1]; Value h4_97133 = c[2]; 
const Value t243453 = get(self, NM(167), SITE(156809)); needObject(t243453); Value k_97134 = get(t243453, NM(135), SITE(156810)); Value X_97135 = get(t243453, NM(83), SITE(156811)); Value g_97136 = get(get(self, NM(167), SITE(156812)), NM(8), SITE(156813)); Value A3_97137 = ({ Value t243454 = G.ART_1313; element(t243454, get(self, NM(110), SITE(156814))); }); bool plane2_97138 = equal(get(get(self, NM(1983), SITE(156815)), NM(56), SITE(156816)), TX(8788)); Value W8_97139 = get(self, NM(533), SITE(156817)); Value B12_97140 = get(self, NM(88), SITE(156818)); double top2_97141 = Jmax(8.0, (num(h4_97133) * 0.055)); Value box10_97142 = Value(function(w17145, "box10", 5, {x_97131}, 2)); Value foot8_97143 = Value(function(w17146, "foot8", 3, {x_97131, k_97134}, 2));
Value G16_97144 = ({ const Value t243455 = x_97131; ({ const Value t243456[] = {Value(0.0), Value(top2_97141), Value(0.0), W8_97139}; invoke(t243455, NM(265), SITE(156819), t243456, uint32_t(4)); }); });
(void)({ const Value t243457 = G16_97144; ({ const Value t243458[] = {Value(0.0), TX(1465)}; invoke(t243457, NM(43), SITE(156820), t243458, uint32_t(2)); }); });
(void)({ const Value t243459 = G16_97144; ({ const Value t243460[] = {Value(0.22), TX(14132)}; invoke(t243459, NM(43), SITE(156821), t243460, uint32_t(2)); }); });
(void)({ const Value t243461 = G16_97144; ({ const Value t243462[] = {Value(1.0), TX(14133)}; invoke(t243461, NM(43), SITE(156822), t243462, uint32_t(2)); }); });
(void)({ const Value t243463 = G16_97144; set(x_97131, NM(25), t243463, SITE(156823)); t243463; });
(void)({ const Value t243464 = x_97131; ({ const Value t243465[] = {Value(0.0), Value(0.0), w_97132, W8_97139}; invoke(t243464, NM(44), SITE(156824), t243465, uint32_t(4)); }); });
(void)({ const Value t243466 = TX(14134); set(x_97131, NM(25), t243466, SITE(156825)); t243466; });
double P14_97145 = (2.1 * num(k_97134));
{ double q3_97165 = Jmod(({ Value t243469 = ({ const Value t243468[] = {get(A3_97137, NM(534), SITE(156826))}; call(X_97135, undefined, t243468, uint32_t(1)); }); (num(t243469) - (0.9 * num(k_97134))); }), P14_97145);
for (; less(Value(q3_97165), w_97132, 0); (void)(q3_97165 = (q3_97165 + P14_97145))) {
(void)({ const Value t243470 = x_97131; ({ const Value t243471[] = {Value(q3_97165), Value(top2_97141), Value(1.0), Value((num(W8_97139) - top2_97141))}; invoke(t243470, NM(44), SITE(156827), t243471, uint32_t(4)); }); });
} }
(void)({ const Value t243472 = TX(14135); set(x_97131, NM(25), t243472, SITE(156828)); t243472; });
(void)({ const Value t243473 = x_97131; ({ const Value t243474[] = {Value(0.0), Value((num(W8_97139) - (2.1 * num(k_97134)))), w_97132, Value(1.0)}; invoke(t243473, NM(44), SITE(156829), t243474, uint32_t(4)); }); });
(void)({ const Value t243475 = TX(3907); set(x_97131, NM(25), t243475, SITE(156830)); t243475; });
(void)({ const Value t243476 = x_97131; ({ const Value t243477[] = {Value(0.0), Value((num(W8_97139) - (0.32 * num(k_97134)))), w_97132, Value((0.32 * num(k_97134)))}; invoke(t243476, NM(44), SITE(156831), t243477, uint32_t(4)); }); });
(void)({ const Value t243478 = G.RED18_4471; set(x_97131, NM(25), t243478, SITE(156832)); t243478; });
(void)({ const Value t243479 = x_97131; ({ const Value t243480[] = {Value(0.0), Value((num(W8_97139) - (0.34 * num(k_97134)))), w_97132, Value(Jmax(1.0, (0.025 * num(k_97134))))}; invoke(t243479, NM(44), SITE(156833), t243480, uint32_t(4)); }); });
(void)({ const Value t243481 = TX(14136); set(x_97131, NM(25), t243481, SITE(156834)); t243481; });
(void)({ const Value t243482 = x_97131; ({ const Value t243483[] = {Value(0.0), Value(0.0), w_97132, Value(top2_97141)}; invoke(t243482, NM(44), SITE(156835), t243483, uint32_t(4)); }); });
(void)({ const Value t243484 = TX(14137); set(x_97131, NM(25), t243484, SITE(156836)); t243484; });
(void)({ const Value t243485 = x_97131; ({ const Value t243486[] = {Value(0.0), Value((top2_97141 - 1.0)), w_97132, Value(1.0)}; invoke(t243485, NM(44), SITE(156837), t243486, uint32_t(4)); }); });
(void)(G16_97144 = ({ const Value t243487 = x_97131; ({ const Value t243488[] = {Value(0.0), W8_97139, Value(0.0), g_97136}; invoke(t243487, NM(265), SITE(156838), t243488, uint32_t(4)); }); }));
(void)({ const Value t243489 = G16_97144; ({ const Value t243490[] = {Value(0.0), TX(3887)}; invoke(t243489, NM(43), SITE(156839), t243490, uint32_t(2)); }); });
(void)({ const Value t243491 = G16_97144; ({ const Value t243492[] = {Value(1.0), TX(1562)}; invoke(t243491, NM(43), SITE(156840), t243492, uint32_t(2)); }); });
(void)({ const Value t243493 = G16_97144; set(x_97131, NM(25), t243493, SITE(156841)); t243493; });
(void)({ const Value t243494 = x_97131; ({ const Value t243495[] = {Value(0.0), W8_97139, w_97132, Value((num(g_97136) - num(W8_97139)))}; invoke(t243494, NM(44), SITE(156842), t243495, uint32_t(4)); }); });
for (Walk t243496(listed({Value(0.17), Value(0.5), Value(0.83)})); t243496.next();) { Value f3_97166 = t243496.now();
{
double L3_97167 = (num(w_97132) * num(f3_97166)); double l_97168 = Jmin(130.0, (num(w_97132) * 0.2));
(void)({ double t243497 = (num(h4_97133) * 0.3); f1760(x_97131, Value(L3_97167), Value((top2_97141 + 4.0)), Value((l_97168 * 0.95)), Value(t243497), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t243498 = (num(h4_97133) * 0.28); f1760(x_97131, Value(L3_97167), W8_97139, Value((l_97168 * 0.8)), Value(t243498), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t243499 = TX(14138); set(x_97131, NM(25), t243499, SITE(156843)); t243499; });
(void)({ const Value t243500 = x_97131; ({ const Value t243501[] = {Value((L3_97167 - (l_97168 / 2.0))), Value((top2_97141 - 3.0)), Value(l_97168), Value(3.0)}; invoke(t243500, NM(44), SITE(156844), t243501, uint32_t(4)); }); });
(void)({ const Value t243502 = TX(4542); set(x_97131, NM(25), t243502, SITE(156845)); t243502; });
(void)({ const Value t243503 = x_97131; ({ const Value t243504[] = {Value((L3_97167 - (l_97168 * 0.45))), add(W8_97139, Value(((num(g_97136) - num(W8_97139)) * 0.45))), Value((l_97168 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_97134))))}; invoke(t243503, NM(44), SITE(156846), t243504, uint32_t(4)); }); });
}
}
Box* q2_97146 = box(Value((0.16 * num(k_97134))));
bool door4_97147 = ((num(get(self, NM(3762), SITE(156847))) * 0.47) > 1.5);
if (door4_97147) {
{
(void)({ Value t243505 = q2_97146->v; double t243506 = (num(W8_97139) - (2.15 * num(k_97134))); double t243507 = (1.05 * num(k_97134)); f17145(t243505, Value(t243506), Value(t243507), Value((2.15 * num(k_97134))), TX(14139), TX(14140), Value(1.4), undefined, x_97131); });
(void)({ const Value t243508 = TX(13732); set(x_97131, NM(158), t243508, SITE(156848)); t243508; });
(void)({ const double t243509 = (0.1 * num(k_97134)); set(x_97131, NM(162), Value(t243509), SITE(156849)); t243509; });
(void)({ const Value t243510 = x_97131; invoke(t243510, NM(159), SITE(156850), nullptr, uint32_t(0)); });
(void)({ const Value t243511 = x_97131; ({ const Value t243512[] = {({ Value t243513 = q2_97146->v; add(t243513, Value((0.22 * num(k_97134)))); }), Value((num(W8_97139) - (1.95 * num(k_97134))))}; invoke(t243511, NM(166), SITE(156851), t243512, uint32_t(2)); }); });
(void)({ const Value t243514 = x_97131; ({ const Value t243515[] = {({ Value t243516 = q2_97146->v; add(t243516, Value((0.62 * num(k_97134)))); }), Value((num(W8_97139) - (0.3 * num(k_97134))))}; invoke(t243514, NM(165), SITE(156852), t243515, uint32_t(2)); }); });
(void)({ const Value t243517 = x_97131; invoke(t243517, NM(163), SITE(156853), nullptr, uint32_t(0)); });
(void)({ Value t243519 = ({ Value t243518 = q2_97146->v; add(t243518, Value((0.9 * num(k_97134)))); }); double t243520 = (num(W8_97139) - (1.15 * num(k_97134))); double t243521 = (0.05 * num(k_97134)); double t243522 = (0.34 * num(k_97134)); f17145(t243519, Value(t243520), Value(t243521), Value(t243522), G.DARK11_4470, null, undefined, undefined, x_97131); });
(void)(q2_97146->v = ({ Value t243523 = q2_97146->v; add(t243523, Value((1.35 * num(k_97134)))); }));
}
}
{
double cw_97169 = (0.98 * num(k_97134)); double ch2_97170 = (1.5 * num(k_97134)); double y_97171 = ({ double t243524 = (num(B12_97140) - ch2_97170); (t243524 - (0.1 * num(k_97134))); });
(void)f17146(add(q2_97146->v, Value((cw_97169 / 2.0))), B12_97140, Value((cw_97169 * 0.62)), undefined, x_97131, k_97134);
(void)(G16_97144 = ({ const Value t243525 = x_97131; ({ const Value t243526[] = {q2_97146->v, Value(0.0), add(q2_97146->v, Value(cw_97169)), Value(0.0)}; invoke(t243525, NM(265), SITE(156854), t243526, uint32_t(4)); }); }));
(void)({ const Value t243527 = G16_97144; ({ const Value t243528[] = {Value(0.0), TX(7123)}; invoke(t243527, NM(43), SITE(156855), t243528, uint32_t(2)); }); });
(void)({ const Value t243529 = G16_97144; ({ const Value t243530[] = {Value(0.35), TX(3889)}; invoke(t243529, NM(43), SITE(156856), t243530, uint32_t(2)); }); });
(void)({ const Value t243531 = G16_97144; ({ const Value t243532[] = {Value(1.0), TX(7123)}; invoke(t243531, NM(43), SITE(156857), t243532, uint32_t(2)); }); });
(void)({ Value t243533 = q2_97146->v; Value t243534 = G16_97144; f17145(t243533, Value(y_97171), Value(cw_97169), Value(ch2_97170), t243534, G.INK7_4466, Value(1.1), Value(2.0), x_97131); });
double Y_97172 = (y_97171 + (0.07 * num(k_97134)));
for (Walk t243535(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t243535.next();) { Value d_97174 = t243535.now();
{
(void)({ Value t243537 = ({ Value t243536 = q2_97146->v; add(t243536, Value((0.06 * num(k_97134)))); }); double t243538 = Y_97172; double t243539 = (cw_97169 - (0.12 * num(k_97134))); f17145(t243537, Value(t243538), Value(t243539), Value(((num(d_97174) * num(k_97134)) - 1.0)), TX(14141), TX(14142), Value(0.7), Value(0.8), x_97131); });
(void)({ const Value t243540 = TX(3751); set(x_97131, NM(25), t243540, SITE(156858)); t243540; });
(void)({ const Value t243541 = x_97131; ({ const Value t243542[] = {({ Value t243543 = q2_97146->v; add(t243543, Value((0.27 * num(k_97134)))); }), Value(({ double t243544 = Y_97172; (t243544 + Jmax(1.0, (0.025 * num(k_97134)))); })), Value((cw_97169 - (0.54 * num(k_97134)))), Value(Jmax(1.0, (0.03 * num(k_97134))))}; invoke(t243541, NM(44), SITE(156859), t243542, uint32_t(4)); }); });
(void)(Y_97172 = ({ double t243546 = Y_97172; (t243546 + ({ double t243545 = (num(d_97174) * num(k_97134)); (t243545 + (0.02 * num(k_97134))); })); }));
}
}
(void)({ const Value t243547 = G.INK7_4466; set(x_97131, NM(25), t243547, SITE(156860)); t243547; });
for (Walk t243548(listed({Value(0.14), Value(0.84)})); t243548.next();) { Value e_97175 = t243548.now();
{
(void)({ const Value t243549 = x_97131; invoke(t243549, NM(159), SITE(156861), nullptr, uint32_t(0)); });
(void)({ const Value t243550 = x_97131; ({ const Value t243551[] = {({ Value t243552 = q2_97146->v; add(t243552, Value((num(e_97175) * num(k_97134)))); }), Value((num(B12_97140) - (0.05 * num(k_97134)))), Value((0.055 * num(k_97134))), Value(0.0), Value(G.TAU65_4464)}; invoke(t243550, NM(175), SITE(156862), t243551, uint32_t(5)); }); });
(void)({ const Value t243553 = x_97131; invoke(t243553, NM(161), SITE(156863), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243554 = listed({q2_97146->v, Value(y_97171), Value(cw_97169)}); set(self, NM(2177), t243554, SITE(156864)); t243554; });
(void)({ Value t243558 = get(self, NM(1983), SITE(156866)); ({ const double t243557 = (({ Value t243556 = ({ Value t243555 = add(q2_97146->v, Value(cw_97169)); add(t243555, Value((0.12 * num(k_97134)))); }); (num(t243556) - num(get(self, NM(1056), SITE(156865)))); }) / num(k_97134)); set(t243558, NM(3153), Value(t243557), SITE(156867)); t243557; }); });
(void)({ const Value t243561 = listed({add(q2_97146->v, Value((cw_97169 / 2.0))), Value(({ double t243559 = (top2_97141 + (0.3 * num(k_97134))); Jmax(t243559, (y_97171 - (0.62 * num(k_97134)))); })), Value((({ double t243560 = (y_97171 - (0.62 * num(k_97134))); (t243560 > (top2_97141 + (0.27 * num(k_97134)))); }) ? (0.2 * num(k_97134)) : 0.0))}); set(self, NM(2049), t243561, SITE(156868)); t243561; });

(void)({ Value t243563 = ({ Value t243562 = q2_97146->v; add(t243562, Value((0.05 * num(k_97134)))); }); double t243564 = (y_97171 - (0.34 * num(k_97134))); double t243565 = (0.29 * num(k_97134)); double t243566 = (0.34 * num(k_97134)); f17145(t243563, Value(t243564), Value(t243565), Value(t243566), TX(3901), G.INK7_4466, Value(0.8), Value(1.5), x_97131); });
(void)({ const Value t243567 = G.DARK11_4470; set(x_97131, NM(25), t243567, SITE(156869)); t243567; });
(void)({ const Value t243568 = x_97131; ({ const Value t243569[] = {({ Value t243570 = q2_97146->v; add(t243570, Value((0.09 * num(k_97134)))); }), Value((y_97171 - (0.3 * num(k_97134)))), Value((0.21 * num(k_97134))), Value((0.07 * num(k_97134)))}; invoke(t243568, NM(44), SITE(156870), t243569, uint32_t(4)); }); });
(void)({ const Value t243571 = x_97131; ({ const Value t243572[] = {({ Value t243573 = q2_97146->v; add(t243573, Value((0.1 * num(k_97134)))); }), Value((y_97171 - (0.17 * num(k_97134)))), Value((0.19 * num(k_97134))), Value((0.13 * num(k_97134)))}; invoke(t243571, NM(44), SITE(156871), t243572, uint32_t(4)); }); });
(void)f17147(0.155, TX(2619), box10_97142, q2_97146, k_97134, y_97171, x_97131);
(void)f17147(0.385, TX(2619), box10_97142, q2_97146, k_97134, y_97171, x_97131);
(void)f17147(0.48, TX(2619), box10_97142, q2_97146, k_97134, y_97171, x_97131);
(void)f17147(0.585, G.RED18_4471, box10_97142, q2_97146, k_97134, y_97171, x_97131);
{
double a2_97178 = num(({ Value t243574 = q2_97146->v; add(t243574, Value((0.69 * num(k_97134)))); })); double b_97179 = (y_97171 - (0.17 * num(k_97134))); double c2_97180 = (0.27 * num(k_97134)); double d_97181 = (0.17 * num(k_97134));
(void)({ const Value t243575 = G.INK7_4466; set(x_97131, NM(158), t243575, SITE(156872)); t243575; });
(void)({ const double t243576 = Jmax(0.9, (0.02 * num(k_97134))); set(x_97131, NM(162), Value(t243576), SITE(156873)); t243576; });
(void)({ const Value t243577 = x_97131; invoke(t243577, NM(159), SITE(156874), nullptr, uint32_t(0)); });
(void)({ const Value t243578 = x_97131; ({ const Value t243579[] = {Value((a2_97178 + (0.04 * num(k_97134)))), Value(b_97179)}; invoke(t243578, NM(166), SITE(156875), t243579, uint32_t(2)); }); });
(void)({ const Value t243580 = x_97131; ({ const Value t243581[] = {Value((a2_97178 + (0.04 * num(k_97134)))), Value((b_97179 - (0.045 * num(k_97134))))}; invoke(t243580, NM(165), SITE(156876), t243581, uint32_t(2)); }); });
(void)({ const Value t243582 = x_97131; ({ const Value t243583[] = {Value(((a2_97178 + c2_97180) - (0.04 * num(k_97134)))), Value((b_97179 - (0.045 * num(k_97134))))}; invoke(t243582, NM(165), SITE(156877), t243583, uint32_t(2)); }); });
(void)({ const Value t243584 = x_97131; ({ const Value t243585[] = {Value(((a2_97178 + c2_97180) - (0.04 * num(k_97134)))), Value(b_97179)}; invoke(t243584, NM(165), SITE(156878), t243585, uint32_t(2)); }); });
(void)({ const Value t243586 = x_97131; invoke(t243586, NM(163), SITE(156879), nullptr, uint32_t(0)); });
(void)({ const double t243587 = Jmax(0.6, (0.008 * num(k_97134))); set(x_97131, NM(162), Value(t243587), SITE(156880)); t243587; });
(void)({ const Value t243588 = TX(7049); set(x_97131, NM(158), t243588, SITE(156881)); t243588; });
(void)({ const Value t243589 = x_97131; invoke(t243589, NM(159), SITE(156882), nullptr, uint32_t(0)); });
(void)({ const Value t243590 = x_97131; ({ const Value t243591[] = {Value(((a2_97178 + c2_97180) - (0.02 * num(k_97134)))), Value(b_97179)}; invoke(t243590, NM(166), SITE(156883), t243591, uint32_t(2)); }); });
(void)({ const Value t243592 = x_97131; ({ const Value t243593[] = {Value(((a2_97178 + c2_97180) + (0.1 * num(k_97134)))), Value((b_97179 - (0.34 * num(k_97134))))}; invoke(t243592, NM(165), SITE(156884), t243593, uint32_t(2)); }); });
(void)({ const Value t243594 = x_97131; invoke(t243594, NM(163), SITE(156885), nullptr, uint32_t(0)); });
(void)f17145(Value(a2_97178), Value(b_97179), Value(c2_97180), Value(d_97181), TX(14143), G.INK7_4466, Value(0.8), Value(1.5), x_97131);
(void)({ const Value t243595 = TX(14144); set(x_97131, NM(25), t243595, SITE(156886)); t243595; });
(void)({ const Value t243596 = x_97131; invoke(t243596, NM(159), SITE(156887), nullptr, uint32_t(0)); });
(void)({ const Value t243597 = x_97131; ({ const Value t243598[] = {Value((a2_97178 + (d_97181 * 0.5))), Value((b_97179 + (d_97181 * 0.52))), Value((d_97181 * 0.37)), Value(0.0), Value(G.TAU65_4464)}; invoke(t243597, NM(175), SITE(156888), t243598, uint32_t(5)); }); });
(void)({ const Value t243599 = x_97131; invoke(t243599, NM(161), SITE(156889), nullptr, uint32_t(0)); });
if (less(k_97134, Value(34.0), 1)) {
{
(void)({ const Value t243600 = TX(1550); set(x_97131, NM(158), t243600, SITE(156890)); t243600; });
(void)({ const double t243601 = 0.5; set(x_97131, NM(162), Value(t243601), SITE(156891)); t243601; });
for (Walk t243602(listed({Value(0.14), Value(0.26)})); t243602.next();) { Value r_97182 = t243602.now();
{
(void)({ const Value t243603 = x_97131; invoke(t243603, NM(159), SITE(156892), nullptr, uint32_t(0)); });
(void)({ const Value t243604 = x_97131; ({ const Value t243605[] = {Value((a2_97178 + (d_97181 * 0.5))), Value((b_97179 + (d_97181 * 0.52))), Value((d_97181 * num(r_97182))), Value(0.0), Value(G.TAU65_4464)}; invoke(t243604, NM(175), SITE(156893), t243605, uint32_t(5)); }); });
(void)({ const Value t243606 = x_97131; invoke(t243606, NM(163), SITE(156894), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t243607 = TX(4669); set(x_97131, NM(25), t243607, SITE(156895)); t243607; });
(void)({ const Value t243608 = x_97131; ({ const Value t243609[] = {Value((a2_97178 + (d_97181 * 0.98))), Value((b_97179 + (d_97181 * 0.2))), Value((c2_97180 - (d_97181 * 1.1))), Value((d_97181 * 0.24))}; invoke(t243608, NM(44), SITE(156896), t243609, uint32_t(4)); }); });
(void)({ const Value t243610 = G.RED18_4471; set(x_97131, NM(25), t243610, SITE(156897)); t243610; });
(void)({ const Value t243611 = x_97131; ({ const Value t243612[] = {Value((a2_97178 + (d_97181 * 1.2))), Value((b_97179 + (d_97181 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_97134)))), Value((d_97181 * 0.24))}; invoke(t243611, NM(44), SITE(156898), t243612, uint32_t(4)); }); });
(void)({ const Value t243613 = TX(7049); set(x_97131, NM(25), t243613, SITE(156899)); t243613; });
for (Walk t243614(listed({Value(1.1), Value(1.42)})); t243614.next();) { Value e_97183 = t243614.now();
{
(void)({ const Value t243615 = x_97131; invoke(t243615, NM(159), SITE(156900), nullptr, uint32_t(0)); });
(void)({ const Value t243616 = x_97131; ({ const Value t243617[] = {Value((a2_97178 + (d_97181 * num(e_97183)))), Value((b_97179 + (d_97181 * 0.7))), Value((d_97181 * 0.1)), Value(0.0), Value(G.TAU65_4464)}; invoke(t243616, NM(175), SITE(156901), t243617, uint32_t(5)); }); });
(void)({ const Value t243618 = x_97131; invoke(t243618, NM(161), SITE(156902), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_97184 = (num(w_97132) - (0.1 * num(k_97134))); double s3_97185 = (0.34 * num(k_97134)); double y_97186 = (num(W8_97139) - (1.98 * num(k_97134))); const Value t243619 = listOf(get(self, NM(341), SITE(156903))); Value wx_97187 = element(t243619, 0.0); Value wy_97188 = element(t243619, 1.0); Value ww_97189 = element(t243619, 2.0); Value wh_97190 = element(t243619, 3.0); double r_97191 = ({ Value t243622 = ({ Value t243621 = ({ const Value t243620[] = {get(A3_97137, NM(532), SITE(156904))}; call(X_97135, undefined, t243620, uint32_t(1)); }); add(t243621, Value((1.52 * num(k_97134)))); }); Jmax(num(t243622), num((less(Value(y_97186), add(add(wy_97188, wh_97190), Value(4.0)), 0) ? add(add(wx_97187, ww_97189), Value(8.0)) : Value(0.0)))); });
if (((r_97191 + s3_97185) < e_97184)) {
{
(void)f17145(Value(r_97191), Value(y_97186), Value(s3_97185), Value(s3_97185), TX(14145), G.INK7_4466, Value(0.7), Value((s3_97185 / 2.0)), x_97131);
(void)({ const Value t243623 = TX(1357); set(x_97131, NM(158), t243623, SITE(156905)); t243623; });
(void)({ const double t243624 = Jmax(1.0, (0.035 * num(k_97134))); set(x_97131, NM(162), Value(t243624), SITE(156906)); t243624; });
(void)({ const Value t243625 = x_97131; invoke(t243625, NM(159), SITE(156907), nullptr, uint32_t(0)); });
(void)({ const Value t243626 = x_97131; ({ const Value t243627[] = {Value((r_97191 + (s3_97185 / 2.0))), Value((y_97186 + (s3_97185 * 0.5))), Value((s3_97185 * 0.22)), Value(M_PI), Value(G.TAU65_4464)}; invoke(t243626, NM(175), SITE(156908), t243627, uint32_t(5)); }); });
(void)({ const Value t243628 = x_97131; invoke(t243628, NM(163), SITE(156909), nullptr, uint32_t(0)); });
(void)({ const Value t243629 = TX(1357); set(x_97131, NM(25), t243629, SITE(156910)); t243629; });
for (Walk t243630(listed({Value((-1.0)), Value(1.0)})); t243630.next();) { Value d_97194 = t243630.now();
{
(void)({ const Value t243631 = x_97131; invoke(t243631, NM(159), SITE(156911), nullptr, uint32_t(0)); });
(void)({ const Value t243632 = x_97131; ({ const Value t243633[] = {Value(((r_97191 + (s3_97185 / 2.0)) + ((num(d_97194) * s3_97185) * 0.22))), Value((y_97186 + (s3_97185 * 0.56))), Value((s3_97185 * 0.08)), Value((s3_97185 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU65_4464)}; invoke(t243632, NM(160), SITE(156912), t243633, uint32_t(7)); }); });
(void)({ const Value t243634 = x_97131; invoke(t243634, NM(161), SITE(156913), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_97195 = ({ Value t243636 = ({ const Value t243635[] = {get(A3_97137, NM(532), SITE(156914))}; call(X_97135, undefined, t243635, uint32_t(1)); }); add(t243636, Value((2.86 * num(k_97134)))); });
if ((less(add(a2_97195, Value((0.15 * num(k_97134)))), w_97132, 0) && !truthy(get(self, NM(2794), SITE(156915))))) {
{
(void)({ double t243637 = (num(W8_97139) - (1.2 * num(k_97134))); double t243638 = (0.155 * num(k_97134)); double t243639 = (0.5 * num(k_97134)); f17145(a2_97195, Value(t243637), Value(t243638), Value(t243639), TX(366), G.INK7_4466, Value(0.8), Value(2.5), x_97131); });
(void)({ Value t243640 = add(a2_97195, Value((0.048 * num(k_97134)))); double t243641 = (num(W8_97139) - (1.28 * num(k_97134))); double t243642 = (0.06 * num(k_97134)); double t243643 = (0.09 * num(k_97134)); f17145(t243640, Value(t243641), Value(t243642), Value(t243643), G.DARK11_4470, null, undefined, undefined, x_97131); });
(void)({ const Value t243644 = TX(2619); set(x_97131, NM(25), t243644, SITE(156916)); t243644; });
(void)({ const Value t243645 = x_97131; ({ const Value t243646[] = {add(a2_97195, Value((0.032 * num(k_97134)))), Value((num(W8_97139) - (1.0 * num(k_97134)))), Value((0.09 * num(k_97134))), Value((0.1 * num(k_97134)))}; invoke(t243645, NM(44), SITE(156917), t243646, uint32_t(4)); }); });
}
}
}
bool stand8_97192 = ((num(get(self, NM(3762), SITE(156918))) * 0.53) > 1.9);
double pw_97193 = ({ double t243649 = (1.5 * num(k_97134)); Jmin(t243649, ({ double t243648 = (e_97184 - num(({ const Value t243647[] = {get(A3_97137, NM(532), SITE(156919))}; call(X_97135, undefined, t243647, uint32_t(1)); }))); (t243648 - (3.2 * num(k_97134))); })); });
if (({ double t243650 = pw_97193; (t243650 > (1.05 * num(k_97134))); })) {
{
if (stand8_97192) {
(void)(pw_97193 = ({ double t243651 = pw_97193; Jmin(t243651, ((((num(B12_97140) - (1.28 * num(k_97134))) - top2_97141) - 5.0) / 0.56)); }));
}
double px3_97196 = ({ double t243652 = (e_97184 - pw_97193); (t243652 - (0.02 * num(k_97134))); }); double ph_97197 = (pw_97193 * 0.56); double py2_97198 = Jmax((top2_97141 + 5.0), ((num(W8_97139) - (2.62 * num(k_97134))) - (ph_97197 * 0.3)));
(void)({ double t243653 = pw_97193; f17145(Value(px3_97196), Value(py2_97198), Value(t243653), Value(ph_97197), TX(1568), G.INK7_4466, Value(1.3), Value(0.5), x_97131); });
(void)({ double t243655 = ({ double t243654 = (px3_97196 + (pw_97193 * 0.5)); (t243654 - ((1.14 * pw_97193) * 0.185)); }); double t243656 = (pw_97193 * 0.185); f1633(x_97131, Value(27.0), Value(t243655), Value((py2_97198 + (ph_97197 * 0.7))), Value(t243656), made(SHAPE(837), {TX(1533), TX(1685)})); });
if ((pw_97193 > 58.0)) {
{
(void)({ const Value t243657 = TX(14146); set(x_97131, NM(25), t243657, SITE(156920)); t243657; });
(void)({ const Value t243659 = ({ const Value t243658[] = {Value(Jmax(7.0, (pw_97193 * 0.07))), Value(500.0)}; call(G.F_31, undefined, t243658, uint32_t(2)); }); set(x_97131, NM(24), t243659, SITE(156921)); t243659; });
(void)({ const Value t243660 = TX(11); set(x_97131, NM(28), t243660, SITE(156922)); t243660; });
(void)({ const Value t243661 = x_97131; ({ const Value t243662[] = {TX(14147), Value((px3_97196 + (pw_97193 / 2.0))), Value((py2_97198 + (ph_97197 * 0.92)))}; invoke(t243661, NM(29), SITE(156923), t243662, uint32_t(3)); }); });
}
}
}
}
if (stand8_97192) {
(void)({ const Value t243663 = self; ({ const Value t243664[] = {x_97131, Value((num(w_97132) - (0.95 * num(k_97134)))), B12_97140, k_97134, box10_97142, foot8_97143}; invoke(t243663, NM(629), SITE(156924), t243664, uint32_t(6)); }); });
}
}
(void)(G16_97144 = ({ const Value t243665 = x_97131; ({ const Value t243666[] = {Value(0.0), g_97136, Value(0.0), h4_97133}; invoke(t243665, NM(265), SITE(156925), t243666, uint32_t(4)); }); }));
(void)({ const Value t243667 = G16_97144; ({ const Value t243668[] = {Value(0.0), TX(5798)}; invoke(t243667, NM(43), SITE(156926), t243668, uint32_t(2)); }); });
(void)({ const Value t243669 = G16_97144; ({ const Value t243670[] = {Value(1.0), TX(2485)}; invoke(t243669, NM(43), SITE(156927), t243670, uint32_t(2)); }); });
(void)({ const Value t243671 = G16_97144; set(x_97131, NM(25), t243671, SITE(156928)); t243671; });
(void)({ const Value t243672 = x_97131; ({ const Value t243673[] = {Value(0.0), g_97136, w_97132, Value((num(h4_97133) - num(g_97136)))}; invoke(t243672, NM(44), SITE(156929), t243673, uint32_t(4)); }); });
Box* s2_97148 = box(Value(7.0));

{ double n3_97199 = double(i32(((num(w_97132) * (num(h4_97133) - num(g_97136))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t243675 = n3_97199; n3_97199 = (t243675 - 1.0); t243675; })); ) {
{
(void)({ const Value t243676 = ((f17148(s2_97148) < 0.5) ? TX(14148) : TX(491)); set(x_97131, NM(25), t243676, SITE(156930)); t243676; });
double r_97200 = (0.5 + (f17148(s2_97148) * 1.1));
(void)({ const Value t243677 = x_97131; ({ const Value t243678[] = {Value((f17148(s2_97148) * num(w_97132))), ({ Value t243680 = add(g_97136, Value(3.0)); add(t243680, Value(({ double t243679 = f17148(s2_97148); (t243679 * (num(h4_97133) - num(g_97136))); }))); }), Value((r_97200 * 1.6)), Value(r_97200)}; invoke(t243677, NM(44), SITE(156931), t243678, uint32_t(4)); }); });
}
} }
(void)({ const Value t243681 = TX(4300); set(x_97131, NM(25), t243681, SITE(156932)); t243681; });
(void)({ const Value t243682 = x_97131; ({ const Value t243683[] = {Value(0.0), g_97136, w_97132, Value(1.2)}; invoke(t243682, NM(44), SITE(156933), t243683, uint32_t(4)); }); });
(void)({ const Value t243684 = TX(13742); set(x_97131, NM(25), t243684, SITE(156934)); t243684; });
(void)({ const Value t243685 = x_97131; ({ const Value t243686[] = {Value(0.0), add(g_97136, Value(1.2)), w_97132, Value(Jmax(1.0, (0.035 * num(k_97134))))}; invoke(t243685, NM(44), SITE(156935), t243686, uint32_t(4)); }); });
if (plane2_97138) {
return undefined;
}
double D9_97150 = (num(h4_97133) - num(g_97136)); Value rolls_97151 = get(self, NM(1165), SITE(156936)); Value ends4_97152 = Value(array());
for (Walk t243687(rolls_97151); t243687.next();) { Value a2_97201 = t243687.now();
{
Value c2_97202 = ({ const Value t243688[] = {get(a2_97201, NM(7), SITE(156937))}; call(X_97135, undefined, t243688, uint32_t(1)); }); double l_97203 = (num(c2_97202) - (0.92 * num(k_97134))); Value r_97204 = add(c2_97202, Value((0.92 * num(k_97134))));
if (truthy(({ const Value t243692 = lengthOf(ends4_97152, SITE(156938)); !truthy(t243692) ? t243692 : Value(less(Value(l_97203), ({ Value t243691 = element(({ const Value t243689 = ends4_97152; ({ const Value t243690[] = {Value((-1.0))}; invoke(t243689, NM(53), SITE(156939), t243690, uint32_t(1)); }); }), 1.0); add(t243691, Value((0.2 * num(k_97134)))); }), 0)); }))) {
(void)({ const Value t243695 = r_97204; put(({ const Value t243693 = ends4_97152; ({ const Value t243694[] = {Value((-1.0))}; invoke(t243693, NM(53), SITE(156940), t243694, uint32_t(1)); }); }), Value(1.0), t243695); t243695; });
} else {
(void)({ const Value t243696 = ends4_97152; ({ const Value t243697[] = {listed({Value(l_97203), r_97204})}; invoke(t243696, NM(2), SITE(156941), t243697, uint32_t(1)); }); });
}
}
}
for (Walk t243698(ends4_97152); t243698.next();) { const Value t243699 = listOf(t243698.now()); Value l_97205 = element(t243699, 0.0); Value r_97206 = element(t243699, 1.0);
{
(void)(G16_97144 = ({ const Value t243700 = x_97131; ({ const Value t243701[] = {Value(0.0), g_97136, Value(0.0), h4_97133}; invoke(t243700, NM(265), SITE(156942), t243701, uint32_t(4)); }); }));
(void)({ const Value t243702 = G16_97144; ({ const Value t243703[] = {Value(0.0), TX(14149)}; invoke(t243702, NM(43), SITE(156943), t243703, uint32_t(2)); }); });
(void)({ const Value t243704 = G16_97144; ({ const Value t243705[] = {Value(1.0), TX(14150)}; invoke(t243704, NM(43), SITE(156944), t243705, uint32_t(2)); }); });
(void)({ const Value t243706 = G16_97144; set(x_97131, NM(25), t243706, SITE(156945)); t243706; });
(void)({ const Value t243707 = x_97131; ({ const Value t243708[] = {l_97205, g_97136, Value((num(r_97206) - num(l_97205))), Value((D9_97150 - (0.05 * num(k_97134))))}; invoke(t243707, NM(44), SITE(156946), t243708, uint32_t(4)); }); });
(void)({ const Value t243709 = TX(3883); set(x_97131, NM(158), t243709, SITE(156947)); t243709; });
(void)({ const double t243710 = 1.0; set(x_97131, NM(162), Value(t243710), SITE(156948)); t243710; });
(void)({ const Value t243711 = x_97131; ({ const Value t243712[] = {add(l_97205, Value(0.5)), add(g_97136, Value(0.5)), Value(((num(r_97206) - num(l_97205)) - 1.0)), Value(((D9_97150 - (0.05 * num(k_97134))) - 1.0))}; invoke(t243711, NM(361), SITE(156949), t243712, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(1983), SITE(156950)), NM(1842), SITE(156951)), Value(2.0)) && less(lengthOf(rolls_97151, SITE(156952)), Value(1.0), 1))) {
{
Value a2_97207 = ({ const Value t243713[] = {get(element(rolls_97151, 0.0), NM(7), SITE(156953))}; call(X_97135, undefined, t243713, uint32_t(1)); }); Value b_97208 = ({ const Value t243714[] = {get(({ const Value t243715 = rolls_97151; ({ const Value t243716[] = {Value((-1.0))}; invoke(t243715, NM(53), SITE(156954), t243716, uint32_t(1)); }); }), NM(7), SITE(156955))}; call(X_97135, undefined, t243714, uint32_t(1)); }); Value y_97209 = add(g_97136, Value((G.DRUM_4465 * num(k_97134))));
(void)({ const Value t243717 = TX(14151); set(x_97131, NM(25), t243717, SITE(156956)); t243717; });
(void)({ const Value t243718 = x_97131; ({ const Value t243719[] = {a2_97207, Value((num(y_97209) - (0.09 * num(k_97134)))), Value((num(b_97208) - num(a2_97207))), Value((0.18 * num(k_97134)))}; invoke(t243718, NM(44), SITE(156957), t243719, uint32_t(4)); }); });
(void)({ double t243720 = (num(y_97209) - (0.035 * num(k_97134))); double t243721 = (num(b_97208) - num(a2_97207)); double t243722 = (0.07 * num(k_97134)); Value t243723 = G.STEEL9_4469; f17145(a2_97207, Value(t243720), Value(t243721), Value(t243722), t243723, G.INK7_4466, Value(0.7), Value(0.0), x_97131); });
}
}
for (Walk t243724(rolls_97151); t243724.next();) { Value a2_97210 = t243724.now();
{
Value c2_97211 = ({ const Value t243725[] = {get(a2_97210, NM(7), SITE(156958))}; call(X_97135, undefined, t243725, uint32_t(1)); }); Value y_97212 = add(g_97136, Value((G.DRUM_4465 * num(k_97134))));
(void)({ const Value t243726 = TX(14152); set(x_97131, NM(25), t243726, SITE(156959)); t243726; });
(void)({ const Value t243727 = G.INK7_4466; set(x_97131, NM(158), t243727, SITE(156960)); t243727; });
(void)({ const double t243728 = 0.8; set(x_97131, NM(162), Value(t243728), SITE(156961)); t243728; });
(void)({ const Value t243729 = x_97131; invoke(t243729, NM(159), SITE(156962), nullptr, uint32_t(0)); });
(void)({ const Value t243730 = x_97131; ({ const Value t243731[] = {Value((num(c2_97211) - (0.1 * num(k_97134)))), y_97212}; invoke(t243730, NM(166), SITE(156963), t243731, uint32_t(2)); }); });
(void)({ const Value t243732 = x_97131; ({ const Value t243733[] = {add(c2_97211, Value((0.1 * num(k_97134)))), y_97212}; invoke(t243732, NM(165), SITE(156964), t243733, uint32_t(2)); }); });
(void)({ const Value t243734 = x_97131; ({ const Value t243735[] = {add(c2_97211, Value((0.3 * num(k_97134)))), Value((num(h4_97133) - (0.05 * num(k_97134))))}; invoke(t243734, NM(165), SITE(156965), t243735, uint32_t(2)); }); });
(void)({ const Value t243736 = x_97131; ({ const Value t243737[] = {Value((num(c2_97211) - (0.3 * num(k_97134)))), Value((num(h4_97133) - (0.05 * num(k_97134))))}; invoke(t243736, NM(165), SITE(156966), t243737, uint32_t(2)); }); });
(void)({ const Value t243738 = x_97131; invoke(t243738, NM(164), SITE(156967), nullptr, uint32_t(0)); });
(void)({ const Value t243739 = x_97131; invoke(t243739, NM(161), SITE(156968), nullptr, uint32_t(0)); });
(void)({ const Value t243740 = x_97131; invoke(t243740, NM(163), SITE(156969), nullptr, uint32_t(0)); });
}
}
for (Walk t243741(ends4_97152); t243741.next();) { const Value t243742 = listOf(t243741.now()); Value l_97213 = element(t243742, 0.0); Value r_97214 = element(t243742, 1.0);
{
Value cut3_97215 = ({ const Value t243745 = ({ const Value t243743 = rolls_97151; ({ const Value t243744[] = {Value(function(w17149, "", 1, {X_97135}, 2))}; invoke(t243743, NM(16), SITE(156970), t243744, uint32_t(1)); }); }); ({ const Value t243746[] = {Value(function(w17150, "", 1, {l_97213, r_97214}, 2))}; invoke(t243745, NM(52), SITE(156971), t243746, uint32_t(1)); }); });
Value p_97216 = l_97213;
for (Walk t243747(({ Arr* t243748 = array(2); spread(t243748, cut3_97215); t243748->push(null); Value{t243748}; })); t243747.next();) { Value c2_97219 = t243747.now();
{
Value e_97220 = (equal(c2_97219, null) ? r_97214 : Value((num(c2_97219) - (0.33 * num(k_97134)))));
if (less(e_97220, p_97216, 1)) {
{
(void)({ Value t243749 = p_97216; double t243750 = (num(g_97136) - 0.5); double t243751 = (num(e_97220) - num(p_97216)); double t243752 = Jmax(2.0, (0.05 * num(k_97134))); f17145(t243749, Value(t243750), Value(t243751), Value(t243752), TX(3882), G.INK7_4466, Value(0.6), Value(0.0), x_97131); });
{ Value u_97221 = add(p_97216, Value(1.0));
for (; ({ Value t243754 = u_97221; less(t243754, Value((num(e_97220) - 3.0)), 0); }); (void)(u_97221 = add(u_97221, Value(7.0)))) {
{
(void)({ const Value t243755 = TX(14153); set(x_97131, NM(25), t243755, SITE(156972)); t243755; });
(void)({ const Value t243756 = x_97131; ({ const Value t243757[] = {u_97221, add(g_97136, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_97134))))}; invoke(t243756, NM(44), SITE(156973), t243757, uint32_t(4)); }); });
}
} }
}
}
(void)(p_97216 = (equal(c2_97219, null) ? r_97214 : add(c2_97219, Value((0.33 * num(k_97134))))));
}
}
}
}
{
const Value t243758 = listOf(element(ends4_97152, 0.0)); Value l_97222 = element(t243758, 0.0); double y_97223 = ((num(h4_97133) - (0.05 * num(k_97134))) - 1.0);
(void)({ const Value t243759 = TX(1661); set(x_97131, NM(25), t243759, SITE(156974)); t243759; });
(void)({ const Value t243760 = x_97131; ({ const Value t243761[] = {add(l_97222, Value((0.13 * num(k_97134)))), Value((y_97223 - (0.055 * num(k_97134)))), Value((0.075 * num(k_97134))), Value((0.055 * num(k_97134)))}; invoke(t243760, NM(44), SITE(156975), t243761, uint32_t(4)); }); });
(void)({ const Value t243762 = TX(14149); set(x_97131, NM(25), t243762, SITE(156976)); t243762; });
(void)({ const Value t243763 = x_97131; ({ const Value t243764[] = {add(l_97222, Value((0.15 * num(k_97134)))), Value((y_97223 - (0.055 * num(k_97134)))), Value((0.035 * num(k_97134))), Value((0.02 * num(k_97134)))}; invoke(t243763, NM(44), SITE(156977), t243764, uint32_t(4)); }); });
}
return undefined;
}
// PX 147943
Value f17225(Value X_97613, Value z_97614, Value b_97573, Value at14_97578, Value own8_97590, double f3_97587, double dz_97588) { 
return ({ Value t245094 = ({ Value t245092 = get(b_97573, NM(7), SITE(158114)); add(t245092, Value((num(get(b_97573, NM(4), SITE(158115))) * num(at14_97578)))); }); add(t245094, Value(({ double t245093 = ((num(X_97613) - num(own8_97590)) * f3_97587); (t245093 / num(add(z_97614, Value(dz_97588)))); }))); });
}
Value w17225(const Call& c) { (void)c; const Value b_97573 = c.fn->held_()[0]; const Value at14_97578 = c.fn->held_()[1]; const Value own8_97590 = c.fn->held_()[2]; const double f3_97587 = num(c.fn->held_()[3]); const double dz_97588 = num(c.fn->held_()[4]); return Value(f17225(c[0], c[1], b_97573, at14_97578, own8_97590, f3_97587, dz_97588)); }
// function 148091
Value w17241(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_97689 = c.fn->held_()[0]; const double li_97736 = num(c.fn->held_()[1]); const double hz_97735 = num(c.fn->held_()[2]);  Value q2_97743 = c[0]; 
return ({ const Value t245393[] = {({ const Value t245394[] = {({ const Value t245395 = L3_97689; ({ const Value t245396[] = {q2_97743}; invoke(t245395, NM(267), SITE(158345), t245396, uint32_t(1)); }); }), q2_97743, Value((0.3 * li_97736))}; call(G.mixc2_1626, undefined, t245394, uint32_t(3)); }), get(L3_97689, NM(274), SITE(158346)), Value(hz_97735)}; call(G.mixc2_1626, undefined, t245393, uint32_t(3)); });
}
// drink 149589
Value w17400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98485 = c[0]; Value dt_98486 = c[1]; Value i_98487 = c[2]; 
double v_98488 = ({ const double t247311 = std::fabs(num(({ const Value t247310 = get(t_98485, NM(1400), SITE(160268)); !t247310.none() ? t247310 : Value((num(get(t_98485, NM(1824), SITE(160269))) / 3.6)); }))); truthy(t247311) ? t247311 : 0.0; }); Value l_98489 = get(t_98485, NM(3796), SITE(160270));
if (!truthy(({ const Value t247312 = global(NM(1041), SITE(160271)); ({ const Value t247313[] = {l_98489}; invoke(t247312, NM(1220), SITE(160272), t247313, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_98490 = get(self, NM(3797), SITE(160273));
if ((!truthy(q2_98490) || !equal(get(q2_98490, NM(110), SITE(160274)), i_98487))) {
(void)(q2_98490 = ({ const Value t247314 = made(SHAPE(2413), {i_98487, l_98489, Value(v_98488), l_98489, Value(v_98488), Value(0.0), Value(false), TX(2)}); set(self, NM(3797), t247314, SITE(160275)); t247314; }));
}
double k_98491 = (1.0 - std::exp(((-num(dt_98486)) / 3.2)));
(void)({ const Value t247315 = q2_98490; const Value t247317 = get(t247315, NM(183), SITE(160276)); const Value t247318 = add(t247317, Value(((num(l_98489) - num(get(q2_98490, NM(183), SITE(160277)))) * k_98491))); set(t247315, NM(183), t247318, SITE(160278)); t247318; });
(void)({ const Value t247319 = q2_98490; const Value t247321 = get(t247319, NM(167), SITE(160279)); const Value t247322 = add(t247321, Value(((v_98488 - num(get(q2_98490, NM(167), SITE(160280)))) * k_98491))); set(t247319, NM(167), t247322, SITE(160281)); t247322; });
(void)({ const Value t247323 = q2_98490; const Value t247325 = get(t247323, NM(235), SITE(160282)); const Value t247326 = add(t247325, Value((({ Value t247327 = get(q2_98490, NM(183), SITE(160283)); (num(t247327) - num(get(q2_98490, NM(235), SITE(160284)))); }) * k_98491))); set(t247323, NM(235), t247326, SITE(160285)); t247326; });
(void)({ const Value t247328 = q2_98490; const Value t247330 = get(t247328, NM(4), SITE(160286)); const Value t247331 = add(t247330, Value((({ Value t247332 = get(q2_98490, NM(167), SITE(160287)); (num(t247332) - num(get(q2_98490, NM(4), SITE(160288)))); }) * k_98491))); set(t247328, NM(4), t247331, SITE(160289)); t247331; });
bool way3_98492 = (truthy(get(q2_98490, NM(80), SITE(160290))) ? ((v_98488 * 3.6) > 6.0) : ((v_98488 * 3.6) > 12.0));
if (!equal(Value(way3_98492), get(q2_98490, NM(80), SITE(160291)))) {
{
(void)({ const bool t247333 = way3_98492; set(q2_98490, NM(80), Value(t247333), SITE(160292)); t247333; });
(void)({ const double t247334 = 0.0; set(q2_98490, NM(494), Value(t247334), SITE(160293)); t247334; });
}
}
if ((({ const Value t247335 = q2_98490; const Value t247337 = get(t247335, NM(494), SITE(160294)); const double t247338 = (num(t247337) - num(dt_98486)); set(t247335, NM(494), Value(t247338), SITE(160295)); t247338; }) > 0.0)) {
return undefined;
}
(void)({ const double t247339 = 1.0; set(q2_98490, NM(494), Value(t247339), SITE(160296)); t247339; });
(void)({ Value t247346 = q2_98490; ({ const Value t247345 = (way3_98492 ? ({ const Value t247340 = G.U_21; ({ const Value t247341[] = {Value(Jmin(999.0, (less(get(q2_98490, NM(235), SITE(160299)), Value(0.02), 0) ? 0.0 : (({ Value t247342 = get(q2_98490, NM(235), SITE(160297)); (num(t247342) / Jmax(1.5, (num(get(q2_98490, NM(4), SITE(160298))) * 3.6))); }) * 100.0))))}; invoke(t247340, NM(441), SITE(160300), t247341, uint32_t(1)); }); }) : (less(get(t_98485, NM(2317), SITE(160303)), Value(0.0), 1) ? glue({({ const Value t247343 = G.U_21; ({ const Value t247344[] = {TX(4981), get(q2_98490, NM(235), SITE(160301)), Value(1.0)}; invoke(t247343, NM(77), SITE(160302), t247344, uint32_t(3)); }); }), TX(14218)}) : TX(2))); set(t247346, NM(37), t247345, SITE(160304)); t247345; }); });
return undefined;
}
// ask 151659
Value w17606(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14590), TX(14592), TX(14593)}), listed({TX(640), TX(14594), TX(14595)})})});
}
// none 151690
Value w17617(const Call& c) { (void)c;      
return TX(14627);
}
// log 151887
Value w17683(const Call& c) { Globals& G = *now_; (void)c;     Value x_99159 = c[0]; Value k_99160 = c[1]; 
return (equal(k_99160, TX(14860)) ? glue({TX(14872), G.FOOT2_4571, TX(14873)}) : TX(14874));
}
// tease 151895
Value w17686(const Call& c) { (void)c;      
return TX(14877);
}
// lines 152107
Value w17735(const Call& c) { (void)c;      
return listed({listed({TX(2451), TX(15106), TX(15107)}), listed({TX(2), TX(15108)}), listed({TX(2451), TX(15109), TX(1355)})});
}
// the 152674
Value w17844(const Call& c) { Globals& G = *now_; (void)c;     Value i_99353 = c[0]; Value lent2_99354 = c[1]; 
return ({ const Value t249406 = ({ const bool t249404 = !truthy(lent2_99354); !t249404 ? Value(t249404) : ({ const Value t249403[] = {i_99353}; call(G.given_4617, undefined, t249403, uint32_t(1)); }); }); truthy(t249406) ? t249406 : add(TX(3313), ({ const Value t249405[] = {i_99353}; call(G.carName_4616, undefined, t249405, uint32_t(1)); })); });
}
// kindsFor 152690
Value w17854(const Call& c) { Globals& G = *now_; (void)c;     Value i_99369 = c[0]; 
return ({ const Value t249434 = ({ Value t249433 = made(SHAPE(2451), {listed({TX(3008)}), listed({TX(3008), TX(3020)}), listed({TX(2379), TX(3024)})}); element(t249433, get(element(G.CARS4_4610, i_99369), NM(56), SITE(162661))); }); truthy(t249434) ? t249434 : listed({TX(3008), TX(3020), TX(2379), TX(3024)}); });
}
// sitPay 153490
Value w18002(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99633 = c[0]; 
if (equal(get(get(s2_99633, NM(766), SITE(163017)), NM(135), SITE(163018)), TX(2762))) {
return ({ const Value t249927 = G.W7_4865; ({ const Value t249928[] = {s2_99633}; invoke(t249927, NM(477), SITE(163019), t249928, uint32_t(1)); }); });
}
if (!equal(get(get(s2_99633, NM(766), SITE(163020)), NM(135), SITE(163021)), TX(3005))) {
return ({ const Value t249930 = ({ Value t249929 = G.SITPAY_4776; element(t249929, get(get(s2_99633, NM(766), SITE(163022)), NM(135), SITE(163023))); }); truthy(t249930) ? t249930 : Value(0.0); });
}
Value c2_99634 = ({ const Value t249931 = get(s2_99633, NM(1389), SITE(163024)); ({ const Value t249932[] = {Value(function(w18003, "", 1, {s2_99633}, 2))}; invoke(t249931, NM(355), SITE(163025), t249932, uint32_t(1)); }); });
return (truthy(c2_99634) ? ({ const Value t249933[] = {Value(f4983(c2_99634))}; call(G.round52_4600, undefined, t249933, uint32_t(1)); }) : Value(0.0));
}
// haggle 153686
Value w18101(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99724 = c[0]; Value id_99725 = c[1]; 
(void)({ const Value t250120[] = {s2_99724}; call(G.free2_4787, undefined, t250120, uint32_t(1)); });
Value l_99726 = ({ const Value t250121 = get(s2_99724, NM(1727), SITE(163175)); ({ const Value t250122[] = {Value(function(w18102, "", 1, {id_99725}, 2))}; invoke(t250121, NM(355), SITE(163176), t250122, uint32_t(1)); }); });
(void)({ const Value t250123[] = {({ const Value t250124 = l_99726; !truthy(t250124) ? t250124 : Value(!truthy(get(l_99726, NM(2077), SITE(163177)))); }), TX(15424)}; call(G.need2_4786, undefined, t250123, uint32_t(2)); });
(void)({ const bool t250125 = true; set(l_99726, NM(2077), Value(t250125), SITE(163178)); t250125; });
Value b_99727 = ({ const Value t250126[] = {get(get(l_99726, NM(928), SITE(163179)), NM(110), SITE(163180))}; call(G.baseOf2_4683, undefined, t250126, uint32_t(1)); }); Value seen2_99728 = ({ Arr* t250127 = array(1); spread(t250127, ({ const Value t250128[] = {({ Arr* t250129 = array(2); spread(t250129, get(l_99726, NM(1890), SITE(163181))); spread(t250129, ({ const Value t250133 = ({ Value t250131; t250131 = ({ const Value t250132 = get(l_99726, NM(2076), SITE(163182)); if (t250132.none()) goto L250130; get(t250132, NM(3885), SITE(163183)); }); L250130: t250131; }); truthy(t250133) ? t250133 : Value(array()); })); Value{t250129}; })}; construct(global(NM(454), SITE(163184)), t250128, uint32_t(1)); })); Value{t250127}; }); Value arg_99729 = ({ const Value t250134[] = {({ const Value t250135 = seen2_99728; ({ const Value t250136[] = {Value(function(w18103, "", 1, {b_99727}, 2))}; invoke(t250135, NM(16), SITE(163185), t250136, uint32_t(1)); }); })}; call(G.sum3_4598, undefined, t250134, uint32_t(1)); }); double room8_99730 = (equal(get(l_99726, NM(2037), SITE(163187)), TX(3155)) ? 0.02 : (equal(get(l_99726, NM(2037), SITE(163186)), TX(205)) ? 0.08 : 0.01));
double floor9_99731 = (f4983(get(l_99726, NM(928), SITE(163188))) * 0.96); Value to_99732 = ({ const Value t250137[] = {Value(Jmax(floor9_99731, ({ double t250140 = ({ Value t250139 = get(l_99726, NM(517), SITE(163189)); (num(t250139) * (1.0 - (room8_99730 * num(({ const Value t250138[] = {s2_99724, Value(0.6), Value(1.2)}; call(G.between5_4605, undefined, t250138, uint32_t(3)); }))))); }); (t250140 - (num(arg_99729) * (equal(get(l_99726, NM(2037), SITE(163190)), TX(3155)) ? 0.5 : 0.9))); })))}; call(G.round52_4600, undefined, t250137, uint32_t(1)); });
if (truthy(({ const Value t250143 = ({ const bool t250142 = equal(get(l_99726, NM(2037), SITE(163191)), TX(3155)); !t250142 ? Value(t250142) : ({ const Value t250141[] = {s2_99724, Value(0.25)}; call(G.hit_4606, undefined, t250141, uint32_t(2)); }); }); !truthy(t250143) ? t250143 : Value(!truthy(arg_99729)); }))) {
{
(void)({ const double t250144 = 0.0; set(l_99726, NM(869), Value(t250144), SITE(163192)); t250144; });
(void)({ const bool t250145 = true; set(l_99726, NM(926), Value(t250145), SITE(163193)); t250145; });
(void)({ const Value t250148 = ({ const Value t250146 = get(s2_99724, NM(1727), SITE(163194)); ({ const Value t250147[] = {Value(function(w18104, "", 1, {l_99726}, 2))}; invoke(t250146, NM(52), SITE(163195), t250147, uint32_t(1)); }); }); set(s2_99724, NM(1727), t250148, SITE(163196)); t250148; });
(void)({ const Value t250149[] = {s2_99724, glue({TX(15425), ({ const Value t250150[] = {get(get(l_99726, NM(928), SITE(163197)), NM(110), SITE(163198))}; call(G.a_4628, undefined, t250150, uint32_t(1)); }), TX(15426)})}; call(G.note_4676, undefined, t250149, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t250152 = equal(get(l_99726, NM(2037), SITE(163199)), TX(205)); !t250152 ? Value(t250152) : ({ const Value t250151[] = {s2_99724, Value(0.12)}; call(G.hit_4606, undefined, t250151, uint32_t(2)); }); }))) {
{
(void)({ const Value t250155 = ({ const Value t250153 = get(s2_99724, NM(1727), SITE(163200)); ({ const Value t250154[] = {Value(function(w18105, "", 1, {l_99726}, 2))}; invoke(t250153, NM(52), SITE(163201), t250154, uint32_t(1)); }); }); set(s2_99724, NM(1727), t250155, SITE(163202)); t250155; });
(void)({ const Value t250156[] = {s2_99724, glue({TX(15427), ({ const Value t250157[] = {get(get(l_99726, NM(928), SITE(163203)), NM(110), SITE(163204))}; call(G.a_4628, undefined, t250157, uint32_t(1)); }), TX(15428)})}; call(G.note_4676, undefined, t250156, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t250158 = get(l_99726, NM(517), SITE(163205)); set(l_99726, NM(1198), t250158, SITE(163206)); t250158; });
(void)({ const double t250159 = Jmin(num(get(l_99726, NM(517), SITE(163207))), num(to_99732)); set(l_99726, NM(517), Value(t250159), SITE(163208)); t250159; });
return undefined;
}
// drove 154017
Value w18138(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99864 = c[0]; Value id_99865 = c[1]; Value t250692 = c[2]; if (t250692.undef()) t250692 = Value(object()); Value trip3_99866 = t250692; 
(void)({ const Value t250693[] = {s2_99864}; call(G.free2_4787, undefined, t250693, uint32_t(1)); });
(void)f5020(s2_99864, id_99865, trip3_99866);
return undefined;
}
// sponsor 154065
Value w18146(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99879 = c[0]; Value k_99880 = c[1]; 
(void)({ const Value t250749[] = {s2_99879}; call(G.free2_4787, undefined, t250749, uint32_t(1)); });
Value o_99881 = ({ Value t250750 = get(s2_99879, NM(1921), SITE(163604)); element(t250750, num(k_99880)); });
(void)({ const Value t250751[] = {({ const Value t250752 = o_99881; !truthy(t250752) ? t250752 : Value(less(lengthOf(get(s2_99879, NM(1922), SITE(163605)), SITE(163606)), Value(2.0), 0)); }), TX(15523)}; call(G.need2_4786, undefined, t250751, uint32_t(2)); });
(void)({ const Value t250753 = get(s2_99879, NM(1922), SITE(163607)); ({ const Value t250754[] = {o_99881}; invoke(t250753, NM(2), SITE(163608), t250754, uint32_t(1)); }); });
(void)({ const Value t250755 = Value(array()); set(s2_99879, NM(1921), t250755, SITE(163609)); t250755; });
(void)f4979(s2_99879, get(o_99881, NM(632), SITE(163610)), TX(3172));
(void)({ const Value t250756[] = {s2_99879, glue({({ const Value t250757[] = {get(o_99881, NM(1503), SITE(163611))}; call(G.cap3_4673, undefined, t250757, uint32_t(1)); }), TX(15524), ({ const Value t250763 = ({ Value t250762 = made(SHAPE(2450), {TX(7432), TX(15329)}); element(t250762, ({ const Value t250758[] = {({ Value t250760; t250760 = ({ const Value t250761 = element(get(s2_99879, NM(1389), SITE(163612)), 0.0); if (t250761.none()) goto L250759; get(t250761, NM(110), SITE(163613)); }); L250759: t250760; })}; call(G.kindOf6_4623, undefined, t250758, uint32_t(1)); })); }); truthy(t250763) ? t250763 : TX(687); }), TX(15525), (truthy(({ const Value t250765 = regex(TX(15527), ""); ({ const Value t250766[] = {get(o_99881, NM(37), SITE(163616))}; invoke(t250765, NM(210), SITE(163617), t250766, uint32_t(1)); }); })) ? get(o_99881, NM(37), SITE(163614)) : add(TX(15526), ({ const Value t250764[] = {get(o_99881, NM(37), SITE(163615))}; call(G.low6_4674, undefined, t250764, uint32_t(1)); }))), TX(15528), get(o_99881, NM(869), SITE(163618)), TX(15529), ({ const Value t250767[] = {get(o_99881, NM(632), SITE(163619))}; call(G.money_4599, undefined, t250767, uint32_t(1)); }), TX(15530), ({ const Value t250768[] = {Value(({ Value t250769 = get(o_99881, NM(861), SITE(163620)); (num(t250769) - num(get(o_99881, NM(632), SITE(163621)))); }))}; call(G.money_4599, undefined, t250768, uint32_t(1)); }), TX(15531)})}; call(G.note_4676, undefined, t250756, uint32_t(2)); });
return undefined;
}
// finalName 154436
Value w18190(const Call& c) { Globals& G = *now_; (void)c;     Value i_99987 = c[0]; Value f3_99988 = c[1]; 
Value w_99989 = (truthy(({ const Value t251246[] = {i_99987}; call(G.bikey_4624, undefined, t251246, uint32_t(1)); })) ? (equal(({ const Value t251245[] = {i_99987}; call(G.bodyOf_87, undefined, t251245, uint32_t(1)); }), Value(12.0)) ? TX(15631) : TX(15632)) : TX(2));
return (truthy(w_99989) ? element(made(SHAPE(2474), {add(TX(15633), w_99989), add(TX(15634), w_99989), add(TX(15635), w_99989)}), f3_99988) : element(made(SHAPE(2474), {TX(15636), TX(15637), TX(15638)}), f3_99988));
}
// function 154450
Value w18196(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99999 = c.fn->held_()[0];  const Value t251263 = listOf(c[0]); Value k_100000 = element(t251263, 0.0); Value v_100001 = element(t251263, 1.0); 
return (equal(k_100000, TX(3596)) ? glue({TX(15652), get(f5060(s2_99999), NM(2019), SITE(164047)), TX(2656), ({ const Value t251264[] = {({ const Value t251265[] = {s2_99999}; call(G.shiftPay_4712, undefined, t251265, uint32_t(1)); })}; call(G.money_4599, undefined, t251264, uint32_t(1)); })}) : glue({({ const Value t251266[] = {k_100000}; call(G.cap3_4673, undefined, t251266, uint32_t(1)); }), TX(197), ({ const Value t251267[] = {v_100001}; call(G.plus_4678, undefined, t251267, uint32_t(1)); })}));
}
// function 155774
Value w18394(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100394 = c.fn->held_()[0];  Value c2_100396 = c[0]; 
return Value(f4983(({ const Value t252866[] = {s2_100394, c2_100396}; call(G.asLeft_4862, undefined, t252866, uint32_t(2)); })));
}
// constructor 155830
Value w18424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_100443 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_100444 = c[0]; 
(void)({ const Value t252929 = app_100444; set(self, NM(3520), t252929, SITE(165737)); t252929; });
(void)({ const Value t252930 = self; set(_Runs_100443->v, NM(937), t252930, SITE(165738)); t252930; });
(void)({ const Value t252931[] = {Value(function(w18425, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2334), SITE(165739)), undefined, t252931, uint32_t(2)); });
return self;
}
// function 156701
Value w18495(const Call& c) { (void)c;   const Value c2_100620 = c.fn->held_()[0];  Value p_100621 = c[0]; 
return ({ const Value t253491 = p_100621; ({ const Value t253492[] = {Value(0.37), Value(0.28), Value(function(w18496, "", 1, {}, 2)), ({ Value t253494 = ({ const Value t253493 = get(get(c2_100620, NM(77), SITE(166477)), NM(3006), SITE(166478)); !t253493.none() ? t253493 : Value((-0.02)); }); add(t253494, Value((0.003 * std::sin((num(get(c2_100620, NM(122), SITE(166479))) * 2.2))))); })}; invoke(t253491, NM(431), SITE(166480), t253492, uint32_t(4)); }); });
}
// function 157210
Value w18568(const Call& c) { (void)c;   const Value c2_100840 = c.fn->held_()[0];  Value p_100841 = c[0]; 
(void)({ const Value t254066 = p_100841; ({ const Value t254067[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_100840, NM(122), SITE(167041))), 2.4) < 1.8) ? TX(7121) : TX(7122)), Value(0.0)}; invoke(t254066, NM(112), SITE(167042), t254067, uint32_t(5)); }); });
double u_100842 = Jmod(num(get(c2_100840, NM(122), SITE(167043))), 21.0);
if ((u_100842 < 5.0)) {
{
(void)({ const Value t254068 = p_100841; ({ const Value t254069[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(16230), Value(0.0)}; invoke(t254068, NM(126), SITE(167044), t254069, uint32_t(6)); }); });
}
}
if ((u_100842 < 9.0)) {
{ double n3_100843 = 0.0;
for (; (n3_100843 < 3.0); (n3_100843 = (n3_100843 + 1.0))) {
{
Value f3_100844 = ({ Value t254071 = get(c2_100840, NM(122), SITE(167045)); f58(t254071, 0.4, n3_100843, Value(3.0), undefined); });
(void)({ const Value t254072 = p_100841; ({ const Value t254073[] = {Value((0.14 + (0.02 * std::sin(({ double t254074 = (num(get(c2_100840, NM(122), SITE(167046))) * 2.0); (t254074 + n3_100843); }))))), Value((0.16 + (num(f3_100844) * 0.32))), Value((0.03 + (num(f3_100844) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_100844))))}; invoke(t254072, NM(314), SITE(167047), t254073, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// RARE 157403
Value w18618(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE2_5005;
}
// function 158201
Value w18716(const Call& c) { (void)c;   const Value c2_101140 = c.fn->held_()[0];  Value p_101142 = c[0]; 
(void)({ const Value t254828 = p_101142; ({ const Value t254829[] = {Value(0.02), Value(0.0), Value(function(w18717, "", 1, {}, 2))}; invoke(t254828, NM(431), SITE(167594), t254829, uint32_t(3)); }); });
{ double n3_101144 = 0.0;
for (; (n3_101144 < 3.0); (n3_101144 = (n3_101144 + 1.0))) {
{
Value f3_101145 = ({ Value t254831 = get(c2_101140, NM(122), SITE(167595)); f58(t254831, 0.3, n3_101144, Value(3.0), undefined); });
(void)({ const Value t254832 = p_101142; ({ const Value t254833[] = {Value((0.02 + (0.02 * std::sin(({ double t254834 = (num(get(c2_101140, NM(122), SITE(167596))) * 1.6); (t254834 + (n3_101144 * 2.0)); }))))), Value((0.11 + (num(f3_101145) * 0.3))), Value((0.025 + (num(f3_101145) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_101145) * M_PI))))}; invoke(t254832, NM(314), SITE(167597), t254833, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 158591
Value w18798(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101367 = c[0]; 
const Value t255386 = c2_101367; needObject(t255386); Value P14_101368 = get(t255386, NM(630), SITE(168016)); Value w_101369 = ({ const Value t255387[] = {TX(2878), get(P14_101368, NM(447), SITE(168017))}; construct(G.Way2_4924, t255387, uint32_t(2)); });
(void)({ const Value t255392 = ({ const Value t255390 = ({ const Value t255388 = w_101369; ({ const Value t255389[] = {TX(61), Value(0.6)}; invoke(t255388, NM(920), SITE(168018), t255389, uint32_t(2)); }); }); ({ const Value t255391[] = {Value((num(get(get(get(P14_101368, NM(53), SITE(168019)), NM(508), SITE(168020)), NM(7), SITE(168021))) - 0.3)), Value(1.05)}; invoke(t255390, NM(916), SITE(168022), t255391, uint32_t(2)); }); }); ({ const Value t255393[] = {Value(1.0)}; invoke(t255392, NM(641), SITE(168023), t255393, uint32_t(1)); }); });
Value t0_101370 = get(w_101369, NM(122), SITE(168024));
(void)({ const Value t255402 = ({ const Value t255400 = ({ const Value t255398 = ({ const Value t255396 = ({ const Value t255394 = w_101369; ({ const Value t255395[] = {TX(4075), Value(1.4), made(SHAPE(879), {made(SHAPE(2580), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t255394, NM(920), SITE(168025), t255395, uint32_t(3)); }); }); ({ const Value t255397[] = {TX(662), Value(1.2)}; invoke(t255396, NM(920), SITE(168026), t255397, uint32_t(2)); }); }); ({ const Value t255399[] = {TX(908), Value(2.4)}; invoke(t255398, NM(920), SITE(168027), t255399, uint32_t(2)); }); }); ({ const Value t255401[] = {get(P14_101368, NM(447), SITE(168028)), Value(1.05)}; invoke(t255400, NM(916), SITE(168029), t255401, uint32_t(2)); }); }); invoke(t255402, NM(75), SITE(168030), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_101369, NM(122), SITE(168031)), listed({listed({add(t0_101370, Value(2.2)), TX(2878), TX(16358)})}), listed({listed({add(t0_101370, Value(1.2)), TX(6735), Value(0.0), Value(0.9)})}), Value(function(w18799, "at", 1, {w_101369, t0_101370}, 2))});
}
// function 159286
Value w18906(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101528 = c[0]; 
return ({ const Value t255828[] = {p2_101528}; call(G.turbo_1516, undefined, t255828, uint32_t(1)); });
}
// function 159753
Value w18932(const Call& c) { (void)c;   const Value q2_101602 = c.fn->held_()[0]; const Value c2_101601 = c.fn->held_()[1]; const Value d_101586 = c.fn->held_()[2];  Value p3_101603 = c[0]; 
return ({ const Value t256105 = p3_101603; ({ const Value t256106[] = {q2_101602, f18928(c2_101601, d_101586), Value(0.0)}; invoke(t256105, NM(217), SITE(168535), t256106, uint32_t(3)); }); });
}
// function 160069
Value w18998(const Call& c) { (void)c;   const Value x_101758 = c.fn->held_()[0];  Value p_101762 = c[0]; 
return ({ const Value t256517 = p_101762; ({ const Value t256518[] = {Value((num(x_101758) - 0.56)), Value(0.0), Value(function(w18999, "", 1, {}, 2))}; invoke(t256517, NM(431), SITE(168884), t256518, uint32_t(3)); }); });
}
// function 160361
Value w19050(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_101855 = truthy(c.fn->held_()[0]); const Value shop2_101843 = c.fn->held_()[1];  Value p3_101883 = c[0]; 
(void)({ const Value t256925 = p3_101883; ({ const Value t256926[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t256925, NM(315), SITE(169117), t256926, uint32_t(3)); }); });
(void)({ const Value t256927 = p3_101883; ({ const Value t256928[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(16571), G.INK13_5082, Value(0.03)}; invoke(t256927, NM(126), SITE(169118), t256928, uint32_t(7)); }); });
(void)({ const Value t256929 = p3_101883; ({ const Value t256930[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(4095), Value(0.0)}; invoke(t256929, NM(126), SITE(169119), t256930, uint32_t(6)); }); });
(void)({ const Value t256931 = p3_101883; ({ const Value t256932[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1636), Value(0.0)}; invoke(t256931, NM(126), SITE(169120), t256932, uint32_t(6)); }); });
(void)({ const Value t256933 = p3_101883; ({ const Value t256934[] = {TX(8448), Value(0.5), Value(0.4), Value(0.13), TX(1630), TX(11), Value(600.0)}; invoke(t256933, NM(122), SITE(169121), t256934, uint32_t(7)); }); });
(void)({ const Value t256935 = p3_101883; ({ const Value t256936[] = {TX(16572), Value(0.5), Value(0.3), Value(0.055), TX(3816)}; invoke(t256935, NM(122), SITE(169122), t256936, uint32_t(5)); }); });
(void)({ const Value t256937 = p3_101883; ({ const Value t256938[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(16573), G.INK13_5082, Value(0.004)}; invoke(t256937, NM(126), SITE(169123), t256938, uint32_t(7)); }); });
(void)({ const Value t256939 = p3_101883; ({ const Value t256940[] = {Value(0.3), Value(0.855), Value(function(w19051, "", 1, {}, 2))}; invoke(t256939, NM(431), SITE(169124), t256940, uint32_t(3)); }); });
if (truck3_101855) {
{
(void)({ const Value t256941 = p3_101883; ({ const Value t256942[] = {TX(16574), TX(16575)}; invoke(t256941, NM(217), SITE(169125), t256942, uint32_t(2)); }); });
(void)({ const Value t256943 = p3_101883; ({ const Value t256944[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(4061), Value(0.02)}; invoke(t256943, NM(183), SITE(169126), t256944, uint32_t(3)); }); });
(void)({ const Value t256945 = p3_101883; ({ const Value t256946[] = {TX(16576), TX(4448), Value(0.0)}; invoke(t256945, NM(217), SITE(169127), t256946, uint32_t(3)); }); });
}
} else {
(void)({ const Value t256947 = p3_101883; ({ const Value t256948[] = {Value(0.82), Value(0.82), Value(function(w19052, "", 1, {}, 2))}; invoke(t256947, NM(431), SITE(169128), t256948, uint32_t(3)); }); });
}
(void)({ const Value t256949 = p3_101883; ({ const Value t256950[] = {({ const Value t256952 = ({ Value t256951 = made(SHAPE(2603), {TX(16577), TX(16578), TX(16579)}); element(t256951, get(get(shop2_101843, NM(551), SITE(169129)), NM(1923), SITE(169130))); }); truthy(t256952) ? t256952 : TX(16580); }), Value(0.27), Value(0.828), Value(0.026), TX(16581)}; invoke(t256949, NM(122), SITE(169131), t256950, uint32_t(5)); }); });
return undefined;
}
// plan 160546
Value w19079(const Call& c) { (void)c;     Value i_101966 = c[0]; Value wide4_101967 = c[1]; Value G16_101968 = c[2]; 
return made(SHAPE(1564), {Value(array()), Value(object()), get(G16_101968, NM(128), SITE(169271)), Value((num(get(G16_101968, NM(128), SITE(169272))) - 2.2)), add(get(G16_101968, NM(128), SITE(169273)), Value(2.2)), Value((num(get(G16_101968, NM(128), SITE(169274))) - 2.6)), Value((num(get(G16_101968, NM(128), SITE(169275))) - 1.35))});
}
// S21 161468
Value w19167(const Call& c) { Globals& G = *now_; (void)c;     Value t_102216 = c[0]; Value a2_102217 = c[1]; Value b_102218 = c[2]; 
return ({ const Value t257681[] = {Value(({ double t257682 = (num(t_102216) - num(a2_102217)); (t257682 / (num(b_102218) - num(a2_102217))); }))}; call(G.ease18_5139, undefined, t257681, uint32_t(1)); });
}
// function 162190
Value w19200(const Call& c) { (void)c;     Value c2_102295 = c[0]; 
const Value t257757 = c2_102295; needObject(t257757); Value P14_102296 = get(t257757, NM(630), SITE(169625)); Value a2_102297 = add(get(P14_102296, NM(126), SITE(169626)), Value(1.34)); double hole5_102298 = (num(get(P14_102296, NM(183), SITE(169627))) - 1.72); double z_102299 = 5.5;

return made(SHAPE(2614), {Value(13.0), Value(array()), Value(array()), Value(function(w19202, "view", 1, {P14_102296, Value(hole5_102298), a2_102297}, 2)), Value(function(w19203, "at", 1, {Value(hole5_102298), a2_102297}, 0))});
}
// at 162219
Value w19208(const Call& c) { (void)c;   const Value w_102313 = c.fn->held_()[0]; const double way3_102312 = num(c.fn->held_()[1]); const Value t1_102314 = c.fn->held_()[2]; const Value P14_102311 = c.fn->held_()[3]; const Value c2_102310 = c.fn->held_()[4];  Value t_102315 = c[0]; 
Value m3_102316 = ({ const Value t257812 = w_102313; ({ const Value t257813[] = {t_102315}; invoke(t257812, NM(53), SITE(169664), t257813, uint32_t(1)); }); }); bool got_102317 = ((way3_102312 == 0.0) ? less(t_102315, add(t1_102314, Value(4.4)), 1) : ((way3_102312 == 1.0) ? less(t_102315, ({ Value t257815 = add(t1_102314, Value(5.4)); add(t257815, Value((({ Value t257814 = add(get(P14_102311, NM(126), SITE(169665)), Value(0.52)); (num(t257814) - num(get(P14_102311, NM(447), SITE(169666)))); }) / 1.15))); }), 1) : less(t_102315, ({ Value t257817 = add(t1_102314, Value(4.0)); add(t257817, Value((({ double t257816 = (num(get(P14_102311, NM(128), SITE(169667))) - 0.4); (t257816 - num(get(P14_102311, NM(447), SITE(169668)))); }) / 1.15))); }), 1)));
if (got_102317) {
(void)({ const Value t257818 = TX(1126); set(m3_102316, NM(57), t257818, SITE(169669)); t257818; });
}
return made(SHAPE(2575), {m3_102316, ({ Obj* t257819 = object(3); t257819->put(NM(3910), Value(((way3_102312 == 1.0) && less(t_102315, Value(5.0), 1)))); t257819->put(NM(3912), Value((((way3_102312 == 1.0) && less(t_102315, add(t1_102314, Value(5.0)), 1)) && less(t_102315, add(t1_102314, Value(12.0)), 0)))); copyInto(t257819, (((way3_102312 == 1.0) && !got_102317) ? made(SHAPE(835), {TX(513)}) : Value(0.0))); Value{t257819}; }), (((way3_102312 == 2.0) && !got_102317) ? listed({Value(function(w19209, "", 1, {P14_102311, c2_102310}, 2))}) : Value(array()))});
}
// function 162262
Value w19227(const Call& c) { Globals& G = *now_; (void)c;   const Value t_102357 = c.fn->held_()[0]; const bool sit2_102361 = truthy(c.fn->held_()[1]); const Value u_102359 = c.fn->held_()[2];  Value p2_102363 = c[0]; 
(void)({ const Value t257907 = p2_102363; ({ const Value t257908[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t257907, NM(315), SITE(169742), t257908, uint32_t(3)); }); });
(void)({ const Value t257909[] = {p2_102363, made(SHAPE(2624), {t_102357, (sit2_102361 ? TX(866) : TX(62)), Value(((less(u_102359, Value(0.0), 1) && less(u_102359, Value(1.0), 0)) ? (num(t_102357) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_102357), 3.0) < 1.5))})}; call(G.dog_1543, undefined, t257909, uint32_t(2)); });
return undefined;
}
// function 163897
Value w19505(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_103147 = c.fn->held_()[0];  Value p2_103168 = c[0]; 
return ({ const Value t260529[] = {p2_103168, get(s2_103147, NM(3952), SITE(172215))}; call(G.drawing_4912, undefined, t260529, uint32_t(2)); });
}
// hand7 166247
Value f19835(double u_104324, double l_104325, double w_104326, Value c2_104327, double b_104328, Value p2_104316) { Globals& G = *now_; if (missing(b_104328)) b_104328 = 0.0; 
return ({ const Value t263617 = p2_104316; ({ const Value t263618[] = {listed({listed({Value(((-std::sin((u_104324 * num(G.TAU82_5334)))) * b_104328)), Value(((-std::cos((u_104324 * num(G.TAU82_5334)))) * b_104328))}), listed({Value((std::sin((u_104324 * num(G.TAU82_5334))) * l_104325)), Value((std::cos((u_104324 * num(G.TAU82_5334))) * l_104325))})}), c2_104327, Value(w_104326)}; invoke(t263617, NM(183), SITE(174653), t263618, uint32_t(3)); }); });
}
// lay 166323
Value w19843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104368 = c[0]; Value z_104369 = c[1]; Value f3_104370 = c[2]; Value t263740 = c[3]; if (t263740.undef()) t263740 = Value(0.0); Value dx_104371 = t263740; Value t263741 = c[4]; if (t263741.undef()) t263741 = Value(0.0); Value dy_104372 = t263741; 
const Value t263742 = self; needObject(t263742); Value x_104373 = get(t263742, NM(7), SITE(174743)); Value L3_104374 = get(t263742, NM(171), SITE(174744)); Value k_104375 = get(L3_104374, NM(135), SITE(174745)); Value cx_104376 = add((equal(Value(kindOf(n3_104368)), TX(1754)) ? element(get(L3_104374, NM(1056), SITE(174746)), n3_104368) : element(n3_104368, 0.0)), dx_104371); Value cy_104377 = add((equal(Value(kindOf(n3_104368)), TX(1754)) ? get(L3_104374, NM(1055), SITE(174747)) : element(n3_104368, 1.0)), dy_104372); double sh3_104378 = ({ double t263745 = ({ double t263744 = ({ double t263743 = G.F5_5340; (t263743 * ((num(get(self, NM(4), SITE(174748))) / 2.0) - num(cx_104376))); }); (t263744 / Jmax(60.0, (num(cy_104377) - num(get(L3_104374, NM(2463), SITE(174749)))))); }); (t263745 * num(get(L3_104374, NM(636), SITE(174750)))); });
(void)({ const Value t263746 = x_104373; invoke(t263746, NM(31), SITE(174751), nullptr, uint32_t(0)); });
(void)({ const Value t263747 = x_104373; ({ const Value t263748[] = {k_104375, Value(0.0), Value((num(k_104375) * sh3_104378)), Value(({ double t263749 = (-num(k_104375)); (t263749 * G.F5_5340); })), cx_104376, Value((num(cy_104377) - ({ double t263750 = (num(z_104369) * num(k_104375)); (t263750 * G.UP2_5341); })))}; invoke(t263747, NM(1496), SITE(174752), t263748, uint32_t(6)); }); });
(void)({ const Value t263752 = ({ const Value t263751 = TX(82); set(x_104373, NM(157), t263751, SITE(174753)); t263751; }); set(x_104373, NM(156), t263752, SITE(174754)); t263752; });
(void)({ const Value t263753[] = {({ const Value t263754[] = {x_104373, k_104375}; construct(G.Pen5_5333, t263754, uint32_t(2)); })}; call(f3_104370, undefined, t263753, uint32_t(1)); });
(void)({ const Value t263755 = x_104373; invoke(t263755, NM(38), SITE(174755), nullptr, uint32_t(0)); });
return undefined;
}
// function 166338
Value w19846(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_104389 = c.fn->held_()[0]; const double H6_104396 = num(c.fn->held_()[1]);  Value p2_104397 = c[0]; 
Value A3_104398 = (truthy(low9_104389) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t263779 = p2_104397; ({ Arr* t263780 = array(6); t263780->push(Value((0.05 * H6_104396))); t263780->push(Value(0.05)); t263780->push(Value(0.026)); spread(t263780, A3_104398); t263780->push(G.INK17_5335); t263780->push(Value(0.016)); const Value t263780r = invoke(t263779, NM(175), SITE(174772), t263780->a, uint32_t(t263780->n)); keep(t263780); t263780r; }); });
(void)({ const Value t263781 = p2_104397; ({ Arr* t263782 = array(6); t263782->push(Value((0.05 * H6_104396))); t263782->push(Value(0.05)); t263782->push(Value(0.026)); spread(t263782, A3_104398); t263782->push(TX(17104)); t263782->push(Value(0.01)); const Value t263782r = invoke(t263781, NM(175), SITE(174773), t263782->a, uint32_t(t263782->n)); keep(t263782); t263782r; }); });
(void)({ const Value t263783 = p2_104397; ({ const Value t263784[] = {TX(17105), ({ const Value t263785 = p2_104397; ({ const Value t263786[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(17106)}), listed({Value(0.45), TX(17107)}), listed({Value(1.0), TX(17108)})}; invoke(t263785, NM(236), SITE(174774), t263786, uint32_t(7)); }); })}; invoke(t263783, NM(217), SITE(174775), t263784, uint32_t(2)); }); });
(void)({ const Value t263787 = p2_104397; ({ const Value t263788[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(17109)}; invoke(t263787, NM(216), SITE(174776), t263788, uint32_t(5)); }); });
(void)({ const Value t263789 = p2_104397; ({ const Value t263790[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(17110), Value(0.0)}; invoke(t263789, NM(216), SITE(174777), t263790, uint32_t(6)); }); });
return undefined;
}
// function 166431
Value w19869(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_104473 = c[0]; 
return ({ const Value t263951 = self; ({ const Value t263952[] = {p3_104473, Value(true)}; invoke(t263951, NM(476), SITE(174853), t263952, uint32_t(2)); }); });
}
// bill 166919
Value w19943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104716 = c[0]; Value n3_104717 = c[1]; 
Value c2_104718 = ({ Value t264553 = listed({listed({TX(17116), TX(17117)}), listed({TX(17210), TX(17211)}), listed({TX(17212), TX(17213)})}); element(t264553, Jmod(num(n3_104717), 3.0)); });
(void)({ const Value t264554 = p_104716; ({ const Value t264555[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t264556 = p_104716; ({ const Value t264557[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_104718, 1.0)}), listed({Value(0.5), element(c2_104718, 0.0)}), listed({Value(1.0), element(c2_104718, 1.0)})}; invoke(t264556, NM(236), SITE(175299), t264557, uint32_t(7)); }); }), TX(17214), Value(0.001), Value(0.0014)}; invoke(t264554, NM(126), SITE(175300), t264555, uint32_t(8)); }); });
(void)({ const Value t264558 = p_104716; ({ const Value t264559[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(17215), Value(0.002), Value(0.0012)}; invoke(t264558, NM(126), SITE(175301), t264559, uint32_t(8)); }); });
(void)({ const Value t264560 = p_104716; ({ const Value t264561[] = {TX(5147), Value(0.0), Value((-0.026)), Value(0.02), TX(17122)}; invoke(t264560, NM(122), SITE(175302), t264561, uint32_t(5)); }); });
(void)({ const Value t264562 = p_104716; ({ const Value t264563[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(17119), TX(17118), Value(0.001)}; invoke(t264562, NM(112), SITE(175303), t264563, uint32_t(6)); }); });
return undefined;
}
// function 166929
Value w19946(const Call& c) { (void)c;   const Value tip2_104727 = c.fn->held_()[0];  Value p2_104732 = c[0]; 
return ({ const Value t264584 = p2_104732; ({ const Value t264585[] = {Value((num(tip2_104727) * 0.1)), Value((0.11 + (0.03 * num(tip2_104727)))), Value(0.5), Value(0.009)}; invoke(t264584, NM(315), SITE(175316), t264585, uint32_t(4)); }); });
}
// function 167331
Value w19996(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_104958 = c.fn->held_()[0]; const Value lit6_104959 = c.fn->held_()[1];  Value p2_104960 = c[0]; 
if (!truthy(b_104958)) {
(void)({ const Value t265148 = p2_104960; ({ const Value t265149[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t265148, NM(315), SITE(175696), t265149, uint32_t(4)); }); });
}
(void)({ const Value t265150[] = {p2_104960, Value(0.215), made(SHAPE(258), {Value(toStr(get(get(self, NM(217), SITE(175697)), NM(3153), SITE(175698))))})}; call(G.trophy_5257, undefined, t265150, uint32_t(3)); });
if (less(lit6_104959, Value(0.02), 1)) {
(void)({ const Value t265151 = p2_104960; ({ const Value t265152[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit6_104959)))}; invoke(t265151, NM(314), SITE(175699), t265152, uint32_t(5)); }); });
}
return undefined;
}
// bar2 167499
Value w20019(const Call& c) { (void)c;     Value p_105090 = c[0]; Value w_105091 = c[1]; Value y02_105092 = c[2]; 
(void)({ const Value t265387 = p_105090; ({ const Value t265388[] = {Value((-0.1)), Value((num(y02_105092) - 0.1)), add(w_105091, Value(0.2)), Value(((0.99 - num(y02_105092)) + 0.06)), ({ const Value t265389 = p_105090; ({ const Value t265390[] = {Value(0.0), y02_105092, Value(0.0), Value(0.95), listed({Value(0.0), TX(17285)}), listed({Value(1.0), TX(17286)})}; invoke(t265389, NM(236), SITE(175786), t265390, uint32_t(6)); }); }), Value(0.0)}; invoke(t265387, NM(126), SITE(175787), t265388, uint32_t(6)); }); });
{ double a2_105093 = 0.5;
for (; less(Value(a2_105093), w_105091, 0); (void)(a2_105093 = (a2_105093 + 0.72))) {
(void)({ const Value t265392 = p_105090; ({ const Value t265393[] = {listed({listed({Value(a2_105093), y02_105092}), listed({Value(a2_105093), Value(0.93)})}), TX(17287), Value(0.012)}; invoke(t265392, NM(183), SITE(175788), t265393, uint32_t(3)); }); });
} }
(void)({ const Value t265394 = p_105090; ({ const Value t265395[] = {Value((-0.1)), Value(0.93), add(w_105091, Value(0.2)), Value(0.06), ({ const Value t265396 = p_105090; ({ const Value t265397[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(17288)}), listed({Value(1.0), TX(17289)})}; invoke(t265396, NM(236), SITE(175789), t265397, uint32_t(6)); }); })}; invoke(t265394, NM(126), SITE(175790), t265395, uint32_t(5)); }); });
return undefined;
}
// function 167737
Value w20048(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105202 = c[0]; 
(void)({ const Value t265729 = p2_105202; ({ const Value t265730[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(17348), G.INK20_5408, Value(0.004)}; invoke(t265729, NM(126), SITE(175921), t265730, uint32_t(7)); }); });
(void)({ const Value t265731 = p2_105202; ({ const Value t265732[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(17349)}; invoke(t265731, NM(221), SITE(175922), t265732, uint32_t(2)); }); });
return undefined;
}
// back 168181
Value w20126(const Call& c) { Globals& G = *now_; (void)c;     Value p_105395 = c[0]; Value w_105396 = c[1]; Value h4_105397 = c[2]; 
(void)({ const Value t266183[] = {p_105395, Value((-0.1)), add(w_105396, Value(0.2)), h4_105397, TX(17388), TX(3744)}; call(G.block6_5430, undefined, t266183, uint32_t(6)); });
(void)({ const Value t266184[] = {p_105395, Value(0.7), Value(2.6), Value(1.6), TX(17389)}; call(G.planks3_5439, undefined, t266184, uint32_t(5)); });
for (Walk t266185(listed({Value(0.12), Value(1.02)})); t266185.next();) { Value y_105398 = t266185.now();
(void)({ const Value t266186 = p_105395; ({ const Value t266187[] = {Value(0.72), y_105398, Value(2.56), Value(0.1), TX(17390), G.INK20_5408}; invoke(t266186, NM(126), SITE(176121), t266187, uint32_t(6)); }); });
}
for (Walk t266188(listed({Value(0.13), Value(1.03)})); t266188.next();) { Value y_105399 = t266188.now();
{
(void)({ const Value t266189 = p_105395; ({ const Value t266190[] = {Value(0.6), y_105399, Value(0.5), Value(0.07), TX(5565), G.INK20_5408, Value(0.02)}; invoke(t266189, NM(126), SITE(176122), t266190, uint32_t(7)); }); });
(void)({ const Value t266191 = p_105395; ({ const Value t266192[] = {Value(1.02), add(y_105399, Value(0.035)), Value(0.014), TX(1697), Value(0.0)}; invoke(t266191, NM(112), SITE(176123), t266192, uint32_t(5)); }); });
}
}
(void)({ const Value t266193 = p_105395; ({ const Value t266194[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4156), G.INK20_5408, Value(0.015)}; invoke(t266193, NM(126), SITE(176124), t266194, uint32_t(7)); }); });
(void)({ const Value t266195 = p_105395; ({ const Value t266196[] = {Value(1.96), Value(0.9), Value(0.035), TX(3845), G.INK20_5408, Value(0.006)}; invoke(t266195, NM(112), SITE(176125), t266196, uint32_t(6)); }); });
(void)({ const Value t266197 = p_105395; ({ const Value t266198[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1710), Value(0.0)}; invoke(t266197, NM(126), SITE(176126), t266198, uint32_t(6)); }); });
(void)({ const Value t266199 = p_105395; ({ const Value t266200[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1636), G.INK20_5408, Value(0.02)}; invoke(t266199, NM(126), SITE(176127), t266200, uint32_t(7)); }); });
{ double i_105400 = 0.0;
for (; (i_105400 < 17.0); (i_105400 = (i_105400 + 1.0))) {
{
double a2_105401 = (1.82 + (0.28 * num(({ const Value t266202[] = {Value(1.0), Value(i_105400)}; call(G.hash_224, undefined, t266202, uint32_t(2)); })))); double y_105402 = (0.72 + (0.28 * num(({ const Value t266203[] = {Value(2.0), Value(i_105400)}; call(G.hash_224, undefined, t266203, uint32_t(2)); })))); double r_105403 = (0.06 + (0.13 * num(({ const Value t266204[] = {Value(3.0), Value(i_105400)}; call(G.hash_224, undefined, t266204, uint32_t(2)); }))));
(void)({ const Value t266205 = p_105395; ({ const Value t266206[] = {listed({listed({Value(a2_105401), Value(y_105402)}), listed({Value((a2_105401 + (r_105403 * (num(({ const Value t266207[] = {Value(4.0), Value(i_105400)}; call(G.hash_224, undefined, t266207, uint32_t(2)); })) - 0.35)))), Value((y_105402 - (r_105403 * 0.6)))})}), (truthy(Jmod(i_105400, 3.0)) ? TX(1696) : TX(17391)), Value(0.007)}; invoke(t266205, NM(183), SITE(176128), t266206, uint32_t(3)); }); });
}
} }
(void)({ const Value t266208 = p_105395; ({ const Value t266209[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17392), G.INK20_5408, Value(0.004)}; invoke(t266208, NM(221), SITE(176129), t266209, uint32_t(4)); }); });
(void)({ const Value t266210[] = {p_105395, w_105396, TX(17393), Value(0.06)}; call(G.tarmac2_5429, undefined, t266210, uint32_t(4)); });
{ double i_105404 = 0.0;
for (; (i_105404 < 12.0); (i_105404 = (i_105404 + 1.0))) {
(void)({ const Value t266212 = p_105395; ({ const Value t266213[] = {listed({listed({Value((num(({ const Value t266214[] = {Value(5.0), Value(i_105404)}; call(G.hash_224, undefined, t266214, uint32_t(2)); })) * num(w_105396))), Value(0.06)}), listed({Value(((num(({ const Value t266215[] = {Value(5.0), Value(i_105404)}; call(G.hash_224, undefined, t266215, uint32_t(2)); })) * num(w_105396)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t266216[] = {Value(6.0), Value(i_105404)}; call(G.hash_224, undefined, t266216, uint32_t(2)); })))))})}), TX(17376), Value(0.008)}; invoke(t266212, NM(183), SITE(176130), t266213, uint32_t(3)); }); });
} }
(void)({ const Value t266217 = p_105395; ({ const Value t266218[] = {Value(2.65), Value((-0.07)), Value(function(w20127, "", 1, {}, 2))}; invoke(t266217, NM(431), SITE(176131), t266218, uint32_t(3)); }); });
(void)({ const Value t266219 = p_105395; ({ const Value t266220[] = {Value(3.72), Value((-0.06)), Value(function(w20128, "", 1, {}, 2))}; invoke(t266219, NM(431), SITE(176132), t266220, uint32_t(3)); }); });
return undefined;
}
// function 168595
Value w20195(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105569 = c.fn->held_()[0];  Value p2_105572 = c[0]; 
double a2_105573 = ({ double t266785 = (0.16 * num(({ const Value t266784[] = {Value((num(t_105569) * 5.0))}; call(G.sin9_5413, undefined, t266784, uint32_t(1)); }))); (t266785 * (less(t_105569, Value(7.0), 0) ? std::exp(((-(num(t_105569) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t266786 = p2_105572; ({ const Value t266787[] = {Value(0.0), Value(0.0), Value(function(w20196, "", 1, {}, 2)), Value(a2_105573)}; invoke(t266786, NM(431), SITE(176325), t266787, uint32_t(4)); }); });
return undefined;
}
// ramp 169850
Value w20377(const Call& c) { (void)c;      
return made(SHAPE(1032), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(4719), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w20378, "back", 3, {}, 2)), Value(function(w20379, "live", 3, {}, 2)), Value(function(w20380, "over", 1, {}, 2))});
}
// function 170241
Value w20445(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106299 = c[0]; 
(void)({ const Value t268793 = p2_106299; ({ const Value t268794[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(4061), G.INK21_5463, Value(0.04)}; invoke(t268793, NM(126), SITE(177307), t268794, uint32_t(7)); }); });
(void)({ const Value t268795 = p2_106299; ({ const Value t268796[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(17828)}; invoke(t268795, NM(216), SITE(177308), t268796, uint32_t(5)); }); });
return undefined;
}
// helmet2 170384
Value w20461(const Call& c) { (void)c;     Value p_106356 = c[0]; Value a2_106357 = c[1]; Value b_106358 = c[2]; Value s2_106359 = c[3]; Value t_106360 = c[4]; Value wet7_106361 = c[5]; 
return ({ const Value t268904 = p_106356; ({ const Value t268905[] = {a2_106357, b_106358, Value(function(w20462, "", 1, {wet7_106361, t_106360}, 2)), Value(0.0), s2_106359}; invoke(t268904, NM(431), SITE(177369), t268905, uint32_t(5)); }); });
}
// function 170757
Value w20548(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106636 = c[0]; 
(void)({ const Value t269553 = p2_106636; ({ const Value t269554[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t269555 = p2_106636; ({ const Value t269556[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(17660)}), listed({Value(0.5), TX(17661)}), listed({Value(1.0), TX(17662)})}; invoke(t269555, NM(236), SITE(177671), t269556, uint32_t(7)); }); }), G.INK21_5463, Value(0.002), Value(0.003)}; invoke(t269553, NM(126), SITE(177672), t269554, uint32_t(8)); }); });
{ double i_106637 = 0.0;
for (; (i_106637 < 110.0); (i_106637 = (i_106637 + 1.0))) {
(void)({ const Value t269558 = p2_106636; ({ const Value t269559[] = {listed({listed({Value((i_106637 * 0.01)), Value(0.06)}), listed({Value((i_106637 * 0.01)), Value((truthy(Jmod(i_106637, 10.0)) ? 0.052 : 0.04))})}), TX(5333), Value(0.0012)}; invoke(t269558, NM(183), SITE(177673), t269559, uint32_t(3)); }); });
} }
{ double i_106638 = 0.0;
for (; (i_106638 < 44.0); (i_106638 = (i_106638 + 1.0))) {
(void)({ const Value t269561 = p2_106636; ({ const Value t269562[] = {listed({listed({Value((i_106638 * 0.0254)), Value(0.0)}), listed({Value((i_106638 * 0.0254)), Value((truthy(Jmod(i_106638, 12.0)) ? 0.009 : 0.02))})}), TX(3816), Value(0.0014)}; invoke(t269561, NM(183), SITE(177674), t269562, uint32_t(3)); }); });
} }
(void)({ const Value t269563 = p2_106636; ({ const Value t269564[] = {TX(17659), Value(0.5), Value(0.026), Value(0.028), TX(5333)}; invoke(t269563, NM(122), SITE(177675), t269564, uint32_t(5)); }); });
(void)({ const Value t269565 = p2_106636; ({ const Value t269566[] = {TX(1393), Value(0.57), Value(0.028), Value(0.02), TX(5333), TX(11), Value(500.0)}; invoke(t269565, NM(122), SITE(177676), t269566, uint32_t(7)); }); });
(void)({ const Value t269567 = p2_106636; ({ const Value t269568[] = {TX(17956), Value(0.47), Value(0.006), Value(0.015), TX(3816)}; invoke(t269567, NM(122), SITE(177677), t269568, uint32_t(5)); }); });
(void)({ const Value t269569 = p2_106636; ({ const Value t269570[] = {TX(14276), Value(0.53), Value(0.006), Value(0.013), TX(3816), TX(11), Value(500.0)}; invoke(t269569, NM(122), SITE(177678), t269570, uint32_t(7)); }); });
return undefined;
}
// naninear 170832
Value w20564(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106682 = c[0]; 
return ({ const Value t269674[] = {Value(1.7), Value(0.0), Value(function(w20565, "", 3, {}, 2)), made(SHAPE(2819), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(17757), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(17759), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w20566, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269674, uint32_t(4)); });
}
// function 170986
Value w20594(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106780 = c[0]; 
(void)({ const Value t269910[] = {p2_106780, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_5516, undefined, t269910, uint32_t(4)); });
(void)({ const Value t269911[] = {p2_106780, TX(17635), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_5507, undefined, t269911, uint32_t(5)); });
(void)({ const Value t269912[] = {p2_106780, TX(17636), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_5507, undefined, t269912, uint32_t(5)); });
(void)({ const Value t269913[] = {p2_106780, TX(17637), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_5507, undefined, t269913, uint32_t(5)); });
(void)({ const Value t269914[] = {p2_106780, TX(17638), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_5507, undefined, t269914, uint32_t(5)); });
(void)({ const Value t269915 = p2_106780; ({ const Value t269916[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(18006), Value(0.003)}; invoke(t269915, NM(183), SITE(177842), t269916, uint32_t(3)); }); });
(void)({ const Value t269917 = p2_106780; ({ const Value t269918[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(18006), Value(0.003)}; invoke(t269917, NM(183), SITE(177843), t269918, uint32_t(3)); }); });
(void)({ const Value t269919[] = {p2_106780, TX(17639), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_5507, undefined, t269919, uint32_t(5)); });
(void)({ const Value t269920[] = {p2_106780, TX(17640), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_5507, undefined, t269920, uint32_t(5)); });
(void)({ const Value t269921 = p2_106780; ({ const Value t269922[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(17262), Value(0.002)}; invoke(t269921, NM(183), SITE(177844), t269922, uint32_t(3)); }); });
(void)({ const Value t269923 = p2_106780; ({ const Value t269924[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(17262), Value(0.002)}; invoke(t269923, NM(183), SITE(177845), t269924, uint32_t(3)); }); });
return undefined;
}
// since 171246
Value w20648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_106933 = c[0]; 
return Value((truthy(element(get(self, NM(4012), SITE(178060)), who4_106933)) ? (truthy(get(self, NM(523), SITE(178059))) ? 99.0 : ({ Value t270291 = get(self, NM(122), SITE(178057)); (num(t270291) - num(element(get(self, NM(457), SITE(178058)), who4_106933))); })) : (-1.0)));
}
// function 171322
Value w20660(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_106979 = c.fn->held_()[0]; const Value t_106981 = c.fn->held_()[1];  Value p2_106985 = c[0]; 
if (truthy(get(E2_106979, NM(3105), SITE(178178)))) {
(void)({ Arr* t270411 = array(3); t270411->push(p2_106985); spread(t270411, get(E2_106979, NM(3105), SITE(178179))); t270411->push(t_106981); const Value t270411r = call(G.pennant_5480, undefined, t270411->a, uint32_t(t270411->n)); keep(t270411); t270411r; });
}
(void)({ const Value t270412 = E2_106979; ({ const Value t270413[] = {p2_106985, t_106981, self}; invoke(t270412, NM(787), SITE(178180), t270413, uint32_t(3)); }); });
if (truthy(({ const Value t270414 = get(E2_106979, NM(2279), SITE(178181)); !truthy(t270414) ? t270414 : Value(!truthy(get(self, NM(1726), SITE(178182)))); }))) {
{
(void)({ const Value t270415[] = {p2_106985, t_106981, element(get(E2_106979, NM(2279), SITE(178183)), 0.0), element(get(E2_106979, NM(2279), SITE(178184)), 1.0), ({ const Value t270416 = element(get(E2_106979, NM(2279), SITE(178185)), 2.0); truthy(t270416) ? t270416 : Value(0.22); }), ({ const Value t270417 = element(get(E2_106979, NM(2279), SITE(178186)), 3.0); truthy(t270417) ? t270417 : Value(1.7); })}; call(G.moth_5460, undefined, t270415, uint32_t(6)); });
}
}
return undefined;
}
// constructor 171391
Value w20665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_106996 = c[0]; Value app_106997 = c[1]; 
(void)({ const Value t270469 = el2_106996; set(self, NM(324), t270469, SITE(178236)); t270469; });
(void)({ const Value t270470 = app_106997; set(self, NM(3520), t270470, SITE(178237)); t270470; });
Value h4_106998 = get(app_106997, NM(230), SITE(178238)); Value b_106999 = ({ const Value t270473 = ({ const Value t270471 = global(NM(5), SITE(178239)); ({ const Value t270472[] = {TX(16834)}; invoke(t270471, NM(39), SITE(178240), t270472, uint32_t(1)); }); }); set(self, NM(82), t270473, SITE(178241)); t270473; });
(void)({ const Value t270474 = h4_106998; set(self, NM(182), t270474, SITE(178242)); t270474; });
(void)({ const Value t270475 = TX(18053); set(b_106999, NM(2344), t270475, SITE(178243)); t270475; });
(void)({ const Value t270476 = TX(18054); set(b_106999, NM(2348), t270476, SITE(178244)); t270476; });
(void)({ const Value t270478 = ({ const Value t270477[] = {app_106997, TX(18055), Value(0.62)}; construct(G.StoryArt_5528, t270477, uint32_t(3)); }); set(self, NM(1391), t270478, SITE(178245)); t270478; });
(void)({ const double t270479 = (-1.0); set(get(get(self, NM(1391), SITE(178246)), NM(82), SITE(178247)), NM(4017), Value(t270479), SITE(178248)); t270479; });
(void)({ const Value t270480 = b_106999; ({ const Value t270481[] = {get(get(self, NM(1391), SITE(178249)), NM(82), SITE(178250))}; invoke(t270480, NM(2343), SITE(178251), t270481, uint32_t(1)); }); });
(void)({ const Value t270483 = ({ const Value t270482[] = {app_106997, TX(18056), Value(0.4)}; construct(G.StoryArt_5528, t270482, uint32_t(3)); }); set(self, NM(3821), t270483, SITE(178252)); t270483; });
(void)({ const bool t270484 = true; set(get(self, NM(3821), SITE(178253)), NM(1726), Value(t270484), SITE(178254)); t270484; });
(void)({ const Value t270487 = ({ const Value t270485 = b_106999; ({ const Value t270486[] = {TX(13424)}; invoke(t270485, NM(2366), SITE(178255), t270486, uint32_t(1)); }); }); set(self, NM(1933), t270487, SITE(178256)); t270487; });
(void)({ const Value t270490 = ({ const Value t270488 = b_106999; ({ const Value t270489[] = {TX(18057)}; invoke(t270488, NM(2366), SITE(178257), t270489, uint32_t(1)); }); }); set(self, NM(2083), t270490, SITE(178258)); t270490; });
(void)({ const Value t270493 = ({ const Value t270491 = b_106999; ({ const Value t270492[] = {TX(18058)}; invoke(t270491, NM(2366), SITE(178259), t270492, uint32_t(1)); }); }); set(self, NM(188), t270493, SITE(178260)); t270493; });
(void)({ const Value t270496 = ({ const Value t270494 = b_106999; ({ const Value t270495[] = {TX(18059)}; invoke(t270494, NM(2366), SITE(178261), t270495, uint32_t(1)); }); }); set(self, NM(7), t270496, SITE(178262)); t270496; });
(void)({ const Value t270497 = b_106999; ({ const Value t270498[] = {TX(4401), Value(function(w20666, "", 1, {self}, 2))}; invoke(t270497, NM(2351), SITE(178263), t270498, uint32_t(2)); }); });
return self;
}
// draw 171965
Value w20754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value stay_107138 = c[0]; 
Value y_107139 = (truthy(stay_107138) ? ({ Value t271276; t271276 = ({ const Value t271279 = ({ const Value t271277 = get(self, NM(324), SITE(179114)); ({ const Value t271278[] = {TX(18120)}; invoke(t271277, NM(2366), SITE(179115), t271278, uint32_t(1)); }); }); if (t271279.none()) goto L271275; get(t271279, NM(2367), SITE(179116)); }); L271275: t271276; }) : Value(0.0));
(void)({ const Value t271280 = Value(array()); set(self, NM(74), t271280, SITE(179117)); t271280; });
Value s2_107140 = get(self, NM(77), SITE(179118));
Value p_107141 = undefined;
if (!truthy(s2_107140)) {
{
(void)({ const Value t271281 = null; set(self, NM(1513), t271281, SITE(179119)); t271281; });
(void)({ const Value t271282 = get(self, NM(360), SITE(179120)); invoke(t271282, NM(931), SITE(179121), nullptr, uint32_t(0)); });
(void)({ const Value t271283 = get(get(self, NM(324), SITE(179122)), NM(18), SITE(179123)); ({ const Value t271284[] = {TX(1136)}; invoke(t271283, NM(2372), SITE(179124), t271284, uint32_t(1)); }); });
(void)({ const Value t271285 = get(get(self, NM(324), SITE(179125)), NM(18), SITE(179126)); ({ const Value t271286[] = {TX(18121)}; invoke(t271285, NM(232), SITE(179127), t271286, uint32_t(1)); }); });
if (!truthy(get(get(get(self, NM(4020), SITE(179128)), NM(82), SITE(179129)), NM(1850), SITE(179130)))) {
(void)({ const Value t271287 = get(self, NM(324), SITE(179131)); ({ const Value t271288[] = {get(get(self, NM(4020), SITE(179132)), NM(82), SITE(179133))}; invoke(t271287, NM(4030), SITE(179134), t271288, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(509), SITE(179135)), NM(101), SITE(179136)))) {
(void)({ const Value t271289 = get(self, NM(324), SITE(179137)); ({ const Value t271290[] = {get(get(self, NM(509), SITE(179138)), NM(82), SITE(179139))}; invoke(t271289, NM(2343), SITE(179140), t271290, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t271291 = get(get(self, NM(324), SITE(179141)), NM(18), SITE(179142)); ({ const Value t271292[] = {TX(18121)}; invoke(t271291, NM(2372), SITE(179143), t271292, uint32_t(1)); }); });
{
Value v_107143 = ({ const Value t271294 = ({ Arr* t271293 = array(2); t271293->push(s2_107140); spread(t271293, get(self, NM(53), SITE(179144))); const Value t271293r = call(G.view9_6825, undefined, t271293->a, uint32_t(t271293->n)); keep(t271293); t271293r; }); set(self, NM(167), t271294, SITE(179145)); t271294; });
if (!equal(get(v_107143, NM(1949), SITE(179146)), TX(3309))) {
(void)({ const Value t271295 = null; set(self, NM(2049), t271295, SITE(179147)); t271295; });
}
(void)(p_107141 = ({ const Value t271298 = ({ const Value t271297 = element(self, ({ Value t271296 = made(SHAPE(2868), {TX(3328), TX(3614), TX(3309), TX(512), TX(2741), TX(14215), TX(3613), TX(663)}); element(t271296, get(v_107143, NM(1949), SITE(179148))); })); truthy(t271297) ? t271297 : get(self, NM(107), SITE(179149)); }); ({ const Value t271299[] = {self, v_107143}; invoke(t271298, NM(226), SITE(179150), t271299, uint32_t(2)); }); }));
}
Value word3_107142 = (truthy(get(self, NM(1513), SITE(179152))) ? glue({TX(18122), ({ const Value t271300[] = {get(self, NM(1513), SITE(179151))}; call(G.h3_5539, undefined, t271300, uint32_t(1)); }), TX(2642)}) : TX(2));
(void)({ const Value t271301 = null; set(self, NM(1513), t271301, SITE(179153)); t271301; });
(void)({ Value t271309 = get(self, NM(324), SITE(179168)); ({ const Value t271308 = glue({TX(18123), (truthy(get(p_107141, NM(533), SITE(179154))) ? TX(2) : TX(3328)), TX(4791), (truthy(get(p_107141, NM(533), SITE(179158))) ? glue({TX(18124), ({ const Value t271302 = global(NM(2594), SITE(179155)); ({ const Value t271303[] = {get(p_107141, NM(533), SITE(179156))}; invoke(t271302, NM(2595), SITE(179157), t271303, uint32_t(1)); }); }), TX(18125)}) : TX(2)), TX(4770), (truthy(get(p_107141, NM(1336), SITE(179161))) ? glue({TX(18126), ({ const Value t271304[] = {get(p_107141, NM(1933), SITE(179159))}; call(G.h3_5539, undefined, t271304, uint32_t(1)); }), TX(18127)}) : ({ const Value t271305[] = {get(p_107141, NM(1933), SITE(179160))}; call(G.h3_5539, undefined, t271305, uint32_t(1)); })), (truthy(get(p_107141, NM(1514), SITE(179163))) ? glue({TX(18082), ({ const Value t271306[] = {get(p_107141, NM(1514), SITE(179162))}; call(G.h3_5539, undefined, t271306, uint32_t(1)); }), TX(18068)}) : TX(2)), TX(2640), (truthy(s2_107140) ? ({ const Value t271307 = self; invoke(t271307, NM(2014), SITE(179164), nullptr, uint32_t(0)); }) : TX(2)), TX(18128), word3_107142, get(p_107141, NM(6), SITE(179165)), TX(18129), (truthy(get(p_107141, NM(188), SITE(179167))) ? glue({TX(18130), get(p_107141, NM(188), SITE(179166)), TX(2687)}) : TX(2))}); set(t271309, NM(2348), t271308, SITE(179169)); t271308; }); });
{
Value t_107144 = ({ const Value t271310 = get(self, NM(324), SITE(179170)); ({ const Value t271311[] = {TX(18131)}; invoke(t271310, NM(2366), SITE(179171), t271311, uint32_t(1)); }); });
if (truthy(t_107144)) {
{
(void)({ const Value t271312 = t_107144; ({ const Value t271313[] = {get(get(self, NM(1739), SITE(179172)), NM(82), SITE(179173))}; invoke(t271312, NM(2459), SITE(179174), t271313, uint32_t(1)); }); });
(void)({ const Value t271314 = get(self, NM(1739), SITE(179175)); ({ const Value t271315[] = {Value(true)}; invoke(t271314, NM(2273), SITE(179176), t271315, uint32_t(1)); }); });
}
}
}
{
Value t_107145 = ({ const Value t271316 = get(self, NM(324), SITE(179177)); ({ const Value t271317[] = {TX(18132)}; invoke(t271316, NM(2366), SITE(179178), t271317, uint32_t(1)); }); });
if (truthy(t_107145)) {
(void)({ const Value t271318 = t_107145; ({ const Value t271319[] = {get(get(self, NM(75), SITE(179179)), NM(82), SITE(179180))}; invoke(t271318, NM(2459), SITE(179181), t271319, uint32_t(1)); }); });
}
}
{
Value t_107146 = ({ const Value t271320 = get(self, NM(324), SITE(179182)); ({ const Value t271321[] = {TX(18133)}; invoke(t271320, NM(2366), SITE(179183), t271321, uint32_t(1)); }); });
if (truthy(t_107146)) {
(void)({ const Value t271322 = t_107146; ({ const Value t271323[] = {get(get(self, NM(937), SITE(179184)), NM(82), SITE(179185))}; invoke(t271322, NM(2459), SITE(179186), t271323, uint32_t(1)); }); });
}
}
if (truthy(({ const bool t271324 = equal(element(get(self, NM(53), SITE(179187)), 0.0), TX(2885)); !t271324 ? Value(t271324) : get(s2_107140, NM(1978), SITE(179188)); }))) {
{
Value g_107147 = ({ const Value t271325 = G.tale_4867; ({ const Value t271326[] = {s2_107140}; invoke(t271325, NM(1982), SITE(179189), t271326, uint32_t(1)); }); });
if (truthy(g_107147)) {
(void)({ const Value t271327 = get(self, NM(2337), SITE(179190)); ({ const Value t271328[] = {made(SHAPE(498), {g_107147})}; invoke(t271327, NM(2207), SITE(179191), t271328, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(self, NM(2337), SITE(179192)), NM(101), SITE(179193)))) {
(void)({ const Value t271329 = get(self, NM(324), SITE(179194)); ({ const Value t271330[] = {get(get(self, NM(2337), SITE(179195)), NM(82), SITE(179196))}; invoke(t271329, NM(2343), SITE(179197), t271330, uint32_t(1)); }); });
}
if (truthy(get(get(self, NM(509), SITE(179198)), NM(101), SITE(179199)))) {
(void)({ const Value t271331 = get(self, NM(324), SITE(179200)); ({ const Value t271332[] = {get(get(self, NM(509), SITE(179201)), NM(82), SITE(179202))}; invoke(t271331, NM(2343), SITE(179203), t271332, uint32_t(1)); }); });
}
if (truthy(get(p_107141, NM(360), SITE(179204)))) {
(void)({ const Value t271335 = ({ const Value t271333 = get(self, NM(324), SITE(179205)); ({ const Value t271334[] = {TX(18134)}; invoke(t271333, NM(2366), SITE(179206), t271334, uint32_t(1)); }); }); ({ const Value t271336[] = {get(get(self, NM(360), SITE(179207)), NM(82), SITE(179208))}; invoke(t271335, NM(1326), SITE(179209), t271336, uint32_t(1)); }); });
} else {
(void)({ const Value t271337 = get(self, NM(360), SITE(179210)); invoke(t271337, NM(931), SITE(179211), nullptr, uint32_t(0)); });
}
(void)({ const Value t271338 = get(get(self, NM(324), SITE(179212)), NM(18), SITE(179213)); ({ const Value t271339[] = {TX(1136), Value(!!truthy(get(p_107141, NM(360), SITE(179214))))}; invoke(t271338, NM(19), SITE(179215), t271339, uint32_t(2)); }); });
(void)({ Value t271344 = ({ const Value t271341 = get(self, NM(324), SITE(179216)); ({ const Value t271342[] = {TX(18120)}; invoke(t271341, NM(2366), SITE(179217), t271342, uint32_t(1)); }); }); ({ const Value t271343 = ({ const Value t271340 = y_107139; truthy(t271340) ? t271340 : Value(0.0); }); set(t271344, NM(2367), t271343, SITE(179218)); t271343; }); });
(void)({ const Value t271345 = self; invoke(t271345, NM(3966), SITE(179219), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(494), SITE(179220)))) {
(void)({ const Value t271346 = self; invoke(t271346, NM(888), SITE(179221), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 172116
Value w20802(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107252 = c[0]; 
return ({ const Value t271733 = self; ({ const Value t271734[] = {c2_107252}; invoke(t271733, NM(1378), SITE(179639), t271734, uint32_t(1)); }); });
}
// function 172133
Value w20810(const Call& c) { (void)c;     Value c2_107272 = c[0]; 
return ({ const Value t271791 = get(c2_107272, NM(1956), SITE(179680)); !truthy(t271791) ? t271791 : Value(!truthy(get(c2_107272, NM(852), SITE(179681)))); });
}
// function 172223
Value w20847(const Call& c) { (void)c;     Value q2_107368 = c[0]; 
return element(q2_107368, 0.0);
}
// function 172327
Value w20898(const Call& c) { (void)c;      
return null;
}
// tuneOf 172495
Value w20928(const Call& c) { Globals& G = *now_; (void)c;     Value i_107513 = c[0]; 
Value f3_107514 = ({ const Value t272544[] = {element(G.cars5_5557, i_107513)}; call(G.freshTune_5586, undefined, t272544, uint32_t(1)); });
if (truthy(get(G.S36_5579, NM(1781), SITE(180423)))) {
return (equal(i_107513, get(G.S36_5579, NM(110), SITE(180425))) ? ({ const Value t272545 = G.runs4_5831; ({ const Value t272546[] = {f3_107514}; invoke(t272545, NM(2112), SITE(180424), t272546, uint32_t(1)); }); }) : f3_107514);
}
Value t_107515 = ({ Obj* t272547 = object(2); copyInto(t272547, f3_107514); copyInto(t272547, (truthy(get(get(G.S36_5579, NM(2323), SITE(180430)), NM(2112), SITE(180431))) ? ({ const Value t272548 = G.store4_4336; ({ const Value t272549[] = {add(TX(13937), i_107513), Value(object())}; invoke(t272548, NM(176), SITE(180426), t272549, uint32_t(2)); }); }) : made(SHAPE(2417), {({ const Value t272555 = ({ Value t272551; t272551 = ({ const Value t272554 = ({ const Value t272552 = G.store4_4336; ({ const Value t272553[] = {add(TX(13937), i_107513), Value(object())}; invoke(t272552, NM(176), SITE(180427), t272553, uint32_t(2)); }); }); if (t272554.none()) goto L272550; get(t272554, NM(441), SITE(180428)); }); L272550: t272551; }); !t272555.none() ? t272555 : get(f3_107514, NM(441), SITE(180429)); })}))); Value{t272547}; });
if (!truthy(get(get(G.S36_5579, NM(2323), SITE(180432)), NM(441), SITE(180433)))) {
(void)({ const Value t272556 = get(f3_107514, NM(441), SITE(180434)); set(t_107515, NM(441), t272556, SITE(180435)); t272556; });
}
return t_107515;
}
// function 172520
Value w20932(const Call& c) { (void)c;   const Value c2_107521 = c.fn->held_()[0];  Value b_107522 = c[0]; 
return Value(({ Value t272579 = get(b_107522, NM(110), SITE(180460)); equal(t272579, get(c2_107521, NM(110), SITE(180461))); }));
}
// function 173237
Value w20981(const Call& c) { (void)c;   Box* id_107591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value can5_107590 = c.fn->held_()[1]; Box* gone2_107593 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_107592 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value el2_107586 = c.fn->held_()[4]; const Value out10_107589 = c.fn->held_()[5];  Value e_107597 = c[0]; 
if ((({ Value t273025 = get(e_107597, NM(2355), SITE(180860)); !equal(t273025, id_107591->v); }) || !truthy(call(can5_107590, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
double m3_107598 = (truthy(gone2_107593->v) ? 4.0 : 18.0); bool off3_107600 = (((({ double t273027 = ({ Value t273026 = get(r_107592->v, NM(12), SITE(180861)); (num(t273026) - num(get(e_107597, NM(2349), SITE(180862)))); }); f20982(t273027, get(r_107592->v, NM(12), SITE(180863)), m3_107598); }) || ({ double t273030 = ({ Value t273028 = get(e_107597, NM(2349), SITE(180864)); (num(t273028) - num(get(r_107592->v, NM(300), SITE(180865)))); }); f20982(t273030, Value(({ Value t273029 = global(NM(9), SITE(180866)); (num(t273029) - num(get(r_107592->v, NM(300), SITE(180867)))); })), m3_107598); })) || ({ double t273032 = ({ Value t273031 = get(r_107592->v, NM(13), SITE(180868)); (num(t273031) - num(get(e_107597, NM(2350), SITE(180869)))); }); f20982(t273032, get(r_107592->v, NM(13), SITE(180870)), m3_107598); })) || ({ double t273035 = ({ Value t273033 = get(e_107597, NM(2350), SITE(180871)); (num(t273033) - num(get(r_107592->v, NM(1864), SITE(180872)))); }); f20982(t273035, Value(({ Value t273034 = global(NM(10), SITE(180873)); (num(t273034) - num(get(r_107592->v, NM(1864), SITE(180874)))); })), m3_107598); }));
if (!equal(Value(off3_107600), gone2_107593->v)) {
(void)f20979(off3_107600, gone2_107593, el2_107586, out10_107589);
}
return undefined;
}
// function 173679
Value w21043(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t273374 = call(G.live2_5665, undefined, nullptr, uint32_t(0)); !truthy(t273374) ? t273374 : Value(!truthy(call(G.burnable_5719, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t273372 = G.host3_5560; ({ const Value t273373[] = {TX(3029)}; invoke(t273372, NM(2313), SITE(181221), t273373, uint32_t(1)); }); }) : call(G.aDown_5716, undefined, nullptr, uint32_t(0)));
}
// function 174135
Value w21147(const Call& c) { Globals& G = *now_; (void)c;     const Value t273848 = listOf(c[0]); Value k_107760 = element(t273848, 0.0); Value n3_107761 = element(t273848, 1.0); 
return (equal(k_107760, TX(744)) ? ({ const Value t273850 = ({ const Value t273849[] = {k_107760, n3_107761, element(get(G.S36_5579, NM(585), SITE(181715)), k_107760), Value(1.0)}; call(G.slide3_5790, undefined, t273849, uint32_t(4)); }); ({ const Value t273851[] = {regex(TX(18668), ""), glue({TX(18669), Value((truthy(get(get(G.S36_5579, NM(585), SITE(181718)), NM(2327), SITE(181719))) ? std::log2(num(get(get(G.S36_5579, NM(585), SITE(181716)), NM(2327), SITE(181717)))) : (-1.1))), TX(18087)})}; invoke(t273850, NM(1534), SITE(181720), t273851, uint32_t(2)); }); }) : ({ const Value t273852[] = {k_107760, n3_107761, element(get(G.S36_5579, NM(585), SITE(181721)), k_107760), Value(1.6)}; call(G.slide3_5790, undefined, t273852, uint32_t(4)); }));
}
// function 174685
Value w21247(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_107876 = c.fn->held_()[0];  Value k_107877 = c[0]; Value v_107878 = c[1]; Value over21_107879 = c[2]; 
return (truthy(({ const bool t274459 = G.shut2_5594; !t274459 ? Value(t274459) : ({ const Value t274458 = ({ const Value t274447 = G.CAR3_5828; ({ const Value t274448[] = {k_107877}; invoke(t274447, NM(57), SITE(182240), t274448, uint32_t(1)); }); }); truthy(t274458) ? t274458 : Value((equal(k_107877, TX(2725)) && ((equal(({ Value t274450; t274450 = ({ const Value t274451 = v_107878; if (t274451.none()) goto L274449; get(t274451, NM(135), SITE(182241)); }); L274449: t274450; }), Value(6.0)) || equal(({ Value t274453; t274453 = ({ const Value t274454 = v_107878; if (t274454.none()) goto L274452; get(t274454, NM(135), SITE(182242)); }); L274452: t274453; }), Value(70.0))) || equal(({ Value t274456; t274456 = ({ const Value t274457 = v_107878; if (t274457.none()) goto L274455; get(t274457, NM(135), SITE(182243)); }); L274455: t274456; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t274446[] = {k_107877, v_107878, over21_107879}; call(send2_107876, undefined, t274446, uint32_t(3)); }));
}
// turn 174723
Value w21272(const Call& c) { Globals& G = *now_; (void)c;     Value v_107896 = c[0]; 
return ({ const Value t274508 = G.host3_5560; ({ const Value t274509[] = {TX(1144), made(SHAPE(61), {v_107896})}; invoke(t274508, NM(2313), SITE(182300), t274509, uint32_t(2)); }); });
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)w60, "flow.js:11 function"},
{(const void*)f84, "shadows.js:44 carLies"},
{(const void*)w98, "leafwork.js:35 function"},
{(const void*)w195, "germanyview.js:106 function"},
{(const void*)f274, "germanyland.js:84 sun"},
{(const void*)f294, "germanyland.js:142 r"}, {(const void*)w294, "germanyland.js:142 r"},
{(const void*)w298, "germanyland.js:151 function"},
{(const void*)w462, "roadfine.js:50 function"},
{(const void*)w577, "figure.js:208 camera"},
{(const void*)w582, "figure.js:208 bucket"},
{(const void*)f704, "fauna.js:294 trunk3"},
{(const void*)w728, "wildkin.js:100 function"},
{(const void*)w816, "roadstop.js:37 lines"},
{(const void*)f890, "restplace.js:81 board"},
{(const void*)w982, "stationlocal.js:104 n"},
{(const void*)w1039, "stationlocal.js:131 function"},
{(const void*)g1042, "stationlocal.js:132 function"}, {(const void*)w1042, "stationlocal.js:132 function"},
{(const void*)w1118, "stationwild.js:19 function"},
{(const void*)w1215, "stationwild.js:60 function"},
{(const void*)g1276, "stationrest.js:58 function"}, {(const void*)w1276, "stationrest.js:58 function"},
{(const void*)g1288, "stationrest.js:62 function"}, {(const void*)w1288, "stationrest.js:62 function"},
{(const void*)w1491, "stationlife.js:237 function"},
{(const void*)w1615, "carart.js:1297 function"},
{(const void*)w1619, "carart.js:1297 function"},
{(const void*)f1659, "carart.js:1393 pane9"},
{(const void*)f1686, "carart.js:1446 rag"},
{(const void*)w1848, "roadpaint.js:22 function"},
{(const void*)f1869, "roadpaint.js:50 h4"},
{(const void*)f1968, "lightview.js:36 dazzle"},
{(const void*)f1975, "roadview.js:212 clouds2"},
{(const void*)f2193, "roadview.js:699 self2"}, {(const void*)w2193, "roadview.js:699 self2"},
{(const void*)f2195, "roadview.js:702 puff3"},
{(const void*)w2206, "roadview.js:739 function"},
{(const void*)w2243, "roadview.js:183 time"},
{(const void*)w2289, "roadview.js:293 function"},
{(const void*)w2296, "roadview.js:312 function"},
{(const void*)f2393, "tow.js:13 on"},
{(const void*)w2420, "nevadaview.js:119 function"},
{(const void*)f2548, "nevadacanyon.js:49 bottom"},
{(const void*)f2615, "africalittles.js:102 eyes"},
{(const void*)w2632, "africaview.js:91 Y"},
{(const void*)w2710, "asiaview.js:87 function"},
{(const void*)f2786, "asiaplaces.js:51 mat5"}, {(const void*)w2786, "asiaplaces.js:51 mat5"},
{(const void*)w2864, "africaplaces.js:97 function"},
{(const void*)w2912, "floridaview.js:217 function"},
{(const void*)w2918, "floridaview.js:305 function"},
{(const void*)f3020, "moonlock.js:82 lockWord"}, {(const void*)w3020, "moonlock.js:82 lockWord"},
{(const void*)f3066, "mooncity.js:62 r"},
{(const void*)f3123, "mooncity.js:118 robots"},
{(const void*)f3189, "mooncity.js:199 lining"},
{(const void*)f3200, "mooncity.js:212 X"},
{(const void*)w3434, "japantokyo.js:62 function"},
{(const void*)f3522, "japantokyo.js:217 g"},
{(const void*)f3666, "coarse.js:45 rock2"},
{(const void*)f3774, "bridges.js:16 e"},
{(const void*)w3945, "form3.js:69 function"},
{(const void*)f3962, "form3.js:137 bb"}, {(const void*)w3962, "form3.js:137 bb"},
{(const void*)w4092, "houses.js:36 sheet"},
{(const void*)f4170, "meet.js:39 under12"},
{(const void*)f4204, "meet.js:92 lights2"}, {(const void*)w4204, "meet.js:92 lights2"},
{(const void*)w4270, "skyline.js:14 function"},
{(const void*)f4287, "wetland.js:9 wetland"},
{(const void*)w4377, "solid.js:19 fine"},
{(const void*)w4384, "solid.js:22 function"},
{(const void*)f4419, "solid.js:56 uR"},
{(const void*)w4428, "solid.js:60 function"},
{(const void*)w4459, "solid.js:74 f3"},
{(const void*)f4537, "solid.js:142 see3"},
{(const void*)f4640, "rows.js:8 even"},
{(const void*)f4680, "room.js:79 outline2"},
{(const void*)f4694, "fork.js:14 col"},
{(const void*)w4786, "radio.js:22 function"},
{(const void*)f4871, "builder.js:18 worthOf"},
{(const void*)w4958, "story.js:550 function"},
{(const void*)f4986, "career.js:256 you"},
{(const void*)w5209, "career.js:941 function"},
{(const void*)w5332, "shopunder.js:28 function"},
{(const void*)w5353, "shopunder.js:49 function"},
{(const void*)w5466, "shopdrive.js:44 function"},
{(const void*)w5484, "shophome.js:48 function"},
{(const void*)w5489, "shophome.js:50 function"},
{(const void*)w5491, "shophome.js:52 function"},
{(const void*)w5571, "shopshed.js:123 function"},
{(const void*)w5589, "shopshed.js:141 shedBlown"},
{(const void*)w5614, "shopshed.js:186 fx"},
{(const void*)w5632, "shopshed.js:208 at"},
{(const void*)f5646, "shopshed.js:223 x"},
{(const void*)w5706, "shopshed.js:277 at"},
{(const void*)f5720, "shopshed.js:292 ribbon"},
{(const void*)f5741, "shoppaint.js:32 sheet10"}, {(const void*)w5741, "shoppaint.js:32 sheet10"},
{(const void*)w5782, "shopacts.js:47 function"},
{(const void*)w5793, "shopacts.js:56 function"},
{(const void*)w5826, "shopacts.js:105 function"},
{(const void*)w5930, "shopbig.js:15 at"},
{(const void*)w5951, "shopbig.js:43 function"},
{(const void*)f5986, "storynear.js:70 near13"},
{(const void*)w6113, "clocks.js:1 reach"},
{(const void*)w6200, "draw.js:184 function"},
{(const void*)f6229, "draw.js:238 X"},
{(const void*)w6231, "draw.js:247 constructor"},
{(const void*)w6328, "dials2.js:187 back"},
{(const void*)w6383, "dials2.js:332 max"},
{(const void*)w6384, "dials2.js:333 back"},
{(const void*)w6440, "swaps.js:420 kitOf"},
{(const void*)w6490, "dials.js:95 crackle"},
{(const void*)w6519, "dials.js:141 rect"},
{(const void*)w6526, "dials.js:147 bowl"},
{(const void*)w6547, "dials.js:182 back"},
{(const void*)w6566, "dials.js:229 live"},
{(const void*)f6788, "clocks.js:92 X"},
{(const void*)w6818, "clocks.js:208 function"},
{(const void*)w6834, "clocks.js:226 function"},
{(const void*)w6848, "clocks.js:249 function"},
{(const void*)w6865, "clocks.js:283 at14"},
{(const void*)w6954, "noise.js:2 S2"},
{(const void*)f7007, "motion.js:125 thing2"},
{(const void*)w7023, "built.js:21 function"},
{(const void*)w7077, "germanykit.js:41 run"},
{(const void*)w7185, "germanyview.js:92 function"},
{(const void*)f7291, "alpsview.js:33 Y"},
{(const void*)w7302, "alpsview.js:41 function"},
{(const void*)f7317, "alpsview.js:63 sag"},
{(const void*)w7410, "germanysights.js:37 cooling"},
{(const void*)w7422, "germanysights.js:69 function"},
{(const void*)w7557, "germanyland.js:166 dug"},
{(const void*)w7744, "roadhorn.js:26 yard"},
{(const void*)w7765, "roaddrivers.js:80 constructor"},
{(const void*)w7793, "roadfast.js:55 function"},
{(const void*)w7839, "roadclose.js:55 function"},
{(const void*)w7866, "roadsolid.js:37 turn"},
{(const void*)w7921, "roadhand.js:21 ahead"},
{(const void*)w8005, "traffic.js:74 step"},
{(const void*)w8132, "figure.js:108 pushup"},
{(const void*)w8225, "nature.js:16 colour"},
{(const void*)w8231, "roadside.js:26 keep"},
{(const void*)w8393, "roadstop.js:169 function"},
{(const void*)w8467, "stationrest.js:34 wc"},
{(const void*)g8479, "stationplays.js:69 function"}, {(const void*)w8479, "stationplays.js:69 function"},
{(const void*)g8502, "stationplays.js:86 function"}, {(const void*)w8502, "stationplays.js:86 function"},
{(const void*)g8520, "stationplays.js:98 function"}, {(const void*)w8520, "stationplays.js:98 function"},
{(const void*)g8619, "stationlife.js:96 wait"}, {(const void*)w8619, "stationlife.js:96 wait"},
{(const void*)w8802, "stationlife.js:266 smoke"},
{(const void*)w9037, "shopthings.js:1 boxjack"},
{(const void*)w9097, "roadage.js:51 h"},
{(const void*)f9136, "roadage.js:90 far7"}, {(const void*)w9136, "roadage.js:90 far7"},
{(const void*)w9151, "roadage.js:114 function"},
{(const void*)w9156, "roadage.js:119 function"},
{(const void*)w9253, "leaf.js:5 wipe"},
{(const void*)w9434, "weatherview.js:63 function"},
{(const void*)w9491, "shopthings.js:26 l"},
{(const void*)w9526, "shopthings.js:87 silencer"},
{(const void*)w9645, "outside.js:12 stubs"},
{(const void*)w9664, "roaddust.js:47 function"},
{(const void*)w9719, "light.js:194 function"},
{(const void*)f9828, "alpssights.js:46 way3"},
{(const void*)w9849, "alpssights.js:82 function"},
{(const void*)f9855, "alpssights.js:92 ink"},
{(const void*)w9860, "alpssights.js:102 marble"},
{(const void*)w9888, "alpsvillage.js:24 function"},
{(const void*)w9936, "alpsland.js:19 function"},
{(const void*)w9998, "alpslittles.js:4 out4"},
{(const void*)w10055, "alps.js:4 snowy4"},
{(const void*)w10214, "nevadaview.js:281 cross"},
{(const void*)w10249, "nevadaland.js:6 function"},
{(const void*)w10376, "nevadasights.js:8 cars2"},
{(const void*)w10548, "nevadalittles.js:38 milepin"},
{(const void*)w10593, "nevadalittles.js:100 function"},
{(const void*)w10699, "nevadacity.js:58 function"},
{(const void*)w10724, "nevadacity.js:113 raftcamp"},
{(const void*)w10734, "nevada.js:4 day9"},
{(const void*)f10761, "africaplants.js:9 h4"},
{(const void*)w10777, "africaplants.js:23 mopane"},
{(const void*)f10785, "africaplants.js:29 h4"},
{(const void*)w10825, "africahouses.js:56 people"},
{(const void*)w10842, "africalittles.js:31 zebras"},
{(const void*)w10944, "africaview.js:17 kopje"},
{(const void*)w11071, "africamarket.js:12 function"},
{(const void*)f11100, "africamarket.js:33 pot"},
{(const void*)w11137, "asiaview.js:11 pen5"},
{(const void*)w11160, "asiaview.js:40 frond"},
{(const void*)w11215, "asiaview.js:251 tinhouses"},
{(const void*)w11242, "asiaview.js:299 tarp2"},
{(const void*)w11308, "asiaplaces.js:12 fan"},
{(const void*)w11408, "asiaplaces.js:247 foodcarts"},
{(const void*)w11451, "africaplaces.js:134 painttowers"},
{(const void*)w11493, "africaplaces.js:178 bandas"},
{(const void*)w11496, "africaplaces.js:182 wonderhouse"},
{(const void*)w11497, "africaplaces.js:182 function"},
{(const void*)f11676, "asiabazaar.js:77 r"},
{(const void*)w11711, "asia.js:70 ground"},
{(const void*)w11757, "floridaview.js:31 seagrape"},
{(const void*)w11815, "floridaview.js:191 blimp"},
{(const void*)w11818, "floridaview.js:196 whitechapel"},
{(const void*)w11855, "floridaview.js:241 function"},
{(const void*)w11881, "floridaview.js:267 whitebirds"},
{(const void*)w12109, "floridacity.js:8 isCity"},
{(const void*)w12154, "florida.js:40 species"},
{(const void*)w12181, "florida.js:84 function"},
{(const void*)w12210, "moonlock.js:24 ends3"},
{(const void*)w12214, "moonlock.js:28 function"},
{(const void*)w12268, "moonstamp.js:54 function"},
{(const void*)w12296, "moontown.js:9 charOf"},
{(const void*)w12330, "moontown.js:53 stall"},
{(const void*)w12340, "moontown.js:62 statue"},
{(const void*)w12480, "moonlockview.js:13 seen"},
{(const void*)w12482, "moonlockview.js:15 ribs"},
{(const void*)w12586, "moonrest.js:48 room4"},
{(const void*)w12658, "dreamview.js:188 function"},
{(const void*)f12795, "japantokyo.js:153 fl"},
{(const void*)w12924, "japanplaces.js:98 rim"},
{(const void*)w12930, "japanroad.js:6 solid2"},
{(const void*)w13061, "japanlittles.js:148 shovellers"},
{(const void*)w13210, "gallery.js:4 dim2"},
{(const void*)w13212, "gallery.js:5 near8"},
{(const void*)w13265, "portal.js:7 near9"},
{(const void*)w13328, "sites.js:72 bike"},
{(const void*)f13331, "sites.js:76 P14"},
{(const void*)f13622, "moon.js:120 Q2"},
{(const void*)w13635, "moon.js:130 function"},
{(const void*)w13706, "moon.js:161 o"},
{(const void*)w13711, "moon.js:161 function"},
{(const void*)w13722, "moon.js:167 bridge"},
{(const void*)w13776, "moon.js:235 function"},
{(const void*)w13882, "loose.js:42 puff"},
{(const void*)w13971, "scene.js:82 colours"},
{(const void*)w13973, "scene.js:84 function"},
{(const void*)w14031, "scene.js:124 function"},
{(const void*)w14034, "scene.js:124 function"},
{(const void*)w14045, "scene.js:134 function"},
{(const void*)w14237, "sky.js:38 function"},
{(const void*)w14273, "pen.js:30 gx"},
{(const void*)w14509, "traffic.js:402 lamps"},
{(const void*)w14514, "traffic.js:410 back"},
{(const void*)w14609, "traffic.js:574 back"},
{(const void*)w14634, "traffic.js:615 rear"},
{(const void*)w14696, "eight.js:4 function"},
{(const void*)w14753, "eight.js:560 bonnet"},
{(const void*)f14788, "young.js:16 D9"},
{(const void*)w14811, "young.js:48 second"},
{(const void*)w14818, "young.js:144 rear"},
{(const void*)w14852, "young.js:509 front"},
{(const void*)w14879, "young.js:727 rear"},
{(const void*)f14923, "street.js:292 g"},
{(const void*)w15088, "cars3.js:396 draw"},
{(const void*)w15158, "groupc.js:99 front"},
{(const void*)w15455, "folk.js:30 function"},
{(const void*)w15493, "others.js:42 function"},
{(const void*)w15584, "view.js:54 function"},
{(const void*)w15619, "view.js:95 function"},
{(const void*)w15644, "view.js:154 farSpot"},
{(const void*)w15868, "heat.js:17 draw"},
{(const void*)w15949, "scene.js:281 reset"},
{(const void*)f16006, "scene.js:531 gone2"},
{(const void*)w16122, "ride.js:27 showing"},
{(const void*)w16166, "strip.js:38 overlook"},
{(const void*)w16221, "profile.js:12 now"},
{(const void*)w16369, "crowd.js:244 function"},
{(const void*)w16425, "surroundlife.js:21 function"},
{(const void*)w16537, "surroundlife.js:138 function"},
{(const void*)w16568, "surroundlife.js:171 function"},
{(const void*)w16605, "surroundlife.js:206 open7"},
{(const void*)w16695, "surround.js:94 function"},
{(const void*)w16720, "surround.js:120 function"},
{(const void*)w16758, "surround.js:160 function"},
{(const void*)w16761, "surround.js:161 function"},
{(const void*)w16837, "surround.js:252 function"},
{(const void*)w17038, "announcer.js:64 function"},
{(const void*)w17045, "announcer.js:70 function"},
{(const void*)w17079, "announcer.js:99 function"},
{(const void*)w17144, "stage.js:82 room"},
{(const void*)f17225, "venue.js:76 PX"}, {(const void*)w17225, "venue.js:76 PX"},
{(const void*)w17241, "venue.js:107 function"},
{(const void*)w17400, "tour.js:90 drink"},
{(const void*)w17606, "story.js:147 ask"},
{(const void*)w17617, "story.js:164 none"},
{(const void*)w17683, "story.js:280 log"},
{(const void*)w17686, "story.js:285 tease"},
{(const void*)w17735, "story.js:367 lines"},
{(const void*)w17844, "career.js:79 the"},
{(const void*)w17854, "career.js:92 kindsFor"},
{(const void*)w18002, "career.js:482 sitPay"},
{(const void*)w18101, "career.js:555 haggle"},
{(const void*)w18138, "career.js:586 drove"},
{(const void*)w18146, "career.js:592 sponsor"},
{(const void*)w18190, "career.js:642 finalName"},
{(const void*)w18196, "career.js:647 function"},
{(const void*)w18394, "career.js:1048 function"},
{(const void*)w18424, "careerrun.js:18 constructor"},
{(const void*)w18495, "shoprudy.js:61 function"},
{(const void*)w18568, "shopmarta.js:35 function"},
{(const void*)w18618, "shopollie.js:1 RARE"},
{(const void*)w18716, "shopollie.js:107 function"},
{(const void*)w18798, "shopollie.js:188 function"},
{(const void*)w18906, "shophome.js:27 function"},
{(const void*)w18932, "shophome.js:80 function"},
{(const void*)w18998, "shophome.js:135 function"},
{(const void*)w19050, "shopshed.js:52 function"},
{(const void*)w19079, "shopshed.js:80 plan"},
{(const void*)w19167, "shopacts.js:8 S21"},
{(const void*)w19200, "shoplife.js:20 function"},
{(const void*)w19208, "shoplife.js:21 at"},
{(const void*)w19227, "shoplife.js:25 function"},
{(const void*)w19505, "shop.js:116 function"},
{(const void*)f19835, "firstevening.js:145 hand7"},
{(const void*)w19843, "firstevening.js:161 lay"},
{(const void*)w19846, "firstevening.js:163 function"},
{(const void*)w19869, "firstevening.js:179 function"},
{(const void*)w19943, "tin.js:105 bill"},
{(const void*)w19946, "tin.js:109 function"},
{(const void*)w19996, "lastweek.js:92 function"},
{(const void*)w20019, "weekcard.js:51 bar2"},
{(const void*)w20048, "weekcard.js:88 function"},
{(const void*)w20126, "weekcard.js:142 back"},
{(const void*)w20195, "weekcard.js:186 function"},
{(const void*)w20377, "storyart.js:120 ramp"},
{(const void*)w20445, "storyart.js:148 function"},
{(const void*)w20461, "storyart.js:166 helmet2"},
{(const void*)w20548, "storyart.js:200 function"},
{(const void*)w20564, "storyart.js:207 naninear"},
{(const void*)w20594, "storyart.js:216 function"},
{(const void*)w20648, "storyart.js:249 since"},
{(const void*)w20660, "storyart.js:267 function"},
{(const void*)w20665, "storyview.js:26 constructor"},
{(const void*)w20754, "careerview.js:128 draw"},
{(const void*)w20802, "careerview.js:181 function"},
{(const void*)w20810, "careerview.js:192 function"},
{(const void*)w20847, "careerview.js:237 function"},
{(const void*)w20898, "storyvoice.js:15 function"},
{(const void*)w20928, "main.js:43 tuneOf"},
{(const void*)w20932, "main.js:56 function"},
{(const void*)w20981, "main.js:222 function"},
{(const void*)w21043, "main.js:286 function"},
{(const void*)w21147, "main.js:373 function"},
{(const void*)w21247, "main.js:472 function"},
{(const void*)w21272, "main.js:478 turn"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
