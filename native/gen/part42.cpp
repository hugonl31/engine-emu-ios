#include "game.hpp"
// moveTo 23631
Value w264(const Call& c) { (void)c;   const Value o_10532 = c.fn->held_()[0]; const double c2_10527 = num(c.fn->held_()[1]); const double d_10528 = num(c.fn->held_()[2]);  Value x_10534 = c[0]; Value y_10535 = c[1]; 
return ({ const Value t3687 = o_10532; ({ Arr* t3688 = array(1); spread(t3688, f263(x_10534, y_10535, c2_10527, d_10528)); const Value t3688r = invoke(t3687, NM(326), SITE(1894), t3688->a, uint32_t(t3688->n)); keep(t3688); t3688r; }); });
}
// function 23904
Value w288(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10664 = c.fn->held_()[0];  Value q2_10680 = c[0]; 
Value P15_10681 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10681, get(q2_10680, NM(314), SITE(2048)), ax2_10664, undefined);
Value n3_10682 = ({ const Value t3957 = get(P15_10681, NM(292), SITE(2049)); invoke(t3957, NM(212), SITE(2050), nullptr, uint32_t(0)); }); Value X_10683 = ({ const Value t3958 = n3_10682; ({ const Value t3959[] = {Value(function(w289, "", 1, {}, 2))}; invoke(t3958, NM(16), SITE(2051), t3959, uint32_t(1)); }); }); Value Y_10684 = ({ const Value t3960 = n3_10682; ({ const Value t3961[] = {Value(function(w290, "", 1, {}, 2))}; invoke(t3960, NM(16), SITE(2052), t3961, uint32_t(1)); }); }); Value b_10685 = listed({({ const Value t3962 = global(NM(14), SITE(2053)); ({ Arr* t3963 = array(1); spread(t3963, X_10683); const Value t3963r = invoke(t3962, NM(134), SITE(2054), t3963->a, uint32_t(t3963->n)); keep(t3963); t3963r; }); }), ({ const Value t3964 = global(NM(14), SITE(2055)); ({ Arr* t3965 = array(1); spread(t3965, Y_10684); const Value t3965r = invoke(t3964, NM(134), SITE(2056), t3965->a, uint32_t(t3965->n)); keep(t3965); t3965r; }); }), ({ const Value t3966 = global(NM(14), SITE(2057)); ({ Arr* t3967 = array(1); spread(t3967, X_10683); const Value t3967r = invoke(t3966, NM(130), SITE(2058), t3967->a, uint32_t(t3967->n)); keep(t3967); t3967r; }); }), ({ const Value t3968 = global(NM(14), SITE(2059)); ({ Arr* t3969 = array(1); spread(t3969, Y_10684); const Value t3969r = invoke(t3968, NM(130), SITE(2060), t3969->a, uint32_t(t3969->n)); keep(t3969); t3969r; }); })}); Value p_10686 = f283(get(q2_10680, NM(314), SITE(2061)), ax2_10664); Value o_10687 = ({ const Value t3970[] = {p_10686}; construct(global(NM(274), SITE(2062)), t3970, uint32_t(1)); });
(void)({ const Value t3971 = o_10687; ({ const Value t3972[] = {Value((num(element(b_10685, 0.0)) - 60.0)), Value((num(element(b_10685, 1.0)) - 60.0)), Value((({ Value t3973 = element(b_10685, 2.0); (num(t3973) - num(element(b_10685, 0.0))); }) + 120.0)), Value((({ Value t3974 = element(b_10685, 3.0); (num(t3974) - num(element(b_10685, 1.0))); }) + 120.0))}; invoke(t3971, NM(120), SITE(2063), t3972, uint32_t(4)); }); });
return ({ Obj* t3975 = object(4); copyInto(t3975, q2_10680); t3975->put(NM(124), p_10686); t3975->put(NM(171), o_10687); t3975->put(NM(129), b_10685); Value{t3975}; });
}
// function 25329
Value w363(const Call& c) { (void)c;     Value v_11147 = c[0]; 
return Value((num(v_11147) * 100.0));
}
// carLies 39285
Value f443(Value D11_11692, Value ground8_11693, Value X_11694, Value z_11695, double len3_11696, Value dir_11697, double near15_11698, double soft9_11699, double foot8_11700) { Globals& G = *now_; if (missing(soft9_11699)) soft9_11699 = 0.0; if (missing(foot8_11700)) foot8_11700 = 0.0; 
double high4_11701 = ((len3_11696 > 7.0) ? 3.4 : ((len3_11696 < 3.0) ? 0.95 : 1.0)); Value o_11702 = Value(array());
for (Walk t6486(listed({Value((-0.82)), Value(0.82)})); t6486.next();) { Value side8_11703 = t6486.now();
{
for (Walk t6487(((len3_11696 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t6487.next();) { Value e_11704 = t6487.now();
{
double dz_11705 = ((num(side8_11703) * (((len3_11696 > 7.0) || (std::fabs(num(e_11704)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side8_11703)) * foot8_11700)); Value a2_11706 = add(add(X_11694, Value((num(e_11704) * len3_11696))), Value((Jsign(num(e_11704)) * foot8_11700)));
(void)({ const Value t6488 = o_11702; ({ const Value t6489[] = {listed({a2_11706, ({ const Value t6490[] = {a2_11706, add(z_11695, Value(dz_11705))}; call(ground8_11693, undefined, t6490, uint32_t(2)); }), Value(Jmax(near15_11698, num(add(z_11695, Value(dz_11705)))))})}; invoke(t6488, NM(2), SITE(4071), t6489, uint32_t(1)); }); });
}
}
for (Walk t6491(((len3_11696 > 7.0) ? G.BOX3_1130 : G.CAR2_1129)); t6491.next();) { const Value t6492 = listOf(t6491.now()); Value u_11707 = element(t6492, 0.0); Value h4_11708 = element(t6492, 1.0);
{
double dz_11709 = (num(side8_11703) * (((len3_11696 > 7.0) || (std::fabs(num(u_11707)) < 0.45)) ? 1.0 : 0.55));
double T6_11710 = (num(h4_11708) * high4_11701); double r4_11711 = (foot8_11700 + ((soft9_11699 * T6_11710) * Jhypot(1.0, num(get(D11_11692, NM(117), SITE(4072)))))); Value a2_11712 = ({ Value t6494 = ({ Value t6493 = add(X_11694, Value(((num(u_11707) * len3_11696) * num(dir_11697)))); add(t6493, Value((num(get(D11_11692, NM(7), SITE(4073))) * T6_11710))); }); add(t6494, Value((Jsign((num(u_11707) * num(dir_11697))) * r4_11711))); }); double b_11713 = Jmax(near15_11698, num(add(({ Value t6495 = add(z_11695, Value(dz_11709)); add(t6495, Value((num(get(D11_11692, NM(493), SITE(4074))) * T6_11710))); }), Value((Jsign(num(side8_11703)) * r4_11711)))));
(void)({ const Value t6496 = o_11702; ({ const Value t6497[] = {listed({a2_11712, ({ const Value t6498[] = {a2_11712, Value(b_11713)}; call(ground8_11693, undefined, t6498, uint32_t(2)); }), Value(b_11713)})}; invoke(t6496, NM(2), SITE(4075), t6497, uint32_t(1)); }); });
}
}
}
}
return o_11702;
}
// glows 39403
Value f448(Value q2_11729, Value soft9_11718) { 
Value f4_11730 = get(q2_11729, NM(27), SITE(4092));
return ({ const bool t6522 = (!equal(Value(kindOf(f4_11730)), TX(523)) && !!truthy(f4_11730)); !t6522 ? Value(t6522) : ({ const Value t6521 = get(f4_11730, NM(524), SITE(4093)); truthy(t6521) ? t6521 : ({ const Value t6519 = soft9_11718; ({ const Value t6520[] = {f4_11730}; invoke(t6519, NM(84), SITE(4094), t6520, uint32_t(1)); }); }); }); });
}
Value w448(const Call& c) { (void)c; const Value soft9_11718 = c.fn->held_()[0]; return Value(f448(c[0], soft9_11718)); }
// h4 41332
Value f559(double a2_12644, Value b_12645, Value world_12623, Value dom_12634, Value c2_12631) { Globals& G = *now_; 
return ({ const Value t8122[] = {get(world_12623, NM(492), SITE(5077)), Value((1820.0 + a2_12644)), (truthy(dom_12634) ? add(Value(7000.0), get(c2_12631, NM(632), SITE(5078))) : Value(double(i32((num(get(c2_12631, NM(486), SITE(5079))) / 100.0)) | i32(0.0)))), b_12645}; call(G.hash_268, undefined, t8122, uint32_t(4)); });
}
// heart 46608
Value f645(Value K2_13319, Value q2_13320, Value T6_13321) { Globals& G = *now_; 
const Value t9753 = q2_13320; needObject(t9753); Value kind3_13322 = get(t9753, NM(83), SITE(6064)); Value g_13323 = get(t9753, NM(127), SITE(6065)); Value m3_13324 = get(T6_13321, NM(302), SITE(6066)); Value r4_13325 = Value(function(w646, "r4", 1, {K2_13319, g_13323}, 2)); Value P15_13326 = f477(K2_13319, made(SHAPE(88), {Value(({ Value t9754 = get(T6_13321, NM(477), SITE(6067)); (num(t9754) - ((num(get(element(G.CHURCH_1226, kind3_13322), NM(4), SITE(6068))) / 2.0) * num(m3_13324))); })), add(get(T6_13321, NM(8), SITE(6069)), Value(1.0)), m3_13324, ({ const Value t9755[] = {K2_13319}; call(G.near_1192, undefined, t9755, uint32_t(1)); }), get(K2_13319, NM(190), SITE(6070)), r4_13325}), undefined);
(void)({ const Value t9756 = element(G.CHURCH_1226, kind3_13322); ({ const Value t9757[] = {P15_13326, r4_13325, Value(double(i32(num(g_13323)) & i32(1023.0)))}; invoke(t9756, NM(451), SITE(6071), t9757, uint32_t(3)); }); });
{
const Value t9758 = listOf(element(G.LIT4_1425, kind3_13322)); Value x02_13328 = element(t9758, 0.0); Value x12_13329 = element(t9758, 1.0); Value up6_13330 = element(t9758, 2.0);
(void)({ const Value t9759 = P15_13326; ({ const Value t9760[] = {listed({listed({x02_13328, Value((-2.0))}), listed({x02_13328, up6_13330}), listed({x12_13329, up6_13330}), listed({x12_13329, Value((-2.0))})}), Value(0.3), Value(0.3)}; invoke(t9759, NM(567), SITE(6072), t9760, uint32_t(3)); }); });
}
(void)({ const Value t9761 = P15_13326; ({ const Value t9762[] = {Value((-7.0)), Value(0.0), Value(11.0), TX(225), Value(2.0)}; invoke(t9761, NM(574), SITE(6073), t9762, uint32_t(5)); }); });
(void)({ const Value t9763 = P15_13326; ({ const Value t9764[] = {add(get(element(G.CHURCH_1226, kind3_13322), NM(4), SITE(6074)), Value(6.0)), Value(0.0), Value(12.0), TX(225), Value(4.0)}; invoke(t9763, NM(574), SITE(6075), t9764, uint32_t(5)); }); });
return undefined;
}
Value w645(const Call& c) { (void)c;  return Value(f645(c[0], c[1], c[2])); }
// function 48652
Value w680(const Call& c) { (void)c;   Box* top3_13512 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_13517 = c.fn->held_()[1]; Box* b_13592 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_13593 = c[0]; Value i_13594 = c[1]; 
if (({ double t10451 = std::fabs((num(x2_13593) - num(top3_13512->v))); (t10451 < std::fabs(({ Value t10450 = element(X_13517, b_13592->v); (num(t10450) - num(top3_13512->v)); }))); })) {
(void)(b_13592->v = i_13594);
}
return undefined;
}
// function 48858
Value w711(const Call& c) { (void)c;   const Value was_13554 = c.fn->held_()[0];  Value q2_13745 = c[0]; 
return Value(!truthy(({ const Value t10609 = was_13554; ({ const Value t10610[] = {element(q2_13745, 0.0)}; invoke(t10609, NM(443), SITE(6579), t10610, uint32_t(1)); }); })));
}
// function 48563
Value w749(const Call& c) { (void)c;     Value a2_13878 = c[0]; Value b_13879 = c[1]; 
return add(a2_13878, b_13879);
}
// sky 49201
Value w825(const Call& c) { (void)c;   const Value year_13439 = c.fn->held_()[0]; Box* day0_13438 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_13437 = num(c.fn->held_()[2]);  Value t_14099 = c[0]; 
return f826(year_13439, day0_13438->v, t_14099, lat2_13437, MISSING, MISSING);
}
// function 50133
Value w863(const Call& c) { (void)c;     Value x_14506 = c[0]; 
return x_14506;
}
// lightAt2 55881
double f921(double d_15089, Value z_15090, double y_15091, Value a2_15092, Value b_15093) { Globals& G = *now_; 
(void)(d_15089 = std::fabs(({ double t13123 = d_15089; (t13123 - ({ double t13122 = G.APART3_1782; (t13122 * Jround(({ double t13121 = d_15089; (t13121 / G.APART3_1782); }))); })); })));
return ({ double t13128 = ({ double t13125 = d_15089; f920(t13125, ({ double t13124 = ((num(z_15090) - num(a2_15092)) - 0.4); Jhypot(t13124, (G.HIGH3_1783 - y_15091)); })); }); (t13128 + ({ double t13127 = d_15089; f920(t13127, ({ double t13126 = ((num(z_15090) - num(b_15093)) + 0.4); Jhypot(t13126, (G.HIGH3_1783 - y_15091)); })); })); });
}
// outline2 55950
Value f929(Value p_15139, double n3_15140) { if (missing(n3_15140)) n3_15140 = 22.0; 
Value out10_15141 = Value(array());
{ double i_15142 = 0.0;
for (; (i_15142 < n3_15140); (i_15142 = (i_15142 + 1.0))) {
{
double a2_15143 = ((i_15142 / n3_15140) * 6.283185); double c2_15144 = (std::cos(a2_15143) * num(get(p_15139, NM(4), SITE(8565)))); double s2_15145 = (std::sin(a2_15143) * num(get(p_15139, NM(85), SITE(8566))));
double lo_15146 = 0.0; double hi_15147 = 0.125;
{ double u_15148 = 1.0;
for (; (u_15148 > 0.0); (void)(u_15148 = (u_15148 - 0.125))) {
if (({ double t13165 = (c2_15144 * u_15148); double t13166 = (s2_15145 * u_15148); f927(p_15139, t13165, t13166, get(p_15139, NM(365), SITE(8567))); })) {
{
(void)(lo_15146 = u_15148);
(void)(hi_15147 = Jmin(1.0, (u_15148 + 0.125)));
break;
}
}
} }
{ double k_15149 = 0.0;
for (; (k_15149 < 3.0); (k_15149 = (k_15149 + 1.0))) {
{
double u_15150 = (({ double t13168 = lo_15146; (t13168 + hi_15147); }) / 2.0);
if (f927(p_15139, (c2_15144 * u_15150), (s2_15145 * u_15150), get(p_15139, NM(365), SITE(8568)))) {
(void)(lo_15146 = u_15150);
} else {
(void)(hi_15147 = u_15150);
}
}
} }
(void)({ const Value t13169 = out10_15141; ({ const Value t13170[] = {listed({Value((c2_15144 * lo_15146)), Value((s2_15145 * lo_15146))})}; invoke(t13169, NM(2), SITE(8569), t13170, uint32_t(1)); }); });
}
} }
return out10_15141;
}
// function 57014
Value w956(const Call& c) { (void)c;   const Value kit5_15193 = c.fn->held_()[0]; const Value o_15163 = c.fn->held_()[1]; const double R03_15206 = num(c.fn->held_()[2]); const Value skin4_15183 = c.fn->held_()[3]; const Value tint4_15168 = c.fn->held_()[4];   
return f961(kit5_15193, o_15163, R03_15206, skin4_15183, tint4_15168);
}
// function 59119
Value w1105(const Call& c) { (void)c;     Value p_15870 = c[0]; 
return Value((less(p_15870, Value(0.5), 0) ? (1.0 - (num(p_15870) * 4.0)) : ((-3.0) + (num(p_15870) * 4.0))));
}
// function 62424
Value w1221(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_16786 = c.fn->held_()[0]; const Value filling_16785 = c.fn->held_()[1]; const Value K2_16780 = c.fn->held_()[2]; const double n3_16784 = num(c.fn->held_()[3]); const Value B14_16781 = c.fn->held_()[4]; const double x_16783 = num(c.fn->held_()[5]);  Value u_16787 = c[0]; Value e_16788 = c[1]; 
Value c2_16789 = ({ const Value t18986[] = {element(G.DRUMS_1270, e_16788)}; call(P15_16786, undefined, t18986, uint32_t(1)); }); double lv_16790 = (truthy(filling_16785) ? (0.5 + (0.45 * std::sin(({ double t18987 = (num(get(K2_16780, NM(502), SITE(12037))) * 0.8); (t18987 + (num(e_16788) * 2.0)); })))) : (0.35 + (0.5 * num(({ const Value t18988[] = {Value(n3_16784), e_16788, Value(7.0)}; call(G.hash_268, undefined, t18988, uint32_t(3)); })))));
(void)({ const Value t18989 = B14_16781; ({ const Value t18990[] = {Value((num(add(Value(x_16783), u_16787)) - 0.32)), Value(0.14), Value(0.64), Value(0.92), c2_16789}; invoke(t18989, NM(120), SITE(12038), t18990, uint32_t(5)); }); });
(void)({ const Value t18991 = B14_16781; ({ const Value t18992[] = {({ const Value t18993[] = {Value((num(add(Value(x_16783), u_16787)) - 0.32)), add(add(Value(x_16783), u_16787), Value(0.32)), listed({Value(0.44), Value(0.74)})}; call(G.rows3_2067, undefined, t18993, uint32_t(3)); }), Value(0.9), Value(0.7)}; invoke(t18991, NM(210), SITE(12039), t18992, uint32_t(3)); }); });
(void)({ const Value t18994 = B14_16781; ({ const Value t18995[] = {Value((num(add(Value(x_16783), u_16787)) - 0.15)), Value(1.06), Value(0.3), Value(1.15), ({ const Value t18996 = K2_16780; ({ const Value t18997[] = {({ const Value t18998[] = {listed({Value(206.0), Value(216.0), Value(210.0)})}; call(P15_16786, undefined, t18998, uint32_t(1)); }), Value(0.8)}; invoke(t18996, NM(555), SITE(12040), t18997, uint32_t(2)); }); })}; invoke(t18994, NM(120), SITE(12041), t18995, uint32_t(5)); }); });
(void)({ const Value t18999 = B14_16781; ({ const Value t19000[] = {Value((num(add(Value(x_16783), u_16787)) - 0.13)), Value(1.1), Value(0.26), Value((1.05 * Jmax(0.0, lv_16790))), ({ const Value t19001 = K2_16780; ({ const Value t19002[] = {({ const Value t19003 = K2_16780; ({ const Value t19004[] = {({ const Value t19005[] = {(truthy(e_16788) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)}))}; call(P15_16786, undefined, t19005, uint32_t(1)); }), listed({Value(255.0), Value(210.0), Value(130.0)}), Value((0.4 * num(get(get(K2_16780, NM(207), SITE(12042)), NM(65), SITE(12043)))))}; invoke(t19003, NM(556), SITE(12044), t19004, uint32_t(3)); }); })}; invoke(t19001, NM(555), SITE(12045), t19002, uint32_t(1)); }); }), Value(false)}; invoke(t18999, NM(120), SITE(12046), t19000, uint32_t(6)); }); });
(void)({ const Value t19006 = B14_16781; ({ const Value t19007[] = {Value((num(add(Value(x_16783), u_16787)) - 0.19)), Value(2.2), Value(0.38), Value(0.08), ({ const Value t19008[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; call(P15_16786, undefined, t19008, uint32_t(1)); })}; invoke(t19006, NM(120), SITE(12047), t19007, uint32_t(5)); }); });
return undefined;
}
// restBack 63247
Value f1266(Value K2_17039, Value i_17040) { Globals& G = *now_; 
const Value t19518 = K2_17039; needObject(t19518); Value c2_17041 = get(t19518, NM(186), SITE(12418)); Value world_17042 = get(t19518, NM(500), SITE(12419)); Value css12_17043 = get(t19518, NM(555), SITE(12420)); Value mixc18_17044 = get(t19518, NM(556), SITE(12421)); Value L5_17045 = get(t19518, NM(207), SITE(12422)); Value PX_17046 = get(t19518, NM(592), SITE(12423)); Value PY_17047 = get(t19518, NM(593), SITE(12424)); Value X0_17048 = get(t19518, NM(498), SITE(12425)); Value X1_17049 = get(t19518, NM(499), SITE(12426)); Value white2_17050 = get(t19518, NM(613), SITE(12427)); double a2_17051 = Jmax((({ Value t19519 = get(i_17040, NM(103), SITE(12428)); (num(t19519) - num(get(G.STOP_1480, NM(123), SITE(12429)))); }) - 30.0), num(X0_17048)); double b_17052 = Jmin(num(add(({ Value t19520 = get(i_17040, NM(103), SITE(12430)); add(t19520, get(G.STOP_1480, NM(123), SITE(12431))); }), Value(30.0))), num(X1_17049));
if ((b_17052 <= a2_17051)) {
return undefined;
}
Value XS_17053 = ({ const Value t19521 = K2_17039; ({ const Value t19522[] = {Value(a2_17051), Value(b_17052), Value(3.0)}; invoke(t19521, NM(642), SITE(12432), t19522, uint32_t(3)); }); }); double n3_17054 = (num(lengthOf(XS_17053, SITE(12433))) - 1.0);
Value near15_17055 = Value(function(w1267, "near15", 1, {i_17040}, 2)); Value far8_17056 = Value(function(w1268, "far8", 1, {i_17040}, 2));
(void)f1160(K2_17039, i_17040, XS_17053);
Value tar5_17059 = ({ const Value t19523[] = {({ const Value t19524 = L5_17045; ({ const Value t19525[] = {({ const Value t19529 = ({ Value t19527; t19527 = ({ const Value t19528 = get(get(world_17042, NM(104), SITE(12434)), NM(779), SITE(12435)); if (t19528.none()) goto L19526; get(t19528, NM(640), SITE(12436)); }); L19526: t19527; }); truthy(t19529) ? t19529 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t19524, NM(193), SITE(12437), t19525, uint32_t(1)); }); }), get(L5_17045, NM(49), SITE(12438)), Value(0.08)}; call(mixc18_17044, undefined, t19523, uint32_t(3)); });
(void)({ const Value t19530 = c2_17041; invoke(t19530, NM(119), SITE(12439), nullptr, uint32_t(0)); });
(void)f1270(near15_17055, undefined, n3_17054, XS_17053, c2_17041, PX_17046, PY_17047, world_17042);
(void)f1270(far8_17056, Value(true), n3_17054, XS_17053, c2_17041, PX_17046, PY_17047, world_17042);
(void)({ const Value t19531 = c2_17041; invoke(t19531, NM(277), SITE(12440), nullptr, uint32_t(0)); });
(void)({ const Value t19536 = ({ const Value t19532[] = {(less(white2_17050, Value(0.3), 1) ? ({ const Value t19533[] = {tar5_17059, ({ const Value t19534 = L5_17045; ({ const Value t19535[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t19534, NM(193), SITE(12441), t19535, uint32_t(1)); }); }), Value((0.25 * num(white2_17050)))}; call(mixc18_17044, undefined, t19533, uint32_t(3)); }) : tar5_17059)}; call(css12_17043, undefined, t19532, uint32_t(1)); }); set(c2_17041, NM(27), t19536, SITE(12442)); t19536; });
(void)({ const Value t19537[] = {Value(function(w1271, "", 0, {c2_17041}, 2))}; call(G.plain2_1087, undefined, t19537, uint32_t(1)); });
if (less(get(get(K2_17039, NM(501), SITE(12443)), NM(754), SITE(12444)), Value(0.05), 1)) {
{
(void)({ const Value t19540 = ({ const Value t19538[] = {({ const Value t19539[] = {get(L5_17045, NM(579), SITE(12445)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_17044, undefined, t19539, uint32_t(3)); }), Value((0.24 * num(get(get(K2_17039, NM(501), SITE(12446)), NM(754), SITE(12447)))))}; call(css12_17043, undefined, t19538, uint32_t(2)); }); set(c2_17041, NM(27), t19540, SITE(12448)); t19540; });
(void)({ const Value t19541 = c2_17041; invoke(t19541, NM(204), SITE(12449), nullptr, uint32_t(0)); });
}
}
Value mark3_17060 = ({ const Value t19542[] = {get(L5_17045, NM(49), SITE(12450)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc18_17044, undefined, t19542, uint32_t(3)); }); Value P15_17061 = ({ const Value t19543[] = {K2_17039}; call(G.paintOf2_2118, undefined, t19543, uint32_t(1)); }); Value slab4_17062 = Value(function(w1272, "slab4", 5, {X0_17048, X1_17049, c2_17041, css12_17043, PX_17046, PY_17047, world_17042}, 2));

(void)f1274(Value(function(w1275, "", 1, {near15_17055, i_17040}, 2)), 0.7, 1.4, c2_17041, n3_17054, XS_17053, css12_17043, mark3_17060, PX_17046, PY_17047, world_17042);
Value own9_17064 = ({ const Value t19544[] = {world_17042, i_17040}; call(G.lookOf3_2116, undefined, t19544, uint32_t(2)); }); Value lawn_17065 = (equal(get(own9_17064, NM(1100), SITE(12459)), Value(false)) ? null : (truthy(get(own9_17064, NM(1100), SITE(12458))) ? ({ const Value t19545[] = {get(own9_17064, NM(1100), SITE(12451))}; call(P15_17061, undefined, t19545, uint32_t(1)); }) : (truthy(get(K2_17039, NM(640), SITE(12457))) ? ({ const Value t19546[] = {get(K2_17039, NM(640), SITE(12452)), ({ const Value t19547 = L5_17045; ({ const Value t19548[] = {({ const Value t19549 = get(get(get(K2_17039, NM(104), SITE(12453)), NM(1067), SITE(12454)), NM(1101), SITE(12455)); truthy(t19549) ? t19549 : listed({Value(101.0), Value(116.0), Value(77.0)}); })}; invoke(t19547, NM(193), SITE(12456), t19548, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_17050) * 1.4)))))}; call(mixc18_17044, undefined, t19546, uint32_t(3)); }) : null)));
if (truthy(lawn_17065)) {
(void)({ double t19550 = (num(get(i_17040, NM(103), SITE(12460))) - 40.0); Value t19551 = add(get(i_17040, NM(103), SITE(12461)), Value(40.0)); f1272(Value(t19550), t19551, Value((G.KERB3_2117 + 0.1)), Value(27.9), lawn_17065, Value(0.85), X0_17048, X1_17049, c2_17041, css12_17043, PX_17046, PY_17047, world_17042); });
}
(void)({ double t19554 = (num(get(i_17040, NM(103), SITE(12462))) - 22.0); Value t19555 = add(get(i_17040, NM(103), SITE(12463)), Value(16.0)); double t19556 = G.KERB3_2117; double t19557 = (G.KERB3_2117 + 0.95); f1272(Value(t19554), t19555, Value(t19556), Value(t19557), ({ const Value t19552[] = {({ const Value t19553[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_17050) * 0.6))}; call(G.mix32_2119, undefined, t19553, uint32_t(3)); })}; call(P15_17061, undefined, t19552, uint32_t(1)); }), undefined, X0_17048, X1_17049, c2_17041, css12_17043, PX_17046, PY_17047, world_17042); });
(void)({ double t19562 = (num(({ Value t19558 = get(i_17040, NM(103), SITE(12464)); add(t19558, get(G.WC_2107, NM(60), SITE(12465))); })) - 0.4); Value t19563 = add(({ Value t19559 = get(i_17040, NM(103), SITE(12466)); add(t19559, get(G.WC_2107, NM(129), SITE(12467))); }), Value(0.4)); double t19564 = G.KERB3_2117; Value t19565 = add(get(G.WC_2107, NM(493), SITE(12468)), Value(0.1)); f1272(Value(t19562), t19563, Value(t19564), t19565, ({ const Value t19560[] = {({ const Value t19561[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_17050) * 0.6))}; call(G.mix32_2119, undefined, t19561, uint32_t(3)); })}; call(P15_17061, undefined, t19560, uint32_t(1)); }), undefined, X0_17048, X1_17049, c2_17041, css12_17043, PX_17046, PY_17047, world_17042); });
for (Walk t19566(G.TABLES_2104); t19566.next();) { Value x_17087 = t19566.now();
(void)({ double t19569 = (num(add(get(i_17040, NM(103), SITE(12469)), x_17087)) - 1.9); Value t19570 = add(add(get(i_17040, NM(103), SITE(12470)), x_17087), Value(1.9)); double t19571 = (G.TZ_2106 - 0.75); double t19572 = (G.TZ_2106 + 0.75); f1272(Value(t19569), t19570, Value(t19571), Value(t19572), ({ const Value t19567[] = {({ const Value t19568[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_17050) * 0.7))}; call(G.mix32_2119, undefined, t19568, uint32_t(3)); })}; call(P15_17061, undefined, t19567, uint32_t(1)); }), Value(0.8), X0_17048, X1_17049, c2_17041, css12_17043, PX_17046, PY_17047, world_17042); });
}
(void)({ double t19574 = (num(get(i_17040, NM(103), SITE(12471))) - 40.0); Value t19575 = add(get(i_17040, NM(103), SITE(12472)), Value(40.0)); double t19576 = (G.KERB3_2117 - 0.14); double t19577 = G.KERB3_2117; f1272(Value(t19574), t19575, Value(t19576), Value(t19577), ({ const Value t19573[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P15_17061, undefined, t19573, uint32_t(1)); }), undefined, X0_17048, X1_17049, c2_17041, css12_17043, PX_17046, PY_17047, world_17042); });
{ double q2_17088 = (-3.0);
for (; (q2_17088 <= 3.0); (q2_17088 = (q2_17088 + 1.0))) {
{
Value X_17089 = ({ Value t19579 = get(i_17040, NM(103), SITE(12473)); add(t19579, Value((q2_17088 * 6.6))); });
(void)({ double t19580 = (num(X_17089) - 0.06); f1272(Value(t19580), add(X_17089, Value(0.06)), Value(14.5), Value(17.2), mark3_17060, Value(0.5), X0_17048, X1_17049, c2_17041, css12_17043, PX_17046, PY_17047, world_17042); });
(void)({ double t19581 = (num(X_17089) - 0.06); f1272(Value(t19581), add(X_17089, Value(0.06)), Value(19.8), Value(22.1), mark3_17060, Value(0.4), X0_17048, X1_17049, c2_17041, css12_17043, PX_17046, PY_17047, world_17042); });
}
} }
(void)({ Value t19582 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f1230(K2_17039, i_17040, slab4_17062, mark3_17060, t19582, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L5_17045, NM(65), SITE(12474)), Value(0.01), 1)) {
for (Walk t19583(G.LAMPS3_2108); t19583.next();) { Value x_17090 = t19583.now();
{
const Value t19584 = listOf(f1269(add(get(i_17040, NM(103), SITE(12475)), x_17090), Value(24.2), PX_17046, PY_17047, world_17042)); Value X_17091 = element(t19584, 0.0); Value Y_17092 = element(t19584, 1.0); double m3_17093 = ({ Value t19585 = get(K2_17039, NM(116), SITE(12476)); (num(t19585) / num(add(Value(24.2), get(K2_17039, NM(587), SITE(12477))))); }); Value g_17094 = ({ const Value t19586 = c2_17041; ({ const Value t19587[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t19586, NM(44), SITE(12478), t19587, uint32_t(6)); }); });
(void)({ const Value t19588 = g_17094; ({ const Value t19589[] = {Value(0.0), ({ const Value t19590[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L5_17045, NM(65), SITE(12479)))))}; call(css12_17043, undefined, t19590, uint32_t(2)); })}; invoke(t19588, NM(45), SITE(12480), t19589, uint32_t(2)); }); });
(void)({ const Value t19591 = g_17094; ({ const Value t19592[] = {Value(1.0), ({ const Value t19593[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_17043, undefined, t19593, uint32_t(2)); })}; invoke(t19591, NM(45), SITE(12481), t19592, uint32_t(2)); }); });
(void)({ const Value t19594 = c2_17041; invoke(t19594, NM(35), SITE(12482), nullptr, uint32_t(0)); });
(void)({ const Value t19595 = c2_17041; ({ const Value t19596[] = {X_17091, Y_17092}; invoke(t19595, NM(187), SITE(12483), t19596, uint32_t(2)); }); });
(void)({ const Value t19597 = c2_17041; ({ const Value t19598[] = {Value((7.5 * m3_17093)), Value((1.9 * m3_17093))}; invoke(t19597, NM(188), SITE(12484), t19598, uint32_t(2)); }); });
(void)({ const Value t19599 = g_17094; set(c2_17041, NM(27), t19599, SITE(12485)); t19599; });
(void)({ const Value t19600 = c2_17041; ({ const Value t19601[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t19600, NM(46), SITE(12486), t19601, uint32_t(4)); }); });
(void)({ const Value t19602 = c2_17041; invoke(t19602, NM(40), SITE(12487), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w1266(const Call& c) { (void)c;  return Value(f1266(c[0], c[1])); }
// r4 63320
Value f1277(Value n4_17115, Value i_17096) { Globals& G = *now_; 
return ({ const Value t19673[] = {({ const Value t19674 = get(i_17096, NM(492), SITE(12535)); truthy(t19674) ? t19674 : Value(1.0); }), n4_17115}; call(G.hash_268, undefined, t19673, uint32_t(2)); });
}
Value w1277(const Call& c) { (void)c; const Value i_17096 = c.fn->held_()[0]; return Value(f1277(c[0], i_17096)); }
// play 63856
Value f1329(Value a2_17346, Value home2_17347, Value S44_17338) { 
return ({ const Value t20422 = Value(function(w1330, "", 0, {S44_17338, a2_17346, home2_17347}, 0)); call(t20422, undefined, nullptr, uint32_t(0)); });
}
// function 64528
static Sleeper g1448(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17586 = c[0]; 
Value l_17587 = ({ const Value t21854[] = {S44_17586, listed({TX(53), TX(1118)}), Value(3.0)}; call(G.group2_2133, undefined, t21854, uint32_t(3)); });
(void)({ const Value t21855 = l_17587; ({ const Value t21856[] = {Value(function(w1449, "", 1, {}, 2))}; invoke(t21855, NM(21), SITE(13865), t21856, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21857 = S44_17586; ({ Arr* t21858 = array(1); spread(t21858, ({ const Value t21859 = l_17587; ({ const Value t21860[] = {Value(function(w1450, "", 2, {S44_17586}, 2))}; invoke(t21859, NM(16), SITE(13866), t21860, uint32_t(1)); }); })); const Value t21858r = invoke(t21857, NM(292), SITE(13867), t21858->a, uint32_t(t21858->n)); keep(t21858); t21858r; }); })});
for (Walk t21861(listed({TX(1178), TX(1489), TX(1260), TX(1489), TX(691), TX(1178), TX(1364)})); t21861.next();) { Value p_17591 = t21861.now();
{
Value d_17592 = ({ const Value t21862 = S44_17586; ({ const Value t21863[] = {Value((-1.0)), Value(1.0)}; invoke(t21862, NM(1128), SITE(13868), t21863, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21864 = S44_17586; ({ Arr* t21865 = array(1); spread(t21865, ({ const Value t21866 = l_17587; ({ const Value t21867[] = {Value(function(w1451, "", 1, {p_17591, d_17592}, 2))}; invoke(t21866, NM(16), SITE(13869), t21867, uint32_t(1)); }); })); const Value t21865r = invoke(t21864, NM(292), SITE(13870), t21865->a, uint32_t(t21865->n)); keep(t21865); t21865r; }); })});
}
}
(void)(co_await Each{({ const Value t21868 = S44_17586; ({ Arr* t21869 = array(1); spread(t21869, ({ const Value t21870 = l_17587; ({ const Value t21871[] = {Value(function(w1452, "", 1, {}, 2))}; invoke(t21870, NM(16), SITE(13871), t21871, uint32_t(1)); }); })); const Value t21869r = invoke(t21868, NM(292), SITE(13872), t21869->a, uint32_t(t21869->n)); keep(t21869); t21869r; }); })});
co_return undefined;
}
Value w1448(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1448(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64735
static Sleeper g1483(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_17660 = c.fn->held_()[0]; const Value s2_17659 = c.fn->held_()[1]; const Value S44_17658 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22309 = o_17660; ({ const Value t22310[] = {(less(s2_17659, Value(0.0), 1) ? Value((num(element(get(S44_17658, NM(603), SITE(14196)), 0.0)) - 3.0)) : add(element(get(S44_17658, NM(603), SITE(14197)), 1.0), Value(3.0))), get(S44_17658, NM(493), SITE(14198)), made(SHAPE(270), {Value(4.6)})}; invoke(t22309, NM(1127), SITE(14199), t22310, uint32_t(3)); }); })});
(void)({ const bool t22311 = true; set(o_17660, NM(1135), Value(t22311), SITE(14200)); t22311; });
co_return undefined;
}
Value w1483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64866
Value w1506(const Call& c) { (void)c;   const Value S44_17702 = c.fn->held_()[0];  Value a2_17711 = c[0]; 
return ({ const Value t22628 = a2_17711; ({ const Value t22629[] = {({ const Value t22630 = S44_17702; ({ const Value t22631[] = {Value((-1.0)), Value(1.0)}; invoke(t22630, NM(1128), SITE(14393), t22631, uint32_t(2)); }); })}; invoke(t22628, NM(143), SITE(14394), t22629, uint32_t(1)); }); });
}
// function 65379
static Sleeper g1572(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17863 = c[0]; 
Value o_17864 = ({ const Value t23779 = S44_17863; ({ const Value t23780[] = {TX(1368), TX(13)}; invoke(t23779, NM(1129), SITE(15145), t23780, uint32_t(2)); }); }); Value d_17865 = ({ const Value t23781 = S44_17863; ({ const Value t23782[] = {({ const Value t23783 = S44_17863; ({ const Value t23784[] = {TX(1587), TX(1410)}; invoke(t23783, NM(1128), SITE(15146), t23784, uint32_t(2)); }); }), o_17864}; invoke(t23781, NM(1130), SITE(15147), t23782, uint32_t(2)); }); });
(void)({ const Value t23785 = TX(498); set(o_17864, NM(84), t23785, SITE(15148)); t23785; });
(void)({ const Value t23787 = ({ const Value t23786 = TX(1183); set(o_17864, NM(361), t23786, SITE(15149)); t23786; }); set(o_17864, NM(723), t23787, SITE(15150)); t23787; });
(void)(co_await Each{({ const Value t23788 = o_17864; ({ const Value t23789[] = {get(S44_17863, NM(7), SITE(15151)), get(S44_17863, NM(493), SITE(15152)), made(SHAPE(277), {Value(true)})}; invoke(t23788, NM(1127), SITE(15153), t23789, uint32_t(3)); }); })});
Value p_17866 = (co_await Each{({ const Value t23790[] = {S44_17863, d_17865, Value(1.8)}; call(G.poo_7501, undefined, t23790, uint32_t(3)); })});
(void)({ const bool t23791 = true; set(o_17864, NM(400), Value(t23791), SITE(15154)); t23791; });
(void)(co_await Each{({ const Value t23792 = o_17864; ({ const Value t23793[] = {add(get(S44_17863, NM(7), SITE(15155)), Value(1.6)), get(S44_17863, NM(493), SITE(15156)), made(SHAPE(277), {Value(true)})}; invoke(t23792, NM(1127), SITE(15157), t23793, uint32_t(3)); }); })});
Value b_17867 = ({ const Value t23794 = S44_17863; ({ const Value t23795[] = {TX(1131), TX(13)}; invoke(t23794, NM(1129), SITE(15158), t23795, uint32_t(2)); }); });
(void)({ const Value t23796 = TX(498); set(b_17867, NM(84), t23796, SITE(15159)); t23796; });
(void)({ const Value t23798 = ({ const Value t23797 = TX(498); set(b_17867, NM(361), t23797, SITE(15160)); t23797; }); set(b_17867, NM(723), t23798, SITE(15161)); t23798; });
(void)(co_await Each{({ const Value t23799 = b_17867; ({ const Value t23800[] = {add(get(p_17866, NM(7), SITE(15162)), Value(0.05)), get(S44_17863, NM(493), SITE(15163)), made(SHAPE(277), {Value(true)})}; invoke(t23799, NM(1127), SITE(15164), t23800, uint32_t(3)); }); })});
(void)({ const Value t23801 = S44_17863; ({ const Value t23802[] = {TX(1438), Value((-24.0)), b_17867}; invoke(t23801, NM(1113), SITE(15165), t23802, uint32_t(3)); }); });
(void)({ const double t23803 = 0.0; set(b_17867, NM(723), Value(t23803), SITE(15166)); t23803; });
(void)({ const Value t23804 = ({ 0.0; undefined; }); set(b_17867, NM(84), t23804, SITE(15167)); t23804; });
(void)({ const double t23805 = 0.0; set(p_17866, NM(1142), Value(t23805), SITE(15168)); t23805; });
(void)(co_await Each{({ const Value t23806 = b_17867; ({ const Value t23807[] = {TX(1382), Value(2.4)}; invoke(t23806, NM(1131), SITE(15169), t23807, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23808 = b_17867; ({ const Value t23809[] = {TX(1212), Value(3.0)}; invoke(t23808, NM(1131), SITE(15170), t23809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23810 = S44_17863; ({ const Value t23811[] = {({ const Value t23812 = b_17867; ({ const Value t23813[] = {TX(1379), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t23812, NM(1131), SITE(15171), t23813, uint32_t(3)); }); }), ({ const Value t23814 = o_17864; ({ const Value t23815[] = {TX(1237), Value(3.0), made(SHAPE(276), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t23814, NM(1131), SITE(15172), t23815, uint32_t(3)); }); })}; invoke(t23810, NM(292), SITE(15173), t23811, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23816 = S44_17863; ({ const Value t23817[] = {({ const Value t23818 = o_17864; ({ const Value t23819[] = {Value(1.0), made(SHAPE(270), {Value(2.0)})}; invoke(t23818, NM(143), SITE(15174), t23819, uint32_t(2)); }); }), ({ const Value t23820 = b_17867; ({ const Value t23821[] = {Value((-1.0))}; invoke(t23820, NM(143), SITE(15175), t23821, uint32_t(1)); }); })}; invoke(t23816, NM(292), SITE(15176), t23817, uint32_t(2)); }); })});
co_return undefined;
}
Value w1572(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1572(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67555
Value w1811(const Call& c) { (void)c;     Value q2_18515 = c[0]; 
return get(q2_18515, NM(1072), SITE(18090));
}
// function 69058
Value w1866(const Call& c) { (void)c;     Value a2_18690 = c[0]; 
return ({ const Value t29309 = a2_18690; ({ const Value t29310[] = {Value(1.0)}; invoke(t29309, NM(143), SITE(18808), t29310, uint32_t(1)); }); });
}
// function 69063
Value w1868(const Call& c) { (void)c;     Value a2_18694 = c[0]; 
(void)({ const Value t29348 = ({ 0.0; undefined; }); set(a2_18694, NM(84), t29348, SITE(18830)); t29348; });
(void)({ const Value t29349 = a2_18694; const Value t29351 = get(t29349, NM(7), SITE(18831)); const double t29352 = (num(t29351) - 1.4); set(t29349, NM(7), Value(t29352), SITE(18832)); t29352; });
return undefined;
}
// touch 69291
Value w1904(const Call& c) { Globals& G = *now_; (void)c;     Value L5_18806 = c[0]; Value a2_18807 = c[1]; Value x_18808 = c[2]; Value z_18809 = c[3]; Value t29662 = c[4]; if (t29662.undef()) t29662 = Value(object()); const Value t29663 = t29662; needObject(t29663); Value t29664 = get(t29663, NM(780), SITE(19045)); if (t29664.undef()) t29664 = Value(false); Value still13_18810 = t29664; Value t29665 = get(t29663, NM(1185), SITE(19046)); if (t29665.undef()) t29665 = Value(true); Value solid3_18811 = t29665; Value t29666 = get(t29663, NM(1186), SITE(19047)); if (t29666.undef()) t29666 = Value(true); Value others_18812 = t29666; 
const Value t29668 = listOf(({ const Value t29667 = f1891(a2_18807); truthy(t29667) ? t29667 : listed({Value(0.2), Value(0.15)}); })); Value w_18813 = element(t29668, 0.0); Value d_18814 = element(t29668, 1.0);
if (truthy(solid3_18811)) {
{
for (Walk t29669(({ const Value t29670 = L5_18806; invoke(t29670, NM(1187), SITE(19048), nullptr, uint32_t(0)); })); t29669.next();) { Value s2_18815 = t29669.now();
if ((({ Value t29673 = ({ const Value t29671[] = {Value((num(x_18808) - num(get(s2_18815, NM(7), SITE(19049)))))}; call(G.abs7_2170, undefined, t29671, uint32_t(1)); }); less(t29673, ({ Value t29672 = get(s2_18815, NM(4), SITE(19050)); add(t29672, Value((num(w_18813) * 0.8))); }), 0); }) && ({ Value t29676 = ({ const Value t29674[] = {Value((num(z_18809) - num(get(s2_18815, NM(493), SITE(19051)))))}; call(G.abs7_2170, undefined, t29674, uint32_t(1)); }); less(t29676, ({ Value t29675 = get(s2_18815, NM(550), SITE(19052)); add(t29675, Value((num(d_18814) * 0.8))); }), 0); }))) {
return s2_18815;
}
}
}
}
if (!truthy(others_18812)) {
return null;
}
for (Walk t29677(f1903(L5_18806)); t29677.next();) { Value b_18816 = t29677.now();
if ((((((!equal(get(b_18816, NM(60), SITE(19053)), a2_18807) && !truthy(({ const Value t29679 = still13_18810; !truthy(t29679) ? t29679 : Value(({ Value t29678 = get(get(b_18816, NM(60), SITE(19054)), NM(496), SITE(19055)); !equal(t29678, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_18816, NM(60), SITE(19056)), NM(1163), SITE(19057)), a2_18807)) && ({ Value t29680 = get(a2_18807, NM(1163), SITE(19058)); !equal(t29680, get(b_18816, NM(60), SITE(19059))); })) && !truthy(({ const Value t29681[] = {a2_18807, get(b_18816, NM(60), SITE(19060))}; call(G.own5_2182, undefined, t29681, uint32_t(2)); }))) && less(({ const Value t29682[] = {x_18808, z_18809, b_18816, get(get(b_18816, NM(60), SITE(19061)), NM(7), SITE(19062)), get(get(b_18816, NM(60), SITE(19063)), NM(493), SITE(19064)), ({ Value t29683 = add(w_18813, get(b_18816, NM(4), SITE(19065))); add(t29683, Value(G.AIR5_2181)); }), ({ Value t29684 = add(d_18814, get(b_18816, NM(550), SITE(19066))); add(t29684, Value(G.AIR5_2181)); })}; call(G.deep_2183, undefined, t29682, uint32_t(7)); }), Value(1.0), 0))) {
return b_18816;
}
}
return null;
}
// function 71777
Value w1926(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_18984 = c.fn->held_()[0]; const double ph_18995 = num(c.fn->held_()[1]); const double S44_18994 = num(c.fn->held_()[2]); const Value k_18985 = c.fn->held_()[3]; const Value duty_18996 = c.fn->held_()[4]; const bool moving_18991 = truthy(c.fn->held_()[5]); const Value run9_18992 = c.fn->held_()[6]; const Value legs_19000 = c.fn->held_()[7]; const Value gait_18993 = c.fn->held_()[8]; const Value lift6_18998 = c.fn->held_()[9];  const Value t30175 = listOf(c[0]); Value X_19012 = element(t30175, 0.0); Value H7_19013 = element(t30175, 1.0); Value T6_19014 = element(t30175, 2.0); Value t_19015 = element(t30175, 3.0); Value i_19016 = c[1]; 
if (truthy(get(q2_18984, NM(1204), SITE(19538)))) {
{
double u2_19023 = (ph_18995 + (truthy(i_19016) ? 0.5 : 0.0)); double A4_19024 = (((S44_18994 / num(k_18985)) * num(duty_18996)) / 2.0); const Value t30177 = listOf((moving_18991 ? ({ const Value t30176[] = {Value(u2_19023), duty_18996, Value(A4_19024), Value((num(H7_19013) * (truthy(run9_18992) ? 0.42 : 0.2)))}; call(G.foot2_2232, undefined, t30176, uint32_t(4)); }) : listed({Value((truthy(i_19016) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_19025 = element(t30177, 0.0); Value up7_19026 = element(t30177, 1.0); double kx2_19027 = ({ Value t30178 = add(X_19012, Value((num(fx3_19025) * 0.35))); (num(t30178) - (num(H7_19013) * (0.1 + (less(up7_19026, Value(0.0), 1) ? ((0.55 * num(up7_19026)) / num(H7_19013)) : 0.0)))); }); double ky2_19028 = ({ Value t30180 = add(up7_19026, Value((num(H7_19013) * 0.34))); Jmax(num(t30180), ({ double t30179 = (num(H7_19013) * 0.5); (t30179 + (num(up7_19026) * 0.35)); })); });
(void)({ const Value t30181 = legs_19000; ({ const Value t30182[] = {listed({i_19016, listed({listed({Value((num(X_19012) - 0.02)), add(H7_19013, Value(0.04)), T6_19014}), listed({({ Value t30183 = add(X_19012, Value(((kx2_19027 - num(X_19012)) * 0.45))); add(t30183, Value((num(H7_19013) * 0.07))); }), Value((num(add(H7_19013, Value(ky2_19028))) / 2.0)), Value((num(T6_19014) * 0.6))}), listed({Value(kx2_19027), Value(ky2_19028), Value((num(t_19015) * 1.25))}), listed({add(X_19012, fx3_19025), add(up7_19026, Value(0.03)), t_19015}), listed({({ Value t30184 = add(X_19012, fx3_19025); add(t30184, Value((truthy(get(q2_18984, NM(34), SITE(19539))) ? 0.16 : 0.07))); }), add(up7_19026, Value(0.012)), Value((num(t_19015) * 0.5))})})})}; invoke(t30181, NM(2), SITE(19540), t30182, uint32_t(1)); }); });
return undefined;
}
}
Value u_19017 = add(Value(ph_18995), element(element(G.STEP5_2225, gait_18993), i_19016)); bool hind_19018 = less(i_19016, Value(2.0), 0); double A3_19019 = ({ double t30185 = (((S44_18994 / num(k_18985)) * num(duty_18996)) / 2.0); Jmin(t30185, (num(H7_19013) * (truthy(run9_18992) ? 0.62 : 0.42))); }); const Value t30189 = listOf(((moving_18991 && less(lift6_18998, Value(0.02), 0)) ? ({ const Value t30186[] = {u_19017, duty_18996, Value(A3_19019), Value((num(H7_19013) * (truthy(run9_18992) ? 0.34 : (truthy(get(q2_18984, NM(1205), SITE(19541))) ? 0.1 : 0.16))))}; call(G.foot2_2232, undefined, t30186, uint32_t(4)); }) : listed({Value((hind_19018 ? ({ double t30187 = ((-0.05) * num(H7_19013)); (t30187 - (num(lift6_18998) * 0.1)); }) : ({ double t30188 = (0.03 * num(H7_19013)); (t30188 + (num(lift6_18998) * 0.06)); }))), Value(0.0)}))); Value fx2_19020 = element(t30189, 0.0); Value up6_19021 = element(t30189, 1.0); double b_19022 = (num(up6_19021) / num(H7_19013));
if (truthy(get(q2_18984, NM(1205), SITE(19542)))) {
{
(void)({ const Value t30190 = legs_19000; ({ const Value t30191[] = {listed({i_19016, listed({listed({X_19012, H7_19013, T6_19014}), listed({({ Value t30193 = ({ Value t30192 = add(X_19012, Value((num(fx2_19020) * 0.5))); add(t30192, Value(((hind_19018 ? 0.03 : (-0.02)) * num(H7_19013)))); }); add(t30193, Value(((b_19022 * (hind_19018 ? 0.1 : 0.5)) * num(H7_19013)))); }), Value(({ double t30194 = (num(H7_19013) * 0.52); (t30194 + (num(up6_19021) * 0.6)); })), Value((num(add(T6_19014, t_19015)) / 2.0))}), listed({add(X_19012, fx2_19020), add(up6_19021, Value((0.1 * num(H7_19013)))), t_19015}), listed({add(add(X_19012, fx2_19020), Value(0.02)), up6_19021, Value((num(t_19015) * 1.12))})})})}; invoke(t30190, NM(2), SITE(19543), t30191, uint32_t(1)); }); });
return undefined;
}
}
if (hind_19018) {
(void)({ const Value t30195 = legs_19000; ({ const Value t30196[] = {listed({i_19016, listed({listed({X_19012, H7_19013, T6_19014}), listed({({ Value t30197 = add(X_19012, Value((num(fx2_19020) * 0.4))); add(t30197, Value((num(H7_19013) * 0.05))); }), Value(({ double t30198 = (num(H7_19013) * 0.7); (t30198 + (num(up6_19021) * 0.3)); })), Value((num(T6_19014) * 0.72))}), listed({Value(({ Value t30199 = add(X_19012, Value((num(fx2_19020) * 0.72))); (num(t30199) - (num(H7_19013) * (0.09 + (0.3 * b_19022)))); })), Value(({ double t30200 = (num(H7_19013) * 0.44); (t30200 + (num(up6_19021) * 0.75)); })), Value((num(t_19015) * 1.5))}), listed({Value(({ Value t30201 = add(X_19012, fx2_19020); (num(t30201) - ((num(H7_19013) * 0.02) * b_19022)); })), add(up6_19021, Value((num(H7_19013) * 0.1))), t_19015}), listed({add(add(X_19012, fx2_19020), Value(0.03)), up6_19021, Value((num(t_19015) * 1.25))})})})}; invoke(t30195, NM(2), SITE(19544), t30196, uint32_t(1)); }); });
} else {
(void)({ const Value t30202 = legs_19000; ({ const Value t30203[] = {listed({i_19016, listed({listed({X_19012, H7_19013, T6_19014}), listed({({ Value t30204 = add(X_19012, Value((num(fx2_19020) * 0.42))); add(t30204, Value(((num(H7_19013) * 0.5) * b_19022))); }), Value(({ double t30205 = (num(H7_19013) * 0.5); (t30205 + (num(up6_19021) * 0.62)); })), Value((num(t_19015) * 1.5))}), listed({Value(({ Value t30206 = add(X_19012, fx2_19020); (num(t30206) - ((num(H7_19013) * 0.16) * b_19022)); })), add(up6_19021, Value((num(H7_19013) * 0.11))), t_19015}), listed({add(add(X_19012, fx2_19020), Value(0.03)), up6_19021, Value((num(t_19015) * 1.25))})})})}; invoke(t30202, NM(2), SITE(19545), t30203, uint32_t(1)); }); });
}
return undefined;
}
// tiles 72667
static Sleeper g1955(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G8_2257)) {
co_return undefined;
}
Value f3_19221 = ({ const Value t30776 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t30777[] = {Value(function(w1956, "", 1, {}, 2))}; invoke(t30776, NM(16), SITE(20099), t30777, uint32_t(1)); }); }); Value g_19222 = ({ const Value t30778 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t30779[] = {Value(function(w1957, "", 1, {}, 2))}; invoke(t30778, NM(16), SITE(20100), t30779, uint32_t(1)); }); }); Value a2_19223 = ({ const Value t30780[] = {Value(({ double t30781 = G.N4_2252; (t30781 * G.N4_2252); }))}; construct(global(NM(205), SITE(20101)), t30780, uint32_t(1)); }); Value b_19224 = ({ const Value t30782[] = {Value(({ double t30783 = G.N4_2252; (t30783 * G.N4_2252); }))}; construct(global(NM(205), SITE(20102)), t30782, uint32_t(1)); });
{ double y_19227 = 0.0;
for (; ({ double t30785 = y_19227; (t30785 < G.N4_2252); }); (y_19227 = (y_19227 + 1.0))) {
{
{ double x_19228 = 0.0;
for (; ({ double t30787 = x_19228; (t30787 < G.N4_2252); }); (x_19228 = (x_19228 + 1.0))) {
{
double u_19229 = ({ double t30788 = x_19228; (t30788 / G.N4_2252); }); double v_19230 = ({ double t30789 = y_19227; (t30789 / G.N4_2252); }); double i_19231 = ({ double t30791 = ({ double t30790 = y_19227; (t30790 * G.N4_2252); }); (t30791 + x_19228); });
double s2_19232 = 0.0; double k_19233 = 1.0;
for (Walk t30792(f3_19221); t30792.next();) { Value q2_19234 = t30792.now();
{
(void)(s2_19232 = ({ double t30795 = s2_19232; (t30795 + ({ double t30794 = k_19233; (t30794 * num(({ const Value t30793[] = {Value(u_19229), Value(v_19230)}; call(q2_19234, undefined, t30793, uint32_t(2)); }))); })); }));
(void)(k_19233 = (k_19233 * 0.54));
}
}
(void)({ const double t30796 = (s2_19232 * 1.25); put(a2_19223, Value(i_19231), Value(t30796)); t30796; });
(void)({ const Value t30809 = ({ const Value t30797[] = {Value((1.0 - (({ double t30808 = ({ double t30804 = (0.56 * num(({ const Value t30798 = g_19222; const Value t30799 = element(t30798, Value(0.0)); ({ const Value t30800[] = {Value(u_19229), Value(v_19230)}; call(t30799, t30798, t30800, uint32_t(2)); }); }))); (t30804 + (0.29 * num(({ const Value t30801 = g_19222; const Value t30802 = element(t30801, Value(1.0)); ({ const Value t30803[] = {Value(u_19229), Value(v_19230)}; call(t30802, t30801, t30803, uint32_t(2)); }); })))); }); (t30808 + (0.15 * num(({ const Value t30805 = g_19222; const Value t30806 = element(t30805, Value(2.0)); ({ const Value t30807[] = {Value(u_19229), Value(v_19230)}; call(t30806, t30805, t30807, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp4_264, undefined, t30797, uint32_t(1)); }); put(b_19224, Value(i_19231), t30809); t30809; });
}
} }
if (({ double t30810 = y_19227; (t30810 == (G.N4_2252 - 1.0)); })) {
{
(void)(G.F3_2256 = a2_19223);
(void)(G.G8_2257 = b_19224);
}
}
(void)(co_await Rest{Value(G.N4_2252)});
}
} }
co_return undefined;
}
Value w1955(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1955(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// retire 73417
Value f1971(Value can5_19555, Value g_19556) { Globals& G = *now_; 
if (truthy(({ const Value t31256 = can5_19555; !truthy(t31256) ? t31256 : get(can5_19555, NM(29), SITE(20169)); }))) {
{
Value q2_19557 = made(SHAPE(376), {can5_19555, g_19556, call(G.now2_2287, undefined, nullptr, uint32_t(0))});
(void)({ const Value t31257 = G.old_2285; ({ const Value t31258[] = {q2_19557}; invoke(t31257, NM(2), SITE(20170), t31258, uint32_t(1)); }); });
(void)(G.held2_2286 = ({ Value t31260 = G.held2_2286; add(t31260, ({ const Value t31259[] = {q2_19557}; call(G.size_2288, undefined, t31259, uint32_t(1)); })); }));
}
}
return undefined;
}
// flash 74630
Value f2002(Value K2_20102, Value H7_20103, Value q2_20104, double i_20105, double x_20106, double y_20107, double W9_20108, double T6_20109, double al_20110) { Globals& G = *now_; 
const Value t32318 = K2_20102; needObject(t32318); Value c2_20111 = get(t32318, NM(186), SITE(20896)); Value L5_20112 = get(t32318, NM(207), SITE(20897)); Value time_20113 = get(t32318, NM(502), SITE(20898)); Value dark5_20114 = ({ const Value t32319[] = {get(L5_20112, NM(65), SITE(20899)), Value(0.25), Value(0.8)}; call(G.ease_267, undefined, t32319, uint32_t(3)); });
if (less(dark5_20114, Value(0.05), 0)) {
return undefined;
}
double P15_20115 = 5.5; double n3_20116 = std::floor(num(({ double t32321 = (num(time_20113) / P15_20115); add(Value(t32321), ({ const Value t32320[] = {get(H7_20103, NM(492), SITE(20900)), Value(3301.0), Value(i_20105)}; call(G.hash_268, undefined, t32320, uint32_t(3)); })); }))); double u_20117 = ({ double t32325 = ((num(({ double t32323 = (num(time_20113) / P15_20115); add(Value(t32323), ({ const Value t32322[] = {get(H7_20103, NM(492), SITE(20901)), Value(3301.0), Value(i_20105)}; call(G.hash_268, undefined, t32322, uint32_t(3)); })); })) - n3_20116) * P15_20115); (t32325 - (4.0 * num(({ const Value t32324[] = {get(H7_20103, NM(492), SITE(20902)), Value(3302.0), Value(i_20105), Value(n3_20116)}; call(G.hash_268, undefined, t32324, uint32_t(4)); })))); });
if (((less(({ const Value t32326[] = {get(H7_20103, NM(492), SITE(20903)), Value(3303.0), Value(i_20105), Value(n3_20116)}; call(G.hash_268, undefined, t32326, uint32_t(4)); }), Value(0.62), 1) || (u_20117 < 0.0)) || (u_20117 > 0.7))) {
return undefined;
}
double k_20118 = ({ double t32333 = ({ double t32331 = (num(({ const Value t32327[] = {Value(u_20117), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t32327, uint32_t(3)); })) * std::exp(((-u_20117) * 6.0))); (t32331 * (1.0 - ({ double t32330 = (0.6 * num(({ const Value t32328[] = {Value(u_20117), Value(0.08), Value(0.12)}; call(G.ease_267, undefined, t32328, uint32_t(3)); }))); (t32330 * (1.0 - num(({ const Value t32329[] = {Value(u_20117), Value(0.14), Value(0.19)}; call(G.ease_267, undefined, t32329, uint32_t(3)); })))); }))); }); (t32333 + ((0.55 * num(({ const Value t32332[] = {Value(u_20117), Value(0.3), Value(0.35)}; call(G.ease_267, undefined, t32332, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_20117) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_20104, NM(1318), SITE(20904))) || ({ Value t32334 = get(get(q2_20104, NM(1318), SITE(20905)), NM(267), SITE(20906)); !equal(t32334, get(q2_20104, NM(60), SITE(20907))); }))) {
{
double n4_20119 = 144.0; double m3_20120 = 96.0; Value e_20121 = ({ Value t32341 = ({ Value t32336; t32336 = ({ const Value t32337 = get(q2_20104, NM(1318), SITE(20908)); if (t32337.none()) goto L32335; get(t32337, NM(907), SITE(20909)); }); L32335: t32336; }); f1972(Value(n4_20119), Value(m3_20120), t32341, ({ Value t32339; t32339 = ({ const Value t32340 = get(q2_20104, NM(1318), SITE(20910)); if (t32340.none()) goto L32338; get(t32340, NM(127), SITE(20911)); }); L32338: t32339; })); }); Value g_20122 = get(e_20121, NM(127), SITE(20912));
(void)({ const Value t32342 = made(SHAPE(391), {get(e_20121, NM(907), SITE(20913)), g_20122, get(q2_20104, NM(60), SITE(20914))}); set(q2_20104, NM(1318), t32342, SITE(20915)); t32342; });
Value d_20123 = ({ Value t32344; t32344 = ({ const Value t32345 = g_20122; const Value t32346 = get(t32345, NM(871), SITE(20916)); if (t32346.none()) goto L32343; ({ const Value t32347[] = {Value(n4_20119), Value(m3_20120)}; call(t32346, t32345, t32347, uint32_t(2)); }); }); L32343: t32344; });
if (!truthy(({ Value t32349; t32349 = ({ const Value t32350 = d_20123; if (t32350.none()) goto L32348; get(t32350, NM(235), SITE(20917)); }); L32348: t32349; }))) {
return undefined;
}
Value at19_20124 = ({ const Value t32351[] = {get(q2_20104, NM(492), SITE(20918)), Value(3304.0)}; call(G.hash_268, undefined, t32351, uint32_t(2)); }); double X_20125 = (0.5 + (0.16 * num(at19_20124))); double Y_20126 = (0.42 + (0.2 * num(({ const Value t32352[] = {get(q2_20104, NM(492), SITE(20919)), Value(3305.0)}; call(G.hash_268, undefined, t32352, uint32_t(2)); }))));
{ double j_20127 = 0.0;
for (; (j_20127 < m3_20120); (j_20127 = (j_20127 + 1.0))) {
{ double l_20128 = 0.0;
for (; (l_20128 < n4_20119); (l_20128 = (l_20128 + 1.0))) {
{
double o_20129 = (({ double t32358 = ({ double t32356 = double(i32((({ double t32355 = j_20127; (t32355 * num(get(q2_20104, NM(1252), SITE(20920)))); }) / m3_20120)) | i32(0.0)); (t32356 * num(get(q2_20104, NM(863), SITE(20921)))); }); (t32358 + double(i32((({ double t32357 = l_20128; (t32357 * num(get(q2_20104, NM(863), SITE(20922)))); }) / n4_20119)) | i32(0.0))); }) * 4.0); double u2_20130 = ((l_20128 / n4_20119) - X_20125); double v_20131 = (((j_20127 / m3_20120) - Y_20126) * 0.8); double d2_20132 = (((u2_20130 * u2_20130) * 1.5) + (v_20131 * v_20131)); double w_20133 = (((0.72 * std::exp(((-d2_20132) * 60.0))) + (0.3 * std::exp(((-d2_20132) * 16.0)))) - 0.012); double p_20134 = (({ double t32359 = (j_20127 * n4_20119); (t32359 + l_20128); }) * 4.0); Value b_20135 = ({ const Value t32360[] = {Value((w_20133 * ({ double t32362 = ({ double t32361 = (0.62 + ((0.55 * (num(element(get(q2_20104, NM(60), SITE(20923)), (o_20129 + 2.0))) - 128.0)) / 128.0)); (t32361 + ((0.35 * std::fabs((num(element(get(q2_20104, NM(60), SITE(20924)), (o_20129 + 1.0))) - 128.0))) / 128.0)); }); (t32362 + (0.25 * (1.0 - (num(element(get(q2_20104, NM(60), SITE(20925)), (o_20129 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t32360, uint32_t(3)); });
(void)({ Value t32364 = get(d_20123, NM(235), SITE(20926)); ({ const double t32363 = (196.0 + (55.0 * num(b_20135))); put(t32364, Value(p_20134), Value(t32363)); t32363; }); });
(void)({ Value t32366 = get(d_20123, NM(235), SITE(20927)); ({ const double t32365 = (186.0 + (60.0 * num(b_20135))); put(t32366, Value((p_20134 + 1.0)), Value(t32365)); t32365; }); });
(void)({ Value t32368 = get(d_20123, NM(235), SITE(20928)); ({ const double t32367 = (236.0 + (18.0 * num(b_20135))); put(t32368, Value((p_20134 + 2.0)), Value(t32367)); t32367; }); });
(void)({ Value t32370 = get(d_20123, NM(235), SITE(20930)); ({ const double t32369 = (num(element(get(q2_20104, NM(60), SITE(20929)), o_20129)) * num(b_20135)); put(t32370, Value((p_20134 + 3.0)), Value(t32369)); t32369; }); });
}
} }
} }
(void)({ const Value t32371 = g_20122; ({ const Value t32372[] = {d_20123, Value(0.0), Value(0.0)}; invoke(t32371, NM(243), SITE(20931), t32372, uint32_t(3)); }); });
}
}
(void)({ const Value t32374 = ({ const Value t32373[] = {Value((((0.8 * k_20118) * num(dark5_20114)) * al_20110))}; call(G.clamp4_264, undefined, t32373, uint32_t(1)); }); set(c2_20111, NM(30), t32374, SITE(20932)); t32374; });
(void)({ const Value t32375 = c2_20111; ({ const Value t32376[] = {get(get(q2_20104, NM(1318), SITE(20933)), NM(907), SITE(20934)), Value(x_20106), Value(y_20107), Value(W9_20108), Value(T6_20109)}; invoke(t32375, NM(47), SITE(20935), t32376, uint32_t(5)); }); });
(void)({ const double t32377 = 1.0; set(c2_20111, NM(30), Value(t32377), SITE(20936)); t32377; });
return undefined;
}
// max13 79986
double f2159(Value k_21250, Value M7_21159, Value Q6_21158) { 
double n3_21251 = 0.0;
{ double i_21252 = 0.0;
for (; less(Value(i_21252), M7_21159, 2); (void)(i_21252 = (i_21252 + 8.0))) {
(void)(n3_21251 = ({ double t34445 = n3_21251; Jmax(t34445, num(element(element(Q6_21158, i_21252), k_21250))); }));
} }
return std::ceil((n3_21251 - 0.02));
}
// in1 80046
double f2191(Value q2_21312) { Globals& G = *now_; 
return (({ double t34501 = G.OURS_289; (t34501 + ({ double t34500 = G.LANE_288; (t34500 * (num(get(q2_21312, NM(126), SITE(22217))) - 0.5)); })); }) - 0.15);
}
// function 80047
Value w2193(const Call& c) { (void)c;   const Value Q6_21158 = c.fn->held_()[0];  Value i_21314 = c[0]; 
return Value(f2191(element(Q6_21158, i_21314)));
}
// function 80718
Value w2243(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21525 = c.fn->held_()[0];  Value r4_21771 = c[0]; 
return Value(({ Value t35419 = ({ const Value t35414 = L5_21525; ({ const Value t35415[] = {r4_21771, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t35414, NM(220), SITE(22546), t35415, uint32_t(4)); }); }); (num(t35419) * (1.0 - ({ double t35418 = (0.75 * num(({ const Value t35416[] = {get(L5_21525, NM(488), SITE(22547)), Value((0.5 + (num(r4_21771) * 0.3))), Value((0.6 + (num(r4_21771) * 0.3)))}; call(G.ease_267, undefined, t35416, uint32_t(3)); }))); (t35418 * (1.0 - num(({ const Value t35417[] = {get(L5_21525, NM(488), SITE(22548)), Value(4.9), Value(5.0)}; call(G.ease_267, undefined, t35417, uint32_t(3)); })))); }))); }));
}
// at19 82316
Value f2273(double i_22414, double N8_22412, Value band7_22411) { Globals& G = *now_; 
double u_22415 = ((i_22414 / N8_22412) * 5.0); double k2_22416 = Jmin(4.0, double(i32(u_22415) | i32(0.0))); Value p_22417 = element(band7_22411, k2_22416); Value n3_22418 = element(band7_22411, (k2_22416 + 1.0));
return listed({({ Value t37441 = element(p_22417, 0.0); add(t37441, Value((({ Value t37440 = element(n3_22418, 0.0); (num(t37440) - num(element(p_22417, 0.0))); }) * (u_22415 - k2_22416)))); }), ({ const Value t37442[] = {({ const Value t37443[] = {element(p_22417, 1.0)}; call(G.hex5_2553, undefined, t37443, uint32_t(1)); }), ({ const Value t37444[] = {element(n3_22418, 1.0)}; call(G.hex5_2553, undefined, t37444, uint32_t(1)); }), Value((u_22415 - k2_22416))}; call(G.mixc3_2555, undefined, t37442, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_22414 + 0.5)) / (N8_22412 + 1.0))), 0.6))});
}
// at19 82918
Value f2293(Value S44_22572, Value T7_22573, Value v2_22574) { Globals& G = *now_; 
return listed({({ const Value t37780[] = {element(S44_22572, 0.0), element(T7_22573, 0.0), v2_22574}; call(G.mix3_265, undefined, t37780, uint32_t(3)); }), ({ const Value t37781[] = {element(S44_22572, 1.0), element(T7_22573, 1.0), v2_22574}; call(G.mix3_265, undefined, t37781, uint32_t(3)); })});
}
// function 83104
Value w2310(const Call& c) { (void)c;   const double lit8_22650 = num(c.fn->held_()[0]); const bool wet__22603 = truthy(c.fn->held_()[1]);  Value v2_22725 = c[0]; Value k__22726 = c[1]; 
return Value(({ double t38069 = (num(v2_22725) * lit8_22650); (t38069 * num((wet__22603 ? Value(1.0) : element(listed({Value(1.14), Value(1.12), Value(1.04)}), k__22726)))); }));
}
// shrubs 83818
Value f2377(Value z_23209, Value sets2_23210, Box* land2_22037, Box* f3_22040, Box* dz_22032, Box* s2_22042, Box* carX_22050, Value box11_22020, Box* right2_22054, Value world_22021, Box* blocked_22177, Box* PX_22055, Box* PY_22056, Box* smear_22121, Box* mo_22026, Box* L5_22077, Box* airy2_22118, Box* LEAFS2_22105, Box* tone3_22120, Box* frost_22110, Box* WX_22078, Box* c2_22019, Box* tunnels_22173, Box* stations_22174, Box* yh_22052, Box* H0_22049, Value st6_22022, Box* here3_22047, Box* snowy7_22109, Box* white2_22071, Box* ground8_22113, Box* behind6_22062, Box* sunX_22061, Box* w_22024) { Globals& G = *now_; 
Value C7_23211 = ({ const Value t39168 = land2_22037->v; Value t39167 = get(t39168, NM(1538), SITE(24893)); if (!truthy(t39167)) { t39167 = construct(global(NM(679), SITE(24895)), nullptr, uint32_t(0)); set(t39168, NM(1538), t39167, SITE(24894)); } t39167; }); Value tiny_23212 = ({ const Value t39170 = G.drawRoad_7601; Value t39169 = get(t39170, NM(1539), SITE(24896)); if (!truthy(t39169)) { t39169 = construct(global(NM(679), SITE(24898)), nullptr, uint32_t(0)); set(t39170, NM(1539), t39169, SITE(24897)); } t39169; });
for (Walk t39171((less(z_23209, Value(100.0), 1) ? listed({Value(150.0), Value(134.0), Value(120.0), Value(108.0)}) : (less(z_23209, Value(80.0), 1) ? listed({Value(95.0), Value(88.0), Value(81.0), Value(75.0)}) : (less(z_23209, Value(60.0), 1) ? listed({Value(68.0), Value(64.0), Value(60.0), Value(57.0)}) : listed({Value(53.0), Value(49.0)}))))); t39171.next();) { Value zz_23216 = t39171.now();
{
double m3_23217 = (num(f3_22040->v) / num(add(zz_23216, dz_22032->v))); double G22_23218 = (6.2 + (Jmax(0.0, (num(zz_23216) - 60.0)) * 0.035));
Value K2_23219 = ({ const Value t39172 = C7_23211; ({ const Value t39173[] = {zz_23216}; invoke(t39172, NM(75), SITE(24899), t39173, uint32_t(1)); }); });
if (!truthy(K2_23219)) {
(void)({ const Value t39174 = C7_23211; ({ const Value t39175[] = {zz_23216, (K2_23219 = made(SHAPE(410), {({ const Value t39177 = ({ const Value t39176[] = {Value(1024.0)}; construct(global(NM(1403), SITE(24900)), t39176, uint32_t(1)); }); ({ const Value t39178[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t39177, NM(204), SITE(24901), t39178, uint32_t(1)); }); }), Value(array())}))}; invoke(t39174, NM(76), SITE(24902), t39175, uint32_t(2)); }); });
}
double a2_23220 = std::floor(((num(s2_22042->v) - (((num(carX_22050->v) - num(get(box11_22020, NM(7), SITE(24903)))) + 60.0) / m3_23217)) / G22_23218)); double b_23221 = std::ceil((num(add(s2_22042->v, Value((((num(right2_22054->v) - num(carX_22050->v)) + 60.0) / m3_23217)))) / G22_23218));
{ Box* q2_23222 = box(Value(a2_23220));
for (bool t39179 = false;; t39179 = true) { if (t39179) { q2_23222 = box(q2_23222->v); (q2_23222->v = Value((num(q2_23222->v) + 1.0)));
 } if (!less(q2_23222->v, Value(b_23221), 2)) break;
{
double at19_23223 = double(i32(num(q2_23222->v)) & i32(1023.0));
if (({ Value t39180 = element(get(K2_23219, NM(495), SITE(24904)), at19_23223); !equal(t39180, q2_23222->v); })) {
{
(void)({ Value t39182 = get(K2_23219, NM(495), SITE(24905)); ({ const Value t39181 = q2_23222->v; put(t39182, Value(at19_23223), t39181); t39181; }); });
double X_23233 = (num(({ Value t39183 = add(q2_23222->v, Value(0.5)); add(t39183, Value((0.6 * (num(f2378(0.0, world_22021, q2_23222, zz_23216)) - 0.5)))); })) * G22_23218); Value T7_23234 = ({ const Value t39184[] = {world_22021, Value(X_23233)}; call(G.shrubsAt_1502, undefined, t39184, uint32_t(2)); }); Value u_23235 = f2378(1.0, world_22021, q2_23222, zz_23216); Value k2_23236 = ({ const Value t39187 = T7_23234; !truthy(t39187) ? t39187 : ({ const Value t39185 = element(T7_23234, 1.0); ({ const Value t39186[] = {Value(function(w2379, "", 1, {u_23235}, 2))}; invoke(t39185, NM(208), SITE(24906), t39186, uint32_t(1)); }); }); });
(void)({ const Value t39188 = null; put(get(K2_23219, NM(296), SITE(24907)), Value(at19_23223), t39188); t39188; });
if (truthy(({ const Value t39198 = ({ const Value t39195 = ({ const bool t39192 = ((((!truthy(T7_23234) || (({ Value t39189 = f2378(2.0, world_22021, q2_23222, zz_23216); (num(t39189) * num(element(T7_23234, 0.0))); }) > 3.3)) || less(zz_23216, add(f2615(Value(X_23233), world_22021), Value(2.5)), 0)) || (less(element(k2_23236, 3.0), Value(2.3), 1) && less(zz_23216, Value(62.0), 0))) || f2628(Value(X_23233), tunnels_22173, stations_22174)); t39192 ? Value(t39192) : ({ const Value t39190 = get(land2_22037->v, NM(615), SITE(24908)); ({ const Value t39191[] = {Value(X_23233), zz_23216}; invoke(t39190, NM(754), SITE(24909), t39191, uint32_t(2)); }); }); }); truthy(t39195) ? t39195 : Value(less(({ const Value t39193 = land2_22037->v; ({ const Value t39194[] = {Value(X_23233), zz_23216}; invoke(t39193, NM(599), SITE(24910), t39194, uint32_t(2)); }); }), Value(1.5), 1)); }); truthy(t39198) ? t39198 : lengthOf(({ const Value t39196 = world_22021; ({ const Value t39197[] = {Value((X_23233 - 3.0)), Value((X_23233 + 3.0)), TX(492)}; invoke(t39196, NM(100), SITE(24911), t39197, uint32_t(3)); }); }), SITE(24912)); }))) {
continue;
}
(void)({ Value t39203 = get(K2_23219, NM(296), SITE(24914)); ({ const Value t39202 = made(SHAPE(469), {Value(X_23233), ({ const Value t39199 = land2_22037->v; ({ const Value t39200[] = {Value(X_23233), zz_23216}; invoke(t39199, NM(81), SITE(24913), t39200, uint32_t(2)); }); }), element(k2_23236, 0.0), ({ const Value t39201[] = {element(k2_23236, 2.0), element(k2_23236, 3.0), f2378(3.0, world_22021, q2_23222, zz_23216)}; call(G.mix3_265, undefined, t39201, uint32_t(3)); }), f2378(4.0, world_22021, q2_23222, zz_23216), Value(double(i32((num(f2378(5.0, world_22021, q2_23222, zz_23216)) * 3.0)) | i32(0.0)))}); put(t39203, Value(at19_23223), t39202); t39202; }); });
}
}
Value o_23224 = element(get(K2_23219, NM(296), SITE(24915)), at19_23223);
if ((!truthy(o_23224) || !truthy(({ Value t39204 = G.SHAPES2_2661; element(t39204, get(o_23224, NM(91), SITE(24916))); })))) {
continue;
}
double tall2_23225 = (num(get(o_23224, NM(227), SITE(24917))) * m3_23217); Value px3_23226 = f2571(get(o_23224, NM(477), SITE(24918)), zz_23216, carX_22050, s2_22042, f3_22040, dz_22032); Value l_23227 = ({ Value t39205 = G.SHAPES2_2661; element(t39205, get(o_23224, NM(91), SITE(24919))); }); Value sh4_23228 = element(l_23227, std::floor(({ Value t39206 = get(o_23224, NM(1128), SITE(24920)); (num(t39206) * num(lengthOf(l_23227, SITE(24921)))); })));
if ((less(px3_23226, Value((num(get(box11_22020, NM(7), SITE(24922))) - tall2_23225)), 0) || less(px3_23226, add(right2_22054->v, Value(tall2_23225)), 1))) {
continue;
}
Value key7_23229 = ({ Value t39209 = get(o_23224, NM(91), SITE(24923)); add(t39209, ({ const Value t39207 = global(NM(1540), SITE(24924)); ({ const Value t39208[] = {add(Value(48.0), get(o_23224, NM(632), SITE(24925)))}; invoke(t39207, NM(1541), SITE(24926), t39208, uint32_t(1)); }); })); }); Value to2_23230 = ((tall2_23225 < (truthy(get(sh4_23228, NM(1542), SITE(24927))) ? 40.0 : 14.0)) ? tiny_23212 : sets2_23210);
Value d_23231 = ({ const Value t39210 = to2_23230; ({ const Value t39211[] = {key7_23229}; invoke(t39210, NM(75), SITE(24928), t39211, uint32_t(1)); }); });
if (!truthy(d_23231)) {
(void)({ const Value t39212 = to2_23230; ({ const Value t39213[] = {key7_23229, (d_23231 = Value(array()))}; invoke(t39212, NM(76), SITE(24929), t39213, uint32_t(2)); }); });
}
(void)({ const Value t39214 = d_23231; ({ const Value t39215[] = {({ const Value t39219 = ({ const Value t39218 = ({ const bool t39216 = (tall2_23225 < 8.0); !t39216 ? Value(t39216) : get(sh4_23228, NM(57), SITE(24930)); }); truthy(t39218) ? t39218 : ({ const bool t39217 = (tall2_23225 < 40.0); !t39217 ? Value(t39217) : get(sh4_23228, NM(1542), SITE(24931)); }); }); truthy(t39219) ? t39219 : sh4_23228; }), px3_23226, Value((f2572(get(o_23224, NM(542), SITE(24932)), zz_23216, yh_22052, H0_22049, f3_22040, dz_22032) + 1.0)), Value(tall2_23225), q2_23222->v}; invoke(t39214, NM(2), SITE(24933), t39215, uint32_t(5)); }); });
}
} }
}
}
double blur3_23213 = ({ double t39220 = (num(smear_22121->v) * num(f3_22040->v)); (t39220 / num(add(z_23209, dz_22032->v))); }); Value soft9_23214 = (truthy(({ const Value t39223 = mo_22026->v; !truthy(t39223) ? t39223 : Value(less(z_23209, Value(200.0), 0)); })) ? ({ const Value t39221 = mo_22026->v; ({ const Value t39222[] = {Value((num(f3_22040->v) / num(add(z_23209, dz_22032->v))))}; invoke(t39221, NM(211), SITE(24934), t39222, uint32_t(1)); }); }) : Value(0.0)); double tk_23215 = ((blur3_23213 < 12.0) ? ({ double t39224 = (num(get(L5_22077->v, NM(1439), SITE(24935))) * (1.0 - (blur3_23213 / 12.0))); (t39224 * (1.0 - (0.6 * f2590(z_23209, st6_22022, here3_22047)))); }) : 0.0);
for (Walk t39225(tiny_23212); t39225.next();) { const Value t39226 = listOf(t39225.now()); Value key7_23239 = element(t39226, 0.0); Value l_23240 = element(t39226, 1.0);
{
if (!truthy(lengthOf(l_23240, SITE(24936)))) {
continue;
}
Value name_23241 = ({ const Value t39227 = key7_23239; ({ const Value t39228[] = {Value(0.0), Value((-1.0))}; invoke(t39227, NM(74), SITE(24937), t39228, uint32_t(2)); }); }); double u_23242 = (0.86 + (0.14 * (num(({ const Value t39229 = key7_23239; ({ const Value t39230[] = {Value((num(lengthOf(key7_23239, SITE(24938))) - 1.0))}; invoke(t39229, NM(513), SITE(24939), t39230, uint32_t(1)); }); })) - 48.0))); Value leaf4_23243 = ({ const Value t39231 = element(LEAFS2_22105->v, name_23241); truthy(t39231) ? t39231 : get(LEAFS2_22105->v, NM(15), SITE(24940)); }); Value day17_23244 = ({ const Value t39232 = L5_22077->v; ({ const Value t39233[] = {({ const Value t39234 = leaf4_23243; ({ const Value t39235[] = {Value(function(w2380, "", 1, {Value(u_23242)}, 2))}; invoke(t39234, NM(16), SITE(24941), t39235, uint32_t(1)); }); })}; invoke(t39232, NM(193), SITE(24942), t39233, uint32_t(1)); }); }); Value paint4_23245 = ({ const Value t39236[] = {f2592(z_23209, f2588(day17_23244, Value(0.45), snowy7_22109, white2_22071), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047), get(L5_22077->v, NM(104), SITE(24943)), Value((0.5 * (1.0 - num(get(L5_22077->v, NM(576), SITE(24944))))))}; call(G.mixc3_2555, undefined, t39236, uint32_t(3)); });
if (less(soft9_23214, Value(1.5), 1)) {
{
if (truthy(WX_22078->v)) {
(void)(G.BEND_2670 = ({ const Value t39237 = WX_22078->v; ({ const Value t39238[] = {carX_22050->v, Value(0.0), name_23241}; invoke(t39237, NM(708), SITE(24945), t39238, uint32_t(3)); }); }));
}
(void)({ const Value t39239[] = {c2_22019->v, G.css2_2554, G.area4_2671, l_23240, soft9_23214, paint4_23245, name_23241}; call(G.soften_339, undefined, t39239, uint32_t(7)); });
(void)(G.BEND_2670 = Value(0.0));
(void)({ const double t39240 = 0.0; set(l_23240, NM(82), Value(t39240), SITE(24946)); t39240; });
continue;
}
}
for (Walk t39241((((tk_23215 > 0.02) && !truthy(get(element(l_23240, 0.0), NM(162), SITE(24947)))) ? listed({Value(1.0), Value(0.0)}) : listed({Value(0.0)}))); t39241.next();) { Value e_23247 = t39241.now();
{
(void)({ const Value t39242 = c2_22019->v; invoke(t39242, NM(119), SITE(24948), nullptr, uint32_t(0)); });
{ double i_23248 = 0.0;
for (; ({ double t39244 = i_23248; less(Value(t39244), lengthOf(l_23240, SITE(24949)), 0); }); (void)(i_23248 = (i_23248 + 5.0))) {
{
Value T7_23249 = element(l_23240, (i_23248 + 3.0)); double v2_23250 = ({ double t39245 = (num(e_23247) * tk_23215); (t39245 * Jmin(2.4, (0.7 + (num(T7_23249) * 0.016)))); });
if (truthy(WX_22078->v)) {
(void)(G.BEND_2670 = ({ const Value t39246 = WX_22078->v; ({ const Value t39247[] = {element(l_23240, (i_23248 + 1.0)), element(l_23240, (i_23248 + 4.0)), name_23241}; invoke(t39246, NM(708), SITE(24950), t39247, uint32_t(3)); }); }));
}
(void)({ const Value t39248[] = {c2_22019->v, element(l_23240, i_23248), Value(({ Value t39249 = element(l_23240, (i_23248 + 1.0)); (num(t39249) - (v2_23250 * f2574(element(l_23240, (i_23248 + 1.0)), behind6_22062, sunX_22061, w_22024))); })), add(element(l_23240, (i_23248 + 2.0)), Value((v2_23250 * 0.45))), T7_23249, Value((1.0 + (blur3_23213 / ((num(T7_23249) * 0.5) + 4.0))))}; call(G.area4_2671, undefined, t39248, uint32_t(6)); });
}
} }
(void)({ Value t39256 = c2_22019->v; ({ const Value t39255 = ({ const Value t39250[] = {(truthy(e_23247) ? ({ const Value t39251[] = {paint4_23245, ({ const Value t39252[] = {({ const Value t39253 = L5_22077->v; ({ const Value t39254[] = {leaf4_23243}; invoke(t39253, NM(66), SITE(24951), t39254, uint32_t(1)); }); }), get(L5_22077->v, NM(349), SITE(24952)), Value(0.68)}; call(G.mixc3_2555, undefined, t39252, uint32_t(3)); }), Value((0.25 + (0.72 * tk_23215)))}; call(G.mixc3_2555, undefined, t39251, uint32_t(3)); }) : paint4_23245)}; call(G.css2_2554, undefined, t39250, uint32_t(1)); }); set(t39256, NM(27), t39255, SITE(24953)); t39255; }); });
(void)({ const Value t39257[] = {Value(function(w2381, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2))}; call(G.plain2_1087, undefined, t39257, uint32_t(1)); });
}
}
(void)(G.BEND_2670 = Value(0.0));
(void)({ const double t39258 = 0.0; set(l_23240, NM(82), Value(t39258), SITE(24954)); t39258; });
}
}
return undefined;
}
// function 83994
Value w2390(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23313 = c.fn->held_()[0]; Box* WX_22078 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_23314 = c.fn->held_()[2]; Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_23257 = num(c.fn->held_()[4]);  Value i_23342 = c[0]; 
if (truthy(get(element(l_23313, i_23342), NM(53), SITE(25146)))) {
{
if (truthy(WX_22078->v)) {
(void)(G.BEND_2670 = ({ const Value t39551 = WX_22078->v; ({ const Value t39552[] = {element(l_23313, add(i_23342, Value(1.0))), element(l_23313, add(i_23342, Value(4.0))), name_23314}; invoke(t39551, NM(708), SITE(25147), t39552, uint32_t(3)); }); }));
}
for (Walk t39553(get(element(l_23313, i_23342), NM(53), SITE(25148))); t39553.next();) { Value q2_23343 = t39553.now();
(void)({ const Value t39554[] = {c2_22019->v, q2_23343, element(l_23313, add(i_23342, Value(1.0))), element(l_23313, add(i_23342, Value(2.0))), element(l_23313, add(i_23342, Value(3.0))), Value((1.0 + (blur3_23257 / ((num(element(l_23313, add(i_23342, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_2672, undefined, t39554, uint32_t(6)); });
}
}
}
return undefined;
}
// function 85329
Value w2471(const Call& c) { (void)c;   const double X_23950 = num(c.fn->held_()[0]);  Value g_23953 = c[0]; 
return Value(((equal(get(g_23953, NM(83), SITE(26164)), TX(62)) && (X_23950 > (num(get(g_23953, NM(103), SITE(26165))) - 3.0))) && less(Value(X_23950), add(get(g_23953, NM(101), SITE(26166)), Value(3.0)), 0)));
}
// lampNear 86164
Value f2547(Value X_24417, Value z_24418, double up6_24419, Value on14_24420, Value col_24421, Box* dz_22032, Box* X0_22155, Box* X1_22156, Box* f3_22040, Box* smear_22121, Box* PX_22055, Box* PY_22056, Value world_22021, Box* line10_22116, Box* c2_22019, Value box11_22020, Box* glare2_22094, Box* carX_22050, Box* s2_22042, Box* yh_22052, Box* H0_22049, Value st6_22022, Box* keep4_22131, Box* big4_22124, Box* turn8_22036, Box* sunX_22061, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Box* right2_22054, Box* land2_22037, Box* v_22029, Box* vel_22028, Box* k_22039, Box* bot_22053, Box* L5_22077, Box* pale2_22115, Box* white2_22071, Box* here3_22047, Box* here__22075, Box* time_22034, Box* sky3_22058, Box* lamps4_22090, Box* lampK_22087, Box* thick_22096, Box* win3_22099, Box* hour_22095, Box* dew_22123, Box* doy_22066, Box* sunEl_22059, Box* bare6_22068, Box* autumn2_22067, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* RG_22033, Box* now4_22102, Box* own9_22027, Box* len3_22038, Box* water5_22136, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* tone3_22120, Box* across4_22203, Box* airy2_22118, Box* frost_22110, Box* dry6_22111, Box* ground8_22113, Box* rock3_22114, Box* ride6_22288, Box* veh_22290, Box* folk4_22244, Box* lives_22240, Box* herd_22248, Box* animal_22246, Box* stroll2_22245, Box* looks_22243, Box* dust2_22249, Box* blinkOn_22250, Box* headlamp_22292, Box* near15_22171, Box* clearOf_22178, Box* kit__22127) { Globals& G = *now_; 
if (((less(add(z_24418, dz_22032->v), Value(8.5), 0) || less(X_24417, Value((num(X0_22155->v) - 14.0)), 0)) || less(X_24417, add(X1_22156->v, Value(14.0)), 1))) {
return undefined;
}
double m3_24422 = (num(f3_22040->v) / num(add(z_24418, dz_22032->v))); double soft9_24423 = ((num(smear_22121->v) * m3_24422) * 0.35); double q2_24424 = (1.0 / (1.0 + (soft9_24423 / 14.0))); Value x_24425 = f2571(X_24417, z_24418, carX_22050, s2_22042, f3_22040, dz_22032); double y_24426 = f2572(({ const Value t42571 = world_22021; ({ const Value t42572[] = {X_24417}; invoke(t42571, NM(42), SITE(26942), t42572, uint32_t(1)); }); }), z_24418, yh_22052, H0_22049, f3_22040, dz_22032); double top3_24427 = (y_24426 - (up6_24419 * m3_24422));
(void)({ Value t42576 = c2_22019->v; ({ const Value t42575 = ({ const Value t42573[] = {({ const Value t42574[] = {line10_22116->v, G.WHITE10_2631, Value(0.1)}; call(G.mixc3_2555, undefined, t42574, uint32_t(3)); }), Value((0.85 * q2_24424))}; call(G.css2_2554, undefined, t42573, uint32_t(2)); }); set(t42576, NM(289), t42575, SITE(26943)); t42575; }); });
(void)({ const double t42577 = (Jmax(1.5, (0.13 * m3_24422)) + (soft9_24423 * 0.3)); set(c2_22019->v, NM(290), Value(t42577), SITE(26944)); t42577; });
(void)({ const Value t42578 = c2_22019->v; invoke(t42578, NM(119), SITE(26945), nullptr, uint32_t(0)); });
(void)({ const Value t42579 = c2_22019->v; ({ const Value t42580[] = {x_24425, Value(y_24426)}; invoke(t42579, NM(326), SITE(26946), t42580, uint32_t(2)); }); });
(void)({ const Value t42581 = c2_22019->v; ({ const Value t42582[] = {x_24425, Value((top3_24427 + 1.0))}; invoke(t42581, NM(276), SITE(26947), t42582, uint32_t(2)); }); });
(void)({ const Value t42583 = c2_22019->v; invoke(t42583, NM(291), SITE(26948), nullptr, uint32_t(0)); });
if ((top3_24427 < (num(get(box11_22020, NM(8), SITE(26949))) - 4.0))) {
return undefined;
}
(void)({ Value t42589 = c2_22019->v; ({ const Value t42588 = ({ const Value t42584[] = {({ const Value t42585[] = {line10_22116->v, ({ const Value t42586[] = {col_24421, G.WHITE10_2631, Value(0.35)}; call(G.mixc3_2555, undefined, t42586, uint32_t(3)); }), on14_24420}; call(G.mixc3_2555, undefined, t42585, uint32_t(3)); }), ({ const Value t42587[] = {Value(q2_24424), Value((0.45 + (0.55 * q2_24424))), on14_24420}; call(G.mix3_265, undefined, t42587, uint32_t(3)); })}; call(G.css2_2554, undefined, t42584, uint32_t(2)); }); set(t42589, NM(27), t42588, SITE(26950)); t42588; }); });
(void)({ const Value t42590 = c2_22019->v; ({ const Value t42591[] = {Value(((num(x_24425) - (0.7 * m3_24422)) - (soft9_24423 / 2.0))), Value(top3_24427), Value(((1.4 * m3_24422) + soft9_24423)), Value(2.8)}; invoke(t42590, NM(46), SITE(26951), t42591, uint32_t(4)); }); });
if (less(on14_24420, Value(0.01), 1)) {
(void)({ Value t42593 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); f2251(t42593, x_24425, top3_24427, (7.0 * m3_24422), col_24421, (({ double t42592 = (0.6 * num(on14_24420)); (t42592 * (0.12 + (0.88 * num(glare2_22094->v)))); }) * q2_24424)); });
}
return undefined;
}
// function 86419
Value w2569(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22021 = c.fn->held_()[1]; const Value q2_24442 = c.fn->held_()[2]; const Value A4_24584 = c.fn->held_()[3]; const Value B15_24585 = c.fn->held_()[4]; Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_24463 = num(c.fn->held_()[6]); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_24464 = num(c.fn->held_()[8]); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_24618 = c[0]; Value i_24619 = c[1]; 
return ({ const Value t43062 = c2_22019->v; const Value t43063 = element(t43062, (truthy(({ const Value t43064 = i_24619; !truthy(t43064) ? t43064 : Value((f2565(X_24618, world_22021, q2_24442, A4_24584, B15_24585) > 0.0)); })) ? TX(257) : TX(258))); ({ Arr* t43065 = array(1); spread(t43065, f2566(X_24618, Value(f2565(X_24618, world_22021, q2_24442, A4_24584, B15_24585)), PX_22055, z_24463, PY_22056, m3_24464, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, yh_22052, H0_22049)); const Value t43065r = call(t43063, t43062, t43065->a, uint32_t(t43065->n)); keep(t43065); t43065r; }); });
}
// end2 86571
Value f2699(Value s2_25241, double D11_25199, Value H7_25204, double i0_25201, double R6_25200) { 
double q2_25242 = std::floor((num(s2_25241) / D11_25199)); double f3_25243 = ((num(s2_25241) / D11_25199) - q2_25242);
return ({ Value t43927 = f2698(q2_25242, H7_25204, i0_25201, R6_25200); add(t43927, Value((({ Value t43926 = f2698((q2_25242 + 1.0), H7_25204, i0_25201, R6_25200); (num(t43926) - num(f2698(q2_25242, H7_25204, i0_25201, R6_25200))); }) * f3_25243))); });
}
// rough 89878
Value f2765(Value a2_25548, Value i_25549, Value o_25524) { Globals& G = *now_; 
return add(a2_25548, Value((0.016 * (num(({ const Value t44564[] = {get(o_25524, NM(492), SITE(28286)), add(Value(20.0), i_25549)}; call(G.hash_268, undefined, t44564, uint32_t(2)); })) - 0.5))));
}
// house2 91222
Value f2811(Value K2_25864, Value P15_25865, Value r4_25866, Value mat5_25867, double i_25868) { Globals& G = *now_; 
const Value t45109 = K2_25864; needObject(t45109); Value L5_25869 = get(t45109, NM(207), SITE(28634)); Value c2_25870 = get(t45109, NM(186), SITE(28635)); double W9_25871 = (9.5 + (4.6 * num(({ const Value t45110[] = {Value(1.0)}; call(r4_25866, undefined, t45110, uint32_t(1)); })))); Value k_25872 = ({ const Value t45111[] = {Value(2.0)}; call(r4_25866, undefined, t45111, uint32_t(1)); }); Value wood5_25873 = ({ const Value t45112[] = {({ Value t45114 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t45114, double(i32((num(({ const Value t45113[] = {Value(3.0)}; call(r4_25866, undefined, t45113, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_25867, undefined, t45112, uint32_t(1)); }); Value trim_25874 = ({ const Value t45115[] = {({ Value t45117 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t45117, double(i32((num(({ const Value t45116[] = {Value(4.0)}; call(r4_25866, undefined, t45116, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25867, undefined, t45115, uint32_t(1)); }); Value dark5_25875 = ({ const Value t45118[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_25867, undefined, t45118, uint32_t(1)); }); bool all6_25876 = less(get(P15_25865, NM(302), SITE(28636)), Value(3.4), 1);


if (less(k_25872, Value(0.3), 0)) {
{
double H7_25899 = 3.3; double top3_25900 = (5.6 + (1.2 * num(({ const Value t45119[] = {Value(5.0)}; call(r4_25866, undefined, t45119, uint32_t(1)); })))); Value n3_25901 = ({ Value t45122 = get(G.NAMES6_2856, NM(1637), SITE(28637)); element(t45122, double(i32(({ Value t45121 = ({ const Value t45120[] = {Value(6.0)}; call(r4_25866, undefined, t45120, uint32_t(1)); }); (num(t45121) * num(lengthOf(get(G.NAMES6_2856, NM(1637), SITE(28638)), SITE(28639)))); })) | i32(0.0))); }); Value cut3_25902 = ({ const Value t45123[] = {Value(7.0)}; call(r4_25866, undefined, t45123, uint32_t(1)); });
(void)({ const Value t45124 = P15_25865; ({ const Value t45125[] = {Value(0.0), Value(0.0), Value(W9_25871), Value(H7_25899), wood5_25873}; invoke(t45124, NM(476), SITE(28640), t45125, uint32_t(5)); }); });
(void)({ const Value t45126 = P15_25865; ({ const Value t45127[] = {(less(cut3_25902, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H7_25899)}), listed({Value(0.0), Value(top3_25900)}), listed({Value(W9_25871), Value(top3_25900)}), listed({Value(W9_25871), Value(H7_25899)})}) : (less(cut3_25902, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H7_25899)}), listed({Value(0.0), Value((top3_25900 - 0.8))}), listed({Value((W9_25871 * 0.22)), Value((top3_25900 - 0.8))}), listed({Value((W9_25871 * 0.22)), Value(top3_25900)}), listed({Value((W9_25871 * 0.78)), Value(top3_25900)}), listed({Value((W9_25871 * 0.78)), Value((top3_25900 - 0.8))}), listed({Value(W9_25871), Value((top3_25900 - 0.8))}), listed({Value(W9_25871), Value(H7_25899)})}) : listed({listed({Value(0.0), Value(H7_25899)}), listed({Value(0.0), Value((top3_25900 - 0.5))}), listed({Value((W9_25871 * 0.3)), Value((top3_25900 - 0.5))}), listed({Value((W9_25871 * 0.5)), Value((top3_25900 + 0.4))}), listed({Value((W9_25871 * 0.7)), Value((top3_25900 - 0.5))}), listed({Value(W9_25871), Value((top3_25900 - 0.5))}), listed({Value(W9_25871), Value(H7_25899)})}))), wood5_25873}; invoke(t45126, NM(562), SITE(28641), t45127, uint32_t(2)); }); });
(void)f2812(0.0, W9_25871, 0.0, (top3_25900 - 0.8), all6_25876, P15_25865, K2_25864);
(void)f2815(0.8, (W9_25871 * 0.34), 8.0, P15_25865, K2_25864, L5_25869, r4_25866, all6_25876);
(void)f2815(((W9_25871 - 0.8) - (W9_25871 * 0.34)), (W9_25871 * 0.34), 9.0, P15_25865, K2_25864, L5_25869, r4_25866, all6_25876);
(void)({ const Value t45128 = P15_25865; ({ const Value t45129[] = {Value(((W9_25871 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark5_25875}; invoke(t45128, NM(476), SITE(28642), t45129, uint32_t(5)); }); });
(void)({ const Value t45130 = P15_25865; ({ const Value t45131[] = {Value((W9_25871 * 0.12)), Value((H7_25899 + 0.75)), Value((W9_25871 * 0.76)), Value(1.15), trim_25874}; invoke(t45130, NM(476), SITE(28643), t45131, uint32_t(5)); }); });
(void)({ const Value t45132 = P15_25865; ({ const Value t45133[] = {n3_25901, Value((W9_25871 / 2.0)), Value((H7_25899 + 1.03)), Value(Jmin(0.86, (((W9_25871 * 0.76) / num(lengthOf(n3_25901, SITE(28644)))) * 1.6))), ({ const Value t45134 = K2_25864; ({ const Value t45135[] = {(truthy(({ const Value t45136[] = {trim_25874}; call(G.cutColor_2878, undefined, t45136, uint32_t(1)); })) ? G.BLACK9_2820 : G.WHITE11_2818), Value(0.9)}; invoke(t45134, NM(555), SITE(28645), t45135, uint32_t(2)); }); })}; invoke(t45132, NM(39), SITE(28646), t45133, uint32_t(5)); }); });
(void)f2814(2.75, ({ const Value t45137[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_25867, undefined, t45137, uint32_t(1)); }), P15_25865, W9_25871, trim_25874, mat5_25867, L5_25869, K2_25864, c2_25870);
if (less(({ const Value t45138[] = {Value(10.0)}; call(r4_25866, undefined, t45138, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t45139[] = {K2_25864, ({ Obj* t45140 = object(3); copyInto(t45140, P15_25865); t45140->put(NM(477), Value(function(w2816, "X", 1, {P15_25865}, 2))); t45140->put(NM(560), Value(function(w2817, "Y", 1, {P15_25865}, 2))); Value{t45140}; }), Value((W9_25871 * 0.28)), Value(double(i32(i_25868) & i32(63.0)))}; call(G.sleeper_2868, undefined, t45139, uint32_t(4)); });
}
}
} else {
if (less(k_25872, Value(0.46), 0)) {
{
double H7_25905 = 6.6; Value n3_25906 = ({ Value t45142 = get(G.NAMES6_2856, NM(833), SITE(28647)); element(t45142, double(i32((num(({ const Value t45141[] = {Value(6.0)}; call(r4_25866, undefined, t45141, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on14_25907 = ({ const Value t45143[] = {K2_25864, Value(i_25868)}; call(G.flick2_2829, undefined, t45143, uint32_t(2)); });
(void)({ const Value t45144 = P15_25865; ({ const Value t45145[] = {Value(0.0), Value(0.0), Value(W9_25871), Value(H7_25905), wood5_25873}; invoke(t45144, NM(476), SITE(28648), t45145, uint32_t(5)); }); });
(void)f2812(0.0, W9_25871, 3.6, H7_25905, all6_25876, P15_25865, K2_25864);
(void)({ const Value t45146 = P15_25865; ({ const Value t45147[] = {listed({listed({Value((-0.3)), Value(H7_25905)}), listed({Value((-0.3)), Value((H7_25905 + 0.5))}), listed({Value((W9_25871 * 0.3)), Value((H7_25905 + 0.5))}), listed({Value((W9_25871 * 0.5)), Value((H7_25905 + 1.6))}), listed({Value((W9_25871 * 0.7)), Value((H7_25905 + 0.5))}), listed({Value((W9_25871 + 0.3)), Value((H7_25905 + 0.5))}), listed({Value((W9_25871 + 0.3)), Value(H7_25905)})}), trim_25874}; invoke(t45146, NM(562), SITE(28649), t45147, uint32_t(2)); }); });
{ double e_25909 = 0.0;
for (; (e_25909 < 3.0); (e_25909 = (e_25909 + 1.0))) {
(void)({ double t45149 = (W9_25871 * (0.14 + (0.29 * e_25909))); f2813(t45149, 3.95, 1.25, 1.9, (11.0 + e_25909), P15_25865, K2_25864, r4_25866, all6_25876); });
} }
(void)f2815(0.7, (W9_25871 * 0.28), 8.0, P15_25865, K2_25864, L5_25869, r4_25866, all6_25876);
(void)f2815(((W9_25871 - 0.7) - (W9_25871 * 0.28)), (W9_25871 * 0.28), 9.0, P15_25865, K2_25864, L5_25869, r4_25866, all6_25876);
(void)({ const Value t45150 = P15_25865; ({ const Value t45151[] = {Value(((W9_25871 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t45152 = K2_25864; ({ const Value t45153[] = {({ const Value t45154 = K2_25864; ({ const Value t45155[] = {({ const Value t45156 = L5_25869; ({ const Value t45157[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t45156, NM(193), SITE(28650), t45157, uint32_t(1)); }); }), G.WARM12_2819, Value((0.75 * num(get(L5_25869, NM(65), SITE(28651)))))}; invoke(t45154, NM(556), SITE(28652), t45155, uint32_t(3)); }); })}; invoke(t45152, NM(555), SITE(28653), t45153, uint32_t(1)); }); })}; invoke(t45150, NM(476), SITE(28654), t45151, uint32_t(5)); }); });
(void)({ const Value t45158 = P15_25865; ({ const Value t45159[] = {listed({listed({Value(((W9_25871 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W9_25871 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W9_25871 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W9_25871 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t45160[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_25867, undefined, t45160, uint32_t(1)); })}; invoke(t45158, NM(562), SITE(28655), t45159, uint32_t(2)); }); });
(void)({ const Value t45161 = P15_25865; ({ const Value t45162[] = {listed({listed({Value(((W9_25871 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W9_25871 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W9_25871 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W9_25871 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t45163[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_25867, undefined, t45163, uint32_t(1)); })}; invoke(t45161, NM(562), SITE(28656), t45162, uint32_t(2)); }); });
(void)f2814(3.0, ({ const Value t45164[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_25867, undefined, t45164, uint32_t(1)); }), P15_25865, W9_25871, trim_25874, mat5_25867, L5_25869, K2_25864, c2_25870);
Value l_25908 = Value(array());
{ double e_25910 = 0.0;
for (; (e_25910 <= 14.0); (e_25910 = (e_25910 + 1.0))) {
(void)({ const Value t45166 = l_25908; ({ const Value t45167[] = {listed({listed({Value(((W9_25871 * e_25910) / 14.0)), Value(3.75)}), listed({Value(((W9_25871 * e_25910) / 14.0)), Value(4.6)})})}; invoke(t45166, NM(2), SITE(28657), t45167, uint32_t(1)); }); });
} }
(void)({ const Value t45168 = P15_25865; ({ const Value t45169[] = {({ Arr* t45170 = array(2); spread(t45170, l_25908); t45170->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W9_25871), Value(4.62)})})); Value{t45170}; }), trim_25874, Value(0.9)}; invoke(t45168, NM(210), SITE(28658), t45169, uint32_t(3)); }); });
(void)({ const Value t45171 = P15_25865; ({ const Value t45172[] = {Value((W9_25871 * 0.2)), Value(5.98), Value((W9_25871 * 0.6)), Value(0.82), ({ const Value t45173[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_25867, undefined, t45173, uint32_t(1)); })}; invoke(t45171, NM(476), SITE(28659), t45172, uint32_t(5)); }); });
(void)({ const Value t45174[] = {K2_25864, P15_25865, n3_25906, Value((W9_25871 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W9_25871 * 0.6) / num(lengthOf(n3_25906, SITE(28660)))) * 1.6))), get(G.NEON2_2822, NM(24), SITE(28661)), on14_25907}; call(G.neonText_2828, undefined, t45174, uint32_t(8)); });
if (less(get(L5_25869, NM(65), SITE(28662)), Value(0.01), 1)) {
(void)({ const Value t45175[] = {K2_25864, ({ const Value t45176 = P15_25865; ({ const Value t45177[] = {Value((W9_25871 / 2.0))}; invoke(t45176, NM(477), SITE(28663), t45177, uint32_t(1)); }); }), ({ const Value t45178 = P15_25865; ({ const Value t45179[] = {Value(6.0)}; invoke(t45178, NM(560), SITE(28664), t45179, uint32_t(1)); }); }), Value((5.0 * num(get(P15_25865, NM(302), SITE(28665))))), get(G.NEON2_2822, NM(24), SITE(28666)), Value(((0.22 * num(get(L5_25869, NM(65), SITE(28667)))) * num(on14_25907)))}; call(G.glow2_2826, undefined, t45175, uint32_t(6)); });
}
}
} else {
if (less(k_25872, Value(0.62), 0)) {
{
double fl_25911 = (2.0 + (less(({ const Value t45180[] = {Value(5.0)}; call(r4_25866, undefined, t45180, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H7_25912 = (3.3 + ((fl_25911 - 1.0) * 2.9)); Value brick2_25913 = ({ const Value t45181[] = {({ Value t45183 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t45183, double(i32((num(({ const Value t45182[] = {Value(6.0)}; call(r4_25866, undefined, t45182, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25867, undefined, t45181, uint32_t(1)); });
(void)({ const Value t45184 = P15_25865; ({ const Value t45185[] = {Value(0.0), Value(0.0), Value(W9_25871), Value(H7_25912), brick2_25913}; invoke(t45184, NM(476), SITE(28668), t45185, uint32_t(5)); }); });
(void)({ const Value t45186 = P15_25865; ({ const Value t45187[] = {Value((-0.2)), Value((H7_25912 - 0.1)), Value((W9_25871 + 0.4)), Value(0.7), trim_25874}; invoke(t45186, NM(476), SITE(28669), t45187, uint32_t(5)); }); });
{ double u_25914 = 1.0;
for (; (u_25914 < fl_25911); (u_25914 = (u_25914 + 1.0))) {
{ double e_25915 = 0.0;
for (; (e_25915 < 4.0); (e_25915 = (e_25915 + 1.0))) {
(void)({ double t45191 = (W9_25871 * (0.08 + (0.235 * e_25915))); double t45192 = (3.7 + ((u_25914 - 1.0) * 2.9)); f2813(t45191, t45192, 1.15, 1.7, ({ double t45190 = (12.0 + (u_25914 * 5.0)); (t45190 + e_25915); }), P15_25865, K2_25864, r4_25866, all6_25876); });
} }
} }
(void)f2815(0.6, (W9_25871 * 0.36), 8.0, P15_25865, K2_25864, L5_25869, r4_25866, all6_25876);
(void)f2815((W9_25871 * 0.56), (W9_25871 * 0.36), 9.0, P15_25865, K2_25864, L5_25869, r4_25866, all6_25876);
(void)({ const Value t45193 = P15_25865; ({ const Value t45194[] = {Value((W9_25871 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark5_25875}; invoke(t45193, NM(476), SITE(28670), t45194, uint32_t(5)); }); });
(void)({ const Value t45195 = P15_25865; ({ const Value t45196[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W9_25871 - 0.3)), Value(3.0)}), listed({Value((W9_25871 - 0.3)), Value(2.6)})}), ({ const Value t45197[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_25867, undefined, t45197, uint32_t(1)); })}; invoke(t45195, NM(562), SITE(28671), t45196, uint32_t(2)); }); });
if (less(({ const Value t45198[] = {Value(7.0)}; call(r4_25866, undefined, t45198, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_25916 = (W9_25871 + 0.25); Value on14_25917 = ({ const Value t45199[] = {K2_25864, Value(i_25868)}; call(G.flick2_2829, undefined, t45199, uint32_t(2)); }); Value w_25918 = listed({TX(2089), TX(2090), TX(394), TX(2091), TX(473)});
(void)({ const Value t45200 = P15_25865; ({ const Value t45201[] = {Value(a2_25916), Value((H7_25912 - 4.6)), Value(1.15), Value(4.9), ({ const Value t45202[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_25867, undefined, t45202, uint32_t(1)); })}; invoke(t45200, NM(476), SITE(28672), t45201, uint32_t(5)); }); });
(void)({ const Value t45203 = w_25918; ({ const Value t45204[] = {Value(function(w2818, "", 2, {K2_25864, P15_25865, Value(a2_25916), Value(H7_25912), Value(i_25868), on14_25917}, 2))}; invoke(t45203, NM(21), SITE(28673), t45204, uint32_t(1)); }); });
if (less(get(L5_25869, NM(65), SITE(28674)), Value(0.01), 1)) {
(void)({ const Value t45205[] = {K2_25864, ({ const Value t45206 = P15_25865; ({ const Value t45207[] = {Value((a2_25916 + 0.5))}; invoke(t45206, NM(477), SITE(28675), t45207, uint32_t(1)); }); }), ({ const Value t45208 = P15_25865; ({ const Value t45209[] = {Value((H7_25912 - 2.0))}; invoke(t45208, NM(560), SITE(28676), t45209, uint32_t(1)); }); }), Value((4.0 * num(get(P15_25865, NM(302), SITE(28677))))), ({ Value t45210 = G.NEON2_2822; element(t45210, element(G.COLS2_2857, 0.0)); }), Value(((0.2 * num(get(L5_25869, NM(65), SITE(28678)))) * num(on14_25917)))}; call(G.glow2_2826, undefined, t45205, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_25872, Value(0.74), 0)) {
{
double H7_25921 = (3.6 + (0.6 * num(({ const Value t45211[] = {Value(5.0)}; call(r4_25866, undefined, t45211, uint32_t(1)); })))); Value wall6_25922 = ({ const Value t45212[] = {({ Value t45214 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t45214, double(i32((num(({ const Value t45213[] = {Value(6.0)}; call(r4_25866, undefined, t45213, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25867, undefined, t45212, uint32_t(1)); });
(void)({ const Value t45215 = P15_25865; ({ const Value t45216[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H7_25921)}), listed({Value((W9_25871 * 0.3)), Value((H7_25921 + 0.5))}), listed({Value((W9_25871 * 0.7)), Value((H7_25921 + 0.5))}), listed({Value(W9_25871), Value(H7_25921)}), listed({Value((W9_25871 + 0.2)), Value(0.0)})}), wall6_25922}; invoke(t45215, NM(562), SITE(28679), t45216, uint32_t(2)); }); });
{ double e_25923 = 0.0;
for (; (e_25923 < 7.0); (e_25923 = (e_25923 + 1.0))) {
(void)({ const Value t45218 = P15_25865; ({ const Value t45219[] = {Value((W9_25871 * (0.08 + (0.14 * e_25923)))), Value((H7_25921 - 0.55)), Value(0.13), ({ const Value t45220[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_25867, undefined, t45220, uint32_t(1)); }), Value(true)}; invoke(t45218, NM(349), SITE(28680), t45219, uint32_t(5)); }); });
} }
(void)f2813(1.1, 0.95, 1.3, 1.3, 11.0, P15_25865, K2_25864, r4_25866, all6_25876);
(void)f2813((W9_25871 - 2.4), 0.95, 1.3, 1.3, 12.0, P15_25865, K2_25864, r4_25866, all6_25876);
(void)({ const Value t45221 = P15_25865; ({ const Value t45222[] = {Value(((W9_25871 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t45223[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_25867, undefined, t45223, uint32_t(1)); })}; invoke(t45221, NM(476), SITE(28681), t45222, uint32_t(5)); }); });
{ double e_25924 = 0.0;
for (; (e_25924 < 5.0); (e_25924 = (e_25924 + 1.0))) {
(void)({ const Value t45225 = P15_25865; ({ const Value t45226[] = {Value(((W9_25871 / 2.0) + 0.9)), Value((1.1 + (e_25924 * 0.16))), Value(0.22), Value(0.18), ({ const Value t45227[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_25867, undefined, t45227, uint32_t(1)); }), Value(false)}; invoke(t45225, NM(476), SITE(28682), t45226, uint32_t(6)); }); });
} }
(void)({ const Value t45228 = P15_25865; ({ const Value t45229[] = {({ Value t45231 = listed({TX(2092), TX(2093), TX(2094), TX(2095)}); element(t45231, double(i32((num(({ const Value t45230[] = {Value(7.0)}; call(r4_25866, undefined, t45230, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W9_25871 / 2.0)), Value((H7_25921 - 0.15)), Value(0.62), ({ const Value t45232 = K2_25864; ({ const Value t45233[] = {G.BLACK9_2820, Value(0.6)}; invoke(t45232, NM(555), SITE(28683), t45233, uint32_t(2)); }); })}; invoke(t45228, NM(39), SITE(28684), t45229, uint32_t(5)); }); });
(void)({ const Value t45234 = P15_25865; ({ const Value t45235[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t45236[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_25867, undefined, t45236, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P15_25865, NM(302), SITE(28685))))))}; invoke(t45234, NM(210), SITE(28686), t45235, uint32_t(3)); }); });
}
} else {
if (less(k_25872, Value(0.88), 0)) {
{
bool cafe_25925 = less(({ const Value t45237[] = {Value(5.0)}; call(r4_25866, undefined, t45237, uint32_t(1)); }), Value(0.6), 0); double H7_25926 = 3.5; Value wall6_25927 = ({ const Value t45238[] = {(cafe_25925 ? ({ Value t45240 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t45240, double(i32((num(({ const Value t45239[] = {Value(6.0)}; call(r4_25866, undefined, t45239, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_25867, undefined, t45238, uint32_t(1)); }); Value n3_25928 = (cafe_25925 ? ({ Value t45242 = get(G.NAMES6_2856, NM(1638), SITE(28687)); element(t45242, double(i32((num(({ const Value t45241[] = {Value(7.0)}; call(r4_25866, undefined, t45241, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(2096)); Value on14_25929 = ({ const Value t45243[] = {K2_25864, Value(i_25868)}; call(G.flick2_2829, undefined, t45243, uint32_t(2)); }); Value col_25930 = ({ Value t45246 = G.NEON2_2822; element(t45246, ({ Value t45245 = G.COLS2_2857; element(t45245, double(i32((num(({ const Value t45244[] = {Value(8.0)}; call(r4_25866, undefined, t45244, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t45247 = P15_25865; ({ const Value t45248[] = {Value(0.0), Value(0.0), Value(W9_25871), Value(H7_25926), wall6_25927}; invoke(t45247, NM(476), SITE(28688), t45248, uint32_t(5)); }); });
(void)({ const Value t45249 = P15_25865; ({ const Value t45250[] = {Value((-0.2)), Value(H7_25926), Value((W9_25871 + 0.4)), Value(0.35), ({ const Value t45251[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_25867, undefined, t45251, uint32_t(1)); })}; invoke(t45249, NM(476), SITE(28689), t45250, uint32_t(5)); }); });
if (cafe_25925) {
{
(void)f2815(0.6, (W9_25871 * 0.55), 8.0, P15_25865, K2_25864, L5_25869, r4_25866, all6_25876);
(void)({ const Value t45252 = P15_25865; ({ const Value t45253[] = {Value((W9_25871 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t45254[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_25867, undefined, t45254, uint32_t(1)); })}; invoke(t45252, NM(476), SITE(28690), t45253, uint32_t(5)); }); });
(void)({ const Value t45255 = P15_25865; ({ const Value t45256[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W9_25871 * 0.62)), Value(2.1)}), listed({Value((W9_25871 * 0.6)), Value(2.5)})}), ({ const Value t45257[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_25867, undefined, t45257, uint32_t(1)); })}; invoke(t45255, NM(562), SITE(28691), t45256, uint32_t(2)); }); });
}
} else {
{
{ double e_25931 = 0.0;
for (; (e_25931 < 2.0); (e_25931 = (e_25931 + 1.0))) {
{
(void)({ const Value t45259 = P15_25865; ({ const Value t45260[] = {Value((0.6 + (e_25931 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t45261 = K2_25864; ({ const Value t45262[] = {({ const Value t45263 = K2_25864; ({ const Value t45264[] = {({ const Value t45265 = L5_25869; ({ const Value t45266[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t45265, NM(193), SITE(28692), t45266, uint32_t(1)); }); }), G.WARM12_2819, Value((0.3 * num(get(L5_25869, NM(65), SITE(28693)))))}; invoke(t45263, NM(556), SITE(28694), t45264, uint32_t(3)); }); })}; invoke(t45261, NM(555), SITE(28695), t45262, uint32_t(1)); }); })}; invoke(t45259, NM(476), SITE(28696), t45260, uint32_t(5)); }); });
}
} }
(void)({ const Value t45267 = P15_25865; ({ const Value t45268[] = {Value((W9_25871 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t45269[] = {K2_25864, ({ const Value t45270[] = {Value(9.0)}; call(r4_25866, undefined, t45270, uint32_t(1)); })}; call(G.pane6_2824, undefined, t45269, uint32_t(2)); })}; invoke(t45267, NM(476), SITE(28697), t45268, uint32_t(5)); }); });
{ double e_25932 = 0.0;
for (; (e_25932 < 4.0); (e_25932 = (e_25932 + 1.0))) {
(void)({ const Value t45272 = P15_25865; ({ const Value t45273[] = {Value((W9_25871 + 0.2)), Value((e_25932 * 0.22)), Value(0.74), Value(0.22), ({ const Value t45274[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_25867, undefined, t45274, uint32_t(1)); })}; invoke(t45272, NM(476), SITE(28698), t45273, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t45275 = P15_25865; ({ const Value t45276[] = {listed({listed({listed({Value((W9_25871 * 0.22)), Value((H7_25926 + 0.3))}), listed({Value((W9_25871 * 0.22)), Value((H7_25926 + 1.0))})}), listed({listed({Value((W9_25871 * 0.78)), Value((H7_25926 + 0.3))}), listed({Value((W9_25871 * 0.78)), Value((H7_25926 + 1.0))})})})}; invoke(t45275, NM(210), SITE(28699), t45276, uint32_t(1)); }); });
(void)({ const Value t45277 = P15_25865; ({ const Value t45278[] = {Value((W9_25871 * 0.1)), Value((H7_25926 + 0.9)), Value((W9_25871 * 0.8)), Value(1.3), ({ const Value t45279[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_25867, undefined, t45279, uint32_t(1)); })}; invoke(t45277, NM(476), SITE(28700), t45278, uint32_t(5)); }); });
(void)({ const Value t45280[] = {K2_25864, P15_25865, n3_25928, Value((W9_25871 / 2.0)), Value((H7_25926 + 1.2)), Value(Jmin(1.0, (((W9_25871 * 0.8) / num(lengthOf(n3_25928, SITE(28701)))) * 1.5))), col_25930, on14_25929}; call(G.neonText_2828, undefined, t45280, uint32_t(8)); });
if (less(get(L5_25869, NM(65), SITE(28702)), Value(0.01), 1)) {
(void)({ const Value t45281[] = {K2_25864, ({ const Value t45282 = P15_25865; ({ const Value t45283[] = {Value((W9_25871 / 2.0))}; invoke(t45282, NM(477), SITE(28703), t45283, uint32_t(1)); }); }), ({ const Value t45284 = P15_25865; ({ const Value t45285[] = {Value((H7_25926 + 1.4))}; invoke(t45284, NM(560), SITE(28704), t45285, uint32_t(1)); }); }), Value((6.0 * num(get(P15_25865, NM(302), SITE(28705))))), col_25930, Value(((0.26 * num(get(L5_25869, NM(65), SITE(28706)))) * num(on14_25929)))}; call(G.glow2_2826, undefined, t45281, uint32_t(6)); });
}
}
} else {
if (less(k_25872, Value(0.94), 0)) {
{
Value white2_25933 = ({ const Value t45286[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_25867, undefined, t45286, uint32_t(1)); });
(void)({ const Value t45287 = P15_25865; ({ const Value t45288[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_25933}; invoke(t45287, NM(476), SITE(28707), t45288, uint32_t(5)); }); });
(void)({ const Value t45289 = P15_25865; ({ const Value t45290[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t45291[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_25867, undefined, t45291, uint32_t(1)); })}; invoke(t45289, NM(562), SITE(28708), t45290, uint32_t(2)); }); });
(void)({ const Value t45292 = P15_25865; ({ const Value t45293[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_25933}; invoke(t45292, NM(562), SITE(28709), t45293, uint32_t(2)); }); });
(void)f2812(1.0, 9.0, 0.0, 4.0, all6_25876, P15_25865, K2_25864);
(void)({ const Value t45294 = P15_25865; ({ const Value t45295[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_25933}; invoke(t45294, NM(476), SITE(28710), t45295, uint32_t(5)); }); });
(void)({ const Value t45296 = P15_25865; ({ const Value t45297[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t45298[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_25867, undefined, t45298, uint32_t(1)); })}; invoke(t45296, NM(562), SITE(28711), t45297, uint32_t(2)); }); });
(void)({ const Value t45299 = P15_25865; ({ const Value t45300[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t45299, NM(210), SITE(28712), t45300, uint32_t(1)); }); });
(void)({ const Value t45301 = P15_25865; ({ const Value t45302[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t45303[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_25867, undefined, t45303, uint32_t(1)); })}; invoke(t45301, NM(476), SITE(28713), t45302, uint32_t(5)); }); });
(void)f2813(1.8, 1.1, 0.9, 1.9, 11.0, P15_25865, K2_25864, r4_25866, all6_25876);
(void)f2813(7.3, 1.1, 0.9, 1.9, 12.0, P15_25865, K2_25864, r4_25866, all6_25876);
(void)({ const Value t45304 = P15_25865; ({ const Value t45305[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t45306[] = {K2_25864, Value(0.2)}; call(G.pane6_2824, undefined, t45306, uint32_t(2)); }), Value(true)}; invoke(t45304, NM(349), SITE(28714), t45305, uint32_t(5)); }); });
}
} else {
{
Value Q6_25934 = ({ const Value t45307[] = {K2_25864, ({ const Value t45308 = P15_25865; ({ const Value t45309[] = {Value(6.0)}; invoke(t45308, NM(477), SITE(28715), t45309, uint32_t(1)); }); }), ({ const Value t45310 = P15_25865; ({ const Value t45311[] = {Value(0.0)}; invoke(t45310, NM(560), SITE(28716), t45311, uint32_t(1)); }); }), get(P15_25865, NM(302), SITE(28717)), get(P15_25865, NM(190), SITE(28718))}; call(G.pen4_2825, undefined, t45307, uint32_t(5)); }); Value rust2_25935 = ({ const Value t45312[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_25867, undefined, t45312, uint32_t(1)); });
(void)({ const Value t45313 = Q6_25934; ({ const Value t45314[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_25935}; invoke(t45313, NM(562), SITE(28719), t45314, uint32_t(2)); }); });
(void)({ const Value t45315 = Q6_25934; ({ const Value t45316[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark5_25875}; invoke(t45315, NM(562), SITE(28720), t45316, uint32_t(2)); }); });
for (Walk t45317(listed({Value((-1.9)), Value(1.6)})); t45317.next();) { Value a2_25936 = t45317.now();
{
(void)({ const Value t45318 = Q6_25934; ({ const Value t45319[] = {a2_25936, Value(0.42), Value(0.42), ({ const Value t45320[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_25867, undefined, t45320, uint32_t(1)); }), Value(true)}; invoke(t45318, NM(349), SITE(28721), t45319, uint32_t(5)); }); });
(void)({ const Value t45321 = Q6_25934; ({ const Value t45322[] = {a2_25936, Value(0.42), Value(0.18), rust2_25935}; invoke(t45321, NM(349), SITE(28722), t45322, uint32_t(4)); }); });
}
}
(void)({ const Value t45323 = Q6_25934; ({ const Value t45324[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t45323, NM(349), SITE(28723), t45324, uint32_t(5)); }); });
(void)({ const Value t45325 = Q6_25934; ({ const Value t45326[] = {({ const Value t45327 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t45328[] = {Value(function(w2819, "", 1, {}, 2))}; invoke(t45327, NM(16), SITE(28724), t45328, uint32_t(1)); }); })}; invoke(t45325, NM(210), SITE(28725), t45326, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 91606
Value w2828(const Call& c) { (void)c;   const Value c2_25980 = c.fn->held_()[0];  const Value t45511 = listOf(c[0]); Value x_25991 = element(t45511, 0.0); Value y_25992 = element(t45511, 1.0); Value e_25993 = c[1]; 
return ({ const Value t45512 = c2_25980; const Value t45513 = element(t45512, (truthy(e_25993) ? TX(257) : TX(258))); ({ const Value t45514[] = {x_25991, y_25992}; call(t45513, t45512, t45514, uint32_t(2)); }); });
}
// stucco 92240
Value f2894(Value P15_26442, double w_26443, double s2_26444, bool big4_26445) { Globals& G = *now_; 
Value q2_26447 = ({ Value t46390 = G.STUCCO_2932; element(t46390, double(i32((num(f2895(1.0, s2_26444)) * 5.0)) | i32(0.0))); }); Value t_26448 = ({ Value t46391 = G.ROOFS3_2933; element(t46391, double(i32((num(f2895(2.0, s2_26444)) * 4.0)) | i32(0.0))); }); bool two11_26449 = (big4_26445 || less(f2895(3.0, s2_26444), Value(0.5), 0)); double H7_26450 = (two11_26449 ? 6.0 : 3.1); double g_26451 = 5.6;
(void)({ const Value t46392 = P15_26442; ({ const Value t46393[] = {Value(0.0), Value((-0.3)), Value((w_26443 - g_26451)), Value((H7_26450 + 0.3)), q2_26447}; invoke(t46392, NM(476), SITE(29356), t46393, uint32_t(5)); }); });
(void)f2896(0.0, H7_26450, (w_26443 - g_26451), 1.5, 2.0, P15_26442, t_26448);
(void)({ const Value t46394 = P15_26442; ({ const Value t46395[] = {Value((w_26443 - g_26451)), Value((-0.3)), Value(g_26451), Value(3.2), q2_26447}; invoke(t46394, NM(476), SITE(29357), t46395, uint32_t(5)); }); });
(void)f2896(((w_26443 - g_26451) - 0.2), 2.9, (g_26451 + 0.2), 1.2, 1.5, P15_26442, t_26448);
(void)({ const Value t46396 = P15_26442; ({ const Value t46397[] = {Value(((w_26443 - g_26451) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t46396, NM(476), SITE(29358), t46397, uint32_t(5)); }); });
(void)({ const Value t46398 = P15_26442; ({ const Value t46399[] = {({ const Value t46400 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t46401[] = {Value(function(w2899, "", 1, {Value(w_26443), Value(g_26451)}, 2))}; invoke(t46400, NM(16), SITE(29359), t46401, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t46398, NM(210), SITE(29360), t46399, uint32_t(3)); }); });
(void)({ const Value t46402 = P15_26442; ({ const Value t46403[] = {Value((w_26443 - 0.4)), Value(2.4), Value(2.0)}; invoke(t46402, NM(133), SITE(29361), t46403, uint32_t(3)); }); });
double n3_26453 = Jmax(1.0, double(i32((((w_26443 - g_26451) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_26464 = 0.0;
for (; (f3_26464 < (two11_26449 ? 2.0 : 1.0)); (f3_26464 = (f3_26464 + 1.0))) {
(void)({ const Value t46405 = P15_26442; ({ const Value t46406[] = {Value((0.9 + (truthy(f3_26464) ? 0.0 : 2.2))), Value((0.9 + (f3_26464 * 2.9))), Value((truthy(f3_26464) ? (n3_26453 + 1.0) : n3_26453)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_26444 * 3.0) + f3_26464)), made(SHAPE(81), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t46405, NM(569), SITE(29362), t46406, uint32_t(10)); }); });
} }
(void)({ const Value t46407 = P15_26442; ({ const Value t46408[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t46409 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t46409, double(i32((num(f2895(5.0, s2_26444)) * 2.0)) | i32(0.0))); })}; invoke(t46407, NM(562), SITE(29363), t46408, uint32_t(2)); }); });
if (less(f2895(6.0, s2_26444), Value(0.4), 0)) {
(void)({ const Value t46410 = P15_26442; ({ const Value t46411[] = {listed({listed({listed({Value(((w_26443 - g_26451) - 1.2)), Value((H7_26450 + 1.4))}), listed({Value(((w_26443 - g_26451) - 1.2)), Value((H7_26450 + 2.0))})})}), get(P15_26442, NM(190), SITE(29364)), Value(1.0)}; invoke(t46410, NM(210), SITE(29365), t46411, uint32_t(3)); }); });
}
return undefined;
}
// function 92951
Value w2912(const Call& c) { (void)c;   const Value c2_26508 = c.fn->held_()[0];   
return ({ const Value t46776 = c2_26508; invoke(t46776, NM(204), SITE(29547), nullptr, uint32_t(0)); });
}
// h4 96987
double f2959(Value X_26918, Value K2_26895) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t47445[] = {get(get(K2_26895, NM(500), SITE(30002)), NM(492), SITE(30003)), Value(1931.0), Value((num(X_26918) / 300.0))}; call(G.noise_269, undefined, t47445, uint32_t(3)); }))));
}
// plant3 97786
Value f2980(Value K2_27027, Value name_27028, Value X_27029, Value z_27030, Value h4_27031, Value i_27032, Value mat5_27033, Value wood5_27034, Value y_27035) { Globals& G = *now_; 
Value l_27036 = element(get(K2_27027, NM(580), SITE(30113)), name_27028); Value g_27037 = ({ Value t47677; t47677 = ({ const Value t47678 = l_27036; if (t47678.none()) goto L47676; element(t47678, Jmod(std::floor(num(i_27032)), num(lengthOf(l_27036, SITE(30114))))); }); L47676: t47677; });
if (!truthy(g_27037)) {
return undefined;
}
Value was_27038 = ({ const Value t47679[] = {Value(true)}; call(G.still3_1149, undefined, t47679, uint32_t(1)); }); const Value t47680 = K2_27027; needObject(t47680); Value c2_27039 = get(t47680, NM(186), SITE(30115)); Value x_27040 = ({ const Value t47681 = K2_27027; ({ const Value t47682[] = {X_27029, z_27030}; invoke(t47681, NM(592), SITE(30116), t47682, uint32_t(2)); }); }); double m3_27041 = (({ Value t47683 = get(K2_27027, NM(116), SITE(30117)); (num(t47683) / num(add(z_27030, get(K2_27027, NM(587), SITE(30118))))); }) * num(h4_27031)); Value Y_27042 = ({ const Value t47685 = y_27035; !t47685.none() ? t47685 : ({ const Value t47684[] = {K2_27027, X_27029, z_27030}; call(G.floor5_3090, undefined, t47684, uint32_t(3)); }); });
if (truthy(get(g_27037, NM(53), SITE(30119)))) {
{
(void)({ const Value t47686 = c2_27039; invoke(t47686, NM(119), SITE(30120), nullptr, uint32_t(0)); });
for (Walk t47687(get(g_27037, NM(53), SITE(30121))); t47687.next();) { Value q2_27043 = t47687.now();
(void)({ const Value t47688 = K2_27027; ({ const Value t47689[] = {c2_27039, q2_27043, x_27040, Y_27042, Value(m3_27041)}; invoke(t47688, NM(581), SITE(30122), t47689, uint32_t(5)); }); });
}
(void)({ const Value t47693 = ({ const Value t47690[] = {({ const Value t47692 = ({ const Value t47691 = wood5_27034; truthy(t47691) ? t47691 : element(get(get(get(K2_27027, NM(500), SITE(30123)), NM(104), SITE(30124)), NM(1109), SITE(30125)), name_27028); }); truthy(t47692) ? t47692 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_27033, undefined, t47690, uint32_t(1)); }); set(c2_27039, NM(27), t47693, SITE(30126)); t47693; });
(void)({ const Value t47694 = c2_27039; invoke(t47694, NM(204), SITE(30127), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47695 = c2_27039; invoke(t47695, NM(119), SITE(30128), nullptr, uint32_t(0)); });
(void)({ const Value t47696[] = {c2_27039, x_27040, Y_27042, Value(m3_27041), g_27037}; call(G.grown2_1150, undefined, t47696, uint32_t(5)); });
(void)({ const Value t47697 = K2_27027; ({ const Value t47698[] = {c2_27039, g_27037, x_27040, Y_27042, Value(m3_27041)}; invoke(t47697, NM(581), SITE(30129), t47698, uint32_t(5)); }); });
(void)({ const Value t47699 = get(K2_27027, NM(190), SITE(30130)); set(c2_27039, NM(289), t47699, SITE(30131)); t47699; });
(void)({ const double t47700 = 1.4; set(c2_27039, NM(290), Value(t47700), SITE(30132)); t47700; });
(void)({ const Value t47701 = c2_27039; invoke(t47701, NM(35), SITE(30133), nullptr, uint32_t(0)); });
(void)({ const Value t47702 = c2_27039; const Value t47704 = get(t47702, NM(30), SITE(30134)); const double t47705 = (num(t47704) * 0.5); set(t47702, NM(30), Value(t47705), SITE(30135)); t47705; });
(void)({ const Value t47706 = c2_27039; invoke(t47706, NM(291), SITE(30136), nullptr, uint32_t(0)); });
(void)({ const Value t47707 = c2_27039; invoke(t47707, NM(40), SITE(30137), nullptr, uint32_t(0)); });
(void)({ const Value t47710 = ({ const Value t47708[] = {({ const Value t47709 = element(get(get(get(K2_27027, NM(500), SITE(30138)), NM(104), SITE(30139)), NM(1067), SITE(30140)), name_27028); truthy(t47709) ? t47709 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_27033, undefined, t47708, uint32_t(1)); }); set(c2_27039, NM(27), t47710, SITE(30141)); t47710; });
(void)({ const Value t47711 = c2_27039; invoke(t47711, NM(204), SITE(30142), nullptr, uint32_t(0)); });
if (truthy(({ const Value t47712 = get(g_27037, NM(51), SITE(30143)); !truthy(t47712) ? t47712 : Value((m3_27041 > 12.0)); }))) {
{
(void)({ const Value t47713 = c2_27039; invoke(t47713, NM(119), SITE(30144), nullptr, uint32_t(0)); });
for (Walk t47714(get(g_27037, NM(51), SITE(30145))); t47714.next();) { Value q2_27044 = t47714.now();
if (less(lengthOf(q2_27044, SITE(30146)), Value(14.0), 0)) {
{
const Value t47715 = listOf(element(q2_27044, 0.0)); Value a2_27045 = element(t47715, 0.0); Value b_27046 = element(t47715, 1.0); double n3_27047 = double(i32(num(lengthOf(q2_27044, SITE(30147)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t47716 = element(element(q2_27044, 1.0), 0.0); (num(t47716) - num(element(element(q2_27044, (num(lengthOf(q2_27044, SITE(30148))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t47717 = element(element(q2_27044, 1.0), 1.0); (num(t47717) - num(element(element(q2_27044, (num(lengthOf(q2_27044, SITE(30149))) - 1.0)), 1.0))); })) < 0.02)) && (n3_27047 > 4.0))) {
{
(void)({ const Value t47718 = c2_27039; ({ const Value t47719[] = {add(x_27040, Value((num(a2_27045) * m3_27041))), Value((num(Y_27042) - (num(b_27046) * m3_27041)))}; invoke(t47718, NM(326), SITE(30150), t47719, uint32_t(2)); }); });
{ double e_27048 = 1.0;
for (; (e_27048 <= n3_27047); (e_27048 = (e_27048 + 1.0))) {
(void)({ const Value t47721 = c2_27039; ({ const Value t47722[] = {add(x_27040, Value((num(element(element(q2_27044, e_27048), 0.0)) * m3_27041))), Value((num(Y_27042) - (num(element(element(q2_27044, e_27048), 1.0)) * m3_27041)))}; invoke(t47721, NM(276), SITE(30151), t47722, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t47725 = ({ const Value t47723 = K2_27027; ({ const Value t47724[] = {G.BLACK10_3087, Value(0.22)}; invoke(t47723, NM(555), SITE(30152), t47724, uint32_t(2)); }); }); set(c2_27039, NM(289), t47725, SITE(30153)); t47725; });
(void)({ const double t47726 = 1.0; set(c2_27039, NM(290), Value(t47726), SITE(30154)); t47726; });
(void)({ const Value t47727 = c2_27039; invoke(t47727, NM(291), SITE(30155), nullptr, uint32_t(0)); });
(void)({ const Value t47728 = c2_27039; invoke(t47728, NM(35), SITE(30156), nullptr, uint32_t(0)); });
(void)({ const Value t47729 = c2_27039; invoke(t47729, NM(121), SITE(30157), nullptr, uint32_t(0)); });
(void)({ const Value t47732 = ({ const Value t47730 = K2_27027; ({ const Value t47731[] = {G.BLACK10_3087, Value(0.13)}; invoke(t47730, NM(555), SITE(30158), t47731, uint32_t(2)); }); }); set(c2_27039, NM(27), t47732, SITE(30159)); t47732; });
for (Walk t47733(get(g_27037, NM(51), SITE(30160))); t47733.next();) { Value q2_27049 = t47733.now();
{
double lo_27050 = 9.0; double hi_27051 = (-9.0); double l2_27052 = 9.0; double r4_27053 = (-9.0); double A3_27054 = 0.0;
{ double e_27055 = 0.0;
for (; ({ double t47735 = e_27055; less(Value(t47735), lengthOf(q2_27049, SITE(30161)), 0); }); (e_27055 = (e_27055 + 1.0))) {
{
const Value t47736 = listOf(element(q2_27049, e_27055)); Value a2_27056 = element(t47736, 0.0); Value b_27057 = element(t47736, 1.0); const Value t47738 = listOf(element(q2_27049, ({ double t47737 = (e_27055 + 1.0); Jmod(t47737, num(lengthOf(q2_27049, SITE(30162)))); }))); Value u_27058 = element(t47738, 0.0); Value v_27059 = element(t47738, 1.0);
(void)(A3_27054 = ({ double t47740 = A3_27054; (t47740 + ({ double t47739 = (num(a2_27056) * num(v_27059)); (t47739 - (num(u_27058) * num(b_27057))); })); }));
(void)(lo_27050 = Jmin(lo_27050, num(b_27057)));
(void)(hi_27051 = Jmax(hi_27051, num(b_27057)));
(void)(l2_27052 = Jmin(l2_27052, num(a2_27056)));
(void)(r4_27053 = Jmax(r4_27053, num(a2_27056)));
}
} }
if ((((({ double t47741 = r4_27053; (t47741 - l2_27052); }) < 0.09) || (({ double t47742 = hi_27051; (t47742 - lo_27050); }) < 0.05)) || ({ double t47746 = std::fabs(A3_27054); (t47746 < (({ double t47745 = ({ double t47743 = r4_27053; (t47743 - l2_27052); }); (t47745 * ({ double t47744 = hi_27051; (t47744 - lo_27050); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t47747 = c2_27039; invoke(t47747, NM(119), SITE(30163), nullptr, uint32_t(0)); });
(void)({ const Value t47748 = c2_27039; ({ const Value t47749[] = {add(x_27040, Value(((({ double t47750 = l2_27052; (t47750 + r4_27053); }) / 2.0) * m3_27041))), Value((num(Y_27042) - (({ double t47752 = lo_27050; (t47752 + (({ double t47751 = hi_27051; (t47751 - lo_27050); }) * 0.12)); }) * m3_27041))), Value(((({ double t47753 = r4_27053; (t47753 - l2_27052); }) * 0.5) * m3_27041)), Value(((({ double t47754 = hi_27051; (t47754 - lo_27050); }) * 0.3) * m3_27041)), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t47748, NM(324), SITE(30164), t47749, uint32_t(7)); }); });
(void)({ const Value t47755 = c2_27039; invoke(t47755, NM(204), SITE(30165), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47756 = c2_27039; invoke(t47756, NM(40), SITE(30166), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47757[] = {was_27038}; call(G.still3_1149, undefined, t47757, uint32_t(1)); });
return undefined;
}
// Y 99372
Value w3006(const Call& c) { (void)c;   const Value P15_27168 = c.fn->held_()[0]; const double H7_27198 = num(c.fn->held_()[1]);  Value b_27204 = c[0]; 
return ({ const Value t48095 = P15_27168; ({ const Value t48096[] = {add(add(b_27204, Value(H7_27198)), Value(0.4))}; invoke(t48095, NM(560), SITE(30351), t48096, uint32_t(1)); }); });
}
// mat5 99399
Value f3012(Value q2_27242, Value K2_27231, Value z_27238) { 
return ({ const Value t48168 = K2_27231; ({ const Value t48169[] = {({ const Value t48170 = K2_27231; ({ const Value t48171[] = {({ const Value t48172 = K2_27231; ({ const Value t48173[] = {z_27238, ({ const Value t48174 = get(K2_27231, NM(207), SITE(30406)); ({ const Value t48175[] = {q2_27242}; invoke(t48174, NM(193), SITE(30407), t48175, uint32_t(1)); }); })}; invoke(t48172, NM(372), SITE(30408), t48173, uint32_t(2)); }); }), get(get(K2_27231, NM(207), SITE(30409)), NM(104), SITE(30410)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_27231, NM(207), SITE(30411)), NM(576), SITE(30412)))))))}; invoke(t48170, NM(556), SITE(30413), t48171, uint32_t(3)); }); })}; invoke(t48168, NM(555), SITE(30414), t48169, uint32_t(1)); }); });
}
Value w3012(const Call& c) { (void)c; const Value K2_27231 = c.fn->held_()[0]; const Value z_27238 = c.fn->held_()[1]; return Value(f3012(c[0], K2_27231, z_27238)); }
// G22 99562
double f3029(double n3_27401, double a2_27402, Value world_27377) { Globals& G = *now_; 
return (60.0 * num(({ const Value t48546[] = {get(world_27377, NM(492), SITE(30640)), Value((1821.0 + n3_27401)), Value((a2_27402 * 1.7))}; call(G.noise_269, undefined, t48546, uint32_t(3)); })));
}
// paint_ 99611
Value f3033(Value a3_27442, Value b_27443, Value dX_27418, Value c2_27420, Value X0_27417, Value M7_27416, Value PX_27424, Value A3_27414, Value K2_27413, Value css12_27421, Value mixc18_27422, Value base11_27429, Value L5_27423, Value sd_27431, Value PY_27425, Value world_27426) { Globals& G = *now_; 
double n3_27444 = Jmax(2.0, std::ceil(((num(b_27443) - num(a3_27442)) / num(dX_27418))));
(void)({ const Value t48607 = c2_27420; invoke(t48607, NM(119), SITE(30702), nullptr, uint32_t(0)); });
{ double i_27445 = 0.0;
for (; (i_27445 <= n3_27444); (i_27445 = (i_27445 + 1.0))) {
{
Value X_27446 = ({ const Value t48609[] = {a3_27442, b_27443, Value((i_27445 / n3_27444))}; call(G.mix3_265, undefined, t48609, uint32_t(3)); }); double k_27447 = double(i32(num(({ const Value t48610[] = {Value(((num(X_27446) - num(X0_27417)) / num(dX_27418))), Value(0.0), M7_27416}; call(G.clamp4_264, undefined, t48610, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t48611 = c2_27420; ({ const Value t48612[] = {({ const Value t48613[] = {X_27446, element(A3_27414, k_27447)}; call(PX_27424, undefined, t48613, uint32_t(2)); }), f3032(X_27446, element(A3_27414, k_27447), PY_27425, world_27426)}; invoke(t48611, NM(276), SITE(30703), t48612, uint32_t(2)); }); });
}
} }
{ double i_27448 = n3_27444;
for (; (i_27448 >= 0.0); (i_27448 = (i_27448 - 1.0))) {
{
Value X_27449 = ({ const Value t48615[] = {a3_27442, b_27443, Value((i_27448 / n3_27444))}; call(G.mix3_265, undefined, t48615, uint32_t(3)); });
(void)({ const Value t48616 = c2_27420; ({ const Value t48617[] = {({ const Value t48618[] = {X_27449, Value((truthy(get(K2_27413, NM(1593), SITE(30704))) ? 24.6 : 24.6))}; call(PX_27424, undefined, t48618, uint32_t(2)); }), f3032(X_27449, Value(24.6), PY_27425, world_27426)}; invoke(t48616, NM(276), SITE(30705), t48617, uint32_t(2)); }); });
}
} }
(void)({ const Value t48619 = c2_27420; invoke(t48619, NM(277), SITE(30706), nullptr, uint32_t(0)); });
(void)({ const Value t48624 = ({ const Value t48620[] = {({ const Value t48621[] = {base11_27429, ({ const Value t48622 = L5_27423; ({ const Value t48623[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t48622, NM(193), SITE(30707), t48623, uint32_t(1)); }); }), Value(0.34)}; call(mixc18_27422, undefined, t48621, uint32_t(3)); })}; call(css12_27421, undefined, t48620, uint32_t(1)); }); set(c2_27420, NM(27), t48624, SITE(30708)); t48624; });
(void)({ const Value t48625 = c2_27420; invoke(t48625, NM(204), SITE(30709), nullptr, uint32_t(0)); });
for (Walk t48626(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t48626.next();) { Value z_27450 = t48626.now();
{
(void)({ const Value t48627 = c2_27420; invoke(t48627, NM(119), SITE(30710), nullptr, uint32_t(0)); });
{ double i_27451 = 0.0;
for (; (i_27451 <= n3_27444); (i_27451 = (i_27451 + 1.0))) {
{
Value X_27452 = ({ const Value t48629[] = {a3_27442, b_27443, Value((i_27451 / n3_27444))}; call(G.mix3_265, undefined, t48629, uint32_t(3)); });
(void)({ const Value t48630 = c2_27420; ({ const Value t48631[] = {({ const Value t48632[] = {X_27452, add(z_27450, Value((0.25 * num(({ const Value t48633[] = {sd_27431, Value(1830.0), Value((num(X_27452) / 40.0))}; call(G.noise_269, undefined, t48633, uint32_t(3)); })))))}; call(PX_27424, undefined, t48632, uint32_t(2)); }), f3032(X_27452, z_27450, PY_27425, world_27426)}; invoke(t48630, NM(276), SITE(30711), t48631, uint32_t(2)); }); });
}
} }
(void)({ const Value t48636 = ({ const Value t48634[] = {({ const Value t48635[] = {base11_27429, G.BLACK10_3087, Value(0.3)}; call(mixc18_27422, undefined, t48635, uint32_t(3)); }), Value(0.3)}; call(css12_27421, undefined, t48634, uint32_t(2)); }); set(c2_27420, NM(289), t48636, SITE(30712)); t48636; });
(void)({ const double t48637 = (less(z_27450, Value(30.0), 0) ? 5.0 : 3.5); set(c2_27420, NM(290), Value(t48637), SITE(30713)); t48637; });
(void)({ const Value t48638 = c2_27420; invoke(t48638, NM(291), SITE(30714), nullptr, uint32_t(0)); });
}
}
if (((num(get(K2_27413, NM(645), SITE(30715))) * 8.0) < 9.0)) {
{
(void)({ const Value t48641 = ({ const Value t48639[] = {({ const Value t48640[] = {base11_27429, G.WHITE12_3085, Value(0.35)}; call(mixc18_27422, undefined, t48640, uint32_t(3)); }), Value(0.5)}; call(css12_27421, undefined, t48639, uint32_t(2)); }); set(c2_27420, NM(27), t48641, SITE(30716)); t48641; });
{ double X_27453 = (std::ceil((num(a3_27442) / 1.5)) * 1.5);
for (; less(Value(X_27453), b_27443, 0); (void)(X_27453 = (X_27453 + 1.5))) {
{
Value h4_27454 = ({ const Value t48643[] = {sd_27431, Value(1831.0), Value(Jround((X_27453 / 1.5)))}; call(G.hash_268, undefined, t48643, uint32_t(3)); }); double z_27455 = (25.0 + (11.0 * num(h4_27454)));
(void)({ const Value t48644 = c2_27420; ({ const Value t48645[] = {({ const Value t48646[] = {Value(X_27453), Value(z_27455)}; call(PX_27424, undefined, t48646, uint32_t(2)); }), Value((num(f3032(Value(X_27453), Value(z_27455), PY_27425, world_27426)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t48644, NM(46), SITE(30717), t48645, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// out10 101010
Value f3087(Value c2_27797, Value l_27805) { 
(void)({ const Value t49324 = c2_27797; invoke(t49324, NM(119), SITE(31139), nullptr, uint32_t(0)); });
(void)({ const Value t49325 = l_27805; ({ const Value t49326[] = {Value(function(w3088, "", 2, {c2_27797}, 2))}; invoke(t49325, NM(21), SITE(31140), t49326, uint32_t(1)); }); });
(void)({ const Value t49327 = c2_27797; invoke(t49327, NM(277), SITE(31141), nullptr, uint32_t(0)); });
return undefined;
}
// town2 103701
Value f3186(double X_28749, Value K2_28727) { Globals& G = *now_; 
return ({ const Value t51369[] = {K2_28727, Value(X_28749)}; call(G.homeAt_1029, undefined, t51369, uint32_t(2)); });
}
// function 103885
Value w3200(const Call& c) { (void)c;   const Value c2_28855 = c.fn->held_()[0]; const Value PX_28859 = c.fn->held_()[1]; const double z_28864 = num(c.fn->held_()[2]); const double m3_28865 = num(c.fn->held_()[3]); const Value PY_28860 = c.fn->held_()[4]; const Value world_28858 = c.fn->held_()[5];  Value X_28904 = c[0]; Value i_28905 = c[1]; 
return ({ const Value t51757 = c2_28855; const Value t51758 = element(t51757, (truthy(i_28905) ? TX(257) : TX(258))); ({ const Value t51759[] = {({ const Value t51760[] = {X_28904, Value(z_28864)}; call(PX_28859, undefined, t51760, uint32_t(2)); }), Value((f3198(X_28904, PY_28860, world_28858, z_28864, m3_28865) + (0.35 * m3_28865)))}; call(t51758, t51757, t51759, uint32_t(2)); }); });
}
// r4 109384
Value f3262(double n3_29422, Value sd_29407, Box* e_29410, Box* i_29415) { Globals& G = *now_; 
return ({ const Value t52811[] = {sd_29407, add(Value((1630.0 + (n3_29422 * 9.0))), e_29410->v), i_29415->v}; call(G.hash_268, undefined, t52811, uint32_t(3)); });
}
// P15 115047
Value f3372(Value i2_30516, Value lo_30511, Value q2_30509, Value hi_30512, Value S44_30510) { 
return (less(i2_30516, Value(0.0), 0) ? lo_30511 : (less(i2_30516, get(q2_30509, NM(1711), SITE(34343)), 3) ? hi_30512 : element(get(S44_30510, NM(124), SITE(34342)), i2_30516)));
}
// house4 117091
Value f3450(Value B14_31102, double w_31103, double h4_31104, double sd_31105, bool rock3_31106, Value n3_31107) { Globals& G = *now_; if (missing(n3_31107)) n3_31107 = Value(0.0); 
Value st6_31109 = ({ Value t56495 = listed({element(G.STONE3_3631, 0.0), element(G.STONE3_3631, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t56495, double(i32((num(f3451(1.0, sd_31105)) * 6.0)) | i32(0.0))); }); Value what_31110 = ({ const Value t56496[] = {G.SHOPS2_3702, n3_31107}; call(G.nameAt_3657, undefined, t56496, uint32_t(2)); }); double a2_31111 = ((-w_31103) / 2.0); double g_31112 = 4.1; Value tint4_31113 = ({ Value t56497 = listed({G.WARM21_3624, G.WARM21_3624, G.COOL2_3625, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t56497, double(i32((num(f3451(3.0, sd_31105)) * 4.0)) | i32(0.0))); }); Value sign4_31114 = ({ Value t56498 = listed({G.TEAL_3627, G.ROSE_3626, G.AMBER_3628, G.WARM21_3624, G.VIOLET_3629, G.COOL2_3625}); element(t56498, double(i32((num(f3451(4.0, sd_31105)) * 6.0)) | i32(0.0))); }); double floors2_31115 = Jround(((h4_31104 - g_31112) / 3.3));
if (less(f3451(5.0, sd_31105), Value(0.3), 0)) {
(void)({ const Value t56499 = B14_31102; ({ const Value t56500[] = {listed({listed({Value(a2_31111), Value(0.0)}), listed({Value(a2_31111), Value((h4_31104 - 3.0))}), listed({Value(a2_31111), Value(h4_31104), Value((a2_31111 + 3.0)), Value(h4_31104)}), listed({Value(((-a2_31111) - 3.0)), Value(h4_31104)}), listed({Value((-a2_31111)), Value(h4_31104), Value((-a2_31111)), Value((h4_31104 - 3.0))}), listed({Value((-a2_31111)), Value(0.0)})}), st6_31109}; invoke(t56499, NM(562), SITE(35292), t56500, uint32_t(2)); }); });
} else {
(void)({ const Value t56501 = B14_31102; ({ const Value t56502[] = {Value(a2_31111), Value(0.0), Value(w_31103), Value(h4_31104), st6_31109}; invoke(t56501, NM(476), SITE(35293), t56502, uint32_t(5)); }); });
}
(void)({ const Value t56503 = B14_31102; ({ const Value t56504[] = {Value((a2_31111 + 0.5)), Value(0.35), Value((w_31103 - 1.0)), Value((g_31112 - 1.0)), ({ const Value t56505 = B14_31102; ({ const Value t56506[] = {tint4_31113, Value(1.0), Value(0.42)}; invoke(t56505, NM(220), SITE(35294), t56506, uint32_t(3)); }); }), Value(0.6)}; invoke(t56503, NM(476), SITE(35295), t56504, uint32_t(6)); }); });
{ double e_31117 = 0.0;
for (; (e_31117 < 3.0); (e_31117 = (e_31117 + 1.0))) {
{
double y_31118 = (0.75 + (e_31117 * 0.72)); double X0_31119 = (a2_31111 + 1.0); double n4_31120 = std::floor(((w_31103 * 0.42) / 0.42));
(void)({ const Value t56508 = B14_31102; ({ const Value t56509[] = {Value(X0_31119), Value((y_31118 - 0.1)), Value((n4_31120 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t56508, NM(476), SITE(35296), t56509, uint32_t(6)); }); });
{ double i_31121 = 0.0;
for (; (i_31121 < n4_31120); (i_31121 = (i_31121 + 1.0))) {
{
if (less(({ const Value t56511[] = {Value(sd_31105), Value(81.0), Value(i_31121), Value(e_31117)}; call(G.hash_268, undefined, t56511, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_31122 = ({ Value t56513 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t56513, double(i32((num(({ const Value t56512[] = {Value(sd_31105), Value(82.0), Value(i_31121), Value(e_31117)}; call(G.hash_268, undefined, t56512, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t56514 = B14_31102; ({ const Value t56515[] = {Value(((X0_31119 + (i_31121 * 0.42)) + 0.04)), Value(y_31118), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t56516[] = {Value(sd_31105), Value(83.0), Value(i_31121), Value(e_31117)}; call(G.hash_268, undefined, t56516, uint32_t(4)); }))))), (truthy(get(B14_31102, NM(126), SITE(35297))) ? ({ const Value t56517[] = {listed({Value(((num(element(q2_31122, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_31122, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_31122, 2.0)) * 0.55) + 10.0))})}; call(G.css32_3704, undefined, t56517, uint32_t(1)); }) : q2_31122), Value(0.0)}; invoke(t56514, NM(476), SITE(35298), t56515, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t56518 = B14_31102; ({ const Value t56519[] = {Value((w_31103 * 0.08)), Value(0.35), Value((w_31103 * 0.22)), Value(1.05), (truthy(get(B14_31102, NM(126), SITE(35299))) ? ({ const Value t56520[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_3704, undefined, t56520, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t56518, NM(476), SITE(35300), t56519, uint32_t(6)); }); });
{ double i_31123 = 0.0;
for (; (i_31123 < 4.0); (i_31123 = (i_31123 + 1.0))) {
{
double x_31124 = ((a2_31111 + 1.5) + ((i_31123 * (w_31103 - 3.0)) / 3.0));
(void)({ const Value t56522 = B14_31102; ({ const Value t56523[] = {listed({listed({Value(x_31124), Value((g_31112 - 0.7))}), listed({Value(x_31124), Value((g_31112 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t56522, NM(49), SITE(35301), t56523, uint32_t(3)); }); });
(void)({ const Value t56524 = B14_31102; ({ const Value t56525[] = {Value(x_31124), Value((g_31112 - 1.4)), Value(0.22), ({ const Value t56526 = B14_31102; ({ const Value t56527[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t56526, NM(220), SITE(35302), t56527, uint32_t(3)); }); })}; invoke(t56524, NM(349), SITE(35303), t56525, uint32_t(4)); }); });
if (truthy(get(B14_31102, NM(126), SITE(35304)))) {
(void)({ const Value t56528 = B14_31102; ({ const Value t56529[] = {Value(x_31124), Value((g_31112 - 1.4)), Value(2.2), tint4_31113, Value(0.5)}; invoke(t56528, NM(524), SITE(35305), t56529, uint32_t(5)); }); });
}
}
} }
{ double x_31125 = (a2_31111 + 0.5);
for (; (x_31125 <= ((-a2_31111) - 0.4)); (void)(x_31125 = (x_31125 + ((w_31103 - 1.0) / 4.0)))) {
(void)({ const Value t56531 = B14_31102; ({ const Value t56532[] = {listed({listed({Value(x_31125), Value(0.35)}), listed({Value(x_31125), Value((g_31112 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t56531, NM(49), SITE(35306), t56532, uint32_t(3)); }); });
} }
(void)({ const Value t56533 = B14_31102; ({ const Value t56534[] = {Value(((-a2_31111) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t56535 = B14_31102; ({ const Value t56536[] = {tint4_31113, Value(1.0), Value(0.5)}; invoke(t56535, NM(220), SITE(35307), t56536, uint32_t(3)); }); }), Value(0.7)}; invoke(t56533, NM(476), SITE(35308), t56534, uint32_t(6)); }); });
(void)({ const Value t56537 = B14_31102; ({ const Value t56538[] = {Value(a2_31111), Value((g_31112 - 0.7)), Value(w_31103), Value(0.75), (less(f3451(6.0, sd_31105), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t56539 = sign4_31114; ({ const Value t56540[] = {Value(function(w3452, "", 1, {}, 2))}; invoke(t56539, NM(16), SITE(35309), t56540, uint32_t(1)); }); })), Value(0.4)}; invoke(t56537, NM(476), SITE(35310), t56538, uint32_t(6)); }); });
(void)({ const Value t56541 = B14_31102; ({ const Value t56542[] = {what_31110, Value((a2_31111 + (w_31103 * 0.36))), Value((g_31112 - 0.55)), Value(0.66), (truthy(get(B14_31102, NM(126), SITE(35312))) ? ({ const Value t56543 = sign4_31114; ({ const Value t56544[] = {Value(function(w3453, "", 1, {}, 2))}; invoke(t56543, NM(16), SITE(35311), t56544, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t56541, NM(39), SITE(35313), t56542, uint32_t(5)); }); });
if (less(f3451(7.0, sd_31105), Value(0.5), 0)) {
(void)({ const Value t56545 = B14_31102; ({ const Value t56546[] = {listed({listed({Value((a2_31111 + 0.3)), Value((g_31112 - 0.7))}), listed({Value(((a2_31111 - 0.2) + 0.3)), Value((g_31112 - 1.4))}), listed({Value((a2_31111 + (w_31103 * 0.62))), Value((g_31112 - 1.4))}), listed({Value((a2_31111 + (w_31103 * 0.6))), Value((g_31112 - 0.7))})}), ({ Value t56547 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t56547, double(i32((num(f3451(8.0, sd_31105)) * 3.0)) | i32(0.0))); })}; invoke(t56545, NM(562), SITE(35314), t56546, uint32_t(2)); }); });
}
{ double f3_31128 = 0.0;
for (; (f3_31128 < floors2_31115); (f3_31128 = (f3_31128 + 1.0))) {
{
double y_31129 = ((g_31112 + 0.5) + (f3_31128 * 3.3)); Value k_31130 = f3451((20.0 + f3_31128), sd_31105);
(void)({ const Value t56549 = B14_31102; ({ const Value t56550[] = {Value((a2_31111 + 0.5)), Value(((-a2_31111) - 0.5)), Value(y_31129), Value((y_31129 + 2.7)), Value((2.2 + (1.2 * num(f3451(9.0, sd_31105))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_31105 + (f3_31128 * 5.0))), Value((rock3_31106 ? 0.72 : 0.56))}; invoke(t56549, NM(1730), SITE(35315), t56550, uint32_t(10)); }); });
if (less(k_31130, Value(0.62), 0)) {
{
double X_31131 = (a2_31111 + (w_31103 * (0.06 + (0.3 * num(f3451((30.0 + f3_31128), sd_31105)))))); double W9_31132 = (w_31103 * (0.3 + (0.4 * num(f3451((40.0 + f3_31128), sd_31105)))));
(void)({ const Value t56551 = B14_31102; ({ const Value t56552[] = {Value(X_31131), Value((y_31129 - 0.35)), Value(W9_31132), Value(0.22), element(G.STONE3_3631, 2.0), Value(0.5)}; invoke(t56551, NM(476), SITE(35316), t56552, uint32_t(6)); }); });
(void)({ const Value t56553 = B14_31102; ({ const Value t56554[] = {listed({listed({Value(X_31131), Value((y_31129 + 0.65))}), listed({Value((X_31131 + W9_31132)), Value((y_31129 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t56553, NM(49), SITE(35317), t56554, uint32_t(3)); }); });
{ double e_31133 = 0.0;
for (; (e_31133 <= W9_31132); (void)(e_31133 = (e_31133 + 0.5))) {
(void)({ const Value t56556 = B14_31102; ({ const Value t56557[] = {listed({listed({Value((X_31131 + e_31133)), Value((y_31129 - 0.2))}), listed({Value((X_31131 + e_31133)), Value((y_31129 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t56556, NM(49), SITE(35318), t56557, uint32_t(4)); }); });
} }
if (less(k_31130, Value(0.34), 0)) {
(void)({ const Value t56558 = B14_31102; ({ const Value t56559[] = {Value((X_31131 + 0.1)), Value((y_31129 - 0.15)), Value((W9_31132 * 0.6)), Value(0.8), Value((sd_31105 + f3_31128))}; invoke(t56558, NM(97), SITE(35319), t56559, uint32_t(5)); }); });
} else {
if (less(k_31130, Value(0.5), 0)) {
{
(void)({ const Value t56560 = B14_31102; ({ const Value t56561[] = {listed({listed({Value((X_31131 + 0.3)), Value((y_31129 + 1.5))}), listed({Value(((X_31131 + W9_31132) - 0.3)), Value((y_31129 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t56560, NM(49), SITE(35320), t56561, uint32_t(3)); }); });
{ double e_31134 = 0.0;
for (; (e_31134 < ((W9_31132 / 0.7) - 1.0)); (e_31134 = (e_31134 + 1.0))) {
{
Value q2_31135 = ({ Value t56564 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t56564, double(i32((num(({ const Value t56563[] = {Value(sd_31105), Value(84.0), Value(e_31134), Value(f3_31128)}; call(G.hash_268, undefined, t56563, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t56565 = B14_31102; ({ const Value t56566[] = {Value(((X_31131 + 0.5) + (e_31134 * 0.7))), Value((y_31129 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_31134) & i32(1.0))))), q2_31135, Value(0.0)}; invoke(t56565, NM(476), SITE(35321), t56566, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f3451(10.0, sd_31105), Value(0.6), 0)) {
(void)({ const Value t56567 = B14_31102; ({ const Value t56568[] = {Value(a2_31111), Value(h4_31104), Value(w_31103), Value(1.5), Value(sd_31105)}; invoke(t56567, NM(97), SITE(35322), t56568, uint32_t(5)); }); });
} else {
{
(void)({ const Value t56569 = B14_31102; ({ const Value t56570[] = {Value((a2_31111 + 1.0)), Value(h4_31104), Value(2.0), Value(1.4), element(G.METAL2_3632, 0.0)}; invoke(t56569, NM(476), SITE(35323), t56570, uint32_t(5)); }); });
(void)({ const Value t56571 = B14_31102; ({ const Value t56572[] = {listed({listed({Value(((-a2_31111) - 2.0)), Value(h4_31104)}), listed({Value(((-a2_31111) - 2.0)), Value((h4_31104 + 4.0))})}), null}; invoke(t56571, NM(49), SITE(35324), t56572, uint32_t(2)); }); });
}
}
if (less(f3451(11.0, sd_31105), Value(0.4), 0)) {
{
(void)({ const Value t56573 = B14_31102; ({ const Value t56574[] = {Value(((-a2_31111) - 1.1)), Value((g_31112 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_31104 - g_31112) - 2.0))), (truthy(get(B14_31102, NM(126), SITE(35326))) ? ({ const Value t56575[] = {({ const Value t56576 = sign4_31114; ({ const Value t56577[] = {Value(function(w3454, "", 1, {}, 2))}; invoke(t56576, NM(16), SITE(35325), t56577, uint32_t(1)); }); })}; call(G.css32_3704, undefined, t56575, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t56573, NM(476), SITE(35327), t56574, uint32_t(6)); }); });
{ double e_31137 = 0.0;
for (; (e_31137 < 3.0); (e_31137 = (e_31137 + 1.0))) {
(void)({ const Value t56579 = B14_31102; ({ const Value t56580[] = {Value(((-a2_31111) - 0.7)), Value(((g_31112 + 1.7) + (e_31137 * 1.4))), Value(0.26), ({ const Value t56581 = B14_31102; ({ const Value t56582[] = {sign4_31114, Value(1.0), Value(0.7)}; invoke(t56581, NM(220), SITE(35328), t56582, uint32_t(3)); }); })}; invoke(t56579, NM(349), SITE(35329), t56580, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B14_31102, NM(126), SITE(35330)))) {
(void)({ const Value t56583 = B14_31102; ({ const Value t56584[] = {Value(0.0), Value(0.4), Value((w_31103 * 0.6)), tint4_31113, Value(0.22)}; invoke(t56583, NM(524), SITE(35331), t56584, uint32_t(5)); }); });
}
return undefined;
}
// litAt 117665
Value f3525(double u_31480, Value mixc18_31462, Value day17_31469) { 
return ({ const Value t57578[] = {({ const Value t57579[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_31480)}; call(mixc18_31462, undefined, t57579, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_31469))))}; call(mixc18_31462, undefined, t57578, uint32_t(3)); });
}
// function 118043
Value w3556(const Call& c) { (void)c;     Value v_31717 = c[0]; 
return Value((num(v_31717) * 0.5));
}
// r4 118852
Value f3636(double q3_32295, Value w_32268, Value e_32275, Box* i_32287) { Globals& G = *now_; 
return ({ const Value t59238[] = {get(w_32268, NM(492), SITE(36972)), Value((7995.0 + q3_32295)), ({ double t59239 = (num(get(e_32275, NM(126), SITE(36973))) * 64.0); add(Value(t59239), i_32287->v); })}; call(G.hash_268, undefined, t59238, uint32_t(3)); });
}
// put7 122571
Value f3783(double dx__33440, double dy_33441, Value c2_33338, Value l_33420, Value S44_33421, Value K2_33329, Value z_33331) { 
(void)({ const Value t61755 = c2_33338; invoke(t61755, NM(119), SITE(38440), nullptr, uint32_t(0)); });
{ double e_33442 = 0.0;
for (; ({ double t61757 = e_33442; less(Value(t61757), lengthOf(l_33420, SITE(38441)), 0); }); (void)(e_33442 = (e_33442 + 6.0))) {
{
Value sh4_33443 = element(S44_33421, double(i32(({ Value t61758 = element(l_33420, (e_33442 + 3.0)); (num(t61758) * num(lengthOf(S44_33421, SITE(38442)))); })) | i32(0.0))); Value T6_33444 = element(l_33420, (e_33442 + 2.0));
(void)({ const Value t61759 = K2_33329; ({ const Value t61760[] = {c2_33338, (less(z_33331, Value(200.0), 1) ? ({ const Value t61762 = sh4_33443; Value t61761 = get(t61762, NM(92), SITE(38443)); if (!truthy(t61761)) { t61761 = f35(sh4_33443, Value(true)); set(t61762, NM(92), t61761, SITE(38444)); } t61761; }) : ({ const Value t61764 = sh4_33443; Value t61763 = get(t61764, NM(424), SITE(38445)); if (!truthy(t61763)) { t61763 = f35(sh4_33443, undefined); set(t61764, NM(424), t61763, SITE(38446)); } t61763; })), ({ Value t61765 = element(l_33420, e_33442); add(t61765, Value((dx__33440 * num(T6_33444)))); }), ({ Value t61766 = element(l_33420, (e_33442 + 1.0)); add(t61766, Value((dy_33441 * num(T6_33444)))); }), T6_33444}; invoke(t61759, NM(562), SITE(38447), t61760, uint32_t(5)); }); });
}
} }
(void)({ const Value t61767 = c2_33338; invoke(t61767, NM(204), SITE(38448), nullptr, uint32_t(0)); });
return undefined;
}
// yc 122978
Value f3815(double a2_33727, double T6_33721) { Globals& G = *now_; 
double q2_33728 = std::fabs(a2_33727);
return ((q2_33728 < T6_33721) ? Value((58.0 + (66.0 * Jpow((q2_33728 / T6_33721), 2.0)))) : ({ const Value t62369[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_33728 - T6_33721) / 114.0), 0.8))}; call(G.mix3_265, undefined, t62369, uint32_t(3)); }));
}
// centre 125797
Value w3996(const Call& c) { Globals& G = *now_; (void)c;     Value K2_35018 = c[0]; const Value t66013 = c[1]; needObject(t66013); Value P15_35019 = get(t66013, NM(876), SITE(40503)); Value M7_35020 = get(t66013, NM(1416), SITE(40504)); Value X0_35021 = get(t66013, NM(498), SITE(40505)); Value dX_35022 = get(t66013, NM(1414), SITE(40506)); 
const Value t66014 = K2_35018; needObject(t66014); Value c2_35023 = get(t66014, NM(186), SITE(40507)); Value L5_35024 = get(t66014, NM(207), SITE(40508)); Value css12_35025 = get(t66014, NM(555), SITE(40509)); Value mixc18_35026 = get(t66014, NM(556), SITE(40510)); Value PX_35027 = get(t66014, NM(592), SITE(40511)); Value PY_35028 = get(t66014, NM(593), SITE(40512)); double z_35029 = ({ double t66018 = ({ double t66015 = G.OURS_289; (t66015 + (G.LANE_288 / 2.0)); }); (t66018 + (num(get(({ const Value t66016 = get(K2_35018, NM(500), SITE(40513)); ({ const Value t66017[] = {get(K2_35018, NM(103), SITE(40514))}; invoke(t66016, NM(497), SITE(40515), t66017, uint32_t(1)); }); }), NM(1422), SITE(40516))) / 2.0)); }); Value col_35030 = ({ const Value t66019[] = {({ const Value t66020[] = {({ const Value t66021 = L5_35024; ({ const Value t66022[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t66021, NM(193), SITE(40517), t66022, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t66023[] = {K2_35018}; call(G.eve3_3904, undefined, t66023, uint32_t(1)); }))))}; call(mixc18_35026, undefined, t66020, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t66024[] = {Value(((num(get(K2_35018, NM(613), SITE(40518))) - 0.3) * 2.0))}; call(G.clamp4_264, undefined, t66024, uint32_t(1)); })))))}; call(css12_35025, undefined, t66019, uint32_t(2)); });
Value on14_35031 = Value(false); bool any2_35032 = false;
(void)({ const Value t66025 = c2_35023; invoke(t66025, NM(119), SITE(40519), nullptr, uint32_t(0)); });
{ double i_35033 = 0.0;
for (; less(Value(i_35033), M7_35020, 2); (i_35033 = (i_35033 + 1.0))) {
{
Value X_35034 = add(X0_35021, Value((i_35033 * num(dX_35022)))); Value q2_35035 = ({ const Value t66034 = ({ const Value t66031 = ({ const Value t66027[] = {K2_35018, X_35034}; call(G.solid2_4042, undefined, t66027, uint32_t(2)); }); !truthy(t66031) ? t66031 : ({ const Value t66028[] = {({ const Value t66029 = get(K2_35018, NM(500), SITE(40520)); ({ const Value t66030[] = {X_35034}; invoke(t66029, NM(497), SITE(40521), t66030, uint32_t(1)); }); })}; call(G.plain8_4040, undefined, t66028, uint32_t(1)); }); }); !truthy(t66034) ? t66034 : ({ const Value t66032 = K2_35018; ({ const Value t66033[] = {X_35034, Value(10.0)}; invoke(t66032, NM(598), SITE(40522), t66033, uint32_t(2)); }); }); });
if (truthy(q2_35035)) {
{
Value x_35036 = ({ const Value t66035[] = {X_35034, Value(z_35029)}; call(PX_35027, undefined, t66035, uint32_t(2)); }); Value y_35037 = ({ const Value t66036[] = {element(P15_35019, i_35033), Value(z_35029)}; call(PY_35028, undefined, t66036, uint32_t(2)); });
if (truthy(on14_35031)) { (void)({ const Value t66037 = c2_35023; ({ const Value t66038[] = {x_35036, y_35037}; invoke(t66037, NM(276), SITE(40523), t66038, uint32_t(2)); }); });
 } else { (void)({ const Value t66039 = c2_35023; ({ const Value t66040[] = {x_35036, y_35037}; invoke(t66039, NM(326), SITE(40524), t66040, uint32_t(2)); }); });
 }
(void)(any2_35032 = true);
}
}
(void)(on14_35031 = q2_35035);
}
} }
if (!any2_35032) {
return undefined;
}
(void)({ const Value t66045 = ({ const Value t66041[] = {(truthy(get(K2_35018, NM(640), SITE(40527))) ? ({ const Value t66042[] = {({ const Value t66043 = L5_35024; ({ const Value t66044[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t66043, NM(193), SITE(40525), t66044, uint32_t(1)); }); }), get(L5_35024, NM(104), SITE(40526)), Value(0.1)}; call(mixc18_35026, undefined, t66042, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css12_35025, undefined, t66041, uint32_t(1)); }); set(c2_35023, NM(289), t66045, SITE(40528)); t66045; });
(void)({ const double t66046 = 2.4; set(c2_35023, NM(290), Value(t66046), SITE(40529)); t66046; });
(void)({ const Value t66047 = c2_35023; invoke(t66047, NM(291), SITE(40530), nullptr, uint32_t(0)); });
(void)({ const Value t66048 = col_35030; set(c2_35023, NM(289), t66048, SITE(40531)); t66048; });
(void)({ const double t66049 = 2.0; set(c2_35023, NM(290), Value(t66049), SITE(40532)); t66049; });
(void)({ const Value t66050 = c2_35023; invoke(t66050, NM(291), SITE(40533), nullptr, uint32_t(0)); });
return undefined;
}
// banks 129179
Value f4055(Value sc_35539, Value L5_35540, Value out10_35541, double S03_35542, Value len3_35543, Value free4_35544) { Globals& G = *now_; 
if (!truthy(({ Value t66920 = G.PLOTS_4163; element(t66920, get(get(get(sc_35539, NM(4), SITE(41037)), NM(104), SITE(41038)), NM(80), SITE(41039))); }))) {
return undefined;
}
Value col_35545 = ({ const Value t66921 = sc_35539; ({ const Value t66922[] = {f1150(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t66921, NM(584), SITE(41040), t66922, uint32_t(1)); }); }); Value low9_35546 = f1150(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t66923(listed({Value((-1.0)), Value(1.0)})); t66923.next();) { Value side8_35547 = t66923.now();
{

{ double n3_35559 = 8.0;
for (; (n3_35559 <= 11.0); (n3_35559 = (n3_35559 + 1.0))) {
{
Value z0_35560 = ({ const Value t66927 = ({ Value t66925 = G.Z4_4160; element(t66925, (n3_35559 + 1.0)); }); !t66927.none() ? t66927 : Value(Jmax(40.5, num(add(({ const Value t66926[] = {get(sc_35539, NM(4), SITE(41041)), Value((S03_35542 + (num(len3_35543) / 2.0))), side8_35547}; call(G.tarAt_1498, undefined, t66926, uint32_t(3)); }), Value(4.5))))); }); Value z1_35561 = ({ Value t66928 = G.Z4_4160; element(t66928, n3_35559); }); bool front7_35562 = (n3_35559 == 11.0);
if (((num(z1_35561) - num(z0_35560)) < 4.0)) {
continue;
}
Value last4_35563 = null;
{ double X_35564 = (S03_35542 + 5.0);
for (; ({ double t66930 = X_35564; less(Value(t66930), add(Value(S03_35542), len3_35543), 0); }); (void)(X_35564 = (X_35564 + 10.0))) {
{
Value r4_35565 = ({ double t66931 = X_35564; f4027(sc_35539, Value(t66931), Value(n3_35559), side8_35547); });
if ((!truthy(r4_35565) || !truthy(({ const Value t66932[] = {Value(X_35564), Value(4.0)}; call(free4_35544, undefined, t66932, uint32_t(2)); })))) {
{
(void)(last4_35563 = null);
continue;
}
}
{
Value a2_35566 = f4056(Value((X_35564 - 5.0)), z1_35561, sc_35539, out10_35541, side8_35547); Value b_35567 = f4056(Value((X_35564 + 5.0)), z1_35561, sc_35539, out10_35541, side8_35547);
if (truthy(({ const Value t66935 = ({ const Value t66933 = a2_35566; !truthy(t66933) ? t66933 : b_35567; }); !truthy(t66935) ? t66935 : Value((std::fabs(({ Value t66934 = get(a2_35566, NM(140), SITE(41042)); (num(t66934) - num(get(b_35567, NM(140), SITE(41043)))); })) < 3.0)); }))) {
{
(void)({ const Value t66936 = L5_35540; ({ const Value t66937[] = {({ const Value t66938 = a2_35566; ({ const Value t66939[] = {Value((num(get(a2_35566, NM(140), SITE(41044))) - 0.1)), Value((-0.5))}; invoke(t66938, NM(549), SITE(41045), t66939, uint32_t(2)); }); }), ({ const Value t66940 = b_35567; ({ const Value t66941[] = {Value((num(get(b_35567, NM(140), SITE(41046))) - 0.1)), Value((-0.5))}; invoke(t66940, NM(549), SITE(41047), t66941, uint32_t(2)); }); }), ({ const Value t66942 = b_35567; ({ const Value t66943[] = {add(get(b_35567, NM(140), SITE(41048)), Value(0.34)), Value(0.0)}; invoke(t66942, NM(549), SITE(41049), t66943, uint32_t(2)); }); }), ({ const Value t66944 = a2_35566; ({ const Value t66945[] = {add(get(a2_35566, NM(140), SITE(41050)), Value(0.34)), Value(0.0)}; invoke(t66944, NM(549), SITE(41051), t66945, uint32_t(2)); }); }), col_35545, Value(0.0)}; invoke(t66936, NM(1749), SITE(41052), t66937, uint32_t(6)); }); });
(void)({ const Value t66946 = L5_35540; ({ const Value t66947[] = {({ const Value t66948 = a2_35566; ({ const Value t66949[] = {add(get(a2_35566, NM(140), SITE(41053)), Value(0.34)), Value(0.0)}; invoke(t66948, NM(549), SITE(41054), t66949, uint32_t(2)); }); }), ({ const Value t66950 = b_35567; ({ const Value t66951[] = {add(get(b_35567, NM(140), SITE(41055)), Value(0.34)), Value(0.0)}; invoke(t66950, NM(549), SITE(41056), t66951, uint32_t(2)); }); }), ({ const Value t66952 = b_35567; ({ const Value t66953[] = {Value((num(get(b_35567, NM(140), SITE(41057))) - 0.1)), Value(0.5)}; invoke(t66952, NM(549), SITE(41058), t66953, uint32_t(2)); }); }), ({ const Value t66954 = a2_35566; ({ const Value t66955[] = {Value((num(get(a2_35566, NM(140), SITE(41059))) - 0.1)), Value(0.5)}; invoke(t66954, NM(549), SITE(41060), t66955, uint32_t(2)); }); }), low9_35546, Value(0.0)}; invoke(t66946, NM(1749), SITE(41061), t66947, uint32_t(6)); }); });
}
}
}
if (front7_35562) {
{
Value g_35568 = get(({ const Value t66956 = sc_35539; ({ const Value t66957[] = {Value(X_35564), Value((num(z0_35560) - 2.0)), Value(0.0), side8_35547}; invoke(t66956, NM(1787), SITE(41062), t66957, uint32_t(4)); }); }), NM(186), SITE(41063)); Value col2_35569 = ({ const Value t66958 = sc_35539; ({ const Value t66959[] = {({ const Value t66960 = g_35568; ({ const Value t66961[] = {Value(function(w4058, "", 1, {}, 2))}; invoke(t66960, NM(16), SITE(41064), t66961, uint32_t(1)); }); })}; invoke(t66958, NM(584), SITE(41065), t66959, uint32_t(1)); }); }); Value low10_35570 = ({ const Value t66962 = g_35568; ({ const Value t66963[] = {Value(function(w4059, "", 1, {}, 2))}; invoke(t66962, NM(16), SITE(41066), t66963, uint32_t(1)); }); }); Value a2_35571 = f4056(Value((X_35564 - 5.0)), z0_35560, sc_35539, out10_35541, side8_35547); Value b_35572 = f4056(Value((X_35564 + 5.0)), z0_35560, sc_35539, out10_35541, side8_35547);
if (truthy(({ const Value t66966 = ({ const Value t66964 = a2_35571; !truthy(t66964) ? t66964 : b_35572; }); !truthy(t66966) ? t66966 : Value((std::fabs(({ Value t66965 = get(a2_35571, NM(140), SITE(41067)); (num(t66965) - num(get(b_35572, NM(140), SITE(41068)))); })) < 3.0)); }))) {
{
(void)({ const Value t66967 = L5_35540; ({ const Value t66968[] = {({ const Value t66969 = a2_35571; ({ const Value t66970[] = {Value((num(get(a2_35571, NM(140), SITE(41069))) - 0.1)), Value((-0.5))}; invoke(t66969, NM(549), SITE(41070), t66970, uint32_t(2)); }); }), ({ const Value t66971 = b_35572; ({ const Value t66972[] = {Value((num(get(b_35572, NM(140), SITE(41071))) - 0.1)), Value((-0.5))}; invoke(t66971, NM(549), SITE(41072), t66972, uint32_t(2)); }); }), ({ const Value t66973 = b_35572; ({ const Value t66974[] = {add(get(b_35572, NM(140), SITE(41073)), Value(0.24)), Value(0.0)}; invoke(t66973, NM(549), SITE(41074), t66974, uint32_t(2)); }); }), ({ const Value t66975 = a2_35571; ({ const Value t66976[] = {add(get(a2_35571, NM(140), SITE(41075)), Value(0.24)), Value(0.0)}; invoke(t66975, NM(549), SITE(41076), t66976, uint32_t(2)); }); }), col2_35569, Value(0.0)}; invoke(t66967, NM(1749), SITE(41077), t66968, uint32_t(6)); }); });
(void)({ const Value t66977 = L5_35540; ({ const Value t66978[] = {({ const Value t66979 = a2_35571; ({ const Value t66980[] = {add(get(a2_35571, NM(140), SITE(41078)), Value(0.24)), Value(0.0)}; invoke(t66979, NM(549), SITE(41079), t66980, uint32_t(2)); }); }), ({ const Value t66981 = b_35572; ({ const Value t66982[] = {add(get(b_35572, NM(140), SITE(41080)), Value(0.24)), Value(0.0)}; invoke(t66981, NM(549), SITE(41081), t66982, uint32_t(2)); }); }), ({ const Value t66983 = b_35572; ({ const Value t66984[] = {Value((num(get(b_35572, NM(140), SITE(41082))) - 0.1)), Value(0.5)}; invoke(t66983, NM(549), SITE(41083), t66984, uint32_t(2)); }); }), ({ const Value t66985 = a2_35571; ({ const Value t66986[] = {Value((num(get(a2_35571, NM(140), SITE(41084))) - 0.1)), Value(0.5)}; invoke(t66985, NM(549), SITE(41085), t66986, uint32_t(2)); }); }), low10_35570, Value(0.0)}; invoke(t66977, NM(1749), SITE(41086), t66978, uint32_t(6)); }); });
}
}
}
}
if ((!equal(last4_35563, null) && ({ Value t66987 = last4_35563; !equal(t66987, element(r4_35565, 2.0)); }))) {
{
Value G22_35575 = element(r4_35565, 2.0); double M7_35576 = 3.0;
{ double j_35577 = 0.0;
for (; (j_35577 < M7_35576); (j_35577 = (j_35577 + 1.0))) {
{
Value za_35578 = ({ const Value t66989[] = {z0_35560, z1_35561, Value((j_35577 / M7_35576))}; call(G.mix3_265, undefined, t66989, uint32_t(3)); }); Value zb_35579 = ({ const Value t66990[] = {z0_35560, z1_35561, Value(((j_35577 + 1.0) / M7_35576))}; call(G.mix3_265, undefined, t66990, uint32_t(3)); }); Value a2_35580 = f4056(Value((num(G22_35575) - 0.5)), za_35578, sc_35539, out10_35541, side8_35547); Value a22_35581 = f4056(add(G22_35575, Value(0.5)), za_35578, sc_35539, out10_35541, side8_35547); Value b_35582 = f4056(Value((num(G22_35575) - 0.5)), zb_35579, sc_35539, out10_35541, side8_35547); Value b2_35583 = f4056(add(G22_35575, Value(0.5)), zb_35579, sc_35539, out10_35541, side8_35547);
if (((((!truthy(a2_35580) || !truthy(b_35582)) || !truthy(a22_35581)) || !truthy(b2_35583)) || (std::fabs(({ Value t66991 = get(a2_35580, NM(140), SITE(41087)); (num(t66991) - num(get(b_35582, NM(140), SITE(41088)))); })) > 4.0))) {
continue;
}
(void)({ const Value t66992 = L5_35540; ({ const Value t66993[] = {({ const Value t66994 = a2_35580; ({ const Value t66995[] = {add(get(a2_35580, NM(140), SITE(41089)), Value(0.3)), Value(0.0)}; invoke(t66994, NM(549), SITE(41090), t66995, uint32_t(2)); }); }), ({ const Value t66996 = a22_35581; ({ const Value t66997[] = {add(get(a2_35580, NM(140), SITE(41091)), Value(0.3)), Value(0.0)}; invoke(t66996, NM(549), SITE(41092), t66997, uint32_t(2)); }); }), ({ const Value t66998 = b2_35583; ({ const Value t66999[] = {add(get(b_35582, NM(140), SITE(41093)), Value(0.3)), Value(0.0)}; invoke(t66998, NM(549), SITE(41094), t66999, uint32_t(2)); }); }), ({ const Value t67000 = b_35582; ({ const Value t67001[] = {add(get(b_35582, NM(140), SITE(41095)), Value(0.3)), Value(0.0)}; invoke(t67000, NM(549), SITE(41096), t67001, uint32_t(2)); }); }), col_35545, Value(0.0)}; invoke(t66992, NM(1749), SITE(41097), t66993, uint32_t(6)); }); });
Value u_35584 = f4056(Value((num(G22_35575) - 0.5)), za_35578, sc_35539, out10_35541, side8_35547); Value v_35585 = f4056(Value((num(G22_35575) - 0.5)), zb_35579, sc_35539, out10_35541, side8_35547);
(void)({ const Value t67002 = L5_35540; ({ const Value t67003[] = {({ const Value t67004 = u_35584; ({ const Value t67005[] = {Value((num(get(a2_35580, NM(140), SITE(41098))) - 0.1)), Value(0.0)}; invoke(t67004, NM(549), SITE(41099), t67005, uint32_t(2)); }); }), ({ const Value t67006 = u_35584; ({ const Value t67007[] = {add(get(a2_35580, NM(140), SITE(41100)), Value(0.3)), Value(0.0)}; invoke(t67006, NM(549), SITE(41101), t67007, uint32_t(2)); }); }), ({ const Value t67008 = v_35585; ({ const Value t67009[] = {add(get(b_35582, NM(140), SITE(41102)), Value(0.3)), Value(0.0)}; invoke(t67008, NM(549), SITE(41103), t67009, uint32_t(2)); }); }), ({ const Value t67010 = v_35585; ({ const Value t67011[] = {Value((num(get(b_35582, NM(140), SITE(41104))) - 0.1)), Value(0.0)}; invoke(t67010, NM(549), SITE(41105), t67011, uint32_t(2)); }); }), low9_35546, Value(0.0)}; invoke(t67002, NM(1749), SITE(41106), t67003, uint32_t(6)); }); });
}
} }
}
}
(void)(last4_35563 = element(r4_35565, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// soft9 129669
double f4113(Value A3_36043, Value i_36044, Value j_36045, Value N8_35962) { 
Value q2_36046 = element(A3_36043, i_36044); double v_36047 = ({ double t67820 = (0.5 * num(element(q2_36046, j_36045))); (t67820 + (0.25 * num(({ Value t67819 = element(q2_36046, (num(j_36045) - 1.0)); add(t67819, element(q2_36046, add(j_36045, Value(1.0)))); })))); });
if ((!truthy(i_36044) || equal(i_36044, Value((num(N8_35962) - 1.0))))) {
return v_36047;
}
Value a2_36048 = element(A3_36043, (num(i_36044) - 1.0)); Value b_36049 = element(A3_36043, add(i_36044, Value(1.0)));
return ({ double t67825 = ((0.5 * v_36047) + (0.0625 * num(({ Value t67823 = ({ Value t67822 = ({ Value t67821 = element(a2_36048, (num(j_36045) - 1.0)); add(t67821, element(a2_36048, add(j_36045, Value(1.0)))); }); add(t67822, element(b_36049, (num(j_36045) - 1.0))); }); add(t67823, element(b_36049, add(j_36045, Value(1.0)))); })))); (t67825 + (0.125 * num(({ Value t67824 = element(a2_36048, j_36045); add(t67824, element(b_36049, j_36045)); })))); });
}
// function 129720
Value w4127(const Call& c) { (void)c;   const Value o_36100 = c.fn->held_()[0];   
return get(o_36100, NM(724), SITE(41676));
}
// function 129771
Value w4143(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36108 = c.fn->held_()[0]; const Value wall6_36143 = c.fn->held_()[1];  Value e_36144 = c[0]; 
return ({ const Value t68011[] = {({ const Value t68012[] = {sc_36108, get(e_36144, NM(1195), SITE(41840))}; call(G.A__4208, undefined, t68012, uint32_t(2)); }), ({ const Value t68013[] = {listed({Value(255.0), Value(240.0), Value(205.0)}), get(get(e_36144, NM(1195), SITE(41841)), NM(259), SITE(41842))}; call(G.dim5_4191, undefined, t68013, uint32_t(2)); }), Value((0.9 * Jmax(num(wall6_36143), num(get(get(e_36144, NM(1195), SITE(41843)), NM(61), SITE(41844))))))}; call(G.mixc7_4190, undefined, t68011, uint32_t(3)); });
}
// function 130026
Value w4206(const Call& c) { (void)c;   const Value L5_36417 = c.fn->held_()[0]; const Value w_36434 = c.fn->held_()[1];  Value v_36458 = c[0]; Value n3_36459 = c[1]; 
return ({ const Value t68439 = L5_36417; ({ const Value t68440[] = {element(v_36458, 0.0), element(v_36458, 1.0), Value(0.0), element(element(w_36434, n3_36459), 0.0), element(element(w_36434, n3_36459), 1.0)}; invoke(t68439, NM(716), SITE(42213), t68440, uint32_t(5)); }); });
}
// function 130161
Value w4219(const Call& c) { (void)c;   const double X_36628 = num(c.fn->held_()[0]);  Value q2_36647 = c[0]; 
return Value((less(Value(X_36628), get(q2_36647, NM(103), SITE(42430)), 1) && less(Value(X_36628), get(q2_36647, NM(101), SITE(42431)), 0)));
}
// face7 131016
Value f4330(Value l_37464, double d_37465, Value c3_37466, Value e_37460, Value a2_37446, Value dock_37443, Value L5_37441) { Globals& G = *now_; 
double o_37467 = ({ double t70088 = G.P13_4270; (t70088 + (num(e_37460) * d_37465)); }); Value g_37468 = ({ const Value t70089 = l_37464; ({ const Value t70090[] = {Value(function(w4331, "", 1, {a2_37446, dock_37443, Value(o_37467)}, 2))}; invoke(t70089, NM(16), SITE(43308), t70090, uint32_t(1)); }); });
(void)({ const Value t70091 = L5_37441; ({ Arr* t70092 = array(3); spread(t70092, (less(e_37460, Value(0.0), 0) ? listed({element(g_37468, 1.0), element(g_37468, 0.0), element(g_37468, 3.0), element(g_37468, 2.0)}) : g_37468)); t70092->push(c3_37466); t70092->push(Value(3.0)); const Value t70092r = invoke(t70091, NM(1749), SITE(43309), t70092->a, uint32_t(t70092->n)); keep(t70092); t70092r; }); });
return undefined;
}
// wet7 131890
double f4371(double y_37793, Value B14_37758) { Globals& G = *now_; 
return (less(get(B14_37758, NM(1830), SITE(43643)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t70690[] = {Value(y_37793), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t70690, uint32_t(3)); }))))));
}
// girth 132071
double f4401(Value p_38014) { 
return (2.75 + ((1.7 * (f4399(p_38014) + 2.95)) * 0.5));
}
// tape2 134745
Value f4484(double x_38688, double w_38689, double n3_38690, Value L5_38459, Value R6_38460, Value out10_38458) { 
{ double i_38691 = 0.0;
for (; (i_38691 < 24.0); (i_38691 = (i_38691 + 1.0))) {
{ double j_38692 = 0.0;
for (; (j_38692 < n3_38690); (j_38692 = (j_38692 + 1.0))) {
{
Value o_38693 = add(L5_38459, Value((({ double t71991 = (num(R6_38460) - num(L5_38459)); (t71991 * i_38691); }) / 24.0))); Value e_38694 = add(L5_38459, Value((({ double t71992 = (num(R6_38460) - num(L5_38459)); (t71992 * (i_38691 + 1.0)); }) / 24.0))); double u_38695 = (x_38688 + (j_38692 * w_38689));
(void)({ const Value t71993 = out10_38458; ({ const Value t71994[] = {made(SHAPE(682), {listed({listed({Value(u_38695), o_38693}), listed({Value((u_38695 + w_38689)), o_38693}), listed({Value((u_38695 + w_38689)), e_38694}), listed({Value(u_38695), e_38694})}), (truthy(double(i32(({ double t71995 = i_38691; (t71995 + j_38692); })) & i32(1.0))) ? listed({Value(214.0), Value(172.0), Value(44.0)}) : listed({Value(34.0), Value(34.0), Value(36.0)}))})}; invoke(t71993, NM(2), SITE(44177), t71994, uint32_t(1)); }); });
}
} }
} }
return undefined;
}
// temples 135106
Value f4530(Value sc_39002, Value L5_39003, double S03_39004, Value len3_39005, Value line10_39006, Value at19_39007) { Globals& G = *now_; 
Value w_39008 = get(sc_39002, NM(4), SITE(44380)); Value sd_39009 = get(w_39008, NM(492), SITE(44381)); Value snow2_39010 = get(sc_39002, NM(613), SITE(44382));
for (Walk t72420(listed({Value((-1.0)), Value(1.0)})); t72420.next();) { Value side8_39011 = t72420.now();
{ double i_39012 = std::floor(({ double t72422 = (S03_39004 - G.CELL15_4426); (t72422 / G.CELL15_4426); }));
for (; ({ double t72424 = ({ double t72423 = i_39012; (t72423 * G.CELL15_4426); }); less(Value(t72424), add(Value(S03_39004), len3_39005), 0); }); (i_39012 = (i_39012 + 1.0))) {
{
double n3_39013 = ({ double t72425 = i_39012; (t72425 + (less(side8_39011, Value(0.0), 1) ? 40009.0 : 0.0)); }); double X_39015 = ({ double t72427 = ({ double t72426 = (i_39012 + 0.1); (t72426 + (0.8 * num(f4531(1.0, undefined, sd_39009, n3_39013)))); }); (t72427 * G.CELL15_4426); });
if ((((((X_39015 < S03_39004) || less(Value(X_39015), add(Value(S03_39004), len3_39005), 3)) || less(f4531(0.0, undefined, sd_39009, n3_39013), Value(0.66), 1)) || less(({ const Value t72428[] = {w_39008, Value(X_39015)}; call(G.rimAt_4433, undefined, t72428, uint32_t(2)); }), Value(0.9), 0)) || less(({ const Value t72429[] = {w_39008, Value(X_39015), side8_39011}; call(G.plateauAt_1490, undefined, t72429, uint32_t(3)); }), Value(0.02), 1))) {
continue;
}
Value p_39016 = ({ const Value t72430[] = {Value(X_39015)}; call(line10_39006, undefined, t72430, uint32_t(1)); }); double o_39017 = (640.0 + (230.0 * num(f4531(2.0, undefined, sd_39009, n3_39013)))); double v_39018 = std::fabs(num(({ const Value t72431[] = {p_39016, Value((num(side8_39011) * o_39017))}; call(G.bow2_4151, undefined, t72431, uint32_t(2)); }))); double k_39019 = ((0.17 * v_39018) / 760.0); Value q__39020 = ({ Value t72438 = ({ Value t72434 = ({ Value t72433 = get(p_39016, NM(7), SITE(44383)); add(t72433, element(({ const Value t72432[] = {p_39016, Value((num(side8_39011) * v_39018))}; call(G.aside_4148, undefined, t72432, uint32_t(2)); }), 0.0)); }); add(t72434, get(sc_39002, NM(1859), SITE(44384))); }); f4522(sc_39002, t72438, ({ Value t72437 = ({ Value t72436 = get(p_39016, NM(493), SITE(44385)); add(t72436, element(({ const Value t72435[] = {p_39016, Value((num(side8_39011) * v_39018))}; call(G.aside_4148, undefined, t72435, uint32_t(2)); }), 1.0)); }); add(t72437, get(sc_39002, NM(1860), SITE(44386))); }), Value(X_39015), v_39018); }); Value H7_39021 = get(q__39020, NM(140), SITE(44387));
if (less(get(q__39020, NM(61), SITE(44388)), Value(0.9), 0)) {
continue;
}
bool pale2_39022 = less(f4531(3.0, undefined, sd_39009, n3_39013), Value(0.5), 0); double first4_39023 = (pale2_39022 ? 0.0 : 3.0); double top3_39024 = (pale2_39022 ? (2200.0 - (60.0 * num(f4531(4.0, undefined, sd_39009, n3_39013)))) : (1960.0 - (70.0 * num(f4531(4.0, undefined, sd_39009, n3_39013))))); double wide4_39025 = ((pale2_39022 ? 26.0 : 60.0) + (50.0 * num(f4531(5.0, undefined, sd_39009, n3_39013)))); double long4_39026 = (1.0 + (0.9 * num(f4531(6.0, undefined, sd_39009, n3_39013)))); double size2_39027 = (v_39018 / 760.0); double turn8_39028 = (num(f4531(7.0, undefined, sd_39009, n3_39013)) * 3.14); Value rings4_39029 = Value(array());
{ Box* j_39032 = box(Value(first4_39023));
for (bool t72439 = false;; t72439 = true) { if (t72439) { j_39032 = box(j_39032->v); (j_39032->v = Value((num(j_39032->v) + 1.0)));
 } if (!({ Value t72440 = j_39032->v; less(t72440, lengthOf(G.BEDS_4429, SITE(44389)), 0); })) break;
{
double h4_39033 = (equal(j_39032->v, Value(first4_39023)) ? top3_39024 : ({ double t72442 = (top3_39024 - (8.0 * (num(j_39032->v) - first4_39023))); Jmin(t72442, num(element(({ Value t72441 = G.BEDS_4429; element(t72441, j_39032->v); }), 0.0))); })); double out10_39034 = (wide4_39025 + (({ Value t72444 = element(({ Value t72443 = G.BEDS_4429; element(t72443, j_39032->v); }), 1.0); (num(t72444) - num(element(element(G.BEDS_4429, first4_39023), 1.0))); }) * 0.62));
(void)({ const Value t72445 = rings4_39029; ({ const Value t72446[] = {({ const Value t72447 = global(NM(122), SITE(44390)); ({ const Value t72448[] = {made(SHAPE(6), {Value(G.SIDES3_4427)}), Value(function(w4532, "", 2, {Value(out10_39034), Value(size2_39027), Value(long4_39026), H7_39021, Value(h4_39033), Value(k_39019), Value(turn8_39028), at19_39007, p_39016, side8_39011, Value(o_39017), sc_39002, Value(n3_39013), Value(reinterpret_cast<uint64_t>(j_39032), 0), sd_39009}, 2))}; invoke(t72447, NM(123), SITE(44391), t72448, uint32_t(2)); }); })}; invoke(t72445, NM(2), SITE(44392), t72446, uint32_t(1)); }); });
}
} }
{ double j_39045 = 0.0;
for (; ({ double t72450 = (j_39045 + 1.0); less(Value(t72450), lengthOf(rings4_39029, SITE(44393)), 0); }); (j_39045 = (j_39045 + 1.0))) {
{ double c2_39046 = 0.0;
for (; ({ double t72452 = c2_39046; (t72452 < G.SIDES3_4427); }); (c2_39046 = (c2_39046 + 1.0))) {
{
double e_39047 = ({ double t72453 = (c2_39046 + 1.0); Jmod(t72453, G.SIDES3_4427); }); double flat12_39048 = double(i32((j_39045 + first4_39023)) & i32(1.0)); Value q2_39049 = listed({listed({Value(j_39045), Value(c2_39046), Value(0.0)}), listed({Value(j_39045), Value(e_39047), Value(1.0)}), listed({Value((j_39045 + 1.0)), Value(e_39047), Value(1.0)}), listed({Value(j_39045), Value(c2_39046), Value(0.0)}), listed({Value((j_39045 + 1.0)), Value(e_39047), Value(1.0)}), listed({Value((j_39045 + 1.0)), Value(c2_39046), Value(0.0)})});
for (Walk t72454(q2_39049); t72454.next();) { const Value t72455 = listOf(t72454.now()); Value y_39050 = element(t72455, 0.0); Value x_39051 = element(t72455, 1.0); Value last4_39052 = element(t72455, 2.0);
{
Value g_39053 = element(element(rings4_39029, y_39050), x_39051); double s2_39054 = (0.76 + ({ double t72456 = (0.3 * num(get(g_39053, NM(174), SITE(44394)))); (t72456 / (std::fabs(num(get(g_39053, NM(174), SITE(44395)))) + 40.0)); }));
(void)({ const Value t72457 = L5_39003; ({ const Value t72458[] = {get(g_39053, NM(124), SITE(44396)), ({ const Value t72459[] = {sc_39002, Value((s2_39054 * num(get(g_39053, NM(129), SITE(44397))))), Value((truthy(flat12_39048) ? 0.8 : 0.15))}; call(G.grey_4435, undefined, t72459, uint32_t(3)); }), Value(6.0), (truthy(({ const Value t72460 = last4_39052; !truthy(t72460) ? t72460 : Value((e_39047 == 0.0)); })) ? add(get(g_39053, NM(4), SITE(44398)), Value(565.0)) : get(g_39053, NM(4), SITE(44399))), get(g_39053, NM(296), SITE(44400)), G.WHITE28_4436, Value((less(snow2_39010, Value(0.02), 1) ? (1.0 - (num(snow2_39010) * (truthy(flat12_39048) ? 0.62 : 0.2))) : 1.0))}; invoke(t72457, NM(716), SITE(44401), t72458, uint32_t(7)); }); });
}
}
}
} }
} }
}
} }
}
return undefined;
}
// n3 137720
Value f4650(Value t_39838, double sl_39832, Box* ex_39682, Box* eb_39683) { 
return f4651(Value(std::sin(num(t_39838))), sl_39832, (-std::cos(num(t_39838))), ex_39682, eb_39683);
}
// function 137799
Value w4662(const Call& c) { (void)c;     Value a2_39916 = c[0]; Value b_39917 = c[1]; 
return Value(({ Value t74209 = element(a2_39916, 0.0); (num(t74209) - num(element(b_39917, 0.0))); }));
}
// r4 138036
double f4711(Value z_40163, Value card5_40125, double k_40131, double q2_40137) { 
return Jround((((num(get(card5_40125, NM(369), SITE(46243))) - num(z_40163)) * k_40131) / q2_40137));
}
// function 138401
Value w4760(const Call& c) { (void)c;   const Value t_40476 = c.fn->held_()[0];  Value v_40488 = c[0]; Value k_40489 = c[1]; 
return Value(({ double t74977 = (num(v_40488) * 0.55); (t74977 + (num(element(get(t_40476, NM(1104), SITE(46534)), k_40489)) * 0.25)); }));
}
// w 139196
Value f4800(double a2_40762, double b_40763, double y02_40764, double y12_40765, Value c2_40766, double z_40767, Value K2_40756, Value X_40757, Value e_40759) { if (missing(z_40767)) z_40767 = 0.0; 
return ({ const Value t75616 = K2_40756; ({ const Value t75617[] = {add(X_40757, Value(a2_40762)), add(X_40757, Value(b_40763)), Value(y02_40764), Value(y12_40765), Value((num(e_40759) - z_40767)), c2_40766}; invoke(t75616, NM(621), SITE(47036), t75617, uint32_t(6)); }); });
}
// level2 139514
Value f4816(Value X_40861, Value m3_40854) { Globals& G = *now_; 
return ({ const Value t75837[] = {Value((less(X_40861, get(m3_40854, NM(103), SITE(47212)), 0) ? ((num(get(m3_40854, NM(103), SITE(47209))) - 500.0) - num(X_40861)) : (({ double t75838 = (num(X_40861) - num(get(m3_40854, NM(103), SITE(47210)))); (t75838 - num(get(m3_40854, NM(101), SITE(47211)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_267, undefined, t75837, uint32_t(3)); });
}
// under13 139626
Value f4832(double X_40914, Value S44_40892, Value sc_40874) { 
return f4851(get(S44_40892, NM(891), SITE(47317)), sc_40874);
}
// lights2 139883
Value f4866(Value A3_41172, Value st6_41173) { Globals& G = *now_; 
Value q2_41174 = get(st6_41173, NM(482), SITE(47451)); Value w_41175 = get(A3_41172, NM(4), SITE(47452)); Value m3_41176 = get(w_41175, NM(482), SITE(47453));
if ((!truthy(q2_41174) || !truthy(m3_41176))) {
return undefined;
}
double X_41177 = (num(({ Value t76427 = get(m3_41176, NM(103), SITE(47454)); add(t76427, Value(G.TREE2_4607)); })) - 0.16); Value amber_41180 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_41181 = ({ const Value t76428 = get(q2_41174, NM(574), SITE(47455)); truthy(t76428) ? t76428 : Value(0.0); }); bool foul_41182 = less(get(q2_41174, NM(1910), SITE(47456)), Value(0.0), 1);
Value mine7_41183 = ({ const Value t76429[] = {get(q2_41174, NM(1911), SITE(47457)), get(q2_41174, NM(1912), SITE(47458)), get(q2_41174, NM(1910), SITE(47459))}; call(G.beams2_4548, undefined, t76429, uint32_t(3)); }); Value theirs2_41184 = ({ const Value t76431 = get(q2_41174, NM(1913), SITE(47460)); !truthy(t76431) ? t76431 : ({ const Value t76430[] = {get(get(q2_41174, NM(1913), SITE(47461)), NM(1911), SITE(47462)), get(q2_41174, NM(1912), SITE(47463))}; call(G.beams2_4548, undefined, t76430, uint32_t(2)); }); }); Value E2_41185 = (truthy(get(q2_41174, NM(1913), SITE(47464))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_41186 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t76432(listed({listed({Value(0.145), mine7_41183}), listed({Value((-0.145)), theirs2_41184})})); t76432.next();) { const Value t76433 = listOf(t76432.now()); Value e_41193 = element(t76433, 0.0); Value l_41194 = element(t76433, 1.0);
if (truthy(l_41194)) {
{
if (truthy(get(l_41194, NM(1893), SITE(47465)))) {
(void)f4868(e_41193, 0.0, pale2_41186, A3_41172, X_41177);
}
if (truthy(get(l_41194, NM(1613), SITE(47466)))) {
(void)f4868(e_41193, 1.0, pale2_41186, A3_41172, X_41177);
}
}
}
}
{ double i_41195 = 1.0;
for (; (i_41195 < 4.0); (i_41195 = (i_41195 + 1.0))) {
if ((truthy(get(q2_41174, NM(1894), SITE(47467))) ? equal(n3_41181, Value(3.0)) : equal(n3_41181, Value(i_41195)))) {
for (Walk t76435(E2_41185); t76435.next();) { Value e_41196 = t76435.now();
(void)f4868(e_41196, (i_41195 + 1.0), amber_41180, A3_41172, X_41177);
}
}
} }
if (less(n3_41181, Value(4.0), 3)) {
{
if (truthy(theirs2_41184)) {
(void)f4868(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_41172, X_41177);
}
if (!foul_41182) {
(void)f4868(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_41172, X_41177);
}
}
}
if (truthy(get(mine7_41183, NM(159), SITE(47468)))) {
(void)f4868(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_41172, X_41177);
}
return undefined;
}
Value w4866(const Call& c) { (void)c;  return Value(f4866(c[0], c[1])); }
// clocks 139957
Value f4876(Value A3_41247, Value st6_41248) { Globals& G = *now_; 
Value m3_41249 = get(get(A3_41247, NM(4), SITE(47567)), NM(482), SITE(47568)); Value s2_41250 = ({ Value t76566 = get(m3_41249, NM(103), SITE(47569)); add(t76566, get(G.TOWER3_4398, NM(477), SITE(47570))); });
if ((((!truthy(get(({ const Value t76567[] = {get(A3_41247, NM(4), SITE(47571))}; call(G.siteOf_4402, undefined, t76567, uint32_t(1)); }), NM(1850), SITE(47572))) || ({ Value t76568 = get(st6_41248, NM(174), SITE(47573)); equal(t76568, ({ 0.0; undefined; })); })) || ((num(s2_41250) - num(get(st6_41248, NM(103), SITE(47574)))) > 420.0)) || ({ Value t76569 = add(s2_41250, Value(8.0)); less(t76569, get(st6_41248, NM(103), SITE(47575)), 0); }))) {
return undefined;
}
Value H7_41251 = ({ const Value t76571 = A3_41247; Value t76570 = get(t76571, NM(1921), SITE(47576)); if (!truthy(t76570)) { t76570 = ({ const Value t76572[] = {Value(8.0)}; construct(G.Heap_4714, t76572, uint32_t(1)); }); set(t76571, NM(1921), t76570, SITE(47577)); } t76570; }); Value e_41252 = get(A3_41247, NM(287), SITE(47578)); double o0_41253 = ({ double t76573 = (G.EL2_4600 - 0.15); (t76573 - num(get(G.TOWER3_4398, NM(550), SITE(47579)))); });
(void)({ const double t76574 = 0.0; set(H7_41251, NM(126), Value(t76574), SITE(47580)); t76574; });
(void)({ const Value t76576 = ({ const Value t76575[] = {get(st6_41248, NM(174), SITE(47581))}; call(G.hands_4399, undefined, t76575, uint32_t(1)); }); ({ const Value t76577[] = {Value(function(w4878, "", 2, {H7_41251, Value(o0_41253), A3_41247, m3_41249, e_41252}, 2))}; invoke(t76576, NM(21), SITE(47582), t76577, uint32_t(1)); }); });
(void)({ const Value t76578 = get(A3_41247, NM(522), SITE(47583)); ({ const Value t76579[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76578, NM(76), SITE(47584), t76579, uint32_t(2)); }); });
(void)({ const Value t76580 = get(A3_41247, NM(522), SITE(47585)); ({ const Value t76581[] = {TX(1968), get(H7_41251, NM(116), SITE(47586)), Value((num(get(H7_41251, NM(126), SITE(47587))) * 7.0))}; invoke(t76580, NM(1015), SITE(47588), t76581, uint32_t(3)); }); });
return undefined;
}
Value w4876(const Call& c) { (void)c;  return Value(f4876(c[0], c[1])); }
// function 139966
Value w4879(const Call& c) { Globals& G = *now_; (void)c;   const Value i_41260 = c.fn->held_()[0]; const double o0_41253 = num(c.fn->held_()[1]); const Value A3_41247 = c.fn->held_()[2]; const Value m3_41249 = c.fn->held_()[3]; const Value e_41252 = c.fn->held_()[4];  const Value t76595 = listOf(c[0]); Value u_41261 = element(t76595, 0.0); Value v_41262 = element(t76595, 1.0); 
return ({ double t76599 = ({ double t76596 = (num(get(G.TOWER3_4398, NM(477), SITE(47596))) - 0.09); (t76596 - (0.02 * num(i_41260))); }); double t76600 = ({ double t76597 = (o0_41253 - num(get(G.TOWER3_4398, NM(664), SITE(47597)))); (t76597 + (num(u_41261) * num(get(G.TOWER3_4398, NM(61), SITE(47598))))); }); f4877(Value(t76599), t76600, ({ Value t76598 = get(G.TOWER3_4398, NM(8), SITE(47599)); add(t76598, Value((num(v_41262) * num(get(G.TOWER3_4398, NM(61), SITE(47600)))))); }), A3_41247, m3_41249, e_41252); });
}
// crowd4 140106
Value f4894(Value w_41350, Value g_41351, Value ground8_41352) { Globals& G = *now_; 
Value k_41353 = ({ const Value t76787 = G.KEPT5_4645; ({ const Value t76788[] = {g_41351}; invoke(t76787, NM(75), SITE(47745), t76788, uint32_t(1)); }); });
if (truthy(k_41353)) {
return k_41353;
}
(void)(k_41353 = made(SHAPE(729), {Value(array()), Value(array()), Value(array())}));
(void)({ const Value t76789 = G.KEPT5_4645; ({ const Value t76790[] = {g_41351, k_41353}; invoke(t76789, NM(76), SITE(47746), t76790, uint32_t(2)); }); });
for (Walk t76791(listed({listed({get(g_41351, NM(103), SITE(47747)), Value((-46.0)), Value(30.0), Value(0.42), Value(1.0)}), listed({get(g_41351, NM(101), SITE(47748)), Value((-56.0)), Value(40.0), Value(0.6), Value(2.0)})})); t76791.next();) { const Value t76792 = listOf(t76791.now()); Value s0_41354 = element(t76792, 0.0); Value from4_41355 = element(t76792, 1.0); Value to2_41356 = element(t76792, 2.0); Value many4_41357 = element(t76792, 3.0); Value e_41358 = element(t76792, 4.0);
{
if (truthy(({ const Value t76793[] = {w_41350, s0_41354}; call(G.lonely_4644, undefined, t76793, uint32_t(2)); }))) {
continue;
}
Value near15_41359 = ({ const Value t76794 = w_41350; ({ const Value t76795[] = {Value((num(s0_41354) - 200.0)), add(s0_41354, Value(200.0))}; invoke(t76794, NM(100), SITE(47749), t76795, uint32_t(2)); }); });
for (Walk t76796(listed({Value((-1.0)), Value(1.0)})); t76796.next();) { Value side8_41360 = t76796.now();
{ Box* n3_41361 = box(Value(0.0)); Box* X_41362 = box(add(s0_41354, from4_41355));
for (bool t76797 = false;; t76797 = true) { if (t76797) { n3_41361 = box(n3_41361->v); X_41362 = box(X_41362->v); (void)(X_41362->v = add(X_41362->v, Value(2.5)));
(n3_41361->v = Value((num(n3_41361->v) + 1.0)));
 } if (!({ Value t76798 = X_41362->v; less(t76798, add(s0_41354, to2_41356), 0); })) break;
{
if (((std::fabs((num(add(X_41362->v, Value(1.25))) - num(s0_41354))) < 2.2) || ((std::fabs(({ double t76799 = (num(add(X_41362->v, Value(1.25))) - num(s0_41354)); (t76799 - G.AHEAD2_4629); })) < 2.0) && equal(e_41358, Value(1.0))))) {
continue;
}
if (truthy(({ const Value t76800 = near15_41359; ({ const Value t76801[] = {Value(function(w4895, "", 1, {Value(reinterpret_cast<uint64_t>(X_41362), 0)}, 2))}; invoke(t76800, NM(73), SITE(47750), t76801, uint32_t(1)); }); }))) {
continue;
}
Value q2_41363 = f4893(w_41350, g_41351, X_41362->v); Value o_41364 = (less(side8_41360, Value(0.0), 0) ? Value((num(get(q2_41363, NM(207), SITE(47751))) - 0.7)) : add(get(q2_41363, NM(329), SITE(47752)), Value(0.7)));
if (truthy(({ const Value t76802 = get(q2_41363, NM(1930), SITE(47753)); !truthy(t76802) ? t76802 : Value(less(side8_41360, Value(0.0), 0)); }))) {
continue;
}
Value H7_41365 = ({ const Value t76803 = w_41350; ({ const Value t76804[] = {X_41362->v}; invoke(t76803, NM(42), SITE(47754), t76804, uint32_t(1)); }); }); double up6_41366 = (num(({ const Value t76805 = ground8_41352; ({ const Value t76806[] = {add(X_41362->v, Value(1.2)), Value(54.0), side8_41360}; invoke(t76805, NM(640), SITE(47755), t76806, uint32_t(3)); }); })) - num(H7_41365));
if (truthy(({ const Value t76820 = ({ const Value t76819 = ({ const Value t76818 = ({ const Value t76811 = ({ const Value t76807 = ground8_41352; ({ const Value t76808[] = {X_41362->v, side8_41360}; invoke(t76807, NM(754), SITE(47756), t76808, uint32_t(2)); }); }); truthy(t76811) ? t76811 : Value(!truthy(({ const Value t76809 = ground8_41352; ({ const Value t76810[] = {X_41362->v, side8_41360}; invoke(t76809, NM(137), SITE(47757), t76810, uint32_t(2)); }); }))); }); truthy(t76818) ? t76818 : ({ const bool t76817 = less(side8_41360, Value(0.0), 0); !t76817 ? Value(t76817) : ({ Value t76813; t76813 = lengthOf(({ const Value t76814 = get(ground8_41352, NM(104), SITE(47758)); const Value t76815 = get(t76814, NM(1472), SITE(47759)); if (t76815.none()) goto L76812; ({ const Value t76816[] = {Value((num(X_41362->v) - 3.0)), add(X_41362->v, Value(6.0))}; call(t76815, t76814, t76816, uint32_t(2)); }); }), SITE(47760)); L76812: t76813; }); }); }); truthy(t76819) ? t76819 : Value((up6_41366 > 2.4)); }); truthy(t76820) ? t76820 : Value((up6_41366 < (-4.0))); }))) {
continue;
}
if ((Jmod(num(n3_41361->v), 9.0) == 4.0)) {
(void)({ const Value t76821 = get(k_41353, NM(1931), SITE(47761)); ({ const Value t76822[] = {listed({add(X_41362->v, Value(1.2)), add(o_41364, Value((num(side8_41360) * 2.3)))})}; invoke(t76821, NM(2), SITE(47762), t76822, uint32_t(1)); }); });
}
(void)({ const Value t76823 = get(k_41353, NM(342), SITE(47763)); ({ const Value t76824[] = {listed({X_41362->v, add(X_41362->v, Value(2.4)), o_41364})}; invoke(t76823, NM(2), SITE(47764), t76824, uint32_t(1)); }); });
double thick_41367 = (num(many4_41357) * (1.0 - ((0.55 * std::fabs((num(X_41362->v) - num(s0_41354)))) / 56.0)));
{ Box* r4_41369 = box(Value(0.0));
for (bool t76825 = false;; t76825 = true) { if (t76825) { r4_41369 = box(r4_41369->v); (r4_41369->v = Value((num(r4_41369->v) + 1.0)));
 } if (!less(r4_41369->v, Value(2.0), 0)) break;
{ Box* i_41370 = box(Value(0.0));
for (bool t76826 = false;; t76826 = true) { if (t76826) { i_41370 = box(i_41370->v); (i_41370->v = Value((num(i_41370->v) + 1.0)));
 } if (!less(i_41370->v, Value(4.0), 0)) break;
{

if (({ Value t76827 = f4896(1.0, w_41350, e_41358, side8_41360, n3_41361, r4_41369, i_41370); less(t76827, Value((thick_41367 * (truthy(r4_41369->v) ? 0.5 : 1.0))), 1); })) {
continue;
}
(void)({ const Value t76828 = get(k_41353, NM(505), SITE(47765)); ({ const Value t76829[] = {listed({({ Value t76831 = X_41362->v; add(t76831, Value((num(({ Value t76830 = add(i_41370->v, Value(0.2)); add(t76830, Value((0.6 * num(f4896(2.0, w_41350, e_41358, side8_41360, n3_41361, r4_41369, i_41370))))); })) * 0.62))); }), add(o_41364, Value((num(side8_41360) * ({ double t76832 = (0.5 + (num(r4_41369->v) * 0.75)); (t76832 + (0.25 * num(f4896(3.0, w_41350, e_41358, side8_41360, n3_41361, r4_41369, i_41370)))); })))), Value(double(i32(({ Value t76833 = f4896(4.0, w_41350, e_41358, side8_41360, n3_41361, r4_41369, i_41370); (num(t76833) * G.FANS_4357); })) | i32(0.0))), f4896(5.0, w_41350, e_41358, side8_41360, n3_41361, r4_41369, i_41370), f4896(6.0, w_41350, e_41358, side8_41360, n3_41361, r4_41369, i_41370)})}; invoke(t76828, NM(2), SITE(47766), t76829, uint32_t(1)); }); });
}
} }
} }
}
} }
}
}
}
return k_41353;
}
// Y 140293
double f4918(Value h4_41557, double u_41550) { Globals& G = *now_; 
return ({ double t77074 = (G.H5_4651 - 4.0); (t77074 - (num(h4_41557) * u_41550)); });
}
// function 140563
Value w4956(const Call& c) { (void)c;     const Value t77391 = listOf(c[0]); Value s3_41792 = element(t77391, 0.0); Value z_41793 = element(t77391, 1.0); Value size2_41794 = element(t77391, 2.0); Value paint4_41795 = element(t77391, 3.0); Value H7_41796 = element(t77391, 4.0); 
return made(SHAPE(735), {s3_41792, z_41793, size2_41794, paint4_41795, H7_41796});
}
// sheetOf3 144581
Value f5153(Value q2_42883, Value sx_42884, double i_42885, double j_42886, Box* trim_42443, Value E2_42441, Value kind3_42726, double M7_42708, Value tub_42705, Value skin4_42725, Value own9_42451, double zH_42479, Value bay4_42703, Value Hd_42477, Value uH_42484, Value put7_42498, Value V5_42497, Value len3_42456, double kS_42458, double S44_42450, double sideY_42459, double TT_42452, double tw_42460, double kE_42462, double th2_42461) { 
if (truthy(({ const Value t79512 = ({ const Value t79499 = ({ const Value t79498 = trim_42443->v; !truthy(t79498) ? t79498 : get(E2_42441, NM(1040), SITE(49326)); }); !truthy(t79499) ? t79499 : Value(!truthy(element(kind3_42726, i_42885))); }); !truthy(t79512) ? t79512 : Value(((j_42886 >= M7_42708) ? ({ Value t79502 = element(get(element(q2_42883, 0.0), NM(124), SITE(49327)), 2.0); less(t79502, element(({ const Value t79500 = get(E2_42441, NM(1040), SITE(49328)); ({ const Value t79501[] = {Value((-1.0))}; invoke(t79500, NM(81), SITE(49329), t79501, uint32_t(1)); }); }), 0.0), 0); }) : ((({ Value t79505 = element(get(element(q2_42883, 2.0), NM(124), SITE(49330)), 2.0); less(t79505, Value((num(element(({ const Value t79503 = get(E2_42441, NM(1040), SITE(49331)); ({ const Value t79504[] = {Value((-1.0))}; invoke(t79503, NM(81), SITE(49332), t79504, uint32_t(1)); }); }), 0.0)) - 20.0)), 0); }) && ({ Value t79508 = element(get(element(q2_42883, 0.0), NM(124), SITE(49333)), 1.0); less(t79508, Value((num(({ const Value t79507 = ({ const Value t79506 = get(E2_42441, NM(760), SITE(49334)); truthy(t79506) ? t79506 : get(E2_42441, NM(138), SITE(49335)); }); truthy(t79507) ? t79507 : Value(90.0); })) - 3.0)), 1); })) && ({ Value t79511 = element(get(element(q2_42883, 3.0), NM(124), SITE(49336)), 1.0); less(t79511, Value((num(({ const Value t79510 = ({ const Value t79509 = get(E2_42441, NM(760), SITE(49337)); truthy(t79509) ? t79509 : get(E2_42441, NM(138), SITE(49338)); }); truthy(t79510) ? t79510 : Value(90.0); })) - 3.0)), 1); })))); }))) {
{
const Value t79513 = listOf(f5006(q2_42883, Value(function(w5154, "", 1, {E2_42441}, 2)))); Value a3_42889 = element(t79513, 0.0); Value r5_42890 = element(t79513, 1.0);
(void)f5146(a3_42889, Value(0.0), sx_42884, Value(2.0), E2_42441, trim_42443, bay4_42703, Hd_42477, zH_42479, uH_42484, put7_42498, V5_42497, len3_42456, kS_42458, S44_42450, sideY_42459, TT_42452, tw_42460, kE_42462, th2_42461);
return f5146(r5_42890, Value(0.0), sx_42884, Value(1.0), E2_42441, trim_42443, bay4_42703, Hd_42477, zH_42479, uH_42484, put7_42498, V5_42497, len3_42456, kS_42458, S44_42450, sideY_42459, TT_42452, tw_42460, kE_42462, th2_42461);
}
}
if ((j_42886 >= M7_42708)) {
return (truthy(({ const Value t79516 = tub_42705; !truthy(t79516) ? t79516 : ({ const Value t79514 = q2_42883; ({ const Value t79515[] = {Value(function(w5155, "", 1, {tub_42705}, 2))}; invoke(t79514, NM(73), SITE(49339), t79515, uint32_t(1)); }); }); })) ? f5146(q2_42883, Value(0.0), sx_42884, Value(4.0), E2_42441, trim_42443, bay4_42703, Hd_42477, zH_42479, uH_42484, put7_42498, V5_42497, len3_42456, kS_42458, S44_42450, sideY_42459, TT_42452, tw_42460, kE_42462, th2_42461) : f5146(q2_42883, element(kind3_42726, i_42885), sx_42884, undefined, E2_42441, trim_42443, bay4_42703, Hd_42477, zH_42479, uH_42484, put7_42498, V5_42497, len3_42456, kS_42458, S44_42450, sideY_42459, TT_42452, tw_42460, kE_42462, th2_42461));
}
if (({ Value t79517 = element(get(element(q2_42883, 0.0), NM(124), SITE(49340)), 1.0); less(t79517, get(E2_42441, NM(681), SITE(49341)), 1); })) {
{
Value X_42893 = ({ const Value t79518 = q2_42883; ({ const Value t79519[] = {Value(function(w5156, "", 1, {}, 2))}; invoke(t79518, NM(16), SITE(49342), t79519, uint32_t(1)); }); }); Value Y_42894 = ({ const Value t79520 = q2_42883; ({ const Value t79521[] = {Value(function(w5157, "", 1, {}, 2))}; invoke(t79520, NM(16), SITE(49343), t79521, uint32_t(1)); }); }); double wide4_42895 = ({ Value t79526 = ({ const Value t79522 = global(NM(14), SITE(49344)); ({ Arr* t79523 = array(1); spread(t79523, X_42893); const Value t79523r = invoke(t79522, NM(130), SITE(49345), t79523->a, uint32_t(t79523->n)); keep(t79523); t79523r; }); }); (num(t79526) - num(({ const Value t79524 = global(NM(14), SITE(49346)); ({ Arr* t79525 = array(1); spread(t79525, X_42893); const Value t79525r = invoke(t79524, NM(134), SITE(49347), t79525->a, uint32_t(t79525->n)); keep(t79525); t79525r; }); }))); });
if (((wide4_42895 > 6.0) && (wide4_42895 > (2.5 * ({ Value t79531 = ({ const Value t79527 = global(NM(14), SITE(49348)); ({ Arr* t79528 = array(1); spread(t79528, Y_42894); const Value t79528r = invoke(t79527, NM(130), SITE(49349), t79528->a, uint32_t(t79528->n)); keep(t79528); t79528r; }); }); (num(t79531) - num(({ const Value t79529 = global(NM(14), SITE(49350)); ({ Arr* t79530 = array(1); spread(t79530, Y_42894); const Value t79530r = invoke(t79529, NM(134), SITE(49351), t79530->a, uint32_t(t79530->n)); keep(t79530); t79530r; }); }))); }))))) {
return f5146(q2_42883, Value(0.0), sx_42884, undefined, E2_42441, trim_42443, bay4_42703, Hd_42477, zH_42479, uH_42484, put7_42498, V5_42497, len3_42456, kS_42458, S44_42450, sideY_42459, TT_42452, tw_42460, kE_42462, th2_42461);
}
}
}
const Value t79532 = listOf(f5006(q2_42883, Value(function(w5158, "", 1, {skin4_42725}, 2)))); Value a2_42887 = element(t79532, 0.0); Value r4_42888 = element(t79532, 1.0);
(void)f5146(a2_42887, Value(1.0), sx_42884, undefined, E2_42441, trim_42443, bay4_42703, Hd_42477, zH_42479, uH_42484, put7_42498, V5_42497, len3_42456, kS_42458, S44_42450, sideY_42459, TT_42452, tw_42460, kE_42462, th2_42461);
if (!truthy(r4_42888)) {
return undefined;
}
(void)({ const Value t79533 = ({ Value t79535 = r4_42888; f5006(t79535, Value(function(w5159, "", 1, {skin4_42725}, 2))); }); const Value t79534 = listOf(t79533); a2_42887 = element(t79534, 0.0); r4_42888 = element(t79534, 1.0); t79533; });
(void)f5146(a2_42887, Value(2.0), sx_42884, undefined, E2_42441, trim_42443, bay4_42703, Hd_42477, zH_42479, uH_42484, put7_42498, V5_42497, len3_42456, kS_42458, S44_42450, sideY_42459, TT_42452, tw_42460, kE_42462, th2_42461);
if (!truthy(r4_42888)) {
return undefined;
}
if (truthy(({ const Value t79538 = ({ const Value t79537 = ({ const Value t79536 = own9_42451; !truthy(t79536) ? t79536 : get(get(E2_42441, NM(164), SITE(49352)), NM(1969), SITE(49353)); }); !truthy(t79537) ? t79537 : Value((j_42886 >= (M7_42708 - num(get(get(E2_42441, NM(164), SITE(49354)), NM(1969), SITE(49355)))))); }); !truthy(t79538) ? t79538 : Value(less(element(get(element(r4_42888, 0.0), NM(124), SITE(49356)), 2.0), Value(zH_42479), 1)); }))) {
return f5146(r4_42888, Value(0.0), sx_42884, undefined, E2_42441, trim_42443, bay4_42703, Hd_42477, zH_42479, uH_42484, put7_42498, V5_42497, len3_42456, kS_42458, S44_42450, sideY_42459, TT_42452, tw_42460, kE_42462, th2_42461);
}
(void)({ const Value t79539 = ({ Value t79541 = r4_42888; f5006(t79541, Value(function(w5160, "", 1, {skin4_42725}, 2))); }); const Value t79540 = listOf(t79539); a2_42887 = element(t79540, 0.0); r4_42888 = element(t79540, 1.0); t79539; });
(void)({ Value t79542 = a2_42887; f5146(t79542, element(kind3_42726, i_42885), sx_42884, undefined, E2_42441, trim_42443, bay4_42703, Hd_42477, zH_42479, uH_42484, put7_42498, V5_42497, len3_42456, kS_42458, S44_42450, sideY_42459, TT_42452, tw_42460, kE_42462, th2_42461); });
(void)f5146(r4_42888, Value(3.0), sx_42884, undefined, E2_42441, trim_42443, bay4_42703, Hd_42477, zH_42479, uH_42484, put7_42498, V5_42497, len3_42456, kS_42458, S44_42450, sideY_42459, TT_42452, tw_42460, kE_42462, th2_42461);
return undefined;
}
// function 144691
Value w5183(const Call& c) { (void)c;     Value a2_43009 = c[0]; 
return Value((({ Value t79615 = get(a2_43009, NM(7), SITE(49382)); (num(t79615) - num(get(a2_43009, NM(61), SITE(49383)))); }) - 1.0));
}
// function 144861
Value w5211(const Call& c) { (void)c;   const Value s2_43258 = c.fn->held_()[0];  const Value t79726 = listOf(c[0]); Value y_43261 = element(t79726, 0.0); Value a2_43262 = element(t79726, 1.0); Value b_43263 = element(t79726, 2.0); Value e_43264 = element(t79726, 3.0); Value f3_43265 = element(t79726, 4.0); 
return listed({listed({Value((num(s2_43258) * num(a2_43262))), y_43261, e_43264}), listed({Value((num(s2_43258) * num(b_43263))), y_43261, e_43264}), listed({Value((num(s2_43258) * num(b_43263))), y_43261, f3_43265}), listed({Value((num(s2_43258) * num(a2_43262))), y_43261, f3_43265})});
}
// function 144938
Value w5234(const Call& c) { (void)c;   const Value A3_43399 = c.fn->held_()[0];  Value v_43406 = c[0]; Value i_43407 = c[1]; 
return Value((num(v_43406) - num(element(element(A3_43399, 0.0), i_43407))));
}
// feet 144964
Value w5245(const Call& c) { (void)c;   const Value feet4_42467 = c.fn->held_()[0]; const Value len3_42456 = c.fn->held_()[1];  Value l_43446 = restArgs(c, 0); 
for (Walk t79811(l_43446); t79811.next();) { const Value t79812 = listOf(t79811.now()); Value x_43447 = element(t79812, 0.0); Value z_43448 = element(t79812, 1.0); Value b_43449 = element(t79812, 2.0);
(void)({ const Value t79813 = feet4_42467; ({ const Value t79814[] = {listed({Value(((num(x_43447) - (num(len3_42456) / 2.0)) / 100.0)), Value((num(z_43448) / 100.0)), Value((num(b_43449) / 100.0))})}; invoke(t79813, NM(2), SITE(49457), t79814, uint32_t(1)); }); });
}
return undefined;
}
// over21 145230
Value f5262(Value P15_43504, Value place9_43505) { Globals& G = *now_; 
Value w_43506 = ({ Value t79861; t79861 = ({ const Value t79862 = element(G.OUT2_2492, place9_43505); if (t79862.none()) goto L79860; element(t79862, 0.0); }); L79860: t79861; });
if (equal(w_43506, TX(2234))) {
{
Value top3_43507 = TX(2744);
(void)({ const Value t79863 = P15_43504; ({ const Value t79864[] = {add(top3_43507, TX(2745)), Value((-21.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(27.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(80.0)})})})}; invoke(t79863, NM(127), SITE(49485), t79864, uint32_t(4)); }); });
(void)({ const Value t79865 = P15_43504; ({ const Value t79866[] = {top3_43507, Value(0.35), TX(70), Value(0.9)}; invoke(t79865, NM(117), SITE(49486), t79866, uint32_t(4)); }); });
(void)({ const Value t79867 = P15_43504; ({ const Value t79868[] = {TX(2746), Value(0.3), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.5)}; invoke(t79867, NM(117), SITE(49487), t79868, uint32_t(4)); }); });
}
}
if (equal(w_43506, TX(2747))) {
{
(void)({ const Value t79869 = P15_43504; ({ const Value t79870[] = {TX(2748), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t79869, NM(116), SITE(49488), t79870, uint32_t(2)); }); });
{ double q2_43509 = (-2.0);
for (; (q2_43509 <= 2.0); (q2_43509 = (q2_43509 + 1.0))) {
{
double a2_43510 = (q2_43509 * 0.7); double X_43511 = (30.0 + (std::sin(a2_43510) * 34.0)); double Y_43512 = ((-13.0) + (std::cos(a2_43510) * 34.0)); double S44_43513 = std::sin(a2_43510); double C7_43514 = std::cos(a2_43510);
(void)({ const Value t79872 = P15_43504; ({ const Value t79873[] = {glue({TX(89), f5263(12.0, (-6.4), S44_43513, C7_43514), TX(69), f5263(34.0, (-6.4), S44_43513, C7_43514), TX(69), f5263(34.0, 6.4, S44_43513, C7_43514), TX(69), f5263(12.0, 6.4, S44_43513, C7_43514), TX(91)}), TX(128)}; invoke(t79872, NM(116), SITE(49489), t79873, uint32_t(2)); }); });
{ double e_43518 = 14.0;
for (; (e_43518 < 34.0); (void)(e_43518 = (e_43518 + 2.4))) {
(void)({ const Value t79875 = P15_43504; ({ const Value t79876[] = {glue({TX(89), f5263(e_43518, (-6.6), S44_43513, C7_43514), TX(69), f5263(e_43518, 6.6, S44_43513, C7_43514)}), Value(0.8), TX(70), Value(0.6)}; invoke(t79875, NM(117), SITE(49490), t79876, uint32_t(4)); }); });
} }
(void)({ const Value t79877 = P15_43504; ({ const Value t79878[] = {glue({TX(89), f5263(33.0, (-6.0), S44_43513, C7_43514), TX(69), f5263(43.0, (-7.6), S44_43513, C7_43514), TX(69), f5263(43.0, 7.6, S44_43513, C7_43514), TX(69), f5263(33.0, 6.0, S44_43513, C7_43514), TX(91)}), TX(129)}; invoke(t79877, NM(116), SITE(49491), t79878, uint32_t(2)); }); });
(void)({ const Value t79879 = P15_43504; ({ const Value t79880[] = {glue({TX(89), f5263(33.0, (-6.0), S44_43513, C7_43514), TX(69), f5263(43.0, (-7.6), S44_43513, C7_43514), TX(69), f5263(43.0, 7.6, S44_43513, C7_43514), TX(69), f5263(33.0, 6.0, S44_43513, C7_43514), TX(91)}), Value(0.4), TX(70), Value(0.8)}; invoke(t79879, NM(117), SITE(49492), t79880, uint32_t(4)); }); });
(void)({ X_43511; undefined; });
(void)({ Y_43512; undefined; });
}
} }

(void)f5264(14.6, TX(70), P15_43504);
(void)f5264(13.8, listed({Value(92.0), Value(101.0), Value(107.0)}), P15_43504);
(void)f5264(9.0, listed({Value(70.0), Value(78.0), Value(83.0)}), P15_43504);
{ double q2_43521 = 0.0;
for (; (q2_43521 < 12.0); (q2_43521 = (q2_43521 + 1.0))) {
{
double a2_43522 = (({ double t79882 = q2_43521; (t79882 * G.TAU60_4756); }) / 12.0); double u_43523 = (30.0 + (std::sin(a2_43522) * 11.4)); double v_43524 = ((-13.0) + (std::cos(a2_43522) * 11.4));
(void)({ const Value t79883 = P15_43504; ({ const Value t79884[] = {glue({TX(89), Value((u_43523 - 0.6)), TX(1), Value(v_43524), TX(2749), Value((u_43523 + 0.6)), TX(1), Value(v_43524), TX(2749), Value((u_43523 - 0.6)), TX(1), Value(v_43524), TX(91)}), TX(152)}; invoke(t79883, NM(116), SITE(49493), t79884, uint32_t(2)); }); });
}
} }
}
}
if (equal(w_43506, TX(2750))) {
{
(void)({ const Value t79885 = P15_43504; ({ const Value t79886[] = {TX(2751), TX(70), Value(0.9)}; invoke(t79885, NM(116), SITE(49494), t79886, uint32_t(3)); }); });
(void)({ const Value t79887 = P15_43504; ({ const Value t79888[] = {TX(2752), Value((-9.0)), Value((-5.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(46.0), Value(49.0)})}), listed({Value(1.0), listed({Value(104.0), Value(113.0), Value(118.0)})})})}; invoke(t79887, NM(127), SITE(49495), t79888, uint32_t(4)); }); });
double far8_43525 = 0.46; Value ring7_43526 = listed({listed({Value((-7.0)), Value((-7.0))}), listed({Value((-7.2)), Value(1.0)}), listed({Value((-5.8)), Value(3.6)}), listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)}), listed({Value(5.8), Value(3.6)}), listed({Value(7.2), Value(1.0)}), listed({Value(7.0), Value((-7.0))})});
for (Walk t79889(listed({listed({Value(41.0), Value(1.0)}), listed({Value(11.0), Value((-1.0))})})); t79889.next();) { const Value t79890 = listOf(t79889.now()); Value x_43527 = element(t79890, 0.0); Value d_43528 = element(t79890, 1.0);
{
Value at19_43529 = Value(function(w5265, "at19", 2, {x_43527, d_43528}, 2));
{ double n3_43536 = (less(d_43528, Value(0.0), 0) ? 5.0 : 0.0);
for (; (n3_43536 >= 0.0); (n3_43536 = (n3_43536 - 1.0))) {
{
double k_43537 = (1.0 / (1.0 + ((n3_43536 + 0.4) * 0.2))); double X_43538 = (num(add(x_43527, Value((num(d_43528) * 8.6)))) * k_43537); double Y_43539 = ((-9.6) * k_43537);
(void)({ const Value t79892 = P15_43504; ({ const Value t79893[] = {glue({TX(89), Value((X_43538 - ((num(d_43528) * 2.8) * k_43537))), TX(1), Value((Y_43539 - (2.8 * k_43537))), TX(69), Value(X_43538), TX(1), Value(Y_43539), TX(69), Value((X_43538 + ((num(d_43528) * 1.4) * k_43537))), TX(1), Value((Y_43539 + (2.2 * k_43537)))}), Value((2.6 * k_43537)), listed({Value(92.0), Value(72.0), Value(58.0)}), Value(1.0)}; invoke(t79892, NM(117), SITE(49496), t79893, uint32_t(4)); }); });
(void)({ const Value t79894 = P15_43504; ({ const Value t79895[] = {glue({TX(89), Value((X_43538 + ((num(d_43528) * 0.2) * k_43537))), TX(1), Value((Y_43539 + (2.3 * k_43537))), TX(69), Value((X_43538 + ((num(d_43528) * 2.7) * k_43537))), TX(1), Value((Y_43539 + (1.7 * k_43537))), TX(69), Value((X_43538 + ((num(d_43528) * 2.4) * k_43537))), TX(1), Value((Y_43539 + (2.9 * k_43537))), TX(69), Value((X_43538 + ((num(d_43528) * 0.5) * k_43537))), TX(1), Value((Y_43539 + (3.1 * k_43537))), TX(91)}), TX(70)}; invoke(t79894, NM(116), SITE(49497), t79895, uint32_t(2)); }); });
}
} }
{
Value l_43540 = listed({({ const Value t79896[] = {Value((-7.0)), Value((-7.0)), Value(far8_43525)}; call(at19_43529, undefined, t79896, uint32_t(3)); }), ({ const Value t79897[] = {Value(7.0), Value((-7.0)), Value(far8_43525)}; call(at19_43529, undefined, t79897, uint32_t(3)); }), ({ const Value t79898[] = {Value((-7.0)), Value((-7.0))}; call(at19_43529, undefined, t79898, uint32_t(2)); }), ({ const Value t79899[] = {Value(7.0), Value((-7.0))}; call(at19_43529, undefined, t79899, uint32_t(2)); })}); Value xs_43541 = ({ const Value t79900 = l_43540; ({ const Value t79901[] = {Value(function(w5267, "", 1, {}, 2))}; invoke(t79900, NM(16), SITE(49498), t79901, uint32_t(1)); }); }); double a2_43542 = num(({ const Value t79902 = global(NM(14), SITE(49499)); ({ Arr* t79903 = array(1); spread(t79903, xs_43541); const Value t79903r = invoke(t79902, NM(134), SITE(49500), t79903->a, uint32_t(t79903->n)); keep(t79903); t79903r; }); })); double b_43543 = num(({ const Value t79904 = global(NM(14), SITE(49501)); ({ Arr* t79905 = array(1); spread(t79905, xs_43541); const Value t79905r = invoke(t79904, NM(130), SITE(49502), t79905->a, uint32_t(t79905->n)); keep(t79905); t79905r; }); })); Value hi_43544 = (({ Value t79906 = element(element(l_43540, 0.0), 0.0); less(t79906, element(element(l_43540, 1.0), 0.0), 0); }) ? listed({element(l_43540, 0.0), element(l_43540, 1.0)}) : listed({element(l_43540, 1.0), element(l_43540, 0.0)}));
(void)({ const Value t79907 = P15_43504; ({ const Value t79908[] = {glue({TX(89), Value(a2_43542), TX(2753), f5266((less(element(element(hi_43544, 0.0), 0.0), Value((a2_43542 + 0.01)), 2) ? element(hi_43544, 0.0) : listed({Value(a2_43542), Value((-9.0))}))), TX(69), f5266(element(hi_43544, 0.0)), TX(69), f5266(element(hi_43544, 1.0)), TX(69), f5266((less(element(element(hi_43544, 1.0), 0.0), Value((b_43543 - 0.01)), 3) ? element(hi_43544, 1.0) : listed({Value(b_43543), Value((-9.0))}))), TX(69), Value(b_43543), TX(2754)}), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t79907, NM(116), SITE(49503), t79908, uint32_t(2)); }); });
}
{ double j_43546 = 0.0;
for (; (j_43546 < 7.0); (j_43546 = (j_43546 + 1.0))) {
{
const Value t79910 = listOf(listed({element(ring7_43526, j_43546), element(ring7_43526, (j_43546 + 1.0))})); Value a2_43547 = element(t79910, 0.0); Value b_43548 = element(t79910, 1.0); double top3_43549 = ({ double t79913 = (num(({ Value t79911 = element(a2_43547, 1.0); add(t79911, element(b_43548, 1.0)); })) / 2.0); (t79913 - (num(({ Value t79912 = element(a2_43547, 0.0); add(t79912, element(b_43548, 0.0)); })) * 0.18)); });
(void)({ const Value t79914 = P15_43504; ({ const Value t79915[] = {glue({TX(89), f5266(({ Arr* t79916 = array(1); spread(t79916, a2_43547); const Value t79916r = call(at19_43529, undefined, t79916->a, uint32_t(t79916->n)); keep(t79916); t79916r; })), TX(69), f5266(({ Arr* t79917 = array(1); spread(t79917, b_43548); const Value t79917r = call(at19_43529, undefined, t79917->a, uint32_t(t79917->n)); keep(t79917); t79917r; })), TX(69), f5266(({ Arr* t79918 = array(2); spread(t79918, b_43548); t79918->push(Value(far8_43525)); const Value t79918r = call(at19_43529, undefined, t79918->a, uint32_t(t79918->n)); keep(t79918); t79918r; })), TX(69), f5266(({ Arr* t79919 = array(2); spread(t79919, a2_43547); t79919->push(Value(far8_43525)); const Value t79919r = call(at19_43529, undefined, t79919->a, uint32_t(t79919->n)); keep(t79919); t79919r; })), TX(91)}), ({ const Value t79920 = listed({Value(22.0), Value(25.0), Value(27.0)}); ({ const Value t79921[] = {Value(function(w5268, "", 1, {Value(top3_43549)}, 2))}; invoke(t79920, NM(16), SITE(49504), t79921, uint32_t(1)); }); })}; invoke(t79914, NM(116), SITE(49505), t79915, uint32_t(2)); }); });
}
} }
Value f3_43531 = add(add(TX(89), ({ const Value t79924 = ({ const Value t79922 = ring7_43526; ({ const Value t79923[] = {Value(function(w5269, "", 1, {at19_43529}, 2))}; invoke(t79922, NM(16), SITE(49506), t79923, uint32_t(1)); }); }); ({ const Value t79925[] = {TX(69)}; invoke(t79924, NM(17), SITE(49507), t79925, uint32_t(1)); }); })), TX(91));
(void)({ const Value t79926 = P15_43504; ({ const Value t79927[] = {f3_43531, Value((-12.0)), Value((-1.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(36.0), Value(40.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(73.0), Value(77.0)})})})}; invoke(t79926, NM(127), SITE(49508), t79927, uint32_t(4)); }); });
(void)({ const Value t79928 = P15_43504; ({ const Value t79929[] = {f3_43531, Value(0.35), TX(70), Value(0.9)}; invoke(t79928, NM(117), SITE(49509), t79929, uint32_t(4)); }); });
for (Walk t79930(listed({listed({Value((-5.4)), Value(1.6)}), listed({Value(0.0), Value(3.0)}), listed({Value(5.4), Value(1.6)}), listed({Value((-5.6)), Value((-2.6))}), listed({Value(5.6), Value((-2.6))})})); t79930.next();) { Value q2_43552 = t79930.now();
{
const Value t79932 = listOf(({ Arr* t79931 = array(1); spread(t79931, q2_43552); const Value t79931r = call(at19_43529, undefined, t79931->a, uint32_t(t79931->n)); keep(t79931); t79931r; })); Value X_43553 = element(t79932, 0.0); Value Y_43554 = element(t79932, 1.0);
(void)({ const Value t79933 = P15_43504; ({ const Value t79934[] = {glue({TX(89), Value((num(X_43553) - 0.4)), TX(1), Y_43554, TX(2755), add(X_43553, Value(0.4)), TX(1), Y_43554, TX(2755), Value((num(X_43553) - 0.4)), TX(1), Y_43554, TX(91)}), TX(152)}; invoke(t79933, NM(116), SITE(49510), t79934, uint32_t(2)); }); });
}
}
}
}
}
}
return undefined;
}
// bore 148293
Value f5321(Value x_43957, Value R6_43958, Value X_43959, Value Y_43960, double F6_43961, Value G22_43962) { Globals& G = *now_; 
Value T6_43963 = get(R6_43958, NM(1987), SITE(50095)); double far8_43965 = Jmin(90.0, Jmax(2.5, num(get(T6_43963, NM(550), SITE(50096)))));
(void)({ const Value t80710 = ({ const Value t80709[] = {get(T6_43963, NM(565), SITE(50097))}; call(G.css6_4933, undefined, t80709, uint32_t(1)); }); set(x_43957, NM(27), t80710, SITE(50098)); t80710; });
(void)({ const Value t80711 = x_43957; ({ const Value t80712[] = {Value(({ Value t80713 = get(G22_43962, NM(7), SITE(50099)); (num(t80713) - (num(get(G22_43962, NM(4), SITE(50100))) * 3.0)); })), Value(({ Value t80714 = get(G22_43962, NM(8), SITE(50101)); (num(t80714) - (num(get(G22_43962, NM(4), SITE(50102))) * 3.0)); })), Value((num(get(G22_43962, NM(4), SITE(50103))) * 6.0)), Value((num(get(G22_43962, NM(4), SITE(50104))) * 6.0))}; invoke(t80711, NM(46), SITE(50105), t80712, uint32_t(4)); }); });
(void)f5323(get(T6_43963, NM(191), SITE(50106)), 0.0, 1.0, x_43957, T6_43963, far8_43965, X_43959, Y_43960, F6_43961);
(void)f5323(get(T6_43963, NM(621), SITE(50107)), 1.0, 2.7, x_43957, T6_43963, far8_43965, X_43959, Y_43960, F6_43961);
if (truthy(get(T6_43963, NM(49), SITE(50108)))) {
(void)f5323(get(T6_43963, NM(49), SITE(50109)), 0.95, 1.12, x_43957, T6_43963, far8_43965, X_43959, Y_43960, F6_43961);
}
double m3_43967 = (num(({ Value t80715 = get(T6_43963, NM(117), SITE(50110)); add(t80715, get(T6_43963, NM(61), SITE(50111))); })) / 2.0); double r4_43968 = (std::fabs(({ Value t80716 = get(T6_43963, NM(61), SITE(50112)); (num(t80716) - num(get(T6_43963, NM(117), SITE(50113)))); })) / 2.0);
(void)f5324(far8_43965, (less(get(T6_43963, NM(550), SITE(50117)), Value(90.0), 0) ? get(T6_43963, NM(143), SITE(50114)) : ({ const Value t80717 = get(T6_43963, NM(565), SITE(50115)); ({ const Value t80718[] = {Value(function(w5325, "", 2, {T6_43963}, 2))}; invoke(t80717, NM(16), SITE(50116), t80718, uint32_t(1)); }); })), x_43957, X_43959, T6_43963, m3_43967, r4_43968, Y_43960, F6_43961);
{ double d_43986 = ({ double t80723 = ({ double t80722 = ({ Value t80721 = get(T6_43963, NM(550), SITE(50118)); Jmod(num(t80721), G.LAMPS2_1018); }); (t80722 + G.LAMPS2_1018); }); Jmod(t80723, G.LAMPS2_1018); });
for (; (d_43986 < far8_43965); (void)(d_43986 = ({ double t80719 = d_43986; (t80719 + G.LAMPS2_1018); }))) {
{
if ((d_43986 < 3.0)) {
continue;
}
double w_43987 = 0.55; Value y02_43988 = f5322(d_43986, 5.3, Y_43960, F6_43961); Value y12_43989 = f5322((d_43986 + 1.1), 5.3, Y_43960, F6_43961);
(void)({ const Value t80725 = ({ const Value t80724[] = {get(T6_43963, NM(133), SITE(50119)), Value(0.95)}; call(G.css6_4933, undefined, t80724, uint32_t(2)); }); set(x_43957, NM(27), t80725, SITE(50120)); t80725; });
(void)({ const Value t80726 = x_43957; invoke(t80726, NM(119), SITE(50121), nullptr, uint32_t(0)); });
(void)({ const Value t80727 = x_43957; ({ const Value t80728[] = {({ const Value t80729[] = {Value((m3_43967 - w_43987)), Value(d_43986)}; call(X_43959, undefined, t80729, uint32_t(2)); }), y02_43988}; invoke(t80727, NM(326), SITE(50122), t80728, uint32_t(2)); }); });
(void)({ const Value t80730 = x_43957; ({ const Value t80731[] = {({ const Value t80732[] = {Value((m3_43967 + w_43987)), Value(d_43986)}; call(X_43959, undefined, t80732, uint32_t(2)); }), y02_43988}; invoke(t80730, NM(276), SITE(50123), t80731, uint32_t(2)); }); });
(void)({ const Value t80733 = x_43957; ({ const Value t80734[] = {({ const Value t80735[] = {Value((m3_43967 + w_43987)), Value((d_43986 + 1.1))}; call(X_43959, undefined, t80735, uint32_t(2)); }), y12_43989}; invoke(t80733, NM(276), SITE(50124), t80734, uint32_t(2)); }); });
(void)({ const Value t80736 = x_43957; ({ const Value t80737[] = {({ const Value t80738[] = {Value((m3_43967 - w_43987)), Value((d_43986 + 1.1))}; call(X_43959, undefined, t80738, uint32_t(2)); }), y12_43989}; invoke(t80736, NM(276), SITE(50125), t80737, uint32_t(2)); }); });
(void)({ const Value t80739 = x_43957; invoke(t80739, NM(277), SITE(50126), nullptr, uint32_t(0)); });
(void)({ const Value t80740 = x_43957; invoke(t80740, NM(204), SITE(50127), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// arch4 148315
Value f5324(double d_43980, Value c2_43981, Value x_43957, Value X_43959, Value T6_43963, double m3_43967, double r4_43968, Value Y_43960, double F6_43961) { Globals& G = *now_; 
(void)({ const Value t80762 = ({ const Value t80761[] = {c2_43981}; call(G.css6_4933, undefined, t80761, uint32_t(1)); }); set(x_43957, NM(27), t80762, SITE(50137)); t80762; });
(void)({ const Value t80763 = x_43957; invoke(t80763, NM(119), SITE(50138), nullptr, uint32_t(0)); });
(void)({ const Value t80764 = x_43957; ({ const Value t80765[] = {({ const Value t80766[] = {get(T6_43963, NM(117), SITE(50139)), Value(d_43980)}; call(X_43959, undefined, t80766, uint32_t(2)); }), f5322(d_43980, 0.0, Y_43960, F6_43961)}; invoke(t80764, NM(326), SITE(50140), t80765, uint32_t(2)); }); });
{ double i_43982 = 0.0;
for (; (i_43982 <= 12.0); (i_43982 = (i_43982 + 1.0))) {
{
double a2_43983 = ((M_PI * i_43982) / 12.0);
(void)({ const Value t80768 = x_43957; ({ const Value t80769[] = {({ const Value t80770[] = {Value((m3_43967 + (((({ Value t80771 = get(T6_43963, NM(117), SITE(50141)); less(t80771, get(T6_43963, NM(61), SITE(50142)), 0); }) ? (-1.0) : 1.0) * r4_43968) * std::cos(a2_43983)))), Value(d_43980)}; call(X_43959, undefined, t80770, uint32_t(2)); }), f5322(d_43980, (2.75 + (2.95 * std::sin(a2_43983))), Y_43960, F6_43961)}; invoke(t80768, NM(276), SITE(50143), t80769, uint32_t(2)); }); });
}
} }
(void)({ const Value t80772 = x_43957; ({ const Value t80773[] = {({ const Value t80774[] = {get(T6_43963, NM(61), SITE(50144)), Value(d_43980)}; call(X_43959, undefined, t80774, uint32_t(2)); }), f5322(d_43980, 0.0, Y_43960, F6_43961)}; invoke(t80772, NM(276), SITE(50145), t80773, uint32_t(2)); }); });
(void)({ const Value t80775 = x_43957; invoke(t80775, NM(277), SITE(50146), nullptr, uint32_t(0)); });
(void)({ const Value t80776 = x_43957; invoke(t80776, NM(204), SITE(50147), nullptr, uint32_t(0)); });
return undefined;
}
// show2 148379
Value f5331(Value x_44016, Value glasses2_44017, Value R6_44018, Value B14_44019, double turn8_44020) { Globals& G = *now_; if (missing(turn8_44020)) turn8_44020 = 1.0; 
if ((!truthy(R6_44018) || !truthy(B14_44019))) {
return undefined;
}
double hand7_44021 = (num(get(R6_44018, NM(1512), SITE(50197))) * turn8_44020); Value road7_44022 = (truthy(get(B14_44019, NM(664), SITE(50201))) ? ({ const Value t80834 = ({ Value t80832; t80832 = ({ const Value t80833 = get(R6_44018, NM(1987), SITE(50198)); if (t80833.none()) goto L80831; get(t80833, NM(695), SITE(50199)); }); L80831: t80832; }); truthy(t80834) ? t80834 : listed({Value(74.0), Value(68.0), Value(58.0)}); }) : get(B14_44019, NM(695), SITE(50200))); Value white2_44023 = ({ const Value t80835 = get(R6_44018, NM(193), SITE(50202)); !truthy(t80835) ? t80835 : (truthy(get(B14_44019, NM(664), SITE(50204))) ? listed({Value(176.0), Value(168.0), Value(148.0)}) : get(R6_44018, NM(193), SITE(50203))); }); Value run9_44024 = ({ const Value t80836[] = {get(R6_44018, NM(296), SITE(50205)), Value(22.0), Value(60.0)}; call(G.ease_267, undefined, t80836, uint32_t(3)); });
for (Walk t80837(glasses2_44017); t80837.next();) { Value G22_44025 = t80837.now();
{
double F6_44026 = ({ Value t80838 = get(G22_44025, NM(4), SITE(50206)); (num(t80838) * (truthy(get(G22_44025, NM(1904), SITE(50207))) ? 1.05 : 1.25)); }); double h4_44027 = (truthy(get(G22_44025, NM(1904), SITE(50208))) ? 1.2 : 1.05); double off3_44028 = ({ double t80839 = (num(get(G22_44025, NM(271), SITE(50209))) * turn8_44020); (t80839 * (truthy(get(G22_44025, NM(1904), SITE(50210))) ? 0.42 : 0.98)); }); Value X_44029 = Value(function(w5332, "X", 2, {G22_44025, Value(F6_44026), Value(hand7_44021), R6_44018, Value(off3_44028)}, 2)); Value Y_44030 = Value(function(w5333, "Y", 1, {G22_44025, Value(F6_44026), R6_44018, Value(h4_44027)}, 2));
(void)({ const Value t80840 = x_44016; invoke(t80840, NM(35), SITE(50211), nullptr, uint32_t(0)); });
(void)({ const Value t80841 = x_44016; ({ const Value t80842[] = {({ const Value t80844 = G22_44025; Value t80843 = get(t80844, NM(314), SITE(50212)); if (!truthy(t80843)) { t80843 = ({ const Value t80845[] = {G22_44025}; call(G.glassOf_4932, undefined, t80845, uint32_t(1)); }); set(t80844, NM(314), t80843, SITE(50213)); } t80843; })}; invoke(t80841, NM(121), SITE(50214), t80842, uint32_t(1)); }); });
if (truthy(get(G22_44025, NM(360), SITE(50215)))) {
(void)({ const Value t80846 = x_44016; ({ const Value t80847[] = {({ const Value t80849 = G22_44025; Value t80848 = get(t80849, NM(1156), SITE(50216)); if (!truthy(t80848)) { t80848 = ({ const Value t80850[] = {add(TX(2768), get(G22_44025, NM(360), SITE(50218)))}; construct(global(NM(274), SITE(50219)), t80850, uint32_t(1)); }); set(t80849, NM(1156), t80848, SITE(50217)); } t80848; }), TX(194)}; invoke(t80846, NM(121), SITE(50220), t80847, uint32_t(2)); }); });
}
if (!truthy(get(B14_44019, NM(664), SITE(50221)))) {
{
(void)({ const Value t80852 = ({ const Value t80851[] = {get(B14_44019, NM(104), SITE(50222))}; call(G.css6_4933, undefined, t80851, uint32_t(1)); }); set(x_44016, NM(27), t80852, SITE(50223)); t80852; });
(void)({ const Value t80853 = x_44016; invoke(t80853, NM(119), SITE(50224), nullptr, uint32_t(0)); });
{ double i_44036 = 0.0;
for (; ({ double t80855 = i_44036; less(Value(t80855), lengthOf(G.AT3_4913, SITE(50225)), 0); }); (i_44036 = (i_44036 + 1.0))) {
(void)({ const Value t80856 = x_44016; const Value t80857 = element(t80856, (truthy(i_44036) ? TX(257) : TX(258))); ({ const Value t80858[] = {({ Value t80860 = add(element(get(R6_44018, NM(474), SITE(50226)), 0.0), Value(40.0)); f5332(t80860, ({ Value t80859 = G.AT3_4913; element(t80859, i_44036); }), G22_44025, F6_44026, hand7_44021, R6_44018, off3_44028); }), f5333(({ Value t80861 = G.AT3_4913; element(t80861, i_44036); }), G22_44025, F6_44026, R6_44018, h4_44027)}; call(t80857, t80856, t80858, uint32_t(2)); }); });
} }
{ Value i_44037 = lengthOf(G.AT3_4913, SITE(50227));
for (; truthy(({ const double t80863 = num(i_44037); i_44037 = Value((t80863 - 1.0)); t80863; })); ) {
(void)({ const Value t80864 = x_44016; ({ const Value t80865[] = {({ double t80867 = (num(element(get(R6_44018, NM(474), SITE(50228)), 1.0)) - 40.0); f5332(Value(t80867), ({ Value t80866 = G.AT3_4913; element(t80866, i_44037); }), G22_44025, F6_44026, hand7_44021, R6_44018, off3_44028); }), f5333(({ Value t80868 = G.AT3_4913; element(t80868, i_44037); }), G22_44025, F6_44026, R6_44018, h4_44027)}; invoke(t80864, NM(276), SITE(50229), t80865, uint32_t(2)); }); });
} }
(void)({ const Value t80869 = x_44016; invoke(t80869, NM(277), SITE(50230), nullptr, uint32_t(0)); });
(void)({ const Value t80870 = x_44016; invoke(t80870, NM(204), SITE(50231), nullptr, uint32_t(0)); });
(void)({ const Value t80871[] = {x_44016, R6_44018, X_44029, Y_44030, Value(F6_44026)}; call(G.sides2_4935, undefined, t80871, uint32_t(5)); });
}
}
if (truthy(({ const Value t80872 = get(B14_44019, NM(664), SITE(50232)); !truthy(t80872) ? t80872 : get(R6_44018, NM(1987), SITE(50233)); }))) {
(void)f5321(x_44016, R6_44018, X_44029, Y_44030, F6_44026, G22_44025);
}
(void)({ const Value t80876 = ({ const Value t80873[] = {({ const Value t80874 = road7_44022; ({ const Value t80875[] = {Value(function(w5334, "", 1, {}, 2))}; invoke(t80874, NM(16), SITE(50234), t80875, uint32_t(1)); }); })}; call(G.css6_4933, undefined, t80873, uint32_t(1)); }); set(x_44016, NM(27), t80876, SITE(50235)); t80876; });
(void)({ const Value t80877 = x_44016; invoke(t80877, NM(119), SITE(50236), nullptr, uint32_t(0)); });
{ double i_44039 = 0.0;
for (; ({ double t80879 = i_44039; less(Value(t80879), lengthOf(G.AT3_4913, SITE(50237)), 0); }); (i_44039 = (i_44039 + 1.0))) {
(void)({ const Value t80880 = x_44016; const Value t80881 = element(t80880, (truthy(i_44039) ? TX(257) : TX(258))); ({ const Value t80882[] = {({ Value t80884 = element(get(R6_44018, NM(474), SITE(50238)), 0.0); f5332(t80884, ({ Value t80883 = G.AT3_4913; element(t80883, i_44039); }), G22_44025, F6_44026, hand7_44021, R6_44018, off3_44028); }), f5333(({ Value t80885 = G.AT3_4913; element(t80885, i_44039); }), G22_44025, F6_44026, R6_44018, h4_44027)}; call(t80881, t80880, t80882, uint32_t(2)); }); });
} }
{ Value i_44040 = lengthOf(G.AT3_4913, SITE(50239));
for (; truthy(({ const double t80887 = num(i_44040); i_44040 = Value((t80887 - 1.0)); t80887; })); ) {
(void)({ const Value t80888 = x_44016; ({ const Value t80889[] = {({ Value t80891 = element(get(R6_44018, NM(474), SITE(50240)), 1.0); f5332(t80891, ({ Value t80890 = G.AT3_4913; element(t80890, i_44040); }), G22_44025, F6_44026, hand7_44021, R6_44018, off3_44028); }), f5333(({ Value t80892 = G.AT3_4913; element(t80892, i_44040); }), G22_44025, F6_44026, R6_44018, h4_44027)}; invoke(t80888, NM(276), SITE(50241), t80889, uint32_t(2)); }); });
} }
(void)({ const Value t80893 = x_44016; invoke(t80893, NM(277), SITE(50242), nullptr, uint32_t(0)); });
(void)({ const Value t80894 = x_44016; invoke(t80894, NM(204), SITE(50243), nullptr, uint32_t(0)); });
{ double k_44041 = 0.0;
for (; truthy(({ const bool t80896 = (k_44041 < 3.0); !t80896 ? Value(t80896) : lengthOf(get(R6_44018, NM(1215), SITE(50244)), SITE(50245)); })); (k_44041 = (k_44041 + 1.0))) {
{
bool any2_44042 = false;
(void)({ const Value t80897 = x_44016; invoke(t80897, NM(119), SITE(50246), nullptr, uint32_t(0)); });
for (Walk t80898(get(R6_44018, NM(1215), SITE(50247))); t80898.next();) { const Value t80899 = listOf(t80898.now()); Value a2_44043 = element(t80899, 0.0); Value l_44044 = element(t80899, 1.0); Value b_44045 = element(t80899, 2.0); Value r4_44046 = element(t80899, 3.0); Value h5_44047 = element(t80899, 4.0); Value d_44048 = element(t80899, 5.0);
{
if (({ double t80900 = (less(d_44048, Value(0.62), 1) ? 2.0 : (less(d_44048, Value(0.3), 1) ? 1.0 : 0.0)); !(t80900 == k_44041); })) {
continue;
}
double p_44049 = Jmax(2.2, num(a2_44043)); double q2_44050 = Jmax(2.2, num(b_44045));
if ((std::fabs((p_44049 - q2_44050)) < 0.05)) {
continue;
}
Value lp_44052 = f5335(p_44049, l_44044, r4_44046, a2_44043, b_44045); Value lq_44053 = f5335(q2_44050, l_44044, r4_44046, a2_44043, b_44045); double hp_44054 = Jmax(num(h5_44047), (p_44049 * 0.012)); double hq_44055 = Jmax(num(h5_44047), (q2_44050 * 0.012));
(void)({ const Value t80901 = x_44016; ({ const Value t80902[] = {f5332(Value((num(lp_44052) - hp_44054)), Value(p_44049), G22_44025, F6_44026, hand7_44021, R6_44018, off3_44028), f5333(Value(p_44049), G22_44025, F6_44026, R6_44018, h4_44027)}; invoke(t80901, NM(326), SITE(50248), t80902, uint32_t(2)); }); });
(void)({ const Value t80903 = x_44016; ({ const Value t80904[] = {f5332(add(lp_44052, Value(hp_44054)), Value(p_44049), G22_44025, F6_44026, hand7_44021, R6_44018, off3_44028), f5333(Value(p_44049), G22_44025, F6_44026, R6_44018, h4_44027)}; invoke(t80903, NM(276), SITE(50249), t80904, uint32_t(2)); }); });
(void)({ const Value t80905 = x_44016; ({ const Value t80906[] = {f5332(add(lq_44053, Value(hq_44055)), Value(q2_44050), G22_44025, F6_44026, hand7_44021, R6_44018, off3_44028), f5333(Value(q2_44050), G22_44025, F6_44026, R6_44018, h4_44027)}; invoke(t80905, NM(276), SITE(50250), t80906, uint32_t(2)); }); });
(void)({ const Value t80907 = x_44016; ({ const Value t80908[] = {f5332(Value((num(lq_44053) - hq_44055)), Value(q2_44050), G22_44025, F6_44026, hand7_44021, R6_44018, off3_44028), f5333(Value(q2_44050), G22_44025, F6_44026, R6_44018, h4_44027)}; invoke(t80907, NM(276), SITE(50251), t80908, uint32_t(2)); }); });
(void)({ const Value t80909 = x_44016; invoke(t80909, NM(277), SITE(50252), nullptr, uint32_t(0)); });
(void)(any2_44042 = true);
}
}
if (any2_44042) {
{
(void)({ const Value t80912 = ({ const Value t80910[] = {listed({Value(18.0), Value(18.0), Value(20.0)}), ({ Value t80911 = listed({Value(0.18), Value(0.36), Value(0.58)}); element(t80911, k_44041); })}; call(G.css6_4933, undefined, t80910, uint32_t(2)); }); set(x_44016, NM(27), t80912, SITE(50253)); t80912; });
(void)({ const Value t80913 = x_44016; invoke(t80913, NM(204), SITE(50254), nullptr, uint32_t(0)); });
}
}
}
} }
if (truthy(white2_44023)) {
{

const Value t80914 = listOf(get(R6_44018, NM(1161), SITE(50255))); Value on14_44058 = element(t80914, 0.0); Value gap3_44059 = element(t80914, 1.0); Value all6_44060 = add(on14_44058, gap3_44059); double ph_44061 = Jmod(num(add(Value(Jmod(num(get(R6_44018, NM(103), SITE(50256))), num(all6_44060))), all6_44060)), num(all6_44060));
(void)({ const Value t80916 = ({ const Value t80915[] = {white2_44023, Value(0.82)}; call(G.css6_4933, undefined, t80915, uint32_t(2)); }); set(x_44016, NM(27), t80916, SITE(50257)); t80916; });
(void)({ const Value t80917 = x_44016; invoke(t80917, NM(119), SITE(50258), nullptr, uint32_t(0)); });
{ double i_44072 = 0.0;
for (; ({ double t80919 = i_44072; less(Value(t80919), lengthOf(get(R6_44018, NM(1055), SITE(50259)), SITE(50260)), 0); }); (void)(i_44072 = (i_44072 + 3.0))) {
if (!truthy(({ Value t80920 = get(R6_44018, NM(1055), SITE(50261)); element(t80920, (i_44072 + 2.0)); }))) {
(void)({ Value t80923 = ({ Value t80921 = get(R6_44018, NM(1055), SITE(50262)); element(t80921, i_44072); }); f5336(t80923, ({ Value t80922 = get(R6_44018, NM(1055), SITE(50263)); element(t80922, (i_44072 + 1.0)); }), 2.2, Value(60.0), Y_44030, x_44016, X_44029, G22_44025, F6_44026, R6_44018, h4_44027, hand7_44021, off3_44028); });
}
} }
if (less(run9_44024, Value(0.98), 0)) {
{
{ double i_44073 = 0.0;
for (; ({ double t80925 = i_44073; less(Value(t80925), lengthOf(get(R6_44018, NM(1055), SITE(50264)), SITE(50265)), 0); }); (void)(i_44073 = (i_44073 + 3.0))) {
if (truthy(({ Value t80926 = get(R6_44018, NM(1055), SITE(50266)); element(t80926, (i_44073 + 2.0)); }))) {
{
{ Value d_44074 = Value((ph_44061 - num(on14_44058)));
for (; less(d_44074, Value(48.0), 0); (void)(d_44074 = add(d_44074, all6_44060))) {
if (less(add(d_44074, on14_44058), Value(2.3), 1)) {
(void)({ Value t80930 = ({ Value t80928 = get(R6_44018, NM(1055), SITE(50267)); element(t80928, i_44073); }); double t80931 = (num(({ Value t80929 = get(R6_44018, NM(1055), SITE(50268)); element(t80929, (i_44073 + 1.0)); })) * 1.1); double t80932 = Jmax(2.2, num(d_44074)); f5336(t80930, Value(t80931), t80932, add(d_44074, on14_44058), Y_44030, x_44016, X_44029, G22_44025, F6_44026, R6_44018, h4_44027, hand7_44021, off3_44028); });
}
} }
}
}
} }
}
}
(void)({ const Value t80933 = x_44016; invoke(t80933, NM(204), SITE(50269), nullptr, uint32_t(0)); });
if (less(run9_44024, Value(0.02), 1)) {
{
(void)({ const Value t80935 = ({ const Value t80934[] = {white2_44023, Value((0.4 * num(run9_44024)))}; call(G.css6_4933, undefined, t80934, uint32_t(2)); }); set(x_44016, NM(27), t80935, SITE(50270)); t80935; });
(void)({ const Value t80936 = x_44016; invoke(t80936, NM(119), SITE(50271), nullptr, uint32_t(0)); });
{ double i_44075 = 0.0;
for (; ({ double t80938 = i_44075; less(Value(t80938), lengthOf(get(R6_44018, NM(1055), SITE(50272)), SITE(50273)), 0); }); (void)(i_44075 = (i_44075 + 3.0))) {
if (truthy(({ Value t80939 = get(R6_44018, NM(1055), SITE(50274)); element(t80939, (i_44075 + 2.0)); }))) {
(void)({ Value t80942 = ({ Value t80940 = get(R6_44018, NM(1055), SITE(50275)); element(t80940, i_44075); }); f5336(t80942, ({ Value t80941 = get(R6_44018, NM(1055), SITE(50276)); element(t80941, (i_44075 + 1.0)); }), 2.2, Value(60.0), Y_44030, x_44016, X_44029, G22_44025, F6_44026, R6_44018, h4_44027, hand7_44021, off3_44028); });
}
} }
(void)({ const Value t80943 = x_44016; invoke(t80943, NM(204), SITE(50277), nullptr, uint32_t(0)); });
}
}
}
}
Box* at19_44031 = box(Value(0.0));

for (Walk t80944(get(R6_44018, NM(1508), SITE(50278))); t80944.next();) { Value o_44081 = t80944.now();
{
(void)f5337(get(o_44081, NM(550), SITE(50279)), at19_44031, R6_44018, F6_44026, X_44029, G22_44025, x_44016, Y_44030, hand7_44021, off3_44028, h4_44027);
Value cx_44082 = ({ Value t80945 = get(o_44081, NM(7), SITE(50280)); f5332(t80945, get(o_44081, NM(550), SITE(50281)), G22_44025, F6_44026, hand7_44021, R6_44018, off3_44028); }); Value y_44083 = f5333(get(o_44081, NM(550), SITE(50282)), G22_44025, F6_44026, R6_44018, h4_44027); double k_44084 = (F6_44026 / num(get(o_44081, NM(550), SITE(50283)))); double W9_44085 = (num(get(o_44081, NM(4), SITE(50284))) * k_44084); double H7_44086 = (num(get(o_44081, NM(140), SITE(50285))) * k_44084);
if ((({ Value t80947 = add(cx_44082, Value(W9_44085)); less(t80947, Value(({ Value t80946 = get(G22_44025, NM(7), SITE(50286)); (num(t80946) - (num(get(G22_44025, NM(4), SITE(50287))) * 1.4)); })), 0); }) || ({ double t80949 = (num(cx_44082) - W9_44085); less(Value(t80949), ({ Value t80948 = get(G22_44025, NM(7), SITE(50288)); add(t80948, Value((num(get(G22_44025, NM(4), SITE(50289))) * 1.4))); }), 1); }))) {
continue;
}
if (truthy(get(o_44081, NM(999), SITE(50290)))) {
{
(void)({ const Value t80951 = ({ const Value t80950[] = {get(R6_44018, NM(176), SITE(50291))}; call(G.css6_4933, undefined, t80950, uint32_t(1)); }); set(x_44016, NM(27), t80951, SITE(50292)); t80951; });
(void)({ const Value t80952 = x_44016; ({ const Value t80953[] = {Value((num(cx_44082) - (W9_44085 * 0.3))), y_44083, Value((W9_44085 * 0.6)), Value((H7_44086 * 0.45))}; invoke(t80952, NM(46), SITE(50293), t80953, uint32_t(4)); }); });
(void)({ const Value t80955 = ({ const Value t80954[] = {get(o_44081, NM(186), SITE(50294))}; call(G.css6_4933, undefined, t80954, uint32_t(1)); }); set(x_44016, NM(27), t80955, SITE(50295)); t80955; });
(void)({ const Value t80956 = x_44016; ({ const Value t80957[] = {Value((num(cx_44082) - W9_44085)), add(y_44083, Value((H7_44086 * 0.32))), Value((2.0 * W9_44085)), Value((H7_44086 * 0.5))}; invoke(t80956, NM(46), SITE(50296), t80957, uint32_t(4)); }); });
(void)({ const Value t80959 = ({ const Value t80958[] = {get(R6_44018, NM(176), SITE(50297))}; call(G.css6_4933, undefined, t80958, uint32_t(1)); }); set(x_44016, NM(27), t80959, SITE(50298)); t80959; });
(void)({ const Value t80960 = x_44016; invoke(t80960, NM(119), SITE(50299), nullptr, uint32_t(0)); });
(void)({ const Value t80961 = x_44016; ({ const Value t80962[] = {cx_44082, add(y_44083, Value((H7_44086 * 0.9))), Value((H7_44086 * 0.1)), Value(0.0), Value(7.0)}; invoke(t80961, NM(275), SITE(50300), t80962, uint32_t(5)); }); });
(void)({ const Value t80963 = x_44016; invoke(t80963, NM(204), SITE(50301), nullptr, uint32_t(0)); });
}
} else {
{
bool big4_44091 = less(get(o_44081, NM(140), SITE(50302)), Value(2.0), 1);
(void)({ const Value t80965 = ({ const Value t80964[] = {get(R6_44018, NM(176), SITE(50303))}; call(G.css6_4933, undefined, t80964, uint32_t(1)); }); set(x_44016, NM(27), t80965, SITE(50304)); t80965; });
(void)({ const Value t80966 = x_44016; ({ const Value t80967[] = {Value((num(cx_44082) - (W9_44085 * 0.92))), y_44083, Value((W9_44085 * 1.84)), Value((H7_44086 * 0.2))}; invoke(t80966, NM(46), SITE(50305), t80967, uint32_t(4)); }); });
(void)({ const Value t80969 = ({ const Value t80968[] = {get(o_44081, NM(186), SITE(50306))}; call(G.css6_4933, undefined, t80968, uint32_t(1)); }); set(x_44016, NM(27), t80969, SITE(50307)); t80969; });
double s2_44092 = (big4_44091 ? 0.98 : 0.76); double r5_44093 = (big4_44091 ? 0.5 : 0.56);
(void)({ const Value t80970 = x_44016; invoke(t80970, NM(119), SITE(50308), nullptr, uint32_t(0)); });
(void)({ const Value t80971 = x_44016; ({ const Value t80972[] = {Value((num(cx_44082) - W9_44085)), add(y_44083, Value((H7_44086 * 0.13)))}; invoke(t80971, NM(326), SITE(50309), t80972, uint32_t(2)); }); });
(void)({ const Value t80973 = x_44016; ({ const Value t80974[] = {Value((num(cx_44082) - W9_44085)), add(y_44083, Value((H7_44086 * r5_44093)))}; invoke(t80973, NM(276), SITE(50310), t80974, uint32_t(2)); }); });
(void)({ const Value t80975 = x_44016; ({ const Value t80976[] = {Value((num(cx_44082) - (W9_44085 * s2_44092))), add(y_44083, Value((H7_44086 * 0.96)))}; invoke(t80975, NM(276), SITE(50311), t80976, uint32_t(2)); }); });
(void)({ const Value t80977 = x_44016; ({ const Value t80978[] = {Value((num(cx_44082) - ((W9_44085 * s2_44092) * 0.9))), add(y_44083, Value(H7_44086))}; invoke(t80977, NM(276), SITE(50312), t80978, uint32_t(2)); }); });
(void)({ const Value t80979 = x_44016; ({ const Value t80980[] = {add(cx_44082, Value(((W9_44085 * s2_44092) * 0.9))), add(y_44083, Value(H7_44086))}; invoke(t80979, NM(276), SITE(50313), t80980, uint32_t(2)); }); });
(void)({ const Value t80981 = x_44016; ({ const Value t80982[] = {add(cx_44082, Value((W9_44085 * s2_44092))), add(y_44083, Value((H7_44086 * 0.96)))}; invoke(t80981, NM(276), SITE(50314), t80982, uint32_t(2)); }); });
(void)({ const Value t80983 = x_44016; ({ const Value t80984[] = {add(cx_44082, Value(W9_44085)), add(y_44083, Value((H7_44086 * r5_44093)))}; invoke(t80983, NM(276), SITE(50315), t80984, uint32_t(2)); }); });
(void)({ const Value t80985 = x_44016; ({ const Value t80986[] = {add(cx_44082, Value(W9_44085)), add(y_44083, Value((H7_44086 * 0.13)))}; invoke(t80985, NM(276), SITE(50316), t80986, uint32_t(2)); }); });
(void)({ const Value t80987 = x_44016; invoke(t80987, NM(277), SITE(50317), nullptr, uint32_t(0)); });
(void)({ const Value t80988 = x_44016; invoke(t80988, NM(204), SITE(50318), nullptr, uint32_t(0)); });
(void)({ const Value t80990 = ({ const Value t80989[] = {get(R6_44018, NM(228), SITE(50319))}; call(G.css6_4933, undefined, t80989, uint32_t(1)); }); set(x_44016, NM(27), t80990, SITE(50320)); t80990; });
double t_44094 = (big4_44091 ? 0.86 : 0.93); double e_44095 = (truthy(({ const bool t80991 = big4_44091; !t80991 ? Value(t80991) : get(o_44081, NM(428), SITE(50321)); })) ? 0.5 : r5_44093);
(void)({ const Value t80992 = x_44016; invoke(t80992, NM(119), SITE(50322), nullptr, uint32_t(0)); });
(void)({ const Value t80993 = x_44016; ({ const Value t80994[] = {Value((num(cx_44082) - (W9_44085 * 0.9))), add(y_44083, Value((H7_44086 * e_44095)))}; invoke(t80993, NM(326), SITE(50323), t80994, uint32_t(2)); }); });
(void)({ const Value t80995 = x_44016; ({ const Value t80996[] = {Value((num(cx_44082) - ((W9_44085 * s2_44092) * 0.88))), add(y_44083, Value((H7_44086 * t_44094)))}; invoke(t80995, NM(276), SITE(50324), t80996, uint32_t(2)); }); });
(void)({ const Value t80997 = x_44016; ({ const Value t80998[] = {add(cx_44082, Value(((W9_44085 * s2_44092) * 0.88))), add(y_44083, Value((H7_44086 * t_44094)))}; invoke(t80997, NM(276), SITE(50325), t80998, uint32_t(2)); }); });
(void)({ const Value t80999 = x_44016; ({ const Value t81000[] = {add(cx_44082, Value((W9_44085 * 0.9))), add(y_44083, Value((H7_44086 * e_44095)))}; invoke(t80999, NM(276), SITE(50326), t81000, uint32_t(2)); }); });
(void)({ const Value t81001 = x_44016; invoke(t81001, NM(277), SITE(50327), nullptr, uint32_t(0)); });
(void)({ const Value t81002 = x_44016; invoke(t81002, NM(204), SITE(50328), nullptr, uint32_t(0)); });
}
}
bool lit8_44087 = less(get(R6_44018, NM(65), SITE(50329)), Value(0.12), 1); double r4_44088 = Jmax(0.1, ((truthy(get(o_44081, NM(428), SITE(50330))) ? 0.12 : 0.1) * k_44084)); Value yl_44089 = add(y_44083, Value(((truthy(get(o_44081, NM(999), SITE(50332))) ? 0.62 : (less(get(o_44081, NM(140), SITE(50331)), Value(2.8), 1) ? 0.28 : 0.42)) * H7_44086))); Value spots_44090 = (truthy(get(o_44081, NM(999), SITE(50333))) ? listed({Value(0.0)}) : listed({Value((-0.74)), Value(0.74)}));
for (Walk t81003(spots_44090); t81003.next();) { Value u_44096 = t81003.now();
{
if ((truthy(get(o_44081, NM(428), SITE(50335))) ? lit8_44087 : (lit8_44087 || less(get(o_44081, NM(392), SITE(50334)), Value(0.1), 1)))) {
{
Value c2_44097 = (truthy(get(o_44081, NM(428), SITE(50336))) ? listed({Value(255.0), Value(244.0), Value(220.0)}) : listed({Value(255.0), Value(46.0), Value(30.0)}));
(void)({ const Value t81005 = ({ const Value t81004[] = {c2_44097, Value(0.22)}; call(G.css6_4933, undefined, t81004, uint32_t(2)); }); set(x_44016, NM(27), t81005, SITE(50337)); t81005; });
(void)({ const Value t81006 = x_44016; invoke(t81006, NM(119), SITE(50338), nullptr, uint32_t(0)); });
(void)({ const Value t81007 = x_44016; ({ const Value t81008[] = {add(cx_44082, Value((num(u_44096) * W9_44085))), yl_44089, Value((r4_44088 * (truthy(get(o_44081, NM(428), SITE(50339))) ? 3.2 : 2.2))), Value(0.0), Value(7.0)}; invoke(t81007, NM(275), SITE(50340), t81008, uint32_t(5)); }); });
(void)({ const Value t81009 = x_44016; invoke(t81009, NM(204), SITE(50341), nullptr, uint32_t(0)); });
(void)({ const Value t81011 = ({ const Value t81010[] = {c2_44097, Value(0.95)}; call(G.css6_4933, undefined, t81010, uint32_t(2)); }); set(x_44016, NM(27), t81011, SITE(50342)); t81011; });
}
} else {
(void)({ const Value t81014 = ({ const Value t81012[] = {(truthy(get(o_44081, NM(428), SITE(50344))) ? ({ const Value t81013 = get(R6_44018, NM(193), SITE(50343)); truthy(t81013) ? t81013 : listed({Value(200.0), Value(204.0), Value(206.0)}); }) : listed({Value(120.0), Value(30.0), Value(26.0)}))}; call(G.css6_4933, undefined, t81012, uint32_t(1)); }); set(x_44016, NM(27), t81014, SITE(50345)); t81014; });
}
(void)({ const Value t81015 = x_44016; invoke(t81015, NM(119), SITE(50346), nullptr, uint32_t(0)); });
(void)({ const Value t81016 = x_44016; ({ const Value t81017[] = {add(cx_44082, Value((num(u_44096) * W9_44085))), yl_44089, Value(r4_44088), Value(0.0), Value(7.0)}; invoke(t81016, NM(275), SITE(50347), t81017, uint32_t(5)); }); });
(void)({ const Value t81018 = x_44016; invoke(t81018, NM(204), SITE(50348), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_44081, NM(1986), SITE(50349)))) {
{
(void)({ const Value t81019 = TX(2769); set(x_44016, NM(27), t81019, SITE(50350)); t81019; });
(void)({ const Value t81020 = x_44016; invoke(t81020, NM(119), SITE(50351), nullptr, uint32_t(0)); });
(void)({ const Value t81021 = x_44016; ({ const Value t81022[] = {add(cx_44082, Value(({ double t81023 = ((((less(get(o_44081, NM(1986), SITE(50352)), Value(0.0), 1) ? 1.0 : (-1.0)) * hand7_44021) * W9_44085) * 0.92); (t81023 * (truthy(get(o_44081, NM(428), SITE(50353))) ? 1.0 : (-1.0))); }))), yl_44089, Value((r4_44088 * 1.1)), Value(0.0), Value(7.0)}; invoke(t81021, NM(275), SITE(50354), t81022, uint32_t(5)); }); });
(void)({ const Value t81024 = x_44016; invoke(t81024, NM(204), SITE(50355), nullptr, uint32_t(0)); });
}
}
}
}
(void)f5337(Value(0.0), at19_44031, R6_44018, F6_44026, X_44029, G22_44025, x_44016, Y_44030, hand7_44021, off3_44028, h4_44027);
if (truthy(get(R6_44018, NM(754), SITE(50356)))) {
(void)f5329(x_44016, R6_44018, B14_44019, G22_44025);
}
(void)({ const Value t81025 = x_44016; invoke(t81025, NM(40), SITE(50357), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// P15 164967
Value f5513(Value l_45322) { 
return ({ const Value t83415 = ({ const Value t83413 = l_45322; ({ const Value t83414[] = {Value(function(w5514, "", 1, {}, 2))}; invoke(t83413, NM(16), SITE(52104), t83414, uint32_t(1)); }); }); ({ const Value t83416[] = {TX(67)}; invoke(t83415, NM(17), SITE(52105), t83416, uint32_t(1)); }); });
}
// tree4 168151
Value f5523(Value counts_45364, Value vals_45365) { Globals& G = *now_; 
Value quick2_45366 = ({ const Value t83487 = ({ const Value t83486[] = {Value(double(int32_t(u32(1.0) << (u32(G.QUICK2_5563) & 31))))}; construct(global(NM(1403), SITE(52140)), t83486, uint32_t(1)); }); ({ const Value t83488[] = {Value((-1.0))}; invoke(t83487, NM(204), SITE(52141), t83488, uint32_t(1)); }); }); Value first4_45367 = ({ const Value t83489[] = {Value(18.0)}; construct(global(NM(1403), SITE(52142)), t83489, uint32_t(1)); }); Value from4_45368 = ({ const Value t83490[] = {Value(18.0)}; construct(global(NM(1403), SITE(52143)), t83490, uint32_t(1)); }); Value most2_45369 = ({ const Value t83492 = ({ const Value t83491[] = {Value(18.0)}; construct(global(NM(1403), SITE(52144)), t83491, uint32_t(1)); }); ({ const Value t83493[] = {Value((-1.0))}; invoke(t83492, NM(204), SITE(52145), t83493, uint32_t(1)); }); });
double code_45370 = 0.0; double k_45371 = 0.0;
{ double n3_45372 = 1.0;
for (; (n3_45372 <= 16.0); (n3_45372 = (n3_45372 + 1.0))) {
{
(void)({ double t83496 = n3_45372; ({ const double t83495 = code_45370; put(first4_45367, Value(t83496), Value(t83495)); t83495; }); });
(void)({ double t83498 = n3_45372; ({ const double t83497 = k_45371; put(from4_45368, Value(t83498), Value(t83497)); t83497; }); });
{ double i_45373 = 0.0;
for (; ({ double t83500 = i_45373; less(Value(t83500), element(counts_45364, (n3_45372 - 1.0)), 0); }); (i_45373 = (i_45373 + 1.0)), (code_45370 = (code_45370 + 1.0)), (k_45371 = (k_45371 + 1.0))) {
if (({ double t83501 = n3_45372; (t83501 <= G.QUICK2_5563); })) {
{
double a2_45374 = ({ double t83503 = code_45370; double(int32_t(u32(t83503) << (u32(({ double t83502 = G.QUICK2_5563; (t83502 - n3_45372); })) & 31))); }); double b_45375 = double(int32_t(u32(1.0) << (u32(({ double t83504 = G.QUICK2_5563; (t83504 - n3_45372); })) & 31)));
{ double q2_45376 = 0.0;
for (; (q2_45376 < b_45375); (q2_45376 = (q2_45376 + 1.0))) {
(void)({ double t83508 = (a2_45374 + q2_45376); ({ const Value t83507 = ({ double t83506 = (n3_45372 * 256.0); add(Value(t83506), element(vals_45365, k_45371)); }); put(quick2_45366, Value(t83508), t83507); t83507; }); });
} }
}
}
} }
(void)({ double t83510 = n3_45372; ({ const double t83509 = (truthy(element(counts_45364, (n3_45372 - 1.0))) ? (code_45370 - 1.0) : (-1.0)); put(most2_45369, Value(t83510), Value(t83509)); t83509; }); });
(void)(code_45370 = double(int32_t(u32(code_45370) << (u32(1.0) & 31))));
}
} }
return made(SHAPE(825), {quick2_45366, first4_45367, from4_45368, most2_45369, vals_45365});
}
// function 170034
Value w5531(const Call& c) { Globals& G = *now_; (void)c;   const Value has10_45425 = c.fn->held_()[0]; const Value r4_45423 = c.fn->held_()[1];  Value i_45427 = c[0]; 
Value k_45428 = ({ const Value t83652[] = {i_45427}; call(G.bodyOf_127, undefined, t83652, uint32_t(1)); });
const Value t83654 = listOf(f5534(({ const Value t83653 = element(G.PAINTS_371, k_45428); truthy(t83653) ? t83653 : G.PLAIN2_376; }), r4_45423, has10_45425)); Value q2_45431 = element(t83654, 0.0); Value d_45432 = element(t83654, 1.0);
if (less(d_45432, Value(G.APART5_5645), 0)) {
{
const Value t83655 = listOf(f5534(G.PLAIN2_376, r4_45423, has10_45425)); Value p_45442 = element(t83655, 0.0); Value e_45443 = element(t83655, 1.0);
if (less(e_45443, d_45432, 1)) {
(void)(q2_45431 = ({ const Value t83656[] = {k_45428, get(p_45442, NM(186), SITE(52274))}; call(G.paintOf_378, undefined, t83656, uint32_t(2)); }));
}
}
}
(void)({ const Value t83657 = has10_45425; ({ const Value t83658[] = {get(q2_45431, NM(186), SITE(52275))}; invoke(t83657, NM(2), SITE(52276), t83658, uint32_t(1)); }); });
return q2_45431;
}
// best2 170035
Value f5534(Value l_45435, Value r4_45423, Value has10_45425) { Globals& G = *now_; 
double o_45436 = std::floor(({ Value t83664 = call(r4_45423, undefined, nullptr, uint32_t(0)); (num(t83664) * num(lengthOf(l_45435, SITE(52281)))); }));
Value b_45437 = null; double d2_45438 = (-1.0);
{ double n3_45439 = 0.0;
for (; ({ double t83666 = n3_45439; less(Value(t83666), lengthOf(l_45435, SITE(52282)), 0); }); (n3_45439 = (n3_45439 + 1.0))) {
{
Value q3_45440 = element(l_45435, ({ double t83667 = (n3_45439 + o_45436); Jmod(t83667, num(lengthOf(l_45435, SITE(52283)))); })); double f3_45441 = f5532(q3_45440, has10_45425);
if ((f3_45441 >= G.APART5_5645)) {
return listed({q3_45440, Value(f3_45441)});
}
if ((f3_45441 > d2_45438)) {
{
(void)(d2_45438 = f3_45441);
(void)(b_45437 = q3_45440);
}
}
}
} }
return listed({b_45437, Value(d2_45438)});
}
// amends 170856
Value f5554(Value s2_45587, Value k_45588, Value id_45589, Box* own9_45473, Box* makeCar2_45487, Box* between6_45476, Box* pick7_45477, Box* worth3_45499, Box* stamp3_45472, Box* note2_45465, Box* carName2_45482, Box* low9_45491) { Globals& G = *now_; 
Value D11_45590 = element(G.DOOMED_131, k_45588); Value lost2_45591 = ({ const Value t83837[] = {s2_45587, id_45589}; call(own9_45473->v, undefined, t83837, uint32_t(2)); }); Value was_45592 = ({ const Value t83841 = ({ Value t83839; t83839 = ({ const Value t83840 = lost2_45591; if (t83840.none()) goto L83838; get(t83840, NM(441), SITE(52524)); }); L83838: t83839; }); !t83841.none() ? t83841 : Value(0.0); }); Value n3_45593 = ({ const Value t83842[] = {s2_45587, Value(19.0), Value(0.72)}; call(makeCar2_45487->v, undefined, t83842, uint32_t(3)); });
(void)({ const Value t83843 = global(NM(50), SITE(52525)); ({ const Value t83844[] = {n3_45593, made(SHAPE(838), {Value(Jmax(46.0, num(get(n3_45593, NM(2000), SITE(52526))))), Value(Jmax(40.0, num(get(n3_45593, NM(2007), SITE(52527))))), Value(Jmax(30.0, num(get(n3_45593, NM(2137), SITE(52528))))), Value(Jmax(45.0, num(get(n3_45593, NM(2139), SITE(52529))))), Value(Jmin(num(get(n3_45593, NM(6), SITE(52530))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t83845[] = {s2_45587, Value(0.0), Value(600.0)}; call(between6_45476->v, undefined, t83845, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(839), {TX(3024), Value(true), Value(true), Value(0.3)}), made(SHAPE(839), {TX(1210), Value(true), Value(true), Value(0.5)}), made(SHAPE(836), {({ const Value t83846[] = {s2_45587, listed({TX(3031), TX(3032), TX(3033)})}; call(pick7_45477->v, undefined, t83846, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(3034)})}; invoke(t83843, NM(55), SITE(52531), t83844, uint32_t(2)); }); });
(void)({ const double t83847 = 290000.0; set(n3_45593, NM(1305), Value(t83847), SITE(52532)); t83847; });
(void)({ Value t83849 = get(n3_45593, NM(1844), SITE(52535)); ({ const double t83848 = Jmax(35.0, num(get(get(n3_45593, NM(1844), SITE(52533)), NM(12), SITE(52534)))); set(t83849, NM(12), Value(t83848), SITE(52536)); t83848; }); });
{ double g_45594 = 0.0;
for (; ((g_45594 < 12.0) && ({ Value t83852 = ({ const Value t83851[] = {n3_45593}; call(worth3_45499->v, undefined, t83851, uint32_t(1)); }); less(t83852, Value((0.85 * num(was_45592))), 1); })); (g_45594 = (g_45594 + 1.0))) {
{
(void)({ const double t83853 = Jmax(32.0, (num(get(n3_45593, NM(6), SITE(52537))) - 4.0)); set(n3_45593, NM(6), Value(t83853), SITE(52538)); t83853; });
(void)({ const Value t83854 = n3_45593; const Value t83856 = get(t83854, NM(2149), SITE(52539)); const Value t83857 = add(t83856, Value(20000.0)); set(t83854, NM(2149), t83857, SITE(52540)); t83857; });
}
} }
(void)({ const Value t83860 = ({ const Value t83858 = get(s2_45587, NM(1508), SITE(52541)); ({ const Value t83859[] = {Value(function(w5555, "", 1, {id_45589}, 2))}; invoke(t83858, NM(70), SITE(52542), t83859, uint32_t(1)); }); }); set(s2_45587, NM(1508), t83860, SITE(52543)); t83860; });
(void)({ const Value t83863 = ({ const Value t83861 = get(s2_45587, NM(2151), SITE(52544)); ({ const Value t83862[] = {Value(function(w5556, "", 1, {id_45589}, 2))}; invoke(t83861, NM(70), SITE(52545), t83862, uint32_t(1)); }); }); set(s2_45587, NM(2151), t83863, SITE(52546)); t83863; });
(void)({ const Value t83864 = get(s2_45587, NM(1508), SITE(52547)); ({ const Value t83865[] = {n3_45593}; invoke(t83864, NM(2), SITE(52548), t83865, uint32_t(1)); }); });
(void)f5589(s2_45587, TX(3035), made(SHAPE(840), {element(get(D11_45590, NM(1143), SITE(52549)), 0.0), element(get(D11_45590, NM(1143), SITE(52550)), 1.0)}));
(void)({ const Value t83868 = ({ const Value t83867 = get(s2_45587, NM(2143), SITE(52553)); Value t83866 = get(t83867, NM(2152), SITE(52551)); if (!truthy(t83866)) { t83866 = Value(array()); set(t83867, NM(2152), t83866, SITE(52552)); } t83866; }); ({ const Value t83869[] = {made(SHAPE(841), {k_45588, Value(0.0), add(({ const Value t83870[] = {s2_45587}; call(stamp3_45472->v, undefined, t83870, uint32_t(1)); }), Value(3.0))})}; invoke(t83868, NM(2), SITE(52554), t83869, uint32_t(1)); }); });
(void)({ const Value t83871[] = {s2_45587, get(D11_45590, NM(2153), SITE(52555))}; call(note2_45465->v, undefined, t83871, uint32_t(2)); });
(void)({ const Value t83872[] = {s2_45587, glue({TX(3036), ({ const Value t83873[] = {get(D11_45590, NM(6), SITE(52556))}; call(carName2_45482->v, undefined, t83873, uint32_t(1)); }), TX(3037), ({ const Value t83874[] = {element(get(D11_45590, NM(1143), SITE(52557)), 0.0)}; call(low9_45491->v, undefined, t83874, uint32_t(1)); }), TX(3038), element(get(D11_45590, NM(1143), SITE(52558)), 1.0)})}; call(note2_45465->v, undefined, t83872, uint32_t(2)); });
(void)f5553(s2_45587, k_45588);
return undefined;
}
// function 170909
Value w5558(const Call& c) { (void)c;   const Value c2_45602 = c.fn->held_()[0];  Value g_45603 = c[0]; 
return Value(({ Value t83916 = get(g_45603, NM(1137), SITE(52608)); !equal(t83916, get(c2_45602, NM(80), SITE(52609))); }));
}
// function 170975
Value w5567(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45629 = c.fn->held_()[0]; const Value s2_45628 = c.fn->held_()[1];  Value k2_45636 = c[0]; 
return ({ const bool t84014 = ({ Value t84013 = get(element(G.KITS_130, k2_45636), NM(6), SITE(52715)); equal(t84013, get(c2_45629, NM(495), SITE(52716))); }); !t84014 ? Value(t84014) : element(f5594(s2_45628), k2_45636); });
}
// other2 170591
Value f5597(Value b_45720) { Globals& G = *now_; 
return ({ const Value t84244 = get(b_45720, NM(400), SITE(52970)); !truthy(t84244) ? t84244 : Value(!!truthy(({ Value t84239; t84239 = get(({ const Value t84243 = ({ const Value t84241 = get(({ Value t84240 = G.KITS_130; element(t84240, get(b_45720, NM(152), SITE(52971))); }), NM(869), SITE(52972)); ({ const Value t84242[] = {Value(function(w5598, "", 1, {}, 2))}; invoke(t84241, NM(208), SITE(52973), t84242, uint32_t(1)); }); }); if (t84243.none()) goto L84238; get(t84243, NM(400), SITE(52974)); }), NM(2185), SITE(52975)); L84238: t84239; }))); });
}
// engine 170680
Value w5616(const Call& c) { (void)c;   const Value free4_45498 = c.fn->held_()[0]; Box* own9_45473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45469 = c.fn->held_()[2]; Box* ready7_45474 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening3_45468 = c.fn->held_()[4]; Box* FAULTS2_45462 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show4_45501 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_45465 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_45484 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_45467 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay3_45466 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_45476 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_45500 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit3_45475 = c.fn->held_()[13]; Box* pick7_45477 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap5_45490 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_45492 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_45472 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_45759 = c[0]; Value id_45760 = c[1]; Value k_45761 = c[2]; Value from4_45762 = c[3]; 
(void)({ const Value t84319[] = {s2_45759}; call(free4_45498, undefined, t84319, uint32_t(1)); });
Value c2_45763 = ({ const Value t84320[] = {s2_45759, id_45760}; call(own9_45473->v, undefined, t84320, uint32_t(2)); }); Value q2_45764 = f5613(s2_45759, c2_45763, k_45761, need3_45469, stamp3_45472); const Value t84323 = listOf(({ const Value t84321 = Value(toStr(from4_45762)); ({ const Value t84322[] = {TX(115)}; invoke(t84321, NM(20), SITE(53045), t84322, uint32_t(1)); }); })); Value w_45765 = element(t84323, 0.0); Value donor_45766 = element(t84323, 1.0); Value f3_45767 = element(get(q2_45764, NM(123), SITE(53046)), w_45765);
(void)({ const Value t84324[] = {f3_45767, TX(3187)}; call(need3_45469, undefined, t84324, uint32_t(2)); });
(void)({ const Value t84325[] = {Value(less(lengthOf(f5587(s2_45759), SITE(53047)), Value(2.0), 0)), TX(3188)}; call(need3_45469, undefined, t84325, uint32_t(2)); });
Value e_45768 = made(SHAPE(864), {Value(({ const Value t84326 = s2_45759; const double t84328 = num(get(t84326, NM(80), SITE(53048))); const double t84329 = (t84328 + 1.0); set(t84326, NM(80), Value(t84329), SITE(53049)); t84328; })), k_45761, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_45765, TX(195))) {
{
Value d_45769 = ({ const Value t84330[] = {s2_45759, donor_45766}; call(own9_45473->v, undefined, t84330, uint32_t(2)); });
(void)({ const Value t84331[] = {({ const Value t84342 = ({ const Value t84337 = ({ const Value t84336 = ({ const Value t84334 = ({ const Value t84332 = f5591(s2_45759, d_45769, stamp3_45472); !truthy(t84332) ? t84332 : Value(!equal(d_45769, c2_45763)); }); !truthy(t84334) ? t84334 : Value(({ Value t84333 = get(d_45769, NM(495), SITE(53050)); equal(t84333, get(q2_45764, NM(2000), SITE(53051))); })); }); !truthy(t84336) ? t84336 : ({ const Value t84335[] = {s2_45759, d_45769}; call(ready7_45474->v, undefined, t84335, uint32_t(2)); }); }); !truthy(t84337) ? t84337 : Value(!truthy(get(d_45769, NM(2174), SITE(53052)))); }); !truthy(t84342) ? t84342 : Value(({ Value t84341 = ({ Value t84339; t84339 = ({ const Value t84340 = get(s2_45759, NM(2175), SITE(53053)); if (t84340.none()) goto L84338; get(t84340, NM(220), SITE(53054)); }); L84338: t84339; }); !equal(t84341, get(d_45769, NM(80), SITE(53055))); })); }), TX(3189)}; call(need3_45469, undefined, t84331, uint32_t(2)); });
(void)({ const Value t84343[] = {s2_45759}; call(evening3_45468, undefined, t84343, uint32_t(1)); });
Value mine7_45770 = Value(function(w5617, "mine7", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45462), 0)}, 2));
(void)({ const Value t84344 = global(NM(50), SITE(53056)); ({ const Value t84345[] = {e_45768, made(SHAPE(865), {Value(Jround(num(get(d_45769, NM(2000), SITE(53057))))), Value(Jround(num(get(d_45769, NM(2139), SITE(53058))))), get(d_45769, NM(1620), SITE(53059)), get(d_45769, NM(2138), SITE(53060)), ({ const Value t84346 = get(d_45769, NM(2132), SITE(53061)); ({ const Value t84347[] = {mine7_45770}; invoke(t84346, NM(70), SITE(53062), t84347, uint32_t(1)); }); }), Value(1.0)})}; invoke(t84344, NM(55), SITE(53063), t84345, uint32_t(2)); }); });
(void)({ const Value t84350 = ({ const Value t84348 = get(d_45769, NM(2132), SITE(53064)); ({ const Value t84349[] = {Value(function(w5618, "", 1, {mine7_45770, Value(reinterpret_cast<uint64_t>(FAULTS2_45462), 0)}, 2))}; invoke(t84348, NM(70), SITE(53065), t84349, uint32_t(1)); }); }); set(d_45769, NM(2132), t84350, SITE(53066)); t84350; });
(void)({ const Value t84351 = global(NM(50), SITE(53067)); ({ const Value t84352[] = {d_45769, made(SHAPE(866), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t84351, NM(55), SITE(53068), t84352, uint32_t(2)); }); });
(void)({ const Value t84355 = ({ const Value t84353 = get(s2_45759, NM(2151), SITE(53069)); ({ const Value t84354[] = {Value(function(w5619, "", 1, {d_45769}, 2))}; invoke(t84353, NM(70), SITE(53070), t84354, uint32_t(1)); }); }); set(s2_45759, NM(2151), t84355, SITE(53071)); t84355; });
(void)({ const Value t84356[] = {s2_45759, TX(3154), get(d_45769, NM(495), SITE(53072)), TX(3190), listed({TX(1563)}), Value(3.0)}; call(show4_45501->v, undefined, t84356, uint32_t(6)); });
(void)({ const Value t84357[] = {s2_45759, glue({TX(3191), ({ const Value t84358[] = {get(d_45769, NM(495), SITE(53073))}; call(the2_45484->v, undefined, t84358, uint32_t(1)); }), TX(3192)})}; call(note2_45465->v, undefined, t84357, uint32_t(2)); });
}
} else {
{
(void)({ const Value t84359[] = {s2_45759, get(f3_45767, NM(743), SITE(53074))}; call(cash3_45467->v, undefined, t84359, uint32_t(2)); });
(void)({ const Value t84360[] = {s2_45759, Value((-num(get(f3_45767, NM(743), SITE(53075))))), TX(3193)}; call(pay3_45466->v, undefined, t84360, uint32_t(3)); });
const Value t84361 = listOf(get(f3_45767, NM(2135), SITE(53076))); Value l_45774 = element(t84361, 0.0); Value h4_45775 = element(t84361, 1.0);
(void)({ const double t84363 = Jround(num(({ const Value t84362[] = {s2_45759, l_45774, h4_45775}; call(between6_45476->v, undefined, t84362, uint32_t(3)); }))); set(e_45768, NM(2135), Value(t84363), SITE(53077)); t84363; });
if (truthy(get(f3_45767, NM(2189), SITE(53078)))) {
(void)({ const double t84364 = 0.0; set(e_45768, NM(1620), Value(t84364), SITE(53079)); t84364; });
} else {
{
(void)({ const double t84365 = 1.0; set(e_45768, NM(687), Value(t84365), SITE(53080)); t84365; });
(void)({ const double t84367 = Jround(num(({ const Value t84366[] = {s2_45759, Value(35.0), Value(90.0)}; call(between6_45476->v, undefined, t84366, uint32_t(3)); }))); set(e_45768, NM(2136), Value(t84367), SITE(53081)); t84367; });
Value can5_45776 = ({ const Value t84369 = ({ const Value t84368[] = {get(q2_45764, NM(1136), SITE(53082))}; call(canHave2_45500->v, undefined, t84368, uint32_t(1)); }); ({ const Value t84370[] = {Value(function(w5620, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45462), 0)}, 2))}; invoke(t84369, NM(70), SITE(53083), t84370, uint32_t(1)); }); });
if (truthy(({ const Value t84371[] = {s2_45759, Value(0.4)}; call(hit3_45475, undefined, t84371, uint32_t(2)); }))) {
(void)({ const Value t84372 = get(e_45768, NM(2132), SITE(53084)); ({ const Value t84373[] = {made(SHAPE(836), {({ const Value t84374[] = {s2_45759, can5_45776}; call(pick7_45477->v, undefined, t84374, uint32_t(2)); }), Value(false)})}; invoke(t84372, NM(2), SITE(53085), t84373, uint32_t(1)); }); });
}
}
}
(void)({ const Value t84375[] = {s2_45759, (truthy(get(f3_45767, NM(2189), SITE(53090))) ? glue({({ const Value t84376[] = {get(q2_45764, NM(466), SITE(53086))}; call(cap5_45490->v, undefined, t84376, uint32_t(1)); }), TX(3194), ({ const Value t84377[] = {get(f3_45767, NM(743), SITE(53087))}; call(money2_45492->v, undefined, t84377, uint32_t(1)); }), TX(3195)}) : glue({({ const Value t84378[] = {get(q2_45764, NM(466), SITE(53088))}; call(cap5_45490->v, undefined, t84378, uint32_t(1)); }), TX(3196), ({ const Value t84379[] = {get(f3_45767, NM(743), SITE(53089))}; call(money2_45492->v, undefined, t84379, uint32_t(1)); }), TX(3197)}))}; call(note2_45465->v, undefined, t84375, uint32_t(2)); });
}
}
(void)f5589(s2_45759, TX(3016), e_45768);
return undefined;
}
// text2 172047
Value f5691(Value s2_45990, Value id_45991, Box* ctx_45880, Value run9_45881, Box* n3_45879, Value D11_45878) { Globals& G = *now_; 
Value x_45992 = f5684(s2_45990, n3_45879, D11_45878); Value c2_45993 = element(G.SCENES_5669, id_45991);
return made(SHAPE(881), {id_45991, ({ const Value t84909[] = {get(c2_45993, NM(76), SITE(53611)), x_45992}; call(run9_45881, undefined, t84909, uint32_t(2)); }), ({ const Value t84910[] = {get(c2_45993, NM(107), SITE(53612)), x_45992}; call(run9_45881, undefined, t84910, uint32_t(2)); }), ({ const Value t84911[] = {get(c2_45993, NM(2221), SITE(53613)), x_45992}; call(run9_45881, undefined, t84911, uint32_t(2)); })});
}
Value w5691(const Call& c) { (void)c; Box* ctx_45880 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_45881 = c.fn->held_()[1]; Box* n3_45879 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D11_45878 = c.fn->held_()[3]; return Value(f5691(c[0], c[1], ctx_45880, run9_45881, n3_45879, D11_45878)); }
// function 172407
Value w5742(const Call& c) { (void)c;   const Value speedOf_46043 = c.fn->held_()[0]; const Value D11_46020 = c.fn->held_()[1];  Value x_46187 = c[0]; Value y_46188 = c[1]; 
return Value(({ Value t85361 = f5705(y_46188, D11_46020); (num(t85361) - num(f5705(x_46187, D11_46020))); }));
}
// function 174598
Value w5889(const Call& c) { (void)c;   const Value e_46676 = c.fn->held_()[0];  Value k3_46685 = c[0]; 
return Value(({ Value t87091 = ({ Value t87090 = get(e_46676, NM(2334), SITE(55579)); element(t87090, double(i32(num(k3_46685)) ^ i32(1.0))); }); !equal(t87091, get(e_46676, NM(2333), SITE(55580))); }));
}
// callAfter 174679
Value f5901(Value a2_46734, Value b_46735) { 

if (({ Value t87232 = f5902(b_46735); less(t87232, f5902(a2_46734), 1); })) {
return TX(3649);
}
if (truthy(({ const bool t87234 = (less(get(b_46735, NM(2106), SITE(55752)), Value(0.0), 0) && less(get(a2_46734, NM(2106), SITE(55753)), Value(0.0), 3)); t87234 ? Value(t87234) : ({ const Value t87233 = get(get(b_46735, NM(2143), SITE(55754)), NM(2147), SITE(55755)); !truthy(t87233) ? t87233 : Value(!truthy(get(get(a2_46734, NM(2143), SITE(55756)), NM(2147), SITE(55757)))); }); }))) {
return TX(3650);
}
if (truthy(({ const Value t87237 = ({ const Value t87236 = ({ const Value t87235 = get(a2_46734, NM(2240), SITE(55758)); !truthy(t87235) ? t87235 : Value(equal(get(get(a2_46734, NM(2240), SITE(55759)), NM(1912), SITE(55760)), TX(965))); }); !truthy(t87236) ? t87236 : f5903(b_46735); }); !truthy(t87237) ? t87237 : Value(less(get(get(b_46735, NM(2240), SITE(55761)), NM(2220), SITE(55762)), Value(1.0), 1)); }))) {
return TX(3651);
}

if ((({ Value t87238 = f5904(b_46735); less(t87238, f5904(a2_46734), 1); }) && !equal(({ Value t87240; t87240 = ({ const Value t87241 = get(b_46735, NM(2240), SITE(55763)); if (t87241.none()) goto L87239; get(t87241, NM(83), SITE(55764)); }); L87239: t87240; }), TX(3553)))) {
return TX(3652);
}
return null;
}
// function 177845
Value w6151(const Call& c) { (void)c;   const Value f3_47655 = c.fn->held_()[0]; const double rot_47656 = num(c.fn->held_()[1]); const double sc_47657 = num(c.fn->held_()[2]);  Value p2_47658 = c[0]; 
return ({ const Value t90015 = p2_47658; ({ const Value t90016[] = {Value(0.0), Value(0.0), f3_47655, Value(rot_47656), Value(sc_47657)}; invoke(t90015, NM(664), SITE(58076), t90016, uint32_t(5)); }); });
}
// function 180227
Value w6348(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_48265 = c.fn->held_()[0]; const Value i_48272 = c.fn->held_()[1]; const Value j_48273 = c.fn->held_()[2];  Value q2_48275 = c[0]; Value k_48276 = c[1]; 
return (truthy(k_48276) ? ({ Value t91909 = ({ const Value t91908[] = {element(element(Q6_48265, i_48272), 1.0), element(element(Q6_48265, j_48273), 1.0), Value(0.3)}; call(G.mix24_6188, undefined, t91908, uint32_t(3)); }); add(t91909, Value((truthy(i_48272) ? 0.02 : 0.01))); }) : q2_48275);
}
// function 181057
Value w6456(const Call& c) { (void)c;   const Value P15_48577 = c.fn->held_()[0];  Value m3_48594 = c[0]; 
return ({ const Value t92563 = ({ const Value t92561 = m3_48594; !truthy(t92561) ? t92561 : Value(({ Value t92560 = get(m3_48594, NM(7), SITE(59479)); less(t92560, Value((num(get(P15_48577, NM(12), SITE(59480))) - 0.5)), 1); })); }); !truthy(t92563) ? t92563 : Value(({ Value t92562 = get(m3_48594, NM(7), SITE(59481)); less(t92562, add(get(P15_48577, NM(595), SITE(59482)), Value(0.4)), 0); })); });
}
// edge7 184078
Value f6664(double k_49406, double N8_49404, Box* n3_49400, Value at19_49395, Value mid6_49401, double half6_49402, Value R6_49391, double deep4_49403) { 
Value l_49407 = Value(array());
{ double m3_49408 = 0.0;
for (; (m3_49408 <= N8_49404); (m3_49408 = (m3_49408 + 1.0))) {
{
double u_49409 = (((m3_49408 / N8_49404) * 2.0) - 1.0); double w_49410 = (std::sqrt((1.0 - (u_49409 * u_49409))) * (0.7 + ({ double t94005 = (0.3 * std::sin(({ double t94003 = (m3_49408 * 1.15); (t94003 + (num(n3_49400->v) * 1.7)); }))); (t94005 * std::cos(num(({ double t94004 = (m3_49408 * 0.6); add(Value(t94004), n3_49400->v); })))); })));
(void)({ const Value t94006 = l_49407; ({ const Value t94007[] = {({ const Value t94008[] = {add(mid6_49401, Value(((u_49409 * half6_49402) * ((k_49406 > 0.9) ? 1.0 : 0.8)))), add(add(R6_49391, Value(0.002)), Value(((deep4_49403 * k_49406) * w_49410)))}; call(at19_49395, undefined, t94008, uint32_t(2)); })}; invoke(t94006, NM(2), SITE(60355), t94007, uint32_t(1)); }); });
}
} }
{ double m3_49411 = N8_49404;
for (; (m3_49411 >= 0.0); (void)(m3_49411 = (m3_49411 - 2.0))) {
(void)({ const Value t94010 = l_49407; ({ const Value t94011[] = {({ const Value t94012[] = {add(mid6_49401, Value((((((m3_49411 / N8_49404) * 2.0) - 1.0) * half6_49402) * ((k_49406 > 0.9) ? 1.0 : 0.8)))), Value((num(R6_49391) - 0.004))}; call(at19_49395, undefined, t94012, uint32_t(2)); })}; invoke(t94010, NM(2), SITE(60356), t94011, uint32_t(1)); }); });
} }
return l_49407;
}
// getOut 196066
Value f6869(Value kind3_50193) { Globals& G = *now_; 
(void)(G.holdOut_7082 = Value(0.0));
if (truthy(({ const Value t96215 = ({ const Value t96214 = ({ const Value t96213 = get(G.tour_7079, NM(2587), SITE(62418)); !truthy(t96213) ? t96213 : Value(!truthy(get(G.tour_7079, NM(143), SITE(62419)))); }); !truthy(t96214) ? t96214 : get(get(G.host4_6742, NM(219), SITE(62420)), NM(38), SITE(62421)); }); !truthy(t96215) ? t96215 : Value(!truthy(get(get(G.S43_6761, NM(1137), SITE(62422)), NM(411), SITE(62423)))); }))) {
{
(void)(G.inD_7083 = ({ const Value t96216 = call(G.auto2_6936, undefined, nullptr, uint32_t(0)); !truthy(t96216) ? t96216 : Value(less(get(get(G.host4_6742, NM(219), SITE(62424)), NM(38), SITE(62425)), Value(0.0), 1)); }));
(void)({ const Value t96217 = G.host4_6742; ({ const Value t96218[] = {TX(5200), made(SHAPE(119), {Value(0.0)})}; invoke(t96217, NM(2528), SITE(62426), t96218, uint32_t(2)); }); });
}
}
(void)({ const Value t96219[] = {Value(0.0)}; call(G.setGas_6829, undefined, t96219, uint32_t(1)); });
(void)({ const Value t96220[] = {Value(0.0)}; call(G.setBrake_6830, undefined, t96220, uint32_t(1)); });
(void)(G.byUp_6850 = (G.byDown_6851 = num((G.byPad_6852 = Value((G.byKey2_6853 = 0.0))))));
(void)(G.downFoot_6933 = Value(false));
(void)call(G.foot7_6854, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_6860)) {
{
(void)(G.handSelf_6863 = true);
(void)({ const Value t96221[] = {Value(true)}; call(G.takes2_6873, undefined, t96221, uint32_t(1)); });
(void)({ const Value t96222[] = {Value(true)}; call(G.hand6_6864, undefined, t96222, uint32_t(1)); });
}
}
(void)call(G.aUp_6918, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6939, undefined, nullptr, uint32_t(0));
(void)f6847(Value(false));
(void)({ const Value t96223[] = {Value(false)}; call(G.horn2_6887, undefined, t96223, uint32_t(1)); });
if (truthy(({ const Value t96224 = G.tour_7079; ({ const Value t96225[] = {kind3_50193}; invoke(t96224, NM(496), SITE(62427), t96225, uint32_t(1)); }); }))) {
(void)({ const Value t96226[] = {Value(15.0)}; call(G.buzz_6800, undefined, t96226, uint32_t(1)); });
}
return undefined;
}
// function 196217
Value w6876(const Call& c) { (void)c;   const Value course2_50197 = c.fn->held_()[0];  Value q2_50204 = c[0]; 
return Value(equal(get(q2_50204, NM(80), SITE(62534)), course2_50197));
}
// createElement 11
Value w6925(const Call& c) { (void)c;   const Value el2_50387 = c.fn->held_()[0]; const Value no_50386 = c.fn->held_()[1];  Value k_50388 = c[0]; 
return (equal(k_50388, TX(19)) ? ({ const Value t97630[] = {Value(1.0), Value(1.0)}; construct(global(NM(2080), SITE(64008)), t97630, uint32_t(2)); }) : f6922(no_50386));
}
// own 53
Value w6942(const Call& c) { Globals& G = *now_; (void)c;     Value land2_50389 = c[0]; Value year_50390 = c[1]; 
return (equal(land2_50389, TX(5372)) ? (equal(year_50390, Value(1943.0)) ? ({ Obj* t97631 = object(3); copyInto(t97631, G.US_19); t97631->put(NM(16), get(G.MAN_15, NM(2655), SITE(64009))); t97631->put(NM(2054), get(G.MAN_15, NM(2656), SITE(64010))); Value{t97631}; }) : G.US_19) : (equal(land2_50389, TX(5371)) ? (less(year_50390, Value(1975.0), 0) ? ({ Obj* t97632 = object(4); copyInto(t97632, G.US_19); t97632->put(NM(490), get(G.TEMP_8, NM(186), SITE(64011))); t97632->put(NM(449), get(G.POWER_9, NM(2657), SITE(64012))); t97632->put(NM(2540), get(G.VOL_11, NM(2658), SITE(64013))); Value{t97632}; }) : ({ Obj* t97633 = object(8); copyInto(t97633, G.METRIC_18); t97633->put(NM(1110), get(G.SPEED_6, NM(2659), SITE(64014))); t97633->put(NM(2341), get(G.PRESS_7, NM(671), SITE(64015))); t97633->put(NM(16), get(G.PRESS_7, NM(671), SITE(64016))); t97633->put(NM(2054), get(G.PRESS_7, NM(671), SITE(64017))); t97633->put(NM(449), get(G.POWER_9, NM(2657), SITE(64018))); t97633->put(NM(2660), get(G.TORQUE_10, NM(128), SITE(64019))); t97633->put(NM(695), get(G.ROAD_14, NM(2661), SITE(64020))); Value{t97633}; })) : (equal(land2_50389, TX(5370)) ? (less(year_50390, Value(2000.0), 0) ? ({ Obj* t97634 = object(6); copyInto(t97634, G.METRIC_18); t97634->put(NM(2341), get(G.PRESS_7, NM(2010), SITE(64021))); t97634->put(NM(16), get(G.PRESS_7, NM(2010), SITE(64022))); t97634->put(NM(2054), get(G.PRESS_7, NM(2010), SITE(64023))); t97634->put(NM(449), get(G.POWER_9, NM(2039), SITE(64024))); t97634->put(NM(2660), get(G.TORQUE_10, NM(2662), SITE(64025))); Value{t97634}; }) : ({ Obj* t97635 = object(5); copyInto(t97635, G.METRIC_18); t97635->put(NM(2341), get(G.PRESS_7, NM(2663), SITE(64026))); t97635->put(NM(16), get(G.PRESS_7, NM(2663), SITE(64027))); t97635->put(NM(2054), get(G.PRESS_7, NM(2663), SITE(64028))); t97635->put(NM(449), get(G.POWER_9, NM(2039), SITE(64029))); Value{t97635}; })) : (equal(land2_50389, TX(5369)) ? ({ Obj* t97636 = object(3); copyInto(t97636, G.METRIC_18); t97636->put(NM(449), get(G.POWER_9, NM(2039), SITE(64030))); copyInto(t97636, (less(year_50390, Value(1978.0), 0) ? made(SHAPE(1255), {get(G.TORQUE_10, NM(2662), SITE(64031))}) : Value(object()))); Value{t97636}; }) : (equal(land2_50389, TX(5368)) ? ({ Obj* t97637 = object(2); copyInto(t97637, G.METRIC_18); t97637->put(NM(449), get(G.POWER_9, NM(872), SITE(64032))); Value{t97637}; }) : G.METRIC_18)))));
}
// back 1623
Value w7167(const Call& c) { (void)c;   const Value LEAN4_51215 = c.fn->held_()[0];  Value p_51337 = c[0]; Value S44_51338 = c[1]; Value D11_51339 = c[2]; 
(void)({ const Value t99682 = p_51337; ({ const Value t99683[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -101.0, 44.0, -84.0, 150.0, -78.0, 154.0, 70.0, 44.0, 84.0, -56.0, 101.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(5541), TX(5542), Value(1.4)}; invoke(t99682, NM(581), SITE(65884), t99683, uint32_t(5)); }); });
(void)({ const Value t99684 = p_51337; ({ const Value t99685[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(5517)}; invoke(t99684, NM(349), SITE(65885), t99685, uint32_t(4)); }); });
(void)({ const Value t99686 = p_51337; ({ const Value t99687[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(1840)}; invoke(t99686, NM(48), SITE(65886), t99687, uint32_t(5)); }); });
(void)({ const Value t99688 = p_51337; ({ const Value t99689[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(5543), TX(5544)}; invoke(t99688, NM(914), SITE(65887), t99689, uint32_t(5)); }); });
(void)({ const Value t99690 = p_51337; ({ const Value t99691[] = {S44_51338, get(S44_51338, NM(24), SITE(65888)), get(S44_51338, NM(130), SITE(65889)), Value(87.0), Value(8.0), TX(5545)}; invoke(t99690, NM(1112), SITE(65890), t99691, uint32_t(6)); }); });
(void)({ const Value t99692 = p_51337; ({ const Value t99693[] = {S44_51338, Value(91.0), made(SHAPE(1298), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5546), TX(5546), TX(702)})})}; invoke(t99692, NM(2733), SITE(65891), t99693, uint32_t(3)); }); });
(void)({ const Value t99694 = p_51337; ({ const Value t99695[] = {S44_51338, Value(65.0), Value(14.5), TX(5546), made(SHAPE(1296), {LEAN4_51215, TX(5547)})}; invoke(t99694, NM(2734), SITE(65892), t99695, uint32_t(5)); }); });
(void)({ const Value t99696 = p_51337; ({ const Value t99697[] = {add(add(TX(5534), get(S44_51338, NM(2735), SITE(65893))), TX(2828)), Value((-56.0)), Value(32.0), Value(8.0), TX(5548), made(SHAPE(1220), {Value(1.0)})}; invoke(t99696, NM(440), SITE(65894), t99697, uint32_t(6)); }); });
(void)({ const Value t99698 = p_51337; ({ const Value t99699[] = {TX(5549), Value((-56.0)), Value((-30.0)), Value(6.6), TX(5550), made(SHAPE(1220), {Value(1.0)})}; invoke(t99698, NM(440), SITE(65895), t99699, uint32_t(6)); }); });
(void)({ const Value t99700 = p_51337; ({ const Value t99701[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(5551), TX(5552)}; invoke(t99700, NM(154), SITE(65896), t99701, uint32_t(7)); }); });
(void)({ const Value t99702 = p_51337; ({ const Value t99703[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(2710), TX(5553), Value(1.2)}; invoke(t99702, NM(476), SITE(65897), t99703, uint32_t(8)); }); });
(void)({ const Value t99704 = p_51337; ({ const Value t99705[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(5554), TX(5555)}; invoke(t99704, NM(476), SITE(65898), t99705, uint32_t(7)); }); });
{ double i_51340 = 0.0;
for (; (i_51340 < 5.0); (i_51340 = (i_51340 + 1.0))) {
(void)({ const Value t99707 = p_51337; ({ const Value t99708[] = {Value((58.0 + (i_51340 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(5556)}; invoke(t99707, NM(476), SITE(65899), t99708, uint32_t(6)); }); });
} }
return undefined;
}
// back 2290
Value w7214(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51212 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1]; const Value TAU90_51209 = c.fn->held_()[2]; const Value TOP17_51221 = c.fn->held_()[3]; const Value bodyOf3_51211 = c.fn->held_()[4]; const Value figured_51229 = c.fn->held_()[5]; const Value LEAN0_51219 = c.fn->held_()[6];  Value p_51648 = c[0]; Value S44_51649 = c[1]; Value D11_51650 = c[2]; 
Value x_51651 = get(p_51648, NM(7), SITE(66452)); Value W9_51652 = TX(5804);
(void)({ const Value t100667 = p_51648; ({ const Value t100668[] = {row({-150.0, 99.5, -150.0, -60.0, -128.0, -96.0, -30.0, -100.0, 30.0, -100.0, 128.0, -96.0, 150.0, -60.0, 150.0, 99.5}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t100669 = p_51648; ({ const Value t100670[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(5694), TX(5805), TX(5806)}; invoke(t100669, NM(335), SITE(66453), t100670, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t100667, NM(581), SITE(66454), t100668, uint32_t(5)); }); });
for (Walk t100671(listed({Value((-70.0)), Value(70.0)})); t100671.next();) { Value X_51653 = t100671.now();
{
(void)({ const Value t100672 = p_51648; ({ const Value t100673[] = {X_51653, Value((-30.0)), Value(68.0), TX(4852)}; invoke(t100672, NM(349), SITE(66455), t100673, uint32_t(4)); }); });
(void)({ const Value t100674 = p_51648; ({ const Value t100675[] = {X_51653, Value((-30.0)), Value(66.6), Value(2.0), TX(5807)}; invoke(t100674, NM(48), SITE(66456), t100675, uint32_t(5)); }); });
(void)({ const Value t100676 = p_51648; ({ const Value t100677[] = {X_51653, Value((-30.0)), Value(63.0), TX(5808), TX(5527)}; invoke(t100676, NM(914), SITE(66457), t100677, uint32_t(5)); }); });
}
}
(void)({ const Value t100678 = p_51648; ({ const Value t100679[] = {S44_51649, Value(59.0), made(SHAPE(1295), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W9_51652, W9_51652, TX(5809)}), TX(5530)})}; invoke(t100678, NM(2733), SITE(66458), t100679, uint32_t(3)); }); });
(void)({ const Value t100680 = p_51648; ({ const Value t100681[] = {S44_51649, get(S44_51649, NM(24), SITE(66459)), get(S44_51649, NM(130), SITE(66460)), Value(47.5), Value(7.0), TX(5810)}; invoke(t100680, NM(1112), SITE(66461), t100681, uint32_t(6)); }); });
(void)({ const Value t100682 = p_51648; ({ const Value t100683[] = {S44_51649, Value(42.6), Value(9.6), W9_51652, made(SHAPE(1296), {DIN3_51212, TX(5531)})}; invoke(t100682, NM(2734), SITE(66462), t100683, uint32_t(5)); }); });
(void)({ const Value t100684 = p_51648; ({ const Value t100685[] = {add(TX(5781), get(S44_51649, NM(2735), SITE(66463))), Value(70.0), Value((-48.0)), Value(6.6), TX(5533), made(SHAPE(1299), {Value(40.0)})}; invoke(t100684, NM(440), SITE(66464), t100685, uint32_t(6)); }); });
(void)f7160(p_51648, (-70.0), (-30.0), 59.0, f7149(D11_51650, TOP17_51221, bodyOf3_51211), undefined, figured_51229, LEAN0_51219, U2_51210);
(void)({ const Value t100686 = p_51648; ({ const Value t100687[] = {get(U2_51210, NM(126), SITE(66465)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(5533)}; invoke(t100686, NM(440), SITE(66466), t100687, uint32_t(5)); }); });
(void)({ const Value t100688 = p_51648; ({ const Value t100689[] = {Value(70.0), Value(6.0), Value(17.5), TX(5699)}; invoke(t100688, NM(349), SITE(66467), t100689, uint32_t(4)); }); });
(void)({ const Value t100690 = p_51648; ({ const Value t100691[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5811)}; invoke(t100690, NM(48), SITE(66468), t100691, uint32_t(5)); }); });
{ double i_51654 = 0.0;
for (; (i_51654 < 12.0); (i_51654 = (i_51654 + 1.0))) {
{
double a2_51655 = ((i_51654 * num(TAU90_51209)) / 12.0); double c2_51656 = std::cos(a2_51655); double t_51657 = std::sin(a2_51655);
(void)({ const Value t100693 = p_51648; ({ const Value t100694[] = {W9_51652, Value((truthy(Jmod(i_51654, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_51656 * 15.6))), Value((6.0 + (t_51657 * 15.6))), Value((70.0 + (c2_51656 * (truthy(Jmod(i_51654, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_51657 * (truthy(Jmod(i_51654, 3.0)) ? 13.0 : 11.6))))}; invoke(t100693, NM(49), SITE(66469), t100694, uint32_t(6)); }); });
}
} }
(void)({ const Value t100695 = p_51648; ({ const Value t100696[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(48.0), Value(3.0), ({ const Value t100697 = p_51648; ({ const Value t100698[] = {Value(0.0), Value(48.0), Value(0.0), Value(96.0), TX(5812), TX(5813), TX(5814)}; invoke(t100697, NM(335), SITE(66470), t100698, uint32_t(7)); }); }), TX(5527), Value(1.2)}; invoke(t100695, NM(476), SITE(66471), t100696, uint32_t(8)); }); });
(void)({ const Value t100699 = x_51651; invoke(t100699, NM(35), SITE(66472), nullptr, uint32_t(0)); });
(void)({ const Value t100700 = x_51651; invoke(t100700, NM(121), SITE(66473), nullptr, uint32_t(0)); });
{ double i_51658 = 0.0;
for (; (i_51658 < 24.0); (i_51658 = (i_51658 + 1.0))) {
(void)({ const Value t100702 = p_51648; ({ const Value t100703[] = {TX(5815), Value(0.8), Value((-146.0)), Value((49.0 + (i_51658 * 2.2))), Value(146.0), Value((49.0 + (i_51658 * 2.2)))}; invoke(t100702, NM(49), SITE(66474), t100703, uint32_t(6)); }); });
} }
{ double i_51659 = 0.0;
for (; (i_51659 < 134.0); (i_51659 = (i_51659 + 1.0))) {
(void)({ const Value t100705 = p_51648; ({ const Value t100706[] = {TX(5816), Value(0.7), Value(((-146.0) + (i_51659 * 2.2))), Value(48.0), Value(((-146.0) + (i_51659 * 2.2))), Value(100.0)}; invoke(t100705, NM(49), SITE(66475), t100706, uint32_t(6)); }); });
} }
(void)({ const Value t100707 = x_51651; invoke(t100707, NM(40), SITE(66476), nullptr, uint32_t(0)); });
for (Walk t100708(get(self, NM(1253), SITE(66477))); t100708.next();) { const Value t100709 = listOf(t100708.now()); Value X_51660 = element(t100709, 0.0); Value y_51661 = element(t100709, 1.0); Value n3_51662 = element(t100709, 2.0);
{
(void)({ const Value t100710 = p_51648; ({ const Value t100711[] = {X_51660, y_51661, Value(22.6), TX(5527)}; invoke(t100710, NM(349), SITE(66478), t100711, uint32_t(4)); }); });
(void)({ const Value t100712 = p_51648; ({ const Value t100713[] = {X_51660, y_51661, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1297), {Value(4.0), n3_51662, TX(5527), Value(1.6), W9_51652, Value(7.2), Value(0.5), (equal(n3_51662, TX(5495)) ? TX(5530) : null)})}; invoke(t100712, NM(461), SITE(66479), t100713, uint32_t(6)); }); });
}
}
(void)({ const Value t100714 = p_51648; ({ const Value t100715[] = {Value(0.0), Value(72.0), Value(13.0), TX(5773)}; invoke(t100714, NM(349), SITE(66480), t100715, uint32_t(4)); }); });
(void)({ const Value t100716 = p_51648; ({ const Value t100717[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5817)}; invoke(t100716, NM(48), SITE(66481), t100717, uint32_t(5)); }); });
(void)({ const Value t100718 = p_51648; ({ const Value t100719[] = {TX(5818), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t100718, NM(49), SITE(66482), t100719, uint32_t(6)); }); });
return undefined;
}
// function 2377
Value w7220(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51694 = c.fn->held_()[0]; const Value clk2_51199 = c.fn->held_()[1]; const Value clamp64_51201 = c.fn->held_()[2]; const Value N8_51699 = c.fn->held_()[3]; const Value hub2_51700 = c.fn->held_()[4];  Value f3_51701 = c[0]; Value i_51702 = c[1]; 
const Value t100817 = listOf(element(get(self, NM(1253), SITE(66546)), i_51702)); Value X_51703 = element(t100817, 0.0); Value y_51704 = element(t100817, 1.0);
(void)({ const Value t100818 = p_51694; ({ const Value t100819[] = {X_51703, add(y_51704, Value(4.0)), ({ const Value t100820[] = {Value(((-60.0) + (120.0 * num(({ const Value t100821[] = {f3_51701, Value((-0.02)), Value(1.02)}; call(clamp64_51201, undefined, t100821, uint32_t(3)); })))))}; call(clk2_51199, undefined, t100820, uint32_t(1)); }), TX(5537), Value(23.0), Value(2.6), N8_51699, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100818, NM(1512), SITE(66547), t100819, uint32_t(9)); }); });
(void)({ const Value t100822 = p_51694; ({ const Value t100823[] = {X_51703, add(y_51704, Value(4.0)), Value(5.4), hub2_51700}; invoke(t100822, NM(349), SITE(66548), t100823, uint32_t(4)); }); });
return undefined;
}
// function 2735
Value w7250(const Call& c) { (void)c;   const Value clk2_51199 = c.fn->held_()[0]; const Value p_51908 = c.fn->held_()[1]; const Value W9_51911 = c.fn->held_()[2];  const Value t101351 = listOf(c[0]); Value x_51917 = element(t101351, 0.0); Value y_51918 = element(t101351, 1.0); Value i_51919 = c[1]; 
double r4_51920 = (less(i_51919, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_51921 = 0.0;
for (; (k_51921 <= 4.0); (k_51921 = (k_51921 + 1.0))) {
{
Value a2_51922 = ({ const Value t101353[] = {Value(((-60.0) + (k_51921 * 30.0)))}; call(clk2_51199, undefined, t101353, uint32_t(1)); }); double c2_51923 = std::cos(num(a2_51922)); double s2_51924 = std::sin(num(a2_51922));
(void)({ const Value t101354 = p_51908; ({ const Value t101355[] = {((equal(i_51919, Value(3.0)) ? (k_51921 == 0.0) : (!equal(i_51919, Value(1.0)) && (k_51921 == 4.0))) ? TX(5929) : W9_51911), Value((truthy(Jmod(k_51921, 2.0)) ? 0.9 : 1.6)), add(x_51917, Value((c2_51923 * r4_51920))), add(add(y_51918, Value(6.0)), Value((s2_51924 * r4_51920))), add(x_51917, Value((c2_51923 * (r4_51920 - 4.4)))), add(add(y_51918, Value(6.0)), Value((s2_51924 * (r4_51920 - 4.4))))}; invoke(t101354, NM(49), SITE(66862), t101355, uint32_t(6)); }); });
}
} }
(void)({ const Value t101356 = p_51908; ({ const Value t101357[] = {element(listed({TX(5487), TX(5489), TX(5494), TX(5491)}), i_51919), x_51917, add(y_51918, Value((less(i_51919, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(440), made(SHAPE(1309), {Value(4.6), Value(26.0)})}; invoke(t101356, NM(440), SITE(66863), t101357, uint32_t(6)); }); });
return undefined;
}
// kitOf 4316
Value w7341(const Call& c) { Globals& G = *now_; (void)c;     Value place9_52552 = c[0]; 
return ({ const Value t102893 = ({ const Value t102891 = ({ const Value t102889 = global(NM(50), SITE(67748)); ({ const Value t102890[] = {G.KITS_130}; invoke(t102889, NM(112), SITE(67749), t102890, uint32_t(1)); }); }); ({ const Value t102892[] = {Value(function(w7342, "", 1, {place9_52552}, 2))}; invoke(t102891, NM(208), SITE(67750), t102892, uint32_t(1)); }); }); truthy(t102893) ? t102893 : TX(2); });
}
// oil 4365
Value w7350(const Call& c) { (void)c;     Value p_52578 = c[0]; Value x_52579 = c[1]; Value y_52580 = c[2]; Value h4_52581 = c[3]; Value c2_52582 = c[4]; Value w_52583 = c[5]; 
double q2_52584 = (num(h4_52581) / 2.0);
(void)({ const Value t102923 = p_52578; ({ const Value t102924[] = {c2_52582, w_52583, Value((num(x_52579) - q2_52584)), Value((num(y_52580) - (q2_52584 * 0.3))), Value((num(x_52579) - (q2_52584 * 0.6))), Value((num(y_52580) - (q2_52584 * 0.1))), Value((num(x_52579) - (q2_52584 * 0.6))), add(y_52580, Value((q2_52584 * 0.55))), add(x_52579, Value((q2_52584 * 0.35))), add(y_52580, Value((q2_52584 * 0.55))), add(x_52579, Value(q2_52584)), Value((num(y_52580) - (q2_52584 * 0.35))), add(x_52579, Value((q2_52584 * 0.45))), Value((num(y_52580) - (q2_52584 * 0.1))), Value((num(x_52579) - (q2_52584 * 0.6))), Value((num(y_52580) - (q2_52584 * 0.1)))}; invoke(t102923, NM(49), SITE(67768), t102924, uint32_t(16)); }); });
(void)({ const Value t102925 = p_52578; ({ const Value t102926[] = {c2_52582, w_52583, Value((num(x_52579) - (q2_52584 * 0.1))), Value((num(y_52580) - (q2_52584 * 0.1))), Value((num(x_52579) - (q2_52584 * 0.1))), Value((num(y_52580) - (q2_52584 * 0.45)))}; invoke(t102925, NM(49), SITE(67769), t102926, uint32_t(6)); }); });
(void)({ const Value t102927 = p_52578; ({ const Value t102928[] = {c2_52582, w_52583, Value((num(x_52579) - (q2_52584 * 0.35))), Value((num(y_52580) - (q2_52584 * 0.45))), add(x_52579, Value((q2_52584 * 0.15))), Value((num(y_52580) - (q2_52584 * 0.45)))}; invoke(t102927, NM(49), SITE(67770), t102928, uint32_t(6)); }); });
(void)({ const Value t102929 = p_52578; ({ const Value t102930[] = {add(x_52579, Value(q2_52584)), add(y_52580, Value((q2_52584 * 0.15))), Value((q2_52584 * 0.14)), c2_52582}; invoke(t102929, NM(349), SITE(67771), t102930, uint32_t(4)); }); });
return undefined;
}
// gone 4412
Value w7356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52618 = c[0]; Value Y_52619 = c[1]; Value t102964 = c[2]; if (t102964.undef()) t102964 = Value(0.96); Value f3_52620 = t102964; Value t102965 = c[3]; if (t102965.undef()) t102965 = Value(0.0); Value more8_52621 = t102965; 
Value o_52622 = get(self, NM(382), SITE(67793));
return Value((!!truthy(o_52622) && ({ double t102967 = ({ double t102966 = (num(X_52618) - num(element(o_52622, 0.0))); Jhypot(t102966, (num(Y_52619) - num(element(o_52622, 1.0)))); }); less(Value(t102967), add(Value((num(element(o_52622, 2.0)) * num(f3_52620))), more8_52621), 1); })));
}
// c 4929
Value w7412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53013 = c[0]; 
Value h4_53014 = ({ const Value t103666[] = {q2_53013}; call(G.hue_149, undefined, t103666, uint32_t(1)); });
return (((!truthy(get(self, NM(126), SITE(68278))) || less(get(h4_53014, NM(103), SITE(68279)), Value(0.26), 1)) || less(get(h4_53014, NM(117), SITE(68280)), Value(0.3), 0)) ? q2_53013 : ({ const Value t103667[] = {q2_53013, get(self, NM(126), SITE(68277)), Value(0.82)}; call(G.toward_152, undefined, t103667, uint32_t(3)); }));
}
// ticks 4940
Value w7415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value S44_53023 = c[0]; Value r4_53024 = c[1]; Value t103674 = c[2]; if (t103674.undef()) t103674 = Value(object()); Value o_53025 = t103674; 
(void)({ const Value t103675[] = {S44_53023, r4_53024, ({ Obj* t103676 = object(2); copyInto(t103676, o_53025); t103676->put(NM(186), ({ const Value t103678 = ({ const Value t103677 = get(o_53025, NM(186), SITE(68287)); truthy(t103677) ? t103677 : listed({TX(200), TX(200), TX(6158)}); }); ({ const Value t103679[] = {Value(function(w7416, "", 1, {self}, 2))}; invoke(t103678, NM(16), SITE(68288), t103679, uint32_t(1)); }); })); Value{t103676}; })}; call(superGet(HOMECLASS, NM(2733), false, self), self, t103675, uint32_t(3)); });
return undefined;
}
// live 5978
Value w7507(const Call& c) { Globals& G = *now_; (void)c;     Value p_53474 = c[0]; Value S44_53475 = c[1]; Value D11_53476 = c[2]; Value v_53477 = c[3]; 
(void)({ const Value t105242 = p_53474; ({ const Value t105243[] = {get(v_53477, NM(38), SITE(69270)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t105244 = v_53477; ({ const Value t105245[] = {TX(6454), TX(6455)}; invoke(t105244, NM(190), SITE(69271), t105245, uint32_t(2)); }); }), TX(6456), made(SHAPE(1299), {Value(52.0)})}; invoke(t105242, NM(1041), SITE(69272), t105243, uint32_t(7)); }); });
(void)({ const Value t105246 = p_53474; ({ const Value t105247[] = {get(v_53477, NM(1110), SITE(69273)), Value(90.0), Value(59.5), Value(18.5), TX(6454), TX(6456), made(SHAPE(1300), {Value(3.0), Value(60.0)})}; invoke(t105246, NM(1041), SITE(69274), t105247, uint32_t(7)); }); });
(void)({ const Value t105248 = p_53474; ({ const Value t105249[] = {get(v_53477, NM(2740), SITE(69275)), Value(90.0), Value(77.0), Value(8.4), TX(6457)}; invoke(t105248, NM(39), SITE(69276), t105249, uint32_t(5)); }); });
(void)({ const Value t105250 = p_53474; ({ const Value t105251[] = {Value(55.0), Value((-52.0)), ({ const Value t105252[] = {Value(((-70.0) + (140.0 * num(({ const Value t105253[] = {({ const Value t105254[] = {get(v_53477, NM(174), SITE(69277))}; call(G.water_156, undefined, t105254, uint32_t(1)); })}; call(G.clamp2_136, undefined, t105253, uint32_t(1)); })))))}; call(G.clk_137, undefined, t105252, uint32_t(1)); }), TX(5566), Value(18.0), Value(2.8), TX(6458), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t105250, NM(1512), SITE(69278), t105251, uint32_t(9)); }); });
(void)({ const Value t105255 = p_53474; ({ const Value t105256[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(6459)}; invoke(t105255, NM(349), SITE(69279), t105256, uint32_t(4)); }); });
(void)({ const Value t105257 = p_53474; ({ const Value t105258[] = {Value(105.0), Value((-35.0)), ({ const Value t105259[] = {Value(((-70.0) + (140.0 * num(({ const Value t105260[] = {get(v_53477, NM(174), SITE(69280)), D11_53476}; call(G.fuel_157, undefined, t105260, uint32_t(2)); })))))}; call(G.clk_137, undefined, t105259, uint32_t(1)); }), TX(5566), Value(18.0), Value(2.8), TX(6458), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t105257, NM(1512), SITE(69281), t105258, uint32_t(9)); }); });
(void)({ const Value t105261 = p_53474; ({ const Value t105262[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(6459)}; invoke(t105261, NM(349), SITE(69282), t105262, uint32_t(4)); }); });
(void)({ const Value t105263 = p_53474; ({ const Value t105264[] = {Value((-42.0)), Value(6.0), ({ const Value t105265 = p_53474; ({ const Value t105266[] = {S44_53475, get(v_53477, NM(0), SITE(69283))}; invoke(t105265, NM(1502), SITE(69284), t105266, uint32_t(2)); }); }), TX(5537), Value(80.0), Value(4.8), TX(6458), Value(0.0)}; invoke(t105263, NM(1512), SITE(69285), t105264, uint32_t(8)); }); });
(void)({ const Value t105267 = p_53474; ({ const Value t105268[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(6460)}; invoke(t105267, NM(349), SITE(69286), t105268, uint32_t(4)); }); });
(void)({ const Value t105269 = p_53474; ({ const Value t105270[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(6461)}; invoke(t105269, NM(48), SITE(69287), t105270, uint32_t(5)); }); });
return undefined;
}
// live 6338
Value w7542(const Call& c) { Globals& G = *now_; (void)c;     Value p_53656 = c[0]; Value S44_53657 = c[1]; Value D11_53658 = c[2]; Value v_53659 = c[3]; 
Value t_53660 = get(v_53659, NM(174), SITE(69609));
(void)({ const Value t105770 = listed({({ const Value t105765[] = {t_53660, D11_53658}; call(G.press_158, undefined, t105765, uint32_t(2)); }), ({ const Value t105766[] = {t_53660}; call(G.oilP_154, undefined, t105766, uint32_t(1)); }), ({ const Value t105767[] = {t_53660}; call(G.volt_159, undefined, t105767, uint32_t(1)); }), ({ const Value t105768[] = {t_53660}; call(G.water_156, undefined, t105768, uint32_t(1)); }), ({ const Value t105769[] = {t_53660, D11_53658}; call(G.fuel_157, undefined, t105769, uint32_t(2)); })}); ({ const Value t105771[] = {Value(function(w7543, "", 2, {p_53656}, 2))}; invoke(t105770, NM(21), SITE(69610), t105771, uint32_t(1)); }); });
(void)({ const Value t105772 = p_53656; ({ const Value t105773[] = {get(v_53659, NM(38), SITE(69611)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t105774 = v_53659; ({ const Value t105775[] = {TX(6017), TX(6397)}; invoke(t105774, NM(190), SITE(69612), t105775, uint32_t(2)); }); }), ({ Obj* t105776 = object(2); copyInto(t105776, G.SANS_166); t105776->put(NM(1960), Value(15.0)); Value{t105776}; })}; invoke(t105772, NM(2732), SITE(69613), t105773, uint32_t(6)); }); });
(void)({ const Value t105777 = p_53656; ({ const Value t105778[] = {get(v_53659, NM(1110), SITE(69614)), Value(1.0), Value(68.8), Value(10.5), TX(6017), ({ Obj* t105779 = object(2); copyInto(t105779, G.SANS_166); t105779->put(NM(1960), Value(21.0)); Value{t105779}; })}; invoke(t105777, NM(2732), SITE(69615), t105778, uint32_t(6)); }); });
(void)({ const Value t105780 = p_53656; ({ const Value t105781[] = {get(v_53659, NM(2740), SITE(69616)), Value(24.0), Value(69.2), Value(6.0), TX(6395), made(SHAPE(1299), {Value(19.0)})}; invoke(t105780, NM(39), SITE(69617), t105781, uint32_t(6)); }); });
(void)({ const Value t105782 = p_53656; ({ const Value t105783[] = {Value(0.0), Value(4.0), ({ const Value t105784 = p_53656; ({ const Value t105785[] = {S44_53657, get(v_53659, NM(0), SITE(69618))}; invoke(t105784, NM(1502), SITE(69619), t105785, uint32_t(2)); }); }), TX(5537), Value(47.0), Value(4.4), TX(5562), Value(9.0)}; invoke(t105782, NM(1512), SITE(69620), t105783, uint32_t(8)); }); });
(void)({ const Value t105786 = p_53656; ({ const Value t105787[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t105788 = p_53656; ({ const Value t105789[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t105788, NM(312), SITE(69621), t105789, uint32_t(3)); }); })}; invoke(t105786, NM(349), SITE(69622), t105787, uint32_t(4)); }); });
return undefined;
}
// function 6403
Value w7548(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53676 = c.fn->held_()[0]; const Value S44_53677 = c.fn->held_()[1];  Value i_53682 = c[0]; Value f3_53683 = c[1]; 
return ({ const Value t105900 = self; ({ const Value t105901[] = {p_53676, f3_53683, (({ double t105902 = (num(f3_53683) * num(get(S44_53677, NM(130), SITE(69694)))); less(Value(t105902), get(S44_53677, NM(24), SITE(69695)), 3); }) ? TX(6567) : TX(6568))}; invoke(t105900, NM(1726), SITE(69696), t105901, uint32_t(3)); }); });
}
// live 6777
Value w7599(const Call& c) { Globals& G = *now_; (void)c;     Value p_53869 = c[0]; Value S44_53870 = c[1]; Value D11_53871 = c[2]; Value v_53872 = c[3]; 
if (!truthy(get(v_53872, NM(220), SITE(70048)))) {
return undefined;
}
Value G22_53873 = TX(6664); Value g_53874 = TX(6662); Value t_53875 = get(v_53872, NM(174), SITE(70049)); Value f3_53876 = (truthy(get(v_53872, NM(72), SITE(70052))) ? Value(1.0) : ({ const Value t106408[] = {Value(({ Value t106409 = get(v_53872, NM(0), SITE(70050)); (num(t106409) / num(get(S44_53870, NM(130), SITE(70051)))); }))}; call(G.clamp2_136, undefined, t106408, uint32_t(1)); }));
(void)({ const Value t106410 = p_53869; ({ const Value t106411[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_53876)))), Value(22.0), Value((108.0 * num(f3_53876))), G22_53873}; invoke(t106410, NM(120), SITE(70053), t106411, uint32_t(5)); }); });
(void)({ const Value t106412 = p_53869; ({ const Value t106413[] = {get(v_53872, NM(1110), SITE(70054)), Value(31.0), Value((-22.0)), Value(38.0), G22_53873, Value(0.0), made(SHAPE(1374), {Value(60.0), Value(0.1)})}; invoke(t106412, NM(2739), SITE(70055), t106413, uint32_t(7)); }); });
(void)({ const Value t106414 = p_53869; ({ const Value t106415[] = {get(v_53872, NM(2740), SITE(70056)), Value(28.0), Value(9.0), Value(9.4), g_53874, made(SHAPE(1371), {TX(5979)})}; invoke(t106414, NM(39), SITE(70057), t106415, uint32_t(6)); }); });
(void)({ const Value t106416 = p_53869; ({ const Value t106417[] = {get(v_53872, NM(38), SITE(70058)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t106418 = v_53872; ({ const Value t106419[] = {G22_53873, TX(6665)}; invoke(t106418, NM(190), SITE(70059), t106419, uint32_t(2)); }); }), Value(0.0), made(SHAPE(927), {Value(0.11)})}; invoke(t106416, NM(2739), SITE(70060), t106417, uint32_t(7)); }); });

(void)f7600((-115.0), listed({listed({TX(4146), Value(toStr(Value(Jround(num(({ const Value t106420 = G.U_21; ({ const Value t106421[] = {TX(5299), get(t_53875, NM(2533), SITE(70061))}; invoke(t106420, NM(267), SITE(70062), t106421, uint32_t(2)); }); })))))), ({ const Value t106422[] = {t_53875}; call(G.oilT_155, undefined, t106422, uint32_t(1)); })}), listed({({ const Value t106425 = ({ const Value t106423 = G.U_21; ({ const Value t106424[] = {TX(5390)}; invoke(t106423, NM(91), SITE(70063), t106424, uint32_t(1)); }); }); invoke(t106425, NM(1689), SITE(70064), nullptr, uint32_t(0)); }), ({ const Value t106429 = ({ const Value t106426 = G.U_21; ({ const Value t106427[] = {TX(5390), ({ const Value t106428 = get(t_53875, NM(2695), SITE(70065)); truthy(t106428) ? t106428 : Value(0.0); })}; invoke(t106426, NM(267), SITE(70066), t106427, uint32_t(2)); }); }); ({ const Value t106430[] = {({ const Value t106431 = G.U_21; ({ const Value t106432[] = {TX(5390), Value(1.0)}; invoke(t106431, NM(2664), SITE(70067), t106432, uint32_t(2)); }); })}; invoke(t106429, NM(437), SITE(70068), t106430, uint32_t(1)); }); }), ({ const Value t106433[] = {t_53875}; call(G.oilP_154, undefined, t106433, uint32_t(1)); })}), (truthy(({ const Value t106442 = G.AIR_4; ({ const Value t106443[] = {get(get(D11_53871, NM(1137), SITE(70074)), NM(495), SITE(70075))}; invoke(t106442, NM(84), SITE(70076), t106443, uint32_t(1)); }); })) ? listed({TX(6666), Value(toStr(Value(Jround(num(({ const Value t106434 = G.U_21; ({ const Value t106435[] = {TX(5299), ({ const Value t106436 = get(t_53875, NM(2762), SITE(70069)); truthy(t106436) ? t106436 : Value(20.0); })}; invoke(t106434, NM(267), SITE(70070), t106435, uint32_t(2)); }); })))))), ({ const Value t106437[] = {Value((num(({ const Value t106438 = get(t_53875, NM(2762), SITE(70071)); truthy(t106438) ? t106438 : Value(20.0); })) / 700.0))}; call(G.clamp2_136, undefined, t106437, uint32_t(1)); })}) : listed({TX(5495), Value(toStr(Value(Jround(num(({ const Value t106439 = G.U_21; ({ const Value t106440[] = {TX(5299), get(t_53875, NM(2694), SITE(70072))}; invoke(t106439, NM(267), SITE(70073), t106440, uint32_t(2)); }); })))))), ({ const Value t106441[] = {t_53875}; call(G.water_156, undefined, t106441, uint32_t(1)); })})), listed({TX(5491), Value(toStr(Value(Jround((100.0 * num(({ const Value t106444[] = {t_53875, D11_53871}; call(G.fuel_157, undefined, t106444, uint32_t(2)); }))))))), ({ const Value t106445[] = {t_53875, D11_53871}; call(G.fuel_157, undefined, t106445, uint32_t(2)); })})}), p_53869, g_53874, G22_53873);
(void)f7600(115.0, listed({listed({TX(5532), Value(toStr(get(v_53872, NM(2760), SITE(70077)))), f3_53876}), listed({(equal(get(get(D11_53871, NM(1137), SITE(70078)), NM(2058), SITE(70079)), TX(1326)) ? TX(6667) : TX(5505)), Value(toStr(Value(Jround((100.0 * num(({ const Value t106446[] = {({ const Value t106447[] = {t_53875, D11_53871}; call(G.press_158, undefined, t106447, uint32_t(2)); })}; call(G.clamp2_136, undefined, t106446, uint32_t(1)); }))))))), ({ const Value t106448[] = {t_53875, D11_53871}; call(G.press_158, undefined, t106448, uint32_t(2)); })}), listed({TX(548), Value(toStr(Value(Jround((100.0 * num(({ const Value t106449 = get(t_53875, NM(803), SITE(70080)); truthy(t106449) ? t106449 : Value(0.0); }))))))), ({ const Value t106450 = get(t_53875, NM(803), SITE(70081)); truthy(t106450) ? t106450 : Value(0.0); })}), listed({TX(6668), Value(toStr(Value(Jround(num(({ const Value t106451 = G.U_21; ({ const Value t106452[] = {TX(5299), ({ const Value t106453 = get(t_53875, NM(2623), SITE(70082)); truthy(t106453) ? t106453 : Value(20.0); })}; invoke(t106451, NM(267), SITE(70083), t106452, uint32_t(2)); }); })))))), Value(((num(({ const Value t106454 = get(t_53875, NM(2623), SITE(70084)); truthy(t106454) ? t106454 : Value(20.0); })) - 20.0) / 130.0))})}), p_53869, g_53874, G22_53873);
return undefined;
}
// function 6903
Value w7611(const Call& c) { (void)c;   const Value p_53920 = c.fn->held_()[0]; const Value x_53926 = c.fn->held_()[1]; const Value v_53923 = c.fn->held_()[2]; const Value f3_53927 = c.fn->held_()[3];  Value i_53928 = c[0]; Value q2_53929 = c[1]; 
return ({ const Value t106610 = p_53920; ({ const Value t106611[] = {add(x_53926, Value((num(i_53928) * 7.8))), Value(69.5), Value(6.0), Value(9.0), (truthy(({ const Value t106613 = get(v_53923, NM(72), SITE(70181)); truthy(t106613) ? t106613 : ({ const Value t106612 = get(v_53923, NM(220), SITE(70182)); !truthy(t106612) ? t106612 : Value(less(q2_53929, f3_53927, 0)); }); })) ? TX(6682) : TX(6686))}; invoke(t106610, NM(120), SITE(70183), t106611, uint32_t(5)); }); });
}
// function 7858
Value w7708(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54429 = c.fn->held_()[0];  const Value t107683 = listOf(c[0]); Value k_54441 = element(t107683, 0.0); Value f3_54442 = element(t107683, 1.0); Value hot3_54443 = element(t107683, 2.0); Value m3_54444 = element(t107683, 3.0); 
double x_54445 = (num(m3_54444) * 13.6);
(void)({ const Value t107684 = p_54429; ({ const Value t107685[] = {k_54441, Value(x_54445), Value(6.6), Value(1.5), (truthy(hot3_54443) ? TX(6717) : TX(1868))}; invoke(t107684, NM(1622), SITE(71297), t107685, uint32_t(5)); }); });
(void)({ const Value t107686 = p_54429; ({ const Value t107687[] = {Value((x_54445 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2783)}; invoke(t107686, NM(120), SITE(71298), t107687, uint32_t(5)); }); });
(void)({ const Value t107688 = p_54429; ({ const Value t107689[] = {Value((x_54445 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t107690[] = {f3_54442}; call(G.clamp3_188, undefined, t107690, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t107691[] = {f3_54442}; call(G.clamp3_188, undefined, t107691, uint32_t(1)); })))), (truthy(hot3_54443) ? TX(6717) : TX(4068))}; invoke(t107688, NM(120), SITE(71299), t107689, uint32_t(5)); }); });
return undefined;
}
// function 8115
Value w7746(const Call& c) { (void)c;     Value c2_54567 = c[0]; 
return Value(equal(get(c2_54567, NM(152), SITE(71563)), TX(5465)));
}
// mark 8120
Value w7747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_54568 = c[0]; Value glow4_54569 = c[1]; 
return ({ Value t107943 = ({ Value t107942 = get(G.U_21, NM(126), SITE(71564)); add(t107942, (truthy(get(self, NM(66), SITE(71565))) ? Value(num(({ const Value t107941[] = {t_54568}; call(G.lit_238, undefined, t107941, uint32_t(1)); }))) : TX(2))); }); add(t107943, Value(Jround((num(glow4_54569) * 8.0)))); });
}
// w 8376
double f7777(double q2_54755, Value r4_54744, Value kc_54748) { 
return ({ double t108387 = (num(r4_54744) * q2_54755); Jmax(t108387, (0.7 / num(kc_54748))); });
}
// function 8643
Value w7805(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_54891 = c[0]; 
return ({ const Value t108816 = self; ({ const Value t108817[] = {TX(5301), t_54891}; invoke(t108816, NM(2818), SITE(72403), t108817, uint32_t(2)); }); });
}
// rgb2 8968
Value w7856(const Call& c) { (void)c;     Value c2_55018 = c[0]; Value a2_55019 = c[1]; 
return glue({TX(218), Value(double(i32(num(element(c2_55018, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_55018, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_55018, 2.0))) | i32(0.0))), TX(1), a2_55019, TX(22)});
}
// function 10944
Value w8018(const Call& c) { (void)c;   const double n3_55921 = num(c.fn->held_()[0]); const Value ax2_55887 = c.fn->held_()[1]; const double dx2_55918 = num(c.fn->held_()[2]); const Value ay2_55888 = c.fn->held_()[3]; const Value am_55890 = c.fn->held_()[4]; const double dy2_55919 = num(c.fn->held_()[5]); const Value aw_55889 = c.fn->held_()[6]; const double r5_55920 = num(c.fn->held_()[7]);  Value __55922 = c[0]; Value i_55923 = c[1]; 
double t_55924 = (((num(i_55923) / n3_55921) * 2.0) - 1.0);
return listed({Value(((num(ax2_55887) - ((1.0 - (t_55924 * t_55924)) * 2.0)) + dx2_55918)), add(add(ay2_55888, Value(((num(am_55890) - num(ay2_55888)) * (1.0 - (t_55924 * t_55924))))), Value(dy2_55919)), Value((t_55924 * num(aw_55889))), Value(r5_55920), Value((r5_55920 * 1.3))});
}
// face 13106
Value w8203(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56466 = c[0]; 
(void)({ const Value t113076 = P15_56466; ({ const Value t113077[] = {({ const Value t113078[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx3_445, undefined, t113078, uint32_t(4)); }), TX(165)}; invoke(t113076, NM(116), SITE(74491), t113077, uint32_t(2)); }); });
(void)({ const Value t113079 = P15_56466; ({ const Value t113080[] = {({ const Value t113081[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx3_445, undefined, t113081, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t113079, NM(116), SITE(74492), t113080, uint32_t(3)); }); });
return undefined;
}
// nose 14450
Value w8306(const Call& c) { (void)c;     Value P15_56703 = c[0]; 
(void)f135(P15_56703, TX(120), made(SHAPE(1433), {Value(304.0)}));
return undefined;
}
// first 16091
Value w8431(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57034 = c[0]; 
(void)({ const Value t116300 = P15_57034; ({ const Value t116301[] = {TX(7247), Value(2.8), TX(152), Value(1.0)}; invoke(t116300, NM(117), SITE(75546), t116301, uint32_t(4)); }); });
(void)({ const Value t116302 = P15_57034; ({ const Value t116303[] = {({ const Value t116304[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_444, undefined, t116304, uint32_t(4)); }), TX(119)}; invoke(t116302, NM(129), SITE(75547), t116303, uint32_t(2)); }); });
return undefined;
}
// n2 16237
Value w8445(const Call& c) { (void)c;     Value v_57059 = c[0]; 
return Value((Jround((num(v_57059) * 100.0)) / 100.0));
}
// k 17145
Value f8484(Value q2_57288, Value x_57286) { Globals& G = *now_; 
return ({ const Value t118343[] = {Value((num(x_57286) * (0.94 + ((num(q2_57288) - 21.0) * 0.0019))))}; call(G.n2_574, undefined, t118343, uint32_t(1)); });
}
// front 18227
Value w8516(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57562 = c[0]; 
Value B14_57563 = ({ const Value t120485[] = {G.S4_593, TX(8075)}; call(G.hull_578, undefined, t120485, uint32_t(2)); });
(void)({ const Value t120486 = P15_57562; ({ const Value t120487[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t120486, NM(150), SITE(76999), t120487, uint32_t(3)); }); });
(void)({ const Value t120488 = P15_57562; ({ const Value t120489[] = {({ const Value t120490[] = {TX(8076)}; call(G.m_577, undefined, t120490, uint32_t(1)); }), TX(70)}; invoke(t120488, NM(116), SITE(77000), t120489, uint32_t(2)); }); });
(void)({ const Value t120491 = P15_57562; ({ const Value t120492[] = {B14_57563}; invoke(t120491, NM(116), SITE(77001), t120492, uint32_t(1)); }); });
(void)({ const Value t120493[] = {P15_57562, B14_57563, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round3_581, undefined, t120493, uint32_t(6)); });
(void)({ const Value t120494 = P15_57562; ({ const Value t120495[] = {({ const Value t120496[] = {TX(8077)}; call(G.s_576, undefined, t120496, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120494, NM(128), SITE(77002), t120495, uint32_t(4)); }); });
(void)({ const Value t120497 = P15_57562; ({ const Value t120498[] = {({ const Value t120499[] = {TX(8078)}; call(G.m_577, undefined, t120499, uint32_t(1)); }), TX(70)}; invoke(t120497, NM(116), SITE(77003), t120498, uint32_t(2)); }); });
(void)({ const Value t120500 = P15_57562; ({ const Value t120501[] = {({ const Value t120502[] = {TX(8079)}; call(G.m_577, undefined, t120502, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t120500, NM(127), SITE(77004), t120501, uint32_t(4)); }); });
(void)({ const Value t120503 = P15_57562; ({ const Value t120504[] = {({ const Value t120505[] = {TX(8080)}; call(G.s_576, undefined, t120505, uint32_t(1)); }), Value(0.7), TX(70), Value(1.0)}; invoke(t120503, NM(117), SITE(77005), t120504, uint32_t(4)); }); });
(void)({ const Value t120506 = P15_57562; ({ const Value t120507[] = {({ const Value t120508[] = {TX(8081)}; call(G.s_576, undefined, t120508, uint32_t(1)); }), Value(0.8), TX(70), Value(1.0)}; invoke(t120506, NM(117), SITE(77006), t120507, uint32_t(4)); }); });
(void)({ const Value t120509 = P15_57562; ({ const Value t120510[] = {({ const Value t120511[] = {TX(8082)}; call(G.s_576, undefined, t120511, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t120509, NM(128), SITE(77007), t120510, uint32_t(4)); }); });
Value R6_57564 = ({ const Value t120512[] = {TX(8083)}; call(G.s_576, undefined, t120512, uint32_t(1)); });
(void)({ const Value t120513 = P15_57562; ({ const Value t120514[] = {({ const Value t120515[] = {TX(8084)}; call(G.s_576, undefined, t120515, uint32_t(1)); }), Value(1.4), TX(281), Value(1.0)}; invoke(t120513, NM(128), SITE(77008), t120514, uint32_t(4)); }); });
(void)({ const Value t120516 = P15_57562; ({ const Value t120517[] = {R6_57564}; invoke(t120516, NM(129), SITE(77009), t120517, uint32_t(1)); }); });
(void)({ const Value t120518 = P15_57562; ({ const Value t120519[] = {R6_57564, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120518, NM(135), SITE(77010), t120519, uint32_t(4)); }); });
(void)({ const Value t120520 = P15_57562; ({ const Value t120521[] = {R6_57564, Value(0.35), TX(123), Value(0.6)}; invoke(t120520, NM(128), SITE(77011), t120521, uint32_t(4)); }); });
Value K2_57565 = ({ const Value t120522[] = {TX(8085)}; call(G.m_577, undefined, t120522, uint32_t(1)); });
(void)({ const Value t120523 = P15_57562; ({ const Value t120524[] = {K2_57565, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.35), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t120523, NM(127), SITE(77012), t120524, uint32_t(4)); }); });
(void)({ const Value t120525 = P15_57562; ({ const Value t120526[] = {({ const Value t120527[] = {TX(8086)}; call(G.s_576, undefined, t120527, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t120525, NM(135), SITE(77013), t120526, uint32_t(4)); }); });
(void)({ const Value t120528 = P15_57562; ({ const Value t120529[] = {({ const Value t120530[] = {TX(8087)}; call(G.s_576, undefined, t120530, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t120528, NM(128), SITE(77014), t120529, uint32_t(4)); }); });
(void)({ const Value t120531 = P15_57562; ({ const Value t120532[] = {({ const Value t120533[] = {TX(8088)}; call(G.s_576, undefined, t120533, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t120531, NM(117), SITE(77015), t120532, uint32_t(4)); }); });
(void)({ const Value t120534 = P15_57562; ({ const Value t120535[] = {TX(8089), Value(0.45), TX(123), Value(0.75)}; invoke(t120534, NM(128), SITE(77016), t120535, uint32_t(4)); }); });
(void)({ const Value t120536 = P15_57562; ({ const Value t120537[] = {({ const Value t120538[] = {TX(8090)}; call(G.s_576, undefined, t120538, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t120536, NM(128), SITE(77017), t120537, uint32_t(4)); }); });
(void)({ const Value t120539 = P15_57562; ({ const Value t120540[] = {({ const Value t120541[] = {TX(8091)}; call(G.s_576, undefined, t120541, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t120539, NM(135), SITE(77018), t120540, uint32_t(4)); }); });
(void)({ const Value t120542 = P15_57562; ({ const Value t120543[] = {({ const Value t120544[] = {TX(8092)}; call(G.m_577, undefined, t120544, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t120542, NM(127), SITE(77019), t120543, uint32_t(4)); }); });
Value A3_57566 = ({ const Value t120545[] = {TX(8093)}; call(G.s_576, undefined, t120545, uint32_t(1)); });
(void)({ const Value t120546 = P15_57562; ({ const Value t120547[] = {A3_57566, TX(70)}; invoke(t120546, NM(129), SITE(77020), t120547, uint32_t(2)); }); });
(void)({ const Value t120548 = P15_57562; ({ const Value t120549[] = {A3_57566, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t120548, NM(135), SITE(77021), t120549, uint32_t(4)); }); });
(void)({ const Value t120550 = P15_57562; ({ const Value t120551[] = {A3_57566, Value(0.4), TX(123), Value(0.7)}; invoke(t120550, NM(128), SITE(77022), t120551, uint32_t(4)); }); });
Value L5_57567 = ({ const Value t120552[] = {TX(8094)}; call(G.s_576, undefined, t120552, uint32_t(1)); });
(void)({ const Value t120553 = P15_57562; ({ const Value t120554[] = {L5_57567, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t120553, NM(129), SITE(77023), t120554, uint32_t(2)); }); });
(void)({ const Value t120555 = P15_57562; ({ const Value t120556[] = {L5_57567, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t120555, NM(135), SITE(77024), t120556, uint32_t(4)); }); });
(void)({ const Value t120557 = P15_57562; ({ const Value t120558[] = {({ const Value t120559[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring_579, undefined, t120559, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t120557, NM(129), SITE(77025), t120558, uint32_t(2)); }); });
(void)({ const Value t120560 = P15_57562; ({ const Value t120561[] = {TX(117), ({ const Value t120562[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring_579, undefined, t120562, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t120560, NM(133), SITE(77026), t120561, uint32_t(3)); }); });
(void)({ const Value t120563 = P15_57562; ({ const Value t120564[] = {({ const Value t120565[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring_579, undefined, t120565, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t120563, NM(128), SITE(77027), t120564, uint32_t(4)); }); });
{ double q2_57573 = 0.0;
for (; (q2_57573 < 3.0); (q2_57573 = (q2_57573 + 1.0))) {
(void)({ const Value t120567 = P15_57562; ({ const Value t120568[] = {({ const Value t120569[] = {Value((80.6 + (q2_57573 * 0.5))), Value((75.4 - (q2_57573 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box3_580, undefined, t120569, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t120567, NM(129), SITE(77028), t120568, uint32_t(2)); }); });
} }
(void)({ const Value t120570 = P15_57562; ({ const Value t120571[] = {TX(143), ({ const Value t120572[] = {TX(8095)}; call(G.s_576, undefined, t120572, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t120570, NM(133), SITE(77029), t120571, uint32_t(3)); }); });
(void)({ const Value t120573 = P15_57562; ({ const Value t120574[] = {TX(7020), ({ const Value t120575[] = {TX(8096)}; call(G.s_576, undefined, t120575, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t120573, NM(133), SITE(77030), t120574, uint32_t(3)); }); });
(void)({ const Value t120576 = P15_57562; ({ const Value t120577[] = {L5_57567, Value(0.5), TX(123), Value(0.9)}; invoke(t120576, NM(128), SITE(77031), t120577, uint32_t(4)); }); });
Value M7_57568 = ({ const Value t120578[] = {TX(8097)}; call(G.m_577, undefined, t120578, uint32_t(1)); });
(void)({ const Value t120579 = P15_57562; ({ const Value t120580[] = {M7_57568, TX(70)}; invoke(t120579, NM(116), SITE(77032), t120580, uint32_t(2)); }); });
(void)({ const Value t120581 = P15_57562; ({ const Value t120582[] = {M7_57568, Value(0.5), TX(123), Value(0.8)}; invoke(t120581, NM(117), SITE(77033), t120582, uint32_t(4)); }); });
Value N8_57569 = ({ const Value t120583[] = {TX(8098)}; call(G.m_577, undefined, t120583, uint32_t(1)); });
(void)({ const Value t120584 = P15_57562; ({ const Value t120585[] = {N8_57569, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t120584, NM(116), SITE(77034), t120585, uint32_t(2)); }); });
{ double y_57574 = 26.2; double q2_57575 = 0.0;
for (; (y_57574 < 47.4); (void)(y_57574 = (y_57574 + 1.2)), (q2_57575 = (q2_57575 + 1.0))) {
{ double x_57576 = (Jmod(q2_57575, 2.0) * 1.1);
for (; (x_57576 < 60.0); (void)(x_57576 = (x_57576 + 2.2))) {
if ((x_57576 < 0.1)) {
(void)({ const Value t120588 = P15_57562; ({ const Value t120589[] = {glue({TX(8099), Value(y_57574), TX(127), Value((y_57574 + 0.5)), TX(8100), Value(y_57574), TX(127), Value((y_57574 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120588, NM(116), SITE(77035), t120589, uint32_t(3)); }); });
} else {
if (({ double t120590 = x_57576; (t120590 < ((y_57574 < 32.0) ? (42.0 + ((y_57574 - 25.4) * 1.6)) : (52.6 + ((y_57574 - 32.0) * 0.52)))); })) {
(void)({ const Value t120591 = P15_57562; ({ const Value t120592[] = {glue({TX(89), Value((x_57576 - 0.9)), TX(1), Value(y_57574), TX(69), Value(x_57576), TX(1), Value((y_57574 + 0.5)), TX(69), Value((x_57576 + 0.9)), TX(1), Value(y_57574), TX(69), Value(x_57576), TX(1), Value((y_57574 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120591, NM(129), SITE(77036), t120592, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t120593 = P15_57562; ({ const Value t120594[] = {({ const Value t120595[] = {TX(8101)}; call(G.s_576, undefined, t120595, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t120593, NM(117), SITE(77037), t120594, uint32_t(4)); }); });
Value T6_57570 = ({ const Value t120596[] = {TX(8102)}; call(G.s_576, undefined, t120596, uint32_t(1)); });
(void)({ const Value t120597 = P15_57562; ({ const Value t120598[] = {T6_57570, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t120597, NM(129), SITE(77038), t120598, uint32_t(2)); }); });
(void)({ const Value t120599 = P15_57562; ({ const Value t120600[] = {T6_57570, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t120599, NM(135), SITE(77039), t120600, uint32_t(4)); }); });
(void)({ const Value t120601 = P15_57562; ({ const Value t120602[] = {({ const Value t120603[] = {TX(8103)}; call(G.s_576, undefined, t120603, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t120601, NM(128), SITE(77040), t120602, uint32_t(4)); }); });
{ double y_57577 = 27.0; double q2_57578 = 0.0;
for (; (y_57577 < 46.6); (void)(y_57577 = (y_57577 + 1.2)), (q2_57578 = (q2_57578 + 1.0))) {
{ double x_57579 = (58.0 + (Jmod(q2_57578, 2.0) * 1.1));
for (; (x_57579 < 74.0); (void)(x_57579 = (x_57579 + 2.2))) {
if ((({ double t120606 = x_57579; (t120606 > (57.6 + ((y_57577 - 27.0) * 0.42))); }) && ({ double t120607 = x_57579; (t120607 < (66.6 + ((y_57577 - 26.0) * 0.44))); }))) {
(void)({ const Value t120608 = P15_57562; ({ const Value t120609[] = {glue({TX(89), Value((x_57579 - 0.9)), TX(1), Value(y_57577), TX(69), Value(x_57579), TX(1), Value((y_57577 + 0.5)), TX(69), Value((x_57579 + 0.9)), TX(1), Value(y_57577), TX(69), Value(x_57579), TX(1), Value((y_57577 - 0.5)), TX(91)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t120608, NM(129), SITE(77041), t120609, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t120610 = P15_57562; ({ const Value t120611[] = {({ const Value t120612[] = {TX(8104)}; call(G.s_576, undefined, t120612, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t120610, NM(129), SITE(77042), t120611, uint32_t(2)); }); });
(void)({ const Value t120613[] = {P15_57562, ({ const Value t120614[] = {TX(8105)}; call(G.m_577, undefined, t120614, uint32_t(1)); }), Value(46.0), Value(53.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t120613, uint32_t(6)); });
(void)({ const Value t120615 = P15_57562; ({ const Value t120616[] = {({ const Value t120617[] = {TX(8106)}; call(G.s_576, undefined, t120617, uint32_t(1)); }), Value(0.3), TX(123), Value(0.45)}; invoke(t120615, NM(117), SITE(77043), t120616, uint32_t(4)); }); });
(void)({ const Value t120618 = P15_57562; ({ const Value t120619[] = {({ const Value t120620[] = {TX(8107)}; call(G.s_576, undefined, t120620, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t120618, NM(135), SITE(77044), t120619, uint32_t(4)); }); });
Value Y_57571 = ({ const Value t120621[] = {TX(8108)}; call(G.m_577, undefined, t120621, uint32_t(1)); });
(void)({ const Value t120622 = P15_57562; ({ const Value t120623[] = {Y_57571}; invoke(t120622, NM(116), SITE(77045), t120623, uint32_t(1)); }); });
(void)({ const Value t120624 = P15_57562; ({ const Value t120625[] = {Y_57571, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.3)}), listed({Value(0.36), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t120624, NM(127), SITE(77046), t120625, uint32_t(4)); }); });
(void)({ const Value t120626 = P15_57562; ({ const Value t120627[] = {({ const Value t120628[] = {TX(8109)}; call(G.s_576, undefined, t120628, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t120626, NM(117), SITE(77047), t120627, uint32_t(4)); }); });
Value W9_57572 = ({ const Value t120629[] = {TX(8110)}; call(G.s_576, undefined, t120629, uint32_t(1)); });
(void)({ const Value t120630 = P15_57562; ({ const Value t120631[] = {W9_57572, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t120630, NM(129), SITE(77048), t120631, uint32_t(2)); }); });
(void)({ const Value t120632 = P15_57562; ({ const Value t120633[] = {W9_57572, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t120632, NM(135), SITE(77049), t120633, uint32_t(4)); }); });
(void)({ const Value t120634 = P15_57562; ({ const Value t120635[] = {({ const Value t120636[] = {TX(8111)}; call(G.s_576, undefined, t120636, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t120634, NM(128), SITE(77050), t120635, uint32_t(4)); }); });
return undefined;
}
// rear 27572
Value w8818(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58694 = c[0]; 
(void)({ const Value t126075[] = {P15_58694, glue({TX(8896)})}; call(G.draw_786, undefined, t126075, uint32_t(2)); });
(void)({ const Value t126076 = P15_58694; ({ const Value t126077[] = {G.wing_794, TX(128)}; invoke(t126076, NM(129), SITE(79147), t126077, uint32_t(2)); }); });
(void)({ const Value t126078 = P15_58694; ({ const Value t126079[] = {G.wing_794, Value(97.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126078, NM(135), SITE(79148), t126079, uint32_t(4)); }); });
(void)({ const Value t126080[] = {P15_58694, glue({TX(8897)})}; call(G.draw_786, undefined, t126080, uint32_t(2)); });
(void)({ const Value t126081[] = {P15_58694, Value((-13.7)), Value(22.4), Value(48.4)}; call(G.chain_792, undefined, t126081, uint32_t(4)); });
(void)({ const Value t126082[] = {P15_58694, Value(32.0), Value(19.5)}; call(G.tyre2_788, undefined, t126082, uint32_t(3)); });
(void)({ const Value t126083[] = {P15_58694, glue({TX(8898)})}; call(G.draw_786, undefined, t126083, uint32_t(2)); });
(void)({ const Value t126084 = P15_58694; ({ const Value t126085[] = {Value(0.0), Value(69.0), Value(18.0), Value(12.6)}; invoke(t126084, NM(136), SITE(79149), t126085, uint32_t(4)); }); });
return undefined;
}
// front 27705
Value w8821(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58702 = c[0]; 
(void)({ const Value t126138[] = {P15_58702, glue({TX(8910)})}; call(G.draw_786, undefined, t126138, uint32_t(2)); });
{ double y_58703 = 44.0;
for (; (y_58703 < 63.0); (void)(y_58703 = (y_58703 + 2.0))) {
(void)({ const Value t126140 = P15_58702; ({ const Value t126141[] = {glue({TX(8182), Value(y_58703), TX(8911)}), Value(0.5), TX(70), Value(0.55)}; invoke(t126140, NM(128), SITE(79164), t126141, uint32_t(4)); }); });
} }
(void)({ const Value t126142 = P15_58702; ({ const Value t126143[] = {({ const Value t126144[] = {Value((-18.0)), Value(60.6), Value(3.6)}; call(G.ov4_741, undefined, t126144, uint32_t(3)); }), TX(116)}; invoke(t126142, NM(116), SITE(79165), t126143, uint32_t(2)); }); });
(void)({ const Value t126145 = P15_58702; ({ const Value t126146[] = {({ const Value t126147[] = {Value((-18.0)), Value(60.6), Value(3.6)}; call(G.ov4_741, undefined, t126147, uint32_t(3)); }), Value(0.4), TX(70), Value(0.55)}; invoke(t126145, NM(117), SITE(79166), t126146, uint32_t(4)); }); });
(void)({ const Value t126148[] = {P15_58702, Value(32.0), Value(13.0), Value(2.0)}; call(G.tyre2_788, undefined, t126148, uint32_t(4)); });
(void)({ const Value t126149 = P15_58702; ({ const Value t126150[] = {TX(8912), Value(0.6), listed({Value(222.0), Value(222.0), Value(214.0)}), Value(0.9)}; invoke(t126149, NM(128), SITE(79167), t126150, uint32_t(4)); }); });
(void)({ const Value t126151[] = {P15_58702, glue({TX(8913)})}; call(G.draw_786, undefined, t126151, uint32_t(2)); });
(void)({ const Value t126152 = P15_58702; ({ const Value t126153[] = {({ const Value t126154[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126154, uint32_t(3)); }), TX(116)}; invoke(t126152, NM(116), SITE(79168), t126153, uint32_t(2)); }); });
(void)({ const Value t126155 = P15_58702; ({ const Value t126156[] = {({ const Value t126157[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126157, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t126155, NM(127), SITE(79169), t126156, uint32_t(4)); }); });
(void)({ const Value t126158 = P15_58702; ({ const Value t126159[] = {({ const Value t126160[] = {Value(0.0), Value(93.6), Value(10.2)}; call(G.ov4_741, undefined, t126160, uint32_t(3)); }), Value(0.4), TX(70), Value(0.65)}; invoke(t126158, NM(117), SITE(79170), t126159, uint32_t(4)); }); });
(void)({ const Value t126161 = P15_58702; ({ const Value t126162[] = {TX(117), TX(8914), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t126161, NM(133), SITE(79171), t126162, uint32_t(3)); }); });
(void)({ const Value t126163 = P15_58702; ({ const Value t126164[] = {({ const Value t126165[] = {Value(0.0), Value(93.6), Value(8.6)}; call(G.ov4_741, undefined, t126165, uint32_t(3)); }), Value(85.0), Value(102.2), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126163, NM(127), SITE(79172), t126164, uint32_t(4)); }); });
for (Walk t126166(listed({Value((-5.6)), Value((-2.8)), Value(0.0), Value(2.8), Value(5.6)})); t126166.next();) { Value x_58704 = t126166.now();
(void)({ const Value t126167 = P15_58702; ({ const Value t126168[] = {glue({TX(89), x_58704, TX(1), ({ const Value t126169[] = {Value((93.6 - std::sqrt((70.0 - (num(x_58704) * num(x_58704))))))}; call(G.R2_778, undefined, t126169, uint32_t(1)); }), TX(7684), ({ const Value t126170[] = {Value((93.6 + std::sqrt((70.0 - (num(x_58704) * num(x_58704))))))}; call(G.R2_778, undefined, t126170, uint32_t(1)); })}), Value(0.25), TX(119), Value(0.35)}; invoke(t126167, NM(117), SITE(79173), t126168, uint32_t(4)); }); });
}
(void)({ const Value t126171 = P15_58702; ({ const Value t126172[] = {({ const Value t126173[] = {Value(0.0), Value(62.0), Value(5.4), Value(7.0)}; call(G.ov4_741, undefined, t126173, uint32_t(4)); }), Value(55.0), Value(69.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126171, NM(127), SITE(79174), t126172, uint32_t(4)); }); });
return undefined;
}
// bonnet 28011
Value w8828(const Call& c) { (void)c;      
return undefined;
}
// mir 29789
Value w8919(const Call& c) { (void)c;     Value d_59204 = c[0]; 
return ({ const Value t129153 = d_59204; ({ const Value t129154[] = {regex(TX(4860), "g"), Value(function(w8920, "", 3, {}, 2))}; invoke(t129153, NM(1654), SITE(80334), t129154, uint32_t(2)); }); });
}
// p 32924
Value f9043(double r4_60044, double t_60045, double c2_60040, double s2_60041) { 
return glue({({ const Value t134565 = Value(((r4_60044 * c2_60040) - (t_60045 * s2_60041))); ({ const Value t134566[] = {Value(2.0)}; invoke(t134565, NM(437), SITE(82445), t134566, uint32_t(1)); }); }), TX(1), ({ const Value t134567 = Value(((r4_60044 * s2_60041) + (t_60045 * c2_60040))); ({ const Value t134568[] = {Value(2.0)}; invoke(t134567, NM(437), SITE(82446), t134568, uint32_t(1)); }); })});
}
// draw 33865
Value w9078(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60227 = c[0]; 
(void)({ const Value t136340[] = {P15_60227, Value(3.8), Value(25.0)}; call(G.stalks_751, undefined, t136340, uint32_t(3)); });
Value c2_60228 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t136341(listed({Value((-1.0)), Value(1.0)})); t136341.next();) { Value k_60230 = t136341.now();
{
(void)({ const Value t136342[] = {P15_60227, listed({listed({Value((num(k_60230) * 6.0)), Value(2.6)}), listed({Value((num(k_60230) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_60228}; call(G.spoke2_749, undefined, t136342, uint32_t(5)); });
(void)({ const Value t136343[] = {P15_60227, listed({listed({Value((num(k_60230) * 6.0)), Value((-5.0))}), listed({Value((num(k_60230) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_60228}; call(G.spoke2_749, undefined, t136343, uint32_t(5)); });
}
}
(void)({ const Value t136344[] = {P15_60227, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim_748, undefined, t136344, uint32_t(4)); });
Value h4_60229 = ({ const Value t136345[] = {TX(10944)}; call(G.half_737, undefined, t136345, uint32_t(1)); });
(void)({ const Value t136346 = P15_60227; ({ const Value t136347[] = {h4_60229, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t136346, NM(127), SITE(83073), t136347, uint32_t(4)); }); });
(void)({ const Value t136348 = P15_60227; ({ const Value t136349[] = {h4_60229, Value(0.45), TX(70), Value(0.8)}; invoke(t136348, NM(117), SITE(83074), t136349, uint32_t(4)); }); });
(void)({ const Value t136350 = P15_60227; ({ const Value t136351[] = {({ const Value t136352[] = {TX(10945)}; call(G.arch_738, undefined, t136352, uint32_t(1)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t136350, NM(117), SITE(83075), t136351, uint32_t(4)); }); });
return undefined;
}
// draw 35466
Value w9183(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60873 = c[0]; Value L5_60874 = c[1]; Value X_60875 = c[2]; 
const Value t139293 = listOf(({ const Value t139292[] = {P15_60873, L5_60874, X_60875, made(SHAPE(1477), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap_926, undefined, t139292, uint32_t(4)); })); Value x_60876 = element(t139293, 0.0); Value y_60877 = element(t139293, 1.0);
(void)({ const Value t139294[] = {P15_60873, Value((num(x_60876) * 1.12)), Value((num(x_60876) * 1.0)), Value(0.0), Value((num(y_60877) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_923, undefined, t139294, uint32_t(7)); });
(void)({ const Value t139295[] = {P15_60873, Value((num(({ const Value t139296[] = {Value(4.0)}; call(X_60875, undefined, t139296, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t139297[] = {Value((num(L5_60874) - 24.0))}; call(X_60875, undefined, t139297, uint32_t(1)); })) * 0.74)), Value(0.0), add(L5_60874, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(1473), {Value(4.0)})}; call(G.wing2_924, undefined, t139295, uint32_t(8)); });
(void)({ const Value t139298[] = {P15_60873, Value(0.0), Value(4.0), Value(9.0), Value((num(x_60876) * 0.34)), Value(4.0), Value(false)}; call(G.slits_931, undefined, t139298, uint32_t(7)); });
Value q2_60878 = ({ const Value t139299[] = {Value((num(L5_60874) - 24.0))}; call(X_60875, undefined, t139299, uint32_t(1)); });
(void)({ const Value t139300[] = {P15_60873, Value((num(q2_60878) * 0.5)), Value((num(q2_60878) * 0.8)), Value((num(L5_60874) - 34.0)), Value((num(L5_60874) - 14.0))}; call(G.lid3_933, undefined, t139300, uint32_t(5)); });
return undefined;
}
// ground 35718
Value w9232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_61110 = c[0]; Value t139710 = c[1]; if (t139710.undef()) t139710 = Value(1.0); Value a2_61111 = t139710; 
Value e_61112 = Value(array()); Value down5_61113 = ({ const Value t139711[] = {get(self, NM(993), SITE(84103))}; call(G.list2_948, undefined, t139711, uint32_t(1)); });
{ Value u_61115 = get(self, NM(2887), SITE(84104));
for (; less(u_61115, Value(100.0), 0); (void)(u_61115 = add(u_61115, Value(4.0)))) {
(void)({ const Value t139713 = e_61112; ({ const Value t139714[] = {listed({u_61115, ({ const Value t139715 = self; ({ const Value t139716[] = {u_61115}; invoke(t139715, NM(13), SITE(84105), t139716, uint32_t(1)); }); }), Value(({ Value t139717 = u_61115; equal(t139717, get(self, NM(2887), SITE(84106))); }))})}; invoke(t139713, NM(2), SITE(84107), t139714, uint32_t(1)); }); });
} }
Value d_61114 = ({ const Value t139718[] = {({ const Value t139727 = ({ Arr* t139719 = array(5); spread(t139719, e_61112); t139719->push(listed({Value(100.0), ({ const Value t139720 = self; ({ const Value t139721[] = {Value(100.0)}; invoke(t139720, NM(13), SITE(84108), t139721, uint32_t(1)); }); }), Value(true)})); t139719->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t139719->push(listed({element(({ const Value t139722 = down5_61113; ({ const Value t139723[] = {Value((-1.0))}; invoke(t139722, NM(81), SITE(84109), t139723, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t139719, ({ const Value t139726 = ({ const Value t139724 = down5_61113; ({ const Value t139725[] = {Value(1.0)}; invoke(t139724, NM(74), SITE(84110), t139725, uint32_t(1)); }); }); invoke(t139726, NM(59), SITE(84111), nullptr, uint32_t(0)); })); Value{t139719}; }); ({ const Value t139728[] = {Value(function(w9233, "", 1, {self}, 2))}; invoke(t139727, NM(16), SITE(84112), t139728, uint32_t(1)); }); }), Value(true)}; call(G.curve2_949, undefined, t139718, uint32_t(2)); });
(void)({ const Value t139729 = d_61114; set(self, NM(192), t139729, SITE(84113)); t139729; });
(void)({ const Value t139730 = get(self, NM(876), SITE(84114)); ({ const Value t139731[] = {d_61114, col_61110, a2_61111}; invoke(t139730, NM(116), SITE(84115), t139731, uint32_t(3)); }); });
return d_61114;
}
// function 35806
Value w9254(const Call& c) { (void)c;     Value p_61243 = c[0]; 
return element(p_61243, 1.0);
}
// door 36709
Value w9312(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61423 = c[0]; 
(void)({ const Value t141083 = D11_61423; ({ const Value t141084[] = {({ const Value t141085 = D11_61423; ({ const Value t141086[] = {Value(0.0), Value(60.0)}; invoke(t141085, NM(1266), SITE(84799), t141086, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.08)})})}; invoke(t141083, NM(127), SITE(84800), t141084, uint32_t(2)); }); });
(void)({ const Value t141087 = D11_61423; ({ const Value t141088[] = {TX(11339), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t141087, NM(117), SITE(84801), t141088, uint32_t(4)); }); });
Value I2_61424 = TX(11490);
(void)({ const Value t141089 = D11_61423; ({ const Value t141090[] = {I2_61424, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t141089, NM(116), SITE(84802), t141090, uint32_t(2)); }); });
(void)({ const Value t141091 = D11_61423; ({ const Value t141092[] = {I2_61424, listed({listed({Value(0.0), TX(70), Value(0.62)}), listed({Value(0.7), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t141091, NM(127), SITE(84803), t141092, uint32_t(2)); }); });
(void)({ const Value t141093 = D11_61423; ({ const Value t141094[] = {I2_61424, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t141093, NM(48), SITE(84804), t141094, uint32_t(4)); }); });
(void)({ const Value t141095 = D11_61423; ({ const Value t141096[] = {({ const Value t141097 = D11_61423; ({ const Value t141098[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t141097, NM(476), SITE(84805), t141098, uint32_t(5)); }); }), TX(70)}; invoke(t141095, NM(116), SITE(84806), t141096, uint32_t(2)); }); });
(void)({ const Value t141099 = D11_61423; ({ const Value t141100[] = {({ const Value t141101 = D11_61423; ({ const Value t141102[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t141101, NM(476), SITE(84807), t141102, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t141099, NM(48), SITE(84808), t141100, uint32_t(4)); }); });
(void)({ const Value t141103 = D11_61423; ({ const Value t141104[] = {({ const Value t141105 = D11_61423; ({ const Value t141106[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t141105, NM(476), SITE(84809), t141106, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t141103, NM(116), SITE(84810), t141104, uint32_t(4)); }); });
for (Walk t141107(listed({Value(22.0), Value(24.4)})); t141107.next();) { Value h4_61425 = t141107.now();
(void)({ const Value t141108 = D11_61423; ({ const Value t141109[] = {listed({listed({Value(22.0), h4_61425}), listed({Value(60.0), h4_61425})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t141108, NM(117), SITE(84811), t141109, uint32_t(4)); }); });
}
(void)({ const Value t141110[] = {D11_61423, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_963, undefined, t141110, uint32_t(6)); });
return undefined;
}
// door 37208
Value w9338(const Call& c) { (void)c;     Value D11_61507 = c[0]; 
(void)({ const Value t141673 = D11_61507; ({ const Value t141674[] = {TX(11423), Value(0.4), TX(70), Value(0.8)}; invoke(t141673, NM(117), SITE(85079), t141674, uint32_t(4)); }); });
{ double b_61508 = 4.0;
for (; (b_61508 < 60.0); (void)(b_61508 = (b_61508 + 7.0))) {
(void)({ const Value t141676 = D11_61507; ({ const Value t141677[] = {({ const Value t141678 = D11_61507; ({ const Value t141679[] = {Value(b_61508), Value(1.7), Value(0.5)}; invoke(t141678, NM(15), SITE(85080), t141679, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t141676, NM(116), SITE(85081), t141677, uint32_t(2)); }); });
} }
(void)({ const Value t141680 = D11_61507; ({ const Value t141681[] = {({ const Value t141682 = D11_61507; ({ const Value t141683[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t141682, NM(476), SITE(85082), t141683, uint32_t(5)); }); }), TX(70)}; invoke(t141680, NM(116), SITE(85083), t141681, uint32_t(2)); }); });
(void)({ const Value t141684 = D11_61507; ({ const Value t141685[] = {TX(11581), Value(1.2), TX(59), Value(0.9), Value(2.0)}; invoke(t141684, NM(117), SITE(85084), t141685, uint32_t(5)); }); });
(void)({ const Value t141686 = D11_61507; ({ const Value t141687[] = {TX(11582), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t141686, NM(48), SITE(85085), t141687, uint32_t(4)); }); });
(void)({ const Value t141688 = D11_61507; ({ const Value t141689[] = {({ const Value t141690 = D11_61507; ({ const Value t141691[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t141690, NM(476), SITE(85086), t141691, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t141688, NM(116), SITE(85087), t141689, uint32_t(2)); }); });
(void)({ const Value t141692 = D11_61507; ({ const Value t141693[] = {({ const Value t141694 = D11_61507; ({ const Value t141695[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t141694, NM(476), SITE(85088), t141695, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t141692, NM(48), SITE(85089), t141693, uint32_t(4)); }); });
return undefined;
}
// quadraticCurveTo 38264
Value w9416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61754 = c[0]; Value b_61755 = c[1]; Value x_61756 = c[2]; Value y_61757 = c[3]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = true);
(void)(G.ax_1070 = x_61756);
(void)(G.ay_1071 = y_61757);
(void)({ const Value t142182[] = {Value((num(add(a2_61754, x_61756)) / 2.0)), Value((num(add(b_61755, y_61757)) / 2.0))}; call(G.see_1066, undefined, t142182, uint32_t(2)); });
(void)({ const Value t142183[] = {x_61756, y_61757}; call(G.see_1066, undefined, t142183, uint32_t(2)); });
(void)({ const Value t142184 = get(G.P_1053, NM(327), SITE(85408)); ({ const Value t142185[] = {self, a2_61754, b_61755, x_61756, y_61757}; invoke(t142184, NM(516), SITE(85409), t142185, uint32_t(5)); }); });
return undefined;
}
// formsOf2 38508
Value w9438(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_61817 = c[0]; Value round14_61818 = c[1]; 
return ({ const Value t142262 = G.FORMS2_1098; const Value t142263 = add(kind3_61817, Value(!!truthy(round14_61818))); Value t142261 = element(t142262, t142263); if (!truthy(t142261)) { t142261 = ({ const Value t142264 = global(NM(122), SITE(85475)); ({ const Value t142265[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w9439, "", 2, {kind3_61817, round14_61818}, 2))}; invoke(t142264, NM(123), SITE(85476), t142265, uint32_t(2)); }); }); put(t142262, t142263, t142261); } t142261; });
}
// function 40833
Value w9624(const Call& c) { (void)c;   const Value c2_62751 = c.fn->held_()[0];   
return ({ const Value t144254 = c2_62751; invoke(t144254, NM(204), SITE(86940), nullptr, uint32_t(0)); });
}
// draw 41308
Value w9654(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62986 = c[0]; Value r4_62987 = c[1]; Value s2_62988 = c[2]; 
Value q2_62989 = (less(({ const Value t144689[] = {Value(1.0)}; call(r4_62987, undefined, t144689, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_1212 : G.SAND_1209);
(void)({ const Value t144690 = P15_62986; ({ const Value t144691[] = {Value(1.0), Value((-2.0)), Value(21.0), Value(11.0), q2_62989}; invoke(t144690, NM(476), SITE(87158), t144691, uint32_t(5)); }); });
(void)({ const Value t144692 = P15_62986; ({ const Value t144693[] = {listed({listed({Value(0.4), Value(8.7)}), listed({Value(1.6), Value(18.6)}), listed({Value(20.4), Value(18.6)}), listed({Value(22.6), Value(8.7)})}), ({ const Value t144694 = P15_62986; ({ const Value t144695[] = {G.TILE2_1216}; invoke(t144694, NM(565), SITE(87159), t144695, uint32_t(1)); }); })}; invoke(t144692, NM(562), SITE(87160), t144693, uint32_t(2)); }); });
(void)({ const Value t144696[] = {P15_62986, ({ const Value t144697 = global(NM(122), SITE(87161)); ({ const Value t144698[] = {made(SHAPE(6), {Value(4.0)}), Value(function(w9655, "", 2, {}, 2))}; invoke(t144697, NM(123), SITE(87162), t144698, uint32_t(2)); }); }), G.DARK4_1225}; call(G.gothic_1224, undefined, t144696, uint32_t(3)); });
(void)({ const Value t144699[] = {P15_62986, Value(3.7), Value(2.4), Value(4.0), Value(4.8), Value(1.6), Value(4.0), s2_62988, Value(0.3)}; call(G.win_1219, undefined, t144699, uint32_t(9)); });
(void)({ const Value t144700 = P15_62986; ({ const Value t144701[] = {listed({listed({Value(21.2), Value(7.6)}), listed({Value(21.2), Value((-2.0))}), listed({Value(25.0), Value((-2.0))}), listed({Value(25.0), Value(4.6)}), listed({Value(23.0), Value(6.6)})}), q2_62989}; invoke(t144700, NM(562), SITE(87163), t144701, uint32_t(2)); }); });
(void)({ const Value t144702 = P15_62986; ({ const Value t144703[] = {listed({listed({Value(20.8), Value(7.4)}), listed({Value(22.8), Value(7.2)}), listed({Value(25.4), Value(4.6)}), listed({Value(25.4), Value(4.2)}), listed({Value(21.0), Value(7.0)})}), ({ const Value t144704 = P15_62986; ({ const Value t144705[] = {G.TILE2_1216}; invoke(t144704, NM(565), SITE(87164), t144705, uint32_t(1)); }); })}; invoke(t144702, NM(562), SITE(87165), t144703, uint32_t(2)); }); });
(void)({ const Value t144706 = P15_62986; ({ const Value t144707[] = {Value(22.4), Value((-2.0)), Value(1.5), Value(2.6), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144706, NM(476), SITE(87166), t144707, uint32_t(5)); }); });
(void)({ const Value t144708 = P15_62986; ({ const Value t144709[] = {Value(3.4), Value(17.0), Value(2.8), Value(5.0), listed({Value(96.0), Value(100.0), Value(106.0)})}; invoke(t144708, NM(476), SITE(87167), t144709, uint32_t(5)); }); });
(void)({ const Value t144710[] = {P15_62986, Value(3.4), Value(21.8), Value(2.8), Value(7.6), G.SLATE2_1215, Value(0.3)}; call(G.tri_1218, undefined, t144710, uint32_t(7)); });
(void)({ const Value t144711[] = {P15_62986, Value(4.8), Value(29.2), Value(1.8)}; call(G.cross2_1220, undefined, t144711, uint32_t(4)); });
return undefined;
}
// function 41717
Value w9705(const Call& c) { (void)c;   const Value c2_63192 = c.fn->held_()[0];  Value v_63220 = c[0]; Value e_63221 = c[1]; 
return ({ const Value t145271 = c2_63192; const Value t145272 = element(t145271, (truthy(e_63221) ? TX(257) : TX(258))); ({ const Value t145273[] = {element(v_63220, 0.0), element(v_63220, 1.0)}; call(t145272, t145271, t145273, uint32_t(2)); }); });
}
// function 42164
Value w9763(const Call& c) { (void)c;      
return Value(4.97);
}
// shop 42493
Value w9813(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63696 = c[0]; Value i_63697 = c[1]; Value B14_63698 = c[2]; Value T6_63699 = c[3]; 
Value P15_63700 = get(T6_63699, NM(876), SITE(88339));
(void)({ const Value t146536 = B14_63698; ({ const Value t146537[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.7), ({ const Value t146538[] = {listed({Value(186.0), Value(178.0), Value(162.0)})}; call(P15_63700, undefined, t146538, uint32_t(1)); })}; invoke(t146536, NM(120), SITE(88340), t146537, uint32_t(5)); }); });
(void)({ const Value t146539 = B14_63698; ({ const Value t146540[] = {Value(1.0), Value(4.0), Value(10.6), Value(3.5), ({ const Value t146541[] = {listed({Value(150.0), Value(112.0), Value(80.0)})}; call(P15_63700, undefined, t146541, uint32_t(1)); })}; invoke(t146539, NM(120), SITE(88341), t146540, uint32_t(5)); }); });
{ double e_63701 = 0.0;
for (; (e_63701 < 5.0); (e_63701 = (e_63701 + 1.0))) {
(void)({ const Value t146543 = B14_63698; ({ const Value t146544[] = {Value((1.7 + (e_63701 * 1.95))), Value(5.5), Value(1.5), Value(1.2), ({ const Value t146545 = K2_63696; ({ const Value t146546[] = {({ const Value t146547 = K2_63696; ({ const Value t146548[] = {({ const Value t146549[] = {listed({Value(92.0), Value(74.0), Value(60.0)})}; call(P15_63700, undefined, t146549, uint32_t(1)); }), listed({Value(255.0), Value(178.0), Value(96.0)}), Value((0.8 * num(get(get(K2_63696, NM(207), SITE(88342)), NM(65), SITE(88343)))))}; invoke(t146547, NM(556), SITE(88344), t146548, uint32_t(3)); }); })}; invoke(t146545, NM(555), SITE(88345), t146546, uint32_t(1)); }); }), Value(false)}; invoke(t146543, NM(120), SITE(88346), t146544, uint32_t(6)); }); });
} }
(void)({ const Value t146550 = B14_63698; ({ const Value t146551[] = {Value(0.7), Value(7.5), Value(11.2), Value(0.5), ({ const Value t146552[] = {listed({Value(84.0), Value(60.0), Value(46.0)})}; call(P15_63700, undefined, t146552, uint32_t(1)); })}; invoke(t146550, NM(120), SITE(88347), t146551, uint32_t(5)); }); });
(void)({ const Value t146553 = B14_63698; ({ const Value t146554[] = {Value((-9.7)), Value(3.2), Value(24.4), Value(2.0), ({ const Value t146555[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_63700, undefined, t146555, uint32_t(1)); })}; invoke(t146553, NM(120), SITE(88348), t146554, uint32_t(5)); }); });
if (less(get(B14_63698, NM(302), SITE(88349)), Value(6.0), 1)) {
(void)({ const Value t146556 = B14_63698; ({ const Value t146557[] = {({ const Value t146558 = global(NM(122), SITE(88350)); ({ const Value t146559[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w9814, "", 2, {}, 2))}; invoke(t146558, NM(123), SITE(88351), t146559, uint32_t(2)); }); }), Value(0.5), Value(0.25)}; invoke(t146556, NM(210), SITE(88352), t146557, uint32_t(3)); }); });
}
(void)({ const Value t146560 = T6_63699; ({ const Value t146561[] = {B14_63698}; invoke(t146560, NM(673), SITE(88353), t146561, uint32_t(1)); }); });
(void)({ const Value t146562[] = {K2_63696, B14_63698, T6_63699, TX(551), Value((-4.2)), Value(3.38), Value(0.7), listed({Value(232.0), Value(160.0), Value(74.0)}), listed({Value(255.0), Value(176.0), Value(92.0)})}; call(G.word_1329, undefined, t146562, uint32_t(9)); });
for (Walk t146563(listed({Value((-8.8)), Value(8.05)})); t146563.next();) { Value x_63704 = t146563.now();
{
(void)({ const Value t146564 = B14_63698; ({ const Value t146565[] = {Value((num(x_63704) - 0.5)), Value(0.0), Value(1.0), Value(0.7), ({ const Value t146566[] = {listed({Value(150.0), Value(144.0), Value(132.0)})}; call(P15_63700, undefined, t146566, uint32_t(1)); })}; invoke(t146564, NM(120), SITE(88354), t146565, uint32_t(5)); }); });
(void)({ const Value t146567 = B14_63698; ({ const Value t146568[] = {x_63704, Value(0.9), Value(0.42), ({ const Value t146569[] = {listed({Value(92.0), Value(116.0), Value(68.0)})}; call(P15_63700, undefined, t146569, uint32_t(1)); })}; invoke(t146567, NM(349), SITE(88355), t146568, uint32_t(4)); }); });
}
}
return undefined;
}
// function 42962
Value w9848(const Call& c) { (void)c;   const Value c2_63857 = c.fn->held_()[0]; const Value X_63859 = c.fn->held_()[1]; const Value m3_63858 = c.fn->held_()[2]; const Value y_63860 = c.fn->held_()[3];  const Value t146955 = listOf(c[0]); Value a2_63866 = element(t146955, 0.0); Value b_63867 = element(t146955, 1.0); Value e_63868 = c[1]; 
return ({ const Value t146956 = c2_63857; const Value t146957 = element(t146956, (truthy(e_63868) ? TX(257) : TX(258))); ({ const Value t146958[] = {add(X_63859, Value((num(a2_63866) * num(m3_63858)))), Value((num(y_63860) - (num(b_63867) * num(m3_63858))))}; call(t146957, t146956, t146958, uint32_t(2)); }); });
}
// kindOf3 44505
Value w9947(const Call& c) { Globals& G = *now_; (void)c;     Value name_64580 = c[0]; Value t149235 = c[1]; if (t149235.undef()) t149235 = Value(0.0); Value seed2_64581 = t149235; 
return ({ const Value t149243 = ({ Value t149237; t149237 = ({ const Value t149240 = ({ const Value t149238 = G.KIND5_1367; ({ const Value t149239[] = {Value(function(w9948, "", 1, {name_64580}, 2))}; invoke(t149238, NM(208), SITE(90330), t149239, uint32_t(1)); }); }); if (t149240.none()) goto L149236; element(t149240, 1.0); }); L149236: t149237; }); truthy(t149243) ? t149243 : ({ Value t149242 = G.ALL2_1368; element(t149242, double(i32((num(({ const Value t149241[] = {seed2_64581, Value(71.0)}; call(G.hash_268, undefined, t149241, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// abbey 45101
Value w9982(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64878 = c[0]; Value i_64879 = c[1]; Value T6_64880 = c[2]; 
Value P15_64881 = f477(K2_64878, T6_64880, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t150037 = T6_64880; ({ const Value t150038[] = {Value(1.0)}; invoke(t150037, NM(61), SITE(90811), t150038, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_64882 = element(listed({(less(({ const Value t150039 = T6_64880; ({ const Value t150040[] = {Value(2.0)}; invoke(t150039, NM(61), SITE(90812), t150040, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(226.0), Value(204.0), Value(150.0)}) : listed({Value(224.0), Value(214.0), Value(196.0)}))}), 0.0); Value cap5_64883 = (less(({ const Value t150041 = T6_64880; ({ const Value t150042[] = {Value(3.0)}; invoke(t150041, NM(61), SITE(90813), t150042, uint32_t(1)); }); }), Value(0.5), 0) ? G.COPPER2_1376 : listed({Value(122.0), Value(66.0), Value(54.0)}));
(void)({ const Value t150043 = P15_64881; ({ const Value t150044[] = {Value((-86.0)), Value(0.0), Value(74.0), Value(15.0), Value(8.0), wall6_64882, G.TILE_1161, Value(3.0)}; invoke(t150043, NM(282), SITE(90814), t150044, uint32_t(8)); }); });
(void)({ const Value t150045 = P15_64881; ({ const Value t150046[] = {Value((-83.0)), Value(2.0), Value(17.0), Value(3.0), Value(4.2), Value(4.4), Value(1.7), Value(2.7), get(i_64879, NM(492), SITE(90815))}; invoke(t150045, NM(569), SITE(90816), t150046, uint32_t(9)); }); });
(void)({ const Value t150047 = P15_64881; ({ const Value t150048[] = {Value(22.0), Value(0.0), Value(60.0), Value(15.0), Value(8.0), wall6_64882, G.TILE_1161, Value(3.0)}; invoke(t150047, NM(282), SITE(90817), t150048, uint32_t(8)); }); });
(void)({ const Value t150049 = P15_64881; ({ const Value t150050[] = {Value(29.0), Value(2.0), Value(13.0), Value(3.0), Value(4.1), Value(4.4), Value(1.7), Value(2.7), add(get(i_64879, NM(492), SITE(90818)), Value(1.0))}; invoke(t150049, NM(569), SITE(90819), t150050, uint32_t(9)); }); });
(void)({ const Value t150051 = P15_64881; ({ const Value t150052[] = {Value((-6.0)), Value(0.0), Value(30.0), Value(20.0), Value(9.0), wall6_64882, G.TILE_1161, Value(0.0)}; invoke(t150051, NM(282), SITE(90820), t150052, uint32_t(8)); }); });
for (Walk t150053(listed({Value((-13.0)), Value(14.0)})); t150053.next();) { Value a2_64884 = t150053.now();
{
(void)({ const Value t150054 = P15_64881; ({ const Value t150055[] = {a2_64884, Value(0.0), Value(9.0), Value(38.0), wall6_64882}; invoke(t150054, NM(476), SITE(90821), t150055, uint32_t(5)); }); });
(void)({ const Value t150056 = P15_64881; ({ const Value t150057[] = {listed({listed({listed({Value((num(a2_64884) - 0.4)), Value(21.0)}), listed({add(a2_64884, Value(9.4)), Value(21.0)})}), listed({listed({Value((num(a2_64884) - 0.4)), Value(31.0)}), listed({add(a2_64884, Value(9.4)), Value(31.0)})})}), listed({Value(240.0), Value(234.0), Value(216.0)}), Value(Jmax(1.0, (0.8 * num(get(T6_64880, NM(302), SITE(90822))))))}; invoke(t150056, NM(210), SITE(90823), t150057, uint32_t(3)); }); });
(void)({ const Value t150058 = P15_64881; ({ const Value t150059[] = {listed({listed({Value((num(a2_64884) - 0.6)), Value(38.0)}), listed({Value((num(a2_64884) - 0.8)), Value(41.0)}), listed({add(a2_64884, Value(1.4)), Value(46.0)}), listed({add(a2_64884, Value(3.0)), Value(47.6)}), listed({add(a2_64884, Value(3.0)), Value(50.0)}), listed({add(a2_64884, Value(4.5)), Value(56.0)}), listed({add(a2_64884, Value(6.0)), Value(50.0)}), listed({add(a2_64884, Value(6.0)), Value(47.6)}), listed({add(a2_64884, Value(7.6)), Value(46.0)}), listed({add(a2_64884, Value(9.8)), Value(41.0)}), listed({add(a2_64884, Value(9.6)), Value(38.0)})}), cap5_64883}; invoke(t150058, NM(562), SITE(90824), t150059, uint32_t(2)); }); });
(void)({ const Value t150060 = P15_64881; ({ const Value t150061[] = {add(a2_64884, Value(3.4)), Value(24.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(2.2), Value(4.0), add(get(i_64879, NM(492), SITE(90825)), a2_64884), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t150060, NM(569), SITE(90826), t150061, uint32_t(10)); }); });
(void)({ const Value t150062 = P15_64881; ({ const Value t150063[] = {add(a2_64884, Value(4.5)), Value(29.0), Value(1.5), listed({Value(236.0), Value(230.0), Value(208.0)}), Value(false)}; invoke(t150062, NM(349), SITE(90827), t150063, uint32_t(5)); }); });
}
}
(void)({ const Value t150064 = P15_64881; ({ const Value t150065[] = {listed({listed({Value((-4.0)), Value(20.0)}), listed({Value((-4.0)), Value(26.0)}), listed({Value(5.0), Value(33.0)}), listed({Value(14.0), Value(26.0)}), listed({Value(14.0), Value(20.0)})}), wall6_64882}; invoke(t150064, NM(562), SITE(90828), t150065, uint32_t(2)); }); });
(void)({ const Value t150066 = P15_64881; ({ const Value t150067[] = {Value(3.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(96.0), Value(70.0), Value(54.0)})}; invoke(t150066, NM(476), SITE(90829), t150067, uint32_t(5)); }); });
(void)({ const Value t150068 = P15_64881; ({ const Value t150069[] = {Value(1.6), Value(11.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(6.8), Value(6.0), get(i_64879, NM(492), SITE(90830)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t150068, NM(569), SITE(90831), t150069, uint32_t(10)); }); });
(void)({ const Value t150070 = P15_64881; ({ const Value t150071[] = {listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(38.0)}), listed({Value(23.0), Value(38.0)}), listed({Value(23.0), Value(0.0)})}), Value(0.42), Value(0.2)}; invoke(t150070, NM(567), SITE(90832), t150071, uint32_t(3)); }); });
(void)({ const Value t150072 = P15_64881; ({ const Value t150073[] = {listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(15.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value((-12.0)), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t150072, NM(567), SITE(90833), t150073, uint32_t(3)); }); });
(void)({ const Value t150074 = P15_64881; ({ const Value t150075[] = {listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(15.0)}), listed({Value(82.0), Value(15.0)}), listed({Value(82.0), Value(0.0)})}), Value(0.2), Value(0.3)}; invoke(t150074, NM(567), SITE(90834), t150075, uint32_t(3)); }); });
return undefined;
}
// pil 45330
Value f9998(double a2_65023, double w_65024, double h4_65025, double s2_65026, Value P15_65020, Value rock3_65021, Value K2_65017) { Globals& G = *now_; 
Value l_65027 = listed({listed({Value((a2_65023 - (w_65024 * 0.55))), Value((-10.0))})}); double n3_65028 = 7.0;
{ double e_65030 = 0.0;
for (; (e_65030 <= n3_65028); (e_65030 = (e_65030 + 1.0))) {
(void)({ const Value t150505 = l_65027; ({ const Value t150506[] = {listed({Value((a2_65023 - (w_65024 * (0.42 + (0.1 * num(({ const Value t150507[] = {Value(s2_65026), Value(e_65030)}; call(G.hash_268, undefined, t150507, uint32_t(2)); }))))))), Value(((h4_65025 * e_65030) / n3_65028))})}; invoke(t150505, NM(2), SITE(91084), t150506, uint32_t(1)); }); });
} }
(void)({ const Value t150508 = l_65027; ({ const Value t150509[] = {listed({Value((a2_65023 - (w_65024 * 0.28))), Value((h4_65025 + 2.0))}), listed({Value((a2_65023 + (w_65024 * 0.2))), Value((h4_65025 + 3.0))})}; invoke(t150508, NM(2), SITE(91085), t150509, uint32_t(2)); }); });
{ double e_65031 = n3_65028;
for (; (e_65031 >= 0.0); (e_65031 = (e_65031 - 1.0))) {
(void)({ const Value t150511 = l_65027; ({ const Value t150512[] = {listed({Value((a2_65023 + (w_65024 * (0.4 + (0.12 * num(({ const Value t150513[] = {Value(s2_65026), Value(e_65031), Value(1.0)}; call(G.hash_268, undefined, t150513, uint32_t(3)); }))))))), Value(((h4_65025 * e_65031) / n3_65028))})}; invoke(t150511, NM(2), SITE(91086), t150512, uint32_t(1)); }); });
} }
(void)({ const Value t150514 = l_65027; ({ const Value t150515[] = {listed({Value((a2_65023 + (w_65024 * 0.6))), Value((-10.0))})}; invoke(t150514, NM(2), SITE(91087), t150515, uint32_t(1)); }); });
(void)({ const Value t150516 = P15_65020; ({ const Value t150517[] = {l_65027, rock3_65021}; invoke(t150516, NM(562), SITE(91088), t150517, uint32_t(2)); }); });
Value q2_65029 = Value(array());
{ double e_65032 = 1.0;
for (; (e_65032 < 6.0); (e_65032 = (e_65032 + 1.0))) {
(void)({ const Value t150519 = q2_65029; ({ const Value t150520[] = {listed({listed({Value((a2_65023 - (w_65024 * 0.42))), Value(((h4_65025 * e_65032) / 6.0))}), listed({Value((a2_65023 + (w_65024 * (0.1 + (0.3 * num(({ const Value t150521[] = {Value(s2_65026), Value(e_65032), Value(2.0)}; call(G.hash_268, undefined, t150521, uint32_t(3)); }))))))), Value((((h4_65025 * e_65032) / 6.0) + 0.6))})})}; invoke(t150519, NM(2), SITE(91089), t150520, uint32_t(1)); }); });
} }
for (Walk t150522(listed({Value((-0.12)), Value(0.16)})); t150522.next();) { Value u_65033 = t150522.now();
(void)({ const Value t150523 = q2_65029; ({ const Value t150524[] = {listed({listed({Value((a2_65023 + (w_65024 * num(u_65033)))), Value((h4_65025 * 0.96))}), listed({Value((a2_65023 + ((w_65024 * num(u_65033)) * 1.2))), Value((h4_65025 * 0.2))})})}; invoke(t150523, NM(2), SITE(91090), t150524, uint32_t(1)); }); });
}
(void)({ const Value t150525 = P15_65020; ({ const Value t150526[] = {q2_65029, ({ const Value t150527 = K2_65017; ({ const Value t150528[] = {G.BLACK3_1158, Value(0.3)}; invoke(t150527, NM(555), SITE(91091), t150528, uint32_t(2)); }); }), Value(0.8)}; invoke(t150525, NM(210), SITE(91092), t150526, uint32_t(3)); }); });
(void)({ const Value t150529 = P15_65020; ({ const Value t150530[] = {listed({listed({Value((a2_65023 + (w_65024 * 0.16))), Value((h4_65025 + 2.0))}), listed({Value((a2_65023 + (w_65024 * 0.4))), Value(h4_65025)}), listed({Value((a2_65023 + (w_65024 * 0.5))), Value(0.0)}), listed({Value((a2_65023 + (w_65024 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t150529, NM(215), SITE(91093), t150530, uint32_t(2)); }); });
(void)({ const Value t150531 = P15_65020; ({ const Value t150532[] = {Value((a2_65023 - (w_65024 * 0.1))), Value((h4_65025 + 1.0)), Value(7.0), TX(537), Value(double(i32(s2_65026) & i32(3.0)))}; invoke(t150531, NM(574), SITE(91094), t150532, uint32_t(5)); }); });
return undefined;
}
// shade3 46427
Value w10097(const Call& c) { (void)c;     Value sd_65716 = c[0]; Value e_65717 = c[1]; Value n3_65718 = c[2]; 
double v_65720 = f10098(e_65717, sd_65716, n3_65718);
return Value(((v_65720 == f10098(Value((num(e_65717) - 1.0)), sd_65716, n3_65718)) ? Jmod((v_65720 + 1.0), num(n3_65718)) : v_65720));
}
// disc 47442
Value w10169(const Call& c) { (void)c;   const Value P15_65965 = c.fn->held_()[0];  Value a2_65969 = c[0]; Value b_65970 = c[1]; Value r4_65971 = c[2]; Value k_65972 = c[3]; Value s2_65973 = c[4]; 
return ({ const Value t152858 = P15_65965; ({ const Value t152859[] = {a2_65969, Value(((num(b_65970) * 0.2) + 0.72)), r4_65971, k_65972, s2_65973}; invoke(t152858, NM(349), SITE(92533), t152859, uint32_t(5)); }); });
}
// borderstone 48015
Value w10216(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66297 = c[0]; Value q2_66298 = c[1]; Value T6_66299 = c[2]; 
Value P15_66300 = f477(K2_66297, T6_66299, undefined);
(void)({ const Value t153835 = T6_66299; ({ const Value t153836[] = {get(T6_66299, NM(7), SITE(93157)), get(T6_66299, NM(8), SITE(93158)), Value(0.8)}; invoke(t153835, NM(239), SITE(93159), t153836, uint32_t(3)); }); });
(void)({ const Value t153837 = P15_66300; ({ const Value t153838[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t153837, NM(476), SITE(93160), t153838, uint32_t(5)); }); });
(void)({ const Value t153839 = P15_66300; ({ const Value t153840[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t153839, NM(562), SITE(93161), t153840, uint32_t(2)); }); });
(void)({ const Value t153841 = P15_66300; ({ const Value t153842[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1569), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t153841, NM(569), SITE(93162), t153842, uint32_t(10)); }); });
if (truthy(({ const bool t153846 = less(({ const Value t153843 = T6_66299; ({ const Value t153844[] = {Value(1.0)}; invoke(t153843, NM(61), SITE(93163), t153844, uint32_t(1)); }); }), Value(0.5), 0); !t153846 ? Value(t153846) : ({ const Value t153845[] = {K2_66297}; call(G.out_1443, undefined, t153845, uint32_t(1)); }); }))) {
(void)({ const Value t153847[] = {K2_66297, q2_66298, Value(1.8), made(SHAPE(1595), {Value((-1.0)), TX(1389), Value(2.0), TX(11797)})}; call(G.one5_1445, undefined, t153847, uint32_t(4)); });
}
return undefined;
}
// function 48525
Value w10247(const Call& c) { (void)c;   const Value r4_66382 = c.fn->held_()[0]; const Value a2_66378 = c.fn->held_()[1]; const Value b_66379 = c.fn->held_()[2]; const Value c2_66380 = c.fn->held_()[3]; Box* n3_66381 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f10243(a2_66378, b_66379, c2_66380, n3_66381), Value(0.5), 0) ? (-1.0) : 1.0));
}
// soon2 50817
Value w10369(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_66757 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_66762 = c[0]; Value f3_66763 = c[1]; 
return ({ const Value t154715 = get(self, NM(2162), SITE(93734)); ({ const Value t154716[] = {made(SHAPE(1612), {o_66762, Value(({ double t154718 = (0.45 + (1.3 * num(({ const Value t154717 = self; invoke(t154717, NM(1383), SITE(93735), nullptr, uint32_t(0)); })))); (t154718 + (num(n3_66757->v) * 0.5)); })), f3_66763})}; invoke(t154715, NM(2), SITE(93736), t154716, uint32_t(1)); }); });
}
// wait 51283
Value w10390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_66818 = c[0]; 
return Value((3600.0 * num(({ Value t154822 = get(q2_66818, NM(1666), SITE(93845)); add(t154822, Value(({ double t154821 = ({ Value t154819 = get(q2_66818, NM(597), SITE(93846)); (num(t154819) - num(get(q2_66818, NM(1666), SITE(93847)))); }); (t154821 * (-std::log((1.0 - (0.985 * num(({ const Value t154820 = self; invoke(t154820, NM(1383), SITE(93848), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// same 51800
Value w10446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67113 = c[0]; Value b_67114 = c[1]; Value limit_67115 = c[2]; 
{ Value x_67116 = a2_67113;
for (; less(x_67116, b_67114, 0); (void)(x_67116 = add(x_67116, Value(40.0)))) {
if (!equal(get(({ const Value t155640 = get(get(self, NM(790), SITE(94727)), NM(474), SITE(94728)); ({ const Value t155641[] = {x_67116}; invoke(t155640, NM(81), SITE(94729), t155641, uint32_t(1)); }); }), NM(733), SITE(94730)), limit_67115)) {
return Value(false);
}
} }
return Value(true);
}
// step 52354
Value w10493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67356 = c[0]; Value off3_67357 = c[1]; 
Value T6_67358 = get(self, NM(790), SITE(95389));
if (truthy(({ const Value t156255 = ({ const bool t156254 = less(get(T6_67358, NM(224), SITE(95390)), Value(6.0), 1); t156254 ? Value(t156254) : ({ const Value t156253 = off3_67357; !truthy(t156253) ? t156253 : Value(!less(get(T6_67358, NM(224), SITE(95391)), Value(0.0), 1)); }); }); truthy(t156255) ? t156255 : Value(less(dt_67356, Value(0.0), 2)); }))) {
return undefined;
}
Value me_67359 = ({ const Value t156256[] = {T6_67358}; call(G.mine2_1689, undefined, t156256, uint32_t(1)); });
for (Walk t156257(get(T6_67358, NM(117), SITE(95392))); t156257.next();) { Value o_67360 = t156257.now();
{
if (truthy(({ const Value t156261 = get(o_67360, NM(780), SITE(95393)); truthy(t156261) ? t156261 : Value(({ double t156260 = std::fabs(({ Value t156258 = get(o_67360, NM(103), SITE(95394)); (num(t156258) - num(get(T6_67358, NM(103), SITE(95395)))); })); (t156260 > (({ double t156259 = (num(get(o_67360, NM(85), SITE(95396))) / 2.0); (t156259 + (num(get(T6_67358, NM(85), SITE(95397))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_67361 = f896(T6_67358, o_67360, G.B_1695);
{ double n3_67362 = 0.0;
for (; ({ double t156263 = n3_67362; less(Value(t156263), lengthOf(l_67361, SITE(95398)), 0); }); (n3_67362 = (n3_67362 + 1.0))) {
{
Value x_67363 = ({ Value t156264 = me_67359; f898(t156264, element(l_67361, n3_67362)); });
if ((!truthy(x_67363) || less(get(x_67363, NM(64), SITE(95399)), Value(0.0), 2))) {
continue;
}
double u_67364 = ({ Value t156266 = get(T6_67358, NM(296), SITE(95400)); (num(t156266) - ({ Value t156265 = get(o_67360, NM(296), SITE(95401)); (num(t156265) * num(get(o_67360, NM(370), SITE(95402)))); })); }); double weight2_67365 = (truthy(({ const Value t156269 = G.HEAVY2_1697; ({ const Value t156270[] = {get(T6_67358, NM(83), SITE(95408))}; invoke(t156269, NM(84), SITE(95409), t156270, uint32_t(1)); }); })) ? (truthy(get(o_67360, NM(834), SITE(95403))) ? 0.5 : 0.12) : (truthy(({ const Value t156267 = G.LIGHT_1698; ({ const Value t156268[] = {get(T6_67358, NM(83), SITE(95406))}; invoke(t156267, NM(84), SITE(95407), t156268, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_67360, NM(834), SITE(95405))) ? 0.85 : (less(get(o_67360, NM(85), SITE(95404)), Value(2.7), 0) ? 0.1 : 0.5)))); double side8_67366 = (-num(get(x_67363, NM(271), SITE(95410))));
if (truthy(({ const Value t156275 = ({ const Value t156273 = ({ const bool t156272 = ((less(get(o_67360, NM(370), SITE(95411)), Value(0.0), 1) && ({ double t156271 = n3_67362; (t156271 == (num(lengthOf(l_67361, SITE(95412))) - 1.0)); })) && less(get(x_67363, NM(64), SITE(95413)), Value(0.45), 1)); !t156272 ? Value(t156272) : get(x_67363, NM(149), SITE(95414)); }); !truthy(t156273) ? t156273 : Value((u_67364 > 0.0)); }); !truthy(t156275) ? t156275 : Value(({ Value t156274 = get(x_67363, NM(282), SITE(95415)); less(t156274, Value((1.2 + ((u_67364 * num(dt_67356)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t156277 = o_67360; Value t156276 = get(t156277, NM(3011), SITE(95416)); if (t156276.none()) { t156276 = get(o_67360, NM(296), SITE(95418)); set(t156277, NM(3011), t156276, SITE(95417)); } t156276; });
(void)({ const double t156280 = ({ Value t156279 = add(get(T6_67358, NM(296), SITE(95419)), Value(0.6)); Jmin(num(t156279), num(add(({ Value t156278 = get(o_67360, NM(296), SITE(95420)); add(t156278, Value((60.0 * num(dt_67356)))); }), Value((u_67364 * 0.5))))); }); set(o_67360, NM(296), Value(t156280), SITE(95421)); t156280; });
(void)({ const Value t156281 = o_67360; const Value t156283 = get(t156281, NM(103), SITE(95422)); const Value t156284 = add(t156283, Value(({ Value t156285 = get(x_67363, NM(282), SITE(95423)); Jmin(num(t156285), (16.0 * num(dt_67356))); }))); set(t156281, NM(103), t156284, SITE(95424)); t156284; });
}
}
bool held6_67367 = false;
if (truthy(({ const bool t156288 = (((n3_67362 == 0.0) && less(get(x_67363, NM(64), SITE(95425)), Value(0.45), 1)) && ({ Value t156286 = get(x_67363, NM(282), SITE(95426)); less(t156286, Value((1.2 + ((std::fabs(u_67364) * num(dt_67356)) * 2.0))), 0); })); !t156288 ? Value(t156288) : (less(get(o_67360, NM(370), SITE(95430)), Value(0.0), 1) ? Value((!truthy(get(x_67363, NM(149), SITE(95427))) && (u_67364 < 0.0))) : ({ const Value t156287 = get(x_67363, NM(149), SITE(95428)); !truthy(t156287) ? t156287 : Value((std::fabs(num(get(T6_67358, NM(296), SITE(95429)))) < 4.0)); })); }))) {
{
bool came2_67376 = ((less(get(o_67360, NM(370), SITE(95431)), Value(0.0), 0) || less(get(T6_67358, NM(296), SITE(95432)), Value((-0.3)), 1)) || less(get(o_67360, NM(296), SITE(95433)), Value(0.3), 1));
(void)(held6_67367 = true);
(void)({ const double t156289 = 0.0; set(o_67360, NM(296), Value(t156289), SITE(95434)); t156289; });
if (came2_67376) {
(void)({ const Value t156290 = o_67360; const Value t156292 = get(t156290, NM(103), SITE(95435)); const double t156293 = (num(t156292) - ({ Value t156295 = get(o_67360, NM(370), SITE(95436)); (num(t156295) * ({ Value t156294 = get(x_67363, NM(282), SITE(95437)); Jmin(num(t156294), (16.0 * num(dt_67356))); })); })); set(t156290, NM(103), Value(t156293), SITE(95438)); t156293; });
}
}
}
double part3_67368 = (held6_67367 ? 0.0 : ({ Value t156296 = get(x_67363, NM(64), SITE(95439)); Jmin(num(t156296), (7.0 * num(dt_67356))); })); double ours3_67369 = (truthy(off3_67357) ? 0.0 : Jmin((part3_67368 * weight2_67365), (5.5 * num(dt_67356)))); Value y_67370 = add(get(me_67359, NM(8), SITE(95440)), Value((side8_67366 * ours3_67369))); double a2_67371 = ({ double t156298 = (-(num(y_67370) - num(({ const Value t156297 = get(T6_67358, NM(224), SITE(95441)); truthy(t156297) ? t156297 : Value(0.0); })))); (t156298 / G.LANE3_1692); });
const Value t156301 = listOf(({ const Value t156299 = self; ({ const Value t156300[] = {Value(0.0)}; invoke(t156299, NM(673), SITE(95442), t156300, uint32_t(1)); }); })); Value lo_67372 = element(t156301, 0.0); Value hi_67373 = element(t156301, 1.0); bool free4_67374 = (!truthy(off3_67357) && ((side8_67366 > 0.0) ? less(y_67370, add(hi_67373, Value(0.05)), 2) : less(y_67370, Value((num(lo_67372) - 0.05)), 3)));
if (free4_67374) {
{
(void)({ const Value t156304 = ((a2_67371 < 0.0) ? Value(((-num(y_67370)) / 2.4)) : ({ const Value t156302 = get(T6_67358, NM(1512), SITE(95443)); ({ const Value t156303[] = {Value(a2_67371)}; invoke(t156302, NM(143), SITE(95444), t156303, uint32_t(1)); }); })); set(T6_67358, NM(143), t156304, SITE(95445)); t156304; });
if (((num(get(T6_67358, NM(1583), SITE(95446))) * (-side8_67366)) < 0.0)) {
(void)({ const Value t156305 = T6_67358; const Value t156307 = get(t156305, NM(1583), SITE(95447)); const double t156308 = (num(t156307) * 0.3); set(t156305, NM(1583), Value(t156308), SITE(95448)); t156308; });
}
(void)(me_67359 = ({ const Value t156309[] = {T6_67358}; call(G.mine2_1689, undefined, t156309, uint32_t(1)); }));
}
}
double his2_67375 = (part3_67368 - (free4_67374 ? ours3_67369 : 0.0));
{
double s2_67377 = ((-side8_67366) * his2_67375);
if (truthy(n3_67362)) {
{
Value g_67378 = get(o_67360, NM(665), SITE(95449)); double L5_67379 = (num(get(element(l_67361, n3_67362), NM(140), SITE(95450))) * 2.0);
if (truthy(g_67378)) {
{
(void)({ const Value t156310 = g_67378; const Value t156312 = get(t156310, NM(394), SITE(95451)); const Value t156313 = add(t156312, Value((s2_67377 * num(get(o_67360, NM(370), SITE(95452)))))); set(t156310, NM(394), t156313, SITE(95453)); t156313; });
(void)({ const Value t156314 = g_67378; const Value t156316 = get(t156314, NM(848), SITE(95454)); const double t156317 = (num(t156316) - ((s2_67377 * num(get(o_67360, NM(370), SITE(95455)))) / (L5_67379 * 0.75))); set(t156314, NM(848), Value(t156317), SITE(95456)); t156317; });
(void)({ const Value t156319 = ({ const Value t156318 = get(g_67378, NM(852), SITE(95457)); !t156318.none() ? t156318 : Value(0.0); }); set(g_67378, NM(852), t156319, SITE(95458)); t156319; });
}
}
}
} else {
{
double k_67380 = (({ Value t156324 = ({ const Value t156320 = get(T6_67358, NM(4), SITE(95459)); ({ const Value t156321[] = {get(o_67360, NM(103), SITE(95460)), add(get(o_67360, NM(81), SITE(95461)), Value(0.01)), get(o_67360, NM(370), SITE(95462))}; invoke(t156320, NM(493), SITE(95463), t156321, uint32_t(3)); }); }); (num(t156324) - num(({ const Value t156322 = get(T6_67358, NM(4), SITE(95464)); ({ const Value t156323[] = {get(o_67360, NM(103), SITE(95465)), get(o_67360, NM(81), SITE(95466)), get(o_67360, NM(370), SITE(95467))}; invoke(t156322, NM(493), SITE(95468), t156323, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t156325 = o_67360; const Value t156327 = get(t156325, NM(81), SITE(95469)); const Value t156328 = add(t156327, Value(((-s2_67377) / ({ const double t156329 = k_67380; truthy(t156329) ? t156329 : 3.7; })))); set(t156325, NM(81), t156328, SITE(95470)); t156328; });
}
}
}
if ((({ Value t156331 = get(T6_67358, NM(502), SITE(95471)); (num(t156331) - num(({ const Value t156330 = get(o_67360, NM(1070), SITE(95472)); !t156330.none() ? t156330 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_67381 = ({ const Value t156332[] = {Value(({ double t156334 = (0.12 + (std::fabs(u_67364) * (truthy(({ const Value t156333 = get(x_67363, NM(149), SITE(95473)); !truthy(t156333) ? t156333 : Value(less(get(x_67363, NM(64), SITE(95474)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t156334 + (num(get(x_67363, NM(64), SITE(95475))) * 0.5)); }))}; call(G.clamp4_264, undefined, t156332, uint32_t(1)); });
({ const Value t156335 = self; const Value t156337 = get(t156335, NM(1972), SITE(95476)); const double t156338 = (num(t156337) + 1.0); set(t156335, NM(1972), Value(t156338), SITE(95477)); t156338; });
(void)({ const Value t156339 = made(SHAPE(1641), {hard_67381, Value(side8_67366), Value(std::fabs(u_67364)), o_67360}); set(self, NM(1851), t156339, SITE(95478)); t156339; });
(void)({ const double t156340 = ((-side8_67366) * num(hard_67381)); set(o_67360, NM(3012), Value(t156340), SITE(95479)); t156340; });
}
}
(void)({ const Value t156341 = get(T6_67358, NM(502), SITE(95480)); set(o_67360, NM(1070), t156341, SITE(95481)); t156341; });
}
} }
}
}
return undefined;
}
// ok2 53165
bool f10568(Value c3_67824, Value top3_67814, Value no_67813, Value me_67788) { 
if ((less(c3_67824, Value((-0.1)), 0) || less(c3_67824, top3_67814, 1))) {
return false;
}
{ double i_67825 = 0.0;
for (; ({ double t157441 = i_67825; less(Value(t157441), lengthOf(no_67813, SITE(96508)), 0); }); (void)(i_67825 = (i_67825 + 3.0))) {
{
if ((less(c3_67824, add(element(no_67813, i_67825), Value(0.000001)), 1) && less(c3_67824, Value((num(element(no_67813, (i_67825 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_67788, add(element(no_67813, i_67825), Value(0.05)), 2) && less(c3_67824, Value((num(element(no_67813, (i_67825 + 1.0))) - 0.000001)), 3)) && ({ Value t157442 = element(no_67813, (i_67825 + 2.0)); less(t157442, Value((((num(element(no_67813, (i_67825 + 1.0))) - num(me_67788)) / 1.6) + 0.15)), 0); })) || ((less(me_67788, Value((num(element(no_67813, (i_67825 + 1.0))) - 0.05)), 3) && less(c3_67824, add(element(no_67813, i_67825), Value(0.000001)), 2)) && ({ Value t157443 = element(no_67813, (i_67825 + 2.0)); less(t157443, Value((((num(me_67788) - num(element(no_67813, i_67825))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// near15 54286
Value f10655(Value o_68301, Value dir_68299, Value s2_68298) { Globals& G = *now_; 
return ({ const Value t158934 = ({ const bool t158932 = equal(get(o_68301, NM(370), SITE(98099)), dir_68299); !t158932 ? Value(t158932) : ({ const Value t158930 = G.FARM2_1752; ({ const Value t158931[] = {get(o_68301, NM(152), SITE(98100))}; invoke(t158930, NM(84), SITE(98101), t158931, uint32_t(1)); }); }); }); !truthy(t158934) ? t158934 : Value(({ double t158933 = std::fabs((num(get(o_68301, NM(103), SITE(98102))) - num(s2_68298))); (t158933 < G.APART2_1753); })); });
}
Value w10655(const Call& c) { (void)c; const Value dir_68299 = c.fn->held_()[0]; const Value s2_68298 = c.fn->held_()[1]; return Value(f10655(c[0], dir_68299, s2_68298)); }
// step 54585
Value w10690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_68479 = c[0]; 
(void)({ const Value t159425 = ({ const Value t159424 = get(st6_68479, NM(702), SITE(98627)); !t159424.none() ? t159424 : Value(0.0); }); set(self, NM(702), t159425, SITE(98628)); t159425; });
bool first4_68480 = equal(get(self, NM(502), SITE(98629)), null);
(void)({ const bool t159426 = !!truthy(get(st6_68479, NM(442), SITE(98630))); set(self, NM(3081), Value(t159426), SITE(98631)); t159426; });
if (truthy(({ const bool t159428 = (({ Value t159427 = get(self, NM(429), SITE(98632)); (num(t159427) - num(get(st6_68479, NM(296), SITE(98633)))); }) > 6.0); !t159428 ? Value(t159428) : get(self, NM(1634), SITE(98634)); }))) {
(void)({ const Value t159429 = self; invoke(t159429, NM(3082), SITE(98635), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t159431 = get(st6_68479, NM(442), SITE(98636)); truthy(t159431) ? t159431 : Value((std::fabs(({ Value t159430 = get(st6_68479, NM(103), SITE(98637)); (num(t159430) - num(get(self, NM(103), SITE(98638)))); })) > 400.0)); }))) {
(void)({ const bool t159432 = false; set(self, NM(1891), Value(t159432), SITE(98639)); t159432; });
} else {
if (truthy(({ const Value t159434 = ({ const Value t159433 = get(get(self, NM(1512), SITE(98640)), NM(220), SITE(98641)); !truthy(t159433) ? t159433 : Value(!truthy(get(st6_68479, NM(1512), SITE(98642)))); }); !truthy(t159434) ? t159434 : Value(!equal(get(get(self, NM(1512), SITE(98643)), NM(152), SITE(98644)), null)); }))) {
(void)({ const bool t159435 = true; set(self, NM(1891), Value(t159435), SITE(98645)); t159435; });
} else {
if (truthy(({ const Value t159438 = ({ const Value t159436 = get(self, NM(1891), SITE(98646)); !truthy(t159436) ? t159436 : Value(equal(get(get(self, NM(1512), SITE(98647)), NM(152), SITE(98648)), null)); }); !truthy(t159438) ? t159438 : Value(({ Value t159437 = get(self, NM(143), SITE(98649)); less(t159437, Value((num(get(self, NM(1509), SITE(98650))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t159439 = false; set(self, NM(1891), Value(t159439), SITE(98651)); t159439; });
(void)({ const bool t159440 = ((!truthy(get(self, NM(1140), SITE(98652))) && less(get(get(self, NM(1512), SITE(98653)), NM(117), SITE(98654)), Value(0.0), 1)) && less(get(self, NM(1509), SITE(98655)), Value(1.0), 1)); set(self, NM(12), Value(t159440), SITE(98656)); t159440; });
(void)({ const double t159441 = 0.0; set(self, NM(1127), Value(t159441), SITE(98657)); t159441; });
(void)({ const double t159442 = 0.0; set(self, NM(1123), Value(t159442), SITE(98658)); t159442; });
}
}
}
}
(void)({ Value t159445 = get(self, NM(1512), SITE(98661)); ({ const Value t159444 = ({ const bool t159443 = !!truthy(get(st6_68479, NM(1512), SITE(98659))); t159443 ? Value(t159443) : get(self, NM(1891), SITE(98660)); }); set(t159445, NM(220), t159444, SITE(98662)); t159444; }); });
(void)({ const Value t159449 = ({ const Value t159448 = get(st6_68479, NM(1513), SITE(98663)); truthy(t159448) ? t159448 : (((((less(get(self, NM(1224), SITE(98665)), Value(0.0), 1) && less(get(self, NM(792), SITE(98666)), Value(0.6), 1)) && !truthy(get(get(self, NM(1512), SITE(98667)), NM(220), SITE(98668)))) && ({ Value t159446 = get(st6_68479, NM(296), SITE(98669)); less(t159446, Value((num(get(self, NM(1224), SITE(98670))) * 0.6)), 1); })) && (({ Value t159447 = get(st6_68479, NM(502), SITE(98671)); (num(t159447) - num(get(self, NM(3045), SITE(98672)))); }) < 6.0)) ? get(self, NM(1224), SITE(98664)) : Value(0.0)); }); set(self, NM(1224), t159449, SITE(98673)); t159449; });
if (truthy(get(st6_68479, NM(1513), SITE(98674)))) {
(void)({ const Value t159450 = get(st6_68479, NM(502), SITE(98675)); set(self, NM(3045), t159450, SITE(98676)); t159450; });
}
const Value t159451 = st6_68479; needObject(t159451); Value s2_68481 = get(t159451, NM(103), SITE(98677)); Value v_68482 = get(t159451, NM(296), SITE(98678)); Value time_68483 = get(t159451, NM(502), SITE(98679)); Value w_68484 = get(self, NM(4), SITE(98680)); double a2_68485 = std::fabs(num(v_68482)); Value R6_68486 = add(({ const Value t159453 = ({ const Value t159452 = get(st6_68479, NM(57), SITE(98681)); truthy(t159452) ? t159452 : Value(260.0); }); set(self, NM(57), t159453, SITE(98682)); t159453; }), Value((a2_68485 * 2.5))); double back6_68487 = (170.0 + a2_68485);
double dt_68488 = (equal(get(self, NM(502), SITE(98684)), null) ? 9.0 : (num(time_68483) - num(get(self, NM(502), SITE(98683)))));
(void)({ const Value t159454 = get(st6_68479, NM(65), SITE(98685)); set(self, NM(65), t159454, SITE(98686)); t159454; });
Value t__68489 = ({ const Value t159455 = get(st6_68479, NM(174), SITE(98687)); !t159455.none() ? t159455 : Value(12.0); });
(void)({ const Value t159461 = ({ Obj* t159456 = object(10); t159456->put(NM(613), Value(0.0)); t159456->put(NM(1515), Value(false)); copyInto(t159456, get(st6_68479, NM(219), SITE(98688))); t159456->put(NM(65), get(st6_68479, NM(65), SITE(98689))); t159456->put(NM(488), Value(Jmod((Jmod(num(t__68489), 24.0) + 24.0), 24.0))); t159456->put(NM(614), Value((Jmod((Jmod((num(({ Value t159457 = get(w_68484, NM(629), SITE(98690)); add(t159457, Value(std::floor((num(t__68489) / 24.0)))); })) - 1.0), 365.0) + 365.0), 365.0) + 1.0))); t159456->put(NM(853), Value(Jmod(num(add(({ Value t159460 = ({ const Value t159458[] = {({ const Value t159459 = get(w_68484, NM(678), SITE(98691)); !t159459.none() ? t159459 : Value(2026.0); }), get(w_68484, NM(629), SITE(98692))}; call(G.weekday_1751, undefined, t159458, uint32_t(2)); }); add(t159460, Value(Jmod(std::floor((num(t__68489) / 24.0)), 7.0))); }), Value(7.0))), 7.0))); t159456->put(NM(754), Value(0.0)); t159456->put(NM(561), Value(0.0)); t159456->put(NM(490), Value(18.0)); Value{t159456}; }); set(self, NM(219), t159461, SITE(98693)); t159461; });
(void)({ const Value t159462 = get(st6_68479, NM(1510), SITE(98694)); set(self, NM(1510), t159462, SITE(98695)); t159462; });
(void)({ const Value t159464 = ({ const Value t159463 = get(st6_68479, NM(85), SITE(98696)); truthy(t159463) ? t159463 : Value(4.6); }); set(self, NM(85), t159464, SITE(98697)); t159464; });
bool jump_68490 = (std::fabs(({ double t159465 = (num(s2_68481) - num(get(self, NM(103), SITE(98698)))); (t159465 - (num(v_68482) * dt_68488)); })) > (25.0 + (a2_68485 * 1.3)));
(void)({ const Value t159466 = time_68483; set(self, NM(502), t159466, SITE(98699)); t159466; });
Value here3_68491 = ({ const Value t159467 = w_68484; ({ const Value t159468[] = {s2_68481, ({ const Value t159469 = get(st6_68479, NM(174), SITE(98700)); truthy(t159469) ? t159469 : Value(0.0); })}; invoke(t159467, NM(81), SITE(98701), t159468, uint32_t(2)); }); });
{
Value y_68498 = ({ const Value t159470 = get(here3_68491, NM(1102), SITE(98702)); !t159470.none() ? t159470 : Value((truthy(get(here3_68491, NM(561), SITE(98703))) ? 1.0 : 0.0)); });
(void)({ Value t159473 = get(self, NM(219), SITE(98705)); ({ const double t159472 = ({ Value t159471 = get(here3_68491, NM(489), SITE(98704)); (num(t159471) * (1.0 - num(y_68498))); }); set(t159473, NM(754), Value(t159472), SITE(98706)); t159472; }); });
(void)({ Value t159475 = get(self, NM(219), SITE(98708)); ({ const double t159474 = (num(get(here3_68491, NM(489), SITE(98707))) * num(y_68498)); set(t159475, NM(561), Value(t159474), SITE(98709)); t159474; }); });
(void)({ Value t159477 = get(self, NM(219), SITE(98711)); ({ const Value t159476 = get(here3_68491, NM(490), SITE(98710)); set(t159477, NM(490), t159476, SITE(98712)); t159476; }); });
}
bool moto2_68492 = ({ const bool t159478 = equal(get(here3_68491, NM(695), SITE(98713)), TX(621)); set(self, NM(346), Value(t159478), SITE(98714)); t159478; });
(void)({ const Value t159481 = ({ const Value t159479 = w_68484; ({ const Value t159480[] = {s2_68481}; invoke(t159479, NM(497), SITE(98715), t159480, uint32_t(1)); }); }); set(self, NM(732), t159481, SITE(98716)); t159481; });
(void)({ const Value t159483 = ({ const Value t159482[] = {get(self, NM(732), SITE(98717)), Value(1.0)}; call(G.lanesOf_300, undefined, t159482, uint32_t(2)); }); set(self, NM(1509), t159483, SITE(98718)); t159483; });
(void)({ const Value t159484 = get(get(self, NM(1512), SITE(98719)), NM(846), SITE(98720)); ({ const Value t159485[] = {here3_68491, get(get(self, NM(219), SITE(98721)), NM(613), SITE(98722)), ({ Value t159487; t159487 = ({ const Value t159488 = w_68484; const Value t159489 = get(t159488, NM(93), SITE(98723)); if (t159489.none()) goto L159486; ({ const Value t159490[] = {s2_68481}; call(t159489, t159488, t159490, uint32_t(1)); }); }); L159486: t159487; })}; invoke(t159484, NM(2186), SITE(98724), t159485, uint32_t(3)); }); });
Value list5_68493 = ({ const Value t159491 = self; ({ const Value t159492[] = {here3_68491}; invoke(t159491, NM(3071), SITE(98725), t159492, uint32_t(1)); }); });
if ((!equal(list5_68493, get(get(self, NM(280), SITE(98726)), NM(117), SITE(98727))) || !(std::fabs(({ Value t159493 = get(st6_68479, NM(174), SITE(98728)); (num(t159493) - num(get(get(self, NM(280), SITE(98729)), NM(174), SITE(98730)))); })) < 0.02))) {
{
(void)({ const Value t159494 = list5_68493; set(get(self, NM(280), SITE(98731)), NM(117), t159494, SITE(98732)); t159494; });
(void)({ Value t159496 = get(self, NM(280), SITE(98734)); ({ const Value t159495 = get(st6_68479, NM(174), SITE(98733)); set(t159496, NM(174), t159495, SITE(98735)); t159495; }); });
(void)({ Value t159500 = get(self, NM(280), SITE(98740)); ({ const Value t159499 = ({ Value t159497 = get(get(w_68484, NM(104), SITE(98736)), NM(80), SITE(98737)); Value t159498 = get(self, NM(219), SITE(98738)); f901(list5_68493, t159497, t159498, get(here3_68491, NM(695), SITE(98739))); }); set(t159500, NM(806), t159499, SITE(98741)); t159499; }); });
}
}
Value base11_68494 = ({ const Value t159502 = ({ Value t159501 = get(get(self, NM(790), SITE(98742)), NM(669), SITE(98743)); element(t159501, get(here3_68491, NM(695), SITE(98744))); }); truthy(t159502) ? t159502 : Value(150.0); }); double busy3_68495 = ({ Value t159508 = ({ const Value t159503 = get(st6_68479, NM(87), SITE(98745)); !t159503.none() ? t159503 : Value(1.0); }); (num(t159508) * ({ double t159507 = ({ Value t159506 = ({ const Value t159505 = get(({ Value t159504 = get(get(w_68484, NM(104), SITE(98746)), NM(675), SITE(98747)); element(t159504, get(here3_68491, NM(650), SITE(98748))); }), NM(87), SITE(98749)); !t159505.none() ? t159505 : Value(1.0); }); (num(t159506) * num(get(get(self, NM(280), SITE(98750)), NM(806), SITE(98751)))); }); Jmax(t159507, (G.LEAST3_1750 / num(base11_68494))); })); }); double flow2_68496 = ((num(base11_68494) / 3600.0) * busy3_68495);
(void)({ const double t159509 = busy3_68495; set(self, NM(1132), Value(t159509), SITE(98752)); t159509; });
(void)({ const double t159511 = Jmax(0.0, num(({ const Value t159510 = get(st6_68479, NM(224), SITE(98753)); truthy(t159510) ? t159510 : Value(0.0); }))); set(self, NM(224), Value(t159511), SITE(98754)); t159511; });
Value lamps4_68497 = get(st6_68479, NM(197), SITE(98755));
(void)({ const bool t159512 = (((!!truthy(lamps4_68497) && !(less(get(lamps4_68497, NM(433), SITE(98756)), Value(0.05), 1) || less(get(lamps4_68497, NM(227), SITE(98757)), Value(0.05), 1))) && (less(get(st6_68479, NM(65), SITE(98758)), Value(0.35), 1) || !!truthy(get(here3_68491, NM(720), SITE(98759))))) && !truthy(get(st6_68479, NM(442), SITE(98760)))); set(self, NM(393), Value(t159512), SITE(98761)); t159512; });
(void)({ const bool t159513 = (equal(get(st6_68479, NM(449), SITE(98762)), Value(false)) && !truthy(get(st6_68479, NM(442), SITE(98763)))); set(self, NM(2360), Value(t159513), SITE(98764)); t159513; });
(void)({ const Value t159515 = (((a2_68485 < 3.0) && (dt_68488 < 2.0)) ? ({ Value t159514 = get(self, NM(2024), SITE(98765)); add(t159514, Value(Jmax(0.0, dt_68488))); }) : Value(0.0)); set(self, NM(2024), t159515, SITE(98766)); t159515; });
if (truthy(lamps4_68497)) {
{
if (((less(get(lamps4_68497, NM(227), SITE(98767)), Value(0.3), 1) && less(get(self, NM(227), SITE(98768)), Value(0.3), 2)) && !truthy(get(st6_68479, NM(442), SITE(98769))))) {
(void)({ const Value t159516 = get(self, NM(1446), SITE(98770)); invoke(t159516, NM(399), SITE(98771), nullptr, uint32_t(0)); });
}
(void)({ const Value t159518 = ({ const Value t159517 = get(lamps4_68497, NM(227), SITE(98772)); truthy(t159517) ? t159517 : Value(0.0); }); set(self, NM(227), t159518, SITE(98773)); t159518; });
}
}
if ((((dt_68488 < 0.0) || (dt_68488 > 2.0)) || jump_68490)) {
{
bool stood2_68499 = ((!first4_68480 && !jump_68490) && (dt_68488 > 0.0));
(void)({ const double t159519 = 0.0; set(get(self, NM(117), SITE(98774)), NM(82), Value(t159519), SITE(98775)); t159519; });
(void)({ const double t159520 = Jmod(((std::fabs(Jround(num(s2_68481))) * 7.0) + Jround(num(time_68483))), 100000.0); set(self, NM(126), Value(t159520), SITE(98776)); t159520; });
(void)(dt_68488 = 0.0);
(void)({ const Value t159522 = ({ const Value t159521 = v_68482; set(self, NM(296), t159521, SITE(98777)); t159521; }); set(self, NM(429), t159522, SITE(98778)); t159522; });
(void)({ const Value t159523 = get(self, NM(845), SITE(98779)); invoke(t159523, NM(1390), SITE(98780), nullptr, uint32_t(0)); });
(void)({ const Value t159524 = get(self, NM(1049), SITE(98781)); invoke(t159524, NM(1390), SITE(98782), nullptr, uint32_t(0)); });
(void)({ const Value t159525 = get(self, NM(1185), SITE(98783)); invoke(t159525, NM(1390), SITE(98784), nullptr, uint32_t(0)); });
(void)({ const Value t159526 = get(self, NM(817), SITE(98785)); invoke(t159526, NM(1390), SITE(98786), nullptr, uint32_t(0)); });
(void)({ const Value t159527 = get(self, NM(1512), SITE(98787)); invoke(t159527, NM(1390), SITE(98788), nullptr, uint32_t(0)); });
(void)({ const Value t159528 = get(self, NM(15), SITE(98789)); invoke(t159528, NM(1390), SITE(98790), nullptr, uint32_t(0)); });
(void)({ const Value t159529 = get(self, NM(3015), SITE(98791)); invoke(t159529, NM(1390), SITE(98792), nullptr, uint32_t(0)); });
(void)({ const double t159530 = 0.0; set(self, NM(1154), Value(t159530), SITE(98793)); t159530; });
(void)({ const bool t159531 = false; set(self, NM(1891), Value(t159531), SITE(98794)); t159531; });
(void)({ Value t159533 = get(self, NM(1512), SITE(98796)); ({ const bool t159532 = !!truthy(get(st6_68479, NM(1512), SITE(98795))); set(t159533, NM(220), Value(t159532), SITE(98797)); t159532; }); });
(void)({ const double t159536 = ({ const double t159535 = ({ const double t159534 = 0.0; set(self, NM(1583), Value(t159534), SITE(98798)); t159534; }); set(self, NM(792), Value(t159535), SITE(98799)); t159535; }); set(self, NM(143), Value(t159536), SITE(98800)); t159536; });
(void)({ const double t159537 = 99.0; set(self, NM(1314), Value(t159537), SITE(98801)); t159537; });
double q0_68500 = (num(v_68482) * 8.0); Value per_68501 = ({ const Value t159538 = self; ({ const Value t159539[] = {here3_68491}; invoke(t159538, NM(2159), SITE(98802), t159539, uint32_t(1)); }); });
(void)({ const double t159540 = (num(s2_68481) - q0_68500); set(self, NM(103), Value(t159540), SITE(98803)); t159540; });
if (!stood2_68499) {
(void)({ const double t159541 = ((a2_68485 < 0.5) ? 2.0 : 0.0); set(self, NM(1930), Value(t159541), SITE(98804)); t159541; });
}
(void)({ const bool t159542 = !!truthy(get(self, NM(1930), SITE(98805))); set(self, NM(271), Value(t159542), SITE(98806)); t159542; });
if (truthy(({ const Value t159543 = get(self, NM(271), SITE(98807)); !truthy(t159543) ? t159543 : Value(!truthy(get(st6_68479, NM(442), SITE(98808)))); }))) {
{
(void)({ const bool t159544 = equal(get(st6_68479, NM(83), SITE(98809)), Value(15.0)); set(self, NM(834), Value(t159544), SITE(98810)); t159544; });
Value I2_68504 = ({ const Value t159545 = self; ({ const Value t159546[] = {s2_68481, v_68482}; invoke(t159545, NM(1985), SITE(98811), t159546, uint32_t(2)); }); });
(void)({ const double t159551 = ({ const double t159550 = ({ Value t159549 = ({ const Value t159547 = self; ({ const Value t159548[] = {s2_68481, v_68482}; invoke(t159547, NM(640), SITE(98812), t159548, uint32_t(2)); }); }); Jmax(num(t159549), num((truthy(I2_68504) ? element(I2_68504, 0.0) : Value((-9.0))))); }); set(self, NM(792), Value(t159550), SITE(98813)); t159550; }); set(self, NM(143), Value(t159551), SITE(98814)); t159551; });
}
}
if (truthy(flow2_68496)) {
{
for (Walk t159552(listed({Value((-1.0)), Value(1.0)})); t159552.next();) { Value dir_68505 = t159552.now();
{ double q2_68506 = ({ double t159554 = (num(s2_68481) - 130.0); (t159554 - (less(dir_68505, Value(0.0), 0) ? 0.0 : q0_68500)); });
for (; ({ double t159556 = q2_68506; less(Value(t159556), ({ Value t159555 = add(add(s2_68481, get(self, NM(57), SITE(98815))), Value(40.0)); add(t159555, Value((less(dir_68505, Value(0.0), 0) ? (num(per_68501) * 8.0) : 0.0))); }), 0); }); (void)(q2_68506 = (q2_68506 + 14.0))) {
if (({ Value t159558 = ({ const Value t159557 = self; invoke(t159557, NM(1383), SITE(98816), nullptr, uint32_t(0)); }); less(t159558, Value(((flow2_68496 / num(per_68501)) * 14.0)), 0); })) {
(void)({ const Value t159559 = self; ({ const Value t159560[] = {Value(q2_68506), dir_68505, ({ const Value t159561 = w_68484; ({ const Value t159562[] = {Value(q2_68506), Value(0.0)}; invoke(t159561, NM(81), SITE(98817), t159562, uint32_t(2)); }); }), Value(0.0), get(st6_68479, NM(1510), SITE(98818))}; invoke(t159559, NM(307), SITE(98819), t159560, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_68507 = (num(lengthOf(get(self, NM(117), SITE(98820)), SITE(98821))) - 1.0);
for (; (i_68507 >= 0.0); (i_68507 = (i_68507 - 1.0))) {
if ((less(get(({ Value t159564 = get(self, NM(117), SITE(98822)); element(t159564, i_68507); }), NM(370), SITE(98823)), Value(0.0), 1) && (std::fabs(({ Value t159566 = get(({ Value t159565 = get(self, NM(117), SITE(98824)); element(t159565, i_68507); }), NM(103), SITE(98825)); (num(t159566) - num(get(self, NM(103), SITE(98826)))); })) < 16.0))) {
(void)({ const Value t159567 = get(self, NM(117), SITE(98827)); ({ const Value t159568[] = {Value(i_68507), Value(1.0)}; invoke(t159567, NM(526), SITE(98828), t159568, uint32_t(2)); }); });
}
} }
Value calm2_68502 = lengthOf(get(self, NM(1449), SITE(98829)), SITE(98830)); Value quiet4_68503 = get(get(self, NM(1446), SITE(98831)), NM(2335), SITE(98832));
(void)({ const double t159569 = 1000000000000.0; set(get(self, NM(1446), SITE(98833)), NM(2335), Value(t159569), SITE(98834)); t159569; });
{ double t_68508 = 8.0;
for (; (t_68508 > 0.000001); (void)(t_68508 = (t_68508 - 0.05))) {
(void)({ const Value t159571 = self; ({ const Value t159572[] = {Value(0.05), Value((num(s2_68481) - (num(v_68482) * Jmax(0.0, (t_68508 - 0.05))))), v_68482, here3_68491, Value(moto2_68492), Value(0.0), R6_68486, Value(back6_68487), st6_68479, Value(true)}; invoke(t159571, NM(1307), SITE(98835), t159572, uint32_t(10)); }); });
} }
(void)({ const Value t159573 = quiet4_68503; set(get(self, NM(1446), SITE(98836)), NM(2335), t159573, SITE(98837)); t159573; });
(void)({ Value t159575 = get(self, NM(1449), SITE(98840)); ({ const double t159574 = Jmin(num(calm2_68502), num(lengthOf(get(self, NM(1449), SITE(98838)), SITE(98839)))); set(t159575, NM(82), Value(t159574), SITE(98841)); t159574; }); });
}
}
if ((dt_68488 > 0.0)) {
(void)({ const Value t159583 = ({ Value t159582 = ({ const Value t159576 = get(self, NM(1154), SITE(98842)); truthy(t159576) ? t159576 : Value(0.0); }); add(t159582, Value(({ double t159581 = ({ Value t159580 = ({ const Value t159577[] = {Value(({ double t159578 = (num(v_68482) - num(get(self, NM(429), SITE(98843)))); (t159578 / dt_68488); })), Value((-12.0)), Value(12.0)}; call(G.clamp4_264, undefined, t159577, uint32_t(3)); }); (num(t159580) - num(({ const Value t159579 = get(self, NM(1154), SITE(98844)); truthy(t159579) ? t159579 : Value(0.0); }))); }); (t159581 * Jmin(1.0, (dt_68488 * 4.0))); }))); }); set(self, NM(1154), t159583, SITE(98845)); t159583; });
}
{ double left_68509 = Jmin(dt_68488, 1.0);
for (; (left_68509 > 0.0); (void)(left_68509 = (left_68509 - 0.05))) {
(void)({ const Value t159585 = self; ({ const Value t159586[] = {Value(Jmin(0.05, left_68509)), Value((num(s2_68481) - (num(v_68482) * Jmax(0.0, (left_68509 - 0.05))))), v_68482, here3_68491, Value(moto2_68492), Value(flow2_68496), R6_68486, Value(back6_68487), st6_68479}; invoke(t159585, NM(1307), SITE(98846), t159586, uint32_t(9)); }); });
} }
(void)({ const Value t159587 = get(self, NM(817), SITE(98847)); ({ const Value t159588[] = {Value(Jmin(dt_68488, 1.0)), s2_68481, v_68482, R6_68486, Value(back6_68487)}; invoke(t159587, NM(681), SITE(98848), t159588, uint32_t(5)); }); });
(void)({ const Value t159589 = s2_68481; set(self, NM(103), t159589, SITE(98849)); t159589; });
(void)({ const Value t159590 = v_68482; set(self, NM(296), t159590, SITE(98850)); t159590; });
(void)({ const Value t159591 = v_68482; set(self, NM(429), t159591, SITE(98851)); t159591; });
(void)({ const Value t159592 = get(self, NM(845), SITE(98852)); ({ const Value t159593[] = {st6_68479}; invoke(t159592, NM(2183), SITE(98853), t159593, uint32_t(1)); }); });
return self;
}
// function 56283
Value w10808(const Call& c) { (void)c;   const Value h4_69159 = c.fn->held_()[0]; Box* e_69164 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_69165 = c[0]; 
return ({ const Value t161487[] = {add(q2_69165, Value((20.0 * num(e_69164->v))))}; call(h4_69159, undefined, t161487, uint32_t(1)); });
}
// hole 56500
Value w10848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s0_69402 = c[0]; Value s1_69403 = c[1]; Value t161899 = c[2]; if (t161899.undef()) t161899 = Value(0.0); Value side8_69404 = t161899; Value t161900 = c[3]; if (t161900.undef()) t161900 = Value(false); Value two11_69405 = t161900; 
Value hard_69406 = Value(0.0);
(void)({ const double t161901 = 0.0; set(self, NM(1625), Value(t161901), SITE(100998)); t161901; });
for (Walk t161902(({ const Value t161903 = self; ({ const Value t161904[] = {Value((num(s0_69402) - 1.0)), add(s1_69403, Value(1.0))}; invoke(t161903, NM(1974), SITE(100999), t161904, uint32_t(2)); }); })); t161902.next();) { Value q2_69407 = t161902.now();
if ((equal(get(q2_69407, NM(152), SITE(101000)), Value(0.0)) && !truthy(get(q2_69407, NM(452), SITE(101001))))) {
{
for (Walk t161905((truthy(two11_69405) ? G.MID_1817 : G.BOTH_1816)); t161905.next();) { Value e_69408 = t161905.now();
for (Walk t161906(listed({Value((-0.06)), Value(0.06)})); t161906.next();) { Value t_69409 = t161906.now();
if (({ Value t161909 = ({ const Value t161907[] = {Value(({ Value t161908 = add(add(side8_69404, e_69408), t_69409); (num(t161908) - num(get(q2_69407, NM(7), SITE(101002)))); }))}; call(G.abs_1824, undefined, t161907, uint32_t(1)); }); less(t161909, get(q2_69407, NM(4), SITE(101003)), 0); })) {
{
{ Value s2_69410 = s0_69402;
for (; less(s2_69410, s1_69403, 0); (void)(s2_69410 = add(s2_69410, Value(0.12)))) {
if ((({ Value t161913 = ({ const Value t161911[] = {Value(({ Value t161912 = s2_69410; (num(t161912) - num(get(q2_69407, NM(103), SITE(101004)))); }))}; call(G.abs_1824, undefined, t161911, uint32_t(1)); }); less(t161913, get(q2_69407, NM(85), SITE(101005)), 0); }) && ({ double t161916 = ({ Value t161914 = add(add(side8_69404, e_69408), t_69409); (num(t161914) - num(get(q2_69407, NM(7), SITE(101006)))); }); double t161917 = ({ Value t161915 = s2_69410; (num(t161915) - num(get(q2_69407, NM(103), SITE(101007)))); }); f927(q2_69407, t161916, t161917, get(q2_69407, NM(365), SITE(101008))); }))) {
{
Value h4_69411 = ({ const Value t161918[] = {Value((0.35 + (12.0 * (num(get(q2_69407, NM(64), SITE(101009))) - 0.055)))), Value(0.35), Value(1.1)}; call(G.clamp4_264, undefined, t161918, uint32_t(3)); });
if (less(h4_69411, hard_69406, 1)) {
(void)({ const double t161919 = Jsign(num(e_69408)); set(self, NM(1625), Value(t161919), SITE(101010)); t161919; });
}
(void)(hard_69406 = ({ const Value t161920[] = {hard_69406, h4_69411}; call(G.max2_1823, undefined, t161920, uint32_t(2)); }));
break;
}
}
} }
}
}
}
}
}
}
}
return hard_69406;
}
// talk 56557
Value w10867(const Call& c) { Globals& G = *now_; (void)c;     Value t_69451 = c[0]; 
return made(SHAPE(1697), {listed({Value((0.3 + (0.08 * num(({ const Value t161978[] = {Value((num(t_69451) * 2.3))}; call(G.sin3_1842, undefined, t161978, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t161979[] = {Value((num(t_69451) * 3.1))}; call(G.sin3_1842, undefined, t161979, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t161980[] = {Value((num(t_69451) * 1.7))}; call(G.sin3_1842, undefined, t161980, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t161981[] = {Value(0.0), ({ const Value t161982[] = {Value((num(t_69451) * 1.9))}; call(G.sin3_1842, undefined, t161982, uint32_t(1)); })}; call(G.max3_1845, undefined, t161981, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t161983[] = {Value((num(t_69451) * 2.0))}; call(G.sin3_1842, undefined, t161983, uint32_t(1)); }))))});
}
// bend 56600
Value w10883(const Call& c) { Globals& G = *now_; (void)c;     Value t_69477 = c[0]; 
return made(SHAPE(1702), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t162026[] = {Value((num(t_69477) * 2.0))}; call(G.sin3_1842, undefined, t162026, uint32_t(1)); })))))});
}
// trundle 56762
Value w10980(const Call& c) { Globals& G = *now_; (void)c;     Value t_69590 = c[0]; 
return made(SHAPE(1702), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t162216[] = {Value((num(t_69590) * 6.0))}; call(G.sin3_1842, undefined, t162216, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// postOff 60786
Value w11053(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69891 = c[0]; Value side8_69892 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t162712[] = {q2_69891, side8_69892}; call(G.paved_1979, undefined, t162712, uint32_t(2)); })))));
}
// fork 61082
Value w11103(const Call& c) { Globals& G = *now_; (void)c;     Value d_70118 = c[0]; 
return ({ const Value t163190[] = {Value(28.1), Value((31.75 - ({ Value t163192 = ({ const Value t163191[] = {d_70118}; call(G.slip_1485, undefined, t163191, uint32_t(1)); }); (num(t163192) * num(get(G.YARD_2000, NM(794), SITE(101614)))); })))}; call(G.min6_1995, undefined, t163190, uint32_t(2)); });
}
// store 61941
Value w11185(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70368 = c[0]; Value i_70369 = c[1]; Value B14_70370 = c[2]; Value T6_70371 = c[3]; 
Value P15_70372 = get(T6_70371, NM(876), SITE(102228)); Value wood5_70373 = (truthy(double(i32(num(get(i_70369, NM(492), SITE(102229)))) & i32(1.0))) ? listed({Value(156.0), Value(132.0), Value(98.0)}) : listed({Value(128.0), Value(142.0), Value(132.0)})); Value tin_70374 = (truthy(double(i32(num(get(i_70369, NM(492), SITE(102230)))) & i32(1.0))) ? listed({Value(156.0), Value(148.0), Value(134.0)}) : listed({Value(158.0), Value(116.0), Value(92.0)})); Value post2_70375 = ({ const Value t163934 = listed({TX(11886), TX(11887), TX(11888), TX(11889), TX(11890)}); ({ const Value t163935[] = {get(i_70369, NM(650), SITE(102231))}; invoke(t163934, NM(443), SITE(102232), t163935, uint32_t(1)); }); });
(void)({ const Value t163936 = B14_70370; ({ const Value t163937[] = {Value((-8.8)), Value(0.0), Value(15.6), Value(3.2), ({ const Value t163938[] = {wood5_70373}; call(P15_70372, undefined, t163938, uint32_t(1)); })}; invoke(t163936, NM(120), SITE(102233), t163937, uint32_t(5)); }); });
if (less(get(B14_70370, NM(302), SITE(102234)), Value(6.0), 1)) {
(void)({ const Value t163939 = B14_70370; ({ const Value t163940[] = {({ const Value t163941[] = {Value((-8.8)), Value(6.8), listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)})}; call(G.rows3_2067, undefined, t163941, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t163939, NM(210), SITE(102235), t163940, uint32_t(3)); }); });
}
(void)({ const Value t163942 = B14_70370; ({ const Value t163943[] = {listed({listed({Value((-9.4)), Value(3.1)}), listed({Value((-8.5)), Value(4.7)}), listed({Value(6.5), Value(4.7)}), listed({Value(7.4), Value(3.1)})}), ({ const Value t163944[] = {K2_70368, T6_70371, tin_70374}; call(G.top2_2069, undefined, t163944, uint32_t(3)); })}; invoke(t163942, NM(581), SITE(102236), t163943, uint32_t(2)); }); });
(void)({ const Value t163945 = B14_70370; ({ const Value t163946[] = {listed({listed({Value((-7.0)), Value(3.4)}), listed({Value((-6.6)), Value(4.5)}), listed({Value((-4.7)), Value(4.5)}), listed({Value((-4.9)), Value(3.4)})}), ({ const Value t163947[] = {(truthy(double(i32(num(get(i_70369, NM(492), SITE(102237)))) & i32(1.0))) ? listed({Value(148.0), Value(98.0), Value(70.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)}))}; call(P15_70372, undefined, t163947, uint32_t(1)); }), Value(false)}; invoke(t163945, NM(581), SITE(102238), t163946, uint32_t(3)); }); });
(void)({ const Value t163948 = B14_70370; ({ const Value t163949[] = {listed({listed({Value(4.0), Value(3.2)}), listed({Value(4.1), Value(4.2)}), listed({Value(6.0), Value(4.2)}), listed({Value(6.4), Value(3.2)})}), ({ const Value t163950[] = {listed({Value(132.0), Value(128.0), Value(122.0)})}; call(P15_70372, undefined, t163950, uint32_t(1)); }), Value(false)}; invoke(t163948, NM(581), SITE(102239), t163949, uint32_t(3)); }); });
(void)({ const Value t163951 = T6_70371; ({ const Value t163952[] = {B14_70370}; invoke(t163951, NM(673), SITE(102240), t163952, uint32_t(1)); }); });
(void)({ const Value t163953 = B14_70370; ({ const Value t163954[] = {listed({listed({Value((-9.2)), Value(2.45)}), listed({Value((-8.8)), Value(3.1)}), listed({Value(6.8), Value(3.1)}), listed({Value(7.2), Value(2.45)})}), ({ const Value t163955[] = {listed({Value(148.0), Value(110.0), Value(84.0)})}; call(P15_70372, undefined, t163955, uint32_t(1)); })}; invoke(t163953, NM(581), SITE(102241), t163954, uint32_t(2)); }); });
if (less(get(B14_70370, NM(302), SITE(102242)), Value(6.0), 1)) {
(void)({ const Value t163956 = B14_70370; ({ const Value t163957[] = {({ const Value t163958[] = {Value(2.5), Value(3.08), Value((-8.4)), Value(6.6), Value(0.75)}; call(G.cols_2068, undefined, t163958, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t163956, NM(210), SITE(102243), t163957, uint32_t(3)); }); });
}
(void)({ const Value t163959 = B14_70370; ({ const Value t163960[] = {listed({listed({Value((-5.9)), Value(3.0)}), listed({Value((-5.9)), Value(5.2)}), listed({Value((-4.4)), Value(5.2)}), listed({Value((-4.4)), Value(5.75)}), listed({Value(2.4), Value(5.75)}), listed({Value(2.4), Value(5.2)}), listed({Value(3.9), Value(5.2)}), listed({Value(3.9), Value(3.0)})}), ({ const Value t163961[] = {listed({Value(206.0), Value(190.0), Value(154.0)})}; call(P15_70372, undefined, t163961, uint32_t(1)); })}; invoke(t163959, NM(581), SITE(102244), t163960, uint32_t(2)); }); });
(void)({ const Value t163962[] = {K2_70368, B14_70370, T6_70371, (truthy(post2_70375) ? TX(11891) : TX(11892)), Value((-1.0)), Value(4.05), Value((truthy(post2_70375) ? 1.05 : 0.98)), listed({Value(126.0), Value(47.0), Value(44.0)})}; call(G.say2_2066, undefined, t163962, uint32_t(8)); });
(void)({ const Value t163963 = B14_70370; ({ const Value t163964[] = {listed({listed({listed({Value((-5.4)), Value(3.75)}), listed({Value(3.4), Value(3.75)})}), listed({listed({Value((-4.0)), Value(5.35)}), listed({Value(2.0), Value(5.35)})})}), Value(1.4), Value(0.9), listed({Value(84.0), Value(130.0), Value(128.0)})}; invoke(t163963, NM(210), SITE(102245), t163964, uint32_t(4)); }); });
for (Walk t163965(listed({listed({Value((-8.7)), Value(0.1)}), listed({Value((-5.6)), Value((-0.08))}), listed({Value((-2.5)), Value(0.05)}), listed({Value(0.2), Value(0.08)}), listed({Value(3.4), Value((-0.1))}), listed({Value(6.6), Value(0.05)})})); t163965.next();) { const Value t163966 = listOf(t163965.now()); Value x_70376 = element(t163966, 0.0); Value u_70377 = element(t163966, 1.0);
(void)({ const Value t163967 = B14_70370; ({ const Value t163968[] = {listed({listed({listed({x_70376, Value(0.0)}), listed({add(x_70376, u_70377), Value(2.5)})})}), Value(Jmax(1.5, (0.15 * num(get(B14_70370, NM(302), SITE(102246)))))), Value(1.0), listed({Value(126.0), Value(98.0), Value(74.0)})}; invoke(t163967, NM(210), SITE(102247), t163968, uint32_t(4)); }); });
}
(void)({ const Value t163969 = B14_70370; ({ const Value t163970[] = {Value((-9.0)), Value(0.0), Value(16.0), Value(0.18), ({ const Value t163971[] = {listed({Value(138.0), Value(112.0), Value(86.0)})}; call(P15_70372, undefined, t163971, uint32_t(1)); })}; invoke(t163969, NM(120), SITE(102248), t163970, uint32_t(5)); }); });
for (Walk t163972(listed({listed({Value((-7.7)), Value(0.55)})})); t163972.next();) { const Value t163973 = listOf(t163972.now()); Value x_70378 = element(t163973, 0.0); Value r4_70379 = element(t163973, 1.0);
{
(void)({ const Value t163974 = B14_70370; ({ const Value t163975[] = {x_70378, r4_70379, r4_70379, ({ const Value t163976[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(P15_70372, undefined, t163976, uint32_t(1)); })}; invoke(t163974, NM(349), SITE(102249), t163975, uint32_t(4)); }); });
(void)({ const Value t163977 = B14_70370; ({ const Value t163978[] = {x_70378, r4_70379, Value((num(r4_70379) - 0.11)), ({ const Value t163979[] = {wood5_70373}; call(P15_70372, undefined, t163979, uint32_t(1)); })}; invoke(t163977, NM(349), SITE(102250), t163978, uint32_t(4)); }); });
(void)({ const Value t163980 = B14_70370; ({ const Value t163981[] = {({ const Value t163982 = listed({Value(0.0), Value(0.8), Value(1.6), Value(2.4)}); ({ const Value t163983[] = {Value(function(w11186, "", 1, {x_70378, r4_70379}, 2))}; invoke(t163982, NM(16), SITE(102251), t163983, uint32_t(1)); }); }), Value(1.1), Value(1.0), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t163980, NM(210), SITE(102252), t163981, uint32_t(4)); }); });
}
}
(void)({ const Value t163984 = B14_70370; ({ const Value t163985[] = {listed({listed({Value((-1.35)), Value(2.62)}), listed({Value((-1.45)), Value(2.95)}), listed({Value((-1.0)), Value(2.95)}), listed({Value((-1.1)), Value(2.62)})}), ({ const Value t163986[] = {G.CREAM4_2062}; call(P15_70372, undefined, t163986, uint32_t(1)); }), Value(false)}; invoke(t163984, NM(581), SITE(102253), t163985, uint32_t(3)); }); });
(void)({ const Value t163987 = B14_70370; ({ const Value t163988[] = {listed({listed({listed({Value((-1.4)), Value(2.9)}), listed({Value((-1.95)), Value(3.05)}), listed({Value((-2.05)), Value(3.3)})}), listed({listed({Value((-1.05)), Value(2.9)}), listed({Value((-0.5)), Value(3.05)}), listed({Value((-0.4)), Value(3.3)})})}), Value(1.8), Value(1.0), listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t163987, NM(210), SITE(102254), t163988, uint32_t(4)); }); });
(void)({ const Value t163989 = B14_70370; ({ const Value t163990[] = {Value(5.6), Value(0.18), Value(1.2), Value(1.45), ({ const Value t163991[] = {listed({Value(222.0), Value(226.0), Value(226.0)})}; call(P15_70372, undefined, t163991, uint32_t(1)); })}; invoke(t163989, NM(120), SITE(102255), t163990, uint32_t(5)); }); });
(void)({ const Value t163992 = B14_70370; ({ const Value t163993[] = {TX(11893), Value(6.2), Value(0.75), Value(0.5), ({ const Value t163994 = K2_70368; ({ const Value t163995[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t163994, NM(555), SITE(102256), t163995, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t163992, NM(39), SITE(102257), t163993, uint32_t(7)); }); });
if (!truthy(get(T6_70371, NM(682), SITE(102258)))) {
{
Value W9_70381 = ({ const Value t163996[] = {listed({Value(138.0), Value(108.0), Value(80.0)})}; call(P15_70372, undefined, t163996, uint32_t(1)); });
(void)({ const Value t163997 = B14_70370; ({ const Value t163998[] = {listed({listed({listed({Value(10.1), Value(0.0)}), listed({Value(10.6), Value(5.0)})}), listed({listed({Value(13.1), Value(0.0)}), listed({Value(12.6), Value(5.0)})}), listed({listed({Value(11.4), Value(0.0)}), listed({Value(11.5), Value(5.0)})}), listed({listed({Value(10.2), Value(0.8)}), listed({Value(12.8), Value(3.4)})}), listed({listed({Value(13.0), Value(0.8)}), listed({Value(10.5), Value(3.4)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(12.8), Value(3.4)})})}), Value(Jmax(1.4, (0.14 * num(get(B14_70370, NM(302), SITE(102259)))))), Value(1.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; invoke(t163997, NM(210), SITE(102260), t163998, uint32_t(4)); }); });
(void)({ const Value t163999 = B14_70370; ({ const Value t164000[] = {Value(10.0), Value(5.0), Value(3.2), Value(2.7), W9_70381}; invoke(t163999, NM(120), SITE(102261), t164000, uint32_t(5)); }); });
(void)({ const Value t164001 = B14_70370; ({ const Value t164002[] = {listed({listed({listed({Value(10.0), Value(5.7)}), listed({Value(13.2), Value(5.7)})}), listed({listed({Value(10.0), Value(6.9)}), listed({Value(13.2), Value(6.9)})})}), Value(1.2), Value(0.8), listed({Value(80.0), Value(74.0), Value(70.0)})}; invoke(t164001, NM(210), SITE(102262), t164002, uint32_t(4)); }); });
(void)({ const Value t164003 = B14_70370; ({ const Value t164004[] = {listed({listed({Value(9.7), Value(7.6)}), listed({Value(11.6), Value(9.0)}), listed({Value(13.5), Value(7.6)})}), ({ const Value t164005[] = {listed({Value(134.0), Value(124.0), Value(112.0)})}; call(P15_70372, undefined, t164005, uint32_t(1)); })}; invoke(t164003, NM(581), SITE(102263), t164004, uint32_t(2)); }); });
Value q2_70382 = ({ const Value t164006[] = {listed({Value(116.0), Value(136.0), Value(132.0)})}; call(P15_70372, undefined, t164006, uint32_t(1)); });
(void)({ const Value t164007 = B14_70370; ({ const Value t164008[] = {listed({listed({Value((-15.6)), Value(0.45)}), listed({Value((-15.6)), Value(1.05)}), listed({Value((-13.4)), Value(1.05)}), listed({Value((-13.2)), Value(1.75)}), listed({Value((-11.9)), Value(1.75)}), listed({Value((-11.6)), Value(1.1)}), listed({Value((-10.3)), Value(1.0)}), listed({Value((-10.2)), Value(0.45)})}), q2_70382}; invoke(t164007, NM(581), SITE(102264), t164008, uint32_t(2)); }); });
(void)({ const Value t164009 = B14_70370; ({ const Value t164010[] = {listed({listed({Value((-13.0)), Value(1.1)}), listed({Value((-12.9)), Value(1.6)}), listed({Value((-12.1)), Value(1.6)}), listed({Value((-11.9)), Value(1.1)})}), ({ const Value t164011[] = {listed({Value(64.0), Value(66.0), Value(66.0)})}; call(P15_70372, undefined, t164011, uint32_t(1)); })}; invoke(t164009, NM(581), SITE(102265), t164010, uint32_t(2)); }); });
for (Walk t164012(listed({Value((-14.6)), Value((-11.1))})); t164012.next();) { Value x_70383 = t164012.now();
(void)({ const Value t164013 = B14_70370; ({ const Value t164014[] = {x_70383, Value(0.34), Value(0.34), ({ const Value t164015[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(P15_70372, undefined, t164015, uint32_t(1)); })}; invoke(t164013, NM(349), SITE(102266), t164014, uint32_t(4)); }); });
}
(void)({ const Value t164016 = B14_70370; ({ const Value t164017[] = {Value((-15.2)), Value(0.7), Value(1.2), Value(0.2), ({ const Value t164018[] = {listed({Value(150.0), Value(92.0), Value(64.0)})}; call(P15_70372, undefined, t164018, uint32_t(1)); }), Value(false)}; invoke(t164016, NM(120), SITE(102267), t164017, uint32_t(6)); }); });
if (equal(get(i_70369, NM(650), SITE(102268)), TX(11894))) {
(void)({ const Value t164019 = B14_70370; ({ const Value t164020[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.6)}), listed({Value((-11.35)), Value(1.8)}), listed({Value((-11.35)), Value(2.3)})}), listed({listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.45)), Value(1.6)}), listed({Value((-10.45)), Value(2.0)})})}), Value(Jmax(2.2, (0.26 * num(get(B14_70370, NM(302), SITE(102269)))))), Value(1.0), listed({Value(96.0), Value(118.0), Value(80.0)})}; invoke(t164019, NM(210), SITE(102270), t164020, uint32_t(4)); }); });
} else {
{
(void)({ const Value t164021 = B14_70370; ({ const Value t164022[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(1.9)}), listed({Value((-11.4)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.7)}), listed({Value((-10.4)), Value(2.35)})})}), Value(Jmax(1.6, (0.2 * num(get(B14_70370, NM(302), SITE(102271)))))), Value(1.0), listed({Value(122.0), Value(100.0), Value(76.0)})}; invoke(t164021, NM(210), SITE(102272), t164022, uint32_t(4)); }); });
for (Walk t164023(listed({listed({Value((-11.45)), Value(2.6)}), listed({Value((-10.35)), Value(2.45)}), listed({Value((-10.85)), Value(2.15)})})); t164023.next();) { const Value t164024 = listOf(t164023.now()); Value x_70384 = element(t164024, 0.0); Value y_70385 = element(t164024, 1.0);
{ double e_70386 = 0.0;
for (; (e_70386 < 7.0); (e_70386 = (e_70386 + 1.0))) {
{
double a2_70387 = ((-1.6) + (e_70386 * 0.53));
(void)({ const Value t164026 = B14_70370; ({ const Value t164027[] = {listed({listed({Value((num(x_70384) - 0.06)), y_70385}), listed({add(x_70384, Value((0.42 * std::sin(a2_70387)))), add(y_70385, Value((0.42 * std::cos(a2_70387))))}), listed({add(x_70384, Value(0.06)), y_70385})}), ({ const Value t164028[] = {(truthy(double(i32(e_70386) & i32(1.0))) ? listed({Value(112.0), Value(128.0), Value(84.0)}) : listed({Value(92.0), Value(112.0), Value(74.0)}))}; call(P15_70372, undefined, t164028, uint32_t(1)); }), Value(false)}; invoke(t164026, NM(581), SITE(102273), t164027, uint32_t(3)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 66274
static Sleeper g11345(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_71071 = c.fn->held_()[0]; const Value Q6_71063 = c.fn->held_()[1]; const Value i_71072 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t166530 = a2_71071; ({ const Value t166531[] = {element(element(Q6_71063, i_71072), 0.0), element(element(Q6_71063, i_71072), 1.0)}; invoke(t166530, NM(1127), SITE(104129), t166531, uint32_t(2)); }); })});
(void)({ const Value t166532 = element(element(Q6_71063, i_71072), 2.0); set(a2_71071, NM(370), t166532, SITE(104130)); t166532; });
(void)({ const Value t166534 = ({ const Value t166533 = TX(1320); set(a2_71071, NM(361), t166533, SITE(104131)); t166533; }); set(a2_71071, NM(723), t166534, SITE(104132)); t166534; });
co_return undefined;
}
Value w11345(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11345(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69531
Value w11474(const Call& c) { (void)c;   const Value R6_71461 = c.fn->held_()[0];   
return Value(less(get(R6_71461, NM(137), SITE(105816)), Value(0.9), 1));
}
// function 69859
Value w11511(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_71597 = c[0]; 
return ({ const Value t169275 = self; ({ const Value t169276[] = {g_71597}; invoke(t169275, NM(453), SITE(106174), t169276, uint32_t(1)); }); });
}
// n3 70232
double f11567(double a2_71753, double b_71754, Value R6_71744) { 
return (a2_71753 + ((b_71754 - a2_71753) * num(call(R6_71744, undefined, nullptr, uint32_t(0)))));
}
// indoors 70440
Value w11611(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_71926 = get(self, NM(1136), SITE(107141));
return (!truthy(P15_71926) ? Value(array()) : ({ const Value t170284 = ({ const Value t170282 = ({ const Value t170281 = self; invoke(t170281, NM(292), SITE(107142), nullptr, uint32_t(0)); }); ({ const Value t170283[] = {Value(function(w11612, "", 1, {}, 2))}; invoke(t170282, NM(70), SITE(107143), t170283, uint32_t(1)); }); }); ({ const Value t170285[] = {Value(function(w11613, "", 1, {self}, 2))}; invoke(t170284, NM(16), SITE(107144), t170285, uint32_t(1)); }); }));
}
// function 70476
Value w11627(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_71951 = c.fn->held_()[0]; const Value k_71952 = c.fn->held_()[1];  Value q2_71954 = c[0]; 
Value o_71955 = ({ const Value t170371[] = {q2_71954}; call(G.hx4_2195, undefined, t170371, uint32_t(1)); }); Value d_71956 = ({ const Value t170372 = K2_71951; ({ const Value t170373[] = {({ const Value t170374 = get(K2_71951, NM(207), SITE(107225)); ({ const Value t170375[] = {o_71955}; invoke(t170374, NM(193), SITE(107226), t170375, uint32_t(1)); }); }), get(get(K2_71951, NM(207), SITE(107227)), NM(104), SITE(107228)), Value((0.25 * num(get(get(K2_71951, NM(207), SITE(107229)), NM(65), SITE(107230)))))}; invoke(t170372, NM(556), SITE(107231), t170373, uint32_t(3)); }); });
return ({ const Value t170376 = K2_71951; ({ const Value t170377[] = {(truthy(k_71952) ? ({ const Value t170378 = K2_71951; ({ const Value t170379[] = {d_71956, listed({Value((num(element(o_71955, 0.0)) * 0.7)), Value((num(element(o_71955, 1.0)) * 0.63)), Value((num(element(o_71955, 2.0)) * 0.52))}), Value(({ double t170380 = (0.8 * num(k_71952)); (t170380 * num(get(get(K2_71951, NM(207), SITE(107232)), NM(65), SITE(107233)))); }))}; invoke(t170378, NM(556), SITE(107234), t170379, uint32_t(3)); }); }) : d_71956)}; invoke(t170376, NM(555), SITE(107235), t170377, uint32_t(1)); }); });
}
// come 71053
Value w11709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_72535 = c[0]; Value seen4_72536 = c[1]; 
Value R6_72537 = ({ Value t171261 = get(get(get(self, NM(4), SITE(107724)), NM(104), SITE(107725)), NM(675), SITE(107726)); element(t171261, element(({ const Value t171259 = get(self, NM(4), SITE(107727)); ({ const Value t171260[] = {get(st6_72535, NM(103), SITE(107728))}; invoke(t171259, NM(684), SITE(107729), t171260, uint32_t(1)); }); }), 0.0)); }); Value list5_72538 = ({ const Value t171264 = ({ const Value t171263 = ({ const Value t171262 = get(R6_72537, NM(756), SITE(107730)); truthy(t171262) ? t171262 : get(get(get(self, NM(4), SITE(107731)), NM(104), SITE(107732)), NM(756), SITE(107733)); }); truthy(t171263) ? t171263 : listed({listed({TX(11643), Value(1.0)})}); }); ({ const Value t171265[] = {Value(function(w11710, "", 1, {st6_72535, self}, 2))}; invoke(t171264, NM(70), SITE(107734), t171265, uint32_t(1)); }); });
if ((!truthy(lengthOf(list5_72538, SITE(107735))) || less(lengthOf(get(self, NM(117), SITE(107736)), SITE(107737)), Value(3.0), 1))) {
return undefined;
}
double a2_72539 = ({ Value t171269 = ({ const Value t171266 = self; invoke(t171266, NM(1383), SITE(107738), nullptr, uint32_t(0)); }); (num(t171269) * num(({ const Value t171267 = list5_72538; ({ const Value t171268[] = {Value(function(w11711, "", 2, {}, 2)), Value(0.0)}; invoke(t171267, NM(132), SITE(107739), t171268, uint32_t(2)); }); }))); }); Value k_72540 = element(element(list5_72538, 0.0), 0.0);
for (Walk t171270(list5_72538); t171270.next();) { Value r4_72555 = t171270.now();
if (((a2_72539 = ({ double t171271 = a2_72539; (t171271 - num(element(r4_72555, 1.0))); })) <= 0.0)) {
{
(void)(k_72540 = element(r4_72555, 0.0));
break;
}
}
}
(void)({ const Value t171272 = get(self, NM(1286), SITE(107740)); ({ const Value t171273[] = {k_72540}; invoke(t171272, NM(2), SITE(107741), t171273, uint32_t(1)); }); });
if (({ Value t171276 = lengthOf(get(self, NM(1286), SITE(107742)), SITE(107743)); less(t171276, Value(Jmin(3.0, (num(lengthOf(({ const Value t171275 = ({ const Value t171274 = get(R6_72537, NM(756), SITE(107744)); truthy(t171274) ? t171274 : get(get(get(self, NM(4), SITE(107745)), NM(104), SITE(107746)), NM(756), SITE(107747)); }); truthy(t171275) ? t171275 : Value(array()); }), SITE(107748))) - 1.0))), 1); })) {
(void)({ const Value t171277 = get(self, NM(1286), SITE(107749)); invoke(t171277, NM(224), SITE(107750), nullptr, uint32_t(0)); });
}
Value K2_72541 = ({ Value t171278 = G.KIND8_2216; element(t171278, k_72540); }); Value z_72542 = ({ Arr* t171279 = array(2); spread(t171279, get(K2_72541, NM(493), SITE(107751))); t171279->push(({ const Value t171280 = self; invoke(t171280, NM(1383), SITE(107752), nullptr, uint32_t(0)); })); const Value t171279r = call(G.mix3_265, undefined, t171279->a, uint32_t(t171279->n)); keep(t171279); t171279r; }); Value v_72543 = ({ Arr* t171281 = array(2); spread(t171281, get(K2_72541, NM(296), SITE(107753))); t171281->push(({ const Value t171282 = self; invoke(t171282, NM(1383), SITE(107754), nullptr, uint32_t(0)); })); const Value t171281r = call(G.mix3_265, undefined, t171281->a, uint32_t(t171281->n)); keep(t171281); t171281r; }); double n3_72544 = Jround(num(({ Arr* t171283 = array(2); spread(t171283, get(K2_72541, NM(126), SITE(107755))); t171283->push(Value(Jpow(num(({ const Value t171284 = self; invoke(t171284, NM(1383), SITE(107756), nullptr, uint32_t(0)); })), 1.5))); const Value t171283r = call(G.mix3_265, undefined, t171283->a, uint32_t(t171283->n)); keep(t171283); t171283r; }))); Value pad3_72545 = add(({ Value t171287 = ({ const Value t171285 = get(K2_72541, NM(722), SITE(107757)); truthy(t171285) ? t171285 : Value(6.0); }); add(t171287, Value((truthy(({ const Value t171286 = get(K2_72541, NM(1040), SITE(107758)); truthy(t171286) ? t171286 : get(K2_72541, NM(49), SITE(107759)); })) ? (n3_72544 * 2.4) : 0.0))); }), Value(8.0)); double dir_72546 = (less(({ const Value t171288 = self; invoke(t171288, NM(1383), SITE(107760), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_72547 = ({ double t171291 = ({ double t171290 = (num(v_72543) * dir_72546); (t171290 - (num(({ const Value t171289 = get(st6_72535, NM(578), SITE(107761)); truthy(t171289) ? t171289 : Value(0.0); })) / 0.72)); }); (t171291 - num(get(st6_72535, NM(296), SITE(107762)))); }); double side8_72548 = ((std::fabs(rel_72547) < 2.0) ? (less(get(st6_72535, NM(296), SITE(107763)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_72547 < 0.0) ? 1.0 : (-1.0)));
Value g_72549 = made(SHAPE(1811), {k_72540, K2_72541, z_72542, v_72543, Value(n3_72544), pad3_72545, Value(dir_72546), (truthy(seen4_72536) ? ({ Value t171294 = get(st6_72535, NM(103), SITE(107764)); add(t171294, Value((num(({ const Value t171292[] = {Value((-num(get(st6_72535, NM(12), SITE(107765))))), get(st6_72535, NM(595), SITE(107766)), Value((0.15 + (0.75 * num(({ const Value t171293 = self; invoke(t171293, NM(1383), SITE(107767), nullptr, uint32_t(0)); })))))}; call(G.mix3_265, undefined, t171292, uint32_t(3)); })) * num(z_72542)))); }) : ({ Value t171295 = get(st6_72535, NM(103), SITE(107768)); add(t171295, ((side8_72548 > 0.0) ? add(Value((num(get(st6_72535, NM(595), SITE(107769))) * num(z_72542))), pad3_72545) : Value((((-num(get(st6_72535, NM(12), SITE(107770)))) * num(z_72542)) - num(pad3_72545))))); })), ({ Value t171298 = get(st6_72535, NM(857), SITE(107771)); add(t171298, Value((num(z_72542) * num(({ Arr* t171296 = array(2); spread(t171296, get(K2_72541, NM(145), SITE(107772))); t171296->push(({ const Value t171297 = self; invoke(t171297, NM(1383), SITE(107773), nullptr, uint32_t(0)); })); const Value t171296r = call(G.mix3_265, undefined, t171296->a, uint32_t(t171296->n)); keep(t171296); t171296r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t171299 = self; invoke(t171299, NM(1383), SITE(107774), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t171303 = (16.0 * num(({ const Value t171300 = get(K2_72541, NM(1198), SITE(107775)); truthy(t171300) ? t171300 : Value(1.0); }))); (t171303 * num(({ const Value t171301[] = {Value(0.8), Value(1.3), ({ const Value t171302 = self; invoke(t171302, NM(1383), SITE(107776), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t171301, uint32_t(3)); }))); })), Value((less(({ const Value t171304 = self; invoke(t171304, NM(1383), SITE(107777), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t171305 = self; invoke(t171305, NM(1383), SITE(107778), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(107779)), Value(((num(({ const Value t171306 = self; invoke(t171306, NM(1383), SITE(107780), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach9_72550 = ((num(({ Value t171307 = get(st6_72535, NM(12), SITE(107781)); add(t171307, get(st6_72535, NM(595), SITE(107782))); })) * num(z_72542)) / Jmax(4.0, std::fabs(rel_72547)));
(void)({ const double t171310 = (reach9_72550 * num(({ const Value t171308[] = {Value(0.12), Value(0.4), ({ const Value t171309 = self; invoke(t171309, NM(1383), SITE(107783), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t171308, uint32_t(3)); }))); set(g_72549, NM(664), Value(t171310), SITE(107784)); t171310; });
(void)({ const Value t171314 = ({ Value t171313 = get(g_72549, NM(664), SITE(107785)); add(t171313, ({ const Value t171311[] = {Value(14.0), Value(55.0), ({ const Value t171312 = self; invoke(t171312, NM(1383), SITE(107786), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t171311, uint32_t(3)); })); }); set(g_72549, NM(143), t171314, SITE(107787)); t171314; });
(void)({ const Value t171315 = get(self, NM(117), SITE(107788)); ({ const Value t171316[] = {g_72549}; invoke(t171315, NM(2), SITE(107789), t171316, uint32_t(1)); }); });
if (truthy(get(K2_72541, NM(2345), SITE(107790)))) {
(void)({ const Value t171317 = get(self, NM(1449), SITE(107791)); ({ const Value t171318[] = {made(SHAPE(422), {get(K2_72541, NM(2345), SITE(107792)), z_72542, Value((side8_72548 * 0.8))})}; invoke(t171317, NM(2), SITE(107793), t171318, uint32_t(1)); }); });
}
return undefined;
}
// dots2 71435
Value w11726(const Call& c) { Globals& G = *now_; (void)c;     Value x02_72637 = c[0]; Value x12_72638 = c[1]; Value y02_72639 = c[2]; Value y12_72640 = c[3]; Value g_72641 = c[4]; Value sd_72642 = c[5]; 
Value t_72643 = TX(2);
{ double j_72644 = 0.0; Value y_72645 = y02_72639;
for (; less(y_72645, y12_72640, 0); (void)(y_72645 = ({ Value t171769 = y_72645; add(t171769, Value((num(g_72641) * 0.8))); })), (j_72644 = (j_72644 + 1.0))) {
{ double i_72646 = 0.0; Value x_72647 = add(x02_72637, Value(((double(i32(j_72644) & i32(1.0)) * num(g_72641)) / 2.0)));
for (; less(x_72647, x12_72638, 0); (void)(x_72647 = add(x_72647, g_72641)), (i_72646 = (i_72646 + 1.0))) {
{
Value X_72648 = ({ Value t171774 = x_72647; add(t171774, Value(({ double t171773 = (num(g_72641) * 0.4); (t171773 * (num(({ const Value t171772[] = {sd_72642, Value(i_72646), Value(j_72644)}; call(G.hash_268, undefined, t171772, uint32_t(3)); })) - 0.5)); }))); }); Value Y_72649 = ({ Value t171777 = y_72645; add(t171777, Value(({ double t171776 = (num(g_72641) * 0.3); (t171776 * (num(({ const Value t171775[] = {sd_72642, Value(i_72646), Value(j_72644), Value(2.0)}; call(G.hash_268, undefined, t171775, uint32_t(4)); })) - 0.5)); }))); }); double r4_72650 = (num(g_72641) * (0.2 + (0.1 * num(({ const Value t171778[] = {sd_72642, Value(i_72646), Value(j_72644), Value(3.0)}; call(G.hash_268, undefined, t171778, uint32_t(4)); })))));
(void)(t_72643 = ({ Value t171795 = t_72643; add(t171795, glue({TX(89), ({ const Value t171779 = add(X_72648, Value(r4_72650)); ({ const Value t171780[] = {Value(3.0)}; invoke(t171779, NM(437), SITE(108108), t171780, uint32_t(1)); }); }), TX(67), ({ const Value t171781 = Y_72649; ({ const Value t171782[] = {Value(3.0)}; invoke(t171781, NM(437), SITE(108109), t171782, uint32_t(1)); }); }), TX(473), ({ const Value t171783 = X_72648; ({ const Value t171784[] = {Value(3.0)}; invoke(t171783, NM(437), SITE(108110), t171784, uint32_t(1)); }); }), TX(67), ({ const Value t171785 = add(Y_72649, Value((r4_72650 * 0.8))); ({ const Value t171786[] = {Value(3.0)}; invoke(t171785, NM(437), SITE(108111), t171786, uint32_t(1)); }); }), TX(473), ({ const Value t171787 = Value((num(X_72648) - r4_72650)); ({ const Value t171788[] = {Value(3.0)}; invoke(t171787, NM(437), SITE(108112), t171788, uint32_t(1)); }); }), TX(67), ({ const Value t171789 = Y_72649; ({ const Value t171790[] = {Value(3.0)}; invoke(t171789, NM(437), SITE(108113), t171790, uint32_t(1)); }); }), TX(473), ({ const Value t171791 = X_72648; ({ const Value t171792[] = {Value(3.0)}; invoke(t171791, NM(437), SITE(108114), t171792, uint32_t(1)); }); }), TX(67), ({ const Value t171793 = Value((num(Y_72649) - (r4_72650 * 0.8))); ({ const Value t171794[] = {Value(3.0)}; invoke(t171793, NM(437), SITE(108115), t171794, uint32_t(1)); }); }), TX(4007)})); }));
}
} }
} }
return t_72643;
}
// foot2 71762
Value w11731(const Call& c) { (void)c;     Value u_72664 = c[0]; Value duty_72665 = c[1]; Value reach9_72666 = c[2]; Value up6_72667 = c[3]; 
(void)(u_72664 = Value(({ Value t171820 = u_72664; (num(t171820) - std::floor(num(u_72664))); })));
if (less(u_72664, duty_72665, 0)) {
return listed({Value((num(reach9_72666) * (1.0 - ((2.0 * num(u_72664)) / num(duty_72665))))), Value(0.0)});
}
double t_72668 = ({ double t171821 = (num(u_72664) - num(duty_72665)); (t171821 / (1.0 - num(duty_72665))); }); double e_72669 = ((t_72668 * t_72668) * (3.0 - (2.0 * t_72668)));
return listed({Value((num(reach9_72666) * ((2.0 * e_72669) - 1.0))), Value((num(up6_72667) * std::sin((M_PI * t_72668))))});
}
// see3 72248
Value f11749(double gap3_72766, Value v2_72767, Value L5_72768, Box* t_72764) { 
if (((gap3_72766 < ((-num(L5_72768)) - 0.8)) || less(v2_72767, Value(0.3), 0))) {
return undefined;
}
if ((gap3_72766 < 0.6)) {
{
(void)(t_72764->v = Value(0.0));
return undefined;
}
}
double q2_72769 = (gap3_72766 / num(v2_72767));
if (((((num(v2_72767) * num(v2_72767)) / (2.0 * gap3_72766)) > 6.5) || (q2_72769 < 0.8))) {
(void)(t_72764->v = Value(Jmin(num(t_72764->v), q2_72769)));
}
return undefined;
}
// cost 72276
double f11750(Value z_72784, Value q2_72771, Value a2_72776, Value b_72777, Value K2_72755, double T6_72782) { Globals& G = *now_; 
return ({ double t172086 = ({ double t172084 = ({ double t172081 = ({ double t172078 = std::fabs((num(z_72784) - num(get(q2_72771, NM(493), SITE(108407))))); (t172078 + (equal(z_72784, Value(G.MID2_2242)) ? 1.2 : 0.0)); }); (t172081 + ((less(a2_72776, Value(2.4), 0) && (({ double t172080 = (num(z_72784) - G.OURS2_2238); (t172080 * ({ Value t172079 = get(q2_72771, NM(493), SITE(108408)); (num(t172079) - G.OURS2_2238); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t172084 + ((less(b_72777, Value(2.4), 0) && (({ double t172083 = (num(z_72784) - G.THEIRS2_2239); (t172083 * ({ Value t172082 = get(q2_72771, NM(493), SITE(108409)); (num(t172082) - G.THEIRS2_2239); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t172086 + (({ double t172085 = std::fabs((num(z_72784) - num(get(q2_72771, NM(493), SITE(108410))))); (t172085 > (num(get(K2_72755, NM(617), SITE(108411))) * (T6_72782 - 0.15))); }) ? 9.0 : 0.0)); });
}
// function 72356
Value w11760(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_72810 = c.fn->held_()[0]; const double up6_72815 = num(c.fn->held_()[1]); const Value m3_72818 = c.fn->held_()[2];   
(void)({ const Value t172128 = get(K2_72810, NM(186), SITE(108478)); invoke(t172128, NM(35), SITE(108479), nullptr, uint32_t(0)); });
(void)({ const double t172129 = up6_72815; set(get(K2_72810, NM(186), SITE(108480)), NM(30), Value(t172129), SITE(108481)); t172129; });
(void)({ const Value t172130 = K2_72810; ({ const Value t172131[] = {get(m3_72818, NM(477), SITE(108482)), get(m3_72818, NM(493), SITE(108483)), ({ const Value t172132[] = {m3_72818, K2_72810}; call(G.herdsman_2247, undefined, t172132, uint32_t(2)); })}; invoke(t172130, NM(505), SITE(108484), t172131, uint32_t(3)); }); });
(void)({ const Value t172133 = get(K2_72810, NM(186), SITE(108485)); invoke(t172133, NM(40), SITE(108486), nullptr, uint32_t(0)); });
return undefined;
}
// calm 72993
Value w11861(const Call& c) { Globals& G = *now_; (void)c;     Value a2_73036 = c[0]; Value y_73037 = c[1]; 
return ({ const Value t172480[] = {y_73037, Value(0.52), Value(0.74)}; call(G.ease_267, undefined, t172480, uint32_t(3)); });
}
// w 77567
Value w12162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_75324 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t177856 = c[0]; if (t177856.undef()) t177856 = Value(0.0); Value m3_75341 = t177856; 
return Value(Jmax(num(m3_75341), ({ double t177857 = (0.9 / num(get(self, NM(152), SITE(112798)))); (t177857 / std::sqrt(num(get(_Pen_75324->v, NM(493), SITE(112799))))); })));
}
// function 78242
Value w12239(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75645 = c.fn->held_()[0]; const Value f3_75646 = c.fn->held_()[1]; const Value d_75647 = c.fn->held_()[2]; const Value w_75648 = c.fn->held_()[3];  Value p2_75653 = c[0]; 
return ({ const Value t178731[] = {p2_75653, s2_75645, f3_75646, d_75647, w_75648}; call(G.head3_2456, undefined, t178731, uint32_t(5)); });
}
// spud 78368
Value w12270(const Call& c) { Globals& G = *now_; (void)c;     Value p_75712 = c[0]; Value t178889 = c[1]; if (t178889.undef()) t178889 = Value(0.05); Value r4_75713 = t178889; Value done2_75714 = c[2]; 
(void)({ const Value t178890 = p_75712; ({ const Value t178891[] = {Value(0.0), Value(0.0), Value((num(r4_75713) * 1.25)), r4_75713, (truthy(done2_75714) ? TX(12236) : G.SPUD_2475), G.INK5_2470, Value(0.004)}; invoke(t178890, NM(549), SITE(113382), t178891, uint32_t(7)); }); });
for (Walk t178892(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t178892.next();) { const Value t178893 = listOf(t178892.now()); Value a2_75715 = element(t178893, 0.0); Value b_75716 = element(t178893, 1.0);
(void)({ const Value t178894 = p_75712; ({ const Value t178895[] = {Value((num(a2_75715) * num(r4_75713))), Value((num(b_75716) * num(r4_75713))), Value((num(r4_75713) * 0.1)), (truthy(done2_75714) ? TX(6653) : TX(12237)), Value(0.0)}; invoke(t178894, NM(171), SITE(113383), t178895, uint32_t(5)); }); });
}
return undefined;
}
// hump 78514
Value w12275(const Call& c) { (void)c;     Value p_75725 = c[0]; Value G22_75726 = c[1]; Value t178910 = c[2]; if (t178910.undef()) t178910 = Value(0.0); Value pitch_75727 = t178910; Value t178911 = c[3]; if (t178911.undef()) t178911 = Value(0.0); Value j_75728 = t178911; Value t178912 = c[4]; if (t178912.undef()) t178912 = Value(object()); Value o_75729 = t178912; 
if (truthy(get(o_75729, NM(294), SITE(113390)))) {
return undefined;
}
const Value t178913 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_75730 = element(t178913, 0.0); Value hy2_75731 = element(t178913, 1.0); double a2_75732 = (((num(({ const Value t178914 = get(o_75729, NM(164), SITE(113391)); truthy(t178914) ? t178914 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t178915 = p_75725; ({ const Value t178916[] = {Value(0.0), get(G22_75726, NM(61), SITE(113392)), Value(function(w12278, "", 1, {G22_75726, p_75725, hx7_75730, hy2_75731, Value(a2_75732)}, 2)), pitch_75727}; invoke(t178915, NM(664), SITE(113393), t178916, uint32_t(4)); }); });
return undefined;
}
// haze 79574
Value w12371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76171 = c[0]; Value s2_76172 = c[1]; 
const Value t179802 = K2_76171; needObject(t179802); Value L5_76173 = get(t179802, NM(207), SITE(113928)); Value mixc18_76174 = get(t179802, NM(556), SITE(113929)); Value world_76175 = get(t179802, NM(500), SITE(113930)); Value t_76176 = ({ const Value t179803[] = {get(world_76175, NM(104), SITE(113931)), ({ const Value t179804 = world_76175; ({ const Value t179805[] = {s2_76172}; invoke(t179804, NM(690), SITE(113932), t179805, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t179803, uint32_t(2)); });
return ({ const Value t179806[] = {({ const Value t179807 = L5_76173; ({ const Value t179808[] = {({ const Value t179809 = t_76176; ({ const Value t179810[] = {Value(function(w12372, "", 2, {}, 2))}; invoke(t179809, NM(16), SITE(113933), t179810, uint32_t(1)); }); })}; invoke(t179807, NM(193), SITE(113934), t179808, uint32_t(1)); }); }), get(L5_76173, NM(579), SITE(113935)), Value(0.07)}; call(mixc18_76174, undefined, t179806, uint32_t(3)); });
}
// alive 80892
Value w12433(const Call& c) { (void)c;     Value K2_76456 = c[0]; Value P15_76457 = c[1]; Value f3_76458 = c[2]; 
if (truthy(get(K2_76456, NM(761), SITE(114201)))) {
(void)({ const Value t180270 = get(K2_76456, NM(761), SITE(114202)); ({ const Value t180271[] = {f3_76458}; invoke(t180270, NM(2), SITE(114203), t180271, uint32_t(1)); }); });
} else {
(void)({ const Value t180272[] = {K2_76456, P15_76457}; call(f3_76458, undefined, t180272, uint32_t(2)); });
}
return undefined;
}
// function 87098
Value w12548(const Call& c) { (void)c;   const double l_77224 = num(c.fn->held_()[0]);  Value __77229 = c[0]; Value e_77230 = c[1]; 
return listed({listed({Value(((-l_77224) + (num(e_77230) * 4.0))), Value(3.6)}), listed({Value(((-l_77224) + (num(e_77230) * 4.0))), Value(5.4)})});
}
// loads 89458
Value w12798(const Call& c) { (void)c;     Value k_78448 = c[0]; Value e_78449 = c[1]; 
return element((less(get(e_78449, NM(613), SITE(117011)), Value(0.3), 1) ? made(SHAPE(1918), {listed({listed({listed({TX(1078), Value(5.0)}), listed({TX(178), Value(4.0)}), listed({TX(12492), Value(1.0)}), listed({TX(691), Value((truthy(get(e_78449, NM(1515), SITE(117009))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(1078), Value(4.0)}), listed({TX(178), Value(4.0)}), listed({TX(12492), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(1078), Value(5.0)}), listed({TX(178), Value(1.0)}), listed({TX(12492), Value(0.6)}), listed({TX(691), Value((truthy(get(e_78449, NM(1515), SITE(117010))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(1078), Value(4.0)}), listed({TX(12492), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(1078), Value(4.0)}), listed({TX(12492), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(1078), Value(3.0)}), listed({TX(178), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(1078), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(1078), Value(1.0)}), listed({TX(178), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(1078), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1919), {listed({listed({listed({TX(189), Value(4.0)}), listed({TX(178), Value(3.0)}), listed({TX(12493), Value(0.6)}), listed({TX(12494), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(189), Value(3.0)}), listed({TX(178), Value(3.0)}), listed({TX(12493), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(189), Value(3.0)}), listed({TX(178), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(189), Value(1.0)}), listed({TX(12494), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(12494), Value(1.0)}), listed({TX(189), Value(1.0)}), listed({TX(12493), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(189), Value(1.0)}), listed({TX(12494), Value(1.0)}), listed({TX(12493), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(189), Value(1.0)})}), Value(0.12)})})), k_78448);
}
// sagebush 89793
Value w12843(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78668 = c[0]; 
Value l_78669 = Value(array()); double n3_78670 = 52.0; double p_78671 = (6.0 * num(({ const Value t185219[] = {s2_78668, Value(70.0)}; call(G.hash_268, undefined, t185219, uint32_t(2)); }))); double wide4_78672 = (0.5 + (0.08 * num(({ const Value t185220[] = {s2_78668, Value(71.0)}; call(G.hash_268, undefined, t185220, uint32_t(2)); })))); double tilt2_78673 = (0.12 * (num(({ const Value t185221[] = {s2_78668, Value(72.0)}; call(G.hash_268, undefined, t185221, uint32_t(2)); })) - 0.5));
{ double e_78675 = 0.0;
for (; (e_78675 <= n3_78670); (e_78675 = (e_78675 + 1.0))) {
{
double a2_78676 = (M_PI * (1.1 - ((1.2 * e_78675) / n3_78670))); double k_78677 = (({ double t185224 = (truthy(double(i32(e_78675) & i32(1.0))) ? 0.88 : 1.05); (t185224 + (0.2 * (num(({ const Value t185223[] = {s2_78668, Value(e_78675), Value(24.0)}; call(G.hash_268, undefined, t185223, uint32_t(3)); })) - 0.5))); }) + (0.07 * std::sin(((3.0 * a2_78676) + p_78671))));
(void)({ const Value t185225 = l_78669; ({ const Value t185226[] = {listed({Value((((std::cos(a2_78676) * wide4_78672) * k_78677) + (tilt2_78673 * std::sin(a2_78676)))), Value(Jmax(0.03, (0.16 + ((std::sin(a2_78676) * 0.8) * k_78677))))})}; invoke(t185225, NM(2), SITE(117247), t185226, uint32_t(1)); }); });
}
} }
{ double e_78678 = 1.0;
for (; (e_78678 < 8.0); (e_78678 = (e_78678 + 1.0))) {
(void)({ const Value t185228 = l_78669; ({ const Value t185229[] = {listed({Value((num(({ const Value t185230[] = {element(element(l_78669, n3_78670), 0.0), element(element(l_78669, 0.0), 0.0), Value((e_78678 / 8.0))}; call(G.mix3_265, undefined, t185230, uint32_t(3)); })) * 0.9)), Value(({ double t185232 = (0.05 + (0.05 * num(({ const Value t185231[] = {s2_78668, Value(e_78678), Value(25.0)}; call(G.hash_268, undefined, t185231, uint32_t(3)); })))); (t185232 + (truthy(double(i32(e_78678) & i32(1.0))) ? 0.03 : 0.0)); }))})}; invoke(t185228, NM(2), SITE(117248), t185229, uint32_t(1)); }); });
} }
Value m3_78674 = listed({l_78669});
{ double i_78679 = 0.0;
for (; (i_78679 < 4.0); (i_78679 = (i_78679 + 1.0))) {
(void)({ const Value t185234 = m3_78674; ({ const Value t185235[] = {({ const Value t185236[] = {Value(0.0), Value(0.0), Value(((i_78679 - 1.5) * 0.15)), Value(0.2), Value(0.022), Value(0.014)}; call(G.stick_2833, undefined, t185236, uint32_t(6)); })}; invoke(t185234, NM(2), SITE(117249), t185235, uint32_t(1)); }); });
} }
return ({ const Value t185237[] = {({ const Value t185238[] = {m3_78674}; call(G.many_2831, undefined, t185238, uint32_t(1)); }), Value(0.95)}; call(G.low3_2832, undefined, t185237, uint32_t(2)); });
}
// add2 89864
Value w12860(const Call& c) { Globals& G = *now_; (void)c;     Value name_78719 = c[0]; Value q2_78720 = c[1]; 
for (Walk t185301(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809)})); t185301.next();) { Value k_78721 = t185301.now();
if (equal(Value(kindOf(element(q2_78720, k_78721))), TX(523))) {
(void)({ const Value t185303 = ({ const Value t185302[] = {element(q2_78720, k_78721)}; call(G.P24_2821, undefined, t185302, uint32_t(1)); }); put(q2_78720, k_78721, t185303); t185303; });
}
}
(void)({ const Value t185305 = G.CARS_1592; const Value t185306 = name_78719; Value t185304 = element(t185305, t185306); if (!truthy(t185304)) { t185304 = q2_78720; put(t185305, t185306, t185304); } t185304; });
return undefined;
}
// shop 91379
Value w12972(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79410 = c[0]; Value i_79411 = c[1]; Value B14_79412 = c[2]; Value T6_79413 = c[3]; 
if (equal(({ const Value t187553[] = {TX(48), i_79411}; call(G.kindOf2_1303, undefined, t187553, uint32_t(2)); }), TX(559))) {
{
(void)({ const Value t187554[] = {K2_79410, i_79411, B14_79412, T6_79413}; call(G.sweptShop_2880, undefined, t187554, uint32_t(4)); });
return undefined;
}
}
Value P15_79414 = ({ const Value t187555[] = {K2_79410, ({ const Value t187556 = B14_79412; ({ const Value t187557[] = {Value(0.0)}; invoke(t187556, NM(477), SITE(118734), t187557, uint32_t(1)); }); }), ({ const Value t187558 = B14_79412; ({ const Value t187559[] = {Value(0.0)}; invoke(t187558, NM(560), SITE(118735), t187559, uint32_t(1)); }); }), get(B14_79412, NM(302), SITE(118736)), get(T6_79413, NM(190), SITE(118737))}; call(G.pen4_2825, undefined, t187555, uint32_t(5)); }); Value acc_79417 = ({ const Value t187560 = K2_79410; ({ const Value t187561[] = {({ const Value t187562 = T6_79413; ({ const Value t187563[] = {get(T6_79413, NM(1079), SITE(118738))}; invoke(t187562, NM(876), SITE(118739), t187563, uint32_t(1)); }); })}; invoke(t187560, NM(555), SITE(118740), t187561, uint32_t(1)); }); }); const Value t187564 = K2_79410; needObject(t187564); Value c2_79418 = get(t187564, NM(186), SITE(118741)); Value L5_79419 = get(t187564, NM(207), SITE(118742));
(void)({ const double t187565 = 1.0; set(c2_79418, NM(290), Value(t187565), SITE(118743)); t187565; });
(void)({ const Value t187566 = P15_79414; ({ const Value t187567[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.4), f12974(listed({Value(214.0), Value(194.0), Value(160.0)}), K2_79410, T6_79413)}; invoke(t187566, NM(476), SITE(118744), t187567, uint32_t(5)); }); });
(void)({ const Value t187568 = P15_79414; ({ const Value t187569[] = {Value((-7.4)), Value(3.4), Value(15.8), Value(1.7), f12974(listed({Value(164.0), Value(82.0), Value(60.0)}), K2_79410, T6_79413)}; invoke(t187568, NM(476), SITE(118745), t187569, uint32_t(5)); }); });
(void)({ const Value t187570 = P15_79414; ({ const Value t187571[] = {Value((-6.4)), Value(3.24), Value(9.4), Value(0.92), f12974(listed({Value(70.0), Value(44.0), Value(38.0)}), K2_79410, T6_79413)}; invoke(t187570, NM(476), SITE(118746), t187571, uint32_t(5)); }); });
(void)({ const Value t187572[] = {K2_79410, P15_79414, ({ const Value t187573 = get(i_79411, NM(91), SITE(118747)); truthy(t187573) ? t187573 : TX(5282); }), Value((-1.7)), Value(3.42), Value(Jmin(0.74, (15.0 / num(lengthOf(({ const Value t187574 = get(i_79411, NM(91), SITE(118748)); truthy(t187574) ? t187574 : TX(5282); }), SITE(118749)))))), get(G.NEON2_2822, NM(1107), SITE(118750)), ({ const Value t187575[] = {K2_79410, get(i_79411, NM(492), SITE(118751))}; call(G.flick2_2829, undefined, t187575, uint32_t(2)); })}; call(G.neonText_2828, undefined, t187572, uint32_t(8)); });
(void)({ const Value t187576 = T6_79413; ({ const Value t187577[] = {B14_79412}; invoke(t187576, NM(673), SITE(118752), t187577, uint32_t(1)); }); });
(void)({ const Value t187578 = P15_79414; ({ const Value t187579[] = {listed({listed({Value((-8.4)), Value(2.7)}), listed({Value((-8.0)), Value(3.2)}), listed({Value(9.0), Value(3.2)}), listed({Value(9.4), Value(2.7)})}), f12974(listed({Value(132.0), Value(98.0), Value(76.0)}), K2_79410, T6_79413)}; invoke(t187578, NM(562), SITE(118753), t187579, uint32_t(2)); }); });
(void)({ const Value t187580 = P15_79414; ({ const Value t187581[] = {({ const Value t187582 = listed({Value((-8.1)), Value((-4.4)), Value(1.6), Value(5.4), Value(9.1)}); ({ const Value t187583[] = {Value(function(w12975, "", 1, {}, 2))}; invoke(t187582, NM(16), SITE(118754), t187583, uint32_t(1)); }); }), f12974(listed({Value(140.0), Value(108.0), Value(84.0)}), K2_79410, T6_79413), Value(Jmax(1.5, (0.14 * num(get(B14_79412, NM(302), SITE(118755))))))}; invoke(t187580, NM(210), SITE(118756), t187581, uint32_t(3)); }); });
(void)({ const Value t187584 = P15_79414; ({ const Value t187585[] = {Value((-8.5)), Value(0.0), Value(18.0), Value(0.2), f12974(listed({Value(140.0), Value(112.0), Value(86.0)}), K2_79410, T6_79413)}; invoke(t187584, NM(476), SITE(118757), t187585, uint32_t(5)); }); });
(void)({ const Value t187586 = P15_79414; ({ const Value t187587[] = {Value(6.5), Value(0.2), Value(1.3), Value(1.5), f12974(listed({Value(222.0), Value(226.0), Value(226.0)}), K2_79410, T6_79413)}; invoke(t187586, NM(476), SITE(118758), t187587, uint32_t(5)); }); });
(void)({ const Value t187588 = P15_79414; ({ const Value t187589[] = {TX(11893), Value(7.15), Value(0.8), Value(0.56), ({ const Value t187590 = K2_79410; ({ const Value t187591[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t187590, NM(555), SITE(118759), t187591, uint32_t(2)); }); })}; invoke(t187588, NM(39), SITE(118760), t187589, uint32_t(5)); }); });
(void)({ const Value t187592 = P15_79414; ({ const Value t187593[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f12974(listed({Value(176.0), Value(56.0), Value(46.0)}), K2_79410, T6_79413)}; invoke(t187592, NM(476), SITE(118761), t187593, uint32_t(5)); }); });
(void)({ const Value t187594 = P15_79414; ({ const Value t187595[] = {TX(12604), Value(10.35), Value(1.2), Value(0.38), ({ const Value t187596 = K2_79410; ({ const Value t187597[] = {G.WHITE11_2818, Value(0.9)}; invoke(t187596, NM(555), SITE(118762), t187597, uint32_t(2)); }); })}; invoke(t187594, NM(39), SITE(118763), t187595, uint32_t(5)); }); });
Value Q6_79420 = ({ Obj* t187598 = object(2); copyInto(t187598, P15_79414); t187598->put(NM(560), Value(function(w12976, "Y", 1, {P15_79414}, 2))); Value{t187598}; });
if (less(f12973(3.0, i_79411), Value(0.75), 0)) {
(void)({ const Value t187599[] = {K2_79410, ({ Obj* t187600 = object(3); copyInto(t187600, Q6_79420); t187600->put(NM(210), get(P15_79414, NM(210), SITE(118764))); t187600->put(NM(562), get(P15_79414, NM(562), SITE(118765))); Value{t187600}; }), Value((-6.2)), Value(double(i32(num(get(i_79411, NM(492), SITE(118766)))) & i32(63.0)))}; call(G.sleeper_2868, undefined, t187599, uint32_t(4)); });
}
(void)({ const Value t187601[] = {K2_79410, P15_79414, Value(1.9), get(i_79411, NM(492), SITE(118767))}; call(G.lyingDog_2869, undefined, t187601, uint32_t(4)); });
(void)({ const Value t187602 = P15_79414; ({ const Value t187603[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(1.6)}), listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.9)), Value(1.0)})}), listed({listed({Value((-10.4)), Value(0.8)}), listed({Value((-9.9)), Value(1.0)}), listed({Value((-9.9)), Value(1.6)})})}), f12974(listed({Value(101.0), Value(119.0), Value(80.0)}), K2_79410, T6_79413), Value(Jmax(2.4, (0.3 * num(get(B14_79412, NM(302), SITE(118768))))))}; invoke(t187602, NM(210), SITE(118769), t187603, uint32_t(3)); }); });
if (less(get(L5_79419, NM(65), SITE(118770)), Value(0.01), 1)) {
{
(void)({ const Value t187606 = ({ const Value t187604 = K2_79410; ({ const Value t187605[] = {G.WARM12_2819, Value((0.12 * num(get(L5_79419, NM(65), SITE(118771)))))}; invoke(t187604, NM(555), SITE(118772), t187605, uint32_t(2)); }); }); set(c2_79418, NM(27), t187606, SITE(118773)); t187606; });
(void)({ const Value t187607 = c2_79418; ({ const Value t187608[] = {({ const Value t187609 = P15_79414; ({ const Value t187610[] = {Value((-8.0))}; invoke(t187609, NM(477), SITE(118774), t187610, uint32_t(1)); }); }), ({ const Value t187611 = P15_79414; ({ const Value t187612[] = {Value(2.7)}; invoke(t187611, NM(560), SITE(118775), t187612, uint32_t(1)); }); }), Value((17.0 * num(get(B14_79412, NM(302), SITE(118776))))), Value((2.7 * num(get(B14_79412, NM(302), SITE(118777)))))}; invoke(t187607, NM(46), SITE(118778), t187608, uint32_t(4)); }); });
}
}
return undefined;
}
// mat5 91384
Value f12974(Value q2_79422, Value K2_79410, Value T6_79413) { 
return ({ const Value t187614 = K2_79410; ({ const Value t187615[] = {({ const Value t187616 = T6_79413; ({ const Value t187617[] = {q2_79422}; invoke(t187616, NM(876), SITE(118780), t187617, uint32_t(1)); }); })}; invoke(t187614, NM(555), SITE(118781), t187615, uint32_t(1)); }); });
}
// lightLine 91889
Value w13023(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79621 = c[0]; Value P15_79622 = c[1]; Value l_79623 = c[2]; Value q2_79624 = c[3]; Value t187898 = c[4]; if (t187898.undef()) t187898 = Value(1.6); Value w_79625 = t187898; 
if (equal(Value(kindOf(q2_79624)), TX(1960))) {
return ({ ({ const bool t187900 = less(get(get(K2_79621, NM(207), SITE(118865)), NM(65), SITE(118866)), Value(0.02), 0); t187900 ? Value(t187900) : ({ const Value t187899[] = {K2_79621, P15_79622, Value(function(w13024, "", 2, {l_79623, q2_79624, w_79625}, 2))}; call(G.alive_2608, undefined, t187899, uint32_t(3)); }); }); undefined; });
}
Value d_79626 = get(get(K2_79621, NM(207), SITE(118867)), NM(65), SITE(118868));
if (less(d_79626, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t187901 = P15_79622; ({ const Value t187902[] = {l_79623, ({ const Value t187903 = K2_79621; ({ const Value t187904[] = {q2_79624, Value((0.24 * num(d_79626)))}; invoke(t187903, NM(555), SITE(118869), t187904, uint32_t(2)); }); }), Value((num(w_79625) * 3.0))}; invoke(t187901, NM(210), SITE(118870), t187902, uint32_t(3)); }); });
(void)({ const Value t187905 = P15_79622; ({ const Value t187906[] = {l_79623, ({ const Value t187907 = K2_79621; ({ const Value t187908[] = {({ const Value t187909 = K2_79621; ({ const Value t187910[] = {q2_79624, G.WHITE3_1156, Value(0.3)}; invoke(t187909, NM(556), SITE(118871), t187910, uint32_t(3)); }); }), Value((0.92 * num(d_79626)))}; invoke(t187907, NM(555), SITE(118872), t187908, uint32_t(2)); }); }), w_79625}; invoke(t187905, NM(210), SITE(118873), t187906, uint32_t(3)); }); });
return undefined;
}
// duster 93354
Value w13102(const Call& c) { Globals& G = *now_; (void)c;     Value t_79854 = c[0]; 
double V5_79855 = 46.0; double L5_79856 = 190.0; double R6_79857 = 85.0; const Value t188235 = listOf(({ const Value t188234[] = {t_79854, Value(V5_79855), Value(L5_79856), Value(R6_79857)}; call(G.lap_2972, undefined, t188234, uint32_t(4)); })); Value x_79858 = element(t188235, 0.0); Value off3_79859 = element(t188235, 1.0); Value h4_79860 = element(t188235, 2.0); double up6_79862 = f13103(x_79858, L5_79856, R6_79857); double dir_79863 = (less(h4_79860, Value(0.0), 0) ? (-1.0) : 1.0);
return made(SHAPE(1946), {x_79858, off3_79859, h4_79860, Value(up6_79862), Value((std::atan((f13103(add(x_79858, Value(dir_79863)), L5_79856, R6_79857) - up6_79862)) * std::fabs(num(h4_79860)))), Value(Jmin(1.0, Jmax(0.0, ((112.0 - std::fabs(num(x_79858))) / 14.0))))});
}
// function 93638
Value w13142(const Call& c) { (void)c;   const double a2_80095 = num(c.fn->held_()[0]); const double b_80096 = num(c.fn->held_()[1]);  Value __80097 = c[0]; Value q2_80098 = c[1]; 
return listed({listed({Value(((a2_80095 + 1.0) + (num(q2_80098) * 1.4))), Value((b_80096 - 1.0))}), listed({Value(((a2_80095 + 1.0) + (num(q2_80098) * 1.4))), Value(((b_80096 + 5.4) + (num(q2_80098) * 0.34)))})});
}
// day7 94891
Value w13261(const Call& c) { (void)c;     Value K2_80840 = c[0]; 
return Value(less(get(get(K2_80840, NM(207), SITE(120722)), NM(630), SITE(120723)), Value((-2.0)), 1));
}
// function 95916
Value w13385(const Call& c) { (void)c;   const double w_81522 = num(c.fn->held_()[0]);  Value e_81523 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_81522 + (num(e_81523) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_81522 + (num(e_81523) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_81522 + (num(e_81523) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_81522 + (num(e_81523) * 1.05))))))})});
}
// function 97018
Value w13478(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_82094 = c.fn->held_()[0]; const Value rough_82093 = c.fn->held_()[1]; const Value fan2_82091 = c.fn->held_()[2]; const Value crag2_82095 = c.fn->held_()[3]; const Value near15_82089 = c.fn->held_()[4]; const Value far8_82090 = c.fn->held_()[5]; const Value w_82092 = c.fn->held_()[6];  Value X_82096 = c[0]; Value z_82097 = c[1]; Value base11_82098 = c[2]; Value k_82099 = c[3]; Value sd_82100 = c[4]; 
double off3_82101 = Jmax(0.0, (num(z_82097) - 40.0)); double n3_82102 = ({ double t194108 = ({ double t194106 = (num(({ const Value t194104[] = {sd_82100, k_82099, Value((num(X_82096) / ((num(z_82097) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t194104, uint32_t(3)); })) * 0.6); (t194106 + (num(({ const Value t194105[] = {sd_82100, add(k_82099, Value(40.0)), Value((num(X_82096) / ((num(z_82097) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t194105, uint32_t(3)); })) * 0.28)); }); (t194108 + (num(({ const Value t194107[] = {sd_82100, add(k_82099, Value(80.0)), Value((num(X_82096) / ((num(z_82097) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t194107, uint32_t(3)); })) * 0.12)); });
if (less(z_82097, Value(60.0), 0)) {
return base11_82098;
}
double s2_82103 = (truthy(side8_82094) ? (num(({ const Value t194109[] = {Value((num(({ const Value t194110[] = {sd_82100, Value(610.0), Value((num(X_82096) / 2300.0))}; call(G.noise_269, undefined, t194110, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t194109, uint32_t(3)); })) * num(side8_82094)) : 0.0); Value low9_82104 = ({ Value t194113 = ({ Value t194112 = add(base11_82098, Value((Jmin(off3_82101, 460.0) * s2_82103))); add(t194112, Value(((num(({ const Value t194111[] = {Value(off3_82101), Value(20.0), Value(160.0)}; call(G.ease_267, undefined, t194111, uint32_t(3)); })) * num(rough_82093)) * ((1.6 * n3_82102) - 0.5)))); }); add(t194113, Value(((Jmax(0.0, (Jmin(num(z_82097), 5200.0) - 260.0)) * num(fan2_82091)) * ((0.55 + (0.75 * n3_82102)) + 0.3)))); });
if ((less(z_82097, Value(3000.0), 0) && !truthy(crag2_82095))) {
return low9_82104;
}
if (less(z_82097, Value(5000.0), 0)) {
{
double e_82111 = ((num(z_82097) * 0.2) + 60.0); double a2_82112 = (1.0 - std::fabs(num(({ const Value t194114[] = {sd_82100, add(k_82099, Value(180.0)), Value((num(X_82096) / (e_82111 * 2.6)))}; call(G.noise_269, undefined, t194114, uint32_t(3)); })))); double b_82113 = (1.0 - std::fabs(num(({ const Value t194115[] = {sd_82100, add(k_82099, Value(190.0)), Value((num(X_82096) / e_82111))}; call(G.noise_269, undefined, t194115, uint32_t(3)); })))); double d_82114 = (1.0 - std::fabs(num(({ const Value t194116[] = {sd_82100, add(k_82099, Value(195.0)), Value((num(X_82096) / (e_82111 * 0.34)))}; call(G.noise_269, undefined, t194116, uint32_t(3)); }))));
return add(low9_82104, Value(((truthy(crag2_82095) ? ({ double t194118 = (num(z_82097) * num(crag2_82095)); (t194118 * num(({ const Value t194117[] = {z_82097, Value(230.0), Value(800.0)}; call(G.ease_267, undefined, t194117, uint32_t(3)); }))); }) : ({ double t194121 = (num(near15_82089) * 0.24); (t194121 * num(({ const Value t194119[] = {({ const Value t194120[] = {sd_82100, add(k_82099, Value(185.0)), Value((num(X_82096) / 3400.0))}; call(G.noise_269, undefined, t194120, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_267, undefined, t194119, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_82112, 3.0))) + (((0.26 * b_82113) * b_82113) * a2_82112)) + ((0.1 * d_82114) * b_82113)))));
}
}
Value top3_82105 = (less(z_82097, Value(9000.0), 0) ? near15_82089 : (less(z_82097, Value(20000.0), 0) ? far8_82090 : Value((num(far8_82090) * 1.6)))); double u_82106 = ({ double t194122 = (num(w_82092) * 0.34); (t194122 + (num(z_82097) * 0.06)); }); double ridge9_82107 = (1.0 - std::fabs(num(({ const Value t194123[] = {sd_82100, add(k_82099, Value(100.0)), Value((num(X_82096) / u_82106))}; call(G.noise_269, undefined, t194123, uint32_t(3)); })))); double r22_82108 = (1.0 - std::fabs(num(({ const Value t194124[] = {sd_82100, add(k_82099, Value(120.0)), Value((num(X_82096) / (u_82106 * 0.36)))}; call(G.noise_269, undefined, t194124, uint32_t(3)); })))); double r32_82109 = (1.0 - std::fabs(num(({ const Value t194125[] = {sd_82100, add(k_82099, Value(140.0)), Value((num(X_82096) / (u_82106 * 0.13)))}; call(G.noise_269, undefined, t194125, uint32_t(3)); })))); Value on14_82110 = ({ const Value t194126[] = {({ const Value t194127[] = {sd_82100, add(k_82099, Value(160.0)), Value((num(X_82096) / (num(w_82092) * 1.4)))}; call(G.noise_269, undefined, t194127, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_267, undefined, t194126, uint32_t(3)); });
return add(low9_82104, Value(((num(top3_82105) * num(on14_82110)) * (((0.16 + (0.58 * Jpow(ridge9_82107, 3.0))) + (((0.3 * r22_82108) * r22_82108) * ridge9_82107)) + ((0.13 * r32_82109) * r22_82108)))));
}
// thorn 97500
Value w13503(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82225 = c[0]; 
Value L5_82227 = Value(array()); Value W9_82228 = Value(array()); double n3_82229 = (3.0 + double(i32((num(f13504(1.0, s2_82225)) * 2.0)) | i32(0.0)));
{ double i_82231 = 0.0;
for (; (i_82231 < n3_82229); (i_82231 = (i_82231 + 1.0))) {
{
double a2_82232 = ({ double t194240 = ((i_82231 - ((n3_82229 - 1.0) / 2.0)) * 0.5); (t194240 + (0.3 * (num(f13504((2.0 + i_82231), s2_82225)) - 0.5))); }); double l_82233 = (0.62 + (0.22 * num(f13504((8.0 + i_82231), s2_82225)))); double x_82234 = ((std::sin(a2_82232) * l_82233) * 0.8); double y_82235 = (std::cos(a2_82232) * l_82233);
(void)({ const Value t194241 = W9_82228; ({ const Value t194242[] = {({ const Value t194243[] = {Value(0.0), Value(0.0), Value((x_82234 * 0.5)), Value((y_82235 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_3055, undefined, t194243, uint32_t(6)); }), ({ const Value t194244[] = {Value((x_82234 * 0.5)), Value((y_82235 * 0.62)), Value(x_82234), Value(y_82235), Value(0.015), Value(0.006)}; call(G.stick2_3055, undefined, t194244, uint32_t(6)); })}; invoke(t194241, NM(2), SITE(122750), t194242, uint32_t(2)); }); });
{ double e_82236 = 0.0;
for (; (e_82236 < 2.0); (e_82236 = (e_82236 + 1.0))) {
(void)({ const Value t194246 = L5_82227; ({ const Value t194247[] = {({ const Value t194248[] = {Value(({ double t194250 = ({ double t194249 = (num(s2_82225) * 5.0); (t194249 + (i_82231 * 3.0)); }); (t194250 + e_82236); })), Value((x_82234 + (0.16 * (num(f13504(({ double t194251 = (20.0 + (i_82231 * 2.0)); (t194251 + e_82236); }), s2_82225)) - 0.5)))), Value(((y_82235 + 0.06) + (0.12 * (num(f13504(({ double t194252 = (40.0 + (i_82231 * 2.0)); (t194252 + e_82236); }), s2_82225)) - 0.3)))), Value((0.2 + (0.07 * num(f13504((60.0 + i_82231), s2_82225))))), Value((0.1 + (0.05 * num(f13504((70.0 + i_82231), s2_82225))))), Value(11.0), Value(0.22)}; call(G.lobe_3056, undefined, t194248, uint32_t(7)); })}; invoke(t194246, NM(2), SITE(122751), t194247, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t194253[] = {({ const Value t194254[] = {L5_82227, W9_82228}; call(G.many2_3054, undefined, t194254, uint32_t(2)); }), G.ball2_3060}; call(G.far4_3058, undefined, t194253, uint32_t(2)); });
}
// tuft2 97589
Value w13519(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82334 = c[0]; 
Value L5_82335 = Value(array()); double n3_82336 = 15.0;
{ double i_82337 = 0.0;
for (; (i_82337 < n3_82336); (i_82337 = (i_82337 + 1.0))) {
{
double u_82338 = (((({ double t194360 = i_82337; (t194360 + (0.7 * (num(({ const Value t194359[] = {s2_82334, Value(i_82337)}; call(G.hash_268, undefined, t194359, uint32_t(2)); })) - 0.5))); }) / (n3_82336 - 1.0)) * 2.0) - 1.0); double r4_82339 = (0.55 + ((0.45 * num(({ const Value t194361[] = {s2_82334, Value(i_82337), Value(2.0)}; call(G.hash_268, undefined, t194361, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_82338))))); double x_82340 = (u_82338 * (0.34 + (0.3 * num(({ const Value t194362[] = {s2_82334, Value(i_82337), Value(3.0)}; call(G.hash_268, undefined, t194362, uint32_t(3)); }))))); double y_82341 = (r4_82339 * (1.0 - ((0.28 * u_82338) * u_82338))); double b_82342 = (u_82338 * 0.2); double w_82343 = 0.026;
(void)({ const Value t194363 = L5_82335; ({ const Value t194364[] = {listed({listed({Value((b_82342 - w_82343)), Value(0.0)}), listed({Value(((b_82342 + ((x_82340 - b_82342) * 0.22)) - (w_82343 * 0.8))), Value((y_82341 * 0.6))}), listed({Value((x_82340 - (Jsign(u_82338) * 0.01))), Value(y_82341)}), listed({Value(((b_82342 + ((x_82340 - b_82342) * 0.22)) + (w_82343 * 0.8))), Value((y_82341 * 0.58))}), listed({Value((b_82342 + w_82343)), Value(0.0)})})}; invoke(t194363, NM(2), SITE(122769), t194364, uint32_t(1)); }); });
}
} }
return ({ const Value t194365[] = {({ const Value t194366[] = {L5_82335}; call(G.many2_3054, undefined, t194366, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far4_3058, undefined, t194365, uint32_t(2)); });
}
// elephants 98006
Value w13584(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82555 = c[0]; Value q2_82556 = c[1]; Value T6_82557 = c[2]; 
Value n3_82558 = ({ const Value t194656[] = {T6_82557, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_3098, undefined, t194656, uint32_t(4)); }); Value l_82559 = ({ const Value t194657 = global(NM(122), SITE(122890)); ({ const Value t194658[] = {made(SHAPE(6), {n3_82558}), Value(function(w13585, "", 2, {}, 2))}; invoke(t194657, NM(123), SITE(122891), t194658, uint32_t(2)); }); });
if (less(({ const Value t194659 = T6_82557; ({ const Value t194660[] = {Value(3.0)}; invoke(t194659, NM(61), SITE(122892), t194660, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2983(K2_82555, q2_82556, T6_82557, l_82559, n3_82558, 6.2, 1.2, 130.0, made(SHAPE(2018), {Value(function(w13586, "each", 1, {K2_82555, l_82559, T6_82557}, 2))}));
} else {
(void)({ double t194661 = (6.0 * num(n3_82558)); f2981(K2_82555, q2_82556, T6_82557, l_82559, n3_82558, t194661, made(SHAPE(2019), {Value(1.6), Value(0.0), Value(function(w13587, "each", 1, {K2_82555}, 2))})); });
}
if (less(({ const Value t194662 = T6_82557; ({ const Value t194663[] = {Value(5.0)}; invoke(t194662, NM(61), SITE(122893), t194663, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_82564 = 0.0;
for (; (j_82564 < 3.0); (j_82564 = (j_82564 + 1.0))) {
(void)({ const Value t194665 = K2_82555; ({ const Value t194666[] = {TX(1327), Value(({ double t194667 = (num(get(q2_82556, NM(103), SITE(122894))) - 8.0); (t194667 + (j_82564 * 1.4)); })), Value((num(get(q2_82556, NM(493), SITE(122895))) - 2.0)), made(SHAPE(2020), {Value(1.0), Value(0.7)})}; invoke(t194665, NM(1152), SITE(122896), t194666, uint32_t(4)); }); });
} }
}
return undefined;
}
// kraal 98680
Value w13691(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83084 = c[0]; Value i_83085 = c[1]; Value T6_83086 = c[2]; 
if (!truthy(({ const Value t196057[] = {K2_83084, i_83085, Value((-46.0)), Value(46.0)}; call(G.wide2_3118, undefined, t196057, uint32_t(4)); }))) {
return undefined;
}
double n3_83087 = (3.0 + double(i32((num(({ const Value t196058 = T6_83086; ({ const Value t196059[] = {Value(1.0)}; invoke(t196058, NM(61), SITE(123775), t196059, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit8_83088 = ({ const Value t196060[] = {K2_83084}; call(G.lampOn2_3115, undefined, t196060, uint32_t(1)); }); Value wall6_83089 = ({ Value t196063 = G.CLAY3_3089; element(t196063, double(i32((num(({ const Value t196061 = T6_83086; ({ const Value t196062[] = {Value(2.0)}; invoke(t196061, NM(61), SITE(123776), t196062, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_83090 = (equal(get(get(K2_83084, NM(501), SITE(123777)), NM(650), SITE(123778)), TX(13074)) || equal(get(K2_83084, NM(647), SITE(123779)), TX(13074)));
{
double x_83096 = (f13692((n3_83087 - 1.0), n3_83087, T6_83086) + 15.0); Value P15_83097 = ({ const Value t196064[] = {K2_83084, i_83085, T6_83086, Value(x_83096)}; call(G.at9_3117, undefined, t196064, uint32_t(4)); }); Value R6_83098 = ({ Value t196065 = get(T6_83086, NM(559), SITE(123780)); f2975(K2_83084, P15_83097, t196065, 0.0, 8.5, get(i_83085, NM(492), SITE(123781))); });
(void)({ const Value t196066 = R6_83098; invoke(t196066, NM(158), SITE(123782), nullptr, uint32_t(0)); });
{ double j_83099 = 0.0;
for (; (j_83099 < 4.0); (j_83099 = (j_83099 + 1.0))) {
(void)({ const Value t196068 = K2_83084; ({ const Value t196069[] = {(home2_83090 ? TX(1610) : (less(({ const Value t196070 = T6_83086; ({ const Value t196071[] = {Value(9.0)}; invoke(t196070, NM(61), SITE(123783), t196071, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1610) : TX(1142))), Value(({ double t196072 = (num(add(get(i_83085, NM(103), SITE(123784)), Value(x_83096))) - 5.0); (t196072 + (j_83099 * 3.2)); })), get(i_83085, NM(493), SITE(123785)), made(SHAPE(2051), {Value((truthy(double(i32(j_83099) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t196073 = get(K2_83084, NM(502), SITE(123786)); add(t196073, Value(j_83099)); }), Value(((j_83099 == 2.0) ? 0.8 : 0.1)), TX(13075), Value(double(i32(j_83099) & i32(3.0)))})}; invoke(t196068, NM(1152), SITE(123787), t196069, uint32_t(4)); }); });
} }
(void)({ const Value t196074 = R6_83098; invoke(t196074, NM(149), SITE(123788), nullptr, uint32_t(0)); });
}
{ double e_83100 = 0.0;
for (; (e_83100 < n3_83087); (e_83100 = (e_83100 + 1.0))) {
{
Value P15_83101 = ({ const Value t196076[] = {K2_83084, i_83085, T6_83086, Value(f13692(e_83100, n3_83087, T6_83086))}; call(G.at9_3117, undefined, t196076, uint32_t(4)); });
if (truthy(({ const bool t196079 = less(({ const Value t196077 = T6_83086; ({ const Value t196078[] = {Value((40.0 + e_83100))}; invoke(t196077, NM(61), SITE(123789), t196078, uint32_t(1)); }); }), Value(0.24), 0); !t196079 ? Value(t196079) : Value(e_83100); }))) { (void)({ const Value t196080[] = {K2_83084, P15_83101, get(T6_83086, NM(559), SITE(123790)), ({ Value t196081 = get(i_83085, NM(492), SITE(123791)); add(t196081, Value(e_83100)); }), made(SHAPE(523), {Value((-3.0)), Value(6.2), lit8_83088, Value(false)})}; call(G.tinhouse_7654, undefined, t196080, uint32_t(5)); });
 } else { (void)({ const Value t196082[] = {K2_83084, P15_83101, get(T6_83086, NM(559), SITE(123792)), ({ Value t196083 = get(i_83085, NM(492), SITE(123793)); add(t196083, Value((e_83100 * 3.0))); }), made(SHAPE(2052), {Value((2.1 + (0.7 * num(({ const Value t196084 = T6_83086; ({ const Value t196085[] = {Value((50.0 + e_83100))}; invoke(t196084, NM(61), SITE(123794), t196085, uint32_t(1)); }); }))))), (less(({ const Value t196086 = T6_83086; ({ const Value t196087[] = {Value((60.0 + e_83100))}; invoke(t196086, NM(61), SITE(123795), t196087, uint32_t(1)); }); }), Value(0.6), 0) ? wall6_83089 : ({ 0.0; undefined; })), lit8_83088})}; call(G.rondavel_7653, undefined, t196082, uint32_t(5)); });
 }
}
} }
Value Q6_83092 = ({ const Value t196088[] = {K2_83084, i_83085, T6_83086, Value((f13692(0.0, n3_83087, T6_83086) - 6.0))}; call(G.at9_3117, undefined, t196088, uint32_t(4)); });
if (less(({ const Value t196089 = T6_83086; ({ const Value t196090[] = {Value(3.0)}; invoke(t196089, NM(61), SITE(123796), t196090, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2974(K2_83084, Q6_83092, get(T6_83086, NM(559), SITE(123797)), 0.0, MISSING);
} else {
(void)({ double t196092 = (num(({ Value t196091 = get(i_83085, NM(103), SITE(123798)); add(t196091, Value(f13692(0.0, n3_83087, T6_83086))); })) - 7.0); Value t196093 = get(i_83085, NM(493), SITE(123799)); Value t196094 = get(i_83085, NM(492), SITE(123800)); f2980(K2_83084, TX(13076), Value(t196092), t196093, Value(7.0), t196094, get(T6_83086, NM(559), SITE(123801)), undefined, undefined); });
}
Value W9_83093 = ({ const Value t196095[] = {K2_83084, i_83085, T6_83086, Value((f13692(1.0, n3_83087, T6_83086) - 3.6))}; call(G.at9_3117, undefined, t196095, uint32_t(4)); });
(void)({ const Value t196096[] = {K2_83084, ({ const Value t196097[] = {K2_83084, get(i_83085, NM(492), SITE(123802)), Value(0.0)}; call(G.day10_3080, undefined, t196097, uint32_t(3)); }), Value(function(w13693, "", 0, {W9_83093, T6_83086, i_83085}, 2))}; call(G.show_3082, undefined, t196096, uint32_t(3)); });
Value nite_83094 = ({ const Value t196098[] = {K2_83084, get(i_83085, NM(492), SITE(123803))}; call(G.lamp4_3081, undefined, t196098, uint32_t(2)); });
(void)({ const Value t196099[] = {K2_83084, nite_83094, Value(function(w13694, "", 0, {K2_83084, i_83085, T6_83086, Value(n3_83087)}, 2))}; call(G.show_3082, undefined, t196099, uint32_t(3)); });
(void)({ const Value t196100[] = {K2_83084, Value((1.0 - num(nite_83094))), Value(function(w13695, "", 0, {K2_83084, i_83085, Value(n3_83087), T6_83086}, 2))}; call(G.show_3082, undefined, t196100, uint32_t(3)); });
return undefined;
}
// market 98991
Value w13730(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83277 = c[0]; Value i_83278 = c[1]; Value T6_83279 = c[2]; 
if (!truthy(({ const Value t196773[] = {K2_83277, i_83278, Value((-26.0)), Value(26.0)}; call(G.wide2_3118, undefined, t196773, uint32_t(4)); }))) {
return undefined;
}
Value wood5_83280 = ({ const Value t196774 = T6_83279; ({ const Value t196775[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t196774, NM(559), SITE(124310), t196775, uint32_t(1)); }); }); Value on14_83281 = ({ const Value t196776[] = {K2_83277, get(i_83278, NM(492), SITE(124311)), Value((-2.0))}; call(G.day10_3080, undefined, t196776, uint32_t(3)); }); Value nite_83282 = ({ const Value t196777[] = {K2_83277, get(i_83278, NM(492), SITE(124312))}; call(G.lamp4_3081, undefined, t196777, uint32_t(2)); });
for (Walk t196778(listed({Value((-23.0)), Value(24.0)})); t196778.next();) { Value a2_83283 = t196778.now();
(void)({ Value t196779 = add(get(i_83278, NM(103), SITE(124313)), a2_83283); Value t196780 = add(get(i_83278, NM(493), SITE(124314)), Value(1.0)); Value t196781 = add(get(i_83278, NM(492), SITE(124315)), a2_83283); f2980(K2_83277, TX(2176), t196779, t196780, Value(8.0), t196781, get(T6_83279, NM(559), SITE(124316)), undefined, undefined); });
}
{ Box* e_83284 = box(Value(0.0));
for (bool t196782 = false;; t196782 = true) { if (t196782) { e_83284 = box(e_83284->v); (e_83284->v = Value((num(e_83284->v) + 1.0)));
 } if (!less(e_83284->v, Value(7.0), 0)) break;
{
Value P15_83285 = ({ const Value t196783[] = {K2_83277, i_83278, T6_83279, Value(((-18.0) + (num(e_83284->v) * 5.6)))}; call(G.at9_3117, undefined, t196783, uint32_t(4)); }); double h4_83286 = (2.0 + (0.5 * num(({ const Value t196784 = T6_83279; ({ const Value t196785[] = {e_83284->v}; invoke(t196784, NM(61), SITE(124317), t196785, uint32_t(1)); }); })))); Value cl_83287 = ({ Value t196787 = G.STRONG_3088; element(t196787, Jmod(num(({ Value t196786 = get(i_83278, NM(492), SITE(124318)); add(t196786, Value((num(e_83284->v) * 4.0))); })), 9.0)); });
(void)({ const Value t196788 = P15_83285; ({ const Value t196789[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_83286)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_83286 + 0.2))})})}), wood5_83280, Value(Jmax(1.1, (0.08 * num(get(P15_83285, NM(302), SITE(124319))))))}; invoke(t196788, NM(210), SITE(124320), t196789, uint32_t(3)); }); });
if (truthy(double(i32(num(e_83284->v)) & i32(1.0)))) {
{
Value l_83288 = listed({listed({Value((-2.6)), Value((h4_83286 - 0.1))}), listed({Value(0.0), Value((h4_83286 + 0.9))}), listed({Value(2.7), Value((h4_83286 + 0.1))})});
{ double q2_83289 = 6.0;
for (; (q2_83289 >= 0.0); (q2_83289 = (q2_83289 - 1.0))) {
(void)({ const Value t196791 = l_83288; ({ const Value t196792[] = {listed({Value(((-2.6) + (q2_83289 * 0.88))), Value(((h4_83286 - 0.3) + (truthy(double(i32(q2_83289) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t196791, NM(2), SITE(124321), t196792, uint32_t(1)); }); });
} }
(void)({ const Value t196793 = P15_83285; ({ const Value t196794[] = {l_83288, ({ const Value t196795 = T6_83279; ({ const Value t196796[] = {cl_83287}; invoke(t196795, NM(559), SITE(124322), t196796, uint32_t(1)); }); })}; invoke(t196793, NM(562), SITE(124323), t196794, uint32_t(2)); }); });
}
} else {
(void)({ const Value t196797 = P15_83285; ({ const Value t196798[] = {listed({listed({Value((-2.5)), Value((h4_83286 - 0.15))}), listed({Value((-2.3)), Value((h4_83286 + 0.15))}), listed({Value(2.4), Value((h4_83286 + 0.35))}), listed({Value(2.6), Value(h4_83286)})}), ({ const Value t196799 = T6_83279; ({ const Value t196800[] = {cl_83287}; invoke(t196799, NM(559), SITE(124324), t196800, uint32_t(1)); }); })}; invoke(t196797, NM(562), SITE(124325), t196798, uint32_t(2)); }); });
}
(void)({ const Value t196801[] = {K2_83277, on14_83281, Value(function(w13731, "", 0, {P15_83285, wood5_83280, T6_83279, Value(reinterpret_cast<uint64_t>(e_83284), 0)}, 2))}; call(G.show_3082, undefined, t196801, uint32_t(3)); });
if (less(nite_83282, Value(0.01), 1)) {
{
(void)({ const Value t196802 = P15_83285; ({ const Value t196803[] = {Value(0.0), Value((h4_83286 - 0.3)), Value(0.09), ({ const Value t196804 = K2_83277; ({ const Value t196805[] = {G.WARM13_3086, Value((0.95 * num(nite_83282)))}; invoke(t196804, NM(555), SITE(124326), t196805, uint32_t(2)); }); })}; invoke(t196802, NM(349), SITE(124327), t196803, uint32_t(4)); }); });
(void)({ const Value t196806[] = {K2_83277, ({ const Value t196807 = P15_83285; ({ const Value t196808[] = {Value(0.0)}; invoke(t196807, NM(477), SITE(124328), t196808, uint32_t(1)); }); }), ({ const Value t196809 = P15_83285; ({ const Value t196810[] = {Value((h4_83286 - 0.4))}; invoke(t196809, NM(560), SITE(124329), t196810, uint32_t(1)); }); }), Value((2.4 * num(get(P15_83285, NM(302), SITE(124330))))), G.WARM13_3086, Value((0.4 * num(nite_83282)))}; call(G.glow2_2826, undefined, t196806, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t196811[] = {K2_83277, on14_83281, Value(function(w13732, "", 0, {K2_83277, i_83278}, 2))}; call(G.show_3082, undefined, t196811, uint32_t(3)); });
return undefined;
}
// function 100634
Value w13895(const Call& c) { (void)c;   const Value f3_83977 = c.fn->held_()[0];  Value __83978 = c[0]; Value i_83979 = c[1]; 
return ({ const Value t198852[] = {add(i_83979, Value(1.0))}; call(f3_83977, undefined, t198852, uint32_t(1)); });
}
// X 100678
double f13903(double u_84041, double bend4_84034) { 
return ((bend4_84034 * u_84041) * u_84041);
}
// chir 100831
Value w13920(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84166 = c[0]; 
double b_84167 = (0.05 * (num(({ const Value t199110[] = {s2_84166, Value(1.0)}; call(G.hash_268, undefined, t199110, uint32_t(2)); })) - 0.5)); double top3_84168 = 0.97; double low9_84169 = (0.52 + (0.1 * num(({ const Value t199111[] = {s2_84166, Value(2.0)}; call(G.hash_268, undefined, t199111, uint32_t(2)); })))); Value bark2_84170 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((b_84167 - 0.006)), Value(0.93)}), listed({Value((b_84167 + 0.006)), Value(0.93)}), listed({Value(0.017), Value(0.0)})}); Value m3_84171 = listed({bark2_84170}); double n3_84172 = (9.0 + double(i32((num(({ const Value t199112[] = {s2_84166, Value(3.0)}; call(G.hash_268, undefined, t199112, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_84174 = 0.0;
for (; (i_84174 < n3_84172); (i_84174 = (i_84174 + 1.0))) {
{
double u_84175 = ((i_84174 + 0.5) / n3_84172); Value y_84176 = ({ const Value t199114[] = {Value((low9_84169 + 0.02)), Value((top3_84168 - 0.07)), Value(u_84175)}; call(G.mix3_265, undefined, t199114, uint32_t(3)); }); double d_84177 = (truthy(double(i32(i_84174) & i32(1.0))) ? 1.0 : (-1.0)); double r4_84178 = ((0.05 + (0.125 * std::sin((M_PI * Jmin(1.0, (0.2 + (u_84175 * 0.85))))))) * (0.75 + (0.5 * num(({ const Value t199115[] = {s2_84166, Value(i_84174), Value(4.0)}; call(G.hash_268, undefined, t199115, uint32_t(3)); }))))); double x_84179 = ((b_84167 * num(y_84176)) + (d_84177 * r4_84178));
(void)({ const Value t199116 = m3_84171; ({ const Value t199117[] = {({ const Value t199118[] = {Value((b_84167 * num(y_84176))), Value((num(y_84176) - 0.035)), Value(x_84179), y_84176, Value(0.006), Value(0.004)}; call(G.stick3_3184, undefined, t199118, uint32_t(6)); })}; invoke(t199116, NM(2), SITE(125667), t199117, uint32_t(1)); }); });
(void)({ const Value t199119 = m3_84171; ({ const Value t199120[] = {({ const Value t199121[] = {Value(({ double t199122 = (num(s2_84166) * 7.0); (t199122 + i_84174); })), Value(x_84179), add(y_84176, Value(0.012)), Value((0.07 + (0.022 * num(({ const Value t199123[] = {s2_84166, Value(i_84174), Value(5.0)}; call(G.hash_268, undefined, t199123, uint32_t(3)); }))))), Value((0.043 + (0.012 * num(({ const Value t199124[] = {s2_84166, Value(i_84174), Value(6.0)}; call(G.hash_268, undefined, t199124, uint32_t(3)); }))))), Value(9.0), Value(0.34)}; call(G.blob2_3187, undefined, t199121, uint32_t(7)); })}; invoke(t199119, NM(2), SITE(125668), t199120, uint32_t(1)); }); });
}
} }
(void)({ const Value t199125 = m3_84171; ({ const Value t199126[] = {({ const Value t199127[] = {Value((num(s2_84166) * 3.0)), Value(b_84167), Value((top3_84168 - 0.04)), Value(0.075), Value(0.05), Value(9.0), Value(0.32)}; call(G.blob2_3187, undefined, t199127, uint32_t(7)); })}; invoke(t199125, NM(2), SITE(125669), t199126, uint32_t(1)); }); });
Value g_84173 = ({ const Value t199128[] = {m3_84171}; call(G.many3_3183, undefined, t199128, uint32_t(1)); });
(void)({ const Value t199129 = bark2_84170; set(g_84173, NM(52), t199129, SITE(125670)); t199129; });
(void)({ const double t199130 = 12.0; set(g_84173, NM(56), Value(t199130), SITE(125671)); t199130; });
(void)({ const Value t199131 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((b_84167 - 0.008)), Value(low9_84169)}), listed({Value((-0.13)), Value((low9_84169 + 0.06))}), listed({Value((-0.17)), Value(0.74)}), listed({Value((-0.1)), Value(0.92)}), listed({Value(b_84167), Value(1.0)}), listed({Value(0.12), Value(0.9)}), listed({Value(0.17), Value(0.72)}), listed({Value(0.11), Value((low9_84169 + 0.05))}), listed({Value((b_84167 + 0.008)), Value(low9_84169)}), listed({Value(0.014), Value(0.0)})}); set(g_84173, NM(57), t199131, SITE(125672)); t199131; });
return g_84173;
}
// gable 104250
Value f14124(double a2_85672, double w_85673, double y_85674, double h4_85675, Value P15_85665, Value wall6_85667, double k_85664, Value beam2_85668, Value T6_85662, Value roof6_85669, Value K2_85660, Value r4_85663) { Globals& G = *now_; 
(void)({ const Value t203473 = P15_85665; ({ const Value t203474[] = {listed({listed({Value((a2_85672 - w_85673)), Value(y_85674)}), listed({Value((a2_85672 - w_85673)), Value((y_85674 + 3.2))}), listed({Value(a2_85672), Value(((y_85674 + 3.2) + h4_85675))}), listed({Value((a2_85672 + w_85673)), Value((y_85674 + 3.2))}), listed({Value((a2_85672 + w_85673)), Value(y_85674)})}), wall6_85667}; invoke(t203473, NM(562), SITE(128450), t203474, uint32_t(2)); }); });
if (!(k_85664 == 1.0)) {
(void)({ const Value t203475 = P15_85665; ({ const Value t203476[] = {listed({listed({listed({Value((a2_85672 - w_85673)), Value((y_85674 + 3.2))}), listed({Value((a2_85672 + w_85673)), Value((y_85674 + 3.2))})}), listed({listed({Value((a2_85672 - (w_85673 * 0.5))), Value(y_85674)}), listed({Value((a2_85672 - (w_85673 * 0.5))), Value(((y_85674 + 3.2) + (h4_85675 * 0.5)))})}), listed({listed({Value((a2_85672 + (w_85673 * 0.5))), Value(y_85674)}), listed({Value((a2_85672 + (w_85673 * 0.5))), Value(((y_85674 + 3.2) + (h4_85675 * 0.5)))})}), listed({listed({Value(a2_85672), Value((y_85674 + 3.2))}), listed({Value(a2_85672), Value(((y_85674 + 3.2) + h4_85675))})}), listed({listed({Value((a2_85672 - w_85673)), Value((y_85674 + 1.0))}), listed({Value((a2_85672 - (w_85673 * 0.5))), Value((y_85674 + 3.2))})}), listed({listed({Value((a2_85672 + w_85673)), Value((y_85674 + 1.0))}), listed({Value((a2_85672 + (w_85673 * 0.5))), Value((y_85674 + 3.2))})})}), beam2_85668, Value(Jmax(1.0, (0.18 * num(get(T6_85662, NM(302), SITE(128451))))))}; invoke(t203475, NM(210), SITE(128452), t203476, uint32_t(3)); }); });
}
(void)({ const Value t203477 = P15_85665; ({ const Value t203478[] = {listed({listed({listed({Value(((a2_85672 - w_85673) - 0.7)), Value((y_85674 + 2.6))}), listed({Value(a2_85672), Value(((y_85674 + 3.4) + h4_85675))}), listed({Value(((a2_85672 + w_85673) + 0.7)), Value((y_85674 + 2.6))})})}), roof6_85669, Value(Jmax(1.6, (0.5 * num(get(T6_85662, NM(302), SITE(128453))))))}; invoke(t203477, NM(210), SITE(128454), t203478, uint32_t(3)); }); });
(void)({ const Value t203479 = P15_85665; ({ const Value t203480[] = {Value((a2_85672 - 0.8)), Value((y_85674 + 0.8)), Value(1.6), Value(1.6), ({ const Value t203481[] = {K2_85660, ({ const Value t203482[] = {Value(double(i32((30.0 + a2_85672)) | i32(0.0)))}; call(r4_85663, undefined, t203482, uint32_t(1)); })}; call(G.pane7_3173, undefined, t203481, uint32_t(2)); })}; invoke(t203479, NM(476), SITE(128455), t203480, uint32_t(5)); }); });
return undefined;
}
// bay 105073
Value w14201(const Call& c) { (void)c;     Value high4_86266 = c[0]; Value far8_86267 = c[1]; 
return Value(function(w14202, "", 5, {far8_86267, high4_86266}, 2));
}
// cloth 106211
Value w14281(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86831 = c[0]; Value X_86832 = c[1]; Value z_86833 = c[2]; Value dir_86834 = c[3]; Value l_86835 = c[4]; Value col_86836 = c[5]; Value ink2_86837 = c[6]; 
const Value t206858 = listOf(({ const Value t206857[] = {K2_86831, X_86832, z_86833}; call(G.foot4_3225, undefined, t206857, uint32_t(3)); })); Value x_86838 = element(t206858, 0.0); Value y_86839 = element(t206858, 1.0); Value m3_86840 = element(t206858, 2.0); Value P15_86841 = ({ const Value t206859[] = {K2_86831, x_86838, y_86839, m3_86840, ({ const Value t206860 = ink2_86837; truthy(t206860) ? t206860 : get(K2_86831, NM(190), SITE(130461)); }), dir_86834}; call(G.pen5_3174, undefined, t206859, uint32_t(6)); });
(void)({ const double t206861 = 0.8; set(get(K2_86831, NM(186), SITE(130462)), NM(290), Value(t206861), SITE(130463)); t206861; });
(void)({ const Value t206862 = P15_86841; ({ const Value t206863[] = {l_86835, ({ const Value t206864 = K2_86831; ({ const Value t206865[] = {({ const Value t206866 = K2_86831; ({ const Value t206867[] = {({ const Value t206868 = K2_86831; ({ const Value t206869[] = {z_86833, ({ const Value t206870 = get(K2_86831, NM(207), SITE(130464)); ({ const Value t206871[] = {col_86836}; invoke(t206870, NM(193), SITE(130465), t206871, uint32_t(1)); }); })}; invoke(t206868, NM(372), SITE(130466), t206869, uint32_t(2)); }); }), get(get(K2_86831, NM(207), SITE(130467)), NM(104), SITE(130468)), Value((0.3 * num(get(get(K2_86831, NM(207), SITE(130469)), NM(65), SITE(130470)))))}; invoke(t206866, NM(556), SITE(130471), t206867, uint32_t(3)); }); })}; invoke(t206864, NM(555), SITE(130472), t206865, uint32_t(1)); }); })}; invoke(t206862, NM(562), SITE(130473), t206863, uint32_t(2)); }); });
return P15_86841;
}
// room3 108039
Value w14420(const Call& c) { (void)c;     Value K2_87334 = c[0]; Value X_87335 = c[1]; Value w_87336 = c[2]; 
return ({ const Value t207955 = ({ const Value t207951 = K2_87334; ({ const Value t207952[] = {X_87335, add(Value(9.0), w_87336)}; invoke(t207951, NM(598), SITE(131122), t207952, uint32_t(2)); }); }); !truthy(t207955) ? t207955 : Value(!truthy(({ const Value t207953 = get(K2_87334, NM(450), SITE(131123)); ({ const Value t207954[] = {Value(function(w14421, "", 1, {X_87335, w_87336}, 2))}; invoke(t207953, NM(73), SITE(131124), t207954, uint32_t(1)); }); }))); });
}
// beach2 108331
Value w14468(const Call& c) { Globals& G = *now_; (void)c;     Value X_87542 = c[0]; Value z_87543 = c[1]; Value base11_87544 = c[2]; Value k_87545 = c[3]; Value sd_87546 = c[4]; 
Value shore6_87547 = ({ const Value t208396[] = {sd_87546, X_87542}; call(G.SHORE_3178, undefined, t208396, uint32_t(2)); }); Value n3_87548 = ({ const Value t208397[] = {sd_87546, k_87545, X_87542, Value(((num(z_87543) * 0.42) + 230.0)), Value(((num(z_87543) * 0.15) + 70.0)), Value(((num(z_87543) * 0.05) + 22.0))}; call(G.N32_3389, undefined, t208397, uint32_t(6)); });
if (less(z_87543, shore6_87547, 0)) {
return ({ Value t208402 = ({ const Value t208398[] = {Value((num(base11_87544) - 0.6)), ({ const Value t208399[] = {Value(Jmax(2.2, (num(base11_87544) - 3.4))), Value(0.9), ({ const Value t208400[] = {z_87543, Value(58.0), shore6_87547}; call(G.ease_267, undefined, t208400, uint32_t(3)); })}; call(G.mix3_265, undefined, t208399, uint32_t(3)); }), ({ const Value t208401[] = {z_87543, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t208401, uint32_t(3)); })}; call(G.mix3_265, undefined, t208398, uint32_t(3)); }); add(t208402, Value((0.2 * num(n3_87548)))); });
}
double cape2_87549 = (less(z_87543, Value(700.0), 1) ? (num(({ const Value t208403[] = {sd_87546, add(k_87545, Value(200.0)), Value((num(X_87542) / ((num(z_87543) * 0.5) + 700.0)))}; call(G.noise_269, undefined, t208403, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_87549 > 0.0) ? Value(({ double t208404 = ((1.0 - std::exp(((-cape2_87549) * 3.0))) * (90.0 + (num(z_87543) * 0.03))); (t208404 * (0.7 + (0.5 * num(n3_87548)))); })) : ({ const Value t208405[] = {Value(8.0), z_87543}; call(G.deep2_3394, undefined, t208405, uint32_t(2)); }));
}
// species 109072
Value w14499(const Call& c) { (void)c;     Value r4_87585 = c[0]; 
return (less(r4_87585, Value(0.5), 0) ? listed({TX(12610), Value(7.0), Value(12.0)}) : listed({TX(34), Value(7.0), Value(12.0)}));
}
// q2 109934
Value f14565(double v_87944, double x_87940, double y_87941) { 
double b_87945 = (M_PI * (1.0 - (v_87944 / 6.0)));
return listed({Value((x_87940 + (std::cos(b_87945) * 5.4))), Value(((y_87941 + 6.6) + (std::sin(b_87945) * 4.0)))});
}
// function 110100
Value w14581(const Call& c) { (void)c;     Value x_88073 = c[0]; 
return listed({listed({x_88073, Value(2.3)}), listed({add(x_88073, Value(0.3)), Value(3.4)}), listed({x_88073, Value(4.3)})});
}
// function 110114
Value w14583(const Call& c) { (void)c;   const double w_88080 = num(c.fn->held_()[0]);  Value __88083 = c[0]; Value e_88084 = c[1]; 
return listed({listed({Value(((((-w_88080) / 2.0) - 2.0) + ((num(e_88084) * (w_88080 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_88080) / 2.0) - 2.0) + ((num(e_88084) * (w_88080 + 4.0)) / 6.0))), Value(3.4)})});
}
// R6 110471
Value f14609(double x_88319, double d_88320, double h4_88321, Value f3_88322, Value P15_88314, Value b_88316) { 
(void)({ const Value t210645 = P15_88314; ({ const Value t210646[] = {listed({listed({Value((x_88319 - d_88320)), Value(0.0)}), listed({Value((x_88319 - d_88320)), Value((h4_88321 * 0.84))}), listed({Value((x_88319 - (d_88320 * 0.4))), Value((h4_88321 * 0.93))}), listed({Value(x_88319), Value(h4_88321)}), listed({Value((x_88319 + (d_88320 * 0.4))), Value((h4_88321 * 0.93))}), listed({Value((x_88319 + d_88320)), Value((h4_88321 * 0.84))}), listed({Value((x_88319 + d_88320)), Value(0.0)})}), f3_88322}; invoke(t210645, NM(562), SITE(132644), t210646, uint32_t(2)); }); });
(void)({ const Value t210647 = P15_88314; ({ const Value t210648[] = {listed({listed({Value((x_88319 - d_88320)), Value(0.0)}), listed({Value((x_88319 - (d_88320 * 2.1))), Value(0.0)}), listed({Value((x_88319 - d_88320)), Value((h4_88321 * 0.14))})}), b_88316}; invoke(t210647, NM(562), SITE(132645), t210648, uint32_t(2)); }); });
(void)({ const Value t210649 = P15_88314; ({ const Value t210650[] = {listed({listed({Value((x_88319 + d_88320)), Value(0.0)}), listed({Value((x_88319 + (d_88320 * 2.1))), Value(0.0)}), listed({Value((x_88319 + d_88320)), Value((h4_88321 * 0.14))})}), b_88316}; invoke(t210649, NM(562), SITE(132646), t210650, uint32_t(2)); }); });
(void)({ const Value t210651 = P15_88314; ({ const Value t210652[] = {Value((x_88319 - d_88320)), Value((h4_88321 * 0.4)), Value((d_88320 * 2.0)), Value((h4_88321 * 0.06)), b_88316, Value(false)}; invoke(t210651, NM(476), SITE(132647), t210652, uint32_t(6)); }); });
(void)({ const Value t210653 = P15_88314; ({ const Value t210654[] = {Value((x_88319 - d_88320)), Value((h4_88321 * 0.7)), Value(d_88320), Value((h4_88321 * 0.06)), b_88316, Value(false)}; invoke(t210653, NM(476), SITE(132648), t210654, uint32_t(6)); }); });
return undefined;
}
// kayaks 110880
Value w14649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88613 = c[0]; Value q2_88614 = c[1]; Value T6_88615 = c[2]; 
{ double j_88616 = 0.0;
for (; (j_88616 < 2.0); (j_88616 = (j_88616 + 1.0))) {
{
Value z_88617 = ({ Value t211448 = get(q2_88614, NM(493), SITE(133175)); add(t211448, Value((j_88616 * 9.0))); }); double m3_88618 = ({ Value t211449 = get(K2_88613, NM(116), SITE(133176)); (num(t211449) / num(add(z_88617, get(K2_88613, NM(587), SITE(133177))))); }); Value X_88619 = ({ Value t211455 = get(q2_88614, NM(103), SITE(133178)); add(t211455, element(({ const Value t211450[] = {Value(({ Value t211454 = ({ Value t211453 = get(K2_88613, NM(502), SITE(133179)); add(t211453, Value((num(({ const Value t211451 = T6_88615; ({ const Value t211452[] = {Value(1.0)}; invoke(t211451, NM(61), SITE(133180), t211452, uint32_t(1)); }); })) * 60.0))); }); (num(t211454) - (j_88616 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_3453, undefined, t211450, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t211456 = get(K2_88613, NM(104), SITE(133181)); ({ const Value t211457[] = {X_88619, z_88617}; invoke(t211456, NM(81), SITE(133182), t211457, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_88620 = ({ const Value t211458[] = {K2_88613, ({ const Value t211459 = K2_88613; ({ const Value t211460[] = {X_88619, z_88617}; invoke(t211459, NM(592), SITE(133183), t211460, uint32_t(2)); }); }), ({ const Value t211461 = K2_88613; ({ const Value t211462[] = {Value(0.0), z_88617}; invoke(t211461, NM(593), SITE(133184), t211462, uint32_t(2)); }); }), Value(m3_88618), get(T6_88615, NM(190), SITE(133185))}; call(G.pen5_3174, undefined, t211458, uint32_t(5)); }); double s2_88621 = std::sin(({ double t211463 = (num(get(K2_88613, NM(502), SITE(133186))) * 2.2); (t211463 + j_88616); }));
(void)({ const Value t211464 = P15_88620; ({ const Value t211465[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t211466 = T6_88615; ({ const Value t211467[] = {(truthy(j_88616) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t211466, NM(204), SITE(133187), t211467, uint32_t(1)); }); })}; invoke(t211464, NM(747), SITE(133188), t211465, uint32_t(2)); }); });
(void)({ const Value t211468 = P15_88620; ({ const Value t211469[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t211470 = T6_88615; ({ const Value t211471[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t211470, NM(204), SITE(133189), t211471, uint32_t(1)); }); }), Value(false)}; invoke(t211468, NM(476), SITE(133190), t211469, uint32_t(6)); }); });
(void)({ const Value t211472 = P15_88620; ({ const Value t211473[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t211474 = T6_88615; ({ const Value t211475[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t211474, NM(204), SITE(133191), t211475, uint32_t(1)); }); }), Value(false)}; invoke(t211472, NM(349), SITE(133192), t211473, uint32_t(5)); }); });
(void)({ const Value t211476 = P15_88620; ({ const Value t211477[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_88621)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_88621)))})})}), get(T6_88615, NM(190), SITE(133193)), Value(1.2)}; invoke(t211476, NM(210), SITE(133194), t211477, uint32_t(3)); }); });
}
} }
return undefined;
}
// gatoreyes 110994
Value w14664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88702 = c[0]; Value q2_88703 = c[1]; Value T6_88704 = c[2]; 
const Value t211724 = K2_88702; needObject(t211724); Value c2_88705 = get(t211724, NM(186), SITE(133360)); Value css12_88706 = get(t211724, NM(555), SITE(133361)); Value L5_88707 = get(t211724, NM(207), SITE(133362)); Value lev_88708 = ({ const Value t211725[] = {K2_88702, get(q2_88703, NM(103), SITE(133363))}; call(G.lev__3460, undefined, t211725, uint32_t(2)); }); double a2_88709 = ({ Value t211728 = ({ const Value t211726[] = {get(L5_88707, NM(65), SITE(133364)), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t211726, uint32_t(3)); }); (num(t211728) * ((std::fabs(({ Value t211727 = get(K2_88702, NM(103), SITE(133365)); (num(t211727) - num(get(q2_88703, NM(103), SITE(133366)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_88709 < 0.02)) {
return undefined;
}
{ double j_88710 = 0.0;
for (; (j_88710 < 5.0); (j_88710 = (j_88710 + 1.0))) {
{
double z_88711 = (num(({ Value t211730 = get(q2_88703, NM(493), SITE(133367)); add(t211730, Value((2.0 * j_88710))); })) - 4.0); double X_88712 = ({ double t211733 = (num(get(q2_88703, NM(103), SITE(133368))) - 10.0); (t211733 + (22.0 * num(({ const Value t211731 = T6_88704; ({ const Value t211732[] = {Value(j_88710)}; invoke(t211731, NM(61), SITE(133369), t211732, uint32_t(1)); }); })))); }); double m3_88713 = ({ Value t211734 = get(K2_88702, NM(116), SITE(133370)); (num(t211734) / num(add(Value(z_88711), get(K2_88702, NM(587), SITE(133371))))); }); Value x_88714 = ({ const Value t211735 = K2_88702; ({ const Value t211736[] = {Value(X_88712), Value(z_88711)}; invoke(t211735, NM(592), SITE(133372), t211736, uint32_t(2)); }); }); double y_88715 = (num(({ const Value t211737 = K2_88702; ({ const Value t211738[] = {lev_88708, Value(z_88711)}; invoke(t211737, NM(593), SITE(133373), t211738, uint32_t(2)); }); })) - (0.14 * m3_88713)); double dim15_88716 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t211739 = (num(get(K2_88702, NM(502), SITE(133374))) * 0.23); (t211739 + (j_88710 * 1.9)); }))) * 6.0))));
for (Walk t211740(listed({Value((-0.13)), Value(0.13)})); t211740.next();) { Value d_88717 = t211740.now();
{
(void)({ const Value t211742 = ({ const Value t211741[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_88709 * dim15_88716))}; call(css12_88706, undefined, t211741, uint32_t(2)); }); set(c2_88705, NM(27), t211742, SITE(133375)); t211742; });
(void)({ const Value t211743 = c2_88705; invoke(t211743, NM(119), SITE(133376), nullptr, uint32_t(0)); });
(void)({ const Value t211744 = c2_88705; ({ const Value t211745[] = {add(x_88714, Value(((num(d_88717) * m3_88713) * 1.4))), Value(y_88715), Value(Jmax(1.0, (0.06 * m3_88713))), Value(0.0), Value(G.TAU44_3409)}; invoke(t211744, NM(275), SITE(133377), t211745, uint32_t(5)); }); });
(void)({ const Value t211746 = c2_88705; invoke(t211746, NM(204), SITE(133378), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 111624
Value w14718(const Call& c) { Globals& G = *now_; (void)c;     Value i_88992 = c[0]; 
return listed({get(i_88992, NM(103), SITE(133898)), ({ Value t212512 = G.SHORES2_3499; element(t212512, get(i_88992, NM(478), SITE(133899))); })});
}
// function 112842
Value w14786(const Call& c) { (void)c;     Value __89509 = c[0]; Value k_89510 = c[1]; 
return listed({Value(((-7.6) + (num(k_89510) * 0.66))), Value((truthy(double(i32(num(k_89510)) & i32(1.0))) ? 2.66 : 2.9))});
}
// function 114590
Value w14959(const Call& c) { Globals& G = *now_; (void)c;     Value e_90336 = c[0]; 
return ({ const Value t216438 = ({ const Value t216437[] = {e_90336}; call(G.night6_3560, undefined, t216437, uint32_t(1)); }); !truthy(t216438) ? t216438 : Value(less(get(get(e_90336, NM(501), SITE(136011)), NM(489), SITE(136012)), Value(0.05), 0)); });
}
// at19 114921
double f14976(Value z_90361, Value K2_90354, Value q2_90355, Value eye5_90358) { 
return ({ double t216463 = (num(({ const Value t216461 = get(K2_90354, NM(104), SITE(136040)); ({ const Value t216462[] = {get(q2_90355, NM(103), SITE(136041)), z_90361}; invoke(t216461, NM(81), SITE(136042), t216462, uint32_t(2)); }); })) - num(eye5_90358)); (t216463 / num(add(z_90361, get(K2_90354, NM(587), SITE(136043))))); });
}
// fresh2 115041
Value w14992(const Call& c) { (void)c;     Value q2_90412 = c[0]; 
return made(SHAPE(2137), {q2_90412, ({ const Value t216522 = get(q2_90412, NM(1710), SITE(136097)); ({ const Value t216523[] = {Value(function(w14993, "", 0, {}, 2))}; invoke(t216522, NM(16), SITE(136098), t216523, uint32_t(1)); }); }), ({ const Value t216524 = get(q2_90412, NM(1710), SITE(136099)); ({ const Value t216525[] = {Value(function(w14994, "", 0, {}, 2))}; invoke(t216524, NM(16), SITE(136100), t216525, uint32_t(1)); }); }), ({ const Value t216526 = global(NM(122), SITE(136101)); ({ const Value t216527[] = {made(SHAPE(6), {get(q2_90412, NM(1711), SITE(136102))}), Value(function(w14995, "", 2, {q2_90412}, 2))}; invoke(t216526, NM(123), SITE(136103), t216527, uint32_t(2)); }); }), ({ const Value t216528[] = {get(q2_90412, NM(1711), SITE(136104))}; construct(global(NM(205), SITE(136105)), t216528, uint32_t(1)); }), ({ const Value t216529[] = {get(q2_90412, NM(1711), SITE(136106))}; construct(global(NM(217), SITE(136107)), t216529, uint32_t(1)); }), ({ const Value t216530 = get(q2_90412, NM(1710), SITE(136108)); ({ const Value t216531[] = {Value(function(w14996, "", 0, {}, 2))}; invoke(t216530, NM(16), SITE(136109), t216531, uint32_t(1)); }); }), construct(global(NM(679), SITE(136110)), nullptr, uint32_t(0)), ({ const Value t216532[] = {lengthOf(get(q2_90412, NM(1710), SITE(136111)), SITE(136112))}; construct(global(NM(77), SITE(136113)), t216532, uint32_t(1)); }), ({ const Value t216533[] = {lengthOf(get(q2_90412, NM(1710), SITE(136114)), SITE(136115))}; construct(global(NM(77), SITE(136116)), t216533, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t216534[] = {get(q2_90412, NM(1711), SITE(136117))}; construct(global(NM(205), SITE(136118)), t216534, uint32_t(1)); }), Value(0.0)});
}
// domesNear 115360
Value w15021(const Call& c) { Globals& G = *now_; (void)c;     Value w_90515 = c[0]; Value a2_90516 = c[1]; Value b_90517 = c[2]; 
Value l_90518 = construct(global(NM(306), SITE(136233)), nullptr, uint32_t(0));
for (Walk t216697(listed({a2_90516, Value((num(add(a2_90516, b_90517)) / 2.0)), b_90517})); t216697.next();) { Value s2_90519 = t216697.now();
{
Value c2_90520 = ({ const Value t216698[] = {w_90515, s2_90519}; call(G.chapter_3605, undefined, t216698, uint32_t(2)); });
if (truthy(({ const Value t216702 = ({ const Value t216700 = get(c2_90520, NM(1060), SITE(136234)); !truthy(t216700) ? t216700 : Value(less(({ Value t216699 = get(get(c2_90520, NM(1060), SITE(136235)), NM(331), SITE(136236)); add(t216699, get(get(c2_90520, NM(1060), SITE(136237)), NM(329), SITE(136238))); }), a2_90516, 1)); }); !truthy(t216702) ? t216702 : Value(less(Value(({ Value t216701 = get(get(c2_90520, NM(1060), SITE(136239)), NM(331), SITE(136240)); (num(t216701) - num(get(get(c2_90520, NM(1060), SITE(136241)), NM(329), SITE(136242)))); })), b_90517, 0)); }))) {
(void)({ const Value t216703 = l_90518; ({ const Value t216704[] = {get(c2_90520, NM(1060), SITE(136243))}; invoke(t216703, NM(307), SITE(136244), t216704, uint32_t(1)); }); });
}
}
}
return ({ Arr* t216705 = array(1); spread(t216705, l_90518); Value{t216705}; });
}
// function 119817
Value w15321(const Call& c) { (void)c;   const Value K2_91794 = c.fn->held_()[0]; const Value i_91795 = c.fn->held_()[1];  Value q2_91822 = c[0]; 
return ({ const Value t219634 = get(K2_91794, NM(104), SITE(137868)); ({ const Value t219635[] = {q2_91822, Value((num(get(i_91795, NM(493), SITE(137869))) - 6.0))}; invoke(t219634, NM(81), SITE(137870), t219635, uint32_t(2)); }); });
}
// function 120927
Value w15399(const Call& c) { (void)c;     Value __92250 = c[0]; Value e_92251 = c[1]; 
return Value((Jmod(num(e_92251), 2.0) == 0.0));
}
// shape8 122105
Value w15527(const Call& c) { (void)c;     Value k_92983 = c[0]; Value f3_92984 = c[1]; Value t222303 = c[2]; if (t222303.undef()) t222303 = Value(6.0); Value n3_92985 = t222303; 
return Value(function(w15528, "", 3, {n3_92985, f3_92984}, 2));
}
// nightly 122763
Value w15568(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93206 = c[0]; Value x_93207 = c[1]; Value y_93208 = c[2]; Value w_93209 = c[3]; Value h4_93210 = c[4]; Value cw_93211 = c[5]; Value ch2_93212 = c[6]; Value seed2_93213 = c[7]; Value t222705 = c[8]; if (t222705.undef()) t222705 = Value(1.0); Value al_93214 = t222705; 
double n3_93215 = (num(({ const Value t222706[] = {K2_93206}; call(G.eve3_3904, undefined, t222706, uint32_t(1)); })) * num(al_93214));
if ((((n3_93215 < 0.03) || less(w_93209, Value(1.0), 0)) || less(h4_93210, Value(1.0), 0))) {
return undefined;
}
double u_93216 = ((double(i32((num(({ const Value t222707[] = {seed2_93213, Value(71.0)}; call(G.hash_268, undefined, t222707, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_93217 = ((double(i32((num(({ const Value t222708[] = {seed2_93213, Value(72.0)}; call(G.hash_268, undefined, t222708, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_93220 = (num(cw_93211) * 2.2); double px3_93221 = ((want_93220 > 10.0) ? 14.0 : ((want_93220 > 5.0) ? 7.0 : 4.0)); Value t_93222 = ({ const Value t222709[] = {K2_93206, Value(px3_93221), Value(f15570(({ double t222711 = (0.45 * num(({ const Value t222710[] = {K2_93206}; call(G.eve3_3904, undefined, t222710, uint32_t(1)); }))); Jmax(t222711, num(f15569(u_93216, 0.75, K2_93206))); }))), Value(f15570((num(f15569(v_93217, 0.35, K2_93206)) * 0.95))), Value(((u_93216 < 0.5) ? f15570((num(f15569(v_93217, 0.55, K2_93206)) * 0.8)) : 0.0))}; call(G.nightTex_3972, undefined, t222709, uint32_t(5)); });
if (!truthy(t_93222)) {
return undefined;
}
const Value t222712 = K2_93206; needObject(t222712); Value c2_93223 = get(t222712, NM(186), SITE(139559)); double sx_93224 = (num(cw_93211) / px3_93221); double sy_93225 = (num(ch2_93212) / px3_93221); double ox_93226 = (num(({ const Value t222713[] = {Value((num(seed2_93213) * 5.0)), Value(16.0)}; call(G.mod2_3958, undefined, t222713, uint32_t(2)); })) * px3_93221); double oy_93227 = (num(({ const Value t222714[] = {Value((num(seed2_93213) * 11.0)), Value(32.0)}; call(G.mod2_3958, undefined, t222714, uint32_t(2)); })) * px3_93221);
(void)({ const Value t222715 = c2_93223; invoke(t222715, NM(35), SITE(139560), nullptr, uint32_t(0)); });
(void)({ const Value t222716 = c2_93223; const Value t222718 = get(t222716, NM(30), SITE(139561)); const double t222719 = (num(t222718) * n3_93215); set(t222716, NM(30), Value(t222719), SITE(139562)); t222719; });
(void)({ const Value t222720 = c2_93223; ({ const Value t222721[] = {x_93207, y_93208}; invoke(t222720, NM(187), SITE(139563), t222721, uint32_t(2)); }); });
(void)({ const Value t222722 = c2_93223; ({ const Value t222723[] = {Value(sx_93224), Value(sy_93225)}; invoke(t222722, NM(188), SITE(139564), t222723, uint32_t(2)); }); });
(void)({ const Value t222724 = c2_93223; ({ const Value t222725[] = {Value((-ox_93226)), Value((-oy_93227))}; invoke(t222724, NM(187), SITE(139565), t222725, uint32_t(2)); }); });
(void)({ const Value t222726 = t_93222; set(c2_93223, NM(27), t222726, SITE(139566)); t222726; });
(void)({ const Value t222727 = c2_93223; ({ const Value t222728[] = {Value(ox_93226), Value(oy_93227), Value((num(w_93209) / sx_93224)), Value((num(h4_93210) / sy_93225))}; invoke(t222727, NM(46), SITE(139567), t222728, uint32_t(4)); }); });
(void)({ const Value t222729 = c2_93223; invoke(t222729, NM(40), SITE(139568), nullptr, uint32_t(0)); });
return undefined;
}
// pleasureship 125302
Value w15671(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93844 = c[0]; Value i_93845 = c[1]; Value T6_93846 = c[2]; 
const Value t224157 = listOf(({ const Value t224153[] = {({ Value t224156 = get(K2_93844, NM(502), SITE(140269)); add(t224156, Value((300.0 * num(({ const Value t224154 = T6_93846; ({ const Value t224155[] = {Value(1.0)}; invoke(t224154, NM(61), SITE(140270), t224155, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_2972, undefined, t224153, uint32_t(4)); })); Value u_93847 = element(t224157, 0.0); Value off3_93848 = element(t224157, 1.0); Value h4_93849 = element(t224157, 2.0); Value z_93850 = add(get(i_93845, NM(493), SITE(140271)), off3_93848); Value P15_93851 = ({ const Value t224158[] = {K2_93844, ({ const Value t224159 = K2_93844; ({ const Value t224160[] = {add(get(i_93845, NM(103), SITE(140272)), u_93847), z_93850}; invoke(t224159, NM(592), SITE(140273), t224160, uint32_t(2)); }); }), ({ const Value t224161 = K2_93844; ({ const Value t224162[] = {Value(0.0), z_93850}; invoke(t224161, NM(593), SITE(140274), t224162, uint32_t(2)); }); }), Value(({ Value t224163 = get(K2_93844, NM(116), SITE(140275)); (num(t224163) / num(add(z_93850, get(K2_93844, NM(587), SITE(140276))))); })), get(T6_93846, NM(49), SITE(140277)), ({ const Value t224164[] = {h4_93849, Value(0.26)}; call(G.broad_2974, undefined, t224164, uint32_t(2)); })}; call(G.pen6_3895, undefined, t224158, uint32_t(6)); }); Value q2_93852 = get(T6_93846, NM(559), SITE(140278));
(void)({ const Value t224165 = P15_93851; ({ const Value t224166[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t224167[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_93852, undefined, t224167, uint32_t(1)); })}; invoke(t224165, NM(562), SITE(140279), t224166, uint32_t(2)); }); });
(void)({ const Value t224168 = P15_93851; ({ const Value t224169[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t224170[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_93852, undefined, t224170, uint32_t(1)); })}; invoke(t224168, NM(562), SITE(140280), t224169, uint32_t(2)); }); });
(void)({ const Value t224171 = P15_93851; ({ const Value t224172[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t224173[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_93852, undefined, t224173, uint32_t(1)); })}; invoke(t224171, NM(476), SITE(140281), t224172, uint32_t(5)); }); });
(void)({ const Value t224174 = P15_93851; ({ const Value t224175[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t224176[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_93852, undefined, t224176, uint32_t(1)); })}; invoke(t224174, NM(476), SITE(140282), t224175, uint32_t(5)); }); });
(void)({ const Value t224177[] = {K2_93844, P15_93851, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_93845, NM(492), SITE(140283)), made(SHAPE(615), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3911, undefined, t224177, uint32_t(10)); });
(void)({ const Value t224178[] = {K2_93844, P15_93851, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_93845, NM(492), SITE(140284)), Value(1.0)), made(SHAPE(615), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3911, undefined, t224178, uint32_t(10)); });
(void)({ const Value t224179 = P15_93851; ({ const Value t224180[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t224181[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_93852, undefined, t224181, uint32_t(1)); })}; invoke(t224179, NM(476), SITE(140285), t224180, uint32_t(5)); }); });
(void)({ const Value t224182 = P15_93851; ({ const Value t224183[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T6_93846, NM(49), SITE(140286)), Value(1.0)}; invoke(t224182, NM(210), SITE(140287), t224183, uint32_t(3)); }); });
(void)({ const Value t224184 = P15_93851; ({ const Value t224185[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t224186[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_93852, undefined, t224186, uint32_t(1)); }), Value(false)}; invoke(t224184, NM(476), SITE(140288), t224185, uint32_t(6)); }); });
return undefined;
}
// solid2 125791
Value w15717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94198 = c[0]; Value X_94199 = c[1]; 
Value w_94200 = get(K2_94198, NM(500), SITE(140836)); Value R6_94201 = get(({ const Value t225258 = w_94200; ({ const Value t225259[] = {X_94199}; invoke(t225258, NM(81), SITE(140837), t225259, uint32_t(1)); }); }), NM(650), SITE(140838)); Value r4_94202 = element(get(get(w_94200, NM(104), SITE(140839)), NM(675), SITE(140840)), R6_94201);
if (truthy(({ const Value t225261 = ({ const bool t225260 = !truthy(r4_94202); t225260 ? Value(t225260) : get(r4_94202, NM(366), SITE(140841)); }); truthy(t225261) ? t225261 : Value(less(get(r4_94202, NM(685), SITE(140842)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_94203 = (truthy(get(r4_94202, NM(3370), SITE(140846))) ? Value(1.0) : ({ const Value t225262 = get(r4_94202, NM(3369), SITE(140843)); !t225262.none() ? t225262 : Value((truthy(get(r4_94202, NM(487), SITE(140845))) ? 0.22 : (truthy(get(r4_94202, NM(1109), SITE(140844))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t225263[] = {get(w_94200, NM(492), SITE(140847)), Value(4801.0), Value(std::floor(((num(X_94199) / G.G11_4041) / 7.0)))}; call(G.hash_268, undefined, t225263, uint32_t(3)); }), p_94203, 0));
}
// scarecrow 126339
Value w15768(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94477 = c[0]; Value q2_94478 = c[1]; Value T6_94479 = c[2]; 
Value P15_94480 = ({ const Value t226017[] = {K2_94477, T6_94479}; call(G.at11_4051, undefined, t226017, uint32_t(2)); }); Value f3_94481 = ({ const Value t226018[] = {K2_94477}; call(G.near6_3171, undefined, t226018, uint32_t(1)); });
(void)({ const Value t226019 = P15_94480; ({ const Value t226020[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t226021[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_94481, undefined, t226021, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_94480, NM(302), SITE(141276))))))}; invoke(t226019, NM(210), SITE(141277), t226020, uint32_t(3)); }); });
(void)({ const Value t226022 = P15_94480; ({ const Value t226023[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t226024[] = {({ Value t226025 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t226025, double(i32(Jmod(num(get(q2_94478, NM(495), SITE(141278))), 3.0)) | i32(0.0))); })}; call(f3_94481, undefined, t226024, uint32_t(1)); })}; invoke(t226022, NM(562), SITE(141279), t226023, uint32_t(2)); }); });
(void)({ const Value t226026 = P15_94480; ({ const Value t226027[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t226028[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_94481, undefined, t226028, uint32_t(1)); })}; invoke(t226026, NM(349), SITE(141280), t226027, uint32_t(4)); }); });
(void)({ const Value t226029 = P15_94480; ({ const Value t226030[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t226031[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_94481, undefined, t226031, uint32_t(1)); })}; invoke(t226029, NM(562), SITE(141281), t226030, uint32_t(2)); }); });
if (less(get(P15_94480, NM(302), SITE(141282)), Value(9.0), 1)) {
(void)({ const Value t226032 = P15_94480; ({ const Value t226033[] = {TX(13754), Value(0.0), Value(1.7), Value(0.01), TX(2)}; invoke(t226032, NM(39), SITE(141283), t226033, uint32_t(5)); }); });
}
{ double e_94482 = 0.0;
for (; (e_94482 < 5.0); (e_94482 = (e_94482 + 1.0))) {
{
double a2_94483 = (3.0 + (e_94482 * 1.2));
(void)({ const Value t226035 = P15_94480; ({ const Value t226036[] = {listed({listed({listed({Value(a2_94483), Value(0.0)}), listed({Value(a2_94483), Value(0.9)})})}), ({ const Value t226037[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_94481, undefined, t226037, uint32_t(1)); }), Value(1.0)}; invoke(t226035, NM(210), SITE(141284), t226036, uint32_t(3)); }); });
double s2_94484 = std::sin(({ double t226038 = (num(get(K2_94477, NM(502), SITE(141285))) * 6.0); (t226038 + e_94482); }));
(void)({ const Value t226039 = P15_94480; ({ const Value t226040[] = {listed({listed({listed({Value(a2_94483), Value(0.9)}), listed({Value((a2_94483 + 0.5)), Value((0.8 + (0.06 * s2_94484)))})})}), ({ const Value t226041 = K2_94477; ({ const Value t226042[] = {({ const Value t226043 = K2_94477; ({ const Value t226044[] = {({ const Value t226045 = get(K2_94477, NM(207), SITE(141286)); ({ const Value t226046[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t226045, NM(193), SITE(141287), t226046, uint32_t(1)); }); }), G.WHITE25_3884, Value((0.3 + ((0.3 * s2_94484) * s2_94484)))}; invoke(t226043, NM(556), SITE(141288), t226044, uint32_t(3)); }); })}; invoke(t226041, NM(555), SITE(141289), t226042, uint32_t(1)); }); }), Value(1.2)}; invoke(t226039, NM(210), SITE(141290), t226040, uint32_t(3)); }); });
}
} }
return undefined;
}
// shovellers 127039
Value w15848(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95017 = c[0]; Value q2_95018 = c[1]; Value T6_95019 = c[2]; 
Value P15_95020 = ({ const Value t227574[] = {K2_95017, T6_95019}; call(G.at11_4051, undefined, t227574, uint32_t(2)); }); Value w_95021 = ({ const Value t227575 = K2_95017; ({ const Value t227576[] = {({ const Value t227577 = K2_95017; ({ const Value t227578[] = {({ const Value t227579 = get(K2_95017, NM(207), SITE(142164)); ({ const Value t227580[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t227579, NM(193), SITE(142165), t227580, uint32_t(1)); }); }), get(get(K2_95017, NM(207), SITE(142166)), NM(104), SITE(142167)), Value(0.1)}; invoke(t227577, NM(556), SITE(142168), t227578, uint32_t(3)); }); })}; invoke(t227575, NM(555), SITE(142169), t227576, uint32_t(1)); }); }); Value f3_95022 = ({ const Value t227581[] = {K2_95017}; call(G.near6_3171, undefined, t227581, uint32_t(1)); });
(void)({ const Value t227582 = P15_95020; ({ const Value t227583[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_95021}; invoke(t227582, NM(747), SITE(142170), t227583, uint32_t(2)); }); });
{ double j_95023 = 0.0;
for (; (j_95023 < 2.0); (j_95023 = (j_95023 + 1.0))) {
{
(void)({ const Value t227585 = K2_95017; ({ const Value t227586[] = {({ Value t227587 = get(q2_95018, NM(103), SITE(142171)); add(t227587, Value((j_95023 * (-1.8)))); }), get(q2_95018, NM(493), SITE(142172)), ({ Obj* t227588 = object(6); copyInto(t227588, ({ const Value t227589 = K2_95017; ({ const Value t227590[] = {({ Value t227591 = get(q2_95018, NM(495), SITE(142173)); add(t227591, Value(j_95023)); })}; invoke(t227589, NM(631), SITE(142174), t227590, uint32_t(1)); }); })); t227588->put(NM(361), TX(1076)); t227588->put(NM(502), Value(({ double t227592 = (num(get(K2_95017, NM(502), SITE(142175))) * 0.5); (t227592 + (j_95023 * 1.6)); }))); t227588->put(NM(370), Value(1.0)); t227588->put(NM(297), Value(3.0)); t227588->put(NM(469), ({ Value t227593 = listed({TX(13750), TX(13812)}); element(t227593, j_95023); })); Value{t227588}; })}; invoke(t227585, NM(505), SITE(142176), t227586, uint32_t(3)); }); });
(void)({ const Value t227594 = P15_95020; ({ const Value t227595[] = {listed({listed({listed({Value(((j_95023 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_95023 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t227596[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_95022, undefined, t227596, uint32_t(1)); }), Value(1.3)}; invoke(t227594, NM(210), SITE(142177), t227595, uint32_t(3)); }); });
(void)({ const Value t227597 = P15_95020; ({ const Value t227598[] = {Value(((j_95023 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t227599[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_95022, undefined, t227599, uint32_t(1)); })}; invoke(t227597, NM(476), SITE(142178), t227598, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 127235
Value w15864(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_95103 = c.fn->held_()[0]; const Value b_95104 = c.fn->held_()[1];  Value __95105 = c[0]; Value e_95106 = c[1]; 
return listed({listed({({ const Value t227811[] = {a2_95103, b_95104, Value((num(add(e_95106, Value(1.0))) / 6.0))}; call(G.mix3_265, undefined, t227811, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t227812[] = {a2_95103, b_95104, Value((num(add(e_95106, Value(1.0))) / 6.0))}; call(G.mix3_265, undefined, t227812, uint32_t(3)); }), Value(2.0)})});
}
// beside 128490
Value w15954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95446 = c[0]; Value z_95447 = c[1]; Value s2_95448 = c[2]; 
if (truthy(get(self, NM(1746), SITE(142664)))) {
return ({ const Value t228484 = self; ({ const Value t228485[] = {x_95446, z_95447, s2_95448}; invoke(t228484, NM(3377), SITE(142665), t228485, uint32_t(3)); }); });
}
double l_95449 = 0.0;
{ double e_95450 = 0.0;
for (; (e_95450 < 7.0); (e_95450 = (e_95450 + 1.0))) {
{
Value p_95451 = ({ const Value t228487 = self; ({ const Value t228488[] = {s2_95448, G.P11_4144}; invoke(t228487, NM(81), SITE(142666), t228488, uint32_t(2)); }); }); double c2_95452 = std::cos(num(get(p_95451, NM(60), SITE(142667)))); double n3_95453 = std::sin(num(get(p_95451, NM(60), SITE(142668)))); double dx_95454 = (num(x_95446) - num(get(p_95451, NM(7), SITE(142669)))); double dz_95455 = (num(z_95447) - num(get(p_95451, NM(493), SITE(142670)))); double d_95456 = ((dx_95454 * n3_95453) - (dz_95455 * c2_95452));
(void)(l_95449 = ((dx_95454 * c2_95452) + (dz_95455 * n3_95453)));
if ((std::fabs(d_95456) < 0.01)) {
break;
}
(void)(s2_95448 = ({ Value t228491 = s2_95448; add(t228491, ({ const Value t228489[] = {Value((d_95456 / Jmax(0.12, (1.0 - ({ Value t228490 = get(p_95451, NM(152), SITE(142671)); (num(t228490) * l_95449); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t228489, uint32_t(3)); })); }));
}
} }
return listed({s2_95448, Value(l_95449)});
}
// flying 130804
Value w16094(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96097 = c[0]; Value sc_96098 = c[1]; Value L5_96099 = c[2]; Value i_96100 = c[3]; 
const Value t229375 = T6_96097; needObject(t229375); Value a2_96101 = get(t229375, NM(60), SITE(143313)); Value box11_96102 = get(t229375, NM(476), SITE(143314)); Value m3_96103 = get(i_96100, NM(103), SITE(143315)); Value W9_96104 = G.FLYING_1288; Value V5_96105 = ({ Arr* t229376 = array(2); spread(t229376, ({ const Value t229379 = ({ const Value t229378 = ({ const Value t229377 = get(W9_96104, NM(68), SITE(143316)); invoke(t229377, NM(74), SITE(143317), nullptr, uint32_t(0)); }); invoke(t229378, NM(59), SITE(143318), nullptr, uint32_t(0)); }); ({ const Value t229380[] = {Value(function(w16095, "", 1, {}, 2))}; invoke(t229379, NM(16), SITE(143319), t229380, uint32_t(1)); }); })); spread(t229376, get(W9_96104, NM(68), SITE(143320))); Value{t229376}; }); Value N8_96107 = lengthOf(V5_96105, SITE(143321)); Value white2_96108 = listed({Value(240.0), Value(236.0), Value(222.0)}); Value neon_96109 = ({ const Value t229381[] = {get(sc_96098, NM(4), SITE(143322)), i_96100}; call(G.capColour_1314, undefined, t229381, uint32_t(2)); }); Value leg3_96110 = listed({Value(236.0), Value(230.0), Value(212.0)}); Value g_96111 = add(m3_96103, get(W9_96104, NM(407), SITE(143323)));
{ double n3_96119 = 1.0;
for (; ({ double t229383 = n3_96119; (t229383 < (num(N8_96107) - 2.0)); }); (void)(n3_96119 = (n3_96119 + 2.0))) {
{
(void)({ const Value t229384 = L5_96099; ({ const Value t229385[] = {({ Value t229386 = element(V5_96105, 0.0); f16096(t229386, get(W9_96104, NM(174), SITE(143324)), a2_96101, m3_96103, W9_96104); }), ({ Value t229387 = element(V5_96105, n3_96119); f16096(t229387, get(W9_96104, NM(174), SITE(143325)), a2_96101, m3_96103, W9_96104); }), ({ Value t229388 = element(V5_96105, (n3_96119 + 1.0)); f16096(t229388, get(W9_96104, NM(174), SITE(143326)), a2_96101, m3_96103, W9_96104); }), ({ Value t229389 = element(V5_96105, (n3_96119 + 2.0)); f16096(t229389, get(W9_96104, NM(174), SITE(143327)), a2_96101, m3_96103, W9_96104); }), ({ const Value t229390 = sc_96098; ({ const Value t229391[] = {white2_96108}; invoke(t229390, NM(584), SITE(143328), t229391, uint32_t(1)); }); }), Value(3.0)}; invoke(t229384, NM(1749), SITE(143329), t229385, uint32_t(6)); }); });
(void)({ const Value t229392[] = {T6_96097, L5_96099, m3_96103, listed({element(V5_96105, (n3_96119 + 2.0)), element(V5_96105, (n3_96119 + 1.0)), element(V5_96105, n3_96119), element(V5_96105, 0.0)}), Value(function(w16097, "", 2, {W9_96104}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-8.0)), Value(8.0), Value(7.2), Value(18.6)}), Value(4.0)}; call(G.soffit_4276, undefined, t229392, uint32_t(8)); });
}
} }
{ double n3_96122 = 0.0;
for (; less(Value(n3_96122), N8_96107, 0); (n3_96122 = (n3_96122 + 1.0))) {
{
Value p_96123 = element(V5_96105, n3_96122); Value q2_96124 = element(V5_96105, Jmod((n3_96122 + 1.0), num(N8_96107)));
(void)({ const Value t229394 = L5_96099; ({ const Value t229395[] = {f16096(p_96123, Value(0.0), a2_96101, m3_96103, W9_96104), f16096(q2_96124, Value(0.0), a2_96101, m3_96103, W9_96104), f16096(q2_96124, get(W9_96104, NM(174), SITE(143330)), a2_96101, m3_96103, W9_96104), f16096(p_96123, get(W9_96104, NM(174), SITE(143331)), a2_96101, m3_96103, W9_96104), ({ const Value t229396[] = {white2_96108, Value(0.88)}; call(G.dim6_4271, undefined, t229396, uint32_t(2)); }), Value(3.0)}; invoke(t229394, NM(1749), SITE(143332), t229395, uint32_t(6)); }); });
(void)({ const Value t229397 = L5_96099; ({ const Value t229398[] = {f16096(f16098(p_96123, 1.0), Value(0.09), a2_96101, m3_96103, W9_96104), f16096(f16098(q2_96124, 1.0), Value(0.09), a2_96101, m3_96103, W9_96104), f16096(f16098(q2_96124, 1.0), Value(0.19), a2_96101, m3_96103, W9_96104), f16096(f16098(p_96123, 1.0), Value(0.19), a2_96101, m3_96103, W9_96104), neon_96109, Value(G.UNDER3_4273)}; invoke(t229397, NM(1749), SITE(143333), t229398, uint32_t(6)); }); });
}
} }
(void)({ const Value t229399[] = {Value((num(g_96111) - 0.22)), add(g_96111, Value(0.22)), Value((G.P13_4270 - 0.22)), Value((G.P13_4270 + 0.22)), Value(0.15), Value(3.7), leg3_96110}; call(box11_96102, undefined, t229399, uint32_t(7)); });
Value y_96112 = add(({ const Value t229400 = W9_96104; ({ const Value t229401[] = {Value(G.P13_4270)}; invoke(t229400, NM(140), SITE(143334), t229401, uint32_t(1)); }); }), Value(0.02)); double r4_96113 = 1.1; Value f3_96114 = listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})});
{ double n3_96128 = 0.0;
for (; (n3_96128 < 4.0); (n3_96128 = (n3_96128 + 1.0))) {
{
Value p_96129 = element(f3_96114, n3_96128); Value q2_96130 = element(f3_96114, Jmod((n3_96128 + 1.0), 4.0));
(void)({ const Value t229403 = L5_96099; ({ const Value t229404[] = {({ const Value t229405[] = {add(g_96111, Value((num(element(p_96129, 0.0)) * 0.22))), Value(({ double t229406 = G.P13_4270; (t229406 + (num(element(p_96129, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_96101, undefined, t229405, uint32_t(3)); }), ({ const Value t229407[] = {add(g_96111, Value((num(element(q2_96130, 0.0)) * 0.22))), Value(({ double t229408 = G.P13_4270; (t229408 + (num(element(q2_96130, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_96101, undefined, t229407, uint32_t(3)); }), ({ const Value t229409[] = {add(g_96111, Value((num(element(q2_96130, 0.0)) * r4_96113))), Value(({ double t229410 = G.P13_4270; (t229410 + (num(element(q2_96130, 1.0)) * r4_96113)); })), y_96112}; call(a2_96101, undefined, t229409, uint32_t(3)); }), ({ const Value t229411[] = {add(g_96111, Value((num(element(p_96129, 0.0)) * r4_96113))), Value(({ double t229412 = G.P13_4270; (t229412 + (num(element(p_96129, 1.0)) * r4_96113)); })), y_96112}; call(a2_96101, undefined, t229411, uint32_t(3)); }), ({ const Value t229413[] = {leg3_96110, Value((truthy(double(i32(n3_96128) & i32(1.0))) ? 0.7 : 0.8))}; call(G.dim6_4271, undefined, t229413, uint32_t(2)); }), Value(3.0)}; invoke(t229403, NM(1749), SITE(143335), t229404, uint32_t(6)); }); });
}
} }
{
double y2_96131 = 4.17; Value U2_96132 = listed({listed({Value((-5.6)), Value(33.4)}), listed({Value((-5.6)), Value(23.8)}), listed({Value((-4.4)), Value(22.5)}), listed({Value(4.4), Value(22.5)}), listed({Value(5.6), Value(23.8)}), listed({Value(5.6), Value(33.4)})});
for (Walk t229414(listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}), listed({Value(0.0), Value(3.0), Value(4.0), Value(5.0)})})); t229414.next();) { Value l_96136 = t229414.now();
{
Value p_96137 = ({ const Value t229415 = l_96136; ({ const Value t229416[] = {Value(function(w16100, "", 1, {U2_96132}, 2))}; invoke(t229415, NM(16), SITE(143336), t229416, uint32_t(1)); }); });
(void)({ const Value t229417 = L5_96099; ({ const Value t229418[] = {({ Value t229419 = element(p_96137, 0.0); f16099(t229419, get(W9_96104, NM(174), SITE(143337)), a2_96101, m3_96103, y2_96131); }), ({ Value t229420 = element(p_96137, 1.0); f16099(t229420, get(W9_96104, NM(174), SITE(143338)), a2_96101, m3_96103, y2_96131); }), ({ Value t229421 = element(p_96137, 2.0); f16099(t229421, get(W9_96104, NM(174), SITE(143339)), a2_96101, m3_96103, y2_96131); }), ({ Value t229422 = element(p_96137, 3.0); f16099(t229422, get(W9_96104, NM(174), SITE(143340)), a2_96101, m3_96103, y2_96131); }), ({ const Value t229423 = sc_96098; ({ const Value t229424[] = {white2_96108}; invoke(t229423, NM(584), SITE(143341), t229424, uint32_t(1)); }); }), Value(3.0)}; invoke(t229417, NM(1749), SITE(143342), t229418, uint32_t(6)); }); });
(void)({ const Value t229425[] = {T6_96097, L5_96099, m3_96103, listed({element(p_96137, 3.0), element(p_96137, 2.0), element(p_96137, 1.0), element(p_96137, 0.0)}), Value(function(w16101, "", 0, {Value(y2_96131)}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-5.6)), Value(5.6), Value(22.5), Value(33.4)})}; call(G.soffit_4276, undefined, t229425, uint32_t(7)); });
}
}
{ double n3_96139 = 0.0;
for (; (n3_96139 < 5.0); (n3_96139 = (n3_96139 + 1.0))) {
{
Value p_96140 = element(U2_96132, n3_96139); Value q2_96141 = element(U2_96132, (n3_96139 + 1.0));
(void)({ const Value t229427 = L5_96099; ({ const Value t229428[] = {f16099(p_96140, Value(0.0), a2_96101, m3_96103, y2_96131), f16099(q2_96141, Value(0.0), a2_96101, m3_96103, y2_96131), f16099(q2_96141, get(W9_96104, NM(174), SITE(143343)), a2_96101, m3_96103, y2_96131), f16099(p_96140, get(W9_96104, NM(174), SITE(143344)), a2_96101, m3_96103, y2_96131), ({ const Value t229429[] = {white2_96108, Value(0.88)}; call(G.dim6_4271, undefined, t229429, uint32_t(2)); }), Value(3.0)}; invoke(t229427, NM(1749), SITE(143345), t229428, uint32_t(6)); }); });
(void)({ const Value t229430 = L5_96099; ({ const Value t229431[] = {f16099(f16102(p_96140), Value(0.09), a2_96101, m3_96103, y2_96131), f16099(f16102(q2_96141), Value(0.09), a2_96101, m3_96103, y2_96131), f16099(f16102(q2_96141), Value(0.19), a2_96101, m3_96103, y2_96131), f16099(f16102(p_96140), Value(0.19), a2_96101, m3_96103, y2_96131), neon_96109, Value(G.UNDER3_4273)}; invoke(t229430, NM(1749), SITE(143346), t229431, uint32_t(6)); }); });
}
} }
}
return y_96112;
}
// bulbs 132720
Value w16235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96901 = c[0]; Value X1_96902 = c[1]; Value d_96903 = c[2]; Value y_96904 = c[3]; Value n3_96905 = c[4]; Value t230484 = c[5]; if (t230484.undef()) t230484 = Value(0.4); Value sag_96906 = t230484; Value t230485 = c[6]; if (t230485.undef()) t230485 = get(G.C2_4379, NM(133), SITE(143992)); Value c2_96907 = t230485; 
{ double i_96908 = 0.0;
for (; less(Value(i_96908), n3_96905, 0); (i_96908 = (i_96908 + 1.0))) {
{
double u_96909 = ((i_96908 + 0.5) / num(n3_96905)); Value X_96910 = add(X0_96901, Value(((num(X1_96902) - num(X0_96901)) * u_96909))); double Y_96911 = (num(y_96904) - (((num(sag_96906) * 4.0) * u_96909) * (1.0 - u_96909)));
{
double e_96912 = (truthy(get(get(self, NM(1902), SITE(143993)), NM(1512), SITE(143994))) ? 0.045 : 0.07);
(void)({ const Value t230487 = self; ({ const Value t230488[] = {Value((num(X_96910) - e_96912)), add(X_96910, Value(e_96912)), Value((Y_96911 - (e_96912 * 1.3))), Value((Y_96911 + e_96912)), d_96903, c2_96907, Value(2.0)}; invoke(t230487, NM(621), SITE(143995), t230488, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1902), SITE(143996)), NM(1512), SITE(143997)))) {
{
double u1_96913 = ((i_96908 + 1.5) / num(n3_96905)); double Z7_96914 = ((u1_96913 > 1.0) ? 0.0 : 1.0);
if (truthy(Z7_96914)) {
(void)({ const Value t230489 = self; ({ const Value t230490[] = {X_96910, Value((Y_96911 + e_96912)), d_96903, add(X0_96901, Value(((num(X1_96902) - num(X0_96901)) * u1_96913))), Value(((num(y_96904) - (((num(sag_96906) * 4.0) * u1_96913) * (1.0 - u1_96913))) + e_96912)), d_96903, Value(0.018), get(G.C2_4379, NM(65), SITE(143998))}; invoke(t230489, NM(146), SITE(143999), t230490, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t230491 = get(self, NM(197), SITE(144000)); ({ const Value t230492[] = {made(SHAPE(717), {Value((num(add(X0_96901, X1_96902)) / 2.0)), d_96903, Value((num(y_96904) - num(sag_96906))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t230491, NM(2), SITE(144001), t230492, uint32_t(1)); }); });
return undefined;
}
// flag 132882
Value w16249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97013 = c[0]; Value d_97014 = c[1]; Value h4_97015 = c[2]; Value c2_97016 = c[3]; Value t230763 = c[4]; if (t230763.undef()) t230763 = c2_97016; Value c22_97017 = t230763; 
(void)({ const Value t230764 = self; ({ const Value t230765[] = {X_97013, d_97014}; invoke(t230764, NM(81), SITE(144146), t230765, uint32_t(2)); }); });
(void)({ const Value t230766 = self; ({ const Value t230767[] = {X_97013, d_97014, Value(0.0), h4_97015, Value(0.07), get(G.C2_4379, NM(1847), SITE(144147))}; invoke(t230766, NM(725), SITE(144148), t230767, uint32_t(6)); }); });
{ double i_97018 = 0.0;
for (; (i_97018 < 3.0); (i_97018 = (i_97018 + 1.0))) {
(void)({ const Value t230769 = self; ({ const Value t230770[] = {listed({listed({add(X_97013, Value((i_97018 * 0.55))), Value(({ double t230771 = (num(h4_97015) - 1.0); (t230771 + (0.06 * double(i32(i_97018) & i32(1.0)))); })), d_97014}), listed({add(X_97013, Value(((i_97018 + 1.0) * 0.55))), Value(({ double t230772 = (num(h4_97015) - 1.0); (t230772 + (0.06 * double(i32((i_97018 + 1.0)) & i32(1.0)))); })), d_97014}), listed({add(X_97013, Value(((i_97018 + 1.0) * 0.55))), Value(({ double t230773 = (num(h4_97015) - 0.05); (t230773 + (0.06 * double(i32((i_97018 + 1.0)) & i32(1.0)))); })), d_97014}), listed({add(X_97013, Value((i_97018 * 0.55))), Value(({ double t230774 = (num(h4_97015) - 0.05); (t230774 + (0.06 * double(i32(i_97018) & i32(1.0)))); })), d_97014})}), ({ const Value t230775[] = {((i_97018 == 1.0) ? c22_97017 : c2_97016), Value((1.0 - (0.06 * i_97018)))}; call(G.dim10_4378, undefined, t230775, uint32_t(2)); })}; invoke(t230769, NM(169), SITE(144149), t230770, uint32_t(2)); }); });
} }
return undefined;
}
// build 133954
Value w16348(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97716 = c[0]; Value X_97717 = c[1]; Value near15_97718 = c[2]; Value s2_97719 = c[3]; 
Value n3_97720 = get(K2_97716, NM(126), SITE(144915));
(void)({ const Value t232403 = K2_97716; ({ const Value t232404[] = {add(X_97717, Value(12.0)), Value(1.0)}; invoke(t232403, NM(81), SITE(144916), t232404, uint32_t(2)); }); });
(void)({ const double t232405 = (0.15 + (0.85 * num(near15_97718))); set(K2_97716, NM(280), Value(t232405), SITE(144917)); t232405; });
(void)({ const Value t232406 = K2_97716; ({ const Value t232407[] = {X_97717, add(X_97717, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t232406, NM(1837), SITE(144918), t232407, uint32_t(4)); }); });
if (less(near15_97718, Value(0.5), 1)) {
(void)({ const Value t232408 = K2_97716; ({ const Value t232409[] = {X_97717, add(X_97717, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t232408, NM(1837), SITE(144919), t232409, uint32_t(5)); }); });
}
(void)({ const double t232410 = 1.0; set(K2_97716, NM(280), Value(t232410), SITE(144920)); t232410; });
Value x_97721 = add(X_97717, Value(1.0));
double m3_97722 = Jmod((Jmod(num(n3_97720), 5.0) + 5.0), 5.0);
if (less(near15_97718, Value(0.25), 1)) {
while (({ Value t232411 = x_97721; less(t232411, add(X_97717, Value(23.0)), 0); })) {
{
Value q2_97723 = ({ const Value t232412 = K2_97716; invoke(t232412, NM(61), SITE(144921), nullptr, uint32_t(0)); });
if (less(q2_97723, Value(0.22), 0)) {
{
(void)({ const Value t232413 = K2_97716; ({ const Value t232414[] = {x_97721, Value(4.4), ({ const Value t232415 = K2_97716; ({ const Value t232416[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t232415, NM(1128), SITE(144922), t232416, uint32_t(1)); }); })}; invoke(t232413, NM(1838), SITE(144923), t232414, uint32_t(3)); }); });
(void)(x_97721 = add(x_97721, Value(7.0)));
}
} else {
if (less(q2_97723, Value(0.5), 0)) {
{
(void)({ const Value t232417 = K2_97716; ({ const Value t232418[] = {x_97721, add(Value(4.0), ({ const Value t232419 = K2_97716; invoke(t232419, NM(61), SITE(144924), nullptr, uint32_t(0)); })), ({ const Value t232420 = K2_97716; ({ const Value t232421[] = {G.CARS3_4382}; invoke(t232420, NM(1128), SITE(144925), t232421, uint32_t(1)); }); }), Value(less(({ const Value t232422 = K2_97716; invoke(t232422, NM(61), SITE(144926), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t232417, NM(1137), SITE(144927), t232418, uint32_t(4)); }); });
(void)(x_97721 = add(x_97721, Value(5.2)));
}
} else {
if (less(q2_97723, Value(0.66), 0)) {
{
(void)({ const Value t232423 = K2_97716; ({ const Value t232424[] = {x_97721, Value(4.0)}; invoke(t232423, NM(81), SITE(144928), t232424, uint32_t(2)); }); });
{ double i_97724 = 0.0;
for (; (i_97724 < 3.0); (i_97724 = (i_97724 + 1.0))) {
{
(void)({ const Value t232426 = K2_97716; ({ const Value t232427[] = {({ Value t232428 = x_97721; add(t232428, Value((i_97724 * 1.05))); }), ({ Value t232429 = add(x_97721, Value(1.0)); add(t232429, Value((i_97724 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t232430 = K2_97716; ({ const Value t232431[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t232430, NM(1128), SITE(144929), t232431, uint32_t(1)); }); })}; invoke(t232426, NM(476), SITE(144930), t232427, uint32_t(7)); }); });
(void)({ const Value t232432 = K2_97716; ({ const Value t232433[] = {({ Value t232434 = add(x_97721, Value(0.1)); add(t232434, Value((i_97724 * 1.05))); }), ({ Value t232435 = add(x_97721, Value(0.9)); add(t232435, Value((i_97724 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t232432, NM(621), SITE(144931), t232433, uint32_t(7)); }); });
}
} }
(void)({ const Value t232436 = get(K2_97716, NM(197), SITE(144932)); ({ const Value t232437[] = {made(SHAPE(2251), {add(x_97721, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t232436, NM(2), SITE(144933), t232437, uint32_t(1)); }); });
(void)(x_97721 = add(x_97721, Value(4.0)));
}
} else {
{
(void)(x_97721 = add(x_97721, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_97719, Value(0.0), 1) && ((m3_97722 == 1.0) || (m3_97722 == 2.0)))) {
{
(void)({ const Value t232438 = K2_97716; ({ const Value t232439[] = {add(X_97717, Value(12.0)), Value(9.0)}; invoke(t232438, NM(81), SITE(144934), t232439, uint32_t(2)); }); });
Value c2_97725 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t232440 = K2_97716; ({ const Value t232441[] = {Value((num(X_97717) - 4.0)), add(X_97717, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_97725}; invoke(t232440, NM(476), SITE(144935), t232441, uint32_t(7)); }); });
(void)({ const Value t232442 = K2_97716; ({ const Value t232443[] = {Value((num(X_97717) - 4.2)), add(X_97717, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t232444[] = {get(G.C2_4379, NM(1847), SITE(144936)), Value(0.8)}; call(G.dim10_4378, undefined, t232444, uint32_t(2)); })}; invoke(t232442, NM(700), SITE(144937), t232443, uint32_t(7)); }); });
{ double i_97726 = 0.0;
for (; (i_97726 < 3.0); (i_97726 = (i_97726 + 1.0))) {
{
(void)({ const Value t232446 = K2_97716; ({ const Value t232447[] = {({ Value t232448 = add(X_97717, Value(1.0)); add(t232448, Value((i_97726 * 9.5))); }), ({ Value t232449 = add(X_97717, Value(6.0)); add(t232449, Value((i_97726 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_97726 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t232446, NM(621), SITE(144938), t232447, uint32_t(6)); }); });
(void)({ const Value t232450 = K2_97716; ({ const Value t232451[] = {({ Value t232452 = add(X_97717, Value(7.3)); add(t232452, Value((i_97726 * 9.5))); }), ({ Value t232453 = add(X_97717, Value(9.0)); add(t232453, Value((i_97726 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_4379, NM(228), SITE(144939))}; invoke(t232450, NM(621), SITE(144940), t232451, uint32_t(6)); }); });
}
} }
(void)({ Value t232454 = add(X_97717, Value(11.6)); f4445(K2_97716, t232454, 5.0, 8.94, (m3_97722 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_97719, Value(0.0), 0) && (m3_97722 == 3.0))) {
{
(void)({ const Value t232455 = K2_97716; ({ const Value t232456[] = {add(X_97717, Value(12.0)), Value(10.0)}; invoke(t232455, NM(81), SITE(144941), t232456, uint32_t(2)); }); });
(void)f4444(K2_97716, add(X_97717, Value(1.0)), 12.0);
}
} else {
{ double i_97727 = 0.0;
for (; (i_97727 < 2.0); (i_97727 = (i_97727 + 1.0))) {
{
double a2_97728 = ({ double t232458 = (num(X_97717) - 3.0); (t232458 + (i_97727 * 16.5)); }); double h4_97729 = (2.0 + double(i32((num(({ const Value t232459 = K2_97716; invoke(t232459, NM(61), SITE(144942), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t232460 = K2_97716; ({ const Value t232461[] = {Value((a2_97728 + 6.0)), Value(9.0)}; invoke(t232460, NM(81), SITE(144943), t232461, uint32_t(2)); }); });
{ double j_97730 = 0.0;
for (; (j_97730 < h4_97729); (j_97730 = (j_97730 + 1.0))) {
if (less(({ const Value t232463 = K2_97716; invoke(t232463, NM(61), SITE(144944), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t232464 = K2_97716; ({ const Value t232465[] = {Value(a2_97728), Value(9.5), Value((j_97730 * 2.6)), ({ const Value t232466 = K2_97716; ({ const Value t232467[] = {G.BOXES2_4381}; invoke(t232466, NM(1128), SITE(144945), t232467, uint32_t(1)); }); }), Value(6.0)}; invoke(t232464, NM(1848), SITE(144946), t232465, uint32_t(5)); }); });
(void)({ const Value t232468 = K2_97716; ({ const Value t232469[] = {Value((a2_97728 + 6.15)), Value(9.5), Value((j_97730 * 2.6)), ({ const Value t232470 = K2_97716; ({ const Value t232471[] = {G.BOXES2_4381}; invoke(t232470, NM(1128), SITE(144947), t232471, uint32_t(1)); }); }), Value(6.0)}; invoke(t232468, NM(1848), SITE(144948), t232469, uint32_t(5)); }); });
}
} else {
(void)({ const Value t232472 = K2_97716; ({ const Value t232473[] = {Value(a2_97728), Value(9.5), Value((j_97730 * 2.6)), ({ const Value t232474 = K2_97716; ({ const Value t232475[] = {G.BOXES2_4381}; invoke(t232474, NM(1128), SITE(144949), t232475, uint32_t(1)); }); })}; invoke(t232472, NM(1848), SITE(144950), t232473, uint32_t(4)); }); });
}
} }
if ((h4_97729 < 5.0)) {
{ double j_97731 = 0.0;
for (; (j_97731 < (h4_97729 + 1.0)); (j_97731 = (j_97731 + 1.0))) {
(void)({ const Value t232477 = K2_97716; ({ const Value t232478[] = {Value((a2_97728 + 1.0)), Value((a2_97728 + 13.2)), Value((j_97731 * 2.6)), Value(((j_97731 * 2.6) + 2.59)), Value(12.4), ({ const Value t232479[] = {({ const Value t232480 = K2_97716; ({ const Value t232481[] = {G.BOXES2_4381}; invoke(t232480, NM(1128), SITE(144951), t232481, uint32_t(1)); }); }), Value(0.8)}; call(G.dim10_4378, undefined, t232479, uint32_t(2)); })}; invoke(t232477, NM(621), SITE(144952), t232478, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_97720), 2.0) == 0.0)) {
{
(void)({ const Value t232482 = K2_97716; ({ const Value t232483[] = {Value((num(X_97717) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(2258), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t232482, NM(745), SITE(144953), t232483, uint32_t(4)); }); });
}
}
return undefined;
}
// function 134249
Value w16373(const Call& c) { Globals& G = *now_; (void)c;   const Value end2_97829 = c.fn->held_()[0]; const Value K2_97821 = c.fn->held_()[1]; const Value wallc_97825 = c.fn->held_()[2]; const Value ZONES_97827 = c.fn->held_()[3];  Value x_97832 = c[0]; Value i_97833 = c[1]; 
if (less(x_97832, end2_97829, 1)) {
return undefined;
}
for (Walk t232987(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t232987.next();) { const Value t232988 = listOf(t232987.now()); Value d_97834 = element(t232988, 0.0); Value w_97835 = element(t232988, 1.0);
{
(void)({ const Value t232989 = K2_97821; ({ const Value t232990[] = {x_97832, d_97834}; invoke(t232989, NM(81), SITE(145193), t232990, uint32_t(2)); }); });
(void)({ const Value t232991 = K2_97821; ({ const Value t232992[] = {Value((num(x_97832) - (num(w_97835) / 2.0))), add(x_97832, Value((num(w_97835) / 2.0))), d_97834, add(d_97834, w_97835), Value(0.0), get(get(K2_97821, NM(1902), SITE(145194)), NM(565), SITE(145195)), wallc_97825}; invoke(t232991, NM(476), SITE(145196), t232992, uint32_t(7)); }); });
if (less(d_97834, Value(7.0), 0)) {
{
(void)({ const Value t232993 = K2_97821; ({ const Value t232994[] = {Value(((num(x_97832) - (num(w_97835) / 2.0)) - 0.01)), add(add(x_97832, Value((num(w_97835) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_97834) - 0.012)), f16372(x_97832, ZONES_97827)}; invoke(t232993, NM(621), SITE(145197), t232994, uint32_t(6)); }); });
(void)({ const Value t232995 = K2_97821; ({ const Value t232996[] = {Value(((num(x_97832) - (num(w_97835) / 2.0)) - 0.012)), d_97834, add(d_97834, w_97835), Value(0.12), Value(1.25), ({ const Value t232997[] = {f16372(x_97832, ZONES_97827), Value(0.9)}; call(G.dim10_4378, undefined, t232997, uint32_t(2)); })}; invoke(t232995, NM(271), SITE(145198), t232996, uint32_t(6)); }); });
}
}
if (less(d_97834, Value(1.0), 0)) {
{
Value t_97836 = ({ const Value t232998 = Value(toStr(Value(Jmod((Jmod(num(i_97833), 100.0) + 100.0), 100.0)))); ({ const Value t232999[] = {Value(2.0), TX(10)}; invoke(t232998, NM(1194), SITE(145199), t232999, uint32_t(2)); }); });
(void)({ const Value t233000 = K2_97821; ({ const Value t233001[] = {t_97836, x_97832, Value(1.42), Value((num(d_97834) - 0.015)), Value(0.34), get(G.C2_4379, NM(613), SITE(145200))}; invoke(t233000, NM(1900), SITE(145201), t233001, uint32_t(6)); }); });
(void)({ const Value t233002 = K2_97821; ({ const Value t233003[] = {t_97836, Value(((num(x_97832) - (num(w_97835) / 2.0)) - 0.015)), Value(2.15), add(d_97834, Value((num(w_97835) / 2.0))), Value(0.4), get(G.C2_4379, NM(613), SITE(145202)), made(SHAPE(2268), {Value(1.0)})}; invoke(t233002, NM(1900), SITE(145203), t233003, uint32_t(7)); }); });
if ((less(x_97832, Value((-10.0)), 1) && less(x_97832, add(get(K2_97821, NM(586), SITE(145204)), Value(60.0)), 0))) {
{
{ double j_97837 = 0.0;
for (; (j_97837 < 4.0); (j_97837 = (j_97837 + 1.0))) {
{
(void)({ const Value t233005 = K2_97821; ({ const Value t233006[] = {Value((num(x_97832) - 0.62)), Value((({ double t233007 = (num(x_97832) - 0.02); (t233007 - (num(w_97835) / 2.0)); }) + 0.3)), Value((num(d_97834) - 0.1)), add(d_97834, Value(0.62)), Value((j_97837 * 0.22)), Value(((j_97837 * 0.22) + 0.2)), (truthy(double(i32(j_97837) & i32(1.0))) ? ({ const Value t233008[] = {get(G.C2_4379, NM(979), SITE(145205)), Value(1.35)}; call(G.dim10_4378, undefined, t233008, uint32_t(2)); }) : ({ const Value t233009[] = {get(G.C2_4379, NM(613), SITE(145206)), Value(0.82)}; call(G.dim10_4378, undefined, t233009, uint32_t(2)); }))}; invoke(t233005, NM(476), SITE(145207), t233006, uint32_t(7)); }); });
}
} }
}
}
}
}
}
}
return undefined;
}
// puffs3 134544
Value w16382(const Call& c) { Globals& G = *now_; (void)c;     Value e_97891 = c[0]; Value time_97892 = c[1]; Value t233105 = c[2]; if (t233105.undef()) t233105 = Value(0.0); Value wind_97893 = t233105; 
Value l_97894 = Value(array());
{ double i_97895 = 0.0;
for (; (i_97895 < 7.0); (i_97895 = (i_97895 + 1.0))) {
{
double u_97896 = Jmod(({ double t233108 = ({ double t233107 = (num(time_97892) * (0.32 + (0.04 * num(get(e_97891, NM(145), SITE(145272)))))); (t233107 + (i_97895 / 7.0)); }); (t233108 + (num(get(e_97891, NM(477), SITE(145273))) * 0.13)); }), 1.0);
(void)({ const Value t233109 = l_97894; ({ const Value t233110[] = {listed({Value(({ double t233116 = ({ double t233114 = (((({ double t233113 = (0.1 * std::sin(num(({ double t233111 = (i_97895 * 2.4); add(Value(t233111), get(e_97891, NM(477), SITE(145274))); })))); (t233113 + (num(({ const Value t233112[] = {wind_97893, Value((-5.0)), Value(5.0)}; call(G.clamp4_264, undefined, t233112, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_97896) * u_97896); (t233114 * num(get(e_97891, NM(145), SITE(145275)))); }); (t233116 + (0.04 * std::sin(({ double t233115 = (num(time_97892) * 1.7); (t233115 + i_97895); })))); })), ({ Value t233117 = get(e_97891, NM(8), SITE(145276)); add(t233117, Value((u_97896 * num(get(e_97891, NM(145), SITE(145277)))))); }), Value((num(get(e_97891, NM(61), SITE(145278))) * (0.6 + (3.2 * u_97896)))), Value(((num(get(e_97891, NM(60), SITE(145279))) * Jpow((1.0 - u_97896), 1.4)) * Jmin(1.0, (u_97896 * 9.0))))})}; invoke(t233109, NM(2), SITE(145280), t233110, uint32_t(1)); }); });
}
} }
return l_97894;
}
// function 135623
Value w16431(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98054 = c[0]; Value p_98055 = c[1]; 
{ double i_98056 = 0.0;
for (; (i_98056 < 9.0); (i_98056 = (i_98056 + 1.0))) {
{
double x_98057 = ((num(({ const Value t233385[] = {p_98055, Value(i_98056), Value(21.0)}; call(G.hash_268, undefined, t233385, uint32_t(3)); })) - 0.5) * 1.1); double y_98058 = (0.45 + (0.5 * num(({ const Value t233386[] = {p_98055, Value(i_98056), Value(22.0)}; call(G.hash_268, undefined, t233386, uint32_t(3)); })))); double r4_98059 = (0.035 + (0.03 * num(({ const Value t233387[] = {p_98055, Value(i_98056), Value(23.0)}; call(G.hash_268, undefined, t233387, uint32_t(3)); }))));
(void)({ const Value t233388 = c2_98054; invoke(t233388, NM(119), SITE(145470), nullptr, uint32_t(0)); });
(void)({ const Value t233389 = c2_98054; ({ const Value t233390[] = {Value(x_98057), Value(y_98058), Value((r4_98059 * 1.15)), Value((r4_98059 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t233389, NM(324), SITE(145471), t233390, uint32_t(7)); }); });
(void)({ const Value t233391 = (truthy(Jmod(i_98056, 2.0)) ? TX(200) : TX(13873)); set(c2_98054, NM(27), t233391, SITE(145472)); t233391; });
(void)({ const Value t233392 = c2_98054; invoke(t233392, NM(204), SITE(145473), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 135903
Value w16472(const Call& c) { (void)c;   const Value s2_98267 = c.fn->held_()[0];  Value q2_98271 = c[0]; 
return Value(((!truthy(get(q2_98271, NM(102), SITE(145804))) && less(s2_98267, get(q2_98271, NM(103), SITE(145805)), 1)) && less(s2_98267, get(q2_98271, NM(101), SITE(145806)), 0)));
}
// half6 136367
double f16574(Value s2_98862, Value d_98822) { 
return std::sqrt(Jmax(0.0, ({ double t234755 = Jpow((num(get(d_98822, NM(329), SITE(146288))) - 3.0), 2.0); (t234755 - Jpow((num(s2_98862) - num(get(d_98822, NM(331), SITE(146289)))), 2.0)); })));
}
// mine7 136385
bool f16583(Value X_98889, Value S03_98831, Value S110_98832) { 
return (less(X_98889, S03_98831, 3) && less(X_98889, S110_98832, 0));
}
// lp 136407
Value f16587(Value a3_98921, Value b2_98922, Value t_98923) { Globals& G = *now_; 
return listed({({ const Value t234797[] = {element(a3_98921, 0.0), element(b2_98922, 0.0), t_98923}; call(G.mix3_265, undefined, t234797, uint32_t(3)); }), ({ const Value t234798[] = {element(a3_98921, 1.0), element(b2_98922, 1.0), t_98923}; call(G.mix3_265, undefined, t234798, uint32_t(3)); }), ({ const Value t234799[] = {element(a3_98921, 2.0), element(b2_98922, 2.0), t_98923}; call(G.mix3_265, undefined, t234799, uint32_t(3)); })});
}
// P15 136605
Value f16664(Value e_99241, double r4_99242, double u_99243, Value pt_99229, Value f3_99237, Value o_99238) { 
Value p_99244 = ({ const Value t235181[] = {f3_99237, add(o_99238, Value(((std::sin(num(e_99241)) * r4_99242) * 0.5))), Value(u_99243)}; call(pt_99229, undefined, t235181, uint32_t(3)); }); double d_99245 = (std::cos(num(e_99241)) * r4_99242);
return listed({({ Value t235182 = element(p_99244, 0.0); add(t235182, Value((num(get(f3_99237, NM(126), SITE(146585))) * d_99245))); }), element(p_99244, 1.0), Value(({ Value t235183 = element(p_99244, 2.0); (num(t235183) - (num(get(f3_99237, NM(186), SITE(146586))) * d_99245)); }))});
}
// left 136675
bool f16679(Value t0_99351, Value budget_99350) { 
return less(Value((num(({ const Value t235318 = global(NM(218), SITE(146695)); invoke(t235318, NM(219), SITE(146696), nullptr, uint32_t(0)); })) - num(t0_99351))), budget_99350, 0);
}
// X 136875
double f16700(Value x_99444, double w_99424, double q2_99422) { 
return ((num(x_99444) - (w_99424 / 2.0)) / q2_99422);
}
// pieces2 137557
Value w16756(const Call& c) { Globals& G = *now_; (void)c;     Value p_99731 = c[0]; 
(void)(p_99731 = ({ const Value t235915[] = {p_99731}; call(G.ccw_4512, undefined, t235915, uint32_t(1)); }));
return (truthy(({ const Value t235916[] = {p_99731}; call(G.convex_4513, undefined, t235916, uint32_t(1)); })) ? listed({p_99731}) : f4601(p_99731));
}
// right_ 140960
Value w16917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100200 = c[0]; Value z_100201 = c[1]; 
Value H7_100202 = ({ const Value t237103 = get(self, NM(4), SITE(148161)); ({ const Value t237104[] = {X_100200}; invoke(t237103, NM(42), SITE(148162), t237104, uint32_t(1)); }); }); Value h4_100203 = ({ const Value t237105 = self; ({ const Value t237106[] = {X_100200, z_100201, Value(1.0), (less(z_100201, Value(53.0), 3) ? ({ const Value t237107 = self; ({ const Value t237108[] = {X_100200, z_100201}; invoke(t237107, NM(3464), SITE(148163), t237108, uint32_t(2)); }); }) : (less(z_100201, Value(45.0), 2) ? Value((num(H7_100202) - 0.06)) : ({ const Value t237109[] = {H7_100202, ({ const Value t237110 = self; ({ const Value t237111[] = {X_100200, Value(53.0)}; invoke(t237110, NM(3464), SITE(148164), t237111, uint32_t(2)); }); }), Value(((num(z_100201) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t237109, uint32_t(3)); })))}; invoke(t237105, NM(176), SITE(148165), t237106, uint32_t(4)); }); });
return (less(z_100201, Value(340.0), 0) ? ({ Value t237112 = get(self, NM(4), SITE(148166)); f4364(t237112, X_100200, Value((num(z_100201) - 35.6)), h4_100203, Value(1.0)); }) : h4_100203);
}
// function 141502
Value w16990(const Call& c) { (void)c;   const double s2_100736 = num(c.fn->held_()[0]);  Value i_100737 = c[0]; 
return Value((less(Value(s2_100736), get(i_100737, NM(103), SITE(149246)), 1) && less(Value(s2_100736), get(i_100737, NM(101), SITE(149247)), 0)));
}
// x 141614
Value w17007(const Call& c) { Globals& G = *now_; (void)c;     Value e_100828 = c[0]; 
return ({ const Value t238611[] = {get(e_100828, NM(103), SITE(149412))}; call(G.toFro3_4719, undefined, t238611, uint32_t(1)); });
}
// function 141780
Value w17038(const Call& c) { (void)c;   const Value X2_100956 = c.fn->held_()[0]; const Value r4_100957 = c.fn->held_()[1];  Value q2_100960 = c[0]; 
return Value((less(X2_100956, Value((num(get(q2_100960, NM(103), SITE(149471))) - num(r4_100957))), 1) && less(X2_100956, add(get(q2_100960, NM(101), SITE(149472)), r4_100957), 0)));
}
// function 141827
Value w17054(const Call& c) { Globals& G = *now_; (void)c;   const Value p_100990 = c.fn->held_()[0];  Value i_100991 = c[0]; 
double d_100992 = std::fabs(({ Value t238689 = get(p_100990, NM(103), SITE(149504)); (num(t238689) - num(get(i_100991, NM(103), SITE(149505)))); }));
return Value((((d_100992 > 103.0) && less(Value(d_100992), add(get(G.STOP_1480, NM(123), SITE(149506)), Value(20.0)), 0)) && ({ double t238692 = (({ Value t238691 = ({ const Value t238690[] = {Value(d_100992)}; call(G.slip_1485, undefined, t238690, uint32_t(1)); }); (num(t238691) * num(get(G.YARD_2000, NM(794), SITE(149507)))); }) - 1.75); less(Value(t238692), add(get(p_100990, NM(1788), SITE(149508)), Value(1.0)), 0); })));
}
// signSpot 141978
Value w17077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101083 = c[0]; Value p_101084 = c[1]; Value x02_101085 = c[2]; Value off3_101086 = c[3]; Value out10_101087 = c[4]; 
Value st6_101088 = ({ const bool t238896 = ({ Value t238893 = get(p_101084, NM(1785), SITE(149709)); less(t238893, add(get(p_101084, NM(1788), SITE(149710)), Value(0.3)), 1); }); !t238896 ? Value(t238896) : ({ const Value t238894 = get(out10_101087, NM(100), SITE(149711)); ({ const Value t238895[] = {Value(function(w17078, "", 1, {X_101083}, 2))}; invoke(t238894, NM(208), SITE(149712), t238895, uint32_t(1)); }); }); }); Value a2_101089 = add(get(p_101084, NM(1788), SITE(149713)), Value(0.85)); double b_101090 = (truthy(st6_101088) ? ((({ Value t238898 = ({ const Value t238897[] = {Value((num(X_101083) - num(get(st6_101088, NM(103), SITE(149714)))))}; call(G.slip_1485, undefined, t238897, uint32_t(1)); }); (num(t238898) * num(get(G.YARD_2000, NM(794), SITE(149715)))); }) - 1.75) - 0.3) : 0.0);
return Value((truthy(({ const Value t238899 = st6_101088; !truthy(t238899) ? t238899 : Value(less(Value(b_101090), a2_101089, 1)); })) ? Jmax(num(a2_101089), Jmin(b_101090, (5.1 + Jmax(0.0, ((-num(x02_101085)) - 0.8))))) : (num(add(get(p_101084, NM(1785), SITE(149716)), off3_101086)) - num(x02_101085))));
}
// function 142085
Value w17095(const Call& c) { (void)c;   const Value X_101218 = c.fn->held_()[0];  Value t_101221 = c[0]; 
return Value((less(X_101218, get(t_101221, NM(103), SITE(149875)), 1) && less(X_101218, get(t_101221, NM(101), SITE(149876)), 0)));
}
// function 142085
Value w17099(const Call& c) { (void)c;   const Value X_101218 = c.fn->held_()[0];  Value i_101225 = c[0]; 
return Value((less(X_101218, Value((num(get(i_101225, NM(103), SITE(149883))) - 5.0)), 1) && less(X_101218, add(get(i_101225, NM(101), SITE(149884)), Value(5.0)), 0)));
}
// function 145148
Value w17369(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_102752 = c.fn->held_()[0]; const Value top3_102748 = c.fn->held_()[1]; const Value H7_102751 = c.fn->held_()[2];  Value z_102754 = c[0]; Value i_102755 = c[1]; 
return ({ const Value t242429[] = {element(W9_102752, i_102755), Value((num(({ const Value t242430[] = {z_102754}; call(top3_102748, undefined, t242430, uint32_t(1)); })) - 7.0)), ({ Value t242432 = ({ const Value t242431[] = {z_102754}; call(top3_102748, undefined, t242431, uint32_t(1)); }); add(t242432, element(H7_102751, i_102755)); }), z_102754, Value(0.32)}; call(G.rounded_4765, undefined, t242429, uint32_t(5)); });
}
// function 145600
Value w17428(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_102966 = c[0]; 
(void)({ const Value t242925 = global(NM(2498), SITE(153625)); ({ const Value t242926[] = {TX(13949), get(e_102966, NM(2817), SITE(153626))}; invoke(t242925, NM(32), SITE(153627), t242926, uint32_t(2)); }); });
(void)({ const Value t242927 = self; invoke(t242927, NM(715), SITE(153628), nullptr, uint32_t(0)); });
return undefined;
}
// footOf 145903
Value w17455(const Call& c) { (void)c;     Value most2_103048 = c[0]; Value now4_103049 = c[1]; Value t243243 = c[2]; if (t243243.undef()) t243243 = Value(1.0); Value more8_103050 = t243243; 
return (less(more8_103050, Value(1.6), 1) ? now4_103049 : Value(Jmax(num(most2_103048), num(now4_103049))));
}
// draw 146102
Value w17486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103174 = c[0]; Value w_103175 = c[1]; Value halls_103176 = c[2]; Value domes2_103177 = c[3]; Value s2_103178 = c[4]; Value time_103179 = c[5]; Value day17_103180 = c[6]; 
(void)({ const Value t243545 = listed({({ const Value t243542[] = {Value(255.0), Value(150.0), Value((num(day17_103180) * 0.75))}; call(G.mix3_265, undefined, t243542, uint32_t(3)); }), ({ const Value t243543[] = {Value(230.0), Value(166.0), Value((num(day17_103180) * 0.75))}; call(G.mix3_265, undefined, t243543, uint32_t(3)); }), ({ const Value t243544[] = {Value(188.0), Value(172.0), Value((num(day17_103180) * 0.75))}; call(G.mix3_265, undefined, t243544, uint32_t(3)); })}); set(self, NM(2939), t243545, SITE(154202)); t243545; });
Value L5_103181 = get(self, NM(207), SITE(154203)); Value T6_103182 = get(A3_103174, NM(1556), SITE(154204)); Value E2_103183 = get(A3_103174, NM(287), SITE(154205));
(void)({ const double t243546 = 0.0; set(L5_103181, NM(126), Value(t243546), SITE(154206)); t243546; });
(void)({ const Value t243547 = Value(array()); set(self, NM(197), t243547, SITE(154207)); t243547; });
for (Walk t243548(({ Arr* t243550 = array(2); spread(t243550, ({ const Value t243551 = halls_103176; ({ const Value t243552[] = {Value(function(w17487, "", 1, {}, 2))}; invoke(t243551, NM(16), SITE(154208), t243552, uint32_t(1)); }); })); spread(t243550, ({ const Value t243553 = domes2_103177; ({ const Value t243554[] = {Value(function(w17488, "", 1, {}, 2))}; invoke(t243553, NM(16), SITE(154209), t243554, uint32_t(1)); }); })); Value{t243550}; })); t243548.next();) { const Value t243549 = listOf(t243548.now()); Value q2_103186 = element(t243549, 0.0); Value hall5_103187 = element(t243549, 1.0);
{
Value a2_103188 = (truthy(hall5_103187) ? get(q2_103186, NM(60), SITE(154210)) : Value(({ Value t243555 = get(q2_103186, NM(331), SITE(154211)); (num(t243555) - num(get(q2_103186, NM(329), SITE(154212)))); }))); Value b_103189 = (truthy(hall5_103187) ? get(q2_103186, NM(129), SITE(154213)) : ({ Value t243556 = get(q2_103186, NM(331), SITE(154214)); add(t243556, get(q2_103186, NM(329), SITE(154215))); }));
if ((less(b_103189, Value((num(s2_103178) - 60.0)), 0) || less(a2_103188, add(s2_103178, Value(2400.0)), 1))) {
continue;
}
for (Walk t243557(listed({Value((-1.0)), Value(1.0)})); t243557.next();) { Value side8_103190 = t243557.now();
{
const Value t243559 = ({ const Value t243558[] = {w_103175, q2_103186, side8_103190}; call(G.linesOf_4490, undefined, t243558, uint32_t(3)); }); needObject(t243559); Value Q6_103191 = get(t243559, NM(1253), SITE(154216)); Value tubes2_103192 = get(t243559, NM(308), SITE(154217)); Value tram2_103193 = get(t243559, NM(1736), SITE(154218)); Value run9_103194 = Value(function(w17489, "run9", 9, {Q6_103191, s2_103178, T6_103182, side8_103190, w_103175, E2_103183, hall5_103187, self}, 2));
for (Walk t243560(tubes2_103192); t243560.next();) { const Value t243561 = t243560.now(); needObject(t243561); Value z_103214 = get(t243561, NM(493), SITE(154219)); Value H7_103215 = get(t243561, NM(542), SITE(154220)); Value many4_103216 = get(t243561, NM(51), SITE(154221));
{
double a0_103217 = ({ Value t243564 = ({ const Value t243562 = Q6_103191; ({ const Value t243563[] = {z_103214}; invoke(t243562, NM(60), SITE(154222), t243563, uint32_t(1)); }); }); Jmax(num(t243564), num((truthy(hall5_103187) ? add(get(q2_103186, NM(60), SITE(154223)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_103218 = ({ Value t243567 = ({ const Value t243565 = Q6_103191; ({ const Value t243566[] = {z_103214}; invoke(t243565, NM(129), SITE(154224), t243566, uint32_t(1)); }); }); Jmin(num(t243567), (truthy(hall5_103187) ? (num(get(q2_103186, NM(129), SITE(154225))) - 14.0) : 1000000000.0)); });
for (Walk t243568(({ const Value t243570[] = {Q6_103191, z_103214, time_103179, many4_103216}; call(G.tubesAt_3685, undefined, t243570, uint32_t(4)); })); t243568.next();) { const Value t243569 = t243568.now(); needObject(t243569); Value X_103219 = get(t243569, NM(477), SITE(154226)); Value d_103220 = get(t243569, NM(550), SITE(154227)); Value j_103221 = get(t243569, NM(632), SITE(154228));
(void)({ const Value t243571[] = {G.TUBE2_4811, z_103214, H7_103215, X_103219, d_103220, j_103221, Value(0.0), Value(a0_103217), Value(b0_103218)}; call(run9_103194, undefined, t243571, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t243572 = tram2_103193; !truthy(t243572) ? t243572 : Value(less(side8_103190, Value(0.0), 0)); }))) {
{
Value z_103222 = tram2_103193; double a0_103223 = ({ Value t243575 = ({ const Value t243573 = Q6_103191; ({ const Value t243574[] = {z_103222}; invoke(t243573, NM(60), SITE(154229), t243574, uint32_t(1)); }); }); Jmax(num(t243575), num(add(a2_103188, Value(14.0)))); }); double b0_103224 = ({ Value t243578 = ({ const Value t243576 = Q6_103191; ({ const Value t243577[] = {z_103222}; invoke(t243576, NM(129), SITE(154230), t243577, uint32_t(1)); }); }); Jmin(num(t243578), (num(b_103189) - 14.0)); });
for (Walk t243579(({ const Value t243581[] = {Q6_103191, z_103222, time_103179}; call(G.tramsAt_3684, undefined, t243581, uint32_t(3)); })); t243579.next();) { const Value t243580 = t243579.now(); needObject(t243580); Value X_103225 = get(t243580, NM(477), SITE(154231)); Value d_103226 = get(t243580, NM(550), SITE(154232)); Value j_103227 = get(t243580, NM(632), SITE(154233));
(void)({ const Value t243582[] = {G.TRAM_4812, z_103222, Value(0.15), X_103225, d_103226, j_103227, Value((truthy(j_103227) ? (-G.TRACK2_4491) : G.TRACK2_4491)), Value(a0_103223), Value(b0_103224)}; call(run9_103194, undefined, t243582, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L5_103181, NM(126), SITE(154234));
}
// light 146246
Value w17507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_103307 = c[0]; Value K2_103308 = c[1]; Value st6_103309 = c[2]; Value s2_103310 = c[3]; 
Value t_103311 = ({ const Value t243736 = ({ const Value t243734 = self; ({ const Value t243735[] = {s2_103310}; invoke(t243734, NM(720), SITE(154342), t243735, uint32_t(1)); }); }); set(self, NM(174), t243736, SITE(154343)); t243736; }); Value day17_103312 = ({ const Value t243737[] = {Value(Jmod((Jmod(num(get(st6_103309, NM(174), SITE(154344))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3682, undefined, t243737, uint32_t(1)); });
if (!truthy(t_103311)) {
return undefined;
}
(void)({ const Value t243740 = ({ const Value t243738 = self; ({ const Value t243739[] = {t_103311, st6_103309}; invoke(t243738, NM(176), SITE(154345), t243739, uint32_t(2)); }); }); set(sh4_103307, NM(3571), t243740, SITE(154346)); t243740; });
(void)({ const Value t243741 = day17_103312; set(sh4_103307, NM(3572), t243741, SITE(154347)); t243741; });
Value inn_103313 = ({ const Value t243742[] = {get(self, NM(4), SITE(154348)), s2_103310}; call(G.underAt_3606, undefined, t243742, uint32_t(2)); });
if (!truthy(inn_103313)) {
return undefined;
}
Value H7_103314 = get(t_103311, NM(102), SITE(154349));
Value a2_103315 = element(H7_103314, 0.0); Value b_103316 = element(H7_103314, 0.0); Value k_103317 = Value(0.0);
{ double i_103320 = 0.0;
for (; ({ double t243744 = i_103320; less(Value(t243744), lengthOf(H7_103314, SITE(154350)), 0); }); (i_103320 = (i_103320 + 1.0))) {
{
if (less(s2_103310, get(element(H7_103314, i_103320), NM(60), SITE(154351)), 3)) {
{
(void)(a2_103315 = (b_103316 = element(H7_103314, i_103320)));
(void)(k_103317 = Value(0.0));
if (truthy(({ const bool t243745 = less(s2_103310, get(element(H7_103314, i_103320), NM(129), SITE(154352)), 1); !t243745 ? Value(t243745) : element(H7_103314, (i_103320 + 1.0)); }))) {
{
(void)(b_103316 = element(H7_103314, (i_103320 + 1.0)));
(void)(k_103317 = ({ const Value t243746[] = {s2_103310, get(element(H7_103314, i_103320), NM(129), SITE(154353)), Value((num(get(element(H7_103314, (i_103320 + 1.0)), NM(60), SITE(154354))) - 60.0))}; call(G.ease_267, undefined, t243746, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_103318 = ({ const Value t243750 = ({ const Value t243747[] = {({ const Value t243748[] = {get(a2_103315, NM(83), SITE(154355)), day17_103312}; call(G.fogAt_4483, undefined, t243748, uint32_t(2)); }), ({ const Value t243749[] = {get(b_103316, NM(83), SITE(154356)), day17_103312}; call(G.fogAt_4483, undefined, t243749, uint32_t(2)); }), k_103317}; call(G.mixc14_4809, undefined, t243747, uint32_t(3)); }); ({ const Value t243751[] = {Value(function(w17508, "", 1, {}, 2))}; invoke(t243750, NM(16), SITE(154357), t243751, uint32_t(1)); }); }); double thick_103319 = ({ Value t243754 = ({ const Value t243752[] = {s2_103310, get(t_103311, NM(103), SITE(154358)), add(get(t_103311, NM(103), SITE(154359)), Value(30.0))}; call(G.ease_267, undefined, t243752, uint32_t(3)); }); (num(t243754) * num(({ const Value t243753[] = {Value((num(get(t_103311, NM(101), SITE(154360))) - num(s2_103310))), Value(0.0), Value(120.0)}; call(G.ease_267, undefined, t243753, uint32_t(3)); }))); });
(void)({ const Value t243756 = ({ Arr* t243755 = array(2); spread(t243755, f3_103318); t243755->push(Value((5600.0 / Jmax(0.02, thick_103319)))); Value{t243755}; }); set(sh4_103307, NM(641), t243756, SITE(154361)); t243756; });
(void)({ const Value t243758 = ({ Arr* t243757 = array(2); spread(t243757, f3_103318); t243757->push(Value(0.0)); Value{t243757}; }); set(sh4_103307, NM(3573), t243758, SITE(154362)); t243758; });
(void)({ const Value t243759 = f3_103318; set(sh4_103307, NM(602), t243759, SITE(154363)); t243759; });
(void)({ const Value t243760 = listed({element(get(sh4_103307, NM(524), SITE(154364)), 0.0), element(get(sh4_103307, NM(524), SITE(154365)), 1.0), Value(0.0), Value(0.0)}); set(sh4_103307, NM(524), t243760, SITE(154366)); t243760; });
return undefined;
}
// throws 146605
Value w17537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_103557 = c[0]; 
if ((!truthy(get(self, NM(3582), SITE(154748))) || !truthy(get(self, NM(174), SITE(154749))))) {
return undefined;
}
const Value t244335 = self; needObject(t244335); Value gl_103558 = get(t244335, NM(522), SITE(154750));
(void)({ const Value t244336 = gl_103558; ({ const Value t244337[] = {TX(759), ({ const Value t244338 = get(self, NM(3583), SITE(154751)); ({ const Value t244339[] = {Value(function(w17538, "", 2, {eye5_103557}, 2))}; invoke(t244338, NM(16), SITE(154752), t244339, uint32_t(1)); }); })}; invoke(t244336, NM(76), SITE(154753), t244337, uint32_t(2)); }); });
(void)({ const Value t244340 = gl_103558; ({ const Value t244341[] = {get(self, NM(174), SITE(154754))}; invoke(t244340, NM(1128), SITE(154755), t244341, uint32_t(1)); }); });
(void)({ const Value t244342 = gl_103558; ({ const Value t244343[] = {TX(198), get(self, NM(103), SITE(154756)), get(self, NM(3582), SITE(154757))}; invoke(t244342, NM(1015), SITE(154758), t244343, uint32_t(3)); }); });
return undefined;
}
// now4 149009
Value f17701(Value i_104570, Value gl_104453, Value lit8_104492) { 
return ({ const Value t247418 = gl_104453; ({ const Value t247419[] = {TX(3275), (truthy(({ const Value t247425 = get(i_104570, NM(66), SITE(157543)); !truthy(t247425) ? t247425 : Value(less(element(get(i_104570, NM(66), SITE(157544)), 0.0), Value(0.0), 3)); })) ? ({ const Value t247423 = listed({Value(({ Value t247420 = element(lit8_104492, 0.0); (num(t247420) / Jmax(0.04, num(element(get(i_104570, NM(66), SITE(157539)), 0.0)))); })), Value(({ Value t247421 = element(lit8_104492, 1.0); (num(t247421) / Jmax(0.04, num(element(get(i_104570, NM(66), SITE(157540)), 1.0)))); })), Value(({ Value t247422 = element(lit8_104492, 2.0); (num(t247422) / Jmax(0.04, num(element(get(i_104570, NM(66), SITE(157541)), 2.0)))); }))}); ({ const Value t247424[] = {Value(function(w17702, "", 1, {}, 2))}; invoke(t247423, NM(16), SITE(157542), t247424, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t247418, NM(76), SITE(157545), t247419, uint32_t(2)); }); });
}
// function 149023
Value w17706(const Call& c) { (void)c;     Value a2_104575 = c[0]; Value b_104576 = c[1]; 
return Value(({ Value t247458 = get(b_104576, NM(493), SITE(157570)); (num(t247458) - num(get(a2_104575, NM(493), SITE(157571)))); }));
}
// function 150619
Value w17852(const Call& c) { (void)c;   const Value l_105629 = c.fn->held_()[0];  const Value t249932 = listOf(c[0]); Value a2_105630 = element(t249932, 0.0); Value b_105631 = element(t249932, 1.0); Value i_105632 = c[1]; 
return (truthy(i_105632) ? ({ const Value t249933 = l_105629; ({ const Value t249934[] = {a2_105630, b_105631}; invoke(t249933, NM(276), SITE(159768), t249934, uint32_t(2)); }); }) : ({ const Value t249935 = l_105629; ({ const Value t249936[] = {a2_105630, b_105631}; invoke(t249935, NM(326), SITE(159769), t249936, uint32_t(2)); }); }));
}
// constructor 151952
Value w17948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t250656 = 2.0; set(self, NM(702), Value(t250656), SITE(160181)); t250656; });
(void)({ const Value t250657 = Value(object()); set(self, NM(1286), t250657, SITE(160182)); t250657; });
(void)({ const Value t250658 = Value(array()); set(self, NM(200), t250658, SITE(160183)); t250658; });
(void)({ const Value t250659 = made(SHAPE(2456), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1456), t250659, SITE(160184)); t250659; });
(void)({ const Value t250660 = Value(object()); set(self, NM(2053), t250660, SITE(160185)); t250660; });
(void)({ const Value t250662 = ({ const Value t250661[] = {Value(6.0)}; construct(global(NM(205), SITE(160186)), t250661, uint32_t(1)); }); set(self, NM(3446), t250662, SITE(160187)); t250662; });
(void)({ const Value t250663 = listed({Value(0.0), Value(0.0)}); set(self, NM(839), t250663, SITE(160188)); t250663; });
(void)({ const Value t250664 = construct(G.Rubber_4855, nullptr, uint32_t(0)); set(self, NM(1971), t250664, SITE(160189)); t250664; });
(void)({ const double t250667 = ({ const double t250666 = ({ const double t250665 = 0.0; set(self, NM(639), Value(t250665), SITE(160190)); t250665; }); set(self, NM(271), Value(t250666), SITE(160191)); t250666; }); set(self, NM(295), Value(t250667), SITE(160192)); t250667; });
(void)({ const Value t250668 = null; set(self, NM(1504), t250668, SITE(160193)); t250668; });
(void)({ const Value t250669 = construct(G.Heat_5007, nullptr, uint32_t(0)); set(self, NM(2529), t250669, SITE(160194)); t250669; });
(void)({ const Value t250670 = made(SHAPE(2457), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2039), t250670, SITE(160195)); t250670; });
(void)({ const Value t250671 = null; set(self, NM(3448), t250671, SITE(160196)); t250671; });
(void)({ const double t250672 = 0.0; set(self, NM(166), Value(t250672), SITE(160197)); t250672; });
(void)({ const double t250673 = 0.0; set(self, NM(296), Value(t250673), SITE(160198)); t250673; });
(void)({ const double t250674 = 0.0; set(self, NM(502), Value(t250674), SITE(160199)); t250674; });
(void)({ const double t250675 = (-0.5); set(self, NM(578), Value(t250675), SITE(160200)); t250675; });
(void)({ const Value t250676 = Value(object()); set(self, NM(219), t250676, SITE(160201)); t250676; });
(void)({ const Value t250677 = null; set(self, NM(3736), t250677, SITE(160202)); t250677; });
(void)({ const double t250678 = 0.0; set(self, NM(3737), Value(t250678), SITE(160203)); t250678; });
(void)({ const Value t250679 = self; invoke(t250679, NM(2649), SITE(160204), nullptr, uint32_t(0)); });
return self;
}
// stuck 152503
Value w17993(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106263 = c[0]; 
return Value((((!!truthy(get(self, NM(2195), SITE(161044))) && less(get(get(self, NM(2195), SITE(161045)), NM(2163), SITE(161046)), Value(0.0), 1)) || less(get(t_106263, NM(2000), SITE(161047)), Value(0.0), 2)) || less(get(t_106263, NM(2007), SITE(161048)), Value(0.0), 2)));
}
// gone2 152886
Value f18012(double r4_106484, double n3_106485, Value c2_106457) { 
return ({ const Value t252509 = ({ const Value t252508 = ({ const Value t252507 = ({ const Value t252506 = ({ const Value t252505 = c2_106457; !truthy(t252505) ? t252505 : Value(less(get(c2_106457, NM(203), SITE(161724)), Value(0.75), 1)); }); !truthy(t252506) ? t252506 : Value((n3_106485 == 4.0)); }); !truthy(t252507) ? t252507 : Value((r4_106484 > 0.0)); }); !truthy(t252508) ? t252508 : Value((r4_106484 < 4.0)); }); !truthy(t252509) ? t252509 : get(c2_106457, NM(3241), SITE(161725)); });
}
// rename 155658
Value w18233(const Call& c) { (void)c; Value self = c.self;    Value name_107894 = c[0]; 
Value n3_107895 = ({ const Value t256542 = ({ const Value t256541 = ({ const Value t256540 = name_107894; truthy(t256540) ? t256540 : TX(2); }); invoke(t256541, NM(328), SITE(165627), nullptr, uint32_t(0)); }); ({ const Value t256543[] = {Value(0.0), Value(18.0)}; invoke(t256542, NM(74), SITE(165628), t256543, uint32_t(2)); }); });
if (truthy(n3_107895)) {
{
(void)({ const Value t256544 = n3_107895; set(get(self, NM(219), SITE(165629)), NM(91), t256544, SITE(165630)); t256544; });
(void)({ const Value t256545 = self; invoke(t256545, NM(35), SITE(165631), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(219), SITE(165632)), NM(91), SITE(165633));
}
// ready 156677
Value w18336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t257325 = element(get(self, NM(1850), SITE(166417)), 0.0); !truthy(t257325) ? t257325 : element(get(self, NM(1850), SITE(166418)), 1.0); });
}
// leave 156849
Value w18348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(450), SITE(166674)))) {
return undefined;
}
(void)({ const Value t257584 = self; ({ const Value t257585[] = {get(G.SAY4_5201, NM(3903), SITE(166675))}; invoke(t257584, NM(1173), SITE(166676), t257585, uint32_t(1)); }); });
(void)({ const bool t257586 = false; set(self, NM(450), Value(t257586), SITE(166677)); t257586; });
return undefined;
}
// function 159329
Value w18583(const Call& c) { (void)c;      
return null;
}
// function 159626
Value w18717(const Call& c) { (void)c;     Value e_109353 = c[0]; 
return Value(({ double t261858 = ({ double t261857 = ({ Value t261854 = ({ const Value t261850 = e_109353; ({ const Value t261851[] = {TX(3653), TX(628)}; invoke(t261850, NM(81), SITE(170574), t261851, uint32_t(2)); }); }); (num(t261854) * num(({ const Value t261852 = e_109353; ({ const Value t261853[] = {Value(0.0), Value(5.0)}; invoke(t261852, NM(651), SITE(170575), t261853, uint32_t(2)); }); }))); }); (t261857 * num(add(({ const Value t261855 = e_109353; ({ const Value t261856[] = {Value(262.0), Value(335.0)}; invoke(t261855, NM(678), SITE(170576), t261856, uint32_t(2)); }); }), Value(0.1)))); }); (t261858 * (truthy(get(e_109353, NM(4062), SITE(170577))) ? 1.2 : 0.6)); }));
}
// function 159639
Value w18729(const Call& c) { Globals& G = *now_; (void)c;     Value e_109365 = c[0]; 
return Value(({ double t261958 = (({ double t261957 = (truthy(({ const Value t261955 = ({ const Value t261952 = e_109365; ({ const Value t261953[] = {TX(2054)}; invoke(t261952, NM(81), SITE(170616), t261953, uint32_t(1)); }); }); truthy(t261955) ? t261955 : ({ const Value t261954[] = {e_109365, TX(2104), TX(2105)}; call(G.at16_5324, undefined, t261954, uint32_t(3)); }); })) ? 1.0 : 0.0); (t261957 * num(({ const Value t261956[] = {e_109365, Value(3.0), Value(6.0)}; call(G.airy_5329, undefined, t261956, uint32_t(3)); }))); }) * 0.6); (t261958 * double(less(get(e_109365, NM(140), SITE(170617)), Value(2000.0), 0))); }));
}
// function 159666
Value w18755(const Call& c) { Globals& G = *now_; (void)c;     Value e_109391 = c[0]; 
return Value((({ double t262200 = ({ Value t262198 = ({ const Value t262196[] = {e_109391, TX(492), TX(2103), TX(494), TX(2215), TX(14450)}; call(G.at16_5324, undefined, t262196, uint32_t(6)); }); (num(t262198) * num(({ const Value t262197[] = {e_109391, Value(13.5), Value(19.0)}; call(G.hours_5325, undefined, t262197, uint32_t(3)); }))); }); (t262200 * num(({ const Value t262199[] = {get(e_109391, NM(490), SITE(170713)), Value(20.0), Value(26.0)}; call(G.up3_5322, undefined, t262199, uint32_t(3)); }))); }) * 0.4));
}
// function 159735
Value w18813(const Call& c) { (void)c;     Value e_109452 = c[0]; 
return Value(1.0);
}
// function 159808
Value w18837(const Call& c) { (void)c;     Value e_109481 = c[0]; 
return Value(({ double t262592 = ({ double t262591 = ({ double t262588 = (num(({ const Value t262584 = e_109481; ({ const Value t262585[] = {TX(265), TX(179), TX(14438), TX(492), TX(2054)}; invoke(t262584, NM(81), SITE(170899), t262585, uint32_t(5)); }); })) * 0.35); (t262588 + (0.9 * num(({ const Value t262586 = e_109481; ({ const Value t262587[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t262586, NM(678), SITE(170900), t262587, uint32_t(3)); }); })))); }); (t262591 * num(({ const Value t262589 = e_109481; ({ const Value t262590[] = {Value((-4.0)), Value(1.0)}; invoke(t262589, NM(651), SITE(170901), t262590, uint32_t(2)); }); }))); }); (t262592 * double(less(get(e_109481, NM(140), SITE(170902)), Value(1700.0), 0))); }));
}
// function 159837
Value w18865(const Call& c) { (void)c;     Value e_109509 = c[0]; 
return Value((({ double t262807 = ({ bool t262804 = equal(get(e_109509, NM(650), SITE(171019)), TX(11894)); (double(t262804) * num(({ const Value t262802 = e_109509; ({ const Value t262803[] = {Value((-3.0)), Value(2.0)}; invoke(t262802, NM(651), SITE(171020), t262803, uint32_t(2)); }); }))); }); (t262807 * num(({ const Value t262805 = e_109509; ({ const Value t262806[] = {Value(105.0), Value(245.0)}; invoke(t262805, NM(678), SITE(171021), t262806, uint32_t(2)); }); }))); }) * 1.2));
}
// function 159838
Value w18866(const Call& c) { (void)c;     Value e_109510 = c[0]; 
return Value((({ bool t262810 = equal(get(e_109510, NM(650), SITE(171022)), TX(11894)); (double(t262810) * num(({ const Value t262808 = e_109510; ({ const Value t262809[] = {Value(0.0), Value(5.0)}; invoke(t262808, NM(651), SITE(171023), t262809, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159872
Value w18898(const Call& c) { (void)c;     Value e_109542 = c[0]; 
return Value(({ Value t263016 = ({ double t263012 = (0.25 * num(({ const Value t263008 = e_109542; ({ const Value t263009[] = {TX(628), TX(179), TX(492)}; invoke(t263008, NM(81), SITE(171131), t263009, uint32_t(3)); }); }))); add(Value(t263012), ({ const Value t263010 = e_109542; ({ const Value t263011[] = {Value(1500.0)}; invoke(t263010, NM(450), SITE(171132), t263011, uint32_t(1)); }); })); }); (num(t263016) * ({ double t263015 = ({ double t263013 = (num(get(e_109542, NM(4061), SITE(171133))) * 1.8); (t263013 + (0.35 * num(get(e_109542, NM(576), SITE(171134))))); }); (t263015 + ({ double t263014 = (equal(get(e_109542, NM(104), SITE(171135)), TX(2599)) ? 0.4 : 0.12); (t263014 * num(get(e_109542, NM(607), SITE(171136)))); })); })); }));
}
// clear 159945
Value w18972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t263519 = 0.0; set(self, NM(174), Value(t263519), SITE(171426)); t263519; });
(void)({ const Value t263520 = Value(array()); set(self, NM(1015), t263520, SITE(171427)); t263520; });
(void)({ const Value t263521 = Value(array()); set(self, NM(2162), t263521, SITE(171428)); t263521; });
(void)({ const Value t263522 = construct(global(NM(679), SITE(171429)), nullptr, uint32_t(0)); set(self, NM(3166), t263522, SITE(171430)); t263522; });
(void)({ const Value t263523 = construct(global(NM(679), SITE(171431)), nullptr, uint32_t(0)); set(self, NM(12), t263523, SITE(171432)); t263523; });
(void)({ const Value t263524 = construct(global(NM(679), SITE(171433)), nullptr, uint32_t(0)); set(self, NM(4064), t263524, SITE(171434)); t263524; });
(void)({ const Value t263525 = Value(array()); set(self, NM(4065), t263525, SITE(171435)); t263525; });
(void)({ const double t263526 = 0.0; set(self, NM(3655), Value(t263526), SITE(171436)); t263526; });
(void)({ const double t263527 = 0.0; set(self, NM(113), Value(t263527), SITE(171437)); t263527; });
(void)({ const double t263529 = (8.0 + (20.0 * num(({ const Value t263528 = self; invoke(t263528, NM(1383), SITE(171438), nullptr, uint32_t(0)); })))); set(self, NM(723), Value(t263529), SITE(171439)); t263529; });
(void)({ const double t263530 = 0.0; set(self, NM(780), Value(t263530), SITE(171440)); t263530; });
(void)({ const double t263531 = (-9.0); set(self, NM(256), Value(t263531), SITE(171441)); t263531; });
(void)({ const double t263532 = (-1000000000.0); set(self, NM(3479), Value(t263532), SITE(171442)); t263532; });
(void)({ const bool t263533 = false; set(self, NM(4066), Value(t263533), SITE(171443)); t263533; });
(void)({ const Value t263534 = null; set(self, NM(1766), t263534, SITE(171444)); t263534; });
(void)({ const double t263535 = (-1000000000.0); set(self, NM(1451), Value(t263535), SITE(171445)); t263535; });
(void)({ const double t263536 = (-1000000000.0); set(self, NM(3118), Value(t263536), SITE(171446)); t263536; });
(void)({ const Value t263537 = Value(array()); set(self, NM(479), t263537, SITE(171447)); t263537; });
(void)({ const Value t263538 = null; set(self, NM(549), t263538, SITE(171448)); t263538; });
(void)({ const double t263539 = 0.0; set(self, NM(144), Value(t263539), SITE(171449)); t263539; });
(void)({ const double t263540 = 0.0; set(self, NM(4058), Value(t263540), SITE(171450)); t263540; });
(void)({ const Value t263541 = Value(object()); set(self, NM(2190), t263541, SITE(171451)); t263541; });
(void)({ const Value t263542 = Value(object()); set(self, NM(4067), t263542, SITE(171452)); t263542; });
(void)({ const double t263543 = 0.0; set(self, NM(4068), Value(t263543), SITE(171453)); t263543; });
(void)({ const Value t263544 = null; set(self, NM(4069), t263544, SITE(171454)); t263544; });
(void)({ const Value t263545 = null; set(self, NM(653), t263545, SITE(171455)); t263545; });
(void)({ const double t263547 = (70.0 + (90.0 * num(({ const Value t263546 = self; invoke(t263546, NM(1383), SITE(171456), nullptr, uint32_t(0)); })))); set(self, NM(660), Value(t263547), SITE(171457)); t263547; });
(void)({ const Value t263548 = Value(array()); set(self, NM(51), t263548, SITE(171458)); t263548; });
(void)({ const double t263549 = 3.0; set(self, NM(211), Value(t263549), SITE(171459)); t263549; });
(void)({ const Value t263551 = ({ const Value t263550 = get(self, NM(1911), SITE(171460)); !t263550.none() ? t263550 : Value(0.0); }); set(self, NM(1911), t263551, SITE(171461)); t263551; });
return undefined;
}
// function 160180
Value w18999(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_109714 = c.fn->held_()[0];  Value i_109727 = c[0]; 
return Value(({ double t264008 = ({ double t264007 = ({ Value t264006 = get(i_109727, NM(103), SITE(171855)); (num(t264006) - num(get(self, NM(1911), SITE(171856)))); }); Jhypot(t264007, num(get(i_109727, NM(493), SITE(171857)))); }); (t264008 < (num(b_109714) * 1.6)); }));
}
// clock 160324
Value w19023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109798 = c[0]; 
Value e_109799 = get(self, NM(549), SITE(172111)); Value h4_109800 = get(o_109798, NM(488), SITE(172112));
if ((looseEqual(h4_109800, null) || !(equal(get(e_109799, NM(104), SITE(172113)), TX(49)) || equal(get(e_109799, NM(104), SITE(172114)), TX(56))))) {
return undefined;
}
double q2_109801 = std::floor(((num(h4_109800) * 4.0) + 0.000001));
if ((equal(get(self, NM(1766), SITE(172115)), null) || (std::fabs((q2_109801 - num(get(self, NM(1766), SITE(172116))))) > 1.0))) {
{
(void)({ const double t264261 = q2_109801; set(self, NM(1766), Value(t264261), SITE(172117)); t264261; });
return undefined;
}
}
if (equal(Value(q2_109801), get(self, NM(1766), SITE(172118)))) {
return undefined;
}
(void)({ const double t264262 = q2_109801; set(self, NM(1766), Value(t264262), SITE(172119)); t264262; });
if (truthy(({ const Value t264267 = ({ const bool t264264 = ({ Value t264263 = get(self, NM(174), SITE(172120)); less(t264263, get(self, NM(1451), SITE(172121)), 0); }); t264264 ? Value(t264264) : get(e_109799, NM(720), SITE(172122)); }); truthy(t264267) ? t264267 : Value(!truthy(lengthOf(({ const Value t264265 = self; ({ const Value t264266[] = {TX(4933)}; invoke(t264265, NM(4086), SITE(172123), t264266, uint32_t(1)); }); }), SITE(172124)))); }))) {
return undefined;
}
Value C7_109802 = element(({ const Value t264270 = ({ const Value t264268 = get(self, NM(479), SITE(172125)); ({ const Value t264269[] = {Value(function(w19024, "", 1, {self}, 2))}; invoke(t264268, NM(70), SITE(172126), t264269, uint32_t(1)); }); }); ({ const Value t264271[] = {Value(function(w19025, "", 2, {self}, 2))}; invoke(t264270, NM(78), SITE(172127), t264271, uint32_t(1)); }); }), 0.0);
if (!truthy(C7_109802)) {
return undefined;
}
double H7_109803 = Jmod((Jmod(std::floor((q2_109801 / 4.0)), 24.0) + 24.0), 24.0); double n3_109804 = Jmod((Jmod(q2_109801, 4.0) + 4.0), 4.0); bool sleep_109805 = (((H7_109803 >= 22.0) || (H7_109803 < 6.0)) && less(({ const Value t264272[] = {get(C7_109802, NM(492), SITE(172128)), Value(41.0)}; call(G.hash_268, undefined, t264272, uint32_t(2)); }), Value(0.55), 0));
if (sleep_109805) {
return undefined;
}
double pitch_109806 = (0.86 + (0.3 * num(({ const Value t264273[] = {get(C7_109802, NM(492), SITE(172129)), Value(40.0)}; call(G.hash_268, undefined, t264273, uint32_t(2)); })))); double hour_109807 = (truthy(n3_109804) ? 0.0 : ({ const double t264274 = Jmod(H7_109803, 12.0); truthy(t264274) ? t264274 : 12.0; })); double small11_109808 = ({ const double t264276 = n3_109804; truthy(t264276) ? t264276 : (less(({ const Value t264275[] = {get(C7_109802, NM(492), SITE(172130)), Value(42.0)}; call(G.hash_268, undefined, t264275, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring7_109809 = Value(function(w19026, "ring7", 4, {C7_109802, self}, 2)); Value own9_109810 = Value(function(w19028, "own9", 2, {C7_109802, self}, 2)); Value low9_109811 = ({ const Value t264277[] = {TX(4933), Value(46.0)}; call(own9_109810, undefined, t264277, uint32_t(2)); }); Value high4_109812 = ({ const Value t264279 = ({ const Value t264278[] = {TX(14491), Value(47.0)}; call(own9_109810, undefined, t264278, uint32_t(2)); }); truthy(t264279) ? t264279 : low9_109811; });
double w_109813 = 0.4;
{ double i_109827 = 0.0;
for (; (i_109827 < small11_109808); (i_109827 = (i_109827 + 1.0)), (void)(w_109813 = (w_109813 + 1.55))) {
(void)({ const Value t264281[] = {high4_109812, Value(w_109813), Value((pitch_109806 * 1.12)), Value(106.0)}; call(ring7_109809, undefined, t264281, uint32_t(4)); });
} }
if (truthy(small11_109808)) {
(void)(w_109813 = (w_109813 + 1.3));
}
double beat3_109814 = (2.1 + (0.7 * num(({ const Value t264282[] = {get(C7_109802, NM(492), SITE(172131)), Value(43.0)}; call(G.hash_268, undefined, t264282, uint32_t(2)); }))));
{ double i_109828 = 0.0;
for (; (i_109828 < hour_109807); (i_109828 = (i_109828 + 1.0)), (void)(w_109813 = ({ double t264284 = w_109813; (t264284 + (beat3_109814 + (0.02 * num(({ const Value t264283 = self; invoke(t264283, NM(1383), SITE(172132), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t264286[] = {low9_109811, Value(w_109813), Value(pitch_109806), Value(111.0)}; call(ring7_109809, undefined, t264286, uint32_t(4)); });
} }
(void)({ Value t264288; t264288 = ({ const Value t264289 = self; const Value t264290 = get(t264289, NM(2089), SITE(172133)); if (t264290.none()) goto L264287; ({ const Value t264291[] = {made(SHAPE(2592), {get(self, NM(174), SITE(172134)), Value(hour_109807), Value(small11_109808), h4_109800})}; call(t264290, t264289, t264291, uint32_t(1)); }); }); L264287: t264288; });
Value P15_109815 = ({ const Value t264292 = self; ({ const Value t264293[] = {TX(14492)}; invoke(t264292, NM(4086), SITE(172135), t264293, uint32_t(1)); }); }); Value feast_109816 = ({ const bool t264297 = !truthy(n3_109804); !t264297 ? Value(t264297) : ({ const bool t264296 = (((H7_109803 == 18.0) || (H7_109803 == 12.0)) && less(({ const Value t264294[] = {get(C7_109802, NM(492), SITE(172136)), Value(44.0)}; call(G.hash_268, undefined, t264294, uint32_t(2)); }), Value(0.75), 0)); t264296 ? Value(t264296) : ({ const Value t264295 = get(e_109799, NM(4063), SITE(172137)); !truthy(t264295) ? t264295 : Value((H7_109803 == 10.0)); }); }); });
if (truthy(({ const Value t264298 = lengthOf(P15_109815, SITE(172138)); !truthy(t264298) ? t264298 : feast_109816; }))) {
{
(void)(w_109813 = (w_109813 + 4.0));
{ double i_109829 = 0.0;
for (; (i_109829 < 3.0); (i_109829 = (i_109829 + 1.0))) {
{
Value k_109830 = element(P15_109815, ({ double t264302 = double(i32(({ Value t264301 = ({ const Value t264300[] = {get(C7_109802, NM(492), SITE(172139)), Value(45.0)}; call(G.hash_268, undefined, t264300, uint32_t(2)); }); (num(t264301) * num(lengthOf(P15_109815, SITE(172140)))); })) | i32(0.0)); Jmod(t264302, num(lengthOf(P15_109815, SITE(172141)))); }));
(void)({ const Value t264303[] = {k_109830, Value(w_109813), Value(pitch_109806), Value(108.0)}; call(ring7_109809, undefined, t264303, uint32_t(4)); });
(void)(w_109813 = ({ double t264306 = w_109813; (t264306 + ((num(({ const Value t264304 = get(self, NM(171), SITE(172142)); ({ const Value t264305[] = {k_109830}; invoke(t264304, NM(282), SITE(172143), t264305, uint32_t(1)); }); })) / pitch_109806) - 1.6)); }));
}
} }
}
}
(void)({ const Value t264308 = add(({ Value t264307 = get(self, NM(174), SITE(172144)); add(t264307, Value(w_109813)); }), Value(45.0)); set(self, NM(1451), t264308, SITE(172145)); t264308; });
return undefined;
}
// lim6 161724
Value w19165(const Call& c) { (void)c;     Value v_110428 = c[0]; Value a2_110429 = c[1]; Value b_110430 = c[2]; 
return Value(Jmax(num(a2_110429), Jmin(num(b_110430), num(v_110428))));
}
// function 162292
Value w19284(const Call& c) { (void)c;     Value c2_110755 = c[0]; 
return listed({TX(1971), c2_110755});
}
// pts3 163015
Value f19344(Value l_111068) { Globals& G = *now_; 
return ({ const Value t268404 = ({ const Value t268402 = ({ const Value t268401[] = {l_111068}; call(G.evened_58, undefined, t268401, uint32_t(1)); }); ({ const Value t268403[] = {Value(function(w19345, "", 2, {}, 2))}; invoke(t268402, NM(16), SITE(175847), t268403, uint32_t(1)); }); }); ({ const Value t268405[] = {Value(function(w19346, "", 1, {}, 2))}; invoke(t268404, NM(70), SITE(175848), t268405, uint32_t(1)); }); });
}
// function 163271
Value w19361(const Call& c) { (void)c;   const Value x_111138 = c.fn->held_()[0]; const double a2_111151 = num(c.fn->held_()[1]); const Value k_111140 = c.fn->held_()[2]; const double y_111152 = num(c.fn->held_()[3]); const double b_111153 = num(c.fn->held_()[4]); const double shake_111147 = num(c.fn->held_()[5]);   
(void)({ const Value t268691 = x_111138; invoke(t268691, NM(119), SITE(176091), nullptr, uint32_t(0)); });
(void)({ const Value t268692 = x_111138; ({ const Value t268693[] = {Value((a2_111151 - (0.17 * num(k_111140)))), Value(y_111152)}; invoke(t268692, NM(326), SITE(176092), t268693, uint32_t(2)); }); });
(void)({ const Value t268694 = x_111138; ({ const Value t268695[] = {Value((b_111153 + (0.1 * num(k_111140)))), Value(((y_111152 + (0.1 * num(k_111140))) + shake_111147)), Value(b_111153), Value((y_111152 - (0.1 * num(k_111140)))), Value(b_111153), Value((y_111152 - (0.75 * num(k_111140))))}; invoke(t268694, NM(338), SITE(176093), t268695, uint32_t(6)); }); });
(void)({ const Value t268696 = x_111138; ({ const Value t268697[] = {Value((b_111153 + (shake_111147 * 0.4))), Value((-9.0))}; invoke(t268696, NM(276), SITE(176094), t268697, uint32_t(2)); }); });
return undefined;
}
// word 164442
Value w19498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111960 = get(self, NM(501), SITE(177694));
if (truthy(({ const bool t270619 = !truthy(h4_111960); t270619 ? Value(t270619) : get(self, NM(628), SITE(177695)); }))) {
return null;
}
return (less(get(h4_111960, NM(1385), SITE(177701)), Value(0.15), 1) ? TX(14627) : (less(get(h4_111960, NM(3171), SITE(177700)), Value(0.1), 1) ? TX(14628) : (less(get(h4_111960, NM(754), SITE(177699)), Value(0.3), 1) ? TX(14629) : (less(get(h4_111960, NM(1278), SITE(177698)), Value(0.1), 1) ? TX(14630) : (less(get(h4_111960, NM(1368), SITE(177697)), Value(0.02), 1) ? TX(12036) : (less(get(h4_111960, NM(578), SITE(177696)), Value((-4.0)), 0) ? TX(14631) : TX(14632)))))));
}
// mile 164456
Value w19501(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(G.U_21, NM(152), SITE(177702)), Value(1.0), 0));
}
// drift 165172
Value w19557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_112173 = c[0]; Value v_112174 = c[1]; Value dt_112175 = c[2]; Value hold4_112176 = c[3]; Value s2_112177 = c[4]; Value goes2_112178 = c[5]; 
double way4_112179 = std::fabs(num(v_112174)); double dir_112180 = Jsign(num(v_112174));
if (((way4_112179 < 0.02) || less(dt_112175, Value(0.0), 2))) {
{
(void)({ const double t271138 = ({ const double t271137 = 0.0; set(self, NM(851), Value(t271137), SITE(178282)); t271137; }); set(self, NM(125), Value(t271138), SITE(178283)); t271138; });
if ((std::fabs(({ Value t271139 = get(self, NM(481), SITE(178284)); (num(t271139) - f19558(d_112173, goes2_112178)); })) < 0.001)) {
(void)({ const double t271140 = f19558(d_112173, goes2_112178); set(self, NM(481), Value(t271140), SITE(178285)); t271140; });
}
(void)({ const Value t271141 = get(self, NM(481), SITE(178286)); set(self, NM(442), t271141, SITE(178287)); t271141; });
return undefined;
}
}
{ double left_112186 = Jmin(num(dt_112175), 0.5);
for (; (left_112186 > 0.000001); (void)(left_112186 = (left_112186 - 0.01))) {
{
double h4_112187 = Jmin(0.01, left_112186); double x_112188 = (num(d_112173) - (num(v_112174) * left_112186)); double L5_112189 = (truthy(({ const Value t271143 = goes2_112178; !truthy(t271143) ? t271143 : Value(((x_112188 * Jsign(num(v_112174))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_112188 * Jsign(num(v_112174))))) : 120.0); double need3_112190 = ((5.2 * std::fabs(({ double t271145 = f19558(Value((truthy(({ const Value t271144 = goes2_112178; !truthy(t271144) ? t271144 : Value(((x_112188 * num(v_112174)) < 0.0)); })) ? 0.0 : (x_112188 + (num(v_112174) * G.EYE6_5458)))), goes2_112178); (t271145 - num(get(self, NM(481), SITE(178288)))); }))) * Jpow((way4_112179 / L5_112189), 2.0)); double most2_112191 = Jmax(({ double t271146 = (9.81 * num(hold4_112176)); (t271146 * (1.0 - (0.4 * num(get(self, NM(1405), SITE(178289)))))); }), Jmin(30.0, need3_112190));
Value a2_112192 = ({ const Value t271147[] = {Value(({ double t271152 = (2.0 * ({ double t271150 = ({ double t271148 = f19559(x_112188, dir_112180, way4_112179, goes2_112178); (t271148 - num(get(self, NM(481), SITE(178290)))); }); (t271150 - ({ Value t271149 = get(self, NM(125), SITE(178291)); (num(t271149) * G.EYE6_5458); })); })); (t271152 / ({ double t271151 = G.EYE6_5458; (t271151 * G.EYE6_5458); })); })), Value((-most2_112191)), Value(most2_112191)}; call(G.clamp28_5459, undefined, t271147, uint32_t(3)); });
(void)({ const Value t271153 = self; const Value t271155 = get(t271153, NM(851), SITE(178292)); const Value t271156 = add(t271155, ({ const Value t271157[] = {Value((num(a2_112192) - num(get(self, NM(851), SITE(178293))))), Value(((-48.0) * h4_112187)), Value((48.0 * h4_112187))}; call(G.clamp28_5459, undefined, t271157, uint32_t(3)); })); set(t271153, NM(851), t271156, SITE(178294)); t271156; });
(void)({ const Value t271160 = ({ const Value t271158[] = {({ Value t271159 = get(self, NM(125), SITE(178295)); add(t271159, Value((num(get(self, NM(851), SITE(178296))) * h4_112187))); }), Value(((-0.38) * way4_112179)), Value((0.38 * way4_112179))}; call(G.clamp28_5459, undefined, t271158, uint32_t(3)); }); set(self, NM(125), t271160, SITE(178297)); t271160; });
(void)({ const Value t271161 = self; const Value t271163 = get(t271161, NM(481), SITE(178298)); const Value t271164 = add(t271163, Value((num(get(self, NM(125), SITE(178299))) * h4_112187))); set(t271161, NM(481), t271164, SITE(178300)); t271164; });
if (less(get(self, NM(481), SITE(178301)), Value((-0.9)), 0)) {
{
(void)({ const double t271165 = (-0.9); set(self, NM(481), Value(t271165), SITE(178302)); t271165; });
(void)({ const double t271166 = Jmax(0.0, num(get(self, NM(125), SITE(178303)))); set(self, NM(125), Value(t271166), SITE(178304)); t271166; });
}
}
if (truthy(({ const Value t271169 = ({ const Value t271167 = goes2_112178; !truthy(t271167) ? t271167 : Value((std::fabs(x_112188) < 40.0)); }); !truthy(t271169) ? t271169 : Value(({ Value t271168 = get(self, NM(481), SITE(178305)); less(t271168, add(get(G.STOP_1480, NM(442), SITE(178306)), Value(0.3)), 1); })); }))) {
{
(void)({ const Value t271170 = add(get(G.STOP_1480, NM(442), SITE(178307)), Value(0.3)); set(self, NM(481), t271170, SITE(178308)); t271170; });
(void)({ const double t271171 = Jmin(0.0, num(get(self, NM(125), SITE(178309)))); set(self, NM(125), Value(t271171), SITE(178310)); t271171; });
}
}
}
} }
if (((!truthy(goes2_112178) && (std::fabs(num(get(self, NM(481), SITE(178311)))) < 0.004)) && (std::fabs(num(get(self, NM(125), SITE(178312)))) < 0.02))) {
(void)({ const double t271174 = ({ const double t271173 = ({ const double t271172 = 0.0; set(self, NM(851), Value(t271172), SITE(178313)); t271172; }); set(self, NM(125), Value(t271173), SITE(178314)); t271173; }); set(self, NM(481), Value(t271174), SITE(178315)); t271174; });
}
(void)({ const Value t271175 = get(self, NM(481), SITE(178316)); set(self, NM(442), t271175, SITE(178317)); t271175; });
(void)({ const Value t271176 = self; ({ const Value t271177[] = {s2_112177, d_112173}; invoke(t271176, NM(452), SITE(178318), t271177, uint32_t(2)); }); });
return undefined;
}
// function 165204
Value w19561(const Call& c) { (void)c;   const Value e_112195 = c.fn->held_()[0];  Value t_112196 = c[0]; 
return ({ Obj* t271187 = object(2); copyInto(t271187, t_112196); t271187->put(NM(476), ({ Obj* t271188 = object(3); copyInto(t271188, get(t_112196, NM(476), SITE(178325))); t271188->put(NM(60), add(get(get(t_112196, NM(476), SITE(178326)), NM(60), SITE(178327)), e_112195)); t271188->put(NM(129), add(get(get(t_112196, NM(476), SITE(178328)), NM(129), SITE(178329)), e_112195)); Value{t271188}; })); Value{t271187}; });
}
// filling 167785
Value f19784(Value X_113265, double Y_113266, Value x_113094, Box* fuel2_113137, Box* level2_113139) { Globals& G = *now_; 
(void)({ const Value t275421 = TX(12); set(x_113094, NM(27), t275421, SITE(182994)); t275421; });
(void)({ const Value t275422[] = {x_113094, fuel2_113137->v, X_113265, Value(Y_113266)}; call(G.ink_55, undefined, t275422, uint32_t(4)); });
(void)({ const Value t275423[] = {X_113265, Value(Y_113266)}; call(level2_113139->v, undefined, t275423, uint32_t(2)); });
return undefined;
}
// function 168081
Value w19815(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t275546 = self; invoke(t275546, NM(2649), SITE(183074), nullptr, uint32_t(0)); });
}
// clamp36 168364
Value w19834(const Call& c) { (void)c;     Value v_113517 = c[0]; Value t275838 = c[1]; if (t275838.undef()) t275838 = Value(0.0); Value a2_113518 = t275838; Value t275839 = c[2]; if (t275839.undef()) t275839 = Value(1.0); Value b_113519 = t275839; 
return (less(v_113517, a2_113518, 0) ? a2_113518 : (less(v_113517, b_113519, 1) ? b_113519 : v_113517));
}
// feet 169161
Value w19931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113855 = c[0]; Value dt_113856 = c[1]; Value side8_113857 = c[2]; 
for (Walk t276816(listed({TX(5115), TX(5217)})); t276816.next();) { Value n3_113858 = t276816.now();
{
Value v_113859 = ({ const Value t276817 = self; ({ const Value t276818[] = {p_113855, n3_113858, dt_113856}; invoke(t276817, NM(4278), SITE(184193), t276818, uint32_t(3)); }); });
if (((std::fabs((num(v_113859) - num(({ const Value t276819 = element(get(self, NM(296), SITE(184194)), n3_113858); truthy(t276819) ? t276819 : Value(0.0); })))) > 0.004) || (!equal(v_113859, element(get(self, NM(296), SITE(184195)), n3_113858)) && (equal(v_113859, Value(0.0)) || equal(v_113859, Value(1.0)))))) {
{
(void)({ const Value t276820 = v_113859; put(get(self, NM(296), SITE(184196)), n3_113858, t276820); t276820; });
(void)({ const Value t276821 = get(self, NM(140), SITE(184197)); ({ const Value t276822[] = {n3_113858, v_113859}; invoke(t276821, NM(803), SITE(184198), t276822, uint32_t(2)); }); });
}
}
}
}
{
Value v_113860 = ({ const Value t276823[] = {Value(((num(({ const Value t276824 = global(NM(14), SITE(184199)); ({ Arr* t276825 = array(2); t276825->push(Value(0.0)); spread(t276825, ({ const Value t276829 = ({ const Value t276827 = ({ const Value t276826[] = {get(get(self, NM(16), SITE(184200)), NM(1512), SITE(184201))}; call(G.codes_5584, undefined, t276826, uint32_t(1)); }); ({ const Value t276828[] = {side8_113857}; invoke(t276827, NM(70), SITE(184202), t276828, uint32_t(1)); }); }); ({ const Value t276830[] = {Value(function(w19932, "", 1, {p_113855, self}, 2))}; invoke(t276829, NM(16), SITE(184203), t276830, uint32_t(1)); }); })); const Value t276825r = invoke(t276824, NM(130), SITE(184204), t276825->a, uint32_t(t276825->n)); keep(t276825); t276825r; }); })) - 0.12) / 0.8))}; call(G.clamp37_5596, undefined, t276823, uint32_t(1)); });
if (((std::fabs((num(v_113860) - num(({ const Value t276831 = get(get(self, NM(296), SITE(184205)), NM(1512), SITE(184206)); truthy(t276831) ? t276831 : Value(0.0); })))) > 0.02) || (!equal(v_113860, ({ const Value t276832 = get(get(self, NM(296), SITE(184207)), NM(1512), SITE(184208)); truthy(t276832) ? t276832 : Value(0.0); })) && (equal(v_113860, Value(0.0)) || equal(v_113860, Value(1.0)))))) {
{
(void)({ const Value t276833 = v_113860; set(get(self, NM(296), SITE(184209)), NM(1512), t276833, SITE(184210)); t276833; });
(void)({ const Value t276834 = get(self, NM(140), SITE(184211)); ({ const Value t276835[] = {TX(4927), v_113860}; invoke(t276834, NM(803), SITE(184212), t276835, uint32_t(2)); }); });
}
}
}
{
Value r4_113862 = ({ const Value t276836 = self; ({ const Value t276837[] = {p_113855, get(get(self, NM(16), SITE(184213)), NM(2137), SITE(184214))}; invoke(t276836, NM(1750), SITE(184215), t276837, uint32_t(2)); }); }); Value v_113863 = (less(r4_113862, Value(0.97), 1) ? Value(1.0) : ({ const Value t276838[] = {({ const Value t276839[] = {Value(((num(r4_113862) - 0.06) / 0.9))}; call(G.clamp37_5596, undefined, t276839, uint32_t(1)); })}; call(G.clutch2_5594, undefined, t276838, uint32_t(1)); }));
if (((std::fabs((num(v_113863) - num(({ const Value t276840 = get(get(self, NM(296), SITE(184216)), NM(2137), SITE(184217)); truthy(t276840) ? t276840 : Value(0.0); })))) > 0.008) || (!equal(v_113863, ({ const Value t276841 = get(get(self, NM(296), SITE(184218)), NM(2137), SITE(184219)); truthy(t276841) ? t276841 : Value(0.0); })) && (equal(v_113863, Value(0.0)) || equal(v_113863, Value(1.0)))))) {
{
(void)({ const Value t276842 = v_113863; set(get(self, NM(296), SITE(184220)), NM(2137), t276842, SITE(184221)); t276842; });
(void)({ const Value t276843 = get(self, NM(140), SITE(184222)); ({ const Value t276844[] = {TX(3006), v_113863}; invoke(t276843, NM(803), SITE(184223), t276844, uint32_t(2)); }); });
}
}
}
return undefined;
}
// tease 171155
Value w20060(const Call& c) { (void)c;      
return TX(15009);
}
// act 171515
Value w20177(const Call& c) { (void)c;     Value x_114455 = c[0]; Value k_114456 = c[1]; 
if (equal(k_114456, TX(15435))) {
(void)({ Value t278509 = get(x_114455, NM(116), SITE(186095)); ({ const double t278508 = ({ Value t278507 = get(x_114455, NM(116), SITE(186093)); ({ const double t278506 = ({ const double t278505 = 1.0; set(get(x_114455, NM(116), SITE(186091)), NM(2215), Value(t278505), SITE(186092)); t278505; }); set(t278507, NM(4301), Value(t278506), SITE(186094)); t278506; }); }); set(t278509, NM(2214), Value(t278508), SITE(186096)); t278508; }); });
}
return undefined;
}
// function 171940
Value w20293(const Call& c) { (void)c;     Value x_114572 = c[0]; 
return get(get(x_114572, NM(116), SITE(186292)), NM(2218), SITE(186293));
}
// night9 171958
Value w20302(const Call& c) { (void)c;     Value x_114582 = c[0]; 
return Value(equal(({ Value t278612; t278612 = ({ const Value t278613 = get(get(x_114582, NM(103), SITE(186329)), NM(2197), SITE(186330)); if (t278613.none()) goto L278611; get(t278613, NM(101), SITE(186331)); }); L278611: t278612; }), TX(3238)));
}
// function 172849
Value w20426(const Call& c) { (void)c;   const Value id_114807 = c.fn->held_()[0];  Value c2_114808 = c[0]; 
return Value(({ Value t278949 = get(c2_114808, NM(80), SITE(186562)); equal(t278949, Value(num(id_114807))); }));
}
// function 172911
Value w20436(const Call& c) { (void)c;     Value x_114830 = c[0]; 
return Value(!looseEqual(x_114830, null));
}
// function 173216
Value w20479(const Call& c) { (void)c;     Value q2_114895 = c[0]; 
return Value(equal(get(q2_114895, NM(152), SITE(186681)), TX(3355)));
}
// function 174137
Value w20668(const Call& c) { (void)c;     Value x_115229 = c[0]; 
return Value(!truthy(get(x_115229, NM(817), SITE(187576))));
}
// k 174392
bool f20715(Value i_115332) { Globals& G = *now_; 
return ((!truthy(({ const Value t280584 = listed({TX(3355), TX(1613)}); ({ const Value t280585[] = {({ Value t280587; t280587 = ({ const Value t280588 = element(G.CARS6_5718, i_115332); if (t280588.none()) goto L280586; get(t280588, NM(83), SITE(187811)); }); L280586: t280587; })}; invoke(t280584, NM(443), SITE(187812), t280585, uint32_t(1)); }); })) && !equal(({ Value t280590; t280590 = ({ const Value t280591 = element(G.CARS6_5718, i_115332); if (t280591.none()) goto L280589; get(t280591, NM(484), SITE(187813)); }); L280589: t280590; }), TX(2575))) && !equal(({ Value t280593; t280593 = ({ const Value t280594 = element(G.CARS6_5718, i_115332); if (t280594.none()) goto L280592; get(t280594, NM(484), SITE(187814)); }); L280592: t280593; }), TX(3360)));
}
// buildPrice 175266
Value w20742(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115391 = c[0]; 
return ({ const Value t280699[] = {Value(({ double t280704 = ({ double t280702 = (num(get(({ Value t280700 = G.CARS6_5718; element(t280700, get(c2_115391, NM(495), SITE(187903))); }), NM(2134), SITE(187904))) * 0.18); (t280702 + (num(get(({ Value t280701 = G.CARS6_5718; element(t280701, get(c2_115391, NM(495), SITE(187905))); }), NM(476), SITE(187906))) * 0.1)); }); (t280704 + (num(get(({ Value t280703 = G.CARS6_5718; element(t280703, get(c2_115391, NM(495), SITE(187907))); }), NM(2264), SITE(187908))) * 0.25)); }))}; call(G.round52_5708, undefined, t280699, uint32_t(1)); });
}
// function 175581
Value w20815(const Call& c) { (void)c;   const Value k_115557 = c.fn->held_()[0];  Value d_115558 = c[0]; 
return Value(equal(element(d_115558, 0.0), k_115557));
}
// function 175671
Value w20889(const Call& c) { (void)c;     Value x_115688 = c[0]; Value y_115689 = c[1]; 
return Value(({ Value t282055 = get(x_115688, NM(774), SITE(189307)); (num(t282055) - num(get(y_115689, NM(774), SITE(189308)))); }));
}
// function 176747
Value w21047(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116020 = c.fn->held_()[0];  Value p_116021 = c[0]; 
(void)({ const Value t283008[] = {p_116021, (truthy(get(get(c2_116020, NM(103), SITE(190486)), NM(653), SITE(190487))) ? made(SHAPE(1745), {Value(1.0)}) : made(SHAPE(1377), {listed({TX(16769), TX(16770)})}))}; call(G.basket_2454, undefined, t283008, uint32_t(2)); });
if (!truthy(get(get(c2_116020, NM(103), SITE(190488)), NM(4349), SITE(190489)))) {
(void)({ const Value t283009 = p_116021; ({ const Value t283010[] = {Value(0.02), Value(0.1), Value(function(w21048, "", 1, {c2_116020}, 2))}; invoke(t283009, NM(664), SITE(190490), t283010, uint32_t(3)); }); });
}
(void)({ const Value t283011 = p_116021; ({ const Value t283012[] = {TX(16771), TX(16772)}; invoke(t283011, NM(550), SITE(190491), t283012, uint32_t(2)); }); });
if (truthy(get(get(c2_116020, NM(103), SITE(190492)), NM(159), SITE(190493)))) {
{ Box* n3_116023 = box(Value(0.0));
for (bool t283013 = false;; t283013 = true) { if (t283013) { n3_116023 = box(n3_116023->v); (n3_116023->v = Value((num(n3_116023->v) + 1.0)));
 } if (!less(n3_116023->v, Value(34.0), 0)) break;
{
double q2_116024 = Jmod((num(n3_116023->v) * 0.618), 1.0); double u_116025 = Jmod(((num(n3_116023->v) * 0.377) + 0.1), 1.0); double e_116026 = (0.2 + ((0.5 * q2_116024) * q2_116024));
(void)({ const Value t283014 = p_116021; ({ const Value t283015[] = {Value((0.5 + (0.4 * u_116025))), Value(function(w21049, "", 1, {Value(e_116026), Value(u_116025), Value(q2_116024), Value(reinterpret_cast<uint64_t>(n3_116023), 0), c2_116020}, 2))}; invoke(t283014, NM(1191), SITE(190494), t283015, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_116020, NM(103), SITE(190495)), NM(4349), SITE(190496))) && !truthy(get(get(c2_116020, NM(103), SITE(190497)), NM(4350), SITE(190498))))) {
{
double f3_116028 = Jmod((num(get(c2_116020, NM(174), SITE(190499))) * 0.45), 1.0);
if ((Jmod(num(get(c2_116020, NM(174), SITE(190500))), 14.0) < 11.0)) {
(void)({ const Value t283016 = p_116021; ({ const Value t283017[] = {TX(247), Value((0.74 + (f3_116028 * 0.1))), Value((0.24 + (f3_116028 * 0.25))), Value((0.09 + (f3_116028 * 0.05))), glue({TX(16773), Value((0.8 * (1.0 - f3_116028))), TX(22)})}; invoke(t283016, NM(174), SITE(190501), t283017, uint32_t(5)); }); });
}
}
}
return undefined;
}
// idle 177390
Value w21153(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_8338;
}
// function 178206
Value w21249(const Call& c) { (void)c;   const Value c2_116513 = c.fn->held_()[0];  Value p_116514 = c[0]; 
return ({ const Value t284262 = p_116514; ({ const Value t284263[] = {Value(0.36), Value(0.685), Value(function(w21250, "", 1, {c2_116513}, 2))}; invoke(t284262, NM(664), SITE(191514), t284263, uint32_t(3)); }); });
}
// function 178219
Value w21253(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116516 = c.fn->held_()[0];  Value p2_116522 = c[0]; 
(void)({ const Value t284300[] = {p2_116522, made(SHAPE(927), {get(c2_116516, NM(174), SITE(191553))})}; call(G.mouse_2457, undefined, t284300, uint32_t(2)); });
(void)({ const Value t284301 = p2_116522; ({ const Value t284302[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4568), TX(4296), Value(0.003)}; invoke(t284301, NM(61), SITE(191554), t284302, uint32_t(7)); }); });
return undefined;
}
// function 178645
Value w21378(const Call& c) { Globals& G = *now_; (void)c;   const Value b_116730 = c.fn->held_()[0]; const Value u_116731 = c.fn->held_()[1];  Value q2_116732 = c[0]; Value i_116733 = c[1]; 
return Value(double(i32(num(({ const Value t284813[] = {q2_116732, element(b_116730, i_116733), u_116731}; call(G.mix22_6121, undefined, t284813, uint32_t(3)); }))) | i32(0.0)));
}
// function 179080
Value w21401(const Call& c) { (void)c;     Value c2_116797 = c[0]; 
const Value t284975 = c2_116797; needObject(t284975); Value P15_116798 = get(t284975, NM(876), SITE(192091)); double u_116799 = Jmod(num(get(c2_116797, NM(174), SITE(192092))), 31.0);
if (((u_116799 > 14.0) || equal(get(P15_116798, NM(1136), SITE(192093)), TX(3637)))) {
return undefined;
}
Value a2_116800 = add(get(P15_116798, NM(2329), SITE(192094)), Value(0.3)); double y_116801 = (truthy(({ const bool t284976 = equal(get(P15_116798, NM(1136), SITE(192095)), TX(3335)); t284976 ? Value(t284976) : get(get(get(c2_116797, NM(876), SITE(192096)), NM(81), SITE(192097)), NM(2456), SITE(192098)); })) ? 2.42 : 2.78); double fly3_116802 = ((u_116799 > 11.0) ? ((u_116799 - 11.0) / 3.0) : 0.0); double hop2_116803 = (std::floor((u_116799 / 2.4)) * 0.09);
(void)({ const Value t284977 = get(c2_116797, NM(124), SITE(192099)); ({ const Value t284978[] = {({ const Value t284979 = c2_116797; ({ const Value t284980[] = {add(add((truthy(get(get(get(c2_116797, NM(876), SITE(192101)), NM(81), SITE(192102)), NM(2456), SITE(192103))) ? a2_116800 : add(get(P15_116798, NM(186), SITE(192100)), Value(0.4))), Value(hop2_116803)), Value((fly3_116802 * 1.6)))}; invoke(t284979, NM(477), SITE(192104), t284980, uint32_t(1)); }); }), Value(({ Value t284981 = get(get(c2_116797, NM(789), SITE(192105)), NM(481), SITE(192106)); (num(t284981) - ((y_116801 + (fly3_116802 * 1.6)) * num(get(get(c2_116797, NM(789), SITE(192107)), NM(152), SITE(192108))))); })), Value(function(w21402, "", 1, {Value(fly3_116802), c2_116797}, 2))}; invoke(t284977, NM(81), SITE(192109), t284978, uint32_t(3)); }); });
return undefined;
}
// function 179804
Value w21481(const Call& c) { (void)c;   const double u_117000 = num(c.fn->held_()[0]);  Value p2_117004 = c[0]; 
(void)({ const Value t285602 = p2_117004; ({ const Value t285603[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4578)}; invoke(t285602, NM(124), SITE(192523), t285603, uint32_t(2)); }); });
(void)({ const Value t285604 = p2_117004; ({ const Value t285605[] = {TX(17071), Value(0.0), Value(0.03), Value(0.03), TX(4377)}; invoke(t285604, NM(174), SITE(192524), t285605, uint32_t(5)); }); });
if ((u_117000 < 0.15)) {
(void)({ const Value t285606 = p2_117004; ({ const Value t285607[] = {Value(0.0), Value(0.1), Value((0.02 + (u_117000 * 0.2))), Value(0.0), Value(M_PI), TX(17072), Value(0.005)}; invoke(t285606, NM(275), SITE(192525), t285607, uint32_t(7)); }); });
}
return undefined;
}
// function 180306
Value w21572(const Call& c) { (void)c;   Box* n3_117227 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_117228 = c[0]; 
(void)({ const Value t286279 = p3_117228; ({ const Value t286280[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4645)}; invoke(t286279, NM(61), SITE(192984), t286280, uint32_t(5)); }); });
(void)({ const Value t286281 = p3_117228; ({ const Value t286282[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(17131), Value(0.0)}; invoke(t286281, NM(61), SITE(192985), t286282, uint32_t(6)); }); });
(void)({ const Value t286283 = p3_117228; ({ const Value t286284[] = {Value(0.016), Value(0.027), Value(0.01), TX(1900), Value(0.0)}; invoke(t286283, NM(171), SITE(192986), t286284, uint32_t(5)); }); });
(void)({ const Value t286285 = p3_117228; ({ const Value t286286[] = {glue({TX(17132)}), Value(0.0), ({ Value t286287 = listed({TX(1879), TX(1937), TX(1938)}); element(t286287, Jmod(num(n3_117227->v), 3.0)); }), Value(0.008)}; invoke(t286285, NM(550), SITE(192987), t286286, uint32_t(4)); }); });
return undefined;
}
// function 181826
Value w21711(const Call& c) { Globals& G = *now_; (void)c;     const Value t287143 = listOf(c[0]); Value t_117622 = element(t287143, 0.0); Value k_117623 = element(t287143, 1.0); Value dB_117624 = element(t287143, 2.0); Value at19_117625 = element(t287143, 3.0); Value to2_117626 = element(t287143, 4.0); 
return listed({Value(Jmax(0.0, (num(t_117622) - G.HALF9_6266))), k_117623, dB_117624, at19_117625, ({ const Value t287144 = to2_117626; !truthy(t287144) ? t287144 : Value((num(to2_117626) - G.HALF9_6266)); })});
}
// at 182171
Value w21729(const Call& c) { Globals& G = *now_; (void)c;   const double hole5_117650 = num(c.fn->held_()[0]); const Value a2_117649 = c.fn->held_()[1];  Value t_117655 = c[0]; 
Value pose4_117656 = (less(t_117655, Value(4.0), 0) ? ({ const Value t287166[] = {Value((num(t_117655) / 4.0))}; call(G.clamp52_6274, undefined, t287166, uint32_t(1)); }) : Value((less(t_117655, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t287167[] = {Value(((num(t_117655) - 7.0) / 5.0))}; call(G.clamp52_6274, undefined, t287167, uint32_t(1)); })))))); Value x_117657 = ({ const Value t287168[] = {Value(hole5_117650), a2_117649, pose4_117656}; call(G.mix27_6275, undefined, t287168, uint32_t(3)); }); bool run9_117658 = ((less(t_117655, Value(4.0), 0) && (Jmod(num(t_117655), 1.4) < 1.0)) || less(t_117655, Value(7.0), 1));
return made(SHAPE(2973), {made(SHAPE(2974), {({ const Value t287169[] = {t_117655, Value(3.4), Value(10.0)}; call(G.on10_6279, undefined, t287169, uint32_t(3)); }), ({ const Value t287170[] = {t_117655, Value(6.4), Value(7.6)}; call(G.on10_6279, undefined, t287170, uint32_t(3)); })}), listed({Value(function(w21730, "", 1, {t_117655, a2_117649, x_117657, Value(run9_117658)}, 2))})});
}
// function 182228
Value w21747(const Call& c) { (void)c;     Value c2_117700 = c[0]; 
return ({ const Value t287279 = get(get(c2_117700, NM(703), SITE(193607)), NM(1137), SITE(193608)); !truthy(t287279) ? t287279 : Value(less(get(get(c2_117700, NM(703), SITE(193609)), NM(85), SITE(193610)), Value(5.0), 0)); });
}
// function 182296
Value w21770(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117762 = c[0]; 
const Value t287429 = c2_117762; needObject(t287429); Value P15_117763 = get(t287429, NM(876), SITE(193748)); Value a2_117764 = get(P15_117763, NM(715), SITE(193749)); Value h4_117765 = ({ const Value t287430[] = {TX(3158), a2_117764}; construct(G.Way2_6034, t287430, uint32_t(2)); });
(void)({ const Value t287433 = ({ const Value t287431 = h4_117765; ({ const Value t287432[] = {add(a2_117764, Value(0.5)), Value(1.0), made(SHAPE(181), {TX(1077)})}; invoke(t287431, NM(1127), SITE(193750), t287432, uint32_t(3)); }); }); ({ const Value t287434[] = {Value((-1.0))}; invoke(t287433, NM(169), SITE(193751), t287434, uint32_t(1)); }); });
Value t0_117766 = get(h4_117765, NM(174), SITE(193752));
(void)({ const Value t287441 = ({ const Value t287439 = ({ const Value t287437 = ({ const Value t287435 = h4_117765; ({ const Value t287436[] = {TX(617), Value(4.4), made(SHAPE(181), {TX(1077)})}; invoke(t287435, NM(1131), SITE(193753), t287436, uint32_t(3)); }); }); ({ const Value t287438[] = {TX(1209), Value(2.0)}; invoke(t287437, NM(1131), SITE(193754), t287438, uint32_t(2)); }); }); ({ const Value t287440[] = {a2_117764}; invoke(t287439, NM(1127), SITE(193755), t287440, uint32_t(1)); }); }); invoke(t287441, NM(101), SITE(193756), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(h4_117765, NM(174), SITE(193757)), listed({listed({Value(5.4), TX(3158), TX(17246)})}), ({ const Value t287442 = listed({Value(1.57), Value(3.67)}); ({ const Value t287443[] = {Value(function(w21771, "", 1, {t0_117766}, 2))}; invoke(t287442, NM(16), SITE(193758), t287443, uint32_t(1)); }); }), Value(function(w21772, "at", 1, {h4_117765, a2_117764, P15_117763}, 2))});
}
// at 182379
Value w21792(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_117830 = c.fn->held_()[0]; const Value w_117831 = c.fn->held_()[1];  Value t_117832 = c[0]; 
Value x02_117833 = add(get(P15_117830, NM(715), SITE(193893)), Value(0.95)); Value hit3_117834 = add(get(P15_117830, NM(715), SITE(193894)), Value(0.3)); Value u_117835 = (less(t_117832, Value(3.0), 0) ? ({ const Value t287618[] = {add(x02_117833, Value(0.4)), hit3_117834, ({ const Value t287619[] = {Value((num(t_117832) / 3.0))}; call(G.clamp52_6274, undefined, t287619, uint32_t(1)); })}; call(G.mix27_6275, undefined, t287618, uint32_t(3)); }) : (less(t_117832, Value(3.5), 0) ? add(hit3_117834, Value(((num(t_117832) - 3.0) * 0.16))) : (less(t_117832, Value(4.4), 0) ? ({ const Value t287620[] = {add(hit3_117834, Value(0.08)), hit3_117834, Value(((num(t_117832) - 3.5) / 0.9))}; call(G.mix27_6275, undefined, t287620, uint32_t(3)); }) : (less(t_117832, Value(5.0), 0) ? add(hit3_117834, Value(((num(t_117832) - 4.4) * 0.2))) : ({ const Value t287621[] = {add(hit3_117834, Value(0.12)), add(x02_117833, Value(0.6)), ({ const Value t287622[] = {Value(((num(t_117832) - 5.0) / 4.0))}; call(G.clamp52_6274, undefined, t287622, uint32_t(1)); })}; call(G.mix27_6275, undefined, t287621, uint32_t(3)); })))));
return made(SHAPE(2933), {({ const Value t287623 = w_117831; ({ const Value t287624[] = {t_117832}; invoke(t287623, NM(81), SITE(193895), t287624, uint32_t(1)); }); }), made(SHAPE(2993), {Value(1.0)}), listed({Value(function(w21793, "", 1, {u_117835, t_117832}, 2))})});
}
// set 182641
Value w21861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t287957 = c[0]; if (t287957.undef()) t287957 = Value(object()); const Value t287958 = t287957; needObject(t287958); Value level2_117981 = get(t287958, NM(702), SITE(194164)); Value volume_117982 = get(t287958, NM(2539), SITE(194165)); 
if (!looseEqual(level2_117981, null)) {
(void)({ const Value t287960 = ({ const Value t287959[] = {Value(num(level2_117981)), Value(0.0), Value(1.6)}; call(G.lim7_6291, undefined, t287959, uint32_t(3)); }); set(self, NM(702), t287960, SITE(194166)); t287960; });
}
if (!looseEqual(volume_117982, null)) {
(void)({ const Value t287962 = ({ const Value t287961[] = {Value(num(volume_117982)), Value(0.0), Value(1.6)}; call(G.lim7_6291, undefined, t287961, uint32_t(3)); }); set(self, NM(2539), t287962, SITE(194167)); t287962; });
}
if (truthy(get(self, NM(143), SITE(194168)))) {
{ try {
(void)({ const Value t287964 = get(get(self, NM(143), SITE(194169)), NM(870), SITE(194170)); ({ const Value t287965[] = {({ const Value t287966 = self; invoke(t287966, NM(870), SITE(194171), nullptr, uint32_t(0)); }), get(get(self, NM(2205), SITE(194172)), NM(4023), SITE(194173)), Value(0.05)}; invoke(t287964, NM(4025), SITE(194174), t287965, uint32_t(3)); }); });
}
 catch (Thrown& t287963) { (void)t287963; 
} }
}
if (!truthy(({ const Value t287967 = self; invoke(t287967, NM(870), SITE(194175), nullptr, uint32_t(0)); }))) {
(void)({ const Value t287968 = self; invoke(t287968, NM(1150), SITE(194176), nullptr, uint32_t(0)); });
}
return undefined;
}
// put7 183003
Value w21902(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_118072 = c.fn->held_()[0]; Box* miss_118083 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_118098 = c[0]; Value b_118099 = c[1]; 
if (truthy(({ const Value t288369 = b_118099; !truthy(t288369) ? t288369 : Value(equal(get(self, NM(2178), SITE(194537)), c2_118072)); }))) {
{
(void)({ const Value t288370 = get(self, NM(4397), SITE(194538)); ({ const Value t288371[] = {k_118098, b_118099}; invoke(t288370, NM(76), SITE(194539), t288371, uint32_t(2)); }); });
(void)({ const Value t288372 = self; ({ const Value t288373[] = {k_118098, b_118099}; invoke(t288372, NM(2346), SITE(194540), t288373, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t288374 = get(self, NM(2254), SITE(194541)); ({ const Value t288375[] = {k_118098}; invoke(t288374, NM(115), SITE(194542), t288375, uint32_t(1)); }); });
(miss_118083->v = Value((num(miss_118083->v) + 1.0)));
}
}
return undefined;
}
// low9 183657
Value f21994(Value f3_118383, Value p_118365, Value X_118366, Value V5_118345, bool marta_118358, Value k_118347) { 
return ({ const Value t289698 = p_118365; ({ const Value t289699[] = {({ const Value t289700[] = {Value(0.0)}; call(X_118366, undefined, t289700, uint32_t(1)); }), Value(({ Value t289701 = get(V5_118345, NM(8), SITE(195849)); (num(t289701) - ((marta_118358 ? 0.13 : 0.2) * num(k_118347))); })), f3_118383}; invoke(t289698, NM(81), SITE(195850), t289699, uint32_t(3)); }); });
}
// function 184171
Value w22093(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118659 = c.fn->held_()[0]; const Value h4_118660 = c.fn->held_()[1]; const Value s2_118661 = c.fn->held_()[2];  Value p2_118662 = c[0]; 
(void)({ const Value t290352 = p2_118662; ({ const Value t290353[] = {Value((num(w_118659) / 2.0)), Value((num(w_118659) * 0.55)), Value(0.4)}; invoke(t290352, NM(239), SITE(196515), t290353, uint32_t(3)); }); });
(void)({ const Value t290354 = p2_118662; ({ const Value t290355[] = {Value(0.0), Value(0.0), w_118659, h4_118660, TX(17349), G.INK15_6336, Value(0.01)}; invoke(t290354, NM(61), SITE(196516), t290355, uint32_t(7)); }); });
(void)({ const Value t290356 = p2_118662; ({ const Value t290357[] = {Value(((num(w_118659) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_118660, TX(17350), Value(0.0)}; invoke(t290356, NM(61), SITE(196517), t290357, uint32_t(6)); }); });
(void)({ const Value t290358 = p2_118662; ({ const Value t290359[] = {Value(0.0), Value((num(h4_118660) - 0.05)), w_118659, Value(0.05), TX(17351), Value(0.0)}; invoke(t290358, NM(61), SITE(196518), t290359, uint32_t(6)); }); });
(void)({ const Value t290360 = p2_118662; ({ const Value t290361[] = {s2_118661, Value((num(w_118659) / 2.0)), Value((num(h4_118660) * 0.32)), Value(0.075), TX(17352), TX(11), Value(600.0)}; invoke(t290360, NM(174), SITE(196519), t290361, uint32_t(7)); }); });
return undefined;
}
// haggle 184375
Value w22129(const Call& c) { Globals& G = *now_; (void)c;     Value d_118745 = c[0]; 
return made(SHAPE(2964), {({ Value t290489 = made(SHAPE(1161), {TX(17368), TX(17369), TX(17370), TX(17371)}); element(t290489, get(d_118745, NM(101), SITE(196616))); }), listed({({ const Value t290490[] = {d_118745, Value(function(w22130, "", 1, {d_118745}, 2)), Value(15.6)}; call(G.scene2_6350, undefined, t290490, uint32_t(3)); })})});
}
// function 184839
Value w22202(const Call& c) { (void)c;   const Value o_118907 = c.fn->held_()[0];  Value x_118908 = c[0]; Value k_118909 = c[1]; 
return f1100(x_118908, TX(1482), Value(0.0), Value(0.0), k_118909, ({ Obj* t290959 = object(2); t290959->put(NM(4), Value(1.0)); copyInto(t290959, o_118907); Value{t290959}; }));
}
// wet6 184852
Value w22209(const Call& c) { Globals& G = *now_; (void)c;     Value p_118938 = c[0]; Value b_118939 = c[1]; Value top3_118940 = c[2]; Value c0_118941 = c[3]; Value c1_118942 = c[4]; Value R6_118943 = c[5]; Value t290985 = c[6]; if (t290985.undef()) t290985 = Value(9.0); Value n3_118944 = t290985; 
(void)({ const Value t290986 = p_118938; ({ const Value t290987[] = {element(b_118939, 0.0), Value(G.DEEP6_6397), Value(({ Value t290988 = element(b_118939, 1.0); (num(t290988) - num(element(b_118939, 0.0))); })), Value((num(top3_118940) - G.DEEP6_6397)), ({ const Value t290989 = p_118938; ({ const Value t290990[] = {Value(0.0), top3_118940, Value(0.0), Value(G.DEEP6_6397), listed({Value(0.0), c0_118941}), listed({Value(1.0), c1_118942})}; invoke(t290989, NM(127), SITE(197005), t290990, uint32_t(6)); }); }), Value(0.0)}; invoke(t290986, NM(61), SITE(197006), t290987, uint32_t(6)); }); });
{ double i_118945 = 0.0;
for (; ({ double t290993 = i_118945; (t290993 < (({ Value t290992 = element(b_118939, 1.0); (num(t290992) - num(element(b_118939, 0.0))); }) * num(n3_118944))); }); (i_118945 = (i_118945 + 1.0))) {
{
double y_118946 = (num(top3_118940) - ({ Value t290994 = call(R6_118943, undefined, nullptr, uint32_t(0)); (num(t290994) * (num(top3_118940) - G.DEEP6_6397)); })); double s2_118947 = (0.5 + ((num(top3_118940) - y_118946) * 0.5));
(void)({ const Value t290995 = p_118938; ({ const Value t290996[] = {({ const Value t290997[] = {element(b_118939, 0.0), element(b_118939, 1.0), call(R6_118943, undefined, nullptr, uint32_t(0))}; call(G.mix31_6391, undefined, t290997, uint32_t(3)); }), Value(y_118946), Value(((0.03 + (0.05 * num(call(R6_118943, undefined, nullptr, uint32_t(0))))) * s2_118947)), Value((0.012 * s2_118947)), (less(call(R6_118943, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17411) : TX(17412)), Value(0.0)}; invoke(t290995, NM(549), SITE(197007), t290996, uint32_t(6)); }); });
}
} }
return undefined;
}
// cam 184908
Value w22217(const Call& c) { (void)c;      
return made(SHAPE(287), {Value(0.0), Value(1.0)});
}
// lamps 185167
Value w22241(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119127 = c[0]; 
Value L5_119128 = ({ const Value t291410 = G.barn_6426; ({ const Value t291411[] = {c2_119127}; invoke(t291410, NM(189), SITE(197188), t291411, uint32_t(1)); }); }); double o_119129 = (truthy(get(c2_119127, NM(220), SITE(197189))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM27_6398, Value((1.25 * num(L5_119128)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM27_6398, Value((0.5 * num(L5_119128)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM27_6398, Value((0.62 * num(L5_119128)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_6399, Value((0.75 * o_119129))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_6399, Value((0.5 * o_119129))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_119129))})});
}
// function 185588
Value w22303(const Call& c) { (void)c;   const Value f3_119377 = c.fn->held_()[0];  Value __119378 = c[0]; Value i_119379 = c[1]; 
return ({ const Value t292054[] = {Value((num(i_119379) / 69.0))}; call(f3_119377, undefined, t292054, uint32_t(1)); });
}
// function 186658
Value w22436(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_119946 = c.fn->held_()[0];   
return Value((num(till2_119946) - num(get(self, NM(174), SITE(198925)))));
}
// function 186902
Value w22471(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_120088 = c[0]; 
return Value(({ Value t293987 = element(e2_120088, 0.0); less(t293987, get(self, NM(174), SITE(199218)), 2); }));
}
// live 188059
Value w22635(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120711 = c.fn->held_()[0];  Value p_120712 = c[0]; Value t_120713 = c[1]; 
(void)({ const Value t295480[] = {p_120712, get(q2_120711, NM(1062), SITE(199988)), Value(6.4)}; call(G.auto_6532, undefined, t295480, uint32_t(3)); });
Value x_120714 = ({ const Value t295481[] = {Value((-0.9)), Value(2.35), ({ const Value t295482[] = {Value((num(t_120713) / 3.0))}; call(G.clamp61_6519, undefined, t295482, uint32_t(1)); })}; call(G.mix37_6520, undefined, t295481, uint32_t(3)); }); double r4_120715 = 0.31; double flat12_120716 = (0.02 * Jmax(0.0, num(({ const Value t295483[] = {Value((num(x_120714) / r4_120715))}; call(G.sin10_6523, undefined, t295483, uint32_t(1)); }))));
(void)({ const Value t295484[] = {p_120712, Value((num(x_120714) - 0.62)), get(q2_120711, NM(80), SITE(199989)), ({ Obj* t295485 = object(3); t295485->put(NM(174), t_120713); t295485->put(NM(370), Value(1.0)); copyInto(t295485, (less(t_120713, Value(3.0), 0) ? made(SHAPE(3102), {Value((num(x_120714) * 4.8)), Value(1.0), made(SHAPE(714), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_120713, Value(4.4), 0) ? made(SHAPE(1039), {made(SHAPE(1720), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(1039), {made(SHAPE(160), {listed({({ const Value t295486[] = {Value(0.4), Value(0.55), ({ const Value t295487[] = {t_120713, Value(4.4), Value(5.0)}; call(G.st5_6475, undefined, t295487, uint32_t(3)); })}; call(G.mix37_6520, undefined, t295486, uint32_t(3)); }), ({ const Value t295488[] = {Value((-0.5)), Value(0.02), ({ const Value t295489[] = {t_120713, Value(4.4), Value(5.0)}; call(G.st5_6475, undefined, t295489, uint32_t(3)); })}; call(G.mix37_6520, undefined, t295488, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t295485}; })}; call(G.man2_6528, undefined, t295484, uint32_t(4)); });
(void)({ const Value t295490 = p_120712; ({ const Value t295491[] = {x_120714, Value(0.3), Value(0.5), Value(0.04)}; invoke(t295490, NM(239), SITE(199990), t295491, uint32_t(4)); }); });
(void)({ const Value t295492 = p_120712; ({ const Value t295493[] = {x_120714, Value((r4_120715 - flat12_120716)), Value(function(w22636, "", 1, {x_120714, Value(r4_120715), t_120713}, 2))}; invoke(t295492, NM(664), SITE(199991), t295493, uint32_t(3)); }); });
return undefined;
}
// live 188424
Value w22698(const Call& c) { Globals& G = *now_; (void)c;     Value p_120871 = c[0]; Value t_120872 = c[1]; 
for (Walk t295994(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t295994.next();) { const Value t295995 = listOf(t295994.now()); Value a2_120875 = element(t295995, 0.0); Value d_120876 = element(t295995, 1.0);
{
(void)({ const Value t295996 = p_120871; ({ const Value t295997[] = {Value(((num(a2_120875) - (num(d_120876) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(18025)}; invoke(t295996, NM(61), SITE(200157), t295997, uint32_t(5)); }); });
(void)({ const Value t295998 = p_120871; ({ const Value t295999[] = {Value(({ double t296000 = (num(a2_120875) - (num(d_120876) * 0.2)); Jmin(t296000, num(add(a2_120875, Value((num(d_120876) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(17859)}; invoke(t295998, NM(61), SITE(200158), t295999, uint32_t(5)); }); });
}
}
(void)({ const Value t296001[] = {p_120871, Value(1.2), TX(3154), made(SHAPE(3084), {t_120872, TX(1463), TX(1074), TX(1941)})}; call(G.man2_6528, undefined, t296001, uint32_t(4)); });
Value u_120873 = (less(t_120872, Value(4.4), 0) ? ({ const Value t296002[] = {t_120872, Value(2.2), Value(4.3)}; call(G.st5_6475, undefined, t296002, uint32_t(3)); }) : Value((1.0 - num(({ const Value t296003[] = {t_120872, Value(5.2), Value(6.7)}; call(G.st5_6475, undefined, t296003, uint32_t(3)); }))))); Value X_120874 = ({ const Value t296004[] = {Value(3.36), Value(2.35), u_120873}; call(G.mix37_6520, undefined, t296004, uint32_t(3)); });
(void)({ const Value t296005[] = {p_120871, Value(4.2), TX(3070), ({ Obj* t296006 = object(4); t296006->put(NM(174), t_120872); t296006->put(NM(370), Value((-1.0))); t296006->put(NM(361), TX(1464)); copyInto(t296006, ((less(t_120872, Value(1.8), 1) && less(t_120872, Value(7.0), 0)) ? made(SHAPE(1039), {made(SHAPE(1704), {Value(0.47), Value((0.12 + (0.3 * num(u_120873)))), listed({Value(({ double t296008 = ((4.2 - num(X_120874)) - 0.16); (t296008 - (0.52 * num(({ const Value t296007[] = {Value((0.12 + (0.3 * num(u_120873))))}; call(G.sin10_6523, undefined, t296007, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t296009[] = {Value((0.12 + (0.3 * num(u_120873))))}; call(G.cos9_6524, undefined, t296009, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_120872, Value(7.0), 3) ? made(SHAPE(1039), {made(SHAPE(1704), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t296006}; })}; call(G.man2_6528, undefined, t296005, uint32_t(4)); });
(void)({ const Value t296010 = p_120871; ({ const Value t296011[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4916), G.INK21_6518, Value(0.01)}; invoke(t296010, NM(61), SITE(200159), t296011, uint32_t(7)); }); });
for (Walk t296012(listed({Value(1.85), Value(3.6)})); t296012.next();) { Value a2_120877 = t296012.now();
(void)({ const Value t296013 = p_120871; ({ const Value t296014[] = {a2_120877, Value(0.3), Value(0.06), Value(0.4), TX(17859)}; invoke(t296013, NM(61), SITE(200160), t296014, uint32_t(5)); }); });
}
(void)({ const Value t296015 = p_120871; ({ const Value t296016[] = {Value(2.05), Value(0.75), Value(function(w22699, "", 1, {}, 2))}; invoke(t296015, NM(664), SITE(200161), t296016, uint32_t(3)); }); });
(void)({ const Value t296017 = p_120871; ({ const Value t296018[] = {Value(2.62), Value(0.75), Value(function(w22700, "", 1, {}, 2))}; invoke(t296017, NM(664), SITE(200162), t296018, uint32_t(3)); }); });
(void)({ const Value t296019 = p_120871; ({ const Value t296020[] = {Value(3.55), Value(0.75), Value(function(w22701, "", 1, {}, 2))}; invoke(t296019, NM(664), SITE(200163), t296020, uint32_t(3)); }); });
(void)({ const Value t296021 = p_120871; ({ const Value t296022[] = {X_120874, Value(0.75), Value(function(w22702, "", 1, {t_120872}, 2))}; invoke(t296021, NM(664), SITE(200164), t296022, uint32_t(3)); }); });
if (less(t_120872, Value(6.75), 1)) {
(void)({ const Value t296023 = p_120871; ({ const Value t296024[] = {Value(3.2), Value(0.75), Value(function(w22703, "", 1, {}, 2))}; invoke(t296023, NM(664), SITE(200165), t296024, uint32_t(3)); }); });
}
return undefined;
}
// grass2 189027
Value w22763(const Call& c) { Globals& G = *now_; (void)c;     Value p_121059 = c[0]; Value w_121060 = c[1]; Value y_121061 = c[2]; Value t296464 = c[3]; if (t296464.undef()) t296464 = TX(17366); Value a2_121062 = t296464; Value t296465 = c[4]; if (t296465.undef()) t296465 = TX(18099); Value b_121063 = t296465; Value t296466 = c[5]; if (t296466.undef()) t296466 = Value(60.0); Value n3_121064 = t296466; Value t296467 = c[6]; if (t296467.undef()) t296467 = Value(0.8); Value low9_121065 = t296467; 
(void)({ const Value t296468 = p_121059; ({ const Value t296469[] = {Value((-0.1)), Value((-num(low9_121065))), add(w_121060, Value(0.2)), add(low9_121065, y_121061), ({ const Value t296470 = p_121059; ({ const Value t296471[] = {Value(0.0), y_121061, Value(0.0), Value(((-num(low9_121065)) * 0.7)), listed({Value(0.0), a2_121062}), listed({Value(1.0), b_121063})}; invoke(t296470, NM(127), SITE(200446), t296471, uint32_t(6)); }); }), Value(0.0)}; invoke(t296468, NM(61), SITE(200447), t296469, uint32_t(6)); }); });
{ double i_121066 = 0.0;
for (; less(Value(i_121066), n3_121064, 0); (i_121066 = (i_121066 + 1.0))) {
{
double x_121067 = (num(({ const Value t296473[] = {Value(1.0), Value(i_121066)}; call(G.hash_268, undefined, t296473, uint32_t(2)); })) * num(w_121060)); double q2_121068 = ({ double t296476 = (num(y_121061) - 0.03); (t296476 - ({ Value t296475 = ({ const Value t296474[] = {Value(2.0), Value(i_121066)}; call(G.hash_268, undefined, t296474, uint32_t(2)); }); (num(t296475) * num(add(y_121061, Value((num(low9_121065) * 0.6))))); })); }); double h4_121069 = (0.05 + (0.07 * num(({ const Value t296477[] = {Value(3.0), Value(i_121066)}; call(G.hash_268, undefined, t296477, uint32_t(2)); }))));
(void)({ const Value t296478 = p_121059; ({ const Value t296479[] = {listed({listed({Value(x_121067), Value(q2_121068)}), listed({Value((x_121067 - 0.02)), Value((q2_121068 + h4_121069))})}), (truthy(Jmod(i_121066, 3.0)) ? TX(18100) : TX(18101)), Value(0.012)}; invoke(t296478, NM(117), SITE(200448), t296479, uint32_t(3)); }); });
(void)({ const Value t296480 = p_121059; ({ const Value t296481[] = {listed({listed({Value(x_121067), Value(q2_121068)}), listed({Value((x_121067 + 0.025)), Value((q2_121068 + (h4_121069 * 0.8)))})}), (truthy(Jmod(i_121066, 2.0)) ? TX(18102) : TX(18103)), Value(0.012)}; invoke(t296480, NM(117), SITE(200449), t296481, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 189770
Value w22897(const Call& c) { Globals& G = *now_; (void)c;     Value p_121466 = c[0]; Value w_121467 = c[1]; Value h4_121468 = c[2]; 
(void)({ const Value t297575 = p_121466; ({ const Value t297576[] = {Value((-0.1)), Value(0.0), add(w_121467, Value(0.2)), add(h4_121468, Value(0.2)), TX(18296), Value(0.0)}; invoke(t297575, NM(61), SITE(200948), t297576, uint32_t(6)); }); });
(void)({ const Value t297577 = p_121466; ({ const Value t297578[] = {Value((-0.1)), Value(2.62), add(w_121467, Value(0.2)), Value(4.0), TX(18297), Value(0.0)}; invoke(t297577, NM(61), SITE(200949), t297578, uint32_t(6)); }); });
(void)({ const Value t297579 = p_121466; ({ const Value t297580[] = {Value((-0.1)), Value(2.6), add(w_121467, Value(0.2)), Value(0.14), TX(18298)}; invoke(t297579, NM(61), SITE(200950), t297580, uint32_t(5)); }); });
(void)({ const Value t297581 = p_121466; ({ const Value t297582[] = {Value((-0.1)), Value(0.0), add(w_121467, Value(0.2)), Value(0.9), TX(18299), Value(0.0)}; invoke(t297581, NM(61), SITE(200951), t297582, uint32_t(6)); }); });
(void)({ const Value t297583 = p_121466; ({ const Value t297584[] = {Value((-0.1)), Value(0.84), add(w_121467, Value(0.2)), Value(0.1), TX(4541), Value(0.0)}; invoke(t297583, NM(61), SITE(200952), t297584, uint32_t(6)); }); });
(void)({ const Value t297585 = p_121466; ({ const Value t297586[] = {TX(18300), Value(2.8), Value(1.32), Value(0.8), TX(4541)}; invoke(t297585, NM(174), SITE(200953), t297586, uint32_t(5)); }); });
for (Walk t297587(listed({Value(0.4), Value(5.55)})); t297587.next();) { Value a2_121469 = t297587.now();
(void)({ const Value t297588 = p_121466; ({ const Value t297589[] = {Value((less(a2_121469, Value(1.0), 0) ? 10.0 : 9.0)), a2_121469, Value(0.1), Value(0.86), made(SHAPE(984), {Value((less(a2_121469, Value(1.0), 0) ? 1.0 : 2.0)), Value(1.0)})}; invoke(t297588, NM(1137), SITE(200954), t297589, uint32_t(5)); }); });
}
(void)({ const Value t297590 = p_121466; ({ const Value t297591[] = {Value((-0.1)), Value((-2.0)), add(w_121467, Value(0.2)), Value(2.08), ({ const Value t297592 = p_121466; ({ const Value t297593[] = {Value(0.0), Value(0.08), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18301)}), listed({Value(1.0), TX(18302)})}; invoke(t297592, NM(127), SITE(200955), t297593, uint32_t(6)); }); }), Value(0.0)}; invoke(t297590, NM(61), SITE(200956), t297591, uint32_t(6)); }); });
{ double a2_121470 = 0.1;
for (; less(Value(a2_121470), w_121467, 0); (void)(a2_121470 = (a2_121470 + 2.4))) {
(void)({ const Value t297595 = p_121466; ({ const Value t297596[] = {listed({listed({Value(a2_121470), Value(0.08)}), listed({Value((a2_121470 - 0.3)), Value((-0.12))})}), TX(18303), Value(0.04)}; invoke(t297595, NM(117), SITE(200957), t297596, uint32_t(3)); }); });
} }
for (Walk t297597(listed({Value(2.15), Value(5.0)})); t297597.next();) { Value a2_121471 = t297597.now();
{
(void)({ const Value t297598 = p_121466; ({ const Value t297599[] = {a2_121471, Value(0.0), Value(0.5), Value(2.7), ({ const Value t297600 = p_121466; ({ const Value t297601[] = {a2_121471, Value(0.0), add(a2_121471, Value(0.5)), Value(0.0), listed({Value(0.0), TX(18304)}), listed({Value(0.5), TX(18305)}), listed({Value(1.0), TX(18306)})}; invoke(t297600, NM(127), SITE(200958), t297601, uint32_t(7)); }); }), G.INK22_6573}; invoke(t297598, NM(61), SITE(200959), t297599, uint32_t(6)); }); });
{ double i_121472 = 0.0;
for (; (i_121472 < 4.0); (i_121472 = (i_121472 + 1.0))) {
(void)({ const Value t297603 = p_121466; ({ const Value t297604[] = {listed({listed({a2_121471, Value((0.1 + (i_121472 * 0.3)))}), listed({add(a2_121471, Value(0.5)), Value((0.25 + (i_121472 * 0.3)))}), listed({add(a2_121471, Value(0.5)), Value((0.4 + (i_121472 * 0.3)))}), listed({a2_121471, Value((0.25 + (i_121472 * 0.3)))})}), (truthy(Jmod(i_121472, 2.0)) ? TX(4785) : TX(4541)), Value(0.0)}; invoke(t297603, NM(124), SITE(200960), t297604, uint32_t(3)); }); });
} }
}
}
for (Walk t297605(listed({Value(0.8), Value(3.6), Value(6.4)})); t297605.next();) { Value a2_121473 = t297605.now();
{
(void)({ const Value t297606 = p_121466; ({ const Value t297607[] = {a2_121473, Value(2.5), Value(1.2), Value(0.1), TX(18307)}; invoke(t297606, NM(61), SITE(200961), t297607, uint32_t(5)); }); });
(void)({ const Value t297608 = p_121466; ({ const Value t297609[] = {add(a2_121473, Value(0.04)), Value(2.47), Value(1.12), Value(0.035), TX(18308), Value(0.0)}; invoke(t297608, NM(61), SITE(200962), t297609, uint32_t(6)); }); });
}
}
(void)({ const Value t297610 = p_121466; ({ const Value t297611[] = {listed({listed({Value(3.05), Value((-0.08))}), listed({Value(4.6), Value((-0.08))}), listed({Value(4.45), Value((-0.02))}), listed({Value(3.2), Value((-0.02))})}), TX(18124), Value(0.0)}; invoke(t297610, NM(124), SITE(200963), t297611, uint32_t(3)); }); });
return undefined;
}
// live 190144
Value w22958(const Call& c) { Globals& G = *now_; (void)c;     Value p_121621 = c[0]; Value t_121622 = c[1]; Value q2_121623 = c[2]; 
if (truthy(get(q2_121623, NM(1062), SITE(201155)))) {
(void)({ const Value t298071[] = {p_121621, get(q2_121623, NM(1062), SITE(201156)), Value(5.3), Value(1.0)}; call(G.auto_6532, undefined, t298071, uint32_t(4)); });
}
(void)({ const Value t298072 = p_121621; ({ const Value t298073[] = {Value(1.5), Value(0.0), Value(function(w22959, "", 1, {}, 2))}; invoke(t298072, NM(664), SITE(201157), t298073, uint32_t(3)); }); });
(void)({ const Value t298074 = q2_121623; ({ const Value t298075[] = {p_121621, t_121622, TX(2651), Value(1.52), made(SHAPE(3175), {Value(1.0), TX(1463), TX(1074), Value(1.0)})}; invoke(t298074, NM(2190), SITE(201158), t298075, uint32_t(5)); }); });
return undefined;
}
// live 190173
Value w22962(const Call& c) { Globals& G = *now_; (void)c;     Value p_121632 = c[0]; Value t_121633 = c[1]; Value q2_121634 = c[2]; 
if (truthy(get(q2_121634, NM(1062), SITE(201175)))) {
(void)({ const Value t298119[] = {p_121632, get(q2_121634, NM(1062), SITE(201176)), Value(5.2), Value(1.0), made(SHAPE(986), {Value(1.0)})}; call(G.auto_6532, undefined, t298119, uint32_t(5)); });
}
(void)({ const Value t298120 = q2_121634; ({ const Value t298121[] = {p_121632, t_121633, TX(3881), Value(2.4), made(SHAPE(635), {TX(1396)})}; invoke(t298120, NM(2190), SITE(201177), t298121, uint32_t(5)); }); });
double y_121635 = (2.1 + (0.1 * num(({ const Value t298122[] = {Value((num(t_121633) * 0.5))}; call(G.sin12_6576, undefined, t298122, uint32_t(1)); }))));
(void)({ const Value t298123 = p_121632; ({ const Value t298124[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_121635 + 0.2))})}), TX(4785), Value(0.015)}; invoke(t298123, NM(117), SITE(201178), t298124, uint32_t(3)); }); });
(void)({ const Value t298125 = p_121632; ({ const Value t298126[] = {Value(4.78), Value(y_121635), Value(0.24), Value(0.2), TX(4381)}; invoke(t298125, NM(61), SITE(201179), t298126, uint32_t(5)); }); });
return undefined;
}
// live 190197
Value w22966(const Call& c) { Globals& G = *now_; (void)c;     Value p_121642 = c[0]; Value t_121643 = c[1]; Value q3_121644 = c[2]; 
(void)({ const Value t298142[] = {p_121642, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t298144; t298144 = ({ const Value t298146 = ({ const Value t298145 = get(q3_121644, NM(267), SITE(201186)); if (t298145.none()) goto L298143; get(t298145, NM(116), SITE(201187)); }); if (t298146.none()) goto L298143; get(t298146, NM(845), SITE(201188)); }); L298143: t298144; })) ? 7.0 : 0.0)), made(SHAPE(3122), {TX(17852), t_121643})}; call(G.clockface_6592, undefined, t298142, uint32_t(7)); });
Value back6_121645 = ({ const Value t298147 = listed({TX(3247), TX(3234), TX(15210), TX(15116), TX(3159), TX(3160), TX(14952)}); ({ const Value t298148[] = {Value(function(w22967, "", 1, {q3_121644}, 2))}; invoke(t298147, NM(70), SITE(201189), t298148, uint32_t(1)); }); }); Value C7_121647 = listed({TX(17859), TX(18265), TX(17415), TX(1864), TX(18269), TX(4541), TX(5932)});
(void)({ const Value t298149 = back6_121645; ({ const Value t298150[] = {Value(function(w22969, "", 2, {p_121642, C7_121647, q3_121644, t_121643, back6_121645}, 2))}; invoke(t298149, NM(21), SITE(201190), t298150, uint32_t(1)); }); });
(void)({ const Value t298151 = p_121642; ({ const Value t298152[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(4063)}; invoke(t298151, NM(61), SITE(201191), t298152, uint32_t(5)); }); });
(void)({ const Value t298153 = p_121642; ({ const Value t298154[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(18388)}; invoke(t298153, NM(124), SITE(201192), t298154, uint32_t(2)); }); });
{ double i_121654 = 0.0;
for (; (i_121654 < 10.0); (i_121654 = (i_121654 + 1.0))) {
{
double a2_121655 = (1.25 + (i_121654 * 0.53));
if (((a2_121655 > 3.2) && (a2_121655 < 4.1))) {
continue;
}
(void)({ const Value t298156 = p_121642; ({ const Value t298157[] = {Value(a2_121655), Value(0.755), Value(0.15), Value(0.02), TX(16876)}; invoke(t298156, NM(549), SITE(201193), t298157, uint32_t(5)); }); });
(void)({ const Value t298158 = p_121642; ({ const Value t298159[] = {Value(a2_121655), Value(0.765), Value(0.09), Value(0.015), ({ Value t298160 = listed({TX(17836), TX(4161), TX(17838)}); element(t298160, Jmod(i_121654, 3.0)); }), Value(0.0)}; invoke(t298158, NM(549), SITE(201194), t298159, uint32_t(6)); }); });
(void)({ const Value t298161 = p_121642; ({ const Value t298162[] = {Value((a2_121655 + 0.17)), Value(0.74), Value(0.055), Value(0.1), (truthy(Jmod(i_121654, 2.0)) ? TX(18389) : TX(17916)), G.INK22_6573, Value(0.01)}; invoke(t298161, NM(61), SITE(201195), t298162, uint32_t(7)); }); });
}
} }
(void)({ const Value t298163 = p_121642; ({ const Value t298164[] = {Value(3.65), Value(0.74), Value(function(w22971, "", 1, {}, 2))}; invoke(t298163, NM(664), SITE(201196), t298164, uint32_t(3)); }); });
for (Walk t298165(listed({Value(2.95), Value(4.35)})); t298165.next();) { Value a2_121657 = t298165.now();
(void)({ const Value t298166 = p_121642; ({ const Value t298167[] = {a2_121657, Value(0.74), Value(function(w22972, "", 1, {}, 2))}; invoke(t298166, NM(664), SITE(201197), t298167, uint32_t(3)); }); });
}
(void)({ const Value t298168 = p_121642; ({ const Value t298169[] = {TX(18390), TX(18391), G.INK22_6573}; invoke(t298168, NM(550), SITE(201198), t298169, uint32_t(3)); }); });
(void)({ const Value t298170[] = {p_121642, t_121643, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_6536, undefined, t298170, uint32_t(5)); });
for (Walk t298171(listed({listed({TX(2650), Value(0.5), Value(1.0), TX(17859)}), listed({TX(14929), Value(5.2), Value((-1.0)), TX(4922)}), listed({TX(3051), Value(1.75), Value(1.0), TX(1840)})})); t298171.next();) { const Value t298172 = listOf(t298171.now()); Value who3_121659 = element(t298172, 0.0); Value a2_121660 = element(t298172, 1.0); Value dir_121661 = element(t298172, 2.0); Value c2_121662 = element(t298172, 3.0);
if (truthy(({ const Value t298173 = q3_121644; ({ const Value t298174[] = {who3_121659}; invoke(t298173, NM(84), SITE(201199), t298174, uint32_t(1)); }); }))) {
{
double y_121663 = (equal(who3_121659, TX(2650)) ? 0.0 : (-0.14));
(void)({ const Value t298175 = p_121642; ({ const Value t298176[] = {Value(0.0), Value(y_121663), Value(function(w22973, "", 1, {a2_121660, dir_121661, c2_121662}, 2))}; invoke(t298175, NM(664), SITE(201200), t298176, uint32_t(3)); }); });
(void)({ const Value t298177 = q3_121644; ({ const Value t298178[] = {p_121642, t_121643, who3_121659, a2_121660, ({ Obj* t298179 = object(5); t298179->put(NM(370), dir_121661); t298179->put(NM(801), Value(1.0)); t298179->put(NM(361), (equal(who3_121659, TX(14929)) ? TX(1320) : TX(1463))); copyInto(t298179, (equal(who3_121659, TX(14929)) ? Value(object()) : made(SHAPE(181), {TX(1074)}))); t298179->put(NM(1832), Value(1.0)); Value{t298179}; }), Value(y_121663)}; invoke(t298177, NM(2190), SITE(201201), t298178, uint32_t(6)); }); });
}
}
}
(void)({ const Value t298180[] = {p_121642, Value(6.8), Value((-1.0)), TX(4161)}; call(G.chair2_6598, undefined, t298180, uint32_t(4)); });
(void)({ const Value t298181 = q3_121644; ({ const Value t298182[] = {p_121642, t_121643, TX(2651), Value(6.8), made(SHAPE(3147), {Value((-1.0)), Value(1.0), TX(1320)})}; invoke(t298181, NM(2190), SITE(201202), t298182, uint32_t(5)); }); });
return undefined;
}
// skip 191224
Value w23175(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// spruce 191747
Value w23268(const Call& c) { (void)c;     Value p_122579 = c[0]; Value a2_122580 = c[1]; Value y_122581 = c[2]; Value s2_122582 = c[3]; Value t300582 = c[4]; if (t300582.undef()) t300582 = TX(18729); Value c2_122583 = t300582; 
(void)({ const Value t300583 = p_122579; ({ const Value t300584[] = {Value((num(a2_122580) - (0.035 * num(s2_122582)))), y_122581, Value((0.07 * num(s2_122582))), Value((0.2 * num(s2_122582))), TX(18576), Value(0.0)}; invoke(t300583, NM(61), SITE(202874), t300584, uint32_t(6)); }); });
{ double i_122584 = 0.0;
for (; (i_122584 < 4.0); (i_122584 = (i_122584 + 1.0))) {
{
Value b_122585 = add(y_122581, Value(((0.16 + (i_122584 * 0.3)) * num(s2_122582)))); double r4_122586 = ((0.42 - (i_122584 * 0.09)) * num(s2_122582));
(void)({ const Value t300586 = p_122579; ({ const Value t300587[] = {listed({listed({Value((num(a2_122580) - r4_122586)), b_122585}), listed({add(a2_122580, Value(r4_122586)), b_122585}), listed({a2_122580, add(b_122585, Value((0.52 * num(s2_122582))))})}), c2_122583, Value(0.0)}; invoke(t300586, NM(124), SITE(202875), t300587, uint32_t(3)); }); });
(void)({ const Value t300588 = p_122579; ({ const Value t300589[] = {listed({listed({a2_122580, b_122585}), listed({add(a2_122580, Value(r4_122586)), b_122585}), listed({a2_122580, add(b_122585, Value((0.52 * num(s2_122582))))})}), TX(18730), Value(0.0)}; invoke(t300588, NM(124), SITE(202876), t300589, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 191978
Value w23302(const Call& c) { Globals& G = *now_; (void)c;   Box* i_122742 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_122739 = c.fn->held_()[1]; const Value clap_122741 = c.fn->held_()[2];  Value p2_122744 = c[0]; 
(void)({ const Value t300932[] = {p2_122744, Value(0.0), Value(1.0), TX(18816)}; call(G.chair3_6671, undefined, t300932, uint32_t(4)); });
(void)({ const Value t300933[] = {p2_122744, Value(0.0), i_122742->v, ({ Obj* t300934 = object(6); t300934->put(NM(174), t_122739); t300934->put(NM(361), (truthy(clap_122741) ? TX(1428) : TX(1320))); copyInto(t300934, (truthy(clap_122741) ? made(SHAPE(1039), {made(SHAPE(1090), {Value(0.47), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.04), listed({Value(0.3), Value(((-0.12) + (0.04 * num(({ const Value t300935[] = {({ double t300936 = (num(t_122739) * 9.0); add(Value(t300936), i_122742->v); })}; call(G.sin13_6659, undefined, t300935, uint32_t(1)); })))))}), listed({Value(0.27), Value(((-0.14) - (0.04 * num(({ const Value t300937[] = {({ double t300938 = (num(t_122739) * 9.0); add(Value(t300938), i_122742->v); })}; call(G.sin13_6659, undefined, t300937, uint32_t(1)); })))))})})}) : Value(0.0))); t300934->put(NM(456), Value(0.7)); t300934->put(NM(283), TX(18829)); t300934->put(NM(152), Value(0.9)); Value{t300934}; }), Value(0.001)}; call(G.folk3_6682, undefined, t300933, uint32_t(5)); });
return undefined;
}
// live 192295
Value w23364(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122910 = c.fn->held_()[0]; const Value q2_122909 = c.fn->held_()[1]; const double c2_122911 = num(c.fn->held_()[2]); const Value e_122912 = c.fn->held_()[3];  Value p_122914 = c[0]; Value t_122915 = c[1]; 
double g_122916 = (num(t_122915) - 1.2);
if ((g_122916 > 0.0)) {
(void)({ const Value t301297 = listed({listed({Value(9.0), Value(0.0), Value(1.0)}), listed({Value(11.0), Value(0.35), Value(2.0)})}); ({ const Value t301298[] = {Value(function(w23365, "", 1, {Value(g_122916), W9_122910, p_122914}, 2))}; invoke(t301297, NM(21), SITE(203158), t301298, uint32_t(1)); }); });
}
(void)({ const Value t301299[] = {p_122914, Value((-0.1)), W9_122910, Value(0.36), Value(object())}; call(G.rail3_6668, undefined, t301299, uint32_t(5)); });
(void)({ const Value t301300[] = {p_122914, q2_122909, Value(c2_122911), t_122915}; call(G.mine5_6706, undefined, t301300, uint32_t(4)); });
if (truthy(get(q2_122909, NM(2146), SITE(203159)))) {
(void)({ const Value t301301[] = {p_122914, t_122915, Value((num(e_122912) - 0.7)), Value(1.0), Value(6.0), Value(0.4), Value(0.2), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.32), Value(0.3), Value(0.8)}; call(G.smoke5_6535, undefined, t301301, uint32_t(11)); });
}
(void)({ const Value t301302 = p_122914; ({ const Value t301303[] = {add(e_122912, Value(0.75)), Value(0.0), Value(function(w23368, "", 1, {}, 2))}; invoke(t301302, NM(664), SITE(203160), t301303, uint32_t(3)); }); });
(void)({ const Value t301304[] = {p_122914, add(e_122912, Value(0.7)), TX(3154), made(SHAPE(3241), {t_122915, TX(1463), Value(1.0), TX(1074), Value(1.0)}), Value(0.001)}; call(G.man2_6528, undefined, t301304, uint32_t(5)); });
(void)({ const Value t301305[] = {p_122914, add(e_122912, Value(2.0)), TX(3495), made(SHAPE(3091), {t_122915, Value((-1.0)), (less(t_122915, Value(3.5), 0) ? TX(4997) : TX(1237))})}; call(G.man2_6528, undefined, t301305, uint32_t(4)); });
return undefined;
}
// coatIn 192396
Value w23387(const Call& c) { (void)c;     Value v_122971 = c[0]; 
return (truthy(({ const Value t301449 = regex(TX(6775), ""); ({ const Value t301450[] = {v_122971}; invoke(t301449, NM(72), SITE(203263), t301450, uint32_t(1)); }); })) ? Value(num(v_122971)) : v_122971);
}
// play 192654
Value w23432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_123037 = ({ Value t301775; t301775 = ({ const Value t301776 = get(self, NM(113), SITE(203580)); if (t301776.none()) goto L301774; invoke(t301776, NM(224), SITE(203581), nullptr, uint32_t(0)); }); L301774: t301775; });
if (!truthy(({ Value t301778; t301778 = ({ const Value t301779 = get(self, NM(113), SITE(203582)); if (t301779.none()) goto L301777; lengthOf(t301779, SITE(203583)); }); L301777: t301778; }))) {
(void)({ const Value t301780 = null; set(self, NM(113), t301780, SITE(203584)); t301780; });
}
if (truthy(({ const Value t301781 = f3_123037; !truthy(t301781) ? t301781 : Value(!truthy(get(get(self, NM(605), SITE(203585)), NM(1158), SITE(203586)))); }))) {
(void)({ const Value t301782 = get(self, NM(767), SITE(203587)); ({ const Value t301783[] = {f3_123037, Value(function(w23433, "", 0, {self}, 2))}; invoke(t301782, NM(137), SITE(203588), t301783, uint32_t(2)); }); });
}
return undefined;
}
// function 193416
Value w23645(const Call& c) { (void)c;   const Value c2_123481 = c.fn->held_()[0];  Value b_123482 = c[0]; 
return Value(({ Value t303406 = get(b_123482, NM(495), SITE(205302)); equal(t303406, get(c2_123481, NM(495), SITE(205303))); }));
}
// function 193544
Value w23655(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303443 = G.fresh4_6781; invoke(t303443, NM(774), SITE(205357), nullptr, uint32_t(0)); });
}
// function 194532
Value w23743(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304160[] = {Value(true)}; call(G.horn2_6887, undefined, t304160, uint32_t(1)); });
}
// downUp 194756
Value w23786(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t304385[] = {Value(false)}; call(G.walk5_6928, undefined, t304385, uint32_t(1)); });
if (!truthy(G.downFoot_6933)) {
return undefined;
}
(void)(G.downFoot_6933 = Value(false));
if (truthy(({ const double t304386 = G.byDown_6851; !truthy(t304386) ? Value(t304386) : Value(less(get(get(G.host4_6742, NM(219), SITE(206240)), NM(38), SITE(206241)), Value(0.0), 3)); }))) {
(void)call(G.down4_6931, undefined, nullptr, uint32_t(0));
}
(void)(G.byDown_6851 = 0.0);
(void)call(G.foot7_6854, undefined, nullptr, uint32_t(0));
return undefined;
}
// next2 194781
Value w23794(const Call& c) { Globals& G = *now_; (void)c;     Value d_123651 = c[0]; 
if (truthy(({ const Value t304404 = get(G.S43_6761, NM(680), SITE(206260)); truthy(t304404) ? t304404 : get(G.tour_7079, NM(2529), SITE(206261)); }))) {
return undefined;
}
Value l_123652 = ({ const Value t304405[] = {call(G.garageCars_6741, undefined, nullptr, uint32_t(0)), ({ const Value t304406 = G.store4_5144; ({ const Value t304407[] = {TX(14144), TX(2862)}; invoke(t304406, NM(75), SITE(206262), t304407, uint32_t(2)); }); })}; call(G.row5_5133, undefined, t304405, uint32_t(2)); });
(void)({ Value t304413 = G.S43_6761; ({ const Value t304412 = element(l_123652, ({ Value t304411 = ({ Value t304410 = add(({ const Value t304408 = l_123652; ({ const Value t304409[] = {get(G.S43_6761, NM(495), SITE(206263))}; invoke(t304408, NM(229), SITE(206264), t304409, uint32_t(1)); }); }), d_123651); add(t304410, lengthOf(l_123652, SITE(206265))); }); Jmod(num(t304411), num(lengthOf(l_123652, SITE(206266)))); })); set(t304413, NM(495), t304412, SITE(206267)); t304412; }); });
(void)f6812(undefined);
return undefined;
}
// togThree 195041
Value w23826(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S43_6761, NM(603), SITE(206467)), TX(3062)) && !equal(get(G.S43_6761, NM(603), SITE(206468)), TX(52)))) {
return undefined;
}
if (truthy(get(G.tour_7079, NM(2529), SITE(206469)))) {
return ({ const Value t304619[] = {TX(19283), TX(2), Value(2000.0)}; call(G.say4_8456, undefined, t304619, uint32_t(3)); });
}
if (truthy(({ const bool t304620 = equal(get(G.S43_6761, NM(603), SITE(206470)), TX(3062)); !t304620 ? Value(t304620) : call(G.stands4_6871, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6879, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t304621 = G.tour_7079; ({ const Value t304622[] = {Value(!truthy(get(G.tour_7079, NM(1849), SITE(206471))))}; invoke(t304621, NM(1090), SITE(206472), t304622, uint32_t(1)); }); });
(void)f6862();
return undefined;
}
// function 195363
Value w23935(const Call& c) { (void)c;     Value a2_123853 = c[0]; 
return element(a2_123853, 1.0);
}
// rules 195511
Value w23985(const Call& c) { Globals& G = *now_; (void)c;      
Value l_123922 = get(({ Value t305456 = G.LEVELS3_4795; element(t305456, get(G.S43_6761, NM(702), SITE(207152))); }), NM(76), SITE(207153));
return ({ const Value t305459 = ({ const Value t305457 = global(NM(50), SITE(207154)); ({ const Value t305458[] = {l_123922}; invoke(t305457, NM(112), SITE(207155), t305458, uint32_t(1)); }); }); ({ const Value t305460[] = {Value(function(w23986, "", 1, {l_123922}, 2))}; invoke(t305459, NM(597), SITE(207156), t305460, uint32_t(1)); }); });
}
// traceOf 196178
Value w24096(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124021 = c[0]; 
Value q2_124022 = ({ const Value t306049 = G.traced_7094; ({ const Value t306050[] = {get(c2_124021, NM(80), SITE(207675))}; invoke(t306049, NM(75), SITE(207676), t306050, uint32_t(1)); }); });
if (!truthy(q2_124022)) {
{
Value k_124023 = ({ const Value t306051[] = {get(c2_124021, NM(80), SITE(207677))}; call(G.courseOf_5283, undefined, t306051, uint32_t(1)); });
(void)({ const Value t306052 = G.traced_7094; ({ const Value t306053[] = {get(c2_124021, NM(80), SITE(207678)), (q2_124022 = ({ const Value t306054 = global(NM(50), SITE(207679)); ({ const Value t306055[] = {f5506(k_124023, MISSING), made(SHAPE(3292), {k_124023, get(k_124023, NM(500), SITE(207680))})}; invoke(t306054, NM(55), SITE(207681), t306055, uint32_t(2)); }); }))}; invoke(t306052, NM(76), SITE(207682), t306053, uint32_t(2)); }); });
}
}
return q2_124022;
}
// here2 196579
Value w24141(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124091 = call(G.things20_7121, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t306356 = G.focusOn_7122; !truthy(t306356) ? t306356 : ({ const Value t306354 = l_124091; ({ const Value t306355[] = {G.focusOn_7122}; invoke(t306354, NM(443), SITE(207940), t306355, uint32_t(1)); }); }); })) ? G.focusOn_7122 : null);
}
// pressed 197007
Value w24223(const Call& c) { Globals& G = *now_; (void)c;     Value t_124168 = c[0]; 
Value now4_124169 = ({ const Value t306719 = global(NM(218), SITE(208162)); invoke(t306719, NM(219), SITE(208163), nullptr, uint32_t(0)); });
if (!(((((((!equal(get(G.S43_6761, NM(1221), SITE(208164)), TX(52)) && !G.shut2_6776) && less(get(t_124168, NM(2532), SITE(208165)), Value(0.0), 1)) && !equal(get(t_124168, NM(38), SITE(208166)), Value(0.0))) && !truthy(get(t_124168, NM(2596), SITE(208167)))) && less(get(G.S43_6761, NM(2026), SITE(208168)), Value(0.3), 1)) && less(get(G.S43_6761, NM(2137), SITE(208169)), Value(0.8), 1)) && (std::fabs(num(get(t_124168, NM(1991), SITE(208170)))) < 1.0))) {
(void)(G.footAt_7167 = now4_124169);
}
return Value(((num(now4_124169) - num(G.footAt_7167)) > 1800.0));
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)w264, "carart.js:1396 moveTo"},
{(const void*)w288, "carart.js:1458 function"},
{(const void*)w363, "carart.js:1667 function"},
{(const void*)f443, "shadows.js:44 carLies"},
{(const void*)f448, "mould.js:23 glows"}, {(const void*)w448, "mould.js:23 glows"},
{(const void*)f559, "germanchurches.js:49 h4"},
{(const void*)f645, "germanyland.js:142 heart"}, {(const void*)w645, "germanyland.js:142 heart"},
{(const void*)w680, "road.js:73 function"},
{(const void*)w711, "road.js:143 function"},
{(const void*)w749, "road.js:27 function"},
{(const void*)w825, "road.js:222 sky"},
{(const void*)w863, "roadcars.js:98 function"},
{(const void*)f921, "townlight.js:13 lightAt2"},
{(const void*)f929, "blobs.js:10 outline2"},
{(const void*)w956, "figure.js:174 function"},
{(const void*)w1105, "fauna.js:278 function"},
{(const void*)w1221, "stationkinds.js:159 function"},
{(const void*)f1266, "restplace.js:21 restBack"}, {(const void*)w1266, "restplace.js:21 restBack"},
{(const void*)f1277, "restplace.js:37 r4"}, {(const void*)w1277, "restplace.js:37 r4"},
{(const void*)f1329, "stationlocal.js:54 play"},
{(const void*)g1448, "stationlocal.js:126 function"}, {(const void*)w1448, "stationlocal.js:126 function"},
{(const void*)g1483, "stationlocal.js:144 function"}, {(const void*)w1483, "stationlocal.js:144 function"},
{(const void*)w1506, "stationlocal.js:161 function"},
{(const void*)g1572, "stationwild.js:32 function"}, {(const void*)w1572, "stationwild.js:32 function"},
{(const void*)w1811, "stationplays.js:42 function"},
{(const void*)w1866, "stationmoon.js:30 function"},
{(const void*)w1868, "stationmoon.js:31 function"},
{(const void*)w1904, "stationway.js:37 touch"},
{(const void*)w1926, "africabeasts.js:87 function"},
{(const void*)g1955, "cloudpaint.js:12 tiles"}, {(const void*)w1955, "cloudpaint.js:12 tiles"},
{(const void*)f1971, "leaf.js:6 retire"},
{(const void*)f2002, "clouds.js:294 flash"},
{(const void*)f2159, "roadpaint.js:66 max13"},
{(const void*)f2191, "roadpaint.js:86 in1"},
{(const void*)w2193, "roadpaint.js:86 function"},
{(const void*)w2243, "light.js:140 function"},
{(const void*)f2273, "roadview.js:273 at19"},
{(const void*)f2293, "roadview.js:384 at19"},
{(const void*)w2310, "roadview.js:406 function"},
{(const void*)f2377, "roadview.js:524 shrubs"},
{(const void*)w2390, "roadview.js:556 function"},
{(const void*)w2471, "roadview.js:725 function"},
{(const void*)f2547, "roadview.js:867 lampNear"},
{(const void*)w2569, "roadview.js:895 function"},
{(const void*)f2699, "roadview.js:935 end2"},
{(const void*)f2765, "nevadaview.js:81 rough"},
{(const void*)f2811, "nevadaview.js:322 house2"},
{(const void*)w2828, "nevadaland.js:45 function"},
{(const void*)f2894, "nevadaland.js:167 stucco"},
{(const void*)w2912, "nevadacanyon.js:39 function"},
{(const void*)f2959, "nevadacity.js:160 h4"},
{(const void*)f2980, "africahouses.js:36 plant3"},
{(const void*)w3006, "africaview.js:91 Y"},
{(const void*)f3012, "africaview.js:100 mat5"}, {(const void*)w3012, "africaview.js:100 mat5"},
{(const void*)f3029, "africaview.js:134 G22"},
{(const void*)f3033, "africaview.js:144 paint_"},
{(const void*)f3087, "asiaview.js:116 out10"},
{(const void*)f3186, "asiaplaces.js:101 town2"},
{(const void*)w3200, "asiaplaces.js:131 function"},
{(const void*)f3262, "floridaview.js:66 r4"},
{(const void*)f3372, "moonlock.js:33 P15"},
{(const void*)f3450, "mooncity.js:78 house4"},
{(const void*)f3525, "mooncity.js:147 litAt"},
{(const void*)w3556, "mooncity.js:188 function"},
{(const void*)f3636, "moonsky.js:87 r4"},
{(const void*)f3783, "japankit.js:179 put7"},
{(const void*)f3815, "japantokyo.js:82 yc"},
{(const void*)w3996, "japanroad.js:7 centre"},
{(const void*)f4055, "coarse.js:74 banks"},
{(const void*)f4113, "earth.js:47 soft9"},
{(const void*)w4127, "earth.js:66 function"},
{(const void*)w4143, "earth.js:77 function"},
{(const void*)w4206, "gorge.js:16 function"},
{(const void*)w4219, "gorge.js:56 function"},
{(const void*)f4330, "roofs.js:106 face7"},
{(const void*)f4371, "portal.js:33 wet7"},
{(const void*)f4401, "borewall.js:28 girth"},
{(const void*)f4484, "sites.js:344 tape2"},
{(const void*)f4530, "canyon.js:36 temples"},
{(const void*)f4650, "form3.js:160 n3"},
{(const void*)w4662, "form3.js:131 function"},
{(const void*)f4711, "form3.js:199 r4"},
{(const void*)w4760, "houses.js:47 function"},
{(const void*)f4800, "storypeople.js:29 w"},
{(const void*)f4816, "meet.js:8 level2"},
{(const void*)f4832, "meet.js:39 under13"},
{(const void*)f4866, "meet.js:92 lights2"}, {(const void*)w4866, "meet.js:92 lights2"},
{(const void*)f4876, "meet.js:109 clocks"}, {(const void*)w4876, "meet.js:109 clocks"},
{(const void*)w4879, "meet.js:111 function"},
{(const void*)f4894, "gate.js:16 crowd4"},
{(const void*)f4918, "lines.js:7 Y"},
{(const void*)w4956, "skyline.js:14 function"},
{(const void*)f5153, "solid.js:81 sheetOf3"},
{(const void*)w5183, "solid.js:95 function"},
{(const void*)w5211, "solid.js:135 function"},
{(const void*)w5234, "solid.js:145 function"},
{(const void*)w5245, "solid.js:152 feet"},
{(const void*)f5262, "out.js:73 over21"},
{(const void*)f5321, "rear.js:52 bore"},
{(const void*)f5324, "rear.js:55 arch4"},
{(const void*)f5331, "rear.js:68 show2"},
{(const void*)f5513, "board.js:140 P15"},
{(const void*)f5523, "jpg.js:6 tree4"},
{(const void*)w5531, "heat.js:28 function"},
{(const void*)f5534, "heat.js:28 best2"},
{(const void*)f5554, "builder.js:64 amends"},
{(const void*)w5558, "builder.js:76 function"},
{(const void*)w5567, "builder.js:104 function"},
{(const void*)f5597, "builder.js:15 other2"},
{(const void*)w5616, "builder.js:40 engine"},
{(const void*)f5691, "story.js:549 text2"}, {(const void*)w5691, "story.js:549 text2"},
{(const void*)w5742, "careerroad.js:66 function"},
{(const void*)w5889, "career.js:733 function"},
{(const void*)f5901, "career.js:761 callAfter"},
{(const void*)w6151, "shopollie.js:62 function"},
{(const void*)w6348, "shopshed.js:31 function"},
{(const void*)w6456, "shopshed.js:254 function"},
{(const void*)f6664, "shopdeal.js:11 edge7"},
{(const void*)f6869, "main.js:546 getOut"},
{(const void*)w6876, "main.js:568 function"},
{(const void*)w6925, "shim.js:2 createElement"},
{(const void*)w6942, "units.js:11 own"},
{(const void*)w7167, "dials2.js:33 back"},
{(const void*)w7214, "dials2.js:164 back"},
{(const void*)w7220, "dials2.js:182 function"},
{(const void*)w7250, "dials2.js:263 function"},
{(const void*)w7341, "swaps.js:420 kitOf"},
{(const void*)w7350, "dials.js:26 oil"},
{(const void*)w7356, "dials.js:37 gone"},
{(const void*)w7412, "dials.js:134 c"},
{(const void*)w7415, "dials.js:137 ticks"},
{(const void*)w7507, "dials.js:332 live"},
{(const void*)w7542, "dials.js:396 live"},
{(const void*)w7548, "dials.js:405 function"},
{(const void*)w7599, "dials.js:452 live"},
{(const void*)w7611, "dials.js:464 function"},
{(const void*)w7708, "clocks.js:154 function"},
{(const void*)w7746, "clocks.js:238 function"},
{(const void*)w7747, "clocks.js:240 mark"},
{(const void*)f7777, "clocks.js:302 w"},
{(const void*)w7805, "report.js:17 function"},
{(const void*)w7856, "ready.js:26 rgb2"},
{(const void*)w8018, "stands.js:18 function"},
{(const void*)w8203, "traffic.js:283 face"},
{(const void*)w8306, "traffic.js:469 nose"},
{(const void*)w8431, "traffic.js:666 first"},
{(const void*)w8445, "eight.js:3 n2"},
{(const void*)f8484, "eight.js:344 k"},
{(const void*)w8516, "v12.js:42 front"},
{(const void*)w8818, "bikes.js:103 rear"},
{(const void*)w8821, "bikes.js:216 front"},
{(const void*)w8828, "bikes.js:477 bonnet"},
{(const void*)w8919, "icons.js:15 mir"},
{(const void*)f9043, "cars3.js:398 p"},
{(const void*)w9078, "cars2.js:260 draw"},
{(const void*)w9183, "hoods.js:90 draw"},
{(const void*)w9232, "room.js:39 ground"},
{(const void*)w9254, "room.js:68 function"},
{(const void*)w9312, "icons.js:28 door"},
{(const void*)w9338, "cars2.js:47 door"},
{(const void*)w9416, "form.js:39 quadraticCurveTo"},
{(const void*)w9438, "townside.js:17 formsOf2"},
{(const void*)w9624, "germanyview.js:93 function"},
{(const void*)w9654, "germanchurches.js:40 draw"},
{(const void*)w9705, "germanydom.js:66 function"},
{(const void*)w9763, "pumproofs.js:40 function"},
{(const void*)w9813, "germanystation.js:76 shop"},
{(const void*)w9848, "alpsview.js:41 function"},
{(const void*)w9947, "window.js:6 kindOf3"},
{(const void*)w9982, "germanysights.js:79 abbey"},
{(const void*)f9998, "germanysights.js:102 pil"},
{(const void*)w10097, "germanyland.js:111 shade3"},
{(const void*)w10169, "germanylittles.js:41 disc"},
{(const void*)w10216, "germanylittles.js:120 borderstone"},
{(const void*)w10247, "road.js:7 function"},
{(const void*)w10369, "roadhorn.js:66 soon2"},
{(const void*)w10390, "roadfast.js:13 wait"},
{(const void*)w10446, "roadclose.js:43 same"},
{(const void*)w10493, "roadsolid.js:66 step"},
{(const void*)f10568, "roadhand.js:96 ok2"},
{(const void*)f10655, "traffic.js:33 near15"}, {(const void*)w10655, "traffic.js:33 near15"},
{(const void*)w10690, "traffic.js:112 step"},
{(const void*)w10808, "roadage.js:118 function"},
{(const void*)w10848, "roadage.js:173 hole"},
{(const void*)w10867, "figure.js:18 talk"},
{(const void*)w10883, "figure.js:34 bend"},
{(const void*)w10980, "figure.js:133 trundle"},
{(const void*)w11053, "roadside.js:15 postOff"},
{(const void*)w11103, "roadyard.js:13 fork"},
{(const void*)w11185, "stationkinds.js:27 store"},
{(const void*)g11345, "stationrest.js:30 function"}, {(const void*)w11345, "stationrest.js:30 function"},
{(const void*)w11474, "stationlife.js:45 function"},
{(const void*)w11511, "stationlife.js:102 function"},
{(const void*)f11567, "stationlife.js:167 n3"},
{(const void*)w11611, "stationlife.js:217 indoors"},
{(const void*)w11627, "stationlife.js:229 function"},
{(const void*)w11709, "roadsky.js:40 come"},
{(const void*)w11726, "africabeasts.js:9 dots2"},
{(const void*)w11731, "africabeasts.js:81 foot2"},
{(const void*)f11749, "roadherd.js:40 see3"},
{(const void*)f11750, "roadherd.js:47 cost"},
{(const void*)w11760, "roadherd.js:65 function"},
{(const void*)w11861, "cloudpaint.js:113 calm"},
{(const void*)w12162, "shopthings.js:23 w"},
{(const void*)w12239, "shopthings.js:126 function"},
{(const void*)w12270, "shopwrecks.js:9 spud"},
{(const void*)w12275, "shopwrecks.js:67 hump"},
{(const void*)w12371, "roaddust.js:78 haze"},
{(const void*)w12433, "stills.js:10 alive"},
{(const void*)w12548, "alpssights.js:44 function"},
{(const void*)w12798, "alps.js:69 loads"},
{(const void*)w12843, "nevadaview.js:42 sagebush"},
{(const void*)w12860, "nevadaview.js:68 add2"},
{(const void*)w12972, "nevadaview.js:350 shop"},
{(const void*)f12974, "nevadaview.js:350 mat5"},
{(const void*)w13023, "nevadaland.js:101 lightLine"},
{(const void*)w13102, "lap.js:13 duster"},
{(const void*)w13142, "nevadasights.js:42 function"},
{(const void*)w13261, "nevadalittles.js:12 day7"},
{(const void*)w13385, "nevadalittles.js:162 function"},
{(const void*)w13478, "nevada.js:7 function"},
{(const void*)w13503, "africaplants.js:16 thorn"},
{(const void*)w13519, "africaplants.js:27 tuft2"},
{(const void*)w13584, "africalittles.js:33 elephants"},
{(const void*)w13691, "africaview.js:24 kraal"},
{(const void*)w13730, "africaview.js:58 market"},
{(const void*)w13895, "asiaview.js:33 function"},
{(const void*)f13903, "asiaview.js:42 X"},
{(const void*)w13920, "asiaview.js:57 chir"},
{(const void*)f14124, "asiaplaces.js:182 gable"},
{(const void*)w14201, "africaplaces.js:22 bay"},
{(const void*)w14281, "africaplaces.js:195 cloth"},
{(const void*)w14420, "asiabazaar.js:40 room3"},
{(const void*)w14468, "asia.js:20 beach2"},
{(const void*)w14499, "asia.js:114 species"},
{(const void*)f14565, "floridaview.js:154 q2"},
{(const void*)w14581, "floridaview.js:175 function"},
{(const void*)w14583, "floridaview.js:177 function"},
{(const void*)f14609, "floridaview.js:210 R6"},
{(const void*)w14649, "floridaview.js:254 kayaks"},
{(const void*)w14664, "floridaview.js:270 gatoreyes"},
{(const void*)w14718, "floridaplaces.js:29 function"},
{(const void*)w14786, "floridaplaces.js:202 function"},
{(const void*)w14959, "florida.js:81 function"},
{(const void*)f14976, "florida.js:152 at19"},
{(const void*)w14992, "moonlock.js:28 fresh2"},
{(const void*)w15021, "moonplace.js:44 domesNear"},
{(const void*)w15321, "moonsights.js:34 function"},
{(const void*)w15399, "dreamview.js:111 function"},
{(const void*)w15527, "japankit.js:104 shape8"},
{(const void*)w15568, "japantokyo.js:35 nightly"},
{(const void*)w15671, "japanplaces.js:53 pleasureship"},
{(const void*)w15717, "japanroad.js:6 solid2"},
{(const void*)w15768, "japanlittles.js:69 scarecrow"},
{(const void*)w15848, "japanlittles.js:148 shovellers"},
{(const void*)w15864, "japancars.js:38 function"},
{(const void*)w15954, "track.js:54 beside"},
{(const void*)w16094, "roofs.js:42 flying"},
{(const void*)w16235, "sites.js:38 bulbs"},
{(const void*)w16249, "sites.js:59 flag"},
{(const void*)w16348, "sites.js:206 build"},
{(const void*)w16373, "sites.js:254 function"},
{(const void*)w16382, "sites.js:308 puffs3"},
{(const void*)w16431, "close.js:16 function"},
{(const void*)w16472, "moon.js:26 function"},
{(const void*)f16574, "moon.js:127 half6"},
{(const void*)f16583, "moon.js:130 mine7"},
{(const void*)f16587, "moon.js:133 lp"},
{(const void*)f16664, "moon.js:163 P15"},
{(const void*)f16679, "moon.js:173 left"},
{(const void*)f16700, "moon.js:207 X"},
{(const void*)w16756, "form3.js:93 pieces2"},
{(const void*)w16917, "scene.js:56 right_"},
{(const void*)w16990, "scene.js:186 function"},
{(const void*)w17007, "scene.js:199 x"},
{(const void*)w17038, "scene.js:219 function"},
{(const void*)w17054, "scene.js:231 function"},
{(const void*)w17077, "scene.js:259 signSpot"},
{(const void*)w17095, "scene.js:278 function"},
{(const void*)w17099, "scene.js:278 function"},
{(const void*)w17369, "out.js:40 function"},
{(const void*)w17428, "mirror.js:12 function"},
{(const void*)w17455, "rules.js:47 footOf"},
{(const void*)w17486, "moonview.js:8 draw"},
{(const void*)w17507, "moonview.js:53 light"},
{(const void*)w17537, "folk.js:26 throws"},
{(const void*)f17701, "view.js:75 now4"},
{(const void*)w17706, "view.js:77 function"},
{(const void*)w17852, "glass.js:92 function"},
{(const void*)w17948, "scene.js:268 constructor"},
{(const void*)w17993, "scene.js:423 stuck"},
{(const void*)f18012, "scene.js:540 gone2"},
{(const void*)w18233, "profile.js:16 rename"},
{(const void*)w18336, "link.js:22 ready"},
{(const void*)w18348, "link.js:59 leave"},
{(const void*)w18583, "crowd.js:278 function"},
{(const void*)w18717, "surroundlife.js:130 function"},
{(const void*)w18729, "surroundlife.js:143 function"},
{(const void*)w18755, "surroundlife.js:170 function"},
{(const void*)w18813, "surroundlife.js:210 function"},
{(const void*)w18837, "surround.js:46 function"},
{(const void*)w18865, "surround.js:75 function"},
{(const void*)w18866, "surround.js:76 function"},
{(const void*)w18898, "surround.js:109 function"},
{(const void*)w18972, "surround.js:177 clear"},
{(const void*)w18999, "surround.js:222 function"},
{(const void*)w19023, "surround.js:250 clock"},
{(const void*)w19165, "radio.js:18 lim6"},
{(const void*)w19284, "announcer.js:113 function"},
{(const void*)f19344, "stage.js:119 pts3"},
{(const void*)w19361, "stage.js:148 function"},
{(const void*)w19498, "venue.js:184 word"},
{(const void*)w19501, "board.js:11 mile"},
{(const void*)w19557, "roaddock.js:55 drift"},
{(const void*)w19561, "roaddock.js:62 function"},
{(const void*)f19784, "tour.js:263 filling"},
{(const void*)w19815, "tilt.js:10 function"},
{(const void*)w19834, "hello.js:6 clamp36"},
{(const void*)w19931, "pad.js:71 feet"},
{(const void*)w20060, "story.js:74 tease"},
{(const void*)w20177, "story.js:279 act"},
{(const void*)w20293, "story.js:486 function"},
{(const void*)w20302, "story.js:505 night9"},
{(const void*)w20426, "career.js:251 function"},
{(const void*)w20436, "career.js:289 function"},
{(const void*)w20479, "career.js:408 function"},
{(const void*)w20668, "career.js:615 function"},
{(const void*)f20715, "career.js:672 k"},
{(const void*)w20742, "career.js:887 buildPrice"},
{(const void*)w20815, "career.js:1009 function"},
{(const void*)w20889, "career.js:1051 function"},
{(const void*)w21047, "shoprudy.js:71 function"},
{(const void*)w21153, "shopollie.js:1 idle"},
{(const void*)w21249, "shopollie.js:109 function"},
{(const void*)w21253, "shopollie.js:110 function"},
{(const void*)w21378, "shopdrive.js:6 function"},
{(const void*)w21401, "shopdrive.js:64 function"},
{(const void*)w21481, "shophome.js:94 function"},
{(const void*)w21572, "shopshed.js:49 function"},
{(const void*)w21711, "shopacts.js:169 function"},
{(const void*)w21729, "shoplife.js:20 at"},
{(const void*)w21747, "shoplife.js:23 function"},
{(const void*)w21770, "shoplife.js:31 function"},
{(const void*)w21792, "shoplife.js:37 at"},
{(const void*)w21861, "shopvoice.js:33 set"},
{(const void*)w21902, "shopsound.js:31 put7"},
{(const void*)f21994, "shop.js:84 low9"},
{(const void*)w22093, "shopdeal.js:39 function"},
{(const void*)w22129, "shopdeal.js:105 haggle"},
{(const void*)w22202, "firstplaces.js:12 function"},
{(const void*)w22209, "firstplaces.js:16 wet6"},
{(const void*)w22217, "firstplaces.js:29 cam"},
{(const void*)w22241, "firstplaces.js:86 lamps"},
{(const void*)w22303, "firstevening.js:29 function"},
{(const void*)w22436, "tin.js:51 function"},
{(const void*)w22471, "tin.js:108 function"},
{(const void*)w22635, "weekcard.js:131 live"},
{(const void*)w22698, "weekcard.js:174 live"},
{(const void*)w22763, "storyart.js:20 grass2"},
{(const void*)w22897, "storyart.js:119 back"},
{(const void*)w22958, "storyart.js:143 live"},
{(const void*)w22962, "storyart.js:144 live"},
{(const void*)w22966, "storyart.js:146 live"},
{(const void*)w23175, "storyart.js:251 skip"},
{(const void*)w23268, "roadcards.js:26 spruce"},
{(const void*)w23302, "roadcards.js:57 function"},
{(const void*)w23364, "roadcards.js:103 live"},
{(const void*)w23387, "careerview.js:8 coatIn"},
{(const void*)w23432, "careerview.js:104 play"},
{(const void*)w23645, "main.js:57 function"},
{(const void*)w23655, "main.js:88 function"},
{(const void*)w23743, "main.js:280 function"},
{(const void*)w23786, "main.js:308 downUp"},
{(const void*)w23794, "main.js:312 next2"},
{(const void*)w23826, "main.js:347 togThree"},
{(const void*)w23935, "main.js:438 function"},
{(const void*)w23985, "main.js:477 rules"},
{(const void*)w24096, "main.js:561 traceOf"},
{(const void*)w24141, "main.js:625 here2"},
{(const void*)w24223, "main.js:688 pressed"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
