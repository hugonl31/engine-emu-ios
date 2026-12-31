#include "game.hpp"
// quick 596
Value f6(Value x_7426, Value t_7427, double v_7428, Value unit3_7429, Value l_7430, double y_7431, Value hot3_7432) { Globals& G = *now_; 
(void)({ const double t57 = 8.0; set(G.EYE_77, NM(30), Value(t57), SITE(49)); t57; });
Value soft9_7433 = call(G.pastel_78, undefined, nullptr, uint32_t(0));
(void)({ const Value t58 = x_7426; invoke(t58, NM(31), SITE(50), nullptr, uint32_t(0)); });
(void)({ const Value t59 = (less(get(G.EYE_77, NM(32), SITE(51)), Value(0.5), 1) ? TX(14) : TX(15)); set(x_7426, NM(33), t59, SITE(52)); t59; });
(void)({ const double t60 = 6.0; set(x_7426, NM(34), Value(t60), SITE(53)); t60; });
(void)({ Value t62 = (equal(get(t_7427, NM(35), SITE(56)), Value((-1.0))) ? TX(16) : (!truthy(get(t_7427, NM(35), SITE(55))) ? TX(17) : get(t_7427, NM(35), SITE(54)))); Value t63 = add(l_7430, Value(9.0)); Value t64 = ({ const Value t61[] = {Value(25.0), Value(600.0)}; call(G.F_31, undefined, t61, uint32_t(2)); }); f4(x_7426, t62, t63, Value(y_7431), t64, (truthy(hot3_7432) ? get(G.C_30, NM(36), SITE(57)) : soft9_7433), TX(11)); });
(void)({ Value t66 = add(l_7430, Value(86.0)); Value t67 = ({ const Value t65[] = {Value(37.0), Value(600.0)}; call(G.F_31, undefined, t65, uint32_t(2)); }); f4(x_7426, Value(v_7428), t66, Value(y_7431), t67, get(G.C_30, NM(37), SITE(58)), undefined); });
(void)({ const Value t69 = ({ const Value t68[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t68, uint32_t(2)); }); set(x_7426, NM(24), t69, SITE(59)); t69; });
(void)({ const Value t70 = soft9_7433; set(x_7426, NM(25), t70, SITE(60)); t70; });
(void)({ const Value t71 = TX(12); set(x_7426, NM(28), t71, SITE(61)); t71; });
(void)({ const Value t72 = x_7426; ({ const Value t73[] = {unit3_7429, add(l_7430, Value(90.0)), Value(y_7431)}; invoke(t72, NM(29), SITE(62), t73, uint32_t(3)); }); });
(void)({ const Value t74 = x_7426; invoke(t74, NM(38), SITE(63), nullptr, uint32_t(0)); });
return undefined;
}
// function 20054
Value w336(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9921 = c.fn->held_()[0]; Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_10110 = c[0]; Value q2_10111 = c[1]; 
return add(a2_10110, Value((truthy(({ const bool t5075 = ({ Value t5074 = get(q2_10111, NM(135), SITE(3199)); less(t5074, get(c2_9921, NM(135), SITE(3200)), 0); }); !t5075 ? Value(t5075) : f374(q2_10111, TX(56), REG_9856); })) ? Jmax(1.0, Jround((({ double t5073 = ({ Value t5071 = get(q2_10111, NM(186), SITE(3198)); (num(t5071) / G.KM_761); }); (t5073 / num(({ const Value t5072 = f374(q2_10111, TX(40), REG_9856); truthy(t5072) ? t5072 : Value(9.0); }))); }) + 0.15))) : 0.0)));
}
// name 20091
Value w345(const Call& c) { (void)c;   const Value r_9923 = c.fn->held_()[0]; const Value c2_9921 = c.fn->held_()[1]; Box* NAMES13_9858 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
return f379(r_9923, get(c2_9921, NM(114), SITE(3235)), NAMES13_9858);
}
// sea 19845
Value f392(Value q2_10299, Box* REG_9856) { 
return f374(q2_10299, TX(222), REG_9856);
}
// chapter2 20232
Value f416(double id_10341, Box* chapters_9865, Box* build9_9889) { 
return f375(chapters_9865->v, Value(id_10341), build9_9889->v, 40.0);
}
// regionOf 20323
Value f428(Value s2_10400, Box* REG_9856, Box* find2_9893, Box* here3_9892, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853, Box* N8_9871, Box* chapters_9865, Box* build9_9889) { 
return element(REG_9856->v, get(f417(s2_10400, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889), NM(114), SITE(3531)));
}
Value w428(const Call& c) { (void)c; Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_9893 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9892 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9865 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9889 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f428(c[0], REG_9856, find2_9893, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889)); }
// function 20349
Value w438(const Call& c) { (void)c;     Value R4_10436 = c[0]; 
return Value((truthy(get(R4_10436, NM(497), SITE(3556))) ? 1.0 : 0.0));
}
// step4 20404
Value f445(Value s2_10451, Value t_10452, Value at15_9913, Box* find2_9893, Box* sky2_9908, Box* windAt_9911, Box* land2_9855, Box* self2_9919, Box* here3_9892, Box* seed2_9853, Box* of3_9907, Box* day0_9861, Box* journeys9_9863, Box* JOURNEYS_9857, Box* N8_9871, Box* chapters_9865, Box* build9_9889, Box* blend4_9897, Box* REG_9856, Box* EDGE6_9896) { if (missing(t_10452)) t_10452 = Value(12.0); 
Value a2_10453 = f373(s2_10451, t_10452, find2_9893, sky2_9908, windAt_9911, land2_9855, self2_9919, here3_9892, seed2_9853, of3_9907, day0_9861, journeys9_9863, JOURNEYS_9857, N8_9871, chapters_9865, build9_9889, blend4_9897, REG_9856, EDGE6_9896);
return listed({get(a2_10453, NM(407), SITE(3565)), get(a2_10453, NM(40), SITE(3566)), get(a2_10453, NM(129), SITE(3567)), ({ const Value t5511 = get(a2_10453, NM(527), SITE(3568)); !t5511.none() ? t5511 : get(a2_10453, NM(508), SITE(3569)); }), get(a2_10453, NM(288), SITE(3570))});
}
Value w445(const Call& c) { (void)c; const Value at15_9913 = c.fn->held_()[0]; Box* find2_9893 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky2_9908 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_9911 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_9855 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_9919 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_9892 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of3_9907 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_9861 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_9865 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build9_9889 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend4_9897 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE6_9896 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f445(c[0], c[1], at15_9913, find2_9893, sky2_9908, windAt_9911, land2_9855, self2_9919, here3_9892, seed2_9853, of3_9907, day0_9861, journeys9_9863, JOURNEYS_9857, N8_9871, chapters_9865, build9_9889, blend4_9897, REG_9856, EDGE6_9896)); }
// line8 21222
Value f494(Value Xa_10826, Value Ha_10827, Value Xb_10828, Value Hb_10829) { 
double g3_10830 = ({ double t6245 = (num(Hb_10829) - num(Ha_10827)); (t6245 / (num(Xb_10828) - num(Xa_10826))); });
return listed({Value(g3_10830), Value(function(w495, "", 1, {Ha_10827, Value(g3_10830), Xa_10826}, 2))});
}
// sketch 25699
Value f531(Value c2_11142, Value name_11143, Value x_11144, Value y_11145, Value m3_11146, Value o_11147) { Globals& G = *now_; if (missing(o_11147)) o_11147 = Value(object()); 
Value q2_11148 = element(G.LIFE_992, name_11143);
if (!truthy(q2_11148)) {
return undefined;
}
(void)({ const Value t7062 = c2_11142; invoke(t7062, NM(31), SITE(4844), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_11147, NM(639), SITE(4845)), null)) {
(void)({ const Value t7063 = c2_11142; const Value t7065 = get(t7063, NM(45), SITE(4846)); const double t7066 = (num(t7065) * num(get(o_11147, NM(639), SITE(4847)))); set(t7063, NM(45), Value(t7066), SITE(4848)); t7066; });
}
(void)({ const Value t7067 = c2_11142; ({ const Value t7068[] = {x_11144, y_11145}; invoke(t7067, NM(195), SITE(4849), t7068, uint32_t(2)); }); });
if (truthy(get(o_11147, NM(184), SITE(4850)))) {
(void)({ const Value t7069 = c2_11142; ({ const Value t7070[] = {Value((-num(get(o_11147, NM(184), SITE(4851)))))}; invoke(t7069, NM(583), SITE(4852), t7070, uint32_t(1)); }); });
}
(void)({ const Value t7071 = c2_11142; ({ const Value t7072[] = {Value((num(({ const Value t7073 = get(o_11147, NM(139), SITE(4853)); truthy(t7073) ? t7073 : Value(1.0); })) * num(m3_11146))), Value((-num(m3_11146)))}; invoke(t7071, NM(170), SITE(4854), t7072, uint32_t(2)); }); });
(void)({ const Value t7074 = TX(86); set(c2_11142, NM(171), t7074, SITE(4855)); t7074; });
(void)({ const Value t7075 = get(o_11147, NM(48), SITE(4856)); set(c2_11142, NM(173), t7075, SITE(4857)); t7075; });
(void)({ const Value t7076 = get(o_11147, NM(176), SITE(4858)); set(c2_11142, NM(25), t7076, SITE(4859)); t7076; });
double w_11149 = (num(({ const Value t7077 = get(o_11147, NM(4), SITE(4860)); truthy(t7077) ? t7077 : Value(1.1); })) / num(m3_11146));
(void)({ const double t7078 = w_11149; set(c2_11142, NM(177), Value(t7078), SITE(4861)); t7078; });
if (truthy(get(q2_11148, NM(121), SITE(4862)))) {
{
(void)({ const Value t7079 = c2_11142; ({ const Value t7080[] = {get(q2_11148, NM(121), SITE(4863))}; invoke(t7079, NM(176), SITE(4864), t7080, uint32_t(1)); }); });
(void)({ const Value t7081 = c2_11142; ({ const Value t7082[] = {get(q2_11148, NM(121), SITE(4865))}; invoke(t7081, NM(178), SITE(4866), t7082, uint32_t(1)); }); });
}
}
if (truthy(get(q2_11148, NM(198), SITE(4867)))) {
{
(void)({ const Value t7083 = c2_11142; const Value t7085 = get(t7083, NM(45), SITE(4868)); const double t7086 = (num(t7085) * 0.85); set(t7083, NM(45), Value(t7086), SITE(4869)); t7086; });
(void)({ const double t7087 = (w_11149 * 0.75); set(c2_11142, NM(177), Value(t7087), SITE(4870)); t7087; });
(void)({ const Value t7088 = c2_11142; ({ const Value t7089[] = {get(q2_11148, NM(198), SITE(4871))}; invoke(t7088, NM(178), SITE(4872), t7089, uint32_t(1)); }); });
}
}
(void)({ const Value t7090 = c2_11142; invoke(t7090, NM(38), SITE(4873), nullptr, uint32_t(0)); });
return undefined;
}
Value w531(const Call& c) { (void)c;  return Value(f531(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 26817
Value w584(const Call& c) { (void)c;   const Value q2_11574 = c.fn->held_()[0]; const Value c2_11539 = c.fn->held_()[1]; const Value X_11572 = c.fn->held_()[2]; const double Y_11573 = num(c.fn->held_()[3]);  const Value t8221 = listOf(c[0]); Value a2_11575 = element(t8221, 0.0); Value b_11576 = element(t8221, 1.0); Value i_11577 = c[1]; 
Value n3_11578 = element(q2_11574, ({ Value t8222 = add(i_11577, Value(1.0)); Jmod(num(t8222), num(lengthOf(q2_11574, SITE(5693)))); }));
if (!truthy(i_11577)) {
(void)({ const Value t8223 = c2_11539; ({ const Value t8224[] = {add(X_11572, Value((num(add(a2_11575, element(n3_11578, 0.0))) / 2.0))), Value((Y_11573 + (num(add(b_11576, element(n3_11578, 1.0))) / 2.0)))}; invoke(t8223, NM(181), SITE(5694), t8224, uint32_t(2)); }); });
} else {
(void)({ const Value t8225 = c2_11539; ({ const Value t8226[] = {add(X_11572, a2_11575), add(Value(Y_11573), b_11576), add(X_11572, Value((num(add(a2_11575, element(n3_11578, 0.0))) / 2.0))), Value((Y_11573 + (num(add(b_11576, element(n3_11578, 1.0))) / 2.0)))}; invoke(t8225, NM(227), SITE(5695), t8226, uint32_t(4)); }); });
}
return undefined;
}
// foil 26841
Value w587(const Call& c) { (void)c;   const Value area5_11545 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3]; const Value it_11552 = c.fn->held_()[4]; const Value S37_11547 = c.fn->held_()[5]; const Value c2_11539 = c.fn->held_()[6]; const Value w_11540 = c.fn->held_()[7]; const Value line8_11543 = c.fn->held_()[8];   
(void)({ const Value t8234[] = {listed({listed({Value((num(x_11550) - 0.06)), Value((num(y_11551) - 0.05))}), listed({add(x_11550, Value(0.1)), Value((num(y_11551) - 0.06))}), listed({add(x_11550, Value(0.09)), add(y_11551, Value(0.07))}), listed({Value((num(x_11550) - 0.05)), add(y_11551, Value(0.08))})}), ({ const Value t8235[] = {TX(385)}; call(tint4_11542, undefined, t8235, uint32_t(1)); })}; call(area5_11545, undefined, t8234, uint32_t(2)); });
(void)({ double t8236 = (num(x_11550) - 0.035); f579(Value(t8236), Value((num(y_11551) - 0.02)), 0.1, 0.055, it_11552, Value(false), area5_11545); });
(void)({ Value t8237 = add(x_11550, Value(0.03)); f582(t8237, add(y_11551, Value(0.07)), S37_11547, tint4_11542, c2_11539, w_11540, line8_11543); });
return undefined;
}
// function 33784
Value w1037(const Call& c) { (void)c;     Value a2_13745 = c[0]; 
return ({ const Value t15865 = a2_13745; ({ const Value t15866[] = {Value(1.0)}; invoke(t15865, NM(951), SITE(10232), t15866, uint32_t(1)); }); });
}
// when 33881
Value w1047(const Call& c) { (void)c;     Value N8_13768 = c[0]; 
return Value((less(get(N8_13768, NM(127), SITE(10367)), Value(5.4), 1) && less(get(N8_13768, NM(127), SITE(10368)), Value(7.5), 0)));
}
// function 33934
Value w1062(const Call& c) { (void)c;     Value a2_13797 = c[0]; 
return ({ const Value t16192 = a2_13797; ({ const Value t16193[] = {TX(836), Value(2.0)}; invoke(t16192, NM(949), SITE(10469), t16193, uint32_t(2)); }); });
}
// function 34424
static Sleeper g1145(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13970 = c[0]; 
Value v_13971 = (co_await Each{({ const Value t17269 = S37_13970; ({ const Value t17270[] = {made(SHAPE(255), {TX(1163)})}; invoke(t17269, NM(957), SITE(11168), t17270, uint32_t(1)); }); })});
if (!truthy(v_13971)) {
co_return undefined;
}
Value s2_13972 = ({ const Value t17271 = S37_13970; ({ const Value t17272[] = {TX(808), Value((num(get(v_13971, NM(376), SITE(11169))) - 0.8)), Value((num(get(v_13971, NM(133), SITE(11170))) - 0.1)), made(SHAPE(256), {Value(0.9), Value(0.5)})}; invoke(t17271, NM(954), SITE(11171), t17272, uint32_t(4)); }); }); Value a2_13973 = ({ const Value t17273 = v_13971; ({ const Value t17274[] = {TX(727)}; invoke(t17273, NM(951), SITE(11172), t17274, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17275 = a2_13973; ({ const Value t17276[] = {Value((num(get(v_13971, NM(376), SITE(11173))) - 0.7)), get(v_13971, NM(109), SITE(11174)), made(SHAPE(218), {Value(true)})}; invoke(t17275, NM(945), SITE(11175), t17276, uint32_t(3)); }); })});
(void)({ const Value t17277 = S37_13970; ({ const Value t17278[] = {TX(1164), Value((-14.0)), a2_13973}; invoke(t17277, NM(930), SITE(11176), t17278, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17279 = a2_13973; ({ const Value t17280[] = {TX(983), Value(2.4)}; invoke(t17279, NM(949), SITE(11177), t17280, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17281 = a2_13973; ({ const Value t17282[] = {TX(842), Value(4.0), made(SHAPE(118), {TX(793)})}; invoke(t17281, NM(949), SITE(11178), t17282, uint32_t(3)); }); })});
Value b_13974 = ({ const Value t17283 = S37_13970; ({ const Value t17284[] = {TX(1043), TX(730)}; invoke(t17283, NM(947), SITE(11179), t17284, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17285 = b_13974; ({ const Value t17286[] = {add(get(v_13971, NM(376), SITE(11180)), Value(0.5)), get(v_13971, NM(109), SITE(11181))}; invoke(t17285, NM(945), SITE(11182), t17286, uint32_t(2)); }); })});
(void)({ const Value t17287 = TX(737); set(b_13974, NM(57), t17287, SITE(11183)); t17287; });
(void)(co_await Each{({ const Value t17288 = S37_13970; ({ const Value t17289[] = {({ const Value t17290 = b_13974; ({ const Value t17291[] = {TX(1165), Value(6.0), made(SHAPE(213), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t17290, NM(949), SITE(11184), t17291, uint32_t(3)); }); }), ({ const Value t17292 = a2_13973; ({ const Value t17293[] = {TX(807), Value(6.0)}; invoke(t17292, NM(949), SITE(11185), t17293, uint32_t(2)); }); })}; invoke(t17288, NM(285), SITE(11186), t17289, uint32_t(2)); }); })});
(void)({ const Value t17294 = S37_13970; ({ const Value t17295[] = {TX(1039), Value((-16.0)), b_13974}; invoke(t17294, NM(930), SITE(11187), t17295, uint32_t(3)); }); });
(void)({ const double t17296 = 0.9; set(s2_13972, NM(978), Value(t17296), SITE(11188)); t17296; });
(void)(co_await Each{({ const Value t17297 = S37_13970; ({ const Value t17298[] = {({ const Value t17299 = b_13974; ({ const Value t17300[] = {TX(389), Value(3.0), made(SHAPE(213), {Value((-1.0)), TX(859)})}; invoke(t17299, NM(949), SITE(11189), t17300, uint32_t(3)); }); }), ({ const Value t17301 = a2_13973; ({ const Value t17302[] = {TX(825), Value(3.0)}; invoke(t17301, NM(949), SITE(11190), t17302, uint32_t(2)); }); })}; invoke(t17297, NM(285), SITE(11191), t17298, uint32_t(2)); }); })});
(void)({ const bool t17303 = true; set(s2_13972, NM(955), Value(t17303), SITE(11192)); t17303; });
(void)(co_await Each{({ const Value t17304 = S37_13970; ({ const Value t17305[] = {({ const Value t17306 = b_13974; ({ const Value t17307[] = {TX(861), Value(2.0)}; invoke(t17306, NM(949), SITE(11193), t17307, uint32_t(2)); }); }), ({ const Value t17308 = a2_13973; ({ const Value t17309[] = {TX(776), Value(2.0)}; invoke(t17308, NM(949), SITE(11194), t17309, uint32_t(2)); }); })}; invoke(t17304, NM(285), SITE(11195), t17305, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17310 = S37_13970; ({ const Value t17311[] = {({ const Value t17312 = a2_13973; ({ const Value t17313[] = {TX(1166), Value(1.6)}; invoke(t17312, NM(949), SITE(11196), t17313, uint32_t(2)); }); }), ({ const Value t17314 = b_13974; ({ const Value t17315[] = {TX(1166), Value(1.6)}; invoke(t17314, NM(949), SITE(11197), t17315, uint32_t(2)); }); })}; invoke(t17310, NM(285), SITE(11198), t17311, uint32_t(2)); }); })});
(void)({ const Value t17316 = S37_13970; ({ const Value t17317[] = {({ const Value t17318 = b_13974; invoke(t17318, NM(465), SITE(11199), nullptr, uint32_t(0)); })}; invoke(t17316, NM(332), SITE(11200), t17317, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17319 = v_13971; ({ const Value t17320[] = {a2_13973}; invoke(t17319, NM(958), SITE(11201), t17320, uint32_t(1)); }); })});
(void)({ const Value t17321 = v_13971; invoke(t17321, NM(959), SITE(11202), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17322 = S37_13970; ({ const Value t17323[] = {Value(1.6)}; invoke(t17322, NM(881), SITE(11203), t17323, uint32_t(1)); }); })});
(void)({ const Value t17324 = v_13971; invoke(t17324, NM(960), SITE(11204), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1145(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1145(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35303
static Sleeper g1240(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_14198 = c.fn->held_()[0]; const Value S37_14186 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19199 = b_14198; ({ const Value t19200[] = {Value((num(element(get(S37_14186, NM(337), SITE(12508)), 0.0)) - 3.0)), get(b_14198, NM(133), SITE(12509)), made(SHAPE(207), {Value(4.0)})}; invoke(t19199, NM(945), SITE(12510), t19200, uint32_t(3)); }); })});
(void)({ const bool t19201 = true; set(b_14198, NM(955), Value(t19201), SITE(12511)); t19201; });
co_return undefined;
}
Value w1240(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1240(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 35797
Value w1297(const Call& c) { (void)c;     Value N8_14327 = c[0]; Value P16_14328 = c[1]; 
return Value(true);
}
// function 36710
static Sleeper g1413(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14660 = c[0]; 
Value a2_14661 = ({ const Value t22174 = S37_14660; ({ const Value t22175[] = {({ const Value t22176 = S37_14660; ({ const Value t22177[] = {TX(715), TX(969)}; invoke(t22176, NM(946), SITE(14423), t22177, uint32_t(2)); }); }), TX(12)}; invoke(t22174, NM(947), SITE(14424), t22175, uint32_t(2)); }); });
(void)({ const Value t22178 = ({ 0.0; undefined; }); set(a2_14661, NM(57), t22178, SITE(14425)); t22178; });
(void)(co_await Each{({ const Value t22179 = a2_14661; ({ const Value t22180[] = {get(G.WC_1260, NM(886), SITE(14426)), Value(24.2), G.slow2_1299}; invoke(t22179, NM(945), SITE(14427), t22180, uint32_t(3)); }); })});
(void)({ const bool t22181 = true; set(a2_14661, NM(979), Value(t22181), SITE(14428)); t22181; });
(void)(co_await Each{({ const Value t22182 = S37_14660; ({ const Value t22183[] = {Value(8.0)}; invoke(t22182, NM(881), SITE(14429), t22183, uint32_t(1)); }); })});
(void)({ const Value t22184 = S37_14660; ({ const Value t22185[] = {TX(1108), Value((-20.0)), f1371(S37_14660)}; invoke(t22184, NM(930), SITE(14430), t22185, uint32_t(3)); }); });
Value b_14662 = ({ const Value t22186 = S37_14660; ({ const Value t22187[] = {TX(943), TX(12)}; invoke(t22186, NM(947), SITE(14431), t22187, uint32_t(2)); }); }); Value c2_14663 = ({ const Value t22188 = S37_14660; ({ const Value t22189[] = {TX(722), TX(9)}; invoke(t22188, NM(947), SITE(14432), t22189, uint32_t(2)); }); });
(void)({ const Value t22190 = ({ 0.0; undefined; }); set(b_14662, NM(57), t22190, SITE(14433)); t22190; });
(void)({ const Value t22191 = TX(173); set(c2_14663, NM(57), t22191, SITE(14434)); t22191; });
(void)(co_await Each{({ const Value t22192 = b_14662; ({ const Value t22193[] = {Value((num(get(G.WC_1260, NM(886), SITE(14435))) - 1.0)), Value(24.2), G.slow2_1299}; invoke(t22192, NM(945), SITE(14436), t22193, uint32_t(3)); }); })});
(void)({ const double t22194 = 1.0; set(b_14662, NM(139), Value(t22194), SITE(14437)); t22194; });
(void)(co_await Each{({ const Value t22195 = b_14662; ({ const Value t22196[] = {TX(807), Value(2.0)}; invoke(t22195, NM(949), SITE(14438), t22196, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22197 = b_14662; ({ const Value t22198[] = {TX(837), Value(2.0)}; invoke(t22197, NM(949), SITE(14439), t22198, uint32_t(2)); }); })});
(void)({ const Value t22199 = S37_14660; ({ const Value t22200[] = {TX(1122), Value((-24.0)), b_14662}; invoke(t22199, NM(930), SITE(14440), t22200, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22201 = c2_14663; ({ const Value t22202[] = {add(get(G.WC_1260, NM(886), SITE(14441)), Value(1.1)), Value(24.2), G.slow2_1299}; invoke(t22201, NM(945), SITE(14442), t22202, uint32_t(3)); }); })});
(void)({ const double t22203 = (-1.0); set(c2_14663, NM(139), Value(t22203), SITE(14443)); t22203; });
(void)(co_await Each{({ const Value t22204 = c2_14663; ({ const Value t22205[] = {TX(202), Value(5.0)}; invoke(t22204, NM(949), SITE(14444), t22205, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22206 = c2_14663; ({ const Value t22207[] = {TX(807), Value(1.6)}; invoke(t22206, NM(949), SITE(14445), t22207, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22208 = c2_14663; ({ const Value t22209[] = {TX(810), Value(1.4)}; invoke(t22208, NM(949), SITE(14446), t22209, uint32_t(2)); }); })});
(void)({ const Value t22210 = S37_14660; ({ const Value t22211[] = {TX(1185), Value((-20.0)), c2_14663}; invoke(t22210, NM(930), SITE(14447), t22211, uint32_t(3)); }); });
(void)({ const bool t22212 = false; set(a2_14661, NM(979), Value(t22212), SITE(14448)); t22212; });
(void)({ const double t22213 = 24.2; set(a2_14661, NM(133), Value(t22213), SITE(14449)); t22213; });
(void)({ const Value t22214 = get(G.WC_1260, NM(886), SITE(14450)); set(a2_14661, NM(7), t22214, SITE(14451)); t22214; });
(void)(co_await Each{({ const Value t22215 = S37_14660; ({ const Value t22216[] = {({ const Value t22217 = a2_14661; ({ const Value t22218[] = {TX(835), Value(2.0)}; invoke(t22217, NM(949), SITE(14452), t22218, uint32_t(2)); }); }), ({ const Value t22219 = b_14662; ({ const Value t22220[] = {TX(1030), Value(2.0)}; invoke(t22219, NM(949), SITE(14453), t22220, uint32_t(2)); }); }), ({ const Value t22221 = c2_14663; ({ const Value t22222[] = {TX(965), Value(2.0)}; invoke(t22221, NM(949), SITE(14454), t22222, uint32_t(2)); }); })}; invoke(t22215, NM(285), SITE(14455), t22216, uint32_t(3)); }); })});
(void)({ const Value t22223 = S37_14660; ({ const Value t22224[] = {TX(1090), Value((-20.0)), b_14662}; invoke(t22223, NM(930), SITE(14456), t22224, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22225 = S37_14660; ({ const Value t22226[] = {({ const Value t22227 = a2_14661; ({ const Value t22228[] = {Value((-1.0)), G.slow2_1299}; invoke(t22227, NM(951), SITE(14457), t22228, uint32_t(2)); }); }), ({ const Value t22229 = b_14662; ({ const Value t22230[] = {Value((-1.0)), G.slow2_1299}; invoke(t22229, NM(951), SITE(14458), t22230, uint32_t(2)); }); }), ({ const Value t22231 = c2_14663; ({ const Value t22232[] = {Value(1.0), G.slow2_1299}; invoke(t22231, NM(951), SITE(14459), t22232, uint32_t(2)); }); })}; invoke(t22225, NM(285), SITE(14460), t22226, uint32_t(3)); }); })});
co_return undefined;
}
Value w1413(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1413(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38275
static Sleeper g1454(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r_14839 = c.fn->held_()[0]; Box* t_14840 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S37_14838 = c.fn->held_()[2];  
while (!truthy(get(r_14839, NM(488), SITE(15126)))) {
{
(void)(t_14840->v = ({ Value t23236 = t_14840->v; add(t23236, (co_await Rest{undefined})); }));
(void)({ const Value t23238 = ({ Value t23237 = get(S37_14838, NM(7), SITE(15127)); add(t23237, Value((0.05 * std::sin((num(t_14840->v) * 7.0))))); }); set(r_14839, NM(7), t23238, SITE(15128)); t23238; });
}
}
co_return undefined;
}
Value w1454(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1454(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46605
Value w1671(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_16283 = c.fn->held_()[0];  Value q2_16299 = c[0]; 
Value P15_16300 = construct(G.Points_1407, nullptr, uint32_t(0));
(void)f1622(P15_16300, get(q2_16299, NM(259), SITE(17623)), ax2_16283, undefined);
Value n3_16301 = ({ const Value t26735 = get(P15_16300, NM(285), SITE(17624)); invoke(t26735, NM(667), SITE(17625), nullptr, uint32_t(0)); }); Value X_16302 = ({ const Value t26736 = n3_16301; ({ const Value t26737[] = {Value(function(w1672, "", 1, {}, 2))}; invoke(t26736, NM(16), SITE(17626), t26737, uint32_t(1)); }); }); Value Y_16303 = ({ const Value t26738 = n3_16301; ({ const Value t26739[] = {Value(function(w1673, "", 1, {}, 2))}; invoke(t26738, NM(16), SITE(17627), t26739, uint32_t(1)); }); }); Value b_16304 = listed({({ const Value t26740 = global(NM(14), SITE(17628)); ({ Arr* t26741 = array(1); spread(t26741, X_16302); const Value t26741r = invoke(t26740, NM(302), SITE(17629), t26741->a, uint32_t(t26741->n)); keep(t26741); t26741r; }); }), ({ const Value t26742 = global(NM(14), SITE(17630)); ({ Arr* t26743 = array(1); spread(t26743, Y_16303); const Value t26743r = invoke(t26742, NM(302), SITE(17631), t26743->a, uint32_t(t26743->n)); keep(t26743); t26743r; }); }), ({ const Value t26744 = global(NM(14), SITE(17632)); ({ Arr* t26745 = array(1); spread(t26745, X_16302); const Value t26745r = invoke(t26744, NM(303), SITE(17633), t26745->a, uint32_t(t26745->n)); keep(t26745); t26745r; }); }), ({ const Value t26746 = global(NM(14), SITE(17634)); ({ Arr* t26747 = array(1); spread(t26747, Y_16303); const Value t26747r = invoke(t26746, NM(303), SITE(17635), t26747->a, uint32_t(t26747->n)); keep(t26747); t26747r; }); })}); Value p_16305 = f1666(get(q2_16299, NM(259), SITE(17636)), ax2_16283); Value o_16306 = ({ const Value t26748[] = {p_16305}; construct(global(NM(386), SITE(17637)), t26748, uint32_t(1)); });
(void)({ const Value t26749 = o_16306; ({ const Value t26750[] = {Value((num(element(b_16304, 0.0)) - 60.0)), Value((num(element(b_16304, 1.0)) - 60.0)), Value((({ Value t26751 = element(b_16304, 2.0); (num(t26751) - num(element(b_16304, 0.0))); }) + 120.0)), Value((({ Value t26752 = element(b_16304, 3.0); (num(t26752) - num(element(b_16304, 1.0))); }) + 120.0))}; invoke(t26749, NM(229), SITE(17638), t26750, uint32_t(4)); }); });
return ({ Obj* t26753 = object(4); copyInto(t26753, q2_16299); t26753->put(NM(236), p_16305); t26753->put(NM(137), o_16306); t26753->put(NM(121), b_16304); Value{t26753}; });
}
// function 48672
Value w1752(const Call& c) { Globals& G = *now_; (void)c;     Value p_16777 = c[0]; 
return ({ const Value t28451[] = {p_16777, Value(72.0)}; call(G.cells_1555, undefined, t28451, uint32_t(2)); });
}
// function 54004
Value w1833(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17874 = c[0]; 
(void)({ const Value t30385 = p2_17874; ({ const Value t30386[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1712), G.INK5_1747, Value(0.01)}; invoke(t30385, NM(152), SITE(19945), t30386, uint32_t(7)); }); });
return undefined;
}
// function 54705
Value w1886(const Call& c) { (void)c;   const Value o_18150 = c.fn->held_()[0]; const Value c2_18151 = c.fn->held_()[1];  Value p_18284 = c[0]; Value x_18285 = c[1]; Value y_18286 = c[2]; Value k_18287 = c[3]; 
if ((equal(get(p_18284, NM(158), SITE(20320)), TX(1793)) || equal(get(p_18284, NM(158), SITE(20321)), TX(175)))) {
(void)f1885(p_18284, x_18285, y_18286, k_18287, false, o_18150, c2_18151);
}
return undefined;
}
// function 55275
Value w1960(const Call& c) { (void)c;   const Value blind_18550 = c.fn->held_()[0];  Value q2_18653 = c[0]; Value i_18654 = c[1]; 
return Value(((f1957(q2_18653) && !f1955(q2_18653)) && !truthy(element(blind_18550, i_18654))));
}
// halo2 56318
Value f2026(Value K_19298, Value x_19299, double y_19300, double r_19301, Value col_19302, double a2_19303) { 
(void)(a2_19303 = ({ double t32900 = a2_19303; (t32900 * num(get(K_19298, NM(1028), SITE(21262)))); }));
if (((a2_19303 < 0.012) || (r_19301 < 2.0))) {
return undefined;
}
const Value t32901 = K_19298; needObject(t32901); Value c2_19304 = get(t32901, NM(154), SITE(21263)); Value css12_19305 = get(t32901, NM(248), SITE(21264)); Value g_19306 = ({ const Value t32902 = c2_19304; ({ const Value t32903[] = {x_19299, Value(y_19300), Value(0.0), x_19299, Value(y_19300), Value(r_19301)}; invoke(t32902, NM(42), SITE(21265), t32903, uint32_t(6)); }); });
(void)({ const Value t32904 = g_19306; ({ const Value t32905[] = {Value(0.0), ({ const Value t32906[] = {col_19302, Value(a2_19303)}; call(css12_19305, undefined, t32906, uint32_t(2)); })}; invoke(t32904, NM(43), SITE(21266), t32905, uint32_t(2)); }); });
(void)({ const Value t32907 = g_19306; ({ const Value t32908[] = {Value(0.16), ({ const Value t32909[] = {col_19302, Value((a2_19303 * 0.52))}; call(css12_19305, undefined, t32909, uint32_t(2)); })}; invoke(t32907, NM(43), SITE(21267), t32908, uint32_t(2)); }); });
(void)({ const Value t32910 = g_19306; ({ const Value t32911[] = {Value(0.45), ({ const Value t32912[] = {col_19302, Value((a2_19303 * 0.16))}; call(css12_19305, undefined, t32912, uint32_t(2)); })}; invoke(t32910, NM(43), SITE(21268), t32911, uint32_t(2)); }); });
(void)({ const Value t32913 = g_19306; ({ const Value t32914[] = {Value(1.0), ({ const Value t32915[] = {col_19302, Value(0.0)}; call(css12_19305, undefined, t32915, uint32_t(2)); })}; invoke(t32913, NM(43), SITE(21269), t32914, uint32_t(2)); }); });
(void)({ const Value t32916 = g_19306; set(c2_19304, NM(25), t32916, SITE(21270)); t32916; });
(void)({ const Value t32917 = c2_19304; ({ const Value t32918[] = {Value((num(x_19299) - r_19301)), Value((y_19300 - r_19301)), Value((r_19301 * 2.0)), Value((r_19301 * 2.0))}; invoke(t32917, NM(44), SITE(21271), t32918, uint32_t(4)); }); });
return undefined;
}
// at15 58534
Value f2111(Value p_20271, Value t_20272, Value E2_20243, Value n3_20234, Box* land2_19400, Value b_20239, double turn6_20247, Box* f3_19403, Box* dz_19395, Box* WX_19440, Value FRONT3_19525) { Globals& G = *now_; 
Value A4_20273 = element(E2_20243, ((num(p_20271) - num(n3_20234)) + 1.0)); Value B14_20274 = element(E2_20243, ((num(p_20271) - num(n3_20234)) + 2.0));
if ((!truthy(A4_20273) || !truthy(B14_20274))) {
return null;
}
Value za_20275 = f2106(p_20271, FRONT3_19525); Value zb_20276 = f2106(add(p_20271, Value(1.0)), FRONT3_19525); Value zz_20277 = ({ const Value t35742[] = {za_20275, zb_20276, t_20272}; call(G.mix3_225, undefined, t35742, uint32_t(3)); });
return listed({({ Value t35748 = ({ Value t35744 = ({ const Value t35743[] = {element(A4_20273, 0.0), element(B14_20274, 0.0), t_20272}; call(G.mix3_225, undefined, t35743, uint32_t(3)); }); add(t35744, Value((((turn6_20247 * std::sin((std::log(num(zz_20277)) * 3.4))) * num(f3_19403->v)) / num(zz_20277)))); }); add(t35748, Value(({ double t35747 = ((less(zz_20277, Value(53.0), 0) ? 0.0 : ({ Value t35746 = f2112(zz_20277, land2_19400, b_20239); (num(t35746) - num(({ const Value t35745[] = {f2112(za_20275, land2_19400, b_20239), f2112(zb_20276, land2_19400, b_20239), t_20272}; call(G.mix3_225, undefined, t35745, uint32_t(3)); }))); })) * num(f3_19403->v)); (t35747 / num(add(zz_20277, dz_19395->v))); }))); }), ({ const Value t35749[] = {element(A4_20273, 1.0), element(B14_20274, 1.0), t_20272}; call(G.mix3_225, undefined, t35749, uint32_t(3)); }), Value(({ double t35750 = ((4.0 * num((truthy(WX_19440->v) ? get(WX_19440->v, NM(1438), SITE(23031)) : Value(1.0)))) * num(f3_19403->v)); (t35750 / num(add(zz_20277, dz_19395->v))); }))});
}
// red 59158
Value f2174(Value x_20694, Value yy_20695, Value a2_20696, Box* L3_19439, double m3_20667, double haze2_20671, Box* c2_19382, Box* X_20668, Box* y_20669) { Globals& G = *now_; if (missing(a2_20696)) a2_20696 = Value(1.0); 
if (less(get(L3_19439->v, NM(218), SITE(23939)), Value(0.02), 0)) {
return undefined;
}
Value q2_20697 = ({ const Value t37275[] = {Value(((1.6 * m3_20667) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp4_224, undefined, t37275, uint32_t(3)); });
(void)({ Value t37278 = c2_19382->v; ({ const Value t37277 = ({ const Value t37276[] = {G.RED8_1890, Value(((num(get(L3_19439->v, NM(218), SITE(23940))) * num(a2_20696)) * (0.9 - (0.5 * haze2_20671))))}; call(G.css2_1813, undefined, t37276, uint32_t(2)); }); set(t37278, NM(25), t37277, SITE(23941)); t37277; }); });
(void)({ const Value t37279 = c2_19382->v; ({ const Value t37280[] = {Value(({ Value t37282 = ({ Value t37281 = X_20668->v; add(t37281, Value((num(x_20694) * m3_20667))); }); (num(t37282) - (num(q2_20697) / 2.0)); })), Value(({ double t37284 = ({ Value t37283 = y_20669->v; (num(t37283) - (num(yy_20695) * m3_20667)); }); (t37284 - (num(q2_20697) / 2.0)); })), q2_20697, q2_20697}; invoke(t37279, NM(44), SITE(23942), t37280, uint32_t(4)); }); });
return undefined;
}
Value w2174(const Call& c) { (void)c; Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_20667 = num(c.fn->held_()[1]); const double haze2_20671 = num(c.fn->held_()[2]); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_20668 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_20669 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2174(c[0], c[1], c[2], L3_19439, m3_20667, haze2_20671, c2_19382, X_20668, y_20669)); }
// zf 60305
Value f2227(Value X_21138, Value world_19384) { Globals& G = *now_; 
Value q2_21139 = ({ const Value t38199 = world_19384; ({ const Value t38200[] = {X_21138}; invoke(t38199, NM(141), SITE(24479), t38200, uint32_t(1)); }); });
return ({ Value t38203 = ({ const Value t38201[] = {q2_21139}; call(G.farOf_243, undefined, t38201, uint32_t(1)); }); add(t38203, ({ const Value t38202[] = {q2_21139, Value((-1.0))}; call(G.railOff_1141, undefined, t38202, uint32_t(2)); })); });
}
Value w2227(const Call& c) { (void)c; const Value world_19384 = c.fn->held_()[0]; return Value(f2227(c[0], world_19384)); }
// function 60971
Value w2292(const Call& c) { (void)c;   Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21508 = c.fn->held_()[1]; Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_21546 = c[0]; 
return Value(f2319(h5_21546, z_21508, yh_19415, H0_19412, f3_19403, dz_19395));
}
// paved3 61125
bool f2303(double X_21626, bool town2_21601, Value open__21602, Box* stop2_19530) { 
return (town2_21601 && !truthy(({ const Value t39871 = open__21602; !truthy(t39871) ? t39871 : Value(less(Value(std::fabs((X_21626 - num(get(stop2_19530->v, NM(77), SITE(25477)))))), open__21602, 0)); })));
}
// asphaltOf 57747
Value w2388(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_19471 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t40272[] = {f2335(({ const Value t40273 = L3_19439->v; ({ const Value t40274[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t40273, NM(282), SITE(25710), t40274, uint32_t(1)); }); }), Value(0.3), snowy7_19471, white2_19433), get(L3_19439->v, NM(48), SITE(25711)), Value((0.1 + (0.06 * (1.0 - num(get(L3_19439->v, NM(341), SITE(25712)))))))}; call(G.mixc2_1814, undefined, t40272, uint32_t(3)); });
}
// hotel 66823
Value f2596(Value K_23386, Value P15_23387, Value W9_23388, Value H6_23389, Value k_23390, double s2_23391, Value name_23392) { Globals& G = *now_; if (missing(name_23392)) name_23392 = TX(2); 
Value q2_23394 = ({ Value t42704 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t42704, double(i32((num(f2597(1.0, s2_23391)) * 7.0)) | i32(0.0))); }); Value q22_23395 = ({ const Value t42705 = q2_23394; ({ const Value t42706[] = {Value(function(w2598, "", 1, {}, 2))}; invoke(t42705, NM(16), SITE(27341), t42706, uint32_t(1)); }); }); double C6_23396 = Jmod(s2_23391, 17.0); double low9_23397 = (-30.0);
if (equal(k_23390, Value(0.0))) {
{
(void)({ const Value t42707 = P15_23387; ({ const Value t42708[] = {listed({listed({Value(0.0), Value(low9_23397)}), listed({Value(0.0), Value((num(H6_23389) * 0.94))}), listed({Value((num(W9_23388) * 0.5)), H6_23389}), listed({W9_23388, Value((num(H6_23389) * 0.94))}), listed({W9_23388, Value(low9_23397)})}), q2_23394}; invoke(t42707, NM(260), SITE(27342), t42708, uint32_t(2)); }); });
(void)({ const Value t42709 = P15_23387; ({ const Value t42710[] = {listed({listed({Value((num(W9_23388) * 0.5)), H6_23389}), listed({W9_23388, Value((num(H6_23389) * 0.94))}), listed({W9_23388, Value(low9_23397)}), listed({Value((num(W9_23388) * 0.5)), Value(low9_23397)})}), Value(0.16)}; invoke(t42709, NM(265), SITE(27343), t42710, uint32_t(2)); }); });
(void)({ const Value t42711[] = {K_23386, P15_23387, Value(0.0), Value(0.0), W9_23388, Value((num(H6_23389) * 0.93))}; call(G.floors_2167, undefined, t42711, uint32_t(6)); });
(void)({ const Value t42712[] = {K_23386, P15_23387, Value(0.0), Value(0.0), W9_23388, Value((num(H6_23389) * 0.9)), Value(s2_23391)}; call(G.rooms_2168, undefined, t42712, uint32_t(7)); });
(void)({ const Value t42713[] = {K_23386, P15_23387, listed({listed({listed({Value(0.0), Value((num(H6_23389) * 0.94))}), listed({Value((num(W9_23388) * 0.5)), H6_23389}), listed({W9_23388, Value((num(H6_23389) * 0.94))})})}), Value(C6_23396)}; call(G.lightLine_2166, undefined, t42713, uint32_t(4)); });
if (truthy(name_23392)) {
(void)({ const Value t42714 = P15_23387; ({ const Value t42715[] = {name_23392, Value((num(W9_23388) * 0.5)), Value((num(H6_23389) * 0.86)), Value((num(W9_23388) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(11), Value((0.5 + (0.5 * num(get(get(K_23386, NM(186), SITE(27344)), NM(218), SITE(27345))))))}; invoke(t42714, NM(37), SITE(27346), t42715, uint32_t(7)); }); });
}
}
} else {
if (equal(k_23390, Value(1.0))) {
{
double n3_23403 = 3.0;
{ double e_23404 = 0.0;
for (; (e_23404 < n3_23403); (e_23404 = (e_23404 + 1.0))) {
{
double a2_23405 = ((num(W9_23388) * e_23404) / n3_23403); double h4_23406 = (num(H6_23389) * (0.8 + (0.1 * e_23404)));
(void)({ const Value t42717 = P15_23387; ({ const Value t42718[] = {Value(a2_23405), Value(low9_23397), Value(((num(W9_23388) / n3_23403) + 0.4)), Value((h4_23406 - low9_23397)), (truthy(double(i32(e_23404) & i32(1.0))) ? q22_23395 : q2_23394)}; invoke(t42717, NM(107), SITE(27347), t42718, uint32_t(5)); }); });
(void)({ const Value t42719[] = {K_23386, P15_23387, Value(a2_23405), Value(0.0), Value((num(W9_23388) / n3_23403)), Value(h4_23406)}; call(G.floors_2167, undefined, t42719, uint32_t(6)); });
(void)({ const Value t42720[] = {K_23386, P15_23387, Value(a2_23405), Value(0.0), Value((num(W9_23388) / n3_23403)), Value((h4_23406 - 4.0)), Value((s2_23391 + e_23404))}; call(G.rooms_2168, undefined, t42720, uint32_t(7)); });
(void)({ const Value t42721[] = {K_23386, P15_23387, listed({listed({listed({Value(a2_23405), Value(h4_23406)}), listed({Value((a2_23405 + (num(W9_23388) / n3_23403))), Value(h4_23406)})})}), Value(double(i32((s2_23391 + e_23404)) & i32(15.0)))}; call(G.lightLine_2166, undefined, t42721, uint32_t(4)); });
}
} }
(void)({ const Value t42722 = P15_23387; ({ const Value t42723[] = {Value((num(W9_23388) * 0.92)), Value(0.0), Value((num(W9_23388) * 0.08)), H6_23389, Value(0.2)}; invoke(t42722, NM(266), SITE(27348), t42723, uint32_t(5)); }); });
}
} else {
if (equal(k_23390, Value(2.0))) {
{
Value g_23407 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_23408 = listed({listed({Value(0.0), Value(low9_23397)}), listed({Value(0.0), Value((num(H6_23389) * 0.9))})});
{ double e_23409 = 0.0;
for (; (e_23409 <= 10.0); (e_23409 = (e_23409 + 1.0))) {
(void)({ const Value t42725 = l_23408; ({ const Value t42726[] = {listed({Value(((num(W9_23388) * e_23409) / 10.0)), Value((num(H6_23389) * (0.9 + (0.1 * std::sin(((M_PI * e_23409) / 10.0))))))})}; invoke(t42725, NM(2), SITE(27349), t42726, uint32_t(1)); }); });
} }
(void)({ const Value t42727 = l_23408; ({ const Value t42728[] = {listed({W9_23388, Value(low9_23397)})}; invoke(t42727, NM(2), SITE(27350), t42728, uint32_t(1)); }); });
(void)({ const Value t42729 = P15_23387; ({ const Value t42730[] = {l_23408, (less(f2597(2.0, s2_23391), Value(0.5), 0) ? g_23407 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t42729, NM(260), SITE(27351), t42730, uint32_t(2)); }); });
(void)({ const Value t42731 = P15_23387; ({ const Value t42732[] = {listed({listed({Value((num(W9_23388) * 0.7)), Value((num(H6_23389) * 0.98))}), listed({W9_23388, Value((num(H6_23389) * 0.9))}), listed({W9_23388, Value(low9_23397)}), listed({Value((num(W9_23388) * 0.7)), Value(low9_23397)})}), Value(0.2)}; invoke(t42731, NM(265), SITE(27352), t42732, uint32_t(2)); }); });
(void)({ const Value t42733[] = {K_23386, P15_23387, Value(0.0), Value(0.0), W9_23388, Value((num(H6_23389) * 0.9))}; call(G.floors_2167, undefined, t42733, uint32_t(6)); });
(void)({ const Value t42734 = P15_23387; ({ const Value t42735[] = {({ const Value t42736 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t42737[] = {Value(function(w2599, "", 1, {W9_23388, H6_23389}, 2))}; invoke(t42736, NM(16), SITE(27353), t42737, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t42734, NM(261), SITE(27354), t42735, uint32_t(3)); }); });
(void)({ const Value t42738[] = {K_23386, P15_23387, Value(0.0), Value(0.0), W9_23388, Value((num(H6_23389) * 0.88)), Value(s2_23391)}; call(G.rooms_2168, undefined, t42738, uint32_t(7)); });
(void)({ const Value t42739[] = {K_23386, P15_23387, listed({({ const Value t42740 = l_23408; ({ const Value t42741[] = {Value(1.0), Value((-1.0))}; invoke(t42740, NM(226), SITE(27355), t42741, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_2166, undefined, t42739, uint32_t(4)); });
}
} else {
if (equal(k_23390, Value(3.0))) {
{
(void)({ const Value t42742 = P15_23387; ({ const Value t42743[] = {Value(0.0), Value(low9_23397), W9_23388, Value(((num(H6_23389) * 0.7) - low9_23397)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t42742, NM(107), SITE(27356), t42743, uint32_t(5)); }); });
(void)({ const Value t42744[] = {K_23386, P15_23387, Value(0.0), Value(0.0), W9_23388, Value((num(H6_23389) * 0.7))}; call(G.floors_2167, undefined, t42744, uint32_t(6)); });
(void)({ const Value t42745[] = {K_23386, P15_23387, Value(0.0), Value(0.0), W9_23388, Value((num(H6_23389) * 0.66)), Value(s2_23391)}; call(G.rooms_2168, undefined, t42745, uint32_t(7)); });
for (Walk t42746(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t42746.next();) { const Value t42747 = listOf(t42746.now()); Value u_23411 = element(t42747, 0.0); Value h4_23412 = element(t42747, 1.0); Value w_23413 = element(t42747, 2.0);
{
double a2_23414 = (num(W9_23388) * num(u_23411)); double w__23415 = (num(W9_23388) * num(w_23413)); Value t_23416 = ({ Value t42748 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t42748, Jmod(double(i32((s2_23391 + (num(u_23411) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t42749 = P15_23387; ({ const Value t42750[] = {Value(a2_23414), Value((num(H6_23389) * 0.6)), Value(w__23415), Value((num(H6_23389) * (num(h4_23412) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t42749, NM(107), SITE(27357), t42750, uint32_t(5)); }); });
(void)({ const Value t42751 = P15_23387; ({ const Value t42752[] = {Value((a2_23414 + (w__23415 * 0.3))), Value((num(H6_23389) * (num(h4_23412) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__23415 * 0.4)), Value((num(H6_23389) * 0.04)), Value((s2_23391 + (num(u_23411) * 30.0))), made(SHAPE(450), {Value(1.0), Value(0.8)})}; invoke(t42751, NM(269), SITE(27358), t42752, uint32_t(10)); }); });
(void)({ const Value t42753 = P15_23387; ({ const Value t42754[] = {listed({listed({Value((a2_23414 - (w__23415 * 0.1))), Value((num(H6_23389) * (num(h4_23412) - 0.14)))}), listed({Value((a2_23414 + (w__23415 / 2.0))), Value((num(H6_23389) * num(h4_23412)))}), listed({Value((a2_23414 + (w__23415 * 1.1))), Value((num(H6_23389) * (num(h4_23412) - 0.14)))})}), t_23416}; invoke(t42753, NM(260), SITE(27359), t42754, uint32_t(2)); }); });
}
}
(void)({ const Value t42755 = P15_23387; ({ const Value t42756[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H6_23389) * 0.7))}), listed({W9_23388, Value((num(H6_23389) * 0.7))}), listed({W9_23388, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t42755, NM(267), SITE(27360), t42756, uint32_t(3)); }); });
}
} else {
if (equal(k_23390, Value(4.0))) {
{
double n3_23417 = 6.0; double st4_23418 = (num(H6_23389) / n3_23417);
{ double e_23419 = 0.0;
for (; (e_23419 < n3_23417); (e_23419 = (e_23419 + 1.0))) {
{
double u_23420 = ((e_23419 / n3_23417) * 0.44);
(void)({ const Value t42758 = P15_23387; ({ const Value t42759[] = {Value((num(W9_23388) * u_23420)), Value(({ double t42760 = (e_23419 * st4_23418); (t42760 + (truthy(e_23419) ? 0.0 : low9_23397)); })), Value((num(W9_23388) * (1.0 - (2.0 * u_23420)))), Value(((st4_23418 + 1.0) - (truthy(e_23419) ? 0.0 : low9_23397))), listed({Value((74.0 - (e_23419 * 3.0))), Value((82.0 - (e_23419 * 3.0))), Value((92.0 - (e_23419 * 3.0)))})}; invoke(t42758, NM(107), SITE(27361), t42759, uint32_t(5)); }); });
(void)({ const Value t42761[] = {K_23386, P15_23387, listed({listed({listed({Value((num(W9_23388) * u_23420)), Value(((e_23419 + 1.0) * st4_23418))}), listed({Value((num(W9_23388) * (1.0 - u_23420))), Value(((e_23419 + 1.0) * st4_23418))})})}), Value(Jmod((s2_23391 + e_23419), 13.0))}; call(G.lightLine_2166, undefined, t42761, uint32_t(4)); });
(void)({ const Value t42762[] = {K_23386, P15_23387, Value((num(W9_23388) * u_23420)), Value((e_23419 * st4_23418)), Value((num(W9_23388) * (1.0 - (2.0 * u_23420)))), Value(st4_23418), Value((s2_23391 + e_23419))}; call(G.rooms_2168, undefined, t42762, uint32_t(7)); });
}
} }
(void)({ const Value t42763 = P15_23387; ({ const Value t42764[] = {listed({listed({Value((num(W9_23388) * 0.5)), H6_23389}), listed({W9_23388, Value(0.0)}), listed({Value((num(W9_23388) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t42763, NM(265), SITE(27362), t42764, uint32_t(2)); }); });
}
} else {
if (equal(k_23390, Value(5.0))) {
{
(void)({ const Value t42765 = P15_23387; ({ const Value t42766[] = {Value(0.0), Value(low9_23397), W9_23388, Value((num(H6_23389) - low9_23397)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t42765, NM(107), SITE(27363), t42766, uint32_t(5)); }); });
(void)({ const Value t42767[] = {K_23386, P15_23387, Value(0.0), Value(0.0), W9_23388, H6_23389}; call(G.floors_2167, undefined, t42767, uint32_t(6)); });
(void)({ const Value t42768[] = {K_23386, P15_23387, Value(0.0), Value(0.0), W9_23388, Value((num(H6_23389) - 6.0)), Value(s2_23391)}; call(G.rooms_2168, undefined, t42768, uint32_t(7)); });
(void)({ const Value t42769 = P15_23387; ({ const Value t42770[] = {Value((-1.0)), Value((num(H6_23389) - 5.0)), add(W9_23388, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t42769, NM(107), SITE(27364), t42770, uint32_t(5)); }); });
(void)({ const Value t42771 = P15_23387; ({ const Value t42772[] = {Value((num(W9_23388) * 0.82)), Value(0.0), Value((num(W9_23388) * 0.18)), H6_23389, Value(0.2)}; invoke(t42771, NM(266), SITE(27365), t42772, uint32_t(5)); }); });
Value c1_23421 = ({ Value t42773 = G.NEON2_2076; element(t42773, element(G.COLS2_2109, Jmod(s2_23391, 6.0))); });
{ double e_23422 = 0.0;
for (; (e_23422 < 5.0); (e_23422 = (e_23422 + 1.0))) {
(void)({ const Value t42775[] = {K_23386, P15_23387, listed({listed({listed({Value((num(W9_23388) * (0.14 + (0.18 * e_23422)))), Value(8.0)}), listed({Value((num(W9_23388) * (0.14 + (0.18 * e_23422)))), Value((num(H6_23389) - 8.0))})})}), c1_23421, Value(1.2)}; call(G.lightLine_2166, undefined, t42775, uint32_t(5)); });
} }
}
} else {
{
Value t_23423 = listed({listed({Value(0.0), Value((num(H6_23389) * 0.82))}), listed({Value((num(W9_23388) * 0.36)), H6_23389}), listed({Value((num(W9_23388) * 0.7)), Value((num(H6_23389) * 0.9))})});
for (Walk t42776(t_23423); t42776.next();) { const Value t42777 = listOf(t42776.now()); Value a2_23424 = element(t42777, 0.0); Value h4_23425 = element(t42777, 1.0);
{
double w_23426 = (num(W9_23388) * 0.32);
(void)({ const Value t42778 = P15_23387; ({ const Value t42779[] = {listed({listed({a2_23424, Value(low9_23397)}), listed({a2_23424, Value((num(h4_23425) - (w_23426 * 0.3)))}), listed({add(a2_23424, Value((w_23426 * 0.2))), h4_23425}), listed({add(a2_23424, Value((w_23426 * 0.8))), h4_23425}), listed({add(a2_23424, Value(w_23426)), Value((num(h4_23425) - (w_23426 * 0.3)))}), listed({add(a2_23424, Value(w_23426)), Value(low9_23397)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t42778, NM(260), SITE(27366), t42779, uint32_t(2)); }); });
(void)({ const Value t42780 = P15_23387; ({ const Value t42781[] = {listed({listed({add(a2_23424, Value((w_23426 * 0.6))), Value(0.0)}), listed({add(a2_23424, Value((w_23426 * 0.6))), h4_23425}), listed({add(a2_23424, Value((w_23426 * 0.8))), h4_23425}), listed({add(a2_23424, Value(w_23426)), Value((num(h4_23425) - (w_23426 * 0.3)))}), listed({add(a2_23424, Value(w_23426)), Value(0.0)})}), Value(0.18)}; invoke(t42780, NM(265), SITE(27367), t42781, uint32_t(2)); }); });
(void)({ const Value t42782[] = {K_23386, P15_23387, a2_23424, Value(0.0), Value(w_23426), Value((num(h4_23425) - (w_23426 * 0.3)))}; call(G.floors_2167, undefined, t42782, uint32_t(6)); });
(void)({ const Value t42783[] = {K_23386, P15_23387, a2_23424, Value(0.0), Value(w_23426), Value((num(h4_23425) - (w_23426 * 0.4))), add(Value(s2_23391), a2_23424)}; call(G.rooms_2168, undefined, t42783, uint32_t(7)); });
(void)({ const Value t42784[] = {K_23386, P15_23387, listed({listed({listed({add(a2_23424, Value((w_23426 * 0.2))), h4_23425}), listed({add(a2_23424, Value((w_23426 * 0.8))), h4_23425})})}), Value(Jmod(double(i32(num(add(Value(s2_23391), a2_23424))) | i32(0.0)), 11.0))}; call(G.lightLine_2166, undefined, t42784, uint32_t(4)); });
}
}
for (Walk t42785(listed({listed({Value(0.32), Value(0.04)}), listed({Value(0.68), Value(0.02)})})); t42785.next();) { const Value t42786 = listOf(t42785.now()); Value a2_23427 = element(t42786, 0.0); Value w_23428 = element(t42786, 1.0);
(void)({ const Value t42787 = P15_23387; ({ const Value t42788[] = {Value((num(W9_23388) * num(a2_23427))), Value((num(H6_23389) * 0.5)), Value((num(W9_23388) * num(w_23428))), Value(5.0), listed({Value(84.0), Value(110.0), Value(124.0)})}; invoke(t42787, NM(107), SITE(27368), t42788, uint32_t(5)); }); });
}
}
}
}
}
}
}
}
Value tops2_23398 = ({ const Value t42789 = element(made(SHAPE(451), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_23390); truthy(t42789) ? t42789 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__23399 = (less(f2597(8.0, s2_23391), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__23399)) {
(void)f2600(K_23386, P15_23387, glow__23399, k_23390, W9_23388, H6_23389, tops2_23398);
} else {
(void)({ const Value t42790[] = {K_23386, P15_23387, Value(function(w2602, "", 2, {Value(C6_23396), k_23390, W9_23388, H6_23389, tops2_23398}, 2))}; call(G.alive_1867, undefined, t42790, uint32_t(3)); });
}
if (less(H6_23389, Value(60.0), 1)) {
{
(void)({ const Value t42791 = P15_23387; ({ const Value t42792[] = {Value((num(W9_23388) * 0.3)), add(H6_23389, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t42791, NM(272), SITE(27369), t42792, uint32_t(6)); }); });
(void)({ const Value t42793 = P15_23387; ({ const Value t42794[] = {Value((num(W9_23388) * 0.7)), add(H6_23389, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t42793, NM(272), SITE(27370), t42794, uint32_t(6)); }); });
}
}
return undefined;
}
// function 71689
Value w2673(const Call& c) { Globals& G = *now_; (void)c;   const double a2_23872 = num(c.fn->held_()[0]); const double b_23873 = num(c.fn->held_()[1]);  Value v_23881 = c[0]; 
return listed({Value((a2_23872 + (1.3 * std::cos((num(v_23881) * G.TAU7_420))))), Value(((b_23873 + 8.6) + (1.3 * std::sin((num(v_23881) * G.TAU7_420)))))});
}
// name 74112
Value f2731(double y_24251, double h4_24252, Value on13_24253, Value P15_24234, Value word4_24243, double W9_24246, Value K_24233, Value lit7_24240) { Globals& G = *now_; 
return ({ const Value t44749 = P15_24234; ({ const Value t44750[] = {word4_24243, Value((W9_24246 / 2.0)), Value(y_24251), ({ const Value t44751[] = {word4_24243, Value((W9_24246 * 0.86)), Value(h4_24252)}; call(G.fitOf_316, undefined, t44751, uint32_t(3)); }), ({ const Value t44752 = K_24233; ({ const Value t44753[] = {(f2730(on13_24253) ? ({ const Value t44754 = K_24233; ({ const Value t44755[] = {G.WHITE11_2338, G.WARM12_2339, Value((0.2 * num(lit7_24240)))}; invoke(t44754, NM(249), SITE(28548), t44755, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t44756 = get(get(K_24233, NM(186), SITE(28549)), NM(278), SITE(28550)); Jmax(num(t44756), (0.6 * num(lit7_24240))); }))))}; invoke(t44752, NM(248), SITE(28551), t44753, uint32_t(2)); }); })}; invoke(t44749, NM(37), SITE(28552), t44750, uint32_t(5)); }); });
}
// function 76171
Value w2859(const Call& c) { (void)c;   const Value c2_25204 = c.fn->held_()[0];  Value p_25239 = c[0]; Value i_25240 = c[1]; 
return ({ const Value t46684 = c2_25204; const Value t46685 = element(t46684, (truthy(i_25240) ? TX(106) : TX(107))); ({ const Value t46686[] = {element(p_25239, 0.0), Value((num(element(p_25239, 1.0)) - 1.0))}; call(t46685, t46684, t46686, uint32_t(2)); }); });
}
// ring7 76241
Value f2869(double k_25305, double dy_25306, double more7_25307, Value c2_25267, Value holes2_25289, Value f3_25277, Value dz_25278, Value PX_25272, Value PY_25273, double sm_25285, Value world_25271) { Globals& G = *now_; if (missing(more7_25307)) more7_25307 = 0.0; 
(void)({ const Value t46860 = c2_25267; invoke(t46860, NM(174), SITE(29890), nullptr, uint32_t(0)); });
for (Walk t46861(holes2_25289); t46861.next();) { const Value t46862 = listOf(t46861.now()); Value X_25308 = element(t46862, 0.0); Value z_25309 = element(t46862, 1.0); Value r_25310 = element(t46862, 2.0);
{
double m3_25311 = (num(f3_25277) / num(add(z_25309, dz_25278))); Value x_25312 = ({ const Value t46863[] = {X_25308, z_25309}; call(PX_25272, undefined, t46863, uint32_t(2)); }); Value y_25313 = add(({ const Value t46864[] = {f2868(X_25308, world_25271), z_25309}; call(PY_25273, undefined, t46864, uint32_t(2)); }), Value(dy_25306)); double R4_25314 = ((num(r_25310) * (1.0 + more7_25307)) * m3_25311);
(void)({ const Value t46865 = c2_25267; ({ const Value t46866[] = {add(add(x_25312, Value(R4_25314)), Value(((sm_25285 * m3_25311) * 0.5))), y_25313}; invoke(t46865, NM(181), SITE(29891), t46866, uint32_t(2)); }); });
(void)({ const Value t46867 = c2_25267; ({ const Value t46868[] = {x_25312, y_25313, Value(((R4_25314 * k_25305) + ((sm_25285 * m3_25311) * 0.5))), Value(Jmax(1.0, ((R4_25314 * k_25305) * 0.19))), Value(0.0), Value(0.0), Value(G.TAU40_2416)}; invoke(t46867, NM(175), SITE(29892), t46868, uint32_t(7)); }); });
}
}
return undefined;
}
// function 78449
Value w2919(const Call& c) { (void)c;   const double X_25828 = num(c.fn->held_()[0]); const Value wide4_25823 = c.fn->held_()[1];  Value q2_25832 = c[0]; 
return Value(((equal(get(q2_25832, NM(56), SITE(30505)), TX(194)) && less(get(q2_25832, NM(133), SITE(30506)), Value(90.0), 0)) && ({ double t48042 = std::fabs(((X_25828 + 3.2) - num(get(q2_25832, NM(77), SITE(30507))))); less(Value(t48042), ({ const Value t48041 = element(wide4_25823, get(q2_25832, NM(110), SITE(30508))); truthy(t48041) ? t48041 : Value(11.0); }), 0); })));
}
// either3 80031
Value f2956(Value k_26204, Value A3_26201, Value B13_26202) { 
return ({ const Value t48741 = element(A3_26201, k_26204); truthy(t48741) ? t48741 : element(B13_26202, k_26204); });
}
// done2 84281
Value f3005(Box* l_26642, Value c2_26623, Value PX_26627, double z1_26635, Value PY_26628, double z0_26636, Value css12_26624, Value mixc17_26625, Value water5_26643, Value L3_26626, Value K_26622, Value world_26629) { 
if (less(lengthOf(l_26642->v, SITE(31444)), Value(2.0), 0)) {
{
(void)(l_26642->v = Value(array()));
return undefined;
}
}
(void)({ const Value t49734 = c2_26623; invoke(t49734, NM(174), SITE(31445), nullptr, uint32_t(0)); });
(void)({ const Value t49735 = l_26642->v; ({ const Value t49736[] = {Value(function(w3006, "", 2, {c2_26623, PX_26627, Value(z1_26635), PY_26628, K_26622, world_26629}, 2))}; invoke(t49735, NM(21), SITE(31446), t49736, uint32_t(1)); }); });
for (Walk t49737(({ const Value t49739 = ({ const Value t49738 = l_26642->v; invoke(t49738, NM(226), SITE(31447), nullptr, uint32_t(0)); }); invoke(t49739, NM(216), SITE(31448), nullptr, uint32_t(0)); })); t49737.next();) { Value X_26651 = t49737.now();
(void)({ const Value t49740 = c2_26623; ({ const Value t49741[] = {({ const Value t49742[] = {X_26651, Value(z0_26636)}; call(PX_26627, undefined, t49742, uint32_t(2)); }), add(({ const Value t49743[] = {f3003(X_26651, K_26622, world_26629), Value(z0_26636)}; call(PY_26628, undefined, t49743, uint32_t(2)); }), Value(1.0))}; invoke(t49740, NM(180), SITE(31449), t49741, uint32_t(2)); }); });
}
(void)({ const Value t49744 = c2_26623; invoke(t49744, NM(179), SITE(31450), nullptr, uint32_t(0)); });
Value y02_26647 = ({ const Value t49745[] = {f3003(element(l_26642->v, 0.0), K_26622, world_26629), Value(z1_26635)}; call(PY_26628, undefined, t49745, uint32_t(2)); }); Value g_26648 = ({ const Value t49746 = c2_26623; ({ const Value t49747[] = {Value(0.0), y02_26647, Value(0.0), ({ const Value t49748[] = {f3003(element(l_26642->v, 0.0), K_26622, world_26629), Value(z0_26636)}; call(PY_26628, undefined, t49748, uint32_t(2)); })}; invoke(t49746, NM(280), SITE(31451), t49747, uint32_t(4)); }); });
(void)({ const Value t49749 = g_26648; ({ const Value t49750[] = {Value(0.0), ({ const Value t49751[] = {({ const Value t49752[] = {water5_26643, get(L3_26626, NM(78), SITE(31452)), Value(0.62)}; call(mixc17_26625, undefined, t49752, uint32_t(3)); })}; call(css12_26624, undefined, t49751, uint32_t(1)); })}; invoke(t49749, NM(43), SITE(31453), t49750, uint32_t(2)); }); });
(void)({ const Value t49753 = g_26648; ({ const Value t49754[] = {Value(0.35), ({ const Value t49755[] = {({ const Value t49756[] = {water5_26643, get(L3_26626, NM(78), SITE(31454)), Value(0.3)}; call(mixc17_26625, undefined, t49756, uint32_t(3)); })}; call(css12_26624, undefined, t49755, uint32_t(1)); })}; invoke(t49753, NM(43), SITE(31455), t49754, uint32_t(2)); }); });
(void)({ const Value t49757 = g_26648; ({ const Value t49758[] = {Value(1.0), ({ const Value t49759[] = {({ const Value t49760[] = {water5_26643, get(L3_26626, NM(78), SITE(31456)), Value(0.42)}; call(mixc17_26625, undefined, t49760, uint32_t(3)); })}; call(css12_26624, undefined, t49759, uint32_t(1)); })}; invoke(t49757, NM(43), SITE(31457), t49758, uint32_t(2)); }); });
(void)({ const Value t49761 = g_26648; set(c2_26623, NM(25), t49761, SITE(31458)); t49761; });
(void)({ const Value t49762 = c2_26623; invoke(t49762, NM(176), SITE(31459), nullptr, uint32_t(0)); });
(void)({ const Value t49764 = ({ const Value t49763[] = {get(K_26622, NM(48), SITE(31460)), Value(0.45)}; call(css12_26624, undefined, t49763, uint32_t(2)); }); set(c2_26623, NM(173), t49764, SITE(31461)); t49764; });
(void)({ const double t49765 = 0.8; set(c2_26623, NM(177), Value(t49765), SITE(31462)); t49765; });
(void)({ const Value t49766 = c2_26623; invoke(t49766, NM(178), SITE(31463), nullptr, uint32_t(0)); });
(void)(l_26642->v = Value(array()));
return undefined;
}
// airLevel 89805
Value f3102(Value w_27583, Value s2_27584, Value still12_27585) { Globals& G = *now_; 
Value q2_27586 = ({ const Value t51868[] = {w_27583, s2_27584}; call(G.lockAt_2840, undefined, t51868, uint32_t(2)); });
if (!truthy(q2_27586)) {
return Value((truthy(still12_27585) ? (truthy(({ const Value t51869[] = {w_27583, s2_27584}; call(still12_27585, undefined, t51869, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S37_27587 = ({ const Value t51870[] = {w_27583, q2_27586}; call(G.lockState_2848, undefined, t51870, uint32_t(2)); }); const Value t51872 = listOf(({ const Value t51871[] = {q2_27586}; call(G.ends3_2843, undefined, t51871, uint32_t(1)); })); Value lo_27588 = element(t51872, 0.0); Value hi_27589 = element(t51872, 1.0); Value i_27591 = ({ const Value t51873[] = {q2_27586, s2_27584}; call(G.roomAt_2844, undefined, t51873, uint32_t(2)); });
Value p_27592 = f3103(i_27591, lo_27588, q2_27586, hi_27589, S37_27587);
{ double k_27594 = 0.0;
for (; ({ double t51875 = k_27594; less(Value(t51875), lengthOf(get(q2_27586, NM(1609), SITE(32571)), SITE(32572)), 0); }); (k_27594 = (k_27594 + 1.0))) {
{
double d_27595 = (num(s2_27584) - num(({ Value t51876 = get(q2_27586, NM(1609), SITE(32573)); element(t51876, k_27594); })));
if (((std::fabs(d_27595) < 5.0) && less(({ Value t51877 = get(S37_27587, NM(137), SITE(32574)); element(t51877, k_27594); }), Value(0.0), 1))) {
(void)(p_27592 = ({ const Value t51878[] = {p_27592, ({ const Value t51879[] = {f3103(Value((k_27594 - 1.0)), lo_27588, q2_27586, hi_27589, S37_27587), f3103(Value(k_27594), lo_27588, q2_27586, hi_27589, S37_27587), ({ const Value t51880[] = {Value((0.5 + (d_27595 / 10.0)))}; call(G.clamp4_224, undefined, t51880, uint32_t(1)); })}; call(G.mix3_225, undefined, t51879, uint32_t(3)); }), ({ Value t51881 = get(S37_27587, NM(137), SITE(32575)); element(t51881, k_27594); })}; call(G.mix3_225, undefined, t51878, uint32_t(3)); }));
}
}
} }
return p_27592;
}
// sunLamps 91656
Value f3163(Value K_28010, Value Q4_28011, double z_28012, double cell3_28013, Value day17_28014, double len2_28015) { Globals& G = *now_; if (missing(len2_28015)) len2_28015 = 0.56; 
if (truthy(get(K_28010, NM(1619), SITE(33266)))) {
return undefined;
}
const Value t52803 = listOf(({ const Value t52802[] = {K_28010, Value(z_28012), Value(cell3_28013)}; call(G.span3_2932, undefined, t52802, uint32_t(3)); })); Value x02_28016 = element(t52803, 0.0); Value x12_28017 = element(t52803, 1.0); const Value t52804 = K_28010; needObject(t52804); Value c2_28018 = get(t52804, NM(154), SITE(33267)); Value col_28019 = ({ const Value t52805 = K_28010; ({ const Value t52806[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_28014}; invoke(t52805, NM(249), SITE(33268), t52806, uint32_t(3)); }); }); double a2_28020 = (0.25 + (0.75 * num(day17_28014)));
{ double i_28021 = std::floor((num(x02_28016) / cell3_28013));
for (; ({ double t52808 = i_28021; (t52808 <= std::ceil((num(x12_28017) / cell3_28013))); }); (i_28021 = (i_28021 + 1.0))) {
{
double X_28022 = (i_28021 * cell3_28013); double R4_28023 = (({ Value t52815 = ({ const Value t52809 = Q4_28011; ({ const Value t52810[] = {Value(X_28022), Value(z_28012)}; invoke(t52809, NM(264), SITE(33269), t52810, uint32_t(2)); }); }); Value t52816 = ({ const Value t52811 = Q4_28011; ({ const Value t52812[] = {Value((X_28022 + (cell3_28013 * len2_28015))), Value(z_28012)}; invoke(t52811, NM(264), SITE(33270), t52812, uint32_t(2)); }); }); Jmin(Jmin(num(t52815), num(t52816)), num(({ const Value t52813 = Q4_28011; ({ const Value t52814[] = {Value((X_28022 + ((cell3_28013 * len2_28015) / 2.0))), Value(z_28012)}; invoke(t52813, NM(264), SITE(33271), t52814, uint32_t(2)); }); }))); }) - 5.0);
if ((R4_28023 < 30.0)) {
continue;
}
Value xa_28024 = ({ const Value t52817 = K_28010; ({ const Value t52818[] = {Value(X_28022), Value(z_28012)}; invoke(t52817, NM(311), SITE(33272), t52818, uint32_t(2)); }); }); Value xb_28025 = ({ const Value t52819 = K_28010; ({ const Value t52820[] = {Value((X_28022 + (cell3_28013 * len2_28015))), Value(z_28012)}; invoke(t52819, NM(311), SITE(33273), t52820, uint32_t(2)); }); }); Value y_28026 = ({ const Value t52821 = K_28010; ({ const Value t52822[] = {add(({ const Value t52823 = Q4_28011; ({ const Value t52824[] = {Value(X_28022)}; invoke(t52823, NM(381), SITE(33274), t52824, uint32_t(1)); }); }), Value(R4_28023)), Value(z_28012)}; invoke(t52821, NM(312), SITE(33275), t52822, uint32_t(2)); }); }); double h4_28027 = Jmax(1.4, ({ double t52825 = (3.0 * num(get(K_28010, NM(196), SITE(33276)))); (t52825 / num(add(Value(z_28012), get(K_28010, NM(300), SITE(33277))))); }));
if (less(y_28026, Value((num(get(get(K_28010, NM(107), SITE(33278)), NM(8), SITE(33279))) - 60.0)), 0)) {
continue;
}
double r_28028 = (26.0 + (9000.0 / (z_28012 + 90.0))); Value g_28029 = ({ const Value t52826 = c2_28018; ({ const Value t52827[] = {Value(0.0), Value((num(y_28026) - (r_28028 * 0.3))), Value(0.0), add(y_28026, Value(r_28028))}; invoke(t52826, NM(280), SITE(33280), t52827, uint32_t(4)); }); });
(void)({ const Value t52828 = g_28029; ({ const Value t52829[] = {Value(0.0), ({ const Value t52830 = K_28010; ({ const Value t52831[] = {col_28019, Value(0.0)}; invoke(t52830, NM(248), SITE(33281), t52831, uint32_t(2)); }); })}; invoke(t52828, NM(43), SITE(33282), t52829, uint32_t(2)); }); });
(void)({ const Value t52832 = g_28029; ({ const Value t52833[] = {Value(0.24), ({ const Value t52834 = K_28010; ({ const Value t52835[] = {col_28019, Value((0.34 * a2_28020))}; invoke(t52834, NM(248), SITE(33283), t52835, uint32_t(2)); }); })}; invoke(t52832, NM(43), SITE(33284), t52833, uint32_t(2)); }); });
(void)({ const Value t52836 = g_28029; ({ const Value t52837[] = {Value(1.0), ({ const Value t52838 = K_28010; ({ const Value t52839[] = {col_28019, Value(0.0)}; invoke(t52838, NM(248), SITE(33285), t52839, uint32_t(2)); }); })}; invoke(t52836, NM(43), SITE(33286), t52837, uint32_t(2)); }); });
(void)({ const Value t52840 = g_28029; set(c2_28018, NM(25), t52840, SITE(33287)); t52840; });
(void)({ const Value t52841 = c2_28018; invoke(t52841, NM(174), SITE(33288), nullptr, uint32_t(0)); });
(void)({ const Value t52842 = c2_28018; ({ const Value t52843[] = {xa_28024, Value((num(y_28026) - (r_28028 * 0.3)))}; invoke(t52842, NM(181), SITE(33289), t52843, uint32_t(2)); }); });
(void)({ const Value t52844 = c2_28018; ({ const Value t52845[] = {xb_28025, Value((num(y_28026) - (r_28028 * 0.3)))}; invoke(t52844, NM(180), SITE(33290), t52845, uint32_t(2)); }); });
(void)({ const Value t52846 = c2_28018; ({ const Value t52847[] = {add(xb_28025, Value((r_28028 * 0.5))), add(y_28026, Value(r_28028))}; invoke(t52846, NM(180), SITE(33291), t52847, uint32_t(2)); }); });
(void)({ const Value t52848 = c2_28018; ({ const Value t52849[] = {Value((num(xa_28024) - (r_28028 * 0.5))), add(y_28026, Value(r_28028))}; invoke(t52848, NM(180), SITE(33292), t52849, uint32_t(2)); }); });
(void)({ const Value t52850 = c2_28018; invoke(t52850, NM(176), SITE(33293), nullptr, uint32_t(0)); });
(void)({ const Value t52855 = ({ const Value t52851 = K_28010; ({ const Value t52852[] = {({ const Value t52853 = K_28010; ({ const Value t52854[] = {col_28019, G.WHITE19_2929, Value(0.5)}; invoke(t52853, NM(249), SITE(33294), t52854, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_28014))))}; invoke(t52851, NM(248), SITE(33295), t52852, uint32_t(2)); }); }); set(c2_28018, NM(25), t52855, SITE(33296)); t52855; });
(void)({ const Value t52856 = c2_28018; ({ const Value t52857[] = {xa_28024, Value((num(y_28026) - (h4_28027 / 2.0))), Value((num(xb_28025) - num(xa_28024))), Value(h4_28027)}; invoke(t52856, NM(44), SITE(33297), t52857, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 94205
Value w3393(const Call& c) { (void)c;     Value v_29603 = c[0]; 
return Value((num(v_29603) * 0.7));
}
// hides 97294
Value f3513(double X_30489, Value PY_30435, Value R22_30459, Value land2_30434, Value n22_30458, Value K_30420, double dx2_30457, Value z2_30456, Value z_30422, Value p0_30460) { 
return add(({ const Value t58448[] = {({ Value t58451 = get(R22_30459, NM(197), SITE(36718)); element(t58451, ({ const Value t58449 = land2_30434; ({ const Value t58450[] = {n22_30458, get(K_30420, NM(196), SITE(36719)), Value(Jround((num(f3512(X_30489, K_30420, z_30422, p0_30460, z2_30456)) / dx2_30457)))}; invoke(t58449, NM(1404), SITE(36720), t58450, uint32_t(3)); }); })); }), z2_30456}; call(PY_30435, undefined, t58448, uint32_t(2)); }), Value(2.0));
}
// function 99644
Value w3725(const Call& c) { (void)c;   const double y_32067 = num(c.fn->held_()[0]); const double a2_32057 = num(c.fn->held_()[1]); const Value L__32065 = c.fn->held_()[2]; const Value w_32061 = c.fn->held_()[3]; const Value K_32055 = c.fn->held_()[4]; const Value e_32066 = c.fn->held_()[5]; const Value s2_32059 = c.fn->held_()[6]; const double d_32068 = num(c.fn->held_()[7]);  Value i_32078 = c[0]; 
return listed({listed({Value(f3724((0.2 + (num(i_32078) * 0.17)), a2_32057, L__32065, w_32061)), Value(((y_32067 + f3723((0.2 + (num(i_32078) * 0.17)), K_32055, e_32066, s2_32059, d_32068, L__32065)) + 0.28))}), listed({Value(f3724((0.24 + (num(i_32078) * 0.17)), a2_32057, L__32065, w_32061)), Value((y_32067 + f3723((0.2 + (num(i_32078) * 0.17)), K_32055, e_32066, s2_32059, d_32068, L__32065)))}), listed({Value(f3724((0.2 + (num(i_32078) * 0.17)), a2_32057, L__32065, w_32061)), Value(((y_32067 + f3723((0.2 + (num(i_32078) * 0.17)), K_32055, e_32066, s2_32059, d_32068, L__32065)) - 0.28))})});
}
// land2 103755
Value f3791(Value a2_32640, Value b_32641, Value sc_32589, Value out10_32591, Value q2_32614, Value v_32626, Value side7_32605, double X_32610) { 
return ({ const Value t63624 = sc_32589; ({ const Value t63625[] = {out10_32591, ({ Value t63628 = ({ Value t63627 = get(q2_32614, NM(7), SITE(39278)); add(t63627, Value(({ Value t63626 = get(q2_32614, NM(154), SITE(39279)); (num(t63626) * num(add(v_32626, Value((num(side7_32605) * num(b_32641)))))); }))); }); add(t63628, Value((num(get(q2_32614, NM(140), SITE(39280))) * num(a2_32640)))); }), Value(({ Value t63631 = ({ Value t63630 = get(q2_32614, NM(133), SITE(39281)); add(t63630, Value(({ Value t63629 = get(q2_32614, NM(140), SITE(39282)); (num(t63629) * num(add(v_32626, Value((num(side7_32605) * num(b_32641)))))); }))); }); (num(t63631) - (num(get(q2_32614, NM(154), SITE(39283))) * num(a2_32640))); })), add(Value(X_32610), a2_32640)}; invoke(t63624, NM(439), SITE(39284), t63625, uint32_t(4)); }); });
}
// corner4 104232
Value f3868(Value t_33294, Value k_33295, Value L3_33235, Value m3_33290) { 
bool out__33296 = (equal(k_33295, TX(1466)) || equal(k_33295, TX(2422))); Value c2_33297 = (equal(element(k_33295, 0.0), TX(2421)) ? get(t_33294, NM(327), SITE(39877)) : get(t_33294, NM(1706), SITE(39878)));
(void)({ const Value t64625 = L3_33235; ({ const Value t64626[] = {element(t_33294, k_33295), c2_33297, Value(0.0), Value(({ double t64627 = Jmod(num(get(t_33294, NM(108), SITE(39879))), 4000.0); (t64627 + (equal(k_33295, TX(1466)) ? (-9.0) : (equal(k_33295, TX(2421)) ? (-4.0) : (equal(k_33295, TX(1444)) ? 4.0 : 9.0)))); })), get(t_33294, NM(133), SITE(39880)), m3_33290, Value((out__33296 ? 0.06 : 1.0))}; invoke(t64625, NM(466), SITE(39881), t64626, uint32_t(7)); }); });
return undefined;
}
// old2 104246
Value f3870(Value sc_33302, Value L3_33303, Value out10_33304) { Globals& G = *now_; 
Value w_33305 = get(sc_33302, NM(4), SITE(39882));
if (truthy(({ const bool t64630 = !equal(get(get(w_33305, NM(78), SITE(39883)), NM(49), SITE(39884)), TX(33)); t64630 ? Value(t64630) : get(w_33305, NM(117), SITE(39885)); }))) {
return undefined;
}
double G17_33306 = 13.0; double deck4_33307 = 4.6; double O2_33308 = (-74.0); double half5_33309 = 3.0; Value col_33310 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C6_33311 = construct(global(NM(412), SITE(39886)), nullptr, uint32_t(0));
for (Walk t64631(({ const Value t64632 = w_33305; ({ const Value t64633[] = {get(out10_33304, NM(77), SITE(39887)), ({ Value t64634 = get(out10_33304, NM(77), SITE(39888)); add(t64634, get(out10_33304, NM(58), SITE(39889))); }), TX(60)}; invoke(t64632, NM(74), SITE(39890), t64633, uint32_t(3)); }); })); t64631.next();) { Value b_33324 = t64631.now();
{
if (((!truthy(get(b_33324, NM(388), SITE(39891))) || !less(get(b_33324, NM(58), SITE(39892)), Value(1450.0), 1)) || ({ Value t64635 = get(b_33324, NM(75), SITE(39893)); less(t64635, get(out10_33304, NM(77), SITE(39894)), 0); }))) {
continue;
}
Value gone2_33325 = ({ Value t64638 = get(b_33324, NM(77), SITE(39895)); add(t64638, Value(({ Value t64637 = get(b_33324, NM(58), SITE(39896)); (num(t64637) * (0.38 + (0.24 * num(({ const Value t64636[] = {Value(double(i32(num(get(b_33324, NM(77), SITE(39897)))) | i32(0.0))), Value(9.0)}; call(G.hash_228, undefined, t64636, uint32_t(2)); }))))); }))); });
{ double i_33328 = std::ceil((num(get(out10_33304, NM(77), SITE(39898))) / G17_33306));
for (; ({ double t64641 = (i_33328 * G17_33306); less(Value(t64641), ({ Value t64640 = get(out10_33304, NM(77), SITE(39899)); add(t64640, get(out10_33304, NM(58), SITE(39900))); }), 0); }); (i_33328 = (i_33328 + 1.0))) {
{
double X_33329 = (i_33328 * G17_33306);
if ((less(Value(X_33329), add(get(b_33324, NM(77), SITE(39901)), Value(40.0)), 0) || (X_33329 > (num(get(b_33324, NM(75), SITE(39902))) - 40.0)))) {
continue;
}
double top3_33330 = (f3873(X_33329, gone2_33325, G17_33306) ? 2.0 : (deck4_33307 - 0.9));
(void)({ Value t64642 = f3871(Value((X_33329 - 0.75)), Value((O2_33308 + half5_33309)), Value((-2.0)), C6_33311, sc_33302, out10_33304); Value t64643 = f3871(Value((X_33329 + 0.75)), Value((O2_33308 + half5_33309)), Value((-2.0)), C6_33311, sc_33302, out10_33304); Value t64644 = f3871(Value((X_33329 + 0.75)), Value((O2_33308 + half5_33309)), Value(top3_33330), C6_33311, sc_33302, out10_33304); f3872(t64642, t64643, t64644, f3871(Value((X_33329 - 0.75)), Value((O2_33308 + half5_33309)), Value(top3_33330), C6_33311, sc_33302, out10_33304), Value(0.78), L3_33303, col_33310); });
(void)({ Value t64645 = f3871(Value((X_33329 - 0.75)), Value((O2_33308 - half5_33309)), Value((-2.0)), C6_33311, sc_33302, out10_33304); Value t64646 = f3871(Value((X_33329 - 0.75)), Value((O2_33308 + half5_33309)), Value((-2.0)), C6_33311, sc_33302, out10_33304); Value t64647 = f3871(Value((X_33329 - 0.75)), Value((O2_33308 + half5_33309)), Value(top3_33330), C6_33311, sc_33302, out10_33304); f3872(t64645, t64646, t64647, f3871(Value((X_33329 - 0.75)), Value((O2_33308 - half5_33309)), Value(top3_33330), C6_33311, sc_33302, out10_33304), Value(0.66), L3_33303, col_33310); });
(void)({ Value t64648 = f3871(Value((X_33329 + 0.75)), Value((O2_33308 - half5_33309)), Value((-2.0)), C6_33311, sc_33302, out10_33304); Value t64649 = f3871(Value((X_33329 + 0.75)), Value((O2_33308 + half5_33309)), Value((-2.0)), C6_33311, sc_33302, out10_33304); Value t64650 = f3871(Value((X_33329 + 0.75)), Value((O2_33308 + half5_33309)), Value(top3_33330), C6_33311, sc_33302, out10_33304); f3872(t64648, t64649, t64650, f3871(Value((X_33329 + 0.75)), Value((O2_33308 - half5_33309)), Value(top3_33330), C6_33311, sc_33302, out10_33304), Value(0.66), L3_33303, col_33310); });
(void)({ Value t64651 = f3871(Value((X_33329 - 0.75)), Value((O2_33308 - half5_33309)), Value(top3_33330), C6_33311, sc_33302, out10_33304); Value t64652 = f3871(Value((X_33329 + 0.75)), Value((O2_33308 - half5_33309)), Value(top3_33330), C6_33311, sc_33302, out10_33304); Value t64653 = f3871(Value((X_33329 + 0.75)), Value((O2_33308 + half5_33309)), Value(top3_33330), C6_33311, sc_33302, out10_33304); f3872(t64651, t64652, t64653, f3871(Value((X_33329 - 0.75)), Value((O2_33308 + half5_33309)), Value(top3_33330), C6_33311, sc_33302, out10_33304), Value(0.95), L3_33303, col_33310); });
double a2_33331 = X_33329; double c2_33332 = (X_33329 + G17_33306);
if (((f3873(a2_33331, gone2_33325, G17_33306) || f3873(c2_33332, gone2_33325, G17_33306)) || (c2_33332 > (num(get(b_33324, NM(75), SITE(39903))) - 40.0)))) {
continue;
}
for (Walk t64654(listed({listed({Value(((O2_33308 + half5_33309) + 0.2)), Value(0.9)}), listed({Value(((O2_33308 - half5_33309) - 0.2)), Value(0.8)})})); t64654.next();) { const Value t64655 = listOf(t64654.now()); Value o_33333 = element(t64655, 0.0); Value k_33334 = element(t64655, 1.0);
(void)({ Value t64656 = f3871(Value(a2_33331), o_33333, Value((deck4_33307 - 1.0)), C6_33311, sc_33302, out10_33304); Value t64657 = f3871(Value(c2_33332), o_33333, Value((deck4_33307 - 1.0)), C6_33311, sc_33302, out10_33304); Value t64658 = f3871(Value(c2_33332), o_33333, Value(deck4_33307), C6_33311, sc_33302, out10_33304); f3872(t64656, t64657, t64658, f3871(Value(a2_33331), o_33333, Value(deck4_33307), C6_33311, sc_33302, out10_33304), k_33334, L3_33303, col_33310); });
}
(void)({ Value t64659 = f3871(Value(a2_33331), Value(((O2_33308 - half5_33309) - 0.2)), Value(deck4_33307), C6_33311, sc_33302, out10_33304); Value t64660 = f3871(Value(c2_33332), Value(((O2_33308 - half5_33309) - 0.2)), Value(deck4_33307), C6_33311, sc_33302, out10_33304); Value t64661 = f3871(Value(c2_33332), Value(((O2_33308 + half5_33309) + 0.2)), Value(deck4_33307), C6_33311, sc_33302, out10_33304); f3872(t64659, t64660, t64661, f3871(Value(a2_33331), Value(((O2_33308 + half5_33309) + 0.2)), Value(deck4_33307), C6_33311, sc_33302, out10_33304), Value(1.02), L3_33303, col_33310); });
(void)({ Value t64662 = f3871(Value(a2_33331), Value((O2_33308 - half5_33309)), Value((deck4_33307 - 1.0)), C6_33311, sc_33302, out10_33304); Value t64663 = f3871(Value(c2_33332), Value((O2_33308 - half5_33309)), Value((deck4_33307 - 1.0)), C6_33311, sc_33302, out10_33304); Value t64664 = f3871(Value(c2_33332), Value((O2_33308 + half5_33309)), Value((deck4_33307 - 1.0)), C6_33311, sc_33302, out10_33304); f3872(t64662, t64663, t64664, f3871(Value(a2_33331), Value((O2_33308 + half5_33309)), Value((deck4_33307 - 1.0)), C6_33311, sc_33302, out10_33304), Value(0.5), L3_33303, col_33310); });
for (Walk t64665(listed({Value((O2_33308 + half5_33309)), Value((O2_33308 - half5_33309))})); t64665.next();) { Value o_33335 = t64665.now();
{
for (Walk t64666(listed({Value(0.55), Value(1.0)})); t64666.next();) { Value y_33336 = t64666.now();
(void)({ const Value t64667 = L3_33303; ({ const Value t64668[] = {f3871(Value(a2_33331), o_33335, Value((num(add(Value(deck4_33307), y_33336)) - 0.05)), C6_33311, sc_33302, out10_33304), f3871(Value(c2_33332), o_33335, Value((num(add(Value(deck4_33307), y_33336)) - 0.05)), C6_33311, sc_33302, out10_33304), f3871(Value(c2_33332), o_33335, add(add(Value(deck4_33307), y_33336), Value(0.04)), C6_33311, sc_33302, out10_33304), f3871(Value(a2_33331), o_33335, add(add(Value(deck4_33307), y_33336), Value(0.04)), C6_33311, sc_33302, out10_33304), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t64667, NM(1650), SITE(39904), t64668, uint32_t(6)); }); });
}
for (Walk t64669(listed({Value(a2_33331), Value((a2_33331 + (G17_33306 / 2.0)))})); t64669.next();) { Value X2_33337 = t64669.now();
(void)({ const Value t64670 = L3_33303; ({ const Value t64671[] = {f3871(Value((num(X2_33337) - 0.05)), o_33335, Value(deck4_33307), C6_33311, sc_33302, out10_33304), f3871(add(X2_33337, Value(0.05)), o_33335, Value(deck4_33307), C6_33311, sc_33302, out10_33304), f3871(add(X2_33337, Value(0.05)), o_33335, Value((deck4_33307 + 1.1)), C6_33311, sc_33302, out10_33304), f3871(Value((num(X2_33337) - 0.05)), o_33335, Value((deck4_33307 + 1.1)), C6_33311, sc_33302, out10_33304), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t64670, NM(1650), SITE(39905), t64671, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 104409
Value w3889(const Call& c) { (void)c;     Value e_33462 = c[0]; 
return get(get(e_33462, NM(1016), SITE(40178)), NM(1313), SITE(40179));
}
// g 104935
Value f3967(Value v_33822, Value S37_33780, double z_33818, double mid5_33788) { 
return listed({({ Value t65585 = element(v_33822, 0.0); add(t65585, Value((({ Value t65584 = element(v_33822, 0.0); less(t65584, Value((num(({ Value t65583 = get(S37_33780, NM(120), SITE(40719)); add(t65583, get(S37_33780, NM(121), SITE(40720))); })) / 2.0)), 1); }) ? z_33818 : (-z_33818)))); }), ({ Value t65586 = element(v_33822, 1.0); add(t65586, Value((less(element(v_33822, 1.0), Value(mid5_33788), 1) ? z_33818 : (-z_33818)))); })});
}
// function 105317
Value w3995(const Call& c) { (void)c;   const Value ro_34053 = c.fn->held_()[0];  Value p2_34076 = c[0]; 
return add(f3992(p2_34076), Value(0.4));
}
// mouth 105801
Value f4007(Value sc_34143, Value L3_34144, Value out10_34145, Value t_34146, Value m3_34147, Value dir_34148) { Globals& G = *now_; 
Value w_34149 = get(sc_34143, NM(4), SITE(40941)); Value B13_34150 = ({ const Value t66044[] = {w_34149, t_34146}; call(G.styleOf_3538, undefined, t66044, uint32_t(2)); }); Value C6_34151 = construct(global(NM(412), SITE(40942)), nullptr, uint32_t(0)); Value P15_34153 = f4008(Value(0.0), C6_34151, sc_34143, m3_34147, dir_34148, out10_34145); double sd_34154 = double(i32(Jround(num(m3_34147))) & i32(1023.0)); Value wall5_34155 = ({ const Value t66045 = sc_34143; ({ const Value t66046[] = {get(B13_34150, NM(356), SITE(40943))}; invoke(t66045, NM(966), SITE(40944), t66046, uint32_t(1)); }); }); Value at15_34156 = Value(function(w4009, "at15", 2, {P15_34153, out10_34145, C6_34151, sc_34143, m3_34147, dir_34148}, 2));
Value A3_34160 = f4005(P15_34153, MISSING); double l_34161 = (({ double t66047 = (-num(get(P15_34153, NM(1688), SITE(40945)))); (t66047 - G.WING_3523); }) - 0.9); Value r_34162 = add(({ Value t66048 = get(P15_34153, NM(1689), SITE(40946)); add(t66048, Value(G.WING_3523)); }), Value(0.9)); double mid5_34163 = (num(add(Value(l_34161), r_34162)) / 2.0); double wide4_34164 = (num(r_34162) - l_34161);
double half5_34166 = ((num(({ Value t66049 = get(P15_34153, NM(1688), SITE(40947)); add(t66049, get(P15_34153, NM(1689), SITE(40948))); })) / 2.0) + 1.0); double am_34167 = (num(({ double t66050 = (-num(get(P15_34153, NM(1688), SITE(40949)))); add(Value(t66050), get(P15_34153, NM(1689), SITE(40950))); })) / 2.0); double SPRING_34168 = 2.75; double side__34169 = (half5_34166 + (num(get(B13_34150, NM(1727), SITE(40951))) * 0.5));
double top3_34170 = (G.TOP5_3525 + 0.75); Value rows4_34171 = Value(array());
{ Value y_34195 = Value(0.0);
for (; less(y_34195, Value((top3_34170 - 0.02)), 0); (void)(y_34195 = ({ Value t66051 = y_34195; add(t66051, get(B13_34150, NM(1728), SITE(40952))); }))) {
(void)({ const Value t66053 = rows4_34171; ({ const Value t66054[] = {listed({y_34195, Value(Jmin(top3_34170, num(({ Value t66055 = y_34195; add(t66055, get(B13_34150, NM(1728), SITE(40953))); }))))})}; invoke(t66053, NM(2), SITE(40954), t66054, uint32_t(1)); }); });
} }
if ((less(lengthOf(rows4_34171, SITE(40955)), Value(1.0), 1) && ({ double t66057 = ({ Value t66056 = element(element(rows4_34171, (num(lengthOf(rows4_34171, SITE(40956))) - 1.0)), 1.0); (num(t66056) - num(element(element(rows4_34171, (num(lengthOf(rows4_34171, SITE(40957))) - 1.0)), 0.0))); }); (t66057 < (num(get(B13_34150, NM(1728), SITE(40958))) * 0.4)); }))) {
{
(void)({ const double t66058 = top3_34170; put(element(rows4_34171, (num(lengthOf(rows4_34171, SITE(40959))) - 2.0)), Value(1.0), Value(t66058)); t66058; });
(void)({ const Value t66059 = rows4_34171; invoke(t66059, NM(217), SITE(40960), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t66060 = rows4_34171; ({ const Value t66061[] = {listed({Value((-1.2)), Value(0.0)})}; invoke(t66060, NM(1002), SITE(40961), t66061, uint32_t(1)); }); });
(void)({ const Value t66062 = rows4_34171; ({ const Value t66063[] = {Value(function(w4014, "", 2, {B13_34150, at15_34156, wall5_34155, Value(l_34161), r_34162, Value(am_34167), Value(side__34169), Value(SPRING_34168), Value(sd_34154), L3_34144}, 2))}; invoke(t66062, NM(21), SITE(40962), t66063, uint32_t(1)); }); });
if (truthy(get(B13_34150, NM(656), SITE(40963)))) {
{
double h4_34216 = Jmin((wide4_34164 * 0.3), 5.0);
(void)({ Value t66068 = ({ const Value t66064[] = {Value((mid5_34163 - h4_34216)), Value(top3_34170)}; call(at15_34156, undefined, t66064, uint32_t(2)); }); Value t66069 = ({ const Value t66065[] = {Value((mid5_34163 + h4_34216)), Value(top3_34170)}; call(at15_34156, undefined, t66065, uint32_t(2)); }); Value t66070 = ({ const Value t66066[] = {Value((mid5_34163 + h4_34216)), Value((top3_34170 + 0.7))}; call(at15_34156, undefined, t66066, uint32_t(2)); }); Value t66071 = ({ const Value t66067[] = {Value((mid5_34163 - h4_34216)), Value((top3_34170 + 0.7))}; call(at15_34156, undefined, t66067, uint32_t(2)); }); f4012(t66068, t66069, t66070, t66071, f4011(wall5_34155, Value(90.0), 0.0, 9.0, B13_34150, sd_34154), L3_34144); });
}
}
double N8_34172 = (num(lengthOf(A3_34160, SITE(40964))) - 1.0); double ef_34174 = ((-0.45) - num(get(B13_34150, NM(951), SITE(40965))));
{ double i_34227 = 0.0;
for (; (i_34227 < N8_34172); (i_34227 = (i_34227 + 1.0))) {
{
const Value t66073 = listOf(element(A3_34160, i_34227)); Value x02_34228 = element(t66073, 0.0); Value y02_34229 = element(t66073, 1.0); const Value t66074 = listOf(element(A3_34160, (i_34227 + 1.0))); Value x12_34230 = element(t66074, 0.0); Value y12_34231 = element(t66074, 1.0); double parts4_34232 = (((i_34227 == 0.0) || (i_34227 == (N8_34172 - 1.0))) ? 3.0 : 1.0);
{ double k_34233 = 0.0;
for (; (k_34233 < parts4_34232); (k_34233 = (k_34233 + 1.0))) {
{
double u0_34234 = (k_34233 / parts4_34232); double u1_34235 = ((k_34233 + 1.0) / parts4_34232); Value a2_34236 = listed({({ const Value t66076[] = {x02_34228, x12_34230, Value(u0_34234)}; call(G.mix3_225, undefined, t66076, uint32_t(3)); }), ({ const Value t66077[] = {y02_34229, y12_34231, Value(u0_34234)}; call(G.mix3_225, undefined, t66077, uint32_t(3)); })}); Value b_34237 = listed({({ const Value t66078[] = {x02_34228, x12_34230, Value(u1_34235)}; call(G.mix3_225, undefined, t66078, uint32_t(3)); }), ({ const Value t66079[] = {y02_34229, y12_34231, Value(u1_34235)}; call(G.mix3_225, undefined, t66079, uint32_t(3)); })}); Value oa_34238 = ((parts4_34232 > 1.0) ? listed({({ Value t66081 = element(a2_34236, 0.0); add(t66081, Value(({ double t66080 = (truthy(i_34227) ? 1.0 : (-1.0)); (t66080 * num(get(B13_34150, NM(1727), SITE(40966)))); }))); }), element(a2_34236, 1.0)}) : ({ double t66082 = i_34227; f4017(t66082, get(B13_34150, NM(1727), SITE(40967)), A3_34160, am_34167, half5_34166); })); Value ob_34239 = ((parts4_34232 > 1.0) ? listed({({ Value t66084 = element(b_34237, 0.0); add(t66084, Value(({ double t66083 = (truthy(i_34227) ? 1.0 : (-1.0)); (t66083 * num(get(B13_34150, NM(1727), SITE(40968)))); }))); }), element(b_34237, 1.0)}) : ({ double t66085 = (i_34227 + 1.0); f4017(t66085, get(B13_34150, NM(1727), SITE(40969)), A3_34160, am_34167, half5_34166); })); Value c2_34240 = ({ Value t66089 = ({ const Value t66086 = sc_34143; ({ const Value t66087[] = {get(B13_34150, NM(47), SITE(40970))}; invoke(t66086, NM(966), SITE(40971), t66087, uint32_t(1)); }); }); double t66090 = (60.0 + i_34227); double t66091 = k_34233; f4011(t66089, Value(t66090), t66091, (num(({ Value t66088 = element(a2_34236, 1.0); add(t66088, element(b_34237, 1.0)); })) / 2.0), B13_34150, sd_34154); });
(void)({ Value t66096 = ({ Arr* t66092 = array(2); spread(t66092, a2_34236); t66092->push(Value(ef_34174)); const Value t66092r = call(at15_34156, undefined, t66092->a, uint32_t(t66092->n)); keep(t66092); t66092r; }); Value t66097 = ({ Arr* t66093 = array(2); spread(t66093, b_34237); t66093->push(Value(ef_34174)); const Value t66093r = call(at15_34156, undefined, t66093->a, uint32_t(t66093->n)); keep(t66093); t66093r; }); Value t66098 = ({ Arr* t66094 = array(2); spread(t66094, ob_34239); t66094->push(Value(ef_34174)); const Value t66094r = call(at15_34156, undefined, t66094->a, uint32_t(t66094->n)); keep(t66094); t66094r; }); f4012(t66096, t66097, t66098, ({ Arr* t66095 = array(2); spread(t66095, oa_34238); t66095->push(Value(ef_34174)); const Value t66095r = call(at15_34156, undefined, t66095->a, uint32_t(t66095->n)); keep(t66095); t66095r; }), c2_34240, L3_34144); });
(void)({ Value t66104 = ({ Arr* t66099 = array(2); spread(t66099, oa_34238); t66099->push(Value(ef_34174)); const Value t66099r = call(at15_34156, undefined, t66099->a, uint32_t(t66099->n)); keep(t66099); t66099r; }); Value t66105 = ({ Arr* t66100 = array(2); spread(t66100, ob_34239); t66100->push(Value(ef_34174)); const Value t66100r = call(at15_34156, undefined, t66100->a, uint32_t(t66100->n)); keep(t66100); t66100r; }); Value t66106 = ({ Arr* t66101 = array(1); spread(t66101, ob_34239); const Value t66101r = call(at15_34156, undefined, t66101->a, uint32_t(t66101->n)); keep(t66101); t66101r; }); Value t66107 = ({ Arr* t66102 = array(1); spread(t66102, oa_34238); const Value t66102r = call(at15_34156, undefined, t66102->a, uint32_t(t66102->n)); keep(t66102); t66102r; }); f4012(t66104, t66105, t66106, t66107, ({ const Value t66103[] = {c2_34240, Value(((i_34227 < (N8_34172 / 2.0)) ? 0.92 : 0.74))}; call(G.dim6_3530, undefined, t66103, uint32_t(2)); }), L3_34144); });
(void)({ const Value t66108 = L3_34144; ({ const Value t66109[] = {({ Arr* t66110 = array(2); spread(t66110, a2_34236); t66110->push(Value(ef_34174)); const Value t66110r = call(at15_34156, undefined, t66110->a, uint32_t(t66110->n)); keep(t66110); t66110r; }), ({ Arr* t66111 = array(2); spread(t66111, b_34237); t66111->push(Value(ef_34174)); const Value t66111r = call(at15_34156, undefined, t66111->a, uint32_t(t66111->n)); keep(t66111); t66111r; }), ({ Arr* t66112 = array(2); spread(t66112, b_34237); t66112->push(Value(0.02)); const Value t66112r = call(at15_34156, undefined, t66112->a, uint32_t(t66112->n)); keep(t66112); t66112r; }), ({ Arr* t66113 = array(2); spread(t66113, a2_34236); t66113->push(Value(0.02)); const Value t66113r = call(at15_34156, undefined, t66113->a, uint32_t(t66113->n)); keep(t66113); t66113r; }), ({ const Value t66114[] = {c2_34240, Value((0.55 + (0.1 * double(((i_34227 < 2.0) || (i_34227 > (N8_34172 - 3.0)))))))}; call(G.dim6_3530, undefined, t66114, uint32_t(2)); }), Value(3.0)}; invoke(t66108, NM(1650), SITE(40972), t66109, uint32_t(6)); }); });
}
} }
}
} }
if (truthy(get(B13_34150, NM(208), SITE(40973)))) {
{
double g_34241 = 0.55; double y_34242 = 5.7;
(void)({ Value t66122 = ({ const Value t66115[] = {Value((am_34167 - (g_34241 * 0.8))), Value((y_34242 - 0.12)), Value((ef_34174 - 0.08))}; call(at15_34156, undefined, t66115, uint32_t(3)); }); Value t66123 = ({ const Value t66116[] = {Value((am_34167 + (g_34241 * 0.8))), Value((y_34242 - 0.12)), Value((ef_34174 - 0.08))}; call(at15_34156, undefined, t66116, uint32_t(3)); }); Value t66124 = ({ const Value t66117[] = {Value((am_34167 + (g_34241 * 1.2))), add(add(Value(y_34242), get(B13_34150, NM(1727), SITE(40974))), Value(0.3)), Value((ef_34174 - 0.08))}; call(at15_34156, undefined, t66117, uint32_t(3)); }); Value t66125 = ({ const Value t66118[] = {Value((am_34167 - (g_34241 * 1.2))), add(add(Value(y_34242), get(B13_34150, NM(1727), SITE(40975))), Value(0.3)), Value((ef_34174 - 0.08))}; call(at15_34156, undefined, t66118, uint32_t(3)); }); f4012(t66122, t66123, t66124, t66125, ({ const Value t66119[] = {({ const Value t66120 = sc_34143; ({ const Value t66121[] = {get(B13_34150, NM(47), SITE(40976))}; invoke(t66120, NM(966), SITE(40977), t66121, uint32_t(1)); }); }), Value(1.06)}; call(G.dim6_3530, undefined, t66119, uint32_t(2)); }), L3_34144); });
}
}
if (truthy(get(B13_34150, NM(600), SITE(40978)))) {
{
double y_34243 = 6.55; double g_34244 = Jmin(1.7, (half5_34166 * 0.4));
(void)({ Value t66130 = ({ const Value t66126[] = {Value((am_34167 - g_34244)), Value(y_34243), Value((-0.5))}; call(at15_34156, undefined, t66126, uint32_t(3)); }); Value t66131 = ({ const Value t66127[] = {Value((am_34167 + g_34244)), Value(y_34243), Value((-0.5))}; call(at15_34156, undefined, t66127, uint32_t(3)); }); Value t66132 = ({ const Value t66128[] = {Value((am_34167 + g_34244)), Value((y_34243 + 0.85)), Value((-0.5))}; call(at15_34156, undefined, t66128, uint32_t(3)); }); Value t66133 = ({ const Value t66129[] = {Value((am_34167 - g_34244)), Value((y_34243 + 0.85)), Value((-0.5))}; call(at15_34156, undefined, t66129, uint32_t(3)); }); f4012(t66130, t66131, t66132, t66133, listed({Value(74.0), Value(78.0), Value(80.0)}), L3_34144); });
(void)({ Value t66138 = ({ const Value t66134[] = {Value(((am_34167 - g_34244) + 0.1)), Value((y_34243 + 0.1)), Value((-0.52))}; call(at15_34156, undefined, t66134, uint32_t(3)); }); Value t66139 = ({ const Value t66135[] = {Value(((am_34167 + g_34244) - 0.1)), Value((y_34243 + 0.1)), Value((-0.52))}; call(at15_34156, undefined, t66135, uint32_t(3)); }); Value t66140 = ({ const Value t66136[] = {Value(((am_34167 + g_34244) - 0.1)), Value((y_34243 + 0.75)), Value((-0.52))}; call(at15_34156, undefined, t66136, uint32_t(3)); }); Value t66141 = ({ const Value t66137[] = {Value(((am_34167 - g_34244) + 0.1)), Value((y_34243 + 0.75)), Value((-0.52))}; call(at15_34156, undefined, t66137, uint32_t(3)); }); f4012(t66138, t66139, t66140, t66141, listed({Value(58.0), Value(62.0), Value(66.0)}), L3_34144); });
}
}
Value cap4_34175 = ({ const Value t66142 = sc_34143; ({ const Value t66143[] = {get(B13_34150, NM(103), SITE(40979))}; invoke(t66142, NM(966), SITE(40980), t66143, uint32_t(1)); }); });
if (truthy(get(B13_34150, NM(656), SITE(40981)))) {
{
double h4_34252 = Jmin((wide4_34164 * 0.3), 5.0);
(void)f4018((l_34161 - 0.15), Value((mid5_34163 - h4_34252)), top3_34170, 0.34, cap4_34175, MISSING, MISSING, at15_34156, sc_34143, L3_34144);
(void)f4018((mid5_34163 + h4_34252), add(r_34162, Value(0.15)), top3_34170, 0.34, cap4_34175, MISSING, MISSING, at15_34156, sc_34143, L3_34144);
(void)f4018(((mid5_34163 - h4_34252) - 0.15), Value(((mid5_34163 + h4_34252) + 0.15)), (top3_34170 + 0.7), 0.34, cap4_34175, MISSING, MISSING, at15_34156, sc_34143, L3_34144);
}
} else {
(void)f4018((l_34161 - 0.15), add(r_34162, Value(0.15)), top3_34170, 0.36, cap4_34175, MISSING, MISSING, at15_34156, sc_34143, L3_34144);
}
(void)({ Value t66149 = ({ const Value t66144[] = {Value(l_34161), Value((top3_34170 - 0.32)), Value((-0.47))}; call(at15_34156, undefined, t66144, uint32_t(3)); }); Value t66150 = ({ const Value t66145[] = {r_34162, Value((top3_34170 - 0.32)), Value((-0.47))}; call(at15_34156, undefined, t66145, uint32_t(3)); }); Value t66151 = ({ const Value t66146[] = {r_34162, Value(top3_34170), Value((-0.47))}; call(at15_34156, undefined, t66146, uint32_t(3)); }); Value t66152 = ({ const Value t66147[] = {Value(l_34161), Value(top3_34170), Value((-0.47))}; call(at15_34156, undefined, t66147, uint32_t(3)); }); f4012(t66149, t66150, t66151, t66152, ({ const Value t66148[] = {wall5_34155, Value(0.72)}; call(G.dim6_3530, undefined, t66148, uint32_t(2)); }), L3_34144); });
for (Walk t66153(listed({listed({Value(l_34161), Value(0.8)}), listed({r_34162, Value(0.72)})})); t66153.next();) { const Value t66154 = listOf(t66153.now()); Value x_34253 = element(t66154, 0.0); Value k_34254 = element(t66154, 1.0);
(void)({ Value t66160 = ({ const Value t66155[] = {x_34253, Value((-1.2)), Value(0.6)}; call(at15_34156, undefined, t66155, uint32_t(3)); }); Value t66161 = ({ const Value t66156[] = {x_34253, Value((-1.2))}; call(at15_34156, undefined, t66156, uint32_t(2)); }); Value t66162 = ({ const Value t66157[] = {x_34253, Value(top3_34170)}; call(at15_34156, undefined, t66157, uint32_t(2)); }); Value t66163 = ({ const Value t66158[] = {x_34253, Value(top3_34170), Value(0.6)}; call(at15_34156, undefined, t66158, uint32_t(3)); }); f4012(t66160, t66161, t66162, t66163, ({ const Value t66159[] = {wall5_34155, k_34254}; call(G.dim6_3530, undefined, t66159, uint32_t(2)); }), L3_34144); });
}
Value E2_34177 = listed({Value((-0.4)), Value((-2.0)), Value((-4.0)), Value((-6.0)), Value((-8.0)), Value((-10.0)), Value((-13.0)), Value((-16.0)), Value((-G.RUN2_3524))});
for (Walk t66164(listed({Value((-1.0)), Value(1.0)})); t66164.next();) { Value side7_34255 = t66164.now();
{
double shade8_34258 = (less(side7_34255, Value(0.0), 0) ? 0.9 : 0.8);
{ double i_34268 = 0.0;
for (; ({ double t66166 = (i_34268 + 1.0); less(Value(t66166), lengthOf(E2_34177, SITE(40982)), 0); }); (i_34268 = (i_34268 + 1.0))) {
{
Value a2_34269 = f4019(element(E2_34177, i_34268), side7_34255, w_34149, C6_34151, sc_34143, m3_34147, dir_34148, out10_34145); Value b_34270 = f4019(element(E2_34177, (i_34268 + 1.0)), side7_34255, w_34149, C6_34151, sc_34143, m3_34147, dir_34148, out10_34145); double H6_34271 = ({ Value t66167 = get(a2_34269, NM(197), SITE(40983)); Jmax(num(t66167), num(get(b_34270, NM(197), SITE(40984)))); }); double n3_34272 = (less(get(B13_34150, NM(920), SITE(40985)), Value(2.0), 1) ? 1.0 : 2.0);
{ double k_34273 = 0.0;
for (; (k_34273 < n3_34272); (k_34273 = (k_34273 + 1.0))) {
{
double u_34274 = (k_34273 / n3_34272); double v_34275 = ((k_34273 + 1.0) / n3_34272);
Value y_34277 = Value((-0.6)); double j_34278 = 0.0;
while (less(y_34277, Value(H6_34271), 0)) {
{
Value y12_34284 = (less(y_34277, Value(0.0), 0) ? Value(0.0) : ({ Value t66169 = y_34277; add(t66169, get(B13_34150, NM(1728), SITE(40986))); })); Value ha_34285 = ({ const Value t66170[] = {get(a2_34269, NM(197), SITE(40987)), get(b_34270, NM(197), SITE(40988)), Value(u_34274)}; call(G.mix3_225, undefined, t66170, uint32_t(3)); }); Value hb_34286 = ({ const Value t66171[] = {get(a2_34269, NM(197), SITE(40989)), get(b_34270, NM(197), SITE(40990)), Value(v_34275)}; call(G.mix3_225, undefined, t66171, uint32_t(3)); });
if (less(y_34277, Value(Jmax(num(ha_34285), num(hb_34286))), 0)) {
(void)({ Value t66177 = f4023(u_34274, y_34277, ha_34285, a2_34269, b_34270, side7_34255, out10_34145); Value t66178 = f4023(v_34275, y_34277, hb_34286, a2_34269, b_34270, side7_34255, out10_34145); Value t66179 = f4023(v_34275, y12_34284, hb_34286, a2_34269, b_34270, side7_34255, out10_34145); Value t66180 = f4023(u_34274, y12_34284, ha_34285, a2_34269, b_34270, side7_34255, out10_34145); f4012(t66177, t66178, t66179, t66180, ({ const Value t66172[] = {({ double t66175 = (120.0 + j_34278); double t66176 = ({ double t66174 = ({ double t66173 = (i_34268 * 2.0); (t66173 + k_34273); }); (t66174 + (less(side7_34255, Value(0.0), 1) ? 50.0 : 0.0)); }); f4011(wall5_34155, Value(t66175), t66176, Jmax(0.0, num(y_34277)), B13_34150, sd_34154); }), Value(shade8_34258)}; call(G.dim6_3530, undefined, t66172, uint32_t(2)); }), L3_34144); });
}
(void)(y_34277 = y12_34284);
(j_34278 = (j_34278 + 1.0));
}
}
}
} }
(void)({ Value t66182 = f4020(a2_34269, get(a2_34269, NM(197), SITE(40991)), (-0.1), side7_34255, out10_34145); Value t66183 = f4020(b_34270, get(b_34270, NM(197), SITE(40992)), (-0.1), side7_34255, out10_34145); Value t66184 = f4020(b_34270, add(get(b_34270, NM(197), SITE(40993)), Value(0.2)), (-0.1), side7_34255, out10_34145); Value t66185 = f4020(a2_34269, add(get(a2_34269, NM(197), SITE(40994)), Value(0.2)), (-0.1), side7_34255, out10_34145); f4012(t66182, t66183, t66184, t66185, ({ const Value t66181[] = {cap4_34175, Value((shade8_34258 + 0.06))}; call(G.dim6_3530, undefined, t66181, uint32_t(2)); }), L3_34144); });
(void)({ Value t66189 = f4020(a2_34269, add(get(a2_34269, NM(197), SITE(40995)), Value(0.2)), (-0.1), side7_34255, out10_34145); Value t66190 = f4020(b_34270, add(get(b_34270, NM(197), SITE(40996)), Value(0.2)), (-0.1), side7_34255, out10_34145); Value t66191 = f4020(b_34270, add(get(b_34270, NM(197), SITE(40997)), Value(0.2)), 0.5, side7_34255, out10_34145); Value t66192 = f4020(a2_34269, add(get(a2_34269, NM(197), SITE(40998)), Value(0.2)), 0.5, side7_34255, out10_34145); f4012(t66189, t66190, t66191, t66192, ({ const Value t66186 = sc_34143; ({ const Value t66187[] = {({ const Value t66188[] = {cap4_34175, Value(1.04)}; call(G.dim6_3530, undefined, t66188, uint32_t(2)); })}; invoke(t66186, NM(296), SITE(40999), t66187, uint32_t(1)); }); }), L3_34144); });
(void)({ Value t66194 = f4020(a2_34269, add(get(a2_34269, NM(197), SITE(41000)), Value(0.2)), 0.5, side7_34255, out10_34145); Value t66195 = f4020(b_34270, add(get(b_34270, NM(197), SITE(41001)), Value(0.2)), 0.5, side7_34255, out10_34145); Value t66196 = f4020(b_34270, Value((num(get(b_34270, NM(197), SITE(41002))) - 0.8)), 0.5, side7_34255, out10_34145); Value t66197 = f4020(a2_34269, Value((num(get(a2_34269, NM(197), SITE(41003))) - 0.8)), 0.5, side7_34255, out10_34145); f4012(t66194, t66195, t66196, t66197, ({ const Value t66193[] = {wall5_34155, Value(0.7)}; call(G.dim6_3530, undefined, t66193, uint32_t(2)); }), L3_34144); });
}
} }
Value z_34259 = f4019(Value((-G.RUN2_3524)), side7_34255, w_34149, C6_34151, sc_34143, m3_34147, dir_34148, out10_34145);
(void)({ Value t66199 = f4020(z_34259, Value((-0.6)), (-0.1), side7_34255, out10_34145); Value t66200 = f4020(z_34259, Value((-0.6)), 0.5, side7_34255, out10_34145); Value t66201 = f4020(z_34259, add(get(z_34259, NM(197), SITE(41004)), Value(0.2)), 0.5, side7_34255, out10_34145); Value t66202 = f4020(z_34259, add(get(z_34259, NM(197), SITE(41005)), Value(0.2)), (-0.1), side7_34255, out10_34145); f4012(t66199, t66200, t66201, t66202, ({ const Value t66198[] = {wall5_34155, Value(0.95)}; call(G.dim6_3530, undefined, t66198, uint32_t(2)); }), L3_34144); });
}
}
(void)({ G.clamp4_224; undefined; });
(void)({ G.mixc7_3531; undefined; });
(void)({ G.nearOf_242; undefined; });
(void)({ G.farOf_243; undefined; });
return undefined;
}
// wall5 105935
Value f4027(Value p_34338, Value e_34339) { 
return (less(e_34339, Value(0.0), 0) ? Value(((-num(get(p_34338, NM(1688), SITE(41287)))) - 1.0)) : add(get(p_34338, NM(1689), SITE(41288)), Value(1.0)));
}
// fan2 106281
Value f4061(Value c2_34648, double n3_34649, double frame5_34650_p, Value tone3_34651, Value set8_34652) { Globals& G = *now_; Box* frame5_34650 = box(Value(frame5_34650_p)); if (missing(tone3_34651)) tone3_34651 = Value(function(w4062, "tone3", 1, {}, 2)); if (missing(set8_34652)) set8_34652 = null; 
Value q2_34654 = (truthy(({ const Value t66874 = set8_34652; !truthy(t66874) ? t66874 : element(G.MIX2_3560, set8_34652); })) ? ({ const Value t66873[] = {set8_34652, Value(n3_34649)}; call(G.of2_3562, undefined, t66873, uint32_t(2)); }) : null); Value HAS__34655 = (truthy(q2_34654) ? get(q2_34654, NM(57), SITE(41332)) : element(G.HAS2_3556, n3_34649));
if ((equal(frame5_34650->v, Value(3.0)) && (equal(HAS__34655, TX(1400)) || equal(HAS__34655, TX(1649))))) {
(void)(frame5_34650->v = Value(1.0));
}
Value worn0_34656 = (truthy(q2_34654) ? get(q2_34654, NM(482), SITE(41333)) : TX(2424)); Value does_34657 = (truthy(q2_34654) ? get(q2_34654, NM(1731), SITE(41334)) : ({ const Value t66875 = element(G.HOME3_3565, n3_34649); truthy(t66875) ? t66875 : TX(1015); }));
Value skins_34661 = (truthy(q2_34654) ? get(q2_34654, NM(125), SITE(41335)) : G.SKIN6_3552); Value skin3_34662 = (truthy(q2_34654) ? element(skins_34661, ({ double t66876 = double(i32((num(f4066(1.0, n3_34649)) * 97.0)) | i32(0.0)); Jmod(t66876, num(lengthOf(skins_34661, SITE(41336)))); })) : ({ Value t66877 = G.SKIN6_3552; element(t66877, double(i32((num(f4066(1.0, n3_34649)) * 5.0)) | i32(0.0))); })); bool dark5_34663 = less(element(skin3_34662, 0.0), Value(190.0), 0); Value hair_34664 = (truthy(({ Value t66883; t66883 = ({ const Value t66884 = q2_34654; if (t66884.none()) goto L66882; get(t66884, NM(81), SITE(41339)); }); L66882: t66883; })) ? listed({Value(176.0), Value(174.0), Value(168.0)}) : ({ Value t66881 = G.HAIR4_3553; element(t66881, (truthy(q2_34654) ? ((dark5_34663 || ({ Value t66879 = get(q2_34654, NM(125), SITE(41337)); equal(t66879, get(G.FROM_3559, NM(1316), SITE(41338))); })) ? Value((less(f4066(2.0, n3_34649), Value(0.7), 0) ? 3.0 : 0.0)) : ({ Value t66878 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(5.0)}); element(t66878, double(i32((num(f4066(2.0, n3_34649)) * 5.0)) | i32(0.0))); })) : (less(element(skin3_34662, 0.0), Value(160.0), 0) ? ({ Value t66880 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t66880, double(i32((num(f4066(2.0, n3_34649)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f4066(2.0, n3_34649)) * 6.0)) | i32(0.0)))))); })); Value top3_34665 = (truthy(q2_34654) ? get(q2_34654, NM(120), SITE(41340)) : element(G.TOP6_3555, n3_34649)); Value legs_34666 = (equal(worn0_34656, TX(2425)) ? skin3_34662 : (truthy(q2_34654) ? get(q2_34654, NM(121), SITE(41341)) : ({ Value t66885 = G.LEGS6_3554; element(t66885, double(i32((num(f4066(3.0, n3_34649)) * 4.0)) | i32(0.0))); }))); bool up6_34667 = (less(frame5_34650->v, Value(0.0), 1) && !equal(does_34657, TX(2426))); Value has9_34668 = HAS__34655; double big3_34669 = (truthy(({ Value t66888; t66888 = ({ const Value t66889 = q2_34654; if (t66889.none()) goto L66887; get(t66889, NM(80), SITE(41342)); }); L66887: t66888; })) ? 0.74 : ({ double t66886 = (0.94 + (0.1 * num(f4066(4.0, n3_34649)))); (t66886 * (equal(has9_34668, TX(2427)) ? 0.9 : 1.0)); })); Value L3_34670 = Value(array()); bool fem_34671 = (truthy(q2_34654) ? (!!truthy(({ Value t66890 = G.FEM_3564; element(t66890, get(q2_34654, NM(482), SITE(41343))); })) || ((!truthy(get(q2_34654, NM(81), SITE(41344))) && !truthy(get(q2_34654, NM(570), SITE(41345)))) && less(f4066(5.0, n3_34649), Value(0.3), 0))) : less(f4066(5.0, n3_34649), Value(0.42), 0)); double d_34672 = (equal(frame5_34650->v, Value(1.0)) ? (-1.0) : 1.0); Value worn4_34673 = (truthy(q2_34654) ? get(q2_34654, NM(482), SITE(41346)) : TX(2424));
double hip_34677 = (up6_34667 ? 0.86 : 0.46); double sh3_34678 = (hip_34677 + 0.54); double head6_34679 = (sh3_34678 + 0.23); double lean5_34680 = (up6_34667 ? ((0.05 * d_34672) * (less(frame5_34650->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0); Value sleeve2_34682 = (equal(worn4_34673, TX(2428)) ? skin3_34662 : top3_34665);
Value hand7_34683 = Value(array());
if ((equal(has9_34668, TX(1400)) && up6_34667)) {
{
double x02_34714 = ((0.27 * d_34672) + lean5_34680); double y02_34715 = (head6_34679 + 0.1); double y12_34716 = (head6_34679 + 0.5); Value q0_34717 = (truthy(q2_34654) ? get(q2_34654, NM(126), SITE(41347)) : element(G.CLOTH5_3557, n3_34649));
(void)({ Value t66891 = listed({listed({Value((x02_34714 * 0.8)), Value((y02_34715 - 0.1))}), listed({Value(x02_34714), Value(y12_34716)})}); f4067(t66891, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L3_34670); });

if (equal(q0_34717, TX(2429))) {
{ double i_34721 = 0.0;
for (; (i_34721 < 4.0); (i_34721 = (i_34721 + 1.0))) {
{ double j_34722 = 0.0;
for (; (j_34722 < 3.0); (j_34722 = (j_34722 + 1.0))) {
(void)({ Value t66899 = listed({({ double t66894 = (i_34721 / 4.0); f4072(t66894, (j_34722 / 3.0), x02_34714, d_34672, y12_34716, frame5_34650); }), ({ double t66895 = ((i_34721 + 1.0) / 4.0); f4072(t66895, (j_34722 / 3.0), x02_34714, d_34672, y12_34716, frame5_34650); }), ({ double t66896 = ((i_34721 + 1.0) / 4.0); f4072(t66896, ((j_34722 + 1.0) / 3.0), x02_34714, d_34672, y12_34716, frame5_34650); }), ({ double t66897 = (i_34721 / 4.0); f4072(t66897, ((j_34722 + 1.0) / 3.0), x02_34714, d_34672, y12_34716, frame5_34650); })}); f4069(t66899, (truthy(Jmod(({ double t66898 = i_34721; (t66898 + j_34722); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L3_34670); });
} }
} }
} else {
(void)f4069(listed({f4072(0.0, 0.0, x02_34714, d_34672, y12_34716, frame5_34650), f4072(0.33, 0.0, x02_34714, d_34672, y12_34716, frame5_34650), f4072(0.66, 0.0, x02_34714, d_34672, y12_34716, frame5_34650), f4072(1.0, 0.0, x02_34714, d_34672, y12_34716, frame5_34650), f4072(1.0, 1.0, x02_34714, d_34672, y12_34716, frame5_34650), f4072(0.66, 1.0, x02_34714, d_34672, y12_34716, frame5_34650), f4072(0.33, 1.0, x02_34714, d_34672, y12_34716, frame5_34650), f4072(0.0, 1.0, x02_34714, d_34672, y12_34716, frame5_34650)}), q0_34717, L3_34670);
}
}
}
if (equal(has9_34668, TX(2430))) {
{
double x02_34723 = 0.12; double y02_34724 = (head6_34679 + 0.2); double r_34725 = 0.42; Value col_34726 = get(q2_34654, NM(121), SITE(41348));
(void)({ Value t66900 = listed({listed({Value(0.24), Value((hip_34677 + 0.32))}), listed({Value((x02_34723 + 0.03)), Value((y02_34724 + 0.24))})}); f4067(t66900, 0.026, listed({Value(92.0), Value(78.0), Value(62.0)}), L3_34670); });
{ double i_34727 = 0.0;
for (; (i_34727 < 6.0); (i_34727 = (i_34727 + 1.0))) {
{
double a2_34728 = (i_34727 / 6.0); double b_34729 = ((i_34727 + 1.0) / 6.0);
(void)({ Value t66902 = listed({f4073(a2_34728, (0.12 - (0.1 * double(i32(i_34727) & i32(1.0)))), x02_34723, r_34725, y02_34724), f4073(b_34729, (0.12 - (0.1 * double(i32(i_34727) & i32(1.0)))), x02_34723, r_34725, y02_34724), f4073(b_34729, 1.0, x02_34723, r_34725, y02_34724), f4073(a2_34728, 1.0, x02_34723, r_34725, y02_34724)}); f4069(t66902, (truthy(double(i32(i_34727) & i32(1.0))) ? col_34726 : f4064(col_34726, 0.84)), L3_34670); });
}
} }
}
}
if (up6_34667) {
{
for (Walk t66903(listed({Value((-1.0)), Value(1.0)})); t66903.next();) { Value s2_34733 = t66903.now();
{
(void)f4067(listed({listed({Value((num(s2_34733) * 0.09)), Value(hip_34677)}), listed({Value((num(s2_34733) * 0.1)), Value(((equal(worn4_34673, TX(2431)) || equal(worn4_34673, TX(2432))) ? 0.42 : 0.04))})}), 0.15, legs_34666, L3_34670);
if ((equal(worn4_34673, TX(2431)) || equal(worn4_34673, TX(2432)))) {
(void)f4067(listed({listed({Value((num(s2_34733) * 0.1)), Value(0.4)}), listed({Value((num(s2_34733) * 0.1)), Value(0.06)})}), 0.09, skin3_34662, L3_34670);
}
(void)({ Value t66905 = listed({listed({Value((num(s2_34733) * 0.11)), Value(0.03)}), listed({Value((num(s2_34733) * 0.14)), Value(0.03)})}); f4067(t66905, 0.09, (truthy(({ const Value t66904 = q2_34654; !truthy(t66904) ? t66904 : Value(dark5_34663); })) ? listed({Value(92.0), Value(66.0), Value(48.0)}) : listed({Value(40.0), Value(40.0), Value(42.0)})), L3_34670); });
}
}
}
} else {
for (Walk t66906(listed({Value((-1.0)), Value(1.0)})); t66906.next();) { Value s2_34734 = t66906.now();
(void)f4067(listed({listed({Value((num(s2_34734) * 0.1)), Value((hip_34677 - 0.02))}), listed({Value((num(s2_34734) * 0.12)), Value(0.04)})}), 0.16, legs_34666, L3_34670);
}
}
if (equal(worn4_34673, TX(2431))) {
(void)f4069(listed({listed({Value((-0.2)), Value((hip_34677 + 0.02))}), listed({Value(0.2), Value((hip_34677 + 0.02))}), listed({Value(0.22), Value((up6_34667 ? 0.42 : 0.12))}), listed({Value(0.04), Value((up6_34667 ? 0.34 : 0.08))}), listed({Value((-0.21)), Value((up6_34667 ? 0.46 : 0.14))})}), legs_34666, L3_34670);
}
if (truthy(element(G.LONG5_3563, worn4_34673))) {
{
Value k_34735 = (equal(worn4_34673, TX(2433)) ? top3_34665 : (equal(worn4_34673, TX(2425)) ? top3_34665 : legs_34666)); double w0_34736 = (equal(worn4_34673, TX(2425)) ? 0.3 : 0.24); double y02_34737 = ((equal(worn4_34673, TX(2425)) && up6_34667) ? 0.4 : 0.05);
(void)f4069(listed({listed({Value((-0.18)), Value((hip_34677 + 0.06))}), listed({Value(0.18), Value((hip_34677 + 0.06))}), listed({Value(w0_34736), Value(y02_34737)}), listed({Value((-w0_34736)), Value(y02_34737)})}), k_34735, L3_34670);
if (!equal(worn4_34673, TX(2425))) {
{
(void)({ Value t66907 = listed({listed({Value(((-w0_34736) + 0.005)), Value((y02_34737 + 0.09))}), listed({Value((w0_34736 - 0.005)), Value((y02_34737 + 0.09))}), listed({Value(w0_34736), Value(y02_34737)}), listed({Value((-w0_34736)), Value(y02_34737)})}); f4069(t66907, f4064((equal(worn4_34673, TX(2434)) ? get(q2_34654, NM(120), SITE(41349)) : get(q2_34654, NM(121), SITE(41350))), 0.95), L3_34670); });
if ((equal(worn4_34673, TX(2434)) || equal(worn4_34673, TX(2435)))) {
{
for (Walk t66908(listed({Value(0.36), Value(0.62)})); t66908.next();) { Value y_34738 = t66908.now();
if (less(y_34738, Value(hip_34677), 0)) {
(void)({ Value t66909 = listed({listed({Value(((-0.19) - (0.04 * (hip_34677 - num(y_34738))))), Value(((num(y_34738) * hip_34677) / 0.86))}), listed({Value((0.19 + (0.04 * (hip_34677 - num(y_34738))))), Value(((num(y_34738) * hip_34677) / 0.86))})}); f4067(t66909, 0.025, (equal(worn4_34673, TX(2434)) ? get(G.HUE3_3558, NM(1732), SITE(41351)) : get(q2_34654, NM(120), SITE(41352))), L3_34670); });
}
}
}
}
}
} else {
(void)({ Value t66910 = listed({listed({Value((-0.17)), Value((hip_34677 + 0.1))}), listed({Value(0.17), Value((hip_34677 + 0.1))})}); f4067(t66910, 0.05, get(q2_34654, NM(121), SITE(41353)), L3_34670); });
}
if ((y02_34737 > 0.2)) {
for (Walk t66911(listed({Value((-1.0)), Value(1.0)})); t66911.next();) { Value s2_34739 = t66911.now();
(void)f4067(listed({listed({Value((num(s2_34739) * 0.1)), Value(y02_34737)}), listed({Value((num(s2_34739) * 0.11)), Value(0.06)})}), 0.08, skin3_34662, L3_34670);
}
}
}
}
Value blouse_34685 = (equal(worn4_34673, TX(2433)) ? get(q2_34654, NM(121), SITE(41354)) : (equal(worn4_34673, TX(2434)) ? get(q2_34654, NM(120), SITE(41355)) : top3_34665));
(void)f4069(listed({listed({Value((-0.17)), Value((hip_34677 - 0.05))}), listed({Value(0.17), Value((hip_34677 - 0.05))}), listed({Value((0.22 + f4070(sh3_34678, lean5_34680, hip_34677))), Value(sh3_34678)}), listed({Value((0.1 + f4070(sh3_34678, lean5_34680, hip_34677))), Value((sh3_34678 + 0.06))}), listed({Value(((-0.1) + f4070(sh3_34678, lean5_34680, hip_34677))), Value((sh3_34678 + 0.06))}), listed({Value(((-0.22) + f4070(sh3_34678, lean5_34680, hip_34677))), Value(sh3_34678)})}), blouse_34685, L3_34670);
if ((equal(worn4_34673, TX(2436)) || equal(worn4_34673, TX(2437)))) {
{
double y_34740 = (up6_34667 ? (hip_34677 - 0.36) : 0.16);
(void)f4069(listed({listed({Value((-0.17)), Value((hip_34677 + 0.04))}), listed({Value(0.17), Value((hip_34677 + 0.04))}), listed({Value(0.22), Value(y_34740)}), listed({Value((-0.22)), Value(y_34740)})}), top3_34665, L3_34670);
(void)({ Value t66912 = listed({listed({Value(0.0), Value((sh3_34678 + 0.02))}), listed({Value(0.0), Value((sh3_34678 - 0.2))})}); f4067(t66912, 0.022, f4064(top3_34665, 0.7), L3_34670); });
}
}
if (equal(worn4_34673, TX(2438))) {
{
(void)({ Value t66913 = listed({listed({Value(0.0), Value((sh3_34678 + 0.02))}), listed({Value(0.0), Value((hip_34677 - 0.02))})}); f4067(t66913, 0.024, f4064(top3_34665, 0.55), L3_34670); });
(void)({ Value t66914 = listed({listed({Value((-0.17)), Value((hip_34677 + 0.02))}), listed({Value(0.17), Value((hip_34677 + 0.02))})}); f4067(t66914, 0.05, f4064(top3_34665, 0.8), L3_34670); });
}
}
if (equal(worn4_34673, TX(2439))) {
{
(void)({ Value t66915 = listed({listed({Value((-0.15)), Value((sh3_34678 - 0.02))}), listed({Value(0.15), Value((sh3_34678 - 0.02))}), listed({Value(0.17), Value((sh3_34678 + 0.1))}), listed({Value((-0.17)), Value((sh3_34678 + 0.1))})}); f4069(t66915, f4064(top3_34665, 0.8), L3_34670); });
(void)({ Value t66916 = listed({listed({Value((-0.1)), Value((hip_34677 + 0.14))}), listed({Value(0.1), Value((hip_34677 + 0.14))})}); f4067(t66916, 0.1, f4064(top3_34665, 0.86), L3_34670); });
}
}
if (equal(worn4_34673, TX(2432))) {
{
(void)({ Value t66917 = listed({listed({Value(0.0), Value(sh3_34678)}), listed({Value(0.0), Value((hip_34677 + 0.22))})}); f4067(t66917, 0.05, get(q2_34654, NM(121), SITE(41356)), L3_34670); });
}
}
if (truthy(({ const Value t66919 = ({ const bool t66918 = equal(worn4_34673, TX(2424)); !t66918 ? Value(t66918) : q2_34654; }); !truthy(t66919) ? t66919 : Value(less(f4066(8.0, n3_34649), Value(0.5), 0)); }))) {
(void)({ Value t66920 = listed({listed({Value(0.0), Value((sh3_34678 + 0.02))}), listed({Value(0.0), Value(hip_34677)})}); f4067(t66920, 0.018, f4064(top3_34665, 0.72), L3_34670); });
}
if (equal(worn4_34673, TX(2433))) {
{
(void)f4069(listed({listed({Value(0.18), Value(hip_34677)}), listed({Value(0.05), Value((hip_34677 - 0.02))}), listed({Value(((-0.21) + f4070(sh3_34678, lean5_34680, hip_34677))), Value((sh3_34678 - 0.04))}), listed({Value(((-0.17) + f4070(sh3_34678, lean5_34680, hip_34677))), Value((sh3_34678 + 0.05))}), listed({Value(((-0.05) + f4070(sh3_34678, lean5_34680, hip_34677))), Value((sh3_34678 + 0.05))})}), top3_34665, L3_34670);
(void)({ Value t66921 = listed({listed({Value(0.12), Value(hip_34677)}), listed({Value(((-0.12) + f4070(sh3_34678, lean5_34680, hip_34677))), Value((sh3_34678 + 0.02))})}); f4067(t66921, 0.025, get(q2_34654, NM(121), SITE(41357)), L3_34670); });
}
}
if (equal(worn4_34673, TX(2437))) {
{
(void)({ Value t66922 = listed({listed({Value((-0.13)), Value((sh3_34678 - 0.3))}), listed({Value((-0.12)), Value(sh3_34678)}), listed({Value(0.0), Value((sh3_34678 - 0.08))}), listed({Value(0.12), Value(sh3_34678)}), listed({Value(0.13), Value((sh3_34678 - 0.3))})}); f4067(t66922, 0.055, get(q2_34654, NM(121), SITE(41358)), L3_34670); });
}
}
if (equal(has9_34668, TX(2430))) {
{
(void)f4071(1.0, 0.29, (sh3_34678 - 0.22), 0.22, (hip_34677 + 0.36), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
(void)f4071((-1.0), (-0.27), (sh3_34678 - 0.3), (-0.1), (hip_34677 + 0.04), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
}
} else {
if (equal(has9_34668, TX(2427))) {
{
(void)f4071((-1.0), (-0.27), (sh3_34678 - 0.1), (-0.12), (sh3_34678 + 0.02), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
(void)f4071(1.0, 0.27, (sh3_34678 - 0.1), 0.12, (sh3_34678 + 0.02), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
}
} else {
if (!up6_34667) {
{
if (equal(has9_34668, TX(2440))) {
{
(void)f4071((-1.0), (-0.24), (sh3_34678 - 0.28), (-0.06), (sh3_34678 - 0.02), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
(void)f4071(1.0, 0.24, (sh3_34678 - 0.28), 0.06, (sh3_34678 - 0.02), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
}
} else {
if ((equal(has9_34668, TX(1410)) || equal(has9_34668, TX(1803)))) {
{
(void)f4071((-1.0), (-0.27), (sh3_34678 - 0.3), (-0.1), (hip_34677 + 0.04), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
(void)f4071(1.0, 0.27, (sh3_34678 - 0.26), 0.11, (sh3_34678 - 0.1), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
const Value t66923 = listOf(element(hand7_34683, 1.0)); Value x_34741 = element(t66923, 0.0); Value y_34742 = element(t66923, 1.0);
if (equal(has9_34668, TX(1410))) {
(void)({ Value t66924 = listed({listed({Value((num(x_34741) - 0.045)), add(y_34742, Value(0.03))}), listed({add(x_34741, Value(0.045)), add(y_34742, Value(0.03))}), listed({add(x_34741, Value(0.05)), add(y_34742, Value(0.13))}), listed({Value((num(x_34741) - 0.05)), add(y_34742, Value(0.13))})}); f4069(t66924, listed({Value(176.0), Value(112.0), Value(62.0)}), L3_34670); });
} else {
(void)({ Value t66925 = listed({listed({Value((num(x_34741) - 0.02)), y_34742}), listed({add(x_34741, Value(0.02)), y_34742}), listed({add(x_34741, Value(0.16)), add(y_34742, Value(0.16))}), listed({x_34741, add(y_34742, Value(0.22))}), listed({Value((num(x_34741) - 0.16)), add(y_34742, Value(0.16))})}); f4069(t66925, get(q2_34654, NM(121), SITE(41359)), L3_34670); });
}
}
} else {
if (truthy(({ const bool t66926 = less(f4066(9.0, n3_34649), Value(0.3), 0); !t66926 ? Value(t66926) : q2_34654; }))) {
{
(void)f4067(listed({listed({Value((-0.19)), Value((sh3_34678 - 0.06))}), listed({Value((-0.25)), Value((sh3_34678 - 0.28))}), listed({Value(0.1), Value((sh3_34678 - 0.24))})}), 0.1, sleeve2_34682, L3_34670);
(void)({ Value t66927 = listed({listed({Value(0.19), Value((sh3_34678 - 0.06))}), listed({Value(0.25), Value((sh3_34678 - 0.3))}), listed({Value((-0.08)), Value((sh3_34678 - 0.2))})}); f4067(t66927, 0.1, f4064(sleeve2_34682, 0.92), L3_34670); });
}
} else {
{
(void)f4071((-1.0), (-0.27), (sh3_34678 - 0.3), (-0.1), (hip_34677 + 0.04), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
(void)f4071(1.0, 0.27, (sh3_34678 - 0.3), 0.1, (hip_34677 + 0.04), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
}
}
}
}
}
} else {
if ((equal(does_34657, TX(2441)) && !((equal(has9_34668, TX(1400)) || equal(has9_34668, TX(535))) || equal(has9_34668, TX(1649))))) {
{
double o_34743 = (less(f4066(10.0, n3_34649), Value(0.5), 0) ? (-1.0) : 1.0);
(void)f4071(o_34743, ((o_34743 * 0.3) + (0.04 * d_34672)), (sh3_34678 + 0.13), ((o_34743 * 0.25) + (0.1 * d_34672)), (head6_34679 + 0.24), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
(void)f4071((-o_34743), ((-o_34743) * 0.28), (sh3_34678 - 0.26), ((-o_34743) * 0.13), (equal(frame5_34650->v, Value(3.0)) ? (sh3_34678 - 0.06) : (hip_34677 + 0.08)), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
}
} else {
if ((equal(does_34657, TX(511)) && less(frame5_34650->v, Value(3.0), 0))) {
{
(void)f4071(1.0, 0.3, (sh3_34678 + 0.0), 0.47, ((sh3_34678 + 0.06) + (0.03 * d_34672)), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
(void)f4071((-1.0), (-0.28), (sh3_34678 - 0.26), (-0.14), (hip_34677 + 0.06), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
}
} else {
if ((equal(frame5_34650->v, Value(3.0)) || equal(does_34657, TX(1030)))) {
{
if (equal(has9_34668, TX(535))) {
{
(void)f4071((-1.0), (-0.32), (sh3_34678 + 0.12), (-0.3), (head6_34679 + 0.24), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
(void)f4071(1.0, 0.32, (sh3_34678 + 0.12), 0.3, (head6_34679 + 0.24), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
}
} else {
{
double w_34744 = (equal(frame5_34650->v, Value(1.0)) ? 0.13 : 0.05); double y_34745 = ((equal(does_34657, TX(1030)) && less(frame5_34650->v, Value(3.0), 0)) ? 0.02 : 0.06);
(void)f4071((-1.0), (-0.3), (sh3_34678 - 0.14), (-w_34744), (sh3_34678 + y_34745), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
(void)f4071(1.0, 0.3, (sh3_34678 - 0.14), w_34744, (sh3_34678 + y_34745), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
}
}
}
} else {
if (equal(has9_34668, TX(535))) {
{
(void)f4071((-1.0), ((-0.3) + (0.05 * d_34672)), (sh3_34678 + 0.14), ((-0.3) + (0.09 * d_34672)), (head6_34679 + 0.2), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
(void)f4071(1.0, (0.3 + (0.05 * d_34672)), (sh3_34678 + 0.14), (0.3 + (0.09 * d_34672)), (head6_34679 + 0.2), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
}
} else {
if ((equal(has9_34668, TX(1400)) || equal(has9_34668, TX(1649)))) {
{
(void)f4071(d_34672, (0.3 * d_34672), (sh3_34678 + 0.12), ((0.23 * d_34672) + lean5_34680), (head6_34679 + 0.14), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
(void)f4071((-d_34672), ((-0.29) * d_34672), (sh3_34678 - 0.24), ((-0.22) * d_34672), (hip_34677 + 0.1), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
}
} else {
{
double k_34746 = (truthy(({ Value t66929; t66929 = ({ const Value t66930 = q2_34654; if (t66930.none()) goto L66928; get(t66930, NM(80), SITE(41360)); }); L66928: t66929; })) ? 0.8 : 1.0);
(void)f4071((-1.0), ((-0.31) + (0.05 * d_34672)), (sh3_34678 + (0.16 * k_34746)), ((-0.27) + (0.12 * d_34672)), (head6_34679 + (0.26 * k_34746)), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
(void)f4071(1.0, (0.31 + (0.05 * d_34672)), (sh3_34678 + (0.16 * k_34746)), (0.27 + (0.12 * d_34672)), (head6_34679 + (0.26 * k_34746)), sh3_34678, sleeve2_34682, worn4_34673, top3_34665, skin3_34662, hand7_34683, lean5_34680, hip_34677, L3_34670, n3_34649);
}
}
}
}
}
}
}
}
}
if ((equal(has9_34668, TX(535)) && up6_34667)) {
{
const Value t66931 = listOf(hand7_34683); Value a2_34747 = element(t66931, 0.0); Value b_34748 = element(t66931, 1.0); Value q1_34749 = element(G.CLOTH5_3557, n3_34649);
{ double i_34750 = 0.0;
for (; (i_34750 < 6.0); (i_34750 = (i_34750 + 1.0))) {
{
double u_34751 = (i_34750 / 6.0); double v_34752 = ((i_34750 + 1.0) / 6.0);
(void)({ Value t66933 = listed({listed({f4075(u_34751, a2_34747, b_34748), Value((f4074(u_34751, a2_34747, b_34748) + 0.06))}), listed({f4075(v_34752, a2_34747, b_34748), Value((f4074(v_34752, a2_34747, b_34748) + 0.06))}), listed({f4075(v_34752, a2_34747, b_34748), Value((f4074(v_34752, a2_34747, b_34748) - 0.06))}), listed({f4075(u_34751, a2_34747, b_34748), Value((f4074(u_34751, a2_34747, b_34748) - 0.06))})}); f4069(t66933, (truthy(Jmod(i_34750, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q1_34749), L3_34670); });
}
} }
}
} else {
if (equal(has9_34668, TX(535))) {
(void)({ Value t66934 = listed({listed({Value((-0.09)), Value((sh3_34678 + 0.05))}), listed({Value(0.0), Value((sh3_34678 - 0.02))}), listed({Value(0.09), Value((sh3_34678 + 0.05))})}); f4067(t66934, 0.08, element(G.CLOTH5_3557, n3_34649), L3_34670); });
}
}
if (equal(has9_34668, TX(2427))) {
{
double y_34757 = (sh3_34678 + 0.1); Value t_34758 = element(listed({get(q2_34654, NM(121), SITE(41361)), get(G.HUE3_3558, NM(1733), SITE(41362)), get(G.HUE3_3558, NM(835), SITE(41363))}), Jmod(n3_34649, 3.0)); double w_34759 = (less(frame5_34650->v, Value(0.0), 1) ? 1.0 : 0.0); double H6_34760 = (head6_34679 + 0.29);
(void)f4069(listed({listed({Value((-0.12)), Value(y_34757)}), listed({Value(0.12), Value(y_34757)}), listed({Value(0.13), Value((H6_34760 - 0.1))}), listed({Value((-0.13)), Value((H6_34760 - 0.1))})}), t_34758, L3_34670);
for (Walk t66935(listed({Value((-1.0)), Value(1.0)})); t66935.next();) { Value e_34761 = t66935.now();
{
double hy2_34762 = (truthy(w_34759) ? ((H6_34760 + 0.15) + ((0.05 * num(e_34761)) * d_34672)) : (less(e_34761, Value(0.0), 1) ? (head6_34679 + 0.08) : (H6_34760 - 0.02)));
(void)f4067(listed({listed({Value((num(e_34761) * 0.11)), Value((H6_34760 - 0.13))}), listed({Value((num(e_34761) * 0.22)), Value((H6_34760 - (truthy(w_34759) ? 0.04 : 0.16)))}), listed({Value((num(e_34761) * (truthy(w_34759) ? 0.21 : (less(e_34761, Value(0.0), 1) ? 0.12 : 0.3)))), Value(hy2_34762)})}), 0.06, skin3_34662, L3_34670);
}
}
(void)f4068(0.0, H6_34760, 0.09, 0.105, skin3_34662, L3_34670);
(void)({ Value t66936 = listed({listed({Value((-0.1)), Value(H6_34760)}), listed({Value((-0.085)), Value((H6_34760 + 0.09))}), listed({Value(0.0), Value((H6_34760 + 0.13))}), listed({Value(0.085), Value((H6_34760 + 0.09))}), listed({Value(0.1), Value(H6_34760)}), listed({Value(0.06), Value((H6_34760 + 0.05))}), listed({Value((-0.06)), Value((H6_34760 + 0.05))})}); f4069(t66936, element(G.HAIR4_3553, (truthy(Jmod(n3_34649, 2.0)) ? 3.0 : 0.0)), L3_34670); });
}
}
double hx7_34686 = (f4070(head6_34679, lean5_34680, hip_34677) * 1.1); Value hat3_34687 = ({ Value t66938; t66938 = ({ const Value t66939 = q2_34654; if (t66939.none()) goto L66937; get(t66939, NM(570), SITE(41364)); }); L66937: t66938; }); Value on13_34688 = ({ Value t66941; t66941 = ({ const Value t66942 = q2_34654; if (t66942.none()) goto L66940; get(t66942, NM(126), SITE(41365)); }); L66940: t66941; });
if ((equal(hat3_34687, TX(2442)) || equal(hat3_34687, TX(2443)))) {
{
(void)f4068(hx7_34686, (head6_34679 + 0.02), 0.155, 0.185, on13_34688, L3_34670);
(void)f4069(listed({listed({Value((hx7_34686 - 0.15)), Value(head6_34679)}), listed({Value((hx7_34686 + 0.15)), Value(head6_34679)}), listed({Value((0.2 + f4070(sh3_34678, lean5_34680, hip_34677))), Value((sh3_34678 - 0.03))}), listed({Value(((-0.2) + f4070(sh3_34678, lean5_34680, hip_34677))), Value((sh3_34678 - 0.03))})}), on13_34688, L3_34670);
}
} else {
if (fem_34671) {
(void)f4068(hx7_34686, (head6_34679 - 0.03), 0.135, 0.165, hair_34664, L3_34670);
}
}
(void)f4067(listed({listed({Value(f4070(sh3_34678, lean5_34680, hip_34677)), Value((sh3_34678 + 0.02))}), listed({Value(hx7_34686), Value((head6_34679 - 0.06))})}), 0.09, skin3_34662, L3_34670);
(void)f4068(hx7_34686, head6_34679, 0.105, 0.13, skin3_34662, L3_34670);
(void)({ Value t66943 = listed({listed({Value((hx7_34686 - 0.115)), Value(head6_34679)}), listed({Value((hx7_34686 - 0.11)), Value((head6_34679 + 0.09))}), listed({Value((hx7_34686 - 0.05)), Value((head6_34679 + 0.15))}), listed({Value((hx7_34686 + 0.05)), Value((head6_34679 + 0.15))}), listed({Value((hx7_34686 + 0.11)), Value((head6_34679 + 0.09))}), listed({Value((hx7_34686 + 0.115)), Value(head6_34679)}), listed({Value((hx7_34686 + 0.08)), Value((head6_34679 + 0.055))}), listed({Value((hx7_34686 - 0.08)), Value((head6_34679 + 0.055))})}); f4069(t66943, (equal(hat3_34687, TX(2443)) ? on13_34688 : hair_34664), L3_34670); });
if (truthy(({ const Value t66947 = ({ const Value t66946 = ({ const Value t66945 = ({ const Value t66944 = q2_34654; !truthy(t66944) ? t66944 : Value(!fem_34671); }); !truthy(t66945) ? t66945 : Value(!truthy(get(q2_34654, NM(80), SITE(41366)))); }); !truthy(t66946) ? t66946 : Value(dark5_34663); }); !truthy(t66947) ? t66947 : Value(less(f4066(11.0, n3_34649), Value(0.55), 0)); }))) {
(void)f4067(listed({listed({Value((hx7_34686 - 0.045)), Value((head6_34679 - 0.035))}), listed({Value((hx7_34686 + 0.045)), Value((head6_34679 - 0.035))})}), 0.024, hair_34664, L3_34670);
}
if (truthy(({ const Value t66951 = ({ Value t66949; t66949 = ({ const Value t66950 = q2_34654; if (t66950.none()) goto L66948; get(t66950, NM(81), SITE(41367)); }); L66948: t66949; }); !truthy(t66951) ? t66951 : Value(!fem_34671); }))) {
(void)f4069(listed({listed({Value((hx7_34686 - 0.07)), Value((head6_34679 - 0.07))}), listed({Value((hx7_34686 + 0.07)), Value((head6_34679 - 0.07))}), listed({Value((hx7_34686 + 0.04)), Value((head6_34679 - 0.14))}), listed({Value((hx7_34686 - 0.04)), Value((head6_34679 - 0.14))})}), hair_34664, L3_34670);
}
if (equal(hat3_34687, TX(2444))) {
{
(void)f4068(hx7_34686, (head6_34679 + 0.115), 0.15, 0.1, on13_34688, L3_34670);
(void)({ Value t66952 = listed({listed({Value((hx7_34686 - 0.12)), Value((head6_34679 + 0.07))}), listed({Value((hx7_34686 + 0.02)), Value((head6_34679 + 0.15))}), listed({Value((hx7_34686 + 0.12)), Value((head6_34679 + 0.16))})}); f4067(t66952, 0.03, f4064(on13_34688, 0.84), L3_34670); });
(void)({ Value t66953 = listed({listed({Value((hx7_34686 + 0.12)), Value((head6_34679 + 0.07))}), listed({Value((hx7_34686 - 0.03)), Value((head6_34679 + 0.13))}), listed({Value((hx7_34686 - 0.11)), Value((head6_34679 + 0.16))})}); f4067(t66953, 0.03, f4064(on13_34688, 0.92), L3_34670); });
}
} else {
if (equal(hat3_34687, TX(2442))) {
(void)f4069(listed({listed({Value((hx7_34686 - 0.125)), Value((head6_34679 - 0.02))}), listed({Value((hx7_34686 - 0.12)), Value((head6_34679 + 0.1))}), listed({Value((hx7_34686 - 0.05)), Value((head6_34679 + 0.17))}), listed({Value((hx7_34686 + 0.05)), Value((head6_34679 + 0.17))}), listed({Value((hx7_34686 + 0.12)), Value((head6_34679 + 0.1))}), listed({Value((hx7_34686 + 0.125)), Value((head6_34679 - 0.02))}), listed({Value((hx7_34686 + 0.09)), Value((head6_34679 + 0.085))}), listed({Value((hx7_34686 - 0.09)), Value((head6_34679 + 0.085))})}), on13_34688, L3_34670);
} else {
if (equal(hat3_34687, TX(2435))) {
{
(void)f4069(listed({listed({Value((hx7_34686 - 0.125)), Value((head6_34679 + 0.05))}), listed({Value((hx7_34686 - 0.13)), Value((head6_34679 + 0.14))}), listed({Value((hx7_34686 - 0.04)), Value((head6_34679 + 0.22))}), listed({Value((hx7_34686 + 0.06)), Value((head6_34679 + 0.21))}), listed({Value((hx7_34686 + 0.13)), Value((head6_34679 + 0.13))}), listed({Value((hx7_34686 + 0.125)), Value((head6_34679 + 0.05))})}), on13_34688, L3_34670);
(void)({ Value t66954 = listed({listed({Value((hx7_34686 - 0.12)), Value((head6_34679 + 0.07))}), listed({Value((hx7_34686 + 0.12)), Value((head6_34679 + 0.09))})}); f4067(t66954, 0.03, f4064(on13_34688, 0.8), L3_34670); });
}
} else {
if (equal(hat3_34687, TX(2445))) {
{
(void)f4069(listed({listed({Value((hx7_34686 - 0.12)), Value((head6_34679 + 0.04))}), listed({Value((hx7_34686 - 0.11)), Value((head6_34679 + 0.14))}), listed({Value(hx7_34686), Value((head6_34679 + 0.2))}), listed({Value((hx7_34686 + 0.11)), Value((head6_34679 + 0.14))}), listed({Value((hx7_34686 + 0.12)), Value((head6_34679 + 0.04))})}), on13_34688, L3_34670);
(void)({ Value t66955 = listed({listed({Value((hx7_34686 - 0.11)), Value((head6_34679 + 0.055))}), listed({Value((hx7_34686 + 0.11)), Value((head6_34679 + 0.055))})}); f4067(t66955, 0.045, f4064(on13_34688, 0.84), L3_34670); });
}
} else {
if (equal(hat3_34687, TX(2254))) {
(void)f4067(listed({listed({Value((hx7_34686 - 0.11)), Value((head6_34679 + 0.07))}), listed({Value((hx7_34686 + 0.11)), Value((head6_34679 + 0.07))})}), 0.04, on13_34688, L3_34670);
} else {
if ((equal(hat3_34687, TX(793)) || equal(hat3_34687, TX(2446)))) {
{
double w_34763 = (equal(hat3_34687, TX(2446)) ? 0.25 : 0.2);
if ((equal(hat3_34687, TX(2446)) && equal(element(element(G.MIX2_3560, set8_34652), 0.0), TX(2447)))) {
(void)f4069(listed({listed({Value((hx7_34686 - w_34763)), Value((head6_34679 + 0.04))}), listed({Value(hx7_34686), Value((head6_34679 + 0.22))}), listed({Value((hx7_34686 + w_34763)), Value((head6_34679 + 0.04))})}), on13_34688, L3_34670);
} else {
{
(void)f4069(listed({listed({Value((hx7_34686 - 0.11)), Value((head6_34679 + 0.07))}), listed({Value((hx7_34686 - 0.09)), Value((head6_34679 + 0.18))}), listed({Value((hx7_34686 + 0.09)), Value((head6_34679 + 0.18))}), listed({Value((hx7_34686 + 0.11)), Value((head6_34679 + 0.07))})}), on13_34688, L3_34670);
(void)({ Value t66956 = listed({listed({Value((hx7_34686 - w_34763)), Value((head6_34679 + 0.065))}), listed({Value((hx7_34686 + w_34763)), Value((head6_34679 + 0.065))})}); f4067(t66956, 0.04, f4064(on13_34688, 0.94), L3_34670); });
(void)({ Value t66957 = listed({listed({Value((hx7_34686 - 0.1)), Value((head6_34679 + 0.095))}), listed({Value((hx7_34686 + 0.1)), Value((head6_34679 + 0.095))})}); f4067(t66957, 0.025, f4064(on13_34688, 0.6), L3_34670); });
}
}
}
}
}
}
}
}
}
bool cap4_34689 = (truthy(q2_34654) ? equal(hat3_34687, TX(1459)) : (equal(has9_34668, TX(1649)) ? (!up6_34667 || equal(frame5_34650->v, Value(3.0))) : less(f4066(7.0, n3_34649), Value(0.34), 0)));
if (cap4_34689) {
{
Value k_34764 = (truthy(q2_34654) ? on13_34688 : element(G.TOP6_3555, Jmod(((n3_34649 * 5.0) + 3.0), 16.0)));
(void)f4069(listed({listed({Value((hx7_34686 - 0.12)), Value((head6_34679 + 0.05))}), listed({Value((hx7_34686 - 0.1)), Value((head6_34679 + 0.14))}), listed({Value(hx7_34686), Value((head6_34679 + 0.18))}), listed({Value((hx7_34686 + 0.1)), Value((head6_34679 + 0.14))}), listed({Value((hx7_34686 + 0.12)), Value((head6_34679 + 0.05))})}), k_34764, L3_34670);
(void)f4067(listed({listed({Value((hx7_34686 - 0.1)), Value((head6_34679 + 0.055))}), listed({Value((hx7_34686 + 0.1)), Value((head6_34679 + 0.055))})}), 0.035, k_34764, L3_34670);
}
}
if (((equal(has9_34668, TX(1649)) && up6_34667) && less(frame5_34650->v, Value(3.0), 0))) {
{
const Value t66958 = listOf(element(hand7_34683, 0.0)); Value x_34765 = element(t66958, 0.0); Value y_34766 = element(t66958, 1.0);
(void)({ Value t66959 = listed({listed({Value((num(x_34765) - 0.1)), add(y_34766, Value(0.02))}), listed({Value((num(x_34765) - 0.08)), add(y_34766, Value(0.12))}), listed({add(x_34765, Value(0.06)), add(y_34766, Value(0.13))}), listed({add(x_34765, Value(0.1)), add(y_34766, Value(0.02))})}); f4069(t66959, element(G.TOP6_3555, Jmod(((n3_34649 * 5.0) + 3.0), 16.0)), L3_34670); });
}
}
if (truthy(({ const bool t66961 = equal(has9_34668, TX(2440)); !t66961 ? Value(t66961) : ({ const bool t66960 = !up6_34667; t66960 ? Value(t66960) : q2_34654; }); }))) {
{
const Value t66962 = listOf(hand7_34683); Value a2_34767 = element(t66962, 0.0); Value b_34768 = element(t66962, 1.0);
if (!up6_34667) {
(void)({ Value t66963 = listed({listed({Value((-0.08)), element(a2_34767, 1.0)}), listed({Value(0.08), element(b_34768, 1.0)}), listed({Value(0.08), add(element(a2_34767, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_34767, 1.0), Value(0.09))})}); f4069(t66963, listed({Value(28.0), Value(30.0), Value(34.0)}), L3_34670); });
}
}
} else {
if ((!equal(hat3_34687, TX(2442)) || up6_34667)) {
(void)f4068(hx7_34686, (head6_34679 - 0.055), 0.03, (up6_34667 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L3_34670);
}
}
if (equal(has9_34668, TX(2427))) {
for (Walk t66964(listed({Value((-1.0)), Value(1.0)})); t66964.next();) { Value e_34769 = t66964.now();
{
(void)({ Value t66965 = listed({listed({Value((num(e_34769) * 0.1)), Value((sh3_34678 + 0.1))}), listed({Value((num(e_34769) * 0.13)), Value((sh3_34678 - 0.16))})}); f4067(t66965, 0.08, get(G.HUE3_3558, NM(1734), SITE(41368)), L3_34670); });
(void)f4067(listed({listed({Value((num(e_34769) * 0.13)), Value((sh3_34678 - 0.16))}), listed({Value((num(e_34769) * 0.12)), Value((sh3_34678 - 0.22))})}), 0.07, skin3_34662, L3_34670);
}
}
}
(void)({ const Value t66966 = c2_34648; invoke(t66966, NM(31), SITE(41369), nullptr, uint32_t(0)); });
(void)({ const Value t66967 = c2_34648; ({ const Value t66968[] = {Value(big3_34669), Value(big3_34669)}; invoke(t66967, NM(170), SITE(41370), t66968, uint32_t(2)); }); });
(void)({ const Value t66970 = ({ const Value t66969 = TX(86); set(c2_34648, NM(171), t66969, SITE(41371)); t66969; }); set(c2_34648, NM(172), t66970, SITE(41372)); t66970; });
for (Walk t66971(listed({Value(0.0), Value(1.0)})); t66971.next();) { Value pass2_34770 = t66971.now();
for (Walk t66972(L3_34670); t66972.next();) { const Value t66973 = listOf(t66972.now()); Value k_34771 = element(t66973, 0.0); Value p_34772 = element(t66973, 1.0); Value w_34773 = element(t66973, 2.0); Value col_34774 = element(t66973, 3.0);
{
(void)({ const Value t66975 = ({ const Value t66974 = (truthy(pass2_34770) ? f4063(col_34774, tone3_34651) : f4063(G.INK7_3550, tone3_34651)); set(c2_34648, NM(173), t66974, SITE(41373)); t66974; }); set(c2_34648, NM(25), t66975, SITE(41374)); t66975; });
double g_34775 = (truthy(pass2_34770) ? 0.0 : 0.034);
(void)({ const Value t66976 = c2_34648; invoke(t66976, NM(174), SITE(41375), nullptr, uint32_t(0)); });
if (equal(k_34771, Value(1.0))) {
{
(void)({ const Value t66977 = c2_34648; ({ const Value t66978[] = {element(p_34772, 0.0), element(p_34772, 1.0), add(element(p_34772, 2.0), Value((g_34775 / 2.0))), add(element(p_34772, 3.0), Value((g_34775 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU55_3551)}; invoke(t66977, NM(175), SITE(41376), t66978, uint32_t(7)); }); });
(void)({ const Value t66979 = c2_34648; invoke(t66979, NM(176), SITE(41377), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t66980 = p_34772; ({ const Value t66981[] = {Value(function(w4076, "", 2, {c2_34648}, 2))}; invoke(t66980, NM(21), SITE(41378), t66981, uint32_t(1)); }); });
if (equal(k_34771, Value(0.0))) {
{
(void)({ const Value t66982 = add(w_34773, Value(g_34775)); set(c2_34648, NM(177), t66982, SITE(41379)); t66982; });
(void)({ const Value t66983 = c2_34648; invoke(t66983, NM(178), SITE(41380), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t66984 = c2_34648; invoke(t66984, NM(179), SITE(41381), nullptr, uint32_t(0)); });
(void)({ const Value t66985 = c2_34648; invoke(t66985, NM(176), SITE(41382), nullptr, uint32_t(0)); });
if (truthy(g_34775)) {
{
(void)({ const double t66986 = g_34775; set(c2_34648, NM(177), Value(t66986), SITE(41383)); t66986; });
(void)({ const Value t66987 = c2_34648; invoke(t66987, NM(178), SITE(41384), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t66988 = c2_34648; invoke(t66988, NM(38), SITE(41385), nullptr, uint32_t(0)); });
return undefined;
}
// push 111146
Value f4210(Value s2_35791, Value x_35792, double d_35793) { 
(void)({ const Value t68933 = ({ const Value t68931 = get(s2_35791, NM(236), SITE(42601)); ({ const Value t68932[] = {Value(function(w4211, "", 1, {x_35792, Value(d_35793)}, 2))}; invoke(t68931, NM(16), SITE(42602), t68932, uint32_t(1)); }); }); set(s2_35791, NM(236), t68933, SITE(42603)); t68933; });
return undefined;
}
// function 111402
Value w4235(const Call& c) { (void)c;   const Value bb_35899 = c.fn->held_()[0]; Box* B13_35879 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D10_35880 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_35894 = c.fn->held_()[3]; const Value r4_35888 = c.fn->held_()[4]; const Value rise_35895 = c.fn->held_()[5]; const Value rear2_35897 = c.fn->held_()[6];  Value q3_35912 = c[0]; 
return listed({element(q3_35912, 0.0), element(q3_35912, 1.0), Value(f4233(element(q3_35912, 1.0), B13_35879, D10_35880, o_35894, r4_35888, rise_35895, rear2_35897))});
}
// wall5 111569
Value f4284(Value q2_36143, Value x_36144, Value sx_36145, Value side7_35882, Value mute_36097, Box* blind_36101, Box* D10_35880, Box* ex_35874, Box* eb_35875, bool tall2_36092, Box* B13_35879, Value s2_35867, Value U2_35857, Value c0_35851, Value c1_35852, Box* win3_36093, Box* nc_36096, Box* y02_36094, Box* dy_36095, Value V4_35849, Box* at15_35873, Value tone3_35848, Value card4_35846, double W9_35855, double T5_35856) { Globals& G = *now_; 
Value n3_36146 = f4260(sx_36145, 0.0, 0.0, ex_35874, eb_35875); Value col2_36147 = side7_35882;
if (truthy(lengthOf(mute_36097, SITE(43139)))) {
{
Value rest5_36148 = q2_36143;
for (Walk t69530(mute_36097); t69530.next();) { const Value t69531 = listOf(t69530.now()); Value a2_36149 = element(t69531, 0.0); Value b_36150 = element(t69531, 1.0);
{
if (!truthy(rest5_36148)) {
return undefined;
}
Value low9_36151 = f4283(rest5_36148, a2_36149, (-1.0)); Value mid5_36152 = f4283(rest5_36148, a2_36149, 1.0); Value high4_36153 = ({ const Value t69532 = mid5_36152; !truthy(t69532) ? t69532 : f4283(mid5_36152, b_36150, 1.0); }); Value bare6_36154 = ({ const Value t69533 = mid5_36152; !truthy(t69533) ? t69533 : f4283(mid5_36152, b_36150, (-1.0)); });
if (truthy(low9_36151)) {
(void)f4285(low9_36151, x_36144, sx_36145, n3_36146, col2_36147, tall2_36092, B13_35879, s2_35867, U2_35857, c0_35851, c1_35852, D10_35880, win3_36093, nc_36096, y02_36094, dy_36095, V4_35849, at15_35873, card4_35846, W9_35855, T5_35856);
}
if (truthy(bare6_36154)) {
(void)f4263(bare6_36154, G.PLAIN4_3697, col2_36147, n3_36146, undefined, undefined, V4_35849, at15_35873);
}
(void)(rest5_36148 = high4_36153);
}
}
if (truthy(rest5_36148)) {
(void)f4285(rest5_36148, x_36144, sx_36145, n3_36146, col2_36147, tall2_36092, B13_35879, s2_35867, U2_35857, c0_35851, c1_35852, D10_35880, win3_36093, nc_36096, y02_36094, dy_36095, V4_35849, at15_35873, card4_35846, W9_35855, T5_35856);
}
}
} else {
(void)f4285(q2_36143, x_36144, sx_36145, n3_36146, col2_36147, tall2_36092, B13_35879, s2_35867, U2_35857, c0_35851, c1_35852, D10_35880, win3_36093, nc_36096, y02_36094, dy_36095, V4_35849, at15_35873, card4_35846, W9_35855, T5_35856);
}
if (truthy(({ const Value t69537 = blind_36101->v; !truthy(t69537) ? t69537 : Value(({ Value t69536 = ({ const Value t69534[] = {Value(({ Value t69535 = element(element(q2_36143, 1.0), 2.0); (num(t69535) - num(element(element(q2_36143, 0.0), 2.0))); }))}; call(G.abs10_3670, undefined, t69534, uint32_t(1)); }); less(t69536, Value((num(D10_35880->v) - 0.1)), 1); })); }))) {
(void)f4290(x_36144, sx_36145, n3_36146, side7_35882, s2_35867, B13_35879, D10_35880, tone3_35848, V4_35849, at15_35873);
}
return undefined;
}
Value w4284(const Call& c) { (void)c; const Value side7_35882 = c.fn->held_()[0]; const Value mute_36097 = c.fn->held_()[1]; Box* blind_36101 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* D10_35880 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* ex_35874 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* eb_35875 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool tall2_36092 = truthy(c.fn->held_()[6]); Box* B13_35879 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value s2_35867 = c.fn->held_()[8]; const Value U2_35857 = c.fn->held_()[9]; const Value c0_35851 = c.fn->held_()[10]; const Value c1_35852 = c.fn->held_()[11]; Box* win3_36093 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* nc_36096 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* y02_36094 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* dy_36095 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value V4_35849 = c.fn->held_()[16]; Box* at15_35873 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value tone3_35848 = c.fn->held_()[18]; const Value card4_35846 = c.fn->held_()[19]; const double W9_35855 = num(c.fn->held_()[20]); const double T5_35856 = num(c.fn->held_()[21]); return Value(f4284(c[0], c[1], c[2], side7_35882, mute_36097, blind_36101, D10_35880, ex_35874, eb_35875, tall2_36092, B13_35879, s2_35867, U2_35857, c0_35851, c1_35852, win3_36093, nc_36096, y02_36094, dy_36095, V4_35849, at15_35873, tone3_35848, card4_35846, W9_35855, T5_35856)); }
// edge5 111619
double f4294(Value x_36216, bool hi_36217, Value t_36208) { Globals& G = *now_; 
double y_36218 = (hi_36217 ? (-1000000000.0) : 1000000000.0);
for (Walk t69584(get(t_36208, NM(236), SITE(43162))); t69584.next();) { Value q2_36219 = t69584.now();
if (less(({ const Value t69585[] = {Value((num(element(q2_36219, 0.0)) - num(x_36216)))}; call(G.abs10_3670, undefined, t69585, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_36218 = (hi_36217 ? ({ double t69586 = y_36218; Jmax(t69586, num(element(q2_36219, 1.0))); }) : ({ double t69587 = y_36218; Jmin(t69587, num(element(q2_36219, 1.0))); })));
}
}
return y_36218;
}
// handmade 113456
Value f4452(Value L3_37043, Value F6_37059, Value out10_37044, Value cache2_37049, Value sc_37042, Value S03_37046) { Globals& G = *now_; 
Value bam_37136 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_37137 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4453((G.EL2_3770 - 0.75), 5.3, 0.12, L3_37043, F6_37059, bam_37136, out10_37044, cache2_37049, sc_37042, S03_37046);
(void)f4453((G.ER2_3771 + 0.7), 5.5, (-0.08), L3_37043, F6_37059, bam_37136, out10_37044, cache2_37049, sc_37042, S03_37046);
double W9_37139 = (({ double t71437 = G.ER2_3771; (t71437 - G.EL2_3770); }) + 1.5); double n3_37140 = 20.0;
{ double i_37150 = 0.0;
for (; (i_37150 < n3_37140); (i_37150 = (i_37150 + 1.0))) {
{ double j_37151 = 0.0;
for (; (j_37151 < 2.0); (j_37151 = (j_37151 + 1.0))) {
(void)({ const Value t71440 = L3_37043; ({ const Value t71441[] = {({ double t71442 = (i_37150 / n3_37140); f4455(t71442, (j_37151 * 0.42), F6_37059, W9_37139, out10_37044, cache2_37049, sc_37042, S03_37046); }), ({ double t71443 = ((i_37150 + 1.0) / n3_37140); f4455(t71443, (j_37151 * 0.42), F6_37059, W9_37139, out10_37044, cache2_37049, sc_37042, S03_37046); }), ({ double t71444 = ((i_37150 + 1.0) / n3_37140); f4455(t71444, ((j_37151 * 0.42) + 0.42), F6_37059, W9_37139, out10_37044, cache2_37049, sc_37042, S03_37046); }), ({ double t71445 = (i_37150 / n3_37140); f4455(t71445, ((j_37151 * 0.42) + 0.42), F6_37059, W9_37139, out10_37044, cache2_37049, sc_37042, S03_37046); }), (truthy(double(i32(({ double t71446 = i_37150; (t71446 + j_37151); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t71440, NM(1650), SITE(44454), t71441, uint32_t(6)); }); });
} }
} }
{ double i_37152 = 0.0;
for (; (i_37152 < 46.0); (i_37152 = (i_37152 + 1.0))) {
{
double u_37153 = ((i_37152 + 0.5) / 46.0); Value p_37154 = ({ double t71448 = (num(F6_37059) - 0.07); double t71449 = ((G.EL2_3770 - 0.7) + (u_37153 * W9_37139)); f4457(Value(t71448), Value(t71449), Value(((f4454(u_37153) - 0.1) - (0.22 * std::fabs(std::sin(((u_37153 * M_PI) * 7.0)))))), out10_37044, cache2_37049, sc_37042, S03_37046); });
(void)({ const Value t71450 = L3_37043; ({ const Value t71451[] = {listed({Value((num(element(p_37154, 0.0)) - 0.1)), Value((num(element(p_37154, 1.0)) - 0.1)), element(p_37154, 2.0)}), listed({add(element(p_37154, 0.0), Value(0.1)), Value((num(element(p_37154, 1.0)) - 0.1)), element(p_37154, 2.0)}), listed({add(element(p_37154, 0.0), Value(0.1)), add(element(p_37154, 1.0), Value(0.1)), element(p_37154, 2.0)}), listed({Value((num(element(p_37154, 0.0)) - 0.1)), add(element(p_37154, 1.0), Value(0.1)), element(p_37154, 2.0)}), element(gold2_37137, (truthy(Jmod(i_37152, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t71450, NM(1650), SITE(44455), t71451, uint32_t(6)); }); });
}
} }
for (Walk t71452(listed({listed({Value((G.EL2_3770 - 0.75)), Value(0.12)}), listed({Value((G.ER2_3771 + 0.7)), Value((-0.08))})})); t71452.next();) { const Value t71453 = listOf(t71452.now()); Value o_37155 = element(t71453, 0.0); Value l_37156 = element(t71453, 1.0);
{ double i_37157 = 0.0;
for (; (i_37157 < 26.0); (i_37157 = (i_37157 + 1.0))) {
{
double h4_37158 = (0.5 + (i_37157 * 0.16)); double t_37159 = (i_37157 * 1.1);
Value p_37160 = ({ double t71456 = ((num(F6_37059) - 0.1) - (0.03 * std::cos(t_37159))); f4457(Value(t71456), add(({ Value t71455 = add(o_37155, Value(0.06)); add(t71455, Value(((num(l_37156) * h4_37158) / 5.3))); }), Value((0.1 * std::sin(t_37159)))), Value(h4_37158), out10_37044, cache2_37049, sc_37042, S03_37046); });
(void)({ const Value t71457 = L3_37043; ({ const Value t71458[] = {listed({Value((num(element(p_37160, 0.0)) - 0.09)), Value((num(element(p_37160, 1.0)) - 0.09)), element(p_37160, 2.0)}), listed({add(element(p_37160, 0.0), Value(0.09)), Value((num(element(p_37160, 1.0)) - 0.09)), element(p_37160, 2.0)}), listed({add(element(p_37160, 0.0), Value(0.09)), add(element(p_37160, 1.0), Value(0.09)), element(p_37160, 2.0)}), listed({Value((num(element(p_37160, 0.0)) - 0.09)), add(element(p_37160, 1.0), Value(0.09)), element(p_37160, 2.0)}), element(gold2_37137, (truthy(Jmod(i_37157, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t71457, NM(1650), SITE(44456), t71458, uint32_t(6)); }); });
}
} }
}
for (Walk t71459(listed({Value(0.22), Value(0.5), Value(0.78)})); t71459.next();) { Value u_37161 = t71459.now();
(void)({ const Value t71460 = get(out10_37044, NM(273), SITE(44457)); ({ const Value t71461[] = {made(SHAPE(606), {({ double t71464 = (num(F6_37059) - 0.4); f4457(Value(t71464), Value(({ double t71463 = G.EL2_3770; (t71463 + (num(u_37161) * ({ double t71462 = G.ER2_3771; (t71462 - G.EL2_3770); }))); })), Value(4.0), out10_37044, cache2_37049, sc_37042, S03_37046); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t71467 = (num(F6_37059) - 0.8); f4457(Value(t71467), Value(({ double t71466 = G.EL2_3770; (t71466 + (num(u_37161) * ({ double t71465 = G.ER2_3771; (t71465 - G.EL2_3770); }))); })), Value(0.05), out10_37044, cache2_37049, sc_37042, S03_37046); })})}; invoke(t71460, NM(2), SITE(44458), t71461, uint32_t(1)); }); });
}
return undefined;
}
// helper 113685
Value f4492(Value A3_37448, Value st4_37449, Value lit7_37450) { Globals& G = *now_; 
Value q2_37451 = get(st4_37449, NM(117), SITE(44738)); Value H6_37452 = ({ Value t71828; t71828 = ({ const Value t71829 = q2_37451; if (t71829.none()) goto L71827; get(t71829, NM(1810), SITE(44739)); }); L71827: t71828; });
if (!truthy(H6_37452)) {
return undefined;
}
Value gl_37453 = get(A3_37448, NM(327), SITE(44740)); Value g_37454 = get(gl_37453, NM(251), SITE(44741)); Value T5_37455 = ({ const Value t71831 = A3_37448; Value t71830 = get(t71831, NM(1811), SITE(44742)); if (!truthy(t71830)) { t71830 = ({ const Value t71832 = gl_37453; ({ const Value t71833[] = {Value(G.CW_3795), Value(G.CH_3796)}; invoke(t71832, NM(1344), SITE(44744), t71833, uint32_t(2)); }); }); set(t71831, NM(1811), t71830, SITE(44743)); } t71830; }); Value c2_37456 = ({ const Value t71835 = A3_37448; Value t71834 = get(t71835, NM(1812), SITE(44745)); if (!truthy(t71834)) { t71834 = ({ const Value t71840 = ({ const Value t71836 = global(NM(50), SITE(44747)); ({ const Value t71837[] = {({ const Value t71838 = global(NM(5), SITE(44748)); ({ const Value t71839[] = {TX(18)}; invoke(t71838, NM(39), SITE(44749), t71839, uint32_t(1)); }); }), made(SHAPE(652), {Value(G.CW_3795), Value(G.CH_3796)})}; invoke(t71836, NM(443), SITE(44750), t71837, uint32_t(2)); }); }); ({ const Value t71841[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t71840, NM(41), SITE(44751), t71841, uint32_t(2)); }); }); set(t71835, NM(1812), t71834, SITE(44746)); } t71834; }); double m3_37457 = ({ double t71842 = G.CH_3796; (t71842 / G.TALL7_3797); });
if ((!truthy(get(A3_37448, NM(1813), SITE(44752))) || (Jmod(({ const Value t71843 = A3_37448; const double t71845 = num(get(t71843, NM(1813), SITE(44753))); const double t71846 = (t71845 + 1.0); set(t71843, NM(1813), Value(t71846), SITE(44754)); t71845; }), 2.0) == 0.0))) {
{
(void)({ const Value t71848 = A3_37448; Value t71847 = get(t71848, NM(1813), SITE(44755)); if (!truthy(t71847)) { t71847 = Value(1.0); set(t71848, NM(1813), t71847, SITE(44756)); } t71847; });
(void)({ const Value t71849 = c2_37456; ({ const Value t71850[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t71849, NM(1069), SITE(44757), t71850, uint32_t(6)); }); });
(void)({ const Value t71851 = c2_37456; ({ const Value t71852[] = {Value(0.0), Value(0.0), Value(G.CW_3795), Value(G.CH_3796)}; invoke(t71851, NM(1814), SITE(44758), t71852, uint32_t(4)); }); });
(void)({ const Value t71853 = c2_37456; ({ const Value t71854[] = {Value((G.CW_3795 / 2.0)), Value((G.CH_3796 - 6.0))}; invoke(t71853, NM(195), SITE(44759), t71854, uint32_t(2)); }); });
(void)f4390(c2_37456, m3_37457, H6_37452, undefined);
(void)({ const Value t71855 = gl_37453; ({ const Value t71856[] = {T5_37455, get(c2_37456, NM(1523), SITE(44760))}; invoke(t71855, NM(176), SITE(44761), t71856, uint32_t(2)); }); });
}
}
Value p_37458 = ({ const Value t71857 = get(A3_37448, NM(1459), SITE(44762)); ({ const Value t71858[] = {({ Value t71859 = get(get(get(A3_37448, NM(4), SITE(44763)), NM(117), SITE(44764)), NM(77), SITE(44765)); add(t71859, get(H6_37452, NM(77), SITE(44766))); }), get(H6_37452, NM(137), SITE(44767)), Value(0.0)}; invoke(t71857, NM(853), SITE(44768), t71858, uint32_t(3)); }); }); Value e_37459 = get(A3_37448, NM(832), SITE(44769)); Value X_37460 = get(A3_37448, NM(1496), SITE(44770)); double w_37461 = (({ double t71861 = ({ double t71860 = G.TALL7_3797; (t71860 * G.CW_3795); }); (t71861 / G.CH_3796); }) / 2.0); Value d_37463 = Value(array());
for (Walk t71862(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t71862.next();) { const Value t71863 = listOf(t71862.now()); Value u_37469 = element(t71863, 0.0); Value v_37470 = element(t71863, 1.0);
(void)({ const Value t71864 = d_37463; ({ Arr* t71865 = array(1); spread(t71865, f4493(u_37469, v_37470, p_37458, e_37459, X_37460, w_37461, m3_37457)); const Value t71865r = invoke(t71864, NM(2), SITE(44771), t71865->a, uint32_t(t71865->n)); keep(t71865); t71865r; }); });
}
Value S37_37464 = ({ const Value t71867 = A3_37448; Value t71866 = get(t71867, NM(1815), SITE(44772)); if (!truthy(t71866)) { t71866 = ({ const Value t71868[] = {Value(54.0)}; construct(global(NM(528), SITE(44774)), t71868, uint32_t(1)); }); set(t71867, NM(1815), t71866, SITE(44773)); } t71866; }); Value k_37465 = listed({Value(({ Value t71869 = element(p_37458, 0.0); (num(t71869) - num(element(e_37459, 0.0))); })), Value((({ Value t71870 = element(p_37458, 1.0); (num(t71870) - num(element(e_37459, 1.0))); }) + 0.03)), Value(({ Value t71871 = element(p_37458, 2.0); (num(t71871) - num(element(e_37459, 2.0))); }))});
double j_37466 = 0.0;
for (Walk t71872(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t71872.next();) { const Value t71873 = listOf(t71872.now()); Value u_37471 = element(t71873, 0.0); Value v_37472 = element(t71873, 1.0);
{
(void)({ double t71877 = ({ const double t71875 = j_37466; j_37466 = (t71875 + 1.0); t71875; }); ({ const Value t71876 = ({ Value t71874 = element(k_37465, 0.0); add(t71874, Value((num(u_37471) * 0.34))); }); put(S37_37464, Value(t71877), t71876); t71876; }); });
(void)({ double t71880 = ({ const double t71878 = j_37466; j_37466 = (t71878 + 1.0); t71878; }); ({ const Value t71879 = element(k_37465, 1.0); put(S37_37464, Value(t71880), t71879); t71879; }); });
(void)({ double t71884 = ({ const double t71882 = j_37466; j_37466 = (t71882 + 1.0); t71882; }); ({ const Value t71883 = ({ Value t71881 = element(k_37465, 2.0); add(t71881, Value((num(v_37472) * 0.34))); }); put(S37_37464, Value(t71884), t71883); t71883; }); });
(void)({ const Value t71886 = u_37471; put(S37_37464, Value(({ const double t71885 = j_37466; j_37466 = (t71885 + 1.0); t71885; })), t71886); t71886; });
(void)({ const Value t71888 = v_37472; put(S37_37464, Value(({ const double t71887 = j_37466; j_37466 = (t71887 + 1.0); t71887; })), t71888); t71888; });
(void)({ const double t71890 = 0.02; put(S37_37464, Value(({ const double t71889 = j_37466; j_37466 = (t71889 + 1.0); t71889; })), Value(t71890)); t71890; });
(void)({ const double t71892 = 0.02; put(S37_37464, Value(({ const double t71891 = j_37466; j_37466 = (t71891 + 1.0); t71891; })), Value(t71892)); t71892; });
(void)({ const double t71894 = 0.025; put(S37_37464, Value(({ const double t71893 = j_37466; j_37466 = (t71893 + 1.0); t71893; })), Value(t71894)); t71894; });
(void)({ const double t71896 = 0.5; put(S37_37464, Value(({ const double t71895 = j_37466; j_37466 = (t71895 + 1.0); t71895; })), Value(t71896)); t71896; });
}
}
(void)({ const Value t71897 = g_37454; ({ const Value t71898[] = {get(g_37454, NM(1723), SITE(44775))}; invoke(t71897, NM(1724), SITE(44776), t71898, uint32_t(1)); }); });
(void)({ const Value t71899 = g_37454; ({ const Value t71900[] = {Value(false)}; invoke(t71899, NM(1725), SITE(44777), t71900, uint32_t(1)); }); });
(void)({ const Value t71901 = gl_37453; ({ const Value t71902[] = {TX(2423)}; invoke(t71901, NM(625), SITE(44778), t71902, uint32_t(1)); }); });
(void)({ const Value t71903 = g_37454; ({ const Value t71904[] = {element(get(get(get(get(gl_37453, NM(236), SITE(44779)), NM(882), SITE(44780)), NM(878), SITE(44781)), NM(53), SITE(44782)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t71903, NM(1726), SITE(44783), t71904, uint32_t(4)); }); });
(void)({ const Value t71905 = gl_37453; ({ const Value t71906[] = {TX(2423), S37_37464, Value(54.0)}; invoke(t71905, NM(818), SITE(44784), t71906, uint32_t(3)); }); });
(void)({ const Value t71907 = g_37454; ({ const Value t71908[] = {Value(true)}; invoke(t71907, NM(1725), SITE(44785), t71908, uint32_t(1)); }); });
(void)({ const Value t71909 = gl_37453; ({ const Value t71910[] = {TX(2466), made(SHAPE(653), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t71911 = lit7_37450; ({ const Value t71912[] = {Value(function(w4494, "", 1, {A3_37448}, 2))}; invoke(t71911, NM(16), SITE(44786), t71912, uint32_t(1)); }); })})}; invoke(t71909, NM(625), SITE(44787), t71910, uint32_t(2)); }); });
(void)({ const Value t71913 = gl_37453; ({ const Value t71914[] = {T5_37455}; invoke(t71913, NM(946), SITE(44788), t71914, uint32_t(1)); }); });
(void)({ const Value t71915 = g_37454; ({ const Value t71916[] = {element(get(get(get(get(gl_37453, NM(236), SITE(44789)), NM(1717), SITE(44790)), NM(878), SITE(44791)), NM(53), SITE(44792)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t71915, NM(1726), SITE(44793), t71916, uint32_t(4)); }); });
(void)({ const Value t71917 = gl_37453; ({ const Value t71918[] = {TX(2466), ({ const Value t71919[] = {d_37463}; construct(global(NM(528), SITE(44794)), t71919, uint32_t(1)); }), Value(30.0)}; invoke(t71917, NM(818), SITE(44795), t71918, uint32_t(3)); }); });
return undefined;
}
Value w4492(const Call& c) { (void)c;  return Value(f4492(c[0], c[1], c[2])); }
// function 113756
Value w4496(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_37479 = c.fn->held_()[0];   
Value t_37492 = ({ const Value t71959 = gl_37479; ({ const Value t71960[] = {Value(256.0), Value(256.0)}; invoke(t71959, NM(1344), SITE(44842), t71960, uint32_t(2)); }); });
(void)({ const Value t71961 = gl_37479; ({ const Value t71962[] = {t_37492, call(G.canopy2_3798, undefined, nullptr, uint32_t(0))}; invoke(t71961, NM(176), SITE(44843), t71962, uint32_t(2)); }); });
return t_37492;
}
// W9 114189
Value f4564(double a2_37903, Value h4_37904, double M7_37882, double wide4_37879, Value seed2_37881, double H6_37880) { 
return listed({Value(((((a2_37903 / M7_37882) * wide4_37879) * 4.0) + double(i32(num(seed2_37881)) & i32(63.0)))), Value(((num(h4_37904) * H6_37880) * 1.4))});
}
// function 117011
Value w4617(const Call& c) { (void)c;   const Value b_38213 = c.fn->held_()[0];  Value v_38215 = c[0]; Value e_38216 = c[1]; 
return Value((num(element(b_38213, e_38216)) - num(v_38215)));
}
// function 117059
Value w4625(const Call& c) { (void)c;   const Value q2_38260 = c.fn->held_()[0];  Value x_38263 = c[0]; 
return Value((Jround((num(x_38263) - num(element(get(q2_38260, NM(7), SITE(45381)), 0.0)))) * 4.0));
}
// wide 117649
Value w4748(const Call& c) { (void)c;   const Value X__38659 = c.fn->held_()[0]; const Value skin3_38660 = c.fn->held_()[1]; const Value W9_38635 = c.fn->held_()[2]; const Value E2_38391 = c.fn->held_()[3]; const Value len2_38403 = c.fn->held_()[4];  Value y_38856 = c[0]; 
return f4722(y_38856, ({ const Value t74354 = skin3_38660; ({ const Value t74355[] = {y_38856}; invoke(t74354, NM(376), SITE(46203), t74355, uint32_t(1)); }); }), W9_38635, E2_38391, len2_38403);
}
// lit7 138127
Value f4945(Value v_40123, Value k_40121) { 
return ({ const Value t76468 = v_40123; ({ const Value t76469[] = {Value(function(w4946, "", 2, {k_40121}, 2))}; invoke(t76468, NM(16), SITE(47313), t76469, uint32_t(1)); }); });
}
// outline2 139647
Value f4960(Value form2_40236, Value w_40237, Value h4_40238, Value turn5_40239) { Globals& G = *now_; 
Value f3_40240 = element(G.FORM3_4428, form2_40236); Value q2_40241 = Value(array()); double cs2_40242 = std::cos(num(turn5_40239)); double sn_40243 = std::sin(num(turn5_40239));
{ double i_40244 = 0.0;
for (; (i_40244 < 56.0); (i_40244 = (i_40244 + 1.0))) {
{
double a2_40245 = (((i_40244 / 56.0) * 2.0) * M_PI); double x_40246 = std::cos(a2_40245); double y_40247 = std::sin(a2_40245); Value n3_40248 = element(f3_40240, ((y_40247 >= 0.0) ? ((x_40246 >= 0.0) ? 0.0 : 1.0) : ((x_40246 < 0.0) ? 2.0 : 3.0))); double r_40249 = Jpow((Jpow(std::fabs(x_40246), num(n3_40248)) + Jpow(std::fabs(y_40247), num(n3_40248))), ((-1.0) / num(n3_40248))); double X_40250 = (((x_40246 * r_40249) * num(w_40237)) / 2.0); double Y_40251 = ((({ double t76754 = ((y_40247 * r_40249) * ({ double t76753 = (1.0 - num(element(f3_40240, 4.0))); (t76753 + ((num(element(f3_40240, 4.0)) * x_40246) * r_40249)); })); (t76754 + ((num(element(f3_40240, 5.0)) * x_40246) * r_40249)); }) * num(h4_40238)) / 2.0);
(void)({ const Value t76755 = q2_40241; ({ const Value t76756[] = {listed({Value(((X_40250 * cs2_40242) - (Y_40251 * sn_40243))), Value(((X_40250 * sn_40243) + (Y_40251 * cs2_40242)))})}; invoke(t76755, NM(2), SITE(47536), t76756, uint32_t(1)); }); });
}
} }
return q2_40241;
}
// arm2 142630
Value f4988(Value c2_40463, Value a2_40464, double i_40465, double shx_40466, Value shy_40467, Value tint4_40468) { Globals& G = *now_; 
Value cloth4_40469 = (({ Value t77088 = tint4_40468; equal(t77088, get(get(a2_40464, NM(116), SITE(47704)), NM(48), SITE(47705))); }) ? get(get(a2_40464, NM(116), SITE(47700)), NM(176), SITE(47701)) : get(get(a2_40464, NM(116), SITE(47702)), NM(352), SITE(47703)));
(void)(tint4_40468 = get(get(a2_40464, NM(116), SITE(47706)), NM(48), SITE(47707)));
Value s2_40470 = get(a2_40464, NM(77), SITE(47708)); double r_40471 = (truthy(i_40465) ? 1.0 : (-1.0)); double h4_40472 = (9.0 + (i_40465 * 2.0)); double side7_40473 = std::fabs(G.Fs_4555); Value dx_40474 = element(s2_40470, h4_40472); Value dy_40475 = element(s2_40470, (h4_40472 + 1.0));
(void)({ double t77089 = (num(shy_40467) - 0.02); Value t77090 = add(Value(shx_40466), dx_40474); Value t77091 = add(Value((num(shy_40467) - 0.02)), dy_40475); double t77092 = G.UA_4524; f4986(Value(shx_40466), Value(t77089), t77090, t77091, Value(t77092), Value(G.FA_4525), Value((-1.0))); });
double wide4_40476 = (less(element(s2_40470, 13.0), Value(1.0), 1) ? (num(element(s2_40470, 13.0)) - 1.0) : 0.0); double close3_40477 = (less(element(s2_40470, 13.0), Value(0.0), 0) ? (-num(element(s2_40470, 13.0))) : 0.0); double o_40478 = (r_40471 * num(({ const Value t77093[] = {Value(0.16), Value(0.2), Value(side7_40473)}; call(G.mix13_4506, undefined, t77093, uint32_t(3)); }))); double q2_40479 = (r_40471 * num((truthy(wide4_40476) ? ({ const Value t77094[] = {Value(0.25), Value(0.46), Value(wide4_40476)}; call(G.mix13_4506, undefined, t77094, uint32_t(3)); }) : Value((truthy(close3_40477) ? ((close3_40477 / 2.0) + 0.02) : (less(dy_40475, Value(0.4), 1) ? 0.34 : (less(dy_40475, Value(0.05), 1) ? 0.13 : (less(dx_40474, Value(0.0), 0) ? 0.15 : ((less(dx_40474, Value(0.12), 1) && less(dy_40475, Value((-0.33)), 1)) ? 0.14 : (less(dx_40474, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_40480 = (r_40471 * (truthy(wide4_40476) ? 0.28 : ((less(dx_40474, Value(0.0), 0) && less(dy_40475, Value((-0.5)), 1)) ? 0.42 : ((less(dy_40475, Value(0.05), 1) && less(dy_40475, Value(0.4), 2)) ? 0.4 : (less(dy_40475, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t77101 = ({ const Value t77095[] = {Value(shx_40466), Value(o_40478)}; call(G.fx_4556, undefined, t77095, uint32_t(2)); }); Value t77102 = ({ const Value t77096[] = {Value((num(shy_40467) - 0.03))}; call(G.fy_4557, undefined, t77096, uint32_t(1)); }); Value t77103 = ({ const Value t77097[] = {element(G.J3_4550, 0.0), Value(e_40480)}; call(G.fx_4556, undefined, t77097, uint32_t(2)); }); Value t77104 = ({ const Value t77098[] = {element(G.J3_4550, 1.0)}; call(G.fy_4557, undefined, t77098, uint32_t(1)); }); Value t77105 = ({ const Value t77099[] = {element(G.J3_4550, 2.0), Value(q2_40479)}; call(G.fx_4556, undefined, t77099, uint32_t(2)); }); Value t77106 = ({ const Value t77100[] = {element(G.J3_4550, 3.0)}; call(G.fy_4557, undefined, t77100, uint32_t(1)); }); f4987(c2_40463, 0.078, t77101, t77102, t77103, t77104, t77105, t77106, tint4_40468, cloth4_40469); });
if ((i_40465 == 1.0)) {
{
(void)({ const Value t77108 = ({ const Value t77107[] = {element(G.J3_4550, 2.0), Value(q2_40479)}; call(G.fx_4556, undefined, t77107, uint32_t(2)); }); set(a2_40464, NM(1881), t77108, SITE(47709)); t77108; });
(void)({ const Value t77110 = ({ const Value t77109[] = {element(G.J3_4550, 3.0)}; call(G.fy_4557, undefined, t77109, uint32_t(1)); }); set(a2_40464, NM(637), t77110, SITE(47710)); t77110; });
}
} else {
{
(void)({ const Value t77112 = ({ const Value t77111[] = {element(G.J3_4550, 2.0), Value(q2_40479)}; call(G.fx_4556, undefined, t77111, uint32_t(2)); }); set(a2_40464, NM(1169), t77112, SITE(47711)); t77112; });
(void)({ const Value t77114 = ({ const Value t77113[] = {element(G.J3_4550, 3.0)}; call(G.fy_4557, undefined, t77113, uint32_t(1)); }); set(a2_40464, NM(1170), t77114, SITE(47712)); t77114; });
}
}
if (less(G.Fk_4553, Value(14.0), 3)) {
{
(void)({ const Value t77115 = get(get(a2_40464, NM(116), SITE(47713)), NM(84), SITE(47714)); set(c2_40463, NM(25), t77115, SITE(47715)); t77115; });
(void)({ const Value t77116 = tint4_40468; set(c2_40463, NM(173), t77116, SITE(47716)); t77116; });
(void)({ const double t77117 = 0.8; set(c2_40463, NM(177), Value(t77117), SITE(47717)); t77117; });
(void)({ const Value t77118 = c2_40463; invoke(t77118, NM(174), SITE(47718), nullptr, uint32_t(0)); });
(void)({ const Value t77119 = c2_40463; ({ const Value t77120[] = {({ const Value t77121[] = {element(G.J3_4550, 2.0), Value(q2_40479)}; call(G.fx_4556, undefined, t77121, uint32_t(2)); }), ({ const Value t77122[] = {element(G.J3_4550, 3.0)}; call(G.fy_4557, undefined, t77122, uint32_t(1)); }), Value((0.042 * num(G.Fk_4553))), Value(0.0), Value(G.TAU63_4500)}; invoke(t77119, NM(190), SITE(47719), t77120, uint32_t(5)); }); });
(void)({ const Value t77123 = c2_40463; invoke(t77123, NM(176), SITE(47720), nullptr, uint32_t(0)); });
(void)({ const Value t77124 = c2_40463; invoke(t77124, NM(178), SITE(47721), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 156275
Value w5157(const Call& c) { (void)c;   Box* bodily_41109 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_41051 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_41333 = c[0]; 
return Value(!f5155(x_41333, FAULTS2_41051));
}
// run9 157663
Value w5235(const Call& c) { (void)c;     Value v_41571 = c[0]; Value a2_41572 = restArgs(c, 1); 
return (equal(Value(kindOf(v_41571)), TX(115)) ? ({ Arr* t79522 = array(1); spread(t79522, a2_41572); const Value t79522r = call(v_41571, undefined, t79522->a, uint32_t(t79522->n)); keep(t79522); t79522r; }) : v_41571);
}
// waiting 157664
Value f5236(Value s2_41573, Box* n3_41468, Box* ctx_41469, Value D10_41467) { Globals& G = *now_; 
if ((!truthy(get(s2_41573, NM(2039), SITE(49771))) || (f5230(s2_41573, D10_41467) < 1.0))) {
return null;
}
Value x_41574 = f5231(s2_41573, n3_41468, D10_41467); Value p_41575 = ({ const bool t79523 = less(get(x_41574, NM(140), SITE(49772)), Value(18.0), 0); !t79523 ? Value(t79523) : get(get(s2_41573, NM(2039), SITE(49773)), NM(463), SITE(49774)); }); Value k_41576 = ({ const Value t79524 = G.ORDER2_4898; ({ const Value t79525[] = {Value(function(w5237, "", 1, {p_41575, x_41574}, 2))}; invoke(t79524, NM(370), SITE(49775), t79525, uint32_t(1)); }); });
return ({ const Value t79526 = k_41576; truthy(t79526) ? t79526 : null; });
}
Value w5236(const Call& c) { (void)c; Box* n3_41468 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_41469 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_41467 = c.fn->held_()[2]; return Value(f5236(c[0], n3_41468, ctx_41469, D10_41467)); }
// level 157848
Value w5247(const Call& c) { (void)c;   Box* n3_41468 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_41467 = c.fn->held_()[1];  Value s2_41606 = c[0]; 
return Value((!!truthy(({ Value t79584; t79584 = get(({ const Value t79585 = get(s2_41606, NM(2039), SITE(49820)); if (t79585.none()) goto L79583; get(t79585, NM(196), SITE(49821)); }), NM(438), SITE(49822)); L79583: t79584; })) || (f5230(s2_41606, D10_41467) > 8.0)));
}
// function 158439
Value w5289(const Call& c) { Globals& G = *now_; (void)c;     Value c2_41768 = c[0]; 
return Value(equal(get(({ Value t80063 = G.CARS4_4928; element(t80063, get(c2_41768, NM(135), SITE(50180))); }), NM(56), SITE(50181)), TX(1279)));
}
// function 159961
Value w5375(const Call& c) { (void)c;     Value x_42063 = c[0]; 
return get(x_42063, NM(140), SITE(51251));
}
// usual2 160037
Value f5389(Value s2_42100, Value e_42101) { Globals& G = *now_; 

if (truthy(get(e_42101, NM(2163), SITE(51317)))) {
return Value((f5390(get(e_42101, NM(2163), SITE(51318)), e_42101, s2_42100) * 1.01));
}
Value f3_42103 = ({ const Value t81288[] = {e_42101, get(e_42101, NM(2155), SITE(51319))}; call(G.fieldOf_5142, undefined, t81288, uint32_t(2)); }); Value p_42104 = ({ const Value t81289[] = {s2_42100, get(e_42101, NM(2155), SITE(51320))}; call(G.person5_5036, undefined, t81289, uint32_t(2)); });
return (truthy(f3_42103) ? Value(({ double t81290 = f5390(get(f3_42103, NM(135), SITE(51321)), e_42101, s2_42100); (t81290 * num(get(f3_42103, NM(158), SITE(51322)))); })) : ({ double t81296 = ({ double t81291 = f5390(get(p_42104, NM(135), SITE(51323)), e_42101, s2_42100); (t81291 * num(get(p_42104, NM(879), SITE(51324)))); }); add(Value(t81296), ({ const Value t81295 = ({ Value t81293; t81293 = ({ const Value t81294 = get(e_42101, NM(251), SITE(51325)); if (t81294.none()) goto L81292; get(t81294, NM(398), SITE(51326)); }); L81292: t81293; }); truthy(t81295) ? t81295 : Value(0.0); })); }));
}
// without4 160746
Value f5448(Value s2_42351) { Globals& G = *now_; 
Value swap3_42352 = Value(function(w5449, "swap3", 1, {}, 2)); Value e_42353 = get(s2_42351, NM(2090), SITE(52625));
(void)({ const Value t82491 = get(s2_42351, NM(1417), SITE(52626)); ({ const Value t82492[] = {swap3_42352}; invoke(t82491, NM(21), SITE(52627), t82492, uint32_t(1)); }); });
(void)f5449(get(s2_42351, NM(2082), SITE(52628)));
(void)({ const Value t82495 = ({ const Value t82493 = get(s2_42351, NM(1774), SITE(52629)); ({ const Value t82494[] = {Value(function(w5450, "", 1, {}, 2))}; invoke(t82493, NM(52), SITE(52630), t82494, uint32_t(1)); }); }); set(s2_42351, NM(1774), t82495, SITE(52631)); t82495; });
(void)({ const Value t82499 = ({ const Value t82497 = ({ const Value t82496 = get(s2_42351, NM(2087), SITE(52632)); truthy(t82496) ? t82496 : Value(array()); }); ({ const Value t82498[] = {Value(function(w5451, "", 1, {}, 2))}; invoke(t82497, NM(52), SITE(52633), t82498, uint32_t(1)); }); }); set(s2_42351, NM(2087), t82499, SITE(52634)); t82499; });
(void)({ const Value t82503 = ({ const Value t82501 = ({ const Value t82500 = get(s2_42351, NM(428), SITE(52635)); truthy(t82500) ? t82500 : Value(array()); }); ({ const Value t82502[] = {Value(function(w5452, "", 1, {}, 2))}; invoke(t82501, NM(52), SITE(52636), t82502, uint32_t(1)); }); }); set(s2_42351, NM(428), t82503, SITE(52637)); t82503; });
if (!truthy(get(get(s2_42351, NM(1982), SITE(52638)), NM(403), SITE(52639)))) {
{
(void)({ const double t82504 = 1.0; set(get(s2_42351, NM(1982), SITE(52640)), NM(403), Value(t82504), SITE(52641)); t82504; });
for (Walk t82505(listed({TX(3663), TX(3664), TX(2793), TX(3665), TX(3223), TX(921)})); t82505.next();) { Value k_42359 = t82505.now();
if (truthy(element(s2_42351, k_42359))) {
(void)({ const Value t82507 = ({ const Value t82506[] = {element(s2_42351, k_42359)}; call(G.renamed_5159, undefined, t82506, uint32_t(1)); }); put(s2_42351, k_42359, t82507); t82507; });
}
}
}
}
if (truthy(({ const Value t82514 = ({ const Value t82508 = e_42353; !truthy(t82508) ? t82508 : Value(equal(get(e_42353, NM(56), SITE(52642)), TX(3216))); }); !truthy(t82514) ? t82514 : ({ const Value t82513 = ({ const Value t82509 = G.GONE_4619; ({ const Value t82510[] = {get(e_42353, NM(937), SITE(52643))}; invoke(t82509, NM(57), SITE(52644), t82510, uint32_t(1)); }); }); truthy(t82513) ? t82513 : ({ const Value t82511 = G.GONE_4619; ({ const Value t82512[] = {get(e_42353, NM(2163), SITE(52645))}; invoke(t82511, NM(57), SITE(52646), t82512, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t82515 = 5.0; set(e_42353, NM(937), Value(t82515), SITE(52647)); t82515; });
(void)({ const double t82516 = 23.0; set(e_42353, NM(2163), Value(t82516), SITE(52648)); t82516; });
(void)({ const Value t82519 = ({ const Value t82517 = get(e_42353, NM(2156), SITE(52649)); ({ const Value t82518[] = {Value(function(w5453, "", 1, {}, 2))}; invoke(t82517, NM(16), SITE(52650), t82518, uint32_t(1)); }); }); set(e_42353, NM(2156), t82519, SITE(52651)); t82519; });
}
}
(void)({ const Value t82520 = G.TALE_5184; ({ const Value t82521[] = {s2_42351}; invoke(t82520, NM(1215), SITE(52652), t82521, uint32_t(1)); }); });
return s2_42351;
}
// under14 161503
Value f5506(Value p2_42472, double x02_42466, double W9_42464, double g_42475, Value A3_42462, double S37_42463) { 
return ({ const Value t83062 = p2_42472; ({ const Value t83063[] = {Value((x02_42466 + (W9_42464 / 2.0))), Value(g_42475), Value(((num(lengthOf(A3_42462, SITE(53101))) * S37_42463) * 0.52)), Value(0.008), TX(3811), Value(0.0)}; invoke(t83062, NM(231), SITE(53102), t83063, uint32_t(6)); }); });
}
// function 161916
Value w5564(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42616 = c.fn->held_()[0];  Value p2_42696 = c[0]; 
(void)({ const Value t83442[] = {p2_42696, made(SHAPE(880), {Value(1.0), ({ const Value t83443 = get(s2_42616, NM(2233), SITE(53315)); !t83443.none() ? t83443 : Value(3.0); })})}; call(G.pizza_1720, undefined, t83442, uint32_t(2)); });
return undefined;
}
// wall5 164050
Value f5727(Value f3_43337, Value p_43299, Value X_43294, Value a0_43312, Value B13_43298) { 
return ({ const Value t84863 = p_43299; ({ const Value t84864[] = {({ const Value t84865[] = {a0_43312}; call(X_43294, undefined, t84865, uint32_t(1)); }), B13_43298, f3_43337}; invoke(t84863, NM(53), SITE(54156), t84864, uint32_t(3)); }); });
}
// function 164866
Value w5778(const Call& c) { (void)c;   const Value s2_43452 = c.fn->held_()[0];  Value p2_43508 = c[0]; 
return ({ const Value t85594 = p2_43508; ({ const Value t85595[] = {Value(0.0), Value(0.0), Value(function(w5779, "", 1, {s2_43452}, 2)), Value(0.0), Value(0.95)}; invoke(t85594, NM(447), SITE(54518), t85595, uint32_t(5)); }); });
}
// function 166071
Value w5876(const Call& c) { (void)c;   const Value t_43730 = c.fn->held_()[0]; const Value X_43726 = c.fn->held_()[1]; const Value u_43731 = c.fn->held_()[2];  Value p_43735 = c[0]; 
if (less(t_43730, Value(12.2), 1)) {
(void)({ const Value t86329 = p_43735; ({ const Value t86330[] = {add(X_43726, Value(1.5)), Value(0.0), Value(function(w5877, "", 1, {}, 2))}; invoke(t86329, NM(447), SITE(54873), t86330, uint32_t(3)); }); });
} else {
(void)({ const Value t86331 = p_43735; ({ const Value t86332[] = {X_43726, Value(0.19), Value(function(w5878, "", 1, {u_43731, t_43730}, 2))}; invoke(t86331, NM(447), SITE(54874), t86332, uint32_t(3)); }); });
}
return undefined;
}
// fx 166211
Value w5896(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43797 = c.fn->held_()[0]; const double dead2_43792 = num(c.fn->held_()[1]); const Value G17_43790 = c.fn->held_()[2]; const Value d_43788 = c.fn->held_()[3]; const Value bad_43800 = c.fn->held_()[4];  Value x_43804 = c[0]; Value V4_43805 = c[1]; 
if ((less(t_43797, Value(0.7), 1) && less(t_43797, Value((dead2_43792 + 2.0)), 0))) {
(void)({ const Value t86461[] = {x_43804, V4_43805, G17_43790, get(d_43788, NM(135), SITE(54975)), t_43797, Value(6.0), (truthy(bad_43800) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t86463 = (truthy(bad_43800) ? 0.7 : 0.34); (t86463 * (1.0 - num(({ const Value t86462[] = {t_43797, Value(dead2_43792), Value((dead2_43792 + 2.0))}; call(G.S19_5401, undefined, t86462, uint32_t(3)); })))); }))}; call(G.hazy_5417, undefined, t86461, uint32_t(8)); });
}
return undefined;
}
// leaves3 166326
Value f5934(Value c2_43923, Value d_43924) { 
const Value t86613 = c2_43923; needObject(t86613); Value P15_43925 = get(t86613, NM(663), SITE(55095)); Value G17_43926 = get(t86613, NM(441), SITE(55096)); Value X_43927 = add(get(G17_43926, NM(561), SITE(55097)), Value(0.42)); double t0_43928 = 5.0; double t1_43929 = 5.55; double len2_43930 = 15.0; double x02_43931 = (num(get(G17_43926, NM(563), SITE(55098))) - 0.3); double mid5_43932 = (num(add(add(Value((num(get(G17_43926, NM(563), SITE(55099))) - 1.2)), X_43927), Value(1.1))) / 2.0);
return made(SHAPE(932), {Value(len2_43930), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len2_43930 - 0.1)), Value(function(w5935, "view", 1, {Value(mid5_43932), G17_43926}, 2)), listed({listed({Value(1.4), TX(2821), TX(4442)}), listed({Value(9.4), TX(2821), TX(4443)})}), listed({listed({Value(0.8), TX(4444), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4444), Value(0.0), Value(0.3)}), listed({Value((t0_43928 - 0.5)), TX(4445), Value(4.0), Value(0.4), Value((t0_43928 - 0.2))}), listed({Value(t0_43928), TX(1460), Value(5.0), Value(0.3)}), listed({Value(t1_43929), TX(4446), Value(4.0), Value(0.7)}), listed({Value((t1_43929 + 0.02)), TX(3980), Value(2.0), Value(0.7)})}), Value(function(w5936, "at", 1, {Value(t0_43928), Value(t1_43929), X_43927, d_43924, G17_43926, Value(x02_43931)}, 0))});
}
Value w5934(const Call& c) { (void)c;  return Value(f5934(c[0], c[1])); }
// function 166381
Value w5954(const Call& c) { (void)c;   const Value P15_43981 = c.fn->held_()[0];  Value m3_43998 = c[0]; 
return ({ const Value t86739 = ({ const Value t86737 = m3_43998; !truthy(t86737) ? t86737 : Value(({ Value t86736 = get(m3_43998, NM(7), SITE(55195)); less(t86736, Value((num(get(P15_43981, NM(12), SITE(55196))) - 0.5)), 1); })); }); !truthy(t86739) ? t86739 : Value(({ Value t86738 = get(m3_43998, NM(7), SITE(55197)); less(t86738, add(get(P15_43981, NM(315), SITE(55198)), Value(0.4)), 0); })); });
}
// at 166435
Value w5978(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44043 = c.fn->held_()[0]; const Value G17_44044 = c.fn->held_()[1]; const double hit2_44045 = num(c.fn->held_()[2]); const Value d_44049 = c.fn->held_()[3];  Value t_44053 = c[0]; 
double dx_44054 = f5975(t_44053, hit2_44045); Value a2_44055 = ({ Value t86834 = listed({listed({Value(0.0), add(get(P15_44043, NM(315), SITE(55262)), Value(0.4)), TX(65)}), listed({Value(3.0), add(get(P15_44043, NM(315), SITE(55263)), Value(0.4)), TX(65)}), listed({Value(5.4), add(get(G17_44044, NM(561), SITE(55264)), Value(0.85)), TX(807)}), listed({Value(8.0), add(get(G17_44044, NM(561), SITE(55265)), Value(0.85)), TX(982)})}); f5602(t_44053, TX(2667), t86834, made(SHAPE(209), {Value((-1.0))})); }); Value b_44056 = ({ Value t86835 = listed({listed({Value(0.0), add(get(P15_44043, NM(315), SITE(55266)), Value(1.1)), TX(65)}), listed({Value(3.4), add(get(P15_44043, NM(315), SITE(55267)), Value(1.1)), TX(65)}), listed({Value(6.2), add(get(G17_44044, NM(561), SITE(55268)), Value(1.45)), TX(4405)})}); f5602(t_44053, TX(4460), t86835, made(SHAPE(209), {Value((-1.0))})); }); Value r_44057 = ({ Value t86836 = listed({listed({Value(0.0), Value((num(get(P15_44043, NM(12), SITE(55269))) - 0.6)), TX(65)}), listed({Value(5.8), Value((num(get(P15_44043, NM(12), SITE(55270))) - 0.6)), TX(65)}), listed({Value(7.2), Value((num(get(G17_44044, NM(563), SITE(55271))) - 1.35)), TX(807)})}); f5602(t_44053, TX(2821), t86836, made(SHAPE(209), {Value(1.0)})); }); double q2_44058 = (1.0 - std::exp(((-Jmax(0.0, (num(t_44053) - hit2_44045))) * 2.4)));
Value w_44059 = ({ const Value t86837[] = {Value(((num(t_44053) - hit2_44045) / 0.9))}; call(G.clamp40_5397, undefined, t86837, uint32_t(1)); });
return made(SHAPE(961), {made(SHAPE(967), {Value(dx_44054), Value(({ double t86838 = ((-0.09) * num(w_44059)); (t86838 * (1.0 - num(w_44059))); })), Value((dx_44054 / 0.4)), Value((dx_44054 / 0.4)), Value(0.0), Value(false), Value((less(t_44053, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t86841 = listed({({ const Value t86839 = d_44049; ({ const Value t86840[] = {t_44053}; invoke(t86839, NM(53), SITE(55272), t86840, uint32_t(1)); }); }), a2_44055, b_44056, r_44057}); ({ const Value t86842[] = {Value(function(w5979, "", 1, {P15_44043}, 2))}; invoke(t86841, NM(52), SITE(55273), t86842, uint32_t(1)); }); }), listed({Value(function(w5980, "", 1, {P15_44043, t_44053, Value(hit2_44045)}, 2))}), listed({Value(function(w5981, "", 1, {P15_44043, t_44053, Value(dx_44054), G17_44044, Value(hit2_44045), Value(q2_44058)}, 2))}), Value(function(w5984, "fx", 2, {Value(hit2_44045), t_44053}, 2))});
}
// fx 166549
Value w6011(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_44136 = c.fn->held_()[0]; const Value G17_44124 = c.fn->held_()[1]; const Value t_44135 = c.fn->held_()[2];  Value x_44145 = c[0]; Value V4_44146 = c[1]; 
if (truthy(run9_44136)) {
(void)({ const Value t87021[] = {x_44145, V4_44146, G17_44124, Value(19.0), t_44135, Value(9.0), (less(t_44135, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_5417, undefined, t87021, uint32_t(8)); });
}
return undefined;
}
// function 166680
Value w6032(const Call& c) { (void)c;   const Value X_44261 = c.fn->held_()[0]; const double py2_44262 = num(c.fn->held_()[1]); const Value hot3_44260 = c.fn->held_()[2]; const Value G17_44237 = c.fn->held_()[3];  Value p_44267 = c[0]; 
return f6034(p_44267, X_44261, py2_44262, hot3_44260, G17_44237);
}
// function 166875
Value w6067(const Call& c) { (void)c;   const double hx7_44412 = num(c.fn->held_()[0]); const Value hy2_44413 = c.fn->held_()[1]; const Value c2_44394 = c.fn->held_()[2]; const double tilt2_44411 = num(c.fn->held_()[3]); const Value d_44396 = c.fn->held_()[4]; const Value G17_44395 = c.fn->held_()[5];  Value p_44420 = c[0]; 
(void)({ const Value t87531 = p_44420; ({ const Value t87532[] = {Value(hx7_44412), hy2_44413, Value(function(w6068, "", 1, {c2_44394}, 2)), Value(((tilt2_44411 * num(d_44396)) * 1.75)), Value(1.0)}; invoke(t87531, NM(447), SITE(55697), t87532, uint32_t(5)); }); });
if ((tilt2_44411 > 0.8)) {
{
double a2_44422 = (hx7_44412 - (num(d_44396) * 0.13)); double y_44423 = (num(hy2_44413) - 0.03);
(void)({ const Value t87533 = p_44420; ({ const Value t87534[] = {listed({listed({Value(a2_44422), Value(y_44423)}), listed({Value((a2_44422 - (num(d_44396) * 0.03))), Value((num(get(G17_44395, NM(2235), SITE(55698))) - 0.12))})}), TX(4549), Value(0.014)}; invoke(t87533, NM(198), SITE(55699), t87534, uint32_t(3)); }); });
}
}
return undefined;
}
// pipe4 166981
Value f6095(Value c2_44515) { Globals& G = *now_; 
const Value t87688 = c2_44515; needObject(t87688); Value G17_44516 = get(t87688, NM(441), SITE(55778)); bool lift6_44517 = equal(get(c2_44515, NM(936), SITE(55779)), TX(2931)); double up6_44518 = (lift6_44517 ? 1.55 : 0.0); double F6_44519 = (lift6_44517 ? 0.0 : (-G.DEEP5_5207)); double X_44520 = (lift6_44517 ? (({ Value t87689 = get(get(G17_44516, NM(562), SITE(55780)), NM(7), SITE(55781)); (num(t87689) - num(get(get(G17_44516, NM(562), SITE(55782)), NM(152), SITE(55783)))); }) - 0.02) : (num(get(G17_44516, NM(154), SITE(55784))) - 1.25)); double y02_44521 = (num(add(Value(up6_44518), get(G17_44516, NM(557), SITE(55785)))) - 0.08); double mx_44522 = (X_44520 + 0.75); Value HITS_44523 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(885), {TX(3974), listed({Value((X_44520 + 0.3)), Value((lift6_44517 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_44515, NM(936), SITE(55786)), TX(3974)})}), ({ Arr* t87690 = array(3); spread(t87690, ({ const Value t87691[] = {HITS_44523, TX(3979)}; call(G.cue_5241, undefined, t87691, uint32_t(2)); })); t87690->push(listed({Value(1.28), TX(3980)})); spread(t87690, ({ const Value t87692[] = {({ const Value t87693[] = {Value(2.82), Value(4.6)}; call(G.backs2_5237, undefined, t87693, uint32_t(2)); }), TX(3975)}; call(G.cue_5241, undefined, t87692, uint32_t(2)); })); Value{t87690}; }), Value(function(w6096, "at", 1, {c2_44515, Value(mx_44522), Value(F6_44519), Value(y02_44521), Value(X_44520), HITS_44523, Value(up6_44518), Value(lift6_44517)}, 0))});
}
Value w6095(const Call& c) { (void)c;  return Value(f6095(c[0])); }
// function 167124
Value w6127(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_44631 = c.fn->held_()[0]; const bool a2_44628 = truthy(c.fn->held_()[1]); const Value i1_44613 = c.fn->held_()[2]; const Value t_44627 = c.fn->held_()[3]; const Value i2_44614 = c.fn->held_()[4]; const Value H1_44615 = c.fn->held_()[5]; const Value H22_44619 = c.fn->held_()[6]; const Value c2_44611 = c.fn->held_()[7]; const Value G17_44612 = c.fn->held_()[8];  Value p_44638 = c[0]; 
return ({ const Value t87892 = h4_44631; ({ const Value t87893[] = {p_44638, (a2_44628 ? i1_44613 : (less(t_44627, Value(7.15), 0) ? i2_44614 : ({ 0.0; undefined; }))), made(SHAPE(1026), {Value((0.04 * std::sin((num(t_44627) * 4.0)))), (a2_44628 ? H1_44615 : H22_44619), Value(((a2_44628 && equal(get(c2_44611, NM(936), SITE(55901)), TX(2929))) && equal(i1_44613, ({ const Value t87894[] = {get(G17_44612, NM(135), SITE(55902))}; call(G.bodyOf_91, undefined, t87894, uint32_t(1)); }))))})}; invoke(t87892, NM(322), SITE(55903), t87893, uint32_t(3)); }); });
}
// buy 169641
Value f6183(Value c2_44915, Value d_44916) { Globals& G = *now_; 
const Value t88397 = c2_44915; needObject(t88397); Value P15_44917 = get(t88397, NM(663), SITE(56268)); Value G17_44918 = get(t88397, NM(441), SITE(56269)); Value q2_44919 = ({ Value t88398 = G.SELLERS_5553; element(t88398, get(d_44916, NM(125), SITE(56270))); }); Value a2_44920 = ({ const Value t88399[] = {P15_44917}; call(G.spot4_5555, undefined, t88399, uint32_t(1)); }); double bank7_44921 = (truthy(get(d_44916, NM(355), SITE(56271))) ? 1.0 : 0.0); double t1_44922 = (1.0 + (bank7_44921 * 3.0)); double t2_44923 = (t1_44922 + 3.8); double walk6_44924 = (t2_44923 + 3.1); Value w_44925 = ({ const Value t88400[] = {TX(2925), add(a2_44920, Value(0.1)), made(SHAPE(273), {Value(walk6_44924)})}; construct(G.Way2_5242, t88400, uint32_t(3)); });
(void)({ const Value t88406 = ({ const Value t88404 = ({ const Value t88401 = w_44925; ({ const Value t88402[] = {(truthy(({ const Value t88403[] = {G17_44918}; call(G.pushed2_5560, undefined, t88403, uint32_t(1)); })) ? Value((num(get(get(G17_44918, NM(376), SITE(56272)), NM(7), SITE(56273))) - 0.25)) : get(G17_44918, NM(154), SITE(56274))), Value(1.7)}; invoke(t88401, NM(945), SITE(56275), t88402, uint32_t(2)); }); }); ({ const Value t88405[] = {Value((-1.0))}; invoke(t88404, NM(674), SITE(56276), t88405, uint32_t(1)); }); }); ({ const Value t88407[] = {Value(1.0)}; invoke(t88406, NM(75), SITE(56277), t88407, uint32_t(1)); }); });
Value go4_44926 = add(get(w_44925, NM(147), SITE(56278)), Value(0.5)); Value len2_44927 = add(go4_44926, Value(3.6)); Value foot8_44928 = ({ const Value t88408[] = {G17_44918}; call(G.pushed2_5560, undefined, t88408, uint32_t(1)); });

return made(SHAPE(1046), {len2_44927, ({ const Value t88409[] = {P15_44917, G17_44918}; call(G.look5_5556, undefined, t88409, uint32_t(2)); }), (truthy(foot8_44928) ? null : listed({add(go4_44926, Value(0.1))})), Value((truthy(foot8_44928) ? 0.0 : (num(len2_44927) - 0.1))), ({ Arr* t88410 = array(2); spread(t88410, (truthy(bank7_44921) ? listed({listed({Value(0.6), TX(4611), TX(4612)})}) : Value(array()))); t88410->push(listed({Value((t2_44923 + 0.5)), get(q2_44919, NM(936), SITE(56279)), (truthy(({ const double t88413 = Jmod(num(get(d_44916, NM(49), SITE(56280))), 2.0); truthy(t88413) ? Value(t88413) : ({ const Value t88411 = listed({TX(1279), TX(3070)}); ({ const Value t88412[] = {get(G17_44918, NM(56), SITE(56281))}; invoke(t88411, NM(292), SITE(56282), t88412, uint32_t(1)); }); }); })) ? TX(4613) : TX(4614))})); Value{t88410}; }), ({ Arr* t88414 = array(3); t88414->push(listed({Value(t1_44922), TX(736), Value(2.0), Value(0.7)})); t88414->push(listed({Value(t2_44923), TX(1007), Value(0.0), Value(0.7)})); spread(t88414, (truthy(foot8_44928) ? Value(array()) : listed({listed({get(w_44925, NM(147), SITE(56283)), TX(1121), Value(0.0), Value(0.4)})}))); Value{t88414}; }), Value(function(w6185, "at", 1, {Value(walk6_44924), a2_44920, w_44925, q2_44919, c2_44915, G17_44918, d_44916, Value(t1_44922), Value(t2_44923), go4_44926, Value(bank7_44921), P15_44917, foot8_44928}, 0))});
}
// function 303
Value w6431(const Call& c) { (void)c;   const Value F6_45736 = c.fn->held_()[0];  Value id_45740 = c[0]; 
return ({ const Value t91440 = get(F6_45736, NM(661), SITE(59364)); ({ const Value t91441[] = {id_45740}; invoke(t91440, NM(2407), SITE(59365), t91441, uint32_t(1)); }); });
}
// back 1833
Value w6605(const Call& c) { (void)c; Value self = c.self;  const Value figured_46227 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value TOP13_46219 = c.fn->held_()[3]; const Value bodyOf3_46209 = c.fn->held_()[4];  Value p_46606 = c[0]; Value S37_46607 = c[1]; Value D10_46608 = c[2]; 
Value W9_46609 = TX(5472); Value st4_46610 = made(SHAPE(1126), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t93513 = p_46606; ({ const Value t93514[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t93515 = p_46606; ({ const Value t93516[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5473), TX(5474), TX(5475)}; invoke(t93515, NM(1092), SITE(60952), t93516, uint32_t(7)); }); }), TX(5476), Value(1.4)}; invoke(t93513, NM(293), SITE(60953), t93514, uint32_t(5)); }); });
for (Walk t93517(listed({Value((-96.0)), Value(40.0)})); t93517.next();) { Value X_46617 = t93517.now();
{
(void)({ const Value t93518 = p_46606; ({ const Value t93519[] = {f6606(X_46617, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5477)}; invoke(t93518, NM(293), SITE(60954), t93519, uint32_t(3)); }); });
(void)({ const Value t93520 = p_46606; ({ const Value t93521[] = {f6606(X_46617, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t93522 = p_46606; ({ const Value t93523[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1761), TX(5384)}; invoke(t93522, NM(1092), SITE(60955), t93523, uint32_t(6)); }); }), TX(5203), Value(1.0)}; invoke(t93520, NM(293), SITE(60956), t93521, uint32_t(5)); }); });
}
}
(void)({ const Value t93524 = p_46606; ({ const Value t93525[] = {f6606(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5477)}; invoke(t93524, NM(293), SITE(60957), t93525, uint32_t(3)); }); });
(void)({ const Value t93526 = p_46606; ({ const Value t93527[] = {f6606(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t93528 = p_46606; ({ const Value t93529[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1761), TX(5384)}; invoke(t93528, NM(1092), SITE(60958), t93529, uint32_t(6)); }); }), TX(5203), Value(1.0)}; invoke(t93526, NM(293), SITE(60959), t93527, uint32_t(5)); }); });
(void)({ const Value t93530[] = {p_46606, Value((-96.0)), Value((-6.0)), Value(57.0), f6547(D10_46608, TOP13_46219, bodyOf3_46209), made(SHAPE(1175), {Value((-132.0)), Value(132.0), Value(8.4), st4_46610, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_46227, undefined, t93530, uint32_t(6)); });
(void)({ const Value t93531 = p_46606; ({ const Value t93532[] = {get(U2_46208, NM(140), SITE(60960)), Value((-96.0)), Value((-26.0)), Value(7.4), W9_46609}; invoke(t93531, NM(103), SITE(60961), t93532, uint32_t(5)); }); });
(void)({ const Value t93533 = p_46606; ({ const Value t93534[] = {S37_46607, Value(57.0), made(SHAPE(1152), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W9_46609, W9_46609, W9_46609}), TX(5478)})}; invoke(t93533, NM(2558), SITE(60962), t93534, uint32_t(3)); }); });
(void)({ const Value t93535 = p_46606; ({ const Value t93536[] = {S37_46607, get(S37_46607, NM(1126), SITE(60963)), get(S37_46607, NM(303), SITE(60964)), Value(58.4), Value(3.0), TX(5479)}; invoke(t93535, NM(929), SITE(60965), t93536, uint32_t(6)); }); });
(void)({ const Value t93537 = p_46606; ({ const Value t93538[] = {S37_46607, Value(41.0), Value(10.4), W9_46609, made(SHAPE(1153), {st4_46610, TX(5480)})}; invoke(t93537, NM(2559), SITE(60966), t93538, uint32_t(5)); }); });
(void)({ const Value t93539 = p_46606; ({ const Value t93540[] = {add(TX(5481), get(S37_46607, NM(2560), SITE(60967))), Value(40.0), Value((-26.0)), Value(7.0), W9_46609, made(SHAPE(1156), {Value(48.0)})}; invoke(t93539, NM(103), SITE(60968), t93540, uint32_t(6)); }); });
(void)({ const Value t93541 = get(self, NM(1182), SITE(60969)); ({ const Value t93542[] = {Value(function(w6607, "", 2, {clk2_46197, p_46606, W9_46609}, 2))}; invoke(t93541, NM(21), SITE(60970), t93542, uint32_t(1)); }); });
{ double i_46626 = 0.0;
for (; (i_46626 < 4.0); (i_46626 = (i_46626 + 1.0))) {
{
(void)({ const Value t93544 = p_46606; ({ const Value t93545[] = {Value(((-158.0) + (i_46626 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_46626 < 2.0) ? TX(5482) : TX(5483)), TX(5484), Value(0.8)}; invoke(t93544, NM(107), SITE(60971), t93545, uint32_t(8)); }); });
if ((i_46626 < 2.0)) {
(void)({ const Value t93546 = p_46606; ({ const Value t93547[] = {Value(((-155.4) + (i_46626 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_46626) ? TX(233) : TX(5485))}; invoke(t93546, NM(107), SITE(60972), t93547, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// back 2482
Value w6660(const Call& c) { (void)c; Value self = c.self;  const Value U2_46208 = c.fn->held_()[0]; const Value clk2_46197 = c.fn->held_()[1]; const Value SANS3_46211 = c.fn->held_()[2];  Value p_47016 = c[0]; Value S37_47017 = c[1]; Value D10_47018 = c[2]; 
Value Y_47019 = TX(5643); Value A3_47020 = TX(5644); Value W9_47021 = TX(2532);
(void)({ const Value t94486 = p_47016; ({ const Value t94487[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t94488 = p_47016; ({ const Value t94489[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5379), TX(5645), TX(5646)}; invoke(t94488, NM(1092), SITE(61519), t94489, uint32_t(7)); }); }), TX(5280), Value(1.2)}; invoke(t94486, NM(107), SITE(61520), t94487, uint32_t(8)); }); });
for (Walk t94490(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t94490.next();) { const Value t94491 = listOf(t94490.now()); Value a2_47028 = element(t94491, 0.0); Value b_47029 = element(t94491, 1.0);
(void)({ const Value t94492 = p_47016; ({ const Value t94493[] = {a2_47028, b_47029, Value(3.8), add(a2_47028, b_47029)}; invoke(t94492, NM(2572), SITE(61521), t94493, uint32_t(4)); }); });
}
(void)({ const Value t94494 = p_47016; ({ const Value t94495[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t94496 = p_47016; ({ const Value t94497[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5647), TX(5330)}; invoke(t94496, NM(1092), SITE(61522), t94497, uint32_t(6)); }); })}; invoke(t94494, NM(246), SITE(61523), t94495, uint32_t(4)); }); });
(void)({ const Value t94498 = p_47016; ({ const Value t94499[] = {Value(76.0), Value(2.0), Value(91.0), TX(5289)}; invoke(t94498, NM(246), SITE(61524), t94499, uint32_t(4)); }); });
(void)({ const Value t94500 = p_47016; ({ const Value t94501[] = {Value(76.0), Value(2.0), Value(88.0), TX(5205), TX(5575)}; invoke(t94500, NM(712), SITE(61525), t94501, uint32_t(5)); }); });
(void)({ const Value t94502 = p_47016; ({ const Value t94503[] = {S37_47017, get(S37_47017, NM(1126), SITE(61526)), get(S37_47017, NM(303), SITE(61527)), Value(84.0), Value(5.0), TX(5648)}; invoke(t94502, NM(929), SITE(61528), t94503, uint32_t(6)); }); });
(void)({ const Value t94504 = p_47016; ({ const Value t94505[] = {S37_47017, Value(84.0), made(SHAPE(1179), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_47019, Y_47019, TX(5649)}), Value(5.0), TX(5480)})}; invoke(t94504, NM(2558), SITE(61529), t94505, uint32_t(3)); }); });
(void)({ const Value t94506 = p_47016; ({ const Value t94507[] = {S37_47017, Value(60.0), Value(17.0), Y_47019, made(SHAPE(1153), {made(SHAPE(1126), {Value(0.56), Value(0.14), Value(1.0)}), TX(5577)})}; invoke(t94506, NM(2559), SITE(61530), t94507, uint32_t(5)); }); });
(void)({ const Value t94508 = p_47016; ({ const Value t94509[] = {add(TX(5269), get(S37_47017, NM(2560), SITE(61531))), Value(76.0), Value((-26.0)), Value(7.0), TX(5650), made(SHAPE(1156), {Value(54.0)})}; invoke(t94508, NM(103), SITE(61532), t94509, uint32_t(6)); }); });
(void)({ const Value t94510 = p_47016; ({ const Value t94511[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5651), TX(5652), Value(1.0)}; invoke(t94510, NM(107), SITE(61533), t94511, uint32_t(8)); }); });
(void)({ const Value t94512 = p_47016; ({ const Value t94513[] = {get(U2_46208, NM(140), SITE(61534)), Value(100.0), Value(62.0), Value(6.4), TX(5653), made(SHAPE(122), {Value(5.0)})}; invoke(t94512, NM(103), SITE(61535), t94513, uint32_t(6)); }); });
(void)({ const Value t94514 = p_47016; ({ const Value t94515[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t94516 = p_47016; ({ const Value t94517[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5647), TX(5330)}; invoke(t94516, NM(1092), SITE(61536), t94517, uint32_t(6)); }); })}; invoke(t94514, NM(246), SITE(61537), t94515, uint32_t(4)); }); });
(void)({ const Value t94518 = p_47016; ({ const Value t94519[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(5289)}; invoke(t94518, NM(246), SITE(61538), t94519, uint32_t(4)); }); });
(void)({ const Value t94520 = p_47016; ({ const Value t94521[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(5205), TX(5575)}; invoke(t94520, NM(712), SITE(61539), t94521, uint32_t(5)); }); });
{ double k_47030 = 0.0;
for (; (k_47030 <= 20.0); (k_47030 = (k_47030 + 1.0))) {
{
Value w_47031 = ({ const Value t94523[] = {Value(((-60.0) + (12.0 * k_47030)))}; call(clk2_46197, undefined, t94523, uint32_t(1)); }); double c2_47032 = std::cos(num(w_47031)); double s2_47033 = std::sin(num(w_47031)); bool b_47034 = (Jmod(k_47030, 5.0) == 0.0);
(void)({ const Value t94524 = p_47016; ({ const Value t94525[] = {((k_47030 > 13.0) ? TX(5648) : A3_47020), Value((b_47034 ? 2.8 : 1.2)), Value(((-120.0) + (c2_47032 * 49.0))), Value(((-30.0) + (s2_47033 * 49.0))), Value(((-120.0) + (c2_47032 * (b_47034 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_47033 * (b_47034 ? 40.0 : 44.0))))}; invoke(t94524, NM(48), SITE(61540), t94525, uint32_t(6)); }); });
if (b_47034) {
(void)({ const Value t94526 = p_47016; ({ const Value t94527[] = {({ Value t94528 = listed({TX(10), TX(5654), TX(4641), TX(5655), TX(5656)}); element(t94528, (k_47030 / 5.0)); }), Value(((-120.0) + (c2_47032 * 29.0))), Value(((-30.0) + (s2_47033 * 29.0))), Value(11.0), A3_47020, ({ Obj* t94529 = object(2); copyInto(t94529, SANS3_46211); t94529->put(NM(2510), Value(20.0)); Value{t94529}; })}; invoke(t94526, NM(2557), SITE(61541), t94527, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t94530 = p_47016; ({ const Value t94531[] = {TX(3079), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5657)}; invoke(t94530, NM(103), SITE(61542), t94531, uint32_t(5)); }); });
for (Walk t94532(listed({listed({Value((-150.0)), Value(5.0), TX(5180)}), listed({Value((-92.0)), Value(5.0), TX(5658)})})); t94532.next();) { const Value t94533 = listOf(t94532.now()); Value x_47035 = element(t94533, 0.0); Value n3_47036 = element(t94533, 1.0); Value l_47037 = element(t94533, 2.0);
{
(void)({ const Value t94534 = p_47016; ({ const Value t94535[] = {x_47035, Value(62.0), Value(27.0), ({ const Value t94536 = p_47016; ({ const Value t94537[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5647), TX(5330)}; invoke(t94536, NM(1092), SITE(61543), t94537, uint32_t(6)); }); })}; invoke(t94534, NM(246), SITE(61544), t94535, uint32_t(4)); }); });
(void)({ const Value t94538 = p_47016; ({ const Value t94539[] = {x_47035, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1183), {n3_47036, l_47037, W9_47021, TX(5230), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t94538, NM(87), SITE(61545), t94539, uint32_t(6)); }); });
}
}
(void)({ const Value t94540 = p_47016; ({ const Value t94541[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5651), TX(5652), Value(1.0)}; invoke(t94540, NM(107), SITE(61546), t94541, uint32_t(8)); }); });
(void)f6661(TX(5659), Value((-44.0)), Value((-42.0)), 38.0, p_47016);
for (Walk t94542(get(self, NM(186), SITE(61547))); t94542.next();) { const Value t94543 = listOf(t94542.now()); Value x_47038 = element(t94543, 0.0); Value y_47039 = element(t94543, 1.0); Value s2_47040 = element(t94543, 3.0);
(void)f6661(s2_47040, x_47038, add(y_47039, Value(15.4)), 38.0, p_47016);
}
(void)({ const Value t94544 = p_47016; ({ const Value t94545[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5651), TX(5652), Value(1.0)}; invoke(t94544, NM(107), SITE(61548), t94545, uint32_t(8)); }); });
return undefined;
}
// live 2776
Value w6685(const Call& c) { (void)c; Value self = c.self;  const Value clamp54_46199 = c.fn->held_()[0]; const Value volt2_46205 = c.fn->held_()[1]; const Value fuel2_46203 = c.fn->held_()[2]; const Value water5_46202 = c.fn->held_()[3]; const Value clk2_46197 = c.fn->held_()[4]; const Value SANS3_46211 = c.fn->held_()[5]; const Value U2_46208 = c.fn->held_()[6];  Value p_47203 = c[0]; Value S37_47204 = c[1]; Value D10_47205 = c[2]; Value v_47206 = c[3]; 
Value t_47207 = get(v_47206, NM(147), SITE(61783)); Value N8_47208 = TX(5722); Value H6_47209 = TX(419);
(void)({ const Value t94962 = listed({({ const Value t94953[] = {Value((num(({ const Value t94954 = get(t_47207, NM(1970), SITE(61784)); truthy(t94954) ? t94954 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp54_46199, undefined, t94953, uint32_t(3)); }), ({ const Value t94955[] = {t_47207}; call(volt2_46205, undefined, t94955, uint32_t(1)); }), ({ const Value t94956[] = {t_47207, D10_47205}; call(fuel2_46203, undefined, t94956, uint32_t(2)); }), ({ const Value t94957[] = {t_47207}; call(water5_46202, undefined, t94957, uint32_t(1)); }), ({ const Value t94958[] = {Value((num(({ const Value t94959 = get(t_47207, NM(2530), SITE(61785)); truthy(t94959) ? t94959 : Value(0.0); })) / 8.0))}; call(clamp54_46199, undefined, t94958, uint32_t(1)); }), ({ const Value t94960[] = {Value(((num(({ const Value t94961 = get(t_47207, NM(2371), SITE(61786)); !t94961.none() ? t94961 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp54_46199, undefined, t94960, uint32_t(1)); })}); ({ const Value t94963[] = {Value(function(w6686, "", 2, {p_47203, clk2_46197, clamp54_46199, N8_47208, H6_47209, self}, 2))}; invoke(t94962, NM(21), SITE(61787), t94963, uint32_t(1)); }); });
(void)({ const Value t94964 = p_47203; ({ const Value t94965[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5305), TX(5723), Value(0.6)}; invoke(t94964, NM(284), SITE(61788), t94965, uint32_t(8)); }); });
(void)({ const Value t94966 = p_47203; ({ const Value t94967[] = {get(v_47206, NM(927), SITE(61789)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t94968 = v_47206; ({ const Value t94969[] = {TX(5724), TX(5725)}; invoke(t94968, NM(254), SITE(61790), t94969, uint32_t(2)); }); }), ({ Obj* t94970 = object(2); copyInto(t94970, SANS3_46211); t94970->put(NM(2510), Value(24.0)); Value{t94970}; })}; invoke(t94966, NM(2557), SITE(61791), t94967, uint32_t(6)); }); });
(void)({ const Value t94971 = p_47203; ({ const Value t94972[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5305), TX(5723), Value(0.6)}; invoke(t94971, NM(284), SITE(61792), t94972, uint32_t(8)); }); });
(void)({ const Value t94973 = p_47203; ({ const Value t94974[] = {get(v_47206, NM(35), SITE(61793)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t94975 = v_47206; ({ const Value t94976[] = {TX(5724), TX(5725)}; invoke(t94975, NM(254), SITE(61794), t94976, uint32_t(2)); }); }), ({ Obj* t94977 = object(2); copyInto(t94977, SANS3_46211); t94977->put(NM(2510), Value(12.0)); Value{t94977}; })}; invoke(t94973, NM(2557), SITE(61795), t94974, uint32_t(6)); }); });
for (Walk t94978(listed({listed({Value((-74.0)), ({ const Value t94980[] = {Value(((-90.0) + (270.0 * num(f6551(v_47206, Value(240.0), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t94980, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t94981 = p_47203; ({ const Value t94982[] = {S37_47204, get(v_47206, NM(0), SITE(61796))}; invoke(t94981, NM(1411), SITE(61797), t94982, uint32_t(2)); }); })})})); t94978.next();) { const Value t94979 = listOf(t94978.now()); Value X_47215 = element(t94979, 0.0); Value w_47216 = element(t94979, 1.0);
{
(void)({ const Value t94983 = p_47203; ({ const Value t94984[] = {X_47215, Value(8.0), w_47216, TX(5252), Value(44.0), Value(3.0), N8_47208, Value(9.0)}; invoke(t94983, NM(579), SITE(61798), t94984, uint32_t(8)); }); });
(void)({ const Value t94985 = p_47203; ({ const Value t94986[] = {X_47215, Value(8.0), Value(6.4), H6_47209}; invoke(t94985, NM(246), SITE(61799), t94986, uint32_t(4)); }); });
(void)({ const Value t94987 = p_47203; ({ const Value t94988[] = {X_47215, Value(8.0), Value(6.4), Value(0.7), TX(5726)}; invoke(t94987, NM(47), SITE(61800), t94988, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3000
Value w6709(const Call& c) { (void)c;   const Value p_47344 = c.fn->held_()[0];  const Value t95324 = listOf(c[0]); Value c2_47355 = element(t95324, 0.0); Value on13_47356 = element(t95324, 1.0); Value i_47357 = c[1]; 
return ({ const Value t95327 = on13_47356; !truthy(t95327) ? t95327 : ({ const Value t95325 = p_47344; ({ const Value t95326[] = {Value(((-54.0) + (num(i_47357) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_47355}; invoke(t95325, NM(107), SITE(61996), t95326, uint32_t(6)); }); }); });
}
// text 3925
Value w6749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47582 = c[0]; Value px3_47583 = c[1]; Value py2_47584 = c[2]; Value size2_47585 = c[3]; Value color_47586 = c[4]; Value t95750 = c[5]; if (t95750.undef()) t95750 = Value(object()); Value o_47587 = t95750; 
if (truthy(({ const Value t95751 = self; ({ const Value t95752[] = {px3_47583, py2_47584}; invoke(t95751, NM(955), SITE(62247), t95752, uint32_t(2)); }); }))) {
return undefined;
}
if (truthy(({ const Value t95753 = get(o_47587, NM(2567), SITE(62248)); !truthy(t95753) ? t95753 : Value(less(get(self, NM(158), SITE(62249)), Value(0.68), 0)); }))) {
return undefined;
}
if (truthy(get(self, NM(535), SITE(62250)))) {
(void)({ const Value t95754 = self; ({ const Value t95755[] = {s2_47582, px3_47583, py2_47584}; invoke(t95754, NM(2024), SITE(62251), t95755, uint32_t(3)); }); });
}
Value x_47588 = get(self, NM(7), SITE(62252)); double q2_47589 = ({ Value t95757 = ({ const Value t95756 = get(o_47587, NM(302), SITE(62253)); truthy(t95756) ? t95756 : Value((truthy(get(o_47587, NM(2567), SITE(62254))) ? 8.6 : 9.6)); }); Jmax(num(t95757), (num(size2_47585) * num(get(self, NM(158), SITE(62255))))); }); double f3_47590 = (1.0 / num(get(self, NM(158), SITE(62256))));
(void)({ const Value t95758 = x_47588; invoke(t95758, NM(31), SITE(62257), nullptr, uint32_t(0)); });
(void)({ const Value t95759 = x_47588; ({ const Value t95760[] = {px3_47583, add(py2_47584, Value((truthy(get(o_47587, NM(2567), SITE(62258))) ? (0.16 * ((q2_47589 * f3_47590) - num(size2_47585))) : 0.0)))}; invoke(t95759, NM(195), SITE(62259), t95760, uint32_t(2)); }); });
if (truthy(get(o_47587, NM(666), SITE(62260)))) {
(void)({ const Value t95761 = x_47588; ({ const Value t95762[] = {get(o_47587, NM(666), SITE(62261))}; invoke(t95761, NM(583), SITE(62262), t95762, uint32_t(1)); }); });
}
(void)({ const Value t95766 = glue({(truthy(get(o_47587, NM(135), SITE(62263))) ? TX(5808) : TX(2)), ({ const Value t95763 = get(o_47587, NM(4), SITE(62264)); truthy(t95763) ? t95763 : Value(600.0); }), TX(220), Value(q2_47589), TX(5809), ({ Value t95765 = G.FN_103; element(t95765, ({ const Value t95764 = get(o_47587, NM(196), SITE(62265)); truthy(t95764) ? t95764 : TX(3079); })); })}); set(x_47588, NM(24), t95766, SITE(62266)); t95766; });
Value sx_47591 = ({ const Value t95767 = get(o_47587, NM(206), SITE(62267)); truthy(t95767) ? t95767 : Value(1.0); });
if (truthy(get(o_47587, NM(2510), SITE(62268)))) {
(void)(sx_47591 = Value(({ Value t95772 = sx_47591; (num(t95772) * Jmin(1.0, ({ Value t95771 = get(o_47587, NM(2510), SITE(62269)); (num(t95771) / ({ double t95770 = (num(get(({ const Value t95768 = x_47588; ({ const Value t95769[] = {s2_47582}; invoke(t95768, NM(26), SITE(62270), t95769, uint32_t(1)); }); }), NM(27), SITE(62271))) * f3_47590); (t95770 * num(sx_47591)); })); }))); })));
}
(void)({ const Value t95773 = x_47588; ({ const Value t95774[] = {Value((f3_47590 * num(sx_47591))), Value(f3_47590)}; invoke(t95773, NM(170), SITE(62272), t95774, uint32_t(2)); }); });
(void)({ const Value t95775 = color_47586; set(x_47588, NM(25), t95775, SITE(62273)); t95775; });
(void)({ const Value t95777 = ({ const Value t95776 = get(o_47587, NM(287), SITE(62274)); truthy(t95776) ? t95776 : TX(11); }); set(x_47588, NM(28), t95777, SITE(62275)); t95777; });
(void)({ const Value t95779 = ({ const Value t95778 = get(o_47587, NM(113), SITE(62276)); truthy(t95778) ? t95778 : TX(2472); }); set(x_47588, NM(1782), t95779, SITE(62277)); t95779; });
(void)({ const Value t95780 = x_47588; ({ const Value t95781[] = {s2_47582, Value(0.0), Value(0.0)}; invoke(t95780, NM(29), SITE(62278), t95781, uint32_t(3)); }); });
(void)({ const Value t95782 = x_47588; invoke(t95782, NM(38), SITE(62279), nullptr, uint32_t(0)); });
return undefined;
}
// lin 4194
Value w6772(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_47780 = c[0]; Value y02_47781 = c[1]; Value x12_47782 = c[2]; Value y12_47783 = c[3]; Value s2_47784 = restArgs(c, 4); 
Value g_47785 = ({ const Value t96087 = get(self, NM(7), SITE(62481)); ({ const Value t96088[] = {x02_47780, y02_47781, x12_47782, y12_47783}; invoke(t96087, NM(280), SITE(62482), t96088, uint32_t(4)); }); });
(void)({ const Value t96089 = s2_47784; ({ const Value t96090[] = {Value(function(w6773, "", 2, {g_47785, s2_47784}, 2))}; invoke(t96089, NM(21), SITE(62483), t96090, uint32_t(1)); }); });
return g_47785;
}
// zone 4338
Value w6788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_47865 = c[0]; Value f3_47866 = c[1]; Value t_47867 = c[2]; Value r_47868 = c[3]; Value w_47869 = c[4]; Value c2_47870 = c[5]; 
(void)({ const Value t96262 = self; ({ const Value t96263[] = {get(S37_47865, NM(7), SITE(62592)), get(S37_47865, NM(8), SITE(62593)), r_47868, w_47869, c2_47870, ({ const Value t96264 = self; ({ const Value t96265[] = {S37_47865, f3_47866}; invoke(t96264, NM(1411), SITE(62594), t96265, uint32_t(2)); }); }), ({ const Value t96266 = self; ({ const Value t96267[] = {S37_47865, t_47867}; invoke(t96266, NM(1411), SITE(62595), t96267, uint32_t(2)); }); })}; invoke(t96262, NM(47), SITE(62596), t96263, uint32_t(7)); }); });
return undefined;
}
// oilT 4509
Value w6824(const Call& c) { (void)c;     Value t_48045 = c[0]; 
return Value(((num(({ const Value t96553 = get(t_48045, NM(2371), SITE(62795)); !t96553.none() ? t96553 : Value(20.0); })) - 20.0) / 130.0));
}
// bend 5306
Value w6887(const Call& c) { (void)c;     Value r_48361 = c[0]; 
return (less(r_48361, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// back 5307
Value w6888(const Call& c) { Globals& G = *now_; (void)c;     Value p_48362 = c[0]; Value S37_48363 = c[1]; 
Value x_48364 = get(p_48362, NM(7), SITE(63565));
(void)({ const Value t97791 = TX(5299); set(x_48364, NM(25), t97791, SITE(63566)); t97791; });
(void)({ const Value t97792 = TX(6085); set(x_48364, NM(173), t97792, SITE(63567)); t97792; });
(void)({ const double t97793 = 1.6; set(x_48364, NM(177), Value(t97793), SITE(63568)); t97793; });
for (Walk t97794(listed({Value(1.0), Value(0.0)})); t97794.next();) { Value w_48365 = t97794.now();
{
(void)({ const Value t97795 = x_48364; invoke(t97795, NM(174), SITE(63569), nullptr, uint32_t(0)); });
for (Walk t97796(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t97796.next();) { const Value t97797 = listOf(t97796.now()); Value a2_48366 = element(t97797, 0.0); Value b_48367 = element(t97797, 1.0);
{
(void)({ const Value t97798 = x_48364; ({ const Value t97799[] = {Value(((num(a2_48366) * 78.0) + 20.0)), Value((num(b_48367) * 78.0))}; invoke(t97798, NM(181), SITE(63570), t97799, uint32_t(2)); }); });
(void)({ const Value t97800 = x_48364; ({ const Value t97801[] = {Value((num(a2_48366) * 78.0)), Value((num(b_48367) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU2_99)}; invoke(t97800, NM(190), SITE(63571), t97801, uint32_t(5)); }); });
}
}
if (truthy(w_48365)) { (void)({ const Value t97802 = x_48364; invoke(t97802, NM(178), SITE(63572), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t97803 = x_48364; invoke(t97803, NM(176), SITE(63573), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t97804 = p_48362; ({ const Value t97805[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(5299)}; invoke(t97804, NM(246), SITE(63574), t97805, uint32_t(4)); }); });
(void)({ const Value t97806 = p_48362; ({ const Value t97807[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(6085)}; invoke(t97806, NM(47), SITE(63575), t97807, uint32_t(5)); }); });
(void)({ const Value t97808 = p_48362; ({ const Value t97809[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(5299)}; invoke(t97808, NM(229), SITE(63576), t97809, uint32_t(5)); }); });
for (Walk t97810(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t97810.next();) { const Value t97811 = listOf(t97810.now()); Value a2_48368 = element(t97811, 0.0); Value b_48369 = element(t97811, 1.0);
(void)({ const Value t97812 = p_48362; ({ const Value t97813[] = {Value((num(a2_48368) * 80.0)), Value((num(b_48369) * 80.0)), Value(7.5), Value((((num(a2_48368) * num(b_48369)) * 0.9) + 0.2))}; invoke(t97812, NM(2572), SITE(63577), t97813, uint32_t(4)); }); });
}
(void)({ const Value t97814 = p_48362; ({ const Value t97815[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(5289)}; invoke(t97814, NM(246), SITE(63578), t97815, uint32_t(4)); }); });
(void)({ const Value t97816 = p_48362; ({ const Value t97817[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(5204)}; invoke(t97816, NM(47), SITE(63579), t97817, uint32_t(5)); }); });
(void)({ const Value t97818 = p_48362; ({ const Value t97819[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(6086), TX(6003)}; invoke(t97818, NM(712), SITE(63580), t97819, uint32_t(5)); }); });
(void)({ const Value t97820 = p_48362; ({ const Value t97821[] = {S37_48363, Value(75.0), made(SHAPE(1216), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(6087), TX(6087), TX(6088)}), Value((truthy(get(S37_48363, NM(454), SITE(63581))) ? 800.0 : 0.0))})}; invoke(t97820, NM(2558), SITE(63582), t97821, uint32_t(3)); }); });
(void)({ const Value t97822 = p_48362; ({ const Value t97823[] = {S37_48363, Value(43.0), Value(18.5), TX(6087), made(SHAPE(1217), {G.RAF_125, Value((truthy(get(S37_48363, NM(454), SITE(63583))) ? 500.0 : 0.0))})}; invoke(t97822, NM(2559), SITE(63584), t97823, uint32_t(5)); }); });
(void)({ const Value t97824 = p_48362; ({ const Value t97825[] = {TX(6073), Value(0.0), Value((-28.0)), Value(9.6), TX(6087), made(SHAPE(1195), {TX(5663), Value(700.0)})}; invoke(t97824, NM(37), SITE(63585), t97825, uint32_t(6)); }); });
(void)({ const Value t97826 = p_48362; ({ const Value t97827[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4593), TX(1627)}; invoke(t97826, NM(107), SITE(63586), t97827, uint32_t(7)); }); });
return undefined;
}
// function 6238
Value w6987(const Call& c) { (void)c;   const Value p_48802 = c.fn->held_()[0]; const Value f3_48806 = c.fn->held_()[1];  Value i_48809 = c[0]; Value q2_48810 = c[1]; 
return ({ const Value t99137 = p_48802; ({ const Value t99138[] = {Value((78.0 + (num(i_48809) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_48810, f3_48806, 0) ? TX(6321) : TX(6315))}; invoke(t99137, NM(229), SITE(64442), t99138, uint32_t(5)); }); });
}
// v 6941
Value w7055(const Call& c) { (void)c;     Value t_49168 = c[0]; 
return ({ const Value t100062 = get(t_49168, NM(2530), SITE(65338)); truthy(t100062) ? t100062 : Value(0.0); });
}
// function 7442
Value w7115(const Call& c) { (void)c;     Value c2_49394 = c[0]; 
Value a2_49395 = (truthy(get(c2_49394, NM(107), SITE(65662))) ? Value((num(element(get(c2_49394, NM(107), SITE(65658)), 0.0)) / 2.0)) : (truthy(get(c2_49394, NM(4), SITE(65661))) ? Value((num(get(c2_49394, NM(4), SITE(65659))) / 2.0)) : ({ const Value t100436 = get(c2_49394, NM(152), SITE(65660)); truthy(t100436) ? t100436 : Value(0.0); }))); Value b_49396 = (truthy(get(c2_49394, NM(107), SITE(65675))) ? Value((num(element(get(c2_49394, NM(107), SITE(65663)), 1.0)) / 2.0)) : (truthy(get(c2_49394, NM(4), SITE(65674))) ? Value((num(get(c2_49394, NM(197), SITE(65664))) / 2.0)) : (truthy(({ const Value t100443 = ({ const Value t100438 = get(c2_49394, NM(291), SITE(65666)); !truthy(t100438) ? t100438 : get(c2_49394, NM(120), SITE(65667)); }); !truthy(t100443) ? t100443 : Value(less(({ const Value t100439 = global(NM(14), SITE(65668)); ({ Arr* t100440 = array(1); spread(t100440, ({ const Value t100441 = get(c2_49394, NM(120), SITE(65669)); ({ const Value t100442[] = {get(global(NM(14), SITE(65670)), NM(1713), SITE(65671))}; invoke(t100441, NM(16), SITE(65672), t100442, uint32_t(1)); }); })); const Value t100440r = invoke(t100439, NM(303), SITE(65673), t100440->a, uint32_t(t100440->n)); keep(t100440); t100440r; }); }), Value(90.0), 0)); })) ? Value(0.4) : ({ const Value t100437 = get(c2_49394, NM(152), SITE(65665)); truthy(t100437) ? t100437 : Value(0.0); }))));
return listed({Value((num(get(c2_49394, NM(7), SITE(65676))) - num(a2_49395))), add(get(c2_49394, NM(7), SITE(65677)), a2_49395), Value((num(get(c2_49394, NM(8), SITE(65678))) - num(b_49396))), ({ Value t100445 = get(c2_49394, NM(8), SITE(65679)); add(t100445, (truthy(get(c2_49394, NM(4), SITE(65683))) ? Value((num(get(c2_49394, NM(197), SITE(65680))) / 2.0)) : (truthy(get(c2_49394, NM(107), SITE(65682))) ? b_49396 : ({ const Value t100444 = get(c2_49394, NM(152), SITE(65681)); truthy(t100444) ? t100444 : Value(0.0); })))); })});
}
// function 7465
Value w7120(const Call& c) { (void)c;   const Value put7_49420 = c.fn->held_()[0];  Value c3_49424 = c[0]; 
return Value(({ Value t100480 = get(c3_49424, NM(158), SITE(65727)); equal(t100480, element(put7_49420, 3.0)); }));
}
// lcd 7790
Value w7159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49628 = c[0]; Value c2_49629 = c[1]; Value ink_49630 = c[2]; Value on13_49631 = c[3]; 
const Value t100976 = c2_49629; needObject(t100976); Value X_49632 = get(t100976, NM(7), SITE(66170)); Value Y_49633 = get(t100976, NM(256), SITE(66171)); Value w_49634 = get(t100976, NM(4), SITE(66172)); Value h4_49635 = get(t100976, NM(197), SITE(66173));
(void)({ const Value t100977 = p_49628; ({ const Value t100978[] = {Value((num(X_49632) - (num(w_49634) / 2.0))), Value((num(Y_49633) - (num(h4_49635) / 2.0))), w_49634, h4_49635, Value(0.3), (truthy(get(c2_49629, NM(219), SITE(66177))) ? ({ const Value t100979[] = {get(c2_49629, NM(375), SITE(66174))}; call(ink_49630, undefined, t100979, uint32_t(1)); }) : (truthy(on13_49631) ? ({ const Value t100980[] = {get(c2_49629, NM(375), SITE(66175)), get(c2_49629, NM(2609), SITE(66176))}; call(ink_49630, undefined, t100980, uint32_t(2)); }) : ({ const Value t100981[] = {TX(6461)}; call(ink_49630, undefined, t100981, uint32_t(1)); })))}; invoke(t100977, NM(107), SITE(66178), t100978, uint32_t(6)); }); });
(void)({ Value t100984 = get(p_49628, NM(7), SITE(66179)); ({ const Value t100983 = ({ const Value t100982[] = {TX(5203)}; call(ink_49630, undefined, t100982, uint32_t(1)); }); set(t100984, NM(173), t100983, SITE(66180)); t100983; }); });
(void)({ const double t100985 = 0.2; set(get(p_49628, NM(7), SITE(66181)), NM(177), Value(t100985), SITE(66182)); t100985; });
(void)({ const Value t100986 = get(p_49628, NM(7), SITE(66183)); invoke(t100986, NM(178), SITE(66184), nullptr, uint32_t(0)); });
(void)({ const Value t100990 = (truthy(get(c2_49629, NM(219), SITE(66187))) ? ({ const Value t100987[] = {({ const Value t100988[] = {get(c2_49629, NM(219), SITE(66185))}; call(G.rgb_156, undefined, t100988, uint32_t(1)); })}; call(G.css_157, undefined, t100987, uint32_t(1)); }) : ({ const Value t100989[] = {get(c2_49629, NM(2614), SITE(66186))}; call(ink_49630, undefined, t100989, uint32_t(1)); })); set(c2_49629, NM(188), t100990, SITE(66188)); t100990; });
return undefined;
}
// start 8124
Value w7202(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_49802 = c[0]; 
if (!truthy(get(self, NM(126), SITE(66715)))) {
return undefined;
}
Value t_49803 = ({ const Value t101512 = ({ const Value t101511 = call(G.now_202, undefined, nullptr, uint32_t(0)); set(self, NM(2653), t101511, SITE(66716)); t101511; }); set(self, NM(1166), t101512, SITE(66717)); t101512; }); double gap3_49804 = (truthy(get(self, NM(1297), SITE(66719))) ? (num(ts_49802) - num(get(self, NM(1297), SITE(66718)))) : 0.0);
(void)({ const Value t101513 = ts_49802; set(self, NM(1297), t101513, SITE(66720)); t101513; });
(void)({ const Value t101514 = Value(object()); set(self, NM(236), t101514, SITE(66721)); t101514; });
if (truthy(get(self, NM(2654), SITE(66722)))) {
{
const Value t101515 = get(self, NM(2654), SITE(66723)); needObject(t101515); Value g_49805 = get(t101515, NM(251), SITE(66724)); Value s2_49806 = get(t101515, NM(77), SITE(66725));
{ try {
if (({ Value t101519 = ({ const Value t101517 = g_49805; ({ const Value t101518[] = {s2_49806, get(g_49805, NM(2655), SITE(66726))}; invoke(t101517, NM(2656), SITE(66727), t101518, uint32_t(2)); }); }); !equal(t101519, get(g_49805, NM(2657), SITE(66728))); })) {
({ const Value t101520 = self; const Value t101522 = get(t101520, NM(571), SITE(66729)); const double t101523 = (num(t101522) + 1.0); set(t101520, NM(571), Value(t101523), SITE(66730)); t101523; });
}
(void)({ const Value t101524 = g_49805; ({ const Value t101525[] = {s2_49806}; invoke(t101524, NM(2658), SITE(66731), t101525, uint32_t(1)); }); });
}
 catch (Thrown& t101516) { (void)t101516; 
} }
(void)({ const Value t101526 = null; set(self, NM(2654), t101526, SITE(66732)); t101526; });
}
}
if ((((gap3_49804 > 0.0) && (gap3_49804 < 60000.0)) && !truthy(get(global(NM(5), SITE(66733)), NM(979), SITE(66734))))) {
{
(void)({ const Value t101527 = get(self, NM(1329), SITE(66735)); ({ const Value t101528[] = {Value(gap3_49804)}; invoke(t101527, NM(2), SITE(66736), t101528, uint32_t(1)); }); });
if ((gap3_49804 > 250.0)) {
(void)({ const Value t101529 = self; ({ const Value t101530[] = {TX(6492), made(SHAPE(1248), {Value(Jround(gap3_49804)), get(self, NM(1226), SITE(66737))})}; invoke(t101529, NM(2090), SITE(66738), t101530, uint32_t(2)); }); });
} else {
if (((gap3_49804 > 28.0) && less(lengthOf(get(self, NM(975), SITE(66739)), SITE(66740)), Value(12.0), 0))) {
(void)({ const Value t101531 = get(self, NM(975), SITE(66741)); ({ const Value t101532[] = {({ Arr* t101533 = array(2); t101533->push(Value(Jround(gap3_49804))); spread(t101533, ({ const Value t101534 = get(self, NM(1226), SITE(66742)); truthy(t101534) ? t101534 : Value(array()); })); Value{t101533}; })}; invoke(t101531, NM(2), SITE(66743), t101532, uint32_t(1)); }); });
}
}
}
}
(void)({ t_49803; undefined; });
return undefined;
}
// say 9916
Value w7373(const Call& c) { (void)c;     Value l_50617 = c[0]; 
return Value(function(w7374, "", 1, {l_50617}, 2));
}
// ellipse 11171
Value w7416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_50778 = c[0]; Value y_50779 = c[1]; Value r_50780 = c[2]; Value s2_50781 = c[3]; Value t_50782 = c[4]; Value a2_50783 = c[5]; Value b_50784 = c[6]; Value q2_50785 = c[7]; 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)({ const Value t103316[] = {Value((num(x_50778) - num(r_50780))), Value((num(y_50779) - num(s2_50781)))}; call(G.see_447, undefined, t103316, uint32_t(2)); });
(void)({ const Value t103317[] = {add(x_50778, r_50780), add(y_50779, s2_50781)}; call(G.see_447, undefined, t103317, uint32_t(2)); });
(void)({ const Value t103318 = get(G.P2_434, NM(175), SITE(68117)); ({ const Value t103319[] = {self, x_50778, y_50779, r_50780, s2_50781, t_50782, a2_50783, b_50784, q2_50785}; invoke(t103318, NM(241), SITE(68118), t103319, uint32_t(9)); }); });
return undefined;
}
// sure 12995
Value w7572(const Call& c) { Globals& G = *now_; (void)c;   const Value K_51595 = c.fn->held_()[0]; const Value z_51597 = c.fn->held_()[1];  Value g_51608 = c[0]; 
return ({ const Value t105278[] = {K_51595, Value((equal(z_51597, Value(480.0)) ? 330.0 : 176.0)), g_51608, Value(104.0)}; call(G.kindAt_533, undefined, t105278, uint32_t(4)); });
}
// function 13513
Value w7638(const Call& c) { (void)c;      
return Value(5.75);
}
// word 13641
Value w7664(const Call& c) { Globals& G = *now_; (void)c;     Value K_52000 = c[0]; Value B13_52001 = c[1]; Value T5_52002 = c[2]; Value t_52003 = c[3]; Value x_52004 = c[4]; Value y_52005 = c[5]; Value h4_52006 = c[6]; Value c2_52007 = c[7]; Value t106293 = c[8]; if (t106293.undef()) t106293 = G.WARM6_627; Value lit7_52008 = t106293; 
return ({ const Value t106294 = B13_52001; ({ const Value t106295[] = {t_52003, x_52004, y_52005, h4_52006, ({ const Value t106296 = K_52000; ({ const Value t106297[] = {(less(get(get(K_52000, NM(186), SITE(70142)), NM(218), SITE(70143)), Value(0.01), 1) ? ({ const Value t106298 = K_52000; ({ const Value t106299[] = {({ const Value t106300 = T5_52002; ({ const Value t106301[] = {c2_52007}; invoke(t106300, NM(663), SITE(70137), t106301, uint32_t(1)); }); }), lit7_52008, Value((0.85 * num(get(get(K_52000, NM(186), SITE(70138)), NM(218), SITE(70139)))))}; invoke(t106298, NM(249), SITE(70140), t106299, uint32_t(3)); }); }) : ({ const Value t106302 = T5_52002; ({ const Value t106303[] = {c2_52007}; invoke(t106302, NM(663), SITE(70141), t106303, uint32_t(1)); }); })), Value(0.97)}; invoke(t106296, NM(248), SITE(70144), t106297, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t106294, NM(37), SITE(70145), t106295, uint32_t(7)); }); });
}
// roof 13803
Value w7687(const Call& c) { Globals& G = *now_; (void)c;     Value K_52125 = c[0]; Value i_52126 = c[1]; Value B13_52127 = c[2]; Value T5_52128 = c[3]; Value box10_52129 = c[4]; 
Value W9_52130 = G.FAMILY_590; Value P15_52131 = get(T5_52128, NM(663), SITE(70342)); Value N8_52132 = ({ const Value t106694[] = {add(get(W9_52130, NM(898), SITE(70343)), Value(6.4))}; call(box10_52129, undefined, t106694, uint32_t(1)); }); Value F6_52133 = ({ const Value t106695[] = {add(get(W9_52130, NM(899), SITE(70344)), Value(6.4))}; call(box10_52129, undefined, t106695, uint32_t(1)); }); Value y_52134 = ({ const Value t106696 = W9_52130; ({ const Value t106697[] = {get(W9_52130, NM(898), SITE(70345))}; invoke(t106696, NM(197), SITE(70346), t106697, uint32_t(1)); }); }); Value v_52135 = ({ const Value t106698 = W9_52130; ({ const Value t106699[] = {get(W9_52130, NM(899), SITE(70347))}; invoke(t106698, NM(197), SITE(70348), t106699, uint32_t(1)); }); }); const Value t106700 = K_52125; needObject(t106700); Value c2_52136 = get(t106700, NM(154), SITE(70349));
(void)f7688(y_52134, v_52135, ({ const Value t106701 = K_52125; ({ const Value t106702[] = {({ const Value t106703 = K_52125; ({ const Value t106704[] = {({ const Value t106705 = T5_52128; ({ const Value t106706[] = {listed({Value(190.0), Value(186.0), Value(172.0)})}; invoke(t106705, NM(663), SITE(70350), t106706, uint32_t(1)); }); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.6 * num(get(get(K_52125, NM(186), SITE(70351)), NM(218), SITE(70352)))))}; invoke(t106703, NM(249), SITE(70353), t106704, uint32_t(3)); }); })}; invoke(t106701, NM(248), SITE(70354), t106702, uint32_t(1)); }); }), c2_52136, N8_52132, W9_52130, F6_52133);
if (({ Value t106711 = ({ const Value t106707 = N8_52132; ({ const Value t106708[] = {add(y_52134, get(W9_52130, NM(147), SITE(70355)))}; invoke(t106707, NM(256), SITE(70356), t106708, uint32_t(1)); }); }); less(t106711, ({ const Value t106709 = F6_52133; ({ const Value t106710[] = {add(v_52135, get(W9_52130, NM(147), SITE(70357)))}; invoke(t106709, NM(256), SITE(70358), t106710, uint32_t(1)); }); }), 1); })) {
(void)({ Value t106715 = add(y_52134, get(W9_52130, NM(147), SITE(70359))); Value t106716 = add(v_52135, get(W9_52130, NM(147), SITE(70360))); f7688(t106715, t106716, ({ const Value t106712 = K_52125; ({ const Value t106713[] = {({ const Value t106714[] = {listed({Value(214.0), Value(208.0), Value(190.0)})}; call(P15_52131, undefined, t106714, uint32_t(1)); })}; invoke(t106712, NM(248), SITE(70361), t106713, uint32_t(1)); }); }), c2_52136, N8_52132, W9_52130, F6_52133); });
}
(void)({ const Value t106717 = N8_52132; ({ const Value t106718[] = {get(W9_52130, NM(120), SITE(70362)), y_52134, Value(({ Value t106719 = get(W9_52130, NM(121), SITE(70363)); (num(t106719) - num(get(W9_52130, NM(120), SITE(70364)))); })), get(W9_52130, NM(147), SITE(70365)), ({ const Value t106720[] = {get(T5_52128, NM(892), SITE(70366))}; call(P15_52131, undefined, t106720, uint32_t(1)); })}; invoke(t106717, NM(229), SITE(70367), t106718, uint32_t(5)); }); });
(void)({ const Value t106721[] = {K_52125, N8_52132, T5_52128, add(get(W9_52130, NM(120), SITE(70368)), Value(0.3)), Value((num(y_52134) - 0.1)), Value(3.7), Value(0.44)}; call(G.shine_631, undefined, t106721, uint32_t(7)); });
(void)({ const Value t106722 = N8_52132; ({ const Value t106723[] = {TX(128), add(get(W9_52130, NM(120), SITE(70369)), Value(2.15)), add(y_52134, Value(0.01)), ({ const Value t106724[] = {TX(128), Value(3.4), Value(0.34)}; call(G.fitOf_316, undefined, t106724, uint32_t(3)); }), ({ const Value t106725 = K_52125; ({ const Value t106726[] = {(less(get(get(K_52125, NM(186), SITE(70372)), NM(218), SITE(70373)), Value(0.3), 1) ? get(T5_52128, NM(892), SITE(70370)) : ({ const Value t106727[] = {get(T5_52128, NM(892), SITE(70371))}; call(P15_52131, undefined, t106727, uint32_t(1)); }))}; invoke(t106725, NM(248), SITE(70374), t106726, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t106722, NM(37), SITE(70375), t106723, uint32_t(7)); }); });
return undefined;
}
// cows 14904
Value w7777(const Call& c) { (void)c;     Value K_52641 = c[0]; Value q2_52642 = c[1]; 
(void)({ const Value t108035 = K_52641; ({ const Value t108036[] = {q2_52642, TX(6593), made(SHAPE(1294), {Value(true), listed({listed({TX(6594), null}), listed({TX(6595), null}), listed({TX(6596), null}), listed({TX(6597), TX(6598)}), listed({TX(6599), TX(6598)}), listed({TX(6600), null})})})}; invoke(t108035, NM(1473), SITE(71272), t108036, uint32_t(3)); }); });
return undefined;
}
// snowblower 15605
Value w7816(const Call& c) { Globals& G = *now_; (void)c;     Value K_52961 = c[0]; Value q2_52962 = c[1]; Value T5_52963 = c[2]; 
const Value t109255 = K_52961; needObject(t109255); Value c2_52964 = get(t109255, NM(154), SITE(72222)); Value css12_52965 = get(t109255, NM(248), SITE(72223)); Value L3_52966 = get(t109255, NM(186), SITE(72224)); Value a2_52967 = ({ const Value t109256[] = {K_52961, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t109257 = T5_52963; ({ const Value t109258[] = {Value(1.0)}; invoke(t109257, NM(152), SITE(72225), t109258, uint32_t(1)); }); })) * 2.0))}; call(G.loop_647, undefined, t109256, uint32_t(5)); }); Value X_52968 = ({ Value t109259 = get(q2_52962, NM(77), SITE(72226)); add(t109259, get(a2_52967, NM(7), SITE(72227))); });
(void)({ const Value t109260 = K_52961; ({ const Value t109261[] = {made(SHAPE(1305), {TX(1848), X_52968, get(a2_52967, NM(139), SITE(72228)), Value(0.7), Value(4.0), TX(6637), get(a2_52967, NM(105), SITE(72229)), Value(less(get(L3_52966, NM(367), SITE(72230)), Value(1.5), 1))}), get(q2_52962, NM(133), SITE(72231)), get(T5_52963, NM(1461), SITE(72232))}; invoke(t109260, NM(1501), SITE(72233), t109261, uint32_t(3)); }); });
const Value t109264 = listOf(({ const Value t109262 = T5_52963; ({ const Value t109263[] = {add(X_52968, Value((num(get(a2_52967, NM(139), SITE(72234))) * 2.4)))}; invoke(t109262, NM(53), SITE(72235), t109263, uint32_t(1)); }); })); Value x_52969 = element(t109264, 0.0); Value y_52970 = element(t109264, 1.0); Value m3_52971 = get(T5_52963, NM(250), SITE(72236));
{ double e_52972 = 0.0;
for (; (e_52972 < 22.0); (e_52972 = (e_52972 + 1.0))) {
{
Value u_52973 = ({ Value t109266 = get(K_52961, NM(148), SITE(72237)); f60(t109266, 0.9, e_52972, Value(22.0), undefined); });
(void)({ Value t109270 = add(x_52969, Value((((num(get(a2_52967, NM(139), SITE(72238))) * num(u_52973)) * 8.0) * num(m3_52971)))); double t109271 = (num(y_52970) - ((1.0 + ({ double t109267 = (num(u_52973) * 10.0); (t109267 * (1.0 - num(u_52973))); })) * num(m3_52971))); double t109272 = ((0.22 + (num(u_52973) * 1.1)) * num(m3_52971)); Value t109273 = ({ const Value t109268 = K_52961; ({ const Value t109269[] = {get(L3_52966, NM(289), SITE(72239)), G.WHITE5_638, Value(0.6)}; invoke(t109268, NM(249), SITE(72240), t109269, uint32_t(3)); }); }); double t109274 = (0.7 * (1.0 - (num(u_52973) * 0.8))); f68(c2_52964, t109270, Value(t109271), t109272, t109273, Value(t109274), Value(e_52972)); });
}
} }
(void)({ css12_52965; undefined; });
return undefined;
}
// function 16282
Value w7847(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_53230 = c.fn->held_()[0];  const Value t110033 = listOf(c[0]); Value a2_53236 = element(t110033, 0.0); Value h4_53237 = element(t110033, 1.0); Value k_53238 = element(t110033, 2.0); 
double w_53239 = 13.0; double b_53240 = (num(h4_53237) * 0.5); Value wall5_53241 = (equal(k_53238, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t110034 = P15_53230; ({ const Value t110035[] = {add(a2_53236, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall5_53241}; invoke(t110034, NM(107), SITE(72729), t110035, uint32_t(5)); }); });
(void)({ const Value t110036 = P15_53230; ({ const Value t110037[] = {listed({listed({add(a2_53236, Value(9.0)), Value(24.0)}), listed({add(a2_53236, Value(14.0)), Value(38.0)}), listed({add(a2_53236, Value(50.0)), Value(38.0)}), listed({add(a2_53236, Value(55.0)), Value(24.0)})}), ({ const Value t110038 = P15_53230; ({ const Value t110039[] = {G.COPPER2_675}; invoke(t110038, NM(264), SITE(72730), t110039, uint32_t(1)); }); })}; invoke(t110036, NM(260), SITE(72731), t110037, uint32_t(2)); }); });
(void)({ const Value t110040 = P15_53230; ({ const Value t110041[] = {a2_53236, Value(0.0), Value(w_53239), Value(b_53240), wall5_53241}; invoke(t110040, NM(107), SITE(72732), t110041, uint32_t(5)); }); });
(void)({ const Value t110042 = P15_53230; ({ const Value t110043[] = {listed({listed({a2_53236, Value(0.0)}), listed({a2_53236, Value(b_53240)}), listed({add(a2_53236, Value(w_53239)), Value(b_53240)}), listed({add(a2_53236, Value(w_53239)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_53238) * 0.05)))}; invoke(t110042, NM(267), SITE(72733), t110043, uint32_t(3)); }); });
if (equal(k_53238, Value(2.0))) {
{
(void)({ const Value t110044 = P15_53230; ({ const Value t110045[] = {listed({listed({Value((num(a2_53236) - 1.0)), Value(b_53240)}), listed({add(a2_53236, Value(2.0)), Value((b_53240 + 8.0))}), listed({add(a2_53236, Value(2.0)), Value((b_53240 + 16.0))}), listed({a2_53236, Value((b_53240 + 18.0))}), listed({add(a2_53236, Value(3.0)), Value((b_53240 + 27.0))}), listed({add(a2_53236, Value(5.2)), Value((b_53240 + 30.0))}), listed({add(a2_53236, Value((w_53239 / 2.0))), h4_53237}), listed({add(a2_53236, Value(7.8)), Value((b_53240 + 30.0))}), listed({add(a2_53236, Value(10.0)), Value((b_53240 + 27.0))}), listed({add(a2_53236, Value(13.0)), Value((b_53240 + 18.0))}), listed({add(a2_53236, Value(11.0)), Value((b_53240 + 16.0))}), listed({add(a2_53236, Value(11.0)), Value((b_53240 + 8.0))}), listed({add(a2_53236, Value(14.0)), Value(b_53240)})}), G.COPPER2_675}; invoke(t110044, NM(260), SITE(72734), t110045, uint32_t(2)); }); });
}
} else {
if (equal(k_53238, Value(3.0))) {
{
(void)({ const Value t110046 = P15_53230; ({ const Value t110047[] = {listed({listed({Value((num(a2_53236) - 1.0)), Value(b_53240)}), listed({Value((num(a2_53236) - 1.4)), Value((b_53240 + 5.0))}), listed({add(a2_53236, Value(2.0)), Value((b_53240 + 12.0))}), listed({add(a2_53236, Value(3.6)), Value((b_53240 + 13.0))}), listed({add(a2_53236, Value(3.6)), Value((b_53240 + 20.0))}), listed({add(a2_53236, Value(2.6)), Value((b_53240 + 24.0))}), listed({add(a2_53236, Value((w_53239 / 2.0))), h4_53237}), listed({add(a2_53236, Value(10.4)), Value((b_53240 + 24.0))}), listed({add(a2_53236, Value(9.4)), Value((b_53240 + 20.0))}), listed({add(a2_53236, Value(9.4)), Value((b_53240 + 13.0))}), listed({add(a2_53236, Value(11.0)), Value((b_53240 + 12.0))}), listed({add(a2_53236, Value(14.4)), Value((b_53240 + 5.0))}), listed({add(a2_53236, Value(14.0)), Value(b_53240)})}), G.COPPER2_675}; invoke(t110046, NM(260), SITE(72735), t110047, uint32_t(2)); }); });
}
} else {
(void)({ const Value t110048 = P15_53230; ({ const Value t110049[] = {listed({listed({Value((num(a2_53236) - 0.8)), Value(b_53240)}), listed({add(a2_53236, Value((w_53239 / 2.0))), h4_53237}), listed({add(add(a2_53236, Value(w_53239)), Value(0.8)), Value(b_53240)})}), (truthy(k_53238) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_675)}; invoke(t110048, NM(260), SITE(72736), t110049, uint32_t(2)); }); });
}
}
(void)({ const Value t110050 = P15_53230; ({ const Value t110051[] = {add(a2_53236, Value((w_53239 / 2.0))), Value((b_53240 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t110050, NM(246), SITE(72737), t110051, uint32_t(5)); }); });
return undefined;
}
// digger 16599
Value w7865(const Call& c) { Globals& G = *now_; (void)c;     Value K_53409 = c[0]; Value i_53410 = c[1]; Value T5_53411 = c[2]; 
Value P15_53412 = f128(K_53409, T5_53411, made(SHAPE(209), {Value((less(({ const Value t110593 = T5_53411; ({ const Value t110594[] = {Value(1.0)}; invoke(t110593, NM(152), SITE(73054), t110594, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_53413 = ({ Value t110597 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t110597, double(i32((num(({ const Value t110595 = T5_53411; ({ const Value t110596[] = {Value(2.0)}; invoke(t110595, NM(152), SITE(73055), t110596, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_53414 = Jmax(1.7, (3.0 * num(get(T5_53411, NM(250), SITE(73056))))); double sw_53415 = (5.0 * std::sin(num(({ double t110598 = (num(get(K_53409, NM(148), SITE(73057))) * 0.03); add(Value(t110598), get(i_53410, NM(131), SITE(73058))); })))); double t_53416 = (num(get(K_53409, NM(148), SITE(73059))) * 0.3);
for (Walk t110599(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t110599.next();) { Value a3_53420 = t110599.now();
(void)({ const Value t110600 = P15_53412; ({ const Value t110601[] = {a3_53420, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t110600, NM(107), SITE(73060), t110601, uint32_t(5)); }); });
}
(void)({ const Value t110602 = P15_53412; ({ const Value t110603[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_53413}; invoke(t110602, NM(107), SITE(73061), t110603, uint32_t(5)); }); });
(void)({ const Value t110604 = P15_53412; ({ const Value t110605[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_53413}; invoke(t110604, NM(107), SITE(73062), t110605, uint32_t(5)); }); });
(void)({ const Value t110606 = P15_53412; ({ const Value t110607[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_53410, NM(131), SITE(73063)), made(SHAPE(453), {Value(1.0)})}; invoke(t110606, NM(269), SITE(73064), t110607, uint32_t(10)); }); });
(void)({ const Value t110608 = P15_53412; ({ const Value t110609[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_53415))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_53415 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_53413, Value(Jmax(1.0, (1.1 * num(get(T5_53411, NM(250), SITE(73065))))))}; invoke(t110608, NM(261), SITE(73066), t110609, uint32_t(3)); }); });
(void)({ const Value t110610 = P15_53412; ({ const Value t110611[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_53415))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_53415))})}), Value(14.0), q2_53413, Value((w_53414 * 0.5))}; invoke(t110610, NM(271), SITE(73067), t110611, uint32_t(5)); }); });
(void)({ const Value t110612 = P15_53412; ({ const Value t110613[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_53415)), Value(2.6), q2_53413}; invoke(t110612, NM(262), SITE(73068), t110613, uint32_t(6)); }); });
(void)({ const Value t110614 = P15_53412; ({ const Value t110615[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_53413, Value((w_53414 * 0.5))}; invoke(t110614, NM(271), SITE(73069), t110615, uint32_t(5)); }); });
(void)({ const Value t110616 = P15_53412; ({ const Value t110617[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t110616, NM(107), SITE(73070), t110617, uint32_t(5)); }); });
(void)({ const Value t110618 = P15_53412; ({ const Value t110619[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_53413}; invoke(t110618, NM(262), SITE(73071), t110619, uint32_t(6)); }); });
(void)({ const Value t110620 = P15_53412; ({ const Value t110621[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_53413, Value((w_53414 * 0.4))}; invoke(t110620, NM(271), SITE(73072), t110621, uint32_t(5)); }); });
double a2_53417 = (-96.0); double b_53418 = (14.0 + sw_53415);
(void)({ const Value t110622 = P15_53412; ({ const Value t110623[] = {Value(a2_53417), Value(b_53418), Value(10.5), null}; invoke(t110622, NM(246), SITE(73073), t110623, uint32_t(4)); }); });
(void)({ const Value t110624 = P15_53412; ({ const Value t110625[] = {Value(a2_53417), Value(b_53418), Value(7.6), q2_53413}; invoke(t110624, NM(246), SITE(73074), t110625, uint32_t(4)); }); });
Value l_53419 = Value(array());
{ double e_53421 = 0.0;
for (; (e_53421 < 14.0); (e_53421 = (e_53421 + 1.0))) {
{
double u_53422 = (t_53416 + (({ double t110627 = e_53421; (t110627 * G.TAU7_420); }) / 14.0));
(void)({ const Value t110628 = l_53419; ({ const Value t110629[] = {listed({listed({Value((a2_53417 + (std::cos(u_53422) * 7.6))), Value((b_53418 + (std::sin(u_53422) * 7.6)))}), listed({Value((a2_53417 + (std::cos(u_53422) * 11.4))), Value((b_53418 + (std::sin(u_53422) * 11.4)))}), listed({Value((a2_53417 + (std::cos((u_53422 + 0.2)) * 11.2))), Value((b_53418 + (std::sin((u_53422 + 0.2)) * 11.2)))})})}; invoke(t110628, NM(2), SITE(73075), t110629, uint32_t(1)); }); });
}
} }
(void)({ const Value t110630 = P15_53412; ({ const Value t110631[] = {l_53419, q2_53413, Value(Jmax(1.0, (1.1 * num(get(T5_53411, NM(250), SITE(73076))))))}; invoke(t110630, NM(261), SITE(73077), t110631, uint32_t(3)); }); });
(void)({ const Value t110632 = P15_53412; ({ const Value t110633[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t110632, NM(272), SITE(73078), t110633, uint32_t(4)); }); });
for (Walk t110634(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t110634.next();) { const Value t110635 = listOf(t110634.now()); Value u_53423 = element(t110635, 0.0); Value v_53424 = element(t110635, 1.0);
(void)({ const Value t110636 = P15_53412; ({ const Value t110637[] = {u_53423, v_53424, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t110636, NM(272), SITE(73079), t110637, uint32_t(5)); }); });
}
(void)({ const Value t110638 = P15_53412; ({ const Value t110639[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t110638, NM(274), SITE(73080), t110639, uint32_t(5)); }); });
(void)({ const Value t110640 = P15_53412; ({ const Value t110641[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_53410, NM(131), SITE(73081)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t110640, NM(260), SITE(73082), t110641, uint32_t(2)); }); });
if (less(get(get(K_53409, NM(145), SITE(73083)), NM(508), SITE(73084)), Value(0.3), 0)) {
{ double e_53425 = 0.0;
for (; (e_53425 < 4.0); (e_53425 = (e_53425 + 1.0))) {
(void)({ const Value t110643 = P15_53412; ({ const Value t110644[] = {Value(((a2_53417 - 4.0) + (e_53425 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t110643, NM(275), SITE(73085), t110644, uint32_t(8)); }); });
} }
}
return undefined;
}
// spa 16879
Value w7885(const Call& c) { Globals& G = *now_; (void)c;     Value K_53587 = c[0]; Value i_53588 = c[1]; Value T5_53589 = c[2]; 
double n3_53590 = 4.0;
{
Value G17_53591 = f128(K_53587, T5_53589, undefined);
(void)({ const Value t111124 = G17_53591; ({ const Value t111125[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t111126 = K_53587; ({ const Value t111127[] = {get(K_53587, NM(381), SITE(73373))}; invoke(t111126, NM(248), SITE(73374), t111127, uint32_t(1)); }); })}; invoke(t111124, NM(260), SITE(73375), t111125, uint32_t(2)); }); });
(void)({ const Value t111128 = G17_53591; ({ const Value t111129[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t111128, NM(261), SITE(73376), t111129, uint32_t(3)); }); });
}
{ double e_53592 = 0.0;
for (; (e_53592 < n3_53590); (e_53592 = (e_53592 + 1.0))) {
{
Value P15_53593 = f128(K_53587, T5_53589, made(SHAPE(1311), {Value(((e_53592 - (n3_53590 / 2.0)) * 19.0)), Value(1.0)})); Value s2_53594 = ({ Value t111131 = get(i_53588, NM(131), SITE(73377)); add(t111131, Value((e_53592 * 11.0))); }); double h4_53595 = (truthy(Jmod(e_53592, 2.0)) ? 9.6 : 12.6); double w_53596 = 15.4; double f3_53597 = (truthy(Jmod(e_53592, 2.0)) ? 3.0 : 4.0); Value wall5_53598 = ({ Value t111133 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t111133, double(i32((num(({ const Value t111132[] = {s2_53594, Value(1.0)}; call(G.hash_228, undefined, t111132, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_53599 = ({ Value t111135 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t111135, double(i32((num(({ const Value t111134[] = {s2_53594, Value(2.0)}; call(G.hash_228, undefined, t111134, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t111136 = P15_53593; ({ const Value t111137[] = {Value(0.0), Value((-0.3)), Value(w_53596), Value(h4_53595), Value(4.0), wall5_53598, ro_53599, Value(3.0)}; invoke(t111136, NM(90), SITE(73378), t111137, uint32_t(8)); }); });
(void)({ const Value t111138 = P15_53593; ({ const Value t111139[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_53597), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_53594}; invoke(t111138, NM(269), SITE(73379), t111139, uint32_t(9)); }); });
double a2_53600 = 4.2; Value l_53601 = Value(array());
(void)({ const Value t111140 = P15_53593; ({ const Value t111141[] = {Value(a2_53600), Value(0.0), Value(7.0), Value(h4_53595), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t111140, NM(107), SITE(73380), t111141, uint32_t(5)); }); });
{ double q2_53602 = 0.0;
for (; (q2_53602 < f3_53597); (q2_53602 = (q2_53602 + 1.0))) {
{
(void)({ const Value t111143 = P15_53593; ({ const Value t111144[] = {Value((a2_53600 + 0.6)), Value((0.9 + (q2_53602 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_53594, Value(q2_53602))}; invoke(t111143, NM(269), SITE(73381), t111144, uint32_t(9)); }); });
(void)({ const Value t111145 = l_53601; ({ const Value t111146[] = {listed({listed({Value(a2_53600), Value((0.6 + (q2_53602 * 3.0)))}), listed({Value((a2_53600 + 7.0)), Value((0.6 + (q2_53602 * 3.0)))})}), listed({listed({Value(a2_53600), Value((2.9 + (q2_53602 * 3.0)))}), listed({Value((a2_53600 + 1.1)), Value((2.4 + (q2_53602 * 3.0)))}), listed({Value((a2_53600 + 2.2)), Value((2.9 + (q2_53602 * 3.0)))}), listed({Value((a2_53600 + 3.4)), Value((2.4 + (q2_53602 * 3.0)))}), listed({Value((a2_53600 + 4.6)), Value((2.9 + (q2_53602 * 3.0)))}), listed({Value((a2_53600 + 5.8)), Value((2.4 + (q2_53602 * 3.0)))}), listed({Value((a2_53600 + 7.0)), Value((2.9 + (q2_53602 * 3.0)))})})}; invoke(t111145, NM(2), SITE(73382), t111146, uint32_t(2)); }); });
}
} }
if (less(get(T5_53589, NM(250), SITE(73383)), Value(1.4), 1)) {
(void)({ const Value t111147 = P15_53593; ({ const Value t111148[] = {l_53601, ({ const Value t111149 = K_53587; ({ const Value t111150[] = {({ const Value t111151 = K_53587; ({ const Value t111152[] = {({ const Value t111153 = get(K_53587, NM(186), SITE(73384)); ({ const Value t111154[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t111153, NM(282), SITE(73385), t111154, uint32_t(1)); }); }), get(get(K_53587, NM(186), SITE(73386)), NM(78), SITE(73387)), Value(0.3)}; invoke(t111151, NM(249), SITE(73388), t111152, uint32_t(3)); }); })}; invoke(t111149, NM(248), SITE(73389), t111150, uint32_t(1)); }); }), Value(0.8)}; invoke(t111147, NM(261), SITE(73390), t111148, uint32_t(3)); }); });
}
if (less(({ const Value t111155[] = {s2_53594, Value(3.0)}; call(G.hash_228, undefined, t111155, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t111156 = P15_53593; ({ const Value t111157[] = {Value((w_53596 - 3.8)), Value(0.0), Value(4.0), Value((h4_53595 + 2.0)), wall5_53598}; invoke(t111156, NM(270), SITE(73391), t111157, uint32_t(5)); }); });
(void)({ const Value t111158 = P15_53593; ({ const Value t111159[] = {listed({listed({Value((w_53596 - 4.4)), Value((h4_53595 + 2.0))}), listed({Value((w_53596 - 1.8)), Value((h4_53595 + 8.0))}), listed({Value((w_53596 + 0.8)), Value((h4_53595 + 2.0))})}), ({ const Value t111160 = P15_53593; ({ const Value t111161[] = {ro_53599}; invoke(t111160, NM(264), SITE(73392), t111161, uint32_t(1)); }); })}; invoke(t111158, NM(260), SITE(73393), t111159, uint32_t(2)); }); });
}
} else {
(void)({ const Value t111162 = P15_53593; ({ const Value t111163[] = {Value((a2_53600 - 0.4)), Value((h4_53595 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_53599, Value(0.4)}; invoke(t111162, NM(268), SITE(73394), t111163, uint32_t(8)); }); });
}
if (less(get(T5_53589, NM(250), SITE(73395)), Value(1.8), 1)) {
(void)({ const Value t111164 = P15_53593; ({ const Value t111165[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t111164, NM(260), SITE(73396), t111165, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 17613
Value w7965(const Call& c) { (void)c;   const Value c2_54106 = c.fn->held_()[0];  const Value t112490 = listOf(c[0]); Value x_54111 = element(t112490, 0.0); Value y_54112 = element(t112490, 1.0); Value e_54113 = c[1]; 
return ({ const Value t112491 = c2_54106; const Value t112492 = element(t112491, (truthy(e_54113) ? TX(106) : TX(107))); ({ const Value t112493[] = {x_54111, y_54112}; call(t112492, t112491, t112493, uint32_t(2)); }); });
}
// panes 17627
Value w7968(const Call& c) { (void)c;     Value c2_54121 = c[0]; Value walls2_54122 = c[1]; Value X_54123 = c[2]; Value Y_54124 = c[3]; Value m3_54125 = c[4]; Value dim15_54126 = c[5]; Value t112499 = c[6]; if (t112499.undef()) t112499 = Value(true); Value barns_54127 = t112499; 
Value pane9_54128 = Value(array()); Value gate3_54129 = Value(array());
(void)({ const Value t112500 = walls2_54122; ({ const Value t112501[] = {Value(function(w7969, "", 2, {barns_54127, gate3_54129, pane9_54128}, 2))}; invoke(t112500, NM(21), SITE(74196), t112501, uint32_t(1)); }); });
for (Walk t112502(listed({listed({pane9_54128, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_54129, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t112502.next();) { const Value t112503 = listOf(t112502.now()); Value l_54141 = element(t112503, 0.0); Value q2_54142 = element(t112503, 1.0);
{
(void)({ const Value t112504 = c2_54121; invoke(t112504, NM(174), SITE(74197), nullptr, uint32_t(0)); });
for (Walk t112505(l_54141); t112505.next();) { const Value t112506 = listOf(t112505.now()); Value a2_54143 = element(t112506, 0.0); Value b_54144 = element(t112506, 1.0); Value w_54145 = element(t112506, 2.0); Value H6_54146 = element(t112506, 3.0);
(void)({ const Value t112507 = c2_54121; ({ const Value t112508[] = {({ const Value t112509[] = {a2_54143}; call(X_54123, undefined, t112509, uint32_t(1)); }), ({ const Value t112510[] = {add(b_54144, H6_54146)}; call(Y_54124, undefined, t112510, uint32_t(1)); }), Value((num(w_54145) * num(m3_54125))), Value((num(H6_54146) * num(m3_54125)))}; invoke(t112507, NM(229), SITE(74198), t112508, uint32_t(4)); }); });
}
(void)({ const Value t112512 = ({ const Value t112511[] = {q2_54142}; call(dim15_54126, undefined, t112511, uint32_t(1)); }); set(c2_54121, NM(25), t112512, SITE(74199)); t112512; });
(void)({ const Value t112513 = c2_54121; invoke(t112513, NM(176), SITE(74200), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// heartsOf 17932
Value w7977(const Call& c) { Globals& G = *now_; (void)c;     Value world_54178 = c[0]; Value t_54179 = c[1]; 
if (({ Value t112563 = get(t_54179, NM(2718), SITE(74227)); equal(t112563, ({ 0.0; undefined; })); })) {
(void)({ const Value t112565 = ({ const Value t112564[] = {world_54178, t_54179}; call(G.church2_720, undefined, t112564, uint32_t(2)); }); set(t_54179, NM(2718), t112565, SITE(74228)); t112565; });
}
return (truthy(get(t_54179, NM(2718), SITE(74230))) ? listed({get(t_54179, NM(2718), SITE(74229))}) : Value(array()));
}
// function 19378
Value w8094(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54751 = c.fn->held_()[0];  Value doy_54752 = c[0]; 
double on13_54753 = ({ Value t114110 = ({ const Value t114108[] = {doy_54752, Value(208.0), Value(224.0)}; call(G.ease_227, undefined, t114108, uint32_t(3)); }); (num(t114110) * (1.0 - num(({ const Value t114109[] = {doy_54752, Value(248.0), Value(266.0)}; call(G.ease_227, undefined, t114109, uint32_t(3)); })))); }); Value late3_54754 = ({ const Value t114111[] = {doy_54752, Value(250.0), Value(280.0)}; call(G.ease_227, undefined, t114111, uint32_t(3)); }); Value a2_54755 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_54751); Value b_54756 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_54751); Value g_54757 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t114112 = a2_54755; ({ const Value t114113[] = {Value(function(w8095, "", 2, {g_54757, late3_54754, b_54756, Value(on13_54753)}, 2))}; invoke(t114112, NM(16), SITE(75244), t114113, uint32_t(1)); }); });
}
// function 20509
Value w8129(const Call& c) { Globals& G = *now_; (void)c;   const double sun_54854 = num(c.fn->held_()[0]); const Value a2_54850 = c.fn->held_()[1]; const Value b_54851 = c.fn->held_()[2]; const double t_54852 = num(c.fn->held_()[3]); const double grey_54855 = num(c.fn->held_()[4]); const Value wet7_54853 = c.fn->held_()[5];  Value k_54856 = c[0]; 
return Value(({ double t114235 = (sun_54854 * num(({ const Value t114231[] = {element(a2_54850, k_54856), element(b_54851, k_54856), Value(t_54852)}; call(G.mix3_225, undefined, t114231, uint32_t(3)); }))); (t114235 + (grey_54855 * num(({ const Value t114232[] = {({ Value t114233 = G.CLOUDY_784; element(t114233, (num(k_54856) - 1.0)); }), ({ Value t114234 = G.RAIN_785; element(t114234, (num(k_54856) - 1.0)); }), wet7_54853}; call(G.mix3_225, undefined, t114232, uint32_t(3)); })))); }));
}
// function 21128
Value w8155(const Call& c) { (void)c;   const Value n3_54957 = c.fn->held_()[0];  Value i_54958 = c[0]; 
return Value(equal(Value(Jmod(num(i_54958), 3.0)), n3_54957));
}
// caravan 21204
Value w8166(const Call& c) { Globals& G = *now_; (void)c;     Value r_54980 = c[0]; 
return listed({({ Value t114412 = G.CARS_856; element(t114412, (truthy(({ const Value t114410 = r_54980; ({ const Value t114411[] = {TX(2098)}; invoke(t114410, NM(369), SITE(75343), t114411, uint32_t(1)); }); })) ? TX(2098) : TX(2100))); }), ({ Value t114415 = G.TOW_857; element(t114415, (truthy(({ const Value t114413 = r_54980; ({ const Value t114414[] = {TX(2622)}; invoke(t114413, NM(1089), SITE(75344), t114414, uint32_t(1)); }); })) ? TX(2621) : TX(349))); })});
}
// isCar 21207
Value w8168(const Call& c) { Globals& G = *now_; (void)c;     Value k_54981 = c[0]; 
return Value((isIn(k_54981, G.CARS_856) || isIn(k_54981, G.JOINT_859)));
}
// bags 21304
Value w8175(const Call& c) { (void)c;     Value c2_55019 = c[0]; Value a2_55020 = c[1]; Value b_55021 = c[2]; Value y_55022 = c[3]; 
(void)({ const Value t114510 = c2_55019; ({ const Value t114511[] = {add(a2_55020, Value(0.1)), add(y_55022, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t114510, NM(229), SITE(75393), t114511, uint32_t(4)); }); });
(void)({ const Value t114512 = c2_55019; ({ const Value t114513[] = {add(a2_55020, Value(0.65)), add(y_55022, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t114512, NM(229), SITE(75394), t114513, uint32_t(4)); }); });
(void)({ const Value t114514 = c2_55019; ({ const Value t114515[] = {Value((num(b_55021) - 0.5)), add(y_55022, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t114514, NM(229), SITE(75395), t114515, uint32_t(4)); }); });
return Value(true);
}
// function 22046
Value w8208(const Call& c) { (void)c;     Value q2_55132 = c[0]; 
(void)({ const double t114834 = 0.9; set(q2_55132, NM(219), Value(t114834), SITE(75735)); t114834; });
return undefined;
}
// function 22052
Value w8209(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_55130 = truthy(c.fn->held_()[0]); const Value A3_55116 = c.fn->held_()[1];  Value q2_55133 = c[0]; 
return ({ const Value t114835 = self; ({ const Value t114836[] = {q2_55133, (truthy(({ const bool t114840 = truck3_55130; !t114840 ? Value(t114840) : get(A3_55116, NM(510), SITE(75739)); })) ? Value((less(({ const Value t114837 = self; invoke(t114837, NM(1295), SITE(75736), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG_882 : G.DOUBLE_883)) : ({ const Value t114838[] = {get(A3_55116, NM(2735), SITE(75737)), ({ const Value t114839 = self; invoke(t114839, NM(1295), SITE(75738), nullptr, uint32_t(0)); })}; call(G.pickWay_885, undefined, t114838, uint32_t(2)); })), TX(6725)}; invoke(t114835, NM(2731), SITE(75740), t114836, uint32_t(3)); }); });
}
// do 23119
Value w8300(const Call& c) { (void)c;   const Value T5_55554 = c.fn->held_()[0];  Value q2_55557 = c[0]; 
(void)({ const double t115978 = 1.0; set(q2_55557, NM(219), Value(t115978), SITE(76954)); t115978; });
(void)({ const Value t115979 = get(T5_55554, NM(1356), SITE(76955)); ({ const Value t115980[] = {q2_55557, ({ const Value t115981 = get(T5_55554, NM(1356), SITE(76956)); ({ const Value t115982[] = {Value(2.0)}; invoke(t115981, NM(1347), SITE(76957), t115982, uint32_t(1)); }); }), TX(6737)}; invoke(t115979, NM(2731), SITE(76958), t115980, uint32_t(3)); }); });
return undefined;
}
// rate 23522
Value w8333(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55717 = c[0]; 
return Value(({ double t116383 = ({ double t116381 = (1.25 * num(get(self, NM(672), SITE(77398)))); (t116381 * (truthy(get(o_55717, NM(620), SITE(77399))) ? 0.78 : 1.0)); }); Jmin(t116383, num(({ const Value t116382[] = {o_55717}; call(G.slide_963, undefined, t116382, uint32_t(1)); }))); }));
}
// wrong 23793
Value w8372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(158), SITE(77713)), null) || ({ Value t116772 = get(get(self, NM(550), SITE(77714)), NM(951), SITE(77715)); less(t116772, Value((num(({ const Value t116771 = ({ Value t116769; t116769 = ({ const Value t116770 = get(self, NM(581), SITE(77716)); if (t116770.none()) goto L116768; get(t116770, NM(140), SITE(77717)); }); L116768: t116769; }); !t116771.none() ? t116771 : get(self, NM(140), SITE(77718)); })) - 0.5)), 1); })));
}
// wipe 26197
Value w8571(const Call& c) { Globals& G = *now_; (void)c;     Value t_56912 = c[0]; 
return made(SHAPE(640), {listed({Value((0.44 + (0.08 * num(({ const Value t119964[] = {Value((num(t_56912) * 4.0))}; call(G.sin2_1004, undefined, t119964, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t119965[] = {Value((num(t_56912) * 2.6))}; call(G.sin2_1004, undefined, t119965, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// tree 26223
Value w8591(const Call& c) { Globals& G = *now_; (void)c;     Value t_56934 = c[0]; 
return made(SHAPE(1440), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t119993[] = {Value((num(t_56934) * 1.7))}; call(G.sin2_1004, undefined, t119993, uint32_t(1)); }))))});
}
// f3 27222
double f8632(Value v_57005) { 
return num(({ const Value t120124 = v_57005; ({ const Value t120125[] = {Value(4.0)}; invoke(t120124, NM(189), SITE(81243), t120125, uint32_t(1)); }); }));
}
// furry 29099
Value w8655(const Call& c) { Globals& G = *now_; (void)c;     Value l_57133 = c[0]; Value i_57134 = c[1]; Value j_57135 = c[2]; Value len2_57136 = c[3]; Value gap3_57137 = c[4]; 
Value s2_57138 = Value(array());
{ double n3_57139 = 0.0;
for (; ({ double t120308 = n3_57139; less(Value(t120308), lengthOf(l_57133, SITE(81326)), 0); }); (n3_57139 = (n3_57139 + 1.0))) {
{
Value a2_57140 = element(l_57133, n3_57139); Value b_57141 = element(l_57133, ({ double t120309 = (n3_57139 + 1.0); Jmod(t120309, num(lengthOf(l_57133, SITE(81327)))); }));
if ((less(Value(n3_57139), i_57134, 0) || less(Value(n3_57139), j_57135, 3))) {
{
(void)({ const Value t120310 = s2_57138; ({ const Value t120311[] = {glue({TX(1941), element(a2_57140, 0.0), TX(220), element(a2_57140, 1.0)})}; invoke(t120310, NM(2), SITE(81328), t120311, uint32_t(1)); }); });
continue;
}
}
double d_57142 = ({ double t120314 = ({ Value t120312 = element(b_57141, 0.0); (num(t120312) - num(element(a2_57140, 0.0))); }); Jhypot(t120314, ({ Value t120313 = element(b_57141, 1.0); (num(t120313) - num(element(a2_57140, 1.0))); })); }); Value k_57143 = ({ const Value t120315[] = {Value(1.0), Value(Jround((d_57142 / num(gap3_57137))))}; call(G.max4_1080, undefined, t120315, uint32_t(2)); }); double u_57144 = (({ Value t120316 = element(b_57141, 0.0); (num(t120316) - num(element(a2_57140, 0.0))); }) / d_57142); double v_57145 = (({ Value t120317 = element(b_57141, 1.0); (num(t120317) - num(element(a2_57140, 1.0))); }) / d_57142);
{ double e_57146 = 0.0;
for (; less(Value(e_57146), k_57143, 0); (e_57146 = (e_57146 + 1.0))) {
{
Value x_57147 = ({ const Value t120319[] = {element(a2_57140, 0.0), element(b_57141, 0.0), Value((e_57146 / num(k_57143)))}; call(G.mix3_225, undefined, t120319, uint32_t(3)); }); Value y_57148 = ({ const Value t120320[] = {element(a2_57140, 1.0), element(b_57141, 1.0), Value((e_57146 / num(k_57143)))}; call(G.mix3_225, undefined, t120320, uint32_t(3)); }); double h4_57149 = (num(len2_57136) * (0.7 + (0.6 * num(({ const Value t120321[] = {Value(n3_57139), Value(e_57146), Value(5.0)}; call(G.hash_228, undefined, t120321, uint32_t(3)); }))))); double r_57150 = (d_57142 / num(k_57143));
(void)({ const Value t120322 = s2_57138; ({ const Value t120323[] = {glue({TX(1941), ({ const Value t120324 = x_57147; ({ const Value t120325[] = {Value(4.0)}; invoke(t120324, NM(189), SITE(81329), t120325, uint32_t(1)); }); }), TX(220), ({ const Value t120326 = y_57148; ({ const Value t120327[] = {Value(4.0)}; invoke(t120326, NM(189), SITE(81330), t120327, uint32_t(1)); }); }), TX(1578), ({ const Value t120328 = Value((num(add(x_57147, Value(((u_57144 * r_57150) * 0.5)))) - ((v_57145 * h4_57149) * 0.6))); ({ const Value t120329[] = {Value(4.0)}; invoke(t120328, NM(189), SITE(81331), t120329, uint32_t(1)); }); }), TX(220), ({ const Value t120330 = add(add(y_57148, Value(((v_57145 * r_57150) * 0.5))), Value(((u_57144 * h4_57149) * 0.6))); ({ const Value t120331[] = {Value(4.0)}; invoke(t120330, NM(189), SITE(81332), t120331, uint32_t(1)); }); }), TX(220), ({ const Value t120332 = Value((num(add(x_57147, Value(((u_57144 * r_57150) * 1.15)))) - (v_57145 * h4_57149))); ({ const Value t120333[] = {Value(4.0)}; invoke(t120332, NM(189), SITE(81333), t120333, uint32_t(1)); }); }), TX(220), ({ const Value t120334 = add(add(y_57148, Value(((v_57145 * r_57150) * 1.15))), Value((u_57144 * h4_57149))); ({ const Value t120335[] = {Value(4.0)}; invoke(t120334, NM(189), SITE(81334), t120335, uint32_t(1)); }); })})}; invoke(t120322, NM(2), SITE(81335), t120323, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(1694), ({ const Value t120338 = ({ const Value t120336 = s2_57138; ({ const Value t120337[] = {TX(2)}; invoke(t120336, NM(17), SITE(81336), t120337, uint32_t(1)); }); }); ({ const Value t120339[] = {Value(1.0)}; invoke(t120338, NM(226), SITE(81337), t120339, uint32_t(1)); }); })), TX(3739));
}
// step 30224
Value w8685(const Call& c) { Globals& G = *now_; (void)c;     Value x_57251 = c[0]; Value a2_57252 = c[1]; Value b_57253 = c[2]; 
Value u_57254 = ({ const Value t120529[] = {Value(({ double t120530 = (num(x_57251) - num(a2_57252)); (t120530 / (num(b_57253) - num(a2_57252))); }))}; call(G.clamp4_224, undefined, t120529, uint32_t(1)); });
return Value(({ double t120531 = (num(u_57254) * num(u_57254)); (t120531 * (3.0 - (2.0 * num(u_57254)))); }));
}
// function 32335
Value w8880(const Call& c) { Globals& G = *now_; (void)c;   const Value x_58076 = c.fn->held_()[0]; const Value len2_58061 = c.fn->held_()[1]; const Value lane3_58060 = c.fn->held_()[2]; const bool rest5_58065 = truthy(c.fn->held_()[3]);  const Value t122900 = listOf(c[0]); Value s2_58077 = element(t122900, 0.0); Value n3_58078 = element(t122900, 1.0); Value t122901 = element(t122900, 2.0); if (t122901.undef()) t122901 = Value(0.0); Value in__58079 = t122901; 
return Value((less(s2_58077, x_58076, 1) ? ({ double t122905 = (num(s2_58077) - num(x_58076)); (t122905 >= (({ double t122904 = (num(add(n3_58078, len2_58061)) / 2.0); (t122904 + ({ double t122903 = G.KEEP3_1162; Jmax(Jmax(t122903, num(add(({ const Value t122902[] = {len2_58061}; call(G.need_1183, undefined, t122902, uint32_t(1)); }), Value(0.15)))), num(in__58079)); })); }) - 0.01)); }) : (({ double t122910 = (num(x_58076) - num(s2_58077)); (t122910 >= ({ double t122909 = (num(add(n3_58078, len2_58061)) / 2.0); (t122909 + ({ Value t122908 = ({ const Value t122906[] = {len2_58061}; call(G.into_1181, undefined, t122906, uint32_t(1)); }); Jmax(num(t122908), num(add(({ const Value t122907[] = {n3_58078}; call(G.need_1183, undefined, t122907, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_58060, TX(1163)) || rest5_58065) || less(len2_58061, Value(5.6), 0)))));
}
// function 33010
Value w8927(const Call& c) { (void)c;   const Value S37_58272 = c.fn->held_()[0]; const Value v_58278 = c.fn->held_()[1];  Value c2_58288 = c[0]; 
return ({ const Value t123618 = Value(function(w8928, "", 0, {S37_58272, c2_58288, v_58278}, 0)); call(t123618, undefined, nullptr, uint32_t(0)); });
}
// function 33087
static Sleeper g8937(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_58308 = c.fn->held_()[0]; Value S37_58309 = c[0]; 
Value a2_58310 = ({ const Value t123789 = S37_58309; ({ const Value t123790[] = {({ Obj* t123791 = object(2); copyInto(t123791, ({ const Value t123792 = S37_58309; ({ const Value t123793[] = {({ const Value t123794 = get(o_58308, NM(936), SITE(83883)); truthy(t123794) ? t123794 : TX(715); })}; invoke(t123792, NM(936), SITE(83884), t123793, uint32_t(1)); }); })); copyInto(t123791, get(o_58308, NM(116), SITE(83885))); Value{t123791}; }), TX(12)}; invoke(t123789, NM(947), SITE(83886), t123790, uint32_t(2)); }); });
(void)({ const Value t123795 = get(o_58308, NM(57), SITE(83887)); set(a2_58310, NM(57), t123795, SITE(83888)); t123795; });
bool st4_58311 = !equal(get(o_58308, NM(567), SITE(83889)), Value(false));
(void)(co_await Each{({ const Value t123796 = a2_58310; ({ const Value t123797[] = {get(S37_58309, NM(7), SITE(83890)), get(S37_58309, NM(133), SITE(83891))}; invoke(t123796, NM(945), SITE(83892), t123797, uint32_t(2)); }); })});
Value t_58312 = ({ const bool t123800 = st4_58311; !t123800 ? Value(t123800) : ({ const Value t123798 = S37_58309; ({ const Value t123799[] = {TX(1099), get(S37_58309, NM(7), SITE(83893)), add(get(S37_58309, NM(133), SITE(83894)), Value(0.05))}; invoke(t123798, NM(954), SITE(83895), t123799, uint32_t(3)); }); }); }); Value h4_58313 = ({ const Value t123801 = S37_58309; ({ const Value t123802[] = {({ const Value t123803 = get(o_58308, NM(107), SITE(83896)); truthy(t123803) ? t123803 : TX(793); }), add(get(S37_58309, NM(7), SITE(83897)), Value(0.8)), Value((num(get(S37_58309, NM(133), SITE(83898))) - 0.08)), made(SHAPE(1478), {Value(0.0)})}; invoke(t123801, NM(954), SITE(83899), t123802, uint32_t(4)); }); });
(void)({ const double t123804 = 1.0; set(a2_58310, NM(139), Value(t123804), SITE(83900)); t123804; });
(void)({ const Value t123806 = ({ const Value t123805 = get(o_58308, NM(138), SITE(83901)); set(a2_58310, NM(138), t123805, SITE(83902)); t123805; }); set(a2_58310, NM(476), t123806, SITE(83903)); t123806; });
Value off3_58314 = ({ const Value t123807 = S37_58309; ({ const Value t123808[] = {get(o_58308, NM(930), SITE(83904)), a2_58310, ({ const Value t123809 = get(o_58308, NM(931), SITE(83905)); truthy(t123809) ? t123809 : Value((-12.0)); })}; invoke(t123807, NM(964), SITE(83906), t123808, uint32_t(3)); }); }); Value more7_58315 = Value(array()); Value T5_58316 = ({ const Value t123810 = S37_58309; ({ const Value t123811[] = {({ const Value t123812 = get(o_58308, NM(125), SITE(83907)); truthy(t123812) ? t123812 : Value(45.0); }), ({ const Value t123813 = get(o_58308, NM(522), SITE(83908)); truthy(t123813) ? t123813 : Value(95.0); })}; invoke(t123810, NM(140), SITE(83909), t123811, uint32_t(2)); }); }); Value t0_58317 = get(S37_58309, NM(147), SITE(83910));
double n3_58318 = 0.0;
while (less(Value((num(get(S37_58309, NM(147), SITE(83911))) - num(t0_58317))), T5_58316, 0)) {
{
(void)(co_await Each{({ const Value t123814 = S37_58309; ({ const Value t123815[] = {({ const Value t123816 = S37_58309; ({ const Value t123817[] = {Value(3.0), Value(9.0)}; invoke(t123816, NM(140), SITE(83912), t123817, uint32_t(2)); }); })}; invoke(t123814, NM(881), SITE(83913), t123815, uint32_t(1)); }); })});
if (truthy(({ const bool t123822 = less(lengthOf(({ const Value t123818 = more7_58315; ({ const Value t123819[] = {Value(function(w8938, "", 1, {}, 2))}; invoke(t123818, NM(52), SITE(83914), t123819, uint32_t(1)); }); }), SITE(83915)), Value(3.0), 0); !t123822 ? Value(t123822) : ({ const Value t123820 = S37_58309; ({ const Value t123821[] = {Value(0.75)}; invoke(t123820, NM(236), SITE(83916), t123821, uint32_t(1)); }); }); }))) {
{
double i_58320 = (n3_58318 = (n3_58318 + 1.0));
(void)({ const Value t123823 = more7_58315; ({ const Value t123824[] = {({ const Value t123825 = S37_58309; ({ const Value t123826[] = {({ const Value t123827 = Value(function(w8939, "", 0, {S37_58309, Value(i_58320), o_58308, h4_58313}, 0)); call(t123827, undefined, nullptr, uint32_t(0)); })}; invoke(t123825, NM(332), SITE(83917), t123826, uint32_t(1)); }); })}; invoke(t123823, NM(2), SITE(83918), t123824, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_58314, undefined, nullptr, uint32_t(0));
(void)({ const double t123828 = 0.0; set(a2_58310, NM(476), Value(t123828), SITE(83919)); t123828; });
(void)({ const Value t123829 = TX(65); set(a2_58310, NM(138), t123829, SITE(83920)); t123829; });
if (truthy(({ const Value t123830 = more7_58315; ({ const Value t123831[] = {Value(function(w8940, "", 1, {}, 2))}; invoke(t123830, NM(55), SITE(83921), t123831, uint32_t(1)); }); }))) {
(void)({ const Value t123832 = S37_58309; ({ const Value t123833[] = {TX(1021), Value((-16.0)), a2_58310}; invoke(t123832, NM(930), SITE(83922), t123833, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t123834 = a2_58310; ({ const Value t123835[] = {TX(965), Value(2.4)}; invoke(t123834, NM(949), SITE(83923), t123835, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t123836 = S37_58309; ({ const Value t123837[] = {Value(function(w8941, "", 0, {more7_58315}, 2)), Value(45.0)}; invoke(t123836, NM(962), SITE(83924), t123837, uint32_t(2)); }); })});
(void)({ const bool t123838 = true; set(h4_58313, NM(955), Value(t123838), SITE(83925)); t123838; });
if (truthy(t_58312)) {
(void)({ const bool t123839 = true; set(t_58312, NM(955), Value(t123839), SITE(83926)); t123839; });
}
(void)(co_await Each{({ const Value t123840 = a2_58310; ({ const Value t123841[] = {TX(833), Value(1.4)}; invoke(t123840, NM(949), SITE(83927), t123841, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t123842 = a2_58310; invoke(t123842, NM(951), SITE(83928), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8937(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8937(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33099
Value w8938(const Call& c) { (void)c;     Value q2_58319 = c[0]; 
return Value(!truthy(get(q2_58319, NM(885), SITE(83929))));
}
// function 38051
static Sleeper g9068(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58675 = c[0]; 
Value a2_58676 = ({ const Value t126103 = S37_58675; ({ const Value t126104[] = {TX(727)}; invoke(t126103, NM(947), SITE(85538), t126104, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126105 = a2_58676; ({ const Value t126106[] = {get(S37_58675, NM(7), SITE(85539)), get(S37_58675, NM(133), SITE(85540))}; invoke(t126105, NM(945), SITE(85541), t126106, uint32_t(2)); }); })});
(void)({ const Value t126107 = S37_58675; ({ const Value t126108[] = {TX(1007), Value((-22.0)), a2_58676}; invoke(t126107, NM(930), SITE(85542), t126108, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126109 = a2_58676; ({ const Value t126110[] = {TX(983), Value(1.4)}; invoke(t126109, NM(949), SITE(85543), t126110, uint32_t(2)); }); })});
{ double i_58677 = 0.0;
for (; (i_58677 < 4.0); (i_58677 = (i_58677 + 1.0))) {
{
(void)(co_await Each{({ const Value t126112 = a2_58676; ({ const Value t126113[] = {({ Value t126116 = get(S37_58675, NM(7), SITE(85544)); add(t126116, ({ const Value t126114 = S37_58675; ({ const Value t126115[] = {Value((-1.2)), Value(1.2)}; invoke(t126114, NM(140), SITE(85545), t126115, uint32_t(2)); }); })); }), get(S37_58675, NM(133), SITE(85546)), made(SHAPE(207), {Value(0.6)})}; invoke(t126112, NM(945), SITE(85547), t126113, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126117 = a2_58676; ({ const Value t126118[] = {TX(833), ({ const Value t126119 = S37_58675; ({ const Value t126120[] = {Value(1.0), Value(2.4)}; invoke(t126119, NM(140), SITE(85548), t126120, uint32_t(2)); }); })}; invoke(t126117, NM(949), SITE(85549), t126118, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t126121 = S37_58675; ({ const Value t126122[] = {Value(0.4)}; invoke(t126121, NM(236), SITE(85550), t126122, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t126123 = a2_58676; ({ const Value t126124[] = {TX(1170), Value(3.0)}; invoke(t126123, NM(949), SITE(85551), t126124, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t126125 = a2_58676; ({ const Value t126126[] = {(truthy(({ const Value t126127 = S37_58675; ({ const Value t126128[] = {Value(0.6)}; invoke(t126127, NM(236), SITE(85552), t126128, uint32_t(1)); }); })) ? TX(861) : TX(837)), Value(2.0)}; invoke(t126125, NM(949), SITE(85553), t126126, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126129 = a2_58676; invoke(t126129, NM(951), SITE(85554), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9068(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9068(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leave 39235
Value w9127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_58898 = c[0]; Value x_58899 = c[1]; Value z_58900 = c[2]; Value t126913 = c[3]; if (t126913.undef()) t126913 = Value(60.0); Value secs2_58901 = t126913; Value t126914 = c[4]; if (t126914.undef()) t126914 = Value(object()); Value o_58902 = t126914; 
Value a2_58903 = ({ const Value t126915[] = {self, ({ Obj* t126916 = object(3); t126916->put(NM(963), kind3_58898); t126916->put(NM(962), add(get(get(self, NM(896), SITE(86185)), NM(147), SITE(86186)), secs2_58901)); copyInto(t126916, o_58902); Value{t126916}; }), x_58899, z_58900}; construct(G.Actor_1357, t126915, uint32_t(4)); });
(void)({ const Value t126917 = get(get(self, NM(896), SITE(86187)), NM(12), SITE(86188)); ({ const Value t126918[] = {a2_58903}; invoke(t126917, NM(2), SITE(86189), t126918, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(896), SITE(86190)), NM(12), SITE(86191)), SITE(86192)), Value(14.0), 1)) {
(void)({ const Value t126919 = get(get(self, NM(896), SITE(86193)), NM(12), SITE(86194)); invoke(t126919, NM(257), SITE(86195), nullptr, uint32_t(0)); });
}
if ((equal(kind3_58898, TX(28)) && !equal(({ Value t126921; t126921 = ({ const Value t126922 = get(get(self, NM(896), SITE(86196)), NM(956), SITE(86197)); if (t126922.none()) goto L126920; get(t126922, NM(78), SITE(86198)); }); L126920: t126921; }), TX(59)))) {
(void)({ const Value t126923 = self; ({ const Value t126924[] = {TX(6858), Value((-30.0)), a2_58903, ({ const Value t126925 = self; ({ const Value t126926[] = {Value(4.0), Value(9.0)}; invoke(t126925, NM(140), SITE(86199), t126926, uint32_t(2)); }); })}; invoke(t126923, NM(930), SITE(86200), t126924, uint32_t(4)); }); });
}
return a2_58903;
}
// start 39604
Value w9184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R4_59052 = get(self, NM(1295), SITE(86751));
(void)({ const Value t127480 = self; Value t127479 = get(t127480, NM(514), SITE(86752)); if (!truthy(t127479)) { t127479 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R4_59052, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R4_59052, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R4_59052, undefined, nullptr, uint32_t(0))))))}); set(t127480, NM(514), t127479, SITE(86753)); } t127479; });
(void)({ const double t127481 = (5.0 + (12.0 * num(call(R4_59052, undefined, nullptr, uint32_t(0))))); set(self, NM(318), Value(t127481), SITE(86754)); t127481; });
(void)({ const Value t127482 = null; set(self, NM(2097), t127482, SITE(86755)); t127482; });
Value P15_59053 = get(self, NM(956), SITE(86756));
(void)({ const Value t127485 = (equal(get(P15_59053, NM(56), SITE(86758)), TX(41)) ? ({ const Value t127483 = G.TABLES_1257; ({ const Value t127484[] = {Value(function(w9185, "", 1, {}, 2))}; invoke(t127483, NM(16), SITE(86757), t127484, uint32_t(1)); }); }) : Value(array())); set(self, NM(1571), t127485, SITE(86759)); t127485; });
if (truthy(get(P15_59053, NM(435), SITE(86760)))) {
{
(void)({ const Value t127488 = ({ const Value t127486[] = {self, get(P15_59053, NM(435), SITE(86761)), ({ const Value t127487 = get(P15_59053, NM(131), SITE(86762)); truthy(t127487) ? t127487 : Value(1.0); })}; construct(G.Room_1211, t127486, uint32_t(3)); }); set(self, NM(435), t127488, SITE(86763)); t127488; });
Value S37_59056 = ({ const Value t127490 = ({ const Value t127489[] = {self, made(SHAPE(1511), {TX(1191), Value((-1.0)), Value(true)}), made(SHAPE(224), {get(P15_59053, NM(886), SITE(86764)), Value(24.0)})}; construct(G.Scene_1358, t127489, uint32_t(3)); }); set(self, NM(2904), t127490, SITE(86765)); t127490; });
(void)({ const Value t127491 = S37_59056; ({ const Value t127492[] = {({ const Value t127493 = get(self, NM(435), SITE(86766)); ({ const Value t127494[] = {S37_59056}; invoke(t127493, NM(1215), SITE(86767), t127494, uint32_t(1)); }); })}; invoke(t127491, NM(332), SITE(86768), t127492, uint32_t(1)); }); });
}
}
Value E2_59054 = get(self, NM(500), SITE(86769));
if (({ Value t127495 = call(R4_59052, undefined, nullptr, uint32_t(0)); less(t127495, Value((0.5 + (0.45 * num(E2_59054)))), 0); })) {
(void)({ const Value t127496 = self; invoke(t127496, NM(1339), SITE(86770), nullptr, uint32_t(0)); });
}
if (({ Value t127497 = call(R4_59052, undefined, nullptr, uint32_t(0)); less(t127497, Value(((0.4 * num(E2_59054)) - 0.1)), 0); })) {
(void)({ const Value t127498 = self; invoke(t127498, NM(1339), SITE(86771), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 39855
Value w9240(const Call& c) { (void)c;   const Value P15_59253 = c.fn->held_()[0]; const Value a2_59252 = c.fn->held_()[1];  Value K_59254 = c[0]; 
Value X_59255 = ({ Value t127963 = get(P15_59253, NM(77), SITE(87189)); add(t127963, get(a2_59252, NM(7), SITE(87190))); }); double m3_59256 = ({ Value t127965 = get(K_59254, NM(196), SITE(87191)); (num(t127965) / num(({ Value t127964 = get(a2_59252, NM(133), SITE(87192)); add(t127964, get(K_59254, NM(300), SITE(87193))); }))); });
return listed({get(a2_59252, NM(133), SITE(87194)), Value(function(w9241, "", 0, {K_59254, a2_59252, X_59255, Value(m3_59256)}, 2))});
}
// bubble 40328
Value w9317(const Call& c) { Globals& G = *now_; (void)c;     Value K_59764 = c[0]; Value a2_59765 = c[1]; Value x_59766 = c[2]; Value y_59767 = c[3]; Value m3_59768 = c[4]; 
Value P15_59769 = ({ const Value t128715[] = {K_59764, a2_59765, x_59766, y_59767, m3_59768}; call(G.pen2_1366, undefined, t128715, uint32_t(5)); });
{ double i_59770 = 0.0;
for (; (i_59770 < 9.0); (i_59770 = (i_59770 + 1.0))) {
{
Value u_59771 = ({ Value t128717 = get(K_59764, NM(148), SITE(87604)); f60(t128717, 0.22, i_59770, Value(9.0), undefined); });
(void)({ const Value t128718 = get(K_59764, NM(154), SITE(87605)); invoke(t128718, NM(174), SITE(87606), nullptr, uint32_t(0)); });
(void)({ const Value t128719 = get(K_59764, NM(154), SITE(87607)); ({ const Value t128720[] = {({ const Value t128721 = P15_59769; ({ const Value t128722[] = {Value(({ double t128724 = (0.4 + (num(u_59771) * 1.8)); (t128724 + (0.2 * std::sin(({ double t128723 = (num(u_59771) * 7.0); (t128723 + i_59770); })))); }))}; invoke(t128721, NM(108), SITE(87608), t128722, uint32_t(1)); }); }), ({ const Value t128725 = P15_59769; ({ const Value t128726[] = {Value((1.1 + (num(u_59771) * 1.3)))}; invoke(t128725, NM(256), SITE(87609), t128726, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_59770, 3.0))) * num(m3_59768))), Value(0.0), Value(G.TAU19_1347)}; invoke(t128719, NM(190), SITE(87610), t128720, uint32_t(5)); }); });
(void)({ Value t128730 = get(K_59764, NM(154), SITE(87612)); ({ const Value t128729 = ({ const Value t128727 = K_59764; ({ const Value t128728[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_59771))))}; invoke(t128727, NM(248), SITE(87611), t128728, uint32_t(2)); }); }); set(t128730, NM(173), t128729, SITE(87613)); t128729; }); });
(void)({ const double t128731 = 1.0; set(get(K_59764, NM(154), SITE(87614)), NM(177), Value(t128731), SITE(87615)); t128731; });
(void)({ const Value t128732 = get(K_59764, NM(154), SITE(87616)); invoke(t128732, NM(178), SITE(87617), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 46466
Value w9454(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_60461 = c.fn->held_()[0];  Value s2_60462 = c[0]; 
Value m3_60463 = ({ const Value t130400 = s2_60462; ({ const Value t130401[] = {regex(TX(7000), "")}; invoke(t130400, NM(1075), SITE(88800), t130401, uint32_t(1)); }); });
if (!truthy(m3_60463)) {
throw Thrown{({ const Value t130402[] = {add(TX(7001), ({ const Value t130403 = s2_60462; ({ const Value t130404[] = {Value(0.0), Value(60.0)}; invoke(t130403, NM(226), SITE(88802), t130404, uint32_t(2)); }); }))}; call(global(NM(1516), SITE(88801)), undefined, t130402, uint32_t(1)); })};
}
Value p_60464 = construct(global(NM(386), SITE(88803)), nullptr, uint32_t(0)); double n3_60465 = ({ const double t130405 = num(element(m3_60463, 6.0)); truthy(t130405) ? t130405 : 1.0; }); Value B13_60466 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P15_60467 = Value(array());
Box* ox_60468 = box(Value(0.0)); Box* oy_60469 = box(Value(0.0));
Value q2_60471 = made(SHAPE(327), {Value(function(w9456, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_60468), 0), Value(reinterpret_cast<uint64_t>(oy_60469), 0), p_60464, B13_60466, P15_60467}, 0)), Value(function(w9457, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_60468), 0), Value(reinterpret_cast<uint64_t>(oy_60469), 0), p_60464, B13_60466, P15_60467}, 0)), Value(function(w9458, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_60468), 0), Value(reinterpret_cast<uint64_t>(oy_60469), 0), p_60464, B13_60466, P15_60467}, 0)), Value(function(w9459, "closePath", 0, {p_60464}, 0)), Value(function(w9460, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_60468), 0), Value(reinterpret_cast<uint64_t>(oy_60469), 0), p_60464, B13_60466, P15_60467}, 0))});
{ double i_60503 = 0.0;
for (; (i_60503 < n3_60465); (i_60503 = (i_60503 + 1.0))) {
{
(void)(ox_60468->v = Value(({ double t130408 = i_60503; (t130408 * ({ const double t130407 = num(element(m3_60463, 7.0)); truthy(t130407) ? t130407 : 0.0; })); })));
(void)(oy_60469->v = Value(({ double t130410 = i_60503; (t130410 * ({ const double t130409 = num(element(m3_60463, 8.0)); truthy(t130409) ? t130409 : 0.0; })); })));
(void)f1622(q2_60471, element(m3_60463, 9.0), ax2_60461, undefined);
}
} }
double w_60472 = ({ const double t130411 = num(element(m3_60463, 4.0)); truthy(t130411) ? t130411 : 0.0; }); double t_60473 = (({ double t130413 = ({ const double t130412 = num(element(m3_60463, 3.0)); truthy(t130412) ? t130412 : 0.0; }); (t130413 * G.TAU23_1468); }) / 360.0); Value U2_60474 = listed({Value((-std::sin(t_60473))), Value(std::cos(t_60473))}); Value H6_60475 = ({ const Value t130414 = P15_60467; ({ const Value t130415[] = {Value(function(w9461, "", 1, {U2_60474}, 2))}; invoke(t130414, NM(16), SITE(88804), t130415, uint32_t(1)); }); }); double h0_60476 = num(({ const Value t130416 = global(NM(14), SITE(88805)); ({ Arr* t130417 = array(1); spread(t130417, H6_60475); const Value t130417r = invoke(t130416, NM(302), SITE(88806), t130417->a, uint32_t(t130417->n)); keep(t130417); t130417r; }); })); double h1_60477 = num(({ const Value t130418 = global(NM(14), SITE(88807)); ({ Arr* t130419 = array(1); spread(t130419, H6_60475); const Value t130419r = invoke(t130418, NM(303), SITE(88808), t130419->a, uint32_t(t130419->n)); keep(t130419); t130419r; }); })); Value a2_60478 = element(P15_60467, 0.0); Value b_60479 = element(P15_60467, ({ double t130420 = (num(lengthOf(P15_60467, SITE(88809))) - 1.0); Jmin(t130420, Jmax(1.0, (Jround((num(lengthOf(P15_60467, SITE(88810))) / n3_60465)) - 1.0))); })); double l_60480 = ({ const double t130424 = ({ double t130423 = ({ Value t130421 = element(b_60479, 0.0); (num(t130421) - num(element(a2_60478, 0.0))); }); Jhypot(t130423, ({ Value t130422 = element(b_60479, 1.0); (num(t130422) - num(element(a2_60478, 1.0))); })); }); truthy(t130424) ? t130424 : 1.0; });
double nx_60481 = ((-({ Value t130425 = element(b_60479, 1.0); (num(t130425) - num(element(a2_60478, 1.0))); })) / l_60480); double ny_60482 = (({ Value t130426 = element(b_60479, 0.0); (num(t130426) - num(element(a2_60478, 0.0))); }) / l_60480);
if (((ny_60482 < (-0.05)) || ((std::fabs(ny_60482) <= 0.05) && (nx_60481 > 0.0)))) {
{
(void)(nx_60481 = (-nx_60481));
(void)(ny_60482 = (-ny_60482));
}
}
return made(SHAPE(1538), {p_60464, Value(w_60472), Value(equal(element(m3_60463, 5.0), TX(1444))), Value((equal(element(m3_60463, 1.0), TX(2)) ? 1.0 : num(element(m3_60463, 1.0)))), element(m3_60463, 2.0), (truthy(t_60473) ? listed({Value((num(element(U2_60474, 0.0)) * h1_60477)), Value((num(element(U2_60474, 1.0)) * h1_60477))}) : listed({Value(0.0), element(B13_60466, 3.0)})), (truthy(t_60473) ? listed({Value((num(element(U2_60474, 0.0)) * h0_60476)), Value((num(element(U2_60474, 1.0)) * h0_60476))}) : listed({Value(0.0), element(B13_60466, 1.0)})), listed({Value(nx_60481), Value(ny_60482)}), P15_60467, B13_60466});
}
// one 46687
Value w9475(const Call& c) { Globals& G = *now_; (void)c;   const Value i_60533 = c.fn->held_()[0];  Value n3_60534 = c[0]; 
return ({ const Value t130532[] = {element(({ const Value t130533 = Value(array()); ({ const Value t130534[] = {get(element(G.D4_1475, i_60533), NM(281), SITE(88895))}; invoke(t130533, NM(402), SITE(88896), t130534, uint32_t(1)); }); }), n3_60534), ({ const Value t130535 = get(element(G.ART_1497, i_60533), NM(610), SITE(88897)); ({ const Value t130536[] = {Value(function(w9476, "", 1, {}, 2))}; invoke(t130535, NM(16), SITE(88898), t130536, uint32_t(1)); }); })}; call(G.make3_1480, undefined, t130532, uint32_t(2)); });
}
// hung 48073
Value w9524(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_1758;
}
// torquecase 48144
Value w9590(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_1737;
}
// function 48410
Value w9656(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_60784 = num(c.fn->held_()[0]); const Value someLane_60798 = c.fn->held_()[1]; const Value on13_60807 = c.fn->held_()[2]; const Value area5_60790 = c.fn->held_()[3]; const Value w_60782 = c.fn->held_()[4]; const Value free4_60792 = c.fn->held_()[5]; const Value N8_60785 = c.fn->held_()[6]; const bool fresh4_60802 = truthy(c.fn->held_()[7]); const Value D10_60804 = c.fn->held_()[8]; const Value out10_60781 = c.fn->held_()[9];  Value h4_60881 = c[0]; 
bool wide5_60882 = ({ Value t131223 = ({ const Value t131222[] = {Value(0.0)}; call(h4_60881, undefined, t131222, uint32_t(1)); }); less(t131223, Value((equal(get(self, NM(49), SITE(89289)), TX(136)) ? 0.5 : 0.32)), 0); }); double l_60883 = (wide5_60882 ? (4.0 + (16.0 * Jpow(num(({ const Value t131224[] = {Value(1.0)}; call(h4_60881, undefined, t131224, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t131225[] = {Value(1.0)}; call(h4_60881, undefined, t131225, uint32_t(1)); })), 1.5)))); double X_60884 = (S03_60784 + ({ Value t131227 = ({ const Value t131226[] = {Value(2.0)}; call(h4_60881, undefined, t131226, uint32_t(1)); }); (num(t131227) * G.CELL7_1522); })); double c2_60885 = f9651(Value(X_60884), ({ const Value t131228[] = {Value(3.0)}; call(h4_60881, undefined, t131228, uint32_t(1)); }), w_60782);
if (!truthy(f9653(Value((X_60884 - 3.0)), Value(((X_60884 + l_60883) + 3.0)), free4_60792, N8_60785))) {
return undefined;
}
double u_60886 = (wide5_60882 ? 1.72 : (0.45 + (0.5 * num(({ const Value t131229[] = {Value(4.0)}; call(h4_60881, undefined, t131229, uint32_t(1)); }))))); double o_60887 = (wide5_60882 ? c2_60885 : (c2_60885 + ({ double t131233 = ({ double t131231 = (less(({ const Value t131230[] = {Value(5.0)}; call(h4_60881, undefined, t131230, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t131231 * G.TRACK_257); }); (t131233 * (0.7 + (0.5 * num(({ const Value t131232[] = {Value(6.0)}; call(h4_60881, undefined, t131232, uint32_t(1)); }))))); }))); Value f3_60888 = f9652(({ const Value t131234[] = {Value(7.0)}; call(h4_60881, undefined, t131234, uint32_t(1)); }), fresh4_60802, D10_60804); double k_60889 = ({ double t131236 = (num(({ const Value t131235[] = {Value(8.0)}; call(h4_60881, undefined, t131235, uint32_t(1)); })) - 0.5); (t131236 * ((equal(get(self, NM(49), SITE(89290)), TX(136)) || equal(get(self, NM(49), SITE(89291)), TX(35))) ? 0.06 : 0.3)); });
(void)({ Value t131240 = listed({listed({Value(X_60884), Value((o_60887 - u_60886))}), listed({Value((X_60884 + l_60883)), Value(((o_60887 - u_60886) + (k_60889 * 0.2)))}), listed({Value(((X_60884 + l_60883) + k_60889)), Value((o_60887 + u_60886))}), listed({Value((X_60884 + k_60889)), Value(((o_60887 + u_60886) - (k_60889 * 0.3)))})}); f9641(t131240, f3_60888, made(SHAPE(1559), {Value(((less(f3_60888, Value(0.8), 0) && less(({ const Value t131237[] = {Value(11.0)}; call(h4_60881, undefined, t131237, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t131238[] = {Value(9.0)}; call(h4_60881, undefined, t131238, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_60885 == 0.0) && less(f3_60888, Value(1.0), 0)) && (l_60883 > 2.0)) && less(({ const Value t131239[] = {Value(10.0)}; call(h4_60881, undefined, t131239, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out10_60781); });
return undefined;
}
// function 53664
Value w10062(const Call& c) { (void)c;   const Value s2_63718 = c.fn->held_()[0];  Value p2_63722 = c[0]; 
Value q2_63723 = ({ const Value t137588 = get(s2_63718, NM(2469), SITE(93723)); !t137588.none() ? t137588 : Value(0.7); }); Value u_63724 = get(s2_63718, NM(147), SITE(93724));
(void)({ const Value t137589 = p2_63722; ({ const Value t137590[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(7136), Value(0.0)}; invoke(t137589, NM(152), SITE(93725), t137590, uint32_t(6)); }); });
(void)({ const Value t137591 = p2_63722; ({ const Value t137592[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(7137), Value(0.0)}; invoke(t137591, NM(152), SITE(93726), t137592, uint32_t(6)); }); });
(void)({ const Value t137593 = p2_63722; ({ const Value t137594[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(7138), Value(0.0)}; invoke(t137593, NM(152), SITE(93727), t137594, uint32_t(6)); }); });
{ double n3_63729 = 0.0;
for (; (n3_63729 < 9.0); (n3_63729 = (n3_63729 + 1.0))) {
{
double X_63730 = ((0.05 + Jmod((Jmod(({ double t137596 = (n3_63729 * 0.06); (t137596 - (num(u_63724) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t137597 = p2_63722; ({ const Value t137598[] = {Value(X_63730), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_63729) & i32(1.0))) ? TX(1682) : TX(1679)), Value(0.0)}; invoke(t137597, NM(152), SITE(93728), t137598, uint32_t(6)); }); });
}
} }
(void)({ const Value t137599 = p2_63722; ({ const Value t137600[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(7139), Value(0.006)}; invoke(t137599, NM(198), SITE(93729), t137600, uint32_t(3)); }); });
double a2_63725 = (0.16 + (0.03 * std::sin((num(u_63724) * 0.7)))); double b_63726 = (0.15 + (0.04 * std::sin(((num(u_63724) * 0.53) + 1.0))));
(void)({ const Value t137601 = p2_63722; ({ const Value t137602[] = {({ const Value t137603 = get(s2_63718, NM(121), SITE(93730)); !t137603.none() ? t137603 : Value(36.0); }), Value(b_63726), Value(0.2), Value(0.055), made(SHAPE(1612), {({ const Value t137604 = get(s2_63718, NM(2996), SITE(93731)); !t137604.none() ? t137604 : Value(0.0); }), Value(1.0), Value(((-num(u_63724)) * 30.0))})}; invoke(t137601, NM(957), SITE(93732), t137602, uint32_t(5)); }); });
(void)({ const Value t137605 = p2_63722; ({ const Value t137606[] = {({ const Value t137607 = get(s2_63718, NM(120), SITE(93733)); !t137607.none() ? t137607 : Value(0.0); }), Value(a2_63725), Value(0.125), Value(0.068), made(SHAPE(1612), {({ const Value t137608 = get(s2_63718, NM(2918), SITE(93734)); !t137608.none() ? t137608 : Value(0.0); }), Value(1.0), Value(((-num(u_63724)) * 30.0))})}; invoke(t137605, NM(957), SITE(93735), t137606, uint32_t(5)); }); });
if (truthy(get(s2_63718, NM(119), SITE(93736)))) {
{
(void)({ const Value t137609 = p2_63722; ({ const Value t137610[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(7140), Value(0.0)}; invoke(t137609, NM(152), SITE(93737), t137610, uint32_t(6)); }); });
(void)({ const Value t137611 = p2_63722; ({ const Value t137612[] = {get(s2_63718, NM(119), SITE(93738)), Value(0.16), Value(0.355), Value(0.036), TX(1513)}; invoke(t137611, NM(147), SITE(93739), t137612, uint32_t(5)); }); });
}
}
double bad_63727 = (1.0 - num(q2_63723));
{ double n3_63731 = 0.0;
for (; (n3_63731 < (70.0 * bad_63727)); (n3_63731 = (n3_63731 + 1.0))) {
{
double r_63732 = Jmod(std::fabs((std::sin(({ double t137614 = (n3_63731 * 91.7); (t137614 + (std::floor((num(u_63724) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_63733 = Jmod(std::fabs((std::sin(({ double t137615 = (n3_63731 * 47.3); (t137615 + (std::floor((num(u_63724) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t137616 = p2_63722; ({ const Value t137617[] = {Value((0.05 + (r_63732 * 0.39))), Value((0.095 + (z_63733 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_63731) & i32(1.0))) ? TX(7141) : TX(7142)), Value(0.0)}; invoke(t137616, NM(152), SITE(93740), t137617, uint32_t(6)); }); });
}
} }
double y_63728 = (0.095 + (0.31 - Jmod((num(u_63724) * (0.05 + (0.2 * bad_63727))), 0.31)));
(void)({ const Value t137618 = p2_63722; ({ const Value t137619[] = {Value(0.05), Value(y_63728), Value(0.39), Value((0.02 + (0.03 * bad_63727))), TX(5449), Value(0.0)}; invoke(t137618, NM(152), SITE(93741), t137619, uint32_t(6)); }); });
if (less(get(p2_63722, NM(158), SITE(93742)), Value(55.0), 1)) {
{ double n3_63734 = 0.0;
for (; (n3_63734 < 15.0); (n3_63734 = (n3_63734 + 1.0))) {
(void)({ const Value t137621 = p2_63722; ({ const Value t137622[] = {Value(0.05), Value((0.1 + (n3_63734 * 0.0205))), Value(0.39), Value(0.006), TX(532), Value(0.0)}; invoke(t137621, NM(152), SITE(93743), t137622, uint32_t(6)); }); });
} }
}
return undefined;
}
// brick 53887
Value w10099(const Call& c) { (void)c;     Value p_63840 = c[0]; Value t137969 = c[1]; if (t137969.undef()) t137969 = TX(3821); Value c2_63841 = t137969; 
(void)({ const Value t137970 = p_63840; ({ const Value t137971[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_63841}; invoke(t137970, NM(152), SITE(93937), t137971, uint32_t(5)); }); });
(void)({ const Value t137972 = p_63840; ({ const Value t137973[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5449), Value(0.008)}; invoke(t137972, NM(198), SITE(93938), t137973, uint32_t(3)); }); });
return undefined;
}
// function 54130
Value w10138(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63941 = c.fn->held_()[0]; const Value t_63942 = c.fn->held_()[1]; const bool late3_63933 = truthy(c.fn->held_()[2]);  Value p3_63943 = c[0]; 
(void)({ const Value t138158 = p3_63943; ({ const Value t138159[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f10136(c2_63941, TX(7280), late3_63933), G.INK5_1747, Value(0.008)}; invoke(t138158, NM(236), SITE(94051), t138159, uint32_t(4)); }); });
(void)({ const Value t138160 = p3_63943; ({ const Value t138161[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f10136(TX(7281), TX(7282), late3_63933), G.INK5_1747, Value(0.008)}; invoke(t138160, NM(236), SITE(94052), t138161, uint32_t(4)); }); });
if (truthy(t_63942)) {
(void)({ const Value t138162 = p3_63943; ({ const Value t138163[] = {t_63942, Value(0.0), Value(0.1), Value(0.15), TX(7283)}; invoke(t138162, NM(147), SITE(94053), t138163, uint32_t(5)); }); });
}
return undefined;
}
// function 55653
Value w10216(const Call& c) { (void)c;     Value r_64333 = c[0]; 
return element(r_64333, 0.0);
}
// LANDS 61714
Value w10322(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS2_3380;
}
// watercastle 61993
Value w10346(const Call& c) { Globals& G = *now_; (void)c;     Value K_65124 = c[0]; Value i_65125 = c[1]; Value T5_65126 = c[2]; 
Value R4_65127 = ({ const Value t140617[] = {K_65124}; call(G.river3_1950, undefined, t140617, uint32_t(1)); });
if (!truthy(R4_65127)) {
return undefined;
}
Value B13_65128 = ({ const Value t140618[] = {get(K_65124, NM(144), SITE(95537)), get(i_65125, NM(77), SITE(95538))}; call(G.far2_505, undefined, t140618, uint32_t(2)); }); Value z_65129 = ({ const Value t140619[] = {Value((150.0 + (230.0 * num(({ const Value t140620 = T5_65126; ({ const Value t140621[] = {Value(6.0)}; invoke(t140620, NM(152), SITE(95539), t140621, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B13_65128) - 60.0)))}; call(G.clamp4_224, undefined, t140619, uint32_t(3)); });
if ((less(B13_65128, Value(200.0), 0) || ({ Value t140624 = ({ const Value t140622 = get(K_65124, NM(78), SITE(95540)); ({ const Value t140623[] = {get(i_65125, NM(77), SITE(95541)), z_65129}; invoke(t140622, NM(53), SITE(95542), t140623, uint32_t(2)); }); }); less(t140624, Value((num(get(R4_65127, NM(438), SITE(95543))) - 0.6)), 1); }))) {
return undefined;
}
double m3_65130 = ({ Value t140625 = get(K_65124, NM(196), SITE(95544)); (num(t140625) / num(add(z_65129, get(K_65124, NM(300), SITE(95545))))); }); Value P15_65131 = ({ Value t140633 = ({ Obj* t140626 = object(4); copyInto(t140626, T5_65126); t140626->put(NM(108), ({ const Value t140627 = K_65124; ({ const Value t140628[] = {get(i_65125, NM(77), SITE(95546)), z_65129}; invoke(t140627, NM(311), SITE(95547), t140628, uint32_t(2)); }); })); t140626->put(NM(8), ({ const Value t140629 = K_65124; ({ const Value t140630[] = {get(R4_65127, NM(438), SITE(95548)), z_65129}; invoke(t140629, NM(312), SITE(95549), t140630, uint32_t(2)); }); })); t140626->put(NM(250), Value(m3_65130)); Value{t140626}; }); f128(K_65124, t140633, made(SHAPE(209), {Value((less(({ const Value t140631 = T5_65126; ({ const Value t140632[] = {Value(1.0)}; invoke(t140631, NM(152), SITE(95550), t140632, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_65132 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile_65133 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t140634 = P15_65131; ({ const Value t140635[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_1953}; invoke(t140634, NM(260), SITE(95551), t140635, uint32_t(2)); }); });
(void)({ const Value t140636 = P15_65131; ({ const Value t140637[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_65132}; invoke(t140636, NM(107), SITE(95552), t140637, uint32_t(5)); }); });
(void)({ const Value t140638 = P15_65131; ({ const Value t140639[] = {listed({({ const Value t140640 = global(NM(169), SITE(95553)); ({ const Value t140641[] = {made(SHAPE(12), {Value(67.0)}), Value(function(w10347, "", 2, {}, 2))}; invoke(t140640, NM(125), SITE(95554), t140641, uint32_t(2)); }); })}), s2_65132, Value(Jmax(1.0, (0.7 * m3_65130)))}; invoke(t140638, NM(261), SITE(95555), t140639, uint32_t(3)); }); });
(void)({ const Value t140642 = P15_65131; ({ const Value t140643[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_65125, NM(131), SITE(95556)), made(SHAPE(450), {Value(1.0), Value(0.6)})}; invoke(t140642, NM(269), SITE(95557), t140643, uint32_t(10)); }); });
(void)({ const Value t140644 = P15_65131; ({ const Value t140645[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_65125, NM(131), SITE(95558)), Value(5.0)), made(SHAPE(450), {Value(1.0), Value(0.6)})}; invoke(t140644, NM(269), SITE(95559), t140645, uint32_t(10)); }); });
(void)({ const Value t140646 = P15_65131; ({ const Value t140647[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_65125, NM(131), SITE(95560)), Value(6.0)), made(SHAPE(450), {Value(1.0), Value(0.6)})}; invoke(t140646, NM(269), SITE(95561), t140647, uint32_t(10)); }); });
for (Walk t140648(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t140648.next();) { const Value t140649 = listOf(t140648.now()); Value a2_65136 = element(t140649, 0.0); Value w_65137 = element(t140649, 1.0); Value h4_65138 = element(t140649, 2.0);
{
(void)({ const Value t140650 = P15_65131; ({ const Value t140651[] = {a2_65136, Value(1.0), w_65137, h4_65138, s2_65132}; invoke(t140650, NM(270), SITE(95562), t140651, uint32_t(5)); }); });
(void)({ const Value t140652 = P15_65131; ({ const Value t140653[] = {listed({listed({Value((num(a2_65136) - 1.0)), add(h4_65138, Value(1.0))}), listed({add(a2_65136, Value((num(w_65137) / 2.0))), add(h4_65138, Value(9.0))}), listed({add(add(a2_65136, w_65137), Value(1.0)), add(h4_65138, Value(1.0))})}), ({ const Value t140654 = P15_65131; ({ const Value t140655[] = {tile_65133}; invoke(t140654, NM(264), SITE(95563), t140655, uint32_t(1)); }); })}; invoke(t140652, NM(260), SITE(95564), t140653, uint32_t(2)); }); });
}
}
(void)({ const Value t140656 = P15_65131; ({ const Value t140657[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_65132}; invoke(t140656, NM(107), SITE(95565), t140657, uint32_t(5)); }); });
(void)({ const Value t140658 = P15_65131; ({ const Value t140659[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t140660 = P15_65131; ({ const Value t140661[] = {tile_65133}; invoke(t140660, NM(264), SITE(95566), t140661, uint32_t(1)); }); })}; invoke(t140658, NM(260), SITE(95567), t140659, uint32_t(2)); }); });
(void)({ const Value t140662 = P15_65131; ({ const Value t140663[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_65132, tile_65133, Value(2.0), Value(0.6)}; invoke(t140662, NM(90), SITE(95568), t140663, uint32_t(9)); }); });
(void)({ const Value t140664 = P15_65131; ({ const Value t140665[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_65132, tile_65133, Value(1.0), Value(0.6)}; invoke(t140664, NM(90), SITE(95569), t140665, uint32_t(9)); }); });
for (Walk t140666(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t140666.next();) { const Value t140667 = listOf(t140666.now()); Value a2_65139 = element(t140667, 0.0); Value b_65140 = element(t140667, 1.0);
(void)({ const Value t140668 = P15_65131; ({ const Value t140669[] = {a2_65139, b_65140, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_65125, NM(131), SITE(95570)), a2_65139), made(SHAPE(450), {Value(1.0), Value(0.6)})}; invoke(t140668, NM(269), SITE(95571), t140669, uint32_t(10)); }); });
}
(void)({ const Value t140670 = P15_65131; ({ const Value t140671[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_65125, NM(131), SITE(95572)), Value(2.0))}; invoke(t140670, NM(269), SITE(95573), t140671, uint32_t(9)); }); });
(void)({ const Value t140672 = P15_65131; ({ const Value t140673[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_65130)))}; invoke(t140672, NM(261), SITE(95574), t140673, uint32_t(3)); }); });
(void)({ const Value t140674 = P15_65131; ({ const Value t140675[] = {({ const Value t140676 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t140677[] = {Value(function(w10348, "", 1, {}, 2))}; invoke(t140676, NM(16), SITE(95575), t140677, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_65130)))}; invoke(t140674, NM(261), SITE(95576), t140675, uint32_t(3)); }); });
(void)({ const Value t140678 = P15_65131; ({ const Value t140679[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t140678, NM(260), SITE(95577), t140679, uint32_t(2)); }); });
(void)({ const Value t140680 = P15_65131; ({ const Value t140681[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t140680, NM(267), SITE(95578), t140681, uint32_t(3)); }); });
(void)({ const Value t140682 = P15_65131; ({ const Value t140683[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P15_65131, NM(254), SITE(95579)), Value(0.9)}; invoke(t140682, NM(261), SITE(95580), t140683, uint32_t(3)); }); });
(void)({ const Value t140684 = P15_65131; ({ const Value t140685[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t140684, NM(260), SITE(95581), t140685, uint32_t(3)); }); });
(void)({ const Value t140686[] = {K_65124, P15_65131, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror_433, undefined, t140686, uint32_t(5)); });
return undefined;
}
// function 62535
Value w10385(const Call& c) { (void)c;   const double a2_65478 = num(c.fn->held_()[0]); const double W9_65479 = num(c.fn->held_()[1]); Box* e_65477 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_65480 = c[0]; 
return listed({listed({Value((a2_65478 + ((W9_65479 * num(add(q2_65480, Value(0.5)))) / 4.0))), Value(((num(e_65477->v) * 13.0) - 3.0))}), listed({Value((a2_65478 + ((W9_65479 * num(add(q2_65480, Value(0.5)))) / 4.0))), Value(((num(e_65477->v) * 13.0) + 9.0))})});
}
// X 62839
Value f10429(double u_65663, Value i_65653, double d_65655) { 
return add(get(i_65653, NM(77), SITE(96533)), Value((d_65655 * (((30.0 * std::sin((u_65663 * 13.0))) * (1.0 - (0.3 * u_65663))) + (26.0 * u_65663)))));
}
// function 62864
Value w10433(const Call& c) { (void)c;   const Value c2_65654 = c.fn->held_()[0]; const Value x_65676 = c.fn->held_()[1]; const double d_65655 = num(c.fn->held_()[2]); const double m3_65678 = num(c.fn->held_()[3]); const Value y_65677 = c.fn->held_()[4];  const Value t142217 = listOf(c[0]); Value a2_65682 = element(t142217, 0.0); Value b_65683 = element(t142217, 1.0); Value e_65684 = c[1]; 
return ({ const Value t142218 = c2_65654; const Value t142219 = element(t142218, (truthy(e_65684) ? TX(106) : TX(107))); ({ const Value t142220[] = {add(x_65676, Value(((d_65655 * num(a2_65682)) * m3_65678))), Value((num(y_65677) - (num(b_65683) * m3_65678)))}; call(t142219, t142218, t142220, uint32_t(2)); }); });
}
// snow 62950
Value w10442(const Call& c) { (void)c;     Value e_65725 = c[0]; 
return Value((less(get(e_65725, NM(347), SITE(96617)), Value(0.5), 1) && less(get(e_65725, NM(218), SITE(96618)), Value(0.6), 0)));
}
// lemonstand 63653
Value w10533(const Call& c) { Globals& G = *now_; (void)c;     Value K_66064 = c[0]; Value q2_66065 = c[1]; Value T5_66066 = c[2]; 
Value P15_66067 = f128(K_66064, T5_66066, undefined);
(void)({ const Value t142853[] = {P15_66067, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_2049, undefined, t142853, uint32_t(5)); });
(void)({ const Value t142854[] = {P15_66067, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_2050, undefined, t142854, uint32_t(6)); });
(void)({ const Value t142855[] = {P15_66067, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_2050, undefined, t142855, uint32_t(6)); });
if (truthy(({ const Value t142856[] = {K_66064}; call(G.warm6_2044, undefined, t142856, uint32_t(1)); }))) {
(void)({ const Value t142857[] = {P15_66067, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_2050, undefined, t142857, uint32_t(6)); });
}
(void)({ const Value t142858[] = {P15_66067, TX(7443), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_2052, undefined, t142858, uint32_t(6)); });
if (truthy(({ const Value t142859[] = {K_66064}; call(G.out4_2043, undefined, t142859, uint32_t(1)); }))) {
{
(void)({ const Value t142860[] = {K_66064, q2_66065, Value((-2.9)), made(SHAPE(1641), {Value(1.0), Value(2.0), TX(6692)})}; call(G.one3_2046, undefined, t142860, uint32_t(4)); });
(void)({ const Value t142861[] = {K_66064, q2_66065, Value(3.1), made(SHAPE(213), {Value((-1.0)), TX(76)}), Value(1.0)}; call(G.one3_2046, undefined, t142861, uint32_t(5)); });
}
}
return undefined;
}
// icerink 64008
Value w10568(const Call& c) { Globals& G = *now_; (void)c;     Value K_66265 = c[0]; Value q2_66266 = c[1]; Value T5_66267 = c[2]; 
if (!truthy(({ const Value t143309[] = {K_66265}; call(G.snowy3_2045, undefined, t143309, uint32_t(1)); }))) {
return undefined;
}
Value P15_66268 = f128(K_66265, T5_66267, undefined); const Value t143310 = K_66265; needObject(t143310); Value c2_66269 = get(t143310, NM(154), SITE(97238)); Value css12_66270 = get(t143310, NM(248), SITE(97239));
(void)({ const Value t143311 = P15_66268; ({ const Value t143312[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t143313[] = {({ const Value t143314 = K_66265; ({ const Value t143315[] = {get(get(K_66265, NM(186), SITE(97240)), NM(289), SITE(97241)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K_66265, NM(186), SITE(97242)), NM(278), SITE(97243))))))}; invoke(t143314, NM(249), SITE(97244), t143315, uint32_t(3)); }); })}; call(css12_66270, undefined, t143313, uint32_t(1)); })}; invoke(t143311, NM(107), SITE(97245), t143312, uint32_t(5)); }); });
(void)({ const Value t143316 = P15_66268; ({ const Value t143317[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t143316, NM(261), SITE(97246), t143317, uint32_t(3)); }); });
{ double e_66271 = 0.0;
for (; (e_66271 < 6.0); (e_66271 = (e_66271 + 1.0))) {
{
Value g_66272 = ({ const Value t143319[] = {K_66265, Value(9.4), add(Value(2.2), ({ const Value t143320 = T5_66267; ({ const Value t143321[] = {Value(e_66271)}; invoke(t143320, NM(152), SITE(97247), t143321, uint32_t(1)); }); })), Value((num(({ const Value t143322 = T5_66267; ({ const Value t143323[] = {Value((e_66271 + 9.0))}; invoke(t143322, NM(152), SITE(97248), t143323, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t143319, uint32_t(4)); });
(void)({ const Value t143324 = K_66265; ({ const Value t143325[] = {({ Value t143326 = get(q2_66266, NM(77), SITE(97249)); add(t143326, get(g_66272, NM(7), SITE(97250))); }), get(q2_66266, NM(133), SITE(97251)), ({ Obj* t143327 = object(6); copyInto(t143327, ({ const Value t143328 = K_66265; ({ const Value t143329[] = {({ Value t143330 = get(q2_66266, NM(135), SITE(97252)); add(t143330, Value(e_66271)); })}; invoke(t143328, NM(368), SITE(97253), t143329, uint32_t(1)); }); })); t143327->put(NM(136), Value((std::sin(({ double t143331 = (num(get(K_66265, NM(148), SITE(97254))) * 2.0); (t143331 + e_66271); })) * 0.8))); t143327->put(NM(139), get(g_66272, NM(139), SITE(97255))); t143327->put(NM(98), Value(3.0)); t143327->put(NM(99), ({ Value t143332 = listed({TX(6654), TX(7449), TX(6694)}); element(t143332, Jmod(e_66271, 3.0)); })); t143327->put(NM(158), Value(((Jmod(e_66271, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t143327}; })}; invoke(t143324, NM(151), SITE(97256), t143325, uint32_t(3)); }); });
}
} }
{ double e_66273 = 0.0;
for (; (e_66273 <= 22.0); (e_66273 = (e_66273 + 1.0))) {
(void)({ const Value t143334 = P15_66268; ({ const Value t143335[] = {Value(((-11.0) + e_66273)), Value((3.6 - (0.4 * Jpow(std::sin((((e_66273 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_66273, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t143334, NM(272), SITE(97257), t143335, uint32_t(6)); }); });
} }
(void)({ c2_66269; undefined; });
return undefined;
}
// slide2 64478
Value w10604(const Call& c) { (void)c;     Value d_66398 = c[0]; Value dx_66399 = c[1]; 
return ({ const Value t143656 = d_66398; ({ const Value t143657[] = {regex(TX(7483), "g"), Value(function(w10605, "", 3, {dx_66399}, 2))}; invoke(t143656, NM(1561), SITE(97448), t143657, uint32_t(2)); }); });
}
// function 65679
Value w10701(const Call& c) { (void)c;   const Value T5_66933 = c.fn->held_()[0];  Value q2_66951 = c[0]; 
return ({ const Value t145339 = T5_66933; ({ const Value t145340[] = {q2_66951}; invoke(t145339, NM(255), SITE(98448), t145340, uint32_t(1)); }); });
}
// vultures 65819
Value w10726(const Call& c) { Globals& G = *now_; (void)c;     Value K_67069 = c[0]; Value q2_67070 = c[1]; Value T5_67071 = c[2]; 
Value P15_67072 = ({ const Value t145578[] = {K_67069, q2_67070, T5_67071}; call(G.straight_2116, undefined, t145578, uint32_t(3)); });
(void)({ const Value t145579 = P15_67072; ({ const Value t145580[] = {({ const Value t145581 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t145582[] = {Value(function(w10727, "", 1, {}, 2))}; invoke(t145581, NM(16), SITE(98634), t145582, uint32_t(1)); }); }), ({ const Value t145583 = T5_67071; ({ const Value t145584[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t145583, NM(176), SITE(98635), t145584, uint32_t(1)); }); }), Value(1.3)}; invoke(t145579, NM(261), SITE(98636), t145580, uint32_t(3)); }); });
(void)({ const Value t145585 = P15_67072; ({ const Value t145586[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t145587 = T5_67071; ({ const Value t145588[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t145587, NM(176), SITE(98637), t145588, uint32_t(1)); }); })}; invoke(t145585, NM(260), SITE(98638), t145586, uint32_t(2)); }); });
bool near__67073 = ((std::fabs(({ Value t145589 = get(q2_67070, NM(77), SITE(98639)); (num(t145589) - num(get(K_67069, NM(77), SITE(98640)))); })) < 45.0) && less(get(K_67069, NM(182), SITE(98641)), Value(9.0), 1)); double n3_67074 = (3.0 + double(i32((num(({ const Value t145590 = T5_67071; ({ const Value t145591[] = {Value(1.0)}; invoke(t145590, NM(152), SITE(98642), t145591, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_67076 = 0.0;
for (; (j_67076 < n3_67074); (j_67076 = (j_67076 + 1.0))) {
{
double a2_67077 = ({ double t145595 = ((-2.2) + (j_67076 * 1.5)); (t145595 + (0.6 * num(({ const Value t145593 = T5_67071; ({ const Value t145594[] = {Value((10.0 + j_67076))}; invoke(t145593, NM(152), SITE(98643), t145594, uint32_t(1)); }); })))); }); double fly3_67078 = (near__67073 ? 1.0 : 0.0);
if (truthy(fly3_67078)) {
{
double u_67079 = Jmod(({ double t145596 = (num(get(K_67069, NM(148), SITE(98644))) * 0.5); (t145596 + (j_67076 * 0.3)); }), 1.0);
(void)({ const Value t145597 = get(K_67069, NM(154), SITE(98645)); invoke(t145597, NM(174), SITE(98646), nullptr, uint32_t(0)); });
(void)({ const Value t145598 = K_67069; ({ const Value t145599[] = {get(K_67069, NM(154), SITE(98647)), ({ const Value t145600 = P15_67072; ({ const Value t145601[] = {Value((a2_67077 * 1.6))}; invoke(t145600, NM(108), SITE(98648), t145601, uint32_t(1)); }); }), ({ const Value t145602 = P15_67072; ({ const Value t145603[] = {Value(((2.2 + j_67076) + (2.0 * u_67079)))}; invoke(t145602, NM(256), SITE(98649), t145603, uint32_t(1)); }); }), Value((0.95 * num(get(T5_67071, NM(250), SITE(98650))))), Value(({ double t145604 = (num(get(K_67069, NM(148), SITE(98651))) * 15.0); (t145604 + j_67076); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t145598, NM(1509), SITE(98652), t145599, uint32_t(8)); }); });
(void)({ Value t145608 = get(K_67069, NM(154), SITE(98654)); ({ const Value t145607 = ({ const Value t145605 = K_67069; ({ const Value t145606[] = {G.BLACK8_2074, Value(0.9)}; invoke(t145605, NM(248), SITE(98653), t145606, uint32_t(2)); }); }); set(t145608, NM(173), t145607, SITE(98655)); t145607; }); });
(void)({ Value t145610 = get(K_67069, NM(154), SITE(98657)); ({ const double t145609 = Jmax(1.6, (0.16 * num(get(T5_67071, NM(250), SITE(98656))))); set(t145610, NM(177), Value(t145609), SITE(98658)); t145609; }); });
(void)({ const Value t145611 = get(K_67069, NM(154), SITE(98659)); invoke(t145611, NM(178), SITE(98660), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t145612 = K_67069; ({ const Value t145613[] = {TX(939), add(get(q2_67070, NM(77), SITE(98661)), Value(a2_67077)), Value((num(get(q2_67070, NM(133), SITE(98662))) - 0.5)), made(SHAPE(1671), {Value((truthy(double(i32(j_67076) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t145614 = (num(get(K_67069, NM(148), SITE(98663))) * 1.2); (t145614 + (j_67076 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(7560), ({ const Value t145615 = K_67069; ({ const Value t145616[] = {({ const Value t145617 = get(K_67069, NM(186), SITE(98664)); ({ const Value t145618[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t145617, NM(282), SITE(98665), t145618, uint32_t(1)); }); })}; invoke(t145615, NM(248), SITE(98666), t145616, uint32_t(1)); }); })})}; invoke(t145612, NM(973), SITE(98667), t145613, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// atSign 67028
Value w10840(const Call& c) { Globals& G = *now_; (void)c;     Value K_67612 = c[0]; Value X_67613 = c[1]; 
double i_67614 = Jround(((num(X_67613) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_67613) - (i_67614 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t146741[] = {K_67612, Value(i_67614)}; call(G.kindOf4_2183, undefined, t146741, uint32_t(2)); }), Value(0.3))));
}
// night 67214
Value w10845(const Call& c) { (void)c;     Value e_67624 = c[0]; 
return Value(less(get(e_67624, NM(218), SITE(99359)), Value(0.75), 1));
}
// skywheel 68606
Value w10949(const Call& c) { Globals& G = *now_; (void)c;     Value K_68079 = c[0]; Value i_68080 = c[1]; Value T5_68081 = c[2]; 
double R4_68082 = 70.0; double h4_68083 = 84.0; Value P15_68084 = ({ const Value t147709[] = {K_68079, T5_68081, made(SHAPE(844), {Value(Jmin(1.0, ((118.0 / num(get(T5_68081, NM(250), SITE(99876)))) / 160.0)))})}; call(G.kit3_2231, undefined, t147709, uint32_t(3)); }); Value c2_68085 = get(K_68079, NM(154), SITE(99877)); double w_68086 = (num(get(K_68079, NM(148), SITE(99878))) * 0.012); Value d_68087 = get(get(K_68079, NM(186), SITE(99879)), NM(218), SITE(99880));
(void)({ const Value t147710 = P15_68084; ({ const Value t147711[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_68083)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_68083)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_68083)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_68083)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P15_68084, NM(250), SITE(99881))))))}; invoke(t147710, NM(261), SITE(99882), t147711, uint32_t(3)); }); });
Value sp_68088 = Value(array());
{ double e_68089 = 0.0;
for (; (e_68089 < 28.0); (e_68089 = (e_68089 + 1.0))) {
{
double a2_68090 = (({ double t147713 = (e_68089 / 28.0); (t147713 * G.TAU7_420); }) + w_68086);
(void)({ const Value t147714 = sp_68088; ({ const Value t147715[] = {listed({listed({Value(0.0), Value(h4_68083)}), listed({Value((std::cos(a2_68090) * R4_68082)), Value((h4_68083 + (std::sin(a2_68090) * R4_68082)))})})}; invoke(t147714, NM(2), SITE(99883), t147715, uint32_t(1)); }); });
}
} }
(void)({ const Value t147716 = P15_68084; ({ const Value t147717[] = {sp_68088, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t147716, NM(261), SITE(99884), t147717, uint32_t(3)); }); });
for (Walk t147718(listed({Value(R4_68082), Value((R4_68082 - 3.0))})); t147718.next();) { Value r_68091 = t147718.now();
{
(void)({ const Value t147719 = c2_68085; invoke(t147719, NM(174), SITE(99885), nullptr, uint32_t(0)); });
(void)({ const Value t147720 = c2_68085; ({ const Value t147721[] = {({ const Value t147722 = P15_68084; ({ const Value t147723[] = {Value(0.0)}; invoke(t147722, NM(108), SITE(99886), t147723, uint32_t(1)); }); }), ({ const Value t147724 = P15_68084; ({ const Value t147725[] = {Value(h4_68083)}; invoke(t147724, NM(256), SITE(99887), t147725, uint32_t(1)); }); }), Value((num(r_68091) * num(get(P15_68084, NM(250), SITE(99888))))), Value(0.0), Value(G.TAU7_420)}; invoke(t147720, NM(190), SITE(99889), t147721, uint32_t(5)); }); });
(void)({ const Value t147728 = ({ const Value t147726 = P15_68084; ({ const Value t147727[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t147726, NM(188), SITE(99890), t147727, uint32_t(1)); }); }); set(c2_68085, NM(173), t147728, SITE(99891)); t147728; });
(void)({ const double t147729 = (equal(r_68091, Value(R4_68082)) ? 1.8 : 1.0); set(c2_68085, NM(177), Value(t147729), SITE(99892)); t147729; });
(void)({ const Value t147730 = c2_68085; invoke(t147730, NM(178), SITE(99893), nullptr, uint32_t(0)); });
}
}
if (less(d_68087, Value(0.02), 1)) {
{ double e_68092 = 0.0;
for (; (e_68092 < 28.0); (e_68092 = (e_68092 + 1.0))) {
{
(void)({ const Value t147732 = c2_68085; invoke(t147732, NM(174), SITE(99894), nullptr, uint32_t(0)); });
(void)({ const Value t147733 = c2_68085; ({ const Value t147734[] = {({ const Value t147735 = P15_68084; ({ const Value t147736[] = {Value(0.0)}; invoke(t147735, NM(108), SITE(99895), t147736, uint32_t(1)); }); }), ({ const Value t147737 = P15_68084; ({ const Value t147738[] = {Value(h4_68083)}; invoke(t147737, NM(256), SITE(99896), t147738, uint32_t(1)); }); }), Value((R4_68082 * num(get(P15_68084, NM(250), SITE(99897))))), Value(({ double t147739 = (e_68092 / 28.0); (t147739 * G.TAU7_420); })), Value(({ double t147740 = ((e_68092 + 1.05) / 28.0); (t147740 * G.TAU7_420); }))}; invoke(t147733, NM(190), SITE(99898), t147734, uint32_t(5)); }); });
Value q2_68093 = ({ const Value t147741[] = {K_68079, Value((double(i32((e_68092 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue2_2165, undefined, t147741, uint32_t(3)); });
(void)({ const Value t147744 = ({ const Value t147742 = K_68079; ({ const Value t147743[] = {q2_68093, Value((0.3 * num(d_68087)))}; invoke(t147742, NM(248), SITE(99899), t147743, uint32_t(2)); }); }); set(c2_68085, NM(173), t147744, SITE(99900)); t147744; });
(void)({ const double t147745 = 6.0; set(c2_68085, NM(177), Value(t147745), SITE(99901)); t147745; });
(void)({ const Value t147746 = c2_68085; invoke(t147746, NM(178), SITE(99902), nullptr, uint32_t(0)); });
(void)({ const Value t147751 = ({ const Value t147747 = K_68079; ({ const Value t147748[] = {({ const Value t147749 = K_68079; ({ const Value t147750[] = {q2_68093, G.WHITE2_421, Value(0.25)}; invoke(t147749, NM(249), SITE(99903), t147750, uint32_t(3)); }); }), Value((0.9 * num(d_68087)))}; invoke(t147747, NM(248), SITE(99904), t147748, uint32_t(2)); }); }); set(c2_68085, NM(173), t147751, SITE(99905)); t147751; });
(void)({ const double t147752 = 2.0; set(c2_68085, NM(177), Value(t147752), SITE(99906)); t147752; });
(void)({ const Value t147753 = c2_68085; invoke(t147753, NM(178), SITE(99907), nullptr, uint32_t(0)); });
}
} }
}
{ double e_68094 = 0.0;
for (; (e_68094 < 28.0); (e_68094 = (e_68094 + 1.0))) {
{
double a2_68095 = (({ double t147755 = (e_68094 / 28.0); (t147755 * G.TAU7_420); }) + w_68086);
(void)({ const Value t147756 = P15_68084; ({ const Value t147757[] = {Value((std::cos(a2_68095) * (R4_68082 + 3.4))), Value((h4_68083 + (std::sin(a2_68095) * (R4_68082 + 3.4)))), Value(2.6), ({ const Value t147758 = K_68079; ({ const Value t147759[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM4_422, Value((0.5 * num(({ const Value t147760 = get(K_68079, NM(186), SITE(99908)); ({ const Value t147761[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t147760, NM(126), SITE(99909), t147761, uint32_t(4)); }); }))))}; invoke(t147758, NM(249), SITE(99910), t147759, uint32_t(3)); }); })}; invoke(t147756, NM(246), SITE(99911), t147757, uint32_t(4)); }); });
}
} }
(void)({ const Value t147762 = P15_68084; ({ const Value t147763[] = {Value(0.0), Value(h4_68083), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t147762, NM(246), SITE(99912), t147763, uint32_t(4)); }); });
(void)({ const Value t147764 = P15_68084; ({ const Value t147765[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t147764, NM(107), SITE(99913), t147765, uint32_t(5)); }); });
(void)({ const Value t147766 = P15_68084; ({ const Value t147767[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_68080, NM(131), SITE(99914)), made(SHAPE(450), {Value(1.0), Value(0.85)})}; invoke(t147766, NM(269), SITE(99915), t147767, uint32_t(10)); }); });
return undefined;
}
// fossilhall 69449
Value w11019(const Call& c) { Globals& G = *now_; (void)c;     Value K_68571 = c[0]; Value i_68572 = c[1]; Value T5_68573 = c[2]; 
Value P15_68574 = ({ const Value t149170[] = {K_68571, T5_68573}; call(G.kit3_2231, undefined, t149170, uint32_t(2)); }); Value q2_68575 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t149171 = P15_68574; ({ const Value t149172[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_68575}; invoke(t149171, NM(107), SITE(100762), t149172, uint32_t(5)); }); });
(void)({ const Value t149173 = P15_68574; ({ const Value t149174[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t149173, NM(107), SITE(100763), t149174, uint32_t(5)); }); });
(void)({ const Value t149175 = P15_68574; ({ const Value t149176[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t149177 = K_68571; ({ const Value t149178[] = {({ const Value t149179 = K_68571; ({ const Value t149180[] = {({ const Value t149181 = get(K_68571, NM(186), SITE(100764)); ({ const Value t149182[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t149181, NM(282), SITE(100765), t149182, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t149183 = get(K_68571, NM(186), SITE(100766)); ({ const Value t149184[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t149183, NM(126), SITE(100767), t149184, uint32_t(4)); }); }))))}; invoke(t149179, NM(249), SITE(100768), t149180, uint32_t(3)); }); })}; invoke(t149177, NM(248), SITE(100769), t149178, uint32_t(1)); }); })}; invoke(t149175, NM(260), SITE(100770), t149176, uint32_t(2)); }); });
(void)({ const Value t149185 = P15_68574; ({ const Value t149186[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t149185, NM(107), SITE(100771), t149186, uint32_t(5)); }); });
Value b_68576 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t149187 = P15_68574; ({ const Value t149188[] = {({ Arr* t149189 = array(4); t149189->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t149189->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t149189->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t149189, ({ const Value t149190 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t149191[] = {Value(function(w11020, "", 1, {}, 2))}; invoke(t149190, NM(16), SITE(100772), t149191, uint32_t(1)); }); })); Value{t149189}; }), b_68576, Value(Jmax(1.4, (0.3 * num(get(P15_68574, NM(250), SITE(100773))))))}; invoke(t149187, NM(261), SITE(100774), t149188, uint32_t(3)); }); });
(void)({ const Value t149192 = P15_68574; ({ const Value t149193[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_68576, Value(false)}; invoke(t149192, NM(260), SITE(100775), t149193, uint32_t(3)); }); });
(void)({ const Value t149194 = P15_68574; ({ const Value t149195[] = {({ const Value t149196 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t149197[] = {Value(function(w11021, "", 1, {}, 2))}; invoke(t149196, NM(16), SITE(100776), t149197, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t149194, NM(261), SITE(100777), t149195, uint32_t(3)); }); });
(void)({ const Value t149198 = P15_68574; ({ const Value t149199[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_68572, NM(131), SITE(100778))}; invoke(t149198, NM(269), SITE(100779), t149199, uint32_t(9)); }); });
(void)({ const Value t149200 = P15_68574; ({ const Value t149201[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t149200, NM(107), SITE(100780), t149201, uint32_t(5)); }); });
(void)({ const Value t149202 = P15_68574; ({ const Value t149203[] = {TX(7860), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t149202, NM(37), SITE(100781), t149203, uint32_t(5)); }); });
(void)({ const Value t149204 = P15_68574; ({ const Value t149205[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t149204, NM(261), SITE(100782), t149205, uint32_t(3)); }); });
(void)({ const Value t149206 = P15_68574; ({ const Value t149207[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t149206, NM(260), SITE(100783), t149207, uint32_t(2)); }); });
(void)({ const Value t149208 = K_68571; ({ const Value t149209[] = {made(SHAPE(460), {TX(7846), Value((num(get(i_68572, NM(77), SITE(100784))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(7847), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_68572, NM(133), SITE(100785))) - 1.0)), Value(function(w11022, "", 1, {K_68571, i_68572}, 2))}; invoke(t149208, NM(1501), SITE(100786), t149209, uint32_t(3)); }); });
(void)({ const Value t149210[] = {K_68571, i_68572, Value((num(get(i_68572, NM(133), SITE(100787))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1696), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1696), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1696), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1641), {Value((-1.0)), Value(2.0), TX(340)})})})}; call(G.people3_2237, undefined, t149210, uint32_t(4)); });
return undefined;
}
// one4 69696
Value w11050(const Call& c) { Globals& G = *now_; (void)c;     Value K_68719 = c[0]; Value q2_68720 = c[1]; Value d_68721 = c[2]; Value o_68722 = c[3]; Value t149616 = c[4]; if (t149616.undef()) t149616 = Value(0.0); Value i_68723 = t149616; 
if (equal(get(o_68722, NM(138), SITE(101051)), TX(921))) {
(void)({ const Value t149617[] = {K_68719, add(get(q2_68720, NM(77), SITE(101052)), d_68721), get(q2_68720, NM(133), SITE(101053)), ({ const Value t149618 = get(o_68722, NM(139), SITE(101054)); truthy(t149618) ? t149618 : Value(1.0); }), add(get(q2_68720, NM(135), SITE(101055)), i_68723)}; call(G.chair_2251, undefined, t149617, uint32_t(5)); });
}
(void)({ const Value t149619 = K_68719; ({ const Value t149620[] = {add(get(q2_68720, NM(77), SITE(101056)), d_68721), get(q2_68720, NM(133), SITE(101057)), ({ Obj* t149621 = object(2); copyInto(t149621, ({ const Value t149622 = K_68719; ({ const Value t149623[] = {add(Value((num(get(q2_68720, NM(135), SITE(101058))) * 3.0)), i_68723)}; invoke(t149622, NM(368), SITE(101059), t149623, uint32_t(1)); }); })); copyInto(t149621, o_68722); Value{t149621}; })}; invoke(t149619, NM(151), SITE(101060), t149620, uint32_t(3)); }); });
return undefined;
}
// dogwalk 70182
Value w11109(const Call& c) { (void)c;     Value K_69057 = c[0]; Value q2_69058 = c[1]; Value T5_69059 = c[2]; 
if (less(get(get(K_69057, NM(145), SITE(101554)), NM(128), SITE(101555)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t150347 = K_69057; ({ const Value t150348[] = {q2_69058, Value(26.0), Value(1.2), ({ Obj* t150349 = object(2); copyInto(t150349, ({ const Value t150350 = K_69057; ({ const Value t150351[] = {get(q2_69058, NM(135), SITE(101556))}; invoke(t150350, NM(368), SITE(101557), t150351, uint32_t(1)); }); })); t150349->put(NM(98), Value(1.0)); Value{t150349}; }), TX(554), (less(({ const Value t150354 = T5_69059; ({ const Value t150355[] = {Value(2.0)}; invoke(t150354, NM(152), SITE(101560), t150355, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t150352 = K_69057; ({ const Value t150353[] = {add(get(q2_69058, NM(135), SITE(101558)), Value(9.0))}; invoke(t150352, NM(368), SITE(101559), t150353, uint32_t(1)); }); }) : Value(0.0))}; invoke(t150347, NM(1503), SITE(101561), t150348, uint32_t(6)); }); });
return undefined;
}
// oldwreck 70335
Value w11125(const Call& c) { Globals& G = *now_; (void)c;     Value K_69143 = c[0]; Value q2_69144 = c[1]; Value T5_69145 = c[2]; 
if (!truthy(({ const Value t150591[] = {K_69143, q2_69144}; call(G.byWater_2252, undefined, t150591, uint32_t(2)); }))) {
return undefined;
}
Value P15_69146 = f128(K_69143, T5_69145, undefined);
(void)({ const Value t150592 = P15_69146; ({ const Value t150593[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t150592, NM(260), SITE(101689), t150593, uint32_t(2)); }); });
(void)({ const Value t150594 = P15_69146; ({ const Value t150595[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t150594, NM(260), SITE(101690), t150595, uint32_t(2)); }); });
(void)({ const Value t150596 = P15_69146; ({ const Value t150597[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t150596, NM(260), SITE(101691), t150597, uint32_t(3)); }); });
(void)({ const Value t150598 = P15_69146; ({ const Value t150599[] = {({ const Value t150600 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t150601[] = {Value(function(w11126, "", 1, {}, 2))}; invoke(t150600, NM(16), SITE(101692), t150601, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t150598, NM(261), SITE(101693), t150599, uint32_t(3)); }); });
(void)({ const Value t150602 = P15_69146; ({ const Value t150603[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t150602, NM(260), SITE(101694), t150603, uint32_t(3)); }); });
if (truthy(({ const Value t150607 = ({ const Value t150604[] = {K_69143}; call(G.out5_2254, undefined, t150604, uint32_t(1)); }); !truthy(t150607) ? t150607 : Value(less(({ const Value t150605 = T5_69145; ({ const Value t150606[] = {Value(1.0)}; invoke(t150605, NM(152), SITE(101695), t150606, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t150608[] = {K_69143, q2_69144, Value((-6.4)), made(SHAPE(235), {TX(665), Value(1.0)})}; call(G.one4_2257, undefined, t150608, uint32_t(4)); });
}
return undefined;
}
// blowntire 70899
Value w11193(const Call& c) { Globals& G = *now_; (void)c;     Value K_69511 = c[0]; Value q2_69512 = c[1]; Value T5_69513 = c[2]; 
Value P15_69514 = f128(K_69511, T5_69513, undefined);
(void)({ const Value t151529[] = {K_69511, q2_69512, Value(0.0), TX(2006), Value(4.6), ({ Value t151530 = G.PAINT2_2261; element(t151530, Jmod(std::fabs(num(get(q2_69512, NM(135), SITE(102273)))), 7.0)); })}; call(G.lying2_2262, undefined, t151529, uint32_t(6)); });
(void)({ const Value t151531 = P15_69514; ({ const Value t151532[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t151531, NM(246), SITE(102274), t151532, uint32_t(4)); }); });
(void)({ const Value t151533 = P15_69514; ({ const Value t151534[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t151533, NM(261), SITE(102275), t151534, uint32_t(3)); }); });
(void)({ const Value t151535[] = {K_69511, q2_69512, Value((-2.6)), made(SHAPE(4), {TX(666), Value(1.0)})}; call(G.one4_2257, undefined, t151535, uint32_t(4)); });
(void)({ const Value t151536[] = {K_69511, q2_69512, Value(5.2), made(SHAPE(4), {TX(63), Value((-1.0))}), Value(1.0)}; call(G.one4_2257, undefined, t151536, uint32_t(5)); });
return undefined;
}
// people 72653
Value w11350(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70303 = c[0]; Value a2_70304 = c[1]; Value b_70305 = c[2]; Value y_70306 = c[3]; 
double n3_70307 = Jmax(3.0, Jround(((num(b_70305) - num(a2_70304)) / 0.42)));
{ double i_70308 = 0.0;
for (; (i_70308 < n3_70307); (i_70308 = (i_70308 + 1.0))) {
{
Value x_70309 = ({ Value t153169 = add(a2_70304, Value(0.2)); add(t153169, Value((({ double t153168 = ((num(b_70305) - num(a2_70304)) - 0.4); (t153168 * i_70308); }) / (n3_70307 - 1.0)))); }); Value h4_70310 = ({ Value t153171 = add(y_70306, Value(0.42)); add(t153171, Value((0.09 * num(({ const Value t153170[] = {Value(i_70308), Value(77.0)}; call(G.hash_228, undefined, t153170, uint32_t(2)); }))))); });
(void)({ const Value t153172 = c2_70303; ({ const Value t153173[] = {Value((num(x_70309) - 0.17)), y_70306}; invoke(t153172, NM(181), SITE(103144), t153173, uint32_t(2)); }); });
(void)({ const Value t153174 = c2_70303; ({ const Value t153175[] = {Value((num(x_70309) - 0.16)), Value((num(h4_70310) - 0.06))}; invoke(t153174, NM(180), SITE(103145), t153175, uint32_t(2)); }); });
(void)({ const Value t153176 = c2_70303; ({ const Value t153177[] = {Value((num(x_70309) - 0.14)), h4_70310, x_70309, h4_70310}; invoke(t153176, NM(227), SITE(103146), t153177, uint32_t(4)); }); });
(void)({ const Value t153178 = c2_70303; ({ const Value t153179[] = {add(x_70309, Value(0.15)), h4_70310, add(x_70309, Value(0.17)), Value((num(h4_70310) - 0.06))}; invoke(t153178, NM(227), SITE(103147), t153179, uint32_t(4)); }); });
(void)({ const Value t153180 = c2_70303; ({ const Value t153181[] = {add(x_70309, Value(0.18)), y_70306}; invoke(t153180, NM(180), SITE(103148), t153181, uint32_t(2)); }); });
(void)({ const Value t153182 = c2_70303; invoke(t153182, NM(179), SITE(103149), nullptr, uint32_t(0)); });
(void)({ const Value t153183 = c2_70303; ({ const Value t153184[] = {add(x_70309, Value(0.11)), add(h4_70310, Value(0.14))}; invoke(t153183, NM(181), SITE(103150), t153184, uint32_t(2)); }); });
(void)({ const Value t153185 = c2_70303; ({ const Value t153186[] = {x_70309, add(h4_70310, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU38_2337)}; invoke(t153185, NM(190), SITE(103151), t153186, uint32_t(5)); }); });
}
} }
return Value(true);
}
// function 74650
Value w11570(const Call& c) { (void)c;   const Value K_71440 = c.fn->held_()[0]; const Value c2_71446 = c.fn->held_()[1]; const Value i_71441 = c.fn->held_()[2];  Value n3_71462 = c[0]; Value X_71463 = c[1]; Value z_71464 = c[2]; Value o_71465 = c[3]; 
return f11567(X_71463, z_71464, Value(function(w11571, "", 0, {K_71440, n3_71462, X_71463, z_71464, o_71465}, 2)), c2_71446, K_71440, i_71441);
}
// function 74838
Value w11597(const Call& c) { (void)c;   const Value P15_71531 = c.fn->held_()[0]; const Value S37_71530 = c.fn->held_()[1]; const Value mat5_71532 = c.fn->held_()[2];   

{ double e_71539 = 0.0;
for (; (e_71539 < 4.0); (e_71539 = (e_71539 + 1.0))) {
(void)({ double t156648 = ((-1.2) + (e_71539 * 0.8)); f11598(t156648, 1.2, 0.95, ((e_71539 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P15_71531, S37_71530, mat5_71532); });
} }
{ double e_71540 = 0.0;
for (; (e_71540 < 5.0); (e_71540 = (e_71540 + 1.0))) {
(void)({ double t156650 = ((-1.7) + (e_71540 * 0.82)); f11598(t156650, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_71540) & i32(1.0))))), Value(148.0), Value(70.0)}), P15_71531, S37_71530, mat5_71532); });
} }
return undefined;
}
// function 74863
Value w11602(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71545 = c.fn->held_()[0]; const Value P15_71546 = c.fn->held_()[1]; const Value mat5_71547 = c.fn->held_()[2];   
{ double e_71548 = 0.0;
for (; (e_71548 < 6.0); (e_71548 = (e_71548 + 1.0))) {
(void)({ double t156695 = ((-1.7) + (e_71548 * 0.68)); Value t156696 = ({ Value t156694 = G.GRAIN2_2402; element(t156694, Jmod(double(i32(num(({ double t156693 = e_71548; add(Value(t156693), get(S37_71545, NM(135), SITE(105438))); }))) & i32(7.0)), 5.0)); }); f2780(S37_71545, t156695, t156696, 0.62, (0.5 + (0.14 * double(i32(e_71548) & i32(1.0))))); });
} }
(void)({ const Value t156697 = P15_71546; ({ const Value t156698[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t156699[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_71547, undefined, t156699, uint32_t(1)); })}; invoke(t156697, NM(107), SITE(105439), t156698, uint32_t(5)); }); });
return undefined;
}
// lanterns 75117
Value w11638(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71663 = c[0]; 
const Value t157085 = S37_71663; needObject(t157085); Value P15_71664 = get(t157085, NM(663), SITE(105668)); Value mat5_71665 = get(t157085, NM(255), SITE(105669)); Value K_71666 = get(t157085, NM(1016), SITE(105670));
(void)({ const Value t157086 = P15_71664; ({ const Value t157087[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S37_71663, NM(651), SITE(105671)), get(S37_71663, NM(573), SITE(105672))}; invoke(t157086, NM(261), SITE(105673), t157087, uint32_t(3)); }); });
{ double e_71667 = 0.0;
for (; (e_71667 < 5.0); (e_71667 = (e_71667 + 1.0))) {
{
double x_71668 = ((-1.5) + (e_71667 * 0.76)); double h4_71669 = (1.9 - (0.28 * double(i32(e_71667) & i32(1.0)))); Value q2_71670 = ({ Value t157089 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t157089, Jmod(e_71667, 3.0)); });
(void)({ const Value t157090 = P15_71664; ({ const Value t157091[] = {listed({listed({listed({Value(x_71668), Value(2.35)}), listed({Value(x_71668), Value((h4_71669 + 0.26))})})}), get(S37_71663, NM(254), SITE(105674)), Value(0.8)}; invoke(t157090, NM(261), SITE(105675), t157091, uint32_t(3)); }); });
(void)({ const Value t157092 = P15_71664; ({ const Value t157093[] = {listed({listed({Value((x_71668 - 0.09)), Value((h4_71669 - 0.3))}), listed({Value((x_71668 - 0.2)), Value(h4_71669)}), listed({Value((x_71668 - 0.1)), Value((h4_71669 + 0.26))}), listed({Value((x_71668 + 0.1)), Value((h4_71669 + 0.26))}), listed({Value((x_71668 + 0.2)), Value(h4_71669)}), listed({Value((x_71668 + 0.09)), Value((h4_71669 - 0.3))})}), ({ const Value t157094 = K_71666; ({ const Value t157095[] = {({ const Value t157096 = K_71666; ({ const Value t157097[] = {({ const Value t157098 = get(K_71666, NM(186), SITE(105676)); ({ const Value t157099[] = {q2_71670}; invoke(t157098, NM(282), SITE(105677), t157099, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t157100 = (0.8 * num(get(S37_71663, NM(219), SITE(105678)))); (t157100 * num(get(S37_71663, NM(951), SITE(105679)))); }))}; invoke(t157096, NM(249), SITE(105680), t157097, uint32_t(3)); }); })}; invoke(t157094, NM(248), SITE(105681), t157095, uint32_t(1)); }); })}; invoke(t157092, NM(260), SITE(105682), t157093, uint32_t(2)); }); });
if (less(get(S37_71663, NM(219), SITE(105683)), Value(0.03), 1)) {
(void)({ const Value t157101[] = {K_71666, ({ const Value t157102 = P15_71664; ({ const Value t157103[] = {Value(x_71668)}; invoke(t157102, NM(108), SITE(105684), t157103, uint32_t(1)); }); }), ({ const Value t157104 = P15_71664; ({ const Value t157105[] = {Value(h4_71669)}; invoke(t157104, NM(256), SITE(105685), t157105, uint32_t(1)); }); }), Value((1.3 * num(get(S37_71663, NM(250), SITE(105686))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t157106 = (0.34 * num(get(S37_71663, NM(219), SITE(105687)))); (t157106 * num(get(S37_71663, NM(951), SITE(105688)))); }))}; call(G.glow2_2080, undefined, t157101, uint32_t(6)); });
}
}
} }
(void)({ const Value t157107 = S37_71663; ({ const Value t157108[] = {Value(function(w11639, "", 0, {P15_71664, mat5_71665, S37_71663}, 2))}; invoke(t157107, NM(1064), SITE(105689), t157108, uint32_t(1)); }); });
(void)({ const Value t157109[] = {S37_71663, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_2396, undefined, t157109, uint32_t(4)); });
(void)({ const Value t157110[] = {S37_71663, Value(2.5)}; call(G.seller_2405, undefined, t157110, uint32_t(2)); });
(void)({ const Value t157111[] = {S37_71663, listed({Value((-0.6))})}; call(G.buyers_2406, undefined, t157111, uint32_t(2)); });
return undefined;
}
// pen5 75323
Value w11663(const Call& c) { (void)c;     Value K_71738 = c[0]; Value x_71739 = c[1]; Value y_71740 = c[2]; Value m3_71741 = c[3]; Value ink_71742 = c[4]; Value t157332 = c[5]; if (t157332.undef()) t157332 = Value(1.0); Value dir_71743 = t157332; 
const Value t157333 = K_71738; needObject(t157333); Value c2_71744 = get(t157333, NM(154), SITE(105829)); Value X_71745 = Value(function(w11664, "X", 1, {x_71739, m3_71741, dir_71743}, 2)); Value Y_71746 = Value(function(w11665, "Y", 1, {y_71740, m3_71741}, 2));
return made(SHAPE(1815), {X_71745, Y_71746, m3_71741, ink_71742, dir_71743, Value(function(w11666, "area", 2, {c2_71744, X_71745, Y_71746, ink_71742, x_71739, m3_71741, dir_71743, y_71740}, 0)), Value(function(w11667, "lines", 3, {c2_71744, X_71745, Y_71746, ink_71742, x_71739, m3_71741, dir_71743, y_71740}, 0)), Value(function(w11668, "curve", 2, {c2_71744, X_71745, Y_71746, ink_71742, x_71739, m3_71741, dir_71743, y_71740}, 0)), Value(function(w11669, "box", 6, {}, 0)), Value(function(w11670, "disc", 5, {c2_71744, X_71745, Y_71746, m3_71741, ink_71742, x_71739, dir_71743, y_71740}, 0)), Value(function(w11671, "text", 5, {m3_71741, K_71738, c2_71744, X_71745, Y_71746, x_71739, dir_71743, y_71740}, 0))});
}
// curve 75354
Value w11668(const Call& c) { (void)c;   const Value c2_71744 = c.fn->held_()[0]; const Value X_71745 = c.fn->held_()[1]; const Value Y_71746 = c.fn->held_()[2]; const Value ink_71742 = c.fn->held_()[3]; const Value x_71739 = c.fn->held_()[4]; const Value m3_71741 = c.fn->held_()[5]; const Value dir_71743 = c.fn->held_()[6]; const Value y_71740 = c.fn->held_()[7];  Value l_71759 = c[0]; Value f3_71760 = c[1]; Value t157359 = c[2]; if (t157359.undef()) t157359 = Value(true); Value s2_71761 = t157359; 
(void)({ const Value t157360 = c2_71744; invoke(t157360, NM(174), SITE(105844), nullptr, uint32_t(0)); });
(void)({ const Value t157361 = c2_71744; ({ const Value t157362[] = {f11664(element(element(l_71759, 0.0), 0.0), x_71739, m3_71741, dir_71743), Value(f11665(element(element(l_71759, 0.0), 1.0), y_71740, m3_71741))}; invoke(t157361, NM(181), SITE(105845), t157362, uint32_t(2)); }); });
{ double i_71762 = 1.0;
for (; ({ double t157364 = i_71762; less(Value(t157364), lengthOf(l_71759, SITE(105846)), 0); }); (i_71762 = (i_71762 + 1.0))) {
{
Value q2_71763 = element(l_71759, i_71762);
if (less(lengthOf(q2_71763, SITE(105847)), Value(2.0), 1)) { (void)({ const Value t157365 = c2_71744; ({ const Value t157366[] = {f11664(element(q2_71763, 0.0), x_71739, m3_71741, dir_71743), Value(f11665(element(q2_71763, 1.0), y_71740, m3_71741)), f11664(element(q2_71763, 2.0), x_71739, m3_71741, dir_71743), Value(f11665(element(q2_71763, 3.0), y_71740, m3_71741))}; invoke(t157365, NM(227), SITE(105848), t157366, uint32_t(4)); }); });
 } else { (void)({ const Value t157367 = c2_71744; ({ const Value t157368[] = {f11664(element(q2_71763, 0.0), x_71739, m3_71741, dir_71743), Value(f11665(element(q2_71763, 1.0), y_71740, m3_71741))}; invoke(t157367, NM(180), SITE(105849), t157368, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_71760)) {
{
(void)({ const Value t157369 = c2_71744; invoke(t157369, NM(179), SITE(105850), nullptr, uint32_t(0)); });
(void)({ const Value t157370 = f3_71760; set(c2_71744, NM(25), t157370, SITE(105851)); t157370; });
(void)({ const Value t157371 = c2_71744; invoke(t157371, NM(176), SITE(105852), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_71761)) {
{
(void)({ const Value t157372 = (equal(s2_71761, Value(true)) ? ink_71742 : s2_71761); set(c2_71744, NM(173), t157372, SITE(105853)); t157372; });
(void)({ const Value t157373 = c2_71744; invoke(t157373, NM(178), SITE(105854), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// jungle 75669
Value w11710(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t157775[] = {Value(8.0), ({ const Value t157776[] = {G.jungle_2447}; call(G.mid3_2456, undefined, t157776, uint32_t(1)); })}; call(G.set7_2435, undefined, t157775, uint32_t(2)); });
}
// function 76545
Value w11749(const Call& c) { Globals& G = *now_; (void)c;   const double a2_72222 = num(c.fn->held_()[0]); const double w_72223 = num(c.fn->held_()[1]); const double y_72225 = num(c.fn->held_()[2]); const double up6_72224 = num(c.fn->held_()[3]);  Value u_72229 = c[0]; 
return listed({listed({({ const Value t158321[] = {Value((a2_72222 - 1.4)), Value(((a2_72222 + w_72223) + 1.4)), u_72229}; call(G.mix3_225, undefined, t158321, uint32_t(3)); }), Value(((y_72225 + up6_72224) + 1.4))}), listed({({ const Value t158322[] = {Value((a2_72222 + 1.1)), Value(((a2_72222 + w_72223) - 1.1)), u_72229}; call(G.mix3_225, undefined, t158322, uint32_t(3)); }), Value(((y_72225 + up6_72224) + 4.8))})});
}
// region 78014
Value w11849(const Call& c) { (void)c;     Value K_73107 = c[0]; Value X_73108 = c[1]; 
return get(({ const Value t161009 = get(K_73107, NM(144), SITE(108214)); ({ const Value t161010[] = {X_73108}; invoke(t161009, NM(112), SITE(108215), t161010, uint32_t(1)); }); }), NM(115), SITE(108216));
}
// function 79030
Value w11899(const Call& c) { (void)c;     Value __73475 = c[0]; Value e_73476 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_73476) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_73476) * 4.05))), Value(16.4)})});
}
// g 79350
Value f11927(Value e_73719, Value i_73710, Value P15_73714, Value T5_73711) { Globals& G = *now_; 
Value a2_73720 = e_73719; double h4_73721 = (5.4 + (2.0 * num(({ const Value t162839[] = {get(i_73710, NM(131), SITE(109245)), Value(double(i32((num(e_73719) * 3.0)) | i32(0.0)))}; call(G.hash_228, undefined, t162839, uint32_t(2)); }))));
{ double q2_73722 = 0.0;
for (; (q2_73722 < 7.0); (q2_73722 = (q2_73722 + 1.0))) {
{
double u_73723 = (((q2_73722 / 6.0) * 2.0) - 0.93);
(void)({ const Value t162841 = P15_73714; ({ const Value t162842[] = {({ const Value t162844 = ({ const Value t162843[] = {a2_73720, Value(0.0), Value(((M_PI / 2.0) - (u_73723 * 0.75))), Value(h4_73721), Value((0.4 + (1.2 * std::fabs(u_73723)))), Value(0.62), Value(4.0)}; call(G.frond_2442, undefined, t162843, uint32_t(7)); }); ({ const Value t162845[] = {Value(function(w11928, "", 1, {}, 2))}; invoke(t162844, NM(16), SITE(109246), t162845, uint32_t(1)); }); }), ({ const Value t162846 = T5_73711; ({ const Value t162847[] = {(truthy(double(i32(q2_73722) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t162846, NM(255), SITE(109247), t162847, uint32_t(1)); }); }), Value(false)}; invoke(t162841, NM(260), SITE(109248), t162842, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 79362
Value w11929(const Call& c) { (void)c;     const Value t162849 = listOf(c[0]); Value a2_73729 = element(t162849, 0.0); Value b_73730 = element(t162849, 1.0); 
return listed({a2_73729, add(b_73730, Value(1.1))});
}
// bunch 79614
Value f11948(double a2_73904, double b_73905, double e_73906, Value q2_73899, Value P15_73901, Value f3_73902, Value T5_73900) { Globals& G = *now_; 
Value l_73907 = Value(array());
{ double k_73908 = 0.0;
for (; (k_73908 < 11.0); (k_73908 = (k_73908 + 1.0))) {
{
double g_73909 = ({ double t163361 = (k_73908 / 11.0); (t163361 * G.TAU41_2497); }); double R4_73910 = ({ double t163363 = (truthy(double(i32(k_73908) & i32(1.0))) ? 0.25 : 0.2); (t163363 * (1.0 + (0.2 * num(({ const Value t163362[] = {get(q2_73899, NM(135), SITE(109593)), Value(e_73906), Value(k_73908)}; call(G.hash_228, undefined, t163362, uint32_t(3)); }))))); });
(void)({ const Value t163364 = l_73907; ({ const Value t163365[] = {listed({Value((a2_73904 + ((std::cos(g_73909) * R4_73910) * 1.1))), Value((b_73905 + (std::sin(g_73909) * R4_73910)))})}; invoke(t163364, NM(2), SITE(109594), t163365, uint32_t(1)); }); });
}
} }
(void)({ const Value t163366 = P15_73901; ({ const Value t163367[] = {l_73907, ({ const Value t163368[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_73906, 3.0))}; call(f3_73902, undefined, t163368, uint32_t(1)); }), Value(less(get(T5_73900, NM(250), SITE(109595)), Value(6.0), 1))}; invoke(t163366, NM(260), SITE(109596), t163367, uint32_t(3)); }); });
return undefined;
}
// capefarm 80279
Value w11985(const Call& c) { Globals& G = *now_; (void)c;     Value K_74125 = c[0]; Value i_74126 = c[1]; Value T5_74127 = c[2]; 
const Value t163753 = T5_74127; needObject(t163753); Value r_74128 = get(t163753, NM(152), SITE(109800)); Value d_74129 = ({ const Value t163754[] = {T5_74127}; call(G.flip_2543, undefined, t163754, uint32_t(1)); }); double k_74130 = double(i32((num(({ const Value t163755[] = {Value(2.0)}; call(r_74128, undefined, t163755, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_74132 = ({ const Value t163756[] = {K_74125, T5_74127, d_74129}; call(G.P02_2540, undefined, t163756, uint32_t(3)); });
for (Walk t163757(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t163757.next();) { Value a2_74136 = t163757.now();
(void)({ Value t163760 = ({ Value t163758 = get(i_74126, NM(77), SITE(109801)); add(t163758, Value((num(d_74129) * num(a2_74136)))); }); Value t163761 = add(get(i_74126, NM(133), SITE(109802)), Value(2.0)); double t163762 = (11.0 + (3.0 * num(({ const Value t163759[] = {add(a2_74136, Value(60.0))}; call(r_74128, undefined, t163759, uint32_t(1)); })))); double t163763 = double(i32(num(add(get(i_74126, NM(131), SITE(109803)), a2_74136))) & i32(63.0)); f2711(K_74125, TX(8064), t163760, t163761, Value(t163762), Value(t163763), get(T5_74127, NM(255), SITE(109804)), undefined, undefined); });
}
(void)({ Value t163765 = get(T5_74127, NM(255), SITE(109805)); f2957(K_74125, P15_74132, t163765, r_74128, (19.0 + (4.0 * num(({ const Value t163764[] = {Value(3.0)}; call(r_74128, undefined, t163764, uint32_t(1)); })))), k_74130); });
Value Q4_74133 = ({ const Value t163766[] = {K_74125, f11986(24.0, K_74125, i_74126, d_74129), add(get(T5_74127, NM(8), SITE(109806)), Value(1.0)), get(T5_74127, NM(250), SITE(109807)), get(T5_74127, NM(48), SITE(109808)), d_74129}; call(G.pen5_2427, undefined, t163766, uint32_t(6)); });
(void)({ Value t163767 = get(T5_74127, NM(255), SITE(109809)); f2957(K_74125, Q4_74133, t163767, Value(function(w11987, "", 1, {r_74128}, 2)), 11.0, Jmod((k_74130 + 1.0), 3.0)); });
Value w_74134 = ({ const Value t163768 = T5_74127; ({ const Value t163769[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t163768, NM(255), SITE(109810), t163769, uint32_t(1)); }); });
(void)({ const Value t163770 = P15_74132; ({ const Value t163771[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_74134}; invoke(t163770, NM(107), SITE(109811), t163771, uint32_t(5)); }); });
(void)({ const Value t163772 = P15_74132; ({ const Value t163773[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_74134}; invoke(t163772, NM(107), SITE(109812), t163773, uint32_t(5)); }); });
(void)({ const Value t163774 = P15_74132; ({ const Value t163775[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_74134}; invoke(t163774, NM(501), SITE(109813), t163775, uint32_t(2)); }); });
(void)({ const Value t163776 = P15_74132; ({ const Value t163777[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t163778 = T5_74127; ({ const Value t163779[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t163778, NM(255), SITE(109814), t163779, uint32_t(1)); }); })}; invoke(t163776, NM(260), SITE(109815), t163777, uint32_t(2)); }); });
(void)({ const Value t163780 = P15_74132; ({ const Value t163781[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_74134, Value(Jmax(1.0, (0.3 * num(get(T5_74127, NM(250), SITE(109816))))))}; invoke(t163780, NM(261), SITE(109817), t163781, uint32_t(3)); }); });
if (less(get(get(K_74125, NM(186), SITE(109818)), NM(218), SITE(109819)), Value(0.01), 1)) {
(void)({ const Value t163782[] = {K_74125, P15_74132, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM16_2536, Value(1.0), Value(2.6)}; call(G.lampRow_2482, undefined, t163782, uint32_t(6)); });
}
return undefined;
}
// X 80280
Value f11986(double a2_74135, Value K_74125, Value i_74126, Value d_74129) { 
return ({ const Value t163783 = K_74125; ({ const Value t163784[] = {({ Value t163785 = get(i_74126, NM(77), SITE(109820)); add(t163785, Value((num(d_74129) * a2_74135))); }), get(i_74126, NM(133), SITE(109821))}; invoke(t163783, NM(311), SITE(109822), t163784, uint32_t(2)); }); });
}
// w 80416
double f11996(double y_74224) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_74224 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t164105[] = {Value(y_74224), Value(74.0), Value(100.0)}; call(G.ease_227, undefined, t164105, uint32_t(3)); }))));
}
// stalls 82872
Value w12200(const Call& c) { Globals& G = *now_; (void)c;     Value K_75149 = c[0]; Value t166578 = c[1]; if (t166578.undef()) t166578 = Value(0.9); Value free4_75150 = t166578; 
return f2783(K_75149, made(SHAPE(1851), {Value(47.0), Value(7.3), free4_75150, Value((less(free4_75150, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w12201, "kinds", 1, {}, 2)), (equal(get(({ Value t166581 = get(K_75149, NM(389), SITE(111469)); element(t166581, get(({ const Value t166579 = get(K_75149, NM(144), SITE(111470)); ({ const Value t166580[] = {get(K_75149, NM(77), SITE(111471))}; invoke(t166579, NM(112), SITE(111472), t166580, uint32_t(1)); }); }), NM(114), SITE(111473))); }), NM(116), SITE(111474)), TX(8214)) ? G.DRAWK_2623 : G.draw3_2612)}));
}
// without2 83106
Value w12249(const Call& c) { (void)c;     Value l_75344 = c[0]; Value k_75345 = restArgs(c, 1); 
return ({ const Value t166981 = l_75344; ({ const Value t166982[] = {Value(function(w12250, "", 1, {k_75345}, 2))}; invoke(t166981, NM(52), SITE(111643), t166982, uint32_t(1)); }); });
}
// species 83730
Value w12268(const Call& c) { (void)c;     Value r_75364 = c[0]; 
return (less(r_75364, Value(0.46), 0) ? listed({TX(8318), Value(14.0), Value(22.0)}) : (less(r_75364, Value(0.72), 0) ? listed({TX(8310), Value(5.0), Value(9.0)}) : (less(r_75364, Value(0.9), 0) ? listed({TX(92), Value(1.6), Value(3.2)}) : listed({TX(8311), Value(9.0), Value(13.0)}))));
}
// function 84569
Value w12328(const Call& c) { (void)c;     Value y_75630 = c[0]; 
return listed({listed({Value((-138.0)), y_75630}), listed({Value((88.0 - ((num(y_75630) - 18.0) * 0.6))), y_75630})});
}
// armadillo 85849
Value w12449(const Call& c) { Globals& G = *now_; (void)c;     Value K_76581 = c[0]; Value q2_76582 = c[1]; Value T5_76583 = c[2]; 
const Value t170554 = listOf(({ const Value t170550[] = {({ Value t170553 = get(K_76581, NM(148), SITE(113835)); add(t170553, Value((num(({ const Value t170551 = T5_76583; ({ const Value t170552[] = {Value(2.0)}; invoke(t170551, NM(152), SITE(113836), t170552, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_2704, undefined, t170550, uint32_t(3)); })); Value at15_76584 = element(t170554, 0.0); Value dir_76585 = element(t170554, 1.0); Value P15_76586 = ({ const Value t170555[] = {K_76581, ({ Value t170556 = get(T5_76583, NM(7), SITE(113837)); add(t170556, Value((num(at15_76584) * num(get(T5_76583, NM(250), SITE(113838)))))); }), get(T5_76583, NM(8), SITE(113839)), get(T5_76583, NM(250), SITE(113840)), get(T5_76583, NM(254), SITE(113841)), dir_76585}; call(G.pen5_2427, undefined, t170555, uint32_t(6)); });
Value g_76587 = ({ const Value t170557 = T5_76583; ({ const Value t170558[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t170557, NM(176), SITE(113842), t170558, uint32_t(1)); }); }); double s2_76588 = (0.05 * std::sin((num(get(K_76581, NM(148), SITE(113843))) * 7.0)));
for (Walk t170559(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t170559.next();) { const Value t170560 = listOf(t170559.now()); Value a2_76589 = element(t170560, 0.0); Value e_76590 = element(t170560, 1.0);
(void)({ const Value t170561 = P15_76586; ({ const Value t170562[] = {listed({listed({listed({a2_76589, Value(0.12)}), listed({add(a2_76589, Value((s2_76588 * num(e_76590)))), Value(0.01)})})}), g_76587, Value(Jmax(1.2, (0.05 * num(get(T5_76583, NM(250), SITE(113844))))))}; invoke(t170561, NM(261), SITE(113845), t170562, uint32_t(3)); }); });
}
(void)({ const Value t170563 = P15_76586; ({ const Value t170564[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_76587, Value(Jmax(1.0, (0.035 * num(get(T5_76583, NM(250), SITE(113846))))))}; invoke(t170563, NM(261), SITE(113847), t170564, uint32_t(3)); }); });
(void)({ const Value t170565 = P15_76586; ({ const Value t170566[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_76587}; invoke(t170565, NM(260), SITE(113848), t170566, uint32_t(2)); }); });
(void)({ const Value t170567 = P15_76586; ({ const Value t170568[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_76587}; invoke(t170567, NM(501), SITE(113849), t170568, uint32_t(2)); }); });
(void)({ const Value t170569 = P15_76586; ({ const Value t170570[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t170571 = K_76581; ({ const Value t170572[] = {G.BLACK14_2662, Value(0.4)}; invoke(t170571, NM(248), SITE(113850), t170572, uint32_t(2)); }); }), Value(0.8)}; invoke(t170569, NM(261), SITE(113851), t170570, uint32_t(3)); }); });
return undefined;
}
// function 86151
Value w12461(const Call& c) { (void)c;     const Value t170814 = listOf(c[0]); Value k_76664 = element(t170814, 0.0); Value g_76665 = element(t170814, 1.0); 
return listed({k_76664, Value(function(w12462, "", 0, {g_76665}, 2))});
}
// glassboats 87591
Value w12556(const Call& c) { Globals& G = *now_; (void)c;     Value K_77288 = c[0]; Value i_77289 = c[1]; Value T5_77290 = c[2]; 
Value P15_77291 = ({ const Value t172603[] = {K_77288, ({ const Value t172604 = K_77288; ({ const Value t172605[] = {get(i_77289, NM(77), SITE(114991)), Value(90.0)}; invoke(t172604, NM(311), SITE(114992), t172605, uint32_t(2)); }); }), ({ const Value t172606 = K_77288; ({ const Value t172607[] = {({ const Value t172608 = get(K_77288, NM(78), SITE(114993)); ({ const Value t172609[] = {get(i_77289, NM(77), SITE(114994)), Value(90.0)}; invoke(t172608, NM(53), SITE(114995), t172609, uint32_t(2)); }); }), Value(90.0)}; invoke(t172606, NM(312), SITE(114996), t172607, uint32_t(2)); }); }), Value(({ Value t172610 = get(K_77288, NM(196), SITE(114997)); (num(t172610) / num(add(Value(90.0), get(K_77288, NM(300), SITE(114998))))); })), get(T5_77290, NM(48), SITE(114999))}; call(G.pen5_2427, undefined, t172603, uint32_t(5)); }); const Value t172611 = T5_77290; needObject(t172611); Value mat5_77292 = get(t172611, NM(255), SITE(115000)); Value r_77293 = get(t172611, NM(152), SITE(115001));
(void)({ const Value t172612[] = {K_77288, P15_77291, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t172613[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_77292, undefined, t172613, uint32_t(1)); }), ({ const Value t172614[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_77292, undefined, t172614, uint32_t(1)); }), Value(double(i32(num(get(i_77289, NM(131), SITE(115002)))) & i32(1023.0)))}; call(G.cabin_2774, undefined, t172612, uint32_t(9)); });
(void)({ const Value t172615 = P15_77291; ({ const Value t172616[] = {TX(8473), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t172617[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_77292, undefined, t172617, uint32_t(1)); })}; invoke(t172615, NM(37), SITE(115003), t172616, uint32_t(5)); }); });
for (Walk t172618(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t172618.next();) { Value x_77294 = t172618.now();
(void)({ double t172621 = (13.0 + (5.0 * num(({ const Value t172619[] = {add(x_77294, Value(40.0))}; call(r_77293, undefined, t172619, uint32_t(1)); })))); double t172622 = double(i32(num(add(get(i_77289, NM(131), SITE(115004)), x_77294))) & i32(1023.0)); Value t172623 = ({ const Value t172620[] = {(truthy(double(i32(num(x_77294)) & i32(4.0))) ? G.OAK_2732 : G.LEAF2_2731)}; call(mat5_77292, undefined, t172620, uint32_t(1)); }); f3015(K_77288, P15_77291, x_77294, Value(t172621), Value(t172622), t172623, (truthy(double(i32(num(x_77294)) & i32(4.0))) ? TX(2092) : TX(2101))); });
}
{ double e_77295 = 0.0;
for (; (e_77295 < 2.0); (e_77295 = (e_77295 + 1.0))) {
{
double z_77296 = (70.0 - (e_77295 * 6.0)); const Value t172629 = listOf(({ const Value t172625[] = {({ Value t172628 = ({ Value t172627 = get(K_77288, NM(148), SITE(115005)); add(t172627, Value((num(({ const Value t172626[] = {Value(e_77295)}; call(r_77293, undefined, t172626, uint32_t(1)); })) * 80.0))); }); add(t172628, Value((e_77295 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_2704, undefined, t172625, uint32_t(3)); })); Value u_77297 = element(t172629, 0.0); Value dir_77298 = element(t172629, 1.0); Value X_77299 = ({ Value t172630 = add(get(i_77289, NM(77), SITE(115006)), u_77297); add(t172630, Value((e_77295 * 6.0))); }); Value Q4_77300 = ({ const Value t172631[] = {K_77288, ({ const Value t172632 = K_77288; ({ const Value t172633[] = {X_77299, Value(z_77296)}; invoke(t172632, NM(311), SITE(115007), t172633, uint32_t(2)); }); }), ({ const Value t172634 = K_77288; ({ const Value t172635[] = {({ const Value t172636[] = {K_77288, X_77299}; call(G.levOf_2764, undefined, t172636, uint32_t(2)); }), Value(z_77296)}; invoke(t172634, NM(312), SITE(115008), t172635, uint32_t(2)); }); }), Value(({ Value t172637 = get(K_77288, NM(196), SITE(115009)); (num(t172637) / num(add(Value(z_77296), get(K_77288, NM(300), SITE(115010))))); })), get(T5_77290, NM(48), SITE(115011)), dir_77298}; call(G.pen5_2427, undefined, t172631, uint32_t(6)); }); Value q2_77301 = ({ const Value t172638[] = {({ Value t172639 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t172639, e_77295); })}; call(mat5_77292, undefined, t172638, uint32_t(1)); });
(void)({ const Value t172640 = Q4_77300; ({ const Value t172641[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t172642[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_77292, undefined, t172642, uint32_t(1)); })}; invoke(t172640, NM(501), SITE(115012), t172641, uint32_t(2)); }); });
(void)({ const Value t172643 = Q4_77300; ({ const Value t172644[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_77301, Value(false)}; invoke(t172643, NM(107), SITE(115013), t172644, uint32_t(6)); }); });
{ double k_77302 = 0.0;
for (; (k_77302 < 7.0); (k_77302 = (k_77302 + 1.0))) {
(void)({ const Value t172646[] = {K_77288, Q4_77300, Value(((-5.6) + (k_77302 * 1.7))), Value(0.95), ({ const Value t172647[] = {({ Value t172649 = G.SHADE_2667; element(t172649, Jmod(num(({ double t172648 = k_77302; add(Value(t172648), get(i_77289, NM(131), SITE(115014))); })), 6.0)); })}; call(mat5_77292, undefined, t172647, uint32_t(1)); }), ({ const Value t172650[] = {({ Value t172651 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t172651, Jmod(k_77302, 3.0)); })}; call(mat5_77292, undefined, t172650, uint32_t(1)); })}; call(G.body_2745, undefined, t172646, uint32_t(6)); });
} }
(void)({ const Value t172652 = Q4_77300; ({ const Value t172653[] = {({ const Value t172654[] = {Q4_77300, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__2775, undefined, t172654, uint32_t(6)); }), ({ const Value t172655[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_77292, undefined, t172655, uint32_t(1)); }), Value(1.4)}; invoke(t172652, NM(261), SITE(115015), t172653, uint32_t(3)); }); });
(void)({ const Value t172656 = Q4_77300; ({ const Value t172657[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_77301}; invoke(t172656, NM(260), SITE(115016), t172657, uint32_t(2)); }); });
(void)({ const Value t172658 = Q4_77300; ({ const Value t172659[] = {listed({({ const Value t172660 = global(NM(169), SITE(115017)); ({ const Value t172661[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w12557, "", 2, {}, 2))}; invoke(t172660, NM(125), SITE(115018), t172661, uint32_t(2)); }); })}), ({ const Value t172662[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_77292, undefined, t172662, uint32_t(1)); }), Value(1.0)}; invoke(t172658, NM(261), SITE(115019), t172659, uint32_t(3)); }); });
(void)({ const Value t172663[] = {K_77288, Q4_77300, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM18_2728, Value(1.0), Value(2.0)}; call(G.lampRow_2482, undefined, t172663, uint32_t(6)); });
}
} }
return undefined;
}
// function 87837
Value w12585(const Call& c) { (void)c;     Value __77493 = c[0]; Value e_77494 = c[1]; 
return listed({add(Value(20.0), e_77494), Value((3.3 + (truthy(double(i32(num(e_77494)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// manatees 88134
Value w12617(const Call& c) { Globals& G = *now_; (void)c;     Value K_77683 = c[0]; Value q2_77684 = c[1]; Value T5_77685 = c[2]; 
double n3_77686 = (1.0 + double(i32((num(({ const Value t173950 = T5_77685; ({ const Value t173951[] = {Value(1.0)}; invoke(t173950, NM(152), SITE(115705), t173951, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_77687 = 0.0;
for (; (e_77687 < n3_77686); (e_77687 = (e_77687 + 1.0))) {
{
Value z_77688 = ({ Value t173953 = get(q2_77684, NM(133), SITE(115706)); add(t173953, Value((e_77687 * 3.2))); }); const Value t173958 = listOf(({ const Value t173954[] = {({ Value t173957 = get(K_77683, NM(148), SITE(115707)); add(t173957, Value((num(({ const Value t173955 = T5_77685; ({ const Value t173956[] = {Value((e_77687 + 4.0))}; invoke(t173955, NM(152), SITE(115708), t173956, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_2704, undefined, t173954, uint32_t(3)); })); Value u_77689 = element(t173958, 0.0); Value dir_77690 = element(t173958, 1.0); Value X_77691 = ({ Value t173959 = add(get(q2_77684, NM(77), SITE(115709)), u_77689); add(t173959, Value((e_77687 * 3.0))); });
(void)({ Value t173966 = ({ const Value t173960 = K_77683; ({ const Value t173961[] = {X_77691, z_77688}; invoke(t173960, NM(311), SITE(115710), t173961, uint32_t(2)); }); }); Value t173967 = ({ const Value t173962 = K_77683; ({ const Value t173963[] = {({ const Value t173964[] = {K_77683, X_77691}; call(G.levOf_2764, undefined, t173964, uint32_t(2)); }), z_77688}; invoke(t173962, NM(312), SITE(115711), t173963, uint32_t(2)); }); }); double t173968 = ({ Value t173965 = get(K_77683, NM(196), SITE(115712)); (num(t173965) / num(add(z_77688, get(K_77683, NM(300), SITE(115713))))); }); f3090(K_77683, t173966, t173967, t173968, dir_77690, ((e_77687 == 1.0) ? 0.55 : 1.0), T5_77685); });
}
} }
return undefined;
}
// blackbear 88388
Value w12646(const Call& c) { Globals& G = *now_; (void)c;     Value K_77881 = c[0]; Value q2_77882 = c[1]; Value T5_77883 = c[2]; 
double dir_77884 = (less(({ const Value t174515 = T5_77883; ({ const Value t174516[] = {Value(1.0)}; invoke(t174515, NM(152), SITE(116024), t174516, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t174518 = listOf(({ const Value t174517[] = {K_77881, T5_77883, Value(0.7), Value(26.0)}; call(G.pace3_2778, undefined, t174517, uint32_t(4)); })); Value u_77885 = element(t174518, 0.0); Value a2_77886 = element(t174518, 1.0); Value f3_77887 = get(T5_77883, NM(176), SITE(116025));
(void)({ const Value t174519[] = {K_77881, a2_77886, Value(function(w12647, "", 0, {K_77881, q2_77882, Value(dir_77884), u_77885, T5_77883, f3_77887}, 2))}; call(G.faded2_2779, undefined, t174519, uint32_t(3)); });
return undefined;
}
// function 89142
Value w12716(const Call& c) { Globals& G = *now_; (void)c;     Value e_78116 = c[0]; 
return ({ const Value t175011 = ({ const Value t175010 = ({ const Value t175009[] = {e_78116}; call(G.night6_2811, undefined, t175009, uint32_t(1)); }); !truthy(t175010) ? t175010 : Value(less(get(e_78116, NM(348), SITE(116306)), Value(80.0), 1)); }); !truthy(t175011) ? t175011 : Value(less(get(e_78116, NM(348), SITE(116307)), Value(170.0), 0)); });
}
// drum 90406
Value w12822(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78462 = c[0]; Value w_78463 = c[1]; Value h4_78464 = c[2]; Value sd_78465 = c[3]; 
Value st4_78467 = ({ Value t175536 = G.METAL2_2883; element(t175536, Jmod(num(sd_78465), 3.0)); });
(void)({ const Value t175537 = B13_78462; ({ const Value t175538[] = {listed({listed({Value(((-num(w_78463)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_78463)) / 2.0)), Value((num(h4_78464) - 6.0))}), listed({Value(((-num(w_78463)) * 0.4)), h4_78464, Value(0.0), h4_78464}), listed({Value((num(w_78463) * 0.4)), h4_78464, Value((num(w_78463) / 2.0)), Value((num(h4_78464) - 6.0))}), listed({Value((num(w_78463) / 2.0)), Value(0.0)})}), st4_78467}; invoke(t175537, NM(260), SITE(116700), t175538, uint32_t(2)); }); });
(void)({ const Value t175539 = B13_78462; ({ const Value t175540[] = {Value((((-num(w_78463)) / 2.0) + 0.8)), Value(((num(w_78463) / 2.0) - 0.8)), Value(6.0), Value((num(h4_78464) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_78465, Value(0.66), (less(f12823(4.0, sd_78465), Value(0.3), 0) ? G.TEAL_2878 : G.WARM20_2875)}; invoke(t175539, NM(1630), SITE(116701), t175540, uint32_t(11)); }); });
(void)({ const Value t175541 = B13_78462; ({ const Value t175542[] = {Value(((-num(w_78463)) / 2.0)), Value(0.0), w_78463, Value((num(h4_78464) - 3.0)), Value(0.42)}; invoke(t175541, NM(15), SITE(116702), t175542, uint32_t(5)); }); });
{ double y_78469 = (18.0 + (14.0 * num(f12823(1.0, sd_78465))));
for (; ({ double t175545 = y_78469; (t175545 < (num(h4_78464) - 10.0)); }); (void)(y_78469 = ({ double t175543 = y_78469; (t175543 + (22.0 + (22.0 * num(f12823(double(i32(y_78469) | i32(0.0)), sd_78465))))); }))) {
{
double W9_78470 = (num(w_78463) * (1.24 + (0.3 * num(f12823(double(i32((y_78469 + 3.0)) | i32(0.0)), sd_78465)))));
(void)({ const Value t175546 = B13_78462; ({ const Value t175547[] = {listed({listed({Value(((-W9_78470) / 2.0)), Value(y_78469)}), listed({Value(((-W9_78470) * 0.4)), Value((y_78469 + 3.2))}), listed({Value((W9_78470 * 0.4)), Value((y_78469 + 3.2))}), listed({Value((W9_78470 / 2.0)), Value(y_78469)}), listed({Value((W9_78470 * 0.44)), Value((y_78469 - 1.6))}), listed({Value(((-W9_78470) * 0.44)), Value((y_78469 - 1.6))})}), element(G.STONE3_2882, 2.0)}; invoke(t175546, NM(260), SITE(116703), t175547, uint32_t(2)); }); });
(void)({ const Value t175548 = B13_78462; ({ const Value t175549[] = {Value(((-W9_78470) * 0.42)), Value((y_78469 + 0.7)), Value((W9_78470 * 0.84)), Value(1.3), ({ const Value t175550 = B13_78462; ({ const Value t175551[] = {G.WARM20_2875, Value(0.95), Value(0.3)}; invoke(t175550, NM(126), SITE(116704), t175551, uint32_t(3)); }); }), Value(0.0)}; invoke(t175548, NM(107), SITE(116705), t175549, uint32_t(6)); }); });
if (less(f12823(double(i32(y_78469) | i32(0.0)), sd_78465), Value(0.6), 0)) {
(void)({ const Value t175552 = B13_78462; ({ const Value t175553[] = {Value(((-W9_78470) * 0.4)), Value((y_78469 + 3.1)), Value((W9_78470 * 0.8)), Value(1.7), add(sd_78465, Value(double(i32(y_78469) | i32(0.0))))}; invoke(t175552, NM(71), SITE(116706), t175553, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t175554 = B13_78462; ({ const Value t175555[] = {listed({listed({Value(0.0), h4_78464}), listed({Value(0.0), add(h4_78464, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t175554, NM(48), SITE(116707), t175555, uint32_t(3)); }); });
return undefined;
}
// orchard 91081
Value w12907(const Call& c) { Globals& G = *now_; (void)c;     Value E2_78926 = c[0]; 
for (Walk t176544(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t176544.next();) { Value x_78927 = t176544.now();
(void)({ const Value t176545 = E2_78926; ({ const Value t176546[] = {x_78927, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_78926, NM(135), SITE(117120)))) & i32(1.0)) * 3.0)))}; invoke(t176545, NM(276), SITE(117121), t176546, uint32_t(5)); }); });
}
(void)({ const Value t176547 = get(E2_78926, NM(663), SITE(117122)); ({ const Value t176548[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t176549 = E2_78926; ({ const Value t176550[] = {G.POST2_2915}; invoke(t176549, NM(188), SITE(117123), t176550, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_78926, NM(250), SITE(117124))))))}; invoke(t176547, NM(261), SITE(117125), t176548, uint32_t(3)); }); });
if (less(get(E2_78926, NM(950), SITE(117126)), Value(0.3), 1)) {
{
(void)({ const Value t176551 = E2_78926; ({ const Value t176552[] = {Value(1.0), Value(0.95), made(SHAPE(1885), {TX(835), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t176551, NM(936), SITE(117127), t176552, uint32_t(4)); }); });
(void)({ const Value t176553 = E2_78926; ({ const Value t176554[] = {Value(2.0), Value(2.2), made(SHAPE(1887), {TX(976), TX(55), Value((-1.0)), Value(0.0)})}; invoke(t176553, NM(936), SITE(117128), t176554, uint32_t(3)); }); });
}
}
return undefined;
}
// set 93146
Value w13018(const Call& c) { (void)c;      
return Value(true);
}
// function 93961
Value w13054(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_79407 = c.fn->held_()[0]; const Value K_79406 = c.fn->held_()[1];   
Value s2_79408 = add(get(q2_79407, NM(121), SITE(117817)), Value(40.0));
{ double i_79409 = 0.0;
for (; (i_79409 < 1500.0); (i_79409 = (i_79409 + 1.0)), (void)(s2_79408 = add(s2_79408, Value(100.0)))) {
if (truthy(({ const Value t177608[] = {get(K_79406, NM(144), SITE(117818)), s2_79408}; call(G.roofOver_2860, undefined, t177608, uint32_t(2)); }))) {
return add(add(TX(8640), Value(Jmax(1.0, Jround((({ Value t177609 = s2_79408; (num(t177609) - num(get(q2_79407, NM(121), SITE(117819)))); }) / 1000.0))))), TX(8641));
}
} }
return TX(2);
}
// habitat 95795
Value w13172(const Call& c) { Globals& G = *now_; (void)c;     Value K_80072 = c[0]; Value i_80073 = c[1]; Value T5_80074 = c[2]; 
Value P15_80075 = ({ const Value t179503[] = {K_80072, i_80073, T5_80074}; call(G.begin2_3092, undefined, t179503, uint32_t(3)); }); Value mat5_80076 = ({ const Value t179504[] = {K_80072, T5_80074}; call(G.matOf_3109, undefined, t179504, uint32_t(2)); }); const Value t179505 = K_80072; needObject(t179505); Value L3_80077 = get(t179505, NM(186), SITE(118942)); bool red_80078 = false; Value wall5_80079 = ({ const Value t179506[] = {({ Value t179507 = G.HULL4_3089; element(t179507, Jmod(num(get(i_80073, NM(131), SITE(118943))), 3.0)); })}; call(mat5_80076, undefined, t179506, uint32_t(1)); }); double n3_80080 = (2.0 + Jmod(num(get(i_80073, NM(131), SITE(118944))), 2.0));
{ double e_80082 = 0.0;
for (; (e_80082 < n3_80080); (e_80082 = (e_80082 + 1.0))) {
{
double x2_80083 = ((-15.0) + (e_80082 * 12.0));
(void)({ const Value t179509 = P15_80075; ({ const Value t179510[] = {listed({listed({Value((x2_80083 - 5.4)), Value(1.2)}), listed({Value((x2_80083 - 5.4)), Value(4.6)}), listed({Value((x2_80083 - 5.0)), Value(6.4), Value(x2_80083), Value(6.4)}), listed({Value((x2_80083 + 5.0)), Value(6.4), Value((x2_80083 + 5.4)), Value(4.6)}), listed({Value((x2_80083 + 5.4)), Value(1.2)})}), wall5_80079}; invoke(t179509, NM(501), SITE(118945), t179510, uint32_t(2)); }); });
(void)({ const Value t179511 = P15_80075; ({ const Value t179512[] = {listed({listed({listed({Value((x2_80083 - 5.4)), Value(3.6)}), listed({Value((x2_80083 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_80083 - 2.6)), Value(1.2)}), listed({Value((x2_80083 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_80083 + 2.6)), Value(1.2)}), listed({Value((x2_80083 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t179511, NM(261), SITE(118946), t179512, uint32_t(3)); }); });
(void)({ const Value t179513 = P15_80075; ({ const Value t179514[] = {Value(x2_80083), Value(4.6), Value(0.8), ({ const Value t179515[] = {K_80072, ({ const Value t179516[] = {get(i_80073, NM(131), SITE(118947)), Value(e_80082)}; call(G.hash_228, undefined, t179516, uint32_t(2)); })}; call(G.pane3_2426, undefined, t179515, uint32_t(2)); }), Value(true)}; invoke(t179513, NM(246), SITE(118948), t179514, uint32_t(5)); }); });
if (truthy(e_80082)) {
(void)({ const Value t179517 = P15_80075; ({ const Value t179518[] = {Value((x2_80083 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t179519[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_80076, undefined, t179519, uint32_t(1)); })}; invoke(t179517, NM(107), SITE(118949), t179518, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t179520 = P15_80075; ({ const Value t179521[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t179522[] = {(red_80078 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_80076, undefined, t179522, uint32_t(1)); })}; invoke(t179520, NM(501), SITE(118950), t179521, uint32_t(2)); }); });
double x_80081 = (((-15.0) + (n3_80080 * 12.0)) - 3.0);
(void)({ const Value t179523 = P15_80075; ({ const Value t179524[] = {Value(x_80081), Value(0.0), Value(4.4), Value(3.6), ({ const Value t179525[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_80076, undefined, t179525, uint32_t(1)); })}; invoke(t179523, NM(107), SITE(118951), t179524, uint32_t(5)); }); });
(void)({ const Value t179526 = P15_80075; ({ const Value t179527[] = {Value((x_80081 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t179528 = K_80072; ({ const Value t179529[] = {({ const Value t179530 = K_80072; ({ const Value t179531[] = {({ const Value t179532 = mat5_80076; ({ const Value t179533[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t179532, NM(1654), SITE(118952), t179533, uint32_t(1)); }); }), G.WARM23_3081, Value((0.8 * num(get(L3_80077, NM(218), SITE(118953)))))}; invoke(t179530, NM(249), SITE(118954), t179531, uint32_t(3)); }); })}; invoke(t179528, NM(248), SITE(118955), t179529, uint32_t(1)); }); })}; invoke(t179526, NM(107), SITE(118956), t179527, uint32_t(5)); }); });
if (less(get(L3_80077, NM(218), SITE(118957)), Value(0.02), 1)) {
(void)({ const Value t179534[] = {K_80072, ({ const Value t179535 = P15_80075; ({ const Value t179536[] = {Value((x_80081 + 2.2))}; invoke(t179535, NM(108), SITE(118958), t179536, uint32_t(1)); }); }), ({ const Value t179537 = P15_80075; ({ const Value t179538[] = {Value(2.0)}; invoke(t179537, NM(256), SITE(118959), t179538, uint32_t(1)); }); }), Value((3.4 * num(get(P15_80075, NM(250), SITE(118960))))), G.WARM23_3081, Value((0.6 * num(get(L3_80077, NM(218), SITE(118961)))))}; call(G.glow3_2428, undefined, t179534, uint32_t(6)); });
}
(void)({ Value t179541 = ({ const Value t179539[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_80076, undefined, t179539, uint32_t(1)); }); f3456(K_80072, P15_80075, (-24.0), Value(6.0), Value(2.2), Value(0.7), t179541, ({ const Value t179540[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_80076, undefined, t179540, uint32_t(1)); })); });
(void)({ const Value t179542 = P15_80075; ({ const Value t179543[] = {listed({listed({listed({Value((x_80081 + 7.0)), Value(0.0)}), listed({Value((x_80081 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t179542, NM(261), SITE(118962), t179543, uint32_t(3)); }); });
(void)({ const Value t179544[] = {K_80072, P15_80075, Value((x_80081 + 7.0)), Value(9.2)}; call(G.blinker_3110, undefined, t179544, uint32_t(4)); });
(void)({ const Value t179545[] = {K_80072, add(add(get(i_80073, NM(77), SITE(118963)), Value(x_80081)), Value(9.0)), Value((num(get(i_80073, NM(133), SITE(118964))) - 2.0)), ({ Obj* t179546 = object(2); t179546->put(NM(139), Value((-1.0))); copyInto(t179546, ({ const Value t179547[] = {K_80072, get(i_80073, NM(77), SITE(118965)), Value(Jmod(num(get(i_80073, NM(131), SITE(118966))), 5.0))}; call(G.leap2_3103, undefined, t179547, uint32_t(3)); })); Value{t179546}; })}; call(G.who_3102, undefined, t179545, uint32_t(4)); });
return undefined;
}
// function 96023
Value w13194(const Call& c) { (void)c;   const Value q2_80246 = c.fn->held_()[0]; const Value K_80245 = c.fn->held_()[1];  Value X_80247 = c[0]; 
return (less(get(q2_80246, NM(133), SITE(119191)), Value(52.0), 0) ? ({ const Value t179922 = get(K_80245, NM(144), SITE(119186)); ({ const Value t179923[] = {X_80247}; invoke(t179922, NM(40), SITE(119187), t179923, uint32_t(1)); }); }) : ({ const Value t179924 = get(K_80245, NM(78), SITE(119188)); ({ const Value t179925[] = {X_80247, get(q2_80246, NM(133), SITE(119189))}; invoke(t179924, NM(53), SITE(119190), t179925, uint32_t(2)); }); }));
}
// nanohana 96558
Value w13236(const Call& c) { Globals& G = *now_; (void)c;     Value d_80432 = c[0]; 
return ({ const Value t180308[] = {d_80432, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_3149, undefined, t180308, uint32_t(5)); });
}
// quarter 98105
Value w13354(const Call& c) { Globals& G = *now_; (void)c;     Value K_81057 = c[0]; Value P15_81058 = c[1]; Value r_81059 = c[2]; Value i_81060 = c[3]; Value G17_81061 = c[4]; Value X_81062 = c[5]; 
Value u_81063 = ({ const Value t181347[] = {Value(1.0)}; call(r_81059, undefined, t181347, uint32_t(1)); }); double n3_81064 = ((std::fabs(num(i_81060)) * 4.0) + 3.0);
if (less(u_81063, Value(0.07), 0)) {
{
(void)({ const Value t181348[] = {K_81057, P15_81058, r_81059, i_81060, G17_81061, X_81062}; call(G.cornershrineOr_3241, undefined, t181348, uint32_t(6)); });
return undefined;
}
}
if (less(u_81063, Value(0.62), 0)) {
{
(void)({ const Value t181349[] = {K_81057, P15_81058, Value(0.0), Value((num(G17_81061) * 0.5)), Value(n3_81064), X_81062}; call(G.oldshop_3238, undefined, t181349, uint32_t(6)); });
(void)({ const Value t181350[] = {K_81057, P15_81058, Value((num(G17_81061) * 0.5)), Value((num(G17_81061) * 0.5)), Value((n3_81064 + 1.0)), X_81062}; call(G.oldshop_3238, undefined, t181350, uint32_t(6)); });
}
} else {
if (less(u_81063, Value(0.82), 0)) {
{
(void)({ const Value t181351[] = {K_81057, P15_81058, Value(0.0), Value((num(G17_81061) * 0.46)), Value(n3_81064), X_81062, made(SHAPE(1947), {Value((2.0 + double(i32((num(({ const Value t181352[] = {Value(2.0)}; call(r_81059, undefined, t181352, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t181353[] = {Value(3.0)}; call(r_81059, undefined, t181353, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_3235, undefined, t181351, uint32_t(7)); });
(void)({ const Value t181354[] = {K_81057, P15_81058, Value((num(G17_81061) * 0.46)), Value((num(G17_81061) * 0.54)), Value((n3_81064 + 1.0)), X_81062}; call(G.oldshop_3238, undefined, t181354, uint32_t(6)); });
}
} else {
(void)({ const Value t181355[] = {K_81057, P15_81058, Value(0.0), G17_81061, Value(n3_81064), X_81062, Value((4.0 + double(i32((num(({ const Value t181356[] = {Value(4.0)}; call(r_81059, undefined, t181356, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3236, undefined, t181355, uint32_t(7)); });
}
}
return undefined;
}
// shine3 98547
Value w13368(const Call& c) { Globals& G = *now_; (void)c;     Value K_81097 = c[0]; Value X_81098 = c[1]; Value q2_81099 = c[2]; Value k_81100 = c[3]; 
return ({ const Value t181385[] = {K_81097, null, Value(function(w13369, "", 1, {X_81098, q2_81099, k_81100}, 2))}; call(G.alive_1867, undefined, t181385, uint32_t(3)); });
}
// yy 99825
double f13413(double u_81434, Box* q2_81432) { 
return ((16.6 - (num(q2_81432->v) * 3.4)) - (5.0 * std::sin((u_81434 * M_PI))));
}
// add7 100734
Value w13490(const Call& c) { Globals& G = *now_; (void)c;     Value o_82024 = c[0]; 
for (Keys t183886(o_82024); t183886.next();) { Value k_82025 = t183886.now();
(void)({ const Value t183888 = G.BEASTS_1110; const Value t183889 = k_82025; Value t183887 = element(t183888, t183889); if (!truthy(t183887)) { t183887 = ({ const Value t183890[] = {element(o_82024, k_82025)}; call(G.P28_3300, undefined, t183890, uint32_t(1)); }); put(t183888, t183889, t183887); } t183887; });
}
return undefined;
}
// rgbOf 100749
Value f13492(Value q2_82036) { 
return ({ const Value t183907 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t183908[] = {Value(function(w13493, "", 1, {q2_82036}, 2))}; invoke(t183907, NM(16), SITE(121209), t183908, uint32_t(1)); }); });
}
// ricework 101037
Value w13532(const Call& c) { Globals& G = *now_; (void)c;     Value K_82239 = c[0]; Value q2_82240 = c[1]; Value T5_82241 = c[2]; 
const Value t184489 = listOf(({ const Value t184487[] = {({ const Value t184488[] = {K_82239}; call(G.dayOf2_3145, undefined, t184488, uint32_t(1)); })}; call(G.crop2_3151, undefined, t184487, uint32_t(1)); })); Value k_82242 = element(t184489, 0.0); double dir_82243 = (less(({ const Value t184490 = T5_82241; ({ const Value t184491[] = {Value(1.0)}; invoke(t184490, NM(152), SITE(121525), t184491, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t184495 = listOf(({ const Value t184492[] = {get(K_82239, NM(148), SITE(121526)), Value(0.8), Value(44.0), Value((num(({ const Value t184493 = T5_82241; ({ const Value t184494[] = {Value(2.0)}; invoke(t184493, NM(152), SITE(121527), t184494, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_3208, undefined, t184492, uint32_t(5)); })); Value u_82244 = element(t184495, 0.0); Value a2_82245 = element(t184495, 1.0); Value X_82246 = ({ Value t184496 = get(q2_82240, NM(77), SITE(121528)); add(t184496, Value((dir_82243 * num(u_82244)))); }); Value P15_82247 = ({ const Value t184497[] = {K_82239, ({ const Value t184498 = K_82239; ({ const Value t184499[] = {X_82246, get(q2_82240, NM(133), SITE(121529))}; invoke(t184498, NM(311), SITE(121530), t184499, uint32_t(2)); }); }), add(({ const Value t184500 = K_82239; ({ const Value t184501[] = {({ const Value t184502 = get(K_82239, NM(78), SITE(121531)); ({ const Value t184503[] = {X_82246, get(q2_82240, NM(133), SITE(121532))}; invoke(t184502, NM(53), SITE(121533), t184503, uint32_t(2)); }); }), get(q2_82240, NM(133), SITE(121534))}; invoke(t184500, NM(312), SITE(121535), t184501, uint32_t(2)); }); }), Value(1.0)), get(T5_82241, NM(250), SITE(121536)), get(T5_82241, NM(254), SITE(121537)), Value(dir_82243)}; call(G.pen6_3148, undefined, t184497, uint32_t(6)); }); Value f3_82248 = ({ const Value t184504[] = {K_82239}; call(G.near6_2424, undefined, t184504, uint32_t(1)); }); Value g_82249 = get(get(K_82239, NM(154), SITE(121538)), NM(45), SITE(121539));
(void)({ const double t184505 = 0.9; set(get(K_82239, NM(154), SITE(121540)), NM(177), Value(t184505), SITE(121541)); t184505; });
if ((equal(k_82242, TX(43)) || (equal(k_82242, TX(2033)) && less(({ const Value t184506[] = {K_82239}; call(G.dayOf2_3145, undefined, t184506, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_82250 = 0.0;
for (; (j_82250 < 2.0); (j_82250 = (j_82250 + 1.0))) {
(void)({ const Value t184508 = K_82239; ({ const Value t184509[] = {({ Value t184510 = get(q2_82240, NM(77), SITE(121542)); add(t184510, Value((j_82250 * 3.0))); }), get(q2_82240, NM(133), SITE(121543)), ({ Obj* t184511 = object(7); copyInto(t184511, ({ const Value t184512 = K_82239; ({ const Value t184513[] = {({ Value t184514 = get(q2_82240, NM(135), SITE(121544)); add(t184514, Value(j_82250)); })}; invoke(t184512, NM(368), SITE(121545), t184513, uint32_t(1)); }); })); t184511->put(NM(98), Value(2.0)); t184511->put(NM(99), TX(8753)); t184511->put(NM(138), TX(666)); t184511->put(NM(148), Value(({ double t184515 = (num(get(K_82239, NM(148), SITE(121546))) * 0.3); (t184515 + j_82250); }))); t184511->put(NM(139), Value((truthy(j_82250) ? 1.0 : (-1.0)))); t184511->put(NM(92), TX(8754)); Value{t184511}; })}; invoke(t184508, NM(151), SITE(121547), t184509, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t184517 = get(K_82239, NM(154), SITE(121548)); ({ const double t184516 = (num(g_82249) * num(a2_82245)); set(t184517, NM(45), Value(t184516), SITE(121549)); t184516; }); });
if ((equal(k_82242, TX(61)) || equal(k_82242, TX(36)))) {
{
(void)({ const Value t184518 = P15_82247; ({ const Value t184519[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t184520[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_82248, undefined, t184520, uint32_t(1)); })}; invoke(t184518, NM(107), SITE(121550), t184519, uint32_t(5)); }); });
(void)({ const Value t184521 = P15_82247; ({ const Value t184522[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t184523[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_82248, undefined, t184523, uint32_t(1)); }), Value(1.4)}; invoke(t184521, NM(261), SITE(121551), t184522, uint32_t(3)); }); });
(void)({ const Value t184524 = P15_82247; ({ const Value t184525[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t184526[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_82248, undefined, t184526, uint32_t(1)); })}; invoke(t184524, NM(246), SITE(121552), t184525, uint32_t(4)); }); });
(void)({ const Value t184527 = P15_82247; ({ const Value t184528[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t184529[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_82248, undefined, t184529, uint32_t(1)); })}; invoke(t184527, NM(246), SITE(121553), t184528, uint32_t(4)); }); });
(void)({ const Value t184530 = P15_82247; ({ const Value t184531[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t184532[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_82248, undefined, t184532, uint32_t(1)); })}; invoke(t184530, NM(260), SITE(121554), t184531, uint32_t(2)); }); });
(void)({ const Value t184533 = get(K_82239, NM(154), SITE(121555)); invoke(t184533, NM(31), SITE(121556), nullptr, uint32_t(0)); });
(void)({ const Value t184534 = get(K_82239, NM(154), SITE(121557)); ({ const Value t184535[] = {Value(0.0), Value(((-0.5) * num(get(T5_82241, NM(250), SITE(121558)))))}; invoke(t184534, NM(195), SITE(121559), t184535, uint32_t(2)); }); });
(void)({ const Value t184536 = K_82239; ({ const Value t184537[] = {X_82246, get(q2_82240, NM(133), SITE(121560)), ({ Obj* t184538 = object(5); copyInto(t184538, ({ const Value t184539 = K_82239; ({ const Value t184540[] = {get(q2_82240, NM(135), SITE(121561))}; invoke(t184539, NM(368), SITE(121562), t184540, uint32_t(1)); }); })); t184538->put(NM(98), Value(2.0)); t184538->put(NM(99), TX(8753)); t184538->put(NM(138), TX(921)); t184538->put(NM(139), Value(dir_82243)); Value{t184538}; })}; invoke(t184536, NM(151), SITE(121563), t184537, uint32_t(3)); }); });
(void)({ const Value t184541 = get(K_82239, NM(154), SITE(121564)); invoke(t184541, NM(38), SITE(121565), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t184542 = P15_82247; ({ const Value t184543[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t184544[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_82248, undefined, t184544, uint32_t(1)); })}; invoke(t184542, NM(107), SITE(121566), t184543, uint32_t(5)); }); });
(void)({ const Value t184545 = P15_82247; ({ const Value t184546[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t184547[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_82248, undefined, t184547, uint32_t(1)); })}; invoke(t184545, NM(107), SITE(121567), t184546, uint32_t(5)); }); });
(void)({ const Value t184548 = P15_82247; ({ const Value t184549[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t184550[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_82248, undefined, t184550, uint32_t(1)); })}; invoke(t184548, NM(107), SITE(121568), t184549, uint32_t(5)); }); });
(void)({ const Value t184551 = P15_82247; ({ const Value t184552[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t184553[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_82248, undefined, t184553, uint32_t(1)); })}; invoke(t184551, NM(260), SITE(121569), t184552, uint32_t(2)); }); });
(void)({ const Value t184554 = P15_82247; ({ const Value t184555[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t184556[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_82248, undefined, t184556, uint32_t(1)); })}; invoke(t184554, NM(107), SITE(121570), t184555, uint32_t(5)); }); });
(void)({ const Value t184557 = P15_82247; ({ const Value t184558[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t184559[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_82248, undefined, t184559, uint32_t(1)); }), Value(2.0)}; invoke(t184557, NM(261), SITE(121571), t184558, uint32_t(3)); }); });
}
}
(void)({ const Value t184560 = g_82249; set(get(K_82239, NM(154), SITE(121572)), NM(45), t184560, SITE(121573)); t184560; });
return undefined;
}
// function 101811
Value w13619(const Call& c) { (void)c;   const Value P15_82824 = c.fn->held_()[0]; const Value f3_82825 = c.fn->held_()[1];   
(void)({ const Value t186214 = P15_82824; ({ const Value t186215[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t186216[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_82825, undefined, t186216, uint32_t(1)); }), Value(1.6)}; invoke(t186214, NM(261), SITE(122515), t186215, uint32_t(3)); }); });
return undefined;
}
// city3 102257
Value w13659(const Call& c) { Globals& G = *now_; (void)c;     Value X_82980 = c[0]; Value z_82981 = c[1]; Value base10_82982 = c[2]; Value k_82983 = c[3]; Value sd_82984 = c[4]; 
return Value(({ double t186519 = (num(base10_82982) - 0.5); (t186519 + (less(z_82981, Value(9000.0), 1) ? (260.0 * num(({ const Value t186518[] = {sd_82984, add(k_82983, Value(100.0)), X_82980, Value((num(z_82981) * 0.3))}; call(G.ribs2_3354, undefined, t186518, uint32_t(4)); }))) : 0.0)); }));
}
// function 102849
Value w13689(const Call& c) { Globals& G = *now_; (void)c;     Value e_83082 = c[0]; 
return ({ const Value t186622 = ({ const Value t186620[] = {e_83082}; call(G.fair4_3347, undefined, t186620, uint32_t(1)); }); !truthy(t186622) ? t186622 : Value(!truthy(({ const Value t186621[] = {e_83082}; call(G.white_3349, undefined, t186621, uint32_t(1)); }))); });
}
// function 103429
Value w13754(const Call& c) { (void)c;   const Value Q4_83364 = c.fn->held_()[0]; const Value W9_83366 = c.fn->held_()[1];  Value o_83375 = c[0]; 
return f13751(({ const Value t187177[] = {o_83375}; call(Q4_83364, undefined, t187177, uint32_t(1)); }), W9_83366);
}
// face 106579
Value w13929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84339 = c[0]; Value c2_84340 = c[1]; Value t188557 = c[2]; if (t188557.undef()) t188557 = Value(3.0); Value k_84341 = t188557; Value t188558 = c[3]; if (t188558.undef()) t188558 = Value(0.0); Value t_84342 = t188558; 
(void)({ const Value t188559 = get(self, NM(196), SITE(123982)); ({ const Value t188560[] = {made(SHAPE(1986), {p_84339, c2_84340, k_84341, t_84342, get(self, NM(251), SITE(123983)), Value(({ Value t188561 = element(element(p_84339, 0.0), 2.0); Value t188562 = element(element(p_84339, 1.0), 2.0); Value t188563 = element(element(p_84339, 2.0), 2.0); Jmin(Jmin(Jmin(num(t188561), num(t188562)), num(t188563)), num(element(element(p_84339, 3.0), 2.0))); }))})}; invoke(t188559, NM(2), SITE(123984), t188560, uint32_t(1)); }); });
return undefined;
}
// drum 106897
Value w13970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84630 = c[0]; Value d_84631 = c[1]; Value y02_84632 = c[2]; Value y12_84633 = c[3]; Value r_84634 = c[4]; Value c2_84635 = c[5]; Value top3_84636 = c[6]; 
if (!truthy(get(self, NM(1747), SITE(124248)))) {
{
(void)({ const Value t189062 = self; ({ const Value t189063[] = {Value((num(X_84630) - num(r_84634))), add(X_84630, r_84634), y02_84632, y12_84633, Value((num(d_84631) - num(r_84634))), ({ const Value t189064[] = {c2_84635, Value(0.92)}; call(G.dim8_3568, undefined, t189064, uint32_t(2)); })}; invoke(t189062, NM(356), SITE(124249), t189063, uint32_t(6)); }); });
(void)({ const Value t189065 = self; ({ const Value t189066[] = {add(X_84630, Value((num(r_84634) * 0.5))), add(X_84630, r_84634), y02_84632, y12_84633, Value(((num(d_84631) - num(r_84634)) - 0.005)), ({ const Value t189067[] = {c2_84635, Value(0.76)}; call(G.dim8_3568, undefined, t189067, uint32_t(2)); })}; invoke(t189065, NM(356), SITE(124250), t189066, uint32_t(6)); }); });
return undefined;
}
}
double n3_84637 = 8.0;
{ double i_84641 = 0.0;
for (; (i_84641 < n3_84637); (i_84641 = (i_84641 + 1.0))) {
(void)({ const Value t189069 = self; ({ const Value t189070[] = {listed({f13971(Value(i_84641), y02_84632, X_84630, r_84634, d_84631), f13971(Value((i_84641 + 1.0)), y02_84632, X_84630, r_84634, d_84631), f13971(Value((i_84641 + 1.0)), y12_84633, X_84630, r_84634, d_84631), f13971(Value(i_84641), y12_84633, X_84630, r_84634, d_84631)}), ({ const Value t189071[] = {c2_84635, Value((0.84 + (0.14 * std::cos((((i_84641 * M_PI) / 4.0) + 3.9)))))}; call(G.dim8_3568, undefined, t189071, uint32_t(2)); })}; invoke(t189069, NM(674), SITE(124251), t189070, uint32_t(2)); }); });
} }
if (truthy(top3_84636)) {
for (Walk t189072(listed({Value(0.0), Value(2.0), Value(4.0)})); t189072.next();) { Value i_84642 = t189072.now();
(void)({ const Value t189073 = self; ({ const Value t189074[] = {listed({f13971(i_84642, y12_84633, X_84630, r_84634, d_84631), f13971(add(i_84642, Value(1.0)), y12_84633, X_84630, r_84634, d_84631), f13971(add(i_84642, Value(2.0)), y12_84633, X_84630, r_84634, d_84631), (equal(i_84642, Value(4.0)) ? f13971(Value(7.0), y12_84633, X_84630, r_84634, d_84631) : f13971(add(i_84642, Value(3.0)), y12_84633, X_84630, r_84634, d_84631))}), ({ const Value t189075[] = {c2_84635, Value(1.06)}; call(G.dim8_3568, undefined, t189075, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t189073, NM(674), SITE(124252), t189074, uint32_t(4)); }); });
}
}
return undefined;
}
// runs3 107267
Value w13999(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84904 = c[0]; 
return ({ const Value t189652 = G.RUN3_3578; const Value t189653 = s2_84904; Value t189651 = element(t189652, t189653); if (!truthy(t189651)) { t189651 = ({ const Value t189654 = Value(function(w14000, "", 0, {s2_84904}, 2)); call(t189654, undefined, nullptr, uint32_t(0)); }); put(t189652, t189653, t189651); } t189651; });
}
// seamOn 108750
Value w14093(const Call& c) { (void)c;     Value f3_85425 = c[0]; 
return Value(Jmin(0.8, Jmax(0.56, (0.52 / num(f3_85425)))));
}
// function 109312
Value w14113(const Call& c) { (void)c;     const Value t191427 = listOf(c[0]); Value a2_85514 = element(t191427, 0.0); Value b_85515 = element(t191427, 1.0); Value c2_85516 = element(t191427, 2.0); Value d_85517 = element(t191427, 3.0); 
return listed({a2_85514, b_85515, c2_85516, d_85517, b_85515});
}
// function 110353
Value w14353(const Call& c) { (void)c;   const Value o_86688 = c.fn->held_()[0];  Value f3_86692 = c[0]; 
return Value((num(({ const Value t193224[] = {f3_86692}; call(o_86688, undefined, t193224, uint32_t(1)); })) - 1.15));
}
// look 110531
Value w14388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_86877 = (truthy(get(get(self, NM(581), SITE(126785)), NM(1609), SITE(126786))) ? (less(get(get(self, NM(581), SITE(126775)), NM(109), SITE(126776)), Value(0.0), 1) ? Value((num(get(get(self, NM(581), SITE(126771)), NM(120), SITE(126772))) - 20.0)) : add(get(get(self, NM(581), SITE(126773)), NM(121), SITE(126774)), Value(20.0))) : (({ Value t193474 = get(get(self, NM(581), SITE(126783)), NM(120), SITE(126784)); !equal(t193474, ({ 0.0; undefined; })); }) ? Value((num(({ Value t193473 = get(get(self, NM(581), SITE(126777)), NM(120), SITE(126778)); add(t193473, get(get(self, NM(581), SITE(126779)), NM(121), SITE(126780))); })) / 2.0)) : get(get(self, NM(581), SITE(126781)), NM(1088), SITE(126782)))); Value n3_86878 = ({ const Value t193475 = get(self, NM(1324), SITE(126787)); ({ const Value t193476[] = {s2_86877}; invoke(t193475, NM(3199), SITE(126788), t193476, uint32_t(1)); }); });
if ((std::fabs((num(n3_86878) - num(get(self, NM(140), SITE(126789))))) > 0.04)) {
{
(void)({ const Value t193477 = n3_86878; set(self, NM(140), t193477, SITE(126790)); t193477; });
if (truthy(get(self, NM(1934), SITE(126791)))) {
(void)({ const Value t193480 = ({ const Value t193478 = get(self, NM(74), SITE(126792)); ({ const Value t193479[] = {Value(function(w14389, "", 1, {}, 2))}; invoke(t193478, NM(52), SITE(126793), t193479, uint32_t(1)); }); }); set(self, NM(1660), t193480, SITE(126794)); t193480; });
}
}
}
return undefined;
}
// dark3 111382
Value w14463(const Call& c) { (void)c;     Value c2_87255 = c[0]; Value k_87256 = c[1]; 
return ({ const Value t194088 = c2_87255; ({ const Value t194089[] = {Value(function(w14464, "", 1, {k_87256}, 2))}; invoke(t194088, NM(16), SITE(127346), t194089, uint32_t(1)); }); });
}
// function 111908
Value w14474(const Call& c) { (void)c;     Value s2_87289 = c[0]; 
return get(s2_87289, NM(1771), SITE(127403));
}
// ease6 112229
Value w14502(const Call& c) { Globals& G = *now_; (void)c;     Value x_87303 = c[0]; 
(void)(x_87303 = ({ const Value t194162[] = {x_87303}; call(G.clamp12_3710, undefined, t194162, uint32_t(1)); }));
return Value(({ double t194164 = ({ Value t194163 = x_87303; (num(t194163) * num(x_87303)); }); (t194164 * (3.0 - (2.0 * num(x_87303)))); }));
}
// travel 112529
Value w14522(const Call& c) { Globals& G = *now_; (void)c;     Value c2_87359 = c[0]; Value u_87360 = c[1]; 
if (less(u_87360, get(c2_87359, NM(550), SITE(127456)), 0)) {
{
double s2_87361 = std::sin((((num(u_87360) / num(get(c2_87359, NM(550), SITE(127457)))) * M_PI) / 2.0));
(void)({ const double t194241 = (num(get(c2_87359, NM(285), SITE(127458))) * s2_87361); set(c2_87359, NM(252), Value(t194241), SITE(127459)); t194241; });
(void)({ const double t194242 = (num(get(c2_87359, NM(1882), SITE(127460))) * s2_87361); set(c2_87359, NM(196), Value(t194242), SITE(127461)); t194242; });
(void)({ const double t194243 = (num(get(c2_87359, NM(2748), SITE(127462))) * s2_87361); set(c2_87359, NM(251), Value(t194243), SITE(127463)); t194243; });
}
} else {
{
double w_87362 = (num(u_87360) - num(get(c2_87359, NM(550), SITE(127464)))); double tb_87363 = std::sqrt(({ double t194244 = (2.0 * num(get(c2_87359, NM(562), SITE(127465)))); (t194244 / (0.55 * G.G12_3729)); })); double q2_87364 = Jmin(w_87362, tb_87363);
(void)({ const double t194245 = (num(get(c2_87359, NM(1882), SITE(127466))) * 0.93); set(c2_87359, NM(196), Value(t194245), SITE(127467)); t194245; });
(void)({ const Value t194247 = ({ const Value t194246[] = {get(c2_87359, NM(2748), SITE(127468)), get(c2_87359, NM(941), SITE(127469)), Value((1.0 - std::exp(((-w_87362) * 5.0))))}; call(G.mix9_3731, undefined, t194246, uint32_t(3)); }); set(c2_87359, NM(251), t194247, SITE(127470)); t194247; });
(void)({ const double t194249 = ({ Value t194248 = get(c2_87359, NM(285), SITE(127471)); (num(t194248) - ((0.55 * G.G12_3729) * ((tb_87363 * q2_87364) - ((q2_87364 * q2_87364) / 2.0)))); }); set(c2_87359, NM(252), Value(t194249), SITE(127472)); t194249; });
}
}
return c2_87359;
}
// sh 113884
Value w14555(const Call& c) { (void)c;     Value c2_87544 = c[0]; Value k_87545 = c[1]; 
return ({ const Value t194809 = c2_87544; ({ const Value t194810[] = {Value(function(w14556, "", 1, {k_87545}, 2))}; invoke(t194809, NM(16), SITE(127822), t194810, uint32_t(1)); }); });
}
// function 114039
Value w14568(const Call& c) { (void)c;   const double mid5_87568 = num(c.fn->held_()[0]);  Value K_87571 = c[0]; 
return f3544(K_87571, mid5_87568, 1700.0);
}
// levelAt 114221
Value w14574(const Call& c) { Globals& G = *now_; (void)c;     Value d_87583 = c[0]; 
return Value((less(d_87583, element(element(G.LEVELS2_3838, 1.0), 0.0), 1) ? 0.0 : (less(d_87583, element(element(G.LEVELS2_3838, 2.0), 0.0), 1) ? 1.0 : (less(d_87583, element(element(G.LEVELS2_3838, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// f3 114525
Value f14615(Value X_87769, Value f0_87755, double out10_87759, Value H8_87760) { Globals& G = *now_; 
Value h4_87770 = ({ const Value t195324[] = {X_87769}; call(f0_87755, undefined, t195324, uint32_t(1)); });
return (((out10_87759 > 0.0) && less(h4_87770, H8_87760, 1)) ? ({ const Value t195325[] = {h4_87770, H8_87760, Value(out10_87759)}; call(G.mix3_225, undefined, t195325, uint32_t(3)); }) : h4_87770);
}
// function 114893
Value w14683(const Call& c) { (void)c;   const double NG_88042 = num(c.fn->held_()[0]); const Value col_88083 = c.fn->held_()[1]; const Value K_88138 = c.fn->held_()[2]; const Value fine_88017 = c.fn->held_()[3]; const Value D10_88016 = c.fn->held_()[4]; const Value side7_88081 = c.fn->held_()[5];  Value p_88150 = c[0]; Value i_88151 = c[1]; 
if ((less(i_88151, Value(3.0), 0) || less(i_88151, Value((NG_88042 - 3.0)), 1))) {
(void)f14679(p_88150, element(col_88083, i_88151), K_88138, fine_88017, D10_88016, side7_88081);
}
return undefined;
}
// cut3 114935
Value f14685(Value q2_88179, Value r_88180, Value p_88181, double u_88170, double w0_88169, Value at15_88043, Value side7_88081, Value oy_88023) { Globals& G = *now_; 
Value h4_88182 = ({ const Value t196242[] = {get(q2_88179, NM(197), SITE(129098)), get(r_88180, NM(197), SITE(129099)), Value(u_88170)}; call(G.mix3_225, undefined, t196242, uint32_t(3)); });
return ({ Obj* t196243 = object(4); copyInto(t196243, q2_88179); t196243->put(NM(232), Value(w0_88169)); t196243->put(NM(197), h4_88182); t196243->put(NM(236), f14664(p_88181, Value((num(side7_88081) * num(add((less(side7_88081, Value(0.0), 0) ? get(p_88181, NM(1688), SITE(129100)) : get(p_88181, NM(1689), SITE(129101))), Value(w0_88169))))), h4_88182, oy_88023)); Value{t196243}; });
}
// w 115406
double f14785(Value X_88612, Value q2_88606) { Globals& G = *now_; 
return ({ Value t196942 = get(G.BAY_1130, NM(314), SITE(129690)); (num(t196942) * ({ Value t196941 = ({ const Value t196937[] = {X_88612, get(q2_88606, NM(120), SITE(129691)), ({ Value t196938 = get(q2_88606, NM(120), SITE(129692)); add(t196938, get(G.BAY_1130, NM(351), SITE(129693))); })}; call(G.ease_227, undefined, t196937, uint32_t(3)); }); Jmin(num(t196941), (1.0 - num(({ const Value t196939[] = {X_88612, Value(({ Value t196940 = get(q2_88606, NM(121), SITE(129694)); (num(t196940) - num(get(G.BAY_1130, NM(351), SITE(129695)))); })), get(q2_88606, NM(121), SITE(129696))}; call(G.ease_227, undefined, t196939, uint32_t(3)); })))); })); });
}
// function 115441
Value w14794(const Call& c) { (void)c;   const Value X_88667 = c.fn->held_()[0];  Value q3_88691 = c[0]; 
return Value((less(X_88667, Value((num(get(q3_88691, NM(77), SITE(129820))) - 14.0)), 1) && less(X_88667, add(get(q3_88691, NM(75), SITE(129821)), Value(14.0)), 0)));
}
// function 115505
Value w14805(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value S03_88755 = c.fn->held_()[0]; const Value S110_88756 = c.fn->held_()[1]; const Value side7_88762 = c.fn->held_()[2]; const Value sd_88761 = c.fn->held_()[3]; const Value tun_88757 = c.fn->held_()[4]; const Value out10_88754 = c.fn->held_()[5]; const Value st4_88760 = c.fn->held_()[6]; const Value all6_88758 = c.fn->held_()[7];  Value z0_88763 = c[0]; Value e_88764 = c[1]; 
double G17_88765 = (9.0 + (num(e_88764) * 1.5));
{ double i_88766 = std::ceil((num(S03_88755) / G17_88765));
for (; less(Value((i_88766 * G17_88765)), S110_88756, 0); (i_88766 = (i_88766 + 1.0))) {
{
Value j_88767 = ({ Value t197159 = add(Value((i_88766 * 9.0)), e_88764); add(t197159, Value((less(side7_88762, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_88768 = ({ double t197162 = (num(S110_88756) - 0.01); Jmin(t197162, (({ double t197161 = i_88766; (t197161 + (0.8 * num(({ const Value t197160[] = {sd_88761, Value(86.0), j_88767}; call(G.hash_228, undefined, t197160, uint32_t(3)); })))); }) * G17_88765)); });
if (truthy(({ const Value t197166 = ({ const Value t197163 = tun_88757; ({ const Value t197164[] = {Value(function(w14806, "", 1, {Value(X_88768)}, 2))}; invoke(t197163, NM(55), SITE(129900), t197164, uint32_t(1)); }); }); truthy(t197166) ? t197166 : Value(less(({ const Value t197165 = get(out10_88754, NM(1696), SITE(129901)); truthy(t197165) ? t197165 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_88769 = (num(z0_88763) * (1.0 + (0.12 * num(({ const Value t197167[] = {sd_88761, Value(87.0), j_88767}; call(G.hash_228, undefined, t197167, uint32_t(3)); }))))); Value p_88770 = ({ const Value t197168 = self; ({ const Value t197169[] = {Value(X_88768), out10_88754}; invoke(t197168, NM(188), SITE(129902), t197169, uint32_t(2)); }); }); double lat2_88771 = (less(side7_88762, Value(0.0), 0) ? (30.0 - z_88769) : (num(add(get(p_88770, NM(1689), SITE(129903)), Value(z_88769))) - 47.5)); Value h4_88772 = ({ const Value t197170 = self; ({ const Value t197171[] = {p_88770, side7_88762, Value(std::fabs(lat2_88771)), Value(X_88768)}; invoke(t197170, NM(1194), SITE(129904), t197171, uint32_t(4)); }); });
if (((f3763(self, Value(X_88768), Value(z_88769), h4_88772, side7_88762) < 0.5) || (less(side7_88762, Value(0.0), 0) && !equal(({ const Value t197172 = self; ({ const Value t197173[] = {Value(X_88768), Value(z_88769), h4_88772}; invoke(t197172, NM(1497), SITE(129905), t197173, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_88773 = ({ const Value t197174[] = {Value(z_88769)}; call(G.rowOf2_3401, undefined, t197174, uint32_t(1)); }); double x__88774 = (X_88768 + (less(side7_88762, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_88775 = less(({ Value t197179 = ({ Value t197177 = ({ const Value t197175[] = {sd_88761, add(Value(3585.0), n3_88773), Value((x__88774 / 130.0))}; call(G.noise_229, undefined, t197175, uint32_t(3)); }); add(t197177, Value((0.3 * num(({ const Value t197176[] = {sd_88761, add(Value(3586.0), n3_88773), Value((x__88774 / 40.0))}; call(G.noise_229, undefined, t197176, uint32_t(3)); }))))); }); add(t197179, Value((0.4 * (num(({ const Value t197178[] = {sd_88761, Value(88.0), j_88767}; call(G.hash_228, undefined, t197178, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_88776 = ({ const Value t197180[] = {sd_88761, Value(89.0), j_88767}; call(G.hash_228, undefined, t197180, uint32_t(3)); }); Value q2_88777 = ({ const Value t197181 = st4_88760; ({ const Value t197182[] = {(leafy_88775 ? (less(k_88776, Value(0.7), 0) ? TX(8660) : TX(2302)) : TX(2372)), Value(std::floor((num(k_88776) * 4.0))), Value(double(i32(i_88766) & i32(1.0))), ({ Value t197184 = (less(get(self, NM(347), SITE(129906)), Value(0.25), 1) ? TX(2142) : TX(2)); add(t197184, ({ const Value t197183 = get(st4_88760, NM(1370), SITE(129907)); truthy(t197183) ? t197183 : TX(2); })); })}; invoke(t197181, NM(276), SITE(129908), t197182, uint32_t(4)); }); }); double T5_88778 = ({ double t197185 = (leafy_88775 ? (11.0 + (6.0 * num(k_88776))) : (17.0 + (9.0 * num(k_88776)))); (t197185 * (1.0 + (0.05 * num(e_88764)))); }); double half5_88779 = ((T5_88778 * 0.5) / num(get(q2_88777, NM(192), SITE(129909)))); Value lb_88780 = ({ const Value t197186[] = {p_88770, Value(lat2_88771)}; call(G.bow2_3387, undefined, t197186, uint32_t(2)); }); Value x_88781 = ({ Value t197187 = get(p_88770, NM(7), SITE(129910)); add(t197187, Value((num(get(p_88770, NM(154), SITE(129911))) * num(lb_88780)))); }); Value zq_88782 = ({ Value t197188 = get(p_88770, NM(133), SITE(129912)); add(t197188, Value((num(get(p_88770, NM(140), SITE(129913))) * num(lb_88780)))); }); double y02_88783 = (({ double t197189 = (num(h4_88772) - num(get(out10_88754, NM(8), SITE(129914)))); (t197189 - ((T5_88778 * 0.06) / num(get(q2_88777, NM(192), SITE(129915))))); }) - 0.3); double y12_88784 = (y02_88783 + (T5_88778 / num(get(q2_88777, NM(192), SITE(129916))))); Value a2_88785 = listed({Value((num(x_88781) - (num(get(p_88770, NM(154), SITE(129917))) * half5_88779))), Value(y02_88783), Value((num(zq_88782) - (num(get(p_88770, NM(140), SITE(129918))) * half5_88779)))}); Value b_88786 = listed({add(x_88781, Value((num(get(p_88770, NM(154), SITE(129919))) * half5_88779))), Value(y02_88783), add(zq_88782, Value((num(get(p_88770, NM(140), SITE(129920))) * half5_88779)))}); Value u0_88787 = add(get(q2_88777, NM(878), SITE(129921)), Value(0.001)); Value u1_88788 = add(get(q2_88777, NM(878), SITE(129922)), Value(0.124)); Value v0_88789 = add(get(q2_88777, NM(182), SITE(129923)), Value(0.124)); Value v1_88790 = add(get(q2_88777, NM(182), SITE(129924)), Value(0.001));
(void)({ const Value t197191 = add(({ const Value t197190 = get(out10_88754, NM(1696), SITE(129925)); truthy(t197190) ? t197190 : Value(0.0); }), Value(1.0)); set(out10_88754, NM(1696), t197191, SITE(129926)); t197191; });
(void)({ const Value t197192 = all6_88758; ({ const Value t197193[] = {listed({Value(X_88768), ({ Arr* t197194 = array(24); spread(t197194, a2_88785); t197194->push(u0_88787); t197194->push(v0_88789); spread(t197194, b_88786); t197194->push(u1_88788); t197194->push(v0_88789); t197194->push(element(b_88786, 0.0)); t197194->push(Value(y12_88784)); t197194->push(element(b_88786, 2.0)); t197194->push(u1_88788); t197194->push(v1_88790); spread(t197194, a2_88785); t197194->push(u0_88787); t197194->push(v0_88789); t197194->push(element(b_88786, 0.0)); t197194->push(Value(y12_88784)); t197194->push(element(b_88786, 2.0)); t197194->push(u1_88788); t197194->push(v1_88790); t197194->push(element(a2_88785, 0.0)); t197194->push(Value(y12_88784)); t197194->push(element(a2_88785, 2.0)); t197194->push(u0_88787); t197194->push(v1_88790); Value{t197194}; })})}; invoke(t197192, NM(2), SITE(129927), t197193, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 115624
Value w14822(const Call& c) { (void)c;     Value i_88885 = c[0]; 
return Value(equal(get(i_88885, NM(56), SITE(130198)), TX(60)));
}
// function 115752
Value w14844(const Call& c) { (void)c;   const Value w_88907 = c.fn->held_()[0]; const Value X2_88954 = c.fn->held_()[1]; const Value H7_88957 = c.fn->held_()[2];  Value x_88962 = c[0]; 
return Value((num(({ const Value t197897 = w_88907; ({ const Value t197898[] = {add(X2_88954, x_88962)}; invoke(t197897, NM(40), SITE(130800), t197898, uint32_t(1)); }); })) - num(H7_88957)));
}
// foot8 116007
Value f14868(Value X_89188, Value o_89189, double dx_89190, Value dy_89191, Value F6_89157, Value land2_89163) { 
double r_89192 = 0.0; Value h4_89193 = F6_89157;
{ double e_89194 = 0.0;
for (; (e_89194 < 3.0); (e_89194 = (e_89194 + 1.0))) {
{
(void)(h4_89193 = Value(({ double t198177 = (num(F6_89157) - 0.05); Jmin(t198177, num(({ const Value t198176[] = {add(X_89188, Value((dx_89190 * r_89192))), add(o_89189, Value((num(dy_89191) * r_89192)))}; call(land2_89163, undefined, t198176, uint32_t(2)); }))); })));
(void)(r_89192 = f14862(Jmax(0.0, (num(F6_89157) - num(h4_89193)))));
}
} }
return listed({add(X_89188, Value((dx_89190 * r_89192))), add(o_89189, Value((num(dy_89191) * r_89192))), Value((num(h4_89193) - 0.15))});
}
// lat2 116117
Value f14882(Value e_89346, Value i_89333, Value off3_89340) { 
return (less(get(i_89333, NM(109), SITE(131378)), Value(0.0), 0) ? Value(((-num(get(e_89346, NM(1688), SITE(131376)))) - num(off3_89340))) : add(get(e_89346, NM(1689), SITE(131377)), off3_89340));
}
// e 116837
Value f14965(Value a2_89756, Value q2_89757, Value x_89749, Value y_89750) { 
return glue({TX(1694), Value((num(x_89749) - num(a2_89756))), TX(1), y_89750, TX(8935), a2_89756, TX(1), q2_89757, TX(2639), Value((2.0 * num(a2_89756))), TX(8936), a2_89756, TX(1), q2_89757, TX(2639), Value(((-2.0) * num(a2_89756))), TX(8937)});
}
// vanface 118903
Value w15056(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90038 = c[0]; Value t200294 = c[1]; if (t200294.undef()) t200294 = Value(88.0); Value W9_90039 = t200294; 
(void)({ Value t200296 = ({ const Value t200295[] = {listed({Value((num(W9_90039) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W9_90039) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W9_90039, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W9_90039) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W9_90039) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_3899, undefined, t200295, uint32_t(5)); }); double t200297 = (num(W9_90039) - 18.0); f4835(P15_90038, t200296, Value(76.0), Value(104.0), Value(t200297), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t200298 = P15_90038; ({ const Value t200299[] = {TX(1905), ({ const Value t200300[] = {listed({Value((num(W9_90039) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W9_90039, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W9_90039, Value(4.0)), Value(104.0), Value(5.0)}), listed({W9_90039, Value(100.0), Value(3.0)})}; call(G.pp_3899, undefined, t200300, uint32_t(4)); })}; invoke(t200298, NM(272), SITE(132684), t200299, uint32_t(2)); }); });
return undefined;
}
// tops 120288
Value w15159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90254 = c[0]; Value x_90255 = c[1]; Value y_90256 = c[2]; Value t201890 = c[3]; if (t201890.undef()) t201890 = TX(45); Value col_90257 = t201890; 
return ({ const Value t201891 = P15_90254; ({ const Value t201892[] = {({ const Value t201893[] = {Value((num(x_90255) - 4.0)), y_90256, add(x_90255, Value(4.0)), add(y_90256, Value(3.4)), Value(1.0)}; call(G.bx_3900, undefined, t201893, uint32_t(5)); }), col_90257}; invoke(t201891, NM(121), SITE(133113), t201892, uint32_t(2)); }); });
}
// face 122377
Value w15307(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90664 = c[0]; 
(void)({ const Value t204263 = P15_90664; ({ const Value t204264[] = {({ const Value t204265[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3900, undefined, t204265, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t204263, NM(196), SITE(133895), t204264, uint32_t(3)); }); });
return undefined;
}
// back 122656
Value w15333(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90723 = c[0]; 
for (Walk t204531(listed({Value((-34.0)), Value(34.0)})); t204531.next();) { Value x_90725 = t204531.now();
{
(void)f4883(P15_90723, x_90725, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t204532 = P15_90723; ({ const Value t204533[] = {({ const Value t204534[] = {Value((num(x_90725) - 25.0)), Value(72.0), add(x_90725, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3900, undefined, t204534, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t204532, NM(196), SITE(133971), t204533, uint32_t(2)); }); });
{ double i_90726 = 0.0;
for (; (i_90726 < 5.0); (i_90726 = (i_90726 + 1.0))) {
(void)({ const Value t204536 = P15_90723; ({ const Value t204537[] = {glue({TX(1694), Value((num(x_90725) - 23.0)), TX(1), Value((80.0 + (i_90726 * 9.0))), TX(2547), add(x_90725, Value(23.0)), TX(1), Value((80.0 + (i_90726 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t204536, NM(198), SITE(133972), t204537, uint32_t(4)); }); });
} }
(void)({ const Value t204538 = P15_90723; ({ const Value t204539[] = {({ const Value t204540[] = {Value((num(x_90725) - 25.0)), Value(72.0), add(x_90725, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3900, undefined, t204540, uint32_t(5)); }), Value(2.2), TX(2594), Value(1.0)}; invoke(t204538, NM(198), SITE(133973), t204539, uint32_t(4)); }); });
}
}
Value t_90724 = ({ const Value t204541[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx_3900, undefined, t204541, uint32_t(5)); });
(void)({ const Value t204542 = P15_90723; ({ const Value t204543[] = {t_90724, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t204542, NM(196), SITE(133974), t204543, uint32_t(2)); }); });
(void)({ const Value t204544 = P15_90723; ({ const Value t204545[] = {t_90724, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t204544, NM(251), SITE(133975), t204545, uint32_t(4)); }); });
for (Walk t204546(listed({Value((-20.0)), Value(18.0)})); t204546.next();) { Value x_90727 = t204546.now();
(void)({ const Value t204547 = P15_90723; ({ const Value t204548[] = {glue({TX(1694), x_90727, TX(9247), add(x_90727, Value(3.0)), TX(9248)}), Value(0.6), TX(1477), Value(0.4)}; invoke(t204547, NM(198), SITE(133976), t204548, uint32_t(4)); }); });
}
(void)({ const Value t204549 = P15_90723; ({ const Value t204550[] = {t_90724, Value(0.6), TX(1477), Value(0.7)}; invoke(t204549, NM(198), SITE(133977), t204550, uint32_t(4)); }); });
(void)({ const Value t204551[] = {P15_90723, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(9141), Value(false), Value(2.0)}; call(G.lam_7046, undefined, t204551, uint32_t(5)); });
(void)({ const Value t204552 = P15_90723; ({ const Value t204553[] = {({ const Value t204554[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx_3900, undefined, t204554, uint32_t(5)); }), TX(2607), Value(0.9)}; invoke(t204552, NM(196), SITE(133978), t204553, uint32_t(3)); }); });
return undefined;
}
// first 122923
Value w15359(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90769 = c[0]; 
(void)({ const Value t204818 = P15_90769; ({ const Value t204819[] = {TX(9260), Value(2.8), TX(2594), Value(1.0)}; invoke(t204818, NM(198), SITE(134049), t204819, uint32_t(4)); }); });
(void)({ const Value t204820 = P15_90769; ({ const Value t204821[] = {({ const Value t204822[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_3899, undefined, t204822, uint32_t(4)); }), TX(2555)}; invoke(t204820, NM(121), SITE(134050), t204821, uint32_t(2)); }); });
return undefined;
}
// vent6 125133
Value f15447(double x_91325, double y_91326, double r_91327, Value P15_91316) { Globals& G = *now_; 
(void)({ const Value t209298 = P15_91316; ({ const Value t209299[] = {({ const Value t209300[] = {Value(x_91325), Value(y_91326), Value((r_91327 + 1.2))}; call(G.ring4_4032, undefined, t209300, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t209298, NM(196), SITE(135601), t209299, uint32_t(2)); }); });
(void)({ const Value t209301 = P15_91316; ({ const Value t209302[] = {({ const Value t209303[] = {Value(x_91325), Value(y_91326), Value((r_91327 + 0.9))}; call(G.ring4_4032, undefined, t209303, uint32_t(3)); }), Value(0.5), TX(2594), Value(0.8)}; invoke(t209301, NM(198), SITE(135602), t209302, uint32_t(4)); }); });
(void)({ const Value t209304 = P15_91316; ({ const Value t209305[] = {({ const Value t209306[] = {Value(x_91325), Value(y_91326), Value((r_91327 + 0.1))}; call(G.ring4_4032, undefined, t209306, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t209304, NM(196), SITE(135603), t209305, uint32_t(2)); }); });
(void)({ const Value t209307 = P15_91316; ({ const Value t209308[] = {({ const Value t209309[] = {Value(x_91325), Value(y_91326), Value((r_91327 - 0.7))}; call(G.ring4_4032, undefined, t209309, uint32_t(3)); }), TX(2594)}; invoke(t209307, NM(196), SITE(135604), t209308, uint32_t(2)); }); });
(void)({ const Value t209310 = P15_91316; ({ const Value t209311[] = {({ const Value t209312[] = {Value(x_91325), Value(y_91326), Value((r_91327 - 1.4))}; call(G.ring4_4032, undefined, t209312, uint32_t(3)); }), TX(1477)}; invoke(t209310, NM(196), SITE(135605), t209311, uint32_t(2)); }); });
{ double q2_91328 = 0.0;
for (; (q2_91328 < 5.0); (q2_91328 = (q2_91328 + 1.0))) {
{
double a2_91329 = (((q2_91328 * M_PI) * 0.4) + 0.3);
(void)({ const Value t209314 = P15_91316; ({ const Value t209315[] = {glue({TX(1694), Value(x_91325), TX(1), Value(y_91326), TX(2547), Value((x_91325 + (std::cos(a2_91329) * (r_91327 - 1.6)))), TX(1), Value((y_91326 + (std::sin(a2_91329) * (r_91327 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t209314, NM(198), SITE(135606), t209315, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 125346
Value w15481(const Call& c) { (void)c;   const Value a2_91477 = c.fn->held_()[0]; const Value n3_91484 = c.fn->held_()[1];  Value p_91490 = c[0]; Value i_91491 = c[1]; 
Value q2_91492 = element(a2_91477, Jmax(0.0, (num(i_91491) - 1.0))); Value v_91493 = element(a2_91477, ({ double t209615 = (num(n3_91484) - 1.0); Jmin(t209615, num(add(i_91491, Value(1.0)))); })); double l_91494 = ({ const double t209619 = ({ double t209618 = ({ Value t209616 = element(v_91493, 0.0); (num(t209616) - num(element(q2_91492, 0.0))); }); Jhypot(t209618, ({ Value t209617 = element(v_91493, 1.0); (num(t209617) - num(element(q2_91492, 1.0))); })); }); truthy(t209619) ? t209619 : 1.0; });
return listed({Value((({ Value t209620 = element(v_91493, 0.0); (num(t209620) - num(element(q2_91492, 0.0))); }) / l_91494)), Value((({ Value t209621 = element(v_91493, 1.0); (num(t209621) - num(element(q2_91492, 1.0))); }) / l_91494))});
}
// draw 130959
Value w15711(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92758 = c[0]; 
Value s2_92759 = TX(12218);
(void)({ const Value t219932 = P15_92758; ({ const Value t219933[] = {s2_92759, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t219932, NM(121), SITE(139481), t219933, uint32_t(2)); }); });
(void)({ const Value t219934 = P15_92758; ({ const Value t219935[] = {s2_92759, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t219934, NM(1848), SITE(139482), t219935, uint32_t(4)); }); });
(void)({ const Value t219936 = P15_92758; ({ const Value t219937[] = {s2_92759, Value(0.35), TX(1477), Value(0.8)}; invoke(t219936, NM(1847), SITE(139483), t219937, uint32_t(4)); }); });
for (Walk t219938(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t219938.next();) { Value y_92762 = t219938.now();
(void)({ const Value t219939 = P15_92758; ({ const Value t219940[] = {({ const Value t219941[] = {Value(11.0), y_92762, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_4139, undefined, t219941, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t219939, NM(196), SITE(139484), t219940, uint32_t(2)); }); });
}
Value l_92760 = TX(12219);
(void)({ const Value t219942 = P15_92758; ({ const Value t219943[] = {l_92760, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t219942, NM(196), SITE(139485), t219943, uint32_t(2)); }); });
(void)({ const Value t219944 = P15_92758; ({ const Value t219945[] = {l_92760, Value(0.4), TX(1477), Value(0.8)}; invoke(t219944, NM(198), SITE(139486), t219945, uint32_t(4)); }); });
(void)({ const Value t219946[] = {P15_92758, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim3_4150, undefined, t219946, uint32_t(5)); });
Value b_92761 = TX(12220);
(void)({ const Value t219947 = P15_92758; ({ const Value t219948[] = {b_92761, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t219947, NM(196), SITE(139487), t219948, uint32_t(2)); }); });
(void)({ const Value t219949 = P15_92758; ({ const Value t219950[] = {b_92761, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t219949, NM(251), SITE(139488), t219950, uint32_t(4)); }); });
(void)({ const Value t219951 = P15_92758; ({ const Value t219952[] = {b_92761, Value(0.45), TX(1477), Value(0.85)}; invoke(t219951, NM(198), SITE(139489), t219952, uint32_t(4)); }); });
(void)({ const Value t219953 = P15_92758; ({ const Value t219954[] = {({ const Value t219955[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_4140, undefined, t219955, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t219953, NM(198), SITE(139490), t219954, uint32_t(4)); }); });
return undefined;
}
// rear 131291
Value w15736(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92890 = c[0]; 
Value D10_92891 = ({ const Value t220390[] = {G.B37_4175}; call(G.sym_4105, undefined, t220390, uint32_t(1)); });
(void)({ const Value t220391 = P15_92890; ({ const Value t220392[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t220391, NM(568), SITE(139660), t220392, uint32_t(3)); }); });
(void)({ const Value t220393[] = {P15_92890, Value(118.0), Value(14.0), Value(30.0)}; call(G.under9_4111, undefined, t220393, uint32_t(4)); });
Value X_92892 = TX(12304);
(void)({ const Value t220394 = P15_92890; ({ const Value t220395[] = {X_92892, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), TX(2577)})})}; invoke(t220394, NM(251), SITE(139661), t220395, uint32_t(4)); }); });
(void)({ const Value t220396 = P15_92890; ({ const Value t220397[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t220396, NM(772), SITE(139662), t220397, uint32_t(5)); }); });
(void)({ const Value t220398 = P15_92890; ({ const Value t220399[] = {D10_92891}; invoke(t220398, NM(196), SITE(139663), t220399, uint32_t(1)); }); });
(void)({ const Value t220400[] = {P15_92890, D10_92891, Value(83.2), Value(30.0), Value(133.0)}; call(G.round11_4109, undefined, t220400, uint32_t(5)); });
(void)({ const Value t220401 = P15_92890; ({ const Value t220402[] = {TX(12305), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t220401, NM(121), SITE(139664), t220402, uint32_t(3)); }); });
Value V4_92893 = TX(12306);
(void)({ const Value t220403 = P15_92890; ({ const Value t220404[] = {V4_92893, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t220403, NM(121), SITE(139665), t220404, uint32_t(2)); }); });
for (Walk t220405(listed({Value(87.0), Value(89.6), Value(92.2)})); t220405.next();) { Value y_92899 = t220405.now();
(void)({ const Value t220406 = P15_92890; ({ const Value t220407[] = {glue({TX(12307), y_92899, TX(2547), Value((69.4 - ((num(y_92899) - 87.0) * 0.56))), TX(1), y_92899}), Value(0.5), TX(1477), Value(0.9)}; invoke(t220406, NM(1847), SITE(139666), t220407, uint32_t(4)); }); });
}
(void)({ const Value t220408 = P15_92890; ({ const Value t220409[] = {V4_92893, Value(0.35), TX(2550), Value(0.7)}; invoke(t220408, NM(1847), SITE(139667), t220409, uint32_t(4)); }); });
(void)({ const Value t220410 = P15_92890; ({ const Value t220411[] = {TX(12308), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(0.6), TX(1470), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t220410, NM(1848), SITE(139668), t220411, uint32_t(4)); }); });
(void)({ const Value t220412 = P15_92890; ({ const Value t220413[] = {TX(12309), Value(0.5), TX(2550), Value(0.8)}; invoke(t220412, NM(1847), SITE(139669), t220413, uint32_t(4)); }); });
(void)({ const Value t220414 = P15_92890; ({ const Value t220415[] = {TX(12310), Value(0.5), TX(2550), Value(0.7)}; invoke(t220414, NM(198), SITE(139670), t220415, uint32_t(4)); }); });
Value W9_92894 = TX(12311);
(void)({ const Value t220416[] = {P15_92890, W9_92894, TX(12312), Value(100.0), Value(125.0), listed({listed({Value(25.0), Value(106.0), Value(19.0), Value(9.0)})})}; call(G.pane6_4112, undefined, t220416, uint32_t(6)); });
(void)({ const Value t220417 = P15_92890; ({ const Value t220418[] = {W9_92894, Value(0.5), TX(2555), Value(0.8)}; invoke(t220417, NM(198), SITE(139671), t220418, uint32_t(4)); }); });
{ double y_92900 = 103.0;
for (; (y_92900 < 124.0); (void)(y_92900 = (y_92900 + 3.0))) {
(void)({ const Value t220420 = P15_92890; ({ const Value t220421[] = {glue({TX(12313), Value(y_92900), TX(2574), Value((y_92900 + 1.4)), TX(12314), Value(y_92900)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t220420, NM(198), SITE(139672), t220421, uint32_t(4)); }); });
} }
Value L3_92895 = TX(12315);
(void)({ const Value t220422 = P15_92890; ({ const Value t220423[] = {L3_92895, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.5), TX(1470), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t220422, NM(251), SITE(139673), t220423, uint32_t(4)); }); });
(void)({ const Value t220424 = P15_92890; ({ const Value t220425[] = {TX(12316), Value(0.35), TX(1409), Value(0.7)}; invoke(t220424, NM(198), SITE(139674), t220425, uint32_t(4)); }); });
(void)({ const Value t220426 = P15_92890; ({ const Value t220427[] = {TX(12317), Value(0.55), TX(2550), Value(0.85)}; invoke(t220426, NM(198), SITE(139675), t220427, uint32_t(4)); }); });
(void)({ const Value t220428 = P15_92890; ({ const Value t220429[] = {({ const Value t220430[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_4107, undefined, t220430, uint32_t(4)); }), TX(2594)}; invoke(t220428, NM(196), SITE(139676), t220429, uint32_t(2)); }); });
(void)({ const Value t220431 = P15_92890; ({ const Value t220432[] = {({ const Value t220433[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_4107, undefined, t220433, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t220431, NM(196), SITE(139677), t220432, uint32_t(2)); }); });
(void)({ const Value t220434 = P15_92890; ({ const Value t220435[] = {({ const Value t220436[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_4107, undefined, t220436, uint32_t(3)); }), TX(1477)}; invoke(t220434, NM(196), SITE(139678), t220435, uint32_t(2)); }); });
(void)({ const Value t220437 = P15_92890; ({ const Value t220438[] = {({ const Value t220439[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_4107, undefined, t220439, uint32_t(3)); }), Value(0.3), TX(2594), Value(0.8)}; invoke(t220437, NM(198), SITE(139679), t220438, uint32_t(4)); }); });
(void)({ const Value t220440 = P15_92890; ({ const Value t220441[] = {({ const Value t220442[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box7_4108, undefined, t220442, uint32_t(5)); }), TX(2594), Value(0.9)}; invoke(t220440, NM(196), SITE(139680), t220441, uint32_t(3)); }); });
(void)({ const Value t220443 = P15_92890; ({ const Value t220444[] = {({ const Value t220445[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box7_4108, undefined, t220445, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t220443, NM(196), SITE(139681), t220444, uint32_t(2)); }); });
(void)({ const Value t220446 = P15_92890; ({ const Value t220447[] = {TX(12318), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1816), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t220446, NM(251), SITE(139682), t220447, uint32_t(4)); }); });
Value R4_92896 = TX(12319);
(void)({ const Value t220448 = P15_92890; ({ const Value t220449[] = {R4_92896, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(1470), Value(0.12)}), listed({Value(0.7), TX(1470), Value(0.26)}), listed({Value(1.0), TX(1816), Value(0.75)})})}; invoke(t220448, NM(251), SITE(139683), t220449, uint32_t(4)); }); });
(void)({ const Value t220450 = P15_92890; ({ const Value t220451[] = {TX(12320), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.7)})})}; invoke(t220450, NM(1848), SITE(139684), t220451, uint32_t(4)); }); });
(void)({ const Value t220452 = P15_92890; ({ const Value t220453[] = {R4_92896, Value(0.35), TX(2550), Value(0.5)}; invoke(t220452, NM(198), SITE(139685), t220453, uint32_t(4)); }); });
(void)({ const Value t220454 = P15_92890; ({ const Value t220455[] = {({ const Value t220456[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box7_4108, undefined, t220456, uint32_t(5)); }), TX(1477)}; invoke(t220454, NM(196), SITE(139686), t220455, uint32_t(2)); }); });
Value T5_92897 = TX(12321);
(void)({ const Value t220457 = P15_92890; ({ const Value t220458[] = {T5_92897, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t220457, NM(121), SITE(139687), t220458, uint32_t(2)); }); });
(void)({ const Value t220459 = P15_92890; ({ const Value t220460[] = {T5_92897, Value(0.4), TX(2550), Value(0.8)}; invoke(t220459, NM(1847), SITE(139688), t220460, uint32_t(4)); }); });
(void)({ const Value t220461 = P15_92890; ({ const Value t220462[] = {TX(46), TX(12322), listed({Value(118.0), Value(20.0), Value(24.0)})}; invoke(t220461, NM(272), SITE(139689), t220462, uint32_t(3)); }); });
(void)({ const Value t220463 = P15_92890; ({ const Value t220464[] = {TX(12323), listed({Value(186.0), Value(44.0), Value(42.0)}), Value(0.8)}; invoke(t220463, NM(121), SITE(139690), t220464, uint32_t(3)); }); });
for (Walk t220465(listed({Value(44.8), Value(57.6)})); t220465.next();) { Value x_92901 = t220465.now();
(void)({ const Value t220466 = P15_92890; ({ const Value t220467[] = {glue({TX(1694), x_92901, TX(12324), x_92901, TX(12325)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t220466, NM(1847), SITE(139691), t220467, uint32_t(4)); }); });
}
{ double y_92902 = 70.0;
for (; (y_92902 < 78.0); (void)(y_92902 = (y_92902 + 1.3))) {
(void)({ const Value t220469 = P15_92890; ({ const Value t220470[] = {glue({TX(12326), Value(y_92902), TX(2547), Value((70.0 - (Jmax(0.0, (y_92902 - 70.0)) * 0.95))), TX(1), Value(y_92902)}), Value(0.2), TX(1477), Value(0.35)}; invoke(t220469, NM(1847), SITE(139692), t220470, uint32_t(4)); }); });
} }
(void)({ const Value t220471 = P15_92890; ({ const Value t220472[] = {TX(1905), TX(12327), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t220471, NM(272), SITE(139693), t220472, uint32_t(3)); }); });
(void)({ const Value t220473 = P15_92890; ({ const Value t220474[] = {TX(2569), TX(12328), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t220473, NM(272), SITE(139694), t220474, uint32_t(3)); }); });
(void)({ const Value t220475 = P15_92890; ({ const Value t220476[] = {TX(12329), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(1477), Value(0.24)}), listed({Value(0.7), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t220475, NM(1848), SITE(139695), t220476, uint32_t(4)); }); });
(void)({ const Value t220477 = P15_92890; ({ const Value t220478[] = {TX(12330), Value(0.7), TX(1477), Value(0.9)}; invoke(t220477, NM(1847), SITE(139696), t220478, uint32_t(4)); }); });
(void)({ const Value t220479 = P15_92890; ({ const Value t220480[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t220479, NM(600), SITE(139697), t220480, uint32_t(4)); }); });
(void)({ const Value t220481 = P15_92890; ({ const Value t220482[] = {TX(12331), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t220481, NM(251), SITE(139698), t220482, uint32_t(4)); }); });
Value U2_92898 = ({ const Value t220483[] = {TX(12332)}; call(G.sym_4105, undefined, t220483, uint32_t(1)); });
(void)({ const Value t220484 = P15_92890; ({ const Value t220485[] = {U2_92898, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t220484, NM(196), SITE(139699), t220485, uint32_t(2)); }); });
(void)({ const Value t220486 = P15_92890; ({ const Value t220487[] = {U2_92898, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.3), TX(1477), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t220486, NM(251), SITE(139700), t220487, uint32_t(4)); }); });
(void)({ const Value t220488 = P15_92890; ({ const Value t220489[] = {TX(12333), Value(0.5), TX(1477), Value(0.9)}; invoke(t220488, NM(198), SITE(139701), t220489, uint32_t(4)); }); });
(void)({ const Value t220490 = P15_92890; ({ const Value t220491[] = {TX(12334), Value(0.4), TX(2594), Value(0.55)}; invoke(t220490, NM(198), SITE(139702), t220491, uint32_t(4)); }); });
(void)({ const Value t220492 = P15_92890; ({ const Value t220493[] = {TX(12335), Value(0.9), TX(1477), Value(0.95)}; invoke(t220492, NM(198), SITE(139703), t220493, uint32_t(4)); }); });
(void)({ const Value t220494 = P15_92890; ({ const Value t220495[] = {TX(12336), Value(0.4), TX(2577), Value(0.8)}; invoke(t220494, NM(198), SITE(139704), t220495, uint32_t(4)); }); });
(void)({ const Value t220496 = P15_92890; ({ const Value t220497[] = {TX(12337), TX(1477), Value(0.45)}; invoke(t220496, NM(121), SITE(139705), t220497, uint32_t(3)); }); });
(void)({ const Value t220498 = P15_92890; ({ const Value t220499[] = {TX(12338), Value(0.35), TX(2577), Value(0.55)}; invoke(t220498, NM(1847), SITE(139706), t220499, uint32_t(4)); }); });
(void)({ const Value t220500 = P15_92890; ({ const Value t220501[] = {U2_92898, Value(0.35), TX(2550), Value(0.8)}; invoke(t220500, NM(198), SITE(139707), t220501, uint32_t(4)); }); });
(void)({ const Value t220502 = P15_92890; ({ const Value t220503[] = {({ const Value t220504[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box7_4108, undefined, t220504, uint32_t(5)); }), TX(1477)}; invoke(t220502, NM(121), SITE(139708), t220503, uint32_t(2)); }); });
return undefined;
}
// draw 132171
Value w15760(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93121 = c[0]; 
(void)({ const Value t221987 = P15_93121; ({ const Value t221988[] = {({ const Value t221989[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4107, undefined, t221989, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t221987, NM(198), SITE(140290), t221988, uint32_t(4)); }); });
(void)({ const Value t221990 = P15_93121; ({ const Value t221991[] = {({ const Value t221992[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_4107, undefined, t221992, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t221990, NM(198), SITE(140291), t221991, uint32_t(4)); }); });
(void)({ const Value t221993 = P15_93121; ({ const Value t221994[] = {({ const Value t221995[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_4107, undefined, t221995, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t221993, NM(198), SITE(140292), t221994, uint32_t(4)); }); });
for (Walk t221996(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t221996.next();) { const Value t221997 = listOf(t221996.now()); Value x_93123 = element(t221997, 0.0); Value y_93124 = element(t221997, 1.0);
(void)({ const Value t221998 = P15_93121; ({ const Value t221999[] = {glue({TX(1694), Value((num(x_93123) * 6.0)), TX(1), Value(((num(y_93124) * 8.0) + 1.8)), TX(2547), Value((num(x_93123) * (less(y_93124, Value(0.0), 1) ? 17.0 : 12.0))), TX(1), Value(((num(y_93124) * 17.0) + 2.0)), TX(2547), Value((num(x_93123) * (less(y_93124, Value(0.0), 1) ? 17.4 : 13.6))), TX(1), Value(((num(y_93124) * 17.0) - 1.6)), TX(2547), Value((num(x_93123) * 7.0)), TX(1), Value(((num(y_93124) * 8.0) - 2.0)), TX(2548)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t221998, NM(196), SITE(140293), t221999, uint32_t(2)); }); });
}
Value H6_93122 = TX(12633);
(void)({ const Value t222000 = P15_93121; ({ const Value t222001[] = {H6_93122, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t222000, NM(196), SITE(140294), t222001, uint32_t(2)); }); });
(void)({ const Value t222002 = P15_93121; ({ const Value t222003[] = {H6_93122, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t222002, NM(251), SITE(140295), t222003, uint32_t(4)); }); });
(void)({ const Value t222004 = P15_93121; ({ const Value t222005[] = {H6_93122, Value(0.4), TX(1477), Value(0.85)}; invoke(t222004, NM(198), SITE(140296), t222005, uint32_t(4)); }); });
(void)({ const Value t222006 = P15_93121; ({ const Value t222007[] = {TX(12634), Value(0.3), TX(1477), Value(0.5)}; invoke(t222006, NM(198), SITE(140297), t222007, uint32_t(4)); }); });
(void)({ const Value t222008 = P15_93121; ({ const Value t222009[] = {({ const Value t222010[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box7_4108, undefined, t222010, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t222008, NM(196), SITE(140298), t222009, uint32_t(2)); }); });
return undefined;
}
// front 132728
Value w15778(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93281 = c[0]; 
(void)({ const Value t222920 = P15_93281; ({ const Value t222921[] = {({ const Value t222922[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_4059, undefined, t222922, uint32_t(4)); }), TX(1477)}; invoke(t222920, NM(196), SITE(140650), t222921, uint32_t(2)); }); });
(void)({ const Value t222923 = P15_93281; ({ const Value t222924[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t222923, NM(568), SITE(140651), t222924, uint32_t(3)); }); });
(void)({ const Value t222925[] = {P15_93281, ({ const Value t222926[] = {G.E45f_4197}; call(G.half2_4054, undefined, t222926, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint2_4061, undefined, t222925, uint32_t(6)); });
Value T5_93282 = ({ const Value t222927[] = {TX(12808)}; call(G.half2_4054, undefined, t222927, uint32_t(1)); });
(void)({ const Value t222928 = P15_93281; ({ const Value t222929[] = {T5_93282, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t222928, NM(196), SITE(140652), t222929, uint32_t(2)); }); });
(void)({ const Value t222930 = P15_93281; ({ const Value t222931[] = {T5_93282, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t222930, NM(251), SITE(140653), t222931, uint32_t(4)); }); });
(void)({ const Value t222932[] = {P15_93281, ({ const Value t222933[] = {TX(12809)}; call(G.half2_4054, undefined, t222933, uint32_t(1)); }), ({ const Value t222934[] = {TX(12810)}; call(G.half2_4054, undefined, t222934, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane5_4063, undefined, t222932, uint32_t(5)); });
(void)({ const Value t222935 = P15_93281; ({ const Value t222936[] = {({ const Value t222937[] = {TX(12811)}; call(G.shut_4056, undefined, t222937, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.72)}; invoke(t222935, NM(121), SITE(140654), t222936, uint32_t(3)); }); });
(void)({ const Value t222938 = P15_93281; ({ const Value t222939[] = {({ const Value t222940[] = {Value((-9.4)), Value(97.0), Value(18.8), Value(5.6), Value(1.8)}; call(G.box6_4059, undefined, t222940, uint32_t(5)); }), TX(1477), Value(0.85)}; invoke(t222938, NM(196), SITE(140655), t222939, uint32_t(3)); }); });
(void)({ const Value t222941 = P15_93281; ({ const Value t222942[] = {({ const Value t222943[] = {TX(12812)}; call(G.run4_4057, undefined, t222943, uint32_t(1)); }), Value(1.1), TX(1477), Value(0.95)}; invoke(t222941, NM(198), SITE(140656), t222942, uint32_t(4)); }); });
(void)({ const Value t222944 = P15_93281; ({ const Value t222945[] = {({ const Value t222946[] = {TX(12813)}; call(G.half2_4054, undefined, t222946, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(1409), Value(0.34)}), listed({Value(0.5), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1470), Value(0.06)})})}; invoke(t222944, NM(251), SITE(140657), t222945, uint32_t(4)); }); });
(void)({ const Value t222947 = P15_93281; ({ const Value t222948[] = {({ const Value t222949[] = {TX(12814)}; call(G.run4_4057, undefined, t222949, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.6)}; invoke(t222947, NM(198), SITE(140658), t222948, uint32_t(4)); }); });
Value O2_93283 = ({ const Value t222950[] = {TX(12815)}; call(G.shut_4056, undefined, t222950, uint32_t(1)); });
(void)({ const Value t222951 = P15_93281; ({ const Value t222952[] = {O2_93283, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t222951, NM(121), SITE(140659), t222952, uint32_t(2)); }); });
for (Walk t222953(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t222953.next();) { Value y_93287 = t222953.now();
(void)({ const Value t222954 = P15_93281; ({ const Value t222955[] = {glue({TX(9084), y_93287, TX(9354), Value(Jround((40.0 + ((num(y_93287) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t222954, NM(1847), SITE(140660), t222955, uint32_t(4)); }); });
}
(void)({ const Value t222956 = P15_93281; ({ const Value t222957[] = {O2_93283, Value(0.5), TX(2550), Value(0.8)}; invoke(t222956, NM(1847), SITE(140661), t222957, uint32_t(4)); }); });
(void)({ const Value t222958 = P15_93281; ({ const Value t222959[] = {({ const Value t222960[] = {TX(12816)}; call(G.shut_4056, undefined, t222960, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.36)})})}; invoke(t222958, NM(1848), SITE(140662), t222959, uint32_t(4)); }); });
Value L3_93284 = ({ const Value t222961[] = {TX(12817)}; call(G.shut_4056, undefined, t222961, uint32_t(1)); });
(void)({ const Value t222962 = P15_93281; ({ const Value t222963[] = {L3_93284, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t222962, NM(121), SITE(140663), t222963, uint32_t(2)); }); });
(void)({ const Value t222964 = P15_93281; ({ const Value t222965[] = {({ const Value t222966[] = {TX(12818)}; call(G.shut_4056, undefined, t222966, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t222964, NM(1848), SITE(140664), t222965, uint32_t(4)); }); });
(void)({ const Value t222967 = P15_93281; ({ const Value t222968[] = {({ const Value t222969[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov2_4058, undefined, t222969, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t222967, NM(121), SITE(140665), t222968, uint32_t(2)); }); });
(void)({ const Value t222970 = P15_93281; ({ const Value t222971[] = {TX(202), ({ const Value t222972[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov2_4058, undefined, t222972, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t222970, NM(272), SITE(140666), t222971, uint32_t(3)); }); });
(void)({ const Value t222973 = P15_93281; ({ const Value t222974[] = {({ const Value t222975[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov2_4058, undefined, t222975, uint32_t(3)); }), Value(0.5), TX(1476), Value(0.9)}; invoke(t222973, NM(1847), SITE(140667), t222974, uint32_t(4)); }); });
(void)({ const Value t222976 = P15_93281; ({ const Value t222977[] = {({ const Value t222978[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov2_4058, undefined, t222978, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t222976, NM(121), SITE(140668), t222977, uint32_t(2)); }); });
(void)({ const Value t222979 = P15_93281; ({ const Value t222980[] = {TX(1544), ({ const Value t222981[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov2_4058, undefined, t222981, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t222979, NM(272), SITE(140669), t222980, uint32_t(3)); }); });
(void)({ const Value t222982 = P15_93281; ({ const Value t222983[] = {({ const Value t222984[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov2_4058, undefined, t222984, uint32_t(3)); }), Value(0.5), TX(1476), Value(0.9)}; invoke(t222982, NM(1847), SITE(140670), t222983, uint32_t(4)); }); });
(void)({ const Value t222985 = P15_93281; ({ const Value t222986[] = {TX(1905), ({ const Value t222987[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov2_4058, undefined, t222987, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t222985, NM(272), SITE(140671), t222986, uint32_t(3)); }); });
(void)({ const Value t222988 = P15_93281; ({ const Value t222989[] = {L3_93284, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t222988, NM(1848), SITE(140672), t222989, uint32_t(4)); }); });
(void)({ const Value t222990 = P15_93281; ({ const Value t222991[] = {L3_93284, Value(0.55), TX(2550), Value(0.8)}; invoke(t222990, NM(1847), SITE(140673), t222991, uint32_t(4)); }); });
Value e_93285 = ({ const Value t222992[] = {TX(12819)}; call(G.shut_4056, undefined, t222992, uint32_t(1)); });
(void)({ const Value t222993 = P15_93281; ({ const Value t222994[] = {e_93285, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t222993, NM(121), SITE(140674), t222994, uint32_t(2)); }); });
(void)({ const Value t222995 = P15_93281; ({ const Value t222996[] = {TX(8928), ({ const Value t222997[] = {TX(12820)}; call(G.shut_4056, undefined, t222997, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t222995, NM(272), SITE(140675), t222996, uint32_t(3)); }); });
(void)({ const Value t222998 = P15_93281; ({ const Value t222999[] = {e_93285, Value(0.4), TX(2550), Value(0.7)}; invoke(t222998, NM(1847), SITE(140676), t222999, uint32_t(4)); }); });
(void)({ const Value t223000 = P15_93281; ({ const Value t223001[] = {({ const Value t223002[] = {TX(12821)}; call(G.shut_4056, undefined, t223002, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t223000, NM(121), SITE(140677), t223001, uint32_t(2)); }); });
for (Walk t223003(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t223003.next();) { Value x_93288 = t223003.now();
(void)({ const Value t223004 = P15_93281; ({ const Value t223005[] = {glue({TX(1694), x_93288, TX(12822)}), Value(0.7), TX(1499), Value(0.9)}; invoke(t223004, NM(1847), SITE(140678), t223005, uint32_t(4)); }); });
}
for (Walk t223006(listed({Value(33.0), Value(37.4)})); t223006.next();) { Value y_93289 = t223006.now();
(void)({ const Value t223007 = P15_93281; ({ const Value t223008[] = {glue({TX(12823), y_93289, TX(12824)}), Value(0.6), TX(1499), Value(0.8)}; invoke(t223007, NM(1847), SITE(140679), t223008, uint32_t(4)); }); });
}
Value G17_93286 = ({ const Value t223009[] = {TX(12825)}; call(G.half2_4054, undefined, t223009, uint32_t(1)); });
(void)({ const Value t223010 = P15_93281; ({ const Value t223011[] = {G17_93286, TX(1477)}; invoke(t223010, NM(196), SITE(140680), t223011, uint32_t(2)); }); });
for (Walk t223012(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t223012.next();) { Value x_93290 = t223012.now();
{
(void)({ const Value t223013 = P15_93281; ({ const Value t223014[] = {glue({TX(1694), x_93290, TX(12826)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t223013, NM(198), SITE(140681), t223014, uint32_t(4)); }); });
if (truthy(x_93290)) {
(void)({ const Value t223015 = P15_93281; ({ const Value t223016[] = {glue({TX(1694), Value((-num(x_93290))), TX(12826)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t223015, NM(198), SITE(140682), t223016, uint32_t(4)); }); });
}
}
}
for (Walk t223017(listed({Value(27.4), Value(31.8), Value(36.2)})); t223017.next();) { Value y_93291 = t223017.now();
(void)({ const Value t223018 = P15_93281; ({ const Value t223019[] = {glue({TX(11726), y_93291, TX(12827)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t223018, NM(198), SITE(140683), t223019, uint32_t(4)); }); });
}
(void)({ const Value t223020 = P15_93281; ({ const Value t223021[] = {({ const Value t223022[] = {TX(12825)}; call(G.half2_4054, undefined, t223022, uint32_t(1)); }), Value(0.6), TX(2550), Value(0.8)}; invoke(t223020, NM(198), SITE(140684), t223021, uint32_t(4)); }); });
(void)({ const Value t223023 = P15_93281; ({ const Value t223024[] = {({ const Value t223025[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov2_4058, undefined, t223025, uint32_t(3)); }), TX(1477)}; invoke(t223023, NM(121), SITE(140685), t223024, uint32_t(2)); }); });
(void)({ const Value t223026 = P15_93281; ({ const Value t223027[] = {({ const Value t223028[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_4058, undefined, t223028, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t223026, NM(121), SITE(140686), t223027, uint32_t(2)); }); });
(void)({ const Value t223029 = P15_93281; ({ const Value t223030[] = {({ const Value t223031[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_4058, undefined, t223031, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t223029, NM(1848), SITE(140687), t223030, uint32_t(4)); }); });
(void)({ const Value t223032 = P15_93281; ({ const Value t223033[] = {({ const Value t223034[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov2_4058, undefined, t223034, uint32_t(3)); }), Value(0.4), TX(1476), Value(0.7)}; invoke(t223032, NM(1847), SITE(140688), t223033, uint32_t(4)); }); });
(void)({ const Value t223035 = P15_93281; ({ const Value t223036[] = {({ const Value t223037[] = {TX(12828)}; call(G.half2_4054, undefined, t223037, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.16)})})}; invoke(t223035, NM(251), SITE(140689), t223036, uint32_t(4)); }); });
(void)({ const Value t223038 = P15_93281; ({ const Value t223039[] = {({ const Value t223040[] = {TX(12829)}; call(G.arch2_4055, undefined, t223040, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.6)}; invoke(t223038, NM(198), SITE(140690), t223039, uint32_t(4)); }); });
(void)({ const Value t223041 = P15_93281; ({ const Value t223042[] = {({ const Value t223043[] = {TX(12830)}; call(G.half2_4054, undefined, t223043, uint32_t(1)); }), TX(1477), Value(0.85)}; invoke(t223041, NM(196), SITE(140691), t223042, uint32_t(3)); }); });
(void)({ const Value t223044 = P15_93281; ({ const Value t223045[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t223044, NM(600), SITE(140692), t223045, uint32_t(4)); }); });
(void)({ const Value t223046 = P15_93281; ({ const Value t223047[] = {({ const Value t223048[] = {TX(12831)}; call(G.run4_4057, undefined, t223048, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t223046, NM(1847), SITE(140693), t223047, uint32_t(4)); }); });
return undefined;
}
// front 133432
Value w15805(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93406 = c[0]; 
(void)({ const Value t224369 = P15_93406; ({ const Value t224370[] = {({ const Value t224371[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box6_4059, undefined, t224371, uint32_t(4)); }), TX(1477)}; invoke(t224369, NM(196), SITE(141140), t224370, uint32_t(2)); }); });
(void)({ const Value t224372 = P15_93406; ({ const Value t224373[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t224372, NM(568), SITE(141141), t224373, uint32_t(3)); }); });
(void)({ const Value t224374[] = {P15_93406, ({ const Value t224375[] = {G.E51f_4207}; call(G.half2_4054, undefined, t224375, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint2_4061, undefined, t224374, uint32_t(6)); });
(void)({ const Value t224376[] = {P15_93406, ({ const Value t224377[] = {TX(13086)}; call(G.half2_4054, undefined, t224377, uint32_t(1)); }), ({ const Value t224378[] = {TX(13087)}; call(G.half2_4054, undefined, t224378, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane5_4063, undefined, t224376, uint32_t(5)); });
(void)({ const Value t224379 = P15_93406; ({ const Value t224380[] = {({ const Value t224381[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(4.6), Value(1.8)}; call(G.box6_4059, undefined, t224381, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t224379, NM(196), SITE(141142), t224380, uint32_t(3)); }); });
for (Walk t224382(listed({Value(34.0), Value((-34.0))})); t224382.next();) { Value x_93412 = t224382.now();
(void)({ const Value t224383 = P15_93406; ({ const Value t224384[] = {({ const Value t224385[] = {glue({Value((num(x_93412) - 10.0)), TX(13088), Value((num(x_93412) - 9.0)), TX(13089), Value((num(x_93412) - 5.6)), TX(13090), add(x_93412, Value(5.6)), TX(13090), add(x_93412, Value(9.0)), TX(13089), add(x_93412, Value(10.0)), TX(13091)})}; call(G.shut_4056, undefined, t224385, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(20.0)}), Value(0.5)}; invoke(t224383, NM(196), SITE(141143), t224384, uint32_t(3)); }); });
}
(void)({ const Value t224386 = P15_93406; ({ const Value t224387[] = {({ const Value t224388[] = {TX(13092)}; call(G.run4_4057, undefined, t224388, uint32_t(1)); }), Value(1.1), TX(1477), Value(0.95)}; invoke(t224386, NM(198), SITE(141144), t224387, uint32_t(4)); }); });
(void)({ const Value t224389 = P15_93406; ({ const Value t224390[] = {({ const Value t224391[] = {TX(13093)}; call(G.half2_4054, undefined, t224391, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(1470), Value(0.12)}), listed({Value(0.3), TX(1409), Value(0.12)}), listed({Value(0.75), TX(1409), Value(0.34)}), listed({Value(1.0), TX(1409), Value(0.16)})})}; invoke(t224389, NM(251), SITE(141145), t224390, uint32_t(4)); }); });
(void)({ const Value t224392 = P15_93406; ({ const Value t224393[] = {({ const Value t224394[] = {TX(13094)}; call(G.run4_4057, undefined, t224394, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.5)}; invoke(t224392, NM(1847), SITE(141146), t224393, uint32_t(4)); }); });
(void)({ const Value t224395 = P15_93406; ({ const Value t224396[] = {({ const Value t224397[] = {TX(13095)}; call(G.shut_4056, undefined, t224397, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1470), Value(0.4)})})}; invoke(t224395, NM(1848), SITE(141147), t224396, uint32_t(4)); }); });
(void)({ const Value t224398 = P15_93406; ({ const Value t224399[] = {({ const Value t224400[] = {TX(13096)}; call(G.shut_4056, undefined, t224400, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.7), TX(1409), Value(0.45)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t224398, NM(1848), SITE(141148), t224399, uint32_t(4)); }); });
{
Value d_93413 = ({ const Value t224401[] = {TX(13097)}; call(G.shut_4056, undefined, t224401, uint32_t(1)); });
(void)({ const Value t224402 = P15_93406; ({ const Value t224403[] = {d_93413, TX(1470)}; invoke(t224402, NM(121), SITE(141149), t224403, uint32_t(2)); }); });
(void)({ const Value t224404 = P15_93406; ({ const Value t224405[] = {({ const Value t224406[] = {TX(13098)}; call(G.shut_4056, undefined, t224406, uint32_t(1)); }), TX(1477)}; invoke(t224404, NM(121), SITE(141150), t224405, uint32_t(2)); }); });
(void)({ const Value t224407 = P15_93406; ({ const Value t224408[] = {d_93413, Value(0.35), TX(2550), Value(0.7)}; invoke(t224407, NM(1847), SITE(141151), t224408, uint32_t(4)); }); });
}
(void)({ const Value t224409 = P15_93406; ({ const Value t224410[] = {({ const Value t224411[] = {TX(13099)}; call(G.shut_4056, undefined, t224411, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t224409, NM(1847), SITE(141152), t224410, uint32_t(4)); }); });
(void)({ const Value t224412 = P15_93406; ({ const Value t224413[] = {({ const Value t224414[] = {TX(13099)}; call(G.shut_4056, undefined, t224414, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.25)})})}; invoke(t224412, NM(1848), SITE(141153), t224413, uint32_t(4)); }); });
Value L3_93407 = ({ const Value t224415[] = {TX(13100)}; call(G.shut_4056, undefined, t224415, uint32_t(1)); });
(void)({ const Value t224416 = P15_93406; ({ const Value t224417[] = {L3_93407, TX(1477)}; invoke(t224416, NM(121), SITE(141154), t224417, uint32_t(2)); }); });
Value I2_93408 = ({ const Value t224418[] = {TX(13101)}; call(G.shut_4056, undefined, t224418, uint32_t(1)); });
(void)({ const Value t224419 = P15_93406; ({ const Value t224420[] = {I2_93408, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t224419, NM(121), SITE(141155), t224420, uint32_t(2)); }); });
(void)({ const Value t224421 = P15_93406; ({ const Value t224422[] = {I2_93408, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t224421, NM(1848), SITE(141156), t224422, uint32_t(4)); }); });
(void)({ const Value t224423 = P15_93406; ({ const Value t224424[] = {({ const Value t224425[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box6_4059, undefined, t224425, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t224423, NM(121), SITE(141157), t224424, uint32_t(2)); }); });
(void)({ const Value t224426 = P15_93406; ({ const Value t224427[] = {TX(202), ({ const Value t224428[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box6_4059, undefined, t224428, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t224426, NM(272), SITE(141158), t224427, uint32_t(3)); }); });
(void)({ const Value t224429 = P15_93406; ({ const Value t224430[] = {TX(1905), ({ const Value t224431[] = {TX(13102)}; call(G.shut_4056, undefined, t224431, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t224429, NM(272), SITE(141159), t224430, uint32_t(3)); }); });
(void)({ const Value t224432 = P15_93406; ({ const Value t224433[] = {TX(8928), ({ const Value t224434[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box6_4059, undefined, t224434, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t224432, NM(272), SITE(141160), t224433, uint32_t(3)); }); });
(void)({ const Value t224435 = P15_93406; ({ const Value t224436[] = {I2_93408, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(1628), Value(0.12)}), listed({Value(0.4), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t224435, NM(1848), SITE(141161), t224436, uint32_t(4)); }); });
(void)({ const Value t224437 = P15_93406; ({ const Value t224438[] = {L3_93407, Value(0.4), TX(2550), Value(0.8)}; invoke(t224437, NM(1847), SITE(141162), t224438, uint32_t(4)); }); });
(void)({ const Value t224439 = P15_93406; ({ const Value t224440[] = {({ const Value t224441[] = {TX(13103)}; call(G.arch2_4055, undefined, t224441, uint32_t(1)); }), Value(2.0), TX(1477), Value(0.95)}; invoke(t224439, NM(198), SITE(141163), t224440, uint32_t(4)); }); });
(void)({ const Value t224442 = P15_93406; ({ const Value t224443[] = {({ const Value t224444[] = {TX(13104)}; call(G.half2_4054, undefined, t224444, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.7), TX(1470), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.25)})})}; invoke(t224442, NM(251), SITE(141164), t224443, uint32_t(4)); }); });
Value M7_93409 = ({ const Value t224445[] = {TX(13105)}; call(G.half2_4054, undefined, t224445, uint32_t(1)); });
(void)({ const Value t224446 = P15_93406; ({ const Value t224447[] = {M7_93409, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t224446, NM(196), SITE(141165), t224447, uint32_t(2)); }); });
{ double y_93414 = 21.0; double q2_93415 = 0.0;
for (; (y_93414 < 28.6); (void)(y_93414 = (y_93414 + 1.5)), (q2_93415 = (q2_93415 + 1.0))) {
{ double x_93416 = (0.6 + (Jmod(q2_93415, 2.0) * 1.1));
for (; (x_93416 < 50.0); (void)(x_93416 = (x_93416 + 2.2))) {
(void)({ const Value t224450 = P15_93406; ({ const Value t224451[] = {({ const Value t224452[] = {Value(x_93416), Value(y_93414), Value(0.5), Value(0.35)}; call(G.ov2_4058, undefined, t224452, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t224450, NM(121), SITE(141166), t224451, uint32_t(3)); }); });
} }
} }
(void)({ const Value t224453 = P15_93406; ({ const Value t224454[] = {M7_93409, Value(0.5), TX(2550), Value(0.8)}; invoke(t224453, NM(198), SITE(141167), t224454, uint32_t(4)); }); });
Value D10_93410 = ({ const Value t224455[] = {TX(13106)}; call(G.shut_4056, undefined, t224455, uint32_t(1)); });
(void)({ const Value t224456 = P15_93406; ({ const Value t224457[] = {D10_93410, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t224456, NM(121), SITE(141168), t224457, uint32_t(2)); }); });
{ double x_93417 = 72.4;
for (; (x_93417 < 86.0); (void)(x_93417 = (x_93417 + 2.0))) {
(void)({ const Value t224459 = P15_93406; ({ const Value t224460[] = {glue({TX(1694), Value(x_93417), TX(13107)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t224459, NM(1847), SITE(141169), t224460, uint32_t(4)); }); });
} }
(void)({ const Value t224461 = P15_93406; ({ const Value t224462[] = {D10_93410, Value(0.5), TX(2550), Value(0.7)}; invoke(t224461, NM(1847), SITE(141170), t224462, uint32_t(4)); }); });
Value lip_93411 = ({ const Value t224463[] = {TX(13108)}; call(G.half2_4054, undefined, t224463, uint32_t(1)); });
(void)({ const Value t224464 = P15_93406; ({ const Value t224465[] = {lip_93411, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t224464, NM(196), SITE(141171), t224465, uint32_t(2)); }); });
(void)({ const Value t224466 = P15_93406; ({ const Value t224467[] = {lip_93411, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t224466, NM(251), SITE(141172), t224467, uint32_t(4)); }); });
(void)({ const Value t224468 = P15_93406; ({ const Value t224469[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t224468, NM(600), SITE(141173), t224469, uint32_t(4)); }); });
return undefined;
}
// dash 133492
Value w15807(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93421 = c[0]; 
(void)({ const Value t224485 = P15_93421; ({ const Value t224486[] = {({ const Value t224487[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box6_4059, undefined, t224487, uint32_t(5)); }), TX(1477)}; invoke(t224485, NM(196), SITE(141179), t224486, uint32_t(2)); }); });
(void)({ const Value t224488 = P15_93421; ({ const Value t224489[] = {({ const Value t224490[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box6_4059, undefined, t224490, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t224488, NM(251), SITE(141180), t224489, uint32_t(4)); }); });
(void)({ const Value t224491 = P15_93421; ({ const Value t224492[] = {({ const Value t224493[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_4059, undefined, t224493, uint32_t(4)); }), TX(1477)}; invoke(t224491, NM(196), SITE(141181), t224492, uint32_t(2)); }); });
Value F6_93422 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_93423 = ({ const Value t224494[] = {TX(13116)}; call(G.shut_4056, undefined, t224494, uint32_t(1)); });
(void)({ const Value t224495 = P15_93421; ({ const Value t224496[] = {d_93423, F6_93422}; invoke(t224495, NM(196), SITE(141182), t224496, uint32_t(2)); }); });
(void)({ const Value t224497 = P15_93421; ({ const Value t224498[] = {d_93423, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t224497, NM(251), SITE(141183), t224498, uint32_t(4)); }); });
Value H6_93424 = ({ const Value t224499[] = {TX(13117)}; call(G.shut_4056, undefined, t224499, uint32_t(1)); });
(void)({ const Value t224500 = P15_93421; ({ const Value t224501[] = {H6_93424, F6_93422}; invoke(t224500, NM(196), SITE(141184), t224501, uint32_t(2)); }); });
(void)({ const Value t224502 = P15_93421; ({ const Value t224503[] = {H6_93424, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t224502, NM(251), SITE(141185), t224503, uint32_t(4)); }); });
(void)({ const Value t224504 = P15_93421; ({ const Value t224505[] = {({ const Value t224506[] = {TX(13118)}; call(G.run4_4057, undefined, t224506, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.5)}; invoke(t224504, NM(198), SITE(141186), t224505, uint32_t(4)); }); });
(void)({ const Value t224507 = P15_93421; ({ const Value t224508[] = {({ const Value t224509[] = {TX(13119)}; call(G.shut_4056, undefined, t224509, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t224507, NM(196), SITE(141187), t224508, uint32_t(2)); }); });
(void)({ const Value t224510 = P15_93421; ({ const Value t224511[] = {({ const Value t224512[] = {TX(13120)}; call(G.shut_4056, undefined, t224512, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t224510, NM(196), SITE(141188), t224511, uint32_t(2)); }); });
(void)({ const Value t224513 = P15_93421; ({ const Value t224514[] = {({ const Value t224515[] = {TX(13121)}; call(G.run4_4057, undefined, t224515, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t224513, NM(198), SITE(141189), t224514, uint32_t(4)); }); });
(void)({ const Value t224516 = P15_93421; ({ const Value t224517[] = {({ const Value t224518[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov2_4058, undefined, t224518, uint32_t(3)); }), TX(1477)}; invoke(t224516, NM(196), SITE(141190), t224517, uint32_t(2)); }); });
(void)({ const Value t224519 = P15_93421; ({ const Value t224520[] = {({ const Value t224521[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov2_4058, undefined, t224521, uint32_t(3)); }), TX(1476)}; invoke(t224519, NM(196), SITE(141191), t224520, uint32_t(2)); }); });
(void)({ const Value t224522 = P15_93421; ({ const Value t224523[] = {({ const Value t224524[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov2_4058, undefined, t224524, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t224522, NM(196), SITE(141192), t224523, uint32_t(2)); }); });
for (Walk t224525(listed({Value(45.0), Value(55.4), Value(65.8)})); t224525.next();) { Value x_93426 = t224525.now();
(void)({ const Value t224526 = P15_93421; ({ const Value t224527[] = {({ const Value t224528[] = {x_93426, Value((-34.0)), Value(5.0)}; call(G.ov2_4058, undefined, t224528, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t224526, NM(196), SITE(141193), t224527, uint32_t(2)); }); });
}
for (Walk t224529(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t224529.next();) { const Value t224530 = listOf(t224529.now()); Value x_93427 = element(t224530, 0.0); Value c2_93428 = element(t224530, 1.0);
{
(void)({ const Value t224531 = P15_93421; ({ const Value t224532[] = {({ const Value t224533[] = {Value((num(x_93427) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box6_4059, undefined, t224533, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t224531, NM(196), SITE(141194), t224532, uint32_t(2)); }); });
(void)({ const Value t224534 = P15_93421; ({ const Value t224535[] = {({ const Value t224536[] = {x_93427, Value((-43.8)), Value(1.9)}; call(G.ov2_4058, undefined, t224536, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t224534, NM(196), SITE(141195), t224535, uint32_t(2)); }); });
(void)({ const Value t224537 = P15_93421; ({ const Value t224538[] = {glue({TX(1694), Value((num(x_93427) - 2.1)), TX(13122), Value((num(x_93427) - 0.6)), TX(13123)}), Value(0.5), c2_93428, Value(1.0)}; invoke(t224537, NM(198), SITE(141196), t224538, uint32_t(4)); }); });
}
}
(void)({ const Value t224539 = P15_93421; ({ const Value t224540[] = {({ const Value t224541[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov2_4058, undefined, t224541, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t224539, NM(196), SITE(141197), t224540, uint32_t(2)); }); });
Value G17_93425 = ({ const Value t224542[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box6_4059, undefined, t224542, uint32_t(5)); });
(void)({ const Value t224543 = P15_93421; ({ const Value t224544[] = {G17_93425, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t224543, NM(196), SITE(141198), t224544, uint32_t(2)); }); });
(void)({ const Value t224545 = P15_93421; ({ const Value t224546[] = {G17_93425, Value(0.5), TX(1477), Value(0.75)}; invoke(t224545, NM(198), SITE(141199), t224546, uint32_t(4)); }); });
for (Walk t224547(listed({Value(78.0), Value(120.0)})); t224547.next();) { Value x_93429 = t224547.now();
for (Walk t224548(listed({Value((-44.6)), Value((-31.4))})); t224548.next();) { Value y_93430 = t224548.now();
(void)({ const Value t224549 = P15_93421; ({ const Value t224550[] = {({ const Value t224551[] = {x_93429, y_93430, Value(0.7)}; call(G.ov2_4058, undefined, t224551, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t224549, NM(196), SITE(141200), t224550, uint32_t(2)); }); });
}
}
for (Walk t224552(listed({Value(66.0), Value(96.0)})); t224552.next();) { Value x_93431 = t224552.now();
{
(void)({ const Value t224553 = P15_93421; ({ const Value t224554[] = {({ const Value t224555[] = {x_93431, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_4058, undefined, t224555, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t224553, NM(196), SITE(141201), t224554, uint32_t(2)); }); });
(void)({ const Value t224556 = P15_93421; ({ const Value t224557[] = {({ const Value t224558[] = {x_93431, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov2_4058, undefined, t224558, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t224556, NM(198), SITE(141202), t224557, uint32_t(4)); }); });
}
}
for (Walk t224559(listed({Value(45.0), Value(54.6), Value(64.2)})); t224559.next();) { Value x_93432 = t224559.now();
{
(void)({ const Value t224560 = P15_93421; ({ const Value t224561[] = {({ const Value t224562[] = {x_93432, Value((-55.0)), Value(4.4)}; call(G.ov2_4058, undefined, t224562, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t224560, NM(196), SITE(141203), t224561, uint32_t(2)); }); });
(void)({ const Value t224563 = P15_93421; ({ const Value t224564[] = {({ const Value t224565[] = {x_93432, Value((-55.0)), Value(4.4)}; call(G.ov2_4058, undefined, t224565, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t224563, NM(198), SITE(141204), t224564, uint32_t(4)); }); });
(void)({ const Value t224566 = P15_93421; ({ const Value t224567[] = {({ const Value t224568[] = {x_93432, Value((-55.0)), Value(3.2)}; call(G.ov2_4058, undefined, t224568, uint32_t(3)); }), TX(1477)}; invoke(t224566, NM(196), SITE(141205), t224567, uint32_t(2)); }); });
for (Walk t224569(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t224569.next();) { Value y_93433 = t224569.now();
(void)({ const Value t224570 = P15_93421; ({ const Value t224571[] = {glue({TX(1694), Value((num(x_93432) - 2.6)), TX(1), y_93433, TX(9354), add(x_93432, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t224570, NM(198), SITE(141206), t224571, uint32_t(4)); }); });
}
}
}
(void)({ const Value t224572 = P15_93421; ({ const Value t224573[] = {({ const Value t224574[] = {TX(13124)}; call(G.shut_4056, undefined, t224574, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t224572, NM(251), SITE(141207), t224573, uint32_t(4)); }); });
(void)({ const Value t224575 = P15_93421; ({ const Value t224576[] = {({ const Value t224577[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box6_4059, undefined, t224577, uint32_t(5)); }), TX(2576)}; invoke(t224575, NM(196), SITE(141208), t224576, uint32_t(2)); }); });
for (Walk t224578(listed({Value(40.0), Value(43.4), Value(46.8)})); t224578.next();) { Value x_93434 = t224578.now();
(void)({ const Value t224579 = P15_93421; ({ const Value t224580[] = {glue({TX(1694), x_93434, TX(13125)}), Value(1.0), TX(1477), Value(1.0)}; invoke(t224579, NM(198), SITE(141209), t224580, uint32_t(4)); }); });
}
(void)({ const Value t224581 = P15_93421; ({ const Value t224582[] = {TX(13126), Value(1.0), TX(1476), Value(1.0)}; invoke(t224581, NM(198), SITE(141210), t224582, uint32_t(4)); }); });
(void)({ const Value t224583 = P15_93421; ({ const Value t224584[] = {({ const Value t224585[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov2_4058, undefined, t224585, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t224583, NM(251), SITE(141211), t224584, uint32_t(4)); }); });
(void)({ const Value t224586 = P15_93421; ({ const Value t224587[] = {({ const Value t224588[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box6_4059, undefined, t224588, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t224586, NM(196), SITE(141212), t224587, uint32_t(2)); }); });
{ double k_93435 = 0.0;
for (; (k_93435 < 4.0); (k_93435 = (k_93435 + 1.0))) {
(void)({ const Value t224590 = P15_93421; ({ const Value t224591[] = {({ const Value t224592[] = {Value(((-46.4) + (k_93435 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box6_4059, undefined, t224592, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t224590, NM(196), SITE(141213), t224591, uint32_t(2)); }); });
} }
return undefined;
}
// lid4 134643
Value w15862(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93797 = c[0]; Value x02_93798 = c[1]; Value x12_93799 = c[2]; Value y02_93800 = c[3]; Value y12_93801 = c[4]; 
return ({ const Value t226687 = P15_93797; ({ const Value t226688[] = {({ const Value t226689[] = {x02_93798, y02_93800, x12_93799, y12_93801, Value(3.0)}; call(G.box8_4234, undefined, t226689, uint32_t(5)); }), Value(0.6), TX(1477), Value(0.85)}; invoke(t226687, NM(1847), SITE(141961), t226688, uint32_t(4)); }); });
}
// draw 134701
Value w15872(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93849 = c[0]; Value L3_93850 = c[1]; Value X_93851 = c[2]; 
(void)({ const Value t226790 = P15_93849; ({ const Value t226791[] = {({ const Value t226792[] = {Value(((-num(({ const Value t226793[] = {Value(4.0)}; call(X_93851, undefined, t226793, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t226794[] = {Value(4.0)}; call(X_93851, undefined, t226794, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box8_4234, undefined, t226792, uint32_t(5)); }), TX(1477), Value(0.92)}; invoke(t226790, NM(196), SITE(141977), t226791, uint32_t(3)); }); });
const Value t226796 = listOf(({ const Value t226795[] = {P15_93849, L3_93850, X_93851, made(SHAPE(2138), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap2_4228, undefined, t226795, uint32_t(4)); })); Value x_93852 = element(t226796, 0.0); Value y_93853 = element(t226796, 1.0);
(void)({ const Value t226797[] = {P15_93849, ({ const Value t226798[] = {Value((num(x_93852) * 1.46)), Value(0.0), Value((num(x_93852) * 1.5)), Value((num(y_93853) - 6.0)), Value(4.0)}; call(G.two7_4237, undefined, t226798, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_4230, undefined, t226797, uint32_t(4)); });
(void)({ const Value t226799[] = {P15_93849, Value((num(x_93852) * 1.42)), Value((num(x_93852) * 1.5)), Value(0.0), add(L3_93850, Value(20.0)), Value(12.0), Value(22.0), made(SHAPE(2131), {Value(3.0)})}; call(G.wing2_4226, undefined, t226799, uint32_t(8)); });
(void)({ const Value t226800[] = {P15_93849, Value((num(x_93852) * 1.0)), Value((num(x_93852) * 0.98)), Value(8.0), add(L3_93850, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_4225, undefined, t226800, uint32_t(7)); });
(void)({ const Value t226801[] = {P15_93849, ({ const Value t226802[] = {Value((num(x_93852) * 1.18)), Value(8.0), Value((num(x_93852) * 1.14)), Value((num(y_93853) - 6.0)), Value(3.0)}; call(G.two7_4237, undefined, t226802, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim13_4227, undefined, t226801, uint32_t(4)); });
return undefined;
}
// function 135168
Value w15930(const Call& c) { (void)c;   const Value b_94142 = c.fn->held_()[0]; const Value k_94143 = c.fn->held_()[1];  Value v_94144 = c[0]; Value i_94145 = c[1]; 
return add(v_94144, Value((num(element(b_94142, i_94145)) * num(k_94143))));
}
// function 135174
Value w15936(const Call& c) { (void)c;   const double g_94155 = num(c.fn->held_()[0]);  Value t_94156 = c[0]; 
return Value((num(t_94156) / g_94155));
}
// face5 136261
Value f16090(Value y_94784, Value z_94785, Value w0_94786, Value w1_94787, Value c2_94788, Value q2_94789, double o_94790, Value L3_94747, double g_94769, double back5_94757, Value C6_94752, Value U2_94750, Value V4_94751) { if (missing(o_94790)) o_94790 = 0.0; 
return ({ const Value t228855 = L3_94747; ({ const Value t228856[] = {f16088((g_94769 + (back5_94757 * o_94790)), y_94784, Value((-num(w0_94786))), C6_94752, U2_94750, V4_94751), f16088((g_94769 + (back5_94757 * o_94790)), y_94784, w0_94786, C6_94752, U2_94750, V4_94751), f16088((g_94769 + (back5_94757 * o_94790)), z_94785, w1_94787, C6_94752, U2_94750, V4_94751), f16088((g_94769 + (back5_94757 * o_94790)), z_94785, Value((-num(w1_94787))), C6_94752, U2_94750, V4_94751), c2_94788, q2_94789}; invoke(t228855, NM(1650), SITE(143288), t228856, uint32_t(6)); }); });
}
// function 139561
Value w16382(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_96554 = c.fn->held_()[0];  Value p_96557 = c[0]; Value i_96558 = c[1]; 
return listed({Value(({ Value t233552 = element(p_96557, 0.0); (num(t233552) * num(get(self, NM(77), SITE(147217)))); })), element(p_96557, 1.0), Value((equal(i_96558, Value(0.0)) || equal(i_96558, Value((num(lengthOf(b_96554, SITE(147218))) - 1.0)))))});
}
// door 141073
Value w16477(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96897 = c[0]; 
(void)({ const Value t235434 = D10_96897; ({ const Value t235435[] = {TX(13579), Value(0.4), TX(1477), Value(0.7)}; invoke(t235434, NM(198), SITE(148145), t235435, uint32_t(4)); }); });
Value I2_96898 = TX(13822);
(void)({ const Value t235436 = D10_96897; ({ const Value t235437[] = {I2_96898, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t235436, NM(196), SITE(148146), t235437, uint32_t(2)); }); });
{ double h4_96899 = 10.0;
for (; (h4_96899 < 40.0); (void)(h4_96899 = (h4_96899 + 2.4))) {
(void)({ const Value t235439 = D10_96897; ({ const Value t235440[] = {listed({listed({Value(5.0), Value(h4_96899)}), listed({Value(60.0), Value(h4_96899)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t235439, NM(198), SITE(148147), t235440, uint32_t(4)); }); });
} }
(void)({ const Value t235441 = D10_96897; ({ const Value t235442[] = {I2_96898, Value(0.4), TX(1477), Value(0.8)}; invoke(t235441, NM(47), SITE(148148), t235442, uint32_t(4)); }); });
(void)({ const Value t235443 = D10_96897; ({ const Value t235444[] = {({ const Value t235445 = D10_96897; ({ const Value t235446[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t235445, NM(107), SITE(148149), t235446, uint32_t(5)); }); }), TX(2594), Value(0.9), Value(1.2)}; invoke(t235443, NM(196), SITE(148150), t235444, uint32_t(4)); }); });
(void)({ const Value t235447 = D10_96897; ({ const Value t235448[] = {({ const Value t235449 = D10_96897; ({ const Value t235450[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t235449, NM(107), SITE(148151), t235450, uint32_t(5)); }); }), TX(1476), Value(0.95), Value(1.0)}; invoke(t235447, NM(196), SITE(148152), t235448, uint32_t(4)); }); });
(void)({ const Value t235451 = D10_96897; ({ const Value t235452[] = {({ const Value t235453 = D10_96897; ({ const Value t235454[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t235453, NM(107), SITE(148153), t235454, uint32_t(5)); }); }), TX(1477), Value(0.8), Value(1.0)}; invoke(t235451, NM(196), SITE(148154), t235452, uint32_t(4)); }); });
(void)({ const Value t235455 = D10_96897; ({ const Value t235456[] = {TX(13823), Value(1.0), TX(1476), Value(1.0), Value(2.4)}; invoke(t235455, NM(198), SITE(148155), t235456, uint32_t(5)); }); });
(void)({ const Value t235457 = D10_96897; ({ const Value t235458[] = {TX(13824), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t235457, NM(198), SITE(148156), t235458, uint32_t(5)); }); });
(void)({ const Value t235459 = D10_96897; ({ const Value t235460[] = {TX(13825), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t235459, NM(198), SITE(148157), t235460, uint32_t(5)); }); });
(void)({ const Value t235461[] = {D10_96897, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_4445, undefined, t235461, uint32_t(4)); });
(void)({ const Value t235462[] = {D10_96897, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_4446, undefined, t235462, uint32_t(5)); });
return undefined;
}
// keep 141344
Value w16513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to_97021 = c[0]; Value a2_97022 = c[1]; Value b_97023 = c[2]; Value under14_97024 = c[3]; 
(void)({ const Value t235718 = get(a2_97022, NM(27), SITE(148356)); set(to_97021, NM(27), t235718, SITE(148357)); t235718; });
(void)({ const Value t235719 = get(a2_97022, NM(40), SITE(148358)); set(to_97021, NM(40), t235719, SITE(148359)); t235719; });
Value c2_97025 = ({ const Value t235720[] = {to_97021}; call(G.blank2_4453, undefined, t235720, uint32_t(1)); });
(void)({ const Value t235721 = c2_97025; ({ const Value t235722[] = {a2_97022, Value(0.0), Value(0.0)}; invoke(t235721, NM(46), SITE(148360), t235722, uint32_t(3)); }); });
if ((less(under14_97024, Value(0.004), 1) && ({ Value t235723 = get(b_97023, NM(27), SITE(148361)); equal(t235723, get(a2_97022, NM(27), SITE(148362))); }))) {
{
(void)({ const Value t235724 = under14_97024; set(c2_97025, NM(45), t235724, SITE(148363)); t235724; });
(void)({ const Value t235725 = c2_97025; ({ const Value t235726[] = {b_97023, Value(0.0), Value(0.0)}; invoke(t235725, NM(46), SITE(148364), t235726, uint32_t(3)); }); });
(void)({ const double t235727 = 1.0; set(c2_97025, NM(45), Value(t235727), SITE(148365)); t235727; });
}
}
(void)({ const Value t235728 = c2_97025; invoke(t235728, NM(38), SITE(148366), nullptr, uint32_t(0)); });
return undefined;
}
// step 141582
Value w16538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_97151 = c[0]; 
const Value t236161 = self; needObject(t236161); Value D10_97152 = get(t236161, NM(887), SITE(148862)); double dt_97153 = Jmin(0.1, num(get(q2_97151, NM(2460), SITE(148863)))); double v_97154 = std::fabs(num(({ const Value t236162 = get(q2_97151, NM(182), SITE(148864)); truthy(t236162) ? t236162 : Value(0.0); }))); Value fall3_97155 = ({ const Value t236163[] = {({ Value t236166 = ({ const Value t236164 = get(q2_97151, NM(128), SITE(148865)); truthy(t236164) ? t236164 : Value(0.0); }); add(t236166, Value((0.55 * num(({ const Value t236165 = get(q2_97151, NM(258), SITE(148866)); truthy(t236165) ? t236165 : Value(0.0); }))))); })}; call(G.clamp16_4472, undefined, t236163, uint32_t(1)); }); double much2_97156 = (num(fall3_97155) * (0.45 + (v_97154 / 24.0)));
(void)({ const Value t236167 = self; const Value t236169 = get(t236167, NM(508), SITE(148867)); const Value t236170 = add(t236169, Value(({ double t236171 = (num(fall3_97155) - num(get(self, NM(508), SITE(148868)))); (t236171 * (1.0 - std::exp(((-dt_97153) / (less(fall3_97155, get(self, NM(508), SITE(148869)), 1) ? 0.8 : 2.5))))); }))); set(t236167, NM(508), t236170, SITE(148870)); t236170; });
(void)({ const Value t236172 = self; const Value t236174 = get(t236172, NM(2763), SITE(148871)); const Value t236175 = add(t236174, Value(((dt_97153 * much2_97156) * 420.0))); set(t236172, NM(2763), t236175, SITE(148872)); t236175; });
while (less(get(self, NM(2763), SITE(148873)), Value(1.0), 3)) {
{
({ const Value t236176 = self; const Value t236178 = get(t236176, NM(2763), SITE(148874)); const double t236179 = (num(t236178) - 1.0); set(t236176, NM(2763), Value(t236179), SITE(148875)); t236179; });
double i_97159 = (num(get(self, NM(140), SITE(148876))) * 6.0);
(void)({ const double t236181 = ({ Value t236180 = add(get(self, NM(140), SITE(148877)), Value(1.0)); Jmod(num(t236180), G.N6_4474); }); set(self, NM(140), Value(t236181), SITE(148878)); t236181; });
double r_97160 = chance();
(void)({ const double t236185 = ({ double t236184 = G.X0_4475; (t236184 + ({ double t236183 = chance(); (t236183 * ({ double t236182 = G.X1_4476; (t236182 - G.X0_4475); })); })); }); put(D10_97152, Value(i_97159), Value(t236185)); t236185; });
(void)({ const double t236189 = ({ double t236188 = G.Y0_4477; (t236188 + ({ double t236187 = chance(); (t236187 * ({ double t236186 = G.Y1_4478; (t236186 - G.Y0_4477); })); })); }); put(D10_97152, Value((i_97159 + 1.0)), Value(t236189)); t236189; });
(void)({ const double t236190 = ((0.19 + ((((0.4 * r_97160) * r_97160) * r_97160) * r_97160)) + (0.15 * chance())); put(D10_97152, Value((i_97159 + 2.0)), Value(t236190)); t236190; });
(void)({ const double t236191 = chance(); put(D10_97152, Value((i_97159 + 3.0)), Value(t236191)); t236191; });
(void)({ const double t236192 = 0.001; put(D10_97152, Value((i_97159 + 4.0)), Value(t236192)); t236192; });
(void)({ const double t236193 = 0.0; put(D10_97152, Value((i_97159 + 5.0)), Value(t236193)); t236193; });
}
}
if (less(get(self, NM(2763), SITE(148879)), Value(40.0), 1)) {
(void)({ const double t236194 = 0.0; set(self, NM(2763), Value(t236194), SITE(148880)); t236194; });
}
double up6_97157 = ((30.0 * Jpow((v_97154 / 25.0), 2.0)) - 9.0);
{ double i_97161 = 0.0;
for (; ({ double t236196 = i_97161; (t236196 < (G.N6_4474 * 6.0)); }); (void)(i_97161 = (i_97161 + 6.0))) {
if (less(element(D10_97152, (i_97161 + 2.0)), Value(0.0), 1)) {
{
(void)({ const Value t236197 = D10_97152; const Value t236198 = Value((i_97161 + 4.0)); const Value t236199 = element(t236197, t236198); const Value t236200 = add(t236199, Value(dt_97153)); put(t236197, t236198, t236200); t236200; });
Value r_97162 = element(D10_97152, (i_97161 + 2.0)); Value loose3_97163 = ({ const Value t236201[] = {Value((num(r_97162) * (1.0 + (std::fabs(up6_97157) / 34.0)))), Value(0.34), Value(0.75)}; call(G.ease7_4473, undefined, t236201, uint32_t(3)); });
if (less(loose3_97163, Value(0.0), 1)) {
{
double w_97164 = ({ double t236203 = (({ double t236202 = (up6_97157 * num(loose3_97163)); (t236202 * (1.0 + (0.7 * num(element(D10_97152, (i_97161 + 3.0)))))); }) * dt_97153); (t236203 * (1.0 + (2.2 * num(r_97162)))); });
(void)({ const Value t236204 = D10_97152; const Value t236205 = Value((i_97161 + 1.0)); const Value t236206 = element(t236204, t236205); const Value t236207 = add(t236206, Value(w_97164)); put(t236204, t236205, t236207); t236207; });
(void)({ const Value t236208 = D10_97152; const Value t236209 = Value(i_97161); const Value t236210 = element(t236208, t236209); const Value t236211 = add(t236210, Value(({ double t236213 = ((std::sin(({ double t236212 = (num(element(D10_97152, (i_97161 + 1.0))) * 1.3); (t236212 + (num(element(D10_97152, (i_97161 + 3.0))) * 40.0)); })) * std::fabs(w_97164)) * 0.22); (t236213 + ((num(element(D10_97152, i_97161)) * 0.006) * Jmax(0.0, w_97164))); }))); put(t236208, t236209, t236211); t236211; });
(void)({ double t236216 = (i_97161 + 5.0); ({ const Value t236215 = ({ const Value t236214[] = {Value(((w_97164 / Jmax(dt_97153, 0.001)) * 0.03)), Value((-1.5)), Value(1.5)}; call(G.clamp16_4472, undefined, t236214, uint32_t(3)); }); put(D10_97152, Value(t236216), t236215); t236215; }); });
(void)({ const Value t236217 = D10_97152; const Value t236218 = Value((i_97161 + 2.0)); const Value t236219 = element(t236217, t236218); const double t236220 = (num(t236219) - (std::fabs(w_97164) * 0.0035)); put(t236217, t236218, Value(t236220)); t236220; });
}
} else {
(void)({ const double t236221 = 0.0; put(D10_97152, Value((i_97161 + 5.0)), Value(t236221)); t236221; });
}
if ((((({ Value t236222 = element(D10_97152, (i_97161 + 1.0)); less(t236222, Value((G.Y1_4478 + 2.0)), 1); }) || ({ Value t236223 = element(D10_97152, (i_97161 + 1.0)); less(t236223, Value((G.Y0_4477 - 3.0)), 0); })) || less(element(D10_97152, (i_97161 + 4.0)), Value(26.0), 1)) || (less(element(D10_97152, (i_97161 + 2.0)), Value(0.1), 0) && less(element(D10_97152, (i_97161 + 4.0)), Value(8.0), 1)))) {
(void)({ const double t236224 = 0.0; put(D10_97152, Value((i_97161 + 2.0)), Value(t236224)); t236224; });
}
}
}
} }
if (!truthy(get(self, NM(945), SITE(148881)))) {
{
(void)({ const Value t236225 = self; const Value t236227 = get(t236225, NM(476), SITE(148882)); const double t236228 = (num(t236227) - dt_97153); set(t236225, NM(476), Value(t236228), SITE(148883)); t236228; });
if ((less(get(self, NM(508), SITE(148884)), Value(0.03), 1) && less(get(self, NM(476), SITE(148885)), Value(0.0), 2))) {
(void)({ const double t236229 = 1.0; set(self, NM(945), Value(t236229), SITE(148886)); t236229; });
}
}
}
Value was_97158 = get(self, NM(53), SITE(148887));
if (truthy(get(self, NM(945), SITE(148888)))) {
{
double T5_97165 = (less(get(self, NM(508), SITE(148889)), Value(0.5), 1) ? 0.95 : 1.35);
(void)({ const Value t236231 = add(({ const Value t236230 = get(self, NM(147), SITE(148890)); truthy(t236230) ? t236230 : Value(0.0); }), Value((dt_97153 / T5_97165))); set(self, NM(147), t236231, SITE(148891)); t236231; });
if (less(get(self, NM(147), SITE(148892)), Value(1.0), 3)) {
{
(void)({ const double t236232 = 0.0; set(self, NM(147), Value(t236232), SITE(148893)); t236232; });
(void)({ const double t236233 = 0.0; set(self, NM(53), Value(t236233), SITE(148894)); t236233; });
(void)({ const double t236234 = 0.0; set(self, NM(945), Value(t236234), SITE(148895)); t236234; });
(void)({ const double t236235 = (less(get(self, NM(508), SITE(148897)), Value(0.22), 1) ? 0.0 : (1.2 + (14.0 * (0.22 - num(get(self, NM(508), SITE(148896))))))); set(self, NM(476), Value(t236235), SITE(148898)); t236235; });
}
} else {
(void)({ const double t236237 = (0.5 - (0.5 * std::cos(({ Value t236236 = get(self, NM(147), SITE(148899)); (num(t236236) * G.TAU61_4479); })))); set(self, NM(53), Value(t236237), SITE(148900)); t236237; });
}
}
}
if (!equal(get(self, NM(53), SITE(148901)), was_97158)) {
{
double a2_97166 = (Jmin(num(get(self, NM(53), SITE(148902))), num(was_97158)) - 0.004); double b_97167 = (Jmax(num(get(self, NM(53), SITE(148903))), num(was_97158)) + 0.004);
for (Walk t236238(({ const Value t236240 = self; ({ const Value t236241[] = {get(q2_97151, NM(109), SITE(148904))}; invoke(t236240, NM(1134), SITE(148905), t236241, uint32_t(1)); }); })); t236238.next();) { const Value t236239 = listOf(t236238.now()); Value fx2_97168 = element(t236239, 0.0); Value fy2_97169 = element(t236239, 1.0); Value r0_97170 = element(t236239, 2.0); Value r12_97171 = element(t236239, 3.0); Value dir_97172 = element(t236239, 4.0); Value u0_97173 = element(t236239, 5.0); Value u1_97174 = element(t236239, 6.0);
{
double lo_97175 = ({ Value t236242 = add(u0_97173, Value(((num(u1_97174) - num(u0_97173)) * a2_97166))); (num(t236242) * G.RAD9_4480); }); double hi_97176 = ({ Value t236243 = add(u0_97173, Value(((num(u1_97174) - num(u0_97173)) * b_97167))); (num(t236243) * G.RAD9_4480); });
{ double i_97177 = 0.0;
for (; ({ double t236245 = i_97177; (t236245 < (G.N6_4474 * 6.0)); }); (void)(i_97177 = (i_97177 + 6.0))) {
if (less(element(D10_97152, (i_97177 + 2.0)), Value(0.0), 1)) {
{
double x_97178 = ((num(element(D10_97152, i_97177)) - num(fx2_97168)) * num(dir_97172)); double y_97179 = (num(element(D10_97152, (i_97177 + 1.0))) - num(fy2_97169)); double d_97180 = Jhypot(x_97178, y_97179);
if ((less(Value(d_97180), r0_97170, 0) || less(Value(d_97180), r12_97171, 1))) {
continue;
}
double w_97181 = std::atan2(y_97179, x_97178);
if (((w_97181 >= lo_97175) && (w_97181 <= hi_97176))) {
(void)({ const double t236246 = 0.0; put(D10_97152, Value((i_97177 + 2.0)), Value(t236246)); t236246; });
}
}
}
} }
}
}
}
}
return undefined;
}
// function 143333
Value w16675(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_97774 = truthy(c.fn->held_()[0]);   
if (lid6_97774) {
(void)({ const double t237886 = 1.0; set(self, NM(3484), Value(t237886), SITE(150008)); t237886; });
}
(void)({ const double t237887 = Jmax(num(get(self, NM(938), SITE(150009))), 1.0); set(self, NM(938), Value(t237887), SITE(150010)); t237887; });
return undefined;
}
// breath 143556
Value w16692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97888 = c[0]; Value dt_97889 = c[1]; Value v_97890 = c[2]; 
Value g_97891 = get(self, NM(3211), SITE(150396)); Value i_97892 = get(self, NM(3478), SITE(150397)); bool run9_97893 = (less(get(t_97888, NM(2370), SITE(150398)), Value(0.0), 1) && less(get(t_97888, NM(1893), SITE(150399)), Value(0.0), 1)); double n3_97894 = ({ Value t238318 = ({ const Value t238316 = get(t_97888, NM(0), SITE(150400)); truthy(t238316) ? t238316 : Value(0.0); }); (num(t238318) / num(({ const Value t238317 = get(i_97892, NM(1898), SITE(150401)); truthy(t238317) ? t238317 : Value(6000.0); }))); }); Value ped_97895 = ({ const Value t238320 = ({ const Value t238319 = get(t_97888, NM(2691), SITE(150402)); !t238319.none() ? t238319 : get(t_97888, NM(574), SITE(150403)); }); !t238320.none() ? t238320 : Value(0.0); }); Value pops_97896 = ({ const Value t238321 = get(get(self, NM(154), SITE(150404)), NM(3537), SITE(150405)); truthy(t238321) ? t238321 : Value(0.0); });
(void)({ const double t238323 = Jmax(0.0, ({ Value t238322 = get(self, NM(3489), SITE(150406)); (num(t238322) - (num(dt_97889) * 5.0)); })); set(self, NM(3489), Value(t238323), SITE(150407)); t238323; });
(void)({ const double t238325 = Jmax(0.0, ({ Value t238324 = get(self, NM(217), SITE(150408)); (num(t238324) - (num(dt_97889) * 6.0)); })); set(self, NM(217), Value(t238325), SITE(150409)); t238325; });
(void)({ const double t238327 = Jmax(0.0, ({ Value t238326 = get(self, NM(3487), SITE(150410)); (num(t238326) - (num(dt_97889) * 3.0)); })); set(self, NM(3487), Value(t238327), SITE(150411)); t238327; });
(void)({ const Value t238329 = (run9_97893 ? add(({ const Value t238328 = get(self, NM(2191), SITE(150412)); truthy(t238328) ? t238328 : Value(0.0); }), dt_97889) : Value(0.0)); set(self, NM(2191), t238329, SITE(150413)); t238329; });
if (!run9_97893) {
{
(void)({ const double t238330 = 0.0; set(self, NM(3481), Value(t238330), SITE(150414)); t238330; });
return undefined;
}
}
Value cold3_97897 = ({ const Value t238331[] = {Value(((52.0 - num(({ const Value t238332 = get(t_97888, NM(2564), SITE(150415)); !t238332.none() ? t238332 : Value(80.0); }))) / 30.0))}; call(G.clamp19_4505, undefined, t238331, uint32_t(1)); });
if (((less(cold3_97897, Value(0.0), 1) && less(v_97890, Value(12.0), 0)) && !truthy(get(i_97892, NM(2077), SITE(150416))))) {
{ Value k_97900 = ({ const Value t238334 = self; ({ const Value t238335[] = {Value(5.0), Value(((7.0 * num(cold3_97897)) + (4.0 * n3_97894))), dt_97889}; invoke(t238334, NM(2848), SITE(150417), t238335, uint32_t(3)); }); });
for (; truthy(({ const double t238336 = num(k_97900); k_97900 = Value((t238336 - 1.0)); t238336; })); ) {
(void)({ const Value t238337 = self; ({ const Value t238338[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_97897)}; invoke(t238337, NM(3504), SITE(150418), t238338, uint32_t(3)); }); });
} }
}
if (truthy(get(i_97892, NM(2077), SITE(150419)))) {
{
Value lack_97901 = ({ const Value t238339[] = {Value((1.1 - ({ Value t238342 = ({ const Value t238340 = get(t_97888, NM(1970), SITE(150420)); truthy(t238340) ? t238340 : Value(0.0); }); (num(t238342) / Jmax(0.3, num(({ const Value t238341 = get(i_97892, NM(1970), SITE(150421)); truthy(t238341) ? t238341 : Value(1.0); })))); })))}; call(G.clamp19_4505, undefined, t238339, uint32_t(1)); }); double soot_97902 = ({ double t238343 = (num(ped_97895) * (0.12 + (0.88 * num(lack_97901)))); (t238343 * (equal(get(self, NM(56), SITE(150422)), TX(1339)) ? 1.0 : 0.35)); });
if ((soot_97902 > 0.05)) {
{ Value k_97903 = ({ const Value t238345 = self; ({ const Value t238346[] = {Value(5.0), Value((34.0 * soot_97902)), dt_97889}; invoke(t238345, NM(2848), SITE(150423), t238346, uint32_t(3)); }); });
for (; truthy(({ const double t238347 = num(k_97903); k_97903 = Value((t238347 - 1.0)); t238347; })); ) {
(void)({ const Value t238348 = self; ({ const Value t238349[] = {Value(2.0), Value((1.3 + soot_97902)), Value((0.55 + (0.7 * soot_97902))), Value((1.0 + n3_97894))}; invoke(t238348, NM(3504), SITE(150424), t238349, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_97892, NM(56), SITE(150425)), TX(3657)) && equal(get(self, NM(936), SITE(150426)), Value(61.0)))) {
{
(void)({ const double t238354 = ((less(ped_97895, Value(0.08), 0) && (n3_97894 > 0.3)) ? Jmin(1.0, num(({ Value t238351 = ({ const Value t238350 = get(self, NM(3538), SITE(150427)); truthy(t238350) ? t238350 : Value(0.0); }); add(t238351, Value((num(dt_97889) * 0.3))); }))) : Jmax(0.0, ({ Value t238353 = ({ const Value t238352 = get(self, NM(3538), SITE(150428)); truthy(t238352) ? t238352 : Value(0.0); }); (num(t238353) - (num(dt_97889) * 0.7)); }))); set(self, NM(3538), Value(t238354), SITE(150429)); t238354; });
Value rich_97904 = (less(ped_97895, Value(0.08), 1) ? get(self, NM(3538), SITE(150430)) : Value(0.0));
{ Value k_97905 = ({ const Value t238356 = self; ({ const Value t238357[] = {Value(5.0), Value(({ double t238359 = ({ double t238358 = (7.0 + (12.0 * num(cold3_97897))); (t238358 + ((10.0 * n3_97894) * (0.4 + (0.6 * num(ped_97895))))); }); (t238359 + (30.0 * num(rich_97904))); })), dt_97889}; invoke(t238356, NM(2848), SITE(150431), t238357, uint32_t(3)); }); });
for (; truthy(({ const double t238360 = num(k_97905); k_97905 = Value((t238360 - 1.0)); t238360; })); ) {
(void)({ const Value t238361 = self; ({ const Value t238362[] = {Value(8.0), add(({ const Value t238363[] = {Value(1.3), Value(2.3)}; call(G.between3_3735, undefined, t238363, uint32_t(2)); }), rich_97904), Value(({ double t238364 = (1.0 + (0.4 * num(cold3_97897))); (t238364 + (0.5 * num(rich_97904))); }))}; invoke(t238361, NM(3504), SITE(150432), t238362, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_97892, NM(56), SITE(150433)), TX(3657))) {
{ Value k_97906 = ({ const Value t238366 = self; ({ const Value t238367[] = {Value(5.0), Value((5.0 + (9.0 * n3_97894))), dt_97889}; invoke(t238366, NM(2848), SITE(150434), t238367, uint32_t(3)); }); });
for (; truthy(({ const double t238368 = num(k_97906); k_97906 = Value((t238368 - 1.0)); t238368; })); ) {
(void)({ const Value t238369 = self; ({ const Value t238370[] = {Value(4.0), ({ const Value t238371[] = {Value(1.2), Value(2.2)}; call(G.between3_3735, undefined, t238371, uint32_t(2)); }), Value((0.9 + (less(cold3_97897, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t238369, NM(3504), SITE(150435), t238370, uint32_t(3)); }); });
} }
}
}
bool lift6_97898 = (less(get(self, NM(3481), SITE(150436)), Value(0.5), 1) && less(ped_97895, Value(0.12), 0)); bool shift_97899 = (less(get(t_97888, NM(2435), SITE(150437)), Value(0.0), 1) && !truthy(get(self, NM(3539), SITE(150438))));
(void)({ const bool t238372 = (less(ped_97895, Value(0.08), 0) && (n3_97894 > 0.55)); set(self, NM(499), Value(t238372), SITE(150439)); t238372; });
if (less(get(t_97888, NM(217), SITE(150440)), Value(0.0), 1)) {
(void)({ const double t238374 = ({ Value t238373 = get(self, NM(217), SITE(150441)); Jmax(num(t238373), num(get(t_97888, NM(217), SITE(150442)))); }); set(self, NM(217), Value(t238374), SITE(150443)); t238374; });
} else {
if (truthy(({ const Value t238378 = pops_97896; !truthy(t238378) ? t238378 : ({ const Value t238377 = ({ const Value t238376 = get(self, NM(499), SITE(150444)); !truthy(t238376) ? t238376 : Value(({ Value t238375 = call(G.rnd2_3733, undefined, nullptr, uint32_t(0)); less(t238375, Value(((num(dt_97889) * 7.0) * num(pops_97896))), 0); })); }); truthy(t238377) ? t238377 : Value(((shift_97899 && (n3_97894 > 0.7)) && less(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t238380 = ({ const Value t238379[] = {Value(0.4), Value(1.0)}; call(G.between3_3735, undefined, t238379, uint32_t(2)); }); set(self, NM(217), t238380, SITE(150445)); t238380; });
if (less(get(self, NM(217), SITE(150446)), Value(0.7), 1)) {
(void)({ const Value t238381 = self; ({ const Value t238382[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t238381, NM(3504), SITE(150447), t238382, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_97898 && equal(get(i_97892, NM(2076), SITE(150448)), TX(2772))) && less(get(t_97888, NM(1970), SITE(150449)), Value(0.35), 1)) && !truthy(get(i_97892, NM(2077), SITE(150450))))) {
{ double k_97907 = 0.0;
for (; (k_97907 < 4.0); (k_97907 = (k_97907 + 1.0))) {
(void)({ const Value t238384 = self; ({ const Value t238385[] = {Value(7.0), ({ Value t238386 = get(self, NM(237), SITE(150451)); add(t238386, (less(get(get(self, NM(154), SITE(150455)), NM(1972), SITE(150456)), Value(1.0), 1) ? Value((num(get(g_97891, NM(561), SITE(150452))) - 0.5)) : get(get(self, NM(154), SITE(150453)), NM(1972), SITE(150454)))); }), Value(0.5), ({ double t238387 = (num(v_97890) - 1.0); add(Value(t238387), call(G.bi_3734, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_3733, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t238384, NM(822), SITE(150457), t238385, uint32_t(7)); }); });
} }
}
(void)({ const double t238389 = Jmax(num(ped_97895), ({ Value t238388 = get(self, NM(3481), SITE(150458)); (num(t238388) - (num(dt_97889) * 6.0)); })); set(self, NM(3481), Value(t238389), SITE(150459)); t238389; });
(void)({ const bool t238390 = less(get(t_97888, NM(2435), SITE(150460)), Value(0.0), 1); set(self, NM(3539), Value(t238390), SITE(150461)); t238390; });
if (less(get(self, NM(3488), SITE(150462)), Value(0.0), 1)) {
{
(void)({ const Value t238391 = self; const Value t238393 = get(t238391, NM(3488), SITE(150463)); const double t238394 = (num(t238393) - (num(dt_97889) * 0.9)); set(t238391, NM(3488), Value(t238394), SITE(150464)); t238394; });
if ((less(get(self, NM(3488), SITE(150465)), Value(0.72), 1) || (less(get(self, NM(3488), SITE(150466)), Value(0.2), 1) && less(get(self, NM(3488), SITE(150467)), Value(0.42), 0)))) {
{ Value k_97908 = ({ const Value t238396 = self; ({ const Value t238397[] = {Value(6.0), Value(60.0), dt_97889}; invoke(t238396, NM(2848), SITE(150468), t238397, uint32_t(3)); }); });
for (; truthy(({ const double t238398 = num(k_97908); k_97908 = Value((t238398 - 1.0)); t238398; })); ) {
(void)({ const Value t238399 = self; ({ const Value t238400[] = {Value(1.0), ({ Value t238401 = get(self, NM(237), SITE(150469)); add(t238401, Value((equal(get(self, NM(56), SITE(150472)), TX(1279)) ? (num(get(self, NM(1147), SITE(150470))) * 0.6) : (num(get(g_97891, NM(376), SITE(150471))) - 0.6)))); }), Value((num(get(g_97891, NM(444), SITE(150473))) * 0.72)), Value(({ double t238402 = (num(v_97890) - 1.5); (t238402 + (num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t238403[] = {Value(6.0), Value(9.0)}; call(G.between3_3735, undefined, t238403, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t238399, NM(822), SITE(150474), t238400, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// function 145167
Value w16786(const Call& c) { (void)c;     Value v_98724 = c[0]; 
return Value((num(v_98724) / 255.0));
}
// function 145646
Value w16829(const Call& c) { Globals& G = *now_; (void)c;   const Value l_98996 = c.fn->held_()[0]; const Value r_98998 = c.fn->held_()[1]; const Value t_98997 = c.fn->held_()[2]; const Value b_98999 = c.fn->held_()[3];  const Value t241249 = listOf(c[0]); Value x_99000 = element(t241249, 0.0); Value y_99001 = element(t241249, 1.0); Value q2_99002 = element(t241249, 2.0); 
return Value(({ double t241253 = ({ double t241252 = (num(({ const Value t241250[] = {x_99000, l_98996, r_98998}; call(G.clamp21_4596, undefined, t241250, uint32_t(3)); })) - num(x_99000)); Jhypot(t241252, (num(({ const Value t241251[] = {y_99001, t_98997, b_98999}; call(G.clamp21_4596, undefined, t241251, uint32_t(3)); })) - num(y_99001))); }); (t241253 < (num(q2_99002) * 0.94)); }));
}
// long 146465
Value w16891(const Call& c) { Globals& G = *now_; (void)c;     Value i_99368 = c[0]; 
return Value(({ const double t242573 = (num(({ Value t242571; t242571 = ({ const Value t242572 = element(G.BOOK_4611, i_99368); if (t242572.none()) goto L242570; get(t242572, NM(90), SITE(154429)); }); L242570: t242571; })) / 1000.0); truthy(t242573) ? t242573 : 0.0; }));
}
// function 146863
Value w16970(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_99519 = num(c.fn->held_()[0]); const Value inp_99517 = c.fn->held_()[1]; const Value t_99488 = c.fn->held_()[2]; const Value k_99518 = c.fn->held_()[3];   
if ((g_99519 >= 0.0)) {
(void)({ Value t243058 = get(t_99488, NM(2361), SITE(154906)); ({ const double t243057 = num(get(inp_99517, NM(515), SITE(154905))); put(t243058, Value(g_99519), Value(t243057)); t243057; }); });
} else {
(void)({ const double t243059 = num(get(inp_99517, NM(515), SITE(154907))); put(t_99488, k_99518, Value(t243059)); t243059; });
}
(void)({ const Value t243060 = self; invoke(t243060, NM(31), SITE(154908), nullptr, uint32_t(0)); });
return undefined;
}
// function 147903
Value w17053(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_99768 = c[0]; 
return Value(((num(get(self, NM(147), SITE(155978))) - num(t_99768)) < 60.0));
}
// function 148446
Value w17260(const Call& c) { Globals& G = *now_; (void)c;     Value e_100103 = c[0]; 
return Value((({ double t245971 = ({ double t245970 = ({ double t245967 = ({ Value t245965 = ({ Value t245963 = ({ const Value t245959 = e_100103; ({ const Value t245960[] = {Value(900.0)}; invoke(t245959, NM(212), SITE(157177), t245960, uint32_t(1)); }); }); add(t245963, Value((0.5 * num(({ const Value t245961 = e_100103; ({ const Value t245962[] = {TX(56)}; invoke(t245961, NM(53), SITE(157178), t245962, uint32_t(1)); }); }))))); }); (num(t245965) * num(({ const Value t245964[] = {e_100103, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_4691, undefined, t245964, uint32_t(4)); }))); }); (t245967 * num(({ const Value t245966[] = {get(e_100103, NM(129), SITE(157179)), Value(14.0), Value(19.0)}; call(G.up3_4688, undefined, t245966, uint32_t(3)); }))); }); (t245970 * num(((equal(get(e_100103, NM(78), SITE(157181)), TX(33)) || equal(get(e_100103, NM(78), SITE(157182)), TX(34))) ? Value(1.0) : ({ const Value t245968 = e_100103; ({ const Value t245969[] = {Value(125.0), Value(262.0)}; invoke(t245968, NM(411), SITE(157180), t245969, uint32_t(2)); }); })))); }); (t245971 * ((equal(get(e_100103, NM(1957), SITE(157183)), Value(6.0)) || equal(get(e_100103, NM(1957), SITE(157184)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 148467
Value w17280(const Call& c) { Globals& G = *now_; (void)c;     Value e_100123 = c[0]; 
return Value(({ double t246118 = ({ double t246115 = ({ Value t246113 = ({ Value t246112 = ({ const Value t246109[] = {e_100123, TX(121), TX(6646), TX(178)}; call(G.at13_4690, undefined, t246109, uint32_t(4)); }); add(t246112, ({ const Value t246110 = e_100123; ({ const Value t246111[] = {TX(6524), Value(3000.0)}; invoke(t246110, NM(2246), SITE(157246), t246111, uint32_t(2)); }); })); }); (num(t246113) * (equal(get(e_100123, NM(1957), SITE(157247)), Value(6.0)) ? 1.0 : 0.0)); }); (t246115 * num(({ const Value t246114[] = {e_100123, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_4691, undefined, t246114, uint32_t(4)); }))); }); (t246118 * (1.0 - num(({ const Value t246116 = e_100123; ({ const Value t246117[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t246116, NM(411), SITE(157248), t246117, uint32_t(3)); }); })))); }));
}
// function 148526
Value w17328(const Call& c) { (void)c;     Value e_100174 = c[0]; 
return Value(1.0);
}
// function 148531
Value w17331(const Call& c) { Globals& G = *now_; (void)c;     Value e_100177 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t246291[] = {e_100177}; call(G.warm15_4705, undefined, t246291, uint32_t(1)); })))));
}
// function 148638
Value w17389(const Call& c) { (void)c;     Value e_100240 = c[0]; 
return Value(({ Value t246713 = ({ const Value t246709 = e_100240; ({ const Value t246710[] = {TX(1849), TX(204), TX(56), TX(1950), TX(8070)}; invoke(t246709, NM(53), SITE(157553), t246710, uint32_t(5)); }); }); (num(t246713) * ({ double t246712 = ({ double t246711 = (num(get(e_100240, NM(3724), SITE(157554))) * 2.0); (t246711 + (num(get(e_100240, NM(3725), SITE(157555))) * 1.8)); }); (t246712 + (0.25 * num(get(e_100240, NM(278), SITE(157556))))); })); }));
}
// function 149813
Value w17604(const Call& c) { (void)c;   const Value H6_100814 = c.fn->held_()[0];  Value k2_100826 = c[0]; 
return element(H6_100814, k2_100826);
}
// drop 149925
Value w17624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_100877 = c[0]; Value t249392 = c[1]; if (t249392.undef()) t249392 = Value(0.3); Value s2_100878 = t249392; 
Value i_100879 = ({ const Value t249393 = get(self, NM(1382), SITE(159848)); ({ const Value t249394[] = {v_100877}; invoke(t249393, NM(372), SITE(159849), t249394, uint32_t(1)); }); });
if (less(i_100879, Value(0.0), 3)) {
(void)({ const Value t249395 = get(self, NM(1382), SITE(159850)); ({ const Value t249396[] = {i_100879, Value(1.0)}; invoke(t249395, NM(333), SITE(159851), t249396, uint32_t(2)); }); });
}
(void)({ const bool t249397 = true; set(v_100877, NM(2187), Value(t249397), SITE(159852)); t249397; });
if (truthy(get(v_100877, NM(657), SITE(159853)))) {
{ try {
Value a2_100880 = get(get(self, NM(2047), SITE(159854)), NM(3686), SITE(159855));
(void)({ const Value t249399 = get(get(v_100877, NM(657), SITE(159856)), NM(657), SITE(159857)); ({ const Value t249400[] = {a2_100880}; invoke(t249399, NM(3687), SITE(159858), t249400, uint32_t(1)); }); });
(void)({ const Value t249401 = get(get(v_100877, NM(657), SITE(159859)), NM(657), SITE(159860)); ({ const Value t249402[] = {Value(0.0), a2_100880, Value((num(s2_100878) / 4.0))}; invoke(t249401, NM(3688), SITE(159861), t249402, uint32_t(3)); }); });
(void)({ const Value t249403 = get(v_100877, NM(871), SITE(159862)); ({ const Value t249404[] = {add(a2_100880, Value((num(s2_100878) * 1.3)))}; invoke(t249403, NM(971), SITE(159863), t249404, uint32_t(1)); }); });
}
 catch (Thrown& t249398) { (void)t249398; 
} }
}
return undefined;
}
// eddies 150093
Value w17642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_100925 = c[0]; Value seed2_100926 = c[1]; Value t249603 = c[2]; if (t249603.undef()) t249603 = Value(0.0); Value h4_100927 = t249603; 
Value t_100928 = get(self, NM(147), SITE(160104)); double n3_100929 = ({ double t249608 = ({ double t249606 = (std::sin(({ double t249604 = (num(t_100928) * 1.27); (t249604 + (num(seed2_100926) * 5.0)); })) * 0.4); (t249606 + (std::sin(({ double t249605 = (num(t_100928) * 3.1); (t249605 + (num(seed2_100926) * 11.0)); })) * 0.3)); }); (t249608 + (std::sin(({ double t249607 = (num(t_100928) * 0.43); (t249607 + (num(seed2_100926) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t249613 = Jmin(1.0, (num(d_100925) / 800.0)); (t249613 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t249612 = ({ Value t249610; t249610 = ({ const Value t249611 = get(get(self, NM(3772), SITE(160105)), NM(231), SITE(160106)); if (t249611.none()) goto L249609; get(t249611, NM(288), SITE(160107)); }); L249609: t249610; }); !t249612.none() ? t249612 : Value(3.0); })))))); }) * ((0.9 * n3_100929) - 0.35))));
}
// mix 150436
Value w17672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_101114 = c[0]; 
Value f3_101115 = get(self, NM(3770), SITE(160564)); Value W9_101116 = Value(object()); bool cabin2_101117 = equal(get(self, NM(755), SITE(160565)), Value(2.0)); bool moon3_101118 = equal(get(self, NM(78), SITE(160566)), TX(354));
double ear_101119 = (8.0 * num(get(get(self, NM(3772), SITE(160567)), NM(824), SITE(160568)))); Value level2_101120 = Value(function(w17673, "level2", 1, {Value(ear_101119), self}, 2));
if ((less(get(self, NM(144), SITE(160569)), Value(0.004), 1) && less(get(self, NM(873), SITE(160570)), Value(0.02), 1))) {
{
for (Walk t250145(get(get(self, NM(3772), SITE(160571)), NM(3729), SITE(160572))); t250145.next();) { const Value t250146 = listOf(t250145.now()); Value k_101128 = element(t250146, 0.0); Value spl_101129 = element(t250146, 1.0);
(void)({ const Value t250148 = ({ const Value t250147[] = {spl_101129}; call(level2_101120, undefined, t250147, uint32_t(1)); }); put(W9_101116, k_101128, t250148); t250148; });
}
for (Walk t250149(({ const Value t250150 = get(get(self, NM(3772), SITE(160573)), NM(3728), SITE(160574)); invoke(t250150, NM(1319), SITE(160575), nullptr, uint32_t(0)); })); t250149.next();) { Value d_101130 = t250149.now();
(void)({ Value t250156 = get(d_101130, NM(49), SITE(160580)); ({ const Value t250155 = ({ const Value t250151 = global(NM(50), SITE(160576)); ({ const Value t250152[] = {({ const Value t250153[] = {({ const Value t250154[] = {get(d_101130, NM(3752), SITE(160577))}; call(level2_101120, undefined, t250154, uint32_t(1)); })}; construct(global(NM(1073), SITE(160578)), t250153, uint32_t(1)); }), made(SHAPE(2398), {d_101130})}; invoke(t250151, NM(443), SITE(160579), t250152, uint32_t(2)); }); }); put(W9_101116, t250156, t250155); t250155; }); });
}
}
}
if (((less(get(self, NM(128), SITE(160581)), Value(0.01), 1) && !moon3_101118) && !truthy(get(self, NM(1779), SITE(160582))))) {
{
double r_101131 = Jpow(num(get(self, NM(128), SITE(160583))), 0.7);
if (cabin2_101117) {
{
(void)({ const double t250158 = (num(({ const Value t250157[] = {Value((-4.0))}; call(G.db2_4723, undefined, t250157, uint32_t(1)); })) * r_101131); set(W9_101116, NM(264), Value(t250158), SITE(160584)); t250158; });
(void)({ const double t250160 = (num(({ const Value t250159[] = {Value((-14.0))}; call(G.db2_4723, undefined, t250159, uint32_t(1)); })) * r_101131); set(W9_101116, NM(128), Value(t250160), SITE(160585)); t250160; });
}
} else {
(void)({ const double t250162 = (num(({ const Value t250161[] = {Value((-8.0))}; call(G.db2_4723, undefined, t250161, uint32_t(1)); })) * r_101131); set(W9_101116, NM(128), Value(t250162), SITE(160586)); t250162; });
}
}
}
if (truthy(({ Value t250164; t250164 = ({ const Value t250165 = f3_101115; if (t250165.none()) goto L250163; get(t250165, NM(126), SITE(160587)); }); L250163: t250164; }))) {
(void)({ const double t250170 = ({ Value t250169 = ({ const Value t250166[] = {Value((truthy(get(f3_101115, NM(541), SITE(160588))) ? (-11.0) : (-17.0)))}; call(G.db2_4723, undefined, t250166, uint32_t(1)); }); (num(t250169) * num(({ const Value t250167[] = {Value(((({ Value t250168 = get(self, NM(147), SITE(160589)); (num(t250168) - num(get(f3_101115, NM(2848), SITE(160590)))); }) - 0.4) / 1.2))}; call(G.lim5_4722, undefined, t250167, uint32_t(1)); }))); }); set(W9_101116, NM(909), Value(t250170), SITE(160591)); t250170; });
}
(void)({ const Value t250171 = W9_101116; set(self, NM(1431), t250171, SITE(160592)); t250171; });
if (!truthy(({ const Value t250172 = self; invoke(t250172, NM(818), SITE(160593), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t250173 = self; invoke(t250173, NM(3507), SITE(160594), nullptr, uint32_t(0)); });
if (less(({ const Value t250175 = add(({ const Value t250174 = get(self, NM(395), SITE(160595)); truthy(t250174) ? t250174 : Value(0.0); }), dt_101114); set(self, NM(395), t250175, SITE(160596)); t250175; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t250176 = 0.0; set(self, NM(395), Value(t250176), SITE(160597)); t250176; });
Value a2_101121 = get(get(self, NM(2047), SITE(160598)), NM(3686), SITE(160599));
Value q2_101122 = ({ const Value t250177 = get(get(self, NM(197), SITE(160600)), NM(966), SITE(160601)); truthy(t250177) ? t250177 : Value(object()); }); bool run9_101123 = (less(get(q2_101122, NM(2370), SITE(160602)), Value(0.0), 1) || equal(get(q2_101122, NM(2370), SITE(160603)), Value(true))); double loud_101124 = (run9_101123 ? ({ Value t250184 = ({ const Value t250178[] = {Value(({ Value t250181 = ({ const Value t250179 = get(q2_101122, NM(0), SITE(160604)); truthy(t250179) ? t250179 : Value(0.0); }); (num(t250181) / num(({ const Value t250180 = get(q2_101122, NM(1898), SITE(160605)); truthy(t250180) ? t250180 : Value(7000.0); }))); }))}; call(G.lim5_4722, undefined, t250178, uint32_t(1)); }); (num(t250184) * (0.25 + (0.75 * num(({ const Value t250182[] = {({ const Value t250183 = get(q2_101122, NM(2691), SITE(160606)); truthy(t250183) ? t250183 : Value(0.0); })}; call(G.lim5_4722, undefined, t250182, uint32_t(1)); }))))); }) : 0.0); double in__101125 = (equal(get(self, NM(755), SITE(160607)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t250185 = get(get(self, NM(951), SITE(160608)), NM(657), SITE(160609)); ({ const Value t250186[] = {Value(({ double t250189 = ({ double t250188 = (num(get(self, NM(2377), SITE(160610))) * in__101125); (t250188 * num(({ const Value t250187[] = {Value((-5.0))}; call(G.db2_4723, undefined, t250187, uint32_t(1)); }))); }); (t250189 * ((less(get(self, NM(359), SITE(160612)), Value(0.0), 1) && less(get(self, NM(359), SITE(160613)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(359), SITE(160611))), 0.7))) : 1.0)); })), a2_101121, Value(0.1)}; invoke(t250185, NM(3688), SITE(160614), t250186, uint32_t(3)); }); });
(void)({ const Value t250190 = get(get(self, NM(299), SITE(160615)), NM(3706), SITE(160616)); ({ const Value t250191[] = {Value((equal(get(self, NM(755), SITE(160617)), Value(2.0)) ? 1150.0 : 15500.0)), a2_101121, Value(0.12)}; invoke(t250190, NM(3688), SITE(160618), t250191, uint32_t(3)); }); });
(void)({ const Value t250192 = get(get(self, NM(2207), SITE(160619)), NM(657), SITE(160620)); ({ const Value t250193[] = {Value((({ Value t250195 = get(self, NM(144), SITE(160621)); (num(t250195) * num(({ const Value t250194[] = {Value((-4.0))}; call(G.db2_4723, undefined, t250194, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_101124)))), a2_101121, Value(0.15)}; invoke(t250192, NM(3688), SITE(160622), t250193, uint32_t(3)); }); });
for (Walk t250196(get(self, NM(1382), SITE(160623))); t250196.next();) { Value v_101132 = t250196.now();
if (truthy(({ const Value t250200 = ({ const Value t250199 = ({ const Value t250197 = get(v_101132, NM(3805), SITE(160624)); !truthy(t250197) ? t250197 : get(v_101132, NM(657), SITE(160625)); }); !truthy(t250199) ? t250199 : Value(({ Value t250198 = get(self, NM(147), SITE(160626)); less(t250198, get(v_101132, NM(1934), SITE(160627)), 1); })); }); !truthy(t250200) ? t250200 : Value(!truthy(get(v_101132, NM(2187), SITE(160628)))); }))) {
{
Value q3_101133 = ({ const Value t250201 = self; ({ const Value t250202[] = {v_101132}; invoke(t250201, NM(3802), SITE(160629), t250202, uint32_t(1)); }); }); Value N8_101134 = get(v_101132, NM(3805), SITE(160630));
if (truthy(({ const Value t250203 = get(v_101132, NM(3803), SITE(160631)); !truthy(t250203) ? t250203 : Value(less(a2_101121, Value((num(get(v_101132, NM(3803), SITE(160632))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t250204 = get(get(v_101132, NM(657), SITE(160633)), NM(657), SITE(160634)); ({ const Value t250205[] = {Value(({ Value t250207 = ({ const Value t250206[] = {get(q3_101133, NM(931), SITE(160635))}; call(G.db2_4723, undefined, t250206, uint32_t(1)); }); (num(t250207) * num(get(self, NM(873), SITE(160636)))); })), a2_101121, Value(0.09)}; invoke(t250204, NM(3688), SITE(160637), t250205, uint32_t(3)); }); });
(void)({ const Value t250208 = get(get(N8_101134, NM(196), SITE(160638)), NM(3706), SITE(160639)); ({ const Value t250209[] = {get(q3_101133, NM(196), SITE(160640)), a2_101121, Value(0.2)}; invoke(t250208, NM(3688), SITE(160641), t250209, uint32_t(3)); }); });
(void)({ const Value t250210 = get(get(N8_101134, NM(3804), SITE(160642)), NM(3706), SITE(160643)); ({ const Value t250211[] = {get(q3_101133, NM(196), SITE(160644)), a2_101121, Value(0.2)}; invoke(t250210, NM(3688), SITE(160645), t250211, uint32_t(3)); }); });
(void)({ Value t250213; t250213 = ({ const Value t250215 = ({ const Value t250214 = get(N8_101134, NM(140), SITE(160646)); if (t250214.none()) goto L250212; get(t250214, NM(770), SITE(160647)); }); ({ const Value t250216[] = {get(q3_101133, NM(770), SITE(160648)), a2_101121, Value(0.12)}; invoke(t250215, NM(3688), SITE(160649), t250216, uint32_t(3)); }); }); L250212: t250213; });
if (truthy(get(get(v_101132, NM(236), SITE(160650)), NM(2693), SITE(160651)))) {
(void)({ const Value t250217 = get(get(v_101132, NM(871), SITE(160652)), NM(3710), SITE(160653)); ({ const Value t250218[] = {get(q3_101133, NM(1614), SITE(160654)), a2_101121, Value(0.1)}; invoke(t250217, NM(3688), SITE(160655), t250218, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t250219 = self; ({ const Value t250220[] = {a2_101121}; invoke(t250219, NM(3814), SITE(160656), t250220, uint32_t(1)); }); });
Value n3_101126 = get(self, NM(212), SITE(160657));
(void)({ const Value t250221 = get(get(self, NM(388), SITE(160658)), NM(657), SITE(160659)); ({ const Value t250222[] = {Value((({ double t250227 = ({ Value t250226 = (truthy(get(self, NM(2379), SITE(160662))) ? ({ const Value t250223[] = {Value(({ double t250225 = ({ double t250224 = G.LOUD2_4726; (t250224 + (truthy(get(self, NM(2452), SITE(160660))) ? 6.0 : 0.0)); }); (t250225 + (33.2 * std::log10(num(get(self, NM(2379), SITE(160661)))))); }))}; call(G.db2_4723, undefined, t250223, uint32_t(1)); }) : Value(0.0)); (num(t250226) * Jpow(num(n3_101126), 1.2)); }); (t250227 * (truthy(get(self, NM(3781), SITE(160663))) ? 0.18 : 1.0)); }) / (1.0 + (run9_101123 ? (0.45 + (6.0 * loud_101124)) : 0.0)))), a2_101121, Value((run9_101123 ? 0.2 : 0.7))}; invoke(t250221, NM(3688), SITE(160664), t250222, uint32_t(3)); }); });
(void)({ const Value t250228 = get(get(self, NM(3798), SITE(160665)), NM(3706), SITE(160666)); ({ const Value t250229[] = {Value(({ Value t250231 = get(({ Value t250230 = G.HORN_4730; element(t250230, get(self, NM(78), SITE(160667))); }), NM(654), SITE(160668)); (num(t250231) * (0.3 + (0.85 * num(n3_101126)))); })), a2_101121, Value(0.3)}; invoke(t250228, NM(3688), SITE(160669), t250229, uint32_t(3)); }); });
for (Keys t250232(W9_101116); t250232.next();) { Value k_101135 = t250232.now();
if ((!truthy(element(get(self, NM(304), SITE(160670)), k_101135)) || ({ Value t250233 = get(element(get(self, NM(304), SITE(160671)), k_101135), NM(1583), SITE(160672)); less(t250233, get(self, NM(147), SITE(160673)), 0); }))) {
(void)({ const Value t250234 = self; ({ const Value t250235[] = {k_101135}; invoke(t250234, NM(3815), SITE(160674), t250235, uint32_t(1)); }); });
}
}
for (Keys t250236(get(self, NM(304), SITE(160675))); t250236.next();) { Value k_101136 = t250236.now();
{
Value b_101137 = element(get(self, NM(304), SITE(160676)), k_101136); double w_101138 = num(({ const Value t250237 = element(W9_101116, k_101136); truthy(t250237) ? t250237 : Value(0.0); })); Value dr_101139 = ({ Value t250239; t250239 = ({ const Value t250240 = element(W9_101116, k_101136); if (t250240.none()) goto L250238; get(t250240, NM(232), SITE(160677)); }); L250238: t250239; });
if (truthy(({ const Value t250241 = dr_101139; !truthy(t250241) ? t250241 : get(b_101137, NM(3805), SITE(160678)); }))) {
{
double dx_101140 = ({ Value t250242 = get(dr_101139, NM(7), SITE(160679)); (num(t250242) - num(get(get(self, NM(3772), SITE(160680)), NM(1798), SITE(160681)))); }); double d_101141 = Jmax(8.0, Jhypot(dx_101140, num(get(dr_101139, NM(133), SITE(160682))))); double q3_101142 = ({ double t250247 = ({ Value t250244 = get(get(get(self, NM(3772), SITE(160683)), NM(231), SITE(160684)), NM(129), SITE(160685)); f5061(Value(d_101141), t250244, ({ Value t250243 = G.HUMID_4733; element(t250243, get(self, NM(78), SITE(160686))); })); }); (t250247 * num(({ const Value t250245 = self; ({ const Value t250246[] = {Value(d_101141), Value(Jmod(num(get(dr_101139, NM(133), SITE(160687))), 7.0))}; invoke(t250245, NM(3801), SITE(160688), t250246, uint32_t(2)); }); }))); });
(void)({ const Value t250248 = get(get(get(b_101137, NM(3805), SITE(160689)), NM(196), SITE(160690)), NM(3706), SITE(160691)); ({ const Value t250249[] = {Value(q3_101142), a2_101121, Value(0.3)}; invoke(t250248, NM(3688), SITE(160692), t250249, uint32_t(3)); }); });
(void)({ const Value t250250 = get(get(get(b_101137, NM(3805), SITE(160693)), NM(3804), SITE(160694)), NM(3706), SITE(160695)); ({ const Value t250251[] = {Value(q3_101142), a2_101121, Value(0.3)}; invoke(t250250, NM(3688), SITE(160696), t250251, uint32_t(3)); }); });
(void)({ Value t250253; t250253 = ({ const Value t250255 = ({ const Value t250254 = get(get(b_101137, NM(3805), SITE(160697)), NM(140), SITE(160698)); if (t250254.none()) goto L250252; get(t250254, NM(770), SITE(160699)); }); ({ const Value t250256[] = {({ const Value t250257[] = {Value(({ double t250261 = (num(({ const Value t250258 = self; ({ const Value t250259[] = {Value(dx_101140), get(dr_101139, NM(133), SITE(160700))}; invoke(t250258, NM(3800), SITE(160701), t250259, uint32_t(2)); }); })) * 0.85); (t250261 * (1.0 - ({ Value t250260 = get(dr_101139, NM(314), SITE(160702)); (num(t250260) / num(add(add(Value(d_101141), get(dr_101139, NM(314), SITE(160703))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4722, undefined, t250257, uint32_t(3)); }), a2_101121, Value(0.2)}; invoke(t250255, NM(3688), SITE(160704), t250256, uint32_t(3)); }); }); L250252: t250253; });
if (truthy(get(dr_101139, NM(2693), SITE(160705)))) {
(void)({ const Value t250262 = get(get(get(b_101137, NM(3805), SITE(160706)), NM(77), SITE(160707)), NM(3710), SITE(160708)); ({ const Value t250263[] = {Value(({ double t250266 = ({ Value t250264 = get(dr_101139, NM(1614), SITE(160709)); (num(t250264) * G.SOUND_4725); }); (t250266 / ({ double t250265 = G.SOUND_4725; (t250265 + ((dx_101140 * num(get(dr_101139, NM(2693), SITE(160710)))) / d_101141)); })); })), a2_101121, Value(0.2)}; invoke(t250262, NM(3688), SITE(160711), t250263, uint32_t(3)); }); });
}
}
}
if ((w_101138 > 0.0)) {
(void)({ const double t250267 = 0.0; set(b_101137, NM(1917), Value(t250267), SITE(160712)); t250267; });
} else {
if (less(({ const Value t250269 = add(({ const Value t250268 = get(b_101137, NM(1917), SITE(160713)); truthy(t250268) ? t250268 : Value(0.0); }), Value(0.04)); set(b_101137, NM(1917), t250269, SITE(160714)); t250269; }), Value(2.0), 1)) {
{
(void)({ const Value t250270 = self; ({ const Value t250271[] = {k_101136, Value(0.4)}; invoke(t250270, NM(3786), SITE(160715), t250271, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t250273; t250273 = ({ const Value t250275 = ({ const Value t250274 = get(b_101137, NM(657), SITE(160716)); if (t250274.none()) goto L250272; get(t250274, NM(657), SITE(160717)); }); ({ const Value t250276[] = {Value(w_101138), a2_101121, Value((equal(k_101136, TX(227)) ? 0.12 : 0.8))}; invoke(t250275, NM(3688), SITE(160718), t250276, uint32_t(3)); }); }); L250272: t250273; });
if (truthy(get(b_101137, NM(1438), SITE(160719)))) {
(void)({ const Value t250277 = get(b_101137, NM(1438), SITE(160720)); ({ const Value t250278[] = {Value(function(w17674, "", 2, {k_101136, b_101137, a2_101121, self}, 2))}; invoke(t250277, NM(21), SITE(160721), t250278, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 151124
Value w17811(const Call& c) { (void)c;     Value x_101517 = c[0]; 
return Value(!equal(x_101517, ({ 0.0; undefined; })));
}
// no 155811
Value w18260(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t257886 = self; invoke(t257886, NM(2001), SITE(167921), nullptr, uint32_t(0)); }))));
}
// tease 156922
Value w18365(const Call& c) { (void)c;      
return TX(14746);
}
// log 156941
Value w18370(const Call& c) { (void)c;     Value x_103965 = c[0]; Value k_103966 = c[1]; 
return glue({TX(14774), (equal(k_103966, TX(8063)) ? TX(14775) : TX(14776))});
}
// log 157016
Value w18392(const Call& c) { Globals& G = *now_; (void)c;     Value x_103983 = c[0]; Value k_103984 = c[1]; 
return (equal(k_103984, TX(38)) ? glue({TX(14871), G.FOOT3_4889, TX(14872)}) : glue({TX(14873), k_103984, TX(2807), (equal(k_103984, TX(2528)) ? TX(14874) : TX(14875))}));
}
// act 157263
Value w18474(const Call& c) { (void)c;     Value x_104055 = c[0]; Value k_104056 = c[1]; 
(void)({ const double t258387 = 1.0; set(get(x_104055, NM(196), SITE(168421)), NM(2056), Value(t258387), SITE(168422)); t258387; });
(void)({ const Value t258388 = k_104056; set(get(x_104055, NM(196), SITE(168423)), NM(463), t258388, SITE(168424)); t258388; });
return undefined;
}
// log 157307
Value w18483(const Call& c) { (void)c;      
return TX(15228);
}
// then 157411
Value w18506(const Call& c) { (void)c;     Value x_104091 = c[0]; Value k_104092 = c[1]; 
return (equal(k_104092, TX(2182)) ? listed({listed({TX(2), TX(15320)}), listed({TX(1446), TX(15321)}), listed({TX(2), TX(15322)})}) : listed({listed({TX(2), TX(15323)})}));
}
// log 157484
Value w18524(const Call& c) { (void)c;     Value x_104120 = c[0]; Value k_104121 = c[1]; 
return glue({TX(15418), (equal(k_104121, TX(14570)) ? TX(15419) : TX(15420)), TX(15421)});
}
// useNames 157972
Value w18611(const Call& c) { Globals& G = *now_; (void)c;     Value f3_104227 = c[0]; 
(void)(G.given_4935 = f3_104227);
return undefined;
}
// tyreName 157991
Value w18622(const Call& c) { Globals& G = *now_; (void)c;     Value i_104244 = c[0]; Value t_104245 = c[1]; 
return ((equal(i_104244, Value(14.0)) && equal(t_104245, TX(3072))) ? TX(15537) : get(element(G.TYRES2_4947, t_104245), NM(64), SITE(168684)));
}
// nameOf 158306
Value w18695(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104386 = c[0]; Value id_104387 = c[1]; 
return ({ const Value t258833 = ({ Value t258831; t258831 = ({ const Value t258832 = element(G.RIVALS_4981, id_104387); if (t258832.none()) goto L258830; get(t258832, NM(140), SITE(168874)); }); L258830: t258831; }); truthy(t258833) ? t258833 : id_104387; });
}
// spray 159029
Value w18880(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104624 = c[0]; Value id_104625 = c[1]; Value v_104626 = c[2]; 
(void)({ const Value t259336[] = {s2_104624}; call(G.free2_5105, undefined, t259336, uint32_t(1)); });
Value c2_104627 = ({ const Value t259337[] = {s2_104624, id_104625}; call(G.own8_5032, undefined, t259337, uint32_t(2)); });
(void)({ const Value t259338[] = {({ const Value t259342 = ({ const Value t259339 = c2_104627; !truthy(t259339) ? t259339 : Value(!truthy(get(c2_104627, NM(1971), SITE(169271)))); }); !truthy(t259342) ? t259342 : Value(({ Value t259341 = get(c2_104627, NM(951), SITE(169272)); less(t259341, ({ const Value t259340[] = {s2_104624}; call(G.stamp2_5031, undefined, t259340, uint32_t(1)); }), 2); })); }), TX(2856)}; call(G.need2_5104, undefined, t259338, uint32_t(2)); });
(void)({ const Value t259343[] = {(equal(Value(kindOf(v_104626)), TX(1805)) ? element(({ Value t259344 = G.PAINTS_1439; element(t259344, get(c2_104627, NM(135), SITE(169273))); }), v_104626) : (truthy(({ const Value t259350 = v_104626; ({ const Value t259351[] = {TX(4503)}; invoke(t259350, NM(369), SITE(169276), t259351, uint32_t(1)); }); })) ? ({ Value t259347 = G.WILD3_1442; element(t259347, ({ const Value t259345 = v_104626; ({ const Value t259346[] = {Value(2.0)}; invoke(t259345, NM(226), SITE(169274), t259346, uint32_t(1)); }); })); }) : ({ const Value t259348 = G.PLAIN3_1444; ({ const Value t259349[] = {Value(function(w18881, "", 1, {v_104626}, 2))}; invoke(t259348, NM(55), SITE(169275), t259349, uint32_t(1)); }); }))), TX(15645)}; call(G.need2_5104, undefined, t259343, uint32_t(2)); });
(void)({ const Value t259352[] = {Value(!equal(v_104626, ({ const Value t259353[] = {c2_104627}; call(G.coatOf_5007, undefined, t259353, uint32_t(1)); }))), TX(15646)}; call(G.need2_5104, undefined, t259352, uint32_t(2)); });
Value p_104628 = ({ const Value t259354[] = {get(c2_104627, NM(135), SITE(169277)), v_104626}; call(G.sprayPrice_5008, undefined, t259354, uint32_t(2)); }); Value n3_104629 = get(({ const Value t259355[] = {get(c2_104627, NM(135), SITE(169278)), v_104626}; call(G.paintOf2_1445, undefined, t259355, uint32_t(2)); }), NM(140), SITE(169279));
(void)({ const Value t259356[] = {s2_104624, p_104628}; call(G.cash_5107, undefined, t259356, uint32_t(2)); });
(void)f5261(s2_104624, Value((-num(p_104628))), TX(133));
(void)({ const Value t259357 = v_104626; set(c2_104627, NM(1049), t259357, SITE(169280)); t259357; });
(void)({ const Value t259358[] = {s2_104624, TX(15647), get(c2_104627, NM(135), SITE(169281)), n3_104629, listed({TX(133), TX(3015)}), Value(6.0), Value(false)}; call(G.show3_5101, undefined, t259358, uint32_t(7)); });
(void)({ const Value t259359[] = {s2_104624, (truthy(({ const bool t259366 = equal(Value(kindOf(v_104626)), TX(104)); !t259366 ? Value(t259366) : ({ const Value t259364 = v_104626; ({ const Value t259365[] = {TX(4503)}; invoke(t259364, NM(369), SITE(169285), t259365, uint32_t(1)); }); }); })) ? glue({({ const Value t259360[] = {get(c2_104627, NM(135), SITE(169282))}; call(G.The_4939, undefined, t259360, uint32_t(1)); }), TX(15648), n3_104629, TX(15649)}) : glue({({ const Value t259361[] = {get(c2_104627, NM(135), SITE(169283))}; call(G.The_4939, undefined, t259361, uint32_t(1)); }), TX(15650), ({ const Value t259362 = n3_104629; invoke(t259362, NM(2035), SITE(169284), nullptr, uint32_t(0)); }), TX(15651), ({ const Value t259363[] = {p_104628}; call(G.money_4917, undefined, t259363, uint32_t(1)); }), TX(15652)}))}; call(G.note_4994, undefined, t259359, uint32_t(2)); });
return undefined;
}
// loan 159324
Value w18908(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104744 = c[0]; Value v_104745 = c[1]; 
(void)({ const Value t259835[] = {s2_104744}; call(G.free2_5105, undefined, t259835, uint32_t(1)); });
(void)(v_104745 = Value(num(v_104745)));
(void)({ const Value t259836[] = {Value(!truthy(get(s2_104744, NM(2015), SITE(169586)))), TX(15718)}; call(G.need2_5104, undefined, t259836, uint32_t(2)); });
(void)({ const Value t259837[] = {Value((!truthy(get(get(s2_104744, NM(1982), SITE(169587)), NM(3967), SITE(169588))) || ({ Value t259839 = get(get(s2_104744, NM(1982), SITE(169589)), NM(3967), SITE(169590)); less(t259839, ({ const Value t259838[] = {s2_104744}; call(G.stamp2_5031, undefined, t259838, uint32_t(1)); }), 2); }))), TX(15719)}; call(G.need2_5104, undefined, t259837, uint32_t(2)); });
(void)({ const Value t259840[] = {({ const Value t259842 = ({ const Value t259841[] = {s2_104744}; call(G.loanSizes_5120, undefined, t259841, uint32_t(1)); }); ({ const Value t259843[] = {v_104745}; invoke(t259842, NM(292), SITE(169591), t259843, uint32_t(1)); }); }), TX(15720)}; call(G.need2_5104, undefined, t259840, uint32_t(2)); });
(void)({ const Value t259844 = made(SHAPE(791), {Value(Jround((num(v_104745) * 1.12))), v_104745}); set(s2_104744, NM(2015), t259844, SITE(169592)); t259844; });
(void)f5261(s2_104744, v_104745, TX(3068));
(void)({ const Value t259845[] = {s2_104744, glue({TX(15721), ({ const Value t259846[] = {v_104745}; call(G.money_4917, undefined, t259846, uint32_t(1)); }), TX(15722)})}; call(G.note_4994, undefined, t259845, uint32_t(2)); });
return undefined;
}
// broke 159354
Value w18911(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104750 = c[0]; 
(void)({ const Value t259867[] = {s2_104750}; call(G.free2_5105, undefined, t259867, uint32_t(1)); });
(void)({ const Value t259868[] = {({ const Value t259869[] = {s2_104750}; call(G.hopeless_5115, undefined, t259869, uint32_t(1)); }), TX(15727)}; call(G.need2_5104, undefined, t259868, uint32_t(2)); });
Value keep4_104751 = element(({ const Value t259872 = ({ const Value t259870 = get(s2_104750, NM(1417), SITE(169608)); ({ const Value t259871[] = {Value(function(w18912, "", 1, {}, 2))}; invoke(t259870, NM(52), SITE(169609), t259871, uint32_t(1)); }); }); ({ const Value t259873[] = {Value(function(w18913, "", 2, {}, 2))}; invoke(t259872, NM(67), SITE(169610), t259873, uint32_t(1)); }); }), 0.0);
(void)({ const Value t259876 = ({ const Value t259874 = get(s2_104750, NM(1417), SITE(169611)); ({ const Value t259875[] = {Value(function(w18914, "", 1, {keep4_104751}, 2))}; invoke(t259874, NM(52), SITE(169612), t259875, uint32_t(1)); }); }); set(s2_104750, NM(1417), t259876, SITE(169613)); t259876; });
(void)({ const Value t259877 = null; set(s2_104750, NM(2015), t259877, SITE(169614)); t259877; });
if (truthy(get(s2_104750, NM(1112), SITE(169615)))) {
(void)({ Value t259879 = get(s2_104750, NM(1112), SITE(169616)); ({ const Value t259878 = Value(array()); set(t259879, NM(2025), t259878, SITE(169617)); t259878; }); });
}
if (less(get(s2_104750, NM(1942), SITE(169618)), Value(0.0), 0)) {
(void)f5261(s2_104750, Value((-num(get(s2_104750, NM(1942), SITE(169619))))), TX(3068));
}
(void)({ const Value t259880[] = {s2_104750, Value((-20.0))}; call(G.known2_4998, undefined, t259880, uint32_t(2)); });
(void)({ Value t259883 = get(s2_104750, NM(1982), SITE(169620)); ({ const Value t259882 = add(({ const Value t259881[] = {s2_104750}; call(G.stamp2_5031, undefined, t259881, uint32_t(1)); }), Value(40.0)); set(t259883, NM(3967), t259882, SITE(169621)); t259882; }); });
(void)({ Value t259886 = get(s2_104750, NM(1982), SITE(169624)); ({ const Value t259885 = add(({ const Value t259884 = get(get(s2_104750, NM(1982), SITE(169622)), NM(1986), SITE(169623)); truthy(t259884) ? t259884 : Value(0.0); }), Value(1.0)); set(t259886, NM(1986), t259885, SITE(169625)); t259885; }); });
(void)({ const Value t259887[] = {s2_104750, TX(15728), TX(2799)}; call(G.note_4994, undefined, t259887, uint32_t(3)); });
return undefined;
}
// function 159412
Value w18921(const Call& c) { Globals& G = *now_; (void)c;     Value c3_104774 = c[0]; 
return Value((less(get(get(c3_104774, NM(1742), SITE(169855)), NM(12), SITE(169856)), Value(40.0), 1) && equal(get(({ Value t260179 = G.CARS4_4928; element(t260179, get(c3_104774, NM(135), SITE(169857))); }), NM(56), SITE(169858)), TX(2570))));
}
// markOf 160801
Value w19018(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104986 = c[0]; Value i_104987 = c[1]; Value dist_104988 = c[2]; 
return ({ const Value t260633 = ({ Value t260629; t260629 = ({ const Value t260631 = ({ Value t260630 = get(s2_104986, NM(1040), SITE(170277)); element(t260630, glue({i_104987, TX(2846), dist_104988})); }); if (t260631.none()) goto L260628; get(t260631, NM(2107), SITE(170278)); }); L260628: t260629; }); !t260633.none() ? t260633 : ({ const Value t260632[] = {Value((num(element(get(element(G.T4_4933, i_104987), NM(1914), SITE(170279)), dist_104988)) * 0.99))}; call(G.r3_4915, undefined, t260632, uint32_t(1)); }); });
}
// function 161012
Value w19123(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105156 = c.fn->held_()[0];  Value p_105200 = c[0]; 
return ({ const Value t261708[] = {get(element(G.PARTS2_5109, p_105200), NM(64), SITE(171378)), listed({TX(2536), get(c2_105156, NM(49), SITE(171379)), p_105200}), made(SHAPE(2589), {({ const Value t261709 = element(G.PARTS2_5109, p_105200); ({ const Value t261710[] = {get(c2_105156, NM(135), SITE(171380))}; invoke(t261709, NM(496), SITE(171381), t261710, uint32_t(1)); }); }), get(element(G.PARTS2_5109, p_105200), NM(495), SITE(171382))})}; call(G.ch_5174, undefined, t261708, uint32_t(3)); });
}
// function 161013
Value w19124(const Call& c) { (void)c;   const Value s2_105153 = c.fn->held_()[0]; const Value c2_105156 = c.fn->held_()[1];  Value m3_105201 = c[0]; 
return ({ const Value t261711 = listed({TX(2925), TX(2929), TX(2931)}); ({ const Value t261712[] = {Value(function(w19125, "", 1, {s2_105153, c2_105156, m3_105201}, 2))}; invoke(t261711, NM(16), SITE(171383), t261712, uint32_t(1)); }); });
}
// leave 161210
Value w19207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_105320 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
const Value t262193 = get(self, NM(3587), SITE(171905)); needObject(t262193); Value S37_105357 = get(t262193, NM(631), SITE(171906)); Value host4_105358 = get(t262193, NM(2245), SITE(171907)); Value r_105359 = get(S37_105357, NM(1826), SITE(171908)); Value t_105360 = get(host4_105358, NM(966), SITE(171909));
if (truthy(({ const bool t262194 = !truthy(r_105359); t262194 ? Value(t262194) : get(r_105359, NM(951), SITE(171910)); }))) {
return undefined;
}
if (truthy(get(r_105359, NM(428), SITE(171911)))) {
{
(void)({ const Value t262195 = self; ({ const Value t262196[] = {r_105359, t_105360}; invoke(t262195, NM(1867), SITE(171912), t262196, uint32_t(2)); }); });
Value km_105361 = ({ const Value t262197 = self; ({ const Value t262198[] = {r_105359}; invoke(t262197, NM(352), SITE(171913), t262198, uint32_t(1)); }); });
if (truthy(({ const bool t262205 = ((less(km_105361, Value(0.3), 1) || less(get(r_105359, NM(2124), SITE(171914)), Value(0.2), 1)) || (({ Value t262199 = get(r_105359, NM(3980), SITE(171915)); !equal(t262199, ({ 0.0; undefined; })); }) && ({ Value t262200 = get(t_105360, NM(1893), SITE(171916)); less(t262200, Value((num(get(get(r_105359, NM(957), SITE(171917)), NM(1893), SITE(171918))) - 1.0)), 0); }))); t262205 ? Value(t262205) : ({ const Value t262204 = ({ const Value t262203 = ({ const Value t262201[] = {get(get(r_105359, NM(957), SITE(171919)), NM(135), SITE(171920))}; call(G.doomOf_97, undefined, t262201, uint32_t(1)); }); !truthy(t262203) ? t262203 : ({ const Value t262202[] = {get(get(self, NM(3587), SITE(171921)), NM(631), SITE(171922)), r_105359}; call(G.settled_5193, undefined, t262202, uint32_t(2)); }); }); !truthy(t262204) ? t262204 : Value(less(get(t_105360, NM(1900), SITE(171923)), Value(0.0), 2)); }); }))) {
(void)({ const Value t262206 = self; ({ const Value t262207[] = {r_105359, made(SHAPE(2614), {km_105361, get(r_105359, NM(2124), SITE(171924)), get(r_105359, NM(2125), SITE(171925)), get(r_105359, NM(3980), SITE(171926)), Value((truthy(get(r_105359, NM(140), SITE(171929))) ? ({ Value t262208 = get(r_105359, NM(1330), SITE(171927)); (num(t262208) / num(get(r_105359, NM(140), SITE(171928)))); }) : 0.0)), get(t_105360, NM(1893), SITE(171930)), get(t_105360, NM(1900), SITE(171931)), get(t_105360, NM(1742), SITE(171932)), Value((less(get(t_105360, NM(1977), SITE(171933)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_105360, NM(2126), SITE(171934)), Value(0.0), 1)), ({ Arr* t262209 = array(1); spread(t262209, get(r_105359, NM(1959), SITE(171935))); Value{t262209}; }), get(self, NM(78), SITE(171936))})}; invoke(t262206, NM(433), SITE(171937), t262207, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t262213 = !truthy(get(r_105359, NM(2388), SITE(171938))); !t262213 ? Value(t262213) : ({ const bool t262212 = less(get(t_105360, NM(1799), SITE(171939)), Value(1.0), 3); t262212 ? Value(t262212) : ({ const Value t262210 = self; ({ const Value t262211[] = {r_105359, t_105360}; invoke(t262210, NM(499), SITE(171940), t262211, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t262214 = self; ({ const Value t262215[] = {r_105359, ({ const Value t262216 = self; ({ const Value t262217[] = {t_105360}; invoke(t262216, NM(2396), SITE(171941), t262217, uint32_t(1)); }); })}; invoke(t262214, NM(433), SITE(171942), t262215, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t262222 = ({ const Value t262218 = get(r_105359, NM(428), SITE(171943)); !truthy(t262218) ? t262218 : Value(!truthy(get(r_105359, NM(2388), SITE(171944)))); }); !truthy(t262222) ? t262222 : ({ Value t262220; t262220 = ({ const Value t262221 = get(r_105359, NM(1639), SITE(171945)); if (t262221.none()) goto L262219; get(t262221, NM(1526), SITE(171946)); }); L262219: t262220; }); }))) {
(void)({ const Value t262223 = (truthy(get(get(r_105359, NM(1639), SITE(171947)), NM(78), SITE(171948))) ? TX(16352) : TX(16353)); set(_Runs_105320->v, NM(1540), t262223, SITE(171949)); t262223; });
}
(void)({ const bool t262224 = true; set(r_105359, NM(951), Value(t262224), SITE(171950)); t262224; });
(void)({ const Value t262225 = self; invoke(t262225, NM(38), SITE(171951), nullptr, uint32_t(0)); });
return undefined;
}
// pass 161232
Value w19209(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_105367 = c[0]; Value res_105368 = c[1]; 
(void)({ const bool t262244 = true; set(r_105367, NM(2388), Value(t262244), SITE(171970)); t262244; });
(void)({ const Value t262247 = ({ const Value t262245 = r_105367; ({ const Value t262246[] = {res_105368}; invoke(t262245, NM(885), SITE(171971), t262246, uint32_t(1)); }); }); set(r_105367, NM(1244), t262247, SITE(171972)); t262247; });
return undefined;
}
// function 162779
Value w19422(const Call& c) { (void)c;     Value p2_105837 = c[0]; 
(void)({ const Value t263416 = p2_105837; ({ const Value t263417[] = {TX(16443), TX(16444)}; invoke(t263416, NM(232), SITE(173279), t263417, uint32_t(2)); }); });
{ double n3_105838 = 0.0;
for (; (n3_105838 < 7.0); (n3_105838 = (n3_105838 + 1.0))) {
(void)({ const Value t263419 = p2_105837; ({ const Value t263420[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_105838 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_105838 * 0.034)))})}), TX(16445), Value(0.008)}; invoke(t263419, NM(198), SITE(173280), t263420, uint32_t(3)); }); });
} }
return undefined;
}
// blockAt 163569
Value w19502(const Call& c) { (void)c;     Value p_106066 = c[0]; Value hook_106067 = c[1]; Value t264067 = c[2]; if (t264067.undef()) t264067 = Value(0.0); Value a2_106068 = t264067; Value t264068 = c[3]; if (t264068.undef()) t264068 = Value(0.0); Value t_106069 = t264068; Value t264069 = c[4]; if (t264069.undef()) t264069 = Value(0.0); Value pull2_106070 = t264069; Value t264070 = c[5]; if (t264070.undef()) t264070 = Value(1.0); Value side7_106071 = t264070; 
for (Walk t264071(listed({Value((-0.07)), Value(0.07)})); t264071.next();) { Value d_106072 = t264071.now();
(void)({ const Value t264072 = p_106066; ({ const Value t264073[] = {d_106072, Value(0.035), Value(0.035), TX(1676)}; invoke(t264072, NM(137), SITE(173714), t264073, uint32_t(4)); }); });
}
(void)({ const Value t264074 = p_106066; ({ const Value t264075[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(4023)}; invoke(t264074, NM(152), SITE(173715), t264075, uint32_t(5)); }); });
(void)({ const Value t264076 = p_106066; ({ const Value t264077[] = {Value(0.0), Value(0.0), Value(function(w19503, "", 1, {hook_106067, t_106069, pull2_106070, side7_106071}, 2)), a2_106068}; invoke(t264076, NM(447), SITE(173716), t264077, uint32_t(4)); }); });
return undefined;
}
// RARE 163925
Value w19586(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_5394;
}
// function 165156
Value w19732(const Call& c) { (void)c;   const Value c2_106540 = c.fn->held_()[0]; const double u_106541 = num(c.fn->held_()[1]);  Value p_106543 = c[0]; 
return ({ const Value t265384 = p_106543; ({ const Value t265385[] = {Value(0.0), Value(0.0), Value(function(w19733, "", 1, {c2_106540}, 2)), Value((num(get(c2_106540, NM(147), SITE(174696))) * ((u_106541 < 0.7) ? 2.0 : 0.0)))}; invoke(t265384, NM(447), SITE(174697), t265385, uint32_t(4)); }); });
}
// at 167150
Value w19955(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_107138 = c.fn->held_()[0];  Value t_107152 = c[0]; 
return ({ const Value t266883 = a2_107138; ({ const Value t266884[] = {Value(({ double t266885 = G.HALF8_5474; Jmax(t266885, num(add(t_107152, Value(G.HALF8_5474)))); }))}; invoke(t266883, NM(53), SITE(175642), t266884, uint32_t(1)); }); });
}
// function 167716
Value w20042(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107375 = c[0]; 
return ({ const Value t267398[] = {p3_107375, Value(0.17), TX(3801)}; call(G.spanner_1716, undefined, t267398, uint32_t(3)); });
}
// function 167829
Value w20072(const Call& c) { (void)c;     Value q2_107472 = c[0]; Value n3_107473 = c[1]; 
return Value((Jmod(num(n3_107473), 3.0) < 2.0));
}
// seeded 167870
Value w20097(const Call& c) { (void)c;     Value n3_107493 = c[0]; 
Box* s2_107494 = box(Value(({ const double t267670 = Jmod(((num(n3_107493) * 48271.0) + 11.0), 2147483647.0); truthy(t267670) ? t267670 : 1.0; })));
{ double i_107495 = 0.0;
for (; (i_107495 < 5.0); (i_107495 = (i_107495 + 1.0))) {
(void)(s2_107494->v = Value(Jmod((num(s2_107494->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w20098, "", 0, {Value(reinterpret_cast<uint64_t>(s2_107494), 0)}, 2));
}
// VOICE3 168574
Value w20170(const Call& c) { Globals& G = *now_; (void)c;     Value room8_107711 = c[0]; 
return (truthy(element(G.OWN9_5440, room8_107711)) ? ({ const Value t268417 = get(element(G.OWN9_5440, room8_107711), NM(1381), SITE(176967)); truthy(t268417) ? t268417 : get(element(G.OWN9_5440, room8_107711), NM(2245), SITE(176968)); }) : room8_107711);
}
// constructor 168600
Value w20175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107728 = c[0]; Value t268452 = c[1]; if (t268452.undef()) t268452 = Value(object()); Value host4_107729 = t268452; 
(void)({ const Value t268454 = (truthy(el2_107728) ? ({ const Value t268453[] = {el2_107728}; construct(G.Surface_48, t268453, uint32_t(1)); }) : null); set(self, NM(77), t268454, SITE(176992)); t268454; });
(void)({ const Value t268455 = host4_107729; set(self, NM(2245), t268455, SITE(176993)); t268455; });
(void)({ const Value t268461 = ({ const Value t268460 = ({ Value t268457; t268457 = ({ const Value t268458 = host4_107729; const Value t268459 = get(t268458, NM(597), SITE(176994)); if (t268459.none()) goto L268456; call(t268459, t268458, nullptr, uint32_t(0)); }); L268456: t268457; }); truthy(t268460) ? t268460 : Value(object()); }); set(self, NM(2671), t268461, SITE(176995)); t268461; });
(void)({ const double t268462 = 0.0; set(self, NM(147), Value(t268462), SITE(176996)); t268462; });
(void)({ const Value t268463 = made(SHAPE(2712), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1366), t268463, SITE(176997)); t268463; });
(void)({ const Value t268464 = null; set(self, NM(522), t268464, SITE(176998)); t268464; });
(void)({ const Value t268465 = construct(G.ShopCar_5220, nullptr, uint32_t(0)); set(self, NM(957), t268465, SITE(176999)); t268465; });
(void)({ const Value t268466 = construct(G.Hall_5227, nullptr, uint32_t(0)); set(self, NM(1608), t268466, SITE(177000)); t268466; });
(void)({ const Value t268467 = Value(object()); set(self, NM(1349), t268467, SITE(177001)); t268467; });
(void)({ const Value t268468 = null; set(self, NM(2094), t268468, SITE(177002)); t268468; });
(void)({ const Value t268469 = null; set(self, NM(435), t268469, SITE(177003)); t268469; });
(void)({ const double t268470 = 2.0; set(self, NM(2415), Value(t268470), SITE(177004)); t268470; });
(void)({ const Value t268471 = Value(object()); set(self, NM(3906), t268471, SITE(177005)); t268471; });
(void)({ const double t268472 = 0.0; set(self, NM(3650), Value(t268472), SITE(177006)); t268472; });
return self;
}
// enter 168617
Value w20176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107730 = c[0]; 
Value key7_107731 = ({ const Value t268473 = listed({get(q2_107730, NM(435), SITE(177007)), get(q2_107730, NM(49), SITE(177008)), get(q2_107730, NM(135), SITE(177009)), get(q2_107730, NM(1049), SITE(177010)), get(q2_107730, NM(1365), SITE(177011))}); invoke(t268473, NM(17), SITE(177012), nullptr, uint32_t(0)); });
if (equal(key7_107731, get(self, NM(208), SITE(177013)))) {
{
(void)({ const Value t268475 = ({ Obj* t268474 = object(2); copyInto(t268474, get(self, NM(581), SITE(177014))); copyInto(t268474, q2_107730); Value{t268474}; }); set(self, NM(581), t268475, SITE(177015)); t268475; });
return undefined;
}
}
Value same_107732 = ({ const Value t268477 = get(self, NM(208), SITE(177016)); !truthy(t268477) ? t268477 : Value(({ Value t268476 = get(self, NM(435), SITE(177017)); equal(t268476, get(q2_107730, NM(435), SITE(177018))); })); });
(void)({ const Value t268478 = key7_107731; set(self, NM(208), t268478, SITE(177019)); t268478; });
(void)({ const Value t268479 = q2_107730; set(self, NM(581), t268479, SITE(177020)); t268479; });
(void)({ const Value t268480 = get(q2_107730, NM(435), SITE(177021)); set(self, NM(435), t268480, SITE(177022)); t268480; });
Value d_107733 = ({ const Value t268485 = ({ Value t268482; t268482 = ({ const Value t268483 = get(self, NM(2245), SITE(177023)); const Value t268484 = get(t268483, NM(966), SITE(177024)); if (t268484.none()) goto L268481; call(t268484, t268483, nullptr, uint32_t(0)); }); L268481: t268482; }); truthy(t268485) ? t268485 : construct(global(NM(529), SITE(177025)), nullptr, uint32_t(0)); });
(void)({ const Value t268486 = get(self, NM(957), SITE(177026)); ({ const Value t268487[] = {get(q2_107730, NM(135), SITE(177027)), ({ const Value t268488 = get(q2_107730, NM(1049), SITE(177028)); truthy(t268488) ? t268488 : Value(0.0); }), get(q2_107730, NM(3478), SITE(177029))}; invoke(t268486, NM(194), SITE(177030), t268487, uint32_t(3)); }); });
(void)({ Value t268490 = get(self, NM(1608), SITE(177031)); ({ const Value t268489 = ({ 0.0; undefined; }); set(t268490, NM(135), t268489, SITE(177032)); t268489; }); });
(void)({ const Value t268491 = get(get(self, NM(957), SITE(177033)), NM(251), SITE(177034)); set(self, NM(441), t268491, SITE(177035)); t268491; });
(void)({ const Value t268492 = (truthy(same_107732) ? get(self, NM(147), SITE(177036)) : Value(0.0)); set(self, NM(147), t268492, SITE(177037)); t268492; });
(void)({ const Value t268493 = Value(object()); set(self, NM(1349), t268493, SITE(177038)); t268493; });
(void)({ const Value t268494 = null; set(self, NM(116), t268494, SITE(177039)); t268494; });
(void)({ const Value t268495 = null; set(self, NM(522), t268495, SITE(177040)); t268495; });
(void)({ const double t268496 = 1.0; set(get(self, NM(1366), SITE(177041)), NM(133), Value(t268496), SITE(177042)); t268496; });
(void)({ const Value t268497 = Value(object()); set(self, NM(3906), t268497, SITE(177043)); t268497; });
(void)({ const Value t268500 = ({ const Value t268499 = ({ const Value t268498 = null; set(self, NM(2094), t268498, SITE(177044)); t268498; }); set(self, NM(2167), t268499, SITE(177045)); t268499; }); set(self, NM(351), t268500, SITE(177046)); t268500; });
if (!truthy(same_107732)) {
{
(void)({ const double t268503 = ({ const double t268502 = ({ const double t268501 = 0.0; set(self, NM(907), Value(t268501), SITE(177047)); t268501; }); set(self, NM(4047), Value(t268502), SITE(177048)); t268502; }); set(self, NM(3650), Value(t268503), SITE(177049)); t268503; });
(void)({ const Value t268504 = ({ 0.0; undefined; }); set(self, NM(2813), t268504, SITE(177050)); t268504; });
}
}
(void)({ const Value t268505 = f6145(get(self, NM(435), SITE(177051)), q2_107730); set(self, NM(1094), t268505, SITE(177052)); t268505; });
(void)({ const Value t268512 = ({ Value t268510 = get(self, NM(2671), SITE(177053)); Value t268511 = get(self, NM(435), SITE(177054)); f6146(t268510, t268511, ({ Obj* t268506 = object(4); copyInto(t268506, q2_107730); t268506->put(NM(441), get(self, NM(441), SITE(177055))); t268506->put(NM(2277), d_107733); t268506->put(NM(127), ({ Value t268509 = ({ const Value t268507 = d_107733; invoke(t268507, NM(1293), SITE(177056), nullptr, uint32_t(0)); }); add(t268509, Value((num(({ const Value t268508 = d_107733; invoke(t268508, NM(1294), SITE(177057), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t268506}; })); }); set(self, NM(182), t268512, SITE(177058)); t268512; });
if (equal(get(self, NM(435), SITE(177059)), TX(2931))) {
(void)({ const Value t268513 = get(self, NM(1094), SITE(177060)); const Value t268515 = get(t268513, NM(1874), SITE(177061)); const Value t268516 = add(t268515, ({ const Value t268517 = get(get(self, NM(2671), SITE(177062)), NM(4048), SITE(177063)); truthy(t268517) ? t268517 : Value(0.0); })); set(t268513, NM(1874), t268516, SITE(177064)); t268516; });
}
(void)({ const Value t268518 = self; invoke(t268518, NM(31), SITE(177065), nullptr, uint32_t(0)); });
(void)({ const Value t268519 = null; set(self, NM(463), t268519, SITE(177066)); t268519; });
(void)({ const Value t268522 = ((equal(get(self, NM(2415), SITE(177070)), Value(2.0)) || equal(get(self, NM(2415), SITE(177071)), Value(1.0))) ? ({ const Value t268520 = get(get(self, NM(182), SITE(177067)), NM(2314), SITE(177068)); ({ const Value t268521[] = {Value(function(w20177, "", 2, {}, 2))}; invoke(t268520, NM(16), SITE(177069), t268521, uint32_t(1)); }); }) : Value(array())); set(self, NM(3138), t268522, SITE(177072)); t268522; });
if (truthy(({ const Value t268523 = get(get(self, NM(182), SITE(177073)), NM(2168), SITE(177074)); !truthy(t268523) ? t268523 : get(self, NM(2415), SITE(177075)); }))) {
(void)({ const Value t268524 = self; ({ const Value t268525[] = {({ const Value t268526[] = {get(self, NM(435), SITE(177076))}; call(G.VOICE3_5533, undefined, t268526, uint32_t(1)); }), get(get(self, NM(182), SITE(177077)), NM(2168), SITE(177078)), Value(1.2)}; invoke(t268524, NM(4013), SITE(177079), t268525, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(182), SITE(177080)), NM(1457), SITE(177081)))) {
(void)({ Value t268530 = ({ const Value t268528 = get(self, NM(2671), SITE(177084)); Value t268527 = get(t268528, NM(3966), SITE(177082)); if (!truthy(t268527)) { t268527 = Value(object()); set(t268528, NM(3966), t268527, SITE(177083)); } t268527; }); ({ const double t268529 = 1.0; put(t268530, get(get(self, NM(182), SITE(177085)), NM(1457), SITE(177086)), Value(t268529)); t268529; }); });
}
return undefined;
}
// function 168834
Value w20211(const Call& c) { (void)c;   const Value V4_107802 = c.fn->held_()[0];  Value q2_107805 = c[0]; 
return made(SHAPE(2634), {get(q2_107805, NM(49), SITE(177481)), ({ const Value t268921 = V4_107802; ({ const Value t268922[] = {get(q2_107805, NM(7), SITE(177482))}; invoke(t268921, NM(108), SITE(177483), t268922, uint32_t(1)); }); }), Value(({ Value t268925 = get(V4_107802, NM(113), SITE(177484)); (num(t268925) - ({ Value t268924 = ({ Value t268923 = get(q2_107805, NM(8), SITE(177485)); add(t268923, get(q2_107805, NM(197), SITE(177486))); }); (num(t268924) * num(get(V4_107802, NM(158), SITE(177487)))); })); })), Value(({ Value t268926 = get(q2_107805, NM(4), SITE(177488)); (num(t268926) * num(get(V4_107802, NM(158), SITE(177489)))); })), Value(({ Value t268927 = get(q2_107805, NM(197), SITE(177490)); (num(t268927) * num(get(V4_107802, NM(158), SITE(177491)))); }))});
}
// function 169026
Value w20245(const Call& c) { Globals& G = *now_; (void)c;   const double up6_107888 = num(c.fn->held_()[0]); const Value G17_107880 = c.fn->held_()[1];  Value p3_107934 = c[0]; 
(void)({ const Value t269450 = p3_107934; ({ const Value t269451[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t269450, NM(330), SITE(177988), t269451, uint32_t(3)); }); });
(void)({ const Value t269452[] = {p3_107934, add(Value(up6_107888), get(G17_107880, NM(557), SITE(177989)))}; call(G.stand2_1695, undefined, t269452, uint32_t(2)); });
return undefined;
}
// idler 169127
Value w20258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_107982 = c[0]; 
Value m3_107983 = ({ Value t269527 = get(self, NM(435), SITE(178090)); double t269528 = Jmax(0.0, ({ Value t269526 = get(self, NM(147), SITE(178091)); (num(t269526) - num(get(self, NM(3650), SITE(178092)))); })); f6149(t269527, t269528, get(self, NM(463), SITE(178093)), s2_107982); }); double j_107984 = (({ Value t269530 = get(s2_107982, NM(2813), SITE(178096)); equal(t269530, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t269529 = get(self, NM(147), SITE(178094)); (num(t269529) - num(get(s2_107982, NM(2813), SITE(178095)))); }));
return (((j_107984 < 0.9) && equal(get(self, NM(435), SITE(178097)), TX(2929))) ? ({ Obj* t269531 = object(4); copyInto(t269531, m3_107983); t269531->put(NM(57), null); t269531->put(NM(138), TX(983)); t269531->put(NM(663), made(SHAPE(272), {Value((0.16 * std::sin((num(({ const Value t269532[] = {Value((j_107984 / 0.45))}; call(G.clamp44_5524, undefined, t269532, uint32_t(1)); })) * M_PI))))})); Value{t269531}; }) : m3_107983);
}
// function 169168
Value w20267(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108025 = c.fn->held_()[0];  Value p2_108032 = c[0]; 
(void)({ const Value t269642[] = {p2_108032, TX(14266)}; call(G.brick_1743, undefined, t269642, uint32_t(2)); });
(void)({ const Value t269643 = p2_108032; ({ const Value t269644[] = {Value(0.04), Value(0.065), Value(function(w20268, "", 1, {}, 2))}; invoke(t269643, NM(447), SITE(178228), t269644, uint32_t(3)); }); });
double f3_108033 = Jmod(num(t_108025), 6.0);
if ((f3_108033 < 0.5)) {
{
(void)({ const Value t269645 = p2_108032; ({ const Value t269646[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(16949), Value(0.008)}; invoke(t269645, NM(198), SITE(178229), t269646, uint32_t(3)); }); });
(void)({ const Value t269647 = p2_108032; ({ const Value t269648[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(16949), Value(0.008)}; invoke(t269647, NM(198), SITE(178230), t269648, uint32_t(3)); }); });
}
}
return undefined;
}
// function 169422
Value w20327(const Call& c) { (void)c;   const Value f3_108152 = c.fn->held_()[0];  Value x_108153 = c[0]; 
return Value(equal(get(x_108153, NM(196), SITE(178596)), f3_108152));
}
// function 169534
Value w20345(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108204 = c[0]; 
(void)({ const Value t270133 = p2_108204; ({ const Value t270134[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4358), G.INK15_5544, Value(0.02)}; invoke(t270133, NM(152), SITE(178669), t270134, uint32_t(7)); }); });
(void)({ const Value t270135 = p2_108204; ({ const Value t270136[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(16996), G.INK15_5544, Value(0.01)}; invoke(t270135, NM(152), SITE(178670), t270136, uint32_t(7)); }); });
return undefined;
}
// late 169915
Value w20401(const Call& c) { (void)c;     Value d_108350 = c[0]; Value more7_108351 = c[1]; Value old3_108352 = c[2]; 
return (({ Value t270372 = get(d_108350, NM(127), SITE(178846)); equal(t270372, ({ 0.0; undefined; })); }) ? old3_108352 : Value(Jmod(num(add(get(d_108350, NM(127), SITE(178845)), more7_108351)), 24.0)));
}
// function 170040
Value w20424(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_108396 = c[0]; 
(void)({ const Value t270524 = e_108396; invoke(t270524, NM(3633), SITE(178974), nullptr, uint32_t(0)); });
if (truthy(({ const Value t270529 = ({ const Value t270525 = get(e_108396, NM(3609), SITE(178975)); ({ const Value t270526[] = {TX(13954)}; invoke(t270525, NM(3610), SITE(178976), t270526, uint32_t(1)); }); }); truthy(t270529) ? t270529 : ({ const Value t270527 = get(e_108396, NM(3609), SITE(178977)); ({ const Value t270528[] = {TX(16960)}; invoke(t270527, NM(3610), SITE(178978), t270528, uint32_t(1)); }); }); }))) {
(void)({ const Value t270530 = self; invoke(t270530, NM(859), SITE(178979), nullptr, uint32_t(0)); });
}
return undefined;
}
// place 171250
Value w20585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109016 = c[0]; 
const Value t272253 = self; needObject(t272253); Value L3_109017 = get(t272253, NM(186), SITE(180185)); Value pd_109018 = get(t272253, NM(3853), SITE(180186)); Value q2_109019 = element(G.PLACES7_5648, id_109016); Value b_109020 = ({ const Value t272254 = q2_109019; ({ const Value t272255[] = {get(L3_109017, NM(182), SITE(180187)), get(self, NM(232), SITE(180188))}; invoke(t272254, NM(107), SITE(180189), t272255, uint32_t(2)); }); }); double z_109021 = (equal(id_109016, TX(3057)) ? 0.6 : 1.0); double k_109022 = (num(get(L3_109017, NM(4080), SITE(180190))) * num(pd_109018)); double hi_109023 = ({ double t272259 = G.HIGH9_5604; Jmin(t272259, ((({ double t272258 = ({ double t272257 = ({ Value t272256 = get(get(L3_109017, NM(2727), SITE(180191)), NM(197), SITE(180192)); (num(t272256) / num(get(L3_109017, NM(352), SITE(180193)))); }); Jmax(t272257, num((truthy(get(self, NM(468), SITE(180195))) ? Value(0.0) : get(L3_109017, NM(550), SITE(180194))))); }); (t272258 / num(get(L3_109017, NM(4080), SITE(180196)))); }) / z_109021) + 0.3)); }); double lo_109024 = ({ double t272260 = G.DEEP6_5605; Jmax(t272260, (((-num(get(L3_109017, NM(1706), SITE(180197)))) / z_109021) - 0.3)); }); Value c2_109025 = ({ const Value t272261 = self; ({ const Value t272262[] = {Value((({ Value t272263 = element(b_109020, 1.0); (num(t272263) - num(element(b_109020, 0.0))); }) * k_109022)), Value(((hi_109023 - lo_109024) * k_109022))}; invoke(t272261, NM(1523), SITE(180198), t272262, uint32_t(2)); }); }); Value x_109026 = ({ const Value t272264 = c2_109025; ({ const Value t272265[] = {TX(19)}; invoke(t272264, NM(41), SITE(180199), t272265, uint32_t(1)); }); }); Value p_109027 = ({ const Value t272266[] = {x_109026, Value(k_109022)}; construct(G.Pen5_5651, t272266, uint32_t(2)); });
(void)({ const Value t272267 = p_109027; ({ const Value t272268[] = {Value(((-num(element(b_109020, 0.0))) * k_109022)), Value((hi_109023 * k_109022)), Value(function(w20586, "", 1, {q2_109019, b_109020, self}, 2))}; invoke(t272267, NM(53), SITE(180200), t272268, uint32_t(3)); }); });
return made(SHAPE(2770), {c2_109025, b_109020, Value(hi_109023), Value(lo_109024)});
}
// spot 171634
Value w20613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109261 = c[0]; Value u_109262 = c[1]; Value v_109263 = c[2]; Value z_109264 = c[3]; 
const Value t272903 = self; needObject(t272903); Value L3_109265 = get(t272903, NM(186), SITE(180791)); Value k_109266 = get(L3_109265, NM(158), SITE(180792)); Value cx_109267 = element(get(L3_109265, NM(1088), SITE(180793)), n3_109261); double sh3_109268 = ({ double t272907 = ({ double t272906 = ({ double t272904 = G.F5_5658; (t272904 * ((num(get(self, NM(4), SITE(180794))) / 2.0) - num(cx_109267))); }); (t272906 / Jmax(60.0, ({ Value t272905 = get(L3_109265, NM(1087), SITE(180795)); (num(t272905) - num(get(L3_109265, NM(2515), SITE(180796)))); }))); }); (t272907 * num(get(L3_109265, NM(669), SITE(180797)))); });
return listed({add(cx_109267, Value((num(k_109266) * num(add(u_109262, Value((sh3_109268 * num(v_109263)))))))), Value(({ double t272910 = ({ Value t272908 = get(L3_109265, NM(1087), SITE(180798)); (num(t272908) - ((num(k_109266) * G.F5_5658) * num(v_109263))); }); (t272910 - ({ double t272909 = (num(z_109264) * num(k_109266)); (t272909 * G.UP2_5659); })); }))});
}
// function 173017
Value w20814(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110079 = c[0]; 
(void)({ const Value t274856 = p3_110079; ({ const Value t274857[] = {Value(0.0), Value(0.07), Value(0.065), TX(17013), G.INK21_5726}; invoke(t274856, NM(137), SITE(181952), t274857, uint32_t(5)); }); });
(void)({ const Value t274858 = p3_110079; ({ const Value t274859[] = {Value(0.0), Value(0.07), Value(0.05), TX(4436), Value(0.0)}; invoke(t274858, NM(137), SITE(181953), t274859, uint32_t(5)); }); });
(void)({ const Value t274860 = p3_110079; ({ const Value t274861[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(17554)}; invoke(t274860, NM(152), SITE(181954), t274861, uint32_t(5)); }); });
(void)({ const Value t274862 = p3_110079; ({ const Value t274863[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_5726, Value(0.008)}; invoke(t274862, NM(198), SITE(181955), t274863, uint32_t(3)); }); });
return undefined;
}
// doomshed 173813
Value w20952(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110420 = c[0]; 
bool T5_110421 = equal(get(q2_110420, NM(1985), SITE(182321)), TX(1339)); const Value t275827 = listOf(({ const Value t275826 = ({ Value t275825 = made(SHAPE(2816), {listed({G.star_6497, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_6499, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t275825, get(q2_110420, NM(1985), SITE(182322))); }); truthy(t275826) ? t275826 : listed({G.v10_7252, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw4_110422 = element(t275827, 0.0); Value y02_110423 = element(t275827, 1.0); Value big3_110424 = element(t275827, 2.0); Value bw_110425 = element(t275827, 3.0); Value bh_110426 = element(t275827, 4.0); double foot8_110427 = (equal(get(q2_110420, NM(1985), SITE(182323)), TX(2629)) ? 0.02 : 0.13);
return made(SHAPE(2817), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T5_110421 ? listed({listed({Value(0.6), TX(6910), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(3980), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4445), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4445), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(509), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(509), Value((-5.0)), Value(0.6)})})), Value(function(w20953, "back", 3, {Value(T5_110421)}, 2)), Value(function(w20954, "live", 2, {q2_110420, Value(T5_110421), y02_110423, draw4_110422, big3_110424, Value(foot8_110427), bw_110425, bh_110426}, 2)), Value(function(w20960, "over", 1, {}, 2))});
}
// live 173845
Value w20954(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110420 = c.fn->held_()[0]; const bool T5_110421 = truthy(c.fn->held_()[1]); const Value y02_110423 = c.fn->held_()[2]; const Value draw4_110422 = c.fn->held_()[3]; const Value big3_110424 = c.fn->held_()[4]; const double foot8_110427 = num(c.fn->held_()[5]); const Value bw_110425 = c.fn->held_()[6]; const Value bh_110426 = c.fn->held_()[7];  Value p_110437 = c[0]; Value t_110438 = c[1]; 
(void)({ const Value t275864 = p_110437; ({ const Value t275865[] = {Value(3.3), Value(0.0), Value(function(w20955, "", 1, {q2_110420, Value(T5_110421), y02_110423, draw4_110422, big3_110424, t_110438, Value(foot8_110427), bw_110425, bh_110426}, 2))}; invoke(t275864, NM(447), SITE(182336), t275865, uint32_t(3)); }); });
(void)({ const Value t275866[] = {p_110437, Value(4.75), TX(2821), ({ Obj* t275867 = object(3); t275867->put(NM(147), t_110438); t275867->put(NM(139), Value((-1.0))); copyInto(t275867, (T5_110421 ? ({ Obj* t275868 = object(2); t275868->put(NM(138), (less(t_110438, Value(3.0), 0) ? TX(997) : TX(511))); copyInto(t275868, (less(t_110438, Value(3.0), 3) ? made(SHAPE(921), {made(SHAPE(1412), {listed({({ const Value t275869[] = {Value(0.2), Value(0.52), ({ const Value t275870[] = {t_110438, Value(3.0), Value(3.5)}; call(G.st3_5683, undefined, t275870, uint32_t(3)); })}; call(G.mix38_5728, undefined, t275869, uint32_t(3)); }), ({ const Value t275871[] = {Value((-0.22)), Value((-0.26)), ({ const Value t275872[] = {t_110438, Value(3.0), Value(3.5)}; call(G.st3_5683, undefined, t275872, uint32_t(3)); })}; call(G.mix38_5728, undefined, t275871, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t275868}; }) : (less(t_110438, Value(4.4), 0) ? made(SHAPE(921), {made(SHAPE(640), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t275873[] = {Value(((num(t_110438) - 2.4) / 2.0))}; call(G.clamp52_5727, undefined, t275873, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(577), {TX(997)})))); Value{t275867}; })}; call(G.man2_5736, undefined, t275866, uint32_t(4)); });
(void)({ const Value t275874[] = {p_110437, Value(1.95), TX(2925), made(SHAPE(1082), {add(t_110438, Value(1.0)), TX(64)})}; call(G.man2_5736, undefined, t275874, uint32_t(4)); });
return undefined;
}
// function 175077
Value w21135(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_110983 = c.fn->held_()[0];  Value p2_110984 = c[0]; 
return ({ const Value t277304[] = {p2_110984, made(SHAPE(915), {(less(a2_110983, Value(1.5), 0) ? TX(3899) : TX(17471))})}; call(G.mug_1718, undefined, t277304, uint32_t(2)); });
}
// function 175134
Value w21144(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111006 = c[0]; 
(void)({ const Value t277382 = p2_111006; ({ const Value t277383[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t277382, NM(330), SITE(183110), t277383, uint32_t(4)); }); });
(void)({ const Value t277384 = p2_111006; ({ const Value t277385[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(17954), G.INK22_5781, Value(0.05)}; invoke(t277384, NM(152), SITE(183111), t277385, uint32_t(7)); }); });
(void)({ const Value t277386 = p2_111006; ({ const Value t277387[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(17954), G.INK22_5781, Value(0.04)}; invoke(t277386, NM(152), SITE(183112), t277387, uint32_t(7)); }); });
(void)({ const Value t277388 = p2_111006; ({ const Value t277389[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5617), Value(0.04)}; invoke(t277388, NM(270), SITE(183113), t277389, uint32_t(3)); }); });
for (Walk t277390(listed({Value((-0.52)), Value(0.32)})); t277390.next();) { Value x_111007 = t277390.now();
(void)({ const Value t277391 = p2_111006; ({ const Value t277392[] = {x_111007, Value(0.13), Value(0.13), TX(5225)}; invoke(t277391, NM(137), SITE(183114), t277392, uint32_t(4)); }); });
}
(void)({ const Value t277393 = p2_111006; ({ const Value t277394[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(17686)}; invoke(t277393, NM(231), SITE(183115), t277394, uint32_t(5)); }); });
return undefined;
}
// function 175731
Value w21243(const Call& c) { (void)c;   const Value t_111279 = c.fn->held_()[0];  Value p2_111284 = c[0]; 
return ({ const Value t278123 = p2_111284; ({ const Value t278124[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(2882), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_111279) * 40.0))})}; invoke(t278123, NM(957), SITE(183437), t278124, uint32_t(5)); }); });
}
// function 175984
Value w21297(const Call& c) { Globals& G = *now_; (void)c;   const Value t_111452 = c.fn->held_()[0];  Value p2_111456 = c[0]; Value h4_111457 = c[1]; 
return ({ const Value t278587[] = {p2_111456, add(element(h4_111457, 0.0), Value(0.1)), element(h4_111457, 1.0), Value(0.95), t_111452, Value(1.0)}; call(G.helmet2_5839, undefined, t278587, uint32_t(6)); });
}
// function 177354
Value w21541(const Call& c) { (void)c;     Value q2_112068 = c[0]; 
return element(q2_112068, 1.0);
}
// function 177439
Value w21581(const Call& c) { (void)c;   const Value enter2_112156 = c.fn->held_()[0];  Value c2_112159 = c[0]; 
return Value(!equal(c2_112159, enter2_112156));
}
// side7 177487
Value w21602(const Call& c) { Globals& G = *now_; (void)c;   const Value r_112193 = c.fn->held_()[0];  const Value t281088 = c[0]; needObject(t281088); Value i_112200 = get(t281088, NM(135), SITE(185871)); Value coat3_112201 = get(t281088, NM(1049), SITE(185872)); Value by3_112202 = get(t281088, NM(1531), SITE(185873)); Value name_112203 = c[1]; Value dial_112204 = c[2]; Value wait_112205 = c[3]; Value note2_112206 = c[4]; 
return glue({TX(14461), ({ const Value t281089[] = {made(SHAPE(2940), {i_112200, coat3_112201, by3_112202})}; call(G.pic2_5850, undefined, t281089, uint32_t(1)); }), TX(13972), ({ const Value t281090[] = {name_112203}; call(G.h3_5857, undefined, t281090, uint32_t(1)); }), TX(14463), ({ const Value t281091[] = {note2_112206}; call(G.h3_5857, undefined, t281091, uint32_t(1)); }), TX(4842), (truthy(({ const Value t281094 = dial_112204; !truthy(t281094) ? t281094 : get(r_112193, NM(2108), SITE(185875)); })) ? glue({TX(18450), ({ const Value t281092 = dial_112204; ({ const Value t281093[] = {Value(2.0)}; invoke(t281092, NM(189), SITE(185874), t281093, uint32_t(1)); }); }), TX(18451)}) : TX(2)), TX(17240), ({ const Value t281095[] = {wait_112205}; call(G.h3_5857, undefined, t281095, uint32_t(1)); }), TX(18452)});
}
// function 177539
Value w21625(const Call& c) { (void)c;     Value l_112267 = c[0]; Value k_112268 = c[1]; 
return glue({TX(2746), add(k_112268, Value(1.0)), TX(2747), (equal(get(l_112267, NM(1047), SITE(186024)), TX(3382)) ? TX(16018) : TX(18527)), (truthy(get(l_112267, NM(2109), SITE(186027))) ? glue({TX(18528), ({ const Value t281234 = get(l_112267, NM(2109), SITE(186025)); ({ const Value t281235[] = {Value(2.0)}; invoke(t281234, NM(189), SITE(186026), t281235, uint32_t(1)); }); })}) : TX(2)), (less(get(l_112267, NM(1496), SITE(186028)), Value(0.0), 0) ? TX(18529) : TX(2)), TX(2747), (looseEqual(get(l_112267, NM(2107), SITE(186031)), null) ? TX(3464) : ({ const Value t281236 = get(l_112267, NM(2107), SITE(186029)); ({ const Value t281237[] = {Value(3.0)}; invoke(t281236, NM(189), SITE(186030), t281237, uint32_t(1)); }); })), TX(2748)});
}
// track2 177789
Value w21692(const Call& c) { Globals& G = *now_; (void)c;     Value i_112388 = c[0]; 
Value c2_112389 = element(G.cars5_5875, i_112388); Value d_112390 = ({ Value t281655 = get(c2_112389, NM(1360), SITE(186409)); element(t281655, get(G.S36_5897, NM(1360), SITE(186410))); });
Value finish2_112391 = ({ const Value t281661 = ({ Value t281657; t281657 = ({ const Value t281659 = ({ const Value t281658 = get(G.S36_5897, NM(1826), SITE(186411)); if (t281658.none()) goto L281656; get(t281658, NM(351), SITE(186412)); }); if (t281659.none()) goto L281656; get(t281659, NM(1750), SITE(186413)); }); L281656: t281657; }); !t281661.none() ? t281661 : get(({ Value t281660 = G.DIST2_24; element(t281660, get(G.S36_5897, NM(1360), SITE(186414))); }), NM(250), SITE(186415)); });
return made(SHAPE(2947), {finish2_112391, Value((num(({ double t281681 = ({ double t281679 = ({ Value t281676 = ({ const Value t281662 = global(NM(14), SITE(186416)); ({ Arr* t281663 = array(2); t281663->push(get(d_112390, NM(1916), SITE(186417))); spread(t281663, (truthy(({ const Value t281670 = ({ Value t281667; t281667 = ({ const Value t281669 = ({ const Value t281668 = get(G.S36_5897, NM(1826), SITE(186426)); if (t281668.none()) goto L281666; get(t281668, NM(351), SITE(186427)); }); if (t281669.none()) goto L281666; get(t281669, NM(2038), SITE(186428)); }); L281666: t281667; }); !truthy(t281670) ? t281670 : get(get(G.S36_5897, NM(1826), SITE(186429)), NM(957), SITE(186430)); })) ? ({ const Value t281664 = listed({get(get(get(G.S36_5897, NM(1826), SITE(186418)), NM(957), SITE(186419)), NM(135), SITE(186420)), get(get(get(get(G.S36_5897, NM(1826), SITE(186421)), NM(351), SITE(186422)), NM(2038), SITE(186423)), NM(135), SITE(186424))}); ({ const Value t281665[] = {Value(function(w21693, "", 1, {}, 2))}; invoke(t281664, NM(16), SITE(186425), t281665, uint32_t(1)); }); }) : Value(array()))); const Value t281663r = invoke(t281662, NM(303), SITE(186431), t281663->a, uint32_t(t281663->n)); keep(t281663); t281663r; }); }); (num(t281676) * num(({ const Value t281675 = ({ const bool t281674 = equal(get(G.S36_5897, NM(1047), SITE(186432)), TX(38)); !t281674 ? Value(t281674) : ({ Value t281672; t281672 = get(({ const Value t281673 = G.place8_5900; if (t281673.none()) goto L281671; get(t281673, NM(381), SITE(186433)); }), NM(435), SITE(186434)); L281671: t281672; }); }); truthy(t281675) ? t281675 : Value(1.0); }))); }); (t281679 * num(({ const Value t281678 = ({ const bool t281677 = equal(get(G.S36_5897, NM(1047), SITE(186435)), TX(38)); !t281677 ? Value(t281677) : get(G.S36_5897, NM(435), SITE(186436)); }); truthy(t281678) ? t281678 : Value(1.0); }))); }); add(Value(t281681), get(({ Value t281680 = G.DIST2_24; element(t281680, get(G.S36_5897, NM(1360), SITE(186437))); }), NM(250), SITE(186438))); })) - num(finish2_112391))), get(d_112390, NM(1914), SITE(186439)), get(d_112390, NM(1915), SITE(186440)), get(d_112390, NM(1341), SITE(186441)), get(c2_112389, NM(2438), SITE(186442)), get(c2_112389, NM(4120), SITE(186443)), get(c2_112389, NM(2447), SITE(186444))});
}
// paced 178063
Value w21724(const Call& c) { (void)c;     Value g_112422 = c[0]; Value k_112423 = c[1]; 
return (equal(k_112423, Value(1.0)) ? g_112422 : ({ const Value t281799 = global(NM(169), SITE(186586)); ({ const Value t281800[] = {made(SHAPE(12), {Value((std::floor(((num(lengthOf(g_112422, SITE(186587))) - 1.0) / num(k_112423))) + 1.0))}), Value(function(w21725, "", 2, {g_112422, k_112423}, 2))}; invoke(t281799, NM(125), SITE(186588), t281800, uint32_t(2)); }); }));
}
// function 178554
Value w21752(const Call& c) { (void)c;   Box* id_112475 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value can5_112474 = c.fn->held_()[1]; Box* gone2_112477 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_112476 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value el2_112470 = c.fn->held_()[4]; const Value out10_112473 = c.fn->held_()[5];  Value e_112481 = c[0]; 
if ((({ Value t282177 = get(e_112481, NM(2406), SITE(186897)); !equal(t282177, id_112475->v); }) || !truthy(call(can5_112474, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
double m3_112482 = (truthy(gone2_112477->v) ? 4.0 : 18.0); bool off3_112484 = (((({ double t282179 = ({ Value t282178 = get(r_112476->v, NM(12), SITE(186898)); (num(t282178) - num(get(e_112481, NM(2400), SITE(186899)))); }); f21753(t282179, get(r_112476->v, NM(12), SITE(186900)), m3_112482); }) || ({ double t282182 = ({ Value t282180 = get(e_112481, NM(2400), SITE(186901)); (num(t282180) - num(get(r_112476->v, NM(315), SITE(186902)))); }); f21753(t282182, Value(({ Value t282181 = global(NM(9), SITE(186903)); (num(t282181) - num(get(r_112476->v, NM(315), SITE(186904)))); })), m3_112482); })) || ({ double t282184 = ({ Value t282183 = get(r_112476->v, NM(13), SITE(186905)); (num(t282183) - num(get(e_112481, NM(2401), SITE(186906)))); }); f21753(t282184, get(r_112476->v, NM(13), SITE(186907)), m3_112482); })) || ({ double t282187 = ({ Value t282185 = get(e_112481, NM(2401), SITE(186908)); (num(t282185) - num(get(r_112476->v, NM(1925), SITE(186909)))); }); f21753(t282187, Value(({ Value t282186 = global(NM(10), SITE(186910)); (num(t282186) - num(get(r_112476->v, NM(1925), SITE(186911)))); })), m3_112482); }));
if (!equal(Value(off3_112484), gone2_112477->v)) {
(void)f21750(off3_112484, gone2_112477, el2_112470, out10_112473);
}
return undefined;
}
// parks 178787
Value w21782(const Call& c) { Globals& G = *now_; (void)c;     Value now4_112515 = c[0]; 
if (truthy(({ const Value t282361 = ({ const bool t282360 = ((G.pulled_5991 && !G.handSelf_5989) && ((num(now4_112515) - num(G.handAt_5987)) > 1000.0)); !t282360 ? Value(t282360) : call(G.stands4_5998, undefined, nullptr, uint32_t(0)); }); !truthy(t282361) ? t282361 : Value(less(get(G.S36_5897, NM(1919), SITE(187115)), Value(0.05), 0)); }))) {
(void)call(G.setHand_6000, undefined, nullptr, uint32_t(0));
}
bool b_112516 = less(get(G.S36_5897, NM(564), SITE(187116)), Value(0.15), 1);
if (truthy(({ const bool t282363 = (b_112516 && !G.brakeOn_5993); !t282363 ? Value(t282363) : ({ const Value t282362 = call(G.stands4_5998, undefined, nullptr, uint32_t(0)); truthy(t282362) ? t282362 : call(G.creeps_5999, undefined, nullptr, uint32_t(0)); }); }))) {
{
if (((num(now4_112515) - num(G.brakeAt_5994)) < 420.0)) {
{
(void)(G.brakeAt_5994 = Value(0.0));
if (truthy(G.handOn_5986)) {
{
(void)(G.handSelf_5989 = false);
(void)({ const Value t282364[] = {Value(false)}; call(G.hand6_5990, undefined, t282364, uint32_t(1)); });
(void)({ const Value t282365[] = {add(call(G.handName_5985, undefined, nullptr, uint32_t(0)), TX(18673)), TX(2), Value(1200.0)}; call(G.say4_7355, undefined, t282365, uint32_t(3)); });
}
} else {
(void)call(G.setHand_6000, undefined, nullptr, uint32_t(0));
}
}
} else {
(void)(G.brakeAt_5994 = now4_112515);
}
}
}
(void)(G.brakeOn_5993 = b_112516);
if (truthy(({ const bool t282366 = ((!G.rollSaid_5996 && equal(get(G.S36_5897, NM(1047), SITE(187117)), TX(2832))) && !G.shut2_5912); !t282366 ? Value(t282366) : get(G.S36_5897, NM(2385), SITE(187118)); }))) {
{
double k_112517 = std::fabs(num(({ const Value t282367 = get(get(G.host3_5878, NM(966), SITE(187119)), NM(1883), SITE(187120)); truthy(t282367) ? t282367 : Value(0.0); })));
if ((b_112516 && (k_112517 < 0.5))) {
(void)(G.stoodAt_5995 = now4_112515);
} else {
if (((((((!b_112516 && !truthy(G.handOn_5986)) && less(get(G.S36_5897, NM(1919), SITE(187121)), Value(0.05), 0)) && (k_112517 > 1.0)) && (k_112517 < 6.0)) && ((num(now4_112515) - num(G.stoodAt_5995)) < 4000.0)) && !truthy(({ const Value t282370 = get(get(G.host3_5878, NM(966), SITE(187122)), NM(35), SITE(187123)); !truthy(t282370) ? t282370 : Value((({ Value t282369 = ({ const Value t282368 = get(get(G.host3_5878, NM(966), SITE(187124)), NM(1428), SITE(187125)); truthy(t282368) ? t282368 : Value(0.0); }); (num(t282369) * num(get(get(G.host3_5878, NM(966), SITE(187126)), NM(35), SITE(187127)))); }) > 0.0)); })))) {
{
(void)(G.rollSaid_5996 = true);
(void)(G.toldAt_5997 = now4_112515);
(void)({ const Value t282371[] = {TX(18674), TX(18675), Value(3200.0)}; call(G.say4_7355, undefined, t282371, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// parkIt 178812
Value w21783(const Call& c) { Globals& G = *now_; (void)c;     Value stop2_112518 = c[0]; 
if (truthy(({ const Value t282374 = ({ const bool t282372 = (!equal(get(G.S36_5897, NM(1047), SITE(187128)), TX(2832)) || G.shut2_5912); t282372 ? Value(t282372) : get(get(G.S36_5897, NM(957), SITE(187129)), NM(954), SITE(187130)); }); truthy(t282374) ? t282374 : Value(!truthy(({ const bool t282373 = equal(get(G.S36_5897, NM(337), SITE(187131)), TX(2832)); t282373 ? Value(t282373) : stop2_112518; }))); }))) {
return undefined;
}
if (truthy(({ const Value t282376 = stop2_112518; !truthy(t282376) ? t282376 : Value((less(get(get(G.host3_5878, NM(966), SITE(187132)), NM(2370), SITE(187133)), Value(0.0), 1) || (std::fabs(num(({ const Value t282375 = get(get(G.host3_5878, NM(966), SITE(187134)), NM(1883), SITE(187135)); truthy(t282375) ? t282375 : Value(0.0); }))) > 0.3))); }))) {
(void)({ const Value t282377 = G.host3_5878; ({ const Value t282378[] = {TX(4844)}; invoke(t282377, NM(2366), SITE(187136), t282378, uint32_t(1)); }); });
}
(void)(G.handSelf_5989 = true);
(void)(G.handOn_5986 = Value(true));
(void)(G.pulled_5991 = false);
(void)(G.heldIn_6006 = (truthy(stop2_112518) ? Value(0.0) : get(get(G.host3_5878, NM(966), SITE(187137)), NM(35), SITE(187138))));
(void)({ const Value t282379 = G.host3_5878; ({ const Value t282380[] = {TX(2777), made(SHAPE(1090), {Value(70.0), Value(1.0)})}; invoke(t282379, NM(2366), SITE(187139), t282380, uint32_t(2)); }); });
return undefined;
}
// showBuild 179156
Value w21860(const Call& c) { Globals& G = *now_; (void)c;     Value dt_112568 = c[0]; 
Value q2_112569 = ((equal(get(G.S36_5897, NM(337), SITE(187400)), TX(2832)) && equal(get(G.S36_5897, NM(1047), SITE(187401)), TX(2832))) ? ({ const Value t282681 = G.tour_6143; invoke(t282681, NM(1612), SITE(187396), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_5897, NM(337), SITE(187398)), TX(38)) && equal(get(G.S36_5897, NM(1047), SITE(187399)), TX(38))) ? ({ const Value t282682 = G.strip4_5889; invoke(t282682, NM(1612), SITE(187397), nullptr, uint32_t(0)); }) : null)); Value r_112570 = ({ const Value t282683 = G.wait3_6068; ({ const Value t282684[] = {q2_112569, dt_112568}; invoke(t282683, NM(413), SITE(187402), t282684, uint32_t(2)); }); }); Value B13_112571 = G.build32_6069;
if (truthy(get(r_112570, NM(1766), SITE(187403)))) {
{
(void)({ const Value t282685 = G.wait3_6068; ({ const Value t282686[] = {TX(18689)}; invoke(t282685, NM(994), SITE(187404), t282686, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t282690 = ({ Value t282688; t282688 = ({ const Value t282689 = q2_112569; if (t282689.none()) goto L282687; get(t282689, NM(2684), SITE(187405)); }); L282687: t282688; }); truthy(t282690) ? t282690 : get(r_112570, NM(1766), SITE(187406)); }))) {
{
(void)({ const Value t282691 = G.tour_6143; ({ const Value t282692[] = {Value(false)}; invoke(t282691, NM(905), SITE(187407), t282692, uint32_t(1)); }); });
(void)({ const Value t282693 = TX(2); set(G.tour_6143, NM(3581), t282693, SITE(187408)); t282693; });
(void)f6344();
}
}
Value k_112572 = (truthy(get(r_112570, NM(950), SITE(187411))) ? add(({ const Value t282694 = Value((num(get(r_112570, NM(158), SITE(187409))) * 100.0)); ({ const Value t282695[] = {Value(1.0)}; invoke(t282694, NM(189), SITE(187410), t282695, uint32_t(1)); }); }), TX(4856)) : TX(2)); Value cls_112573 = (truthy(get(r_112570, NM(1064), SITE(187413))) ? (truthy(get(r_112570, NM(2684), SITE(187412))) ? TX(18690) : TX(3216)) : TX(2));
if (truthy(({ const bool t282697 = ({ Value t282696 = get(B13_112571, NM(37), SITE(187414)); !equal(t282696, get(r_112570, NM(37), SITE(187415))); }); !t282697 ? Value(t282697) : get(r_112570, NM(37), SITE(187416)); }))) {
(void)({ Value t282700 = get(get(B13_112571, NM(339), SITE(187419)), NM(3606), SITE(187420)); ({ const Value t282699 = ({ const Value t282698 = get(r_112570, NM(37), SITE(187417)); set(B13_112571, NM(37), t282698, SITE(187418)); t282698; }); set(t282700, NM(2365), t282699, SITE(187421)); t282699; }); });
}
if (!equal(get(B13_112571, NM(158), SITE(187422)), k_112572)) {
{
(void)({ const Value t282701 = k_112572; set(B13_112571, NM(158), t282701, SITE(187423)); t282701; });
if (truthy(k_112572)) {
(void)({ const Value t282702 = get(get(B13_112571, NM(339), SITE(187424)), NM(22), SITE(187425)); ({ const Value t282703[] = {TX(18691), k_112572}; invoke(t282702, NM(23), SITE(187426), t282703, uint32_t(2)); }); });
}
for (Walk t282704(listed({TX(4903), TX(4904)})); t282704.next();) { Value e_112574 = t282704.now();
{
Value b_112575 = ({ const Value t282705[] = {e_112574}; call(G.__5870, undefined, t282705, uint32_t(1)); });
if (truthy(k_112572)) {
{
(void)({ const double t282706 = 1.0; set(get(b_112575, NM(2410), SITE(187427)), NM(597), Value(t282706), SITE(187428)); t282706; });
(void)({ const Value t282707 = get(b_112575, NM(22), SITE(187429)); ({ const Value t282708[] = {TX(18691), k_112572}; invoke(t282707, NM(23), SITE(187430), t282708, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_112575, NM(2410), SITE(187431)), NM(597));
}
}
}
}
}
if (!equal(get(B13_112571, NM(2113), SITE(187432)), cls_112573)) {
{
(void)({ Value t282711 = get(B13_112571, NM(339), SITE(187434)); ({ const Value t282710 = ({ const Value t282709 = cls_112573; set(B13_112571, NM(2113), t282709, SITE(187433)); t282709; }); set(t282711, NM(2395), t282710, SITE(187435)); t282710; }); });
(void)({ const Value t282712 = get(G.body2_5871, NM(18), SITE(187436)); ({ const Value t282713[] = {TX(18692), Value(!!truthy(cls_112573))}; invoke(t282712, NM(19), SITE(187437), t282713, uint32_t(2)); }); });
}
}
if (truthy(cls_112573)) {
{
(void)({ const Value t282714[] = {get(B13_112571, NM(339), SITE(187438))}; call(G.atLine_6066, undefined, t282714, uint32_t(1)); });
Value c2_112576 = (equal(get(G.S36_5897, NM(337), SITE(187440)), TX(2832)) ? get(G.tour_6143, NM(873), SITE(187439)) : null);
if ((less(({ Value t282716; t282716 = ({ const Value t282717 = c2_112576; if (t282717.none()) goto L282715; get(t282717, NM(158), SITE(187441)); }); L282715: t282716; }), Value(0.5), 1) && !truthy(get(r_112570, NM(2684), SITE(187442))))) {
{
Value b_112577 = ({ const Value t282719 = ({ const Value t282718[] = {TX(4867)}; call(G.__5870, undefined, t282718, uint32_t(1)); }); invoke(t282719, NM(11), SITE(187443), nullptr, uint32_t(0)); });
(void)({ Value t282722 = get(get(B13_112571, NM(339), SITE(187446)), NM(22), SITE(187447)); ({ const Value t282721 = add(Value(Jround(num(({ Value t282720 = get(b_112577, NM(12), SITE(187444)); add(t282720, Value((num(get(b_112577, NM(27), SITE(187445))) / 2.0))); })))), TX(8)); set(t282722, NM(12), t282721, SITE(187448)); t282721; }); });
(void)({ const Value t282723 = TX(1495); set(get(get(B13_112571, NM(339), SITE(187449)), NM(22), SITE(187450)), NM(1925), t282723, SITE(187451)); t282723; });
(void)({ Value t282726 = get(get(B13_112571, NM(339), SITE(187454)), NM(22), SITE(187455)); ({ const Value t282725 = add(Value(Jround(num(({ Value t282724 = get(b_112577, NM(13), SITE(187452)); add(t282724, get(c2_112576, NM(580), SITE(187453))); })))), TX(8)); set(t282726, NM(13), t282725, SITE(187456)); t282725; }); });
}
}
}
}
return undefined;
}
// level 179438
Value w21902(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18780), ({ const Value t282890 = ({ const Value t282888 = G.LEVELS3_4281; ({ const Value t282889[] = {Value(function(w21903, "", 2, {}, 2))}; invoke(t282888, NM(16), SITE(187643), t282889, uint32_t(1)); }); }); ({ const Value t282891[] = {TX(2)}; invoke(t282890, NM(17), SITE(187644), t282891, uint32_t(1)); }); }), TX(2740), (truthy(lengthOf(({ const Value t282893[] = {get(G.S36_5897, NM(438), SITE(187648)), call(G.ruled2_5971, undefined, nullptr, uint32_t(0))}; call(G.changed_4282, undefined, t282893, uint32_t(2)); }), SITE(187649))) ? glue({TX(18781), get(G.S36_5897, NM(438), SITE(187645)), TX(18782), get(({ Value t282892 = G.LEVELS3_4281; element(t282892, get(G.S36_5897, NM(438), SITE(187646))); }), NM(64), SITE(187647)), TX(18783)}) : TX(2)), TX(18784)});
}
// only 179527
Value w21952(const Call& c) { (void)c;     Value o_112706 = c[0]; Value l_112707 = c[1]; 
return ({ const Value t283228 = global(NM(50), SITE(187954)); ({ const Value t283229[] = {({ const Value t283230 = l_112707; ({ const Value t283231[] = {Value(function(w21953, "", 1, {o_112706}, 2))}; invoke(t283230, NM(16), SITE(187955), t283231, uint32_t(1)); }); })}; invoke(t283228, NM(1111), SITE(187956), t283229, uint32_t(1)); }); });
}
// function 179632
Value w21986(const Call& c) { Globals& G = *now_; (void)c;     Value code_112735 = c[0]; 
Value m3_112736 = ({ Obj* t283548 = object(1); copyInto(t283548, get(G.pad2_6168, NM(16), SITE(188225))); Value{t283548}; }); Value other2_112737 = ({ const Value t283551 = ({ const Value t283549 = global(NM(50), SITE(188226)); ({ const Value t283550[] = {m3_112736}; invoke(t283549, NM(458), SITE(188227), t283550, uint32_t(1)); }); }); ({ const Value t283552[] = {Value(function(w21987, "", 1, {m3_112736, code_112735}, 2))}; invoke(t283551, NM(370), SITE(188228), t283552, uint32_t(1)); }); });
if (truthy(other2_112737)) {
(void)({ const Value t283559 = ({ const Value t283558 = ({ Arr* t283553 = array(2); spread(t283553, ({ const Value t283555 = ({ const Value t283554[] = {element(m3_112736, other2_112737)}; call(G.codes_4864, undefined, t283554, uint32_t(1)); }); ({ const Value t283556[] = {Value(function(w21988, "", 1, {code_112735}, 2))}; invoke(t283555, NM(52), SITE(188229), t283556, uint32_t(1)); }); })); spread(t283553, ({ const Value t283557[] = {element(m3_112736, G.asking_6112)}; call(G.codes_4864, undefined, t283557, uint32_t(1)); })); Value{t283553}; }); invoke(t283558, NM(17), SITE(188230), nullptr, uint32_t(0)); }); put(m3_112736, other2_112737, t283559); t283559; });
}
(void)({ const Value t283560 = code_112735; put(m3_112736, G.asking_6112, t283560); t283560; });
(void)(G.asking_6112 = null);
(void)({ const Value t283561[] = {made(SHAPE(2961), {m3_112736})}; call(G.padPut_6129, undefined, t283561, uint32_t(1)); });
if (equal(G.sheet9_6094, TX(18706))) {
(void)f6341(G.sheet9_6094, Value(true));
}
return undefined;
}
// hear 180046
Value w22037(const Call& c) { Globals& G = *now_; (void)c;     Value car3_112776 = c[0]; Value broke_112777 = c[1]; 
return ({ const Value t283659 = G.runs4_6151; ({ const Value t283660[] = {car3_112776, broke_112777}; invoke(t283659, NM(2024), SITE(188346), t283660, uint32_t(2)); }); });
}
// function 180157
Value w22065(const Call& c) { (void)c;   const Value d_112798 = c.fn->held_()[0];  Value e_112801 = c[0]; 
return ({ const Value t283800 = ({ const Value t283793 = d_112798; !truthy(t283793) ? t283793 : lengthOf(({ const Value t283791 = global(NM(50), SITE(188430)); ({ const Value t283792[] = {d_112798}; invoke(t283791, NM(458), SITE(188431), t283792, uint32_t(1)); }); }), SITE(188432)); }); !truthy(t283800) ? t283800 : Value(({ Value t283799 = ({ const Value t283794 = global(NM(2645), SITE(188433)); ({ const Value t283795[] = {({ Obj* t283796 = object(1); copyInto(t283796, get(e_112801, NM(2410), SITE(188434))); Value{t283796}; })}; invoke(t283794, NM(2646), SITE(188435), t283795, uint32_t(1)); }); }); equal(t283799, ({ const Value t283797 = global(NM(2645), SITE(188436)); ({ const Value t283798[] = {d_112798}; invoke(t283797, NM(2646), SITE(188437), t283798, uint32_t(1)); }); })); })); });
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)f6, "draw.js:147 quick"},
{(const void*)w336, "road.js:127 function"},
{(const void*)w345, "road.js:135 name"},
{(const void*)f392, "road.js:37 sea"},
{(const void*)f416, "road.js:166 chapter2"},
{(const void*)f428, "road.js:186 regionOf"}, {(const void*)w428, "road.js:186 regionOf"},
{(const void*)w438, "road.js:196 function"},
{(const void*)f445, "road.js:210 step4"}, {(const void*)w445, "road.js:210 step4"},
{(const void*)f494, "roadcars.js:75 line8"},
{(const void*)f531, "roadlife.js:24 sketch"}, {(const void*)w531, "roadlife.js:24 sketch"},
{(const void*)w584, "figure.js:204 function"},
{(const void*)w587, "figure.js:205 foil"},
{(const void*)w1037, "stationlocal.js:110 function"},
{(const void*)w1047, "stationlocal.js:123 when"},
{(const void*)w1062, "stationlocal.js:125 function"},
{(const void*)g1145, "stationwild.js:16 function"}, {(const void*)w1145, "stationwild.js:16 function"},
{(const void*)g1240, "stationwild.js:55 function"}, {(const void*)w1240, "stationwild.js:55 function"},
{(const void*)w1297, "stationrest.js:48 when"},
{(const void*)g1413, "stationmoonrest.js:44 function"}, {(const void*)w1413, "stationmoonrest.js:44 function"},
{(const void*)g1454, "stationmoon.js:19 function"}, {(const void*)w1454, "stationmoon.js:19 function"},
{(const void*)w1671, "carart.js:1297 function"},
{(const void*)w1752, "cloudpaint.js:13 function"},
{(const void*)w1833, "shopwrecks.js:41 function"},
{(const void*)w1886, "groundwork.js:25 function"},
{(const void*)w1960, "roadpaint.js:76 function"},
{(const void*)f2026, "lightview.js:26 halo2"},
{(const void*)f2111, "roadview.js:431 at15"},
{(const void*)f2174, "roadview.js:527 red"}, {(const void*)w2174, "roadview.js:527 red"},
{(const void*)f2227, "roadview.js:668 zf"}, {(const void*)w2227, "roadview.js:668 zf"},
{(const void*)w2292, "roadview.js:765 function"},
{(const void*)f2303, "roadview.js:807 paved3"},
{(const void*)w2388, "roadview.js:313 asphaltOf"},
{(const void*)f2596, "nevadaland.js:107 hotel"},
{(const void*)w2673, "nevadacity.js:141 function"},
{(const void*)f2731, "africaview.js:87 name"},
{(const void*)w2859, "asiaview.js:163 function"},
{(const void*)f2869, "asiaview.js:180 ring7"},
{(const void*)w2919, "asiaplaces.js:104 function"},
{(const void*)f2956, "africaplaces.js:62 either3"},
{(const void*)f3005, "floridaview.js:92 done2"},
{(const void*)f3102, "moonlock.js:32 airLevel"},
{(const void*)f3163, "mooncity.js:48 sunLamps"},
{(const void*)w3393, "moonlockview.js:101 function"},
{(const void*)f3513, "japankit.js:174 hides"},
{(const void*)w3725, "japanplaces.js:11 function"},
{(const void*)f3791, "coarse.js:86 land2"},
{(const void*)f3868, "bridges.js:49 corner4"},
{(const void*)f3870, "bridges.js:52 old2"},
{(const void*)w3889, "earth.js:40 function"},
{(const void*)f3967, "roofs.js:81 g"},
{(const void*)w3995, "gallery.js:17 function"},
{(const void*)f4007, "portal.js:32 mouth"},
{(const void*)f4027, "borewall.js:7 wall5"},
{(const void*)f4061, "fans.js:29 fan2"},
{(const void*)f4210, "form3.js:68 push"},
{(const void*)w4235, "form3.js:138 function"},
{(const void*)f4284, "form3.js:126 wall5"}, {(const void*)w4284, "form3.js:126 wall5"},
{(const void*)f4294, "form3.js:131 edge5"},
{(const void*)f4452, "meet.js:67 handmade"},
{(const void*)f4492, "meet.js:118 helper"}, {(const void*)w4492, "meet.js:118 helper"},
{(const void*)w4496, "meet.js:127 function"},
{(const void*)f4564, "wetland.js:24 W9"},
{(const void*)w4617, "skin.js:29 function"},
{(const void*)w4625, "skin.js:37 function"},
{(const void*)w4748, "solid.js:79 wide"},
{(const void*)f4945, "rear.js:27 lit7"},
{(const void*)f4960, "room.js:79 outline2"},
{(const void*)f4988, "scene.js:204 arm2"},
{(const void*)w5157, "builder.js:21 function"},
{(const void*)w5235, "story.js:535 run9"},
{(const void*)f5236, "story.js:537 waiting"}, {(const void*)w5236, "story.js:537 waiting"},
{(const void*)w5247, "story.js:588 level"},
{(const void*)w5289, "career.js:352 function"},
{(const void*)w5375, "career.js:717 function"},
{(const void*)f5389, "career.js:738 usual2"},
{(const void*)f5448, "career.js:896 without4"},
{(const void*)f5506, "shopcal.js:10 under14"},
{(const void*)w5564, "shoprudy.js:41 function"},
{(const void*)f5727, "shopdrive.js:34 wall5"},
{(const void*)w5778, "shophome.js:55 function"},
{(const void*)w5876, "shopshed.js:145 function"},
{(const void*)w5896, "shopshed.js:186 fx"},
{(const void*)f5934, "shopshed.js:229 leaves3"}, {(const void*)w5934, "shopshed.js:229 leaves3"},
{(const void*)w5954, "shopshed.js:254 function"},
{(const void*)w5978, "shopshed.js:269 at"},
{(const void*)w6011, "shopshed.js:296 fx"},
{(const void*)w6032, "shoppaint.js:47 function"},
{(const void*)w6067, "shopacts.js:48 function"},
{(const void*)f6095, "shopacts.js:87 pipe4"}, {(const void*)w6095, "shopacts.js:87 pipe4"},
{(const void*)w6127, "shopacts.js:152 function"},
{(const void*)f6183, "shopdeal.js:86 buy"},
{(const void*)w6431, "draw.js:39 function"},
{(const void*)w6605, "dials2.js:151 back"},
{(const void*)w6660, "dials2.js:294 back"},
{(const void*)w6685, "dials2.js:353 live"},
{(const void*)w6709, "dials2.js:401 function"},
{(const void*)w6749, "dials.js:39 text"},
{(const void*)w6772, "dials.js:85 lin"},
{(const void*)w6788, "dials.js:111 zone"},
{(const void*)w6824, "dials.js:151 oilT"},
{(const void*)w6887, "dials.js:307 bend"},
{(const void*)w6888, "dials.js:308 back"},
{(const void*)w6987, "dials.js:446 function"},
{(const void*)w7055, "clocks.js:19 v"},
{(const void*)w7115, "clocks.js:210 function"},
{(const void*)w7120, "clocks.js:220 function"},
{(const void*)w7159, "clocks.js:292 lcd"},
{(const void*)w7202, "report.js:27 start"},
{(const void*)w7373, "sightnames.js:48 say"},
{(const void*)w7416, "form.js:40 ellipse"},
{(const void*)w7572, "germanydom.js:45 sure"},
{(const void*)w7638, "pumproofs.js:39 function"},
{(const void*)w7664, "germanystation.js:14 word"},
{(const void*)w7687, "germanystation.js:65 roof"},
{(const void*)w7777, "alpsview.js:123 cows"},
{(const void*)w7816, "alpsview.js:160 snowblower"},
{(const void*)w7847, "germanysights.js:62 function"},
{(const void*)w7865, "germanysights.js:95 digger"},
{(const void*)w7885, "germanysights.js:123 spa"},
{(const void*)w7965, "germanyland.js:70 function"},
{(const void*)w7968, "germanyland.js:77 panes"},
{(const void*)w7977, "germanyland.js:140 heartsOf"},
{(const void*)w8094, "europe.js:14 function"},
{(const void*)w8129, "meadow.js:10 function"},
{(const void*)w8155, "roadcars.js:10 function"},
{(const void*)w8166, "roadcars.js:68 caravan"},
{(const void*)w8168, "roadcars.js:70 isCar"},
{(const void*)w8175, "roadcars.js:86 bags"},
{(const void*)w8208, "roadhorn.js:68 function"},
{(const void*)w8209, "roadhorn.js:68 function"},
{(const void*)w8300, "roadclose.js:80 do"},
{(const void*)w8333, "roadroom.js:16 rate"},
{(const void*)w8372, "roadhand.js:17 wrong"},
{(const void*)w8571, "figure.js:85 wipe"},
{(const void*)w8591, "figure.js:105 tree"},
{(const void*)f8632, "fauna.js:13 f3"},
{(const void*)w8655, "wildkin.js:11 furry"},
{(const void*)w8685, "nature.js:6 step"},
{(const void*)w8880, "roadstop.js:130 function"},
{(const void*)w8927, "stationlocal.js:10 function"},
{(const void*)g8937, "stationlocal.js:24 function"}, {(const void*)w8937, "stationlocal.js:24 function"},
{(const void*)w8938, "stationlocal.js:26 function"},
{(const void*)g9068, "stationplays.js:126 function"}, {(const void*)w9068, "stationplays.js:126 function"},
{(const void*)w9127, "stationlife.js:95 leave"},
{(const void*)w9184, "stationlife.js:159 start"},
{(const void*)w9240, "stationlife.js:220 function"},
{(const void*)w9317, "stationlife.js:267 bubble"},
{(const void*)w9454, "carart.js:1266 function"},
{(const void*)w9475, "carart.js:1320 one"},
{(const void*)w9524, "shopwrecks.js:1 hung"},
{(const void*)w9590, "shopthings.js:1 torquecase"},
{(const void*)w9656, "roadage.js:107 function"},
{(const void*)w10062, "shopthings.js:110 function"},
{(const void*)w10099, "shopthings.js:140 brick"},
{(const void*)w10138, "shopwrecks.js:87 function"},
{(const void*)w10216, "light.js:51 function"},
{(const void*)w10322, "index.js:1 LANDS"},
{(const void*)w10346, "alpssights.js:42 watercastle"},
{(const void*)w10385, "alpssights.js:102 function"},
{(const void*)f10429, "alpsvillage.js:67 X"},
{(const void*)w10433, "alpsvillage.js:69 function"},
{(const void*)w10442, "alpsvillage.js:83 snow"},
{(const void*)w10533, "alpslittles.js:17 lemonstand"},
{(const void*)w10568, "alpslittles.js:75 icerink"},
{(const void*)w10604, "tow.js:6 slide2"},
{(const void*)w10701, "nevadaview.js:240 function"},
{(const void*)w10726, "nevadaview.js:273 vultures"},
{(const void*)w10840, "nevadaland.js:155 atSign"},
{(const void*)w10845, "nevadaregions.js:6 night"},
{(const void*)w10949, "nevadasights.js:60 skywheel"},
{(const void*)w11019, "nevadasights.js:146 fossilhall"},
{(const void*)w11050, "nevadalittles.js:12 one4"},
{(const void*)w11109, "nevadalittles.js:92 dogwalk"},
{(const void*)w11125, "nevadalittles.js:109 oldwreck"},
{(const void*)w11193, "nevadalittles.js:190 blowntire"},
{(const void*)w11350, "africahouses.js:56 people"},
{(const void*)w11570, "stalls.js:18 function"},
{(const void*)w11597, "africamarket.js:12 function"},
{(const void*)w11602, "africamarket.js:15 function"},
{(const void*)w11638, "africamarket.js:43 lanterns"},
{(const void*)w11663, "asiaview.js:11 pen5"},
{(const void*)w11668, "asiaview.js:14 curve"},
{(const void*)w11710, "asiaview.js:61 jungle"},
{(const void*)w11749, "asiaview.js:239 function"},
{(const void*)w11849, "asiaplaces.js:9 region"},
{(const void*)w11899, "asiaplaces.js:187 function"},
{(const void*)f11927, "asiaplaces.js:214 g"},
{(const void*)w11929, "asiaplaces.js:214 function"},
{(const void*)f11948, "asiaplaces.js:243 bunch"},
{(const void*)w11985, "africaplaces.js:120 capefarm"},
{(const void*)f11986, "africaplaces.js:120 X"},
{(const void*)f11996, "africaplaces.js:134 w"},
{(const void*)w12200, "asiabazaar.js:54 stalls"},
{(const void*)w12249, "asia.js:36 without2"},
{(const void*)w12268, "asia.js:104 species"},
{(const void*)w12328, "floridaview.js:145 function"},
{(const void*)w12449, "floridaview.js:285 armadillo"},
{(const void*)w12461, "floridaview.js:350 function"},
{(const void*)w12556, "floridaplaces.js:202 glassboats"},
{(const void*)w12585, "floridaplaces.js:224 function"},
{(const void*)w12617, "floridaplaces.js:254 manatees"},
{(const void*)w12646, "floridaplaces.js:290 blackbear"},
{(const void*)w12716, "florida.js:59 function"},
{(const void*)w12822, "moonstamp.js:58 drum"},
{(const void*)w12907, "moontown.js:82 orchard"},
{(const void*)w13018, "mooncity.js:244 set"},
{(const void*)w13054, "moonlockview.js:62 function"},
{(const void*)w13172, "dreamview.js:116 habitat"},
{(const void*)w13194, "dreamview.js:146 function"},
{(const void*)w13236, "japankit.js:15 nanohana"},
{(const void*)w13354, "japantokyo.js:155 quarter"},
{(const void*)w13368, "japantokyo.js:224 shine3"},
{(const void*)f13413, "japanplaces.js:33 yy"},
{(const void*)w13490, "japanlittles.js:5 add7"},
{(const void*)f13492, "japanlittles.js:18 rgbOf"},
{(const void*)w13532, "japanlittles.js:67 ricework"},
{(const void*)w13619, "japanlittles.js:152 function"},
{(const void*)w13659, "japan.js:11 city3"},
{(const void*)w13689, "japan.js:91 function"},
{(const void*)w13754, "stamps.js:57 function"},
{(const void*)w13929, "sites.js:23 face"},
{(const void*)w13970, "sites.js:76 drum"},
{(const void*)w13999, "sites.js:122 runs3"},
{(const void*)w14093, "mend.js:8 seamOn"},
{(const void*)w14113, "backs.js:4 function"},
{(const void*)w14353, "moon.js:161 function"},
{(const void*)w14388, "moon.js:190 look"},
{(const void*)w14463, "form3.js:101 dark3"},
{(const void*)w14474, "houses.js:8 function"},
{(const void*)w14502, "lineup.js:5 ease6"},
{(const void*)w14522, "loose.js:28 travel"},
{(const void*)w14555, "tokyo.js:4 sh"},
{(const void*)w14568, "skyline.js:10 function"},
{(const void*)w14574, "scene.js:10 levelAt"},
{(const void*)f14615, "scene.js:80 f3"},
{(const void*)w14683, "scene.js:159 function"},
{(const void*)f14685, "scene.js:162 cut3"},
{(const void*)f14785, "scene.js:249 w"},
{(const void*)w14794, "scene.js:256 function"},
{(const void*)w14805, "scene.js:276 function"},
{(const void*)w14822, "scene.js:299 function"},
{(const void*)w14844, "scene.js:315 function"},
{(const void*)f14868, "scene.js:359 foot8"},
{(const void*)f14882, "scene.js:387 lat2"},
{(const void*)f14965, "pen.js:46 e"},
{(const void*)w15056, "traffic.js:168 vanface"},
{(const void*)w15159, "traffic.js:343 tops"},
{(const void*)w15307, "traffic.js:609 face"},
{(const void*)w15333, "traffic.js:644 back"},
{(const void*)w15359, "traffic.js:669 first"},
{(const void*)f15447, "v12.js:70 vent6"},
{(const void*)w15481, "young.js:32 function"},
{(const void*)w15711, "icons.js:716 draw"},
{(const void*)w15736, "cars3.js:106 rear"},
{(const void*)w15760, "cars3.js:330 draw"},
{(const void*)w15778, "cars2.js:39 front"},
{(const void*)w15805, "cars2.js:289 front"},
{(const void*)w15807, "cars2.js:310 dash"},
{(const void*)w15862, "hoods.js:25 lid4"},
{(const void*)w15872, "hoods.js:43 draw"},
{(const void*)w15930, "out.js:6 function"},
{(const void*)w15936, "out.js:6 function"},
{(const void*)f16090, "moonview.js:23 face5"},
{(const void*)w16382, "room.js:52 function"},
{(const void*)w16477, "cars2.js:63 door"},
{(const void*)w16513, "cab.js:53 keep"},
{(const void*)w16538, "glass.js:8 step"},
{(const void*)w16675, "scene.js:397 function"},
{(const void*)w16692, "scene.js:457 breath"},
{(const void*)w16786, "crash.js:87 function"},
{(const void*)w16829, "ride.js:48 function"},
{(const void*)w16891, "carbook.js:16 long"},
{(const void*)w16970, "garage.js:65 function"},
{(const void*)w17053, "crowd.js:227 function"},
{(const void*)w17260, "surroundlife.js:164 function"},
{(const void*)w17280, "surroundlife.js:185 function"},
{(const void*)w17328, "surroundlife.js:211 function"},
{(const void*)w17331, "surroundlife.js:211 function"},
{(const void*)w17389, "surround.js:89 function"},
{(const void*)w17604, "station.js:126 function"},
{(const void*)w17624, "station.js:147 drop"},
{(const void*)w17642, "station.js:175 eddies"},
{(const void*)w17672, "station.js:232 mix"},
{(const void*)w17811, "announcer.js:128 function"},
{(const void*)w18260, "pad.js:30 no"},
{(const void*)w18365, "story.js:127 tease"},
{(const void*)w18370, "story.js:135 log"},
{(const void*)w18392, "story.js:179 log"},
{(const void*)w18474, "story.js:320 act"},
{(const void*)w18483, "story.js:335 log"},
{(const void*)w18506, "story.js:369 then"},
{(const void*)w18524, "story.js:404 log"},
{(const void*)w18611, "career.js:79 useNames"},
{(const void*)w18622, "career.js:91 tyreName"},
{(const void*)w18695, "career.js:274 nameOf"},
{(const void*)w18880, "career.js:559 spray"},
{(const void*)w18908, "career.js:588 loan"},
{(const void*)w18911, "career.js:591 broke"},
{(const void*)w18921, "career.js:598 function"},
{(const void*)w19018, "career.js:915 markOf"},
{(const void*)w19123, "career.js:1020 function"},
{(const void*)w19124, "career.js:1021 function"},
{(const void*)w19207, "careerrun.js:42 leave"},
{(const void*)w19209, "careerrun.js:52 pass"},
{(const void*)w19422, "shopunder.js:23 function"},
{(const void*)w19502, "shopollie.js:116 blockAt"},
{(const void*)w19586, "shophome.js:1 RARE"},
{(const void*)w19732, "shophome.js:98 function"},
{(const void*)w19955, "shopacts.js:169 at"},
{(const void*)w20042, "shoplife.js:38 function"},
{(const void*)w20072, "shoplife.js:49 function"},
{(const void*)w20097, "shoplife.js:70 seeded"},
{(const void*)w20170, "shop.js:10 VOICE3"},
{(const void*)w20175, "shop.js:17 constructor"},
{(const void*)w20176, "shop.js:19 enter"},
{(const void*)w20211, "shop.js:57 function"},
{(const void*)w20245, "shop.js:92 function"},
{(const void*)w20258, "shop.js:105 idler"},
{(const void*)w20267, "shop.js:112 function"},
{(const void*)w20327, "shopdeal.js:16 function"},
{(const void*)w20345, "shopdeal.js:48 function"},
{(const void*)w20401, "shopbig.js:62 late"},
{(const void*)w20424, "shopfilm.js:37 function"},
{(const void*)w20585, "firstevening.js:96 place"},
{(const void*)w20613, "firstevening.js:162 spot"},
{(const void*)w20814, "weekcard.js:84 function"},
{(const void*)w20952, "weekcard.js:180 doomshed"},
{(const void*)w20954, "weekcard.js:182 live"},
{(const void*)w21135, "storyart.js:115 function"},
{(const void*)w21144, "storyart.js:119 function"},
{(const void*)w21243, "storyart.js:173 function"},
{(const void*)w21297, "storyart.js:194 function"},
{(const void*)w21541, "careerview.js:146 function"},
{(const void*)w21581, "careerview.js:193 function"},
{(const void*)w21602, "careerview.js:208 side7"},
{(const void*)w21625, "careerview.js:243 function"},
{(const void*)w21692, "main.js:39 track2"},
{(const void*)w21724, "main.js:111 paced"},
{(const void*)w21752, "main.js:223 function"},
{(const void*)w21782, "main.js:263 parks"},
{(const void*)w21783, "main.js:266 parkIt"},
{(const void*)w21860, "main.js:307 showBuild"},
{(const void*)w21902, "main.js:366 level"},
{(const void*)w21952, "main.js:405 only"},
{(const void*)w21986, "main.js:426 function"},
{(const void*)w22037, "main.js:480 hear"},
{(const void*)w22065, "main.js:497 function"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
